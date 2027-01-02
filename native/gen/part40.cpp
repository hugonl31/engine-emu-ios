#include "game.hpp"
// straight 9479
Value f42(Value l_9005, double t_9006) { 
double far8_9007 = 0.0; double at19_9008 = 0.0;
{ double i_9011 = 1.0;
for (; ({ double t562 = i_9011; less(Value(t562), lengthOf(l_9005, SITE(266)), 0); }); (i_9011 = (i_9011 + 1.0))) {
{
double d_9012 = ({ double t565 = Jpow(({ Value t563 = element(element(l_9005, i_9011), 0.0); (num(t563) - num(element(element(l_9005, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_9005, i_9011), 1.0); (num(t564) - num(element(element(l_9005, 0.0), 1.0))); }), 2.0)); });
if ((d_9012 > far8_9007)) {
{
(void)(far8_9007 = d_9012);
(void)(at19_9008 = i_9011);
}
}
}
} }
Value keep4_9009 = ({ const Value t566[] = {lengthOf(l_9005, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_9010 = listed({listed({Value(0.0), Value(at19_9008)}), listed({Value(at19_9008), lengthOf(l_9005, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_9009, Value(at19_9008), Value(t567)); t567; }); put(keep4_9009, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_9010, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_9010; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_9013 = element(t570, 0.0); Value b_9014 = element(t570, 1.0); Value P15_9015 = element(l_9005, a2_9013); Value Q6_9016 = element(l_9005, Jmod(num(b_9014), num(lengthOf(l_9005, SITE(272))))); double dx_9017 = ({ Value t571 = element(Q6_9016, 0.0); (num(t571) - num(element(P15_9015, 0.0))); }); double dy_9018 = ({ Value t572 = element(Q6_9016, 1.0); (num(t572) - num(element(P15_9015, 1.0))); }); double n3_9019 = ({ const double t573 = Jhypot(dx_9017, dy_9018); truthy(t573) ? t573 : 1.0; });
double m3_9020 = t_9006; Value k_9021 = Value((-1.0));
{ Value i_9022 = add(a2_9013, Value(1.0));
for (; less(i_9022, b_9014, 0); (i_9022 = Value((num(i_9022) + 1.0)))) {
{
double d_9023 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_9005, i_9022), 0.0); (num(t575) - num(element(P15_9015, 0.0))); }) * dy_9018); (t577 - (({ Value t576 = element(element(l_9005, i_9022), 1.0); (num(t576) - num(element(P15_9015, 1.0))); }) * dx_9017)); })) / n3_9019);
if ((d_9023 > m3_9020)) {
{
(void)(m3_9020 = d_9023);
(void)(k_9021 = i_9022);
}
}
}
} }
if (less(k_9021, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_9009, k_9021, Value(t578)); t578; });
(void)({ const Value t579 = todo_9010; ({ const Value t580[] = {listed({a2_9013, k_9021}), listed({k_9021, b_9014})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_9005; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_9009}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// inside2 10178
double f60(Value w_9115, Value s2_9116) { Globals& G = *now_; 
double k_9117 = 0.0;
for (Walk t711(({ const Value t712 = w_9115; ({ const Value t713[] = {Value((num(s2_9116) - 20.0)), add(s2_9116, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9118 = t711.now();
if (!truthy(get(t_9118, NM(102), SITE(351)))) {
(void)(k_9117 = ({ double t717 = k_9117; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9116) - num(get(t_9118, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9116) - num(get(t_9118, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9115, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9117 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9115; ({ const Value t720[] = {Value((num(s2_9116) - 20.0)), add(s2_9116, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9119 = t718.now();
(void)(k_9117 = ({ double t724 = k_9117; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9116) - num(get(g_9119, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9116) - num(get(g_9119, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9117;
}
// function 12078
Value w110(const Call& c) { (void)c;     Value p_9421 = c[0]; 
return element(p_9421, 0.0);
}
// S44 15394
double f143(double v_9604, double s2_9599) { 
return (v_9604 * s2_9599);
}
// function 19247
Value w165(const Call& c) { (void)c;     Value p_9730 = c[0]; 
return element(p_9730, 0.0);
}
// function 37950
Value w414(const Call& c) { (void)c; Value self = c.self;  Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1]; const Value k_11504 = c.fn->held_()[2];   
(void)(M7_11377->v = null);
return ({ const Value t6061 = element(own9_11376, k_11504); ({ const Value t6062[] = {self, argumentsOf(c)}; invoke(t6061, NM(469), SITE(3656), t6062, uint32_t(2)); }); });
}
// function 39122
Value w471(const Call& c) { (void)c;   const Value sun_11978 = c.fn->held_()[0]; const Value lo_11979 = c.fn->held_()[1]; const Value hi_11980 = c.fn->held_()[2];  Value g_11981 = c[0]; 
return Value(((equal(element(g_11981, 5.0), sun_11978) && less(element(g_11981, 4.0), lo_11979, 1)) && less(element(g_11981, 4.0), hi_11980, 2)));
}
// chemist 41610
Value f529(Value K2_12469, Value P15_12470) { Globals& G = *now_; 
const Value t7922 = K2_12469; needObject(t7922); Value L5_12471 = get(t7922, NM(207), SITE(4856)); Value stone3_12472 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12473 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t7923 = P15_12470; ({ const Value t7924[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t7923, NM(488), SITE(4857), t7924, uint32_t(5)); }); });
(void)({ const Value t7925 = P15_12470; ({ const Value t7926[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12472, Value(false)}; invoke(t7925, NM(488), SITE(4858), t7926, uint32_t(6)); }); });
(void)({ const Value t7927 = P15_12470; ({ const Value t7928[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12473, Value(false)}; invoke(t7927, NM(488), SITE(4859), t7928, uint32_t(6)); }); });
(void)({ const Value t7929 = P15_12470; ({ const Value t7930[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t7929, NM(488), SITE(4860), t7930, uint32_t(5)); }); });
(void)({ const Value t7931 = P15_12470; ({ const Value t7932[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t7931, NM(487), SITE(4861), t7932, uint32_t(2)); }); });
for (Walk t7933(listed({Value((-3.1)), Value(3.1)})); t7933.next();) { Value x_12476 = t7933.now();
{
(void)({ const Value t7934 = P15_12470; ({ const Value t7935[] = {Value((num(x_12476) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12473, Value(false)}; invoke(t7934, NM(488), SITE(4862), t7935, uint32_t(6)); }); });
(void)({ const Value t7936 = P15_12470; ({ const Value t7937[] = {Value((num(x_12476) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f530(0.4, K2_12469, L5_12471)}; invoke(t7936, NM(488), SITE(4863), t7937, uint32_t(5)); }); });
(void)({ const Value t7938 = P15_12470; ({ const Value t7939[] = {Value((num(x_12476) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12473, Value(false)}; invoke(t7938, NM(488), SITE(4864), t7939, uint32_t(6)); }); });
(void)({ const Value t7940 = P15_12470; ({ const Value t7941[] = {Value((num(x_12476) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12473, Value(false)}; invoke(t7940, NM(488), SITE(4865), t7941, uint32_t(6)); }); });
(void)({ const Value t7942 = P15_12470; ({ const Value t7943[] = {Value((num(x_12476) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12473, Value(false)}; invoke(t7942, NM(488), SITE(4866), t7943, uint32_t(6)); }); });
}
}
(void)({ const Value t7944 = P15_12470; ({ const Value t7945[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12473, Value(false)}; invoke(t7944, NM(488), SITE(4867), t7945, uint32_t(6)); }); });
(void)({ const Value t7946 = P15_12470; ({ const Value t7947[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t7946, NM(488), SITE(4868), t7947, uint32_t(5)); }); });
(void)({ const Value t7948 = P15_12470; ({ const Value t7949[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12473, Value(false)}; invoke(t7948, NM(488), SITE(4869), t7949, uint32_t(6)); }); });
for (Walk t7950(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t7950.next();) { Value x_12477 = t7950.now();
{
(void)({ const Value t7951 = P15_12470; ({ const Value t7952[] = {Value((num(x_12477) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12473, Value(false)}; invoke(t7951, NM(488), SITE(4870), t7952, uint32_t(6)); }); });
(void)({ const Value t7953 = P15_12470; ({ const Value t7954[] = {Value((num(x_12477) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f530((0.35 + (0.04 * num(x_12477))), K2_12469, L5_12471)}; invoke(t7953, NM(488), SITE(4871), t7954, uint32_t(5)); }); });
}
}
(void)({ const Value t7955 = P15_12470; ({ const Value t7956[] = {TX(535), Value(0.0), Value(5.72), Value(0.82), ({ const Value t7957 = K2_12469; ({ const Value t7958[] = {({ const Value t7959 = K2_12469; ({ const Value t7960[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12471, NM(65), SITE(4872))}; invoke(t7959, NM(480), SITE(4873), t7960, uint32_t(3)); }); })}; invoke(t7957, NM(479), SITE(4874), t7958, uint32_t(1)); }); })}; invoke(t7955, NM(39), SITE(4875), t7956, uint32_t(5)); }); });
(void)({ const Value t7961 = P15_12470; ({ const Value t7962[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t7961, NM(133), SITE(4876), t7962, uint32_t(6)); }); });
(void)({ const Value t7963 = P15_12470; ({ const Value t7964[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12472}; invoke(t7963, NM(487), SITE(4877), t7964, uint32_t(2)); }); });
(void)({ const Value t7965 = P15_12470; ({ const Value t7966[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t7965, NM(488), SITE(4878), t7966, uint32_t(5)); }); });
(void)({ const Value t7967 = P15_12470; ({ const Value t7968[] = {({ Arr* t7969 = array(2); t7969->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t7969, ({ const Value t7970 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t7971[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7970, NM(16), SITE(4879), t7971, uint32_t(1)); }); })); Value{t7969}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12470, NM(302), SITE(4880))))))}; invoke(t7967, NM(210), SITE(4881), t7968, uint32_t(3)); }); });
for (Walk t7972(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t7972.next();) { Value x_12480 = t7972.now();
{
(void)({ const Value t7973 = P15_12470; ({ const Value t7974[] = {x_12480, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t7973, NM(349), SITE(4882), t7974, uint32_t(5)); }); });
(void)({ const Value t7975 = P15_12470; ({ const Value t7976[] = {add(x_12480, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t7975, NM(349), SITE(4883), t7976, uint32_t(5)); }); });
}
}
(void)({ const Value t7977 = P15_12470; ({ const Value t7978[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t7977, NM(488), SITE(4884), t7978, uint32_t(6)); }); });
(void)({ const Value t7979 = P15_12470; ({ const Value t7980[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1274}; invoke(t7979, NM(488), SITE(4885), t7980, uint32_t(5)); }); });
(void)({ const Value t7981 = P15_12470; ({ const Value t7982[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t7981, NM(488), SITE(4886), t7982, uint32_t(5)); }); });
(void)({ const Value t7983 = P15_12470; ({ const Value t7984[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t7983, NM(488), SITE(4887), t7984, uint32_t(6)); }); });
(void)({ const Value t7985 = P15_12470; ({ const Value t7986[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t7985, NM(487), SITE(4888), t7986, uint32_t(2)); }); });
return undefined;
}
// form2 42570
Value f554(Value l_12674, Value q2_12675, Value c2_12616, Value at19_12668) { 
(void)({ const Value t8516 = c2_12616; invoke(t8516, NM(119), SITE(5220), nullptr, uint32_t(0)); });
for (Walk t8517(l_12674); t8517.next();) { Value p_12676 = t8517.now();
(void)({ const Value t8518 = c2_12616; ({ Arr* t8519 = array(1); spread(t8519, ({ Arr* t8520 = array(1); spread(t8520, p_12676); const Value t8520r = call(at19_12668, undefined, t8520->a, uint32_t(t8520->n)); keep(t8520); t8520r; })); const Value t8519r = invoke(t8518, NM(276), SITE(5221), t8519->a, uint32_t(t8519->n)); keep(t8519); t8519r; }); });
}
(void)({ const Value t8521 = c2_12616; invoke(t8521, NM(277), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8522 = q2_12675; set(c2_12616, NM(27), t8522, SITE(5223)); t8522; });
(void)({ const Value t8523 = c2_12616; invoke(t8523, NM(204), SITE(5224), nullptr, uint32_t(0)); });
return undefined;
}
// function 45561
Value w592(const Call& c) { (void)c;     Value v_13000 = c[0]; 
return Value((num(v_13000) * 0.7));
}
// ess 47534
Value w616(const Call& c) { (void)c;   const Value d_13093 = c.fn->held_()[0]; Box* over25_13105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13098 = c.fn->held_()[2]; Box* x_13102 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13104 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13101 = num(c.fn->held_()[5]); const Value arcs_13099 = c.fn->held_()[6]; Box* psi_13103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13094 = c.fn->held_()[8]; const Value turn8_13095 = c.fn->held_()[9]; const Value calm2_13100 = c.fn->held_()[10];   
double n3_13141 = (truthy(({ const Value t9463 = d_13093; ({ const Value t9464[] = {Value(0.4)}; invoke(t9463, NM(642), SITE(5778), t9464, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13142 = 0.0;
for (; ((i_13142 < n3_13141) && !truthy(over25_13105->v)); (i_13142 = (i_13142 + 1.0))) {
{
(void)({ double t9467 = ({ Value t9466 = f612(0.72, 1.12, d_13093); (num(t9466) * num(get(F6_13098, NM(58), SITE(5779)))); }); Value t9468 = f612(0.5, 0.95, d_13093); f610(t9467, t9468, (truthy(i_13142) ? (-1.0) : 0.0), F6_13098, side8_13104, d_13093, x_13102, stop2_13101, over25_13105, arcs_13099, psi_13103, L5_13094, turn8_13095, calm2_13100); });
(void)(x_13102->v = ({ Value t9471 = x_13102->v; add(t9471, ({ const Value t9469 = d_13093; ({ const Value t9470[] = {Value(0.0), Value(28.0)}; invoke(t9469, NM(638), SITE(5780), t9470, uint32_t(2)); }); })); }));
}
} }
(void)f613(get(F6_13098, NM(359), SITE(5781)), d_13093, x_13102);
return undefined;
}
// mirrorAt 48753
Value f817(Value w_14117, Value l_14118, Value X_14119, Value z_14120, Value moon3_14121) { Globals& G = *now_; 
double n3_14122 = 0.0;
while ((({ double t10967 = n3_14122; (t10967 < (num(lengthOf(G.RIGHTS_1515, SITE(6824))) - 1.0)); }) && less(({ Value t10968 = G.RIGHTS_1515; element(t10968, (n3_14122 + 1.0)); }), z_14120, 2))) {
(n3_14122 = (n3_14122 + 1.0));
}
double a2_14123 = f816(w_14117, l_14118, X_14119, ({ Value t10969 = G.RIGHTS_1515; element(t10969, n3_14122); }), moon3_14121);
return ((({ double t10977 = (n3_14122 + 1.0); less(Value(t10977), lengthOf(G.RIGHTS_1515, SITE(6825)), 0); }) && less(z_14120, add(({ Value t10978 = G.RIGHTS_1515; element(t10978, n3_14122); }), Value(0.01)), 1)) ? ({ const Value t10970[] = {Value(a2_14123), Value(f816(w_14117, l_14118, X_14119, ({ Value t10971 = G.RIGHTS_1515; element(t10971, (n3_14122 + 1.0)); }), moon3_14121)), Value(({ double t10976 = (num(z_14120) - num(({ Value t10972 = G.RIGHTS_1515; element(t10972, n3_14122); }))); (t10976 / ({ Value t10975 = ({ Value t10973 = G.RIGHTS_1515; element(t10973, (n3_14122 + 1.0)); }); (num(t10975) - num(({ Value t10974 = G.RIGHTS_1515; element(t10974, n3_14122); }))); })); }))}; call(G.mix3_265, undefined, t10970, uint32_t(3)); }) : Value(a2_14123));
}
// over6 51268
Value f906(Value c2_14872, Value o_14873, Value x_14874, double y_14875, double m3_14876, double a2_14877, Value dark5_14878, Value time_14879, Value art2_14880, Value line10_14881, Value tone3_14882) { Globals& G = *now_; 
if (!truthy(({ const Value t12383 = ({ const Value t12382 = ({ const Value t12381 = ({ const Value t12380 = ({ const Value t12379 = ({ const Value t12378 = get(o_14873, NM(839), SITE(7985)); truthy(t12378) ? t12378 : get(o_14873, NM(348), SITE(7986)); }); truthy(t12379) ? t12379 : get(o_14873, NM(390), SITE(7987)); }); truthy(t12380) ? t12380 : get(o_14873, NM(838), SITE(7988)); }); truthy(t12381) ? t12381 : get(o_14873, NM(840), SITE(7989)); }); truthy(t12382) ? t12382 : Value(less(get(o_14873, NM(822), SITE(7990)), Value(0.0), 1)); }); truthy(t12383) ? t12383 : get(o_14873, NM(32), SITE(7991)); }))) {
return undefined;
}
Value q2_14883 = (truthy(art2_14880) ? null : get(({ Value t12384 = get(o_14873, NM(152), SITE(7992)); f884(t12384, get(o_14873, NM(148), SITE(7993))); }), NM(149), SITE(7994))); double mid6_14884 = (truthy(art2_14880) ? (num(({ Value t12385 = get(art2_14880, NM(166), SITE(7995)); add(t12385, get(art2_14880, NM(394), SITE(7996))); })) / 2.0) : 0.0); double w_14885 = (1.0 / m3_14876);
(void)({ const Value t12386 = c2_14872; invoke(t12386, NM(35), SITE(7997), nullptr, uint32_t(0)); });
(void)({ const Value t12387 = c2_14872; ({ const Value t12388[] = {x_14874, Value(y_14875)}; invoke(t12387, NM(187), SITE(7998), t12388, uint32_t(2)); }); });
(void)({ const Value t12389 = c2_14872; ({ const Value t12390[] = {Value((-a2_14877))}; invoke(t12389, NM(279), SITE(7999), t12390, uint32_t(1)); }); });
(void)({ const Value t12391 = c2_14872; ({ const Value t12392[] = {Value((num(get(o_14873, NM(370), SITE(8000))) * m3_14876)), Value((-m3_14876))}; invoke(t12391, NM(188), SITE(8001), t12392, uint32_t(2)); }); });
(void)({ const Value t12393 = c2_14872; ({ const Value t12394[] = {Value((-mid6_14884)), Value(0.0)}; invoke(t12393, NM(187), SITE(8002), t12394, uint32_t(2)); }); });
(void)({ const Value t12396 = ({ const Value t12395 = TX(225); set(c2_14872, NM(325), t12395, SITE(8003)); t12395; }); set(c2_14872, NM(303), t12396, SITE(8004)); t12396; });
if (truthy(({ const Value t12398 = art2_14880; !truthy(t12398) ? t12398 : ({ const Value t12397 = get(o_14873, NM(839), SITE(8005)); truthy(t12397) ? t12397 : get(o_14873, NM(348), SITE(8006)); }); }))) {
{
Value x02_14887 = add(({ Value t12399 = get(element(get(art2_14880, NM(236), SITE(8007)), 0.0), NM(7), SITE(8008)); add(t12399, get(element(get(art2_14880, NM(236), SITE(8009)), 0.0), NM(61), SITE(8010))); }), Value(0.16)); double x12_14888 = (({ Value t12401 = get(({ Value t12400 = get(art2_14880, NM(236), SITE(8011)); element(t12400, (num(lengthOf(get(art2_14880, NM(236), SITE(8012)), SITE(8013))) - 1.0)); }), NM(7), SITE(8014)); (num(t12401) - num(get(element(get(art2_14880, NM(236), SITE(8015)), 0.0), NM(61), SITE(8016)))); }) - 0.16); double L5_14889 = (x12_14888 - num(x02_14887)); double h4_14890 = Jmin(0.62, (num(get(art2_14880, NM(42), SITE(8017))) * 0.47)); bool light5_14891 = less(({ const Value t12403 = ({ const Value t12402[] = {get(o_14873, NM(193), SITE(8018))}; call(G.hexOf_1697, undefined, t12402, uint32_t(1)); }); ({ const Value t12404[] = {Value(function(w907, "", 2, {}, 2))}; invoke(t12403, NM(132), SITE(8019), t12404, uint32_t(1)); }); }), Value(400.0), 1); Value col_14892 = ({ const Value t12405 = get(o_14873, NM(837), SITE(8020)); truthy(t12405) ? t12405 : (light5_14891 ? TX(752) : TX(739)); });
(void)({ const Value t12407 = ({ const Value t12406[] = {col_14892}; call(tone3_14882, undefined, t12406, uint32_t(1)); }); set(c2_14872, NM(27), t12407, SITE(8021)); t12407; });
(void)({ const double t12408 = 0.92; set(c2_14872, NM(30), Value(t12408), SITE(8022)); t12408; });
(void)({ const Value t12409 = c2_14872; invoke(t12409, NM(119), SITE(8023), nullptr, uint32_t(0)); });
if (truthy(get(o_14873, NM(348), SITE(8024)))) {
{
(void)({ const Value t12410 = c2_14872; ({ const Value t12411[] = {Value((num(x02_14887) - 0.1)), Value((h4_14890 + 0.02))}; invoke(t12410, NM(326), SITE(8025), t12411, uint32_t(2)); }); });
(void)({ const Value t12412 = c2_14872; ({ const Value t12413[] = {Value((x12_14888 + 0.1)), Value((h4_14890 + 0.05))}; invoke(t12412, NM(276), SITE(8026), t12413, uint32_t(2)); }); });
(void)({ const Value t12414 = c2_14872; ({ const Value t12415[] = {Value((x12_14888 + 0.1)), Value((h4_14890 + 0.13))}; invoke(t12414, NM(276), SITE(8027), t12415, uint32_t(2)); }); });
(void)({ const Value t12416 = c2_14872; ({ const Value t12417[] = {add(x02_14887, Value(0.1)), Value((h4_14890 + 0.14))}; invoke(t12416, NM(276), SITE(8028), t12417, uint32_t(2)); }); });
(void)({ const Value t12418 = c2_14872; ({ const Value t12419[] = {Value((num(x02_14887) - 0.1)), Value((h4_14890 + 0.24))}; invoke(t12418, NM(276), SITE(8029), t12419, uint32_t(2)); }); });
(void)({ const Value t12420 = c2_14872; invoke(t12420, NM(277), SITE(8030), nullptr, uint32_t(0)); });
(void)({ const Value t12421 = c2_14872; ({ const Value t12422[] = {add(x02_14887, Value(0.06)), Value(0.27), Value((L5_14889 - 0.12)), Value(0.1)}; invoke(t12421, NM(120), SITE(8031), t12422, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14873, NM(839), SITE(8032)), Value(1.0))) {
{
(void)({ const Value t12423 = c2_14872; ({ const Value t12424[] = {x02_14887, Value((h4_14890 - 0.2))}; invoke(t12423, NM(326), SITE(8033), t12424, uint32_t(2)); }); });
(void)({ const Value t12425 = c2_14872; ({ const Value t12426[] = {add(x02_14887, Value((L5_14889 * 0.46))), Value((h4_14890 - 0.06))}; invoke(t12425, NM(276), SITE(8034), t12426, uint32_t(2)); }); });
(void)({ const Value t12427 = c2_14872; ({ const Value t12428[] = {add(x02_14887, Value((L5_14889 * 0.4))), Value((h4_14890 + 0.05))}; invoke(t12427, NM(276), SITE(8035), t12428, uint32_t(2)); }); });
(void)({ const Value t12429 = c2_14872; ({ const Value t12430[] = {Value(x12_14888), Value((h4_14890 + 0.02))}; invoke(t12429, NM(276), SITE(8036), t12430, uint32_t(2)); }); });
(void)({ const Value t12431 = c2_14872; ({ const Value t12432[] = {add(x02_14887, Value((L5_14889 * 0.56))), Value((h4_14890 - 0.1))}; invoke(t12431, NM(276), SITE(8037), t12432, uint32_t(2)); }); });
(void)({ const Value t12433 = c2_14872; ({ const Value t12434[] = {add(x02_14887, Value((L5_14889 * 0.62))), Value((h4_14890 - 0.17))}; invoke(t12433, NM(276), SITE(8038), t12434, uint32_t(2)); }); });
(void)({ const Value t12435 = c2_14872; invoke(t12435, NM(277), SITE(8039), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14873, NM(839), SITE(8040)), Value(2.0))) {
{ double i_14895 = 0.0;
for (; (i_14895 < 4.0); (i_14895 = (i_14895 + 1.0))) {
{
Value X_14896 = ({ Value t12437 = add(x02_14887, Value(0.05)); add(t12437, Value((i_14895 * 0.2))); });
(void)({ const Value t12438 = c2_14872; ({ const Value t12439[] = {X_14896, Value((h4_14890 - 0.24))}; invoke(t12438, NM(326), SITE(8041), t12439, uint32_t(2)); }); });
(void)({ const Value t12440 = c2_14872; ({ const Value t12441[] = {add(X_14896, Value(0.1)), Value((h4_14890 - 0.24))}; invoke(t12440, NM(276), SITE(8042), t12441, uint32_t(2)); }); });
(void)({ const Value t12442 = c2_14872; ({ const Value t12443[] = {add(X_14896, Value(0.3)), Value((h4_14890 + 0.06))}; invoke(t12442, NM(276), SITE(8043), t12443, uint32_t(2)); }); });
(void)({ const Value t12444 = c2_14872; ({ const Value t12445[] = {add(X_14896, Value(0.2)), Value((h4_14890 + 0.06))}; invoke(t12444, NM(276), SITE(8044), t12445, uint32_t(2)); }); });
(void)({ const Value t12446 = c2_14872; invoke(t12446, NM(277), SITE(8045), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12447 = c2_14872; ({ const Value t12448[] = {Value((x12_14888 + 0.1)), Value((h4_14890 - 0.08))}; invoke(t12447, NM(326), SITE(8046), t12448, uint32_t(2)); }); });
(void)({ const Value t12449 = c2_14872; ({ const Value t12450[] = {add(x02_14887, Value((L5_14889 * 0.6))), Value((h4_14890 + 0.16)), add(x02_14887, Value((L5_14889 * 0.34))), Value((h4_14890 - 0.02))}; invoke(t12449, NM(327), SITE(8047), t12450, uint32_t(4)); }); });
(void)({ const Value t12451 = c2_14872; ({ const Value t12452[] = {add(x02_14887, Value((L5_14889 * 0.18))), Value((h4_14890 - 0.12)), x02_14887, Value((h4_14890 + 0.08))}; invoke(t12451, NM(327), SITE(8048), t12452, uint32_t(4)); }); });
(void)({ const Value t12453 = c2_14872; ({ const Value t12454[] = {add(x02_14887, Value((L5_14889 * 0.2))), Value((h4_14890 - 0.24)), add(x02_14887, Value((L5_14889 * 0.42))), Value((h4_14890 - 0.14))}; invoke(t12453, NM(327), SITE(8049), t12454, uint32_t(4)); }); });
(void)({ const Value t12455 = c2_14872; ({ const Value t12456[] = {add(x02_14887, Value((L5_14889 * 0.66))), Value((h4_14890 - 0.02)), Value((x12_14888 + 0.1)), Value((h4_14890 - 0.08))}; invoke(t12455, NM(327), SITE(8050), t12456, uint32_t(4)); }); });
(void)({ const Value t12457 = c2_14872; invoke(t12457, NM(277), SITE(8051), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12458 = c2_14872; invoke(t12458, NM(204), SITE(8052), nullptr, uint32_t(0)); });
(void)({ const double t12459 = 1.0; set(c2_14872, NM(30), Value(t12459), SITE(8053)); t12459; });
}
}
if (truthy(({ const Value t12460 = get(o_14873, NM(390), SITE(8054)); !truthy(t12460) ? t12460 : art2_14880; }))) {
{
Value X_14897 = get(art2_14880, NM(394), SITE(8055)); Value h4_14898 = add(get(get(art2_14880, NM(841), SITE(8056)), NM(8), SITE(8057)), Value(0.17));
(void)({ const Value t12461 = line10_14881; set(c2_14872, NM(289), t12461, SITE(8058)); t12461; });
(void)({ const Value t12463 = ({ const Value t12462[] = {get(o_14873, NM(193), SITE(8059))}; call(tone3_14882, undefined, t12462, uint32_t(1)); }); set(c2_14872, NM(27), t12463, SITE(8060)); t12463; });
(void)({ const double t12464 = (1.1 * w_14885); set(c2_14872, NM(290), Value(t12464), SITE(8061)); t12464; });
(void)({ const Value t12465 = c2_14872; invoke(t12465, NM(119), SITE(8062), nullptr, uint32_t(0)); });
(void)({ const Value t12466 = c2_14872; ({ const Value t12467[] = {add(X_14897, Value(0.3)), h4_14898}; invoke(t12466, NM(326), SITE(8063), t12467, uint32_t(2)); }); });
(void)({ const Value t12468 = c2_14872; ({ const Value t12469[] = {add(X_14897, Value(0.22)), add(h4_14898, Value(0.3))}; invoke(t12468, NM(276), SITE(8064), t12469, uint32_t(2)); }); });
(void)({ const Value t12470 = c2_14872; ({ const Value t12471[] = {add(X_14897, Value(0.4)), h4_14898}; invoke(t12470, NM(326), SITE(8065), t12471, uint32_t(2)); }); });
(void)({ const Value t12472 = c2_14872; ({ const Value t12473[] = {add(X_14897, Value(0.34)), add(h4_14898, Value(0.3))}; invoke(t12472, NM(276), SITE(8066), t12473, uint32_t(2)); }); });
(void)({ const Value t12474 = c2_14872; invoke(t12474, NM(291), SITE(8067), nullptr, uint32_t(0)); });
(void)({ const Value t12475 = c2_14872; invoke(t12475, NM(119), SITE(8068), nullptr, uint32_t(0)); });
(void)({ const Value t12476 = c2_14872; ({ const Value t12477[] = {Value((num(X_14897) - 0.02)), add(h4_14898, Value(0.36))}; invoke(t12476, NM(326), SITE(8069), t12477, uint32_t(2)); }); });
(void)({ const Value t12478 = c2_14872; ({ const Value t12479[] = {add(X_14897, Value(0.46)), add(h4_14898, Value(0.28))}; invoke(t12478, NM(276), SITE(8070), t12479, uint32_t(2)); }); });
(void)({ const Value t12480 = c2_14872; ({ const Value t12481[] = {add(X_14897, Value(0.44)), add(h4_14898, Value(0.35))}; invoke(t12480, NM(276), SITE(8071), t12481, uint32_t(2)); }); });
(void)({ const Value t12482 = c2_14872; ({ const Value t12483[] = {X_14897, add(h4_14898, Value(0.43))}; invoke(t12482, NM(276), SITE(8072), t12483, uint32_t(2)); }); });
(void)({ const Value t12484 = c2_14872; invoke(t12484, NM(277), SITE(8073), nullptr, uint32_t(0)); });
(void)({ const Value t12485 = c2_14872; invoke(t12485, NM(204), SITE(8074), nullptr, uint32_t(0)); });
(void)({ const Value t12486 = c2_14872; invoke(t12486, NM(291), SITE(8075), nullptr, uint32_t(0)); });
}
}
Value seat3_14886 = (truthy(art2_14880) ? get(art2_14880, NM(818), SITE(8076)) : made(SHAPE(33), {({ const Value t12490 = ({ Value t12488; t12488 = ({ const Value t12489 = get(q2_14883, NM(818), SITE(8077)); if (t12489.none()) goto L12487; element(t12489, 0.0); }); L12487: t12488; }); !t12490.none() ? t12490 : Value(0.0); }), ({ const Value t12494 = ({ Value t12492; t12492 = ({ const Value t12493 = get(q2_14883, NM(818), SITE(8078)); if (t12493.none()) goto L12491; element(t12493, 1.0); }); L12491: t12492; }); !t12494.none() ? t12494 : Value(1.0); })}));
if ((less(get(o_14873, NM(822), SITE(8079)), Value(0.0), 1) && !({ Value t12495 = get(o_14873, NM(152), SITE(8080)); isIn(t12495, G.RIDER_1660); }))) {
{
(void)({ const Value t12496 = line10_14881; set(c2_14872, NM(289), t12496, SITE(8081)); t12496; });
(void)({ const double t12497 = 0.075; set(c2_14872, NM(290), Value(t12497), SITE(8082)); t12497; });
(void)({ const Value t12498 = c2_14872; invoke(t12498, NM(119), SITE(8083), nullptr, uint32_t(0)); });
(void)({ const Value t12499 = c2_14872; ({ const Value t12500[] = {add(get(seat3_14886, NM(7), SITE(8084)), Value(0.16)), Value((num(get(seat3_14886, NM(8), SITE(8085))) - 0.02))}; invoke(t12499, NM(326), SITE(8086), t12500, uint32_t(2)); }); });
(void)({ const Value t12501 = c2_14872; ({ const Value t12502[] = {add(get(seat3_14886, NM(7), SITE(8087)), Value(0.34)), add(get(seat3_14886, NM(8), SITE(8088)), Value(0.2))}; invoke(t12501, NM(276), SITE(8089), t12502, uint32_t(2)); }); });
(void)({ const Value t12503 = c2_14872; ({ const Value t12504[] = {({ Value t12505 = add(get(seat3_14886, NM(7), SITE(8090)), Value(0.36)); add(t12505, Value((0.09 * std::sin((num(time_14879) * 9.0))))); }), add(get(seat3_14886, NM(8), SITE(8091)), Value(0.5))}; invoke(t12503, NM(276), SITE(8092), t12504, uint32_t(2)); }); });
(void)({ const Value t12506 = c2_14872; invoke(t12506, NM(291), SITE(8093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12511 = ({ const Value t12507 = get(o_14873, NM(838), SITE(8094)); !truthy(t12507) ? t12507 : get(o_14873, NM(98), SITE(8095)); }); !truthy(t12511) ? t12511 : ({ Value t12509; t12509 = ({ const Value t12510 = q2_14883; if (t12510.none()) goto L12508; get(t12510, NM(146), SITE(8096)); }); L12508: t12509; }); }))) {
{
const Value t12512 = listOf(get(q2_14883, NM(146), SITE(8097))); Value x02_14899 = element(t12512, 0.0); Value x12_14900 = element(t12512, 1.0); Value h4_14901 = element(t12512, 2.0); Value b_14902 = ({ Value t12513 = get(o_14873, NM(98), SITE(8098)); f902(t12513, time_14879, get(o_14873, NM(80), SITE(8099))); }); Value C22_14903 = ({ Value t12514 = G.COLS2_1695; element(t12514, get(o_14873, NM(98), SITE(8100))); }); double l_14904 = ((num(x12_14900) - num(x02_14899)) / 2.0); double k_14905 = Jmax(1.0, (1.4 / (l_14904 * m3_14876)));
{ double i_14906 = 0.0;
for (; (i_14906 < 2.0); (i_14906 = (i_14906 + 1.0))) {
{
Value X_14907 = add(add(x02_14899, Value((i_14906 * l_14904))), Value((l_14904 / 2.0)));
(void)({ const Value t12517 = ({ const Value t12516[] = {element(C22_14903, i_14906), Value((0.3 + (0.7 * num(element(b_14902, i_14906)))))}; call(G.rgba_1696, undefined, t12516, uint32_t(2)); }); set(c2_14872, NM(27), t12517, SITE(8101)); t12517; });
(void)({ const Value t12518 = c2_14872; ({ const Value t12519[] = {Value((num(X_14907) - ((l_14904 * 0.46) * k_14905))), Value((num(h4_14901) - 0.02)), Value(((l_14904 * 0.92) * k_14905)), Value(0.11)}; invoke(t12518, NM(46), SITE(8102), t12519, uint32_t(4)); }); });
if (less(element(b_14902, i_14906), Value(0.05), 1)) {
{
(void)({ const Value t12521 = ({ const Value t12520[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14902, i_14906))))}; call(G.rgba_1696, undefined, t12520, uint32_t(2)); }); set(c2_14872, NM(27), t12521, SITE(8103)); t12521; });
(void)({ const Value t12522 = c2_14872; ({ const Value t12523[] = {Value((num(X_14907) - (l_14904 * 0.25))), add(h4_14901, Value(0.01)), Value((l_14904 * 0.5)), Value(0.05)}; invoke(t12522, NM(46), SITE(8104), t12523, uint32_t(4)); }); });
double R6_14908 = ({ double t12524 = (0.5 + (1.1 * num(dark5_14878))); (t12524 * (0.6 + (0.4 * num(element(b_14902, i_14906))))); }); Value g_14909 = ({ const Value t12525 = c2_14872; ({ const Value t12526[] = {X_14907, add(h4_14901, Value(0.04)), Value(0.0), X_14907, add(h4_14901, Value(0.04)), Value(R6_14908)}; invoke(t12525, NM(44), SITE(8105), t12526, uint32_t(6)); }); });
(void)({ const Value t12527 = g_14909; ({ const Value t12528[] = {Value(0.0), ({ const Value t12529[] = {element(C22_14903, i_14906), Value(({ double t12530 = (0.35 + (0.35 * num(dark5_14878))); (t12530 * num(element(b_14902, i_14906))); }))}; call(G.rgba_1696, undefined, t12529, uint32_t(2)); })}; invoke(t12527, NM(45), SITE(8106), t12528, uint32_t(2)); }); });
(void)({ const Value t12531 = g_14909; ({ const Value t12532[] = {Value(1.0), ({ const Value t12533[] = {element(C22_14903, i_14906), Value(0.0)}; call(G.rgba_1696, undefined, t12533, uint32_t(2)); })}; invoke(t12531, NM(45), SITE(8107), t12532, uint32_t(2)); }); });
(void)({ const Value t12534 = g_14909; set(c2_14872, NM(27), t12534, SITE(8108)); t12534; });
(void)({ const Value t12535 = c2_14872; ({ const Value t12536[] = {Value((num(X_14907) - R6_14908)), Value((num(h4_14901) - R6_14908)), Value((R6_14908 * 2.0)), Value((R6_14908 * 2.0))}; invoke(t12535, NM(46), SITE(8109), t12536, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12538 = ({ const bool t12537 = (equal(get(o_14873, NM(98), SITE(8110)), TX(750)) && !truthy(get(o_14873, NM(757), SITE(8111)))); !t12537 ? Value(t12537) : get(q2_14883, NM(133), SITE(8112)); }); !truthy(t12538) ? t12538 : Value(less(element(b_14902, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12539 = TX(309); set(c2_14872, NM(27), t12539, SITE(8113)); t12539; });
(void)({ const Value t12540 = c2_14872; ({ const Value t12541[] = {Value((num(element(get(q2_14883, NM(133), SITE(8114)), 0.0)) - (2.0 * w_14885))), Value((num(element(get(q2_14883, NM(133), SITE(8115)), 1.0)) - (2.0 * w_14885))), Value((4.0 * w_14885)), Value((4.0 * w_14885))}; invoke(t12540, NM(46), SITE(8116), t12541, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12542 = get(o_14873, NM(32), SITE(8117)); !truthy(t12542) ? t12542 : Value((Jmod(num(time_14879), 0.8) < 0.4)); }))) {
{
const Value t12543 = listOf((truthy(art2_14880) ? listed({listed({get(art2_14880, NM(394), SITE(8118)), get(get(art2_14880, NM(841), SITE(8119)), NM(8), SITE(8120))}), listed({Value((num(get(art2_14880, NM(166), SITE(8121))) - 0.06)), get(get(art2_14880, NM(842), SITE(8122)), NM(8), SITE(8123))})}) : listed({get(q2_14883, NM(394), SITE(8124)), get(q2_14883, NM(133), SITE(8125))}))); Value e0_14910 = element(t12543, 0.0); Value e1_14911 = element(t12543, 1.0);
(void)({ const Value t12544 = TX(753); set(c2_14872, NM(27), t12544, SITE(8126)); t12544; });
for (Walk t12545(listed({e0_14910, e1_14911})); t12545.next();) { const Value t12546 = listOf(t12545.now()); Value X_14912 = element(t12546, 0.0); Value Y_14913 = element(t12546, 1.0);
(void)({ const Value t12547 = c2_14872; ({ const Value t12548[] = {Value((num(X_14912) - (1.4 * w_14885))), Value(((num(Y_14913) - (1.4 * w_14885)) - 0.06)), Value((2.8 * w_14885)), Value((2.8 * w_14885))}; invoke(t12547, NM(46), SITE(8127), t12548, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14873, NM(840), SITE(8128)))) {
(void)({ Value t12549 = add(get(seat3_14886, NM(7), SITE(8129)), Value(0.62)); Value t12550 = get(seat3_14886, NM(8), SITE(8130)); f908(c2_14872, t12549, t12550, w_14885, line10_14881, tone3_14882, get(o_14873, NM(840), SITE(8131)), time_14879); });
}
(void)({ const Value t12551 = c2_14872; invoke(t12551, NM(40), SITE(8132), nullptr, uint32_t(0)); });
return undefined;
}
// function 59346
Value w1121(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15698 = c.fn->held_()[0]; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15681 = c.fn->held_()[2]; const bool fine2_15690 = truthy(c.fn->held_()[3]); const Value suit2_15695 = c.fn->held_()[4]; const Value pat_15699 = c.fn->held_()[5]; const Value other2_15700 = c.fn->held_()[6]; const Value id_15687 = c.fn->held_()[7]; const Value o_15680 = c.fn->held_()[8]; const double drop4_15722 = num(c.fn->held_()[9]); const bool close3_15692 = truthy(c.fn->held_()[10]); const double m3_15684 = num(c.fn->held_()[11]);   
(void)({ const Value t15649 = base11_15698; set(c2_15675->v, NM(27), t15649, SITE(9972)); t15649; });
(void)({ const Value t15650 = c2_15675->v; ({ const Value t15651[] = {get(q2_15681, NM(365), SITE(9973))}; invoke(t15650, NM(204), SITE(9974), t15651, uint32_t(1)); }); });
if (truthy(get(q2_15681, NM(89), SITE(9975)))) {
{
(void)f1113(q2_15681, c2_15675);
(void)({ const Value t15652 = c2_15675->v; invoke(t15652, NM(204), SITE(9976), nullptr, uint32_t(0)); });
}
}
if ((fine2_15690 && !truthy(suit2_15695))) {
{
Value l_15946 = element(G.PAT_1996, pat_15699);
if (truthy(({ const Value t15654 = ({ const Value t15653 = l_15946; truthy(t15653) ? t15653 : get(q2_15681, NM(1036), SITE(9977)); }); truthy(t15654) ? t15654 : get(q2_15681, NM(1037), SITE(9978)); }))) {
{
(void)({ const Value t15655 = c2_15675->v; invoke(t15655, NM(35), SITE(9979), nullptr, uint32_t(0)); });
(void)({ const Value t15656 = c2_15675->v; ({ const Value t15657[] = {get(q2_15681, NM(365), SITE(9980))}; invoke(t15656, NM(121), SITE(9981), t15657, uint32_t(1)); }); });
if (truthy(l_15946)) {
{
(void)({ Value t15660 = c2_15675->v; ({ const Value t15659 = ((equal(pat_15699, TX(952)) || equal(pat_15699, TX(953))) ? ({ const Value t15658[] = {base11_15698, other2_15700, Value(0.8)}; call(G.blend3_1968, undefined, t15658, uint32_t(3)); }) : other2_15700); set(t15660, NM(27), t15659, SITE(9982)); t15659; }); });
if (truthy(get(q2_15681, NM(1003), SITE(9983)))) {
(void)({ Value t15664 = c2_15675->v; ({ const Value t15663 = ({ const Value t15661[] = {({ const Value t15662[] = {base11_15698, TX(954), Value(0.3)}; call(G.blend3_1968, undefined, t15662, uint32_t(3)); }), other2_15700, Value(0.12)}; call(G.blend3_1968, undefined, t15661, uint32_t(3)); }); set(t15664, NM(27), t15663, SITE(9984)); t15663; }); });
}
(void)({ const Value t15665 = c2_15675->v; ({ const Value t15666[] = {element(l_15946, ({ const Value t15667[] = {Value(({ Value t15669 = ({ const Value t15668[] = {id_15687, Value(43.0)}; call(G.hash_268, undefined, t15668, uint32_t(2)); }); (num(t15669) * num(lengthOf(l_15946, SITE(9985)))); }))}; call(G.floor2_1962, undefined, t15667, uint32_t(1)); }))}; invoke(t15665, NM(204), SITE(9986), t15666, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15681, NM(1037), SITE(9987)))) {
{
(void)({ const Value t15670 = TX(955); set(c2_15675->v, NM(27), t15670, SITE(9988)); t15670; });
(void)({ const Value t15671 = c2_15675->v; ({ const Value t15672[] = {element(get(G.PAT_1996, NM(1037), SITE(9989)), 0.0)}; invoke(t15671, NM(204), SITE(9990), t15672, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15681, NM(1036), SITE(9991)))) {
{
(void)({ const Value t15673 = c2_15675->v; invoke(t15673, NM(119), SITE(9992), nullptr, uint32_t(0)); });
(void)({ const Value t15674 = c2_15675->v; ({ const Value t15675[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t15674, NM(324), SITE(9993), t15675, uint32_t(7)); }); });
(void)({ Value t15680 = c2_15675->v; ({ const Value t15679 = (truthy(get(o_15680, NM(168), SITE(9997))) ? ({ const Value t15676 = o_15680; ({ const Value t15677[] = {get(q2_15681, NM(1036), SITE(9994))}; invoke(t15676, NM(168), SITE(9995), t15677, uint32_t(1)); }); }) : ({ const Value t15678[] = {base11_15698, get(q2_15681, NM(1036), SITE(9996)), Value(0.8)}; call(G.blend3_1968, undefined, t15678, uint32_t(3)); })); set(t15680, NM(27), t15679, SITE(9998)); t15679; }); });
(void)({ const Value t15681 = c2_15675->v; invoke(t15681, NM(204), SITE(9999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15682 = c2_15675->v; invoke(t15682, NM(40), SITE(10000), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15690) {
{
Value G23_15947 = ({ const Value t15683 = c2_15675->v; ({ const Value t15684[] = {Value(0.0), Value((1.05 - drop4_15722)), Value(0.0), Value(0.12)}; invoke(t15683, NM(301), SITE(10001), t15684, uint32_t(4)); }); });
(void)({ const Value t15685 = G23_15947; ({ const Value t15686[] = {Value(0.0), TX(956)}; invoke(t15685, NM(45), SITE(10002), t15686, uint32_t(2)); }); });
(void)({ const Value t15687 = G23_15947; ({ const Value t15688[] = {Value(0.3), TX(957)}; invoke(t15687, NM(45), SITE(10003), t15688, uint32_t(2)); }); });
(void)({ const Value t15689 = G23_15947; ({ const Value t15690[] = {Value(0.42), TX(921)}; invoke(t15689, NM(45), SITE(10004), t15690, uint32_t(2)); }); });
(void)({ const Value t15691 = G23_15947; ({ const Value t15692[] = {Value(1.0), TX(958)}; invoke(t15691, NM(45), SITE(10005), t15692, uint32_t(2)); }); });
(void)({ const Value t15693 = G23_15947; set(c2_15675->v, NM(27), t15693, SITE(10006)); t15693; });
(void)({ const Value t15694 = c2_15675->v; ({ const Value t15695[] = {get(q2_15681, NM(365), SITE(10007))}; invoke(t15694, NM(204), SITE(10008), t15695, uint32_t(1)); }); });
}
}
if (close3_15692) {
{
(void)({ const Value t15696 = TX(959); set(c2_15675->v, NM(289), t15696, SITE(10009)); t15696; });
(void)({ Value t15699 = c2_15675->v; ({ const Value t15698 = ({ const Value t15697[] = {Value(0.011), Value((0.7 / m3_15684))}; call(G.max5_1957, undefined, t15697, uint32_t(2)); }); set(t15699, NM(290), t15698, SITE(10010)); t15698; }); });
(void)({ const Value t15700 = c2_15675->v; invoke(t15700, NM(119), SITE(10011), nullptr, uint32_t(0)); });
(void)({ const Value t15701 = c2_15675->v; ({ const Value t15702[] = {add(element(get(q2_15681, NM(246), SITE(10012)), 0.0), Value(0.2)), Value((num(element(get(q2_15681, NM(246), SITE(10013)), 1.0)) - 0.14))}; invoke(t15701, NM(326), SITE(10014), t15702, uint32_t(2)); }); });
(void)({ const Value t15703 = c2_15675->v; ({ const Value t15704[] = {add(element(get(q2_15681, NM(246), SITE(10015)), 0.0), Value(0.2)), add(element(get(q2_15681, NM(246), SITE(10016)), 1.0), Value(0.06)), add(element(get(q2_15681, NM(246), SITE(10017)), 0.0), Value(0.08)), add(element(get(q2_15681, NM(246), SITE(10018)), 1.0), Value(0.12))}; invoke(t15703, NM(327), SITE(10019), t15704, uint32_t(4)); }); });
(void)({ const Value t15705 = c2_15675->v; ({ const Value t15706[] = {Value((num(element(get(q2_15681, NM(249), SITE(10020)), 0.0)) - 0.13)), add(element(get(q2_15681, NM(249), SITE(10021)), 1.0), Value(0.06))}; invoke(t15705, NM(326), SITE(10022), t15706, uint32_t(2)); }); });
(void)({ const Value t15707 = c2_15675->v; ({ const Value t15708[] = {Value((num(element(get(q2_15681, NM(249), SITE(10023)), 0.0)) - 0.1)), add(element(get(q2_15681, NM(249), SITE(10024)), 1.0), Value(0.24)), add(element(get(q2_15681, NM(249), SITE(10025)), 0.0), Value(0.02)), add(element(get(q2_15681, NM(249), SITE(10026)), 1.0), Value(0.34))}; invoke(t15707, NM(327), SITE(10027), t15708, uint32_t(4)); }); });
if (!truthy(get(q2_15681, NM(1019), SITE(10028)))) {
{
(void)({ const Value t15709 = c2_15675->v; ({ const Value t15710[] = {Value((num(element(get(q2_15681, NM(249), SITE(10029)), 0.0)) - 0.16)), Value((num(element(get(q2_15681, NM(249), SITE(10030)), 1.0)) - 0.06))}; invoke(t15709, NM(326), SITE(10031), t15710, uint32_t(2)); }); });
(void)({ const Value t15711 = c2_15675->v; ({ const Value t15712[] = {Value(0.0), Value((num(element(get(q2_15681, NM(249), SITE(10032)), 1.0)) - 0.06)), add(element(get(q2_15681, NM(246), SITE(10033)), 0.0), Value(0.26)), add(element(get(q2_15681, NM(249), SITE(10034)), 1.0), Value(0.04))}; invoke(t15711, NM(327), SITE(10035), t15712, uint32_t(4)); }); });
}
}
(void)({ const Value t15713 = c2_15675->v; invoke(t15713, NM(291), SITE(10036), nullptr, uint32_t(0)); });
if (truthy(get(q2_15681, NM(1019), SITE(10037)))) {
{
(void)({ const Value t15714 = c2_15675->v; invoke(t15714, NM(119), SITE(10038), nullptr, uint32_t(0)); });
{ double i_15948 = 0.0;
for (; (i_15948 < 26.0); (i_15948 = (i_15948 + 1.0))) {
{
double X_15949 = ((-0.56) + (1.08 * num(({ const Value t15716[] = {Value(9.0), Value(i_15948)}; call(G.hash_268, undefined, t15716, uint32_t(2)); })))); double Y_15950 = (0.5 + (0.5 * num(({ const Value t15717[] = {Value(11.0), Value(i_15948)}; call(G.hash_268, undefined, t15717, uint32_t(2)); })))); double r4_15951 = 0.034;
(void)({ const Value t15718 = c2_15675->v; ({ const Value t15719[] = {Value((X_15949 - r4_15951)), Value(Y_15950)}; invoke(t15718, NM(326), SITE(10039), t15719, uint32_t(2)); }); });
(void)({ const Value t15720 = c2_15675->v; ({ const Value t15721[] = {Value(X_15949), Value((Y_15950 - (r4_15951 * 1.3))), Value((X_15949 + r4_15951)), Value(Y_15950)}; invoke(t15720, NM(327), SITE(10040), t15721, uint32_t(4)); }); });
}
} }
(void)({ const Value t15722 = c2_15675->v; invoke(t15722, NM(291), SITE(10041), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15681, NM(1038), SITE(10042)))) {
{
(void)({ const Value t15723 = c2_15675->v; invoke(t15723, NM(119), SITE(10043), nullptr, uint32_t(0)); });
{ double i_15952 = 0.0;
for (; (i_15952 < 16.0); (i_15952 = (i_15952 + 1.0))) {
{
double X_15953 = ((-0.75) + (i_15952 * 0.085));
(void)({ const Value t15725 = c2_15675->v; ({ const Value t15726[] = {Value(X_15953), Value((1.0 + (0.02 * num(({ const Value t15727[] = {Value(i_15952), Value(3.0)}; call(G.hash_268, undefined, t15727, uint32_t(2)); })))))}; invoke(t15725, NM(326), SITE(10044), t15726, uint32_t(2)); }); });
(void)({ const Value t15728 = c2_15675->v; ({ const Value t15729[] = {Value((X_15953 - 0.05)), Value((1.06 + ({ double t15731 = (less(get(q2_15681, NM(1038), SITE(10045)), Value(1.0), 1) ? 0.07 : 0.0); (t15731 * num(({ const Value t15730[] = {Value(i_15952), Value(4.0)}; call(G.hash_268, undefined, t15730, uint32_t(2)); }))); })))}; invoke(t15728, NM(276), SITE(10046), t15729, uint32_t(2)); }); });
}
} }
(void)({ const Value t15732 = c2_15675->v; invoke(t15732, NM(291), SITE(10047), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// at22 61002
Value f1165(double X_16404, double Y_16405, Value N8_16370, double turn8_16371) { Globals& G = *now_; 
return listed({Value(({ Value t17725 = ({ Value t17723 = element(N8_16370, 0.0); add(t17723, Value((X_16404 * num(({ const Value t17722[] = {Value(turn8_16371)}; call(G.cos5_2007, undefined, t17722, uint32_t(1)); }))))); }); (num(t17725) - (Y_16405 * num(({ const Value t17724[] = {Value(turn8_16371)}; call(G.sin6_2006, undefined, t17724, uint32_t(1)); })))); })), ({ Value t17729 = ({ Value t17727 = element(N8_16370, 1.0); add(t17727, Value((X_16404 * num(({ const Value t17726[] = {Value(turn8_16371)}; call(G.sin6_2006, undefined, t17726, uint32_t(1)); }))))); }); add(t17729, Value((Y_16405 * num(({ const Value t17728[] = {Value(turn8_16371)}; call(G.cos5_2007, undefined, t17728, uint32_t(1)); }))))); })});
}
// function 62125
Value w1214(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16788 = num(c.fn->held_()[0]);  Value v_16789 = c[0]; 
return Value((num(v_16789) * (0.7 + (0.3 * num(({ const Value t18886[] = {Value(f3_16788), Value(2.0)}; call(G.hash2_2081, undefined, t18886, uint32_t(2)); }))))));
}
// function 64476
Value w1399(const Call& c) { (void)c;     Value a2_17613 = c[0]; 
return ({ const Value t21183 = a2_17613; ({ const Value t21184[] = {TX(1368), Value(2.5)}; invoke(t21183, NM(1140), SITE(13377), t21184, uint32_t(2)); }); });
}
// function 64730
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17694 = c[0]; 
Value a2_17695 = ({ const Value t21699 = S44_17694; ({ const Value t21700[] = {({ Obj* t21701 = object(5); copyInto(t21701, ({ const Value t21702 = S44_17694; ({ const Value t21703[] = {({ const Value t21704 = S44_17694; ({ const Value t21705[] = {TX(1123), TX(53)}; invoke(t21704, NM(1137), SITE(13735), t21705, uint32_t(2)); }); })}; invoke(t21702, NM(425), SITE(13736), t21703, uint32_t(1)); }); })); t21701->put(NM(297), Value(1.0)); t21701->put(NM(597), TX(1451)); t21701->put(NM(590), Value(1.0)); t21701->put(NM(588), TX(1292)); Value{t21701}; }), TX(13)}; invoke(t21699, NM(1138), SITE(13737), t21700, uint32_t(2)); }); });
(void)({ const Value t21706 = TX(1471); set(a2_17695, NM(84), t21706, SITE(13738)); t21706; });
(void)(co_await Each{({ const Value t21707 = a2_17695; ({ const Value t21708[] = {Value((num(get(S44_17694, NM(7), SITE(13739))) - 1.0)), get(S44_17694, NM(522), SITE(13740))}; invoke(t21707, NM(1136), SITE(13741), t21708, uint32_t(2)); }); })});
(void)({ const double t21709 = 1.0; set(a2_17695, NM(370), Value(t21709), SITE(13742)); t21709; });
Value b_17696 = ({ const Value t21710 = S44_17694; ({ const Value t21711[] = {TX(1404), Value((num(get(S44_17694, NM(7), SITE(13743))) - 0.4)), get(S44_17694, NM(522), SITE(13744)), made(SHAPE(280), {TX(715)})}; invoke(t21710, NM(411), SITE(13745), t21711, uint32_t(4)); }); });
{ double i_17698 = 0.0;
for (; (i_17698 < 2.0); (i_17698 = (i_17698 + 1.0))) {
(void)(co_await Each{({ const Value t21713 = a2_17695; ({ const Value t21714[] = {TX(1472), Value(2.4)}; invoke(t21713, NM(1140), SITE(13746), t21714, uint32_t(2)); }); })});
} }
double t_17697 = 0.0;
(void)({ const Value t21715 = S44_17694; ({ const Value t21716[] = {TX(1442), Value((-22.0)), a2_17695}; invoke(t21715, NM(1122), SITE(13747), t21716, uint32_t(3)); }); });
while ((t_17697 < 1.0)) {
{
(void)(t_17697 = ({ double t21717 = t_17697; (t21717 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21718 = b_17696; const Value t21720 = get(t21718, NM(7), SITE(13748)); const Value t21721 = add(t21720, Value(0.3)); set(t21718, NM(7), t21721, SITE(13749)); t21721; });
(void)({ const double t21722 = (5.0 * t_17697); set(b_17696, NM(145), Value(t21722), SITE(13750)); t21722; });
}
}
(void)({ const bool t21723 = true; set(b_17696, NM(1144), Value(t21723), SITE(13751)); t21723; });
if (truthy(({ const Value t21724 = S44_17694; ({ const Value t21725[] = {Value(0.35)}; invoke(t21724, NM(124), SITE(13752), t21725, uint32_t(1)); }); }))) {
{
(void)({ const Value t21726 = S44_17694; ({ const Value t21727[] = {TX(1473), Value((-10.0)), made(SHAPE(288), {add(get(S44_17694, NM(7), SITE(13753)), Value(9.0)), get(G.Z_2175, NM(568), SITE(13754))})}; invoke(t21726, NM(1122), SITE(13755), t21727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21728 = a2_17695; ({ const Value t21729[] = {TX(1386), Value(2.0)}; invoke(t21728, NM(1140), SITE(13756), t21729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21730 = a2_17695; ({ const Value t21731[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21730, NM(143), SITE(13757), t21731, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21732 = a2_17695; ({ const Value t21733[] = {TX(1133), Value(3.0)}; invoke(t21732, NM(1140), SITE(13758), t21733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21734 = a2_17695; ({ const Value t21735[] = {Value(1.0)}; invoke(t21734, NM(143), SITE(13759), t21735, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 65367
Value f1546(Value P15_17917) { Globals& G = *now_; 
(void)({ const Value t23063[] = {TX(1525), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1547, "", 1, {}, 0))}; call(P15_17917, undefined, t23063, uint32_t(4)); });
(void)({ const Value t23064[] = {TX(1526), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0)}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17917, undefined, t23064, uint32_t(4)); });
(void)({ const Value t23065[] = {TX(1527), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1555, "", 1, {}, 0))}; call(P15_17917, undefined, t23065, uint32_t(4)); });
(void)({ const Value t23066[] = {TX(1528), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17917, undefined, t23066, uint32_t(4)); });
(void)({ const Value t23067[] = {TX(1529), Value(2.0), made(SHAPE(308), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0), Value(function(w1565, "when", 1, {}, 2))}), Value(function(w1566, "", 1, {}, 0))}; call(P15_17917, undefined, t23067, uint32_t(4)); });
(void)({ const Value t23068[] = {TX(1530), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1567, "", 1, {}, 0))}; call(P15_17917, undefined, t23068, uint32_t(4)); });
(void)({ const Value t23069[] = {TX(1531), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120)}), Value(4.0)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17917, undefined, t23069, uint32_t(4)); });
(void)({ const Value t23070[] = {TX(1532), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1570, "", 1, {}, 0))}; call(P15_17917, undefined, t23070, uint32_t(4)); });
(void)({ const Value t23071[] = {TX(1533), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(7.0)}), Value(function(w1571, "", 1, {}, 0))}; call(P15_17917, undefined, t23071, uint32_t(4)); });
(void)({ const Value t23072[] = {TX(1534), Value(2.0), made(SHAPE(309), {G.NM_2158, TX(1535), Value(4.0), TX(54)}), Value(function(w1575, "", 1, {}, 0))}; call(P15_17917, undefined, t23072, uint32_t(4)); });
(void)({ const Value t23073[] = {TX(1536), Value(2.0), made(SHAPE(310), {G.NM_2158, listed({TX(1129), TX(1120), TX(638)}), Value(6.0), Value(false)}), Value(function(w1576, "", 1, {}, 0))}; call(P15_17917, undefined, t23073, uint32_t(4)); });
(void)({ const Value t23074[] = {TX(1537), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1577, "", 1, {}, 0))}; call(P15_17917, undefined, t23074, uint32_t(4)); });
(void)({ const Value t23075[] = {TX(1538), Value(2.0), made(SHAPE(311), {G.NM_2158, TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1578, "", 1, {}, 0))}; call(P15_17917, undefined, t23075, uint32_t(4)); });
(void)({ const Value t23076[] = {TX(1539), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1580, "", 1, {}, 0))}; call(P15_17917, undefined, t23076, uint32_t(4)); });
(void)({ const Value t23077[] = {TX(1540), Value(2.0), made(SHAPE(264), {listed({TX(48), TX(47)}), listed({TX(1120), TX(1129), TX(638)}), Value(5.0), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17917, undefined, t23077, uint32_t(4)); });
(void)({ const Value t23078[] = {TX(1541), Value(2.0), made(SHAPE(312), {G.NM_2158, listed({TX(272), TX(638), TX(1120)}), Value(4.0), Value(true)}), Value(function(w1587, "", 1, {}, 0))}; call(P15_17917, undefined, t23078, uint32_t(4)); });
(void)({ const Value t23079[] = {TX(1542), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638)}), Value(4.0)}), Value(function(w1590, "", 1, {}, 0))}; call(P15_17917, undefined, t23079, uint32_t(4)); });
(void)({ const Value t23080[] = {TX(1543), Value(2.0), made(SHAPE(313), {listed({TX(47), TX(49)}), listed({TX(638), TX(272), TX(1120)}), Value(4.0), Value(true), Value(true)}), Value(function(w1591, "", 1, {}, 0))}; call(P15_17917, undefined, t23080, uint32_t(4)); });
(void)({ const Value t23081[] = {TX(1544), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1599, "", 1, {}, 0))}; call(P15_17917, undefined, t23081, uint32_t(4)); });
(void)({ const Value t23082[] = {TX(1546), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1619, "", 1, {}, 0))}; call(P15_17917, undefined, t23082, uint32_t(4)); });
(void)({ const Value t23083[] = {TX(1547), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1120), TX(1129), TX(638)}), Value(6.0), TX(1548)}), Value(function(w1622, "", 1, {}, 0))}; call(P15_17917, undefined, t23083, uint32_t(4)); });
(void)({ const Value t23084[] = {TX(1549), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545)}), Value(function(w1623, "", 1, {}, 0))}; call(P15_17917, undefined, t23084, uint32_t(4)); });
(void)({ const Value t23085[] = {TX(1550), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545)}), Value(function(w1624, "", 1, {}, 0))}; call(P15_17917, undefined, t23085, uint32_t(4)); });
(void)({ const Value t23086[] = {TX(1551), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(5.0), TX(1545)}), Value(function(w1626, "", 1, {}, 0))}; call(P15_17917, undefined, t23086, uint32_t(4)); });
(void)({ const Value t23087[] = {TX(1552), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(638), TX(1129)}), Value(5.0), TX(1545)}), Value(function(w1627, "", 1, {}, 0))}; call(P15_17917, undefined, t23087, uint32_t(4)); });
(void)({ const Value t23088[] = {TX(1553), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1149), Value(1.0), TX(54), TX(1545)}), Value(function(w1628, "", 1, {}, 0))}; call(P15_17917, undefined, t23088, uint32_t(4)); });
(void)({ const Value t23089[] = {TX(1554), Value(3.0), made(SHAPE(180), {listed({TX(487)}), listed({TX(638), TX(1129)}), Value(6.0)}), Value(function(w1630, "", 1, {}, 0))}; call(P15_17917, undefined, t23089, uint32_t(4)); });
(void)({ const Value t23090[] = {TX(1555), Value(3.0), made(SHAPE(264), {listed({TX(487)}), listed({TX(1129), TX(638)}), Value(7.0), Value(false)}), Value(function(w1635, "", 1, {}, 0))}; call(P15_17917, undefined, t23090, uint32_t(4)); });
(void)({ const Value t23091[] = {TX(1556), Value(3.0), made(SHAPE(201), {listed({TX(487)}), TX(1149), Value(1.0)}), Value(function(w1643, "", 1, {}, 0))}; call(P15_17917, undefined, t23091, uint32_t(4)); });
(void)({ const Value t23092[] = {TX(1557), Value(3.0), made(SHAPE(317), {listed({TX(47)}), TX(638), Value(1.0), TX(54), Value(12.0)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17917, undefined, t23092, uint32_t(4)); });
(void)({ const Value t23093[] = {TX(1558), Value(3.0), made(SHAPE(180), {listed({TX(47)}), listed({TX(1129), TX(638)}), Value(6.0)}), Value(function(w1654, "", 1, {}, 0))}; call(P15_17917, undefined, t23093, uint32_t(4)); });
(void)({ const Value t23094[] = {TX(1559), Value(3.0), made(SHAPE(180), {listed({TX(56), TX(48)}), listed({TX(272), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1656, "", 1, {}, 0))}; call(P15_17917, undefined, t23094, uint32_t(4)); });
(void)({ const Value t23095[] = {TX(1560), Value(3.0), made(SHAPE(180), {listed({TX(48), TX(49), TX(56), TX(487)}), listed({TX(1129), TX(638)}), Value(7.0)}), Value(function(w1659, "", 1, {}, 0))}; call(P15_17917, undefined, t23095, uint32_t(4)); });
(void)({ const Value t23096[] = {TX(1561), Value(3.0), made(SHAPE(264), {listed({TX(527), TX(531)}), listed({TX(638), TX(1129)}), Value(7.0), Value(false)}), Value(function(w1662, "", 1, {}, 0))}; call(P15_17917, undefined, t23096, uint32_t(4)); });
(void)({ const Value t23097[] = {TX(1562), Value(3.0), made(SHAPE(229), {listed({TX(527)}), TX(1129), Value(1.0), TX(54)}), Value(function(w1668, "", 1, {}, 0))}; call(P15_17917, undefined, t23097, uint32_t(4)); });
(void)({ const Value t23098[] = {TX(1563), Value(3.0), made(SHAPE(201), {listed({TX(527)}), listed({TX(1129), TX(272), TX(1120)}), Value(1.0)}), Value(function(w1673, "", 1, {}, 0))}; call(P15_17917, undefined, t23098, uint32_t(4)); });
(void)({ const Value t23099[] = {TX(765), Value(3.0), made(SHAPE(318), {G.NM_2158, TX(1129), Value(1.0), TX(1545), Value(true)}), Value(function(w1676, "", 1, {}, 0))}; call(P15_17917, undefined, t23099, uint32_t(4)); });
(void)({ const Value t23100[] = {TX(1564), Value(3.0), made(SHAPE(269), {listed({TX(191)}), listed({TX(1129), TX(638)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1682, "", 1, {}, 0))}; call(P15_17917, undefined, t23100, uint32_t(4)); });
return undefined;
}
// function 67186
static Sleeper g1752(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18427 = c[0]; 
Value l_18428 = ({ const Value t26920 = global(NM(122), SITE(17252)); ({ const Value t26921[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1753, "", 2, {S44_18427}, 2))}; invoke(t26920, NM(123), SITE(17253), t26921, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26922 = S44_18427; ({ Arr* t26923 = array(1); spread(t26923, ({ const Value t26924 = l_18428; ({ const Value t26925[] = {Value(function(w1754, "", 1, {S44_18427}, 2))}; invoke(t26924, NM(16), SITE(17254), t26925, uint32_t(1)); }); })); const Value t26923r = invoke(t26922, NM(292), SITE(17255), t26923->a, uint32_t(t26923->n)); keep(t26923); t26923r; }); })});
Value c2_18429 = ({ const Value t26926 = S44_18427; ({ const Value t26927[] = {TX(1372), TX(9)}; invoke(t26926, NM(1138), SITE(17256), t26927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26928 = c2_18429; ({ const Value t26929[] = {add(get(S44_18427, NM(7), SITE(17257)), Value(3.2)), get(S44_18427, NM(522), SITE(17258))}; invoke(t26928, NM(1136), SITE(17259), t26929, uint32_t(2)); }); })});
(void)({ const double t26930 = (-1.0); set(c2_18429, NM(370), Value(t26930), SITE(17260)); t26930; });
(void)({ const Value t26931 = TX(1195); set(element(l_18428, 2.0), NM(84), t26931, SITE(17261)); t26931; });
Value off3_18430 = ({ const Value t26932 = S44_18427; ({ const Value t26933[] = {TX(1195), element(l_18428, 2.0), Value((-16.0))}; invoke(t26932, NM(1153), SITE(17262), t26933, uint32_t(3)); }); });
(void)({ const Value t26934 = l_18428; ({ const Value t26935[] = {Value(function(w1755, "", 2, {}, 2))}; invoke(t26934, NM(21), SITE(17263), t26935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26936 = c2_18429; ({ const Value t26937[] = {TX(635), ({ const Value t26938 = S44_18427; ({ const Value t26939[] = {Value(18.0), Value(30.0)}; invoke(t26938, NM(126), SITE(17264), t26939, uint32_t(2)); }); })}; invoke(t26936, NM(1140), SITE(17265), t26937, uint32_t(2)); }); })});
(void)call(off3_18430, undefined, nullptr, uint32_t(0));
(void)({ const Value t26940 = l_18428; ({ const Value t26941[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t26940, NM(21), SITE(17266), t26941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26942 = S44_18427; ({ Arr* t26943 = array(2); t26943->push(({ const Value t26944 = c2_18429; ({ const Value t26945[] = {TX(1432), Value(3.0)}; invoke(t26944, NM(1140), SITE(17267), t26945, uint32_t(2)); }); })); spread(t26943, ({ const Value t26946 = l_18428; ({ const Value t26947[] = {Value(function(w1757, "", 1, {}, 2))}; invoke(t26946, NM(16), SITE(17268), t26947, uint32_t(1)); }); })); const Value t26943r = invoke(t26942, NM(292), SITE(17269), t26943->a, uint32_t(t26943->n)); keep(t26943); t26943r; }); })});
(void)(co_await Each{({ const Value t26948 = S44_18427; ({ Arr* t26949 = array(2); t26949->push(({ const Value t26950 = c2_18429; ({ const Value t26951[] = {Value(1.0)}; invoke(t26950, NM(143), SITE(17270), t26951, uint32_t(1)); }); })); spread(t26949, ({ const Value t26952 = l_18428; ({ const Value t26953[] = {Value(function(w1758, "", 1, {}, 2))}; invoke(t26952, NM(16), SITE(17271), t26953, uint32_t(1)); }); })); const Value t26949r = invoke(t26948, NM(292), SITE(17272), t26949->a, uint32_t(t26949->n)); keep(t26949); t26949r; }); })});
co_return undefined;
}
Value w1752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67532
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18552 = c[0]; Value i_18553 = c[1]; 
return ({ const Value t27653 = a2_18552; ({ const Value t27654[] = {Value(({ double t27655 = G.BOARD2_2134; (t27655 + (truthy(i_18553) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2169}; invoke(t27653, NM(1136), SITE(17712), t27654, uint32_t(3)); }); });
}
// function 67636
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18604 = c[0]; 
Value a2_18605 = ({ const Value t27966 = S44_18604; ({ const Value t27967[] = {({ const Value t27968 = S44_18604; ({ const Value t27969[] = {TX(53), TX(1172), TX(1346)}; invoke(t27968, NM(1137), SITE(17898), t27969, uint32_t(3)); }); }), TX(13)}; invoke(t27966, NM(1138), SITE(17899), t27967, uint32_t(2)); }); });
(void)({ const Value t27970 = TX(1440); set(a2_18605, NM(84), t27970, SITE(17900)); t27970; });
(void)(co_await Each{({ const Value t27971 = a2_18605; ({ const Value t27972[] = {Value((num(get(S44_18604, NM(7), SITE(17901))) - 1.4)), get(S44_18604, NM(522), SITE(17902)), G.slow2_2169}; invoke(t27971, NM(1136), SITE(17903), t27972, uint32_t(3)); }); })});
{ double i_18607 = 0.0;
for (; (i_18607 < 3.0); (i_18607 = (i_18607 + 1.0))) {
{
(void)(co_await Each{({ const Value t27974 = a2_18605; ({ const Value t27975[] = {TX(1239), ({ const Value t27976 = S44_18604; ({ const Value t27977[] = {Value(3.0), Value(5.0)}; invoke(t27976, NM(126), SITE(17904), t27977, uint32_t(2)); }); })}; invoke(t27974, NM(1140), SITE(17905), t27975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27978 = a2_18605; ({ const Value t27979[] = {TX(1133), Value(2.4)}; invoke(t27978, NM(1140), SITE(17906), t27979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27980 = a2_18605; ({ const Value t27981[] = {({ Value t27984 = get(a2_18605, NM(7), SITE(17907)); add(t27984, ({ const Value t27982 = S44_18604; ({ const Value t27983[] = {Value(0.7), Value(1.2)}; invoke(t27982, NM(126), SITE(17908), t27983, uint32_t(2)); }); })); }), get(S44_18604, NM(522), SITE(17909)), G.slow2_2169}; invoke(t27980, NM(1136), SITE(17910), t27981, uint32_t(3)); }); })});
}
} }
Value b_18606 = ({ const Value t27985 = S44_18604; ({ const Value t27986[] = {TX(1403), TX(9)}; invoke(t27985, NM(1138), SITE(17911), t27986, uint32_t(2)); }); });
(void)({ const Value t27987 = ({ 0.0; undefined; }); set(b_18606, NM(84), t27987, SITE(17912)); t27987; });
(void)(co_await Each{({ const Value t27988 = b_18606; ({ const Value t27989[] = {add(get(a2_18605, NM(7), SITE(17913)), Value(1.1)), get(S44_18604, NM(522), SITE(17914)), G.slow2_2169}; invoke(t27988, NM(1136), SITE(17915), t27989, uint32_t(3)); }); })});
(void)({ const double t27990 = (-1.0); set(b_18606, NM(370), Value(t27990), SITE(17916)); t27990; });
(void)({ const double t27991 = 1.0; set(a2_18605, NM(370), Value(t27991), SITE(17917)); t27991; });
(void)(co_await Each{({ const Value t27992 = S44_18604; ({ const Value t27993[] = {({ const Value t27994 = a2_18605; ({ const Value t27995[] = {TX(1379), Value(4.0)}; invoke(t27994, NM(1140), SITE(17918), t27995, uint32_t(2)); }); }), ({ const Value t27996 = b_18606; ({ const Value t27997[] = {TX(117), Value(4.0)}; invoke(t27996, NM(1140), SITE(17919), t27997, uint32_t(2)); }); })}; invoke(t27992, NM(292), SITE(17920), t27993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27998 = b_18606; ({ const Value t27999[] = {TX(1240), Value(1.6)}; invoke(t27998, NM(1140), SITE(17921), t27999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28000 = S44_18604; ({ const Value t28001[] = {({ const Value t28002 = a2_18605; ({ const Value t28003[] = {Value(1.0), G.slow2_2169}; invoke(t28002, NM(143), SITE(17922), t28003, uint32_t(2)); }); }), ({ const Value t28004 = b_18606; ({ const Value t28005[] = {Value(1.0), G.slow2_2169}; invoke(t28004, NM(143), SITE(17923), t28005, uint32_t(2)); }); })}; invoke(t28000, NM(292), SITE(17924), t28001, uint32_t(2)); }); })});
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69157
static Sleeper g1842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18753 = c[0]; 
const Value t28860 = listOf(({ const Value t28859[] = {S44_18753, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28859, uint32_t(3)); })); Value a2_18754 = element(t28860, 0.0); Value b_18755 = element(t28860, 1.0); Value t_18756 = ({ const Value t28861 = S44_18753; ({ const Value t28862[] = {TX(1773), Value((num(get(S44_18753, NM(7), SITE(18496))) - 1.8)), get(S44_18753, NM(522), SITE(18497))}; invoke(t28861, NM(411), SITE(18498), t28862, uint32_t(3)); }); });
(void)({ const bool t28863 = true; set(t_18756, NM(1167), Value(t28863), SITE(18499)); t28863; });
(void)(co_await Each{({ const Value t28864 = a2_18754; ({ const Value t28865[] = {Value((num(get(S44_18753, NM(7), SITE(18500))) - 2.2)), get(S44_18753, NM(522), SITE(18501)), G.slow3_2187}; invoke(t28864, NM(1136), SITE(18502), t28865, uint32_t(3)); }); })});
(void)({ const bool t28866 = false; set(t_18756, NM(1167), Value(t28866), SITE(18503)); t28866; });
(void)({ const double t28867 = 1.0; set(a2_18754, NM(370), Value(t28867), SITE(18504)); t28867; });
(void)({ const Value t28868 = TX(1393); set(b_18755, NM(84), t28868, SITE(18505)); t28868; });
(void)({ const Value t28869 = S44_18753; ({ const Value t28870[] = {({ const Value t28871 = b_18755; ({ const Value t28872[] = {add(get(S44_18753, NM(7), SITE(18506)), Value(2.4)), get(S44_18753, NM(522), SITE(18507)), G.slow3_2187}; invoke(t28871, NM(1136), SITE(18508), t28872, uint32_t(3)); }); })}; invoke(t28869, NM(453), SITE(18509), t28870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28873 = a2_18754; ({ const Value t28874[] = {TX(117), Value(5.0)}; invoke(t28873, NM(1140), SITE(18510), t28874, uint32_t(2)); }); })});
(void)({ const double t28875 = (-1.0); set(b_18755, NM(370), Value(t28875), SITE(18511)); t28875; });
{ double i_18757 = 0.0;
for (; ({ double t28879 = i_18757; less(Value(t28879), ({ const Value t28877 = S44_18753; ({ const Value t28878[] = {Value(2.0), Value(3.0)}; invoke(t28877, NM(1137), SITE(18512), t28878, uint32_t(2)); }); }), 0); }); (i_18757 = (i_18757 + 1.0))) {
{
(void)(co_await Each{({ const Value t28880 = S44_18753; ({ const Value t28881[] = {({ const Value t28882 = a2_18754; ({ const Value t28883[] = {TX(1418), ({ const Value t28884 = S44_18753; ({ const Value t28885[] = {Value(3.0), Value(5.0)}; invoke(t28884, NM(126), SITE(18513), t28885, uint32_t(2)); }); })}; invoke(t28882, NM(1140), SITE(18514), t28883, uint32_t(2)); }); }), ({ const Value t28886 = b_18755; ({ const Value t28887[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1393)})}; invoke(t28886, NM(1140), SITE(18515), t28887, uint32_t(3)); }); })}; invoke(t28880, NM(292), SITE(18516), t28881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28888 = a2_18754; ({ const Value t28889[] = {({ const Value t28890 = S44_18753; ({ const Value t28891[] = {TX(1417), TX(929)}; invoke(t28890, NM(1137), SITE(18517), t28891, uint32_t(2)); }); }), Value(1.4)}; invoke(t28888, NM(1140), SITE(18518), t28889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28892 = b_18755; ({ const Value t28893[] = {({ Value t28896 = get(b_18755, NM(7), SITE(18519)); add(t28896, ({ const Value t28894 = S44_18753; ({ const Value t28895[] = {Value((-0.5)), Value(0.6)}; invoke(t28894, NM(126), SITE(18520), t28895, uint32_t(2)); }); })); }), get(S44_18753, NM(522), SITE(18521)), G.slow3_2187}; invoke(t28892, NM(1136), SITE(18522), t28893, uint32_t(3)); }); })});
(void)({ const double t28897 = (-1.0); set(b_18755, NM(370), Value(t28897), SITE(18523)); t28897; });
}
} }
(void)(co_await Each{({ const Value t28898 = a2_18754; ({ const Value t28899[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t28898, NM(1140), SITE(18524), t28899, uint32_t(3)); }); })});
(void)({ const bool t28900 = true; set(t_18756, NM(1144), Value(t28900), SITE(18525)); t28900; });
(void)(co_await Each{({ const Value t28901 = S44_18753; ({ const Value t28902[] = {({ const Value t28903 = a2_18754; ({ const Value t28904[] = {Value(1.0), G.slow3_2187}; invoke(t28903, NM(143), SITE(18526), t28904, uint32_t(2)); }); }), ({ const Value t28905 = b_18755; ({ const Value t28906[] = {Value(1.0), G.slow3_2187}; invoke(t28905, NM(143), SITE(18527), t28906, uint32_t(2)); }); })}; invoke(t28901, NM(292), SITE(18528), t28902, uint32_t(2)); }); })});
co_return undefined;
}
Value w1842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69243
Value w1860(const Call& c) { (void)c;     Value a2_18794 = c[0]; 
return ({ const Value t29106 = a2_18794; ({ const Value t29107[] = {TX(1133), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29106, NM(1140), SITE(18649), t29107, uint32_t(3)); }); });
}
// function 69461
Value w1898(const Call& c) { (void)c;     Value a2_18883 = c[0]; 
return ({ const Value t29631 = a2_18883; ({ const Value t29632[] = {Value((-1.0))}; invoke(t29631, NM(143), SITE(19008), t29632, uint32_t(1)); }); });
}
// deepOurs 69728
Value f1929(Value x_19047, Value z_19048, Value L5_18998, Value w_19011, Value d_19012) { Globals& G = *now_; 
return ({ const Value t29995[] = {L5_18998, x_19047, z_19048, Value((num(w_19011) * 0.5)), Value((num(d_19012) * 0.6))}; call(G.deepIn_2208, undefined, t29995, uint32_t(5)); });
}
// far8 80040
Value f2134(Value X_21122, Value world_21100) { Globals& G = *now_; 
return ({ const Value t34236[] = {({ const Value t34237 = world_21100; ({ const Value t34238[] = {X_21122}; invoke(t34237, NM(661), SITE(22063), t34238, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34236, uint32_t(1)); });
}
Value w2134(const Call& c) { (void)c; const Value world_21100 = c.fn->held_()[0]; return Value(f2134(c[0], world_21100)); }
// dashes 80317
Value f2176(Value z_21391, Value k_21392, double a2_21393, Value on14_21394, double w_21395, double lag_21396, Value kinds4_21346, Value parts5_21342, Value smear_21323, Value v_21325, Value c2_21314, Value at19_21339, Value X0_21328, Value dX_21330, Value M7_21327, Value bare6_21340, Value world_21317, Value PX_21315, Value PY_21316, Value H7_21332, Value css12_21318, Value A_3_21341, Value Q6_21326, Value mixc18_21319, Value WHITE36_21321, Value L5_21320, Value BLACK23_21322, Value white2_21337) { Globals& G = *now_; if (missing(w_21395)) w_21395 = 1.0; if (missing(lag_21396)) lag_21396 = 0.0; 
for (Walk t34590(kinds4_21346); t34590.next();) { Value kind3_21397 = t34590.now();
for (Walk t34591(parts5_21342); t34591.next();) { Value u_21398 = t34591.now();
{
if (truthy(({ const bool t34593 = equal(get(get(u_21398, NM(152), SITE(22281)), NM(83), SITE(22282)), TX(42)); t34593 ? Value(t34593) : ({ const double t34592 = lag_21396; !truthy(t34592) ? Value(t34592) : Value(!equal(get(get(u_21398, NM(152), SITE(22283)), NM(83), SITE(22284)), TX(46))); }); }))) {
continue;
}
const Value t34594 = listOf(((w_21395 == 1.0) ? get(kind3_21397, NM(58), SITE(22285)) : get(kind3_21397, NM(753), SITE(22286)))); Value on__21399 = element(t34594, 0.0); Value off__21400 = element(t34594, 1.0); Value per_21401 = add(on__21399, off__21400); double soft9_21402 = (num(smear_21323) * 0.8); double thin4_21403 = ({ double t34596 = (num(on__21399) / num(add(on__21399, Value((soft9_21402 * 1.4))))); (t34596 * (1.0 - (0.45 * num(({ const Value t34595[] = {Value((num(v_21325) / 95.0))}; call(G.clamp12_2559, undefined, t34595, uint32_t(1)); }))))); }); Value l_21404 = ({ double t34597 = (num(get(u_21398, NM(60), SITE(22287))) - num(on__21399)); f2173(w_21395, Value(t34597), add(get(u_21398, NM(129), SITE(22288)), on__21399), smear_21323, A_3_21341); });
bool any2_21405 = false;
(void)({ const Value t34598 = c2_21314; invoke(t34598, NM(119), SITE(22289), nullptr, uint32_t(0)); });
{ double j_21406 = std::floor((num(get(u_21398, NM(60), SITE(22290))) / num(per_21401)));
for (; ({ double t34600 = (j_21406 * num(per_21401)); less(Value(t34600), get(u_21398, NM(129), SITE(22291)), 0); }); (j_21406 = (j_21406 + 1.0))) {
{
Value X_21407 = add(Value((j_21406 * num(per_21401))), (truthy(lag_21396) ? on__21399 : Value(0.0))); Value mid__21408 = add(X_21407, Value((num(on__21399) / 2.0)));
if ((less(mid__21408, get(u_21398, NM(60), SITE(22292)), 0) || less(mid__21408, get(u_21398, NM(129), SITE(22293)), 3))) {
continue;
}
Value A3_21409 = f2171(mid__21408, Q6_21326, X0_21328, dX_21330, M7_21327); Value i_21410 = ({ const Value t34601[] = {Value(Jround(((num(mid__21408) - num(X0_21328)) / num(dX_21330)))), Value(0.0), M7_21327}; call(G.clamp12_2559, undefined, t34601, uint32_t(3)); });
if (truthy(({ const Value t34604 = ({ const Value t34602 = element(bare6_21340, i_21410); truthy(t34602) ? t34602 : Value((less(lengthOf(kinds4_21346, SITE(22294)), Value(1.0), 1) && !equal(f785(world_21317, mid__21408), kind3_21397))); }); truthy(t34604) ? t34604 : Value(!truthy(({ const Value t34603[] = {A3_21409, i_21410}; call(on14_21394, undefined, t34603, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21411 = ({ const Value t34605[] = {A3_21409}; call(z_21391, undefined, t34605, uint32_t(1)); });
double from4_21412 = (num(X_21407) - soft9_21402);
for (Walk t34606(({ Arr* t34608 = array(2); spread(t34608, l_21404); t34608->push(listed({add(add(X_21407, on__21399), Value(soft9_21402)), Value(1000000000000.0)})); Value{t34608}; })); t34606.next();) { const Value t34607 = listOf(t34606.now()); Value g0_21413 = element(t34607, 0.0); Value g1_21414 = element(t34607, 1.0);
{
if ((less(g1_21414, Value(from4_21412), 2) || less(g0_21413, add(add(X_21407, on__21399), Value(soft9_21402)), 1))) {
continue;
}
if (less(g0_21413, Value((from4_21412 + 0.1)), 1)) {
{
(void)({ const Value t34609 = c2_21314; ({ const Value t34610[] = {({ const Value t34611[] = {Value(from4_21412), Z7_21411}; call(PX_21315, undefined, t34611, uint32_t(2)); }), ({ const Value t34612[] = {({ const Value t34613[] = {Value(from4_21412)}; call(H7_21332, undefined, t34613, uint32_t(1)); }), Z7_21411}; call(PY_21316, undefined, t34612, uint32_t(2)); })}; invoke(t34609, NM(326), SITE(22295), t34610, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_21314; ({ const Value t34615[] = {({ const Value t34616[] = {g0_21413, Z7_21411}; call(PX_21315, undefined, t34616, uint32_t(2)); }), ({ const Value t34617[] = {({ const Value t34618[] = {g0_21413}; call(H7_21332, undefined, t34618, uint32_t(1)); }), Z7_21411}; call(PY_21316, undefined, t34617, uint32_t(2)); })}; invoke(t34614, NM(276), SITE(22296), t34615, uint32_t(2)); }); });
(void)(any2_21405 = true);
}
}
(void)(from4_21412 = Jmax(from4_21412, num(g1_21414)));
}
}
}
} }
if (!any2_21405) {
continue;
}
(void)({ const Value t34620 = ({ const Value t34619[] = {f2170(k_21392, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337), Value(((a2_21393 * thin4_21403) * f2172(get(get(u_21398, NM(152), SITE(22297)), NM(193), SITE(22298)))))}; call(css12_21318, undefined, t34619, uint32_t(2)); }); set(c2_21314, NM(289), t34620, SITE(22299)); t34620; });
(void)({ const double t34621 = 1.5; set(c2_21314, NM(290), Value(t34621), SITE(22300)); t34621; });
(void)({ const Value t34622 = c2_21314; invoke(t34622, NM(291), SITE(22301), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 83965
Value w2381(const Call& c) { (void)c;   const Value world_22189 = c.fn->held_()[0]; const Value x12_23276 = c.fn->held_()[1]; const double yj_23279 = num(c.fn->held_()[2]); const double m3_23261 = num(c.fn->held_()[3]); Box* i_23265 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23254 = num(c.fn->held_()[5]); const Value z_23255 = c.fn->held_()[6]; const double X_23266 = num(c.fn->held_()[7]); const bool awake_23274 = truthy(c.fn->held_()[8]); const double on14_23273 = num(c.fn->held_()[9]); const Value r4_23267 = c.fn->held_()[10]; const double p_23268 = num(c.fn->held_()[11]);  Value K2_23286 = c[0]; 
return ({ const Value t39116 = get(world_22189, NM(104), SITE(24870)); ({ const Value t39117[] = {K2_23286, x12_23276, Value((yj_23279 + 1.5)), Value(m3_23261), made(SHAPE(467), {i_23265->v, Value(n3_23254), z_23255, Value(X_23266), Value((awake_23274 ? on14_23273 : 0.0)), Value(less(r4_23267, Value((p_23268 * 0.5)), 0))})}; invoke(t39116, NM(1545), SITE(24871), t39117, uint32_t(5)); }); });
}
// footOf2 84021
Value f2383(double n3_23288, double dx_23289, double X_23290, double a2_23291, double b_23292, Box* land3_22205, Box* f3_22208, Value rill_22269) { 
Value R6_23293 = element(get(land3_22205->v, NM(871), SITE(24875)), n3_23288);
double low9_23294 = 1000000000.0;
{ double i_23295 = std::floor(((X_23290 + a2_23291) / dx_23289)); double e_23296 = std::ceil(((X_23290 + b_23292) / dx_23289)); double q2_23297 = Jmax(1.0, std::floor(((e_23296 - i_23295) / 8.0)));
for (; ; (void)(i_23295 = Jmin(e_23296, (i_23295 + q2_23297)))) {
{
Value k2_23298 = ({ const Value t39123 = land3_22205->v; ({ const Value t39124[] = {Value(n3_23288), f3_22208->v, Value(i_23295)}; invoke(t39123, NM(1502), SITE(24876), t39124, uint32_t(3)); }); });
(void)(low9_23294 = ({ double t39127 = low9_23294; Jmin(t39127, num((truthy(element(get(R6_23293, NM(699), SITE(24879)), k2_23298)) ? Value(({ Value t39126 = element(get(R6_23293, NM(140), SITE(24877)), k2_23298); Jmax(num(t39126), num(add(({ const Value t39125 = rill_22269; truthy(t39125) ? t39125 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23293, NM(140), SITE(24878)), k2_23298)))); }));
if ((i_23295 >= e_23296)) {
return Value(low9_23294);
}
}
} }
return undefined;
}
// riverOf 84171
Value f2395(double X_23375, Value z_23376, Box* land3_22205) { 
return ({ const Value t39351 = ({ const Value t39350 = get(land3_22205->v, NM(1503), SITE(25015)); truthy(t39350) ? t39350 : Value(array()); }); ({ const Value t39352[] = {Value(function(w2396, "", 1, {Value(X_23375), z_23376, Value(reinterpret_cast<uint64_t>(land3_22205), 0)}, 2))}; invoke(t39351, NM(73), SITE(25016), t39352, uint32_t(1)); }); });
}
// r 85113
Value w2455(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22189 = c.fn->held_()[0]; Box* i_23845 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23865 = c[0]; 
return ({ const Value t40820[] = {get(world_22189, NM(516), SITE(25883)), add(Value(964.0), n3_23865), i_23845->v}; call(G.hash_268, undefined, t40820, uint32_t(3)); });
}
// lum2 86129
Value f2536(Value X_24392, Box* L5_22245, Value hot4_24381) { Globals& G = *now_; 
return ({ const Value t42304[] = {Value(({ double t42306 = (0.55 + (0.45 * (1.0 - num(get(L5_22245->v, NM(549), SITE(26778)))))); (t42306 + (0.45 * num(({ const Value t42305[] = {X_24392}; call(hot4_24381, undefined, t42305, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42304, uint32_t(1)); });
}
// skip 86579
bool f2572(double X_24641, double z2_24642, Value world_22189, Value V5_22327, Box* X0_22323, double dX_22322, double M7_22325, Value bridges_22340, Box* tunnels_22341, bool town2_24618, Box* near14_22339, Value side__24621, Box* stop2_22343) { Globals& G = *now_; if (missing(z2_24642)) z2_24642 = 0.0; 
if (truthy(({ const Value t43191 = ({ const Value t43188 = ({ const Value t43182 = f2575(X_24641, z2_24642, town2_24618, side__24621); truthy(t43182) ? t43182 : Value((z2_24642 > (num(f2648(X_24641, stop2_22343)) - 0.5))); }); truthy(t43188) ? t43188 : ({ Value t43184; t43184 = ({ const Value t43185 = get(world_22189, NM(104), SITE(27304)); const Value t43186 = get(t43185, NM(601), SITE(27305)); if (t43186.none()) goto L43183; ({ const Value t43187[] = {world_22189, Value(X_24641)}; call(t43186, t43185, t43187, uint32_t(2)); }); }); L43183: t43184; }); }); truthy(t43191) ? t43191 : ({ const Value t43190 = get(get(world_22189, NM(104), SITE(27306)), NM(64), SITE(27307)); !truthy(t43190) ? t43190 : Value(less(element(V5_22327, ({ const Value t43189[] = {Value(Jround(((X_24641 - num(X0_22323->v)) / dX_22322))), Value(0.0), Value(M7_22325)}; call(G.clamp4_264, undefined, t43189, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t43192(bridges_22340); t43192.next();) { Value b2_24643 = t43192.now();
if (((X_24641 > (num(get(b2_24643, NM(103), SITE(27308))) - 1.0)) && less(Value(X_24641), add(get(b2_24643, NM(101), SITE(27309)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t43193(tunnels_22341->v); t43193.next();) { Value t_24644 = t43193.now();
if (((X_24641 > (num(get(t_24644, NM(103), SITE(27310))) - 8.0)) && less(Value(X_24641), add(get(t_24644, NM(101), SITE(27311)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24618) {
{
for (Walk t43194(near14_22339->v); t43194.next();) { Value i_24645 = t43194.now();
if ((equal(get(i_24645, NM(83), SITE(27312)), TX(616)) && (std::fabs((X_24641 - num(get(i_24645, NM(103), SITE(27313))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// onGround 82292
Value f2599(Value X_24831, Value z_24832, Box* land3_22205, Value world_22189) { Globals& G = *now_; 
return (less(z_24832, Value(53.0), 3) ? ({ const Value t43279 = land3_22205->v; ({ const Value t43280[] = {X_24831, z_24832}; invoke(t43279, NM(81), SITE(27343), t43280, uint32_t(2)); }); }) : (less(z_24832, Value(45.0), 2) ? ({ const Value t43281 = world_22189; ({ const Value t43282[] = {X_24831}; invoke(t43281, NM(42), SITE(27344), t43282, uint32_t(1)); }); }) : ({ const Value t43283[] = {({ const Value t43284 = world_22189; ({ const Value t43285[] = {X_24831}; invoke(t43284, NM(42), SITE(27345), t43285, uint32_t(1)); }); }), ({ const Value t43286 = land3_22205->v; ({ const Value t43287[] = {X_24831, Value(53.0)}; invoke(t43286, NM(81), SITE(27346), t43287, uint32_t(2)); }); }), Value(((num(z_24832) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43283, uint32_t(3)); })));
}
Value w2599(const Call& c) { (void)c; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22189 = c.fn->held_()[1]; return Value(f2599(c[0], c[1], land3_22205, world_22189)); }
// fade 82299
double f2612(Value z_24849, Box* airy2_22286, Box* L5_22245, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
return ({ double t43307 = (f2611(z_24849, st6_22190, here3_22215) * 0.92); (t43307 + ({ double t43306 = ({ double t43305 = (0.2 * num(get(L5_22245->v, NM(502), SITE(27364)))); (t43305 * num(({ const Value t43304[] = {z_24849, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43304, uint32_t(3)); }))); }); (t43306 * (1.0 - f2611(z_24849, st6_22190, here3_22215))); })); });
}
// function 86052
Value w2700(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_22190 = c.fn->held_()[0]; const Value off3_22198 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3]; Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
Value o_25254 = ((({ Value t43737 = get(st6_22190, NM(1520), SITE(27626)); !equal(t43737, ({ 0.0; undefined; })); }) && !less(off3_22198, Value(0.4), 1)) ? ({ Value t43735; t43735 = ({ const Value t43736 = get(land3_22205->v, NM(843), SITE(27624)); if (t43736.none()) goto L43734; get(t43736, NM(143), SITE(27625)); }); L43734: t43735; }) : ({ 0.0; undefined; })); Value q2_25255 = ({ const Value t43738 = world_22189; ({ const Value t43739[] = {own9_22195->v}; invoke(t43738, NM(661), SITE(27627), t43739, uint32_t(1)); }); });
if (!truthy(({ const Value t43740 = global(NM(305), SITE(27628)); ({ const Value t43741[] = {o_25254}; invoke(t43740, NM(1343), SITE(27629), t43741, uint32_t(1)); }); }))) {
return Value(0.0);
}
Value z_25256 = ({ Value t43743 = G.D5_2647; add(t43743, ({ const Value t43742[] = {q2_25255, o_25254}; call(G.oursAt_297, undefined, t43742, uint32_t(2)); })); });
return Value((less(z_25256, add(({ const Value t43745[] = {q2_25255}; call(G.nearOf_298, undefined, t43745, uint32_t(1)); }), Value(0.3)), 0) ? 1.0 : (less(z_25256, Value((num(({ const Value t43744[] = {q2_25255}; call(G.farOf_299, undefined, t43744, uint32_t(1)); })) - 0.3)), 1) ? (-1.0) : 0.0)));
}
// function 86464
Value w2706(const Call& c) { (void)c;   const Value sign4_22447 = c.fn->held_()[0]; const Value i_25275 = c.fn->held_()[1]; Box* hot3_22439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22188 = c.fn->held_()[7]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* board10_22445 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st6_22190 = c.fn->held_()[13]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[83].b);   
return f2534(i_25275, hot3_22439->v, world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, L5_22245, c2_22187, near14_22339, board10_22445, st6_22190, PY_22224, line10_22284, pale2_22283, smear_22289, RG_22201, land3_22205, carX_22218, s2_22210, yh_22220, H0_22217, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
// haze2 90261
Value f2786(Value q2_25724, Value mixc18_25706, Value L5_25704, Value K2_25697, Value z_25709) { Globals& G = *now_; 
return ({ const Value t44768[] = {q2_25724, get(L5_25704, NM(506), SITE(28425)), Value(({ double t44772 = (num(({ const Value t44769 = K2_25697; ({ const Value t44770[] = {z_25709}; invoke(t44769, NM(519), SITE(28426), t44770, uint32_t(1)); }); })) * 0.8); (t44772 + (0.1 * num(({ const Value t44771[] = {z_25709, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44771, uint32_t(3)); })))); }))}; call(mixc18_25706, undefined, t44768, uint32_t(3)); });
}
// at19 92020
Value f2856(double e_26198, double j_26199, Value z_26200, Value sd_26191, Value zs_26192) { Globals& G = *now_; 
double G23_26201 = (5.6 + (num(z_26200) * 0.034));
return listed({Value((((j_26199 + (0.5 * double(i32(e_26198) & i32(1.0)))) + (0.5 * (num(({ const Value t45775[] = {sd_26191, Value(1790.0), Value(e_26198), Value(j_26199)}; call(G.hash_268, undefined, t45775, uint32_t(4)); })) - 0.5))) * G23_26201)), add(z_26200, Value(({ double t45777 = ((num(element(zs_26192, Jmin(13.0, (e_26198 + 1.0)))) - num(z_26200)) * 0.4); (t45777 * (num(({ const Value t45776[] = {sd_26191, Value(1791.0), Value(e_26198), Value(j_26199)}; call(G.hash_268, undefined, t45776, uint32_t(4)); })) - 0.5)); })))});
}
// function 98927
Value w3018(const Call& c) { (void)c;   const Value z_27333 = c.fn->held_()[0]; const Value K2_27331 = c.fn->held_()[1];  Value X1_27343 = c[0]; 
return (less(z_27333, Value(52.0), 1) ? ({ const Value t48161 = get(K2_27331, NM(104), SITE(30425)); ({ const Value t48162[] = {X1_27343, z_27333}; invoke(t48161, NM(81), SITE(30426), t48162, uint32_t(2)); }); }) : ({ const Value t48163 = get(K2_27331, NM(515), SITE(30427)); ({ const Value t48164[] = {X1_27343}; invoke(t48163, NM(42), SITE(30428), t48164, uint32_t(1)); }); }));
}
// mat5 99782
Value f3035(Value q2_27420, Value K2_27409, Value z_27416) { 
return ({ const Value t48381 = K2_27409; ({ const Value t48382[] = {({ const Value t48383 = K2_27409; ({ const Value t48384[] = {({ const Value t48385 = K2_27409; ({ const Value t48386[] = {z_27416, ({ const Value t48387 = get(K2_27409, NM(207), SITE(30550)); ({ const Value t48388[] = {q2_27420}; invoke(t48387, NM(193), SITE(30551), t48388, uint32_t(1)); }); })}; invoke(t48385, NM(372), SITE(30552), t48386, uint32_t(2)); }); }), get(get(K2_27409, NM(207), SITE(30553)), NM(104), SITE(30554)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27409, NM(207), SITE(30555)), NM(502), SITE(30556)))))))}; invoke(t48383, NM(480), SITE(30557), t48384, uint32_t(3)); }); })}; invoke(t48381, NM(479), SITE(30558), t48382, uint32_t(1)); }); });
}
Value w3035(const Call& c) { (void)c; const Value K2_27409 = c.fn->held_()[0]; const Value z_27416 = c.fn->held_()[1]; return Value(f3035(c[0], K2_27409, z_27416)); }
// function 100258
Value w3059(const Call& c) { (void)c;   const Value K2_27658 = c.fn->held_()[0]; const Value z_27660 = c.fn->held_()[1];  Value q2_27673 = c[0]; 
return ({ const Value t48892 = K2_27658; ({ const Value t48893[] = {({ const Value t48894 = K2_27658; ({ const Value t48895[] = {({ const Value t48896 = K2_27658; ({ const Value t48897[] = {z_27660, ({ const Value t48898 = get(K2_27658, NM(207), SITE(30886)); ({ const Value t48899[] = {q2_27673}; invoke(t48898, NM(193), SITE(30887), t48899, uint32_t(1)); }); })}; invoke(t48896, NM(372), SITE(30888), t48897, uint32_t(2)); }); }), get(get(K2_27658, NM(207), SITE(30889)), NM(104), SITE(30890)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27658, NM(207), SITE(30891)), NM(502), SITE(30892)))))))}; invoke(t48894, NM(480), SITE(30893), t48895, uint32_t(3)); }); })}; invoke(t48892, NM(479), SITE(30894), t48893, uint32_t(1)); }); });
}
// dark5 100772
bool f3079(Value c2_27832) { 
return less(({ Value t49228 = ({ Value t49227 = element(c2_27832, 0.0); add(t49227, element(c2_27832, 1.0)); }); add(t49228, element(c2_27832, 2.0)); }), Value(470.0), 0);
}
// over12 101855
Value f3151(Value K2_28366, Value n3_28367, Value z_28368, Value i0_28369, Value N8_28370, Value x02_28371, Value dx_28372, Value SP_28373, Value Y_28374) { Globals& G = *now_; 
Value A3_28375 = ({ Value t50289 = get(K2_28366, NM(619), SITE(31723)); element(t50289, get(K2_28366, NM(620), SITE(31724))); }); Value B14_28376 = ({ Value t50290 = get(K2_28366, NM(619), SITE(31725)); element(t50290, get(K2_28366, NM(622), SITE(31726))); });
if (truthy(({ const Value t50294 = ({ const Value t50292 = ({ const Value t50291 = f3152(TX(2184), A3_28375, B14_28376); !truthy(t50291) ? t50291 : element(G.PLOT_3233, z_28368); }); !truthy(t50292) ? t50292 : Value(less(z_28368, Value(900.0), 2)); }); !truthy(t50294) ? t50294 : Value((less(z_28368, Value(60.0), 1) || less(({ const Value t50293[] = {get(K2_28366, NM(515), SITE(31727)), get(K2_28366, NM(103), SITE(31728)), Value((-1.0))}; call(G.tarAt_1495, undefined, t50293, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3097(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374);
}
if (truthy(({ const Value t50296 = ({ const Value t50295 = f3152(TX(2185), A3_28375, B14_28376); !truthy(t50295) ? t50295 : element(G.RISE_3237, z_28368); }); !truthy(t50296) ? t50296 : Value(less(z_28368, Value(60.0), 1)); }))) {
(void)f3118(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374);
}
if (truthy(element(G.KARST_3234, z_28368))) {
{
if (truthy(f3152(TX(2186), A3_28375, B14_28376))) {
(void)f3114(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374, false, undefined);
}
if (truthy(({ const Value t50297 = f3152(TX(2187), A3_28375, B14_28376); !truthy(t50297) ? t50297 : Value(less(z_28368, Value(1000.0), 1)); }))) {
(void)f3114(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374, true, undefined);
}
}
}
if (truthy(({ const Value t50298 = element(G.STACKS_3236, z_28368); !truthy(t50298) ? t50298 : f3152(TX(2188), A3_28375, B14_28376); }))) {
(void)f3114(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374, true, Value(true));
}
if ((equal(z_28368, Value(260.0)) && (less(({ Value t50300; t50300 = ({ const Value t50301 = get(A3_28375, NM(676), SITE(31729)); if (t50301.none()) goto L50299; get(t50301, NM(677), SITE(31730)); }); L50299: t50300; }), Value(1.0), 1) || less(({ Value t50303; t50303 = ({ const Value t50304 = get(B14_28376, NM(676), SITE(31731)); if (t50304.none()) goto L50302; get(t50304, NM(677), SITE(31732)); }); L50302: t50303; }), Value(1.0), 1)))) {
(void)f3126(K2_28366);
}
if (truthy(({ const bool t50305 = (equal(z_28368, Value(95.0)) || equal(z_28368, Value(68.0))); !t50305 ? Value(t50305) : f3152(TX(2187), A3_28375, B14_28376); }))) {
(void)f3144(K2_28366, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374, undefined);
}
if (truthy(({ const bool t50306 = ((equal(z_28368, Value(150.0)) || equal(z_28368, Value(95.0))) || equal(z_28368, Value(68.0))); !t50306 ? Value(t50306) : f3152(TX(2189), A3_28375, B14_28376); }))) {
(void)f3130(K2_28366, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374);
}
if (truthy(({ const Value t50307 = f3152(TX(2190), A3_28375, B14_28376); !truthy(t50307) ? t50307 : Value(((equal(z_28368, Value(3600.0)) || equal(z_28368, Value(1800.0))) || equal(z_28368, Value(480.0)))); }))) {
(void)f3141(K2_28366, n3_28367, z_28368, i0_28369, N8_28370, x02_28371, dx_28372, SP_28373, Y_28374, less(z_28368, Value(1000.0), 1));
}
if (truthy(({ const bool t50308 = equal(z_28368, Value(260.0)); !t50308 ? Value(t50308) : f3152(TX(2191), A3_28375, B14_28376); }))) {
{
const Value t50309 = K2_28366; needObject(t50309); Value c2_28379 = get(t50309, NM(186), SITE(31733)); Value css12_28380 = get(t50309, NM(479), SITE(31734)); Value L5_28381 = get(t50309, NM(207), SITE(31735)); double m3_28382 = ({ Value t50310 = get(K2_28366, NM(116), SITE(31736)); (num(t50310) / num(add(z_28368, get(K2_28366, NM(517), SITE(31737))))); });
(void)f3155(0.3, c2_28379, N8_28370, i0_28369, dx_28372, x02_28371, SP_28373, Y_28374, m3_28382, K2_28366);
(void)({ const Value t50316 = ({ const Value t50311[] = {({ const Value t50312 = K2_28366; ({ const Value t50313[] = {z_28368, ({ const Value t50314 = L5_28381; ({ const Value t50315[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50314, NM(193), SITE(31738), t50315, uint32_t(1)); }); })}; invoke(t50312, NM(372), SITE(31739), t50313, uint32_t(2)); }); }), Value(0.95)}; call(css12_28380, undefined, t50311, uint32_t(2)); }); set(c2_28379, NM(289), t50316, SITE(31740)); t50316; });
(void)({ const double t50317 = (1.8 * m3_28382); set(c2_28379, NM(290), Value(t50317), SITE(31741)); t50317; });
(void)({ const Value t50318 = c2_28379; invoke(t50318, NM(291), SITE(31742), nullptr, uint32_t(0)); });
(void)f3155(1.25, c2_28379, N8_28370, i0_28369, dx_28372, x02_28371, SP_28373, Y_28374, m3_28382, K2_28366);
(void)({ const Value t50322 = ({ const Value t50319[] = {({ const Value t50320 = K2_28366; ({ const Value t50321[] = {get(K2_28366, NM(49), SITE(31743)), get(L5_28381, NM(506), SITE(31744)), Value(0.3)}; invoke(t50320, NM(480), SITE(31745), t50321, uint32_t(3)); }); }), Value(0.7)}; call(css12_28380, undefined, t50319, uint32_t(2)); }); set(c2_28379, NM(289), t50322, SITE(31746)); t50322; });
(void)({ const double t50323 = 0.8; set(c2_28379, NM(290), Value(t50323), SITE(31747)); t50323; });
(void)({ const Value t50324 = c2_28379; invoke(t50324, NM(291), SITE(31748), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3151(const Call& c) { (void)c;  return Value(f3151(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// path4 101869
Value f3155(double up6_28387, Value c2_28379, Value N8_28370, Value i0_28369, Value dx_28372, Value x02_28371, Value SP_28373, Value Y_28374, double m3_28382, Value K2_28366) { 
bool p_28388 = false;
(void)({ const Value t50328 = c2_28379; invoke(t50328, NM(119), SITE(31752), nullptr, uint32_t(0)); });
{ double i_28389 = 0.0;
for (; less(Value(i_28389), N8_28370, 0); (i_28389 = (i_28389 + 1.0))) {
{
if (!f3153((num(add(i0_28369, Value(i_28389))) * num(dx_28372)), K2_28366)) {
{
(void)(p_28388 = false);
continue;
}
}
(void)({ const Value t50330 = c2_28379; const Value t50331 = element(t50330, (p_28388 ? TX(257) : TX(258))); ({ const Value t50332[] = {add(x02_28371, Value((i_28389 * num(SP_28373)))), Value((num(element(Y_28374, i_28389)) - (up6_28387 * m3_28382)))}; call(t50331, t50330, t50332, uint32_t(2)); }); });
(void)(p_28388 = true);
}
} }
return undefined;
}
// function 103402
Value w3171(const Call& c) { (void)c;   const double X_28544 = num(c.fn->held_()[0]); const Value wide4_28542 = c.fn->held_()[1];  Value q2_28548 = c[0]; 
return Value(((equal(get(q2_28548, NM(83), SITE(31956)), TX(587)) && less(get(q2_28548, NM(522), SITE(31957)), Value(90.0), 0)) && ({ double t50692 = std::fabs(((X_28544 + 2.6) - num(get(q2_28548, NM(103), SITE(31958))))); less(Value(t50692), ({ const Value t50691 = element(wide4_28542, get(q2_28548, NM(603), SITE(31959))); truthy(t50691) ? t50691 : Value(9.0); }), 0); })));
}
// function 104303
Value w3231(const Call& c) { (void)c;   const Value s2_29104 = c.fn->held_()[0];  Value q2_29128 = c[0]; 
return Value(((equal(get(q2_29128, NM(83), SITE(32639)), TX(486)) && less(Value((num(get(q2_29128, NM(103), SITE(32640))) - 900.0)), s2_29104, 0)) && less(add(get(q2_29128, NM(101), SITE(32641)), Value(900.0)), s2_29104, 1)));
}
// pick7 105766
double f3257(Value u_29394, Value i_29380) { 
return ({ double t52520 = (double(i32((num(u_29394) * 2.0)) | i32(0.0)) * 2.0); (t52520 + double(i32(num(i_29380)) & i32(1.0))); });
}
// sloughs 112059
Value f3341(Value K2_30125, Value water5_30126, Value weed_30127) { Globals& G = *now_; 
const Value t54026 = K2_30125; needObject(t54026); Value c2_30128 = get(t54026, NM(186), SITE(33798)); Value css12_30129 = get(t54026, NM(479), SITE(33799)); Value mixc18_30130 = get(t54026, NM(480), SITE(33800)); Value L5_30131 = get(t54026, NM(207), SITE(33801)); Value world_30132 = get(t54026, NM(515), SITE(33802)); Value PX_30133 = get(t54026, NM(523), SITE(33803)); Value PY_30134 = get(t54026, NM(524), SITE(33804)); Value box11_30135 = get(t54026, NM(488), SITE(33805)); Value right3_30136 = get(t54026, NM(526), SITE(33806)); Value f3_30137 = get(t54026, NM(116), SITE(33807)); Value dz_30138 = get(t54026, NM(517), SITE(33808)); double m3_30139 = (num(f3_30137) / num(add(Value(68.0), dz_30138))); double a2_30140 = (std::floor(({ double t54030 = ({ Value t54029 = get(K2_30125, NM(103), SITE(33809)); (num(t54029) - (({ Value t54028 = ({ const Value t54027[] = {get(K2_30125, NM(103), SITE(33810)), Value(68.0)}; call(PX_30133, undefined, t54027, uint32_t(2)); }); (num(t54028) - num(get(box11_30135, NM(7), SITE(33811)))); }) / m3_30139)); }); (t54030 / G.POOL2_3531); })) - 1.0); double b_30141 = (std::ceil(({ Value t54033 = ({ Value t54032 = get(K2_30125, NM(103), SITE(33812)); add(t54032, Value(((num(right3_30136) - num(({ const Value t54031[] = {get(K2_30125, NM(103), SITE(33813)), Value(68.0)}; call(PX_30133, undefined, t54031, uint32_t(2)); }))) / m3_30139))); }); (num(t54033) / G.POOL2_3531); })) + 1.0);
{ Box* i_30142 = box(Value(a2_30140));
for (bool t54034 = false;; t54034 = true) { if (t54034) { i_30142 = box(i_30142->v); (i_30142->v = Value((num(i_30142->v) + 1.0)));
 } if (!less(i_30142->v, Value(b_30141), 2)) break;
{
Value q2_30143 = ({ const Value t54035[] = {get(world_30132, NM(516), SITE(33814)), i_30142->v}; call(G.pool3_3532, undefined, t54035, uint32_t(2)); });
if ((!truthy(q2_30143) || less(({ const Value t54036[] = {K2_30125, element(q2_30143, 0.0), TX(2250)}; call(G.share6_3538, undefined, t54036, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_30144 = ({ const Value t54037[] = {K2_30125, element(q2_30143, 0.0)}; call(G.levOf_3537, undefined, t54037, uint32_t(2)); });
(void)({ const Value t54039 = ({ const Value t54038[] = {weed_30127}; call(css12_30129, undefined, t54038, uint32_t(1)); }); set(c2_30128, NM(27), t54039, SITE(33815)); t54039; });
(void)f3342(1.06, c2_30128, i_30142, PX_30133, q2_30143, PY_30134, H7_30144);
(void)({ const Value t54040 = c2_30128; invoke(t54040, NM(204), SITE(33816), nullptr, uint32_t(0)); });
(void)({ const Value t54042 = ({ const Value t54041[] = {water5_30126}; call(css12_30129, undefined, t54041, uint32_t(1)); }); set(c2_30128, NM(27), t54042, SITE(33817)); t54042; });
(void)f3342(1.0, c2_30128, i_30142, PX_30133, q2_30143, PY_30134, H7_30144);
(void)({ const Value t54043 = c2_30128; invoke(t54043, NM(204), SITE(33818), nullptr, uint32_t(0)); });
if (less(get(L5_30131, NM(502), SITE(33819)), Value(0.05), 1)) {
{
(void)({ const Value t54046 = ({ const Value t54044[] = {({ const Value t54045[] = {get(L5_30131, NM(506), SITE(33820)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30130, undefined, t54045, uint32_t(3)); }), Value((0.26 * num(get(L5_30131, NM(502), SITE(33821)))))}; call(css12_30129, undefined, t54044, uint32_t(2)); }); set(c2_30128, NM(27), t54046, SITE(33822)); t54046; });
(void)({ const Value t54047 = c2_30128; invoke(t54047, NM(119), SITE(33823), nullptr, uint32_t(0)); });
{ double e_30151 = 0.0;
for (; (e_30151 < 5.0); (e_30151 = (e_30151 + 1.0))) {
{
double z_30152 = (60.0 + (6.0 * num(({ const Value t54049[] = {i_30142->v, Value(e_30151), Value(7.0)}; call(G.hash_268, undefined, t54049, uint32_t(3)); }))));
(void)({ const Value t54050 = c2_30128; ({ const Value t54051[] = {({ const Value t54052[] = {({ Value t54055 = element(q2_30143, 0.0); add(t54055, Value(({ double t54054 = (num(element(q2_30143, 1.0)) * 1.3); (t54054 * (num(({ const Value t54053[] = {i_30142->v, Value(e_30151), Value(8.0)}; call(G.hash_268, undefined, t54053, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30152)}; call(PX_30133, undefined, t54052, uint32_t(2)); }), ({ const Value t54056[] = {H7_30144, Value(z_30152)}; call(PY_30134, undefined, t54056, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t54057[] = {i_30142->v, Value(e_30151), Value(9.0)}; call(G.hash_268, undefined, t54057, uint32_t(3)); })))) * m3_30139)), Value(0.9)}; invoke(t54050, NM(120), SITE(33824), t54051, uint32_t(4)); }); });
}
} }
(void)({ const Value t54058 = c2_30128; invoke(t54058, NM(204), SITE(33825), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54063 = ({ const Value t54059[] = {({ const Value t54060[] = {weed_30127, ({ const Value t54061 = L5_30131; ({ const Value t54062[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t54061, NM(193), SITE(33826), t54062, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_30130, undefined, t54060, uint32_t(3)); })}; call(css12_30129, undefined, t54059, uint32_t(1)); }); set(c2_30128, NM(27), t54063, SITE(33827)); t54063; });
(void)({ const Value t54064 = c2_30128; invoke(t54064, NM(119), SITE(33828), nullptr, uint32_t(0)); });
{ double e_30153 = 0.0;
for (; (e_30153 < 9.0); (e_30153 = (e_30153 + 1.0))) {
{
double z_30154 = (59.5 + (7.0 * num(({ const Value t54066[] = {i_30142->v, Value(e_30153), Value(10.0)}; call(G.hash_268, undefined, t54066, uint32_t(3)); })))); Value x_30155 = ({ const Value t54067[] = {({ Value t54070 = element(q2_30143, 0.0); add(t54070, Value(({ double t54069 = (num(element(q2_30143, 1.0)) * 1.5); (t54069 * (num(({ const Value t54068[] = {i_30142->v, Value(e_30153), Value(11.0)}; call(G.hash_268, undefined, t54068, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30154)}; call(PX_30133, undefined, t54067, uint32_t(2)); }); double w_30156 = ((0.3 + (0.4 * num(({ const Value t54071[] = {i_30142->v, Value(e_30153), Value(12.0)}; call(G.hash_268, undefined, t54071, uint32_t(3)); })))) * m3_30139);
(void)({ const Value t54072 = c2_30128; ({ const Value t54073[] = {add(x_30155, Value(w_30156)), ({ const Value t54074[] = {H7_30144, Value(z_30154)}; call(PY_30134, undefined, t54074, uint32_t(2)); })}; invoke(t54072, NM(326), SITE(33829), t54073, uint32_t(2)); }); });
(void)({ const Value t54075 = c2_30128; ({ const Value t54076[] = {x_30155, ({ const Value t54077[] = {H7_30144, Value(z_30154)}; call(PY_30134, undefined, t54077, uint32_t(2)); }), Value(w_30156), Value(Jmax(0.6, (w_30156 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54075, NM(324), SITE(33830), t54076, uint32_t(7)); }); });
}
} }
(void)({ const Value t54078 = c2_30128; invoke(t54078, NM(204), SITE(33831), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117706
Value w3495(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31318 = c.fn->held_()[0]; const Value thing2_31328 = c.fn->held_()[1]; const double X_31404 = num(c.fn->held_()[2]); const double z_31406 = num(c.fn->held_()[3]); const double sd_31407 = num(c.fn->held_()[4]); const Value seen4_31326 = c.fn->held_()[5]; const Value K2_31316 = c.fn->held_()[6]; const Value Q6_31317 = c.fn->held_()[7];   
const Value t57066 = listOf(({ const Value t57065 = get(st6_31318, NM(500), SITE(35644)); truthy(t57065) ? t57065 : listed({Value(4.0), Value(7.0)}); })); Value a2_31412 = element(t57066, 0.0); Value b_31413 = element(t57066, 1.0);
(void)({ Value t57067 = add(a2_31412, Value(Jmod(sd_31407, ((num(b_31413) - num(a2_31412)) + 1.0)))); Value t57068 = add(add(a2_31412, Value(2.0)), Value(Jmod(sd_31407, 5.0))); f3483(TX(700), Value(X_31404), Value(z_31406), t57067, t57068, Value(sd_31407), get(G.TOWER2_3665, NM(500), SITE(35645)), seen4_31326, K2_31316, Q6_31317); });
return undefined;
}
// function 117750
Value w3506(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const Value st6_31318 = c.fn->held_()[2];   
return f3520(K2_31316, Q6_31317, 40.4, get(st6_31318, NM(1746), SITE(35658)));
}
// function 117789
Value w3519(const Call& c) { (void)c;   const double end2_31463 = num(c.fn->held_()[0]);  Value p_31466 = c[0]; 
return listed({Value((num(element(p_31466, 0.0)) * end2_31463)), element(p_31466, 1.0)});
}
// water4 118179
Value f3558(Value K2_31702, Value Q6_31703, Value day17_31704, Value fog_31705) { Globals& G = *now_; 
const Value t57821 = K2_31702; needObject(t57821); Value c2_31706 = get(t57821, NM(186), SITE(36029)); Value css12_31707 = get(t57821, NM(479), SITE(36030)); Value mixc18_31708 = get(t57821, NM(480), SITE(36031)); double z0_31709 = 498.0; double z1_31710 = 62.0; Value y02_31711 = ({ const Value t57822 = K2_31702; ({ const Value t57823[] = {Value(({ Value t57826 = ({ const Value t57824 = Q6_31703; ({ const Value t57825[] = {get(K2_31702, NM(103), SITE(36032))}; invoke(t57824, NM(611), SITE(36033), t57825, uint32_t(1)); }); }); (num(t57826) - G.DEEP2_3741); })), Value(z0_31709)}; invoke(t57822, NM(524), SITE(36034), t57823, uint32_t(2)); }); }); Value y12_31712 = ({ const Value t57827 = K2_31702; ({ const Value t57828[] = {Value(({ Value t57831 = ({ const Value t57829 = Q6_31703; ({ const Value t57830[] = {get(K2_31702, NM(103), SITE(36035))}; invoke(t57829, NM(611), SITE(36036), t57830, uint32_t(1)); }); }); (num(t57831) - G.DEEP2_3741); })), Value(z1_31710)}; invoke(t57827, NM(524), SITE(36037), t57828, uint32_t(2)); }); }); Value g_31713 = ({ const Value t57832 = c2_31706; ({ const Value t57833[] = {Value(0.0), y02_31711, Value(0.0), y12_31712}; invoke(t57832, NM(301), SITE(36038), t57833, uint32_t(4)); }); }); Value dark5_31714 = ({ const Value t57834[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31704}; call(mixc18_31708, undefined, t57834, uint32_t(3)); });
(void)({ const Value t57835 = g_31713; ({ const Value t57836[] = {Value(0.0), ({ const Value t57837[] = {({ const Value t57838[] = {dark5_31714, fog_31705, Value(0.75)}; call(mixc18_31708, undefined, t57838, uint32_t(3)); })}; call(css12_31707, undefined, t57837, uint32_t(1)); })}; invoke(t57835, NM(45), SITE(36039), t57836, uint32_t(2)); }); });
(void)({ const Value t57839 = g_31713; ({ const Value t57840[] = {Value(0.25), ({ const Value t57841[] = {({ const Value t57842[] = {dark5_31714, fog_31705, Value(0.4)}; call(mixc18_31708, undefined, t57842, uint32_t(3)); })}; call(css12_31707, undefined, t57841, uint32_t(1)); })}; invoke(t57839, NM(45), SITE(36040), t57840, uint32_t(2)); }); });
(void)({ const Value t57843 = g_31713; ({ const Value t57844[] = {Value(1.0), ({ const Value t57845[] = {dark5_31714}; call(css12_31707, undefined, t57845, uint32_t(1)); })}; invoke(t57843, NM(45), SITE(36041), t57844, uint32_t(2)); }); });
(void)({ const Value t57846 = c2_31706; invoke(t57846, NM(35), SITE(36042), nullptr, uint32_t(0)); });
(void)({ const Value t57847 = c2_31706; invoke(t57847, NM(119), SITE(36043), nullptr, uint32_t(0)); });
(void)({ const Value t57848 = c2_31706; ({ const Value t57849[] = {get(get(K2_31702, NM(488), SITE(36044)), NM(7), SITE(36045)), y02_31711, Value(({ Value t57850 = get(K2_31702, NM(526), SITE(36046)); (num(t57850) - num(get(get(K2_31702, NM(488), SITE(36047)), NM(7), SITE(36048)))); })), Value(((num(y12_31712) - num(y02_31711)) + 9.0))}; invoke(t57848, NM(120), SITE(36049), t57849, uint32_t(4)); }); });
(void)({ const Value t57851 = g_31713; set(c2_31706, NM(27), t57851, SITE(36050)); t57851; });
(void)({ const Value t57852 = c2_31706; invoke(t57852, NM(204), SITE(36051), nullptr, uint32_t(0)); });
(void)({ const Value t57853 = c2_31706; invoke(t57853, NM(121), SITE(36052), nullptr, uint32_t(0)); });
double cell3_31715 = 52.0; double z_31716 = 585.0; const Value t57855 = listOf(({ const Value t57854[] = {K2_31702, Value(z_31716), Value(46.0)}; call(G.span3_3705, undefined, t57854, uint32_t(3)); })); Value x02_31717 = element(t57855, 0.0); Value x12_31718 = element(t57855, 1.0);
{ Box* i_31719 = box(Value(std::floor((num(x02_31717) / cell3_31715))));
for (bool t57856 = false;; t57856 = true) { if (t57856) { i_31719 = box(i_31719->v); (i_31719->v = Value((num(i_31719->v) + 1.0)));
 } if (!({ Value t57857 = i_31719->v; less(t57857, Value(std::ceil((num(x12_31718) / cell3_31715))), 2); })) break;
{

if (less(f3559(0.0, Q6_31703, z_31716, i_31719), Value(0.7), 1)) {
continue;
}
double X_31721 = (num(({ Value t57858 = add(i_31719->v, Value(0.5)); add(t57858, Value((0.3 * (num(f3559(1.0, Q6_31703, z_31716, i_31719)) - 0.5)))); })) * cell3_31715); Value D11_31722 = ({ double t57859 = double(i32((num(f3559(2.0, Q6_31703, z_31716, i_31719)) * 9.0)) | i32(0.0)); f3436(Q6_31703, Value(z_31716), t57859, made(SHAPE(575), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57862 = (X_31721 - (num(get(D11_31722, NM(4), SITE(36053))) / 2.0)); less(Value(t57862), add(({ const Value t57860 = Q6_31703; ({ const Value t57861[] = {Value(z_31716)}; invoke(t57860, NM(60), SITE(36054), t57861, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57865 = (X_31721 + (num(get(D11_31722, NM(4), SITE(36055))) / 2.0)); (t57865 > (num(({ const Value t57863 = Q6_31703; ({ const Value t57864[] = {Value(z_31716)}; invoke(t57863, NM(129), SITE(36056), t57864, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57868 = get(D11_31722, NM(140), SITE(36057)); less(t57868, ({ const Value t57866 = Q6_31703; ({ const Value t57867[] = {Value(X_31721), Value(z_31716)}; invoke(t57866, NM(1314), SITE(36058), t57867, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3443(K2_31702, Q6_31703, D11_31722, X_31721, Value(z_31716), made(SHAPE(576), {Value(G.DEEP2_3741)}));
}
} }
{
double cell4_31724 = 200.0; double z2_31725 = 520.0;
{ double i_31726 = std::floor((num(element(({ const Value t57870[] = {K2_31702, Value(z2_31725), Value(cell4_31724)}; call(G.span3_3705, undefined, t57870, uint32_t(3)); }), 0.0)) / cell4_31724));
for (; ({ double t57872 = i_31726; (t57872 <= std::ceil((num(element(({ const Value t57871[] = {K2_31702, Value(z2_31725), Value(cell4_31724)}; call(G.span3_3705, undefined, t57871, uint32_t(3)); }), 1.0)) / cell4_31724))); }); (i_31726 = (i_31726 + 1.0))) {
{
double X_31727 = (i_31726 * cell4_31724); Value R6_31728 = ({ const Value t57873 = Q6_31703; ({ const Value t57874[] = {Value((X_31727 + 50.0)), Value(z2_31725)}; invoke(t57873, NM(491), SITE(36059), t57874, uint32_t(2)); }); });
if (less(R6_31728, Value(30.0), 0)) {
continue;
}
Value xa_31729 = ({ const Value t57875 = K2_31702; ({ const Value t57876[] = {Value(X_31727), Value(z2_31725)}; invoke(t57875, NM(523), SITE(36060), t57876, uint32_t(2)); }); }); Value xb_31730 = ({ const Value t57877 = K2_31702; ({ const Value t57878[] = {Value((X_31727 + 112.0)), Value(z2_31725)}; invoke(t57877, NM(523), SITE(36061), t57878, uint32_t(2)); }); }); Value y_31731 = ({ const Value t57879 = K2_31702; ({ const Value t57880[] = {Value(((({ Value t57883 = ({ const Value t57881 = Q6_31703; ({ const Value t57882[] = {Value(X_31727)}; invoke(t57881, NM(611), SITE(36062), t57882, uint32_t(1)); }); }); (num(t57883) - (2.0 * G.DEEP2_3741)); }) - num(R6_31728)) + 5.0)), Value(z2_31725)}; invoke(t57879, NM(524), SITE(36063), t57880, uint32_t(2)); }); });
(void)({ const Value t57886 = ({ const Value t57884[] = {({ const Value t57885[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31704}; call(mixc18_31708, undefined, t57885, uint32_t(3)); }), Value(0.3)}; call(css12_31707, undefined, t57884, uint32_t(2)); }); set(c2_31706, NM(27), t57886, SITE(36064)); t57886; });
{ double e_31732 = 0.0;
for (; (e_31732 < 7.0); (e_31732 = (e_31732 + 1.0))) {
(void)({ const Value t57888 = c2_31706; ({ const Value t57889[] = {Value(({ double t57891 = (num(xa_31729) - (3.0 * e_31732)); (t57891 + (5.0 * num(({ const Value t57890[] = {Value(4.0), Value(e_31732), Value((num(get(K2_31702, NM(507), SITE(36065))) * 0.3))}; call(G.noise_269, undefined, t57890, uint32_t(3)); })))); })), Value(({ double t57892 = (num(y_31731) - 9.0); (t57892 + (e_31732 * 3.4)); })), Value(({ double t57893 = (num(xb_31730) - num(xa_31729)); (t57893 + (5.0 * e_31732)); })), Value(1.5)}; invoke(t57888, NM(46), SITE(36066), t57889, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57894 = c2_31706; invoke(t57894, NM(40), SITE(36067), nullptr, uint32_t(0)); });
return undefined;
}
// t 118218
Value f3562(Value q2_31751, Value K2_31733, Value fog_31736, Value z_31735) { 
return ({ const Value t57959 = K2_31733; ({ const Value t57960[] = {({ const Value t57961 = K2_31733; ({ const Value t57962[] = {({ const Value t57963 = K2_31733; ({ const Value t57964[] = {({ const Value t57965 = get(K2_31733, NM(207), SITE(36103)); ({ const Value t57966[] = {q2_31751}; invoke(t57965, NM(193), SITE(36104), t57966, uint32_t(1)); }); }), get(get(K2_31733, NM(207), SITE(36105)), NM(104), SITE(36106)), Value(0.1)}; invoke(t57963, NM(480), SITE(36107), t57964, uint32_t(3)); }); }), fog_31736, Value((num(z_31735) / 1100.0))}; invoke(t57961, NM(480), SITE(36108), t57962, uint32_t(3)); }); })}; invoke(t57959, NM(479), SITE(36109), t57960, uint32_t(1)); }); });
}
// molten 118392
Value f3575(Value K2_31865, Value Q6_31866, double z_31867) { Globals& G = *now_; 
if (truthy(get(K2_31865, NM(1728), SITE(36310)))) {
{
(void)({ const Value t58293 = K2_31865; ({ const Value t58294[] = {TX(2346), made(SHAPE(561), {Value(z_31867)})}; invoke(t58293, NM(1728), SITE(36311), t58294, uint32_t(2)); }); });
return undefined;
}
}
const Value t58295 = K2_31865; needObject(t58295); Value c2_31868 = get(t58295, NM(186), SITE(36312)); Value time_31869 = get(t58295, NM(507), SITE(36313)); const Value t58297 = listOf(({ const Value t58296[] = {K2_31865, Value(z_31867), Value(9.0)}; call(G.span3_3705, undefined, t58296, uint32_t(3)); })); Value x02_31870 = element(t58297, 0.0); Value x12_31871 = element(t58297, 1.0); double a2_31872 = Jmax(num(x02_31870), num(add(({ const Value t58298 = Q6_31866; ({ const Value t58299[] = {Value(z_31867)}; invoke(t58298, NM(60), SITE(36314), t58299, uint32_t(1)); }); }), Value(6.0)))); double b_31873 = Jmin(num(x12_31871), (num(({ const Value t58300 = Q6_31866; ({ const Value t58301[] = {Value(z_31867)}; invoke(t58300, NM(129), SITE(36315), t58301, uint32_t(1)); }); })) - 6.0));
if ((b_31873 <= a2_31872)) {
return undefined;
}
double m3_31875 = ({ Value t58302 = get(K2_31865, NM(116), SITE(36316)); (num(t58302) / num(add(Value(z_31867), get(K2_31865, NM(517), SITE(36317))))); }); double h4_31876 = Jmax(2.4, (2.2 * m3_31875)); Value g_31877 = ({ const Value t58303 = c2_31868; ({ const Value t58304[] = {Value(0.0), Value((num(f3576(get(K2_31865, NM(103), SITE(36318)), K2_31865, Q6_31866, z_31867)) - (26.0 * m3_31875))), Value(0.0), add(f3576(get(K2_31865, NM(103), SITE(36319)), K2_31865, Q6_31866, z_31867), Value(h4_31876))}; invoke(t58303, NM(301), SITE(36320), t58304, uint32_t(4)); }); });
(void)({ const Value t58305 = g_31877; ({ const Value t58306[] = {Value(0.0), ({ const Value t58307 = K2_31865; ({ const Value t58308[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58307, NM(479), SITE(36321), t58308, uint32_t(2)); }); })}; invoke(t58305, NM(45), SITE(36322), t58306, uint32_t(2)); }); });
(void)({ const Value t58309 = g_31877; ({ const Value t58310[] = {Value(1.0), ({ const Value t58311 = K2_31865; ({ const Value t58312[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58311, NM(479), SITE(36323), t58312, uint32_t(2)); }); })}; invoke(t58309, NM(45), SITE(36324), t58310, uint32_t(2)); }); });
(void)({ const Value t58313 = g_31877; set(c2_31868, NM(27), t58313, SITE(36325)); t58313; });
(void)({ const Value t58314 = c2_31868; ({ const Value t58315[] = {({ const Value t58316 = K2_31865; ({ const Value t58317[] = {Value(a2_31872), Value(z_31867)}; invoke(t58316, NM(523), SITE(36326), t58317, uint32_t(2)); }); }), Value((num(f3576(get(K2_31865, NM(103), SITE(36327)), K2_31865, Q6_31866, z_31867)) - (26.0 * m3_31875))), Value(({ Value t58322 = ({ const Value t58318 = K2_31865; ({ const Value t58319[] = {Value(b_31873), Value(z_31867)}; invoke(t58318, NM(523), SITE(36328), t58319, uint32_t(2)); }); }); (num(t58322) - num(({ const Value t58320 = K2_31865; ({ const Value t58321[] = {Value(a2_31872), Value(z_31867)}; invoke(t58320, NM(523), SITE(36329), t58321, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31875) + h4_31876))}; invoke(t58314, NM(46), SITE(36330), t58315, uint32_t(4)); }); });
(void)({ const Value t58323 = c2_31868; invoke(t58323, NM(119), SITE(36331), nullptr, uint32_t(0)); });
(void)({ const Value t58324 = c2_31868; ({ const Value t58325[] = {({ const Value t58326 = K2_31865; ({ const Value t58327[] = {Value(a2_31872), Value(z_31867)}; invoke(t58326, NM(523), SITE(36332), t58327, uint32_t(2)); }); }), f3576(Value(a2_31872), K2_31865, Q6_31866, z_31867)}; invoke(t58324, NM(326), SITE(36333), t58325, uint32_t(2)); }); });
(void)({ const Value t58328 = c2_31868; ({ const Value t58329[] = {({ const Value t58330 = K2_31865; ({ const Value t58331[] = {Value(b_31873), Value(z_31867)}; invoke(t58330, NM(523), SITE(36334), t58331, uint32_t(2)); }); }), f3576(Value(b_31873), K2_31865, Q6_31866, z_31867)}; invoke(t58328, NM(276), SITE(36335), t58329, uint32_t(2)); }); });
(void)({ const Value t58332 = c2_31868; ({ const Value t58333[] = {({ const Value t58334 = K2_31865; ({ const Value t58335[] = {Value(b_31873), Value(z_31867)}; invoke(t58334, NM(523), SITE(36336), t58335, uint32_t(2)); }); }), add(f3576(Value(b_31873), K2_31865, Q6_31866, z_31867), Value(h4_31876))}; invoke(t58332, NM(276), SITE(36337), t58333, uint32_t(2)); }); });
(void)({ const Value t58336 = c2_31868; ({ const Value t58337[] = {({ const Value t58338 = K2_31865; ({ const Value t58339[] = {Value(a2_31872), Value(z_31867)}; invoke(t58338, NM(523), SITE(36338), t58339, uint32_t(2)); }); }), add(f3576(Value(a2_31872), K2_31865, Q6_31866, z_31867), Value(h4_31876))}; invoke(t58336, NM(276), SITE(36339), t58337, uint32_t(2)); }); });
(void)({ const Value t58342 = ({ const Value t58340 = K2_31865; ({ const Value t58341[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58340, NM(479), SITE(36340), t58341, uint32_t(1)); }); }); set(c2_31868, NM(27), t58342, SITE(36341)); t58342; });
(void)({ const Value t58343 = c2_31868; invoke(t58343, NM(204), SITE(36342), nullptr, uint32_t(0)); });
(void)({ const Value t58346 = ({ const Value t58344 = K2_31865; ({ const Value t58345[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58344, NM(479), SITE(36343), t58345, uint32_t(2)); }); }); set(c2_31868, NM(27), t58346, SITE(36344)); t58346; });
double off3_31878 = (num(time_31869) * 1.6);
{ double i_31880 = std::floor(((a2_31872 - off3_31878) / 7.0));
for (; (i_31880 < ((b_31873 - off3_31878) / 7.0)); (i_31880 = (i_31880 + 1.0))) {
{
Value r4_31881 = ({ const Value t58348[] = {Value(3.0), Value(i_31880)}; call(G.hash_268, undefined, t58348, uint32_t(2)); });
if (less(r4_31881, Value(0.6), 1)) {
continue;
}
double X_31882 = ((i_31880 * 7.0) + off3_31878);
if (((X_31882 < a2_31872) || ((X_31882 + 4.0) > b_31873))) {
continue;
}
(void)({ const Value t58349 = c2_31868; ({ const Value t58350[] = {({ const Value t58351 = K2_31865; ({ const Value t58352[] = {Value(X_31882), Value(z_31867)}; invoke(t58351, NM(523), SITE(36345), t58352, uint32_t(2)); }); }), ({ Value t58354 = f3576(Value(X_31882), K2_31865, Q6_31866, z_31867); add(t58354, Value((h4_31876 * (0.2 + (0.5 * num(({ const Value t58353[] = {Value(4.0), Value(i_31880)}; call(G.hash_268, undefined, t58353, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31881))) * m3_31875)), Value(Jmax(1.0, (0.4 * m3_31875)))}; invoke(t58349, NM(46), SITE(36346), t58350, uint32_t(4)); }); });
}
} }
return undefined;
}
// fit5 119556
Value f3664(Value t_32544, double h5_32545, Value q__32546, Value P15_32530, Value K2_32519) { Globals& G = *now_; 
return ({ const Value t59682 = P15_32530; ({ const Value t59683[] = {t_32544, Value((-1.65)), Value(3.7), Value(Jmin(h5_32545, (4.5 / (num(lengthOf(t_32544, SITE(37233))) * 0.44)))), ({ const Value t59684[] = {K2_32519, q__32546, Value(0.95)}; call(G.lit5_3781, undefined, t59684, uint32_t(3)); })}; invoke(t59682, NM(39), SITE(37234), t59683, uint32_t(5)); }); });
}
// put7 122954
Value f3806(double dx__33618, double dy_33619, Value c2_33516, Value l_33598, Value S44_33599, Value K2_33507, Value z_33509) { 
(void)({ const Value t61968 = c2_33516; invoke(t61968, NM(119), SITE(38584), nullptr, uint32_t(0)); });
{ double e_33620 = 0.0;
for (; ({ double t61970 = e_33620; less(Value(t61970), lengthOf(l_33598, SITE(38585)), 0); }); (void)(e_33620 = (e_33620 + 6.0))) {
{
Value sh4_33621 = element(S44_33599, double(i32(({ Value t61971 = element(l_33598, (e_33620 + 3.0)); (num(t61971) * num(lengthOf(S44_33599, SITE(38586)))); })) | i32(0.0))); Value T6_33622 = element(l_33598, (e_33620 + 2.0));
(void)({ const Value t61972 = K2_33507; ({ const Value t61973[] = {c2_33516, (less(z_33509, Value(200.0), 1) ? ({ const Value t61975 = sh4_33621; Value t61974 = get(t61975, NM(92), SITE(38587)); if (!truthy(t61974)) { t61974 = f35(sh4_33621, Value(true)); set(t61975, NM(92), t61974, SITE(38588)); } t61974; }) : ({ const Value t61977 = sh4_33621; Value t61976 = get(t61977, NM(424), SITE(38589)); if (!truthy(t61976)) { t61976 = f35(sh4_33621, undefined); set(t61977, NM(424), t61976, SITE(38590)); } t61976; })), ({ Value t61978 = element(l_33598, e_33620); add(t61978, Value((dx__33618 * num(T6_33622)))); }), ({ Value t61979 = element(l_33598, (e_33620 + 1.0)); add(t61979, Value((dy_33619 * num(T6_33622)))); }), T6_33622}; invoke(t61972, NM(487), SITE(38591), t61973, uint32_t(5)); }); });
}
} }
(void)({ const Value t61980 = c2_33516; invoke(t61980, NM(204), SITE(38592), nullptr, uint32_t(0)); });
return undefined;
}
// function 123416
Value w3841(const Call& c) { (void)c;   const Value a2_33923 = c.fn->held_()[0]; const double w_33924 = num(c.fn->held_()[1]);  Value __33938 = c[0]; Value e_33939 = c[1]; 
return listed({listed({a2_33923, Value((0.3 + (num(e_33939) * 0.34)))}), listed({add(a2_33923, Value(w_33924)), Value((0.3 + (num(e_33939) * 0.34)))})});
}
// oldshop_ 123609
Value f3870(Value K2_34092, Value P15_34093, Value a2_34094, Value w_34095, Value s2_34096, Value X_34097) { Globals& G = *now_; 
const Value t63089 = K2_34092; needObject(t63089); Value L5_34098 = get(t63089, NM(207), SITE(39172)); Value f3_34099 = ({ const Value t63090[] = {K2_34092}; call(G.near6_3195, undefined, t63090, uint32_t(1)); }); bool two11_34101 = less(f3871(1.0, s2_34096), Value(0.75), 0); double y_34102 = (two11_34101 ? 5.6 : 3.1); Value wood5_34103 = ({ const Value t63091[] = {({ Value t63092 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t63092, double(i32((num(f3871(2.0, s2_34096)) * 3.0)) | i32(0.0))); })}; call(f3_34099, undefined, t63091, uint32_t(1)); }); Value tile2_34104 = ({ const Value t63093[] = {({ Value t63094 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t63094, double(i32((num(f3871(3.0, s2_34096)) * 3.0)) | i32(0.0))); })}; call(f3_34099, undefined, t63093, uint32_t(1)); });
(void)({ const Value t63095 = P15_34093; ({ const Value t63096[] = {add(a2_34094, Value(0.2)), Value(0.0), Value((num(w_34095) - 0.4)), Value(y_34102), ({ const Value t63097[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_34099, undefined, t63097, uint32_t(1)); })}; invoke(t63095, NM(488), SITE(39173), t63096, uint32_t(5)); }); });
(void)({ const Value t63098 = P15_34093; ({ const Value t63099[] = {add(a2_34094, Value(0.2)), Value(0.0), Value((num(w_34095) - 0.4)), Value(0.5), wood5_34103}; invoke(t63098, NM(488), SITE(39174), t63099, uint32_t(5)); }); });
(void)({ Value t63100 = add(a2_34094, Value(0.3)); double t63101 = (num(w_34095) - 0.6); f3840(K2_34092, P15_34093, t63100, t63101, 2.9, s2_34096, X_34097, made(SHAPE(230), {Value((num(f3871(4.0, s2_34096)) * 0.8))})); });
if (two11_34101) {
{
(void)({ const Value t63102 = P15_34093; ({ const Value t63103[] = {listed({listed({Value((num(a2_34094) - 0.2)), Value(2.95)}), listed({add(a2_34094, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_34094, w_34095)) - 0.3)), Value(3.6)}), listed({add(add(a2_34094, w_34095), Value(0.2)), Value(2.95)})}), tile2_34104}; invoke(t63102, NM(487), SITE(39175), t63103, uint32_t(2)); }); });
(void)({ const Value t63104 = P15_34093; ({ const Value t63105[] = {add(a2_34094, Value(0.8)), Value(4.0), Value((num(w_34095) - 1.6)), Value(1.2), ({ const Value t63106 = K2_34092; ({ const Value t63107[] = {({ const Value t63108 = K2_34092; ({ const Value t63109[] = {({ const Value t63110 = L5_34098; ({ const Value t63111[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t63110, NM(193), SITE(39176), t63111, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t63112[] = {K2_34092, f3871(5.0, s2_34096), Value(0.3)}; call(G.windows2_3929, undefined, t63112, uint32_t(3)); }))))}; invoke(t63108, NM(480), SITE(39177), t63109, uint32_t(3)); }); })}; invoke(t63106, NM(479), SITE(39178), t63107, uint32_t(1)); }); })}; invoke(t63104, NM(488), SITE(39179), t63105, uint32_t(5)); }); });
(void)({ const Value t63113 = P15_34093; ({ const Value t63114[] = {({ Arr* t63115 = array(1); spread(t63115, ({ const Value t63116 = global(NM(122), SITE(39180)); ({ const Value t63117[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_34095) * 1.6)) | i32(0.0))))}), Value(function(w3872, "", 3, {a2_34094, w_34095}, 2))}; invoke(t63116, NM(123), SITE(39181), t63117, uint32_t(2)); }); })); Value{t63115}; }), wood5_34103, Value(1.0)}; invoke(t63113, NM(210), SITE(39182), t63114, uint32_t(3)); }); });
}
}
(void)({ const Value t63118[] = {K2_34092, P15_34093, add(a2_34094, Value((num(w_34095) / 2.0))), Value((num(w_34095) - 0.4)), Value(y_34102), Value((two11_34101 ? 2.0 : 1.9)), tile2_34104, made(SHAPE(622), {(less(f3871(6.0, s2_34096), Value(0.4), 0) ? TX(578) : TX(574)), Value(0.7), Value(0.5)})}; call(G.roof4_3937, undefined, t63118, uint32_t(8)); });
return undefined;
}
Value w3870(const Call& c) { (void)c;  return Value(f3870(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r4 123610
Value f3871(double n3_34105, Value s2_34096) { Globals& G = *now_; 
return ({ const Value t63119[] = {s2_34096, Value(n3_34105), Value(37.0)}; call(G.hash_268, undefined, t63119, uint32_t(3)); });
}
// function 124772
Value w3975(const Call& c) { (void)c;     Value y_34817 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34817) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34817) * 0.5) + 0.2))})});
}
// shrines 124884
Value f3985(Value K2_34902, Value i_34903, Value T6_34904) { Globals& G = *now_; 
Value P15_34905 = ({ const Value t65275[] = {K2_34902, T6_34904}; call(G.at10_4036, undefined, t65275, uint32_t(2)); }); Value s2_34906 = get(i_34903, NM(516), SITE(40182)); Value f3_34907 = ({ const Value t65276[] = {K2_34902}; call(G.near6_3195, undefined, t65276, uint32_t(1)); }); bool red_34908 = less(({ const Value t65277 = T6_34904; ({ const Value t65278[] = {Value(1.0)}; invoke(t65277, NM(61), SITE(40183), t65278, uint32_t(1)); }); }), Value(0.4), 0); double w_34909 = (8.0 + (3.0 * num(({ const Value t65279 = T6_34904; ({ const Value t65280[] = {Value(2.0)}; invoke(t65279, NM(61), SITE(40184), t65280, uint32_t(1)); }); }))));
(void)({ const Value t65281[] = {K2_34902, P15_34905, listed({listed({Value((-12.0)), Value(16.0), TX(2389)}), listed({Value((-8.0)), Value(13.0), TX(2447)}), listed({Value(9.0), Value(15.0), TX(2389)}), listed({Value(13.0), Value(18.0), TX(2389)}), listed({Value(17.0), Value(11.0), TX(2447)})}), s2_34906}; call(G.trees_4041, undefined, t65281, uint32_t(4)); });
(void)f3948(K2_34902, P15_34905, 2.0, w_34909, made(SHAPE(644), {s2_34906, Value(red_34908)}));
(void)({ const Value t65282[] = {K2_34902, P15_34905, Value((-7.6)), Value(5.4), (red_34908 ? G.VERM_3913 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(645), {(less(({ const Value t65285 = T6_34904; ({ const Value t65286[] = {Value(3.0)}; invoke(t65285, NM(61), SITE(40185), t65286, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65284 = listed({TX(2518), TX(2519), TX(2520), TX(2521)}); element(t65284, ({ const Value t65283[] = {s2_34906, Value(4.0)}; call(G.mod2_3982, undefined, t65283, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34908)})}; call(G.torii_3939, undefined, t65282, uint32_t(6)); });
for (Walk t65287(listed({Value((-11.6)), Value((-4.0))})); t65287.next();) { Value a2_34910 = t65287.now();
(void)({ const Value t65288[] = {K2_34902, P15_34905, a2_34910, Value(1.9)}; call(G.lantern_4030, undefined, t65288, uint32_t(4)); });
}
(void)({ const Value t65289 = P15_34905; ({ const Value t65290[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65291[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34907, undefined, t65291, uint32_t(1)); })}; invoke(t65289, NM(488), SITE(40186), t65290, uint32_t(5)); }); });
(void)({ const Value t65292 = P15_34905; ({ const Value t65293[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65294[] = {element(G.WOOD5_4025, 0.0)}; call(f3_34907, undefined, t65294, uint32_t(1)); }), Value(1.6)}; invoke(t65292, NM(210), SITE(40187), t65293, uint32_t(3)); }); });
(void)({ const Value t65295 = P15_34905; ({ const Value t65296[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65297[] = {element(G.TILE5_4024, 0.0)}; call(f3_34907, undefined, t65297, uint32_t(1)); })}; invoke(t65295, NM(487), SITE(40188), t65296, uint32_t(2)); }); });
if (((less(({ const Value t65298 = T6_34904; ({ const Value t65299[] = {Value(5.0)}; invoke(t65298, NM(61), SITE(40189), t65299, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65300[] = {K2_34902}; call(G.hourOf_3917, undefined, t65300, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65301[] = {K2_34902}; call(G.hourOf_3917, undefined, t65301, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65302 = K2_34902; ({ const Value t65303[] = {add(get(i_34903, NM(103), SITE(40190)), Value(1.0)), Value((num(get(i_34903, NM(522), SITE(40191))) - 0.3)), ({ Obj* t65304 = object(2); copyInto(t65304, ({ const Value t65305 = K2_34902; ({ const Value t65306[] = {s2_34906}; invoke(t65305, NM(578), SITE(40192), t65306, uint32_t(1)); }); })); t65304->put(NM(370), Value(1.0)); Value{t65304}; })}; invoke(t65302, NM(579), SITE(40193), t65303, uint32_t(3)); }); });
}
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1], c[2])); }
// lampfall 126278
Value f4024(Value K2_35265) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66352 = get(K2_35265, NM(619), SITE(40739)); element(t66352, get(K2_35265, NM(620), SITE(40740))); }), NM(1253), SITE(40741))) && !truthy(get(({ Value t66353 = get(K2_35265, NM(619), SITE(40742)); element(t66353, get(K2_35265, NM(622), SITE(40743))); }), NM(1253), SITE(40744))))) {
return undefined;
}
Value n3_35266 = ({ const Value t66354[] = {K2_35265}; call(G.eve3_3928, undefined, t66354, uint32_t(1)); });
if (less(n3_35266, Value(0.04), 0)) {
return undefined;
}
const Value t66355 = K2_35265; needObject(t66355); Value c2_35267 = get(t66355, NM(186), SITE(40745)); Value f3_35268 = get(t66355, NM(116), SITE(40746)); Value dz_35269 = get(t66355, NM(517), SITE(40747)); Value PX_35270 = get(t66355, NM(523), SITE(40748)); Value PY_35271 = get(t66355, NM(524), SITE(40749)); Value world_35272 = get(t66355, NM(515), SITE(40750)); Value sm_35273 = ({ const Value t66356[] = {get(K2_35265, NM(618), SITE(40751)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66356, uint32_t(3)); });
(void)({ const Value t66357 = c2_35267; invoke(t66357, NM(35), SITE(40752), nullptr, uint32_t(0)); });
(void)({ const Value t66358 = TX(751); set(c2_35267, NM(468), t66358, SITE(40753)); t66358; });
for (Walk t66359(({ double t66360 = (num(get(K2_35265, NM(613), SITE(40754))) - 30.0); f796(world_35272, Value(t66360), add(get(K2_35265, NM(614), SITE(40755)), Value(30.0)), undefined); })); t66359.next();) { Value e_35274 = t66359.now();
{
Value q2_35275 = ({ const Value t66361 = world_35272; ({ const Value t66362[] = {get(e_35274, NM(103), SITE(40756))}; invoke(t66361, NM(661), SITE(40757), t66362, uint32_t(1)); }); }); Value edge8_35276 = (less(get(e_35274, NM(271), SITE(40758)), Value(0.0), 0) ? ({ const Value t66363[] = {q2_35275}; call(G.farOf_299, undefined, t66363, uint32_t(1)); }) : ({ const Value t66364[] = {q2_35275}; call(G.nearOf_298, undefined, t66364, uint32_t(1)); })); Value z_35277 = add(edge8_35276, Value(({ Value t66366 = get(e_35274, NM(271), SITE(40759)); (num(t66366) * (({ Value t66365 = get(G.MAST_1462, NM(270), SITE(40760)); (num(t66365) - num(get(G.MAST_1462, NM(442), SITE(40761)))); }) + 1.4)); }))); double m3_35278 = (num(f3_35268) / num(add(z_35277, dz_35269))); Value H7_35279 = ({ const Value t66367 = world_35272; ({ const Value t66368[] = {get(e_35274, NM(103), SITE(40762))}; invoke(t66367, NM(42), SITE(40763), t66368, uint32_t(1)); }); }); Value x_35280 = ({ const Value t66369[] = {get(e_35274, NM(103), SITE(40764)), z_35277}; call(PX_35270, undefined, t66369, uint32_t(2)); }); Value y_35281 = ({ const Value t66370[] = {H7_35279, z_35277}; call(PY_35271, undefined, t66370, uint32_t(2)); }); double R6_35282 = (10.0 * m3_35278); Value col_35283 = (truthy(get(e_35274, NM(559), SITE(40765))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const Value t66371 = c2_35267; invoke(t66371, NM(35), SITE(40766), nullptr, uint32_t(0)); });
(void)({ const Value t66372 = c2_35267; invoke(t66372, NM(119), SITE(40767), nullptr, uint32_t(0)); });
double a2_35285 = (std::floor(((num(get(e_35274, NM(103), SITE(40768))) - 20.0) / 10.0)) * 10.0);
{ double X_35291 = a2_35285;
for (; (X_35291 <= (a2_35285 + 50.0)); (void)(X_35291 = (X_35291 + 10.0))) {
(void)({ const Value t66374 = c2_35267; ({ const Value t66375[] = {({ const Value t66376[] = {Value(X_35291), ({ const Value t66377[] = {q2_35275}; call(G.farOf_299, undefined, t66377, uint32_t(1)); })}; call(PX_35270, undefined, t66376, uint32_t(2)); }), ({ const Value t66378[] = {({ const Value t66379 = world_35272; ({ const Value t66380[] = {Value(X_35291)}; invoke(t66379, NM(42), SITE(40769), t66380, uint32_t(1)); }); }), ({ const Value t66381[] = {q2_35275}; call(G.farOf_299, undefined, t66381, uint32_t(1)); })}; call(PY_35271, undefined, t66378, uint32_t(2)); })}; invoke(t66374, NM(276), SITE(40770), t66375, uint32_t(2)); }); });
} }
{ double X_35292 = (a2_35285 + 50.0);
for (; (X_35292 >= a2_35285); (void)(X_35292 = (X_35292 - 10.0))) {
(void)({ const Value t66383 = c2_35267; ({ const Value t66384[] = {({ const Value t66385[] = {Value(X_35292), ({ const Value t66386[] = {q2_35275}; call(G.nearOf_298, undefined, t66386, uint32_t(1)); })}; call(PX_35270, undefined, t66385, uint32_t(2)); }), ({ const Value t66387[] = {({ const Value t66388 = world_35272; ({ const Value t66389[] = {Value(X_35292)}; invoke(t66388, NM(42), SITE(40771), t66389, uint32_t(1)); }); }), ({ const Value t66390[] = {q2_35275}; call(G.nearOf_298, undefined, t66390, uint32_t(1)); })}; call(PY_35271, undefined, t66387, uint32_t(2)); })}; invoke(t66383, NM(276), SITE(40772), t66384, uint32_t(2)); }); });
} }
(void)({ const Value t66391 = c2_35267; invoke(t66391, NM(277), SITE(40773), nullptr, uint32_t(0)); });
(void)({ const Value t66392 = c2_35267; invoke(t66392, NM(121), SITE(40774), nullptr, uint32_t(0)); });
(void)({ double t66393 = (1.0 + (0.25 * num(sm_35273))); f4025(x_35280, y_35281, t66393, 0.42, (less(get(e_35274, NM(271), SITE(40775)), Value(0.0), 0) ? 0.34 : 0.2), c2_35267, K2_35265, R6_35282, col_35283, n3_35266); });
(void)({ const Value t66394 = c2_35267; invoke(t66394, NM(40), SITE(40776), nullptr, uint32_t(0)); });
if (less(get(e_35274, NM(271), SITE(40777)), Value(0.0), 0)) {
{
Value zw_35293 = add(edge8_35276, get(G.WALL_1463, NM(442), SITE(40778))); double mw_35294 = (num(f3_35268) / num(add(zw_35293, dz_35269))); Value up6_35295 = (truthy(({ const Value t66395[] = {world_35272, get(e_35274, NM(103), SITE(40781))}; call(G.noiseAt_1472, undefined, t66395, uint32_t(2)); })) ? get(G.WALL_1463, NM(1423), SITE(40779)) : get(G.WALL_1463, NM(227), SITE(40780)));
(void)({ const Value t66396 = c2_35267; invoke(t66396, NM(35), SITE(40782), nullptr, uint32_t(0)); });
(void)({ const Value t66397 = c2_35267; invoke(t66397, NM(119), SITE(40783), nullptr, uint32_t(0)); });
(void)({ const Value t66398 = c2_35267; ({ const Value t66399[] = {Value((num(({ const Value t66400[] = {get(e_35274, NM(103), SITE(40784)), zw_35293}; call(PX_35270, undefined, t66400, uint32_t(2)); })) - (12.0 * mw_35294))), ({ const Value t66401[] = {add(H7_35279, up6_35295), zw_35293}; call(PY_35271, undefined, t66401, uint32_t(2)); }), Value((24.0 * mw_35294)), Value((num(up6_35295) * mw_35294))}; invoke(t66398, NM(120), SITE(40785), t66399, uint32_t(4)); }); });
(void)({ const Value t66402 = c2_35267; invoke(t66402, NM(121), SITE(40786), nullptr, uint32_t(0)); });
(void)({ Value t66405 = ({ const Value t66403[] = {get(e_35274, NM(103), SITE(40787)), zw_35293}; call(PX_35270, undefined, t66403, uint32_t(2)); }); Value t66406 = ({ const Value t66404[] = {add(add(H7_35279, up6_35295), Value(1.0)), zw_35293}; call(PY_35271, undefined, t66404, uint32_t(2)); }); f4025(t66405, t66406, (0.9 + (0.2 * num(sm_35273))), 0.5, 0.5, c2_35267, K2_35265, R6_35282, col_35283, n3_35266); });
(void)({ const Value t66407 = c2_35267; invoke(t66407, NM(40), SITE(40788), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66408 = c2_35267; invoke(t66408, NM(40), SITE(40789), nullptr, uint32_t(0)); });
return undefined;
}
// function 129537
Value w4074(const Call& c) { (void)c;     Value q2_35682 = c[0]; 
return Value((truthy(get(q2_35682, NM(1791), SITE(41126))) ? 1.0 : 0.0));
}
// function 129857
Value w4115(const Call& c) { (void)c;   const Value z_36034 = c.fn->held_()[0]; const Value Z7_36019 = c.fn->held_()[1]; Box* i_36033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36031 = c.fn->held_()[3]; const double c0_36015 = num(c.fn->held_()[4]); const Value sc_36005 = c.fn->held_()[5]; const Value b_36011 = c.fn->held_()[6]; const Value bend4_36016 = c.fn->held_()[7]; const Value out10_36007 = c.fn->held_()[8];  Value e_36052 = c[0]; 
return ({ Value t67604 = add(f4112(Value((num(add(z_36034, element(Z7_36019, add(i_36033->v, Value(1.0))))) / 2.0)), side8_36031, c0_36015, sc_36005, b_36011, bend4_36016), e_36052); f4113(t67604, Value((num(add(z_36034, element(Z7_36019, add(i_36033->v, Value(1.0))))) / 2.0)), side8_36031, sc_36005, out10_36007); });
}
// function 130193
Value w4174(const Call& c) { (void)c;   const double sg_36343 = num(c.fn->held_()[0]); const double m3_36345 = num(c.fn->held_()[1]);  Value v_36349 = c[0]; 
return Value((0.5 + (((0.49 * sg_36343) * num(v_36349)) / m3_36345)));
}
// r4 130605
Value f4259(Value e_36970, Value sd_36941, Box* i_36954, Box* j_36950, Value side8_36952) { Globals& G = *now_; 
return ({ const Value t69217[] = {sd_36941, add(Value(1730.0), e_36970), ({ double t69218 = (num(i_36954->v) * 64.0); add(Value(t69218), j_36950->v); }), side8_36952}; call(G.hash_268, undefined, t69217, uint32_t(4)); });
}
Value w4259(const Call& c) { (void)c; const Value sd_36941 = c.fn->held_()[0]; Box* i_36954 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36950 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36952 = c.fn->held_()[3]; return Value(f4259(c[0], sd_36941, i_36954, j_36950, side8_36952)); }
// place9 130806
Value f4292(Value u_37218, Value o_37219, Value dir_37220, Value A3_37209, Value along4_37212, Value road7_37214, Value X_37202) { 
Value q2_37221 = Value(function(w4293, "q2", 1, {A3_37209, along4_37212, u_37218, road7_37214, o_37219, dir_37220}, 2));
(void)({ const Value t69626 = X_37202; set(q2_37221, NM(481), t69626, SITE(42987)); t69626; });
return q2_37221;
}
// function 130892
Value w4319(const Call& c) { (void)c;   const Value sd_37312 = c.fn->held_()[0]; const Value P15_37317 = c.fn->held_()[1]; Box* i_37332 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37333 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37349 = c[0]; 
return f4313(add(Value(40.0), e_37349), sd_37312, P15_37317, i_37332, j_37333);
}
// function 132489
Value w4418(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38228 = c.fn->held_()[0]; const Value s2_38226 = c.fn->held_()[1];  Value h4_38230 = c[0]; 
return Value((equal(get(h4_38230, NM(271), SITE(44026)), e_38228) && ({ double t71426 = std::fabs((num(get(h4_38230, NM(481), SITE(44027))) - num(s2_38226))); less(Value(t71426), add(get(({ const Value t71425[] = {h4_38230}; call(G.niche_1541, undefined, t71425, uint32_t(1)); }), NM(295), SITE(44028)), Value(0.7)), 0); })));
}
// sheetOf 132902
Value f4447(Value tone3_38500, Value key7_38501, double w_38502, Value set8_38503) { Globals& G = *now_; if (missing(w_38502)) w_38502 = 32.0; if (missing(set8_38503)) set8_38503 = null; 
(void)(key7_38501 = ({ Value t71607 = key7_38501; add(t71607, ({ const Value t71606 = set8_38503; truthy(t71606) ? t71606 : TX(2); })); }));
Value s2_38504 = ({ const Value t71608 = G.kept11_4389; ({ const Value t71609[] = {key7_38501}; invoke(t71608, NM(75), SITE(44115), t71609, uint32_t(1)); }); });
if (!truthy(s2_38504)) {
{
if (less(get(G.kept11_4389, NM(111), SITE(44116)), Value(3.0), 1)) {
(void)({ const Value t71610 = G.kept11_4389; ({ const Value t71611[] = {get(({ const Value t71613 = ({ const Value t71612 = G.kept11_4389; invoke(t71612, NM(112), SITE(44117), nullptr, uint32_t(0)); }); invoke(t71613, NM(113), SITE(44118), nullptr, uint32_t(0)); }), NM(114), SITE(44119))}; invoke(t71610, NM(115), SITE(44120), t71611, uint32_t(1)); }); });
}
(void)(s2_38504 = ({ const Value t71614 = global(NM(5), SITE(44121)); ({ const Value t71615[] = {TX(19)}; invoke(t71614, NM(41), SITE(44122), t71615, uint32_t(1)); }); }));
(void)({ Value t71617 = s2_38504; ({ const double t71616 = (G.FANS_4370 * w_38502); set(t71617, NM(29), Value(t71616), SITE(44123)); t71616; }); });
(void)({ Value t71619 = s2_38504; ({ const double t71618 = ((G.FRAMES_4371 * 2.0) * w_38502); set(t71619, NM(42), Value(t71618), SITE(44124)); t71618; }); });
(void)f4445(({ const Value t71620 = s2_38504; ({ const Value t71621[] = {TX(20)}; invoke(t71620, NM(43), SITE(44125), t71621, uint32_t(1)); }); }), w_38502, tone3_38500, set8_38503);
(void)({ const Value t71622 = G.kept11_4389; ({ const Value t71623[] = {key7_38501, s2_38504}; invoke(t71622, NM(76), SITE(44126), t71623, uint32_t(2)); }); });
}
}
return s2_38504;
}
// house6 135727
Value f4564(Value sc_39424, Value L5_39425, Value i_39426, Value at19_39427, Value out10_39428) { Globals& G = *now_; 
Value w_39429 = get(sc_39424, NM(4), SITE(44695)); Value m3_39430 = get(i_39426, NM(103), SITE(44696)); Value look7_39431 = ({ const Value t72962 = get(get(w_39429, NM(104), SITE(44697)), NM(756), SITE(44698)); truthy(t72962) ? t72962 : Value(object()); }); Value seed2_39432 = ({ const Value t72963 = get(i_39426, NM(516), SITE(44699)); truthy(t72963) ? t72963 : Value(1.0); });
if (!equal(get(i_39426, NM(83), SITE(44700)), TX(54))) {
{
(void)f4554(({ const Value t72964[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t72964, uint32_t(4)); }), L5_39425, sc_39424, i_39426, out10_39428);
return undefined;
}
}
const Value t72966 = ({ const Value t72965[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t72965, uint32_t(4)); }); needObject(t72966); Value a2_39434 = get(t72966, NM(60), SITE(44701)); Value flat12_39435 = get(t72966, NM(212), SITE(44702)); Value box11_39436 = get(t72966, NM(488), SITE(44703));
Value acc_39437 = ({ const Value t72967[] = {w_39429, i_39426, ({ const Value t72968 = get(look7_39431, NM(1101), SITE(44704)); truthy(t72968) ? t72968 : G.ACCENT2_4466; })}; call(G.accentOf_1252, undefined, t72967, uint32_t(3)); }); const Value t72974 = listOf((truthy(({ const Value t72973[] = {w_39429, i_39426}; call(G.inIndia_1251, undefined, t72973, uint32_t(2)); })) ? listed({TX(577), element(G.INDIA_1250, 1.0), element(G.INDIA_1250, 0.0), element(G.INDIA_1250, 2.0), element(get(G.ROOFS5_4464, NM(1434), SITE(44705)), 4.0)}) : ((equal(get(get(w_39429, NM(104), SITE(44710)), NM(80), SITE(44711)), TX(49)) && equal(({ const Value t72972[] = {TX(49), i_39426}; call(G.kindOf2_1242, undefined, t72972, uint32_t(2)); }), TX(2608))) ? listed({TX(577), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39429, NM(104), SITE(44708)), NM(80), SITE(44709)), TX(49)) && equal(({ const Value t72971[] = {TX(49), i_39426}; call(G.kindOf2_1242, undefined, t72971, uint32_t(2)); }), TX(25))) ? listed({TX(577), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72970 = ({ Value t72969 = G.ROOFS5_4464; element(t72969, get(get(w_39429, NM(104), SITE(44706)), NM(80), SITE(44707))); }); truthy(t72970) ? t72970 : G.FLAT2_4465; }))))); Value shape12_39438 = element(t72974, 0.0); Value roof6_39439 = element(t72974, 1.0); Value band0_39440 = element(t72974, 2.0); Value band22_39441 = element(t72974, 3.0); Value post2_39442 = element(t72974, 4.0); Value band7_39443 = (truthy(({ const Value t72976 = band0_39440; !truthy(t72976) ? t72976 : Value(less(({ const Value t72975[] = {seed2_39432, Value(3.0)}; call(G.hash_268, undefined, t72975, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39440 : acc_39437); Value body3_39444 = ({ const Value t72980 = ({ Value t72978; t72978 = ({ const Value t72979 = get(look7_39431, NM(821), SITE(44712)); if (t72979.none()) goto L72977; element(t72979, 0.0); }); L72977: t72978; }); truthy(t72980) ? t72980 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39445 = ({ const Value t72986 = ({ const Value t72985 = ({ const Value t72981[] = {w_39429, i_39426}; call(G.capColour_1253, undefined, t72981, uint32_t(2)); }); truthy(t72985) ? t72985 : ({ Value t72983; t72983 = ({ const Value t72984 = get(look7_39431, NM(821), SITE(44713)); if (t72984.none()) goto L72982; element(t72984, 1.0); }); L72982: t72983; }); }); truthy(t72986) ? t72986 : acc_39437; }); double P15_39446 = G.PUMP_4460; Value bare6_39447 = ({ const Value t72987 = get(look7_39431, NM(294), SITE(44714)); truthy(t72987) ? t72987 : Value(equal(shape12_39438, TX(364))); });
Value from4_39448 = get(L5_39425, NM(126), SITE(44715)); Value had_39449 = lengthOf(get(out10_39428, NM(197), SITE(44716)), SITE(44717));
(void)({ const Value t72988[] = {Value((num(m3_39430) - 16.4)), add(m3_39430, Value(16.4)), Value((P15_39446 - 0.62)), Value((P15_39446 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4453}; call(box11_39436, undefined, t72988, uint32_t(7)); });
for (Walk t72989(listed({Value((-16.0)), Value(16.0)})); t72989.next();) { Value e_39456 = t72989.now();
{
(void)({ const Value t72990[] = {Value((num(add(m3_39430, e_39456)) - 0.07)), add(add(m3_39430, e_39456), Value(0.07)), Value((P15_39446 - 0.07)), Value((P15_39446 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39436, undefined, t72990, uint32_t(7)); });
}
}
Value kind3_39450 = ({ const Value t72991[] = {get(get(w_39429, NM(104), SITE(44718)), NM(80), SITE(44719)), i_39426}; call(G.kindOf2_1242, undefined, t72991, uint32_t(2)); }); Value T03_39451 = ({ const Value t72992[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t72992, uint32_t(4)); });
if (truthy(({ const Value t72993 = element(G.OLDPUMP_1178, kind3_39450); truthy(t72993) ? t72993 : Value(equal(kind3_39450, TX(1109))); }))) {
{ double q2_39457 = 0.0;
for (; ({ double t72995 = q2_39457; less(Value(t72995), get(G.STOP_1423, NM(1099), SITE(44720)), 0); }); (q2_39457 = (q2_39457 + 1.0))) {
(void)({ Value t72997 = ({ const Value t72996[] = {i_39426, Value(q2_39457)}; call(G.dockAt_1429, undefined, t72996, uint32_t(2)); }); f4352(T03_39451, L5_39425, kind3_39450, t72997, q2_39457); });
} }
} else {
if (truthy(({ const bool t72998 = !equal(shape12_39438, TX(364)); t72998 ? Value(t72998) : element(G.SLABS_1177, kind3_39450); }))) {
{ double q2_39458 = 0.0;
for (; ({ double t73000 = q2_39458; less(Value(t73000), get(G.STOP_1423, NM(1099), SITE(44721)), 0); }); (q2_39458 = (q2_39458 + 1.0))) {
{
Value s2_39459 = ({ const Value t73001[] = {i_39426, Value(q2_39458)}; call(G.dockAt_1429, undefined, t73001, uint32_t(2)); });
(void)({ const Value t73002[] = {Value((num(s2_39459) - 0.45)), add(s2_39459, Value(0.45)), Value((P15_39446 - 0.27)), Value((P15_39446 + 0.27)), Value(0.15), Value(1.7), body3_39444}; call(box11_39436, undefined, t73002, uint32_t(7)); });
(void)({ const Value t73003[] = {Value((num(s2_39459) - 0.47)), add(s2_39459, Value(0.47)), Value((P15_39446 - 0.29)), Value((P15_39446 + 0.29)), Value(1.62), Value(1.92), stripe_39445}; call(box11_39436, undefined, t73003, uint32_t(7)); });
for (Walk t73004(listed({Value((-1.0)), Value(1.0)})); t73004.next();) { Value e_39460 = t73004.now();
{

(void)({ double t73005 = (num(s2_39459) - 0.3); Value t73006 = add(s2_39459, Value(0.3)); f4566(t73005, t73006, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39446, e_39460, L5_39425, a2_39434); });
double up6_39462 = (P15_39446 + (num(e_39460) * 0.3)); double off3_39463 = (P15_39446 + (num(e_39460) * 0.32));
(void)({ double t73007 = (num(s2_39459) - 0.24); Value t73008 = add(s2_39459, Value(0.24)); f4566(t73007, t73008, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39462, P15_39446, e_39460, L5_39425, a2_39434); });
(void)({ double t73009 = (num(s2_39459) - 0.24); Value t73010 = add(s2_39459, Value(0.02)); f4566(t73009, t73010, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39462, P15_39446, e_39460, L5_39425, a2_39434); });
for (Walk t73011(listed({Value(0.09), Value(0.16), Value(0.23)})); t73011.next();) { Value h4_39471 = t73011.now();
(void)({ double t73012 = (num(add(s2_39459, h4_39471)) - 0.02); Value t73013 = add(add(s2_39459, h4_39471), Value(0.02)); f4566(t73012, t73013, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39462, P15_39446, e_39460, L5_39425, a2_39434); });
}
for (Walk t73014(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73014.next();) { const Value t73015 = listOf(t73014.now()); Value h4_39472 = element(t73015, 0.0); Value x_39473 = element(t73015, 1.0); Value c2_39474 = element(t73015, 2.0);
{
(void)({ double t73016 = (num(add(s2_39459, h4_39472)) - 0.075); Value t73017 = add(add(s2_39459, h4_39472), Value(0.075)); f4566(t73016, t73017, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39446, e_39460, L5_39425, a2_39434); });
(void)({ double t73018 = (num(add(s2_39459, h4_39472)) - 0.035); f4566(t73018, add(add(s2_39459, h4_39472), Value(0.035)), 0.72, 1.06, c2_39474, 3.0, up6_39462, P15_39446, e_39460, L5_39425, a2_39434); });
Value H7_39475 = listed({listed({x_39473, Value(1.62)}), listed({x_39473, Value(0.62)}), listed({Value((num(x_39473) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39473, h4_39472)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39472) * 1.02)), Value(0.46)}), listed({h4_39472, Value(0.72)})});
{ double n3_39476 = 1.0;
for (; ({ double t73020 = n3_39476; less(Value(t73020), lengthOf(H7_39475, SITE(44722)), 0); }); (n3_39476 = (n3_39476 + 1.0))) {
{
const Value t73021 = listOf(element(H7_39475, (n3_39476 - 1.0))); Value x02_39477 = element(t73021, 0.0); Value y02_39478 = element(t73021, 1.0); const Value t73022 = listOf(element(H7_39475, n3_39476)); Value x12_39479 = element(t73022, 0.0); Value y12_39480 = element(t73022, 1.0); double l_39481 = ({ double t73023 = (num(x12_39479) - num(x02_39477)); Jhypot(t73023, (num(y12_39480) - num(y02_39478))); }); double nx_39482 = (((num(y12_39480) - num(y02_39478)) / l_39481) * 0.017); double ny_39483 = (((-(num(x12_39479) - num(x02_39477))) / l_39481) * 0.017); Value q3_39484 = listed({({ const Value t73024[] = {add(add(s2_39459, x02_39477), Value(nx_39482)), Value(off3_39463), add(y02_39478, Value(ny_39483))}; call(a2_39434, undefined, t73024, uint32_t(3)); }), ({ const Value t73025[] = {Value((num(add(s2_39459, x02_39477)) - nx_39482)), Value(off3_39463), Value((num(y02_39478) - ny_39483))}; call(a2_39434, undefined, t73025, uint32_t(3)); }), ({ const Value t73026[] = {Value((num(add(s2_39459, x12_39479)) - nx_39482)), Value(off3_39463), Value((num(y12_39480) - ny_39483))}; call(a2_39434, undefined, t73026, uint32_t(3)); }), ({ const Value t73027[] = {add(add(s2_39459, x12_39479), Value(nx_39482)), Value(off3_39463), add(y12_39480, Value(ny_39483))}; call(a2_39434, undefined, t73027, uint32_t(3)); })});
(void)({ const Value t73028 = L5_39425; ({ Arr* t73029 = array(3); spread(t73029, (less(e_39460, Value(0.0), 0) ? ({ const Value t73030 = q3_39484; invoke(t73030, NM(59), SITE(44723), nullptr, uint32_t(0)); }) : q3_39484)); t73029->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73029->push(Value(3.0)); const Value t73029r = invoke(t73028, NM(767), SITE(44724), t73029->a, uint32_t(t73029->n)); keep(t73029); t73029r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39485 = 0.0;
for (; ({ double t73032 = q2_39485; less(Value(t73032), get(G.STOP_1423, NM(1099), SITE(44725)), 0); }); (q2_39485 = (q2_39485 + 1.0))) {
{
Value s2_39486 = ({ const Value t73033[] = {i_39426, Value(q2_39485)}; call(G.dockAt_1429, undefined, t73033, uint32_t(2)); });
for (Walk t73034(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73034.next();) { const Value t73035 = listOf(t73034.now()); Value e_39487 = element(t73035, 0.0); Value h4_39488 = element(t73035, 1.0); Value c2_39489 = element(t73035, 2.0);
{
(void)({ const Value t73036[] = {Value((num(add(s2_39486, e_39487)) - 0.013)), add(add(s2_39486, e_39487), Value(0.013)), Value((P15_39446 - 0.013)), Value((P15_39446 + 0.013)), add(h4_39488, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39436, undefined, t73036, uint32_t(7)); });
(void)({ const Value t73037[] = {Value((num(add(s2_39486, e_39487)) - 0.035)), add(add(s2_39486, e_39487), Value(0.035)), Value((P15_39446 - 0.035)), Value((P15_39446 + 0.035)), h4_39488, add(h4_39488, Value(0.24)), c2_39489}; call(box11_39436, undefined, t73037, uint32_t(7)); });
}
}
(void)({ const Value t73038[] = {Value((num(s2_39486) - 1.1)), add(s2_39486, Value(1.1)), Value((P15_39446 - 0.25)), Value((P15_39446 + 0.25)), Value(4.9), Value(5.4), stripe_39445, Value(17.0)}; call(box11_39436, undefined, t73038, uint32_t(8)); });
for (Walk t73039(({ Value t73041 = G.DIGIT_4469; element(t73041, q2_39485); })); t73039.next();) { const Value t73040 = listOf(t73039.now()); Value x02_39490 = element(t73040, 0.0); Value y02_39491 = element(t73040, 1.0); Value x12_39492 = element(t73040, 2.0); Value y12_39493 = element(t73040, 3.0);
(void)({ const Value t73042 = L5_39425; ({ const Value t73043[] = {({ const Value t73044[] = {Value((num(s2_39486) - 1.11)), Value((P15_39446 - num(x12_39492))), y02_39491}; call(a2_39434, undefined, t73044, uint32_t(3)); }), ({ const Value t73045[] = {Value((num(s2_39486) - 1.11)), Value((P15_39446 - num(x02_39490))), y02_39491}; call(a2_39434, undefined, t73045, uint32_t(3)); }), ({ const Value t73046[] = {Value((num(s2_39486) - 1.11)), Value((P15_39446 - num(x02_39490))), y12_39493}; call(a2_39434, undefined, t73046, uint32_t(3)); }), ({ const Value t73047[] = {Value((num(s2_39486) - 1.11)), Value((P15_39446 - num(x12_39492))), y12_39493}; call(a2_39434, undefined, t73047, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t73042, NM(767), SITE(44726), t73043, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4356(({ const Value t73048[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t73048, uint32_t(4)); }), sc_39424, L5_39425, i_39426, out10_39428, acc_39437)) {
{
const Value t73049 = G.PLAIN5_4316; needObject(t73049); Value o0_39494 = get(t73049, NM(1095), SITE(44727)); Value o1_39495 = get(t73049, NM(1096), SITE(44728)); Value x_39496 = get(t73049, NM(7), SITE(44729)); Value top3_39497 = (equal(shape12_39438, TX(364)) ? get(G.PLAIN5_4316, NM(227), SITE(44730)) : get(G.PLAIN5_4316, NM(13), SITE(44731)));
if (truthy(bare6_39447)) {
for (Walk t73050(listed({Value((-9.9)), Value(9.9)})); t73050.next();) { Value s2_39498 = t73050.now();
(void)({ const Value t73051[] = {Value((num(add(m3_39430, s2_39498)) - 0.2)), add(add(m3_39430, s2_39498), Value(0.2)), Value((P15_39446 - 0.2)), Value((P15_39446 + 0.2)), Value(0.15), top3_39497, post2_39442}; call(box11_39436, undefined, t73051, uint32_t(7)); });
}
} else {
for (Walk t73052(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t73052.next();) { Value s2_39499 = t73052.now();
(void)({ const Value t73053[] = {Value((num(add(m3_39430, Value((num(s2_39499) * 0.99)))) - 0.15)), add(add(m3_39430, Value((num(s2_39499) * 0.99))), Value(0.15)), Value((P15_39446 - 0.15)), Value((P15_39446 + 0.15)), Value(0.15), top3_39497, post2_39442}; call(box11_39436, undefined, t73053, uint32_t(7)); });
}
}
if (equal(shape12_39438, TX(574))) {
{
Value c2_39500 = f4565(roof6_39439, sc_39424); double mid6_39501 = (num(add(o0_39494, o1_39495)) / 2.0); Value r4_39502 = add(top3_39497, Value(2.4));
(void)({ const Value t73054 = L5_39425; ({ const Value t73055[] = {({ const Value t73056[] = {Value((num(m3_39430) - num(x_39496))), Value((num(o0_39494) - 0.5)), Value((num(top3_39497) - 0.1))}; call(a2_39434, undefined, t73056, uint32_t(3)); }), ({ const Value t73057[] = {Value((num(m3_39430) - num(x_39496))), Value(mid6_39501), r4_39502}; call(a2_39434, undefined, t73057, uint32_t(3)); }), ({ const Value t73058[] = {add(m3_39430, x_39496), Value(mid6_39501), r4_39502}; call(a2_39434, undefined, t73058, uint32_t(3)); }), ({ const Value t73059[] = {add(m3_39430, x_39496), Value((num(o0_39494) - 0.5)), Value((num(top3_39497) - 0.1))}; call(a2_39434, undefined, t73059, uint32_t(3)); }), c2_39500, Value(3.0)}; invoke(t73054, NM(767), SITE(44732), t73055, uint32_t(6)); }); });
(void)({ const Value t73060 = L5_39425; ({ const Value t73061[] = {({ const Value t73062[] = {Value((num(m3_39430) - num(x_39496))), Value(mid6_39501), r4_39502}; call(a2_39434, undefined, t73062, uint32_t(3)); }), ({ const Value t73063[] = {Value((num(m3_39430) - num(x_39496))), add(o1_39495, Value(0.5)), Value((num(top3_39497) - 0.1))}; call(a2_39434, undefined, t73063, uint32_t(3)); }), ({ const Value t73064[] = {add(m3_39430, x_39496), add(o1_39495, Value(0.5)), Value((num(top3_39497) - 0.1))}; call(a2_39434, undefined, t73064, uint32_t(3)); }), ({ const Value t73065[] = {add(m3_39430, x_39496), Value(mid6_39501), r4_39502}; call(a2_39434, undefined, t73065, uint32_t(3)); }), listed({Value((num(element(c2_39500, 0.0)) * 0.8)), Value((num(element(c2_39500, 1.0)) * 0.8)), Value((num(element(c2_39500, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73060, NM(767), SITE(44733), t73061, uint32_t(6)); }); });
for (Walk t73066(listed({Value(((-num(x_39496)) + 0.3)), Value((num(x_39496) - 0.3))})); t73066.next();) { Value e_39503 = t73066.now();
(void)({ const Value t73067 = L5_39425; ({ const Value t73068[] = {({ const Value t73069[] = {add(m3_39430, e_39503), o0_39494, top3_39497}; call(a2_39434, undefined, t73069, uint32_t(3)); }), ({ const Value t73070[] = {add(m3_39430, e_39503), o1_39495, top3_39497}; call(a2_39434, undefined, t73070, uint32_t(3)); }), ({ const Value t73071[] = {add(m3_39430, e_39503), Value(mid6_39501), Value((num(r4_39502) - 0.2))}; call(a2_39434, undefined, t73071, uint32_t(3)); }), ({ const Value t73072[] = {add(m3_39430, e_39503), Value(mid6_39501), Value((num(r4_39502) - 0.2))}; call(a2_39434, undefined, t73072, uint32_t(3)); }), band7_39443, Value(3.0)}; invoke(t73067, NM(767), SITE(44734), t73068, uint32_t(6)); }); });
}
(void)({ const Value t73073[] = {Value((num(m3_39430) - num(x_39496))), Value(((num(m3_39430) - num(x_39496)) + 0.25)), o0_39494, o1_39495, Value((num(top3_39497) - 0.3)), top3_39497, post2_39442}; call(box11_39436, undefined, t73073, uint32_t(7)); });
}
} else {
if (equal(shape12_39438, TX(2609))) {
{
Value c2_39505 = f4565(roof6_39439, sc_39424); Value q2_39506 = listed({Value((num(element(roof6_39439, 0.0)) * 0.8)), Value((num(element(roof6_39439, 1.0)) * 0.8)), Value((num(element(roof6_39439, 2.0)) * 0.8))});
(void)({ const Value t73074 = L5_39425; ({ const Value t73075[] = {({ const Value t73076[] = {Value((num(m3_39430) - num(x_39496))), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.3))}; call(a2_39434, undefined, t73076, uint32_t(3)); }), ({ const Value t73077[] = {Value((num(m3_39430) - num(x_39496))), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.3))}; call(a2_39434, undefined, t73077, uint32_t(3)); }), ({ const Value t73078[] = {add(m3_39430, x_39496), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.3))}; call(a2_39434, undefined, t73078, uint32_t(3)); }), ({ const Value t73079[] = {add(m3_39430, x_39496), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.3))}; call(a2_39434, undefined, t73079, uint32_t(3)); }), c2_39505, Value(3.0)}; invoke(t73074, NM(767), SITE(44735), t73075, uint32_t(6)); }); });
(void)({ const Value t73080[] = {T03_39451, L5_39425, m3_39430, listed({listed({x_39496, o0_39494}), listed({x_39496, o1_39495}), listed({Value((-num(x_39496))), o1_39495}), listed({Value((-num(x_39496))), o0_39494})}), Value(function(w4568, "", 2, {top3_39497, o0_39494}, 2)), q2_39506, listed({Value((-num(x_39496))), x_39496, o0_39494, o1_39495}), Value(10.0)}; call(G.soffit_4300, undefined, t73080, uint32_t(8)); });
(void)({ const Value t73081 = L5_39425; ({ const Value t73082[] = {({ const Value t73083[] = {Value((num(m3_39430) - num(x_39496))), o0_39494, f4567(o0_39494, top3_39497, o0_39494)}; call(a2_39434, undefined, t73083, uint32_t(3)); }), ({ const Value t73084[] = {Value((num(m3_39430) - num(x_39496))), o1_39495, f4567(o1_39495, top3_39497, o0_39494)}; call(a2_39434, undefined, t73084, uint32_t(3)); }), ({ const Value t73085[] = {Value((num(m3_39430) - num(x_39496))), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73085, uint32_t(3)); }), ({ const Value t73086[] = {Value((num(m3_39430) - num(x_39496))), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73086, uint32_t(3)); }), band7_39443, Value(3.0)}; invoke(t73081, NM(767), SITE(44736), t73082, uint32_t(6)); }); });
(void)({ const Value t73087 = L5_39425; ({ const Value t73088[] = {({ const Value t73089[] = {add(m3_39430, x_39496), o0_39494, f4567(o0_39494, top3_39497, o0_39494)}; call(a2_39434, undefined, t73089, uint32_t(3)); }), ({ const Value t73090[] = {Value((num(m3_39430) - num(x_39496))), o0_39494, f4567(o0_39494, top3_39497, o0_39494)}; call(a2_39434, undefined, t73090, uint32_t(3)); }), ({ const Value t73091[] = {Value((num(m3_39430) - num(x_39496))), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73091, uint32_t(3)); }), ({ const Value t73092[] = {add(m3_39430, x_39496), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73092, uint32_t(3)); }), listed({Value((num(element(band7_39443, 0.0)) * 0.8)), Value((num(element(band7_39443, 1.0)) * 0.8)), Value((num(element(band7_39443, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73087, NM(767), SITE(44737), t73088, uint32_t(6)); }); });
(void)({ const Value t73093 = L5_39425; ({ const Value t73094[] = {({ const Value t73095[] = {add(m3_39430, x_39496), o0_39494, f4567(o0_39494, top3_39497, o0_39494)}; call(a2_39434, undefined, t73095, uint32_t(3)); }), ({ const Value t73096[] = {add(m3_39430, x_39496), o1_39495, f4567(o1_39495, top3_39497, o0_39494)}; call(a2_39434, undefined, t73096, uint32_t(3)); }), ({ const Value t73097[] = {add(m3_39430, x_39496), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73097, uint32_t(3)); }), ({ const Value t73098[] = {add(m3_39430, x_39496), o0_39494, add(f4567(o0_39494, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73098, uint32_t(3)); }), band7_39443, Value(3.0)}; invoke(t73093, NM(767), SITE(44738), t73094, uint32_t(6)); }); });
(void)({ const Value t73099 = L5_39425; ({ const Value t73100[] = {({ const Value t73101[] = {Value((num(m3_39430) - num(x_39496))), o1_39495, f4567(o1_39495, top3_39497, o0_39494)}; call(a2_39434, undefined, t73101, uint32_t(3)); }), ({ const Value t73102[] = {add(m3_39430, x_39496), o1_39495, f4567(o1_39495, top3_39497, o0_39494)}; call(a2_39434, undefined, t73102, uint32_t(3)); }), ({ const Value t73103[] = {add(m3_39430, x_39496), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73103, uint32_t(3)); }), ({ const Value t73104[] = {Value((num(m3_39430) - num(x_39496))), o1_39495, add(f4567(o1_39495, top3_39497, o0_39494), Value(0.42))}; call(a2_39434, undefined, t73104, uint32_t(3)); }), listed({Value((num(element(band7_39443, 0.0)) * 0.8)), Value((num(element(band7_39443, 1.0)) * 0.8)), Value((num(element(band7_39443, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73099, NM(767), SITE(44739), t73100, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73105[] = {Value((num(m3_39430) - num(x_39496))), add(m3_39430, x_39496), o0_39494, o1_39495, top3_39497, add(top3_39497, Value(0.75)), roof6_39439}; call(box11_39436, undefined, t73105, uint32_t(7)); });
if (less(get(sc_39424, NM(559), SITE(44740)), Value(0.2), 1)) {
(void)({ const Value t73106[] = {Value((num(m3_39430) - num(x_39496))), add(m3_39430, x_39496), o0_39494, o1_39495, f4565(roof6_39439, sc_39424), add(top3_39497, Value(0.76))}; call(flat12_39435, undefined, t73106, uint32_t(6)); });
}
Value T6_39510 = ({ const Value t73107[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t73107, uint32_t(4)); });
(void)({ const Value t73108[] = {T6_39510, L5_39425, Value(((num(m3_39430) - num(x_39496)) - 0.03)), add(add(m3_39430, x_39496), Value(0.03)), Value((num(o0_39494) - 0.03)), add(o1_39495, Value(0.03)), add(top3_39497, Value((truthy(band22_39441) ? 0.38 : 0.2))), add(top3_39497, Value((truthy(band22_39441) ? 0.62 : 0.52))), band7_39443}; call(G.ring4_4308, undefined, t73108, uint32_t(9)); });
if (truthy(band22_39441)) {
(void)({ const Value t73109[] = {T6_39510, L5_39425, Value(((num(m3_39430) - num(x_39496)) - 0.03)), add(add(m3_39430, x_39496), Value(0.03)), Value((num(o0_39494) - 0.03)), add(o1_39495, Value(0.03)), add(top3_39497, Value(0.12)), add(top3_39497, Value(0.3)), band22_39441}; call(G.ring4_4308, undefined, t73109, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39438, TX(2609))) {
(void)({ const Value t73110[] = {T03_39451, L5_39425, m3_39430, listed({listed({x_39496, o0_39494}), listed({x_39496, o1_39495}), listed({Value((-num(x_39496))), o1_39495}), listed({Value((-num(x_39496))), o0_39494})}), Value(function(w4569, "", 0, {top3_39497}, 2)), (equal(shape12_39438, TX(574)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39496))), x_39496, o0_39494, o1_39495}), Value(10.0)}; call(G.soffit_4300, undefined, t73110, uint32_t(8)); });
}
for (Walk t73111(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73111.next();) { Value s2_39511 = t73111.now();
for (Walk t73112(listed({Value(9.4), Value(14.6)})); t73112.next();) { Value o_39512 = t73112.now();
{
{
double h4_39513 = (num((equal(shape12_39438, TX(2609)) ? add(top3_39497, Value(((num(o_39512) - num(o0_39494)) * 0.055))) : top3_39497)) - 0.02);
(void)({ const Value t73113[] = {L5_39425, listed({({ const Value t73114[] = {add(add(m3_39430, s2_39511), Value(0.8)), Value((num(o_39512) - 0.3)), Value(h4_39513)}; call(a2_39434, undefined, t73114, uint32_t(3)); }), ({ const Value t73115[] = {add(add(m3_39430, s2_39511), Value(0.8)), add(o_39512, Value(0.3)), Value(h4_39513)}; call(a2_39434, undefined, t73115, uint32_t(3)); }), ({ const Value t73116[] = {Value((num(add(m3_39430, s2_39511)) - 0.8)), add(o_39512, Value(0.3)), Value(h4_39513)}; call(a2_39434, undefined, t73116, uint32_t(3)); }), ({ const Value t73117[] = {Value((num(add(m3_39430, s2_39511)) - 0.8)), Value((num(o_39512) - 0.3)), Value(h4_39513)}; call(a2_39434, undefined, t73117, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t73113, uint32_t(2)); });
}
(void)({ const Value t73118 = get(out10_39428, NM(197), SITE(44741)); ({ const Value t73119[] = {({ Obj* t73120 = object(7); t73120->put(NM(124), ({ const Value t73121[] = {add(m3_39430, s2_39511), o_39512, Value((num(top3_39497) - 0.1))}; call(a2_39434, undefined, t73121, uint32_t(3)); })); t73120->put(NM(61), Value(2.8)); t73120->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73120->put(NM(60), Value(0.5)); t73120->put(NM(221), Value(7.0)); t73120->put(NM(769), ({ const Value t73122[] = {add(m3_39430, s2_39511), o_39512, Value(0.06)}; call(a2_39434, undefined, t73122, uint32_t(3)); })); copyInto(t73120, (equal(get(get(w_39429, NM(104), SITE(44742)), NM(80), SITE(44743)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73120}; })}; invoke(t73118, NM(2), SITE(44744), t73119, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73123[] = {L5_39425, from4_39448, ({ const Value t73124 = get(out10_39428, NM(197), SITE(44745)); ({ const Value t73125[] = {had_39449}; invoke(t73124, NM(74), SITE(44746), t73125, uint32_t(1)); }); }), ({ const Value t73126[] = {m3_39430, Value(G.PUMP_4460), Value(0.0)}; call(a2_39434, undefined, t73126, uint32_t(3)); })}; call(G.beneath_4306, undefined, t73123, uint32_t(4)); });
if (truthy(({ const Value t73127[] = {w_39429, i_39426}; call(G.hasWord_4320, undefined, t73127, uint32_t(2)); }))) {
(void)({ const Value t73128 = get(out10_39428, NM(637), SITE(44747)); ({ const Value t73129[] = {made(SHAPE(698), {TX(2610), i_39426, Value((num(m3_39430) - 8.0)), Value(1.0)})}; invoke(t73128, NM(2), SITE(44748), t73129, uint32_t(1)); }); });
}
Value R6_39452 = ({ const Value t73130[] = {w_39429, i_39426}; call(G.roomOf_2112, undefined, t73130, uint32_t(2)); }); double b0_39453 = (num((truthy(R6_39452) ? get(R6_39452, NM(60), SITE(44749)) : Value((-6.0)))) - 3.1); Value b1_39454 = add((truthy(R6_39452) ? get(R6_39452, NM(129), SITE(44750)) : Value(7.0)), Value(3.1));
(void)({ const Value t73131[] = {Value((num(m3_39430) - num(b1_39454))), Value((num(m3_39430) - b0_39453)), ({ const Value t73132[] = {i_39426, m3_39430}; call(G.tar4_4463, undefined, t73132, uint32_t(2)); }), Value((G.SHOP3_4461 + 0.1)), G.WALK3_4454, Value(0.14), Value(5.0)}; call(flat12_39435, undefined, t73131, uint32_t(7)); });
{
double e_39514 = (G.SHOP3_4461 + 0.1); Value k_39515 = listed({Value((num(element(G.WALK3_4454, 0.0)) * 0.8)), Value((num(element(G.WALK3_4454, 1.0)) * 0.8)), Value((num(element(G.WALK3_4454, 2.0)) * 0.8))});
(void)({ const Value t73133 = L5_39425; ({ const Value t73134[] = {({ const Value t73135[] = {Value((num(m3_39430) - num(b1_39454))), Value(e_39514), Value((-0.1))}; call(a2_39434, undefined, t73135, uint32_t(3)); }), ({ const Value t73136[] = {Value((num(m3_39430) - b0_39453)), Value(e_39514), Value((-0.1))}; call(a2_39434, undefined, t73136, uint32_t(3)); }), ({ const Value t73137[] = {Value((num(m3_39430) - b0_39453)), Value(e_39514), Value(0.14)}; call(a2_39434, undefined, t73137, uint32_t(3)); }), ({ const Value t73138[] = {Value((num(m3_39430) - num(b1_39454))), Value(e_39514), Value(0.14)}; call(a2_39434, undefined, t73138, uint32_t(3)); }), k_39515, Value(3.0)}; invoke(t73133, NM(767), SITE(44751), t73134, uint32_t(6)); }); });
for (Walk t73139(listed({Value((num(m3_39430) - num(b1_39454))), Value((num(m3_39430) - b0_39453))})); t73139.next();) { Value q2_39516 = t73139.now();
(void)({ const Value t73140 = L5_39425; ({ const Value t73141[] = {({ const Value t73142[] = {q2_39516, ({ const Value t73143[] = {i_39426, m3_39430}; call(G.tar4_4463, undefined, t73143, uint32_t(2)); }), Value((-0.1))}; call(a2_39434, undefined, t73142, uint32_t(3)); }), ({ const Value t73144[] = {q2_39516, Value(e_39514), Value((-0.1))}; call(a2_39434, undefined, t73144, uint32_t(3)); }), ({ const Value t73145[] = {q2_39516, Value(e_39514), Value(0.14)}; call(a2_39434, undefined, t73145, uint32_t(3)); }), ({ const Value t73146[] = {q2_39516, ({ const Value t73147[] = {i_39426, m3_39430}; call(G.tar4_4463, undefined, t73147, uint32_t(2)); }), Value(0.14)}; call(a2_39434, undefined, t73146, uint32_t(3)); }), k_39515, Value(3.0)}; invoke(t73140, NM(767), SITE(44752), t73141, uint32_t(6)); }); });
}
}
(void)({ const Value t73148 = get(out10_39428, NM(637), SITE(44753)); ({ const Value t73149[] = {made(SHAPE(699), {TX(1593), ({ const Value t73150 = G.BARE4_4458; ({ const Value t73151[] = {kind3_39450}; invoke(t73150, NM(84), SITE(44754), t73151, uint32_t(1)); }); }), i_39426, m3_39430, m3_39430, listed({Value(b0_39453), b1_39454, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(631), i_39426, Value((num(m3_39430) - 74.0)), Value(1.0)})}; invoke(t73148, NM(2), SITE(44755), t73149, uint32_t(2)); }); });
(void)({ const Value t73154 = ({ const Value t73153 = out10_39428; Value t73152 = get(t73153, NM(1534), SITE(44756)); if (!truthy(t73152)) { t73152 = Value(array()); set(t73153, NM(1534), t73152, SITE(44757)); } t73152; }); ({ const Value t73155[] = {made(SHAPE(700), {({ const Value t73156[] = {m3_39430, Value((G.SHOP3_4461 - 0.4)), Value(1.8)}; call(a2_39434, undefined, t73156, uint32_t(3)); })})}; invoke(t73154, NM(2), SITE(44758), t73155, uint32_t(1)); }); });
if (equal(get(get(w_39429, NM(104), SITE(44759)), NM(80), SITE(44760)), TX(531))) {
(void)({ const Value t73157[] = {({ const Value t73158[] = {sc_39424, L5_39425, at19_39427, out10_39428}; call(G.tools_4467, undefined, t73158, uint32_t(4)); }), L5_39425, i_39426, G.tar4_4463, listed({Value(b0_39453), (equal(kind3_39450, TX(2184)) ? Value(13.4) : (equal(kind3_39450, TX(53)) ? Value(11.8) : b1_39454))})}; call(G.wall3_8095, undefined, t73157, uint32_t(5)); });
}
return undefined;
}
// function 137699
Value w4597(const Call& c) { (void)c;     Value s2_39669 = c[0]; Value i_39670 = c[1]; 
return i_39670;
}
// function 137917
Value w4616(const Call& c) { (void)c;     Value a2_39739 = c[0]; Value b_39740 = c[1]; 
return Value((num(a2_39739) - num(b_39740)));
}
// function 137974
Value w4634(const Call& c) { (void)c;     Value q2_39819 = c[0]; 
return Value((Jround((num(element(q2_39819, 1.0)) * 20.0)) / 20.0));
}
// back6 138158
Value f4680(Value x_40064, Value sx_40065, Value n3_40066, Value col2_40067, double high4_40068, Value s2_39773, Value f3_39751, Box* B14_39785, Box* D11_39786, Value tone3_39754, Value V5_39755, Box* at19_39779) { Globals& G = *now_; 
Value d_40072 = add(B14_39785->v, Value((num(D11_39786->v) * (0.5 + (0.25 * num(f4681(1.0, s2_39773, sx_40065))))))); Value y_40073 = get(s2_39773, NM(368), SITE(46011)); double top3_40074 = ({ Value t74358 = get(s2_39773, NM(369), SITE(46012)); Jmin(Jmin(num(t74358), num(add(y_40073, get(s2_39773, NM(140), SITE(46013))))), high4_40068); });
(void)({ Value t74360 = add(B14_39785->v, D11_39786->v); Value t74361 = add(y_40073, Value(0.45)); f4684(B14_39785->v, t74360, y_40073, t74361, ({ const Value t74359[] = {col2_40067, Value(0.7)}; call(G.dark4_4542, undefined, t74359, uint32_t(2)); }), MISSING, x_40064, sx_40065, n3_40066, f3_39751, V5_39755, at19_39779); });
(void)({ Value t74363 = add(B14_39785->v, D11_39786->v); f4684(B14_39785->v, t74363, Value((top3_40074 - 0.28)), Value(top3_40074), ({ const Value t74362[] = {col2_40067, Value(0.82)}; call(G.dark4_4542, undefined, t74362, uint32_t(2)); }), MISSING, x_40064, sx_40065, n3_40066, f3_39751, V5_39755, at19_39779); });
(void)({ double t74365 = (num(d_40072) - 0.62); Value t74366 = add(d_40072, Value(0.62)); Value t74367 = add(y_40073, Value(2.2)); f4684(Value(t74365), t74366, y_40073, t74367, ({ const Value t74364[] = {col2_40067, Value(0.55)}; call(G.dark4_4542, undefined, t74364, uint32_t(2)); }), 2.0, x_40064, sx_40065, n3_40066, f3_39751, V5_39755, at19_39779); });
(void)({ double t74373 = (num(d_40072) - 0.5); Value t74374 = add(d_40072, Value(0.5)); Value t74375 = add(y_40073, Value(2.1)); f4684(Value(t74373), t74374, y_40073, t74375, ({ const Value t74372 = ({ Value t74369; t74369 = ({ const Value t74370 = get(tone3_39754, NM(1083), SITE(46014)); if (t74370.none()) goto L74368; element(t74370, (less(f4681(2.0, s2_39773, sx_40065), Value(0.5), 0) ? 0.0 : 1.0)); }); L74368: t74369; }); truthy(t74372) ? t74372 : ({ const Value t74371[] = {col2_40067, Value(0.7)}; call(G.dark4_4542, undefined, t74371, uint32_t(2)); }); }), 3.0, x_40064, sx_40065, n3_40066, f3_39751, V5_39755, at19_39779); });
Value e2_40075 = add(B14_39785->v, Value((num(D11_39786->v) * (0.16 + (0.14 * num(f4681(3.0, s2_39773, sx_40065)))))));
if (!truthy(({ Value t74377; t74377 = ({ const Value t74378 = get(f3_39751, NM(225), SITE(46015)); if (t74378.none()) goto L74376; ({ const Value t74379[] = {Value(function(w4685, "", 1, {x_40064, y_40073, e2_40075}, 2))}; invoke(t74378, NM(73), SITE(46016), t74379, uint32_t(1)); }); }); L74376: t74377; }))) {
(void)({ Value t74382 = add(e2_40075, Value(1.2)); Value t74383 = add(y_40073, Value(1.75)); Value t74384 = add(y_40073, Value(2.35)); f4684(e2_40075, t74382, t74383, t74384, ({ const Value t74380[] = {({ const Value t74381 = get(tone3_39754, NM(1113), SITE(46017)); truthy(t74381) ? t74381 : col2_40067; }), Value(0.38)}; call(G.dark4_4542, undefined, t74380, uint32_t(2)); }), 1.0, x_40064, sx_40065, n3_40066, f3_39751, V5_39755, at19_39779); });
}
return undefined;
}
// hold2 138242
Value f4693(Value f3_40139, Value lumps_40140, double near14_40141, double near24_40142) { Globals& G = *now_; 

Value all6_40146 = ({ Arr* t74412 = array(2); spread(t74412, ({ const Value t74413 = get(f3_40139, NM(117), SITE(46038)); ({ const Value t74414[] = {Value(function(w4698, "", 1, {}, 2))}; invoke(t74413, NM(16), SITE(46039), t74414, uint32_t(1)); }); })); spread(t74412, ({ const Value t74415 = lumps_40140; ({ const Value t74416[] = {Value(function(w4699, "", 1, {}, 2))}; invoke(t74415, NM(16), SITE(46040), t74416, uint32_t(1)); }); })); Value{t74412}; });



Value free4_40154 = ({ const Value t74417 = all6_40146; ({ const Value t74418[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t74417, NM(70), SITE(46041), t74418, uint32_t(1)); }); }); Value T6_40155 = construct(global(NM(653), SITE(46042)), nullptr, uint32_t(0));
for (Walk t74419(free4_40154); t74419.next();) { Value p_40182 = t74419.now();
(void)({ const Value t74420 = T6_40155; ({ const Value t74421[] = {p_40182, Value(array())}; invoke(t74420, NM(76), SITE(46043), t74421, uint32_t(2)); }); });
}
for (Walk t74422(free4_40154); t74422.next();) { Value p_40183 = t74422.now();
for (Walk t74423(all6_40146); t74423.next();) { Value q2_40184 = t74423.now();
if ((!equal(p_40183, q2_40184) && !truthy(({ const Value t74430 = ({ const Value t74424 = T6_40155; ({ const Value t74425[] = {q2_40184}; invoke(t74424, NM(84), SITE(46044), t74425, uint32_t(1)); }); }); !truthy(t74430) ? t74430 : ({ const Value t74428 = ({ const Value t74426 = T6_40155; ({ const Value t74427[] = {q2_40184}; invoke(t74426, NM(75), SITE(46045), t74427, uint32_t(1)); }); }); ({ const Value t74429[] = {Value(function(w4708, "", 1, {p_40183}, 2))}; invoke(t74428, NM(73), SITE(46046), t74429, uint32_t(1)); }); }); })))) {
{
double g_40186 = f4703(p_40183, q2_40184, near24_40142, near14_40141);
if ((g_40186 < 1000000000.0)) {
{
(void)({ const Value t74433 = ({ const Value t74431 = T6_40155; ({ const Value t74432[] = {p_40183}; invoke(t74431, NM(75), SITE(46047), t74432, uint32_t(1)); }); }); ({ const Value t74434[] = {listed({q2_40184, Value(g_40186)})}; invoke(t74433, NM(2), SITE(46048), t74434, uint32_t(1)); }); });
(void)({ Value t74436; t74436 = ({ const Value t74439 = ({ const Value t74437 = T6_40155; ({ const Value t74438[] = {q2_40184}; invoke(t74437, NM(75), SITE(46049), t74438, uint32_t(1)); }); }); if (t74439.none()) goto L74435; ({ const Value t74440[] = {listed({p_40183, Value(g_40186)})}; invoke(t74439, NM(2), SITE(46050), t74440, uint32_t(1)); }); }); L74435: t74436; });
}
}
}
}
}
}
for (Walk t74441(({ const Value t74442 = T6_40155; invoke(t74442, NM(1419), SITE(46051), nullptr, uint32_t(0)); })); t74441.next();) { Value l_40187 = t74441.now();
{
double g_40188 = num(add(({ const Value t74443 = global(NM(14), SITE(46052)); ({ Arr* t74444 = array(1); spread(t74444, ({ const Value t74445 = l_40187; ({ const Value t74446[] = {Value(function(w4709, "", 1, {}, 2))}; invoke(t74445, NM(16), SITE(46053), t74446, uint32_t(1)); }); })); const Value t74444r = invoke(t74443, NM(134), SITE(46054), t74444->a, uint32_t(t74444->n)); keep(t74444); t74444r; }); }), Value(0.8)));
for (Walk t74447(l_40187); t74447.next();) { Value e_40190 = t74447.now();
(void)({ const bool t74448 = less(element(e_40190, 1.0), Value(g_40188), 2); put(e_40190, Value(2.0), Value(t74448)); t74448; });
}
}
}

{ (void)f4710(free4_40154, T6_40155);
for (; ; ) {
{
Value best2_40195 = null;
for (Walk t74450(free4_40154); t74450.next();) { Value p2_40204 = t74450.now();
if (!truthy(get(p2_40204, NM(1336), SITE(46055)))) {
{
for (Walk t74451(({ const Value t74453 = T6_40155; ({ const Value t74454[] = {p2_40204}; invoke(t74453, NM(75), SITE(46056), t74454, uint32_t(1)); }); })); t74451.next();) { const Value t74452 = listOf(t74451.now()); Value q3_40205 = element(t74452, 0.0); Value g_40206 = element(t74452, 1.0);
if (truthy(get(q3_40205, NM(1336), SITE(46057)))) {
{
double k_40207 = ({ Value t74456 = add(g_40206, Value((f4706(p2_40204, q3_40205) * 0.002))); (num(t74456) - Jmin(0.05, (({ Value t74455 = element(get(q3_40205, NM(7), SITE(46058)), 2.0); (num(t74455) - num(element(get(q3_40205, NM(7), SITE(46059)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40195) || less(Value(k_40207), element(best2_40195, 0.0), 0))) {
(void)(best2_40195 = listed({Value(k_40207), p2_40204, q3_40205}));
}
}
}
}
}
}
}
if (!truthy(best2_40195)) {
break;
}
const Value t74457 = listOf(best2_40195); Value p_40196 = element(t74457, 1.0); Value q2_40197 = element(t74457, 2.0); Value D11_40198 = (truthy(get(p_40196, NM(103), SITE(46062))) ? get(get(p_40196, NM(103), SITE(46060)), NM(1084), SITE(46061)) : Value(0.0)); double y_40199 = (num(({ Value t74458 = element(get(p_40196, NM(7), SITE(46063)), 1.0); add(t74458, element(get(p_40196, NM(7), SITE(46064)), 3.0)); })) / 2.0); Value s2_40200 = get(q2_40197, NM(103), SITE(46065));
Value to2_40201 = undefined;
if (!truthy(s2_40200)) {
(void)(to2_40201 = Value(({ Value t74459 = get(get(q2_40197, NM(302), SITE(46066)), NM(129), SITE(46067)); (num(t74459) - (num(D11_40198) / 2.0)); })));
} else {
if (((equal(get(s2_40200, NM(83), SITE(46068)), TX(143)) || equal(get(s2_40200, NM(83), SITE(46069)), TX(2615))) || ({ Value t74460 = element(get(p_40196, NM(7), SITE(46070)), 1.0); less(t74460, Value((num(element(get(q2_40197, NM(7), SITE(46071)), 3.0)) - near14_40141)), 1); }))) {
(void)(to2_40201 = ({ Value t74461 = get(s2_40200, NM(129), SITE(46072)); add(t74461, Value(((num(get(s2_40200, NM(1084), SITE(46073))) - num(D11_40198)) / 2.0))); }));
} else {
{
Value face7_40208 = ({ const Value t74462[] = {s2_40200, ({ const Value t74463[] = {Value(y_40199), element(get(q2_40197, NM(7), SITE(46074)), 1.0), element(get(q2_40197, NM(7), SITE(46075)), 3.0)}; call(G.clamp4_264, undefined, t74463, uint32_t(3)); })}; call(G.lean2_4524, undefined, t74462, uint32_t(2)); });
(void)(to2_40201 = (truthy(({ const Value t74467 = D11_40198; !truthy(t74467) ? t74467 : Value(({ Value t74466 = ({ const Value t74464[] = {element(get(p_40196, NM(7), SITE(46076)), 0.0), element(get(p_40196, NM(7), SITE(46077)), 2.0), get(s2_40200, NM(321), SITE(46078)), get(s2_40200, NM(322), SITE(46079))}; call(G.cross4_4518, undefined, t74464, uint32_t(4)); }); less(t74466, Value((0.5 * ({ Value t74465 = element(get(p_40196, NM(7), SITE(46080)), 2.0); (num(t74465) - num(element(get(p_40196, NM(7), SITE(46081)), 0.0))); }))), 0); })); })) ? add(face7_40208, Value(0.07)) : Value((num(face7_40208) - (truthy(D11_40198) ? (num(D11_40198) - 0.02) : 0.1)))));
}
}
}
double by3_40202 = ({ Value t74468 = to2_40201; (num(t74468) - num(f4701(p_40196))); }); Value group8_40203 = ({ const Value t74469[] = {listed({p_40196})}; construct(global(NM(306), SITE(46082)), t74469, uint32_t(1)); });
for (Walk t74470(group8_40203); t74470.next();) { Value e_40209 = t74470.now();
for (Walk t74471(({ const Value t74473 = T6_40155; ({ const Value t74474[] = {e_40209}; invoke(t74473, NM(75), SITE(46083), t74474, uint32_t(1)); }); })); t74471.next();) { const Value t74472 = listOf(t74471.now()); Value o_40210 = element(t74472, 0.0);
if ((!truthy(get(o_40210, NM(1336), SITE(46084))) && (f4706(e_40209, o_40210) < 0.7))) {
(void)({ const Value t74475 = group8_40203; ({ const Value t74476[] = {o_40210}; invoke(t74475, NM(307), SITE(46085), t74476, uint32_t(1)); }); });
}
}
}
for (Walk t74477(group8_40203); t74477.next();) { Value e_40211 = t74477.now();
{
(void)({ const bool t74478 = true; set(e_40211, NM(1336), Value(t74478), SITE(46086)); t74478; });
if (truthy(get(e_40211, NM(103), SITE(46087)))) {
{
(void)({ const Value t74479 = get(e_40211, NM(103), SITE(46088)); const Value t74481 = get(t74479, NM(129), SITE(46089)); const Value t74482 = add(t74481, Value(by3_40202)); set(t74479, NM(129), t74482, SITE(46090)); t74482; });
}
} else {
{
(void)({ const Value t74483 = get(e_40211, NM(302), SITE(46091)); const Value t74485 = get(t74483, NM(129), SITE(46092)); const Value t74486 = add(t74485, Value(by3_40202)); set(t74483, NM(129), t74486, SITE(46093)); t74486; });
for (Walk t74487(get(get(e_40211, NM(302), SITE(46094)), NM(117), SITE(46095))); t74487.next();) { Value l_40212 = t74487.now();
(void)({ const Value t74488 = l_40212; const Value t74489 = Value(4.0); const Value t74490 = element(t74488, t74489); const Value t74491 = add(t74490, Value(by3_40202)); put(t74488, t74489, t74491); t74491; });
}
}
}
}
}
(void)f4710(free4_40154, T6_40155);
}
} }
for (Walk t74492(free4_40154); t74492.next();) { Value p_40213 = t74492.now();
if (truthy(({ const Value t74494 = ({ const bool t74493 = !truthy(get(p_40213, NM(1336), SITE(46096))); !t74493 ? Value(t74493) : get(p_40213, NM(103), SITE(46097)); }); !truthy(t74494) ? t74494 : Value(less(get(get(p_40213, NM(103), SITE(46098)), NM(368), SITE(46099)), Value(4.0), 1)); }))) {
(void)({ const bool t74495 = true; set(get(p_40213, NM(103), SITE(46100)), NM(1883), Value(t74495), SITE(46101)); t74495; });
}
}
for (Walk t74496(all6_40146); t74496.next();) { Value p_40214 = t74496.now();
if (truthy(get(p_40214, NM(302), SITE(46102)))) {
{
for (Walk t74497(all6_40146); t74497.next();) { Value q2_40215 = t74497.now();
if (truthy(({ const Value t74500 = ({ const Value t74499 = get(q2_40215, NM(103), SITE(46103)); !truthy(t74499) ? t74499 : Value(less(({ const Value t74498[] = {get(p_40214, NM(7), SITE(46104)), get(q2_40215, NM(7), SITE(46105))}; call(G.apartX_4545, undefined, t74498, uint32_t(2)); }), Value(near14_40141), 0)); }); !truthy(t74500) ? t74500 : Value((f4706(p_40214, q2_40215) < 1.0)); }))) {
for (Walk t74501(get(get(p_40214, NM(302), SITE(46106)), NM(117), SITE(46107))); t74501.next();) { Value l_40216 = t74501.now();
for (Walk t74502(listed({get(get(q2_40215, NM(103), SITE(46108)), NM(124), SITE(46109)), ({ Value t74504; t74504 = ({ const Value t74505 = get(get(q2_40215, NM(103), SITE(46110)), NM(491), SITE(46111)); if (t74505.none()) goto L74503; get(t74505, NM(124), SITE(46112)); }); L74503: t74504; })})); t74502.next();) { Value e_40217 = t74502.now();
{
if (!truthy(e_40217)) {
continue;
}
Value g_40218 = ({ const bool t74508 = equal(element(l_40216, 5.0), null); !t74508 ? Value(t74508) : ({ const Value t74506[] = {e_40217, Value((num(({ Value t74507 = element(l_40216, 1.0); add(t74507, element(l_40216, 3.0)); })) / 2.0))}; call(G.span5_4511, undefined, t74506, uint32_t(2)); }); });
if (truthy(g_40218)) {
{
if ((({ Value t74509 = element(l_40216, 0.0); less(t74509, element(g_40218, 1.0), 3); }) && (({ Value t74510 = element(l_40216, 0.0); (num(t74510) - num(element(g_40218, 1.0))); }) < near14_40141))) {
(void)({ const double t74511 = (num(element(g_40218, 1.0)) - 0.03); put(l_40216, Value(0.0), Value(t74511)); t74511; });
} else {
if ((({ Value t74512 = element(l_40216, 2.0); less(t74512, element(g_40218, 0.0), 2); }) && (({ Value t74513 = element(g_40218, 0.0); (num(t74513) - num(element(l_40216, 2.0))); }) < near14_40141))) {
(void)({ const Value t74514 = add(element(g_40218, 0.0), Value(0.03)); put(l_40216, Value(2.0), t74514); t74514; });
}
}
}
}
Value h4_40219 = ({ const Value t74515[] = {e_40217, ({ const Value t74516[] = {Value((num(({ Value t74517 = element(l_40216, 0.0); add(t74517, element(l_40216, 2.0)); })) / 2.0)), add(element(get(q2_40215, NM(7), SITE(46113)), 0.0), Value(0.02)), Value((num(element(get(q2_40215, NM(7), SITE(46114)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74516, uint32_t(3)); })}; call(G.span22_4512, undefined, t74515, uint32_t(2)); });
if (truthy(h4_40219)) {
{
if ((({ Value t74518 = element(l_40216, 1.0); less(t74518, element(h4_40219, 1.0), 3); }) && (({ Value t74519 = element(l_40216, 1.0); (num(t74519) - num(element(h4_40219, 1.0))); }) < near14_40141))) {
(void)({ const double t74520 = (num(element(h4_40219, 1.0)) - 0.05); put(l_40216, Value(1.0), Value(t74520)); t74520; });
} else {
if ((({ Value t74521 = element(l_40216, 3.0); less(t74521, element(h4_40219, 0.0), 2); }) && (({ Value t74522 = element(h4_40219, 0.0); (num(t74522) - num(element(l_40216, 3.0))); }) < near14_40141))) {
(void)({ const Value t74523 = add(element(h4_40219, 0.0), Value(0.05)); put(l_40216, Value(3.0), t74523); t74523; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t74528 = ({ const Value t74524 = global(NM(14), SITE(46115)); ({ Arr* t74525 = array(2); t74525->push(Value(0.0)); spread(t74525, ({ const Value t74526 = get(f3_40139, NM(117), SITE(46116)); ({ const Value t74527[] = {Value(function(w4712, "", 1, {}, 2))}; invoke(t74526, NM(16), SITE(46117), t74527, uint32_t(1)); }); })); const Value t74525r = invoke(t74524, NM(134), SITE(46118), t74525->a, uint32_t(t74525->n)); keep(t74525); t74525r; }); }); set(f3_40139, NM(1872), t74528, SITE(46119)); t74528; });
(void)({ const Value t74533 = ({ const Value t74529 = global(NM(14), SITE(46120)); ({ Arr* t74530 = array(2); t74530->push(Value(0.0)); spread(t74530, ({ const Value t74531 = get(f3_40139, NM(117), SITE(46121)); ({ const Value t74532[] = {Value(function(w4713, "", 1, {}, 2))}; invoke(t74531, NM(16), SITE(46122), t74532, uint32_t(1)); }); })); const Value t74530r = invoke(t74529, NM(130), SITE(46123), t74530->a, uint32_t(t74530->n)); keep(t74530); t74530r; }); }); set(f3_40139, NM(1873), t74533, SITE(46124)); t74533; });
return undefined;
}
// island 138717
Value f4766(Value f3_40572, Value at19_40573, Value t_40574, Value V5_40575) { Globals& G = *now_; 
double n3_40576 = 36.0; double cx_40577 = (num(({ Value t75069 = get(f3_40572, NM(321), SITE(46617)); add(t75069, get(f3_40572, NM(322), SITE(46618))); })) / 2.0); double cb_40578 = (num(({ Value t75070 = get(f3_40572, NM(1872), SITE(46619)); add(t75070, get(f3_40572, NM(1873), SITE(46620))); })) / 2.0); Value soil_40579 = ({ const Value t75071 = get(t_40574, NM(104), SITE(46621)); ({ const Value t75072[] = {Value(function(w4767, "", 2, {t_40574}, 2))}; invoke(t75071, NM(16), SITE(46622), t75072, uint32_t(1)); }); }); Value up6_40580 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40581 = listed({Value(0.0), Value(0.0)});
Value top3_40583 = f4768(11.0, 0.0, n3_40576, cx_40577, at19_40573, f3_40572, cb_40578); Value foot8_40584 = f4768(14.0, (-1.6), n3_40576, cx_40577, at19_40573, f3_40572, cb_40578); Value m3_40585 = ({ const Value t75073[] = {Value(cx_40577), Value(0.0), Value(cb_40578)}; call(at19_40573, undefined, t75073, uint32_t(3)); });
{ double e_40596 = 0.0;
for (; (e_40596 < n3_40576); (e_40596 = (e_40596 + 1.0))) {
{
double g_40597 = Jmod((e_40596 + 1.0), n3_40576);
for (Walk t75075(listed({m3_40585, element(top3_40583, e_40596), element(top3_40583, g_40597)})); t75075.next();) { Value p_40598 = t75075.now();
(void)({ const Value t75076 = V5_40575; ({ const Value t75077[] = {p_40598, no_40581, get(t_40574, NM(104), SITE(46623)), Value(G.PLAIN6_4539), up6_40580}; invoke(t75076, NM(691), SITE(46624), t75077, uint32_t(5)); }); });
}
for (Walk t75078(listed({element(top3_40583, e_40596), element(foot8_40584, e_40596), element(foot8_40584, g_40597), element(top3_40583, e_40596), element(foot8_40584, g_40597), element(top3_40583, g_40597)})); t75078.next();) { Value p_40599 = t75078.now();
(void)({ const Value t75079 = V5_40575; ({ const Value t75080[] = {p_40599, no_40581, soil_40579, Value(G.PLAIN6_4539), up6_40580}; invoke(t75079, NM(691), SITE(46625), t75080, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// bone2 139005
Value f4790(Value l_40731, double T6_40732, Value col_40733, Value tone3_40723, double w_40726, Value c2_40720) { Globals& G = *now_; 
for (Walk t75467(listed({listed({({ const Value t75469[] = {G.DARK10_4569}; call(tone3_40723, undefined, t75469, uint32_t(1)); }), Value((T6_40732 + (w_40726 * 1.6)))}), listed({col_40733, Value(T6_40732)})})); t75467.next();) { const Value t75468 = listOf(t75467.now()); Value a2_40734 = element(t75468, 0.0); Value b_40735 = element(t75468, 1.0);
{
(void)({ const Value t75470 = a2_40734; set(c2_40720, NM(289), t75470, SITE(46956)); t75470; });
(void)({ const Value t75471 = b_40735; set(c2_40720, NM(290), t75471, SITE(46957)); t75471; });
(void)({ const Value t75472 = c2_40720; invoke(t75472, NM(119), SITE(46958), nullptr, uint32_t(0)); });
(void)({ const Value t75473 = l_40731; ({ const Value t75474[] = {Value(function(w4791, "", 2, {c2_40720}, 2))}; invoke(t75473, NM(21), SITE(46959), t75474, uint32_t(1)); }); });
(void)({ const Value t75475 = c2_40720; invoke(t75475, NM(291), SITE(46960), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aside4 139531
Value f4808(Value c2_40870, Value V5_40871, Value F6_40872, Value week2_40873) { Globals& G = *now_; 
Value key7_40874 = add(F6_40872, week2_40873);
Value l_40875 = ({ const Value t75722 = G.kept13_4598; ({ const Value t75723[] = {key7_40874}; invoke(t75722, NM(75), SITE(47129), t75723, uint32_t(1)); }); });
if (!truthy(l_40875)) {
{
if (less(get(G.kept13_4598, NM(111), SITE(47130)), Value(6.0), 1)) {
(void)({ const Value t75724 = G.kept13_4598; invoke(t75724, NM(478), SITE(47131), nullptr, uint32_t(0)); });
}
(void)(l_40875 = Value(array()));
for (Walk t75725(f4797(made(SHAPE(718), {F6_40872}), week2_40873)); t75725.next();) { Value q2_40876 = t75725.now();
{
Value K2_40877 = ({ const Value t75726[] = {Value(std::floor(({ Value t75727 = add(get(q2_40876, NM(481), SITE(47132)), Value(5.0)); (num(t75727) / G.G13_4390); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4400, t75726, uint32_t(3)); });
(void)({ const Value t75728 = q2_40876; ({ const Value t75729[] = {K2_40877, q2_40876}; invoke(t75728, NM(691), SITE(47133), t75729, uint32_t(2)); }); });
(void)({ const Value t75730 = get(K2_40877, NM(116), SITE(47134)); ({ const Value t75731[] = {Value(function(w4809, "", 2, {}, 2))}; invoke(t75730, NM(21), SITE(47135), t75731, uint32_t(1)); }); });
(void)({ const Value t75732 = l_40875; ({ const Value t75733[] = {made(SHAPE(720), {get(q2_40876, NM(481), SITE(47136)), get(q2_40876, NM(473), SITE(47137)), ({ const Value t75734 = get(K2_40877, NM(116), SITE(47138)); ({ const Value t75735[] = {Value(function(w4810, "", 2, {}, 2))}; invoke(t75734, NM(78), SITE(47139), t75735, uint32_t(1)); }); })})}; invoke(t75732, NM(2), SITE(47140), t75733, uint32_t(1)); }); });
}
}
(void)({ const Value t75736 = l_40875; ({ const Value t75737[] = {Value(function(w4811, "", 2, {}, 2))}; invoke(t75736, NM(78), SITE(47141), t75737, uint32_t(1)); }); });
(void)({ const Value t75738 = G.kept13_4598; ({ const Value t75739[] = {key7_40874, l_40875}; invoke(t75738, NM(76), SITE(47142), t75739, uint32_t(2)); }); });
}
}
for (Walk t75740(l_40875); t75740.next();) { Value q2_40884 = t75740.now();
{
Value x02_40885 = ({ const Value t75741 = V5_40871; ({ const Value t75742[] = {get(q2_40884, NM(481), SITE(47143))}; invoke(t75741, NM(481), SITE(47144), t75742, uint32_t(1)); }); });
if ((less(x02_40885, add(get(V5_40871, NM(526), SITE(47145)), Value(20.0)), 1) || less(x02_40885, Value(({ Value t75743 = get(V5_40871, NM(12), SITE(47146)); (num(t75743) - (9.0 * num(get(V5_40871, NM(302), SITE(47147))))); })), 0))) {
continue;
}

Value col_40889 = TX(2);
for (Walk t75744(get(q2_40884, NM(116), SITE(47148))); t75744.next();) { Value f3_40895 = t75744.now();
{
Value p_40896 = get(f3_40895, NM(124), SITE(47149)); Value k_40897 = ({ const Value t75745 = V5_40871; ({ const Value t75746[] = {get(f3_40895, NM(186), SITE(47150)), Value((less(get(q2_40884, NM(473), SITE(47151)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75745, NM(372), SITE(47152), t75746, uint32_t(2)); }); });
if (!equal(k_40897, col_40889)) {
{
if (truthy(col_40889)) {
(void)({ const Value t75747 = c2_40870; invoke(t75747, NM(204), SITE(47153), nullptr, uint32_t(0)); });
}
(void)({ const Value t75748 = (col_40889 = k_40897); set(c2_40870, NM(27), t75748, SITE(47154)); t75748; });
(void)({ const Value t75749 = c2_40870; invoke(t75749, NM(119), SITE(47155), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40895, NM(171), SITE(47156)))) {
{
double r4_40898 = ({ double t75752 = ({ double t75751 = (({ Value t75750 = element(element(p_40896, 1.0), 0.0); (num(t75750) - num(element(element(p_40896, 0.0), 0.0))); }) / 2.0); (t75751 * num(get(V5_40871, NM(302), SITE(47157)))); }); (t75752 * f4812(get(f3_40895, NM(473), SITE(47158)))); }); Value x_40899 = ({ double t75754 = (num(({ Value t75753 = element(element(p_40896, 0.0), 0.0); add(t75753, element(element(p_40896, 1.0), 0.0)); })) / 2.0); f4814(Value(t75754), get(f3_40895, NM(473), SITE(47159)), V5_40871, q2_40884); }); double y_40900 = ({ double t75756 = (num(({ Value t75755 = element(element(p_40896, 0.0), 1.0); add(t75755, element(element(p_40896, 2.0), 1.0)); })) / 2.0); f4813(Value(t75756), get(f3_40895, NM(473), SITE(47160)), V5_40871); });
(void)({ const Value t75757 = c2_40870; ({ const Value t75758[] = {add(x_40899, Value(r4_40898)), Value(y_40900)}; invoke(t75757, NM(326), SITE(47161), t75758, uint32_t(2)); }); });
(void)({ const Value t75759 = c2_40870; ({ const Value t75760[] = {x_40899, Value(y_40900), Value(r4_40898), Value(0.0), Value((M_PI * 2.0))}; invoke(t75759, NM(275), SITE(47162), t75760, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75761 = p_40896; ({ const Value t75762[] = {Value(function(w4815, "", 2, {c2_40870, V5_40871, q2_40884}, 2))}; invoke(t75761, NM(21), SITE(47163), t75762, uint32_t(1)); }); });
(void)({ const Value t75763 = c2_40870; invoke(t75763, NM(277), SITE(47164), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40889)) {
(void)({ const Value t75764 = c2_40870; invoke(t75764, NM(204), SITE(47165), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// paint4 140239
Value f4881(Value c2_41325, Value L5_41318) { 
return ({ const Value t76668 = (truthy(L5_41318) ? ({ const Value t76666 = L5_41318; ({ const Value t76667[] = {c2_41325}; invoke(t76666, NM(193), SITE(47657), t76667, uint32_t(1)); }); }) : c2_41325); ({ const Value t76669[] = {Value(function(w4882, "", 1, {}, 2))}; invoke(t76668, NM(16), SITE(47658), t76669, uint32_t(1)); }); });
}
// function 140979
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value k_42089 = c.fn->held_()[0]; const Value mid6_42080 = c.fn->held_()[1]; const double at0_42082 = num(c.fn->held_()[2]); const Value side8_42072 = c.fn->held_()[3]; const double z_42071 = num(c.fn->held_()[4]);  const Value t77738 = listOf(c[0]); Value p_42093 = element(t77738, 0.0); Value u_42094 = element(t77738, 1.0); Value v_42095 = element(t77738, 2.0); 
return listed({(equal(k_42089, Value(1.0)) ? p_42093 : ({ const Value t77739 = p_42093; ({ const Value t77740[] = {Value(function(w4999, "", 2, {mid6_42080, k_42089}, 2))}; invoke(t77739, NM(16), SITE(48346), t77740, uint32_t(1)); }); })), listed({({ const Value t77741[] = {Value(at0_42082), u_42094, k_42089}; call(G.mix3_265, undefined, t77741, uint32_t(3)); }), ({ const Value t77742[] = {Value((num(side8_42072) * z_42071)), v_42095, k_42089}; call(G.mix3_265, undefined, t77742, uint32_t(3)); })})});
}
// weld 144182
Value w5024(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42214 = c[0]; const Value t77832 = c[1]; needObject(t77832); Value own9_42215 = get(t77832, NM(459), SITE(48389)); Value S44_42216 = get(t77832, NM(863), SITE(48390)); Value high4_42217 = get(t77832, NM(227), SITE(48391)); Value A3_42218 = get(t77832, NM(271), SITE(48392)); Value ends4_42219 = get(t77832, NM(225), SITE(48393)); Value len3_42220 = get(t77832, NM(85), SITE(48394)); Value base11_42221 = get(t77832, NM(456), SITE(48395)); Value belt2_42222 = get(t77832, NM(138), SITE(48396)); Value body3_42223 = get(t77832, NM(6), SITE(48397)); Value trim2_42224 = get(t77832, NM(328), SITE(48398)); Value two11_42225 = get(t77832, NM(736), SITE(48399)); Value edge8_42226 = get(t77832, NM(452), SITE(48400)); Value first4_42227 = get(t77832, NM(177), SITE(48401)); Value last4_42228 = get(t77832, NM(1294), SITE(48402)); Value pipe6_42229 = get(t77832, NM(153), SITE(48403)); Value cuts2_42230 = get(t77832, NM(1480), SITE(48404)); Value joints_42231 = get(t77832, NM(1943), SITE(48405)); Value low9_42232 = get(t77832, NM(433), SITE(48406)); 
Value im_42233 = ({ const Value t77833 = c2_42214; ({ const Value t77834[] = {Value(0.0), Value(0.0), S44_42216, high4_42217}; invoke(t77833, NM(242), SITE(48407), t77834, uint32_t(4)); }); }); Value D11_42234 = get(im_42233, NM(235), SITE(48408)); Value body__42239 = f5028(body3_42223); Value trim__42240 = ({ const Value t77835 = trim2_42224; !truthy(t77835) ? t77835 : f5028(trim2_42224); });



if (truthy(low9_42232)) {
{ double X_42298 = Jmax(0.0, std::floor(num(f5026(Value(0.0), A3_42218))));
for (; ({ double t77837 = X_42298; less(Value(t77837), f5026(Value(48.0), A3_42218), 0); }); (X_42298 = (X_42298 + 1.0))) {
{
Value b_42299 = ({ const Value t77838[] = {Value(({ double t77840 = ({ double t77839 = X_42298; (t77839 - num(get(A3_42218, NM(7), SITE(48409)))); }); (t77840 / num(get(A3_42218, NM(152), SITE(48410)))); }))}; call(low9_42232, undefined, t77838, uint32_t(1)); });
if (equal(b_42299, null)) {
continue;
}
double q2_42300 = ({ double t77841 = X_42298; f5025(Value(t77841), f5027(add(b_42299, Value(1.6)), A3_42218), high4_42217, S44_42216); });
if (less(element(D11_42234, (q2_42300 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42301 = std::ceil(f5027(add(b_42299, Value(1.0)), A3_42218));
for (; ({ double t77843 = Y_42301; (t77843 < Jmin(num(high4_42217), f5027(Value((num(base11_42221) - 3.0)), A3_42218))); }); (Y_42301 = (Y_42301 + 1.0))) {
{
double i_42302 = (({ double t77844 = (Y_42301 * num(S44_42216)); (t77844 + X_42298); }) * 4.0);
(void)({ const Value t77845 = element(D11_42234, q2_42300); put(D11_42234, Value(i_42302), t77845); t77845; });
(void)({ const Value t77846 = element(D11_42234, (q2_42300 + 1.0)); put(D11_42234, Value((i_42302 + 1.0)), t77846); t77846; });
(void)({ const Value t77847 = element(D11_42234, (q2_42300 + 2.0)); put(D11_42234, Value((i_42302 + 2.0)), t77847); t77847; });
(void)({ const double t77848 = 255.0; put(D11_42234, Value((i_42302 + 3.0)), Value(t77848)); t77848; });
}
} }
}
} }
}
for (Walk t77849(cuts2_42230); t77849.next();) { const Value t77850 = listOf(t77849.now()); Value z0_42303 = element(t77850, 0.0); Value z1_42304 = element(t77850, 1.0); Value y02_42305 = element(t77850, 2.0); Value y12_42306 = element(t77850, 3.0);
{
Value a2_42308 = f5038(z0_42303, (-1.0), y02_42305, y12_42306, trim__42240, two11_42225, body__42239, D11_42234, A3_42218, high4_42217, S44_42216); Value b_42309 = f5038(z1_42304, 1.0, y02_42305, y12_42306, trim__42240, two11_42225, body__42239, D11_42234, A3_42218, high4_42217, S44_42216);
if ((!truthy(a2_42308) && !truthy(b_42309))) {
continue;
}
{ double Y_42319 = std::ceil(f5027(y12_42306, A3_42218));
for (; ({ double t77852 = Y_42319; (t77852 < f5027(y02_42305, A3_42218)); }); (Y_42319 = (Y_42319 + 1.0))) {
{
Value n3_42320 = ({ const Value t77853[] = {Value(Jround(((({ double t77855 = ({ Value t77854 = get(A3_42218, NM(8), SITE(48411)); (num(t77854) - Y_42319); }); (t77855 / num(get(A3_42218, NM(152), SITE(48412)))); }) - num(y02_42305)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42306) - num(y02_42305)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77853, uint32_t(3)); }); double X0_42321 = Jround(num(f5026(z0_42303, A3_42218))); double X1_42322 = Jround(num(f5026(z1_42304, A3_42218)));
{ double X_42323 = X0_42321;
for (; (X_42323 <= X1_42322); (X_42323 = (X_42323 + 1.0))) {
{
double i_42324 = (({ double t77857 = (Y_42319 * num(S44_42216)); (t77857 + X_42323); }) * 4.0); double u_42325 = ((X_42323 - X0_42321) / (X1_42322 - X0_42321));
if (less(element(D11_42234, (i_42324 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42326 = 0.0;
for (; (e_42326 < 3.0); (e_42326 = (e_42326 + 1.0))) {
(void)({ double t77865 = (i_42324 + e_42326); ({ const Value t77864 = ({ const Value t77859[] = {element(({ Value t77861 = ({ const Value t77860 = a2_42308; truthy(t77860) ? t77860 : b_42309; }); element(t77861, e_42326); }), n3_42320), element(({ Value t77863 = ({ const Value t77862 = b_42309; truthy(t77862) ? t77862 : a2_42308; }); element(t77863, e_42326); }), n3_42320), Value(u_42325)}; call(G.mix3_265, undefined, t77859, uint32_t(3)); }); put(D11_42234, Value(t77865), t77864); t77864; }); });
} }
(void)({ const double t77866 = 255.0; put(D11_42234, Value((i_42324 + 3.0)), Value(t77866)); t77866; });
}
} }
}
} }
}
}
{ Value y_42327 = base11_42221;
for (; ({ Value t77869 = y_42327; less(t77869, add(belt2_42222, Value((truthy(own9_42215) ? 60.0 : 0.0))), 0); }); (void)(y_42327 = ({ Value t77867 = y_42327; add(t77867, Value((1.0 / num(get(A3_42218, NM(152), SITE(48413)))))); }))) {
{
Value a2_42328 = ({ const Value t77870[] = {y_42327}; call(first4_42227, undefined, t77870, uint32_t(1)); }); Value b_42329 = ({ const Value t77871[] = {y_42327}; call(last4_42228, undefined, t77871, uint32_t(1)); });
if (equal(a2_42328, null)) {
continue;
}
Value z0_42330 = (({ Value t77873 = y_42327; less(t77873, element(pipe6_42229, 1.0), 0); }) ? Value(({ Value t77872 = add(a2_42328, Value(2.0)); Jmax(num(t77872), num(add(element(pipe6_42229, 0.0), Value(1.0)))); })) : add(a2_42328, Value(2.0)));
(void)({ Value t77875 = y_42327; f5031((-1.0), z0_42330, t77875, ({ Value t77874 = f5026(z0_42330, A3_42218); f5025(t77874, f5027(y_42327, A3_42218), high4_42217, S44_42216); }), D11_42234, high4_42217, S44_42216, A3_42218); });
(void)({ double t77877 = (num(b_42329) - 2.0); Value t77878 = add(len3_42220, Value(1.0)); Value t77879 = y_42327; f5031(t77877, t77878, t77879, ({ Value t77876 = f5026(Value((num(b_42329) - 2.0)), A3_42218); f5025(t77876, f5027(y_42327, A3_42218), high4_42217, S44_42216); }), D11_42234, high4_42217, S44_42216, A3_42218); });
}
} }
Value one11_42246 = listed({Value(0.0)});
for (Walk t77880(ends4_42219); t77880.next();) { Value q2_42344 = t77880.now();
{
double N8_42345 = std::floor((num(get(edge8_42226, NM(227), SITE(48414))) - num(base11_42221))); Value l_42346 = Value(array());
{ double n3_42355 = 0.0;
for (; (n3_42355 < N8_42345); (n3_42355 = (n3_42355 + 1.0))) {
{
Value y_42356 = add(add(base11_42221, Value(n3_42355)), Value(0.5)); Value z_42357 = ({ const Value t77882 = q2_42344; ({ const Value t77883[] = {y_42356}; invoke(t77882, NM(725), SITE(48415), t77883, uint32_t(1)); }); }); Value x_42358 = ({ const Value t77884 = q2_42344; ({ const Value t77885[] = {y_42356}; invoke(t77884, NM(62), SITE(48416), t77885, uint32_t(1)); }); }); Value p_42359 = f5029(y_42356, trim__42240, two11_42225, body__42239); Value r4_42360 = Value(array()); Value s2_42361 = Value(array());
{ double d2_42364 = 1.0;
for (; (d2_42364 < 6.0); (void)(d2_42364 = (d2_42364 + 0.5))) {
{
(void)({ const Value t77887 = r4_42360; ({ const Value t77888[] = {Value(({ Value t77892 = ({ Value t77890 = element(get(q2_42344, NM(7), SITE(48417)), 0.0); add(t77890, Value(({ double t77889 = (num(x_42358) - d2_42364); (t77889 * num(get(q2_42344, NM(152), SITE(48418)))); }))); }); f5025(t77892, ({ Value t77891 = get(q2_42344, NM(8), SITE(48419)); (num(t77891) - (num(y_42356) * num(get(q2_42344, NM(152), SITE(48420))))); }), high4_42217, S44_42216); }))}; invoke(t77887, NM(2), SITE(48421), t77888, uint32_t(1)); }); });
(void)({ const Value t77893 = s2_42361; ({ const Value t77894[] = {Value(({ Value t77896 = f5026(add(z_42357, Value(({ Value t77895 = get(q2_42344, NM(370), SITE(48422)); (num(t77895) * d2_42364); }))), A3_42218); f5025(t77896, f5027(y_42356, A3_42218), high4_42217, S44_42216); }))}; invoke(t77893, NM(2), SITE(48423), t77894, uint32_t(1)); }); });
}
} }
Value a2_42362 = f5032(r4_42360, p_42359, undefined, D11_42234); Value b_42363 = f5032(s2_42361, p_42359, undefined, D11_42234);
(void)({ const Value t77897 = l_42346; ({ const Value t77898[] = {(truthy(({ const Value t77901 = a2_42362; !truthy(t77901) ? t77901 : b_42363; })) ? ({ const Value t77899 = a2_42362; ({ const Value t77900[] = {Value(function(w5043, "", 2, {b_42363}, 2))}; invoke(t77899, NM(16), SITE(48424), t77900, uint32_t(1)); }); }) : null)}; invoke(t77897, NM(2), SITE(48425), t77898, uint32_t(1)); }); });
}
} }
Value d_42347 = f5033(l_42346, 4.0);
if (!truthy(d_42347)) {
continue;
}
double near14_42348 = 20.0; double far8_42349 = 30.0; Value W22_42350 = ({ const Value t77902[] = {Value(257.0)}; construct(global(NM(213), SITE(48426)), t77902, uint32_t(1)); });
{ double i_42368 = 0.0;
for (; (i_42368 < 257.0); (i_42368 = (i_42368 + 1.0))) {
(void)({ double t77906 = i_42368; ({ const double t77905 = (0.5 * num(({ const Value t77904[] = {Value((i_42368 / 256.0))}; call(G.soft8_4759, undefined, t77904, uint32_t(1)); }))); put(W22_42350, Value(t77906), Value(t77905)); t77905; }); });
} }
Value more8_42353 = ({ const Value t77907 = get(q2_42344, NM(7), SITE(48427)); ({ const Value t77908[] = {Value(function(w5046, "", 1, {q2_42344}, 2))}; invoke(t77907, NM(16), SITE(48428), t77908, uint32_t(1)); }); });
{ double Y_42371 = std::ceil(({ Value t77911 = get(q2_42344, NM(8), SITE(48429)); (num(t77911) - ({ Value t77910 = add(base11_42221, Value(N8_42345)); (num(t77910) * num(get(q2_42344, NM(152), SITE(48430)))); })); }));
for (; ({ double t77913 = Y_42371; (t77913 < ({ Value t77912 = get(q2_42344, NM(8), SITE(48431)); (num(t77912) - (num(base11_42221) * num(get(q2_42344, NM(152), SITE(48432))))); })); }); (Y_42371 = (Y_42371 + 1.0))) {
{
double y_42372 = ({ double t77915 = ({ Value t77914 = get(q2_42344, NM(8), SITE(48433)); (num(t77914) - Y_42371); }); (t77915 / num(get(q2_42344, NM(152), SITE(48434)))); }); Value n3_42373 = ({ const Value t77916[] = {Value(std::floor((y_42372 - num(base11_42221)))), Value(0.0), Value((N8_42345 - 1.0))}; call(G.clamp4_264, undefined, t77916, uint32_t(3)); });
if (!f5044(n3_42373, d_42347)) {
continue;
}
Value x_42374 = ({ const Value t77917 = q2_42344; ({ const Value t77918[] = {Value(y_42372)}; invoke(t77917, NM(62), SITE(48435), t77918, uint32_t(1)); }); }); Value p_42375 = f5029(Value(y_42372), trim__42240, two11_42225, body__42239); double a2_42376 = Jmax(0.0, ({ double t77919 = (num(x_42374) - near14_42348); (t77919 * num(get(q2_42344, NM(152), SITE(48436)))); })); double b_42377 = ({ Value t77920 = add(x_42374, Value(4.0)); (num(t77920) * num(get(q2_42344, NM(152), SITE(48437)))); });
for (Walk t77921(listed({Value(1.0), Value((-1.0))})); t77921.next();) { Value s2_42378 = t77921.now();
{ double v_42379 = std::floor(a2_42376);
for (; (v_42379 < b_42377); (v_42379 = (v_42379 + 1.0))) {
{
double X_42380 = Jround(num(({ Value t77923 = element(get(q2_42344, NM(7), SITE(48438)), 0.0); add(t77923, Value((num(s2_42378) * v_42379))); })));
if (({ double t77924 = std::fabs((X_42380 - num(element(get(q2_42344, NM(7), SITE(48439)), 0.0)))); (t77924 >= (num(get(q2_42344, NM(295), SITE(48440))) - 1.0)); })) {
break;
}
(void)({ double t77926 = (((Y_42371 * num(S44_42216)) + X_42380) * 4.0); Value t77927 = f5045(((num(x_42374) - ({ double t77925 = v_42379; (t77925 / num(get(q2_42344, NM(152), SITE(48441)))); })) / near14_42348), W22_42350); f5042(t77926, t77927, d_42347, n3_42373, p_42375, more8_42353, (less(Value(y_42372), add(belt2_42222, Value(3.0)), 1) ? 0.5 : 0.16), one11_42246, D11_42234); });
}
} }
}
}
} }
Value neg_42354 = ({ const Value t77928 = d_42347; ({ const Value t77929[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t77928, NM(16), SITE(48442), t77929, uint32_t(1)); }); });
{ double Y_42383 = std::ceil(f5027(add(base11_42221, Value(N8_42345)), A3_42218));
for (; ({ double t77931 = Y_42383; (t77931 < f5027(base11_42221, A3_42218)); }); (Y_42383 = (Y_42383 + 1.0))) {
{
double y_42384 = ({ double t77933 = ({ Value t77932 = get(A3_42218, NM(8), SITE(48443)); (num(t77932) - Y_42383); }); (t77933 / num(get(A3_42218, NM(152), SITE(48444)))); }); Value n3_42385 = ({ const Value t77934[] = {Value(std::floor((y_42384 - num(base11_42221)))), Value(0.0), Value((N8_42345 - 1.0))}; call(G.clamp4_264, undefined, t77934, uint32_t(3)); });
if (!f5044(n3_42385, d_42347)) {
continue;
}
Value z_42386 = ({ const Value t77935 = q2_42344; ({ const Value t77936[] = {Value(y_42384)}; invoke(t77935, NM(725), SITE(48445), t77936, uint32_t(1)); }); }); Value p_42387 = f5029(Value(y_42384), trim__42240, two11_42225, body__42239); Value a2_42388 = f5026(Value((less(get(q2_42344, NM(370), SITE(48446)), Value(0.0), 1) ? (num(z_42386) - 4.0) : (num(z_42386) - far8_42349))), A3_42218); Value b_42389 = f5026((less(get(q2_42344, NM(370), SITE(48447)), Value(0.0), 1) ? add(z_42386, Value(far8_42349)) : add(z_42386, Value(4.0))), A3_42218);
{ double X_42390 = Jmax(0.0, std::floor(num(a2_42388)));
for (; (X_42390 < Jmin(num(S44_42216), num(b_42389))); (X_42390 = (X_42390 + 1.0))) {
(void)({ double t77942 = (({ double t77938 = (Y_42383 * num(S44_42216)); (t77938 + X_42390); }) * 4.0); Value t77943 = f5045((({ double t77941 = (({ double t77940 = ({ double t77939 = X_42390; (t77939 - num(get(A3_42218, NM(7), SITE(48448)))); }); (t77940 / num(get(A3_42218, NM(152), SITE(48449)))); }) - num(z_42386)); (t77941 * num(get(q2_42344, NM(370), SITE(48450)))); }) / far8_42349), W22_42350); f5042(t77942, t77943, neg_42354, n3_42385, p_42387, one11_42246, (less(Value(y_42384), add(belt2_42222, Value(3.0)), 1) ? 0.5 : 0.16), one11_42246, D11_42234); });
} }
}
} }
}
}
{
double N8_42391 = std::floor(num(len3_42220)); Value l_42392 = Value(array()); Value h4_42393 = Value(array());
{ double n3_42396 = 0.0;
for (; (n3_42396 < N8_42391); (n3_42396 = (n3_42396 + 1.0))) {
{
Value y_42397 = ({ const Value t77945[] = {Value((n3_42396 + 0.5))}; call(edge8_42226, undefined, t77945, uint32_t(1)); });
(void)({ const Value t77946 = h4_42393; ({ const Value t77947[] = {y_42397}; invoke(t77946, NM(2), SITE(48451), t77947, uint32_t(1)); }); });
if (equal(y_42397, null)) {
{
(void)({ const Value t77948 = l_42392; ({ const Value t77949[] = {null}; invoke(t77948, NM(2), SITE(48452), t77949, uint32_t(1)); }); });
continue;
}
}
Value s2_42398 = Value(array());
{ double d2_42400 = 0.5;
for (; (d2_42400 < 5.0); (void)(d2_42400 = (d2_42400 + 0.5))) {
(void)({ const Value t77951 = s2_42398; ({ const Value t77952[] = {Value(({ Value t77953 = f5026(Value((n3_42396 + 0.5)), A3_42218); f5025(t77953, f5027(Value((num(y_42397) - d2_42400)), A3_42218), high4_42217, S44_42216); }))}; invoke(t77951, NM(2), SITE(48453), t77952, uint32_t(1)); }); });
} }
Value m3_42399 = f5032(s2_42398, f5029(y_42397, trim__42240, two11_42225, body__42239), undefined, D11_42234);
(void)({ const Value t77954 = l_42392; ({ const Value t77955[] = {({ const Value t77958 = m3_42399; !truthy(t77958) ? t77958 : ({ const Value t77956 = m3_42399; ({ const Value t77957[] = {Value(function(w5049, "", 2, {y_42397, trim__42240, two11_42225, body__42239}, 2))}; invoke(t77956, NM(16), SITE(48454), t77957, uint32_t(1)); }); }); })}; invoke(t77954, NM(2), SITE(48455), t77955, uint32_t(1)); }); });
}
} }
Value d_42394 = f5033(l_42392, 5.0); Value on14_42395 = ({ const Value t77959[] = {({ const Value t77960 = h4_42393; ({ const Value t77961[] = {Value(function(w5050, "", 1, {}, 2))}; invoke(t77960, NM(16), SITE(48456), t77961, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4760, undefined, t77959, uint32_t(2)); });
if (truthy(d_42394)) {
{ double X_42404 = Jmax(0.0, std::ceil(num(f5026(Value(0.0), A3_42218))));
for (; ({ double t77963 = X_42404; (t77963 < Jmin(num(S44_42216), num(f5026(Value(N8_42391), A3_42218)))); }); (X_42404 = (X_42404 + 1.0))) {
{
Value n3_42405 = ({ const Value t77964[] = {Value(std::floor(({ double t77966 = ({ double t77965 = X_42404; (t77965 - num(get(A3_42218, NM(7), SITE(48457)))); }); (t77966 / num(get(A3_42218, NM(152), SITE(48458)))); }))), Value(0.0), Value((N8_42391 - 1.0))}; call(G.clamp4_264, undefined, t77964, uint32_t(3)); }); Value y_42406 = element(h4_42393, n3_42405);
if (equal(y_42406, null)) {
continue;
}
Value p_42407 = f5029(y_42406, trim__42240, two11_42225, body__42239); Value w_42408 = ({ const Value t77967[] = {Value(((num(element(on14_42395, n3_42405)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77967, uint32_t(1)); });
{ double Y_42409 = std::floor(f5027(add(y_42406, Value(4.0)), A3_42218));
for (; ({ double t77969 = Y_42409; (t77969 < f5027(Value((num(y_42406) - 11.0)), A3_42218)); }); (Y_42409 = (Y_42409 + 1.0))) {
(void)({ double t77974 = (({ double t77970 = (Y_42409 * num(S44_42216)); (t77970 + X_42404); }) * 4.0); f5042(t77974, Value((num(w_42408) * num(({ const Value t77971[] = {Value(((num(y_42406) - ({ double t77973 = ({ Value t77972 = get(A3_42218, NM(8), SITE(48459)); (num(t77972) - Y_42409); }); (t77973 / num(get(A3_42218, NM(152), SITE(48460)))); })) / 11.0))}; call(G.soft8_4759, undefined, t77971, uint32_t(1)); })))), d_42394, n3_42405, p_42407, undefined, MISSING, one11_42246, D11_42234); });
} }
}
} }
}
}
if (truthy(({ const Value t77975 = own9_42215; !truthy(t77975) ? t77975 : Value(less(element(f5029(add(belt2_42222, Value(9.0)), trim__42240, two11_42225, body__42239), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42410 = element(ends4_42219, 0.0); Value more8_42411 = ({ const Value t77976 = get(q2_42410, NM(7), SITE(48461)); ({ const Value t77977[] = {Value(function(w5051, "", 1, {q2_42410}, 2))}; invoke(t77976, NM(16), SITE(48462), t77977, uint32_t(1)); }); }); double half6_42412 = ({ double t77981 = (num(get(q2_42410, NM(295), SITE(48463))) - 2.0); Jmin(t77981, ({ Value t77980 = ({ const Value t77978 = q2_42410; ({ const Value t77979[] = {belt2_42222}; invoke(t77978, NM(62), SITE(48464), t77979, uint32_t(1)); }); }); (num(t77980) * num(get(q2_42410, NM(152), SITE(48465)))); })); });
{ double Y_42414 = std::floor(({ Value t77984 = get(q2_42410, NM(8), SITE(48466)); (num(t77984) - ({ Value t77983 = add(get(edge8_42226, NM(227), SITE(48467)), Value(16.0)); (num(t77983) * num(get(q2_42410, NM(152), SITE(48468)))); })); }));
for (; ({ double t77987 = Y_42414; (t77987 < ({ Value t77986 = get(q2_42410, NM(8), SITE(48469)); (num(t77986) - ({ Value t77985 = add(belt2_42222, Value(1.0)); (num(t77985) * num(get(q2_42410, NM(152), SITE(48470)))); })); })); }); (Y_42414 = (Y_42414 + 1.0))) {
{
double y_42415 = ({ double t77989 = ({ Value t77988 = get(q2_42410, NM(8), SITE(48471)); (num(t77988) - Y_42414); }); (t77989 / num(get(q2_42410, NM(152), SITE(48472)))); }); Value p_42416 = f5029(Value(y_42415), trim__42240, two11_42225, body__42239); double w_42417 = (0.9 * num(({ const Value t77990[] = {Value((((y_42415 - num(belt2_42222)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77990, uint32_t(1)); })));
{ double X_42418 = std::ceil((-half6_42412));
for (; (X_42418 < half6_42412); (X_42418 = (X_42418 + 1.0))) {
{
double i_42419 = (({ double t77993 = (Y_42414 * num(S44_42216)); (t77993 + Jround(num(({ Value t77992 = element(get(q2_42410, NM(7), SITE(48473)), 0.0); add(t77992, Value(X_42418)); })))); }) * 4.0); double k_42420 = (f5030(Value(i_42419), p_42416, Value(0.6), D11_42234) * w_42417);
if ((k_42420 > 0.01)) {
{ double e_42421 = 0.0;
for (; (e_42421 < 3.0); (e_42421 = (e_42421 + 1.0))) {
{
double d_42422 = (({ Value t77995 = element(p_42416, e_42421); (num(t77995) - num(element(D11_42234, (i_42419 + e_42421)))); }) * k_42420);
for (Walk t77996(more8_42411); t77996.next();) { Value o_42423 = t77996.now();
(void)({ const Value t77997 = D11_42234; const Value t77998 = ({ Value t78001 = add(Value(i_42419), o_42423); add(t78001, Value(e_42421)); }); const Value t77999 = element(t77997, t77998); const Value t78000 = add(t77999, Value(d_42422)); put(t77997, t77998, t78000); t78000; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42424 = element(ends4_42219, 0.0); double half6_42425 = std::floor(num(add(({ const Value t78002 = q2_42424; ({ const Value t78003[] = {belt2_42222}; invoke(t78002, NM(62), SITE(48474), t78003, uint32_t(1)); }); }), Value(4.0)))); Value more8_42426 = ({ const Value t78004 = get(q2_42424, NM(7), SITE(48475)); ({ const Value t78005[] = {Value(function(w5052, "", 1, {q2_42424}, 2))}; invoke(t78004, NM(16), SITE(48476), t78005, uint32_t(1)); }); });
for (Walk t78006(joints_42231); t78006.next();) { const Value t78007 = listOf(t78006.now()); Value y_42428 = element(t78007, 0.0); Value s2_42429 = element(t78007, 1.0);
{
Value p_42430 = f5029(y_42428, trim__42240, two11_42225, body__42239); Value l_42431 = Value(array());
{ double x_42433 = 0.0;
for (; (x_42433 < half6_42425); (x_42433 = (x_42433 + 1.0))) {
{
Value g_42434 = Value(array());
{ double d2_42436 = 0.6;
for (; (d2_42436 < 4.0); (void)(d2_42436 = (d2_42436 + 0.7))) {
(void)({ const Value t78010 = g_42434; ({ const Value t78011[] = {Value(({ Value t78016 = ({ Value t78013 = element(get(q2_42424, NM(7), SITE(48477)), 0.0); add(t78013, Value(({ double t78012 = (x_42433 + 0.5); (t78012 * num(get(q2_42424, NM(152), SITE(48478)))); }))); }); f5025(t78016, ({ Value t78015 = get(q2_42424, NM(8), SITE(48479)); (num(t78015) - ({ double t78014 = (num(y_42428) - (num(s2_42429) * d2_42436)); (t78014 * num(get(q2_42424, NM(152), SITE(48480)))); })); }), high4_42217, S44_42216); }))}; invoke(t78010, NM(2), SITE(48481), t78011, uint32_t(1)); }); });
} }
Value m3_42435 = f5032(g_42434, p_42430, Value(0.6), D11_42234);
(void)({ const Value t78017 = l_42431; ({ const Value t78018[] = {({ const Value t78021 = m3_42435; !truthy(t78021) ? t78021 : ({ const Value t78019 = m3_42435; ({ const Value t78020[] = {Value(function(w5053, "", 2, {p_42430}, 2))}; invoke(t78019, NM(16), SITE(48482), t78020, uint32_t(1)); }); }); })}; invoke(t78017, NM(2), SITE(48483), t78018, uint32_t(1)); }); });
}
} }
Value d_42432 = ({ const bool t78024 = less(lengthOf(({ const Value t78022 = l_42431; ({ const Value t78023[] = {Value(function(w5054, "", 1, {}, 2))}; invoke(t78022, NM(70), SITE(48484), t78023, uint32_t(1)); }); }), SITE(48485)), Value((half6_42425 * 0.15)), 1); !t78024 ? Value(t78024) : f5033(l_42431, 3.0); });
if (truthy(d_42432)) {
{ double Y_42440 = std::floor(({ Value t78027 = get(q2_42424, NM(8), SITE(48486)); (num(t78027) - ({ Value t78026 = add(y_42428, Value((less(s2_42429, Value(0.0), 1) ? 3.0 : 12.0))); (num(t78026) * num(get(q2_42424, NM(152), SITE(48487)))); })); }));
for (; ({ double t78030 = Y_42440; (t78030 < ({ Value t78029 = get(q2_42424, NM(8), SITE(48488)); (num(t78029) - ({ double t78028 = (num(y_42428) - (less(s2_42429, Value(0.0), 1) ? 12.0 : 3.0)); (t78028 * num(get(q2_42424, NM(152), SITE(48489)))); })); })); }); (Y_42440 = (Y_42440 + 1.0))) {
{
Value w_42441 = ({ const Value t78031[] = {Value((((num(y_42428) - ({ double t78033 = ({ Value t78032 = get(q2_42424, NM(8), SITE(48490)); (num(t78032) - Y_42440); }); (t78033 / num(get(q2_42424, NM(152), SITE(48491)))); })) * num(s2_42429)) / 12.0))}; call(G.soft8_4759, undefined, t78031, uint32_t(1)); });
{ double X_42442 = std::ceil(((-half6_42425) * num(get(q2_42424, NM(152), SITE(48492)))));
for (; ({ double t78035 = X_42442; (t78035 < (half6_42425 * num(get(q2_42424, NM(152), SITE(48493))))); }); (X_42442 = (X_42442 + 1.0))) {
(void)({ double t78039 = (({ double t78037 = (Y_42440 * num(S44_42216)); (t78037 + Jround(num(({ Value t78036 = element(get(q2_42424, NM(7), SITE(48494)), 0.0); add(t78036, Value(X_42442)); })))); }) * 4.0); f5042(t78039, w_42441, d_42432, Value(Jmin((half6_42425 - 1.0), std::floor(({ double t78038 = std::fabs(X_42442); (t78038 / num(get(q2_42424, NM(152), SITE(48495)))); })))), p_42430, more8_42426, 0.6, one11_42246, D11_42234); });
} }
}
} }
}
}
}
}
(void)({ const Value t78040 = c2_42214; ({ const Value t78041[] = {im_42233, Value(0.0), Value(0.0)}; invoke(t78040, NM(243), SITE(48496), t78041, uint32_t(3)); }); });
return undefined;
}
// function 144577
Value w5099(const Call& c) { (void)c;   const Value pipes_42586 = c.fn->held_()[0]; const Value t_42650 = c.fn->held_()[1];  Value x2_42651 = c[0]; Value y2_42652 = c[1]; Value r5_42653 = c[2]; Value t79302 = c[3]; if (t79302.undef()) t79302 = r5_42653; Value ry_42654 = t79302; Value t79303 = c[4]; if (t79303.undef()) t79303 = Value(true); Value both2_42655 = t79303; 
(void)({ const Value t79304 = pipes_42586; ({ const Value t79305[] = {listed({x2_42651, y2_42652, r5_42653, ry_42654, both2_42655})}; invoke(t79304, NM(2), SITE(49277), t79305, uint32_t(1)); }); });
(void)({ const Value t79306[] = {x2_42651, y2_42652, r5_42653, ry_42654, both2_42655}; call(t_42650, undefined, t79306, uint32_t(5)); });
return undefined;
}
// Q6 145090
Value f5209(Value q2_43224, double k_43225, Value n4_43226, Value put7_42612, Value V5_42611, Value len3_42570) { 
for (Walk t79809(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79809.next();) { Value i_43227 = t79809.now();
(void)({ Value t79810 = element(q2_43224, i_43227); f5119(t79810, listed({Value(0.0), Value(0.0)}), Value(k_43225), Value(0.0), n4_43226, V5_42611, len3_42570); });
}
return undefined;
}
// function 145213
Value w5225(const Call& c) { (void)c;   const Value rod4_42846 = c.fn->held_()[0];   
return rod4_42846;
}
// up6 148760
Value f5333(double d_44086, double h4_44087, Value Y_44076, double F6_44077) { 
return add(({ const Value t80868[] = {Value(d_44086)}; call(Y_44076, undefined, t80868, uint32_t(1)); }), Value(((h4_44087 * F6_44077) / d_44086)));
}
// function 156123
Value w5404(const Call& c) { (void)c;   const Value k_44659 = c.fn->held_()[0];  Value a2_44660 = c[0]; Value b_44661 = c[1]; 
return Value(({ const double t82165 = ({ Value t82163 = element(a2_44660, k_44659); (num(t82163) - num(element(b_44661, k_44659))); }); truthy(t82165) ? t82165 : ({ Value t82164 = get(a2_44660, NM(2003), SITE(51090)); (num(t82164) - num(get(b_44661, NM(2003), SITE(51091)))); }); }));
}
// calm 156766
Value f5428(Value g_44771, double hold4_44772) { if (missing(hold4_44772)) hold4_44772 = 12.0; 
Value n3_44773 = lengthOf(g_44771, SITE(51236));
if (less(n3_44773, Value(8.0), 0)) {
return g_44771;
}

Value x_44775 = ({ const Value t82379 = global(NM(213), SITE(51237)); ({ const Value t82380[] = {g_44771}; invoke(t82379, NM(123), SITE(51238), t82380, uint32_t(1)); }); }); Value r4_44776 = ({ const Value t82381 = f5429(x_44775, n3_44773, hold4_44772); ({ const Value t82382[] = {Value(function(w5430, "", 2, {g_44771}, 2))}; invoke(t82381, NM(16), SITE(51239), t82382, uint32_t(1)); }); }); Value p_44777 = ({ const Value t82383 = global(NM(213), SITE(51240)); ({ const Value t82384[] = {r4_44776}; invoke(t82383, NM(123), SITE(51241), t82384, uint32_t(1)); }); });
Value rr2_44778 = ({ const Value t82385 = r4_44776; ({ const Value t82386[] = {Value(function(w5431, "", 2, {}, 2)), Value(0.0)}; invoke(t82385, NM(132), SITE(51242), t82386, uint32_t(2)); }); });
{ double k_44789 = 0.0;
for (; ((k_44789 < 120.0) && less(rr2_44778, Value(1e-10), 1)); (k_44789 = (k_44789 + 1.0))) {
{
Value q2_44790 = f5429(p_44777, n3_44773, hold4_44772); double al_44791 = ({ Value t82390 = rr2_44778; (num(t82390) / num(({ const Value t82388 = p_44777; ({ const Value t82389[] = {Value(function(w5432, "", 3, {q2_44790}, 2)), Value(0.0)}; invoke(t82388, NM(132), SITE(51243), t82389, uint32_t(2)); }); }))); });
double s2_44792 = 0.0;
{ double i_44796 = 0.0;
for (; less(Value(i_44796), n3_44773, 0); (i_44796 = (i_44796 + 1.0))) {
{
(void)({ const Value t82392 = x_44775; const Value t82393 = Value(i_44796); const Value t82394 = element(t82392, t82393); const Value t82395 = add(t82394, Value((al_44791 * num(element(p_44777, i_44796))))); put(t82392, t82393, t82395); t82395; });
(void)({ const Value t82396 = r4_44776; const Value t82397 = Value(i_44796); const Value t82398 = element(t82396, t82397); const double t82399 = (num(t82398) - (al_44791 * num(element(q2_44790, i_44796)))); put(t82396, t82397, Value(t82399)); t82399; });
(void)(s2_44792 = ({ double t82401 = s2_44792; (t82401 + ({ Value t82400 = element(r4_44776, i_44796); (num(t82400) * num(element(r4_44776, i_44796))); })); }));
}
} }
{ double i_44797 = 0.0;
for (; less(Value(i_44797), n3_44773, 0); (i_44797 = (i_44797 + 1.0))) {
(void)({ double t82407 = i_44797; ({ const Value t82406 = ({ Value t82405 = element(r4_44776, i_44797); add(t82405, Value(({ double t82404 = ({ double t82403 = s2_44792; (t82403 / num(rr2_44778)); }); (t82404 * num(element(p_44777, i_44797))); }))); }); put(p_44777, Value(t82407), t82406); t82406; }); });
} }
(void)(rr2_44778 = Value(s2_44792));
}
} }
Value out10_44779 = Value(array());
{ double i_44798 = 0.0;
for (; less(Value(i_44798), n3_44773, 0); (i_44798 = (i_44798 + 1.0))) {
{
double v_44799 = (({ Value t82410 = element(g_44771, ({ double t82409 = (num(n3_44773) - 1.0); Jmin(t82409, (i_44798 + 1.0)); })); (num(t82410) - num(element(g_44771, Jmax(0.0, (i_44798 - 1.0))))); }) * 5.0); double w_44800 = Jmax(0.0, Jmin(1.0, ((v_44799 - 2.0) / 6.0)));
(void)({ const Value t82411 = out10_44779; ({ const Value t82412[] = {Value(({ Value t82416 = ({ const Value t82413 = element(out10_44779, (i_44798 - 1.0)); !t82413.none() ? t82413 : Value((-1000000000.0)); }); Jmax(num(t82416), num(({ Value t82415 = element(g_44771, i_44798); add(t82415, Value((({ Value t82414 = element(x_44775, i_44798); (num(t82414) - num(element(g_44771, i_44798))); }) * w_44800))); }))); }))}; invoke(t82411, NM(2), SITE(51244), t82412, uint32_t(1)); }); });
}
} }
return out10_44779;
}
// edge7 157631
Value f5452(Value W9_45043, Value h4_45044, Value v_45045, double a2_45046, double A3_45047, Value wall6_45048, Value hard_45049, Value torn_45050, Value mu_45051, Value load_45052, Value mild2_45053) { Globals& G = *now_; 
(void)({ const double t82899 = 0.0; set(W9_45043, NM(1447), Value(t82899), SITE(51591)); t82899; });
bool on14_45054 = less(get(W9_45043, NM(615), SITE(51592)), Value(0.0), 1);
(void)({ const double t82901 = Jmax(0.0, (num(({ const Value t82900 = get(W9_45043, NM(615), SITE(51593)); truthy(t82900) ? t82900 : Value(0.0); })) - num(h4_45044))); set(W9_45043, NM(615), Value(t82901), SITE(51594)); t82901; });
if (!truthy(wall6_45048)) {
{
(void)({ const double t82902 = 0.0; set(W9_45043, NM(615), Value(t82902), SITE(51595)); t82902; });
return undefined;
}
}
Value K2_45055 = get(W9_45043, NM(1204), SITE(51596)); double e_45056 = ({ double t82905 = ({ double t82903 = (num(get(K2_45055, NM(207), SITE(51597))) * 0.8); (t82903 * std::fabs(std::sin(num(get(W9_45043, NM(645), SITE(51598)))))); }); Jmin(t82905, (0.32 * Jmax(0.0, ({ Value t82904 = element(wall6_45048, 1.0); (num(t82904) - num(element(wall6_45048, 0.0))); })))); }); Value lo_45057 = add(element(wall6_45048, 0.0), Value(e_45056)); double hi_45058 = (num(element(wall6_45048, 1.0)) - e_45056); double s2_45059 = (less(get(W9_45043, NM(8), SITE(51600)), lo_45057, 0) ? (-1.0) : (less(get(W9_45043, NM(8), SITE(51599)), Value(hi_45058), 1) ? 1.0 : 0.0));
if (!truthy(s2_45059)) {
{
(void)({ const bool t82906 = false; set(W9_45043, NM(245), Value(t82906), SITE(51601)); t82906; });
if ((less(get(W9_45043, NM(2061), SITE(51604)), Value(0.0), 0) ? ({ Value t82907 = get(W9_45043, NM(8), SITE(51602)); less(t82907, add(lo_45057, Value(0.15)), 1); }) : less(get(W9_45043, NM(8), SITE(51603)), Value((hi_45058 - 0.15)), 0))) {
(void)({ const double t82908 = 0.0; set(W9_45043, NM(615), Value(t82908), SITE(51605)); t82908; });
}
return undefined;
}
}
(void)({ const double t82909 = 0.3; set(W9_45043, NM(615), Value(t82909), SITE(51606)); t82909; });
(void)({ const double t82910 = s2_45059; set(W9_45043, NM(2061), Value(t82910), SITE(51607)); t82910; });
double u_45060 = (num(get(W9_45043, NM(866), SITE(51608))) * s2_45059); double deep4_45061 = std::fabs((num(get(W9_45043, NM(8), SITE(51609))) - num(((s2_45059 < 0.0) ? lo_45057 : Value(hi_45058))))); Value solid3_45062 = ({ const bool t82911 = !truthy(hard_45049); t82911 ? Value(t82911) : element(hard_45049, ((s2_45059 < 0.0) ? 0.0 : 1.0)); });
(void)({ const double t82912 = s2_45059; set(W9_45043, NM(1447), Value(t82912), SITE(51610)); t82912; });
(void)({ const Value t82915 = ((s2_45059 < 0.0) ? ({ Value t82913 = get(W9_45043, NM(8), SITE(51611)); add(t82913, Value(Jmin(deep4_45061, Jmax(0.02, (5.0 * num(h4_45044)))))); }) : Value(({ Value t82914 = get(W9_45043, NM(8), SITE(51612)); (num(t82914) - Jmin(deep4_45061, Jmax(0.02, (5.0 * num(h4_45044))))); }))); set(W9_45043, NM(8), t82915, SITE(51613)); t82915; });
if ((u_45060 <= 0.0)) {
return undefined;
}
bool first4_45063 = ((!truthy(get(W9_45043, NM(245), SITE(51614))) && !on14_45054) && (u_45060 > 0.25));
(void)({ const bool t82916 = true; set(W9_45043, NM(245), Value(t82916), SITE(51615)); t82916; });
Value soft9_45064 = ({ const bool t82917 = !!truthy(mild2_45053); !t82917 ? Value(t82917) : element(mild2_45053, ((s2_45059 < 0.0) ? 0.0 : 1.0)); }); Value paid2_45065 = get(W9_45043, NM(2056), SITE(51616));
if (truthy(({ const Value t82918 = torn_45050; !truthy(t82918) ? t82918 : Value(!truthy(soft9_45064)); }))) {
(void)({ const Value t82919 = W9_45043; ({ const Value t82920[] = {Value(u_45060), Value(({ double t82921 = (num(mu_45051) * num(load_45052)); (t82921 * G.G19_5250); }))}; invoke(t82919, NM(2062), SITE(51617), t82920, uint32_t(2)); }); });
}
if (truthy(soft9_45064)) {
(void)({ const Value t82922 = W9_45043; const Value t82924 = get(t82922, NM(1546), SITE(51618)); const Value t82925 = add(t82924, Value(((0.5 * A3_45047) * num(({ const Value t82926[] = {Value(a2_45046), Value(2.0), Value(10.0)}; call(G.ease13_5252, undefined, t82926, uint32_t(3)); }))))); set(t82922, NM(1546), t82925, SITE(51619)); t82925; });
} else {
if (first4_45063) {
{
if (!less(get(W9_45043, NM(2056), SITE(51620)), paid2_45065, 1)) {
(void)({ const Value t82927 = W9_45043; const Value t82929 = get(t82927, NM(2057), SITE(51621)); const double t82930 = (num(t82929) - Jmin(a2_45046, ((a2_45046 * (1.0 - std::cos(num(get(W9_45043, NM(645), SITE(51622)))))) + (0.3 * u_45060)))); set(t82927, NM(2057), Value(t82930), SITE(51623)); t82930; });
}
if (truthy(solid3_45062)) {
{
if (!less(({ Value t82932; t82932 = ({ const Value t82933 = get(W9_45043, NM(860), SITE(51624)); if (t82933.none()) goto L82931; get(t82933, NM(296), SITE(51625)); }); L82931: t82932; }), Value(u_45060), 1)) {
(void)({ const Value t82934 = made(SHAPE(804), {Value((-s2_45059)), Value(u_45060)}); set(W9_45043, NM(860), t82934, SITE(51626)); t82934; });
}
}
} else {
{
(void)({ const double t82936 = Jmax(num(({ const Value t82935 = get(W9_45043, NM(452), SITE(51627)); truthy(t82935) ? t82935 : Value(0.0); })), u_45060); set(W9_45043, NM(452), Value(t82936), SITE(51628)); t82936; });
(void)({ const double t82939 = ({ Value t82938 = get(W9_45043, NM(2063), SITE(51629)); Jmax(num(t82938), num(({ const Value t82937[] = {Value(u_45060), Value(2.5), Value(11.0)}; call(G.ease13_5252, undefined, t82937, uint32_t(3)); }))); }); set(W9_45043, NM(2063), Value(t82939), SITE(51630)); t82939; });
({ const Value t82940 = W9_45043; const Value t82942 = get(t82940, NM(2064), SITE(51631)); const double t82943 = (num(t82942) + 1.0); set(t82940, NM(2064), Value(t82943), SITE(51632)); t82943; });
}
}
}
} else {
{
double p_45067 = ({ double t82945 = Jmin((u_45060 / num(h4_45044)), (1.2 * A3_45047)); (t82945 * (0.25 + (0.75 * num(({ const Value t82944[] = {Value(a2_45046), Value(4.0), Value(16.0)}; call(G.ease13_5252, undefined, t82944, uint32_t(3)); }))))); });
(void)({ const double t82946 = Jmax(num(get(W9_45043, NM(2065), SITE(51633))), p_45067); set(W9_45043, NM(2065), Value(t82946), SITE(51634)); t82946; });
(void)({ const Value t82947 = W9_45043; const Value t82949 = get(t82947, NM(1546), SITE(51635)); const Value t82950 = add(t82949, Value(((truthy(torn_45050) ? 0.32 : 0.18) * p_45067))); set(t82947, NM(1546), t82950, SITE(51636)); t82950; });
}
}
}
(void)({ const double t82951 = 0.0; set(W9_45043, NM(866), Value(t82951), SITE(51637)); t82951; });
double into2_45066 = (num(get(W9_45043, NM(645), SITE(51638))) * (-s2_45059));
if ((into2_45066 > 0.0)) {
{
double by3_45068 = Jmin(into2_45066, (Jmax(0.25, Jmin(3.2, ((into2_45066 * 9.0) + (first4_45063 ? 0.4 : 0.0)))) * num(h4_45044)));
(void)({ const Value t82952 = W9_45043; const Value t82954 = get(t82952, NM(645), SITE(51639)); const Value t82955 = add(t82954, Value((s2_45059 * by3_45068))); set(t82952, NM(645), t82955, SITE(51640)); t82955; });
if (((num(get(W9_45043, NM(61), SITE(51641))) * (-s2_45059)) > 0.0)) {
(void)({ const Value t82956 = W9_45043; const Value t82958 = get(t82956, NM(61), SITE(51642)); const double t82959 = (num(t82958) * std::exp(((-num(h4_45044)) / 0.06))); set(t82956, NM(61), Value(t82959), SITE(51643)); t82959; });
}
}
}
(void)({ const Value t82962 = ({ const Value t82960[] = {Value(({ double t82961 = (-num(v_45045)); (t82961 * std::tan(num(get(W9_45043, NM(645), SITE(51644))))); })), Value(((-0.5) * a2_45046)), Value((0.5 * a2_45046))}; call(G.clamp26_5251, undefined, t82960, uint32_t(3)); }); set(W9_45043, NM(4), t82962, SITE(51645)); t82962; });
return undefined;
}
// function 162461
Value w5465(const Call& c) { (void)c;   const Value n3_45185 = c.fn->held_()[0]; const Value left_45183 = c.fn->held_()[1];  Value q3_45191 = c[0]; 
return Value(({ double t83154 = (num(element(n3_45185, get(q3_45191, NM(22), SITE(51803)))) * 2.0); less(Value(t83154), lengthOf(left_45183, SITE(51804)), 1); }));
}
// did 171788
Value f5556(Value s2_45764, Value c2_45765, Value step5_45766, Value bad_45767, Value who3_45768, Box* FAULTS2_45670, Box* cap5_45698, Box* the2_45692, Box* canHave2_45708, Box* bodily_45728, Box* known5_45678, Box* stamp3_45680, Box* sponsorOffers2_45710, Box* OWNED2_45727) { Globals& G = *now_; 
Value b_45769 = get(c2_45765, NM(692), SITE(52689)); Value kit5_45770 = ({ Value t84133 = G.KITS_130; element(t84133, get(b_45769, NM(152), SITE(52690))); }); Value x_45771 = ({ const Value t84134 = get(kit5_45770, NM(885), SITE(52691)); ({ const Value t84135[] = {Value(function(w5557, "", 1, {step5_45766}, 2))}; invoke(t84134, NM(208), SITE(52692), t84135, uint32_t(1)); }); });
if (equal(step5_45766, TX(272))) {
{
Value e2_45777 = get(b_45769, NM(2149), SITE(52693)); Value done2_45778 = ({ const Value t84136 = get(b_45769, NM(862), SITE(52694)); ({ const Value t84137[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t84136, NM(70), SITE(52695), t84137, uint32_t(1)); }); }); bool all6_45779 = !truthy(f5605(c2_45765)); Value kept17_45780 = get(b_45769, NM(400), SITE(52696));
if (all6_45779) {
(void)({ const Value t84138 = global(NM(50), SITE(52697)); ({ const Value t84139[] = {e2_45777, made(SHAPE(834), {Value(Jround(num(get(c2_45765, NM(2001), SITE(52698))))), Value(Jround(num(get(c2_45765, NM(2154), SITE(52699))))), get(c2_45765, NM(1628), SITE(52700)), ({ const Value t84140 = get(c2_45765, NM(2147), SITE(52701)); ({ const Value t84141[] = {Value(function(w5559, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84140, NM(70), SITE(52702), t84141, uint32_t(1)); }); }), Value(Jround(num(get(c2_45765, NM(2152), SITE(52703))))), Value(Jround(num(get(c2_45765, NM(2008), SITE(52704))))), get(c2_45765, NM(662), SITE(52705)), get(c2_45765, NM(2153), SITE(52706))})}; invoke(t84138, NM(55), SITE(52707), t84139, uint32_t(2)); }); });
}
(void)({ const Value t84142 = made(SHAPE(835), {done2_45778, Value(all6_45779), kept17_45780}); set(e2_45777, NM(391), t84142, SITE(52708)); t84142; });
(void)f5552(c2_45765, ({ const Value t84146 = ({ const Value t84143 = kept17_45780; !truthy(t84143) ? t84143 : Value(!truthy(f5610(b_45769))); }); truthy(t84146) ? t84146 : Value(!truthy(({ const Value t84144 = get(b_45769, NM(862), SITE(52709)); ({ const Value t84145[] = {TX(178)}; invoke(t84144, NM(443), SITE(52710), t84145, uint32_t(1)); }); }))); }), FAULTS2_45670, OWNED2_45727, bodily_45728);
(void)f5602(s2_45764, TX(3017), e2_45777);
return glue({({ const Value t84147[] = {get(kit5_45770, NM(1313), SITE(52711))}; call(cap5_45698->v, undefined, t84147, uint32_t(1)); }), TX(3018), ({ const Value t84148[] = {get(kit5_45770, NM(594), SITE(52712))}; call(cap5_45698->v, undefined, t84148, uint32_t(1)); }), TX(3019)});
}
}
(void)({ const Value t84149 = get(b_45769, NM(862), SITE(52713)); ({ const Value t84150[] = {step5_45766}; invoke(t84149, NM(2), SITE(52714), t84150, uint32_t(1)); }); });
if (truthy(({ const Value t84155 = ({ const Value t84154 = ({ const Value t84151 = bad_45767; !truthy(t84151) ? t84151 : get(x_45771, NM(1691), SITE(52715)); }); !truthy(t84154) ? t84154 : Value(!truthy(({ const Value t84152 = get(b_45769, NM(1691), SITE(52716)); ({ const Value t84153[] = {get(x_45771, NM(1691), SITE(52717))}; invoke(t84152, NM(443), SITE(52718), t84153, uint32_t(1)); }); }))); }); !truthy(t84155) ? t84155 : Value(less(lengthOf(get(b_45769, NM(1691), SITE(52719)), SITE(52720)), Value(2.0), 0)); }))) {
(void)({ const Value t84156 = get(b_45769, NM(1691), SITE(52721)); ({ const Value t84157[] = {get(x_45771, NM(1691), SITE(52722))}; invoke(t84156, NM(2), SITE(52723), t84157, uint32_t(1)); }); });
}
(void)({ const Value t84158 = made(SHAPE(836), {TX(3020), Value(0.0), Value(0.0)}); set(c2_45765, NM(2148), t84158, SITE(52724)); t84158; });
if (equal(step5_45766, TX(3021))) {
return glue({({ const Value t84159[] = {get(kit5_45770, NM(1313), SITE(52725))}; call(cap5_45698->v, undefined, t84159, uint32_t(1)); }), TX(2938), ({ const Value t84160[] = {get(c2_45765, NM(532), SITE(52726))}; call(the2_45692->v, undefined, t84160, uint32_t(1)); }), TX(3022)});
}
if (truthy(f5605(c2_45765))) {
return glue({(truthy(({ const Value t84161 = get(b_45769, NM(400), SITE(52730)); !truthy(t84161) ? t84161 : get(x_45771, NM(400), SITE(52731)); })) ? get(get(x_45771, NM(400), SITE(52727)), NM(91), SITE(52728)) : get(x_45771, NM(91), SITE(52729))), TX(3023), get(f5605(c2_45765), NM(91), SITE(52732)), TX(3024)});
}
Value e_45772 = get(b_45769, NM(2149), SITE(52733)); Value place9_45773 = ({ Value t84162 = get(b_45769, NM(152), SITE(52734)); f5609(t84162, get(b_45769, NM(400), SITE(52735))); }); Value o_45774 = get(c2_45765, NM(584), SITE(52736));
(void)({ const Value t84163 = place9_45773; set(c2_45765, NM(532), t84163, SITE(52737)); t84163; });
(void)({ const Value t84164 = null; set(c2_45765, NM(2148), t84164, SITE(52738)); t84164; });
(void)({ const Value t84165 = global(NM(50), SITE(52739)); ({ const Value t84166[] = {c2_45765, made(SHAPE(837), {get(e_45772, NM(2150), SITE(52740)), get(e_45772, NM(2151), SITE(52741)), ({ const Value t84167 = get(e_45772, NM(2152), SITE(52742)); !t84167.none() ? t84167 : Value(97.0); }), get(e_45772, NM(1628), SITE(52743)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t84168 = get(e_45772, NM(2153), SITE(52744)); truthy(t84168) ? t84168 : Value(1.0); }), Value(0.0)})}; invoke(t84165, NM(55), SITE(52745), t84166, uint32_t(2)); }); });
if (truthy(({ const bool t84169 = !truthy(get(b_45769, NM(400), SITE(52746))); t84169 ? Value(t84169) : f5610(b_45769); }))) {
(void)({ const Value t84171 = ({ const Value t84170 = get(e_45772, NM(2008), SITE(52747)); !t84170.none() ? t84170 : Value((truthy(get(b_45769, NM(400), SITE(52748))) ? 80.0 : 95.0)); }); set(c2_45765, NM(2008), t84171, SITE(52749)); t84171; });
}
if (truthy(get(e_45772, NM(662), SITE(52750)))) {
(void)({ const double t84172 = 1.0; set(c2_45765, NM(662), Value(t84172), SITE(52751)); t84172; });
} else {
(void)eraseName(c2_45765, NM(662));
}
(void)eraseName(c2_45765, NM(76));
(void)eraseName(get(c2_45765, NM(815), SITE(52752)), NM(2070));
(void)eraseName(c2_45765, NM(2066));
(void)eraseName(c2_45765, NM(2156));
(void)({ const Value t84180 = ({ Arr* t84173 = array(3); spread(t84173, ({ const Value t84174 = get(c2_45765, NM(2147), SITE(52753)); ({ const Value t84175[] = {Value(function(w5561, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45728), 0), b_45769, Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84174, NM(70), SITE(52754), t84175, uint32_t(1)); }); })); spread(t84173, get(e_45772, NM(2147), SITE(52755))); spread(t84173, ({ const Value t84178 = ({ const Value t84176 = get(b_45769, NM(1691), SITE(52756)); ({ const Value t84177[] = {Value(function(w5562, "", 1, {c2_45765, Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), b_45769, Value(reinterpret_cast<uint64_t>(canHave2_45708), 0), place9_45773}, 2))}; invoke(t84176, NM(70), SITE(52757), t84177, uint32_t(1)); }); }); ({ const Value t84179[] = {Value(function(w5564, "", 1, {}, 2))}; invoke(t84178, NM(16), SITE(52758), t84179, uint32_t(1)); }); })); Value{t84173}; }); set(c2_45765, NM(2147), t84180, SITE(52759)); t84180; });
if (truthy(({ const Value t84181 = get(b_45769, NM(1691), SITE(52760)); ({ const Value t84182[] = {TX(3025)}; invoke(t84181, NM(443), SITE(52761), t84182, uint32_t(1)); }); }))) {
(void)({ const double t84183 = Jmin(num(get(c2_45765, NM(2152), SITE(52762))), 34.0); set(c2_45765, NM(2152), Value(t84183), SITE(52763)); t84183; });
}
if (!truthy(({ Value t84184 = f5607(s2_45764); element(t84184, add(TX(3026), get(b_45769, NM(152), SITE(52764)))); }))) {
{
(void)f5603(s2_45764, add(TX(3026), get(b_45769, NM(152), SITE(52765))), MISSING);
(void)({ const Value t84185[] = {s2_45764, get(kit5_45770, NM(2157), SITE(52766))}; call(known5_45678->v, undefined, t84185, uint32_t(2)); });
(void)({ Value t84188 = get(s2_45764, NM(2158), SITE(52767)); ({ const Value t84187 = ({ const Value t84186[] = {s2_45764}; call(stamp3_45680->v, undefined, t84186, uint32_t(1)); }); set(t84188, NM(446), t84187, SITE(52768)); t84187; }); });
if ((!truthy(lengthOf(get(s2_45764, NM(2159), SITE(52769)), SITE(52770))) && less(lengthOf(get(s2_45764, NM(2160), SITE(52771)), SITE(52772)), Value(2.0), 0))) {
(void)({ const Value t84190 = ({ const Value t84189[] = {s2_45764}; call(sponsorOffers2_45710->v, undefined, t84189, uint32_t(1)); }); set(s2_45764, NM(2159), t84190, SITE(52773)); t84190; });
}
}
}
return get(kit5_45770, NM(862), SITE(52774));
}
Value w5556(const Call& c) { (void)c; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45692 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45708 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45678 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45710 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5556(c[0], c[1], c[2], c[3], c[4], FAULTS2_45670, cap5_45698, the2_45692, canHave2_45708, bodily_45728, known5_45678, stamp3_45680, sponsorOffers2_45710, OWNED2_45727)); }
// day17 173418
Value f5730(Value s2_46294, Value stamp3_46231) { 
return (({ Value t85411 = ({ Value t85408; t85408 = ({ const Value t85409 = get(s2_46294, NM(2090), SITE(54004)); if (t85409.none()) goto L85407; get(t85409, NM(501), SITE(54005)); }); L85407: t85408; }); equal(t85411, ({ const Value t85410[] = {s2_46294}; call(stamp3_46231, undefined, t85410, uint32_t(1)); })); }) ? TX(3293) : TX(3294));
}
Value w5730(const Call& c) { (void)c; const Value stamp3_46231 = c.fn->held_()[0]; return Value(f5730(c[0], stamp3_46231)); }
// situation 174583
Value f5858(Value s2_46747) { Globals& G = *now_; 
Value seen4_46748 = ({ const Value t86879 = get(s2_46747, NM(2158), SITE(55301)); Value t86878 = get(t86879, NM(363), SITE(55299)); if (!truthy(t86878)) { t86878 = Value(array()); set(t86879, NM(363), t86878, SITE(55300)); } t86878; }); Value free__46749 = ({ const Value t86882 = ({ const Value t86880 = global(NM(50), SITE(55302)); ({ const Value t86881[] = {G.SITS4_5936}; invoke(t86880, NM(112), SITE(55303), t86881, uint32_t(1)); }); }); ({ const Value t86883[] = {Value(function(w5859, "", 1, {seen4_46748, s2_46747}, 2))}; invoke(t86882, NM(70), SITE(55304), t86883, uint32_t(1)); }); });
if (less(lengthOf(seen4_46748, SITE(55305)), Value(13.0), 1)) {
(void)({ const Value t86884 = seen4_46748; ({ const Value t86885[] = {Value(0.0), Value(8.0)}; invoke(t86884, NM(540), SITE(55306), t86885, uint32_t(2)); }); });
}
Value k_46750 = ({ const Value t86886[] = {s2_46747, free__46749}; call(G.pick4_5761, undefined, t86886, uint32_t(2)); });
if (!truthy(k_46750)) {
return null;
}
(void)({ const Value t86887 = seen4_46748; ({ const Value t86888[] = {k_46750}; invoke(t86887, NM(2), SITE(55307), t86888, uint32_t(1)); }); });
Value q2_46751 = element(G.SITS4_5936, k_46750); Value id_46752 = ({ const Value t86894 = get(q2_46751, NM(80), SITE(55308)); truthy(t86894) ? t86894 : (truthy(get(q2_46751, NM(425), SITE(55312))) ? ({ const Value t86889[] = {s2_46747, ({ const Value t86892 = ({ const Value t86890 = global(NM(50), SITE(55309)); ({ const Value t86891[] = {G.RIVALS_5820}; invoke(t86890, NM(112), SITE(55310), t86891, uint32_t(1)); }); }); ({ const Value t86893[] = {Value(function(w5860, "", 1, {s2_46747}, 2))}; invoke(t86892, NM(70), SITE(55311), t86893, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86889, uint32_t(2)); }) : null); }); Value r4_46753 = ({ const Value t86895 = element(G.RIVALS_5820, id_46752); truthy(t86895) ? t86895 : s2_46747; });
return made(SHAPE(941), {k_46750, id_46752, ({ const Value t86896 = q2_46751; ({ const Value t86897[] = {r4_46753}; invoke(t86896, NM(107), SITE(55313), t86897, uint32_t(1)); }); }), ({ const Value t86898 = q2_46751; ({ const Value t86899[] = {r4_46753}; invoke(t86898, NM(39), SITE(55314), t86899, uint32_t(1)); }); }), get(q2_46751, NM(60), SITE(55315)), (equal(Value(kindOf(get(q2_46751, NM(129), SITE(55318)))), TX(505)) ? ({ const Value t86900 = q2_46751; ({ const Value t86901[] = {r4_46753}; invoke(t86900, NM(129), SITE(55316), t86901, uint32_t(1)); }); }) : get(q2_46751, NM(129), SITE(55317)))});
}
// verdict2 176136
Value f5928(Value s2_47028, Value e_47029, Value me_47030, Value o_47031) { Globals& G = *now_; 
Value n3_47032 = (truthy(get(e_47029, NM(2035), SITE(56530))) ? add(TX(3641), ({ const Value t88049[] = {get(e_47029, NM(2035), SITE(56528))}; call(G.carName_5773, undefined, t88049, uint32_t(1)); })) : ({ const Value t88050[] = {s2_47028, get(e_47029, NM(2347), SITE(56529))}; call(G.nameOf2_5876, undefined, t88050, uint32_t(2)); })); Value g_47033 = ({ const Value t88051[] = {get(o_47031, NM(2308), SITE(56531)), Value(3.0)}; call(G.sec5_5758, undefined, t88051, uint32_t(2)); });

return ({ Value t88063 = made(SHAPE(972), {(truthy(get(o_47031, NM(154), SITE(56532))) ? glue({({ const Value t88052[] = {n3_47032}; call(G.cap3_5830, undefined, t88052, uint32_t(1)); }), TX(3718), g_47033, TX(3719)}) : glue({TX(3720), g_47033, TX(3721)})), (truthy(get(o_47031, NM(154), SITE(56533))) ? glue({TX(3722), ({ const Value t88053[] = {n3_47032}; call(G.cap3_5830, undefined, t88053, uint32_t(1)); }), TX(3723)}) : TX(3724)), (truthy(get(o_47031, NM(154), SITE(56537))) ? glue({(truthy(({ const bool t88059 = equal(get(e_47029, NM(83), SITE(56535)), TX(3555)); !t88059 ? Value(t88059) : ({ const Value t88058[] = {get(e_47029, NM(2347), SITE(56536))}; call(G.isRival_5874, undefined, t88058, uint32_t(1)); }); })) ? ({ const Value t88054[] = {({ const Value t88055[] = {({ Value t88056 = G.RIVALS_5820; element(t88056, get(e_47029, NM(2347), SITE(56534))); })}; call(G.he_5828, undefined, t88055, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88054, uint32_t(1)); }) : ({ const Value t88057[] = {n3_47032}; call(G.cap3_5830, undefined, t88057, uint32_t(1)); })), TX(3725)}) : TX(3726)), (truthy(get(o_47031, NM(154), SITE(56544))) ? glue({({ const Value t88060[] = {n3_47032}; call(G.cap3_5830, undefined, t88060, uint32_t(1)); }), TX(3727), f5929(get(get(e_47029, NM(2211), SITE(56538)), NM(2105), SITE(56539))), TX(3728), ({ const Value t88061[] = {get(get(e_47029, NM(2211), SITE(56540)), NM(2306), SITE(56541))}; call(G.an_5759, undefined, t88061, uint32_t(1)); }), TX(3729)}) : glue({f5929(get(me_47030, NM(2105), SITE(56542))), TX(3728), ({ const Value t88062[] = {get(me_47030, NM(2306), SITE(56543))}; call(G.an_5759, undefined, t88062, uint32_t(1)); }), TX(3730), g_47033, TX(3731)})), (truthy(get(o_47031, NM(154), SITE(56545))) ? glue({TX(3732), n3_47032, TX(3733)}) : glue({TX(3734)})), (truthy(get(o_47031, NM(154), SITE(56546))) ? glue({TX(3735), g_47033, TX(2940)}) : glue({TX(3736), g_47033, TX(2940)}))}); element(t88063, get(o_47031, NM(2307), SITE(56547))); });
}
// function 176624
Value w6007(const Call& c) { (void)c;   const Value q2_47240 = c.fn->held_()[0];  Value c3_47243 = c[0]; 
return ({ Value t89031; t89031 = ({ const Value t89033 = ({ const Value t89032 = q2_47240; if (t89032.none()) goto L89030; get(t89032, NM(1516), SITE(57499)); }); if (t89033.none()) goto L89030; ({ const Value t89034[] = {get(c3_47243, NM(532), SITE(57500))}; invoke(t89033, NM(443), SITE(57501), t89034, uint32_t(1)); }); }); L89030: t89031; });
}
// function 177700
Value w6051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47466 = c[0]; 
(void)({ const Value t89560[] = {p2_47466, listed({listed({TX(4134), Value(0.295), Value(0.052), TX(4135)}), listed({TX(4136), Value(0.242), Value(0.052), TX(4135)}), listed({Value(toStr(({ const Value t89561 = get(s2_47420, NM(2074), SITE(57836)); !t89561.none() ? t89561 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3998)})}), made(SHAPE(997), {Value(0.62), Value(0.36), TX(4137), TX(4138)})}; call(G.plate4_2474, undefined, t89560, uint32_t(3)); });
(void)({ const Value t89562 = p2_47466; ({ const Value t89563[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4139)}; invoke(t89562, NM(124), SITE(57837), t89563, uint32_t(3)); }); });
return undefined;
}
// still8 178281
Value f6103(Value x_47620, Value V5_47621, Value P15_47622, Value s2_47623, Value stage2_47624) { Globals& G = *now_; 
(void)({ const Value t89910 = stage2_47624; ({ const Value t89911[] = {x_47620, get(V5_47621, NM(4), SITE(58069)), get(V5_47621, NM(140), SITE(58070))}; invoke(t89910, NM(647), SITE(58071), t89911, uint32_t(3)); }); });
const Value t89912 = V5_47621; needObject(t89912); Value k_47625 = get(t89912, NM(152), SITE(58072)); Value X_47626 = get(t89912, NM(481), SITE(58073)); Value B14_47627 = get(V5_47621, NM(456), SITE(58074)); Value p_47628 = ({ const Value t89913[] = {x_47620, k_47625}; construct(G.Pen2_2429, t89913, uint32_t(2)); });
(void)({ const Value t89914 = p_47628; ({ const Value t89915[] = {({ const Value t89916[] = {get(P15_47622, NM(186), SITE(58075))}; call(X_47626, undefined, t89916, uint32_t(1)); }), get(V5_47621, NM(8), SITE(58076)), Value(function(w6105, "", 1, {V5_47621, k_47625}, 2))}; invoke(t89914, NM(81), SITE(58077), t89915, uint32_t(3)); }); });
(void)f6104(TX(4096), Value(function(w6106, "", 1, {P15_47622}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
(void)f6104(TX(4212), Value(function(w6107, "", 1, {P15_47622}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
(void)f6104(TX(4213), Value(function(w6108, "", 1, {s2_47623}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
(void)f6104(TX(4214), Value(function(w6109, "", 1, {s2_47623}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
(void)f6104(TX(509), Value(function(w6111, "", 1, {s2_47623}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
(void)f6104(TX(4215), Value(function(w6112, "", 1, {}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
if (less(get(s2_47623, NM(1952), SITE(58078)), Value(0.99), 1)) {
(void)f6104(TX(509), Value(function(w6113, "", 1, {}, 2)), P15_47622, p_47628, X_47626, B14_47627, k_47625);
}
return undefined;
}
Value w6103(const Call& c) { (void)c;  return Value(f6103(c[0], c[1], c[2], c[3], c[4])); }
// view 178698
Value w6151(const Call& c) { (void)c;   const Value G23_47766 = c.fn->held_()[0]; const Value a2_47777 = c.fn->held_()[1];  Value t_47793 = c[0]; 
return (less(t_47793, Value(8.7), 0) ? listed({add(get(G23_47766, NM(394), SITE(58258)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t90215 = a2_47777; ({ const Value t90216[] = {t_47793}; invoke(t90215, NM(545), SITE(58259), t90216, uint32_t(1)); }); }));
}
// function 179279
Value w6203(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47959 = c[0]; 
return ({ const Value t90708[] = {p4_47959, Value(0.1), TX(4382)}; call(G.spanner_2463, undefined, t90708, uint32_t(3)); });
}
// function 180637
Value w6285(const Call& c) { (void)c;   const Value w_48261 = c.fn->held_()[0]; const Value k_48258 = c.fn->held_()[1]; const Value X_48259 = c.fn->held_()[2]; const Value P15_48255 = c.fn->held_()[3];  Value p2_48296 = c[0]; 
double L5_48297 = (num(w_48261) / num(k_48258));
(void)({ const Value t91765 = p2_48296; ({ const Value t91766[] = {Value(0.0), Value(0.0), Value(L5_48297), Value(0.13), TX(4130)}; invoke(t91765, NM(61), SITE(59064), t91766, uint32_t(5)); }); });
(void)({ const Value t91767 = p2_48296; ({ const Value t91768[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48297), Value(0.015)})}), TX(4537), Value(0.01)}; invoke(t91767, NM(117), SITE(59065), t91768, uint32_t(3)); }); });
{ double a2_48298 = (Jmod((num(({ const Value t91770[] = {get(P15_48255, NM(186), SITE(59066))}; call(X_48259, undefined, t91770, uint32_t(1)); })) / num(k_48258)), 1.2) - 1.2);
for (; (a2_48298 < L5_48297); (void)(a2_48298 = (a2_48298 + 1.2))) {
(void)({ const Value t91771 = p2_48296; ({ const Value t91772[] = {Value(a2_48298), Value((-0.02)), Value(0.07), Value(0.15), TX(4538)}; invoke(t91771, NM(61), SITE(59067), t91772, uint32_t(5)); }); });
} }
return undefined;
}
// function 181918
Value w6393(const Call& c) { (void)c;   const Value u_48535 = c.fn->held_()[0]; const Value t_48534 = c.fn->held_()[1];  Value p2_48541 = c[0]; 
return f6359(p2_48541, Value(0.42), Value(0.96), u_48535, 0.84, 0.75, t_48534);
}
// view 182137
Value w6434(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48683 = c.fn->held_()[0]; const double mid6_48687 = num(c.fn->held_()[1]);  Value t_48691 = c[0]; 
return (truthy(({ const Value t92759[] = {t_48691, Value(8.6), Value(10.6)}; call(G.on7_6243, undefined, t92759, uint32_t(3)); })) ? listed({add(get(G23_48683, NM(166), SITE(59626)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48687), Value(1.1), ({ const Value t92757[] = {Value(1.2), Value(1.32), ({ const Value t92758[] = {t_48691, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92758, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92757, uint32_t(3)); })}));
}
// fx 182161
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48710 = c.fn->held_()[0]; const Value t_48718 = c.fn->held_()[1]; const double len3_48713 = num(c.fn->held_()[2]); const double dx_48719 = num(c.fn->held_()[3]);  Value x__48722 = c[0]; Value V5_48723 = c[1]; 
return ({ const Value t92807[] = {x__48722, V5_48723, G23_48710, t_48718, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92808[] = {t_48718, Value(6.0), Value(len3_48713)}; call(G.S37_6242, undefined, t92808, uint32_t(3)); })))))), Value(dx_48719)}; call(G.fumes2_6275, undefined, t92807, uint32_t(6)); });
}
// function 182740
Value w6587(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49236 = c.fn->held_()[0];  Value p2_49242 = c[0]; 
return ({ const Value t93773[] = {p2_49242, made(SHAPE(1015), {Value(less(t_49236, Value(1.4), 1))})}; call(G.pan2_2486, undefined, t93773, uint32_t(2)); });
}
// build8 182996
Value f6649(Value id_49471, Value c2_49472) { Globals& G = *now_; 
Value b_49473 = (truthy(get(c2_49472, NM(295), SITE(60486))) ? ({ const Value t94137[] = {f6652(id_49471, c2_49472)}; call(G.half4_6316, undefined, t94137, uint32_t(1)); }) : f6652(id_49471, c2_49472)); Value a2_49474 = (equal(get(c2_49472, NM(425), SITE(60489)), TX(3155)) ? ({ Obj* t94138 = object(2); copyInto(t94138, b_49473); t94138->put(NM(210), ({ const Value t94139 = get(b_49473, NM(210), SITE(60487)); ({ const Value t94140[] = {Value(function(w6650, "", 1, {}, 2))}; invoke(t94139, NM(70), SITE(60488), t94140, uint32_t(1)); }); })); Value{t94138}; }) : b_49473); Value q2_49475 = ({ const Value t94145 = ({ const Value t94141 = get(get(c2_49472, NM(678), SITE(60490)), NM(589), SITE(60491)); truthy(t94141) ? t94141 : Value((equal(get(get(c2_49472, NM(678), SITE(60492)), NM(83), SITE(60493)), TX(770)) && equal(id_49471, TX(1567)))); }); !truthy(t94145) ? t94145 : ({ Value t94143; t94143 = ({ const Value t94144 = element(G.FITS_6318, id_49471); if (t94144.none()) goto L94142; element(t94144, get(c2_49472, NM(425), SITE(60494))); }); L94142: t94143; }); });
return (truthy(q2_49475) ? ({ Obj* t94146 = object(2); copyInto(t94146, a2_49474); t94146->put(NM(210), ({ const Value t94147 = get(a2_49474, NM(210), SITE(60495)); ({ const Value t94148[] = {Value(function(w6651, "", 1, {id_49471, q2_49475}, 2))}; invoke(t94147, NM(16), SITE(60496), t94148, uint32_t(1)); }); })); Value{t94146}; }) : a2_49474);
}
// at 185437
Value w6689(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49675 = c.fn->held_()[0]; const Value y_49668 = c.fn->held_()[1]; const Value back6_49671 = c.fn->held_()[2]; const Value a2_49665 = c.fn->held_()[3]; const Value q2_49664 = c.fn->held_()[4]; const Value kick_49670 = c.fn->held_()[5]; const Value c2_49660 = c.fn->held_()[6]; const Value G23_49663 = c.fn->held_()[7]; const Value d_49661 = c.fn->held_()[8]; const Value A3_49672 = c.fn->held_()[9]; const Value B14_49673 = c.fn->held_()[10]; const Value f3_49666 = c.fn->held_()[11];  Value t_49679 = c[0]; 
Value m3_49680 = (less(t_49679, D11_49675, 0) ? ({ const Value t94525 = y_49668; ({ const Value t94526[] = {Value(Jmin(num(t_49679), num(back6_49671)))}; invoke(t94525, NM(81), SITE(60768), t94526, uint32_t(1)); }); }) : made(SHAPE(1079), {TX(3155), a2_49665, Value(1.0), (less(t_49679, add(D11_49675, Value(1.7)), 0) ? TX(1400) : TX(1446)), Value((num(t_49679) - num(D11_49675)))})); Value s2_49681 = ({ Obj* t94527 = object(7); t94527->put(NM(425), get(q2_49664, NM(425), SITE(60769))); t94527->put(NM(7), add(a2_49665, Value(1.0))); t94527->put(NM(370), Value((-1.0))); t94527->put(NM(361), (truthy(({ const Value t94528[] = {t_49679, add(kick_49670, Value(0.2)), add(kick_49670, Value(2.6))}; call(G.on11_6387, undefined, t94528, uint32_t(3)); })) ? get(q2_49664, NM(2503), SITE(60770)) : get(q2_49664, NM(698), SITE(60771)))); t94527->put(NM(174), t_49679); copyInto(t94527, (truthy(get(q2_49664, NM(737), SITE(60774))) ? made(SHAPE(185), {get(q2_49664, NM(737), SITE(60772)), get(q2_49664, NM(792), SITE(60773))}) : Value(0.0))); copyInto(t94527, (truthy(get(q2_49664, NM(286), SITE(60775))) ? made(SHAPE(347), {Value(1.0)}) : Value(0.0))); Value{t94527}; }); Value o_49682 = ({ const Value t94529[] = {q2_49664, c2_49660, t_49679, kick_49670}; call(G.props_6395, undefined, t94529, uint32_t(4)); }); Value z_49683 = ({ const Value t94530[] = {G23_49663, get(d_49661, NM(302), SITE(60776)), t_49679}; call(G.see2_6400, undefined, t94530, uint32_t(3)); });
if (truthy(({ const Value t94532 = ({ const Value t94531[] = {t_49679, A3_49672, D11_49675}; call(G.on11_6387, undefined, t94531, uint32_t(3)); }); !truthy(t94532) ? t94532 : m3_49680; }))) {
(void)({ const double t94533 = 1.0; set(m3_49680, NM(1144), Value(t94533), SITE(60777)); t94533; });
}
return made(SHAPE(1161), {made(SHAPE(1162), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49679) - num(kick_49670))) * 0.06))))}), ({ Arr* t94534 = array(3); spread(t94534, get(o_49682, NM(2426), SITE(60778))); t94534->push(s2_49681); spread(t94534, (truthy(({ const Value t94535 = m3_49680; !truthy(t94535) ? t94535 : Value(!truthy(get(m3_49680, NM(1144), SITE(60779)))); })) ? listed({m3_49680}) : Value(array()))); Value{t94534}; }), get(o_49682, NM(158), SITE(60780)), get(z_49683, NM(433), SITE(60781)), ({ Arr* t94536 = array(3); spread(t94536, get(z_49683, NM(159), SITE(60782))); spread(t94536, (truthy(({ const Value t94537[] = {t_49679, A3_49672, B14_49673}; call(G.on11_6387, undefined, t94537, uint32_t(3)); })) ? listed({Value(function(w6690, "", 1, {f3_49666, d_49661}, 2))}) : Value(array()))); spread(t94536, get(o_49682, NM(149), SITE(60783))); Value{t94536}; })});
}
// sold 185509
Value f6703(Value c2_49745, Value d_49746) { Globals& G = *now_; 
const Value t94645 = c2_49745; needObject(t94645); Value P15_49747 = get(t94645, NM(892), SITE(60874)); Value G23_49748 = get(t94645, NM(678), SITE(60875)); Value a2_49749 = ({ const Value t94646[] = {P15_49747}; call(G.spot5_6396, undefined, t94646, uint32_t(1)); }); bool dealer2_49750 = equal(get(d_49746, NM(425), SITE(60876)), TX(4880)); Value b_49751 = (dealer2_49750 ? TX(4880) : (equal(get(d_49746, NM(425), SITE(60877)), TX(1172)) ? TX(4730) : TX(3637))); Value f3_49752 = get(G23_49748, NM(149), SITE(60878)); Value z_49753 = ({ const Value t94647[] = {b_49751, add(a2_49749, Value(0.2))}; construct(G.Way2_6083, t94647, uint32_t(2)); }); Value X_49754 = add(({ Value t94648 = get(f3_49752, NM(7), SITE(60879)); add(t94648, get(f3_49752, NM(61), SITE(60880))); }), Value(0.2));
(void)({ const Value t94655 = ({ const Value t94653 = ({ const Value t94651 = ({ const Value t94649 = z_49753; ({ const Value t94650[] = {Value((-1.0))}; invoke(t94649, NM(169), SITE(60881), t94650, uint32_t(1)); }); }); ({ const Value t94652[] = {TX(1213), Value(0.8)}; invoke(t94651, NM(1140), SITE(60882), t94652, uint32_t(2)); }); }); ({ const Value t94654[] = {X_49754, Value(1.1)}; invoke(t94653, NM(1136), SITE(60883), t94654, uint32_t(2)); }); }); ({ const Value t94656[] = {Value((-1.0))}; invoke(t94655, NM(169), SITE(60884), t94656, uint32_t(1)); }); });
Value kick_49755 = add(get(z_49753, NM(174), SITE(60885)), Value(0.45));
(void)({ const Value t94663 = ({ const Value t94661 = ({ const Value t94659 = ({ const Value t94657 = z_49753; ({ const Value t94658[] = {TX(1216), Value(1.1)}; invoke(t94657, NM(1140), SITE(60886), t94658, uint32_t(2)); }); }); ({ const Value t94660[] = {(dealer2_49750 ? TX(1380) : TX(1239)), Value(2.0), (dealer2_49750 ? made(SHAPE(182), {TX(31)}) : Value(object()))}; invoke(t94659, NM(1140), SITE(60887), t94660, uint32_t(3)); }); }); ({ const Value t94662[] = {a2_49749, Value(1.2)}; invoke(t94661, NM(1136), SITE(60888), t94662, uint32_t(2)); }); }); ({ const Value t94664[] = {Value(1.0)}; invoke(t94663, NM(169), SITE(60889), t94664, uint32_t(1)); }); });
Value t1_49756 = add(get(z_49753, NM(174), SITE(60890)), Value(1.6));
(void)({ const Value t94667 = ({ const Value t94665 = z_49753; ({ const Value t94666[] = {TX(635), Value(1.2)}; invoke(t94665, NM(1140), SITE(60891), t94666, uint32_t(2)); }); }); ({ const Value t94668[] = {TX(509), Value(5.4)}; invoke(t94667, NM(1140), SITE(60892), t94668, uint32_t(2)); }); });
Value t2_49757 = add(t1_49756, Value(3.4)); bool back6_49758 = equal(get(d_49746, NM(425), SITE(60893)), TX(4213)); Value len0_49759 = get(z_49753, NM(174), SITE(60894));
(void)({ const Value t94674 = ({ const Value t94671 = ({ const Value t94669 = z_49753; ({ const Value t94670[] = {Value((-1.0))}; invoke(t94669, NM(169), SITE(60895), t94670, uint32_t(1)); }); }); ({ const Value t94672[] = {(truthy(({ const Value t94673[] = {G23_49748}; call(G.pushed2_6401, undefined, t94673, uint32_t(1)); })) ? Value((num(get(get(G23_49748, NM(149), SITE(60896)), NM(7), SITE(60897))) - 0.25)) : get(G23_49748, NM(186), SITE(60898))), Value(1.6)}; invoke(t94671, NM(1136), SITE(60899), t94672, uint32_t(2)); }); }); ({ const Value t94675[] = {Value(1.0)}; invoke(t94674, NM(101), SITE(60900), t94675, uint32_t(1)); }); });
Value go4_49760 = add(get(z_49753, NM(174), SITE(60901)), Value(0.4)); Value len3_49761 = add(go4_49760, Value(3.4)); Value foot8_49762 = ({ const Value t94676[] = {G23_49748}; call(G.pushed2_6401, undefined, t94676, uint32_t(1)); }); bool girls_49763 = (equal(get(d_49746, NM(425), SITE(60902)), TX(1172)) && !truthy(foot8_49762)); Value line10_49764 = ({ Value t94677 = made(SHAPE(1168), {TX(4881), TX(4882), TX(4883), TX(4884)}); element(t94677, get(d_49746, NM(425), SITE(60903))); });
return made(SHAPE(1166), {len3_49761, ({ const Value t94678[] = {P15_49747, G23_49748}; call(G.look5_6397, undefined, t94678, uint32_t(2)); }), (girls_49763 ? listed({add(kick_49755, Value(2.2))}) : (truthy(foot8_49762) ? null : listed({add(go4_49760, Value(0.1))}))), Value((truthy(foot8_49762) ? 0.0 : (num(len3_49761) - 0.1))), ({ Arr* t94679 = array(2); t94679->push(listed({(back6_49758 ? add(t1_49756, Value(0.9)) : add(kick_49755, Value(0.5))), b_49751, line10_49764})); spread(t94679, (equal(get(d_49746, NM(425), SITE(60904)), TX(1172)) ? listed({listed({add(kick_49755, Value(3.6)), TX(1172), TX(4885)})}) : (dealer2_49750 ? listed({listed({add(t1_49756, Value(1.2)), b_49751, TX(4886)})}) : Value(array())))); Value{t94679}; }), ({ Arr* t94680 = array(4); t94680->push(listed({kick_49755, TX(4723), Value(0.0), Value(0.6)})); t94680->push(listed({t1_49756, TX(1143), Value(2.0), Value(0.7)})); t94680->push(listed({t2_49757, TX(1409), Value(0.0), Value(0.7)})); spread(t94680, (truthy(foot8_49762) ? Value(array()) : listed({listed({get(z_49753, NM(174), SITE(60905)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94680}; }), Value(function(w6704, "at", 1, {G23_49748, go4_49760, z_49753, a2_49749, t1_49756, kick_49755, t2_49757, Value(back6_49758), Value(dealer2_49750), len0_49759, d_49746, f3_49752, Value(girls_49763), foot8_49762, b_49751, P15_49747}, 0))});
}
// function 185534
Value w6705(const Call& c) { (void)c;   const Value P15_49747 = c.fn->held_()[0];  Value p_49771 = c[0]; 
return ({ const Value t94703 = p_49771; ({ const Value t94704[] = {Value((num(get(P15_49747, NM(526), SITE(60921))) - 0.4)), Value(0.02), Value(function(w6706, "", 1, {}, 2))}; invoke(t94703, NM(638), SITE(60922), t94704, uint32_t(3)); }); });
}
// at 185621
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49845 = c.fn->held_()[0]; const double t1_49847 = num(c.fn->held_()[1]); const double off3_49849 = num(c.fn->held_()[2]); const double up6_49848 = num(c.fn->held_()[3]); const bool first4_49844 = truthy(c.fn->held_()[4]); const Value hx7_49852 = c.fn->held_()[5]; const double h4_49846 = num(c.fn->held_()[6]); const Value shots_49851 = c.fn->held_()[7]; const Value d_49841 = c.fn->held_()[8]; const Value P15_49842 = c.fn->held_()[9];  Value t_49855 = c[0]; 
Value y_49856 = made(SHAPE(1079), {TX(3155), a2_49845, Value(1.0), TX(509), t_49855}); Value o_49857 = ({ Value t94830 = listed({listed({Value(0.0), add(a2_49845, Value(0.86)), TX(509)}), listed({Value((t1_49847 + 1.1)), add(a2_49845, Value(0.86)), TX(1432)}), listed({Value((off3_49849 + 0.5)), add(a2_49845, Value(0.86)), TX(509)})}); f6117(t_49855, TX(4730), t94830, made(SHAPE(273), {Value((-1.0))})); }); Value f3_49858 = made(SHAPE(1178), {TX(4735), add(a2_49845, Value(1.36)), Value((-1.0)), TX(1075), TX(1079), t_49855}); Value u_49859 = ({ const Value t94831[] = {t_49855, Value(t1_49847), Value((t1_49847 + 0.9))}; call(G.S42_6412, undefined, t94831, uint32_t(3)); }); double w_49860 = ({ Value t94834 = ({ const Value t94832[] = {t_49855, Value(up6_49848), Value((up6_49848 + 0.6))}; call(G.S42_6412, undefined, t94832, uint32_t(3)); }); (num(t94834) * (1.0 - num(({ const Value t94833[] = {t_49855, Value((off3_49849 + 0.9)), Value((off3_49849 + 1.5))}; call(G.S42_6412, undefined, t94833, uint32_t(3)); })))); }); Value Y_49861 = ({ const Value t94835[] = {Value(0.98), Value((first4_49844 ? 1.62 : 1.66)), Value(w_49860)}; call(G.mix30_6409, undefined, t94835, uint32_t(3)); }); Value X_49862 = ({ const Value t94836[] = {Value((num(add(a2_49845, Value(0.86))) - 0.42)), Value((num(hx7_49852) - (0.1 * w_49860))), u_49859}; call(G.mix30_6409, undefined, t94836, uint32_t(3)); });
if (less(t_49855, Value((t1_49847 + 1.0)), 0)) {
(void)({ Value t94837 = add(X_49862, Value(0.06)); f6118(o_49857, t94837, Value(1.02), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49855, Value((t1_49847 - 0.3)), 1)) {
(void)({ double t94838 = (num(X_49862) - 0.05); Value t94839 = add(Y_49861, Value(0.06)); f6118(y_49856, Value(t94838), t94839, made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49855, Value((off3_49849 + 0.5)), 1)) {
(void)({ const Value t94841 = ({ Obj* t94840 = object(2); copyInto(t94840, get(y_49856, NM(892), SITE(61026))); t94840->put(NM(865), Value(0.35)); Value{t94840}; }); set(y_49856, NM(892), t94841, SITE(61027)); t94841; });
}
if (less(t_49855, Value((off3_49849 + 1.4)), 1)) {
(void)({ const Value t94842 = TX(509); set(y_49856, NM(361), t94842, SITE(61028)); t94842; });
}
double v_49863 = (num(t_49855) - off3_49849); Value lx2_49864 = add(X_49862, Value((0.5 * num(({ const Value t94843[] = {Value(v_49863), Value(0.0), Value(0.9)}; call(G.clamp58_6408, undefined, t94843, uint32_t(3)); }))))); double g_49865 = Jmax(0.0, v_49863); Value y02_49866 = add(Y_49861, Value((0.86 * h4_49846))); Value lit8_49867 = ({ const Value t94844 = shots_49851; ({ const Value t94845[] = {Value(function(w6737, "", 1, {t_49855}, 2))}; invoke(t94844, NM(73), SITE(61029), t94845, uint32_t(1)); }); }); double fall3_49868 = (num(y02_49866) - ((4.9 * g_49865) * g_49865)); double land3_49869 = std::sqrt((num(y02_49866) / 4.9)); double ly2_49870 = ((g_49865 < land3_49869) ? fall3_49868 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94846[] = {Value(((g_49865 - land3_49869) / 0.34))}; call(G.clamp58_6408, undefined, t94846, uint32_t(1)); })) * M_PI))))); bool open11_49871 = less(t_49855, Value(off3_49849), 1);
return made(SHAPE(1179), {made(SHAPE(988), {Value(false)}), made(SHAPE(1180), {lit8_49867}), ({ Arr* t94847 = array(4); spread(t94847, (first4_49844 ? Value(array()) : listed({made(SHAPE(1169), {TX(3161), Value((num(a2_49845) - 0.5)), Value(1.0), (less(t_49855, Value((off3_49849 + 0.6)), 0) ? TX(1432) : TX(1400)), t_49855, Value(1.0)}), made(SHAPE(1169), {TX(3159), add(a2_49845, Value(0.42)), Value(1.0), (less(t_49855, Value((off3_49849 + 0.4)), 0) ? TX(1240) : TX(1446)), t_49855, Value(1.0)})}))); t94847->push(f3_49858); t94847->push(o_49857); t94847->push(y_49856); Value{t94847}; }), made(SHAPE(1177), {get(d_49841, NM(2105), SITE(61030)), Value((first4_49844 ? 0.0 : (less(t_49855, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6738, "", 1, {X_49862, Y_49861, Value(h4_49846), Value(open11_49871), Value(first4_49844), Value(g_49865), Value(land3_49869), Value(ly2_49870), t_49855, P15_49842}, 2))}), Value(function(w6742, "fx", 2, {t_49855, shots_49851}, 2))});
}
// starters 192723
Value f6805(Value me_50159, Value track3_50160, Value e_50161, Value level2_50162, Value prices_50163) { Globals& G = *now_; 
double n3_50164 = (truthy(get(e_50161, NM(2250), SITE(61524))) ? 1.0 : 3.0); Value time_50165 = ({ const Value t95507[] = {me_50159, track3_50160}; call(G.timeFor_6693, undefined, t95507, uint32_t(2)); }); Value who3_50166 = ({ Obj* t95508 = object(2); copyInto(t95508, me_50159); t95508->put(NM(507), time_50165); Value{t95508}; }); Value P15_50167 = ({ const Value t95509 = element(prices_50163, get(me_50159, NM(532), SITE(61525))); truthy(t95509) ? t95509 : Value(1.0); }); Value all6_50168 = ({ const Value t95514 = ({ const Value t95512 = ({ const Value t95510 = global(NM(50), SITE(61526)); ({ const Value t95511[] = {prices_50163}; invoke(t95510, NM(112), SITE(61527), t95511, uint32_t(1)); }); }); ({ const Value t95513[] = {global(NM(305), SITE(61528))}; invoke(t95512, NM(16), SITE(61529), t95513, uint32_t(1)); }); }); ({ const Value t95515[] = {Value(function(w6806, "", 1, {prices_50163}, 2))}; invoke(t95514, NM(70), SITE(61530), t95515, uint32_t(1)); }); }); Value out10_50170 = Value(array());
Box* m3_50171 = box(Value(0.0));
Value r4_50172 = Value(function(w6809, "r4", 0, {e_50161, Value(reinterpret_cast<uint64_t>(m3_50171), 0)}, 2));
Value q2_50173 = ({ const Value t95517 = get(e_50161, NM(1914), SITE(61531)); !truthy(t95517) ? t95517 : ({ Value t95516 = G.RIVALS_5820; element(t95516, get(e_50161, NM(1914), SITE(61532))); }); });
if (truthy(q2_50173)) {
{
Value l_50178 = element(f5456(who3_50166, track3_50160, listed({get(q2_50173, NM(532), SITE(61533))}), 1.0, level2_50162, r4_50172), 0.0);
if (truthy(({ const Value t95519 = l_50178; !truthy(t95519) ? t95519 : Value(({ Value t95518 = get(l_50178, NM(532), SITE(61534)); equal(t95518, get(q2_50173, NM(532), SITE(61535))); })); }))) {
(void)({ const Value t95520 = out10_50170; ({ const Value t95521[] = {({ Obj* t95522 = object(3); copyInto(t95522, l_50178); t95522->put(NM(80), get(e_50161, NM(1914), SITE(61536))); t95522->put(NM(425), ({ Obj* t95523 = object(3); t95523->put(NM(91), get(q2_50173, NM(126), SITE(61537))); copyInto(t95523, ({ Value t95524 = G.MANNER_6692; element(t95524, get(e_50161, NM(1914), SITE(61538))); })); t95523->put(NM(49), get(({ Value t95525 = G.MEET_5734; element(t95525, get(e_50161, NM(1914), SITE(61539))); }), NM(1299), SITE(61540))); Value{t95523}; })); Value{t95522}; })}; invoke(t95520, NM(2), SITE(61541), t95521, uint32_t(1)); }); });
}
}
}

for (Walk t95526(listed({Value(2.5), Value(8.0)})); t95526.next();) { Value k_50180 = t95526.now();
if (less(lengthOf(out10_50170, SITE(61542)), Value(n3_50164), 0)) {
{
(void)(m3_50171->v = Value((100.0 * num(k_50180))));
(void)({ const Value t95527 = out10_50170; ({ Arr* t95528 = array(1); spread(t95528, ({ const Value t95532 = ({ Value t95531 = ({ const Value t95529 = f6807(k_50180, all6_50168, prices_50163, P15_50167); ({ const Value t95530[] = {Value(function(w6811, "", 1, {out10_50170}, 2))}; invoke(t95529, NM(70), SITE(61543), t95530, uint32_t(1)); }); }); f5456(who3_50166, track3_50160, t95531, (n3_50164 - num(lengthOf(out10_50170, SITE(61544)))), level2_50162, r4_50172); }); ({ const Value t95533[] = {Value(function(w6813, "", 1, {out10_50170}, 2))}; invoke(t95532, NM(70), SITE(61545), t95533, uint32_t(1)); }); })); const Value t95528r = invoke(t95527, NM(2), SITE(61546), t95528->a, uint32_t(t95528->n)); keep(t95528); t95528r; }); });
}
}
}
while (less(lengthOf(out10_50170, SITE(61547)), Value(n3_50164), 0)) {
{
Value o_50185 = element(f5456(who3_50166, track3_50160, Value(array()), 1.0, level2_50162, r4_50172), 0.0);
if (!truthy(({ const Value t95534 = out10_50170; ({ const Value t95535[] = {Value(function(w6815, "", 1, {o_50185}, 2))}; invoke(t95534, NM(73), SITE(61548), t95535, uint32_t(1)); }); }))) {
(void)({ const Value t95536 = out10_50170; ({ const Value t95537[] = {o_50185}; invoke(t95536, NM(2), SITE(61549), t95537, uint32_t(1)); }); });
}
}
}
return out10_50170;
}
// roofed2 196196
Value f6863() { Globals& G = *now_; 
if (truthy(({ const Value t96235 = ({ const Value t96232 = get(G.flat11_7024, NM(2579), SITE(62328)); truthy(t96232) ? t96232 : Value(!truthy(({ const Value t96230 = get(G.body2_6784, NM(18), SITE(62329)); ({ const Value t96231[] = {TX(5117)}; invoke(t96230, NM(2097), SITE(62330), t96231, uint32_t(1)); }); }))); }); truthy(t96235) ? t96235 : Value(!truthy(({ const Value t96233 = get(G.body2_6784, NM(18), SITE(62331)); ({ const Value t96234[] = {TX(1952)}; invoke(t96233, NM(2097), SITE(62332), t96234, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50357 = (equal(get(G.S43_6810, NM(545), SITE(62335)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(62333)) : get(G.tour_7129, NM(1603), SITE(62334))); Value v_50358 = (truthy(r4_50357) ? ({ const Value t96236 = r4_50357; ({ const Value t96237[] = {Value(0.0), global(NM(9), SITE(62336))}; invoke(t96236, NM(1960), SITE(62337), t96237, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50358, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50359 = get(r4_50357, NM(1582), SITE(62338)); Value q2_50360 = ({ const Value t96245 = ({ Value t96239; t96239 = ({ const Value t96241 = ({ const Value t96240 = cab3_50359; if (t96240.none()) goto L96238; get(t96240, NM(2227), SITE(62339)); }); if (t96241.none()) goto L96238; get(t96241, NM(146), SITE(62340)); }); L96238: t96239; }); !truthy(t96245) ? t96245 : ({ Value t96243; t96243 = ({ const Value t96244 = get(cab3_50359, NM(1037), SITE(62341)); if (t96244.none()) goto L96242; element(t96244, 0.0); }); L96242: t96243; }); }); Value top3_50361 = (truthy(q2_50360) ? Value(Jmin(num(v_50358), (({ Value t96246 = element(q2_50360, 1.0); (num(t96246) - num(element(q2_50360, 2.0))); }) - 23.0))) : v_50358); double y_50362 = Jround(({ double t96249 = (num(global(NM(10), SITE(62342))) - num(top3_50361)); (t96249 - num(get(({ const Value t96248 = ({ const Value t96247[] = {(equal(get(G.S43_6810, NM(545), SITE(62343)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6783, undefined, t96247, uint32_t(1)); }); invoke(t96248, NM(11), SITE(62344), nullptr, uint32_t(0)); }), NM(13), SITE(62345)))); }));
if ((std::fabs((y_50362 - G.roofAt2_7011)) > 10.0)) {
{
(void)(G.roofAt2_7011 = y_50362);
(void)({ const Value t96250 = get(G.body2_6784, NM(22), SITE(62346)); ({ const Value t96251[] = {TX(5127), add(Value(y_50362), TX(8))}; invoke(t96250, NM(23), SITE(62347), t96251, uint32_t(2)); }); });
}
}
return undefined;
}
// setLevel 196327
Value f6867(Value n3_50367, Value all6_50368) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62407)))) {
return undefined;
}
Value l_50369 = element(G.LEVELS3_4808, n3_50367); Value keep4_50370 = (truthy(all6_50368) ? Value(object()) : ({ const Value t96297 = global(NM(50), SITE(62408)); ({ const Value t96298[] = {({ const Value t96301 = ({ const Value t96299 = get(l_50369, NM(710), SITE(62409)); ({ const Value t96300[] = {Value(function(w6868, "", 1, {n3_50367}, 2))}; invoke(t96299, NM(70), SITE(62410), t96300, uint32_t(1)); }); }); ({ const Value t96302[] = {Value(function(w6869, "", 1, {}, 2))}; invoke(t96301, NM(16), SITE(62411), t96302, uint32_t(1)); }); })}; invoke(t96297, NM(1388), SITE(62412), t96298, uint32_t(1)); }); }));
(void)({ const Value t96303 = n3_50367; set(G.S43_6810, NM(677), t96303, SITE(62413)); t96303; });
(void)({ Value t96306 = G.S43_6810; ({ const Value t96305 = ({ Obj* t96304 = object(2); copyInto(t96304, get(l_50369, NM(76), SITE(62414))); copyInto(t96304, keep4_50370); Value{t96304}; }); set(t96306, NM(2548), t96305, SITE(62415)); t96305; }); });
(void)({ const double t96307 = 0.0; set(G.S43_6810, NM(2583), Value(t96307), SITE(62416)); t96307; });
(void)({ const Value t96308 = G.store4_5170; ({ const Value t96309[] = {TX(5129), Value(0.0)}; invoke(t96308, NM(76), SITE(62417), t96309, uint32_t(2)); }); });
(void)f6864(undefined);
if (truthy(call(G.stands4_6920, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6867(const Call& c) { (void)c;  return Value(f6867(c[0], c[1])); }
// function 1277
Value w7129(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51268 = num(c.fn->held_()[0]); const double lh_51267 = num(c.fn->held_()[1]); const Value w_51265 = c.fn->held_()[2]; const double R6_51269 = num(c.fn->held_()[3]); const double W9_51270 = num(c.fn->held_()[4]); const Value h4_51266 = c.fn->held_()[5];  Value b_51273 = c[0]; 
(void)({ const Value t99592 = get(self, NM(659), SITE(65807)); ({ const Value t99593[] = {Value(function(w7130, "", 2, {b_51273, Value(L5_51268), Value(lh_51267), w_51265, Value(R6_51269)}, 2))}; invoke(t99592, NM(21), SITE(65808), t99593, uint32_t(1)); }); });
(void)({ const Value t99594 = TX(5471); set(b_51273, NM(27), t99594, SITE(65809)); t99594; });
{ double s2_51276 = 1.0;
for (; (s2_51276 < 11.0); (s2_51276 = (s2_51276 + 1.0))) {
(void)({ const Value t99596 = b_51273; ({ const Value t99597[] = {Value((W9_51270 - ((W9_51270 * s2_51276) / 11.7))), Value(0.0), Value(1.0), h4_51266}; invoke(t99596, NM(46), SITE(65810), t99597, uint32_t(4)); }); });
} }
return undefined;
}
// function 2731
Value w7264(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52119 = c.fn->held_()[1]; const Value W9_52122 = c.fn->held_()[2];  const Value t101712 = listOf(c[0]); Value x_52128 = element(t101712, 0.0); Value y_52129 = element(t101712, 1.0); Value i_52130 = c[1]; 
double r4_52131 = (less(i_52130, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_52132 = 0.0;
for (; (k_52132 <= 4.0); (k_52132 = (k_52132 + 1.0))) {
{
Value a2_52133 = ({ const Value t101714[] = {Value(((-60.0) + (k_52132 * 30.0)))}; call(clk2_51410, undefined, t101714, uint32_t(1)); }); double c2_52134 = std::cos(num(a2_52133)); double s2_52135 = std::sin(num(a2_52133));
(void)({ const Value t101715 = p_52119; ({ const Value t101716[] = {((equal(i_52130, Value(3.0)) ? (k_52132 == 0.0) : (!equal(i_52130, Value(1.0)) && (k_52132 == 4.0))) ? TX(5929) : W9_52122), Value((truthy(Jmod(k_52132, 2.0)) ? 0.9 : 1.6)), add(x_52128, Value((c2_52134 * r4_52131))), add(add(y_52129, Value(6.0)), Value((s2_52135 * r4_52131))), add(x_52128, Value((c2_52134 * (r4_52131 - 4.4)))), add(add(y_52129, Value(6.0)), Value((s2_52135 * (r4_52131 - 4.4))))}; invoke(t101715, NM(49), SITE(67120), t101716, uint32_t(6)); }); });
}
} }
(void)({ const Value t101717 = p_52119; ({ const Value t101718[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_52130), x_52128, add(y_52129, Value((less(i_52130, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1311), {Value(4.6), Value(26.0)})}; invoke(t101717, NM(440), SITE(67121), t101718, uint32_t(6)); }); });
return undefined;
}
// function 3449
Value w7331(const Call& c) { (void)c;   const Value p_52592 = c.fn->held_()[0];  const Value t102852 = listOf(c[0]); Value c2_52603 = element(t102852, 0.0); Value on14_52604 = element(t102852, 1.0); Value i_52605 = c[1]; 
(void)({ const Value t102853 = p_52592; ({ const Value t102854[] = {Value((-6.0)), Value(((-64.0) + (num(i_52605) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52604) ? c2_52603 : TX(695))}; invoke(t102853, NM(488), SITE(67772), t102854, uint32_t(6)); }); });
return undefined;
}
// snail 4394
Value w7368(const Call& c) { (void)c;     Value p_52819 = c[0]; Value x_52820 = c[1]; Value y_52821 = c[2]; Value h4_52822 = c[3]; Value c2_52823 = c[4]; Value w_52824 = c[5]; 
double q2_52825 = (num(h4_52822) / 2.0);
(void)({ const Value t103317 = p_52819; ({ const Value t103318[] = {Value((num(x_52820) - (q2_52825 * 0.2))), add(y_52821, Value((q2_52825 * 0.15))), Value((q2_52825 * 0.72)), w_52824, c2_52823}; invoke(t103317, NM(48), SITE(68046), t103318, uint32_t(5)); }); });
(void)({ const Value t103319 = p_52819; ({ const Value t103320[] = {Value((num(x_52820) - (q2_52825 * 0.2))), add(y_52821, Value((q2_52825 * 0.15))), Value((q2_52825 * 0.22)), c2_52823}; invoke(t103319, NM(349), SITE(68047), t103320, uint32_t(4)); }); });
(void)({ const Value t103321 = p_52819; ({ const Value t103322[] = {c2_52823, w_52824, Value((num(x_52820) - (q2_52825 * 0.2))), Value((num(y_52821) - (q2_52825 * 0.57))), add(x_52820, Value(q2_52825)), Value((num(y_52821) - (q2_52825 * 0.57))), add(x_52820, Value(q2_52825)), add(y_52821, Value((q2_52825 * 0.05))), add(x_52820, Value((q2_52825 * 0.5))), add(y_52821, Value((q2_52825 * 0.05)))}; invoke(t103321, NM(49), SITE(68048), t103322, uint32_t(10)); }); });
return undefined;
}
// X 6230
Value w7543(const Call& c) { (void)c;     Value f3_53815 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53815))));
}
// function 6253
Value w7550(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53834 = num(c.fn->held_()[0]); const Value p_53830 = c.fn->held_()[1];  Value i_53837 = c[0]; Value f3_53838 = c[1]; 
if (less(f3_53838, Value(k_53834), 2)) {
(void)({ const Value t106029 = self; ({ const Value t106030[] = {p_53830, f3_53838, TX(6530)}; invoke(t106029, NM(433), SITE(69812), t106030, uint32_t(3)); }); });
}
return undefined;
}
// live 6287
Value w7553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53851 = c[0]; Value S44_53852 = c[1]; Value D11_53853 = c[2]; Value v_53854 = c[3]; 
Value t_53855 = get(v_53854, NM(174), SITE(69830)); Value q2_53856 = Value(function(w7554, "q2", 2, {p_53851, self}, 2));
(void)({ const Value t106059[] = {Value(0.0), ({ const Value t106060[] = {t_53855}; call(G.oilP_154, undefined, t106060, uint32_t(1)); })}; call(q2_53856, undefined, t106059, uint32_t(2)); });
(void)({ const Value t106061[] = {Value(1.0), ({ const Value t106062[] = {t_53855}; call(G.water_156, undefined, t106062, uint32_t(1)); })}; call(q2_53856, undefined, t106061, uint32_t(2)); });
(void)({ const Value t106063[] = {Value(5.0), ({ const Value t106064[] = {t_53855, D11_53853}; call(G.fuel_157, undefined, t106064, uint32_t(2)); })}; call(q2_53856, undefined, t106063, uint32_t(2)); });
if (truthy(get(v_53854, NM(220), SITE(69831)))) {
(void)({ const Value t106065 = p_53851; ({ const Value t106066[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53855, NM(2543), SITE(69832))) ? TX(6544) : TX(6537))}; invoke(t106065, NM(349), SITE(69833), t106066, uint32_t(4)); }); });
}
(void)({ const Value t106067 = p_53851; ({ const Value t106068[] = {get(v_53854, NM(38), SITE(69834)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t106069 = v_53854; ({ const Value t106070[] = {TX(6535), TX(5634)}; invoke(t106069, NM(190), SITE(69835), t106070, uint32_t(2)); }); }), ({ Obj* t106071 = object(2); copyInto(t106071, G.SANS_166); t106071->put(NM(1961), Value(28.0)); Value{t106071}; })}; invoke(t106067, NM(2747), SITE(69836), t106068, uint32_t(6)); }); });
(void)({ const Value t106072 = p_53851; ({ const Value t106073[] = {get(v_53854, NM(1119), SITE(69837)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t106074 = object(2); copyInto(t106074, G.SANS_166); t106074->put(NM(1961), Value(54.0)); Value{t106074}; })}; invoke(t106072, NM(2747), SITE(69838), t106073, uint32_t(6)); }); });
(void)({ const Value t106075 = p_53851; ({ const Value t106076[] = {get(v_53854, NM(2755), SITE(69839)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1301), {Value(44.0)})}; invoke(t106075, NM(39), SITE(69840), t106076, uint32_t(6)); }); });
(void)({ const Value t106077 = p_53851; ({ const Value t106078[] = {Value((-62.0)), Value(4.0), ({ const Value t106079 = p_53851; ({ const Value t106080[] = {S44_53852, get(v_53854, NM(0), SITE(69841))}; invoke(t106079, NM(1510), SITE(69842), t106080, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t106077, NM(1520), SITE(69843), t106078, uint32_t(8)); }); });
(void)({ const Value t106081 = p_53851; ({ const Value t106082[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t106081, NM(349), SITE(69844), t106082, uint32_t(4)); }); });
(void)({ const Value t106083 = p_53851; ({ const Value t106084[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t106083, NM(48), SITE(69845), t106084, uint32_t(5)); }); });
return undefined;
}
// on 7746
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value p_54608 = c[0]; Value v_54609 = c[1]; Value t_54610 = c[2]; 
double f3_54611 = ({ Value t107969 = get(v_54609, NM(0), SITE(71488)); (num(t107969) / num(get(v_54609, NM(130), SITE(71489)))); }); double R6_54612 = ({ Value t107970 = get(v_54609, NM(24), SITE(71490)); (num(t107970) / num(get(v_54609, NM(130), SITE(71491)))); });
for (Walk t107971(listed({Value((-1.0)), Value(1.0)})); t107971.next();) { Value m3_54613 = t107971.now();
{ double i_54614 = 0.0;
for (; (i_54614 < 16.0); (i_54614 = (i_54614 + 1.0))) {
{
double g_54615 = ((i_54614 + 0.5) / 16.0); double y_54616 = (7.6 - (i_54614 * 0.92)); double x02_54617 = (num(m3_54613) * (6.6 + (std::sin((g_54615 * 2.6)) * 3.4))); double w_54618 = 2.1;
(void)({ const Value t107973 = p_54608; ({ const Value t107974[] = {Value((less(m3_54613, Value(0.0), 1) ? x02_54617 : (x02_54617 - w_54618))), Value(y_54616), Value(w_54618), Value(0.68), ((g_54615 < f3_54611) ? ((g_54615 >= R6_54612) ? TX(5861) : TX(6743)) : ((g_54615 >= R6_54612) ? TX(6744) : TX(6745)))}; invoke(t107973, NM(120), SITE(71492), t107974, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107975 = p_54608; ({ const Value t107976[] = {get(v_54609, NM(38), SITE(71493)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1271), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107975, NM(2681), SITE(71494), t107976, uint32_t(6)); }); });
(void)({ const Value t107977 = p_54608; ({ const Value t107978[] = {get(v_54609, NM(1119), SITE(71495)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107977, NM(2681), SITE(71496), t107978, uint32_t(6)); }); });
(void)({ const Value t107979 = p_54608; ({ const Value t107980[] = {get(G.U_21, NM(126), SITE(71497)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107979, NM(2791), SITE(71498), t107980, uint32_t(5)); }); });
return undefined;
}
// clock 8119
Value w7762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54781 = Jmod((Jmod(num(get(self, NM(633), SITE(71824))), 24.0) + 24.0), 24.0); double m3_54782 = std::floor(Jmod((h4_54781 * 60.0), 60.0));
return glue({Value(std::floor(h4_54781)), ({ const Value t108305 = Value(toStr(Value(m3_54782))); ({ const Value t108306[] = {Value(2.0), TX(10)}; invoke(t108305, NM(1203), SITE(71825), t108306, uint32_t(2)); }); })});
}
// tints 8263
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108511 = get(self, NM(207), SITE(72012)); ({ const Value t108512[] = {Value(function(w7776, "", 1, {}, 2))}; invoke(t108511, NM(16), SITE(72013), t108512, uint32_t(1)); }); });
}
// size2 8326
double f7786(Value s2_54920, Value far8_54899, Value c2_54874, Box* h4_54896) { 
return ({ double t108694 = (({ double t108693 = (num(lengthOf(s2_54920, SITE(72167))) * num(far8_54899)); (t108693 - num(({ const Value t108692 = get(get(c2_54874, NM(268), SITE(72168)), NM(359), SITE(72169)); !t108692.none() ? t108692 : Value(0.24); }))); }) + 0.1); (t108694 * num(h4_54896->v)); });
}
// reset 9747
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109956 = null; set(self, NM(2594), t109956, SITE(73253)); t109956; });
return undefined;
}
// function 10762
Value w8021(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56076 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56077 = c[0]; Value w_56078 = c[1]; Value h4_56079 = c[2]; 
Value q2_56080 = ({ const Value t111175 = ({ Value t111174 = G.TIN_402; element(t111174, e_56076->v); }); ({ const Value t111176[] = {Value(function(w8022, "", 1, {}, 2))}; invoke(t111175, NM(16), SITE(74094), t111176, uint32_t(1)); }); }); Value d_56081 = ({ const Value t111177[] = {Value((num(w_56078) / 2.0)), Value(((num(h4_56079) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t111177, uint32_t(3)); });
(void)({ const Value t111178 = P15_56077; ({ const Value t111179[] = {d_56081, q2_56080}; invoke(t111178, NM(116), SITE(74095), t111179, uint32_t(2)); }); });
(void)({ const Value t111180 = P15_56077; ({ const Value t111181[] = {d_56081, Value(2.0), Value((num(h4_56079) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111180, NM(127), SITE(74096), t111181, uint32_t(4)); }); });
(void)({ const Value t111182 = P15_56077; ({ const Value t111183[] = {({ const Value t111184[] = {Value((num(w_56078) * 0.36)), Value((num(h4_56079) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t111184, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t111182, NM(116), SITE(74097), t111183, uint32_t(3)); }); });
(void)({ const Value t111185 = P15_56077; ({ const Value t111186[] = {glue({TX(89), Value(((num(w_56078) / 2.0) - 2.4)), TX(6916), Value(((num(w_56078) / 2.0) + 2.4)), TX(6916), Value((num(w_56078) / 2.0)), TX(6917)}), ({ const Value t111187 = q2_56080; ({ const Value t111188[] = {Value(function(w8023, "", 1, {}, 2))}; invoke(t111187, NM(16), SITE(74098), t111188, uint32_t(1)); }); })}; invoke(t111185, NM(116), SITE(74099), t111186, uint32_t(2)); }); });
return undefined;
}
// nose 11788
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56438 = c[0]; 
(void)({ Value t111960 = ({ const Value t111959[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111959, uint32_t(4)); }); f97(P15_56438, t111960, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111961 = P15_56438; ({ const Value t111962[] = {({ const Value t111963[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111963, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111961, NM(128), SITE(74321), t111962, uint32_t(4)); }); });
(void)({ const Value t111964 = P15_56438; ({ const Value t111965[] = {TX(143), ({ const Value t111966[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111966, uint32_t(4)); })}; invoke(t111964, NM(133), SITE(74322), t111965, uint32_t(2)); }); });
Value d_56439 = ({ const Value t111967[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111967, uint32_t(7)); });
(void)({ const Value t111968[] = {P15_56438, d_56439, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111968, uint32_t(4)); });
{ double x_56440 = 4.0;
for (; (x_56440 < 38.0); (void)(x_56440 = (x_56440 + 5.0))) {
(void)({ const Value t111970 = P15_56438; ({ const Value t111971[] = {glue({TX(89), Value(x_56440), TX(6958), Value((x_56440 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111970, NM(128), SITE(74323), t111971, uint32_t(4)); }); });
} }
(void)({ const Value t111972 = P15_56438; ({ const Value t111973[] = {d_56439, Value(1.1), TX(152), Value(0.85)}; invoke(t111972, NM(117), SITE(74324), t111973, uint32_t(4)); }); });
(void)({ const Value t111974[] = {P15_56438, ({ const Value t111975[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111975, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111974, uint32_t(4)); });
(void)({ const Value t111976 = P15_56438; ({ const Value t111977[] = {({ const Value t111978[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111978, uint32_t(4)); }), TX(70)}; invoke(t111976, NM(129), SITE(74325), t111977, uint32_t(2)); }); });
(void)f107(P15_56438, 70.0, 32.0, 3.4);
return undefined;
}
// trailer 13511
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56739 = c[0]; 
return f109(({ Obj* t113849 = object(8); t113849->put(NM(152), Value(0.2)); t113849->put(NM(142), G.BOX_467); t113849->put(NM(174), G.ART_525); t113849->put(NM(138), Value(260.0)); t113849->put(NM(175), Value(80.0)); t113849->put(NM(176), Value(26.0)); t113849->put(NM(166), Value(function(w8251, "nose", 1, {q2_56739}, 0))); copyInto(t113849, q2_56739); Value{t113849}; }));
}
// nose 13708
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56781 = c[0]; 
(void)f127(P15_56781, 0.0);
(void)({ const Value t114052[] = {P15_56781, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114052, uint32_t(3)); });
(void)({ const Value t114053 = P15_56781; ({ const Value t114054[] = {({ const Value t114055[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114055, uint32_t(4)); }), TX(119)}; invoke(t114053, NM(129), SITE(74920), t114054, uint32_t(2)); }); });
return undefined;
}
// back 14420
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56908 = c[0]; 
Value e_56909 = ({ const Value t114656[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114656, uint32_t(4)); });
(void)({ const Value t114657 = P15_56908; ({ const Value t114658[] = {e_56909, Value(0.9), TX(123), Value(0.6)}; invoke(t114657, NM(117), SITE(75113), t114658, uint32_t(4)); }); });
(void)({ const Value t114659 = P15_56908; ({ const Value t114660[] = {e_56909, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114659, NM(127), SITE(75114), t114660, uint32_t(4)); }); });
(void)({ const Value t114661 = P15_56908; ({ const Value t114662[] = {({ const Value t114663[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114663, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114661, NM(131), SITE(75115), t114662, uint32_t(4)); }); });
(void)({ const Value t114664[] = {P15_56908, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114664, uint32_t(6)); });
(void)({ const Value t114665 = P15_56908; ({ const Value t114666[] = {({ const Value t114667[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114667, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114665, NM(116), SITE(75116), t114666, uint32_t(2)); }); });
(void)({ const Value t114668 = P15_56908; ({ const Value t114669[] = {({ const Value t114670[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114670, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114668, NM(117), SITE(75117), t114669, uint32_t(4)); }); });
(void)({ const Value t114671 = P15_56908; ({ const Value t114672[] = {({ const Value t114673[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114673, uint32_t(5)); }), TX(128)}; invoke(t114671, NM(116), SITE(75118), t114672, uint32_t(2)); }); });
(void)({ const Value t114674 = P15_56908; ({ const Value t114675[] = {({ const Value t114676[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114676, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114674, NM(127), SITE(75119), t114675, uint32_t(4)); }); });
(void)({ const Value t114677 = P15_56908; ({ const Value t114678[] = {({ const Value t114679[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114679, uint32_t(3)); }), TX(129)}; invoke(t114677, NM(116), SITE(75120), t114678, uint32_t(2)); }); });
(void)({ const Value t114680 = P15_56908; ({ const Value t114681[] = {({ const Value t114682[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114682, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114680, NM(117), SITE(75121), t114681, uint32_t(4)); }); });
(void)f134(P15_56908, Value(112.0), MISSING);
return undefined;
}
// fit 14667
Value w8341(const Call& c) { (void)c;     Value tube8_56962 = c[0]; 
(void)({ const Value t114943[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(661), Value(8.0)}; call(tube8_56962, undefined, t114943, uint32_t(3)); });
(void)({ const Value t114944[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56962, undefined, t114944, uint32_t(5)); });
(void)({ const Value t114945[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56962, undefined, t114945, uint32_t(5)); });
return undefined;
}
// back 15451
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57129 = c[0]; 
(void)({ const Value t116001[] = {P15_57129, TX(60), ({ const Value t116002[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t116002, uint32_t(5)); })}; call(G.strip_564, undefined, t116001, uint32_t(3)); });
(void)({ const Value t116003[] = {P15_57129, TX(143), ({ const Value t116004[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t116004, uint32_t(5)); })}; call(G.strip_564, undefined, t116003, uint32_t(3)); });
(void)({ const Value t116005 = P15_57129; ({ const Value t116006[] = {({ const Value t116007[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t116007, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116005, NM(117), SITE(75616), t116006, uint32_t(4)); }); });
(void)({ const Value t116008 = P15_57129; ({ const Value t116009[] = {({ const Value t116010[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t116010, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116008, NM(116), SITE(75617), t116009, uint32_t(3)); }); });
return undefined;
}
// nose 15918
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57215 = c[0]; 
(void)({ Value t116489 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57215, t116489, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57216 = ({ const Value t116490[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116490, uint32_t(5)); });
(void)({ const Value t116491 = P15_57215; ({ const Value t116492[] = {d_57216, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116491, NM(116), SITE(75756), t116492, uint32_t(2)); }); });
(void)({ const Value t116493[] = {P15_57215, TX(117), ({ const Value t116494[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116494, uint32_t(5)); })}; call(G.strip_564, undefined, t116493, uint32_t(3)); });
(void)({ const Value t116495[] = {P15_57215, TX(143), ({ const Value t116496[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116496, uint32_t(5)); })}; call(G.strip_564, undefined, t116495, uint32_t(3)); });
(void)({ const Value t116497[] = {P15_57215, ({ const Value t116498[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116498, uint32_t(4)); }), Value(function(w8430, "", 0, {P15_57215}, 2))}; call(G.inside3_452, undefined, t116497, uint32_t(3)); });
(void)({ const Value t116499 = P15_57215; ({ const Value t116500[] = {({ const Value t116501[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116501, uint32_t(5)); }), TX(165)}; invoke(t116499, NM(116), SITE(75757), t116500, uint32_t(2)); }); });
for (Walk t116502(listed({Value(58.0)})); t116502.next();) { Value x_57217 = t116502.now();
(void)({ const Value t116503 = P15_57215; ({ const Value t116504[] = {glue({TX(89), x_57217, TX(7144), add(x_57217, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116503, NM(128), SITE(75758), t116504, uint32_t(4)); }); });
}
(void)f147(P15_57215);
return undefined;
}
// hull 16261
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57283 = c[0]; Value low9_57284 = c[1]; 
return ({ const Value t116812[] = {({ Value t116817 = add(low9_57284, TX(67)); add(t116817, ({ const Value t116815 = ({ const Value t116813 = sec7_57283; ({ const Value t116814[] = {Value(function(w8469, "", 1, {}, 2))}; invoke(t116813, NM(16), SITE(75854), t116814, uint32_t(1)); }); }); ({ const Value t116816[] = {TX(67)}; invoke(t116815, NM(17), SITE(75855), t116816, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116812, uint32_t(1)); });
}
// draw 17242
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57529 = c[0]; 
Value T6_57530 = ({ const Value t118904[] = {TX(7736)}; call(G.m_577, undefined, t118904, uint32_t(1)); }); Value c2_57531 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118905 = P15_57529; ({ const Value t118906[] = {T6_57530, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118905, NM(117), SITE(76562), t118906, uint32_t(4)); }); });
(void)({ const Value t118907 = P15_57529; ({ const Value t118908[] = {T6_57530, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118907, NM(117), SITE(76563), t118908, uint32_t(4)); }); });
for (Walk t118909(listed({Value((-1.0)), Value(1.0)})); t118909.next();) { Value k_57532 = t118909.now();
(void)({ const Value t118910 = P15_57529; ({ const Value t118911[] = {glue({TX(89), Value((num(k_57532) * 18.1)), TX(7737), Value((num(k_57532) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118910, NM(117), SITE(76564), t118911, uint32_t(4)); }); });
}
for (Walk t118912(listed({Value((-1.0)), Value(1.0)})); t118912.next();) { Value k_57533 = t118912.now();
{

(void)({ const Value t118913 = P15_57529; ({ const Value t118914[] = {f8503(TX(7739), k_57533), c2_57531}; invoke(t118913, NM(116), SITE(76565), t118914, uint32_t(2)); }); });
(void)({ const Value t118915 = P15_57529; ({ const Value t118916[] = {f8503(TX(7739), k_57533), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118915, NM(127), SITE(76566), t118916, uint32_t(4)); }); });
(void)({ const Value t118917 = P15_57529; ({ const Value t118918[] = {f8503(TX(7740), k_57533), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118917, NM(116), SITE(76567), t118918, uint32_t(2)); }); });
(void)({ const Value t118919 = P15_57529; ({ const Value t118920[] = {({ const Value t118921[] = {Value((num(k_57533) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118921, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118919, NM(116), SITE(76568), t118920, uint32_t(2)); }); });
(void)({ const Value t118922 = P15_57529; ({ const Value t118923[] = {glue({TX(89), Value((num(k_57533) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118922, NM(117), SITE(76569), t118923, uint32_t(4)); }); });
(void)({ const Value t118924 = P15_57529; ({ const Value t118925[] = {glue({TX(89), Value(((num(k_57533) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118924, NM(117), SITE(76570), t118925, uint32_t(4)); }); });
}
}
(void)({ const Value t118926 = P15_57529; ({ const Value t118927[] = {({ const Value t118928[] = {TX(7743)}; call(G.s_576, undefined, t118928, uint32_t(1)); }), c2_57531}; invoke(t118926, NM(116), SITE(76571), t118927, uint32_t(2)); }); });
(void)({ const Value t118929 = P15_57529; ({ const Value t118930[] = {({ const Value t118931[] = {TX(7744)}; call(G.s_576, undefined, t118931, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118929, NM(116), SITE(76572), t118930, uint32_t(2)); }); });
(void)({ const Value t118932 = P15_57529; ({ const Value t118933[] = {({ const Value t118934[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118934, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118932, NM(116), SITE(76573), t118933, uint32_t(2)); }); });
(void)({ const Value t118935 = P15_57529; ({ const Value t118936[] = {({ const Value t118937[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118937, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118935, NM(127), SITE(76574), t118936, uint32_t(4)); }); });
(void)({ const Value t118938 = P15_57529; ({ const Value t118939[] = {({ const Value t118940[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118940, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118938, NM(117), SITE(76575), t118939, uint32_t(4)); }); });
(void)({ const Value t118941 = P15_57529; ({ const Value t118942[] = {({ const Value t118943[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118943, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118941, NM(117), SITE(76576), t118942, uint32_t(4)); }); });
(void)({ const Value t118944 = P15_57529; ({ const Value t118945[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118944, NM(117), SITE(76577), t118945, uint32_t(4)); }); });
return undefined;
}
// panes 23994
Value w8665(const Call& c) { Globals& G = *now_; (void)c;     Value i_58233 = c[0]; 
return (truthy(get(element(G.D_685, i_58233), NM(228), SITE(77856))) ? made(SHAPE(1459), {get(f282(i_58233), NM(228), SITE(77852)), Value(function(w8666, "one", 1, {i_58233}, 2)), ({ const Value t122030 = ({ const Value t122028 = Value(array()); ({ const Value t122029[] = {get(element(G.D_685, i_58233), NM(228), SITE(77853))}; invoke(t122028, NM(358), SITE(77854), t122029, uint32_t(1)); }); }); ({ const Value t122031[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t122030, NM(16), SITE(77855), t122031, uint32_t(1)); }); })}) : null);
}
// rear 27823
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58921 = c[0]; 
(void)({ const Value t126561[] = {P15_58921, glue({TX(8927)})}; call(G.draw_786, undefined, t126561, uint32_t(2)); });
(void)({ const Value t126562 = P15_58921; ({ const Value t126563[] = {G.shutGlass_795, TX(128)}; invoke(t126562, NM(129), SITE(79438), t126563, uint32_t(2)); }); });
(void)({ const Value t126564 = P15_58921; ({ const Value t126565[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126564, NM(135), SITE(79439), t126565, uint32_t(4)); }); });
(void)({ const Value t126566[] = {P15_58921, glue({TX(8928)})}; call(G.draw_786, undefined, t126566, uint32_t(2)); });
(void)({ const Value t126567[] = {P15_58921, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126567, uint32_t(4)); });
(void)({ const Value t126568[] = {P15_58921, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126568, uint32_t(3)); });
(void)({ const Value t126569[] = {P15_58921, glue({TX(8929)})}; call(G.draw_786, undefined, t126569, uint32_t(2)); });
(void)({ const Value t126570 = P15_58921; ({ const Value t126571[] = {({ const Value t126572[] = {TX(8930)}; call(G.half_737, undefined, t126572, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126570, NM(117), SITE(79440), t126571, uint32_t(4)); }); });
(void)({ const Value t126573 = P15_58921; ({ const Value t126574[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126573, NM(136), SITE(79441), t126574, uint32_t(4)); }); });
return undefined;
}
// front 29307
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59244 = c[0]; 
Value D11_59245 = ({ const Value t128683[] = {G.F22_826}; call(G.sym_803, undefined, t128683, uint32_t(1)); }); Value R6_59246 = ({ const Value t128684[] = {TX(9371)}; call(G.sym_803, undefined, t128684, uint32_t(1)); });
(void)({ const Value t128685 = P15_59244; ({ const Value t128686[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128685, NM(150), SITE(80252), t128686, uint32_t(3)); }); });
(void)({ const Value t128687[] = {P15_59244, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128687, uint32_t(4)); });
(void)({ const Value t128688 = P15_59244; ({ const Value t128689[] = {D11_59245}; invoke(t128688, NM(116), SITE(80253), t128689, uint32_t(1)); }); });
(void)({ const Value t128690[] = {P15_59244, D11_59245, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128690, uint32_t(5)); });
(void)({ const Value t128691[] = {P15_59244, D11_59245, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128691, uint32_t(7)); });
(void)({ const Value t128692 = P15_59244; ({ const Value t128693[] = {R6_59246, TX(165)}; invoke(t128692, NM(116), SITE(80254), t128693, uint32_t(2)); }); });
(void)({ const Value t128694 = P15_59244; ({ const Value t128695[] = {R6_59246, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128694, NM(127), SITE(80255), t128695, uint32_t(4)); }); });
(void)({ const Value t128696 = P15_59244; ({ const Value t128697[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128696, NM(117), SITE(80256), t128697, uint32_t(4)); }); });
Value W9_59247 = TX(9373);
(void)({ const Value t128698[] = {P15_59244, W9_59247, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128698, uint32_t(5)); });
(void)({ const Value t128699 = P15_59244; ({ const Value t128700[] = {W9_59247, Value(0.6), TX(152), Value(0.7)}; invoke(t128699, NM(117), SITE(80257), t128700, uint32_t(4)); }); });
(void)({ const Value t128701 = P15_59244; ({ const Value t128702[] = {W9_59247, Value(0.25), TX(123), Value(0.4)}; invoke(t128701, NM(117), SITE(80258), t128702, uint32_t(4)); }); });
(void)({ const Value t128703 = P15_59244; ({ const Value t128704[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128703, NM(117), SITE(80259), t128704, uint32_t(4)); }); });
(void)({ const Value t128705 = P15_59244; ({ const Value t128706[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128705, NM(117), SITE(80260), t128706, uint32_t(4)); }); });
for (Walk t128707(listed({Value(11.0), Value(57.0)})); t128707.next();) { Value x_59251 = t128707.now();
(void)({ const Value t128708 = P15_59244; ({ const Value t128709[] = {({ const Value t128710[] = {x_59251, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128710, uint32_t(3)); }), TX(152)}; invoke(t128708, NM(116), SITE(80261), t128709, uint32_t(2)); }); });
}
(void)({ const Value t128711 = P15_59244; ({ const Value t128712[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128711, NM(128), SITE(80262), t128712, uint32_t(4)); }); });
(void)({ const Value t128713 = P15_59244; ({ const Value t128714[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128713, NM(127), SITE(80263), t128714, uint32_t(4)); }); });
(void)({ const Value t128715 = P15_59244; ({ const Value t128716[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128715, NM(117), SITE(80264), t128716, uint32_t(4)); }); });
(void)({ const Value t128717 = P15_59244; ({ const Value t128718[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128717, NM(117), SITE(80265), t128718, uint32_t(4)); }); });
Value G23_59248 = TX(9381);
(void)({ const Value t128719 = P15_59244; ({ const Value t128720[] = {G23_59248}; invoke(t128719, NM(116), SITE(80266), t128720, uint32_t(1)); }); });
(void)({ const Value t128721 = P15_59244; ({ const Value t128722[] = {G23_59248, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128721, NM(127), SITE(80267), t128722, uint32_t(4)); }); });
(void)({ const Value t128723 = P15_59244; ({ const Value t128724[] = {G23_59248, Value(0.8), TX(152), Value(0.8)}; invoke(t128723, NM(117), SITE(80268), t128724, uint32_t(4)); }); });
(void)({ const Value t128725 = P15_59244; ({ const Value t128726[] = {G23_59248, Value(0.3), TX(123), Value(0.5)}; invoke(t128725, NM(117), SITE(80269), t128726, uint32_t(4)); }); });
{ double x_59252 = 6.0;
for (; (x_59252 < 58.0); (void)(x_59252 = (x_59252 + 2.3))) {
(void)({ const Value t128728 = P15_59244; ({ const Value t128729[] = {glue({TX(89), Value(x_59252), TX(9382), Value(x_59252), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128728, NM(128), SITE(80270), t128729, uint32_t(4)); }); });
} }
(void)({ const Value t128730 = P15_59244; ({ const Value t128731[] = {({ const Value t128732[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128732, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128730, NM(116), SITE(80271), t128731, uint32_t(3)); }); });
(void)({ const Value t128733 = P15_59244; ({ const Value t128734[] = {({ const Value t128735[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128735, uint32_t(3)); })}; invoke(t128733, NM(116), SITE(80272), t128734, uint32_t(1)); }); });
(void)({ const Value t128736 = P15_59244; ({ const Value t128737[] = {({ const Value t128738[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128738, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128736, NM(117), SITE(80273), t128737, uint32_t(4)); }); });
(void)({ const Value t128739 = P15_59244; ({ const Value t128740[] = {({ const Value t128741[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128741, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128739, NM(117), SITE(80274), t128740, uint32_t(4)); }); });
(void)({ const Value t128742 = P15_59244; ({ const Value t128743[] = {({ const Value t128744[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128744, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128742, NM(129), SITE(80275), t128743, uint32_t(3)); }); });
(void)({ const Value t128745 = P15_59244; ({ const Value t128746[] = {({ const Value t128747[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128747, uint32_t(3)); }), TX(116)}; invoke(t128745, NM(129), SITE(80276), t128746, uint32_t(2)); }); });
(void)({ const Value t128748 = P15_59244; ({ const Value t128749[] = {({ const Value t128750[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128750, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128748, NM(128), SITE(80277), t128749, uint32_t(4)); }); });
(void)({ const Value t128751 = P15_59244; ({ const Value t128752[] = {({ const Value t128753[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128753, uint32_t(3)); }), TX(129)}; invoke(t128751, NM(129), SITE(80278), t128752, uint32_t(2)); }); });
(void)({ const Value t128754 = P15_59244; ({ const Value t128755[] = {TX(117), ({ const Value t128756[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128756, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128754, NM(133), SITE(80279), t128755, uint32_t(3)); }); });
{ double x_59253 = 55.6;
for (; (x_59253 < 70.0); (void)(x_59253 = (x_59253 + 1.9))) {
(void)({ const Value t128758 = P15_59244; ({ const Value t128759[] = {glue({TX(89), Value(x_59253), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59253 - 62.4), 2.0))))), TX(69), Value(x_59253), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59253 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128758, NM(128), SITE(80280), t128759, uint32_t(4)); }); });
} }
Value V5_59249 = ({ const Value t128760[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128760, uint32_t(5)); });
(void)({ const Value t128761 = P15_59244; ({ const Value t128762[] = {V5_59249, TX(152)}; invoke(t128761, NM(129), SITE(80281), t128762, uint32_t(2)); }); });
(void)({ const Value t128763 = P15_59244; ({ const Value t128764[] = {V5_59249, Value(0.35), TX(123), Value(0.7)}; invoke(t128763, NM(128), SITE(80282), t128764, uint32_t(4)); }); });
(void)({ const Value t128765 = P15_59244; ({ const Value t128766[] = {TX(143), ({ const Value t128767[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128767, uint32_t(5)); }), TX(149)}; invoke(t128765, NM(133), SITE(80283), t128766, uint32_t(3)); }); });
{ double x_59254 = 55.0;
for (; (x_59254 < 72.0); (void)(x_59254 = (x_59254 + 2.0))) {
(void)({ const Value t128769 = P15_59244; ({ const Value t128770[] = {glue({TX(89), Value(x_59254), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128769, NM(128), SITE(80284), t128770, uint32_t(4)); }); });
} }
Value K2_59250 = ({ const Value t128771[] = {TX(9384)}; call(G.sym_803, undefined, t128771, uint32_t(1)); });
(void)({ const Value t128772 = P15_59244; ({ const Value t128773[] = {K2_59250, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128772, NM(116), SITE(80285), t128773, uint32_t(2)); }); });
(void)({ const Value t128774 = P15_59244; ({ const Value t128775[] = {K2_59250, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128774, NM(127), SITE(80286), t128775, uint32_t(4)); }); });
(void)({ const Value t128776 = P15_59244; ({ const Value t128777[] = {K2_59250, Value(0.4), TX(123), Value(0.7)}; invoke(t128776, NM(117), SITE(80287), t128777, uint32_t(4)); }); });
(void)({ const Value t128778 = P15_59244; ({ const Value t128779[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128778, NM(128), SITE(80288), t128779, uint32_t(4)); }); });
(void)({ const Value t128780 = P15_59244; ({ const Value t128781[] = {({ const Value t128782[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128782, uint32_t(5)); }), TX(70)}; invoke(t128780, NM(116), SITE(80289), t128781, uint32_t(2)); }); });
(void)({ const Value t128783 = P15_59244; ({ const Value t128784[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128783, NM(136), SITE(80290), t128784, uint32_t(4)); }); });
return undefined;
}
// front 31881
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59955 = c[0]; 
Value D11_59956 = ({ const Value t133053[] = {G.F37_874}; call(G.sym_803, undefined, t133053, uint32_t(1)); });
(void)({ const Value t133054 = P15_59955; ({ const Value t133055[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t133054, NM(150), SITE(81967), t133055, uint32_t(3)); }); });
(void)({ const Value t133056[] = {P15_59955, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133056, uint32_t(4)); });
(void)({ const Value t133057 = P15_59955; ({ const Value t133058[] = {D11_59956}; invoke(t133057, NM(116), SITE(81968), t133058, uint32_t(1)); }); });
(void)({ const Value t133059[] = {P15_59955, D11_59956, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t133059, uint32_t(5)); });
Value W9_59957 = TX(10236);
(void)({ const Value t133060[] = {P15_59955, W9_59957, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t133060, uint32_t(5)); });
(void)({ const Value t133061 = P15_59955; ({ const Value t133062[] = {W9_59957, Value(0.5), TX(119), Value(0.9)}; invoke(t133061, NM(117), SITE(81969), t133062, uint32_t(4)); }); });
Value N8_59958 = TX(10238);
(void)({ const Value t133063 = P15_59955; ({ const Value t133064[] = {N8_59958, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133063, NM(127), SITE(81970), t133064, uint32_t(4)); }); });
(void)({ const Value t133065 = P15_59955; ({ const Value t133066[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t133065, NM(127), SITE(81971), t133066, uint32_t(4)); }); });
(void)({ const Value t133067 = P15_59955; ({ const Value t133068[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133067, NM(135), SITE(81972), t133068, uint32_t(4)); }); });
(void)({ const Value t133069 = P15_59955; ({ const Value t133070[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t133069, NM(128), SITE(81973), t133070, uint32_t(4)); }); });
(void)({ const Value t133071 = P15_59955; ({ const Value t133072[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t133071, NM(117), SITE(81974), t133072, uint32_t(4)); }); });
(void)({ const Value t133073 = P15_59955; ({ const Value t133074[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t133073, NM(128), SITE(81975), t133074, uint32_t(4)); }); });
Value G23_59959 = TX(10244);
(void)({ const Value t133075 = P15_59955; ({ const Value t133076[] = {G23_59959, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t133075, NM(116), SITE(81976), t133076, uint32_t(2)); }); });
(void)({ const Value t133077 = P15_59955; ({ const Value t133078[] = {G23_59959, Value(0.5), TX(123), Value(0.8)}; invoke(t133077, NM(117), SITE(81977), t133078, uint32_t(4)); }); });
{ double x_59964 = (-13.0);
for (; (x_59964 < 14.0); (void)(x_59964 = (x_59964 + 1.6))) {
(void)({ const Value t133080 = P15_59955; ({ const Value t133081[] = {glue({TX(89), Value(x_59964), TX(10245), Value((x_59964 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t133080, NM(117), SITE(81978), t133081, uint32_t(4)); }); });
} }
Value K2_59960 = TX(10247);
(void)({ const Value t133082 = P15_59955; ({ const Value t133083[] = {K2_59960, TX(70)}; invoke(t133082, NM(116), SITE(81979), t133083, uint32_t(2)); }); });
{ double x_59965 = (-45.0);
for (; (x_59965 < 46.0); (void)(x_59965 = (x_59965 + 1.7))) {
(void)({ const Value t133085 = P15_59955; ({ const Value t133086[] = {glue({TX(89), Value(x_59965), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t133085, NM(117), SITE(81980), t133086, uint32_t(4)); }); });
} }
(void)({ const Value t133087 = P15_59955; ({ const Value t133088[] = {TX(10249), Value(0.9), TX(70)}; invoke(t133087, NM(117), SITE(81981), t133088, uint32_t(3)); }); });
(void)({ const Value t133089 = P15_59955; ({ const Value t133090[] = {TX(10250), Value(0.9), TX(70)}; invoke(t133089, NM(117), SITE(81982), t133090, uint32_t(3)); }); });
(void)({ const Value t133091 = P15_59955; ({ const Value t133092[] = {({ const Value t133093[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t133093, uint32_t(3)); }), TX(70)}; invoke(t133091, NM(116), SITE(81983), t133092, uint32_t(2)); }); });
(void)({ const Value t133094 = P15_59955; ({ const Value t133095[] = {({ const Value t133096[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133096, uint32_t(3)); }), TX(70)}; invoke(t133094, NM(116), SITE(81984), t133095, uint32_t(2)); }); });
(void)({ const Value t133097 = P15_59955; ({ const Value t133098[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t133097, NM(127), SITE(81985), t133098, uint32_t(4)); }); });
Value Z7_59961 = ({ const Value t133099[] = {TX(10252)}; call(G.sym_803, undefined, t133099, uint32_t(1)); });
(void)({ const Value t133100 = P15_59955; ({ const Value t133101[] = {Z7_59961, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133100, NM(116), SITE(81986), t133101, uint32_t(2)); }); });
(void)({ const Value t133102 = P15_59955; ({ const Value t133103[] = {Z7_59961, Value(0.4), TX(123), Value(0.7)}; invoke(t133102, NM(117), SITE(81987), t133103, uint32_t(4)); }); });
{ double y_59966 = 51.6;
for (; (y_59966 < 65.0); (void)(y_59966 = (y_59966 + 1.85))) {
(void)({ const Value t133105 = P15_59955; ({ const Value t133106[] = {glue({TX(10253), Value(y_59966), TX(10254), Value(y_59966)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t133105, NM(117), SITE(81988), t133106, uint32_t(4)); }); });
} }
for (Walk t133107(listed({Value(16.6), Value(27.4)})); t133107.next();) { Value x_59967 = t133107.now();
(void)({ const Value t133108 = P15_59955; ({ const Value t133109[] = {glue({TX(89), x_59967, TX(10255), x_59967, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133108, NM(128), SITE(81989), t133109, uint32_t(4)); }); });
}
for (Walk t133110(listed({Value(45.0), Value(60.8)})); t133110.next();) { Value x_59968 = t133110.now();
{
(void)({ const Value t133111 = P15_59955; ({ const Value t133112[] = {({ const Value t133113[] = {x_59968, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t133113, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t133111, NM(129), SITE(81990), t133112, uint32_t(2)); }); });
(void)({ const Value t133114 = P15_59955; ({ const Value t133115[] = {({ const Value t133116[] = {x_59968, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133116, uint32_t(3)); }), TX(116)}; invoke(t133114, NM(129), SITE(81991), t133115, uint32_t(2)); }); });
(void)({ const Value t133117 = P15_59955; ({ const Value t133118[] = {({ const Value t133119[] = {x_59968, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133119, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133117, NM(128), SITE(81992), t133118, uint32_t(4)); }); });
(void)({ const Value t133120 = P15_59955; ({ const Value t133121[] = {TX(117), ({ const Value t133122[] = {x_59968, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133122, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t133120, NM(133), SITE(81993), t133121, uint32_t(3)); }); });
(void)({ const Value t133123 = P15_59955; ({ const Value t133124[] = {({ const Value t133125[] = {x_59968, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133125, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t133123, NM(135), SITE(81994), t133124, uint32_t(4)); }); });
{ double k_59969 = (-4.5);
for (; (k_59969 < 5.0); (void)(k_59969 = (k_59969 + 1.5))) {
(void)({ const Value t133127 = P15_59955; ({ const Value t133128[] = {glue({TX(89), add(x_59968, Value(k_59969)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t133129 = k_59969; (t133129 * k_59969); }))))), TX(69), add(x_59968, Value(k_59969)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t133130 = k_59969; (t133130 * k_59969); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t133127, NM(128), SITE(81995), t133128, uint32_t(4)); }); });
} }
(void)({ const Value t133131 = P15_59955; ({ const Value t133132[] = {glue({TX(89), Value((num(x_59968) - 5.8)), TX(10257), add(x_59968, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t133131, NM(128), SITE(81996), t133132, uint32_t(4)); }); });
}
}

(void)({ const Value t133133 = P15_59955; ({ const Value t133134[] = {f9027(1.06), TX(116)}; invoke(t133133, NM(116), SITE(81997), t133134, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59955; ({ const Value t133136[] = {f9027(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t133135, NM(117), SITE(81998), t133136, uint32_t(4)); }); });
(void)({ const Value t133137 = P15_59955; ({ const Value t133138[] = {f9027(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133137, NM(116), SITE(81999), t133138, uint32_t(2)); }); });
{ double y_59971 = 53.6;
for (; (y_59971 < 64.0); (void)(y_59971 = (y_59971 + 1.85))) {
(void)({ const Value t133140 = P15_59955; ({ const Value t133141[] = {glue({TX(89), Value(((-(y_59971 - 50.0)) * 0.62)), TX(1), Value(y_59971), TX(69), Value(((y_59971 - 50.0) * 0.62)), TX(1), Value(y_59971)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t133140, NM(117), SITE(82000), t133141, uint32_t(4)); }); });
} }
(void)({ const Value t133142 = P15_59955; ({ const Value t133143[] = {({ const Value t133144[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t133144, uint32_t(3)); }), TX(152)}; invoke(t133142, NM(116), SITE(82001), t133143, uint32_t(2)); }); });
(void)({ const Value t133145 = P15_59955; ({ const Value t133146[] = {({ const Value t133147[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t133147, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t133145, NM(116), SITE(82002), t133146, uint32_t(2)); }); });
(void)({ const Value t133148 = P15_59955; ({ const Value t133149[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t133148, NM(117), SITE(82003), t133149, uint32_t(4)); }); });
Value U2_59963 = ({ const Value t133150[] = {TX(10260)}; call(G.sym_803, undefined, t133150, uint32_t(1)); });
(void)({ const Value t133151 = P15_59955; ({ const Value t133152[] = {U2_59963, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133151, NM(116), SITE(82004), t133152, uint32_t(2)); }); });
(void)({ const Value t133153 = P15_59955; ({ const Value t133154[] = {U2_59963, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t133153, NM(127), SITE(82005), t133154, uint32_t(4)); }); });
(void)({ const Value t133155 = P15_59955; ({ const Value t133156[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t133155, NM(117), SITE(82006), t133156, uint32_t(4)); }); });
(void)({ const Value t133157 = P15_59955; ({ const Value t133158[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t133157, NM(117), SITE(82007), t133158, uint32_t(4)); }); });
(void)({ const Value t133159 = P15_59955; ({ const Value t133160[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t133159, NM(117), SITE(82008), t133160, uint32_t(4)); }); });
(void)({ const Value t133161 = P15_59955; ({ const Value t133162[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t133161, NM(117), SITE(82009), t133162, uint32_t(4)); }); });
(void)({ const Value t133163 = P15_59955; ({ const Value t133164[] = {({ const Value t133165[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t133165, uint32_t(5)); }), TX(70)}; invoke(t133163, NM(129), SITE(82010), t133164, uint32_t(2)); }); });
(void)({ const Value t133166 = P15_59955; ({ const Value t133167[] = {TX(143), ({ const Value t133168[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t133168, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t133166, NM(133), SITE(82011), t133167, uint32_t(3)); }); });
{ double x_59972 = 54.6;
for (; (x_59972 < 69.0); (void)(x_59972 = (x_59972 + 1.4))) {
(void)({ const Value t133170 = P15_59955; ({ const Value t133171[] = {glue({TX(89), Value(x_59972), TX(10265), Value(x_59972), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t133170, NM(128), SITE(82012), t133171, uint32_t(4)); }); });
} }
(void)({ const Value t133172 = P15_59955; ({ const Value t133173[] = {TX(10267), TX(70)}; invoke(t133172, NM(129), SITE(82013), t133173, uint32_t(2)); }); });
{ double y_59973 = 26.6;
for (; (y_59973 < 35.0); (void)(y_59973 = (y_59973 + 1.3))) {
(void)({ const Value t133175 = P15_59955; ({ const Value t133176[] = {glue({TX(10268), Value(y_59973), TX(10269), Value(y_59973)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t133175, NM(128), SITE(82014), t133176, uint32_t(4)); }); });
} }
{ double x_59974 = 5.0;
for (; (x_59974 < 36.0); (void)(x_59974 = (x_59974 + 3.8))) {
(void)({ const Value t133178 = P15_59955; ({ const Value t133179[] = {glue({TX(89), Value(x_59974), TX(10270), Value(x_59974), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t133178, NM(128), SITE(82015), t133179, uint32_t(4)); }); });
} }
(void)({ const Value t133180 = P15_59955; ({ const Value t133181[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t133180, NM(117), SITE(82016), t133181, uint32_t(4)); }); });
(void)({ const Value t133182 = P15_59955; ({ const Value t133183[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t133182, NM(128), SITE(82017), t133183, uint32_t(4)); }); });
(void)({ const Value t133184 = P15_59955; ({ const Value t133185[] = {U2_59963, Value(0.35), TX(123), Value(0.8)}; invoke(t133184, NM(117), SITE(82018), t133185, uint32_t(4)); }); });
(void)({ const Value t133186 = P15_59955; ({ const Value t133187[] = {({ const Value t133188[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t133188, uint32_t(5)); }), TX(70)}; invoke(t133186, NM(116), SITE(82019), t133187, uint32_t(2)); }); });
(void)({ const Value t133189 = P15_59955; ({ const Value t133190[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t133189, NM(136), SITE(82020), t133190, uint32_t(4)); }); });
(void)({ const Value t133191 = P15_59955; ({ const Value t133192[] = {({ const Value t133193[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t133193, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t133191, NM(129), SITE(82021), t133192, uint32_t(2)); }); });
return undefined;
}
// function 34446
Value w9117(const Call& c) { (void)c;   const Value h4_60588 = c.fn->held_()[0];  Value n3_60589 = c[0]; 
return ({ const Value t137843[] = {({ const Value t137844 = h4_60588; ({ const Value t137845[] = {n3_60589, add(n3_60589, Value(2.0))}; invoke(t137844, NM(74), SITE(83716), t137845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83715)), undefined, t137843, uint32_t(2)); });
}
// draw 35322
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60985 = c[0]; Value L5_60986 = c[1]; Value X_60987 = c[2]; 
const Value t139425 = listOf(({ const Value t139424[] = {P15_60985, L5_60986, X_60987, made(SHAPE(1479), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139424, uint32_t(4)); })); Value x_60988 = element(t139425, 0.0); Value y_60989 = element(t139425, 1.0);
for (Walk t139426(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139426.next();) { Value e_60990 = t139426.now();
{
Value d_60991 = ({ const Value t139427[] = {Value(((num(x_60988) * num(add(e_60990, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60988) * num(add(e_60990, Value(0.08)))) * 0.92)), Value((num(y_60989) - 5.0))}; call(G.two3_935, undefined, t139427, uint32_t(4)); });
if (truthy(get(get(P15_60985, NM(171), SITE(84221)), NM(628), SITE(84222)))) {
{
if (truthy(e_60990)) {
(void)({ const Value t139428[] = {P15_60985, Value(((num(x_60988) * num(e_60990)) * 1.12)), Value(((num(x_60988) * num(e_60990)) * 0.92)), Value(6.0), Value((num(y_60989) - 5.0)), Value(1.5), Value((num(x_60988) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139428, uint32_t(8)); });
} else {
(void)({ const Value t139429[] = {P15_60985, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60989) - 5.0)), Value(1.5), Value((num(x_60988) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139429, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139430 = P15_60985; ({ const Value t139431[] = {d_60991, Value(1.5), TX(92), Value(0.24)}; invoke(t139430, NM(128), SITE(84223), t139431, uint32_t(4)); }); });
(void)({ const Value t139432[] = {P15_60985, ({ const Value t139433[] = {Value(((num(x_60988) * num(add(e_60990, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60988) * num(add(e_60990, Value(0.16)))) * 0.92)), Value((num(y_60989) - 5.0))}; call(G.two3_935, undefined, t139433, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139432, uint32_t(4)); });
}
}
return undefined;
}
// draw 35402
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61037 = c[0]; Value L5_61038 = c[1]; Value X_61039 = c[2]; 
const Value t139531 = listOf(({ const Value t139530[] = {P15_61037, L5_61038, X_61039, made(SHAPE(1479), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139530, uint32_t(4)); })); Value x_61040 = element(t139531, 0.0); Value y_61041 = element(t139531, 1.0);
(void)({ const Value t139532[] = {P15_61037, ({ const Value t139533[] = {Value((num(x_61040) * 0.84)), Value(0.0), Value((num(x_61040) * 0.36)), Value((num(y_61041) - 2.0))}; call(G.between_937, undefined, t139533, uint32_t(4)); }), Value(0.0), y_61041, Value(0.08)}; call(G.raise_929, undefined, t139532, uint32_t(5)); });
(void)({ const Value t139534[] = {P15_61037, ({ const Value t139535[] = {Value((num(x_61040) * 0.84)), Value(0.0), Value((num(x_61040) * 0.36)), Value((num(y_61041) - 2.0))}; call(G.two3_935, undefined, t139535, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139534, uint32_t(3)); });
for (Walk t139536(listed({Value((-1.0)), Value(1.0)})); t139536.next();) { Value s2_61042 = t139536.now();
(void)({ const Value t139537[] = {P15_61037, listed({listed({Value(((num(s2_61042) * num(x_61040)) * 0.05)), Value((num(L5_61038) * 0.42))}), listed({Value(((num(s2_61042) * num(x_61040)) * 0.46)), Value((num(L5_61038) * 0.36))}), listed({Value(((num(s2_61042) * num(x_61040)) * 0.4)), Value((num(L5_61038) * 0.56))}), listed({Value(((num(s2_61042) * num(x_61040)) * 0.05)), Value((num(L5_61038) * 0.6))})}), made(SHAPE(1498), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139537, uint32_t(3)); });
}
(void)({ const Value t139538[] = {P15_61037, listed({listed({Value((num(x_61040) * 0.6)), Value((num(L5_61038) * 0.5))}), listed({Value((num(x_61040) * 0.8)), Value((num(L5_61038) * 0.42))}), listed({Value((num(x_61040) * 0.76)), Value((num(L5_61038) * 0.56))})}), made(SHAPE(1499), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139538, uint32_t(3)); });
return undefined;
}
// at 35656
Value w9229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61241 = c[0]; Value h4_61242 = c[1]; Value t139964 = c[2]; if (t139964.undef()) t139964 = Value(0.0); Value o_61243 = t139964; 
double z_61244 = Jmax(8.0, (num(get(self, NM(522), SITE(84315))) - num(b_61241))); double u0_61245 = (({ double t139965 = G.F2_944; (t139965 * num(get(self, NM(4), SITE(84316)))); }) / z_61244);
return listed({Value((({ double t139966 = G.F2_944; (t139966 * (num(get(self, NM(4), SITE(84317))) - num(o_61243))); }) / z_61244)), Value(({ Value t139969 = ({ const Value t139967 = self; ({ const Value t139968[] = {Value(u0_61245)}; invoke(t139967, NM(13), SITE(84318), t139968, uint32_t(1)); }); }); (num(t139969) - ((G.F2_944 * num(h4_61242)) / z_61244)); }))});
}
// function 35717
Value w9247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t140093 = listOf(c[0]); Value u_61327 = element(t140093, 0.0); Value v_61328 = element(t140093, 1.0); Value c2_61329 = element(t140093, 2.0); 
return listed({Value((num(u_61327) * num(get(self, NM(103), SITE(84374))))), v_61328, c2_61329});
}
// felt 35727
Value w9249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140100 = c[0]; if (t140100.undef()) t140100 = Value(0.9); Value w_61333 = t140100; Value t140101 = c[1]; if (t140101.undef()) t140101 = TX(70); Value col_61334 = t140101; 
Value e_61335 = Value(array());
{ Value u_61336 = ({ Value t140104 = element(get(get(self, NM(779), SITE(84377)), NM(191), SITE(84378)), 0.0); add(t140104, Value((num(element(({ const Value t140103 = get(get(self, NM(779), SITE(84379)), NM(62), SITE(84380)); truthy(t140103) ? t140103 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61336, Value(104.0), 2); (void)(u_61336 = add(u_61336, Value(6.0)))) {
(void)({ const Value t140105 = e_61335; ({ const Value t140106[] = {listed({u_61336, ({ Value t140109 = ({ const Value t140107 = self; ({ const Value t140108[] = {u_61336}; invoke(t140107, NM(13), SITE(84381), t140108, uint32_t(1)); }); }); add(t140109, Value((num(w_61333) * 0.3))); })})}; invoke(t140105, NM(2), SITE(84382), t140106, uint32_t(1)); }); });
} }
(void)({ const Value t140110 = get(self, NM(892), SITE(84383)); ({ const Value t140111[] = {({ const Value t140112 = self; ({ const Value t140113[] = {e_61335, Value(false)}; invoke(t140112, NM(124), SITE(84384), t140113, uint32_t(2)); }); }), w_61333, col_61334, Value(0.95)}; invoke(t140110, NM(117), SITE(84385), t140111, uint32_t(4)); }); });
return undefined;
}
// crank3 36617
Value w9321(const Call& c) { (void)c;     Value D11_61616 = c[0]; Value b_61617 = c[1]; Value h4_61618 = c[2]; Value x_61619 = c[3]; Value y_61620 = c[4]; Value t141344 = c[5]; if (t141344.undef()) t141344 = TX(152); Value col_61621 = t141344; Value t141345 = c[6]; if (t141345.undef()) t141345 = TX(70); Value tip2_61622 = t141345; 
(void)({ const Value t141346 = D11_61616; ({ const Value t141347[] = {({ const Value t141348 = D11_61616; ({ const Value t141349[] = {b_61617, h4_61618, Value(2.4)}; invoke(t141348, NM(15), SITE(85011), t141349, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141346, NM(116), SITE(85012), t141347, uint32_t(4)); }); });
(void)({ const Value t141350 = D11_61616; ({ const Value t141351[] = {({ const Value t141352 = D11_61616; ({ const Value t141353[] = {b_61617, h4_61618, Value(2.4)}; invoke(t141352, NM(15), SITE(85013), t141353, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141350, NM(48), SITE(85014), t141351, uint32_t(5)); }); });
(void)({ const Value t141354 = D11_61616; ({ const Value t141355[] = {listed({listed({b_61617, h4_61618}), listed({add(b_61617, x_61619), add(h4_61618, y_61620)})}), Value(1.8), col_61621, Value(1.0), Value(3.0)}; invoke(t141354, NM(117), SITE(85015), t141355, uint32_t(5)); }); });
(void)({ const Value t141356 = D11_61616; ({ const Value t141357[] = {listed({listed({Value((num(b_61617) - 0.3)), h4_61618}), listed({Value((num(add(b_61617, x_61619)) - 0.3)), add(h4_61618, y_61620)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141356, NM(117), SITE(85016), t141357, uint32_t(5)); }); });
(void)({ const Value t141358 = D11_61616; ({ const Value t141359[] = {({ const Value t141360 = D11_61616; ({ const Value t141361[] = {add(b_61617, x_61619), add(h4_61618, y_61620), Value(2.0)}; invoke(t141360, NM(15), SITE(85017), t141361, uint32_t(3)); }); }), tip2_61622, Value(1.0), Value(6.0)}; invoke(t141358, NM(116), SITE(85018), t141359, uint32_t(4)); }); });
(void)({ const Value t141362 = D11_61616; ({ const Value t141363[] = {({ const Value t141364 = D11_61616; ({ const Value t141365[] = {add(b_61617, x_61619), add(h4_61618, y_61620), Value(2.0)}; invoke(t141364, NM(15), SITE(85019), t141365, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141362, NM(48), SITE(85020), t141363, uint32_t(5)); }); });
return undefined;
}
// door 36661
Value w9324(const Call& c) { (void)c;     Value D11_61628 = c[0]; 
(void)({ const Value t141393 = D11_61628; ({ const Value t141394[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141393, NM(117), SITE(85033), t141394, uint32_t(4)); }); });
for (Walk t141395(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141395.next();) { Value h4_61629 = t141395.now();
{
(void)({ const Value t141396 = D11_61628; ({ const Value t141397[] = {listed({listed({Value(8.0), h4_61629}), listed({Value(60.0), h4_61629})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141396, NM(117), SITE(85034), t141397, uint32_t(4)); }); });
(void)({ const Value t141398 = D11_61628; ({ const Value t141399[] = {listed({listed({Value(8.0), add(h4_61629, Value(0.5))}), listed({Value(60.0), add(h4_61629, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141398, NM(117), SITE(85035), t141399, uint32_t(4)); }); });
}
}
(void)({ const Value t141400 = D11_61628; ({ const Value t141401[] = {({ const Value t141402 = D11_61628; ({ const Value t141403[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141402, NM(488), SITE(85036), t141403, uint32_t(5)); }); }), TX(70)}; invoke(t141400, NM(116), SITE(85037), t141401, uint32_t(2)); }); });
(void)({ const Value t141404 = D11_61628; ({ const Value t141405[] = {({ const Value t141406 = D11_61628; ({ const Value t141407[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141406, NM(488), SITE(85038), t141407, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141404, NM(116), SITE(85039), t141405, uint32_t(4)); }); });
(void)({ const Value t141408 = D11_61628; ({ const Value t141409[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141408, NM(116), SITE(85040), t141409, uint32_t(4)); }); });
(void)({ const Value t141410 = D11_61628; ({ const Value t141411[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141410, NM(117), SITE(85041), t141411, uint32_t(5)); }); });
(void)({ const Value t141412 = D11_61628; ({ const Value t141413[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141412, NM(116), SITE(85042), t141413, uint32_t(4)); }); });
(void)({ const Value t141414 = D11_61628; ({ const Value t141415[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141414, NM(117), SITE(85043), t141415, uint32_t(5)); }); });
return undefined;
}
// mirrored 37661
Value w9385(const Call& c) { (void)c;     Value t_61867 = c[0]; Value X_61868 = c[1]; Value W9_61869 = c[2]; 
return Value(((num(({ Value t142398 = get(t_61867, NM(60), SITE(85575)); add(t142398, get(t_61867, NM(129), SITE(85576))); })) - num(X_61868)) - num(W9_61869)));
}
// arc 38649
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62025 = c[0]; Value y_62026 = c[1]; Value r4_62027 = c[2]; Value a2_62028 = c[3]; Value b_62029 = c[4]; Value q2_62030 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142643[] = {Value((num(x_62025) - num(r4_62027))), Value((num(y_62026) - num(r4_62027)))}; call(G.see_1056, undefined, t142643, uint32_t(2)); });
(void)({ const Value t142644[] = {add(x_62025, r4_62027), add(y_62026, r4_62027)}; call(G.see_1056, undefined, t142644, uint32_t(2)); });
(void)({ const Value t142645 = get(G.P2_1043, NM(275), SITE(85755)); ({ const Value t142646[] = {self, x_62025, y_62026, r4_62027, a2_62028, b_62029, q2_62030}; invoke(t142645, NM(467), SITE(85756), t142646, uint32_t(7)); }); });
return undefined;
}
// function 38975
Value w9459(const Call& c) { (void)c;   const Value n3_62150 = c.fn->held_()[0]; const Value q2_62149 = c.fn->held_()[1];  Value o_62151 = c[0]; Value m3_62152 = c[1]; 
return Value((((less(m3_62152, n3_62150, 0) && ({ double t142852 = std::fabs(({ Value t142850 = get(o_62151, NM(103), SITE(85948)); (num(t142850) - num(get(q2_62149, NM(103), SITE(85949)))); })); (t142852 < (num(({ Value t142851 = get(o_62151, NM(295), SITE(85950)); add(t142851, get(q2_62149, NM(295), SITE(85951))); })) * 1.1)); })) && ({ Value t142853 = get(o_62151, NM(450), SITE(85952)); less(t142853, Value((num(get(q2_62149, NM(57), SITE(85953))) * 1.25)), 0); })) && ({ Value t142854 = get(q2_62149, NM(450), SITE(85954)); less(t142854, Value((num(get(o_62151, NM(57), SITE(85955))) * 1.25)), 0); })));
}
// function 39302
Value w9478(const Call& c) { (void)c;   const Value c2_62218 = c.fn->held_()[0]; const Value X_62219 = c.fn->held_()[1]; const Value Y_62220 = c.fn->held_()[2]; const Value x_62213 = c.fn->held_()[3]; const Value m3_62215 = c.fn->held_()[4]; const Value dir_62217 = c.fn->held_()[5]; const Value y_62214 = c.fn->held_()[6];  const Value t142992 = listOf(c[0]); Value a2_62226 = element(t142992, 0.0); Value b_62227 = element(t142992, 1.0); Value i_62228 = c[1]; 
return ({ const Value t142993 = c2_62218; const Value t142994 = element(t142993, (truthy(i_62228) ? TX(257) : TX(258))); ({ const Value t142995[] = {f9475(a2_62226, x_62213, m3_62215, dir_62217), Value(f9476(b_62227, y_62214, m3_62215))}; call(t142994, t142993, t142995, uint32_t(2)); }); });
}
// mirror4 39621
Value w9499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62437 = c[0]; Value a2_62438 = c[1]; Value b_62439 = c[2]; Value y_62440 = c[3]; Value h4_62441 = c[4]; 
return ({ const Value t143641[] = {K2_62437, Value(Jmin(num(a2_62438), num(b_62439))), Value(Jmax(num(a2_62438), num(b_62439))), y_62440, Value(Jmax(1.0, num(h4_62441))), Value(Jmax(1.0, (num(h4_62441) / 5.0)))}; call(G.mirrorPx_1041, undefined, t143641, uint32_t(6)); });
}
// onion 39946
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62634 = c[0]; Value a2_62635 = c[1]; Value b_62636 = c[2]; Value w_62637 = c[3]; Value q2_62638 = c[4]; 
Value u_62639 = add(a2_62635, Value((num(w_62637) / 2.0))); Value l_62640 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62641 = (num(w_62637) / 8.0);
(void)({ const Value t143964 = P15_62634; ({ const Value t143965[] = {({ Arr* t143966 = array(2); spread(t143966, ({ const Value t143967 = l_62640; ({ const Value t143968[] = {Value(function(w9534, "", 1, {u_62639, w_62637, b_62636, Value(k_62641)}, 2))}; invoke(t143967, NM(16), SITE(86741), t143968, uint32_t(1)); }); })); spread(t143966, ({ const Value t143971 = ({ const Value t143969 = l_62640; ({ const Value t143970[] = {Value(function(w9535, "", 1, {u_62639, w_62637, b_62636, Value(k_62641)}, 2))}; invoke(t143969, NM(16), SITE(86742), t143970, uint32_t(1)); }); }); invoke(t143971, NM(59), SITE(86743), nullptr, uint32_t(0)); })); Value{t143966}; }), ({ const Value t143972 = P15_62634; ({ const Value t143973[] = {q2_62638}; invoke(t143972, NM(491), SITE(86744), t143973, uint32_t(1)); }); })}; invoke(t143964, NM(487), SITE(86745), t143965, uint32_t(2)); }); });
(void)({ const Value t143974[] = {P15_62634, u_62639, add(b_62636, Value(((7.4 * k_62641) * 1.5))), Value(2.6)}; call(G.cross2_1129, undefined, t143974, uint32_t(4)); });
return undefined;
}
// h4 40454
Value f9574(double q3_62836, Value T6_62826, Box* e_62831) { Globals& G = *now_; 
return ({ const Value t144576[] = {get(T6_62826, NM(127), SITE(87057)), e_62831->v, Value((q3_62836 + 80.0))}; call(G.hash_268, undefined, t144576, uint32_t(3)); });
}
// mark 40992
Value w9641(const Call& c) { (void)c;     Value c2_63151 = c[0]; 
return Value(((((((((less(c2_63151, Value(3633.0), 3) && less(c2_63151, Value(3642.0), 2)) && !equal(c2_63151, Value(3634.0))) && !equal(c2_63151, Value(3635.0))) || (less(c2_63151, Value(3655.0), 3) && less(c2_63151, Value(3662.0), 2))) || (less(c2_63151, Value(6068.0), 3) && less(c2_63151, Value(6099.0), 2))) || (less(c2_63151, Value(4141.0), 3) && less(c2_63151, Value(4144.0), 2))) || ((less(c2_63151, Value(4146.0), 3) && less(c2_63151, Value(4158.0), 2)) && !equal(c2_63151, Value(4152.0)))) || (((less(c2_63151, Value(2364.0), 3) && less(c2_63151, Value(2381.0), 2)) && !equal(c2_63151, Value(2366.0))) && !equal(c2_63151, Value(2368.0)))));
}
// function 41174
Value w9679(const Call& c) { (void)c;      
return Value(4.97);
}
// band 43030
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64182 = c[0]; Value q2_64183 = c[1]; Value T6_64184 = c[2]; 
const Value t148190 = K2_64182; needObject(t148190); Value c2_64185 = get(t148190, NM(186), SITE(89498)); const Value t148191 = T6_64184; needObject(t148191); Value m3_64186 = get(t148191, NM(302), SITE(89499));
{ double j_64187 = 0.0;
for (; (j_64187 < 9.0); (j_64187 = (j_64187 + 1.0))) {
{
Value X_64188 = ({ Value t148193 = get(q2_64183, NM(103), SITE(89500)); add(t148193, Value(((j_64187 - 4.0) * 1.35))); }); const Value t148196 = listOf(({ const Value t148194 = T6_64184; ({ const Value t148195[] = {X_64188}; invoke(t148194, NM(81), SITE(89501), t148195, uint32_t(1)); }); })); Value x_64189 = element(t148196, 0.0); Value y_64190 = element(t148196, 1.0);
(void)({ const Value t148197 = K2_64182; ({ const Value t148198[] = {X_64188, get(q2_64183, NM(522), SITE(89502)), made(SHAPE(1549), {TX(11709), TX(11710), Value(2.0), TX(11711), Value(1.0), TX(1078)})}; invoke(t148197, NM(579), SITE(89503), t148198, uint32_t(3)); }); });
(void)({ const Value t148202 = ({ const Value t148201 = ({ const Value t148199 = T6_64184; ({ const Value t148200[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148199, NM(204), SITE(89504), t148200, uint32_t(1)); }); }); set(c2_64185, NM(27), t148201, SITE(89505)); t148201; }); set(c2_64185, NM(289), t148202, SITE(89506)); t148202; });
if ((Jmod(j_64187, 4.0) == 3.0)) {
{
(void)({ const Value t148205 = ({ const Value t148203 = T6_64184; ({ const Value t148204[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148203, NM(204), SITE(89507), t148204, uint32_t(1)); }); }); set(c2_64185, NM(27), t148205, SITE(89508)); t148205; });
(void)({ const Value t148206 = c2_64185; invoke(t148206, NM(119), SITE(89509), nullptr, uint32_t(0)); });
(void)({ const Value t148207 = c2_64185; ({ const Value t148208[] = {add(x_64189, Value((0.4 * num(m3_64186)))), Value((num(y_64190) - (1.05 * num(m3_64186)))), Value((0.2 * num(m3_64186))), Value((0.42 * num(m3_64186))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148207, NM(324), SITE(89510), t148208, uint32_t(7)); }); });
(void)({ const Value t148209 = c2_64185; invoke(t148209, NM(204), SITE(89511), nullptr, uint32_t(0)); });
(void)({ const Value t148210 = get(T6_64184, NM(190), SITE(89512)); set(c2_64185, NM(289), t148210, SITE(89513)); t148210; });
(void)({ const double t148211 = 0.7; set(c2_64185, NM(290), Value(t148211), SITE(89514)); t148211; });
(void)({ const Value t148212 = c2_64185; invoke(t148212, NM(291), SITE(89515), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148213 = Jmax(1.0, (0.07 * num(m3_64186))); set(c2_64185, NM(290), Value(t148213), SITE(89516)); t148213; });
(void)({ const Value t148214 = c2_64185; invoke(t148214, NM(119), SITE(89517), nullptr, uint32_t(0)); });
(void)({ const Value t148215 = c2_64185; ({ const Value t148216[] = {add(x_64189, Value((0.16 * num(m3_64186)))), Value((num(y_64190) - (1.5 * num(m3_64186))))}; invoke(t148215, NM(326), SITE(89518), t148216, uint32_t(2)); }); });
(void)({ const Value t148217 = c2_64185; ({ const Value t148218[] = {add(x_64189, Value((0.7 * num(m3_64186)))), Value((num(y_64190) - (1.46 * num(m3_64186))))}; invoke(t148217, NM(276), SITE(89519), t148218, uint32_t(2)); }); });
(void)({ const Value t148219 = c2_64185; invoke(t148219, NM(291), SITE(89520), nullptr, uint32_t(0)); });
(void)({ const Value t148220 = c2_64185; invoke(t148220, NM(119), SITE(89521), nullptr, uint32_t(0)); });
(void)({ const Value t148221 = c2_64185; ({ const Value t148222[] = {add(x_64189, Value((0.66 * num(m3_64186)))), Value((num(y_64190) - (1.47 * num(m3_64186))))}; invoke(t148221, NM(326), SITE(89522), t148222, uint32_t(2)); }); });
(void)({ const Value t148223 = c2_64185; ({ const Value t148224[] = {add(x_64189, Value((0.92 * num(m3_64186)))), Value((num(y_64190) - (1.64 * num(m3_64186))))}; invoke(t148223, NM(276), SITE(89523), t148224, uint32_t(2)); }); });
(void)({ const Value t148225 = c2_64185; ({ const Value t148226[] = {add(x_64189, Value((0.92 * num(m3_64186)))), Value((num(y_64190) - (1.3 * num(m3_64186))))}; invoke(t148225, NM(276), SITE(89524), t148226, uint32_t(2)); }); });
(void)({ const Value t148227 = c2_64185; invoke(t148227, NM(204), SITE(89525), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148228 = K2_64182; ({ const Value t148229[] = {add(get(q2_64183, NM(103), SITE(89526)), Value(7.4)), get(q2_64183, NM(522), SITE(89527)), ({ Obj* t148230 = object(5); copyInto(t148230, ({ const Value t148231 = K2_64182; ({ const Value t148232[] = {get(q2_64183, NM(532), SITE(89528))}; invoke(t148231, NM(578), SITE(89529), t148232, uint32_t(1)); }); })); t148230->put(NM(361), TX(1417)); t148230->put(NM(370), Value((-1.0))); t148230->put(NM(297), Value(2.0)); t148230->put(NM(597), TX(11711)); Value{t148230}; })}; invoke(t148228, NM(579), SITE(89530), t148229, uint32_t(3)); }); });
return undefined;
}
// function 45026
Value w9985(const Call& c) { (void)c;   const Value c2_65222 = c.fn->held_()[0]; const Value p_65239 = c.fn->held_()[1]; const double k_65241 = num(c.fn->held_()[2]);  const Value t151464 = listOf(c[0]); Value a2_65242 = element(t151464, 0.0); Value b_65243 = element(t151464, 1.0); Value e_65244 = c[1]; 
return ({ const Value t151465 = c2_65222; const Value t151466 = element(t151465, (truthy(e_65244) ? TX(257) : TX(258))); ({ const Value t151467[] = {({ Value t151468 = get(p_65239, NM(7), SITE(91541)); add(t151468, Value((num(a2_65242) * k_65241))); }), Value(({ Value t151469 = get(p_65239, NM(8), SITE(91542)); (num(t151469) - (num(b_65243) * k_65241)); }))}; call(t151466, t151465, t151467, uint32_t(2)); }); });
}
// over4 45302
Value w10011(const Call& c) { (void)c;     Value first4_65423 = c[0]; 
return Value(function(w10012, "", 9, {first4_65423}, 2));
}
// heather 47085
Value w10149(const Call& c) { (void)c;     Value i_66102 = c[0]; 
return Value(function(w10150, "", 1, {i_66102}, 2));
}
// tracks 48930
Value w10244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66432 = c[0]; 
Value R6_66433 = get(({ const Value t154093 = get(self, NM(4), SITE(93279)); ({ const Value t154094[] = {X_66432}; invoke(t154093, NM(455), SITE(93280), t154094, uint32_t(1)); }); }), NM(329), SITE(93281));
return Value(!!truthy(({ Value t154096; t154096 = ({ const Value t154097 = get(R6_66433, NM(589), SITE(93282)); if (t154097.none()) goto L154095; ({ const Value t154098[] = {Value(function(w10245, "", 1, {self}, 2))}; invoke(t154097, NM(73), SITE(93283), t154098, uint32_t(1)); }); }); L154095: t154096; })));
}
// pt 49730
Value f10333(Value X_66889, Value zb_66842, Value edge8_66856, Value d_66881, Value c2_66849, Box* on14_66883, Value PX_66854, Value PY_66855, Value high4_66857, Value up6_66882) { 
double z_66890 = Jmax(num(zb_66842), ({ Value t155013 = ({ const Value t155011[] = {X_66889}; call(edge8_66856, undefined, t155011, uint32_t(1)); }); (num(t155013) - num((equal(Value(kindOf(d_66881)), TX(1963)) ? d_66881 : ({ const Value t155012[] = {X_66889}; call(d_66881, undefined, t155012, uint32_t(1)); })))); }));
(void)({ const Value t155014 = c2_66849; const Value t155015 = element(t155014, (truthy(on14_66883->v) ? TX(257) : TX(258))); ({ const Value t155016[] = {({ const Value t155017[] = {X_66889, Value(z_66890)}; call(PX_66854, undefined, t155017, uint32_t(2)); }), ({ const Value t155018[] = {add(({ const Value t155019[] = {X_66889}; call(high4_66857, undefined, t155019, uint32_t(1)); }), up6_66882), Value(z_66890)}; call(PY_66855, undefined, t155018, uint32_t(2)); })}; call(t155015, t155014, t155016, uint32_t(2)); }); });
(void)(on14_66883->v = Value(true));
return undefined;
}
// pt 49896
Value f10353(Value X_67040, double z_67041, double h4_67042, Value on14_67043, Value c2_67003, Value PX_67008, Value PY_67009, Value high4_67015) { 
return ({ const Value t155215 = c2_67003; const Value t155216 = element(t155215, (truthy(on14_67043) ? TX(257) : TX(258))); ({ const Value t155217[] = {({ const Value t155218[] = {X_67040, Value(z_67041)}; call(PX_67008, undefined, t155218, uint32_t(2)); }), ({ const Value t155219[] = {add(({ const Value t155220[] = {X_67040}; call(high4_67015, undefined, t155220, uint32_t(1)); }), Value(h4_67042)), Value(z_67041)}; call(PY_67009, undefined, t155219, uint32_t(2)); })}; call(t155216, t155215, t155217, uint32_t(2)); }); });
}
// function 50428
Value w10386(const Call& c) { (void)c;   const Value c2_67169 = c.fn->held_()[0];  Value q2_67171 = c[0]; Value i_67172 = c[1]; 
return ({ const Value t155362 = c2_67169; const Value t155363 = element(t155362, (truthy(i_67172) ? TX(257) : TX(258))); ({ const Value t155364[] = {element(q2_67171, 0.0), element(q2_67171, 1.0)}; call(t155363, t155362, t155364, uint32_t(2)); }); });
}
// function 50591
Value w10389(const Call& c) { Globals& G = *now_; (void)c;     Value J4_67176 = c[0]; 
return made(SHAPE(1615), {J4_67176, ({ const Value t155373[] = {J4_67176, made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t155373, uint32_t(2)); })});
}
// function 52490
Value w10564(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_67764 = c[0]; 
return Value(!equal(q5_67764, get(self, NM(753), SITE(95479))));
}
// guard 54195
Value w10716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68637 = c[0]; Value me_68638 = c[1]; 
Value T6_68639 = get(self, NM(807), SITE(97701)); Value S44_68640 = get(self, NM(863), SITE(97702));
if (({ Value t159060 = get(o_68637, NM(1763), SITE(97703)); less(t159060, get(T6_68639, NM(507), SITE(97704)), 1); })) {
return undefined;
}
Value h4_68641 = ({ const Value t159061[] = {o_68637}; call(G.halfOf_1802, undefined, t159061, uint32_t(1)); }); Value a2_68642 = ({ const Value t159062 = get(T6_68639, NM(4), SITE(97705)); ({ const Value t159063[] = {get(o_68637, NM(103), SITE(97706)), ({ const Value t159064 = get(o_68637, NM(428), SITE(97707)); !t159064.none() ? t159064 : get(o_68637, NM(81), SITE(97708)); }), get(o_68637, NM(370), SITE(97709))}; invoke(t159062, NM(522), SITE(97710), t159063, uint32_t(3)); }); }); Value z_68643 = ({ const Value t159065 = S44_68640; ({ const Value t159066[] = {o_68637}; invoke(t159065, NM(522), SITE(97711), t159066, uint32_t(1)); }); }); Value e_68644 = element(({ const Value t159071 = ({ const Value t159069 = ({ const Value t159067 = S44_68640; ({ const Value t159068[] = {o_68637, Value(1.7)}; invoke(t159067, NM(1195), SITE(97712), t159068, uint32_t(2)); }); }); ({ const Value t159070[] = {Value(function(w10717, "", 1, {o_68637, a2_68642, z_68643, h4_68641}, 2))}; invoke(t159069, NM(70), SITE(97713), t159070, uint32_t(1)); }); }); ({ const Value t159072[] = {Value(function(w10718, "", 2, {}, 2))}; invoke(t159071, NM(78), SITE(97714), t159072, uint32_t(1)); }); }), 0.0);
if (!truthy(e_68644)) {
return undefined;
}
if (({ Value t159073 = get(get(e_68644, NM(779), SITE(97715)), NM(3010), SITE(97716)); !equal(t159073, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t159077 = (({ double t159076 = std::fabs(({ Value t159074 = get(o_68637, NM(103), SITE(97718)); (num(t159074) - num(get(T6_68639, NM(103), SITE(97719)))); })); (t159076 < ((num(({ Value t159075 = get(o_68637, NM(85), SITE(97720)); add(t159075, get(T6_68639, NM(85), SITE(97721))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68639, NM(507), SITE(97717)), Value(0.4))); set(o_68637, NM(3011), t159077, SITE(97722)); t159077; });
return undefined;
}
}
(void)({ const Value t159078 = add(get(T6_68639, NM(507), SITE(97723)), Value(0.2)); set(o_68637, NM(1763), t159078, SITE(97724)); t159078; });
Value B14_68645 = ({ const Value t159084 = ({ const Value t159079 = self; ({ const Value t159080[] = {o_68637}; invoke(t159079, NM(417), SITE(97725), t159080, uint32_t(1)); }); }); truthy(t159084) ? t159084 : ({ Obj* t159081 = object(3); copyInto(t159081, ({ const Value t159082 = self; ({ const Value t159083[] = {Value(0.0), Value(0.1), o_68637}; invoke(t159082, NM(1274), SITE(97726), t159083, uint32_t(3)); }); })); t159081->put(NM(1246), Value(0.0)); t159081->put(NM(101), Value(9.0)); Value{t159081}; }); }); Value r4_68646 = ({ const Value t159085 = self; ({ const Value t159086[] = {o_68637, get(B14_68645, NM(1246), SITE(97727)), B14_68645, Value(2.5)}; invoke(t159085, NM(762), SITE(97728), t159086, uint32_t(4)); }); });
if (truthy(({ const Value t159087 = r4_68646; !truthy(t159087) ? t159087 : Value(!less(get(r4_68646, NM(859), SITE(97729)), Value(0.0), 1)); }))) {
{
(void)({ const Value t159088 = self; ({ const Value t159089[] = {o_68637, r4_68646, get(e_68644, NM(1246), SITE(97730)), (truthy(get(r4_68646, NM(442), SITE(97731))) ? TX(11856) : TX(1408))}; invoke(t159088, NM(3062), SITE(97732), t159089, uint32_t(4)); }); });
return undefined;
}
}
Value q2_68647 = get(e_68644, NM(779), SITE(97733)); Value m3_68648 = made(SHAPE(1665), {Value((Jmin(num(a2_68642), num(z_68643)) - num(h4_68641))), add(Value(Jmax(num(a2_68642), num(z_68643))), h4_68641), get(e_68644, NM(1247), SITE(97734))}); Value f3_68649 = ({ const Value t159094 = ({ const Value t159090 = S44_68640; ({ const Value t159091[] = {q2_68647, get(e_68644, NM(1246), SITE(97735)), m3_68648, add(get(e_68644, NM(1247), SITE(97736)), Value(1.5))}; invoke(t159090, NM(208), SITE(97737), t159091, uint32_t(4)); }); }); truthy(t159094) ? t159094 : ({ const Value t159092 = S44_68640; ({ const Value t159093[] = {q2_68647, get(e_68644, NM(1246), SITE(97738)), m3_68648, add(get(e_68644, NM(1247), SITE(97739)), Value(1.5))}; invoke(t159092, NM(86), SITE(97740), t159093, uint32_t(4)); }); }); });
if (truthy(f3_68649)) {
{
(void)({ const Value t159095 = self; ({ const Value t159096[] = {q2_68647, f3_68649, get(e_68644, NM(1246), SITE(97741)), (truthy(get(f3_68649, NM(442), SITE(97742))) ? TX(11856) : TX(11857)), Value(G.LONG3_1710)}; invoke(t159095, NM(3062), SITE(97743), t159096, uint32_t(5)); }); });
(void)({ const Value t159097 = get(T6_68639, NM(1064), SITE(97744)); ({ const Value t159098[] = {q2_68647, get(q2_68647, NM(3010), SITE(97745)), add(get(e_68644, NM(1247), SITE(97746)), Value(0.2)), Value(true)}; invoke(t159097, NM(2222), SITE(97747), t159098, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t159099 = 0.5; set(q2_68647, NM(2153), Value(t159099), SITE(97748)); t159099; });
(void)({ const Value t159103 = (({ double t159102 = std::fabs(({ Value t159100 = get(o_68637, NM(103), SITE(97750)); (num(t159100) - num(get(T6_68639, NM(103), SITE(97751)))); })); (t159102 < ((num(({ Value t159101 = get(o_68637, NM(85), SITE(97752)); add(t159101, get(T6_68639, NM(85), SITE(97753))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68639, NM(507), SITE(97749)), Value(0.4))); set(o_68637, NM(3011), t159103, SITE(97754)); t159103; });
}
}
return undefined;
}
// ours 54643
Value w10744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68852 = c[0]; Value v_68853 = c[1]; Value on14_68854 = c[2]; 
Value T6_68855 = get(self, NM(807), SITE(98491));
(void)({ const bool t159772 = false; set(self, NM(1771), Value(t159772), SITE(98492)); t159772; });
if (truthy(get(self, NM(425), SITE(98493)))) {
{
Value c3_68858 = get(self, NM(425), SITE(98494)); Value e_68859 = ({ const Value t159773 = self; ({ const Value t159774[] = {c3_68858, Value(1.0)}; invoke(t159773, NM(1294), SITE(98495), t159774, uint32_t(2)); }); });
if (truthy(({ const bool t159779 = (!truthy(on14_68854) || !truthy(({ const Value t159775 = get(T6_68855, NM(117), SITE(98496)); ({ const Value t159776[] = {c3_68858}; invoke(t159775, NM(443), SITE(98497), t159776, uint32_t(1)); }); }))); t159779 ? Value(t159779) : ({ const Value t159777 = self; ({ const Value t159778[] = {T6_68855, e_68859, Value((2.5 + (num(get(e_68859, NM(296), SITE(98498))) * 0.4)))}; invoke(t159777, NM(3036), SITE(98499), t159778, uint32_t(3)); }); }); }))) {
(void)({ const Value t159780 = null; set(self, NM(425), t159780, SITE(98500)); t159780; });
} else {
if (truthy(({ const Value t159781 = self; ({ const Value t159782[] = {T6_68855, c3_68858}; invoke(t159781, NM(2200), SITE(98501), t159782, uint32_t(2)); }); }))) {
{
(void)({ const Value t159783 = null; set(self, NM(425), t159783, SITE(98502)); t159783; });
({ const Value t159784 = get(self, NM(1973), SITE(98503)); const Value t159786 = get(t159784, NM(2162), SITE(98504)); const double t159787 = (num(t159786) + 1.0); set(t159784, NM(2162), Value(t159787), SITE(98505)); t159787; });
}
} else {
return ({ const Value t159788 = self; ({ const Value t159789[] = {T6_68855, c3_68858}; invoke(t159788, NM(271), SITE(98506), t159789, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68854) || less(v_68853, Value(0.5), 0))) {
return null;
}
Value c2_68856 = null; double d_68857 = 0.0;
for (Walk t159790(get(T6_68855, NM(117), SITE(98507))); t159790.next();) { Value o_68860 = t159790.now();
if (truthy(({ const Value t159797 = ({ const Value t159794 = ({ const Value t159793 = ({ const Value t159792 = ({ const Value t159791[] = {o_68860}; call(G.slow_1823, undefined, t159791, uint32_t(1)); }); !truthy(t159792) ? t159792 : Value(less(get(o_68860, NM(370), SITE(98508)), Value(0.0), 1)); }); !truthy(t159793) ? t159793 : Value(!truthy(get(o_68860, NM(757), SITE(98509)))); }); !truthy(t159794) ? t159794 : Value(less(get(o_68860, NM(103), SITE(98510)), s2_68852, 1)); }); !truthy(t159797) ? t159797 : Value(less(({ const Value t159795 = self; ({ const Value t159796[] = {o_68860}; invoke(t159795, NM(81), SITE(98511), t159796, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68861 = ({ double t159799 = (num(get(o_68860, NM(103), SITE(98512))) - num(s2_68852)); (t159799 - (num(({ Value t159798 = get(o_68860, NM(85), SITE(98513)); add(t159798, get(T6_68855, NM(85), SITE(98514))); })) / 2.0)); });
if (((((g_68861 > (-0.5)) && (g_68861 < 90.0)) && ({ Value t159800 = add(v_68853, Value(6.0)); less(t159800, get(o_68860, NM(296), SITE(98515)), 1); })) && (!truthy(c2_68856) || (g_68861 < d_68857)))) {
{
(void)(c2_68856 = o_68860);
(void)(d_68857 = g_68861);
}
}
}
}
}
if (!truthy(c2_68856)) {
return null;
}
if (truthy(({ const bool t159805 = ({ double t159802 = d_68857; (t159802 < ({ double t159801 = (9.0 + (Jmax(0.0, (num(v_68853) - num(get(c2_68856, NM(296), SITE(98516))))) * 4.5)); Jmax(t159801, (5.0 + (num(v_68853) * 1.8))); })); }); !t159805 ? Value(t159805) : ({ const Value t159803 = self; ({ const Value t159804[] = {T6_68855, c2_68856, Value(d_68857), Value(1.2), Value(Jmax(num(v_68853), (num(on14_68854) / 3.6)))}; invoke(t159803, NM(1314), SITE(98517), t159804, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t159806 = c2_68856; set(self, NM(425), t159806, SITE(98518)); t159806; });
({ const Value t159807 = get(self, NM(1973), SITE(98519)); const Value t159809 = get(t159807, NM(3077), SITE(98520)); const double t159810 = (num(t159809) + 1.0); set(t159807, NM(3077), Value(t159810), SITE(98521)); t159810; });
return ({ const Value t159811 = self; ({ const Value t159812[] = {T6_68855, c2_68856}; invoke(t159811, NM(271), SITE(98522), t159812, uint32_t(2)); }); });
}
}
(void)({ const bool t159813 = true; set(self, NM(1771), Value(t159813), SITE(98523)); t159813; });
return null;
}
// steer 55454
Value w10823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69201 = c[0]; Value to2_69202 = c[1]; Value on14_69203 = c[2]; Value dt_69204 = c[3]; Value rate_69205 = c[4]; Value sharp_69206 = c[5]; 
if (truthy(({ const Value t160879 = ({ const Value t160876[] = {o_69201}; call(G.two5_1617, undefined, t160876, uint32_t(1)); }); !truthy(t160879) ? t160879 : Value(({ Value t160878 = get(o_69201, NM(296), SITE(99640)); less(t160878, ({ const Value t160877[] = {o_69201}; call(G.walk_1623, undefined, t160877, uint32_t(1)); }), 0); })); }))) {
(void)f869(o_69201, dt_69204);
} else {
if (truthy(({ const Value t160880[] = {o_69201}; call(G.two5_1617, undefined, t160880, uint32_t(1)); }))) {
{
double k2_69216 = (equal(sharp_69206, Value(2.0)) ? 2.0 : (truthy(sharp_69206) ? 1.0 : 0.0));
return ({ Value t160887 = (truthy(on14_69203) ? to2_69202 : ({ 0.0; undefined; })); double t160888 = ({ double t160885 = ({ Value t160883 = ({ const Value t160881[] = {o_69201, Value(k2_69216)}; call(G.sway_1808, undefined, t160881, uint32_t(2)); }); (num(t160883) * num(({ const Value t160882 = get(get(get(self, NM(1520), SITE(99641)), NM(863), SITE(99642)), NM(183), SITE(99643)); truthy(t160882) ? t160882 : Value(1.0); }))); }); (t160885 * num(((k2_69216 == 2.0) ? ({ const Value t160884 = get(get(self, NM(1520), SITE(99644)), NM(863), SITE(99645)); invoke(t160884, NM(3034), SITE(99646), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f868(o_69201, t160887, t160888, Jmin(num(rate_69205), num(({ const Value t160886[] = {o_69201}; call(G.slide_1809, undefined, t160886, uint32_t(1)); }))), Value(k2_69216), dt_69204); });
}
}
}
double d_69207 = (truthy(on14_69203) ? (num(to2_69202) - num(get(o_69201, NM(81), SITE(99647)))) : 0.0); double k_69208 = (equal(sharp_69206, Value(2.0)) ? 2.0 : (truthy(sharp_69206) ? 1.0 : 0.0)); bool back6_69209 = ((std::fabs(num(({ const Value t160889 = get(o_69201, NM(803), SITE(99648)); truthy(t160889) ? t160889 : Value(0.0); }))) > 0.1) && ((num(get(o_69201, NM(803), SITE(99649))) * d_69207) < 0.0));
if (!back6_69209) {
(void)({ const double t160892 = ((std::fabs(num(({ const Value t160891 = get(o_69201, NM(803), SITE(99651)); truthy(t160891) ? t160891 : Value(0.0); }))) < 0.05) ? k_69208 : Jmax(k_69208, num(({ const Value t160890 = get(o_69201, NM(203), SITE(99650)); truthy(t160890) ? t160890 : Value(0.0); })))); set(o_69201, NM(203), Value(t160892), SITE(99652)); t160892; });
}
double acc_69210 = (equal(get(o_69201, NM(3089), SITE(99662)), Value(1.0)) ? 0.5 : ({ double t160899 = ({ Value t160896 = ({ const Value t160893[] = {o_69201, Value((back6_69209 ? Jmax(k_69208, num(({ const Value t160894 = get(o_69201, NM(203), SITE(99653)); truthy(t160894) ? t160894 : Value(0.0); }))) : k_69208))}; call(G.sway_1808, undefined, t160893, uint32_t(2)); }); (num(t160896) * num(({ const Value t160895 = get(get(get(self, NM(1520), SITE(99654)), NM(863), SITE(99655)), NM(183), SITE(99656)); truthy(t160895) ? t160895 : Value(1.0); }))); }); (t160899 * num((((k_69208 == 2.0) || (equal(get(o_69201, NM(203), SITE(99660)), Value(2.0)) && (std::fabs(num(({ const Value t160898 = get(o_69201, NM(803), SITE(99661)); truthy(t160898) ? t160898 : Value(0.0); }))) > 0.1))) ? ({ const Value t160897 = get(get(self, NM(1520), SITE(99657)), NM(863), SITE(99658)); invoke(t160897, NM(3034), SITE(99659), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_69211 = (equal(get(o_69201, NM(3089), SITE(99664)), Value(1.0)) ? ({ double t160900 = G.LOCK2_1864; (t160900 * num(get(o_69201, NM(296), SITE(99663)))); }) : Jmin(num(rate_69205), num(({ const Value t160901[] = {o_69201}; call(G.slide_1809, undefined, t160901, uint32_t(1)); })))); Value u_69212 = ({ const Value t160902[] = {Value((Jsign(d_69207) * Jmin((4.0 * std::fabs(d_69207)), std::sqrt(((2.1 * acc_69210) * std::fabs(d_69207)))))), Value((-top3_69211)), Value(top3_69211)}; call(G.clamp4_264, undefined, t160902, uint32_t(3)); }); Value V5_69213 = ({ const Value t160903 = get(o_69201, NM(803), SITE(99665)); truthy(t160903) ? t160903 : Value(0.0); }); double a2_69214 = ((acc_69210 * (((std::fabs(num(u_69212)) < std::fabs(num(V5_69213))) || ((num(u_69212) * num(V5_69213)) < 0.0)) ? G.FIRMER_1807 : 1.0)) * num(dt_69204));
(void)({ const Value t160905 = add(V5_69213, ({ const Value t160904[] = {Value((num(u_69212) - num(V5_69213))), Value((-a2_69214)), Value(a2_69214)}; call(G.clamp4_264, undefined, t160904, uint32_t(3)); })); set(o_69201, NM(803), t160905, SITE(99666)); t160905; });
Value n3_69215 = ({ Value t160906 = get(o_69201, NM(81), SITE(99667)); add(t160906, Value((num(get(o_69201, NM(803), SITE(99668))) * num(dt_69204)))); });
if (truthy(({ const Value t160908 = ({ const Value t160907 = on14_69203; !truthy(t160907) ? t160907 : Value((((num(to2_69202) - num(n3_69215)) * d_69207) <= 0.0)); }); !truthy(t160908) ? t160908 : Value((std::fabs(num(get(o_69201, NM(803), SITE(99669)))) < 0.06)); }))) {
{
(void)({ const Value t160909 = to2_69202; set(o_69201, NM(81), t160909, SITE(99670)); t160909; });
(void)({ const double t160910 = 0.0; set(o_69201, NM(803), Value(t160910), SITE(99671)); t160910; });
}
} else {
(void)({ const Value t160911 = n3_69215; set(o_69201, NM(81), t160911, SITE(99672)); t160911; });
}
return undefined;
}
// function 55639
Value w10834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69273 = c[0]; 
return Value((((((less(get(o_69273, NM(370), SITE(100048)), Value(0.0), 1) && !truthy(get(o_69273, NM(757), SITE(100049)))) && less(get(o_69273, NM(81), SITE(100050)), Value(0.6), 0)) && ({ Value t161184 = get(o_69273, NM(103), SITE(100051)); less(t161184, get(self, NM(103), SITE(100052)), 1); })) && ({ Value t161185 = get(self, NM(296), SITE(100053)); less(t161185, add(get(o_69273, NM(296), SITE(100054)), Value(0.5)), 1); })) && (({ double t161188 = ({ Value t161186 = get(o_69273, NM(103), SITE(100055)); (num(t161186) - num(get(self, NM(103), SITE(100056)))); }); (t161188 / ({ Value t161187 = get(self, NM(296), SITE(100057)); (num(t161187) - num(get(o_69273, NM(296), SITE(100058)))); })); }) < 9.0)));
}
// function 57184
Value w10943(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69752 = num(c.fn->held_()[0]); const Value on14_69778 = c.fn->held_()[1]; const Value w_69750 = c.fn->held_()[2]; const Value far8_69762 = c.fn->held_()[3]; const Value near14_69761 = c.fn->held_()[4]; const Value j_69748 = c.fn->held_()[5]; const Value line10_69759 = c.fn->held_()[6]; const double wide4_69873 = num(c.fn->held_()[7]); const Value free4_69760 = c.fn->held_()[8]; const Value N8_69753 = c.fn->held_()[9]; const Value out10_69749 = c.fn->held_()[10];  Value h4_69924 = c[0]; 
double X_69925 = (S03_69752 + ({ Value t163025 = ({ const Value t163024[] = {Value(0.0)}; call(h4_69924, undefined, t163024, uint32_t(1)); }); (num(t163025) * G.CELL8_1903); }));
if (!truthy(({ double t163026 = (X_69925 - 3.0); f10932(Value(t163026), Value((X_69925 + 3.0)), free4_69760, N8_69753); }))) {
return undefined;
}
Value Q6_69926 = ({ const Value t163027 = w_69750; ({ const Value t163028[] = {Value(X_69925)}; invoke(t163027, NM(661), SITE(101955), t163028, uint32_t(1)); }); }); double e_69927 = (less(get(Q6_69926, NM(740), SITE(101957)), Value(0.5), 1) ? ({ double t163029 = G.LANE_288; (t163029 * (num(get(Q6_69926, NM(126), SITE(101956))) - 0.5)); }) : f10919(Value(X_69925), w_69750)); Value p_69928 = Value(array());
double o_69929 = (less(({ const Value t163030[] = {Value(1.0)}; call(h4_69924, undefined, t163030, uint32_t(1)); }), Value(0.7), 0) ? (f10918(Value(X_69925), w_69750) + 0.05) : (G.LANE_288 * 0.5));
double end2_69930 = (less(({ const Value t163034[] = {Value(2.0)}; call(h4_69924, undefined, t163034, uint32_t(1)); }), Value(0.5), 0) ? (e_69927 - 0.05) : ({ double t163033 = o_69929; (t163033 + ({ double t163032 = (e_69927 - o_69929); (t163032 * (0.35 + (0.5 * num(({ const Value t163031[] = {Value(3.0)}; call(h4_69924, undefined, t163031, uint32_t(1)); }))))); })); }));
{ double k_69931 = 0.0;
for (; ((k_69931 < 14.0) && (o_69929 < end2_69930)); (k_69931 = (k_69931 + 1.0))) {
{
(void)({ const Value t163036 = p_69928; ({ const Value t163037[] = {listed({Value(X_69925), ({ const Value t163038[] = {Value(o_69929), Value((f10919(Value(X_69925), w_69750) - 0.05))}; call(G.min3_1912, undefined, t163038, uint32_t(2)); })})}; invoke(t163036, NM(2), SITE(101958), t163037, uint32_t(1)); }); });
(void)(X_69925 = ({ double t163044 = X_69925; (t163044 + ((num(({ const Value t163039 = self; ({ const Value t163040[] = {Value(200.0), Value(({ double t163041 = (num(j_69748) * 16.0); (t163041 + k_69931); })), ({ const Value t163042[] = {Value((num(({ const Value t163043[] = {Value(4.0)}; call(h4_69924, undefined, t163043, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163042, uint32_t(1)); })}; invoke(t163039, NM(140), SITE(101959), t163040, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69929 = ({ double t163050 = o_69929; (t163050 + (0.45 + (0.6 * num(({ const Value t163045 = self; ({ const Value t163046[] = {Value(201.0), Value(({ double t163047 = (num(j_69748) * 16.0); (t163047 + k_69931); })), ({ const Value t163048[] = {Value((num(({ const Value t163049[] = {Value(4.0)}; call(h4_69924, undefined, t163049, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163048, uint32_t(1)); })}; invoke(t163045, NM(140), SITE(101960), t163046, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t163051 = p_69928; ({ const Value t163052[] = {listed({Value(X_69925), ({ const Value t163053[] = {Value(o_69929), Value(end2_69930), Value((f10919(Value(X_69925), w_69750) - 0.05))}; call(G.min3_1912, undefined, t163053, uint32_t(3)); })})}; invoke(t163051, NM(2), SITE(101961), t163052, uint32_t(1)); }); });
(void)({ double t163055 = (wide4_69873 * (0.8 + (0.5 * num(({ const Value t163054[] = {Value(5.0)}; call(h4_69924, undefined, t163054, uint32_t(1)); }))))); f10916(p_69928, Value(t163055), Value(0.46), made(SHAPE(1693), {Value(1.0)}), out10_69749); });
return undefined;
}
// eat 57452
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value t_70204 = c[0]; 
Value u_70205 = ({ const Value t163501[] = {t_70204, Value(3.4), Value(0.5)}; call(G.tog_1943, undefined, t163501, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163502[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_70205}; call(G.mid2_1944, undefined, t163502, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t163504 = (0.05 * num(({ const Value t163503[] = {Value((num(t_70204) * 9.0))}; call(G.sin4_1932, undefined, t163503, uint32_t(1)); }))); (t163504 * (1.0 - num(u_70205))); })))});
}
// engine 57487
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value t_70224 = c[0]; 
return made(SHAPE(1714), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t163534[] = {Value((num(t_70224) * 4.0))}; call(G.sin4_1932, undefined, t163534, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t163535[] = {Value((num(t_70224) * 5.0))}; call(G.sin4_1932, undefined, t163535, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t163536[] = {Value((num(t_70224) * 1.4))}; call(G.sin4_1932, undefined, t163536, uint32_t(1)); })))))});
}
// sitsip 57505
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value t_70235 = c[0]; 
Value u_70236 = ({ const Value t163549[] = {t_70235, Value(5.0), Value(2.4)}; call(G.tog_1943, undefined, t163549, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.03), ({ const Value t163550[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_70236}; call(G.mid2_1944, undefined, t163550, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_70236)))});
}
// r 62948
Value w11273(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71032 = c.fn->held_()[0];  Value n3_71042 = c[0]; 
return ({ const Value t165548[] = {({ const Value t165549 = get(i_71032, NM(516), SITE(103150)); truthy(t165549) ? t165549 : Value(1.0); }), n3_71042}; call(G.hash_268, undefined, t165548, uint32_t(2)); });
}
// function 63406
Value w11322(const Call& c) { (void)c;   const Value q2_71260 = c.fn->held_()[0];  Value e_71262 = c[0]; 
return Value(!equal(e_71262, q2_71260));
}
// function 66627
static Sleeper g11392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71487 = c.fn->held_()[0]; const Value Q6_71479 = c.fn->held_()[1]; const Value i_71488 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t167343 = a2_71487; ({ const Value t167344[] = {element(element(Q6_71479, i_71488), 0.0), element(element(Q6_71479, i_71488), 1.0)}; invoke(t167343, NM(1136), SITE(104688), t167344, uint32_t(2)); }); })});
(void)({ const Value t167345 = element(element(Q6_71479, i_71488), 2.0); set(a2_71487, NM(370), t167345, SITE(104689)); t167345; });
(void)({ const Value t167347 = ({ const Value t167346 = TX(1324); set(a2_71487, NM(361), t167346, SITE(104690)); t167346; }); set(a2_71487, NM(698), t167347, SITE(104691)); t167347; });
co_return undefined;
}
Value w11392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66653
Value w11395(const Call& c) { (void)c;     Value q2_71495 = c[0]; 
return Value(({ const bool t167361 = true; set(q2_71495, NM(1144), Value(t167361), SITE(104699)); t167361; }));
}
// hx4 69766
Value w11513(const Call& c) { (void)c;     Value s2_71836 = c[0]; 
return ({ const Value t169498 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169499[] = {Value(function(w11514, "", 1, {s2_71836}, 2))}; invoke(t169498, NM(16), SITE(106233), t169499, uint32_t(1)); }); });
}
// function 69884
Value w11521(const Call& c) { (void)c;   const Value R6_71877 = c.fn->held_()[0];   
return Value(less(get(R6_71877, NM(137), SITE(106375)), Value(0.9), 1));
}
// half 70172
Value w11550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71988 = c[0]; 
return element(f1909(a2_71988), 0.0);
}
// follow 70306
Value w11580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72042 = c[0]; Value dt_72043 = c[1]; 
Value o_72044 = get(a2_72042, NM(1172), SITE(106854)); Value L5_72045 = get(self, NM(1093), SITE(106855));
if (truthy(get(o_72044, NM(1144), SITE(106856)))) {
{
(void)({ const bool t170226 = true; set(a2_72042, NM(1144), Value(t170226), SITE(106857)); t170226; });
return undefined;
}
}
(void)({ const Value t170227 = get(o_72044, NM(1167), SITE(106858)); set(a2_72042, NM(1167), t170227, SITE(106859)); t170227; });
(void)({ const Value t170228 = get(o_72044, NM(638), SITE(106860)); set(a2_72042, NM(638), t170228, SITE(106861)); t170228; });
if (truthy(get(o_72044, NM(1167), SITE(106862)))) {
{
(void)({ const Value t170229 = get(o_72044, NM(7), SITE(106863)); set(a2_72042, NM(7), t170229, SITE(106864)); t170229; });
(void)({ const Value t170230 = get(o_72044, NM(522), SITE(106865)); set(a2_72042, NM(522), t170230, SITE(106866)); t170230; });
return undefined;
}
}
if (truthy(get(a2_72042, NM(1141), SITE(106867)))) {
return undefined;
}
if (less(get(a2_72042, NM(2981), SITE(106868)), Value(0.0), 1)) {
{
(void)({ const Value t170231 = a2_72042; const Value t170233 = get(t170231, NM(2981), SITE(106869)); const double t170234 = (num(t170233) - num(dt_72043)); set(t170231, NM(2981), Value(t170234), SITE(106870)); t170234; });
return undefined;
}
}
const Value t170236 = listOf(({ const Value t170235 = f1909(a2_72042); truthy(t170235) ? t170235 : listed({Value(0.3), Value(0.1)}); })); Value w_72046 = element(t170236, 0.0); Value h4_72047 = element(t170236, 1.0); double far8_72048 = ({ double t170241 = Jsign(num(({ const Value t170237 = get(a2_72042, NM(1154), SITE(106871)); truthy(t170237) ? t170237 : Value(1.0); }))); (t170241 * num(({ const Value t170238[] = {({ const Value t170239[] = {({ const Value t170240 = get(a2_72042, NM(1154), SITE(106872)); truthy(t170240) ? t170240 : Value(1.0); })}; call(G.abs8_2214, undefined, t170239, uint32_t(1)); }), add(w_72046, Value(0.32))}; call(G.max9_2213, undefined, t170238, uint32_t(2)); }))); });
Value X_72049 = ({ Value t170242 = get(o_72044, NM(7), SITE(106873)); add(t170242, Value((num((truthy(get(a2_72042, NM(1173), SITE(106876))) ? Value((-num(get(o_72044, NM(370), SITE(106874))))) : get(o_72044, NM(370), SITE(106875)))) * far8_72048))); }); Value Z7_72050 = ({ const Value t170243[] = {({ const Value t170244[] = {Value(9.9), get(o_72044, NM(522), SITE(106877))}; call(G.min9_2212, undefined, t170244, uint32_t(2)); }), Value(((num(get(o_72044, NM(522), SITE(106878))) - 0.24) - num(h4_72047)))}; call(G.max9_2213, undefined, t170243, uint32_t(2)); });

if (truthy(({ const bool t170246 = (!truthy(get(L5_72045, NM(662), SITE(106879))) && !truthy(get(o_72044, NM(638), SITE(106880)))); !t170246 ? Value(t170246) : ({ Value t170245 = X_72049; f11581(t170245, Z7_72050, L5_72045, a2_72042, w_72046, h4_72047); }); }))) {
{
for (Walk t170247(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t170249 = X_72049; (num(t170249) - num(get(o_72044, NM(7), SITE(106881)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t170250 = X_72049; (num(t170250) - num(get(o_72044, NM(7), SITE(106882)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t170247.next();) { const Value t170248 = listOf(t170247.now()); Value u_72058 = element(t170248, 0.0); Value v_72059 = element(t170248, 1.0);
if ((less(add(Z7_72050, v_72059), Value(9.7), 1) && !truthy(({ Value t170251 = add(X_72049, u_72058); f11581(t170251, add(Z7_72050, v_72059), L5_72045, a2_72042, w_72046, h4_72047); })))) {
{
(void)(X_72049 = add(X_72049, u_72058));
(void)(Z7_72050 = add(Z7_72050, v_72059));
break;
}
}
}
}
}
double d_72052 = ({ Value t170252 = X_72049; (num(t170252) - num(get(a2_72042, NM(7), SITE(106883)))); }); double dz_72053 = ({ Value t170253 = Z7_72050; (num(t170253) - num(get(a2_72042, NM(522), SITE(106884)))); }); Value D11_72054 = ({ const Value t170254[] = {Value(d_72052), Value(dz_72053)}; call(G.hypot5_2215, undefined, t170254, uint32_t(2)); });
Value D02_72055 = D11_72054;
if (((less(D11_72054, Value(1.3), 1) && !truthy(get(o_72044, NM(638), SITE(106885)))) && !truthy(get(L5_72045, NM(662), SITE(106886))))) {
{
Value W9_72060 = ({ const Value t170255 = L5_72045; ({ const Value t170256[] = {get(a2_72042, NM(7), SITE(106887)), get(a2_72042, NM(522), SITE(106888)), X_72049, Z7_72050, a2_72042}; invoke(t170255, NM(762), SITE(106889), t170256, uint32_t(5)); }); }); Value q2_72061 = ({ const Value t170261 = ({ const bool t170260 = less(({ const Value t170257[] = {Value(({ Value t170258 = element(element(W9_72060, 0.0), 0.0); (num(t170258) - num(get(a2_72042, NM(7), SITE(106890)))); })), Value(({ Value t170259 = element(element(W9_72060, 0.0), 1.0); (num(t170259) - num(get(a2_72042, NM(522), SITE(106891)))); }))}; call(G.hypot5_2215, undefined, t170257, uint32_t(2)); }), Value(0.15), 0); !t170260 ? Value(t170260) : element(W9_72060, 1.0); }); truthy(t170261) ? t170261 : element(W9_72060, 0.0); });
(void)(d_72052 = ({ Value t170262 = element(q2_72061, 0.0); (num(t170262) - num(get(a2_72042, NM(7), SITE(106892)))); }));
(void)(dz_72053 = ({ Value t170263 = element(q2_72061, 1.0); (num(t170263) - num(get(a2_72042, NM(522), SITE(106893)))); }));
(void)(D11_72054 = ({ const Value t170265 = ({ const Value t170264[] = {Value(d_72052), Value(dz_72053)}; call(G.hypot5_2215, undefined, t170264, uint32_t(2)); }); truthy(t170265) ? t170265 : Value(0.01); }));
}
}
if ((less(D11_72054, Value(0.12), 1) || (({ Value t170266 = get(o_72044, NM(784), SITE(106894)); !equal(t170266, ({ 0.0; undefined; })); }) && less(D11_72054, Value(0.02), 1)))) {
{
Value v_72062 = ({ const Value t170267[] = {Value((num(D02_72055) * 2.2)), Value(0.5), Value((truthy(get(o_72044, NM(563), SITE(106895))) ? 4.4 : 2.0))}; call(G.clamp8_2218, undefined, t170267, uint32_t(3)); }); Value q2_72063 = ({ const Value t170268[] = {D11_72054, Value((num(v_72062) * num(dt_72043)))}; call(G.min9_2212, undefined, t170268, uint32_t(2)); }); Value to2_72064 = (truthy(({ const Value t170278 = ({ const Value t170277 = get(L5_72045, NM(662), SITE(106900)); truthy(t170277) ? t170277 : get(o_72044, NM(638), SITE(106901)); }); truthy(t170278) ? t170278 : Value(less(D02_72055, Value(9.0), 1)); })) ? listed({Value(({ double t170269 = d_72052; (t170269 / num(D11_72054)); })), Value(({ double t170270 = dz_72053; (t170270 / num(D11_72054)); }))}) : ({ const Value t170276 = ({ const Value t170271[] = {L5_72045, a2_72042, ({ Value t170272 = get(a2_72042, NM(7), SITE(106896)); add(t170272, Value(d_72052)); }), ({ Value t170273 = get(a2_72042, NM(522), SITE(106897)); add(t170273, Value(dz_72053)); }), made(SHAPE(107), {v_72062}), made(SHAPE(1775), {Value((less(get(a2_72042, NM(629), SITE(106898)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7577, undefined, t170271, uint32_t(6)); }); truthy(t170276) ? t170276 : ((less(D02_72055, Value(2.6), 1) && less(get(a2_72042, NM(629), SITE(106899)), Value(9.0), 1)) ? listed({Value(({ double t170274 = d_72052; (t170274 / num(D11_72054)); })), Value(({ double t170275 = dz_72053; (t170275 / num(D11_72054)); }))}) : null); }));
(void)({ const Value t170283 = (truthy(to2_72064) ? ({ const Value t170279[] = {Value(0.0), Value(({ Value t170281 = ({ const Value t170280 = get(a2_72042, NM(629), SITE(106902)); truthy(t170280) ? t170280 : Value(0.0); }); (num(t170281) - (num(dt_72043) * 0.5)); }))}; call(G.max9_2213, undefined, t170279, uint32_t(2)); }) : add(({ const Value t170282 = get(a2_72042, NM(629), SITE(106903)); truthy(t170282) ? t170282 : Value(0.0); }), dt_72043)); set(a2_72042, NM(629), t170283, SITE(106904)); t170283; });
Value x12_72065 = (truthy(to2_72064) ? ({ Value t170285 = get(a2_72042, NM(7), SITE(106905)); add(t170285, Value(({ Value t170284 = element(to2_72064, 0.0); (num(t170284) * num(add(q2_72063, Value(0.1)))); }))); }) : Value(0.0)); Value z1_72066 = (truthy(to2_72064) ? ({ Value t170287 = get(a2_72042, NM(522), SITE(106906)); add(t170287, Value(({ Value t170286 = element(to2_72064, 1.0); (num(t170286) * num(add(q2_72063, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t170303 = ({ const bool t170295 = !truthy(to2_72064); t170295 ? Value(t170295) : ({ const Value t170294 = ({ const Value t170291 = ({ const Value t170288 = get(L5_72045, NM(374), SITE(106907)); !truthy(t170288) ? t170288 : Value(!truthy(get(a2_72042, NM(638), SITE(106908)))); }); !truthy(t170291) ? t170291 : ({ const Value t170289 = L5_72045; ({ const Value t170290[] = {x12_72065, z1_72066}; invoke(t170289, NM(3165), SITE(106909), t170290, uint32_t(2)); }); }); }); !truthy(t170294) ? t170294 : Value(!truthy(({ const Value t170292 = L5_72045; ({ const Value t170293[] = {get(a2_72042, NM(7), SITE(106910)), get(a2_72042, NM(522), SITE(106911))}; invoke(t170292, NM(3165), SITE(106912), t170293, uint32_t(2)); }); }))); }); }); truthy(t170303) ? t170303 : ({ const bool t170302 = (!truthy(get(a2_72042, NM(638), SITE(106913))) && less(D02_72055, Value(5.0), 0)); !t170302 ? Value(t170302) : ({ const Value t170296 = L5_72045; ({ const Value t170297[] = {({ Value t170299 = get(a2_72042, NM(7), SITE(106914)); add(t170299, Value(({ Value t170298 = element(to2_72064, 0.0); (num(t170298) * num(add(q2_72063, Value(0.1)))); }))); }), ({ Value t170301 = get(a2_72042, NM(522), SITE(106915)); add(t170301, Value(({ Value t170300 = element(to2_72064, 1.0); (num(t170300) * num(add(q2_72063, Value(0.1)))); }))); }), get(a2_72042, NM(7), SITE(106916)), get(a2_72042, NM(522), SITE(106917))}; invoke(t170296, NM(1156), SITE(106918), t170297, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t170304 = a2_72042; invoke(t170304, NM(757), SITE(106919), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t170305 = a2_72042; const Value t170307 = get(t170305, NM(7), SITE(106920)); const Value t170308 = add(t170307, Value((num(element(to2_72064, 0.0)) * num(q2_72063)))); set(t170305, NM(7), t170308, SITE(106921)); t170308; });
(void)({ const Value t170309 = a2_72042; const Value t170311 = get(t170309, NM(522), SITE(106922)); const Value t170312 = add(t170311, Value((num(element(to2_72064, 1.0)) * num(q2_72063)))); set(t170309, NM(522), t170312, SITE(106923)); t170312; });
if ((less(({ const Value t170313[] = {Value(d_72052)}; call(G.abs8_2214, undefined, t170313, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t170314[] = {element(to2_72064, 0.0)}; call(G.abs8_2214, undefined, t170314, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t170315 = (less(element(to2_72064, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_72042, NM(370), Value(t170315), SITE(106924)); t170315; });
}
(void)({ const Value t170316 = listed({Value((num(element(to2_72064, 0.0)) * num(v_72062))), Value((num(element(to2_72064, 1.0)) * num(v_72062)))}); set(a2_72042, NM(1199), t170316, SITE(106925)); t170316; });
(void)({ const Value t170317 = a2_72042; ({ const Value t170318[] = {q2_72063, v_72062}; invoke(t170317, NM(1878), SITE(106926), t170318, uint32_t(2)); }); });
(void)({ const double t170319 = 0.0; set(a2_72042, NM(1006), Value(t170319), SITE(106927)); t170319; });
}
} else {
{
(void)({ const Value t170320 = a2_72042; invoke(t170320, NM(757), SITE(106928), nullptr, uint32_t(0)); });
if (({ Value t170321 = get(o_72044, NM(784), SITE(106929)); !equal(t170321, ({ 0.0; undefined; })); })) {
(void)({ const Value t170322 = get(o_72044, NM(370), SITE(106930)); set(a2_72042, NM(370), t170322, SITE(106931)); t170322; });
}
}
}
return undefined;
}
// wide 70615
Value w11617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170702 = get(self, NM(3166), SITE(107343)); ({ const Value t170703[] = {Value(function(w11618, "", 1, {}, 2))}; invoke(t170702, NM(73), SITE(107344), t170703, uint32_t(1)); }); });
}
// function 70632
Value w11632(const Call& c) { (void)c;   const Value like_72190 = c.fn->held_()[0];  Value a2_72206 = c[0]; Value b_72207 = c[1]; 
return Value(({ Value t170810 = ({ const Value t170808[] = {a2_72206}; call(like_72190, undefined, t170808, uint32_t(1)); }); (num(t170810) - num(({ const Value t170809[] = {b_72207}; call(like_72190, undefined, t170809, uint32_t(1)); }))); }));
}
// function 70646
Value w11634(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_72227 = c[0]; 
return Value(((!truthy(get(t_72227, NM(1633), SITE(107509))) && ({ Value t170865 = get(t_72227, NM(7), SITE(107510)); less(t170865, Value((num(element(get(self, NM(545), SITE(107511)), 0.0)) - 1.0)), 1); })) && ({ Value t170866 = get(t_72227, NM(7), SITE(107512)); less(t170866, add(element(get(self, NM(545), SITE(107513)), 1.0), Value(1.0)), 0); })));
}
// clothes 70834
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72375 = c[0]; Value a2_72376 = c[1]; 
return (!truthy(({ const Value t171203[] = {K2_72375, a2_72376}; call(G.outside_2233, undefined, t171203, uint32_t(2)); })) ? null : (truthy(get(a2_72376, NM(1161), SITE(107804))) ? ({ const Value t171201 = ({ const Value t171198[] = {({ Value t171199 = G.BEASTS_2038; element(t171199, get(a2_72376, NM(1161), SITE(107802))); })}; call(G.DRESS_2066, undefined, t171198, uint32_t(1)); }); !truthy(t171201) ? t171201 : ({ const Value t171200[] = {get(a2_72376, NM(80), SITE(107803))}; call(G.coat_2067, undefined, t171200, uint32_t(1)); }); }) : ({ const Value t171202[] = {K2_72375, a2_72376}; call(G.outfit_2069, undefined, t171202, uint32_t(2)); })));
}
// lounger 71058
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72577 = c[0]; Value a2_72578 = c[1]; Value x_72579 = c[2]; Value y_72580 = c[3]; Value m3_72581 = c[4]; Value t_72582 = c[5]; Value line10_72583 = c[6]; 
Value P15_72584 = ({ const Value t171471[] = {K2_72577, a2_72578, x_72579, y_72580, m3_72581, line10_72583}; call(G.pen2_2236, undefined, t171471, uint32_t(6)); }); Value q2_72585 = ({ const Value t171472[] = {({ const Value t171473 = get(a2_72578, NM(792), SITE(107928)); truthy(t171473) ? t171473 : TX(873); })}; call(t_72582, undefined, t171472, uint32_t(1)); });
(void)({ const Value t171474 = P15_72584; ({ const Value t171475[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72585, Value(0.06)}; invoke(t171474, NM(49), SITE(107929), t171475, uint32_t(3)); }); });
(void)({ const Value t171476 = P15_72584; ({ const Value t171477[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72585}; invoke(t171476, NM(49), SITE(107930), t171477, uint32_t(2)); }); });
(void)({ const Value t171478 = P15_72584; ({ const Value t171479[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72585}; invoke(t171478, NM(49), SITE(107931), t171479, uint32_t(2)); }); });
return undefined;
}
// wheelchair 71170
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72765 = c[0]; Value a2_72766 = c[1]; Value x_72767 = c[2]; Value y_72768 = c[3]; Value m3_72769 = c[4]; Value t_72770 = c[5]; Value line10_72771 = c[6]; 
Value P15_72772 = ({ const Value t171686[] = {K2_72765, a2_72766, x_72767, y_72768, m3_72769, line10_72771}; call(G.pen2_2236, undefined, t171686, uint32_t(6)); });
(void)({ const Value t171687 = get(P15_72772, NM(186), SITE(108022)); invoke(t171687, NM(119), SITE(108023), nullptr, uint32_t(0)); });
(void)({ const Value t171688 = get(P15_72772, NM(186), SITE(108024)); ({ const Value t171689[] = {({ const Value t171690 = P15_72772; ({ const Value t171691[] = {Value((-0.08))}; invoke(t171690, NM(481), SITE(108025), t171691, uint32_t(1)); }); }), ({ const Value t171692 = P15_72772; ({ const Value t171693[] = {Value(0.3)}; invoke(t171692, NM(485), SITE(108026), t171693, uint32_t(1)); }); }), Value((0.3 * num(m3_72769))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171688, NM(275), SITE(108027), t171689, uint32_t(5)); }); });
(void)({ Value t171696 = get(P15_72772, NM(186), SITE(108028)); ({ const Value t171695 = ({ const Value t171694[] = {TX(655)}; call(t_72770, undefined, t171694, uint32_t(1)); }); set(t171696, NM(289), t171695, SITE(108029)); t171695; }); });
(void)({ Value t171699 = get(P15_72772, NM(186), SITE(108030)); ({ const Value t171698 = ({ const Value t171697[] = {Value(1.2), Value((0.035 * num(m3_72769)))}; call(G.max9_2213, undefined, t171697, uint32_t(2)); }); set(t171699, NM(290), t171698, SITE(108031)); t171698; }); });
(void)({ const Value t171700 = get(P15_72772, NM(186), SITE(108032)); invoke(t171700, NM(291), SITE(108033), nullptr, uint32_t(0)); });
(void)({ const Value t171701 = P15_72772; ({ const Value t171702[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t171703[] = {TX(649)}; call(t_72770, undefined, t171703, uint32_t(1)); })}; invoke(t171701, NM(349), SITE(108034), t171702, uint32_t(4)); }); });
(void)({ const Value t171704 = P15_72772; ({ const Value t171705[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t171706[] = {TX(649)}; call(t_72770, undefined, t171706, uint32_t(1)); }), Value(0.05)}; invoke(t171704, NM(49), SITE(108035), t171705, uint32_t(3)); }); });
return undefined;
}
// blink 71763
Value w11770(const Call& c) { (void)c;     Value c2_73033 = c[0]; Value x_73034 = c[1]; Value y_73035 = c[2]; Value o_73036 = c[3]; 
if ((Jmod(num(get(o_73036, NM(507), SITE(108659))), 1.1) < 0.12)) {
{
(void)({ const Value t172560 = ({ const Value t172558 = o_73036; ({ const Value t172559[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_73036, NM(65), SITE(108660))}; invoke(t172558, NM(479), SITE(108661), t172559, uint32_t(2)); }); }); set(c2_73033, NM(27), t172560, SITE(108662)); t172560; });
(void)({ const Value t172561 = c2_73033; ({ const Value t172562[] = {Value((num(x_73034) - 1.0)), add(y_73035, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t172561, NM(46), SITE(108663), t172562, uint32_t(4)); }); });
}
}
return undefined;
}
// net 72905
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2513;
}
// ease 72943
Value w11846(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2424;
}
// get 74410
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_74004 = c[0]; Value kind3_74005 = c[1]; Value cw_74006 = c[2]; Value ch2_74007 = c[3]; Value seed2_74008 = c[4]; Value p_74009 = c[5]; Value seen4_74010 = c[6]; Value light5_74011 = c[7]; Value order3_74012 = c[8]; 
double step5_74013 = (({ Value t174125 = get(light5_74011, NM(428), SITE(109389)); equal(t174125, ({ 0.0; undefined; })); }) ? G.FORMS3_2355 : ({ double t174124 = G.FORMS3_2355; Jmin(t174124, std::floor(num(get(light5_74011, NM(428), SITE(109388))))); })); Value make6_74014 = Value(function(w11978, "make6", 2, {Value(step5_74013), kind3_74005, cw_74006, ch2_74007, seed2_74008, p_74009, self}, 2));
Value q2_74015 = ({ const Value t174129 = ({ const Value t174126 = get(self, NM(637), SITE(109390)); ({ const Value t174127[] = {key7_74004}; invoke(t174126, NM(75), SITE(109391), t174127, uint32_t(1)); }); }); truthy(t174129) ? t174129 : ({ const Value t174128[] = {key7_74004, Value(0.0)}; call(make6_74014, undefined, t174128, uint32_t(2)); }); });
if (truthy(({ const Value t174132 = ({ const Value t174130 = get(q2_74015, NM(124), SITE(109392)); !truthy(t174130) ? t174130 : p_74009; }); !truthy(t174132) ? t174132 : Value(({ Value t174131 = get(get(q2_74015, NM(124), SITE(109393)), NM(692), SITE(109394)); !equal(t174131, get(p_74009, NM(692), SITE(109395))); })); }))) {
{
(void)({ const Value t174133 = self; ({ const Value t174134[] = {key7_74004, q2_74015}; invoke(t174133, NM(1131), SITE(109396), t174134, uint32_t(2)); }); });
(void)(q2_74015 = ({ const Value t174135[] = {key7_74004, Value(0.0)}; call(make6_74014, undefined, t174135, uint32_t(2)); }));
}
}
if (truthy(({ const Value t174142 = ({ const bool t174138 = ({ Value t174136 = get(light5_74011, NM(428), SITE(109397)); !equal(t174136, ({ 0.0; undefined; })); }); !t174138 ? Value(t174138) : ({ const Value t174137 = get(self, NM(460), SITE(109398)); truthy(t174137) ? t174137 : Value(less(get(light5_74011, NM(265), SITE(109399)), Value(0.02), 0)); }); }); !truthy(t174142) ? t174142 : Value((({ Value t174141 = get(q2_74015, NM(628), SITE(109403)); less(t174141, Value(G.FORMS3_2355), 1); }) ? !less(get(light5_74011, NM(584), SITE(109400)), Value(0.0), 1) : (std::fabs(({ Value t174140 = get(q2_74015, NM(628), SITE(109401)); (num(t174140) - ({ double t174139 = G.FORMS3_2355; Jmin(t174139, num(get(light5_74011, NM(428), SITE(109402)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t174143 = self; ({ const Value t174144[] = {key7_74004, q2_74015}; invoke(t174143, NM(1131), SITE(109404), t174144, uint32_t(2)); }); });
(void)(q2_74015 = ({ const Value t174145[] = {key7_74004, Value(0.0)}; call(make6_74014, undefined, t174145, uint32_t(2)); }));
}
}
bool other2_74016 = ((((num(get(q2_74015, NM(879), SITE(109405))) / num(cw_74006)) < 0.6) || ((num(get(q2_74015, NM(879), SITE(109406))) / num(cw_74006)) > 2.2)) || !!truthy(({ const Value t174147 = get(q2_74015, NM(124), SITE(109407)); !truthy(t174147) ? t174147 : Value(({ Value t174146 = get(get(q2_74015, NM(124), SITE(109408)), NM(1247), SITE(109409)); !equal(t174146, get(p_74009, NM(1247), SITE(109410))); })); })));
if ((other2_74016 && !truthy(get(q2_74015, NM(923), SITE(109411))))) {
{
(void)({ const Value t174148 = self; ({ const Value t174149[] = {key7_74004, q2_74015}; invoke(t174148, NM(1131), SITE(109412), t174149, uint32_t(2)); }); });
(void)(q2_74015 = ({ const Value t174150[] = {key7_74004, Value(0.0)}; call(make6_74014, undefined, t174150, uint32_t(2)); }));
}
} else {
if (other2_74016) {
{
Value e_74021 = get(q2_74015, NM(113), SITE(109413));
if (truthy(({ const Value t174154 = e_74021; !truthy(t174154) ? t174154 : ({ const bool t174153 = (!equal(get(e_74021, NM(879), SITE(109414)), cw_74006) && (((num(get(e_74021, NM(879), SITE(109415))) / num(cw_74006)) < 0.6) || ((num(get(e_74021, NM(879), SITE(109416))) / num(cw_74006)) > 2.2))); t174153 ? Value(t174153) : ({ const Value t174152 = get(e_74021, NM(124), SITE(109417)); !truthy(t174152) ? t174152 : Value(({ Value t174151 = get(get(e_74021, NM(124), SITE(109418)), NM(1247), SITE(109419)); !equal(t174151, get(p_74009, NM(1247), SITE(109420))); })); }); }); }))) {
{
(void)({ const Value t174155 = self; ({ const Value t174156[] = {get(e_74021, NM(221), SITE(109421)), e_74021}; invoke(t174155, NM(1131), SITE(109422), t174156, uint32_t(2)); }); });
(void)({ const Value t174157 = null; set(q2_74015, NM(113), t174157, SITE(109423)); t174157; });
}
}
Value m3_74022 = ({ const Value t174159 = q2_74015; Value t174158 = get(t174159, NM(113), SITE(109424)); if (!truthy(t174158)) { t174158 = ({ const Value t174160[] = {add(TX(1961), key7_74004), get(q2_74015, NM(2875), SITE(109426)), get(q2_74015, NM(628), SITE(109427))}; call(make6_74014, undefined, t174160, uint32_t(3)); }); set(t174159, NM(113), t174158, SITE(109425)); } t174158; });
if (truthy(({ const Value t174166 = ({ const Value t174161 = self; ({ const Value t174162[] = {m3_74022, seen4_74010, light5_74011, Value(0.4)}; invoke(t174161, NM(751), SITE(109428), t174162, uint32_t(4)); }); }); !truthy(t174166) ? t174166 : ({ const Value t174165 = get(q2_74015, NM(1398), SITE(109429)); truthy(t174165) ? t174165 : Value(({ double t174164 = ({ Value t174163 = get(self, NM(507), SITE(109430)); (num(t174163) - num(get(q2_74015, NM(1324), SITE(109431)))); }); (t174164 >= G.VEIL_2354); })); }); }))) {
{
if (!truthy(get(_Heaven_73937->v, NM(1164), SITE(109432)))) {
(void)({ const Value t174167 = get(self, NM(507), SITE(109433)); set(m3_74022, NM(1324), t174167, SITE(109434)); t174167; });
}
(void)({ const Value t174168 = get(self, NM(637), SITE(109435)); ({ const Value t174169[] = {get(m3_74022, NM(221), SITE(109436))}; invoke(t174168, NM(115), SITE(109437), t174169, uint32_t(1)); }); });
(void)({ const Value t174170 = key7_74004; set(m3_74022, NM(221), t174170, SITE(109438)); t174170; });
(void)({ const Value t174171 = get(self, NM(637), SITE(109439)); ({ const Value t174172[] = {key7_74004, m3_74022}; invoke(t174171, NM(76), SITE(109440), t174172, uint32_t(2)); }); });
(void)({ const Value t174173 = null; set(q2_74015, NM(113), t174173, SITE(109441)); t174173; });
if (truthy(get(q2_74015, NM(1325), SITE(109442)))) {
{
(void)({ const Value t174174 = self; ({ const Value t174175[] = {get(q2_74015, NM(1325), SITE(109443))}; invoke(t174174, NM(710), SITE(109444), t174175, uint32_t(1)); }); });
(void)({ const Value t174176 = null; set(q2_74015, NM(1325), t174176, SITE(109445)); t174176; });
}
}
(void)({ const Value t174177 = q2_74015; set(m3_74022, NM(1325), t174177, SITE(109446)); t174177; });
(void)(q2_74015 = m3_74022);
}
}
}
} else {
if (truthy(get(q2_74015, NM(113), SITE(109447)))) {
{
(void)({ const Value t174178 = self; ({ const Value t174179[] = {get(get(q2_74015, NM(113), SITE(109448)), NM(221), SITE(109449)), get(q2_74015, NM(113), SITE(109450))}; invoke(t174178, NM(1131), SITE(109451), t174179, uint32_t(2)); }); });
(void)({ const Value t174180 = null; set(q2_74015, NM(113), t174180, SITE(109452)); t174180; });
}
}
}
}
return ({ const Value t174181 = self; ({ const Value t174182[] = {q2_74015, seen4_74010, light5_74011, order3_74012}; invoke(t174181, NM(751), SITE(109453), t174182, uint32_t(4)); }); });
}
// line 75330
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t174745 = get(self, NM(3192), SITE(110079)); equal(t174745, Value(G.LIVE2_2362)); })) {
return (truthy(get(self, NM(780), SITE(110086))) ? glue({get(get(self, NM(1145), SITE(110080)), NM(91), SITE(110081)), TX(12045), Value(Jround(num(get(get(self, NM(780), SITE(110082)), NM(608), SITE(110083))))), TX(12046), G.CREDIT_2372}) : glue({TX(12047), get(get(self, NM(1145), SITE(110084)), NM(91), SITE(110085)), TX(12048), G.CREDIT_2372}));
}
Value n3_74182 = get(self, NM(219), SITE(110087)); Value T6_74183 = ({ const Value t174749 = ({ Value t174747; t174747 = ({ const Value t174748 = get(self, NM(1294), SITE(110088)); if (t174748.none()) goto L174746; get(t174748, NM(608), SITE(110089)); }); L174746: t174747; }); !t174749.none() ? t174749 : Value(10.0); });
if ((((equal(n3_74182, TX(12049)) || equal(n3_74182, TX(12040))) || equal(n3_74182, TX(12035))) && less(get(self, NM(743), SITE(110090)), Value(14.0), 1))) {
return TX(12050);
}
if ((equal(n3_74182, TX(12041)) && !truthy(get(self, NM(719), SITE(110091))))) {
return TX(12051);
}
return (({ Value t174750 = get(self, NM(3192), SITE(110093)); equal(t174750, Value(G.RANDOM_2363)); }) ? get(self, NM(91), SITE(110092)) : TX(2));
}
// band7 77189
Value f12163(Value a2_75055, Value b_75056, Value c2_75031, Value R6_75030) { 
(void)({ const Value t177571 = c2_75031; invoke(t177571, NM(119), SITE(112448), nullptr, uint32_t(0)); });
(void)({ const Value t177572 = R6_75030; ({ const Value t177573[] = {a2_75055}; invoke(t177572, NM(452), SITE(112449), t177573, uint32_t(1)); }); });
(void)({ const Value t177574 = R6_75030; ({ const Value t177575[] = {b_75056}; invoke(t177574, NM(158), SITE(112450), t177575, uint32_t(1)); }); });
(void)({ const Value t177576 = c2_75031; invoke(t177576, NM(277), SITE(112451), nullptr, uint32_t(0)); });
return undefined;
}
// e 77973
Value w12218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75793 = c[0]; Value b_75794 = c[1]; Value r4_75795 = c[2]; Value q2_75796 = c[3]; Value f3_75797 = c[4]; Value t178721 = c[5]; if (t178721.undef()) t178721 = Value(1.0); Value s2_75798 = t178721; Value lw_75799 = c[6]; 
Value x_75800 = get(self, NM(7), SITE(113395));
(void)({ const Value t178722 = x_75800; invoke(t178722, NM(119), SITE(113396), nullptr, uint32_t(0)); });
(void)({ const Value t178723 = x_75800; ({ const Value t178724[] = {a2_75793, b_75794, r4_75795, q2_75796, Value(0.0), Value(0.0), Value(G.TAU29_2421)}; invoke(t178723, NM(324), SITE(113397), t178724, uint32_t(7)); }); });
if (truthy(f3_75797)) {
{
(void)({ const Value t178725 = f3_75797; set(x_75800, NM(27), t178725, SITE(113398)); t178725; });
(void)({ const Value t178726 = x_75800; invoke(t178726, NM(204), SITE(113399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178727 = self; ({ const Value t178728[] = {s2_75798, lw_75799}; invoke(t178727, NM(190), SITE(113400), t178728, uint32_t(2)); }); });
return undefined;
}
// caliper 78074
Value w12231(const Call& c) { (void)c;     Value p_75872 = c[0]; Value x_75873 = c[1]; Value y_75874 = c[2]; Value t178813 = c[3]; if (t178813.undef()) t178813 = Value(0.5); Value rot_75875 = t178813; Value t178814 = c[4]; if (t178814.undef()) t178814 = TX(461); Value col_75876 = t178814; 
return ({ const Value t178815 = p_75872; ({ const Value t178816[] = {x_75873, y_75874, Value(function(w12232, "", 1, {col_75876}, 2)), rot_75875}; invoke(t178815, NM(638), SITE(113461), t178816, uint32_t(4)); }); });
}
// function 78104
Value w12236(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75884 = c.fn->held_()[0]; const Value R6_75882 = c.fn->held_()[1]; const Value s2_75881 = c.fn->held_()[2];   
(void)({ const Value t178875 = p2_75884; ({ const Value t178876[] = {Value(0.0), Value(0.0), R6_75882, (truthy(get(s2_75881, NM(1398), SITE(113505))) ? ({ const Value t178877 = p2_75884; ({ const Value t178878[] = {Value((-num(R6_75882))), R6_75882, R6_75882, Value((-num(R6_75882))), listed({Value(0.0), TX(12081)}), listed({Value(0.45), TX(4354)}), listed({Value(1.0), TX(12082)})}; invoke(t178877, NM(127), SITE(113503), t178878, uint32_t(7)); }); }) : ({ const Value t178879 = p2_75884; ({ const Value t178880[] = {Value((-num(R6_75882))), R6_75882, R6_75882, Value((-num(R6_75882))), listed({Value(0.0), TX(12083)}), listed({Value(0.5), TX(12084)}), listed({Value(1.0), TX(12085)})}; invoke(t178879, NM(127), SITE(113504), t178880, uint32_t(7)); }); }))}; invoke(t178875, NM(171), SITE(113506), t178876, uint32_t(4)); }); });
(void)({ const Value t178881 = p2_75884; ({ const Value t178882[] = {Value(0.0), Value(0.0), Value((num(R6_75882) * 0.62)), TX(1843)}; invoke(t178881, NM(171), SITE(113507), t178882, uint32_t(4)); }); });
if (!truthy(get(s2_75881, NM(1398), SITE(113508)))) {
for (Walk t178883(listed({Value(0.72), Value(0.8), Value(0.9)})); t178883.next();) { Value q2_75885 = t178883.now();
(void)({ const Value t178884 = p2_75884; ({ const Value t178885[] = {Value(0.0), Value(0.0), Value((num(R6_75882) * num(q2_75885))), Value(0.0), Value(G.TAU29_2421), TX(12086), Value(0.003)}; invoke(t178884, NM(275), SITE(113509), t178885, uint32_t(7)); }); });
}
} else {
{ double n3_75886 = 0.0;
for (; (n3_75886 < 10.0); (n3_75886 = (n3_75886 + 1.0))) {
(void)({ const Value t178887 = p2_75884; ({ const Value t178888[] = {Value(((std::cos(((({ double t178889 = n3_75886; (t178889 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75882)) * 0.82)), Value(((std::sin(((({ double t178890 = n3_75886; (t178890 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75882)) * 0.82)), Value(0.006), TX(12087), Value(0.0)}; invoke(t178887, NM(171), SITE(113510), t178888, uint32_t(5)); }); });
} }
}
return undefined;
}
// stand2 78121
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value p_75891 = c[0]; Value t178896 = c[1]; if (t178896.undef()) t178896 = Value(0.36); Value h4_75892 = t178896; 
(void)({ const Value t178897 = p_75891; ({ const Value t178898[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12077)}; invoke(t178897, NM(124), SITE(113514), t178898, uint32_t(2)); }); });
(void)({ const Value t178899 = p_75891; ({ const Value t178900[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12078), Value(0.0)}; invoke(t178899, NM(124), SITE(113515), t178900, uint32_t(3)); }); });
(void)({ const Value t178901 = p_75891; ({ const Value t178902[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75892) - 0.2))), G.STEEL4_2430}; invoke(t178901, NM(61), SITE(113516), t178902, uint32_t(5)); }); });
(void)({ const Value t178903 = p_75891; ({ const Value t178904[] = {glue({TX(12089), h4_75892, TX(12090), Value((num(h4_75892) - 0.035)), TX(12091), h4_75892, TX(12092), Value((num(h4_75892) - 0.012)), TX(12093)}), TX(1843)}; invoke(t178903, NM(473), SITE(113517), t178904, uint32_t(2)); }); });
return undefined;
}
// r4 79204
Value f12375(double e_76316, Value s2_76309) { Globals& G = *now_; 
return ({ const Value t180065[] = {s2_76309, Value(e_76316)}; call(G.hash_268, undefined, t180065, uint32_t(2)); });
}
// curve4 80708
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value X_76785 = c[0]; Value Y_76786 = c[1]; Value x_76787 = c[2]; 
Value i_76788 = ({ const Value t180893[] = {X_76785, x_76787, G.W4_2593}; call(G.near42_2592, undefined, t180893, uint32_t(3)); }); Value n3_76789 = lengthOf(element(Y_76786, 0.0), SITE(114682)); Value out10_76790 = ({ const Value t180895 = ({ const Value t180894[] = {n3_76789}; construct(global(NM(122), SITE(114683)), t180894, uint32_t(1)); }); ({ const Value t180896[] = {Value(0.0)}; invoke(t180895, NM(204), SITE(114684), t180896, uint32_t(1)); }); });
{ double k_76791 = 0.0;
for (; (k_76791 < 4.0); (k_76791 = (k_76791 + 1.0))) {
{
Value w_76792 = ({ Value t180898 = G.W4_2593; element(t180898, k_76791); }); double j_76793 = ({ double t180899 = (num(i_76788) - 1.0); (t180899 + k_76791); });
if (truthy(w_76792)) {
{ double e_76794 = 0.0;
for (; less(Value(e_76794), n3_76789, 0); (e_76794 = (e_76794 + 1.0))) {
(void)({ const Value t180901 = out10_76790; const Value t180902 = Value(e_76794); const Value t180903 = element(t180901, t180902); const Value t180904 = add(t180903, Value((num(w_76792) * num(({ Value t180905 = element(Y_76786, j_76793); element(t180905, e_76794); }))))); put(t180901, t180902, t180904); t180904; });
} }
}
}
} }
return out10_76790;
}
// function 80766
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76818 = c[0]; 
Value o_76819 = Value(array());
{ double i_76820 = 1.0;
for (; ({ double t180955 = i_76820; less(Value(t180955), lengthOf(r4_76818, SITE(114689)), 0); }); (void)(i_76820 = (i_76820 + 3.0))) {
(void)({ const Value t180956 = o_76819; ({ const Value t180957[] = {element(r4_76818, i_76820), Value(({ Value t180959 = element(r4_76818, (i_76820 + 1.0)); (num(t180959) * std::cos(({ Value t180958 = element(r4_76818, (i_76820 + 2.0)); (num(t180958) * G.RAD7_2581); }))); })), Value(({ Value t180961 = element(r4_76818, (i_76820 + 1.0)); (num(t180961) * std::sin(({ Value t180960 = element(r4_76818, (i_76820 + 2.0)); (num(t180960) * G.RAD7_2581); }))); }))}; invoke(t180956, NM(2), SITE(114690), t180957, uint32_t(3)); }); });
} }
return o_76819;
}
// function 82127
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77349 = c[0]; 
Value l_77350 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77351 = 0.0;
for (; (i_77351 < 26.0); (i_77351 = (i_77351 + 1.0))) {
{
double y_77352 = (0.12 + ((0.8 * i_77351) / 26.0)); double d_77353 = (truthy(double(i32(i_77351) & i32(1.0))) ? 1.0 : (-1.0)); double w_77354 = (({ double t182044 = (0.05 + (0.035 * num(({ const Value t182043[] = {s2_77349, Value(i_77351)}; call(G.hash_268, undefined, t182043, uint32_t(2)); })))); (t182044 * std::sin((M_PI * (0.15 + ((0.8 * i_77351) / 26.0))))); }) * 1.3); double u_77355 = (0.13 + (0.05 * num(({ const Value t182045[] = {s2_77349, Value(i_77351), Value(2.0)}; call(G.hash_268, undefined, t182045, uint32_t(3)); }))));
(void)({ const Value t182046 = l_77350; ({ const Value t182047[] = {listed({Value(0.0), Value(y_77352), Value(((d_77353 * w_77354) * 0.7)), Value((y_77352 + (u_77355 * 0.6))), Value(2.0)}), listed({Value(((d_77353 * w_77354) * 0.7)), Value((y_77352 + (u_77355 * 0.6))), Value((d_77353 * w_77354)), Value(Jmin(1.0, (y_77352 + (u_77355 * 1.2)))), Value(1.0)})}; invoke(t182046, NM(2), SITE(115387), t182047, uint32_t(2)); }); });
}
} }
return l_77350;
}
// LANDS 87152
Value w12567(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4153;
}
// function 88584
Value w12726(const Call& c) { (void)c;   const Value c2_78335 = c.fn->held_()[0];   
return ({ const Value t184731 = c2_78335; invoke(t184731, NM(204), SITE(116997), nullptr, uint32_t(0)); });
}
// heartsOf2 88707
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value world_78458 = c[0]; Value t_78459 = c[1]; 
if (({ Value t184837 = get(t_78459, NM(2930), SITE(117073)); equal(t184837, ({ 0.0; undefined; })); })) {
(void)({ const Value t184839 = ({ const Value t184838[] = {world_78458, t_78459}; call(G.middle_2791, undefined, t184838, uint32_t(2)); }); set(t_78459, NM(2930), t184839, SITE(117074)); t184839; });
}
return (truthy(get(t_78459, NM(2930), SITE(117076))) ? listed({get(t_78459, NM(2930), SITE(117075))}) : Value(array()));
}
// boccia 89151
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78584 = c[0]; Value q2_78585 = c[1]; Value T6_78586 = c[2]; 
Value P15_78587 = f419(K2_78584, T6_78586, undefined);
(void)({ const Value t185015 = P15_78587; ({ const Value t185016[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t185015, NM(488), SITE(117218), t185016, uint32_t(5)); }); });
(void)({ const Value t185017 = P15_78587; ({ const Value t185018[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t185017, NM(210), SITE(117219), t185018, uint32_t(3)); }); });
for (Walk t185019(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t185019.next();) { const Value t185020 = listOf(t185019.now()); Value a2_78589 = element(t185020, 0.0); Value c2_78590 = element(t185020, 1.0);
(void)({ const Value t185021 = P15_78587; ({ const Value t185022[] = {a2_78589, Value(0.22), Value(0.11), c2_78590}; invoke(t185021, NM(349), SITE(117220), t185022, uint32_t(4)); }); });
}
(void)({ const Value t185023 = P15_78587; ({ const Value t185024[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1030}; invoke(t185023, NM(349), SITE(117221), t185024, uint32_t(4)); }); });
if (!truthy(({ const Value t185025[] = {K2_78584}; call(G.out4_2813, undefined, t185025, uint32_t(1)); }))) {
return undefined;
}
double u_78588 = Jmod(num(get(K2_78584, NM(507), SITE(117222))), 7.0);
(void)({ const Value t185026[] = {K2_78584, q2_78585, Value((-7.4)), made(SHAPE(1577), {((u_78588 < 1.2) ? TX(1417) : TX(509)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2816, undefined, t185026, uint32_t(4)); });
if (((u_78588 > 0.9) && (u_78588 < 3.0))) {
(void)({ const Value t185027 = P15_78587; ({ const Value t185028[] = {Value(((-6.6) + (9.6 * num(({ const Value t185029[] = {Value(u_78588), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t185029, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t185027, NM(349), SITE(117223), t185028, uint32_t(4)); }); });
}
{ double e_78591 = 0.0;
for (; (e_78591 < 3.0); (e_78591 = (e_78591 + 1.0))) {
(void)({ const Value t185031[] = {K2_78584, q2_78585, Value((6.4 + (e_78591 * 1.1))), made(SHAPE(1906), {Value((-1.0)), Value((truthy(double(i32(e_78591) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78591 == 2.0) ? TX(1393) : ({ 0.0; undefined; }))}), Value((e_78591 + 1.0))}; call(G.one6_2816, undefined, t185031, uint32_t(5)); });
} }
return undefined;
}
// function 90044
Value w12871(const Call& c) { (void)c;   const Value P15_78965 = c.fn->held_()[0];  const Value t185902 = listOf(c[0]); Value x_78973 = element(t185902, 0.0); Value y_78974 = element(t185902, 1.0); 
return listed({({ const Value t185903 = P15_78965; ({ const Value t185904[] = {x_78973}; invoke(t185903, NM(481), SITE(117754), t185904, uint32_t(1)); }); }), ({ const Value t185905 = P15_78965; ({ const Value t185906[] = {y_78974}; invoke(t185905, NM(485), SITE(117755), t185906, uint32_t(1)); }); })});
}
// function 90708
Value w12919(const Call& c) { (void)c;   const Value r4_79191 = c.fn->held_()[0];  Value q2_79203 = c[0]; Value e_79204 = c[1]; 
return Value(less(({ const Value t186332[] = {add(Value(30.0), e_79204)}; call(r4_79191, undefined, t186332, uint32_t(1)); }), Value(0.75), 0));
}
// bighorns 91294
Value w12974(const Call& c) { (void)c;     Value K2_79577 = c[0]; Value q2_79578 = c[1]; Value T6_79579 = c[2]; 
(void)({ const Value t187705 = K2_79577; ({ const Value t187706[] = {q2_79578, TX(12563), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187707 = T6_79579; ({ const Value t187708[] = {Value(1.0)}; invoke(t187707, NM(61), SITE(118835), t187708, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t187705, NM(1579), SITE(118836), t187706, uint32_t(3)); }); });
return undefined;
}
// species 93055
Value w13121(const Call& c) { (void)c;     Value r4_80188 = c[0]; 
return (less(r4_80188, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// pylonline 94533
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80804 = c[0]; Value i_80805 = c[1]; Value T6_80806 = c[2]; 
Value P15_80807 = ({ const Value t190465[] = {K2_80804, T6_80806}; call(G.kit3_3002, undefined, t190465, uint32_t(2)); });
{ double e_80809 = 0.0;
for (; (e_80809 < 3.0); (e_80809 = (e_80809 + 1.0))) {
{
double a2_80810 = ((-34.0) + (e_80809 * 32.0)); double l_80811 = 4.0;
(void)({ const Value t190467 = P15_80807; ({ const Value t190468[] = {listed({listed({Value((a2_80810 - 2.6)), Value(0.0)}), listed({Value((a2_80810 + l_80811)), Value(22.0)})}), listed({listed({Value((a2_80810 + 2.0)), Value(0.0)}), listed({Value(((a2_80810 + l_80811) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t190467, NM(497), SITE(120498), t190468, uint32_t(5)); }); });
for (Walk t190469(listed({Value(15.0), Value(19.0)})); t190469.next();) { Value b_80812 = t190469.now();
{
(void)({ const Value t190470 = P15_80807; ({ const Value t190471[] = {listed({listed({listed({Value(((a2_80810 + l_80811) - 5.6)), b_80812}), listed({Value(((a2_80810 + l_80811) + 5.6)), b_80812})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t190470, NM(210), SITE(120499), t190471, uint32_t(3)); }); });
for (Walk t190472(listed({Value((-5.0)), Value(5.0)})); t190472.next();) { Value d_80813 = t190472.now();
(void)({ const Value t190473 = P15_80807; ({ const Value t190474[] = {listed({listed({listed({add(Value((a2_80810 + l_80811)), d_80813), b_80812}), listed({add(Value((a2_80810 + l_80811)), d_80813), Value((num(b_80812) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t190473, NM(210), SITE(120500), t190474, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80808 = Value(array());
for (Walk t190475(listed({Value(13.5), Value(17.5)})); t190475.next();) { Value b_80814 = t190475.now();
for (Walk t190476(listed({Value((-5.0)), Value(5.0)})); t190476.next();) { Value d_80815 = t190476.now();
{ double e_80816 = (-1.0);
for (; (e_80816 < 3.0); (e_80816 = (e_80816 + 1.0))) {
{
Value a2_80817 = add(Value((((-34.0) + (e_80816 * 32.0)) + 4.0)), d_80815); Value l_80818 = Value(array());
{ double q2_80819 = 0.0;
for (; (q2_80819 <= 8.0); (q2_80819 = (q2_80819 + 1.0))) {
(void)({ const Value t190479 = l_80818; ({ const Value t190480[] = {listed({add(a2_80817, Value((q2_80819 * 4.0))), Value((num(b_80814) - (2.6 * std::sin(((M_PI * q2_80819) / 8.0)))))})}; invoke(t190479, NM(2), SITE(120501), t190480, uint32_t(1)); }); });
} }
(void)({ const Value t190481 = w_80808; ({ const Value t190482[] = {l_80818}; invoke(t190481, NM(2), SITE(120502), t190482, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t190483 = get(K2_80804, NM(186), SITE(120503)); invoke(t190483, NM(35), SITE(120504), nullptr, uint32_t(0)); });
{
Value g_80820 = ({ const Value t190484 = get(K2_80804, NM(186), SITE(120505)); ({ const Value t190485[] = {({ const Value t190486 = P15_80807; ({ const Value t190487[] = {Value((-66.0))}; invoke(t190486, NM(481), SITE(120506), t190487, uint32_t(1)); }); }), Value(0.0), ({ const Value t190488 = P15_80807; ({ const Value t190489[] = {Value(72.0)}; invoke(t190488, NM(481), SITE(120507), t190489, uint32_t(1)); }); }), Value(0.0)}; invoke(t190484, NM(301), SITE(120508), t190485, uint32_t(4)); }); }); Value q2_80821 = ({ const Value t190490 = K2_80804; ({ const Value t190491[] = {({ const Value t190492 = get(K2_80804, NM(207), SITE(120509)); ({ const Value t190493[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t190492, NM(193), SITE(120510), t190493, uint32_t(1)); }); }), get(get(K2_80804, NM(207), SITE(120511)), NM(104), SITE(120512)), Value(0.2)}; invoke(t190490, NM(480), SITE(120513), t190491, uint32_t(3)); }); });
(void)({ const Value t190494 = g_80820; ({ const Value t190495[] = {Value(0.0), ({ const Value t190496 = K2_80804; ({ const Value t190497[] = {q2_80821, Value(0.0)}; invoke(t190496, NM(479), SITE(120514), t190497, uint32_t(2)); }); })}; invoke(t190494, NM(45), SITE(120515), t190495, uint32_t(2)); }); });
(void)({ const Value t190498 = g_80820; ({ const Value t190499[] = {Value(0.22), ({ const Value t190500 = K2_80804; ({ const Value t190501[] = {q2_80821}; invoke(t190500, NM(479), SITE(120516), t190501, uint32_t(1)); }); })}; invoke(t190498, NM(45), SITE(120517), t190499, uint32_t(2)); }); });
(void)({ const Value t190502 = g_80820; ({ const Value t190503[] = {Value(0.78), ({ const Value t190504 = K2_80804; ({ const Value t190505[] = {q2_80821}; invoke(t190504, NM(479), SITE(120518), t190505, uint32_t(1)); }); })}; invoke(t190502, NM(45), SITE(120519), t190503, uint32_t(2)); }); });
(void)({ const Value t190506 = g_80820; ({ const Value t190507[] = {Value(1.0), ({ const Value t190508 = K2_80804; ({ const Value t190509[] = {q2_80821, Value(0.0)}; invoke(t190508, NM(479), SITE(120520), t190509, uint32_t(2)); }); })}; invoke(t190506, NM(45), SITE(120521), t190507, uint32_t(2)); }); });
(void)({ const Value t190510 = get(K2_80804, NM(186), SITE(120522)); invoke(t190510, NM(119), SITE(120523), nullptr, uint32_t(0)); });
for (Walk t190511(w_80808); t190511.next();) { Value l_80822 = t190511.now();
(void)({ const Value t190512 = l_80822; ({ const Value t190513[] = {Value(function(w13235, "", 2, {K2_80804, P15_80807}, 2))}; invoke(t190512, NM(21), SITE(120524), t190513, uint32_t(1)); }); });
}
(void)({ const Value t190514 = g_80820; set(get(K2_80804, NM(186), SITE(120525)), NM(289), t190514, SITE(120526)); t190514; });
(void)({ const double t190515 = 0.7; set(get(K2_80804, NM(186), SITE(120527)), NM(290), Value(t190515), SITE(120528)); t190515; });
(void)({ const Value t190516 = get(K2_80804, NM(186), SITE(120529)); invoke(t190516, NM(291), SITE(120530), nullptr, uint32_t(0)); });
}
(void)({ const Value t190517 = get(K2_80804, NM(186), SITE(120531)); invoke(t190517, NM(40), SITE(120532), nullptr, uint32_t(0)); });
return undefined;
}
// function 94638
Value w13244(const Call& c) { (void)c;   const Value a2_80868 = c.fn->held_()[0];  Value e_80869 = c[0]; 
return listed({listed({Value((num(a2_80868) - (0.6 * std::cos((num(e_80869) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80869) * 1.047)))))}), listed({add(a2_80868, Value((0.6 * std::cos((num(e_80869) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80869) * 1.047)))))})});
}
// function 94732
Value w13252(const Call& c) { (void)c;     Value __80922 = c[0]; Value e_80923 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80923) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80923) * 3.0))), Value(1.4)})});
}
// function 94917
Value w13270(const Call& c) { (void)c;   Box* e_81031 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_81042 = c[0]; 
return Value((num(v_81042) * (1.03 - (0.02 * num(e_81031->v)))));
}
// function 96130
Value w13413(const Call& c) { (void)c;   const Value K2_81817 = c.fn->held_()[0]; const Value q2_81818 = c.fn->held_()[1];  Value X_81824 = c[0]; 
return ({ const Value t193092 = get(K2_81817, NM(104), SITE(122122)); ({ const Value t193093[] = {X_81824, get(q2_81818, NM(522), SITE(122123))}; invoke(t193092, NM(81), SITE(122124), t193093, uint32_t(2)); }); });
}
// drillrig 96180
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81856 = c[0]; Value q2_81857 = c[1]; Value T6_81858 = c[2]; 
Value P15_81859 = f419(K2_81856, T6_81858, undefined);
(void)({ const Value t193158 = T6_81858; ({ const Value t193159[] = {get(T6_81858, NM(7), SITE(122161)), get(T6_81858, NM(8), SITE(122162)), Value(4.0)}; invoke(t193158, NM(239), SITE(122163), t193159, uint32_t(3)); }); });
(void)({ const Value t193160 = P15_81859; ({ const Value t193161[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193160, NM(488), SITE(122164), t193161, uint32_t(5)); }); });
(void)({ const Value t193162 = P15_81859; ({ const Value t193163[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193162, NM(488), SITE(122165), t193163, uint32_t(5)); }); });
(void)({ const Value t193164 = P15_81859; ({ const Value t193165[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t193164, NM(488), SITE(122166), t193165, uint32_t(5)); }); });
(void)({ const Value t193166 = P15_81859; ({ const Value t193167[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t193166, NM(487), SITE(122167), t193167, uint32_t(2)); }); });
(void)({ const Value t193168 = P15_81859; ({ const Value t193169[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t193168, NM(497), SITE(122168), t193169, uint32_t(5)); }); });
(void)({ const Value t193170 = P15_81859; ({ const Value t193171[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t193170, NM(210), SITE(122169), t193171, uint32_t(3)); }); });
(void)({ const Value t193172 = P15_81859; ({ const Value t193173[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t193172, NM(133), SITE(122170), t193173, uint32_t(4)); }); });
if (truthy(({ const Value t193175 = ({ const Value t193174[] = {K2_81856}; call(G.day7_3027, undefined, t193174, uint32_t(1)); }); !truthy(t193175) ? t193175 : Value(less(get(get(K2_81856, NM(504), SITE(122171)), NM(729), SITE(122172)), Value(0.3), 0)); }))) {
{ double e_81860 = 0.0;
for (; (e_81860 < 5.0); (e_81860 = (e_81860 + 1.0))) {
{
Value u_81861 = ({ Value t193177 = get(K2_81856, NM(507), SITE(122173)); f379(t193177, 0.3, e_81860, Value(5.0), undefined); });
(void)({ Value t193187 = get(K2_81856, NM(186), SITE(122174)); Value t193188 = ({ const Value t193178 = P15_81859; ({ const Value t193179[] = {Value(((-2.9) - (num(u_81861) * 3.0)))}; invoke(t193178, NM(481), SITE(122175), t193179, uint32_t(1)); }); }); Value t193189 = ({ const Value t193180 = P15_81859; ({ const Value t193181[] = {Value((0.4 + (num(u_81861) * 1.6)))}; invoke(t193180, NM(485), SITE(122176), t193181, uint32_t(1)); }); }); double t193190 = ({ double t193182 = (0.5 + (1.4 * num(u_81861))); (t193182 * num(get(P15_81859, NM(302), SITE(122177)))); }); Value t193191 = ({ const Value t193183 = K2_81856; ({ const Value t193184[] = {get(get(K2_81856, NM(207), SITE(122178)), NM(506), SITE(122179)), ({ const Value t193185 = get(K2_81856, NM(207), SITE(122180)); ({ const Value t193186[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t193185, NM(193), SITE(122181), t193186, uint32_t(1)); }); }), Value(0.6)}; invoke(t193183, NM(480), SITE(122182), t193184, uint32_t(3)); }); }); double t193192 = (0.3 * (1.0 - num(u_81861))); f417(t193187, t193188, t193189, t193190, t193191, Value(t193192), Value(e_81860)); });
}
} }
}
if (truthy(({ const Value t193193[] = {K2_81856}; call(G.out5_3025, undefined, t193193, uint32_t(1)); }))) {
(void)({ const Value t193194[] = {K2_81856, q2_81857, Value((-5.4)), made(SHAPE(1907), {Value(1.0), Value(4.0), TX(12951), TX(1080)})}; call(G.one7_3028, undefined, t193194, uint32_t(4)); });
}
return undefined;
}
// balewagon 96281
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81920 = c[0]; Value q2_81921 = c[1]; Value T6_81922 = c[2]; 
Value g_81923 = ({ const Value t193324[] = {K2_81920, Value(120.0), Value(2.4), Value((num(({ const Value t193325 = T6_81922; ({ const Value t193326[] = {Value(1.0)}; invoke(t193325, NM(61), SITE(122268), t193326, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193324, uint32_t(4)); }); Value d_81924 = ({ const Value t193327 = get(g_81923, NM(370), SITE(122269)); truthy(t193327) ? t193327 : Value(1.0); }); Value X_81925 = ({ Value t193328 = get(q2_81921, NM(103), SITE(122270)); add(t193328, get(g_81923, NM(7), SITE(122271))); }); const Value t193331 = listOf(({ const Value t193329 = T6_81922; ({ const Value t193330[] = {Value((num(X_81925) - (6.6 * num(d_81924))))}; invoke(t193329, NM(81), SITE(122272), t193330, uint32_t(1)); }); })); Value x_81926 = element(t193331, 0.0); Value y_81927 = element(t193331, 1.0); Value P15_81928 = ({ Value t193333 = ({ Obj* t193332 = object(3); copyInto(t193332, T6_81922); t193332->put(NM(7), x_81926); t193332->put(NM(8), y_81927); Value{t193332}; }); f419(K2_81920, t193333, made(SHAPE(273), {d_81924})); });
(void)({ const Value t193334 = K2_81920; ({ const Value t193335[] = {made(SHAPE(477), {TX(180), X_81925, d_81924, Value(2.4), Value(5.0), TX(2009), get(g_81923, NM(7), SITE(122273))}), get(q2_81921, NM(522), SITE(122274)), Value(function(w13430, "", 1, {K2_81920, q2_81921}, 2))}; invoke(t193334, NM(1604), SITE(122275), t193335, uint32_t(3)); }); });
(void)({ const Value t193336 = P15_81928; ({ const Value t193337[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t193336, NM(488), SITE(122276), t193337, uint32_t(5)); }); });
(void)({ const Value t193338 = P15_81928; ({ const Value t193339[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81928, NM(190), SITE(122277)), Value(1.4)}; invoke(t193338, NM(210), SITE(122278), t193339, uint32_t(3)); }); });
for (Walk t193340(listed({Value((-2.2)), Value(1.8)})); t193340.next();) { Value a2_81930 = t193340.now();
(void)({ const Value t193341 = P15_81928; ({ const Value t193342[] = {a2_81930, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t193341, NM(349), SITE(122279), t193342, uint32_t(4)); }); });
}
{ double r4_81931 = 0.0;
for (; (r4_81931 < 3.0); (r4_81931 = (r4_81931 + 1.0))) {
{ double e_81932 = 0.0;
for (; (e_81932 < 5.0); (e_81932 = (e_81932 + 1.0))) {
(void)({ const Value t193345 = P15_81928; ({ const Value t193346[] = {Value(((-3.2) + (e_81932 * 1.28))), Value((1.0 + (r4_81931 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t193347 = r4_81931; (t193347 + e_81932); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t193345, NM(488), SITE(122280), t193346, uint32_t(5)); }); });
} }
} }
return undefined;
}
// oldtractors 96421
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82024 = c[0]; Value q2_82025 = c[1]; Value T6_82026 = c[2]; 
Value g_82027 = ({ const Value t193609[] = {K2_82024, Value(110.0), Value(3.4), Value((num(({ const Value t193610 = T6_82026; ({ const Value t193611[] = {Value(1.0)}; invoke(t193610, NM(61), SITE(122450), t193611, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193609, uint32_t(4)); }); Value d_82028 = ({ const Value t193612 = get(g_82027, NM(370), SITE(122451)); truthy(t193612) ? t193612 : Value(1.0); });
{ double e_82029 = 0.0;
for (; (e_82029 < 4.0); (e_82029 = (e_82029 + 1.0))) {
{
double X_82030 = ({ Value t193615 = ({ Value t193614 = get(q2_82025, NM(103), SITE(122452)); add(t193614, get(g_82027, NM(7), SITE(122453))); }); (num(t193615) - ((num(d_82028) * e_82029) * 5.4)); }); const Value t193618 = listOf(({ const Value t193616 = T6_82026; ({ const Value t193617[] = {Value(X_82030)}; invoke(t193616, NM(81), SITE(122454), t193617, uint32_t(1)); }); })); Value x_82031 = element(t193618, 0.0); Value y_82032 = element(t193618, 1.0);
(void)({ const Value t193619 = G.small4_3043; ({ const Value t193620[] = {K2_82024, ({ Obj* t193621 = object(2); copyInto(t193621, q2_82025); t193621->put(NM(532), ({ Value t193622 = get(q2_82025, NM(532), SITE(122455)); add(t193622, Value(e_82029)); })); Value{t193621}; }), ({ Obj* t193623 = object(4); copyInto(t193623, T6_82026); t193623->put(NM(7), x_82031); t193623->put(NM(8), y_82032); t193623->put(NM(61), Value(function(w13447, "r", 0, {d_82028}, 2))); Value{t193623}; })}; invoke(t193619, NM(3323), SITE(122456), t193620, uint32_t(3)); }); });
(void)({ const Value t193624 = get(K2_82024, NM(186), SITE(122457)); invoke(t193624, NM(35), SITE(122458), nullptr, uint32_t(0)); });
(void)({ const Value t193625 = get(K2_82024, NM(186), SITE(122459)); ({ const Value t193626[] = {Value(0.0), Value(((-0.72) * num(get(T6_82026, NM(302), SITE(122460)))))}; invoke(t193625, NM(187), SITE(122461), t193626, uint32_t(2)); }); });
(void)({ const Value t193627 = K2_82024; ({ const Value t193628[] = {Value((X_82030 - (0.72 * num(d_82028)))), get(q2_82025, NM(522), SITE(122462)), ({ Obj* t193629 = object(5); copyInto(t193629, ({ const Value t193630 = K2_82024; ({ const Value t193631[] = {({ Value t193632 = get(q2_82025, NM(532), SITE(122463)); add(t193632, Value(e_82029)); })}; invoke(t193630, NM(578), SITE(122464), t193631, uint32_t(1)); }); })); t193629->put(NM(361), TX(1324)); t193629->put(NM(370), d_82028); t193629->put(NM(297), Value(2.0)); t193629->put(NM(152), Value(0.96)); Value{t193629}; })}; invoke(t193627, NM(579), SITE(122465), t193628, uint32_t(3)); }); });
(void)({ const Value t193633 = get(K2_82024, NM(186), SITE(122466)); invoke(t193633, NM(40), SITE(122467), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 97520
Value w13528(const Call& c) { (void)c;     Value r4_82537 = c[0]; 
return (less(r4_82537, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82537, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// karoobush 98037
Value w13597(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195277[] = {Value(6.0), G.karoobush_3097}; call(G.set6_3077, undefined, t195277, uint32_t(2)); });
}
// function 98613
Value w13682(const Call& c) { (void)c;   const Value T6_83188 = c.fn->held_()[0];  Value o_83193 = c[0]; 
return ({ const Value t195956 = T6_83188; ({ const Value t195957[] = {o_83193}; invoke(t195956, NM(204), SITE(123743), t195957, uint32_t(1)); }); });
}
// function 100441
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84119 = c.fn->held_()[0]; const Value P15_84120 = c.fn->held_()[1]; const Value mat5_84121 = c.fn->held_()[2];   
{ double e_84122 = 0.0;
for (; (e_84122 < 6.0); (e_84122 = (e_84122 + 1.0))) {
(void)({ double t198884 = ((-1.7) + (e_84122 * 0.68)); Value t198885 = ({ Value t198883 = G.GRAIN2_3173; element(t198883, Jmod(double(i32(num(({ double t198882 = e_84122; add(Value(t198882), get(S44_84119, NM(532), SITE(125679))); }))) & i32(7.0)), 5.0)); }); f3071(S44_84119, t198884, t198885, 0.62, (0.5 + (0.14 * double(i32(e_84122) & i32(1.0))))); });
} }
(void)({ const Value t198886 = P15_84120; ({ const Value t198887[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198888[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_84121, undefined, t198888, uint32_t(1)); })}; invoke(t198886, NM(488), SITE(125680), t198887, uint32_t(5)); }); });
return undefined;
}
// function 100541
Value w13879(const Call& c) { (void)c;     Value v_84173 = c[0]; 
return Value((num(v_84173) * 0.8));
}
// grill 100566
Value w13883(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84182 = c[0]; 
const Value t199083 = S44_84182; needObject(t199083); Value P15_84183 = get(t199083, NM(892), SITE(125810)); Value mat5_84184 = get(t199083, NM(484), SITE(125811)); Value K2_84185 = get(t199083, NM(1204), SITE(125812));
(void)({ const Value t199084[] = {S44_84182, Value(0.3), ({ const Value t199085 = S44_84182; ({ const Value t199086[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199085, NM(1137), SITE(125813), t199086, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t199084, uint32_t(3)); });
(void)({ const Value t199087 = P15_84183; ({ const Value t199088[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t199089[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_84184, undefined, t199089, uint32_t(1)); })}; invoke(t199087, NM(488), SITE(125814), t199088, uint32_t(5)); }); });
(void)({ const Value t199090 = P15_84183; ({ const Value t199091[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_84182, NM(190), SITE(125815)), Value(1.3)}; invoke(t199090, NM(210), SITE(125816), t199091, uint32_t(3)); }); });
(void)({ const Value t199092 = S44_84182; ({ const Value t199093[] = {Value(function(w13884, "", 0, {P15_84183, K2_84185, S44_84182, mat5_84184}, 2))}; invoke(t199092, NM(233), SITE(125817), t199093, uint32_t(1)); }); });
(void)f3073(S44_84182, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_84182, NM(66), SITE(125818)), Value(0.03), 1)) {
(void)({ const Value t199094[] = {K2_84185, ({ const Value t199095 = P15_84183; ({ const Value t199096[] = {Value(0.0)}; invoke(t199095, NM(481), SITE(125819), t199096, uint32_t(1)); }); }), ({ const Value t199097 = P15_84183; ({ const Value t199098[] = {Value(0.9)}; invoke(t199097, NM(485), SITE(125820), t199098, uint32_t(1)); }); }), Value((3.6 * num(get(S44_84182, NM(302), SITE(125821))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_84182, NM(66), SITE(125822)))))}; call(G.glow2_2850, undefined, t199094, uint32_t(6)); });
}
(void)({ const Value t199099 = S44_84182; ({ const Value t199100[] = {Value((-1.5)), made(SHAPE(2071), {Value(0.2), TX(1080), Value(1.0), Value(1.0)})}; invoke(t199099, NM(579), SITE(125823), t199100, uint32_t(2)); }); });
(void)({ const Value t199101[] = {S44_84182, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3177, undefined, t199101, uint32_t(2)); });
(void)({ const Value t199102 = S44_84182; ({ const Value t199103[] = {Value(0.3), Value(1.9)}; invoke(t199102, NM(1672), SITE(125824), t199103, uint32_t(2)); }); });
return undefined;
}
// area 100909
Value w13928(const Call& c) { (void)c;   const Value c2_84318 = c.fn->held_()[0]; const Value X_84319 = c.fn->held_()[1]; const Value Y_84320 = c.fn->held_()[2]; const Value ink2_84316 = c.fn->held_()[3]; const Value x_84313 = c.fn->held_()[4]; const Value m3_84315 = c.fn->held_()[5]; const Value dir_84317 = c.fn->held_()[6]; const Value y_84314 = c.fn->held_()[7];  Value l_84323 = c[0]; Value f3_84324 = c[1]; Value t199523 = c[2]; if (t199523.undef()) t199523 = Value(true); Value s2_84325 = t199523; 
(void)({ const Value t199524 = c2_84318; invoke(t199524, NM(119), SITE(126071), nullptr, uint32_t(0)); });
{ double i_84326 = 0.0;
for (; ({ double t199526 = i_84326; less(Value(t199526), lengthOf(l_84323, SITE(126072)), 0); }); (i_84326 = (i_84326 + 1.0))) {
(void)({ const Value t199527 = c2_84318; const Value t199528 = element(t199527, (truthy(i_84326) ? TX(257) : TX(258))); ({ const Value t199529[] = {f13926(element(element(l_84323, i_84326), 0.0), x_84313, m3_84315, dir_84317), Value(f13927(element(element(l_84323, i_84326), 1.0), y_84314, m3_84315))}; call(t199528, t199527, t199529, uint32_t(2)); }); });
} }
(void)({ const Value t199530 = c2_84318; invoke(t199530, NM(277), SITE(126073), nullptr, uint32_t(0)); });
if (truthy(f3_84324)) {
{
(void)({ const Value t199531 = f3_84324; set(c2_84318, NM(27), t199531, SITE(126074)); t199531; });
(void)({ const Value t199532 = c2_84318; invoke(t199532, NM(204), SITE(126075), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84325)) {
{
(void)({ const Value t199533 = ink2_84316; set(c2_84318, NM(289), t199533, SITE(126076)); t199533; });
(void)({ const Value t199534 = c2_84318; invoke(t199534, NM(291), SITE(126077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101970
Value w14008(const Call& c) { (void)c;   const Value G23_84703 = c.fn->held_()[0];  Value g_84708 = c[0]; 
return Value(!equal(g_84708, get(G23_84703, NM(52), SITE(126365))));
}
// bay 102437
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85045 = c[0]; Value i_85046 = c[1]; Value T6_85047 = c[2]; 
const Value t201205 = K2_85045; needObject(t201205); Value c2_85048 = get(t201205, NM(186), SITE(127025)); Value css12_85049 = get(t201205, NM(479), SITE(127026)); Value mixc18_85050 = get(t201205, NM(480), SITE(127027)); Value L5_85051 = get(t201205, NM(207), SITE(127028)); const Value t201206 = T6_85047; needObject(t201206); Value r4_85052 = get(t201206, NM(61), SITE(127029)); double m3_85053 = Jmax(num(get(T6_85047, NM(302), SITE(127030))), 0.1); double y_85054 = ({ Value t201209 = add(get(K2_85045, NM(872), SITE(127031)), Value(1.2)); Jmax(num(t201209), num(({ const Value t201207 = K2_85045; ({ const Value t201208[] = {Value(4.0), get(i_85046, NM(522), SITE(127032))}; invoke(t201207, NM(524), SITE(127033), t201208, uint32_t(2)); }); }))); }); Value P15_85055 = ({ const Value t201210[] = {K2_85045, get(T6_85047, NM(481), SITE(127034)), Value(y_85054), Value(m3_85053), get(T6_85047, NM(49), SITE(127035))}; call(G.pen5_3198, undefined, t201210, uint32_t(5)); }); Value n3_85056 = get(L5_85051, NM(65), SITE(127036)); Value body3_85057 = ({ const Value t201211[] = {({ const Value t201212[] = {({ const Value t201213[] = {({ const Value t201214 = K2_85045; ({ const Value t201215[] = {get(i_85046, NM(522), SITE(127037))}; invoke(t201214, NM(372), SITE(127038), t201215, uint32_t(1)); }); }), get(L5_85051, NM(506), SITE(127039)), Value(0.35)}; call(mixc18_85050, undefined, t201213, uint32_t(3)); }), (less(get(L5_85051, NM(502), SITE(127041)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_85051, NM(104), SITE(127040))), Value(0.4)}; call(mixc18_85050, undefined, t201212, uint32_t(3)); })}; call(css12_85049, undefined, t201211, uint32_t(1)); });
(void)({ const double t201216 = 0.7; set(c2_85048, NM(290), Value(t201216), SITE(127042)); t201216; });
if (less(n3_85056, Value(0.05), 1)) {
{
(void)({ const Value t201217 = c2_85048; invoke(t201217, NM(35), SITE(127043), nullptr, uint32_t(0)); });
(void)({ const Value t201218 = c2_85048; ({ const Value t201219[] = {get(T6_85047, NM(481), SITE(127044)), Value(y_85054)}; invoke(t201218, NM(187), SITE(127045), t201219, uint32_t(2)); }); });
(void)({ const Value t201220 = c2_85048; ({ const Value t201221[] = {Value(1.0), Value(0.25)}; invoke(t201220, NM(188), SITE(127046), t201221, uint32_t(2)); }); });
(void)({ const Value t201222[] = {K2_85045, Value(0.0), Value(0.0), Value((1500.0 * m3_85053)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_85056)))}; call(G.glow3_3199, undefined, t201222, uint32_t(6)); });
(void)({ const Value t201223 = c2_85048; invoke(t201223, NM(40), SITE(127047), nullptr, uint32_t(0)); });
}
}
Value win3_85058 = Value(array());
{ double j_85059 = 0.0;
for (; (j_85059 < 34.0); (j_85059 = (j_85059 + 1.0))) {
{
double a2_85060 = ({ double t201226 = ((j_85059 - 17.0) * 42.0); (t201226 + (24.0 * num(({ const Value t201225[] = {Value(1.0), Value(j_85059)}; call(r4_85052, undefined, t201225, uint32_t(2)); })))); }); double mid6_85061 = Jmax(0.0, (1.0 - (std::fabs((j_85059 - 20.0)) / 12.0))); double h4_85062 = ({ double t201229 = (14.0 + (24.0 * num(({ const Value t201227[] = {Value(2.0), Value(j_85059)}; call(r4_85052, undefined, t201227, uint32_t(2)); })))); (t201229 + ((90.0 * mid6_85061) * Jpow(num(({ const Value t201228[] = {Value(3.0), Value(j_85059)}; call(r4_85052, undefined, t201228, uint32_t(2)); })), 2.0))); }); double w_85063 = (20.0 + (22.0 * num(({ const Value t201230[] = {Value(4.0), Value(j_85059)}; call(r4_85052, undefined, t201230, uint32_t(2)); }))));
(void)({ const Value t201231 = P15_85055; ({ const Value t201232[] = {Value(a2_85060), Value((-8.0)), Value(w_85063), Value((h4_85062 + 8.0)), body3_85057, Value((m3_85053 > 0.14))}; invoke(t201231, NM(488), SITE(127048), t201232, uint32_t(6)); }); });
{ double e_85064 = 0.0;
for (; (e_85064 < 3.0); (e_85064 = (e_85064 + 1.0))) {
(void)({ const Value t201234 = win3_85058; ({ const Value t201235[] = {listed({Value((a2_85060 + (w_85063 * num(({ const Value t201236[] = {Value((20.0 + e_85064)), Value(j_85059)}; call(r4_85052, undefined, t201236, uint32_t(2)); }))))), Value((h4_85062 * num(({ const Value t201237[] = {Value((30.0 + e_85064)), Value(j_85059)}; call(r4_85052, undefined, t201237, uint32_t(2)); })))), ({ const Value t201238[] = {Value((40.0 + e_85064)), Value(j_85059)}; call(r4_85052, undefined, t201238, uint32_t(2)); })})}; invoke(t201234, NM(2), SITE(127049), t201235, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t201239 = c2_85048; invoke(t201239, NM(119), SITE(127050), nullptr, uint32_t(0)); });
(void)({ const Value t201240 = c2_85048; ({ const Value t201241[] = {({ const Value t201242 = P15_85055; ({ const Value t201243[] = {Value((-560.0))}; invoke(t201242, NM(481), SITE(127051), t201243, uint32_t(1)); }); }), ({ const Value t201244 = P15_85055; ({ const Value t201245[] = {Value(58.0)}; invoke(t201244, NM(485), SITE(127052), t201245, uint32_t(1)); }); }), Value((56.0 * m3_85053)), Value(0.0), Value(G.TAU41_3187)}; invoke(t201240, NM(275), SITE(127053), t201241, uint32_t(5)); }); });
(void)({ const Value t201249 = (less(n3_85056, Value(0.2), 1) ? ({ const Value t201246[] = {({ Value t201248 = G.NEON3_3193; element(t201248, ({ Value t201247 = G.COLS4_3194; element(t201247, Jmod(std::floor((num(get(K2_85045, NM(507), SITE(127054))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_85056)))}; call(css12_85049, undefined, t201246, uint32_t(2)); }) : get(T6_85047, NM(49), SITE(127055))); set(c2_85048, NM(289), t201249, SITE(127056)); t201249; });
(void)({ const Value t201250 = c2_85048; invoke(t201250, NM(291), SITE(127057), nullptr, uint32_t(0)); });
if (less(n3_85056, Value(0.1), 1)) {
{
for (Walk t201251(win3_85058); t201251.next();) { const Value t201252 = listOf(t201251.now()); Value a2_85065 = element(t201252, 0.0); Value b_85066 = element(t201252, 1.0); Value q2_85067 = element(t201252, 2.0);
{
(void)({ const Value t201257 = ({ const Value t201253[] = {(less(q2_85067, Value(0.16), 0) ? ({ const Value t201256 = ({ Value t201255 = G.NEON3_3193; element(t201255, ({ Value t201254 = G.COLS4_3194; element(t201254, double(i32((num(q2_85067) * 40.0)) | i32(0.0))); })); }); truthy(t201256) ? t201256 : G.WARM15_3189; }) : G.WARM15_3189), Value((0.85 * num(n3_85056)))}; call(css12_85049, undefined, t201253, uint32_t(2)); }); set(c2_85048, NM(27), t201257, SITE(127058)); t201257; });
(void)({ const Value t201258 = c2_85048; ({ const Value t201259[] = {({ const Value t201260 = P15_85055; ({ const Value t201261[] = {a2_85065}; invoke(t201260, NM(481), SITE(127059), t201261, uint32_t(1)); }); }), ({ const Value t201262 = P15_85055; ({ const Value t201263[] = {b_85066}; invoke(t201262, NM(485), SITE(127060), t201263, uint32_t(1)); }); }), Value((less(q2_85067, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t201258, NM(46), SITE(127061), t201259, uint32_t(4)); }); });
}
}
{ double j_85068 = 0.0;
for (; (j_85068 < 26.0); (j_85068 = (j_85068 + 1.0))) {
{
Value x_85069 = ({ const Value t201265 = P15_85055; ({ const Value t201266[] = {Value(({ double t201268 = ((j_85068 - 13.0) * 56.0); (t201268 + (20.0 * num(({ const Value t201267[] = {Value(50.0), Value(j_85068)}; call(r4_85052, undefined, t201267, uint32_t(2)); })))); }))}; invoke(t201265, NM(481), SITE(127062), t201266, uint32_t(1)); }); }); double l_85070 = (5.0 + (12.0 * num(({ const Value t201269[] = {Value(51.0), Value(j_85068)}; call(r4_85052, undefined, t201269, uint32_t(2)); }))));
(void)({ const Value t201275 = ({ const Value t201270[] = {(less(({ const Value t201274[] = {Value(52.0), Value(j_85068)}; call(r4_85052, undefined, t201274, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t201273 = G.NEON3_3193; element(t201273, ({ Value t201272 = G.COLS4_3194; element(t201272, double(i32((num(({ const Value t201271[] = {Value(53.0), Value(j_85068)}; call(r4_85052, undefined, t201271, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3189), Value((0.28 * num(n3_85056)))}; call(css12_85049, undefined, t201270, uint32_t(2)); }); set(c2_85048, NM(27), t201275, SITE(127063)); t201275; });
(void)({ const Value t201276 = c2_85048; ({ const Value t201277[] = {add(x_85069, Value((std::sin(({ double t201278 = (num(get(K2_85045, NM(507), SITE(127064))) * 1.3); (t201278 + j_85068); })) * 0.6))), Value((y_85054 + 1.0)), Value(1.2), Value(l_85070)}; invoke(t201276, NM(46), SITE(127065), t201277, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// kmstone 102855
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85345 = c[0]; Value q2_85346 = c[1]; Value T6_85347 = c[2]; 
const Value t202185 = T6_85347; needObject(t202185); Value m3_85348 = get(t202185, NM(302), SITE(127651)); Value P15_85349 = ({ const Value t202186[] = {K2_85345, get(T6_85347, NM(7), SITE(127652)), get(T6_85347, NM(8), SITE(127653)), m3_85348, get(T6_85347, NM(190), SITE(127654))}; call(G.pen5_3198, undefined, t202186, uint32_t(5)); }); Value f3_85350 = get(T6_85347, NM(204), SITE(127655)); double km_85351 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_85346, NM(103), SITE(127656))) / 1000.0))), 98.0));
(void)({ const Value t202187 = T6_85347; ({ const Value t202188[] = {get(T6_85347, NM(7), SITE(127657)), get(T6_85347, NM(8), SITE(127658)), Value(0.4)}; invoke(t202187, NM(239), SITE(127659), t202188, uint32_t(3)); }); });
(void)({ const double t202189 = 1.0; set(get(K2_85345, NM(186), SITE(127660)), NM(290), Value(t202189), SITE(127661)); t202189; });
(void)({ const Value t202190 = P15_85349; ({ const Value t202191[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t202192[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_85350, undefined, t202192, uint32_t(1)); })}; invoke(t202190, NM(722), SITE(127662), t202191, uint32_t(2)); }); });
(void)({ const Value t202193 = P15_85349; ({ const Value t202194[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t202195[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_85350, undefined, t202195, uint32_t(1)); })}; invoke(t202193, NM(722), SITE(127663), t202194, uint32_t(2)); }); });
(void)({ const Value t202196 = P15_85349; ({ const Value t202197[] = {Value(toStr(Value(km_85351))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t202198 = K2_85345; ({ const Value t202199[] = {G.BLACK12_3190, Value(0.8)}; invoke(t202198, NM(479), SITE(127664), t202199, uint32_t(2)); }); })}; invoke(t202196, NM(39), SITE(127665), t202197, uint32_t(5)); }); });
if (less(({ const Value t202200 = T6_85347; ({ const Value t202201[] = {Value(1.0)}; invoke(t202200, NM(61), SITE(127666), t202201, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_85352 = 0.0;
for (; (e_85352 < 5.0); (e_85352 = (e_85352 + 1.0))) {
{
double a2_85353 = (0.34 + (e_85352 * 0.07)); double h4_85354 = (0.16 + (0.2 * num(({ const Value t202203[] = {get(q2_85346, NM(532), SITE(127667)), Value(e_85352)}; call(G.hash_268, undefined, t202203, uint32_t(2)); })))); double s2_85355 = ((e_85352 - 2.0) * 0.05);
(void)({ const Value t202204 = P15_85349; ({ const Value t202205[] = {listed({listed({Value((a2_85353 - 0.025)), Value(0.0)}), listed({Value((a2_85353 + s2_85355)), Value(h4_85354)}), listed({Value((a2_85353 + 0.025)), Value(0.0)})}), ({ const Value t202206[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_85350, undefined, t202206, uint32_t(1)); }), Value(false)}; invoke(t202204, NM(487), SITE(127668), t202205, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// horsemen 105058
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86405 = c[0]; Value q2_86406 = c[1]; Value T6_86407 = c[2]; 
double n3_86408 = (1.0 + double(i32((num(({ const Value t205206 = T6_86407; ({ const Value t205207[] = {Value(1.0)}; invoke(t205206, NM(61), SITE(129567), t205207, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86409 = (less(({ const Value t205208 = T6_86407; ({ const Value t205209[] = {Value(2.0)}; invoke(t205208, NM(61), SITE(129568), t205209, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86410 = less(({ const Value t205210 = T6_86407; ({ const Value t205211[] = {Value(3.0)}; invoke(t205210, NM(61), SITE(129569), t205211, uint32_t(1)); }); }), Value(0.45), 0); double u_86411 = (run9_86410 ? (Jmod((Jmod(({ double t205214 = (num(get(K2_86405, NM(507), SITE(129570))) * 2.0); (t205214 + (num(({ const Value t205212 = T6_86407; ({ const Value t205213[] = {Value(4.0)}; invoke(t205212, NM(61), SITE(129571), t205213, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86412 = 0.0;
for (; (j_86412 < n3_86408); (j_86412 = (j_86412 + 1.0))) {
{
Value X_86413 = ({ Value t205216 = get(q2_86406, NM(103), SITE(129572)); add(t205216, Value((dir_86409 * (u_86411 - (j_86412 * 3.4))))); }); const Value t205218 = listOf(({ const Value t205217[] = {K2_86405, X_86413, get(q2_86406, NM(522), SITE(129573))}; call(G.foot4_3249, undefined, t205217, uint32_t(3)); })); Value x_86414 = element(t205218, 0.0); Value y_86415 = element(t205218, 1.0); Value m3_86416 = element(t205218, 2.0); Value P15_86417 = ({ const Value t205219[] = {K2_86405, x_86414, y_86415, m3_86416, get(T6_86407, NM(190), SITE(129574)), Value(dir_86409)}; call(G.pen5_3198, undefined, t205219, uint32_t(6)); }); Value f3_86418 = get(T6_86407, NM(204), SITE(129575)); Value a2_86419 = get(get(K2_86405, NM(186), SITE(129576)), NM(30), SITE(129577));
if (run9_86410) {
(void)({ Value t205222 = get(K2_86405, NM(186), SITE(129578)); ({ const double t205221 = (num(a2_86419) * num(({ const Value t205220[] = {Value(std::fabs(u_86411)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205220, uint32_t(3)); }))); set(t205222, NM(30), Value(t205221), SITE(129579)); t205221; }); });
}
(void)({ const Value t205223 = K2_86405; ({ const Value t205224[] = {TX(1435), X_86413, get(q2_86406, NM(522), SITE(129580)), made(SHAPE(2096), {Value(dir_86409), (run9_86410 ? Value(((u_86411 * 1.5) + j_86412)) : ({ 0.0; undefined; })), Value((run9_86410 ? 0.0 : (truthy(j_86412) ? 0.8 : 0.1))), ({ Value t205226 = listed({TX(13180), TX(11771), TX(13181), TX(13182)}); element(t205226, Jmod(double(i32(num(({ Value t205225 = get(q2_86406, NM(532), SITE(129581)); add(t205225, Value(j_86412)); }))) & i32(255.0)), 4.0)); }), ({ Value t205227 = get(K2_86405, NM(507), SITE(129582)); add(t205227, Value(j_86412)); }), Value(0.84)})}; invoke(t205223, NM(1161), SITE(129583), t205224, uint32_t(4)); }); });
double b_86420 = (run9_86410 ? (0.03 * std::sin((u_86411 * 3.0))) : 0.0);
(void)({ const Value t205228 = P15_86417; ({ const Value t205229[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86420))}), listed({Value(0.0), Value((1.18 + b_86420)), Value(0.34), Value((1.3 + b_86420))}), listed({Value(0.3), Value((0.82 + b_86420))}), listed({Value((-0.3)), Value((0.82 + b_86420))})}), ({ const Value t205230[] = {({ Value t205231 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t205231, Jmod(j_86412, 3.0)); })}; call(f3_86418, undefined, t205230, uint32_t(1)); })}; invoke(t205228, NM(722), SITE(129584), t205229, uint32_t(2)); }); });
if ((run9_86410 || !truthy(j_86412))) {
{
(void)({ const Value t205232 = P15_86417; ({ const Value t205233[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86420))}), listed({Value(0.26), Value((1.08 + b_86420))}), listed({Value(0.16), Value((0.7 + b_86420))})})}), ({ const Value t205234[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86418, undefined, t205234, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86416))))}; invoke(t205232, NM(210), SITE(129585), t205233, uint32_t(3)); }); });
(void)({ const Value t205235 = P15_86417; ({ const Value t205236[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86420))}), listed({Value((-0.2)), Value((1.92 + b_86420))}), listed({Value(0.12), Value((1.94 + b_86420))}), listed({Value(0.18), Value((1.3 + b_86420))})}), ({ const Value t205237[] = {({ Value t205239 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t205239, Jmod(double(i32(num(({ Value t205238 = get(q2_86406, NM(532), SITE(129586)); add(t205238, Value(j_86412)); }))) & i32(255.0)), 3.0)); })}; call(f3_86418, undefined, t205237, uint32_t(1)); })}; invoke(t205235, NM(487), SITE(129587), t205236, uint32_t(2)); }); });
(void)({ const Value t205240 = P15_86417; ({ const Value t205241[] = {Value(0.0), Value((2.1 + b_86420)), Value(0.13), ({ const Value t205242[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86418, undefined, t205242, uint32_t(1)); })}; invoke(t205240, NM(349), SITE(129588), t205241, uint32_t(4)); }); });
(void)({ const Value t205243 = P15_86417; ({ const Value t205244[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86420))}), listed({Value((-0.13)), Value((2.28 + b_86420))}), listed({Value(0.13), Value((2.28 + b_86420))}), listed({Value(0.15), Value((2.1 + b_86420))})}), ({ const Value t205245[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86418, undefined, t205245, uint32_t(1)); })}; invoke(t205243, NM(487), SITE(129589), t205244, uint32_t(2)); }); });
(void)({ const Value t205246 = P15_86417; ({ const Value t205247[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86420))}), listed({Value(0.5), Value((1.5 + b_86420))})})}), ({ const Value t205248[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86418, undefined, t205248, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86416))))}; invoke(t205246, NM(210), SITE(129590), t205247, uint32_t(3)); }); });
}
}
(void)({ const Value t205249 = a2_86419; set(get(K2_86405, NM(186), SITE(129591)), NM(30), t205249, SITE(129592)); t205249; });
}
} }
return undefined;
}
// up6 106712
Value f14344(Value a2_87350, Value b_87351, Value k_87352, Value j_87353, Value K2_87342, Value q2_87343) { 
Value w_87354 = add(get(K2_87342, NM(507), SITE(131175)), j_87353);
(void)({ const Value t207899 = K2_87342; ({ const Value t207900[] = {TX(1146), add(get(q2_87343, NM(103), SITE(131176)), a2_87350), get(q2_87343, NM(522), SITE(131177)), made(SHAPE(2107), {Value((truthy(double(i32(num(j_87353)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_87354, k_87352, ({ Value t207901 = listed({TX(2025), TX(12541), TX(13205), TX(12598)}); element(t207901, Jmod(num(j_87353), 4.0)); }), b_87351})}; invoke(t207899, NM(1161), SITE(131178), t207900, uint32_t(4)); }); });
return undefined;
}
// rocketpark 110852
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88731 = c[0]; Value i_88732 = c[1]; Value T6_88733 = c[2]; 
Value P15_88734 = ({ const Value t211447[] = {K2_88731, i_88732, T6_88733}; call(G.begin_3445, undefined, t211447, uint32_t(3)); }); Value w_88735 = ({ const Value t211448 = T6_88733; ({ const Value t211449[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t211448, NM(484), SITE(133192), t211449, uint32_t(1)); }); }); Value b_88736 = ({ const Value t211450 = T6_88733; ({ const Value t211451[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t211450, NM(484), SITE(133193), t211451, uint32_t(1)); }); }); Value o_88737 = ({ const Value t211452 = T6_88733; ({ const Value t211453[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t211452, NM(484), SITE(133194), t211453, uint32_t(1)); }); });

(void)f14656((-26.0), 1.7, 34.0, w_88735, P15_88734, b_88736);
(void)f14656((-13.0), 1.5, 28.0, w_88735, P15_88734, b_88736);
(void)f14656((-2.0), 1.2, 22.0, o_88737, P15_88734, b_88736);
(void)f14656(8.0, 2.0, 40.0, w_88735, P15_88734, b_88736);
(void)f14656(19.0, 1.1, 18.0, w_88735, P15_88734, b_88736);
(void)({ const Value t211454 = P15_88734; ({ const Value t211455[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t211456 = T6_88733; ({ const Value t211457[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t211456, NM(484), SITE(133195), t211457, uint32_t(1)); }); })}; invoke(t211454, NM(488), SITE(133196), t211455, uint32_t(5)); }); });
(void)({ const Value t211458 = P15_88734; ({ const Value t211459[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t211460 = T6_88733; ({ const Value t211461[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t211460, NM(484), SITE(133197), t211461, uint32_t(1)); }); })}; invoke(t211458, NM(487), SITE(133198), t211459, uint32_t(2)); }); });
(void)({ const Value t211462 = P15_88734; ({ const Value t211463[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t211464 = T6_88733; ({ const Value t211465[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t211464, NM(484), SITE(133199), t211465, uint32_t(1)); }); })}; invoke(t211462, NM(488), SITE(133200), t211463, uint32_t(5)); }); });
(void)({ const Value t211466 = P15_88734; ({ const Value t211467[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t211468 = K2_88731; ({ const Value t211469[] = {({ const Value t211470 = K2_88731; ({ const Value t211471[] = {({ const Value t211472 = get(K2_88731, NM(207), SITE(133201)); ({ const Value t211473[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t211472, NM(193), SITE(133202), t211473, uint32_t(1)); }); }), get(get(K2_88731, NM(207), SITE(133203)), NM(104), SITE(133204)), Value(0.1)}; invoke(t211470, NM(480), SITE(133205), t211471, uint32_t(3)); }); })}; invoke(t211468, NM(479), SITE(133206), t211469, uint32_t(1)); }); })}; invoke(t211466, NM(39), SITE(133207), t211467, uint32_t(5)); }); });
(void)({ const Value t211474[] = {K2_88731, P15_88734, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3434, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t211474, uint32_t(6)); });
return undefined;
}
// function 110919
Value w14662(const Call& c) { (void)c;     Value __88777 = c[0]; Value e_88778 = c[1]; 
return listed({Value(((-9.6) + (num(e_88778) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88778)) & i32(1.0)))))});
}
// pelicanposts 111289
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89053 = c[0]; Value q2_89054 = c[1]; Value T6_89055 = c[2]; 
Value P15_89056 = ({ const Value t212335[] = {K2_89053, get(T6_89055, NM(7), SITE(133777)), ({ const Value t212336 = K2_89053; ({ const Value t212337[] = {Value(0.0), get(q2_89054, NM(522), SITE(133778))}; invoke(t212336, NM(524), SITE(133779), t212337, uint32_t(2)); }); }), get(T6_89055, NM(302), SITE(133780)), get(T6_89055, NM(190), SITE(133781))}; call(G.pen5_3198, undefined, t212335, uint32_t(5)); });
{ double j_89057 = 0.0;
for (; (j_89057 < 4.0); (j_89057 = (j_89057 + 1.0))) {
{
double a2_89058 = ((-3.6) + (j_89057 * 2.4)); double h4_89059 = (1.6 + (0.5 * num(({ const Value t212339 = T6_89055; ({ const Value t212340[] = {Value(j_89057)}; invoke(t212339, NM(61), SITE(133782), t212340, uint32_t(1)); }); }))));
(void)({ const Value t212341 = P15_89056; ({ const Value t212342[] = {Value((a2_89058 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_89059 + 0.6)), ({ const Value t212343 = T6_89055; ({ const Value t212344[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t212343, NM(204), SITE(133783), t212344, uint32_t(1)); }); })}; invoke(t212341, NM(488), SITE(133784), t212342, uint32_t(5)); }); });
if (less(({ const Value t212345 = T6_89055; ({ const Value t212346[] = {Value((10.0 + j_89057))}; invoke(t212345, NM(61), SITE(133785), t212346, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t212347 = K2_89053; ({ const Value t212348[] = {TX(1251), add(get(q2_89054, NM(103), SITE(133786)), Value(a2_89058)), get(q2_89054, NM(522), SITE(133787)), made(SHAPE(2118), {({ const Value t212349 = P15_89056; ({ const Value t212350[] = {Value(h4_89059)}; invoke(t212349, NM(485), SITE(133788), t212350, uint32_t(1)); }); }), Value((less(({ const Value t212351 = T6_89055; ({ const Value t212352[] = {Value((20.0 + j_89057))}; invoke(t212351, NM(61), SITE(133789), t212352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t212347, NM(1161), SITE(133790), t212348, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212353 = P15_89056; ({ const Value t212354[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t212355 = T6_89055; ({ const Value t212356[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t212355, NM(204), SITE(133791), t212356, uint32_t(1)); }); }), Value(1.2)}; invoke(t212353, NM(210), SITE(133792), t212354, uint32_t(3)); }); });
return undefined;
}
// function 113459
Value w14861(const Call& c) { (void)c;     Value __90119 = c[0]; Value e_90120 = c[1]; 
return listed({add(Value(20.0), e_90120), Value((3.3 + (truthy(double(i32(num(e_90120)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 114039
Value w14925(const Call& c) { (void)c;   const Value a2_90530 = c.fn->held_()[0]; const double d_90532 = num(c.fn->held_()[1]); const double b_90531 = num(c.fn->held_()[2]);  Value u_90536 = c[0]; 
return listed({listed({Value((num(a2_90530) - (num(u_90536) * d_90532))), Value(((b_90531 + 0.11) + ((num(u_90536) - 0.3) * 0.15)))}), listed({Value((num(a2_90530) - (num(add(u_90536, Value(0.05))) * d_90532))), Value(((b_90531 + 0.12) + ((num(u_90536) - 0.3) * 0.15)))})});
}
// function 114651
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_90734 = c[0]; 
return ({ const Value t217251 = ({ const Value t217250[] = {e_90734}; call(G.day15_3583, undefined, t217250, uint32_t(1)); }); !truthy(t217251) ? t217251 : Value(less(get(get(e_90734, NM(504), SITE(136549)), NM(608), SITE(136550)), Value(14.0), 1)); });
}
// function 116003
Value w15095(const Call& c) { (void)c;     Value v_91070 = c[0]; Value i_91071 = c[1]; 
return (truthy(double(i32(num(i_91071)) & i32(1.0))) ? v_91070 : Value((-num(v_91070))));
}
// flow 117105
Value w15224(const Call& c) { (void)c;     Value t_91702 = c[0]; Value v_91703 = c[1]; Value len3_91704 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91702) * num(v_91703)), num(len3_91704))), len3_91704)), num(len3_91704)));
}
// b 117847
Value w15272(const Call& c) { (void)c;      
return Value(100000000.0);
}
// function 120050
Value w15362(const Call& c) { (void)c;     Value x_92168 = c[0]; 
return listed({listed({x_92168, Value(11.0)}), listed({add(x_92168, Value(3.0)), Value(9.8)})});
}
// mystery 120204
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92244 = c[0]; Value i_92245 = c[1]; Value T6_92246 = c[2]; 
const Value t220466 = K2_92244; needObject(t220466); Value c2_92247 = get(t220466, NM(186), SITE(138435)); Value L5_92248 = get(t220466, NM(207), SITE(138436)); Value time_92249 = get(t220466, NM(507), SITE(138437)); Value box11_92250 = get(t220466, NM(488), SITE(138438)); Value m3_92251 = get(T6_92246, NM(302), SITE(138439)); Value X_92252 = get(T6_92246, NM(481), SITE(138440)); Value y_92253 = get(T6_92246, NM(8), SITE(138441)); double k_92254 = Jmod(num(get(i_92245, NM(516), SITE(138442))), 5.0); double W9_92255 = (130.0 * num(m3_92251)); double q2_92256 = (0.34 + (0.66 * num(get(L5_92248, NM(65), SITE(138443))))); Value col_92257 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_92254);
if ((less(X_92252, Value((num(get(box11_92250, NM(7), SITE(138444))) - (W9_92255 * 2.4))), 0) || less(X_92252, add(get(K2_92244, NM(526), SITE(138445)), Value((W9_92255 * 2.4))), 1))) {
return undefined;
}
Value foot8_92259 = add(y_92253, Value((14.0 * num(m3_92251))));
if ((k_92254 == 0.0)) {
{
double a2_92264 = ((Jpow(Jmax(0.0, std::sin((num(time_92249) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t220467[] = {K2_92244, X_92252, foot8_92259, Value((W9_92255 * 1.6)), col_92257, Value(((0.85 * q2_92256) * a2_92264))}; call(G.glow3_3199, undefined, t220467, uint32_t(6)); });
(void)({ const Value t220468[] = {K2_92244, X_92252, foot8_92259, Value((W9_92255 * 0.6)), G.WHITE22_3809, Value(((0.5 * q2_92256) * a2_92264))}; call(G.glow3_3199, undefined, t220468, uint32_t(6)); });
}
} else {
if ((k_92254 == 1.0)) {
{
double a2_92265 = f15370(5.0, 34.0, 46.0, time_92249, i_92245);
(void)({ const Value t220469[] = {K2_92244, X_92252, foot8_92259, Value((W9_92255 * 1.4)), col_92257, Value((0.5 * q2_92256))}; call(G.glow3_3199, undefined, t220469, uint32_t(6)); });
Value g_92266 = ({ const Value t220470 = c2_92247; ({ const Value t220471[] = {Value(0.0), foot8_92259, Value(0.0), get(box11_92250, NM(8), SITE(138446))}; invoke(t220470, NM(301), SITE(138447), t220471, uint32_t(4)); }); });
(void)({ const Value t220472 = g_92266; ({ const Value t220473[] = {Value(0.0), ({ const Value t220474 = K2_92244; ({ const Value t220475[] = {col_92257, Value(((0.5 * a2_92265) * q2_92256))}; invoke(t220474, NM(479), SITE(138448), t220475, uint32_t(2)); }); })}; invoke(t220472, NM(45), SITE(138449), t220473, uint32_t(2)); }); });
(void)({ const Value t220476 = g_92266; ({ const Value t220477[] = {Value(1.0), ({ const Value t220478 = K2_92244; ({ const Value t220479[] = {col_92257, Value(0.0)}; invoke(t220478, NM(479), SITE(138450), t220479, uint32_t(2)); }); })}; invoke(t220476, NM(45), SITE(138451), t220477, uint32_t(2)); }); });
(void)({ const Value t220480 = g_92266; set(c2_92247, NM(27), t220480, SITE(138452)); t220480; });
(void)({ const Value t220481 = c2_92247; invoke(t220481, NM(119), SITE(138453), nullptr, uint32_t(0)); });
(void)({ const Value t220482 = c2_92247; ({ const Value t220483[] = {Value((num(X_92252) - (5.0 * num(m3_92251)))), foot8_92259}; invoke(t220482, NM(326), SITE(138454), t220483, uint32_t(2)); }); });
(void)({ const Value t220484 = c2_92247; ({ const Value t220485[] = {add(X_92252, Value((5.0 * num(m3_92251)))), foot8_92259}; invoke(t220484, NM(276), SITE(138455), t220485, uint32_t(2)); }); });
(void)({ const Value t220486 = c2_92247; ({ const Value t220487[] = {add(X_92252, Value((12.0 * num(m3_92251)))), get(box11_92250, NM(8), SITE(138456))}; invoke(t220486, NM(276), SITE(138457), t220487, uint32_t(2)); }); });
(void)({ const Value t220488 = c2_92247; ({ const Value t220489[] = {Value((num(X_92252) - (12.0 * num(m3_92251)))), get(box11_92250, NM(8), SITE(138458))}; invoke(t220488, NM(276), SITE(138459), t220489, uint32_t(2)); }); });
(void)({ const Value t220490 = c2_92247; invoke(t220490, NM(204), SITE(138460), nullptr, uint32_t(0)); });
}
} else {
if ((k_92254 == 2.0)) {
{
(void)({ const Value t220491[] = {K2_92244, X_92252, foot8_92259, Value((W9_92255 * 1.7)), col_92257, Value((0.7 * q2_92256))}; call(G.glow3_3199, undefined, t220491, uint32_t(6)); });
(void)({ const Value t220494 = ({ const Value t220492 = K2_92244; ({ const Value t220493[] = {G.BLACK19_3810, Value(0.8)}; invoke(t220492, NM(479), SITE(138461), t220493, uint32_t(2)); }); }); set(c2_92247, NM(27), t220494, SITE(138462)); t220494; });
{ double e_92267 = 0.0;
for (; (e_92267 < 3.0); (e_92267 = (e_92267 + 1.0))) {
{
double u_92268 = ((Jmod(({ double t220496 = (num(time_92249) * 0.012); (t220496 + (e_92267 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_92269 = add(X_92252, Value(((u_92268 * W9_92255) * 1.1))); double h4_92270 = ((30.0 + (16.0 * e_92267)) * num(m3_92251)); Value a2_92271 = ({ const Value t220497[] = {Value((1.0 - std::fabs(u_92268))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t220497, uint32_t(3)); });
(void)({ const double t220498 = (num(a2_92271) * 0.85); set(c2_92247, NM(30), Value(t220498), SITE(138463)); t220498; });
(void)({ const Value t220499 = c2_92247; invoke(t220499, NM(119), SITE(138464), nullptr, uint32_t(0)); });
(void)({ const Value t220500 = c2_92247; ({ const Value t220501[] = {Value((num(x_92269) - (7.0 * num(m3_92251)))), foot8_92259}; invoke(t220500, NM(326), SITE(138465), t220501, uint32_t(2)); }); });
(void)({ const Value t220502 = c2_92247; ({ const Value t220503[] = {Value((num(x_92269) - (6.0 * num(m3_92251)))), Value((num(foot8_92259) - (h4_92270 * 0.8))), Value((num(x_92269) - (1.6 * num(m3_92251)))), Value((num(foot8_92259) - h4_92270))}; invoke(t220502, NM(327), SITE(138466), t220503, uint32_t(4)); }); });
(void)({ const Value t220504 = c2_92247; ({ const Value t220505[] = {x_92269, Value((num(foot8_92259) - (h4_92270 * 1.12))), add(x_92269, Value((1.6 * num(m3_92251)))), Value((num(foot8_92259) - h4_92270))}; invoke(t220504, NM(327), SITE(138467), t220505, uint32_t(4)); }); });
(void)({ const Value t220506 = c2_92247; ({ const Value t220507[] = {add(x_92269, Value((6.0 * num(m3_92251)))), Value((num(foot8_92259) - (h4_92270 * 0.8))), add(x_92269, Value((7.0 * num(m3_92251)))), foot8_92259}; invoke(t220506, NM(327), SITE(138468), t220507, uint32_t(4)); }); });
(void)({ const Value t220508 = c2_92247; invoke(t220508, NM(204), SITE(138469), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t220509 = 1.0; set(c2_92247, NM(30), Value(t220509), SITE(138470)); t220509; });
}
} else {
if ((k_92254 == 3.0)) {
{
{ double e_92272 = 0.0;
for (; (e_92272 < 5.0); (e_92272 = (e_92272 + 1.0))) {
{
double u_92273 = Jmod(std::floor((num(time_92249) * 0.9)), 8.0); double on14_92274 = (({ Value t220511 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_92273); equal(t220511, Value(e_92272)); }) ? 1.0 : 0.16); Value x_92275 = add(X_92252, Value((((e_92272 - 2.0) * 22.0) * num(m3_92251))));
(void)({ const Value t220512[] = {K2_92244, x_92275, foot8_92259, Value((W9_92255 * 0.5)), ({ Value t220513 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t220513, e_92272); }), Value(((0.85 * on14_92274) * q2_92256))}; call(G.glow3_3199, undefined, t220512, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t220514[] = {K2_92244, X_92252, foot8_92259, Value(W9_92255), col_92257, Value((0.45 * q2_92256))}; call(G.glow3_3199, undefined, t220514, uint32_t(6)); });
Value d_92276 = ({ const Value t220515 = L5_92248; ({ const Value t220516[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t220515, NM(193), SITE(138471), t220516, uint32_t(1)); }); });
{ double e_92277 = 0.0;
for (; (e_92277 < 46.0); (e_92277 = (e_92277 + 1.0))) {
{
const Value t220519 = listOf(({ double t220518 = e_92277; f380(time_92249, Value(0.035), Value(t220518), get(i_92245, NM(516), SITE(138472))); })); Value u_92278 = element(t220519, 0.0); Value r4_92279 = element(t220519, 1.0); double a2_92280 = ({ double t220522 = ({ Value t220521 = ({ const Value t220520[] = {Value(1.0)}; call(r4_92279, undefined, t220520, uint32_t(1)); }); (num(t220521) * G.TAU51_3808); }); (t220522 + (num(time_92249) * 0.16)); }); double R6_92281 = (({ double t220524 = (6.0 + (8.0 * num(({ const Value t220523[] = {Value(2.0)}; call(r4_92279, undefined, t220523, uint32_t(1)); })))); (t220524 + (46.0 * num(u_92278))); }) * num(m3_92251));
(void)({ const Value t220529 = ({ const Value t220525 = K2_92244; ({ const Value t220526[] = {({ const Value t220527 = K2_92244; ({ const Value t220528[] = {d_92276, col_92257, Value(0.3)}; invoke(t220527, NM(480), SITE(138473), t220528, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_92278)))))}; invoke(t220525, NM(479), SITE(138474), t220526, uint32_t(2)); }); }); set(c2_92247, NM(27), t220529, SITE(138475)); t220529; });
(void)({ const Value t220530 = c2_92247; ({ const Value t220531[] = {add(X_92252, Value((std::cos(a2_92280) * R6_92281))), Value(((num(foot8_92259) - ((150.0 * num(m3_92251)) * num(u_92278))) + ((std::sin(a2_92280) * R6_92281) * 0.2))), Value(1.6), Value(1.6)}; invoke(t220530, NM(46), SITE(138476), t220531, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// pickOf2 120398
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value i_92327 = c[0]; Value l_92328 = c[1]; Value t220670 = c[2]; if (t220670.undef()) t220670 = Value(0.0); Value n3_92329 = t220670; 
return element(l_92328, std::floor(({ Value t220673 = ({ const Value t220671[] = {({ const Value t220672 = get(i_92327, NM(516), SITE(138573)); truthy(t220672) ? t220672 : Value(1.0); }), add(Value(8800.0), n3_92329)}; call(G.hash_268, undefined, t220671, uint32_t(2)); }); (num(t220673) * num(lengthOf(l_92328, SITE(138574)))); })));
}
// bare 122150
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value d_93076 = c[0]; 
return Value(({ double t222569 = (1.0 - num(({ const Value t222567[] = {d_93076, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t222567, uint32_t(3)); }))); Jmax(t222569, num(({ const Value t222568[] = {d_93076, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t222568, uint32_t(3)); }))); }));
}
// function 122240
Value w15541(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93138 = c.fn->held_()[0]; const Value a2_93139 = c.fn->held_()[1]; const Value b_93140 = c.fn->held_()[2]; const Value w_93141 = c.fn->held_()[3]; const Value h4_93142 = c.fn->held_()[4]; const Value K2_93137 = c.fn->held_()[5]; const Value q2_93144 = c.fn->held_()[6]; const Value on14_93147 = c.fn->held_()[7]; const Value o_93145 = c.fn->held_()[8];   
return ({ const Value t222720 = P15_93138; ({ const Value t222721[] = {a2_93139, b_93140, w_93141, h4_93142, ({ const Value t222722[] = {K2_93137, q2_93144, on14_93147}; call(G.lit6_3930, undefined, t222722, uint32_t(3)); }), ({ const Value t222723 = get(o_93145, NM(49), SITE(139756)); !t222723.none() ? t222723 : Value(less(get(P15_93138, NM(302), SITE(139757)), Value(6.0), 1)); })}; invoke(t222720, NM(488), SITE(139758), t222721, uint32_t(6)); }); });
}
// steam 123001
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93488 = c[0]; Value P15_93489 = c[1]; Value a2_93490 = c[2]; Value b_93491 = c[3]; Value w_93492 = c[4]; Value h4_93493 = c[5]; Value t223321 = c[6]; if (t223321.undef()) t223321 = Value(1.0); Value k_93494 = t223321; Value t223322 = c[7]; if (t223322.undef()) t223322 = Value(0.0); Value seed2_93495 = t223322; Value t223323 = c[8]; if (t223323.undef()) t223323 = null; Value q2_93496 = t223323; 
const Value t223324 = K2_93488; needObject(t223324); Value c2_93497 = get(t223324, NM(186), SITE(140000)); double n3_93498 = 8.0; Value wind_93499 = ({ const Value t223325[] = {Value((num(({ const Value t223330 = ({ const Value t223329 = ({ Value t223327; t223327 = ({ const Value t223328 = get(get(K2_93488, NM(504), SITE(140001)), NM(505), SITE(140002)); if (t223328.none()) goto L223326; get(t223328, NM(1119), SITE(140003)); }); L223326: t223327; }); !t223329.none() ? t223329 : get(get(K2_93488, NM(504), SITE(140004)), NM(505), SITE(140005)); }); !t223330.none() ? t223330 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t223325, uint32_t(3)); }); Value col_93500 = ({ const Value t223333 = q2_93496; truthy(t223333) ? t223333 : ({ const Value t223331 = K2_93488; ({ const Value t223332[] = {get(get(K2_93488, NM(207), SITE(140006)), NM(506), SITE(140007)), G.WHITE25_3908, Value((0.25 + (0.5 * num(get(get(K2_93488, NM(207), SITE(140008)), NM(502), SITE(140009))))))}; invoke(t223331, NM(480), SITE(140010), t223332, uint32_t(3)); }); }); });
if (truthy(({ const Value t223334[] = {c2_93497, ({ const Value t223335 = P15_93489; ({ const Value t223336[] = {a2_93490}; invoke(t223335, NM(481), SITE(140011), t223336, uint32_t(1)); }); }), ({ const Value t223337 = P15_93489; ({ const Value t223338[] = {b_93491}; invoke(t223337, NM(485), SITE(140012), t223338, uint32_t(1)); }); }), Value(({ Value t223343 = ({ const Value t223339 = P15_93489; ({ const Value t223340[] = {add(a2_93490, Value(((0.7 * num(h4_93493)) * num(wind_93499))))}; invoke(t223339, NM(481), SITE(140013), t223340, uint32_t(1)); }); }); (num(t223343) - num(({ const Value t223341 = P15_93489; ({ const Value t223342[] = {a2_93490}; invoke(t223341, NM(481), SITE(140014), t223342, uint32_t(1)); }); }))); })), Value(({ Value t223348 = ({ const Value t223344 = P15_93489; ({ const Value t223345[] = {add(b_93491, h4_93493)}; invoke(t223344, NM(485), SITE(140015), t223345, uint32_t(1)); }); }); (num(t223348) - num(({ const Value t223346 = P15_93489; ({ const Value t223347[] = {b_93491}; invoke(t223346, NM(485), SITE(140016), t223347, uint32_t(1)); }); }))); })), Value(({ double t223349 = (num(w_93492) * 0.5); (t223349 * num(get(P15_93489, NM(302), SITE(140017)))); })), Value(({ double t223350 = (num(w_93492) * 2.0); (t223350 * num(get(P15_93489, NM(302), SITE(140018)))); })), col_93500, Value((0.5 * num(k_93494)))}; call(G.source_1024, undefined, t223334, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93492) * num(get(P15_93489, NM(302), SITE(140019)))) < 0.8)) {
return undefined;
}
{ double e_93501 = 0.0;
for (; (e_93501 < n3_93498); (e_93501 = (e_93501 + 1.0))) {
{
Value u_93502 = ({ Value t223352 = get(K2_93488, NM(507), SITE(140020)); double t223353 = e_93501; f379(t223352, 0.09, t223353, Value(n3_93498), Value((num(seed2_93495) * 0.37))); }); double al_93503 = ({ double t223356 = ({ double t223354 = (0.34 * num(k_93494)); (t223354 * Jpow((1.0 - num(u_93502)), 1.4)); }); (t223356 * num(({ const Value t223355[] = {u_93502, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223355, uint32_t(3)); }))); });
if ((al_93503 < 0.01)) {
continue;
}
double r4_93504 = ({ double t223357 = (num(w_93492) * (0.5 + (1.5 * num(u_93502)))); (t223357 * num(get(P15_93489, NM(302), SITE(140021)))); }); Value x_93505 = ({ const Value t223358 = P15_93489; ({ const Value t223359[] = {({ Value t223364 = ({ Value t223361 = add(a2_93490, Value((((num(({ const Value t223360[] = {seed2_93495, Value(e_93501)}; call(G.hash_268, undefined, t223360, uint32_t(2)); })) - 0.5) * num(w_93492)) * 0.5))); add(t223361, Value((((num(u_93502) * num(u_93502)) * num(h4_93493)) * num(wind_93499)))); }); add(t223364, Value(({ double t223363 = (0.3 * num(w_93492)); (t223363 * std::sin(({ double t223362 = (num(u_93502) * 5.0); (t223362 + e_93501); }))); }))); })}; invoke(t223358, NM(481), SITE(140022), t223359, uint32_t(1)); }); }); Value y_93506 = ({ const Value t223365 = P15_93489; ({ const Value t223366[] = {add(b_93491, Value((num(u_93502) * num(h4_93493))))}; invoke(t223365, NM(485), SITE(140023), t223366, uint32_t(1)); }); }); Value g_93507 = ({ const Value t223367 = c2_93497; ({ const Value t223368[] = {x_93505, y_93506, Value(0.0), x_93505, y_93506, Value(r4_93504)}; invoke(t223367, NM(44), SITE(140024), t223368, uint32_t(6)); }); });
(void)({ const Value t223369 = g_93507; ({ const Value t223370[] = {Value(0.0), ({ const Value t223371 = K2_93488; ({ const Value t223372[] = {col_93500, Value(al_93503)}; invoke(t223371, NM(479), SITE(140025), t223372, uint32_t(2)); }); })}; invoke(t223369, NM(45), SITE(140026), t223370, uint32_t(2)); }); });
(void)({ const Value t223373 = g_93507; ({ const Value t223374[] = {Value(0.5), ({ const Value t223375 = K2_93488; ({ const Value t223376[] = {col_93500, Value((al_93503 * 0.55))}; invoke(t223375, NM(479), SITE(140027), t223376, uint32_t(2)); }); })}; invoke(t223373, NM(45), SITE(140028), t223374, uint32_t(2)); }); });
(void)({ const Value t223377 = g_93507; ({ const Value t223378[] = {Value(1.0), ({ const Value t223379 = K2_93488; ({ const Value t223380[] = {col_93500, Value(0.0)}; invoke(t223379, NM(479), SITE(140029), t223380, uint32_t(2)); }); })}; invoke(t223377, NM(45), SITE(140030), t223378, uint32_t(2)); }); });
(void)({ const Value t223381 = g_93507; set(c2_93497, NM(27), t223381, SITE(140031)); t223381; });
(void)({ const Value t223382 = c2_93497; ({ const Value t223383[] = {Value((num(x_93505) - r4_93504)), Value((num(y_93506) - r4_93504)), Value((2.0 * r4_93504)), Value((2.0 * r4_93504))}; invoke(t223382, NM(46), SITE(140032), t223383, uint32_t(4)); }); });
}
} }
return undefined;
}
// localtrain 125330
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93993 = c[0]; Value i_93994 = c[1]; Value T6_93995 = c[2]; 
const Value t224168 = K2_93993; needObject(t224168); Value c2_93996 = get(t224168, NM(186), SITE(140433)); Value L5_93997 = get(t224168, NM(207), SITE(140434)); Value z_93998 = get(i_93994, NM(522), SITE(140435)); double A3_93999 = 900.0; double m3_94000 = ({ Value t224169 = get(K2_93993, NM(116), SITE(140436)); (num(t224169) / num(add(z_93998, get(K2_93993, NM(517), SITE(140437))))); }); Value f3_94002 = get(T6_93995, NM(484), SITE(140438)); double xa_94003 = ({ double t224174 = (num(get(i_93994, NM(103), SITE(140439))) - A3_93999); Jmax(t224174, (({ Value t224173 = get(K2_93993, NM(103), SITE(140440)); (num(t224173) - (({ Value t224172 = ({ const Value t224170 = K2_93993; ({ const Value t224171[] = {get(K2_93993, NM(103), SITE(140441)), z_93998}; invoke(t224170, NM(523), SITE(140442), t224171, uint32_t(2)); }); }); (num(t224172) - num(get(get(K2_93993, NM(488), SITE(140443)), NM(7), SITE(140444)))); }) / m3_94000)); }) - 12.0)); }); double xb_94004 = ({ Value t224179 = add(get(i_93994, NM(103), SITE(140445)), Value(A3_93999)); Jmin(num(t224179), num(add(({ Value t224178 = get(K2_93993, NM(103), SITE(140446)); add(t224178, Value((({ Value t224177 = get(K2_93993, NM(526), SITE(140447)); (num(t224177) - num(({ const Value t224175 = K2_93993; ({ const Value t224176[] = {get(K2_93993, NM(103), SITE(140448)), z_93998}; invoke(t224175, NM(523), SITE(140449), t224176, uint32_t(2)); }); }))); }) / m3_94000))); }), Value(12.0)))); });
double n3_94005 = 14.0;
if ((xb_94004 > xa_94003)) {
{
(void)({ const Value t224180 = c2_93996; invoke(t224180, NM(119), SITE(140450), nullptr, uint32_t(0)); });
{ double e_94011 = 0.0;
for (; (e_94011 <= n3_94005); (e_94011 = (e_94011 + 1.0))) {
(void)({ const Value t224182 = c2_93996; ({ const Value t224183[] = {f15687(({ const Value t224184[] = {Value(xa_94003), Value(xb_94004), Value((e_94011 / n3_94005))}; call(G.mix3_265, undefined, t224184, uint32_t(3)); }), K2_93993, z_93998), f15686(({ const Value t224185[] = {Value(xa_94003), Value(xb_94004), Value((e_94011 / n3_94005))}; call(G.mix3_265, undefined, t224185, uint32_t(3)); }), K2_93993, z_93998)}; invoke(t224182, NM(276), SITE(140451), t224183, uint32_t(2)); }); });
} }
{ double e_94012 = n3_94005;
for (; (e_94012 >= 0.0); (e_94012 = (e_94012 - 1.0))) {
(void)({ const Value t224187 = c2_93996; ({ const Value t224188[] = {f15687(({ const Value t224189[] = {Value(xa_94003), Value(xb_94004), Value((e_94012 / n3_94005))}; call(G.mix3_265, undefined, t224189, uint32_t(3)); }), K2_93993, z_93998), add(f15686(({ const Value t224190[] = {Value(xa_94003), Value(xb_94004), Value((e_94012 / n3_94005))}; call(G.mix3_265, undefined, t224190, uint32_t(3)); }), K2_93993, z_93998), Value((2.4 * m3_94000)))}; invoke(t224187, NM(276), SITE(140452), t224188, uint32_t(2)); }); });
} }
(void)({ const Value t224191 = c2_93996; invoke(t224191, NM(277), SITE(140453), nullptr, uint32_t(0)); });
(void)({ const Value t224193 = ({ const Value t224192[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_94002, undefined, t224192, uint32_t(1)); }); set(c2_93996, NM(27), t224193, SITE(140454)); t224193; });
(void)({ const Value t224194 = c2_93996; invoke(t224194, NM(204), SITE(140455), nullptr, uint32_t(0)); });
(void)({ const Value t224195 = c2_93996; invoke(t224195, NM(119), SITE(140456), nullptr, uint32_t(0)); });
{ double e_94013 = 0.0;
for (; (e_94013 <= n3_94005); (e_94013 = (e_94013 + 1.0))) {
(void)({ const Value t224197 = c2_93996; ({ const Value t224198[] = {f15687(({ const Value t224199[] = {Value(xa_94003), Value(xb_94004), Value((e_94013 / n3_94005))}; call(G.mix3_265, undefined, t224199, uint32_t(3)); }), K2_93993, z_93998), Value((num(f15686(({ const Value t224200[] = {Value(xa_94003), Value(xb_94004), Value((e_94013 / n3_94005))}; call(G.mix3_265, undefined, t224200, uint32_t(3)); }), K2_93993, z_93998)) - 1.0))}; invoke(t224197, NM(276), SITE(140457), t224198, uint32_t(2)); }); });
} }
(void)({ const Value t224202 = ({ const Value t224201[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_94002, undefined, t224201, uint32_t(1)); }); set(c2_93996, NM(289), t224202, SITE(140458)); t224202; });
(void)({ const double t224203 = Jmax(1.2, (0.3 * m3_94000)); set(c2_93996, NM(290), Value(t224203), SITE(140459)); t224203; });
(void)({ const Value t224204 = c2_93996; invoke(t224204, NM(291), SITE(140460), nullptr, uint32_t(0)); });
Value t_94009 = f532(i_93994, get(K2_93993, NM(507), SITE(140461))); Value col_94010 = ({ Value t224206 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t224206, ({ const Value t224205[] = {get(i_93994, NM(516), SITE(140462)), Value(4.0)}; call(G.mod2_3982, undefined, t224205, uint32_t(2)); })); });
if (truthy(t_94009)) {
{ double e_94014 = 0.0;
for (; ({ double t224208 = e_94014; less(Value(t224208), get(t_94009, NM(126), SITE(140463)), 0); }); (e_94014 = (e_94014 + 1.0))) {
{
double X_94015 = ({ Value t224211 = get(t_94009, NM(7), SITE(140464)); (num(t224211) - ({ Value t224210 = get(t_94009, NM(370), SITE(140465)); (num(t224210) * (10.0 + ({ double t224209 = e_94014; (t224209 * num(get(t_94009, NM(380), SITE(140466)))); }))); })); });
if (((((X_94015 < (num(get(i_93994, NM(103), SITE(140467))) - A3_93999)) || less(Value(X_94015), add(get(i_93994, NM(103), SITE(140468)), Value(A3_93999)), 1)) || (X_94015 < (xa_94003 - 10.0))) || (X_94015 > (xb_94004 + 10.0)))) {
continue;
}
(void)({ const Value t224212 = c2_93996; invoke(t224212, NM(35), SITE(140469), nullptr, uint32_t(0)); });
(void)({ const Value t224213 = c2_93996; ({ const Value t224214[] = {f15687(Value(X_94015), K2_93993, z_93998), Value((num(f15686(Value(X_94015), K2_93993, z_93998)) - 1.5))}; invoke(t224213, NM(187), SITE(140470), t224214, uint32_t(2)); }); });
(void)({ const Value t224215 = c2_93996; ({ const Value t224216[] = {Value((-std::atan((({ Value t224221 = ({ const Value t224217 = get(K2_93993, NM(104), SITE(140471)); ({ const Value t224218[] = {Value((X_94015 + 6.0)), z_93998}; invoke(t224217, NM(81), SITE(140472), t224218, uint32_t(2)); }); }); (num(t224221) - num(({ const Value t224219 = get(K2_93993, NM(104), SITE(140473)); ({ const Value t224220[] = {Value((X_94015 - 6.0)), z_93998}; invoke(t224219, NM(81), SITE(140474), t224220, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t224215, NM(279), SITE(140475), t224216, uint32_t(1)); }); });
Value P15_94016 = ({ const Value t224222[] = {K2_93993, Value(0.0), Value(0.0), Value(m3_94000), get(T6_93995, NM(49), SITE(140476))}; call(G.pen6_3919, undefined, t224222, uint32_t(5)); });
(void)({ const Value t224223 = P15_94016; ({ const Value t224224[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t224225[] = {col_94010}; call(f3_94002, undefined, t224225, uint32_t(1)); })}; invoke(t224223, NM(488), SITE(140477), t224224, uint32_t(5)); }); });
(void)({ const Value t224226 = P15_94016; ({ const Value t224227[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t224228[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_94002, undefined, t224228, uint32_t(1)); }), Value(false)}; invoke(t224226, NM(488), SITE(140478), t224227, uint32_t(6)); }); });
(void)({ const Value t224229 = P15_94016; ({ const Value t224230[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t224231[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_94002, undefined, t224231, uint32_t(1)); })}; invoke(t224229, NM(488), SITE(140479), t224230, uint32_t(5)); }); });
{ double q2_94017 = 0.0;
for (; (q2_94017 < 7.0); (q2_94017 = (q2_94017 + 1.0))) {
(void)({ const Value t224233 = P15_94016; ({ const Value t224234[] = {Value(((-7.0) + (q2_94017 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t224235 = K2_93993; ({ const Value t224236[] = {({ const Value t224237 = K2_93993; ({ const Value t224238[] = {({ const Value t224239 = L5_93997; ({ const Value t224240[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t224239, NM(193), SITE(140480), t224240, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t224241[] = {K2_93993}; call(G.eve3_3928, undefined, t224241, uint32_t(1)); })}; invoke(t224237, NM(480), SITE(140481), t224238, uint32_t(3)); }); })}; invoke(t224235, NM(479), SITE(140482), t224236, uint32_t(1)); }); }), Value(false)}; invoke(t224233, NM(488), SITE(140483), t224234, uint32_t(6)); }); });
} }
for (Walk t224242(listed({Value((-9.0)), Value(7.8)})); t224242.next();) { Value q2_94018 = t224242.now();
(void)({ const Value t224243 = P15_94016; ({ const Value t224244[] = {q2_94018, Value(1.1), Value(1.2), Value(2.2), ({ const Value t224245[] = {({ const Value t224246 = K2_93993; ({ const Value t224247[] = {col_94010, G.WHITE25_3908, Value(0.25)}; invoke(t224246, NM(480), SITE(140484), t224247, uint32_t(3)); }); })}; call(f3_94002, undefined, t224245, uint32_t(1)); })}; invoke(t224243, NM(488), SITE(140485), t224244, uint32_t(5)); }); });
}
(void)({ const Value t224248 = P15_94016; ({ const Value t224249[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224250[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_94002, undefined, t224250, uint32_t(1)); })}; invoke(t224248, NM(488), SITE(140486), t224249, uint32_t(5)); }); });
(void)({ const Value t224251 = P15_94016; ({ const Value t224252[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224253[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_94002, undefined, t224253, uint32_t(1)); })}; invoke(t224251, NM(488), SITE(140487), t224252, uint32_t(5)); }); });
if ((e_94014 == 0.0)) {
(void)({ const Value t224254[] = {K2_93993, ({ const Value t224255 = P15_94016; ({ const Value t224256[] = {Value((num(get(t_94009, NM(370), SITE(140488))) * 9.6))}; invoke(t224255, NM(481), SITE(140489), t224256, uint32_t(1)); }); }), ({ const Value t224257 = P15_94016; ({ const Value t224258[] = {Value(1.6)}; invoke(t224257, NM(485), SITE(140490), t224258, uint32_t(1)); }); }), Value((3.0 * m3_94000)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t224259[] = {K2_93993}; call(G.eve3_3928, undefined, t224259, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t224254, uint32_t(6)); });
}
(void)({ const Value t224260 = c2_93996; invoke(t224260, NM(40), SITE(140491), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t224261(listed({Value((-1.0)), Value(1.0)})); t224261.next();) { Value e_94019 = t224261.now();
{
Value X_94020 = ({ Value t224262 = get(i_93994, NM(103), SITE(140492)); add(t224262, Value((num(e_94019) * A3_93999))); }); Value x_94021 = f15687(X_94020, K2_93993, z_93998);
if ((less(x_94021, Value((num(get(get(K2_93993, NM(488), SITE(140493)), NM(7), SITE(140494))) - (60.0 * m3_94000))), 0) || less(x_94021, add(get(K2_93993, NM(526), SITE(140495)), Value((60.0 * m3_94000))), 1))) {
continue;
}
Value P15_94022 = ({ const Value t224263[] = {K2_93993, x_94021, add(f15686(X_94020, K2_93993, z_93998), Value((2.0 * m3_94000))), Value(m3_94000), get(T6_93995, NM(49), SITE(140496))}; call(G.pen6_3919, undefined, t224263, uint32_t(5)); });
{ double k_94023 = 0.0;
for (; (k_94023 < 14.0); (k_94023 = (k_94023 + 1.0))) {
(void)({ const Value t224265[] = {K2_93993, P15_94022, Value(((-26.0) + (k_94023 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t224266 = T6_93995; ({ const Value t224267[] = {Value((70.0 + k_94023))}; invoke(t224266, NM(61), SITE(140497), t224267, uint32_t(1)); }); }))))), ({ Value t224268 = listed({TX(2389), TX(2390), TX(2578)}); element(t224268, Jmod(k_94023, 3.0)); }), ({ const Value t224269[] = {({ Value t224270 = get(i_93994, NM(516), SITE(140498)); add(t224270, Value(k_94023)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224269, uint32_t(2)); })}; call(G.grow2_3969, undefined, t224265, uint32_t(6)); });
} }
}
}
return undefined;
}
// buskers 127054
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95155 = c[0]; Value q2_95156 = c[1]; Value T6_95157 = c[2]; 
Value P15_95158 = ({ const Value t227616[] = {K2_95155, T6_95157}; call(G.at11_4075, undefined, t227616, uint32_t(2)); }); Value f3_95159 = ({ const Value t227617[] = {K2_95155}; call(G.near6_3195, undefined, t227617, uint32_t(1)); });
(void)({ const Value t227618 = T6_95157; ({ const Value t227619[] = {get(T6_95157, NM(7), SITE(142280)), get(T6_95157, NM(8), SITE(142281)), Value(1.2)}; invoke(t227618, NM(239), SITE(142282), t227619, uint32_t(3)); }); });
(void)({ const Value t227620 = K2_95155; ({ const Value t227621[] = {get(q2_95156, NM(103), SITE(142283)), get(q2_95156, NM(522), SITE(142284)), ({ Obj* t227622 = object(3); copyInto(t227622, ({ const Value t227623 = K2_95155; ({ const Value t227624[] = {get(q2_95156, NM(532), SITE(142285))}; invoke(t227623, NM(578), SITE(142286), t227624, uint32_t(1)); }); })); t227622->put(NM(361), TX(490)); t227622->put(NM(370), Value(1.0)); Value{t227622}; })}; invoke(t227620, NM(579), SITE(142287), t227621, uint32_t(3)); }); });
(void)({ const Value t227625 = P15_95158; ({ const Value t227626[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t227627[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_95159, undefined, t227627, uint32_t(1)); })}; invoke(t227625, NM(722), SITE(142288), t227626, uint32_t(2)); }); });
(void)({ const Value t227628 = P15_95158; ({ const Value t227629[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t227630[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_95159, undefined, t227630, uint32_t(1)); }), Value(1.4)}; invoke(t227628, NM(210), SITE(142289), t227629, uint32_t(3)); }); });
(void)({ const Value t227631 = P15_95158; ({ const Value t227632[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t227633[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_95159, undefined, t227633, uint32_t(1)); })}; invoke(t227631, NM(488), SITE(142290), t227632, uint32_t(5)); }); });
(void)({ const Value t227634 = P15_95158; ({ const Value t227635[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t227636[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95159, undefined, t227636, uint32_t(1)); }), Value(0.9)}; invoke(t227634, NM(210), SITE(142291), t227635, uint32_t(3)); }); });
(void)({ const Value t227637[] = {K2_95155, Value((num(get(q2_95156, NM(103), SITE(142292))) - 2.4)), Value((num(get(q2_95156, NM(522), SITE(142293))) - 0.2)), Value(3.0), get(q2_95156, NM(532), SITE(142294)), Value(2.0), made(SHAPE(273), {Value(1.0)})}; call(G.crowd3_4038, undefined, t227637, uint32_t(7)); });
return undefined;
}
// boars 127312
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95344 = c[0]; Value q2_95345 = c[1]; Value T6_95346 = c[2]; 
(void)({ const Value t228171[] = {K2_95344, get(q2_95345, NM(103), SITE(142605)), get(q2_95345, NM(522), SITE(142606)), get(q2_95345, NM(532), SITE(142607)), Value(30.0), Value(0.9), Value(object()), Value(function(w15880, "", 3, {K2_95344, q2_95345}, 2))}; call(G.goes_4040, undefined, t228171, uint32_t(8)); });
return undefined;
}
// function 127898
Value w15937(const Call& c) { (void)c;   const Value a2_95602 = c.fn->held_()[0]; const Value b_95603 = c.fn->held_()[1]; const Value f3_95604 = c.fn->held_()[2];  Value e_95605 = c[0]; 
Value d_95606 = ({ const Value t228776 = ({ const Value t228775 = get(e_95605, NM(502), SITE(142943)); !t228775.none() ? t228775 : get(e_95605, NM(560), SITE(142944)); }); !t228776.none() ? t228776 : Value(0.0); });
return ({ const bool t228778 = (less(a2_95602, b_95603, 2) ? (less(d_95606, a2_95602, 3) && less(d_95606, b_95603, 2)) : (less(d_95606, a2_95602, 3) || less(d_95606, b_95603, 2))); !t228778 ? Value(t228778) : ({ const Value t228777[] = {e_95605}; call(f3_95604, undefined, t228777, uint32_t(1)); }); });
}
// plain9 127908
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value X_95622 = c[0]; Value z_95623 = c[1]; Value base11_95624 = c[2]; Value k_95625 = c[3]; Value sd_95626 = c[4]; 
Value n3_95627 = ({ const Value t228788[] = {sd_95626, k_95625, X_95622, Value(((num(z_95623) * 0.42) + 230.0)), Value(((num(z_95623) * 0.15) + 70.0)), Value(((num(z_95623) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228788, uint32_t(6)); }); double low9_95628 = ({ double t228789 = (num(base11_95624) - 0.8); (t228789 + ((Jmin(num(z_95623), 900.0) * 0.001) * num(n3_95627))); });
if (less(z_95623, Value(1500.0), 0)) {
return Value(low9_95628);
}
Value on14_95629 = ({ const Value t228790[] = {({ const Value t228791[] = {sd_95626, add(k_95625, Value(160.0)), Value((num(X_95622) / 11000.0))}; call(G.noise_269, undefined, t228791, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t228790, uint32_t(3)); });
return Value((low9_95628 + ({ double t228794 = (num(on14_95629) * (less(z_95623, Value(2500.0), 0) ? 60.0 : (less(z_95623, Value(5000.0), 0) ? 230.0 : (less(z_95623, Value(9000.0), 0) ? 480.0 : (less(z_95623, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t228794 * ({ double t228793 = (0.2 + (1.0 * num(({ const Value t228792[] = {sd_95626, add(k_95625, Value(100.0)), X_95622, Value(((num(z_95623) * 0.24) + 500.0))}; call(G.ribs2_4127, undefined, t228792, uint32_t(4)); })))); (t228793 + (0.16 * num(n3_95627))); })); })));
}
// function 128613
Value w15975(const Call& c) { (void)c;     Value r4_95735 = c[0]; 
return listed({r4_95735, ({ const Value t228903 = get(r4_95735, NM(1414), SITE(142957)); !t228903.none() ? t228903 : Value(1.0); })});
}
// function 129283
Value w16059(const Call& c) { (void)c;   const Value W9_96144 = c.fn->held_()[0];  Value v2_96150 = c[0]; Value i_96151 = c[1]; 
return Value(Jmin(255.0, ({ double t229781 = (num(v2_96150) * 255.0); (t229781 / Jmax(40.0, num(element(W9_96144, i_96151)))); })));
}
// function 131232
Value w16153(const Call& c) { (void)c;   const Value T6_96567 = c.fn->held_()[0]; const Value s2_96588 = c.fn->held_()[1];  Value o_96589 = c[0]; 
return ({ const Value t230334 = T6_96567; ({ const Value t230335[] = {s2_96588, o_96589}; invoke(t230334, NM(145), SITE(143936), t230335, uint32_t(2)); }); });
}
// store 131425
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96745 = c[0]; Value sc_96746 = c[1]; Value L5_96747 = c[2]; Value i_96748 = c[3]; 
const Value t230604 = T6_96745; needObject(t230604); Value a2_96749 = get(t230604, NM(60), SITE(144105)); Value box11_96750 = get(t230604, NM(488), SITE(144106)); double m3_96751 = (num(get(i_96748, NM(103), SITE(144107))) - 11.6); double O2_96752 = 30.0; Value wood5_96753 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96754 = (num(({ const Value t230605 = global(NM(14), SITE(144108)); ({ Arr* t230606 = array(1); spread(t230606, ({ const Value t230607 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230608[] = {Value(function(w16177, "", 1, {T6_96745, Value(m3_96751), Value(O2_96752)}, 2))}; invoke(t230607, NM(206), SITE(144109), t230608, uint32_t(1)); }); })); const Value t230606r = invoke(t230605, NM(134), SITE(144110), t230606->a, uint32_t(t230606->n)); keep(t230606); t230606r; }); })) - 0.2);
for (Walk t230609(listed({Value((-1.25)), Value(1.25)})); t230609.next();) { Value x_96759 = t230609.now();
for (Walk t230610(listed({Value((-1.25)), Value(1.25)})); t230610.next();) { Value z_96760 = t230610.now();
(void)({ const Value t230611[] = {Value((num(add(Value(m3_96751), x_96759)) - 0.1)), add(add(Value(m3_96751), x_96759), Value(0.1)), Value((num(add(Value(O2_96752), z_96760)) - 0.1)), add(add(Value(O2_96752), z_96760), Value(0.1)), Value(g_96754), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96750, undefined, t230611, uint32_t(7)); });
}
}
for (Walk t230612(listed({Value((-1.25)), Value(1.25)})); t230612.next();) { Value z_96761 = t230612.now();
(void)({ const Value t230613[] = {L5_96747, a2_96749, listed({Value((m3_96751 - 1.25)), add(Value(O2_96752), z_96761), Value(0.4)}), listed({Value((m3_96751 + 1.25)), add(Value(O2_96752), z_96761), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4298, undefined, t230613, uint32_t(6)); });
}
double N8_96755 = 8.0;
{ double e_96765 = 0.0;
for (; (e_96765 < N8_96755); (e_96765 = (e_96765 + 1.0))) {
{
Value k_96766 = ({ Value t230615 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t230615, e_96765); });
(void)({ const Value t230616 = L5_96747; ({ const Value t230617[] = {f16179((e_96765 + 1.0), 1.65, 5.0, a2_96749, m3_96751, N8_96755, O2_96752), f16179(e_96765, 1.65, 5.0, a2_96749, m3_96751, N8_96755, O2_96752), f16179(e_96765, 1.65, 7.7, a2_96749, m3_96751, N8_96755, O2_96752), f16179((e_96765 + 1.0), 1.65, 7.7, a2_96749, m3_96751, N8_96755, O2_96752), ({ const Value t230618[] = {wood5_96753, k_96766}; call(G.dim7_4295, undefined, t230618, uint32_t(2)); }), Value(3.0)}; invoke(t230616, NM(767), SITE(144111), t230617, uint32_t(6)); }); });
(void)({ const Value t230619 = L5_96747; ({ const Value t230620[] = {f16179((e_96765 + 1.0), 1.85, 7.6, a2_96749, m3_96751, N8_96755, O2_96752), f16179(e_96765, 1.85, 7.6, a2_96749, m3_96751, N8_96755, O2_96752), ({ const Value t230621[] = {Value(m3_96751), Value(O2_96752), Value(9.0)}; call(a2_96749, undefined, t230621, uint32_t(3)); }), ({ const Value t230622[] = {Value(m3_96751), Value(O2_96752), Value(9.0)}; call(a2_96749, undefined, t230622, uint32_t(3)); }), ({ const Value t230623 = sc_96746; ({ const Value t230624[] = {({ const Value t230625[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96766}; call(G.dim7_4295, undefined, t230625, uint32_t(2)); })}; invoke(t230623, NM(512), SITE(144112), t230624, uint32_t(1)); }); }), Value(3.0)}; invoke(t230619, NM(767), SITE(144113), t230620, uint32_t(6)); }); });
}
} }
return undefined;
}
// closer 131791
Value w16202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96872 = c[0]; Value F6_96873 = c[1]; 
if (truthy(({ const bool t230785 = less(get(g_96872, NM(522), SITE(144197)), Value(200.0), 0); t230785 ? Value(t230785) : get(F6_96873, NM(258), SITE(144198)); }))) {
return get(g_96872, NM(522), SITE(144199));
}
Value c2_96874 = get(self, NM(186), SITE(144200)); Value w_96875 = get(c2_96874, NM(4), SITE(144201)); double a2_96876 = ({ Value t230786 = get(g_96872, NM(103), SITE(144202)); (num(t230786) - num(get(F6_96873, NM(295), SITE(144203)))); }); Value b_96877 = ({ Value t230787 = get(g_96872, NM(103), SITE(144204)); add(t230787, get(F6_96873, NM(295), SITE(144205))); });
if (truthy(({ const Value t230790 = ({ const Value t230788 = w_96875; ({ const Value t230789[] = {Value((a2_96876 - 900.0)), b_96877, TX(486)}; invoke(t230788, NM(100), SITE(144206), t230789, uint32_t(3)); }); }); ({ const Value t230791[] = {Value(function(w16203, "", 1, {Value(a2_96876)}, 2))}; invoke(t230790, NM(73), SITE(144207), t230791, uint32_t(1)); }); }))) {
return get(g_96872, NM(522), SITE(144208));
}
Value S44_96878 = ({ const Value t230796 = ({ const Value t230794 = ({ const Value t230792 = w_96875; ({ const Value t230793[] = {Value((a2_96876 - 100.0)), add(b_96877, Value(100.0)), TX(587)}; invoke(t230792, NM(100), SITE(144209), t230793, uint32_t(3)); }); }); ({ const Value t230795[] = {Value(function(w16204, "", 1, {g_96872}, 2))}; invoke(t230794, NM(70), SITE(144210), t230795, uint32_t(1)); }); }); ({ const Value t230797[] = {Value(function(w16205, "", 1, {c2_96874}, 2))}; invoke(t230796, NM(16), SITE(144211), t230797, uint32_t(1)); }); });
for (Walk t230798(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230798.next();) { Value z_96887 = t230798.now();
if (((less(z_96887, Value((num(get(g_96872, NM(522), SITE(144212))) - 20.0)), 0) && !truthy(({ const Value t230799 = S44_96878; ({ const Value t230800[] = {Value(function(w16207, "", 1, {z_96887}, 2))}; invoke(t230799, NM(73), SITE(144213), t230800, uint32_t(1)); }); }))) && !f16206(z_96887, a2_96876, b_96877, c2_96874))) {
return z_96887;
}
}
return get(g_96872, NM(522), SITE(144214));
}
// function 131960
Value w16233(const Call& c) { (void)c;   const Value f3_97060 = c.fn->held_()[0]; const Value b_97061 = c.fn->held_()[1];  Value i_97091 = c[0]; 
return Value((num(({ Value t231115 = element(f3_97060, i_97091); add(t231115, element(b_97061, i_97091)); })) / 2.0));
}
// wheels2 131967
Value f16239(double h4_97071, Value L5_97065, double near14_97073, Value m3_97070, Value U2_97068, Value V5_97069) { Globals& G = *now_; 
for (Walk t231129(listed({Value(((-h4_97071) * 0.64)), Value((h4_97071 * 0.64))})); t231129.next();) { Value u_97114 = t231129.now();
(void)({ double t231130 = (num(u_97114) - 1.5); Value t231131 = add(u_97114, Value(1.5)); f16237(Value(t231130), t231131, 0.0, 1.0, 1.05, G.DARK9_4334, MISSING, MISSING, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069); });
}
(void)f16237(Value(((-h4_97071) * 0.9)), Value((h4_97071 * 0.9)), 0.55, 1.0, 1.2, f16235(G.DARK9_4334, 0.8), MISSING, MISSING, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
return undefined;
}
// dim8 132117
Value w16244(const Call& c) { (void)c;     Value c2_97180 = c[0]; Value k_97181 = c[1]; 
return listed({Value((num(element(c2_97180, 0.0)) * num(k_97181))), Value((num(element(c2_97180, 1.0)) * num(k_97181))), Value((num(element(c2_97180, 2.0)) * num(k_97181)))});
}
// side 132973
Value w16269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97249 = c[0]; Value d0_97250 = c[1]; Value d1_97251 = c[2]; Value y02_97252 = c[3]; Value y12_97253 = c[4]; Value c2_97254 = c[5]; Value t231230 = c[6]; if (t231230.undef()) t231230 = y12_97253; Value y2_97255 = t231230; 
(void)({ const Value t231231 = self; ({ const Value t231232[] = {listed({listed({X_97249, y02_97252, d0_97250}), listed({X_97249, y02_97252, d1_97251}), listed({X_97249, y2_97255, d1_97251}), listed({X_97249, y12_97253, d0_97250})}), c2_97254}; invoke(t231231, NM(169), SITE(144512), t231232, uint32_t(2)); }); });
return undefined;
}
// mast 133199
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97439 = c[0]; Value d_97440 = c[1]; Value t231604 = c[2]; if (t231604.undef()) t231604 = Value(10.4); Value h4_97441 = t231604; Value o_97442 = c[3]; 
(void)({ const Value t231605 = self; ({ const Value t231606[] = {X_97439, d_97440}; invoke(t231605, NM(81), SITE(144711), t231606, uint32_t(2)); }); });
(void)({ const Value t231607 = self; ({ const Value t231608[] = {Value((num(X_97439) - 0.11)), add(X_97439, Value(0.11)), Value((num(d_97440) - 0.11)), add(d_97440, Value(0.11)), Value(0.0), h4_97441, get(G.C2_4392, NM(1848), SITE(144712))}; invoke(t231607, NM(488), SITE(144713), t231608, uint32_t(7)); }); });
(void)({ const Value t231609 = self; ({ const Value t231610[] = {Value((num(X_97439) - 0.9)), add(X_97439, Value(0.9)), Value((num(d_97440) - 0.55)), Value((num(d_97440) - 0.2)), Value((num(h4_97441) - 0.2)), add(h4_97441, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231609, NM(488), SITE(144714), t231610, uint32_t(7)); }); });
(void)({ const Value t231611 = self; ({ const Value t231612[] = {X_97439, Value((num(d_97440) - 0.6)), h4_97441, o_97442}; invoke(t231611, NM(133), SITE(144715), t231612, uint32_t(4)); }); });
return undefined;
}
// rail 133707
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97831 = c[0]; Value a2_97832 = c[1]; Value b_97833 = c[2]; 
{ double X_97834 = (std::ceil((num(a2_97832) / 4.0)) * 4.0);
for (; less(Value(X_97834), b_97833, 0); (void)(X_97834 = (X_97834 + 4.0))) {
(void)({ const Value t232398 = K2_97831; ({ const Value t232399[] = {Value(X_97834), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t232400[] = {get(G.C2_4392, NM(1848), SITE(145055)), Value(0.8)}; call(G.dim10_4391, undefined, t232400, uint32_t(2)); })}; invoke(t232398, NM(700), SITE(145056), t232399, uint32_t(6)); }); });
} }
(void)({ const Value t232401 = K2_97831; ({ const Value t232402[] = {a2_97832, b_97833, Value(0.46), Value(0.62), Value(0.04), ({ const Value t232403[] = {get(G.C2_4392, NM(1848), SITE(145057)), Value(1.04)}; call(G.dim10_4391, undefined, t232403, uint32_t(2)); })}; invoke(t232401, NM(568), SITE(145058), t232402, uint32_t(6)); }); });
(void)({ const Value t232404 = K2_97831; ({ const Value t232405[] = {a2_97832, b_97833, Value(0.62), Value(0.66), Value(0.06), ({ const Value t232406[] = {get(G.C2_4392, NM(1848), SITE(145059)), Value(0.72)}; call(G.dim10_4391, undefined, t232406, uint32_t(2)); })}; invoke(t232404, NM(568), SITE(145060), t232405, uint32_t(6)); }); });
(void)({ const Value t232407 = K2_97831; ({ const Value t232408[] = {a2_97832, b_97833, Value(0.66), Value(0.82), Value(0.04), ({ const Value t232409[] = {get(G.C2_4392, NM(1848), SITE(145061)), Value(1.12)}; call(G.dim10_4391, undefined, t232409, uint32_t(2)); })}; invoke(t232407, NM(568), SITE(145062), t232408, uint32_t(6)); }); });
return undefined;
}
// rope2 133865
Value w16372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97989 = c[0]; Value a2_97990 = c[1]; Value b_97991 = c[2]; Value d_97992 = c[3]; 
{ double X_97993 = (std::ceil((num(a2_97990) / 4.0)) * 4.0);
for (; less(Value(X_97993), b_97991, 0); (void)(X_97993 = (X_97993 + 4.0))) {
{
(void)({ const Value t232633 = K2_97989; ({ const Value t232634[] = {Value(X_97993), d_97992, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4392, NM(53), SITE(145142))}; invoke(t232633, NM(700), SITE(145143), t232634, uint32_t(6)); }); });
(void)({ const Value t232635 = K2_97989; ({ const Value t232636[] = {Value(X_97993), Value(0.95), d_97992, Value((X_97993 + 2.0)), Value(0.84), d_97992, Value(0.03), get(G.C2_4392, NM(559), SITE(145144))}; invoke(t232635, NM(146), SITE(145145), t232636, uint32_t(8)); }); });
(void)({ const Value t232637 = K2_97989; ({ const Value t232638[] = {Value((X_97993 + 2.0)), Value(0.84), d_97992, Value((X_97993 + 4.0)), Value(0.95), d_97992, Value(0.03), get(G.C2_4392, NM(559), SITE(145146))}; invoke(t232637, NM(146), SITE(145147), t232638, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 135305
Value w16434(const Call& c) { (void)c;   const Value s2_98331 = c.fn->held_()[0];  Value a2_98343 = c[0]; Value b_98344 = c[1]; 
return Value(({ double t234061 = std::fabs((num(get(a2_98343, NM(481), SITE(145928))) - num(s2_98331))); (t234061 - std::fabs((num(get(b_98344, NM(481), SITE(145929))) - num(s2_98331)))); }));
}
// tools 135527
Value w16446(const Call& c) { (void)c;     Value sc_98390 = c[0]; Value L5_98391 = c[1]; Value at19_98392 = c[2]; Value out10_98393 = c[3]; 
Value a2_98394 = Value(function(w16447, "a2", 3, {sc_98390, out10_98393, at19_98392}, 2)); Value up6_98395 = Value(function(w16448, "up6", 2, {sc_98390, out10_98393}, 2));
return made(SHAPE(2276), {a2_98394, up6_98395, Value(function(w16450, "flat", 5, {L5_98391, a2_98394, sc_98390, out10_98393, at19_98392}, 2)), Value(function(w16451, "box", 7, {L5_98391, a2_98394, sc_98390, out10_98393, at19_98392}, 2))});
}
// function 136412
Value w16560(const Call& c) { (void)c;     Value f3_98912 = c[0]; 
return add(get(f3_98912, NM(770), SITE(146616)), Value(0.8));
}
// function 136682
Value w16615(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99276 = c.fn->held_()[0];  Value i_99277 = c[0]; 
return Value(({ double t235593 = std::fabs((num(get(i_99277, NM(103), SITE(146854))) - num(s2_99276))); less(Value(t235593), add(get(G.STOP_1423, NM(123), SITE(146855)), Value(30.0)), 0); }));
}
// cross6 136699
Value f16622(Value p_99304, Value q2_99305) { 
return listed({Value(({ double t235609 = ({ Value t235607 = element(p_99304, 1.0); (num(t235607) * num(element(q2_99305, 2.0))); }); (t235609 - ({ Value t235608 = element(p_99304, 2.0); (num(t235608) * num(element(q2_99305, 1.0))); })); })), Value(({ double t235612 = ({ Value t235610 = element(p_99304, 2.0); (num(t235610) * num(element(q2_99305, 0.0))); }); (t235612 - ({ Value t235611 = element(p_99304, 0.0); (num(t235611) * num(element(q2_99305, 2.0))); })); })), Value(({ double t235615 = ({ Value t235613 = element(p_99304, 0.0); (num(t235613) * num(element(q2_99305, 1.0))); }); (t235615 - ({ Value t235614 = element(p_99304, 1.0); (num(t235614) * num(element(q2_99305, 0.0))); })); }))});
}
// function 136872
Value w16686(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0]; const Value e_99573 = c.fn->held_()[1];  Value f3_99575 = c[0]; 
return add(({ const Value t235932[] = {f3_99575}; call(o_99565, undefined, t235932, uint32_t(1)); }), e_99573);
}
// function 138486
Value w16822(const Call& c) { (void)c;     Value s2_100228 = c[0]; 
return get(s2_100228, NM(1883), SITE(147979));
}
// doors 138816
Value w16839(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8173;
}
// function 141186
Value w16944(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100579 = c.fn->held_()[0]; const Value gl_100573 = c.fn->held_()[1];   
double w_100580 = 96.0; Value c2_100581 = ({ const Value t237789 = global(NM(5), SITE(148593)); ({ const Value t237790[] = {TX(19)}; invoke(t237789, NM(41), SITE(148594), t237790, uint32_t(1)); }); });
(void)({ const double t237791 = (G.FANS_4370 * w_100580); set(c2_100581, NM(29), Value(t237791), SITE(148595)); t237791; });
(void)({ const double t237792 = ((G.FRAMES_4371 * 2.0) * w_100580); set(c2_100581, NM(42), Value(t237792), SITE(148596)); t237792; });
(void)({ Value t237795 = ({ const Value t237793 = c2_100581; ({ const Value t237794[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t237793, NM(43), SITE(148597), t237794, uint32_t(2)); }); }); f4445(t237795, w_100580, Value(function(w16945, "", 1, {}, 2)), who3_100579); });
Value t_100582 = ({ const Value t237796 = gl_100573; ({ const Value t237797[] = {get(c2_100581, NM(29), SITE(148598)), get(c2_100581, NM(42), SITE(148599))}; invoke(t237796, NM(1442), SITE(148600), t237797, uint32_t(2)); }); });
(void)({ const Value t237798 = gl_100573; ({ const Value t237799[] = {t_100582, c2_100581}; invoke(t237798, NM(204), SITE(148601), t237799, uint32_t(2)); }); });
return t_100582;
}
// left0 141269
Value w16954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100611 = c[0]; Value z_100612 = c[1]; 
Value w_100613 = get(self, NM(4), SITE(148710)); Value l_100614 = get(self, NM(104), SITE(148711));
if (truthy(get(self, NM(548), SITE(148712)))) {
{
Value H7_100616 = ({ const Value t237913 = w_100613; ({ const Value t237914[] = {X_100611}; invoke(t237913, NM(42), SITE(148713), t237914, uint32_t(1)); }); });
return (less(z_100612, Value(53.0), 3) ? Value(f16955(z_100612, l_100614, X_100611, H7_100616)) : (less(z_100612, Value(45.0), 2) ? Value((num(H7_100616) - (0.06 * Jmin(1.0, (num(z_100612) - 30.0))))) : ({ const Value t237915[] = {H7_100616, Value(f16955(Value(53.0), l_100614, X_100611, H7_100616)), Value(((num(z_100612) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237915, uint32_t(3)); })));
}
}
Value e_100615 = (((less(z_100612, Value(45.0), 1) && less(z_100612, Value(64.0), 0)) && !truthy(get(w_100613, NM(457), SITE(148716)))) ? ({ const Value t237916 = get(self, NM(271), SITE(148714)); ({ const Value t237917[] = {X_100611}; invoke(t237916, NM(677), SITE(148715), t237917, uint32_t(1)); }); }) : Value(45.0));
return (less(z_100612, add(e_100615, Value(8.0)), 3) ? ({ const Value t237918 = l_100614; ({ const Value t237919[] = {X_100611, z_100612, Value((-1.0)), Value(function(w16956, "", 0, {l_100614, X_100611, z_100612}, 2))}; invoke(t237918, NM(3480), SITE(148717), t237919, uint32_t(4)); }); }) : (less(z_100612, e_100615, 2) ? Value(({ Value t237922 = ({ const Value t237920 = w_100613; ({ const Value t237921[] = {X_100611}; invoke(t237920, NM(42), SITE(148718), t237921, uint32_t(1)); }); }); (num(t237922) - (0.06 * Jmin(1.0, (num(z_100612) - 30.0)))); })) : ({ const Value t237923[] = {({ const Value t237924 = w_100613; ({ const Value t237925[] = {X_100611}; invoke(t237924, NM(42), SITE(148719), t237925, uint32_t(1)); }); }), ({ const Value t237926 = l_100614; ({ const Value t237927[] = {X_100611, add(e_100615, Value(8.0))}; invoke(t237926, NM(81), SITE(148720), t237927, uint32_t(2)); }); }), Value(((num(z_100612) - num(e_100615)) / 8.0))}; call(G.mix3_265, undefined, t237923, uint32_t(3)); })));
}
// function 141828
Value w17031(const Call& c) { (void)c;   const Value s2_101158 = c.fn->held_()[0];  Value i_101159 = c[0]; 
return Value((less(s2_101158, get(i_101159, NM(103), SITE(149818)), 1) && less(s2_101158, get(i_101159, NM(101), SITE(149819)), 0)));
}
// yardOf 141940
Value f17047(Value X2_101248, Value z_101249, Value fine2_101115, Value side8_101183, Value stops2_101136, Value town2_101135) { 
return ({ const Value t239450 = ({ const Value t239447 = ({ const Value t239443 = fine2_101115; !truthy(t239443) ? t239443 : Value(less(z_101249, Value(62.0), 0)); }); !truthy(t239447) ? t239447 : Value(!truthy(({ const bool t239446 = less(side8_101183, Value(0.0), 1); !t239446 ? Value(t239446) : ({ const Value t239444 = stops2_101136; ({ const Value t239445[] = {Value(function(w17048, "", 1, {X2_101248}, 2))}; invoke(t239444, NM(73), SITE(149981), t239445, uint32_t(1)); }); }); }))); }); !truthy(t239450) ? t239450 : ({ const Value t239448 = town2_101135; ({ const Value t239449[] = {Value(function(w17049, "", 1, {X2_101248}, 2))}; invoke(t239448, NM(73), SITE(149982), t239449, uint32_t(1)); }); }); });
}
Value w17047(const Call& c) { (void)c; const Value fine2_101115 = c.fn->held_()[0]; const Value side8_101183 = c.fn->held_()[1]; const Value stops2_101136 = c.fn->held_()[2]; const Value town2_101135 = c.fn->held_()[3]; return Value(f17047(c[0], c[1], fine2_101115, side8_101183, stops2_101136, town2_101135)); }
// function 142196
Value w17108(const Call& c) { (void)c;     Value i_101447 = c[0]; 
return Value((equal(get(i_101447, NM(83), SITE(150153)), TX(54)) || (equal(get(i_101447, NM(83), SITE(150154)), TX(55)) && ({ Value t239577 = get(i_101447, NM(516), SITE(150155)); !equal(t239577, ({ 0.0; undefined; })); }))));
}
// function 142295
Value w17117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101498 = c.fn->held_()[0]; const Value p_101497 = c.fn->held_()[1]; const Value at19_101489 = c.fn->held_()[2]; const Value b_101494 = c.fn->held_()[3]; const Value S03_101491 = c.fn->held_()[4];  Value u_101500 = c[0]; 
Value z_101501 = ({ const Value t239735[] = {element(S44_101498, 0.0), element(S44_101498, 1.0), u_101500}; call(G.mix3_265, undefined, t239735, uint32_t(3)); }); Value g_101502 = ({ const Value t239736 = self; ({ const Value t239737[] = {p_101497, Value((-1.0)), Value((num(z_101501) - 30.0)), get(p_101497, NM(103), SITE(150288))}; invoke(t239736, NM(775), SITE(150289), t239737, uint32_t(4)); }); });
return made(SHAPE(2326), {({ const Value t239738[] = {p_101497, Value((30.0 - num(z_101501))), Value(({ Value t239739 = get(b_101494, NM(207), SITE(150290)); Jmax(num(t239739), num(add(g_101502, Value(0.14)))); }))}; call(at19_101489, undefined, t239738, uint32_t(3)); }), g_101502, z_101501, Value(({ double t239740 = (num(get(p_101497, NM(103), SITE(150291))) - num(S03_101491)); (t239740 + Jmod(num(S03_101491), 4000.0)); }))});
}
// B14 142335
Value f17126(Value q2_101551, double dx_101544, double dz_101545) { 
return listed({add(element(q2_101551, 0.0), Value(dx_101544)), element(q2_101551, 1.0), add(element(q2_101551, 2.0), Value(dz_101545))});
}
// band7 143354
Value f17277(Value y02_102615, Value y12_102616, Value c3_102617, Value i_102560, Value L5_102572, Value o2_102605, Value o_102604, Value kw_102568, Value p_102603, Value out10_102561) { 
return (less(get(i_102560, NM(271), SITE(152460)), Value(0.0), 0) ? ({ const Value t241894 = L5_102572; ({ const Value t241895[] = {f17275(o2_102605, y02_102615, p_102603, out10_102561), f17275(o_102604, y02_102615, p_102603, out10_102561), f17275(o_102604, y12_102616, p_102603, out10_102561), f17275(o2_102605, y12_102616, p_102603, out10_102561), c3_102617, kw_102568}; invoke(t241894, NM(767), SITE(152458), t241895, uint32_t(6)); }); }) : ({ const Value t241896 = L5_102572; ({ const Value t241897[] = {f17275(o_102604, y02_102615, p_102603, out10_102561), f17275(o2_102605, y02_102615, p_102603, out10_102561), f17275(o2_102605, y12_102616, p_102603, out10_102561), f17275(o_102604, y12_102616, p_102603, out10_102561), c3_102617, kw_102568}; invoke(t241896, NM(767), SITE(152459), t241897, uint32_t(6)); }); }));
}
// function 145384
Value w17375(const Call& c) { (void)c;   const double cr_103048 = num(c.fn->held_()[0]); const Value x02_103051 = c.fn->held_()[1]; const double sr_103049 = num(c.fn->held_()[2]);  Value v_103057 = c[0]; Value i_103058 = c[1]; 
return Value(({ double t243100 = (num(v_103057) * cr_103048); (t243100 - (num(element(x02_103051, i_103058)) * sr_103049)); }));
}
// function 145452
Value w17400(const Call& c) { (void)c;     Value v_103132 = c[0]; 
return Value((-num(v_103132)));
}
// blank2 150200
Value w17834(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105589 = c[0]; 
Value c2_105590 = ({ const Value t249635 = el2_105589; ({ const Value t249636[] = {TX(20), G.LIVE4_4985}; invoke(t249635, NM(43), SITE(159323), t249636, uint32_t(2)); }); });
(void)({ const Value t249637 = c2_105590; invoke(t249637, NM(35), SITE(159324), nullptr, uint32_t(0)); });
(void)({ const Value t249638 = c2_105590; ({ const Value t249639[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249638, NM(118), SITE(159325), t249639, uint32_t(6)); }); });
(void)({ const Value t249640 = c2_105590; ({ const Value t249641[] = {Value(0.0), Value(0.0), get(el2_105589, NM(29), SITE(159326)), get(el2_105589, NM(42), SITE(159327))}; invoke(t249640, NM(1928), SITE(159328), t249641, uint32_t(4)); }); });
return c2_105590;
}
// aside5 150212
Value w17838(const Call& c) { Globals& G = *now_; (void)c;     Value i_105595 = c[0]; Value box11_105596 = c[1]; Value k_105597 = c[2]; 
Value E2_105598 = element(G.ENDS_940, i_105595); Value C7_105599 = ({ Value t249653; t249653 = ({ const Value t249654 = E2_105598; if (t249654.none()) goto L249652; get(t249654, NM(1582), SITE(159337)); }); L249652: t249653; });
if (truthy(({ const Value t249656 = ({ const bool t249655 = !truthy(C7_105599); t249655 ? Value(t249655) : get(E2_105598, NM(212), SITE(159338)); }); truthy(t249656) ? t249656 : Value(equal(get(C7_105599, NM(271), SITE(159339)), TX(287))); }))) {
return Value(0.0);
}
double s2_105600 = (equal(get(C7_105599, NM(271), SITE(159340)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t249657[] = {box11_105596}; call(G.upright3_4988, undefined, t249657, uint32_t(1)); }))) {
{
Value q2_105606 = element(G.SIDES_971, i_105595); Value f3_105607 = ({ Value t249659; t249659 = ({ const Value t249662 = ({ const Value t249661 = ({ const Value t249660 = q2_105606; if (t249660.none()) goto L249658; get(t249660, NM(57), SITE(159341)); }); if (t249661.none()) goto L249658; get(t249661, NM(191), SITE(159342)); }); if (t249662.none()) goto L249658; element(t249662, 0.0); }); L249658: t249659; });
return Value(((-s2_105600) * ({ Value t249664 = element(G.LEAN3_4990, 1.0); Jmin(num(t249664), ({ Value t249663 = element(G.LEAN3_4990, 0.0); Jmax(num(t249663), (truthy(f3_105607) ? ((((num(get(box11_105596, NM(4), SITE(159343))) / 2.0) / num(k_105597)) + 1.5) - num(f3_105607)) : 0.0)); })); })));
}
}
Value u_105601 = ({ Value t249666; t249666 = ({ const Value t249669 = ({ const Value t249668 = ({ const Value t249667 = element(G.SIDES_971, i_105595); if (t249667.none()) goto L249665; get(t249667, NM(450), SITE(159344)); }); if (t249668.none()) goto L249665; get(t249668, NM(191), SITE(159345)); }); if (t249669.none()) goto L249665; element(t249669, 0.0); }); L249665: t249666; }); double half6_105602 = (((num(get(box11_105596, NM(4), SITE(159346))) / 2.0) / num(k_105597)) - 0.8); const Value t249671 = listOf(({ const Value t249670[] = {i_105595, C7_105599, Value((half6_105602 * 2.0))}; call(G.core_229, undefined, t249670, uint32_t(3)); })); Value l_105603 = element(t249671, 0.0); Value r4_105604 = element(t249671, 1.0); double m3_105605 = (truthy(u_105601) ? (s2_105600 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105596, NM(4), SITE(159347))) / 2.0) / num(k_105597)) + 1.0) - num(u_105601))))) : 0.0);
return ({ const Value t249672[] = {i_105595, C7_105599, ({ const Value t249673[] = {Value(m3_105605), Value((num(r4_105604) - half6_105602)), Value(({ double t249674 = (num(r4_105604) - half6_105602); Jmax(t249674, num(add(l_105603, Value(half6_105602)))); }))}; call(G.clamp17_4983, undefined, t249673, uint32_t(3)); }), Value(half6_105602), Value((num(r4_105604) - half6_105602)), Value(({ double t249675 = (num(r4_105604) - half6_105602); Jmax(t249675, num(add(l_105603, Value(half6_105602)))); })), (truthy(u_105601) ? Value((s2_105600 * ((((num(get(box11_105596, NM(4), SITE(159348))) / 2.0) / num(k_105597)) + 1.0) - num(u_105601)))) : null), Value(s2_105600)}; call(G.whole2_4993, undefined, t249672, uint32_t(8)); });
}
// function 150294
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105648 = c[0]; 
return Value(Jround(num(({ const Value t249717[] = {n3_105648, Value(0.0), Value(255.0)}; call(G.clamp17_4983, undefined, t249717, uint32_t(3)); }))));
}
// function 150564
Value w17876(const Call& c) { (void)c;     Value g_105798 = c[0]; 
return Value(!truthy(get(g_105798, NM(150), SITE(160021))));
}
// burns 152729
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106651 = c[0]; 
return Value(((!!truthy(get(self, NM(2210), SITE(161503))) && less(get(get(self, NM(2210), SITE(161504)), NM(203), SITE(161505)), Value(0.55), 1)) && less(({ const Value t252216 = get(t_106651, NM(2596), SITE(161506)); !t252216.none() ? t252216 : Value(5.0); }), Value(0.05), 1)));
}
// writes 153050
Value w18059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106822 = c[0]; Value dt_106823 = c[1]; Value v_106824 = c[2]; Value w_106825 = c[3]; 
Value R6_106826 = get(self, NM(1972), SITE(161997)); Value g_106827 = get(self, NM(3464), SITE(161998)); Value x_106828 = ({ Value t252955 = get(self, NM(321), SITE(161999)); add(t252955, ({ const Value t252954 = get(self, NM(295), SITE(162000)); truthy(t252954) ? t252954 : Value(0.0); })); }); double m3_106829 = (num(({ Value t252956 = get(g_106827, NM(166), SITE(162001)); add(t252956, get(g_106827, NM(394), SITE(162002))); })) / 2.0); Value lock2_106830 = ({ const Value t252957 = get(t_106822, NM(1193), SITE(162003)); truthy(t252957) ? t252957 : Value(0.0); }); Value hot3_106831 = ({ const Value t252958[] = {Value(((num(({ const Value t252959 = get(t_106822, NM(2635), SITE(162004)); !t252959.none() ? t252959 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp21_5037, undefined, t252958, uint32_t(3)); }); double over25_106832 = (truthy(get(self, NM(2210), SITE(162005))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106825)) - std::fabs(num(v_106824)))) * (((num(w_106825) * num(v_106824)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106833 = equal(get(self, NM(83), SITE(162006)), TX(776)); bool foot8_106834 = less(({ const Value t252960 = get(t_106822, NM(392), SITE(162007)); truthy(t252960) ? t252960 : Value(0.0); }), Value(0.05), 1); Value tar5_106835 = ({ const Value t252961 = get(self, NM(1512), SITE(162008)); !t252961.none() ? t252961 : Value((truthy(get(self, NM(86), SITE(162009))) ? 0.0 : 1.0)); });
(void)({ const Value t252962 = R6_106826; ({ const Value t252963[] = {dt_106823}; invoke(t252962, NM(655), SITE(162010), t252963, uint32_t(1)); }); });
{ double a2_106836 = 0.0;
for (; (a2_106836 < 2.0); (a2_106836 = (a2_106836 + 1.0))) {
{
Value d_106837 = (truthy(a2_106836) ? get(g_106827, NM(149), SITE(162011)) : get(g_106827, NM(148), SITE(162012))); bool spins_106838 = (truthy(a2_106836) ? less(get(self, NM(2009), SITE(162013)), Value(0.0), 1) : !equal(get(self, NM(2009), SITE(162014)), Value(1.0))); bool held6_106839 = (foot8_106834 || (two11_106833 ? (a2_106836 == 1.0) : (a2_106836 == 0.0)));
(void)({ const Value t252965 = R6_106826; ({ const Value t252966[] = {Value(a2_106836), add(x_106828, d_106837), ({ Value t252970 = ({ const Value t252967 = get(self, NM(271), SITE(162015)); truthy(t252967) ? t252967 : Value(0.0); }); add(t252970, Value(({ Value t252969 = ({ const Value t252968 = get(self, NM(610), SITE(162016)); truthy(t252968) ? t252968 : Value(0.0); }); (num(t252969) * (num(d_106837) - m3_106829)); }))); }), (truthy(get(self, NM(2210), SITE(162020))) ? Value(0.0) : ({ const Value t252973 = ({ const Value t252971[] = {Value(Jmax(num((held6_106839 ? lock2_106830 : Value(0.0))), num(({ const Value t252972 = get(self, NM(1184), SITE(162017)); truthy(t252972) ? t252972 : Value(0.0); })))), Value((spins_106838 ? over25_106832 : 0.0)), Value(std::fabs(num(v_106824))), hot3_106831, tar5_106835}; call(G.black_4878, undefined, t252971, uint32_t(5)); }); truthy(t252973) ? t252973 : ((less(get(self, NM(3818), SITE(162019)), Value(0.0), 1) && (std::fabs(num(v_106824)) > 0.3)) ? get(self, NM(3818), SITE(162018)) : Value(0.0)); })), dt_106823}; invoke(t252965, NM(3819), SITE(162021), t252966, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 156205
Value w18304(const Call& c) { Globals& G = *now_; (void)c;     Value k_108450 = c[0]; 
return listed({({ const Value t257756 = k_108450; ({ const Value t257757[] = {lengthOf(({ const Value t257758[] = {get(G.D8_5169, NM(219), SITE(166568))}; call(G.pre_5165, undefined, t257758, uint32_t(1)); }), SITE(166569))}; invoke(t257756, NM(74), SITE(166570), t257757, uint32_t(1)); }); }), ({ const Value t257759 = global(NM(3887), SITE(166571)); ({ const Value t257760[] = {k_108450}; invoke(t257759, NM(3888), SITE(166572), t257760, uint32_t(1)); }); })});
}
// round 157826
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108915 = c[0]; Value a2_108916 = c[1]; Value A3_108917 = c[2]; Value out10_108918 = c[3]; Value wall6_108919 = c[4]; 
Value q2_108920 = get(self, NM(610), SITE(167963));
(void)({ const Value t259233 = q2_108920; const Value t259235 = get(t259233, NM(174), SITE(167964)); const Value t259236 = add(t259235, h4_108915); set(t259233, NM(174), t259236, SITE(167965)); t259236; });
Value x_108921 = ({ const Value t259237[] = {Value(({ Value t259238 = get(q2_108920, NM(174), SITE(167966)); (num(t259238) / num(get(q2_108920, NM(807), SITE(167967)))); }))}; call(G.clamp27_5265, undefined, t259237, uint32_t(1)); });
(void)({ const double t259239 = (1.0 - num(x_108921)); set(self, NM(412), Value(t259239), SITE(167968)); t259239; });
(void)({ const double t259240 = (0.6 * num(A3_108917)); set(self, NM(1546), Value(t259240), SITE(167969)); t259240; });
(void)({ const double t259241 = 1.0; set(self, NM(2060), Value(t259241), SITE(167970)); t259241; });
(void)({ const Value t259243 = ({ const Value t259242[] = {Value((num(a2_108916) / 8.0))}; call(G.clamp27_5265, undefined, t259242, uint32_t(1)); }); set(self, NM(219), t259243, SITE(167971)); t259243; });
(void)({ const double t259244 = 1.5; set(self, NM(855), Value(t259244), SITE(167972)); t259244; });
(void)({ const double t259247 = ({ double t259246 = (((-Jsign(num(get(self, NM(866), SITE(167973))))) * 0.6) * num(A3_108917)); (t259246 * num(({ const Value t259245[] = {Value((std::fabs(num(get(self, NM(866), SITE(167974)))) / 2.0))}; call(G.clamp27_5265, undefined, t259245, uint32_t(1)); }))); }); set(self, NM(867), Value(t259247), SITE(167975)); t259247; });
(void)({ const Value t259248 = self; const Value t259250 = get(t259248, NM(866), SITE(167976)); const Value t259251 = add(t259250, Value((num(({ double t259255 = ({ Value t259254 = ({ const Value t259252[] = {out10_108918, Value(((-0.45) * num(A3_108917))), Value((0.45 * num(A3_108917)))}; call(G.clamp27_5265, undefined, t259252, uint32_t(3)); }); (num(t259254) * num(({ const Value t259253[] = {a2_108916, Value(6.0), Value(18.0)}; call(G.ease14_5266, undefined, t259253, uint32_t(3)); }))); }); add(Value(t259255), get(self, NM(867), SITE(167977))); })) * num(h4_108915)))); set(t259248, NM(866), t259251, SITE(167978)); t259251; });
(void)({ const Value t259256 = self; const Value t259258 = get(t259256, NM(8), SITE(167979)); const Value t259259 = add(t259258, Value((num(get(self, NM(866), SITE(167980))) * num(h4_108915)))); set(t259256, NM(8), t259259, SITE(167981)); t259259; });
(void)({ const double t259262 = ({ const double t259261 = ({ const double t259260 = 0.0; set(self, NM(394), Value(t259260), SITE(167982)); t259260; }); set(self, NM(268), Value(t259261), SITE(167983)); t259261; }); set(self, NM(125), Value(t259262), SITE(167984)); t259262; });
{
Value from4_108922 = ({ const Value t259263 = get(q2_108920, NM(123), SITE(167985)); truthy(t259263) ? t259263 : Value(0.0); });
(void)({ const Value t259266 = add(from4_108922, Value(({ double t259265 = (({ Value t259264 = get(q2_108920, NM(762), SITE(167986)); (num(t259264) * num(get(q2_108920, NM(292), SITE(167987)))); }) - num(from4_108922)); (t259265 * (1.0 - Jpow((1.0 - num(x_108921)), 1.8))); }))); set(self, NM(857), t259266, SITE(167988)); t259266; });
}
if ((less(x_108921, Value(1.0), 3) || (less(a2_108916, Value(1.5), 0) && less(get(q2_108920, NM(174), SITE(167989)), Value(0.5), 1)))) {
{
if ((less(x_108921, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(857), SITE(167990))) / 2.0))) < 0.05))) {
{
(void)({ const Value t259267 = null; set(self, NM(610), t259267, SITE(167991)); t259267; });
(void)({ const double t259270 = ({ const double t259269 = ({ const double t259268 = 0.0; set(self, NM(866), Value(t259268), SITE(167992)); t259268; }); set(self, NM(857), Value(t259269), SITE(167993)); t259269; }); set(self, NM(412), Value(t259270), SITE(167994)); t259270; });
}
} else {
(void)({ const Value t259271 = q2_108920; const Value t259273 = get(t259271, NM(174), SITE(167995)); const Value t259274 = add(t259273, Value((1.5 * num(h4_108915)))); set(t259271, NM(174), t259274, SITE(167996)); t259274; });
}
}
}
(void)({ const Value t259275 = self; ({ const Value t259276[] = {wall6_108919, h4_108915}; invoke(t259275, NM(1159), SITE(167997), t259276, uint32_t(2)); }); });
return undefined;
}
// function 159001
Value w18556(const Call& c) { (void)c;   const Value n3_109416 = c.fn->held_()[0];  Value q2_109430 = c[0]; 
return Value((std::fabs(({ Value t260624 = get(q2_109430, NM(302), SITE(169383)); (num(t260624) - num(get(n3_109416, NM(1853), SITE(169384)))); })) < 1.0));
}
// function 159850
Value w18627(const Call& c) { (void)c;     Value a2_109664 = c[0]; Value b_109665 = c[1]; 
return add(a2_109664, b_109665);
}
// function 159954
Value w18648(const Call& c) { (void)c;      
return null;
}
// function 160236
Value w18691(const Call& c) { (void)c;     Value e_109842 = c[0]; 
return Value((({ double t262426 = ({ Value t262423 = ({ Value t262421 = ({ Value t262417 = ({ const Value t262413 = e_109842; ({ const Value t262414[] = {TX(486)}; invoke(t262413, NM(81), SITE(171189), t262414, uint32_t(1)); }); }); add(t262417, Value((0.6 * num(({ const Value t262415 = e_109842; ({ const Value t262416[] = {Value(700.0)}; invoke(t262415, NM(450), SITE(171190), t262416, uint32_t(1)); }); }))))); }); add(t262421, Value(({ double t262420 = (0.4 * num(({ const Value t262418 = e_109842; ({ const Value t262419[] = {TX(1969)}; invoke(t262418, NM(81), SITE(171191), t262419, uint32_t(1)); }); }))); (t262420 * double(equal(get(e_109842, NM(104), SITE(171192)), TX(56)))); }))); }); (num(t262423) * ({ double t262422 = (num(get(e_109842, NM(4086), SITE(171193))) * 1.6); (t262422 + (0.5 * num(get(e_109842, NM(502), SITE(171194))))); })); }); (t262426 * num(({ const Value t262424 = e_109842; ({ const Value t262425[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t262424, NM(652), SITE(171195), t262425, uint32_t(3)); }); }))); }) * 0.8));
}
// function 160404
Value w18848(const Call& c) { Globals& G = *now_; (void)c;     Value e_109999 = c[0]; 
return Value((({ double t263613 = (truthy(({ const Value t263604 = ({ const Value t263600 = e_109999; ({ const Value t263601[] = {Value(2500.0)}; invoke(t263600, NM(450), SITE(171744), t263601, uint32_t(1)); }); }); truthy(t263604) ? t263604 : ({ const Value t263602 = e_109999; ({ const Value t263603[] = {TX(486)}; invoke(t263602, NM(81), SITE(171745), t263603, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t263613 * num(((equal(get(e_109999, NM(104), SITE(171754)), TX(49)) || equal(get(e_109999, NM(104), SITE(171755)), TX(56))) ? (equal(get(e_109999, NM(560), SITE(171749)), Value(365.0)) ? ({ const Value t263605[] = {get(e_109999, NM(633), SITE(171746)), Value(23.7), Value(23.95)}; call(G.up3_5365, undefined, t263605, uint32_t(3)); }) : Value((equal(get(e_109999, NM(560), SITE(171748)), Value(1.0)) ? (1.0 - num(({ const Value t263606[] = {get(e_109999, NM(633), SITE(171747)), Value(0.8), Value(1.3)}; call(G.up3_5365, undefined, t263606, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109999, NM(104), SITE(171753)), TX(531)) ? Value(({ double t263611 = ({ double t263609 = (equal(get(e_109999, NM(2136), SITE(171750)), Value(6.0)) ? 1.0 : 0.0); (t263609 * num(({ const Value t263607 = e_109999; ({ const Value t263608[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t263607, NM(652), SITE(171751), t263608, uint32_t(3)); }); }))); }); (t263611 * num(({ const Value t263610[] = {e_109999, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5368, undefined, t263610, uint32_t(4)); }))); })) : (equal(get(e_109999, NM(560), SITE(171752)), Value(185.0)) ? ({ const Value t263612[] = {e_109999, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5368, undefined, t263612, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 160432
Value w18877(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110029 = c.fn->held_()[0]; const Value b_110030 = c.fn->held_()[1];  Value e_110031 = c[0]; 
return ({ const Value t263746[] = {e_110031, a2_110029, b_110030, Value(0.3)}; call(G.hours_5368, undefined, t263746, uint32_t(4)); });
}
// function 160631
Value w19009(const Call& c) { (void)c;     Value e_110168 = c[0]; 
return Value((({ Value t264533 = ({ const Value t264529 = e_110168; ({ const Value t264530[] = {TX(618), TX(14457)}; invoke(t264529, NM(81), SITE(172245), t264530, uint32_t(2)); }); }); (num(t264533) * num(({ const Value t264531 = e_110168; ({ const Value t264532[] = {Value(1.0), Value(6.0)}; invoke(t264531, NM(624), SITE(172246), t264532, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160642
Value w19020(const Call& c) { (void)c;     Value e_110179 = c[0]; 
return Value((({ Value t264609 = ({ Value t264607 = ({ const Value t264603 = e_110179; ({ const Value t264604[] = {TX(618)}; invoke(t264603, NM(81), SITE(172285), t264604, uint32_t(1)); }); }); add(t264607, Value((0.8 * num(({ const Value t264605 = e_110179; ({ const Value t264606[] = {TX(14445)}; invoke(t264605, NM(81), SITE(172286), t264606, uint32_t(1)); }); }))))); }); (num(t264609) * num(({ Value t264608 = get(e_110179, NM(502), SITE(172287)); add(t264608, Value((0.4 * num(get(e_110179, NM(426), SITE(172288)))))); }))); }) * 0.5));
}
// call 160927
Value w19082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110325 = c[0]; Value t265315 = c[1]; if (t265315.undef()) t265315 = Value(false); Value forced_110326 = t265315; 
Value t_110327 = get(self, NM(174), SITE(172847)); Value m3_110328 = element(get(r4_110325, NM(806), SITE(172848)), 7.0); Value e_110329 = get(self, NM(472), SITE(172849));
if ((!truthy(forced_110326) && less(({ const Value t265316 = self; ({ const Value t265317[] = {get(r4_110325, NM(296), SITE(172850))}; invoke(t265316, NM(2124), SITE(172851), t265317, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t265318 = 0.0; set(r4_110325, NM(126), Value(t265318), SITE(172852)); t265318; });
(void)({ const Value t265319 = add(t_110327, Value(20.0)); set(r4_110325, NM(113), t265319, SITE(172853)); t265319; });
return undefined;
}
}
if (((((!truthy(forced_110326) && less(t_110327, ({ const Value t265320 = get(self, NM(2349), SITE(172854)); !t265320.none() ? t265320 : Value(0.0); }), 0)) && !truthy(({ const Value t265321 = get(m3_110328, NM(3792), SITE(172855)); !truthy(t265321) ? t265321 : Value(less(get(r4_110325, NM(126), SITE(172856)), Value(0.0), 1)); }))) && ({ Value t265322 = get(r4_110325, NM(3202), SITE(172857)); !equal(t265322, get(self, NM(2349), SITE(172858))); })) && ({ ({ const Value t265323 = get(self, NM(2349), SITE(172859)); set(r4_110325, NM(3202), t265323, SITE(172860)); t265323; }); (less(({ const Value t265324 = self; invoke(t265324, NM(1391), SITE(172861), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t265327 = ({ Value t265326 = get(self, NM(2349), SITE(172862)); add(t265326, Value((7.0 * Jpow(num(({ const Value t265325 = self; invoke(t265325, NM(1391), SITE(172863), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_110325, NM(113), t265327, SITE(172864)); t265327; });
return undefined;
}
}
Value L5_110330 = ({ const Value t265330 = ({ const Value t265328 = self; ({ const Value t265329[] = {get(r4_110325, NM(296), SITE(172865))}; invoke(t265328, NM(3126), SITE(172866), t265329, uint32_t(1)); }); }); ({ const Value t265331[] = {Value(function(w19083, "", 1, {r4_110325}, 2))}; invoke(t265330, NM(70), SITE(172867), t265331, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110330, SITE(172868)))) {
{
(void)({ const Value t265332 = add(t_110327, Value(99.0)); set(r4_110325, NM(113), t265332, SITE(172869)); t265332; });
return undefined;
}
}
Value on14_110331 = ({ const Value t265333 = get(self, NM(171), SITE(172870)); invoke(t265333, NM(4109), SITE(172871), nullptr, uint32_t(0)); }); Value spl_110332 = ({ const Value t265334 = self; ({ const Value t265335[] = {element(get(r4_110325, NM(806), SITE(172872)), 1.0), get(r4_110325, NM(7), SITE(172873)), get(r4_110325, NM(522), SITE(172874)), get(r4_110325, NM(140), SITE(172875))}; invoke(t265334, NM(4110), SITE(172876), t265335, uint32_t(4)); }); });
if (truthy(({ const bool t265343 = !truthy(forced_110326); !t265343 ? Value(t265343) : ({ const Value t265342 = ({ const bool t265339 = ({ Value t265336 = lengthOf(on14_110331, SITE(172877)); less(t265336, Value(((less(get(e_110329, NM(4086), SITE(172878)), Value(0.5), 1) || less(get(e_110329, NM(426), SITE(172879)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t265339 ? Value(t265339) : ({ const Value t265337 = on14_110331; ({ const Value t265338[] = {Value(function(w19084, "", 1, {r4_110325, m3_110328}, 2))}; invoke(t265337, NM(73), SITE(172880), t265338, uint32_t(1)); }); }); }); truthy(t265342) ? t265342 : Value(less(lengthOf(({ const Value t265340 = on14_110331; ({ const Value t265341[] = {Value(function(w19085, "", 1, {spl_110332}, 2))}; invoke(t265340, NM(70), SITE(172881), t265341, uint32_t(1)); }); }), SITE(172882)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t265346 = ({ Value t265345 = add(t_110327, Value(0.6)); add(t265345, Value((3.0 * num(({ const Value t265344 = self; invoke(t265344, NM(1391), SITE(172883), nullptr, uint32_t(0)); }))))); }); set(r4_110325, NM(113), t265346, SITE(172884)); t265346; });
return undefined;
}
}
if (!truthy(forced_110326)) {
{
while (({ Value t265347 = element(get(self, NM(51), SITE(172885)), 0.0); less(t265347, Value((num(t_110327) - 60.0)), 0); })) {
(void)({ const Value t265348 = get(self, NM(51), SITE(172886)); invoke(t265348, NM(224), SITE(172887), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(172888)), SITE(172889)), Value(17.0), 1)) {
{
(void)({ const Value t265351 = ({ Value t265350 = add(t_110327, Value(4.0)); add(t265350, Value((12.0 * num(({ const Value t265349 = self; invoke(t265349, NM(1391), SITE(172890), nullptr, uint32_t(0)); }))))); }); set(r4_110325, NM(113), t265351, SITE(172891)); t265351; });
return undefined;
}
}
(void)({ const Value t265352 = get(self, NM(51), SITE(172892)); ({ const Value t265353[] = {t_110327}; invoke(t265352, NM(2), SITE(172893), t265353, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_110325, NM(126), SITE(172894)))) {
(void)({ const double t265356 = Jround(num(({ const Value t265354 = self; ({ const Value t265355[] = {element(get(r4_110325, NM(806), SITE(172895)), 3.0)}; invoke(t265354, NM(1500), SITE(172896), t265355, uint32_t(1)); }); }))); set(r4_110325, NM(126), Value(t265356), SITE(172897)); t265356; });
}
Value old3_110333 = Value(function(w19086, "old3", 1, {t_110327, self}, 2)); Value P15_110334 = ({ const Value t265359 = ({ const Value t265357 = L5_110330; ({ const Value t265358[] = {Value(function(w19087, "", 1, {old3_110333, self}, 2))}; invoke(t265357, NM(16), SITE(172898), t265358, uint32_t(1)); }); }); ({ const Value t265360[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t265359, NM(78), SITE(172899), t265360, uint32_t(1)); }); }); Value k_110335 = element(element(P15_110334, 0.0), 1.0); double least_110336 = (truthy(({ const Value t265364 = get(m3_110328, NM(1670), SITE(172904)); truthy(t265364) ? t265364 : get(r4_110325, NM(425), SITE(172905)); })) ? (truthy(({ const Value t265363 = get(r4_110325, NM(425), SITE(172902)); !truthy(t265363) ? t265363 : Value(less(lengthOf(L5_110330, SITE(172903)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t265361 = get(self, NM(171), SITE(172900)); ({ const Value t265362[] = {k_110335}; invoke(t265361, NM(282), SITE(172901), t265362, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t265365[] = {k_110335}; call(old3_110333, undefined, t265365, uint32_t(1)); }), Value(least_110336), 0)) {
{
(void)({ const double t265366 = 0.0; set(r4_110325, NM(126), Value(t265366), SITE(172906)); t265366; });
(void)({ const Value t265369 = ({ Value t265368 = add(t_110327, Value((truthy(get(m3_110328, NM(1670), SITE(172907))) ? 6.0 : 24.0))); add(t265368, Value((22.0 * num(({ const Value t265367 = self; invoke(t265367, NM(1391), SITE(172908), nullptr, uint32_t(0)); }))))); }); set(r4_110325, NM(113), t265369, SITE(172909)); t265369; });
return undefined;
}
}
(void)({ const Value t265370 = get(self, NM(3184), SITE(172910)); ({ const Value t265371[] = {k_110335, t_110327}; invoke(t265370, NM(76), SITE(172911), t265371, uint32_t(2)); }); });
double rate_110337 = ({ Value t265373 = get(r4_110325, NM(380), SITE(172912)); (num(t265373) * (1.0 + (0.006 * ((2.0 * num(({ const Value t265372 = self; invoke(t265372, NM(1391), SITE(172913), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_110338 = (num(({ const Value t265374 = get(self, NM(171), SITE(172914)); ({ const Value t265375[] = {k_110335}; invoke(t265374, NM(282), SITE(172915), t265375, uint32_t(1)); }); })) / rate_110337);
(void)({ const Value t265379 = ({ const Value t265376 = get(self, NM(171), SITE(172916)); ({ const Value t265377[] = {made(SHAPE(2592), {k_110335, get(r4_110325, NM(296), SITE(172917)), get(r4_110325, NM(7), SITE(172918)), get(r4_110325, NM(522), SITE(172919)), get(r4_110325, NM(140), SITE(172920)), get(r4_110325, NM(2877), SITE(172921)), Value((num(spl_110332) - (2.5 * num(({ const Value t265378 = self; invoke(t265378, NM(1391), SITE(172922), nullptr, uint32_t(0)); }))))), Value(rate_110337), r4_110325, Value((truthy(get(m3_110328, NM(3792), SITE(172923))) ? 0.45 : 0.0))})}; invoke(t265376, NM(1112), SITE(172924), t265377, uint32_t(1)); }); }); set(r4_110325, NM(1481), t265379, SITE(172925)); t265379; });
(void)({ Value t265381; t265381 = ({ const Value t265382 = self; const Value t265383 = get(t265382, NM(2104), SITE(172926)); if (t265383.none()) goto L265380; ({ const Value t265384[] = {made(SHAPE(2593), {t_110327, k_110335, get(r4_110325, NM(296), SITE(172927)), spl_110332, Value(({ Value t265385 = get(r4_110325, NM(7), SITE(172928)); (num(t265385) - num(get(self, NM(1912), SITE(172929)))); })), get(r4_110325, NM(522), SITE(172930)), Value(long4_110338), get(e_110329, NM(1992), SITE(172931))})}; call(t265383, t265382, t265384, uint32_t(1)); }); }); L265380: t265381; });
({ const Value t265386 = r4_110325; const Value t265388 = get(t265386, NM(126), SITE(172932)); const double t265389 = (num(t265388) - 1.0); set(t265386, NM(126), Value(t265389), SITE(172933)); t265389; });
(void)({ const Value t265395 = ({ Value t265394 = add(t_110327, Value(long4_110338)); add(t265394, Value(({ Value t265393 = ({ const Value t265390 = self; ({ const Value t265391[] = {(less(get(r4_110325, NM(126), SITE(172936)), Value(0.0), 1) ? element(get(r4_110325, NM(806), SITE(172934)), 4.0) : element(get(r4_110325, NM(806), SITE(172935)), 5.0))}; invoke(t265390, NM(1500), SITE(172937), t265391, uint32_t(1)); }); }); (num(t265393) * (less(get(r4_110325, NM(126), SITE(172940)), Value(0.0), 1) ? 1.0 : ({ double t265392 = (less(get(e_110329, NM(549), SITE(172938)), Value(0.5), 1) ? 1.4 : 1.35); (t265392 * (1.0 + (1.2 * num(get(e_110329, NM(172), SITE(172939)))))); }))); }))); }); set(r4_110325, NM(113), t265395, SITE(172941)); t265395; });
if (truthy(({ const Value t265397 = ({ const bool t265396 = less(get(r4_110325, NM(126), SITE(172942)), Value(0.0), 2); !t265396 ? Value(t265396) : get(m3_110328, NM(1155), SITE(172943)); }); !truthy(t265397) ? t265397 : Value((std::fabs(num(get(r4_110325, NM(2877), SITE(172944)))) > 5.0)); }))) {
(void)({ const double t265399 = ({ Value t265398 = get(r4_110325, NM(1091), SITE(172945)); Jmin(num(t265398), num(add(t_110327, Value(long4_110338)))); }); set(r4_110325, NM(1091), Value(t265399), SITE(172946)); t265399; });
}
Value chat2_110339 = ({ const Value t265401 = get(self, NM(4092), SITE(172947)); const Value t265402 = get(r4_110325, NM(296), SITE(172948)); Value t265400 = element(t265401, t265402); if (!truthy(t265400)) { t265400 = made(SHAPE(1398), {Value(0.0), Value((-99.0))}); put(t265401, t265402, t265400); } t265400; });
if (((num(t_110327) - num(get(chat2_110339, NM(174), SITE(172949)))) > 50.0)) {
(void)({ const double t265403 = 0.0; set(chat2_110339, NM(126), Value(t265403), SITE(172950)); t265403; });
}
({ const Value t265404 = chat2_110339; const Value t265406 = get(t265404, NM(126), SITE(172951)); const double t265407 = (num(t265406) + 1.0); set(t265404, NM(126), Value(t265407), SITE(172952)); t265407; });
(void)({ const Value t265408 = t_110327; set(chat2_110339, NM(174), t265408, SITE(172953)); t265408; });
if (truthy(({ const Value t265413 = get(m3_110328, NM(4107), SITE(172954)); !truthy(t265413) ? t265413 : Value(({ Value t265412 = ({ const Value t265409 = self; invoke(t265409, NM(1391), SITE(172955), nullptr, uint32_t(0)); }); less(t265412, Value(({ Value t265411 = get(m3_110328, NM(4107), SITE(172956)); (num(t265411) * std::exp(({ double t265410 = (-(num(get(chat2_110339, NM(126), SITE(172957))) - 1.0)); (t265410 / (truthy(get(m3_110328, NM(425), SITE(172958))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_110347 = ({ const Value t265414 = get(self, NM(780), SITE(172959)); ({ const Value t265415[] = {Value(function(w19089, "", 1, {r4_110325, t_110327, Value(long4_110338)}, 2))}; invoke(t265414, NM(70), SITE(172960), t265415, uint32_t(1)); }); });
if (truthy(lengthOf(o_110347, SITE(172961)))) {
{
Value q2_110349 = element(o_110347, double(i32(({ Value t265417 = ({ const Value t265416 = self; invoke(t265416, NM(1391), SITE(172962), nullptr, uint32_t(0)); }); (num(t265417) * num(lengthOf(o_110347, SITE(172963)))); })) | i32(0.0)));
(void)({ const double t265419 = (1.0 + double(i32((2.0 * num(({ const Value t265418 = self; invoke(t265418, NM(1391), SITE(172964), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_110349, NM(126), Value(t265419), SITE(172965)); t265419; });
(void)({ const Value t265425 = ({ Value t265424 = ({ Value t265422 = add(add(t_110327, Value((long4_110338 * (truthy(get(m3_110328, NM(425), SITE(172967))) ? (0.5 + (0.6 * num(({ const Value t265420 = self; invoke(t265420, NM(1391), SITE(172966), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t265422, Value((2.6 * num(({ const Value t265421 = self; invoke(t265421, NM(1391), SITE(172968), nullptr, uint32_t(0)); }))))); }); add(t265424, Value((std::fabs(({ Value t265423 = get(q2_110349, NM(7), SITE(172969)); (num(t265423) - num(get(r4_110325, NM(7), SITE(172970)))); })) / 343.0))); }); set(q2_110349, NM(113), t265425, SITE(172971)); t265425; });
}
} else {
if (truthy(({ const Value t265430 = ({ const Value t265428 = get(m3_110328, NM(425), SITE(172972)); !truthy(t265428) ? t265428 : Value(less(lengthOf(({ const Value t265426 = get(self, NM(780), SITE(172973)); ({ const Value t265427[] = {Value(function(w19090, "", 1, {r4_110325}, 2))}; invoke(t265426, NM(70), SITE(172974), t265427, uint32_t(1)); }); }), SITE(172975)), Value(2.0), 0)); }); !truthy(t265430) ? t265430 : Value(less(({ const Value t265429 = self; invoke(t265429, NM(1391), SITE(172976), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t265431 = self; ({ const Value t265432[] = {get(r4_110325, NM(296), SITE(172977)), Value(((long4_110338 + 1.0) + (3.0 * num(({ const Value t265433 = self; invoke(t265433, NM(1391), SITE(172978), nullptr, uint32_t(0)); })))))}; invoke(t265431, NM(17), SITE(172979), t265432, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// add11 162121
Value f19215(Value from4_110846, double len3_110847, Value k2_110848, double tau_110849, double rise_110850, Value R6_110838, double n3_110839, Value G23_110840) { 
double q2_110851 = std::exp(((-1.0) / (num(R6_110838) * tau_110849)));
Value v_110852 = k2_110848;
{ double i_110853 = std::ceil((num(from4_110846) * num(R6_110838))); double j_110854 = 0.0; double m3_110855 = Jmin(n3_110839, (i_110853 + len3_110847));
for (; (i_110853 < m3_110855); (i_110853 = (i_110853 + 1.0)), (j_110854 = (j_110854 + 1.0))) {
{
(void)({ const Value t267310 = G23_110840; const Value t267311 = Value(i_110853); const Value t267312 = element(t267310, t267311); const Value t267313 = add(t267312, ((j_110854 < rise_110850) ? Value((({ Value t267314 = v_110852; (num(t267314) * j_110854); }) / rise_110850)) : v_110852)); put(t267310, t267311, t267313); t267313; });
(void)(v_110852 = Value((num(v_110852) * q2_110851)));
}
} }
return undefined;
}
// function 162848
Value w19306(const Call& c) { (void)c;     Value e_111209 = c[0]; 
return ({ const Value t268378 = global(NM(2510), SITE(175738)); ({ const Value t268379[] = {TX(14560), e_111209}; invoke(t268378, NM(32), SITE(175739), t268379, uint32_t(2)); }); });
}
// function 162854
Value w19307(const Call& c) { (void)c;   const Value n3_111212 = c.fn->held_()[0];  Value e_111213 = c[0]; 
return ({ const Value t268380 = global(NM(2510), SITE(175740)); ({ const Value t268381[] = {TX(14560), n3_111212, e_111213}; invoke(t268380, NM(32), SITE(175741), t268381, uint32_t(3)); }); });
}
// function 162906
Value w19327(const Call& c) { (void)c;   const Value ago_111248 = c.fn->held_()[0]; const Value old3_111249 = c.fn->held_()[1]; const Value past_111246 = c.fn->held_()[2]; const double rare4_111247 = num(c.fn->held_()[3]);  Value c2_111269 = c[0]; 
return Value(less(Value(f19325(c2_111269, past_111246, rare4_111247)), old3_111249, 3));
}
// function 163054
Value w19374(const Call& c) { (void)c;     Value l_111385 = c[0]; 
return ({ const Value t268830 = l_111385; ({ const Value t268831[] = {Value(function(w19375, "", 1, {}, 2))}; invoke(t268830, NM(16), SITE(176067), t268831, uint32_t(1)); }); });
}
// function 163329
Value w19397(const Call& c) { (void)c;     Value a2_111460 = c[0]; 
return listed({a2_111460, get(a2_111460, NM(7), SITE(176432))});
}
// one11 163856
Value w19432(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111708 = c.fn->held_()[0]; const Value X_111699 = c.fn->held_()[1]; const Value o_111707 = c.fn->held_()[2]; const Value g_111700 = c.fn->held_()[3]; const Value k_111698 = c.fn->held_()[4]; const Value x_111697 = c.fn->held_()[5];  Value a2_111710 = c[0]; Value ya_111711 = c[1]; Value b_111712 = c[2]; Value far8_111713 = c[3]; 
double way4_111714 = (Jsign((num(a2_111710) - num(b_111712))) * num(u_111708)); double L5_111715 = Jhypot((num(a2_111710) - num(b_111712)), num(ya_111711)); double sag_111716 = ((way4_111714 < 0.0) ? std::sqrt(((0.375 * L5_111715) * (0.0015 - way4_111714))) : (0.024 * std::exp(((-way4_111714) * 90.0)))); Value tight2_111717 = ({ const Value t269829[] = {Value((way4_111714 / 0.05))}; call(G.clamp29_5442, undefined, t269829, uint32_t(1)); }); double hum2_111718 = ({ double t269831 = (num(tight2_111717) * 0.8); (t269831 * std::sin(({ double t269830 = (num(get(self, NM(507), SITE(176951))) * 173.0); (t269830 + (num(b_111712) * 9.0)); }))); }); Value xa_111719 = ({ const Value t269832[] = {add(a2_111710, o_111707)}; call(X_111699, undefined, t269832, uint32_t(1)); }); double y02_111720 = (num(g_111700) - (num(ya_111711) * num(k_111698))); Value xb_111721 = ({ const Value t269833[] = {b_111712}; call(X_111699, undefined, t269833, uint32_t(1)); }); double mx_111722 = (num(add(xa_111719, xb_111721)) / 2.0); double my_111723 = ({ Value t269835 = add(g_111700, Value(1.2)); Jmin(num(t269835), (({ double t269834 = (num(add(Value(y02_111720), g_111700)) / 2.0); (t269834 + ((2.0 * sag_111716) * num(k_111698))); }) + hum2_111718)); }); double q2_111724 = (((way4_111714 < 0.0) && less(Value(my_111723), g_111700, 1)) ? 1.1 : 1.0);
for (Walk t269836(listed({listed({TX(14606), Value((truthy(far8_111713) ? 2.4 : 3.2))}), listed({(truthy(far8_111713) ? TX(14607) : (less(tight2_111717, Value(0.5), 1) ? TX(14608) : TX(14609))), Value(((truthy(far8_111713) ? 1.2 : 1.8) * q2_111724))})})); t269836.next();) { const Value t269837 = listOf(t269836.now()); Value c2_111729 = element(t269837, 0.0); Value l_111730 = element(t269837, 1.0);
{
(void)({ const Value t269838 = c2_111729; set(x_111697, NM(289), t269838, SITE(176952)); t269838; });
(void)({ const Value t269839 = l_111730; set(x_111697, NM(290), t269839, SITE(176953)); t269839; });
(void)({ const Value t269840 = x_111697; invoke(t269840, NM(119), SITE(176954), nullptr, uint32_t(0)); });
(void)({ const Value t269841 = x_111697; ({ const Value t269842[] = {xa_111719, Value(y02_111720)}; invoke(t269841, NM(326), SITE(176955), t269842, uint32_t(2)); }); });
(void)({ const Value t269843 = x_111697; ({ const Value t269844[] = {Value(mx_111722), Value(my_111723), xb_111721, Value((num(g_111700) - 1.5))}; invoke(t269843, NM(327), SITE(176956), t269844, uint32_t(4)); }); });
(void)({ const Value t269845 = x_111697; invoke(t269845, NM(291), SITE(176957), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111713)) {
return undefined;
}
double f3_111725 = 0.7; double h4_111726 = (1.0 - f3_111725); double rx_111727 = ({ double t269846 = (((h4_111726 * h4_111726) * num(xa_111719)) + (((2.0 * h4_111726) * f3_111725) * mx_111722)); (t269846 + ((f3_111725 * f3_111725) * num(xb_111721))); }); double ry_111728 = ((((h4_111726 * h4_111726) * y02_111720) + (((2.0 * h4_111726) * f3_111725) * my_111723)) + ((f3_111725 * f3_111725) * (num(g_111700) - 1.5)));
(void)({ const Value t269847 = x_111697; invoke(t269847, NM(35), SITE(176958), nullptr, uint32_t(0)); });
(void)({ const Value t269848 = x_111697; ({ const Value t269849[] = {Value(rx_111727), Value(ry_111728)}; invoke(t269848, NM(187), SITE(176959), t269849, uint32_t(2)); }); });
(void)({ const Value t269850 = x_111697; ({ const Value t269851[] = {Value(({ double t269853 = ((h4_111726 * (my_111723 - y02_111720)) + (f3_111725 * ((num(g_111700) - 1.5) - my_111723))); std::atan2(t269853, ({ double t269852 = (h4_111726 * (mx_111722 - num(xa_111719))); (t269852 + (f3_111725 * (num(xb_111721) - mx_111722))); })); }))}; invoke(t269850, NM(279), SITE(176960), t269851, uint32_t(1)); }); });
(void)({ const Value t269854 = TX(14063); set(x_111697, NM(27), t269854, SITE(176961)); t269854; });
(void)({ const Value t269855 = G.INK8_5445; set(x_111697, NM(289), t269855, SITE(176962)); t269855; });
(void)({ const double t269856 = 0.7; set(x_111697, NM(290), Value(t269856), SITE(176963)); t269856; });
(void)({ const Value t269857 = x_111697; invoke(t269857, NM(119), SITE(176964), nullptr, uint32_t(0)); });
(void)({ const Value t269858 = x_111697; ({ const Value t269859[] = {Value(((-0.08) * num(k_111698))), Value(((-0.055) * num(k_111698))), Value((0.16 * num(k_111698))), Value((0.1 * num(k_111698)))}; invoke(t269858, NM(120), SITE(176965), t269859, uint32_t(4)); }); });
(void)({ const Value t269860 = x_111697; invoke(t269860, NM(204), SITE(176966), nullptr, uint32_t(0)); });
(void)({ const Value t269861 = x_111697; invoke(t269861, NM(291), SITE(176967), nullptr, uint32_t(0)); });
(void)({ const Value t269862 = x_111697; invoke(t269862, NM(40), SITE(176968), nullptr, uint32_t(0)); });
(void)({ const Value t269863 = TX(14594); set(x_111697, NM(289), t269863, SITE(176969)); t269863; });
(void)({ const double t269864 = 1.4; set(x_111697, NM(290), Value(t269864), SITE(176970)); t269864; });
(void)({ const Value t269865 = x_111697; invoke(t269865, NM(119), SITE(176971), nullptr, uint32_t(0)); });
(void)({ const Value t269866 = x_111697; ({ const Value t269867[] = {xb_111721, Value((num(g_111700) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111698)))), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269866, NM(275), SITE(176972), t269867, uint32_t(5)); }); });
(void)({ const Value t269868 = x_111697; invoke(t269868, NM(291), SITE(176973), nullptr, uint32_t(0)); });
return undefined;
}
// function 164562
Value w19495(const Call& c) { (void)c;   const double g_112025 = num(c.fn->held_()[0]); const Value L5_112023 = c.fn->held_()[1]; const Value q2_112022 = c.fn->held_()[2];  Value v_112028 = c[0]; Value i_112029 = c[1]; 
return Value((1.1 * ({ double t270901 = (num(v_112028) * (1.0 - (0.6 * g_112025))); (t270901 + (({ double t270900 = (g_112025 * num(element(get(L5_112023, NM(506), SITE(177866)), i_112029))); (t270900 * num(element(q2_112022, i_112029))); }) / 230.0)); })));
}
// function 164968
Value w19552(const Call& c) { (void)c;   const Value f3_112412 = c.fn->held_()[0];  Value v_112415 = c[0]; Value i_112416 = c[1]; 
return Value(Jmin(250.0, (num(v_112415) * num(element(f3_112412, i_112416)))));
}
// stands 167066
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value O2_113232 = c[0]; Value T6_113233 = c[1]; Value mir2_113234 = c[2]; Value a2_113235 = c[3]; Value b_113236 = c[4]; 
Value l_113237 = ({ const Value t273888 = O2_113232; ({ const Value t273889[] = {T6_113233, mir2_113234, a2_113235, b_113236}; invoke(t273888, NM(1196), SITE(180676), t273889, uint32_t(4)); }); }); Value i_113238 = ({ Value t273891; t273891 = ({ const Value t273892 = get(get(self, NM(3870), SITE(180677)), NM(1107), SITE(180678)); if (t273892.none()) goto L273890; get(t273892, NM(81), SITE(180679)); }); L273890: t273891; });
if (truthy(({ const Value t273895 = ({ const Value t273894 = ({ const bool t273893 = !truthy(i_113238); t273893 ? Value(t273893) : get(get(self, NM(3870), SITE(180680)), NM(2540), SITE(180681)); }); truthy(t273894) ? t273894 : Value(less(b_113236, Value((num(get(i_113238, NM(103), SITE(180682))) - 120.0)), 0)); }); truthy(t273895) ? t273895 : Value(less(a2_113235, add(get(i_113238, NM(103), SITE(180683)), Value(120.0)), 1)); }))) {
return l_113237;
}

if (!equal(get(self, NM(4219), SITE(180684)), i_113238)) {
{
(void)({ const Value t273896 = i_113238; set(self, NM(4219), t273896, SITE(180685)); t273896; });
(void)({ const Value t273897 = Value(array()); set(self, NM(4220), t273897, SITE(180686)); t273897; });
for (Walk t273898(({ const Value t273900[] = {get(i_113238, NM(83), SITE(180688)), Value(0.0), get(get(get(self, NM(3870), SITE(180689)), NM(515), SITE(180690)), NM(104), SITE(180691))}; call(G.solidAt_1773, undefined, t273900, uint32_t(3)); })); t273898.next();) { const Value t273899 = t273898.now(); needObject(t273899); Value B14_113244 = get(t273899, NM(488), SITE(180687));
if (truthy(B14_113244)) {
(void)({ const Value t273901 = get(self, NM(4220), SITE(180692)); ({ const Value t273902[] = {listed({get(B14_113244, NM(7), SITE(180693)), get(B14_113244, NM(60), SITE(180694)), get(B14_113244, NM(8), SITE(180695)), get(B14_113244, NM(129), SITE(180696))})}; invoke(t273901, NM(2), SITE(180697), t273902, uint32_t(1)); }); });
}
}
for (Walk t273903(({ const Value t273904[] = {i_113238}; call(G.yardLamps_1755, undefined, t273904, uint32_t(1)); })); t273903.next();) { Value e_113245 = t273903.now();
(void)({ const Value t273905 = get(self, NM(4220), SITE(180698)); ({ const Value t273906[] = {listed({get(e_113245, NM(779), SITE(180699)), Value(0.1), Value((30.0 - num(get(e_113245, NM(522), SITE(180700))))), Value(0.12)})}; invoke(t273905, NM(2), SITE(180701), t273906, uint32_t(1)); }); });
}
if (equal(get(i_113238, NM(83), SITE(180702)), TX(54))) {
(void)({ const Value t273907 = get(self, NM(4220), SITE(180703)); ({ const Value t273908[] = {listed({Value(0.0), Value(24.0), Value(34.0), Value(6.6)})}; invoke(t273907, NM(2), SITE(180704), t273908, uint32_t(1)); }); });
} else {
(void)({ const Value t273909 = get(self, NM(4220), SITE(180705)); ({ const Value t273910[] = {listed({get(G.WC_2131, NM(58), SITE(180706)), Value(3.3), add(get(G.WC_2131, NM(522), SITE(180707)), Value(1.6)), Value(1.7)})}; invoke(t273909, NM(2), SITE(180708), t273910, uint32_t(1)); }); });
}
}
}
for (Walk t273911(get(self, NM(4220), SITE(180709))); t273911.next();) { const Value t273912 = listOf(t273911.now()); Value d_113246 = element(t273912, 0.0); Value n3_113247 = element(t273912, 1.0); Value o_113248 = element(t273912, 2.0); Value w_113249 = element(t273912, 3.0);
(void)({ double t273913 = (num(add(get(i_113238, NM(103), SITE(180710)), d_113246)) - num(n3_113247)); f19723(t273913, add(add(get(i_113238, NM(103), SITE(180711)), d_113246), n3_113247), o_113248, w_113249, a2_113235, b_113236, l_113237); });
}
for (Walk t273914(({ const Value t273920 = ({ Value t273916; t273916 = ({ const Value t273918 = get(({ const Value t273917[] = {get(get(self, NM(3870), SITE(180712)), NM(515), SITE(180713))}; call(G.liveOf_2693, undefined, t273917, uint32_t(1)); }), NM(1524), SITE(180714)); if (t273918.none()) goto L273915; const Value t273919 = get(t273918, NM(1195), SITE(180715)); if (t273919.none()) goto L273915; call(t273919, t273918, nullptr, uint32_t(0)); }); L273915: t273916; }); truthy(t273920) ? t273920 : Value(array()); })); t273914.next();) { Value g_113250 = t273914.now();
(void)({ double t273923 = ({ Value t273921 = get(get(g_113250, NM(488), SITE(180716)), NM(7), SITE(180717)); (num(t273921) - num(get(get(g_113250, NM(488), SITE(180718)), NM(60), SITE(180719)))); }); Value t273924 = ({ Value t273922 = get(get(g_113250, NM(488), SITE(180720)), NM(7), SITE(180721)); add(t273922, get(get(g_113250, NM(488), SITE(180722)), NM(60), SITE(180723))); }); Value t273925 = get(get(g_113250, NM(488), SITE(180724)), NM(8), SITE(180725)); f19723(t273923, t273924, t273925, get(get(g_113250, NM(488), SITE(180726)), NM(129), SITE(180727)), a2_113235, b_113236, l_113237); });
}
return l_113237;
}
// watch 167928
Value w19785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113570 = c[0]; 
(void)({ const double t275263 = ({ const double t275262 = ({ const double t275261 = ({ const double t275260 = 0.0; set(self, NM(395), Value(t275260), SITE(182042)); t275260; }); set(self, NM(4233), Value(t275261), SITE(182043)); t275261; }); set(self, NM(256), Value(t275262), SITE(182044)); t275262; }); set(self, NM(1064), Value(t275263), SITE(182045)); t275263; });
Box* at19_113571 = box(null); Box* tap_113572 = box(Value(0.0));
(void)({ const Value t275264 = TX(305); set(get(el2_113570, NM(22), SITE(182046)), NM(4234), t275264, SITE(182047)); t275264; });
Value end2_113573 = Value(function(w19786, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_113571), 0), Value(reinterpret_cast<uint64_t>(tap_113572), 0), self}, 2));
Box* go4_113574 = box(null);
(void)({ const Value t275265 = el2_113570; ({ const Value t275266[] = {TX(5109), Value(function(w19787, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113574), 0), Value(reinterpret_cast<uint64_t>(at19_113571), 0), el2_113570, self}, 2))}; invoke(t275265, NM(2572), SITE(182048), t275266, uint32_t(2)); }); });
(void)({ const Value t275267 = el2_113570; ({ const Value t275268[] = {TX(5110), Value(function(w19788, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113574), 0), Value(reinterpret_cast<uint64_t>(at19_113571), 0), self}, 2))}; invoke(t275267, NM(2572), SITE(182049), t275268, uint32_t(2)); }); });
(void)({ const Value t275269 = el2_113570; ({ const Value t275270[] = {TX(5111), end2_113573}; invoke(t275269, NM(2572), SITE(182050), t275270, uint32_t(2)); }); });
(void)({ const Value t275271 = el2_113570; ({ const Value t275272[] = {TX(5112), end2_113573}; invoke(t275271, NM(2572), SITE(182051), t275272, uint32_t(2)); }); });
return undefined;
}
// inDirt 168099
Value w19808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(515), SITE(182255))) && !!truthy(get(get(({ const Value t275451[] = {get(self, NM(515), SITE(182256))}; call(G.liveOf_2693, undefined, t275451, uint32_t(1)); }), NM(843), SITE(182257)), NM(1931), SITE(182258)))));
}
// function 169369
Value w19929(const Call& c) { (void)c;   const Value b_114184 = c.fn->held_()[0]; Box* i_114197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_114213 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_114216 = c[0]; 
return Value(({ Value t277635 = get(q2_114216, NM(80), SITE(184842)); equal(t277635, element(b_114184, ({ Value t277634 = add(i_114197->v, Value(1.0)); add(t277634, Value((num(k_114213->v) * 2.0))); }))); }));
}
// function 169547
Value w19944(const Call& c) { (void)c;   const Value n3_114324 = c.fn->held_()[0];  Value k_114325 = c[0]; 
return glue({TX(3000), Value(((num(k_114325) * 6.0) + 1.0)), TX(2988), Value((15.0 - (3.4 * num(k_114325)))), TX(14793), Value((6.0 + (3.4 * num(k_114325)))), TX(14794), (less(k_114325, n3_114324, 2) ? TX(6169) : TX(14795)), TX(3002)});
}
// take 171075
Value w20087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114899 = c[0]; Value q2_114900 = c[1]; 
(void)f5541(self, age2_114899, q2_114900);
(void)({ const Value t279605 = get(q2_114900, NM(0), SITE(186643)); set(self, NM(4328), t279605, SITE(186644)); t279605; });
(void)({ const Value t279606 = get(q2_114900, NM(857), SITE(186645)); set(self, NM(4329), t279606, SITE(186646)); t279606; });
(void)({ Value t279608 = get(self, NM(302), SITE(186648)); ({ const Value t279607 = get(q2_114900, NM(38), SITE(186647)); set(t279608, NM(38), t279607, SITE(186649)); t279607; }); });
(void)({ const Value t279609 = get(q2_114900, NM(2027), SITE(186650)); set(self, NM(2027), t279609, SITE(186651)); t279609; });
(void)({ const Value t279610 = get(q2_114900, NM(392), SITE(186652)); set(self, NM(392), t279610, SITE(186653)); t279610; });
(void)({ const Value t279611 = get(q2_114900, NM(2034), SITE(186654)); set(self, NM(2034), t279611, SITE(186655)); t279611; });
return undefined;
}
// function 171120
Value w20091(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114919 = c.fn->held_()[0]; const Value k_114918 = c.fn->held_()[1]; const Value q2_114916 = c.fn->held_()[2];  Value o2_114922 = c[0]; 
(void)({ const Value t279680 = rear2_114919; set(o2_114922, NM(148), t279680, SITE(186752)); t279680; });
(void)({ const Value t279681 = get(f884(k_114918, rear2_114919), NM(85), SITE(186753)); set(o2_114922, NM(85), t279681, SITE(186754)); t279681; });
if (truthy(({ const Value t279682 = G.COLOUR2_5679; ({ const Value t279683[] = {get(q2_114916, NM(193), SITE(186755))}; invoke(t279682, NM(72), SITE(186756), t279683, uint32_t(1)); }); }))) {
(void)({ const Value t279684 = get(q2_114916, NM(193), SITE(186757)); set(o2_114922, NM(193), t279684, SITE(186758)); t279684; });
}
if (truthy(({ const Value t279685 = G.COLOUR2_5679; ({ const Value t279686[] = {get(q2_114916, NM(1150), SITE(186759))}; invoke(t279685, NM(72), SITE(186760), t279686, uint32_t(1)); }); }))) {
(void)({ const Value t279687 = get(q2_114916, NM(1150), SITE(186761)); set(o2_114922, NM(1150), t279687, SITE(186762)); t279687; });
}
(void)({ const Value t279690 = (truthy(({ const Value t279688 = G.COLOUR2_5679; ({ const Value t279689[] = {get(q2_114916, NM(136), SITE(186764))}; invoke(t279688, NM(72), SITE(186765), t279689, uint32_t(1)); }); })) ? get(q2_114916, NM(136), SITE(186763)) : null); set(o2_114922, NM(136), t279690, SITE(186766)); t279690; });
return undefined;
}
// signed 172236
Value w20148(const Call& c) { (void)c;     Value x_115134 = c[0]; 
return Value(equal(get(get(x_115134, NM(473), SITE(187640)), NM(2222), SITE(187641)), TX(630)));
}
// log 172670
Value w20282(const Call& c) { (void)c;     Value x_115253 = c[0]; Value k_115254 = c[1]; 
return (equal(k_115254, TX(3232)) ? TX(15451) : TX(15452));
}
// function 173096
Value w20399(const Call& c) { (void)c;     Value x_115369 = c[0]; 
return get(get(x_115369, NM(116), SITE(187953)), NM(100), SITE(187954));
}
// he 173843
Value w20485(const Call& c) { (void)c;     Value r4_115502 = c[0]; 
return (equal(get(r4_115502, NM(4349), SITE(188085)), TX(250)) ? TX(15944) : TX(15945));
}
// plus 173884
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value v_115514 = c[0]; 
return ({ Value t280744 = (less(v_115514, Value(0.0), 1) ? TX(2974) : TX(2)); add(t280744, ({ const Value t280743[] = {v_115514}; call(G.money_5756, undefined, t280743, uint32_t(1)); })); });
}
// title 174571
Value w20671(const Call& c) { (void)c;      
return TX(16013);
}
// ok 174577
Value w20695(const Call& c) { (void)c;     Value s2_115793 = c[0]; 
return Value(less(get(s2_115793, NM(2121), SITE(188504)), Value(5.0), 3));
}
// function 174758
Value w20723(const Call& c) { (void)c;   const Value l_115838 = c.fn->held_()[0];  Value x_115848 = c[0]; 
return Value(!equal(x_115848, l_115838));
}
// function 176672
Value w20898(const Call& c) { (void)c;     Value m3_116284 = c[0]; 
return ({ const Value t282948 = get(m3_116284, NM(2344), SITE(189902)); !t282948.none() ? t282948 : Value(0.0); });
}
// event 176684
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116296 = c[0]; Value key7_116297 = c[1]; 
Value q2_116298 = f5873(s2_116296, key7_116297);
if (!truthy(q2_116298)) {
return ({ const Value t282965 = G.V4_6021; ({ const Value t282966[] = {s2_116296}; invoke(t282965, NM(2136), SITE(189925), t282966, uint32_t(1)); }); });
}
Value refs_116299 = ({ const Value t282967[] = {s2_116296}; call(G.refsOf_6008, undefined, t282967, uint32_t(1)); }); Value g_116300 = Value(array());
if (truthy(get(q2_116298, NM(1128), SITE(189926)))) {
(void)({ const Value t282968 = g_116300; ({ const Value t282969[] = {made(SHAPE(2857), {get(q2_116298, NM(1128), SITE(189927)), TX(2), listed({({ const Value t282970[] = {glue({TX(16339), ({ const Value t282971[] = {get(q2_116298, NM(1128), SITE(189928))}; call(G.carName_5773, undefined, t282971, uint32_t(1)); })}), listed({TX(16340), key7_116297, TX(3637)}), made(SHAPE(2858), {TX(16341), Value(true)})}; call(G.ch_6013, undefined, t282970, uint32_t(3)); })})})}; invoke(t282968, NM(2), SITE(189929), t282969, uint32_t(1)); }); });
}
if (truthy(get(q2_116298, NM(127), SITE(189930)))) {
{
Value r4_116301 = ({ Value t282972 = G.RIVALS_5820; element(t282972, get(get(q2_116298, NM(127), SITE(189931)), NM(1914), SITE(189932))); }); Value m3_116302 = ({ Value t282973 = get(s2_116296, NM(2181), SITE(189933)); element(t282973, get(get(q2_116298, NM(127), SITE(189934)), NM(1914), SITE(189935))); }); double k_116303 = num(element(({ const Value t282974 = key7_116297; ({ const Value t282975[] = {TX(115)}; invoke(t282974, NM(20), SITE(189936), t282975, uint32_t(1)); }); }), 1.0));
(void)({ const Value t282976 = g_116300; ({ const Value t282977[] = {made(SHAPE(2859), {get(r4_116301, NM(126), SITE(189937)), glue({get(r4_116301, NM(126), SITE(189938)), TX(2835), ({ const Value t282978[] = {get(r4_116301, NM(532), SITE(189939))}; call(G.carName_5773, undefined, t282978, uint32_t(1)); })}), glue({get(r4_116301, NM(49), SITE(189940)), TX(16342), ({ const Value t282979[] = {r4_116301}; call(G.his_5829, undefined, t282979, uint32_t(1)); }), TX(67), ({ const Value t282980[] = {get(r4_116301, NM(532), SITE(189941))}; call(G.ride5_5782, undefined, t282980, uint32_t(1)); }), TX(16197), ({ const Value t282981[] = {get(get(q2_116298, NM(127), SITE(189942)), NM(2338), SITE(189943))}; call(G.sec5_5758, undefined, t282981, uint32_t(1)); }), TX(16343), (truthy(get(m3_116302, NM(446), SITE(189953))) ? glue({TX(16344), ({ const Value t282982[] = {(({ Value t282988 = get(m3_116302, NM(446), SITE(189950)); less(t282988, Value((num(element(get(({ Value t282987 = G.T5_5772; element(t282987, get(r4_116301, NM(532), SITE(189951))); }), NM(2022), SITE(189952)), 0.0)) * 1.3)), 1); }) ? Value(({ double t282986 = ({ Value t282984 = get(m3_116302, NM(446), SITE(189944)); (num(t282984) * num(element(get(({ Value t282983 = G.T5_5772; element(t282983, get(r4_116301, NM(532), SITE(189945))); }), NM(2022), SITE(189946)), 0.0))); }); (t282986 / num(element(get(({ Value t282985 = G.T5_5772; element(t282985, get(r4_116301, NM(532), SITE(189947))); }), NM(2022), SITE(189948)), 2.0))); })) : get(m3_116302, NM(446), SITE(189949)))}; call(G.sec5_5758, undefined, t282982, uint32_t(1)); }), TX(2884)}) : TX(2)), TX(67), (truthy(({ Value t282989 = get(m3_116302, NM(4), SITE(189957)); add(t282989, get(m3_116302, NM(117), SITE(189958))); })) ? glue({TX(14375), get(m3_116302, NM(117), SITE(189954)), TX(2835), (equal(get(r4_116301, NM(4349), SITE(189955)), TX(250)) ? TX(15944) : TX(15945)), TX(67), get(m3_116302, NM(4), SITE(189956)), TX(2884)}) : TX(16345)), (truthy(get(m3_116302, NM(2300), SITE(189962))) ? add(({ Value t282995 = add(add(TX(67), ({ const Value t282990[] = {({ const Value t282991[] = {r4_116301}; call(G.he_5828, undefined, t282991, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282990, uint32_t(1)); })), TX(16346)); add(t282995, ({ const Value t282992[] = {Value(({ Value t282994 = element(get(({ Value t282993 = G.T5_5772; element(t282993, get(r4_116301, NM(532), SITE(189959))); }), NM(2022), SITE(189960)), 0.0); (num(t282994) * num(get(r4_116301, NM(442), SITE(189961)))); }))}; call(G.sec5_5758, undefined, t282992, uint32_t(1)); })); }), TX(2884)) : TX(2)), (truthy(get(get(q2_116298, NM(127), SITE(189965)), NM(1291), SITE(189966))) ? add(add(TX(16347), get(get(q2_116298, NM(127), SITE(189963)), NM(1291), SITE(189964))), TX(16348)) : TX(2))}), get(r4_116301, NM(532), SITE(189967)), ({ Arr* t282996 = array(3); t282996->push(({ const Value t282997[] = {TX(16349), listed({TX(14854), Value(k_116303), TX(3027)}), made(SHAPE(860), {TX(16350), (less(get(get(q2_116298, NM(127), SITE(189968)), NM(2193), SITE(189969)), Value(2.0), 3) ? TX(16351) : TX(2))})}; call(G.ch_6013, undefined, t282997, uint32_t(3)); })); spread(t282996, (truthy(get(get(q2_116298, NM(127), SITE(189975)), NM(1042), SITE(189976))) ? Value(array()) : listed({({ const Value t282998[] = {TX(16352), listed({TX(14854), Value(k_116303), TX(16353)}), made(SHAPE(945), {(less(get(get(q2_116298, NM(127), SITE(189973)), NM(2193), SITE(189974)), Value(2.0), 3) ? TX(16351) : (({ double t282999 = (num(get(get(q2_116298, NM(127), SITE(189970)), NM(2319), SITE(189971))) * 2.0); less(Value(t282999), get(m3_116302, NM(2248), SITE(189972)), 1); }) ? TX(16220) : TX(2)))})}; call(G.ch_6013, undefined, t282998, uint32_t(3)); })}))); t282996->push(({ const Value t283000[] = {TX(16354), listed({TX(3059), Value(k_116303)})}; call(G.ch_6013, undefined, t283000, uint32_t(2)); })); Value{t282996}; })})}; invoke(t282976, NM(2), SITE(189977), t282977, uint32_t(1)); }); });
}
}
for (Walk t283001((truthy(get(q2_116298, NM(1128), SITE(189978))) ? Value(array()) : refs_116299)); t283001.next();) { Value ref_116304 = t283001.now();
{
Value m3_116305 = f5881(s2_116296, key7_116297, ref_116304);
if (truthy(({ const bool t283004 = !truthy(get(m3_116305, NM(1146), SITE(189979))); t283004 ? Value(t283004) : ({ const Value t283002 = regex(TX(16355), ""); ({ const Value t283003[] = {get(m3_116305, NM(442), SITE(189980))}; invoke(t283002, NM(72), SITE(189981), t283003, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_116306 = get(m3_116305, NM(1146), SITE(189982)); bool own__116307 = (!truthy(get(c2_116306, NM(2182), SITE(189983))) && !truthy(get(m3_116305, NM(2009), SITE(189984)))); Value txt_116308 = glue({(truthy(get(m3_116305, NM(2009), SITE(189990))) ? glue({get(({ Value t283005 = G.RIVALS_5820; element(t283005, get(get(m3_116305, NM(2009), SITE(189985)), NM(1914), SITE(189986))); }), NM(126), SITE(189987)), TX(16356), ({ const Value t283006[] = {get(get(m3_116305, NM(2009), SITE(189988)), NM(2286), SITE(189989))}; call(G.money_5756, undefined, t283006, uint32_t(1)); }), TX(16357)}) : TX(2)), (equal(get(q2_116298, NM(83), SITE(189992)), TX(3552)) ? ({ const Value t283007[] = {s2_116296, c2_116306, get(q2_116298, NM(1458), SITE(189991))}; call(G.hopeOf_6006, undefined, t283007, uint32_t(3)); }) : TX(2)), TX(16358), ({ const Value t283008[] = {({ const Value t283009[] = {c2_116306, get(q2_116298, NM(1458), SITE(189993)), get(q2_116298, NM(611), SITE(189994))}; call(G.expected_5864, undefined, t283009, uint32_t(3)); })}; call(G.sec5_5758, undefined, t283008, uint32_t(1)); }), TX(2838), ({ Value t283011 = made(SHAPE(2860), {TX(2), TX(16359), TX(16360), TX(16361)}); element(t283011, ({ const Value t283010[] = {c2_116306, get(q2_116298, NM(1458), SITE(189995)), get(q2_116298, NM(611), SITE(189996))}; call(G.basis_5866, undefined, t283010, uint32_t(3)); })); }), TX(16362), ({ const Value t283012[] = {get(c2_116306, NM(2001), SITE(189997))}; call(G.cond_6012, undefined, t283012, uint32_t(1)); }), TX(2835), ({ const Value t283014 = ({ const Value t283013[] = {get(c2_116306, NM(532), SITE(189998)), get(get(c2_116306, NM(1845), SITE(189999)), NM(83), SITE(190000))}; call(G.tyreName_5787, undefined, t283013, uint32_t(2)); }); invoke(t283014, NM(2208), SITE(190001), nullptr, uint32_t(0)); }), TX(16363), Value(Jround(num(get(get(c2_116306, NM(1845), SITE(190002)), NM(12), SITE(190003))))), TX(16364), (truthy(({ const Value t283016 = get(q2_116298, NM(127), SITE(190008)); !truthy(t283016) ? t283016 : get(get(q2_116298, NM(127), SITE(190009)), NM(1148), SITE(190010)); })) ? glue({TX(67), (less(get(get(q2_116298, NM(127), SITE(190004)), NM(1148), SITE(190005)), Value(0.0), 1) ? TX(16365) : TX(16366)), TX(67), ({ const Value t283015[] = {Value(std::fabs(num(get(get(q2_116298, NM(127), SITE(190006)), NM(1148), SITE(190007)))))}; call(G.sec5_5758, undefined, t283015, uint32_t(1)); }), TX(2940)}) : TX(2))}); Value ch__116309 = Value(array());
Value fee_116310 = (truthy(get(m3_116305, NM(2009), SITE(190012))) ? Value(0.0) : get(m3_116305, NM(2344), SITE(190011))); Value r4_116311 = Value(toStr(ref_116304));
if (!truthy(get(m3_116305, NM(2345), SITE(190013)))) {
(void)({ const Value t283017 = ch__116309; ({ const Value t283018[] = {({ const Value t283019[] = {(truthy(({ const bool t283020 = equal(get(q2_116298, NM(502), SITE(190014)), TX(3237)); !t283020 ? Value(t283020) : get(q2_116298, NM(127), SITE(190015)); })) ? TX(16367) : TX(3329)), listed({TX(16340), key7_116297, r4_116311}), made(SHAPE(2861), {fee_116310, get(m3_116305, NM(442), SITE(190016)), Value((equal(get(q2_116298, NM(502), SITE(190017)), TX(3237)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_116298, NM(127), SITE(190023))) ? (truthy(get(get(q2_116298, NM(127), SITE(190020)), NM(1042), SITE(190021))) ? TX(16368) : glue({TX(16369), ({ const Value t283021[] = {get(get(q2_116298, NM(127), SITE(190018)), NM(2319), SITE(190019))}; call(G.money_5756, undefined, t283021, uint32_t(1)); }), TX(2884)})) : ({ const Value t283022[] = {get(m3_116305, NM(815), SITE(190022))}; call(G.partsText_5977, undefined, t283022, uint32_t(1)); }))})}; call(G.ch_6013, undefined, t283019, uint32_t(3)); })}; invoke(t283017, NM(2), SITE(190024), t283018, uint32_t(1)); }); });
}
if ((((own__116307 && !truthy(get(q2_116298, NM(127), SITE(190025)))) && !equal(get(q2_116298, NM(83), SITE(190026)), TX(3554))) && !truthy(({ const Value t283023 = regex(TX(16370), ""); ({ const Value t283024[] = {get(m3_116305, NM(442), SITE(190027))}; invoke(t283023, NM(72), SITE(190028), t283024, uint32_t(1)); }); })))) {
(void)({ const Value t283025 = ch__116309; ({ const Value t283026[] = {({ const Value t283027[] = {TX(16371), listed({TX(16340), key7_116297, r4_116311, Value(1.0)}), made(SHAPE(2862), {add(fee_116310, ({ const Value t283028[] = {s2_116296, c2_116306}; call(G.premiumOf_5968, undefined, t283028, uint32_t(2)); })), get(m3_116305, NM(2345), SITE(190029)), ({ const Value t283031 = get(m3_116305, NM(442), SITE(190030)); truthy(t283031) ? t283031 : (({ Value t283030 = get(s2_116296, NM(2288), SITE(190031)); less(t283030, ({ const Value t283029[] = {s2_116296}; call(G.stamp2_5870, undefined, t283029, uint32_t(1)); }), 1); }) ? TX(3635) : TX(2)); }), glue({({ const Value t283032[] = {({ Arr* t283033 = array(2); spread(t283033, get(m3_116305, NM(815), SITE(190032))); t283033->push(listed({TX(16372), ({ const Value t283034[] = {s2_116296, c2_116306}; call(G.premiumOf_5968, undefined, t283034, uint32_t(2)); })})); Value{t283033}; })}; call(G.partsText_5977, undefined, t283032, uint32_t(1)); }), TX(3039), (truthy(get(m3_116305, NM(2345), SITE(190033))) ? TX(16373) : TX(2)), TX(16374), ({ const Value t283035[] = {({ const Value t283036[] = {s2_116296, c2_116306}; call(G.riskOf_5969, undefined, t283036, uint32_t(2)); })}; call(G.money_5756, undefined, t283035, uint32_t(1)); }), TX(16375)})})}; call(G.ch_6013, undefined, t283027, uint32_t(3)); })}; invoke(t283025, NM(2), SITE(190034), t283026, uint32_t(1)); }); });
}
for (Walk t283037((truthy(({ const Value t283038 = regex(TX(3969), ""); ({ const Value t283039[] = {get(m3_116305, NM(442), SITE(190036))}; invoke(t283038, NM(72), SITE(190037), t283039, uint32_t(1)); }); })) ? get(m3_116305, NM(2123), SITE(190035)) : Value(array()))); t283037.next();) { Value k_116312 = t283037.now();
(void)({ const Value t283040 = ch__116309; ({ const Value t283041[] = {({ const Value t283042[] = {get(element(G.GEAR_5872, k_116312), NM(91), SITE(190038)), listed({TX(2785), k_116312, get(c2_116306, NM(80), SITE(190039))}), made(SHAPE(2863), {get(element(G.GEAR_5872, k_116312), NM(718), SITE(190040)), ({ const Value t283043 = get(element(G.GEAR_5872, k_116312), NM(2188), SITE(190041)); truthy(t283043) ? t283043 : Value(0.0); }), glue({TX(16376), get(element(G.GEAR_5872, k_116312), NM(2307), SITE(190042)), TX(2884)})})}; call(G.ch_6013, undefined, t283042, uint32_t(3)); })}; invoke(t283040, NM(2), SITE(190043), t283041, uint32_t(1)); }); });
}
(void)({ const Value t283044 = g_116300; ({ const Value t283045[] = {made(SHAPE(2864), {get(c2_116306, NM(532), SITE(190044)), ({ const Value t283046[] = {c2_116306}; call(G.coatOf2_5846, undefined, t283046, uint32_t(1)); }), get(c2_116306, NM(80), SITE(190045)), (truthy(get(m3_116305, NM(442), SITE(190047))) ? Value((-1.0)) : (truthy(get(m3_116305, NM(2009), SITE(190046))) ? Value(0.0) : ({ const Value t283047[] = {c2_116306, q2_116298}; call(G.suits3_6007, undefined, t283047, uint32_t(2)); }))), (truthy(get(m3_116305, NM(2009), SITE(190055))) ? glue({get(({ Value t283048 = G.RIVALS_5820; element(t283048, get(get(m3_116305, NM(2009), SITE(190048)), NM(1914), SITE(190049))); }), NM(126), SITE(190050)), TX(3410), ({ const Value t283049[] = {get(c2_116306, NM(532), SITE(190051))}; call(G.carName_5773, undefined, t283049, uint32_t(1)); })}) : (truthy(get(c2_116306, NM(2182), SITE(190054))) ? glue({({ const Value t283050[] = {get(c2_116306, NM(532), SITE(190052))}; call(G.carName_5773, undefined, t283050, uint32_t(1)); }), TX(16377)}) : ({ const Value t283051[] = {get(c2_116306, NM(532), SITE(190053))}; call(G.ours2_5776, undefined, t283051, uint32_t(1)); }))), add(txt_116308, (truthy(({ const Value t283052[] = {s2_116296, q2_116298, c2_116306}; call(G.isThere_5975, undefined, t283052, uint32_t(3)); })) ? TX(16378) : TX(2))), ch__116309})}; invoke(t283044, NM(2), SITE(190056), t283045, uint32_t(1)); }); });
}
}
(void)({ const Value t283053 = g_116300; ({ const Value t283054[] = {Value(function(w20909, "", 2, {}, 2))}; invoke(t283053, NM(78), SITE(190057), t283054, uint32_t(1)); }); });
if (truthy(get(q2_116298, NM(1580), SITE(190058)))) {
{
for (Walk t283055(get(s2_116296, NM(1516), SITE(190059))); t283055.next();) { Value c2_116315 = t283055.now();
if (truthy(({ const Value t283060 = ({ const Value t283058 = ({ const Value t283056[] = {get(c2_116315, NM(532), SITE(190060))}; call(G.roadable_5843, undefined, t283056, uint32_t(1)); }); !truthy(t283058) ? t283058 : ({ const Value t283057[] = {s2_116296, c2_116315}; call(G.ready6_5868, undefined, t283057, uint32_t(2)); }); }); !truthy(t283060) ? t283060 : Value(!truthy(({ const Value t283059[] = {s2_116296, q2_116298, c2_116315}; call(G.isThere_5975, undefined, t283059, uint32_t(3)); }))); }))) {
(void)({ Value t283062; t283062 = ({ const Value t283066 = ({ const Value t283065 = ({ const Value t283063 = g_116300; ({ const Value t283064[] = {Value(function(w20910, "", 1, {c2_116315}, 2))}; invoke(t283063, NM(208), SITE(190061), t283064, uint32_t(1)); }); }); if (t283065.none()) goto L283061; get(t283065, NM(2183), SITE(190062)); }); ({ const Value t283067[] = {made(SHAPE(2865), {TX(16379), get(c2_116315, NM(80), SITE(190063)), get(q2_116298, NM(1580), SITE(190064)), Value(1.0), glue({({ const Value t283068[] = {Value((num(get(q2_116298, NM(1628), SITE(190065))) * 2.0))}; call(G.kms_6011, undefined, t283068, uint32_t(1)); }), TX(16380), ({ const Value t283069[] = {({ const Value t283070[] = {s2_116296, c2_116315, Value((num(get(q2_116298, NM(1628), SITE(190066))) * 2.0)), get(q2_116298, NM(1580), SITE(190067))}; call(G.fuelBill_5910, undefined, t283070, uint32_t(4)); })}; call(G.money_5756, undefined, t283069, uint32_t(1)); }), TX(16381), ({ const Value t283071[] = {Value(6.0)}; call(G.kms_6011, undefined, t283071, uint32_t(1)); }), TX(16382)}), (truthy(get(s2_116296, NM(2188), SITE(190068))) ? TX(2) : TX(3200))})}; invoke(t283066, NM(2), SITE(190069), t283067, uint32_t(1)); }); }); L283061: t283062; });
}
}
}
}
if ((!truthy(lengthOf(g_116300, SITE(190070))) || (!truthy(lengthOf(refs_116299, SITE(190071))) && !truthy(get(q2_116298, NM(1128), SITE(190072)))))) {
(void)({ const Value t283072 = g_116300; ({ const Value t283073[] = {made(SHAPE(850), {TX(16383), TX(16384), listed({({ const Value t283074[] = {TX(16385), listed({TX(3946)})}; call(G.go_6014, undefined, t283074, uint32_t(2)); }), ({ const Value t283075[] = {TX(16386), listed({TX(3946)})}; call(G.go_6014, undefined, t283075, uint32_t(2)); })})})}; invoke(t283072, NM(2), SITE(190073), t283073, uint32_t(1)); }); });
}
return made(SHAPE(2866), {TX(3933), get(q2_116298, NM(91), SITE(190074)), get(q2_116298, NM(502), SITE(190075)), ({ const Value t283077 = glue({get(q2_116298, NM(39), SITE(190076)), TX(67), ({ const Value t283076[] = {q2_116298, s2_116296}; call(G.paid_6018, undefined, t283076, uint32_t(2)); })}); invoke(t283077, NM(328), SITE(190077), nullptr, uint32_t(0)); }), listed({listed({TX(16387), (truthy(get(q2_116298, NM(2249), SITE(190079))) ? ({ const Value t283078[] = {get(q2_116298, NM(2249), SITE(190078))}; call(G.money_5756, undefined, t283078, uint32_t(1)); }) : TX(305))}), listed({TX(3965), ({ const Value t283079[] = {get(s2_116296, NM(2121), SITE(190080))}; call(G.money_5756, undefined, t283079, uint32_t(1)); })})}), g_116300});
}
// function 176756
Value w20935(const Call& c) { (void)c;   const Value p_116369 = c.fn->held_()[0];  const Value t283443 = listOf(c[0]); Value k_116372 = element(t283443, 0.0); Value n3_116373 = element(t283443, 1.0); 
return listed({n3_116373, ({ const Value t283444 = get(p_116369, NM(2138), SITE(190395)); ({ const Value t283445[] = {k_116372}; invoke(t283444, NM(443), SITE(190396), t283445, uint32_t(1)); }); })});
}
// function 176767
Value w20953(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116410 = c[0]; 
return ({ const Value t283785[] = {get(element(G.GEAR_5872, k2_116410), NM(91), SITE(190694)), listed({TX(2785), k2_116410}), made(SHAPE(2863), {get(element(G.GEAR_5872, k2_116410), NM(718), SITE(190695)), ({ const Value t283786 = get(element(G.GEAR_5872, k2_116410), NM(2188), SITE(190696)); truthy(t283786) ? t283786 : Value(0.0); }), glue({TX(16376), get(element(G.GEAR_5872, k2_116410), NM(2307), SITE(190697)), TX(2884)})})}; call(G.ch_6013, undefined, t283785, uint32_t(3)); });
}
// diary 176858
Value w21024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116525 = c[0]; 
Value k_116526 = ({ const Value t284152 = G.TALE_6025; ({ const Value t284153[] = {s2_116525}; invoke(t284152, NM(833), SITE(191117), t284153, uint32_t(1)); }); }); Value t_116527 = ({ const Value t284157 = ({ Value t284155; t284155 = ({ const Value t284156 = get(s2_116525, NM(2212), SITE(191118)); if (t284156.none()) goto L284154; get(t284156, NM(1485), SITE(191119)); }); L284154: t284155; }); truthy(t284157) ? t284157 : Value(array()); });
return made(SHAPE(2912), {TX(3932), TX(3967), TX(2), G.SCREENS_6016, get(s2_116525, NM(2293), SITE(191120)), ({ Arr* t284158 = array(2); spread(t284158, (truthy(lengthOf(k_116526, SITE(191122))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16729), Value(toStr(lengthOf(k_116526, SITE(191121)))), k_116526, Value(array())})}) : Value(array()))); spread(t284158, (truthy(lengthOf(t_116527, SITE(191125))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16730), Value(toStr(lengthOf(t_116527, SITE(191123)))), ({ const Value t284159 = t_116527; ({ const Value t284160[] = {Value(function(w21025, "", 1, {}, 2))}; invoke(t284159, NM(16), SITE(191124), t284160, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t284158}; })});
}
// function 177303
Value w21112(const Call& c) { (void)c;   const Value S44_116756 = c.fn->held_()[0]; const Value broke_116754 = c.fn->held_()[1];   
return ({ const Value t284832 = ({ Value t284830; t284830 = ({ const Value t284831 = get(S44_116756, NM(654), SITE(192012)); if (t284831.none()) goto L284829; get(t284831, NM(2194), SITE(192013)); }); L284829: t284830; }); !truthy(t284832) ? t284832 : call(broke_116754, undefined, nullptr, uint32_t(0)); });
}
// tugs 178485
Value w21233(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117054 = c[0]; Value b_117055 = c[1]; 
Value l_117056 = Value(array());
{ double q2_117057 = (M_PI / 14.0);
for (; ({ double t285563 = q2_117057; (t285563 < (num(b_117055) - 0.3)); }); (void)(q2_117057 = ({ double t285561 = q2_117057; (t285561 + (G.TAU29_2421 / 7.0)); }))) {
if (less(Value(q2_117057), a2_117054, 3)) {
(void)({ const Value t285564 = l_117056; ({ const Value t285565[] = {Value(q2_117057)}; invoke(t285564, NM(2), SITE(192748), t285565, uint32_t(1)); }); });
}
} }
return l_117056;
}
// at 178527
Value w21244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117079 = c[0]; 
Value m3_117080 = ({ Value t285607 = get(self, NM(425), SITE(192794)); Value t285608 = get(self, NM(152), SITE(192795)); f6117(t_117079, t285607, t285608, get(get(self, NM(171), SITE(192796)), NM(456), SITE(192797))); });
if (truthy(get(m3_117080, NM(1144), SITE(192798)))) {
return null;
}
if (truthy(({ const Value t285610 = get(m3_117080, NM(84), SITE(192799)); !truthy(t285610) ? t285610 : Value(({ Value t285609 = get(m3_117080, NM(784), SITE(192800)); !equal(t285609, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t285611 = 1.0; set(m3_117080, NM(400), Value(t285611), SITE(192801)); t285611; });
}
return m3_117080;
}
// longest 178534
Value w21245(const Call& c) { (void)c;     Value w_117081 = restArgs(c, 0); 
return ({ const Value t285612 = global(NM(14), SITE(192802)); ({ Arr* t285613 = array(1); spread(t285613, ({ const Value t285614 = w_117081; ({ const Value t285615[] = {Value(function(w21246, "", 1, {}, 2))}; invoke(t285614, NM(16), SITE(192803), t285615, uint32_t(1)); }); })); const Value t285613r = invoke(t285612, NM(130), SITE(192804), t285613->a, uint32_t(t285613->n)); keep(t285613); t285613r; }); });
}
// function 179346
Value w21354(const Call& c) { (void)c;   const Value c2_117295 = c.fn->held_()[0];  Value p_117297 = c[0]; 
(void)({ const Value t286195 = p_117297; ({ const Value t286196[] = {Value(0.02), Value(0.0), Value(function(w21355, "", 1, {}, 2))}; invoke(t286195, NM(638), SITE(193157), t286196, uint32_t(3)); }); });
{ double n3_117299 = 0.0;
for (; (n3_117299 < 3.0); (n3_117299 = (n3_117299 + 1.0))) {
{
Value f3_117300 = ({ Value t286198 = get(c2_117295, NM(174), SITE(193158)); f379(t286198, 0.3, n3_117299, Value(3.0), undefined); });
(void)({ const Value t286199 = p_117297; ({ const Value t286200[] = {Value((0.02 + (0.02 * std::sin(({ double t286201 = (num(get(c2_117295, NM(174), SITE(193159))) * 1.6); (t286201 + (n3_117299 * 2.0)); }))))), Value((0.11 + (num(f3_117300) * 0.3))), Value((0.025 + (num(f3_117300) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_117300) * M_PI))))}; invoke(t286199, NM(470), SITE(193160), t286200, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179347
Value w21355(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117298 = c[0]; 
return ({ const Value t286202[] = {p2_117298, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286202, uint32_t(2)); });
}
// hex13 179814
Value w21492(const Call& c) { (void)c;     Value h4_117539 = c[0]; 
return ({ const Value t286779 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t286780[] = {Value(function(w21493, "", 1, {h4_117539}, 2))}; invoke(t286779, NM(16), SITE(193605), t286780, uint32_t(1)); }); });
}
// function 180186
Value w21502(const Call& c) { (void)c;     Value c2_117562 = c[0]; 
return ({ const Value t286840 = c2_117562; ({ const Value t286841[] = {TX(4396), Value(function(w21503, "", 1, {c2_117562}, 2))}; invoke(t286840, NM(2445), SITE(193666), t286841, uint32_t(2)); }); });
}
// mowed 180552
Value w21562(const Call& c) { (void)c;     Value p_117728 = c[0]; Value t_117729 = c[1]; Value run9_117730 = c[2]; 
(void)({ const Value t287382 = p_117728; ({ const Value t287383[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t287382, NM(239), SITE(194053), t287383, uint32_t(3)); }); });
double j_117731 = (truthy(run9_117730) ? (std::sin((num(t_117729) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t287384 = p_117728; ({ const Value t287385[] = {Value(0.0), Value(j_117731), Value(function(w21563, "", 1, {}, 2))}; invoke(t287384, NM(638), SITE(194054), t287385, uint32_t(3)); }); });
return undefined;
}
// function 180921
Value w21574(const Call& c) { (void)c;     const Value t287481 = listOf(c[0]); Value k_117767 = element(t287481, 0.0); const Value t287482 = listOf(element(t287481, 1.0)); Value l_117768 = element(t287482, 0.0); Value f3_117769 = element(t287482, 1.0); 
return listed({add(TX(17089), k_117767), listed({l_117768, Value(function(w21575, "", 1, {f3_117769}, 2))})});
}
// function 181258
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117954 = c[0]; 
const Value t288017 = c2_117954; needObject(t288017); Value P15_117955 = get(t288017, NM(892), SITE(194534)); double x_117956 = (num(get(P15_117955, NM(690), SITE(194535))) - 0.82); Value g_117957 = ({ const Value t288018[] = {TX(4645), ({ const Value t288019[] = {P15_117955}; call(G.door3_6233, undefined, t288019, uint32_t(1)); })}; construct(G.Way2_6083, t288018, uint32_t(2)); }); Value h4_117958 = ({ const Value t288020[] = {TX(3155), get(P15_117955, NM(690), SITE(194536))}; construct(G.Way2_6083, t288020, uint32_t(2)); });
(void)({ const Value t288023 = ({ const Value t288021 = g_117957; ({ const Value t288022[] = {Value(x_117956), Value(0.8)}; invoke(t288021, NM(1136), SITE(194537), t288022, uint32_t(2)); }); }); ({ const Value t288024[] = {Value(1.0)}; invoke(t288023, NM(169), SITE(194538), t288024, uint32_t(1)); }); });
Value t0_117959 = get(g_117957, NM(174), SITE(194539));
(void)({ const Value t288032 = ({ const Value t288029 = ({ const Value t288027 = ({ const Value t288025 = g_117957; ({ const Value t288026[] = {TX(1400), Value(3.2)}; invoke(t288025, NM(1140), SITE(194540), t288026, uint32_t(2)); }); }); ({ const Value t288028[] = {TX(635), Value(2.6)}; invoke(t288027, NM(1140), SITE(194541), t288028, uint32_t(2)); }); }); ({ const Value t288030[] = {({ const Value t288031[] = {P15_117955}; call(G.door3_6233, undefined, t288031, uint32_t(1)); }), Value(0.9)}; invoke(t288029, NM(1136), SITE(194542), t288030, uint32_t(2)); }); }); ({ const Value t288033[] = {Value(1.0)}; invoke(t288032, NM(101), SITE(194543), t288033, uint32_t(1)); }); });
(void)({ const Value t288044 = ({ const Value t288042 = ({ const Value t288040 = ({ const Value t288038 = ({ const Value t288036 = ({ const Value t288034 = h4_117958; ({ const Value t288035[] = {Value(1.0)}; invoke(t288034, NM(169), SITE(194544), t288035, uint32_t(1)); }); }); ({ const Value t288037[] = {TX(4670), add(t0_117959, Value(0.4))}; invoke(t288036, NM(1140), SITE(194545), t288037, uint32_t(2)); }); }); ({ const Value t288039[] = {Value((-1.0))}; invoke(t288038, NM(169), SITE(194546), t288039, uint32_t(1)); }); }); ({ const Value t288041[] = {TX(1386), Value(1.2)}; invoke(t288040, NM(1140), SITE(194547), t288041, uint32_t(2)); }); }); ({ const Value t288043[] = {TX(509), Value(3.0)}; invoke(t288042, NM(1140), SITE(194548), t288043, uint32_t(2)); }); }); invoke(t288044, NM(101), SITE(194549), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t288045[] = {g_117957, h4_117958}; call(G.longest_6084, undefined, t288045, uint32_t(2)); }), listed({listed({add(t0_117959, Value(1.0)), TX(4645), (truthy(Jmod(num(get(c2_117954, NM(126), SITE(194550))), 2.0)) ? TX(17125) : TX(17126))})}), Value(array()), Value(function(w21652, "at", 1, {h4_117958, g_117957}, 2))});
}
// kin4 181303
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value d_117983 = c[0]; 
return Value(equal(get(({ Value t288082 = G.DOOMED_131; element(t288082, get(d_117983, NM(152), SITE(194574))); }), NM(1633), SITE(194575)), TX(3071)));
}
// lean5 182700
Value w21810(const Call& c) { (void)c;     Value G23_118388 = c[0]; 
return (equal(get(G23_118388, NM(83), SITE(195146)), TX(776)) ? add(get(G23_118388, NM(2149), SITE(195137)), Value(0.5)) : Value((truthy(({ const Value t289061 = get(G23_118388, NM(148), SITE(195143)); !truthy(t289061) ? t289061 : ({ const Value t289060 = get(G23_118388, NM(1934), SITE(195144)); truthy(t289060) ? t289060 : Value(less(get(G23_118388, NM(2149), SITE(195145)), Value(0.4), 1)); }); })) ? (num(get(G23_118388, NM(394), SITE(195138))) - 0.2) : (truthy(get(G23_118388, NM(148), SITE(195142))) ? (num(get(G23_118388, NM(2149), SITE(195139))) - 0.55) : ({ double t289059 = (num(get(G23_118388, NM(166), SITE(195140))) - 0.15); Jmin(t289059, num(add(get(G23_118388, NM(2149), SITE(195141)), Value(0.62)))); })))));
}
// at 183425
Value w21869(const Call& c) { (void)c;   const Value w_118527 = c.fn->held_()[0]; const Value c2_118526 = c.fn->held_()[1];  Value t_118528 = c[0]; 
Value m3_118529 = ({ const Value t289318 = w_118527; ({ const Value t289319[] = {t_118528}; invoke(t289318, NM(81), SITE(195336), t289319, uint32_t(1)); }); });
if (less(t_118528, Value(7.0), 0)) {
(void)({ Value t289321 = get(m3_118529, NM(892), SITE(195337)); ({ const double t289320 = (0.55 + (0.2 * std::sin((num(t_118528) * 1.6)))); set(t289321, NM(865), Value(t289320), SITE(195338)); t289320; }); });
}
return made(SHAPE(2994), {m3_118529, made(SHAPE(2995), {Value(less(t_118528, Value(6.6), 1))}), (less(t_118528, Value(6.6), 0) ? listed({add(get(get(c2_118526, NM(892), SITE(195339)), NM(690), SITE(195340)), Value(0.2)), Value(1.75)}) : null)});
}
// function 183613
Value w21925(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118699 = c.fn->held_()[0]; const double a2_118693 = num(c.fn->held_()[1]);  Value p_118700 = c[0]; 
bool low9_118701 = (equal(get(m3_118699, NM(361), SITE(195710)), TX(1239)) && ({ Value t289772 = get(m3_118699, NM(784), SITE(195711)); equal(t289772, ({ 0.0; undefined; })); })); Value hx7_118702 = ({ Value t289774 = get(m3_118699, NM(7), SITE(195712)); add(t289774, Value(((low9_118701 ? 0.3 : 0.02) * num(({ const Value t289773 = get(m3_118699, NM(370), SITE(195713)); truthy(t289773) ? t289773 : Value(1.0); }))))); }); double hy2_118703 = (low9_118701 ? 0.4 : 0.82);
(void)({ const Value t289775 = p_118700; ({ const Value t289776[] = {listed({listed({Value((a2_118693 + 0.02)), Value(0.34)}), listed({({ const Value t289777[] = {Value(a2_118693), hx7_118702, Value(0.5)}; call(G.mix27_6324, undefined, t289777, uint32_t(3)); }), Value(({ Value t289779 = ({ const Value t289778[] = {Value(0.34), Value(hy2_118703), Value(0.5)}; call(G.mix27_6324, undefined, t289778, uint32_t(3)); }); (num(t289779) - Jmin(0.05, ((num(hx7_118702) - a2_118693) * 0.02))); }))}), listed({hx7_118702, Value(hy2_118703)})}), TX(4221), Value(0.018)}; invoke(t289775, NM(117), SITE(195714), t289776, uint32_t(3)); }); });
(void)({ const Value t289780 = p_118700; ({ const Value t289781[] = {Value((num(hx7_118702) - 0.035)), Value((hy2_118703 - 0.03)), Value(0.07), Value(0.065), TX(2784), Value(1.0), Value(0.01)}; invoke(t289780, NM(61), SITE(195715), t289781, uint32_t(7)); }); });
(void)({ const Value t289782 = p_118700; ({ const Value t289783[] = {Value((a2_118693 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2784)}; invoke(t289782, NM(61), SITE(195716), t289783, uint32_t(5)); }); });
return undefined;
}
// at 183672
Value w21943(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118747 = c.fn->held_()[0]; const double x_118746 = num(c.fn->held_()[1]); const Value t0_118749 = c.fn->held_()[2];  Value t_118753 = c[0]; 
Value m3_118754 = ({ const Value t289884 = k_118747; ({ const Value t289885[] = {t_118753}; invoke(t289884, NM(81), SITE(195802), t289885, uint32_t(1)); }); });
if (equal(({ Value t289887; t289887 = ({ const Value t289888 = m3_118754; if (t289888.none()) goto L289886; get(t289888, NM(361), SITE(195803)); }); L289886: t289887; }), TX(4392))) {
(void)f6118(m3_118754, Value((x_118746 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t289890 = ((num(t_118753) - num(t0_118749)) - 0.1); (t289890 / (num(G.TAU79_6326) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t289889[] = {t_118753, add(t0_118749, Value(0.1))}; call(G.swing2_6077, undefined, t289889, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1186), {listed({m3_118754})});
}
// function 183869
Value w21983(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118805 = c.fn->held_()[0];  Value k_118808 = c[0]; 
return ({ const Value t290028 = ({ const Value t290026 = self; ({ const Value t290027[] = {k_118808}; invoke(t290026, NM(84), SITE(195931), t290027, uint32_t(1)); }); }); !truthy(t290028) ? t290028 : Value(!equal(k_118808, element(get(self, NM(1294), SITE(195932)), id_118805))); });
}
// loose2 185073
Value w22148(const Call& c) { (void)c;     Value c2_119331 = c[0]; 
return ({ const Value t291913 = ({ Value t291909; t291909 = lengthOf(({ const Value t291911 = ({ const Value t291910 = c2_119331; if (t291910.none()) goto L291908; get(t291910, NM(2147), SITE(197783)); }); if (t291911.none()) goto L291908; ({ const Value t291912[] = {Value(function(w22149, "", 1, {}, 2))}; invoke(t291911, NM(70), SITE(197784), t291912, uint32_t(1)); }); }), SITE(197785)); L291908: t291909; }); truthy(t291913) ? t291913 : Value(0.0); });
}
// tread 185326
Value w22200(const Call& c) { (void)c;     Value p_119442 = c[0]; Value q2_119443 = c[1]; Value m3_119444 = c[2]; 
Value r4_119445 = get(q2_119443, NM(61), SITE(198172)); double h4_119446 = (1.0 - num(get(m3_119444, NM(916), SITE(198173))));
{ double a2_119447 = 0.2;
for (; (a2_119447 < (M_PI - 0.1)); (void)(a2_119447 = (a2_119447 + 0.11))) {
if ((h4_119446 > 0.08)) {
{
double c2_119448 = std::cos(a2_119447); double s2_119449 = (-std::sin(a2_119447));
(void)({ const Value t292299 = p_119442; ({ const Value t292300[] = {listed({listed({({ Value t292301 = get(q2_119443, NM(7), SITE(198174)); add(t292301, Value((c2_119448 * (num(r4_119445) - 0.006)))); }), add(r4_119445, Value((s2_119449 * (num(r4_119445) - 0.006))))}), listed({({ Value t292302 = get(q2_119443, NM(7), SITE(198175)); add(t292302, Value((c2_119448 * ((num(r4_119445) - 0.012) - (0.024 * h4_119446))))); }), add(r4_119445, Value((s2_119449 * ((num(r4_119445) - 0.012) - (0.024 * h4_119446)))))})}), TX(5595), Value(0.008)}; invoke(t292299, NM(117), SITE(198176), t292300, uint32_t(3)); }); });
}
}
} }
if ((h4_119446 < 0.5)) {
(void)({ const Value t292303 = p_119442; ({ const Value t292304[] = {get(q2_119443, NM(7), SITE(198177)), r4_119445, Value((num(r4_119445) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17370), Value(0.009)}; invoke(t292303, NM(275), SITE(198178), t292304, uint32_t(7)); }); });
}
return undefined;
}
// ring5 185726
Value w22260(const Call& c) { (void)c;     Value p_119595 = c[0]; Value x_119596 = c[1]; Value y_119597 = c[2]; Value d_119598 = c[3]; Value u_119599 = c[4]; 
(void)({ const Value t292547 = p_119595; ({ const Value t292548[] = {Value((num(x_119596) - 3.0)), Value((num(y_119597) - 1.3)), Value(6.0), Value(4.0), TX(1836), Value(0.0)}; invoke(t292547, NM(61), SITE(198347), t292548, uint32_t(6)); }); });
(void)({ const Value t292549 = p_119595; ({ const Value t292550[] = {x_119596, y_119597, Value(function(w22261, "", 1, {u_119599, d_119598}, 2))}; invoke(t292549, NM(638), SITE(198348), t292550, uint32_t(3)); }); });
return undefined;
}
// wet6 186019
Value w22321(const Call& c) { Globals& G = *now_; (void)c;     Value p_119741 = c[0]; Value b_119742 = c[1]; Value top3_119743 = c[2]; Value c0_119744 = c[3]; Value c1_119745 = c[4]; Value R6_119746 = c[5]; Value t292949 = c[6]; if (t292949.undef()) t292949 = Value(9.0); Value n3_119747 = t292949; 
(void)({ const Value t292950 = p_119741; ({ const Value t292951[] = {element(b_119742, 0.0), Value(G.DEEP6_6446), Value(({ Value t292952 = element(b_119742, 1.0); (num(t292952) - num(element(b_119742, 0.0))); })), Value((num(top3_119743) - G.DEEP6_6446)), ({ const Value t292953 = p_119741; ({ const Value t292954[] = {Value(0.0), top3_119743, Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), c0_119744}), listed({Value(1.0), c1_119745})}; invoke(t292953, NM(127), SITE(198674), t292954, uint32_t(6)); }); }), Value(0.0)}; invoke(t292950, NM(61), SITE(198675), t292951, uint32_t(6)); }); });
{ double i_119748 = 0.0;
for (; ({ double t292957 = i_119748; (t292957 < (({ Value t292956 = element(b_119742, 1.0); (num(t292956) - num(element(b_119742, 0.0))); }) * num(n3_119747))); }); (i_119748 = (i_119748 + 1.0))) {
{
double y_119749 = (num(top3_119743) - ({ Value t292958 = call(R6_119746, undefined, nullptr, uint32_t(0)); (num(t292958) * (num(top3_119743) - G.DEEP6_6446)); })); double s2_119750 = (0.5 + ((num(top3_119743) - y_119749) * 0.5));
(void)({ const Value t292959 = p_119741; ({ const Value t292960[] = {({ const Value t292961[] = {element(b_119742, 0.0), element(b_119742, 1.0), call(R6_119746, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t292961, uint32_t(3)); }), Value(y_119749), Value(((0.03 + (0.05 * num(call(R6_119746, undefined, nullptr, uint32_t(0))))) * s2_119750)), Value((0.012 * s2_119750)), (less(call(R6_119746, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17435) : TX(17436)), Value(0.0)}; invoke(t292959, NM(472), SITE(198676), t292960, uint32_t(6)); }); });
}
} }
return undefined;
}
// sign 186450
Value w22373(const Call& c) { (void)c;     Value l_120027 = c[0]; 
return Value(((num(({ Value t293578 = get(element(l_120027, 2.0), NM(302), SITE(198973)); add(t293578, get(element(l_120027, 3.0), NM(302), SITE(198974))); })) / 2.0) + 0.1));
}
// function 186457
Value w22378(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120031 = c.fn->held_()[0];  Value a2_120036 = c[0]; Value n3_120037 = c[1]; 
Value o_120038 = ({ const Value t293594 = G.lot3_6479; ({ const Value t293595[] = {c2_120031, n3_120037}; invoke(t293594, NM(220), SITE(198983), t293595, uint32_t(2)); }); });
return (less(o_120038, Value(0.01), 0) ? Value(array()) : listed({listed({a2_120036, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_120038)))}), listed({Value((num(a2_120036) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_120038)))}), listed({a2_120036, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_120038)))})}));
}
// lamp 187437
Value w22479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295062 = self; needObject(t295062); Value x_120520 = get(t295062, NM(7), SITE(200269)); Value L5_120521 = get(t295062, NM(207), SITE(200270)); Value T6_120522 = get(t295062, NM(807), SITE(200271)); Value q2_120523 = get(L5_120521, NM(133), SITE(200272)); double y_120524 = ({ Value t295065 = get(q2_120523, NM(8), SITE(200273)); (num(t295065) - ({ Value t295064 = get(get(self, NM(1464), SITE(200274)), NM(125), SITE(200275)); (num(t295064) * num(({ Value t295063 = get(q2_120523, NM(8), SITE(200276)); add(t295063, Value((num(get(q2_120523, NM(61), SITE(200277))) * 2.2))); }))); })); }); double a2_120525 = ({ double t295066 = (0.0042 * std::sin((num(T6_120522) * 0.71))); (t295066 + (0.0028 * std::sin(((num(T6_120522) * 0.43) + 1.3)))); }); Value p_120526 = ({ const Value t295067[] = {x_120520, get(q2_120523, NM(61), SITE(200278))}; construct(G.Pen5_6492, t295067, uint32_t(2)); });
if ((y_120524 < ((-num(get(q2_120523, NM(61), SITE(200279)))) * 1.9))) {
return undefined;
}
(void)({ const Value t295068 = x_120520; invoke(t295068, NM(35), SITE(200280), nullptr, uint32_t(0)); });
(void)({ const Value t295069 = x_120520; ({ const Value t295070[] = {get(q2_120523, NM(7), SITE(200281)), Value((-40.0))}; invoke(t295069, NM(187), SITE(200282), t295070, uint32_t(2)); }); });
(void)({ const Value t295071 = x_120520; ({ const Value t295072[] = {Value(a2_120525)}; invoke(t295071, NM(279), SITE(200283), t295072, uint32_t(1)); }); });
(void)({ const Value t295073 = p_120526; ({ const Value t295074[] = {Value(0.0), Value((y_120524 + 40.0)), Value(function(w22480, "", 1, {Value(y_120524), q2_120523}, 2))}; invoke(t295073, NM(81), SITE(200284), t295074, uint32_t(3)); }); });
(void)({ const Value t295075 = x_120520; invoke(t295075, NM(40), SITE(200285), nullptr, uint32_t(0)); });
return undefined;
}
// heapOf 187667
Value w22529(const Call& c) { Globals& G = *now_; (void)c;     Value v_120712 = c[0]; 
double n3_120713 = Jmax(0.0, std::floor((num(v_120712) / G.PACK_6525)));
return made(SHAPE(3080), {Value(n3_120713), Value(Jmax(0.0, (num(v_120712) - (n3_120713 * G.PACK_6525)))), v_120712});
}
// function 189376
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121580 = c[0]; 
(void)({ const Value t297639 = p2_121580; ({ const Value t297640[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t297639, NM(61), SITE(201724), t297640, uint32_t(7)); }); });
{ Box* i_121581 = box(Value(0.0));
for (bool t297641 = false;; t297641 = true) { if (t297641) { i_121581 = box(i_121581->v); (i_121581->v = Value((num(i_121581->v) + 1.0)));
 } if (!less(i_121581->v, Value(7.0), 0)) break;
(void)({ const Value t297642 = p2_121580; ({ const Value t297643[] = {Value((0.12 + (num(i_121581->v) * 0.15))), Value(0.16), Value(function(w22771, "", 1, {Value(reinterpret_cast<uint64_t>(i_121581), 0)}, 2)), Value(0.0)}; invoke(t297642, NM(638), SITE(201725), t297643, uint32_t(4)); }); });
} }
return undefined;
}
// left 189768
Value f22839(Value p2_121751, double W9_121742, double H7_121743) { Globals& G = *now_; 
return ({ const Value t298196[] = {p2_121751, Value(W9_121742), Value(H7_121743), Value(10.0), Value(function(w22840, "", 1, {Value(W9_121742), Value(H7_121743)}, 2))}; call(G.page3_6600, undefined, t298196, uint32_t(5)); });
}
Value w22839(const Call& c) { (void)c; const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]); return Value(f22839(c[0], W9_121742, H7_121743)); }
// function 189794
Value w22845(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]);  Value p3_121760 = c[0]; 
(void)({ const Value t298239 = p3_121760; ({ const Value t298240[] = {TX(18091), Value((W9_121742 / 2.0)), Value((H7_121743 - 0.064)), Value(0.044), TX(18073)}; invoke(t298239, NM(174), SITE(201932), t298240, uint32_t(5)); }); });
(void)({ const Value t298241 = p3_121760; ({ const Value t298242[] = {Value(0.02), Value((H7_121743 - 0.078)), Value((W9_121742 - 0.04)), Value(0.002), TX(17887), Value(0.0)}; invoke(t298241, NM(61), SITE(201933), t298242, uint32_t(6)); }); });
(void)({ const Value t298243 = p3_121760; ({ const Value t298244[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18092), TX(17887), Value(0.0), Value(0.002)}; invoke(t298243, NM(61), SITE(201934), t298244, uint32_t(8)); }); });
(void)({ const Value t298245 = p3_121760; ({ const Value t298246[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18093), Value(0.0)}; invoke(t298245, NM(124), SITE(201935), t298246, uint32_t(3)); }); });
(void)({ const Value t298247 = p3_121760; ({ const Value t298248[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18094), G.INK21_6567, Value(0.0), Value(0.002)}; invoke(t298247, NM(61), SITE(201936), t298248, uint32_t(8)); }); });
(void)({ const Value t298249 = p3_121760; ({ const Value t298250[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17858), G.INK21_6567, Value(0.002)}; invoke(t298249, NM(124), SITE(201937), t298250, uint32_t(4)); }); });
(void)({ const Value t298251 = p3_121760; ({ const Value t298252[] = {TX(18095), Value(0.165), Value(0.1), Value(0.026), TX(18073)}; invoke(t298251, NM(174), SITE(201938), t298252, uint32_t(5)); }); });
(void)({ const Value t298253[] = {p3_121760, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6601, undefined, t298253, uint32_t(5)); });
(void)({ const Value t298254[] = {p3_121760, Value(0.335), Value((H7_121743 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6601, undefined, t298254, uint32_t(5)); });
return undefined;
}
// live 190431
Value w22920(const Call& c) { (void)c;   const Value wet7_122063 = c.fn->held_()[0];  Value p_122067 = c[0]; Value t_122068 = c[1]; Value q2_122069 = c[2]; 
if (truthy(wet7_122063)) {
(void)({ const Value t298839 = p_122067; ({ const Value t298840[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22921, "", 1, {t_122068}, 2))}; invoke(t298839, NM(121), SITE(202287), t298840, uint32_t(5)); }); });
}
(void)({ const Value t298841 = q2_122069; ({ const Value t298842[] = {p_122067, t_122068, TX(3052), Value(1.3), made(SHAPE(636), {TX(637)})}; invoke(t298841, NM(2205), SITE(202288), t298842, uint32_t(5)); }); });
(void)({ const Value t298843 = q2_122069; ({ const Value t298844[] = {p_122067, t_122068, TX(3161), Value(2.35), made(SHAPE(1928), {TX(1380), TX(1143)})}; invoke(t298843, NM(2205), SITE(202289), t298844, uint32_t(5)); }); });
(void)({ const Value t298845 = q2_122069; ({ const Value t298846[] = {p_122067, t_122068, TX(3496), Value(3.2), made(SHAPE(636), {(equal(get(q2_122069, NM(1137), SITE(202291)), TX(3556)) ? TX(1568) : (equal(get(q2_122069, NM(1137), SITE(202290)), TX(3059)) ? TX(1241) : TX(1400)))})}; invoke(t298845, NM(2205), SITE(202292), t298846, uint32_t(5)); }); });
(void)({ const Value t298847 = q2_122069; ({ const Value t298848[] = {p_122067, t_122068, TX(15234), Value(3.5), made(SHAPE(1574), {Value((-1.0)), TX(1213)})}; invoke(t298847, NM(2205), SITE(202293), t298848, uint32_t(5)); }); });
(void)({ const Value t298849 = q2_122069; ({ const Value t298850[] = {p_122067, t_122068, TX(3160), Value(4.55), ((equal(get(q2_122069, NM(1137), SITE(202294)), TX(52)) || equal(get(q2_122069, NM(1137), SITE(202295)), TX(13598))) ? made(SHAPE(1574), {Value((-1.0)), TX(637)}) : made(SHAPE(1914), {Value((-1.0)), TX(1125), TX(1078)}))}; invoke(t298849, NM(2205), SITE(202296), t298850, uint32_t(5)); }); });
(void)({ const Value t298851 = q2_122069; ({ const Value t298852[] = {p_122067, t_122068, TX(3248), Value(3.1), made(SHAPE(636), {TX(637)})}; invoke(t298851, NM(2205), SITE(202297), t298852, uint32_t(5)); }); });
if (truthy(({ const Value t298853 = q2_122069; ({ const Value t298854[] = {TX(18193), TX(13892)}; invoke(t298853, NM(4480), SITE(202298), t298854, uint32_t(2)); }); }))) {
{
(void)({ const Value t298855 = p_122067; ({ const Value t298856[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17883)}; invoke(t298855, NM(61), SITE(202299), t298856, uint32_t(5)); }); });
for (Walk t298857(listed({Value(4.03), Value(4.15), Value(4.27)})); t298857.next();) { Value x_122071 = t298857.now();
(void)({ const Value t298858 = p_122067; ({ const Value t298859[] = {listed({listed({x_122071, Value(2.02)}), listed({x_122071, Value(1.97)}), listed({add(x_122071, Value(0.02)), Value(1.95)})}), TX(1843), Value(0.014)}; invoke(t298858, NM(117), SITE(202300), t298859, uint32_t(3)); }); });
}
}
}
(void)({ const Value t298860 = q2_122069; ({ const Value t298861[] = {p_122067, t_122068, TX(14976), Value(5.3), made(SHAPE(1574), {Value((-1.0)), ({ const Value t298863 = ({ Value t298862 = made(SHAPE(3133), {TX(1265), TX(1446), TX(1241), TX(1183)}); element(t298862, get(q2_122069, NM(1137), SITE(202301))); }); truthy(t298863) ? t298863 : TX(1400); })})}; invoke(t298860, NM(2205), SITE(202302), t298861, uint32_t(5)); }); });
return undefined;
}
// function 190569
Value w22939(const Call& c) { (void)c;     Value p2_122123 = c[0]; 
(void)({ const Value t299021 = p2_122123; ({ const Value t299022[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18146)}; invoke(t299021, NM(61), SITE(202401), t299022, uint32_t(5)); }); });
return undefined;
}
// back 191049
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value p_122318 = c[0]; Value w_122319 = c[1]; Value h4_122320 = c[2]; 
(void)({ const Value t299683[] = {p_122318, w_122319, h4_122320, made(SHAPE(3164), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6659, undefined, t299683, uint32_t(4)); });
(void)({ const Value t299684[] = {p_122318, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6638, undefined, t299684, uint32_t(5)); });
(void)({ const Value t299685 = p_122318; ({ const Value t299686[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18146)}; invoke(t299685, NM(61), SITE(202678), t299686, uint32_t(5)); }); });
(void)({ const Value t299687 = p_122318; ({ const Value t299688[] = {TX(4462), Value(4.92), Value(1.36), Value(0.13), TX(4133)}; invoke(t299687, NM(174), SITE(202679), t299688, uint32_t(5)); }); });
(void)({ const Value t299689 = p_122318; ({ const Value t299690[] = {TX(18344), Value(4.92), Value(1.19), Value(0.085), TX(17756)}; invoke(t299689, NM(174), SITE(202680), t299690, uint32_t(5)); }); });
(void)({ const Value t299691[] = {p_122318, w_122319, TX(18345), Value(0.3)}; call(G.tarmac2_6588, undefined, t299691, uint32_t(4)); });
return undefined;
}
// live 191660
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122621 = c[0]; Value t_122622 = c[1]; Value q3_122623 = c[2]; 
double y_122624 = (num(get(q3_122623, NM(552), SITE(203043))) / 2.0); Value u_122625 = (equal(get(q3_122623, NM(1137), SITE(203044)), TX(630)) ? ({ const Value t300493[] = {q3_122623, ({ const Value t300494[] = {q3_122623, t_122622}; call(G.now4_6672, undefined, t300494, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since2_6671, undefined, t300493, uint32_t(4)); }) : Value(0.0)); Value no_122626 = (equal(get(q3_122623, NM(1137), SITE(203045)), TX(3059)) ? ({ const Value t300495[] = {({ const Value t300496[] = {q3_122623, t_122622}; call(G.now4_6672, undefined, t300496, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300495, uint32_t(3)); }) : Value(0.0)); double x_122627 = (0.25 + (0.095 * num(u_122625)));
if (less(u_122625, Value(0.0), 1)) {
{
(void)({ const Value t300497 = get(p_122621, NM(7), SITE(203046)); invoke(t300497, NM(119), SITE(203047), nullptr, uint32_t(0)); });
{ double i_122630 = 0.0;
for (; ({ double t300499 = i_122630; (t300499 <= (40.0 * num(u_122625))); }); (i_122630 = (i_122630 + 1.0))) {
{
double a3_122631 = (0.25 + ((0.095 * i_122630) / 40.0)); double b2_122632 = ({ double t300505 = ((y_122624 - 0.03) + ((i_122630 < 6.0) ? (0.016 * num(({ const Value t300500[] = {Value((i_122630 * 0.55))}; call(G.sin12_6625, undefined, t300500, uint32_t(1)); }))) : ({ double t300504 = ({ double t300503 = (0.0065 * num(({ const Value t300501[] = {Value((i_122630 * 0.95))}; call(G.sin12_6625, undefined, t300501, uint32_t(1)); }))); (t300503 + (0.004 * num(({ const Value t300502[] = {Value((i_122630 * 0.37))}; call(G.sin12_6625, undefined, t300502, uint32_t(1)); })))); }); (t300504 + (((i_122630 > 24.0) && (i_122630 < 28.0)) ? 0.012 : 0.0)); }))); (t300505 - ((0.003 * i_122630) / 40.0)); });
(void)({ const Value t300506 = get(p_122621, NM(7), SITE(203048)); const Value t300507 = element(t300506, (truthy(i_122630) ? TX(257) : TX(258))); ({ const Value t300508[] = {Value(a3_122631), Value(b2_122632)}; call(t300507, t300506, t300508, uint32_t(2)); }); });
}
} }
(void)({ const Value t300509 = TX(18480); set(get(p_122621, NM(7), SITE(203049)), NM(289), t300509, SITE(203050)); t300509; });
(void)({ Value t300513 = get(p_122621, NM(7), SITE(203052)); ({ const Value t300512 = ({ const Value t300510 = p_122621; ({ const Value t300511[] = {Value(0.0022)}; invoke(t300510, NM(4), SITE(203051), t300511, uint32_t(1)); }); }); set(t300513, NM(290), t300512, SITE(203053)); t300512; }); });
(void)({ const Value t300514 = get(p_122621, NM(7), SITE(203054)); invoke(t300514, NM(291), SITE(203055), nullptr, uint32_t(0)); });
}
}
double a2_122628 = ((x_122627 + 0.002) + (0.16 * num(no_122626))); double b_122629 = ({ double t300516 = ((y_122624 - 0.03) - (0.06 * num(no_122626))); (t300516 + (0.006 * num(({ const Value t300515[] = {Value((num(t_122622) * ((less(u_122625, Value(0.0), 1) && less(u_122625, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6625, undefined, t300515, uint32_t(1)); })))); });
(void)f6788(p_122621, TX(5017), Value((a2_122628 + 0.115)), Value((b_122629 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t300517 = object(2); copyInto(t300517, get(G.CUFF_6675, NM(2311), SITE(203056))); t300517->put(NM(370), Value((-1.0))); Value{t300517}; }));
(void)({ const Value t300518 = p_122621; ({ const Value t300519[] = {listed({listed({Value(a2_122628), Value(b_122629)}), listed({Value((a2_122628 + 0.03)), Value((b_122629 + 0.03))}), listed({Value((a2_122628 + 0.075)), Value((b_122629 + 0.085))})}), TX(17854), Value(0.0075)}; invoke(t300518, NM(496), SITE(203057), t300519, uint32_t(3)); }); });
(void)({ const Value t300520 = p_122621; ({ const Value t300521[] = {listed({listed({Value((a2_122628 - 0.0015)), Value((b_122629 - 0.002))}), listed({Value((a2_122628 + 0.008)), Value((b_122629 + 0.003))}), listed({Value((a2_122628 + 0.003)), Value((b_122629 + 0.008))})}), TX(1867), G.INK22_6622, Value(0.0008)}; invoke(t300520, NM(124), SITE(203058), t300521, uint32_t(4)); }); });
return undefined;
}
// nilsnear 191818
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122722 = c[0]; 
return ({ const Value t300795[] = {Value(1.7), Value(0.0), Value(function(w23164, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23165, "live", 3, {}, 2)), Value(function(w23167, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300795, uint32_t(4)); });
}
// function 191861
Value w23176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122766 = c[0]; 
(void)({ const Value t300860 = p2_122766; ({ const Value t300861[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18534), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300860, NM(61), SITE(203203), t300861, uint32_t(8)); }); });
(void)({ const Value t300862 = p2_122766; ({ const Value t300863[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18538), Value(0.0)}; invoke(t300862, NM(472), SITE(203204), t300863, uint32_t(6)); }); });
return undefined;
}
// function 192128
Value w23232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122940 = c[0]; 
(void)({ const Value t301278[] = {p2_122940, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6676, undefined, t301278, uint32_t(4)); });
(void)({ const Value t301279[] = {p2_122940, TX(18224), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6666, undefined, t301279, uint32_t(5)); });
(void)({ const Value t301280[] = {p2_122940, TX(18225), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6666, undefined, t301280, uint32_t(5)); });
(void)({ const Value t301281[] = {p2_122940, TX(18226), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6666, undefined, t301281, uint32_t(5)); });
(void)({ const Value t301282[] = {p2_122940, TX(18227), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6666, undefined, t301282, uint32_t(5)); });
(void)({ const Value t301283 = p2_122940; ({ const Value t301284[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18595), Value(0.003)}; invoke(t301283, NM(117), SITE(203414), t301284, uint32_t(3)); }); });
(void)({ const Value t301285 = p2_122940; ({ const Value t301286[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18595), Value(0.003)}; invoke(t301285, NM(117), SITE(203415), t301286, uint32_t(3)); }); });
(void)({ const Value t301287[] = {p2_122940, TX(18228), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6666, undefined, t301287, uint32_t(5)); });
(void)({ const Value t301288[] = {p2_122940, TX(18229), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6666, undefined, t301288, uint32_t(5)); });
(void)({ const Value t301289 = p2_122940; ({ const Value t301290[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17852), Value(0.002)}; invoke(t301289, NM(117), SITE(203416), t301290, uint32_t(3)); }); });
(void)({ const Value t301291 = p2_122940; ({ const Value t301292[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17852), Value(0.002)}; invoke(t301291, NM(117), SITE(203417), t301292, uint32_t(3)); }); });
return undefined;
}
// function 192264
Value w23262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123027 = c[0]; 
return ({ const Value t301472[] = {p2_123027, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t301472, uint32_t(5)); });
}
// point 192691
Value w23325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123204 = ({ const Value t302101 = get(self, NM(191), SITE(204114)); ({ const Value t302102[] = {TX(18668)}; invoke(t302101, NM(2586), SITE(204115), t302102, uint32_t(1)); }); });
(void)({ Value t302104; t302104 = ({ const Value t302105 = b_123204; if (t302105.none()) goto L302103; ({ const Value t302106[] = {made(SHAPE(3059), {Value(true)})}; invoke(t302105, NM(3758), SITE(204116), t302106, uint32_t(1)); }); }); L302103: t302104; });
return undefined;
}
// cap4 192748
Value w23330(const Call& c) { (void)c;     Value t_123208 = c[0]; 
return ({ Value t302135 = ({ const Value t302132 = element(t_123208, 0.0); invoke(t302132, NM(1697), SITE(204148), nullptr, uint32_t(0)); }); add(t302135, ({ const Value t302133 = t_123208; ({ const Value t302134[] = {Value(1.0)}; invoke(t302133, NM(74), SITE(204149), t302134, uint32_t(1)); }); })); });
}
// wood4 192908
Value w23379(const Call& c) { Globals& G = *now_; (void)c;     Value p_123371 = c[0]; Value a2_123372 = c[1]; Value b_123373 = c[2]; Value y_123374 = c[3]; Value c2_123375 = c[4]; Value n3_123376 = c[5]; Value t302534 = c[6]; if (t302534.undef()) t302534 = Value(1.0); Value s2_123377 = t302534; Value t302535 = c[7]; if (t302535.undef()) t302535 = Value(5.0); Value seed2_123378 = t302535; 
{ double i_123379 = 0.0;
for (; less(Value(i_123379), n3_123376, 0); (i_123379 = (i_123379 + 1.0))) {
{
double r4_123380 = ((0.2 + (0.18 * num(({ const Value t302537[] = {seed2_123378, Value(i_123379)}; call(G.hash_268, undefined, t302537, uint32_t(2)); })))) * num(s2_123377)); Value x_123381 = ({ const Value t302538[] = {a2_123372, b_123373, Value((({ double t302540 = (i_123379 + 0.5); (t302540 + (0.5 * (num(({ const Value t302539[] = {add(seed2_123378, Value(1.0)), Value(i_123379)}; call(G.hash_268, undefined, t302539, uint32_t(2)); })) - 0.5))); }) / num(n3_123376)))}; call(G.mix39_6707, undefined, t302538, uint32_t(3)); });
(void)({ const Value t302541 = p_123371; ({ const Value t302542[] = {x_123381, add(y_123374, Value((r4_123380 * 0.6))), Value(r4_123380), (truthy(({ const Value t302544 = global(NM(122), SITE(204540)); ({ const Value t302545[] = {c2_123375}; invoke(t302544, NM(773), SITE(204541), t302545, uint32_t(1)); }); })) ? element(c2_123375, ({ double t302543 = i_123379; Jmod(t302543, num(lengthOf(c2_123375, SITE(204539)))); })) : c2_123375), Value(0.0)}; invoke(t302541, NM(171), SITE(204542), t302542, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 193208
Value w23432(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123588 = c.fn->held_()[0]; const double W9_123593 = num(c.fn->held_()[1]); const double X_123594 = num(c.fn->held_()[2]); const double gap3_123592 = num(c.fn->held_()[3]);  Value p_123596 = c[0]; Value t_123597 = c[1]; 
if (truthy(get(({ Value t302983 = G.LAND3_6743; element(t302983, get(q2_123588, NM(104), SITE(204712))); }), NM(244), SITE(204713)))) {
(void)({ const Value t302984[] = {p_123596, Value(W9_123593), t_123597, Value(0.0)}; call(G.sitters_6752, undefined, t302984, uint32_t(4)); });
}
Value far8_123598 = listed({element(get(q2_123588, NM(2211), SITE(204714)), 0.0), element(get(q2_123588, NM(2211), SITE(204715)), 2.0)}); Value near14_123599 = listed({get(q2_123588, NM(1077), SITE(204716)), element(get(q2_123588, NM(2211), SITE(204717)), 1.0)});
(void)({ const Value t302985 = far8_123598; ({ const Value t302986[] = {Value(function(w23434, "", 2, {p_123596, Value(X_123594), Value(gap3_123592), t_123597}, 2))}; invoke(t302985, NM(21), SITE(204718), t302986, uint32_t(1)); }); });
(void)({ const Value t302987 = near14_123599; ({ const Value t302988[] = {Value(function(w23436, "", 2, {p_123596, Value(X_123594), Value(gap3_123592), t_123597}, 2))}; invoke(t302987, NM(21), SITE(204719), t302988, uint32_t(1)); }); });
Value u_123601 = ({ const Value t302989[] = {t_123597, Value(4.6), Value(5.4)}; call(G.st5_6524, undefined, t302989, uint32_t(3)); });
(void)({ const Value t302990[] = {p_123596, Value((W9_123593 - 1.0)), q2_123588, made(SHAPE(3104), {t_123597, Value((-1.0)), TX(509), made(SHAPE(1704), {Value((-0.02)), listed({({ const Value t302991[] = {Value(0.12), Value(0.2), u_123601}; call(G.mix39_6707, undefined, t302991, uint32_t(3)); }), ({ const Value t302992[] = {Value((-0.4)), Value(0.46), u_123601}; call(G.mix39_6707, undefined, t302992, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6754, undefined, t302990, uint32_t(4)); });
if ((less(u_123601, Value(0.0), 1) || less(t_123597, Value(0.01), 0))) {
(void)({ const Value t302993 = p_123596; ({ const Value t302994[] = {u_123601, Value(function(w23437, "", 1, {Value(W9_123593), q2_123588, t_123597}, 2))}; invoke(t302993, NM(1200), SITE(204720), t302994, uint32_t(2)); }); });
}
return undefined;
}
// at19 193548
Value w23495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123768 = c.fn->held_()[0];  Value f3_123770 = c[0]; 
return ({ const Value t303405 = p_123768; ({ const Value t303406[] = {Value(0.0), get(self, NM(368), SITE(204924)), f3_123770}; invoke(t303405, NM(81), SITE(204925), t303406, uint32_t(3)); }); });
}
// function 193569
Value w23505(const Call& c) { (void)c;     Value __123782 = c[0]; Value n3_123783 = c[1]; 
return glue({Value(Jround((num(n3_123783) / 2.54))), TX(18894)});
}
// function 194292
Value w23694(const Call& c) { Globals& G = *now_; (void)c;     Value x_124167 = c[0]; 
return glue({TX(2862), ({ const Value t304934[] = {x_124167}; call(G.h3_6769, undefined, t304934, uint32_t(1)); }), TX(2804)});
}
// function 195130
Value w23794(const Call& c) { Globals& G = *now_; (void)c;     Value t_124334 = c[0]; Value k_124335 = c[1]; 
Value r4_124336 = get(G.S43_6810, NM(563), SITE(207270));
if (truthy(({ const Value t305704 = ({ const Value t305703 = r4_124336; !truthy(t305703) ? t305703 : Value(less(get(t_124334, NM(1913), SITE(207271)), Value(1.0), 3)); }); !truthy(t305704) ? t305704 : Value(less(get(t_124334, NM(1913), SITE(207272)), Value(3.0), 2)); }))) {
{
Value q2_124337 = ({ const Value t305706 = r4_124336; Value t305705 = get(t305706, NM(4521), SITE(207273)); if (!truthy(t305705)) { t305705 = listed({({ const Value t305707[] = {get(r4_124336, NM(1198), SITE(207275)), Value(10.0), Value(3.0)}; construct(G.Tape_5197, t305707, uint32_t(3)); }), ({ const Value t305708[] = {get(r4_124336, NM(0), SITE(207276)), Value(20.0), Value(0.0)}; construct(G.Tape_5197, t305708, uint32_t(3)); }), ({ const Value t305709[] = {get(r4_124336, NM(2027), SITE(207277)), Value(20.0), Value(2.0)}; construct(G.Tape_5197, t305709, uint32_t(3)); })}); set(t305706, NM(4521), t305705, SITE(207274)); } t305705; });
(void)({ const Value t305710 = element(q2_124337, 0.0); ({ const Value t305711[] = {get(t_124334, NM(97), SITE(207278)), get(t_124334, NM(1912), SITE(207279)), Value(1400.0)}; invoke(t305710, NM(307), SITE(207280), t305711, uint32_t(3)); }); });
(void)({ const Value t305712 = element(q2_124337, 1.0); ({ const Value t305713[] = {get(t_124334, NM(97), SITE(207281)), get(t_124334, NM(0), SITE(207282)), Value(2800.0)}; invoke(t305712, NM(307), SITE(207283), t305713, uint32_t(3)); }); });
(void)({ const Value t305714 = element(q2_124337, 2.0); ({ const Value t305715[] = {get(t_124334, NM(97), SITE(207284)), get(t_124334, NM(820), SITE(207285)), Value(2800.0)}; invoke(t305714, NM(307), SITE(207286), t305715, uint32_t(3)); }); });
}
}
return undefined;
}
// showEar 196020
Value w23928(const Call& c) { Globals& G = *now_; (void)c;     Value t306445 = c[0]; if (t306445.undef()) t306445 = ({ Value t306446 = call(G.ears3_6995, undefined, nullptr, uint32_t(0)); element(t306446, get(G.S43_6810, NM(972), SITE(207992))); }); Value s2_124470 = t306445; Value t306447 = c[1]; if (t306447.undef()) t306447 = TX(19284); Value what_124471 = t306447; 
Value e_124472 = ({ const Value t306448[] = {TX(19285)}; call(G.__6783, undefined, t306448, uint32_t(1)); });
(void)({ const Value t306449[] = {Value(function(w23929, "", 0, {e_124472}, 2))}; call(global(NM(2648), SITE(207993)), undefined, t306449, uint32_t(1)); });
for (Walk t306450(listed({Value(90.0), Value(260.0), Value(520.0)})); t306450.next();) { Value ms_124473 = t306450.now();
(void)({ const Value t306451[] = {Value(function(w23930, "", 0, {e_124472, s2_124470}, 2)), ms_124473}; call(global(NM(223), SITE(207994)), undefined, t306451, uint32_t(2)); });
}
(void)({ const Value t306452 = s2_124470; set(e_124472, NM(109), t306452, SITE(207995)); t306452; });
(void)({ const Value t306453 = e_124472; ({ const Value t306454[] = {TX(64), glue({what_124471, TX(2954), s2_124470})}; invoke(t306453, NM(106), SITE(207996), t306454, uint32_t(2)); }); });
(void)({ const Value t306455 = get(e_124472, NM(18), SITE(207997)); ({ const Value t306456[] = {TX(771)}; invoke(t306455, NM(307), SITE(207998), t306456, uint32_t(1)); }); });
(void)({ const Value t306457[] = {G.earT_6996}; call(global(NM(1335), SITE(207999)), undefined, t306457, uint32_t(1)); });
(void)(G.earT_6996 = ({ const Value t306458[] = {Value(function(w23931, "", 0, {e_124472}, 2)), Value(1300.0)}; call(global(NM(223), SITE(208000)), undefined, t306458, uint32_t(2)); }));
return undefined;
}
// road 196683
Value w24084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307380 = ({ const Value t307378 = global(NM(50), SITE(208799)); ({ const Value t307379[] = {G.TOUR_5588}; invoke(t307378, NM(112), SITE(208800), t307379, uint32_t(1)); }); }); ({ const Value t307381[] = {Value(function(w24085, "", 1, {}, 2))}; invoke(t307380, NM(529), SITE(208801), t307381, uint32_t(1)); }); });
}
// function 196730
Value w24110(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124727 = c.fn->held_()[0];   
if (truthy(({ const bool t307513 = !G.clicked_7119; !t307513 ? Value(t307513) : get(element(q2_124727, 0.0), NM(2017), SITE(208925)); }))) {
(void)({ const Value t307514 = element(q2_124727, 0.0); invoke(t307514, NM(4496), SITE(208926), nullptr, uint32_t(0)); });
}
return undefined;
}
// spec 197223
Value w24144(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1146), SITE(209234));
}
// named 197302
Value w24158(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307907 = ({ const Value t307905[] = {TX(5047)}; call(G.__6783, undefined, t307905, uint32_t(1)); }); ({ const Value t307906 = ({ const Value t307903[] = {({ Value t307904 = G.cars5_6788; element(t307904, get(G.S43_6810, NM(532), SITE(209255))); })}; call(G.called_5178, undefined, t307903, uint32_t(1)); }); set(t307907, NM(109), t307906, SITE(209256)); t307906; }); });
return undefined;
}
// function 197760
Value w24245(const Call& c) { Globals& G = *now_; (void)c;     Value e_124884 = c[0]; 
return ({ const bool t308338 = !truthy(({ const Value t308336[] = {e_124884}; call(G.still__7187, undefined, t308336, uint32_t(1)); })); !t308338 ? Value(t308338) : ({ const Value t308337[] = {e_124884}; call(G.inSight_7177, undefined, t308337, uint32_t(1)); }); });
}
// keep3 197767
Value w24256(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124894 = c[0]; 
Value p0_124895 = call(G.pageNow_7189, undefined, nullptr, uint32_t(0)); Value k0_124896 = G.openK_7041; Value o_124897 = G.focusOn_7172; Value d_124898 = ({ const Value t308379 = o_124897; !truthy(t308379) ? t308379 : ({ Obj* t308378 = object(1); copyInto(t308378, get(o_124897, NM(105), SITE(209644))); Value{t308378}; }); }); Value n3_124899 = ({ const Value t308380 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308381[] = {o_124897}; invoke(t308380, NM(229), SITE(209645), t308381, uint32_t(1)); }); });
(void)call(f3_124894, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t308382[] = {null}; call(G.point_7181, undefined, t308382, uint32_t(1)); });
}
if (truthy(G.aim2_7188)) {
{
Value e_124901 = G.aim2_7188;
(void)(G.aim2_7188 = null);
return ({ const Value t308383[] = {e_124901}; call(G.point_7181, undefined, t308383, uint32_t(1)); });
}
}
if (!equal(G.openK_7041, k0_124896)) {
return ({ const Value t308384[] = {(truthy(G.openK_7041) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : ({ const Value t308386 = ({ const Value t308385[] = {k0_124896}; call(G.lineOf_7186, undefined, t308385, uint32_t(1)); }); truthy(t308386) ? t308386 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308384, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7189, undefined, nullptr, uint32_t(0)), p0_124895)) {
return ({ const Value t308387[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308387, uint32_t(1)); });
}
Value l_124900 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
(void)({ const Value t308388[] = {(truthy(({ const Value t308393 = l_124900; ({ const Value t308394[] = {o_124897}; invoke(t308393, NM(443), SITE(209648), t308394, uint32_t(1)); }); })) ? o_124897 : ({ const Value t308392 = ({ const Value t308391 = ({ const Value t308389 = l_124900; ({ const Value t308390[] = {Value(function(w24257, "", 1, {d_124898}, 2))}; invoke(t308389, NM(208), SITE(209646), t308390, uint32_t(1)); }); }); truthy(t308391) ? t308391 : element(l_124900, Jmin(Jmax(0.0, num(n3_124899)), (num(lengthOf(l_124900, SITE(209647))) - 1.0))); }); truthy(t308392) ? t308392 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308388, uint32_t(1)); });
return undefined;
}
// again3 197795
Value w24263(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7129, NM(2540), SITE(209667)))) {
return undefined;
}
if (truthy(({ const Value t308417 = get(G.body2_6784, NM(18), SITE(209668)); ({ const Value t308418[] = {TX(5261)}; invoke(t308417, NM(2097), SITE(209669), t308418, uint32_t(1)); }); }))) {
(void)({ const Value t308420 = ({ const Value t308419[] = {TX(5234)}; call(G.__6783, undefined, t308419, uint32_t(1)); }); invoke(t308420, NM(4496), SITE(209670), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(209671)), TX(52))) {
(void)f6852();
}
}
return undefined;
}
// lightly 198213
Value w24330(const Call& c) { Globals& G = *now_; (void)c;     Value t_124967 = c[0]; 
Value now5_124968 = ({ const Value t308698 = global(NM(218), SITE(209901)); invoke(t308698, NM(219), SITE(209902), nullptr, uint32_t(0)); }); Value on14_124969 = ({ const bool t308700 = (((((less(get(G.S43_6810, NM(392), SITE(209903)), Value(0.04), 1) && less(get(G.S43_6810, NM(392), SITE(209904)), Value(0.5), 2)) && less(get(G.S43_6810, NM(2027), SITE(209905)), Value(0.3), 0)) && (std::fabs(num(get(t_124967, NM(1992), SITE(209906)))) < 1.0)) && less(get(t_124967, NM(2543), SITE(209907)), Value(0.0), 1)) && !truthy(G.handOn_6909)); !t308700 ? Value(t308700) : get(({ const Value t308699[] = {get(t_124967, NM(2634), SITE(209908))}; call(G.beams2_4561, undefined, t308699, uint32_t(1)); }), NM(1621), SITE(209909)); });
if (!truthy(on14_124969)) {
{
(void)(G.lightAt3_7228 = Value(0.0));
return Value(false);
}
}
(void)({ Value t308701 = G.lightAt3_7228; if (!truthy(t308701)) { t308701 = now5_124968; G.lightAt3_7228 = t308701; } t308701; });
return Value(((num(now5_124968) - num(G.lightAt3_7228)) > 900.0));
}
// coat 198982
Value w24355(const Call& c) { Globals& G = *now_; (void)c;     Value i_125011 = c[0]; 
return ({ const Value t308863 = element(({ const Value t308860 = G.store4_5170; ({ const Value t308861[] = {TX(528), Value(object())}; invoke(t308860, NM(75), SITE(210084), t308861, uint32_t(2)); }); }), i_125011); !t308863.none() ? t308863 : ({ const Value t308862[] = {i_125011}; call(G.first_380, undefined, t308862, uint32_t(1)); }); });
}
// rivals 198990
Value w24362(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7139, NM(2181), SITE(210101));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w414, "mould.js:44 function"},
{(const void*)w471, "waterface.js:22 function"},
{(const void*)f529, "germanystation.js:116 chemist"},
{(const void*)f554, "alpsview.js:121 form2"},
{(const void*)w592, "germanyland.js:128 function"},
{(const void*)w616, "bends.js:20 ess"},
{(const void*)f817, "roadside.js:23 mirrorAt"},
{(const void*)f906, "roadcars.js:150 over6"},
{(const void*)w1121, "fauna.js:199 function"},
{(const void*)f1165, "wildkin.js:104 at22"},
{(const void*)w1214, "stationroom.js:92 function"},
{(const void*)w1399, "stationlocal.js:81 function"},
{(const void*)g1440, "stationlocal.js:111 function"}, {(const void*)w1440, "stationlocal.js:111 function"},
{(const void*)f1546, "stationwild.js:14 wild"},
{(const void*)g1752, "stationrest.js:71 function"}, {(const void*)w1752, "stationrest.js:71 function"},
{(const void*)w1789, "stationmoonrest.js:32 function"},
{(const void*)g1814, "stationmoonrest.js:42 function"}, {(const void*)w1814, "stationmoonrest.js:42 function"},
{(const void*)g1842, "stationmoon.js:15 function"}, {(const void*)w1842, "stationmoon.js:15 function"},
{(const void*)w1860, "stationmoon.js:20 function"},
{(const void*)w1898, "stationmoon.js:33 function"},
{(const void*)f1929, "stationway.js:58 deepOurs"},
{(const void*)f2134, "roadpaint.js:16 far8"}, {(const void*)w2134, "roadpaint.js:16 far8"},
{(const void*)f2176, "roadpaint.js:65 dashes"},
{(const void*)w2381, "roadview.js:497 function"},
{(const void*)f2383, "roadview.js:501 footOf2"},
{(const void*)f2395, "roadview.js:522 riverOf"},
{(const void*)w2455, "roadview.js:627 r"},
{(const void*)f2536, "roadview.js:791 lum2"},
{(const void*)f2572, "roadview.js:877 skip"},
{(const void*)f2599, "roadview.js:202 onGround"}, {(const void*)w2599, "roadview.js:202 onGround"},
{(const void*)f2612, "roadview.js:208 fade"},
{(const void*)w2700, "roadview.js:778 function"},
{(const void*)w2706, "roadview.js:842 function"},
{(const void*)f2786, "nevadaview.js:81 haze2"},
{(const void*)f2856, "nevadaland.js:51 at19"},
{(const void*)w3018, "africalittles.js:106 function"},
{(const void*)f3035, "africaview.js:100 mat5"}, {(const void*)w3035, "africaview.js:100 mat5"},
{(const void*)w3059, "stalls.js:27 function"},
{(const void*)f3079, "africamarket.js:63 dark5"},
{(const void*)f3151, "asiaview.js:192 over12"}, {(const void*)w3151, "asiaview.js:192 over12"},
{(const void*)f3155, "asiaview.js:197 path4"},
{(const void*)w3171, "asiaview.js:437 function"},
{(const void*)w3231, "asiaplaces.js:138 function"},
{(const void*)f3257, "africaplaces.js:90 pick7"},
{(const void*)f3341, "floridaplaces.js:48 sloughs"},
{(const void*)w3495, "mooncity.js:108 function"},
{(const void*)w3506, "mooncity.js:110 function"},
{(const void*)w3519, "mooncity.js:117 function"},
{(const void*)f3558, "mooncity.js:175 water4"},
{(const void*)f3562, "mooncity.js:177 t"},
{(const void*)f3575, "mooncity.js:186 molten"},
{(const void*)f3664, "moonlockview.js:54 fit5"},
{(const void*)f3806, "japankit.js:179 put7"},
{(const void*)w3841, "japantokyo.js:95 function"},
{(const void*)f3870, "japantokyo.js:142 oldshop_"}, {(const void*)w3870, "japantokyo.js:142 oldshop_"},
{(const void*)f3871, "japantokyo.js:142 r4"},
{(const void*)w3975, "japansights.js:45 function"},
{(const void*)f3985, "japansights.js:60 shrines"}, {(const void*)w3985, "japansights.js:60 shrines"},
{(const void*)f4024, "japanroad.js:25 lampfall"},
{(const void*)w4074, "coarse.js:59 function"},
{(const void*)w4115, "bridges.js:46 function"},
{(const void*)w4174, "earth.js:82 function"},
{(const void*)f4259, "gorge.js:81 r4"}, {(const void*)w4259, "gorge.js:81 r4"},
{(const void*)f4292, "sown.js:31 place9"},
{(const void*)w4319, "sown.js:51 function"},
{(const void*)w4418, "borewall.js:45 function"},
{(const void*)f4447, "fans.js:66 sheetOf"},
{(const void*)f4564, "stop.js:60 house6"},
{(const void*)w4597, "form3.js:69 function"},
{(const void*)w4616, "form3.js:102 function"},
{(const void*)w4634, "form3.js:146 function"},
{(const void*)f4680, "form3.js:136 back6"},
{(const void*)f4693, "form3.js:171 hold2"},
{(const void*)f4766, "houses.js:46 island"},
{(const void*)f4790, "lineup.js:42 bone2"},
{(const void*)f4808, "storypeople.js:34 aside4"},
{(const void*)f4881, "meet.js:103 paint4"},
{(const void*)w4998, "wetland.js:17 function"},
{(const void*)w5024, "skin.js:17 weld"},
{(const void*)w5099, "solid.js:39 function"},
{(const void*)f5209, "solid.js:108 Q6"},
{(const void*)w5225, "solid.js:135 function"},
{(const void*)f5333, "rear.js:53 up6"},
{(const void*)w5404, "order.js:10 function"},
{(const void*)f5428, "rival.js:11 calm"},
{(const void*)f5452, "manual.js:50 edge7"},
{(const void*)w5465, "radio.js:22 function"},
{(const void*)f5556, "builder.js:27 did"}, {(const void*)w5556, "builder.js:27 did"},
{(const void*)f5730, "careerroad.js:25 day17"}, {(const void*)w5730, "careerroad.js:25 day17"},
{(const void*)f5858, "career.js:507 situation"},
{(const void*)f5928, "career.js:811 verdict2"},
{(const void*)w6007, "career.js:948 function"},
{(const void*)w6051, "shoprudy.js:32 function"},
{(const void*)f6103, "shopmarta.js:15 still8"}, {(const void*)w6103, "shopmarta.js:15 still8"},
{(const void*)w6151, "shopunder.js:49 view"},
{(const void*)w6203, "shopollie.js:94 function"},
{(const void*)w6285, "shophome.js:49 function"},
{(const void*)w6393, "shopshed.js:145 function"},
{(const void*)w6434, "shopshed.js:216 view"},
{(const void*)w6446, "shopshed.js:226 fx"},
{(const void*)w6587, "shopacts.js:56 function"},
{(const void*)f6649, "shopacts.js:174 build8"},
{(const void*)w6689, "shopdeal.js:66 at"},
{(const void*)f6703, "shopdeal.js:95 sold"},
{(const void*)w6705, "shopdeal.js:100 function"},
{(const void*)w6736, "shopbig.js:31 at"},
{(const void*)f6805, "careerfield.js:11 starters"},
{(const void*)f6863, "main.js:344 roofed2"},
{(const void*)f6867, "main.js:361 setLevel"}, {(const void*)w6867, "main.js:361 setLevel"},
{(const void*)w7129, "draw.js:324 function"},
{(const void*)w7264, "dials2.js:263 function"},
{(const void*)w7331, "dials2.js:414 function"},
{(const void*)w7368, "dials.js:32 snail"},
{(const void*)w7543, "dials.js:381 X"},
{(const void*)w7550, "dials.js:383 function"},
{(const void*)w7553, "dials.js:390 live"},
{(const void*)w7713, "clocks.js:106 on"},
{(const void*)w7762, "clocks.js:241 clock"},
{(const void*)w7775, "clocks.js:273 tints"},
{(const void*)f7786, "clocks.js:290 size2"},
{(const void*)w7920, "motion.js:41 reset"},
{(const void*)w8021, "loads.js:34 function"},
{(const void*)w8122, "traffic.js:102 nose"},
{(const void*)w8250, "traffic.js:345 trailer"},
{(const void*)w8269, "traffic.js:371 nose"},
{(const void*)w8315, "traffic.js:467 back"},
{(const void*)w8341, "traffic.js:503 fit"},
{(const void*)w8387, "traffic.js:593 back"},
{(const void*)w8429, "traffic.js:651 nose"},
{(const void*)w8468, "eight.js:15 hull"},
{(const void*)w8502, "eight.js:376 draw"},
{(const void*)w8665, "carart.js:1482 panes"},
{(const void*)w8838, "bikes.js:315 rear"},
{(const void*)w8903, "street.js:392 front"},
{(const void*)w9026, "cars3.js:125 front"},
{(const void*)w9117, "groupc.js:13 function"},
{(const void*)w9178, "hoods.js:70 draw"},
{(const void*)w9187, "hoods.js:81 draw"},
{(const void*)w9229, "room.js:23 at"},
{(const void*)w9247, "room.js:39 function"},
{(const void*)w9249, "room.js:43 felt"},
{(const void*)w9321, "icons.js:3 crank3"},
{(const void*)w9324, "icons.js:16 door"},
{(const void*)w9385, "built.js:28 mirrored"},
{(const void*)w9424, "form.js:40 arc"},
{(const void*)w9459, "water.js:64 function"},
{(const void*)w9478, "germanyview.js:6 function"},
{(const void*)w9499, "germanyview.js:83 mirror4"},
{(const void*)w9533, "germanchurches.js:11 onion"},
{(const void*)f9574, "germanydom.js:40 h4"},
{(const void*)w9641, "peoples.js:47 mark"},
{(const void*)w9679, "pumproofs.js:39 function"},
{(const void*)w9856, "alpsview.js:151 band"},
{(const void*)w9985, "germanyland.js:28 function"},
{(const void*)w10011, "germanyland.js:63 over4"},
{(const void*)w10149, "europe.js:14 heather"},
{(const void*)w10244, "roadside.js:85 tracks"},
{(const void*)f10333, "townside.js:60 pt"},
{(const void*)f10353, "townside.js:87 pt"},
{(const void*)w10386, "roadfine.js:7 function"},
{(const void*)w10389, "roadfine.js:39 function"},
{(const void*)w10564, "roadyard.js:86 function"},
{(const void*)w10716, "roadhand.js:129 guard"},
{(const void*)w10744, "roadround.js:36 ours"},
{(const void*)w10823, "traffic.js:108 steer"},
{(const void*)w10834, "traffic.js:139 function"},
{(const void*)w10943, "roadage.js:123 function"},
{(const void*)w11004, "figure.js:24 eat"},
{(const void*)w11015, "figure.js:35 engine"},
{(const void*)w11023, "figure.js:44 sitsip"},
{(const void*)w11273, "roadstop.js:48 r"},
{(const void*)w11322, "roadstop.js:165 function"},
{(const void*)g11392, "stationrest.js:30 function"}, {(const void*)w11392, "stationrest.js:30 function"},
{(const void*)w11395, "stationrest.js:32 function"},
{(const void*)w11513, "stationlife.js:17 hx4"},
{(const void*)w11521, "stationlife.js:45 function"},
{(const void*)w11550, "stationlife.js:92 half"},
{(const void*)w11580, "stationlife.js:114 follow"},
{(const void*)w11617, "stationlife.js:174 wide"},
{(const void*)w11632, "stationlife.js:179 function"},
{(const void*)w11634, "stationlife.js:185 function"},
{(const void*)w11676, "stationlife.js:233 clothes"},
{(const void*)w11707, "stationlife.js:262 lounger"},
{(const void*)w11731, "stationlife.js:264 wheelchair"},
{(const void*)w11770, "roadsky.js:79 blink"},
{(const void*)w11813, "shopwrecks.js:1 net"},
{(const void*)w11846, "shopthings.js:1 ease"},
{(const void*)w11977, "clouds.js:156 get"},
{(const void*)w12018, "weather.js:99 line"},
{(const void*)f12163, "weatherview.js:83 band7"},
{(const void*)w12218, "shopthings.js:30 e"},
{(const void*)w12231, "shopthings.js:48 caliper"},
{(const void*)w12236, "shopthings.js:54 function"},
{(const void*)w12238, "shopthings.js:58 stand2"},
{(const void*)f12375, "cropforms.js:6 r4"},
{(const void*)w12450, "light.js:27 curve4"},
{(const void*)w12460, "light.js:51 function"},
{(const void*)w12551, "roadview.js:159 function"},
{(const void*)w12567, "index.js:1 LANDS"},
{(const void*)w12726, "alpsland.js:42 function"},
{(const void*)w12736, "alpsland.js:75 heartsOf2"},
{(const void*)w12783, "alpslittles.js:23 boccia"},
{(const void*)w12871, "nevadaview.js:20 function"},
{(const void*)w12919, "nevadaview.js:172 function"},
{(const void*)w12974, "nevadaview.js:273 bighorns"},
{(const void*)w13121, "nevadaregions.js:50 species"},
{(const void*)w13234, "nevadasights.js:94 pylonline"},
{(const void*)w13244, "nevadasights.js:104 function"},
{(const void*)w13252, "nevadasights.js:114 function"},
{(const void*)w13270, "nevadasights.js:133 function"},
{(const void*)w13413, "nevadalittles.js:138 function"},
{(const void*)w13419, "nevadalittles.js:146 drillrig"},
{(const void*)w13429, "nevadalittles.js:161 balewagon"},
{(const void*)w13446, "nevadalittles.js:181 oldtractors"},
{(const void*)w13528, "nevada.js:32 species"},
{(const void*)w13597, "africaplants.js:35 karoobush"},
{(const void*)w13682, "africalittles.js:65 function"},
{(const void*)w13864, "africamarket.js:15 function"},
{(const void*)w13879, "africamarket.js:27 function"},
{(const void*)w13883, "africamarket.js:30 grill"},
{(const void*)w13928, "asiaview.js:12 area"},
{(const void*)w14008, "asiaview.js:220 function"},
{(const void*)w14040, "asiaview.js:308 bay"},
{(const void*)w14072, "asiaview.js:358 kmstone"},
{(const void*)w14210, "asiaplaces.js:223 horsemen"},
{(const void*)f14344, "africaplaces.js:215 up6"},
{(const void*)w14655, "floridaview.js:210 rocketpark"},
{(const void*)w14662, "floridaview.js:213 function"},
{(const void*)w14699, "floridaview.js:257 pelicanposts"},
{(const void*)w14861, "floridaplaces.js:224 function"},
{(const void*)w14925, "floridaplaces.js:292 function"},
{(const void*)w14984, "florida.js:46 function"},
{(const void*)w15095, "moonstamp.js:54 function"},
{(const void*)w15224, "mooncity.js:8 flow"},
{(const void*)w15272, "mooncity.js:127 b"},
{(const void*)w15362, "moonsights.js:16 function"},
{(const void*)w15369, "moonsights.js:37 mystery"},
{(const void*)w15383, "moonstation.js:6 pickOf2"},
{(const void*)w15526, "japankit.js:17 bare"},
{(const void*)w15541, "japankit.js:50 function"},
{(const void*)w15593, "japankit.js:186 steam"},
{(const void*)w15685, "japanplaces.js:25 localtrain"},
{(const void*)w15851, "japanlittles.js:104 buskers"},
{(const void*)w15879, "japanlittles.js:133 boars"},
{(const void*)w15937, "japan.js:5 function"},
{(const void*)w15941, "japan.js:10 plain9"},
{(const void*)w15975, "japan.js:129 function"},
{(const void*)w16059, "stamps.js:59 function"},
{(const void*)w16153, "roofs.js:53 function"},
{(const void*)w16176, "roofs.js:112 store"},
{(const void*)w16202, "rails.js:18 closer"},
{(const void*)w16233, "rails.js:74 function"},
{(const void*)f16239, "rails.js:77 wheels2"},
{(const void*)w16244, "portal.js:6 dim8"},
{(const void*)w16269, "sites.js:26 side"},
{(const void*)w16294, "sites.js:61 mast"},
{(const void*)w16342, "sites.js:131 rail"},
{(const void*)w16372, "sites.js:155 rope2"},
{(const void*)w16434, "alive.js:11 function"},
{(const void*)w16446, "stop.js:14 tools"},
{(const void*)w16560, "moon.js:74 function"},
{(const void*)w16615, "moon.js:126 function"},
{(const void*)f16622, "moon.js:130 cross6"},
{(const void*)w16686, "moon.js:158 function"},
{(const void*)w16822, "houses.js:8 function"},
{(const void*)w16839, "meet.js:1 doors"},
{(const void*)w16944, "scene.js:45 function"},
{(const void*)w16954, "scene.js:57 left0"},
{(const void*)w17031, "scene.js:191 function"},
{(const void*)f17047, "scene.js:204 yardOf"}, {(const void*)w17047, "scene.js:204 yardOf"},
{(const void*)w17108, "scene.js:242 function"},
{(const void*)w17117, "scene.js:259 function"},
{(const void*)f17126, "scene.js:269 B14"},
{(const void*)f17277, "scene.js:458 band7"},
{(const void*)w17375, "solid.js:168 function"},
{(const void*)w17400, "out.js:22 function"},
{(const void*)w17834, "cab.js:6 blank2"},
{(const void*)w17838, "cab.js:11 aside5"},
{(const void*)w17856, "cab.js:28 function"},
{(const void*)w17876, "cab.js:75 function"},
{(const void*)w18029, "scene.js:344 burns"},
{(const void*)w18059, "scene.js:438 writes"},
{(const void*)w18304, "profile.js:19 function"},
{(const void*)w18445, "wheel.js:60 round"},
{(const void*)w18556, "evening.js:79 function"},
{(const void*)w18627, "crowd.js:231 function"},
{(const void*)w18648, "crowd.js:260 function"},
{(const void*)w18691, "surroundlife.js:21 function"},
{(const void*)w18848, "surroundlife.js:186 function"},
{(const void*)w18877, "surroundlife.js:206 function"},
{(const void*)w19009, "surround.js:145 function"},
{(const void*)w19020, "surround.js:156 function"},
{(const void*)w19082, "surround.js:227 call"},
{(const void*)f19215, "station.js:193 add11"},
{(const void*)w19306, "announcer.js:65 function"},
{(const void*)w19307, "announcer.js:67 function"},
{(const void*)w19327, "announcer.js:82 function"},
{(const void*)w19374, "announcer.js:126 function"},
{(const void*)w19397, "stage.js:60 function"},
{(const void*)w19432, "stage.js:134 one11"},
{(const void*)w19495, "venue.js:88 function"},
{(const void*)w19552, "venue.js:158 function"},
{(const void*)w19722, "reins.js:67 stands"},
{(const void*)w19785, "tour.js:56 watch"},
{(const void*)w19808, "tour.js:92 inDirt"},
{(const void*)w19929, "jpg.js:20 function"},
{(const void*)w19944, "hello.js:20 function"},
{(const void*)w20087, "fed.js:23 take"},
{(const void*)w20091, "fed.js:37 function"},
{(const void*)w20148, "story.js:24 signed"},
{(const void*)w20282, "story.js:271 log"},
{(const void*)w20399, "story.js:475 function"},
{(const void*)w20485, "career.js:172 he"},
{(const void*)w20493, "career.js:191 plus"},
{(const void*)w20671, "career.js:500 title"},
{(const void*)w20695, "career.js:505 ok"},
{(const void*)w20723, "career.js:557 function"},
{(const void*)w20898, "career.js:973 function"},
{(const void*)w20908, "career.js:980 event"},
{(const void*)w20935, "career.js:1014 function"},
{(const void*)w20953, "career.js:1017 function"},
{(const void*)w21024, "career.js:1057 diary"},
{(const void*)w21112, "careerrun.js:128 function"},
{(const void*)w21233, "shopway.js:15 tugs"},
{(const void*)w21244, "shopway.js:26 at"},
{(const void*)w21245, "shopway.js:28 longest"},
{(const void*)w21354, "shopollie.js:107 function"},
{(const void*)w21355, "shopollie.js:107 function"},
{(const void*)w21492, "shopdrive.js:7 hex13"},
{(const void*)w21502, "shopdrive.js:60 function"},
{(const void*)w21562, "shophome.js:39 mowed"},
{(const void*)w21574, "shophome.js:85 function"},
{(const void*)w21651, "shophome.js:140 function"},
{(const void*)w21676, "shopshed.js:6 kin4"},
{(const void*)w21810, "shopacts.js:43 lean5"},
{(const void*)w21869, "shoplife.js:27 at"},
{(const void*)w21925, "shoplife.js:44 function"},
{(const void*)w21943, "shoplife.js:49 at"},
{(const void*)w21983, "shopvoice.js:53 function"},
{(const void*)w22148, "shopview.js:13 loose2"},
{(const void*)w22200, "shopdeal.js:34 tread"},
{(const void*)w22260, "shopbig.js:57 ring5"},
{(const void*)w22321, "firstplaces.js:16 wet6"},
{(const void*)w22373, "firstplaces.js:117 sign"},
{(const void*)w22378, "firstplaces.js:119 function"},
{(const void*)w22479, "firstevening.js:155 lamp"},
{(const void*)w22529, "tin.js:14 heapOf"},
{(const void*)w22770, "weekcard.js:146 function"},
{(const void*)f22839, "weekcard.js:191 left"}, {(const void*)w22839, "weekcard.js:191 left"},
{(const void*)w22845, "weekcard.js:192 function"},
{(const void*)w22920, "storyart.js:63 live"},
{(const void*)w22939, "storyart.js:79 function"},
{(const void*)w23030, "storyart.js:126 back"},
{(const void*)w23135, "storyart.js:184 live"},
{(const void*)w23163, "storyart.js:195 nilsnear"},
{(const void*)w23176, "storyart.js:197 function"},
{(const void*)w23232, "storyart.js:217 function"},
{(const void*)w23262, "storyart.js:229 function"},
{(const void*)w23325, "storyview.js:65 point"},
{(const void*)w23330, "roadpages.js:7 cap4"},
{(const void*)w23379, "roadcards.js:25 wood4"},
{(const void*)w23432, "roadcards.js:69 live"},
{(const void*)w23495, "roadcards.js:119 at19"},
{(const void*)w23505, "careerview.js:12 function"},
{(const void*)w23694, "careerview.js:264 function"},
{(const void*)w23794, "main.js:175 function"},
{(const void*)w23928, "main.js:320 showEar"},
{(const void*)w24084, "main.js:474 road"},
{(const void*)w24110, "main.js:484 function"},
{(const void*)w24144, "main.js:539 spec"},
{(const void*)w24158, "main.js:548 named"},
{(const void*)w24245, "main.js:621 function"},
{(const void*)w24256, "main.js:626 keep3"},
{(const void*)w24263, "main.js:631 again3"},
{(const void*)w24330, "main.js:691 lightly"},
{(const void*)w24355, "main.js:831 coat"},
{(const void*)w24362, "main.js:831 rivals"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
