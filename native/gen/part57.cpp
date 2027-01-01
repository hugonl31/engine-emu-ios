#include "game.hpp"
// r 10247
Value f67(Value n4_8604, Value i_8596) { Globals& G = *now_; 
return ({ const Value t669[] = {get(i_8596, NM(137), SITE(541)), n4_8604, Value(0.0)}; call(G.hash_264, undefined, t669, uint32_t(3)); });
}
Value w67(const Call& c) { (void)c; const Value i_8596 = c.fn->held_()[0]; return Value(f67(c[0], i_8596)); }
// box 11170
Value w146(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_9149 = c[0]; Value b_9150 = c[1]; Value w_9151 = c[2]; Value h4_9152 = c[3]; Value q2_9153 = c[4]; Value t1349 = c[5]; if (t1349.undef()) t1349 = Value(true); Value s2_9154 = t1349; 
(void)({ const Value t1350 = P15_9138->v; ({ const Value t1351[] = {listed({listed({a2_9149, b_9150}), listed({add(a2_9149, w_9151), b_9150}), listed({add(a2_9149, w_9151), add(b_9150, h4_9152)}), listed({a2_9149, add(b_9150, h4_9152)})}), q2_9153, s2_9154}; invoke(t1350, NM(275), SITE(924), t1351, uint32_t(3)); }); });
return undefined;
}
// function 20481
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value j_11185 = c.fn->held_()[0]; Box* wished_10730 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_11186 = f413(j_11185, journeys9_10716, JOURNEYS_10710, seed2_10706); Value H6_11187 = ({ Arr* t5487 = array(2); spread(t5487, ({ const Value t5488 = l_11186; ({ const Value t5489[] = {wished_10730->v}; invoke(t5488, NM(16), SITE(3516), t5489, uint32_t(1)); }); })); t5487->push(f423(element(f413(add(j_11185, Value(1.0)), journeys9_10716, JOURNEYS_10710, seed2_10706), 0.0), seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710)); Value{t5487}; }); Value n3_11188 = lengthOf(l_11186, SITE(3517)); Value first4_11190 = ({ const Value t5490 = l_11186; ({ const Value t5491[] = {Value(function(w432, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2))}; invoke(t5490, NM(480), SITE(3518), t5491, uint32_t(1)); }); }); double last4_11191 = (less(first4_11190, Value(0.0), 0) ? (-1.0) : ({ double t5496 = (num(lengthOf(l_11186, SITE(3519))) - 1.0); (t5496 - num(({ const Value t5494 = ({ const Value t5493 = ({ Arr* t5492 = array(1); spread(t5492, l_11186); Value{t5492}; }); invoke(t5493, NM(222), SITE(3520), nullptr, uint32_t(0)); }); ({ const Value t5495[] = {Value(function(w433, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2))}; invoke(t5494, NM(480), SITE(3521), t5495, uint32_t(1)); }); }))); }));
{ double i_11196 = (num(n3_11188) - 1.0);
for (; (i_11196 > Jmax(0.0, last4_11191)); (i_11196 = (i_11196 - 1.0))) {
(void)({ double t5502 = i_11196; ({ const Value t5501 = ({ const Value t5498[] = {element(H6_11187, i_11196), Value(({ Value t5499 = element(H6_11187, (i_11196 + 1.0)); (num(t5499) - f431(element(l_11186, i_11196), REG_10709)); })), ({ Value t5500 = element(H6_11187, (i_11196 + 1.0)); add(t5500, Value(f431(element(l_11186, i_11196), REG_10709))); })}; call(G.clamp4_260, undefined, t5498, uint32_t(3)); }); put(H6_11187, Value(t5502), t5501); t5501; }); });
} }
{ double i_11197 = 1.0;
for (; ({ double t5504 = i_11197; (t5504 <= ((last4_11191 < 0.0) ? (num(n3_11188) - 1.0) : last4_11191)); }); (i_11197 = (i_11197 + 1.0))) {
(void)({ double t5509 = i_11197; ({ const Value t5508 = ({ const Value t5505[] = {element(H6_11187, i_11197), Value(({ Value t5506 = element(H6_11187, (i_11197 - 1.0)); (num(t5506) - f431(element(l_11186, (i_11197 - 1.0)), REG_10709)); })), ({ Value t5507 = element(H6_11187, (i_11197 - 1.0)); add(t5507, Value(f431(element(l_11186, (i_11197 - 1.0)), REG_10709))); })}; call(G.clamp4_260, undefined, t5505, uint32_t(3)); }); put(H6_11187, Value(t5509), t5508); t5508; }); });
} }
return H6_11187;
}
// put7 23853
Value f610(double dy_12408, double w_12409, Value col_12410, double a2_12411, Value A3_12397, Value c2_12395, Value tone3_12398, Value l_12401, Value n3_12403) { if (missing(a2_12411)) a2_12411 = 1.0; 
(void)({ const double t7336 = (num(A3_12397) * a2_12411); set(c2_12395, NM(30), Value(t7336), SITE(4630)); t7336; });
(void)({ const Value t7338 = ({ const Value t7337[] = {col_12410}; call(tone3_12398, undefined, t7337, uint32_t(1)); }); set(c2_12395, NM(179), t7338, SITE(4631)); t7338; });
(void)({ const double t7339 = w_12409; set(c2_12395, NM(183), Value(t7339), SITE(4632)); t7339; });
(void)f609(dy_12408, c2_12395, l_12401, n3_12403);
(void)({ const Value t7340 = c2_12395; invoke(t7340, NM(184), SITE(4633), nullptr, uint32_t(0)); });
return undefined;
}
// every 29677
Value f781(Value w_13671, Value X_13672, Value kind3_13673) { Globals& G = *now_; 
Value p_13674 = ({ const Value t10796 = w_13671; ({ const Value t10797[] = {X_13672, Value(12.0)}; invoke(t10796, NM(54), SITE(7272), t10797, uint32_t(2)); }); }); double r_13675 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_13674, NM(522), SITE(7273))))));
{ const Value t10798 = kind3_13673; int t10799 = -1; if (t10799 < 0 && equal(t10798, TX(659))) t10799 = 0; if (t10799 < 0 && equal(t10798, TX(660))) t10799 = 1; if (t10799 < 0 && equal(t10798, TX(661))) t10799 = 2; if (t10799 < 0 && equal(t10798, TX(662))) t10799 = 3; if (t10799 < 0 && equal(t10798, TX(98))) t10799 = 4; if (t10799 < 0 && equal(t10798, TX(536))) t10799 = 5; if (t10799 < 0 && equal(t10798, TX(663))) t10799 = 6; if (t10799 < 0) t10799 = 7; switch (t10799) {
case 0: {
return Value(((r_13675 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_13675 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10800(G.TIGHT_1169); t10800.next();) { const Value t10801 = listOf(t10800.now()); Value a2_13676 = element(t10801, 0.0); Value e_13677 = element(t10801, 1.0);
if (less(Value(r_13675), a2_13676, 2)) {
return e_13677;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_13674, NM(456), SITE(7274)), TX(210)) ? 50.0 : ((r_13675 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_13675 < 30.0) ? (10.0 / 3.0) : (((r_13675 < 100.0) || (std::fabs(num(get(p_13674, NM(434), SITE(7275)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_13675 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_13675 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_13675 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// nozzle 35355
Value w882(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12373 = listed({listed({Value((num(x_14211) - 0.04)), Value((num(y_14212) - 0.06))}), listed({x_14211, add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.12)), Value((num(y_14212) - 0.02))})}); f848(t12373, 0.05, ({ const Value t12372[] = {TX(84)}; call(tint4_14203, undefined, t12372, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// cane 35384
Value w893(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12403 = listed({listed({Value((num(x_14211) - 0.04)), add(y_14212, Value(0.03))}), listed({add(x_14211, Value(0.03)), add(y_14212, Value(0.04))}), listed({add(x_14211, Value(0.07)), Value(0.02)})}); f848(t12403, 0.028, ({ const Value t12402[] = {TX(743)}; call(tint4_14203, undefined, t12402, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// edge7 37046
Value f990(double k_14747, bool fine2_14665, Value al_14708, Value c2_14652, Value line10_14669, double lw_14668) { 
if (!fine2_14665) {
return undefined;
}
(void)({ const double t14646 = (num(al_14708) * 0.7); set(c2_14652, NM(30), Value(t14646), SITE(9666)); t14646; });
(void)({ const Value t14647 = line10_14669; set(c2_14652, NM(179), t14647, SITE(9667)); t14647; });
(void)({ const double t14648 = (lw_14668 * k_14747); set(c2_14652, NM(183), Value(t14648), SITE(9668)); t14648; });
(void)({ const Value t14649 = c2_14652; invoke(t14649, NM(184), SITE(9669), nullptr, uint32_t(0)); });
(void)({ const Value t14650 = al_14708; set(c2_14652, NM(30), t14650, SITE(9670)); t14650; });
return undefined;
}
// function 37514
Value w998(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_14839 = c.fn->held_()[0];  Value h4_14848 = c[0]; 
return ({ const Value t14993[] = {base11_14839, h4_14848, Value(0.75)}; call(G.blend3_1335, undefined, t14993, uint32_t(3)); });
}
// function 38998
Value w1046(const Call& c) { (void)c;   const Value c2_15258 = c.fn->held_()[0];   
return ({ const Value t16346 = c2_15258; invoke(t16346, NM(182), SITE(10633), nullptr, uint32_t(0)); });
}
// function 40444
Value w1127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_15746 = c.fn->held_()[0];  const Value t17528 = listOf(c[0]); Value x_15783 = element(t17528, 0.0); Value y_15784 = element(t17528, 1.0); Value q2_15785 = c[1]; 
return ({ const Value t17529 = c2_15746; const Value t17530 = element(t17529, (truthy(q2_15785) ? TX(116) : TX(117))); ({ const Value t17531[] = {({ const Value t17532 = self; ({ const Value t17533[] = {x_15783}; invoke(t17532, NM(114), SITE(11396), t17533, uint32_t(1)); }); }), ({ const Value t17534 = self; ({ const Value t17535[] = {y_15784}; invoke(t17534, NM(271), SITE(11397), t17535, uint32_t(1)); }); })}; call(t17530, t17529, t17531, uint32_t(2)); }); });
}
// function 41321
Value w1192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_16072 = c.fn->held_()[0]; const Value X_16080 = c.fn->held_()[1]; const double T6_16077 = num(c.fn->held_()[2]); const Value Y_16081 = c.fn->held_()[3];  const Value t18252 = listOf(c[0]); Value a2_16105 = element(t18252, 0.0); Value b_16106 = element(t18252, 1.0); Value e_16107 = element(t18252, 2.0); Value f3_16108 = element(t18252, 3.0); Value deep4_16109 = element(t18252, 4.0); Value j_16110 = c[1]; 
if (less(deep4_16109, Value(2.0), 1)) {
return undefined;
}
{ double v_16111 = 0.0;
for (; (v_16111 < 5.0); (v_16111 = (v_16111 + 1.0))) {
{
double u_16112 = (0.25 + (0.75 * num(({ const Value t18254[] = {j_16110, Value(v_16111), Value(5.0)}; call(G.hash_264, undefined, t18254, uint32_t(3)); })))); double A3_16113 = ({ double t18258 = ({ double t18255 = (num(f3_16108) - num(b_16106)); std::atan2(t18255, (num(e_16107) - num(a2_16105))); }); (t18258 + ({ double t18257 = (truthy(double(i32(v_16111) & i32(1.0))) ? 1.0 : (-1.0)); (t18257 * (0.35 + (0.5 * num(({ const Value t18256[] = {j_16110, Value(v_16111), Value(6.0)}; call(G.hash_264, undefined, t18256, uint32_t(3)); }))))); })); }); double R5_16114 = (0.035 + (0.045 * num(({ const Value t18259[] = {j_16110, Value(v_16111), Value(7.0)}; call(G.hash_264, undefined, t18259, uint32_t(3)); })))); Value p_16115 = add(a2_16105, Value(((num(e_16107) - num(a2_16105)) * u_16112))); Value w2_16116 = add(b_16106, Value(((num(f3_16108) - num(b_16106)) * u_16112)));
(void)({ const Value t18260 = c2_16072; ({ const Value t18261[] = {add(X_16080, Value((num(p_16115) * T6_16077))), Value((num(Y_16081) - (num(w2_16116) * T6_16077)))}; invoke(t18260, NM(187), SITE(11904), t18261, uint32_t(2)); }); });
(void)({ const Value t18262 = c2_16072; ({ const Value t18263[] = {add(X_16080, Value((num(add(p_16115, Value((std::cos(A3_16113) * R5_16114)))) * T6_16077))), Value((num(Y_16081) - (num(add(w2_16116, Value((std::sin(A3_16113) * R5_16114)))) * T6_16077)))}; invoke(t18262, NM(186), SITE(11905), t18263, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 42119
Value w1283(const Call& c) { (void)c;   const Value S37_16358 = c.fn->held_()[0];  Value b_16361 = c[0]; Value i_16362 = c[1]; 
return ({ const Value t19585 = b_16361; ({ const Value t19586[] = {({ Value t19587 = add(get(S37_16358, NM(7), SITE(12645)), Value(1.2)); add(t19587, Value((num(i_16362) * 0.7))); }), get(S37_16358, NM(139), SITE(12646)), made(SHAPE(269), {Value(true)})}; invoke(t19585, NM(1089), SITE(12647), t19586, uint32_t(3)); }); });
}
// function 42405
static Sleeper g1326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16450 = c[0]; 
Value l_16451 = ({ const Value t20150[] = {S37_16450, listed({TX(1069), TX(1246), TX(1023)}), Value(3.0)}; call(G.group2_1589, undefined, t20150, uint32_t(3)); });
(void)(co_await Each{({ const Value t20151 = S37_16450; ({ Arr* t20152 = array(1); spread(t20152, ({ const Value t20153 = l_16451; ({ const Value t20154[] = {Value(function(w1327, "", 2, {S37_16450}, 2))}; invoke(t20153, NM(16), SITE(13064), t20154, uint32_t(1)); }); })); const Value t20152r = invoke(t20151, NM(300), SITE(13065), t20152->a, uint32_t(t20152->n)); keep(t20152); t20152r; }); })});
(void)({ const double t20155 = (-1.0); set(element(l_16451, 0.0), NM(145), Value(t20155), SITE(13066)); t20155; });
(void)({ const double t20156 = 1.0; set(element(l_16451, 1.0), NM(145), Value(t20156), SITE(13067)); t20156; });
{ double r_16454 = 0.0;
for (; (r_16454 < 4.0); (r_16454 = (r_16454 + 1.0))) {
{
Value s2_16455 = element(l_16451, Jmod(r_16454, 3.0));
(void)(co_await Each{({ const Value t20158 = S37_16450; ({ Arr* t20159 = array(1); spread(t20159, ({ const Value t20160 = l_16451; ({ const Value t20161[] = {Value(function(w1328, "", 1, {s2_16455, S37_16450}, 2))}; invoke(t20160, NM(16), SITE(13068), t20161, uint32_t(1)); }); })); const Value t20159r = invoke(t20158, NM(300), SITE(13069), t20159->a, uint32_t(t20159->n)); keep(t20159); t20159r; }); })});
if (truthy(({ const Value t20162 = S37_16450; ({ const Value t20163[] = {Value(0.6)}; invoke(t20162, NM(254), SITE(13070), t20163, uint32_t(1)); }); }))) {
(void)({ const Value t20164 = S37_16450; ({ const Value t20165[] = {({ const Value t20166 = S37_16450; ({ const Value t20167[] = {TX(1292), TX(1392)}; invoke(t20166, NM(1090), SITE(13071), t20167, uint32_t(2)); }); }), Value((-18.0)), element(l_16451, Jmod((r_16454 + 1.0), 3.0))}; invoke(t20164, NM(1075), SITE(13072), t20165, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t20168 = S37_16450; ({ const Value t20169[] = {TX(1323), Value((-16.0)), element(l_16451, 1.0)}; invoke(t20168, NM(1075), SITE(13073), t20169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20170 = S37_16450; ({ Arr* t20171 = array(1); spread(t20171, ({ const Value t20172 = l_16451; ({ const Value t20173[] = {Value(function(w1329, "", 1, {}, 2))}; invoke(t20172, NM(16), SITE(13074), t20173, uint32_t(1)); }); })); const Value t20171r = invoke(t20170, NM(300), SITE(13075), t20171->a, uint32_t(t20171->n)); keep(t20171); t20171r; }); })});
(void)(co_await Each{({ const Value t20174 = S37_16450; ({ Arr* t20175 = array(1); spread(t20175, ({ const Value t20176 = l_16451; ({ const Value t20177[] = {Value(function(w1330, "", 1, {}, 2))}; invoke(t20176, NM(16), SITE(13076), t20177, uint32_t(1)); }); })); const Value t20175r = invoke(t20174, NM(300), SITE(13077), t20175->a, uint32_t(t20175->n)); keep(t20175); t20175r; }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42469
Value w1342(const Call& c) { (void)c;   const Value s2_16472 = c.fn->held_()[0]; const Value S37_16471 = c.fn->held_()[1];  Value c2_16481 = c[0]; 
return ({ const Value t20304 = Value(function(w1343, "", 0, {c2_16481, s2_16472, S37_16471}, 0)); call(t20304, undefined, nullptr, uint32_t(0)); });
}
// function 42554
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16506 = c[0]; 
Value l_16507 = ({ const Value t20470[] = {S37_16506, Value(function(w1355, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_1589, undefined, t20470, uint32_t(5)); }); Value d_16508 = ({ const Value t20471 = S37_16506; ({ const Value t20472[] = {({ Obj* t20473 = object(2); copyInto(t20473, ({ const Value t20474 = S37_16506; ({ const Value t20475[] = {TX(1023)}; invoke(t20474, NM(731), SITE(13290), t20475, uint32_t(1)); }); })); t20473->put(NM(92), TX(1064)); Value{t20473}; }), TX(9)}; invoke(t20471, NM(1091), SITE(13291), t20472, uint32_t(2)); }); });
(void)({ const Value t20476 = TX(1008); set(d_16508, NM(58), t20476, SITE(13292)); t20476; });
(void)(co_await Each{({ const Value t20477 = S37_16506; ({ Arr* t20478 = array(2); t20478->push(({ const Value t20479 = d_16508; ({ const Value t20480[] = {add(get(S37_16506, NM(7), SITE(13293)), Value(2.6)), get(S37_16506, NM(139), SITE(13294))}; invoke(t20479, NM(1089), SITE(13295), t20480, uint32_t(2)); }); })); spread(t20478, ({ const Value t20481 = l_16507; ({ const Value t20482[] = {Value(function(w1356, "", 2, {S37_16506}, 2))}; invoke(t20481, NM(16), SITE(13296), t20482, uint32_t(1)); }); })); const Value t20478r = invoke(t20477, NM(300), SITE(13297), t20478->a, uint32_t(t20478->n)); keep(t20478); t20478r; }); })});
Value t_16509 = ({ const Value t20483 = S37_16506; ({ const Value t20484[] = {TX(1401), get(d_16508, NM(7), SITE(13298)), add(get(d_16508, NM(139), SITE(13299)), Value(0.05))}; invoke(t20483, NM(719), SITE(13300), t20484, uint32_t(3)); }); });
(void)({ const double t20485 = (-1.0); set(d_16508, NM(145), Value(t20485), SITE(13301)); t20485; });
(void)({ const Value t20487 = ({ const Value t20486 = TX(1008); set(d_16508, NM(144), t20486, SITE(13302)); t20486; }); set(d_16508, NM(496), t20487, SITE(13303)); t20487; });
Value o_16510 = ({ const Value t20488 = S37_16506; ({ const Value t20489[] = {TX(1220), d_16508, Value((-12.0))}; invoke(t20488, NM(1106), SITE(13304), t20489, uint32_t(3)); }); });
{ Box* i_16514 = box(Value(0.0));
for (bool t20490 = false;; t20490 = true) { if (t20490) { i_16514 = box(i_16514->v); (i_16514->v = Value((num(i_16514->v) + 1.0)));
 } if (!less(i_16514->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t20491 = S37_16506; ({ Arr* t20492 = array(1); spread(t20492, ({ const Value t20493 = l_16507; ({ const Value t20494[] = {Value(function(w1357, "", 1, {Value(reinterpret_cast<uint64_t>(i_16514), 0)}, 2))}; invoke(t20493, NM(16), SITE(13305), t20494, uint32_t(1)); }); })); const Value t20492r = invoke(t20491, NM(300), SITE(13306), t20492->a, uint32_t(t20492->n)); keep(t20492); t20492r; }); })});
} }
(void)call(o_16510, undefined, nullptr, uint32_t(0));
(void)({ const double t20495 = 0.0; set(d_16508, NM(496), Value(t20495), SITE(13307)); t20495; });
(void)({ const Value t20496 = TX(70); set(d_16508, NM(144), t20496, SITE(13308)); t20496; });
(void)({ const bool t20497 = true; set(t_16509, NM(1097), Value(t20497), SITE(13309)); t20497; });
(void)({ const Value t20498 = S37_16506; ({ const Value t20499[] = {TX(1140), Value((-16.0)), element(l_16507, 1.0)}; invoke(t20498, NM(1075), SITE(13310), t20499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20500 = S37_16506; ({ Arr* t20501 = array(1); spread(t20501, ({ const Value t20502 = l_16507; ({ const Value t20503[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t20502, NM(16), SITE(13311), t20503, uint32_t(1)); }); })); const Value t20501r = invoke(t20500, NM(300), SITE(13312), t20501->a, uint32_t(t20501->n)); keep(t20501); t20501r; }); })});
(void)(co_await Each{({ const Value t20504 = S37_16506; ({ Arr* t20505 = array(2); t20505->push(({ const Value t20506 = d_16508; ({ const Value t20507[] = {Value(1.0)}; invoke(t20506, NM(590), SITE(13313), t20507, uint32_t(1)); }); })); spread(t20505, ({ const Value t20508 = l_16507; ({ const Value t20509[] = {Value(function(w1359, "", 1, {}, 2))}; invoke(t20508, NM(16), SITE(13314), t20509, uint32_t(1)); }); })); const Value t20505r = invoke(t20504, NM(300), SITE(13315), t20505->a, uint32_t(t20505->n)); keep(t20505); t20505r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43018
static Sleeper g1433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16669 = c.fn->held_()[0]; const Value o_16670 = c.fn->held_()[1]; const Value x_16673 = c.fn->held_()[2]; Box* i_16672 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t21613 = S37_16669; ({ const Value t21614[] = {Value(0.4)}; invoke(t21613, NM(1030), SITE(14010), t21614, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21615 = o_16670; ({ const Value t21616[] = {add(x_16673, Value((truthy(double(i32(num(i_16672->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_16669, NM(139), SITE(14011)), made(SHAPE(269), {Value(true)})}; invoke(t21615, NM(1089), SITE(14012), t21616, uint32_t(3)); }); })});
co_return undefined;
}
Value w1433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43222
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16720 = c[0]; 
Value l_16721 = ({ const Value t22020[] = {S37_16720, TX(1035), Value(3.0)}; call(G.group3_1592, undefined, t22020, uint32_t(3)); });
(void)(co_await Each{({ const Value t22021 = S37_16720; ({ Arr* t22022 = array(1); spread(t22022, ({ const Value t22023 = l_16721; ({ const Value t22024[] = {Value(function(w1447, "", 2, {S37_16720}, 2))}; invoke(t22023, NM(16), SITE(14293), t22024, uint32_t(1)); }); })); const Value t22022r = invoke(t22021, NM(300), SITE(14294), t22022->a, uint32_t(t22022->n)); keep(t22022); t22022r; }); })});
(void)({ const Value t22025 = l_16721; ({ const Value t22026[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t22025, NM(21), SITE(14295), t22026, uint32_t(1)); }); });
Value u_16722 = ({ const Value t22027 = S37_16720; ({ const Value t22028[] = {TX(1488), add(get(S37_16720, NM(7), SITE(14296)), Value(14.0)), Value(26.8), made(SHAPE(314), {Value(13.0), Value(20.0)})}; invoke(t22027, NM(719), SITE(14297), t22028, uint32_t(4)); }); });
double t_16723 = 0.0;
(void)(co_await Each{({ const Value t22029 = S37_16720; ({ const Value t22030[] = {Value(1.0)}; invoke(t22029, NM(1030), SITE(14298), t22030, uint32_t(1)); }); })});
(void)({ const Value t22031 = l_16721; ({ const Value t22032[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t22031, NM(21), SITE(14299), t22032, uint32_t(1)); }); });
(void)({ const Value t22033 = S37_16720; ({ const Value t22034[] = {TX(1344), Value((-14.0)), element(l_16721, 0.0)}; invoke(t22033, NM(1075), SITE(14300), t22034, uint32_t(3)); }); });
while ((t_16723 < 1.0)) {
{
(void)(t_16723 = ({ double t22035 = t_16723; (t22035 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t22038 = ({ double t22037 = ({ Value t22036 = add(get(S37_16720, NM(7), SITE(14301)), Value(14.0)); (num(t22036) - (22.0 * t_16723)); }); (t22037 + (2.0 * std::sin((t_16723 * 9.0)))); }); set(u_16722, NM(7), Value(t22038), SITE(14302)); t22038; });
(void)({ const double t22040 = ({ double t22039 = (13.0 + (2.0 * std::sin((t_16723 * 14.0)))); (t22039 + ((t_16723 > 0.85) ? ((t_16723 - 0.85) * 90.0) : 0.0)); }); set(u_16722, NM(614), Value(t22040), SITE(14303)); t22040; });
}
}
(void)({ const bool t22041 = true; set(u_16722, NM(1097), Value(t22041), SITE(14304)); t22041; });
(void)({ const Value t22042 = l_16721; ({ const Value t22043[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t22042, NM(21), SITE(14305), t22043, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22044 = S37_16720; ({ const Value t22045[] = {({ const Value t22046 = element(l_16721, 0.0); ({ const Value t22047[] = {TX(1286), Value(2.0)}; invoke(t22046, NM(1093), SITE(14306), t22047, uint32_t(2)); }); }), ({ const Value t22048 = element(l_16721, 1.0); ({ const Value t22049[] = {TX(68), Value(3.0), made(SHAPE(169), {TX(68)})}; invoke(t22048, NM(1093), SITE(14307), t22049, uint32_t(3)); }); }), ({ const Value t22050 = element(l_16721, 2.0); ({ const Value t22051[] = {TX(1141), Value(3.0)}; invoke(t22050, NM(1093), SITE(14308), t22051, uint32_t(2)); }); })}; invoke(t22044, NM(300), SITE(14309), t22045, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22052 = S37_16720; ({ Arr* t22053 = array(1); spread(t22053, ({ const Value t22054 = l_16721; ({ const Value t22055[] = {Value(function(w1451, "", 1, {S37_16720}, 2))}; invoke(t22054, NM(16), SITE(14310), t22055, uint32_t(1)); }); })); const Value t22053r = invoke(t22052, NM(300), SITE(14311), t22053->a, uint32_t(t22053->n)); keep(t22053); t22053r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43240
Value w1450(const Call& c) { (void)c;     Value a2_16728 = c[0]; 
return Value(({ const double t22062 = 0.0; set(a2_16728, NM(496), Value(t22062), SITE(14318)); t22062; }));
}
// function 43893
static Sleeper g1521(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16876 = c[0]; 
Value w_16877 = ({ const Value t23400 = S37_16876; ({ const Value t23401[] = {TX(1267), TX(9)}; invoke(t23400, NM(1091), SITE(15276), t23401, uint32_t(2)); }); }); Value b_16878 = (co_await Each{({ const Value t23402[] = {S37_16876, w_16877, add(get(S37_16876, NM(7), SITE(15277)), Value(0.8))}; call(G.bring_7130, undefined, t23402, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23403 = w_16877; ({ const Value t23404[] = {Value(1.0)}; invoke(t23403, NM(590), SITE(15278), t23404, uint32_t(1)); }); })});
Value k_16879 = ({ const Value t23405 = S37_16876; ({ const Value t23406[] = {TX(1512), null, made(SHAPE(318), {Value((num(element(get(S37_16876, NM(348), SITE(15279)), 0.0)) - 2.0)), Value((num(get(S37_16876, NM(139), SITE(15280))) - 0.05)), Value(2.0)})}; invoke(t23405, NM(1092), SITE(15281), t23406, uint32_t(3)); }); }); Value l_16880 = ({ const Value t23407[] = {S37_16876, TX(1035), Value(2.0), TX(9)}; call(G.group3_1592, undefined, t23407, uint32_t(4)); });
(void)({ const Value t23408 = S37_16876; ({ const Value t23409[] = {({ const Value t23410 = S37_16876; ({ Arr* t23411 = array(1); spread(t23411, ({ const Value t23412 = l_16880; ({ const Value t23413[] = {Value(function(w1522, "", 2, {S37_16876}, 2))}; invoke(t23412, NM(16), SITE(15282), t23413, uint32_t(1)); }); })); const Value t23411r = invoke(t23410, NM(300), SITE(15283), t23411->a, uint32_t(t23411->n)); keep(t23411); t23411r; }); })}; invoke(t23408, NM(343), SITE(15284), t23409, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23414 = k_16879; ({ const Value t23415[] = {Value((num(get(S37_16876, NM(7), SITE(15285))) - 0.5)), get(S37_16876, NM(139), SITE(15286)), made(SHAPE(258), {Value(1.2)})}; invoke(t23414, NM(1089), SITE(15287), t23415, uint32_t(3)); }); })});
(void)({ const Value t23416 = S37_16876; ({ const Value t23417[] = {TX(1344), Value((-10.0)), element(l_16880, 0.0)}; invoke(t23416, NM(1075), SITE(15288), t23417, uint32_t(3)); }); });
(void)({ const Value t23418 = S37_16876; ({ const Value t23419[] = {({ const Value t23420 = element(l_16880, 0.0); ({ const Value t23421[] = {TX(974), Value(8.0), made(SHAPE(286), {TX(68), Value((-1.0))})}; invoke(t23420, NM(1093), SITE(15289), t23421, uint32_t(3)); }); })}; invoke(t23418, NM(343), SITE(15290), t23419, uint32_t(1)); }); });
(void)({ const Value t23422 = S37_16876; ({ const Value t23423[] = {({ const Value t23424 = element(l_16880, 1.0); ({ const Value t23425[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t23424, NM(590), SITE(15291), t23425, uint32_t(2)); }); })}; invoke(t23422, NM(343), SITE(15292), t23423, uint32_t(1)); }); });
(void)({ const Value t23426 = S37_16876; ({ const Value t23427[] = {TX(1502), Value((-8.0)), k_16879}; invoke(t23426, NM(1075), SITE(15293), t23427, uint32_t(3)); }); });
(void)({ const Value t23428 = S37_16876; ({ const Value t23429[] = {TX(1325), Value((-10.0)), b_16878, Value(0.6)}; invoke(t23428, NM(1075), SITE(15294), t23429, uint32_t(4)); }); });
(void)({ const double t23430 = 1.0; set(b_16878, NM(1113), Value(t23430), SITE(15295)); t23430; });
(void)({ const double t23431 = 1.0; set(k_16879, NM(950), Value(t23431), SITE(15296)); t23431; });
(void)(co_await Each{({ const Value t23432 = S37_16876; ({ const Value t23433[] = {({ const Value t23434 = S37_16876; ({ const Value t23435[] = {Value(9.0), Value(15.0)}; invoke(t23434, NM(146), SITE(15297), t23435, uint32_t(2)); }); })}; invoke(t23432, NM(1030), SITE(15298), t23433, uint32_t(1)); }); })});
(void)({ const double t23436 = 0.0; set(k_16879, NM(950), Value(t23436), SITE(15299)); t23436; });
(void)(co_await Each{({ const Value t23437 = S37_16876; ({ const Value t23438[] = {Value(function(w1523, "", 0, {S37_16876}, 2)), Value(5.0)}; invoke(t23437, NM(1104), SITE(15300), t23438, uint32_t(2)); }); })});
(void)({ const Value t23439 = S37_16876; ({ const Value t23440[] = {TX(1502), Value((-8.0)), k_16879}; invoke(t23439, NM(1075), SITE(15301), t23440, uint32_t(3)); }); });
(void)({ const Value t23441 = S37_16876; ({ const Value t23442[] = {({ const Value t23443 = element(l_16880, 0.0); ({ const Value t23444[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t23443, NM(590), SITE(15302), t23444, uint32_t(2)); }); })}; invoke(t23441, NM(343), SITE(15303), t23442, uint32_t(1)); }); });
(void)({ const double t23445 = (-1.0); set(k_16879, NM(145), Value(t23445), SITE(15304)); t23445; });
(void)(co_await Each{({ const Value t23446 = k_16879; ({ const Value t23447[] = {Value((num(element(get(S37_16876, NM(348), SITE(15305)), 0.0)) - 3.0)), get(S37_16876, NM(139), SITE(15306)), made(SHAPE(258), {Value(3.0)})}; invoke(t23446, NM(1089), SITE(15307), t23447, uint32_t(3)); }); })});
(void)({ const bool t23448 = true; set(k_16879, NM(1097), Value(t23448), SITE(15308)); t23448; });
Value m3_16881 = ({ const Value t23449 = S37_16876; ({ const Value t23450[] = {TX(1267), TX(9)}; invoke(t23449, NM(1091), SITE(15309), t23450, uint32_t(2)); }); });
(void)({ const Value t23451 = TX(980); set(m3_16881, NM(58), t23451, SITE(15310)); t23451; });
(void)(co_await Each{({ const Value t23452 = m3_16881; ({ const Value t23453[] = {add(get(S37_16876, NM(7), SITE(15311)), Value(1.5)), get(S37_16876, NM(139), SITE(15312))}; invoke(t23452, NM(1089), SITE(15313), t23453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23454 = m3_16881; ({ const Value t23455[] = {TX(1286), Value(2.0)}; invoke(t23454, NM(1093), SITE(15314), t23455, uint32_t(2)); }); })});
(void)({ const double t23456 = 0.0; set(b_16878, NM(1113), Value(t23456), SITE(15315)); t23456; });
(void)(co_await Each{({ const Value t23457 = m3_16881; ({ const Value t23458[] = {TX(205), Value(5.0)}; invoke(t23457, NM(1093), SITE(15316), t23458, uint32_t(2)); }); })});
(void)({ const Value t23459 = ({ 0.0; undefined; }); set(m3_16881, NM(58), t23459, SITE(15317)); t23459; });
(void)(co_await Each{({ const Value t23460[] = {S37_16876, m3_16881, b_16878}; call(G.takeIn_7131, undefined, t23460, uint32_t(3)); })});
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44410
static Sleeper g1585(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17038 = c[0]; 
Value a2_17039 = ({ const Value t24398 = S37_17038; ({ const Value t24399[] = {({ const Value t24400 = S37_17038; ({ const Value t24401[] = {TX(1023), TX(1039), TX(1069), TX(1246)}; invoke(t24400, NM(1090), SITE(15901), t24401, uint32_t(4)); }); }), ({ const Value t24402 = S37_17038; ({ const Value t24403[] = {TX(13), TX(9)}; invoke(t24402, NM(1090), SITE(15902), t24403, uint32_t(2)); }); })}; invoke(t24398, NM(1091), SITE(15903), t24399, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24404 = a2_17039; ({ const Value t24405[] = {get(S37_17038, NM(7), SITE(15904)), get(S37_17038, NM(139), SITE(15905))}; invoke(t24404, NM(1089), SITE(15906), t24405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24406 = a2_17039; ({ const Value t24407[] = {TX(216), Value(1.6)}; invoke(t24406, NM(1093), SITE(15907), t24407, uint32_t(2)); }); })});
Value b_17040 = ({ const Value t24408 = S37_17038; ({ const Value t24409[] = {TX(1298), get(S37_17038, NM(7), SITE(15908)), add(get(S37_17038, NM(139), SITE(15909)), Value(0.1)), made(SHAPE(267), {({ const Value t24410 = S37_17038; ({ const Value t24411[] = {TX(1569), TX(1570), TX(1571)}; invoke(t24410, NM(1090), SITE(15910), t24411, uint32_t(3)); }); })})}; invoke(t24408, NM(719), SITE(15911), t24409, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24412 = a2_17039; ({ const Value t24413[] = {TX(982), Value(3.0)}; invoke(t24412, NM(1093), SITE(15912), t24413, uint32_t(2)); }); })});
Value t0_17041 = get(S37_17038, NM(153), SITE(15913)); Value T6_17042 = ({ const Value t24414 = S37_17038; ({ const Value t24415[] = {Value(35.0), Value(80.0)}; invoke(t24414, NM(146), SITE(15914), t24415, uint32_t(2)); }); });
while (less(Value((num(get(S37_17038, NM(153), SITE(15915))) - num(t0_17041))), T6_17042, 0)) {
{
(void)(co_await Each{({ const Value t24416 = a2_17039; ({ const Value t24417[] = {TX(1572), Value(8.0)}; invoke(t24416, NM(1093), SITE(15916), t24417, uint32_t(2)); }); })});
if (truthy(({ const Value t24418 = S37_17038; ({ const Value t24419[] = {Value(0.6)}; invoke(t24418, NM(254), SITE(15917), t24419, uint32_t(1)); }); }))) {
(void)({ const Value t24420 = S37_17038; ({ const Value t24421[] = {TX(1365), Value((-28.0)), a2_17039}; invoke(t24420, NM(1075), SITE(15918), t24421, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t24422 = a2_17039; ({ const Value t24423[] = {TX(982), Value(2.0)}; invoke(t24422, NM(1093), SITE(15919), t24423, uint32_t(2)); }); })});
(void)({ const Value t24424 = a2_17039; ({ const Value t24425[] = {TX(1573), Value((-24.0))}; invoke(t24424, NM(1135), SITE(15920), t24425, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24426 = a2_17039; ({ const Value t24427[] = {TX(1082), Value(3.3)}; invoke(t24426, NM(1093), SITE(15921), t24427, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24428 = a2_17039; ({ const Value t24429[] = {TX(216), Value(1.6)}; invoke(t24428, NM(1093), SITE(15922), t24429, uint32_t(2)); }); })});
(void)({ const bool t24430 = true; set(b_17040, NM(1097), Value(t24430), SITE(15923)); t24430; });
(void)(co_await Each{({ const Value t24431 = a2_17039; invoke(t24431, NM(590), SITE(15924), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1585(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1585(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44724
static Sleeper g1617(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17139 = c[0]; 
Value l_17140 = ({ const Value t25082 = global(NM(175), SITE(16365)); ({ const Value t25083[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1618, "", 2, {S37_17139}, 2))}; invoke(t25082, NM(131), SITE(16366), t25083, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25084 = S37_17139; ({ Arr* t25085 = array(1); spread(t25085, ({ const Value t25086 = l_17140; ({ const Value t25087[] = {Value(function(w1619, "", 1, {S37_17139}, 2))}; invoke(t25086, NM(16), SITE(16367), t25087, uint32_t(1)); }); })); const Value t25085r = invoke(t25084, NM(300), SITE(16368), t25085->a, uint32_t(t25085->n)); keep(t25085); t25085r; }); })});
Value c2_17141 = ({ const Value t25088 = S37_17139; ({ const Value t25089[] = {TX(1272), TX(9)}; invoke(t25088, NM(1091), SITE(16369), t25089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25090 = c2_17141; ({ const Value t25091[] = {add(get(S37_17139, NM(7), SITE(16370)), Value(3.2)), get(S37_17139, NM(139), SITE(16371))}; invoke(t25090, NM(1089), SITE(16372), t25091, uint32_t(2)); }); })});
(void)({ const double t25092 = (-1.0); set(c2_17141, NM(145), Value(t25092), SITE(16373)); t25092; });
(void)({ const Value t25093 = TX(1095); set(element(l_17140, 2.0), NM(58), t25093, SITE(16374)); t25093; });
Value off3_17142 = ({ const Value t25094 = S37_17139; ({ const Value t25095[] = {TX(1095), element(l_17140, 2.0), Value((-16.0))}; invoke(t25094, NM(1106), SITE(16375), t25095, uint32_t(3)); }); });
(void)({ const Value t25096 = l_17140; ({ const Value t25097[] = {Value(function(w1620, "", 2, {}, 2))}; invoke(t25096, NM(21), SITE(16376), t25097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25098 = c2_17141; ({ const Value t25099[] = {TX(67), ({ const Value t25100 = S37_17139; ({ const Value t25101[] = {Value(18.0), Value(30.0)}; invoke(t25100, NM(146), SITE(16377), t25101, uint32_t(2)); }); })}; invoke(t25098, NM(1093), SITE(16378), t25099, uint32_t(2)); }); })});
(void)call(off3_17142, undefined, nullptr, uint32_t(0));
(void)({ const Value t25102 = l_17140; ({ const Value t25103[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25102, NM(21), SITE(16379), t25103, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25104 = S37_17139; ({ Arr* t25105 = array(2); t25105->push(({ const Value t25106 = c2_17141; ({ const Value t25107[] = {TX(1332), Value(3.0)}; invoke(t25106, NM(1093), SITE(16380), t25107, uint32_t(2)); }); })); spread(t25105, ({ const Value t25108 = l_17140; ({ const Value t25109[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25108, NM(16), SITE(16381), t25109, uint32_t(1)); }); })); const Value t25105r = invoke(t25104, NM(300), SITE(16382), t25105->a, uint32_t(t25105->n)); keep(t25105); t25105r; }); })});
(void)(co_await Each{({ const Value t25110 = S37_17139; ({ Arr* t25111 = array(2); t25111->push(({ const Value t25112 = c2_17141; ({ const Value t25113[] = {Value(1.0)}; invoke(t25112, NM(590), SITE(16383), t25113, uint32_t(1)); }); })); spread(t25111, ({ const Value t25114 = l_17140; ({ const Value t25115[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25114, NM(16), SITE(16384), t25115, uint32_t(1)); }); })); const Value t25111r = invoke(t25110, NM(300), SITE(16385), t25111->a, uint32_t(t25111->n)); keep(t25111); t25111r; }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46994
Value w1760(const Call& c) { (void)c;     Value a2_17592 = c[0]; 
return ({ const Value t27783 = a2_17592; ({ const Value t27784[] = {TX(1139), Value(3.0)}; invoke(t27783, NM(1093), SITE(18116), t27784, uint32_t(2)); }); });
}
// at18 47151
Value f1785(Value q2_17672, Value X_17667, Box* x_17643, Box* z_17644, Value Z6_17668) { Globals& G = *now_; 
return (less(({ const Value t27977[] = {Value((num(X_17667) - num(x_17643->v)))}; call(G.abs6_1626, undefined, t27977, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t27971[] = {z_17644->v, Z6_17668}; call(G.max7_1628, undefined, t27971, uint32_t(2)); }) : ({ Value t27976 = z_17644->v; add(t27976, Value(({ double t27975 = (num(Z6_17668) - num(z_17644->v)); (t27975 * num(({ const Value t27972[] = {Value(1.0), ({ const Value t27973[] = {Value(0.0), Value(({ double t27974 = (num(q2_17672) - num(x_17643->v)); (t27974 / (num(X_17667) - num(x_17643->v))); }))}; call(G.max7_1628, undefined, t27973, uint32_t(2)); })}; call(G.min7_1627, undefined, t27972, uint32_t(2)); }))); }))); }));
}
// function 49774
Value w1820(const Call& c) { (void)c;   const double W9_17937 = num(c.fn->held_()[0]); const Value c2_17851 = c.fn->held_()[1]; const Value q2_17857 = c.fn->held_()[2]; const Value o_17856 = c.fn->held_()[3]; const Value wag_17863 = c.fn->held_()[4]; const bool moving_17864 = truthy(c.fn->held_()[5]); const double ph_17868 = num(c.fn->held_()[6]);   
(void)({ const double t28635 = W9_17937; set(c2_17851, NM(183), Value(t28635), SITE(18842)); t28635; });
(void)({ const Value t28636 = c2_17851; ({ const Value t28637[] = {get(q2_17857, NM(203), SITE(18843))}; invoke(t28636, NM(184), SITE(18844), t28637, uint32_t(1)); }); });
if (truthy(get(q2_17857, NM(230), SITE(18845)))) {
{
(void)f1815(0.0, q2_17857, o_17856, wag_17863, moving_17864, ph_17868, c2_17851);
(void)({ const double t28638 = W9_17937; set(c2_17851, NM(183), Value(t28638), SITE(18846)); t28638; });
(void)({ const Value t28639 = c2_17851; invoke(t28639, NM(184), SITE(18847), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_17857, NM(1170), SITE(18848)))) {
(void)({ const Value t28640 = c2_17851; ({ const Value t28641[] = {get(q2_17857, NM(1170), SITE(18849))}; invoke(t28640, NM(184), SITE(18850), t28641, uint32_t(1)); }); });
}
if (truthy(({ const Value t28642 = get(q2_17857, NM(1171), SITE(18851)); !truthy(t28642) ? t28642 : get(o_17856, NM(1172), SITE(18852)); }))) {
(void)({ const Value t28643 = c2_17851; ({ const Value t28644[] = {get(q2_17857, NM(1171), SITE(18853))}; invoke(t28643, NM(184), SITE(18854), t28644, uint32_t(1)); }); });
}
return undefined;
}
// one9 53017
Value f1883(Value q2_18953, Value n3_18954, Value z2_18940, Value f3_18761, Value dz_18762, Value id_18934, Value stay_18775, Value X_18936, Value m4_18939, Value carX_18768, Value S37_18932, double come_18945, Value H6_18769, double on13_18946, bool swift_18788, Value r_18915, double seed2_18943, double half0_18789, Value box11_18757, Value right2_18758, Value yh_18760, double soon2_18781, Value here3_18766, double clear2_18773, Value L5_18756, Value K2_18754, Value cx_18771, Value rain2_18774, Box* SPOT2_18797, Box* drawn2_18785, Value time_18765, Value c2_18755) { 
Value Z6_18955 = add(z2_18940, element(q2_18953, 2.0)); double M7_18956 = (num(f3_18761) / num(add(Z6_18955, dz_18762))); Value key7_18957 = add(id_18934, Value((num(add(n3_18954, Value(1.0))) * 100000000.0))); Value x_18958 = (truthy(stay_18775) ? add(X_18936, Value((num(element(q2_18953, 1.0)) * num(m4_18939)))) : add(carX_18768, Value((num(({ double t30623 = ((num(X_18936) - num(carX_18768)) / num(m4_18939)); add(Value(t30623), element(q2_18953, 1.0)); })) * M7_18956)))); Value in__18959 = ({ const Value t30625 = get(S37_18932, NM(745), SITE(20087)); !truthy(t30625) ? t30625 : Value(({ double t30624 = (num(x_18958) - ((num(element(q2_18953, 3.0)) * M7_18956) / 2.0)); f1873(t30624, add(x_18958, Value(((num(element(q2_18953, 3.0)) * M7_18956) / 2.0))), stay_18775, carX_18768, half0_18789, box11_18757, right2_18758); })); });
Value e_18960 = Value(come_18945); Value k_18961 = undefined;
if (equal(element(q2_18953, 0.0), TX(1706))) {
{
(void)(k_18961 = ({ const Value t30626 = H6_18769; ({ const Value t30627[] = {key7_18957}; invoke(t30626, NM(1274), SITE(20088), t30627, uint32_t(1)); }); }));
(void)({ const Value t30628 = H6_18769; ({ const Value t30629[] = {k_18961, TX(1706), Value(on13_18946), in__18959, Value(swift_18788), get(S37_18932, NM(1270), SITE(20089))}; invoke(t30628, NM(1275), SITE(20090), t30629, uint32_t(6)); }); });
if (!less(get(k_18961, NM(188), SITE(20091)), Value(0.0), 1)) {
return undefined;
}
(void)(e_18960 = Value(({ Value t30630 = get(k_18961, NM(188), SITE(20092)); (num(t30630) * num(get(k_18961, NM(202), SITE(20093)))); })));
}
} else {
(void)(e_18960 = ({ const Value t30631 = H6_18769; ({ const Value t30632[] = {key7_18957, Value(come_18945), in__18959, Value(swift_18788)}; invoke(t30631, NM(93), SITE(20094), t30632, uint32_t(4)); }); }));
}
if (less(e_18960, Value(0.0), 1)) {
(void)({ Value t30634 = element(q2_18953, 0.0); double t30635 = (seed2_18943 + (17.0 * num(add(n3_18954, Value(1.0))))); Value t30636 = element(q2_18953, 3.0); Value t30637 = element(q2_18953, 4.0); Value t30638 = element(q2_18953, 5.0); Value t30639 = e_18960; double t30640 = ({ Value t30633 = element(q2_18953, 6.0); (num(t30633) * num(get(r_18915, NM(1263), SITE(20095)))); }); Value t30641 = ({ 0.0; undefined; }); Value t30642 = ({ 0.0; undefined; }); Value t30643 = ({ 0.0; undefined; }); f1881(r_18915, t30634, key7_18957, t30635, Z6_18955, Value(M7_18956), x_18958, t30636, t30637, t30638, t30639, Value(t30640), t30641, t30642, t30643, k_18961, f3_18761, yh_18760, dz_18762, box11_18757, soon2_18781, right2_18758, here3_18766, clear2_18773, L5_18756, H6_18769, K2_18754, cx_18771, stay_18775, rain2_18774, carX_18768, SPOT2_18797, drawn2_18785, time_18765, c2_18755); });
}
return undefined;
}
// find2 53928
Value f1906(double a2_19172, double b_19173, Value world_19166, double day17_19167, double el2_19168) { 
if ((({ double t30900 = f1905(a2_19172, world_19166, day17_19167, el2_19168); (t30900 * f1905(b_19173, world_19166, day17_19167, el2_19168)); }) > 0.0)) {
return null;
}
bool up6_19174 = (f1905(b_19173, world_19166, day17_19167, el2_19168) > 0.0);
{ double i_19175 = 0.0;
for (; (i_19175 < 24.0); (i_19175 = (i_19175 + 1.0))) {
{
double m3_19176 = (({ double t30902 = a2_19172; (t30902 + b_19173); }) / 2.0);
if (((f1905(m3_19176, world_19166, day17_19167, el2_19168) > 0.0) == up6_19174)) {
(void)(b_19173 = m3_19176);
} else {
(void)(a2_19172 = m3_19176);
}
}
} }
return Value((({ double t30903 = a2_19172; (t30903 + b_19173); }) / 2.0));
}
// starSide 56876
Value f1931(Value p_19324, Value s2_19325) { Globals& G = *now_; if (missing(s2_19325)) s2_19325 = Value(object()); 
Value hot3_19326 = ({ const Value t31293 = get(s2_19325, NM(88), SITE(20499)); truthy(t31293) ? t31293 : Value(0.0); });
(void)({ const Value t31294 = p_19324; ({ const Value t31295[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1789), G.INK5_1952, Value(0.06)}; invoke(t31294, NM(158), SITE(20500), t31295, uint32_t(7)); }); });
(void)({ const Value t31296 = p_19324; ({ const Value t31297[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1746), G.INK5_1952, Value(0.02)}; invoke(t31296, NM(158), SITE(20501), t31297, uint32_t(7)); }); });
(void)({ const Value t31298 = p_19324; ({ const Value t31299[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1780), Value(0.075)}; invoke(t31298, NM(285), SITE(20502), t31299, uint32_t(3)); }); });
for (Walk t31300(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t31300.next();) { Value a2_19341 = t31300.now();
if ((less(a2_19341, Value(8.0), 0) || equal(a2_19341, Value(8.0)))) {
(void)f1932(((num(a2_19341) * num(G.TAU30_1951)) / 9.0), p_19324, hot3_19326, s2_19325);
}
}
for (Walk t31301(listed({Value(4.0), Value(3.0)})); t31301.next();) { Value a2_19342 = t31301.now();
(void)f1932(((num(a2_19342) * num(G.TAU30_1951)) / 9.0), p_19324, hot3_19326, s2_19325);
}
for (Walk t31302(listed({Value(2.0)})); t31302.next();) { Value a2_19343 = t31302.now();
(void)f1932(((num(a2_19343) * num(G.TAU30_1951)) / 9.0), p_19324, hot3_19326, s2_19325);
}
(void)({ const Value t31303 = p_19324; ({ const Value t31304[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t31305 = p_19324; ({ const Value t31306[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1773)}), listed({Value(0.6), TX(1767)}), listed({Value(1.0), TX(1736)})}; invoke(t31305, NM(266), SITE(20503), t31306, uint32_t(7)); }); })}; invoke(t31303, NM(254), SITE(20504), t31304, uint32_t(2)); }); });
(void)({ const Value t31307 = p_19324; ({ const Value t31308[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1952, Value(0.006)}; invoke(t31307, NM(204), SITE(20505), t31308, uint32_t(3)); }); });
(void)({ const Value t31309 = p_19324; ({ const Value t31310[] = {Value(0.46), Value(0.0), Value(function(w1934, "", 1, {}, 2)), Value((-0.12))}; invoke(t31309, NM(419), SITE(20506), t31310, uint32_t(4)); }); });
if (!equal(get(s2_19325, NM(1355), SITE(20507)), Value(0.0))) {
{
(void)({ const Value t31311 = p_19324; ({ const Value t31312[] = {Value((-0.02)), Value((-0.54)), Value(function(w1935, "", 1, {hot3_19326}, 2))}; invoke(t31311, NM(419), SITE(20508), t31312, uint32_t(3)); }); });
if (less(hot3_19326, Value(0.5), 0)) {
(void)({ const Value t31313 = p_19324; ({ const Value t31314[] = {Value(0.1), Value((-0.4)), Value(function(w1936, "", 1, {}, 2)), Value((-0.75))}; invoke(t31313, NM(419), SITE(20509), t31314, uint32_t(4)); }); });
} else {
(void)({ const Value t31315 = p_19324; ({ const Value t31316[] = {Value(0.1), Value((-0.4)), Value(function(w1937, "", 1, {}, 2)), Value(0.0)}; invoke(t31315, NM(419), SITE(20510), t31316, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1931(const Call& c) { (void)c;  return Value(f1931(c[0], c[1])); }
// col 57989
Value f1994(Value q2_19806, Value K2_19778) { Globals& G = *now_; 
return ({ const Value t32337[] = {K2_19778, q2_19806}; call(G.tarCol_2008, undefined, t32337, uint32_t(2)); });
}
// function 58133
Value w2013(const Call& c) { (void)c;   const Value z_19904 = c.fn->held_()[0]; const Value e_19903 = c.fn->held_()[1];  Value X_19905 = c[0]; 
return Value((num(add(({ const Value t32390[] = {X_19905}; call(z_19904, undefined, t32390, uint32_t(1)); }), e_19903)) - 0.3));
}
// function 58308
Value w2048(const Call& c) { Globals& G = *now_; (void)c;   Box* l_20113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32735 = G.OURS_269; (t32735 + ({ double t32734 = G.LANE_268; (t32734 * (num(l_20113->v) - 0.5)); })); }));
}
// in1 58355
double f2070(Value q2_20163) { Globals& G = *now_; 
return (({ double t32783 = G.OURS_269; (t32783 + ({ double t32782 = G.LANE_268; (t32782 * (num(get(q2_20163, NM(146), SITE(21402))) - 0.5)); })); }) - 0.15);
}
// function 58448
Value w2090(const Call& c) { (void)c;   const Value c2_20214 = c.fn->held_()[0]; const Value PX_20215 = c.fn->held_()[1]; const double X_20223 = num(c.fn->held_()[2]); const double z_20224 = num(c.fn->held_()[3]); const Value PY_20216 = c.fn->held_()[4]; const Value H6_20220 = c.fn->held_()[5];  const Value t32841 = listOf(c[0]); Value a2_20226 = element(t32841, 0.0); Value b_20227 = element(t32841, 1.0); Value k_20228 = c[1]; 
return ({ const Value t32842 = c2_20214; const Value t32843 = element(t32842, (truthy(k_20228) ? TX(116) : TX(117))); ({ const Value t32844[] = {({ const Value t32845[] = {add(Value(X_20223), a2_20226), add(Value(z_20224), b_20227)}; call(PX_20215, undefined, t32845, uint32_t(2)); }), ({ const Value t32846[] = {({ const Value t32847[] = {add(Value(X_20223), a2_20226)}; call(H6_20220, undefined, t32847, uint32_t(1)); }), add(Value(z_20224), b_20227)}; call(PY_20216, undefined, t32846, uint32_t(2)); })}; call(t32843, t32842, t32844, uint32_t(2)); }); });
}
// function 61842
Value w2195(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21262 = c[0]; Value X_21263 = c[1]; Value h4_21264 = c[2]; 
if (less(({ const Value t34639[] = {Value(0.0)}; call(h4_21264, undefined, t34639, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_21265 = ({ Value t34641 = add(L5_21056, Value(1.0)); add(t34641, Value((7.6 * num(({ const Value t34640[] = {Value(1.0)}; call(h4_21264, undefined, t34640, uint32_t(1)); }))))); }); double k_21266 = ((num(({ const Value t34642[] = {Value(2.0)}; call(h4_21264, undefined, t34642, uint32_t(1)); })) - 0.5) * 5.0); double g_21267 = (5.0 + (9.0 * num(({ const Value t34643[] = {Value(3.0)}; call(h4_21264, undefined, t34643, uint32_t(1)); }))));
for (Walk t34644(listed({Value(0.0), Value(1.45)})); t34644.next();) { Value e_21268 = t34644.now();
{
Value l_21269 = Value(array());
{ double j_21270 = 0.0;
for (; (j_21270 < 6.0); (j_21270 = (j_21270 + 1.0))) {
{
double u_21271 = (j_21270 / 5.0);
Value oo_21272 = add(add(o_21265, e_21268), Value(((k_21266 * u_21271) * u_21271)));
(void)({ const Value t34646 = l_21269; ({ const Value t34647[] = {listed({add(X_21263, Value((g_21267 * u_21271))), Value(Jmax(num(L5_21056), Jmin(num(R5_21057), num(oo_21272))))})}; invoke(t34646, NM(2), SITE(22191), t34647, uint32_t(1)); }); });
}
} }
(void)({ const Value t34648 = out10_21055; ({ const Value t34649[] = {made(SHAPE(412), {l_21269, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t34648, NM(2), SITE(22192), t34649, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bar4 62089
Value f2225(double h4_21486, double t_21487, Value c2_21488, Value L5_21361, Value X02_21480, Value o_21482, double y_21483, Value X12_21481, double e_21484, Value out10_21362, Value cache2_21367, Value sc_21360) { 
return ({ const Value t34981 = L5_21361; ({ const Value t34982[] = {f2210(X02_21480, o_21482, Value((y_21483 + h4_21486)), out10_21362, cache2_21367, sc_21360), f2210(X12_21481, o_21482, Value((e_21484 + h4_21486)), out10_21362, cache2_21367, sc_21360), f2210(X12_21481, o_21482, Value(((e_21484 + h4_21486) + t_21487)), out10_21362, cache2_21367, sc_21360), f2210(X02_21480, o_21482, Value(((y_21483 + h4_21486) + t_21487)), out10_21362, cache2_21367, sc_21360), c2_21488, Value(3.0)}; invoke(t34981, NM(1437), SITE(22346), t34982, uint32_t(6)); }); });
}
// eachTree 64856
Value f2354(Value l_22804, Value draw4_22805, Value line11_22806, Box* c2_21661) { Globals& G = *now_; 

{ double i_22810 = 0.0;
for (; ({ double t38585 = i_22810; less(Value(t38585), lengthOf(l_22804, SITE(24583)), 0); }); (void)(i_22810 = (i_22810 + 5.0))) {
if (less(element(l_22804, (i_22810 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t38586 = c2_21661->v; invoke(t38586, NM(180), SITE(24584), nullptr, uint32_t(0)); });
(void)({ const Value t38587[] = {Value(i_22810)}; call(draw4_22805, undefined, t38587, uint32_t(1)); });
(void)({ const Value t38588 = c2_21661->v; invoke(t38588, NM(182), SITE(24585), nullptr, uint32_t(0)); });
}
}
} }
(void)f2355(34.0, c2_21661, l_22804, draw4_22805);
(void)({ const Value t38589[] = {Value(function(w2356, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t38589, uint32_t(1)); });
if (truthy(line11_22806)) {
(void)f2355(1000000000.0, c2_21661, l_22804, draw4_22805);
}
return undefined;
}
// turn7 63032
Value f2527(Value key7_24088, Value rate_24089, Box* gone__21677) { 
return ({ const Value t42109 = gone__21677->v; ({ const Value t42110[] = {key7_24088, rate_24089}; invoke(t42109, NM(391), SITE(26648), t42110, uint32_t(2)); }); });
}
Value w2527(const Call& c) { (void)c; Box* gone__21677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2527(c[0], c[1], gone__21677)); }
// coastOf 63132
Value f2568(double X_24186, Box* s2_21684, Box* coasts_21775) { 
if (less(Value(X_24186), s2_21684->v, 1)) {
{
{ Value i_24187 = lengthOf(get(coasts_21775->v, NM(204), SITE(26702)), SITE(26703));
for (; truthy(({ const double t42224 = num(i_24187); i_24187 = Value((t42224 - 1.0)); t42224; })); ) {
if (less(({ Value t42225 = get(coasts_21775->v, NM(204), SITE(26704)); element(t42225, i_24187); }), Value(X_24186), 0)) {
return (less(({ Value t42227 = get(coasts_21775->v, NM(204), SITE(26706)); element(t42227, i_24187); }), s2_21684->v, 1) ? ({ Value t42226 = get(coasts_21775->v, NM(204), SITE(26705)); element(t42226, i_24187); }) : null);
}
} }
}
} else {
for (Walk t42228(get(coasts_21775->v, NM(204), SITE(26707))); t42228.next();) { Value q2_24188 = t42228.now();
if (less(q2_24188, Value(X_24186), 1)) {
return (less(q2_24188, s2_21684->v, 0) ? q2_24188 : null);
}
}
}
return null;
}
// draw 63580
Value w2590(const Call& c) { (void)c;   const Value b_24282 = c.fn->held_()[0]; const Value st6_21664 = c.fn->held_()[1]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f193(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), b_24282);
}
// function 67479
Value w2661(const Call& c) { (void)c;   const Value q2_24689 = c.fn->held_()[0]; const double per_24642 = num(c.fn->held_()[1]);  Value o_24690 = c[0]; 
return ({ const Value t42960 = ({ const Value t42958 = ({ const bool t42956 = !equal(o_24690, q2_24689); !t42956 ? Value(t42956) : get(o_24690, NM(1609), SITE(27275)); }); !truthy(t42958) ? t42958 : Value((std::fabs(({ Value t42957 = get(o_24690, NM(78), SITE(27276)); (num(t42957) - num(get(q2_24689, NM(78), SITE(27277)))); })) < (13.5 * per_24642))); }); !truthy(t42960) ? t42960 : Value(({ Value t42959 = get(o_24690, NM(158), SITE(27278)); less(t42959, get(q2_24689, NM(158), SITE(27279)), 1); })); });
}
// roof6 72666
Value f2804(Value q2_25657, Value K2_25638, Value css12_25644, Value mixc17_25645, Value o_25642, Value L5_25646) { 
return (less(get(K2_25638, NM(358), SITE(28491)), Value(0.3), 1) ? f2803(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646) : ({ const Value t44884[] = {({ const Value t44885[] = {({ const Value t44886 = K2_25638; ({ const Value t44887[] = {get(o_25642, NM(139), SITE(28486)), ({ const Value t44888 = L5_25646; ({ const Value t44889[] = {q2_25657}; invoke(t44888, NM(405), SITE(28487), t44889, uint32_t(1)); }); })}; invoke(t44886, NM(313), SITE(28488), t44887, uint32_t(2)); }); }), get(L5_25646, NM(79), SITE(28489)), Value((0.5 * (1.0 - num(get(L5_25646, NM(293), SITE(28490))))))}; call(mixc17_25645, undefined, t44885, uint32_t(3)); })}; call(css12_25644, undefined, t44884, uint32_t(1)); }));
}
// parapet 73858
Value f2867(Value K2_26037) { Globals& G = *now_; 
if (truthy(({ const bool t45732 = !(equal(get(({ Value t45730 = get(K2_26037, NM(400), SITE(28966)); element(t45730, get(K2_26037, NM(401), SITE(28967))); }), NM(1641), SITE(28968)), TX(2082)) || equal(get(({ Value t45731 = get(K2_26037, NM(400), SITE(28969)); element(t45731, get(K2_26037, NM(403), SITE(28970))); }), NM(1641), SITE(28971)), TX(2082))); t45732 ? Value(t45732) : get(K2_26037, NM(155), SITE(28972)); }))) {
return undefined;
}
const Value t45733 = K2_26037; needObject(t45733); Value c2_26038 = get(t45733, NM(160), SITE(28973)); Value css12_26039 = get(t45733, NM(263), SITE(28974)); Value mixc17_26040 = get(t45733, NM(264), SITE(28975)); Value L5_26041 = get(t45733, NM(192), SITE(28976)); Value world_26042 = get(t45733, NM(150), SITE(28977)); Value sd_26043 = get(world_26042, NM(137), SITE(28978)); double z_26044 = 41.6; double m3_26045 = ({ Value t45734 = get(K2_26037, NM(202), SITE(28979)); (num(t45734) / num(add(Value(z_26044), get(K2_26037, NM(314), SITE(28980))))); }); Value xl_26046 = ({ const Value t45735 = K2_26037; ({ const Value t45736[] = {get(K2_26037, NM(78), SITE(28981)), Value(z_26044)}; invoke(t45735, NM(323), SITE(28982), t45736, uint32_t(2)); }); }); double a2_26047 = (std::floor((({ Value t45737 = get(K2_26037, NM(78), SITE(28983)); (num(t45737) - ((num(xl_26046) - num(get(get(K2_26037, NM(113), SITE(28984)), NM(7), SITE(28985)))) / m3_26045)); }) / 1.6)) - 1.0); double b_26048 = (std::ceil((num(({ Value t45738 = get(K2_26037, NM(78), SITE(28986)); add(t45738, Value(((num(get(K2_26037, NM(327), SITE(28987))) - num(xl_26046)) / m3_26045))); })) / 1.6)) + 1.0); Value on13_26049 = ({ const Value t45739[] = {K2_26037, TX(2081)}; call(G.share4_2492, undefined, t45739, uint32_t(2)); }); Value col_26050 = ({ const Value t45740 = L5_26041; ({ const Value t45741[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t45740, NM(297), SITE(28988), t45741, uint32_t(1)); }); }); Value l_26051 = Value(array());

{ double j_26065 = a2_26047;
for (; (j_26065 <= b_26048); (j_26065 = (j_26065 + 1.0))) {
{
double X_26066 = (j_26065 * 1.6);
if ((((less(({ const Value t45743[] = {sd_26043, Value(X_26066)}; call(G.edge5_2489, undefined, t45743, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t45744[] = {Value(X_26066)}; call(on13_26049, undefined, t45744, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t45745 = K2_26037; ({ const Value t45746[] = {Value(X_26066), Value(20.0)}; invoke(t45745, NM(332), SITE(28989), t45746, uint32_t(2)); }); }))) || less(({ const Value t45747[] = {sd_26043, Value(1760.0), Value(std::floor((X_26066 / 46.0)))}; call(G.hash_264, undefined, t45747, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2868(l_26051, c2_26038, css12_26039, mixc17_26040, col_26050, L5_26041, K2_26037, m3_26045, sd_26043);
continue;
}
}
(void)({ const Value t45748 = l_26051; ({ const Value t45749[] = {listed({({ const Value t45750 = K2_26037; ({ const Value t45751[] = {Value(X_26066), Value(z_26044)}; invoke(t45750, NM(323), SITE(28990), t45751, uint32_t(2)); }); }), ({ const Value t45752 = K2_26037; ({ const Value t45753[] = {({ const Value t45754 = world_26042; ({ const Value t45755[] = {Value(X_26066)}; invoke(t45754, NM(42), SITE(28991), t45755, uint32_t(1)); }); }), Value(z_26044)}; invoke(t45752, NM(324), SITE(28992), t45753, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t45756[] = {sd_26043, Value(1761.0), Value(j_26065)}; call(G.hash_264, undefined, t45756, uint32_t(3)); })))) * m3_26045)), Value(j_26065)})}; invoke(t45748, NM(2), SITE(28993), t45749, uint32_t(1)); }); });
}
} }
(void)f2868(l_26051, c2_26038, css12_26039, mixc17_26040, col_26050, L5_26041, K2_26037, m3_26045, sd_26043);
return undefined;
}
// kraalRing 78493
Value f2918(Value K2_26347, Value P15_26348, Value mat5_26349, double x_26350, double r_26351, Value s2_26352) { 
Value wood5_26353 = ({ const Value t46500[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_26349, undefined, t46500, uint32_t(1)); });
return made(SHAPE(506), {Value(function(w2920, "back", 0, {Value(x_26350), Value(r_26351), s2_26352, P15_26348, wood5_26353}, 2)), Value(function(w2921, "front", 0, {Value(x_26350), Value(r_26351), s2_26352, P15_26348, wood5_26353}, 2))});
}
// l 78494
Value f2919(double y_26355, double k_26356, double x_26350, double r_26351, Value s2_26352, Value P15_26348, Value wood5_26353) { Globals& G = *now_; 
Value t_26357 = Value(array());
{ double i_26358 = 0.0;
for (; (i_26358 <= 18.0); (i_26358 = (i_26358 + 1.0))) {
{
double u_26359 = (((i_26358 / 18.0) * 2.0) - 1.0); double a2_26360 = (x_26350 + (u_26359 * r_26351));
(void)({ const Value t46502 = t_26357; ({ const Value t46503[] = {listed({listed({Value((a2_26360 + (0.2 * (num(({ const Value t46504[] = {s2_26352, Value(i_26358), Value(k_26356)}; call(G.hash_264, undefined, t46504, uint32_t(3)); })) - 0.5)))), Value((y_26355 * (1.0 - (u_26359 * u_26359))))}), listed({Value((a2_26360 + (0.35 * (num(({ const Value t46505[] = {s2_26352, Value(i_26358), Value((k_26356 + 1.0))}; call(G.hash_264, undefined, t46505, uint32_t(3)); })) - 0.5)))), Value((((y_26355 * (1.0 - (u_26359 * u_26359))) + 1.0) + (0.4 * num(({ const Value t46506[] = {s2_26352, Value(i_26358), Value((k_26356 + 2.0))}; call(G.hash_264, undefined, t46506, uint32_t(3)); })))))})})}; invoke(t46502, NM(2), SITE(29448), t46503, uint32_t(1)); }); });
}
} }
(void)({ const Value t46507 = P15_26348; ({ const Value t46508[] = {t_26357, wood5_26353, Value(Jmax(1.0, (0.1 * num(get(P15_26348, NM(265), SITE(29449))))))}; invoke(t46507, NM(276), SITE(29450), t46508, uint32_t(3)); }); });
(void)({ const Value t46509 = P15_26348; ({ const Value t46510[] = {listed({listed({listed({Value((x_26350 - r_26351)), Value(0.7)}), listed({Value((x_26350 - (r_26351 * 0.5))), Value((0.7 + (y_26355 * 0.75)))}), listed({Value(x_26350), Value((0.7 + y_26355))}), listed({Value((x_26350 + (r_26351 * 0.5))), Value((0.7 + (y_26355 * 0.75)))}), listed({Value((x_26350 + r_26351)), Value(0.7)})})}), wood5_26353, Value(Jmax(1.0, (0.09 * num(get(P15_26348, NM(265), SITE(29451))))))}; invoke(t46509, NM(276), SITE(29452), t46510, uint32_t(3)); }); });
return undefined;
}
// function 81166
Value w3006(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0];  Value __27029 = c[0]; Value e_27030 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_26995, Value(0.8))) * num(e_27030)) / 17.0))), Value(2.72)}), listed({Value(((num(w_26995) * num(e_27030)) / 17.0)), Value(3.28)})});
}
// backs 81235
Value f3011(Value K2_27039, Value zr_27040, Value i0_27041, Value N9_27042, Value dx_27043, Value houses3_27044) { Globals& G = *now_; 
Value at18_27045 = element(made(SHAPE(514), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27040);
if (!truthy(at18_27045)) {
return undefined;
}
const Value t47939 = listOf(at18_27045); Value z_27046 = element(t47939, 0.0); Value G21_27047 = element(t47939, 1.0); Value n3_27048 = element(t47939, 2.0); const Value t47940 = K2_27039; needObject(t47940); Value world_27049 = get(t47940, NM(150), SITE(30327)); double m3_27050 = ({ Value t47941 = get(K2_27039, NM(202), SITE(30328)); (num(t47941) / num(add(z_27046, get(K2_27039, NM(314), SITE(30329))))); }); Value xl_27051 = ({ const Value t47942 = K2_27039; ({ const Value t47943[] = {get(K2_27039, NM(78), SITE(30330)), z_27046}; invoke(t47942, NM(323), SITE(30331), t47943, uint32_t(2)); }); }); double a2_27052 = (std::floor((({ Value t47944 = get(K2_27039, NM(78), SITE(30332)); (num(t47944) - ((num(xl_27051) - num(get(get(K2_27039, NM(113), SITE(30333)), NM(7), SITE(30334)))) / m3_27050)); }) / num(G21_27047))) - 1.0); double b_27053 = (std::ceil((num(({ Value t47945 = get(K2_27039, NM(78), SITE(30335)); add(t47945, Value(((num(get(K2_27039, NM(327), SITE(30336))) - num(xl_27051)) / m3_27050))); })) / num(G21_27047))) + 1.0); Value mat5_27054 = Value(function(w3012, "mat5", 1, {K2_27039, z_27046}, 2)); Value ink2_27055 = ({ const Value t47946 = K2_27039; ({ const Value t47947[] = {get(K2_27039, NM(49), SITE(30337)), Value(0.55)}; invoke(t47946, NM(263), SITE(30338), t47947, uint32_t(2)); }); });
(void)({ const double t47948 = 0.8; set(get(K2_27039, NM(160), SITE(30339)), NM(183), Value(t47948), SITE(30340)); t47948; });
(void)({ const Value t47949 = ink2_27055; set(get(K2_27039, NM(160), SITE(30341)), NM(179), t47949, SITE(30342)); t47949; });
{ Box* i_27057 = box(Value(a2_27052));
for (bool t47950 = false;; t47950 = true) { if (t47950) { i_27057 = box(i_27057->v); (i_27057->v = Value((num(i_27057->v) + 1.0)));
 } if (!less(i_27057->v, Value(b_27053), 2)) break;
{
Value r_27058 = Value(function(w3013, "r", 1, {world_27049, n3_27048, Value(reinterpret_cast<uint64_t>(i_27057), 0)}, 2)); double X_27059 = (num(({ Value t47951 = i_27057->v; add(t47951, Value((0.6 * num(f3013(Value(0.0), world_27049, n3_27048, i_27057))))); })) * num(G21_27047)); Value look7_27060 = ({ Value t47954 = get(K2_27039, NM(400), SITE(30343)); element(t47954, get(({ const Value t47952 = world_27049; ({ const Value t47953[] = {Value(X_27059)}; invoke(t47952, NM(118), SITE(30344), t47953, uint32_t(1)); }); }), NM(120), SITE(30345))); });
if (((!truthy(get(look7_27060, NM(1656), SITE(30346))) || !truthy(({ const Value t47955 = listed({TX(2124), TX(2125), ({ 0.0; undefined; })}); ({ const Value t47956[] = {get(look7_27060, NM(122), SITE(30347))}; invoke(t47955, NM(306), SITE(30348), t47956, uint32_t(1)); }); }))) || ({ Value t47957 = f3013(Value(1.0), world_27049, n3_27048, i_27057); less(t47957, Value((truthy(get(look7_27060, NM(122), SITE(30349))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t47964 = (!truthy(({ const Value t47958 = get(K2_27039, NM(218), SITE(30350)); ({ const Value t47959[] = {Value(function(w3014, "", 1, {Value(X_27059)}, 2))}; invoke(t47958, NM(56), SITE(30351), t47959, uint32_t(1)); }); })) || !truthy(({ const Value t47960 = K2_27039; ({ const Value t47961[] = {Value(X_27059), Value(20.0)}; invoke(t47960, NM(332), SITE(30352), t47961, uint32_t(2)); }); }))); t47964 ? Value(t47964) : ({ const Value t47962 = get(K2_27039, NM(218), SITE(30353)); ({ const Value t47963[] = {Value(function(w3015, "", 1, {z_27046, Value(X_27059)}, 2))}; invoke(t47962, NM(56), SITE(30354), t47963, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27061 = ({ const Value t47965[] = {K2_27039, ({ const Value t47966 = K2_27039; ({ const Value t47967[] = {Value(X_27059), z_27046}; invoke(t47966, NM(323), SITE(30355), t47967, uint32_t(2)); }); }), add(({ const Value t47968 = K2_27039; ({ const Value t47969[] = {({ const Value t47970 = get(K2_27039, NM(79), SITE(30356)); ({ const Value t47971[] = {Value((X_27059 + 4.0)), z_27046}; invoke(t47970, NM(54), SITE(30357), t47971, uint32_t(2)); }); }), z_27046}; invoke(t47968, NM(324), SITE(30358), t47969, uint32_t(2)); }); }), Value(2.0)), Value(m3_27050), ink2_27055}; call(G.pen4_2359, undefined, t47965, uint32_t(5)); });
(void)({ const Value t47972[] = {K2_27039, P15_27061, mat5_27054, get(look7_27060, NM(122), SITE(30359)), add(Value((double(i32(num(i_27057->v)) & i32(1023.0)) * 3.0)), n3_27048), r_27058}; call(houses3_27044, undefined, t47972, uint32_t(6)); });
}
} }
return undefined;
}
// h4 84071
Value f3108(double X_27864, Value dx_27848, Value i0_27845, Value N9_27846, Value Y_27850) { Globals& G = *now_; 
Value u_27865 = ({ const Value t49781[] = {Value(((X_27864 / num(dx_27848)) - num(i0_27845))), Value(0.0), Value((num(N9_27846) - 1.001))}; call(G.clamp4_260, undefined, t49781, uint32_t(3)); }); double j_27866 = double(i32(num(u_27865)) | i32(0.0));
return ({ const Value t49782[] = {element(Y_27850, j_27866), element(Y_27850, (j_27866 + 1.0)), Value((num(u_27865) - j_27866))}; call(G.mix3_261, undefined, t49782, uint32_t(3)); });
}
// either3 84223
Value f3120(Value k_27978, Value A3_27975, Value B13_27976) { 
return ({ const Value t49909 = element(A3_27975, k_27978); truthy(t49909) ? t49909 : element(B13_27976, k_27978); });
}
// oldbridge 90140
Value f3210(Value K2_28815) { Globals& G = *now_; 
const Value t51727 = K2_28815; needObject(t51727); Value c2_28816 = get(t51727, NM(160), SITE(32435)); Value css12_28817 = get(t51727, NM(263), SITE(32436)); Value mixc17_28818 = get(t51727, NM(264), SITE(32437)); Value L5_28819 = get(t51727, NM(192), SITE(32438)); Value PX_28820 = get(t51727, NM(323), SITE(32439)); Value PY_28821 = get(t51727, NM(324), SITE(32440)); Value f3_28822 = get(t51727, NM(202), SITE(32441)); Value dz_28823 = get(t51727, NM(314), SITE(32442)); Value box11_28824 = get(t51727, NM(113), SITE(32443)); Value right2_28825 = get(t51727, NM(327), SITE(32444)); double z_28826 = 104.0; double m3_28827 = (num(f3_28822) / num(add(Value(z_28826), dz_28823))); double deck4_28828 = 4.6; double G21_28829 = 13.0; Value near__28830 = ({ const Value t51728 = get(K2_28815, NM(218), SITE(32445)); ({ const Value t51729[] = {Value(function(w3211, "", 1, {}, 2))}; invoke(t51728, NM(53), SITE(32446), t51729, uint32_t(1)); }); });
if (!truthy(lengthOf(near__28830, SITE(32447)))) {
return undefined;
}
for (Walk t51730(near__28830); t51730.next();) { Value b_28832 = t51730.now();
{
double a0_28833 = ({ Value t51734 = add(get(b_28832, NM(78), SITE(32448)), Value(40.0)); Jmax(num(t51734), (num(({ Value t51733 = get(K2_28815, NM(78), SITE(32449)); add(t51733, Value((({ Value t51732 = get(box11_28824, NM(7), SITE(32450)); (num(t51732) - num(({ const Value t51731[] = {get(K2_28815, NM(78), SITE(32451)), Value(z_28826)}; call(PX_28820, undefined, t51731, uint32_t(2)); }))); }) / m3_28827))); })) - 20.0)); }); double b0_28834 = ({ double t51737 = (num(get(b_28832, NM(76), SITE(32452))) - 40.0); Jmin(t51737, num(add(({ Value t51736 = get(K2_28815, NM(78), SITE(32453)); add(t51736, Value(((num(right2_28825) - num(({ const Value t51735[] = {get(K2_28815, NM(78), SITE(32454)), Value(z_28826)}; call(PX_28820, undefined, t51735, uint32_t(2)); }))) / m3_28827))); }), Value(20.0)))); });
if ((b0_28834 <= a0_28833)) {
continue;
}
Value gone2_28835 = ({ Value t51740 = get(b_28832, NM(78), SITE(32455)); add(t51740, Value(({ Value t51739 = get(b_28832, NM(59), SITE(32456)); (num(t51739) * (0.38 + (0.24 * num(({ const Value t51738[] = {Value(double(i32(num(get(b_28832, NM(78), SITE(32457)))) | i32(0.0))), Value(9.0)}; call(G.hash_264, undefined, t51738, uint32_t(2)); }))))); }))); }); Value col_28837 = ({ const Value t51741 = K2_28815; ({ const Value t51742[] = {Value(z_28826), ({ const Value t51743 = L5_28819; ({ const Value t51744[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t51743, NM(297), SITE(32458), t51744, uint32_t(1)); }); })}; invoke(t51741, NM(313), SITE(32459), t51742, uint32_t(2)); }); }); Value y_28838 = ({ const Value t51745[] = {Value(deck4_28828), Value(z_28826)}; call(PY_28821, undefined, t51745, uint32_t(2)); }); Value y02_28839 = ({ const Value t51746[] = {Value(0.0), Value(z_28826)}; call(PY_28821, undefined, t51746, uint32_t(2)); });
(void)({ const Value t51747 = c2_28816; invoke(t51747, NM(180), SITE(32460), nullptr, uint32_t(0)); });
{ double i_28841 = std::floor((a0_28833 / G21_28829));
for (; (i_28841 <= (b0_28834 / G21_28829)); (i_28841 = (i_28841 + 1.0))) {
{
double X_28842 = (i_28841 * G21_28829);
if ((less(Value(X_28842), add(get(b_28832, NM(78), SITE(32461)), Value(40.0)), 0) || (X_28842 > (num(get(b_28832, NM(76), SITE(32462))) - 40.0)))) {
continue;
}
Value x_28843 = ({ const Value t51749[] = {Value(X_28842), Value(z_28826)}; call(PX_28820, undefined, t51749, uint32_t(2)); }); double w_28844 = (1.5 * m3_28827);
if (!f3212(X_28842, gone2_28835, G21_28829)) {
(void)({ const Value t51750 = c2_28816; ({ const Value t51751[] = {Value((num(x_28843) - (w_28844 / 2.0))), add(y_28838, Value((0.9 * m3_28827))), Value(w_28844), Value(((num(y02_28839) - num(y_28838)) - (0.9 * m3_28827)))}; invoke(t51750, NM(245), SITE(32463), t51751, uint32_t(4)); }); });
} else {
(void)({ const Value t51752 = c2_28816; ({ const Value t51753[] = {Value((num(x_28843) - (w_28844 / 2.0))), add(y_28838, Value((2.6 * m3_28827))), Value(w_28844), Value(((num(y02_28839) - num(y_28838)) - (2.6 * m3_28827)))}; invoke(t51752, NM(245), SITE(32464), t51753, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t51756 = ({ const Value t51754[] = {({ const Value t51755[] = {col_28837, G.BLACK15_2943, Value(0.22)}; call(mixc17_28818, undefined, t51755, uint32_t(3)); })}; call(css12_28817, undefined, t51754, uint32_t(1)); }); set(c2_28816, NM(27), t51756, SITE(32465)); t51756; });
(void)({ const Value t51757 = c2_28816; invoke(t51757, NM(182), SITE(32466), nullptr, uint32_t(0)); });
(void)({ const Value t51759 = ({ const Value t51758[] = {get(K2_28815, NM(49), SITE(32467)), Value(0.5)}; call(css12_28817, undefined, t51758, uint32_t(2)); }); set(c2_28816, NM(179), t51759, SITE(32468)); t51759; });
(void)({ const double t51760 = 0.8; set(c2_28816, NM(183), Value(t51760), SITE(32469)); t51760; });
(void)({ const Value t51761 = c2_28816; invoke(t51761, NM(184), SITE(32470), nullptr, uint32_t(0)); });
(void)({ const Value t51762 = c2_28816; invoke(t51762, NM(180), SITE(32471), nullptr, uint32_t(0)); });
for (Walk t51763(listed({listed({Value(a0_28833), Value(Jmin(b0_28834, (num(gone2_28835) - (G21_28829 * 1.5))))}), listed({Value(Jmax(a0_28833, num(add(gone2_28835, Value((G21_28829 * 1.5)))))), Value(b0_28834)})})); t51763.next();) { const Value t51764 = listOf(t51763.now()); Value p_28845 = element(t51764, 0.0); Value q2_28846 = element(t51764, 1.0);
if (less(q2_28846, p_28845, 1)) {
(void)({ const Value t51765 = c2_28816; ({ const Value t51766[] = {({ const Value t51767[] = {p_28845, Value(z_28826)}; call(PX_28820, undefined, t51767, uint32_t(2)); }), y_28838, Value(((num(q2_28846) - num(p_28845)) * m3_28827)), Value((1.0 * m3_28827))}; invoke(t51765, NM(245), SITE(32472), t51766, uint32_t(4)); }); });
}
}
(void)({ const Value t51769 = ({ const Value t51768[] = {col_28837}; call(css12_28817, undefined, t51768, uint32_t(1)); }); set(c2_28816, NM(27), t51769, SITE(32473)); t51769; });
(void)({ const Value t51770 = c2_28816; invoke(t51770, NM(182), SITE(32474), nullptr, uint32_t(0)); });
(void)({ const Value t51771 = c2_28816; invoke(t51771, NM(184), SITE(32475), nullptr, uint32_t(0)); });
(void)({ const Value t51772 = c2_28816; invoke(t51772, NM(180), SITE(32476), nullptr, uint32_t(0)); });
{ double i_28847 = std::floor((a0_28833 / 6.5));
for (; (i_28847 <= (b0_28834 / 6.5)); (i_28847 = (i_28847 + 1.0))) {
{
double X_28848 = (i_28847 * 6.5);
if ((((f3212(X_28848, gone2_28835, G21_28829) || f3212((X_28848 + 6.5), gone2_28835, G21_28829)) || less(Value(X_28848), add(get(b_28832, NM(78), SITE(32477)), Value(40.0)), 0)) || (X_28848 > (num(get(b_28832, NM(76), SITE(32478))) - 46.0)))) {
continue;
}
Value x_28849 = ({ const Value t51774[] = {Value(X_28848), Value(z_28826)}; call(PX_28820, undefined, t51774, uint32_t(2)); }); Value x2_28850 = ({ const Value t51775[] = {Value((X_28848 + 6.5)), Value(z_28826)}; call(PX_28820, undefined, t51775, uint32_t(2)); });
(void)({ const Value t51776 = c2_28816; ({ const Value t51777[] = {x_28849, y_28838}; invoke(t51776, NM(187), SITE(32479), t51777, uint32_t(2)); }); });
(void)({ const Value t51778 = c2_28816; ({ const Value t51779[] = {x_28849, Value((num(y_28838) - (1.1 * m3_28827)))}; invoke(t51778, NM(186), SITE(32480), t51779, uint32_t(2)); }); });
(void)({ const Value t51780 = c2_28816; ({ const Value t51781[] = {x_28849, Value((num(y_28838) - (1.0 * m3_28827)))}; invoke(t51780, NM(187), SITE(32481), t51781, uint32_t(2)); }); });
(void)({ const Value t51782 = c2_28816; ({ const Value t51783[] = {x2_28850, Value((num(y_28838) - (1.0 * m3_28827)))}; invoke(t51782, NM(186), SITE(32482), t51783, uint32_t(2)); }); });
(void)({ const Value t51784 = c2_28816; ({ const Value t51785[] = {x_28849, Value((num(y_28838) - (0.55 * m3_28827)))}; invoke(t51784, NM(187), SITE(32483), t51785, uint32_t(2)); }); });
(void)({ const Value t51786 = c2_28816; ({ const Value t51787[] = {x2_28850, Value((num(y_28838) - (0.55 * m3_28827)))}; invoke(t51786, NM(186), SITE(32484), t51787, uint32_t(2)); }); });
}
} }
(void)({ const Value t51792 = ({ const Value t51788[] = {({ const Value t51789[] = {({ const Value t51790 = L5_28819; ({ const Value t51791[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t51790, NM(297), SITE(32485), t51791, uint32_t(1)); }); }), get(L5_28819, NM(49), SITE(32486)), Value(0.3)}; call(mixc17_28818, undefined, t51789, uint32_t(3)); }), Value(0.75)}; call(css12_28817, undefined, t51788, uint32_t(2)); }); set(c2_28816, NM(179), t51792, SITE(32487)); t51792; });
(void)({ const double t51793 = 0.9; set(c2_28816, NM(183), Value(t51793), SITE(32488)); t51793; });
(void)({ const Value t51794 = c2_28816; invoke(t51794, NM(184), SITE(32489), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge7 97527
Value f3373(double d2_30235, double n3_30223, double i0_30222, double dx_30221, Value ys_30225, Value c2_30214, double top3_30224, Value Q6_30210, Value z_30211, Value bottom2_30228, Value PX_30217) { Globals& G = *now_; 
{ double i_30236 = 0.0;
for (; (i_30236 < n3_30223); (i_30236 = (i_30236 + 1.0))) {
{
double X_30237 = ((i0_30222 + i_30236) * dx_30221); Value y_30238 = element(ys_30225, i_30236);
(void)({ const Value t54895 = c2_30214; const Value t54896 = element(t54895, (truthy(i_30236) ? TX(116) : TX(117))); ({ const Value t54897[] = {f3372(i_30236, PX_30217, i0_30222, dx_30221, z_30211), (less(y_30238, Value(top3_30224), 2) ? Value(top3_30224) : (less(({ const Value t54899 = Q6_30210; ({ const Value t54900[] = {Value(X_30237), z_30211}; invoke(t54899, NM(279), SITE(34349), t54900, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_30228 : Value((num(y_30238) - (d2_30235 * (1.0 + (0.7 * num(({ const Value t54898[] = {get(Q6_30210, NM(137), SITE(34348)), Value(7201.0), Value((X_30237 / (9.0 + (num(z_30211) * 0.04))))}; call(G.noise_265, undefined, t54898, uint32_t(3)); })))))))))}; call(t54896, t54895, t54897, uint32_t(2)); }); });
}
} }
return undefined;
}
// t 97709
Value f3385(Value q2_30363, Value K2_30353, Value n3_30361) { Globals& G = *now_; 
Value v_30364 = ({ const Value t55194[] = {q2_30363}; call(G.hx5_3212, undefined, t55194, uint32_t(1)); });
return ({ const Value t55195 = K2_30353; ({ const Value t55196[] = {({ const Value t55197 = K2_30353; ({ const Value t55198[] = {({ const Value t55199 = K2_30353; ({ const Value t55200[] = {({ const Value t55201 = get(K2_30353, NM(192), SITE(34555)); ({ const Value t55202[] = {v_30364}; invoke(t55201, NM(297), SITE(34556), t55202, uint32_t(1)); }); }), listed({Value(((num(element(v_30364, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_30364, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_30364, 2.0)) * 0.68) + 3.0))}), n3_30361}; invoke(t55199, NM(264), SITE(34557), t55200, uint32_t(3)); }); }), get(get(K2_30353, NM(192), SITE(34558)), NM(79), SITE(34559)), Value(0.06)}; invoke(t55197, NM(264), SITE(34560), t55198, uint32_t(3)); }); })}; invoke(t55195, NM(263), SITE(34561), t55196, uint32_t(1)); }); });
}
Value w3385(const Call& c) { (void)c; const Value K2_30353 = c.fn->held_()[0]; const Value n3_30361 = c.fn->held_()[1]; return Value(f3385(c[0], K2_30353, n3_30361)); }
// at18 101476
Value f3665(double p_32293, Value q2_32294, double x_32283, double u_32289, double v_32290, Value y_32284) { 
return listed({Value(((x_32283 + (p_32293 * u_32289)) - (num(q2_32294) * v_32290))), ({ Value t59609 = add(y_32284, Value((p_32293 * v_32290))); add(t59609, Value((num(q2_32294) * u_32289))); })});
}
// function 102870
Value w3689(const Call& c) { (void)c;     Value q2_32450 = c[0]; 
return Value((truthy(get(q2_32450, NM(1733), SITE(37446))) ? 1.0 : 0.0));
}
// wob 103077
double f3707(Value i_32604, Value sd_32568, Value n3_32551, Value i0_32553, Value dx_32556, Value z_32552) { Globals& G = *now_; 
return (0.35 * num(({ const Value t60246[] = {sd_32568, add(Value(3510.0), n3_32551), Value(({ double t60247 = (num(add(i0_32553, i_32604)) * num(dx_32556)); (t60247 / (30.0 + (num(z_32552) * 0.1))); }))}; call(G.noise_265, undefined, t60246, uint32_t(3)); })));
}
// function 103142
Value w3717(const Call& c) { (void)c;   const Value B13_32666 = c.fn->held_()[0]; const Value z_32636 = c.fn->held_()[1];  Value q2_32688 = c[0]; 
return listed({get(q2_32688, NM(78), SITE(37741)), Value(({ double t60478 = ((num(({ const Value t60477 = ({ Value t60475; t60475 = element(({ const Value t60476 = element(B13_32666, get(q2_32688, NM(116), SITE(37742))); if (t60476.none()) goto L60474; get(t60476, NM(198), SITE(37743)); }), 0.0); L60474: t60475; }); truthy(t60477) ? t60477 : Value(30.0); })) / 2.0) + 8.0); (t60478 + (num(z_32636) * 0.06)); }))});
}
// hides 103156
Value f3721(double X_32703, Value PY_32649, Value R22_32673, Value land2_32648, Value n22_32672, Value K2_32634, double dx2_32671, Value z2_32670, Value z_32636, Value p0_32674) { 
return add(({ const Value t60484[] = {({ Value t60487 = get(R22_32673, NM(203), SITE(37750)); element(t60487, ({ const Value t60485 = land2_32648; ({ const Value t60486[] = {n22_32672, get(K2_32634, NM(202), SITE(37751)), Value(Jround((num(f3720(X_32703, K2_32634, z_32636, p0_32674, z2_32670)) / dx2_32671)))}; invoke(t60485, NM(1436), SITE(37752), t60486, uint32_t(3)); }); })); }), z2_32670}; call(PY_32649, undefined, t60484, uint32_t(2)); }), Value(2.0));
}
// mist3 103243
Value f3724(Value K2_32740, Value n3_32741, Value z_32742, Value i0_32743, Value N9_32744, Value x02_32745, Value dx_32746, Value SP_32747, Value Y_32748) { Globals& G = *now_; 
const Value t60507 = K2_32740; needObject(t60507); Value c2_32749 = get(t60507, NM(160), SITE(37754)); Value L5_32750 = get(t60507, NM(192), SITE(37755)); Value css12_32751 = get(t60507, NM(263), SITE(37756)); Value mixc17_32752 = get(t60507, NM(264), SITE(37757)); Value here3_32753 = get(t60507, NM(151), SITE(37758)); Value t_32754 = ({ const Value t60508[] = {K2_32740}; call(G.hourOf_3425, undefined, t60508, uint32_t(1)); }); double dawn_32755 = ({ Value t60511 = ({ const Value t60509[] = {t_32754, Value(3.5), Value(5.8)}; call(G.ease_263, undefined, t60509, uint32_t(3)); }); (num(t60511) * (1.0 - num(({ const Value t60510[] = {t_32754, Value(7.6), Value(10.0)}; call(G.ease_263, undefined, t60510, uint32_t(3)); })))); }); Value sd_32756 = get(get(K2_32740, NM(150), SITE(37759)), NM(137), SITE(37760)); double G21_32757 = (num(z_32742) * 0.6); Value T6_32758 = ({ const Value t60512 = K2_32740; ({ const Value t60513[] = {add(TX(2338), n3_32741), Value(1.2)}; invoke(t60512, NM(391), SITE(37761), t60513, uint32_t(2)); }); });
(void)({ const Value t60514 = c2_32749; invoke(t60514, NM(35), SITE(37762), nullptr, uint32_t(0)); });
(void)({ const Value t60518 = ({ const Value t60515[] = {({ const Value t60516[] = {get(L5_32750, NM(303), SITE(37763)), ({ const Value t60517[] = {get(L5_32750, NM(49), SITE(37764)), G.WHITE26_3416, Value((0.8 * num(get(L5_32750, NM(293), SITE(37765)))))}; call(mixc17_32752, undefined, t60517, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_32750, NM(293), SITE(37766))))))}; call(mixc17_32752, undefined, t60516, uint32_t(3)); })}; call(css12_32751, undefined, t60515, uint32_t(1)); }); set(c2_32749, NM(27), t60518, SITE(37767)); t60518; });
{ Box* i_32759 = box(Value((std::floor((((num(i0_32743) * num(dx_32746)) - num(T6_32758)) / G21_32757)) - 1.0)));
for (bool t60519 = false;; t60519 = true) { if (t60519) { i_32759 = box(i_32759->v); (i_32759->v = Value((num(i_32759->v) + 1.0)));
 } if (!({ Value t60520 = i_32759->v; less(t60520, Value((std::ceil((((num(add(i0_32743, N9_32744)) * num(dx_32746)) - num(T6_32758)) / G21_32757)) + 1.0)), 2); })) break;
{
Value X_32761 = add(Value((num(({ Value t60521 = i_32759->v; add(t60521, f3725(1.0, sd_32756, n3_32741, i_32759)); })) * G21_32757)), T6_32758); double a2_32762 = ({ double t60528 = ({ double t60527 = ({ Value t60525 = ({ const Value t60522 = get(K2_32740, NM(150), SITE(37768)); ({ const Value t60523[] = {X_32761, Value(function(w3726, "", 1, {}, 2))}; invoke(t60522, NM(329), SITE(37769), t60523, uint32_t(2)); }); }); (num(t60525) * ({ double t60524 = ((0.06 + (0.6 * dawn_32755)) + (0.42 * num(get(here3_32753, NM(529), SITE(37770))))); (t60524 + (0.2 * num(get(here3_32753, NM(207), SITE(37771))))); })); }); (t60527 * ({ double t60526 = (0.4 + (0.6 * num(get(L5_32750, NM(293), SITE(37772))))); (t60526 + (0.2 * num(get(L5_32750, NM(351), SITE(37773))))); })); }); (t60528 - (num(f3725(0.0, sd_32756, n3_32741, i_32759)) * 0.5)); });
if ((a2_32762 < 0.04)) {
continue;
}
Value x_32763 = ({ const Value t60529 = K2_32740; ({ const Value t60530[] = {X_32761, z_32742}; invoke(t60529, NM(323), SITE(37774), t60530, uint32_t(2)); }); }); Value j_32764 = ({ const Value t60531[] = {Value(Jround(((num(x_32763) - num(x02_32745)) / num(SP_32747)))), Value(0.0), Value((num(N9_32744) - 1.0))}; call(G.clamp4_260, undefined, t60531, uint32_t(3)); }); double foot8_32765 = ({ Value t60536 = get(K2_32740, NM(321), SITE(37775)); Jmin(num(t60536), num(({ const Value t60532 = K2_32740; ({ const Value t60533[] = {Value((num(({ const Value t60534 = get(K2_32740, NM(150), SITE(37776)); ({ const Value t60535[] = {X_32761}; invoke(t60534, NM(42), SITE(37777), t60535, uint32_t(1)); }); })) - 1.0)), z_32742}; invoke(t60532, NM(324), SITE(37778), t60533, uint32_t(2)); }); }))); }); Value y_32766 = ({ const Value t60537[] = {Value(foot8_32765), element(Y_32748, j_32764), Value((0.15 + (0.4 * num(f3725(2.0, sd_32756, n3_32741, i_32759)))))}; call(G.mix3_261, undefined, t60537, uint32_t(3)); }); double w_32767 = (50.0 + (100.0 * num(f3725(3.0, sd_32756, n3_32741, i_32759)))); double h4_32768 = (4.0 + (6.0 * num(f3725(4.0, sd_32756, n3_32741, i_32759))));
if ((less(x_32763, Value((num(get(get(K2_32740, NM(113), SITE(37779)), NM(7), SITE(37780))) - w_32767)), 0) || less(x_32763, add(get(K2_32740, NM(327), SITE(37781)), Value(w_32767)), 1))) {
continue;
}
for (Walk t60538(listed({Value(1.0), Value(0.7), Value(0.44)})); t60538.next();) { Value q2_32771 = t60538.now();
{
(void)({ const double t60539 = (Jmin(0.5, a2_32762) * 0.4); set(c2_32749, NM(30), Value(t60539), SITE(37782)); t60539; });
(void)({ const Value t60540 = c2_32749; invoke(t60540, NM(180), SITE(37783), nullptr, uint32_t(0)); });
(void)({ const Value t60541 = c2_32749; ({ const Value t60542[] = {Value((num(x_32763) - (w_32767 * num(q2_32771)))), y_32766}; invoke(t60541, NM(187), SITE(37784), t60542, uint32_t(2)); }); });
(void)({ const Value t60543 = c2_32749; ({ const Value t60544[] = {Value((num(x_32763) - ((w_32767 * 0.5) * num(q2_32771)))), Value((num(y_32766) - ((h4_32768 * num(q2_32771)) * 1.3))), add(x_32763, Value(((w_32767 * 0.1) * num(q2_32771)))), Value((num(y_32766) - (h4_32768 * num(q2_32771)))), add(x_32763, Value((w_32767 * num(q2_32771)))), add(y_32766, Value((h4_32768 * 0.15)))}; invoke(t60543, NM(244), SITE(37785), t60544, uint32_t(6)); }); });
(void)({ const Value t60545 = c2_32749; ({ const Value t60546[] = {add(x_32763, Value(((w_32767 * 0.4) * num(q2_32771)))), add(y_32766, Value(((h4_32768 * 0.7) * num(q2_32771)))), Value((num(x_32763) - ((w_32767 * 0.5) * num(q2_32771)))), add(y_32766, Value(((h4_32768 * 0.6) * num(q2_32771)))), Value((num(x_32763) - (w_32767 * num(q2_32771)))), y_32766}; invoke(t60545, NM(244), SITE(37786), t60546, uint32_t(6)); }); });
(void)({ const Value t60547 = c2_32749; invoke(t60547, NM(182), SITE(37787), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t60548 = c2_32749; invoke(t60548, NM(40), SITE(37788), nullptr, uint32_t(0)); });
return undefined;
}
// function 103490
Value w3746(const Call& c) { (void)c;   const Value c2_32882 = c.fn->held_()[0];   
return ({ const Value t60873 = c2_32882; invoke(t60873, NM(182), SITE(38026), nullptr, uint32_t(0)); });
}
// tunnelmouth 105029
Value f3891(Value K2_33926, Value i_33927, Value T6_33928) { Globals& G = *now_; 
Value P15_33929 = ({ const Value t63565[] = {K2_33926, T6_33928}; call(G.at9_3543, undefined, t63565, uint32_t(2)); }); Value f3_33930 = ({ const Value t63566[] = {K2_33926}; call(G.near6_2704, undefined, t63566, uint32_t(1)); }); const Value t63567 = K2_33926; needObject(t63567); Value L5_33931 = get(t63567, NM(192), SITE(39254)); Value n3_33932 = ({ const Value t63568[] = {K2_33926}; call(G.eve3_3436, undefined, t63568, uint32_t(1)); });
(void)({ const Value t63569 = P15_33929; ({ const Value t63570[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t63571 = K2_33926; ({ const Value t63572[] = {({ const Value t63573 = K2_33926; ({ const Value t63574[] = {({ const Value t63575 = K2_33926; ({ const Value t63576[] = {({ const Value t63577 = L5_33931; ({ const Value t63578[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t63577, NM(297), SITE(39255), t63578, uint32_t(1)); }); }), get(L5_33931, NM(303), SITE(39256)), Value(0.3)}; invoke(t63575, NM(264), SITE(39257), t63576, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_33932)))}; invoke(t63573, NM(264), SITE(39258), t63574, uint32_t(3)); }); }), Value(0.9)}; invoke(t63571, NM(263), SITE(39259), t63572, uint32_t(2)); }); })}; invoke(t63569, NM(113), SITE(39260), t63570, uint32_t(5)); }); });
(void)({ const Value t63579 = P15_33929; ({ const Value t63580[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t63581 = K2_33926; ({ const Value t63582[] = {({ const Value t63583 = K2_33926; ({ const Value t63584[] = {({ const Value t63585 = L5_33931; ({ const Value t63586[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t63585, NM(297), SITE(39261), t63586, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_33932))))}; invoke(t63583, NM(264), SITE(39262), t63584, uint32_t(3)); }); })}; invoke(t63581, NM(263), SITE(39263), t63582, uint32_t(1)); }); })}; invoke(t63579, NM(113), SITE(39264), t63580, uint32_t(5)); }); });
(void)({ const Value t63587 = P15_33929; ({ const Value t63588[] = {({ const Value t63589 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t63590[] = {Value(function(w3892, "", 1, {}, 2))}; invoke(t63589, NM(16), SITE(39265), t63590, uint32_t(1)); }); }), ({ const Value t63591[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_33930, undefined, t63591, uint32_t(1)); }), Value(1.0)}; invoke(t63587, NM(276), SITE(39266), t63588, uint32_t(3)); }); });
(void)({ const Value t63592 = P15_33929; ({ const Value t63593[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t63594[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_33930, undefined, t63594, uint32_t(1)); })}; invoke(t63592, NM(113), SITE(39267), t63593, uint32_t(5)); }); });
(void)({ const Value t63595[] = {K2_33926, P15_33929, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2436), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3442, undefined, t63595, uint32_t(9)); });
(void)({ const Value t63596[] = {K2_33926, P15_33929, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2437), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3549, undefined, t63596, uint32_t(8)); });
Value t_33933 = ({ const Value t63597[] = {K2_33926}; call(G.hourOf_3425, undefined, t63597, uint32_t(1)); });
if ((less(t_33933, Value(5.5), 1) || less(t_33933, Value(0.5), 0))) {
{ double e_33935 = 0.0;
for (; (e_33935 < 3.0); (e_33935 = (e_33935 + 1.0))) {
(void)({ const Value t63599[] = {K2_33926, add(get(i_33927, NM(78), SITE(39268)), Value(3.0)), Value((num(get(i_33927, NM(139), SITE(39269))) - 0.5)), Value(({ double t63600 = (num(get(i_33927, NM(137), SITE(39270))) * 5.0); (t63600 + e_33935); })), Value(26.0), Value(1.2)}; call(G.goes_3547, undefined, t63599, uint32_t(6)); });
} }
}
(void)({ const Value t63601[] = {K2_33926, P15_33929, Value((-8.0)), Value(6.5), TX(2378), ({ const Value t63602[] = {get(i_33927, NM(137), SITE(39271)), Value(6.0)}; call(G.mod2_3490, undefined, t63602, uint32_t(2)); })}; call(G.grow2_3477, undefined, t63601, uint32_t(6)); });
return undefined;
}
Value w3891(const Call& c) { (void)c;  return Value(f3891(c[0], c[1], c[2])); }
// lanterngate 105067
Value f3894(Value K2_33953, Value i_33954, Value T6_33955) { Globals& G = *now_; 
Value P15_33956 = ({ const Value t63675[] = {K2_33953, T6_33955}; call(G.at9_3543, undefined, t63675, uint32_t(2)); }); Value s2_33957 = get(i_33954, NM(137), SITE(39298));
(void)f3861(K2_33953, P15_33956, 0.0, 11.6, made(SHAPE(626), {Value(1.0), TX(2442), TX(2443), s2_33957}));
for (Walk t63676(listed({Value((-1.0)), Value(1.0)})); t63676.next();) { Value d_33959 = t63676.now();
{
(void)({ const Value t63677[] = {K2_33953, P15_33956, Value((num(d_33959) * 9.0)), Value(2.4)}; call(G.lantern_3537, undefined, t63677, uint32_t(4)); });
}
}
Value t_33958 = ({ const Value t63678[] = {K2_33953}; call(G.hourOf_3425, undefined, t63678, uint32_t(1)); });
if ((less(t_33958, Value(6.0), 1) && less(t_33958, Value(22.0), 0))) {
{
{ double e_33960 = 0.0;
for (; (e_33960 < 5.0); (e_33960 = (e_33960 + 1.0))) {
(void)({ const Value t63680[] = {K2_33953, get(i_33954, NM(78), SITE(39299)), Value(({ double t63681 = (num(get(i_33954, NM(139), SITE(39300))) - 0.7); (t63681 - (0.2 * Jmod(e_33960, 3.0))); })), Value(({ double t63682 = (num(s2_33957) * 5.0); (t63682 + e_33960); })), Value(24.0), Value((0.7 + (0.1 * e_33960))), ((Jmod(e_33960, 3.0) == 0.0) ? made(SHAPE(625), {TX(2444)}) : Value(object()))}; call(G.goes_3547, undefined, t63680, uint32_t(7)); });
} }
(void)({ const Value t63683[] = {K2_33953, add(get(i_33954, NM(78), SITE(39301)), Value(7.0)), Value((num(get(i_33954, NM(139), SITE(39302))) - 0.7)), Value(2.0), s2_33957, Value(5.0), made(SHAPE(169), {TX(978)})}; call(G.crowd3_3545, undefined, t63683, uint32_t(7)); });
}
}
return undefined;
}
Value w3894(const Call& c) { (void)c;  return Value(f3894(c[0], c[1], c[2])); }
// flag2 105209
Value f3906(Value K2_34068, Value P15_34069, double a2_34070, double h4_34071, Value q2_34072, Value t_34073, Value seed2_34074) { Globals& G = *now_; if (missing(seed2_34074)) seed2_34074 = Value(0.0); 
Value f3_34075 = ({ const Value t63975[] = {K2_34068}; call(G.near6_2704, undefined, t63975, uint32_t(1)); }); double sw_34076 = ({ double t63977 = (0.12 * std::sin(num(add(Value(((num(get(K2_34068, NM(154), SITE(39409))) * 2.1) + (a2_34070 * 1.7))), seed2_34074)))); (t63977 + (num(({ const Value t63976 = get(get(K2_34068, NM(151), SITE(39410)), NM(302), SITE(39411)); truthy(t63976) ? t63976 : Value(0.0); })) * 0.012)); });
(void)({ const Value t63978 = P15_34069; ({ const Value t63979[] = {listed({listed({listed({Value(a2_34070), Value(0.0)}), listed({Value(a2_34070), Value(h4_34071)}), listed({Value((a2_34070 + 0.62)), Value(h4_34071)})})}), ({ const Value t63980[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34075, undefined, t63980, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34069, NM(265), SITE(39412))))))}; invoke(t63978, NM(276), SITE(39413), t63979, uint32_t(3)); }); });
(void)({ const Value t63981 = P15_34069; ({ const Value t63982[] = {listed({listed({Value((a2_34070 + 0.02)), Value((h4_34071 - 0.02))}), listed({Value((a2_34070 + 0.6)), Value((h4_34071 - 0.02))}), listed({Value(((a2_34070 + 0.62) + sw_34076)), Value((h4_34071 * 0.56))}), listed({Value(((a2_34070 + 0.58) + (sw_34076 * 1.7))), Value((h4_34071 * 0.24))}), listed({Value((a2_34070 + 0.03)), Value((h4_34071 * 0.24))})}), ({ const Value t63983[] = {q2_34072}; call(f3_34075, undefined, t63983, uint32_t(1)); })}; invoke(t63981, NM(275), SITE(39414), t63982, uint32_t(2)); }); });
if (truthy(t_34073)) {
(void)({ const Value t63984[] = {K2_34068, P15_34069, t_34073, Value(((a2_34070 + 0.32) + (sw_34076 * 0.5))), Value((h4_34071 * 0.96)), Value(Jmin(0.44, ((h4_34071 * 0.68) / num(lengthOf(({ Arr* t63985 = array(1); spread(t63985, t_34073); Value{t63985}; }), SITE(39415)))))), ({ const Value t63986 = K2_34068; ({ const Value t63987[] = {({ const Value t63988 = K2_34068; ({ const Value t63989[] = {({ const Value t63990 = get(K2_34068, NM(192), SITE(39416)); ({ const Value t63991[] = {(less(({ Value t63993 = ({ Value t63992 = element(q2_34072, 0.0); add(t63992, element(q2_34072, 1.0)); }); add(t63993, element(q2_34072, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE26_3416)}; invoke(t63990, NM(297), SITE(39417), t63991, uint32_t(1)); }); }), get(get(K2_34068, NM(192), SITE(39418)), NM(79), SITE(39419)), Value(0.1)}; invoke(t63988, NM(264), SITE(39420), t63989, uint32_t(3)); }); })}; invoke(t63986, NM(263), SITE(39421), t63987, uint32_t(1)); }); })}; call(G.down2_3435, undefined, t63984, uint32_t(7)); });
}
return undefined;
}
// koinobori 105493
Value f3928(Value K2_34269, Value P15_34270, double a2_34271, double h4_34272, Value s2_34273) { Globals& G = *now_; 
Value f3_34274 = ({ const Value t64670[] = {K2_34269}; call(G.near6_2704, undefined, t64670, uint32_t(1)); }); Value w_34275 = ({ const Value t64671[] = {Value((num(({ const Value t64672 = get(get(K2_34269, NM(151), SITE(39781)), NM(302), SITE(39782)); truthy(t64672) ? t64672 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_260, undefined, t64671, uint32_t(3)); }); Value wheel6_34276 = ({ const Value t64673 = K2_34269; ({ const Value t64674[] = {add(TX(2488), Value(Jmod(num(s2_34273), 9.0))), Value((0.6 + (num(w_34275) * 4.0)))}; invoke(t64673, NM(391), SITE(39783), t64674, uint32_t(2)); }); });
(void)({ const Value t64675 = P15_34270; ({ const Value t64676[] = {listed({listed({listed({Value(a2_34271), Value(0.0)}), listed({Value(a2_34271), Value(h4_34272)})})}), ({ const Value t64677[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_34274, undefined, t64677, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34270, NM(265), SITE(39784))))))}; invoke(t64675, NM(276), SITE(39785), t64676, uint32_t(3)); }); });
(void)({ const Value t64678 = P15_34270; ({ const Value t64679[] = {({ const Value t64680 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64681[] = {Value(function(w3929, "", 1, {Value(a2_34271), wheel6_34276, Value(h4_34272)}, 2))}; invoke(t64680, NM(16), SITE(39786), t64681, uint32_t(1)); }); }), ({ const Value t64682[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_34274, undefined, t64682, uint32_t(1)); }), Value(1.0)}; invoke(t64678, NM(276), SITE(39787), t64679, uint32_t(3)); }); });
(void)({ const Value t64683 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t64684[] = {Value(function(w3930, "", 2, {Value(h4_34272), w_34275, K2_34269, s2_34273, Value(a2_34271), P15_34270, f3_34274}, 2))}; invoke(t64683, NM(21), SITE(39788), t64684, uint32_t(1)); }); });
return undefined;
}
// h4 109819
Value f3998(double e_34856, Value sd_34813, double k_34827) { Globals& G = *now_; 
return ({ const Value t65668[] = {sd_34813, Value((763.0 + e_34856)), Value(k_34827)}; call(G.hash_264, undefined, t65668, uint32_t(3)); });
}
// function 110191
Value w4056(const Call& c) { (void)c;   const Value side8_35368 = c.fn->held_()[0]; const double k_35372 = num(c.fn->held_()[1]);  Value t_35373 = c[0]; 
return Value((num(side8_35368) * num(add((less(side8_35368, Value(0.0), 0) ? get(t_35373, NM(1764), SITE(40793)) : get(t_35373, NM(1779), SITE(40794))), Value(k_35372)))));
}
// function 110645
Value w4152(const Call& c) { (void)c;     Value e_35836 = c[0]; 
return get(get(e_35836, NM(1157), SITE(41529)), NM(158), SITE(41530));
}
// ro 111483
Value f4207(Value p_36307) { 
return add(get(p_36307, NM(1779), SITE(42027)), Value(1.15));
}
Value w4207(const Call& c) { (void)c;  return Value(f4207(c[0])); }
// function 112572
Value w4302(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_37050 = c.fn->held_()[0];   
return ({ const Value t69218[] = {element(get(m3_37050, NM(202), SITE(42561)), 0.0)}; call(G.seamOn_3868, undefined, t69218, uint32_t(1)); });
}
// function 112910
Value w4338(const Call& c) { Globals& G = *now_; (void)c;     Value x_37435 = c[0]; 
return listed({x_37435, Value(G.TZ_1562)});
}
// function 115537
Value w4487(const Call& c) { (void)c;     Value e_38245 = c[0]; 
return element(e_38245, 1.0);
}
// L5 116968
Value f4596(Value pts3_38975, double w_38976, Value col_38977, Value tone3_38961, Value c2_38956, Value m3_38959, Value x_38957, double e_38972, Value y_38958) { 
(void)({ const Value t72689 = ({ const Value t72688[] = {col_38977}; call(tone3_38961, undefined, t72688, uint32_t(1)); }); set(c2_38956, NM(179), t72689, SITE(45387)); t72689; });
(void)({ const double t72690 = Jmax(0.9, (w_38976 * num(m3_38959))); set(c2_38956, NM(183), Value(t72690), SITE(45388)); t72690; });
(void)({ const Value t72691 = c2_38956; invoke(t72691, NM(180), SITE(45389), nullptr, uint32_t(0)); });
(void)({ const Value t72692 = pts3_38975; ({ const Value t72693[] = {Value(function(w4597, "", 2, {c2_38956, x_38957, Value(e_38972), y_38958, m3_38959}, 2))}; invoke(t72692, NM(21), SITE(45390), t72693, uint32_t(1)); }); });
(void)({ const Value t72694 = c2_38956; invoke(t72694, NM(184), SITE(45391), nullptr, uint32_t(0)); });
return undefined;
}
// at 117095
Value w4612(const Call& c) { (void)c; Value self = c.self;  const Value w_39004 = c.fn->held_()[0]; const Value height_39011 = c.fn->held_()[1]; const Value a0_39009 = c.fn->held_()[2]; const Value H0_39008 = c.fn->held_()[3]; const Value m3_39005 = c.fn->held_()[4];  Value s2_39022 = c[0]; Value t_39023 = c[1]; 
Value q2_39024 = ({ Obj* t72747 = object(13); copyInto(t72747, ({ const Value t72748 = w_39004; ({ const Value t72749[] = {s2_39022, t_39023}; invoke(t72748, NM(54), SITE(45425), t72749, uint32_t(2)); }); })); t72747->put(NM(42), f4601(s2_39022, H0_39008, w_39004, m3_39005)); t72747->put(NM(434), Value(0.0)); t72747->put(NM(476), Value(0.0)); t72747->put(NM(522), Value(0.0)); t72747->put(NM(455), a0_39009); t72747->put(NM(456), TX(210)); t72747->put(NM(524), TX(30)); t72747->put(NM(67), TX(39)); t72747->put(NM(66), Value(0.1)); t72747->put(NM(491), null); t72747->put(NM(526), null); t72747->put(NM(130), null); Value{t72747}; });
if (truthy(({ const Value t72750 = global(NM(51), SITE(45426)); ({ const Value t72751[] = {self, TX(2586)}; invoke(t72750, NM(1857), SITE(45427), t72751, uint32_t(2)); }); }))) {
(void)({ const Value t72752 = self; ({ const Value t72753[] = {q2_39024, s2_39022, t_39023}; invoke(t72752, NM(531), SITE(45428), t72753, uint32_t(3)); }); });
}
return q2_39024;
}
// poles2 117869
Value f4711(Value sc_39703, Value L5_39704, Value at18_39705, Value out10_39706, Value q2_39707, Value V5_39708) { Globals& G = *now_; 
Value w_39709 = get(sc_39703, NM(4), SITE(46141)); double G21_39710 = 31.0; Value S03_39711 = get(out10_39706, NM(78), SITE(46142)); Value S110_39712 = add(S03_39711, get(out10_39706, NM(59), SITE(46143))); double H6_39713 = 10.4;
{ Box* i_39718 = box(Value((std::floor((num(S03_39711) / G21_39710)) - 1.0)));
for (bool t73959 = false;; t73959 = true) { if (t73959) { i_39718 = box(i_39718->v); (i_39718->v = Value((num(i_39718->v) + 1.0)));
 } if (!less(Value(((num(i_39718->v) * G21_39710) + 4.0)), S110_39712, 0)) break;
{
double X_39719 = ((num(i_39718->v) * G21_39710) + 4.0);
if ((less(Value(X_39719), S03_39711, 0) || !truthy(f4712(X_39719, q2_39707, out10_39706)))) {
continue;
}
Value p_39720 = ({ const Value t73960 = sc_39703; ({ const Value t73961[] = {Value(X_39719), out10_39706}; invoke(t73960, NM(194), SITE(46144), t73961, uint32_t(2)); }); }); double o_39721 = f4713(p_39720);
(void)({ const Value t73962 = sc_39703; ({ const Value t73963[] = {L5_39704, p_39720, at18_39705, Value(o_39721), Value(0.3), Value(H6_39713), Value(0.3), G.GREY4_4101}; invoke(t73962, NM(1059), SITE(46145), t73963, uint32_t(8)); }); });
(void)({ const Value t73964 = sc_39703; ({ const Value t73965[] = {L5_39704, p_39720, at18_39705, Value(o_39721), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t73964, NM(1059), SITE(46146), t73965, uint32_t(9)); }); });
(void)({ const Value t73966 = sc_39703; ({ const Value t73967[] = {L5_39704, p_39720, at18_39705, Value(o_39721), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t73966, NM(1059), SITE(46147), t73967, uint32_t(9)); }); });
(void)({ const Value t73968 = sc_39703; ({ const Value t73969[] = {L5_39704, p_39720, at18_39705, Value(o_39721), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t73968, NM(1059), SITE(46148), t73969, uint32_t(9)); }); });
(void)({ const Value t73970 = sc_39703; ({ const Value t73971[] = {L5_39704, p_39720, at18_39705, Value(o_39721), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t73970, NM(1059), SITE(46149), t73971, uint32_t(9)); }); });
if (less(f4714(2.0, w_39709, i_39718), Value(0.55), 0)) {
for (Walk t73972(listed({Value((-0.52)), Value(0.52)})); t73972.next();) { Value d_39725 = t73972.now();
(void)({ const Value t73973 = sc_39703; ({ const Value t73974[] = {L5_39704, p_39720, at18_39705, add(Value(o_39721), d_39725), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t73973, NM(1059), SITE(46150), t73974, uint32_t(9)); }); });
}
}
if (less(f4714(5.0, w_39709, i_39718), Value(0.6), 0)) {
{
(void)({ const Value t73975 = sc_39703; ({ const Value t73976[] = {L5_39704, p_39720, at18_39705, Value((o_39721 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4101, Value(5.6)}; invoke(t73975, NM(1059), SITE(46151), t73976, uint32_t(9)); }); });
(void)({ const Value t73977 = get(out10_39706, NM(288), SITE(46152)); ({ const Value t73978[] = {made(SHAPE(644), {({ const Value t73979[] = {p_39720, Value((o_39721 + 1.2)), add(get(p_39720, NM(221), SITE(46153)), Value(5.5))}; call(at18_39705, undefined, t73979, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t73977, NM(2), SITE(46154), t73978, uint32_t(1)); }); });
}
}
if (!truthy(f4712((X_39719 + G21_39710), q2_39707, out10_39706))) {
continue;
}
Value n3_39723 = ({ const Value t73980 = sc_39703; ({ const Value t73981[] = {Value((X_39719 + G21_39710)), out10_39706}; invoke(t73980, NM(194), SITE(46155), t73981, uint32_t(2)); }); });
for (Walk t73982(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t73982.next();) { const Value t73983 = listOf(t73982.now()); Value d_39726 = element(t73983, 0.0); Value h4_39727 = element(t73983, 1.0); Value sag_39728 = element(t73983, 2.0);
(void)({ Value t73986 = ({ const Value t73984[] = {sc_39703, out10_39706, Value(X_39719), add(Value(o_39721), d_39726), add(get(p_39720, NM(221), SITE(46156)), h4_39727)}; call(G.place5_4092, undefined, t73984, uint32_t(5)); }); f4686(V5_39708, t73986, ({ const Value t73985[] = {sc_39703, out10_39706, Value((X_39719 + G21_39710)), add(Value(f4713(n3_39723)), d_39726), add(get(n3_39723, NM(221), SITE(46157)), h4_39727)}; call(G.place5_4092, undefined, t73985, uint32_t(5)); }), sag_39728, 5.0); });
}
}
} }
return undefined;
}
// function 121800
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_40389 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value a2_40743 = c[0]; 
return Value(less(({ const Value t75988[] = {get(E2_40389, NM(483), SITE(47311)), Value((num(get(a2_40743, NM(7), SITE(47312))) / num(len3_40404)))}; call(G.line4_4187, undefined, t75988, uint32_t(2)); }), Value(0.8), 0));
}
// f3 121807
Value w4893(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 121969
Value w4938(const Call& c) { (void)c;   const Value q2_40913 = c.fn->held_()[0]; const Value nor_40664 = c.fn->held_()[1];  const Value t76223 = listOf(c[0]); Value a2_40922 = element(t76223, 0.0); Value b_40923 = element(t76223, 1.0); 
return ({ const Value t76224[] = {element(element(nor_40664, a2_40922), b_40923)}; call(q2_40913, undefined, t76224, uint32_t(1)); });
}
// function 122258
Value w5000(const Call& c) { (void)c;   const Value g_41368 = c.fn->held_()[0];  Value p_41372 = c[0]; 
return ({ const Value t76417 = p_41372; ({ const Value t76418[] = {Value(function(w5001, "", 2, {g_41368}, 2))}; invoke(t76417, NM(16), SITE(47490), t76418, uint32_t(1)); }); });
}
// function 139910
Value w5096(const Call& c) { (void)c;   const double top3_41859 = num(c.fn->held_()[0]);  Value v_41860 = c[0]; 
return Value(Jround(num(add(v_41860, Value((Jmax(0.0, top3_41859) * 9.0))))));
}
// function 145903
Value w5166(const Call& c) { (void)c;   const double s2_42409 = num(c.fn->held_()[0]);  const Value t78789 = listOf(c[0]); Value u_42416 = element(t78789, 0.0); Value v_42417 = element(t78789, 1.0); 
return listed({Value((num(u_42416) * s2_42409)), v_42417});
}
// function 146573
Value w5182(const Call& c) { (void)c;   const Value P15_42447 = c.fn->held_()[0]; const double e_42517 = num(c.fn->held_()[1]);  const Value t79032 = listOf(c[0]); Value z_42518 = element(t79032, 0.0); Value w_42519 = element(t79032, 1.0); Value h4_42520 = element(t79032, 2.0); 
return ({ const Value t79033[] = {Value((e_42517 * num(w_42519))), Value((num(h4_42520) - 0.012)), z_42518}; call(P15_42447, undefined, t79033, uint32_t(3)); });
}
// function 158435
Value w5287(const Call& c) { (void)c;     Value q2_43178 = c[0]; 
return Value(!truthy(get(q2_43178, NM(1023), SITE(49892))));
}
// function 165077
Value w5399(const Call& c) { (void)c;     Value f3_43935 = c[0]; 
return get(f3_43935, NM(517), SITE(51064));
}
// function 164897
Value w5460(const Call& c) { (void)c;   const Value eid_44098 = c.fn->held_()[0];  Value x_44101 = c[0]; 
return Value(({ Value t82065 = get(x_44101, NM(50), SITE(51527)); equal(t82065, Value(num(eid_44098))); }));
}
// ok 164961
Value w5469(const Call& c) { (void)c;   Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_44119 = c[0]; 
return f5472(s2_44119, own9_43754, stamp3_43753);
}
// function 167308
Value w5647(const Call& c) { (void)c;   const Value here3_44736 = c.fn->held_()[0]; const Value had_44735 = c.fn->held_()[1];  Value t_44744 = c[0]; 
return Value((!truthy(({ const Value t83757 = here3_44736; ({ const Value t83758[] = {t_44744}; invoke(t83757, NM(306), SITE(53081), t83758, uint32_t(1)); }); })) && !truthy(({ const Value t83761 = ({ const Value t83759 = had_44735; ({ const Value t83760[] = {Value((-5.0))}; invoke(t83759, NM(232), SITE(53082), t83760, uint32_t(1)); }); }); ({ const Value t83762[] = {t_44744}; invoke(t83761, NM(306), SITE(53083), t83762, uint32_t(1)); }); }))));
}
// function 167520
Value w5675(const Call& c) { (void)c;   const Value what_44831 = c.fn->held_()[0];  Value x_44848 = c[0]; 
return Value(equal(get(x_44848, NM(202), SITE(53365)), what_44831));
}
// function 169308
Value w5764(const Call& c) { (void)c;     Value x_45200 = c[0]; 
return get(x_45200, NM(2259), SITE(55090));
}
// function 169494
Value w5801(const Call& c) { (void)c;     Value r_45285 = c[0]; 
return Value(!truthy(get(r_45285, NM(742), SITE(55426))));
}
// ground6 170674
Value f5894(Value x_45574, Value V5_45575, Value P15_45576, Value s2_45577, Value p_45578, Value R5_45579) { Globals& G = *now_; 
const Value t86775 = V5_45575; needObject(t86775); Value k_45580 = get(t86775, NM(164), SITE(55886)); Value X_45581 = get(t86775, NM(114), SITE(55887)); Value g_45582 = get(t86775, NM(8), SITE(55888)); Value w_45583 = get(t86775, NM(4), SITE(55889)); Value h4_45584 = get(t86775, NM(203), SITE(55890)); const Value t86776 = listOf(get(P15_45576, NM(402), SITE(55891))); Value a2_45585 = element(t86776, 0.0); Value b_45586 = element(t86776, 1.0);
Value G21_45587 = ({ const Value t86777 = x_45574; ({ const Value t86778[] = {Value(0.0), g_45582, Value(0.0), h4_45584}; invoke(t86777, NM(295), SITE(55892), t86778, uint32_t(4)); }); });
(void)({ const Value t86779 = G21_45587; ({ const Value t86780[] = {Value(0.0), TX(4132)}; invoke(t86779, NM(45), SITE(55893), t86780, uint32_t(2)); }); });
(void)({ const Value t86781 = G21_45587; ({ const Value t86782[] = {Value(0.5), TX(4133)}; invoke(t86781, NM(45), SITE(55894), t86782, uint32_t(2)); }); });
(void)({ const Value t86783 = G21_45587; ({ const Value t86784[] = {Value(1.0), TX(4134)}; invoke(t86783, NM(45), SITE(55895), t86784, uint32_t(2)); }); });
(void)({ const Value t86785 = G21_45587; set(x_45574, NM(27), t86785, SITE(55896)); t86785; });
(void)({ const Value t86786 = x_45574; ({ const Value t86787[] = {Value(0.0), g_45582, w_45583, Value((num(h4_45584) - num(g_45582)))}; invoke(t86786, NM(46), SITE(55897), t86787, uint32_t(4)); }); });
{ double n3_45589 = double(i32(((num(w_45583) * (num(h4_45584) - num(g_45582))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t86789 = n3_45589; n3_45589 = (t86789 - 1.0); t86789; })); ) {
{
(void)({ const Value t86791 = ({ Value t86790 = listed({TX(4135), TX(4136), TX(4137)}); element(t86790, Jmod(n3_45589, 3.0)); }); set(x_45574, NM(27), t86791, SITE(55898)); t86791; });
double r_45590 = (0.6 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t86792 = x_45574; ({ const Value t86793[] = {Value((num(call(R5_45579, undefined, nullptr, uint32_t(0))) * num(w_45583))), ({ Value t86795 = add(g_45582, Value((0.16 * num(k_45580)))); add(t86795, Value(({ Value t86794 = call(R5_45579, undefined, nullptr, uint32_t(0)); (num(t86794) * (num(h4_45584) - num(g_45582))); }))); }), Value((r_45590 * 1.7)), Value(r_45590)}; invoke(t86792, NM(46), SITE(55899), t86793, uint32_t(4)); }); });
}
} }
{ double n3_45591 = 0.0;
for (; (n3_45591 < 16.0); (n3_45591 = (n3_45591 + 1.0))) {
{
(void)({ const Value t86797 = glue({TX(94), Value(double(i32((120.0 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4138)}); set(x_45574, NM(27), t86797, SITE(55900)); t86797; });
(void)({ const Value t86798 = x_45574; invoke(t86798, NM(180), SITE(55901), nullptr, uint32_t(0)); });
(void)({ const Value t86799 = x_45574; ({ const Value t86800[] = {Value((num(call(R5_45579, undefined, nullptr, uint32_t(0))) * num(w_45583))), add(g_45582, Value(((0.3 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_45580)))), Value(((0.02 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_45580))), Value(((0.015 + (num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_45580))), call(R5_45579, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU69_5739}; invoke(t86799, NM(181), SITE(55902), t86800, uint32_t(7)); }); });
(void)({ const Value t86801 = x_45574; invoke(t86801, NM(182), SITE(55903), nullptr, uint32_t(0)); });
}
} }

(void)({ double t86802 = (num(a2_45585) - 0.75); f5895(Value(t86802), 0.52, Value(function(w5897, "", 1, {}, 2)), 0.3, MISSING, p_45578, X_45581, g_45582, k_45580); });
(void)({ double t86803 = (num(a2_45585) - 1.35); f5895(Value(t86803), 0.95, Value(function(w5898, "", 1, {}, 2)), 1.2, MISSING, p_45578, X_45581, g_45582, k_45580); });
(void)({ Value t86804 = add(b_45586, Value(0.55)); f5895(t86804, 0.66, Value(function(w5899, "", 1, {}, 2)), (-0.7), MISSING, p_45578, X_45581, g_45582, k_45580); });
(void)({ Value t86805 = add(b_45586, Value(1.3)); f5895(t86805, 1.12, Value(function(w5900, "", 1, {}, 2)), MISSING, MISSING, p_45578, X_45581, g_45582, k_45580); });
if (equal(get(s2_45577, NM(2360), SITE(55904)), TX(982))) {
(void)({ Value t86806 = add(b_45586, Value(0.95)); f5895(t86806, 0.4, Value(function(w5901, "", 1, {}, 2)), 1.1, MISSING, p_45578, X_45581, g_45582, k_45580); });
}
(void)(G21_45587 = ({ const Value t86807 = x_45574; ({ const Value t86808[] = {Value(0.0), g_45582, Value(0.0), add(g_45582, Value((0.16 * num(k_45580))))}; invoke(t86807, NM(295), SITE(55905), t86808, uint32_t(4)); }); }));
(void)({ const Value t86809 = G21_45587; ({ const Value t86810[] = {Value(0.0), TX(4139)}; invoke(t86809, NM(45), SITE(55906), t86810, uint32_t(2)); }); });
(void)({ const Value t86811 = G21_45587; ({ const Value t86812[] = {Value(1.0), TX(4140)}; invoke(t86811, NM(45), SITE(55907), t86812, uint32_t(2)); }); });
(void)({ const Value t86813 = G21_45587; set(x_45574, NM(27), t86813, SITE(55908)); t86813; });
(void)({ const Value t86814 = x_45574; ({ const Value t86815[] = {Value(0.0), g_45582, w_45583, Value((0.16 * num(k_45580)))}; invoke(t86814, NM(46), SITE(55909), t86815, uint32_t(4)); }); });
{ double n3_45608 = double(i32((num(w_45583) / 5.0)) | i32(0.0));
for (; truthy(({ const double t86817 = n3_45608; n3_45608 = (t86817 - 1.0); t86817; })); ) {
{
(void)({ const Value t86818 = (truthy(double(i32(n3_45608) & i32(1.0))) ? TX(4141) : TX(4142)); set(x_45574, NM(27), t86818, SITE(55910)); t86818; });
(void)({ const Value t86819 = x_45574; ({ const Value t86820[] = {Value((num(call(R5_45579, undefined, nullptr, uint32_t(0))) * num(w_45583))), ({ Value t86821 = add(g_45582, Value(2.0)); add(t86821, Value(((num(call(R5_45579, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_45580)))); }), Value(1.6), Value(1.0)}; invoke(t86819, NM(46), SITE(55911), t86820, uint32_t(4)); }); });
}
} }
(void)({ const Value t86822 = TX(4143); set(x_45574, NM(27), t86822, SITE(55912)); t86822; });
(void)({ const Value t86823 = x_45574; ({ const Value t86824[] = {Value(0.0), g_45582, w_45583, Value(1.0)}; invoke(t86823, NM(46), SITE(55913), t86824, uint32_t(4)); }); });
(void)({ const Value t86825 = p_45578; ({ const Value t86826[] = {({ const Value t86827[] = {a2_45585}; call(X_45581, undefined, t86827, uint32_t(1)); }), g_45582, Value(function(w5902, "", 1, {b_45586, a2_45585}, 2))}; invoke(t86825, NM(54), SITE(55914), t86826, uint32_t(3)); }); });
return undefined;
}
// plan6 171647
Value f5967(Value i_45870, Value wide4_45871, Value G21_45872) { Globals& G = *now_; if (missing(wide4_45871)) wide4_45871 = Value(0.0); 
Value A3_45873 = element(G.ART_1027, i_45870); double c2_45874 = (num(({ Value t87345 = get(A3_45873, NM(703), SITE(56269)); add(t87345, get(A3_45873, NM(752), SITE(56270))); })) / 2.0); double h4_45875 = ({ double t87346 = G.HALF6_5807; Jmax(t87346, (num(lengthOf(A3_45873, SITE(56271))) / 2.0)); }); double l_45876 = ((c2_45874 - h4_45875) - 0.22); double r_45877 = ((c2_45874 + h4_45875) + 0.2); Value W9_45878 = Value(array());
(void)f5968(TX(4214), (l_45876 - 1.66), 0.0, TX(1897), undefined, W9_45878);
(void)f5968(TX(4215), (l_45876 - 1.6), 1.62, TX(1435), undefined, W9_45878);
(void)f5968(TX(4216), (c2_45874 - 2.16), 1.34, TX(1435), undefined, W9_45878);
(void)f5968(TX(4217), (c2_45874 - 0.88), 1.96, TX(1435), undefined, W9_45878);
(void)f5968(TX(4218), (c2_45874 - 0.22), 1.44, TX(1435), undefined, W9_45878);
(void)f5968(TX(4219), (c2_45874 - 0.16), 2.1, TX(4218), made(SHAPE(274), {listed({Value(1.06), Value(0.2)})}), W9_45878);
(void)f5968(TX(4220), (c2_45874 + 1.2), 1.5, TX(1435), undefined, W9_45878);
(void)f5968(TX(974), (c2_45874 + 1.36), 2.3, TX(1435), made(SHAPE(274), {listed({Value(0.4), Value(0.3)})}), W9_45878);
(void)f5968(TX(4221), (r_45877 + 0.06), 0.0, TX(1897), undefined, W9_45878);
(void)f5968(TX(4222), (r_45877 + 0.15), 0.74, TX(4221), undefined, W9_45878);
(void)f5968(TX(4223), (r_45877 + 0.64), 0.0, TX(1897), undefined, W9_45878);
(void)f5968(TX(4224), (r_45877 + 1.86), 0.0, TX(1897), undefined, W9_45878);
(void)f5968(TX(4225), (r_45877 + 0.7), 1.72, TX(1435), undefined, W9_45878);
if (less(wide4_45871, Value(0.8), 1)) {
(void)f5968(TX(4226), (l_45876 - 2.5), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.74), Value(0.8)})}), W9_45878);
}
if (less(wide4_45871, Value(1.7), 1)) {
(void)f5968(TX(4227), (r_45877 + 2.7), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.8), Value(0.9)})}), W9_45878);
}
Value R5_45880 = ({ const Value t87347[] = {({ const Value t87348 = G21_45872; truthy(t87348) ? t87348 : made(SHAPE(984), {Value(c2_45874), made(SHAPE(720), {Value(c2_45874), Value(0.0)}), made(SHAPE(720), {Value(c2_45874), Value(0.0)})}); })}; call(G.run8_5819, undefined, t87347, uint32_t(1)); });
return made(SHAPE(985), {W9_45878, ({ const Value t87349 = global(NM(51), SITE(56272)); ({ const Value t87350[] = {({ const Value t87351 = W9_45878; ({ const Value t87352[] = {Value(function(w5969, "", 1, {}, 2))}; invoke(t87351, NM(16), SITE(56273), t87352, uint32_t(1)); }); })}; invoke(t87349, NM(1344), SITE(56274), t87350, uint32_t(1)); }); }), Value(l_45876), Value(r_45877), Value(c2_45874), R5_45880, listed({Value(((c2_45874 - num(R5_45880)) - 0.13)), add(add(Value(c2_45874), R5_45880), Value(0.13))}), listed({Value((c2_45874 - 1.25)), Value((c2_45874 + 1.05))}), Value((r_45877 + 1.22)), Value((l_45876 - 0.58)), Value((l_45876 - 0.06)), ({ const bool t87354 = !!truthy(G21_45872); !t87354 ? Value(t87354) : ({ const Value t87353[] = {G21_45872}; call(G.fits_5817, undefined, t87353, uint32_t(1)); }); }), Value((r_45877 + 0.27)), Value(Jmin((c2_45874 - 0.5), 9.0))});
}
Value w5967(const Call& c) { (void)c;  return Value(f5967(c[0], c[1], c[2])); }
// function 172447
Value w6033(const Call& c) { (void)c;   const Value X_46078 = c.fn->held_()[0]; const Value y_46086 = c.fn->held_()[1]; const Value G21_46076 = c.fn->held_()[2]; const double down5_46085 = num(c.fn->held_()[3]); const Value show4_46087 = c.fn->held_()[4]; const Value hx7_46091 = c.fn->held_()[5]; const double dir_46082 = num(c.fn->held_()[6]); const Value hy2_46092 = c.fn->held_()[7]; const bool clu_46083 = truthy(c.fn->held_()[8]); const bool fresh5_46089 = truthy(c.fn->held_()[9]); const double nose2_46088 = num(c.fn->held_()[10]); const Value t_46084 = c.fn->held_()[11];  Value p_46093 = c[0]; 
(void)({ const Value t87912 = p_46093; ({ const Value t87913[] = {X_46078, Value(0.0), Value(function(w6034, "", 1, {y_46086}, 2))}; invoke(t87912, NM(419), SITE(56564), t87913, uint32_t(3)); }); });
(void)({ const Value t87914 = p_46093; ({ const Value t87915[] = {X_46078, y_46086, Value(function(w6035, "", 1, {G21_46076, Value(down5_46085)}, 2)), Value(0.0), get(G21_46076, NM(2368), SITE(56565)), Value(1.0)}; invoke(t87914, NM(419), SITE(56566), t87915, uint32_t(6)); }); });
if (truthy(show4_46087)) {
(void)({ const Value t87916 = p_46093; ({ const Value t87917[] = {add(hx7_46091, Value((dir_46082 * 0.04))), add(hy2_46092, Value(0.02)), Value(function(w6036, "", 1, {Value(clu_46083), Value(fresh5_46089)}, 2)), Value((clu_46083 ? 0.0 : (0.25 * dir_46082))), Value((clu_46083 ? 1.15 : 0.9))}; invoke(t87916, NM(419), SITE(56567), t87917, uint32_t(5)); }); });
}
if (truthy(({ const Value t87919 = ({ const Value t87918 = show4_46087; !truthy(t87918) ? t87918 : Value((nose2_46088 > 0.5)); }); !truthy(t87919) ? t87919 : Value(!clu_46083); }))) {
{ double n3_46097 = 0.0;
for (; (n3_46097 < 3.0); (n3_46097 = (n3_46097 + 1.0))) {
(void)({ const Value t87921 = p_46093; ({ const Value t87922[] = {listed({listed({add(hx7_46091, Value((dir_46082 * (0.02 + (n3_46097 * 0.03))))), add(hy2_46092, Value(0.06))}), listed({add(hx7_46091, Value((dir_46082 * (0.03 + (n3_46097 * 0.03))))), ({ Value t87924 = add(hy2_46092, Value(0.1)); add(t87924, Value((0.02 * std::sin(({ double t87923 = (num(t_46084) * 6.0); (t87923 + n3_46097); }))))); })})}), TX(4357), Value(0.006)}; invoke(t87921, NM(204), SITE(56568), t87922, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 172471
Value w6038(const Call& c) { Globals& G = *now_; (void)c;   const double y02_46101 = num(c.fn->held_()[0]); const Value clear2_46102 = c.fn->held_()[1]; const Value G21_46099 = c.fn->held_()[2]; const Value d_46100 = c.fn->held_()[3]; const Value mx_46104 = c.fn->held_()[4];  Value t_46105 = c[0]; 
Value y_46106 = ({ const Value t87938[] = {Value(y02_46101), clear2_46102, ({ const Value t87939[] = {t_46105, Value(0.25), Value(2.7)}; call(G.S17_5801, undefined, t87939, uint32_t(3)); })}; call(G.mix22_5797, undefined, t87938, uint32_t(3)); }); Value x_46107 = ({ Value t87942 = get(G21_46099, NM(2093), SITE(56578)); add(t87942, Value(({ double t87941 = (num(d_46100) * 1.0); (t87941 * num(({ const Value t87940[] = {t_46105, Value(3.0), Value(4.4)}; call(G.S17_5801, undefined, t87940, uint32_t(3)); }))); }))); }); double pull2_46108 = (truthy(({ const Value t87943[] = {t_46105, Value(0.25), Value(2.7)}; call(G.on4_5802, undefined, t87943, uint32_t(3)); })) ? 1.0 : 0.0); double sw_46109 = (less(t_46105, Value(3.0), 1) ? ({ double t87944 = (0.04 * std::sin(((num(t_46105) - 3.0) * 5.0))); (t87944 * std::exp(((-(num(t_46105) - 3.0)) * 0.7))); }) : 0.0); Value m3_46110 = ({ Value t87945 = listed({listed({Value(0.0), mx_46104, TX(4356)}), listed({Value(2.9), mx_46104, TX(4356)}), listed({Value(4.4), add(mx_46104, Value((num(d_46100) * 0.35))), TX(1113)})}); f5930(t_46105, TX(3122), t87945, made(SHAPE(260), {Value((-num(d_46100)))})); });
if (less(t_46105, Value(2.8), 0)) {
(void)({ const Value t87946[] = {m3_46110, Value((({ double t87947 = (num(get(G21_46099, NM(2093), SITE(56579))) * num(d_46100)); Jmax(t87947, ((num(mx_46104) * num(d_46100)) - 0.55)); }) * num(d_46100))), t_46105}; call(G.haul3_5854, undefined, t87946, uint32_t(3)); });
}
if (truthy(({ const Value t87948[] = {t_46105, Value(2.9), Value(4.4)}; call(G.on4_5802, undefined, t87948, uint32_t(3)); }))) {
{
(void)({ const double t87949 = (-num(d_46100)); set(m3_46110, NM(145), Value(t87949), SITE(56580)); t87949; });
(void)({ const double t87950 = (((-(num(get(m3_46110, NM(7), SITE(56581))) - num(mx_46104))) * num(d_46100)) / 0.42); set(m3_46110, NM(142), Value(t87950), SITE(56582)); t87950; });
(void)({ const double t87951 = 1.0; set(m3_46110, NM(710), Value(t87951), SITE(56583)); t87951; });
(void)({ const Value t87952 = made(SHAPE(148), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_46110, NM(832), t87952, SITE(56584)); t87952; });
}
}
return made(SHAPE(992), {made(SHAPE(993), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_46110}), listed({({ const Value t87953[] = {G21_46099, get(G21_46099, NM(141), SITE(56585)), y_46106, x_46107, get(G21_46099, NM(221), SITE(56586)), t_46105, Value(pull2_46108), made(SHAPE(994), {Value(sw_46109)}), d_46100}; call(G.slung_5853, undefined, t87953, uint32_t(9)); })}), (truthy(pull2_46108) ? listed({({ const Value t87954[] = {add(x_46107, Value((num(d_46100) * 0.1))), Value((({ double t87955 = (num(get(G21_46099, NM(2093), SITE(56587))) * num(d_46100)); Jmax(t87955, ((num(mx_46104) * num(d_46100)) - 0.55)); }) * num(d_46100))), t_46105}; call(G.handchain_5856, undefined, t87954, uint32_t(3)); })}) : Value(array()))});
}
// swap 172483
Value f6039(Value c2_46111) { Globals& G = *now_; 
const Value t87956 = c2_46111; needObject(t87956); Value G21_46112 = get(t87956, NM(468), SITE(56588)); Value i1_46113 = ({ const Value t87957 = get(c2_46111, NM(2382), SITE(56589)); !t87957.none() ? t87957 : get(G21_46112, NM(141), SITE(56590)); }); Value i2_46114 = ({ const Value t87958 = get(c2_46111, NM(2383), SITE(56591)); !t87958.none() ? t87958 : get(G21_46112, NM(141), SITE(56592)); }); Value H1_46115 = element(({ const Value t87959[] = {i1_46113}; call(G.engineSize_1907, undefined, t87959, uint32_t(1)); }), 1.0); Value H22_46116 = element(({ const Value t87960[] = {i2_46114}; call(G.engineSize_1907, undefined, t87960, uint32_t(1)); }), 1.0); Value d_46117 = ({ const Value t87961[] = {G21_46112}; call(G.side6_5852, undefined, t87961, uint32_t(1)); }); double y02_46118 = (0.24 + G.DECK3_5808); Value clear2_46119 = add(({ Value t87962 = get(G21_46112, NM(2369), SITE(56593)); add(t87962, Value(G.DECK3_5808)); }), Value(0.12)); Value far8_46120 = (less(d_46117, Value(0.0), 1) ? get(G21_46112, NM(752), SITE(56594)) : get(G21_46112, NM(703), SITE(56595))); Value mx_46121 = add(far8_46120, Value((num(d_46117) * 0.62))); Value near14_46122 = listed({({ Value t87963 = get(G21_46112, NM(2093), SITE(56596)); add(t87963, Value((num(d_46117) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_46123 = listed({get(G21_46112, NM(160), SITE(56597)), Value(1.25), Value(1.05)});
return made(SHAPE(995), {TX(2982), listed({Value(3.75), Value(8.7)}), Value(function(w6040, "view", 1, {near14_46122, all6_46123}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3122), TX(2982)}), listed({Value(8.7), TX(3122), TX(2989)}), listed({Value(11.3), TX(3122), TX(4358)})}), ({ Arr* t87964 = array(6); spread(t87964, ({ const Value t87965[] = {Value(0.3), Value(2.1)}; call(G.hauled_5855, undefined, t87965, uint32_t(2)); })); t87964->push(listed({Value(2.36), TX(4213), Value((-5.0)), Value(0.5), Value(3.64)})); t87964->push(listed({Value(3.86), TX(4213), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t87964, ({ const Value t87966[] = {Value(5.4), Value(7.0)}; call(G.hauled_5855, undefined, t87966, uint32_t(2)); })); t87964->push(listed({Value(7.58), TX(4213), Value((-5.0)), Value(0.5), Value(8.53)})); t87964->push(listed({Value(11.4), TX(1140)})); Value{t87964}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6041, "at", 1, {Value(y02_46118), clear2_46119, far8_46120, d_46117, mx_46121, G21_46112, i1_46113, i2_46114, H1_46115, H22_46116}, 0))});
}
Value w6039(const Call& c) { (void)c;  return Value(f6039(c[0])); }
// function 172844
Value w6061(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1]; const Value d_46178 = c.fn->held_()[2];  Value p2_46232 = c[0]; 
(void)({ const Value t88274 = p2_46232; ({ const Value t88275[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t88276[] = {get(D10_46177, NM(652), SITE(56776))}; call(dim15_46179, undefined, t88276, uint32_t(1)); })}; invoke(t88274, NM(158), SITE(56777), t88275, uint32_t(5)); }); });
(void)({ const Value t88277 = p2_46232; ({ const Value t88278[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t88279[] = {get(D10_46177, NM(1034), SITE(56778))}; call(dim15_46179, undefined, t88279, uint32_t(1)); })}; invoke(t88277, NM(158), SITE(56779), t88278, uint32_t(5)); }); });
(void)({ const Value t88280 = p2_46232; ({ const Value t88281[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_46178, Value(0.5), 0) ? TX(4384) : ({ const Value t88282[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_46179, undefined, t88282, uint32_t(1)); }))}; invoke(t88280, NM(158), SITE(56780), t88281, uint32_t(5)); }); });
for (Walk t88283(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t88283.next();) { const Value t88284 = listOf(t88283.now()); Value a2_46233 = element(t88284, 0.0); Value b_46234 = element(t88284, 1.0);
(void)({ const Value t88285 = p2_46232; ({ const Value t88286[] = {a2_46233, b_46234, Value(0.25), Value(0.72), Value(0.0), TX(4385)}; invoke(t88285, NM(158), SITE(56781), t88286, uint32_t(6)); }); });
}
(void)({ const Value t88287 = p2_46232; ({ const Value t88288[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t88289[] = {TX(4126)}; call(dim15_46179, undefined, t88289, uint32_t(1)); })}; invoke(t88287, NM(143), SITE(56782), t88288, uint32_t(4)); }); });
(void)({ const Value t88290 = p2_46232; ({ const Value t88291[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t88292[] = {TX(4126)}; call(dim15_46179, undefined, t88292, uint32_t(1)); })}; invoke(t88290, NM(158), SITE(56783), t88291, uint32_t(5)); }); });
(void)({ const Value t88293 = p2_46232; ({ const Value t88294[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t88295[] = {TX(4386)}; call(dim15_46179, undefined, t88295, uint32_t(1)); })}; invoke(t88293, NM(158), SITE(56784), t88294, uint32_t(5)); }); });
return undefined;
}
// put7 173249
Value f6089(Value id_46314, double x_46315, double y_46316, Value on13_46317, Value more8_46318, Value W9_46310) { Globals& G = *now_; 
const Value t88667 = listOf(({ const Value t88666 = ({ const Value t88665 = ({ Value t88658; t88658 = ({ const Value t88659 = more8_46318; if (t88659.none()) goto L88657; get(t88659, NM(198), SITE(56930)); }); L88657: t88658; }); truthy(t88665) ? t88665 : ({ Value t88664 = G.SIZE6_5889; element(t88664, ({ const Value t88663 = ({ Value t88661; t88661 = ({ const Value t88662 = more8_46318; if (t88662.none()) goto L88660; get(t88662, NM(2357), SITE(56931)); }); L88660: t88661; }); truthy(t88663) ? t88663 : id_46314; })); }); }); truthy(t88666) ? t88666 : listed({Value(0.3), Value(0.3)}); })); Value w_46319 = element(t88667, 0.0); Value h5_46320 = element(t88667, 1.0);
(void)({ const Value t88668 = W9_46310; ({ const Value t88669[] = {({ Obj* t88670 = object(7); t88670->put(NM(50), id_46314); t88670->put(NM(7), Value(x_46315)); t88670->put(NM(8), Value(y_46316)); t88670->put(NM(4), w_46319); t88670->put(NM(203), h5_46320); t88670->put(NM(132), on13_46317); copyInto(t88670, more8_46318); Value{t88670}; })}; invoke(t88668, NM(2), SITE(56932), t88669, uint32_t(1)); }); });
return undefined;
}
// x 175119
Value f6279(Value t_46865, double hit3_46859) { Globals& G = *now_; 
return (less(t_46865, Value(hit3_46859), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_46865) / hit3_46859)), 1.35)) + 0.5)) : ({ const Value t90040[] = {Value(0.5), Value(0.0), ({ const Value t90041[] = {t_46865, Value(hit3_46859), Value((hit3_46859 + 0.35))}; call(G.S19_5938, undefined, t90041, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90040, uint32_t(3)); }));
}
// fx 175135
Value w6287(const Call& c) { (void)c;   const double hit3_46859 = num(c.fn->held_()[0]); const Value t_46867 = c.fn->held_()[1]; const Value G21_46858 = c.fn->held_()[2]; const Value P15_46857 = c.fn->held_()[3];  Value x__46879 = c[0]; Value V5_46880 = c[1]; 
{ double n3_46881 = 0.0;
for (; (n3_46881 < 9.0); (n3_46881 = (n3_46881 + 1.0))) {
{
double s2_46882 = ((n3_46881 / 9.0) * hit3_46859); double u_46883 = ((num(t_46867) - s2_46882) / 1.8);
if (((u_46883 > 0.0) && (u_46883 < 1.0))) {
(void)({ Value t90082 = ({ const Value t90078 = V5_46880; ({ const Value t90079[] = {add(({ Value t90080 = get(G21_46858, NM(160), SITE(57773)); add(t90080, f6279(Value(s2_46882), hit3_46859)); }), Value(0.5))}; invoke(t90078, NM(114), SITE(57774), t90079, uint32_t(1)); }); }); double t90083 = ({ Value t90081 = get(V5_46880, NM(8), SITE(57775)); (num(t90081) - ((0.15 + (u_46883 * 0.7)) * num(get(V5_46880, NM(164), SITE(57776))))); }); double t90084 = ((0.2 + (u_46883 * 0.6)) * num(get(V5_46880, NM(164), SITE(57777)))); Value t90085 = listed({Value(196.0), Value(186.0), Value(164.0)}); f69(x__46879, t90082, Value(t90083), t90084, t90085, Value((0.55 * (1.0 - u_46883))), Value(n3_46881)); });
}
}
} }
if (less(t_46867, Value(hit3_46859), 1)) {
{ double n3_46884 = 0.0;
for (; (n3_46884 < 14.0); (n3_46884 = (n3_46884 + 1.0))) {
{
double u_46885 = ({ double t90087 = ((num(t_46867) - hit3_46859) * 1.4); (t90087 - (n3_46884 * 0.02)); });
if (((u_46885 < 0.0) || (u_46885 > 1.0))) {
continue;
}
(void)({ const Value t90088 = TX(4690); set(x__46879, NM(27), t90088, SITE(57778)); t90088; });
(void)({ const Value t90089 = x__46879; ({ const Value t90090[] = {({ const Value t90091 = V5_46880; ({ const Value t90092[] = {({ Value t90093 = add(get(P15_46857, NM(367), SITE(57779)), Value(0.6)); add(t90093, Value((((Jmod(n3_46884, 7.0) - 3.0) * 0.22) * u_46885))); })}; invoke(t90091, NM(114), SITE(57780), t90092, uint32_t(1)); }); }), Value(({ Value t90095 = get(V5_46880, NM(8), SITE(57781)); (num(t90095) - ({ double t90094 = ((((1.5 * u_46885) - ((1.6 * u_46885) * u_46885)) + 0.1) * (0.6 + (Jmod(n3_46884, 4.0) * 0.3))); (t90094 * num(get(V5_46880, NM(164), SITE(57782)))); })); })), Value(3.0), Value(3.0)}; invoke(t90089, NM(46), SITE(57783), t90090, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// view 175185
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46919 = c.fn->held_()[0]; const Value G21_46920 = c.fn->held_()[1];  Value t_46928 = c[0]; 
return (less(t_46928, Value(9.6), 0) ? listed({({ const Value t90159[] = {Value((num(get(P15_46919, NM(160), SITE(57827))) - 0.4)), Value((num(get(P15_46919, NM(160), SITE(57828))) - 0.1)), ({ const Value t90160[] = {t_46928, Value(1.0), Value(3.0)}; call(G.S19_5938, undefined, t90160, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90159, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G21_46920, NM(703), SITE(57829)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 175190
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46939 = c[0]; 
return ({ const Value t90180[] = {p2_46939, Value(0.36)}; call(G.packed_1973, undefined, t90180, uint32_t(2)); });
}
// look4 175845
Value f6448(Value c2_47479) { Globals& G = *now_; 
const Value t91165 = c2_47479; needObject(t91165); Value G21_47480 = get(t91165, NM(468), SITE(58433)); Value d_47481 = ({ const Value t91166[] = {G21_47480}; call(G.side7_6003, undefined, t91166, uint32_t(1)); }); double mx_47482 = ({ Value t91168 = ({ const Value t91167[] = {G21_47480}; call(G.lean4_6004, undefined, t91167, uint32_t(1)); }); (num(t91168) - (num(d_47481) * 0.05)); }); bool mix_2_47483 = equal(get(c2_47479, NM(1354), SITE(58434)), TX(2506));
return made(SHAPE(973), {TX(214), listed({Value((mx_47482 - (num(d_47481) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_47479, NM(731), SITE(58435)), (mix_2_47483 ? TX(2506) : TX(1873))})}), listed({listed({Value(0.06), TX(4781)}), listed({Value(3.63), TX(4776)})}), Value(function(w6449, "at", 1, {c2_47479, Value(mix_2_47483), Value(mx_47482), d_47481, G21_47480}, 0))});
}
Value w6448(const Call& c) { (void)c;  return Value(f6448(c[0])); }
// build8 175903
Value f6462(Value id_47543, Value c2_47544) { Globals& G = *now_; 
Value b_47545 = (truthy(get(c2_47544, NM(371), SITE(58490))) ? ({ const Value t91261[] = {f6465(id_47543, c2_47544)}; call(G.half4_6012, undefined, t91261, uint32_t(1)); }) : f6465(id_47543, c2_47544)); Value a2_47546 = (equal(get(c2_47544, NM(731), SITE(58493)), TX(3117)) ? ({ Obj* t91262 = object(2); copyInto(t91262, b_47545); t91262->put(NM(276), ({ const Value t91263 = get(b_47545, NM(276), SITE(58491)); ({ const Value t91264[] = {Value(function(w6463, "", 1, {}, 2))}; invoke(t91263, NM(53), SITE(58492), t91264, uint32_t(1)); }); })); Value{t91262}; }) : b_47545); Value q2_47547 = ({ const Value t91269 = ({ const Value t91265 = get(get(c2_47544, NM(468), SITE(58494)), NM(93), SITE(58495)); truthy(t91265) ? t91265 : Value((equal(get(get(c2_47544, NM(468), SITE(58496)), NM(57), SITE(58497)), TX(669)) && equal(id_47543, TX(1467)))); }); !truthy(t91269) ? t91269 : ({ Value t91267; t91267 = ({ const Value t91268 = element(G.FITS_6014, id_47543); if (t91268.none()) goto L91266; element(t91268, get(c2_47544, NM(731), SITE(58498))); }); L91266: t91267; }); });
return (truthy(q2_47547) ? ({ Obj* t91270 = object(2); copyInto(t91270, a2_47546); t91270->put(NM(276), ({ const Value t91271 = get(a2_47546, NM(276), SITE(58499)); ({ const Value t91272[] = {Value(function(w6464, "", 1, {id_47543, q2_47547}, 2))}; invoke(t91271, NM(16), SITE(58500), t91272, uint32_t(1)); }); })); Value{t91270}; }) : a2_47546);
}
// impulse 176664
Value f6478(Value kind3_47605, Value rate_47606, Value rnd5_47607) { Globals& G = *now_; if (missing(rnd5_47607)) rnd5_47607 = f6482(7.0); 
Value R5_47608 = element(G.ROOMS4_6040, kind3_47605); const Value t91401 = listOf(get(R5_47608, NM(198), SITE(58564))); Value L5_47609 = element(t91401, 0.0); Value W9_47610 = element(t91401, 1.0); Value H6_47611 = element(t91401, 2.0); bool open11_47612 = !truthy(H6_47611); double c2_47613 = 343.0; double d0_47614 = num(({ const Value t91402 = global(NM(14), SITE(58565)); ({ Arr* t91403 = array(1); spread(t91403, ({ const Value t91404 = get(R5_47608, NM(131), SITE(58566)); ({ const Value t91405[] = {Value(function(w6479, "", 2, {R5_47608}, 2))}; invoke(t91404, NM(16), SITE(58567), t91405, uint32_t(1)); }); })); const Value t91403r = invoke(t91402, NM(1837), SITE(58568), t91403->a, uint32_t(t91403->n)); keep(t91403); t91403r; }); })); double n3_47615 = std::ceil((num(rate_47606) * Jmax(0.12, (num(get(R5_47608, NM(1578), SITE(58569))) * 0.9)))); Value out10_47616 = listed({({ const Value t91406[] = {Value(n3_47615)}; construct(global(NM(549), SITE(58570)), t91406, uint32_t(1)); }), ({ const Value t91407[] = {Value(n3_47615)}; construct(global(NM(549), SITE(58571)), t91407, uint32_t(1)); })});
{ double x_47619 = (-2.0);
for (; (x_47619 <= 2.0); (x_47619 = (x_47619 + 1.0))) {
{ double y_47620 = (-2.0);
for (; (y_47620 <= 2.0); (y_47620 = (y_47620 + 1.0))) {
{ double z_47621 = (-2.0);
for (; (z_47621 <= 2.0); (z_47621 = (z_47621 + 1.0))) {
{
double b_47622 = ({ double t91412 = ({ double t91411 = std::fabs(x_47619); (t91411 + std::fabs(y_47620)); }); (t91412 + std::fabs(z_47621)); });
if (truthy(({ const bool t91418 = (!truthy(b_47622) || (b_47622 > 2.0)); t91418 ? Value(t91418) : ({ const bool t91417 = open11_47612; !t91417 ? Value(t91417) : ({ const Value t91416 = ({ const Value t91415 = ({ const Value t91414 = ({ const double t91413 = x_47619; truthy(t91413) ? Value(t91413) : Value((y_47620 > 0.0)); }); truthy(t91414) ? t91414 : Value((z_47621 > 0.0)); }); truthy(t91415) ? t91415 : Value((z_47621 < (-1.0))); }); truthy(t91416) ? t91416 : Value((y_47620 < (-1.0))); }); }); }))) {
continue;
}

Value p_47624 = listed({({ double t91419 = x_47619; f6480(t91419, element(get(R5_47608, NM(131), SITE(58572)), 0.0), L5_47609); }), ({ double t91420 = y_47620; f6480(t91420, element(get(R5_47608, NM(131), SITE(58573)), 1.0), W9_47610); }), (open11_47612 ? (truthy(z_47621) ? Value((-num(element(get(R5_47608, NM(131), SITE(58574)), 2.0)))) : element(get(R5_47608, NM(131), SITE(58575)), 2.0)) : ({ double t91421 = z_47621; f6480(t91421, element(get(R5_47608, NM(131), SITE(58576)), 2.0), H6_47611); }))}); Value d_47625 = ({ const Value t91422 = p_47624; ({ const Value t91423[] = {Value(function(w6481, "", 2, {R5_47608}, 2))}; invoke(t91422, NM(16), SITE(58577), t91423, uint32_t(1)); }); }); double far8_47626 = num(({ const Value t91424 = global(NM(14), SITE(58578)); ({ Arr* t91425 = array(1); spread(t91425, d_47625); const Value t91425r = invoke(t91424, NM(1837), SITE(58579), t91425->a, uint32_t(t91425->n)); keep(t91425); t91425r; }); })); double t_47627 = ((far8_47626 - d0_47614) / c2_47613); double g_47628 = ((({ Value t91426 = get(R5_47608, NM(2449), SITE(58580)); (num(t91426) * Jpow(num(get(R5_47608, NM(367), SITE(58581))), b_47622)); }) * d0_47614) / far8_47626); double side8_47629 = (num(element(d_47625, 0.0)) / far8_47626);
for (Walk t91427(listed({Value(0.0), Value(1.0)})); t91427.next();) { Value e_47635 = t91427.now();
{
double i_47636 = (((t_47627 + ((truthy(e_47635) ? (-side8_47629) : side8_47629) * 0.00025)) + 0.00025) * num(rate_47606)); double k_47637 = std::floor(i_47636); double f3_47638 = (i_47636 - k_47637);
double a2_47639 = (g_47628 * (1.0 + ((truthy(e_47635) ? side8_47629 : (-side8_47629)) * 0.35)));
for (Walk t91428(listed({listed({Value(k_47637), Value(((1.0 - f3_47638) * 0.6))}), listed({Value((k_47637 + 1.0)), Value(((0.4 * (1.0 - f3_47638)) + (0.6 * f3_47638)))}), listed({Value((k_47637 + 2.0)), Value((0.4 * f3_47638))})})); t91428.next();) { const Value t91429 = listOf(t91428.now()); Value j_47640 = element(t91429, 0.0); Value w_47641 = element(t91429, 1.0);
if (less(j_47640, Value(n3_47615), 0)) {
(void)({ const Value t91430 = element(out10_47616, e_47635); const Value t91431 = j_47640; const Value t91432 = element(t91430, t91431); const Value t91433 = add(t91432, Value((a2_47639 * num(w_47641)))); put(t91430, t91431, t91433); t91433; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R5_47608, NM(529), SITE(58582)))) {
for (Walk t91434(out10_47616); t91434.next();) { Value o_47642 = t91434.now();
{
double start3_47643 = ((2.2 * Jcbrt(((num(L5_47609) * num(W9_47610)) * num(H6_47611)))) / c2_47613);
double low9_47644 = 0.0; double sum5_47645 = 0.0;
Value tail3_47646 = ({ const Value t91435[] = {Value(n3_47615)}; construct(global(NM(549), SITE(58583)), t91435, uint32_t(1)); });
{ double i_47648 = std::floor((start3_47643 * num(rate_47606)));
for (; (i_47648 < n3_47615); (i_47648 = (i_47648 + 1.0))) {
{
double t_47649 = (i_47648 / num(rate_47606)); double a2_47650 = Jpow(10.0, (((-3.0) * t_47649) / num(get(R5_47608, NM(1578), SITE(58584))))); Value k_47651 = ({ const Value t91437[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_47649) * ({ double t91438 = (1.0 / num(get(R5_47608, NM(1610), SITE(58585)))); (t91438 - (1.0 / num(get(R5_47608, NM(1578), SITE(58586))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6036, undefined, t91437, uint32_t(3)); });
(void)(low9_47644 = ({ double t91440 = low9_47644; (t91440 + (({ double t91439 = ((num(call(rnd5_47607, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t91439 - low9_47644); }) * num(k_47651))); }));
double v_47652 = ((({ double t91441 = low9_47644; (t91441 / std::sqrt((num(k_47651) / (2.0 - num(k_47651))))); }) * a2_47650) * Jmin(1.0, ((t_47649 - start3_47643) / 0.012)));
(void)({ const double t91442 = v_47652; put(tail3_47646, Value(i_47648), Value(t91442)); t91442; });
(void)(sum5_47645 = (sum5_47645 + (v_47652 * v_47652)));
}
} }
double g_47647 = ({ Value t91443 = get(R5_47608, NM(529), SITE(58587)); (num(t91443) / std::sqrt(sum5_47645)); });
{ double i_47653 = 0.0;
for (; (i_47653 < n3_47615); (i_47653 = (i_47653 + 1.0))) {
(void)({ const Value t91445 = o_47642; const Value t91446 = Value(i_47653); const Value t91447 = element(t91445, t91446); const Value t91448 = add(t91447, Value((num(element(tail3_47646, i_47653)) * g_47647))); put(t91445, t91446, t91448); t91448; });
} }
}
}
}
return out10_47616;
}
// street8 178500
Value f6538(Value c2_47876, Value d_47877) { Globals& G = *now_; 
const Value t91912 = c2_47876; needObject(t91912); Value P15_47878 = get(t91912, NM(832), SITE(58996)); Value G21_47879 = get(t91912, NM(468), SITE(58997)); Value e_47880 = ({ const Value t91917 = ({ Value t91914; t91914 = ({ const Value t91916 = get(({ Value t91915 = G.ART_1027; element(t91915, get(G21_47879, NM(141), SITE(58998))); }), NM(646), SITE(58999)); if (t91916.none()) goto L91913; element(t91916, 0.0); }); L91913: t91914; }); truthy(t91917) ? t91917 : made(SHAPE(104), {get(G21_47879, NM(703), SITE(59000)), Value(0.3)}); }); Value a2_47881 = ({ const Value t91918[] = {P15_47878, Value(1.9)}; call(G.spot5_6114, undefined, t91918, uint32_t(2)); }); Value b_47882 = ({ const Value t91920 = get(d_47877, NM(1508), SITE(59001)); truthy(t91920) ? t91920 : ({ const Value t91919[] = {get(d_47877, NM(430), SITE(59002))}; call(G.HOST_6069, undefined, t91919, uint32_t(1)); }); }); double cut3_47883 = 1.9; double len3_47884 = 6.4;
return made(SHAPE(1020), {Value(len3_47884), listed({Value(cut3_47883)}), listed({Value(0.62)}), Value((len3_47884 - 0.1)), Value(function(w6539, "view", 1, {Value(cut3_47883), e_47880, G21_47879, a2_47881}, 2)), listed({listed({Value((cut3_47883 + 0.9)), TX(4609), TX(4681)})}), listed({listed({Value((cut3_47883 + 0.3)), TX(4649), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1323), Value(0.0), Value(0.1)})}), Value(function(w6540, "at", 1, {a2_47881, b_47882, Value(cut3_47883), e_47880}, 0))});
}
// function 321
Value w6786(const Call& c) { (void)c;   const Value F7_48700 = c.fn->held_()[0];  Value id_48704 = c[0]; 
return ({ const Value t95127 = get(F7_48700, NM(830), SITE(62289)); ({ const Value t95128[] = {id_48704}; invoke(t95127, NM(2532), SITE(62290), t95128, uint32_t(1)); }); });
}
// a2 490
double f6805(Value hz_48767, double dt_48761) { 
return (1.0 - std::exp((((-6.2832) * num(hz_48767)) * dt_48761)));
}
// at 960
Value w6888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_49052 = c[0]; 
Value k_49053 = element(c2_49052, 0.0);
return ({ const Value t95925 = G.GROUPED_114; ({ const Value t95926[] = {((equal(k_49053, TX(5173)) || equal(k_49053, TX(1567))) ? TX(2586) : k_49053)}; invoke(t95925, NM(383), SITE(62998), t95926, uint32_t(1)); }); });
}
// Y 1320
Value w6937(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_49321 = num(c.fn->held_()[0]); const double H6_49322 = num(c.fn->held_()[1]);  Value v_49336 = c[0]; 
return Value((base11_49321 - (num(({ const Value t96536[] = {Value((num(v_49336) / num(get(self, NM(13), SITE(63598)))))}; call(G.clamp_34, undefined, t96536, uint32_t(1)); })) * H6_49322)));
}
// function 1800
Value w6998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49650 = c.fn->held_()[0];  Value f3_49655 = c[0]; Value i_49656 = c[1]; 
return ({ const Value t97206 = p_49650; ({ Arr* t97207 = array(6); spread(t97207, element(get(self, NM(221), SITE(64054)), i_49656)); t97207->push(Value(20.0)); t97207->push(Value((-125.0))); t97207->push(Value(125.0)); t97207->push(f3_49655); t97207->push(TX(5589)); const Value t97207r = invoke(t97206, NM(2693), SITE(64055), t97207->a, uint32_t(t97207->n)); keep(t97207); t97207r; }); });
}
// live 3086
Value w7094(const Call& c) { (void)c; Value self = c.self;  const Value volt2_49434 = c.fn->held_()[0]; const Value oilT2_49430 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value water5_49431 = c.fn->held_()[3]; const Value fuel2_49432 = c.fn->held_()[4]; const Value clk2_49426 = c.fn->held_()[5]; const Value clamp63_49428 = c.fn->held_()[6]; const Value SANS3_49440 = c.fn->held_()[7]; const Value SOFT10_49444 = c.fn->held_()[8]; const Value TOP16_49448 = c.fn->held_()[9]; const Value bodyOf3_49438 = c.fn->held_()[10]; const Value U2_49437 = c.fn->held_()[11];  Value p_50385 = c[0]; Value S37_50386 = c[1]; Value D10_50387 = c[2]; Value v_50388 = c[3]; 
Value t_50389 = get(v_50388, NM(153), SITE(65165)); Value N9_50390 = TX(5961); Value hub2_50391 = TX(576);
(void)({ const Value t99108 = listed({({ const Value t99103[] = {t_50389}; call(volt2_49434, undefined, t99103, uint32_t(1)); }), ({ const Value t99104[] = {t_50389}; call(oilT2_49430, undefined, t99104, uint32_t(1)); }), ({ const Value t99105[] = {t_50389}; call(oilP2_49429, undefined, t99105, uint32_t(1)); }), ({ const Value t99106[] = {t_50389}; call(water5_49431, undefined, t99106, uint32_t(1)); }), ({ const Value t99107[] = {t_50389, D10_50387}; call(fuel2_49432, undefined, t99107, uint32_t(2)); })}); ({ const Value t99109[] = {Value(function(w7095, "", 2, {p_50385, clk2_49426, clamp63_49428, N9_50390, hub2_50391, self}, 2))}; invoke(t99108, NM(21), SITE(65166), t99109, uint32_t(1)); }); });
(void)({ const Value t99115 = listed({listed({TX(5767), ({ const Value t99110 = get(v_50388, NM(132), SITE(65167)); !truthy(t99110) ? t99110 : Value(!truthy(get(t_50389, NM(2498), SITE(65168)))); })}), listed({TX(5767), ({ const Value t99113 = ({ const Value t99111 = get(v_50388, NM(132), SITE(65169)); !truthy(t99111) ? t99111 : get(t_50389, NM(2498), SITE(65170)); }); !truthy(t99113) ? t99113 : Value(less(({ const Value t99112 = get(t_50389, NM(2650), SITE(65171)); truthy(t99112) ? t99112 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99114 = get(v_50388, NM(132), SITE(65172)); !truthy(t99114) ? t99114 : Value(!!truthy(get(t_50389, NM(2651), SITE(65173)))); })}), listed({TX(5767), Value(!!truthy(get(t_50389, NM(1508), SITE(65174))))})}); ({ const Value t99116[] = {Value(function(w7096, "", 2, {p_50385}, 2))}; invoke(t99115, NM(21), SITE(65175), t99116, uint32_t(1)); }); });
(void)f6961(p_50385, get(v_50388, NM(1072), SITE(65176)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99117 = p_50385; ({ const Value t99118[] = {get(v_50388, NM(38), SITE(65177)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t99119 = v_50388; ({ const Value t99120[] = {TX(5954), TX(5892)}; invoke(t99119, NM(269), SITE(65178), t99120, uint32_t(2)); }); }), ({ Obj* t99121 = object(2); copyInto(t99121, SANS3_49440); t99121->put(NM(1912), Value(14.0)); Value{t99121}; })}; invoke(t99117, NM(2687), SITE(65179), t99118, uint32_t(6)); }); });
for (Walk t99122(listed({listed({Value((-57.0)), ({ const Value t99124[] = {Value(((-125.0) + (250.0 * num(f6966(v_50388, f6962(D10_50387, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99124, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t99125 = p_50385; ({ const Value t99126[] = {S37_50386, get(v_50388, NM(0), SITE(65180))}; invoke(t99125, NM(1497), SITE(65181), t99126, uint32_t(2)); }); })})})); t99122.next();) { const Value t99123 = listOf(t99122.now()); Value X_50401 = element(t99123, 0.0); Value w_50402 = element(t99123, 1.0);
{
(void)({ const Value t99127 = p_50385; ({ const Value t99128[] = {X_50401, Value(14.0), w_50402, TX(5500), Value(48.0), Value(3.0), N9_50390, Value(0.0)}; invoke(t99127, NM(1508), SITE(65182), t99128, uint32_t(8)); }); });
(void)({ const Value t99129 = p_50385; ({ const Value t99130[] = {X_50401, Value(14.0), Value(9.4), hub2_50391}; invoke(t99129, NM(262), SITE(65183), t99130, uint32_t(4)); }); });
(void)({ const Value t99131 = p_50385; ({ const Value t99132[] = {X_50401, Value(14.0), Value(9.4), Value(0.9), TX(5952)}; invoke(t99131, NM(48), SITE(65184), t99132, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3159
Value w7102(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50438 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50443 = c.fn->held_()[3]; const Value H6_50444 = c.fn->held_()[4];  Value f3_50445 = c[0]; Value i_50446 = c[1]; 
const Value t99247 = listOf(element(get(self, NM(1216), SITE(65235)), i_50446)); Value x_50447 = element(t99247, 0.0); Value y_50448 = element(t99247, 1.0); double r_50449 = (less(i_50446, Value(3.0), 1) ? 13.4 : (truthy(i_50446) ? 9.2 : 12.6));
(void)({ const Value t99248 = p_50438; ({ const Value t99249[] = {x_50447, y_50448, ({ const Value t99250[] = {Value(((-52.0) + (104.0 * num(({ const Value t99251[] = {f3_50445, Value((-0.03)), Value(1.05)}; call(clamp63_49428, undefined, t99251, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99250, uint32_t(1)); }), TX(5500), Value(r_50449), Value(1.9), N9_50443, Value(3.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99248, NM(1508), SITE(65236), t99249, uint32_t(9)); }); });
(void)({ const Value t99252 = p_50438; ({ const Value t99253[] = {x_50447, y_50448, Value(2.6), H6_50444}; invoke(t99252, NM(262), SITE(65237), t99253, uint32_t(4)); }); });
return undefined;
}
// function 3212
Value w7107(const Call& c) { (void)c;   const Value p_50470 = c.fn->held_()[0];  const Value t99324 = listOf(c[0]); Value c2_50481 = element(t99324, 0.0); Value on13_50482 = element(t99324, 1.0); Value i_50483 = c[1]; 
return ({ const Value t99325 = p_50470; ({ const Value t99326[] = {Value(((-20.0) + (num(i_50483) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_50482) ? c2_50481 : TX(5473))}; invoke(t99325, NM(113), SITE(65280), t99326, uint32_t(6)); }); });
}
// back 4985
Value w7253(const Call& c) { Globals& G = *now_; (void)c;     Value p_51324 = c[0]; Value S37_51325 = c[1]; 
Value x_51326 = get(p_51324, NM(7), SITE(66309));
(void)({ const Value t100933 = p_51324; ({ const Value t100934[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t100935 = p_51324; ({ const Value t100936[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5461), TX(6103), TX(5453), TX(5538)}; invoke(t100935, NM(658), SITE(66310), t100936, uint32_t(8)); }); })}; invoke(t100933, NM(113), SITE(66311), t100934, uint32_t(6)); }); });
(void)({ const Value t100937 = p_51324; ({ const Value t100938[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t100939 = p_51324; ({ const Value t100940[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(501), TX(6104), TX(5620)}; invoke(t100939, NM(658), SITE(66312), t100940, uint32_t(7)); }); }), TX(5453)}; invoke(t100937, NM(113), SITE(66313), t100938, uint32_t(7)); }); });
(void)({ const Value t100941 = p_51324; ({ const Value t100942[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t100941, NM(2699), SITE(66314), t100942, uint32_t(4)); }); });
(void)({ const Value t100943 = p_51324; ({ const Value t100944[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t100943, NM(2699), SITE(66315), t100944, uint32_t(4)); }); });
(void)({ const Value t100945 = p_51324; ({ const Value t100946[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t100947 = p_51324; ({ const Value t100948[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t100947, NM(644), SITE(66316), t100948, uint32_t(3)); }); })}; invoke(t100945, NM(262), SITE(66317), t100946, uint32_t(4)); }); });
(void)({ const Value t100949 = p_51324; ({ const Value t100950[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1801)}; invoke(t100949, NM(48), SITE(66318), t100950, uint32_t(5)); }); });
(void)({ const Value t100951 = p_51324; ({ const Value t100952[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5725)}; invoke(t100951, NM(262), SITE(66319), t100952, uint32_t(4)); }); });
(void)({ const Value t100953 = p_51324; ({ const Value t100954[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6105)}; invoke(t100953, NM(262), SITE(66320), t100954, uint32_t(4)); }); });
(void)({ const Value t100955 = p_51324; ({ const Value t100956[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6106), ({ const Value t100957 = p_51324; ({ const Value t100958[] = {S37_51325, Value(0.0)}; invoke(t100957, NM(1497), SITE(66321), t100958, uint32_t(2)); }); }), ({ const Value t100959 = p_51324; ({ const Value t100960[] = {S37_51325, get(S37_51325, NM(251), SITE(66322))}; invoke(t100959, NM(1497), SITE(66323), t100960, uint32_t(2)); }); })}; invoke(t100955, NM(48), SITE(66324), t100956, uint32_t(7)); }); });
(void)({ const Value t100961 = p_51324; ({ const Value t100962[] = {S37_51325, Value(62.0), made(SHAPE(1302), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(295), TX(295), TX(6107)}), TX(5625)})}; invoke(t100961, NM(2688), SITE(66325), t100962, uint32_t(3)); }); });
(void)({ const Value t100963 = p_51324; ({ const Value t100964[] = {S37_51325, get(S37_51325, NM(24), SITE(66326)), get(S37_51325, NM(251), SITE(66327)), Value(65.0), Value(5.0), TX(5625)}; invoke(t100963, NM(1074), SITE(66328), t100964, uint32_t(6)); }); });
(void)({ const Value t100965 = p_51324; ({ const Value t100966[] = {S37_51325, Value(41.0), Value(16.5), TX(398), made(SHAPE(1259), {({ Obj* t100967 = object(3); copyInto(t100967, G.BOLD_166); t100967->put(NM(4), Value(0.56)); t100967->put(NM(153), Value(0.19)); Value{t100967}; }), TX(6108)})}; invoke(t100965, NM(2689), SITE(66329), t100966, uint32_t(5)); }); });
(void)({ const Value t100968 = p_51324; ({ const Value t100969[] = {add(TX(5715), get(S37_51325, NM(2690), SITE(66330))), Value(0.0), Value(29.0), Value(8.0), TX(6074), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t100968, NM(109), SITE(66331), t100969, uint32_t(6)); }); });
(void)({ const Value t100970 = p_51324; ({ const Value t100971[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t100972 = p_51324; ({ const Value t100973[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t100972, NM(1426), SITE(66332), t100973, uint32_t(3)); }); }), TX(5453)}; invoke(t100970, NM(307), SITE(66333), t100971, uint32_t(4)); }); });
(void)({ const Value t100974 = p_51324; ({ const Value t100975[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5461), TX(495)}; invoke(t100974, NM(299), SITE(66334), t100975, uint32_t(7)); }); });
(void)({ const Value t100976 = p_51324; ({ const Value t100977[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5461), TX(495)}; invoke(t100976, NM(299), SITE(66335), t100977, uint32_t(7)); }); });
return undefined;
}
// back 5401
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value p_51480 = c[0]; Value S37_51481 = c[1]; Value D10_51482 = c[2]; 
(void)({ const Value t101592 = p_51480; ({ const Value t101593[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5714), TX(5817), Value(1.4)}; invoke(t101592, NM(307), SITE(66722), t101593, uint32_t(5)); }); });
(void)({ const Value t101594 = p_51480; ({ const Value t101595[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6250)}; invoke(t101594, NM(307), SITE(66723), t101595, uint32_t(3)); }); });
(void)({ const Value t101596 = p_51480; ({ const Value t101597[] = {Value(50.0), Value(3.0), Value(87.0), TX(6251)}; invoke(t101596, NM(262), SITE(66724), t101597, uint32_t(4)); }); });
(void)({ const Value t101598 = p_51480; ({ const Value t101599[] = {Value(50.0), Value(3.0), Value(85.6), TX(6252), TX(5514)}; invoke(t101598, NM(873), SITE(66725), t101599, uint32_t(5)); }); });
(void)({ const Value t101600 = p_51480; ({ const Value t101601[] = {S37_51481, Value(83.0), made(SHAPE(1258), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6253), TX(6253), TX(6254)}), TX(5523)})}; invoke(t101600, NM(2688), SITE(66726), t101601, uint32_t(3)); }); });
(void)({ const Value t101602 = p_51480; ({ const Value t101603[] = {S37_51481, get(S37_51481, NM(24), SITE(66727)), get(S37_51481, NM(251), SITE(66728)), Value(84.2), Value(2.6), TX(5523)}; invoke(t101602, NM(1074), SITE(66729), t101603, uint32_t(6)); }); });
(void)({ const Value t101604 = p_51480; ({ const Value t101605[] = {S37_51481, Value(60.0), Value(13.5), TX(6253), made(SHAPE(1259), {made(SHAPE(1232), {Value(0.72), Value(0.13), Value(0.5)}), TX(6255)})}; invoke(t101604, NM(2689), SITE(66730), t101605, uint32_t(5)); }); });
(void)({ const Value t101606 = p_51480; ({ const Value t101607[] = {add(TX(5730), get(S37_51481, NM(2690), SITE(66731))), Value(50.0), Value(32.0), Value(8.0), TX(6256)}; invoke(t101606, NM(109), SITE(66732), t101607, uint32_t(5)); }); });
(void)({ const Value t101608 = p_51480; ({ const Value t101609[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6257), TX(6258)}; invoke(t101608, NM(299), SITE(66733), t101609, uint32_t(7)); }); });
for (Walk t101610(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t101612[] = {D10_51482}; call(G.two_156, undefined, t101612, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4111)}), listed({Value((-109.0)), Value(27.0), TX(5426)}), listed({Value((-61.0)), Value(27.0), TX(5425)})})); t101610.next();) { const Value t101611 = listOf(t101610.now()); Value px3_51483 = element(t101611, 0.0); Value py2_51484 = element(t101611, 1.0); Value n3_51485 = element(t101611, 2.0);
(void)({ const Value t101613 = p_51480; ({ const Value t101614[] = {px3_51483, py2_51484, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1314), {Value(4.0), n3_51485, TX(6253), TX(6251), Value(1.2), (equal(n3_51485, TX(5426)) ? TX(5523) : null), Value(8.4), Value(0.56)})}; invoke(t101613, NM(93), SITE(66734), t101614, uint32_t(6)); }); });
}
return undefined;
}
// max 5688
Value w7301(const Call& c) { (void)c;     Value r_51594 = c[0]; 
return Value((less(r_51594, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6196
Value w7348(const Call& c) { Globals& G = *now_; (void)c;     Value p_51838 = c[0]; Value S37_51839 = c[1]; Value D10_51840 = c[2]; 
(void)({ const Value t102758 = p_51838; ({ const Value t102759[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6461)}; invoke(t102758, NM(48), SITE(67469), t102759, uint32_t(5)); }); });
(void)({ const Value t102760 = p_51838; ({ const Value t102761[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6462)}; invoke(t102760, NM(48), SITE(67470), t102761, uint32_t(5)); }); });
(void)({ const Value t102762 = p_51838; ({ const Value t102763[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6463)}; invoke(t102762, NM(48), SITE(67471), t102763, uint32_t(5)); }); });
{ double i_51841 = 0.0;
for (; (i_51841 < 40.0); (i_51841 = (i_51841 + 1.0))) {
{
double a2_51842 = (({ double t102765 = i_51841; (t102765 * G.TAU2_131); }) / 40.0);
(void)({ const Value t102766 = p_51838; ({ const Value t102767[] = {TX(6464), Value(1.0), Value((std::cos(a2_51842) * 89.0)), Value((std::sin(a2_51842) * 89.0)), Value((std::cos(a2_51842) * 99.0)), Value((std::sin(a2_51842) * 99.0))}; invoke(t102766, NM(49), SITE(67472), t102767, uint32_t(6)); }); });
}
} }
for (Walk t102768(listed({Value((-1.0)), Value(1.0)})); t102768.next();) { Value m3_51843 = t102768.now();
(void)({ const Value t102769 = p_51838; ({ const Value t102770[] = {listed({Value((num(m3_51843) * 70.0)), Value((-9.0)), Value((num(m3_51843) * 90.0)), Value((-7.0)), Value((num(m3_51843) * 90.0)), Value(7.0), Value((num(m3_51843) * 70.0)), Value(9.0)}), Value(0.0), TX(6465)}; invoke(t102769, NM(307), SITE(67473), t102770, uint32_t(3)); }); });
}
(void)({ const Value t102771 = p_51838; ({ const Value t102772[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t102773 = p_51838; ({ const Value t102774[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t102773, NM(1426), SITE(67474), t102774, uint32_t(3)); }); })}; invoke(t102771, NM(262), SITE(67475), t102772, uint32_t(4)); }); });
(void)({ const Value t102775 = p_51838; ({ const Value t102776[] = {Value(0.0), Value(0.0), Value(82.5), TX(1820)}; invoke(t102775, NM(262), SITE(67476), t102776, uint32_t(4)); }); });
(void)({ const Value t102777 = p_51838; ({ const Value t102778[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t102779 = p_51838; ({ const Value t102780[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t102779, NM(644), SITE(67477), t102780, uint32_t(3)); }); })}; invoke(t102777, NM(262), SITE(67478), t102778, uint32_t(4)); }); });
(void)({ const Value t102781 = p_51838; ({ const Value t102782[] = {Value(0.0), Value(4.0), Value(52.0), TX(5478)}; invoke(t102781, NM(262), SITE(67479), t102782, uint32_t(4)); }); });
(void)({ const Value t102783 = p_51838; ({ const Value t102784[] = {S37_51839, Value(51.0), made(SHAPE(1302), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5951), TX(5951), Value(0.0)}), TX(6466)})}; invoke(t102783, NM(2688), SITE(67480), t102784, uint32_t(3)); }); });
(void)({ const Value t102785 = p_51838; ({ const Value t102786[] = {S37_51839, get(S37_51839, NM(24), SITE(67481)), get(S37_51839, NM(251), SITE(67482)), Value(50.6), Value(2.0), TX(6466)}; invoke(t102785, NM(1074), SITE(67483), t102786, uint32_t(6)); }); });
(void)({ const Value t102787 = p_51838; ({ const Value t102788[] = {S37_51839, Value(35.0), Value(11.5), TX(5951), made(SHAPE(1259), {G.SANS_162, TX(6467)})}; invoke(t102787, NM(2689), SITE(67484), t102788, uint32_t(5)); }); });
{ double i_51844 = 0.0;
for (; (i_51844 < 5.0); (i_51844 = (i_51844 + 1.0))) {
{
Value a2_51845 = ({ const Value t102790[] = {Value(((-76.0) + (i_51844 * 38.0)))}; call(G.clk_133, undefined, t102790, uint32_t(1)); });
(void)({ const Value t102791 = p_51838; ({ const Value t102792[] = {Value((std::cos(num(a2_51845)) * 68.0)), Value((4.0 + (std::sin(num(a2_51845)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1330), {Value(4.0), TX(5668), Value(1.0)})}; invoke(t102791, NM(93), SITE(67485), t102792, uint32_t(6)); }); });
}
} }
(void)({ const Value t102793 = p_51838; ({ const Value t102794[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5451), TX(6265)}; invoke(t102793, NM(113), SITE(67486), t102794, uint32_t(7)); }); });
(void)({ const Value t102795 = p_51838; ({ const Value t102796[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5451), TX(6265)}; invoke(t102795, NM(113), SITE(67487), t102796, uint32_t(7)); }); });
return undefined;
}
// pos 6712
Value w7411(const Call& c) { (void)c; Value self = c.self;    Value S37_52084 = c[0]; Value r_52085 = c[1]; Value now4_52086 = c[2]; 
const Value t103531 = listOf(({ const Value t103529 = self; ({ const Value t103530[] = {S37_52084, r_52085, now4_52086}; invoke(t103529, NM(832), SITE(67987), t103530, uint32_t(3)); }); })); Value a2_52087 = element(t103531, 0.0); Value x_52088 = element(t103531, 1.0);
return ((std::fabs(num(a2_52087)) > 0.95) ? null : listed({x_52088, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// state 7267
Value w7457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52384 = c[0]; Value t_52385 = c[1]; Value L5_52386 = c[2]; Value left_52387 = c[3]; 
bool slides_52388 = (std::fabs(num(get(t_52385, NM(2166), SITE(68812)))) > 0.3); double turns_52389 = std::fabs(num(get(t_52385, NM(2728), SITE(68813))));
Value s2_52390 = (!truthy(get(t_52385, NM(1506), SITE(68837))) ? null : (truthy(get(t_52385, NM(2573), SITE(68836))) ? listed({TX(6614), get(G.C_30, NM(32), SITE(68814))}) : (!truthy(get(t_52385, NM(2498), SITE(68835))) ? listed({TX(6615), get(G.C_30, NM(32), SITE(68815))}) : (truthy(get(t_52385, NM(2205), SITE(68834))) ? listed({TX(6616), get(G.C_30, NM(24), SITE(68816))}) : (truthy(get(t_52385, NM(2098), SITE(68833))) ? listed({TX(6617), get(G.C_30, NM(24), SITE(68817))}) : (truthy(get(t_52385, NM(1789), SITE(68832))) ? listed({TX(6618), get(G.C_30, NM(32), SITE(68818))}) : (truthy(get(t_52385, NM(2518), SITE(68831))) ? listed({TX(6619), TX(6620)}) : (truthy(get(t_52385, NM(1974), SITE(68830))) ? listed({TX(6621), get(G.C_30, NM(24), SITE(68819))}) : (((slides_52388 && (turns_52389 > 6.0)) && (turns_52389 > std::fabs(num(get(t_52385, NM(1959), SITE(68829)))))) ? listed({TX(6622), get(G.C_30, NM(32), SITE(68820))}) : (((slides_52388 && (std::fabs(num(get(t_52385, NM(1959), SITE(68827)))) > 5.0)) && (turns_52389 < std::fabs(num(get(t_52385, NM(1959), SITE(68828)))))) ? listed({TX(6623), get(G.C_30, NM(32), SITE(68821))}) : (truthy(get(t_52385, NM(2716), SITE(68826))) ? listed({TX(6624), get(G.C_30, NM(581), SITE(68822))}) : (((less(get(t_52385, NM(1508), SITE(68824)), Value(0.05), 1) && less(get(t_52385, NM(1959), SITE(68825)), Value(3.0), 1)) && !truthy(left_52387)) ? listed({TX(6625), get(G.C_30, NM(24), SITE(68823))}) : null))))))))))));
if (!truthy(s2_52390)) {
return undefined;
}
double room9_52391 = (({ Value t104296 = get(self, NM(2657), SITE(68838)); (num(t104296) - num(get(self, NM(1382), SITE(68839)))); }) - 12.0);
double q2_52393 = f7458(element(s2_52390, 0.0), x_52384, room9_52391);
if ((q2_52393 < 9.9)) {
{
Value k_52395 = ({ Value t104297 = G.SHORT2_175; element(t104297, element(s2_52390, 0.0)); });
if ((!truthy(k_52395) || ((q2_52393 = f7458(k_52395, x_52384, room9_52391)) < 9.9))) {
return undefined;
}
(void)({ const Value t104298 = k_52395; put(s2_52390, Value(0.0), t104298); t104298; });
}
}
(void)({ const Value t104300 = ({ const Value t104299[] = {Value(q2_52393), Value(600.0)}; call(G.F_31, undefined, t104299, uint32_t(2)); }); set(x_52384, NM(26), t104300, SITE(68840)); t104300; });
(void)({ const Value t104301 = (truthy(left_52387) ? TX(13) : TX(11)); set(x_52384, NM(31), t104301, SITE(68841)); t104301; });
(void)({ const Value t104302 = TX(2535); set(x_52384, NM(1849), t104302, SITE(68842)); t104302; });
(void)({ const Value t104304 = ((({ Value t104303 = element(s2_52390, 1.0); equal(t104303, get(G.C_30, NM(24), SITE(68843))); }) && less(get(x_52384, NM(25), SITE(68844)), Value(0.0), 1)) ? G.BLUSH_55 : element(s2_52390, 1.0)); set(x_52384, NM(27), t104304, SITE(68845)); t104304; });
(void)({ const Value t104305[] = {x_52384, element(s2_52390, 0.0), (truthy(left_52387) ? add(get(self, NM(1382), SITE(68846)), Value(6.0)) : Value((num(({ Value t104306 = get(self, NM(1382), SITE(68847)); add(t104306, get(self, NM(2657), SITE(68848))); })) / 2.0))), Value((num(get(L5_52386, NM(2022), SITE(68849))) - 3.0)), Value(2.0)}; call(G.ink_54, undefined, t104305, uint32_t(5)); });
(void)({ const Value t104307 = TX(13); set(x_52384, NM(31), t104307, SITE(68850)); t104307; });
return undefined;
}
// v 7385
Value w7475(const Call& c) { (void)c;     Value t_52457 = c[0]; 
return ({ const Value t104427 = get(t_52457, NM(2650), SITE(68932)); truthy(t104427) ? t104427 : Value(0.0); });
}
// tx 7410
Value w7485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52484 = c[0]; Value x_52485 = c[1]; Value y_52486 = c[2]; Value h4_52487 = c[3]; Value c2_52488 = c[4]; Value t104442 = c[5]; if (t104442.undef()) t104442 = TX(11); Value al_52489 = t104442; Value t104443 = c[6]; if (t104443.undef()) t104443 = Value(600.0); Value w_52490 = t104443; Value t104444 = c[7]; if (t104444.undef()) t104444 = Value(1.0); Value sx_52491 = t104444; 
if (({ double t104445 = (num(h4_52487) * num(get(self, NM(2729), SITE(68941)))); (t104445 < (G.LEAST2_193 * 0.98)); })) {
return Value(0.0);
}
Value q2_52492 = get(self, NM(7), SITE(68942)); double f3_52493 = (1.0 / 32.0);
(void)({ const Value t104446 = q2_52492; invoke(t104446, NM(35), SITE(68943), nullptr, uint32_t(0)); });
(void)({ const Value t104447 = q2_52492; ({ const Value t104448[] = {x_52485, y_52486}; invoke(t104447, NM(201), SITE(68944), t104448, uint32_t(2)); }); });
(void)({ const Value t104449 = q2_52492; ({ const Value t104450[] = {Value((((num(h4_52487) / 0.7) * f3_52493) * num(sx_52491))), Value(((num(h4_52487) / 0.7) * f3_52493))}; invoke(t104449, NM(176), SITE(68945), t104450, uint32_t(2)); }); });
(void)({ const Value t104451 = glue({w_52490, TX(6631)}); set(q2_52492, NM(26), t104451, SITE(68946)); t104451; });
(void)({ const Value t104452 = al_52489; set(q2_52492, NM(31), t104452, SITE(68947)); t104452; });
(void)({ const Value t104453 = TX(2535); set(q2_52492, NM(1849), t104453, SITE(68948)); t104453; });
(void)({ const Value t104454 = c2_52488; set(q2_52492, NM(27), t104454, SITE(68949)); t104454; });
(void)({ const Value t104455 = q2_52492; ({ const Value t104456[] = {s2_52484, Value(0.0), Value((0.35 * 32.0))}; invoke(t104455, NM(33), SITE(68950), t104456, uint32_t(3)); }); });
(void)({ const Value t104457 = q2_52492; invoke(t104457, NM(40), SITE(68951), nullptr, uint32_t(0)); });
return Value(1.0);
}
// keep4 8507
Value f7608(Value k_53073, Value f3_53074) { 
Value o_53075 = ({ const Value t105803 = element(global(NM(2462), SITE(70251)), k_53073); ({ const Value t105804[] = {global(NM(2462), SITE(70252))}; invoke(t105803, NM(1916), SITE(70253), t105804, uint32_t(1)); }); });
(void)({ Value t105806 = global(NM(2462), SITE(70254)); ({ const Value t105805 = Value(function(w7609, "", 0, {o_53075, f3_53074}, 2)); put(t105806, k_53073, t105805); t105805; }); });
return undefined;
}
// wide 11947
Value w7864(const Call& c) { (void)c;     Value b_54124 = c[0]; 
return (equal(get(b_54124, NM(57), SITE(71778)), TX(2223)) ? Value((num(get(b_54124, NM(371), SITE(71775))) * 1.6)) : ({ Value t107759 = get(b_54124, NM(371), SITE(71776)); add(t107759, Value(Jmax((num(get(b_54124, NM(371), SITE(71777))) * 0.6), 620.0))); }));
}
// stall 12580
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54411 = c[0]; Value i_54412 = c[1]; Value T6_54413 = c[2]; 
const Value t108470 = T6_54413; needObject(t108470); Value r_54414 = get(t108470, NM(158), SITE(72310)); Value m3_54415 = get(T6_54413, NM(265), SITE(72311)); Value P15_54416 = ({ const Value t108471[] = {K2_54411, get(T6_54413, NM(114), SITE(72312)), add(get(T6_54413, NM(8), SITE(72313)), Value(1.0)), m3_54415, get(T6_54413, NM(49), SITE(72314))}; call(G.pen_537, undefined, t108471, uint32_t(5)); }); Value wood5_54417 = ({ const Value t108472 = T6_54413; ({ const Value t108473[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t108472, NM(270), SITE(72315), t108473, uint32_t(1)); }); }); double w_54418 = (17.0 + (5.0 * num(({ const Value t108474[] = {Value(1.0)}; call(r_54414, undefined, t108474, uint32_t(1)); }))));
(void)({ Value t108476 = get(K2_54411, NM(160), SITE(72316)); ({ const double t108475 = (less(m3_54415, Value(2.5), 1) ? 1.0 : 0.8); set(t108476, NM(183), Value(t108475), SITE(72317)); t108475; }); });
(void)({ const Value t108477 = P15_54416; ({ const Value t108478[] = {Value(0.0), Value((-0.3)), Value(w_54418), Value(2.2), wood5_54417}; invoke(t108477, NM(113), SITE(72318), t108478, uint32_t(5)); }); });
if (less(m3_54415, Value(2.0), 1)) {
{
Value l_54419 = Value(array());
{ double a2_54420 = 0.8;
for (; (a2_54420 < w_54418); (void)(a2_54420 = (a2_54420 + 0.8))) {
(void)({ const Value t108480 = l_54419; ({ const Value t108481[] = {listed({listed({Value(a2_54420), Value(0.0)}), listed({Value(a2_54420), Value(1.7)})})}; invoke(t108480, NM(2), SITE(72319), t108481, uint32_t(1)); }); });
} }
(void)({ const Value t108482 = P15_54416; ({ const Value t108483[] = {l_54419, ({ const Value t108484 = K2_54411; ({ const Value t108485[] = {G.BLACK4_535, Value(0.22)}; invoke(t108484, NM(263), SITE(72320), t108485, uint32_t(2)); }); }), Value(0.6)}; invoke(t108482, NM(276), SITE(72321), t108483, uint32_t(3)); }); });
}
}
(void)({ const Value t108486 = P15_54416; ({ const Value t108487[] = {Value((w_54418 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t108488 = T6_54413; ({ const Value t108489[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t108488, NM(270), SITE(72322), t108489, uint32_t(1)); }); })}; invoke(t108486, NM(113), SITE(72323), t108487, uint32_t(5)); }); });
(void)({ const Value t108490[] = {K2_54411, P15_54416, Value((-0.8)), Value((w_54418 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_54411, NM(358), SITE(72326)), Value(0.4), 1) ? ({ const Value t108491 = T6_54413; ({ const Value t108492[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t108491, NM(270), SITE(72324), t108492, uint32_t(1)); }); }) : ({ const Value t108493 = T6_54413; ({ const Value t108494[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t108493, NM(270), SITE(72325), t108494, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_539, undefined, t108490, uint32_t(9)); });
(void)({ const Value t108495 = P15_54416; ({ const Value t108496[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_54418 - 2.4)), Value(7.9)}), listed({Value((w_54418 - 2.6)), Value(7.2)})}), ({ const Value t108497 = T6_54413; ({ const Value t108498[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t108497, NM(270), SITE(72327), t108498, uint32_t(1)); }); })}; invoke(t108495, NM(275), SITE(72328), t108496, uint32_t(2)); }); });
if (less(({ const Value t108499[] = {Value(2.0)}; call(r_54414, undefined, t108499, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_54421 = 0.0;
for (; (e_54421 < 9.0); (e_54421 = (e_54421 + 1.0))) {
(void)({ const Value t108501 = P15_54416; ({ const Value t108502[] = {listed({listed({listed({Value(((w_54418 + 2.0) + (e_54421 * 1.8))), Value(0.0)}), listed({Value(((w_54418 + 2.0) + (e_54421 * 1.8))), Value(1.1)})})}), get(T6_54413, NM(49), SITE(72329)), Value(0.9)}; invoke(t108501, NM(276), SITE(72330), t108502, uint32_t(3)); }); });
} }
}
return undefined;
}
// lo 12712
Value f7932(double X_54561, Value PY_54522, Value land2_54520, Value n3_54508, Value f3_54528, double dx2_54554, double z2_54549) { 
return ({ const Value t108891[] = {({ Value t108895 = get(({ Value t108892 = get(land2_54520, NM(813), SITE(72610)); element(t108892, add(n3_54508, Value(1.0))); }), NM(203), SITE(72611)); element(t108895, ({ const Value t108893 = land2_54520; ({ const Value t108894[] = {add(n3_54508, Value(1.0)), f3_54528, Value(Jround((X_54561 / dx2_54554)))}; invoke(t108893, NM(1436), SITE(72612), t108894, uint32_t(3)); }); })); }), Value(z2_54549)}; call(PY_54522, undefined, t108891, uint32_t(2)); });
}
// onion 13000
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54675 = c[0]; Value a2_54676 = c[1]; Value b_54677 = c[2]; Value w_54678 = c[3]; Value q2_54679 = c[4]; 
Value u_54680 = add(a2_54676, Value((num(w_54678) / 2.0))); Value l_54681 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_54682 = (num(w_54678) / 8.0);
(void)({ const Value t109007 = P15_54675; ({ const Value t109008[] = {({ Arr* t109009 = array(2); spread(t109009, ({ const Value t109010 = l_54681; ({ const Value t109011[] = {Value(function(w7952, "", 1, {u_54680, w_54678, b_54677, Value(k_54682)}, 2))}; invoke(t109010, NM(16), SITE(72698), t109011, uint32_t(1)); }); })); spread(t109009, ({ const Value t109014 = ({ const Value t109012 = l_54681; ({ const Value t109013[] = {Value(function(w7953, "", 1, {u_54680, w_54678, b_54677, Value(k_54682)}, 2))}; invoke(t109012, NM(16), SITE(72699), t109013, uint32_t(1)); }); }); invoke(t109014, NM(222), SITE(72700), nullptr, uint32_t(0)); })); Value{t109009}; }), ({ const Value t109015 = P15_54675; ({ const Value t109016[] = {q2_54679}; invoke(t109015, NM(279), SITE(72701), t109016, uint32_t(1)); }); })}; invoke(t109007, NM(275), SITE(72702), t109008, uint32_t(2)); }); });
(void)({ const Value t109017[] = {P15_54675, u_54680, add(b_54677, Value(((7.4 * k_54682) * 1.5))), Value(2.6)}; call(G.cross_564, undefined, t109017, uint32_t(4)); });
return undefined;
}
// function 13232
Value w7969(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54759 = c.fn->held_()[0]; const Value P15_54758 = c.fn->held_()[1]; const Value r_54761 = c.fn->held_()[2]; const Value seed2_54762 = c.fn->held_()[3];   
return ({ const Value t109363 = element(G.CHURCH_570, kind3_54759); ({ const Value t109364[] = {P15_54758, r_54761, seed2_54762}; invoke(t109363, NM(334), SITE(72845), t109364, uint32_t(3)); }); });
}
// dom 13594
Value w8013(const Call& c) { (void)c;     Value K2_54947 = c[0]; Value i_54948 = c[1]; Value T6_54949 = c[2]; 
(void)({ Value t109776 = ({ Obj* t109774 = object(2); copyInto(t109774, T6_54949); t109774->put(NM(114), Value(({ Value t109775 = get(T6_54949, NM(114), SITE(73134)); (num(t109775) - (60.0 * num(get(T6_54949, NM(265), SITE(73135))))); }))); Value{t109774}; }); f233(K2_54947, t109776, get(i_54948, NM(137), SITE(73136))); });
Value P15_54950 = f139(K2_54947, T6_54949, undefined);
(void)({ const Value t109777 = P15_54950; ({ const Value t109778[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t109777, NM(113), SITE(73137), t109778, uint32_t(5)); }); });
{ double e_54951 = 0.0;
for (; (e_54951 < 14.0); (e_54951 = (e_54951 + 1.0))) {
{
double u_54952 = ({ double t109780 = (num(get(K2_54947, NM(154), SITE(73138))) * 0.06); (t109780 + (e_54951 * 1.9)); }); bool w_54953 = (Jmod(e_54951, 3.0) == 0.0);
(void)({ const Value t109781 = K2_54947; ({ const Value t109782[] = {Value((({ double t109783 = (num(get(i_54948, NM(78), SITE(73139))) - 40.0); (t109783 + (e_54951 * 6.4)); }) + (w_54953 ? (3.0 * std::sin(u_54952)) : 0.0))), Value((num(get(i_54948, NM(139), SITE(73140))) - 3.0)), ({ Obj* t109784 = object(4); copyInto(t109784, ({ const Value t109785 = K2_54947; ({ const Value t109786[] = {Value(double(i32(num(({ Value t109787 = get(i_54948, NM(137), SITE(73141)); add(t109787, Value(e_54951)); }))) & i32(4095.0)))}; invoke(t109785, NM(379), SITE(73142), t109786, uint32_t(1)); }); })); t109784->put(NM(145), Value(((std::cos(u_54952) > 0.0) ? 1.0 : (-1.0)))); t109784->put(NM(142), (w_54953 ? Value(((3.0 * std::sin(u_54952)) / 0.23)) : ({ 0.0; undefined; }))); t109784->put(NM(58), ((Jmod(e_54951, 4.0) == 1.0) ? TX(978) : ({ 0.0; undefined; }))); Value{t109784}; })}; invoke(t109781, NM(157), SITE(73143), t109782, uint32_t(3)); }); });
}
} }
return undefined;
}
// shopstreet 13722
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55051 = c[0]; Value i_55052 = c[1]; Value T6_55053 = c[2]; 
Value P15_55054 = f139(K2_55051, T6_55053, undefined); const Value t110013 = K2_55051; needObject(t110013); Value c2_55055 = get(t110013, NM(160), SITE(73279)); Value L5_55056 = get(t110013, NM(192), SITE(73280)); double W9_55057 = 8.4; double D10_55058 = 13.0;
(void)({ const Value t110014 = P15_55054; ({ const Value t110015[] = {listed({listed({Value((-W9_55057)), Value(0.0)}), f8023(Value((-W9_55057)), 0.0, Value(f8022(Value(D10_55058)))), f8023(Value(W9_55057), 0.0, Value(f8022(Value(D10_55058)))), listed({Value(W9_55057), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t110014, NM(275), SITE(73281), t110015, uint32_t(2)); }); });
{
double u_55067 = f8022(Value(D10_55058)); const Value t110016 = listOf(f8023(Value((-W9_55057)), 0.0, Value(u_55067))); Value a2_55068 = element(t110016, 0.0); Value b_55069 = element(t110016, 1.0); const Value t110017 = listOf(f8023(Value(W9_55057), 0.0, Value(u_55067))); Value d_55070 = element(t110017, 0.0);
(void)({ const Value t110018 = P15_55054; ({ const Value t110019[] = {listed({listed({a2_55068, b_55069}), listed({a2_55068, add(b_55069, Value(4.0))}), listed({d_55070, add(b_55069, Value(4.0))}), listed({d_55070, b_55069})}), ({ const Value t110020 = K2_55051; ({ const Value t110021[] = {get(get(K2_55051, NM(192), SITE(73282)), NM(303), SITE(73283))}; invoke(t110020, NM(263), SITE(73284), t110021, uint32_t(1)); }); })}; invoke(t110018, NM(275), SITE(73285), t110019, uint32_t(2)); }); });
(void)({ const Value t110022 = P15_55054; ({ const Value t110023[] = {listed({listed({Value((-0.7)), b_55069}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_55069})}), ({ const Value t110024[] = {Value(0.86)}; call(G.stone_592, undefined, t110024, uint32_t(1)); })}; invoke(t110022, NM(275), SITE(73286), t110023, uint32_t(2)); }); });
(void)({ const Value t110025 = P15_55054; ({ const Value t110026[] = {Value((-0.35)), b_55069, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t110025, NM(113), SITE(73287), t110026, uint32_t(6)); }); });
for (Walk t110027(listed({Value((-1.35)), Value(0.55)})); t110027.next();) { Value q2_55071 = t110027.now();
{
(void)({ const Value t110028 = P15_55054; ({ const Value t110029[] = {q2_55071, b_55069, Value(0.9), Value((6.2 - num(b_55069))), ({ const Value t110030[] = {Value(0.94)}; call(G.stone_592, undefined, t110030, uint32_t(1)); })}; invoke(t110028, NM(113), SITE(73288), t110029, uint32_t(5)); }); });
(void)({ const Value t110031 = P15_55054; ({ const Value t110032[] = {add(q2_55071, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t110031, NM(113), SITE(73289), t110032, uint32_t(6)); }); });
(void)({ const Value t110033 = P15_55054; ({ const Value t110034[] = {listed({listed({q2_55071, Value(6.2)}), listed({add(q2_55071, Value(0.45)), Value(9.4)}), listed({add(q2_55071, Value(0.9)), Value(6.2)})}), ({ const Value t110035[] = {Value(0.8)}; call(G.stone_592, undefined, t110035, uint32_t(1)); })}; invoke(t110033, NM(275), SITE(73290), t110034, uint32_t(2)); }); });
}
}
}
{ double e_55072 = (D10_55058 - 1.0);
for (; (e_55072 >= 0.0); (e_55072 = (e_55072 - 1.0))) {
for (Walk t110037(listed({Value((-1.0)), Value(1.0)})); t110037.next();) { Value d_55073 = t110037.now();
{
double u0_55074 = f8022(Value(e_55072)); double u1_55075 = f8022(Value((e_55072 + 1.0))); double h4_55076 = (12.0 + (5.0 * num(({ const Value t110038[] = {get(i_55052, NM(137), SITE(73291)), Value(e_55072), add(d_55073, Value(2.0))}; call(G.hash_264, undefined, t110038, uint32_t(3)); })))); Value q2_55077 = ({ Value t110040 = G.TINTS_593; element(t110040, double(i32((num(({ const Value t110039[] = {get(i_55052, NM(137), SITE(73292)), Value(e_55072), add(d_55073, Value(5.0))}; call(G.hash_264, undefined, t110039, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_55078 = f8023(Value((num(d_55073) * W9_55057)), 0.0, Value(u0_55074)); Value B13_55079 = f8023(Value((num(d_55073) * W9_55057)), h4_55076, Value(u0_55074)); Value C7_55080 = f8023(Value((num(d_55073) * W9_55057)), h4_55076, Value(u1_55075)); Value E2_55081 = f8023(Value((num(d_55073) * W9_55057)), 0.0, Value(u1_55075));
(void)({ const Value t110041 = P15_55054; ({ const Value t110042[] = {listed({A3_55078, B13_55079, C7_55080, E2_55081}), q2_55077}; invoke(t110041, NM(275), SITE(73293), t110042, uint32_t(2)); }); });
(void)({ const Value t110043 = P15_55054; ({ const Value t110044[] = {listed({A3_55078, B13_55079, C7_55080, E2_55081}), Value((less(d_55073, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t110043, NM(280), SITE(73294), t110044, uint32_t(2)); }); });
Value s2_55082 = listed({({ double t110046 = (num(d_55073) * W9_55057); f8023(Value(t110046), 0.3, ({ const Value t110045[] = {Value(u0_55074), Value(u1_55075), Value(0.1)}; call(G.mix3_261, undefined, t110045, uint32_t(3)); })); }), ({ double t110048 = (num(d_55073) * W9_55057); f8023(Value(t110048), 3.2, ({ const Value t110047[] = {Value(u0_55074), Value(u1_55075), Value(0.1)}; call(G.mix3_261, undefined, t110047, uint32_t(3)); })); }), ({ double t110050 = (num(d_55073) * W9_55057); f8023(Value(t110050), 3.2, ({ const Value t110049[] = {Value(u0_55074), Value(u1_55075), Value(0.9)}; call(G.mix3_261, undefined, t110049, uint32_t(3)); })); }), ({ double t110052 = (num(d_55073) * W9_55057); f8023(Value(t110052), 0.3, ({ const Value t110051[] = {Value(u0_55074), Value(u1_55075), Value(0.9)}; call(G.mix3_261, undefined, t110051, uint32_t(3)); })); })});
(void)({ const Value t110053 = P15_55054; ({ const Value t110054[] = {s2_55082, ({ const Value t110055 = K2_55051; ({ const Value t110056[] = {({ const Value t110057 = K2_55051; ({ const Value t110058[] = {({ const Value t110059 = L5_55056; ({ const Value t110060[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t110059, NM(297), SITE(73295), t110060, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t110063 = (0.85 * num(({ const Value t110061 = L5_55056; ({ const Value t110062[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t110061, NM(132), SITE(73296), t110062, uint32_t(4)); }); }))); (t110063 * ((less(get(K2_55051, NM(133), SITE(73297)), Value(21.5), 1) || less(get(K2_55051, NM(133), SITE(73298)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t110057, NM(264), SITE(73299), t110058, uint32_t(3)); }); })}; invoke(t110055, NM(263), SITE(73300), t110056, uint32_t(1)); }); }), Value((e_55072 < 4.0))}; invoke(t110053, NM(275), SITE(73301), t110054, uint32_t(3)); }); });
(void)({ const Value t110064 = P15_55054; ({ const Value t110065[] = {listed({({ double t110067 = (num(d_55073) * W9_55057); f8023(Value(t110067), 3.3, ({ const Value t110066[] = {Value(u0_55074), Value(u1_55075), Value(0.06)}; call(G.mix3_261, undefined, t110066, uint32_t(3)); })); }), ({ double t110069 = (num(d_55073) * W9_55057); f8023(Value(t110069), 4.0, ({ const Value t110068[] = {Value(u0_55074), Value(u1_55075), Value(0.06)}; call(G.mix3_261, undefined, t110068, uint32_t(3)); })); }), ({ double t110071 = (num(d_55073) * W9_55057); f8023(Value(t110071), 4.0, ({ const Value t110070[] = {Value(u0_55074), Value(u1_55075), Value(0.94)}; call(G.mix3_261, undefined, t110070, uint32_t(3)); })); }), ({ double t110073 = (num(d_55073) * W9_55057); f8023(Value(t110073), 3.3, ({ const Value t110072[] = {Value(u0_55074), Value(u1_55075), Value(0.94)}; call(G.mix3_261, undefined, t110072, uint32_t(3)); })); })}), ({ Value t110074 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t110074, Jmod(num(add(add(Value((e_55072 * 2.0)), d_55073), Value(7.0))), 5.0)); }), Value(false)}; invoke(t110064, NM(275), SITE(73302), t110065, uint32_t(3)); }); });
if ((e_55072 < 6.0)) {
{ double f3_55083 = 0.0;
for (; (f3_55083 < 3.0); (f3_55083 = (f3_55083 + 1.0))) {
{ double k_55084 = 0.0;
for (; (k_55084 < 2.0); (k_55084 = (k_55084 + 1.0))) {
{
Value g_55085 = ({ const Value t110077[] = {Value(u0_55074), Value(u1_55075), Value((0.2 + (k_55084 * 0.42)))}; call(G.mix3_261, undefined, t110077, uint32_t(3)); }); Value g2_55086 = ({ const Value t110078[] = {Value(u0_55074), Value(u1_55075), Value((0.4 + (k_55084 * 0.42)))}; call(G.mix3_261, undefined, t110078, uint32_t(3)); }); double y_55087 = (5.0 + (f3_55083 * 3.0));
if (((y_55087 + 1.8) > h4_55076)) {
continue;
}
(void)({ const Value t110079 = P15_55054; ({ const Value t110080[] = {listed({f8023(Value((num(d_55073) * W9_55057)), y_55087, g_55085), f8023(Value((num(d_55073) * W9_55057)), (y_55087 + 1.7), g_55085), f8023(Value((num(d_55073) * W9_55057)), (y_55087 + 1.7), g2_55086), f8023(Value((num(d_55073) * W9_55057)), y_55087, g2_55086)}), ({ const Value t110081 = K2_55051; ({ const Value t110082[] = {({ const Value t110083 = K2_55051; ({ const Value t110084[] = {({ const Value t110085 = L5_55056; ({ const Value t110086[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t110085, NM(297), SITE(73303), t110086, uint32_t(1)); }); }), G.WARM4_466, Value((0.85 * num(({ const Value t110087 = L5_55056; ({ const Value t110088[] = {({ const Value t110089[] = {get(i_55052, NM(137), SITE(73304)), Value(e_55072), Value(f3_55083)}; call(G.hash_264, undefined, t110089, uint32_t(3)); }), ({ const Value t110090[] = {get(i_55052, NM(137), SITE(73305)), Value(e_55072), Value((f3_55083 + 4.0))}; call(G.hash_264, undefined, t110090, uint32_t(3)); })}; invoke(t110087, NM(299), SITE(73306), t110088, uint32_t(2)); }); }))))}; invoke(t110083, NM(264), SITE(73307), t110084, uint32_t(3)); }); })}; invoke(t110081, NM(263), SITE(73308), t110082, uint32_t(1)); }); }), Value(false)}; invoke(t110079, NM(275), SITE(73309), t110080, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_55061 = ({ const Value t110091[] = {K2_55051}; call(G.doyOf_474, undefined, t110091, uint32_t(1)); }); bool xmas_55062 = (less(doy_55061, Value(328.0), 1) || less(doy_55061, Value(6.0), 0));
for (Walk t110092(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t110092.next();) { Value e_55088 = t110092.now();
{
double u_55089 = f8022(e_55088); Value l_55090 = Value(array());
{ double k_55091 = 0.0;
for (; (k_55091 <= 12.0); (k_55091 = (k_55091 + 1.0))) {
(void)({ const Value t110094 = l_55090; ({ const Value t110095[] = {({ double t110096 = ((-W9_55057) + (((2.0 * W9_55057) * k_55091) / 12.0)); f8023(Value(t110096), (8.6 - (1.4 * std::sin(((k_55091 / 12.0) * M_PI)))), Value(u_55089)); })}; invoke(t110094, NM(2), SITE(73310), t110095, uint32_t(1)); }); });
} }
(void)({ const Value t110097 = P15_55054; ({ const Value t110098[] = {listed({l_55090}), get(P15_55054, NM(269), SITE(73311)), Value(0.8)}; invoke(t110097, NM(276), SITE(73312), t110098, uint32_t(3)); }); });
if (xmas_55062) {
{ double k_55092 = 1.0;
for (; (k_55092 < 12.0); (k_55092 = (k_55092 + 1.0))) {
{
(void)({ const Value t110100 = P15_55054; ({ Arr* t110101 = array(4); spread(t110101, element(l_55090, k_55092)); t110101->push(Value(Jmax(1.2, ((0.3 * num(get(P15_55054, NM(265), SITE(73313)))) * (1.0 - u_55089))))); t110101->push(({ Value t110102 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t110102, Jmod(k_55092, 3.0)); })); t110101->push(Value(0.95)); const Value t110101r = invoke(t110100, NM(287), SITE(73314), t110101->a, uint32_t(t110101->n)); keep(t110101); t110101r; }); });
}
} }
}
}
}
if (less(get(get(K2_55051, NM(192), SITE(73315)), NM(378), SITE(73316)), Value((-12.0)), 1)) {
{ double e_55093 = 0.0;
for (; (e_55093 < 16.0); (e_55093 = (e_55093 + 1.0))) {
{
double u_55094 = f8022(Value(((6.4 * (1.0 - (e_55093 / 16.0))) + 0.1))); Value v_55095 = ({ const Value t110104[] = {K2_55051, Value(0.8), Value(0.3), ({ const Value t110105[] = {Value(e_55093), Value(4.0)}; call(G.hash_264, undefined, t110105, uint32_t(2)); })}; call(G.toFro_473, undefined, t110104, uint32_t(4)); }); const Value t110108 = listOf(f8023(({ double t110107 = (((num(({ const Value t110106[] = {Value(e_55093), get(i_55052, NM(137), SITE(73317))}; call(G.hash_264, undefined, t110106, uint32_t(2)); })) - 0.5) * W9_55057) * 1.7); add(Value(t110107), get(v_55095, NM(7), SITE(73318))); }), 0.0, Value(u_55094))); Value x_55096 = element(t110108, 0.0); Value y_55097 = element(t110108, 1.0); double k_55098 = (1.0 - u_55094); const Value t110111 = listOf(listed({({ const Value t110109 = P15_55054; ({ const Value t110110[] = {x_55096}; invoke(t110109, NM(114), SITE(73319), t110110, uint32_t(1)); }); })})); Value X_55099 = element(t110111, 0.0); double h4_55100 = ((1.72 * k_55098) * num(get(P15_55054, NM(265), SITE(73320))));
for (Walk t110112(listed({Value((-1.0)), Value(1.0)})); t110112.next();) { Value q2_55101 = t110112.now();
{
(void)({ const Value t110113 = c2_55055; invoke(t110113, NM(180), SITE(73321), nullptr, uint32_t(0)); });
(void)({ const Value t110114 = c2_55055; ({ const Value t110115[] = {add(X_55099, Value(((num(q2_55101) * h4_55100) * 0.02))), Value((num(({ const Value t110116 = P15_55054; ({ const Value t110117[] = {y_55097}; invoke(t110116, NM(271), SITE(73322), t110117, uint32_t(1)); }); })) - (h4_55100 * 0.5)))}; invoke(t110114, NM(187), SITE(73323), t110115, uint32_t(2)); }); });
(void)({ const Value t110118 = c2_55055; ({ const Value t110119[] = {add(X_55099, Value(({ double t110121 = (num(q2_55101) * h4_55100); (t110121 * (0.05 + (0.05 * std::fabs(std::sin(({ double t110120 = (num(get(K2_55051, NM(154), SITE(73324))) * 2.6); (t110120 + e_55093); })))))); }))), ({ const Value t110122 = P15_55054; ({ const Value t110123[] = {y_55097}; invoke(t110122, NM(271), SITE(73325), t110123, uint32_t(1)); }); })}; invoke(t110118, NM(186), SITE(73326), t110119, uint32_t(2)); }); });
(void)({ const Value t110126 = ({ const Value t110124 = P15_55054; ({ const Value t110125[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t110124, NM(194), SITE(73327), t110125, uint32_t(1)); }); }); set(c2_55055, NM(179), t110126, SITE(73328)); t110126; });
(void)({ const double t110127 = Jmax(0.8, (h4_55100 * 0.085)); set(c2_55055, NM(183), Value(t110127), SITE(73329)); t110127; });
(void)({ const Value t110128 = c2_55055; invoke(t110128, NM(184), SITE(73330), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110129 = c2_55055; invoke(t110129, NM(180), SITE(73331), nullptr, uint32_t(0)); });
(void)({ const Value t110130 = c2_55055; ({ const Value t110131[] = {X_55099, Value((num(({ const Value t110132 = P15_55054; ({ const Value t110133[] = {y_55097}; invoke(t110132, NM(271), SITE(73332), t110133, uint32_t(1)); }); })) - (h4_55100 * 0.65))), Value((h4_55100 * 0.12)), Value((h4_55100 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t110130, NM(181), SITE(73333), t110131, uint32_t(7)); }); });
(void)({ const Value t110137 = ({ const Value t110134 = P15_55054; ({ const Value t110135[] = {({ Value t110136 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t110136, Jmod(e_55093, 5.0)); })}; invoke(t110134, NM(194), SITE(73334), t110135, uint32_t(1)); }); }); set(c2_55055, NM(27), t110137, SITE(73335)); t110137; });
(void)({ const Value t110138 = c2_55055; invoke(t110138, NM(182), SITE(73336), nullptr, uint32_t(0)); });
(void)({ const Value t110139 = c2_55055; invoke(t110139, NM(180), SITE(73337), nullptr, uint32_t(0)); });
(void)({ const Value t110140 = c2_55055; ({ const Value t110141[] = {X_55099, Value((num(({ const Value t110142 = P15_55054; ({ const Value t110143[] = {y_55097}; invoke(t110142, NM(271), SITE(73338), t110143, uint32_t(1)); }); })) - (h4_55100 * 0.92))), Value((h4_55100 * 0.085)), Value(0.0), Value(G.TAU7_464)}; invoke(t110140, NM(196), SITE(73339), t110141, uint32_t(5)); }); });
(void)({ const Value t110146 = ({ const Value t110144 = P15_55054; ({ const Value t110145[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t110144, NM(194), SITE(73340), t110145, uint32_t(1)); }); }); set(c2_55055, NM(27), t110146, SITE(73341)); t110146; });
(void)({ const Value t110147 = c2_55055; invoke(t110147, NM(182), SITE(73342), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t110148[] = {K2_55051, i_55052, Value((num(get(i_55052, NM(139), SITE(73343))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(169), {TX(977)})}), listed({Value((-1.0)), made(SHAPE(1393), {Value(1.0), Value((num(get(K2_55051, NM(154), SITE(73344))) * 5.0))})}), listed({Value(3.4), made(SHAPE(623), {TX(68)})}), listed({Value(6.0), made(SHAPE(260), {Value((-1.0))})})})}; call(G.people_599, undefined, t110148, uint32_t(4)); });
(void)({ const Value t110149 = P15_55054; ({ const Value t110150[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t110149, NM(289), SITE(73345), t110150, uint32_t(5)); }); });
for (Walk t110151(listed({Value((-1.0)), Value(1.0)})); t110151.next();) { Value d_55102 = t110151.now();
{
double a2_55103 = (less(d_55102, Value(0.0), 0) ? ((-W9_55057) - 15.0) : W9_55057);
(void)({ double t110152 = (16.5 + (2.0 * num(d_55102))); double t110153 = double(i32(num(add(get(i_55052, NM(137), SITE(73346)), d_55102))) & i32(1023.0)); f239(P15_55054, a2_55103, 15.0, t110152, t110153, get(P15_55054, NM(265), SITE(73347)), Value(true)); });
(void)({ const Value t110154 = P15_55054; ({ const Value t110155[] = {Value((a2_55103 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t110156 = K2_55051; ({ const Value t110157[] = {({ const Value t110158 = K2_55051; ({ const Value t110159[] = {({ const Value t110160 = L5_55056; ({ const Value t110161[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t110160, NM(297), SITE(73348), t110161, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t110162 = L5_55056; ({ const Value t110163[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t110162, NM(132), SITE(73349), t110163, uint32_t(4)); }); }))))}; invoke(t110158, NM(264), SITE(73350), t110159, uint32_t(3)); }); })}; invoke(t110156, NM(263), SITE(73351), t110157, uint32_t(1)); }); })}; invoke(t110154, NM(113), SITE(73352), t110155, uint32_t(5)); }); });
(void)({ const Value t110164 = P15_55054; ({ const Value t110165[] = {Value(a2_55103), Value(3.1), Value(15.0), Value(1.3), (less(d_55102, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t110164, NM(113), SITE(73353), t110165, uint32_t(5)); }); });
(void)({ const Value t110166 = P15_55054; ({ const Value t110167[] = {(less(d_55102, Value(0.0), 0) ? TX(6776) : TX(6777)), Value((a2_55103 + 7.5)), Value(3.34), Value(1.12)}; invoke(t110166, NM(39), SITE(73354), t110167, uint32_t(4)); }); });
}
}
return undefined;
}
// set2 14005
Value w8042(const Call& c) { (void)c;     Value l_55164 = c[0]; 
return ({ const Value t110348[] = {({ const Value t110349 = l_55164; ({ const Value t110350[] = {TX(235)}; invoke(t110349, NM(20), SITE(73522), t110350, uint32_t(1)); }); })}; construct(global(NM(492), SITE(73523)), t110348, uint32_t(1)); });
}
// function 14428
Value w8132(const Call& c) { (void)c;   const double a2_55496 = num(c.fn->held_()[0]); const Value b_55497 = c.fn->held_()[1];  Value __55500 = c[0]; Value e_55501 = c[1]; 
return Value((a2_55496 + (((num(b_55497) - a2_55496) * num(e_55501)) / 16.0)));
}
// refuge 14848
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55620 = c[0]; Value i_55621 = c[1]; Value T6_55622 = c[2]; 
const Value t111561 = K2_55620; needObject(t111561); Value c2_55623 = get(t111561, NM(160), SITE(74277)); const Value t111562 = T6_55622; needObject(t111562); Value m3_55624 = get(t111562, NM(265), SITE(74278)); Value X_55625 = get(t111562, NM(114), SITE(74279)); Value y_55626 = get(t111562, NM(8), SITE(74280)); Value mat5_55627 = get(t111562, NM(270), SITE(74281)); double w_55628 = 17.0;
(void)({ const Value t111563 = get(T6_55622, NM(49), SITE(74282)); set(c2_55623, NM(179), t111563, SITE(74283)); t111563; });
(void)({ const double t111564 = 0.8; set(c2_55623, NM(183), Value(t111564), SITE(74284)); t111564; });

(void)({ Value t111566 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_55628), Value(0.0)}), listed({Value((w_55628 + 4.0)), Value((-4.0))})}); f8159(t111566, ({ const Value t111565[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_55627, undefined, t111565, uint32_t(1)); }), c2_55623, X_55625, m3_55624, y_55626); });
(void)({ Value t111568 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_55628), Value(7.5)}), listed({Value(w_55628), Value(0.0)})}); f8159(t111568, ({ const Value t111567[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_55627, undefined, t111567, uint32_t(1)); }), c2_55623, X_55625, m3_55624, y_55626); });
(void)({ Value t111571 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_55628 - 2.0)), Value(11.5)}), listed({Value((w_55628 + 1.0)), Value(7.3)})}); f8159(t111571, (less(get(K2_55620, NM(358), SITE(74285)), Value(0.3), 1) ? ({ const Value t111569[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_55627, undefined, t111569, uint32_t(1)); }) : ({ const Value t111570[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_55627, undefined, t111570, uint32_t(1)); })), c2_55623, X_55625, m3_55624, y_55626); });
{ double f3_55635 = 0.0;
for (; (f3_55635 < 2.0); (f3_55635 = (f3_55635 + 1.0))) {
{ double e_55636 = 0.0;
for (; (e_55636 < 6.0); (e_55636 = (e_55636 + 1.0))) {
{
(void)({ const Value t111585 = ({ const Value t111574 = K2_55620; ({ const Value t111575[] = {({ const Value t111576[] = {K2_55620, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t111577 = get(K2_55620, NM(192), SITE(74286)); ({ const Value t111578[] = {({ const Value t111579 = T6_55622; ({ const Value t111580[] = {Value(4.0), Value(({ double t111581 = (e_55636 * 2.0); (t111581 + f3_55635); }))}; invoke(t111579, NM(158), SITE(74287), t111580, uint32_t(2)); }); }), ({ const Value t111582 = T6_55622; ({ const Value t111583[] = {Value(14.0), Value(({ double t111584 = (e_55636 * 2.0); (t111584 + f3_55635); }))}; invoke(t111582, NM(158), SITE(74288), t111583, uint32_t(2)); }); })}; invoke(t111577, NM(299), SITE(74289), t111578, uint32_t(2)); }); }))))}; call(G.lamp_691, undefined, t111576, uint32_t(3)); })}; invoke(t111574, NM(263), SITE(74290), t111575, uint32_t(1)); }); }); set(c2_55623, NM(27), t111585, SITE(74291)); t111585; });
(void)({ const Value t111586 = c2_55623; ({ const Value t111587[] = {add(X_55625, Value(((1.4 + (e_55636 * 2.7)) * num(m3_55624)))), Value((num(y_55626) - ((2.6 + (f3_55635 * 3.2)) * num(m3_55624)))), Value(Jmax(1.0, (1.1 * num(m3_55624)))), Value(Jmax(1.0, (1.3 * num(m3_55624))))}; invoke(t111586, NM(46), SITE(74292), t111587, uint32_t(4)); }); });
if (less(m3_55624, Value(1.0), 1)) {
{
(void)({ const Value t111589 = ({ const Value t111588[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_55627, undefined, t111588, uint32_t(1)); }); set(c2_55623, NM(27), t111589, SITE(74293)); t111589; });
(void)({ const Value t111590 = c2_55623; ({ const Value t111591[] = {add(X_55625, Value(((0.9 + (e_55636 * 2.7)) * num(m3_55624)))), Value((num(y_55626) - ((2.6 + (f3_55635 * 3.2)) * num(m3_55624)))), Value((0.45 * num(m3_55624))), Value((1.3 * num(m3_55624)))}; invoke(t111590, NM(46), SITE(74294), t111591, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t111593 = ({ const Value t111592[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_55627, undefined, t111592, uint32_t(1)); }); set(c2_55623, NM(27), t111593, SITE(74295)); t111593; });
if (less(m3_55624, Value(0.7), 1)) {
(void)({ const Value t111594 = c2_55623; ({ const Value t111595[] = {add(X_55625, Value((7.9 * num(m3_55624)))), Value((num(y_55626) - (2.3 * num(m3_55624)))), Value((1.3 * num(m3_55624))), Value((2.3 * num(m3_55624)))}; invoke(t111594, NM(46), SITE(74296), t111595, uint32_t(4)); }); });
}
(void)({ Value t111596 = add(X_55625, Value(((w_55628 + 2.5) * num(m3_55624)))); f249(K2_55620, t111596, y_55626, Value(Jmax(num(m3_55624), 0.8)), 8.0, get(i_55621, NM(137), SITE(74297))); });
return undefined;
}
// hospice 14875
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55637 = c[0]; Value i_55638 = c[1]; Value T6_55639 = c[2]; 
const Value t111608 = K2_55637; needObject(t111608); Value c2_55640 = get(t111608, NM(160), SITE(74304)); Value css12_55641 = get(t111608, NM(263), SITE(74305)); Value L5_55642 = get(t111608, NM(192), SITE(74306)); const Value t111609 = T6_55639; needObject(t111609); Value m3_55643 = get(t111609, NM(265), SITE(74307)); Value X_55644 = get(t111609, NM(114), SITE(74308)); Value y_55645 = get(t111609, NM(8), SITE(74309)); Value mat5_55646 = ({ const Value t111610[] = {K2_55637}; call(G.near2_689, undefined, t111610, uint32_t(1)); }); double nw_55647 = (6.0 + Jmod(num(get(i_55638, NM(137), SITE(74310))), 4.0)); double nf_55648 = (2.0 + Jmod(double(i32(num(get(i_55638, NM(137), SITE(74311)))) >> (u32(2.0) & 31)), 3.0)); double w_55649 = (1.0 + (nw_55647 * 2.9)); double H0_55650 = (0.4 + (nf_55648 * 2.6)); double form2_55651 = Jmod(double(i32(num(get(i_55638, NM(137), SITE(74312)))) >> (u32(4.0) & 31)), 3.0); Value side8_55652 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_55651); Value shut3_55653 = ({ Value t111611 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t111611, Jmod(double(i32(num(get(i_55638, NM(137), SITE(74313)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t111612 = get(K2_55637, NM(269), SITE(74314)); set(c2_55640, NM(179), t111612, SITE(74315)); t111612; });
(void)({ const double t111613 = 1.0; set(c2_55640, NM(183), Value(t111613), SITE(74316)); t111613; });

(void)({ Value t111616 = ((form2_55651 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_55650)}), listed({Value((w_55649 / 2.0)), Value((H0_55650 + (w_55649 * 0.2)))}), listed({Value(w_55649), Value(H0_55650)}), listed({Value(w_55649), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_55650)}), listed({Value(w_55649), Value(H0_55650)}), listed({Value(w_55649), Value(0.0)})})); f8162(t111616, ({ const Value t111614[] = {({ Value t111615 = G.PLASTER2_686; element(t111615, Jmod(num(get(i_55638, NM(137), SITE(74317))), 4.0)); })}; call(mat5_55646, undefined, t111614, uint32_t(1)); }), c2_55640, X_55644, m3_55643, y_55645); });
(void)({ Value t111619 = ((form2_55651 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_55650 - 0.6))}), listed({Value((w_55649 / 2.0)), Value(((H0_55650 + (w_55649 * 0.2)) + 0.5))}), listed({Value((w_55649 + 1.0)), Value((H0_55650 - 0.6))}), listed({Value((w_55649 / 2.0)), Value(((H0_55650 + (w_55649 * 0.2)) - 0.5))})}) : ((form2_55651 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_55650 - 0.2))}), listed({Value(0.6), Value((H0_55650 + 2.6))}), listed({Value(2.4), Value((H0_55650 + 4.0))}), listed({Value((w_55649 - 2.4)), Value((H0_55650 + 4.0))}), listed({Value((w_55649 - 0.6)), Value((H0_55650 + 2.6))}), listed({Value((w_55649 + 0.5)), Value((H0_55650 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_55650 - 0.2))}), listed({Value(1.6), Value((H0_55650 + 3.4))}), listed({Value((w_55649 - 1.6)), Value((H0_55650 + 3.4))}), listed({Value((w_55649 + 0.8)), Value((H0_55650 - 0.2))})}))); f8162(t111619, (less(get(K2_55637, NM(358), SITE(74318)), Value(0.3), 1) ? ({ const Value t111617[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_55646, undefined, t111617, uint32_t(1)); }) : ({ const Value t111618[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_55646, undefined, t111618, uint32_t(1)); })), c2_55640, X_55644, m3_55643, y_55645); });
(void)({ Value t111621 = listed({listed({Value(w_55649), Value(0.0)}), listed({Value(w_55649), Value(3.2)}), listed({Value((w_55649 + 7.0)), Value(3.2)}), listed({Value((w_55649 + 7.0)), Value(0.0)})}); f8162(t111621, ({ const Value t111620[] = {side8_55652}; call(mat5_55646, undefined, t111620, uint32_t(1)); }), c2_55640, X_55644, m3_55643, y_55645); });
{ double f3_55660 = 0.0;
for (; (f3_55660 < nf_55648); (f3_55660 = (f3_55660 + 1.0))) {
{ double e_55661 = 0.0;
for (; (e_55661 < nw_55647); (e_55661 = (e_55661 + 1.0))) {
{
(void)({ const Value t111634 = ({ const Value t111624[] = {({ const Value t111625[] = {K2_55637, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t111626 = L5_55642; ({ const Value t111627[] = {({ const Value t111628 = T6_55639; ({ const Value t111629[] = {Value(4.0), Value(({ double t111630 = (e_55661 * 3.0); (t111630 + f3_55660); }))}; invoke(t111628, NM(158), SITE(74319), t111629, uint32_t(2)); }); }), ({ const Value t111631 = T6_55639; ({ const Value t111632[] = {Value(14.0), Value(({ double t111633 = (e_55661 * 3.0); (t111633 + f3_55660); }))}; invoke(t111631, NM(158), SITE(74320), t111632, uint32_t(2)); }); })}; invoke(t111626, NM(299), SITE(74321), t111627, uint32_t(2)); }); }))))}; call(G.lamp_691, undefined, t111625, uint32_t(3)); })}; call(css12_55641, undefined, t111624, uint32_t(1)); }); set(c2_55640, NM(27), t111634, SITE(74322)); t111634; });
(void)({ const Value t111635 = c2_55640; ({ const Value t111636[] = {add(X_55644, Value(((1.2 + (e_55661 * 2.9)) * num(m3_55643)))), Value((num(y_55645) - ((2.2 + (f3_55660 * 2.6)) * num(m3_55643)))), Value((1.0 * num(m3_55643))), Value((1.3 * num(m3_55643)))}; invoke(t111635, NM(46), SITE(74323), t111636, uint32_t(4)); }); });
(void)({ const Value t111638 = ({ const Value t111637[] = {shut3_55653}; call(mat5_55646, undefined, t111637, uint32_t(1)); }); set(c2_55640, NM(27), t111638, SITE(74324)); t111638; });
(void)({ const Value t111639 = c2_55640; ({ const Value t111640[] = {add(X_55644, Value(((0.75 + (e_55661 * 2.9)) * num(m3_55643)))), Value((num(y_55645) - ((2.2 + (f3_55660 * 2.6)) * num(m3_55643)))), Value((0.38 * num(m3_55643))), Value((1.3 * num(m3_55643)))}; invoke(t111639, NM(46), SITE(74325), t111640, uint32_t(4)); }); });
(void)({ const Value t111641 = c2_55640; ({ const Value t111642[] = {add(X_55644, Value(((2.27 + (e_55661 * 2.9)) * num(m3_55643)))), Value((num(y_55645) - ((2.2 + (f3_55660 * 2.6)) * num(m3_55643)))), Value((0.38 * num(m3_55643))), Value((1.3 * num(m3_55643)))}; invoke(t111641, NM(46), SITE(74326), t111642, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t111645 = ({ const Value t111643 = K2_55637; ({ const Value t111644[] = {Value(Jmin(15.0, (1.9 * num(m3_55643)))), Value(700.0)}; invoke(t111643, NM(312), SITE(74327), t111644, uint32_t(2)); }); }); set(c2_55640, NM(26), t111645, SITE(74328)); t111645; });
(void)({ const Value t111648 = (less(get(K2_55637, NM(358), SITE(74329)), Value(0.3), 1) ? ({ const Value t111646[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_55646, undefined, t111646, uint32_t(1)); }) : ({ const Value t111647[] = {((form2_55651 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_55646, undefined, t111647, uint32_t(1)); })); set(c2_55640, NM(27), t111648, SITE(74330)); t111648; });
(void)({ const Value t111649 = TX(11); set(c2_55640, NM(31), t111649, SITE(74331)); t111649; });
(void)({ const Value t111650 = c2_55640; ({ const Value t111651[] = {({ Value t111652 = listed({TX(6835), TX(6836), TX(6837), TX(6838), TX(6839)}); element(t111652, Jmod(num(get(i_55638, NM(137), SITE(74332))), 5.0)); }), add(X_55644, Value(((w_55649 / 2.0) * num(m3_55643)))), Value((num(y_55645) - (((form2_55651 == 1.0) ? (H0_55650 - 0.1) : (H0_55650 + 0.8)) * num(m3_55643))))}; invoke(t111650, NM(33), SITE(74333), t111651, uint32_t(3)); }); });
(void)({ const Value t111653 = TX(13); set(c2_55640, NM(31), t111653, SITE(74334)); t111653; });
(void)({ const Value t111655 = ({ const Value t111654[] = {G.WARM7_684, Value((0.25 + (0.6 * num(get(L5_55642, NM(224), SITE(74335))))))}; call(css12_55641, undefined, t111654, uint32_t(2)); }); set(c2_55640, NM(27), t111655, SITE(74336)); t111655; });
(void)({ const Value t111656 = c2_55640; ({ const Value t111657[] = {add(X_55644, Value(((w_55649 + 1.0) * num(m3_55643)))), Value((num(y_55645) - (2.5 * num(m3_55643)))), Value((5.0 * num(m3_55643))), Value((1.5 * num(m3_55643)))}; invoke(t111656, NM(46), SITE(74337), t111657, uint32_t(4)); }); });
(void)({ double t111658 = (num(X_55644) - (3.0 * num(m3_55643))); f249(K2_55637, Value(t111658), y_55645, m3_55643, 8.0, get(i_55638, NM(137), SITE(74338))); });
(void)({ double t111659 = (num(X_55644) - (5.5 * num(m3_55643))); f249(K2_55637, Value(t111659), y_55645, m3_55643, 8.0, add(get(i_55638, NM(137), SITE(74339)), Value(1.0))); });
if (less(get(K2_55637, NM(358), SITE(74340)), Value(0.6), 0)) {
{
Value P15_55662 = get(get(get(get(K2_55637, NM(150), SITE(74341)), NM(79), SITE(74342)), NM(785), SITE(74343)), NM(297), SITE(74344)); Value H6_55663 = Value(function(w8164, "H6", 1, {K2_55637, i_55638}, 2));
{ double e_55665 = 0.0;
for (; (e_55665 < 5.0); (e_55665 = (e_55665 + 1.0))) {
{
Value k_55666 = ({ Value t111662 = listed({TX(1642), TX(351), TX(2195), TX(2196), TX(2110)}); element(t111662, Jmod(num(({ double t111661 = e_55665; add(Value(t111661), get(i_55638, NM(137), SITE(74345))); })), 5.0)); });
if (!equal(k_55666, TX(2110))) {
(void)({ const Value t111663 = K2_55637; ({ const Value t111664[] = {made(SHAPE(507), {k_55666, ({ Value t111665 = add(get(i_55638, NM(78), SITE(74346)), Value(11.0)); add(t111665, Value((e_55665 * 5.6))); }), Value((truthy(double(i32(e_55665) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_55662, ({ Value t111667 = ({ double t111666 = (e_55665 * 5.0); add(Value(t111666), get(i_55638, NM(137), SITE(74347))); }); Jmod(num(t111667), num(lengthOf(P15_55662, SITE(74348)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_55638, NM(139), SITE(74349))) - 3.0)), H6_55663}; invoke(t111663, NM(1583), SITE(74350), t111664, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_55667 = 0.0;
for (; (e_55667 < 6.0); (e_55667 = (e_55667 + 1.0))) {
if (({ Value t111671 = get(L5_55642, NM(378), SITE(74351)); less(t111671, Value(((-1.0) - (5.0 * num(({ const Value t111669 = T6_55639; ({ const Value t111670[] = {Value(8.0), Value(e_55667)}; invoke(t111669, NM(158), SITE(74352), t111670, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_55668 = ({ const Value t111672[] = {K2_55637, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t111673 = T6_55639; ({ const Value t111674[] = {Value(9.0), Value(e_55667)}; invoke(t111673, NM(158), SITE(74353), t111674, uint32_t(2)); }); })) * 2.0))}; call(G.loop_692, undefined, t111672, uint32_t(5)); });
(void)({ const Value t111675 = K2_55637; ({ const Value t111676[] = {({ Value t111678 = ({ Value t111677 = add(get(i_55638, NM(78), SITE(74354)), Value(2.0)); add(t111677, Value((e_55667 * 5.0))); }); add(t111678, (truthy(double(i32(e_55667) & i32(1.0))) ? get(a2_55668, NM(7), SITE(74355)) : Value(0.0))); }), Value((num(get(i_55638, NM(139), SITE(74356))) - 4.2)), ({ Obj* t111679 = object(6); copyInto(t111679, ({ const Value t111680 = K2_55637; ({ const Value t111681[] = {({ Value t111682 = get(i_55638, NM(137), SITE(74357)); add(t111682, Value(e_55667)); })}; invoke(t111680, NM(379), SITE(74358), t111681, uint32_t(1)); }); })); t111679->put(NM(145), get(a2_55668, NM(145), SITE(74359))); t111679->put(NM(142), (truthy(double(i32(e_55667) & i32(1.0))) ? Value(((num(get(a2_55668, NM(111), SITE(74360))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t111679->put(NM(144), (truthy(double(i32(e_55667) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t111683 = listed({TX(977), TX(978), TX(68)}); element(t111683, Jmod(e_55667, 3.0)); }), TX(68)) ? TX(68) : TX(70)))); t111679->put(NM(58), ({ Value t111684 = listed({TX(977), ({ 0.0; undefined; }), TX(978)}); element(t111684, Jmod(e_55667, 3.0)); })); t111679->put(NM(104), Value(Jmod(e_55667, 3.0))); Value{t111679}; })}; invoke(t111675, NM(157), SITE(74361), t111676, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 17214
Value w8308(const Call& c) { (void)c;   const double W9_56777 = num(c.fn->held_()[0]);  Value __56781 = c[0]; Value q2_56782 = c[1]; 
return listed({listed({Value(((-W9_56777) + ((num(q2_56782) * W9_56777) / 16.0))), Value(0.7)}), listed({Value((((-W9_56777) + 0.8) + ((num(q2_56782) * W9_56777) / 16.0))), Value(2.7)})});
}
// function 18143
Value w8390(const Call& c) { (void)c;   const Value l_57385 = c.fn->held_()[0]; const Value T6_57386 = c.fn->held_()[1];  Value p_57390 = c[0]; 
return listed({listed({Value(({ double t116824 = ({ Value t116823 = get(p_57390, NM(7), SITE(77750)); (num(t116823) - num(get(element(l_57385, 0.0), NM(7), SITE(77751)))); }); (t116824 / num(get(T6_57386, NM(265), SITE(77752)))); })), Value((-0.2))}), listed({Value(({ double t116826 = ({ Value t116825 = get(p_57390, NM(7), SITE(77753)); (num(t116825) - num(get(element(l_57385, 0.0), NM(7), SITE(77754)))); }); (t116826 / num(get(T6_57386, NM(265), SITE(77755)))); })), Value(1.0)})});
}
// whitegate 19367
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57748 = c[0]; Value q2_57749 = c[1]; Value T6_57750 = c[2]; 
Value P15_57751 = f139(K2_57748, T6_57750, undefined); Value w_57752 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_57753 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t117538(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t117538.next();) { Value a2_57754 = t117538.now();
(void)({ const Value t117539 = P15_57751; ({ const Value t117540[] = {Value((num(a2_57754) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_57754, Value(2.4)) || equal(a2_57754, Value((-2.6)))) ? 4.0 : 3.4)), w_57752}; invoke(t117539, NM(113), SITE(78227), t117540, uint32_t(5)); }); });
}
(void)({ const Value t117541 = P15_57751; ({ const Value t117542[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_57752}; invoke(t117541, NM(275), SITE(78228), t117542, uint32_t(2)); }); });
(void)({ const Value t117543 = P15_57751; ({ const Value t117544[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_57753}; invoke(t117543, NM(113), SITE(78229), t117544, uint32_t(5)); }); });
(void)({ const Value t117545 = P15_57751; ({ const Value t117546[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_57753}; invoke(t117545, NM(113), SITE(78230), t117546, uint32_t(5)); }); });
(void)({ const Value t117547 = P15_57751; ({ const Value t117548[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_57752, Value(1.2)}; invoke(t117547, NM(276), SITE(78231), t117548, uint32_t(3)); }); });
(void)({ const Value t117549 = P15_57751; ({ const Value t117550[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t117549, NM(262), SITE(78232), t117550, uint32_t(4)); }); });
if (less(get(K2_57748, NM(305), SITE(78233)), Value(0.4), 0)) {
(void)({ const Value t117551[] = {P15_57751, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_794, undefined, t117551, uint32_t(7)); });
(void)({ const Value t117552[] = {P15_57751, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_794, undefined, t117552, uint32_t(7)); });
}
return undefined;
}
// canoes 19472
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57810 = c[0]; Value q2_57811 = c[1]; Value T6_57812 = c[2]; 
Value P15_57813 = f139(K2_57810, T6_57812, undefined);
{ double e_57814 = 0.0;
for (; (e_57814 < 4.0); (e_57814 = (e_57814 + 1.0))) {
{
double b_57815 = (0.5 + (e_57814 * 0.55));
(void)({ const Value t117701 = P15_57813; ({ const Value t117702[] = {listed({listed({Value((-3.6)), Value((b_57815 + 0.15))}), listed({Value((-3.0)), Value(b_57815)}), listed({Value(2.8), Value(b_57815)}), listed({Value(3.4), Value((b_57815 + 0.15))}), listed({Value(2.8), Value((b_57815 + 0.34))}), listed({Value((-3.0)), Value((b_57815 + 0.34))})}), ({ Value t117703 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t117703, e_57814); })}; invoke(t117701, NM(275), SITE(78324), t117702, uint32_t(2)); }); });
}
} }
(void)({ const Value t117704 = P15_57813; ({ const Value t117705[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_57813, NM(269), SITE(78325)), Value(1.3)}; invoke(t117704, NM(276), SITE(78326), t117705, uint32_t(3)); }); });
if (truthy(({ const Value t117708 = ({ const Value t117706[] = {K2_57810}; call(G.out_787, undefined, t117706, uint32_t(1)); }); !truthy(t117708) ? t117708 : ({ const Value t117707[] = {K2_57810}; call(G.warm3_788, undefined, t117707, uint32_t(1)); }); }))) {
{ double e_57816 = 0.0;
for (; (e_57816 < 3.0); (e_57816 = (e_57816 + 1.0))) {
(void)({ const Value t117710 = K2_57810; ({ const Value t117711[] = {({ Value t117712 = add(get(q2_57811, NM(78), SITE(78327)), Value(4.6)); add(t117712, Value((e_57816 * 1.3))); }), get(q2_57811, NM(139), SITE(78328)), ({ Obj* t117713 = object(5); copyInto(t117713, ({ const Value t117714 = K2_57810; ({ const Value t117715[] = {({ Value t117716 = get(q2_57811, NM(141), SITE(78329)); add(t117716, Value(e_57816)); })}; invoke(t117714, NM(379), SITE(78330), t117715, uint32_t(1)); }); })); t117713->put(NM(92), TX(6924)); t117713->put(NM(58), TX(1293)); t117713->put(NM(145), Value((truthy(double(i32(e_57816) & i32(1.0))) ? (-1.0) : 1.0))); t117713->put(NM(164), Value(((e_57816 == 2.0) ? 0.7 : 1.0))); Value{t117713}; })}; invoke(t117710, NM(157), SITE(78331), t117711, uint32_t(3)); }); });
} }
}
return undefined;
}
// heather 19936
Value w8530(const Call& c) { (void)c;     Value i_58074 = c[0]; 
return Value(function(w8531, "", 1, {i_58074}, 2));
}
// scots 19985
Value w8539(const Call& c) { (void)c;     Value set8_58114 = c[0]; Value h4_58115 = c[1]; 
return ({ const Value t118579[] = {Value(6.0), Value(function(w8540, "", 1, {h4_58115}, 2))}; call(set8_58114, undefined, t118579, uint32_t(2)); });
}
// loadOf 21359
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value id_58245 = c[0]; 
Value k_58246 = ({ const Value t118726[] = {id_58245, Value(6.0), Value(91.0)}; call(G.hash_264, undefined, t118726, uint32_t(3)); });
return (less(k_58246, Value(0.16), 0) ? TX(268) : (less(k_58246, Value(0.28), 0) ? TX(247) : (less(k_58246, Value(0.35), 0) ? TX(253) : (less(k_58246, Value(0.43), 0) ? TX(257) : (less(k_58246, Value(0.436), 0) ? TX(262) : (less(k_58246, Value(0.49), 0) ? null : (less(k_58246, Value(0.58), 0) ? TX(260) : null)))))));
}
// ov 21378
Value w8590(const Call& c) { (void)c;     Value x_58262 = c[0]; Value y_58263 = c[1]; Value a2_58264 = c[2]; Value t118743 = c[3]; if (t118743.undef()) t118743 = a2_58264; Value b_58265 = t118743; 
return glue({TX(264), Value((num(x_58262) - num(a2_58264))), TX(1), y_58263, TX(6956), a2_58264, TX(1), b_58265, TX(2718), add(x_58262, a2_58264), TX(1), y_58263, TX(6956), a2_58264, TX(1), b_58265, TX(2718), Value((num(x_58262) - num(a2_58264))), TX(1), y_58263, TX(266)});
}
// closePath 26604
Value w8760(const Call& c) { (void)c;   const Value p_58863 = c.fn->held_()[0];   
(void)({ const Value t119886 = p_58863; invoke(t119886, NM(185), SITE(79483), nullptr, uint32_t(0)); });
return undefined;
}
// function 26774
Value w8771(const Call& c) { (void)c;     Value v_58921 = c[0]; 
return Value((num(v_58921) / 100.0));
}
// clad 28446
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value o_59076 = c[0]; 
double id_59077 = double(i32(num(get(o_59076, NM(50), SITE(79726)))) | i32(0.0));
return made(SHAPE(1498), {({ Value t120286 = G.SKIN3_1058; element(t120286, ({ const Value t120283[] = {({ const Value t120285 = ({ Value t120284 = G.LOOK2_1067; element(t120284, get(o_59076, NM(122), SITE(79727))); }); truthy(t120285) ? t120285 : get(G.LOOK2_1067, NM(753), SITE(79728)); }), Value(id_59077), Value(1.0)}; call(G.of_1057, undefined, t120283, uint32_t(3)); })); }), ({ const Value t120287[] = {G.JACKET_1061, Value(id_59077), Value(2.0)}; call(G.of_1057, undefined, t120287, uint32_t(3)); }), ({ const Value t120288[] = {G.LEGS2_1063, Value(id_59077), Value(3.0)}; call(G.of_1057, undefined, t120288, uint32_t(3)); }), (truthy(get(o_59076, NM(104), SITE(79730))) ? ({ const Value t120289[] = {get(o_59076, NM(122), SITE(79729)), Value(id_59077)}; call(G.hairOf_1064, undefined, t120289, uint32_t(2)); }) : ({ const Value t120290[] = {G.HELM2_1062, Value(id_59077), Value(4.0)}; call(G.of_1057, undefined, t120290, uint32_t(3)); }))});
}
// caravan 28577
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value r_59116 = c[0]; 
return listed({({ Value t120367 = G.CARS_1108; element(t120367, (truthy(({ const Value t120365 = r_59116; ({ const Value t120366[] = {TX(2194)}; invoke(t120365, NM(380), SITE(79768), t120366, uint32_t(1)); }); })) ? TX(2194) : TX(2196))); }), ({ Value t120370 = G.TOW_1109; element(t120370, (truthy(({ const Value t120368 = r_59116; ({ const Value t120369[] = {TX(2700)}; invoke(t120368, NM(655), SITE(79769), t120369, uint32_t(1)); }); })) ? TX(2699) : TX(658))); })});
}
// rush 29213
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value o_59179 = c[0]; 
return (equal(get(o_59179, NM(164), SITE(79838)), TX(671)) ? Value(24.0) : add(Value(20.0), ({ Value t120500 = G.PASS2_1132; element(t120500, ({ const Value t120499[] = {o_59179}; call(G.classOf_1131, undefined, t120499, uint32_t(1)); })); })));
}
// send 29933
Value w8936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59355 = c[0]; Value s2_59356 = c[1]; Value v_59357 = c[2]; Value here3_59358 = c[3]; Value st6_59359 = c[4]; 
Value T6_59360 = get(self, NM(571), SITE(80380)); Value Q6_59361 = get(T6_59360, NM(571), SITE(80381)); Value q2_59362 = element(Q6_59361, k_59355); Value S37_59363 = (equal(k_59355, TX(652)) ? ({ Obj* t121021 = object(2); copyInto(t121021, get(Q6_59361, NM(2905), SITE(80382))); copyInto(t121021, q2_59362); Value{t121021}; }) : q2_59362); Value e_59364 = ({ const Value t121022 = self; ({ const Value t121023[] = {S37_59363}; invoke(t121022, NM(1099), SITE(80383), t121023, uint32_t(1)); }); }); Value k0_59365 = element(e_59364, 0.0); double cap5_59366 = ((num(element(element(G.CAN_1142, k0_59365), 1.0)) / 3.6) * 0.97); Value name_59367 = element(G.KIND7_1187, k_59355); bool law_59368 = !equal(name_59367, TX(7092)); double lim9_59369 = (num(get(here3_59358, NM(506), SITE(80384))) / 3.6); Value moto2_59370 = get(T6_59360, NM(668), SITE(80385));
Box* over24_59371 = box((law_59368 ? ({ const Value t121024[] = {Value((1.0 + (0.08 * num(({ const Value t121025 = self; invoke(t121025, NM(1347), SITE(80386), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_59361, NM(520), SITE(80387)), 2.0)}; call(G.clamp4_260, undefined, t121024, uint32_t(3)); }) : ({ const Value t121026 = self; ({ Arr* t121027 = array(1); spread(t121027, get(S37_59363, NM(520), SITE(80388))); const Value t121027r = invoke(t121026, NM(419), SITE(80389), t121027->a, uint32_t(t121027->n)); keep(t121027); t121027r; }); }))); Box* free4_59372 = box(Value(Jmin(cap5_59366, (num(({ const Value t121028 = self; ({ Arr* t121029 = array(1); spread(t121029, get(S37_59363, NM(1509), SITE(80390))); const Value t121029r = invoke(t121028, NM(419), SITE(80391), t121029->a, uint32_t(t121029->n)); keep(t121029); t121029r; }); })) / 3.6))));
if (equal(name_59367, TX(7093))) {
(void)(free4_59372->v = Value(Jmin(cap5_59366, ({ Value t121032 = free4_59372->v; Jmax(num(t121032), (cap5_59366 * num(({ const Value t121030 = self; ({ const Value t121031[] = {Value(0.8), Value(0.985)}; invoke(t121030, NM(419), SITE(80392), t121031, uint32_t(2)); }); })))); }))));
}
double wild3_59373 = (law_59368 ? 1.12 : 1.5);
double W9_59375 = f8937(moto2_59370, free4_59372, T6_59360, here3_59358, wild3_59373, lim9_59369, over24_59371, cap5_59366);
bool ours3_59376 = less(({ const Value t121033 = self; invoke(t121033, NM(1347), SITE(80393), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_59376 && (std::fabs((W9_59375 - num(v_59357))) < 3.5))) {
{
if (!truthy(lim9_59369)) {
(void)(free4_59372->v = Value(Jmin(cap5_59366, num(add(v_59357, Value(6.0))))));
} else {
if (law_59368) {
(void)(over24_59371->v = Value(({ Value t121034 = element(get(Q6_59361, NM(520), SITE(80394)), 2.0); Jmin(num(t121034), (num(add(v_59357, Value(3.0))) / lim9_59369)); })));
} else {
(void)(over24_59371->v = Value(({ Value t121035 = add(element(get(S37_59363, NM(520), SITE(80395)), 1.0), Value(0.1)); Jmin(num(t121035), (num(add(v_59357, Value(5.0))) / lim9_59369)); })));
}
}
(void)(W9_59375 = f8937(moto2_59370, free4_59372, T6_59360, here3_59358, wild3_59373, lim9_59369, over24_59371, cap5_59366));
}
}
Value ahead3_59377 = add(add(get(T6_59360, NM(363), SITE(80396)), Value(2.0)), Value((std::fabs(num(v_59357)) * 2.5))); Value at18_59378 = (!ours3_59376 ? add(add(s2_59356, ahead3_59377), Value(40.0)) : (({ double t121037 = W9_59375; less(Value(t121037), add(v_59357, Value(1.2)), 1); }) ? Value((num(s2_59356) - num(({ const Value t121036[] = {Value(((W9_59375 - num(v_59357)) * 9.0)), add(Value(180.0), v_59357), Value(700.0)}; call(G.clamp4_260, undefined, t121036, uint32_t(3)); })))) : add(s2_59356, ahead3_59377)));
if ((less(at18_59378, s2_59356, 0) && ((num(v_59357) - W9_59375) > (-1.2)))) {
return Value(false);
}
Value o_59379 = ({ const Value t121038 = T6_59360; ({ const Value t121039[] = {at18_59378, Value((ours3_59376 ? 1.0 : (-1.0))), ({ const Value t121040 = get(T6_59360, NM(4), SITE(80397)); ({ const Value t121041[] = {at18_59378, Value(0.0)}; invoke(t121040, NM(54), SITE(80398), t121041, uint32_t(2)); }); }), Value(0.0), get(st6_59359, NM(1505), SITE(80399)), listed({k0_59365, Value(1.0), Value(1.0)}), Value(function(w8938, "", 1, {k0_59365, e_59364, S37_59363, name_59367, Value(reinterpret_cast<uint64_t>(over24_59371), 0), Value(reinterpret_cast<uint64_t>(free4_59372), 0), Value(cap5_59366), Value(wild3_59373), moto2_59370, Value(law_59368), self}, 2))}; invoke(t121038, NM(241), SITE(80400), t121039, uint32_t(7)); }); });
if (!truthy(o_59379)) {
return Value(false);
}
if ((std::fabs((num(get(o_59379, NM(78), SITE(80401))) - num(s2_59356))) < 100.0)) {
{
(void)({ const Value t121042 = get(T6_59360, NM(204), SITE(80402)); invoke(t121042, NM(223), SITE(80403), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t121043 = get(self, NM(1940), SITE(80404)); const Value t121044 = name_59367; const Value t121045 = element(t121043, t121044); const double t121046 = (num(t121045) + 1.0); put(t121043, t121044, Value(t121046)); t121046; });
return Value(true);
}
// function 30179
Value w8965(const Call& c) { (void)c;   const Value T6_59491 = c.fn->held_()[0];  Value a2_59512 = c[0]; Value b2_59513 = c[1]; 
return Value(({ double t121464 = std::fabs(({ Value t121462 = get(b2_59513, NM(78), SITE(80845)); (num(t121462) - num(get(T6_59491, NM(78), SITE(80846)))); })); (t121464 - std::fabs(({ Value t121463 = get(a2_59512, NM(78), SITE(80847)); (num(t121463) - num(get(T6_59491, NM(78), SITE(80848)))); }))); }));
}
// oncoming 30431
Value w8992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59647 = c[0]; Value v_59648 = c[1]; Value st6_59649 = c[2]; 
if (truthy(({ const Value t121788 = self; ({ const Value t121789[] = {s2_59647}; invoke(t121788, NM(1700), SITE(81224), t121789, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_59650 = get(self, NM(571), SITE(81225)); Value l_59651 = get(T6_59650, NM(204), SITE(81226)); double dv3_59652 = (5.0 + (3.0 * num(({ const Value t121790 = self; invoke(t121790, NM(1347), SITE(81227), nullptr, uint32_t(0)); })))); Value P15_59653 = ({ const Value t121791 = get(T6_59650, NM(111), SITE(81228)); ({ const Value t121792[] = {add(s2_59647, Value(200.0))}; invoke(t121791, NM(54), SITE(81229), t121792, uint32_t(1)); }); }); double top3_59654 = (truthy(get(P15_59653, NM(506), SITE(81233))) ? ({ double t121793 = (num(get(P15_59653, NM(506), SITE(81230))) / 3.6); (t121793 * num(element(get(get(T6_59650, NM(571), SITE(81231)), NM(520), SITE(81232)), 0.0))); }) : 99.0); double u_59655 = Jmin((top3_59654 - dv3_59652), (num(({ const Value t121794 = T6_59650; ({ const Value t121795[] = {P15_59653}; invoke(t121794, NM(2118), SITE(81234), t121795, uint32_t(1)); }); })) * 0.8)); double tm_59656 = Jmax(3.4, ({ double t121796 = (G.FAR_1193 + 25.0); (t121796 / num(add(v_59648, Value(u_59655)))); })); Value x_59657 = add(add(s2_59647, Value((tm_59656 * num(add(v_59648, Value(u_59655)))))), Value(6.0));
if ((((u_59655 < 11.0) || !truthy(({ const Value t121797 = self; ({ const Value t121798[] = {s2_59647, add(add(x_59657, Value((dv3_59652 * tm_59656))), Value(60.0)), get(P15_59653, NM(506), SITE(81235))}; invoke(t121797, NM(1650), SITE(81236), t121798, uint32_t(3)); }); }))) || !truthy(({ const Value t121799 = self; ({ const Value t121800[] = {s2_59647, add(add(x_59657, Value((dv3_59652 * tm_59656))), Value(60.0))}; invoke(t121799, NM(2922), SITE(81237), t121800, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t121801(listed({Value(60.0), Value(200.0), Value(400.0)})); t121801.next();) { Value a3_59661 = t121801.now();
{
Value p_59662 = ({ const Value t121802 = get(T6_59650, NM(111), SITE(81238)); ({ const Value t121803[] = {add(s2_59647, a3_59661)}; invoke(t121802, NM(54), SITE(81239), t121803, uint32_t(1)); }); });
if (truthy(({ const Value t121807 = ({ const Value t121806 = ({ const Value t121805 = ({ const bool t121804 = less(get(p_59662, NM(522), SITE(81240)), Value((1.0 / 380.0)), 1); t121804 ? Value(t121804) : get(p_59662, NM(491), SITE(81241)); }); truthy(t121805) ? t121805 : get(p_59662, NM(130), SITE(81242)); }); truthy(t121806) ? t121806 : Value(less(get(p_59662, NM(146), SITE(81243)), Value(1.0), 1)); }); truthy(t121807) ? t121807 : Value(less(get(p_59662, NM(1985), SITE(81244)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t121814 = ({ const Value t121808 = l_59651; ({ const Value t121809[] = {Value(function(w8993, "", 1, {s2_59647, x_59657}, 2))}; invoke(t121808, NM(56), SITE(81245), t121809, uint32_t(1)); }); }); truthy(t121814) ? t121814 : ({ const Value t121812 = ({ const Value t121810 = get(T6_59650, NM(4), SITE(81246)); ({ const Value t121811[] = {s2_59647, add(x_59657, Value(60.0))}; invoke(t121810, NM(75), SITE(81247), t121811, uint32_t(2)); }); }); ({ const Value t121813[] = {Value(function(w8994, "", 1, {}, 2))}; invoke(t121812, NM(56), SITE(81248), t121813, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_59658 = Value(function(w8995, "calm2", 1, {Value(u_59655), Value(dv3_59652)}, 2)); Value a2_59659 = ({ const Value t121815 = T6_59650; ({ const Value t121816[] = {x_59657, Value((-1.0)), ({ const Value t121817 = get(T6_59650, NM(4), SITE(81249)); ({ const Value t121818[] = {x_59657, Value(0.0)}; invoke(t121817, NM(54), SITE(81250), t121818, uint32_t(2)); }); }), Value(0.0), get(st6_59649, NM(1505), SITE(81251)), null, calm2_59658}; invoke(t121815, NM(241), SITE(81252), t121816, uint32_t(7)); }); });
if (!truthy(a2_59659)) {
return undefined;
}
if (truthy(({ const Value t121819 = regex(TX(7095), ""); ({ const Value t121820[] = {get(a2_59659, NM(164), SITE(81253))}; invoke(t121819, NM(231), SITE(81254), t121820, uint32_t(1)); }); }))) {
{
(void)({ const Value t121821 = l_59651; ({ const Value t121822[] = {({ const Value t121823 = l_59651; ({ const Value t121824[] = {a2_59659}; invoke(t121823, NM(383), SITE(81255), t121824, uint32_t(1)); }); }), Value(1.0)}; invoke(t121821, NM(344), SITE(81256), t121822, uint32_t(2)); }); });
return undefined;
}
}
Value b_59660 = ({ const Value t121825 = T6_59650; ({ const Value t121826[] = {add(x_59657, Value((dv3_59652 * tm_59656))), Value((-1.0)), ({ const Value t121827 = get(T6_59650, NM(4), SITE(81257)); ({ const Value t121828[] = {x_59657, Value(0.0)}; invoke(t121827, NM(54), SITE(81258), t121828, uint32_t(2)); }); }), Value(0.0), get(st6_59649, NM(1505), SITE(81259)), null, calm2_59658}; invoke(t121825, NM(241), SITE(81260), t121826, uint32_t(7)); }); });
if (truthy(({ const bool t121829 = !truthy(b_59660); t121829 ? Value(t121829) : get(b_59660, NM(792), SITE(81261)); }))) {
{
for (Walk t121830(listed({a2_59659, b_59660})); t121830.next();) { Value o_59666 = t121830.now();
if (truthy(o_59666)) {
(void)({ const Value t121831 = l_59651; ({ const Value t121832[] = {({ const Value t121833 = l_59651; ({ const Value t121834[] = {o_59666}; invoke(t121833, NM(383), SITE(81262), t121834, uint32_t(1)); }); }), Value(1.0)}; invoke(t121831, NM(344), SITE(81263), t121832, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t121835 = u_59655; set(a2_59659, NM(188), Value(t121835), SITE(81264)); t121835; });
(void)({ const double t121836 = (u_59655 + dv3_59652); set(b_59660, NM(188), Value(t121836), SITE(81265)); t121836; });
(void)({ const double t121837 = 1.0; set(b_59660, NM(558), Value(t121837), SITE(81266)); t121837; });
(void)({ const double t121838 = (1.0 - num(get(get(b_59660, NM(763), SITE(81267)), NM(265), SITE(81268)))); set(b_59660, NM(54), Value(t121838), SITE(81269)); t121838; });
(void)({ const double t121839 = 1.0; set(b_59660, NM(2919), Value(t121839), SITE(81270)); t121839; });
(void)({ const Value t121840 = made(SHAPE(1520), {a2_59659, b_59660, Value(dv3_59652), null, add(get(T6_59650, NM(154), SITE(81271)), Value(tm_59656)), Value(u_59655), Value((top3_59654 - dv3_59652))}); set(self, NM(1208), t121840, SITE(81272)); t121840; });
({ const Value t121841 = get(self, NM(1940), SITE(81273)); const Value t121843 = get(t121841, NM(123), SITE(81274)); const double t121844 = (num(t121843) + 1.0); set(t121841, NM(123), Value(t121844), SITE(81275)); t121844; });
(void)({ const Value t121847 = ({ const Value t121845 = self; ({ const Value t121846[] = {st6_59649, Value(2.2)}; invoke(t121845, NM(331), SITE(81276), t121846, uint32_t(2)); }); }); set(self, NM(1542), t121847, SITE(81277)); t121847; });
return undefined;
}
// theirs 31488
Value w9092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60200 = c[0]; Value v_60201 = c[1]; 
Value w_60202 = get(get(self, NM(571), SITE(82465)), NM(4), SITE(82466));
double m3_60203 = 9.0;
for (Walk t123048(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t123048.next();) { Value a2_60204 = t123048.now();
(void)(m3_60203 = ({ double t123052 = m3_60203; Jmin(t123052, num(({ const Value t123049[] = {({ const Value t123050 = w_60202; ({ const Value t123051[] = {add(s2_60200, Value((num(a2_60204) * Jmax(0.0, num(v_60201)))))}; invoke(t123050, NM(147), SITE(82467), t123051, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_280, undefined, t123049, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_60203));
}
// swing 33014
Value w9204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60875 = c[0]; 
return Value(Jmin(0.2, (({ double t125274 = std::fabs(num(({ const Value t125273 = ({ Value t125271; t125271 = ({ const Value t125272 = get(o_60875, NM(420), SITE(84799)); if (t125272.none()) goto L125270; get(t125272, NM(805), SITE(84800)); }); L125270: t125271; }); truthy(t125273) ? t125273 : Value(0.0); }))); (t125274 * num(get(o_60875, NM(59), SITE(84801)))); }) * 0.1)));
}
// thumb 34466
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value t_61373 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.48), Value((-0.04))}), G.E_1313, Value((0.1 * num(({ const Value t126972[] = {Value((num(t_61373) * 4.0))}; call(G.sin2_1299, undefined, t126972, uint32_t(1)); }))))});
}
// catch 34616
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value t_61471 = c[0]; 
return made(SHAPE(1595), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t127134[] = {Value((num(t_61471) * 3.0))}; call(G.sin2_1299, undefined, t127134, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// M2 35784
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61616 = c[0]; 
return (G.DOM3_1331 ? ({ const Value t127380[] = {s2_61616}; construct(global(NM(397), SITE(87053)), t127380, uint32_t(1)); }) : s2_61616);
}
// function 38851
Value w9489(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61944 = c.fn->held_()[0]; const Value X_61937 = c.fn->held_()[1]; const Value R5_61940 = c.fn->held_()[2];  Value d_61945 = c[0]; 
return Value(({ double t127975 = std::fabs(((({ Value t127974 = get(i_61944, NM(78), SITE(87435)); (num(t127974) - num(get(G.STOP_824, NM(131), SITE(87436)))); }) - num(d_61945)) - num(X_61937))); less(Value(t127975), add(R5_61940, Value(8.0)), 0); }));
}
// function 39299
Value w9555(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_62154 = c.fn->held_()[0]; const Value x12_62156 = c.fn->held_()[1];  Value p_62163 = c[0]; Value q2_62164 = c[1]; 
return Value(({ double t128442 = ({ Value t128440 = ({ Value t128438 = ({ const Value t128436[] = {Value((num(x02_62154) - num(p_62163)))}; call(G.abs5_1505, undefined, t128436, uint32_t(1)); }); add(t128438, ({ const Value t128437[] = {Value((num(x12_62156) - num(p_62163)))}; call(G.abs5_1505, undefined, t128437, uint32_t(1)); })); }); (num(t128440) - num(({ const Value t128439[] = {Value((num(x02_62154) - num(q2_62164)))}; call(G.abs5_1505, undefined, t128439, uint32_t(1)); }))); }); (t128442 - num(({ const Value t128441[] = {Value((num(x12_62156) - num(q2_62164)))}; call(G.abs5_1505, undefined, t128441, uint32_t(1)); }))); }));
}
// diner 39881
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62303 = c[0]; Value i_62304 = c[1]; Value B13_62305 = c[2]; Value T6_62306 = c[3]; 
Value P15_62307 = get(T6_62306, NM(832), SITE(88214)); const Value t129000 = K2_62303; needObject(t129000); Value L5_62308 = get(t129000, NM(192), SITE(88215)); Value red_62309 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_62310 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_62311 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t129001 = B13_62305; ({ const Value t129002[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t129003[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_62307, undefined, t129003, uint32_t(1)); })}; invoke(t129001, NM(245), SITE(88216), t129002, uint32_t(5)); }); });
(void)({ const Value t129004 = B13_62305; ({ const Value t129005[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t129006[] = {red_62309}; call(P15_62307, undefined, t129006, uint32_t(1)); }), Value(false)}; invoke(t129004, NM(245), SITE(88217), t129005, uint32_t(6)); }); });
(void)({ const Value t129007 = B13_62305; ({ const Value t129008[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t129009[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_62307, undefined, t129009, uint32_t(1)); })}; invoke(t129007, NM(245), SITE(88218), t129008, uint32_t(5)); }); });
(void)({ const Value t129010 = B13_62305; ({ const Value t129011[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t129012[] = {sky3_62310}; call(P15_62307, undefined, t129012, uint32_t(1)); })}; invoke(t129010, NM(245), SITE(88219), t129011, uint32_t(5)); }); });
(void)({ const Value t129013 = B13_62305; ({ const Value t129014[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t129015[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_62307, undefined, t129015, uint32_t(1)); }), Value(false)}; invoke(t129013, NM(245), SITE(88220), t129014, uint32_t(6)); }); });
(void)({ const Value t129016 = B13_62305; ({ const Value t129017[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t129018[] = {low9_62311}; call(P15_62307, undefined, t129018, uint32_t(1)); }), Value(false)}; invoke(t129016, NM(245), SITE(88221), t129017, uint32_t(6)); }); });
(void)({ const Value t129019 = B13_62305; ({ const Value t129020[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t129021[] = {red_62309}; call(P15_62307, undefined, t129021, uint32_t(1)); }), Value(false)}; invoke(t129019, NM(245), SITE(88222), t129020, uint32_t(6)); }); });
(void)({ const Value t129022 = B13_62305; ({ const Value t129023[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t129024[] = {red_62309}; call(P15_62307, undefined, t129024, uint32_t(1)); }), Value(false)}; invoke(t129022, NM(245), SITE(88223), t129023, uint32_t(6)); }); });
for (Walk t129025(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t129025.next();) { const Value t129026 = listOf(t129025.now()); Value x_62312 = element(t129026, 0.0); Value w_62313 = element(t129026, 1.0); Value k_62314 = element(t129026, 2.0);
(void)({ const Value t129027 = B13_62305; ({ const Value t129028[] = {x_62312, Value(0.62), w_62313, Value(3.05), ({ const Value t129029[] = {({ const Value t129030 = sky3_62310; ({ const Value t129031[] = {Value(function(w9595, "", 1, {k_62314}, 2))}; invoke(t129030, NM(16), SITE(88224), t129031, uint32_t(1)); }); })}; call(P15_62307, undefined, t129029, uint32_t(1)); }), Value(false)}; invoke(t129027, NM(245), SITE(88225), t129028, uint32_t(6)); }); });
}
if (less(get(B13_62305, NM(265), SITE(88226)), Value(6.0), 1)) {
(void)({ const Value t129032 = B13_62305; ({ const Value t129033[] = {({ Arr* t129034 = array(1); spread(t129034, ({ const Value t129035[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows2_1523, undefined, t129035, uint32_t(3)); })); Value{t129034}; }), Value(0.6), Value(0.35)}; invoke(t129032, NM(276), SITE(88227), t129033, uint32_t(3)); }); });
}
(void)({ const Value t129036 = B13_62305; ({ const Value t129037[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t129038[] = {K2_62303, T6_62306, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1525, undefined, t129038, uint32_t(3)); })}; invoke(t129036, NM(307), SITE(88228), t129037, uint32_t(2)); }); });
(void)({ const Value t129039 = T6_62306; ({ const Value t129040[] = {B13_62305}; invoke(t129039, NM(430), SITE(88229), t129040, uint32_t(1)); }); });
(void)({ const Value t129041 = B13_62305; ({ const Value t129042[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t129043[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_62307, undefined, t129043, uint32_t(1)); })}; invoke(t129041, NM(245), SITE(88230), t129042, uint32_t(5)); }); });
(void)({ const Value t129044 = B13_62305; ({ const Value t129045[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t129046[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_62307, undefined, t129046, uint32_t(1)); })}; invoke(t129044, NM(245), SITE(88231), t129045, uint32_t(5)); }); });
(void)({ const Value t129047 = B13_62305; ({ const Value t129048[] = {({ const Value t129049 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t129050[] = {Value(function(w9596, "", 1, {}, 2))}; invoke(t129049, NM(16), SITE(88232), t129050, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_62305, NM(265), SITE(88233)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t129047, NM(276), SITE(88234), t129048, uint32_t(4)); }); });
(void)({ const Value t129051 = B13_62305; ({ const Value t129052[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t129053[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_62307, undefined, t129053, uint32_t(1)); })}; invoke(t129051, NM(245), SITE(88235), t129052, uint32_t(5)); }); });
(void)({ const Value t129054[] = {K2_62303, B13_62305, T6_62306, TX(7164), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1522, undefined, t129054, uint32_t(9)); });
(void)({ const Value t129055 = B13_62305; ({ const Value t129056[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_62305, NM(265), SITE(88236)))))), Value(1.0), (less(get(L5_62308, NM(224), SITE(88237)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t129055, NM(276), SITE(88238), t129056, uint32_t(4)); }); });
if (!truthy(get(T6_62306, NM(442), SITE(88239)))) {
{
double h4_62317 = Jmod(num(({ const Value t129057 = get(get(K2_62303, NM(152), SITE(88240)), NM(153), SITE(88241)); truthy(t129057) ? t129057 : Value(12.0); })), 24.0); double a2_62318 = (((h4_62317 / 12.0) * 2.0) * M_PI); double b_62319 = ((Jmod(h4_62317, 1.0) * 2.0) * M_PI);
(void)({ const Value t129058 = B13_62305; ({ const Value t129059[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t129060[] = {red_62309}; call(P15_62307, undefined, t129060, uint32_t(1)); })}; invoke(t129058, NM(262), SITE(88242), t129059, uint32_t(4)); }); });
(void)({ const Value t129061 = B13_62305; ({ const Value t129062[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t129063 = K2_62303; ({ const Value t129064[] = {({ const Value t129065 = K2_62303; ({ const Value t129066[] = {({ const Value t129067[] = {G.CREAM4_1518}; call(P15_62307, undefined, t129067, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_62308, NM(224), SITE(88243)))))}; invoke(t129065, NM(264), SITE(88244), t129066, uint32_t(3)); }); })}; invoke(t129063, NM(263), SITE(88245), t129064, uint32_t(1)); }); })}; invoke(t129061, NM(262), SITE(88246), t129062, uint32_t(4)); }); });
(void)({ const Value t129068 = B13_62305; ({ const Value t129069[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_62318)))), Value((5.1 + (0.24 * std::cos(a2_62318))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_62319)))), Value((5.1 + (0.4 * std::cos(b_62319))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t129068, NM(276), SITE(88247), t129069, uint32_t(4)); }); });
(void)({ const Value t129070[] = {B13_62305, T6_62306, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1526, undefined, t129070, uint32_t(4)); });
(void)({ const Value t129071 = B13_62305; ({ const Value t129072[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t129073[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_62307, undefined, t129073, uint32_t(1)); }), Value(false)}; invoke(t129071, NM(245), SITE(88248), t129072, uint32_t(6)); }); });
(void)({ const Value t129074 = B13_62305; ({ const Value t129075[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t129076[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_62307, undefined, t129076, uint32_t(1)); })}; invoke(t129074, NM(245), SITE(88249), t129075, uint32_t(5)); }); });
(void)({ const Value t129077[] = {K2_62303, B13_62305, T6_62306, TX(7165), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_1518}; call(G.say2_1522, undefined, t129077, uint32_t(8)); });
}
}
return undefined;
}
// low2 41289
Value w9703(const Call& c) { (void)c;     Value g_62825 = c[0]; 
double y_62826 = 1.0;
for (Walk t130757((truthy(get(g_62825, NM(229), SITE(89535))) ? ({ const Value t130759 = get(g_62825, NM(229), SITE(89533)); invoke(t130759, NM(582), SITE(89534), nullptr, uint32_t(0)); }) : g_62825)); t130757.next();) { const Value t130758 = listOf(t130757.now()); Value a2_62827 = element(t130758, 0.0); Value b_62828 = element(t130758, 1.0);
if ((std::fabs(num(a2_62827)) > 0.035)) {
(void)(y_62826 = Jmin(y_62826, num(b_62828)));
}
}
return Value(y_62826);
}
// meal 44153
Value w9748(const Call& c) { (void)c;     Value t131398 = c[0]; if (t131398.undef()) t131398 = Value(object()); Value o_62973 = t131398; 
return Value(function(w9749, "", 1, {o_62973}, 0));
}
// function 44165
static Sleeper g9752(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_62986 = c.fn->held_()[0]; const Value Q6_62978 = c.fn->held_()[1]; const Value i_62987 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t131501 = a2_62986; ({ const Value t131502[] = {element(element(Q6_62978, i_62987), 0.0), element(element(Q6_62978, i_62987), 1.0)}; invoke(t131501, NM(1089), SITE(90069), t131502, uint32_t(2)); }); })});
(void)({ const Value t131503 = element(element(Q6_62978, i_62987), 2.0); set(a2_62986, NM(145), t131503, SITE(90070)); t131503; });
(void)({ const Value t131505 = ({ const Value t131504 = TX(1224); set(a2_62986, NM(144), t131504, SITE(90071)); t131504; }); set(a2_62986, NM(496), t131505, SITE(90072)); t131505; });
co_return undefined;
}
Value w9752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44202
Value w9756(const Call& c) { (void)c;     Value a2_62995 = c[0]; 
(void)({ const double t131520 = 0.0; set(a2_62995, NM(496), Value(t131520), SITE(90081)); t131520; });
(void)({ const Value t131521 = TX(70); set(a2_62995, NM(144), t131521, SITE(90082)); t131521; });
return undefined;
}
// function 46497
static Sleeper g9849(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63261 = c[0]; 
Value c2_63262 = ({ const Value t133341 = S37_63261; ({ const Value t133342[] = {TX(1624), null, made(SHAPE(283), {add(get(S37_63261, NM(7), SITE(91391)), Value(0.7)), Value((num(get(S37_63261, NM(139), SITE(91392))) - 0.05)), Value((-1.0))})}; invoke(t133341, NM(1092), SITE(91393), t133342, uint32_t(3)); }); }); Value a2_63263 = ({ const Value t133343 = S37_63261; ({ const Value t133344[] = {TX(1035), ({ const Value t133345 = S37_63261; ({ const Value t133346[] = {TX(13), TX(9)}; invoke(t133345, NM(1090), SITE(91394), t133346, uint32_t(2)); }); })}; invoke(t133343, NM(1091), SITE(91395), t133344, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t133347 = a2_63263; ({ const Value t133348[] = {Value((num(get(S37_63261, NM(7), SITE(91396))) - 0.5)), get(S37_63261, NM(139), SITE(91397))}; invoke(t133347, NM(1089), SITE(91398), t133348, uint32_t(2)); }); })});
(void)({ const double t133349 = 1.0; set(a2_63263, NM(145), Value(t133349), SITE(91399)); t133349; });
(void)(co_await Each{({ const Value t133350 = a2_63263; ({ const Value t133351[] = {TX(1139), ({ const Value t133352 = S37_63261; ({ const Value t133353[] = {Value(5.0), Value(10.0)}; invoke(t133352, NM(146), SITE(91400), t133353, uint32_t(2)); }); })}; invoke(t133350, NM(1093), SITE(91401), t133351, uint32_t(2)); }); })});
(void)({ const Value t133354 = S37_63261; ({ const Value t133355[] = {TX(7200), Value((-22.0)), c2_63262}; invoke(t133354, NM(1075), SITE(91402), t133355, uint32_t(3)); }); });
(void)({ const double t133356 = 0.5; set(c2_63262, NM(950), Value(t133356), SITE(91403)); t133356; });
(void)(co_await Each{({ const Value t133357 = a2_63263; ({ const Value t133358[] = {TX(1139), Value(4.0)}; invoke(t133357, NM(1093), SITE(91404), t133358, uint32_t(2)); }); })});
if (truthy(({ const Value t133359 = S37_63261; ({ const Value t133360[] = {Value(0.25)}; invoke(t133359, NM(254), SITE(91405), t133360, uint32_t(1)); }); }))) {
{
(void)({ const Value t133361 = S37_63261; ({ const Value t133362[] = {TX(1489), Value((-18.0)), c2_63262}; invoke(t133361, NM(1075), SITE(91406), t133362, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133363 = a2_63263; ({ const Value t133364[] = {TX(1286), Value(1.4)}; invoke(t133363, NM(1093), SITE(91407), t133364, uint32_t(2)); }); })});
}
}
(void)({ const Value t133365 = TX(1270); set(c2_63262, NM(1114), t133365, SITE(91408)); t133365; });
(void)({ const Value t133366 = S37_63261; ({ const Value t133367[] = {({ const Value t133368 = Value(function(w9850, "", 0, {c2_63262, S37_63261}, 0)); call(t133368, undefined, nullptr, uint32_t(0)); })}; invoke(t133366, NM(343), SITE(91409), t133367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133369 = a2_63263; invoke(t133369, NM(590), SITE(91410), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47918
Value w9944(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1098), SITE(92340))) ? Value(array()) : ({ const Value t134511 = ({ const Value t134509 = ({ const Value t134508 = self; invoke(t134508, NM(300), SITE(92337), nullptr, uint32_t(0)); }); ({ const Value t134510[] = {Value(function(w9945, "", 1, {}, 2))}; invoke(t134509, NM(53), SITE(92338), t134510, uint32_t(1)); }); }); ({ const Value t134512[] = {Value(function(w9946, "", 1, {self}, 2))}; invoke(t134511, NM(16), SITE(92339), t134512, uint32_t(1)); }); }));
}
// keep 50616
Value w10250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_64751 = c[0]; Value k_64752 = c[1]; Value f3_64753 = c[2]; Value most2_64754 = c[3]; 
Value v_64755 = ({ const Value t137142 = m3_64751; ({ const Value t137143[] = {k_64752}; invoke(t137142, NM(197), SITE(94461), t137143, uint32_t(1)); }); });
if (({ Value t137144 = v_64755; equal(t137144, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_64751, NM(198), SITE(94462)), most2_64754, 1)) {
(void)({ const Value t137145 = m3_64751; invoke(t137145, NM(199), SITE(94463), nullptr, uint32_t(0)); });
}
(void)({ const Value t137146 = m3_64751; ({ const Value t137147[] = {k_64752, (v_64755 = call(f3_64753, undefined, nullptr, uint32_t(0)))}; invoke(t137146, NM(200), SITE(94464), t137147, uint32_t(2)); }); });
}
}
return v_64755;
}
// function 50776
Value w10299(const Call& c) { (void)c;   const Value X_64942 = c.fn->held_()[0]; const Value o_64943 = c.fn->held_()[1];  const Value t137535 = listOf(c[0]); Value x_64951 = element(t137535, 0.0); Value y_64952 = element(t137535, 1.0); 
return listed({add(X_64942, y_64952), Value((num(o_64943) - num(x_64951)))});
}
// function 50875
Value w10316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_64866 = num(c.fn->held_()[0]); const Value on13_64892 = c.fn->held_()[1]; const Value free4_64874 = c.fn->held_()[2]; const Value N9_64867 = c.fn->held_()[3]; const Value near14_64875 = c.fn->held_()[4]; const Value far8_64876 = c.fn->held_()[5]; const Value pit3_64881 = c.fn->held_()[6];  Value h4_65051 = c[0]; 
double X_65052 = (S03_64866 + ({ Value t137735 = ({ const Value t137734[] = {Value(0.0)}; call(h4_65051, undefined, t137734, uint32_t(1)); }); (num(t137735) * G.CELL7_1708); })); double l_65053 = (2.5 + (9.0 * Jpow(num(({ const Value t137736[] = {Value(1.0)}; call(h4_65051, undefined, t137736, uint32_t(1)); })), 1.5))); double side8_65054 = (less(({ const Value t137737[] = {Value(2.0)}; call(h4_65051, undefined, t137737, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_65055 = (0.24 + (0.42 * num(({ const Value t137738[] = {Value(3.0)}; call(h4_65051, undefined, t137738, uint32_t(1)); }))));
if (truthy(({ const Value t137741 = f10303(Value(X_65052), Value((X_65052 + l_65053)), free4_64874, N9_64867); !truthy(t137741) ? t137741 : Value(!truthy(({ const Value t137739 = self; ({ const Value t137740[] = {Value(X_65052), Value((X_65052 + l_65053)), Value(side8_65054)}; invoke(t137739, NM(111), SITE(94725), t137740, uint32_t(3)); }); }))); }))) {
(void)f10301(0.0, X_65052, l_65053, d_65055, side8_65054, h4_65051, made(SHAPE(1706), {Value(0.07), Value(1.0)}), near14_64875, far8_64876, pit3_64881);
}
return undefined;
}
// as 51685
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65792 = c[0]; Value ph_65793 = c[1]; Value r_65794 = c[2]; 
Value a2_65795 = ({ const Value t138819[] = {Value((-0.5)), Value(0.5)}; call(r_65794, undefined, t138819, uint32_t(2)); }); double ca_65796 = std::cos(num(a2_65795)); double sa_65797 = std::sin(num(a2_65795)); Value s0_65798 = ({ const Value t138820[] = {s2_65792, Value(7.0)}; call(G.hash_264, undefined, t138820, uint32_t(2)); }); Value s1_65799 = ({ const Value t138821[] = {s2_65792, Value(8.0)}; call(G.hash_264, undefined, t138821, uint32_t(2)); });
return Value(function(w10410, "", 3, {Value(ca_65796), Value(sa_65797), s0_65798, s1_65799, ph_65793}, 2));
}
// st 51714
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65836 = c[0]; Value ph_65837 = c[1]; 
Value s0_65838 = ({ const Value t138860[] = {s2_65836, Value(7.0)}; call(G.hash_264, undefined, t138860, uint32_t(2)); }); Value s1_65839 = ({ const Value t138861[] = {s2_65836, Value(8.0)}; call(G.hash_264, undefined, t138861, uint32_t(2)); });
return Value(function(w10414, "", 3, {s0_65838, s1_65839, ph_65837}, 2));
}
// rad 51749
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65889 = c[0]; Value ph_65890 = c[1]; Value r_65891 = c[2]; 
Value a2_65892 = ({ const Value t138926[] = {Value((-0.3)), Value(0.3)}; call(r_65891, undefined, t138926, uint32_t(2)); }); double ca_65893 = std::cos(num(a2_65892)); double sa_65894 = std::sin(num(a2_65892)); Value k_65895 = ({ const Value t138927[] = {Value(1.6), Value(2.4)}; call(r_65891, undefined, t138927, uint32_t(2)); }); Value s0_65896 = ({ const Value t138928[] = {s2_65889, Value(7.0)}; call(G.hash_264, undefined, t138928, uint32_t(2)); }); Value s1_65897 = ({ const Value t138929[] = {s2_65889, Value(8.0)}; call(G.hash_264, undefined, t138929, uint32_t(2)); }); double feather2_65898 = ({ Value t138931 = ({ const Value t138930[] = {Value(0.6), Value(1.3)}; call(r_65891, undefined, t138930, uint32_t(2)); }); (num(t138931) * (less(call(r_65891, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w10420, "", 3, {s0_65896, s1_65897, Value(sa_65894), Value(ca_65893), k_65895, s2_65889, ph_65890, Value(feather2_65898)}, 2));
}
// day_ 52175
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value h4_65945 = c[0]; 
return Value(({ Value t139012 = ({ const Value t139010[] = {h4_65945, Value(8.4), Value(12.2)}; call(G.ease_263, undefined, t139010, uint32_t(3)); }); (num(t139012) * (1.0 - num(({ const Value t139011[] = {h4_65945, Value(17.6), Value(20.4)}; call(G.ease_263, undefined, t139011, uint32_t(3)); })))); }));
}
// buildOf 52280
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_65973 = c[0]; Value i_65974 = c[1]; 
double n3_65975 = std::floor((num(i_65974) / 4.0)); Value l_65976 = ({ const Value t139025[] = {seed2_65973, Value(n3_65975)}; call(G.four_1799, undefined, t139025, uint32_t(2)); });
if (({ Value t139027 = element(({ const Value t139026[] = {seed2_65973, Value((n3_65975 - 1.0))}; call(G.four_1799, undefined, t139026, uint32_t(2)); }), 3.0); equal(t139027, element(l_65976, 0.0)); })) {
{
Value q2_65977 = element(l_65976, 0.0);
(void)({ const Value t139028 = element(l_65976, 1.0); put(l_65976, Value(0.0), t139028); t139028; });
(void)({ const Value t139029 = q2_65977; put(l_65976, Value(1.0), t139029); t139029; });
}
}
return element(l_65976, (num(i_65974) - (n3_65975 * 4.0)));
}
// blank 53246
Value w10472(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1737), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1818)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// share2 53964
Value w10521(const Call& c) { Globals& G = *now_; (void)c;     Value R5_66434 = c[0]; Value name_66435 = c[1]; 
Value m3_66436 = ({ const Value t140744 = G.known2_1859; ({ const Value t140745[] = {R5_66434}; invoke(t140744, NM(197), SITE(96635), t140745, uint32_t(1)); }); });
if (!truthy(m3_66436)) {
(void)({ const Value t140746 = G.known2_1859; ({ const Value t140747[] = {R5_66434, (m3_66436 = Value(object()))}; invoke(t140746, NM(200), SITE(96636), t140747, uint32_t(2)); }); });
}
if (({ Value t140748 = element(m3_66436, name_66435); equal(t140748, ({ 0.0; undefined; })); })) {
{
double n3_66437 = 0.0;
if (truthy(get(R5_66434, NM(1067), SITE(96637)))) {
{ double i_66438 = 0.0;
for (; (i_66438 < 40.0); (i_66438 = (i_66438 + 1.0))) {
{
Value q2_66439 = null;
{ try {
(void)(q2_66439 = ({ const Value t140751 = R5_66434; ({ const Value t140752[] = {Value(((i_66438 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t140751, NM(1067), SITE(96638), t140752, uint32_t(3)); }); }));
}
 catch (Thrown& t140750) { (void)t140750; 
} }
if (truthy(({ const Value t140753 = q2_66439; !truthy(t140753) ? t140753 : Value(equal(element(q2_66439, 0.0), name_66435)); }))) {
(n3_66437 = (n3_66437 + 1.0));
}
}
} }
}
(void)({ Value t140755 = m3_66436; ({ const double t140754 = (n3_66437 / 40.0); put(t140755, name_66435, Value(t140754)); t140754; }); });
}
}
return element(m3_66436, name_66435);
}
// function 56648
Value w10755(const Call& c) { (void)c;   const Value p_68081 = c.fn->held_()[0];  const Value t144600 = listOf(c[0]); Value a2_68083 = element(t144600, 0.0); Value w_68084 = element(t144600, 1.0); Value h4_68085 = element(t144600, 2.0); Value c2_68086 = element(t144600, 3.0); Value t_68087 = element(t144600, 4.0); 
(void)({ const Value t144601 = p_68081; ({ const Value t144602[] = {a2_68083, Value(0.0), w_68084, h4_68085, ({ const Value t144603 = p_68081; ({ const Value t144604[] = {a2_68083, Value(0.0), add(a2_68083, w_68084), Value(0.0), listed({Value(0.0), TX(5453)}), listed({Value(0.3), c2_68086}), listed({Value(1.0), TX(2614)})}; invoke(t144603, NM(266), SITE(99605), t144604, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t144601, NM(158), SITE(99606), t144602, uint32_t(7)); }); });
if (truthy(t_68087)) {
{
(void)({ const Value t144605 = p_68081; ({ const Value t144606[] = {add(a2_68083, Value(0.008)), Value((num(h4_68085) * 0.3)), Value((num(w_68084) - 0.016)), Value((num(h4_68085) * 0.36)), TX(4130), Value(0.0)}; invoke(t144605, NM(158), SITE(99607), t144606, uint32_t(6)); }); });
(void)({ const Value t144607 = p_68081; ({ const Value t144608[] = {t_68087, add(a2_68083, Value((num(w_68084) / 2.0))), Value((num(h4_68085) * 0.38)), Value((num(h4_68085) * 0.22)), TX(4274)}; invoke(t144607, NM(153), SITE(99608), t144608, uint32_t(5)); }); });
}
}
return undefined;
}
// mesh 57169
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value p_68308 = c[0]; Value x_68309 = c[1]; Value push_68310 = c[2]; Value near14_68311 = c[3]; 
double y12_68312 = 2.0;
for (Walk t145138((truthy(near14_68311) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t145138.next();) { Value q2_68315 = t145138.now();
{
Value l_68316 = Value(array());
{ double y_68317 = 0.0;
for (; (y_68317 <= (y12_68312 + 0.01)); (void)(y_68317 = (y_68317 + 0.1))) {
(void)({ const Value t145140 = l_68316; ({ const Value t145141[] = {listed({({ Value t145142 = f10835(y_68317, x_68309, push_68310, y12_68312, near14_68311); add(t145142, Value((num(q2_68315) * (1.0 - (0.25 * num(push_68310)))))); }), Value(y_68317)})}; invoke(t145140, NM(2), SITE(99913), t145141, uint32_t(1)); }); });
} }
(void)({ const Value t145143 = p_68308; ({ const Value t145144[] = {l_68316, TX(7593), Value(0.04)}; invoke(t145143, NM(204), SITE(99914), t145144, uint32_t(3)); }); });
(void)({ const Value t145145 = p_68308; ({ const Value t145146[] = {l_68316, TX(1829), Value(0.026)}; invoke(t145145, NM(204), SITE(99915), t145146, uint32_t(3)); }); });
}
}
{ double y_68318 = 0.12;
for (; (y_68318 < y12_68312); (void)(y_68318 = (y_68318 + 0.22))) {
(void)({ const Value t145148 = p_68308; ({ const Value t145149[] = {listed({listed({f10835(y_68318, x_68309, push_68310, y12_68312, near14_68311), Value(y_68318)}), listed({({ Value t145151 = f10835(y_68318, x_68309, push_68310, y12_68312, near14_68311); add(t145151, Value(({ double t145150 = (truthy(near14_68311) ? 0.52 : 0.4); (t145150 * (1.0 - (0.25 * num(push_68310)))); }))); }), Value((y_68318 + 0.02))})}), TX(1830), Value(0.02)}; invoke(t145148, NM(204), SITE(99916), t145149, uint32_t(3)); }); });
} }
if (truthy(near14_68311)) {
{
(void)({ const Value t145152 = p_68308; ({ const Value t145153[] = {add(x_68309, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1844), G.INK5_1952, Value(0.02)}; invoke(t145152, NM(158), SITE(99917), t145153, uint32_t(7)); }); });
{ double y_68319 = 0.2;
for (; (y_68319 < 2.1); (void)(y_68319 = (y_68319 + 0.4))) {
(void)({ const Value t145155 = p_68308; ({ const Value t145156[] = {add(x_68309, Value(0.56)), Value(y_68319), Value(0.1), Value(0.16), TX(1820), Value(0.0)}; invoke(t145155, NM(158), SITE(99918), t145156, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// put7 57730
Value w10860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_68391 = c.fn->held_()[0]; const Value dir_68397 = c.fn->held_()[1]; const Value rnd5_68400 = c.fn->held_()[2]; const Value ds_68394 = c.fn->held_()[3]; const Value col_68396 = c.fn->held_()[4];  Value o_68408 = c[0]; 
if (({ Value t145323 = lengthOf(get(self, NM(204), SITE(99980)), SITE(99981)); less(t145323, Value(G.MOST8_1996), 0); })) {
(void)({ const Value t145324 = get(self, NM(204), SITE(99982)); ({ const Value t145325[] = {({ Obj* t145326 = object(10); t145326->put(NM(114), Value((num(X_68391) - ((num(dir_68397) * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))) * num(ds_68394))))); t145326->put(NM(203), Value((0.05 + (0.08 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))); t145326->put(NM(153), Value(0.0)); t145326->put(NM(421), Value(false)); t145326->put(NM(57), TX(2727)); t145326->put(NM(194), col_68396); t145326->put(NM(266), call(rnd5_68400, undefined, nullptr, uint32_t(0))); t145326->put(NM(146), Value(Jmod(({ const Value t145327 = self; const double t145329 = num(get(t145327, NM(146), SITE(99983))); const double t145330 = (t145329 + 1.0); set(t145327, NM(146), Value(t145330), SITE(99984)); t145329; }), 3.0))); t145326->put(NM(78), Value(1.0)); copyInto(t145326, o_68408); Value{t145326}; })}; invoke(t145324, NM(2), SITE(99985), t145325, uint32_t(1)); }); });
}
return undefined;
}
// lin1 58605
Value w10898(const Call& c) { (void)c;     Value v_68689 = c[0]; 
return Value((less((v_68689 = Value((num(v_68689) / 255.0))), Value(0.04045), 2) ? (num(v_68689) / 12.92) : Jpow((num(add(v_68689, Value(0.055))) / 1.055), 2.4)));
}
// draw 59248
Value w10942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68850 = c[0]; Value key7_68851 = c[1]; Value x_68852 = c[2]; Value y_68853 = c[3]; Value m3_68854 = c[4]; Value box11_68855 = c[5]; Value turn7_68856 = c[6]; Value paint4_68857 = c[7]; Value again4_68858 = c[8]; Value t146190 = c[9]; if (t146190.undef()) t146190 = Value(1000000000.0); Value high4_68859 = t146190; 
if (truthy(({ const Value t146193 = ({ const Value t146191 = get(self, NM(2199), SITE(100598)); ({ const Value t146192[] = {key7_68851}; invoke(t146191, NM(58), SITE(100599), t146192, uint32_t(1)); }); }); truthy(t146193) ? t146193 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_68857, undefined, nullptr, uint32_t(0));
}
Value e_68860 = ({ const Value t146194 = get(self, NM(265), SITE(100600)); ({ const Value t146195[] = {key7_68851}; invoke(t146194, NM(197), SITE(100601), t146195, uint32_t(1)); }); });
if (truthy(({ const Value t146197 = e_68860; !truthy(t146197) ? t146197 : Value(({ Value t146196 = get(get(e_68860, NM(350), SITE(100602)), NM(312), SITE(100603)); !equal(t146196, (equal(get(c2_68850, NM(339), SITE(100605)), Value(true)) ? get(c2_68850, NM(312), SITE(100604)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t146198 = self; ({ const Value t146199[] = {key7_68851, e_68860}; invoke(t146198, NM(1084), SITE(100606), t146199, uint32_t(2)); }); });
(void)(e_68860 = null);
}
}
if (truthy(e_68860)) {
{
(void)({ Value t146201 = e_68860; ({ const Value t146200 = get(self, NM(146), SITE(100607)); set(t146201, NM(3094), t146200, SITE(100608)); t146200; }); });
(void)({ const Value t146202 = m3_68854; set(e_68860, NM(3176), t146202, SITE(100609)); t146202; });
if ((({ Value t146203 = get(e_68860, NM(614), SITE(100610)); less(t146203, element(box11_68855, 1.0), 0); }) && less(get(e_68860, NM(614), SITE(100611)), high4_68859, 0))) {
{
(void)({ const Value t146204 = self; ({ const Value t146205[] = {key7_68851, e_68860}; invoke(t146204, NM(1084), SITE(100612), t146205, uint32_t(2)); }); });
(void)(e_68860 = null);
}
}
}
}
if (!truthy(e_68860)) {
{
Value d_68862 = get(self, NM(248), SITE(100613)); double up6_68863 = ({ Value t146206 = element(box11_68855, 1.0); Jmin(num(t146206), num(add(high4_68859, Value((60.0 / num(m3_68854)))))); }); double ox_68864 = (std::ceil((((-num(element(box11_68855, 0.0))) * num(m3_68854)) * num(d_68862))) + 3.0); double oy_68865 = (std::ceil(((up6_68863 * num(m3_68854)) * num(d_68862))) + 3.0); double W9_68866 = ((ox_68864 + std::ceil(((num(element(box11_68855, 2.0)) * num(m3_68854)) * num(d_68862)))) + 3.0); double H6_68867 = ((oy_68865 + std::ceil(((num(element(box11_68855, 3.0)) * num(m3_68854)) * num(d_68862)))) + 3.0);
if ((((!((W9_68866 > 0.0) && (H6_68867 > 0.0)) || ((W9_68866 * H6_68867) > G.BIG4_2081)) || less(get(self, NM(12), SITE(100614)), Value(0.0), 2)) || ({ Value t146207 = add(get(self, NM(3175), SITE(100615)), Value(((W9_68866 * H6_68867) * 4.0))); less(t146207, Value(G.MOST9_2080), 1); }))) {
return call(paint4_68857, undefined, nullptr, uint32_t(0));
}
Value el2_68868 = (equal(get(c2_68850, NM(339), SITE(100620)), Value(true)) ? ({ const Value t146208 = get(c2_68850, NM(312), SITE(100616)); ({ const Value t146209[] = {Value(W9_68866), Value(H6_68867)}; invoke(t146208, NM(1228), SITE(100617), t146209, uint32_t(2)); }); }) : ({ const Value t146210 = global(NM(5), SITE(100618)); ({ const Value t146211[] = {TX(19)}; invoke(t146210, NM(41), SITE(100619), t146211, uint32_t(1)); }); }));
(void)({ const double t146212 = W9_68866; set(el2_68868, NM(29), Value(t146212), SITE(100621)); t146212; });
(void)({ const double t146213 = H6_68867; set(el2_68868, NM(42), Value(t146213), SITE(100622)); t146213; });
Value X_68869 = ({ const Value t146214 = el2_68868; ({ const Value t146215[] = {TX(20)}; invoke(t146214, NM(43), SITE(100623), t146215, uint32_t(1)); }); });
if (!truthy(X_68869)) {
return call(paint4_68857, undefined, nullptr, uint32_t(0));
}
(void)(e_68860 = made(SHAPE(1769), {el2_68868, X_68869, Value(up6_68863), Value(W9_68866), Value(H6_68867), Value(ox_68864), Value(oy_68865), m3_68854, m3_68854, m3_68854, null, null, get(self, NM(146), SITE(100624))}));
if (truthy(({ const Value t146216 = self; ({ const Value t146217[] = {e_68860, x_68852, y_68853, turn7_68856, paint4_68857}; invoke(t146216, NM(182), SITE(100625), t146217, uint32_t(5)); }); }))) {
{
(void)({ const Value t146218 = get(self, NM(2199), SITE(100626)); ({ const Value t146219[] = {key7_68851}; invoke(t146218, NM(241), SITE(100627), t146219, uint32_t(1)); }); });
(void)({ const double t146221 = ({ const double t146220 = 0.0; set(el2_68868, NM(42), Value(t146220), SITE(100628)); t146220; }); set(el2_68868, NM(29), Value(t146221), SITE(100629)); t146221; });
return call(paint4_68857, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t146222 = get(self, NM(265), SITE(100630)); ({ const Value t146223[] = {key7_68851, e_68860}; invoke(t146222, NM(200), SITE(100631), t146223, uint32_t(2)); }); });
(void)({ const Value t146224 = self; const Value t146226 = get(t146224, NM(3175), SITE(100632)); const Value t146227 = add(t146226, Value(((W9_68866 * H6_68867) * 4.0))); set(t146224, NM(3175), t146227, SITE(100633)); t146227; });
}
} else {
if (truthy(({ const bool t146231 = (less(get(self, NM(12), SITE(100634)), Value(0.0), 1) && ({ Value t146228 = get(e_68860, NM(54), SITE(100635)); !equal(t146228, get(self, NM(146), SITE(100636))); })); !t146231 ? Value(t146231) : ({ const Value t146229 = self; ({ const Value t146230[] = {e_68860}; invoke(t146229, NM(87), SITE(100637), t146230, uint32_t(1)); }); }); }))) {
{
double q3_68870 = (num(m3_68854) / num(get(e_68860, NM(3177), SITE(100638))));
if (((q3_68870 > 1.008) || (q3_68870 < 0.97))) {
{
(void)({ const Value t146232 = self; ({ const Value t146233[] = {key7_68851, e_68860}; invoke(t146232, NM(1084), SITE(100639), t146233, uint32_t(2)); }); });
return ({ const Value t146234 = self; ({ const Value t146235[] = {c2_68850, key7_68851, x_68852, y_68853, m3_68854, box11_68855, turn7_68856, paint4_68857, again4_68858, high4_68859}; invoke(t146234, NM(334), SITE(100640), t146235, uint32_t(10)); }); });
}
}
(void)({ const Value t146236 = m3_68854; set(e_68860, NM(265), t146236, SITE(100641)); t146236; });
(void)({ const Value t146237 = get(e_68860, NM(114), SITE(100642)); ({ const Value t146238[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t146237, NM(577), SITE(100643), t146238, uint32_t(6)); }); });
(void)({ const Value t146239 = get(e_68860, NM(114), SITE(100644)); ({ const Value t146240[] = {Value(0.0), Value(0.0), get(e_68860, NM(957), SITE(100645)), get(e_68860, NM(221), SITE(100646))}; invoke(t146239, NM(1880), SITE(100647), t146240, uint32_t(4)); }); });
(void)({ const Value t146241 = self; ({ const Value t146242[] = {e_68860, x_68852, y_68853, turn7_68856, paint4_68857}; invoke(t146241, NM(182), SITE(100648), t146242, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_68860, NM(539), SITE(100649)), NM(1048), SITE(100650)), SITE(100651)))) {
(void)({ const Value t146243[] = {get(get(e_68860, NM(539), SITE(100652)), NM(1048), SITE(100653))}; call(again4_68858, undefined, t146243, uint32_t(1)); });
}
double q2_68861 = ({ double t146244 = (num(m3_68854) / num(get(e_68860, NM(265), SITE(100654)))); (t146244 / num(get(self, NM(248), SITE(100655)))); });
(void)({ const Value t146245 = c2_68850; ({ const Value t146246[] = {get(e_68860, NM(350), SITE(100656)), Value((num(x_68852) - (num(get(e_68860, NM(1815), SITE(100657))) * q2_68861))), Value((num(y_68853) - (num(get(e_68860, NM(1817), SITE(100658))) * q2_68861))), Value((num(get(e_68860, NM(957), SITE(100659))) * q2_68861)), Value((num(get(e_68860, NM(221), SITE(100660))) * q2_68861))}; invoke(t146245, NM(47), SITE(100661), t146246, uint32_t(5)); }); });
({ const Value t146247 = self; const Value t146249 = get(t146247, NM(355), SITE(100662)); const double t146250 = (num(t146249) + 1.0); set(t146247, NM(355), Value(t146250), SITE(100663)); t146250; });
if (truthy(lengthOf(get(e_68860, NM(539), SITE(100664)), SITE(100665)))) {
(void)({ const Value t146251[] = {get(e_68860, NM(539), SITE(100666))}; call(again4_68858, undefined, t146251, uint32_t(1)); });
}
return undefined;
}
// of2 59474
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value set8_68878 = c[0]; Value n3_68879 = c[1]; 
Value id_68880 = add(set8_68878, n3_68879);
Value q2_68881 = ({ const Value t146275 = G.READ_2099; ({ const Value t146276[] = {id_68880}; invoke(t146275, NM(197), SITE(100688), t146276, uint32_t(1)); }); });
if (!truthy(q2_68881)) {
{
Value l_68882 = ({ const Value t146278 = ({ Value t146277 = element(G.MIX2_2098, set8_68878); element(t146277, add(n3_68879, Value(1.0))); }); ({ const Value t146279[] = {TX(1)}; invoke(t146278, NM(20), SITE(100689), t146279, uint32_t(1)); }); });
(void)({ const Value t146280 = G.READ_2099; ({ const Value t146281[] = {id_68880, (q2_68881 = made(SHAPE(1770), {element(l_68882, 0.0), f10946(element(l_68882, 1.0)), f10946(element(l_68882, 2.0)), (equal(element(l_68882, 3.0), TX(321)) ? null : element(l_68882, 3.0)), f10946(element(l_68882, 4.0)), (equal(element(l_68882, 5.0), TX(321)) ? null : element(l_68882, 5.0)), element(l_68882, 6.0), Value(equal(element(l_68882, 7.0), TX(40))), Value(equal(element(l_68882, 7.0), TX(1303))), ({ Value t146282 = G.FROM_2097; element(t146282, element(element(G.MIX2_2098, set8_68878), 0.0)); })}))}; invoke(t146280, NM(200), SITE(100690), t146281, uint32_t(2)); }); });
}
}
return q2_68881;
}
// build 61488
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69942 = c[0]; Value X_69943 = c[1]; Value near14_69944 = c[2]; Value s2_69945 = c[3]; 
Value n3_69946 = get(K2_69942, NM(146), SITE(102005)); Value shell5_69947 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near14_69944, Value(0.3), 1)) {
{
(void)({ const Value t148955 = K2_69942; ({ const Value t148956[] = {add(X_69943, Value(12.0)), Value(3.0)}; invoke(t148955, NM(54), SITE(102006), t148956, uint32_t(2)); }); });
(void)({ const Value t148957 = K2_69942; ({ const Value t148958[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_69947}; invoke(t148957, NM(113), SITE(102007), t148958, uint32_t(7)); }); });
(void)({ const Value t148959 = K2_69942; ({ const Value t148960[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t148959, NM(367), SITE(102008), t148960, uint32_t(6)); }); });
(void)({ const Value t148961 = K2_69942; ({ const Value t148962[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t148961, NM(367), SITE(102009), t148962, uint32_t(6)); }); });
(void)({ const Value t148963 = K2_69942; ({ const Value t148964[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_2107, NM(89), SITE(102010)), Value(2.0)}; invoke(t148963, NM(367), SITE(102011), t148964, uint32_t(7)); }); });
(void)({ const Value t148965 = K2_69942; ({ const Value t148966[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t148967[] = {shell5_69947, Value(1.05)}; call(G.dim_2106, undefined, t148967, uint32_t(2)); })}; invoke(t148965, NM(462), SITE(102012), t148966, uint32_t(7)); }); });
(void)({ const Value t148968 = K2_69942; ({ const Value t148969[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t148970[] = {shell5_69947, Value(0.82)}; call(G.dim_2106, undefined, t148970, uint32_t(2)); })}; invoke(t148968, NM(462), SITE(102013), t148969, uint32_t(7)); }); });
(void)({ const Value t148971 = K2_69942; ({ const Value t148972[] = {Value((num(X_69943) - 4.0)), add(X_69943, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_69947}; invoke(t148971, NM(367), SITE(102014), t148972, uint32_t(6)); }); });
(void)({ const Value t148973 = near14_69944; set(K2_69942, NM(563), t148973, SITE(102015)); t148973; });
{ double r_69948 = 0.0;
for (; (r_69948 < 2.0); (r_69948 = (r_69948 + 1.0))) {
(void)({ const Value t148975 = K2_69942; ({ const Value t148976[] = {Value((num(X_69943) - 3.6)), add(X_69943, Value(29.6)), Value((5.6 - (r_69948 * 1.4))), Value((1.75 - (r_69948 * 0.45)))}; invoke(t148975, NM(3180), SITE(102016), t148976, uint32_t(4)); }); });
} }
(void)({ const double t148977 = 1.0; set(K2_69942, NM(563), Value(t148977), SITE(102017)); t148977; });
{ double i_69949 = 0.0;
for (; (i_69949 < 9.0); (i_69949 = (i_69949 + 1.0))) {
{
double a2_69950 = ({ double t148979 = (num(X_69943) - 4.0); (t148979 + (i_69949 * 4.25)); });
(void)({ const Value t148980 = K2_69942; ({ const Value t148981[] = {Value((a2_69950 - 0.1)), Value((a2_69950 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_69947}; invoke(t148980, NM(113), SITE(102018), t148981, uint32_t(7)); }); });
}
} }
(void)({ const Value t148982 = get(K2_69942, NM(288), SITE(102019)); ({ const Value t148983[] = {made(SHAPE(1772), {add(X_69943, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t148982, NM(2), SITE(102020), t148983, uint32_t(1)); }); });
}
} else {
if (({ double t148984 = Jmod((Jmod(num(n3_69946), 4.0) + 4.0), 4.0); (t148984 == (less(s2_69945, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t148985 = K2_69942; ({ const Value t148986[] = {add(X_69943, Value(8.0)), Value(14.0)}; invoke(t148985, NM(54), SITE(102021), t148986, uint32_t(2)); }); });
(void)({ const Value t148987 = K2_69942; ({ const Value t148988[] = {add(X_69943, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_69947}; invoke(t148987, NM(498), SITE(102022), t148988, uint32_t(6)); }); });
{ double i_69951 = 0.0;
for (; (i_69951 < 6.0); (i_69951 = (i_69951 + 1.0))) {
{
double t_69952 = (((i_69951 / 6.0) * M_PI) * 2.0); double u_69953 = (t_69952 + (M_PI / 3.0));
(void)({ const Value t148990 = K2_69942; ({ const Value t148991[] = {listed({listed({add(add(X_69943, Value(8.0)), Value((3.0 * std::cos(t_69952)))), Value((5.0 + (3.0 * std::sin(t_69952)))), Value((13.0 - 0.4))}), listed({add(add(X_69943, Value(8.0)), Value((3.0 * std::cos(u_69953)))), Value((5.0 + (3.0 * std::sin(u_69953)))), Value((13.0 - 0.4))}), listed({add(X_69943, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_69943, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t148992[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_69951)))}; call(G.dim_2106, undefined, t148992, uint32_t(2)); })}; invoke(t148990, NM(838), SITE(102023), t148991, uint32_t(2)); }); });
}
} }
(void)({ const Value t148993 = K2_69942; ({ const Value t148994[] = {add(X_69943, Value(8.0)), Value(5.0), Value(13.8), add(X_69943, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_2107, NM(1426), SITE(102024))}; invoke(t148993, NM(778), SITE(102025), t148994, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_69946), 4.0) == 2.0)) {
{
{ double i_69954 = 0.0;
for (; (i_69954 < 3.0); (i_69954 = (i_69954 + 1.0))) {
{
(void)({ const Value t148996 = K2_69942; ({ const Value t148997[] = {({ Value t148998 = add(X_69943, Value(4.0)); add(t148998, Value((i_69954 * 7.0))); }), Value(13.0)}; invoke(t148996, NM(54), SITE(102026), t148997, uint32_t(2)); }); });
(void)({ const Value t148999 = K2_69942; ({ const Value t149000[] = {({ Value t149001 = add(X_69943, Value(4.0)); add(t149001, Value((i_69954 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_2107, NM(1426), SITE(102027))}; invoke(t148999, NM(498), SITE(102028), t149000, uint32_t(6)); }); });
(void)({ const Value t149002 = K2_69942; ({ const Value t149003[] = {({ Value t149004 = add(X_69943, Value(1.2)); add(t149004, Value((i_69954 * 7.0))); }), ({ Value t149005 = add(X_69943, Value(6.8)); add(t149005, Value((i_69954 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t149002, NM(462), SITE(102029), t149003, uint32_t(7)); }); });
{ double j_69955 = 1.0;
for (; (j_69955 < 4.0); (j_69955 = (j_69955 + 1.0))) {
(void)({ const Value t149007 = K2_69942; ({ const Value t149008[] = {({ Value t149010 = ({ Value t149009 = add(X_69943, Value(1.2)); add(t149009, Value((i_69954 * 7.0))); }); add(t149010, Value((j_69955 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t149012 = ({ Value t149011 = add(X_69943, Value(1.24)); add(t149011, Value((i_69954 * 7.0))); }); add(t149012, Value((j_69955 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t149007, NM(778), SITE(102030), t149008, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_69946), 2.0) == 0.0)) {
(void)({ const Value t149013 = K2_69942; ({ const Value t149014[] = {Value((num(X_69943) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1003), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t149013, NM(519), SITE(102031), t149014, uint32_t(4)); }); });
}
return undefined;
}
// skirack 70011
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71855 = c[0]; Value q2_71856 = c[1]; Value T6_71857 = c[2]; 
if (!truthy(({ const Value t153370[] = {K2_71855}; call(G.snowy3_2325, undefined, t153370, uint32_t(1)); }))) {
return undefined;
}
Value P15_71858 = f139(K2_71855, T6_71857, undefined);
(void)({ const Value t153371 = P15_71858; ({ const Value t153372[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t153371, NM(276), SITE(104694), t153372, uint32_t(3)); }); });
{ double e_71859 = 0.0;
for (; (e_71859 < 11.0); (e_71859 = (e_71859 + 1.0))) {
(void)({ const Value t153374 = P15_71858; ({ const Value t153375[] = {listed({listed({listed({Value(((-2.7) + (e_71859 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_71859 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_71859 * 0.5))), Value(1.85)})})}), ({ Value t153376 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t153376, double(i32(e_71859) & i32(3.0))); }), Value(1.6)}; invoke(t153374, NM(276), SITE(104695), t153375, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153377[] = {K2_71855}; call(G.out4_2323, undefined, t153377, uint32_t(1)); }))) {
(void)({ const Value t153378[] = {K2_71855, q2_71856, Value(4.0), made(SHAPE(1458), {Value((-1.0)), TX(981), Value(3.0), TX(6899)})}; call(G.one3_2326, undefined, t153378, uint32_t(4)); });
}
return undefined;
}
// dwarf 70308
Value w11473(const Call& c) { (void)c;     Value set8_71913 = c[0]; Value h4_71914 = c[1]; Value S37_71915 = c[2]; 
return get(S37_71915, NM(1063), SITE(104715));
}
// function 72196
Value w11640(const Call& c) { (void)c;   const Value g_72841 = c.fn->held_()[0];  Value q2_72842 = c[0]; Value h4_72843 = c[1]; Value S37_72844 = c[2]; 
return ({ const Value t156162[] = {q2_72842, h4_72843, S37_72844}; call(g_72841, undefined, t156162, uint32_t(3)); });
}
// skywheel 74546
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73635 = c[0]; Value i_73636 = c[1]; Value T6_73637 = c[2]; 
double R5_73638 = 70.0; double h4_73639 = 84.0; Value P15_73640 = ({ const Value t157661[] = {K2_73635, T6_73637, made(SHAPE(932), {Value(Jmin(1.0, ((118.0 / num(get(T6_73637, NM(265), SITE(107253)))) / 160.0)))})}; call(G.kit3_2511, undefined, t157661, uint32_t(3)); }); Value c2_73641 = get(K2_73635, NM(160), SITE(107254)); double w_73642 = (num(get(K2_73635, NM(154), SITE(107255))) * 0.012); Value d_73643 = get(get(K2_73635, NM(192), SITE(107256)), NM(224), SITE(107257));
(void)({ const Value t157662 = P15_73640; ({ const Value t157663[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_73639)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_73639)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_73639)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_73639)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_73640, NM(265), SITE(107258))))))}; invoke(t157662, NM(276), SITE(107259), t157663, uint32_t(3)); }); });
Value sp_73644 = Value(array());
{ double e_73645 = 0.0;
for (; (e_73645 < 28.0); (e_73645 = (e_73645 + 1.0))) {
{
double a2_73646 = (({ double t157665 = (e_73645 / 28.0); (t157665 * G.TAU7_464); }) + w_73642);
(void)({ const Value t157666 = sp_73644; ({ const Value t157667[] = {listed({listed({Value(0.0), Value(h4_73639)}), listed({Value((std::cos(a2_73646) * R5_73638)), Value((h4_73639 + (std::sin(a2_73646) * R5_73638)))})})}; invoke(t157666, NM(2), SITE(107260), t157667, uint32_t(1)); }); });
}
} }
(void)({ const Value t157668 = P15_73640; ({ const Value t157669[] = {sp_73644, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t157668, NM(276), SITE(107261), t157669, uint32_t(3)); }); });
for (Walk t157670(listed({Value(R5_73638), Value((R5_73638 - 3.0))})); t157670.next();) { Value r_73647 = t157670.now();
{
(void)({ const Value t157671 = c2_73641; invoke(t157671, NM(180), SITE(107262), nullptr, uint32_t(0)); });
(void)({ const Value t157672 = c2_73641; ({ const Value t157673[] = {({ const Value t157674 = P15_73640; ({ const Value t157675[] = {Value(0.0)}; invoke(t157674, NM(114), SITE(107263), t157675, uint32_t(1)); }); }), ({ const Value t157676 = P15_73640; ({ const Value t157677[] = {Value(h4_73639)}; invoke(t157676, NM(271), SITE(107264), t157677, uint32_t(1)); }); }), Value((num(r_73647) * num(get(P15_73640, NM(265), SITE(107265))))), Value(0.0), Value(G.TAU7_464)}; invoke(t157672, NM(196), SITE(107266), t157673, uint32_t(5)); }); });
(void)({ const Value t157680 = ({ const Value t157678 = P15_73640; ({ const Value t157679[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t157678, NM(194), SITE(107267), t157679, uint32_t(1)); }); }); set(c2_73641, NM(179), t157680, SITE(107268)); t157680; });
(void)({ const double t157681 = (equal(r_73647, Value(R5_73638)) ? 1.8 : 1.0); set(c2_73641, NM(183), Value(t157681), SITE(107269)); t157681; });
(void)({ const Value t157682 = c2_73641; invoke(t157682, NM(184), SITE(107270), nullptr, uint32_t(0)); });
}
}
if (less(d_73643, Value(0.02), 1)) {
{ double e_73648 = 0.0;
for (; (e_73648 < 28.0); (e_73648 = (e_73648 + 1.0))) {
{
(void)({ const Value t157684 = c2_73641; invoke(t157684, NM(180), SITE(107271), nullptr, uint32_t(0)); });
(void)({ const Value t157685 = c2_73641; ({ const Value t157686[] = {({ const Value t157687 = P15_73640; ({ const Value t157688[] = {Value(0.0)}; invoke(t157687, NM(114), SITE(107272), t157688, uint32_t(1)); }); }), ({ const Value t157689 = P15_73640; ({ const Value t157690[] = {Value(h4_73639)}; invoke(t157689, NM(271), SITE(107273), t157690, uint32_t(1)); }); }), Value((R5_73638 * num(get(P15_73640, NM(265), SITE(107274))))), Value(({ double t157691 = (e_73648 / 28.0); (t157691 * G.TAU7_464); })), Value(({ double t157692 = ((e_73648 + 1.05) / 28.0); (t157692 * G.TAU7_464); }))}; invoke(t157685, NM(196), SITE(107275), t157686, uint32_t(5)); }); });
Value q2_73649 = ({ const Value t157693[] = {K2_73635, Value((double(i32((e_73648 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2445, undefined, t157693, uint32_t(3)); });
(void)({ const Value t157696 = ({ const Value t157694 = K2_73635; ({ const Value t157695[] = {q2_73649, Value((0.3 * num(d_73643)))}; invoke(t157694, NM(263), SITE(107276), t157695, uint32_t(2)); }); }); set(c2_73641, NM(179), t157696, SITE(107277)); t157696; });
(void)({ const double t157697 = 6.0; set(c2_73641, NM(183), Value(t157697), SITE(107278)); t157697; });
(void)({ const Value t157698 = c2_73641; invoke(t157698, NM(184), SITE(107279), nullptr, uint32_t(0)); });
(void)({ const Value t157703 = ({ const Value t157699 = K2_73635; ({ const Value t157700[] = {({ const Value t157701 = K2_73635; ({ const Value t157702[] = {q2_73649, G.WHITE2_465, Value(0.25)}; invoke(t157701, NM(264), SITE(107280), t157702, uint32_t(3)); }); }), Value((0.9 * num(d_73643)))}; invoke(t157699, NM(263), SITE(107281), t157700, uint32_t(2)); }); }); set(c2_73641, NM(179), t157703, SITE(107282)); t157703; });
(void)({ const double t157704 = 2.0; set(c2_73641, NM(183), Value(t157704), SITE(107283)); t157704; });
(void)({ const Value t157705 = c2_73641; invoke(t157705, NM(184), SITE(107284), nullptr, uint32_t(0)); });
}
} }
}
{ double e_73650 = 0.0;
for (; (e_73650 < 28.0); (e_73650 = (e_73650 + 1.0))) {
{
double a2_73651 = (({ double t157707 = (e_73650 / 28.0); (t157707 * G.TAU7_464); }) + w_73642);
(void)({ const Value t157708 = P15_73640; ({ const Value t157709[] = {Value((std::cos(a2_73651) * (R5_73638 + 3.4))), Value((h4_73639 + (std::sin(a2_73651) * (R5_73638 + 3.4)))), Value(2.6), ({ const Value t157710 = K2_73635; ({ const Value t157711[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_466, Value((0.5 * num(({ const Value t157712 = get(K2_73635, NM(192), SITE(107285)); ({ const Value t157713[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t157712, NM(132), SITE(107286), t157713, uint32_t(4)); }); }))))}; invoke(t157710, NM(264), SITE(107287), t157711, uint32_t(3)); }); })}; invoke(t157708, NM(262), SITE(107288), t157709, uint32_t(4)); }); });
}
} }
(void)({ const Value t157714 = P15_73640; ({ const Value t157715[] = {Value(0.0), Value(h4_73639), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t157714, NM(262), SITE(107289), t157715, uint32_t(4)); }); });
(void)({ const Value t157716 = P15_73640; ({ const Value t157717[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t157716, NM(113), SITE(107290), t157717, uint32_t(5)); }); });
(void)({ const Value t157718 = P15_73640; ({ const Value t157719[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_73636, NM(137), SITE(107291)), made(SHAPE(497), {Value(1.0), Value(0.85)})}; invoke(t157718, NM(284), SITE(107292), t157719, uint32_t(10)); }); });
return undefined;
}
// digteam 76612
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74917 = c[0]; Value q2_74918 = c[1]; Value T6_74919 = c[2]; 
Value P15_74920 = f139(K2_74917, T6_74919, undefined);
(void)({ const Value t161066 = P15_74920; ({ const Value t161067[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t161066, NM(275), SITE(109381), t161067, uint32_t(2)); }); });
(void)({ const Value t161068 = P15_74920; ({ const Value t161069[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_74919, NM(265), SITE(109382))))))}; invoke(t161068, NM(276), SITE(109383), t161069, uint32_t(3)); }); });
(void)({ const Value t161070 = P15_74920; ({ const Value t161071[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t161070, NM(278), SITE(109384), t161071, uint32_t(5)); }); });
(void)({ const Value t161072[] = {P15_74920, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2544, undefined, t161072, uint32_t(5)); });
(void)({ const Value t161073[] = {K2_74917, q2_74918, Value((-2.4)), made(SHAPE(1445), {TX(979), Value(1.0), Value(2.0), TX(6937)})}; call(G.one4_2537, undefined, t161073, uint32_t(4)); });
(void)({ const Value t161074[] = {K2_74917, q2_74918, Value(2.8), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(2.0), TX(6937)}), Value(1.0)}; call(G.one4_2537, undefined, t161074, uint32_t(5)); });
(void)({ const Value t161075[] = {K2_74917, q2_74918, Value(5.4), made(SHAPE(264), {Value((-1.0)), TX(977)}), Value(2.0)}; call(G.one4_2537, undefined, t161075, uint32_t(5)); });
return undefined;
}
// beehives 76753
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75021 = c[0]; Value q2_75022 = c[1]; Value T6_75023 = c[2]; 
Value P15_75024 = f139(K2_75021, T6_75023, undefined);
{ double e_75025 = 0.0;
for (; (e_75025 < 6.0); (e_75025 = (e_75025 + 1.0))) {
{
double a2_75026 = ((-3.4) + (e_75025 * 1.15)); double h4_75027 = (2.0 + double(i32(num(({ double t161307 = (e_75025 * 7.0); add(Value(t161307), get(q2_75022, NM(141), SITE(109526))); }))) & i32(1.0)));
{ double r_75028 = 0.0;
for (; (r_75028 < h4_75027); (r_75028 = (r_75028 + 1.0))) {
(void)({ const Value t161309 = P15_75024; ({ const Value t161310[] = {Value(a2_75026), Value((0.15 + (r_75028 * 0.42))), Value(0.8), Value(0.42), ({ Value t161312 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t161312, Jmod(({ double t161311 = e_75025; (t161311 + r_75028); }), 3.0)); })}; invoke(t161309, NM(113), SITE(109527), t161310, uint32_t(5)); }); });
} }
(void)({ const Value t161313 = P15_75024; ({ const Value t161314[] = {Value((a2_75026 - 0.05)), Value((0.15 + (h4_75027 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t161313, NM(113), SITE(109528), t161314, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t161315[] = {K2_75021}; call(G.out5_2534, undefined, t161315, uint32_t(1)); }))) {
{
(void)({ const Value t161316[] = {K2_75021, q2_75022, Value(4.6), made(SHAPE(1889), {Value((-1.0)), TX(8280), TX(8280), Value(2.0), TX(8280), TX(979)})}; call(G.one4_2537, undefined, t161316, uint32_t(4)); });
{ double e_75029 = 0.0;
for (; (e_75029 < 8.0); (e_75029 = (e_75029 + 1.0))) {
(void)({ const Value t161318 = P15_75024; ({ const Value t161319[] = {Value(({ double t161322 = ((-2.6) + (5.0 * num(({ const Value t161320[] = {Value(e_75029), Value(2.0)}; call(G.hash_264, undefined, t161320, uint32_t(2)); })))); (t161322 + (0.4 * std::sin(({ double t161321 = (num(get(K2_75021, NM(154), SITE(109529))) * 3.0); (t161321 + (e_75029 * 2.0)); })))); })), Value(({ double t161325 = (1.5 + (0.7 * num(({ const Value t161323[] = {Value(e_75029), Value(3.0)}; call(G.hash_264, undefined, t161323, uint32_t(2)); })))); (t161325 + (0.3 * std::sin(({ double t161324 = (num(get(K2_75021, NM(154), SITE(109530))) * 4.0); (t161324 + e_75029); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t161318, NM(262), SITE(109531), t161319, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// kit4 76865
Value w12075(const Call& c) { (void)c;     Value K2_75079 = c[0]; Value T6_75080 = c[1]; Value o_75081 = c[2]; 
return ({ const Value t161500 = global(NM(51), SITE(109657)); ({ const Value t161501[] = {f139(K2_75079, T6_75080, o_75081), made(SHAPE(494), {K2_75079})}; invoke(t161500, NM(470), SITE(109658), t161501, uint32_t(2)); }); });
}
// buffalos 78774
Value w12263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76021 = c[0]; Value q2_76022 = c[1]; Value T6_76023 = c[2]; 
(void)f2924(K2_76021, q2_76022, T6_76023, TX(1463), ({ const Value t163307[] = {T6_76023, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2631, undefined, t163307, uint32_t(4)); }), 24.0, undefined);
{ double j_76024 = 0.0;
for (; (j_76024 < 2.0); (j_76024 = (j_76024 + 1.0))) {
(void)({ const Value t163309 = K2_76021; ({ const Value t163310[] = {TX(8345), Value(({ double t163311 = (num(get(q2_76022, NM(78), SITE(110614))) - 3.0); (t163311 + (j_76024 * 6.0)); })), Value((num(get(q2_76022, NM(139), SITE(110615))) - 1.5)), made(SHAPE(1933), {Value((truthy(j_76024) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t163309, NM(1114), SITE(110616), t163310, uint32_t(4)); }); });
} }
return undefined;
}
// function 79497
Value w12370(const Call& c) { (void)c;   const Value K2_76558 = c.fn->held_()[0]; const Value i_76559 = c.fn->held_()[1];   
{ double j_76569 = 0.0;
for (; (j_76569 < 7.0); (j_76569 = (j_76569 + 1.0))) {
{
double u_76570 = ({ double t164828 = (num(get(K2_76558, NM(154), SITE(111590))) * 0.22); (t164828 + (j_76569 * 1.9)); });
(void)({ const Value t164829 = K2_76558; ({ const Value t164830[] = {add(add(get(i_76559, NM(78), SITE(111591)), Value(6.0)), Value((13.0 * std::sin(u_76570)))), Value(({ double t164831 = (num(get(i_76559, NM(139), SITE(111592))) - 6.0); (t164831 + (j_76569 * 0.4)); })), ({ Obj* t164832 = object(6); copyInto(t164832, ({ const Value t164833 = K2_76558; ({ const Value t164834[] = {Value(Jmod(num(({ Value t164835 = get(i_76559, NM(137), SITE(111593)); add(t164835, Value(j_76569)); })), 89.0))}; invoke(t164833, NM(379), SITE(111594), t164834, uint32_t(1)); }); })); t164832->put(NM(164), Value(0.7)); t164832->put(NM(92), TX(8359)); t164832->put(NM(98), TX(8360)); t164832->put(NM(145), Value(((std::cos(u_76570) > 0.0) ? 1.0 : (-1.0)))); t164832->put(NM(142), Value(({ double t164836 = (num(get(K2_76558, NM(154), SITE(111595))) * 7.0); (t164836 + j_76569); }))); Value{t164832}; })}; invoke(t164829, NM(157), SITE(111596), t164830, uint32_t(3)); }); });
}
} }
return undefined;
}
// look2 80425
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value i_76944 = c[0]; 
return ({ const Value t166102[] = {TX(62), i_76944}; call(G.kindOf_647, undefined, t166102, uint32_t(2)); });
}
// glow3 81335
Value w12555(const Call& c) { (void)c;     Value K2_77374 = c[0]; Value x_77375 = c[1]; Value y_77376 = c[2]; Value r_77377 = c[3]; Value col_77378 = c[4]; Value a2_77379 = c[5]; 
if ((less(a2_77379, Value(0.02), 0) || less(r_77377, Value(1.0), 0))) {
return undefined;
}
const Value t167370 = K2_77374; needObject(t167370); Value c2_77380 = get(t167370, NM(160), SITE(113252)); Value g_77381 = ({ const Value t167371 = c2_77380; ({ const Value t167372[] = {x_77375, y_77376, Value(0.0), x_77375, y_77376, r_77377}; invoke(t167371, NM(44), SITE(113253), t167372, uint32_t(6)); }); });
(void)({ const Value t167373 = g_77381; ({ const Value t167374[] = {Value(0.0), ({ const Value t167375 = K2_77374; ({ const Value t167376[] = {col_77378, a2_77379}; invoke(t167375, NM(263), SITE(113254), t167376, uint32_t(2)); }); })}; invoke(t167373, NM(45), SITE(113255), t167374, uint32_t(2)); }); });
(void)({ const Value t167377 = g_77381; ({ const Value t167378[] = {Value(0.4), ({ const Value t167379 = K2_77374; ({ const Value t167380[] = {col_77378, Value((num(a2_77379) * 0.34))}; invoke(t167379, NM(263), SITE(113256), t167380, uint32_t(2)); }); })}; invoke(t167377, NM(45), SITE(113257), t167378, uint32_t(2)); }); });
(void)({ const Value t167381 = g_77381; ({ const Value t167382[] = {Value(1.0), ({ const Value t167383 = K2_77374; ({ const Value t167384[] = {col_77378, Value(0.0)}; invoke(t167383, NM(263), SITE(113258), t167384, uint32_t(2)); }); })}; invoke(t167381, NM(45), SITE(113259), t167382, uint32_t(2)); }); });
(void)({ const Value t167385 = g_77381; set(c2_77380, NM(27), t167385, SITE(113260)); t167385; });
(void)({ const Value t167386 = c2_77380; ({ const Value t167387[] = {Value((num(x_77375) - num(r_77377))), Value((num(y_77376) - num(r_77377))), Value((num(r_77377) * 2.0)), Value((num(r_77377) * 2.0))}; invoke(t167386, NM(46), SITE(113261), t167387, uint32_t(4)); }); });
return undefined;
}
// function 81345
Value w12557(const Call& c) { (void)c;   const Value P15_77383 = c.fn->held_()[0];  const Value t167411 = listOf(c[0]); Value x_77391 = element(t167411, 0.0); Value y_77392 = element(t167411, 1.0); 
return listed({({ const Value t167412 = P15_77383; ({ const Value t167413[] = {x_77391}; invoke(t167412, NM(114), SITE(113277), t167413, uint32_t(1)); }); }), ({ const Value t167414 = P15_77383; ({ const Value t167415[] = {y_77392}; invoke(t167414, NM(271), SITE(113278), t167415, uint32_t(1)); }); })});
}
// reed 81609
Value w12598(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167768[] = {Value(5.0), G.reed2_2731}; call(G.set7_2715, undefined, t167768, uint32_t(2)); });
}
// mat5 83807
Value f12728(Value q2_78688, Value K2_78675, Value T6_78678) { 
return ({ const Value t170980 = K2_78675; ({ const Value t170981[] = {({ const Value t170982 = T6_78678; ({ const Value t170983[] = {q2_78688}; invoke(t170982, NM(832), SITE(115583), t170983, uint32_t(1)); }); })}; invoke(t170980, NM(263), SITE(115584), t170981, uint32_t(1)); }); });
}
// granaries 86614
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80050 = c[0]; Value i_80051 = c[1]; Value T6_80052 = c[2]; 
const Value t174774 = T6_80052; needObject(t174774); Value r_80053 = get(t174774, NM(158), SITE(117764)); Value P15_80054 = ({ const Value t174775[] = {K2_80050, T6_80052, ({ const Value t174776[] = {T6_80052}; call(G.flip_2824, undefined, t174776, uint32_t(1)); })}; call(G.P02_2821, undefined, t174775, uint32_t(3)); }); Value hat4_80055 = ({ const Value t174777 = T6_80052; ({ const Value t174778[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t174777, NM(270), SITE(117765), t174778, uint32_t(1)); }); });
{ Box* e_80056 = box(Value(0.0));
for (bool t174779 = false;; t174779 = true) { if (t174779) { e_80056 = box(e_80056->v); (e_80056->v = Value((num(e_80056->v) + 1.0)));
 } if (!less(e_80056->v, Value(4.0), 0)) break;
{
Value Q6_80057 = ({ const Value t174780[] = {K2_80050, ({ const Value t174781 = P15_80054; ({ const Value t174782[] = {Value(((-26.0) + (num(e_80056->v) * 17.0)))}; invoke(t174781, NM(114), SITE(117766), t174782, uint32_t(1)); }); }), ({ const Value t174783 = P15_80054; ({ const Value t174784[] = {Value(0.0)}; invoke(t174783, NM(271), SITE(117767), t174784, uint32_t(1)); }); }), get(T6_80052, NM(265), SITE(117768)), get(T6_80052, NM(49), SITE(117769))}; call(G.pen5_2707, undefined, t174780, uint32_t(5)); });
(void)({ Value t174789 = get(T6_80052, NM(270), SITE(117770)); Value t174790 = Value(function(w12913, "", 1, {r_80053, Value(reinterpret_cast<uint64_t>(e_80056), 0)}, 2)); double t174791 = (7.0 + (2.0 * num(({ const Value t174785[] = {e_80056->v}; call(r_80053, undefined, t174785, uint32_t(1)); })))); Value t174792 = add(Value(3.0), ({ const Value t174786[] = {add(e_80056->v, Value(5.0))}; call(r_80053, undefined, t174786, uint32_t(1)); })); f3169(K2_80050, Q6_80057, t174789, t174790, Value(t174791), t174792, ({ Value t174788 = G.MUD_2838; element(t174788, double(i32((num(({ const Value t174787[] = {add(e_80056->v, Value(10.0))}; call(r_80053, undefined, t174787, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_80059 = 0.0;
for (; (e_80059 < 8.0); (e_80059 = (e_80059 + 1.0))) {
{
double a2_80060 = ({ double t174795 = ((-30.0) + (e_80059 * 8.4)); (t174795 + (2.0 * num(({ const Value t174794[] = {Value((e_80059 + 20.0))}; call(r_80053, undefined, t174794, uint32_t(1)); })))); }); double h4_80061 = (2.6 + (1.4 * num(({ const Value t174796[] = {Value((e_80059 + 30.0))}; call(r_80053, undefined, t174796, uint32_t(1)); })))); double w_80062 = (1.3 + (0.3 * num(({ const Value t174797[] = {Value((e_80059 + 40.0))}; call(r_80053, undefined, t174797, uint32_t(1)); }))));
(void)({ const Value t174798 = P15_80054; ({ const Value t174799[] = {listed({listed({listed({Value((a2_80060 - (w_80062 * 0.7))), Value(0.0)}), listed({Value((a2_80060 - (w_80062 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_80060 + (w_80062 * 0.7))), Value(0.0)}), listed({Value((a2_80060 + (w_80062 * 0.7))), Value(0.5)})})}), ({ const Value t174800 = T6_80052; ({ const Value t174801[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t174800, NM(270), SITE(117771), t174801, uint32_t(1)); }); }), Value(1.6)}; invoke(t174798, NM(276), SITE(117772), t174799, uint32_t(3)); }); });
(void)({ const Value t174802 = P15_80054; ({ const Value t174803[] = {listed({listed({Value((a2_80060 - w_80062)), Value(0.4)}), listed({Value((a2_80060 - (w_80062 * 1.15))), Value((h4_80061 * 0.7)), Value((a2_80060 - (w_80062 * 0.8))), Value(h4_80061)}), listed({Value((a2_80060 + (w_80062 * 0.8))), Value(h4_80061)}), listed({Value((a2_80060 + (w_80062 * 1.15))), Value((h4_80061 * 0.7)), Value((a2_80060 + w_80062)), Value(0.4)})}), ({ const Value t174804 = T6_80052; ({ const Value t174805[] = {({ Value t174807 = G.MUD_2838; element(t174807, double(i32((num(({ const Value t174806[] = {Value((e_80059 + 50.0))}; call(r_80053, undefined, t174806, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t174804, NM(270), SITE(117773), t174805, uint32_t(1)); }); })}; invoke(t174802, NM(522), SITE(117774), t174803, uint32_t(2)); }); });
(void)({ const Value t174808 = P15_80054; ({ const Value t174809[] = {listed({listed({Value((a2_80060 - (w_80062 * 1.3))), Value((h4_80061 - 0.3))}), listed({Value(a2_80060), Value((h4_80061 + 2.1))}), listed({Value((a2_80060 + (w_80062 * 1.3))), Value((h4_80061 - 0.3))})}), hat4_80055}; invoke(t174808, NM(275), SITE(117775), t174809, uint32_t(2)); }); });
(void)({ const Value t174810 = P15_80054; ({ const Value t174811[] = {Value((a2_80060 - 0.25)), Value((h4_80061 * 0.6)), Value(0.5), Value(0.5), ({ const Value t174812[] = {K2_80050, Value(0.5)}; call(G.shade7_2823, undefined, t174812, uint32_t(2)); })}; invoke(t174810, NM(113), SITE(117776), t174811, uint32_t(5)); }); });
}
} }
(void)({ Value t174814 = ({ Value t174813 = get(i_80051, NM(78), SITE(117777)); add(t174813, Value((num(get(P15_80054, NM(145), SITE(117778))) * 36.0))); }); Value t174815 = add(get(i_80051, NM(139), SITE(117779)), Value(1.0)); double t174816 = double(i32(num(get(i_80051, NM(137), SITE(117780)))) & i32(7.0)); f2923(K2_80050, TX(82), t174814, t174815, Value(8.0), Value(t174816), get(T6_80052, NM(270), SITE(117781)), undefined, undefined); });
(void)({ const Value t174817[] = {K2_80050, ({ const Value t174818[] = {K2_80050, get(i_80051, NM(137), SITE(117782))}; call(G.day10_2613, undefined, t174818, uint32_t(2)); }), Value(function(w12914, "", 0, {K2_80050, i_80051}, 2))}; call(G.show_2615, undefined, t174817, uint32_t(3)); });
return undefined;
}
// function 88469
Value w13042(const Call& c) { (void)c;   const Value S37_80613 = c.fn->held_()[0];  Value x_80615 = c[0]; Value e_80616 = c[1]; 
if (less(({ const Value t176131 = S37_80613; ({ const Value t176132[] = {add(Value(80.0), e_80616)}; invoke(t176131, NM(158), SITE(118597), t176132, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t176133 = S37_80613; ({ const Value t176134[] = {x_80615, made(SHAPE(2024), {Value((1.0 + (0.3 * num(e_80616)))), Value((less(({ const Value t176135 = S37_80613; ({ const Value t176136[] = {add(Value(84.0), e_80616)}; invoke(t176135, NM(158), SITE(118598), t176136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t176137 = S37_80613; ({ const Value t176138[] = {add(Value(88.0), e_80616)}; invoke(t176137, NM(158), SITE(118599), t176138, uint32_t(1)); }); }), Value(0.8), 1) ? TX(68) : TX(70)), (less(({ const Value t176139 = S37_80613; ({ const Value t176140[] = {add(Value(92.0), e_80616)}; invoke(t176139, NM(158), SITE(118600), t176140, uint32_t(1)); }); }), Value(0.3), 0) ? TX(683) : ({ 0.0; undefined; }))}), add(Value(9.0), e_80616)}; invoke(t176133, NM(157), SITE(118601), t176134, uint32_t(3)); }); });
}
return undefined;
}
// fruit 88509
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80634 = c[0]; 
const Value t176198 = S37_80634; needObject(t176198); Value P15_80635 = get(t176198, NM(832), SITE(118636)); Value mat5_80636 = get(t176198, NM(270), SITE(118637)); Value r_80637 = get(t176198, NM(158), SITE(118638));
if (less(({ const Value t176199[] = {Value(1.0)}; call(r_80637, undefined, t176199, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t176200[] = {S37_80634, Value(0.0), ({ const Value t176201 = S37_80634; ({ const Value t176202[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t176201, NM(1090), SITE(118639), t176202, uint32_t(2)); }); }), made(SHAPE(1981), {(less(({ const Value t176203[] = {Value(3.0)}; call(r_80637, undefined, t176203, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE14_2668 : ({ 0.0; undefined; }))})}; call(G.sunshade_7326, undefined, t176200, uint32_t(4)); });
} else {
(void)({ const Value t176204[] = {S37_80634, Value(0.0), Value(3.8), Value(2.1), ({ const Value t176205 = S37_80634; ({ const Value t176206[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t176205, NM(1090), SITE(118640), t176206, uint32_t(2)); }); })}; call(G.tarp_7325, undefined, t176204, uint32_t(5)); });
}
(void)({ const Value t176207[] = {S37_80634, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2676, undefined, t176207, uint32_t(4)); });
(void)({ const Value t176208 = S37_80634; ({ const Value t176209[] = {Value(function(w13048, "", 0, {S37_80634, r_80637}, 2))}; invoke(t176208, NM(594), SITE(118641), t176209, uint32_t(1)); }); });
(void)({ const Value t176210[] = {S37_80634, Value(0.4)}; call(G.seller2_2889, undefined, t176210, uint32_t(2)); });
(void)({ const Value t176211[] = {S37_80634, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2890, undefined, t176211, uint32_t(2)); });
(void)({ const Value t176212 = S37_80634; ({ const Value t176213[] = {Value(0.0), Value(1.95)}; invoke(t176212, NM(1653), SITE(118642), t176213, uint32_t(2)); }); });
return undefined;
}
// species 89399
Value w13148(const Call& c) { (void)c;     Value r_80961 = c[0]; 
return (less(r_80961, Value(0.4), 0) ? listed({TX(7921), Value(7.0), Value(13.0)}) : (less(r_80961, Value(0.7), 0) ? listed({TX(1394), Value(2.6), Value(4.4)}) : listed({TX(8632), Value(7.0), Value(13.0)})));
}
// sabal 89995
Value w13187(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177242[] = {Value(6.0), ({ const Value t177243[] = {G.sabal_2961}; call(G.mid3_2736, undefined, t177243, uint32_t(1)); })}; call(G.set7_2715, undefined, t177242, uint32_t(2)); });
}
// function 90695
Value w13230(const Call& c) { (void)c;     Value __81419 = c[0]; Value e_81420 = c[1]; 
return listed({add(Value((-9.5)), e_81420), Value(3.35)});
}
// turtlenest 91387
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81874 = c[0]; Value q2_81875 = c[1]; Value T6_81876 = c[2]; 
Value P15_81877 = ({ const Value t179662[] = {K2_81874, T6_81876}; call(G.small6_2953, undefined, t179662, uint32_t(2)); });
for (Walk t179663(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t179663.next();) { Value a2_81878 = t179663.now();
(void)({ const Value t179664 = P15_81877; ({ const Value t179665[] = {listed({listed({listed({a2_81878, Value(0.0)}), listed({a2_81878, Value(1.1)})})}), ({ const Value t179666 = T6_81876; ({ const Value t179667[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t179666, NM(182), SITE(120615), t179667, uint32_t(1)); }); }), Value(1.4)}; invoke(t179664, NM(276), SITE(120616), t179665, uint32_t(3)); }); });
}
(void)({ const Value t179668 = P15_81877; ({ const Value t179669[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t179670 = T6_81876; ({ const Value t179671[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t179670, NM(182), SITE(120617), t179671, uint32_t(1)); }); }), Value(1.2)}; invoke(t179668, NM(276), SITE(120618), t179669, uint32_t(3)); }); });
(void)({ const Value t179672 = P15_81877; ({ const Value t179673[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t179674 = T6_81876; ({ const Value t179675[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t179674, NM(182), SITE(120619), t179675, uint32_t(1)); }); })}; invoke(t179672, NM(113), SITE(120620), t179673, uint32_t(5)); }); });
(void)({ const Value t179676 = P15_81877; ({ const Value t179677[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t179678 = T6_81876; ({ const Value t179679[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t179678, NM(182), SITE(120621), t179679, uint32_t(1)); }); }), Value(false)}; invoke(t179676, NM(262), SITE(120622), t179677, uint32_t(5)); }); });
(void)({ const Value t179680 = P15_81877; ({ const Value t179681[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t179682 = T6_81876; ({ const Value t179683[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t179682, NM(182), SITE(120623), t179683, uint32_t(1)); }); }), Value(false)}; invoke(t179680, NM(262), SITE(120624), t179681, uint32_t(5)); }); });
(void)({ const Value t179684 = P15_81877; ({ const Value t179685[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t179686 = T6_81876; ({ const Value t179687[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t179686, NM(182), SITE(120625), t179687, uint32_t(1)); }); }), Value(1.2)}; invoke(t179684, NM(276), SITE(120626), t179685, uint32_t(3)); }); });
return undefined;
}
// pelicanposts 91572
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82029 = c[0]; Value q2_82030 = c[1]; Value T6_82031 = c[2]; 
Value P15_82032 = ({ const Value t180073[] = {K2_82029, get(T6_82031, NM(7), SITE(120915)), ({ const Value t180074 = K2_82029; ({ const Value t180075[] = {Value(0.0), get(q2_82030, NM(139), SITE(120916))}; invoke(t180074, NM(324), SITE(120917), t180075, uint32_t(2)); }); }), get(T6_82031, NM(265), SITE(120918)), get(T6_82031, NM(269), SITE(120919))}; call(G.pen5_2707, undefined, t180073, uint32_t(5)); });
{ double j_82033 = 0.0;
for (; (j_82033 < 4.0); (j_82033 = (j_82033 + 1.0))) {
{
double a2_82034 = ((-3.6) + (j_82033 * 2.4)); double h4_82035 = (1.6 + (0.5 * num(({ const Value t180077 = T6_82031; ({ const Value t180078[] = {Value(j_82033)}; invoke(t180077, NM(158), SITE(120920), t180078, uint32_t(1)); }); }))));
(void)({ const Value t180079 = P15_82032; ({ const Value t180080[] = {Value((a2_82034 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_82035 + 0.6)), ({ const Value t180081 = T6_82031; ({ const Value t180082[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t180081, NM(182), SITE(120921), t180082, uint32_t(1)); }); })}; invoke(t180079, NM(113), SITE(120922), t180080, uint32_t(5)); }); });
if (less(({ const Value t180083 = T6_82031; ({ const Value t180084[] = {Value((10.0 + j_82033))}; invoke(t180083, NM(158), SITE(120923), t180084, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t180085 = K2_82029; ({ const Value t180086[] = {TX(1151), add(get(q2_82030, NM(78), SITE(120924)), Value(a2_82034)), get(q2_82030, NM(139), SITE(120925)), made(SHAPE(2029), {({ const Value t180087 = P15_82032; ({ const Value t180088[] = {Value(h4_82035)}; invoke(t180087, NM(271), SITE(120926), t180088, uint32_t(1)); }); }), Value((less(({ const Value t180089 = T6_82031; ({ const Value t180090[] = {Value((20.0 + j_82033))}; invoke(t180089, NM(158), SITE(120927), t180090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8737)})}; invoke(t180085, NM(1114), SITE(120928), t180086, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t180091 = P15_82032; ({ const Value t180092[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t180093 = T6_82031; ({ const Value t180094[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t180093, NM(182), SITE(120929), t180094, uint32_t(1)); }); }), Value(1.2)}; invoke(t180091, NM(276), SITE(120930), t180092, uint32_t(3)); }); });
return undefined;
}
// function 92905
Value w13391(const Call& c) { (void)c;     Value x_82486 = c[0]; 
return listed({x_82486, Value(3.0)});
}
// function 92965
Value w13396(const Call& c) { (void)c;     Value __82540 = c[0]; Value e_82541 = c[1]; 
return listed({Value(((-176.0) + (num(e_82541) * 44.0))), Value(20.0)});
}
// f3 93127
Value f13414(Value q2_82652, bool s2_82653, Value mat5_82648) { 
return listed({({ const Value t181826[] = {q2_82652}; call(mat5_82648, undefined, t181826, uint32_t(1)); }), Value(s2_82653)});
}
// function 93284
Value w13425(const Call& c) { (void)c;     Value x_82745 = c[0]; 
return listed({listed({x_82745, Value(1.6)}), listed({x_82745, Value(4.6)})});
}
// function 93562
Value w13453(const Call& c) { (void)c;   const double x12_82950 = num(c.fn->held_()[0]);  Value x_82958 = c[0]; 
return Value(((std::fabs(num(x_82958)) > 190.0) && less(x_82958, Value(x12_82950), 2)));
}
// species 94890
Value w13590(const Call& c) { (void)c;     Value r_83707 = c[0]; 
return (less(r_83707, Value(0.36), 0) ? listed({TX(2186), Value(6.0), Value(11.0)}) : (less(r_83707, Value(0.7), 0) ? listed({TX(8834), Value(3.0), Value(5.5)}) : (less(r_83707, Value(0.86), 0) ? listed({TX(2233), Value(2.0), Value(4.0)}) : listed({TX(2197), Value(5.0), Value(8.0)}))));
}
// under 95942
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83818 = c[0]; const Value t185117 = c[1]; needObject(t185117); Value put7_83819 = get(t185117, NM(486), SITE(123826)); Value r_83820 = get(t185117, NM(158), SITE(123827)); Value seed2_83821 = get(t185117, NM(137), SITE(123828)); Value name_83822 = get(t185117, NM(65), SITE(123829)); Value fuel2_83823 = get(t185117, NM(478), SITE(123830)); 
double a2_83824 = (900.0 + (200.0 * num(call(r_83820, undefined, nullptr, uint32_t(0))))); double b_83825 = ({ double t185118 = (num(get(c2_83818, NM(192), SITE(123831))) - 900.0); (t185118 - (200.0 * num(call(r_83820, undefined, nullptr, uint32_t(0))))); }); Value n3_83826 = ({ const Value t185119[] = {Value(Jround(((b_83825 - a2_83824) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_260, undefined, t185119, uint32_t(3)); }); Value rest5_83827 = ({ const Value t185120 = G.KINDS7_3134; ({ const Value t185121[] = {Value(function(w13657, "", 1, {}, 2))}; invoke(t185120, NM(53), SITE(123832), t185121, uint32_t(1)); }); });
{ double i_83836 = (num(lengthOf(rest5_83827, SITE(123833))) - 1.0);
for (; (i_83836 > 0.0); (i_83836 = (i_83836 - 1.0))) {
{
double k_83837 = std::floor(({ Value t185123 = call(r_83820, undefined, nullptr, uint32_t(0)); (num(t185123) * (i_83836 + 1.0)); }));
(void)({ const Value t185124 = listed({element(rest5_83827, k_83837), element(rest5_83827, i_83836)}); const Value t185125 = listOf(t185124); ({ const Value t185126 = element(t185125, 0.0); put(rest5_83827, Value(i_83836), t185126); t185126; }); ({ const Value t185127 = element(t185125, 1.0); put(rest5_83827, Value(k_83837), t185127); t185127; }); t185124; });
}
} }
Value list5_83828 = ({ const Value t185128 = rest5_83827; ({ const Value t185129[] = {Value(0.0), Value((num(n3_83826) - 1.0))}; invoke(t185128, NM(232), SITE(123834), t185129, uint32_t(2)); }); });
(void)({ const Value t185130 = list5_83828; ({ const Value t185131[] = {Value(std::floor((num(call(r_83820, undefined, nullptr, uint32_t(0))) * num(n3_83826)))), Value(0.0), TX(188)}; invoke(t185130, NM(344), SITE(123835), t185131, uint32_t(3)); }); });
double free4_83829 = ({ double t185133 = ((b_83825 - a2_83824) - (2.0 * G.IN2_3131)); (t185133 - ({ double t185132 = (num(n3_83826) - 1.0); (t185132 * G.WALL3_3132); })); }); Value sum5_83830 = ({ const Value t185134 = list5_83828; ({ const Value t185135[] = {Value(function(w13658, "", 2, {}, 2)), Value(0.0)}; invoke(t185134, NM(429), SITE(123836), t185135, uint32_t(2)); }); }); Value halls_83831 = Value(array());
Box* x_83832 = box(Value((a2_83824 + G.IN2_3131)));
(void)({ const Value t185136 = list5_83828; ({ const Value t185137[] = {Value(function(w13659, "", 2, {Value(free4_83829), sum5_83830, halls_83831, c2_83818, Value(reinterpret_cast<uint64_t>(x_83832), 0), seed2_83821}, 2))}; invoke(t185136, NM(21), SITE(123837), t185137, uint32_t(1)); }); });
Value t_83833 = ({ const Value t185138[] = {TX(48), Value(a2_83824), made(SHAPE(2051), {Value((b_83825 - a2_83824)), add(get(c2_83818, NM(129), SITE(123838)), Value(b_83825)), call(name_83822, undefined, nullptr, uint32_t(0)), halls_83831, Value(std::floor((num(call(r_83820, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_83819, undefined, t185138, uint32_t(3)); });
(void)({ const Value t185139 = t_83833; set(c2_83818, NM(1048), t185139, SITE(123839)); t185139; });
(void)({ const Value t185140 = f3312(t_83833, TX(1908)); set(t_83833, NM(3283), t185140, SITE(123840)); t185140; });
Value h4_83834 = ({ const Value t185141 = halls_83831; ({ const Value t185142[] = {Value(function(w13660, "", 1, {}, 2))}; invoke(t185141, NM(381), SITE(123841), t185142, uint32_t(1)); }); });
(void)({ const Value t185143[] = {Value(({ Value t185145 = ({ const Value t185144[] = {get(h4_83834, NM(126), SITE(123842)), get(h4_83834, NM(127), SITE(123843)), Value((0.36 + (0.28 * num(call(r_83820, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_261, undefined, t185144, uint32_t(3)); }); (num(t185145) - num(get(c2_83818, NM(129), SITE(123844)))); })), TX(1908)}; call(fuel2_83823, undefined, t185143, uint32_t(2)); });
return t_83833;
}
// stall 97102
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84585 = c[0]; 
(void)({ const Value t186704 = E2_84585; ({ const Value t186705[] = {TX(7977), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_84585, NM(141), SITE(124644)))), 5.0))}; invoke(t186704, NM(486), SITE(124645), t186705, uint32_t(6)); }); });
if (less(get(E2_84585, NM(1094), SITE(124646)), Value(0.2), 1)) {
{
(void)({ const Value t186706 = E2_84585; ({ const Value t186707[] = {Value(1.0), Value(0.5), made(SHAPE(2070), {({ Value t186708 = listed({TX(4208), TX(67), TX(1279)}); element(t186708, Jmod(std::fabs(num(get(E2_84585, NM(141), SITE(124647)))), 3.0)); }), Value((-1.0)), TX(56), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t186706, NM(731), SITE(124648), t186707, uint32_t(5)); }); });
if (less(({ const Value t186709 = E2_84585; ({ const Value t186710[] = {Value(4.0)}; invoke(t186709, NM(158), SITE(124649), t186710, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t186711 = E2_84585; ({ const Value t186712[] = {Value(2.0), Value((-1.4)), made(SHAPE(2059), {TX(69), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t186711, NM(731), SITE(124650), t186712, uint32_t(5)); }); });
}
if (less(({ const Value t186713 = E2_84585; ({ const Value t186714[] = {Value(5.0)}; invoke(t186713, NM(158), SITE(124651), t186714, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t186715 = E2_84585; ({ const Value t186716[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(828), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t186715, NM(731), SITE(124652), t186716, uint32_t(5)); }); });
}
}
}
(void)({ const Value t186717[] = {E2_84585, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3199, undefined, t186717, uint32_t(4)); });
return undefined;
}
// span3 97382
Value w13831(const Call& c) { (void)c;     Value K2_84672 = c[0]; Value z_84673 = c[1]; Value t186924 = c[2]; if (t186924.undef()) t186924 = Value(0.0); Value pad3_84674 = t186924; 
if (truthy(get(K2_84672, NM(189), SITE(124799)))) {
return ({ const Value t186925 = K2_84672; ({ const Value t186926[] = {z_84673, pad3_84674}; invoke(t186925, NM(189), SITE(124800), t186926, uint32_t(2)); }); });
}
double q2_84675 = ({ Value t186927 = add(z_84673, get(K2_84672, NM(314), SITE(124801))); (num(t186927) / num(get(K2_84672, NM(202), SITE(124802)))); }); Value c2_84676 = ({ const Value t186928 = K2_84672; ({ const Value t186929[] = {get(K2_84672, NM(78), SITE(124803)), z_84673}; invoke(t186928, NM(323), SITE(124804), t186929, uint32_t(2)); }); });
return listed({Value((({ Value t186930 = get(K2_84672, NM(78), SITE(124805)); (num(t186930) - ((num(c2_84676) - num(get(get(K2_84672, NM(113), SITE(124806)), NM(7), SITE(124807)))) * q2_84675)); }) - num(pad3_84674))), add(({ Value t186931 = get(K2_84672, NM(78), SITE(124808)); add(t186931, Value(((num(get(K2_84672, NM(327), SITE(124809))) - num(c2_84676)) * q2_84675))); }), pad3_84674)});
}
// css 98130
Value w13877(const Call& c) { (void)c;     Value q2_84807 = c[0]; Value t187139 = c[1]; if (t187139.undef()) t187139 = Value(1.0); Value a2_84808 = t187139; 
return glue({TX(94), Value(double(i32(num(element(q2_84807, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84807, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84807, 2.0))) | i32(0.0))), TX(1), a2_84808, TX(22)});
}
// soft5 99536
Value w13910(const Call& c) { (void)c;     Value K2_84881 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_84881, NM(192), SITE(125054)), NM(224), SITE(125055))))));
}
// function 100771
Value w13997(const Call& c) { (void)c;   const double v_85367 = num(c.fn->held_()[0]);  Value q2_85368 = c[0]; 
return Value((num(q2_85368) * v_85367));
}
// rock 100877
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85415 = c[0]; Value i_85416 = c[1]; Value B13_85417 = c[2]; Value T6_85418 = c[3]; Value P15_85419 = c[4]; Value mat5_85420 = c[5]; Value F7_85421 = c[6]; 
const Value t188864 = K2_85415; needObject(t188864); Value c2_85422 = get(t188864, NM(160), SITE(125934)); Value L5_85423 = get(t188864, NM(192), SITE(125935)); double y_85424 = 5.4;
for (Walk t188865(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t188865.next();) { Value x_85425 = t188865.now();
(void)({ const Value t188866 = P15_85419; ({ const Value t188867[] = {listed({listed({listed({x_85425, Value((y_85424 + 0.4))}), listed({x_85425, Value((y_85424 + 60.0))})})}), ({ const Value t188868[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_85420, undefined, t188868, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_85419, NM(265), SITE(125936))))))}; invoke(t188866, NM(276), SITE(125937), t188867, uint32_t(3)); }); });
}
for (Walk t188869(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t188869.next();) { Value x_85426 = t188869.now();
{
(void)({ const Value t188871 = ({ const Value t188870[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_85420, undefined, t188870, uint32_t(1)); }); set(c2_85422, NM(179), t188871, SITE(125938)); t188871; });
(void)({ const double t188872 = Jmax(1.0, (0.14 * num(get(P15_85419, NM(265), SITE(125939))))); set(c2_85422, NM(183), Value(t188872), SITE(125940)); t188872; });
(void)({ const Value t188873 = c2_85422; invoke(t188873, NM(180), SITE(125941), nullptr, uint32_t(0)); });
(void)({ const Value t188874 = c2_85422; ({ const Value t188875[] = {({ const Value t188876 = B13_85417; ({ const Value t188877[] = {x_85426}; invoke(t188876, NM(114), SITE(125942), t188877, uint32_t(1)); }); }), ({ const Value t188878 = B13_85417; ({ const Value t188879[] = {Value(y_85424)}; invoke(t188878, NM(271), SITE(125943), t188879, uint32_t(1)); }); })}; invoke(t188874, NM(187), SITE(125944), t188875, uint32_t(2)); }); });
(void)({ const Value t188880 = c2_85422; ({ const Value t188881[] = {({ const Value t188882 = F7_85421; ({ const Value t188883[] = {x_85426}; invoke(t188882, NM(114), SITE(125945), t188883, uint32_t(1)); }); }), ({ const Value t188884 = F7_85421; ({ const Value t188885[] = {Value(y_85424)}; invoke(t188884, NM(271), SITE(125946), t188885, uint32_t(1)); }); })}; invoke(t188880, NM(186), SITE(125947), t188881, uint32_t(2)); }); });
(void)({ const Value t188886 = c2_85422; invoke(t188886, NM(184), SITE(125948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t188887 = P15_85419; ({ const Value t188888[] = {({ Arr* t188889 = array(3); t188889->push(listed({listed({Value((-14.0)), Value((y_85424 + 0.5))}), listed({Value(14.0), Value((y_85424 + 0.5))})})); t188889->push(listed({listed({Value((-14.0)), Value(y_85424)}), listed({Value(14.0), Value(y_85424)})})); spread(t188889, ({ const Value t188890 = global(NM(175), SITE(125949)); ({ const Value t188891[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w14004, "", 2, {Value(y_85424)}, 2))}; invoke(t188890, NM(131), SITE(125950), t188891, uint32_t(2)); }); })); Value{t188889}; }), ({ const Value t188892[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_85420, undefined, t188892, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_85419, NM(265), SITE(125951))))))}; invoke(t188887, NM(276), SITE(125952), t188888, uint32_t(3)); }); });
{ double e_85429 = (-3.0);
for (; (e_85429 <= 3.0); (e_85429 = (e_85429 + 1.0))) {
{
double x_85430 = (e_85429 * 4.0);
(void)({ const Value t188894 = P15_85419; ({ const Value t188895[] = {Value((x_85430 - 0.9)), Value((y_85424 - 0.28)), Value(1.8), Value(0.24), ({ const Value t188896[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_85420, undefined, t188896, uint32_t(1)); })}; invoke(t188894, NM(113), SITE(125953), t188895, uint32_t(5)); }); });
(void)({ const Value t188899 = ({ const Value t188897 = K2_85415; ({ const Value t188898[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t188897, NM(263), SITE(125954), t188898, uint32_t(2)); }); }); set(c2_85422, NM(27), t188899, SITE(125955)); t188899; });
(void)({ const Value t188900 = c2_85422; ({ const Value t188901[] = {({ const Value t188902 = P15_85419; ({ const Value t188903[] = {Value((x_85430 - 0.8))}; invoke(t188902, NM(114), SITE(125956), t188903, uint32_t(1)); }); }), ({ const Value t188904 = P15_85419; ({ const Value t188905[] = {Value((y_85424 - 0.28))}; invoke(t188904, NM(271), SITE(125957), t188905, uint32_t(1)); }); }), Value((1.6 * num(get(P15_85419, NM(265), SITE(125958))))), Value(Jmax(1.4, (0.07 * num(get(P15_85419, NM(265), SITE(125959))))))}; invoke(t188900, NM(46), SITE(125960), t188901, uint32_t(4)); }); });
(void)({ const Value t188906[] = {K2_85415, ({ const Value t188907 = P15_85419; ({ const Value t188908[] = {Value(x_85430)}; invoke(t188907, NM(114), SITE(125961), t188908, uint32_t(1)); }); }), ({ const Value t188909 = P15_85419; ({ const Value t188910[] = {Value((y_85424 - 0.4))}; invoke(t188909, NM(271), SITE(125962), t188910, uint32_t(1)); }); }), Value((2.4 * num(get(P15_85419, NM(265), SITE(125963))))), G.WARM21_3326, Value((0.1 + (0.2 * num(get(L5_85423, NM(224), SITE(125964))))))}; call(G.glow3_2708, undefined, t188906, uint32_t(6)); });
}
} }
(void)({ const Value t188911[] = {K2_85415, P15_85419, Value((-13.7)), Value(y_85424), Value(2.6), Value(3.0), mat5_85420}; call(G.vine_3341, undefined, t188911, uint32_t(7)); });
(void)({ const Value t188912[] = {K2_85415, P15_85419, Value(13.4), Value(y_85424), Value(1.7), Value(5.0), mat5_85420}; call(G.vine_3341, undefined, t188912, uint32_t(7)); });
return undefined;
}
// r 101529
Value w14046(const Call& c) { (void)c;   const Value r_85596 = c.fn->held_()[0];  Value n3_85598 = c[0]; 
return ({ const Value t189227[] = {add(n3_85598, Value(9.0))}; call(r_85596, undefined, t189227, uint32_t(1)); });
}
// maple 102422
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value d_86041 = c[0]; 
return ({ const Value t190299[] = {d_86041, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3428, undefined, t190299, uint32_t(5)); });
}
// placeOf 102849
Value w14197(const Call& c) { (void)c;     Value w_86440 = c[0]; Value s2_86441 = c[1]; 
Value m3_86442 = ({ const Value t191006 = w_86440; Value t191005 = get(t191006, NM(3308), SITE(127101)); if (!truthy(t191005)) { t191005 = construct(global(NM(439), SITE(127103)), nullptr, uint32_t(0)); set(t191006, NM(3308), t191005, SITE(127102)); } t191005; }); Value c2_86443 = ({ const Value t191007 = w_86440; ({ const Value t191008[] = {s2_86441}; invoke(t191007, NM(118), SITE(127104), t191008, uint32_t(1)); }); }); Value RG_86444 = get(get(w_86440, NM(79), SITE(127105)), NM(435), SITE(127106));
Value q2_86445 = ({ const Value t191009 = m3_86442; ({ const Value t191010[] = {get(c2_86443, NM(382), SITE(127107))}; invoke(t191009, NM(197), SITE(127108), t191010, uint32_t(1)); }); });
if (({ Value t191011 = q2_86445; equal(t191011, ({ 0.0; undefined; })); })) {
{
Value a2_86446 = ({ const Value t191012 = w_86440; ({ const Value t191013[] = {Value(((num(get(c2_86443, NM(382), SITE(127109))) * 230000.0) + 100.0))}; invoke(t191012, NM(118), SITE(127110), t191013, uint32_t(1)); }); }); Value best2_86447 = null;
Value l_86448 = Value(array());
{ Value x_86451 = Value(((num(get(c2_86443, NM(382), SITE(127111))) * 230000.0) + 100.0)); double n3_86452 = 0.0;
for (; (n3_86452 < 40.0); (n3_86452 = (n3_86452 + 1.0))) {
{
(void)(a2_86446 = ({ const Value t191015 = w_86440; ({ const Value t191016[] = {x_86451}; invoke(t191015, NM(118), SITE(127112), t191016, uint32_t(1)); }); }));
if (({ Value t191017 = get(a2_86446, NM(382), SITE(127113)); !equal(t191017, get(c2_86443, NM(382), SITE(127114))); })) {
break;
}
(void)({ const Value t191018 = l_86448; ({ const Value t191019[] = {listed({get(a2_86446, NM(120), SITE(127115)), get(a2_86446, NM(129), SITE(127116)), get(a2_86446, NM(192), SITE(127117))})}; invoke(t191018, NM(2), SITE(127118), t191019, uint32_t(1)); }); });
(void)(x_86451 = add(({ Value t191020 = get(a2_86446, NM(129), SITE(127119)); add(t191020, get(a2_86446, NM(192), SITE(127120))); }), Value(50.0)));
}
} }
for (Walk t191021(listed({TX(2160), TX(1193), TX(8988), TX(187)})); t191021.next();) { Value k_86453 = t191021.now();
if (!truthy(best2_86447)) {
(void)(best2_86447 = ({ const Value t191024 = ({ const Value t191022 = l_86448; ({ const Value t191023[] = {Value(function(w14198, "", 1, {k_86453, RG_86444}, 2))}; invoke(t191022, NM(381), SITE(127121), t191023, uint32_t(1)); }); }); truthy(t191024) ? t191024 : null; }));
}
}
Value mid5_86449 = ({ const Value t191026 = best2_86447; !truthy(t191026) ? t191026 : ({ Value t191025 = element(best2_86447, 1.0); add(t191025, Value((num(element(best2_86447, 2.0)) * 0.5))); }); }); Value rest5_86450 = ({ const Value t191032 = best2_86447; !truthy(t191032) ? t191032 : element(({ const Value t191030 = ({ const Value t191027 = w_86440; ({ const Value t191028[] = {element(best2_86447, 1.0), ({ Value t191029 = element(best2_86447, 1.0); add(t191029, element(best2_86447, 2.0)); }), TX(42)}; invoke(t191027, NM(75), SITE(127122), t191028, uint32_t(3)); }); }); ({ const Value t191031[] = {Value(function(w14199, "", 2, {mid5_86449}, 2))}; invoke(t191030, NM(68), SITE(127123), t191031, uint32_t(1)); }); }), 0.0); });
(void)(q2_86445 = (truthy(best2_86447) ? (truthy(rest5_86450) ? add(get(rest5_86450, NM(78), SITE(127124)), Value(300.0)) : mid5_86449) : null));
(void)({ const Value t191033 = m3_86442; ({ const Value t191034[] = {get(c2_86443, NM(382), SITE(127125)), q2_86445}; invoke(t191033, NM(200), SITE(127126), t191034, uint32_t(2)); }); });
if (less(get(m3_86442, NM(198), SITE(127127)), Value(12.0), 1)) {
(void)({ const Value t191035 = m3_86442; ({ const Value t191036[] = {get(({ const Value t191038 = ({ const Value t191037 = m3_86442; invoke(t191037, NM(479), SITE(127128), nullptr, uint32_t(0)); }); invoke(t191038, NM(535), SITE(127129), nullptr, uint32_t(0)); }), NM(536), SITE(127130))}; invoke(t191035, NM(537), SITE(127131), t191036, uint32_t(1)); }); });
}
}
}
return q2_86445;
}
// greenhouses 105632
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86996 = c[0]; Value i_86997 = c[1]; Value T6_86998 = c[2]; 
Value P15_86999 = ({ const Value t192009[] = {K2_86996, T6_86998}; call(G.at9_3543, undefined, t192009, uint32_t(2)); }); Value f3_87000 = ({ const Value t192010[] = {K2_86996}; call(G.near6_2704, undefined, t192010, uint32_t(1)); }); double n3_87001 = (4.0 + double(i32((num(({ const Value t192011 = T6_86998; ({ const Value t192012[] = {Value(1.0)}; invoke(t192011, NM(158), SITE(127636), t192012, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_87002 = 0.0;
for (; (e_87002 < n3_87001); (e_87002 = (e_87002 + 1.0))) {
{
double a2_87003 = ((e_87002 - (n3_87001 / 2.0)) * 7.4); double on13_87004 = ({ Value t192017 = ({ const Value t192014[] = {K2_86996}; call(G.eve3_3436, undefined, t192014, uint32_t(1)); }); (num(t192017) * (less(({ const Value t192015 = T6_86998; ({ const Value t192016[] = {Value((10.0 + e_87002))}; invoke(t192015, NM(158), SITE(127637), t192016, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t192018 = P15_86999; ({ const Value t192019[] = {listed({listed({Value(a2_87003), Value(0.0)}), listed({Value(a2_87003), Value(2.0), Value((a2_87003 + 0.8)), Value(2.8)}), listed({Value((a2_87003 + 3.3)), Value(4.6), Value((a2_87003 + 5.8)), Value(2.8)}), listed({Value((a2_87003 + 6.6)), Value(2.0), Value((a2_87003 + 6.6)), Value(0.0)})}), ({ const Value t192020 = K2_86996; ({ const Value t192021[] = {({ const Value t192022 = K2_86996; ({ const Value t192023[] = {({ const Value t192024 = K2_86996; ({ const Value t192025[] = {({ const Value t192026 = get(K2_86996, NM(192), SITE(127638)); ({ const Value t192027[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t192026, NM(297), SITE(127639), t192027, uint32_t(1)); }); }), get(get(K2_86996, NM(192), SITE(127640)), NM(303), SITE(127641)), Value(0.3)}; invoke(t192024, NM(264), SITE(127642), t192025, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_87004)}; invoke(t192022, NM(264), SITE(127643), t192023, uint32_t(3)); }); }), Value(0.92)}; invoke(t192020, NM(263), SITE(127644), t192021, uint32_t(2)); }); })}; invoke(t192018, NM(522), SITE(127645), t192019, uint32_t(2)); }); });
(void)({ const Value t192028 = P15_86999; ({ const Value t192029[] = {listed({listed({listed({Value((a2_87003 + 3.3)), Value(0.0)}), listed({Value((a2_87003 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_87003 + 0.4)), Value(2.0)}), listed({Value((a2_87003 + 6.2)), Value(2.0)})})}), ({ const Value t192030[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_87000, undefined, t192030, uint32_t(1)); }), Value(0.8)}; invoke(t192028, NM(276), SITE(127646), t192029, uint32_t(3)); }); });
(void)({ const Value t192031 = P15_86999; ({ const Value t192032[] = {Value((a2_87003 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t192033[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_87000, undefined, t192033, uint32_t(1)); })}; invoke(t192031, NM(113), SITE(127647), t192032, uint32_t(5)); }); });
}
} }
(void)f3906(K2_86996, P15_86999, (((-n3_87001) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(9013), undefined);
(void)f3906(K2_86996, P15_86999, (((-n3_87001) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(9014), undefined);
return undefined;
}
// function 106039
Value w14332(const Call& c) { (void)c;     Value __87309 = c[0]; Value q2_87310 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_87310) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_87310) * 2.5))), Value(0.9)})});
}
// function 106261
Value w14354(const Call& c) { (void)c;     Value __87458 = c[0]; Value e_87459 = c[1]; 
return listed({Value(((-13.0) + ((num(e_87459) * 13.0) / 6.0))), Value(f14353(Value(((-13.0) + ((num(e_87459) * 13.0) / 6.0)))))});
}
// blue 106672
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87695 = c[0]; Value P15_87696 = c[1]; Value a2_87697 = c[2]; Value b_87698 = c[3]; Value w_87699 = c[4]; Value h4_87700 = c[5]; Value t193992 = c[6]; if (t193992.undef()) t193992 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_87701 = t193992; 
(void)({ const Value t193993 = P15_87696; ({ const Value t193994[] = {a2_87697, b_87698, w_87699, h4_87700, ({ const Value t193996 = ({ const Value t193995[] = {K2_87695}; call(G.near6_2704, undefined, t193995, uint32_t(1)); }); ({ const Value t193997[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t193996, undefined, t193997, uint32_t(1)); }); })}; invoke(t193993, NM(113), SITE(128641), t193994, uint32_t(5)); }); });
(void)({ const Value t193998 = P15_87696; ({ const Value t193999[] = {add(a2_87697, Value(0.05)), add(b_87698, Value(0.05)), Value((num(w_87699) - 0.1)), Value((num(h4_87700) - 0.1)), ({ const Value t194000 = K2_87695; ({ const Value t194001[] = {({ const Value t194002 = K2_87695; ({ const Value t194003[] = {({ const Value t194004 = get(K2_87695, NM(192), SITE(128642)); ({ const Value t194005[] = {q2_87701}; invoke(t194004, NM(297), SITE(128643), t194005, uint32_t(1)); }); }), q2_87701, Value(({ double t194008 = (0.5 * Jmax(0.0, num(({ const Value t194006 = get(K2_87695, NM(288), SITE(128644)); truthy(t194006) ? t194006 : Value(0.0); })))); (t194008 * num(({ const Value t194007[] = {K2_87695}; call(G.eve3_3436, undefined, t194007, uint32_t(1)); }))); }))}; invoke(t194002, NM(264), SITE(128645), t194003, uint32_t(3)); }); })}; invoke(t194000, NM(263), SITE(128646), t194001, uint32_t(1)); }); }), Value(false)}; invoke(t193998, NM(113), SITE(128647), t193999, uint32_t(6)); }); });
return undefined;
}
// DAYTIME 106689
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value t_87719 = c[0]; 
return Value(Jmin(1.0, ({ double t194043 = ({ double t194041 = (0.05 + (0.75 * num(({ const Value t194039[] = {t_87719, Value(11.0), Value(2.4)}; call(G.bump_3599, undefined, t194039, uint32_t(3)); })))); (t194041 + (0.8 * num(({ const Value t194040[] = {t_87719, Value(15.6), Value(2.4)}; call(G.bump_3599, undefined, t194040, uint32_t(3)); })))); }); (t194043 + (0.3 * num(({ const Value t194042[] = {t_87719, Value(19.0), Value(1.6)}; call(G.bump_3599, undefined, t194042, uint32_t(3)); })))); })));
}
// function 109470
Value w14657(const Call& c) { (void)c;      
return undefined;
}
// b 110918
Value f14735(Value v_89471, Value d_89472, Value a2_89438, Value m3_89440, double y2_89468) { 
return ({ const Value t197948[] = {add(m3_89440, element(v_89471, 0.0)), element(v_89471, 1.0), add(Value(y2_89468), d_89472)}; call(a2_89438, undefined, t197948, uint32_t(3)); });
}
// hall 113752
Value w14990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_90471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_90772 = c[0]; Value t_90773 = c[1]; Value h4_90774 = c[2]; Value a2_90775 = c[3]; Value b_90776 = c[4]; 
const Value t199900 = k_90772; needObject(t199900); Value sc_90777 = get(t199900, NM(1208), SITE(132337)); Value L5_90778 = get(t199900, NM(192), SITE(132338)); Value F7_90779 = get(t199900, NM(312), SITE(132339)); Value pt_90780 = get(t199900, NM(3358), SITE(132340)); Value band7_90781 = get(t199900, NM(725), SITE(132341)); Value across3_90782 = get(t199900, NM(147), SITE(132342)); Value line10_90783 = get(t199900, NM(49), SITE(132343)); Value fine2_90784 = get(t199900, NM(631), SITE(132344)); Value out10_90785 = get(t199900, NM(590), SITE(132345)); Value W9_90786 = get(t199900, NM(957), SITE(132346)); Value w_90787 = get(self, NM(4), SITE(132347)); Value base11_90788 = ({ Value t199901 = G.STONE8_3936; element(t199901, get(h4_90774, NM(57), SITE(132348))); }); Value ends4_90789 = Value(array());
for (Walk t199902((truthy(fine2_90784) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t199902.next();) { Value e_90795 = t199902.now();
(void)({ const Value t199903 = ends4_90789; ({ const Value t199904[] = {add(get(h4_90774, NM(126), SITE(132349)), e_90795), Value((num(get(h4_90774, NM(127), SITE(132350))) - num(e_90795)))}; invoke(t199903, NM(2), SITE(132351), t199904, uint32_t(2)); }); });
}
Value l_90790 = ({ const Value t199905[] = {a2_90775, b_90776, Value((truthy(fine2_90784) ? 10.0 : 40.0)), ends4_90789}; call(line10_90783, undefined, t199905, uint32_t(4)); }); double last4_90791 = (num(get(h4_90774, NM(159), SITE(132352))) - 30.0); Value lats_90792 = ({ const Value t199908 = ({ const Value t199906 = G.LATS_3942; ({ const Value t199907[] = {Value(function(w14991, "", 1, {Value(last4_90791)}, 2))}; invoke(t199906, NM(53), SITE(132353), t199907, uint32_t(1)); }); }); ({ const Value t199909[] = {Value(last4_90791)}; invoke(t199908, NM(413), SITE(132354), t199909, uint32_t(1)); }); }); Value stops2_90793 = ({ const Value t199910 = get(out10_90785, NM(75), SITE(132355)); ({ const Value t199911[] = {Value(function(w14992, "", 1, {}, 2))}; invoke(t199910, NM(53), SITE(132356), t199911, uint32_t(1)); }); }); Value stopNear_90794 = Value(function(w14993, "stopNear", 1, {stops2_90793}, 2));
for (Walk t199912(listed({Value((-1.0)), Value(1.0)})); t199912.next();) { Value side8_90800 = t199912.now();
{
Value R5_90801 = ({ const Value t199913 = l_90790; ({ const Value t199914[] = {Value(function(w14995, "", 1, {lats_90792, h4_90774, F7_90779, side8_90800, self}, 2))}; invoke(t199913, NM(16), SITE(132357), t199914, uint32_t(1)); }); }); Value C7_90802 = ({ const Value t199915 = l_90790; ({ const Value t199916[] = {Value(function(w14997, "", 2, {lats_90792, R5_90801, l_90790, h4_90774, side8_90800, base11_90788}, 2))}; invoke(t199915, NM(16), SITE(132358), t199916, uint32_t(1)); }); });
{ double i_90815 = 0.0;
for (; ({ double t199918 = (i_90815 + 1.0); less(Value(t199918), lengthOf(l_90790, SITE(132359)), 0); }); (i_90815 = (i_90815 + 1.0))) {
{
Value f3_90816 = ({ const Value t199919[] = {element(l_90790, i_90815)}; call(F7_90779, undefined, t199919, uint32_t(1)); }); Value g_90817 = ({ const Value t199920[] = {element(l_90790, (i_90815 + 1.0))}; call(F7_90779, undefined, t199920, uint32_t(1)); });
{ double j_90821 = 0.0;
for (; ({ double t199922 = (j_90821 + 1.0); less(Value(t199922), lengthOf(lats_90792, SITE(132360)), 0); }); (j_90821 = (j_90821 + 1.0))) {
{
double o2_90822 = (num(side8_90800) * num(element(lats_90792, j_90821))); double q2_90823 = (num(side8_90800) * num(element(lats_90792, (j_90821 + 1.0))));
if ((((less(({ Value t199923 = element(R5_90801, i_90815); element(t199923, j_90821); }), Value((-1.0)), 0) && less(({ Value t199924 = element(R5_90801, (i_90815 + 1.0)); element(t199924, j_90821); }), Value((-1.0)), 0)) && less(({ Value t199925 = element(R5_90801, i_90815); element(t199925, (j_90821 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t199926 = element(R5_90801, (i_90815 + 1.0)); element(t199926, (j_90821 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_90824 = ({ const Value t199927[] = {f3_90816, Value(o2_90822), ({ Value t199928 = element(R5_90801, i_90815); element(t199928, j_90821); })}; call(pt_90780, undefined, t199927, uint32_t(3)); }); Value B13_90825 = ({ const Value t199929[] = {g_90817, Value(o2_90822), ({ Value t199930 = element(R5_90801, (i_90815 + 1.0)); element(t199930, j_90821); })}; call(pt_90780, undefined, t199929, uint32_t(3)); }); Value D10_90826 = ({ const Value t199931[] = {g_90817, Value(q2_90823), ({ Value t199932 = element(R5_90801, (i_90815 + 1.0)); element(t199932, (j_90821 + 1.0)); })}; call(pt_90780, undefined, t199931, uint32_t(3)); }); Value E2_90827 = ({ const Value t199933[] = {f3_90816, Value(q2_90823), ({ Value t199934 = element(R5_90801, i_90815); element(t199934, (j_90821 + 1.0)); })}; call(pt_90780, undefined, t199933, uint32_t(3)); }); Value wa_90829 = f14999(f3_90816, o2_90822, ({ Value t199935 = element(R5_90801, i_90815); element(t199935, j_90821); }), W9_90786); Value wb_90830 = f14999(g_90817, o2_90822, ({ Value t199936 = element(R5_90801, (i_90815 + 1.0)); element(t199936, j_90821); }), W9_90786); Value wc2_90831 = f14999(g_90817, q2_90823, ({ Value t199937 = element(R5_90801, (i_90815 + 1.0)); element(t199937, (j_90821 + 1.0)); }), W9_90786); Value wd_90832 = f14999(f3_90816, q2_90823, ({ Value t199938 = element(R5_90801, i_90815); element(t199938, (j_90821 + 1.0)); }), W9_90786);
(void)({ const Value t199939 = L5_90778; ({ Arr* t199940 = array(4); t199940->push(A3_90824); t199940->push(({ Value t199941 = element(C7_90802, i_90815); element(t199941, j_90821); })); t199940->push(Value(16.0)); spread(t199940, wa_90829); const Value t199940r = invoke(t199939, NM(486), SITE(132361), t199940->a, uint32_t(t199940->n)); keep(t199940); t199940r; }); });
(void)({ const Value t199942 = L5_90778; ({ Arr* t199943 = array(4); t199943->push(B13_90825); t199943->push(({ Value t199944 = element(C7_90802, (i_90815 + 1.0)); element(t199944, j_90821); })); t199943->push(Value(16.0)); spread(t199943, wb_90830); const Value t199943r = invoke(t199942, NM(486), SITE(132362), t199943->a, uint32_t(t199943->n)); keep(t199943); t199943r; }); });
(void)({ const Value t199945 = L5_90778; ({ Arr* t199946 = array(4); t199946->push(D10_90826); t199946->push(({ Value t199947 = element(C7_90802, (i_90815 + 1.0)); element(t199947, (j_90821 + 1.0)); })); t199946->push(Value(16.0)); spread(t199946, wc2_90831); const Value t199946r = invoke(t199945, NM(486), SITE(132363), t199946->a, uint32_t(t199946->n)); keep(t199946); t199946r; }); });
(void)({ const Value t199948 = L5_90778; ({ Arr* t199949 = array(4); t199949->push(A3_90824); t199949->push(({ Value t199950 = element(C7_90802, i_90815); element(t199950, j_90821); })); t199949->push(Value(16.0)); spread(t199949, wa_90829); const Value t199949r = invoke(t199948, NM(486), SITE(132364), t199949->a, uint32_t(t199949->n)); keep(t199949); t199949r; }); });
(void)({ const Value t199951 = L5_90778; ({ Arr* t199952 = array(4); t199952->push(D10_90826); t199952->push(({ Value t199953 = element(C7_90802, (i_90815 + 1.0)); element(t199953, (j_90821 + 1.0)); })); t199952->push(Value(16.0)); spread(t199952, wc2_90831); const Value t199952r = invoke(t199951, NM(486), SITE(132365), t199952->a, uint32_t(t199952->n)); keep(t199952); t199952r; }); });
(void)({ const Value t199954 = L5_90778; ({ Arr* t199955 = array(4); t199955->push(E2_90827); t199955->push(({ Value t199956 = element(C7_90802, i_90815); element(t199956, (j_90821 + 1.0)); })); t199955->push(Value(16.0)); spread(t199955, wd_90832); const Value t199955r = invoke(t199954, NM(486), SITE(132366), t199955->a, uint32_t(t199955->n)); keep(t199955); t199955r; }); });
}
} }
double o_90818 = (num(side8_90800) * last4_90791); Value r0_90819 = ({ const Value t199957 = element(R5_90801, i_90815); ({ const Value t199958[] = {Value((-1.0))}; invoke(t199957, NM(54), SITE(132367), t199958, uint32_t(1)); }); }); Value r12_90820 = ({ const Value t199959 = element(R5_90801, (i_90815 + 1.0)); ({ const Value t199960[] = {Value((-1.0))}; invoke(t199959, NM(54), SITE(132368), t199960, uint32_t(1)); }); });
if ((less(r0_90819, Value(0.0), 1) || less(r12_90820, Value(0.0), 1))) {
{ double e_90837 = 0.0;
for (; (e_90837 < 3.0); (e_90837 = (e_90837 + 1.0))) {
{
double u0_90838 = (e_90837 / 3.0); double u1_90839 = ((e_90837 + 1.0) / 3.0); Value q2_90841 = ({ const Value t199962[] = {base11_90788, Value((0.62 + (0.12 * e_90837)))}; call(G.dim10_3932, undefined, t199962, uint32_t(2)); });
(void)({ const Value t199963 = L5_90778; ({ const Value t199964[] = {({ const Value t199965[] = {f3_90816, Value(o_90818), f15000(r0_90819, u0_90838)}; call(pt_90780, undefined, t199965, uint32_t(3)); }), ({ const Value t199966[] = {g_90817, Value(o_90818), f15000(r12_90820, u0_90838)}; call(pt_90780, undefined, t199966, uint32_t(3)); }), ({ const Value t199967[] = {g_90817, Value(o_90818), f15000(r12_90820, u1_90839)}; call(pt_90780, undefined, t199967, uint32_t(3)); }), ({ const Value t199968[] = {f3_90816, Value(o_90818), f15000(r0_90819, u1_90839)}; call(pt_90780, undefined, t199968, uint32_t(3)); }), q2_90841, Value(16.0), ({ const Value t199969[] = {f3_90816, f15000(r0_90819, u0_90838)}; call(W9_90786, undefined, t199969, uint32_t(2)); }), ({ const Value t199970[] = {g_90817, f15000(r12_90820, u0_90838)}; call(W9_90786, undefined, t199970, uint32_t(2)); }), ({ const Value t199971[] = {g_90817, f15000(r12_90820, u1_90839)}; call(W9_90786, undefined, t199971, uint32_t(2)); }), ({ const Value t199972[] = {f3_90816, f15000(r0_90819, u1_90839)}; call(W9_90786, undefined, t199972, uint32_t(2)); })}; invoke(t199963, NM(1437), SITE(132369), t199964, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t199973(listed({get(h4_90774, NM(126), SITE(132370)), get(h4_90774, NM(127), SITE(132371))})); t199973.next();) { Value s2_90844 = t199973.now();
if ((less(s2_90844, get(k_90772, NM(3359), SITE(132372)), 3) && less(s2_90844, get(k_90772, NM(3360), SITE(132373)), 0))) {
{
Value f3_90845 = ({ const Value t199974[] = {s2_90844}; call(F7_90779, undefined, t199974, uint32_t(1)); }); Value P15_90846 = ({ const Value t199975 = _Moon_90471->v; ({ const Value t199976[] = {f3_90845}; invoke(t199975, NM(3362), SITE(132374), t199976, uint32_t(1)); }); }); Value O2_90847 = ({ const Value t199982 = ({ Arr* t199977 = array(18); t199977->push(Value((-80.0))); t199977->push(Value((-60.0))); t199977->push(Value((-45.0))); t199977->push(Value((-34.0))); t199977->push(Value((-26.0))); t199977->push(Value((-19.0))); t199977->push(Value((-14.0))); t199977->push(Value((-10.5))); spread(t199977, ({ const Value t199980 = ({ const Value t199978 = P15_90846; ({ const Value t199979[] = {Value(1.0)}; invoke(t199978, NM(232), SITE(132375), t199979, uint32_t(1)); }); }); ({ const Value t199981[] = {Value(function(w15001, "", 1, {}, 2))}; invoke(t199980, NM(16), SITE(132376), t199981, uint32_t(1)); }); })); t199977->push(Value(6.5)); t199977->push(Value(10.5)); t199977->push(Value(14.0)); t199977->push(Value(19.0)); t199977->push(Value(26.0)); t199977->push(Value(34.0)); t199977->push(Value(45.0)); t199977->push(Value(60.0)); t199977->push(Value(80.0)); Value{t199977}; }); ({ const Value t199983[] = {Value(function(w15002, "", 2, {}, 2))}; invoke(t199982, NM(68), SITE(132377), t199983, uint32_t(1)); }); });
{ double i_90857 = 0.0;
for (; ({ double t199985 = (i_90857 + 1.0); less(Value(t199985), lengthOf(O2_90847, SITE(132378)), 0); }); (i_90857 = (i_90857 + 1.0))) {
{
Value p_90858 = element(O2_90847, i_90857); Value q2_90859 = element(O2_90847, (i_90857 + 1.0));
if (((num(q2_90859) - num(p_90858)) < 0.005)) {
continue;
}
double m3_90860 = (num(add(p_90858, q2_90859)) / 2.0); bool inn_90861 = (less(Value(m3_90860), element(element(P15_90846, 0.0), 0.0), 1) && less(Value(m3_90860), element(({ const Value t199986 = P15_90846; ({ const Value t199987[] = {Value((-1.0))}; invoke(t199986, NM(54), SITE(132379), t199987, uint32_t(1)); }); }), 0.0), 0)); Value y02_90862 = (inn_90861 ? f15003(add(p_90858, Value(0.001)), P15_90846) : Value((-0.4))); Value y12_90863 = (inn_90861 ? f15003(Value((num(q2_90859) - 0.001)), P15_90846) : Value((-0.4)));
double T03_90864 = Jmax(num(y02_90862), num(add(({ const Value t199988 = self; ({ const Value t199989[] = {h4_90774, f3_90845, p_90858}; invoke(t199988, NM(279), SITE(132380), t199989, uint32_t(3)); }); }), Value(0.5)))); double T1_90865 = Jmax(num(y12_90863), num(add(({ const Value t199990 = self; ({ const Value t199991[] = {h4_90774, f3_90845, q2_90859}; invoke(t199990, NM(279), SITE(132381), t199991, uint32_t(3)); }); }), Value(0.5)))); double into2_90866 = (equal(s2_90844, get(h4_90774, NM(126), SITE(132382))) ? 1.0 : (-1.0)); double N9_90868 = ((({ double t199992 = (T03_90864 - num(y02_90862)); Jmax(t199992, (T1_90865 - num(y12_90863))); }) > 6.0) ? (truthy(fine2_90784) ? 6.0 : 2.0) : 1.0);
{ double e_90876 = 0.0;
for (; (e_90876 < N9_90868); (e_90876 = (e_90876 + 1.0))) {
{
Value A3_90877 = f15004(p_90858, y02_90862, T03_90864, (e_90876 / N9_90868), h4_90774, into2_90866, F7_90779, s2_90844, pt_90780); Value B13_90878 = f15004(q2_90859, y12_90863, T1_90865, (e_90876 / N9_90868), h4_90774, into2_90866, F7_90779, s2_90844, pt_90780); Value C7_90879 = f15004(q2_90859, y12_90863, T1_90865, ((e_90876 + 1.0) / N9_90868), h4_90774, into2_90866, F7_90779, s2_90844, pt_90780); Value D10_90880 = f15004(p_90858, y02_90862, T03_90864, ((e_90876 + 1.0) / N9_90868), h4_90774, into2_90866, F7_90779, s2_90844, pt_90780); Value sh3_90881 = ({ const Value t199994[] = {Value(({ double t200002 = (0.74 + ((0.05 * ({ double t199998 = ({ double t199997 = ({ Value t199996 = ({ Value t199995 = element(B13_90878, 2.0); add(t199995, element(C7_90879, 2.0)); }); (num(t199996) - num(element(A3_90877, 2.0))); }); (t199997 - num(element(D10_90880, 2.0))); }); (t199998 / Jmax(1.5, (num(q2_90859) - num(p_90858)))); })) * 2.0)); (t200002 + ((0.1 * ({ double t200001 = ({ Value t200000 = ({ Value t199999 = element(A3_90877, 2.0); add(t199999, element(B13_90878, 2.0)); }); (num(t200000) - num(element(C7_90879, 2.0))); }); (t200001 - num(element(D10_90880, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_260, undefined, t199994, uint32_t(3)); });
(void)({ const Value t200003 = L5_90778; ({ const Value t200004[] = {element(A3_90877, 0.0), element(B13_90878, 0.0), element(C7_90879, 0.0), element(D10_90880, 0.0), ({ const Value t200005[] = {base11_90788, sh3_90881}; call(G.dim10_3932, undefined, t200005, uint32_t(2)); }), Value(16.0), element(A3_90877, 1.0), element(B13_90878, 1.0), element(C7_90879, 1.0), element(D10_90880, 1.0)}; invoke(t200003, NM(1437), SITE(132383), t200004, uint32_t(10)); }); });
}
} }
}
} }
double d_90849 = (equal(s2_90844, get(h4_90774, NM(126), SITE(132384))) ? 0.6 : (-0.6)); Value g_90850 = ({ const Value t200006[] = {add(s2_90844, Value(d_90849))}; call(F7_90779, undefined, t200006, uint32_t(1)); });
{ double i_90885 = 0.0;
for (; ({ double t200008 = (i_90885 + 1.0); less(Value(t200008), lengthOf(P15_90846, SITE(132385)), 0); }); (i_90885 = (i_90885 + 1.0))) {
{
(void)({ const Value t200009 = L5_90778; ({ const Value t200010[] = {({ Arr* t200011 = array(2); t200011->push(g_90850); spread(t200011, element(P15_90846, i_90885)); const Value t200011r = call(pt_90780, undefined, t200011->a, uint32_t(t200011->n)); keep(t200011); t200011r; }), ({ Arr* t200012 = array(2); t200012->push(g_90850); spread(t200012, element(P15_90846, (i_90885 + 1.0))); const Value t200012r = call(pt_90780, undefined, t200012->a, uint32_t(t200012->n)); keep(t200012); t200012r; }), ({ Arr* t200013 = array(2); t200013->push(g_90850); spread(t200013, ({ Value t200014 = element(P15_90846, (i_90885 + 1.0)); f15005(t200014, (i_90885 + 1.0), P15_90846); })); const Value t200013r = call(pt_90780, undefined, t200013->a, uint32_t(t200013->n)); keep(t200013); t200013r; }), ({ Arr* t200015 = array(2); t200015->push(g_90850); spread(t200015, ({ Value t200016 = element(P15_90846, i_90885); f15005(t200016, i_90885, P15_90846); })); const Value t200015r = call(pt_90780, undefined, t200015->a, uint32_t(t200015->n)); keep(t200015); t200015r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t200009, NM(1437), SITE(132386), t200010, uint32_t(6)); }); });
(void)({ const Value t200017 = L5_90778; ({ const Value t200018[] = {({ Arr* t200019 = array(2); t200019->push(g_90850); spread(t200019, element(P15_90846, i_90885)); const Value t200019r = call(pt_90780, undefined, t200019->a, uint32_t(t200019->n)); keep(t200019); t200019r; }), ({ Arr* t200020 = array(2); t200020->push(g_90850); spread(t200020, element(P15_90846, (i_90885 + 1.0))); const Value t200020r = call(pt_90780, undefined, t200020->a, uint32_t(t200020->n)); keep(t200020); t200020r; }), ({ Arr* t200021 = array(2); t200021->push(f3_90845); spread(t200021, element(P15_90846, (i_90885 + 1.0))); const Value t200021r = call(pt_90780, undefined, t200021->a, uint32_t(t200021->n)); keep(t200021); t200021r; }), ({ Arr* t200022 = array(2); t200022->push(f3_90845); spread(t200022, element(P15_90846, i_90885)); const Value t200022r = call(pt_90780, undefined, t200022->a, uint32_t(t200022->n)); keep(t200022); t200022r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t200017, NM(1437), SITE(132387), t200018, uint32_t(6)); }); });
(void)({ const Value t200023 = L5_90778; ({ const Value t200024[] = {({ Arr* t200025 = array(2); t200025->push(g_90850); spread(t200025, ({ Value t200026 = element(P15_90846, i_90885); f15005(t200026, i_90885, P15_90846); })); const Value t200025r = call(pt_90780, undefined, t200025->a, uint32_t(t200025->n)); keep(t200025); t200025r; }), ({ Arr* t200027 = array(2); t200027->push(g_90850); spread(t200027, ({ Value t200028 = element(P15_90846, (i_90885 + 1.0)); f15005(t200028, (i_90885 + 1.0), P15_90846); })); const Value t200027r = call(pt_90780, undefined, t200027->a, uint32_t(t200027->n)); keep(t200027); t200027r; }), ({ Arr* t200029 = array(2); t200029->push(f3_90845); spread(t200029, ({ Value t200030 = element(P15_90846, (i_90885 + 1.0)); f15005(t200030, (i_90885 + 1.0), P15_90846); })); const Value t200029r = call(pt_90780, undefined, t200029->a, uint32_t(t200029->n)); keep(t200029); t200029r; }), ({ Arr* t200031 = array(2); t200031->push(f3_90845); spread(t200031, ({ Value t200032 = element(P15_90846, i_90885); f15005(t200032, i_90885, P15_90846); })); const Value t200031r = call(pt_90780, undefined, t200031->a, uint32_t(t200031->n)); keep(t200031); t200031r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t200023, NM(1437), SITE(132388), t200024, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t200033 = self; ({ const Value t200034[] = {k_90772, l_90790, ({ const Value t200035[] = {made(SHAPE(1852), {w_90787}), ({ const Value t200036[] = {w_90787, h4_90774, Value((-1.0))}; call(G.place32_3255, undefined, t200036, uint32_t(3)); })}; call(G.lookAt_3257, undefined, t200035, uint32_t(2)); }), ({ Value t200037 = G.FLOOR_3940; element(t200037, get(h4_90774, NM(57), SITE(132389))); }), get(h4_90774, NM(159), SITE(132390)), Value(8.0), stopNear_90794}; invoke(t200033, NM(392), SITE(132391), t200034, uint32_t(7)); }); });
(void)({ const Value t200038 = self; ({ const Value t200039[] = {k_90772, h4_90774, a2_90775, b_90776, Value(8.0), stopNear_90794}; invoke(t200038, NM(3363), SITE(132392), t200039, uint32_t(6)); }); });
for (Walk t200040(listed({Value((-1.0)), Value(1.0)})); t200040.next();) { Value side8_90886 = t200040.now();
for (Walk t200041(({ Value t200043 = G.LAMPS4_3941; element(t200043, get(h4_90774, NM(57), SITE(132393))); })); t200041.next();) { const Value t200042 = listOf(t200041.now()); Value z_90887 = element(t200042, 0.0); Value cell3_90888 = element(t200042, 1.0); Value part3_90889 = element(t200042, 2.0);
{
Value Q6_90890 = ({ const Value t200044[] = {w_90787, h4_90774, side8_90886}; call(G.place32_3255, undefined, t200044, uint32_t(3)); });
{ double i_90891 = (std::floor((num(a2_90775) / num(cell3_90888))) - 1.0);
for (; less(Value((i_90891 * num(cell3_90888))), b_90776, 0); (i_90891 = (i_90891 + 1.0))) {
{
double s0_90892 = ({ double t200046 = (i_90891 * num(cell3_90888)); (t200046 + Jmod((num(z_90887) * 7.0), num(cell3_90888))); }); double s1_90893 = (s0_90892 + (num(cell3_90888) * num(part3_90889)));
if (((less(Value(s0_90892), a2_90775, 0) || less(Value(s0_90892), b_90776, 3)) || less(Value(s1_90893), get(h4_90774, NM(127), SITE(132394)), 1))) {
continue;
}
Value f3_90894 = ({ const Value t200047[] = {Value(s0_90892)}; call(F7_90779, undefined, t200047, uint32_t(1)); }); Value g_90895 = ({ const Value t200048[] = {Value(s1_90893)}; call(F7_90779, undefined, t200048, uint32_t(1)); }); Value m3_90896 = ({ const Value t200049[] = {Value(((s0_90892 + s1_90893) / 2.0))}; call(F7_90779, undefined, t200049, uint32_t(1)); }); Value o_90897 = Value(function(w15006, "o", 1, {side8_90886, z_90887, self}, 2)); double R5_90898 = (({ Value t200059 = ({ const Value t200050 = self; ({ const Value t200051[] = {h4_90774, f3_90894, ({ const Value t200052[] = {f3_90894}; call(o_90897, undefined, t200052, uint32_t(1)); })}; invoke(t200050, NM(279), SITE(132395), t200051, uint32_t(3)); }); }); Value t200060 = ({ const Value t200053 = self; ({ const Value t200054[] = {h4_90774, g_90895, ({ const Value t200055[] = {g_90895}; call(o_90897, undefined, t200055, uint32_t(1)); })}; invoke(t200053, NM(279), SITE(132396), t200054, uint32_t(3)); }); }); Jmin(Jmin(num(t200059), num(t200060)), num(({ const Value t200056 = self; ({ const Value t200057[] = {h4_90774, m3_90896, ({ const Value t200058[] = {m3_90896}; call(o_90897, undefined, t200058, uint32_t(1)); })}; invoke(t200056, NM(279), SITE(132397), t200057, uint32_t(3)); }); }))); }) - 5.0);
if ((R5_90898 < 24.0)) {
continue;
}
(void)({ Q6_90890; undefined; });
double wd_90899 = (1.5 + (num(z_90887) * 0.004)); double dn_90900 = 0.5; Value A3_90902 = f15007(f3_90894, pt_90780, o_90897, R5_90898); Value B13_90903 = f15007(g_90895, pt_90780, o_90897, R5_90898);
(void)({ const Value t200061 = L5_90778; ({ const Value t200062[] = {({ const Value t200063[] = {Value((-wd_90899)), Value(0.0)}; call(A3_90902, undefined, t200063, uint32_t(2)); }), ({ const Value t200064[] = {Value(wd_90899), Value(0.0)}; call(A3_90902, undefined, t200064, uint32_t(2)); }), ({ const Value t200065[] = {Value(wd_90899), Value(0.0)}; call(B13_90903, undefined, t200065, uint32_t(2)); }), ({ const Value t200066[] = {Value((-wd_90899)), Value(0.0)}; call(B13_90903, undefined, t200066, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t200061, NM(1437), SITE(132398), t200062, uint32_t(6)); }); });
(void)({ const Value t200067 = L5_90778; ({ const Value t200068[] = {({ const Value t200069[] = {Value((-wd_90899)), Value(0.0)}; call(A3_90902, undefined, t200069, uint32_t(2)); }), ({ const Value t200070[] = {Value(wd_90899), Value(0.0)}; call(A3_90902, undefined, t200070, uint32_t(2)); }), ({ const Value t200071[] = {Value(wd_90899), Value(dn_90900)}; call(A3_90902, undefined, t200071, uint32_t(2)); }), ({ const Value t200072[] = {Value((-wd_90899)), Value(dn_90900)}; call(A3_90902, undefined, t200072, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t200067, NM(1437), SITE(132399), t200068, uint32_t(6)); }); });
for (Walk t200073(listed({Value((-1.0)), Value(1.0)})); t200073.next();) { Value e_90911 = t200073.now();
(void)({ const Value t200074 = L5_90778; ({ const Value t200075[] = {({ const Value t200076[] = {Value((num(e_90911) * wd_90899)), Value(0.0)}; call(A3_90902, undefined, t200076, uint32_t(2)); }), ({ const Value t200077[] = {Value((num(e_90911) * wd_90899)), Value(0.0)}; call(B13_90903, undefined, t200077, uint32_t(2)); }), ({ const Value t200078[] = {Value((num(e_90911) * wd_90899)), Value(dn_90900)}; call(B13_90903, undefined, t200078, uint32_t(2)); }), ({ const Value t200079[] = {Value((num(e_90911) * wd_90899)), Value(dn_90900)}; call(A3_90902, undefined, t200079, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t200074, NM(1437), SITE(132400), t200075, uint32_t(6)); }); });
}
(void)({ const Value t200080 = L5_90778; ({ const Value t200081[] = {({ const Value t200082[] = {Value(((-wd_90899) - 0.5)), Value(dn_90900)}; call(A3_90902, undefined, t200082, uint32_t(2)); }), ({ const Value t200083[] = {Value((wd_90899 + 0.5)), Value(dn_90900)}; call(A3_90902, undefined, t200083, uint32_t(2)); }), ({ const Value t200084[] = {Value((wd_90899 + 0.5)), Value(dn_90900)}; call(B13_90903, undefined, t200084, uint32_t(2)); }), ({ const Value t200085[] = {Value(((-wd_90899) - 0.5)), Value(dn_90900)}; call(B13_90903, undefined, t200085, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t200080, NM(1437), SITE(132401), t200081, uint32_t(6)); }); });
for (Walk t200086(listed({listed({f3_90894, Value(0.0)}), listed({g_90895, Value(0.0)})})); t200086.next();) { const Value t200087 = listOf(t200086.now()); Value q2_90912 = element(t200087, 0.0); Value e_90913 = element(t200087, 1.0);
(void)({ const Value t200088 = L5_90778; ({ const Value t200089[] = {({ const Value t200090[] = {q2_90912, Value((num(({ const Value t200091[] = {q2_90912}; call(o_90897, undefined, t200091, uint32_t(1)); })) - 0.15)), Value(R5_90898)}; call(pt_90780, undefined, t200090, uint32_t(3)); }), ({ const Value t200092[] = {q2_90912, add(({ const Value t200093[] = {q2_90912}; call(o_90897, undefined, t200093, uint32_t(1)); }), Value(0.15)), Value(R5_90898)}; call(pt_90780, undefined, t200092, uint32_t(3)); }), ({ const Value t200094[] = {q2_90912, add(({ const Value t200095[] = {q2_90912}; call(o_90897, undefined, t200095, uint32_t(1)); }), Value(0.15)), Value((R5_90898 + 12.0))}; call(pt_90780, undefined, t200094, uint32_t(3)); }), ({ const Value t200096[] = {q2_90912, Value((num(({ const Value t200097[] = {q2_90912}; call(o_90897, undefined, t200097, uint32_t(1)); })) - 0.15)), Value((R5_90898 + 12.0))}; call(pt_90780, undefined, t200096, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t200088, NM(1437), SITE(132402), t200089, uint32_t(6)); }); });
}
double D10_90904 = (26.0 + (num(z_90887) * 0.06)); Value col_90905 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_90906 = (D10_90904 * 0.24);
(void)({ const Value t200098 = self; ({ const Value t200099[] = {({ const Value t200100[] = {Value(0.0), Value(0.0)}; call(A3_90902, undefined, t200100, uint32_t(2)); }), ({ const Value t200101[] = {Value(0.0), Value(0.0)}; call(B13_90903, undefined, t200101, uint32_t(2)); }), ({ const Value t200102 = f15007(g_90895, pt_90780, o_90897, R5_90898); ({ const Value t200103[] = {Value(0.0), Value((-D10_90904))}; call(t200102, undefined, t200103, uint32_t(2)); }); }), ({ const Value t200104 = f15007(f3_90894, pt_90780, o_90897, R5_90898); ({ const Value t200105[] = {Value(0.0), Value((-D10_90904))}; call(t200104, undefined, t200105, uint32_t(2)); }); }), col_90905, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t200098, NM(1013), SITE(132403), t200099, uint32_t(9)); }); });
for (Walk t200106(listed({A3_90902, B13_90903})); t200106.next();) { Value q2_90914 = t200106.now();
(void)({ const Value t200107 = self; ({ const Value t200108[] = {({ const Value t200109[] = {Value((-wd_90899)), Value(0.0)}; call(q2_90914, undefined, t200109, uint32_t(2)); }), ({ const Value t200110[] = {Value(wd_90899), Value(0.0)}; call(q2_90914, undefined, t200110, uint32_t(2)); }), ({ const Value t200111[] = {Value((wd_90899 + X_90906)), Value((-D10_90904))}; call(q2_90914, undefined, t200111, uint32_t(2)); }), ({ const Value t200112[] = {Value(((-wd_90899) - X_90906)), Value((-D10_90904))}; call(q2_90914, undefined, t200112, uint32_t(2)); }), col_90905, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t200107, NM(1013), SITE(132404), t200108, uint32_t(9)); }); });
}
if (truthy(fine2_90784)) {
(void)({ const Value t200113 = get(out10_90785, NM(288), SITE(132405)); ({ const Value t200114[] = {made(SHAPE(655), {({ const Value t200115 = f15007(m3_90896, pt_90780, o_90897, R5_90898); ({ const Value t200116[] = {Value(0.0), Value((-1.0))}; call(t200115, undefined, t200116, uint32_t(2)); }); }), Value((13.0 + (num(z_90887) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t200113, NM(2), SITE(132406), t200114, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t200117 = self; ({ const Value t200118[] = {k_90772, h4_90774, l_90790, a2_90775, b_90776, Value(11.0)}; invoke(t200117, NM(125), SITE(132407), t200118, uint32_t(6)); }); });
return undefined;
}
// function 114023
Value w15059(const Call& c) { (void)c;   const Value side8_91187 = c.fn->held_()[0]; const Value stopNear_91182 = c.fn->held_()[1]; const Value q2_91199 = c.fn->held_()[2];  Value a2_91200 = c[0]; Value b_91201 = c[1]; 
return (truthy(({ const Value t200519 = ({ const bool t200518 = less(side8_91187, Value(0.0), 1); !t200518 ? Value(t200518) : ({ const Value t200517 = ({ const Value t200515[] = {get(a2_91200, NM(78), SITE(132604))}; call(stopNear_91182, undefined, t200515, uint32_t(1)); }); truthy(t200517) ? t200517 : ({ const Value t200516[] = {get(b_91201, NM(78), SITE(132605))}; call(stopNear_91182, undefined, t200516, uint32_t(1)); }); }); }); !truthy(t200519) ? t200519 : Value(false); })) ? null : q2_91199);
}
// mesh 114605
Value w15184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_91785 = c[0]; Value out10_91786 = c[1]; Value i_91787 = c[2]; 
Value V5_91788 = Value(array()); Value q2_91789 = get(self, NM(763), SITE(133377)); double a2_91790 = ({ Value t201371 = get(i_91787, NM(164), SITE(133378)); (num(t201371) * G.CHUNK_3929); }); double b_91791 = (a2_91790 + G.CHUNK_3929); Value D10_91792 = get(self, NM(1035), SITE(133379)); Value put7_91795 = Value(function(w15187, "put7", 5, {D10_91792, V5_91788, self}, 2)); double H6_91796 = 6.2;
for (Walk t201372(({ const Value t201374 = ({ Arr* t201373 = array(1); spread(t201373, get(self, NM(3374), SITE(133380))); Value{t201373}; }); invoke(t201374, NM(222), SITE(133381), nullptr, uint32_t(0)); })); t201372.next();) { Value e_91821 = t201372.now();
if (f15189(get(e_91821, NM(114), SITE(133382)), a2_91790, b_91791)) {
{
Value f3_91822 = f15185(Value(({ Value t201375 = get(e_91821, NM(114), SITE(133383)); (num(t201375) - (num(get(e_91821, NM(957), SITE(133384))) / 2.0)); })), sc_91785, out10_91786); Value g_91823 = f15185(({ Value t201376 = get(e_91821, NM(114), SITE(133385)); add(t201376, Value((num(get(e_91821, NM(957), SITE(133386))) / 2.0))); }), sc_91785, out10_91786);
for (Walk t201377(listed({listed({Value(function(w15190, "", 0, {}, 2)), f3_91822, g_91823, Value((-1.0)), Value(1.0)}), listed({Value(function(w15191, "", 1, {}, 2)), g_91823, f3_91822, Value((-1.0)), Value(1.0)})})); t201377.next();) { const Value t201378 = listOf(t201377.now()); Value o_91825 = element(t201378, 0.0); Value x_91826 = element(t201378, 1.0); Value y_91827 = element(t201378, 2.0); Value m0_91828 = element(t201378, 3.0); Value m1_91829 = element(t201378, 4.0);
(void)({ const Value t201379[] = {get(e_91821, NM(214), SITE(133387)), f15186(x_91826, ({ const Value t201380[] = {x_91826}; call(o_91825, undefined, t201380, uint32_t(1)); }), Value(0.0), out10_91786), f15186(y_91827, ({ const Value t201381[] = {y_91827}; call(o_91825, undefined, t201381, uint32_t(1)); }), Value(0.0), out10_91786), f15186(y_91827, ({ const Value t201382[] = {y_91827}; call(o_91825, undefined, t201382, uint32_t(1)); }), Value(H6_91796), out10_91786), f15186(x_91826, ({ const Value t201383[] = {x_91826}; call(o_91825, undefined, t201383, uint32_t(1)); }), Value(H6_91796), out10_91786), Value(0.92), m0_91828, m1_91829}; call(put7_91795, undefined, t201379, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_91789, NM(57), SITE(133388)), TX(364))) {
{ double x_91830 = (std::floor((num(get(q2_91789, NM(127), SITE(133389))) / 12.0)) - 1.0);
for (; ({ double t201385 = (x_91830 * 12.0); less(Value(t201385), get(q2_91789, NM(126), SITE(133390)), 3); }); (x_91830 = (x_91830 - 1.0))) {
{
double s2_91831 = (x_91830 * 12.0);
if (!f15189(Value(s2_91831), a2_91790, b_91791)) {
continue;
}
Value f3_91832 = f15185(Value(s2_91831), sc_91785, out10_91786); Value g_91833 = f15185(Value((s2_91831 + 12.0)), sc_91785, out10_91786); Value key7_91834 = add(TX(9176), Value(Jmod((Jmod(x_91830, 6.0) + 6.0), 6.0))); Value d_91835 = ({ const Value t201386 = D10_91792; ({ const Value t201387[] = {key7_91834}; invoke(t201386, NM(197), SITE(133391), t201387, uint32_t(1)); }); });
if (({ Value t201391 = ({ Value t201389; t201389 = ({ const Value t201390 = d_91835; if (t201390.none()) goto L201388; get(t201390, NM(7), SITE(133392)); }); L201388: t201389; }); equal(t201391, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t201392(listed({Value((-8.62)), add(get(f3_91832, NM(1779), SITE(133393)), Value(1.62))})); t201392.next();) { Value o_91836 = t201392.now();
(void)({ const Value t201393[] = {key7_91834, f15186(f3_91832, o_91836, add(Value(H6_91796), element(get(d_91835, NM(113), SITE(133394)), 1.0)), out10_91786), f15186(g_91833, o_91836, add(Value(H6_91796), element(get(d_91835, NM(113), SITE(133395)), 1.0)), out10_91786), f15186(g_91833, o_91836, add(Value(H6_91796), element(get(d_91835, NM(113), SITE(133396)), 3.0)), out10_91786), f15186(f3_91832, o_91836, add(Value(H6_91796), element(get(d_91835, NM(113), SITE(133397)), 3.0)), out10_91786)}; call(put7_91795, undefined, t201393, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t201394 = get(q2_91789, NM(1691), SITE(133398)); ({ const Value t201395[] = {Value(function(w15192, "", 2, {put7_91795, q2_91789, sc_91785, out10_91786, Value(a2_91790), Value(b_91791)}, 2))}; invoke(t201394, NM(21), SITE(133399), t201395, uint32_t(1)); }); });
if (equal(get(q2_91789, NM(57), SITE(133400)), TX(1908))) {
{
Value s2_91847 = (less(get(q2_91789, NM(115), SITE(133403)), Value(0.0), 1) ? Value((num(get(q2_91789, NM(126), SITE(133401))) - 9.3)) : add(get(q2_91789, NM(127), SITE(133402)), Value(9.3)));
if ((f15189(s2_91847, a2_91790, b_91791) && less(get(q2_91789, NM(115), SITE(133404)), Value(0.0), 1))) {
{
Value f3_91848 = f15185(s2_91847, sc_91785, out10_91786); double y_91849 = 7.35;
(void)({ const Value t201396[] = {TX(9177), f15186(f3_91848, Value((-6.5)), Value(y_91849), out10_91786), f15186(f3_91848, Value(1.6), Value(y_91849), out10_91786), f15186(f3_91848, Value(1.6), Value((y_91849 + 1.33)), out10_91786), f15186(f3_91848, Value((-6.5)), Value((y_91849 + 1.33)), out10_91786)}; call(put7_91795, undefined, t201396, uint32_t(5)); });
}
}
}
}
for (Walk t201397(get(self, NM(2376), SITE(133405))); t201397.next();) { Value w_91850 = t201397.now();
if (f15189(get(w_91850, NM(114), SITE(133406)), a2_91790, b_91791)) {
{
Value f3_91851 = f15185(get(w_91850, NM(114), SITE(133407)), sc_91785, out10_91786); Value d_91852 = ({ const Value t201398 = D10_91792; ({ const Value t201399[] = {get(w_91850, NM(214), SITE(133408))}; invoke(t201398, NM(197), SITE(133409), t201399, uint32_t(1)); }); });
if (({ Value t201403 = ({ Value t201401; t201401 = ({ const Value t201402 = d_91852; if (t201402.none()) goto L201400; get(t201402, NM(7), SITE(133410)); }); L201400: t201401; }); equal(t201403, ({ 0.0; undefined; })); })) {
continue;
}
const Value t201404 = listOf(f15186(f3_91851, Value((30.0 - num(get(w_91850, NM(139), SITE(133411))))), Value(0.0), out10_91786)); Value x_91853 = element(t201404, 0.0); Value z_91854 = element(t201404, 2.0); double y_91855 = ({ Value t201405 = get(f3_91851, NM(221), SITE(133412)); (num(t201405) - num(get(out10_91786, NM(8), SITE(133413)))); }); Value u_91856 = Value(function(w15194, "u", 1, {d_91852, self}, 2)); Value v_91857 = Value(function(w15195, "v", 1, {d_91852, self}, 2)); const Value t201406 = listOf(get(d_91852, NM(113), SITE(133414))); Value m0_91858 = element(t201406, 0.0); Value h0_91859 = element(t201406, 1.0); Value m1_91860 = element(t201406, 2.0); Value h1_91861 = element(t201406, 3.0);
for (Walk t201407(listed({listed({m0_91858, h0_91859}), listed({m1_91860, h0_91859}), listed({m1_91860, h1_91861}), listed({m0_91858, h0_91859}), listed({m1_91860, h1_91861}), listed({m0_91858, h1_91861})})); t201407.next();) { const Value t201408 = listOf(t201407.now()); Value m3_91864 = element(t201408, 0.0); Value h4_91865 = element(t201408, 1.0);
(void)({ const Value t201409 = V5_91788; ({ const Value t201410[] = {x_91853, add(Value(y_91855), h4_91865), z_91854, ({ const Value t201411[] = {m3_91864}; call(u_91856, undefined, t201411, uint32_t(1)); }), ({ const Value t201412[] = {h4_91865}; call(v_91857, undefined, t201412, uint32_t(1)); }), ({ const Value t201413 = m3_91864; truthy(t201413) ? t201413 : Value(0.001); }), Value(1.0)}; invoke(t201409, NM(2), SITE(133415), t201410, uint32_t(7)); }); });
}
}
}
}
return V5_91788;
}
// mid22 115215
Value w15226(const Call& c) { (void)c;     Value l_91989 = c[0]; 
return ({ Value t201677 = ({ const Value t201675 = ({ const Value t201674 = l_91989; invoke(t201674, NM(232), SITE(133615), nullptr, uint32_t(0)); }); ({ const Value t201676[] = {Value(function(w15227, "", 2, {}, 2))}; invoke(t201675, NM(68), SITE(133616), t201676, uint32_t(1)); }); }); element(t201677, double(i32(num(lengthOf(l_91989, SITE(133617)))) >> (u32(1.0) & 31))); });
}
// function 118093
Value w15344(const Call& c) { Globals& G = *now_; (void)c;   const Value j_92326 = c.fn->held_()[0]; const Value d_92325 = c.fn->held_()[1];   
Value a2_92327 = j_92326; Value b_92328 = j_92326;
while (!truthy(({ const Value t202453 = G.NEARD_4130; ({ const Value t202454[] = {({ Value t202455 = G.DALED_4132; element(t202455, a2_92327); })}; invoke(t202453, NM(306), SITE(134145), t202454, uint32_t(1)); }); }))) {
(a2_92327 = Value((num(a2_92327) - 1.0)));
}
while (!truthy(({ const Value t202456 = G.NEARD_4130; ({ const Value t202457[] = {({ Value t202458 = G.DALED_4132; element(t202458, b_92328); })}; invoke(t202456, NM(306), SITE(134146), t202457, uint32_t(1)); }); }))) {
(b_92328 = Value((num(b_92328) + 1.0)));
}
return listed({a2_92327, b_92328, Value(({ double t202463 = (num(d_92325) - num(({ Value t202459 = G.DALED_4132; element(t202459, a2_92327); }))); (t202463 / ({ Value t202462 = ({ Value t202460 = G.DALED_4132; element(t202460, b_92328); }); (num(t202462) - num(({ Value t202461 = G.DALED_4132; element(t202461, a2_92327); }))); })); }))});
}
// yardOf 118963
Value f15462(Value X2_93038, Value z_93039, Value fine2_92905, Value side8_92973, Value stops2_92926, Value town2_92925) { 
return ({ const Value t204250 = ({ const Value t204247 = ({ const Value t204243 = fine2_92905; !truthy(t204243) ? t204243 : Value(less(z_93039, Value(62.0), 0)); }); !truthy(t204247) ? t204247 : Value(!truthy(({ const bool t204246 = less(side8_92973, Value(0.0), 1); !t204246 ? Value(t204246) : ({ const Value t204244 = stops2_92926; ({ const Value t204245[] = {Value(function(w15463, "", 1, {X2_93038}, 2))}; invoke(t204244, NM(56), SITE(135654), t204245, uint32_t(1)); }); }); }))); }); !truthy(t204250) ? t204250 : ({ const Value t204248 = town2_92925; ({ const Value t204249[] = {Value(function(w15464, "", 1, {X2_93038}, 2))}; invoke(t204248, NM(56), SITE(135655), t204249, uint32_t(1)); }); }); });
}
Value w15462(const Call& c) { (void)c; const Value fine2_92905 = c.fn->held_()[0]; const Value side8_92973 = c.fn->held_()[1]; const Value stops2_92926 = c.fn->held_()[2]; const Value town2_92925 = c.fn->held_()[3]; return Value(f15462(c[0], c[1], fine2_92905, side8_92973, stops2_92926, town2_92925)); }
// get 118971
Value f15471(Value s2_93054, Value K2_93046, Value line10_92930, Value span7_92974, Value fine2_92905, Value D10_92904, Value side8_92973) { 
Value l_93055 = ({ const Value t204264 = K2_93046; ({ const Value t204265[] = {f15468(s2_93054, fine2_92905, D10_92904, side8_92973)}; invoke(t204264, NM(197), SITE(135674), t204265, uint32_t(1)); }); });
if (!truthy(l_93055)) {
{
Value p_93056 = ({ const Value t204266[] = {s2_93054}; call(line10_92930, undefined, t204266, uint32_t(1)); });
(void)({ const Value t204267 = K2_93046; ({ const Value t204268[] = {f15468(s2_93054, fine2_92905, D10_92904, side8_92973), (l_93055 = ({ const Value t204270 = ({ const Value t204269[] = {p_93056}; call(span7_92974, undefined, t204269, uint32_t(1)); }); ({ const Value t204271[] = {Value(function(w15472, "", 1, {}, 2))}; invoke(t204270, NM(16), SITE(135675), t204271, uint32_t(1)); }); }))}; invoke(t204267, NM(200), SITE(135676), t204268, uint32_t(2)); }); });
}
}
return l_93055;
}
// function 119318
Value w15531(const Call& c) { Globals& G = *now_; (void)c;   const Value X_93288 = c.fn->held_()[0];  Value i_93296 = c[0]; 
return Value(((equal(get(i_93296, NM(57), SITE(135951)), TX(41)) || (equal(get(i_93296, NM(57), SITE(135952)), TX(42)) && ({ Value t204520 = get(i_93296, NM(137), SITE(135953)); !equal(t204520, ({ 0.0; undefined; })); }))) && ({ double t204521 = std::fabs((num(X_93288) - num(get(i_93296, NM(78), SITE(135954))))); less(Value(t204521), add(get(G.STOP_824, NM(131), SITE(135955)), Value(40.0)), 0); })));
}
// X 119739
double f15610(Value q2_93817, Value ch2_93780) { 
return ({ Value t205515 = ({ Value t205514 = get(ch2_93780, NM(129), SITE(136748)); add(t205514, get(ch2_93780, NM(76), SITE(136749))); }); (num(t205515) - num(get(q2_93817, NM(78), SITE(136750)))); });
}
// norm2 122321
Value w15775(const Call& c) { (void)c;     Value v_94777 = c[0]; 
double g_94778 = num(({ const Value t207763 = ({ const Value t207761 = global(NM(14), SITE(139174)); ({ Arr* t207762 = array(1); spread(t207762, v_94777); const Value t207762r = invoke(t207761, NM(1837), SITE(139175), t207762->a, uint32_t(t207762->n)); keep(t207762); t207762r; }); }); truthy(t207763) ? t207763 : Value(1.0); }));
return ({ const Value t207764 = v_94777; ({ const Value t207765[] = {Value(function(w15776, "", 1, {Value(g_94778)}, 2))}; invoke(t207764, NM(16), SITE(139176), t207765, uint32_t(1)); }); });
}
// box5 122455
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94872 = c[0]; Value x02_94873 = c[1]; Value y02_94874 = c[2]; Value z0_94875 = c[3]; Value x12_94876 = c[4]; Value y12_94877 = c[5]; Value z1_94878 = c[6]; Value k_94879 = c[7]; Value t207818 = c[8]; if (t207818.undef()) t207818 = Value(0.0); Value lift6_94880 = t207818; 
Value s2_94882 = ({ const Value t207819[] = {listed({Value((-num(lift6_94880))), Value((num(x12_94876) - num(x02_94873))), Value(0.0)})}; call(G.unit2_4208, undefined, t207819, uint32_t(1)); });
(void)({ const Value t207820[] = {K2_94872, listed({f15793(x02_94873, 1.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 1.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 1.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x02_94873, 1.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880)}), k_94879, s2_94882}; call(G.flat8_4209, undefined, t207820, uint32_t(4)); });
(void)({ const Value t207821[] = {K2_94872, listed({f15793(x02_94873, 0.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 0.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 0.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x02_94873, 0.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880)}), k_94879, listed({Value((-num(element(s2_94882, 0.0)))), Value((-num(element(s2_94882, 1.0)))), Value(0.0)})}; call(G.flat8_4209, undefined, t207821, uint32_t(4)); });
for (Walk t207822(listed({listed({z0_94875, Value((-1.0))}), listed({z1_94878, Value(1.0)})})); t207822.next();) { const Value t207823 = listOf(t207822.now()); Value z_94886 = element(t207823, 0.0); Value n3_94887 = element(t207823, 1.0);
(void)({ const Value t207824[] = {K2_94872, listed({f15793(x02_94873, 0.0, z_94886, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 0.0, z_94886, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x12_94876, 1.0, z_94886, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x02_94873, 1.0, z_94886, y12_94877, y02_94874, x12_94876, lift6_94880)}), k_94879, listed({Value(0.0), Value(0.0), n3_94887})}; call(G.flat8_4209, undefined, t207824, uint32_t(4)); });
}
for (Walk t207825(listed({listed({x02_94873, Value((-1.0))}), listed({x12_94876, Value(1.0)})})); t207825.next();) { const Value t207826 = listOf(t207825.now()); Value x_94888 = element(t207826, 0.0); Value n3_94889 = element(t207826, 1.0);
(void)({ const Value t207827[] = {K2_94872, listed({f15793(x_94888, 0.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x_94888, 0.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x_94888, 1.0, z1_94878, y12_94877, y02_94874, x12_94876, lift6_94880), f15793(x_94888, 1.0, z0_94875, y12_94877, y02_94874, x12_94876, lift6_94880)}), k_94879, listed({n3_94889, Value(0.0), Value(0.0)})}; call(G.flat8_4209, undefined, t207827, uint32_t(4)); });
}
return undefined;
}
// function 123284
Value w15882(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95169 = c.fn->held_()[0]; const Value P15_95167 = c.fn->held_()[1];   
for (Walk t208618((equal(Value(kindOf(k_95169)), TX(112)) ? ({ const Value t208620 = element(G.LIV_4255, k_95169); truthy(t208620) ? t208620 : Value(array()); }) : k_95169)); t208618.next();) { const Value t208619 = listOf(t208618.now()); Value a2_95170 = element(t208619, 0.0); Value b_95171 = element(t208619, 1.0); Value col_95172 = element(t208619, 2.0);
(void)({ const Value t208621 = P15_95167; ({ const Value t208622[] = {({ const Value t208623[] = {Value((-110.0)), a2_95170, Value(110.0), b_95171}; call(G.bx3_4223, undefined, t208623, uint32_t(4)); }), col_95172}; invoke(t208621, NM(202), SITE(139430), t208622, uint32_t(2)); }); });
}
return undefined;
}
// back 123682
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95258 = c[0]; 
(void)({ const Value t208986[] = {P15_95258, TX(9297)}; call(G.line5_4246, undefined, t208986, uint32_t(2)); });
(void)({ const Value t208987 = P15_95258; ({ const Value t208988[] = {({ const Value t208989[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4225, undefined, t208989, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208987, NM(202), SITE(139547), t208988, uint32_t(3)); }); });
(void)({ const Value t208990[] = {P15_95258, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9298), Value(true), Value(1.4)}; call(G.lam_7763, undefined, t208990, uint32_t(5)); });
(void)({ const Value t208991 = P15_95258; ({ const Value t208992[] = {({ const Value t208993[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_4223, undefined, t208993, uint32_t(5)); }), TX(2634)}; invoke(t208991, NM(202), SITE(139548), t208992, uint32_t(2)); }); });
(void)({ const Value t208994 = P15_95258; ({ const Value t208995[] = {TX(377), ({ const Value t208996[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_4223, undefined, t208996, uint32_t(5)); })}; invoke(t208994, NM(287), SITE(139549), t208995, uint32_t(2)); }); });
(void)({ const Value t208997 = P15_95258; ({ const Value t208998[] = {TX(9299), Value(0.8), TX(2629), Value(0.5)}; invoke(t208997, NM(579), SITE(139550), t208998, uint32_t(4)); }); });
return undefined;
}
// nose 124599
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95410 = c[0]; 
Value v_95411 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f5051(P15_95410, v_95411, made(SHAPE(2258), {Value(3.0), Value(0.0)}));
(void)({ const Value t210140[] = {P15_95410, ({ Arr* t210141 = array(1); spread(t210141, v_95411); const Value t210141r = call(G.pan2_4225, undefined, t210141->a, uint32_t(t210141->n)); keep(t210141); t210141r; }), Value(function(w15981, "", 0, {P15_95410}, 2))}; call(G.inside9_4230, undefined, t210140, uint32_t(3)); });
(void)({ const Value t210142 = P15_95410; ({ const Value t210143[] = {({ const Value t210144[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_4223, undefined, t210144, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t210142, NM(202), SITE(139870), t210143, uint32_t(3)); }); });
(void)({ Value t210146 = ({ const Value t210145[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_4223, undefined, t210145, uint32_t(5)); }); f5033(P15_95410, t210146, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t210147 = P15_95410; ({ const Value t210148[] = {TX(1999), ({ const Value t210149[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_4223, undefined, t210149, uint32_t(5)); })}; invoke(t210147, NM(287), SITE(139871), t210148, uint32_t(2)); }); });
(void)({ const Value t210150 = P15_95410; ({ const Value t210151[] = {TX(9359), Value(0.6), TX(2629), Value(0.4)}; invoke(t210150, NM(204), SITE(139872), t210151, uint32_t(4)); }); });
(void)({ const Value t210152[] = {P15_95410, ({ const Value t210153[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_4225, undefined, t210153, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4248, undefined, t210152, uint32_t(4)); });
(void)({ const Value t210154[] = {P15_95410, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_4240, undefined, t210154, uint32_t(4)); });
return undefined;
}
// back 125020
Value w16014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95482 = c[0]; 
Value e_95483 = ({ const Value t210508[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_4224, undefined, t210508, uint32_t(4)); });
(void)({ const Value t210509 = P15_95482; ({ const Value t210510[] = {e_95483, Value(0.9), TX(2629), Value(0.6)}; invoke(t210509, NM(204), SITE(139964), t210510, uint32_t(4)); }); });
(void)({ const Value t210511 = P15_95482; ({ const Value t210512[] = {e_95483, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(0.75), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t210511, NM(266), SITE(139965), t210512, uint32_t(4)); }); });
(void)({ const Value t210513 = P15_95482; ({ const Value t210514[] = {({ const Value t210515[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_4223, undefined, t210515, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(0.4), TX(267), Value(0.14)}), listed({Value(1.0), TX(267), Value(0.0)})})}; invoke(t210513, NM(1922), SITE(139966), t210514, uint32_t(4)); }); });
(void)({ const Value t210516[] = {P15_95482, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_4267, undefined, t210516, uint32_t(6)); });
(void)({ const Value t210517 = P15_95482; ({ const Value t210518[] = {({ const Value t210519[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_4223, undefined, t210519, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t210517, NM(202), SITE(139967), t210518, uint32_t(2)); }); });
(void)({ const Value t210520 = P15_95482; ({ const Value t210521[] = {({ const Value t210522[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_4223, undefined, t210522, uint32_t(5)); }), Value(1.6), TX(246), Value(0.9)}; invoke(t210520, NM(204), SITE(139968), t210521, uint32_t(4)); }); });
(void)({ const Value t210523 = P15_95482; ({ const Value t210524[] = {TX(9377), Value(1.6), TX(246), Value(0.9)}; invoke(t210523, NM(204), SITE(139969), t210524, uint32_t(4)); }); });
(void)({ const Value t210525 = P15_95482; ({ const Value t210526[] = {({ const Value t210527[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4222, undefined, t210527, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t210525, NM(202), SITE(139970), t210526, uint32_t(2)); }); });
(void)({ const Value t210528 = P15_95482; ({ const Value t210529[] = {({ const Value t210530[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4222, undefined, t210530, uint32_t(4)); }), Value(0.8), TX(267), Value(0.7)}; invoke(t210528, NM(204), SITE(139971), t210529, uint32_t(4)); }); });
(void)({ const Value t210531 = P15_95482; ({ const Value t210532[] = {({ const Value t210533[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_4224, undefined, t210533, uint32_t(3)); }), TX(2656)}; invoke(t210531, NM(127), SITE(139972), t210532, uint32_t(2)); }); });
(void)({ const Value t210534 = P15_95482; ({ const Value t210535[] = {({ const Value t210536[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_4224, undefined, t210536, uint32_t(3)); }), TX(246)}; invoke(t210534, NM(127), SITE(139973), t210535, uint32_t(2)); }); });
(void)({ const Value t210537 = P15_95482; ({ const Value t210538[] = {({ const Value t210539[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_4223, undefined, t210539, uint32_t(5)); }), TX(2655)}; invoke(t210537, NM(202), SITE(139974), t210538, uint32_t(2)); }); });
(void)({ const Value t210540 = P15_95482; ({ const Value t210541[] = {({ const Value t210542[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_4223, undefined, t210542, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t210540, NM(266), SITE(139975), t210541, uint32_t(4)); }); });
(void)({ const Value t210543 = P15_95482; ({ const Value t210544[] = {TX(9378), Value(0.7), TX(246), Value(0.7)}; invoke(t210543, NM(204), SITE(139976), t210544, uint32_t(4)); }); });
(void)({ const Value t210545 = P15_95482; ({ const Value t210546[] = {({ const Value t210547[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_4224, undefined, t210547, uint32_t(3)); }), TX(2656)}; invoke(t210545, NM(202), SITE(139977), t210546, uint32_t(2)); }); });
(void)({ const Value t210548 = P15_95482; ({ const Value t210549[] = {({ const Value t210550[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_4224, undefined, t210550, uint32_t(3)); }), TX(2656)}; invoke(t210548, NM(202), SITE(139978), t210549, uint32_t(2)); }); });
(void)f5054(P15_95482, 118.0, undefined);
return undefined;
}
// function 127456
Value w16193(const Call& c) { (void)c;   const Value P15_95961 = c.fn->held_()[0];   
return f5068(P15_95961, 138.0, 150.0, 80.0);
}
// nose 127574
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95981 = c[0]; 
(void)({ const Value t213330[] = {P15_95981, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4347, undefined, t213330, uint32_t(5)); });
(void)({ const Value t213331[] = {P15_95981, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4344, undefined, t213331, uint32_t(5)); });
(void)({ const Value t213332[] = {P15_95981, ({ const Value t213333[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_4223, undefined, t213333, uint32_t(4)); }), Value(function(w16208, "", 0, {P15_95981}, 2))}; call(G.inside9_4230, undefined, t213332, uint32_t(3)); });
for (Walk t213334(listed({Value(40.0), Value(84.0)})); t213334.next();) { Value x_95982 = t213334.now();
{
(void)({ const Value t213335 = P15_95981; ({ const Value t213336[] = {({ const Value t213337[] = {Value((num(x_95982) - 9.0)), Value(312.0), add(x_95982, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_4223, undefined, t213337, uint32_t(5)); }), TX(246)}; invoke(t213335, NM(127), SITE(140917), t213336, uint32_t(2)); }); });
(void)({ const Value t213338 = P15_95981; ({ const Value t213339[] = {({ const Value t213340[] = {Value((num(x_95982) - 7.0)), Value(313.4), add(x_95982, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_4223, undefined, t213340, uint32_t(5)); }), TX(1705)}; invoke(t213338, NM(127), SITE(140918), t213339, uint32_t(2)); }); });
}
}
return undefined;
}
// box6 127687
Value w16226(const Call& c) { (void)c;     Value x_96013 = c[0]; Value y_96014 = c[1]; Value w_96015 = c[2]; Value h4_96016 = c[3]; Value t213416 = c[4]; if (t213416.undef()) t213416 = Value(0.0); Value r_96017 = t213416; 
return glue({TX(264), add(Value((num(x_96013) - (num(w_96015) / 2.0))), r_96017), TX(1), Value((num(y_96014) - (num(h4_96016) / 2.0))), TX(2630), Value((num(w_96015) - (2.0 * num(r_96017)))), TX(2740), r_96017, TX(2741), r_96017, TX(1), r_96017, TX(2631), Value((num(h4_96016) - (2.0 * num(r_96017)))), TX(9549), r_96017, TX(235), Value((-num(r_96017))), TX(1), r_96017, TX(2630), Value(((2.0 * num(r_96017)) - num(w_96015))), TX(2740), Value((-num(r_96017))), TX(2741), Value((-num(r_96017))), TX(1), Value((-num(r_96017))), TX(2631), Value(((2.0 * num(r_96017)) - num(h4_96016))), TX(9549), Value((-num(r_96017))), TX(235), r_96017, TX(1), Value((-num(r_96017))), TX(266)});
}
// draw 128031
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96093 = c[0]; 
Value R5_96094 = ({ const Value t214134[] = {TX(9729)}; call(G.m_4355, undefined, t214134, uint32_t(1)); });
(void)({ const Value t214135 = P15_96093; ({ const Value t214136[] = {R5_96094, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t214135, NM(204), SITE(141189), t214136, uint32_t(4)); }); });
(void)({ const Value t214137 = P15_96093; ({ const Value t214138[] = {R5_96094, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t214137, NM(204), SITE(141190), t214138, uint32_t(4)); }); });
(void)({ const Value t214139 = P15_96093; ({ const Value t214140[] = {({ const Value t214141[] = {TX(9730)}; call(G.s_4354, undefined, t214141, uint32_t(1)); }), Value(3.5), TX(2634), Value(1.0)}; invoke(t214139, NM(204), SITE(141191), t214140, uint32_t(4)); }); });
(void)({ const Value t214142 = P15_96093; ({ const Value t214143[] = {({ const Value t214144[] = {TX(9731)}; call(G.s_4354, undefined, t214144, uint32_t(1)); }), TX(246)}; invoke(t214142, NM(202), SITE(141192), t214143, uint32_t(2)); }); });
{ double i_96096 = (-2.0);
for (; (i_96096 < 3.0); (i_96096 = (i_96096 + 1.0))) {
(void)({ const Value t214146 = P15_96093; ({ const Value t214147[] = {({ const Value t214148[] = {Value((i_96096 * 2.6)), Value((20.6 - (std::fabs(i_96096) * 0.2))), Value(0.5)}; call(G.ring4_4357, undefined, t214148, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t214146, NM(202), SITE(141193), t214147, uint32_t(3)); }); });
} }
(void)({ const Value t214149 = P15_96093; ({ const Value t214150[] = {({ const Value t214151[] = {TX(9732)}; call(G.s_4354, undefined, t214151, uint32_t(1)); }), TX(2634)}; invoke(t214149, NM(127), SITE(141194), t214150, uint32_t(2)); }); });
(void)({ const Value t214152 = P15_96093; ({ const Value t214153[] = {({ const Value t214154[] = {TX(9733)}; call(G.s_4354, undefined, t214154, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t214152, NM(202), SITE(141195), t214153, uint32_t(2)); }); });
(void)({ const Value t214155 = P15_96093; ({ const Value t214156[] = {TX(9734), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t214155, NM(204), SITE(141196), t214156, uint32_t(4)); }); });
Value H6_96095 = ({ const Value t214157[] = {TX(9735)}; call(G.m_4355, undefined, t214157, uint32_t(1)); });
(void)({ const Value t214158 = P15_96093; ({ const Value t214159[] = {H6_96095, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t214158, NM(202), SITE(141197), t214159, uint32_t(2)); }); });
(void)({ const Value t214160 = P15_96093; ({ const Value t214161[] = {H6_96095, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t214160, NM(266), SITE(141198), t214161, uint32_t(4)); }); });
(void)({ const Value t214162 = P15_96093; ({ const Value t214163[] = {H6_96095, Value(0.35), TX(246), Value(0.8)}; invoke(t214162, NM(204), SITE(141199), t214163, uint32_t(4)); }); });
(void)({ const Value t214164 = P15_96093; ({ const Value t214165[] = {({ const Value t214166[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4357, undefined, t214166, uint32_t(3)); }), TX(246)}; invoke(t214164, NM(202), SITE(141200), t214165, uint32_t(2)); }); });
(void)({ const Value t214167 = P15_96093; ({ const Value t214168[] = {({ const Value t214169[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4357, undefined, t214169, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t214167, NM(202), SITE(141201), t214168, uint32_t(3)); }); });
(void)({ const Value t214170 = P15_96093; ({ const Value t214171[] = {({ const Value t214172[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4357, undefined, t214172, uint32_t(3)); }), TX(46)}; invoke(t214170, NM(202), SITE(141202), t214171, uint32_t(2)); }); });
(void)({ const Value t214173 = P15_96093; ({ const Value t214174[] = {({ const Value t214175[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4357, undefined, t214175, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t214173, NM(204), SITE(141203), t214174, uint32_t(4)); }); });
(void)({ const Value t214176 = P15_96093; ({ const Value t214177[] = {({ const Value t214178[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4357, undefined, t214178, uint32_t(3)); }), TX(246)}; invoke(t214176, NM(202), SITE(141204), t214177, uint32_t(2)); }); });
(void)({ const Value t214179 = P15_96093; ({ const Value t214180[] = {({ const Value t214181[] = {TX(9736)}; call(G.s_4354, undefined, t214181, uint32_t(1)); }), TX(46)}; invoke(t214179, NM(202), SITE(141205), t214180, uint32_t(2)); }); });
(void)({ const Value t214182 = P15_96093; ({ const Value t214183[] = {({ const Value t214184[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box6_4358, undefined, t214184, uint32_t(5)); }), TX(246)}; invoke(t214182, NM(127), SITE(141206), t214183, uint32_t(2)); }); });
(void)({ const Value t214185 = P15_96093; ({ const Value t214186[] = {({ const Value t214187[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4357, undefined, t214187, uint32_t(3)); }), TX(2656)}; invoke(t214185, NM(202), SITE(141207), t214186, uint32_t(2)); }); });
return undefined;
}
// dash 128165
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96113 = c[0]; 
(void)({ const Value t214415 = P15_96113; ({ const Value t214416[] = {({ const Value t214417[] = {TX(9797)}; call(G.s_4354, undefined, t214417, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t214415, NM(202), SITE(141290), t214416, uint32_t(2)); }); });
(void)({ const Value t214418 = P15_96113; ({ const Value t214419[] = {({ const Value t214420[] = {TX(9798)}; call(G.s_4354, undefined, t214420, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t214418, NM(266), SITE(141291), t214419, uint32_t(4)); }); });
(void)({ const Value t214421 = P15_96113; ({ const Value t214422[] = {({ const Value t214423[] = {TX(9799)}; call(G.s_4354, undefined, t214423, uint32_t(1)); }), TX(246)}; invoke(t214421, NM(202), SITE(141292), t214422, uint32_t(2)); }); });
(void)({ const Value t214424 = P15_96113; ({ const Value t214425[] = {({ const Value t214426[] = {TX(9799)}; call(G.s_4354, undefined, t214426, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214424, NM(204), SITE(141293), t214425, uint32_t(4)); }); });
(void)({ const Value t214427 = P15_96113; ({ const Value t214428[] = {TX(9800), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t214427, NM(204), SITE(141294), t214428, uint32_t(4)); }); });
{ double y_96115 = (-29.4);
for (; (y_96115 > (-37.6)); (void)(y_96115 = (y_96115 - 1.9))) {
(void)({ const Value t214430 = P15_96113; ({ const Value t214431[] = {glue({TX(9801), Value(y_96115), TX(9802), Value((y_96115 - 0.1)), TX(9803)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t214430, NM(204), SITE(141295), t214431, uint32_t(4)); }); });
} }
(void)({ const Value t214432 = P15_96113; ({ const Value t214433[] = {({ const Value t214434[] = {TX(9804)}; call(G.s_4354, undefined, t214434, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214432, NM(202), SITE(141296), t214433, uint32_t(2)); }); });
(void)({ const Value t214435 = P15_96113; ({ const Value t214436[] = {({ const Value t214437[] = {TX(9805)}; call(G.s_4354, undefined, t214437, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t214435, NM(202), SITE(141297), t214436, uint32_t(2)); }); });
(void)({ const Value t214438 = P15_96113; ({ const Value t214439[] = {({ const Value t214440[] = {TX(9806)}; call(G.s_4354, undefined, t214440, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t214438, NM(202), SITE(141298), t214439, uint32_t(3)); }); });
(void)({ const Value t214441 = P15_96113; ({ const Value t214442[] = {({ const Value t214443[] = {TX(9807)}; call(G.s_4354, undefined, t214443, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t214441, NM(202), SITE(141299), t214442, uint32_t(2)); }); });
(void)({ const Value t214444 = P15_96113; ({ const Value t214445[] = {({ const Value t214446[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box6_4358, undefined, t214446, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t214444, NM(202), SITE(141300), t214445, uint32_t(2)); }); });
(void)({ const Value t214447 = P15_96113; ({ const Value t214448[] = {({ const Value t214449[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box6_4358, undefined, t214449, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t214447, NM(202), SITE(141301), t214448, uint32_t(2)); }); });
(void)({ const Value t214450 = P15_96113; ({ const Value t214451[] = {({ const Value t214452[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box6_4358, undefined, t214452, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t214450, NM(202), SITE(141302), t214451, uint32_t(2)); }); });
(void)({ const Value t214453 = P15_96113; ({ const Value t214454[] = {({ const Value t214455[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4357, undefined, t214455, uint32_t(3)); }), TX(246)}; invoke(t214453, NM(202), SITE(141303), t214454, uint32_t(2)); }); });
(void)({ const Value t214456 = P15_96113; ({ const Value t214457[] = {({ const Value t214458[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4357, undefined, t214458, uint32_t(3)); }), TX(246)}; invoke(t214456, NM(202), SITE(141304), t214457, uint32_t(2)); }); });
for (Walk t214459(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t214459.next();) { Value x_96116 = t214459.now();
{
(void)({ const Value t214460 = P15_96113; ({ const Value t214461[] = {({ const Value t214462[] = {x_96116, Value((-40.4)), Value(1.3)}; call(G.ring4_4357, undefined, t214462, uint32_t(3)); }), TX(246)}; invoke(t214460, NM(202), SITE(141305), t214461, uint32_t(2)); }); });
(void)({ const Value t214463 = P15_96113; ({ const Value t214464[] = {({ const Value t214465[] = {x_96116, Value((-40.4)), Value(1.3)}; call(G.ring4_4357, undefined, t214465, uint32_t(3)); }), Value(0.25), TX(2656), Value(0.7)}; invoke(t214463, NM(204), SITE(141306), t214464, uint32_t(4)); }); });
}
}
(void)({ const Value t214466 = P15_96113; ({ const Value t214467[] = {({ const Value t214468[] = {TX(9808)}; call(G.s_4354, undefined, t214468, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t214466, NM(204), SITE(141307), t214467, uint32_t(4)); }); });
Value H6_96114 = ({ const Value t214469[] = {TX(9809)}; call(G.s_4354, undefined, t214469, uint32_t(1)); });
(void)({ const Value t214470 = P15_96113; ({ const Value t214471[] = {H6_96114, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t214470, NM(202), SITE(141308), t214471, uint32_t(2)); }); });
(void)({ const Value t214472 = P15_96113; ({ const Value t214473[] = {H6_96114, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t214472, NM(266), SITE(141309), t214473, uint32_t(4)); }); });
(void)({ const Value t214474 = P15_96113; ({ const Value t214475[] = {({ const Value t214476[] = {TX(9810)}; call(G.s_4354, undefined, t214476, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214474, NM(202), SITE(141310), t214475, uint32_t(2)); }); });
(void)({ const Value t214477 = P15_96113; ({ const Value t214478[] = {({ const Value t214479[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4357, undefined, t214479, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t214477, NM(202), SITE(141311), t214478, uint32_t(2)); }); });
(void)({ const Value t214480 = P15_96113; ({ const Value t214481[] = {({ const Value t214482[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4357, undefined, t214482, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214480, NM(204), SITE(141312), t214481, uint32_t(4)); }); });
(void)({ const Value t214483 = P15_96113; ({ const Value t214484[] = {({ const Value t214485[] = {TX(9811)}; call(G.s_4354, undefined, t214485, uint32_t(1)); }), TX(246)}; invoke(t214483, NM(202), SITE(141313), t214484, uint32_t(2)); }); });
(void)({ const Value t214486 = P15_96113; ({ const Value t214487[] = {({ const Value t214488[] = {TX(9812)}; call(G.s_4354, undefined, t214488, uint32_t(1)); }), TX(246)}; invoke(t214486, NM(202), SITE(141314), t214487, uint32_t(2)); }); });
(void)({ const Value t214489 = P15_96113; ({ const Value t214490[] = {({ const Value t214491[] = {TX(9813)}; call(G.s_4354, undefined, t214491, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t214489, NM(202), SITE(141315), t214490, uint32_t(2)); }); });
return undefined;
}
// function 129853
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96580 = c[0]; 
Value a2_96581 = ({ const Value t217867[] = {s2_96580}; call(G.list2_4376, undefined, t217867, uint32_t(1)); }); Value m3_96582 = ({ const Value t217868[] = {a2_96581}; call(G.flip2_4378, undefined, t217868, uint32_t(1)); });
if (equal(element(element(m3_96582, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t217869 = m3_96582; invoke(t217869, NM(272), SITE(142484), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_96582, (num(lengthOf(m3_96582, SITE(142485))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t217870 = m3_96582; invoke(t217870, NM(223), SITE(142486), nullptr, uint32_t(0)); });
}
return ({ const Value t217871[] = {({ Arr* t217872 = array(2); spread(t217872, a2_96581); spread(t217872, m3_96582); Value{t217872}; }), Value(true)}; call(G.curve3_4377, undefined, t217871, uint32_t(2)); });
}
// ell 132285
Value w16412(const Call& c) { (void)c;     Value x_97145 = c[0]; Value y_97146 = c[1]; Value a2_97147 = c[2]; Value t222711 = c[3]; if (t222711.undef()) t222711 = a2_97147; Value b_97148 = t222711; 
return glue({TX(264), Value((num(x_97145) - num(a2_97147))), TX(1), y_97146, TX(9219), a2_97147, TX(1), b_97148, TX(2718), Value((2.0 * num(a2_97147))), TX(9220), a2_97147, TX(1), b_97148, TX(2718), Value(((-2.0) * num(a2_97147))), TX(6959)});
}
// pane7 132293
Value w16417(const Call& c) { (void)c;     Value P15_97172 = c[0]; Value frame5_97173 = c[1]; Value glass3_97174 = c[2]; Value y02_97175 = c[3]; Value y12_97176 = c[4]; 
(void)({ const Value t222725 = P15_97172; ({ const Value t222726[] = {frame5_97173, TX(246)}; invoke(t222725, NM(202), SITE(144099), t222726, uint32_t(2)); }); });
(void)({ const Value t222727 = P15_97172; ({ const Value t222728[] = {glass3_97174, y02_97175, y12_97176, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t222727, NM(266), SITE(144100), t222728, uint32_t(4)); }); });
return undefined;
}
// rear 133313
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97381 = c[0]; 
Value D10_97382 = ({ const Value t224372[] = {G.B22_4452}; call(G.sym_4430, undefined, t224372, uint32_t(1)); }); Value R5_97383 = ({ const Value t224373[] = {TX(11700)}; call(G.sym_4430, undefined, t224373, uint32_t(1)); });
(void)({ const Value t224374 = P15_97381; ({ const Value t224375[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t224374, NM(754), SITE(144763), t224375, uint32_t(3)); }); });
(void)({ const Value t224376[] = {P15_97381, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4436, undefined, t224376, uint32_t(4)); });
(void)({ const Value t224377 = P15_97381; ({ const Value t224378[] = {TX(11701), TX(2655)}; invoke(t224377, NM(202), SITE(144764), t224378, uint32_t(2)); }); });
(void)({ const Value t224379 = P15_97381; ({ const Value t224380[] = {({ const Value t224381[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4432, undefined, t224381, uint32_t(4)); }), TX(246)}; invoke(t224379, NM(202), SITE(144765), t224380, uint32_t(2)); }); });
(void)({ const Value t224382 = P15_97381; ({ const Value t224383[] = {D10_97382}; invoke(t224382, NM(202), SITE(144766), t224383, uint32_t(1)); }); });
(void)({ const Value t224384[] = {P15_97381, D10_97382, Value(86.0), Value(36.0), Value(182.0)}; call(G.round12_4434, undefined, t224384, uint32_t(5)); });
(void)({ const Value t224385[] = {P15_97381, D10_97382, Value(90.0), Value(112.0), Value(125.0), TX(293), Value(0.22)}; call(G.band6_4435, undefined, t224385, uint32_t(7)); });
(void)({ const Value t224386 = P15_97381; ({ const Value t224387[] = {R5_97383, TX(2685)}; invoke(t224386, NM(202), SITE(144767), t224387, uint32_t(2)); }); });
(void)({ const Value t224388 = P15_97381; ({ const Value t224389[] = {R5_97383, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t224388, NM(266), SITE(144768), t224389, uint32_t(4)); }); });
(void)({ const Value t224390 = P15_97381; ({ const Value t224391[] = {({ const Value t224392[] = {TX(11702)}; call(G.sym_4430, undefined, t224392, uint32_t(1)); })}; invoke(t224390, NM(202), SITE(144769), t224391, uint32_t(1)); }); });
(void)({ const Value t224393 = P15_97381; ({ const Value t224394[] = {({ const Value t224395[] = {TX(11702)}; call(G.sym_4430, undefined, t224395, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t224393, NM(266), SITE(144770), t224394, uint32_t(4)); }); });
Value m3_97384 = ({ const Value t224396[] = {TX(11703)}; call(G.sym_4430, undefined, t224396, uint32_t(1)); });
(void)({ const Value t224397 = P15_97381; ({ const Value t224398[] = {m3_97384, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(371), Value(0.7)}), listed({Value(0.25), TX(371), Value(0.1)}), listed({Value(0.7), TX(293), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t224397, NM(266), SITE(144771), t224398, uint32_t(4)); }); });
(void)({ const Value t224399 = P15_97381; ({ const Value t224400[] = {TX(11704), Value(0.45), TX(2629), Value(0.55)}; invoke(t224399, NM(204), SITE(144772), t224400, uint32_t(4)); }); });
(void)({ const Value t224401 = P15_97381; ({ const Value t224402[] = {TX(11705), Value(0.55), TX(2629), Value(0.85)}; invoke(t224401, NM(579), SITE(144773), t224402, uint32_t(4)); }); });
Value W9_97385 = TX(11706);
(void)({ const Value t224403[] = {P15_97381, W9_97385, TX(11707), Value(136.0), Value(172.0)}; call(G.pane7_4437, undefined, t224403, uint32_t(5)); });
(void)({ const Value t224404 = P15_97381; ({ const Value t224405[] = {W9_97385, Value(0.5), TX(2629), Value(0.7)}; invoke(t224404, NM(204), SITE(144774), t224405, uint32_t(4)); }); });
(void)({ const Value t224406 = P15_97381; ({ const Value t224407[] = {({ const Value t224408[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box8_4433, undefined, t224408, uint32_t(5)); }), TX(378)}; invoke(t224406, NM(202), SITE(144775), t224407, uint32_t(2)); }); });
(void)({ const Value t224409 = P15_97381; ({ const Value t224410[] = {({ const Value t224411[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box8_4433, undefined, t224411, uint32_t(5)); }), TX(2656), Value(0.8)}; invoke(t224409, NM(202), SITE(144776), t224410, uint32_t(3)); }); });
(void)({ const Value t224412 = P15_97381; ({ const Value t224413[] = {({ const Value t224414[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box8_4433, undefined, t224414, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t224412, NM(204), SITE(144777), t224413, uint32_t(4)); }); });
(void)({ const Value t224415 = P15_97381; ({ const Value t224416[] = {TX(11708), Value(0.5), TX(2629), Value(0.8)}; invoke(t224415, NM(579), SITE(144778), t224416, uint32_t(4)); }); });
Value N9_97386 = ({ const Value t224417[] = {TX(11709)}; call(G.sym_4430, undefined, t224417, uint32_t(1)); });
(void)({ const Value t224418 = P15_97381; ({ const Value t224419[] = {N9_97386, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.6), TX(371), Value(0.15)}), listed({Value(0.88), TX(1913), Value(0.55)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t224418, NM(266), SITE(144779), t224419, uint32_t(4)); }); });
(void)({ const Value t224420 = P15_97381; ({ const Value t224421[] = {TX(11710), Value(0.4), TX(371), Value(0.7)}; invoke(t224420, NM(204), SITE(144780), t224421, uint32_t(4)); }); });
(void)({ const Value t224422 = P15_97381; ({ const Value t224423[] = {TX(11711), Value(0.5), TX(293), Value(0.35)}; invoke(t224422, NM(204), SITE(144781), t224423, uint32_t(4)); }); });
(void)({ const Value t224424 = P15_97381; ({ const Value t224425[] = {({ const Value t224426[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box8_4433, undefined, t224426, uint32_t(5)); }), TX(2656)}; invoke(t224424, NM(202), SITE(144782), t224425, uint32_t(2)); }); });
(void)({ const Value t224427 = P15_97381; ({ const Value t224428[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t224427, NM(670), SITE(144783), t224428, uint32_t(4)); }); });
Value T6_97387 = TX(11712); Value t_97388 = TX(11713);
(void)({ const Value t224429 = P15_97381; ({ const Value t224430[] = {T6_97387, TX(2672)}; invoke(t224429, NM(127), SITE(144784), t224430, uint32_t(2)); }); });
(void)({ const Value t224431 = P15_97381; ({ const Value t224432[] = {T6_97387, Value(0.35), TX(2629), Value(0.7)}; invoke(t224431, NM(579), SITE(144785), t224432, uint32_t(4)); }); });
(void)({ const Value t224433 = P15_97381; ({ const Value t224434[] = {TX(47), t_97388, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t224433, NM(287), SITE(144786), t224434, uint32_t(3)); }); });
(void)({ const Value t224435 = P15_97381; ({ const Value t224436[] = {TX(1999), TX(11714), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t224435, NM(287), SITE(144787), t224436, uint32_t(3)); }); });
{ double x_97391 = 59.0;
for (; (x_97391 < 67.6); (void)(x_97391 = (x_97391 + 1.3))) {
(void)({ const Value t224438 = P15_97381; ({ const Value t224439[] = {glue({TX(264), Value(x_97391), TX(11715), Value(x_97391), TX(1), Value((77.8 - (Jpow(std::fabs((x_97391 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(9213), Value(0.7)}; invoke(t224438, NM(579), SITE(144788), t224439, uint32_t(4)); }); });
} }
Value V5_97389 = ({ const Value t224440[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box8_4433, undefined, t224440, uint32_t(5)); });
(void)({ const Value t224441 = P15_97381; ({ const Value t224442[] = {V5_97389, TX(2672)}; invoke(t224441, NM(127), SITE(144789), t224442, uint32_t(2)); }); });
(void)({ const Value t224443 = P15_97381; ({ const Value t224444[] = {V5_97389, Value(0.35), TX(2629), Value(0.7)}; invoke(t224443, NM(579), SITE(144790), t224444, uint32_t(4)); }); });
(void)({ const Value t224445 = P15_97381; ({ const Value t224446[] = {TX(2648), ({ const Value t224447[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box8_4433, undefined, t224447, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t224445, NM(287), SITE(144791), t224446, uint32_t(3)); }); });
{ double x_97392 = 59.6;
for (; (x_97392 < 67.0); (void)(x_97392 = (x_97392 + 1.2))) {
(void)({ const Value t224449 = P15_97381; ({ const Value t224450[] = {glue({TX(264), Value(x_97392), TX(11716)}), Value(0.25), TX(2656), Value(0.6)}; invoke(t224449, NM(579), SITE(144792), t224450, uint32_t(4)); }); });
} }
Value K2_97390 = ({ const Value t224451[] = {TX(11717)}; call(G.sym_4430, undefined, t224451, uint32_t(1)); });
(void)({ const Value t224452 = P15_97381; ({ const Value t224453[] = {K2_97390, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t224452, NM(202), SITE(144793), t224453, uint32_t(2)); }); });
(void)({ const Value t224454 = P15_97381; ({ const Value t224455[] = {K2_97390, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2629), Value(0.6)}), listed({Value(0.25), TX(2629), Value(0.22)}), listed({Value(0.5), TX(267), Value(0.1)}), listed({Value(0.66), TX(267), Value(0.5)}), listed({Value(0.8), TX(2629), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t224454, NM(266), SITE(144794), t224455, uint32_t(4)); }); });
(void)({ const Value t224456 = P15_97381; ({ const Value t224457[] = {K2_97390, Value(0.4), TX(2629), Value(0.7)}; invoke(t224456, NM(204), SITE(144795), t224457, uint32_t(4)); }); });
return undefined;
}
// bonnet 134025
Value w16503(const Call& c) { (void)c;     Value P15_97644 = c[0]; 
Value d_97645 = TX(11941);
(void)({ const Value t225629 = P15_97644; ({ const Value t225630[] = {d_97645, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t225629, NM(266), SITE(145265), t225630, uint32_t(4)); }); });
(void)({ const Value t225631 = P15_97644; ({ const Value t225632[] = {TX(11942), Value(0.5), TX(2629), Value(0.5)}; invoke(t225631, NM(204), SITE(145266), t225632, uint32_t(4)); }); });
(void)({ const Value t225633 = P15_97644; ({ const Value t225634[] = {TX(11943), Value(0.5), TX(2629), Value(0.5)}; invoke(t225633, NM(204), SITE(145267), t225634, uint32_t(4)); }); });
return undefined;
}
// bonnet 136231
Value w16589(const Call& c) { (void)c;     Value P15_98179 = c[0]; 
Value N9_98180 = TX(12705); Value T6_98181 = ({ const Value t229372 = N9_98180; ({ const Value t229373[] = {Value(0.0), Value((-2.0))}; invoke(t229372, NM(232), SITE(146721), t229373, uint32_t(2)); }); });
(void)({ const Value t229374 = P15_98179; ({ const Value t229375[] = {N9_98180, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t229374, NM(266), SITE(146722), t229375, uint32_t(4)); }); });
(void)({ const Value t229376 = P15_98179; ({ const Value t229377[] = {T6_98181, Value(0.4), TX(2629), Value(0.6)}; invoke(t229376, NM(204), SITE(146723), t229377, uint32_t(4)); }); });
(void)({ const Value t229378 = P15_98179; ({ const Value t229379[] = {TX(12706), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229378, NM(266), SITE(146724), t229379, uint32_t(4)); }); });
(void)({ const Value t229380 = P15_98179; ({ const Value t229381[] = {TX(12707), Value(0.8), TX(371), Value(0.4)}; invoke(t229380, NM(204), SITE(146725), t229381, uint32_t(4)); }); });
for (Walk t229382(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t229382.next();) { const Value t229383 = listOf(t229382.now()); Value a2_98182 = element(t229383, 0.0); Value b_98183 = element(t229383, 1.0);
{ double i_98184 = 0.0;
for (; (i_98184 < 5.0); (i_98184 = (i_98184 + 1.0))) {
(void)({ const Value t229385 = P15_98179; ({ const Value t229386[] = {glue({TX(264), Value((num(a2_98182) - (6.0 * num(b_98183)))), TX(1), Value(((-12.4) - (i_98184 * 0.7))), TX(245), add(a2_98182, Value((9.0 * num(b_98183)))), TX(1), Value(((-12.6) - (i_98184 * 0.7)))}), Value(0.35), TX(371), Value(0.85)}; invoke(t229385, NM(204), SITE(146726), t229386, uint32_t(4)); }); });
} }
}
for (Walk t229387(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t229387.next();) { Value x_98185 = t229387.now();
(void)({ const Value t229388 = P15_98179; ({ const Value t229389[] = {glue({TX(264), x_98185, TX(12708), Value((num(x_98185) - 19.0)), TX(12709)}), Value(0.7), TX(2672), Value(0.95)}; invoke(t229388, NM(204), SITE(146727), t229389, uint32_t(4)); }); });
}
return undefined;
}
// dash 137544
Value w16629(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98519 = c[0]; 
(void)({ const Value t231718 = P15_98519; ({ const Value t231719[] = {({ const Value t231720[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box7_4384, undefined, t231720, uint32_t(5)); }), TX(246)}; invoke(t231718, NM(202), SITE(147612), t231719, uint32_t(2)); }); });
(void)({ const Value t231721 = P15_98519; ({ const Value t231722[] = {({ const Value t231723[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box7_4384, undefined, t231723, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t231721, NM(266), SITE(147613), t231722, uint32_t(4)); }); });
(void)({ const Value t231724 = P15_98519; ({ const Value t231725[] = {({ const Value t231726[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box7_4384, undefined, t231726, uint32_t(4)); }), TX(246)}; invoke(t231724, NM(202), SITE(147614), t231725, uint32_t(2)); }); });
Value d_98520 = ({ const Value t231727[] = {TX(13161)}; call(G.shut_4381, undefined, t231727, uint32_t(1)); });
(void)({ const Value t231728 = P15_98519; ({ const Value t231729[] = {d_98520, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t231728, NM(202), SITE(147615), t231729, uint32_t(2)); }); });
(void)({ const Value t231730 = P15_98519; ({ const Value t231731[] = {d_98520, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t231730, NM(266), SITE(147616), t231731, uint32_t(4)); }); });
Value w_98521 = ({ const Value t231732[] = {TX(13162)}; call(G.shut_4381, undefined, t231732, uint32_t(1)); });
(void)({ const Value t231733 = P15_98519; ({ const Value t231734[] = {w_98521, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t231733, NM(266), SITE(147617), t231734, uint32_t(4)); }); });
{ double x_98522 = 34.0;
for (; (x_98522 < 128.0); (void)(x_98522 = (x_98522 + 3.0))) {
(void)({ const Value t231736 = P15_98519; ({ const Value t231737[] = {glue({TX(264), Value(x_98522), TX(13163)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t231736, NM(204), SITE(147618), t231737, uint32_t(4)); }); });
} }
for (Walk t231738(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t231738.next();) { Value y_98523 = t231738.now();
(void)({ const Value t231739 = P15_98519; ({ const Value t231740[] = {glue({TX(12587), y_98523, TX(13164), Value((num(y_98523) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t231739, NM(204), SITE(147619), t231740, uint32_t(4)); }); });
}
(void)({ const Value t231741 = P15_98519; ({ const Value t231742[] = {({ const Value t231743[] = {TX(13165)}; call(G.run4_4382, undefined, t231743, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t231741, NM(204), SITE(147620), t231742, uint32_t(4)); }); });
(void)({ const Value t231744 = P15_98519; ({ const Value t231745[] = {({ const Value t231746[] = {TX(13166)}; call(G.shut_4381, undefined, t231746, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t231744, NM(266), SITE(147621), t231745, uint32_t(4)); }); });
(void)({ const Value t231747 = P15_98519; ({ const Value t231748[] = {({ const Value t231749[] = {TX(13167)}; call(G.shut_4381, undefined, t231749, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t231747, NM(266), SITE(147622), t231748, uint32_t(4)); }); });
(void)({ const Value t231750 = P15_98519; ({ const Value t231751[] = {({ const Value t231752[] = {TX(13168)}; call(G.run4_4382, undefined, t231752, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t231750, NM(204), SITE(147623), t231751, uint32_t(4)); }); });
(void)({ const Value t231753 = P15_98519; ({ const Value t231754[] = {({ const Value t231755[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box7_4384, undefined, t231755, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t231753, NM(202), SITE(147624), t231754, uint32_t(2)); }); });
(void)({ const Value t231756 = P15_98519; ({ const Value t231757[] = {({ const Value t231758[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box7_4384, undefined, t231758, uint32_t(5)); }), Value(0.4), TX(2672), Value(0.7)}; invoke(t231756, NM(204), SITE(147625), t231757, uint32_t(4)); }); });
(void)({ const Value t231759 = P15_98519; ({ const Value t231760[] = {({ const Value t231761[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box7_4384, undefined, t231761, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t231759, NM(202), SITE(147626), t231760, uint32_t(2)); }); });
for (Walk t231762(listed({Value(39.3), Value(52.7)})); t231762.next();) { Value x_98524 = t231762.now();
{
(void)({ const Value t231763 = P15_98519; ({ const Value t231764[] = {({ const Value t231765[] = {x_98524, Value((-35.8)), Value(1.5)}; call(G.ov4_4383, undefined, t231765, uint32_t(3)); }), TX(2672)}; invoke(t231763, NM(202), SITE(147627), t231764, uint32_t(2)); }); });
(void)({ const Value t231766 = P15_98519; ({ const Value t231767[] = {({ const Value t231768[] = {x_98524, Value((-35.8)), Value(0.7)}; call(G.ov4_4383, undefined, t231768, uint32_t(3)); }), TX(246)}; invoke(t231766, NM(202), SITE(147628), t231767, uint32_t(2)); }); });
}
}
(void)({ const Value t231769 = P15_98519; ({ const Value t231770[] = {({ const Value t231771[] = {TX(13169)}; call(G.shut_4381, undefined, t231771, uint32_t(1)); }), Value(0.4), TX(246), Value(0.9)}; invoke(t231769, NM(204), SITE(147629), t231770, uint32_t(4)); }); });
(void)({ const Value t231772 = P15_98519; ({ const Value t231773[] = {({ const Value t231774[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4384, undefined, t231774, uint32_t(5)); }), TX(2672), Value(0.8)}; invoke(t231772, NM(202), SITE(147630), t231773, uint32_t(3)); }); });
(void)({ const Value t231775[] = {P15_98519, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4392, undefined, t231775, uint32_t(7)); });
for (Walk t231776(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t231776.next();) { const Value t231777 = listOf(t231776.now()); Value x_98525 = element(t231777, 0.0); Value c2_98526 = element(t231777, 1.0);
{
(void)({ const Value t231778 = P15_98519; ({ const Value t231779[] = {({ const Value t231780[] = {x_98525, Value((-39.4)), Value(1.7)}; call(G.ov4_4383, undefined, t231780, uint32_t(3)); }), TX(246)}; invoke(t231778, NM(202), SITE(147631), t231779, uint32_t(2)); }); });
(void)({ const Value t231781 = P15_98519; ({ const Value t231782[] = {({ const Value t231783[] = {x_98525, Value((-39.4)), Value(1.3)}; call(G.ov4_4383, undefined, t231783, uint32_t(3)); }), c2_98526}; invoke(t231781, NM(202), SITE(147632), t231782, uint32_t(2)); }); });
(void)({ const Value t231784 = P15_98519; ({ const Value t231785[] = {({ const Value t231786[] = {Value((num(x_98525) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_4383, undefined, t231786, uint32_t(3)); }), TX(267), Value(0.35)}; invoke(t231784, NM(202), SITE(147633), t231785, uint32_t(3)); }); });
}
}
(void)({ const Value t231787 = P15_98519; ({ const Value t231788[] = {({ const Value t231789[] = {TX(13170)}; call(G.run4_4382, undefined, t231789, uint32_t(1)); }), Value(1.3), TX(2655), Value(1.0)}; invoke(t231787, NM(204), SITE(147634), t231788, uint32_t(4)); }); });
(void)({ const Value t231790 = P15_98519; ({ const Value t231791[] = {({ const Value t231792[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_4383, undefined, t231792, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t231790, NM(202), SITE(147635), t231791, uint32_t(2)); }); });
(void)({ const Value t231793 = P15_98519; ({ const Value t231794[] = {({ const Value t231795[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_4383, undefined, t231795, uint32_t(3)); }), TX(267), Value(0.3)}; invoke(t231793, NM(202), SITE(147636), t231794, uint32_t(3)); }); });
return undefined;
}
// draw 139603
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99276 = c[0]; Value L5_99277 = c[1]; Value X_99278 = c[2]; 
double y_99279 = (num(L5_99277) - 9.0); Value q2_99280 = ({ const Value t235629[] = {Value((num(L5_99277) - 20.0))}; call(X_99278, undefined, t235629, uint32_t(1)); }); double a2_99281 = (num(q2_99280) * 0.44); double b_99282 = (num(({ const Value t235630[] = {Value(4.0)}; call(X_99278, undefined, t235630, uint32_t(1)); })) * 0.82); double c2_99283 = (num(({ const Value t235631[] = {Value((num(L5_99277) - 36.0))}; call(X_99278, undefined, t235631, uint32_t(1)); })) * 0.84);
(void)f16761(0.0, 0.7, TX(246), 0.85, P15_99276, b_99282, c2_99283, L5_99277, a2_99281, y_99279);
if (truthy(get(get(P15_99276, NM(143), SITE(148839)), NM(409), SITE(148840)))) {
(void)f16761(0.55, 0.3, TX(267), (truthy(({ const Value t235632[] = {P15_99276}; call(G.pale_4554, undefined, t235632, uint32_t(1)); })) ? 0.5 : 0.26), P15_99276, b_99282, c2_99283, L5_99277, a2_99281, y_99279);
}
(void)({ const Value t235633[] = {P15_99276, ({ const Value t235634[] = {Value((b_99282 * 0.7)), Value(0.0), Value((a2_99281 * 1.02)), Value((y_99279 - 3.0)), Value(1.0)}; call(G.between4_4564, undefined, t235634, uint32_t(5)); }), Value(0.0), Value(y_99279), Value(0.06)}; call(G.raise_4556, undefined, t235633, uint32_t(5)); });
(void)({ const Value t235635[] = {P15_99276, ({ const Value t235636[] = {Value((b_99282 * 0.7)), Value(0.0), Value((a2_99281 * 1.02)), Value((y_99279 - 3.0)), Value(1.0)}; call(G.two8_4562, undefined, t235636, uint32_t(5)); }), Value(0.3)}; call(G.fold_4555, undefined, t235635, uint32_t(3)); });
(void)({ const Value t235637[] = {P15_99276, Value(a2_99281), Value((num(q2_99280) * 0.84)), Value((num(L5_99277) - 34.0)), Value((num(L5_99277) - 10.0))}; call(G.lid4_4560, undefined, t235637, uint32_t(5)); });
(void)({ const Value t235638[] = {P15_99276, Value((b_99282 * 0.34)), Value(13.0)}; call(G.jets_4561, undefined, t235638, uint32_t(3)); });
return undefined;
}
// turn7 139791
Value f16815(double a3_99489, Value b2_99490, Value z_99491, Value d_99482, double C7_99483, double S37_99484) { 
return listed({Value((num(d_99482) * ((26.0 + (a3_99489 * C7_99483)) + (num(b2_99490) * S37_99484)))), Value(((101.0 - (a3_99489 * S37_99484)) + (num(b2_99490) * C7_99483))), z_99491});
}
// nobody 139957
Value w16835(const Call& c) { Globals& G = *now_; (void)c;     Value o_99582 = c[0]; 
return ({ const bool t236082 = !!truthy(get(o_99582, NM(757), SITE(149028))); !t236082 ? Value(t236082) : ({ const Value t236081 = ({ const bool t236079 = !!truthy(get(o_99582, NM(1505), SITE(149029))); t236079 ? Value(t236079) : ({ const Value t236078[] = {get(o_99582, NM(164), SITE(149030))}; call(G.manned_1085, undefined, t236078, uint32_t(1)); }); }); truthy(t236081) ? t236081 : Value(({ Value t236080 = get(o_99582, NM(164), SITE(149031)); isIn(t236080, G.CLOSED_971); })); }); });
}
// at 140056
Value w16851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99625 = c[0]; 
if (truthy(({ const Value t236196 = get(q2_99625, NM(2603), SITE(149155)); !truthy(t236196) ? t236196 : Value(({ Value t236195 = element(get(q2_99625, NM(2603), SITE(149156)), 0.0); !equal(t236195, get(self, NM(1941), SITE(149157))); })); }))) {
{
(void)({ const Value t236197 = element(get(q2_99625, NM(2603), SITE(149158)), 0.0); set(self, NM(1941), t236197, SITE(149159)); t236197; });
(void)({ const Value t236198 = get(self, NM(1443), SITE(149160)); ({ const Value t236199[] = {element(get(q2_99625, NM(2603), SITE(149161)), 1.0)}; invoke(t236198, NM(2603), SITE(149162), t236199, uint32_t(1)); }); });
(void)({ Value t236201; t236201 = ({ const Value t236202 = get(self, NM(2161), SITE(149163)); if (t236202.none()) goto L236200; invoke(t236202, NM(1084), SITE(149164), nullptr, uint32_t(0)); }); L236200: t236201; });
(void)({ const Value t236203 = null; set(self, NM(2161), t236203, SITE(149165)); t236203; });
(void)({ const Value t236204 = construct(global(NM(439), SITE(149166)), nullptr, uint32_t(0)); set(self, NM(2282), t236204, SITE(149167)); t236204; });
}
}
(void)({ const Value t236205 = q2_99625; set(self, NM(763), t236205, SITE(149168)); t236205; });
if (truthy(({ const Value t236206 = get(q2_99625, NM(151), SITE(149169)); !truthy(t236206) ? t236206 : Value(!truthy(get(self, NM(125), SITE(149170)))); }))) {
(void)({ const Value t236207 = self; ({ const Value t236208[] = {q2_99625}; invoke(t236207, NM(531), SITE(149171), t236208, uint32_t(1)); }); });
}
return undefined;
}
// skyJob 140171
Value w16861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99667 = c[0]; 
(void)({ const Value t236365 = made(SHAPE(2324), {get(q2_99667, NM(146), SITE(149389)), ({ const Value t236363 = get(self, NM(347), SITE(149390)); ({ const Value t236364[] = {q2_99667}; invoke(t236363, NM(3451), SITE(149391), t236364, uint32_t(1)); }); })}); set(self, NM(2092), t236365, SITE(149392)); t236365; });
return undefined;
}
// widthOf 140461
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99746 = c[0]; 
Value w_99747 = ({ const Value t236719 = G.wide3_4603; ({ const Value t236720[] = {s2_99746}; invoke(t236719, NM(197), SITE(149739), t236720, uint32_t(1)); }); });
if (({ Value t236721 = w_99747; equal(t236721, ({ 0.0; undefined; })); })) {
{
(void)({ Value t236722 = G.ruler_4602; if (!truthy(t236722)) { t236722 = ({ const Value t236725 = ({ const Value t236723 = global(NM(5), SITE(149740)); ({ const Value t236724[] = {TX(19)}; invoke(t236723, NM(41), SITE(149741), t236724, uint32_t(1)); }); }); ({ const Value t236726[] = {TX(20)}; invoke(t236725, NM(43), SITE(149742), t236726, uint32_t(1)); }); }); G.ruler_4602 = t236722; } t236722; });
(void)({ const Value t236727 = TX(13740); set(G.ruler_4602, NM(26), t236727, SITE(149743)); t236727; });
(void)({ const Value t236728 = G.wide3_4603; ({ const Value t236729[] = {s2_99746, (w_99747 = get(({ const Value t236730 = G.ruler_4602; ({ const Value t236731[] = {s2_99746}; invoke(t236730, NM(28), SITE(149744), t236731, uint32_t(1)); }); }), NM(29), SITE(149745)))}; invoke(t236728, NM(200), SITE(149746), t236729, uint32_t(2)); }); });
}
}
return w_99747;
}
// function 140529
Value w16891(const Call& c) { (void)c;     Value q2_99751 = c[0]; 
return element(q2_99751, 0.0);
}
// able 140546
Value w16904(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4933;
}
// gates 140945
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_100063 = get(self, NM(1497), SITE(150272)); Value gl_100064 = get(self, NM(339), SITE(150273)); Value s2_100065 = get(A3_100063, NM(1269), SITE(150274)); Value w_100066 = get(self, NM(4), SITE(150275)); Value l_100067 = ({ const Value t237339 = ({ const Value t237337 = ({ const Value t237336[] = {w_100066, Value((num(s2_100065) - 40.0)), add(s2_100065, Value(1500.0))}; call(G.locksNear_3122, undefined, t237336, uint32_t(3)); }); ({ const Value t237338[] = {Value(function(w16958, "", 2, {}, 2))}; invoke(t237337, NM(68), SITE(150276), t237338, uint32_t(1)); }); }); set(self, NM(75), t237339, SITE(150277)); t237339; });
if (!truthy(lengthOf(l_100067, SITE(150278)))) {
return undefined;
}
Value t_100068 = ({ const Value t237340 = self; invoke(t237340, NM(1228), SITE(150279), nullptr, uint32_t(0)); }); Value v_100069 = get(self, NM(1152), SITE(150280));
Box* n3_100070 = box(Value(0.0));

double paints_100072 = 0.0;
for (Walk t237341(l_100067); t237341.next();) { Value q2_100087 = t237341.now();
{
Value S37_100088 = ({ const Value t237342[] = {w_100066, q2_100087}; call(G.lockState_3129, undefined, t237342, uint32_t(2)); }); double jr_100089 = ((30.0 - num(({ const Value t237343[] = {({ const Value t237344 = w_100066; ({ const Value t237345[] = {get(q2_100087, NM(126), SITE(150281))}; invoke(t237344, NM(147), SITE(150282), t237345, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t237343, uint32_t(1)); }))) + 0.7); double jl_100090 = (-7.7); double T6_100091 = 0.27; bool first4_100092 = equal(q2_100087, ({ const Value t237346 = l_100067; ({ const Value t237347[] = {Value((-1.0))}; invoke(t237346, NM(54), SITE(150283), t237347, uint32_t(1)); }); }));
if ((first4_100092 && ((num(get(q2_100087, NM(126), SITE(150284))) - num(s2_100065)) < 500.0))) {
{
if (({ Value t237348 = get(self, NM(329), SITE(150285)); !equal(t237348, get(q2_100087, NM(50), SITE(150286))); })) {
{
(void)({ const Value t237349 = get(q2_100087, NM(50), SITE(150287)); set(self, NM(329), t237349, SITE(150288)); t237349; });
(void)({ const Value t237350 = get(self, NM(261), SITE(150289)); invoke(t237350, NM(199), SITE(150290), nullptr, uint32_t(0)); });
}
}
Value all6_100093 = ({ const Value t237352 = self; Value t237351 = get(t237352, NM(1546), SITE(150291)); if (!truthy(t237351)) { t237351 = construct(global(NM(439), SITE(150293)), nullptr, uint32_t(0)); set(t237352, NM(1546), t237351, SITE(150292)); } t237351; });
Value list5_100094 = ({ const Value t237353 = all6_100093; ({ const Value t237354[] = {get(q2_100087, NM(50), SITE(150294))}; invoke(t237353, NM(197), SITE(150295), t237354, uint32_t(1)); }); });
if (!truthy(list5_100094)) {
{
(void)({ const Value t237355 = all6_100093; invoke(t237355, NM(199), SITE(150296), nullptr, uint32_t(0)); });
(void)({ const Value t237356 = all6_100093; ({ const Value t237357[] = {get(q2_100087, NM(50), SITE(150297)), (list5_100094 = ({ const Value t237358 = f3613(q2_100087); ({ const Value t237359[] = {Value(function(w16960, "", 1, {}, 2))}; invoke(t237358, NM(53), SITE(150298), t237359, uint32_t(1)); }); }))}; invoke(t237356, NM(200), SITE(150299), t237357, uint32_t(2)); }); });
}
}
for (Walk t237360(list5_100094); t237360.next();) { Value e_100096 = t237360.now();
{
if (({ Value t237361 = get(e_100096, NM(114), SITE(150300)); less(t237361, Value((num(s2_100065) - 30.0)), 0); })) {
continue;
}
double col_100097 = (equal(get(e_100096, NM(164), SITE(150301)), TX(2305)) ? 0.0 : 1.0); Value box11_100098 = ({ Value t237362 = G.BOARD3_3314; element(t237362, get(e_100096, NM(164), SITE(150302))); }); double W9_100099 = 512.0; double H6_100100 = 176.0; Value word4_100101 = ({ const Value t237363[] = {q2_100087, S37_100088, get(e_100096, NM(141), SITE(150303)), get(e_100096, NM(164), SITE(150304)), get(A3_100063, NM(1250), SITE(150305))}; call(G.boardWord_3315, undefined, t237363, uint32_t(5)); }); Value id_100102 = ({ Value t237364 = get(e_100096, NM(164), SITE(150306)); add(t237364, get(e_100096, NM(141), SITE(150307))); }); double d_100103 = std::fabs((num(get(e_100096, NM(114), SITE(150308))) - num(s2_100065)));
if ((!equal(({ const Value t237365 = get(self, NM(261), SITE(150309)); ({ const Value t237366[] = {id_100102}; invoke(t237365, NM(197), SITE(150310), t237366, uint32_t(1)); }); }), word4_100101) && (!truthy(({ const Value t237367 = get(self, NM(261), SITE(150311)); ({ const Value t237368[] = {id_100102}; invoke(t237367, NM(58), SITE(150312), t237368, uint32_t(1)); }); })) || (((paints_100072 < 2.0) && (d_100103 < 160.0)) && ({ double t237369 = Jmod(num(get(A3_100063, NM(146), SITE(150313))), 4.0); (t237369 == double(i32(num(get(e_100096, NM(141), SITE(150314)))) & i32(3.0))); }))))) {
{
(void)({ const Value t237370 = get(self, NM(261), SITE(150315)); ({ const Value t237371[] = {id_100102, word4_100101}; invoke(t237370, NM(200), SITE(150316), t237371, uint32_t(2)); }); });
(paints_100072 = (paints_100072 + 1.0));
Value c2_100113 = get(self, NM(160), SITE(150317));
(void)({ const double t237372 = W9_100099; set(get(c2_100113, NM(1419), SITE(150318)), NM(29), Value(t237372), SITE(150319)); t237372; });
(void)({ const double t237373 = H6_100100; set(get(c2_100113, NM(1419), SITE(150320)), NM(42), Value(t237373), SITE(150321)); t237373; });
(void)({ const Value t237374 = c2_100113; ({ const Value t237375[] = {Value((W9_100099 / ({ Value t237376 = element(box11_100098, 2.0); (num(t237376) - num(element(box11_100098, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_100100) / ({ Value t237377 = element(box11_100098, 3.0); (num(t237377) - num(element(box11_100098, 1.0))); }))), Value(({ double t237379 = ((-num(element(box11_100098, 0.0))) * W9_100099); (t237379 / ({ Value t237378 = element(box11_100098, 2.0); (num(t237378) - num(element(box11_100098, 0.0))); })); })), Value(({ double t237381 = (num(element(box11_100098, 3.0)) * H6_100100); (t237381 / ({ Value t237380 = element(box11_100098, 3.0); (num(t237380) - num(element(box11_100098, 1.0))); })); }))}; invoke(t237374, NM(577), SITE(150322), t237375, uint32_t(6)); }); });
(void)({ Value t237383 = ({ const Value t237382[] = {c2_100113, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3166, t237382, uint32_t(3)); }); Value t237384 = get(e_100096, NM(141), SITE(150323)); Value t237385 = get(e_100096, NM(164), SITE(150324)); f3620(t237383, w_100066, q2_100087, S37_100088, t237384, t237385, get(A3_100063, NM(1250), SITE(150325))); });
(void)({ const Value t237386 = gl_100064; ({ const Value t237387[] = {t_100068, get(c2_100113, NM(1419), SITE(150326)), Value((col_100097 * 512.0)), Value((num(get(e_100096, NM(141), SITE(150327))) * 184.0)), Value(false)}; invoke(t237386, NM(182), SITE(150328), t237387, uint32_t(5)); }); });
(void)({ const bool t237388 = true; set(self, NM(2536), Value(t237388), SITE(150329)); t237388; });
}
}
double u0_100104 = (((col_100097 * 512.0) + 1.0) / 1024.0); double u1_100105 = (((col_100097 * 512.0) + 511.0) / 1024.0); double v0_100106 = (((num(get(e_100096, NM(141), SITE(150330))) * 184.0) + 175.0) / 1024.0); double v1_100107 = (((num(get(e_100096, NM(141), SITE(150331))) * 184.0) + 1.0) / 1024.0); double k_100108 = (num(get(e_100096, NM(957), SITE(150332))) / 12.0); Value a2_100109 = ({ Value t237389 = get(e_100096, NM(114), SITE(150333)); add(t237389, Value((num(element(box11_100098, 0.0)) * k_100108))); }); Value b_100110 = ({ Value t237390 = get(e_100096, NM(114), SITE(150334)); add(t237390, Value((num(element(box11_100098, 2.0)) * k_100108))); });
(void)({ Value t237399 = ({ const Value t237391 = self; ({ const Value t237392[] = {a2_100109, Value((jl_100090 - 0.46)), element(box11_100098, 1.0)}; invoke(t237391, NM(54), SITE(150335), t237392, uint32_t(3)); }); }); Value t237400 = ({ const Value t237393 = self; ({ const Value t237394[] = {b_100110, Value((jl_100090 - 0.46)), element(box11_100098, 1.0)}; invoke(t237393, NM(54), SITE(150336), t237394, uint32_t(3)); }); }); Value t237401 = ({ const Value t237395 = self; ({ const Value t237396[] = {b_100110, Value((jl_100090 - 0.46)), element(box11_100098, 3.0)}; invoke(t237395, NM(54), SITE(150337), t237396, uint32_t(3)); }); }); f16959(t237399, t237400, t237401, ({ const Value t237397 = self; ({ const Value t237398[] = {a2_100109, Value((jl_100090 - 0.46)), element(box11_100098, 3.0)}; invoke(t237397, NM(54), SITE(150338), t237398, uint32_t(3)); }); }), u0_100104, v0_100106, u1_100105, v1_100107, 0.96, n3_100070, v_100069); });
double a22_100111 = ({ Value t237402 = get(e_100096, NM(114), SITE(150339)); (num(t237402) - (num(element(box11_100098, 2.0)) * k_100108)); }); double b2_100112 = ({ Value t237403 = get(e_100096, NM(114), SITE(150340)); (num(t237403) - (num(element(box11_100098, 0.0)) * k_100108)); });
(void)({ Value t237412 = ({ const Value t237404 = self; ({ const Value t237405[] = {Value(b2_100112), Value((jr_100089 + 0.46)), element(box11_100098, 1.0)}; invoke(t237404, NM(54), SITE(150341), t237405, uint32_t(3)); }); }); Value t237413 = ({ const Value t237406 = self; ({ const Value t237407[] = {Value(a22_100111), Value((jr_100089 + 0.46)), element(box11_100098, 1.0)}; invoke(t237406, NM(54), SITE(150342), t237407, uint32_t(3)); }); }); Value t237414 = ({ const Value t237408 = self; ({ const Value t237409[] = {Value(a22_100111), Value((jr_100089 + 0.46)), element(box11_100098, 3.0)}; invoke(t237408, NM(54), SITE(150343), t237409, uint32_t(3)); }); }); f16959(t237412, t237413, t237414, ({ const Value t237410 = self; ({ const Value t237411[] = {Value(b2_100112), Value((jr_100089 + 0.46)), element(box11_100098, 3.0)}; invoke(t237410, NM(54), SITE(150344), t237411, uint32_t(3)); }); }), u0_100104, v0_100106, u1_100105, v1_100107, 0.96, n3_100070, v_100069); });
}
}
}
}
{ Value k_100114 = lengthOf(get(q2_100087, NM(1691), SITE(150345)), SITE(150346));
for (; truthy(({ const double t237416 = num(k_100114); k_100114 = Value((t237416 - 1.0)); t237416; })); ) {
{
Value g_100115 = ({ Value t237417 = get(q2_100087, NM(1691), SITE(150347)); element(t237417, k_100114); }); Value o_100116 = ({ Value t237418 = get(S37_100088, NM(143), SITE(150348)); element(t237418, k_100114); }); double up6_100117 = (2.8 * num(o_100116));
if ((less(o_100116, Value(0.999), 1) || less(g_100115, Value((num(s2_100065) - 30.0)), 0))) {
continue;
}
double inner_100118 = (truthy(({ const Value t237421 = get(q2_100087, NM(115), SITE(150349)); !truthy(t237421) ? t237421 : Value(equal(({ const Value t237419[] = {q2_100087, Value(({ double t237420 = (num(get(q2_100087, NM(1692), SITE(150350))) - 1.0); Jmin(t237420, num(k_100114)); }))}; call(G.role_3291, undefined, t237419, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_100119 = (((inner_100118 * 512.0) + 1.0) / 1024.0); double U1_100120 = (((inner_100118 * 512.0) + 511.0) / 1024.0);
for (Walk t237422((less(g_100115, s2_100065, 1) ? listed({Value(T6_100091), Value((-T6_100091))}) : listed({Value((-T6_100091)), Value(T6_100091)}))); t237422.next();) { Value d_100123 = t237422.now();
for (Walk t237423(listed({listed({Value(up6_100117), Value(2.8), Value((-up6_100117))}), listed({Value(2.8), Value((5.6 - up6_100117)), Value(up6_100117)})})); t237423.next();) { const Value t237424 = listOf(t237423.now()); Value y02_100124 = element(t237424, 0.0); Value y12_100125 = element(t237424, 1.0); Value dy_100126 = element(t237424, 2.0);
if (((num(y12_100125) - num(y02_100124)) > 0.01)) {
(void)({ Value t237433 = ({ const Value t237425 = self; ({ const Value t237426[] = {add(g_100115, d_100123), Value(jl_100090), add(y02_100124, dy_100126)}; invoke(t237425, NM(54), SITE(150351), t237426, uint32_t(3)); }); }); Value t237434 = ({ const Value t237427 = self; ({ const Value t237428[] = {add(g_100115, d_100123), Value(jr_100089), add(y02_100124, dy_100126)}; invoke(t237427, NM(54), SITE(150352), t237428, uint32_t(3)); }); }); Value t237435 = ({ const Value t237429 = self; ({ const Value t237430[] = {add(g_100115, d_100123), Value(jr_100089), add(y12_100125, dy_100126)}; invoke(t237429, NM(54), SITE(150353), t237430, uint32_t(3)); }); }); Value t237436 = ({ const Value t237431 = self; ({ const Value t237432[] = {add(g_100115, d_100123), Value(jl_100090), add(y12_100125, dy_100126)}; invoke(t237431, NM(54), SITE(150354), t237432, uint32_t(3)); }); }); double t237437 = f16961(y02_100124); double t237438 = f16961(y12_100125); f16959(t237433, t237434, t237435, t237436, U0_100119, t237437, U1_100120, t237438, (less(d_100123, Value(0.0), 0) ? 0.95 : 0.82), n3_100070, v_100069); });
}
}
}
for (Walk t237439(listed({Value((2.8 - up6_100117)), Value((2.8 + up6_100117))})); t237439.next();) { Value y_100127 = t237439.now();
if (less(o_100116, Value(0.004), 1)) {
(void)({ Value t237448 = ({ const Value t237440 = self; ({ const Value t237441[] = {Value((num(g_100115) - T6_100091)), Value(jl_100090), y_100127}; invoke(t237440, NM(54), SITE(150355), t237441, uint32_t(3)); }); }); Value t237449 = ({ const Value t237442 = self; ({ const Value t237443[] = {Value((num(g_100115) - T6_100091)), Value(jr_100089), y_100127}; invoke(t237442, NM(54), SITE(150356), t237443, uint32_t(3)); }); }); Value t237450 = ({ const Value t237444 = self; ({ const Value t237445[] = {add(g_100115, Value(T6_100091)), Value(jr_100089), y_100127}; invoke(t237444, NM(54), SITE(150357), t237445, uint32_t(3)); }); }); Value t237451 = ({ const Value t237446 = self; ({ const Value t237447[] = {add(g_100115, Value(T6_100091)), Value(jl_100090), y_100127}; invoke(t237446, NM(54), SITE(150358), t237447, uint32_t(3)); }); }); double t237452 = f16961(Value(2.72)); f16959(t237448, t237449, t237450, t237451, (U0_100119 + 0.01), t237452, (U0_100119 + 0.012), f16961(Value(2.7)), 0.9, n3_100070, v_100069); });
}
}
}
} }
}
}
if (truthy(({ const Value t237453 = get(self, NM(2536), SITE(150359)); !truthy(t237453) ? t237453 : Value((Jmod(num(get(A3_100063, NM(146), SITE(150360))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t237454 = gl_100064; ({ const Value t237455[] = {t_100068}; invoke(t237454, NM(3337), SITE(150361), t237455, uint32_t(1)); }); });
(void)({ const bool t237456 = false; set(self, NM(2536), Value(t237456), SITE(150362)); t237456; });
}
}
if (truthy(n3_100070->v)) {
{
(void)({ const Value t237457 = gl_100064; ({ const Value t237458[] = {t_100068}; invoke(t237457, NM(1090), SITE(150363), t237458, uint32_t(1)); }); });
(void)({ const Value t237459 = gl_100064; ({ const Value t237460[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t237459, NM(200), SITE(150364), t237460, uint32_t(2)); }); });
(void)({ const Value t237461 = gl_100064; ({ const Value t237462[] = {TX(8938), v_100069, n3_100070->v}; invoke(t237461, NM(975), SITE(150365), t237462, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 141144
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100229 = c[0]; 
(void)({ const Value t237682 = gl_100229; set(self, NM(339), t237682, SITE(150481)); t237682; });
(void)({ const Value t237683 = null; set(self, NM(153), t237683, SITE(150482)); t237683; });
(void)({ const Value t237684 = TX(2); set(self, NM(214), t237684, SITE(150483)); t237684; });
(void)({ const double t237685 = 0.0; set(self, NM(146), Value(t237685), SITE(150484)); t237685; });
(void)({ const double t237686 = 0.0; set(self, NM(1992), Value(t237686), SITE(150485)); t237686; });
(void)({ const Value t237688 = ({ const Value t237687[] = {Value((30.0 * G.MOST14_4634))}; construct(global(NM(549), SITE(150486)), t237687, uint32_t(1)); }); set(self, NM(248), t237688, SITE(150487)); t237688; });
(void)({ const Value t237689 = null; set(self, NM(160), t237689, SITE(150488)); t237689; });
return self;
}
// draw 142550
Value w17058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100793 = c[0]; Value K2_100794 = c[1]; Value L5_100795 = c[2]; const Value t239334 = c[3]; needObject(t239334); Value E2_100796 = get(t239334, NM(469), SITE(152008)); Value V5_100797 = get(t239334, NM(570), SITE(152009)); Value wind_100798 = get(t239334, NM(302), SITE(152010)); Value dt_100799 = get(t239334, NM(2592), SITE(152011)); Value px3_100800 = get(t239334, NM(1934), SITE(152012)); Value fw_100801 = get(t239334, NM(1797), SITE(152013)); Value y02_100802 = get(t239334, NM(257), SITE(152014)); Value grade_100803 = get(t239334, NM(434), SITE(152015)); Value eaves_100804 = get(t239334, NM(3558), SITE(152016)); 
Value h4_100805 = get(K2_100794, NM(151), SITE(152017)); Value gl_100806 = get(self, NM(339), SITE(152018)); Value l_100807 = Value(array()); double r_100808 = ({ Value t239335 = get(h4_100805, NM(134), SITE(152019)); (num(t239335) * (1.0 - num(get(h4_100805, NM(1064), SITE(152020))))); }); double q2_100809 = ({ Value t239336 = get(h4_100805, NM(134), SITE(152021)); (num(t239336) * num(get(h4_100805, NM(1064), SITE(152022)))); }); Value WHITE36_100810 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_100811 = ({ const Value t239337 = K2_100794; ({ const Value t239338[] = {get(L5_100795, NM(303), SITE(152023)), WHITE36_100810, Value((0.08 + (0.27 * num(get(L5_100795, NM(293), SITE(152024))))))}; invoke(t239337, NM(264), SITE(152025), t239338, uint32_t(3)); }); }); double day17_100812 = (0.35 + (0.65 * num(get(L5_100795, NM(293), SITE(152026)))));
if (truthy(({ const Value t239339 = get(K2_100794, NM(155), SITE(152027)); truthy(t239339) ? t239339 : get(h4_100805, NM(279), SITE(152028)); }))) {
return Value(0.0);
}
(void)({ const Value t239342 = ({ const Value t239340[] = {({ Value t239341 = get(self, NM(759), SITE(152029)); add(t239341, Value(((less(dt_100799, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_100799)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_260, undefined, t239340, uint32_t(3)); }); set(self, NM(759), t239342, SITE(152030)); t239342; });
if ((r_100808 > 0.015)) {
{
Value c2_100816 = ({ const Value t239343 = K2_100794; ({ const Value t239344[] = {sky3_100811, WHITE36_100810, Value((0.05 + (0.25 * num(get(L5_100795, NM(293), SITE(152031))))))}; invoke(t239343, NM(264), SITE(152032), t239344, uint32_t(3)); }); });
(void)({ const Value t239345 = l_100807; ({ const Value t239346[] = {listed({TX(13769), Value((0.12 + (0.7 * r_100808))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_100816, Value(0.62)}), listed({TX(2511), Value((0.15 + (0.85 * r_100808))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_100816, Value(0.5)}), listed({TX(13770), Value((0.1 + (0.7 * r_100808))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_100816, Value(0.34)})}; invoke(t239345, NM(2), SITE(152033), t239346, uint32_t(3)); }); });
}
}
if ((q2_100809 > 0.02)) {
{
Value c2_100817 = ({ const Value t239351 = ({ const Value t239347 = K2_100794; ({ const Value t239348[] = {({ const Value t239349 = K2_100794; ({ const Value t239350[] = {get(L5_100795, NM(303), SITE(152034)), WHITE36_100810, Value((0.12 + (0.43 * num(get(L5_100795, NM(293), SITE(152035))))))}; invoke(t239349, NM(264), SITE(152036), t239350, uint32_t(3)); }); }), WHITE36_100810, Value((0.08 + (0.67 * num(get(L5_100795, NM(293), SITE(152037))))))}; invoke(t239347, NM(264), SITE(152038), t239348, uint32_t(3)); }); }); ({ const Value t239352[] = {Value(function(w17059, "", 1, {Value(day17_100812)}, 2))}; invoke(t239351, NM(16), SITE(152039), t239352, uint32_t(1)); }); }); Value st6_100818 = ({ const Value t239353 = get(h4_100805, NM(1242), SITE(152040)); truthy(t239353) ? t239353 : Value(0.0); }); double f3_100819 = (1.15 + (1.1 * num(st6_100818)));
(void)({ const Value t239354 = l_100807; ({ const Value t239355[] = {listed({TX(13771), Value((0.08 + (0.5 * q2_100809))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_100819), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_100817, Value(0.92), Value(0.5)}), listed({TX(13772), Value((0.2 + (0.8 * q2_100809))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_100819 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_100817, Value(0.9), Value(0.4)}), listed({TX(13773), Value((0.2 + (0.8 * q2_100809))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_100819 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_100817, Value(0.75), Value(0.3)})}; invoke(t239354, NM(2), SITE(152041), t239355, uint32_t(3)); }); });
}
}
if (less(get(h4_100805, NM(1332), SITE(152042)), Value(0.03), 1)) {
{
Value c2_100821 = ({ const Value t239358 = ({ const Value t239356 = K2_100794; ({ const Value t239357[] = {get(L5_100795, NM(49), SITE(152043)), WHITE36_100810, Value(0.75)}; invoke(t239356, NM(264), SITE(152044), t239357, uint32_t(3)); }); }); ({ const Value t239359[] = {Value(function(w17060, "", 1, {Value(day17_100812)}, 2))}; invoke(t239358, NM(16), SITE(152045), t239359, uint32_t(1)); }); });
(void)({ const Value t239360 = l_100807; ({ const Value t239361[] = {listed({TX(13774), Value((0.05 + (0.16 * num(get(h4_100805, NM(1332), SITE(152046)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_100821, Value(0.95)}), listed({TX(13775), Value((0.1 + (0.4 * num(get(h4_100805, NM(1332), SITE(152047)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_100821, Value(0.85)})}; invoke(t239360, NM(2), SITE(152048), t239361, uint32_t(2)); }); });
}
}
if (less(get(h4_100805, NM(210), SITE(152049)), Value(0.06), 1)) {
{
Value c2_100823 = ({ const Value t239362 = L5_100795; ({ const Value t239363[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t239362, NM(297), SITE(152050), t239363, uint32_t(1)); }); });
(void)({ const Value t239364 = l_100807; ({ const Value t239365[] = {listed({TX(13776), Value((0.1 + (0.5 * num(get(h4_100805, NM(210), SITE(152051)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_100823, Value(0.55), Value(0.5)}), listed({TX(13777), Value((0.2 + (0.7 * num(get(h4_100805, NM(210), SITE(152052)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_100823, Value(0.4), Value(0.6)})}; invoke(t239364, NM(2), SITE(152053), t239365, uint32_t(2)); }); });
}
}
for (Walk t239366(({ Value t239367 = get(get(K2_100794, NM(150), SITE(152054)), NM(454), SITE(152055)); f1911(K2_100794, t239367, get(K2_100794, NM(78), SITE(152056))); })); t239366.next();) { Value q3_100824 = t239366.now();
(void)({ const Value t239368 = get(q3_100824, NM(1352), SITE(152057)); ({ const Value t239369[] = {Value(function(w17061, "", 2, {l_100807, q3_100824, L5_100795}, 2))}; invoke(t239368, NM(21), SITE(152058), t239369, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_100807, SITE(152059)))) {
return Value(0.0);
}
Value g_100813 = get(gl_100806, NM(266), SITE(152060));
double n3_100814 = 0.0;
(void)({ const Value t239370 = gl_100806; ({ const Value t239371[] = {TX(13733), made(SHAPE(2354), {px3_100800, element(eaves_100804, 0.0), element(eaves_100804, 1.0)})}; invoke(t239370, NM(797), SITE(152061), t239371, uint32_t(2)); }); });
(void)({ const Value t239372 = g_100813; ({ const Value t239373[] = {Value(false)}; invoke(t239372, NM(1802), SITE(152062), t239373, uint32_t(1)); }); });
for (Walk t239374(l_100807); t239374.next();) { const Value t239375 = listOf(t239374.now()); Value id_100827 = element(t239375, 0.0); Value share9_100828 = element(t239375, 1.0); Value box11_100829 = element(t239375, 2.0); Value fall3_100830 = element(t239375, 3.0); Value take3_100831 = element(t239375, 4.0); Value size2_100832 = element(t239375, 5.0); Value expo_100833 = element(t239375, 6.0); Value col_100834 = element(t239375, 7.0); Value a2_100835 = element(t239375, 8.0); Value t239376 = element(t239375, 9.0); if (t239376.undef()) t239376 = Value(0.0); Value wander2_100836 = t239376; Value t239377 = element(t239375, 10.0); if (t239377.undef()) t239377 = Value(0.0); Value leaf4_100837 = t239377; Value t239378 = element(t239375, 11.0); if (t239378.undef()) t239378 = null; Value puff3_100838 = t239378;
{
Value w_100839 = ({ const Value t239380 = get(self, NM(111), SITE(152063)); const Value t239381 = id_100827; Value t239379 = element(t239380, t239381); if (!truthy(t239379)) { t239379 = made(SHAPE(2355), {Value(0.0), Value(0.0), Value(0.0)}); put(t239380, t239381, t239379); } t239379; }); Value v_100840 = listed({Value((num(element(wind_100798, 0.0)) * num(take3_100831))), Value((-num(fall3_100830))), Value((num(element(wind_100798, 2.0)) * num(take3_100831)))});
(void)({ const Value t239384 = ({ const Value t239382[] = {({ Value t239383 = get(w_100839, NM(7), SITE(152064)); add(t239383, Value((num(element(v_100840, 0.0)) * num(dt_100799)))); }), element(box11_100829, 0.0)}; call(G.mod3_4717, undefined, t239382, uint32_t(2)); }); set(w_100839, NM(7), t239384, SITE(152065)); t239384; });
(void)({ const Value t239387 = ({ const Value t239385[] = {({ Value t239386 = get(w_100839, NM(8), SITE(152066)); add(t239386, Value((num(element(v_100840, 1.0)) * num(dt_100799)))); }), element(box11_100829, 1.0)}; call(G.mod3_4717, undefined, t239385, uint32_t(2)); }); set(w_100839, NM(8), t239387, SITE(152067)); t239387; });
(void)({ const Value t239390 = ({ const Value t239388[] = {({ Value t239389 = get(w_100839, NM(139), SITE(152068)); add(t239389, Value((num(element(v_100840, 2.0)) * num(dt_100799)))); }), element(box11_100829, 2.0)}; call(G.mod3_4717, undefined, t239388, uint32_t(2)); }); set(w_100839, NM(139), t239390, SITE(152069)); t239390; });
double m3_100841 = (truthy(puff3_100838) ? Jmax(1.0, Jround(({ double t239391 = (num(share9_100828) * G.MOST17_4718); (t239391 * num(get(self, NM(759), SITE(152070)))); }))) : Jround(({ double t239394 = ({ Value t239393 = ({ const Value t239392[] = {share9_100828}; call(G.clamp4_260, undefined, t239392, uint32_t(1)); }); (num(t239393) * G.MOST17_4718); }); (t239394 * num(get(self, NM(759), SITE(152071)))); })));
if (((m3_100841 < 4.0) && !truthy(puff3_100838))) {
continue;
}
(void)(n3_100814 = (n3_100814 + m3_100841));
double ahead3_100842 = 0.36; Value C7_100843 = listed({Value((({ Value t239395 = element(fw_100801, 0.0); (num(t239395) * num(element(box11_100829, 0.0))); }) * ahead3_100842)), Value((num(element(box11_100829, 1.0)) * 0.22)), Value((({ Value t239396 = element(fw_100801, 2.0); (num(t239396) * num(element(box11_100829, 2.0))); }) * ahead3_100842))});
(void)({ const Value t239397 = gl_100806; ({ const Value t239398[] = {TX(60), box11_100829}; invoke(t239397, NM(200), SITE(152072), t239398, uint32_t(2)); }); });
(void)({ const Value t239399 = gl_100806; ({ const Value t239400[] = {TX(5159), listed({({ const Value t239401[] = {Value(({ Value t239402 = get(w_100839, NM(7), SITE(152073)); (num(t239402) - num(element(E2_100796, 0.0))); })), element(box11_100829, 0.0)}; call(G.mod3_4717, undefined, t239401, uint32_t(2)); }), ({ const Value t239403[] = {Value(({ Value t239404 = get(w_100839, NM(8), SITE(152074)); (num(t239404) - num(element(E2_100796, 1.0))); })), element(box11_100829, 1.0)}; call(G.mod3_4717, undefined, t239403, uint32_t(2)); }), ({ const Value t239405[] = {Value(({ Value t239406 = get(w_100839, NM(139), SITE(152075)); (num(t239406) - num(element(E2_100796, 2.0))); })), element(box11_100829, 2.0)}; call(G.mod3_4717, undefined, t239405, uint32_t(2)); })})}; invoke(t239399, NM(200), SITE(152076), t239400, uint32_t(2)); }); });
(void)({ const Value t239407 = gl_100806; ({ const Value t239408[] = {TX(377), C7_100843}; invoke(t239407, NM(200), SITE(152077), t239408, uint32_t(2)); }); });
(void)({ const Value t239409 = gl_100806; ({ const Value t239410[] = {TX(13778), listed({Value((({ Value t239411 = element(v_100840, 0.0); (num(t239411) - num(element(V5_100797, 0.0))); }) * num(expo_100833))), Value((({ Value t239412 = element(v_100840, 1.0); (num(t239412) - num(element(V5_100797, 1.0))); }) * num(expo_100833))), Value((({ Value t239413 = element(v_100840, 2.0); (num(t239413) - num(element(V5_100797, 2.0))); }) * num(expo_100833)))})}; invoke(t239409, NM(200), SITE(152078), t239410, uint32_t(2)); }); });
(void)({ const Value t239414 = gl_100806; ({ const Value t239415[] = {TX(13779), listed({Value((num(element(col_100834, 0.0)) / 255.0)), Value((num(element(col_100834, 1.0)) / 255.0)), Value((num(element(col_100834, 2.0)) / 255.0)), a2_100835})}; invoke(t239414, NM(200), SITE(152079), t239415, uint32_t(2)); }); });
(void)({ const Value t239416 = gl_100806; ({ const Value t239417[] = {TX(13745), listed({size2_100832, wander2_100836, (truthy(puff3_100838) ? add(leaf4_100837, Value(4.0)) : leaf4_100837), Value((truthy(({ const bool t239418 = equal(element(id_100827, 0.0), TX(251)); t239418 ? Value(t239418) : leaf4_100837; })) ? 0.0 : 1.0))})}; invoke(t239416, NM(200), SITE(152080), t239417, uint32_t(2)); }); });
if (truthy(puff3_100838)) {
{
(void)({ const Value t239419 = gl_100806; ({ const Value t239420[] = {TX(1910), listed({Value((num(element(fw_100801, 0.0)) * num(grade_100803))), y02_100802, Value((num(element(fw_100801, 2.0)) * num(grade_100803)))})}; invoke(t239419, NM(200), SITE(152081), t239420, uint32_t(2)); }); });
(void)({ const Value t239421 = gl_100806; ({ const Value t239422[] = {TX(827), (truthy(get(puff3_100838, NM(562), SITE(152085))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_100838, NM(61), SITE(152082))}) : listed({get(puff3_100838, NM(432), SITE(152083)), get(puff3_100838, NM(431), SITE(152084)), Value(0.0), Value(1.0)}))}; invoke(t239421, NM(200), SITE(152086), t239422, uint32_t(2)); }); });
}
}
(void)({ const Value t239423 = gl_100806; ({ const Value t239424[] = {get(self, NM(1440), SITE(152087)), Value(0.0), Value((m3_100841 * 6.0))}; invoke(t239423, NM(334), SITE(152088), t239424, uint32_t(3)); }); });
}
}
Value hit3_100815 = ((r_100808 > 0.05) ? ({ const Value t239425[] = {Value((r_100808 * 1.1))}; call(G.clamp4_260, undefined, t239425, uint32_t(1)); }) : (less(get(h4_100805, NM(1332), SITE(152090)), Value(0.05), 1) ? get(h4_100805, NM(1332), SITE(152089)) : Value(0.0)));
if (truthy(hit3_100815)) {
{
bool hail_100844 = (r_100808 <= 0.05); Value box11_100845 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_100846 = Jround(({ double t239426 = (num(hit3_100815) * 1500.0); (t239426 * num(get(self, NM(759), SITE(152091)))); })); Value c2_100847 = ({ const Value t239427 = K2_100794; ({ const Value t239428[] = {sky3_100811, WHITE36_100810, Value((0.03 + (0.45 * num(get(L5_100795, NM(293), SITE(152092))))))}; invoke(t239427, NM(264), SITE(152093), t239428, uint32_t(3)); }); });
(void)({ const Value t239429 = gl_100806; ({ const Value t239430[] = {TX(60), box11_100845}; invoke(t239429, NM(200), SITE(152094), t239430, uint32_t(2)); }); });
(void)({ const Value t239431 = gl_100806; ({ const Value t239432[] = {TX(5159), listed({({ const Value t239433[] = {Value((-num(element(E2_100796, 0.0)))), Value(26.0)}; call(G.mod3_4717, undefined, t239433, uint32_t(2)); }), Value(0.0), ({ const Value t239434[] = {Value((-num(element(E2_100796, 2.0)))), Value(26.0)}; call(G.mod3_4717, undefined, t239434, uint32_t(2)); })})}; invoke(t239431, NM(200), SITE(152095), t239432, uint32_t(2)); }); });
(void)({ const Value t239435 = gl_100806; ({ const Value t239436[] = {TX(377), listed({Value((num(element(fw_100801, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_100801, 2.0)) * 11.0))})}; invoke(t239435, NM(200), SITE(152096), t239436, uint32_t(2)); }); });
(void)({ const Value t239437 = gl_100806; ({ const Value t239438[] = {TX(13778), listed({Value((num(element(fw_100801, 0.0)) * num(grade_100803))), y02_100802, Value((num(element(fw_100801, 2.0)) * num(grade_100803)))})}; invoke(t239437, NM(200), SITE(152097), t239438, uint32_t(2)); }); });
(void)({ const Value t239439 = gl_100806; ({ const Value t239440[] = {TX(13779), listed({Value((num(element(c2_100847, 0.0)) / 255.0)), Value((num(element(c2_100847, 1.0)) / 255.0)), Value((num(element(c2_100847, 2.0)) / 255.0)), Value((hail_100844 ? 0.9 : 0.5))})}; invoke(t239439, NM(200), SITE(152098), t239440, uint32_t(2)); }); });
(void)({ const Value t239441 = gl_100806; ({ const Value t239442[] = {TX(13745), listed({Value((hail_100844 ? 0.012 : 0.03)), Value(0.0), Value((hail_100844 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t239441, NM(200), SITE(152099), t239442, uint32_t(2)); }); });
(void)({ const Value t239443 = gl_100806; ({ const Value t239444[] = {get(self, NM(1440), SITE(152100)), Value(0.0), Value((m3_100846 * 6.0))}; invoke(t239443, NM(334), SITE(152101), t239444, uint32_t(3)); }); });
}
}
(void)({ const Value t239445 = g_100813; ({ const Value t239446[] = {Value(true)}; invoke(t239445, NM(1802), SITE(152102), t239446, uint32_t(1)); }); });
(void)({ G.mix3_261; undefined; });
return Value(n3_100814);
}
// settle 143302
Value w17119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240062 = c[0]; if (t240062.undef()) t240062 = Value(9000.0); Value ms_101131 = t240062; 
Value t_101132 = ({ const Value t240063 = global(NM(585), SITE(152527)); invoke(t240063, NM(586), SITE(152528), nullptr, uint32_t(0)); }); Value M7_101133 = get(self, NM(1795), SITE(152529));
do {
{
(void)({ const Value t240064 = M7_101133; ({ const Value t240065[] = {Value(1000000000.0), Value(200.0)}; invoke(t240064, NM(441), SITE(152530), t240065, uint32_t(2)); }); });
}
} while (truthy(({ const Value t240068 = ({ const Value t240066 = get(M7_101133, NM(1720), SITE(152531)); truthy(t240066) ? t240066 : lengthOf(get(M7_101133, NM(763), SITE(152532)), SITE(152533)); }); !truthy(t240068) ? t240068 : Value(less(Value((num(({ const Value t240067 = global(NM(585), SITE(152534)); invoke(t240067, NM(586), SITE(152535), nullptr, uint32_t(0)); })) - num(t_101132))), ms_101131, 0)); })));
return undefined;
}
// function 143622
Value w17148(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_101200 = c.fn->held_()[0];  Value v2_101293 = c[0]; Value k_101294 = c[1]; 
return Value((num(({ const Value t240959[] = {Value((num(element(lit8_101200, k_101294)) / Jmax(0.04, num(v2_101293)))), Value(0.4), Value(2.5)}; call(G.clamp4_260, undefined, t240959, uint32_t(3)); })) * 0.74));
}
// door 144897
Value w17282(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102055 = c[0]; 
(void)({ const Value t242898 = D10_102055; ({ const Value t242899[] = {TX(13865), Value(0.45), TX(246), Value(0.6)}; invoke(t242898, NM(204), SITE(154699), t242899, uint32_t(4)); }); });
(void)({ const Value t242900 = D10_102055; ({ const Value t242901[] = {({ const Value t242902 = D10_102055; ({ const Value t242903[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t242902, NM(15), SITE(154700), t242903, uint32_t(3)); }); }), TX(246)}; invoke(t242900, NM(202), SITE(154701), t242901, uint32_t(2)); }); });
(void)({ const Value t242904 = D10_102055; ({ const Value t242905[] = {({ const Value t242906 = D10_102055; ({ const Value t242907[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t242906, NM(15), SITE(154702), t242907, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t242904, NM(48), SITE(154703), t242905, uint32_t(4)); }); });
(void)({ const Value t242908[] = {D10_102055, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4777, undefined, t242908, uint32_t(4)); });
Value I2_102056 = TX(13886);
(void)({ const Value t242909 = D10_102055; ({ const Value t242910[] = {I2_102056, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t242909, NM(202), SITE(154704), t242910, uint32_t(2)); }); });
(void)({ const Value t242911 = D10_102055; ({ const Value t242912[] = {I2_102056, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.12)})})}; invoke(t242911, NM(266), SITE(154705), t242912, uint32_t(2)); }); });
(void)({ const Value t242913 = D10_102055; ({ const Value t242914[] = {I2_102056, Value(0.4), TX(246), Value(0.7)}; invoke(t242913, NM(48), SITE(154706), t242914, uint32_t(4)); }); });
(void)({ const Value t242915 = D10_102055; ({ const Value t242916[] = {TX(13887), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t242915, NM(202), SITE(154707), t242916, uint32_t(4)); }); });
(void)({ const Value t242917 = D10_102055; ({ const Value t242918[] = {TX(13888), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t242917, NM(204), SITE(154708), t242918, uint32_t(5)); }); });
(void)({ const Value t242919 = D10_102055; ({ const Value t242920[] = {({ const Value t242921 = D10_102055; ({ const Value t242922[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t242921, NM(113), SITE(154709), t242922, uint32_t(5)); }); }), TX(246), Value(0.85), Value(5.4)}; invoke(t242919, NM(202), SITE(154710), t242920, uint32_t(4)); }); });
(void)({ const Value t242923[] = {D10_102055, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4776, undefined, t242923, uint32_t(5)); });
return undefined;
}
// before 145338
Value w17315(const Call& c) { (void)c;     Value D10_102159 = c[0]; Value P15_102160 = c[1]; Value isFar_102161 = c[2]; 
Value p_102162 = (truthy(isFar_102161) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t243494 = P15_102160; ({ const Value t243495[] = {({ const Value t243496 = D10_102159; ({ const Value t243497[] = {p_102162, Value(false)}; invoke(t243496, NM(254), SITE(154981), t243497, uint32_t(2)); }); }), Value(1.7), TX(371), Value(1.0)}; invoke(t243494, NM(204), SITE(154982), t243495, uint32_t(4)); }); });
(void)({ const Value t243498 = P15_102160; ({ const Value t243499[] = {({ const Value t243500 = D10_102159; ({ const Value t243501[] = {({ const Value t243502 = p_102162; ({ const Value t243503[] = {Value(function(w17316, "", 1, {}, 2))}; invoke(t243502, NM(16), SITE(154983), t243503, uint32_t(1)); }); }), Value(false)}; invoke(t243500, NM(254), SITE(154984), t243501, uint32_t(2)); }); }), Value(0.5), TX(246), Value(0.9)}; invoke(t243498, NM(204), SITE(154985), t243499, uint32_t(4)); }); });
if (!truthy(isFar_102161)) {
{
(void)({ const Value t243504 = P15_102160; ({ const Value t243505[] = {({ const Value t243506 = D10_102159; ({ const Value t243507[] = {TX(13961)}; invoke(t243506, NM(254), SITE(154986), t243507, uint32_t(1)); }); }), TX(246)}; invoke(t243504, NM(202), SITE(154987), t243505, uint32_t(2)); }); });
}
}
return undefined;
}
// door 145417
Value w17320(const Call& c) { (void)c;     Value D10_102171 = c[0]; 
Value I2_102172 = TX(13976);
(void)({ const Value t243576 = D10_102171; ({ const Value t243577[] = {I2_102172, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t243576, NM(202), SITE(155020), t243577, uint32_t(2)); }); });
{ double i_102173 = 0.0;
for (; (i_102173 < 8.0); (i_102173 = (i_102173 + 1.0))) {
(void)({ const Value t243579 = D10_102171; ({ const Value t243580[] = {listed({listed({Value(((-8.0) + (i_102173 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_102173 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t243579, NM(204), SITE(155021), t243580, uint32_t(4)); }); });
} }
(void)({ const Value t243581 = D10_102171; ({ const Value t243582[] = {TX(13977), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t243581, NM(204), SITE(155022), t243582, uint32_t(4)); }); });
(void)({ const Value t243583 = D10_102171; ({ const Value t243584[] = {TX(13978), TX(246), Value(1.0), Value(1.0)}; invoke(t243583, NM(202), SITE(155023), t243584, uint32_t(4)); }); });
(void)({ const Value t243585 = D10_102171; ({ const Value t243586[] = {TX(13979), Value(0.8), TX(2672), Value(0.9), Value(2.0)}; invoke(t243585, NM(204), SITE(155024), t243586, uint32_t(5)); }); });
return undefined;
}
// door 145474
Value w17323(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102183 = c[0]; 
(void)({ const Value t243647 = D10_102183; ({ const Value t243648[] = {TX(13983), Value(0.8), TX(378), Value(0.9)}; invoke(t243647, NM(204), SITE(155053), t243648, uint32_t(4)); }); });
(void)({ const Value t243649 = D10_102183; ({ const Value t243650[] = {TX(13984), Value(0.3), TX(246), Value(0.7)}; invoke(t243649, NM(204), SITE(155054), t243650, uint32_t(4)); }); });
(void)({ const Value t243651 = D10_102183; ({ const Value t243652[] = {({ const Value t243653 = D10_102183; ({ const Value t243654[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t243653, NM(15), SITE(155055), t243654, uint32_t(3)); }); }), TX(378), Value(1.0), Value(1.0)}; invoke(t243651, NM(202), SITE(155056), t243652, uint32_t(4)); }); });
(void)({ const Value t243655 = D10_102183; ({ const Value t243656[] = {TX(13985), Value(1.6), TX(378), Value(1.0), Value(3.0)}; invoke(t243655, NM(204), SITE(155057), t243656, uint32_t(5)); }); });
(void)({ const Value t243657 = D10_102183; ({ const Value t243658[] = {TX(13986), Value(0.35), TX(267), Value(0.5), Value(3.0)}; invoke(t243657, NM(204), SITE(155058), t243658, uint32_t(5)); }); });
(void)({ const Value t243659[] = {D10_102183, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(378)}; call(G.crank5_4786, undefined, t243659, uint32_t(6)); });
(void)({ const Value t243660 = D10_102183; ({ const Value t243661[] = {TX(13987), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t243660, NM(202), SITE(155059), t243661, uint32_t(4)); }); });
(void)({ const Value t243662 = D10_102183; ({ const Value t243663[] = {TX(13988), Value(0.7), TX(378), Value(0.8), Value(5.0)}; invoke(t243662, NM(204), SITE(155060), t243663, uint32_t(5)); }); });
{ double i_102184 = 0.0;
for (; (i_102184 < 5.0); (i_102184 = (i_102184 + 1.0))) {
(void)({ const Value t243665 = D10_102183; ({ const Value t243666[] = {listed({listed({Value(5.0), Value((31.0 + (i_102184 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_102184 * 2.0)))})}), Value(0.35), TX(246), Value(0.45)}; invoke(t243665, NM(204), SITE(155061), t243666, uint32_t(4)); }); });
} }
(void)({ const Value t243667 = D10_102183; ({ const Value t243668[] = {TX(13989), Value(0.5), TX(2672), Value(0.6)}; invoke(t243667, NM(204), SITE(155062), t243668, uint32_t(4)); }); });
return undefined;
}
// crank6 145641
Value w17331(const Call& c) { (void)c;     Value D10_102208 = c[0]; Value b_102209 = c[1]; Value h4_102210 = c[2]; Value x_102211 = c[3]; Value y_102212 = c[4]; Value t243859 = c[5]; if (t243859.undef()) t243859 = TX(2672); Value col_102213 = t243859; 
(void)({ const Value t243860 = D10_102208; ({ const Value t243861[] = {({ const Value t243862 = D10_102208; ({ const Value t243863[] = {b_102209, h4_102210, Value(2.4)}; invoke(t243862, NM(15), SITE(155154), t243863, uint32_t(3)); }); }), TX(2634), Value(1.0), Value(1.0)}; invoke(t243860, NM(202), SITE(155155), t243861, uint32_t(4)); }); });
(void)({ const Value t243864 = D10_102208; ({ const Value t243865[] = {({ const Value t243866 = D10_102208; ({ const Value t243867[] = {b_102209, h4_102210, Value(2.4)}; invoke(t243866, NM(15), SITE(155156), t243867, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.8), Value(1.0)}; invoke(t243864, NM(48), SITE(155157), t243865, uint32_t(5)); }); });
(void)({ const Value t243868 = D10_102208; ({ const Value t243869[] = {listed({listed({b_102209, h4_102210}), listed({add(b_102209, x_102211), add(h4_102210, y_102212)})}), Value(1.7), col_102213, Value(1.0), Value(3.0)}; invoke(t243868, NM(204), SITE(155158), t243869, uint32_t(5)); }); });
(void)({ const Value t243870 = D10_102208; ({ const Value t243871[] = {({ const Value t243872 = D10_102208; ({ const Value t243873[] = {add(b_102209, x_102211), add(h4_102210, y_102212), Value(2.0)}; invoke(t243872, NM(15), SITE(155159), t243873, uint32_t(3)); }); }), TX(246), Value(1.0), Value(6.0)}; invoke(t243870, NM(202), SITE(155160), t243871, uint32_t(4)); }); });
(void)({ const Value t243874 = D10_102208; ({ const Value t243875[] = {({ const Value t243876 = D10_102208; ({ const Value t243877[] = {add(b_102209, x_102211), add(h4_102210, y_102212), Value(2.0)}; invoke(t243876, NM(15), SITE(155161), t243877, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.7), Value(6.0)}; invoke(t243874, NM(48), SITE(155162), t243875, uint32_t(5)); }); });
return undefined;
}
// ease9 146720
Value w17420(const Call& c) { Globals& G = *now_; (void)c;     Value x_102580 = c[0]; Value a2_102581 = c[1]; Value b_102582 = c[2]; 
(void)(x_102580 = ({ const Value t245016[] = {Value(({ double t245017 = (num(x_102580) - num(a2_102581)); (t245017 / (num(b_102582) - num(a2_102581))); }))}; call(G.clamp18_4834, undefined, t245016, uint32_t(1)); }));
return Value(({ double t245019 = ({ Value t245018 = x_102580; (num(t245018) * num(x_102580)); }); (t245019 * (3.0 - (2.0 * num(x_102580)))); }));
}
// leafOf 146926
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value i_102700 = c[0]; 
if (({ Value t245183 = element(G.LEAF5_4853, i_102700); !equal(t245183, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_4853, i_102700);
}
Value d_102701 = element(G.DOORS_4832, i_102700);
if (!truthy(d_102701)) {
return ({ const Value t245184 = null; put(G.LEAF5_4853, i_102700, t245184); t245184; });
}
Value l_102703 = f17436(get(d_102701, NM(204), SITE(156253))); Value r_102704 = f17436(get(d_102701, NM(158), SITE(156254))); double belt2_102705 = (num(get(d_102701, NM(849), SITE(156255))) / 100.0); Value low9_102706 = ({ const Value t245185 = r_102704; ({ const Value t245186[] = {Value(function(w17439, "", 1, {Value(belt2_102705)}, 2))}; invoke(t245185, NM(53), SITE(156256), t245186, uint32_t(1)); }); });
return ({ Value t245205 = G.LEAF5_4853; ({ const Value t245204 = made(SHAPE(2389), {l_102703, r_102704, Value(belt2_102705), get(d_102701, NM(614), SITE(156257)), get(d_102701, NM(752), SITE(156258)), get(d_102701, NM(703), SITE(156259)), f17436(get(d_102701, NM(1359), SITE(156260))), f17436(get(d_102701, NM(718), SITE(156261))), Value(({ Value t245187 = element(element(l_102703, 0.0), 1.0); Jmin(num(t245187), num(element(element(r_102704, 0.0), 1.0))); })), Value(({ Value t245192 = element(({ const Value t245188 = l_102703; ({ const Value t245189[] = {Value((-1.0))}; invoke(t245188, NM(54), SITE(156262), t245189, uint32_t(1)); }); }), 1.0); Jmax(num(t245192), num(element(({ const Value t245190 = r_102704; ({ const Value t245191[] = {Value((-1.0))}; invoke(t245190, NM(54), SITE(156263), t245191, uint32_t(1)); }); }), 1.0))); })), ({ const Value t245193 = global(NM(14), SITE(156264)); ({ Arr* t245194 = array(1); spread(t245194, ({ const Value t245195 = l_102703; ({ const Value t245196[] = {Value(function(w17440, "", 1, {}, 2))}; invoke(t245195, NM(16), SITE(156265), t245196, uint32_t(1)); }); })); const Value t245194r = invoke(t245193, NM(252), SITE(156266), t245194->a, uint32_t(t245194->n)); keep(t245194); t245194r; }); }), ({ const Value t245197 = global(NM(14), SITE(156267)); ({ Arr* t245198 = array(1); spread(t245198, ({ const Value t245199 = r_102704; ({ const Value t245200[] = {Value(function(w17441, "", 1, {}, 2))}; invoke(t245199, NM(16), SITE(156268), t245200, uint32_t(1)); }); })); const Value t245198r = invoke(t245197, NM(251), SITE(156269), t245198->a, uint32_t(t245198->n)); keep(t245198); t245198r; }); }), Value(({ Value t245203 = ({ const Value t245201 = low9_102706; ({ const Value t245202[] = {Value(function(w17442, "", 2, {}, 2)), Value(0.0)}; invoke(t245201, NM(429), SITE(156270), t245202, uint32_t(2)); }); }); (num(t245203) / num(lengthOf(low9_102706, SITE(156271)))); }))}); put(t245205, i_102700, t245204); t245204; }); });
}
// scratch 147030
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value o_102737 = c[0]; Value u_102738 = c[1]; 
(void)({ const Value t245237[] = {o_102737, Value(G.STAND2_4867), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t245238[] = {u_102738}; call(G.ease10_4850, undefined, t245238, uint32_t(1)); }))))), TX(1113), TX(369)}; call(G.pose3_4883, undefined, t245237, uint32_t(6)); });
(void)({ const Value t245239 = o_102737; const Value t245240 = Value(11.0); const Value t245241 = element(t245239, t245240); const Value t245242 = add(t245241, Value(({ double t245244 = (0.025 * std::sin((num(u_102738) * 19.0))); (t245244 * num(({ const Value t245243[] = {Value(((num(u_102738) * 3.0) - 0.8))}; call(G.ease10_4850, undefined, t245243, uint32_t(1)); }))); }))); put(t245239, t245240, t245242); t245242; });
(void)({ const Value t245245 = o_102737; const Value t245246 = Value(12.0); const Value t245247 = element(t245245, t245246); const Value t245248 = add(t245247, Value((0.02 * std::cos((num(u_102738) * 19.0))))); put(t245245, t245246, t245248); t245248; });
return undefined;
}
// facepalm 147063
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value o_102752 = c[0]; Value u_102753 = c[1]; 
return ({ const Value t245290[] = {o_102752, Value(G.STAND2_4867), Value(5.0), Value((18.0 * num(({ const Value t245291[] = {Value((num(u_102753) * 2.0))}; call(G.ease10_4850, undefined, t245291, uint32_t(1)); })))), TX(2249), (less(u_102753, Value(0.25), 1) ? TX(864) : TX(2249))}; call(G.pose3_4883, undefined, t245290, uint32_t(6)); });
}
// now 151358
Value w17776(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t251416 = ({ const Value t251414 = get(G.D8_4978, NM(75), SITE(161778)); ({ const Value t251415[] = {Value(function(w17777, "", 1, {}, 2))}; invoke(t251414, NM(381), SITE(161779), t251415, uint32_t(1)); }); }); truthy(t251416) ? t251416 : element(get(G.D8_4978, NM(75), SITE(161780)), 0.0); });
}
// coatText 152049
Value w17861(const Call& c) { (void)c;     Value v_104962 = c[0]; 
return (equal(Value(kindOf(v_104962)), TX(112)) ? (truthy(({ const Value t252105 = v_104962; ({ const Value t252106[] = {TX(1692)}; invoke(t252105, NM(380), SITE(162502), t252106, uint32_t(1)); }); })) ? ({ const Value t252103 = v_104962; ({ const Value t252104[] = {Value(1.0)}; invoke(t252103, NM(232), SITE(162501), t252104, uint32_t(1)); }); }) : v_104962) : Value(toStr(({ const Value t252107 = v_104962; truthy(t252107) ? t252107 : Value(0.0); }))));
}
// news 152301
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_105051 = c[0]; Value a2_105052 = c[1]; 
Value n3_105053 = get(self, NM(1356), SITE(162840)); const Value t252399 = get(self, NM(126), SITE(162841)); needObject(t252399); Value S37_105054 = get(t252399, NM(804), SITE(162842)); Value say6_105055 = get(t252399, NM(1135), SITE(162843)); Value who3_105056 = get(self, NM(138), SITE(162844)); bool strip6_105057 = (equal(get(S37_105054, NM(1183), SITE(162845)), TX(39)) && !truthy(get(S37_105054, NM(440), SITE(162846))));
if (!truthy(n3_105053)) {
return undefined;
}
if (equal(w_105051, get(G.NEWS_5017, NM(3850), SITE(162847)))) {
{
(void)({ const Value t252400 = n3_105053; invoke(t252400, NM(562), SITE(162848), nullptr, uint32_t(0)); });
(void)({ const Value t252401 = TX(2); set(self, NM(2282), t252401, SITE(162849)); t252401; });
(void)({ const Value t252402 = null; set(self, NM(1794), t252402, SITE(162850)); t252402; });
}
}
if ((equal(w_105051, get(G.NEWS_5017, NM(3851), SITE(162851))) && !truthy(get(n3_105053, NM(3829), SITE(162852))))) {
(void)({ const Value t252403 = self; ({ const Value t252404[] = {n3_105053}; invoke(t252403, NM(639), SITE(162853), t252404, uint32_t(1)); }); });
}
if (((equal(w_105051, get(G.NEWS_5017, NM(3850), SITE(162854))) || equal(w_105051, get(G.NEWS_5017, NM(3852), SITE(162855)))) && strip6_105057)) {
(void)({ const Value t252405 = get(self, NM(126), SITE(162856)); invoke(t252405, NM(3833), SITE(162857), nullptr, uint32_t(0)); });
}
if (equal(w_105051, get(G.NEWS_5017, NM(3853), SITE(162858)))) {
{
(void)({ const Value t252406 = null; set(self, NM(1794), t252406, SITE(162859)); t252406; });
if (truthy(get(self, NM(2121), SITE(162860)))) {
{
(void)({ const bool t252407 = false; set(get(S37_105054, NM(362), SITE(162861)), NM(355), Value(t252407), SITE(162862)); t252407; });
(void)({ const Value t252408 = self; ({ const Value t252409[] = {n3_105053}; invoke(t252408, NM(639), SITE(162863), t252409, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t252413 = equal(w_105051, get(G.NEWS_5017, NM(3854), SITE(162864))); !t252413 ? Value(t252413) : ({ Value t252411; t252411 = ({ const Value t252412 = get(S37_105054, NM(2517), SITE(162865)); if (t252412.none()) goto L252410; get(t252412, NM(975), SITE(162866)); }); L252410: t252411; }); }))) {
(void)({ Value t252415 = get(S37_105054, NM(2517), SITE(162868)); ({ const Value t252414 = get(n3_105053, NM(505), SITE(162867)); set(t252415, NM(505), t252414, SITE(162869)); t252414; }); });
}
if (equal(w_105051, get(G.NEWS_5017, NM(3855), SITE(162870)))) {
{
(void)({ const Value t252416 = self; invoke(t252416, NM(76), SITE(162871), nullptr, uint32_t(0)); });
return ({ const Value t252417[] = {glue({who3_105056, TX(14381)}), TX(5238), Value(4000.0)}; call(say6_105055, undefined, t252417, uint32_t(3)); });
}
}
if (!strip6_105057) {
return undefined;
}
if (equal(w_105051, get(G.NEWS_5017, NM(3856), SITE(162872)))) {
(void)({ const Value t252418[] = {TX(14382), TX(2), Value(2500.0)}; call(say6_105055, undefined, t252418, uint32_t(3)); });
}
if (equal(w_105051, get(G.NEWS_5017, NM(3857), SITE(162873)))) {
(void)({ const Value t252419[] = {glue({TX(14383), (equal(a2_105052, Value(4.0)) ? TX(14384) : TX(14385)), TX(14386)}), TX(5238), Value(4000.0)}; call(say6_105055, undefined, t252419, uint32_t(3)); });
}
if (equal(w_105051, get(G.NEWS_5017, NM(3858), SITE(162874)))) {
(void)({ const Value t252420[] = {glue({who3_105056, TX(14387)}), TX(5238), Value(4000.0)}; call(say6_105055, undefined, t252420, uint32_t(3)); });
}
if ((equal(w_105051, get(G.NEWS_5017, NM(3859), SITE(162875))) || equal(w_105051, get(G.NEWS_5017, NM(3615), SITE(162876))))) {
(void)({ const Value t252421[] = {glue({who3_105056, TX(14388)}), TX(3024), Value(2500.0)}; call(say6_105055, undefined, t252421, uint32_t(3)); });
}
return undefined;
}
// count 152652
Value w17916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(586), SITE(163188)), NM(3894), SITE(163189)))) {
{
(void)({ const bool t252718 = true; set(get(self, NM(586), SITE(163190)), NM(3894), Value(t252718), SITE(163191)); t252718; });
({ const Value t252719 = self; const Value t252721 = get(t252719, NM(362), SITE(163192)); const double t252722 = (num(t252721) + 1.0); set(t252719, NM(362), Value(t252722), SITE(163193)); t252722; });
}
}
return undefined;
}
// function 153061
Value w17951(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_105233 = c[0]; 
return Value(((num(get(self, NM(153), SITE(163757))) - num(t_105233)) < 60.0));
}
// function 153467
Value w18031(const Call& c) { Globals& G = *now_; (void)c;     Value e_105441 = c[0]; 
return Value(({ double t254172 = ({ double t254170 = ({ Value t254167 = ({ Value t254165 = ({ const Value t254162[] = {e_105441, TX(2160), TX(6820)}; call(G.at15_5054, undefined, t254162, uint32_t(3)); }); add(t254165, Value(({ double t254164 = (0.4 * num(({ const Value t254163[] = {e_105441, TX(6889), TX(6886)}; call(G.at15_5054, undefined, t254163, uint32_t(3)); }))); (t254164 * num(get(e_105441, NM(1725), SITE(164519)))); }))); }); (num(t254167) * num(({ Value t254166 = get(e_105441, NM(352), SITE(164520)); add(t254166, Value((0.7 * num(get(e_105441, NM(732), SITE(164521)))))); }))); }); (t254170 * num(({ const Value t254168 = e_105441; ({ const Value t254169[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t254168, NM(438), SITE(164522), t254169, uint32_t(3)); }); }))); }); (t254172 * num(({ const Value t254171[] = {get(e_105441, NM(135), SITE(164523)), Value(9.0), Value(14.0)}; call(G.up3_5052, undefined, t254171, uint32_t(3)); }))); }));
}
// function 153498
Value w18061(const Call& c) { Globals& G = *now_; (void)c;     Value e_105471 = c[0]; 
return Value(({ double t254412 = (equal(get(e_105471, NM(79), SITE(164637)), TX(35)) ? (num(({ const Value t254407[] = {e_105471, TX(14449), TX(14450), TX(7155)}; call(G.at15_5054, undefined, t254407, uint32_t(4)); })) * 0.5) : (num(({ const Value t254408 = e_105471; ({ const Value t254409[] = {TX(218)}; invoke(t254408, NM(54), SITE(164636), t254409, uint32_t(1)); }); })) * 0.5)); (t254412 * num(({ Value t254411 = ({ Value t254410 = get(e_105471, NM(293), SITE(164638)); add(t254410, get(e_105471, NM(732), SITE(164639))); }); add(t254411, Value((0.3 * num(get(e_105471, NM(352), SITE(164640)))))); }))); }));
}
// function 153619
Value w18173(const Call& c) { Globals& G = *now_; (void)c;     Value e_105583 = c[0]; 
return Value((({ Value t255229 = ({ const Value t255228[] = {e_105583, TX(198), TX(14442), TX(6820), TX(14489), TX(1909), TX(2223), TX(14471), TX(14460)}; call(G.at15_5054, undefined, t255228, uint32_t(9)); }); (num(t255229) * (equal(get(e_105583, NM(404), SITE(165005)), TX(14460)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 153641
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value e_105603 = c[0]; 
return Value((({ double t255337 = ({ Value t255336 = ({ const Value t255334 = get(e_105603, NM(1725), SITE(165070)); truthy(t255334) ? t255334 : ({ const Value t255333[] = {e_105603, TX(2160), TX(6820)}; call(G.at15_5054, undefined, t255333, uint32_t(3)); }); }); (num(t255336) * num(({ const Value t255335[] = {get(e_105603, NM(302), SITE(165071)), Value(1.0), Value(4.0)}; call(G.up3_5052, undefined, t255335, uint32_t(3)); }))); }); (t255337 * double(less(get(e_105603, NM(135), SITE(165072)), Value((-2.0)), 1))); }) * 0.9));
}
// function 153982
Value w18392(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_105835 = c.fn->held_()[0]; const Value r_105836 = c.fn->held_()[1];  Value i_105837 = c[0]; 
return Value((equal(get(i_105837, NM(116), SITE(165821)), what_105835) && less(Value(({ double t256663 = ({ Value t256662 = get(i_105837, NM(78), SITE(165822)); (num(t256662) - num(get(self, NM(1864), SITE(165823)))); }); Jhypot(t256663, num(get(i_105837, NM(139), SITE(165824)))); })), r_105836, 0)));
}
// function 154458
Value w18448(const Call& c) { (void)c;     Value d_106079 = c[0]; 
return ({ const Value t257592 = get(d_106079, NM(50), SITE(166717)); ({ const Value t257593[] = {TX(14518)}; invoke(t257592, NM(380), SITE(166718), t257593, uint32_t(1)); }); });
}
// function 154737
Value w18484(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_106198 = c.fn->held_()[0]; const Value what_106192 = c.fn->held_()[1];  Value k2_106204 = c[0]; 
return Value((less(lengthOf(all6_106198, SITE(167144)), Value(2.0), 0) || !equal(k2_106204, ({ Value t258047; t258047 = ({ const Value t258048 = get(self, NM(2074), SITE(167145)); if (t258048.none()) goto L258046; element(t258048, what_106192); }); L258046: t258047; }))));
}
// fadeOut 154809
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_106236 = c[0]; Value s2_106237 = c[1]; 
if (truthy(get(b_106236, NM(828), SITE(167246)))) {
{ try {
Value a2_106238 = get(get(self, NM(2164), SITE(167247)), NM(3911), SITE(167248));
(void)({ const Value t258159 = get(get(b_106236, NM(828), SITE(167249)), NM(828), SITE(167250)); ({ const Value t258160[] = {Value(0.0), a2_106238, Value((num(s2_106237) / 3.0))}; invoke(t258159, NM(3913), SITE(167251), t258160, uint32_t(3)); }); });
(void)({ const Value t258161 = get(b_106236, NM(1022), SITE(167252)); ({ const Value t258162[] = {add(a2_106238, Value((num(s2_106237) * 1.6)))}; invoke(t258161, NM(1112), SITE(167253), t258162, uint32_t(1)); }); });
}
 catch (Thrown& t258158) { (void)t258158; 
} }
}
return undefined;
}
// function 154859
Value w18494(const Call& c) { (void)c;     Value p_106254 = c[0]; 
return Value((!equal(get(p_106254, NM(2291), SITE(167319)), TX(242)) || equal(get(p_106254, NM(164), SITE(167320)), TX(14540))));
}
// sound 155263
static Sleeper g18543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_106404 = c[0]; 
if (!truthy(({ const Value t258804 = self; invoke(t258804, NM(975), SITE(167931), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t258805 = self; invoke(t258805, NM(3696), SITE(167932), nullptr, uint32_t(0)); });
Value c2_106405 = get(self, NM(2164), SITE(167933)); Value p_106406 = get(v_106404, NM(254), SITE(167934)); Value t0_106407 = get(self, NM(153), SITE(167935)); Value buf2_106408 = (co_await Wait{({ const Value t258806 = self; ({ const Value t258807[] = {get(v_106404, NM(164), SITE(167936))}; invoke(t258806, NM(3933), SITE(167937), t258807, uint32_t(1)); }); })});
if (truthy(({ const Value t258811 = ({ const Value t258809 = ({ const bool t258808 = (!truthy(buf2_106408) || !equal(c2_106405, get(self, NM(2164), SITE(167938)))); t258808 ? Value(t258808) : get(v_106404, NM(2323), SITE(167939)); }); truthy(t258809) ? t258809 : Value(((num(get(self, NM(153), SITE(167940))) - num(t0_106407)) > 0.8)); }); truthy(t258811) ? t258811 : Value(!truthy(({ const Value t258810 = self; invoke(t258810, NM(975), SITE(167941), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_106409 = ({ const Value t258812 = c2_106405; invoke(t258812, NM(3934), SITE(167942), nullptr, uint32_t(0)); }); Value f3_106410 = ({ const Value t258813 = c2_106405; invoke(t258813, NM(3930), SITE(167943), nullptr, uint32_t(0)); }); Value g_106411 = ({ const Value t258814 = c2_106405; invoke(t258814, NM(3929), SITE(167944), nullptr, uint32_t(0)); }); Value a2_106412 = add(get(c2_106405, NM(3911), SITE(167945)), Value(0.005));
(void)({ const Value t258815 = buf2_106408; set(s2_106409, NM(1761), t258815, SITE(167946)); t258815; });
(void)({ const Value t258816 = TX(14435); set(f3_106410, NM(120), t258816, SITE(167947)); t258816; });
(void)({ const Value t258817 = s2_106409; ({ const Value t258818[] = {f3_106410}; invoke(t258817, NM(3921), SITE(167948), t258818, uint32_t(1)); }); });
(void)({ const Value t258819 = s2_106409; set(v_106404, NM(1022), t258819, SITE(167949)); t258819; });
(void)({ const Value t258820 = g_106411; set(v_106404, NM(828), t258820, SITE(167950)); t258820; });
Value last4_106413 = f3_106410; Box* extra2_106414 = box(Value(array()));
if (truthy(get(p_106406, NM(54), SITE(167951)))) {
{
Value w_106415 = ({ const Value t258821 = self; ({ const Value t258822[] = {v_106404}; invoke(t258821, NM(4022), SITE(167952), t258822, uint32_t(1)); }); }); Value f22_106416 = ({ const Value t258823 = c2_106405; invoke(t258823, NM(3930), SITE(167953), nullptr, uint32_t(0)); }); Value n3_106417 = ({ Value t258825; t258825 = ({ const Value t258826 = c2_106405; const Value t258827 = get(t258826, NM(3939), SITE(167954)); if (t258827.none()) goto L258824; call(t258827, t258826, nullptr, uint32_t(0)); }); L258824: t258825; }); Value e_106418 = ({ const Value t258828 = c2_106405; invoke(t258828, NM(3929), SITE(167955), nullptr, uint32_t(0)); }); Value i_106419 = ({ const Value t258829 = get(p_106406, NM(505), SITE(167956)); truthy(t258829) ? t258829 : Value(0.004); }); Value gr_106420 = ({ const Value t258830 = c2_106405; invoke(t258830, NM(3930), SITE(167957), nullptr, uint32_t(0)); });
(void)({ const Value t258831 = TX(14435); set(f22_106416, NM(120), t258831, SITE(167958)); t258831; });
(void)({ const Value t258832 = TX(14544); set(gr_106420, NM(120), t258832, SITE(167959)); t258832; });
(void)({ Value t258837 = get(gr_106420, NM(3931), SITE(167963)); ({ const double t258836 = (truthy(({ Value t258834; t258834 = ({ const Value t258835 = get(get(self, NM(3992), SITE(167960)), NM(247), SITE(167961)); if (t258835.none()) goto L258833; get(t258835, NM(3960), SITE(167962)); }); L258833: t258834; })) ? 260.0 : 420.0); set(t258837, NM(536), Value(t258836), SITE(167964)); t258836; }); });
(void)({ const double t258838 = 0.8; set(get(gr_106420, NM(1216), SITE(167965)), NM(536), Value(t258838), SITE(167966)); t258838; });
(void)({ Value t258840 = get(gr_106420, NM(828), SITE(167968)); ({ const Value t258839 = get(w_106415, NM(4019), SITE(167967)); set(t258840, NM(536), t258839, SITE(167969)); t258839; }); });
(void)({ Value t258843 = get(f3_106410, NM(1216), SITE(167972)); ({ const double t258842 = ({ const double t258841 = (-6.02); set(get(f22_106416, NM(1216), SITE(167970)), NM(536), Value(t258841), SITE(167971)); t258841; }); set(t258843, NM(536), Value(t258842), SITE(167973)); t258842; }); });
(void)({ Value t258847 = get(f3_106410, NM(3931), SITE(167977)); ({ const Value t258846 = ({ Value t258845 = get(f22_106416, NM(3931), SITE(167975)); ({ const Value t258844 = get(w_106415, NM(202), SITE(167974)); set(t258845, NM(536), t258844, SITE(167976)); t258844; }); }); set(t258847, NM(536), t258846, SITE(167978)); t258846; }); });
(void)({ const Value t258848 = f3_106410; ({ const Value t258849[] = {f22_106416}; invoke(t258848, NM(3921), SITE(167979), t258849, uint32_t(1)); }); });
(void)({ const Value t258850 = f22_106416; ({ const Value t258851[] = {gr_106420}; invoke(t258850, NM(3921), SITE(167980), t258851, uint32_t(1)); }); });
(void)({ const Value t258852 = gr_106420; ({ const Value t258853[] = {g_106411}; invoke(t258852, NM(3921), SITE(167981), t258853, uint32_t(1)); }); });
(void)({ Value t258855 = get(s2_106409, NM(3935), SITE(167983)); ({ const Value t258854 = get(w_106415, NM(1696), SITE(167982)); set(t258855, NM(536), t258854, SITE(167984)); t258854; }); });
(void)({ const Value t258856 = get(g_106411, NM(828), SITE(167985)); ({ const Value t258857[] = {Value(0.0), a2_106412}; invoke(t258856, NM(3936), SITE(167986), t258857, uint32_t(2)); }); });
(void)({ const Value t258858 = get(g_106411, NM(828), SITE(167987)); ({ const Value t258859[] = {({ const Value t258860[] = {get(w_106415, NM(1076), SITE(167988))}; call(G.db2_5087, undefined, t258860, uint32_t(1)); }), add(a2_106412, i_106419)}; invoke(t258858, NM(3937), SITE(167989), t258859, uint32_t(2)); }); });
if (truthy(get(p_106406, NM(505), SITE(167990)))) {
{
Value end2_106421 = add(a2_106412, Value(({ Value t258861 = get(buf2_106408, NM(3938), SITE(167991)); (num(t258861) / num(get(w_106415, NM(1696), SITE(167992)))); })));
(void)({ const Value t258862 = get(g_106411, NM(828), SITE(167993)); ({ const Value t258863[] = {Value(0.0), Value((num(end2_106421) - num(i_106419))), Value((num(i_106419) / 3.0))}; invoke(t258862, NM(3913), SITE(167994), t258863, uint32_t(3)); }); });
(void)({ const double t258864 = (num(end2_106421) - num(i_106419)); set(v_106404, NM(4023), Value(t258864), SITE(167995)); t258864; });
}
}
if (truthy(n3_106417)) {
(void)({ Value t258866 = get(n3_106417, NM(930), SITE(167997)); ({ const Value t258865 = get(w_106415, NM(930), SITE(167996)); set(t258866, NM(536), t258865, SITE(167998)); t258865; }); });
}
(void)({ Value t258869 = get(e_106418, NM(828), SITE(168000)); ({ const Value t258868 = ({ const Value t258867[] = {get(w_106415, NM(529), SITE(167999))}; call(G.db2_5087, undefined, t258867, uint32_t(1)); }); set(t258869, NM(536), t258868, SITE(168001)); t258868; }); });
if (truthy(n3_106417)) {
(void)({ const Value t258870 = g_106411; ({ const Value t258871[] = {n3_106417}; invoke(t258870, NM(3921), SITE(168002), t258871, uint32_t(1)); }); });
}
(void)({ const Value t258873 = ({ const Value t258872 = n3_106417; truthy(t258872) ? t258872 : g_106411; }); ({ const Value t258874[] = {get(self, NM(2343), SITE(168003))}; invoke(t258873, NM(3921), SITE(168004), t258874, uint32_t(1)); }); });
(void)({ const Value t258875 = g_106411; ({ const Value t258876[] = {e_106418}; invoke(t258875, NM(3921), SITE(168005), t258876, uint32_t(1)); }); });
(void)({ const Value t258877 = e_106418; ({ const Value t258878[] = {({ const Value t258879 = self; invoke(t258879, NM(1690), SITE(168006), nullptr, uint32_t(0)); })}; invoke(t258877, NM(3921), SITE(168007), t258878, uint32_t(1)); }); });
(void)({ const Value t258880 = made(SHAPE(2557), {f3_106410, f22_106416, n3_106417, e_106418}); set(v_106404, NM(4025), t258880, SITE(168008)); t258880; });
(void)({ const Value t258881 = add(add(get(self, NM(153), SITE(168009)), i_106419), Value(0.05)); set(v_106404, NM(2056), t258881, SITE(168010)); t258881; });
(void)(extra2_106414->v = listed({f22_106416, gr_106420, n3_106417, e_106418}));
}
} else {
{
(void)({ Value t258883 = get(s2_106409, NM(3935), SITE(168012)); ({ const Value t258882 = get(p_106406, NM(1696), SITE(168011)); set(t258883, NM(536), t258882, SITE(168013)); t258882; }); });
if (truthy(get(p_106406, NM(476), SITE(168014)))) {
{
(void)({ const Value t258884 = get(s2_106409, NM(3935), SITE(168015)); ({ const Value t258885[] = {Value((num(get(p_106406, NM(1696), SITE(168016))) * 1.12)), a2_106412}; invoke(t258884, NM(3936), SITE(168017), t258885, uint32_t(2)); }); });
(void)({ const Value t258886 = get(s2_106409, NM(3935), SITE(168018)); ({ const Value t258887[] = {Value((num(get(p_106406, NM(1696), SITE(168019))) * 0.84)), add(a2_106412, Value((num(get(buf2_106408, NM(3938), SITE(168020))) * 0.8)))}; invoke(t258886, NM(3937), SITE(168021), t258887, uint32_t(2)); }); });
}
}
(void)({ Value t258890 = get(f3_106410, NM(3931), SITE(168028)); ({ const double t258889 = (truthy(get(self, NM(1088), SITE(168027))) ? (truthy(({ const Value t258888 = get(p_106406, NM(2508), SITE(168022)); truthy(t258888) ? t258888 : Value(equal(get(p_106406, NM(164), SITE(168023)), TX(1487))); })) ? 2700.0 : 420.0) : (truthy(get(p_106406, NM(248), SITE(168026))) ? f5267(get(p_106406, NM(248), SITE(168024)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_106406, NM(363), SITE(168025)))), 1.7)) + 900.0))); set(t258890, NM(536), Value(t258889), SITE(168029)); t258889; }); });
(void)({ const Value t258891 = get(g_106411, NM(828), SITE(168030)); ({ const Value t258892[] = {Value(0.0), a2_106412}; invoke(t258891, NM(3936), SITE(168031), t258892, uint32_t(2)); }); });
(void)({ const Value t258893 = get(g_106411, NM(828), SITE(168032)); ({ const Value t258894[] = {({ const Value t258895[] = {get(p_106406, NM(1076), SITE(168033))}; call(G.db2_5087, undefined, t258895, uint32_t(1)); }), add(a2_106412, Value(0.004))}; invoke(t258893, NM(3937), SITE(168034), t258894, uint32_t(2)); }); });
(void)({ const Value t258896 = f3_106410; ({ const Value t258897[] = {g_106411}; invoke(t258896, NM(3921), SITE(168035), t258897, uint32_t(1)); }); });
Value end2_106422 = g_106411;
if (truthy(({ const Value t258898 = get(c2_106405, NM(3939), SITE(168036)); !truthy(t258898) ? t258898 : Value((std::fabs(num(get(p_106406, NM(930), SITE(168037)))) > 0.04)); }))) {
{
(void)(end2_106422 = ({ const Value t258899 = c2_106405; invoke(t258899, NM(3939), SITE(168038), nullptr, uint32_t(0)); }));
(void)({ Value t258901 = get(end2_106422, NM(930), SITE(168040)); ({ const Value t258900 = get(p_106406, NM(930), SITE(168039)); set(t258901, NM(536), t258900, SITE(168041)); t258900; }); });
(void)({ const Value t258902 = g_106411; ({ const Value t258903[] = {end2_106422}; invoke(t258902, NM(3921), SITE(168042), t258903, uint32_t(1)); }); });
(void)(extra2_106414->v = listed({end2_106422}));
}
}
(void)({ const Value t258904 = end2_106422; ({ const Value t258905[] = {get(self, NM(2343), SITE(168043))}; invoke(t258904, NM(3921), SITE(168044), t258905, uint32_t(1)); }); });
Value hall5_106423 = ({ const Value t258906 = regex(TX(14546), ""); ({ const Value t258907[] = {({ Value t258909; t258909 = ({ const Value t258910 = get(get(self, NM(3992), SITE(168045)), NM(247), SITE(168046)); if (t258910.none()) goto L258908; get(t258910, NM(3961), SITE(168047)); }); L258908: t258909; })}; invoke(t258906, NM(231), SITE(168048), t258907, uint32_t(1)); }); });
if (truthy(({ const Value t258912 = ({ const bool t258911 = less(get(p_106406, NM(248), SITE(168049)), Value(40.0), 1); t258911 ? Value(t258911) : hall5_106423; }); !truthy(t258912) ? t258912 : Value(!truthy(get(self, NM(1088), SITE(168050)))); }))) {
{
Value e_106424 = ({ const Value t258913 = c2_106405; invoke(t258913, NM(3929), SITE(168051), nullptr, uint32_t(0)); });
(void)({ Value t258923 = get(e_106424, NM(828), SITE(168057)); ({ const Value t258922 = ({ const Value t258914[] = {({ Value t258921 = get(({ Value t258919 = G.ECHO_5078; element(t258919, ({ const Value t258918 = ({ Value t258916; t258916 = ({ const Value t258917 = get(get(self, NM(3992), SITE(168052)), NM(247), SITE(168053)); if (t258917.none()) goto L258915; get(t258917, NM(3961), SITE(168054)); }); L258915: t258916; }); truthy(t258918) ? t258918 : TX(243); })); }), NM(529), SITE(168055)); add(t258921, Value((7.0 * std::log10((({ double t258920 = (truthy(hall5_106423) ? 14.0 : 1.0); Jmax(t258920, num(get(p_106406, NM(248), SITE(168056)))); }) / 300.0))))); })}; call(G.db2_5087, undefined, t258914, uint32_t(1)); }); set(t258923, NM(536), t258922, SITE(168058)); t258922; }); });
(void)({ const Value t258924 = g_106411; ({ const Value t258925[] = {e_106424}; invoke(t258924, NM(3921), SITE(168059), t258925, uint32_t(1)); }); });
(void)({ const Value t258926 = e_106424; ({ const Value t258927[] = {({ const Value t258928 = self; invoke(t258928, NM(1690), SITE(168060), nullptr, uint32_t(0)); })}; invoke(t258926, NM(3921), SITE(168061), t258927, uint32_t(1)); }); });
(void)({ const Value t258929 = extra2_106414->v; ({ const Value t258930[] = {e_106424}; invoke(t258929, NM(2), SITE(168062), t258930, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t258931 = Value(function(w18544, "", 0, {s2_106409, f3_106410, g_106411, Value(reinterpret_cast<uint64_t>(extra2_106414), 0)}, 2)); set(s2_106409, NM(3941), t258931, SITE(168063)); t258931; });
(void)({ const Value t258932 = s2_106409; ({ const Value t258933[] = {a2_106412}; invoke(t258932, NM(1101), SITE(168064), t258933, uint32_t(1)); }); });
co_return undefined;
}
Value w18543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// G21 155519
Value f18559(Value n4_106522, double v_106523, double s2_106524, Value a2_106509) { if (missing(s2_106524)) s2_106524 = 0.5; 
return ({ const Value t259220 = get(n4_106522, NM(828), SITE(168301)); ({ const Value t259221[] = {Value(v_106523), a2_106509, Value(s2_106524)}; invoke(t259220, NM(3913), SITE(168302), t259221, uint32_t(3)); }); });
}
// function 155962
Value w18614(const Call& c) { (void)c;      
return Value(object());
}
// drop 155998
Value w18621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259853 = add(({ const Value t259852 = get(self, NM(391), SITE(168900)); truthy(t259852) ? t259852 : Value(0.0); }), Value(1.0)); set(self, NM(391), t259853, SITE(168901)); t259853; });
(void)({ const bool t259855 = ({ const bool t259854 = false; set(self, NM(2056), Value(t259854), SITE(168902)); t259854; }); set(self, NM(2513), Value(t259855), SITE(168903)); t259855; });
(void)({ const double t259856 = 0.0; set(self, NM(1097), Value(t259856), SITE(168904)); t259856; });
(void)({ const Value t259857 = Value(object()); set(self, NM(188), t259857, SITE(168905)); t259857; });
(void)({ const Value t259858 = self; invoke(t259858, NM(2551), SITE(168906), nullptr, uint32_t(0)); });
(void)({ const Value t259859 = get(self, NM(203), SITE(168907)); ({ const Value t259860[] = {TX(14554), made(SHAPE(2569), {Value(object()), Value(24000.0), Value(true)})}; invoke(t259859, NM(2494), SITE(168908), t259860, uint32_t(2)); }); });
return undefined;
}
// function 156120
Value w18651(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_106829 = c.fn->held_()[0];  Value c2_106850 = c[0]; 
return ({ const Value t260155 = self; ({ const Value t260156[] = {({ Value t260157 = add(who3_106829, TX(235)); add(t260157, get(c2_106850, NM(65), SITE(169083))); })}; invoke(t260155, NM(2931), SITE(169084), t260156, uint32_t(1)); }); });
}
// function 156431
Value w18721(const Call& c) { (void)c;     Value q2_107016 = c[0]; 
return q2_107016;
}
// screen 156920
Value w18749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107211 = c[0]; Value t_107212 = c[1]; Value X02_107213 = c[2]; Value Y02_107214 = c[3]; Value w_107215 = c[4]; Value h4_107216 = c[5]; 
(void)({ const Value t261274 = TX(14584); set(x_107211, NM(27), t261274, SITE(170034)); t261274; });
(void)({ const Value t261275 = G.INK8_5132; set(x_107211, NM(179), t261275, SITE(170035)); t261275; });
(void)({ const double t261276 = 2.0; set(x_107211, NM(183), Value(t261276), SITE(170036)); t261276; });
(void)({ const Value t261277 = x_107211; invoke(t261277, NM(180), SITE(170037), nullptr, uint32_t(0)); });
(void)({ const Value t261278 = x_107211; ({ const Value t261279[] = {X02_107213, Y02_107214, w_107215, h4_107216}; invoke(t261278, NM(245), SITE(170038), t261279, uint32_t(4)); }); });
(void)({ const Value t261280 = x_107211; invoke(t261280, NM(182), SITE(170039), nullptr, uint32_t(0)); });
(void)({ const Value t261281 = x_107211; invoke(t261281, NM(184), SITE(170040), nullptr, uint32_t(0)); });
(void)({ const Value t261282 = TX(14589); set(x_107211, NM(179), t261282, SITE(170041)); t261282; });
(void)({ const double t261283 = 0.8; set(x_107211, NM(183), Value(t261283), SITE(170042)); t261283; });
(void)({ const Value t261284 = x_107211; ({ const Value t261285[] = {add(X02_107213, Value(1.5)), add(Y02_107214, Value(1.5)), Value((num(w_107215) - 3.0)), Value((num(h4_107216) - 3.0))}; invoke(t261284, NM(389), SITE(170043), t261285, uint32_t(4)); }); });
if (!truthy(get(self, NM(2197), SITE(170044)))) {
return undefined;
}
Value a2_107217 = ({ const Value t261286 = G.U_21; ({ const Value t261287[] = {TX(2796), element(get(self, NM(13), SITE(170045)), 0.0)}; invoke(t261286, NM(329), SITE(170046), t261287, uint32_t(2)); }); }); Value b_107218 = ({ const Value t261288 = G.U_21; ({ const Value t261289[] = {TX(2799), element(get(self, NM(13), SITE(170047)), 1.0)}; invoke(t261288, NM(329), SITE(170048), t261289, uint32_t(2)); }); }); double one9_107219 = Jmax(num(a2_107217), num(b_107218)); Value tops2_107220 = (((one9_107219 / Jmin(num(a2_107217), num(b_107218))) < 2.2) ? listed({Value(one9_107219), Value(one9_107219)}) : listed({a2_107217, b_107218})); double max12_107221 = ({ Value t261293 = ({ const Value t261290 = get(get(self, NM(2197), SITE(170049)), NM(0), SITE(170050)); ({ const Value t261291[] = {Value((-1.0))}; invoke(t261290, NM(54), SITE(170051), t261291, uint32_t(1)); }); }); Jmax(num(t261293), num(({ const Value t261292 = get(get(self, NM(1099), SITE(170052)), NM(1973), SITE(170053)); truthy(t261292) ? t261292 : Value(0.0); }))); }); double axis_107222 = (less(h4_107216, Value(56.0), 1) ? 13.0 : 3.0); Value x02_107223 = add(X02_107213, Value(6.0)); double y12_107224 = (num(add(Y02_107214, h4_107216)) - axis_107222); double H6_107225 = ((num(h4_107216) - (less(h4_107216, Value(56.0), 1) ? 29.0 : 23.0)) - axis_107222); Value P15_107226 = Value(function(w18750, "P15", 3, {x02_107223, w_107215, Value(max12_107221), Value(y12_107224), Value(H6_107225), tops2_107220}, 2));
double step5_107228 = ((max12_107221 > 9000.0) ? 3000.0 : ((max12_107221 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t261294 = TX(11); set(x_107211, NM(31), t261294, SITE(170054)); t261294; });
(void)({ const Value t261296 = ({ const Value t261295[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t261295, uint32_t(2)); }); set(x_107211, NM(26), t261296, SITE(170055)); t261296; });
{ double r_107241 = step5_107228;
for (; (r_107241 < (max12_107221 * 0.97)); (void)(r_107241 = (r_107241 + step5_107228))) {
{
Value q2_107242 = element(({ const Value t261298[] = {Value(r_107241), Value(0.0), Value(0.0)}; call(P15_107226, undefined, t261298, uint32_t(3)); }), 0.0);
(void)({ const Value t261299 = TX(14590); set(x_107211, NM(27), t261299, SITE(170056)); t261299; });
(void)({ const Value t261300 = x_107211; ({ const Value t261301[] = {q2_107242, Value((y12_107224 - H6_107225)), Value(1.0), Value(H6_107225)}; invoke(t261300, NM(46), SITE(170057), t261301, uint32_t(4)); }); });
if ((axis_107222 > 5.0)) {
{
(void)({ const Value t261302 = get(G.C_30, NM(280), SITE(170058)); set(x_107211, NM(27), t261302, SITE(170059)); t261302; });
(void)({ const Value t261303 = x_107211; ({ const Value t261304[] = {add(Value((r_107241 / 1000.0)), TX(1871)), q2_107242, Value((y12_107224 + 9.0))}; invoke(t261303, NM(33), SITE(170060), t261304, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t261305 = TX(14591); set(x_107211, NM(27), t261305, SITE(170061)); t261305; });
(void)({ const Value t261306 = x_107211; ({ const Value t261307[] = {x02_107223, Value(y12_107224), Value((num(w_107215) - 12.0)), Value(1.0)}; invoke(t261306, NM(46), SITE(170062), t261307, uint32_t(4)); }); });
Value now4_107231 = f18753(get(self, NM(2046), SITE(170063))); Value was_107232 = (truthy(lengthOf(get(self, NM(1250), SITE(170065)), SITE(170066))) ? f18753(get(self, NM(1250), SITE(170064))) : Value(array()));
for (Walk t261308(listed({Value(1.0), Value(0.0)})); t261308.next();) { Value n3_107255 = t261308.now();
{
(void)f18752(({ const Value t261311 = ({ const Value t261309 = get(get(self, NM(2197), SITE(170067)), NM(0), SITE(170068)); ({ const Value t261310[] = {Value(function(w18756, "", 2, {self}, 2))}; invoke(t261309, NM(16), SITE(170069), t261310, uint32_t(1)); }); }); ({ const Value t261312[] = {Value(function(w18757, "", 1, {}, 2))}; invoke(t261311, NM(53), SITE(170070), t261312, uint32_t(1)); }); }), n3_107255, TX(14592), 1.0, x_107211, P15_107226);
if (truthy(lengthOf(was_107232, SITE(170071)))) {
(void)f18752(was_107232, n3_107255, (truthy(n3_107255) ? TX(14593) : TX(14594)), 1.0, x_107211, P15_107226);
}
(void)f18752(now4_107231, n3_107255, (truthy(n3_107255) ? get(G.C_30, NM(1072), SITE(170072)) : get(G.C_30, NM(1614), SITE(170073))), 1.8, x_107211, P15_107226);
}
}
Value live3_107233 = ({ const Value t261313 = get(self, NM(563), SITE(170074)); truthy(t261313) ? t261313 : Value(less(lengthOf(now4_107231, SITE(170075)), Value(4.0), 0)); }); Value best2_107234 = ({ const Value t261317 = ({ const bool t261314 = !truthy(live3_107233); !t261314 ? Value(t261314) : get(self, NM(2179), SITE(170076)); }); truthy(t261317) ? t261317 : ({ const Value t261315 = listed({Value(0.0), Value(1.0)}); ({ const Value t261316[] = {Value(function(w18758, "", 1, {now4_107231}, 2))}; invoke(t261315, NM(16), SITE(170077), t261316, uint32_t(1)); }); }); }); Value say6_107235 = Value(function(w18760, "say6", 2, {live3_107233, t_107212, tops2_107220, best2_107234, x_107211, Y02_107214, self}, 2));
(void)({ const Value t261318[] = {Value(1.0), add(({ const Value t261319[] = {Value(0.0), add(X02_107213, Value(7.0))}; call(say6_107235, undefined, t261319, uint32_t(2)); }), Value(7.0))}; call(say6_107235, undefined, t261318, uint32_t(2)); });
(void)({ const Value t261320 = TX(9); set(x_107211, NM(31), t261320, SITE(170078)); t261320; });
(void)({ const Value t261321 = get(G.C_30, NM(280), SITE(170079)); set(x_107211, NM(27), t261321, SITE(170080)); t261321; });
(void)({ const Value t261323 = ({ const Value t261322[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t261322, uint32_t(2)); }); set(x_107211, NM(26), t261323, SITE(170081)); t261323; });
(void)({ const Value t261324 = x_107211; ({ const Value t261325[] = {(!truthy(live3_107233) ? TX(14595) : (equal(get(get(self, NM(2161), SITE(170084)), NM(57), SITE(170085)), TX(144)) ? TX(2) : (less(get(t_107212, NM(38), SITE(170083)), Value(0.0), 1) ? glue({TX(14596), get(t_107212, NM(38), SITE(170082))}) : TX(14429)))), Value((num(add(X02_107213, w_107215)) - 7.0)), add(Y02_107214, Value(15.0))}; invoke(t261324, NM(33), SITE(170086), t261325, uint32_t(3)); }); });
if (!truthy(live3_107233)) {
for (Walk t261326(listed({Value(1.0), Value(0.0)})); t261326.next();) { Value n3_107269 = t261326.now();
{
Value p_107270 = ({ Arr* t261327 = array(2); spread(t261327, element(best2_107234, n3_107269)); t261327->push(n3_107269); const Value t261327r = call(P15_107226, undefined, t261327->a, uint32_t(t261327->n)); keep(t261327); t261327r; });
(void)({ const Value t261328 = get(G.C_30, NM(39), SITE(170087)); set(x_107211, NM(27), t261328, SITE(170088)); t261328; });
(void)({ const Value t261329 = x_107211; invoke(t261329, NM(180), SITE(170089), nullptr, uint32_t(0)); });
(void)({ const Value t261330 = x_107211; ({ Arr* t261331 = array(4); spread(t261331, p_107270); t261331->push(Value(2.1)); t261331->push(Value(0.0)); t261331->push(Value(G.TAU65_5130)); const Value t261331r = invoke(t261330, NM(196), SITE(170090), t261331->a, uint32_t(t261331->n)); keep(t261331); t261331r; }); });
(void)({ const Value t261332 = x_107211; invoke(t261332, NM(182), SITE(170091), nullptr, uint32_t(0)); });
if ((H6_107225 > 26.0)) {
{
(void)({ const Value t261334 = ({ const Value t261333[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t261333, uint32_t(2)); }); set(x_107211, NM(26), t261334, SITE(170092)); t261334; });
(void)({ const Value t261335 = TX(11); set(x_107211, NM(31), t261335, SITE(170093)); t261335; });
(void)({ const Value t261336 = x_107211; ({ const Value t261337[] = {Value(toStr(element(element(best2_107234, n3_107269), 0.0))), Value(({ Value t261338 = element(p_107270, 0.0); Jmin(num(t261338), (num(add(X02_107213, w_107215)) - 16.0)); })), ({ Value t261343 = element(p_107270, 1.0); add(t261343, Value(((({ Value t261340 = element(p_107270, 1.0); less(t261340, element(({ Arr* t261339 = array(2); spread(t261339, element(best2_107234, (1.0 - num(n3_107269)))); t261339->push(Value((1.0 - num(n3_107269)))); const Value t261339r = call(P15_107226, undefined, t261339->a, uint32_t(t261339->n)); keep(t261339); t261339r; }), 1.0), 1); }) || (!truthy(n3_107269) && ({ Value t261342 = element(p_107270, 1.0); equal(t261342, element(({ Arr* t261341 = array(2); spread(t261341, element(best2_107234, 1.0)); t261341->push(Value(1.0)); const Value t261341r = call(P15_107226, undefined, t261341->a, uint32_t(t261341->n)); keep(t261341); t261341r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t261336, NM(33), SITE(170094), t261337, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_107212, NM(0), SITE(170095)), Value(200.0), 1) && less(get(t_107212, NM(1970), SITE(170096)), Value(0.0), 1))) {
{
(void)({ const Value t261344 = get(G.C_30, NM(39), SITE(170097)); set(x_107211, NM(27), t261344, SITE(170098)); t261344; });
for (Walk t261345(listed({Value(1.0), Value(0.0)})); t261345.next();) { Value n3_107271 = t261345.now();
{
(void)({ const Value t261346 = x_107211; invoke(t261346, NM(180), SITE(170099), nullptr, uint32_t(0)); });
(void)({ const Value t261347 = x_107211; ({ Arr* t261348 = array(4); spread(t261348, ({ const Value t261349[] = {get(t_107212, NM(0), SITE(170100)), (truthy(n3_107271) ? get(t_107212, NM(1), SITE(170101)) : get(t_107212, NM(1970), SITE(170102))), n3_107271}; call(P15_107226, undefined, t261349, uint32_t(3)); })); t261348->push(Value(2.0)); t261348->push(Value(0.0)); t261348->push(Value(G.TAU65_5130)); const Value t261348r = invoke(t261347, NM(196), SITE(170103), t261348->a, uint32_t(t261348->n)); keep(t261348); t261348r; }); });
(void)({ const Value t261350 = x_107211; invoke(t261350, NM(182), SITE(170104), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t261351 = TX(13); set(x_107211, NM(31), t261351, SITE(170105)); t261351; });
return undefined;
}
// one9 157078
Value w18763(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_107298 = c.fn->held_()[0]; const Value X_107289 = c.fn->held_()[1]; const Value o_107297 = c.fn->held_()[2]; const Value g_107290 = c.fn->held_()[3]; const Value k_107288 = c.fn->held_()[4]; const Value x_107287 = c.fn->held_()[5];  Value a2_107300 = c[0]; Value ya_107301 = c[1]; Value b_107302 = c[2]; Value far8_107303 = c[3]; 
double way4_107304 = (Jsign((num(a2_107300) - num(b_107302))) * num(u_107298)); double L5_107305 = Jhypot((num(a2_107300) - num(b_107302)), num(ya_107301)); double sag_107306 = ((way4_107304 < 0.0) ? std::sqrt(((0.375 * L5_107305) * (0.0015 - way4_107304))) : (0.024 * std::exp(((-way4_107304) * 90.0)))); Value tight2_107307 = ({ const Value t261499[] = {Value((way4_107304 / 0.05))}; call(G.clamp23_5129, undefined, t261499, uint32_t(1)); }); double hum2_107308 = ({ double t261501 = (num(tight2_107307) * 0.8); (t261501 * std::sin(({ double t261500 = (num(get(self, NM(154), SITE(170235))) * 173.0); (t261500 + (num(b_107302) * 9.0)); }))); }); Value xa_107309 = ({ const Value t261502[] = {add(a2_107300, o_107297)}; call(X_107289, undefined, t261502, uint32_t(1)); }); double y02_107310 = (num(g_107290) - (num(ya_107301) * num(k_107288))); Value xb_107311 = ({ const Value t261503[] = {b_107302}; call(X_107289, undefined, t261503, uint32_t(1)); }); double mx_107312 = (num(add(xa_107309, xb_107311)) / 2.0); double my_107313 = ({ Value t261505 = add(g_107290, Value(1.2)); Jmin(num(t261505), (({ double t261504 = (num(add(Value(y02_107310), g_107290)) / 2.0); (t261504 + ((2.0 * sag_107306) * num(k_107288))); }) + hum2_107308)); }); double q2_107314 = (((way4_107304 < 0.0) && less(Value(my_107313), g_107290, 1)) ? 1.1 : 1.0);
for (Walk t261506(listed({listed({TX(14602), Value((truthy(far8_107303) ? 2.4 : 3.2))}), listed({(truthy(far8_107303) ? TX(14603) : (less(tight2_107307, Value(0.5), 1) ? TX(14604) : TX(14605))), Value(((truthy(far8_107303) ? 1.2 : 1.8) * q2_107314))})})); t261506.next();) { const Value t261507 = listOf(t261506.now()); Value c2_107319 = element(t261507, 0.0); Value l_107320 = element(t261507, 1.0);
{
(void)({ const Value t261508 = c2_107319; set(x_107287, NM(179), t261508, SITE(170236)); t261508; });
(void)({ const Value t261509 = l_107320; set(x_107287, NM(183), t261509, SITE(170237)); t261509; });
(void)({ const Value t261510 = x_107287; invoke(t261510, NM(180), SITE(170238), nullptr, uint32_t(0)); });
(void)({ const Value t261511 = x_107287; ({ const Value t261512[] = {xa_107309, Value(y02_107310)}; invoke(t261511, NM(187), SITE(170239), t261512, uint32_t(2)); }); });
(void)({ const Value t261513 = x_107287; ({ const Value t261514[] = {Value(mx_107312), Value(my_107313), xb_107311, Value((num(g_107290) - 1.5))}; invoke(t261513, NM(243), SITE(170240), t261514, uint32_t(4)); }); });
(void)({ const Value t261515 = x_107287; invoke(t261515, NM(184), SITE(170241), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_107303)) {
return undefined;
}
double f3_107315 = 0.7; double h4_107316 = (1.0 - f3_107315); double rx_107317 = ({ double t261516 = (((h4_107316 * h4_107316) * num(xa_107309)) + (((2.0 * h4_107316) * f3_107315) * mx_107312)); (t261516 + ((f3_107315 * f3_107315) * num(xb_107311))); }); double ry_107318 = ((((h4_107316 * h4_107316) * y02_107310) + (((2.0 * h4_107316) * f3_107315) * my_107313)) + ((f3_107315 * f3_107315) * (num(g_107290) - 1.5)));
(void)({ const Value t261517 = x_107287; invoke(t261517, NM(35), SITE(170242), nullptr, uint32_t(0)); });
(void)({ const Value t261518 = x_107287; ({ const Value t261519[] = {Value(rx_107317), Value(ry_107318)}; invoke(t261518, NM(201), SITE(170243), t261519, uint32_t(2)); }); });
(void)({ const Value t261520 = x_107287; ({ const Value t261521[] = {Value(({ double t261523 = ((h4_107316 * (my_107313 - y02_107310)) + (f3_107315 * ((num(g_107290) - 1.5) - my_107313))); std::atan2(t261523, ({ double t261522 = (h4_107316 * (mx_107312 - num(xa_107309))); (t261522 + (f3_107315 * (num(xb_107311) - mx_107312))); })); }))}; invoke(t261520, NM(629), SITE(170244), t261521, uint32_t(1)); }); });
(void)({ const Value t261524 = TX(14100); set(x_107287, NM(27), t261524, SITE(170245)); t261524; });
(void)({ const Value t261525 = G.INK8_5132; set(x_107287, NM(179), t261525, SITE(170246)); t261525; });
(void)({ const double t261526 = 0.7; set(x_107287, NM(183), Value(t261526), SITE(170247)); t261526; });
(void)({ const Value t261527 = x_107287; invoke(t261527, NM(180), SITE(170248), nullptr, uint32_t(0)); });
(void)({ const Value t261528 = x_107287; ({ const Value t261529[] = {Value(((-0.08) * num(k_107288))), Value(((-0.055) * num(k_107288))), Value((0.16 * num(k_107288))), Value((0.1 * num(k_107288)))}; invoke(t261528, NM(245), SITE(170249), t261529, uint32_t(4)); }); });
(void)({ const Value t261530 = x_107287; invoke(t261530, NM(182), SITE(170250), nullptr, uint32_t(0)); });
(void)({ const Value t261531 = x_107287; invoke(t261531, NM(184), SITE(170251), nullptr, uint32_t(0)); });
(void)({ const Value t261532 = x_107287; invoke(t261532, NM(40), SITE(170252), nullptr, uint32_t(0)); });
(void)({ const Value t261533 = TX(14589); set(x_107287, NM(179), t261533, SITE(170253)); t261533; });
(void)({ const double t261534 = 1.4; set(x_107287, NM(183), Value(t261534), SITE(170254)); t261534; });
(void)({ const Value t261535 = x_107287; invoke(t261535, NM(180), SITE(170255), nullptr, uint32_t(0)); });
(void)({ const Value t261536 = x_107287; ({ const Value t261537[] = {xb_107311, Value((num(g_107290) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_107288)))), Value(M_PI), Value(G.TAU65_5130)}; invoke(t261536, NM(196), SITE(170256), t261537, uint32_t(5)); }); });
(void)({ const Value t261538 = x_107287; invoke(t261538, NM(184), SITE(170257), nullptr, uint32_t(0)); });
return undefined;
}
// place 157986
Value w18851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_107783 = c[0]; Value finish2_107784 = c[1]; Value m3_107785 = c[2]; 
Value K2_107786 = get(self, NM(1157), SITE(171418)); const Value t262902 = K2_107786; needObject(t262902); Value c2_107787 = get(t262902, NM(160), SITE(171419)); Value box11_107788 = get(t262902, NM(113), SITE(171420)); Value right2_107789 = get(t262902, NM(327), SITE(171421)); Value L5_107790 = get(t262902, NM(192), SITE(171422)); Value here3_107791 = get(t262902, NM(151), SITE(171423)); Value s2_107792 = get(t262902, NM(78), SITE(171424)); Value lit8_107793 = get(t262902, NM(225), SITE(171425)); Value yh_107794 = get(t262902, NM(814), SITE(171426)); Value S37_107795 = get(t262902, NM(1856), SITE(171427)); Value snow2_107796 = get(t262902, NM(273), SITE(171428)); double lift6_107797 = (num(foot8_107783) - num(yh_107794)); Value x02_107798 = ({ Value t262904 = get(box11_107788, NM(7), SITE(171429)); add(t262904, Value(({ Value t262903 = get(box11_107788, NM(4), SITE(171430)); (num(t262903) * num(get(K2_107786, NM(54), SITE(171431)))); }))); }); Value sc_107799 = Value(function(w18852, "sc", 1, {m3_107785}, 2)); Value PX_107800 = Value(function(w18853, "PX", 2, {x02_107798, s2_107792, sc_107799, m3_107785}, 2)); Value PY_107801 = Value(function(w18854, "PY", 2, {foot8_107783, Value(lift6_107797), sc_107799, m3_107785}, 2)); Value hz_107802 = Value(function(w18855, "hz", 1, {here3_107791}, 2)); Value cover3_107803 = get(K2_107786, NM(358), SITE(171432)); Value now4_107804 = get(self, NM(154), SITE(171433)); double warm16_107805 = (truthy(get(S37_107795, NM(352), SITE(171434))) ? 0.58 : 0.46);
Value q8_107806 = Value(function(w18856, "q8", 1, {}, 2)); Value key7_107807 = ({ Value t262914 = add(({ Value t262913 = add(({ Value t262912 = add(({ Value t262911 = add(({ const Value t262910 = ({ const Value t262908 = ({ Arr* t262905 = array(2); spread(t262905, ({ const Value t262906 = L5_107790; ({ const Value t262907[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t262906, NM(297), SITE(171435), t262907, uint32_t(1)); }); })); spread(t262905, get(L5_107790, NM(303), SITE(171436))); Value{t262905}; }); ({ const Value t262909[] = {q8_107806}; invoke(t262908, NM(16), SITE(171437), t262909, uint32_t(1)); }); }); invoke(t262910, NM(17), SITE(171438), nullptr, uint32_t(0)); }), TX(348)); add(t262911, Value(Jround((num(lit8_107793) * 12.0)))); }), TX(348)); add(t262912, Value(Jround((num(cover3_107803) * 10.0)))); }), TX(348)); add(t262913, Value(Jround((num(f18855(Value(0.0), here3_107791)) * 30.0)))); }), TX(348)); add(t262914, Value(Jround((num(f18855(Value(60.0), here3_107791)) * 30.0)))); });
if ((!equal(get(self, NM(4057), SITE(171439)), key7_107807) || !equal(get(self, NM(4058), SITE(171440)), S37_107795))) {
{
(void)({ const Value t262915 = key7_107807; set(self, NM(4057), t262915, SITE(171441)); t262915; });
(void)({ const Value t262916 = S37_107795; set(self, NM(4058), t262916, SITE(171442)); t262916; });
(void)({ const Value t262917 = construct(global(NM(439), SITE(171443)), nullptr, uint32_t(0)); set(self, NM(4059), t262917, SITE(171444)); t262917; });
}
}
Value I2_107808 = get(self, NM(4059), SITE(171445));
(void)({ const Value t262918 = made(SHAPE(2608), {PX_107800, PY_107801, sc_107799, m3_107785, foot8_107783, hz_107802}); set(self, NM(832), t262918, SITE(171446)); t262918; });
if (truthy(get(S37_107795, NM(279), SITE(171447)))) {
(void)({ const Value t262919 = self; ({ const Value t262920[] = {PX_107800, PY_107801, m3_107785, foot8_107783}; invoke(t262919, NM(4060), SITE(171448), t262920, uint32_t(4)); }); });
}
{
Value wide4_107839 = ({ const Value t262921 = get(S37_107795, NM(326), SITE(171449)); truthy(t262921) ? t262921 : Value(12.1); }); double y12_107840 = f18854(Value(0.0), wide4_107839, foot8_107783, lift6_107797, sc_107799, m3_107785); Value g_107841 = ({ const Value t262922 = c2_107787; ({ const Value t262923[] = {Value(0.0), Value(y12_107840), Value(0.0), foot8_107783}; invoke(t262922, NM(295), SITE(171450), t262923, uint32_t(4)); }); });
(void)({ const Value t262924 = g_107841; ({ const Value t262925[] = {Value(0.0), f18859(wide4_107839, L5_107790, S37_107795, lit8_107793, cover3_107803, snow2_107796, hz_107802, here3_107791)}; invoke(t262924, NM(45), SITE(171451), t262925, uint32_t(2)); }); });
(void)({ const Value t262926 = g_107841; ({ const Value t262927[] = {Value(1.0), f18859(Value(0.0), L5_107790, S37_107795, lit8_107793, cover3_107803, snow2_107796, hz_107802, here3_107791)}; invoke(t262926, NM(45), SITE(171452), t262927, uint32_t(2)); }); });
(void)({ const Value t262928 = g_107841; set(c2_107787, NM(27), t262928, SITE(171453)); t262928; });
(void)({ const Value t262929 = c2_107787; ({ const Value t262930[] = {get(box11_107788, NM(7), SITE(171454)), Value(y12_107840), get(box11_107788, NM(4), SITE(171455)), Value(((num(foot8_107783) - y12_107840) + 1.0))}; invoke(t262929, NM(46), SITE(171456), t262930, uint32_t(4)); }); });
}
double far8_107811 = f18852(Value(60.0), m3_107785); double n0_107812 = (std::floor(({ double t262931 = (num(s2_107792) - ((num(x02_107798) - num(get(box11_107788, NM(7), SITE(171457)))) / far8_107811)); (t262931 / G.G9_2105); })) - 1.0); double n12_107813 = std::ceil(({ Value t262932 = add(s2_107792, Value(((num(right2_107789) - num(x02_107798)) / far8_107811))); (num(t262932) / G.G9_2105); })); Value P15_107814 = Value(array());
{ double n3_107845 = n0_107812;
for (; (n3_107845 <= n12_107813); (n3_107845 = (n3_107845 + 1.0))) {
{
Value q2_107846 = ({ const Value t262934 = self; ({ const Value t262935[] = {Value(n3_107845), finish2_107784}; invoke(t262934, NM(1895), SITE(171458), t262935, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_107846, NM(204), SITE(171459)), SITE(171460)))) {
(void)({ const Value t262936 = P15_107814; ({ const Value t262937[] = {q2_107846}; invoke(t262936, NM(2), SITE(171461), t262937, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t262940 = ({ const Value t262938 = P15_107814; ({ const Value t262939[] = {Value(function(w18860, "", 1, {}, 2))}; invoke(t262938, NM(510), SITE(171462), t262939, uint32_t(1)); }); }); set(self, NM(132), t262940, SITE(171463)); t262940; });
(void)({ const Value t262941 = Value(function(w18861, "", 3, {I2_107808, hz_107802, L5_107790, lit8_107793, Value(warm16_107805), cover3_107803, snow2_107796, here3_107791}, 2)); set(self, NM(313), t262941, SITE(171464)); t262941; });
double thin3_107815 = (0.65 + (0.4 * num(({ const Value t262942[] = {Value(((16.0 - num(m3_107785)) / 7.0))}; call(G.clamp4_260, undefined, t262942, uint32_t(1)); })))); Value at18_107816 = ({ const Value t262943 = P15_107814; ({ const Value t262944[] = {Value(function(w18862, "", 0, {}, 2))}; invoke(t262943, NM(16), SITE(171465), t262944, uint32_t(1)); }); }); Value fk_107817 = ({ const Value t262945 = P15_107814; ({ const Value t262946[] = {Value(function(w18863, "", 0, {}, 2))}; invoke(t262945, NM(16), SITE(171466), t262946, uint32_t(1)); }); }); double w_107818 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t262948 = (1.1 * num(m3_107785)); (t262948 * num(({ const Value t262947 = get(global(NM(2370), SITE(171467)), NM(729), SITE(171468)); truthy(t262947) ? t262947 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__107819 = Value(function(w18864, "q_", 1, {}, 2)); double li_107820 = (Jround((num(lit8_107793) * 10.0)) / 10.0); Value sheet10_107821 = (truthy(({ const Value t262958 = P15_107814; ({ const Value t262959[] = {Value(function(w18865, "", 1, {}, 2))}; invoke(t262958, NM(56), SITE(171476), t262959, uint32_t(1)); }); })) ? ({ Value t262956 = Value(function(w18866, "", 1, {L5_107790, Value(warm16_107805), Value(li_107820), hz_107802, here3_107791}, 2)); Value t262957 = ({ const Value t262949 = global(NM(1444), SITE(171469)); ({ const Value t262950[] = {listed({Value(w_107818), ({ const Value t262951 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t262952[] = {Value(function(w18867, "", 1, {L5_107790, q__107819}, 2))}; invoke(t262951, NM(16), SITE(171470), t262952, uint32_t(1)); }); }), ({ const Value t262953 = get(L5_107790, NM(303), SITE(171471)); ({ const Value t262954[] = {q__107819}; invoke(t262953, NM(16), SITE(171472), t262954, uint32_t(1)); }); }), Value(li_107820), ({ const Value t262955 = get(S37_107795, NM(352), SITE(171473)); truthy(t262955) ? t262955 : Value(0.0); })})}; invoke(t262949, NM(1445), SITE(171474), t262950, uint32_t(1)); }); }); f2154(t262956, t262957, w_107818, get(S37_107795, NM(157), SITE(171475))); }) : null); Value hop2_107822 = ({ const Value t262960[] = {({ const Value t262961 = get(self, NM(713), SITE(171477)); truthy(t262961) ? t262961 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_263, undefined, t262960, uint32_t(3)); });
for (Walk t262962(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t262962.next();) { Value to2_107855 = t262962.now();
{ double j_107856 = 0.0;
for (; ({ double t262964 = j_107856; less(Value(t262964), lengthOf(P15_107814, SITE(171478)), 0); }); (j_107856 = (j_107856 + 1.0))) {
{
Value l_107857 = get(element(P15_107814, j_107856), NM(204), SITE(171479)); Value F7_107858 = get(element(P15_107814, j_107856), NM(157), SITE(171480));
Value i_107859 = element(at18_107816, j_107856); Value e_107860 = element(fk_107817, j_107856); Value col_107861 = null; bool open11_107862 = false;
{ for (; ; ) {
{
Value f3_107863 = element(l_107857, i_107859); Value q2_107864 = element(F7_107858, e_107860); bool a1_107865 = (!equal(f3_107863, ({ 0.0; undefined; })) && less(get(f3_107863, NM(248), SITE(171481)), to2_107855, 3)); bool b1_107866 = (!equal(q2_107864, ({ 0.0; undefined; })) && less(element(q2_107864, 1.0), to2_107855, 3));
if ((!a1_107865 && !b1_107866)) {
break;
}
if ((a1_107865 && !(b1_107866 && ({ Value t262966 = element(q2_107864, 1.0); less(t262966, get(f3_107863, NM(248), SITE(171482)), 1); })))) {
{
(i_107859 = Value((num(i_107859) + 1.0)));
Value p_107881 = get(f3_107863, NM(254), SITE(171483)); double z_107882 = f18852(get(f3_107863, NM(248), SITE(171484)), m3_107785);
if ((({ Value t262967 = get(f3_107863, NM(256), SITE(171485)); !equal(t262967, ({ 0.0; undefined; })); }) && (({ Value t262968 = add(x02_107798, Value(((num(get(f3_107863, NM(256), SITE(171486))) - num(s2_107792)) * z_107882))); less(t262968, Value((num(get(box11_107788, NM(7), SITE(171487))) - 40.0)), 0); }) || ({ Value t262969 = add(x02_107798, Value(((num(get(f3_107863, NM(255), SITE(171488))) - num(s2_107792)) * z_107882))); less(t262969, add(right2_107789, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t262970 = get(f3_107863, NM(2425), SITE(171489)); equal(t262970, ({ 0.0; undefined; })); })) {
{
const Value t262971 = listOf(p_107881); Value p0_107892 = element(t262971, 0.0); Value p1_107893 = element(t262971, 1.0); Value p2_107894 = element(t262971, 2.0); Value p3_107895 = element(t262971, 3.0);
(void)({ const double t262975 = (({ Value t262972 = element(p0_107892, 0.0); Value t262973 = element(p1_107893, 0.0); Value t262974 = element(p2_107894, 0.0); Jmax(Jmax(Jmax(num(t262972), num(t262973)), num(t262974)), num(element(p3_107895, 0.0))); }) + 1.0); set(f3_107863, NM(256), Value(t262975), SITE(171490)); t262975; });
(void)({ const double t262979 = (({ Value t262976 = element(p0_107892, 0.0); Value t262977 = element(p1_107893, 0.0); Value t262978 = element(p2_107894, 0.0); Jmin(Jmin(Jmin(num(t262976), num(t262977)), num(t262978)), num(element(p3_107895, 0.0))); }) - 1.0); set(f3_107863, NM(255), Value(t262979), SITE(171491)); t262979; });
(void)({ const double t262981 = (({ Value t262980 = get(f3_107863, NM(256), SITE(171492)); (num(t262980) - num(get(f3_107863, NM(255), SITE(171493)))); }) - 2.0); set(f3_107863, NM(2425), Value(t262981), SITE(171494)); t262981; });
(void)({ const double t262989 = ({ double t262988 = ({ Value t262982 = element(p0_107892, 1.0); Value t262983 = element(p1_107893, 1.0); Value t262984 = element(p2_107894, 1.0); Jmax(Jmax(Jmax(num(t262982), num(t262983)), num(t262984)), num(element(p3_107895, 1.0))); }); (t262988 - ({ Value t262985 = element(p0_107892, 1.0); Value t262986 = element(p1_107893, 1.0); Value t262987 = element(p2_107894, 1.0); Jmin(Jmin(Jmin(num(t262985), num(t262986)), num(t262987)), num(element(p3_107895, 1.0))); })); }); set(f3_107863, NM(4061), Value(t262989), SITE(171495)); t262989; });
(void)({ const bool t262993 = ((({ Value t262990 = element(p0_107892, 2.0); equal(t262990, element(p1_107893, 2.0)); }) && ({ Value t262991 = element(p1_107893, 2.0); equal(t262991, element(p2_107894, 2.0)); })) && ({ Value t262992 = element(p2_107894, 2.0); equal(t262992, element(p3_107895, 2.0)); })); set(f3_107863, NM(582), Value(t262993), SITE(171496)); t262993; });
}
}
if (truthy(({ const Value t262996 = ({ const Value t262994 = get(f3_107863, NM(582), SITE(171497)); !truthy(t262994) ? t262994 : Value((((num(get(f3_107863, NM(2425), SITE(171498))) * z_107882) < thin3_107815) || ((num(get(f3_107863, NM(4061), SITE(171499))) * z_107882) < thin3_107815))); }); truthy(t262996) ? t262996 : Value(((num(({ Value t262995 = get(f3_107863, NM(2425), SITE(171500)); add(t262995, get(f3_107863, NM(4061), SITE(171501))); })) * z_107882) < (1.85 * thin3_107815))); }))) {
continue;
}
Value a2_107883 = ({ Value t262997 = element(element(p_107881, 0.0), 0.0); f18853(t262997, element(element(p_107881, 0.0), 2.0), x02_107798, s2_107792, sc_107799, m3_107785); }); Value b_107884 = ({ Value t262998 = element(element(p_107881, 1.0), 0.0); f18853(t262998, element(element(p_107881, 1.0), 2.0), x02_107798, s2_107792, sc_107799, m3_107785); }); Value g_107885 = ({ Value t262999 = element(element(p_107881, 2.0), 0.0); f18853(t262999, element(element(p_107881, 2.0), 2.0), x02_107798, s2_107792, sc_107799, m3_107785); }); Value h5_107886 = ({ Value t263000 = element(element(p_107881, 3.0), 0.0); f18853(t263000, element(element(p_107881, 3.0), 2.0), x02_107798, s2_107792, sc_107799, m3_107785); });
if ((((((less(a2_107883, get(box11_107788, NM(7), SITE(171502)), 0) && less(b_107884, get(box11_107788, NM(7), SITE(171503)), 0)) && less(g_107885, get(box11_107788, NM(7), SITE(171504)), 0)) && less(h5_107886, get(box11_107788, NM(7), SITE(171505)), 0)) || (((less(a2_107883, right2_107789, 1) && less(b_107884, right2_107789, 1)) && less(g_107885, right2_107789, 1)) && less(h5_107886, right2_107789, 1))) || (({ double t263002 = ({ double t263001 = std::fabs((num(a2_107883) - num(b_107884))); (t263001 + std::fabs((num(b_107884) - num(g_107885)))); }); (t263002 + std::fabs((num(g_107885) - num(h5_107886)))); }) < 0.3))) {
continue;
}
Value k_107887 = ({ Value t263003 = get(f3_107863, NM(160), SITE(171506)); double t263004 = f18858(get(f3_107863, NM(248), SITE(171507))); Value t263005 = get(f3_107863, NM(164), SITE(171508)); f18857(t263003, t263004, t263005, get(f3_107863, NM(153), SITE(171509)), I2_107808, hz_107802, L5_107790, lit8_107793, warm16_107805, cover3_107803, snow2_107796, here3_107791); });
if (!equal(k_107887, col_107861)) {
{
if (open11_107862) {
(void)({ const Value t263006 = c2_107787; invoke(t263006, NM(182), SITE(171510), nullptr, uint32_t(0)); });
}
(void)({ const Value t263007 = (col_107861 = k_107887); set(c2_107787, NM(27), t263007, SITE(171511)); t263007; });
(void)({ const Value t263008 = c2_107787; invoke(t263008, NM(180), SITE(171512), nullptr, uint32_t(0)); });
(void)(open11_107862 = true);
}
}
if (truthy(get(f3_107863, NM(143), SITE(171513)))) {
{
double r_107896 = ((num(b_107884) - num(a2_107883)) / 2.0); double y2_107897 = ({ double t263010 = (num(({ Value t263009 = element(element(p_107881, 0.0), 1.0); add(t263009, element(element(p_107881, 2.0), 1.0)); })) / 2.0); f18854(Value(t263010), get(f3_107863, NM(248), SITE(171514)), foot8_107783, lift6_107797, sc_107799, m3_107785); });
(void)({ const Value t263011 = c2_107787; ({ const Value t263012[] = {b_107884, Value(y2_107897)}; invoke(t263011, NM(187), SITE(171515), t263012, uint32_t(2)); }); });
(void)({ const Value t263013 = c2_107787; ({ const Value t263014[] = {add(a2_107883, Value(r_107896)), Value(y2_107897), Value(Jmax(0.3, r_107896)), Value(0.0), Value(G.TAU66_5143)}; invoke(t263013, NM(196), SITE(171516), t263014, uint32_t(5)); }); });
continue;
}
}
double ya_107888 = ({ Value t263015 = element(element(p_107881, 0.0), 1.0); f18854(t263015, element(element(p_107881, 0.0), 2.0), foot8_107783, lift6_107797, sc_107799, m3_107785); }); double yb_107889 = ({ Value t263016 = element(element(p_107881, 1.0), 1.0); f18854(t263016, element(element(p_107881, 1.0), 2.0), foot8_107783, lift6_107797, sc_107799, m3_107785); }); double yg_107890 = ({ Value t263017 = element(element(p_107881, 2.0), 1.0); f18854(t263017, element(element(p_107881, 2.0), 2.0), foot8_107783, lift6_107797, sc_107799, m3_107785); }); double yh2_107891 = ({ Value t263018 = element(element(p_107881, 3.0), 1.0); f18854(t263018, element(element(p_107881, 3.0), 2.0), foot8_107783, lift6_107797, sc_107799, m3_107785); });
(void)({ const Value t263019[] = {c2_107787, a2_107883, Value(ya_107888), b_107884, Value(yb_107889), g_107885, Value(yg_107890), h5_107886, Value(yh2_107891)}; call(G.four3_5154, undefined, t263019, uint32_t(9)); });
continue;
}
}
(e_107860 = Value((num(e_107860) + 1.0)));
const Value t263020 = listOf(q2_107864); Value X_107867 = element(t263020, 0.0); Value d_107868 = element(t263020, 1.0); Value y_107869 = element(t263020, 2.0); Value who3_107870 = element(t263020, 3.0); Value die2_107871 = element(t263020, 4.0); Value h4_107872 = element(t263020, 5.0); Value sit2_107873 = element(t263020, 6.0); Value a__107874 = ({ const Value t263021[] = {Value(({ Value t263022 = get(self, NM(3041), SITE(171517)); (num(t263022) - (num(h4_107872) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t263021, uint32_t(3)); }); Value x_107875 = f18853(X_107867, d_107868, x02_107798, s2_107792, sc_107799, m3_107785);
if (((less(a__107874, Value(0.02), 2) || less(x_107875, Value((num(get(box11_107788, NM(7), SITE(171518))) - 20.0)), 0)) || less(x_107875, add(right2_107789, Value(20.0)), 1))) {
continue;
}
if (open11_107862) {
{
(void)({ const Value t263023 = c2_107787; invoke(t263023, NM(182), SITE(171519), nullptr, uint32_t(0)); });
(void)(open11_107862 = false);
(void)(col_107861 = null);
}
}
double fr_107876 = f2153(now4_107804, die2_107871, ({ const Value t263024 = get(self, NM(713), SITE(171520)); truthy(t263024) ? t263024 : Value(0.0); })); double u_107877 = f18852(d_107868, m3_107785); double up6_107878 = (truthy(fr_107876) ? ({ double t263025 = ((std::fabs(std::sin(num(add(Value((num(now4_107804) * (3.0 + (2.0 * num(h4_107872))))), X_107867)))) * 0.1) * num(hop2_107822)); (t263025 - (truthy(sit2_107873) ? 0.0 : (num(y_107869) * 0.8))); }) : 0.0); double W1_107879 = ((1.1 * u_107877) * num(a__107874)); double y12_107880 = f18854(add((truthy(sit2_107873) ? Value((num(y_107869) - 0.46)) : y_107869), Value(up6_107878)), d_107868, foot8_107783, lift6_107797, sc_107799, m3_107785);
(void)({ const Value t263026 = c2_107787; ({ const Value t263027[] = {sheet10_107821, Value((num(who3_107870) * w_107818)), Value(((fr_107876 * 2.0) * w_107818)), Value(w_107818), Value((2.0 * w_107818)), Value((num(x_107875) - (W1_107879 / 2.0))), Value((y12_107880 - (2.0 * W1_107879))), Value(W1_107879), Value((2.0 * W1_107879))}; invoke(t263026, NM(47), SITE(171521), t263027, uint32_t(9)); }); });
}
} }
if (open11_107862) {
(void)({ const Value t263028 = c2_107787; invoke(t263028, NM(182), SITE(171522), nullptr, uint32_t(0)); });
}
(void)({ double t263030 = j_107856; ({ const Value t263029 = i_107859; put(at18_107816, Value(t263030), t263029); t263029; }); });
(void)({ double t263032 = j_107856; ({ const Value t263031 = e_107860; put(fk_107817, Value(t263032), t263031); t263031; }); });
}
} }
}
if (truthy(({ Value t263034; t263034 = ({ const Value t263035 = get(self, NM(595), SITE(171523)); if (t263035.none()) goto L263033; get(t263035, NM(1867), SITE(171524)); }); L263033: t263034; }))) {
(void)({ const Value t263036 = self; ({ const Value t263037[] = {c2_107787, Value(1.0)}; invoke(t263036, NM(1601), SITE(171525), t263037, uint32_t(2)); }); });
}
for (Walk t263038(P15_107814); t263038.next();) { Value q2_107898 = t263038.now();
for (Walk t263039(get(q2_107898, NM(1872), SITE(171526))); t263039.next();) { Value e_107899 = t263039.now();
{
Value x_107900 = ({ Value t263040 = get(e_107899, NM(114), SITE(171527)); f18853(t263040, get(e_107899, NM(248), SITE(171528)), x02_107798, s2_107792, sc_107799, m3_107785); });
if ((less(x_107900, Value((num(get(box11_107788, NM(7), SITE(171529))) - 90.0)), 0) || less(x_107900, add(right2_107789, Value(90.0)), 1))) {
continue;
}
for (Walk t263041(({ const Value t263043[] = {e_107899, now4_107804, ({ const Value t263044 = get(here3_107791, NM(302), SITE(171530)); truthy(t263044) ? t263044 : Value(0.0); })}; call(G.puffs2_2128, undefined, t263043, uint32_t(3)); })); t263041.next();) { const Value t263042 = listOf(t263041.now()); Value dx_107901 = element(t263042, 0.0); Value y_107902 = element(t263042, 1.0); Value r_107903 = element(t263042, 2.0); Value a2_107904 = element(t263042, 3.0);
(void)({ Value t263048 = add(x_107900, Value((num(dx_107901) * f18852(get(e_107899, NM(248), SITE(171531)), m3_107785)))); double t263049 = f18854(y_107902, get(e_107899, NM(248), SITE(171532)), foot8_107783, lift6_107797, sc_107799, m3_107785); double t263050 = (num(r_107903) * f18852(get(e_107899, NM(248), SITE(171533)), m3_107785)); double t263051 = (num(r_107903) * f18852(get(e_107899, NM(248), SITE(171534)), m3_107785)); f1914(c2_107787, t263048, Value(t263049), Value(t263050), Value(t263051), ({ const Value t263045[] = {({ const Value t263046 = L5_107790; ({ const Value t263047[] = {get(e_107899, NM(160), SITE(171535))}; invoke(t263046, NM(297), SITE(171536), t263047, uint32_t(1)); }); }), get(e_107899, NM(160), SITE(171537)), Value((0.1 * num(lit8_107793)))}; call(G.mixc2_2024, undefined, t263045, uint32_t(3)); }), a2_107904); });
}
}
}
}
(void)({ const Value t263052 = Value(array()); set(self, NM(1433), t263052, SITE(171538)); t263052; });
(void)({ const Value t263053 = Value(array()); set(self, NM(547), t263053, SITE(171539)); t263053; });
for (Walk t263054(P15_107814); t263054.next();) { Value q2_107905 = t263054.now();
for (Walk t263055(get(q2_107905, NM(288), SITE(171540))); t263055.next();) { Value e_107906 = t263055.now();
{
Value x_107907 = ({ Value t263056 = get(e_107906, NM(114), SITE(171541)); f18853(t263056, get(e_107906, NM(248), SITE(171542)), x02_107798, s2_107792, sc_107799, m3_107785); });
if ((less(x_107907, Value((num(get(box11_107788, NM(7), SITE(171543))) - 40.0)), 1) && less(x_107907, add(right2_107789, Value(40.0)), 0))) {
(void)({ const Value t263057 = (truthy(get(e_107906, NM(93), SITE(171546))) ? get(self, NM(547), SITE(171544)) : get(self, NM(1433), SITE(171545))); ({ const Value t263058[] = {listed({x_107907, Value(({ Value t263059 = get(e_107906, NM(8), SITE(171547)); f18854(t263059, get(e_107906, NM(248), SITE(171548)), foot8_107783, lift6_107797, sc_107799, m3_107785); })), e_107906})}; invoke(t263057, NM(2), SITE(171549), t263058, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_107795, NM(279), SITE(171550)))) {
{
for (Walk t263060(get(self, NM(1433), SITE(171551))); t263060.next();) { const Value t263061 = listOf(t263060.now()); Value x_107908 = element(t263061, 0.0); Value y_107909 = element(t263061, 1.0); Value e_107910 = element(t263061, 2.0);
if (truthy(({ Value t263063; t263063 = ({ const Value t263064 = get(e_107910, NM(1720), SITE(171552)); if (t263064.none()) goto L263062; get(t263064, NM(296), SITE(171553)); }); L263062: t263063; }))) {
{
double d_107911 = (num(m3_107785) * 0.5);
(void)({ const Value t263066 = ({ const Value t263065[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2023, undefined, t263065, uint32_t(1)); }); set(c2_107787, NM(27), t263066, SITE(171554)); t263066; });
(void)({ const Value t263067 = c2_107787; ({ const Value t263068[] = {Value((num(x_107908) - (1.5 * num(m3_107785)))), Value((num(y_107909) - (0.06 * num(m3_107785)))), Value((3.0 * num(m3_107785))), Value(Jmax(1.2, (0.1 * num(m3_107785))))}; invoke(t263067, NM(46), SITE(171555), t263068, uint32_t(4)); }); });
(void)({ double t263071 = (2.4 * num(m3_107785)); f1914(c2_107787, x_107908, y_107909, Value(t263071), Value(d_107911), ({ const Value t263069 = get(e_107910, NM(160), SITE(171556)); ({ const Value t263070[] = {Value(function(w18868, "", 1, {}, 2))}; invoke(t263069, NM(16), SITE(171557), t263070, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_107793, Value(0.04), 1)) {
for (Walk t263072(get(self, NM(547), SITE(171558))); t263072.next();) { const Value t263073 = listOf(t263072.now()); Value x_107913 = element(t263073, 0.0); Value y_107914 = element(t263073, 1.0); Value e_107915 = element(t263073, 2.0);
(void)({ double t263076 = ((num(get(e_107915, NM(158), SITE(171559))) * num(m3_107785)) * 1.1); double t263077 = ((num(get(e_107915, NM(158), SITE(171560))) * num(m3_107785)) * 0.7); Value t263078 = ({ const Value t263074 = get(e_107915, NM(160), SITE(171561)); ({ const Value t263075[] = {Value(function(w18869, "", 1, {}, 2))}; invoke(t263074, NM(16), SITE(171562), t263075, uint32_t(1)); }); }); f1914(c2_107787, x_107913, y_107914, Value(t263076), Value(t263077), t263078, Value((((0.34 * num(get(e_107915, NM(126), SITE(171563)))) * num(lit8_107793)) * 2.0))); });
}
}
return undefined;
}
// function 158020
Value w18860(const Call& c) { (void)c;     Value q2_107847 = c[0]; 
return get(q2_107847, NM(132), SITE(171574));
}
// marks 158240
Value w18888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_108033 = c[0]; Value k_108034 = c[1]; 
Value K2_108035 = get(self, NM(1157), SITE(171830));
if ((!truthy(({ Value t263396; t263396 = ({ const Value t263397 = K2_108035; if (t263397.none()) goto L263395; get(t263397, NM(466), SITE(171831)); }); L263395: t263396; })) || less(get(get(K2_108035, NM(151), SITE(171832)), NM(1349), SITE(171833)), Value(0.5), 1))) {
return undefined;
}
const Value t263398 = K2_108035; needObject(t263398); Value c2_108036 = get(t263398, NM(160), SITE(171834)); Value box11_108037 = get(t263398, NM(113), SITE(171835)); Value right2_108038 = get(t263398, NM(327), SITE(171836)); Value s2_108039 = get(t263398, NM(78), SITE(171837)); Value L5_108040 = get(t263398, NM(192), SITE(171838)); Value S37_108041 = get(t263398, NM(1856), SITE(171839)); double y02_108042 = (num(element(get(K2_108035, NM(466), SITE(171840)), 0.0)) - 3.0); Value y12_108043 = element(get(K2_108035, NM(466), SITE(171841)), 1.0); Value near14_108045 = ({ const Value t263399 = get(self, NM(218), SITE(171842)); !t263399.none() ? t263399 : Value((y02_108042 + 60.0)); }); Value far8_108046 = ({ const Value t263400 = get(self, NM(363), SITE(171843)); !t263400.none() ? t263400 : Value((y02_108042 + 14.0)); }); double edge7_108047 = Jmin(num(y12_108043), num(add(near14_108045, Value(((3.25 * (num(near14_108045) - num(far8_108046))) / 3.7))))); Value pale2_108048 = (equal(get(S37_108041, NM(67), SITE(171844)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_108049 = Value(function(w18890, "ink2", 1, {L5_108040, K2_108035}, 2)); Value flat12_108050 = Value(function(w18891, "flat12", 1, {self}, 2));
(void)({ const Value t263401 = c2_108036; invoke(t263401, NM(35), SITE(171845), nullptr, uint32_t(0)); });
(void)({ const Value t263402 = c2_108036; const Value t263404 = get(t263402, NM(30), SITE(171846)); const double t263405 = (num(t263404) * 0.86); set(t263402, NM(30), Value(t263405), SITE(171847)); t263405; });
if ((!equal(get(S37_108041, NM(524), SITE(171848)), TX(816)) && !equal(get(S37_108041, NM(524), SITE(171849)), TX(1897)))) {
{
if (f18892(Value((-0.4)), Value(0.1), box11_108037, right2_108038, K2_108035, s2_108039, k_108034)) {
{
(void)({ const Value t263407 = ({ const Value t263406[] = {pale2_108048}; call(flat12_108050, undefined, t263406, uint32_t(1)); }); set(c2_108036, NM(27), t263407, SITE(171850)); t263407; });
(void)({ const Value t263408 = c2_108036; ({ const Value t263409[] = {f18889(Value((-0.09)), box11_108037, K2_108035, s2_108039, k_108034), Value(y02_108042), Value(Jmax(2.0, (0.18 * num(k_108034)))), Value((edge7_108047 - y02_108042))}; invoke(t263408, NM(46), SITE(171851), t263409, uint32_t(4)); }); });
(void)({ const Value t263410 = c2_108036; const Value t263412 = get(t263410, NM(30), SITE(171852)); const double t263413 = (num(t263412) * 0.8); set(t263410, NM(30), Value(t263413), SITE(171853)); t263413; });
(void)({ const Value t263414 = c2_108036; ({ const Value t263415[] = {f18889(Value((-0.33)), box11_108037, K2_108035, s2_108039, k_108034), Value(y02_108042), Value(Jmax(1.0, (0.06 * num(k_108034)))), Value((edge7_108047 - y02_108042))}; invoke(t263414, NM(46), SITE(171854), t263415, uint32_t(4)); }); });
(void)({ const Value t263416 = c2_108036; const Value t263418 = get(t263416, NM(30), SITE(171855)); const double t263419 = (num(t263418) / 0.8); set(t263416, NM(30), Value(t263419), SITE(171856)); t263419; });
}
}
if (f18892(finish2_108033, add(finish2_108033, Value(1.7)), box11_108037, right2_108038, K2_108035, s2_108039, k_108034)) {
{ double i_108061 = 0.0;
for (; (i_108061 < 16.0); (i_108061 = (i_108061 + 1.0))) {
for (Walk t263421(listed({Value(0.0), Value(1.0)})); t263421.next();) { Value j_108062 = t263421.now();
{
double a2_108063 = (y02_108042 + (((edge7_108047 - y02_108042) * i_108061) / 16.0));
(void)({ const Value t263423 = ({ const Value t263422[] = {(truthy(double(i32(num(add(Value(i_108061), j_108062))) & i32(1.0))) ? pale2_108048 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_108050, undefined, t263422, uint32_t(1)); }); set(c2_108036, NM(27), t263423, SITE(171857)); t263423; });
(void)({ const Value t263424 = c2_108036; ({ const Value t263425[] = {f18889(add(finish2_108033, Value((num(j_108062) * 0.8))), box11_108037, K2_108035, s2_108039, k_108034), Value(a2_108063), Value(((0.8 * num(k_108034)) + 0.5)), Value((((edge7_108047 - y02_108042) / 16.0) + 0.5))}; invoke(t263424, NM(46), SITE(171858), t263425, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t263426 = c2_108036; invoke(t263426, NM(40), SITE(171859), nullptr, uint32_t(0)); });
if (less(get(c2_108036, NM(30), SITE(171860)), Value(0.98), 1)) {
{
double m4_108065 = (num(k_108034) * 0.62);
for (Walk t263427(({ const Value t263428 = get(self, NM(132), SITE(171861)); truthy(t263428) ? t263428 : Value(array()); })); t263427.next();) { Value f3_108067 = t263427.now();
{
if (!({ double t263429 = (num(element(element(get(f3_108067, NM(254), SITE(171862)), 0.0), 0.0)) - 1.0); f18892(Value(t263429), add(element(element(get(f3_108067, NM(254), SITE(171863)), 2.0), 0.0), Value(1.0)), box11_108037, right2_108038, K2_108035, s2_108039, k_108034); })) {
continue;
}
Value base11_108068 = ({ const Value t263430[] = {f18893(((-7.15) - num(element(get(f3_108067, NM(266), SITE(171864)), 1.0))), far8_108046, y02_108042, near14_108045), Value(y02_108042), y12_108043}; call(G.clamp4_260, undefined, t263430, uint32_t(3)); });
(void)({ const Value t263433 = ({ const Value t263431 = self; ({ const Value t263432[] = {get(f3_108067, NM(160), SITE(171865)), get(f3_108067, NM(164), SITE(171866)), get(f3_108067, NM(153), SITE(171867))}; invoke(t263431, NM(313), SITE(171868), t263432, uint32_t(3)); }); }); set(c2_108036, NM(27), t263433, SITE(171869)); t263433; });
(void)({ const Value t263434 = c2_108036; invoke(t263434, NM(180), SITE(171870), nullptr, uint32_t(0)); });
if (truthy(get(f3_108067, NM(143), SITE(171871)))) {
{
double r_108069 = (({ Value t263435 = element(element(get(f3_108067, NM(254), SITE(171872)), 1.0), 0.0); (num(t263435) - num(element(element(get(f3_108067, NM(254), SITE(171873)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t263436 = c2_108036; ({ const Value t263437[] = {f18889(add(element(element(get(f3_108067, NM(254), SITE(171874)), 0.0), 0.0), Value(r_108069)), box11_108037, K2_108035, s2_108039, k_108034), Value(({ double t263439 = (num(base11_108068) - (num(add(element(element(get(f3_108067, NM(254), SITE(171875)), 0.0), 1.0), Value(r_108069))) * m4_108065)); (t263439 + ((({ Value t263438 = element(get(f3_108067, NM(266), SITE(171876)), 1.0); (num(t263438) - num(get(f3_108067, NM(248), SITE(171877)))); }) * m4_108065) * 0.25)); })), Value(Jmax(0.3, (r_108069 * m4_108065))), Value(0.0), Value(G.TAU66_5143)}; invoke(t263436, NM(196), SITE(171878), t263437, uint32_t(5)); }); });
(void)({ const Value t263440 = c2_108036; invoke(t263440, NM(182), SITE(171879), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t263441 = get(f3_108067, NM(254), SITE(171880)); ({ const Value t263442[] = {Value(function(w18894, "", 2, {base11_108068, Value(m4_108065), f3_108067, c2_108036, box11_108037, K2_108035, s2_108039, k_108034}, 2))}; invoke(t263441, NM(21), SITE(171881), t263442, uint32_t(1)); }); });
(void)({ const Value t263443 = c2_108036; invoke(t263443, NM(182), SITE(171882), nullptr, uint32_t(0)); });
}
}
if (({ double t263444 = (G.TREE4_5153 - 1.0); f18892(Value(t263444), Value((G.TREE4_5153 + 1.0)), box11_108037, right2_108038, K2_108035, s2_108039, k_108034); })) {
(void)({ const Value t263445 = self; ({ const Value t263446[] = {f18889(Value(G.TREE4_5153), box11_108037, K2_108035, s2_108039, k_108034), f18893((-1.85), far8_108046, y02_108042, near14_108045), Value((num(k_108034) * 0.8)), ink2_108049, S37_108041}; invoke(t263445, NM(4063), SITE(171883), t263446, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t263448 = get(S37_108041, NM(279), SITE(171884)); truthy(t263448) ? t263448 : Value(!({ double t263447 = (num(finish2_108033) - 6.0); f18892(Value(t263447), add(finish2_108033, Value(6.0)), box11_108037, right2_108038, K2_108035, s2_108039, k_108034); })); }))) {
return undefined;
}
double foot8_108052 = y02_108042; double m3_108053 = (num(k_108034) * 0.6);
if (truthy(get(S37_108041, NM(1508), SITE(171885)))) {
{
Value bam_108083 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_108084 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t263449(listed({Value(0.0), Value(0.13)})); t263449.next();) { Value e_108085 = t263449.now();
(void)({ Value t263451 = listed({listed({Value((num(e_108085) - 0.05)), Value(0.0)}), listed({add(e_108085, Value(0.05)), Value(0.0)}), listed({add(e_108085, Value(0.09)), Value(5.3)}), listed({e_108085, Value(5.3)})}); f18896(t263451, ({ const Value t263450[] = {bam_108083, Value((truthy(e_108085) ? 0.84 : 1.0))}; call(G.dim14_5152, undefined, t263450, uint32_t(2)); }), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
}
(void)({ Value t263452 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18896(t263452, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
(void)({ Value t263453 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18896(t263453, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
{ double i_108086 = 0.0;
for (; (i_108086 < 26.0); (i_108086 = (i_108086 + 1.0))) {
{
const Value t263456 = listOf(({ double t263455 = (0.06 + (0.1 * std::sin((i_108086 * 1.1)))); f18895(Value(t263455), Value((0.5 + (i_108086 * 0.16))), finish2_108033, m3_108053, foot8_108052, box11_108037, K2_108035, s2_108039, k_108034); })); Value x_108087 = element(t263456, 0.0); Value y_108088 = element(t263456, 1.0);
(void)({ const Value t263457 = f18890(element(gold2_108084, (truthy(Jmod(i_108086, 4.0)) ? 0.0 : 1.0)), L5_108040, K2_108035); set(c2_108036, NM(27), t263457, SITE(171886)); t263457; });
(void)({ const Value t263458 = c2_108036; invoke(t263458, NM(180), SITE(171887), nullptr, uint32_t(0)); });
(void)({ const Value t263459 = c2_108036; ({ const Value t263460[] = {x_108087, y_108088, Value(Jmax(1.0, (0.1 * m3_108053))), Value(0.0), Value(G.TAU66_5143)}; invoke(t263459, NM(196), SITE(171888), t263460, uint32_t(5)); }); });
(void)({ const Value t263461 = c2_108036; invoke(t263461, NM(182), SITE(171889), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_108089 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18896(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_108089, ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034);
(void)({ Value t263463 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18896(t263463, ({ const Value t263462[] = {steel_108089, Value(0.8)}; call(G.dim14_5152, undefined, t263462, uint32_t(2)); }), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
(void)({ Value t263464 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18896(t263464, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
{ double j_108090 = 0.0;
for (; (j_108090 < 3.0); (j_108090 = (j_108090 + 1.0))) {
(void)({ Value t263466 = listed({listed({Value(((-0.34) + (double(i32(j_108090) & i32(1.0)) * 0.34))), Value((5.9 + (j_108090 * 0.43)))}), listed({Value((double(i32(j_108090) & i32(1.0)) * 0.34)), Value((5.9 + (j_108090 * 0.43)))}), listed({Value((double(i32(j_108090) & i32(1.0)) * 0.34)), Value((6.33 + (j_108090 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_108090) & i32(1.0)) * 0.34))), Value((6.33 + (j_108090 * 0.43)))})}); f18896(t263466, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_108049, c2_108036, L5_108040, K2_108035, finish2_108033, m3_108053, foot8_108052, box11_108037, s2_108039, k_108034); });
} }
}
}
return undefined;
}
// flat12 158243
Value w18891(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_108058 = c[0]; 
return ({ const Value t263474[] = {({ const Value t263475 = self; ({ const Value t263476[] = {q2_108058}; invoke(t263475, NM(3097), SITE(171895), t263476, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t263474, uint32_t(1)); });
}
// near12 158403
Value w18913(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108149 = c[0]; 
return (less(m3_108149, Value((truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t263594 = ({ const Value t263593[] = {m3_108149}; call(G.far6_5163, undefined, t263593, uint32_t(1)); }); ({ const Value t263595[] = {Value(1.0)}; invoke(t263594, NM(195), SITE(171970), t263595, uint32_t(1)); }); }), TX(235), call(G.LEN_5164, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_108149) * 1.0936) / 10.0)) * 10.0)), TX(14642)}) : glue({Value((Jround((num(m3_108149) / 10.0)) * 10.0)), TX(1867)})));
}
// shoes 158913
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108283 = c[0]; Value t263838 = c[1]; if (t263838.undef()) t263838 = Value(1400.0); Value kg_108284 = t263838; 
return made(SHAPE(2613), {car3_108283, kg_108284, ({ const Value t263839 = element(G.SIDE6_5190, car3_108283); !t263839.none() ? t263839 : Value(0.85); }), Value(({ double t263841 = (0.3 * num(({ const Value t263840 = element(G.PRESS2_5191, car3_108283); truthy(t263840) ? t263840 : Value(0.0); }))); (t263841 / (num(kg_108284) * G.G18_5187)); })), ({ const Value t263842 = G.BIKES4_5192; ({ const Value t263843[] = {car3_108283}; invoke(t263842, NM(58), SITE(172209), t263843, uint32_t(1)); }); })});
}
// fresh 158940
Value w18954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t263879 = c[0]; if (t263879.undef()) t263879 = Value(0.0); Value y_108305 = t263879; 
(void)({ const Value t263880 = y_108305; set(self, NM(8), t263880, SITE(172227)); t263880; });
(void)({ const double t263895 = ({ const double t263894 = ({ const double t263893 = ({ const double t263892 = ({ const double t263891 = ({ const double t263890 = ({ const double t263889 = ({ const double t263888 = ({ const double t263887 = ({ const double t263886 = ({ const double t263885 = ({ const double t263884 = ({ const double t263883 = ({ const double t263882 = ({ const double t263881 = 0.0; set(self, NM(2003), Value(t263881), SITE(172228)); t263881; }); set(self, NM(3333), Value(t263882), SITE(172229)); t263882; }); set(self, NM(2920), Value(t263883), SITE(172230)); t263883; }); set(self, NM(720), Value(t263884), SITE(172231)); t263884; }); set(self, NM(1969), Value(t263885), SITE(172232)); t263885; }); set(self, NM(742), Value(t263886), SITE(172233)); t263886; }); set(self, NM(4066), Value(t263887), SITE(172234)); t263887; }); set(self, NM(2166), Value(t263888), SITE(172235)); t263888; }); set(self, NM(797), Value(t263889), SITE(172236)); t263889; }); set(self, NM(809), Value(t263890), SITE(172237)); t263890; }); set(self, NM(703), Value(t263891), SITE(172238)); t263891; }); set(self, NM(805), Value(t263892), SITE(172239)); t263892; }); set(self, NM(152), Value(t263893), SITE(172240)); t263893; }); set(self, NM(578), Value(t263894), SITE(172241)); t263894; }); set(self, NM(808), Value(t263895), SITE(172242)); t263895; });
(void)({ const Value t263897 = ({ const Value t263896 = null; set(self, NM(391), t263896, SITE(172243)); t263896; }); set(self, NM(1031), t263897, SITE(172244)); t263897; });
return undefined;
}
// round 159011
Value w18959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108350 = c[0]; Value a2_108351 = c[1]; Value A3_108352 = c[2]; Value out10_108353 = c[3]; Value wall6_108354 = c[4]; 
Value q2_108355 = get(self, NM(391), SITE(172329));
(void)({ const Value t264026 = q2_108355; const Value t264028 = get(t264026, NM(153), SITE(172330)); const Value t264029 = add(t264028, h4_108350); set(t264026, NM(153), t264029, SITE(172331)); t264029; });
Value x_108356 = ({ const Value t264030[] = {Value(({ Value t264031 = get(q2_108355, NM(153), SITE(172332)); (num(t264031) / num(get(q2_108355, NM(571), SITE(172333)))); }))}; call(G.clamp25_5188, undefined, t264030, uint32_t(1)); });
(void)({ const double t264032 = (1.0 - num(x_108356)); set(self, NM(720), Value(t264032), SITE(172334)); t264032; });
(void)({ const double t264033 = (0.6 * num(A3_108352)); set(self, NM(4066), Value(t264033), SITE(172335)); t264033; });
(void)({ const double t264034 = 1.0; set(self, NM(3333), Value(t264034), SITE(172336)); t264034; });
(void)({ const Value t264036 = ({ const Value t264035[] = {Value((num(a2_108351) / 8.0))}; call(G.clamp25_5188, undefined, t264035, uint32_t(1)); }); set(self, NM(586), t264036, SITE(172337)); t264036; });
(void)({ const double t264037 = 1.5; set(self, NM(797), Value(t264037), SITE(172338)); t264037; });
(void)({ const double t264040 = ({ double t264039 = (((-Jsign(num(get(self, NM(808), SITE(172339))))) * 0.6) * num(A3_108352)); (t264039 * num(({ const Value t264038[] = {Value((std::fabs(num(get(self, NM(808), SITE(172340)))) / 2.0))}; call(G.clamp25_5188, undefined, t264038, uint32_t(1)); }))); }); set(self, NM(809), Value(t264040), SITE(172341)); t264040; });
(void)({ const Value t264041 = self; const Value t264043 = get(t264041, NM(808), SITE(172342)); const Value t264044 = add(t264043, Value((num(({ double t264048 = ({ Value t264047 = ({ const Value t264045[] = {out10_108353, Value(((-0.45) * num(A3_108352))), Value((0.45 * num(A3_108352)))}; call(G.clamp25_5188, undefined, t264045, uint32_t(3)); }); (num(t264047) * num(({ const Value t264046[] = {a2_108351, Value(6.0), Value(18.0)}; call(G.ease13_5189, undefined, t264046, uint32_t(3)); }))); }); add(Value(t264048), get(self, NM(809), SITE(172343))); })) * num(h4_108350)))); set(t264041, NM(808), t264044, SITE(172344)); t264044; });
(void)({ const Value t264049 = self; const Value t264051 = get(t264049, NM(8), SITE(172345)); const Value t264052 = add(t264051, Value((num(get(self, NM(808), SITE(172346))) * num(h4_108350)))); set(t264049, NM(8), t264052, SITE(172347)); t264052; });
(void)({ const double t264055 = ({ const double t264054 = ({ const double t264053 = 0.0; set(self, NM(703), Value(t264053), SITE(172348)); t264053; }); set(self, NM(152), Value(t264054), SITE(172349)); t264054; }); set(self, NM(578), Value(t264055), SITE(172350)); t264055; });
(void)({ const double t264058 = ({ double t264057 = ({ Value t264056 = get(q2_108355, NM(111), SITE(172351)); (num(t264056) * num(get(q2_108355, NM(300), SITE(172352)))); }); (t264057 * (1.0 - Jpow((1.0 - num(x_108356)), 1.8))); }); set(self, NM(805), Value(t264058), SITE(172353)); t264058; });
if ((less(x_108356, Value(1.0), 3) || (less(a2_108351, Value(1.5), 0) && less(get(q2_108355, NM(153), SITE(172354)), Value(0.5), 1)))) {
{
if ((less(x_108356, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(805), SITE(172355))) / 2.0))) < 0.05))) {
{
(void)({ const Value t264059 = null; set(self, NM(391), t264059, SITE(172356)); t264059; });
(void)({ const double t264062 = ({ const double t264061 = ({ const double t264060 = 0.0; set(self, NM(808), Value(t264060), SITE(172357)); t264060; }); set(self, NM(805), Value(t264061), SITE(172358)); t264061; }); set(self, NM(720), Value(t264062), SITE(172359)); t264062; });
}
} else {
(void)({ const Value t264063 = q2_108355; const Value t264065 = get(t264063, NM(153), SITE(172360)); const Value t264066 = add(t264065, Value((1.5 * num(h4_108350)))); set(t264063, NM(153), t264066, SITE(172361)); t264066; });
}
}
}
(void)({ const Value t264067 = self; ({ const Value t264068[] = {wall6_108354, h4_108350}; invoke(t264067, NM(1112), SITE(172362), t264068, uint32_t(2)); }); });
return undefined;
}
// function 161400
Value w19163(const Call& c) { (void)c;     Value q3_109337 = c[0]; 
return ({ const Value t267995 = ({ const Value t267993 = global(NM(175), SITE(176861)); ({ const Value t267994[] = {q3_109337}; invoke(t267993, NM(1574), SITE(176862), t267994, uint32_t(1)); }); }); !truthy(t267995) ? t267995 : Value((num(element(q3_109337, 0.0)) >= 0.0)); });
}
// W0 161602
Value f19187(Value top__109280, Value L5_109418, double tight2_109419) { 
return ({ double t268126 = (truthy(top__109280) ? 36.0 : 0.0); add(Value(t268126), ({ const Value t268124 = L5_109418; ({ const Value t268125[] = {Value(function(w19188, "", 2, {Value(tight2_109419)}, 2)), Value(0.0)}; invoke(t268124, NM(429), SITE(176950), t268125, uint32_t(2)); }); })); });
}
// function 162174
Value w19247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t268614 = self; ({ const Value t268615[] = {Value(1.0)}; invoke(t268614, NM(391), SITE(177303), t268615, uint32_t(1)); }); });
}
// act 165324
Value w19487(const Call& c) { (void)c;     Value x_110653 = c[0]; Value k_110654 = c[1]; 
(void)({ const double t271172 = 1.0; set(get(x_110653, NM(202), SITE(179875)), NM(1690), Value(t271172), SITE(179876)); t271172; });
if (equal(k_110654, TX(152))) {
(void)({ const double t271173 = 1.0; set(get(x_110653, NM(202), SITE(179877)), NM(2172), Value(t271173), SITE(179878)); t271173; });
}
return undefined;
}
// then 165376
Value w19502(const Call& c) { (void)c;     Value x_110666 = c[0]; Value k_110667 = c[1]; 
return ({ Arr* t271179 = array(4); spread(t271179, (equal(k_110667, TX(15156)) ? listed({listed({TX(3014), TX(15162), TX(15163)}), listed({TX(2), TX(15164)}), listed({TX(3014), TX(15165), TX(15151)})}) : listed({listed({TX(2), TX(15166)}), listed({TX(3014), TX(15167), TX(15151)}), listed({TX(3014), TX(15168), TX(15151)})}))); t271179->push(listed({TX(342), TX(227)})); t271179->push(listed({TX(2), TX(15169)})); t271179->push(listed({TX(15170), TX(15171), TX(15172)})); Value{t271179}; });
}
// none 165406
Value w19512(const Call& c) { (void)c;      
return TX(15193);
}
// lines 165530
Value w19550(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15374)}), listed({TX(2555), TX(15375), TX(15376)}), listed({TX(2), TX(15377)}), listed({TX(2555), TX(15378), TX(6694)}), listed({TX(2555), TX(15379), TX(6694)}), listed({TX(2555), TX(15380), TX(15381)})});
}
// act 165584
Value w19569(const Call& c) { (void)c;     Value x_110725 = c[0]; Value k_110726 = c[1]; 
if (equal(k_110726, TX(3194))) {
(void)({ const double t271221 = 1.0; set(get(x_110725, NM(202), SITE(179957)), NM(2174), Value(t271221), SITE(179958)); t271221; });
} else {
(void)({ const double t271222 = 1.0; set(get(x_110725, NM(202), SITE(179959)), NM(4194), Value(t271222), SITE(179960)); t271222; });
}
return undefined;
}
// tease 165637
Value w19588(const Call& c) { (void)c;      
return TX(15484);
}
// ask 165709
Value w19606(const Call& c) { (void)c;     Value x_110760 = c[0]; 
return (truthy(get(get(x_110760, NM(202), SITE(179987)), NM(1852), SITE(179988))) ? listed({TX(15576), listed({listed({TX(243), TX(15577), TX(15578)}), listed({TX(3105), TX(15579), TX(15580)})})}) : null);
}
// only 165819
Value w19628(const Call& c) { (void)c;     Value x_110787 = c[0]; 
return Value(!truthy(({ const Value t271275 = listed({TX(3201), TX(3200), TX(1884)}); ({ const Value t271276[] = {get(get(x_110787, NM(202), SITE(180041)), NM(483), SITE(180042))}; invoke(t271275, NM(306), SITE(180043), t271276, uint32_t(1)); }); })));
}
// lines 165954
Value w19672(const Call& c) { (void)c;      
return listed({listed({TX(3123), TX(15848), TX(14948)}), listed({TX(2), TX(15849), TX(15850)}), listed({TX(3123), TX(15851), TX(14948)}), listed({TX(342), TX(15852)}), listed({TX(3014), TX(15853), TX(15151)}), listed({TX(3123), TX(15854), TX(14948)}), listed({TX(2), TX(15855)}), listed({TX(3014), TX(15856), TX(15857)}), listed({TX(3123), TX(15858), TX(14948)})});
}
// bodyBill 166875
Value w19798(const Call& c) { Globals& G = *now_; (void)c;     Value i_111026 = c[0]; Value points_111027 = c[1]; 
return Value(Jmax(120.0, (((num(points_111027) * ({ Value t271555 = get(element(G.CARS6_5463, i_111026), NM(2206), SITE(180345)); (num(t271555) - num(get(element(G.CARS6_5463, i_111026), NM(2207), SITE(180346)))); })) / 55.0) * 1.9)));
}
// hear 167629
Value w19997(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111289 = c[0]; Value id_111290 = c[1]; 
Value l_111291 = ({ const Value t272057 = get(s2_111289, NM(1274), SITE(180724)); ({ const Value t272058[] = {Value(function(w19998, "", 1, {id_111290}, 2))}; invoke(t272057, NM(381), SITE(180725), t272058, uint32_t(1)); }); });
(void)({ const Value t272059[] = {l_111291, TX(15997)}; call(G.need2_5639, undefined, t272059, uint32_t(2)); });
(void)({ const Value t272067 = ({ Arr* t272060 = array(1); spread(t272060, ({ const Value t272061[] = {({ Arr* t272062 = array(2); spread(t272062, get(l_111291, NM(2074), SITE(180726))); spread(t272062, ({ const Value t272065 = ({ const Value t272063 = get(get(l_111291, NM(1099), SITE(180727)), NM(2090), SITE(180728)); ({ const Value t272064[] = {Value(function(w19999, "", 1, {}, 2))}; invoke(t272063, NM(53), SITE(180729), t272064, uint32_t(1)); }); }); ({ const Value t272066[] = {Value(function(w20000, "", 1, {}, 2))}; invoke(t272065, NM(16), SITE(180730), t272066, uint32_t(1)); }); })); Value{t272062}; })}; construct(global(NM(492), SITE(180731)), t272061, uint32_t(1)); })); Value{t272060}; }); set(l_111291, NM(2074), t272067, SITE(180732)); t272067; });
(void)({ const bool t272068 = true; set(l_111291, NM(4217), Value(t272068), SITE(180733)); t272068; });
return undefined;
}
// function 167668
Value w20010(const Call& c) { (void)c;   const Value l_111312 = c.fn->held_()[0];  Value x_111321 = c[0]; 
return Value(!equal(x_111321, l_111312));
}
// ch 169544
Value w20167(const Call& c) { (void)c;     Value label2_111718 = c[0]; Value d_111719 = c[1]; Value t273526 = c[2]; if (t273526.undef()) t273526 = Value(object()); Value x_111720 = t273526; 
return ({ Obj* t273527 = object(7); t273527->put(NM(2128), label2_111718); t273527->put(NM(1093), d_111719); t273527->put(NM(516), TX(2)); t273527->put(NM(517), Value(0.0)); t273527->put(NM(2132), Value(0.0)); t273527->put(NM(742), TX(2)); copyInto(t273527, x_111720); Value{t273527}; });
}
// function 169716
Value w20271(const Call& c) { (void)c;   const Value s2_111923 = c.fn->held_()[0];  Value key7_111927 = c[0]; 
return made(SHAPE(2802), {f5686(s2_111923, key7_111927), f5694(s2_111923, key7_111927, TX(3578))});
}
// market 169743
Value w20286(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111957 = c[0]; Value id_111958 = c[1]; 
Value l_111959 = ({ const Value t274696 = get(s2_111957, NM(1274), SITE(183075)); ({ const Value t274697[] = {Value(function(w20287, "", 1, {id_111958}, 2))}; invoke(t274696, NM(381), SITE(183076), t274697, uint32_t(1)); }); });
if (!truthy(l_111959)) {
return made(SHAPE(2809), {TX(3910), TX(3922), ({ Value t274699 = listed({TX(16606), TX(16607), TX(16608), TX(16609)}); element(t274699, ({ const Value t274698[] = {s2_111957}; call(G.tier_5622, undefined, t274698, uint32_t(1)); })); }), G.SCREENS_5712, ({ Arr* t274700 = array(3); spread(t274700, ({ const Value t274704 = ({ const Value t274702 = ({ Arr* t274701 = array(1); spread(t274701, get(s2_111957, NM(1274), SITE(183077))); Value{t274701}; }); ({ const Value t274703[] = {Value(function(w20288, "", 2, {}, 2))}; invoke(t274702, NM(68), SITE(183078), t274703, uint32_t(1)); }); }); ({ const Value t274705[] = {Value(function(w20289, "", 1, {s2_111957}, 2))}; invoke(t274704, NM(16), SITE(183079), t274705, uint32_t(1)); }); })); t274700->push(made(SHAPE(814), {TX(2), listed({made(SHAPE(2792), {TX(16599), listed({TX(16598)}), TX(16610)})})})); t274700->push(made(SHAPE(842), {Value(1.0), TX(16611), (truthy(({ const Value t274711 = lengthOf(get(s2_111957, NM(2236), SITE(183084)), SITE(183085)); !truthy(t274711) ? t274711 : Value(!truthy(get(s2_111957, NM(2231), SITE(183086)))); })) ? glue({TX(16524), ({ const Value t274706[] = {({ const Value t274707 = global(NM(14), SITE(183080)); ({ Arr* t274708 = array(1); spread(t274708, ({ const Value t274709 = get(s2_111957, NM(2236), SITE(183081)); ({ const Value t274710[] = {Value(function(w20290, "", 1, {}, 2))}; invoke(t274709, NM(16), SITE(183082), t274710, uint32_t(1)); }); })); const Value t274708r = invoke(t274707, NM(252), SITE(183083), t274708->a, uint32_t(t274708->n)); keep(t274708); t274708r; }); })}; call(G.money_5452, undefined, t274706, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_111957, NM(2231), SITE(183089))) ? glue({TX(16612), ({ const Value t274712[] = {get(get(s2_111957, NM(2231), SITE(183087)), NM(141), SITE(183088))}; call(G.a_5481, undefined, t274712, uint32_t(1)); }), TX(16613)}) : TX(16614)), (truthy(({ const Value t274715 = get(s2_111957, NM(2231), SITE(183092)); truthy(t274715) ? t274715 : get(s2_111957, NM(2230), SITE(183093)); })) ? Value(array()) : ({ const Value t274713 = get(s2_111957, NM(2236), SITE(183090)); ({ const Value t274714[] = {Value(function(w20291, "", 2, {s2_111957}, 2))}; invoke(t274713, NM(510), SITE(183091), t274714, uint32_t(1)); }); }))})); Value{t274700}; })});
}
Value c2_111960 = get(l_111959, NM(1099), SITE(183094)); Value clues_111961 = ({ const Value t274716 = get(l_111959, NM(2074), SITE(183095)); ({ const Value t274717[] = {Value(function(w20292, "", 1, {c2_111960}, 2))}; invoke(t274716, NM(16), SITE(183096), t274717, uint32_t(1)); }); }); Value k_111962 = get(l_111959, NM(2279), SITE(183097));
return made(SHAPE(2810), {TX(3910), glue({({ const Value t274718[] = {get(c2_111960, NM(141), SITE(183098))}; call(G.carName_5469, undefined, t274718, uint32_t(1)); }), TX(2807), get(({ Value t274719 = G.CARS6_5463; element(t274719, get(c2_111960, NM(141), SITE(183099))); }), NM(438), SITE(183100))}), glue({get(l_111959, NM(131), SITE(183101)), TX(235), (truthy(get(l_111959, NM(1269), SITE(183103))) ? glue({TX(16615), ({ const Value t274720[] = {get(l_111959, NM(1269), SITE(183102))}; call(G.money_5452, undefined, t274720, uint32_t(1)); }), TX(2852)}) : TX(2))}), get(c2_111960, NM(141), SITE(183104)), ({ const Value t274721[] = {c2_111960}; call(G.coatOf2_5542, undefined, t274721, uint32_t(1)); }), get(l_111959, NM(50), SITE(183105)), (truthy(get(l_111959, NM(4217), SITE(183106))) ? TX(2) : TX(16616)), listed({listed({TX(16617), ({ const Value t274722[] = {get(l_111959, NM(556), SITE(183107))}; call(G.money_5452, undefined, t274722, uint32_t(1)); })}), listed({TX(16618), glue({({ const Value t274723[] = {get(({ Value t274724 = G.CARS6_5463; element(t274724, get(c2_111960, NM(141), SITE(183108))); }), NM(2207), SITE(183109))}; call(G.money_5452, undefined, t274723, uint32_t(1)); }), TX(3066), ({ const Value t274725[] = {get(({ Value t274726 = G.CARS6_5463; element(t274726, get(c2_111960, NM(141), SITE(183110))); }), NM(2206), SITE(183111))}; call(G.money_5452, undefined, t274725, uint32_t(1)); })})}), listed({TX(2819), glue({({ const Value t274727[] = {get(c2_111960, NM(141), SITE(183112)), get(get(c2_111960, NM(1422), SITE(183113)), NM(57), SITE(183114))}; call(G.tyreName_5483, undefined, t274727, uint32_t(2)); }), TX(2807), get(get(c2_111960, NM(1422), SITE(183115)), NM(12), SITE(183116)), TX(5074)})}), listed({TX(3929), ({ const Value t274728[] = {get(s2_111957, NM(2064), SITE(183117))}; call(G.money_5452, undefined, t274728, uint32_t(1)); })})}), f5722(s2_111957, c2_111960), listed({TX(3910)}), listed({made(SHAPE(817), {TX(16619), ({ const Value t274747 = ({ Arr* t274729 = array(3); spread(t274729, (truthy(({ const Value t274730 = get(l_111959, NM(4217), SITE(183121)); truthy(t274730) ? t274730 : get(l_111959, NM(2278), SITE(183122)); })) ? (truthy(lengthOf(clues_111961, SITE(183119))) ? clues_111961 : listed({(truthy(get(l_111959, NM(2278), SITE(183118))) ? TX(16508) : TX(16620))})) : (truthy(get(l_111959, NM(3812), SITE(183120))) ? Value(array()) : listed({TX(16621)})))); spread(t274729, (truthy(get(l_111959, NM(3812), SITE(183130))) ? listed({(truthy(lengthOf(get(l_111959, NM(3812), SITE(183128)), SITE(183129))) ? ({ const Value t274735 = ({ const Value t274733 = ({ const Value t274731 = get(l_111959, NM(3812), SITE(183123)); ({ const Value t274732[] = {Value(function(w20293, "", 1, {c2_111960}, 2))}; invoke(t274731, NM(16), SITE(183124), t274732, uint32_t(1)); }); }); ({ const Value t274734[] = {global(NM(540), SITE(183125))}; invoke(t274733, NM(53), SITE(183126), t274734, uint32_t(1)); }); }); ({ const Value t274736[] = {TX(235)}; invoke(t274735, NM(17), SITE(183127), t274736, uint32_t(1)); }); }) : TX(16622))}) : Value(array()))); spread(t274729, (truthy(k_111962) ? listed({glue({get(({ Value t274737 = G.HANDS_5497; element(t274737, get(k_111962, NM(731), SITE(183131))); }), NM(65), SITE(183132)), TX(16623), ({ const Value t274738[] = {get(k_111962, NM(1968), SITE(183133))}; call(G.cond_5708, undefined, t274738, uint32_t(1)); }), TX(16624), ({ const Value t274739[] = {get(k_111962, NM(1975), SITE(183134))}; call(G.cond_5708, undefined, t274739, uint32_t(1)); }), TX(16625), ({ const Value t274740[] = {get(k_111962, NM(2096), SITE(183135))}; call(G.cond_5708, undefined, t274740, uint32_t(1)); }), TX(3001), (truthy(({ const Value t274746 = lengthOf(get(k_111962, NM(4218), SITE(183141)), SITE(183142)); truthy(t274746) ? t274746 : get(l_111959, NM(1151), SITE(183143)); })) ? add(({ const Value t274744 = ({ const Value t274742 = ({ Arr* t274741 = array(2); spread(t274741, get(k_111962, NM(4218), SITE(183136))); spread(t274741, (truthy(get(l_111959, NM(1151), SITE(183138))) ? listed({get(l_111959, NM(1151), SITE(183137))}) : Value(array()))); Value{t274741}; }); ({ const Value t274743[] = {Value(function(w20294, "", 1, {c2_111960}, 2))}; invoke(t274742, NM(16), SITE(183139), t274743, uint32_t(1)); }); }); ({ const Value t274745[] = {TX(3001)}; invoke(t274744, NM(17), SITE(183140), t274745, uint32_t(1)); }); }), TX(2852)) : TX(16626))})}) : Value(array()))); Value{t274729}; }); ({ const Value t274748[] = {TX(235)}; invoke(t274747, NM(17), SITE(183144), t274748, uint32_t(1)); }); }), listed({({ const Value t274749[] = {TX(16627), listed({TX(16628), get(l_111959, NM(50), SITE(183145))}), made(SHAPE(827), {TX(16616), (truthy(get(l_111959, NM(4217), SITE(183146))) ? TX(16629) : TX(2))})}; call(G.ch_5709, undefined, t274749, uint32_t(3)); }), ({ const Value t274750[] = {TX(16630), listed({TX(16631), get(l_111959, NM(50), SITE(183147))}), made(SHAPE(823), {Value(1.0), TX(16632), (truthy(get(l_111959, NM(2278), SITE(183148))) ? TX(15998) : TX(2))})}; call(G.ch_5709, undefined, t274750, uint32_t(3)); }), ({ const Value t274751[] = {TX(16633), listed({TX(14083), get(l_111959, NM(50), SITE(183149)), TX(3121)}), made(SHAPE(822), {Value(50.0), TX(16634), (truthy(k_111962) ? TX(15999) : TX(2))})}; call(G.ch_5709, undefined, t274751, uint32_t(3)); }), ({ const Value t274752[] = {TX(16635), listed({TX(14083), get(l_111959, NM(50), SITE(183150)), TX(3123)}), made(SHAPE(822), {Value(140.0), TX(16516), (truthy(k_111962) ? TX(15999) : TX(2))})}; call(G.ch_5709, undefined, t274752, uint32_t(3)); })})}), made(SHAPE(817), {TX(16636), ({ const Value t274753[] = {s2_111957, c2_111960}; call(G.toRace_5569, undefined, t274753, uint32_t(2)); }), Value(array())}), made(SHAPE(814), {TX(16637), ({ Arr* t274754 = array(3); t274754->push(({ const Value t274755[] = {TX(16638), listed({TX(4853), get(l_111959, NM(50), SITE(183151))}), made(SHAPE(827), {TX(16639), (truthy(get(l_111959, NM(2280), SITE(183152))) ? TX(16000) : TX(2))})}; call(G.ch_5709, undefined, t274755, uint32_t(3)); })); t274754->push(({ const Value t274756[] = {TX(16640), listed({TX(4855), get(l_111959, NM(50), SITE(183153))}), made(SHAPE(2811), {get(l_111959, NM(556), SITE(183154)), Value(true), (less(lengthOf(get(s2_111957, NM(1503), SITE(183155)), SITE(183156)), Value(4.0), 3) ? TX(16641) : TX(2))})}; call(G.ch_5709, undefined, t274756, uint32_t(3)); })); spread(t274754, (less(get(l_111959, NM(556), SITE(183167)), Value(12000.0), 3) ? listed({({ const Value t274757[] = {TX(16642), listed({TX(4856), get(l_111959, NM(50), SITE(183157))}), made(SHAPE(822), {({ const Value t274758[] = {Value((num(get(l_111959, NM(556), SITE(183158))) * 0.35))}; call(G.round52_5453, undefined, t274758, uint32_t(1)); }), glue({TX(16643), ({ const Value t274759[] = {Value((({ Value t274761 = get(l_111959, NM(556), SITE(183159)); (num(t274761) - num(({ const Value t274760[] = {Value((num(get(l_111959, NM(556), SITE(183160))) * 0.35))}; call(G.round52_5453, undefined, t274760, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5452, undefined, t274759, uint32_t(1)); }), TX(16644)}), (less(get(s2_111957, NM(65), SITE(183166)), Value(40.0), 0) ? TX(16645) : (truthy(get(s2_111957, NM(2134), SITE(183165))) ? TX(16646) : (({ Value t274763 = get(get(s2_111957, NM(2102), SITE(183163)), NM(4219), SITE(183164)); less(t274763, ({ const Value t274762[] = {s2_111957}; call(G.stamp2_5566, undefined, t274762, uint32_t(1)); }), 1); }) ? TX(16089) : (less(lengthOf(get(s2_111957, NM(1503), SITE(183161)), SITE(183162)), Value(4.0), 3) ? TX(16641) : TX(2)))))})}; call(G.ch_5709, undefined, t274757, uint32_t(3)); })}) : Value(array()))); Value{t274754}; })})})});
}
// waiting 169816
Value w20325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112024 = c[0]; 
return ({ const Value t274925 = G.TALE_5721; ({ const Value t274926[] = {s2_112024}; invoke(t274925, NM(2160), SITE(183340), t274926, uint32_t(1)); }); });
}
// run 169837
Value w20342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t274959; t274959 = ({ const Value t274960 = get(get(get(self, NM(3778), SITE(183362)), NM(804), SITE(183363)), NM(440), SITE(183364)); if (t274960.none()) goto L274958; get(t274960, NM(362), SITE(183365)); }); L274958: t274959; });
}
// asks 169971
Value w20363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275184 = get(self, NM(3778), SITE(183668)); needObject(t275184); Value S37_112112 = get(t275184, NM(804), SITE(183669)); Value r_112113 = get(S37_112112, NM(440), SITE(183670));
if (truthy(({ Value t275186; t275186 = ({ const Value t275187 = r_112113; if (t275187.none()) goto L275185; get(t275187, NM(111), SITE(183671)); }); L275185: t275186; }))) {
return ((!truthy(get(r_112113, NM(2196), SITE(183672))) && equal(({ Value t275189; t275189 = get(({ const Value t275191 = get(({ const Value t275190 = get(self, NM(3778), SITE(183673)); invoke(t275190, NM(3771), SITE(183674), nullptr, uint32_t(0)); }), NM(2495), SITE(183675)); if (t275191.none()) goto L275188; get(t275191, NM(586), SITE(183676)); }), NM(1865), SITE(183677)); L275188: t275189; }), TX(2865))) ? TX(16710) : TX(2));
}
if (truthy(({ const Value t275200 = ({ const Value t275199 = ({ const bool t275195 = !truthy(({ Value t275193; t275193 = ({ const Value t275194 = r_112113; if (t275194.none()) goto L275192; get(t275194, NM(456), SITE(183678)); }); L275192: t275193; })); t275195 ? Value(t275195) : get(r_112113, NM(2138), SITE(183679)); }); truthy(t275199) ? t275199 : Value(!truthy(({ Value t275197; t275197 = ({ const Value t275198 = get(r_112113, NM(1720), SITE(183680)); if (t275198.none()) goto L275196; get(t275198, NM(1607), SITE(183681)); }); L275196: t275197; }))); }); truthy(t275200) ? t275200 : get(r_112113, NM(2273), SITE(183682)); }))) {
return TX(2);
}
Value km_112114 = ({ const Value t275201 = self; ({ const Value t275202[] = {r_112113}; invoke(t275201, NM(363), SITE(183683), t275202, uint32_t(1)); }); }); double left_112115 = (num(get(get(r_112113, NM(1720), SITE(183684)), NM(1607), SITE(183685))) - num(km_112114));
if ((less(km_112114, Value(0.3), 2) || (left_112115 <= 0.0))) {
return TX(2);
}
Value l_112116 = (truthy(get(get(r_112113, NM(1720), SITE(183688)), NM(79), SITE(183689))) ? listed({TX(16711)}) : listed({glue({TX(16712), get(get(r_112113, NM(1720), SITE(183686)), NM(1036), SITE(183687)), TX(16713)})}));
if (less(km_112114, Value(2.0), 3)) {
(void)({ const Value t275203 = l_112116; ({ const Value t275204[] = {TX(16714)}; invoke(t275203, NM(2), SITE(183690), t275204, uint32_t(1)); }); });
}
return glue({TX(2910), ({ const Value t275205 = G.U_21; ({ const Value t275206[] = {TX(3025), Value(left_112115), Value(1.0)}; invoke(t275205, NM(78), SITE(183691), t275206, uint32_t(3)); }); }), TX(16715), ({ const Value t275207 = l_112116; ({ const Value t275208[] = {TX(235)}; invoke(t275207, NM(17), SITE(183692), t275208, uint32_t(1)); }); }), TX(16716)});
}
// HIGH 170233
Value w20402(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5745);
}
// dying 170747
Value w20416(const Call& c) { (void)c;     Value t_112243 = c[0]; 
double q2_112244 = Jmod(num(t_112243), 11.0);
return Value(((q2_112244 < 1.6) ? (((std::sin((q2_112244 * 41.0)) * std::sin((q2_112244 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_112244 < 7.5) ? 1.0 : ((q2_112244 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_112244 * 60.0))))) : 1.0))));
}
// function 170761
Value w20425(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112253 = c.fn->held_()[0]; const Value B13_112255 = c.fn->held_()[1]; const Value on13_112254 = c.fn->held_()[2];  Value m3_112256 = c[0]; Value n3_112257 = c[1]; 
return ({ const Value t275614 = get(c2_112253, NM(254), SITE(184244)); ({ const Value t275615[] = {({ const Value t275616 = c2_112253; ({ const Value t275617[] = {m3_112256}; invoke(t275616, NM(114), SITE(184245), t275617, uint32_t(1)); }); }), Value((num(B13_112255) - ({ double t275618 = (G.HIGH5_5745 - 0.34); (t275618 * num(get(get(c2_112253, NM(570), SITE(184246)), NM(164), SITE(184247)))); }))), Value(function(w20426, "", 1, {on13_112254, n3_112257}, 2))}; invoke(t275614, NM(54), SITE(184248), t275615, uint32_t(3)); }); });
}
// do 171408
Value w20525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_112542 = c[0]; Value s2_112543 = c[1]; Value t276325 = c[2]; if (t276325.undef()) t276325 = Value(object()); Value o_112544 = t276325; 
(void)({ const Value t276326 = get(self, NM(164), SITE(184953)); ({ const Value t276327[] = {listed({get(self, NM(153), SITE(184954)), get(self, NM(7), SITE(184955)), pose4_112542, ({ Obj* t276328 = object(2); t276328->put(NM(145), get(self, NM(145), SITE(184956))); copyInto(t276328, o_112544); Value{t276328}; })})}; invoke(t276326, NM(2), SITE(184957), t276327, uint32_t(1)); }); });
(void)({ const Value t276329 = self; const Value t276331 = get(t276329, NM(153), SITE(184958)); const Value t276332 = add(t276331, s2_112543); set(t276329, NM(153), t276332, SITE(184959)); t276332; });
return self;
}
// mixc15 172149
Value w20619(const Call& c) { (void)c;     Value a2_112723 = c[0]; Value b_112724 = c[1]; Value u_112725 = c[2]; 
return ({ const Value t276822 = a2_112723; ({ const Value t276823[] = {Value(function(w20620, "", 2, {b_112724, u_112725}, 2))}; invoke(t276822, NM(16), SITE(185235), t276823, uint32_t(1)); }); });
}
// function 172457
Value w20673(const Call& c) { Globals& G = *now_; (void)c;   const Value i_112877 = c.fn->held_()[0]; const Value h4_112886 = c.fn->held_()[1]; const Value t_112881 = c.fn->held_()[2]; const Value pull2_112882 = c.fn->held_()[3]; const Value d_112884 = c.fn->held_()[4];  Value p2_112888 = c[0]; 
return ({ const Value t277160[] = {p2_112888, (equal(i_112877, ({ 0.0; undefined; })) ? Value(({ double t277161 = (G.BEAM2_5809 - 0.7); Jmin(t277161, num(add(h4_112886, Value(0.3)))); })) : h4_112886), Value(0.0), t_112881, pull2_112882, d_112884}; call(G.blockAt_5843, undefined, t277160, uint32_t(6)); });
}
// key 174527
Value w20995(const Call& c) { (void)c;      
return TX(17156);
}
// baked 175037
Value w21076(const Call& c) { (void)c;     Value p_113793 = c[0]; Value x_113794 = c[1]; Value y_113795 = c[2]; Value t_113796 = c[3]; 
return ({ const Value t279711 = p_113793; ({ const Value t279712[] = {x_113794, y_113795, Value(function(w21077, "", 1, {t_113796}, 2))}; invoke(t279711, NM(419), SITE(187264), t279712, uint32_t(3)); }); });
}
// function 176445
Value w21187(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_114086 = c.fn->held_()[0]; const Value x_114100 = c.fn->held_()[1]; const Value r_114087 = c.fn->held_()[2]; const Value c2_114084 = c.fn->held_()[3];  Value p2_114102 = c[0]; 
return ({ const Value t280311[] = {p2_114102, get(G21_114086, NM(141), SITE(187738)), get(G21_114086, NM(754), SITE(187739)), Value(((-num(x_114100)) / num(r_114087))), get(c2_114084, NM(1185), SITE(187740))}; call(G.wheel4_1895, undefined, t280311, uint32_t(5)); });
}
// function 176776
Value w21269(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_114277 = c.fn->held_()[0];  Value k_114280 = c[0]; 
return ({ const Value t280769 = ({ const Value t280767 = self; ({ const Value t280768[] = {k_114280}; invoke(t280767, NM(58), SITE(188119), t280768, uint32_t(1)); }); }); !truthy(t280769) ? t280769 : Value(!equal(k_114280, element(get(self, NM(1250), SITE(188120)), id_114277))); });
}
// drift 177218
Value w21317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114443 = c[0]; 
return Value(({ double t281285 = ({ Value t281283 = ({ Value t281282 = ({ double t281279 = ({ Value t281278 = get(v_114443, NM(131), SITE(188562)); (num(t281278) - num(get(v_114443, NM(742), SITE(188563)))); }); add(Value(t281279), get(get(v_114443, NM(763), SITE(188564)), NM(203), SITE(188565))); }); add(t281282, ({ const Value t281281 = ({ const Value t281280 = get(get(v_114443, NM(2164), SITE(188566)), NM(4291), SITE(188567)); truthy(t281280) ? t281280 : get(get(v_114443, NM(2164), SITE(188568)), NM(4292), SITE(188569)); }); truthy(t281281) ? t281281 : Value(0.0); })); }); (num(t281283) - num(get(get(v_114443, NM(2164), SITE(188570)), NM(3911), SITE(188571)))); }); (t281285 - num(({ const Value t281284 = v_114443; invoke(t281284, NM(2892), SITE(188572), nullptr, uint32_t(0)); }))); }));
}
// at 177453
Value w21343(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_114507 = c[0]; 
return made(SHAPE(2857), {made(SHAPE(2929), {TX(3121), get(get(self, NM(483), SITE(188931)), NM(485), SITE(188932)), Value(1.0), TX(4356), t_114507, made(SHAPE(2850), {listed({Value(0.34), Value(0.06)}), Value((less(t_114507, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w21344, "", 1, {self}, 2))})});
}
// low9 177731
Value f21392(Value f3_114658, Value p_114640, Value X_114641, Value V5_114620, bool marta_114633, Value k_114622) { 
return ({ const Value t282403 = p_114640; ({ const Value t282404[] = {({ const Value t282405[] = {Value(0.0)}; call(X_114641, undefined, t282405, uint32_t(1)); }), Value(({ Value t282406 = get(V5_114620, NM(8), SITE(189706)); (num(t282406) - ((marta_114633 ? 0.13 : 0.2) * num(k_114622))); })), f3_114658}; invoke(t282403, NM(54), SITE(189707), t282404, uint32_t(3)); }); });
}
// function 177918
Value w21422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114775 = c.fn->held_()[0];  Value p2_114782 = c[0]; 
(void)({ const Value t282609[] = {p2_114782, TX(14588)}; call(G.brick_1948, undefined, t282609, uint32_t(2)); });
(void)({ const Value t282610 = p2_114782; ({ const Value t282611[] = {Value(0.04), Value(0.065), Value(function(w21423, "", 1, {}, 2))}; invoke(t282610, NM(419), SITE(189955), t282611, uint32_t(3)); }); });
double f3_114783 = Jmod(num(t_114775), 6.0);
if ((f3_114783 < 0.5)) {
{
(void)({ const Value t282612 = p2_114782; ({ const Value t282613[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17302), Value(0.008)}; invoke(t282612, NM(204), SITE(189956), t282613, uint32_t(3)); }); });
(void)({ const Value t282614 = p2_114782; ({ const Value t282615[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17302), Value(0.008)}; invoke(t282614, NM(204), SITE(189957), t282615, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178084
Value w21470(const Call& c) { (void)c;   const Value id_114866 = c.fn->held_()[0];  Value c3_114881 = c[0]; 
return Value(({ Value t282935 = get(c3_114881, NM(50), SITE(190236)); equal(t282935, Value(num(id_114866))); }));
}
// function 178319
Value w21511(const Call& c) { (void)c;   const Value t_114964 = c.fn->held_()[0]; const Value kick_114965 = c.fn->held_()[1];  Value p3_114986 = c[0]; 
(void)({ const Value t283154 = p3_114986; ({ const Value t283155[] = {TX(17353), TX(4445)}; invoke(t283154, NM(248), SITE(190441), t283155, uint32_t(2)); }); });
(void)({ const Value t283156 = p3_114986; ({ const Value t283157[] = {TX(17354), TX(1741)}; invoke(t283156, NM(248), SITE(190442), t283157, uint32_t(2)); }); });
(void)({ const Value t283158 = p3_114986; ({ const Value t283159[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(552), Value(0.02)}; invoke(t283158, NM(204), SITE(190443), t283159, uint32_t(3)); }); });
if ((less(t_114964, kick_114965, 1) && less(t_114964, add(kick_114965, Value(3.4)), 0))) {
{ double n3_114987 = 0.0;
for (; (n3_114987 < 3.0); (n3_114987 = (n3_114987 + 1.0))) {
(void)({ const Value t283161 = p3_114986; ({ const Value t283162[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_114987 * 0.07))), Value(0.2), Value(1.5), glue({TX(17355), Value((0.8 - (n3_114987 * 0.2))), TX(22)}), Value(0.018)}; invoke(t283161, NM(196), SITE(190444), t283162, uint32_t(7)); }); });
} }
}
return undefined;
}
// tone3 179384
Value f21668(Value q2_115528, Value G21_115514) { 
return glue({TX(1892), ({ const Value t284406 = q2_115528; ({ const Value t284407[] = {Value(function(w21669, "", 2, {G21_115514}, 2))}; invoke(t284406, NM(16), SITE(191211), t284407, uint32_t(1)); }); }), TX(22)});
}
// inked 179629
Value w21698(const Call& c) { (void)c;     Value p_115636 = c[0]; Value L5_115637 = c[1]; Value u_115638 = c[2]; Value col_115639 = c[3]; Value w_115640 = c[4]; 
double all6_115641 = 0.0; Box* was_115642 = box(null);
Value len3_115643 = Value(array());
for (Walk t284729(L5_115637); t284729.next();) { Value q2_115646 = t284729.now();
{
double d_115647 = (truthy(({ const Value t284733 = q2_115646; !truthy(t284733) ? t284733 : was_115642->v; })) ? ({ double t284732 = ({ Value t284730 = element(q2_115646, 0.0); (num(t284730) - num(element(was_115642->v, 0.0))); }); Jhypot(t284732, ({ Value t284731 = element(q2_115646, 1.0); (num(t284731) - num(element(was_115642->v, 1.0))); })); }) : 0.0);
(void)({ const Value t284734 = len3_115643; ({ const Value t284735[] = {Value(d_115647)}; invoke(t284734, NM(2), SITE(191420), t284735, uint32_t(1)); }); });
(void)(all6_115641 = (all6_115641 + d_115647));
(void)(was_115642->v = ({ const Value t284736 = q2_115646; truthy(t284736) ? t284736 : null; }));
}
}
Box* left_115644 = box(Value((all6_115641 * num(u_115638)))); Box* tip2_115645 = box(element(L5_115637, 0.0));
(void)(was_115642->v = null);
(void)({ const Value t284737 = get(p_115636, NM(7), SITE(191421)); invoke(t284737, NM(180), SITE(191422), nullptr, uint32_t(0)); });
(void)({ const Value t284738 = L5_115637; ({ const Value t284739[] = {Value(function(w21699, "", 2, {Value(reinterpret_cast<uint64_t>(was_115642), 0), Value(reinterpret_cast<uint64_t>(left_115644), 0), p_115636, len3_115643, Value(reinterpret_cast<uint64_t>(tip2_115645), 0)}, 2))}; invoke(t284738, NM(21), SITE(191423), t284739, uint32_t(1)); }); });
(void)({ const Value t284740 = col_115639; set(get(p_115636, NM(7), SITE(191424)), NM(179), t284740, SITE(191425)); t284740; });
(void)({ Value t284742 = get(p_115636, NM(7), SITE(191427)); ({ const double t284741 = Jmax(num(w_115640), (0.8 / num(get(p_115636, NM(164), SITE(191426))))); set(t284742, NM(183), Value(t284741), SITE(191428)); t284741; }); });
(void)({ Value t284745 = get(p_115636, NM(7), SITE(191431)); ({ const Value t284744 = ({ const Value t284743 = TX(91); set(get(p_115636, NM(7), SITE(191429)), NM(178), t284743, SITE(191430)); t284743; }); set(t284745, NM(177), t284744, SITE(191432)); t284744; }); });
if (less(u_115638, Value(0.0), 1)) {
(void)({ const Value t284746 = get(p_115636, NM(7), SITE(191433)); invoke(t284746, NM(184), SITE(191434), nullptr, uint32_t(0)); });
}
return tip2_115645->v;
}
// function 179665
Value w21706(const Call& c) { (void)c;   const Value a2_115659 = c.fn->held_()[0]; const Value n3_115665 = c.fn->held_()[1]; const Value z_115661 = c.fn->held_()[2]; const Value b_115660 = c.fn->held_()[3];  Value q2_115666 = c[0]; 
return ({ const Value t284775 = q2_115666; !truthy(t284775) ? t284775 : listed({({ Value t284773 = add(a2_115659, Value((({ double t284772 = ({ Value t284771 = ({ double t284770 = (num(n3_115665) * 0.74); add(Value(t284770), element(q2_115666, 0.0)); }); (num(t284771) - (less(n3_115665, Value(1.0), 1) ? 0.22 : 0.0)); }); (t284772 - (less(n3_115665, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_115661)))); add(t284773, Value(((num(element(q2_115666, 1.0)) * num(z_115661)) * 0.18))); }), add(b_115660, Value((num(({ Value t284774 = element(q2_115666, 1.0); add(t284774, Value((0.05 * std::sin((num(n3_115665) * 3.0))))); })) * num(z_115661))))}); });
}
// function 180581
Value w21821(const Call& c) { (void)c;     Value a2_116196 = c[0]; Value q2_116197 = c[1]; 
return add(a2_116196, element(q2_116197, 1.0));
}
// count 180696
Value w21831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// arm 180776
Value w21839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_116239 = get(get(self, NM(832), SITE(192817)), NM(1508), SITE(192818)); Value t_116240 = get(self, NM(153), SITE(192819));
if (((!truthy(lengthOf(H6_116239, SITE(192820))) || less(t_116240, element(({ const Value t286332 = H6_116239; ({ const Value t286333[] = {Value((-1.0))}; invoke(t286332, NM(54), SITE(192821), t286333, uint32_t(1)); }); }), 0.0), 3)) || less(t_116240, element(element(H6_116239, 0.0), 0.0), 0))) {
return null;
}
double i_116241 = 0.0;
while ((({ double t286334 = i_116241; (t286334 < (num(lengthOf(H6_116239, SITE(192822))) - 2.0)); }) && less(element(element(H6_116239, (i_116241 + 1.0)), 0.0), t_116240, 2))) {
(i_116241 = (i_116241 + 1.0));
}
Value a2_116242 = element(H6_116239, i_116241); Value b_116243 = element(H6_116239, (i_116241 + 1.0)); Value u_116244 = ({ const Value t286335[] = {Value(({ double t286337 = (num(t_116240) - num(element(a2_116242, 0.0))); (t286337 / Jmax(0.001, ({ Value t286336 = element(b_116243, 0.0); (num(t286336) - num(element(a2_116242, 0.0))); }))); }))}; call(G.ease28_6219, undefined, t286335, uint32_t(1)); }); Value x_116245 = ({ const Value t286338[] = {element(a2_116242, 1.0), element(b_116243, 1.0), u_116244}; call(G.mix36_6218, undefined, t286338, uint32_t(3)); }); double arc2_116246 = ((((std::fabs(({ Value t286339 = element(a2_116242, 1.0); (num(t286339) - num(element(b_116243, 1.0))); })) > 0.1) && less(element(a2_116242, 1.0), Value(1.0), 0)) && less(element(b_116243, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_116244) * M_PI))) : 0.0);
return made(SHAPE(2986), {x_116245, add(({ const Value t286340[] = {element(a2_116242, 2.0), element(b_116243, 2.0), u_116244}; call(G.mix36_6218, undefined, t286340, uint32_t(3)); }), Value(arc2_116246)), element(a2_116242, 3.0), element(({ const Value t286341[] = {get(get(self, NM(832), SITE(192823)), NM(731), SITE(192824)), t_116240}; call(G.last2_6236, undefined, t286341, uint32_t(2)); }), 1.0)});
}
// lit8 181249
Value f21902(Value u_116506, Value v_116507, Value rx_116508, Value ry_116509, Value col_116510, double al_116511, Value y_116498, double X02_116491, Value g_116479, double X_116486, double n3_116494, double Y02_116492, double Y_116487) { 
return ({ double t287134 = ((((X02_116491 + (num(u_116506) * num(g_116479))) - X_116486) / n3_116494) + 1.0); double t287135 = ((((Y02_116492 - (num(v_116507) * num(g_116479))) - Y_116487) / n3_116494) + 1.0); double t287136 = ((num(rx_116508) * num(g_116479)) / n3_116494); f1914(y_116498, Value(t287134), Value(t287135), Value(t287136), Value(((num(ry_116509) * num(g_116479)) / n3_116494)), col_116510, Value(al_116511)); });
}
// eye4 183147
Value w22168(const Call& c) { Globals& G = *now_; (void)c;     Value p_117388 = c[0]; Value a2_117389 = c[1]; Value y_117390 = c[2]; Value t289250 = c[3]; if (t289250.undef()) t289250 = Value(object()); Value o_117391 = t289250; 
(void)({ const Value t289251 = p_117388; ({ const Value t289252[] = {Value((num(a2_117389) - 0.035)), y_117390, Value(0.07), Value(0.5), TX(1747)}; invoke(t289251, NM(158), SITE(194327), t289252, uint32_t(5)); }); });
(void)({ const Value t289253 = p_117388; ({ const Value t289254[] = {Value((num(a2_117389) - 0.13)), add(y_117390, Value(0.5)), Value(0.26), Value(0.17), TX(4750), G.INK22_6318, Value(0.02)}; invoke(t289253, NM(158), SITE(194328), t289254, uint32_t(7)); }); });
(void)({ const Value t289255 = p_117388; ({ const Value t289256[] = {add(a2_117389, Value(0.06)), add(y_117390, Value(0.585)), Value(0.045), TX(18105)}; invoke(t289255, NM(143), SITE(194329), t289256, uint32_t(4)); }); });
(void)({ const Value t289257 = p_117388; ({ const Value t289258[] = {add(a2_117389, Value(0.06)), add(y_117390, Value(0.585)), Value(0.022), (equal(get(o_117391, NM(132), SITE(194330)), Value(0.0)) ? TX(18106) : TX(6039)), Value(0.0)}; invoke(t289257, NM(143), SITE(194331), t289258, uint32_t(5)); }); });
return undefined;
}
// over 183920
Value w22308(const Call& c) { (void)c;     Value p_117778 = c[0]; 
(void)({ const Value t290396 = p_117778; ({ const Value t290397[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t290396, NM(240), SITE(194852), t290397, uint32_t(5)); }); });
(void)({ const Value t290398 = p_117778; ({ const Value t290399[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t290398, NM(240), SITE(194853), t290399, uint32_t(5)); }); });
return undefined;
}
// village 183968
Value w22318(const Call& c) { (void)c;      
return made(SHAPE(1167), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18314), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18315), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18316), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22319, "back", 3, {}, 2)), Value(function(w22320, "live", 3, {}, 2))});
}
// live 184593
Value w22424(const Call& c) { Globals& G = *now_; (void)c;     Value p_118111 = c[0]; Value t_118112 = c[1]; Value q3_118113 = c[2]; 
double y_118114 = (num(get(q3_118113, NM(221), SITE(195254))) * 0.52); Value u_118115 = ({ const Value t291288[] = {q3_118113, t_118112, Value(0.5), Value(0.9)}; call(G.since_6367, undefined, t291288, uint32_t(4)); }); double x_118116 = (0.3 - (0.11 * (1.0 - num(u_118115))));
(void)({ const Value t291289 = p_118111; ({ const Value t291290[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_118113, NM(221), SITE(195255)), Value(function(w22425, "", 1, {Value(x_118116), Value(y_118114)}, 2))}; invoke(t291289, NM(317), SITE(195256), t291290, uint32_t(5)); }); });
{ double i_118118 = 0.0;
for (; (i_118118 < 9.0); (i_118118 = (i_118118 + 1.0))) {
{
double v_118119 = Jmod(num(({ double t291293 = (num(t_118112) * 0.55); add(Value(t291293), ({ const Value t291292[] = {Value(i_118118), Value(3.0)}; call(G.hash_264, undefined, t291292, uint32_t(2)); })); })), 1.0);
(void)({ const Value t291294 = p_118111; ({ const Value t291295[] = {Value((0.45 + (0.05 * num(({ const Value t291296[] = {Value(i_118118), Value(1.0)}; call(G.hash_264, undefined, t291296, uint32_t(2)); }))))), Value(((y_118114 - 0.02) - ((y_118114 * v_118119) * v_118119))), Value(0.007), Value(0.006), glue({TX(18457), Value((1.0 - v_118119)), TX(22)}), Value(0.0)}; invoke(t291294, NM(158), SITE(195257), t291295, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 184618
Value w22429(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118131 = c.fn->held_()[0];  Value p2_118134 = c[0]; 
(void)({ const Value t291352 = p2_118134; ({ const Value t291353[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1771), Value(0.012)}; invoke(t291352, NM(285), SITE(195283), t291353, uint32_t(3)); }); });
(void)({ const Value t291354 = p2_118134; ({ const Value t291355[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t291356[] = {Value((num(t_118131) * 2.0))}; call(G.sin11_6321, undefined, t291356, uint32_t(1)); }))))), Value((-0.09))})}), TX(17850), Value(0.006)}; invoke(t291354, NM(204), SITE(195284), t291355, uint32_t(3)); }); });
return undefined;
}
// function 184730
Value w22452(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118202 = c.fn->held_()[0];  Value p2_118206 = c[0]; Value h4_118207 = c[1]; 
return ({ const Value t291548[] = {p2_118206, add(element(h4_118207, 0.0), Value(0.1)), element(h4_118207, 1.0), Value(0.95), t_118202, Value(1.0)}; call(G.helmet2_6377, undefined, t291548, uint32_t(6)); });
}
// gate94 184823
Value w22473(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118271 = c[0]; 
return ({ const Value t291680[] = {Value(2.0), Value(0.0), Value(function(w22474, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4862), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18243), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w22476, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291680, uint32_t(4)); });
}
// what 184892
Value w22491(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_118323 = truthy(c.fn->held_()[0]);  Value p2_118325 = c[0]; Value h4_118326 = c[1]; 
if (chain2_118323) {
{ double i_118327 = 0.0;
for (; (i_118327 < 9.0); (i_118327 = (i_118327 + 1.0))) {
(void)({ const Value t291801 = p2_118325; ({ const Value t291802[] = {({ Value t291804 = add(element(h4_118326, 0.0), Value(0.09)); add(t291804, Value((0.04 * num(({ const Value t291803[] = {Value((i_118327 * 2.4))}; call(G.sin11_6321, undefined, t291803, uint32_t(1)); }))))); }), Value(({ double t291805 = (num(element(h4_118326, 1.0)) - 0.02); (t291805 - (i_118327 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4435), Value(0.009)}; invoke(t291801, NM(247), SITE(195500), t291802, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t291806 = p2_118325; ({ const Value t291807[] = {listed({listed({add(element(h4_118326, 0.0), Value(0.1)), add(element(h4_118326, 1.0), Value(0.06))}), listed({add(element(h4_118326, 0.0), Value(0.12)), Value((-0.95))})}), TX(18531), Value(0.024)}; invoke(t291806, NM(285), SITE(195501), t291807, uint32_t(3)); }); });
(void)({ const Value t291808 = p2_118325; ({ const Value t291809[] = {add(element(h4_118326, 0.0), Value(0.06)), add(element(h4_118326, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6318, Value(0.032)}; invoke(t291808, NM(196), SITE(195502), t291809, uint32_t(7)); }); });
(void)({ const Value t291810 = p2_118325; ({ const Value t291811[] = {add(element(h4_118326, 0.0), Value(0.06)), add(element(h4_118326, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18531), Value(0.022)}; invoke(t291810, NM(196), SITE(195503), t291811, uint32_t(7)); }); });
}
}
return undefined;
}
// grid 186105
Value w22715(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119059 = c[0]; 
Value A3_119060 = ({ Arr* t293709 = array(2); t293709->push(get(q2_119059, NM(1023), SITE(196890))); spread(t293709, get(q2_119059, NM(2155), SITE(196891))); Value{t293709}; }); double m3_119061 = num(({ const Value t293710 = global(NM(14), SITE(196892)); ({ Arr* t293711 = array(1); spread(t293711, ({ const Value t293712 = A3_119060; ({ const Value t293713[] = {G.long3_6275}; invoke(t293712, NM(16), SITE(196893), t293713, uint32_t(1)); }); })); const Value t293711r = invoke(t293710, NM(251), SITE(196894), t293711->a, uint32_t(t293711->n)); keep(t293711); t293711r; }); })); bool few2_119062 = less(lengthOf(A3_119060, SITE(196895)), Value(3.0), 0); double gap3_119063 = (m3_119061 * 1.24); double W9_119064 = Jmax((few2_119062 ? 9.6 : 13.2), (((few2_119062 ? 1.62 : 2.9) * m3_119061) + 2.5)); double X_119065 = (W9_119064 - 1.9);
return ({ const Value t293714[] = {q2_119059, Value(W9_119064), made(SHAPE(3145), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(4995), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(4995), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w22716, "back", 1, {Value(X_119065), Value(W9_119064)}, 2)), Value(function(w22717, "live", 2, {q2_119059, Value(W9_119064), Value(X_119065), Value(gap3_119063)}, 2))})}; call(G.base10_6452, undefined, t293714, uint32_t(3)); });
}
// function 186195
Value w22733(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119108 = c.fn->held_()[0]; const Value t_119112 = c.fn->held_()[1]; const Value p_119111 = c.fn->held_()[2];  Value v_119115 = c[0]; Value k_119116 = c[1]; 
if (truthy(v_119115)) {
{
Value a2_119117 = ({ const Value t293810[] = {Value((num(W9_119108) * (0.3 + (num(k_119116) * 0.36)))), Value(({ double t293811 = (num(W9_119108) * 1.5); (t293811 + (num(k_119116) * 3.0)); })), ({ const Value t293812[] = {t_119112, Value((0.4 + (num(k_119116) * 0.5))), Value((6.5 - num(k_119116)))}; call(G.st5_6220, undefined, t293812, uint32_t(3)); })}; call(G.mix40_6403, undefined, t293810, uint32_t(3)); });
if (less(a2_119117, add(W9_119108, Value(3.0)), 0)) {
(void)({ const Value t293813 = p_119111; ({ const Value t293814[] = {a2_119117, Value(0.3), Value(function(w22734, "", 1, {v_119115, a2_119117}, 2)), Value(0.0), Value(0.84)}; invoke(t293813, NM(419), SITE(196935), t293814, uint32_t(5)); }); });
}
}
}
return undefined;
}
// count 186563
Value w22804(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_119265 = c.fn->held_()[0];  Value v_119271 = c[0]; 
Value b_119272 = ({ const Value t294261 = el2_119265; ({ const Value t294262[] = {TX(18876)}; invoke(t294261, NM(2542), SITE(197208), t294262, uint32_t(1)); }); });
if (truthy(b_119272)) {
{
(void)({ const Value t294264 = ({ const Value t294263[] = {v_119271}; call(G.__2_6466, undefined, t294263, uint32_t(1)); }); set(b_119272, NM(84), t294264, SITE(197209)); t294264; });
(void)({ const Value t294265 = get(b_119272, NM(18), SITE(197210)); ({ const Value t294266[] = {TX(18877), Value(less(v_119271, Value(0.0), 0))}; invoke(t294265, NM(19), SITE(197211), t294266, uint32_t(2)); }); });
}
}
return undefined;
}
// function 187026
Value w22890(const Call& c) { (void)c;   const Value id_119431 = c.fn->held_()[0];  Value x_119438 = c[0]; 
return Value(equal(get(get(x_119438, NM(80), SITE(198119)), NM(1958), SITE(198120)), id_119431));
}
// function 187056
Value w22905(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_119467 = c.fn->held_()[0];  Value g_119477 = c[0]; 
return glue({TX(18979), get(get(now4_119467, NM(2348), SITE(198313)), NM(50), SITE(198314)), TX(18617), ({ const Value t295237[] = {get(g_119477, NM(82), SITE(198315))}; call(G.h3_6465, undefined, t295237, uint32_t(1)); }), TX(18980)});
}
// function 187071
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     const Value t295252 = listOf(c[0]); Value to2_119489 = element(t295252, 0.0); Value a2_119490 = element(t295252, 1.0); Value b_119491 = element(t295252, 2.0); 
return glue({TX(18983), to2_119489, TX(18984), ({ const Value t295253[] = {b_119491}; call(G.h3_6465, undefined, t295253, uint32_t(1)); }), TX(6749), ({ const Value t295254[] = {a2_119490}; call(G.h3_6465, undefined, t295254, uint32_t(1)); }), TX(5108)});
}
// function 187081
Value w22919(const Call& c) { (void)c;     Value c2_119503 = c[0]; 
return ({ const Value t295310 = get(c2_119503, NM(2135), SITE(198367)); !truthy(t295310) ? t295310 : Value(!truthy(get(c2_119503, NM(742), SITE(198368)))); });
}
// tick 187590
Value w23048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t296127 = !truthy(get(self, NM(2892), SITE(199185))); t296127 ? Value(t296127) : get(global(NM(5), SITE(199186)), NM(1120), SITE(199187)); }))) {
return undefined;
}
Value t_119761 = get(G.host4_6487, NM(586), SITE(199188)); Value still12_119762 = ({ const bool t296129 = ((!less(get(t_119761, NM(2498), SITE(199189)), Value(0.0), 1) && !(std::fabs(num(get(t_119761, NM(1959), SITE(199190)))) > 1.0)) && !truthy(get(G.S36_6506, NM(440), SITE(199191)))); !t296129 ? Value(t296129) : get(({ const Value t296128[] = {TX(19155)}; call(G.__6479, undefined, t296128, uint32_t(1)); }), NM(1120), SITE(199192)); });
if (truthy(({ const Value t296132 = still12_119762; !truthy(t296132) ? t296132 : Value(less(({ const Value t296131 = add(({ const Value t296130 = get(self, NM(949), SITE(199193)); truthy(t296130) ? t296130 : Value(0.0); }), Value(1.0)); set(self, NM(949), t296131, SITE(199194)); t296131; }), Value(2.0), 1)); }))) {
{
(void)f6644();
(void)({ const Value t296133 = global(NM(2755), SITE(199195)); invoke(t296133, NM(4373), SITE(199196), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_119762)) {
{
(void)({ const double t296134 = 0.0; set(self, NM(949), Value(t296134), SITE(199197)); t296134; });
if (truthy(({ const Value t296136 = ({ const bool t296135 = !truthy(get(self, NM(2196), SITE(199198))); !t296135 ? Value(t296135) : get(G.S36_6506, NM(2513), SITE(199199)); }); !truthy(t296136) ? t296136 : Value(!(std::fabs(num(get(t_119761, NM(1959), SITE(199200)))) > 1.0)); }))) {
{
(void)({ const bool t296137 = true; set(self, NM(2196), Value(t296137), SITE(199201)); t296137; });
(void)({ const Value t296138[] = {TX(19156), TX(3024), Value(5000.0)}; call(G.say4_8108, undefined, t296138, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 188253
Value w23099(const Call& c) { (void)c;   Box* id_119830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_119828 = c.fn->held_()[1]; const Value n3_119842 = c.fn->held_()[2]; Box* gone2_119832 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_119829 = c.fn->held_()[4]; const Value el2_119825 = c.fn->held_()[5]; const Value up6_119827 = c.fn->held_()[6];  Value e_119843 = c[0]; 
if (({ Value t296595 = get(e_119843, NM(2531), SITE(199593)); equal(t296595, id_119830->v); })) {
{
if (truthy(({ const Value t296598 = ({ const Value t296597 = ({ const Value t296596 = out10_119828; !truthy(t296596) ? t296596 : Value(equal(n3_119842, TX(5072))); }); !truthy(t296597) ? t296597 : Value(!truthy(gone2_119832->v)); }); !truthy(t296598) ? t296598 : call(can5_119829, undefined, nullptr, uint32_t(0)); }))) {
(void)f23095(true, gone2_119832, el2_119825, out10_119828);
}
(void)(id_119830->v = null);
(void)({ const Value t296599 = get(el2_119825, NM(18), SITE(199594)); ({ const Value t296600[] = {TX(3195)}; invoke(t296599, NM(2549), SITE(199595), t296600, uint32_t(1)); }); });
if (!truthy(gone2_119832->v)) {
(void)({ Value t296602; t296602 = ({ const Value t296603 = up6_119827; if (t296603.none()) goto L296601; call(t296603, undefined, nullptr, uint32_t(0)); }); L296601: t296602; });
}
}
}
return undefined;
}
// function 188703
Value w23163(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296939 = G.host4_6487; ({ const Value t296940[] = {TX(2972), made(SHAPE(1179), {Value(6.0), Value(0.0)})}; invoke(t296939, NM(2494), SITE(199945), t296940, uint32_t(2)); }); });
}
// function 189004
Value w23219(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6694, undefined, nullptr, uint32_t(0));
(void)({ const Value t297188[] = {glue({TX(19263), (truthy(get(call(G.ruled2_6584, undefined, nullptr, uint32_t(0)), NM(1789), SITE(200207))) ? TX(2519) : TX(3524))})}; call(G.spellOut_6699, undefined, t297188, uint32_t(1)); });
return undefined;
}
// drop3 189197
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value y_120020 = c[0]; 
Value d_120021 = ({ const Value t297359 = G.shEl_6713; ({ const Value t297360[] = {TX(5095)}; invoke(t297359, NM(2542), SITE(200308), t297360, uint32_t(1)); }); }); Value me_120022 = ({ const Value t297361 = G.shEl_6713; ({ const Value t297362[] = {TX(5111)}; invoke(t297361, NM(2542), SITE(200309), t297362, uint32_t(1)); }); });
if ((!truthy(d_120021) || !truthy(me_120022))) {
return undefined;
}
Value b_120023 = ({ const Value t297363 = G.shEl_6713; invoke(t297363, NM(11), SITE(200310), nullptr, uint32_t(0)); }); Value r_120024 = ({ const Value t297364 = me_120022; invoke(t297364, NM(11), SITE(200311), nullptr, uint32_t(0)); }); double floor9_120025 = (num(global(NM(10), SITE(200312))) - 22.0); bool two10_120026 = less(get(b_120023, NM(29), SITE(200313)), Value(620.0), 1);
Value h4_120027 = add(get(d_120021, NM(4343), SITE(200314)), Value(2.0)); Value top3_120028 = undefined; Value most2_120029 = undefined;
if (two10_120026) {
{
bool left_120031 = ({ Value t297366 = get(r_120024, NM(12), SITE(200315)); less(t297366, ({ Value t297365 = get(b_120023, NM(12), SITE(200316)); add(t297365, Value((num(get(b_120023, NM(29), SITE(200317))) / 2.0))); }), 0); });
(void)({ Value t297368 = get(d_120021, NM(22), SITE(200319)); ({ const Value t297367 = add(Value(Jround(((num(get(b_120023, NM(29), SITE(200318))) / 2.0) - 32.0))), TX(8)); set(t297368, NM(29), t297367, SITE(200320)); t297367; }); });
(void)({ const Value t297369 = TX(396); set(get(d_120021, NM(22), SITE(200321)), NM(327), t297369, SITE(200322)); t297369; });
(void)({ Value t297371 = get(d_120021, NM(22), SITE(200324)); ({ const Value t297370 = add(Value((left_120031 ? Jround(((num(get(b_120023, NM(29), SITE(200323))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t297371, NM(12), t297370, SITE(200325)); t297370; }); });
(void)(h4_120027 = add(get(d_120021, NM(4343), SITE(200326)), Value(2.0)));
(void)(most2_120029 = Value(((floor9_120025 - num(get(b_120023, NM(13), SITE(200327)))) - 6.0)));
(void)(top3_120028 = Value(Jmax(6.0, ({ double t297375 = ({ Value t297372 = get(r_120024, NM(13), SITE(200328)); (num(t297372) - num(get(b_120023, NM(13), SITE(200329)))); }); Jmin(t297375, ({ double t297374 = (floor9_120025 - num(get(b_120023, NM(13), SITE(200330)))); (t297374 - ({ Value t297373 = h4_120027; Jmin(num(t297373), num(most2_120029)); })); })); }))));
}
} else {
{
double under14_120032 = ((floor9_120025 - num(get(r_120024, NM(2022), SITE(200331)))) - 2.0); double over24_120033 = (({ Value t297376 = get(r_120024, NM(13), SITE(200332)); (num(t297376) - Jmin(num(get(b_120023, NM(13), SITE(200333))), 110.0)); }) - 6.0);
if ((less(h4_120027, Value(under14_120032), 2) || (under14_120032 >= over24_120033))) {
{
(void)(most2_120029 = Value(under14_120032));
(void)(top3_120028 = Value((({ Value t297377 = get(r_120024, NM(2022), SITE(200334)); (num(t297377) - num(get(b_120023, NM(13), SITE(200335)))); }) + 1.0)));
}
} else {
{
(void)(most2_120029 = Value(over24_120033));
(void)(top3_120028 = Value((({ double t297379 = ({ Value t297378 = get(r_120024, NM(13), SITE(200336)); (num(t297378) - num(get(b_120023, NM(13), SITE(200337)))); }); (t297379 - Jmin(num(h4_120027), over24_120033)); }) - 3.0)));
}
}
}
}
(void)({ Value t297381 = get(d_120021, NM(22), SITE(200338)); ({ const Value t297380 = add(Value(Jround(num(top3_120028))), TX(8)); set(t297381, NM(13), t297380, SITE(200339)); t297380; }); });
(void)({ Value t297383 = get(d_120021, NM(22), SITE(200340)); ({ const Value t297382 = add(Value(Jround(num(most2_120029))), TX(8)); set(t297383, NM(4384), t297382, SITE(200341)); t297382; }); });
Value on13_120030 = ({ const Value t297384 = d_120021; ({ const Value t297385[] = {TX(19309)}; invoke(t297384, NM(2542), SITE(200342), t297385, uint32_t(1)); }); });
if (!looseEqual(y_120020, null)) {
(void)({ const Value t297386 = y_120020; set(d_120021, NM(2543), t297386, SITE(200343)); t297386; });
} else {
if (truthy(({ const Value t297388 = on13_120030; !truthy(t297388) ? t297388 : Value(({ Value t297387 = h4_120027; less(t297387, most2_120029, 1); })); }))) {
(void)({ const double t297393 = Jmax(0.0, ({ double t297392 = ({ Value t297391 = get(({ const Value t297389 = on13_120030; invoke(t297389, NM(11), SITE(200344), nullptr, uint32_t(0)); }), NM(13), SITE(200345)); (num(t297391) - num(get(({ const Value t297390 = d_120021; invoke(t297390, NM(11), SITE(200346), nullptr, uint32_t(0)); }), NM(13), SITE(200347)))); }); (t297392 - (num(most2_120029) / 2.0)); })); set(d_120021, NM(2543), Value(t297393), SITE(200348)); t297393; });
}
}
return undefined;
}
// function 189622
Value w23400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120204 = c[0]; 
return Value(!equal(q2_120204, G.chosen_6751));
}
// venue 190040
Value w23441(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6801;
}
// race 190046
Value w23448(const Call& c) { Globals& G = *now_; (void)c;     Value run9_120235 = c[0]; Value o_120236 = c[1]; 
return ({ const Value t298474 = G.runs4_6808; ({ const Value t298475[] = {run9_120235, o_120236}; invoke(t298474, NM(440), SITE(201286), t298475, uint32_t(2)); }); });
}
// on 190334
Value w23515(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6847, NM(132), SITE(201510));
}
// slipOn 191385
Value w23605(const Call& c) { Globals& G = *now_; (void)c;     Value h4_120394 = c[0]; 
(void)({ const Value t299092 = h4_120394; set(({ const Value t299091[] = {TX(5030)}; call(G.__6479, undefined, t299091, uint32_t(1)); }), NM(83), t299092, SITE(201839)); t299092; });
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f67, "trains.js:11 r"}, {(const void*)w67, "trains.js:11 r"},
{(const void*)w146, "germanykit.js:11 box"},
{(const void*)w430, "road.js:42 function"},
{(const void*)f610, "carpipes.js:44 put7"},
{(const void*)f781, "roadkit.js:38 every"},
{(const void*)w882, "figure.js:211 nozzle"},
{(const void*)w893, "figure.js:211 cane"},
{(const void*)f990, "fauna.js:280 edge7"},
{(const void*)w998, "wildkin.js:14 function"},
{(const void*)w1046, "roadyard.js:26 function"},
{(const void*)w1127, "roadstop.js:37 function"},
{(const void*)w1192, "restplace.js:66 function"},
{(const void*)w1283, "stationlocal.js:95 function"},
{(const void*)g1326, "stationlocal.js:125 function"}, {(const void*)w1326, "stationlocal.js:125 function"},
{(const void*)w1342, "stationlocal.js:128 function"},
{(const void*)g1354, "stationlocal.js:139 function"}, {(const void*)w1354, "stationlocal.js:139 function"},
{(const void*)g1433, "stationwild.js:21 function"}, {(const void*)w1433, "stationwild.js:21 function"},
{(const void*)g1446, "stationwild.js:30 function"}, {(const void*)w1446, "stationwild.js:30 function"},
{(const void*)w1450, "stationwild.js:30 function"},
{(const void*)g1521, "stationwild.js:59 function"}, {(const void*)w1521, "stationwild.js:59 function"},
{(const void*)g1585, "stationrest.js:57 function"}, {(const void*)w1585, "stationrest.js:57 function"},
{(const void*)g1617, "stationrest.js:71 function"}, {(const void*)w1617, "stationrest.js:71 function"},
{(const void*)w1760, "stationmoon.js:33 function"},
{(const void*)f1785, "stationway.js:30 at18"},
{(const void*)w1820, "africabeasts.js:102 function"},
{(const void*)f1883, "clouds.js:265 one9"},
{(const void*)f1906, "weather.js:255 find2"},
{(const void*)f1931, "shopwrecks.js:34 starSide"}, {(const void*)w1931, "shopwrecks.js:34 starSide"},
{(const void*)f1994, "roadpaint.js:16 col"},
{(const void*)w2013, "roadpaint.js:38 function"},
{(const void*)w2048, "roadpaint.js:72 function"},
{(const void*)f2070, "roadpaint.js:86 in1"},
{(const void*)w2090, "roadpaint.js:98 function"},
{(const void*)w2195, "sites.js:341 function"},
{(const void*)f2225, "gate.js:41 bar4"},
{(const void*)f2354, "roadview.js:500 eachTree"},
{(const void*)f2527, "roadview.js:189 turn7"}, {(const void*)w2527, "roadview.js:189 turn7"},
{(const void*)f2568, "roadview.js:223 coastOf"},
{(const void*)w2590, "roadview.js:304 draw"},
{(const void*)w2661, "roadview.js:880 function"},
{(const void*)f2804, "nevadaland.js:90 roof6"},
{(const void*)f2867, "nevadacanyon.js:54 parapet"},
{(const void*)f2918, "africahouses.js:31 kraalRing"},
{(const void*)f2919, "africahouses.js:31 l"},
{(const void*)w3006, "africamarket.js:66 function"},
{(const void*)f3011, "africamarket.js:88 backs"},
{(const void*)f3108, "asiaplaces.js:58 h4"},
{(const void*)f3120, "asiaplaces.js:78 either3"},
{(const void*)f3210, "floridaview.js:84 oldbridge"},
{(const void*)f3373, "mooncity.js:45 edge7"},
{(const void*)f3385, "mooncity.js:63 t"}, {(const void*)w3385, "mooncity.js:63 t"},
{(const void*)f3665, "dreamview.js:97 at18"},
{(const void*)w3689, "japankit.js:124 function"},
{(const void*)f3707, "japankit.js:158 wob"},
{(const void*)w3717, "japankit.js:170 function"},
{(const void*)f3721, "japankit.js:174 hides"},
{(const void*)f3724, "japankit.js:183 mist3"},
{(const void*)w3746, "japantokyo.js:61 function"},
{(const void*)f3891, "japansights.js:44 tunnelmouth"}, {(const void*)w3891, "japansights.js:44 tunnelmouth"},
{(const void*)f3894, "japansights.js:50 lanterngate"}, {(const void*)w3894, "japansights.js:50 lanterngate"},
{(const void*)f3906, "japansights.js:68 flag2"},
{(const void*)f3928, "japanplaces.js:11 koinobori"},
{(const void*)f3998, "coarse.js:83 h4"},
{(const void*)w4056, "bridges.js:16 function"},
{(const void*)w4152, "earth.js:91 function"},
{(const void*)f4207, "gallery.js:15 ro"}, {(const void*)w4207, "gallery.js:15 ro"},
{(const void*)w4302, "mend.js:27 function"},
{(const void*)w4338, "stop.js:38 function"},
{(const void*)w4487, "form3.js:178 function"},
{(const void*)f4596, "cast.js:51 L5"},
{(const void*)w4612, "meet.js:11 at"},
{(const void*)f4711, "tokyo.js:40 poles2"},
{(const void*)w4888, "solid.js:71 function"},
{(const void*)w4893, "solid.js:73 f3"},
{(const void*)w4938, "solid.js:88 function"},
{(const void*)w5000, "solid.js:150 function"},
{(const void*)w5096, "out.js:82 function"},
{(const void*)w5166, "sides.js:10 function"},
{(const void*)w5182, "fork.js:26 function"},
{(const void*)w5287, "board.js:27 function"},
{(const void*)w5399, "builder.js:111 function"},
{(const void*)w5460, "builder.js:54 function"},
{(const void*)w5469, "builder.js:69 ok"},
{(const void*)w5647, "career.js:413 function"},
{(const void*)w5675, "career.js:520 function"},
{(const void*)w5764, "career.js:877 function"},
{(const void*)w5801, "career.js:928 function"},
{(const void*)f5894, "shoprudy.js:45 ground6"},
{(const void*)f5967, "shopollie.js:15 plan6"}, {(const void*)w5967, "shopollie.js:15 plan6"},
{(const void*)w6033, "shopollie.js:144 function"},
{(const void*)w6038, "shopollie.js:154 at"},
{(const void*)f6039, "shopollie.js:159 swap"}, {(const void*)w6039, "shopollie.js:159 swap"},
{(const void*)w6061, "shopdrive.js:37 function"},
{(const void*)f6089, "shophome.js:15 put7"},
{(const void*)f6279, "shopshed.js:250 x"},
{(const void*)w6287, "shopshed.js:254 fx"},
{(const void*)w6305, "shopshed.js:269 view"},
{(const void*)w6310, "shopshed.js:272 function"},
{(const void*)f6448, "shopacts.js:137 look4"}, {(const void*)w6448, "shopacts.js:137 look4"},
{(const void*)f6462, "shopacts.js:174 build8"},
{(const void*)f6478, "shopvoice.js:18 impulse"},
{(const void*)f6538, "shopbig.js:13 street8"},
{(const void*)w6786, "draw.js:43 function"},
{(const void*)f6805, "draw.js:99 a2"},
{(const void*)w6888, "draw.js:253 at"},
{(const void*)w6937, "draw.js:340 Y"},
{(const void*)w6998, "dials2.js:72 function"},
{(const void*)w7094, "dials2.js:339 live"},
{(const void*)w7102, "dials2.js:353 function"},
{(const void*)w7107, "dials2.js:365 function"},
{(const void*)w7253, "dials.js:175 back"},
{(const void*)w7281, "dials.js:256 back"},
{(const void*)w7301, "dials.js:307 max"},
{(const void*)w7348, "dials.js:392 back"},
{(const void*)w7411, "dials.js:458 pos"},
{(const void*)w7457, "dials.js:597 state"},
{(const void*)w7475, "clocks.js:19 v"},
{(const void*)w7485, "clocks.js:36 tx"},
{(const void*)f7608, "report.js:16 keep4"},
{(const void*)w7864, "water.js:42 wide"},
{(const void*)w7909, "germanyview.js:69 stall"},
{(const void*)f7932, "germanyview.js:91 lo"},
{(const void*)w7951, "germanchurches.js:11 onion"},
{(const void*)w7969, "germanchurches.js:54 function"},
{(const void*)w8013, "germanydom.js:63 dom"},
{(const void*)w8021, "germanydom.js:80 shopstreet"},
{(const void*)w8042, "pumproofs.js:22 set2"},
{(const void*)w8132, "germanystation.js:96 function"},
{(const void*)w8158, "alpsview.js:41 refuge"},
{(const void*)w8161, "alpsview.js:42 hospice"},
{(const void*)w8308, "germanysights.js:99 function"},
{(const void*)w8390, "germanyland.js:59 function"},
{(const void*)w8483, "germanylittles.js:45 whitegate"},
{(const void*)w8492, "germanylittles.js:63 canoes"},
{(const void*)w8530, "europe.js:14 heather"},
{(const void*)w8539, "europe.js:24 scots"},
{(const void*)w8581, "loads.js:6 loadOf"},
{(const void*)w8590, "loads.js:17 ov"},
{(const void*)w8760, "carart.js:1268 closePath"},
{(const void*)w8771, "carart.js:1308 function"},
{(const void*)w8846, "roadfine.js:77 clad"},
{(const void*)w8864, "roadcars.js:68 caravan"},
{(const void*)w8885, "roadhorn.js:10 rush"},
{(const void*)w8936, "roadfast.js:27 send"},
{(const void*)w8965, "roadfast.js:77 function"},
{(const void*)w8992, "roadclose.js:54 oncoming"},
{(const void*)w9092, "roadhand.js:53 theirs"},
{(const void*)w9204, "traffic.js:62 swing"},
{(const void*)w9280, "figure.js:22 thumb"},
{(const void*)w9360, "figure.js:103 catch"},
{(const void*)w9415, "fauna.js:116 M2"},
{(const void*)w9489, "roadside.js:73 function"},
{(const void*)w9555, "stationroom.js:22 function"},
{(const void*)w9594, "stationkinds.js:42 diner"},
{(const void*)w9703, "restplace.js:60 low2"},
{(const void*)w9748, "stationrest.js:28 meal"},
{(const void*)g9752, "stationrest.js:30 function"}, {(const void*)w9752, "stationrest.js:30 function"},
{(const void*)w9756, "stationrest.js:32 function"},
{(const void*)g9849, "stationplays.js:123 function"}, {(const void*)w9849, "stationplays.js:123 function"},
{(const void*)w9944, "stationlife.js:125 function"},
{(const void*)w10250, "roadage.js:50 keep"},
{(const void*)w10299, "roadage.js:97 function"},
{(const void*)w10316, "roadage.js:125 function"},
{(const void*)w10409, "cloudpaint.js:186 as"},
{(const void*)w10413, "cloudpaint.js:192 st"},
{(const void*)w10419, "cloudpaint.js:199 rad"},
{(const void*)w10430, "clouds.js:50 day_"},
{(const void*)w10438, "clouds.js:102 buildOf"},
{(const void*)w10472, "weather.js:54 blank"},
{(const void*)w10521, "drift.js:7 share2"},
{(const void*)w10755, "shopthings.js:119 function"},
{(const void*)w10834, "shopwrecks.js:116 mesh"},
{(const void*)w10860, "roaddust.js:37 put7"},
{(const void*)w10898, "light.js:14 lin1"},
{(const void*)w10942, "stills.js:24 draw"},
{(const void*)w10945, "fans.js:25 of2"},
{(const void*)w11110, "sites.js:277 build"},
{(const void*)w11450, "alpslittles.js:85 skirack"},
{(const void*)w11473, "alps.js:65 dwarf"},
{(const void*)w11640, "nevadaview.js:342 function"},
{(const void*)w11827, "nevadasights.js:60 skywheel"},
{(const void*)w12046, "nevadalittles.js:154 digteam"},
{(const void*)w12065, "nevadalittles.js:176 beehives"},
{(const void*)w12075, "nevadacity.js:5 kit4"},
{(const void*)w12263, "africalittles.js:37 buffalos"},
{(const void*)w12370, "africaview.js:31 function"},
{(const void*)w12428, "africaview.js:149 look2"},
{(const void*)w12555, "asiaview.js:18 glow3"},
{(const void*)w12557, "asiaview.js:19 function"},
{(const void*)w12598, "asiaview.js:61 reed"},
{(const void*)f12728, "asiaview.js:433 mat5"},
{(const void*)w12912, "africaplaces.js:166 granaries"},
{(const void*)w13042, "asiabazaar.js:9 function"},
{(const void*)w13047, "asiabazaar.js:15 fruit"},
{(const void*)w13148, "asia.js:79 species"},
{(const void*)w13187, "floridaview.js:31 sabal"},
{(const void*)w13230, "floridaview.js:167 function"},
{(const void*)w13286, "floridaview.js:236 turtlenest"},
{(const void*)w13308, "floridaview.js:258 pelicanposts"},
{(const void*)w13391, "floridaplaces.js:145 function"},
{(const void*)w13396, "floridaplaces.js:151 function"},
{(const void*)f13414, "floridaplaces.js:167 f3"},
{(const void*)w13425, "floridaplaces.js:181 function"},
{(const void*)w13453, "floridaplaces.js:209 function"},
{(const void*)w13590, "florida.js:40 species"},
{(const void*)w13656, "moonplace.js:10 under"},
{(const void*)w13806, "moontown.js:100 stall"},
{(const void*)w13831, "mooncity.js:6 span3"},
{(const void*)w13877, "mooncity.js:127 css"},
{(const void*)w13910, "moonlockview.js:8 soft5"},
{(const void*)w13997, "moonstation.js:37 function"},
{(const void*)w14003, "moonstation.js:64 rock"},
{(const void*)w14046, "dreamview.js:105 r"},
{(const void*)w14125, "japankit.js:16 maple"},
{(const void*)w14197, "japankit.js:121 placeOf"},
{(const void*)w14294, "japanplaces.js:29 greenhouses"},
{(const void*)w14332, "japanplaces.js:63 function"},
{(const void*)w14354, "japanplaces.js:81 function"},
{(const void*)w14391, "japanlittles.js:32 blue"},
{(const void*)w14399, "japanlittles.js:40 DAYTIME"},
{(const void*)w14657, "stamps.js:55 function"},
{(const void*)f14735, "roofs.js:47 b"},
{(const void*)w14990, "moon.js:87 hall"},
{(const void*)w15059, "moon.js:139 function"},
{(const void*)w15184, "moon.js:237 mesh"},
{(const void*)w15226, "form3.js:106 mid22"},
{(const void*)w15344, "scene.js:13 function"},
{(const void*)f15462, "scene.js:198 yardOf"}, {(const void*)w15462, "scene.js:198 yardOf"},
{(const void*)f15471, "scene.js:201 get"},
{(const void*)w15531, "scene.js:257 function"},
{(const void*)f15610, "scene.js:344 X"},
{(const void*)w15775, "solid.js:164 norm2"},
{(const void*)w15792, "threewheel.js:13 box5"},
{(const void*)w15882, "traffic.js:113 function"},
{(const void*)w15914, "traffic.js:181 back"},
{(const void*)w15980, "traffic.js:290 nose"},
{(const void*)w16014, "traffic.js:360 back"},
{(const void*)w16193, "traffic.js:660 function"},
{(const void*)w16207, "traffic.js:670 nose"},
{(const void*)w16226, "eight.js:17 box6"},
{(const void*)w16238, "eight.js:158 draw"},
{(const void*)w16242, "eight.js:202 dash"},
{(const void*)w16301, "young.js:12 function"},
{(const void*)w16412, "street.js:6 ell"},
{(const void*)w16417, "street.js:15 pane7"},
{(const void*)w16457, "street.js:376 rear"},
{(const void*)w16503, "icons.js:102 bonnet"},
{(const void*)w16589, "cars3.js:199 bonnet"},
{(const void*)w16629, "cars2.js:122 dash"},
{(const void*)w16760, "hoods.js:100 draw"},
{(const void*)f16815, "out.js:45 turn7"},
{(const void*)w16835, "fleet.js:16 nobody"},
{(const void*)w16851, "maker.js:20 at"},
{(const void*)w16861, "maker.js:39 skyJob"},
{(const void*)w16889, "rows.js:4 widthOf"},
{(const void*)w16891, "rules.js:39 function"},
{(const void*)w16904, "ride.js:1 able"},
{(const void*)w16957, "moonview.js:71 gates"},
{(const void*)w16973, "folk.js:6 constructor"},
{(const void*)w17058, "fall.js:10 draw"},
{(const void*)w17119, "view.js:33 settle"},
{(const void*)w17148, "view.js:78 function"},
{(const void*)w17282, "street.js:53 door"},
{(const void*)w17315, "icons.js:40 before"},
{(const void*)w17320, "icons.js:60 door"},
{(const void*)w17323, "cars3.js:8 door"},
{(const void*)w17331, "cars2.js:3 crank6"},
{(const void*)w17420, "heat.js:3 ease9"},
{(const void*)w17435, "scene.js:87 leafOf"},
{(const void*)w17448, "scene.js:127 scratch"},
{(const void*)w17453, "scene.js:132 facepalm"},
{(const void*)w17776, "profile.js:12 now"},
{(const void*)w17861, "together.js:8 coatText"},
{(const void*)w17892, "evening.js:83 news"},
{(const void*)w17916, "crowd.js:98 count"},
{(const void*)w17951, "crowd.js:227 function"},
{(const void*)w18031, "surroundlife.js:30 function"},
{(const void*)w18061, "surroundlife.js:61 function"},
{(const void*)w18173, "surroundlife.js:179 function"},
{(const void*)w18193, "surroundlife.js:199 function"},
{(const void*)w18392, "surround.js:189 function"},
{(const void*)w18448, "surround.js:286 function"},
{(const void*)w18484, "station.js:76 function"},
{(const void*)w18490, "station.js:88 fadeOut"},
{(const void*)w18494, "station.js:99 function"},
{(const void*)g18543, "station.js:182 sound"}, {(const void*)w18543, "station.js:182 sound"},
{(const void*)f18559, "station.js:217 G21"},
{(const void*)w18614, "announcer.js:39 function"},
{(const void*)w18621, "announcer.js:50 drop"},
{(const void*)w18651, "announcer.js:79 function"},
{(const void*)w18721, "stage.js:35 function"},
{(const void*)w18749, "stage.js:114 screen"},
{(const void*)w18763, "stage.js:134 one9"},
{(const void*)w18851, "venue.js:120 place"},
{(const void*)w18860, "venue.js:127 function"},
{(const void*)w18888, "venue.js:163 marks"},
{(const void*)w18891, "venue.js:164 flat12"},
{(const void*)w18913, "board.js:11 near12"},
{(const void*)w18947, "wheel.js:13 shoes"},
{(const void*)w18954, "wheel.js:27 fresh"},
{(const void*)w18959, "wheel.js:55 round"},
{(const void*)w19163, "tour.js:233 function"},
{(const void*)f19187, "tour.js:277 W0"},
{(const void*)w19247, "hello.js:31 function"},
{(const void*)w19487, "story.js:122 act"},
{(const void*)w19502, "story.js:148 then"},
{(const void*)w19512, "story.js:164 none"},
{(const void*)w19550, "story.js:241 lines"},
{(const void*)w19569, "story.js:270 act"},
{(const void*)w19588, "story.js:300 tease"},
{(const void*)w19606, "story.js:332 ask"},
{(const void*)w19628, "story.js:366 only"},
{(const void*)w19672, "story.js:436 lines"},
{(const void*)w19798, "career.js:221 bodyBill"},
{(const void*)w19997, "career.js:552 hear"},
{(const void*)w20010, "career.js:555 function"},
{(const void*)w20167, "career.js:954 ch"},
{(const void*)w20271, "career.js:1035 function"},
{(const void*)w20286, "career.js:1048 market"},
{(const void*)w20325, "career.js:1073 waiting"},
{(const void*)w20342, "careerrun.js:19 run"},
{(const void*)w20363, "careerrun.js:62 asks"},
{(const void*)w20402, "shoprudy.js:1 HIGH"},
{(const void*)w20416, "shoprudy.js:58 dying"},
{(const void*)w20425, "shoprudy.js:63 function"},
{(const void*)w20525, "shopway.js:22 do"},
{(const void*)w20619, "shopollie.js:87 mixc15"},
{(const void*)w20673, "shopollie.js:148 function"},
{(const void*)w20995, "shopshed.js:66 key"},
{(const void*)w21076, "shopshed.js:213 baked"},
{(const void*)w21187, "shoplife.js:36 function"},
{(const void*)w21269, "shopvoice.js:53 function"},
{(const void*)w21317, "shopsound.js:54 drift"},
{(const void*)w21343, "shop.js:33 at"},
{(const void*)f21392, "shop.js:84 low9"},
{(const void*)w21422, "shop.js:112 function"},
{(const void*)w21470, "shopview.js:44 function"},
{(const void*)w21511, "shopdeal.js:55 function"},
{(const void*)f21668, "firstplaces.js:122 tone3"},
{(const void*)w21698, "firstevening.js:28 inked"},
{(const void*)w21706, "firstevening.js:32 function"},
{(const void*)w21821, "tin.js:16 function"},
{(const void*)w21831, "tin.js:46 count"},
{(const void*)w21839, "tin.js:58 arm"},
{(const void*)f21902, "lastweek.js:65 lit8"},
{(const void*)w22168, "storyart.js:28 eye4"},
{(const void*)w22308, "storyart.js:122 over"},
{(const void*)w22318, "storyart.js:128 village"},
{(const void*)w22424, "storyart.js:186 live"},
{(const void*)w22429, "storyart.js:188 function"},
{(const void*)w22452, "storyart.js:195 function"},
{(const void*)w22473, "storyart.js:203 gate94"},
{(const void*)w22491, "storyart.js:208 what"},
{(const void*)w22715, "roadcards.js:67 grid"},
{(const void*)w22733, "roadcards.js:81 function"},
{(const void*)w22804, "careerview.js:72 count"},
{(const void*)w22890, "careerview.js:173 function"},
{(const void*)w22905, "careerview.js:189 function"},
{(const void*)w22913, "careerview.js:198 function"},
{(const void*)w22919, "careerview.js:205 function"},
{(const void*)w23048, "main.js:85 tick"},
{(const void*)w23099, "main.js:229 function"},
{(const void*)w23163, "main.js:291 function"},
{(const void*)w23219, "main.js:333 function"},
{(const void*)w23270, "main.js:385 drop3"},
{(const void*)w23400, "main.js:482 function"},
{(const void*)w23441, "main.js:535 venue"},
{(const void*)w23448, "main.js:536 race"},
{(const void*)w23515, "main.js:586 on"},
{(const void*)w23605, "main.js:769 slipOn"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
