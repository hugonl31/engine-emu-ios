#include "game.hpp"
// function 7647
Value w46(const Call& c) { (void)c;   const Value c2_6725 = c.fn->held_()[0];  const Value t435 = listOf(c[0]); Value x_6787 = element(t435, 0.0); Value y_6788 = element(t435, 1.0); Value i_6789 = c[1]; 
return (truthy(i_6789) ? ({ const Value t436 = c2_6725; ({ const Value t437[] = {x_6787, y_6788}; invoke(t436, NM(147), SITE(383), t437, uint32_t(2)); }); }) : ({ const Value t438 = c2_6725; ({ const Value t439[] = {x_6787, y_6788}; invoke(t438, NM(148), SITE(384), t439, uint32_t(2)); }); }));
}
// disc 8357
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const double m3_7179 = num(c.fn->held_()[3]); const Value col_7190 = c.fn->held_()[4]; const bool edge5_7188 = truthy(c.fn->held_()[5]); const Value ink_7183 = c.fn->held_()[6]; const double w0_7187 = num(c.fn->held_()[7]); const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7223 = c[0]; Value b_7224 = c[1]; Value r_7225 = c[2]; Value q2_7226 = c[3]; Value t949 = c[4]; if (t949.undef()) t949 = Value(true); Value s2_7227 = t949; 
(void)({ const Value t950 = c2_7174; invoke(t950, NM(141), SITE(669), nullptr, uint32_t(0)); });
(void)({ const Value t951 = c2_7174; ({ const Value t952[] = {f93(a2_7223, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7224, y_7182, m3_7179)), Value(Jmax(0.6, (num(r_7225) * m3_7179))), Value(0.0), Value(G.TAU6_273)}; invoke(t951, NM(158), SITE(670), t952, uint32_t(5)); }); });
if (truthy(q2_7226)) {
{
(void)({ const Value t953 = f95(q2_7226, mat5_7184); set(c2_7174, NM(49), t953, SITE(671)); t953; });
(void)({ const Value t954 = c2_7174; invoke(t954, NM(143), SITE(672), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t955 = s2_7227; !truthy(t955) ? t955 : Value((edge5_7188 || !truthy(q2_7226))); }))) {
{
(void)({ const Value t956 = ink_7183; set(c2_7174, NM(140), t956, SITE(673)); t956; });
(void)({ const double t957 = w0_7187; set(c2_7174, NM(144), Value(t957), SITE(674)); t957; });
(void)({ const Value t958 = c2_7174; invoke(t958, NM(145), SITE(675), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put5 8539
Value f121(Value l_7377, Value q2_7378, double al_7379, Value c2_7174, Value X_7185, Value a2_7358, double T5_7365, Value Y_7186, Value b_7359, Value css11_7175, Value x_7181, Box* ox_7191, double m3_7179, Value dir_7180, double y_7182) { 
if ((!truthy(({ Value t1238; t1238 = ({ const Value t1239 = l_7377; if (t1239.none()) goto L1237; lengthOf(t1239, SITE(808)); }); L1237: t1238; })) || (al_7379 < 0.03))) {
return undefined;
}
(void)({ const Value t1240 = c2_7174; invoke(t1240, NM(141), SITE(809), nullptr, uint32_t(0)); });
for (Walk t1241(l_7377); t1241.next();) { Value p_7380 = t1241.now();
{ double e_7381 = 0.0;
for (; ({ double t1243 = e_7381; less(Value(t1243), lengthOf(p_7380, SITE(810)), 0); }); (e_7381 = (e_7381 + 1.0))) {
(void)({ const Value t1244 = c2_7174; const Value t1245 = element(t1244, (truthy(e_7381) ? TX(89) : TX(90))); ({ const Value t1246[] = {({ Value t1247 = f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180); add(t1247, Value((num(element(element(p_7380, e_7381), 0.0)) * T5_7365))); }), Value(({ double t1248 = f94(b_7359, y_7182, m3_7179); (t1248 - (num(element(element(p_7380, e_7381), 1.0)) * T5_7365)); }))}; call(t1245, t1244, t1246, uint32_t(2)); }); });
} }
}
(void)({ const Value t1250 = ({ const Value t1249[] = {q2_7378, Value(al_7379)}; call(css11_7175, undefined, t1249, uint32_t(2)); }); set(c2_7174, NM(49), t1250, SITE(811)); t1250; });
(void)({ const Value t1251 = c2_7174; invoke(t1251, NM(143), SITE(812), nullptr, uint32_t(0)); });
return undefined;
}
// y 10044
double f174(double a2_7923, Value T4_7902, Value X_7908, Value d_7918, Value m3_7907) { 
return ({ Value t2353 = element(({ const Value t2351 = T4_7902; ({ const Value t2352[] = {add(X_7908, Value(a2_7923))}; invoke(t2351, NM(6), SITE(1563), t2352, uint32_t(1)); }); }), 1.0); (num(t2353) - ((num(d_7918) * 0.3) * num(m3_7907))); });
}
// function 17117
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value high4_8757 = c.fn->held_()[1]; const Value taken_8769 = c.fn->held_()[2]; const Value R3_8727 = c.fn->held_()[3]; const Value put5_8771 = c.fn->held_()[4]; const Value r_8728 = c.fn->held_()[5]; const Value c2_8726 = c.fn->held_()[6]; const Value out8_8733 = c.fn->held_()[7]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8768 = c.fn->held_()[9]; const Value humps_8755 = c.fn->held_()[10]; const double m3_8746 = num(c.fn->held_()[11]); const Value X_8744 = c.fn->held_()[12]; const Value E2_8752 = c.fn->held_()[13]; const Value H6_8750 = c.fn->held_()[14]; const Value G15_8751 = c.fn->held_()[15];  Value x02_8907 = c[0]; Value i_8908 = c[1]; 
Value x2_8909 = x02_8907; double low9_8910 = 9.0;
{ double q2_8912 = (-8.0);
for (; (q2_8912 <= 8.0); (q2_8912 = (q2_8912 + 1.0))) {
{
Value a2_8913 = ({ const Value t4588[] = {add(x02_8907, Value((q2_8912 * 220.0))), Value(1200.0), Value((num(L2_8730) - 700.0))}; call(G.clamp_25, undefined, t4588, uint32_t(3)); }); double v_8914 = num(({ Value t4593 = ({ const Value t4589 = global(NM(39), SITE(2874)); ({ Arr* t4590 = array(1); spread(t4590, ({ const Value t4591 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4592[] = {Value(function(w289, "", 1, {high4_8757, a2_8913, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4591, NM(41), SITE(2875), t4592, uint32_t(1)); }); })); const Value t4590r = invoke(t4589, NM(260), SITE(2876), t4590->a, uint32_t(t4590->n)); keep(t4590); t4590r; }); }); add(t4593, Value((std::fabs(q2_8912) * 0.0004))); }));
if ((v_8914 < low9_8910)) {
{
(void)(low9_8910 = v_8914);
(void)(x2_8909 = a2_8913);
}
}
}
} }
if ((low9_8910 > 0.055)) {
{ Box* a2_8916 = box(Value(1200.0));
for (bool t4594 = false;; t4594 = true) { if (t4594) { a2_8916 = box(a2_8916->v); (void)(a2_8916->v = add(a2_8916->v, Value(160.0)));
 } if (!({ Value t4595 = a2_8916->v; less(t4595, Value((num(L2_8730) - 700.0)), 0); })) break;
{
double v_8917 = num(({ Value t4600 = ({ const Value t4596 = global(NM(39), SITE(2877)); ({ Arr* t4597 = array(1); spread(t4597, ({ const Value t4598 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4599[] = {Value(function(w290, "", 1, {high4_8757, Value(reinterpret_cast<uint64_t>(a2_8916), 0), humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4598, NM(41), SITE(2878), t4599, uint32_t(1)); }); })); const Value t4597r = invoke(t4596, NM(260), SITE(2879), t4597->a, uint32_t(t4597->n)); keep(t4597); t4597r; }); }); add(t4600, Value((std::fabs((num(a2_8916->v) - num(x02_8907))) * 0.000002))); }));
if (((v_8917 < low9_8910) && !truthy(({ const Value t4601 = taken_8769; ({ const Value t4602[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8916), 0)}, 2))}; invoke(t4601, NM(8), SITE(2880), t4602, uint32_t(1)); }); })))) {
{
(void)(low9_8910 = v_8917);
(void)(x2_8909 = a2_8916->v);
}
}
}
} }
}
Value near14_8911 = (truthy(({ const Value t4604 = get(R3_8727, NM(396), SITE(2881)); !truthy(t4604) ? t4604 : Value(({ Value t4603 = x2_8909; less(t4603, Value((num(L2_8730) / 2.0)), 0); })); })) ? TX(182) : TX(26));
(void)({ const Value t4605 = taken_8769; ({ const Value t4606[] = {listed({Value((num(x2_8909) - 1100.0)), add(x2_8909, Value(350.0))})}; invoke(t4605, NM(5), SITE(2882), t4606, uint32_t(1)); }); });
(void)({ Value t4615 = x2_8909; f286(TX(17), t4615, made(SHAPE(55), {f330(r_8728, get(c2_8726, NM(68), SITE(2883)), NAMES13_8663), (equal(get(out8_8733, NM(392), SITE(2887)), TX(167)) ? TX(183) : (truthy(get(R3_8727, NM(458), SITE(2886))) ? TX(184) : (truthy(({ const Value t4609 = get(R3_8727, NM(396), SITE(2884)); truthy(t4609) ? t4609 : ({ const Value t4607 = r_8728; ({ const Value t4608[] = {Value(0.5)}; invoke(t4607, NM(409), SITE(2885), t4608, uint32_t(1)); }); }); })) ? TX(185) : TX(186)))), Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_8911, Value((Jround((num(({ double t4614 = ({ double t4611 = (1.68 + (equal(get(out8_8733, NM(392), SITE(2888)), TX(167)) ? 0.22 : 0.0)); (t4611 + (truthy(({ const Value t4610 = get(R3_8727, NM(458), SITE(2889)); truthy(t4610) ? t4610 : get(R3_8727, NM(396), SITE(2890)); })) ? 0.12 : 0.0)); }); add(Value(t4614), ({ const Value t4612 = r_8728; ({ const Value t4613[] = {Value((-0.05)), Value(0.05)}; invoke(t4612, NM(410), SITE(2891), t4613, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8726, items_8768); });
return undefined;
}
// houses 17600
Value f418(Value c2_9365, Value q2_9366, Value T4_9367, Value k_9368) { Globals& G = *now_; 
if (truthy(({ const Value t5100 = ({ const Value t5099 = ({ const Value t5098 = ({ const Value t5097 = get(q2_9366, NM(320), SITE(3292)); truthy(t5097) ? t5097 : get(q2_9366, NM(507), SITE(3293)); }); truthy(t5098) ? t5098 : get(q2_9366, NM(248), SITE(3294)); }); truthy(t5099) ? t5099 : Value(isIn(k_9368, G.RIDER_584)); }); truthy(t5100) ? t5100 : Value(equal(k_9368, TX(202))); }))) {
return undefined;
}
Value sill3_9369 = ({ const Value t5102 = ({ const Value t5101 = get(q2_9366, NM(508), SITE(3295)); truthy(t5101) ? t5101 : element(G.SILL_576, k_9368); }); truthy(t5102) ? t5102 : Value(0.0); });
(void)({ const Value t5104 = ({ const Value t5103[] = {TX(203)}; call(T4_9367, undefined, t5103, uint32_t(1)); }); set(c2_9365, NM(49), t5104, SITE(3296)); t5104; });
(void)({ const Value t5105 = c2_9365; invoke(t5105, NM(141), SITE(3297), nullptr, uint32_t(0)); });
for (Walk t5106(get(q2_9366, NM(30), SITE(3298))); t5106.next();) { const Value t5107 = listOf(t5106.now()); Value x_9370 = element(t5107, 0.0); Value r_9371 = element(t5107, 1.0);
{
Value R3_9372 = add(r_9371, ({ const Value t5108 = get(q2_9366, NM(509), SITE(3299)); !t5108.none() ? t5108 : Value(0.13); })); Value y_9373 = add(r_9371, Value(0.03)); double u_9374 = std::asin(num(({ const Value t5109[] = {Value(0.9), Value((num(({ const Value t5110[] = {Value(0.0), Value((num(sill3_9369) - num(y_9373)))}; call(G.max_562, undefined, t5110, uint32_t(2)); })) / num(R3_9372)))}; call(G.min_561, undefined, t5109, uint32_t(2)); })));
(void)({ const Value t5111 = c2_9365; ({ const Value t5112[] = {add(x_9370, Value((num(R3_9372) * num(({ const Value t5113[] = {Value(u_9374)}; call(G.cos_566, undefined, t5113, uint32_t(1)); }))))), add(y_9373, Value((num(R3_9372) * num(({ const Value t5114[] = {Value(u_9374)}; call(G.sin_565, undefined, t5114, uint32_t(1)); })))))}; invoke(t5111, NM(148), SITE(3300), t5112, uint32_t(2)); }); });
(void)({ const Value t5115 = c2_9365; ({ const Value t5116[] = {x_9370, y_9373, R3_9372, Value(u_9374), Value((M_PI - u_9374))}; invoke(t5115, NM(158), SITE(3301), t5116, uint32_t(5)); }); });
(void)({ const Value t5117 = c2_9365; invoke(t5117, NM(146), SITE(3302), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5118 = sill3_9369; !truthy(t5118) ? t5118 : Value(equal(lengthOf(get(q2_9366, NM(30), SITE(3303)), SITE(3304)), Value(2.0))); }))) {
{
const Value t5119 = listOf(get(q2_9366, NM(30), SITE(3305))); Value a2_9375 = element(t5119, 0.0); Value b_9376 = element(t5119, 1.0);
(void)({ const Value t5120 = c2_9365; ({ const Value t5121[] = {element(a2_9375, 0.0), Value((num(sill3_9369) - 0.06)), Value(({ Value t5122 = element(b_9376, 0.0); (num(t5122) - num(element(a2_9375, 0.0))); })), Value(0.16)}; invoke(t5120, NM(235), SITE(3306), t5121, uint32_t(4)); }); });
}
}
(void)({ const Value t5123 = c2_9365; invoke(t5123, NM(143), SITE(3307), nullptr, uint32_t(0)); });
return undefined;
}
// function 18338
Value w449(const Call& c) { (void)c;     Value x2_9646 = c[0]; 
return x2_9646;
}
// cone 22892
Value w526(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4]; const Value o_10203 = c.fn->held_()[5];   
(void)({ const Value t7362[] = {listed({listed({Value((num(x_10205) - 0.03)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.008)), Value((num(y_10206) - 0.08))})}), ({ const Value t7363[] = {TX(339)}; call(tint4_10197, undefined, t7363, uint32_t(1)); })}; call(area5_10200, undefined, t7362, uint32_t(2)); });
(void)({ const Value t7364[] = {add(x_10205, Value(0.008)), add(y_10206, Value(0.1)), Value(0.055), ({ const Value t7365[] = {({ const Value t7366 = get(o_10203, NM(131), SITE(5012)); truthy(t7366) ? t7366 : TX(340); })}; call(tint4_10197, undefined, t7365, uint32_t(1)); })}; call(disc_10201, undefined, t7364, uint32_t(4)); });
return undefined;
}
// r 27073
Value w726(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11366 = c.fn->held_()[0];  Value l_11391 = restArgs(c, 0); 
return ({ Arr* t12094 = array(2); t12094->push(seed2_11366); spread(t12094, l_11391); const Value t12094r = call(G.hash2_912, undefined, t12094->a, uint32_t(t12094->n)); keep(t12094); t12094r; });
}
// function 27376
Value w758(const Call& c) { (void)c;   const Value near13_11558 = c.fn->held_()[0]; const Value i_11542 = c.fn->held_()[1];  Value X_11579 = c[0]; 
return add(f754(X_11579, i_11542), Value(0.25));
}
// lines 27451
Value w773(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const Value css11_11622 = c.fn->held_()[1]; const Value mixc14_11623 = c.fn->held_()[2]; const Value line8_11628 = c.fn->held_()[3];  Value p_11652 = c[0]; Value t12367 = c[1]; if (t12367.undef()) t12367 = Value(0.8); Value w_11653 = t12367; Value t12368 = c[2]; if (t12368.undef()) t12368 = Value(0.7); Value al_11654 = t12368; Value col_11655 = c[3]; 
(void)({ const Value t12369 = c2_11620; invoke(t12369, NM(141), SITE(7912), nullptr, uint32_t(0)); });
for (Walk t12370(p_11652); t12370.next();) { Value l_11656 = t12370.now();
(void)({ const Value t12371 = l_11656; ({ const Value t12372[] = {Value(function(w774, "", 2, {c2_11620, self}, 2))}; invoke(t12371, NM(12), SITE(7913), t12372, uint32_t(1)); }); });
}
(void)({ const Value t12376 = ({ const Value t12373[] = {({ const Value t12375 = col_11655; truthy(t12375) ? t12375 : ({ const Value t12374[] = {line8_11628, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11623, undefined, t12374, uint32_t(3)); }); }), al_11654}; call(css11_11622, undefined, t12373, uint32_t(2)); }); set(c2_11620, NM(140), t12376, SITE(7914)); t12376; });
(void)({ const Value t12377 = w_11653; set(c2_11620, NM(144), t12377, SITE(7915)); t12377; });
(void)({ const Value t12378 = c2_11620; invoke(t12378, NM(145), SITE(7916), nullptr, uint32_t(0)); });
return undefined;
}
// function 28399
Value w847(const Call& c) { (void)c;     Value y_12017 = c[0]; 
return listed({listed({Value((-19.2)), y_12017}), listed({Value((-18.65)), y_12017})});
}
// function 28685
Value w854(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0];  Value a2_12058 = c[0]; Value i_12059 = c[1]; 
return ({ const Value t13538 = a2_12058; ({ const Value t13539[] = {Value(({ Value t13540 = add(get(S37_12052, NM(0), SITE(8581)), Value(2.4)); (num(t13540) - (num(i_12059) * 1.5)); })), get(a2_12058, NM(88), SITE(8582)), made(SHAPE(175), {Value(0.95)})}; invoke(t13538, NM(898), SITE(8583), t13539, uint32_t(3)); }); });
}
// function 28703
static Sleeper g857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value g_12054 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13573 = S37_12052; ({ const Value t13574[] = {({ const Value t13575 = S37_12052; ({ const Value t13576[] = {Value(4.0), Value(8.0)}; invoke(t13575, NM(97), SITE(8598), t13576, uint32_t(2)); }); })}; invoke(t13573, NM(835), SITE(8599), t13574, uint32_t(1)); }); })});
(void)({ const double t13577 = 0.0; set(g_12054, NM(738), Value(t13577), SITE(8600)); t13577; });
(void)({ const double t13578 = 1.0; set(g_12054, NM(70), Value(t13578), SITE(8601)); t13578; });
(void)(co_await Each{({ const Value t13579 = S37_12052; ({ const Value t13580[] = {Value(3.0)}; invoke(t13579, NM(835), SITE(8602), t13580, uint32_t(1)); }); })});
(void)({ const Value t13581 = ({ 0.0; undefined; }); set(g_12054, NM(70), t13581, SITE(8603)); t13581; });
(void)({ const double t13582 = 1.0; set(g_12054, NM(738), Value(t13582), SITE(8604)); t13582; });
co_return undefined;
}
Value w857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28934
Value w903(const Call& c) { (void)c;   const Value S37_12151 = c.fn->held_()[0];  Value a2_12159 = c[0]; Value i_12160 = c[1]; 
return ({ const Value t14099 = a2_12159; ({ const Value t14100[] = {add(Value((num(get(S37_12151, NM(0), SITE(8944))) - 1.0)), i_12160), get(S37_12151, NM(88), SITE(8945))}; invoke(t14099, NM(898), SITE(8946), t14100, uint32_t(2)); }); });
}
// function 29511
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12348 = c[0]; 
Value l_12349 = ({ const Value t15294[] = {S37_12348, Value(function(w999, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_968, undefined, t15294, uint32_t(5)); }); Value d_12350 = ({ const Value t15295 = S37_12348; ({ const Value t15296[] = {({ Obj* t15297 = object(2); copyInto(t15297, ({ const Value t15298 = S37_12348; ({ const Value t15299[] = {TX(662)}; invoke(t15298, NM(889), SITE(9787), t15299, uint32_t(1)); }); })); t15297->put(NM(112), TX(703)); Value{t15297}; }), TX(32)}; invoke(t15295, NM(900), SITE(9788), t15296, uint32_t(2)); }); });
(void)({ const Value t15300 = TX(799); set(d_12350, NM(10), t15300, SITE(9789)); t15300; });
(void)(co_await Each{({ const Value t15301 = S37_12348; ({ Arr* t15302 = array(2); t15302->push(({ const Value t15303 = d_12350; ({ const Value t15304[] = {add(get(S37_12348, NM(0), SITE(9790)), Value(2.6)), get(S37_12348, NM(88), SITE(9791))}; invoke(t15303, NM(898), SITE(9792), t15304, uint32_t(2)); }); })); spread(t15302, ({ const Value t15305 = l_12349; ({ const Value t15306[] = {Value(function(w1000, "", 2, {S37_12348}, 2))}; invoke(t15305, NM(41), SITE(9793), t15306, uint32_t(1)); }); })); const Value t15302r = invoke(t15301, NM(240), SITE(9794), t15302->a, uint32_t(t15302->n)); keep(t15302); t15302r; }); })});
Value t_12351 = ({ const Value t15307 = S37_12348; ({ const Value t15308[] = {TX(1034), get(d_12350, NM(0), SITE(9795)), add(get(d_12350, NM(88), SITE(9796)), Value(0.05))}; invoke(t15307, NM(907), SITE(9797), t15308, uint32_t(3)); }); });
(void)({ const double t15309 = (-1.0); set(d_12350, NM(96), Value(t15309), SITE(9798)); t15309; });
(void)({ const Value t15311 = ({ const Value t15310 = TX(799); set(d_12350, NM(95), t15310, SITE(9799)); t15310; }); set(d_12350, NM(438), t15311, SITE(9800)); t15311; });
Value o_12352 = ({ const Value t15312 = S37_12348; ({ const Value t15313[] = {TX(853), d_12350, Value((-12.0))}; invoke(t15312, NM(917), SITE(9801), t15313, uint32_t(3)); }); });
{ Box* i_12356 = box(Value(0.0));
for (bool t15314 = false;; t15314 = true) { if (t15314) { i_12356 = box(i_12356->v); (i_12356->v = Value((num(i_12356->v) + 1.0)));
 } if (!less(i_12356->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15315 = S37_12348; ({ Arr* t15316 = array(1); spread(t15316, ({ const Value t15317 = l_12349; ({ const Value t15318[] = {Value(function(w1001, "", 1, {Value(reinterpret_cast<uint64_t>(i_12356), 0)}, 2))}; invoke(t15317, NM(41), SITE(9802), t15318, uint32_t(1)); }); })); const Value t15316r = invoke(t15315, NM(240), SITE(9803), t15316->a, uint32_t(t15316->n)); keep(t15316); t15316r; }); })});
} }
(void)call(o_12352, undefined, nullptr, uint32_t(0));
(void)({ const double t15319 = 0.0; set(d_12350, NM(438), Value(t15319), SITE(9804)); t15319; });
(void)({ const Value t15320 = TX(51); set(d_12350, NM(95), t15320, SITE(9805)); t15320; });
(void)({ const bool t15321 = true; set(t_12351, NM(908), Value(t15321), SITE(9806)); t15321; });
(void)({ const Value t15322 = S37_12348; ({ const Value t15323[] = {TX(781), Value((-16.0)), element(l_12349, 1.0)}; invoke(t15322, NM(882), SITE(9807), t15323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15324 = S37_12348; ({ Arr* t15325 = array(1); spread(t15325, ({ const Value t15326 = l_12349; ({ const Value t15327[] = {Value(function(w1002, "", 1, {}, 2))}; invoke(t15326, NM(41), SITE(9808), t15327, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(240), SITE(9809), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)(co_await Each{({ const Value t15328 = S37_12348; ({ Arr* t15329 = array(2); t15329->push(({ const Value t15330 = d_12350; ({ const Value t15331[] = {Value(1.0)}; invoke(t15330, NM(904), SITE(9810), t15331, uint32_t(1)); }); })); spread(t15329, ({ const Value t15332 = l_12349; ({ const Value t15333[] = {Value(function(w1003, "", 1, {}, 2))}; invoke(t15332, NM(41), SITE(9811), t15333, uint32_t(1)); }); })); const Value t15329r = invoke(t15328, NM(240), SITE(9812), t15329->a, uint32_t(t15329->n)); keep(t15329); t15329r; }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29612
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12390 = c.fn->held_()[0]; const Value v_12387 = c.fn->held_()[1]; Box* i_12389 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12386 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15551 = a2_12390; ({ const Value t15552[] = {Value(({ double t15553 = (num(get(v_12387, NM(0), SITE(9962))) - 2.6); (t15553 + (num(i_12389->v) * 1.05)); })), Value((num(get(v_12387, NM(91), SITE(9963))) - 0.1))}; invoke(t15551, NM(898), SITE(9964), t15552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15554 = a2_12390; ({ const Value t15555[] = {({ const Value t15556 = S37_12386; ({ const Value t15557[] = {TX(720), TX(1044), TX(49), TX(48)}; invoke(t15556, NM(899), SITE(9965), t15557, uint32_t(4)); }); }), ({ const Value t15558 = S37_12386; ({ const Value t15559[] = {Value(6.0), Value(10.0)}; invoke(t15558, NM(97), SITE(9966), t15559, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15554, NM(902), SITE(9967), t15555, uint32_t(3)); }); })});
if ((Jmod(num(i_12389->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15560 = a2_12390; ({ const Value t15561[] = {({ const Value t15562 = S37_12386; ({ const Value t15563[] = {Value(6.0), Value(10.0)}; invoke(t15562, NM(97), SITE(9968), t15563, uint32_t(2)); }); })}; invoke(t15560, NM(337), SITE(9969), t15561, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15564[] = {S37_12386, a2_12390, ({ const Value t15565 = S37_12386; ({ const Value t15566[] = {Value(4.0), Value(9.0)}; invoke(t15565, NM(97), SITE(9970), t15566, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t15564, uint32_t(3)); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32364
Value w1335(const Call& c) { (void)c;   const Value more7_13212 = c.fn->held_()[0];   
return ({ const Value t21341 = more7_13212; ({ const Value t21342[] = {Value(function(w1336, "", 1, {}, 2))}; invoke(t21341, NM(276), SITE(13782), t21342, uint32_t(1)); }); });
}
// cut3 41394
Value f1531(Value a2_14417, Value b_14418, double r_14419) { 
double d_14420 = ({ const double t24843 = ({ double t24842 = ({ Value t24840 = get(b_14418, NM(0), SITE(16314)); (num(t24840) - num(get(a2_14417, NM(0), SITE(16315)))); }); Jhypot(t24842, ({ Value t24841 = get(b_14418, NM(33), SITE(16316)); (num(t24841) - num(get(a2_14417, NM(33), SITE(16317)))); })); }); truthy(t24843) ? t24843 : 1.0; }); double q2_14421 = (Jmin(r_14419, (d_14420 * 0.5)) / d_14420);
return listed({({ Value t24845 = get(a2_14417, NM(0), SITE(16318)); add(t24845, Value((({ Value t24844 = get(b_14418, NM(0), SITE(16319)); (num(t24844) - num(get(a2_14417, NM(0), SITE(16320)))); }) * q2_14421))); }), ({ Value t24847 = get(a2_14417, NM(33), SITE(16321)); add(t24847, Value((({ Value t24846 = get(b_14418, NM(33), SITE(16322)); (num(t24846) - num(get(a2_14417, NM(33), SITE(16323)))); }) * q2_14421))); })});
}
// moto 41731
Value f1560(Value st4_14641) { Globals& G = *now_; 
const Value t25185 = listOf(({ const Value t25183 = ({ const Value t25181 = ({ const Value t25179 = st4_14641; ({ const Value t25180[] = {Value(5.0)}; invoke(t25179, NM(197), SITE(16475), t25180, uint32_t(1)); }); }); ({ const Value t25182[] = {TX(1387)}; invoke(t25181, NM(45), SITE(16476), t25182, uint32_t(1)); }); }); ({ const Value t25184[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t25183, NM(41), SITE(16477), t25184, uint32_t(1)); }); })); Value a2_14642 = element(t25185, 0.0); Value rim4_14643 = element(t25185, 1.0); Value disc_14644 = element(t25185, 2.0); Value hub2_14645 = element(t25185, 3.0); Value laced_14646 = ({ const Value t25186 = a2_14642; ({ const Value t25187[] = {TX(1397)}; invoke(t25186, NM(331), SITE(16478), t25187, uint32_t(1)); }); }); double n3_14647 = (truthy(laced_14646) ? num(element(({ const Value t25188 = a2_14642; ({ const Value t25189[] = {TX(190)}; invoke(t25188, NM(45), SITE(16479), t25189, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14648 = construct(global(NM(348), SITE(16480)), nullptr, uint32_t(0)); Value hole3_14649 = construct(global(NM(348), SITE(16481)), nullptr, uint32_t(0)); const Value t25193 = listOf(({ const Value t25191 = ({ const Value t25190 = hub2_14645; truthy(t25190) ? t25190 : TX(1398); }); ({ const Value t25192[] = {TX(25)}; invoke(t25191, NM(45), SITE(16482), t25192, uint32_t(1)); }); })); Value hr_14650 = element(t25193, 0.0); Value t25194 = element(t25193, 1.0); if (t25194.undef()) t25194 = TX(1399); Value hm_14651 = t25194; Value p_14652 = construct(global(NM(348), SITE(16483)), nullptr, uint32_t(0)); Value q2_14653 = construct(global(NM(348), SITE(16484)), nullptr, uint32_t(0));
if (truthy(laced_14646)) {
{ double i_14655 = 0.0;
for (; (i_14655 < n3_14647); (i_14655 = (i_14655 + 1.0))) {
{
double t_14656 = (({ double t25196 = i_14655; (t25196 * G.TAU21_1139); }) / n3_14647); double g_14657 = ((Jmod(i_14655, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14658 = 0.2; double b_14659 = (t_14656 + (g_14657 * 0.98));
(void)({ const Value t25197 = p_14652; ({ const Value t25198[] = {Value((h4_14658 * std::cos(b_14659))), Value((h4_14658 * std::sin(b_14659)))}; invoke(t25197, NM(148), SITE(16485), t25198, uint32_t(2)); }); });
(void)({ const Value t25199 = p_14652; ({ const Value t25200[] = {Value((0.95 * std::cos(t_14656))), Value((0.95 * std::sin(t_14656)))}; invoke(t25199, NM(147), SITE(16486), t25200, uint32_t(2)); }); });
if ((Jmod(i_14655, 4.0) == 0.0)) {
{
(void)({ const Value t25201 = q2_14653; ({ const Value t25202[] = {Value((0.1 * std::cos(t_14656))), Value((0.1 * std::sin(t_14656)))}; invoke(t25201, NM(148), SITE(16487), t25202, uint32_t(2)); }); });
(void)({ const Value t25203 = q2_14653; ({ const Value t25204[] = {Value((0.95 * std::cos(t_14656))), Value((0.95 * std::sin(t_14656)))}; invoke(t25203, NM(147), SITE(16488), t25204, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25205 = plate5_14648; ({ const Value t25206[] = {Value(1.0), Value(0.0)}; invoke(t25205, NM(148), SITE(16489), t25206, uint32_t(2)); }); });
(void)({ const Value t25207 = plate5_14648; ({ const Value t25208[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25207, NM(158), SITE(16490), t25208, uint32_t(5)); }); });
(void)({ const Value t25209 = plate5_14648; invoke(t25209, NM(146), SITE(16491), nullptr, uint32_t(0)); });
(void)f1535(plate5_14648, hole3_14649, element(({ const Value t25212 = ({ const Value t25210 = a2_14642; ({ const Value t25211[] = {Value(5.0)}; invoke(t25210, NM(197), SITE(16492), t25211, uint32_t(1)); }); }); ({ const Value t25213[] = {TX(477)}; invoke(t25212, NM(45), SITE(16493), t25213, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1535(p_14652, q2_14653, ({ const Value t25214 = a2_14642; ({ const Value t25215[] = {Value(5.0)}; invoke(t25214, NM(197), SITE(16494), t25215, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25216 = global(NM(2), SITE(16495)); ({ const Value t25217[] = {listed({p_14652, q2_14653, Value(0.0)}), made(SHAPE(298), {made(SHAPE(299), {laced_14646, Value(n3_14647), plate5_14648, ({ const Value t25219 = ({ const Value t25218[] = {rim4_14643}; call(global(NM(1057), SITE(16496)), undefined, t25218, uint32_t(1)); }); truthy(t25219) ? t25219 : Value(1.6); }), element(({ const Value t25221 = ({ const Value t25220 = rim4_14643; truthy(t25220) ? t25220 : TX(26); }); ({ const Value t25222[] = {TX(25)}; invoke(t25221, NM(45), SITE(16497), t25222, uint32_t(1)); }); }), 1.0), (truthy(disc_14644) ? ({ const Value t25225 = ({ const Value t25223 = disc_14644; ({ const Value t25224[] = {TX(25)}; invoke(t25223, NM(45), SITE(16498), t25224, uint32_t(1)); }); }); ({ const Value t25226[] = {global(NM(1024), SITE(16499))}; invoke(t25225, NM(41), SITE(16500), t25226, uint32_t(1)); }); }) : null), Value(num(hr_14650)), hm_14651})})}; invoke(t25216, NM(406), SITE(16501), t25217, uint32_t(2)); }); });
}
// function 41781
Value w1566(const Call& c) { (void)c;   const Value p_14665 = c.fn->held_()[0]; const double H6_14668 = num(c.fn->held_()[1]); const Value q2_14663 = c.fn->held_()[2];  const Value t25266 = listOf(c[0]); Value x_14681 = element(t25266, 0.0); Value y_14682 = element(t25266, 1.0); Value r_14683 = element(t25266, 2.0); Value i_14684 = c[1]; 
return ({ const Value t25267 = p_14665; ({ const Value t25268[] = {add(x_14681, Value((num(r_14683) * std::cos((f1565(i_14684, q2_14663) + H6_14668))))), add(y_14682, Value((num(r_14683) * std::sin((f1565(i_14684, q2_14663) + H6_14668)))))}; invoke(t25267, NM(147), SITE(16517), t25268, uint32_t(2)); }); });
}
// function 41815
Value w1571(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value t_14704 = c[0]; 
Value P14_14705 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14705, t_14704, ax2_14692, undefined);
Value Y_14706 = ({ const Value t25342 = ({ const Value t25341 = get(P14_14705, NM(240), SITE(16577)); invoke(t25341, NM(618), SITE(16578), nullptr, uint32_t(0)); }); ({ const Value t25343[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t25342, NM(41), SITE(16579), t25343, uint32_t(1)); }); });
return made(SHAPE(302), {f1568(t_14704, ax2_14692), listed({({ const Value t25344 = global(NM(39), SITE(16580)); ({ Arr* t25345 = array(1); spread(t25345, Y_14706); const Value t25345r = invoke(t25344, NM(259), SITE(16581), t25345->a, uint32_t(t25345->n)); keep(t25345); t25345r; }); }), ({ const Value t25346 = global(NM(39), SITE(16582)); ({ Arr* t25347 = array(1); spread(t25347, Y_14706); const Value t25347r = invoke(t25346, NM(260), SITE(16583), t25347->a, uint32_t(t25347->n)); keep(t25347); t25347r; }); })})});
}
// function 41833
Value w1577(const Call& c) { (void)c;     Value t_14723 = c[0]; 
return ({ const Value t25369 = t_14723; invoke(t25369, NM(1037), SITE(16601), nullptr, uint32_t(0)); });
}
// function 48942
Value w1729(const Call& c) { (void)c;   const double lo_16235 = num(c.fn->held_()[0]); const double hi_16236 = num(c.fn->held_()[1]);  Value p2_16239 = c[0]; 
return ({ const Value t28916 = p2_16239; ({ const Value t28917[] = {Value((-0.13)), Value(lo_16235), Value(0.26), Value((hi_16236 - lo_16235)), TX(1664), Value(0.0), Value(0.02)}; invoke(t28916, NM(108), SITE(18844), t28917, uint32_t(7)); }); });
}
// h4 50078
Value f1819(double e_16874, Value hash3_16825, Value sd_16830, Box* i_16868) { 
return ({ const Value t30060[] = {sd_16830, Value((1762.0 + e_16874)), i_16868->v}; call(hash3_16825, undefined, t30060, uint32_t(3)); });
}
// in2 50195
double f1855(Value q2_17023) { Globals& G = *now_; 
return (num(({ const Value t30259[] = {q2_17023}; call(G.base_39, undefined, t30259, uint32_t(1)); })) - 2.0);
}
// h4 51840
Value f1923(double q2_17713, Value world_17704, double n3_17709) { Globals& G = *now_; 
return ({ const Value t31483[] = {get(world_17704, NM(86), SITE(20265)), Value(q2_17713), Value(n3_17709)}; call(G.hash_29, undefined, t31483, uint32_t(3)); });
}
// grow3 53239
Value f1984(Value i_18470, Value world_17716, Value n3_18453, Value slot_18455, Box* RG_17728, bool close3_18460, Value z_18454, Box* land_17732, Box* blocked_17860, Box* tunnels_17856, Box* stations_17857) { Globals& G = *now_; 
Value r_18471 = ({ const Value t34226[] = {get(world_17716, NM(86), SITE(22039)), add(Value(500.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34226, uint32_t(3)); }); double X_18472 = (num(add(i_18470, Value((0.8 * num(({ const Value t34227[] = {get(world_17716, NM(86), SITE(22040)), add(Value(520.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34227, uint32_t(3)); })))))) * num(slot_18455)); double grove_18473 = ({ double t34230 = (num(({ const Value t34228[] = {get(world_17716, NM(86), SITE(22041)), Value(540.0), Value(((X_18472 / 420.0) + (num(n3_18453) * 7.3)))}; call(G.noise_30, undefined, t34228, uint32_t(3)); })) * 0.5); (t34230 + (num(({ const Value t34229[] = {get(world_17716, NM(86), SITE(22042)), Value(541.0), Value(((X_18472 / 90.0) + (num(n3_18453) * 3.1)))}; call(G.noise_30, undefined, t34229, uint32_t(3)); })) * 0.3)); });
if (less(r_18471, Value(0.99), 1)) {
return null;
}
const Value t34233 = listOf(({ const Value t34231 = world_17716; ({ const Value t34232[] = {Value(X_18472)}; invoke(t34231, NM(379), SITE(22043), t34232, uint32_t(1)); }); })); Value ka_18474 = element(t34233, 0.0); Value kb_18475 = element(t34233, 1.0); Value t_18476 = element(t34233, 2.0); Value mixd_18477 = (truthy(({ const Value t34235 = get(element(RG_17728->v, ka_18474), NM(458), SITE(22044)); truthy(t34235) ? t34235 : get(element(RG_17728->v, kb_18475), NM(458), SITE(22045)); })) ? Value((num(({ const Value t34234[] = {t_18476, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t34234, uint32_t(3)); })) * 0.5)) : t_18476); Value kind3_18478 = (less(({ const Value t34236[] = {get(world_17716, NM(86), SITE(22046)), add(Value(560.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34236, uint32_t(3)); }), mixd_18477, 0) ? kb_18475 : ka_18474);
Value p_18479 = ({ const Value t34237[] = {get(element(RG_17728->v, ka_18474), NM(871), SITE(22047)), get(element(RG_17728->v, kb_18475), NM(871), SITE(22048)), t_18476}; call(G.mix_26, undefined, t34237, uint32_t(3)); });
(void)(p_18479 = Value(({ Value t34242 = ({ const Value t34238[] = {({ Value t34239 = p_18479; add(t34239, Value((grove_18473 * (truthy(get(element(RG_17728->v, kind3_18478), NM(458), SITE(22049))) ? 0.25 : (less(p_18479, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t34238, uint32_t(1)); }); (num(t34242) * (close3_18460 ? (less(z_18454, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34240 = get(element(RG_17728->v, kind3_18478), NM(873), SITE(22050)); truthy(t34240) ? t34240 : Value(0.0); }))))) : (truthy(({ const bool t34241 = less(z_18454, Value(200.0), 1); !t34241 ? Value(t34241) : get(element(RG_17728->v, kind3_18478), NM(1403), SITE(22051)); })) ? 0.55 : 1.0))); })));
if ((less(r_18471, p_18479, 1) || less(r_18471, Value(({ Value t34245 = p_18479; (num(t34245) * num(({ const Value t34243 = land_17732->v; ({ const Value t34244[] = {Value(X_18472), z_18454}; invoke(t34243, NM(350), SITE(22052), t34244, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34248 = less(z_18454, add(f2197(Value(X_18472), world_17716), Value(3.0)), 0); t34248 ? Value(t34248) : ({ const Value t34246 = get(land_17732->v, NM(309), SITE(22053)); ({ const Value t34247[] = {Value(X_18472), z_18454}; invoke(t34246, NM(468), SITE(22054), t34247, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_18480 = Value(false);
Value H6_18481 = element(({ const Value t34249 = land_17732->v; ({ const Value t34250[] = {Value(X_18472), z_18454, add(Value(700.0), n3_18453)}; invoke(t34249, NM(344), SITE(22055), t34250, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34269 = ({ const Value t34263 = ({ const Value t34260 = ({ const Value t34252 = ({ const Value t34251 = get(element(RG_17728->v, ka_18474), NM(439), SITE(22056)); truthy(t34251) ? t34251 : get(element(RG_17728->v, kb_18475), NM(439), SITE(22057)); }); !truthy(t34252) ? t34252 : Value(less(H6_18481, Value((truthy(get(element(RG_17728->v, kind3_18478), NM(1273), SITE(22058))) ? 0.8 : 4.0)), 0)); }); truthy(t34260) ? t34260 : ({ const Value t34259 = ({ Value t34254; t34254 = ({ const Value t34256 = ({ const Value t34255 = get(element(RG_17728->v, ka_18474), NM(400), SITE(22059)); truthy(t34255) ? t34255 : get(element(RG_17728->v, kb_18475), NM(400), SITE(22060)); }); if (t34256.none()) goto L34253; get(t34256, NM(401), SITE(22061)); }); L34253: t34254; }); !truthy(t34259) ? t34259 : Value(less(H6_18481, ({ Value t34258 = get(({ const Value t34257 = get(element(RG_17728->v, ka_18474), NM(400), SITE(22062)); truthy(t34257) ? t34257 : get(element(RG_17728->v, kb_18475), NM(400), SITE(22063)); }), NM(401), SITE(22064)); add(t34258, Value((truthy(get(element(RG_17728->v, kind3_18478), NM(1273), SITE(22065))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34263) ? t34263 : ({ const Value t34262 = ({ const Value t34261 = get(element(RG_17728->v, kind3_18478), NM(161), SITE(22066)); !truthy(t34261) ? t34261 : Value(less(z_18454, element(get(element(RG_17728->v, kind3_18478), NM(161), SITE(22067)), 0.0), 3)); }); !truthy(t34262) ? t34262 : Value(less(z_18454, element(get(element(RG_17728->v, kind3_18478), NM(161), SITE(22068)), 1.0), 2)); }); }); truthy(t34269) ? t34269 : ({ const Value t34268 = ({ const Value t34266 = get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22069)); !truthy(t34266) ? t34266 : Value(less(H6_18481, ({ Value t34265 = get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22070)); add(t34265, Value((90.0 * num(({ const Value t34264[] = {get(world_17716, NM(86), SITE(22071)), Value(546.0), Value((X_18472 / 260.0))}; call(G.noise_30, undefined, t34264, uint32_t(3)); }))))); }), 1)); }); !truthy(t34268) ? t34268 : Value(!truthy((high4_18480 = ({ const Value t34267 = get(element(RG_17728->v, kind3_18478), NM(1405), SITE(22072)); !truthy(t34267) ? t34267 : Value(less(r_18471, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_18480) && !truthy(get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22073)))) && less(H6_18481, Value(1850.0), 1)) && ({ Value t34272 = ({ const Value t34270[] = {get(world_17716, NM(86), SITE(22074)), Value(581.0), i_18470}; call(G.hash_29, undefined, t34270, uint32_t(3)); }); less(t34272, ({ const Value t34271[] = {H6_18481, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t34271, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34273 = land_17732->v; ({ const Value t34274[] = {Value(X_18472), z_18454}; invoke(t34273, NM(278), SITE(22075), t34274, uint32_t(2)); }); }), Value(3.0), 1) && less(z_18454, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34276 = less(z_18454, Value(62.0), 0); !t34276 ? Value(t34276) : ({ const Value t34275 = get(element(RG_17728->v, ka_18474), NM(79), SITE(22076)); truthy(t34275) ? t34275 : get(element(RG_17728->v, kb_18475), NM(79), SITE(22077)); }); }))) {
return null;
}
if (truthy(({ const bool t34280 = less(z_18454, Value(130.0), 0); !t34280 ? Value(t34280) : ({ const bool t34279 = f2205(Value(X_18472), tunnels_17856, stations_17857); t34279 ? Value(t34279) : lengthOf(({ const Value t34277 = world_17716; ({ const Value t34278[] = {Value((X_18472 - 6.0)), Value((X_18472 + 6.0)), TX(189)}; invoke(t34277, NM(73), SITE(22078), t34278, uint32_t(3)); }); }), SITE(22079)); }); }))) {
return null;
}
Value name3_18482 = (truthy(high4_18480) ? listed({TX(97), Value(0.6), Value(2.4)}) : ({ const Value t34281 = element(RG_17728->v, kind3_18478); ({ const Value t34282[] = {({ const Value t34283[] = {get(world_17716, NM(86), SITE(22080)), add(Value(585.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34283, uint32_t(3)); }), (truthy(get(element(RG_17728->v, kind3_18478), NM(458), SITE(22082))) ? ({ const Value t34284[] = {get(world_17716, NM(86), SITE(22081)), Value(545.0), Value((X_18472 / 70000.0))}; call(G.noise_30, undefined, t34284, uint32_t(3)); }) : Value(0.0)), H6_18481}; invoke(t34281, NM(872), SITE(22083), t34282, uint32_t(3)); }); })); const Value t34285 = listOf(name3_18482); Value name_18483 = element(t34285, 0.0); Value lo_18484 = element(t34285, 1.0); Value hi__18485 = element(t34285, 2.0);
return made(SHAPE(382), {Value(X_18472), H6_18481, name_18483, Value(({ double t34288 = (num(({ const Value t34286[] = {lo_18484, hi__18485, ({ const Value t34287[] = {get(world_17716, NM(86), SITE(22084)), Value(595.0), i_18470}; call(G.hash_29, undefined, t34287, uint32_t(3)); })}; call(G.mix_26, undefined, t34286, uint32_t(3)); })) * (close3_18460 ? 0.72 : 1.0)); (t34288 * ((less(H6_18481, Value(1500.0), 1) && !equal(name_18483, TX(97))) ? 0.7 : 1.0)); })), ({ const Value t34289[] = {get(world_17716, NM(86), SITE(22085)), Value(590.0), i_18470}; call(G.hash_29, undefined, t34289, uint32_t(3)); }), Value(double(i32((num(({ const Value t34290[] = {get(world_17716, NM(86), SITE(22086)), Value(596.0), i_18470}; call(G.hash_29, undefined, t34290, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1984(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; const Value n3_18453 = c.fn->held_()[1]; const Value slot_18455 = c.fn->held_()[2]; Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_18460 = truthy(c.fn->held_()[4]); const Value z_18454 = c.fn->held_()[5]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1984(c[0], world_17716, n3_18453, slot_18455, RG_17728, close3_18460, z_18454, land_17732, blocked_17860, tunnels_17856, stations_17857)); }
// done2 53552
Value f2019(Box* c2_17714) { 
(void)({ const Value t35179 = c2_17714->v; invoke(t35179, NM(143), SITE(22596), nullptr, uint32_t(0)); });
(void)({ const Value t35180 = c2_17714->v; invoke(t35180, NM(145), SITE(22597), nullptr, uint32_t(0)); });
return undefined;
}
Value w2019(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2019(c2_17714)); }
// function 54837
Value w2095(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19269 = c[0]; Value i_19270 = c[1]; 
return ({ const Value t36446 = c2_17714->v; const Value t36447 = element(t36446, (truthy(i_19270) ? TX(89) : TX(90))); ({ Arr* t36448 = array(1); spread(t36448, p_19269); const Value t36448r = call(t36447, t36446, t36448->a, uint32_t(t36448->n)); keep(t36448); t36448r; }); });
}
// function 55264
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19501 = c[0]; 
return ({ const Value t37130[] = {f2125(h5_19501, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37130, uint32_t(1)); });
}
// puff3 55353
Value f2139(Value x_19549, Value y_19550, Value r_19551, Value col_19552, Value a2_19553, Box* c2_17714) { Globals& G = *now_; 
Value g_19554 = ({ const Value t37228 = c2_17714->v; ({ const Value t37229[] = {x_19549, y_19550, Value(0.0), x_19549, y_19550, r_19551}; invoke(t37228, NM(244), SITE(23807), t37229, uint32_t(6)); }); });
(void)({ const Value t37230 = g_19554; ({ const Value t37231[] = {Value(0.0), ({ const Value t37232[] = {col_19552, a2_19553}; call(G.css_1467, undefined, t37232, uint32_t(2)); })}; invoke(t37230, NM(234), SITE(23808), t37231, uint32_t(2)); }); });
(void)({ const Value t37233 = g_19554; ({ const Value t37234[] = {Value(0.5), ({ const Value t37235[] = {col_19552, Value((num(a2_19553) * 0.55))}; call(G.css_1467, undefined, t37235, uint32_t(2)); })}; invoke(t37233, NM(234), SITE(23809), t37234, uint32_t(2)); }); });
(void)({ const Value t37236 = g_19554; ({ const Value t37237[] = {Value(1.0), ({ const Value t37238[] = {col_19552, Value(0.0)}; call(G.css_1467, undefined, t37238, uint32_t(2)); })}; invoke(t37236, NM(234), SITE(23810), t37237, uint32_t(2)); }); });
(void)({ const Value t37239 = g_19554; set(c2_17714->v, NM(49), t37239, SITE(23811)); t37239; });
(void)({ const Value t37240 = c2_17714->v; ({ const Value t37241[] = {Value((num(x_19549) - num(r_19551))), Value((num(y_19550) - num(r_19551))), Value((num(r_19551) * 2.0)), Value((num(r_19551) * 2.0))}; invoke(t37240, NM(243), SITE(23812), t37241, uint32_t(4)); }); });
return undefined;
}
// unlit2 51942
bool f2164(Value o_19764) { 
return (equal(get(o_19764, NM(833), SITE(24068)), Value(1.0)) || equal(get(o_19764, NM(833), SITE(24069)), Value(true)));
}
// now3 51944
Value f2166(Value q2_19766, Box* doy_17760) { 
return (equal(Value(kindOf(q2_19766)), TX(98)) ? ({ const Value t37719[] = {doy_17760->v}; call(q2_19766, undefined, t37719, uint32_t(1)); }) : q2_19766);
}
Value w2166(const Call& c) { (void)c; Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2166(c[0], doy_17760)); }
// function 61067
Value w2417(const Call& c) { Globals& G = *now_; (void)c;   const double C4_21238 = num(c.fn->held_()[0]); const Value k_21232 = c.fn->held_()[1]; const Value W8_21230 = c.fn->held_()[2]; const Value H6_21231 = c.fn->held_()[3]; const Value tops2_21240 = c.fn->held_()[4];  Value K2_21278 = c[0]; Value P15_21279 = c[1]; 
return f2415(K2_21278, P15_21279, ({ const Value t40426[] = {K2_21278, Value(C4_21238)}; call(G.hue_1814, undefined, t40426, uint32_t(2)); }), k_21232, W8_21230, H6_21231, tops2_21240);
}
// stripFronts 61199
Value f2437(Value K_21364) { Globals& G = *now_; 
Value L2_21365 = get(K_21364, NM(154), SITE(25991)); Value d_21366 = get(L2_21365, NM(189), SITE(25992));
(void)({ const Value t40610[] = {K_21364, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2438, "", 7, {L2_21365, d_21366}, 2))}; call(G.cells2_1826, undefined, t40610, uint32_t(6)); });
(void)f126(K_21364, made(SHAPE(422), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2445, "has", 1, {}, 2)), ({ const Value t40611[] = {Value(true)}; call(G.palmRow_1823, undefined, t40611, uint32_t(1)); })}));
return undefined;
}
// r 61364
Value f2458(Value n3_21471, Value sd_21459, Box* i_21465) { Globals& G = *now_; 
return ({ const Value t40942[] = {sd_21459, add(Value(1895.0), n3_21471), i_21465->v}; call(G.hash_29, undefined, t40942, uint32_t(3)); });
}
Value w2458(const Call& c) { (void)c; const Value sd_21459 = c.fn->held_()[0]; Box* i_21465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2458(c[0], sd_21459, i_21465)); }
// f3 62019
Value f2465(double X_21543, Value sd_21488, Value n3_21473, Value w_21536) { Globals& G = *now_; 
return ({ Value t41094 = ({ const Value t41091[] = {sd_21488, ({ Value t41092 = add(Value(1730.0), n3_21473); add(t41092, Value(double(i32(num(w_21536)) | i32(0.0)))); }), Value((X_21543 / num(w_21536)))}; call(G.noise_30, undefined, t41091, uint32_t(3)); }); add(t41094, Value((0.4 * num(({ const Value t41093[] = {sd_21488, add(Value(1737.0), n3_21473), Value((X_21543 / (num(w_21536) * 0.37)))}; call(G.noise_30, undefined, t41093, uint32_t(3)); }))))); });
}
// function 65751
Value w2479(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21646 = num(c.fn->held_()[0]); const double h4_21648 = num(c.fn->held_()[1]); const double w_21647 = num(c.fn->held_()[2]); const Value C4_21649 = c.fn->held_()[3];  Value K2_21668 = c[0]; Value P15_21669 = c[1]; 
(void)({ const Value t41317[] = {K2_21668, P15_21669, listed({listed({Value(a2_21646), Value(0.0)}), listed({Value(a2_21646), Value(h4_21648)}), listed({Value((a2_21646 + w_21647)), Value(h4_21648)}), listed({Value((a2_21646 + w_21647)), Value(0.0)})}), C4_21649, Value(0.34)}; call(G.wash3_1926, undefined, t41317, uint32_t(5)); });
(void)({ const Value t41318 = P15_21669; ({ const Value t41319[] = {Value((a2_21646 + (w_21647 / 2.0))), Value(2.0), Value((w_21647 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t41318, NM(227), SITE(26393), t41319, uint32_t(5)); }); });
return undefined;
}
// back 66695
Value w2523(const Call& c) { (void)c;   const double x_21905 = num(c.fn->held_()[0]); const double r_21906 = num(c.fn->held_()[1]); const Value s2_21907 = c.fn->held_()[2]; const Value P14_21903 = c.fn->held_()[3]; const Value wood4_21908 = c.fn->held_()[4];   
return f2522(0.9, 3.0, x_21905, r_21906, s2_21907, P14_21903, wood4_21908);
}
// paint_ 68535
Value f2575(Value a3_22324, Value b_22325, Value dX_22300, Value c2_22302, Value X02_22299, Value M7_22298, Value PX_22306, Value A3_22296, Value K_22295, Value css11_22303, Value mixc14_22304, Value base9_22311, Value L2_22305, Value sd_22313, Value PY_22307, Value world_22308) { Globals& G = *now_; 
double n3_22326 = Jmax(2.0, std::ceil(((num(b_22325) - num(a3_22324)) / num(dX_22300))));
(void)({ const Value t42850 = c2_22302; invoke(t42850, NM(141), SITE(27372), nullptr, uint32_t(0)); });
{ double i_22327 = 0.0;
for (; (i_22327 <= n3_22326); (i_22327 = (i_22327 + 1.0))) {
{
Value X_22328 = ({ const Value t42852[] = {a3_22324, b_22325, Value((i_22327 / n3_22326))}; call(G.mix_26, undefined, t42852, uint32_t(3)); }); double k_22329 = double(i32(num(({ const Value t42853[] = {Value(((num(X_22328) - num(X02_22299)) / num(dX_22300))), Value(0.0), M7_22298}; call(G.clamp_25, undefined, t42853, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t42854 = c2_22302; ({ const Value t42855[] = {({ const Value t42856[] = {X_22328, element(A3_22296, k_22329)}; call(PX_22306, undefined, t42856, uint32_t(2)); }), f2574(X_22328, element(A3_22296, k_22329), PY_22307, world_22308)}; invoke(t42854, NM(147), SITE(27373), t42855, uint32_t(2)); }); });
}
} }
{ double i_22330 = n3_22326;
for (; (i_22330 >= 0.0); (i_22330 = (i_22330 - 1.0))) {
{
Value X_22331 = ({ const Value t42858[] = {a3_22324, b_22325, Value((i_22330 / n3_22326))}; call(G.mix_26, undefined, t42858, uint32_t(3)); });
(void)({ const Value t42859 = c2_22302; ({ const Value t42860[] = {({ const Value t42861[] = {X_22331, Value((truthy(get(K_22295, NM(1451), SITE(27374))) ? 24.6 : 24.6))}; call(PX_22306, undefined, t42861, uint32_t(2)); }), f2574(X_22331, Value(24.6), PY_22307, world_22308)}; invoke(t42859, NM(147), SITE(27375), t42860, uint32_t(2)); }); });
}
} }
(void)({ const Value t42862 = c2_22302; invoke(t42862, NM(146), SITE(27376), nullptr, uint32_t(0)); });
(void)({ const Value t42867 = ({ const Value t42863[] = {({ const Value t42864[] = {base9_22311, ({ const Value t42865 = L2_22305; ({ const Value t42866[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t42865, NM(237), SITE(27377), t42866, uint32_t(1)); }); }), Value(0.34)}; call(mixc14_22304, undefined, t42864, uint32_t(3)); })}; call(css11_22303, undefined, t42863, uint32_t(1)); }); set(c2_22302, NM(49), t42867, SITE(27378)); t42867; });
(void)({ const Value t42868 = c2_22302; invoke(t42868, NM(143), SITE(27379), nullptr, uint32_t(0)); });
for (Walk t42869(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t42869.next();) { Value z_22332 = t42869.now();
{
(void)({ const Value t42870 = c2_22302; invoke(t42870, NM(141), SITE(27380), nullptr, uint32_t(0)); });
{ double i_22333 = 0.0;
for (; (i_22333 <= n3_22326); (i_22333 = (i_22333 + 1.0))) {
{
Value X_22334 = ({ const Value t42872[] = {a3_22324, b_22325, Value((i_22333 / n3_22326))}; call(G.mix_26, undefined, t42872, uint32_t(3)); });
(void)({ const Value t42873 = c2_22302; ({ const Value t42874[] = {({ const Value t42875[] = {X_22334, add(z_22332, Value((0.25 * num(({ const Value t42876[] = {sd_22313, Value(1830.0), Value((num(X_22334) / 40.0))}; call(G.noise_30, undefined, t42876, uint32_t(3)); })))))}; call(PX_22306, undefined, t42875, uint32_t(2)); }), f2574(X_22334, z_22332, PY_22307, world_22308)}; invoke(t42873, NM(147), SITE(27381), t42874, uint32_t(2)); }); });
}
} }
(void)({ const Value t42879 = ({ const Value t42877[] = {({ const Value t42878[] = {base9_22311, G.BLACK9_1988, Value(0.3)}; call(mixc14_22304, undefined, t42878, uint32_t(3)); }), Value(0.3)}; call(css11_22303, undefined, t42877, uint32_t(2)); }); set(c2_22302, NM(140), t42879, SITE(27382)); t42879; });
(void)({ const double t42880 = (less(z_22332, Value(30.0), 0) ? 5.0 : 3.5); set(c2_22302, NM(144), Value(t42880), SITE(27383)); t42880; });
(void)({ const Value t42881 = c2_22302; invoke(t42881, NM(145), SITE(27384), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_22295, NM(349), SITE(27385))) * 8.0) < 9.0)) {
{
(void)({ const Value t42884 = ({ const Value t42882[] = {({ const Value t42883[] = {base9_22311, G.WHITE10_1986, Value(0.35)}; call(mixc14_22304, undefined, t42883, uint32_t(3)); }), Value(0.5)}; call(css11_22303, undefined, t42882, uint32_t(2)); }); set(c2_22302, NM(49), t42884, SITE(27386)); t42884; });
{ double X_22335 = (std::ceil((num(a3_22324) / 1.5)) * 1.5);
for (; less(Value(X_22335), b_22325, 0); (void)(X_22335 = (X_22335 + 1.5))) {
{
Value h4_22336 = ({ const Value t42886[] = {sd_22313, Value(1831.0), Value(Jround((X_22335 / 1.5)))}; call(G.hash_29, undefined, t42886, uint32_t(3)); }); double z_22337 = (25.0 + (11.0 * num(h4_22336)));
(void)({ const Value t42887 = c2_22302; ({ const Value t42888[] = {({ const Value t42889[] = {Value(X_22335), Value(z_22337)}; call(PX_22306, undefined, t42889, uint32_t(2)); }), Value((num(f2574(Value(X_22335), Value(z_22337), PY_22307, world_22308)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t42887, NM(243), SITE(27387), t42888, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 70261
Value w2678(const Call& c) { (void)c;     Value q2_23106 = c[0]; 
return ({ const Value t44394 = get(q2_23106, NM(1537), SITE(28334)); truthy(t44394) ? t44394 : Value(0.0); });
}
// sodalakes 73881
Value f2751(Value K_23840) { Globals& G = *now_; 
const Value t45991 = K_23840; needObject(t45991); Value c2_23841 = get(t45991, NM(110), SITE(29179)); Value css11_23842 = get(t45991, NM(198), SITE(29180)); Value mixc14_23843 = get(t45991, NM(199), SITE(29181)); Value L2_23844 = get(t45991, NM(154), SITE(29182)); Value PX_23845 = get(t45991, NM(268), SITE(29183)); Value PY_23846 = get(t45991, NM(269), SITE(29184)); Value world_23847 = get(t45991, NM(101), SITE(29185)); Value on13_23848 = ({ const Value t45992 = world_23847; ({ const Value t45993[] = {get(K_23840, NM(64), SITE(29186)), Value(function(w2752, "", 1, {}, 2))}; invoke(t45992, NM(274), SITE(29187), t45993, uint32_t(2)); }); });
if (less(on13_23848, Value(0.1), 0)) {
return undefined;
}
Value H6_23849 = ({ const Value t45994 = get(K_23840, NM(63), SITE(29188)); ({ const Value t45995[] = {get(K_23840, NM(64), SITE(29189)), Value(1300.0)}; invoke(t45994, NM(6), SITE(29190), t45995, uint32_t(2)); }); });
(void)({ const Value t45996 = c2_23841; invoke(t45996, NM(54), SITE(29191), nullptr, uint32_t(0)); });
(void)({ const Value t45997 = c2_23841; const Value t45999 = get(t45997, NM(163), SITE(29192)); const double t46000 = (num(t45999) * num(on13_23848)); set(t45997, NM(163), Value(t46000), SITE(29193)); t46000; });
for (Walk t46001(({ const Value t46003[] = {get(world_23847, NM(86), SITE(29194)), get(K_23840, NM(64), SITE(29195))}; call(G.lakes_2198, undefined, t46003, uint32_t(2)); })); t46001.next();) { const Value t46002 = listOf(t46001.now()); Value cx_23854 = element(t46002, 0.0); Value a2_23855 = element(t46002, 1.0); Value b_23856 = element(t46002, 2.0);
{
Value zc_23857 = add(Value(1000.0), b_23856);
if ((({ Value t46004 = element(f2753(add(cx_23854, Value((num(a2_23855) * 1.2))), zc_23857, PX_23845, PY_23846, H6_23849), 0.0); less(t46004, get(get(K_23840, NM(212), SITE(29196)), NM(0), SITE(29197)), 0); }) || ({ Value t46005 = element(f2753(Value((num(cx_23854) - (num(a2_23855) * 1.2))), zc_23857, PX_23845, PY_23846, H6_23849), 0.0); less(t46005, get(K_23840, NM(272), SITE(29198)), 1); }))) {
continue;
}
(void)f2754(1.07, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
(void)({ const Value t46010 = ({ const Value t46006[] = {({ const Value t46007[] = {({ const Value t46008 = L2_23844; ({ const Value t46009[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46008, NM(237), SITE(29199), t46009, uint32_t(1)); }); }), get(L2_23844, NM(63), SITE(29200)), Value((0.3 * (1.0 - num(get(L2_23844, NM(231), SITE(29201))))))}; call(mixc14_23843, undefined, t46007, uint32_t(3)); })}; call(css11_23842, undefined, t46006, uint32_t(1)); }); set(c2_23841, NM(49), t46010, SITE(29202)); t46010; });
(void)({ const Value t46011 = c2_23841; invoke(t46011, NM(143), SITE(29203), nullptr, uint32_t(0)); });
(void)f2754(1.0, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
Value y02_23859 = element(f2753(cx_23854, add(zc_23857, b_23856), PX_23845, PY_23846, H6_23849), 1.0); Value y12_23860 = element(f2753(cx_23854, Value((num(zc_23857) - num(b_23856))), PX_23845, PY_23846, H6_23849), 1.0); Value g_23861 = ({ const Value t46012 = c2_23841; ({ const Value t46013[] = {Value(0.0), y02_23859, Value(0.0), y12_23860}; invoke(t46012, NM(233), SITE(29204), t46013, uint32_t(4)); }); });
(void)({ const Value t46014 = g_23861; ({ const Value t46015[] = {Value(0.0), ({ const Value t46016[] = {({ const Value t46017[] = {get(L2_23844, NM(246), SITE(29205)), get(L2_23844, NM(38), SITE(29206)), Value(0.3)}; call(mixc14_23843, undefined, t46017, uint32_t(3)); })}; call(css11_23842, undefined, t46016, uint32_t(1)); })}; invoke(t46014, NM(234), SITE(29207), t46015, uint32_t(2)); }); });
(void)({ const Value t46018 = g_23861; ({ const Value t46019[] = {Value(1.0), ({ const Value t46020[] = {({ const Value t46021[] = {({ const Value t46022[] = {get(L2_23844, NM(246), SITE(29208)), get(L2_23844, NM(38), SITE(29209)), Value(0.5)}; call(mixc14_23843, undefined, t46022, uint32_t(3)); }), ({ const Value t46023 = L2_23844; ({ const Value t46024[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t46023, NM(237), SITE(29210), t46024, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_23843, undefined, t46021, uint32_t(3)); })}; call(css11_23842, undefined, t46020, uint32_t(1)); })}; invoke(t46018, NM(234), SITE(29211), t46019, uint32_t(2)); }); });
(void)({ const Value t46025 = g_23861; set(c2_23841, NM(49), t46025, SITE(29212)); t46025; });
(void)({ const Value t46026 = c2_23841; invoke(t46026, NM(143), SITE(29213), nullptr, uint32_t(0)); });
Value pink_23862 = ({ const Value t46027[] = {({ const Value t46028 = L2_23844; ({ const Value t46029[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t46028, NM(237), SITE(29214), t46029, uint32_t(1)); }); }), get(L2_23844, NM(63), SITE(29215)), Value((0.1 + (0.5 * (1.0 - num(get(L2_23844, NM(231), SITE(29216)))))))}; call(mixc14_23843, undefined, t46027, uint32_t(3)); });
{ double j_23869 = 0.0;
for (; (j_23869 < 3.0); (j_23869 = (j_23869 + 1.0))) {
{
(void)({ const Value t46031 = c2_23841; invoke(t46031, NM(141), SITE(29217), nullptr, uint32_t(0)); });
{ double e_23870 = 0.0;
for (; (e_23870 < 190.0); (e_23870 = (e_23870 + 1.0))) {
{
Value u_23871 = ({ const Value t46033[] = {Value(double(i32(num(cx_23854)) | i32(0.0))), Value(j_23869), Value(e_23870)}; call(G.hash_29, undefined, t46033, uint32_t(3)); }); double gz_23872 = ({ double t46035 = (M_PI * ((j_23869 == 2.0) ? (1.12 + (0.76 * num(u_23871))) : (0.1 + (0.8 * num(u_23871))))); (t46035 + (0.004 * std::sin(({ double t46034 = (num(get(K_23840, NM(105), SITE(29218))) * 0.13); (t46034 + e_23870); })))); }); double q2_23873 = ({ Value t46038 = ({ Value t46036 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t46036, j_23869); }); (num(t46038) - (0.06 * num(({ const Value t46037[] = {Value(e_23870), Value(j_23869), Value(3.0)}; call(G.hash_29, undefined, t46037, uint32_t(3)); })))); }); Value dens_23874 = ({ const Value t46039[] = {get(world_23847, NM(86), SITE(29219)), Value(2515.0), Value(({ double t46040 = (num(u_23871) * 9.0); (t46040 + j_23869); }))}; call(G.noise_30, undefined, t46039, uint32_t(3)); });
if (less(dens_23874, Value((-0.25)), 0)) {
continue;
}
const Value t46042 = listOf(({ Value t46041 = add(cx_23854, Value(((num(a2_23855) * q2_23873) * std::cos(gz_23872)))); f2753(t46041, add(zc_23857, Value(((num(b_23856) * q2_23873) * std::sin(gz_23872)))), PX_23845, PY_23846, H6_23849); })); Value x_23875 = element(t46042, 0.0); Value y_23876 = element(t46042, 1.0);
if ((less(x_23875, Value((num(get(get(K_23840, NM(212), SITE(29220)), NM(0), SITE(29221))) - 4.0)), 0) || less(x_23875, add(get(K_23840, NM(272), SITE(29222)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t46043 = c2_23841; ({ const Value t46044[] = {Value((num(x_23875) - 1.7)), Value((num(y_23876) - 1.6)), Value(3.4), Value(1.7)}; invoke(t46043, NM(235), SITE(29223), t46044, uint32_t(4)); }); });
}
} }
(void)({ const Value t46046 = ({ const Value t46045[] = {pink_23862, Value((0.9 - (0.2 * j_23869)))}; call(css11_23842, undefined, t46045, uint32_t(2)); }); set(c2_23841, NM(49), t46046, SITE(29224)); t46046; });
(void)({ const Value t46047 = c2_23841; invoke(t46047, NM(143), SITE(29225), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_23844, NM(299), SITE(29226)), Value(0.05), 1)) {
{
(void)f2754(0.98, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
(void)({ const Value t46049 = ({ const Value t46048[] = {get(L2_23844, NM(204), SITE(29227)), Value((0.06 * num(get(L2_23844, NM(299), SITE(29228)))))}; call(css11_23842, undefined, t46048, uint32_t(2)); }); set(c2_23841, NM(49), t46049, SITE(29229)); t46049; });
(void)({ const Value t46050 = c2_23841; invoke(t46050, NM(143), SITE(29230), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46051 = c2_23841; invoke(t46051, NM(61), SITE(29231), nullptr, uint32_t(0)); });
return undefined;
}
// function 79301
Value w2826(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47540 = listOf(c[0]); Value x_24621 = element(t47540, 0.0); Value y_24622 = element(t47540, 1.0); Value i_24623 = c[1]; 
return ({ const Value t47541 = c2_24612; const Value t47542 = element(t47541, (truthy(i_24623) ? TX(89) : TX(90))); ({ const Value t47543[] = {({ const Value t47544 = P14_24604; ({ const Value t47545[] = {add(a2_24605, Value((num(x_24621) * num(h4_24606))))}; invoke(t47544, NM(90), SITE(30091), t47545, uint32_t(1)); }); }), ({ const Value t47546 = P14_24604; ({ const Value t47547[] = {Value((num(y_24622) * num(h4_24606)))}; invoke(t47546, NM(207), SITE(30092), t47547, uint32_t(1)); }); })}; call(t47542, t47541, t47543, uint32_t(2)); }); });
}
// sloughs 80423
Value f2857(Value K_24811, Value water5_24812, Value weed_24813) { Globals& G = *now_; 
const Value t47961 = K_24811; needObject(t47961); Value c2_24814 = get(t47961, NM(110), SITE(30316)); Value css11_24815 = get(t47961, NM(198), SITE(30317)); Value mixc14_24816 = get(t47961, NM(199), SITE(30318)); Value L2_24817 = get(t47961, NM(154), SITE(30319)); Value world_24818 = get(t47961, NM(101), SITE(30320)); Value PX_24819 = get(t47961, NM(268), SITE(30321)); Value PY_24820 = get(t47961, NM(269), SITE(30322)); Value box10_24821 = get(t47961, NM(212), SITE(30323)); Value right_24822 = get(t47961, NM(272), SITE(30324)); Value f3_24823 = get(t47961, NM(166), SITE(30325)); Value dz_24824 = get(t47961, NM(257), SITE(30326)); double m3_24825 = (num(f3_24823) / num(add(Value(68.0), dz_24824))); double a2_24826 = (std::floor(({ double t47965 = ({ Value t47964 = get(K_24811, NM(64), SITE(30327)); (num(t47964) - (({ Value t47963 = ({ const Value t47962[] = {get(K_24811, NM(64), SITE(30328)), Value(68.0)}; call(PX_24819, undefined, t47962, uint32_t(2)); }); (num(t47963) - num(get(box10_24821, NM(0), SITE(30329)))); }) / m3_24825)); }); (t47965 / G.POOL2_2402); })) - 1.0); double b_24827 = (std::ceil(({ Value t47968 = ({ Value t47967 = get(K_24811, NM(64), SITE(30330)); add(t47967, Value(((num(right_24822) - num(({ const Value t47966[] = {get(K_24811, NM(64), SITE(30331)), Value(68.0)}; call(PX_24819, undefined, t47966, uint32_t(2)); }))) / m3_24825))); }); (num(t47968) / G.POOL2_2402); })) + 1.0);
{ Box* i_24828 = box(Value(a2_24826));
for (bool t47969 = false;; t47969 = true) { if (t47969) { i_24828 = box(i_24828->v); (i_24828->v = Value((num(i_24828->v) + 1.0)));
 } if (!less(i_24828->v, Value(b_24827), 2)) break;
{
Value q2_24829 = ({ const Value t47970[] = {get(world_24818, NM(86), SITE(30332)), i_24828->v}; call(G.pool3_2403, undefined, t47970, uint32_t(2)); });
if ((!truthy(q2_24829) || less(({ const Value t47971[] = {K_24811, element(q2_24829, 0.0), TX(2044)}; call(G.share4_2409, undefined, t47971, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_24830 = ({ const Value t47972[] = {K_24811, element(q2_24829, 0.0)}; call(G.levOf_2408, undefined, t47972, uint32_t(2)); });
(void)({ const Value t47974 = ({ const Value t47973[] = {weed_24813}; call(css11_24815, undefined, t47973, uint32_t(1)); }); set(c2_24814, NM(49), t47974, SITE(30333)); t47974; });
(void)f2858(1.06, c2_24814, i_24828, PX_24819, q2_24829, PY_24820, H6_24830);
(void)({ const Value t47975 = c2_24814; invoke(t47975, NM(143), SITE(30334), nullptr, uint32_t(0)); });
(void)({ const Value t47977 = ({ const Value t47976[] = {water5_24812}; call(css11_24815, undefined, t47976, uint32_t(1)); }); set(c2_24814, NM(49), t47977, SITE(30335)); t47977; });
(void)f2858(1.0, c2_24814, i_24828, PX_24819, q2_24829, PY_24820, H6_24830);
(void)({ const Value t47978 = c2_24814; invoke(t47978, NM(143), SITE(30336), nullptr, uint32_t(0)); });
if (less(get(L2_24817, NM(231), SITE(30337)), Value(0.05), 1)) {
{
(void)({ const Value t47981 = ({ const Value t47979[] = {({ const Value t47980[] = {get(L2_24817, NM(246), SITE(30338)), G.WHITE16_2371, Value(0.3)}; call(mixc14_24816, undefined, t47980, uint32_t(3)); }), Value((0.26 * num(get(L2_24817, NM(231), SITE(30339)))))}; call(css11_24815, undefined, t47979, uint32_t(2)); }); set(c2_24814, NM(49), t47981, SITE(30340)); t47981; });
(void)({ const Value t47982 = c2_24814; invoke(t47982, NM(141), SITE(30341), nullptr, uint32_t(0)); });
{ double e_24837 = 0.0;
for (; (e_24837 < 5.0); (e_24837 = (e_24837 + 1.0))) {
{
double z_24838 = (60.0 + (6.0 * num(({ const Value t47984[] = {i_24828->v, Value(e_24837), Value(7.0)}; call(G.hash_29, undefined, t47984, uint32_t(3)); }))));
(void)({ const Value t47985 = c2_24814; ({ const Value t47986[] = {({ const Value t47987[] = {({ Value t47990 = element(q2_24829, 0.0); add(t47990, Value(({ double t47989 = (num(element(q2_24829, 1.0)) * 1.3); (t47989 * (num(({ const Value t47988[] = {i_24828->v, Value(e_24837), Value(8.0)}; call(G.hash_29, undefined, t47988, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24838)}; call(PX_24819, undefined, t47987, uint32_t(2)); }), ({ const Value t47991[] = {H6_24830, Value(z_24838)}; call(PY_24820, undefined, t47991, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t47992[] = {i_24828->v, Value(e_24837), Value(9.0)}; call(G.hash_29, undefined, t47992, uint32_t(3)); })))) * m3_24825)), Value(0.9)}; invoke(t47985, NM(235), SITE(30342), t47986, uint32_t(4)); }); });
}
} }
(void)({ const Value t47993 = c2_24814; invoke(t47993, NM(143), SITE(30343), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47998 = ({ const Value t47994[] = {({ const Value t47995[] = {weed_24813, ({ const Value t47996 = L2_24817; ({ const Value t47997[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t47996, NM(237), SITE(30344), t47997, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_24816, undefined, t47995, uint32_t(3)); })}; call(css11_24815, undefined, t47994, uint32_t(1)); }); set(c2_24814, NM(49), t47998, SITE(30345)); t47998; });
(void)({ const Value t47999 = c2_24814; invoke(t47999, NM(141), SITE(30346), nullptr, uint32_t(0)); });
{ double e_24839 = 0.0;
for (; (e_24839 < 9.0); (e_24839 = (e_24839 + 1.0))) {
{
double z_24840 = (59.5 + (7.0 * num(({ const Value t48001[] = {i_24828->v, Value(e_24839), Value(10.0)}; call(G.hash_29, undefined, t48001, uint32_t(3)); })))); Value x_24841 = ({ const Value t48002[] = {({ Value t48005 = element(q2_24829, 0.0); add(t48005, Value(({ double t48004 = (num(element(q2_24829, 1.0)) * 1.5); (t48004 * (num(({ const Value t48003[] = {i_24828->v, Value(e_24839), Value(11.0)}; call(G.hash_29, undefined, t48003, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24840)}; call(PX_24819, undefined, t48002, uint32_t(2)); }); double w_24842 = ((0.3 + (0.4 * num(({ const Value t48006[] = {i_24828->v, Value(e_24839), Value(12.0)}; call(G.hash_29, undefined, t48006, uint32_t(3)); })))) * m3_24825);
(void)({ const Value t48007 = c2_24814; ({ const Value t48008[] = {add(x_24841, Value(w_24842)), ({ const Value t48009[] = {H6_24830, Value(z_24840)}; call(PY_24820, undefined, t48009, uint32_t(2)); })}; invoke(t48007, NM(148), SITE(30347), t48008, uint32_t(2)); }); });
(void)({ const Value t48010 = c2_24814; ({ const Value t48011[] = {x_24841, ({ const Value t48012[] = {H6_24830, Value(z_24840)}; call(PY_24820, undefined, t48012, uint32_t(2)); }), Value(w_24842), Value(Jmax(0.6, (w_24842 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48010, NM(142), SITE(30348), t48011, uint32_t(7)); }); });
}
} }
(void)({ const Value t48013 = c2_24814; invoke(t48013, NM(143), SITE(30349), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// isles 86564
Value f3074(Value K_26412, Value Q_26413, Value z_26414, Value fog_26415) { Globals& G = *now_; 
const Value t51810 = K_26412; needObject(t51810); Value c2_26416 = get(t51810, NM(110), SITE(32568)); double G15_26417 = 210.0;
const Value t51812 = listOf(({ const Value t51811[] = {K_26412, z_26414, Value(90.0)}; call(G.span3_2576, undefined, t51811, uint32_t(3)); })); Value x02_26418 = element(t51812, 0.0); Value x12_26419 = element(t51812, 1.0);
{ Box* i_26420 = box(Value(std::floor((num(x02_26418) / G15_26417))));
for (bool t51813 = false;; t51813 = true) { if (t51813) { i_26420 = box(i_26420->v); (i_26420->v = Value((num(i_26420->v) + 1.0)));
 } if (!({ Value t51814 = i_26420->v; less(t51814, Value(std::ceil((num(x12_26419) / G15_26417))), 2); })) break;
{

if (less(f3075(0.0, Q_26413, z_26414, i_26420), Value(0.72), 1)) {
continue;
}
double X_26422 = (num(({ Value t51815 = add(i_26420->v, Value(0.3)); add(t51815, Value((0.4 * num(f3075(1.0, Q_26413, z_26414, i_26420))))); })) * G15_26417); double w_26423 = (34.0 + (30.0 * num(f3075(2.0, Q_26413, z_26414, i_26420)))); double g_26424 = ({ Value t51818 = ({ const Value t51816 = Q_26413; ({ const Value t51817[] = {Value(X_26422)}; invoke(t51816, NM(342), SITE(32569), t51817, uint32_t(1)); }); }); (num(t51818) - G.DEEP_2612); });
if ((less(Value((X_26422 - w_26423)), add(({ const Value t51819 = Q_26413; ({ const Value t51820[] = {z_26414}; invoke(t51819, NM(75), SITE(32570), t51820, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_26422 + w_26423) > (num(({ const Value t51821 = Q_26413; ({ const Value t51822[] = {z_26414}; invoke(t51821, NM(76), SITE(32571), t51822, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_26425 = ({ Value t51823 = get(K_26412, NM(166), SITE(32572)); (num(t51823) / num(add(z_26414, get(K_26412, NM(257), SITE(32573))))); }); Value P14_26426 = ({ const Value t51824[] = {K_26412, ({ const Value t51825 = K_26412; ({ const Value t51826[] = {Value(X_26422), z_26414}; invoke(t51825, NM(268), SITE(32574), t51826, uint32_t(2)); }); }), ({ const Value t51827 = K_26412; ({ const Value t51828[] = {Value(g_26424), z_26414}; invoke(t51827, NM(269), SITE(32575), t51828, uint32_t(2)); }); }), Value(m3_26425), ({ const Value t51829 = K_26412; ({ const Value t51830[] = {get(K_26412, NM(204), SITE(32576)), Value(0.5)}; invoke(t51829, NM(198), SITE(32577), t51830, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51824, uint32_t(5)); }); Value D9_26428 = Value(array());
{ double e_26431 = (-1.0);
for (; (e_26431 <= 1.0); (e_26431 = (e_26431 + 1.0))) {
{
Value kind3_26432 = ({ Value t51832 = listed({TX(2133), TX(799), TX(2134), TX(2135)}); element(t51832, double(i32((num(f3075((4.0 + e_26431), Q_26413, z_26414, i_26420)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t51833 = e_26431; !truthy(t51833) ? Value(t51833) : Value(less(f3075((7.0 + e_26431), Q_26413, z_26414, i_26420), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t51834 = D9_26428; ({ const Value t51835[] = {listed({Value((X_26422 + ((e_26431 * w_26423) * 0.56))), made(SHAPE(459), {kind3_26432, Value(Jround((equal(kind3_26432, TX(2133)) ? 30.0 : 15.0))), Value(Jround(({ double t51836 = (truthy(e_26431) ? 16.0 : 26.0); (t51836 + (34.0 * num(f3075((9.0 + e_26431), Q_26413, z_26414, i_26420)))); }))), Value(double(i32((num(f3075((12.0 + e_26431), Q_26413, z_26414, i_26420)) * 99.0)) | i32(0.0)))})})}; invoke(t51834, NM(5), SITE(32578), t51835, uint32_t(1)); }); });
}
} }
if (truthy(get(K_26412, NM(1574), SITE(32579)))) {
(void)({ const Value t51837 = K_26412; ({ const Value t51838[] = {TX(2136), made(SHAPE(487), {Value(X_26422), z_26414, Value(w_26423)})}; invoke(t51837, NM(1574), SITE(32580), t51838, uint32_t(2)); }); });
}
(void)({ const Value t51839 = c2_26416; invoke(t51839, NM(54), SITE(32581), nullptr, uint32_t(0)); });
(void)({ const Value t51840 = c2_26416; invoke(t51840, NM(141), SITE(32582), nullptr, uint32_t(0)); });
(void)({ const Value t51841 = c2_26416; ({ const Value t51842[] = {get(get(K_26412, NM(212), SITE(32583)), NM(0), SITE(32584)), ({ const Value t51843 = P14_26426; ({ const Value t51844[] = {Value(0.0)}; invoke(t51843, NM(207), SITE(32585), t51844, uint32_t(1)); }); }), Value(({ Value t51845 = get(K_26412, NM(272), SITE(32586)); (num(t51845) - num(get(get(K_26412, NM(212), SITE(32587)), NM(0), SITE(32588)))); })), Value(900.0)}; invoke(t51841, NM(235), SITE(32589), t51842, uint32_t(4)); }); });
(void)({ const Value t51846 = c2_26416; invoke(t51846, NM(262), SITE(32590), nullptr, uint32_t(0)); });
for (Walk t51847(D9_26428); t51847.next();) { const Value t51848 = listOf(t51847.now()); Value x_26433 = element(t51848, 0.0); Value d_26434 = element(t51848, 1.0);
(void)f2952(K_26412, Q_26413, d_26434, x_26433, z_26414, Value((g_26424 - 3.0)), made(SHAPE(461), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t51849 = c2_26416; invoke(t51849, NM(61), SITE(32591), nullptr, uint32_t(0)); });
(void)({ const Value t51850 = P14_26426; ({ const Value t51851[] = {listed({listed({Value(((-w_26423) * 1.15)), Value(0.0)}), listed({Value((-w_26423)), Value(3.4), Value(((-w_26423) * 0.6)), Value(3.2)}), listed({Value((w_26423 * 0.6)), Value(3.4)}), listed({Value(w_26423), Value(3.2), Value((w_26423 * 1.15)), Value(0.0)})}), f3076(listed({Value(104.0), Value(100.0), Value(96.0)}), K_26412, fog_26415, z_26414)}; invoke(t51850, NM(461), SITE(32592), t51851, uint32_t(2)); }); });
(void)({ const Value t51852 = P14_26426; ({ const Value t51853[] = {Value((-w_26423)), Value(2.6), Value((2.0 * w_26423)), Value(0.9), f3076(listed({Value(150.0), Value(146.0), Value(136.0)}), K_26412, fog_26415, z_26414), Value(false)}; invoke(t51852, NM(212), SITE(32593), t51853, uint32_t(6)); }); });
for (Walk t51854(D9_26428); t51854.next();) { const Value t51855 = listOf(t51854.now()); Value x_26435 = element(t51855, 0.0); Value d_26436 = element(t51855, 1.0);
(void)f2952(K_26412, Q_26413, d_26436, x_26435, z_26414, Value((g_26424 + 3.0)), undefined);
}
{ double e_26437 = 0.0;
for (; (e_26437 < 7.0); (e_26437 = (e_26437 + 1.0))) {
{
double x_26438 = (X_26422 + (((num(f3075((20.0 + e_26437), Q_26413, z_26414, i_26420)) - 0.5) * 2.0) * w_26423)); double sd_26439 = double(i32((num(f3075((30.0 + e_26437), Q_26413, z_26414, i_26420)) * 9.0)) | i32(0.0));
(void)({ const Value t51857[] = {K_26412, glue({TX(2137), Value(sd_26439)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t51858 = K_26412; ({ const Value t51859[] = {Value(x_26438), z_26414}; invoke(t51858, NM(268), SITE(32594), t51859, uint32_t(2)); }); }), ({ const Value t51860 = K_26412; ({ const Value t51861[] = {Value((g_26424 + 3.0)), z_26414}; invoke(t51860, NM(269), SITE(32595), t51861, uint32_t(2)); }); }), Value(m3_26425), Value(function(w3077, "", 1, {Value(sd_26439)}, 2))}; call(G.lay_5860, undefined, t51857, uint32_t(9)); });
}
} }
(void)({ const Value t51864 = ({ const Value t51862 = K_26412; ({ const Value t51863[] = {G.WARM17_2519, Value(0.9)}; invoke(t51862, NM(198), SITE(32596), t51863, uint32_t(2)); }); }); set(c2_26416, NM(49), t51864, SITE(32597)); t51864; });
{ double e_26441 = (-5.0);
for (; (e_26441 <= 5.0); (e_26441 = (e_26441 + 1.0))) {
(void)({ const Value t51866 = c2_26416; ({ const Value t51867[] = {({ const Value t51868 = P14_26426; ({ const Value t51869[] = {Value(((e_26441 * w_26423) * 0.19))}; invoke(t51868, NM(90), SITE(32598), t51869, uint32_t(1)); }); }), ({ const Value t51870 = P14_26426; ({ const Value t51871[] = {Value(2.2)}; invoke(t51870, NM(207), SITE(32599), t51871, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t51866, NM(243), SITE(32600), t51867, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// streetGlass 87055
Value f3120(Value K_26775) { Globals& G = *now_; 
for (Walk t52725(({ const Value t52726[] = {get(K_26775, NM(101), SITE(33156)), Value((num(get(K_26775, NM(64), SITE(33157))) - 3200.0)), add(get(K_26775, NM(64), SITE(33158)), Value(3200.0))}; call(G.domesNear_2512, undefined, t52726, uint32_t(3)); })); t52725.next();) { Value d_26776 = t52725.now();
{
Value Q_26777 = ({ const Value t52727[] = {get(K_26775, NM(101), SITE(33159)), d_26776}; call(G.domePlace_2584, undefined, t52727, uint32_t(2)); }); const Value t52729 = listOf(({ const Value t52728[] = {K_26775, Value(60.0), Value(60.0)}; call(G.span3_2576, undefined, t52728, uint32_t(3)); })); Value x02_26778 = element(t52729, 0.0); Value x12_26779 = element(t52729, 1.0);
if ((less(get(d_26776, NM(65), SITE(33160)), x02_26778, 1) && less(get(d_26776, NM(64), SITE(33161)), x12_26779, 0))) {
(void)f2992(K_26775, Q_26777);
}
(void)f3108(K_26775, Q_26777, TX(654));
}
}
return undefined;
}
// path4 91064
Value f3297(Value c2_28039, Value l1_28069, Value r12_28070, Value l2_28071, Value r22_28072, Value ya_28073, Value yb_28074, Value yc_28075, Value yd_28076) { 
(void)({ const Value t55524 = c2_28039; invoke(t55524, NM(141), SITE(34916), nullptr, uint32_t(0)); });
(void)({ const Value t55525 = c2_28039; ({ Arr* t55526 = array(1); spread(t55526, f3296(0.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55526r = invoke(t55525, NM(148), SITE(34917), t55526->a, uint32_t(t55526->n)); keep(t55526); t55526r; }); });
(void)({ const Value t55527 = c2_28039; ({ Arr* t55528 = array(1); spread(t55528, f3296(1.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55528r = invoke(t55527, NM(147), SITE(34918), t55528->a, uint32_t(t55528->n)); keep(t55528); t55528r; }); });
(void)({ const Value t55529 = c2_28039; ({ Arr* t55530 = array(1); spread(t55530, f3296(1.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55530r = invoke(t55529, NM(147), SITE(34919), t55530->a, uint32_t(t55530->n)); keep(t55530); t55530r; }); });
(void)({ const Value t55531 = c2_28039; ({ Arr* t55532 = array(1); spread(t55532, f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55532r = invoke(t55531, NM(147), SITE(34920), t55532->a, uint32_t(t55532->n)); keep(t55532); t55532r; }); });
(void)({ const Value t55533 = c2_28039; invoke(t55533, NM(146), SITE(34921), nullptr, uint32_t(0)); });
return undefined;
}
// function 91149
Value w3304(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_28124 = c.fn->held_()[0]; const Value o_28140 = c.fn->held_()[1]; const Value Y_28104 = c.fn->held_()[2]; const Value H22_28117 = c.fn->held_()[3]; const Value c2_28105 = c.fn->held_()[4]; const Value x02_28101 = c.fn->held_()[5]; const Value SP_28103 = c.fn->held_()[6]; const Value sd_28114 = c.fn->held_()[7]; const Value n3_28097 = c.fn->held_()[8]; const Value i0_28099 = c.fn->held_()[9]; const Value dx_28102 = c.fn->held_()[10]; const Value z_28098 = c.fn->held_()[11];  Value l_28143 = c[0]; 
{ double r_28144 = 1.0;
for (; less(Value(r_28144), G15_28124, 0); (r_28144 = (r_28144 + 1.0))) {
{
bool pen__28145 = false;
for (Walk t55628(l_28143); t55628.next();) { Value i_28146 = t55628.now();
{
double v_28147 = (num(({ Value t55629 = add(Value(r_28144), o_28140); add(t55629, Value(f3303(i_28146, sd_28114, n3_28097, i0_28099, dx_28102, z_28098))); })) / num(G15_28124)); Value y_28148 = ({ const Value t55630[] = {element(Y_28104, i_28146), element(H22_28117, i_28146), Value((((v_28147 * v_28147) * 0.45) + (v_28147 * 0.55)))}; call(G.mix_26, undefined, t55630, uint32_t(3)); }); double g_28149 = (({ Value t55631 = element(H22_28117, i_28146); (num(t55631) - num(element(Y_28104, i_28146))); }) / num(G15_28124));
if ((((v_28147 < 0.0) || (v_28147 > 1.0)) || (g_28149 < 1.3))) {
{
(void)(pen__28145 = false);
continue;
}
}
(void)({ const Value t55632 = c2_28105; const Value t55633 = element(t55632, (pen__28145 ? TX(89) : TX(90))); ({ const Value t55634[] = {add(x02_28101, Value((num(i_28146) * num(SP_28103)))), y_28148}; call(t55633, t55632, t55634, uint32_t(2)); }); });
(void)(pen__28145 = true);
}
}
}
} }
return undefined;
}
// leg3 91613
Value f3343(double a2_28489, double b_28490, Value col_28491, double q2_28492, double lw_28485, Value P14_28480) { if (missing(q2_28492)) q2_28492 = lw_28485; 
Value l_28493 = listed({Value(array()), Value(array())});
{ double h4_28494 = a2_28489;
for (; (h4_28494 <= b_28490); (void)(h4_28494 = (h4_28494 + ((b_28490 - a2_28489) / 8.0)))) {
{
(void)({ const Value t56281 = element(l_28493, 0.0); ({ const Value t56282[] = {listed({Value((-num(f3342(h4_28494)))), Value(h4_28494)})}; invoke(t56281, NM(5), SITE(35417), t56282, uint32_t(1)); }); });
(void)({ const Value t56283 = element(l_28493, 1.0); ({ const Value t56284[] = {listed({f3342(h4_28494), Value(h4_28494)})}; invoke(t56283, NM(5), SITE(35418), t56284, uint32_t(1)); }); });
}
} }
(void)({ const Value t56285 = P14_28480; ({ const Value t56286[] = {l_28493, col_28491, Value(q2_28492)}; invoke(t56285, NM(213), SITE(35419), t56286, uint32_t(3)); }); });
return undefined;
}
// function 92154
Value w3408(const Call& c) { (void)c;   const double H6_28839 = num(c.fn->held_()[0]); const Value a0_28862 = c.fn->held_()[1]; const Value b0_28863 = c.fn->held_()[2];  Value X_28897 = c[0]; 
return Value((f3398(X_28897, H6_28839, a0_28862, b0_28863) < 4.4));
}
// function 92255
Value w3415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28929 = c.fn->held_()[0];  Value X_28966 = c[0]; 
return ({ const Value t57636[] = {K_28929, X_28966}; call(G.lookAt2_2858, undefined, t57636, uint32_t(2)); });
}
// r 92726
Value f3463(double n3_29292, double s2_29282) { Globals& G = *now_; 
return ({ const Value t58395[] = {Value(s2_29282), Value(n3_29292), Value(63.0)}; call(G.hash_29, undefined, t58395, uint32_t(3)); });
}
// function 92904
Value w3474(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_29352 = c.fn->held_()[0]; const double a2_29353 = num(c.fn->held_()[1]); const double h4_29363 = num(c.fn->held_()[2]); const double bh_29366 = num(c.fn->held_()[3]); const double w_29354 = num(c.fn->held_()[4]); const Value K_29351 = c.fn->held_()[5]; const double on13_29365 = num(c.fn->held_()[6]);  Value q2_29373 = c[0]; Value e_29374 = c[1]; 
return ({ const Value t58611 = P14_29352; ({ const Value t58612[] = {Value((a2_29353 - 0.1)), Value(((h4_29363 - 0.06) - ((num(add(e_29374, Value(1.0))) * bh_29366) / 3.0))), Value((w_29354 + 0.2)), Value(((bh_29366 / 3.0) + 0.02)), ({ const Value t58613[] = {K_29351, q2_29373, Value(on13_29365)}; call(G.lit4_2803, undefined, t58613, uint32_t(3)); }), Value(false)}; invoke(t58611, NM(212), SITE(36469), t58612, uint32_t(6)); }); });
}
// function 94545
Value w3531(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29874 = c.fn->held_()[0]; const Value b_29875 = c.fn->held_()[1]; const Value world_29867 = c.fn->held_()[2];  Value X_29876 = c[0]; 
return Value(((less(X_29876, a2_29874, 1) && less(X_29876, b_29875, 0)) && less(({ const Value t60204[] = {get(world_29867, NM(86), SITE(37225)), Value(4811.0), Value((num(X_29876) / 260.0))}; call(G.noise_30, undefined, t60204, uint32_t(3)); }), Value((-0.05)), 1)));
}
// box10 97725
Value f3613(Value a0_30491, Value a1_30492, double b0_30493, double b1_30494, Value H7_30495, Value R4_30496, Value wall5_30497, Value roof5_30498, Value flat9_30499, Value snow2_30451, Value L2_30441, Value wood4_30476, Value q2_30465, double v_30478, Value side7_30456, Value y02_30467, Value out8_30442) { Globals& G = *now_; 
Value top2_30500 = ({ const Value t61129 = snow2_30451; truthy(t61129) ? t61129 : roof5_30498; }); double m3_30501 = (num(add(a0_30491, a1_30492)) / 2.0); double d_30502 = ((b0_30493 + b1_30494) / 2.0);
(void)({ const Value t61130 = L2_30441; ({ const Value t61131[] = {f3612(a0_30491, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.92), Value(3.0)}; invoke(t61130, NM(1605), SITE(37731), t61131, uint32_t(6)); }); });
(void)({ const Value t61132 = L2_30441; ({ const Value t61133[] = {f3612(a0_30491, b1_30494, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.76), Value(3.0)}; invoke(t61132, NM(1605), SITE(37732), t61133, uint32_t(6)); }); });
(void)({ const Value t61134 = L2_30441; ({ const Value t61135[] = {f3612(a1_30492, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b1_30494, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.7), Value(3.0)}; invoke(t61134, NM(1605), SITE(37733), t61135, uint32_t(6)); }); });
if (truthy(flat9_30499)) {
{
(void)({ const Value t61136 = L2_30441; ({ const Value t61137[] = {({ double t61138 = (num(a0_30491) - 0.5); f3612(Value(t61138), (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61139 = add(a1_30492, Value(0.5)); f3612(t61139, (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61140 = (num(a1_30492) - 0.6); f3612(Value(t61140), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61141 = add(a0_30491, Value(0.6)); f3612(t61141, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 1.0), Value(3.0)}; invoke(t61136, NM(1605), SITE(37734), t61137, uint32_t(6)); }); });
(void)({ const Value t61142 = L2_30441; ({ const Value t61143[] = {f3612(Value((num(a0_30491) - 0.5)), b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), ({ double t61144 = (num(a0_30491) - 0.5); f3612(Value(t61144), (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61145 = add(a0_30491, Value(0.6)); f3612(t61145, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61146 = add(a0_30491, Value(0.6)); f3612(t61146, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 0.84), Value(3.0)}; invoke(t61142, NM(1605), SITE(37735), t61143, uint32_t(6)); }); });
(void)({ const Value t61147 = L2_30441; ({ const Value t61148[] = {({ Value t61149 = add(a1_30492, Value(0.5)); f3612(t61149, (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(add(a1_30492, Value(0.5)), b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), ({ double t61150 = (num(a1_30492) - 0.6); f3612(Value(t61150), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61151 = (num(a1_30492) - 0.6); f3612(Value(t61151), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 0.8), Value(3.0)}; invoke(t61147, NM(1605), SITE(37736), t61148, uint32_t(6)); }); });
}
} else {
{
Value g_30504 = f3609(({ const Value t61152 = wood4_30476; truthy(t61152) ? t61152 : wall5_30497; }), 0.9);
(void)({ const Value t61153 = L2_30441; ({ const Value t61154[] = {f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b0_30493, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b0_30493, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), g_30504, Value(3.0)}; invoke(t61153, NM(1605), SITE(37737), t61154, uint32_t(6)); }); });
if (truthy(wood4_30476)) {
(void)({ const Value t61155 = L2_30441; ({ const Value t61156[] = {f3612(a0_30491, (b0_30493 - 0.05), Value((num(H7_30495) * 0.45)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, (b0_30493 - 0.05), Value((num(H7_30495) * 0.45)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, (b0_30493 - 0.05), H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, (b0_30493 - 0.05), H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), g_30504, Value(3.0)}; invoke(t61155, NM(1605), SITE(37738), t61156, uint32_t(6)); }); });
}
(void)({ const Value t61157 = L2_30441; ({ const Value t61158[] = {({ double t61159 = (num(a0_30491) - 0.6); f3612(Value(t61159), b1_30494, Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61160 = (num(a0_30491) - 0.6); f3612(Value(t61160), (b0_30493 - 0.7), Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(Value(m3_30501), (b0_30493 - 0.7), add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b1_30494, add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(top2_30500, 0.98), Value(3.0)}; invoke(t61157, NM(1605), SITE(37739), t61158, uint32_t(6)); }); });
(void)({ const Value t61161 = L2_30441; ({ const Value t61162[] = {({ Value t61163 = add(a1_30492, Value(0.6)); f3612(t61163, (b0_30493 - 0.7), Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61164 = add(a1_30492, Value(0.6)); f3612(t61164, b1_30494, Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(Value(m3_30501), b1_30494, add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), (b0_30493 - 0.7), add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(top2_30500, 0.86), Value(3.0)}; invoke(t61161, NM(1605), SITE(37740), t61162, uint32_t(6)); }); });
}
}
double N8_30503 = Jmax(1.0, Jround(((num(a1_30492) - num(a0_30491)) / 3.4)));
{ double f3_30505 = 0.0;
for (; ({ double t61166 = f3_30505; (t61166 < (less(H7_30495, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_30505 = (f3_30505 + 1.0))) {
{ double e_30506 = 0.0;
for (; (e_30506 < N8_30503); (e_30506 = (e_30506 + 1.0))) {
{
Value c2_30507 = ({ const Value t61168[] = {a0_30491, a1_30492, Value(((e_30506 + 0.5) / N8_30503))}; call(G.mix_26, undefined, t61168, uint32_t(3)); });
(void)({ const Value t61169 = L2_30441; ({ const Value t61170[] = {({ double t61171 = (num(c2_30507) - 0.5); f3612(Value(t61171), (b0_30493 - 0.08), Value((1.0 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61172 = add(c2_30507, Value(0.5)); f3612(t61172, (b0_30493 - 0.08), Value((1.0 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61173 = add(c2_30507, Value(0.5)); f3612(t61173, (b0_30493 - 0.08), Value((2.2 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61174 = (num(c2_30507) - 0.5); f3612(Value(t61174), (b0_30493 - 0.08), Value((2.2 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t61169, NM(1605), SITE(37741), t61170, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// R3 98556
Value f3655(Value p_30805, Value o_30806, Value y_30807, Value at__30793) { 
return ({ const Value t61695[] = {p_30805, o_30806, add(get(p_30805, NM(186), SITE(37973)), y_30807)}; call(at__30793, undefined, t61695, uint32_t(3)); });
}
Value w3655(const Call& c) { (void)c; const Value at__30793 = c.fn->held_()[0]; return Value(f3655(c[0], c[1], c[2], at__30793)); }
// look 99883
Value w3723(const Call& c) { Globals& G = *now_; (void)c;   const Value w_31231 = c.fn->held_()[0];   
return made(SHAPE(581), {({ const Value t62341 = get(({ const Value t62340[] = {w_31231}; call(G.siteOf_3140, undefined, t62340, uint32_t(1)); }), NM(263), SITE(38327)); truthy(t62341) ? t62341 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// flat9 99914
Value f3735(Value p_31293, Value f3_31294, double S03_31234, Value S110_31235, double step4_31239, Value P14_31232, Value at14_31233, Value V3_31238) { Globals& G = *now_; 
Value a2_31295 = Value(1000000000000.0); Value b_31296 = Value((-1000000000000.0));
for (Walk t62394(p_31293); t62394.next();) { Value q2_31300 = t62394.now();
{
(void)(a2_31295 = ({ const Value t62395[] = {a2_31295, element(q2_31300, 0.0)}; call(G.min10_3142, undefined, t62395, uint32_t(2)); }));
(void)(b_31296 = ({ const Value t62396[] = {b_31296, element(q2_31300, 0.0)}; call(G.max10_3143, undefined, t62396, uint32_t(2)); }));
}
}
(void)(a2_31295 = ({ const Value t62397[] = {a2_31295, Value(S03_31234)}; call(G.max10_3143, undefined, t62397, uint32_t(2)); }));
(void)(b_31296 = ({ const Value t62398[] = {b_31296, S110_31235}; call(G.min10_3142, undefined, t62398, uint32_t(2)); }));
if ((({ Value t62399 = b_31296; (num(t62399) - num(a2_31295)); }) < 0.02)) {
return undefined;
}
Value S37_31297 = listed({a2_31295, b_31296});
for (Walk t62400(p_31293); t62400.next();) { Value q2_31301 = t62400.now();
if ((({ Value t62401 = element(q2_31301, 0.0); less(t62401, a2_31295, 1); }) && ({ Value t62402 = element(q2_31301, 0.0); less(t62402, b_31296, 0); }))) {
(void)({ const Value t62403 = S37_31297; ({ const Value t62404[] = {element(q2_31301, 0.0)}; invoke(t62403, NM(5), SITE(38346), t62404, uint32_t(1)); }); });
}
}
{ double s2_31302 = (num(({ const Value t62406[] = {Value((num(a2_31295) / step4_31239))}; call(G.ceil_3145, undefined, t62406, uint32_t(1)); })) * step4_31239);
for (; ({ double t62407 = s2_31302; less(Value(t62407), b_31296, 0); }); (void)(s2_31302 = (s2_31302 + step4_31239))) {
if (({ double t62408 = s2_31302; less(Value(t62408), a2_31295, 1); })) {
(void)({ const Value t62409 = S37_31297; ({ const Value t62410[] = {Value(s2_31302)}; invoke(t62409, NM(5), SITE(38347), t62410, uint32_t(1)); }); });
}
} }
(void)({ const Value t62411 = S37_31297; ({ const Value t62412[] = {Value(function(w3736, "", 2, {}, 2))}; invoke(t62411, NM(21), SITE(38348), t62412, uint32_t(1)); }); });
Value c2_31299 = f3726(f3_31294, undefined);
{ double i_31314 = 1.0;
for (; ({ double t62414 = i_31314; less(Value(t62414), lengthOf(S37_31297, SITE(38349)), 0); }); (i_31314 = (i_31314 + 1.0))) {
{
Value s2_31315 = element(S37_31297, (i_31314 - 1.0)); Value e_31316 = element(S37_31297, i_31314);
if (((num(e_31316) - num(s2_31315)) < 0.001)) {
continue;
}
Value g_31317 = ({ const Value t62415[] = {Value(0.0005), Value(((num(e_31316) - num(s2_31315)) / 4.0))}; call(G.min10_3142, undefined, t62415, uint32_t(2)); }); Value q2_31318 = f3737(add(s2_31315, g_31317), p_31293); Value r_31319 = f3737(Value((num(e_31316) - num(g_31317))), p_31293);
if ((!truthy(q2_31318) || !truthy(r_31319))) {
continue;
}
Value l0_31320 = f3724(s2_31315, element(q2_31318, 0.0), P14_31232, S03_31234, step4_31239, at14_31233); Value l1_31321 = f3724(s2_31315, element(q2_31318, 1.0), P14_31232, S03_31234, step4_31239, at14_31233); Value r0_31322 = f3724(e_31316, element(r_31319, 0.0), P14_31232, S03_31234, step4_31239, at14_31233); Value r12_31323 = f3724(e_31316, element(r_31319, 1.0), P14_31232, S03_31234, step4_31239, at14_31233);
for (Walk t62416(listed({l1_31321, l0_31320, r0_31322, l1_31321, r0_31322, r12_31323})); t62416.next();) { Value v_31324 = t62416.now();
(void)f3725(v_31324, 0.0, 0.0, 0.0, c2_31299, V3_31238);
}
}
} }
return undefined;
}
// mine5 100091
bool f3748(Value s2_31405, Value S03_31394, Value S110_31395) { 
return (less(s2_31405, S03_31394, 3) && less(s2_31405, S110_31395, 0));
}
// solid3 101765
bool f3765(Value q2_31603) { 
return ((((!truthy(get(q2_31603, NM(830), SITE(38766))) && !truthy(get(q2_31603, NM(1255), SITE(38767)))) && less(get(q2_31603, NM(30), SITE(38768)), Value(1.7), 3)) && less(get(q2_31603, NM(143), SITE(38769)), Value(0.42), 1)) && (less(get(q2_31603, NM(167), SITE(38770)), Value(1.5), 3) || ((less(get(q2_31603, NM(167), SITE(38771)), Value(0.6), 1) && less(get(q2_31603, NM(30), SITE(38772)), Value(5.0), 1)) && ({ Value t63067 = get(q2_31603, NM(38), SITE(38773)); less(t63067, Value((1.03 * num(get(q2_31603, NM(429), SITE(38774))))), 1); }))));
}
// w 102874
Value f3931(Value x_32497, Value P14_32469, Value mid6_32485, Value b_32484, Box* x02_32480, Box* x12_32482, Value g_32488) { 
if (truthy(({ const Value t64510 = get(P14_32469, NM(805), SITE(40145)); !truthy(t64510) ? t64510 : Value(equal(mid6_32485, null)); }))) {
return ({ const Value t64511 = P14_32469; ({ const Value t64512[] = {x_32497, b_32484}; invoke(t64511, NM(805), SITE(40146), t64512, uint32_t(2)); }); });
}
Value m3_32498 = ({ const Value t64514 = mid6_32485; !t64514.none() ? t64514 : Value((num(({ Value t64513 = x02_32480->v; add(t64513, x12_32482->v); })) / 2.0)); });
return listed({({ Value t64516 = element(g_32488, 0.0); add(t64516, Value(({ Value t64515 = element(get(P14_32469, NM(1686), SITE(40147)), 0.0); (num(t64515) * (num(x_32497) - num(m3_32498))); }))); }), ({ Value t64518 = element(g_32488, 2.0); add(t64518, Value(({ Value t64517 = element(get(P14_32469, NM(1686), SITE(40148)), 1.0); (num(t64517) * (num(x_32497) - num(m3_32498))); }))); })});
}
// at 103507
Value w3960(const Call& c) { (void)c; Value self = c.self;  const Value w_32627 = c.fn->held_()[0]; const Value height_32633 = c.fn->held_()[1]; const Value a0_32631 = c.fn->held_()[2]; const Value H0_32630 = c.fn->held_()[3]; const Value m3_32628 = c.fn->held_()[4];  Value s2_32643 = c[0]; Value t_32644 = c[1]; 
Value q2_32645 = ({ Obj* t64846 = object(13); copyInto(t64846, ({ const Value t64847 = w_32627; ({ const Value t64848[] = {s2_32643, t_32644}; invoke(t64847, NM(6), SITE(40355), t64848, uint32_t(2)); }); })); t64846->put(NM(344), f3950(s2_32643, H0_32630, w_32627, m3_32628)); t64846->put(NM(370), Value(0.0)); t64846->put(NM(417), Value(0.0)); t64846->put(NM(461), Value(0.0)); t64846->put(NM(390), a0_32631); t64846->put(NM(391), TX(167)); t64846->put(NM(463), TX(6)); t64846->put(NM(20), TX(15)); t64846->put(NM(19), Value(0.1)); t64846->put(NM(432), null); t64846->put(NM(465), null); t64846->put(NM(79), null); Value{t64846}; });
if (truthy(({ const Value t64849 = global(NM(2), SITE(40356)); ({ const Value t64850[] = {self, TX(2412)}; invoke(t64849, NM(1703), SITE(40357), t64850, uint32_t(2)); }); }))) {
(void)({ const Value t64851 = self; ({ const Value t64852[] = {q2_32645, s2_32643, t_32644}; invoke(t64851, NM(470), SITE(40358), t64852, uint32_t(3)); }); });
}
return q2_32645;
}
// find2 106343
Value f4083(Value y_33466, double dir_33467, Value from3_33445, Value len_33444, Value corner4_33449, Value turn4_33453, Value W8_33441, double reach6_33452, Value X_33442) { Globals& G = *now_; 
Value z0_33468 = ((dir_33467 > 0.0) ? from3_33445 : len_33444);
double q2_33469 = 0.0;
if (((!truthy(corner4_33449) || (dir_33467 < 0.0)) || !truthy(({ const Value t66034[] = {corner4_33449, y_33466}; call(G.round8_3402, undefined, t66034, uint32_t(2)); })))) {
{
Value l_33470 = element(turn4_33453, ((dir_33467 > 0.0) ? 0.0 : 1.0)); Value w_33471 = ({ const Value t66035[] = {y_33466}; call(W8_33441, undefined, t66035, uint32_t(1)); });
{ double i_33472 = (num(lengthOf(l_33470, SITE(41069))) - 1.0);
for (; (i_33472 >= 0.0); (i_33472 = (i_33472 - 1.0))) {
if (((num(w_33471) * num(element(l_33470, i_33472))) > 0.43)) {
return add(z0_33468, Value(((dir_33467 * (i_33472 + 1.0)) / 2.0)));
}
} }
return z0_33468;
}
}
{ double d_33473 = 0.0;
for (; (d_33473 < reach6_33452); (void)(d_33473 = (d_33473 + 0.5))) {
if ((std::fabs(({ Value t66040 = ({ const Value t66038[] = {y_33466, add(z0_33468, Value((dir_33467 * (d_33473 + 0.5))))}; call(X_33442, undefined, t66038, uint32_t(2)); }); (num(t66040) - num(({ const Value t66039[] = {y_33466, add(z0_33468, Value((dir_33467 * d_33473)))}; call(X_33442, undefined, t66039, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_33469 = (d_33473 + 0.5));
}
} }
return add(z0_33468, Value((dir_33467 * q2_33469)));
}
// function 107097
Value w4245(const Call& c) { Globals& G = *now_; (void)c;   const Value len_33829 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value wheelsF_33843 = c.fn->held_()[2]; const Value wheels2_33842 = c.fn->held_()[3]; const Value w_33827 = c.fn->held_()[4]; const Value skin3_34062 = c.fn->held_()[5]; const Value X__34061 = c.fn->held_()[6]; const Value big3_33821 = c.fn->held_()[7]; const Value put5_33867 = c.fn->held_()[8]; const Value W8_34040 = c.fn->held_()[9]; const Value V3_33866 = c.fn->held_()[10]; const double kS_33831 = num(c.fn->held_()[11]); const double S37_33823 = num(c.fn->held_()[12]); const double sideY_33832 = num(c.fn->held_()[13]); const double TT_33825 = num(c.fn->held_()[14]);  Value a2_34286 = c[0]; 
bool rear2_34287 = ({ Value t67513 = get(a2_34286, NM(0), SITE(41844)); less(t67513, Value((num(len_33829) / 2.0)), 0); }); Value pl_34288 = ({ const Value t67514[] = {get(E2_33818, NM(424), SITE(41845)), Value((num(get(a2_34286, NM(0), SITE(41846))) / num(len_33829)))}; call(G.line4_3406, undefined, t67514, uint32_t(2)); }); bool out8_34289 = less(pl_34288, Value(0.8), 0); Value from3_34290 = (truthy(({ const bool t67515 = !rear2_34287; !t67515 ? Value(t67515) : lengthOf(wheelsF_33843, SITE(41847)); })) ? wheelsF_33843 : wheels2_33842); double near13_34291 = num(({ const Value t67516 = global(NM(39), SITE(41848)); ({ Arr* t67517 = array(1); spread(t67517, ({ const Value t67518 = from3_34290; ({ const Value t67519[] = {Value(function(w4246, "", 1, {a2_34286}, 2))}; invoke(t67518, NM(41), SITE(41849), t67519, uint32_t(1)); }); })); const Value t67517r = invoke(t67516, NM(259), SITE(41850), t67517->a, uint32_t(t67517->n)); keep(t67517); t67517r; }); })); Value all6_34292 = ({ const Value t67520 = from3_34290; ({ const Value t67521[] = {Value(function(w4247, "", 1, {a2_34286, Value(near13_34291)}, 2))}; invoke(t67520, NM(4), SITE(41851), t67521, uint32_t(1)); }); }); Value one7_34293 = ({ const Value t67524 = ({ const Value t67522 = all6_34292; ({ const Value t67523[] = {Value(function(w4248, "", 2, {}, 2)), null}; invoke(t67522, NM(478), SITE(41852), t67523, uint32_t(2)); }); }); truthy(t67524) ? t67524 : listed({Value(((num(w_33827) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t67525((truthy(({ const bool t67526 = (out8_34289 && rear2_34287); !t67526 ? Value(t67526) : lengthOf(all6_34292, SITE(41853)); })) ? all6_34292 : listed({one7_34293}))); t67525.next();) { Value wr_34298 = t67525.now();
{
Value tyre2_34299 = element(wr_34298, 2.0); double o_34300 = ({ double t67530 = (({ double t67528 = ((num(w_33827) / 2.0) - 1.5); Jmin(t67528, num(({ Value t67527 = element(wr_34298, 0.0); add(t67527, Value((num(element(wr_34298, 2.0)) / 2.0))); }))); }) * num((out8_34289 ? Value(1.0) : pl_34288))); Jmax(t67530, (truthy(skin3_34062) ? (num(({ double t67529 = (num(get(a2_34286, NM(108), SITE(41854))) * 1.3); f4214(Value(t67529), get(a2_34286, NM(0), SITE(41855)), W8_34040, E2_33818, len_33829); })) - 1.5) : 0.0)); }); Value r_34301 = get(a2_34286, NM(108), SITE(41856)); double G15_34302 = (truthy(({ const Value t67531 = big3_33821; !truthy(t67531) ? t67531 : Value(out8_34289); })) ? 40.0 : 14.0);
for (Walk t67532(listed({Value(1.0), Value((-1.0))})); t67532.next();) { Value sx_34303 = t67532.now();
{ double e_34304 = 0.0;
for (; (e_34304 < G15_34302); (e_34304 = (e_34304 + 1.0))) {
{
double A3_34305 = (((e_34304 / G15_34302) * 2.0) * M_PI); double B12_34306 = ((((e_34304 + 1.0) / G15_34302) * 2.0) * M_PI); Value q2_34308 = listed({f4249(A3_34305, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), f4249(A3_34305, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286)}); Value l_34310 = listed({listed({element(q2_34308, 0.0), f4250(A3_34305)}), listed({element(q2_34308, 1.0), f4250(B12_34306)}), listed({element(q2_34308, 2.0), f4250(B12_34306)}), listed({element(q2_34308, 0.0), f4250(A3_34305)}), listed({element(q2_34308, 2.0), f4250(B12_34306)}), listed({element(q2_34308, 3.0), f4250(A3_34305)})});
for (Walk t67534(l_34310); t67534.next();) { const Value t67535 = listOf(t67534.now()); Value p_34314 = element(t67535, 0.0); Value nn_34315 = element(t67535, 1.0);
(void)f4187(p_34314, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_34315, V3_33866, len_33829);
}
for (Walk t67536(listed({f4249(A3_34305, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, o_34300, sx_34303, r_34301, a2_34286), listed({Value((num(sx_34303) * o_34300)), r_34301, get(a2_34286, NM(0), SITE(41857))})})); t67536.next();) { Value p_34316 = t67536.now();
(void)({ Value t67538 = ({ Value t67537 = element(p_34316, 2.0); f4185(t67537, element(p_34316, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34316, t67538, Value(0.0), Value(0.0), listed({sx_34303, Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
for (Walk t67539(listed({f4249(A3_34305, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), f4249(B12_34306, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), listed({Value((num(sx_34303) * (o_34300 - num(tyre2_34299)))), r_34301, get(a2_34286, NM(0), SITE(41858))})})); t67539.next();) { Value p_34317 = t67539.now();
(void)({ Value t67540 = listed({Value(0.0), Value(0.0)}); f4187(p_34317, t67540, Value(4.0), Value(0.0), listed({Value((-num(sx_34303))), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} }
}
}
}
return undefined;
}
// function 107415
Value w4307(const Call& c) { (void)c;     Value p_34651 = c[0]; 
return element(p_34651, 1.0);
}
// stack2 109791
Value f4341(Value P14_34779, double o_34780) { Globals& G = *now_; if (missing(o_34780)) o_34780 = 0.0; 
(void)({ const Value t68256 = P14_34779; ({ const Value t68257[] = {({ const Value t68258[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3413, undefined, t68258, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t68256, NM(166), SITE(42184), t68257, uint32_t(2)); }); });
Value R3_34781 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t68259 = R3_34781; ({ const Value t68260[] = {Value(function(w4342, "", 2, {Value(o_34780), P14_34779}, 2))}; invoke(t68259, NM(12), SITE(42185), t68260, uint32_t(1)); }); });
return undefined;
}
// function 124642
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35014 = c.fn->held_()[0]; const Value K_35017 = c.fn->held_()[1]; const Value more7_35019 = c.fn->held_()[2]; const Value names6_35018 = c.fn->held_()[3]; const Value two6_35021 = c.fn->held_()[4]; const Value body3_35020 = c.fn->held_()[5]; const Value gl_35013 = c.fn->held_()[6]; const Value out8_35015 = c.fn->held_()[7];  Value p_35034 = c[0]; Value n3_35035 = c[1]; 
Value side7_35036 = f4127(made(SHAPE(644), {get(q2_35014, NM(9), SITE(42497)), get(q2_35014, NM(530), SITE(42498)), get(q2_35014, NM(1069), SITE(42499)), get(q2_35014, NM(1737), SITE(42500)), (less(lengthOf(get(K_35017, NM(511), SITE(42501)), SITE(42502)), Value(1.0), 1) ? n3_35035 : ({ 0.0; undefined; })), more7_35019})); double h4_35037 = (num(get(p_35034, NM(407), SITE(42503))) * 100.0); Value E2_35038 = ({ const Value t68959 = ({ Value t68958 = G.KINDS7_3439; element(t68958, element(names6_35018, n3_35035)); }); truthy(t68959) ? t68959 : f4151(((h4_35037 > 220.0) ? 245.0 : 180.0), h4_35037, ((h4_35037 > 220.0) ? 200.0 : 95.0), Value((h4_35037 > 220.0))); });
(void)({ const Value t68964 = ({ const bool t68963 = !!truthy(get(side7_35036, NM(248), SITE(42504))); !t68963 ? Value(t68963) : ({ const Value t68960 = regex(TX(2512), ""); ({ const Value t68961[] = {({ const Value t68962 = element(names6_35018, n3_35035); truthy(t68962) ? t68962 : TX(26); })}; invoke(t68960, NM(196), SITE(42505), t68961, uint32_t(1)); }); }); }); set(side7_35036, NM(248), t68964, SITE(42506)); t68964; });
(void)({ Value t68967 = (truthy(({ const Value t68965 = n3_35035; !truthy(t68965) ? t68965 : two6_35021; })) ? two6_35021 : body3_35020); Value t68968 = (truthy(n3_35035) ? null : two6_35021); f4379(side7_35036, E2_35038, t68967, t68968, more7_35019, (num(({ Value t68966 = get(p_35034, NM(512), SITE(42507)); add(t68966, get(p_35034, NM(513), SITE(42508))); })) / 2.0), n3_35035, gl_35013, q2_35014, out8_35015); });
return undefined;
}
// function 126260
Value w4408(const Call& c) { (void)c;   const double cr_35139 = num(c.fn->held_()[0]); Box* X_35141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35140 = num(c.fn->held_()[2]);  Value q2_35151 = c[0]; Value i_35152 = c[1]; 
return Value(({ double t69106 = (num(q2_35151) * cr_35139); (t69106 - (num(element(X_35141->v, i_35152)) * sr_35140)); }));
}
// speed 135751
double f4493(double k_35759, Value pos_35748) { Globals& G = *now_; 
return (({ double t70276 = ({ Value t70275 = ({ const Value t70273[] = {pos_35748, Value(((k_35759 / 2.0) + 1.2))}; call(G.at10_4118, undefined, t70273, uint32_t(2)); }); (num(t70275) - num(({ const Value t70274[] = {pos_35748, Value(((k_35759 / 2.0) - 1.2))}; call(G.at10_4118, undefined, t70274, uint32_t(2)); }))); }); (t70276 / (Jmin(((k_35759 / 2.0) + 1.2), (num(lengthOf(pos_35748, SITE(43247))) - 1.0)) - Jmax(((k_35759 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 143777
Value w4569(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36144 = c.fn->held_()[2]; const Value x_36147 = c.fn->held_()[3]; const Value off3_36154 = c.fn->held_()[4]; const Value s2_36143 = c.fn->held_()[5]; Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_36155 = c[0]; 
return ({ const Value t71036[] = {(equal(h4_36155, TX(2726)) ? TX(2725) : get(element(HANDS2_35931->v, h4_36155), NM(18), SITE(44012))), listed({TX(147), get(c2_36144, NM(1), SITE(44013)), get(x_36147, NM(1), SITE(44014)), h4_36155}), made(SHAPE(688), {f4591(x_36147, h4_36155, round53_35963, HANDS2_35931), (equal(h4_36155, TX(2726)) ? get(x_36147, NM(1885), SITE(44015)) : Value(0.0)), Value(1.0), off3_36154, (equal(h4_36155, TX(2726)) ? glue({TX(2672), Value(Jround((num(f4590(s2_36143, c2_36144, x_36147, h4_36155, clamp51_35964, HANDS2_35931)) * 100.0))), TX(2727)}) : (equal(h4_36155, TX(2730)) ? TX(2728) : TX(2729)))})}; call(ch2_35949->v, undefined, t71036, uint32_t(3)); });
}
// rest 143542
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_35993 = c.fn->held_()[6]; const Value hit2_35945 = c.fn->held_()[7]; Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_36271 = c[0]; Value id_36272 = c[1]; 
(void)({ const Value t71331[] = {s2_36271}; call(free4_35968, undefined, t71331, uint32_t(1)); });
Value c2_36273 = ({ const Value t71332[] = {s2_36271, id_36272}; call(own8_35943->v, undefined, t71332, uint32_t(2)); }); Value x_36274 = ({ const Value t71336 = ({ Value t71334; t71334 = ({ const Value t71335 = c2_36273; if (t71335.none()) goto L71333; get(t71335, NM(428), SITE(44289)); }); L71333: t71334; }); !truthy(t71336) ? t71336 : f4578(c2_36273); });
(void)({ const Value t71337[] = {({ const Value t71344 = ({ const Value t71340 = x_36274; !truthy(t71340) ? t71340 : Value(({ Value t71339 = get(c2_36273, NM(904), SITE(44290)); less(t71339, ({ const Value t71338[] = {s2_36271}; call(stamp3_35942->v, undefined, t71338, uint32_t(1)); }), 2); })); }); !truthy(t71344) ? t71344 : Value(!truthy(({ Value t71342; t71342 = ({ const Value t71343 = get(c2_36273, NM(1841), SITE(44291)); if (t71343.none()) goto L71341; get(t71343, NM(37), SITE(44292)); }); L71341: t71342; }))); }), TX(2655)}; call(need3_35939, undefined, t71337, uint32_t(2)); });
Value l_36275 = ({ const Value t71346 = get(({ Value t71345 = G.KITS_163; element(t71345, get(get(c2_36273, NM(428), SITE(44293)), NM(117), SITE(44294))); }), NM(602), SITE(44295)); ({ const Value t71347[] = {Value(function(w4615, "", 1, {c2_36273}, 2))}; invoke(t71346, NM(4), SITE(44296), t71347, uint32_t(1)); }); }); Value p_36276 = f4624(c2_36273, round53_35963, HANDS2_35931);
(void)({ const Value t71348[] = {s2_36271, get(p_36276, NM(457), SITE(44297))}; call(cash3_35937->v, undefined, t71348, uint32_t(2)); });
(void)({ const Value t71349[] = {s2_36271, Value((-num(get(p_36276, NM(457), SITE(44298))))), TX(2779)}; call(pay2_35936->v, undefined, t71349, uint32_t(3)); });
Value t_36277 = TX(26);
for (Walk t71350(l_36275); t71350.next();) { Value x2_36279 = t71350.now();
(void)(t_36277 = ({ Value t71352 = get(x2_36279, NM(1), SITE(44299)); f4529(s2_36271, c2_36273, t71352, ({ const Value t71351[] = {s2_36271, get(get(HANDS2_35931->v, NM(1906), SITE(44300)), NM(1901), SITE(44301))}; call(hit2_35945, undefined, t71351, uint32_t(2)); }), TX(2732), FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989); }));
}
(void)({ const Value t71355 = ({ Value t71354 = ({ const Value t71353[] = {s2_36271}; call(stamp3_35942->v, undefined, t71353, uint32_t(1)); }); add(t71354, get(p_36276, NM(1890), SITE(44302))); }); set(c2_36273, NM(904), t71355, SITE(44303)); t71355; });
(void)({ const Value t71356 = listed({TX(2732), get(c2_36273, NM(904), SITE(44304))}); set(c2_36273, NM(6), t71356, SITE(44305)); t71356; });
(void)({ const Value t71357 = glue({TX(2781), t_36277}); set(c2_36273, NM(1802), t71357, SITE(44306)); t71357; });
(void)({ const Value t71358[] = {s2_36271, TX(2732), get(({ Value t71359 = G.KITS_163; element(t71359, get(get(c2_36273, NM(428), SITE(44307)), NM(117), SITE(44308))); }), NM(32), SITE(44309)), TX(2782), ({ const Value t71362 = ({ const Value t71360 = l_36275; ({ const Value t71361[] = {Value(function(w4616, "", 1, {}, 2))}; invoke(t71360, NM(452), SITE(44310), t71361, uint32_t(1)); }); }); ({ const Value t71363[] = {Value(0.0), Value(8.0)}; invoke(t71362, NM(197), SITE(44311), t71363, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_35971->v, undefined, t71358, uint32_t(7)); });
(void)({ const Value t71364[] = {s2_36271, glue({TX(2783), ({ const Value t71365[] = {get(({ Value t71366 = G.KITS_163; element(t71366, get(get(c2_36273, NM(428), SITE(44312)), NM(117), SITE(44313))); }), NM(32), SITE(44314))}; call(carName2_35952->v, undefined, t71365, uint32_t(1)); }), TX(2784), ({ const Value t71367[] = {get(p_36276, NM(457), SITE(44315))}; call(money2_35962->v, undefined, t71367, uint32_t(1)); }), TX(2606), get(p_36276, NM(1890), SITE(44316)), TX(2785)})}; call(note2_35935->v, undefined, t71364, uint32_t(2)); });
return undefined;
}
// newCareer 144011
Value w4657(const Call& c) { Globals& G = *now_; (void)c;     Value t71595 = c[0]; if (t71595.undef()) t71595 = Value(1.0); Value seed2_36360 = t71595; Value t71596 = c[1]; if (t71596.undef()) t71596 = Value(object()); const Value t71597 = t71596; needObject(t71597); Value t71598 = get(t71597, NM(401), SITE(44536)); if (t71598.undef()) t71598 = Value(2.0); Value level2_36361 = t71598; Value t71599 = get(t71597, NM(18), SITE(44537)); if (t71599.undef()) t71599 = TX(26); Value name_36362 = t71599; Value t71600 = get(t71597, NM(1169), SITE(44538)); if (t71600.undef()) t71600 = TX(2806); Value begin4_36363 = t71600; Value t71601 = get(t71597, NM(912), SITE(44539)); if (t71601.undef()) t71601 = ({ const Value t71602 = element(made(SHAPE(709), {Value(3600.0), Value(8000.0)}), begin4_36363); truthy(t71602) ? t71602 : Value(5000.0); }); Value start3_36364 = t71601; Value t71603 = get(t71597, NM(1800), SITE(44540)); if (t71603.undef()) t71603 = Value(5.0); Value fame_36365 = t71603; 
Value s2_36366 = made(SHAPE(710), {Value(G.VERSION_4326), seed2_36360, Value(double(i32((num(seed2_36360) * 2654435761.0)) | i32(0.0))), name_36362, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_36364, fame_36365, Value(25.0), level2_36361, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(711), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t71604(({ const Value t71606 = global(NM(2), SITE(44541)); ({ const Value t71607[] = {G.RIVALS_4387}; invoke(t71606, NM(3), SITE(44542), t71607, uint32_t(1)); }); })); t71604.next();) { const Value t71605 = listOf(t71604.now()); Value id_36370 = element(t71605, 0.0); Value r_36371 = element(t71605, 1.0);
(void)({ Value t71609 = get(s2_36366, NM(1877), SITE(44544)); ({ const Value t71608 = made(SHAPE(712), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_36371, NM(1918), SITE(44543)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t71609, id_36370, t71608); t71608; }); });
}
Value f3_36367 = ({ const Value t71610[] = {s2_36366, G.FIRST4_4390}; call(G.shuffle_4341, undefined, t71610, uint32_t(2)); }); Value l_36368 = ({ const Value t71611[] = {s2_36366, G.LAST_4391}; call(G.shuffle_4341, undefined, t71611, uint32_t(2)); });
Box* n3_36369 = box(Value(0.0));
for (Walk t71612(({ const Value t71613 = global(NM(2), SITE(44545)); ({ const Value t71614[] = {G.CLASSES_4370}; invoke(t71613, NM(421), SITE(44546), t71614, uint32_t(1)); }); })); t71612.next();) { Value c2_36372 = t71612.now();
(void)({ Value t71618 = get(s2_36366, NM(1871), SITE(44549)); ({ const Value t71617 = ({ const Value t71615 = global(NM(136), SITE(44547)); ({ const Value t71616[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w4658, "", 2, {c2_36372, Value(reinterpret_cast<uint64_t>(n3_36369), 0), f3_36367, l_36368, s2_36366}, 2))}; invoke(t71615, NM(80), SITE(44548), t71616, uint32_t(2)); }); }); put(t71618, c2_36372, t71617); t71617; }); });
}
(void)({ const Value t71621 = ({ const Value t71619 = global(NM(2), SITE(44550)); ({ const Value t71620[] = {G.CLASSES_4370}; invoke(t71619, NM(421), SITE(44551), t71620, uint32_t(1)); }); }); ({ const Value t71622[] = {Value(function(w4659, "", 1, {s2_36366}, 2))}; invoke(t71621, NM(12), SITE(44552), t71622, uint32_t(1)); }); });
(void)({ const Value t71623 = listed({f4710(s2_36366, Value(19.0), undefined), f4710(s2_36366, Value(14.0), undefined), f4710(s2_36366, Value(22.0), Value(0.2)), f4710(s2_36366, Value(9.0), Value(0.15)), f4710(s2_36366, Value(61.0), undefined)}); set(s2_36366, NM(1691), t71623, SITE(44553)); t71623; });
if (equal(begin4_36363, TX(2807))) {
{
Value c2_36378 = f4662(s2_36366, Value(19.0), Value(0.75));
(void)({ const Value t71624 = global(NM(2), SITE(44554)); ({ const Value t71625[] = {c2_36378, made(SHAPE(713), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(714), {TX(2808), Value(64.0)}), listed({made(SHAPE(667), {TX(753), Value(false)})})})}; invoke(t71624, NM(406), SITE(44555), t71625, uint32_t(2)); }); });
(void)({ const Value t71626 = get(s2_36366, NM(1375), SITE(44556)); ({ const Value t71627[] = {c2_36378}; invoke(t71626, NM(5), SITE(44557), t71627, uint32_t(1)); }); });
}
}
if (equal(begin4_36363, TX(2809))) {
(void)({ const Value t71628 = made(SHAPE(715), {Value(3400.0), Value(3000.0)}); set(s2_36366, NM(1887), t71628, SITE(44558)); t71628; });
}
(void)f4712(s2_36366);
(void)({ const Value t71629[] = {s2_36366, (equal(begin4_36363, TX(2807)) ? TX(2810) : (equal(begin4_36363, TX(2809)) ? TX(2811) : ({ const Value t71630[] = {s2_36366, TX(198), listed({TX(2812), TX(2813), TX(2814)})}; call(G.say2_4342, undefined, t71630, uint32_t(3)); })))}; call(G.note_4400, undefined, t71629, uint32_t(2)); });
return s2_36366;
}
// run7 145594
Value w4746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36702 = c[0]; Value name_36703 = c[1]; Value x_36704 = restArgs(c, 2); 
if (!truthy(element(G.A2_4497, name_36703))) {
(void)({ const Value t72695[] = {add(TX(3004), name_36703)}; call(G.stop_4492, undefined, t72695, uint32_t(1)); });
}
(void)({ const Value t72696 = Value(array()); set(s2_36702, NM(1949), t72696, SITE(45456)); t72696; });
(void)eraseName(s2_36702, NM(1015));
(void)({ const Value t72697 = G.A2_4497; const Value t72698 = element(t72697, name_36703); ({ Arr* t72699 = array(2); t72699->push(s2_36702); spread(t72699, x_36704); const Value t72699r = call(t72698, t72697, t72699->a, uint32_t(t72699->n)); keep(t72699); t72699r; }); });
return s2_36702;
}
// skyFor 145603
Value f4747(Value s2_36705, Value q2_36706) { Globals& G = *now_; 
Value a2_36708 = ({ Value t72700 = G.AWAY2_4508; element(t72700, get(q2_36706, NM(1430), SITE(45457))); }); const Value t72704 = listOf(({ const Value t72703 = ({ const Value t72702 = a2_36708; truthy(t72702) ? t72702 : ({ Value t72701 = G.HOURS4_4507; element(t72701, get(q2_36706, NM(9), SITE(45458))); }); }); truthy(t72703) ? t72703 : listed({Value(13.0), Value(1.0)}); })); Value h4_36709 = element(t72704, 0.0); Value step4_36710 = element(t72704, 1.0); Value x_36711 = f4748(1.0, s2_36705, q2_36706); Value lots_36712 = listed({listed({TX(3005), Value(0.36)}), listed({TX(3006), Value(0.28)}), listed({TX(3007), Value(0.14)}), listed({TX(3008), Value(0.12)}), listed({TX(3009), Value(0.1)})});
double k_36713 = 0.0; Value y_36714 = f4748(2.0, s2_36705, q2_36706);
while (((k_36713 < 4.0) && less((y_36714 = Value(({ Value t72705 = y_36714; (num(t72705) - num(element(element(lots_36712, k_36713), 1.0))); }))), Value(0.0), 1))) {
(k_36713 = (k_36713 + 1.0));
}
Value sky2_36715 = made(SHAPE(744), {({ const Value t72709 = ({ Value t72707; t72707 = ({ const Value t72708 = a2_36708; if (t72708.none()) goto L72706; element(t72708, 2.0); }); L72706: t72707; }); truthy(t72709) ? t72709 : element(element(lots_36712, k_36713), 0.0); }), ({ const Value t72710[] = {add(h4_36709, Value((0.8 * num(f4748(3.0, s2_36705, q2_36706)))))}; call(G.r2_4330, undefined, t72710, uint32_t(1)); }), step4_36710, TX(26)});
if ((equal(get(q2_36706, NM(9), SITE(45459)), TX(3010)) && equal(get(sky2_36715, NM(30), SITE(45460)), TX(3008)))) {
(void)({ const Value t72711 = TX(3005); set(sky2_36715, NM(30), t72711, SITE(45461)); t72711; });
}
if (truthy(({ const Value t72717 = ({ const bool t72714 = equal(get(q2_36706, NM(179), SITE(45462)), TX(3011)); t72714 ? Value(t72714) : ({ const Value t72712 = listed({TX(3010), TX(3012)}); ({ const Value t72713[] = {get(q2_36706, NM(9), SITE(45463))}; invoke(t72712, NM(249), SITE(45464), t72713, uint32_t(1)); }); }); }); truthy(t72717) ? t72717 : ({ const Value t72715 = listed({TX(11), TX(41)}); ({ const Value t72716[] = {get(q2_36706, NM(1430), SITE(45465))}; invoke(t72715, NM(249), SITE(45466), t72716, uint32_t(1)); }); }); }))) {
return sky2_36715;
}
if (equal(get(q2_36706, NM(9), SITE(45467)), TX(3013))) {
{
if (less(x_36711, Value(0.2), 0)) {
(void)({ const Value t72718 = TX(3014); set(sky2_36715, NM(83), t72718, SITE(45468)); t72718; });
}
return sky2_36715;
}
}
if (less(x_36711, Value(0.12), 0)) {
return ({ Obj* t72719 = object(5); copyInto(t72719, sky2_36715); t72719->put(NM(30), TX(3006)); t72719->put(NM(167), ({ const Value t72720[] = {Value((Jmax(num(h4_36709), 17.6) + (0.4 * num(f4748(4.0, s2_36705, q2_36706)))))}; call(G.r2_4330, undefined, t72720, uint32_t(1)); })); t72719->put(NM(376), Value(Jmin(num(step4_36710), 0.8))); t72719->put(NM(83), TX(3015)); Value{t72719}; });
}
if ((less(x_36711, Value(0.16), 0) && equal(get(q2_36706, NM(231), SITE(45469)), TX(3016)))) {
return ({ Obj* t72721 = object(3); copyInto(t72721, sky2_36715); t72721->put(NM(30), TX(3007)); t72721->put(NM(83), TX(3017)); Value{t72721}; });
}
return sky2_36715;
}
// function 145671
Value w4752(const Call& c) { (void)c;   const Value out8_36728 = c.fn->held_()[0];  Value g_36729 = c[0]; Value k_36730 = c[1]; 
return ({ const Value t72815 = out8_36728; ({ const Value t72816[] = {add(TX(3064), k_36730)}; invoke(t72815, NM(5), SITE(45551), t72816, uint32_t(1)); }); });
}
// nextRound 145822
Value f4773(Value s2_36783) { Globals& G = *now_; 
Value e_36784 = get(s2_36783, NM(1934), SITE(45827));
if (truthy(({ const Value t73090 = ({ const Value t73089 = get(e_36784, NM(40), SITE(45828)); !truthy(t73089) ? t73089 : Value(!equal(get(e_36784, NM(9), SITE(45829)), TX(3013))); }); !truthy(t73090) ? t73090 : Value(!equal(get(e_36784, NM(9), SITE(45830)), TX(2958))); }))) {
{
(void)({ const Value t73091 = f4778(s2_36783, e_36784, (truthy(get(e_36784, NM(2012), SITE(45832))) ? get(e_36784, NM(2002), SITE(45831)) : TX(2726))); set(e_36784, NM(2004), t73091, SITE(45833)); t73091; });
if (truthy(get(e_36784, NM(2012), SITE(45834)))) {
{
Value k2_36786 = ({ const Value t73097 = ({ const Value t73095 = ({ const Value t73092[] = {s2_36783, ({ const Value t73093 = get(e_36784, NM(2004), SITE(45835)); ({ const Value t73094[] = {Value(function(w4774, "", 2, {}, 2))}; invoke(t73093, NM(41), SITE(45836), t73094, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73092, uint32_t(2)); }); ({ const Value t73096[] = {Value(function(w4775, "", 2, {e_36784}, 2))}; invoke(t73095, NM(21), SITE(45837), t73096, uint32_t(1)); }); }); ({ const Value t73098[] = {Value(function(w4776, "", 1, {e_36784}, 2))}; invoke(t73097, NM(4), SITE(45838), t73098, uint32_t(1)); }); }); Value at14_36787 = ({ const Value t73101 = ({ const Value t73099 = k2_36786; ({ const Value t73100[] = {Value(function(w4777, "", 1, {e_36784}, 2))}; invoke(t73099, NM(332), SITE(45839), t73100, uint32_t(1)); }); }); !t73101.none() ? t73101 : element(k2_36786, 0.0); });
(void)({ const Value t73102 = TX(2726); put(get(e_36784, NM(2004), SITE(45840)), at14_36787, t73102); t73102; });
(void)({ const bool t73103 = false; set(e_36784, NM(2012), Value(t73103), SITE(45841)); t73103; });
}
}
}
}
({ const Value t73104 = e_36784; const Value t73106 = get(t73104, NM(40), SITE(45842)); const double t73107 = (num(t73106) + 1.0); set(t73104, NM(40), Value(t73107), SITE(45843)); t73107; });
Value k_36785 = ({ const Value t73108 = get(e_36784, NM(2004), SITE(45844)); ({ const Value t73109[] = {TX(2726)}; invoke(t73108, NM(334), SITE(45845), t73109, uint32_t(1)); }); });
if (!equal(get(e_36784, NM(9), SITE(45846)), TX(3013))) {
(void)({ const Value t73112 = ({ const Value t73111 = ({ Value t73110 = get(e_36784, NM(2004), SITE(45847)); element(t73110, double(i32(num(k_36785)) ^ i32(1.0))); }); !t73111.none() ? t73111 : null; }); set(e_36784, NM(2002), t73112, SITE(45848)); t73112; });
}
(void)({ const Value t73113 = TX(3093); set(e_36784, NM(1717), t73113, SITE(45849)); t73113; });
(void)({ const Value t73114 = TX(26); set(e_36784, NM(1000), t73114, SITE(45850)); t73114; });
(void)({ const Value t73115 = null; set(e_36784, NM(1828), t73115, SITE(45851)); t73115; });
(void)({ const Value t73119 = ({ const Value t73118 = ({ const Value t73117 = ({ const Value t73116 = null; set(e_36784, NM(1950), t73116, SITE(45852)); t73116; }); set(e_36784, NM(2013), t73117, SITE(45853)); t73117; }); set(e_36784, NM(2014), t73118, SITE(45854)); t73118; }); set(e_36784, NM(2015), t73119, SITE(45855)); t73119; });
(void)({ const Value t73120 = (truthy(get(e_36784, NM(2002), SITE(45856))) ? f4779(s2_36783, e_36784, undefined) : null); set(e_36784, NM(2003), t73120, SITE(45857)); t73120; });
return undefined;
}
// nextRun 145910
Value f4791(Value s2_36844) { Globals& G = *now_; 
Value e_36845 = get(s2_36844, NM(1934), SITE(46033));
if ((!truthy(e_36845) || !equal(get(e_36845, NM(1717), SITE(46034)), TX(501)))) {
return null;
}
Value car3_36846 = ({ const Value t73270[] = {s2_36844}; call(G.carOf_4512, undefined, t73270, uint32_t(1)); }); Value race_36847 = ({ const bool t73271 = equal(get(e_36845, NM(1000), SITE(46035)), TX(2819)); !t73271 ? Value(t73271) : get(e_36845, NM(2002), SITE(46036)); }); Value t_36848 = (truthy(race_36847) ? get(e_36845, NM(2003), SITE(46037)) : null); double w_36849 = (truthy(({ const Value t73273 = race_36847; !truthy(t73273) ? t73273 : get(e_36845, NM(1955), SITE(46040)); })) ? ({ Value t73272 = get(e_36845, NM(1956), SITE(46038)); Jmax(num(t73272), num(get(t_36848, NM(1956), SITE(46039)))); }) : 0.0);
return made(SHAPE(761), {get(e_36845, NM(9), SITE(46041)), ({ const Value t73274[] = {s2_36844}; call(G.dayOf3_4542, undefined, t73274, uint32_t(1)); }), made(SHAPE(762), {({ const Value t73275 = get(e_36845, NM(1430), SITE(46042)); truthy(t73275) ? t73275 : TX(26); }), (truthy(get(e_36845, NM(1430), SITE(46044))) ? null : (equal(get(e_36845, NM(9), SITE(46043)), TX(3010)) ? TX(3111) : TX(3112)))}), ({ const Value t73276[] = {e_36845}; call(G.skyAt_4509, undefined, t73276, uint32_t(1)); }), Value(!!truthy(get(e_36845, NM(468), SITE(46045)))), ({ const Value t73277[] = {get(car3_36846, NM(92), SITE(46046)), get(e_36845, NM(1320), SITE(46047)), ({ const Value t73278[] = {e_36845}; call(G.groundOf_4424, undefined, t73278, uint32_t(1)); })}; call(G.over19_4423, undefined, t73277, uint32_t(3)); }), get(e_36845, NM(1000), SITE(46048)), get(e_36845, NM(1320), SITE(46049)), (truthy(get(e_36845, NM(1699), SITE(46050))) ? TX(3113) : TX(648)), f4782(s2_36844, car3_36846), (truthy(({ const Value t73279 = get(e_36845, NM(1955), SITE(46052)); !truthy(t73279) ? t73279 : race_36847; })) ? get(e_36845, NM(1956), SITE(46051)) : null), get(s2_36844, NM(401), SITE(46053)), Value(!truthy(lengthOf(get(e_36845, NM(1839), SITE(46054)), SITE(46055)))), Value((truthy(get(e_36845, NM(1305), SITE(46057))) ? (truthy(get(e_36845, NM(2014), SITE(46056))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_36845, NM(2006), SITE(46058)))), f4786(s2_36844), get(e_36845, NM(1955), SITE(46059)), Value(!!truthy(get(e_36845, NM(59), SITE(46060)))), get(e_36845, NM(906), SITE(46061)), (truthy(race_36847) ? made(SHAPE(763), {({ const Value t73280[] = {Value((truthy(get(e_36845, NM(1955), SITE(46064))) ? (w_36849 - num(get(e_36845, NM(1956), SITE(46062)))) : Jmax(0.0, (-num(get(e_36845, NM(906), SITE(46063)))))))}; call(G.r2_4330, undefined, t73280, uint32_t(1)); }), ({ const Value t73281[] = {Value((truthy(get(e_36845, NM(1955), SITE(46067))) ? (w_36849 - num(get(t_36848, NM(1956), SITE(46065)))) : Jmax(0.0, num(get(e_36845, NM(906), SITE(46066))))))}; call(G.r2_4330, undefined, t73281, uint32_t(1)); })}) : made(SHAPE(763), {Value(0.0), Value(0.0)})), (truthy(race_36847) ? made(SHAPE(764), {get(e_36845, NM(2002), SITE(46068)), (truthy(get(e_36845, NM(2011), SITE(46071))) ? ({ const Value t73282[] = {get(e_36845, NM(2011), SITE(46069))}; call(G.carName_4350, undefined, t73282, uint32_t(1)); }) : ({ const Value t73283[] = {s2_36844, get(e_36845, NM(2002), SITE(46070))}; call(G.nameOf_4435, undefined, t73283, uint32_t(2)); })), get(t_36848, NM(92), SITE(46072)), get(t_36848, NM(1449), SITE(46073)), get(t_36848, NM(1954), SITE(46074)), get(t_36848, NM(1956), SITE(46075)), (truthy(get(t_36848, NM(1954), SITE(46082))) ? ({ const Value t73284[] = {Value(({ double t73290 = ({ Value t73287 = get(t_36848, NM(1954), SITE(46076)); (num(t73287) / num(({ Value t73286 = get(({ Value t73285 = G.T3_4349; element(t73285, get(t_36848, NM(92), SITE(46077))); }), NM(1811), SITE(46078)); element(t73286, get(e_36845, NM(1320), SITE(46079))); }))); }); (t73290 / num(({ const Value t73288[] = {get(t_36848, NM(92), SITE(46080)), get(e_36845, NM(1320), SITE(46081)), ({ const Value t73289[] = {e_36845}; call(G.groundOf_4424, undefined, t73289, uint32_t(1)); })}; call(G.over19_4423, undefined, t73288, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t73284, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// function 146497
Value w4833(const Call& c) { (void)c;   const Value s2_37013 = c.fn->held_()[0];  Value c2_37028 = c[0]; 
return ({ Value t74211 = get(s2_37013, NM(1930), SITE(47047)); ({ const Value t74210 = Value(object()); put(t74211, c2_37028, t74210); t74210; }); });
}
// function 146594
Value w4868(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37049 = c.fn->held_()[0];  Value d_37096 = c[0]; 
return lengthOf(({ const Value t74450[] = {car3_37049, d_37096}; call(G.lastRuns_4425, undefined, t74450, uint32_t(2)); }), SITE(47268));
}
// function 147554
Value w4909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37317 = c[0]; 
return ({ const Value t74975[] = {p2_37317, made(SHAPE(796), {Value(equal(get(s2_37276, NM(2065), SITE(47600)), TX(651)))})}; call(G.pegboard_1370, undefined, t74975, uint32_t(2)); });
}
// function 148164
Value w4973(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37497 = c[0]; 
return ({ const Value t75373[] = {p3_37497, Value(0.14), TX(3659)}; call(G.spanner_1369, undefined, t75373, uint32_t(3)); });
}
// plan5 148597
Value f5017(Value i_37654, Value wide4_37655, Value G15_37656) { Globals& G = *now_; if (missing(wide4_37655)) wide4_37655 = Value(0.0); 
Value A3_37657 = element(G.ART_1167, i_37654); double c2_37658 = (num(({ Value t75643 = get(A3_37657, NM(514), SITE(48037)); add(t75643, get(A3_37657, NM(512), SITE(48038))); })) / 2.0); double h4_37659 = ({ double t75644 = G.HALF4_4642; Jmax(t75644, (num(lengthOf(A3_37657, SITE(48039))) / 2.0)); }); double l_37660 = ((c2_37658 - h4_37659) - 0.22); double r_37661 = ((c2_37658 + h4_37659) + 0.2); Value W8_37662 = Value(array());
(void)f5018(TX(3685), (l_37660 - 1.66), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3686), (l_37660 - 1.6), 1.62, TX(1068), undefined, W8_37662);
(void)f5018(TX(3687), (c2_37658 - 2.16), 1.34, TX(1068), undefined, W8_37662);
(void)f5018(TX(3688), (c2_37658 - 0.88), 1.96, TX(1068), undefined, W8_37662);
(void)f5018(TX(3689), (c2_37658 - 0.22), 1.44, TX(1068), undefined, W8_37662);
(void)f5018(TX(3690), (c2_37658 - 0.16), 2.1, TX(3689), made(SHAPE(190), {listed({Value(1.06), Value(0.2)})}), W8_37662);
(void)f5018(TX(3691), (c2_37658 + 1.2), 1.5, TX(1068), undefined, W8_37662);
(void)f5018(TX(610), (c2_37658 + 1.36), 2.3, TX(1068), made(SHAPE(190), {listed({Value(0.4), Value(0.3)})}), W8_37662);
(void)f5018(TX(3692), (r_37661 + 0.06), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3693), (r_37661 + 0.15), 0.74, TX(3692), undefined, W8_37662);
(void)f5018(TX(3694), (r_37661 + 0.64), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3695), (r_37661 + 1.86), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3696), (r_37661 + 0.7), 1.72, TX(1068), undefined, W8_37662);
if (less(wide4_37655, Value(0.8), 1)) {
(void)f5018(TX(3697), (l_37660 - 2.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.74), Value(0.8)})}), W8_37662);
}
if (less(wide4_37655, Value(1.7), 1)) {
(void)f5018(TX(3698), (r_37661 + 2.7), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.8), Value(0.9)})}), W8_37662);
}
Value R3_37664 = ({ const Value t75645[] = {({ const Value t75646 = G15_37656; truthy(t75646) ? t75646 : made(SHAPE(816), {Value(c2_37658), made(SHAPE(618), {Value(c2_37658), Value(0.0)}), made(SHAPE(618), {Value(c2_37658), Value(0.0)})}); })}; call(G.run8_4654, undefined, t75645, uint32_t(1)); });
return made(SHAPE(817), {W8_37662, ({ const Value t75647 = global(NM(2), SITE(48040)); ({ const Value t75648[] = {({ const Value t75649 = W8_37662; ({ const Value t75650[] = {Value(function(w5019, "", 1, {}, 2))}; invoke(t75649, NM(41), SITE(48041), t75650, uint32_t(1)); }); })}; invoke(t75647, NM(1065), SITE(48042), t75648, uint32_t(1)); }); }), Value(l_37660), Value(r_37661), Value(c2_37658), R3_37664, listed({Value(((c2_37658 - num(R3_37664)) - 0.13)), add(add(Value(c2_37658), R3_37664), Value(0.13))}), listed({Value((c2_37658 - 1.25)), Value((c2_37658 + 1.05))}), Value((r_37661 + 1.22)), Value((l_37660 - 0.58)), Value((l_37660 - 0.06)), ({ const bool t75652 = !!truthy(G15_37656); !t75652 ? Value(t75652) : ({ const Value t75651[] = {G15_37656}; call(G.fits_4652, undefined, t75651, uint32_t(1)); }); }), Value((r_37661 + 0.27)), Value(Jmin((c2_37658 - 0.5), 9.0))});
}
Value w5017(const Call& c) { (void)c;  return Value(f5017(c[0], c[1], c[2])); }
// function 148869
Value w5027(const Call& c) { (void)c;   const Value f3_37719 = c.fn->held_()[0]; const double rot_37720 = num(c.fn->held_()[1]); const double sc_37721 = num(c.fn->held_()[2]);  Value p2_37722 = c[0]; 
return ({ const Value t75816 = p2_37722; ({ const Value t75817[] = {Value(0.0), Value(0.0), f3_37719, Value(rot_37720), Value(sc_37721)}; invoke(t75816, NM(410), SITE(48128), t75817, uint32_t(5)); }); });
}
// function 149400
Value w5086(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37867 = truthy(c.fn->held_()[0]); const bool fresh4_37873 = truthy(c.fn->held_()[1]);  Value p2_37880 = c[0]; 
return (clu_37867 ? ({ const Value t76225[] = {p2_37880, made(SHAPE(808), {Value(fresh4_37873)})}; call(G.clutch_1357, undefined, t76225, uint32_t(2)); }) : ({ const Value t76226[] = {p2_37880}; call(G.gears_1394, undefined, t76226, uint32_t(1)); }));
}
// act3 149446
Value f5092(Value id_37920, Value c2_37921, Value ACTS2_37922) { Globals& G = *now_; 
Value G15_37923 = get(c2_37921, NM(404), SITE(48370));
if (truthy(get(G15_37923, NM(1114), SITE(48371)))) {
return null;
}
if (!truthy(({ const Value t76288[] = {G15_37923}; call(G.fits_4652, undefined, t76288, uint32_t(1)); }))) {
return f4982(id_37920, c2_37921, ACTS2_37922);
}
Value up6_37924 = ({ const Value t76289[] = {G15_37923}; call(G.raised_4685, undefined, t76289, uint32_t(1)); }); Value on__37925 = ({ Obj* t76290 = object(2); copyInto(t76290, c2_37921); t76290->put(NM(404), up6_37924); Value{t76290}; });
if ((equal(id_37920, TX(2571)) || equal(id_37920, TX(2572)))) {
return f5081(c2_37921, id_37920);
}
if ((equal(id_37920, TX(1100)) || equal(id_37920, TX(2586)))) {
return (truthy(get(G15_37923, NM(2062), SITE(48372))) ? ({ const Value t76291[] = {({ const Value t76292 = ACTS2_37922; const Value t76293 = element(t76292, id_37920); ({ const Value t76294[] = {({ Obj* t76295 = object(2); copyInto(t76295, c2_37921); t76295->put(NM(889), TX(2732)); Value{t76295}; })}; call(t76293, t76292, t76294, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76291, uint32_t(1)); }) : ({ const Value t76296 = (equal(id_37920, TX(1100)) ? G.engine2_6330 : G.swap_6331); ({ const Value t76297[] = {c2_37921}; call(t76296, undefined, t76297, uint32_t(1)); }); }));
}
if (equal(id_37920, TX(3675))) {
{
Value a2_37926 = ({ const Value t76298[] = {({ const Value t76299 = ACTS2_37922; ({ const Value t76300[] = {({ Obj* t76301 = object(3); copyInto(t76301, c2_37921); t76301->put(NM(889), TX(2732)); t76301->put(NM(404), ({ Obj* t76302 = object(2); copyInto(t76302, G15_37923); t76302->put(NM(2074), ({ Value t76303 = get(G15_37923, NM(2074), SITE(48373)); add(t76303, Value(G.DECK3_4643)); })); Value{t76302}; })); Value{t76301}; })}; invoke(t76299, NM(2089), SITE(48374), t76300, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76298, uint32_t(1)); });
return a2_37926;
}
}
if (equal(id_37920, TX(3676))) {
return ({ const Value t76304[] = {({ const Value t76305 = ACTS2_37922; ({ const Value t76306[] = {({ Obj* t76307 = object(2); copyInto(t76307, c2_37921); t76307->put(NM(889), TX(2732)); Value{t76307}; })}; invoke(t76305, NM(1030), SITE(48375), t76306, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76304, uint32_t(1)); });
}
if ((equal(id_37920, TX(2887)) || equal(id_37920, TX(3830)))) {
return ({ const Value t76308[] = {({ const Value t76309 = ACTS2_37922; const Value t76310 = element(t76309, id_37920); ({ const Value t76311[] = {({ Obj* t76312 = object(3); copyInto(t76312, c2_37921); t76312->put(NM(889), TX(2732)); t76312->put(NM(616), Value(0.6)); Value{t76312}; })}; call(t76310, t76309, t76311, uint32_t(1)); }); }), made(SHAPE(833), {Value(0.5)})}; call(G.mine4_4686, undefined, t76308, uint32_t(2)); });
}
if (equal(id_37920, TX(447))) {
{
double h4_37927 = 0.45; Value a2_37928 = ({ const Value t76313 = ACTS2_37922; ({ const Value t76314[] = {({ Obj* t76315 = object(2); copyInto(t76315, c2_37921); t76315->put(NM(404), ({ Obj* t76316 = object(2); copyInto(t76316, G15_37923); t76316->put(NM(508), add(get(G15_37923, NM(508), SITE(48376)), Value(h4_37927))); Value{t76316}; })); Value{t76315}; })}; invoke(t76313, NM(993), SITE(48377), t76314, uint32_t(1)); }); });
return ({ Obj* t76317 = object(2); copyInto(t76317, a2_37928); t76317->put(NM(6), Value(function(w5093, "at", 1, {a2_37928, Value(h4_37927)}, 2))); Value{t76317}; });
}
}
return (truthy(element(ACTS2_37922, id_37920)) ? ({ const Value t76318 = ACTS2_37922; const Value t76319 = element(t76318, id_37920); ({ const Value t76320[] = {on__37925}; call(t76319, t76318, t76320, uint32_t(1)); }); }) : null);
}
Value w5092(const Call& c) { (void)c;  return Value(f5092(c[0], c[1], c[2])); }
// function 150665
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_38206 = c.fn->held_()[0];  Value p3_38207 = c[0]; 
return ({ const Value t77372[] = {p3_38207, L2_38206}; call(G.spanner_1369, undefined, t77372, uint32_t(2)); });
}
// function 151771
Value w5253(const Call& c) { (void)c;     Value p2_38394 = c[0]; 
return f1734(p2_38394, undefined);
}
// function 151958
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value t_38511 = c.fn->held_()[1]; const Value G15_38501 = c.fn->held_()[2];  Value p_38519 = c[0]; 
if ((v_38502 && less(t_38511, Value(5.4), 1))) {
{
(void)({ const Value t78156[] = {p_38519, Value((num(get(G15_38501, NM(1842), SITE(49372))) - 0.52)), ({ const Value t78157[] = {t_38511, Value(5.4), Value(8.5)}; call(G.S19_4773, undefined, t78157, uint32_t(3)); }), t_38511}; call(G.glitter_4804, undefined, t78156, uint32_t(4)); });
double f3_38520 = Jmod((num(t_38511) * 1.1), 1.0);
(void)({ const Value t78158 = p_38519; ({ const Value t78159[] = {Value((num(get(G15_38501, NM(1842), SITE(49373))) - 0.51)), ({ const Value t78160[] = {Value(0.21), Value(0.015), Value((f3_38520 * f3_38520))}; call(G.mix25_4768, undefined, t78160, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4145), Value(0.0)}; invoke(t78158, NM(599), SITE(49374), t78159, uint32_t(6)); }); });
}
}
return undefined;
}
// function 151976
Value w5294(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38525 = truthy(c.fn->held_()[0]); const Value G15_38524 = c.fn->held_()[1]; const Value t_38530 = c.fn->held_()[2];  Value p_38535 = c[0]; 
if (v_38525) {
(void)({ const Value t78172[] = {p_38535, Value((num(get(G15_38524, NM(1842), SITE(49391))) - 0.52)), ({ const Value t78173[] = {t_38530, Value(0.3), Value(4.0)}; call(G.S19_4773, undefined, t78173, uint32_t(3)); }), t_38530}; call(G.glitter_4804, undefined, t78172, uint32_t(4)); });
}
return undefined;
}
// function 152246
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38804 = c[0]; 
return ({ const Value t78644 = p2_38804; ({ const Value t78645[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4200), G.INK14_4772, Value(0.005)}; invoke(t78644, NM(584), SITE(49718), t78645, uint32_t(4)); }); });
}
// function 155510
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39757 = c.fn->held_()[0]; const double B12_39754 = num(c.fn->held_()[1]); const Value a2_39751 = c.fn->held_()[2];  Value p_39761 = c[0]; 
double u_39762 = ((num(t_39757) - B12_39754) - 0.5);
if (truthy(({ const Value t80304[] = {Value(u_39762), Value(0.0), Value(1.2)}; call(G.on11_4944, undefined, t80304, uint32_t(3)); }))) {
{ double n3_39763 = 0.0;
for (; (n3_39763 < 6.0); (n3_39763 = (n3_39763 + 1.0))) {
(void)({ const Value t80306 = p_39761; ({ const Value t80307[] = {({ Value t80308 = add(a2_39751, Value(0.6)); add(t80308, Value((((n3_39763 - 2.5) * 0.05) * (1.0 + (u_39762 * 2.0))))); }), Value(((1.2 + (u_39762 * 0.12)) + (0.02 * Jmod(n3_39763, 3.0)))), Value((0.02 + (0.03 * u_39762))), glue({TX(4350), Value((0.35 * (1.0 - (u_39762 / 1.2)))), TX(76)}), Value(0.0)}; invoke(t80306, NM(94), SITE(50822), t80307, uint32_t(5)); }); });
} }
}
return undefined;
}
// begin3 163060
static Sleeper g5722(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t82147 = c[0]; if (t82147.undef()) t82147 = Value(true); Value sound_40157 = t82147; 
if (truthy(get(G.S36_5175, NM(2230), SITE(52868)))) {
co_return undefined;
}
(void)({ const bool t82148 = true; set(G.S36_5175, NM(2230), Value(t82148), SITE(52869)); t82148; });
(void)({ const bool t82150 = true; set(({ const Value t82149[] = {TX(4649)}; call(G.__5148, undefined, t82149, uint32_t(1)); }), NM(931), Value(t82150), SITE(52870)); t82150; });
(void)({ const Value t82151 = get(G.body2_5149, NM(43), SITE(52871)); ({ const Value t82152[] = {TX(3020)}; invoke(t82151, NM(2272), SITE(52872), t82152, uint32_t(1)); }); });
(void)({ const Value t82153 = G.host3_5156; ({ const Value t82154[] = {TX(4650), made(SHAPE(58), {Value(false)})}; invoke(t82153, NM(2207), SITE(52873), t82154, uint32_t(2)); }); });
if (truthy(sound_40157)) {
{
(void)(co_await Wait{({ const Value t82155 = G.host3_5156; invoke(t82155, NM(2317), SITE(52874), nullptr, uint32_t(0)); })});
(void)({ const bool t82156 = true; set(G.pa_5157, NM(1577), Value(t82156), SITE(52875)); t82156; });
(void)({ const Value t82158 = ({ const Value t82157 = G.stand6_5158; invoke(t82157, NM(544), SITE(52876), nullptr, uint32_t(0)); }); ({ const Value t82159[] = {G.sets_6428}; invoke(t82158, NM(1200), SITE(52877), t82159, uint32_t(1)); }); });
}
}
{ bool t82162 = false; Value t82161; try {
(void)({ Value t82168 = G.S36_5175; ({ const Value t82167 = (co_await Wait{({ Value t82164; t82164 = ({ const Value t82165 = get(global(NM(2318), SITE(52878)), NM(2319), SITE(52879)); if (t82165.none()) goto L82163; ({ const Value t82166[] = {TX(1509)}; invoke(t82165, NM(2320), SITE(52880), t82166, uint32_t(1)); }); }); L82163: t82164; })}); set(t82168, NM(957), t82167, SITE(52881)); t82167; }); });
}
 catch (Thrown& t82160) { t82162 = true; t82161 = t82160.v; } if (t82162) { 
} }
co_return undefined;
}
Value w5722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// farOf 467
Value w5809(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40345 = c[0]; 
return ({ Value t82739 = ({ Value t82738 = ({ Value t82737 = ({ const Value t82735[] = {q2_40345}; call(G.base_39, undefined, t82735, uint32_t(1)); }); add(t82737, Value(({ double t82736 = G.LANE_32; (t82736 * (num(get(q2_40345, NM(200), SITE(53392))) - 1.0)); }))); }); add(t82738, Value(G.HALF_34)); }); add(t82739, get(q2_40345, NM(312), SITE(53393))); });
}
// near 960
Value w5848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40606 = c[0]; 
const Value t83290 = K_40606; needObject(t83290); Value c2_40607 = get(t83290, NM(110), SITE(53850)); Value f3_40608 = get(t83290, NM(166), SITE(53851)); Value dz_40609 = get(t83290, NM(257), SITE(53852)); Value PX_40610 = get(t83290, NM(268), SITE(53853)); Value PY_40611 = get(t83290, NM(269), SITE(53854)); Value world_40612 = get(t83290, NM(101), SITE(53855)); Value s2_40613 = get(t83290, NM(64), SITE(53856)); Value L2_40614 = get(t83290, NM(154), SITE(53857)); Value css11_40615 = get(t83290, NM(198), SITE(53858)); Value mixc14_40616 = get(t83290, NM(199), SITE(53859)); Value bot_40617 = get(t83290, NM(266), SITE(53860)); Value box10_40618 = get(t83290, NM(212), SITE(53861)); Value right_40619 = get(t83290, NM(272), SITE(53862)); Value here3_40620 = get(t83290, NM(102), SITE(53863)); double v_40621 = std::fabs(num(get(K_40606, NM(150), SITE(53864)))); Value q2_40622 = ({ const Value t83291[] = {Value(v_40621), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t83291, uint32_t(3)); });
if ((v_40621 > 14.0)) {
(void)({ const Value t83292 = self; ({ const Value t83293[] = {K_40606, Value(({ Value t83295 = get(K_40606, NM(825), SITE(53865)); (num(t83295) - (({ double t83294 = Jsign(num(get(K_40606, NM(1385), SITE(53866)))); (t83294 * num(get(K_40606, NM(11), SITE(53867)))); }) * 0.5)); })), get(K_40606, NM(1385), SITE(53868)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t83292, NM(2403), SITE(53869), t83293, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(168), SITE(53870)), SITE(53871)))) {
{ double n3_40634 = 0.0;
for (; (n3_40634 < 3.0); (n3_40634 = (n3_40634 + 1.0))) {
{
(void)({ const Value t83297 = c2_40607; invoke(t83297, NM(141), SITE(53872), nullptr, uint32_t(0)); });
bool any2_40635 = false;
for (Walk t83298(get(self, NM(168), SITE(53873))); t83298.next();) { Value l_40636 = t83298.now();
{
if (({ Value t83299 = get(l_40636, NM(110), SITE(53874)); !equal(t83299, Value(n3_40634)); })) {
continue;
}
double m3_40637 = (num(f3_40608) / num(add(get(l_40636, NM(88), SITE(53875)), dz_40609))); Value x_40638 = ({ const Value t83300[] = {get(l_40636, NM(90), SITE(53876)), get(l_40636, NM(88), SITE(53877))}; call(PX_40610, undefined, t83300, uint32_t(2)); }); Value y_40639 = ({ const Value t83301[] = {({ Value t83304 = ({ const Value t83302 = world_40612; ({ const Value t83303[] = {get(l_40636, NM(90), SITE(53878))}; invoke(t83302, NM(344), SITE(53879), t83303, uint32_t(1)); }); }); add(t83304, get(l_40636, NM(186), SITE(53880))); }), get(l_40636, NM(88), SITE(53881))}; call(PY_40611, undefined, t83301, uint32_t(2)); }); double r_40640 = ({ double t83306 = ((0.11 * m3_40637) * Jmin(1.0, (num(get(l_40636, NM(104), SITE(53882))) * 6.0))); (t83306 * Jmin(1.0, (({ Value t83305 = get(l_40636, NM(65), SITE(53883)); (num(t83305) - num(get(l_40636, NM(104), SITE(53884)))); }) * 3.0))); }); double a2_40641 = (std::cos(num(get(l_40636, NM(75), SITE(53885)))) * r_40640); double b_40642 = ((std::sin((num(get(l_40636, NM(75), SITE(53886))) * 0.7)) * r_40640) * 0.8);
if ((less(x_40638, Value((num(get(box10_40618, NM(0), SITE(53887))) - 5.0)), 0) || less(x_40638, add(right_40619, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t83307 = c2_40607; ({ const Value t83308[] = {Value((num(x_40638) - a2_40641)), Value((num(y_40639) - b_40642))}; invoke(t83307, NM(148), SITE(53888), t83308, uint32_t(2)); }); });
(void)({ const Value t83309 = c2_40607; ({ const Value t83310[] = {add(x_40638, Value(a2_40641)), add(y_40639, Value(b_40642))}; invoke(t83309, NM(147), SITE(53889), t83310, uint32_t(2)); }); });
(void)(any2_40635 = true);
}
}
if (any2_40635) {
{
(void)({ const Value t83315 = ({ const Value t83311[] = {({ const Value t83312 = L2_40614; ({ const Value t83313[] = {({ Value t83314 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t83314, n3_40634); })}; invoke(t83312, NM(237), SITE(53890), t83313, uint32_t(1)); }); }), Value(0.9)}; call(css11_40615, undefined, t83311, uint32_t(2)); }); set(c2_40607, NM(140), t83315, SITE(53891)); t83315; });
(void)({ const double t83316 = 1.5; set(c2_40607, NM(144), Value(t83316), SITE(53892)); t83316; });
(void)({ const Value t83317 = c2_40607; invoke(t83317, NM(145), SITE(53893), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t83318 = (!truthy(get(self, NM(1436), SITE(53894))) || less(q2_40622, Value(0.02), 0)); t83318 ? Value(t83318) : get(here3_40620, NM(432), SITE(53895)); }))) {
return undefined;
}
Value RR_40623 = ({ Value t83319 = get(K_40606, NM(351), SITE(53896)); element(t83319, get(here3_40620, NM(355), SITE(53897))); });
if (truthy(({ const Value t83320 = get(RR_40623, NM(79), SITE(53898)); truthy(t83320) ? t83320 : Value((std::fabs((num(dz_40609) - num(get(self, NM(513), SITE(53899))))) > 0.5)); }))) {
return undefined;
}
double sm_40624 = (v_40621 * 0.03); Value open10_40625 = Value(function(w5849, "open10", 1, {K_40606, self}, 2)); double side7_40626 = (1.0 - (0.35 * num(get(K_40606, NM(307), SITE(53900)))));
Value leaf4_40627 = ({ const Value t83321 = K_40606; ({ const Value t83322[] = {({ const Value t83323 = L2_40614; ({ const Value t83324[] = {({ const Value t83325 = K_40606; ({ const Value t83326[] = {({ const Value t83329 = ({ const Value t83327 = K_40606; ({ const Value t83328[] = {get(RR_40623, NM(1389), SITE(53901))}; invoke(t83327, NM(919), SITE(53902), t83328, uint32_t(1)); }); }); truthy(t83329) ? t83329 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83325, NM(326), SITE(53903), t83326, uint32_t(1)); }); })}; invoke(t83323, NM(237), SITE(53904), t83324, uint32_t(1)); }); })}; invoke(t83321, NM(253), SITE(53905), t83322, uint32_t(1)); }); }); Value dark4_40628 = ({ const Value t83330[] = {leaf4_40627, G.BLACK_65, Value(0.34)}; call(mixc14_40616, undefined, t83330, uint32_t(3)); });
{ double e_40645 = 0.0;
for (; (e_40645 < 5.0); (e_40645 = (e_40645 + 1.0))) {
{
double z_40646 = (18.2 - (e_40645 * 2.1)); double m3_40647 = (num(f3_40608) / num(add(Value(z_40646), dz_40609))); Value y02_40648 = ({ const Value t83332[] = {({ const Value t83333 = world_40612; ({ const Value t83334[] = {s2_40613}; invoke(t83333, NM(344), SITE(53906), t83334, uint32_t(1)); }); }), Value(z_40646)}; call(PY_40611, undefined, t83332, uint32_t(2)); });
if (({ double t83335 = (num(y02_40648) - (0.5 * m3_40647)); less(Value(t83335), add(bot_40617, Value(3.0)), 1); })) {
break;
}
const Value t83336 = listOf(f5850(z_40646, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40649 = element(t83336, 0.0); Value b_40650 = element(t83336, 1.0); double gap3_40651 = (0.9 + (0.34 * e_40645));
(void)({ const Value t83337 = c2_40607; invoke(t83337, NM(141), SITE(53907), nullptr, uint32_t(0)); });
{ double i_40652 = std::floor(((num(a2_40649) - sm_40624) / gap3_40651));
for (; ({ double t83339 = i_40652; (t83339 <= ((num(b_40650) / gap3_40651) + 1.0)); }); (i_40652 = (i_40652 + 1.0))) {
{
Value r_40653 = ({ const Value t83340[] = {get(world_40612, NM(86), SITE(53908)), Value((1520.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83340, uint32_t(3)); });
if (less(r_40653, Value(0.7), 1)) {
continue;
}
double X_40654 = (({ double t83341 = i_40652; (t83341 + (num(r_40653) / 0.7)); }) * gap3_40651);
if ((!truthy(Jmod(i_40652, 9.0)) && !truthy(({ const Value t83342[] = {Value(X_40654)}; call(open10_40625, undefined, t83342, uint32_t(1)); })))) {
continue;
}
double y_40655 = ({ Value t83347 = ({ const Value t83343[] = {({ const Value t83344 = world_40612; ({ const Value t83345[] = {Value(X_40654)}; invoke(t83344, NM(344), SITE(53909), t83345, uint32_t(1)); }); }), Value(z_40646)}; call(PY_40611, undefined, t83343, uint32_t(2)); }); (num(t83347) - ((0.04 + (0.42 * num(({ const Value t83346[] = {get(world_40612, NM(86), SITE(53910)), Value((1526.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83346, uint32_t(3)); })))) * m3_40647)); }); double W8_40656 = (sm_40624 * (0.5 + (0.56 * num(({ const Value t83348[] = {get(world_40612, NM(86), SITE(53911)), Value((1523.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83348, uint32_t(3)); })))));
if (less(Value(y_40655), add(bot_40617, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t83349 = c2_40607; ({ const Value t83350[] = {({ const Value t83351[] = {Value((X_40654 - W8_40656)), Value(z_40646)}; call(PX_40610, undefined, t83351, uint32_t(2)); }), Value((y_40655 - (({ Value t83356 = ({ const Value t83352 = world_40612; ({ const Value t83353[] = {Value((X_40654 - W8_40656))}; invoke(t83352, NM(344), SITE(53912), t83353, uint32_t(1)); }); }); (num(t83356) - num(({ const Value t83354 = world_40612; ({ const Value t83355[] = {Value(X_40654)}; invoke(t83354, NM(344), SITE(53913), t83355, uint32_t(1)); }); }))); }) * m3_40647)))}; invoke(t83349, NM(148), SITE(53914), t83350, uint32_t(2)); }); });
(void)({ const Value t83357 = c2_40607; ({ const Value t83358[] = {({ const Value t83359[] = {Value((X_40654 + W8_40656)), Value(z_40646)}; call(PX_40610, undefined, t83359, uint32_t(2)); }), Value((y_40655 - (({ Value t83364 = ({ const Value t83360 = world_40612; ({ const Value t83361[] = {Value((X_40654 + W8_40656))}; invoke(t83360, NM(344), SITE(53915), t83361, uint32_t(1)); }); }); (num(t83364) - num(({ const Value t83362 = world_40612; ({ const Value t83363[] = {Value(X_40654)}; invoke(t83362, NM(344), SITE(53916), t83363, uint32_t(1)); }); }))); }) * m3_40647)))}; invoke(t83357, NM(147), SITE(53917), t83358, uint32_t(2)); }); });
}
} }
(void)({ const Value t83367 = ({ const Value t83365[] = {(truthy(double(i32(e_40645) & i32(1.0))) ? dark4_40628 : ({ const Value t83366[] = {leaf4_40627, G.WHITE_66, Value((0.1 * num(get(L2_40614, NM(231), SITE(53918)))))}; call(mixc14_40616, undefined, t83366, uint32_t(3)); })), Value(((0.55 * num(q2_40622)) * side7_40626))}; call(css11_40615, undefined, t83365, uint32_t(2)); }); set(c2_40607, NM(140), t83367, SITE(53919)); t83367; });
(void)({ const double t83368 = (1.3 + (0.35 * e_40645)); set(c2_40607, NM(144), Value(t83368), SITE(53920)); t83368; });
(void)({ const Value t83369 = c2_40607; invoke(t83369, NM(145), SITE(53921), nullptr, uint32_t(0)); });
}
} }
Value trees2_40630 = ({ const Value t83370 = get(RR_40623, NM(871), SITE(53922)); truthy(t83370) ? t83370 : Value(0.0); });
Value low9_40632 = ({ const Value t83371[] = {Value(v_40621), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t83371, uint32_t(3)); });
if (((((!truthy(get(get(world_40612, NM(63), SITE(53923)), NM(827), SITE(53924))) && !truthy(get(RR_40623, NM(458), SITE(53925)))) && !truthy(get(RR_40623, NM(1273), SITE(53926)))) && less(trees2_40630, Value(0.05), 1)) && less(low9_40632, Value(0.02), 1))) {
{
const Value t83372 = listOf(f5850(14.0, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40675 = element(t83372, 0.0); Value b_40676 = element(t83372, 1.0); double gap3_40677 = 19.0;
{ double i_40678 = std::floor((num(a2_40675) / gap3_40677));
for (; ({ double t83374 = i_40678; (t83374 <= (num(b_40676) / gap3_40677)); }); (i_40678 = (i_40678 + 1.0))) {
{
Value r_40679 = ({ const Value t83375[] = {get(world_40612, NM(86), SITE(53927)), Value(1532.0), Value(i_40678)}; call(G.hash_29, undefined, t83375, uint32_t(3)); });
if (less(r_40679, Value((0.1 + (0.6 * num(trees2_40630)))), 1)) {
continue;
}
(void)({ double t83382 = (num(({ double t83377 = i_40678; add(Value(t83377), ({ const Value t83376[] = {get(world_40612, NM(86), SITE(53928)), Value(1533.0), Value(i_40678)}; call(G.hash_29, undefined, t83376, uint32_t(3)); })); })) * gap3_40677); double t83383 = (13.5 + (3.5 * num(({ const Value t83378[] = {get(world_40612, NM(86), SITE(53929)), Value(1534.0), Value(i_40678)}; call(G.hash_29, undefined, t83378, uint32_t(3)); })))); double t83384 = (1.8 + (2.6 * num(({ const Value t83379[] = {get(world_40612, NM(86), SITE(53930)), Value(1535.0), Value(i_40678)}; call(G.hash_29, undefined, t83379, uint32_t(3)); })))); double t83385 = (0.7 + (0.9 * num(({ const Value t83380[] = {get(world_40612, NM(86), SITE(53931)), Value(1536.0), Value(i_40678)}; call(G.hash_29, undefined, t83380, uint32_t(3)); })))); Value t83386 = ({ const Value t83381[] = {leaf4_40627, G.BLACK_65, Value((0.16 + (0.22 * num(r_40679))))}; call(mixc14_40616, undefined, t83381, uint32_t(3)); }); f5851(t83382, t83383, t83384, t83385, t83386, true, Value((0.8 * num(low9_40632))), f3_40608, dz_40609, sm_40624, PX_40610, PY_40611, world_40612, q2_40622, box10_40618, right_40619, open10_40625, c2_40607, css11_40615); });
}
} }
}
}
Value tall_40633 = ({ const Value t83387[] = {Value(v_40621), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t83387, uint32_t(3)); });
if ((((less(trees2_40630, Value(0.35), 1) && !truthy(get(RR_40623, NM(458), SITE(53932)))) && !truthy(get(RR_40623, NM(1273), SITE(53933)))) && less(tall_40633, Value(0.02), 1))) {
{
const Value t83388 = listOf(f5850(10.5, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40680 = element(t83388, 0.0); Value b_40681 = element(t83388, 1.0); double gap3_40682 = 170.0;
{ double i_40683 = (std::floor((num(a2_40680) / gap3_40682)) - 1.0);
for (; ({ double t83390 = i_40683; (t83390 <= (num(b_40681) / gap3_40682)); }); (i_40683 = (i_40683 + 1.0))) {
{
Value r_40684 = ({ const Value t83391[] = {get(world_40612, NM(86), SITE(53934)), Value(1540.0), Value(i_40683)}; call(G.hash_29, undefined, t83391, uint32_t(3)); });
if (less(r_40684, Value(0.5), 0)) {
(void)({ double t83397 = (num(({ double t83393 = i_40683; add(Value(t83393), ({ const Value t83392[] = {get(world_40612, NM(86), SITE(53935)), Value(1541.0), Value(i_40683)}; call(G.hash_29, undefined, t83392, uint32_t(3)); })); })) * gap3_40682); f5851(t83397, 10.5, 0.36, 14.0, ({ const Value t83394[] = {({ const Value t83395 = L2_40614; ({ const Value t83396[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t83395, NM(237), SITE(53936), t83396, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc14_40616, undefined, t83394, uint32_t(3)); }), false, tall_40633, f3_40608, dz_40609, sm_40624, PX_40610, PY_40611, world_40612, q2_40622, box10_40618, right_40619, open10_40625, c2_40607, css11_40615); });
}
}
} }
}
}
if (((less(get(here3_40620, NM(84), SITE(53937)), Value(12.0), 1) && less(get(here3_40620, NM(83), SITE(53938)), Value(0.05), 0)) && less(get(K_40606, NM(248), SITE(53939)), Value(0.4), 0))) {
{
(void)({ const Value t83398 = c2_40607; invoke(t83398, NM(141), SITE(53940), nullptr, uint32_t(0)); });
const Value t83399 = listOf(f5850(9.0, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40685 = element(t83399, 0.0); Value b_40686 = element(t83399, 1.0); double gap3_40687 = 7.0;
{ double i_40688 = std::floor((num(a2_40685) / gap3_40687));
for (; ({ double t83401 = i_40688; (t83401 <= (num(b_40686) / gap3_40687)); }); (i_40688 = (i_40688 + 1.0))) {
{
Value r_40689 = ({ const Value t83402[] = {get(world_40612, NM(86), SITE(53941)), Value(1550.0), Value(i_40688)}; call(G.hash_29, undefined, t83402, uint32_t(3)); });
if (less(r_40689, Value(0.3), 1)) {
continue;
}
double z_40690 = (8.0 + ((5.0 * num(r_40689)) / 0.3)); double X_40691 = (num(({ double t83404 = i_40688; add(Value(t83404), ({ const Value t83403[] = {get(world_40612, NM(86), SITE(53942)), Value(1551.0), Value(i_40688)}; call(G.hash_29, undefined, t83403, uint32_t(3)); })); })) * gap3_40687); double m3_40692 = (num(f3_40608) / num(add(Value(z_40690), dz_40609))); Value x_40693 = ({ const Value t83405[] = {Value(X_40691), Value(z_40690)}; call(PX_40610, undefined, t83405, uint32_t(2)); }); Value y_40694 = ({ const Value t83406[] = {Value((num(get(K_40606, NM(587), SITE(53943))) - 30.0)), bot_40617, ({ const Value t83407[] = {get(world_40612, NM(86), SITE(53944)), Value(1552.0), Value(i_40688)}; call(G.hash_29, undefined, t83407, uint32_t(3)); })}; call(G.mix_26, undefined, t83406, uint32_t(3)); }); double l_40695 = ((sm_40624 * m3_40692) * 0.5);
(void)({ const Value t83408 = c2_40607; ({ const Value t83409[] = {Value((num(x_40693) - l_40695)), y_40694}; invoke(t83408, NM(148), SITE(53945), t83409, uint32_t(2)); }); });
(void)({ const Value t83410 = c2_40607; ({ const Value t83411[] = {add(x_40693, Value(l_40695)), add(y_40694, Value(((num(({ const Value t83412[] = {get(world_40612, NM(86), SITE(53946)), Value(1553.0), Value(i_40688)}; call(G.hash_29, undefined, t83412, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t83410, NM(147), SITE(53947), t83411, uint32_t(2)); }); });
}
} }
(void)({ const Value t83416 = ({ const Value t83413[] = {({ const Value t83414[] = {get(L2_40614, NM(204), SITE(53948)), G.WHITE_66, Value(0.5)}; call(mixc14_40616, undefined, t83414, uint32_t(3)); }), Value(({ double t83415 = (0.17 * num(q2_40622)); (t83415 * (0.4 + (0.6 * num(get(L2_40614, NM(231), SITE(53949)))))); }))}; call(css11_40615, undefined, t83413, uint32_t(2)); }); set(c2_40607, NM(140), t83416, SITE(53950)); t83416; });
(void)({ const double t83417 = 1.0; set(c2_40607, NM(144), Value(t83417), SITE(53951)); t83417; });
(void)({ const Value t83418 = c2_40607; invoke(t83418, NM(145), SITE(53952), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 3208
Value w6072(const Call& c) { (void)c;   const Value p_41888 = c.fn->held_()[0];  const Value t86408 = listOf(c[0]); Value c2_41904 = element(t86408, 0.0); Value on13_41905 = element(t86408, 1.0); Value i_41906 = c[1]; 
return ({ const Value t86409 = p_41888; ({ const Value t86410[] = {Value(((-8.0) + (num(i_41906) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_41905) ? c2_41904 : TX(204))}; invoke(t86409, NM(215), SITE(56120), t86410, uint32_t(4)); }); });
}
// live 3848
Value w6129(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SANS3_41255 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_42313 = c[0]; Value S37_42314 = c[1]; Value D9_42315 = c[2]; Value v_42316 = c[3]; 
Value t_42317 = get(v_42316, NM(104), SITE(56664)); Value N8_42318 = TX(5365); Value hub2_42319 = TX(4843);
(void)({ const Value t87383 = listed({({ const Value t87380[] = {t_42317, D9_42315}; call(fuel2_41248, undefined, t87380, uint32_t(2)); }), ({ const Value t87381[] = {t_42317}; call(water5_41247, undefined, t87381, uint32_t(1)); }), ({ const Value t87382[] = {t_42317}; call(oilP2_41245, undefined, t87382, uint32_t(1)); })}); ({ const Value t87384[] = {Value(function(w6130, "", 2, {p_42313, clk2_41242, clamp51_41244, N8_42318, hub2_42319, self}, 2))}; invoke(t87383, NM(12), SITE(56665), t87384, uint32_t(1)); }); });
(void)({ const Value t87388 = listed({listed({TX(5132), ({ const Value t87386 = get(v_42316, NM(81), SITE(56666)); !truthy(t87386) ? t87386 : Value((!truthy(get(t_42317, NM(2211), SITE(56667))) || less(({ const Value t87385 = get(t_42317, NM(2453), SITE(56668)); truthy(t87385) ? t87385 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4858), ({ const Value t87387 = get(v_42316, NM(81), SITE(56669)); !truthy(t87387) ? t87387 : Value(!!truthy(get(t_42317, NM(2478), SITE(56670)))); })}), listed({TX(5132), Value(!!truthy(get(t_42317, NM(527), SITE(56671))))})}); ({ const Value t87389[] = {Value(function(w6131, "", 2, {p_42313}, 2))}; invoke(t87388, NM(12), SITE(56672), t87389, uint32_t(1)); }); });
(void)f5979(p_42313, get(v_42316, NM(879), SITE(56673)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87390 = p_42313; ({ const Value t87391[] = {get(v_42316, NM(57), SITE(56674)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t87392 = v_42316; ({ const Value t87393[] = {TX(5361), TX(5143)}; invoke(t87392, NM(205), SITE(56675), t87393, uint32_t(2)); }); }), ({ Obj* t87394 = object(2); copyInto(t87394, SANS3_41255); t87394->put(NM(2435), Value(14.0)); Value{t87394}; })}; invoke(t87390, NM(2464), SITE(56676), t87391, uint32_t(6)); }); });
for (Walk t87395(listed({listed({Value((-60.0)), ({ const Value t87397 = p_42313; ({ const Value t87398[] = {S37_42314, get(v_42316, NM(28), SITE(56677))}; invoke(t87397, NM(1369), SITE(56678), t87398, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t87399[] = {Value(((-140.0) + (280.0 * num(f5984(v_42316, f5980(D9_42315), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87399, uint32_t(1)); })})})); t87395.next();) { const Value t87396 = listOf(t87395.now()); Value X_42327 = element(t87396, 0.0); Value w_42328 = element(t87396, 1.0);
{
(void)({ const Value t87400 = p_42313; ({ const Value t87401[] = {X_42327, Value(8.0), w_42328, TX(4866), Value(50.0), Value(3.0), N8_42318, Value(15.0)}; invoke(t87400, NM(527), SITE(56679), t87401, uint32_t(8)); }); });
(void)({ const Value t87402 = p_42313; ({ const Value t87403[] = {X_42327, Value(8.0), Value(11.0), hub2_42319}; invoke(t87402, NM(215), SITE(56680), t87403, uint32_t(4)); }); });
(void)({ const Value t87404 = p_42313; ({ const Value t87405[] = {X_42327, Value(8.0), Value(11.0), Value(0.9), TX(5256)}; invoke(t87404, NM(313), SITE(56681), t87405, uint32_t(5)); }); });
}
}
return undefined;
}
// text 4768
Value w6168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42536 = c[0]; Value px3_42537 = c[1]; Value py2_42538 = c[2]; Value size2_42539 = c[3]; Value color_42540 = c[4]; Value t87862 = c[5]; if (t87862.undef()) t87862 = Value(object()); Value o_42541 = t87862; 
if (truthy(({ const Value t87863 = get(o_42541, NM(2474), SITE(56948)); !truthy(t87863) ? t87863 : Value(less(get(self, NM(117), SITE(56949)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_42542 = get(self, NM(0), SITE(56950)); double q2_42543 = ({ Value t87865 = ({ const Value t87864 = get(o_42541, NM(259), SITE(56951)); truthy(t87864) ? t87864 : Value((truthy(get(o_42541, NM(2474), SITE(56952))) ? 8.6 : 9.6)); }); Jmax(num(t87865), (num(size2_42539) * num(get(self, NM(117), SITE(56953))))); }); double f3_42544 = (1.0 / num(get(self, NM(117), SITE(56954))));
(void)({ const Value t87866 = x_42542; invoke(t87866, NM(54), SITE(56955), nullptr, uint32_t(0)); });
(void)({ const Value t87867 = x_42542; ({ const Value t87868[] = {px3_42537, add(py2_42538, Value((truthy(get(o_42541, NM(2474), SITE(56956))) ? (0.16 * ((q2_42543 * f3_42544) - num(size2_42539))) : 0.0)))}; invoke(t87867, NM(165), SITE(56957), t87868, uint32_t(2)); }); });
if (truthy(get(o_42541, NM(617), SITE(56958)))) {
(void)({ const Value t87869 = x_42542; ({ const Value t87870[] = {get(o_42541, NM(617), SITE(56959))}; invoke(t87869, NM(531), SITE(56960), t87870, uint32_t(1)); }); });
}
(void)({ const Value t87874 = glue({(truthy(get(o_42541, NM(92), SITE(56961))) ? TX(5421) : TX(26)), ({ const Value t87871 = get(o_42541, NM(30), SITE(56962)); truthy(t87871) ? t87871 : Value(600.0); }), TX(190), Value(q2_42543), TX(5422), ({ Value t87873 = G.FN_172; element(t87873, ({ const Value t87872 = get(o_42541, NM(166), SITE(56963)); truthy(t87872) ? t87872 : TX(2829); })); })}); set(x_42542, NM(48), t87874, SITE(56964)); t87874; });
Value sx_42545 = ({ const Value t87875 = get(o_42541, NM(177), SITE(56965)); truthy(t87875) ? t87875 : Value(1.0); });
if (truthy(get(o_42541, NM(2435), SITE(56966)))) {
(void)(sx_42545 = Value(({ Value t87880 = sx_42545; (num(t87880) * Jmin(1.0, ({ Value t87879 = get(o_42541, NM(2435), SITE(56967)); (num(t87879) / ({ double t87878 = (num(get(({ const Value t87876 = x_42542; ({ const Value t87877[] = {s2_42536}; invoke(t87876, NM(50), SITE(56968), t87877, uint32_t(1)); }); }), NM(51), SITE(56969))) * f3_42544); (t87878 * num(sx_42545)); })); }))); })));
}
(void)({ const Value t87881 = x_42542; ({ const Value t87882[] = {Value((f3_42544 * num(sx_42545))), Value(f3_42544)}; invoke(t87881, NM(137), SITE(56970), t87882, uint32_t(2)); }); });
(void)({ const Value t87883 = color_42540; set(x_42542, NM(49), t87883, SITE(56971)); t87883; });
(void)({ const Value t87885 = ({ const Value t87884 = get(o_42541, NM(242), SITE(56972)); truthy(t87884) ? t87884 : TX(34); }); set(x_42542, NM(52), t87885, SITE(56973)); t87885; });
(void)({ const Value t87887 = ({ const Value t87886 = get(o_42541, NM(67), SITE(56974)); truthy(t87886) ? t87886 : TX(2388); }); set(x_42542, NM(1700), t87887, SITE(56975)); t87887; });
(void)({ const Value t87888 = x_42542; ({ const Value t87889[] = {s2_42536, Value(0.0), Value(0.0)}; invoke(t87888, NM(53), SITE(56976), t87889, uint32_t(3)); }); });
(void)({ const Value t87890 = x_42542; invoke(t87890, NM(61), SITE(56977), nullptr, uint32_t(0)); });
return undefined;
}
// back 5376
Value w6228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42952 = c[0]; Value S37_42953 = c[1]; 
Value H6_42954 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t88681 = p_42952; ({ const Value t88682[] = {H6_42954, Value(5.0), TX(5228), TX(5490), Value(1.6)}; invoke(t88681, NM(250), SITE(57495), t88682, uint32_t(5)); }); });
(void)({ const Value t88683 = p_42952; ({ const Value t88684[] = {({ const Value t88685 = H6_42954; ({ const Value t88686[] = {Value(function(w6229, "", 2, {}, 2))}; invoke(t88685, NM(41), SITE(57496), t88686, uint32_t(1)); }); }), Value(4.0), ({ const Value t88687 = p_42952; ({ const Value t88688[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5491), TX(3522)}; invoke(t88687, NM(1043), SITE(57497), t88688, uint32_t(6)); }); })}; invoke(t88683, NM(250), SITE(57498), t88684, uint32_t(3)); }); });
(void)({ const Value t88689 = self; ({ const Value t88690[] = {p_42952, S37_42953, Value(function(w6230, "", 2, {S37_42953}, 2))}; invoke(t88689, NM(921), SITE(57499), t88690, uint32_t(3)); }); });
(void)({ const Value t88691 = p_42952; ({ const Value t88692[] = {S37_42953, Value(91.0), Value(12.5), TX(5492), made(SHAPE(1068), {({ Obj* t88693 = object(2); copyInto(t88693, G.SQUARE_194); t88693->put(NM(2457), Value(0.16)); Value{t88693}; }), TX(5493)})}; invoke(t88691, NM(2466), SITE(57500), t88692, uint32_t(5)); }); });
(void)({ const Value t88694 = p_42952; ({ const Value t88695[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5494)}; invoke(t88694, NM(250), SITE(57501), t88695, uint32_t(3)); }); });
(void)({ const Value t88696 = p_42952; ({ const Value t88697[] = {add(TX(5495), get(S37_42953, NM(2467), SITE(57502))), Value(0.0), Value(45.5), Value(7.5), TX(3908), made(SHAPE(1003), {Value(1.0)})}; invoke(t88696, NM(570), SITE(57503), t88697, uint32_t(6)); }); });
(void)({ const Value t88698 = p_42952; ({ const Value t88699[] = {TX(4909), Value((-100.0)), Value(71.0), Value(7.0), TX(5496), made(SHAPE(1111), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t88698, NM(570), SITE(57504), t88699, uint32_t(6)); }); });
return undefined;
}
// function 6356
Value w6297(const Call& c) { (void)c;      
return TX(5796);
}
// function 6377
Value w6300(const Call& c) { (void)c;   const Value v_43372 = c.fn->held_()[0];  Value f3_43373 = c[0]; 
return (truthy(({ const Value t90207 = v_43372; ({ const Value t90208[] = {f3_43373}; invoke(t90207, NM(190), SITE(58440), t90208, uint32_t(1)); }); })) ? TX(5787) : Value(0.0));
}
// live 6473
Value w6315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43425 = c[0]; Value S37_43426 = c[1]; Value D9_43427 = c[2]; Value v_43428 = c[3]; 
Value t_43429 = get(v_43428, NM(104), SITE(58511)); Value q2_43430 = Value(function(w6316, "q2", 2, {p_43425, self}, 2));
(void)({ const Value t90306[] = {Value(0.0), ({ const Value t90307[] = {t_43429}; call(G.oilP_179, undefined, t90307, uint32_t(1)); })}; call(q2_43430, undefined, t90306, uint32_t(2)); });
(void)({ const Value t90308[] = {Value(1.0), ({ const Value t90309[] = {t_43429}; call(G.water_181, undefined, t90309, uint32_t(1)); })}; call(q2_43430, undefined, t90308, uint32_t(2)); });
(void)({ const Value t90310[] = {Value(5.0), ({ const Value t90311[] = {t_43429, D9_43427}; call(G.fuel_182, undefined, t90311, uint32_t(2)); })}; call(q2_43430, undefined, t90310, uint32_t(2)); });
if (truthy(get(v_43428, NM(81), SITE(58512)))) {
(void)({ const Value t90312 = p_43425; ({ const Value t90313[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_43429, NM(2211), SITE(58513))) ? TX(5823) : TX(5816))}; invoke(t90312, NM(215), SITE(58514), t90313, uint32_t(4)); }); });
}
(void)({ const Value t90314 = p_43425; ({ const Value t90315[] = {get(v_43428, NM(57), SITE(58515)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t90316 = v_43428; ({ const Value t90317[] = {TX(5814), TX(4934)}; invoke(t90316, NM(205), SITE(58516), t90317, uint32_t(2)); }); }), ({ Obj* t90318 = object(2); copyInto(t90318, G.SANS_191); t90318->put(NM(2435), Value(28.0)); Value{t90318}; })}; invoke(t90314, NM(2464), SITE(58517), t90315, uint32_t(6)); }); });
(void)({ const Value t90319 = p_43425; ({ const Value t90320[] = {get(v_43428, NM(879), SITE(58518)), Value(102.0), Value(40.0), Value(22.0), TX(5814), ({ Obj* t90321 = object(2); copyInto(t90321, G.SANS_191); t90321->put(NM(2435), Value(54.0)); Value{t90321}; })}; invoke(t90319, NM(2464), SITE(58519), t90320, uint32_t(6)); }); });
(void)({ const Value t90322 = p_43425; ({ const Value t90323[] = {get(v_43428, NM(2473), SITE(58520)), Value(102.0), Value(61.0), Value(8.6), TX(5817), made(SHAPE(1071), {Value(44.0)})}; invoke(t90322, NM(60), SITE(58521), t90323, uint32_t(6)); }); });
(void)({ const Value t90324 = p_43425; ({ const Value t90325[] = {Value((-62.0)), Value(4.0), ({ const Value t90326 = p_43425; ({ const Value t90327[] = {S37_43426, get(v_43428, NM(28), SITE(58522))}; invoke(t90326, NM(1369), SITE(58523), t90327, uint32_t(2)); }); }), TX(4837), Value(67.0), Value(6.0), TX(5281), Value(13.0)}; invoke(t90324, NM(527), SITE(58524), t90325, uint32_t(8)); }); });
(void)({ const Value t90328 = p_43425; ({ const Value t90329[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5824)}; invoke(t90328, NM(215), SITE(58525), t90329, uint32_t(4)); }); });
(void)({ const Value t90330 = p_43425; ({ const Value t90331[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5819)}; invoke(t90330, NM(313), SITE(58526), t90331, uint32_t(5)); }); });
return undefined;
}
// pos 6610
Value w6328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43477 = c[0]; Value r_43478 = c[1]; 
Value f3_43479 = ({ const Value t90521[] = {Value((num(r_43478) / num(get(S37_43477, NM(260), SITE(58640)))))}; call(G.clamp3_169, undefined, t90521, uint32_t(1)); });
return listed({({ const Value t90522 = self; ({ const Value t90523[] = {f3_43479}; invoke(t90522, NM(90), SITE(58641), t90523, uint32_t(1)); }); }), Value((num(({ const Value t90524 = self; ({ const Value t90525[] = {f3_43479}; invoke(t90524, NM(809), SITE(58642), t90525, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// X 6767
Value w6351(const Call& c) { (void)c;     Value f3_43564 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_43564))));
}
// live 6915
Value w6370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43634 = c[0]; Value S37_43635 = c[1]; Value D9_43636 = c[2]; Value v_43637 = c[3]; 
(void)({ const Value t90961[] = {Value(38.0), Value(function(w6371, "", 2, {v_43637, S37_43635, p_43634, self}, 2))}; call(G.rowOf_200, undefined, t90961, uint32_t(2)); });
(void)({ const Value t90962 = p_43634; ({ const Value t90963[] = {get(v_43637, NM(879), SITE(58938)), Value((-2.0)), Value(5.0), Value(38.0), TX(5927), TX(5928), made(SHAPE(1072), {Value(3.0), Value(78.0)})}; invoke(t90962, NM(1050), SITE(58939), t90963, uint32_t(7)); }); });
(void)({ const Value t90964 = p_43634; ({ const Value t90965[] = {get(v_43637, NM(2473), SITE(58940)), Value(54.0), Value(18.0), Value(9.0), TX(5929), made(SHAPE(1071), {Value(24.0)})}; invoke(t90964, NM(60), SITE(58941), t90965, uint32_t(6)); }); });
(void)({ const Value t90966 = p_43634; ({ const Value t90967[] = {get(v_43637, NM(57), SITE(58942)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t90968 = v_43637; ({ const Value t90969[] = {TX(5927), TX(5930)}; invoke(t90968, NM(205), SITE(58943), t90969, uint32_t(2)); }); }), TX(5928)}; invoke(t90966, NM(1050), SITE(58944), t90967, uint32_t(6)); }); });
Value f3_43638 = (truthy(get(v_43637, NM(196), SITE(58947))) ? Value(1.0) : (truthy(get(v_43637, NM(81), SITE(58946))) ? ({ const Value t90970[] = {get(v_43637, NM(104), SITE(58945)), D9_43636}; call(G.fuel_182, undefined, t90970, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t90971 = p_43634; ({ const Value t90972[] = {TX(4791), Value(108.0), Value((-8.0)), Value(8.4), TX(5929)}; invoke(t90971, NM(60), SITE(58948), t90972, uint32_t(5)); }); });
(void)({ const Value t90973[] = {Value(8.0), Value(function(w6372, "", 2, {p_43634, f3_43638}, 2))}; call(G.rowOf_200, undefined, t90973, uint32_t(2)); });
return undefined;
}
// BOX 7835
Value w6434(const Call& c) { (void)c;     Value a2_43952 = c[0]; Value b_43953 = c[1]; Value d_43954 = c[2]; Value e_43955 = c[3]; 
return listed({listed({a2_43952, b_43953}), listed({a2_43952, e_43955}), listed({d_43954, e_43955}), listed({d_43954, b_43953}), listed({a2_43952, b_43953})});
}
// function 9262
Value w6509(const Call& c) { (void)c;     Value q2_44257 = c[0]; 
return Value(less(get(q2_44257, NM(183), SITE(60000)), Value(1200.0), 0));
}
// function 11738
Value w6710(const Call& c) { (void)c;   const Value r_45439 = c.fn->held_()[0];  Value q2_45478 = c[0]; 
return Value(({ double t95333 = (num(element(q2_45478, 1.0)) - 10.0); (t95333 - (11.0 * num(({ const Value t95332[] = {Value(60.0), Value(Jround(num(element(q2_45478, 0.0))))}; call(r_45439, undefined, t95332, uint32_t(2)); })))); }));
}
// kid 12009
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45553 = c[0]; Value i_45554 = c[1]; Value t95506 = c[2]; if (t95506.undef()) t95506 = Value(object()); Value o_45555 = t95506; 
return ({ Obj* t95507 = object(5); copyInto(t95507, ({ const Value t95508 = K_45553; ({ const Value t95509[] = {i_45554}; invoke(t95508, NM(330), SITE(62165), t95509, uint32_t(1)); }); })); t95507->put(NM(117), Value(0.64)); t95507->put(NM(125), Value((less(get(K_45553, NM(307), SITE(62166)), Value(0.4), 1) ? 3.0 : 0.0))); t95507->put(NM(126), element(G.HATS_437, Jmod(std::fabs(num(i_45554)), 5.0))); copyInto(t95507, o_45555); Value{t95507}; });
}
// boxship 13308
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value K_46110 = c[0]; Value i_46111 = c[1]; Value T4_46112 = c[2]; 
Value A3_46113 = ({ const Value t97363[] = {K_46110, i_46111, T4_46112, Value(4.2), Value(2400.0)}; call(G.afloat_457, undefined, t97363, uint32_t(5)); });
if ((!truthy(A3_46113) || ({ double t97365 = std::fabs((({ Value t97364 = get(A3_46113, NM(90), SITE(63534)); (num(t97364) - num(get(get(K_46110, NM(212), SITE(63535)), NM(0), SITE(63536)))); }) - 200.0)); (t97365 > (1100.0 + (240.0 * num(get(A3_46113, NM(200), SITE(63537)))))); }))) {
return undefined;
}
Value P14_46114 = ({ Value t97366 = get(A3_46113, NM(809), SITE(63538)); f92(K_46110, t97366, made(SHAPE(177), {get(A3_46113, NM(96), SITE(63539))})); }); double len_46115 = 366.0; Value col_46116 = ({ Value t97369 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t97369, double(i32((num(({ const Value t97367 = T4_46112; ({ const Value t97368[] = {Value(4.0)}; invoke(t97367, NM(108), SITE(63540), t97368, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_46117 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t97370[] = {P14_46114, Value(len_46115), Value(17.0), col_46116, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_455, undefined, t97370, uint32_t(5)); });
(void)({ const Value t97371[] = {K_46110, P14_46114, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_456, undefined, t97371, uint32_t(5)); });
{ double e_46118 = 0.0;
for (; (e_46118 < 21.0); (e_46118 = (e_46118 + 1.0))) {
{
double a2_46119 = ((-168.0) + (e_46118 * 15.4));
if (((e_46118 == 4.0) || (e_46118 == 14.0))) {
{
(void)({ const Value t97373 = P14_46114; ({ const Value t97374[] = {Value(a2_46119), Value(17.0), Value(13.0), Value(((e_46118 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t97373, NM(212), SITE(63541), t97374, uint32_t(5)); }); });
if ((e_46118 == 14.0)) {
{
(void)({ const Value t97375 = P14_46114; ({ const Value t97376[] = {Value((a2_46119 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t97375, NM(212), SITE(63542), t97376, uint32_t(5)); }); });
(void)({ const Value t97377 = P14_46114; ({ const Value t97378[] = {Value((a2_46119 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_46111, NM(86), SITE(63543))}; invoke(t97377, NM(222), SITE(63544), t97378, uint32_t(9)); }); });
(void)({ const Value t97379 = P14_46114; ({ const Value t97380[] = {Value((a2_46119 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_46111, NM(86), SITE(63545)), Value(1.0))}; invoke(t97379, NM(222), SITE(63546), t97380, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_46120 = (5.0 + double(i32((num(({ const Value t97381 = T4_46112; ({ const Value t97382[] = {Value(5.0), Value(e_46118)}; invoke(t97381, NM(108), SITE(63547), t97382, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_46121 = 0.0;
for (; (q2_46121 < hh_46120); (q2_46121 = (q2_46121 + 1.0))) {
(void)({ const Value t97384 = P14_46114; ({ const Value t97385[] = {Value(a2_46119), Value((17.4 + (q2_46121 * 2.6))), Value(14.0), Value(2.6), element(BOX6_46117, double(i32((num(({ const Value t97386 = T4_46112; ({ const Value t97387[] = {Value(6.0), Value(({ double t97388 = (e_46118 * 11.0); (t97388 + q2_46121); }))}; invoke(t97386, NM(108), SITE(63548), t97387, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_46113, NM(200), SITE(63549)), Value(1.6), 1))}; invoke(t97384, NM(212), SITE(63550), t97385, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t97389 = P14_46114; ({ const Value t97390[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_274, Value(0.9)}; invoke(t97389, NM(225), SITE(63551), t97390, uint32_t(5)); }); });
(void)({ const Value t97391 = P14_46114; ({ const Value t97392[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_274, Value(0.9)}; invoke(t97391, NM(225), SITE(63552), t97392, uint32_t(5)); }); });
(void)({ const Value t97393[] = {K_46110, P14_46114, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_286, undefined, t97393, uint32_t(5)); });
for (Walk t97394(listed({Value(212.0), Value((-205.0))})); t97394.next();) { Value d_46122 = t97394.now();
{
(void)({ const Value t97395 = P14_46114; ({ const Value t97396[] = {listed({listed({Value((num(d_46122) - 14.0)), Value(0.0)}), listed({Value((num(d_46122) - 14.0)), Value(3.0)}), listed({add(d_46122, Value(9.0)), Value(3.0)}), listed({add(d_46122, Value(14.0)), Value(4.4)}), listed({add(d_46122, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t97395, NM(211), SITE(63553), t97396, uint32_t(2)); }); });
(void)({ const Value t97397 = P14_46114; ({ const Value t97398[] = {Value((num(d_46122) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t97397, NM(212), SITE(63554), t97398, uint32_t(5)); }); });
(void)({ const Value t97399 = P14_46114; ({ const Value t97400[] = {add(d_46122, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t97399, NM(212), SITE(63555), t97400, uint32_t(5)); }); });
(void)({ const Value t97401 = P14_46114; ({ const Value t97402[] = {listed({listed({listed({Value((num(d_46122) - 2.0)), Value(3.0)}), listed({Value((num(d_46122) - 2.0)), Value(12.0)})})}), get(P14_46114, NM(205), SITE(63556)), Value(0.8)}; invoke(t97401, NM(213), SITE(63557), t97402, uint32_t(3)); }); });
}
}
(void)({ const Value t97403 = P14_46114; ({ const Value t97404[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_46114, NM(205), SITE(63558)), Value(0.7)}; invoke(t97403, NM(213), SITE(63559), t97404, uint32_t(3)); }); });
return undefined;
}
// function 14313
Value w6853(const Call& c) { Globals& G = *now_; (void)c;     Value K_46680 = c[0]; Value i_46681 = c[1]; Value T4_46682 = c[2]; 
Value y_46683 = ({ const Value t99239 = K_46680; ({ const Value t99240[] = {Value(0.0), get(i_46681, NM(88), SITE(64649))}; invoke(t99239, NM(269), SITE(64650), t99240, uint32_t(2)); }); });
if (less(y_46683, get(K_46680, NM(266), SITE(64651)), 1)) {
return undefined;
}
double k_46684 = double(i32((num(({ const Value t99241 = T4_46682; ({ const Value t99242[] = {Value(1.0)}; invoke(t99241, NM(108), SITE(64652), t99242, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_46685 = (less(({ const Value t99243 = T4_46682; ({ const Value t99244[] = {Value(2.0)}; invoke(t99243, NM(108), SITE(64653), t99244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_46686 = ({ Value t99250 = get(i_46681, NM(64), SITE(64654)); add(t99250, ({ const Value t99245[] = {K_46680, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t99246 = T4_46682; ({ const Value t99247[] = {Value(3.0)}; invoke(t99246, NM(108), SITE(64655), t99247, uint32_t(1)); }); }))))), ({ const Value t99248 = T4_46682; ({ const Value t99249[] = {Value(4.0)}; invoke(t99248, NM(108), SITE(64656), t99249, uint32_t(1)); }); }), Value(dir_46685)}; call(G.run_281, undefined, t99245, uint32_t(5)); })); }); Value g_46687 = ({ const Value t99251 = K_46680; ({ const Value t99252[] = {Value(0.11), get(T4_46682, NM(200), SITE(64657))}; invoke(t99251, NM(356), SITE(64658), t99252, uint32_t(2)); }); }); Value P14_46688 = ({ Value t99256 = ({ Obj* t99253 = object(3); copyInto(t99253, T4_46682); t99253->put(NM(90), ({ const Value t99254 = K_46680; ({ const Value t99255[] = {x_46686, get(i_46681, NM(88), SITE(64659))}; invoke(t99254, NM(268), SITE(64660), t99255, uint32_t(2)); }); })); t99253->put(NM(33), y_46683); Value{t99253}; }); f92(K_46680, t99256, made(SHAPE(1195), {g_46687, Value(dir_46685)})); }); Value len_46689 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_46684);
if ((std::fabs((({ Value t99259 = ({ const Value t99257 = P14_46688; ({ const Value t99258[] = {Value(0.0)}; invoke(t99257, NM(90), SITE(64661), t99258, uint32_t(1)); }); }); (num(t99259) - num(get(get(K_46680, NM(212), SITE(64662)), NM(0), SITE(64663)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_46684 < 2.0)) {
{
(void)({ const Value t99260[] = {P14_46688, len_46689, Value(13.0), ({ Value t99263 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t99263, double(i32((num(({ const Value t99261 = T4_46682; ({ const Value t99262[] = {Value(5.0)}; invoke(t99261, NM(108), SITE(64664), t99262, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_455, undefined, t99260, uint32_t(5)); });
(void)({ const Value t99264 = P14_46688; ({ const Value t99265[] = {Value(((-num(len_46689)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t99264, NM(212), SITE(64665), t99265, uint32_t(5)); }); });
(void)({ const Value t99266 = P14_46688; ({ const Value t99267[] = {Value(((-num(len_46689)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t99266, NM(212), SITE(64666), t99267, uint32_t(5)); }); });
(void)({ const Value t99268 = P14_46688; ({ const Value t99269[] = {Value(((-num(len_46689)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_46681, NM(86), SITE(64667))}; invoke(t99268, NM(222), SITE(64668), t99269, uint32_t(9)); }); });
(void)({ const Value t99270 = P14_46688; ({ const Value t99271[] = {Value(((-num(len_46689)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t99270, NM(212), SITE(64669), t99271, uint32_t(6)); }); });
if (!truthy(k_46684)) {
{ double e_46690 = 0.0;
for (; (e_46690 < 9.0); (e_46690 = (e_46690 + 1.0))) {
{
double h4_46691 = (1.0 + double(i32((num(({ const Value t99273 = T4_46682; ({ const Value t99274[] = {Value(6.0), Value(e_46690)}; invoke(t99273, NM(108), SITE(64670), t99274, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_46692 = 0.0;
for (; (q2_46692 < h4_46691); (q2_46692 = (q2_46692 + 1.0))) {
(void)({ const Value t99276 = P14_46688; ({ const Value t99277[] = {Value(({ double t99278 = ((-num(len_46689)) * 0.34); (t99278 + (e_46690 * 14.4)); })), Value((13.4 + (q2_46692 * 5.0))), Value(13.4), Value(5.0), ({ Value t99282 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t99282, double(i32((num(({ const Value t99279 = T4_46682; ({ const Value t99280[] = {Value(7.0), Value(({ double t99281 = (e_46690 * 5.0); (t99281 + q2_46692); }))}; invoke(t99279, NM(108), SITE(64671), t99280, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_46682, NM(200), SITE(64672)), Value(0.5), 1))}; invoke(t99276, NM(212), SITE(64673), t99277, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t99283 = P14_46688; ({ const Value t99284[] = {listed({listed({listed({Value(((-num(len_46689)) * 0.34)), Value(15.6)}), listed({Value((num(len_46689) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_46689) * 0.3)), Value(13.0)}), listed({Value((num(len_46689) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_46682, NM(200), SITE(64674))))))}; invoke(t99283, NM(213), SITE(64675), t99284, uint32_t(3)); }); });
}
(void)({ const Value t99285 = P14_46688; ({ const Value t99286[] = {listed({listed({listed({Value((num(len_46689) * 0.44)), Value(14.0)}), listed({Value((num(len_46689) * 0.44)), Value(28.0)})})}), get(P14_46688, NM(205), SITE(64676)), Value(0.7)}; invoke(t99285, NM(213), SITE(64677), t99286, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t99287[] = {P14_46688, len_46689, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_455, undefined, t99287, uint32_t(5)); });
(void)({ const Value t99288 = P14_46688; ({ const Value t99289[] = {Value(((-num(len_46689)) * 0.42)), Value(11.0), Value((num(len_46689) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t99288, NM(212), SITE(64678), t99289, uint32_t(5)); }); });
(void)({ const Value t99290 = P14_46688; ({ const Value t99291[] = {Value(((-num(len_46689)) * 0.36)), Value(21.0), Value((num(len_46689) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t99290, NM(212), SITE(64679), t99291, uint32_t(5)); }); });
(void)({ const Value t99292 = P14_46688; ({ const Value t99293[] = {Value(((-num(len_46689)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_46689) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_46681, NM(86), SITE(64680)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t99292, NM(222), SITE(64681), t99293, uint32_t(10)); }); });
(void)({ const Value t99294 = P14_46688; ({ const Value t99295[] = {Value(((-num(len_46689)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t99294, NM(212), SITE(64682), t99295, uint32_t(5)); }); });
(void)({ const Value t99296 = P14_46688; ({ const Value t99297[] = {Value(((-num(len_46689)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t99296, NM(228), SITE(64683), t99297, uint32_t(8)); }); });
}
}
(void)({ const Value t99298 = P14_46688; ({ const Value t99299[] = {Value((num(len_46689) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_274, Value(0.9)}; invoke(t99298, NM(225), SITE(64684), t99299, uint32_t(5)); }); });
(void)({ const Value t99300 = P14_46688; ({ const Value t99301[] = {Value(((-num(len_46689)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_274, Value(0.9)}; invoke(t99300, NM(225), SITE(64685), t99301, uint32_t(5)); }); });
return undefined;
}
// has 14712
Value w6902(const Call& c) { (void)c;     Value R3_47004 = c[0]; 
return get(R3_47004, NM(2514), SITE(65077));
}
// has 14714
Value w6905(const Call& c) { (void)c;     Value R3_47012 = c[0]; 
return get(R3_47012, NM(369), SITE(65078));
}
// species 15597
Value w6955(const Call& c) { (void)c;     Value r_47167 = c[0]; 
return (less(r_47167, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_47167, Value(0.62), 0) ? listed({TX(1755), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// wolves 16385
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value K_47620 = c[0]; Value q2_47621 = c[1]; Value T4_47622 = c[2]; 
Value up6_47623 = ({ const Value t101463 = get(K_47620, NM(154), SITE(66058)); ({ const Value t101464[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t101463, NM(81), SITE(66059), t101464, uint32_t(4)); }); });
if (less(up6_47623, Value(0.02), 0)) {
return undefined;
}
Value g_47624 = ({ const Value t101465[] = {K_47620, Value(90.0), Value(1.7), Value((num(({ const Value t101466 = T4_47622; ({ const Value t101467[] = {Value(1.0)}; invoke(t101466, NM(108), SITE(66060), t101467, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101465, uint32_t(4)); });
(void)({ const Value t101468 = g_47624; const Value t101470 = get(t101468, NM(0), SITE(66061)); const Value t101471 = add(t101470, Value(((1.0 - num(up6_47623)) * 260.0))); set(t101468, NM(0), t101471, SITE(66062)); t101471; });
{ double e_47625 = 0.0;
for (; (e_47625 < 3.0); (e_47625 = (e_47625 + 1.0))) {
(void)({ const Value t101473 = K_47620; ({ const Value t101474[] = {TX(502), Value(({ Value t101477 = ({ Value t101475 = get(q2_47621, NM(64), SITE(66063)); add(t101475, get(g_47624, NM(0), SITE(66064))); }); (num(t101477) - (({ Value t101476 = get(g_47624, NM(96), SITE(66065)); (num(t101476) * e_47625); }) * 3.4)); })), get(q2_47621, NM(88), SITE(66066)), made(SHAPE(1228), {get(g_47624, NM(96), SITE(66067)), Value(({ double t101478 = (num(get(g_47624, NM(1180), SITE(66068))) * 3.0); (t101478 + e_47625); })), ({ Value t101479 = listed({TX(6164), TX(6165), TX(6166)}); element(t101479, e_47625); }), Value(1.35), Value(0.0)})}; invoke(t101473, NM(926), SITE(66069), t101474, uint32_t(4)); }); });
} }
return undefined;
}
// function 16837
Value w7049(const Call& c) { (void)c;     Value p_47711 = c[0]; 
return add(({ const Value t101620 = ({ const Value t101618 = Value((std::floor((num(p_47711) * 100.0)) / 100.0)); ({ const Value t101619[] = {Value(2.0)}; invoke(t101618, NM(157), SITE(66117), t101619, uint32_t(1)); }); }); ({ const Value t101621[] = {TX(2645), TX(25)}; invoke(t101620, NM(1515), SITE(66118), t101621, uint32_t(2)); }); }), TX(36));
}
// beside 19199
Value w7152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48025 = c[0]; Value s2_48026 = c[1]; Value v_48027 = c[2]; Value here3_48028 = c[3]; Value off3_48029 = c[4]; 
Value T4_48030 = get(self, NM(809), SITE(66799)); double me_48031 = Jmax(0.0, num(({ const Value t102383 = T4_48030; ({ const Value t102384[] = {get(T4_48030, NM(904), SITE(66800))}; invoke(t102383, NM(459), SITE(66801), t102384, uint32_t(1)); }); })));
for (Walk t102385(get(T4_48030, NM(168), SITE(66802))); t102385.next();) { Value o2_48037 = t102385.now();
if (truthy(({ const bool t102389 = (((less(get(o2_48037, NM(96), SITE(66803)), Value(0.0), 1) && !truthy(get(o2_48037, NM(552), SITE(66804)))) && !truthy(get(o2_48037, NM(502), SITE(66805)))) && !truthy(get(o2_48037, NM(2544), SITE(66806)))); !t102389 ? Value(t102389) : ({ const Value t102388 = get(o2_48037, NM(504), SITE(66807)); truthy(t102388) ? t102388 : ({ const Value t102387 = ({ const Value t102386 = get(o2_48037, NM(1340), SITE(66808)); !truthy(t102386) ? t102386 : get(get(get(T4_48030, NM(30), SITE(66809)), NM(63), SITE(66810)), NM(450), SITE(66811)); }); !truthy(t102387) ? t102387 : Value(less(v_48027, Value(45.0), 1)); }); }); }))) {
{
double d2_48038 = (num(get(o2_48037, NM(64), SITE(66812))) - num(s2_48026)); bool by2_48039 = ((((std::fabs(d2_48038) < 15.0) && less(v_48027, Value(25.0), 1)) && !truthy(off3_48029)) && (std::fabs((num(get(o2_48037, NM(6), SITE(66813))) - me_48031)) > 0.45));
(void)({ const Value t102393 = (by2_48039 ? add(({ const Value t102390 = get(o2_48037, NM(2571), SITE(66814)); truthy(t102390) ? t102390 : Value(0.0); }), dt_48025) : Value(Jmax(0.0, ({ Value t102392 = ({ const Value t102391 = get(o2_48037, NM(2571), SITE(66815)); truthy(t102391) ? t102391 : Value(0.0); }); (num(t102392) - (num(dt_48025) * 2.0)); })))); set(o2_48037, NM(2571), t102393, SITE(66816)); t102393; });
if (truthy(({ const Value t102401 = ({ const Value t102400 = ({ const Value t102399 = ({ const Value t102398 = ({ const Value t102397 = ({ const Value t102395 = ({ const Value t102394 = get(self, NM(2191), SITE(66817)); truthy(t102394) ? t102394 : get(o2_48037, NM(2178), SITE(66818)); }); truthy(t102395) ? t102395 : off3_48029; }); truthy(t102397) ? t102397 : Value(({ Value t102396 = get(T4_48030, NM(105), SITE(66819)); less(t102396, get(self, NM(2006), SITE(66820)), 0); })); }); truthy(t102398) ? t102398 : Value(less(v_48027, Value(25.0), 0)); }); truthy(t102399) ? t102399 : Value((std::fabs(d2_48038) > 35.0)); }); truthy(t102400) ? t102400 : Value((std::fabs((num(get(o2_48037, NM(150), SITE(66821))) - num(v_48027))) > 9.0)); }); truthy(t102401) ? t102401 : get(self, NM(2559), SITE(66822)); }))) {
continue;
}
bool may_48040 = (equal(get(here3_48028, NM(448), SITE(66823)), Value(0.0)) || (!truthy(get(get(get(T4_48030, NM(30), SITE(66824)), NM(63), SITE(66825)), NM(450), SITE(66826))) && equal(get(o2_48037, NM(504), SITE(66827)), TX(6194))));
if (((!may_48040 || !((less(get(self, NM(2563), SITE(66828)), Value(0.5), 1) && less(get(o2_48037, NM(1117), SITE(66829)), Value(2.0), 1)) || less(get(o2_48037, NM(2571), SITE(66830)), Value(1.5), 1))) || (less(get(o2_48037, NM(2572), SITE(66831)), Value(100000000.0), 0) && ({ Value t102402 = get(o2_48037, NM(2572), SITE(66832)); less(t102402, Value((num(v_48027) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t102407 = made(SHAPE(1239), {o2_48037, ({ const Value t102403 = self; ({ const Value t102404[] = {Value(2000.0), Value(6000.0)}; invoke(t102403, NM(410), SITE(66833), t102404, uint32_t(2)); }); }), ({ const Value t102405 = self; ({ const Value t102406[] = {Value(6.0), Value(10.0)}; invoke(t102405, NM(410), SITE(66834), t102406, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_48027}); set(self, NM(2191), t102407, SITE(66835)); t102407; });
(void)({ const Value t102409 = o2_48037; Value t102408 = get(t102409, NM(882), SITE(66836)); if (!truthy(t102408)) { t102408 = get(o2_48037, NM(1340), SITE(66838)); set(t102409, NM(882), t102408, SITE(66837)); } t102408; });
({ const Value t102410 = get(self, NM(2180), SITE(66839)); const Value t102412 = get(t102410, NM(2191), SITE(66840)); const double t102413 = (num(t102412) + 1.0); set(t102410, NM(2191), Value(t102413), SITE(66841)); t102413; });
}
}
}
Value r_48032 = get(self, NM(2191), SITE(66842));
(void)({ const bool t102414 = !!truthy(r_48032); set(self, NM(2560), Value(t102414), SITE(66843)); t102414; });
if (!truthy(r_48032)) {
return undefined;
}
Value o_48033 = get(r_48032, NM(94), SITE(66844)); double d_48034 = (num(get(o_48033, NM(64), SITE(66845))) - num(s2_48026));
(void)({ const Value t102415 = r_48032; const Value t102417 = get(t102415, NM(104), SITE(66846)); const Value t102418 = add(t102417, dt_48025); set(t102415, NM(104), t102418, SITE(66847)); t102418; });
(void)({ const Value t102419 = r_48032; const Value t102421 = get(t102419, NM(37), SITE(66848)); const double t102422 = (num(t102421) - (num(v_48027) * num(dt_48025))); set(t102419, NM(37), Value(t102422), SITE(66849)); t102422; });
(void)({ const Value t102423 = ((std::fabs(d_48034) > 70.0) ? add(get(r_48032, NM(1430), SITE(66850)), dt_48025) : Value(0.0)); set(r_48032, NM(1430), t102423, SITE(66851)); t102423; });
(void)({ const double t102424 = Jmax(num(get(r_48032, NM(150), SITE(66852))), num(v_48027)); set(r_48032, NM(150), Value(t102424), SITE(66853)); t102424; });
if ((!truthy(get(r_48032, NM(91), SITE(66854))) && (less(get(T4_48030, NM(2355), SITE(66855)), Value(7.0), 0) || (equal(get(T4_48030, NM(1441), SITE(66856)), Value(1.0)) && (me_48031 < 0.5))))) {
(void)({ const double t102426 = ((((d_48034 > (-3.0)) && ({ Value t102425 = get(o_48033, NM(570), SITE(66857)); less(t102425, add(v_48027, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_48032, NM(91), Value(t102426), SITE(66858)); t102426; });
} else {
if (truthy(({ const Value t102428 = ({ const Value t102427 = get(r_48032, NM(91), SITE(66859)); !truthy(t102427) ? t102427 : Value(less(get(T4_48030, NM(2355), SITE(66860)), Value(9.0), 1)); }); !truthy(t102428) ? t102428 : Value((std::fabs((num(get(T4_48030, NM(1441), SITE(66861))) - me_48031)) < 0.1)); }))) {
(void)({ const double t102429 = 0.0; set(r_48032, NM(91), Value(t102429), SITE(66862)); t102429; });
}
}
Value x_48035 = ({ const Value t102430 = get(r_48032, NM(91), SITE(66863)); truthy(t102430) ? t102430 : Value(((4.5 * std::sin((num(get(r_48032, NM(104), SITE(66864))) * 0.42))) + 1.5)); });
(void)({ const Value t102434 = ({ Value t102433 = ({ Value t102432 = ({ const Value t102431[] = {Value((0.11 * (num(x_48035) - d_48034))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t102431, uint32_t(3)); }); add(t102432, Value((0.6 * (num(v_48027) - num(get(o_48033, NM(150), SITE(66865))))))); }); add(t102433, Value((0.5 * num(get(self, NM(2563), SITE(66866)))))); }); set(o_48033, NM(2441), t102434, SITE(66867)); t102434; });
(void)({ const bool t102435 = (equal(get(o_48033, NM(498), SITE(66868)), Value(1.0)) && (me_48031 < 0.5)); set(o_48033, NM(894), Value(t102435), SITE(66869)); t102435; });
if (truthy(({ const bool t102439 = ((!truthy(get(r_48032, NM(1939), SITE(66870))) && ({ Value t102436 = get(o_48033, NM(2571), SITE(66871)); less(t102436, get(r_48032, NM(1354), SITE(66872)), 3); })) && !truthy(get(r_48032, NM(91), SITE(66873)))); !t102439 ? Value(t102439) : ({ const Value t102437 = get(T4_48030, NM(1316), SITE(66874)); ({ const Value t102438[] = {o_48033, Value(3.0), TX(2899)}; invoke(t102437, NM(2527), SITE(66875), t102438, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t102440 = true; set(r_48032, NM(1939), Value(t102440), SITE(66876)); t102440; });
(void)({ const double t102441 = 0.5; set(o_48033, NM(190), Value(t102441), SITE(66877)); t102441; });
(void)({ const double t102442 = 2.2; set(o_48033, NM(526), Value(t102442), SITE(66878)); t102442; });
({ const Value t102443 = get(self, NM(2180), SITE(66879)); const Value t102445 = get(t102443, NM(2204), SITE(66880)); const double t102446 = (num(t102445) + 1.0); set(t102443, NM(2204), Value(t102446), SITE(66881)); t102446; });
(void)({ const double t102450 = ({ Value t102449 = get(r_48032, NM(37), SITE(66882)); Jmin(num(t102449), num(({ const Value t102447 = self; ({ const Value t102448[] = {Value(1200.0), Value(3500.0)}; invoke(t102447, NM(410), SITE(66883), t102448, uint32_t(2)); }); }))); }); set(r_48032, NM(37), Value(t102450), SITE(66884)); t102450; });
(void)({ const Value t102454 = ({ Value t102453 = get(T4_48030, NM(105), SITE(66885)); add(t102453, ({ const Value t102451 = self; ({ const Value t102452[] = {Value(240.0), Value(540.0)}; invoke(t102451, NM(410), SITE(66886), t102452, uint32_t(2)); }); })); }); set(self, NM(2006), t102454, SITE(66887)); t102454; });
}
}
bool sign4_48036 = (less(get(o_48033, NM(2572), SITE(66888)), Value(100000000.0), 0) && ({ double t102458 = std::sqrt(({ double t102457 = Jpow(num(get(o_48033, NM(2572), SITE(66889))), 2.0); (t102457 + ({ double t102456 = (2.0 * num(get(o_48033, NM(574), SITE(66890)))); (t102456 * Jmax(0.0, ({ Value t102455 = get(o_48033, NM(2573), SITE(66891)); (num(t102455) - num(get(o_48033, NM(64), SITE(66892)))); }))); })); })); less(Value(t102458), add(get(o_48033, NM(150), SITE(66893)), Value(3.0)), 0); }));
if (truthy(({ const Value t102468 = ({ const Value t102465 = ({ const Value t102464 = ({ const Value t102463 = ({ const Value t102462 = ({ const Value t102461 = ({ const bool t102460 = sign4_48036; t102460 ? Value(t102460) : ({ const Value t102459 = get(here3_48028, NM(448), SITE(66894)); !truthy(t102459) ? t102459 : get(get(get(T4_48030, NM(30), SITE(66895)), NM(63), SITE(66896)), NM(450), SITE(66897)); }); }); truthy(t102461) ? t102461 : Value(less(get(r_48032, NM(37), SITE(66898)), Value(0.0), 0)); }); truthy(t102462) ? t102462 : Value(less(get(r_48032, NM(1430), SITE(66899)), Value(3.0), 1)); }); truthy(t102463) ? t102463 : Value(less(v_48027, Value(22.0), 0)); }); truthy(t102464) ? t102464 : Value((less(v_48027, Value((num(get(r_48032, NM(150), SITE(66900))) - 5.0)), 0) && !truthy(get(r_48032, NM(91), SITE(66901))))); }); truthy(t102465) ? t102465 : off3_48029; }); truthy(t102468) ? t102468 : Value(!truthy(({ const Value t102466 = get(T4_48030, NM(168), SITE(66902)); ({ const Value t102467[] = {o_48033}; invoke(t102466, NM(249), SITE(66903), t102467, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t102469 = ({ 0.0; undefined; }); set(o_48033, NM(2441), t102469, SITE(66904)); t102469; });
(void)({ const bool t102470 = false; set(o_48033, NM(894), Value(t102470), SITE(66905)); t102470; });
(void)({ const bool t102471 = true; set(o_48033, NM(2178), Value(t102471), SITE(66906)); t102471; });
Value to_48041 = ((({ double t102472 = (num(get(o_48033, NM(38), SITE(66907))) * 0.95); less(Value(t102472), add(v_48027, Value(7.0)), 1); }) && (d_48034 > (-8.0))) ? add(v_48027, Value(9.0)) : Value((num(v_48027) - 7.0))); double lim9_48042 = (num(get(here3_48028, NM(448), SITE(66908))) / 3.6);
if ((!sign4_48036 && less(get(r_48032, NM(1430), SITE(66909)), Value(3.0), 2))) {
{
(void)({ const double t102473 = Jmin(num(get(o_48033, NM(570), SITE(66910))), num(to_48041)); set(o_48033, NM(450), Value(t102473), SITE(66911)); t102473; });
if (truthy(({ const double t102474 = lim9_48042; !truthy(t102474) ? Value(t102474) : Value(equal(get(o_48033, NM(504), SITE(66912)), TX(6194))); }))) {
(void)({ const Value t102476 = ({ const Value t102475[] = {Value((num(to_48041) / lim9_48042)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t102475, uint32_t(3)); }); set(o_48033, NM(459), t102476, SITE(66913)); t102476; });
}
}
}
(void)({ const double t102477 = 0.0; set(o_48033, NM(2306), Value(t102477), SITE(66914)); t102477; });
(void)({ const Value t102478 = null; set(self, NM(2191), t102478, SITE(66915)); t102478; });
(void)({ const bool t102479 = false; set(self, NM(2560), Value(t102479), SITE(66916)); t102479; });
(void)({ const double t102481 = ({ Value t102480 = get(self, NM(2006), SITE(66917)); Jmax(num(t102480), num(add(get(T4_48030, NM(105), SITE(66918)), Value(60.0)))); }); set(self, NM(2006), Value(t102481), SITE(66919)); t102481; });
}
}
return undefined;
}
// near 20544
Value w7285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48737 = c[0]; 
return Value(({ Value t104125 = add(({ Value t104124 = ({ const Value t104122[] = {o_48737}; call(G.halfOf_674, undefined, t104122, uint32_t(1)); }); add(t104124, ({ const Value t104123[] = {get(self, NM(809), SITE(68622))}; call(G.halfOf_674, undefined, t104123, uint32_t(1)); })); }), Value(0.2)); (num(t104125) / G.LANE_32); }));
}
// backs 20793
Value w7305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48880 = c[0]; Value t_48881 = c[1]; Value me_48882 = c[2]; Value g_48883 = c[3]; Value rel_48884 = c[4]; 
Value T4_48885 = get(self, NM(809), SITE(69069));
if (({ Value t104547 = get(o_48880, NM(2617), SITE(69070)); less(t104547, get(T4_48885, NM(105), SITE(69071)), 1); })) {
return undefined;
}
Value r_48886 = ({ const Value t104548 = self; ({ const Value t104549[] = {o_48880, t_48881, me_48882, Value(Jmin(9.0, num(add(add(t_48881, Value((num(add(({ Value t104550 = get(o_48880, NM(11), SITE(69072)); add(t104550, get(T4_48885, NM(11), SITE(69073))); }), Value(6.0))) / Jmax(2.0, num(rel_48884))))), Value(1.0)))))}; invoke(t104548, NM(1180), SITE(69074), t104549, uint32_t(4)); }); });
if (((!truthy(r_48886) || less(get(r_48886, NM(835), SITE(69075)), Value(0.0), 1)) || (({ Value t104553 = get(r_48886, NM(2605), SITE(69076)); less(t104553, add(({ const Value t104551 = self; ({ const Value t104552[] = {o_48880}; invoke(t104551, NM(2616), SITE(69077), t104552, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_48883, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t104554 = add(get(T4_48885, NM(105), SITE(69078)), Value(1.6)); set(o_48880, NM(2617), t104554, SITE(69079)); t104554; });
Value why_48887 = (truthy(get(r_48886, NM(833), SITE(69085))) ? TX(6208) : (truthy(get(r_48886, NM(2606), SITE(69084))) ? TX(2619) : (truthy(({ const Value t104555[] = {get(r_48886, NM(88), SITE(69080)), ({ const Value t104556 = get(T4_48885, NM(30), SITE(69081)); ({ const Value t104557[] = {get(o_48880, NM(64), SITE(69082))}; invoke(t104556, NM(98), SITE(69083), t104557, uint32_t(1)); }); })}; call(G.S__684, undefined, t104555, uint32_t(2)); })) ? TX(2125) : TX(940))));
(void)({ const Value t104558 = self; ({ const Value t104559[] = {o_48880, r_48886, t_48881, why_48887, Value(G.LONG_626)}; invoke(t104558, NM(2619), SITE(69086), t104559, uint32_t(5)); }); });
return undefined;
}
// clear 21800
Value w7350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49292 = c[0]; Value v_49293 = c[1]; 
Value l_49294 = get(self, NM(168), SITE(71015));
{ double i_49295 = (num(lengthOf(l_49294, SITE(71016))) - 1.0);
for (; (i_49295 >= 0.0); (i_49295 = (i_49295 - 1.0))) {
{
Value o_49296 = element(l_49294, i_49295); double d_49297 = (num(get(o_49296, NM(64), SITE(71017))) - num(s2_49292));
if (truthy(({ const Value t106124 = ({ const Value t106123 = ({ const bool t106122 = less(get(o_49296, NM(96), SITE(71018)), Value(0.0), 0); t106122 ? Value(t106122) : get(o_49296, NM(502), SITE(71019)); }); truthy(t106123) ? t106123 : Value(less(get(o_49296, NM(6), SITE(71020)), Value(0.4), 0)); }); truthy(t106124) ? t106124 : get(o_49296, NM(504), SITE(71021)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(527), SITE(71022)), NM(81), SITE(71023))) && (d_49297 > (G.SIGHT_686 + 20.0))) && less(v_49293, add(get(o_49296, NM(150), SITE(71024)), Value(2.0)), 1)) && ((d_49297 / (num(v_49293) - num(get(o_49296, NM(150), SITE(71025))))) < 6.0))) {
{
for (Walk t106125(l_49294); t106125.next();) { Value q2_49298 = t106125.now();
if (((((!equal(q2_49298, o_49296) && less(get(q2_49298, NM(96), SITE(71026)), Value(0.0), 1)) && less(get(q2_49298, NM(6), SITE(71027)), Value(0.5), 0)) && !truthy(get(q2_49298, NM(502), SITE(71028)))) && ({ double t106129 = std::fabs(({ Value t106126 = get(q2_49298, NM(64), SITE(71029)); (num(t106126) - num(get(o_49296, NM(64), SITE(71030)))); })); (t106129 < ({ double t106128 = ((num(({ Value t106127 = get(q2_49298, NM(11), SITE(71031)); add(t106127, get(o_49296, NM(11), SITE(71032))); })) / 2.0) + 12.0); (t106128 + ((num(v_49293) - num(get(o_49296, NM(150), SITE(71033)))) * 0.5)); })); }))) {
{
(void)({ const Value t106130 = l_49294; ({ const Value t106131[] = {Value(i_49295), Value(1.0)}; invoke(t106130, NM(292), SITE(71034), t106131, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t106132(l_49294); t106132.next();) { Value o_49299 = t106132.now();
{
(void)({ const double t106133 = 0.0; set(o_49299, NM(5), Value(t106133), SITE(71035)); t106133; });
if (truthy(({ const Value t106135 = ({ const bool t106134 = less(get(o_49299, NM(96), SITE(71036)), Value(0.0), 0); t106134 ? Value(t106134) : get(o_49299, NM(502), SITE(71037)); }); truthy(t106135) ? t106135 : Value(less(get(o_49299, NM(6), SITE(71038)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(904), SITE(71039)), Value(0.6), 1) || less(get(self, NM(2355), SITE(71040)), Value(7.0), 1))) {
{
if ((((less(get(o_49299, NM(64), SITE(71041)), s2_49292, 1) && less(get(self, NM(904), SITE(71042)), Value(0.6), 1)) && less(v_49293, get(o_49299, NM(150), SITE(71043)), 1)) && (({ double t106136 = (num(get(o_49299, NM(64), SITE(71044))) - num(s2_49292)); (t106136 / (num(v_49293) - num(get(o_49299, NM(150), SITE(71045))))); }) < 6.0))) {
(void)({ const double t106137 = 5.0; set(o_49299, NM(5), Value(t106137), SITE(71046)); t106137; });
}
continue;
}
}
double d_49300 = (num(get(o_49299, NM(64), SITE(71047))) - num(s2_49292));
if ((((d_49300 > 0.0) && less(v_49293, get(o_49299, NM(150), SITE(71048)), 1)) && ((d_49300 / (num(v_49293) - num(get(o_49299, NM(150), SITE(71049))))) < 6.0))) {
(void)({ const double t106138 = 5.0; set(o_49299, NM(5), Value(t106138), SITE(71050)); t106138; });
} else {
if (((std::fabs(d_49300) < ((num(({ Value t106139 = get(o_49299, NM(11), SITE(71051)); add(t106139, get(self, NM(11), SITE(71052))); })) / 2.0) + 9.0)) && ({ Value t106140 = get(o_49299, NM(2441), SITE(71053)); equal(t106140, ({ 0.0; undefined; })); }))) {
(void)({ const double t106144 = (((((d_49300 > 0.0) || ({ Value t106141 = get(o_49299, NM(150), SITE(71054)); less(t106141, add(v_49293, Value(4.0)), 1); })) && ({ Value t106142 = get(o_49299, NM(570), SITE(71055)); less(t106142, add(v_49293, Value(3.0)), 1); })) && ({ Value t106143 = get(o_49299, NM(2202), SITE(71056)); less(t106143, Value((num(v_49293) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_49299, NM(5), Value(t106144), SITE(71057)); t106144; });
}
}
}
}
return undefined;
}
// skate 22398
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value t_49481 = c[0]; 
return made(SHAPE(1316), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t106430[] = {Value((num(t_49481) * 2.0))}; call(G.sin2_708, undefined, t106430, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// board 22409
Value w7473(const Call& c) { (void)c;     Value t_49488 = c[0]; 
return made(SHAPE(597), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// kind 23312
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value b_49558 = c[0]; Value h4_49559 = c[1]; Value o_49560 = c[2]; 
return ({ Obj* t106575 = object(5); t106575->put(NM(32), element(G.BODY_749, b_49558)); copyInto(t106575, ({ Value t106576 = G.LEGS3_750; element(t106576, (truthy(get(element(G.HEAD_751, h4_49559), NM(743), SITE(71173))) ? TX(6219) : TX(6220))); })); copyInto(t106575, element(G.HEAD_751, h4_49559)); t106575->put(NM(376), Value(0.24)); copyInto(t106575, o_49560); Value{t106575}; });
}
// function 27953
Value w7716(const Call& c) { (void)c;   const double gone2_50404 = num(c.fn->held_()[0]);  Value e_50405 = c[0]; 
return Value(less(get(e_50405, NM(6), SITE(73034)), Value((gone2_50404 - 0.4)), 1));
}
// rear 28007
Value w7719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50422 = c[0]; Value i_50423 = c[1]; Value m3_50424 = c[2]; 
double x_50425 = ({ Value t108919 = get(g_50422, NM(64), SITE(73067)); (num(t108919) - (({ double t108918 = std::cos(num(get(g_50422, NM(576), SITE(73068)))); (t108918 * num(add(get(g_50422, NM(11), SITE(73069)), m3_50424))); }) / 2.0)); }); Value y_50426 = ({ const Value t108920[] = {Value((x_50425 - num(get(i_50423, NM(64), SITE(73070))))), Value(({ Value t108922 = get(g_50422, NM(833), SITE(73071)); (num(t108922) - (({ double t108921 = std::sin(num(get(g_50422, NM(576), SITE(73072)))); (t108921 * num(add(get(g_50422, NM(11), SITE(73073)), m3_50424))); }) / 2.0)); }))}; call(G.lat_867, undefined, t108920, uint32_t(2)); });
return ({ const Value t108923[] = {Value(x_50425), y_50426, m3_50424, ({ const Value t108924[] = {g_50422}; call(G.width_873, undefined, t108924, uint32_t(1)); }), get(g_50422, NM(576), SITE(73074))}; call(G.box3_874, undefined, t108923, uint32_t(5)); });
}
// function 28030
Value w7725(const Call& c) { (void)c;   const Value K_50440 = c.fn->held_()[0]; const Value g_50442 = c.fn->held_()[1]; const Value z_50443 = c.fn->held_()[2];   
return ({ const Value t108955 = K_50440; ({ const Value t108956[] = {g_50442, z_50443}; invoke(t108955, NM(1453), SITE(73114), t108956, uint32_t(2)); }); });
}
// low2 28233
Value w7734(const Call& c) { (void)c;     Value g_50458 = c[0]; 
double y_50459 = 1.0;
for (Walk t108992((truthy(get(g_50458, NM(194), SITE(73148))) ? ({ const Value t108994 = get(g_50458, NM(194), SITE(73146)); invoke(t108994, NM(618), SITE(73147), nullptr, uint32_t(0)); }) : g_50458)); t108992.next();) { const Value t108993 = listOf(t108992.now()); Value a2_50460 = element(t108993, 0.0); Value b_50461 = element(t108993, 1.0);
if ((std::fabs(num(a2_50460)) > 0.035)) {
(void)(y_50459 = Jmin(y_50459, num(b_50461)));
}
}
return Value(y_50459);
}
// function 28587
static Sleeper g7763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50561 = c.fn->held_()[0]; Value S37_50562 = c[0]; 
Value n3_50563 = ({ const Value t109466 = S37_50562; ({ const Value t109467[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109466, NM(899), SITE(73499), t109467, uint32_t(3)); }); }); Value t_50564 = ({ const Value t109468[] = {S37_50562}; call(G.table3_966, undefined, t109468, uint32_t(1)); }); Value l_50565 = Value(array()); Value c2_50566 = ({ const Value t109469 = S37_50562; ({ const Value t109470[] = {TX(1287), Value((num(get(S37_50562, NM(0), SITE(73500))) - 1.8)), get(S37_50562, NM(88), SITE(73501)), made(SHAPE(183), {({ const Value t109471 = S37_50562; ({ const Value t109472[] = {TX(951), TX(819), TX(112)}; invoke(t109471, NM(899), SITE(73502), t109472, uint32_t(3)); }); })})}; invoke(t109469, NM(907), SITE(73503), t109470, uint32_t(4)); }); });
(void)({ const bool t109474 = ({ const bool t109473 = true; set(c2_50566, NM(931), Value(t109473), SITE(73504)); t109473; }); set(t_50564, NM(931), Value(t109474), SITE(73505)); t109474; });
{ double i_50569 = 0.0;
for (; less(Value(i_50569), n3_50563, 0); (i_50569 = (i_50569 + 1.0))) {
{
Value a2_50570 = ({ const Value t109476 = S37_50562; ({ const Value t109477[] = {({ const Value t109478 = S37_50562; ({ const Value t109479[] = {({ const Value t109480 = get(o_50561, NM(889), SITE(73506)); truthy(t109480) ? t109480 : listed({TX(662), TX(876), TX(934), TX(711), TX(16), TX(661)}); })}; invoke(t109478, NM(899), SITE(73507), t109479, uint32_t(1)); }); }), TX(35)}; invoke(t109476, NM(900), SITE(73508), t109477, uint32_t(2)); }); });
(void)({ const Value t109481 = a2_50570; const Value t109483 = get(t109481, NM(0), SITE(73509)); const double t109484 = (num(t109483) - (i_50569 * 0.9)); set(t109481, NM(0), Value(t109484), SITE(73510)); t109484; });
(void)({ const Value t109485 = l_50565; ({ const Value t109486[] = {a2_50570}; invoke(t109485, NM(5), SITE(73511), t109486, uint32_t(1)); }); });
}
} }
Value X_50567 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t109487 = S37_50562; ({ Arr* t109488 = array(1); spread(t109488, ({ const Value t109489 = l_50565; ({ const Value t109490[] = {Value(function(w7764, "", 2, {S37_50562, X_50567}, 2))}; invoke(t109489, NM(41), SITE(73512), t109490, uint32_t(1)); }); })); const Value t109488r = invoke(t109487, NM(240), SITE(73513), t109488->a, uint32_t(t109488->n)); keep(t109488); t109488r; }); })});
(void)(co_await Each{({ const Value t109491 = element(l_50565, 0.0); ({ const Value t109492[] = {TX(173), Value(2.4)}; invoke(t109491, NM(902), SITE(73514), t109492, uint32_t(2)); }); })});
(void)({ const bool t109494 = ({ const bool t109493 = false; set(c2_50566, NM(931), Value(t109493), SITE(73515)); t109493; }); set(t_50564, NM(931), Value(t109494), SITE(73516)); t109494; });
Value seats2_50568 = ({ const Value t109495 = l_50565; ({ const Value t109496[] = {Value(function(w7765, "", 2, {X_50567, S37_50562}, 2))}; invoke(t109495, NM(41), SITE(73517), t109496, uint32_t(1)); }); });
{ double r_50575 = 0.0;
for (; ({ double t109500 = r_50575; less(Value(t109500), ({ const Value t109498 = S37_50562; ({ const Value t109499[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t109498, NM(899), SITE(73518), t109499, uint32_t(3)); }); }), 0); }); (r_50575 = (r_50575 + 1.0))) {
{
(void)(co_await Each{({ const Value t109501 = S37_50562; ({ Arr* t109502 = array(1); spread(t109502, ({ const Value t109503 = l_50565; ({ const Value t109504[] = {Value(function(w7766, "", 1, {S37_50562, o_50561}, 2))}; invoke(t109503, NM(41), SITE(73519), t109504, uint32_t(1)); }); })); const Value t109502r = invoke(t109501, NM(240), SITE(73520), t109502->a, uint32_t(t109502->n)); keep(t109502); t109502r; }); })});
if (truthy(({ const Value t109505 = S37_50562; ({ const Value t109506[] = {Value(0.35)}; invoke(t109505, NM(584), SITE(73521), t109506, uint32_t(1)); }); }))) {
(void)({ const Value t109507 = S37_50562; ({ const Value t109508[] = {({ const Value t109509 = S37_50562; ({ const Value t109510[] = {TX(722), TX(1024), TX(948)}; invoke(t109509, NM(899), SITE(73522), t109510, uint32_t(3)); }); }), Value((-22.0)), element(l_50565, 0.0)}; invoke(t109507, NM(882), SITE(73523), t109508, uint32_t(3)); }); });
}
if (truthy(({ const Value t109511 = S37_50562; ({ const Value t109512[] = {Value(0.12)}; invoke(t109511, NM(584), SITE(73524), t109512, uint32_t(1)); }); }))) {
(void)({ const Value t109513 = S37_50562; ({ const Value t109514[] = {TX(926), Value((-24.0)), element(l_50565, 0.0)}; invoke(t109513, NM(882), SITE(73525), t109514, uint32_t(3)); }); });
}
if (truthy(({ const Value t109517 = get(o_50561, NM(539), SITE(73526)); !truthy(t109517) ? t109517 : ({ const Value t109515 = S37_50562; ({ const Value t109516[] = {Value(0.3)}; invoke(t109515, NM(584), SITE(73527), t109516, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109518 = o_50561; ({ const Value t109519[] = {S37_50562, l_50565}; invoke(t109518, NM(539), SITE(73528), t109519, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t109520 = l_50565; ({ const Value t109521[] = {Value(function(w7767, "", 1, {}, 2))}; invoke(t109520, NM(12), SITE(73529), t109521, uint32_t(1)); }); });
(void)({ const Value t109522 = seats2_50568; ({ const Value t109523[] = {Value(function(w7768, "", 1, {}, 2))}; invoke(t109522, NM(12), SITE(73530), t109523, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109524 = S37_50562; ({ Arr* t109525 = array(2); t109525->push(({ const Value t109526 = element(l_50565, 0.0); ({ const Value t109527[] = {TX(173), Value(3.0)}; invoke(t109526, NM(902), SITE(73531), t109527, uint32_t(2)); }); })); spread(t109525, ({ const Value t109530 = ({ const Value t109528 = l_50565; ({ const Value t109529[] = {Value(1.0)}; invoke(t109528, NM(197), SITE(73532), t109529, uint32_t(1)); }); }); ({ const Value t109531[] = {Value(function(w7769, "", 1, {S37_50562}, 2))}; invoke(t109530, NM(41), SITE(73533), t109531, uint32_t(1)); }); })); const Value t109525r = invoke(t109524, NM(240), SITE(73534), t109525->a, uint32_t(t109525->n)); keep(t109525); t109525r; }); })});
(void)({ const bool t109533 = ({ const bool t109532 = true; set(c2_50566, NM(908), Value(t109532), SITE(73535)); t109532; }); set(t_50564, NM(908), Value(t109533), SITE(73536)); t109533; });
(void)(co_await Each{({ const Value t109534 = S37_50562; ({ Arr* t109535 = array(1); spread(t109535, ({ const Value t109536 = l_50565; ({ const Value t109537[] = {Value(function(w7770, "", 1, {}, 2))}; invoke(t109536, NM(41), SITE(73537), t109537, uint32_t(1)); }); })); const Value t109535r = invoke(t109534, NM(240), SITE(73538), t109535->a, uint32_t(t109535->n)); keep(t109535); t109535r; }); })});
co_return undefined;
}
Value w7763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 34770
Value f7969(Value x_51180, Value z_51181, Value L2_51169, Value a2_51166, Value w_51170, Value h4_51171) { Globals& G = *now_; 
return ({ const Value t112670 = ({ const Value t112668[] = {L2_51169, a2_51166, x_51180, z_51181, made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t112668, uint32_t(5)); }); truthy(t112670) ? t112670 : ({ const Value t112669[] = {L2_51169, x_51180, z_51181, Value((num(w_51170) * 0.8)), h4_51171}; call(G.deepIn_1017, undefined, t112669, uint32_t(5)); }); });
}
// function 34952
Value w7989(const Call& c) { (void)c;     Value a2_51249 = c[0]; 
return Value((((!truthy(get(a2_51249, NM(916), SITE(76136))) && !truthy(get(a2_51249, NM(931), SITE(76137)))) && !truthy(get(a2_51249, NM(410), SITE(76138)))) && !truthy(get(a2_51249, NM(908), SITE(76139)))));
}
// covered 35106
Value w8028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51356 = c[0]; Value z_51357 = c[1]; Value half5_51358 = c[2]; 
Value E2_51359 = get(self, NM(783), SITE(76428));
if ((!truthy(E2_51359) || equal(get(get(self, NM(909), SITE(76429)), NM(9), SITE(76430)), TX(18)))) {
return Value((truthy(({ const Value t113186 = ({ const Value t113185 = get(self, NM(825), SITE(76438)); !truthy(t113185) ? t113185 : E2_51359; }); !truthy(t113186) ? t113186 : Value(less(z_51357, get(get(self, NM(825), SITE(76439)), NM(88), SITE(76440)), 1)); })) ? (num(({ const Value t113183 = self; ({ const Value t113184[] = {x_51356, z_51357, half5_51358, get(get(self, NM(825), SITE(76431)), NM(0), SITE(76432)), get(get(self, NM(825), SITE(76433)), NM(88), SITE(76434)), Value((num(get(get(self, NM(825), SITE(76435)), NM(11), SITE(76436))) / 2.0))}; invoke(t113183, NM(1367), SITE(76437), t113184, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_51360 = Value(0.0);
if (less(z_51357, Value(18.2), 1)) {
{ double q2_51361 = (-2.0);
for (; (q2_51361 < 3.0); (q2_51361 = (q2_51361 + 1.0))) {
(void)(c2_51360 = ({ const Value t113188[] = {c2_51360, ({ const Value t113189 = self; ({ const Value t113190[] = {x_51356, z_51357, half5_51358, Value((q2_51361 * 6.6)), Value(18.2), Value(0.5)}; invoke(t113189, NM(1367), SITE(76441), t113190, uint32_t(6)); }); })}; call(G.max8_1022, undefined, t113188, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t113191 = get(self, NM(825), SITE(76442)); !truthy(t113191) ? t113191 : Value(less(z_51357, get(get(self, NM(825), SITE(76443)), NM(88), SITE(76444)), 1)); }))) {
(void)(c2_51360 = ({ const Value t113192[] = {c2_51360, Value((0.6 * num(({ const Value t113193 = self; ({ const Value t113194[] = {x_51356, z_51357, half5_51358, get(get(self, NM(825), SITE(76445)), NM(0), SITE(76446)), get(get(self, NM(825), SITE(76447)), NM(88), SITE(76448)), Value(((num(get(get(self, NM(825), SITE(76449)), NM(11), SITE(76450))) / 2.0) - 0.3))}; invoke(t113193, NM(1367), SITE(76451), t113194, uint32_t(6)); }); }))))}; call(G.max8_1022, undefined, t113192, uint32_t(2)); }));
}
return c2_51360;
}
// crate 35534
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value K_51832 = c[0]; Value a2_51833 = c[1]; Value x_51834 = c[2]; Value y_51835 = c[3]; Value m3_51836 = c[4]; Value t_51837 = c[5]; Value line8_51838 = c[6]; 
Value P14_51839 = ({ const Value t113869[] = {K_51832, a2_51833, x_51834, y_51835, m3_51836, line8_51838}; call(G.pen2_1045, undefined, t113869, uint32_t(6)); });
(void)({ const Value t113870 = P14_51839; ({ const Value t113871[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t113872[] = {TX(418)}; call(t_51837, undefined, t113872, uint32_t(1)); })}; invoke(t113870, NM(212), SITE(76844), t113871, uint32_t(5)); }); });
{ double i_51840 = 0.0;
for (; (i_51840 < 5.0); (i_51840 = (i_51840 + 1.0))) {
(void)({ const Value t113874 = P14_51839; ({ const Value t113875[] = {Value(((-0.26) + (i_51840 * 0.13))), Value(0.36), Value(0.07), ({ const Value t113876[] = {({ const Value t113878 = get(a2_51833, NM(131), SITE(76845)); truthy(t113878) ? t113878 : ({ Value t113877 = listed({TX(395), TX(419), TX(397)}); element(t113877, Jmod(i_51840, 3.0)); }); })}; call(t_51837, undefined, t113876, uint32_t(1)); }), Value(false)}; invoke(t113874, NM(215), SITE(76846), t113875, uint32_t(5)); }); });
} }
return undefined;
}
// dust 35650
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value K_51929 = c[0]; Value a2_51930 = c[1]; Value x_51931 = c[2]; Value y_51932 = c[3]; Value m3_51933 = c[4]; Value t_51934 = c[5]; 
Value P14_51935 = ({ const Value t114082[] = {K_51929, a2_51930, x_51931, y_51932, m3_51933}; call(G.pen2_1045, undefined, t114082, uint32_t(5)); }); double al_51936 = (1.0 - num(({ const Value t114083[] = {Value(({ Value t114085 = get(a2_51930, NM(104), SITE(76962)); (num(t114085) / num(({ const Value t114084 = get(a2_51930, NM(459), SITE(76963)); truthy(t114084) ? t114084 : Value(1.6); }))); }))}; call(G.clamp5_1027, undefined, t114083, uint32_t(1)); })));
(void)({ const Value t114086 = get(K_51929, NM(110), SITE(76964)); invoke(t114086, NM(54), SITE(76965), nullptr, uint32_t(0)); });
{ double i_51937 = 0.0;
for (; (i_51937 < 7.0); (i_51937 = (i_51937 + 1.0))) {
{
(void)({ const double t114088 = (0.34 * al_51936); set(get(K_51929, NM(110), SITE(76966)), NM(163), Value(t114088), SITE(76967)); t114088; });
(void)({ const Value t114089 = P14_51935; ({ const Value t114090[] = {Value(({ double t114093 = ({ double t114091 = ((i_51937 - 3.0) * 0.22); (t114091 * (1.0 + (num(get(a2_51930, NM(104), SITE(76968))) * 0.5))); }); (t114093 + (0.06 * std::sin(({ double t114092 = (num(get(K_51929, NM(105), SITE(76969))) * 20.0); (t114092 + i_51937); })))); })), Value(({ double t114094 = (0.16 + (0.12 * Jmod(i_51937, 3.0))); (t114094 + (num(get(a2_51930, NM(104), SITE(76970))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_51930, NM(104), SITE(76971)))))), ({ const Value t114095[] = {TX(6349)}; call(t_51934, undefined, t114095, uint32_t(1)); }), Value(false)}; invoke(t114089, NM(215), SITE(76972), t114090, uint32_t(5)); }); });
}
} }
(void)({ const Value t114096 = get(K_51929, NM(110), SITE(76973)); invoke(t114096, NM(61), SITE(76974), nullptr, uint32_t(0)); });
return undefined;
}
// see3 37013
Value f8182(double gap3_52292, Value v2_52293, Value L2_52294, Box* t_52290) { 
if (((gap3_52292 < ((-num(L2_52294)) - 0.8)) || less(v2_52293, Value(0.3), 0))) {
return undefined;
}
if ((gap3_52292 < 0.6)) {
{
(void)(t_52290->v = Value(0.0));
return undefined;
}
}
double q2_52295 = (gap3_52292 / num(v2_52293));
if (((((num(v2_52293) * num(v2_52293)) / (2.0 * gap3_52292)) > 6.5) || (q2_52295 < 0.8))) {
(void)(t_52290->v = Value(Jmin(num(t_52290->v), q2_52295)));
}
return undefined;
}
// sack 43213
Value w8314(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1418;
}
// television 43274
Value w8370(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1375;
}
// function 43433
Value w8412(const Call& c) { (void)c;     Value v_52881 = c[0]; 
return Value((1.0 - ((1.0 - num(v_52881)) * 0.8)));
}
// byHand 45003
Value w8560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53891 = c[0]; Value W8_53892 = c[1]; Value dt_53893 = c[2]; Value here3_53894 = c[3]; 
if ((equal(({ Value t117835; t117835 = ({ const Value t117836 = W8_53892; if (t117836.none()) goto L117834; get(t117836, NM(919), SITE(78888)); }); L117834: t117835; }), TX(6460)) && !truthy(kind3_53891))) {
{
Value e2_53902 = ({ const Value t117837[] = {Value(1.0), ({ const Value t117838[] = {get(get(W8_53892, NM(2703), SITE(78889)), NM(826), SITE(78890)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t117838, uint32_t(3)); }), ({ const Value t117839 = get(W8_53892, NM(832), SITE(78891)); !t117839.none() ? t117839 : Value(1.0); })}; call(G.mix_26, undefined, t117837, uint32_t(3)); });
if (less(e2_53902, Value(1.0), 0)) {
for (Walk t117840(G.OF_1260); t117840.next();) { Value k_53903 = t117840.now();
(void)({ const Value t117841 = get(get(self, NM(69), SITE(78892)), NM(75), SITE(78893)); const Value t117842 = k_53903; const Value t117843 = element(t117841, t117842); const double t117844 = (num(t117843) * num(e2_53902)); put(t117841, t117842, Value(t117844)); t117844; });
}
}
}
}
Value q2_53895 = ({ const Value t117846 = self; Value t117845 = get(t117846, NM(527), SITE(78894)); if (!truthy(t117845)) { t117845 = made(SHAPE(1449), {Value(0.0), Value(object())}); set(t117846, NM(527), t117845, SITE(78895)); } t117845; }); bool first3_53896 = less(get(self, NM(97), SITE(78896)), Value(2.0), 0); double e_53897 = (first3_53896 ? 1.0 : (1.0 - std::exp(((-num(dt_53893)) / 1.6)))); Value to_53898 = (truthy(kind3_53891) ? element(G.SKIES_1258, kind3_53891) : null);
(void)({ const Value t117847 = q2_53895; const Value t117849 = get(t117847, NM(81), SITE(78897)); const Value t117850 = add(t117849, Value((({ double t117851 = (truthy(to_53898) ? 1.0 : 0.0); (t117851 - num(get(q2_53895, NM(81), SITE(78898)))); }) * e_53897))); set(t117847, NM(81), t117850, SITE(78899)); t117850; });
if (less(get(q2_53895, NM(81), SITE(78900)), Value(0.001), 0)) {
{
(void)({ const double t117852 = 0.0; set(q2_53895, NM(81), Value(t117852), SITE(78901)); t117852; });
(void)({ const Value t117853 = Value(object()); set(q2_53895, NM(75), t117853, SITE(78902)); t117853; });
return undefined;
}
}
Value size2_53899 = (truthy(({ const Value t117857 = ({ const Value t117856 = to_53898; !truthy(t117856) ? t117856 : Value(equal(get(W8_53892, NM(919), SITE(78906)), TX(6460))); }); !truthy(t117857) ? t117857 : Value(less(element(get(to_53898, NM(110), SITE(78907)), 0.0), Value(0.1), 1)); })) ? ({ const Value t117854[] = {Value((0.25 + ({ double t117855 = (0.75 * num(get(get(W8_53892, NM(2703), SITE(78903)), NM(826), SITE(78904)))); (t117855 / num(element(get(to_53898, NM(110), SITE(78905)), 0.0))); })))}; call(G.clamp_25, undefined, t117854, uint32_t(1)); }) : Value(1.0)); double on13_53900 = ({ double t117863 = ({ Value t117860 = get(q2_53895, NM(81), SITE(78908)); (num(t117860) * (1.0 - num(({ const Value t117858[] = {({ const Value t117859 = get(here3_53894, NM(83), SITE(78909)); truthy(t117859) ? t117859 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t117858, uint32_t(3)); })))); }); (t117863 * (1.0 - num(({ const Value t117861[] = {({ const Value t117862 = get(here3_53894, NM(175), SITE(78910)); truthy(t117862) ? t117862 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t117861, uint32_t(3)); })))); }); Value a2_53901 = get(get(self, NM(69), SITE(78911)), NM(75), SITE(78912));
for (Walk t117864(G.OF_1260); t117864.next();) { Value k_53904 = t117864.now();
{
if (truthy(to_53898)) {
(void)({ Value t117872 = get(q2_53895, NM(75), SITE(78916)); ({ const Value t117871 = ({ Value t117870 = ({ const Value t117865 = element(get(q2_53895, NM(75), SITE(78913)), k_53904); truthy(t117865) ? t117865 : Value(0.0); }); add(t117870, Value(({ double t117869 = ({ double t117868 = (num(({ const Value t117866 = element(to_53898, k_53904); truthy(t117866) ? t117866 : Value(0.0); })) * num(size2_53899)); (t117868 - num(({ const Value t117867 = element(get(q2_53895, NM(75), SITE(78914)), k_53904); truthy(t117867) ? t117867 : Value(0.0); }))); }); (t117869 * (less(get(q2_53895, NM(81), SITE(78915)), Value(0.02), 0) ? 1.0 : e_53897)); }))); }); put(t117872, k_53904, t117871); t117871; }); });
}
(void)({ const Value t117875 = ({ const Value t117873[] = {element(a2_53901, k_53904), ({ const Value t117874 = element(get(q2_53895, NM(75), SITE(78917)), k_53904); truthy(t117874) ? t117874 : Value(0.0); }), Value(on13_53900)}; call(G.mix_26, undefined, t117873, uint32_t(3)); }); put(a2_53901, k_53904, t117875); t117875; });
}
}
return undefined;
}
// show 45216
Value w8571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_53871 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_53958 = c[0]; Value d_53959 = c[1]; 
if (truthy(get(d_53959, NM(1130), SITE(79214)))) {
{
if (!truthy(get(q2_53958, NM(1254), SITE(79215)))) {
{
Value e_53960 = ({ Value t118092 = get(q2_53958, NM(594), SITE(79216)); Value t118093 = get(q2_53958, NM(1134), SITE(79217)); Value t118094 = get(q2_53958, NM(653), SITE(79218)); f1665(t118092, t118093, t118094, get(q2_53958, NM(201), SITE(79219))); });
(void)({ const Value t118095 = get(e_53960, NM(653), SITE(79220)); set(q2_53958, NM(653), t118095, SITE(79221)); t118095; });
(void)({ const Value t118096 = get(e_53960, NM(201), SITE(79222)); set(q2_53958, NM(201), t118096, SITE(79223)); t118096; });
}
}
(void)({ const Value t118097 = get(q2_53958, NM(201), SITE(79224)); ({ const Value t118098[] = {get(d_53959, NM(1130), SITE(79225)), Value(0.0), Value(0.0)}; invoke(t118097, NM(608), SITE(79226), t118098, uint32_t(3)); }); });
}
}
if (truthy(get(q2_53958, NM(1254), SITE(79227)))) {
{
(void)({ const bool t118099 = false; set(q2_53958, NM(1254), Value(t118099), SITE(79228)); t118099; });
(void)({ const Value t118103 = (truthy(({ const Value t118102 = get(_Heaven_53871->v, NM(928), SITE(79230)); truthy(t118102) ? t118102 : Value(({ Value t118101 = get(self, NM(97), SITE(79231)); less(t118101, add(({ const Value t118100 = get(self, NM(2355), SITE(79232)); truthy(t118100) ? t118100 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(105), SITE(79229))); set(q2_53958, NM(1185), t118103, SITE(79233)); t118103; });
}
}
(void)({ const Value t118104 = get(d_53959, NM(97), SITE(79234)); set(q2_53958, NM(97), t118104, SITE(79235)); t118104; });
(void)({ const Value t118105 = get(self, NM(97), SITE(79236)); set(q2_53958, NM(6), t118105, SITE(79237)); t118105; });
(void)({ const Value t118106 = get(self, NM(105), SITE(79238)); set(q2_53958, NM(2705), t118106, SITE(79239)); t118106; });
if (less(get(d_53959, NM(832), SITE(79240)), Value(1.0), 3)) {
{
(void)({ const Value t118107 = get(q2_53958, NM(76), SITE(79241)); set(q2_53958, NM(75), t118107, SITE(79242)); t118107; });
(void)({ const Value t118108 = null; set(q2_53958, NM(76), t118108, SITE(79243)); t118108; });
({ const Value t118109 = q2_53958; const Value t118111 = get(t118109, NM(2396), SITE(79244)); const double t118112 = (num(t118111) + 1.0); set(t118109, NM(2396), Value(t118112), SITE(79245)); t118112; });
(void)({ const Value t118113 = self; const Value t118115 = get(t118113, NM(1426), SITE(79246)); const double t118116 = (num(t118115) - ({ Value t118117 = get(q2_53958, NM(594), SITE(79247)); (num(t118117) * num(get(q2_53958, NM(1134), SITE(79248)))); })); set(t118113, NM(1426), Value(t118116), SITE(79249)); t118116; });
}
}
return undefined;
}
// constructor 45604
Value w8578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118225 = c[0]; if (t118225.undef()) t118225 = Value(object()); const Value t118226 = t118225; needObject(t118226); Value world_54016 = get(t118226, NM(101), SITE(79334)); Value t118227 = get(t118226, NM(2711), SITE(79335)); if (t118227.undef()) t118227 = Value(0.0); Value choice_54017 = t118227; Value t118228 = get(t118226, NM(1250), SITE(79336)); if (t118228.undef()) t118228 = get(global(NM(39), SITE(79337)), NM(1251), SITE(79338)); Value rnd5_54018 = t118228; Value t118229 = get(t118226, NM(768), SITE(79339)); if (t118229.undef()) t118229 = null; Value live3_54019 = t118229; Value t118230 = get(t118226, NM(2712), SITE(79340)); if (t118230.undef()) t118230 = Value(true); Value instant_54020 = t118230; Value t118231 = get(t118226, NM(74), SITE(79341)); if (t118231.undef()) t118231 = null; Value own8_54021 = t118231; 
(void)({ const Value t118233 = ({ Obj* t118232 = object(2); copyInto(t118232, G.OWN4_1287); copyInto(t118232, own8_54021); Value{t118232}; }); set(self, NM(74), t118233, SITE(79342)); t118233; });
(void)({ const Value t118235 = ({ Obj* t118234 = object(1); copyInto(t118234, get(self, NM(74), SITE(79343))); Value{t118234}; }); set(self, NM(2703), t118235, SITE(79344)); t118235; });
(void)({ const Value t118236 = listed({Value(0.0), Value(0.0)}); set(self, NM(2713), t118236, SITE(79345)); t118236; });
(void)({ const Value t118237 = world_54016; set(self, NM(101), t118237, SITE(79346)); t118237; });
(void)({ const Value t118238 = get(world_54016, NM(63), SITE(79347)); set(self, NM(63), t118238, SITE(79348)); t118238; });
(void)({ const Value t118239 = get(world_54016, NM(86), SITE(79349)); set(self, NM(86), t118239, SITE(79350)); t118239; });
(void)({ const Value t118240 = rnd5_54018; set(self, NM(1250), t118240, SITE(79351)); t118240; });
{
Value q2_54022 = get(get(self, NM(63), SITE(79352)), NM(909), SITE(79353));
(void)({ const Value t118243 = (truthy(q2_54022) ? made(SHAPE(1457), {get(q2_54022, NM(18), SITE(79354)), get(q2_54022, NM(373), SITE(79355)), get(q2_54022, NM(1190), SITE(79356)), get(q2_54022, NM(881), SITE(79357))}) : ({ const Value t118242 = ({ Value t118241 = G.PLACES3_1293; element(t118241, get(get(self, NM(63), SITE(79358)), NM(1), SITE(79359))); }); truthy(t118242) ? t118242 : get(G.PLACES3_1293, NM(516), SITE(79360)); })); set(self, NM(909), t118243, SITE(79361)); t118243; });
}
(void)({ const Value t118244 = live3_54019; set(self, NM(768), t118244, SITE(79362)); t118244; });
(void)({ const bool t118245 = !!truthy(get(get(self, NM(63), SITE(79363)), NM(2715), SITE(79364))); set(self, NM(248), Value(t118245), SITE(79365)); t118245; });
(void)({ const Value t118246 = TX(3007); set(self, NM(919), t118246, SITE(79366)); t118246; });
(void)({ const Value t118247 = null; set(self, NM(1181), t118247, SITE(79367)); t118247; });
(void)({ const double t118248 = 1.0; set(self, NM(832), Value(t118248), SITE(79368)); t118248; });
(void)({ const double t118249 = 1.0; set(self, NM(151), Value(t118249), SITE(79369)); t118249; });
(void)({ const double t118250 = 0.0; set(self, NM(105), Value(t118250), SITE(79370)); t118250; });
(void)({ const double t118251 = 0.0; set(self, NM(474), Value(t118251), SITE(79371)); t118251; });
(void)({ const double t118252 = 0.0; set(self, NM(64), Value(t118252), SITE(79372)); t118252; });
(void)({ const double t118253 = 12.0; set(self, NM(104), Value(t118253), SITE(79373)); t118253; });
(void)({ const double t118254 = 0.0; set(self, NM(1117), Value(t118254), SITE(79374)); t118254; });
(void)({ const double t118255 = 0.0; set(self, NM(928), Value(t118255), SITE(79375)); t118255; });
(void)({ const double t118256 = 0.0; set(self, NM(201), Value(t118256), SITE(79376)); t118256; });
(void)({ const double t118257 = 0.0; set(self, NM(2604), Value(t118257), SITE(79377)); t118257; });
(void)({ const double t118258 = 0.0; set(self, NM(2716), Value(t118258), SITE(79378)); t118258; });
(void)({ const bool t118259 = true; set(self, NM(2717), Value(t118259), SITE(79379)); t118259; });
(void)({ const Value t118260 = null; set(self, NM(2718), t118260, SITE(79380)); t118260; });
(void)({ const double t118261 = 4.0; set(self, NM(2719), Value(t118261), SITE(79381)); t118261; });
(void)({ const double t118262 = 0.0; set(self, NM(460), Value(t118262), SITE(79382)); t118262; });
(void)({ const double t118263 = 100000.0; set(self, NM(855), Value(t118263), SITE(79383)); t118263; });
(void)({ const Value t118264 = Value(array()); set(self, NM(2720), t118264, SITE(79384)); t118264; });
(void)({ const Value t118265 = made(SHAPE(1458), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(342), t118265, SITE(79385)); t118265; });
(void)({ const Value t118266 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(1369), t118266, SITE(79386)); t118266; });
(void)({ const Value t118267 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(777), t118267, SITE(79387)); t118267; });
(void)({ const Value t118268 = construct(global(NM(375), SITE(79388)), nullptr, uint32_t(0)); set(self, NM(2722), t118268, SITE(79389)); t118268; });
(void)({ const Value t118269 = construct(global(NM(375), SITE(79390)), nullptr, uint32_t(0)); set(self, NM(2723), t118269, SITE(79391)); t118269; });
(void)({ const bool t118270 = true; set(self, NM(2724), Value(t118270), SITE(79392)); t118270; });
(void)({ const Value t118271 = self; set(world_54016, NM(389), t118271, SITE(79393)); t118271; });
if (!truthy(get(self, NM(248), SITE(79394)))) {
(void)({ const Value t118272 = Value(function(w8579, "", 3, {self}, 2)); set(world_54016, NM(470), t118272, SITE(79395)); t118272; });
}
(void)({ const Value t118273 = instant_54020; set(self, NM(1254), t118273, SITE(79396)); t118273; });
(void)({ const Value t118274 = self; ({ const Value t118275[] = {choice_54017, instant_54020}; invoke(t118274, NM(427), SITE(79397), t118275, uint32_t(2)); }); });
return self;
}
// step 46178
Value w8622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54213 = c[0]; Value dt_54214 = c[1]; 
(void)({ const Value t119045 = K_54213; set(self, NM(2738), t119045, SITE(80106)); t119045; });
Value o_54215 = get(K_54213, NM(102), SITE(80107)); Value q2_54216 = ({ const Value t119048 = ({ const Value t119046 = self; ({ const Value t119047[] = {o_54215}; invoke(t119046, NM(499), SITE(80108), t119047, uint32_t(1)); }); }); set(self, NM(529), t119048, SITE(80109)); t119048; }); Value r_54217 = get(self, NM(1250), SITE(80110));
if (less(dt_54214, Value(0.0), 1)) {
for (Keys t119049(G.RATES2_1311); t119049.next();) { Value k_54218 = t119049.now();
{
Value R3_54219 = element(G.RATES2_1311, k_54218); Value on13_54220 = (truthy(get(o_54215, NM(432), SITE(80112))) ? Value(0.0) : ({ const Value t119050 = R3_54219; ({ const Value t119051[] = {q2_54216}; invoke(t119050, NM(887), SITE(80111), t119051, uint32_t(1)); }); }));
if (({ Value t119052 = element(get(self, NM(2555), SITE(80113)), k_54218); equal(t119052, ({ 0.0; undefined; })); })) {
(void)({ Value t119056 = get(self, NM(2555), SITE(80118)); ({ const Value t119055 = (truthy(get(R3_54219, NM(436), SITE(80117))) ? ({ const Value t119053[] = {element(get(R3_54219, NM(436), SITE(80114)), 0.0), element(get(R3_54219, NM(436), SITE(80115)), 1.0), call(r_54217, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119053, uint32_t(3)); }) : Value((({ double t119054 = ((-std::log((1.0 - (0.999 * num(call(r_54217, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t119054 / num(get(R3_54219, NM(167), SITE(80116)))); }) * 0.7))); put(t119056, k_54218, t119055); t119055; }); });
}
if (less(on13_54220, Value(0.02), 0)) {
continue;
}
(void)({ const Value t119057 = get(self, NM(2555), SITE(80119)); const Value t119058 = k_54218; const Value t119059 = element(t119057, t119058); const double t119060 = (num(t119059) - (num(dt_54214) * num(on13_54220))); put(t119057, t119058, Value(t119060)); t119060; });
if (less(element(get(self, NM(2555), SITE(80120)), k_54218), Value(0.0), 2)) {
{
(void)({ Value t119065 = get(self, NM(2555), SITE(80124)); ({ const double t119064 = ({ Value t119063 = get(R3_54219, NM(1528), SITE(80121)); (num(t119063) - ({ double t119062 = std::log((1.0 - (0.999 * num(call(r_54217, undefined, nullptr, uint32_t(0)))))); (t119062 * Jmax(10.0, ({ double t119061 = (3600.0 / num(get(R3_54219, NM(167), SITE(80122)))); (t119061 - num(get(R3_54219, NM(1528), SITE(80123)))); }))); })); }); put(t119065, k_54218, Value(t119064)); t119064; }); });
if (less(lengthOf(get(self, NM(168), SITE(80125)), SITE(80126)), Value(9.0), 0)) {
(void)({ const Value t119066 = self; ({ const Value t119067[] = {K_54213, k_54218}; invoke(t119066, NM(2239), SITE(80127), t119067, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_54221 = lengthOf(get(self, NM(168), SITE(80128)), SITE(80129));
for (; truthy(({ const double t119069 = num(i_54221); i_54221 = Value((t119069 - 1.0)); t119069; })); ) {
{
Value e_54222 = ({ Value t119070 = get(self, NM(168), SITE(80130)); element(t119070, i_54221); });
(void)({ const Value t119071 = e_54222; const Value t119073 = get(t119071, NM(104), SITE(80131)); const Value t119074 = add(t119073, dt_54214); set(t119071, NM(104), t119074, SITE(80132)); t119074; });
(void)({ const Value t119075 = e_54222; const Value t119077 = get(t119075, NM(90), SITE(80133)); const Value t119078 = add(t119077, Value((num(({ Value t119081 = get(e_54222, NM(2739), SITE(80134)); add(t119081, Value(({ double t119080 = (0.16 * num(get(e_54222, NM(2740), SITE(80135)))); (t119080 * num(({ const Value t119079[] = {get(e_54222, NM(1), SITE(80136)), Value(3.0), Value((num(get(e_54222, NM(104), SITE(80137))) * 0.9))}; call(G.noise_30, undefined, t119079, uint32_t(3)); }))); }))); })) * num(dt_54214)))); set(t119075, NM(90), t119078, SITE(80138)); t119078; });
Value x_54223 = ({ const Value t119082 = K_54213; ({ const Value t119083[] = {get(e_54222, NM(90), SITE(80139)), get(e_54222, NM(88), SITE(80140))}; invoke(t119082, NM(268), SITE(80141), t119083, uint32_t(2)); }); }); double pad2_54224 = ({ double t119085 = (5.0 * num(get(K_54213, NM(166), SITE(80142)))); (t119085 / num(({ Value t119084 = get(e_54222, NM(88), SITE(80143)); add(t119084, get(K_54213, NM(257), SITE(80144))); }))); });
if (((less(get(e_54222, NM(104), SITE(80145)), Value(45.0), 1) || (less(get(e_54222, NM(96), SITE(80149)), Value(0.0), 0) ? less(x_54223, Value((num(get(get(K_54213, NM(212), SITE(80146)), NM(0), SITE(80147))) - pad2_54224)), 0) : less(x_54223, add(get(K_54213, NM(272), SITE(80148)), Value(pad2_54224)), 1))) || (less(get(e_54222, NM(96), SITE(80153)), Value(0.0), 0) ? less(x_54223, add(get(K_54213, NM(272), SITE(80150)), Value(900.0)), 1) : less(x_54223, Value((num(get(get(K_54213, NM(212), SITE(80151)), NM(0), SITE(80152))) - 900.0)), 0)))) {
(void)({ const Value t119086 = get(self, NM(168), SITE(80154)); ({ const Value t119087[] = {i_54221, Value(1.0)}; invoke(t119086, NM(292), SITE(80155), t119087, uint32_t(2)); }); });
} else {
if (((equal(get(e_54222, NM(117), SITE(80156)), TX(440)) && !truthy(get(e_54222, NM(1939), SITE(80157)))) && (std::fabs((num(x_54223) - (num(({ Value t119088 = get(get(K_54213, NM(212), SITE(80158)), NM(0), SITE(80159)); add(t119088, get(K_54213, NM(272), SITE(80160))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t119089 = true; set(e_54222, NM(1939), Value(t119089), SITE(80161)); t119089; });
(void)({ const Value t119090 = get(self, NM(1319), SITE(80162)); ({ const Value t119091[] = {made(SHAPE(340), {TX(6476), Value((num(get(e_54222, NM(88), SITE(80163))) * 0.6)), Value(0.0)})}; invoke(t119090, NM(5), SITE(80164), t119091, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// chair 46294
Value w8630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54272 = c[0]; Value e_54273 = c[1]; Value c2_54274 = c[2]; Value P14_54275 = c[3]; Value t_54276 = c[4]; 
(void)({ const Value t119246 = c2_54274; ({ const Value t119247[] = {Value((num(t_54276) * num(get(e_54273, NM(510), SITE(80296)))))}; invoke(t119246, NM(531), SITE(80297), t119247, uint32_t(1)); }); });
(void)({ const Value t119248 = self; ({ const Value t119249[] = {c2_54274, ({ const Value t119250[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_54275, undefined, t119250, uint32_t(1)); }), Value((-0.45))}; invoke(t119248, NM(517), SITE(80298), t119249, uint32_t(3)); }); });
return undefined;
}
// clamp7 47994
Value w8758(const Call& c) { (void)c;     Value x_55494 = c[0]; Value t121956 = c[1]; if (t121956.undef()) t121956 = Value(0.0); Value a2_55495 = t121956; Value t121957 = c[2]; if (t121957.undef()) t121957 = Value(1.0); Value b_55496 = t121957; 
return (less(x_55494, a2_55495, 0) ? a2_55495 : (less(x_55494, b_55496, 1) ? b_55496 : x_55494));
}
// fade 48206
Value w8785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55619 = c[0]; Value f3_55620 = c[1]; 
if (less(a2_55619, Value(0.005), 0)) {
return undefined;
}
Value x_55621 = get(self, NM(0), SITE(82620)); Value was_55622 = get(x_55621, NM(163), SITE(82621));
(void)({ const double t122134 = (num(was_55622) * Jmin(1.0, num(a2_55619))); set(x_55621, NM(163), Value(t122134), SITE(82622)); t122134; });
(void)({ const Value t122135[] = {self}; call(f3_55620, undefined, t122135, uint32_t(1)); });
(void)({ const Value t122136 = was_55622; set(x_55621, NM(163), t122136, SITE(82623)); t122136; });
return undefined;
}
// boxjack 48474
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value p_55706 = c[0]; Value t122386 = c[1]; if (t122386.undef()) t122386 = Value(0.95); Value h4_55707 = t122386; 
(void)({ const Value t122387 = p_55706; ({ const Value t122388[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t122387, NM(289), SITE(82756), t122388, uint32_t(3)); }); });
for (Walk t122389(listed({Value((-1.0)), Value(1.0)})); t122389.next();) { Value d_55708 = t122389.now();
{
(void)({ const Value t122390 = p_55706; ({ const Value t122391[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_55708) * 0.3)), Value(0.07)})}), TX(6492), Value(0.045)}; invoke(t122390, NM(223), SITE(82757), t122391, uint32_t(3)); }); });
(void)({ const Value t122392 = p_55706; ({ const Value t122393[] = {Value((num(d_55708) * 0.3)), Value(0.035), Value(0.035), TX(204)}; invoke(t122392, NM(94), SITE(82758), t122393, uint32_t(4)); }); });
}
}
(void)({ const Value t122394 = p_55706; ({ const Value t122395[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6492), Value(1.0), Value(0.01)}; invoke(t122394, NM(108), SITE(82759), t122395, uint32_t(7)); }); });
(void)({ const Value t122396 = p_55706; ({ const Value t122397[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_55707) - 0.86))), TX(6498)}; invoke(t122396, NM(108), SITE(82760), t122397, uint32_t(5)); }); });
(void)({ const Value t122398 = p_55706; ({ const Value t122399[] = {Value((-0.19)), Value((num(h4_55707) - 0.06)), Value(0.38), Value(0.045), TX(1618), Value(1.0), Value(0.01)}; invoke(t122398, NM(108), SITE(82761), t122399, uint32_t(7)); }); });
(void)({ const Value t122400 = p_55706; ({ const Value t122401[] = {listed({listed({Value((-0.18)), Value((num(h4_55707) - 0.02))}), listed({Value((-0.2)), add(h4_55707, Value(0.03))})}), TX(1618), Value(0.02)}; invoke(t122400, NM(168), SITE(82762), t122401, uint32_t(3)); }); });
(void)({ const Value t122402 = p_55706; ({ const Value t122403[] = {listed({listed({Value(0.18), Value((num(h4_55707) - 0.02))}), listed({Value(0.2), add(h4_55707, Value(0.03))})}), TX(1618), Value(0.02)}; invoke(t122402, NM(168), SITE(82763), t122403, uint32_t(3)); }); });
(void)({ const Value t122404 = p_55706; ({ const Value t122405[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1336, Value(0.018)}; invoke(t122404, NM(223), SITE(82764), t122405, uint32_t(3)); }); });
return undefined;
}
// function 48814
Value w8854(const Call& c) { (void)c;     Value p2_55864 = c[0]; 
return ({ const Value t122967 = p2_55864; ({ const Value t122968[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(6648), Value(1.0), Value(0.01)}; invoke(t122967, NM(108), SITE(83077), t122968, uint32_t(7)); }); });
}
// leaf 48884
Value w8875(const Call& c) { (void)c;     Value p_55896 = c[0]; Value h4_55897 = c[1]; 
(void)({ const Value t123049 = p_55896; ({ const Value t123050[] = {glue({TX(1697), Value((num(h4_55897) * 0.1)), TX(190), Value((num(h4_55897) * 0.5)), TX(190), Value(((-num(h4_55897)) * 0.08)), TX(190), h4_55897}), Value(0.0), TX(6656), Value(0.012)}; invoke(t123049, NM(766), SITE(83114), t123050, uint32_t(4)); }); });
for (Walk t123051(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t123051.next();) { const Value t123052 = listOf(t123051.now()); Value y_55898 = element(t123052, 0.0); Value d_55899 = element(t123052, 1.0);
(void)({ const Value t123053 = p_55896; ({ const Value t123054[] = {glue({TX(3803), Value((num(h4_55897) * num(y_55898))), TX(6657), Value(((num(d_55899) * num(h4_55897)) * 0.16)), TX(190), Value((num(h4_55897) * 0.16)), TX(190), Value(((num(d_55899) * num(h4_55897)) * 0.34)), TX(190), Value((num(h4_55897) * 0.04)), TX(6657), Value((((-num(d_55899)) * num(h4_55897)) * 0.14)), TX(190), Value(((-num(h4_55897)) * 0.16)), TX(190), Value((((-num(d_55899)) * num(h4_55897)) * 0.34)), TX(190), Value(((-num(h4_55897)) * 0.04)), TX(3439)}), TX(4100), TX(6658), Value(0.005)}; invoke(t123053, NM(766), SITE(83115), t123054, uint32_t(4)); }); });
}
return undefined;
}
// speck 50957
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56371 = c[0]; 
Value p_56372 = ({ const Value t123907 = G.specks_1513; ({ const Value t123908[] = {c2_56371}; invoke(t123907, NM(159), SITE(83629), t123908, uint32_t(1)); }); });
if (({ Value t123909 = p_56372; equal(t123909, ({ 0.0; undefined; })); })) {
{
const Value t123910 = f1665(Value(128.0), Value(128.0), undefined, undefined); needObject(t123910); Value can5_56373 = get(t123910, NM(653), SITE(83630)); Value g_56374 = get(t123910, NM(201), SITE(83631)); Value d_56375 = ({ Value t123912; t123912 = ({ const Value t123913 = g_56374; const Value t123914 = get(t123913, NM(606), SITE(83632)); if (t123914.none()) goto L123911; ({ const Value t123915[] = {Value(128.0), Value(128.0)}; call(t123914, t123913, t123915, uint32_t(2)); }); }); L123911: t123912; });
if (truthy(d_56375)) {
{
{ double i_56376 = 0.0;
for (; (i_56376 < 16384.0); (i_56376 = (i_56376 + 1.0))) {
{
double v_56377 = ({ double t123920 = (num(({ Value t123917 = G.GRAIN_31; element(t123917, double(i32((i_56376 * 5.0)) & i32(8191.0))); })) * 128.0); (t123920 + (num(({ Value t123919 = G.GRAIN_31; element(t123919, double(i32(({ double t123918 = (i_56376 * 3.0); (t123918 + (double(i32(i_56376) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_56378 = (i_56376 * 4.0);
(void)({ const double t123921 = v_56377; put(get(d_56375, NM(607), SITE(83633)), Value(o_56378), Value(t123921)); t123921; });
(void)({ const double t123922 = v_56377; put(get(d_56375, NM(607), SITE(83634)), Value((o_56378 + 1.0)), Value(t123922)); t123922; });
(void)({ const double t123923 = v_56377; put(get(d_56375, NM(607), SITE(83635)), Value((o_56378 + 2.0)), Value(t123923)); t123923; });
(void)({ const double t123924 = 255.0; put(get(d_56375, NM(607), SITE(83636)), Value((o_56378 + 3.0)), Value(t123924)); t123924; });
}
} }
(void)({ const Value t123925 = g_56374; ({ const Value t123926[] = {d_56375, Value(0.0), Value(0.0)}; invoke(t123925, NM(608), SITE(83637), t123926, uint32_t(3)); }); });
}
}
(void)(p_56372 = ({ const Value t123933 = ({ const Value t123932 = d_56375; !truthy(t123932) ? t123932 : ({ Value t123928; t123928 = ({ const Value t123929 = c2_56371; const Value t123930 = get(t123929, NM(2777), SITE(83638)); if (t123930.none()) goto L123927; ({ const Value t123931[] = {can5_56373, TX(6746)}; call(t123930, t123929, t123931, uint32_t(2)); }); }); L123927: t123928; }); }); truthy(t123933) ? t123933 : null; }));
(void)({ const Value t123934 = G.specks_1513; ({ const Value t123935[] = {c2_56371, p_56372}; invoke(t123934, NM(162), SITE(83639), t123935, uint32_t(2)); }); });
}
}
return p_56372;
}
// shape5 56846
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value X_57409 = c[0]; Value z_57410 = c[1]; Value base9_57411 = c[2]; Value k_57412 = c[3]; Value sd_57413 = c[4]; 
Value n3_57414 = ({ const Value t126486[] = {sd_57413, add(Value(1460.0), k_57412), Value((num(X_57409) / ((num(z_57410) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t126486, uint32_t(3)); }); Value g_57415 = ({ const Value t126487[] = {sd_57413, add(Value(1461.0), k_57412), Value((num(X_57409) / ((num(z_57410) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t126487, uint32_t(3)); }); double off3_57416 = Jmax(0.0, (num(z_57410) - 62.0)); double a2_57417 = ((0.185 * Jmin(off3_57416, 170.0)) + ((1.4 * num(n3_57414)) * Jmin(1.0, (off3_57416 / 60.0)))); double b_57418 = ({ double t126489 = ({ double t126488 = Jmax(0.0, (num(z_57410) - 250.0)); (t126488 * (0.15 + (0.09 * num(n3_57414)))); }); (t126489 + ((0.02 * Jmin(num(z_57410), 900.0)) * num(g_57415))); });
return (less(z_57410, Value(62.0), 0) ? base9_57411 : ({ Value t126490 = add(base9_57411, Value(a2_57417)); add(t126490, Value(Jmin(b_57418, (90.0 + (40.0 * num(n3_57414)))))); }));
}
// P14 57119
Value f9181(Value l_57575, Value f3_57576, Value c2_57549, Value x_57571, double d_57550, double m3_57573, Value y_57572, Value K_57547) { 
(void)({ const Value t126957 = c2_57549; invoke(t126957, NM(141), SITE(85548), nullptr, uint32_t(0)); });
(void)({ const Value t126958 = l_57575; ({ const Value t126959[] = {Value(function(w9182, "", 2, {c2_57549, x_57571, Value(d_57550), Value(m3_57573), y_57572}, 2))}; invoke(t126958, NM(12), SITE(85549), t126959, uint32_t(1)); }); });
(void)({ const Value t126960 = c2_57549; invoke(t126960, NM(146), SITE(85550), nullptr, uint32_t(0)); });
(void)({ const Value t126961 = f3_57576; set(c2_57549, NM(49), t126961, SITE(85551)); t126961; });
(void)({ const Value t126962 = c2_57549; invoke(t126962, NM(143), SITE(85552), nullptr, uint32_t(0)); });
(void)({ const Value t126963 = get(K_57547, NM(205), SITE(85553)); set(c2_57549, NM(140), t126963, SITE(85554)); t126963; });
(void)({ const double t126964 = ((m3_57573 > 2.5) ? 1.0 : 0.7); set(c2_57549, NM(144), Value(t126964), SITE(85555)); t126964; });
(void)({ const Value t126965 = c2_57549; invoke(t126965, NM(145), SITE(85556), nullptr, uint32_t(0)); });
return undefined;
}
// function 57380
Value w9225(const Call& c) { (void)c;   const Value c2_57728 = c.fn->held_()[0];   
return ({ const Value t127344 = c2_57728; invoke(t127344, NM(143), SITE(85774), nullptr, uint32_t(0)); });
}
// flagthrower 58091
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58040 = c[0]; Value q2_58041 = c[1]; Value T4_58042 = c[2]; 
if (!truthy(({ const Value t127847[] = {K_58040}; call(G.out4_1694, undefined, t127847, uint32_t(1)); }))) {
return undefined;
}
double u_58043 = (Jmod(num(get(K_58040, NM(105), SITE(86114))), 4.2) / 4.2); double up6_58044 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_58043 * 1.3)) * M_PI))))); double t_58045 = (num(get(K_58040, NM(105), SITE(86115))) * 7.0); Value P14_58046 = f92(K_58040, T4_58042, undefined); double s2_58047 = 0.6;
(void)({ const Value t127848[] = {K_58040, q2_58041, Value(0.0), made(SHAPE(1509), {TX(949), Value(1.0), TX(6146), TX(6887)})}; call(G.one3_1697, undefined, t127848, uint32_t(4)); });

(void)({ const Value t127849 = P14_58046; ({ const Value t127850[] = {listed({f9295((-s2_58047), (-s2_58047), t_58045, up6_58044), f9295(s2_58047, (-s2_58047), t_58045, up6_58044), f9295(s2_58047, s2_58047, t_58045, up6_58044), f9295((-s2_58047), s2_58047, t_58045, up6_58044)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t127849, NM(211), SITE(86116), t127850, uint32_t(2)); }); });
(void)({ const Value t127851 = P14_58046; ({ const Value t127852[] = {listed({f9295((-0.13), (-0.4), t_58045, up6_58044), f9295(0.13, (-0.4), t_58045, up6_58044), f9295(0.13, 0.4, t_58045, up6_58044), f9295((-0.13), 0.4, t_58045, up6_58044)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t127851, NM(211), SITE(86117), t127852, uint32_t(3)); }); });
(void)({ const Value t127853 = P14_58046; ({ const Value t127854[] = {listed({f9295((-0.4), (-0.13), t_58045, up6_58044), f9295(0.4, (-0.13), t_58045, up6_58044), f9295(0.4, 0.13, t_58045, up6_58044), f9295((-0.4), 0.13, t_58045, up6_58044)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t127853, NM(211), SITE(86118), t127854, uint32_t(3)); }); });
{ double e_58051 = 0.0;
for (; (e_58051 < 4.0); (e_58051 = (e_58051 + 1.0))) {
(void)({ const Value t127856[] = {K_58040, q2_58041, Value((4.0 + e_58051)), made(SHAPE(177), {Value((-1.0))}), Value((e_58051 + 1.0))}; call(G.one3_1697, undefined, t127856, uint32_t(5)); });
} }
return undefined;
}
// disc 58784
Value w9363(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58286 = c.fn->held_()[0]; const Value X_58287 = c.fn->held_()[1]; const Value Y_58288 = c.fn->held_()[2]; const Value m3_58283 = c.fn->held_()[3]; const Value ink_58284 = c.fn->held_()[4]; const Value x_58281 = c.fn->held_()[5]; const Value dir_58285 = c.fn->held_()[6]; const Value y_58282 = c.fn->held_()[7];  Value a2_58307 = c[0]; Value b_58308 = c[1]; Value r_58309 = c[2]; Value f3_58310 = c[3]; Value s2_58311 = c[4]; 
(void)({ const Value t128428 = c2_58286; invoke(t128428, NM(141), SITE(86470), nullptr, uint32_t(0)); });
(void)({ const Value t128429 = c2_58286; ({ const Value t128430[] = {f9358(a2_58307, x_58281, m3_58283, dir_58285), Value(f9359(b_58308, y_58282, m3_58283)), Value((num(r_58309) * num(m3_58283))), Value(0.0), Value(G.TAU33_1722)}; invoke(t128429, NM(158), SITE(86471), t128430, uint32_t(5)); }); });
if (truthy(f3_58310)) {
{
(void)({ const Value t128431 = f3_58310; set(c2_58286, NM(49), t128431, SITE(86472)); t128431; });
(void)({ const Value t128432 = c2_58286; invoke(t128432, NM(143), SITE(86473), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_58311)) {
{
(void)({ const Value t128433 = ink_58284; set(c2_58286, NM(140), t128433, SITE(86474)); t128433; });
(void)({ const Value t128434 = c2_58286; invoke(t128434, NM(145), SITE(86475), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59440
Value w9410(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58517 = c.fn->held_()[0]; const Value i_58518 = c.fn->held_()[1];   
return ({ const Value t128865[] = {K_58517, i_58518, Value(3.4), Value((num(get(i_58518, NM(88), SITE(86692))) - 4.5)), Value(Jmod(num(get(i_58518, NM(86), SITE(86693))), 89.0)), made(SHAPE(1524), {TX(51), TX(613)})}; call(G.people2_1764, undefined, t128865, uint32_t(6)); });
}
// cowboy 59948
Value w9447(const Call& c) { Globals& G = *now_; (void)c;     Value K_58831 = c[0]; Value s2_58832 = c[1]; 
return ({ Obj* t130045 = object(3); copyInto(t130045, ({ const Value t130046 = K_58831; ({ const Value t130047[] = {s2_58832}; invoke(t130046, NM(330), SITE(87438), t130047, uint32_t(1)); }); })); t130045->put(NM(125), Value(2.0)); t130045->put(NM(126), ({ Value t130048 = G.HATS2_1768; element(t130048, Jmod(num(s2_58832), 4.0)); })); Value{t130045}; });
}
// function 60051
Value w9470(const Call& c) { (void)c;     Value a2_58940 = c[0]; 
return listed({listed({a2_58940, Value(0.0)}), listed({add(a2_58940, Value(0.1)), Value(0.34)}), listed({add(a2_58940, Value(0.3)), Value(0.4)})});
}
// room 60473
Value w9504(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(81)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// aspen 60597
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59292 = c[0]; 
double lean5_59293 = ((num(({ const Value t131100[] = {s2_59292, Value(1.0)}; call(G.hash_29, undefined, t131100, uint32_t(2)); })) - 0.5) * 0.06); Value T4_59294 = ({ const Value t131101[] = {Value(0.0), Value(0.0), Value(lean5_59293), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1797, undefined, t131101, uint32_t(6)); }); Value m3_59295 = listed({T4_59294});
{ double e_59297 = 0.0;
for (; (e_59297 < 6.0); (e_59297 = (e_59297 + 1.0))) {
{
double u_59298 = (e_59297 / 5.0); double w_59299 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_59298))))));
(void)({ const Value t131103 = m3_59295; ({ const Value t131104[] = {({ const Value t131105[] = {Value(({ double t131106 = (num(s2_59292) * 7.0); (t131106 + e_59297); })), Value(((lean5_59293 * u_59298) + ((num(({ const Value t131107[] = {s2_59292, Value(e_59297), Value(2.0)}; call(G.hash_29, undefined, t131107, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_59298))), Value(w_59299), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1796, undefined, t131105, uint32_t(7)); })}; invoke(t131103, NM(5), SITE(88123), t131104, uint32_t(1)); }); });
}
} }
Value g_59296 = ({ const Value t131108[] = {m3_59295}; call(G.group5_1798, undefined, t131108, uint32_t(1)); });
(void)({ const Value t131111 = listed({({ const Value t131109[] = {Value(0.0), Value(0.0), Value((lean5_59293 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1797, undefined, t131109, uint32_t(6)); }), ({ const Value t131110[] = {Value((lean5_59293 * 0.5)), Value(0.45), Value(lean5_59293), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1797, undefined, t131110, uint32_t(6)); })}); set(g_59296, NM(596), t131111, SITE(88124)); t131111; });
return g_59296;
}
// y 63490
double f9749(double u_60332) { 
return ((-40.0) + (250.0 * u_60332));
}
// basesign 64650
Value w9886(const Call& c) { (void)c;     Value K_61081 = c[0]; Value q2_61082 = c[1]; Value T4_61083 = c[2]; 
Value P14_61084 = f92(K_61081, T4_61083, undefined); double w_61085 = Jmod(std::fabs(num(get(q2_61082, NM(92), SITE(90771)))), 3.0);
if ((w_61085 == 2.0)) {
{
(void)({ const Value t135446 = P14_61084; ({ const Value t135447[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_61084, NM(205), SITE(90772)), Value(1.4)}; invoke(t135446, NM(213), SITE(90773), t135447, uint32_t(3)); }); });
(void)({ const Value t135448 = P14_61084; ({ const Value t135449[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t135448, NM(212), SITE(90774), t135449, uint32_t(5)); }); });
(void)({ const Value t135450 = P14_61084; ({ const Value t135451[] = {TX(7366), Value(0.0), Value(2.75), Value(0.6)}; invoke(t135450, NM(60), SITE(90775), t135451, uint32_t(4)); }); });
(void)({ const Value t135452 = P14_61084; ({ const Value t135453[] = {TX(7367), Value(0.0), Value(2.0), Value(0.46)}; invoke(t135452, NM(60), SITE(90776), t135453, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t135454 = P14_61084; ({ const Value t135455[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_61084, NM(205), SITE(90777)), Value(1.3)}; invoke(t135454, NM(213), SITE(90778), t135455, uint32_t(3)); }); });
(void)({ const Value t135456 = P14_61084; ({ const Value t135457[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t135456, NM(212), SITE(90779), t135457, uint32_t(5)); }); });
(void)({ const Value t135458 = P14_61084; ({ const Value t135459[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_61085) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t135458, NM(212), SITE(90780), t135459, uint32_t(5)); }); });
(void)({ const Value t135460 = P14_61084; ({ const Value t135461[] = {(truthy(w_61085) ? TX(7368) : TX(7369)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t135460, NM(60), SITE(90781), t135461, uint32_t(4)); }); });
(void)({ const Value t135462 = P14_61084; ({ const Value t135463[] = {(truthy(w_61085) ? TX(7370) : TX(7371)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t135462, NM(60), SITE(90782), t135463, uint32_t(5)); }); });
(void)({ const Value t135464 = P14_61084; ({ const Value t135465[] = {(truthy(w_61085) ? TX(7372) : TX(7373)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t135464, NM(60), SITE(90783), t135465, uint32_t(5)); }); });
return undefined;
}
// lightvault 65403
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_61561 = c[0]; Value i_61562 = c[1]; Value T4_61563 = c[2]; 
Value P14_61564 = ({ const Value t136730[] = {K_61561, T4_61563}; call(G.kit4_1921, undefined, t136730, uint32_t(2)); }); Value c2_61565 = get(K_61561, NM(110), SITE(91563)); Value d_61566 = get(get(K_61561, NM(154), SITE(91564)), NM(189), SITE(91565)); Value L2_61567 = get(K_61561, NM(154), SITE(91566)); double W8_61568 = 19.0; double H6_61569 = 27.0; double vx_61570 = 0.0; double vy_61571 = 6.0; double n3_61572 = 7.0; double lum2_61573 = (0.35 + (0.65 * num(d_61566)));
(void)({ const Value t136731 = P14_61564; ({ const Value t136732[] = {listed({listed({Value(((-W8_61568) - 6.0)), Value((-0.6))}), f9966(((-W8_61568) - 6.0), 0.0, Value(f9967(n3_61572)), vx_61570, vy_61571), f9966((W8_61568 + 6.0), 0.0, Value(f9967(n3_61572)), vx_61570, vy_61571), listed({Value((W8_61568 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t136731, NM(211), SITE(91567), t136732, uint32_t(3)); }); });
(void)({ const Value t136733 = P14_61564; ({ const Value t136734[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t136735[] = {K_61561, Value(2.0), Value(12.0)}; call(G.hue_1814, undefined, t136735, uint32_t(3)); }), Value(0.3)}; invoke(t136733, NM(227), SITE(91568), t136734, uint32_t(5)); }); });
{ double e_61585 = (n3_61572 - 1.0);
for (; (e_61585 >= 0.0); (e_61585 = (e_61585 - 1.0))) {
{
double u0_61586 = f9967(e_61585); double u1_61587 = f9967((e_61585 + 1.0));
for (Walk t136737(listed({Value((-1.0)), Value(1.0)})); t136737.next();) { Value s2_61588 = t136737.now();
{
double h4_61589 = (11.0 + (7.0 * num(({ const Value t136738[] = {get(i_61562, NM(86), SITE(91569)), Value(e_61585), add(s2_61588, Value(2.0))}; call(G.hash_29, undefined, t136738, uint32_t(3)); })))); Value q2_61590 = ({ Value t136740 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t136740, double(i32((num(({ const Value t136739[] = {get(i_61562, NM(86), SITE(91570)), Value(e_61585), add(s2_61588, Value(5.0))}; call(G.hash_29, undefined, t136739, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C4_61591 = ({ Value t136744 = G.NEON2_1727; element(t136744, ({ Value t136743 = G.COLS2_1760; element(t136743, Jmod(num(({ double t136742 = ({ double t136741 = (e_61585 * 2.0); (t136741 + (less(s2_61588, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t136742), get(i_61562, NM(86), SITE(91571))); })), 6.0)); })); }); double X_61592 = (W8_61568 * num(s2_61588));
(void)({ const Value t136745 = P14_61564; ({ const Value t136746[] = {listed({f9966(X_61592, 0.0, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, h4_61589, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, h4_61589, Value(u1_61587), vx_61570, vy_61571), f9966(X_61592, 0.0, Value(u1_61587), vx_61570, vy_61571)}), ({ const Value t136747 = K_61561; ({ const Value t136748[] = {({ const Value t136749 = K_61561; ({ const Value t136750[] = {({ const Value t136751 = get(K_61561, NM(154), SITE(91572)); ({ const Value t136752[] = {q2_61590}; invoke(t136751, NM(237), SITE(91573), t136752, uint32_t(1)); }); }), get(get(K_61561, NM(154), SITE(91574)), NM(63), SITE(91575)), Value((0.3 * num(get(L2_61567, NM(189), SITE(91576)))))}; invoke(t136749, NM(199), SITE(91577), t136750, uint32_t(3)); }); })}; invoke(t136747, NM(198), SITE(91578), t136748, uint32_t(1)); }); })}; invoke(t136745, NM(211), SITE(91579), t136746, uint32_t(2)); }); });
(void)({ const Value t136753[] = {K_61561, P14_61564, listed({f9966(X_61592, 0.0, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, h4_61589, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, h4_61589, Value(u1_61587), vx_61570, vy_61571), f9966(X_61592, 0.0, Value(u1_61587), vx_61570, vy_61571)}), C4_61591, Value(0.5)}; call(G.wash3_1926, undefined, t136753, uint32_t(5)); });
(void)({ const Value t136754 = P14_61564; ({ const Value t136755[] = {listed({f9966(X_61592, 0.3, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, 3.4, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, 3.4, Value(u1_61587), vx_61570, vy_61571), f9966(X_61592, 0.3, Value(u1_61587), vx_61570, vy_61571)}), ({ const Value t136756 = K_61561; ({ const Value t136757[] = {({ const Value t136758 = K_61561; ({ const Value t136759[] = {({ const Value t136760 = L2_61567; ({ const Value t136761[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t136760, NM(237), SITE(91580), t136761, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t136762 = L2_61567; ({ const Value t136763[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t136762, NM(81), SITE(91581), t136763, uint32_t(4)); }); }))))}; invoke(t136758, NM(199), SITE(91582), t136759, uint32_t(3)); }); })}; invoke(t136756, NM(198), SITE(91583), t136757, uint32_t(1)); }); }), Value(false)}; invoke(t136754, NM(211), SITE(91584), t136755, uint32_t(3)); }); });
(void)({ const Value t136764[] = {K_61561, P14_61564, listed({listed({f9966(X_61592, 4.2, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, 4.2, Value(u1_61587), vx_61570, vy_61571)}), listed({f9966(X_61592, h4_61589, Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, h4_61589, Value(u1_61587), vx_61570, vy_61571)}), listed({f9966(X_61592, (h4_61589 * 0.6), Value(u0_61586), vx_61570, vy_61571), f9966(X_61592, (h4_61589 * 0.74), Value(((u0_61586 + u1_61587) / 2.0)), vx_61570, vy_61571), f9966(X_61592, (h4_61589 * 0.6), Value(u1_61587), vx_61570, vy_61571)})}), C4_61591, Value(((e_61585 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1732, undefined, t136764, uint32_t(5)); });
{ double k_61593 = 0.0;
for (; (k_61593 < 4.0); (k_61593 = (k_61593 + 1.0))) {
{
Value v_61594 = ({ const Value t136766[] = {Value(u0_61586), Value(u1_61587), Value(((k_61593 + 0.5) / 4.0))}; call(G.mix_26, undefined, t136766, uint32_t(3)); }); Value p_61595 = f9966(X_61592, 4.8, v_61594, vx_61570, vy_61571);
(void)({ const Value t136767 = P14_61564; ({ const Value t136768[] = {element(p_61595, 0.0), element(p_61595, 1.0), Value(((e_61585 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t136770 = ({ double t136769 = (num(get(K_61561, NM(105), SITE(91585))) * 2.4); (t136769 - k_61593); }); (t136770 - (e_61585 * 4.0)); })))))}; invoke(t136767, NM(225), SITE(91586), t136768, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_61596 = (n3_61572 - 1.0);
for (; (e_61596 >= 0.0); (e_61596 = (e_61596 - 1.0))) {
{
Value A3_61597 = f9968(f9967(e_61596), W8_61568, vx_61570, vy_61571); Value B12_61598 = f9968(f9967((e_61596 + 1.0)), W8_61568, vx_61570, vy_61571); Value g_61599 = ({ const Value t136772 = c2_61565; ({ const Value t136773[] = {({ const Value t136774 = P14_61564; ({ const Value t136775[] = {Value((-W8_61568))}; invoke(t136774, NM(90), SITE(91587), t136775, uint32_t(1)); }); }), Value(0.0), ({ const Value t136776 = P14_61564; ({ const Value t136777[] = {Value(W8_61568)}; invoke(t136776, NM(90), SITE(91588), t136777, uint32_t(1)); }); }), Value(0.0)}; invoke(t136772, NM(233), SITE(91589), t136773, uint32_t(4)); }); });
{ double k_61600 = 0.0;
for (; (k_61600 <= 6.0); (k_61600 = (k_61600 + 1.0))) {
{
double v_61601 = (0.5 + (0.5 * std::sin(({ double t136780 = ({ double t136779 = (num(get(K_61561, NM(105), SITE(91590))) * 0.7); (t136779 + (e_61596 * 0.9)); }); (t136780 - (k_61600 * 0.8)); })))); double w_61602 = (0.5 + (0.5 * std::sin(({ double t136782 = ({ double t136781 = (num(get(K_61561, NM(105), SITE(91591))) * 0.37); (t136781 - (e_61596 * 0.6)); }); (t136782 + (k_61600 * 1.3)); }))));
(void)({ const Value t136783 = g_61599; ({ const Value t136784[] = {Value((k_61600 / 6.0)), ({ const Value t136785 = K_61561; ({ const Value t136786[] = {({ const Value t136787 = K_61561; ({ const Value t136788[] = {({ const Value t136789 = K_61561; ({ const Value t136790[] = {({ const Value t136791[] = {K_61561, Value(Jmod(num(get(i_61562, NM(86), SITE(91592))), 5.0)), Value(12.0)}; call(G.hue_1814, undefined, t136791, uint32_t(3)); }), ({ const Value t136792[] = {K_61561, Value((Jmod(num(get(i_61562, NM(86), SITE(91593))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1814, undefined, t136792, uint32_t(3)); }), Value(v_61601)}; invoke(t136789, NM(199), SITE(91594), t136790, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_61602))}; invoke(t136787, NM(199), SITE(91595), t136788, uint32_t(3)); }); }), Value(lum2_61573)}; invoke(t136785, NM(198), SITE(91596), t136786, uint32_t(2)); }); })}; invoke(t136783, NM(234), SITE(91597), t136784, uint32_t(2)); }); });
}
} }
(void)({ const Value t136793 = c2_61565; invoke(t136793, NM(141), SITE(91598), nullptr, uint32_t(0)); });
for (Walk t136794(({ Arr* t136795 = array(2); spread(t136795, A3_61597); spread(t136795, ({ const Value t136797 = ({ const Value t136796 = B12_61598; invoke(t136796, NM(197), SITE(91599), nullptr, uint32_t(0)); }); invoke(t136797, NM(187), SITE(91600), nullptr, uint32_t(0)); })); Value{t136795}; })); t136794.next();) { Value p_61603 = t136794.now();
(void)({ const Value t136798 = c2_61565; ({ const Value t136799[] = {({ const Value t136800 = P14_61564; ({ const Value t136801[] = {element(p_61603, 0.0)}; invoke(t136800, NM(90), SITE(91601), t136801, uint32_t(1)); }); }), ({ const Value t136802 = P14_61564; ({ const Value t136803[] = {element(p_61603, 1.0)}; invoke(t136802, NM(207), SITE(91602), t136803, uint32_t(1)); }); })}; invoke(t136798, NM(147), SITE(91603), t136799, uint32_t(2)); }); });
}
(void)({ const Value t136804 = c2_61565; invoke(t136804, NM(146), SITE(91604), nullptr, uint32_t(0)); });
if (less(d_61566, Value(0.9), 0)) {
{
(void)({ const Value t136807 = ({ const Value t136805 = P14_61564; ({ const Value t136806[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t136805, NM(156), SITE(91605), t136806, uint32_t(1)); }); }); set(c2_61565, NM(49), t136807, SITE(91606)); t136807; });
(void)({ const Value t136808 = c2_61565; invoke(t136808, NM(143), SITE(91607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136809 = g_61599; set(c2_61565, NM(49), t136809, SITE(91608)); t136809; });
(void)({ const Value t136810 = c2_61565; invoke(t136810, NM(143), SITE(91609), nullptr, uint32_t(0)); });
{ double q2_61604 = 0.0;
for (; (q2_61604 < 9.0); (q2_61604 = (q2_61604 + 1.0))) {
{
double s2_61605 = Jmod(num(get(i_61562, NM(86), SITE(91610))), 3.0); Value v_61606 = ({ Value t136812 = get(K_61561, NM(105), SITE(91611)); f47(t136812, 0.06, q2_61604, Value(9.0), undefined); }); double a2_61607 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t136813[] = {Value(e_61596), Value(q2_61604), Value(7.0)}; call(G.hash_29, undefined, t136813, uint32_t(3)); }), v_61606)), 1.0)))); Value u_61608 = ({ const Value t136814[] = {Value(f9967(e_61596)), Value(f9967((e_61596 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t136815[] = {Value(e_61596), Value(q2_61604), Value(8.0)}; call(G.hash_29, undefined, t136815, uint32_t(3)); })))))}; call(G.mix_26, undefined, t136814, uint32_t(3)); }); const Value t136816 = listOf(f9966(((std::cos(a2_61607) * W8_61568) * 0.985), (15.0 + (std::sin(a2_61607) * 11.8)), u_61608, vx_61570, vy_61571)); Value px3_61609 = element(t136816, 0.0); Value py2_61610 = element(t136816, 1.0); double R3_61611 = ({ double t136819 = ({ double t136818 = (1.0 - num(u_61608)); (t136818 * (1.1 + (1.5 * num(({ const Value t136817[] = {Value(e_61596), Value(q2_61604), Value(9.0)}; call(G.hash_29, undefined, t136817, uint32_t(3)); }))))); }); (t136819 * num(get(P14_61564, NM(200), SITE(91612)))); }); double al_61612 = (lum2_61573 * ({ double t136820 = (num(v_61606) * 6.0); Jmin(Jmin(1.0, t136820), ((1.0 - num(v_61606)) * 6.0)); }));
if ((R3_61611 < 1.0)) {
continue;
}
(void)({ const Value t136821 = c2_61565; invoke(t136821, NM(54), SITE(91613), nullptr, uint32_t(0)); });
(void)({ const Value t136822 = c2_61565; ({ const Value t136823[] = {({ const Value t136824 = P14_61564; ({ const Value t136825[] = {px3_61609}; invoke(t136824, NM(90), SITE(91614), t136825, uint32_t(1)); }); }), ({ const Value t136826 = P14_61564; ({ const Value t136827[] = {py2_61610}; invoke(t136826, NM(207), SITE(91615), t136827, uint32_t(1)); }); })}; invoke(t136822, NM(165), SITE(91616), t136823, uint32_t(2)); }); });
(void)({ const Value t136828 = c2_61565; ({ const Value t136829[] = {Value(((-a2_61607) + (M_PI / 2.0)))}; invoke(t136828, NM(531), SITE(91617), t136829, uint32_t(1)); }); });
(void)({ const Value t136830 = c2_61565; ({ const Value t136831[] = {Value(1.0), Value(0.55)}; invoke(t136830, NM(137), SITE(91618), t136831, uint32_t(2)); }); });
(void)({ const Value t136832 = c2_61565; invoke(t136832, NM(141), SITE(91619), nullptr, uint32_t(0)); });
if ((s2_61605 == 0.0)) {
{ double k_61613 = 0.0;
for (; (k_61613 < 10.0); (k_61613 = (k_61613 + 1.0))) {
{
double b_61614 = ({ double t136835 = ({ double t136834 = (k_61613 / 10.0); (t136834 * G.TAU6_273); }); (t136835 + (num(get(K_61561, NM(105), SITE(91620))) * 0.3)); }); double rr2_61615 = (truthy(double(i32(k_61613) & i32(1.0))) ? (R3_61611 * 0.42) : R3_61611);
(void)({ const Value t136836 = c2_61565; ({ const Value t136837[] = {Value((std::cos(b_61614) * rr2_61615)), Value((std::sin(b_61614) * rr2_61615))}; invoke(t136836, NM(147), SITE(91621), t136837, uint32_t(2)); }); });
}
} }
} else {
if ((s2_61605 == 1.0)) {
{ double k_61616 = 0.0;
for (; (k_61616 <= 20.0); (k_61616 = (k_61616 + 1.0))) {
{
double b_61617 = ({ double t136839 = (k_61616 / 20.0); (t136839 * G.TAU6_273); }); double rr2_61618 = (R3_61611 * (0.55 + (0.45 * std::fabs(std::cos((b_61617 * 2.5))))));
(void)({ const Value t136840 = c2_61565; ({ const Value t136841[] = {Value((std::cos(b_61617) * rr2_61618)), Value((std::sin(b_61617) * rr2_61618))}; invoke(t136840, NM(147), SITE(91622), t136841, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t136842 = c2_61565; ({ const Value t136843[] = {Value(0.0), Value(0.0), Value((R3_61611 * 0.8)), Value(0.0), Value(G.TAU6_273)}; invoke(t136842, NM(158), SITE(91623), t136843, uint32_t(5)); }); });
}
}
(void)({ const Value t136844 = c2_61565; invoke(t136844, NM(146), SITE(91624), nullptr, uint32_t(0)); });
(void)({ const Value t136851 = ({ const Value t136845 = K_61561; ({ const Value t136846[] = {({ const Value t136847 = K_61561; ({ const Value t136848[] = {({ Value t136850 = G.HOT_1932; element(t136850, Jmod(({ double t136849 = q2_61604; (t136849 + e_61596); }), 5.0)); }), G.WHITE2_274, Value(0.15)}; invoke(t136847, NM(199), SITE(91625), t136848, uint32_t(3)); }); }), Value(al_61612)}; invoke(t136845, NM(198), SITE(91626), t136846, uint32_t(2)); }); }); set(c2_61565, NM(49), t136851, SITE(91627)); t136851; });
(void)({ const Value t136852 = c2_61565; invoke(t136852, NM(143), SITE(91628), nullptr, uint32_t(0)); });
(void)({ const Value t136853 = c2_61565; invoke(t136853, NM(61), SITE(91629), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t136854 = P14_61564; ({ const Value t136855[] = {listed({A3_61597}), (truthy(e_61596) ? ({ const Value t136856 = K_61561; ({ const Value t136857[] = {G.BLACK2_276, Value(0.3)}; invoke(t136856, NM(198), SITE(91630), t136857, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_61596) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_61564, NM(200), SITE(91631)))))))}; invoke(t136854, NM(213), SITE(91632), t136855, uint32_t(3)); }); });
}
} }
for (Walk t136858(listed({Value((-1.0)), Value(1.0)})); t136858.next();) { Value s2_61619 = t136858.now();
{
(void)({ const Value t136859 = P14_61564; ({ const Value t136860[] = {listed({listed({listed({Value((num(s2_61619) * W8_61568)), Value(0.0)}), listed({Value((num(s2_61619) * W8_61568)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_61564, NM(200), SITE(91633))))))}; invoke(t136859, NM(213), SITE(91634), t136860, uint32_t(3)); }); });
(void)({ const Value t136861 = P14_61564; ({ const Value t136862[] = {listed({listed({listed({Value((num(s2_61619) * W8_61568)), Value(9.0)}), listed({Value((num(s2_61619) * (W8_61568 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t136861, NM(213), SITE(91635), t136862, uint32_t(3)); }); });
}
}
if (less(d_61566, Value(0.02), 1)) {
(void)({ const Value t136863[] = {K_61561, ({ const Value t136864 = P14_61564; ({ const Value t136865[] = {Value(0.0)}; invoke(t136864, NM(90), SITE(91636), t136865, uint32_t(1)); }); }), ({ const Value t136866 = P14_61564; ({ const Value t136867[] = {Value(16.0)}; invoke(t136866, NM(207), SITE(91637), t136867, uint32_t(1)); }); }), Value((34.0 * num(get(P14_61564, NM(200), SITE(91638))))), ({ const Value t136868[] = {K_61561, Value(Jmod(num(get(i_61562, NM(86), SITE(91639))), 5.0)), Value(12.0)}; call(G.hue_1814, undefined, t136868, uint32_t(3)); }), Value((0.32 * num(d_61566)))}; call(G.glow_1731, undefined, t136863, uint32_t(6)); });
}
(void)({ const Value t136869[] = {K_61561, P14_61564, listed({f9968(0.0, W8_61568, vx_61570, vy_61571)}), get(G.NEON2_1727, NM(876), SITE(91640)), Value(2.0)}; call(G.tube3_1732, undefined, t136869, uint32_t(5)); });
(void)({ const Value t136870 = P14_61564; ({ const Value t136871[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t136870, NM(213), SITE(91641), t136871, uint32_t(3)); }); });
(void)({ const Value t136872 = P14_61564; ({ const Value t136873[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t136872, NM(212), SITE(91642), t136873, uint32_t(5)); }); });
(void)({ const Value t136874[] = {K_61561, P14_61564, TX(7406), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1727, NM(786), SITE(91643)), ({ const Value t136875[] = {K_61561, get(i_61562, NM(86), SITE(91644))}; call(G.flick_1734, undefined, t136875, uint32_t(2)); })}; call(G.word_1928, undefined, t136874, uint32_t(8)); });
(void)({ const Value t136876[] = {K_61561, P14_61564, ({ Value t136877 = listed({TX(7407), TX(7408), TX(7409)}); element(t136877, Jmod(num(get(i_61562, NM(86), SITE(91645))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1727, NM(1516), SITE(91646))}; call(G.word_1928, undefined, t136876, uint32_t(7)); });
Value l_61577 = Value(array());
{ double e_61620 = 0.0;
for (; (e_61620 < 15.0); (e_61620 = (e_61620 + 1.0))) {
(void)({ const Value t136879 = l_61577; ({ const Value t136880[] = {listed({Value(((num(({ const Value t136881[] = {get(i_61562, NM(86), SITE(91647)), Value(e_61620), Value(11.0)}; call(G.hash_29, undefined, t136881, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1510), {Value((less(({ const Value t136882[] = {Value(e_61620), Value(12.0)}; call(G.hash_29, undefined, t136882, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t136884 = listed({TX(51), TX(52), TX(949), TX(51)}); element(t136884, double(i32((num(({ const Value t136883[] = {Value(e_61620), Value(13.0)}; call(G.hash_29, undefined, t136883, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t136886[] = {Value(e_61620), Value(14.0)}; call(G.hash_29, undefined, t136886, uint32_t(2)); }), Value(0.3), 0) ? TX(613) : (less(({ const Value t136885[] = {Value(e_61620), Value(14.0)}; call(G.hash_29, undefined, t136885, uint32_t(2)); }), Value(0.8), 1) ? TX(614) : ({ 0.0; undefined; })))})})}; invoke(t136879, NM(5), SITE(91648), t136880, uint32_t(1)); }); });
} }
(void)({ const Value t136887 = l_61577; ({ const Value t136888[] = {Value(function(w9970, "", 2, {K_61561, i_61562}, 2))}; invoke(t136887, NM(12), SITE(91649), t136888, uint32_t(1)); }); });
(void)({ Value t136889 = get(G.NEON2_1727, NM(876), SITE(91650)); Value t136890 = get(G.NEON2_1727, NM(1079), SITE(91651)); f2476(K_61561, P14_61564, 23.0, 22.0, 15.0, t136889, t136890, TX(7410), get(i_61562, NM(86), SITE(91652))); });
(void)({ Value t136891 = get(G.NEON2_1727, NM(1516), SITE(91653)); Value t136892 = get(G.NEON2_1727, NM(786), SITE(91654)); f2476(K_61561, P14_61564, (-45.0), 22.0, 13.0, t136891, t136892, TX(7411), add(get(i_61562, NM(86), SITE(91655)), Value(3.0))); });
return undefined;
}
// warm9 65974
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value e_61798 = c[0]; 
return ({ const Value t137364 = ({ const Value t137363[] = {e_61798}; call(G.day9_1941, undefined, t137363, uint32_t(1)); }); !truthy(t137364) ? t137364 : Value(less(get(get(e_61798, NM(102), SITE(91975)), NM(84), SITE(91976)), Value(9.0), 1)); });
}
// can2 66899
Value w10099(const Call& c) { (void)c;     Value P14_62185 = c[0]; Value col_62186 = c[1]; Value up6_62187 = c[2]; 
return ({ const Value t137861 = P14_62185; ({ const Value t137862[] = {listed({listed({Value((-0.15)), up6_62187}), listed({Value((-0.15)), add(up6_62187, Value(0.36))}), listed({Value((-0.05)), add(up6_62187, Value(0.42))}), listed({Value(0.13), add(up6_62187, Value(0.42))}), listed({Value(0.16), add(up6_62187, Value(0.34))}), listed({Value(0.16), up6_62187})}), col_62186}; invoke(t137861, NM(211), SITE(92121), t137862, uint32_t(2)); }); });
}
// function 69072
Value w10357(const Call& c) { (void)c;   const Value K_63418 = c.fn->held_()[0]; const Value S37_63415 = c.fn->held_()[1];   
(void)({ const Value t141408 = K_63418; ({ const Value t141409[] = {add(get(S37_63415, NM(90), SITE(94452)), Value(0.1)), add(get(S37_63415, NM(88), SITE(94453)), Value(0.5)), ({ Obj* t141410 = object(3); copyInto(t141410, ({ const Value t141411 = K_63418; ({ const Value t141412[] = {Value(double(i32(num(get(S37_63415, NM(92), SITE(94454)))) & i32(1023.0)))}; invoke(t141411, NM(330), SITE(94455), t141412, uint32_t(1)); }); })); t141410->put(NM(33), Value(0.0)); t141410->put(NM(96), Value(1.0)); Value{t141410}; })}; invoke(t141408, NM(107), SITE(94456), t141409, uint32_t(3)); }); });
(void)({ const Value t141413 = K_63418; ({ const Value t141414[] = {add(get(S37_63415, NM(90), SITE(94457)), Value(1.9)), Value((num(get(S37_63415, NM(88), SITE(94458))) - 0.6)), ({ Obj* t141415 = object(3); copyInto(t141415, ({ const Value t141416 = K_63418; ({ const Value t141417[] = {Value(double(i32(num(add(get(S37_63415, NM(92), SITE(94459)), Value(5.0)))) & i32(1023.0)))}; invoke(t141416, NM(330), SITE(94460), t141417, uint32_t(1)); }); })); t141415->put(NM(95), TX(49)); t141415->put(NM(96), Value((-1.0))); Value{t141415}; })}; invoke(t141413, NM(107), SITE(94461), t141414, uint32_t(3)); }); });
return undefined;
}
// heads 69729
Value w10448(const Call& c) { (void)c;     Value l_63788 = c[0]; 
return ({ const Value t142259 = ({ const Value t142257 = l_63788; ({ const Value t142258[] = {Value(function(w10449, "", 1, {}, 2))}; invoke(t142257, NM(41), SITE(94880), t142258, uint32_t(1)); }); }); ({ const Value t142260[] = {TX(26)}; invoke(t142259, NM(42), SITE(94881), t142260, uint32_t(1)); }); });
}
// fishdry 71579
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_64725 = c[0]; Value q2_64726 = c[1]; Value T4_64727 = c[2]; 
Value P14_64728 = ({ const Value t145038[] = {K_64725, get(T4_64727, NM(0), SITE(96782)), get(T4_64727, NM(33), SITE(96783)), get(T4_64727, NM(200), SITE(96784)), get(T4_64727, NM(205), SITE(96785))}; call(G.pen5_2078, undefined, t145038, uint32_t(5)); }); Value f3_64729 = get(T4_64727, NM(143), SITE(96786));
(void)({ const double t145039 = 0.9; set(get(K_64725, NM(110), SITE(96787)), NM(144), Value(t145039), SITE(96788)); t145039; });
{ double j_64730 = 0.0;
for (; (j_64730 < 3.0); (j_64730 = (j_64730 + 1.0))) {
{
double a2_64731 = ((-4.0) + (j_64730 * 2.8)); Value l_64732 = Value(array());
(void)({ const Value t145041 = P14_64728; ({ const Value t145042[] = {listed({listed({Value(a2_64731), Value(0.7)}), listed({Value((a2_64731 + 0.3)), Value(1.05)}), listed({Value((a2_64731 + 2.5)), Value(1.05)}), listed({Value((a2_64731 + 2.3)), Value(0.7)})}), ({ const Value t145043[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_64729, undefined, t145043, uint32_t(1)); })}; invoke(t145041, NM(211), SITE(96789), t145042, uint32_t(2)); }); });
(void)({ const Value t145044 = P14_64728; ({ const Value t145045[] = {listed({listed({listed({Value((a2_64731 + 0.1)), Value(0.0)}), listed({Value((a2_64731 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_64731 + 2.2)), Value(0.0)}), listed({Value((a2_64731 + 2.2)), Value(0.7)})})})}; invoke(t145044, NM(213), SITE(96790), t145045, uint32_t(1)); }); });
{ double e_64733 = 0.0;
for (; (e_64733 < 8.0); (e_64733 = (e_64733 + 1.0))) {
(void)({ const Value t145047 = l_64732; ({ const Value t145048[] = {listed({listed({Value(((a2_64731 + 0.3) + (e_64733 * 0.26))), Value(0.78)}), listed({Value(((a2_64731 + 0.42) + (e_64733 * 0.26))), Value(0.96)})})}; invoke(t145047, NM(5), SITE(96791), t145048, uint32_t(1)); }); });
} }
(void)({ const Value t145049 = P14_64728; ({ const Value t145050[] = {l_64732, ({ const Value t145051[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_64729, undefined, t145051, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_64727, NM(200), SITE(96792))))))}; invoke(t145049, NM(213), SITE(96793), t145050, uint32_t(3)); }); });
}
} }
(void)({ const Value t145052[] = {K_64725, add(get(q2_64726, NM(64), SITE(96794)), Value(5.0)), get(q2_64726, NM(88), SITE(96795)), get(q2_64726, NM(92), SITE(96796)), made(SHAPE(3), {TX(615), Value((-1.0))})}; call(G.farmer_2121, undefined, t145052, uint32_t(5)); });
return undefined;
}
// function 72812
Value w10596(const Call& c) { (void)c;   const double cy_65023 = num(c.fn->held_()[0]);  Value __65040 = c[0]; Value e_65041 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_65041) * 1.24))), Value((cy_65023 - (num(e_65041) * 0.84)))}), listed({Value(((-4.6) - (num(e_65041) * 1.24))), Value(((cy_65023 + 1.0) - (num(e_65041) * 0.84)))})});
}
// roll 73832
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65773 = c[0]; Value k_65774 = c[1]; Value X_65775 = c[2]; Value z_65776 = c[3]; 
return Value(({ double t148073 = ({ double t148071 = (num(({ const Value t148069[] = {sd_65773, k_65774, Value((num(X_65775) / ((num(z_65776) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t148069, uint32_t(3)); })) * 0.6); (t148071 + (num(({ const Value t148070[] = {sd_65773, add(k_65774, Value(40.0)), Value((num(X_65775) / ((num(z_65776) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t148070, uint32_t(3)); })) * 0.28)); }); (t148073 + (num(({ const Value t148072[] = {sd_65773, add(k_65774, Value(80.0)), Value((num(X_65775) / ((num(z_65776) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t148072, uint32_t(3)); })) * 0.12)); }));
}
// fishercots 74317
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_65908 = c[0]; Value i_65909 = c[1]; Value T4_65910 = c[2]; 
const Value t148298 = T4_65910; needObject(t148298); Value r_65911 = get(t148298, NM(108), SITE(98735)); Value P14_65912 = ({ const Value t148299[] = {K_65908, T4_65910, ({ const Value t148300[] = {T4_65910}; call(G.flip_2189, undefined, t148300, uint32_t(1)); })}; call(G.P02_2186, undefined, t148299, uint32_t(3)); }); Value w_65913 = ({ const Value t148301 = T4_65910; ({ const Value t148302[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t148301, NM(206), SITE(98736), t148302, uint32_t(1)); }); }); Value th_65914 = ({ const Value t148303 = T4_65910; ({ const Value t148304[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t148303, NM(206), SITE(98737), t148304, uint32_t(1)); }); });
{ double e_65915 = 0.0;
for (; (e_65915 < 5.0); (e_65915 = (e_65915 + 1.0))) {
{
double a2_65916 = ({ double t148307 = ((-26.0) + (e_65915 * 10.4)); (t148307 + (2.0 * num(({ const Value t148306[] = {Value(e_65915)}; call(r_65911, undefined, t148306, uint32_t(1)); })))); }); double ww_65917 = (7.0 + (2.0 * num(({ const Value t148308[] = {Value((e_65915 + 10.0))}; call(r_65911, undefined, t148308, uint32_t(1)); }))));
(void)({ const Value t148309 = P14_65912; ({ const Value t148310[] = {Value(a2_65916), Value(0.0), Value(ww_65917), Value(2.5), w_65913}; invoke(t148309, NM(212), SITE(98738), t148310, uint32_t(5)); }); });
(void)({ const Value t148311 = P14_65912; ({ const Value t148312[] = {listed({listed({Value((a2_65916 - 0.5)), Value(2.4)}), listed({Value((a2_65916 + 0.2)), Value(4.9)}), listed({Value(((a2_65916 + ww_65917) - 0.2)), Value(4.9)}), listed({Value(((a2_65916 + ww_65917) + 0.5)), Value(2.4)})}), th_65914}; invoke(t148311, NM(211), SITE(98739), t148312, uint32_t(2)); }); });
(void)({ const Value t148313 = P14_65912; ({ const Value t148314[] = {Value((a2_65916 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_65913}; invoke(t148313, NM(212), SITE(98740), t148314, uint32_t(5)); }); });
(void)({ const Value t148315 = P14_65912; ({ const Value t148316[] = {Value((a2_65916 + (ww_65917 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t148317 = T4_65910; ({ const Value t148318[] = {({ Value t148320 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t148320, double(i32((num(({ const Value t148319[] = {Value((e_65915 + 20.0))}; call(r_65911, undefined, t148319, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148317, NM(206), SITE(98741), t148318, uint32_t(1)); }); })}; invoke(t148315, NM(212), SITE(98742), t148316, uint32_t(5)); }); });
(void)({ const Value t148321 = P14_65912; ({ const Value t148322[] = {Value((a2_65916 + (ww_65917 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t148323[] = {K_65908, ({ const Value t148324[] = {Value((e_65915 + 30.0))}; call(r_65911, undefined, t148324, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148323, uint32_t(3)); })}; invoke(t148321, NM(212), SITE(98743), t148322, uint32_t(5)); }); });
(void)({ const Value t148325 = P14_65912; ({ const Value t148326[] = {Value((a2_65916 + (ww_65917 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t148327[] = {K_65908, ({ const Value t148328[] = {Value((e_65915 + 40.0))}; call(r_65911, undefined, t148328, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148327, uint32_t(3)); })}; invoke(t148325, NM(212), SITE(98744), t148326, uint32_t(5)); }); });
}
} }
{ double e_65918 = 0.0;
for (; (e_65918 < 3.0); (e_65918 = (e_65918 + 1.0))) {
{
Value Q_65919 = ({ const Value t148330[] = {K_65908, ({ const Value t148331 = K_65908; ({ const Value t148332[] = {Value(({ double t148333 = (num(get(i_65909, NM(64), SITE(98745))) - 14.0); (t148333 + (e_65918 * 13.0)); })), Value((num(get(i_65909, NM(88), SITE(98746))) - 4.0))}; invoke(t148331, NM(268), SITE(98747), t148332, uint32_t(2)); }); }), add(({ const Value t148334 = K_65908; ({ const Value t148335[] = {({ const Value t148336 = get(K_65908, NM(63), SITE(98748)); ({ const Value t148337[] = {Value(({ double t148338 = (num(get(i_65909, NM(64), SITE(98749))) - 14.0); (t148338 + (e_65918 * 13.0)); })), Value((num(get(i_65909, NM(88), SITE(98750))) - 4.0))}; invoke(t148336, NM(6), SITE(98751), t148337, uint32_t(2)); }); }), Value((num(get(i_65909, NM(88), SITE(98752))) - 4.0))}; invoke(t148334, NM(269), SITE(98753), t148335, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t148340 = get(K_65908, NM(166), SITE(98754)); (num(t148340) / num(({ double t148339 = (num(get(i_65909, NM(88), SITE(98755))) - 4.0); add(Value(t148339), get(K_65908, NM(257), SITE(98756))); }))); })), get(T4_65910, NM(204), SITE(98757)), Value((truthy(double(i32(e_65918) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148330, uint32_t(6)); });
(void)({ const Value t148341[] = {K_65908, Q_65919, Value(0.0), Value(5.4), ({ const Value t148342 = T4_65910; ({ const Value t148343[] = {({ Value t148344 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t148344, e_65918); })}; invoke(t148342, NM(206), SITE(98758), t148343, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t148341, uint32_t(5)); });
(void)({ const Value t148345 = Q_65919; ({ const Value t148346[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_65913, Value(1.3)}; invoke(t148345, NM(213), SITE(98759), t148346, uint32_t(3)); }); });
}
} }
return undefined;
}
// teeth 74822
Value f10759(double a2_66289, Value b_66290, Value y_66291, Value q2_66292, Value P14_66285) { 
{ double x_66293 = a2_66289;
for (; ({ double t149565 = x_66293; (t149565 < (num(b_66290) - 0.5)); }); (void)(x_66293 = (x_66293 + 1.6))) {
(void)({ const Value t149566 = P14_66285; ({ const Value t149567[] = {Value(x_66293), y_66291, Value(0.9), Value(1.0), q2_66292}; invoke(t149566, NM(212), SITE(99459), t149567, uint32_t(5)); }); });
} }
return undefined;
}
// f3 74960
Value f10773(Value q2_66375, Value K_66370) { 
return ({ const Value t149859 = K_66370; ({ const Value t149860[] = {({ const Value t149861 = K_66370; ({ const Value t149862[] = {({ const Value t149863 = get(K_66370, NM(154), SITE(99639)); ({ const Value t149864[] = {q2_66375}; invoke(t149863, NM(237), SITE(99640), t149864, uint32_t(1)); }); }), get(get(K_66370, NM(154), SITE(99641)), NM(63), SITE(99642)), Value((0.3 * num(get(get(K_66370, NM(154), SITE(99643)), NM(189), SITE(99644)))))}; invoke(t149861, NM(199), SITE(99645), t149862, uint32_t(3)); }); })}; invoke(t149859, NM(198), SITE(99646), t149860, uint32_t(1)); }); });
}
// species 75990
Value w10853(const Call& c) { (void)c;     Value r_66724 = c[0]; 
return (less(r_66724, Value(0.56), 0) ? listed({TX(7648), Value(1.0), Value(2.6)}) : (less(r_66724, Value(0.7), 0) ? listed({TX(7507), Value(1.2), Value(2.6)}) : (less(r_66724, Value(0.84), 0) ? listed({TX(79), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.6), Value(2.0)}))));
}
// lorry 76747
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66849 = c[0]; 
const Value t150900 = S37_66849; needObject(t150900); Value K_66850 = get(t150900, NM(968), SITE(100251)); Value P14_66851 = get(t150900, NM(614), SITE(100252));
(void)({ const Value t150901 = K_66850; ({ const Value t150902[] = {made(SHAPE(430), {TX(1274), get(S37_66849, NM(90), SITE(100253)), Value((less(({ const Value t150903 = S37_66849; ({ const Value t150904[] = {Value(4.0)}; invoke(t150903, NM(108), SITE(100254), t150904, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t150905 = listed({TX(7559), TX(7652), TX(7570)}); element(t150905, Jmod(num(get(S37_66849, NM(92), SITE(100255))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_66849, NM(88), SITE(100256)), get(get(K_66850, NM(101), SITE(100257)), NM(344), SITE(100258))}; invoke(t150901, NM(1454), SITE(100259), t150902, uint32_t(3)); }); });
double d_66852 = (less(({ const Value t150906 = S37_66849; ({ const Value t150907[] = {Value(4.0)}; invoke(t150906, NM(108), SITE(100260), t150907, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t150908 = S37_66849; ({ const Value t150909[] = {Value(function(w10906, "", 0, {S37_66849, Value(d_66852)}, 2))}; invoke(t150908, NM(1015), SITE(100261), t150909, uint32_t(1)); }); });
(void)({ const Value t150910[] = {S37_66849, listed({Value((d_66852 * 1.6))})}; call(G.buyers2_2255, undefined, t150910, uint32_t(2)); });
(void)({ P14_66851; undefined; });
return undefined;
}
// bikes 76758
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66853 = c[0]; 
const Value t150913 = S37_66853; needObject(t150913); Value K_66854 = get(t150913, NM(968), SITE(100264)); Value r_66855 = get(t150913, NM(108), SITE(100265)); double n3_66856 = (3.0 + double(i32((num(({ const Value t150914[] = {Value(1.0)}; call(r_66855, undefined, t150914, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_66857 = 0.0;
for (; (e_66857 < (n3_66856 + 1.0)); (e_66857 = (e_66857 + 1.0))) {
(void)({ const Value t150916[] = {({ const Value t150917[] = {K_66854, ({ const Value t150918 = K_66854; ({ const Value t150919[] = {({ Value t150920 = get(S37_66853, NM(90), SITE(100266)); add(t150920, Value(((e_66857 - (n3_66856 / 2.0)) * 0.86))); }), get(S37_66853, NM(88), SITE(100267))}; invoke(t150918, NM(268), SITE(100268), t150919, uint32_t(2)); }); }), ({ const Value t150921 = K_66854; ({ const Value t150922[] = {({ const Value t150923 = get(K_66854, NM(101), SITE(100269)); ({ const Value t150924[] = {get(S37_66853, NM(90), SITE(100270))}; invoke(t150923, NM(344), SITE(100271), t150924, uint32_t(1)); }); }), get(S37_66853, NM(88), SITE(100272))}; invoke(t150921, NM(269), SITE(100273), t150922, uint32_t(2)); }); }), Value(({ Value t150926 = get(K_66854, NM(166), SITE(100274)); (num(t150926) / num(({ Value t150925 = get(S37_66853, NM(88), SITE(100275)); add(t150925, get(K_66854, NM(257), SITE(100276))); }))); })), get(S37_66853, NM(205), SITE(100277))}; call(G.pen5_2078, undefined, t150917, uint32_t(5)); }), Value(double(i32(({ double t150927 = (num(get(S37_66853, NM(92), SITE(100278))) * 3.0); (t150927 + e_66857); })) & i32(1023.0))), get(S37_66853, NM(206), SITE(100279))}; call(G.rear_2134, undefined, t150916, uint32_t(3)); });
} }
(void)({ const Value t150928 = S37_66853; ({ const Value t150929[] = {Value(function(w10908, "", 0, {S37_66853}, 2))}; invoke(t150928, NM(1015), SITE(100280), t150929, uint32_t(1)); }); });
return undefined;
}
// function 77017
Value w10943(const Call& c) { (void)c;     Value e_67009 = c[0]; 
return Value(less(get(e_67009, NM(189), SITE(100488)), Value(0.5), 0));
}
// function 78579
Value w11044(const Call& c) { (void)c;   const double H6_67387 = num(c.fn->held_()[0]);  Value x_67403 = c[0]; 
return listed({listed({x_67403, Value((H6_67387 + 0.4))}), listed({x_67403, Value((H6_67387 + 1.4))})});
}
// function 78691
Value w11051(const Call& c) { (void)c;     Value y_67506 = c[0]; 
return listed({listed({Value((-17.0)), y_67506}), listed({Value((-13.0)), add(y_67506, Value(4.0))})});
}
// function 79524
Value w11121(const Call& c) { (void)c;   const Value K_68065 = c.fn->held_()[0]; const Value q2_68066 = c.fn->held_()[1];  Value __68069 = c[0]; Value e_68070 = c[1]; 
const Value t154223 = listOf(({ Value t154222 = get(K_68065, NM(105), SITE(102187)); f48(t154222, Value(2.0), e_68070, get(q2_68066, NM(92), SITE(102188))); })); Value u_68071 = element(t154223, 0.0); Value r_68072 = element(t154223, 1.0); Value a2_68073 = ({ const Value t154224[] = {Value(1.0)}; call(r_68072, undefined, t154224, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_68073) * 0.24))), Value((2.2 - (0.5 * num(u_68071))))}), listed({Value((0.24 + (num(a2_68073) * 0.4))), Value((1.8 - (0.9 * num(u_68071))))})});
}
// day13 80312
Value w11191(const Call& c) { (void)c;     Value K_68461 = c[0]; 
return Value((less(get(get(K_68461, NM(103), SITE(103016)), NM(104), SITE(103017)), Value(8.0), 1) && less(get(get(K_68461, NM(103), SITE(103018)), NM(104), SITE(103019)), Value(19.0), 0)));
}
// morningriders 82345
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69607 = c[0]; Value q2_69608 = c[1]; Value T4_69609 = c[2]; 
double dir_69610 = (less(({ const Value t158894 = T4_69609; ({ const Value t158895[] = {Value(1.0)}; invoke(t158894, NM(108), SITE(104860), t158895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_69611 = (2.0 + double(i32((num(({ const Value t158896 = T4_69609; ({ const Value t158897[] = {Value(2.0)}; invoke(t158896, NM(108), SITE(104861), t158897, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t158899 = listOf(({ const Value t158898[] = {K_69607, T4_69609, Value(2.6), Value(36.0)}; call(G.pace3_2422, undefined, t158898, uint32_t(4)); })); Value u_69612 = element(t158899, 0.0); Value a2_69613 = element(t158899, 1.0);
(void)({ const Value t158900[] = {K_69607, a2_69613, Value(function(w11357, "", 0, {Value(n3_69611), K_69607, q2_69608, Value(dir_69610), u_69612, T4_69609}, 2))}; call(G.faded2_2423, undefined, t158900, uint32_t(3)); });
return undefined;
}
// park4 82526
bool f11370(Value q2_69693, Value sd_69689) { Globals& G = *now_; 
return less(({ const Value t159103[] = {sd_69689, Value(2700.0), q2_69693}; call(G.hash_29, undefined, t159103, uint32_t(3)); }), Value(0.74), 1);
}
// function 83504
Value w11453(const Call& c) { (void)c;     Value e_69886 = c[0]; 
return Value(less(get(get(e_69886, NM(102), SITE(105204)), NM(83), SITE(105205)), Value(0.3), 0));
}
// lock 83739
Value w11469(const Call& c) { (void)c;     Value id_69925 = c[0]; Value gates_69926 = c[1]; Value side7_69927 = c[2]; Value kind3_69928 = c[3]; Value name_69929 = c[4]; Value t159499 = c[5]; if (t159499.undef()) t159499 = Value(object()); Value o_69930 = t159499; 
return ({ Obj* t159500 = object(9); t159500->put(NM(1), id_69925); t159500->put(NM(75), Value((num(element(gates_69926, 0.0)) - 3.0))); t159500->put(NM(76), add(({ const Value t159501 = gates_69926; ({ const Value t159502[] = {Value((-1.0))}; invoke(t159501, NM(6), SITE(105257), t159502, uint32_t(1)); }); }), Value(3.0))); t159500->put(NM(1564), gates_69926); t159500->put(NM(91), side7_69927); t159500->put(NM(1565), Value((num(lengthOf(gates_69926, SITE(105258))) - 1.0))); t159500->put(NM(9), kind3_69928); t159500->put(NM(18), name_69929); copyInto(t159500, o_69930); Value{t159500}; });
}
// r 84466
Value f11547(double i_70278, Value sd_70272) { Globals& G = *now_; 
return ({ const Value t160111[] = {sd_70272, Value(8.0), Value(i_70278)}; call(G.hash_29, undefined, t160111, uint32_t(3)); });
}
// frisbee 85148
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70713 = c[0]; 
if ((!truthy(get(E2_70713, NM(231), SITE(106092))) || less(get(E2_70713, NM(903), SITE(106093)), Value(0.3), 0))) {
return undefined;
}
double T4_70714 = 3.4; Value b_70715 = ({ const Value t161106[] = {({ Value t161109 = get(E2_70713, NM(104), SITE(106094)); add(t161109, Value((4.0 * num(({ const Value t161107 = E2_70713; ({ const Value t161108[] = {Value(5.0)}; invoke(t161107, NM(108), SITE(106095), t161108, uint32_t(1)); }); }))))); }), Value(T4_70714)}; call(G.flight2_2561, undefined, t161106, uint32_t(2)); }); double l_70716 = double(i32(num(get(b_70715, NM(97), SITE(106096)))) & i32(1.0)); Value u_70717 = (truthy(l_70716) ? Value((1.0 - num(get(b_70715, NM(832), SITE(106097))))) : get(b_70715, NM(832), SITE(106098)));
(void)({ const Value t161110 = E2_70713; ({ const Value t161111[] = {Value(1.0), Value((-4.0)), made(SHAPE(1746), {(truthy(l_70716) ? TX(780) : TX(925)), Value(1.0), Value(0.0)})}; invoke(t161110, NM(889), SITE(106099), t161111, uint32_t(3)); }); });
(void)({ const Value t161112 = E2_70713; ({ const Value t161113[] = {Value(2.0), Value(4.0), made(SHAPE(1746), {(truthy(l_70716) ? TX(925) : TX(780)), Value((-1.0)), Value(0.0)})}; invoke(t161112, NM(889), SITE(106100), t161113, uint32_t(3)); }); });
Value x_70718 = ({ const Value t161114 = get(E2_70713, NM(614), SITE(106101)); ({ const Value t161115[] = {({ const Value t161116[] = {Value((-3.6)), Value(3.6), u_70717}; call(G.mix_26, undefined, t161116, uint32_t(3)); })}; invoke(t161114, NM(90), SITE(106102), t161115, uint32_t(1)); }); }); Value y_70719 = ({ const Value t161117 = get(E2_70713, NM(614), SITE(106103)); ({ const Value t161118[] = {Value((1.3 + (num(get(b_70715, NM(167), SITE(106104))) * 0.34)))}; invoke(t161117, NM(207), SITE(106105), t161118, uint32_t(1)); }); }); Value c2_70720 = get(get(E2_70713, NM(968), SITE(106106)), NM(110), SITE(106107));
(void)({ const Value t161119 = c2_70720; invoke(t161119, NM(141), SITE(106108), nullptr, uint32_t(0)); });
(void)({ const Value t161120 = c2_70720; ({ const Value t161121[] = {x_70718, y_70719, Value((0.2 * num(get(E2_70713, NM(200), SITE(106109))))), Value((0.06 * num(get(E2_70713, NM(200), SITE(106110))))), Value(0.12), Value(0.0), Value(G.TAU45_2537)}; invoke(t161120, NM(142), SITE(106111), t161121, uint32_t(7)); }); });
(void)({ const Value t161124 = ({ const Value t161122 = E2_70713; ({ const Value t161123[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t161122, NM(156), SITE(106112), t161123, uint32_t(1)); }); }); set(c2_70720, NM(49), t161124, SITE(106113)); t161124; });
(void)({ const Value t161125 = c2_70720; invoke(t161125, NM(143), SITE(106114), nullptr, uint32_t(0)); });
return undefined;
}
// ramp 85226
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70758 = c[0]; 
(void)({ const Value t161214 = E2_70758; ({ const Value t161215[] = {TX(1348), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t161214, NM(427), SITE(106173), t161215, uint32_t(5)); }); });
if ((less(get(E2_70758, NM(903), SITE(106174)), Value(0.3), 0) || !truthy(get(E2_70758, NM(231), SITE(106175))))) {
return undefined;
}
double T4_70759 = 9.0; double u_70760 = Jmod(num(({ double t161218 = (num(get(E2_70758, NM(104), SITE(106176))) / T4_70759); add(Value(t161218), ({ const Value t161216 = E2_70758; ({ const Value t161217[] = {Value(5.0)}; invoke(t161216, NM(108), SITE(106177), t161217, uint32_t(1)); }); })); })), 1.0); double s2_70761 = ((u_70760 < 0.5) ? 1.0 : (-1.0)); double q2_70762 = Jmod((u_70760 * 2.0), 1.0);
Value x_70763 = undefined; Value y_70764 = undefined; double up6_70765 = 0.0; double rot_70766 = 0.0;
if ((q2_70762 < 0.45)) {
{
Value a2_70770 = ({ const Value t161219[] = {Value((-1.0)), Value(1.0), Value((q2_70762 / 0.45))}; call(G.mix_26, undefined, t161219, uint32_t(3)); });
(void)(x_70763 = Value((num(a2_70770) * 3.4)));
(void)(y_70764 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_70770)), 3.4)))));
(void)(rot_70766 = ((num(a2_70770) * std::fabs(num(a2_70770))) * 1.1));
}
} else {
{
double f3_70771 = ((q2_70762 - 0.45) / 0.55);
(void)(x_70763 = Value(3.55));
(void)(y_70764 = Value(2.95));
(void)(up6_70765 = (((((G.G6_2538 / 2.0) * 2.7) * 2.7) * f3_70771) * (1.0 - f3_70771)));
(void)(rot_70766 = (1.2 - (2.4 * f3_70771)));
}
}
const Value t161220 = get(E2_70758, NM(968), SITE(106178)); needObject(t161220); Value c2_70767 = get(t161220, NM(110), SITE(106179)); Value X_70768 = ({ const Value t161221 = get(E2_70758, NM(614), SITE(106180)); ({ const Value t161222[] = {Value((s2_70761 * num(x_70763)))}; invoke(t161221, NM(90), SITE(106181), t161222, uint32_t(1)); }); }); Value Y_70769 = ({ const Value t161223 = get(E2_70758, NM(614), SITE(106182)); ({ const Value t161224[] = {({ Value t161225 = y_70764; add(t161225, Value(up6_70765)); })}; invoke(t161223, NM(207), SITE(106183), t161224, uint32_t(1)); }); });
(void)({ const Value t161226 = c2_70767; invoke(t161226, NM(54), SITE(106184), nullptr, uint32_t(0)); });
(void)({ const Value t161227 = c2_70767; ({ const Value t161228[] = {X_70768, Y_70769}; invoke(t161227, NM(165), SITE(106185), t161228, uint32_t(2)); }); });
(void)({ const Value t161229 = c2_70767; ({ const Value t161230[] = {Value((((-rot_70766) * s2_70761) * 0.8))}; invoke(t161229, NM(531), SITE(106186), t161230, uint32_t(1)); }); });
(void)({ const Value t161233 = ({ const Value t161231 = E2_70758; ({ const Value t161232[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t161231, NM(156), SITE(106187), t161232, uint32_t(1)); }); }); set(c2_70767, NM(49), t161233, SITE(106188)); t161233; });
(void)({ const Value t161234 = c2_70767; ({ const Value t161235[] = {Value(((-0.4) * num(get(E2_70758, NM(200), SITE(106189))))), Value(((-0.12) * num(get(E2_70758, NM(200), SITE(106190))))), Value((0.8 * num(get(E2_70758, NM(200), SITE(106191))))), Value(Jmax(1.4, (0.05 * num(get(E2_70758, NM(200), SITE(106192))))))}; invoke(t161234, NM(243), SITE(106193), t161235, uint32_t(4)); }); });
(void)({ const Value t161236 = E2_70758; ({ const Value t161237[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_70758, NM(200), SITE(106194))))), made(SHAPE(1764), {TX(994), Value(s2_70761), Value(4.0), TX(2174), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t161236, NM(1575), SITE(106195), t161237, uint32_t(4)); }); });
(void)({ const Value t161238 = c2_70767; invoke(t161238, NM(61), SITE(106196), nullptr, uint32_t(0)); });
(void)({ const Value t161239 = E2_70758; ({ const Value t161240[] = {Value(2.0), Value((-4.05)), made(SHAPE(1765), {TX(50), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t161239, NM(889), SITE(106197), t161240, uint32_t(3)); }); });
return undefined;
}
// r 85824
Value f11686(double i_70890, Value sd_70885) { Globals& G = *now_; 
return ({ const Value t161447[] = {sd_70885, Value(80.0), Value(i_70890)}; call(G.hash_29, undefined, t161447, uint32_t(3)); });
}
// css 86201
Value w11705(const Call& c) { (void)c;     Value q2_70951 = c[0]; Value t161578 = c[1]; if (t161578.undef()) t161578 = Value(1.0); Value a2_70952 = t161578; 
return glue({TX(75), Value(double(i32(num(element(q2_70951, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70951, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70951, 2.0))) | i32(0.0))), TX(25), a2_70952, TX(76)});
}
// dot 87403
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71019 = c[0]; Value x_71020 = c[1]; Value y_71021 = c[2]; Value r_71022 = c[3]; Value col_71023 = c[4]; Value a2_71024 = c[5]; 
(void)({ const Value t161682 = ({ const Value t161681[] = {col_71023, a2_71024}; call(G.css_1467, undefined, t161681, uint32_t(2)); }); set(c2_71019, NM(49), t161682, SITE(106531)); t161682; });
(void)({ const Value t161683 = c2_71019; invoke(t161683, NM(141), SITE(106532), nullptr, uint32_t(0)); });
(void)({ const Value t161684 = c2_71019; ({ const Value t161685[] = {x_71020, y_71021, r_71022, Value(0.0), Value(G.TAU47_2621)}; invoke(t161684, NM(158), SITE(106533), t161685, uint32_t(5)); }); });
(void)({ const Value t161686 = c2_71019; invoke(t161686, NM(143), SITE(106534), nullptr, uint32_t(0)); });
return undefined;
}
// ROOF2 87938
Value w11768(const Call& c) { (void)c;     Value B12_71156 = c[0]; Value w_71157 = c[1]; Value h4_71158 = c[2]; Value sd_71159 = c[3]; 
(void)({ const Value t162037 = B12_71156; ({ const Value t162038[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t162037, NM(212), SITE(106691), t162038, uint32_t(6)); }); });
(void)({ const Value t162039 = B12_71156; ({ const Value t162040[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t162039, NM(212), SITE(106692), t162040, uint32_t(6)); }); });
{ double x_71161 = (-6.0);
for (; (x_71161 < 6.0); (void)(x_71161 = (x_71161 + 3.0))) {
(void)({ const Value t162042 = B12_71156; ({ const Value t162043[] = {listed({listed({Value(x_71161), Value(0.0)}), listed({Value(x_71161), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t162042, NM(204), SITE(106693), t162043, uint32_t(4)); }); });
} }
(void)({ const Value t162044 = B12_71156; ({ const Value t162045[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t162044, NM(204), SITE(106694), t162045, uint32_t(4)); }); });
(void)({ const Value t162046 = B12_71156; ({ const Value t162047[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t162046, NM(212), SITE(106695), t162047, uint32_t(6)); }); });
(void)({ const Value t162048 = B12_71156; ({ const Value t162049[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t162048, NM(212), SITE(106696), t162049, uint32_t(6)); }); });
double y_71160 = 1.5;
if ((Jmod(num(sd_71159), 3.0) == 0.0)) {
{
{ double x_71162 = (-4.6);
for (; (x_71162 < 4.6); (void)(x_71162 = (x_71162 + 0.5))) {
(void)({ const Value t162051 = B12_71156; ({ const Value t162052[] = {Value(x_71162), Value(y_71160), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t162051, NM(212), SITE(106697), t162052, uint32_t(6)); }); });
} }
(void)({ const Value t162053 = B12_71156; ({ const Value t162054[] = {Value((-4.7)), Value((y_71160 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t162053, NM(212), SITE(106698), t162054, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_71159), 3.0) == 1.0)) {
{
(void)({ const Value t162055 = B12_71156; ({ const Value t162056[] = {listed({listed({Value((-6.0)), Value((y_71160 + 0.32))}), listed({Value(6.0), Value((y_71160 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t162055, NM(204), SITE(106699), t162056, uint32_t(3)); }); });
(void)({ const Value t162057 = B12_71156; ({ const Value t162058[] = {listed({listed({Value((-6.0)), Value((y_71160 + 0.7))}), listed({Value(6.0), Value((y_71160 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t162057, NM(204), SITE(106700), t162058, uint32_t(3)); }); });
for (Walk t162059(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t162059.next();) { Value x_71163 = t162059.now();
(void)({ const Value t162060 = B12_71156; ({ const Value t162061[] = {x_71163, Value(y_71160), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t162060, NM(212), SITE(106701), t162061, uint32_t(5)); }); });
}
}
} else {
{ double j_71164 = 0.0;
for (; (j_71164 < 2.0); (j_71164 = (j_71164 + 1.0))) {
{ double i_71165 = 0.0;
for (; ({ double t162064 = i_71165; (t162064 < (9.0 - j_71164)); }); (i_71165 = (i_71165 + 1.0))) {
{
double x_71166 = ({ double t162065 = ((-5.0) + (i_71165 * 1.1)); (t162065 + (j_71164 * 0.55)); }); double Y_71167 = (y_71160 + (j_71164 * 0.36));
(void)({ const Value t162066 = B12_71156; ({ const Value t162067[] = {listed({listed({Value(x_71166), Value(Y_71167)}), listed({Value((x_71166 - 0.1)), Value((Y_71167 + 0.2))}), listed({Value((x_71166 + 0.1)), Value((Y_71167 + 0.38))}), listed({Value((x_71166 + 0.9)), Value((Y_71167 + 0.38))}), listed({Value((x_71166 + 1.06)), Value((Y_71167 + 0.18))}), listed({Value((x_71166 + 0.94)), Value(Y_71167)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t162066, NM(211), SITE(106702), t162067, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_71157; undefined; });
(void)({ h4_71158; undefined; });
return undefined;
}
// quadOf 87999
Value w11769(const Call& c) { (void)c;     Value K_71168 = c[0]; Value X_71169 = c[1]; 
Value G15_71170 = ({ const Value t162068 = get(K_71168, NM(101), SITE(106703)); ({ const Value t162069[] = {X_71169}; invoke(t162068, NM(344), SITE(106704), t162069, uint32_t(1)); }); }); Value p_71171 = Value(function(w11770, "p", 2, {K_71168, X_71169, G15_71170}, 2));
return made(SHAPE(1781), {G15_71170, p_71171, Value(function(w11771, "quad", 5, {K_71168, p_71171, X_71169, G15_71170}, 2))});
}
// lockHull 88270
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value i_71203 = c[0]; Value B12_71204 = c[1]; 
return ({ const Value t162112[] = {B12_71204, Value(12.0), Value(3.2), i_71203}; call(G.ROOF2_2669, undefined, t162112, uint32_t(4)); });
}
// resting2 89235
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value world_71664 = c[0]; Value i_71665 = c[1]; 
Value o_71666 = ({ const Value t163528[] = {world_71664, get(i_71665, NM(64), SITE(107545))}; call(G.roofOver_2504, undefined, t163528, uint32_t(2)); });
return (equal(o_71666, TX(1400)) ? G.GLASS5_2721 : (equal(o_71666, TX(1743)) ? G.ROCK_2720 : G.OPEN3_2719));
}
// c4 89599
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_71728 = c[0]; Value P14_71729 = c[1]; Value x_71730 = c[2]; Value y_71731 = c[3]; Value col_71732 = c[4]; Value a2_71733 = c[5]; 
(void)({ Value t163608 = get(K_71728, NM(110), SITE(107623)); ({ const Value t163607 = ({ const Value t163605 = K_71728; ({ const Value t163606[] = {col_71732, Value((num(a2_71733) * (0.4 + (0.6 * num(get(get(K_71728, NM(154), SITE(107620)), NM(189), SITE(107621)))))))}; invoke(t163605, NM(198), SITE(107622), t163606, uint32_t(2)); }); }); set(t163608, NM(49), t163607, SITE(107624)); t163607; }); });
(void)({ const Value t163609 = get(K_71728, NM(110), SITE(107625)); ({ const Value t163610[] = {Value((num(({ const Value t163611 = P14_71729; ({ const Value t163612[] = {x_71730}; invoke(t163611, NM(90), SITE(107626), t163612, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t163613 = P14_71729; ({ const Value t163614[] = {y_71731}; invoke(t163613, NM(207), SITE(107627), t163614, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t163609, NM(243), SITE(107628), t163610, uint32_t(4)); }); });
if ((less(a2_71733, Value(0.5), 1) && less(get(get(K_71728, NM(154), SITE(107629)), NM(189), SITE(107630)), Value(0.05), 1))) {
(void)({ const Value t163615[] = {K_71728, ({ const Value t163616 = P14_71729; ({ const Value t163617[] = {x_71730}; invoke(t163616, NM(90), SITE(107631), t163617, uint32_t(1)); }); }), ({ const Value t163618 = P14_71729; ({ const Value t163619[] = {y_71731}; invoke(t163618, NM(207), SITE(107632), t163619, uint32_t(1)); }); }), Value(9.0), col_71732, Value((0.5 * num(get(get(K_71728, NM(154), SITE(107633)), NM(189), SITE(107634)))))}; call(G.glow2_2079, undefined, t163615, uint32_t(6)); });
}
return undefined;
}
// nanohana 90511
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value d_72177 = c[0]; 
return ({ const Value t164730[] = {d_72177, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2793, undefined, t164730, uint32_t(5)); });
}
// flats2 91876
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value l_72760 = restArgs(c, 0); 
return ({ Arr* t165716 = array(3); t165716->push(TX(2197)); t165716->push(G.flats__5990); spread(t165716, l_72760); const Value t165716r = call(G.whole_2859, undefined, t165716->a, uint32_t(t165716->n)); keep(t165716); t165716r; });
}
// bays 92579
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_72868 = c[0]; Value P14_72869 = c[1]; Value x_72870 = c[2]; Value w_72871 = c[3]; Value b_72872 = c[4]; Value h4_72873 = c[5]; Value n3_72874 = c[6]; Value red_72875 = c[7]; Value s2_72876 = c[8]; Value t165850 = c[9]; if (t165850.undef()) t165850 = Value(1.0); Value open10_72877 = t165850; 
Value f3_72878 = ({ const Value t165851[] = {K_72868}; call(G.near6_2075, undefined, t165851, uint32_t(1)); }); Value wood4_72879 = ({ const Value t165852[] = {(truthy(red_72875) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_72878, undefined, t165852, uint32_t(1)); }); double W8_72880 = (num(w_72871) / num(n3_72874));
(void)({ const Value t165853 = P14_72869; ({ const Value t165854[] = {Value((num(x_72870) - (num(w_72871) / 2.0))), b_72872, w_72871, h4_72873, ({ const Value t165855[] = {G.PLASTER3_2896}; call(f3_72878, undefined, t165855, uint32_t(1)); })}; invoke(t165853, NM(212), SITE(108779), t165854, uint32_t(5)); }); });
{ double e_72881 = 0.0;
for (; less(Value(e_72881), n3_72874, 0); (e_72881 = (e_72881 + 1.0))) {
{
double a2_72882 = ({ double t165857 = (num(x_72870) - (num(w_72871) / 2.0)); (t165857 + (e_72881 * W8_72880)); }); bool mid6_72883 = less(Value(std::fabs(({ double t165858 = e_72881; (t165858 - ((num(n3_72874) - 1.0) / 2.0)); }))), open10_72877, 2);
if (mid6_72883) {
(void)({ const Value t165859[] = {K_72868, P14_72869, Value((a2_72882 + 0.1)), b_72872, Value((W8_72880 - 0.2)), Value((num(h4_72873) * 0.72)), Value(4.0), s2_72876, wood4_72879}; call(G.shoji_2898, undefined, t165859, uint32_t(9)); });
} else {
{
(void)({ const Value t165860 = P14_72869; ({ const Value t165861[] = {Value((a2_72882 + 0.1)), b_72872, Value((W8_72880 - 0.2)), Value((num(h4_72873) * 0.34)), ({ const Value t165862[] = {(truthy(red_72875) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_72878, undefined, t165862, uint32_t(1)); })}; invoke(t165860, NM(212), SITE(108780), t165861, uint32_t(5)); }); });
if (less(get(P14_72869, NM(200), SITE(108781)), Value(3.0), 1)) {
(void)({ const Value t165863 = P14_72869; ({ const Value t165864[] = {({ const Value t165865 = global(NM(136), SITE(108782)); ({ const Value t165866[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12084, "", 2, {Value(a2_72882), Value(W8_72880), b_72872, h4_72873}, 2))}; invoke(t165865, NM(80), SITE(108783), t165866, uint32_t(2)); }); }), ({ const Value t165867[] = {(truthy(red_72875) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_72878, undefined, t165867, uint32_t(1)); }), Value(1.0)}; invoke(t165863, NM(213), SITE(108784), t165864, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t165868 = P14_72869; ({ const Value t165869[] = {({ const Value t165870 = global(NM(136), SITE(108785)); ({ const Value t165871[] = {made(SHAPE(10), {add(n3_72874, Value(1.0))}), Value(function(w12085, "", 2, {x_72870, w_72871, Value(W8_72880), b_72872, h4_72873}, 2))}; invoke(t165870, NM(80), SITE(108786), t165871, uint32_t(2)); }); }), wood4_72879, Value(Jmax(1.2, (0.34 * num(get(P14_72869, NM(200), SITE(108787))))))}; invoke(t165868, NM(213), SITE(108788), t165869, uint32_t(3)); }); });
(void)({ const Value t165872 = P14_72869; ({ const Value t165873[] = {Value(((num(x_72870) - (num(w_72871) / 2.0)) - 0.2)), add(b_72872, Value((num(h4_72873) * 0.74))), add(w_72871, Value(0.4)), Value(0.26), wood4_72879, Value(false)}; invoke(t165872, NM(212), SITE(108789), t165873, uint32_t(6)); }); });
(void)({ const Value t165874 = P14_72869; ({ const Value t165875[] = {Value(((num(x_72870) - (num(w_72871) / 2.0)) - 0.2)), Value((num(add(b_72872, h4_72873)) - 0.3)), add(w_72871, Value(0.4)), Value(0.3), wood4_72879, Value(false)}; invoke(t165874, NM(212), SITE(108790), t165875, uint32_t(6)); }); });
return undefined;
}
// function 94087
Value w12154(const Call& c) { (void)c;     Value __73429 = c[0]; Value q2_73430 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_73430) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_73430) * 2.5))), Value(0.9)})});
}
// function 94309
Value w12176(const Call& c) { (void)c;     Value __73578 = c[0]; Value e_73579 = c[1]; 
return listed({Value(((-13.0) + ((num(e_73579) * 13.0) / 6.0))), Value(f12175(Value(((-13.0) + ((num(e_73579) * 13.0) / 6.0)))))});
}
// dogwalk 94873
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value K_73908 = c[0]; Value q2_73909 = c[1]; Value T4_73910 = c[2]; 
(void)({ const Value t168689[] = {K_73908, get(q2_73909, NM(64), SITE(110245)), get(q2_73909, NM(88), SITE(110246)), get(q2_73909, NM(92), SITE(110247)), Value(46.0), Value(1.1), Value(object()), Value(function(w12232, "", 3, {K_73908, q2_73909, T4_73910}, 2))}; call(G.goes_2910, undefined, t168689, uint32_t(8)); });
return undefined;
}
// function 94891
Value w12236(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73926 = c.fn->held_()[0]; const Value q2_73927 = c.fn->held_()[1]; const Value T4_73928 = c.fn->held_()[2];  Value X_73929 = c[0]; Value d_73930 = c[1]; Value u_73931 = c[2]; 
(void)({ const Value t168736 = K_73926; ({ const Value t168737[] = {X_73929, get(q2_73927, NM(88), SITE(110284)), ({ Obj* t168738 = object(9); copyInto(t168738, ({ const Value t168739 = K_73926; ({ const Value t168740[] = {get(q2_73927, NM(92), SITE(110285))}; invoke(t168739, NM(330), SITE(110286), t168740, uint32_t(1)); }); })); t168738->put(NM(117), Value(0.84)); t168738->put(NM(95), TX(52)); t168738->put(NM(93), ({ const Value t168741[] = {u_73931}; call(G.step3_2950, undefined, t168741, uint32_t(1)); })); t168738->put(NM(96), d_73930); t168738->put(NM(114), TX(8151)); t168738->put(NM(125), Value(2.0)); t168738->put(NM(126), TX(8152)); t168738->put(NM(112), ({ Value t168742 = listed({TX(8153), TX(8154), TX(8155)}); element(t168742, double(i32(Jmod(num(get(q2_73927, NM(92), SITE(110287))), 3.0)) | i32(0.0))); })); Value{t168738}; })}; invoke(t168736, NM(107), SITE(110288), t168737, uint32_t(3)); }); });
Value P14_73932 = ({ const Value t168743[] = {K_73926, ({ const Value t168744 = K_73926; ({ const Value t168745[] = {X_73929, get(q2_73927, NM(88), SITE(110289))}; invoke(t168744, NM(268), SITE(110290), t168745, uint32_t(2)); }); }), ({ const Value t168746 = K_73926; ({ const Value t168747[] = {({ const Value t168748 = get(K_73926, NM(101), SITE(110291)); ({ const Value t168749[] = {X_73929}; invoke(t168748, NM(344), SITE(110292), t168749, uint32_t(1)); }); }), get(q2_73927, NM(88), SITE(110293))}; invoke(t168746, NM(269), SITE(110294), t168747, uint32_t(2)); }); }), get(T4_73928, NM(200), SITE(110295)), get(T4_73928, NM(205), SITE(110296)), d_73930}; call(G.pen6_2792, undefined, t168743, uint32_t(6)); }); Value f3_73933 = ({ const Value t168750[] = {K_73926}; call(G.near6_2075, undefined, t168750, uint32_t(1)); });
(void)({ const Value t168751 = P14_73932; ({ const Value t168752[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t168753[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_73933, undefined, t168753, uint32_t(1)); })}; invoke(t168751, NM(212), SITE(110297), t168752, uint32_t(5)); }); });
(void)({ const Value t168754 = P14_73932; ({ const Value t168755[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t168756[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_73933, undefined, t168756, uint32_t(1)); }), Value(1.0)}; invoke(t168754, NM(213), SITE(110298), t168755, uint32_t(3)); }); });
(void)({ const Value t168757 = P14_73932; ({ const Value t168758[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t168759[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_73933, undefined, t168759, uint32_t(1)); }), Value(false)}; invoke(t168757, NM(215), SITE(110299), t168758, uint32_t(5)); }); });
(void)({ const Value t168760 = P14_73932; ({ const Value t168761[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t168762[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_73933, undefined, t168762, uint32_t(1)); }), Value(false)}; invoke(t168760, NM(215), SITE(110300), t168761, uint32_t(5)); }); });
return undefined;
}
// fireflies 95034
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_74027 = c[0]; Value q2_74028 = c[1]; Value T4_74029 = c[2]; 
const Value t169071 = K_74027; needObject(t169071); Value c2_74030 = get(t169071, NM(110), SITE(110472)); Value L2_74031 = get(t169071, NM(154), SITE(110473)); Value time_74032 = get(t169071, NM(105), SITE(110474));
if (less(get(get(K_74027, NM(102), SITE(110475)), NM(83), SITE(110476)), Value(0.3), 1)) {
return undefined;
}
{ double j_74033 = 0.0;
for (; (j_74033 < 22.0); (j_74033 = (j_74033 + 1.0))) {
{
double p_74034 = Jpow(Jmax(0.0, std::sin(({ double t169074 = (num(time_74032) * (1.5 + (0.2 * Jmod(j_74033, 3.0)))); (t169074 + (4.0 * num(({ const Value t169073[] = {get(q2_74028, NM(92), SITE(110477)), Value(j_74033)}; call(G.hash_29, undefined, t169073, uint32_t(2)); })))); }))), 3.0);
if ((p_74034 < 0.05)) {
continue;
}
Value x_74035 = ({ Value t169079 = get(T4_74029, NM(0), SITE(110478)); add(t169079, Value(({ double t169078 = ({ double t169077 = ((num(({ const Value t169075[] = {get(q2_74028, NM(92), SITE(110479)), Value(j_74033), Value(1.0)}; call(G.hash_29, undefined, t169075, uint32_t(3)); })) - 0.5) * 26.0); (t169077 + (1.4 * std::sin(({ double t169076 = (num(time_74032) * 0.3); (t169076 + j_74033); })))); }); (t169078 * num(get(T4_74029, NM(200), SITE(110480)))); }))); }); double y_74036 = ({ Value t169084 = get(T4_74029, NM(33), SITE(110481)); (num(t169084) - ({ double t169083 = ({ double t169082 = (0.4 + (2.2 * num(({ const Value t169080[] = {get(q2_74028, NM(92), SITE(110482)), Value(j_74033), Value(2.0)}; call(G.hash_29, undefined, t169080, uint32_t(3)); })))); (t169082 + (0.4 * std::sin(({ double t169081 = (num(time_74032) * 0.5); (t169081 + (j_74033 * 2.0)); })))); }); (t169083 * num(get(T4_74029, NM(200), SITE(110483)))); })); });
(void)({ const Value t169085[] = {K_74027, x_74035, Value(y_74036), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_74034) * num(({ const Value t169086[] = {K_74027}; call(G.eve3_2801, undefined, t169086, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169085, uint32_t(6)); });
(void)({ const Value t169090 = ({ const Value t169087 = K_74027; ({ const Value t169088[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_74034 * num(({ const Value t169089[] = {K_74027}; call(G.eve3_2801, undefined, t169089, uint32_t(1)); }))))}; invoke(t169087, NM(198), SITE(110484), t169088, uint32_t(2)); }); }); set(c2_74030, NM(49), t169090, SITE(110485)); t169090; });
(void)({ const Value t169091 = c2_74030; ({ const Value t169092[] = {Value((num(x_74035) - 0.8)), Value((y_74036 - 0.8)), Value(1.6), Value(1.6)}; invoke(t169091, NM(243), SITE(110486), t169092, uint32_t(4)); }); });
}
} }
return undefined;
}
// colourOf 96997
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74866 = c[0]; 
if (!equal(Value(kindOf(f3_74866)), TX(88))) {
return ({ const Value t171167[] = {f3_74866}; call(G.parse_3035, undefined, t171167, uint32_t(1)); });
}
Value q2_74867 = ({ const Value t171168 = G.KNOWN_3033; ({ const Value t171169[] = {f3_74866}; invoke(t171168, NM(159), SITE(111656), t171169, uint32_t(1)); }); });
if (!truthy(q2_74867)) {
{
if (less(get(G.KNOWN_3033, NM(160), SITE(111657)), Value(4000.0), 1)) {
(void)({ const Value t171170 = G.KNOWN_3033; invoke(t171170, NM(161), SITE(111658), nullptr, uint32_t(0)); });
}
(void)({ const Value t171171 = G.KNOWN_3033; ({ const Value t171172[] = {f3_74866, (q2_74867 = ({ const Value t171173[] = {f3_74866}; call(G.parse_3035, undefined, t171173, uint32_t(1)); }))}; invoke(t171171, NM(162), SITE(111659), t171172, uint32_t(2)); }); });
}
}
return q2_74867;
}
// sheetOf 97350
Value w12443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_74987 = c[0]; Value h4_74988 = c[1]; 
Value m3_74989 = ({ const Value t171400 = self; Value t171399 = get(t171400, NM(2326), SITE(111850)); if (!truthy(t171399)) { t171399 = construct(global(NM(375), SITE(111852)), nullptr, uint32_t(0)); set(t171400, NM(2326), t171399, SITE(111851)); } t171399; }); Value k_74990 = add(Value((num(w_74987) * 10000.0)), h4_74988);
Value c2_74991 = ({ const Value t171401 = m3_74989; ({ const Value t171402[] = {k_74990}; invoke(t171401, NM(159), SITE(111853), t171402, uint32_t(1)); }); });
if (truthy(c2_74991)) {
{
(void)({ const Value t171403 = m3_74989; ({ const Value t171404[] = {k_74990}; invoke(t171403, NM(476), SITE(111854), t171404, uint32_t(1)); }); });
(void)({ const Value t171405 = m3_74989; ({ const Value t171406[] = {k_74990, c2_74991}; invoke(t171405, NM(162), SITE(111855), t171406, uint32_t(2)); }); });
return c2_74991;
}
}
double sum5_74992 = (num(w_74987) * num(h4_74988));
for (Walk t171407(({ const Value t171408 = m3_74989; invoke(t171408, NM(1277), SITE(111856), nullptr, uint32_t(0)); })); t171407.next();) { Value q2_74993 = t171407.now();
(void)(sum5_74992 = ({ double t171410 = sum5_74992; (t171410 + ({ Value t171409 = get(get(q2_74993, NM(1476), SITE(111857)), NM(51), SITE(111858)); (num(t171409) * num(get(get(q2_74993, NM(1476), SITE(111859)), NM(344), SITE(111860)))); })); }));
}
for (Walk t171411(m3_74989); t171411.next();) { const Value t171412 = listOf(t171411.now()); Value n3_74994 = element(t171412, 0.0); Value q2_74995 = element(t171412, 1.0);
{
if ((sum5_74992 < 8000000.0)) {
break;
}
(void)(sum5_74992 = ({ double t171414 = sum5_74992; (t171414 - ({ Value t171413 = get(get(q2_74995, NM(1476), SITE(111861)), NM(51), SITE(111862)); (num(t171413) * num(get(get(q2_74995, NM(1476), SITE(111863)), NM(344), SITE(111864)))); })); }));
(void)({ Value t171417 = get(q2_74995, NM(1476), SITE(111867)); ({ const double t171416 = ({ const double t171415 = 1.0; set(get(q2_74995, NM(1476), SITE(111865)), NM(344), Value(t171415), SITE(111866)); t171415; }); set(t171417, NM(51), Value(t171416), SITE(111868)); t171416; }); });
(void)({ const Value t171418 = m3_74989; ({ const Value t171419[] = {n3_74994}; invoke(t171418, NM(476), SITE(111869), t171419, uint32_t(1)); }); });
}
}
(void)({ const Value t171420 = m3_74989; ({ const Value t171421[] = {k_74990, (c2_74991 = ({ const Value t171422[] = {w_74987, h4_74988}; call(G.sheet_3038, undefined, t171422, uint32_t(2)); }))}; invoke(t171420, NM(162), SITE(111870), t171421, uint32_t(2)); }); });
return c2_74991;
}
// function 97506
Value w12450(const Call& c) { (void)c; Value self = c.self;    Value n3_75031 = c[0]; Value s2_75032 = c[1]; 
Value Z6_75033 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_75034 = ({ Value t171492 = add(n3_75031, TX(190)); add(t171492, Value(Jround((num(s2_75032) / 100.0)))); });
if (({ Value t171493 = get(self, NM(2915), SITE(111946)); !equal(t171493, Value(Jround((num(s2_75032) / 100.0)))); })) {
{
(void)({ const double t171494 = Jround((num(s2_75032) / 100.0)); set(self, NM(2915), Value(t171494), SITE(111947)); t171494; });
(void)({ const Value t171495 = Value(object()); set(self, NM(2916), t171495, SITE(111948)); t171495; });
(void)({ const Value t171496 = self; ({ const Value t171497[] = {get(self, NM(70), SITE(111949)), Value(600.0), Value(300.0), made(SHAPE(1842), {s2_75032, Value(3.0), Value(1.0)}), Value(function(w12451, "", 1, {Z6_75033, self}, 2))}; invoke(t171496, NM(2571), SITE(111950), t171497, uint32_t(5)); }); });
}
}
(void)({ id_75034; undefined; });
return element(get(self, NM(2916), SITE(111951)), n3_75031);
}
// end 98032
double f12483(Value X_75156, Value l_75149) { 
return ({ Value t171795 = get(l_75149, NM(321), SITE(112155)); (num(t171795) - std::fabs((num(X_75156) - num(get(l_75149, NM(64), SITE(112156)))))); });
}
// pick 98866
Value w12530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75456 = c[0]; 
return element(l_75456, double(i32(({ Value t172051 = ({ const Value t172050 = self; invoke(t172050, NM(108), SITE(112351), nullptr, uint32_t(0)); }); (num(t172051) * num(lengthOf(l_75456, SITE(112352)))); })) | i32(0.0)));
}
// function 100785
Value w12721(const Call& c) { (void)c;     Value f3_76413 = c[0]; 
return add(get(f3_76413, NM(1650), SITE(113674)), Value(0.8));
}
// E2 100890
Value f12748(Value q2_76576, Value pt_76449, Value o_76565, double R3_76566) { 
return Value(function(w12749, "", 2, {pt_76449, q2_76576, o_76565, Value(R3_76566)}, 2));
}
// ro 100944
Value f12764(Value f3_76645) { 
return add(get(f3_76645, NM(1650), SITE(113817)), Value(1.55));
}
Value w12764(const Call& c) { (void)c;  return Value(f12764(c[0])); }
// off3 101090
Value f12798(Value q2_76863, Value side7_76851, Value stopNear_76846) { 
return Value(function(w12799, "", 2, {side7_76851, stopNear_76846, q2_76863}, 2));
}
// v 101619
double f12913(Value h4_77404, Value d_77382, Value NH2_77373) { 
return (num(({ Value t175574 = get(d_77382, NM(33), SITE(114669)); add(t175574, Value(({ double t175573 = (num(element(get(d_77382, NM(212), SITE(114670)), 3.0)) - num(h4_77404)); (t175573 * num(get(d_77382, NM(529), SITE(114671)))); }))); })) / num(NH2_77373));
}
// mild 104467
Value w13070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77953 = c[0]; Value d_77954 = c[1]; Value h4_77955 = c[2]; 
Value m3_77956 = get(get(self, NM(30), SITE(115419)), NM(71), SITE(115420)); double k_77957 = (1.0 - num(({ const Value t176621[] = {Value(({ double t176623 = ((num(get(m3_77956, NM(64), SITE(115421))) - 60.0) - num(X_77953)); Jmax(Jmax(t176623, (({ double t176622 = (num(X_77953) - num(get(m3_77956, NM(64), SITE(115422)))); (t176622 - num(get(m3_77956, NM(65), SITE(115423)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t176621, uint32_t(3)); })));
if ((k_77957 <= 0.0)) {
return h4_77955;
}
Value H6_77958 = ({ const Value t176624 = get(self, NM(30), SITE(115424)); ({ const Value t176625[] = {X_77953}; invoke(t176624, NM(344), SITE(115425), t176625, uint32_t(1)); }); }); double r_77959 = ({ double t176626 = (Jmax(0.0, (num(d_77954) - 14.0)) * 0.045); (t176626 + (Jmax(0.0, (num(d_77954) - 130.0)) * 0.22)); });
return ({ const Value t176627[] = {h4_77955, ({ const Value t176628[] = {h4_77955, Value(((num(H6_77958) - r_77959) - 0.06)), add(H6_77958, Value(r_77959))}; call(G.clamp_25, undefined, t176628, uint32_t(3)); }), Value(k_77957)}; call(G.mix_26, undefined, t176627, uint32_t(3)); });
}
// f3 104547
Value f13085(Value X_78022, Value f0_78010, double out8_78014, Value H8_78015) { Globals& G = *now_; 
Value h4_78023 = ({ const Value t176761[] = {X_78022}; call(f0_78010, undefined, t176761, uint32_t(1)); });
return (((out8_78014 > 0.0) && less(h4_78023, H8_78015, 1)) ? ({ const Value t176762[] = {h4_78023, H8_78015, Value(out8_78014)}; call(G.mix_26, undefined, t176762, uint32_t(3)); }) : h4_78023);
}
// function 104636
Value w13111(const Call& c) { (void)c;     Value a2_78166 = c[0]; Value b_78167 = c[1]; 
return Value(({ Value t177262 = get(a2_78166, NM(64), SITE(115981)); (num(t177262) - num(get(b_78167, NM(64), SITE(115982)))); }));
}
// function 104771
Value w13131(const Call& c) { Globals& G = *now_; (void)c;   const Value t_78263 = c.fn->held_()[0];  Value v_78266 = c[0]; 
return Value((num(v_78266) * (1.32 - (0.32 * num(({ const Value t177355[] = {t_78263, Value(0.8), Value(4.5)}; call(G.ease_28, undefined, t177355, uint32_t(3)); }))))));
}
// structures 104930
Value w13181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78421 = c[0]; Value P14_78422 = c[1]; Value at14_78423 = c[2]; Value out8_78424 = c[3]; const Value t177532 = c[4]; needObject(t177532); Value tun_78425 = get(t177532, NM(1733), SITE(116270)); Value bri_78426 = get(t177532, NM(2684), SITE(116271)); Value town2_78427 = get(t177532, NM(79), SITE(116272)); Value stops2_78428 = get(t177532, NM(2955), SITE(116273)); Value step4_78429 = get(t177532, NM(376), SITE(116274)); Value N8_78430 = get(t177532, NM(155), SITE(116275)); Value M7_78431 = get(t177532, NM(1283), SITE(116276)); 
Value w_78432 = get(self, NM(30), SITE(116277)); Value R02_78433 = Value(function(w13182, "R02", 3, {at14_78423}, 2));
if (truthy(get(w_78432, NM(71), SITE(116278)))) {
{
(void)f3961(self, L2_78421, out8_78424);
return undefined;
}
}
{ double i_78440 = 0.0;
for (; less(Value(i_78440), N8_78430, 0); (i_78440 = (i_78440 + 1.0))) {
{
Value a2_78441 = element(P14_78422, i_78440); Value b_78442 = element(P14_78422, (i_78440 + 1.0));
if ((less(get(get(a2_78441, NM(529), SITE(116279)), NM(485), SITE(116280)), Value(0.6), 1) && !truthy(get(a2_78441, NM(1733), SITE(116281))))) {
for (Walk t177534(listed({Value((-0.35)), Value(0.35)})); t177534.next();) { Value e_78450 = t177534.now();
{

(void)({ Value t177535 = f13184(a2_78441, e_78450); Value t177536 = f13184(b_78442, e_78450); f13183(t177535, t177536, 0.42, 0.74, G.STEEL8_3364, MISSING, L2_78421, R02_78433, a2_78441, b_78442); });
(void)({ Value t177537 = f13184(a2_78441, e_78450); Value t177538 = f13184(b_78442, e_78450); f13183(t177537, t177538, 0.74, 0.78, G.WHITE27_3366, MISSING, L2_78421, R02_78433, a2_78441, b_78442); });
if (less(e_78450, Value(0.0), 1)) {
(void)({ const Value t177539 = self; ({ const Value t177540[] = {L2_78421, a2_78441, at14_78423, f13184(a2_78441, e_78450), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3365}; invoke(t177539, NM(861), SITE(116282), t177540, uint32_t(8)); }); });
}
}
}
}
if (truthy(({ const Value t177542 = ({ const Value t177541 = get(a2_78441, NM(1733), SITE(116283)); truthy(t177541) ? t177541 : get(b_78442, NM(1733), SITE(116284)); }); !truthy(t177542) ? t177542 : Value(!truthy(M7_78431)); }))) {
{
Value t__78453 = ({ const Value t177543 = get(a2_78441, NM(1733), SITE(116285)); truthy(t177543) ? t177543 : get(b_78442, NM(1733), SITE(116286)); }); Value end__78454 = Value(function(w13185, "end_", 1, {out8_78424, t__78453, self}, 2)); Value a__78455 = (truthy(get(a2_78441, NM(1733), SITE(116288))) ? a2_78441 : ({ const Value t177544[] = {get(t__78453, NM(64), SITE(116287))}; call(end__78454, undefined, t177544, uint32_t(1)); })); Value b__78456 = (truthy(get(b_78442, NM(1733), SITE(116290))) ? b_78442 : ({ const Value t177545[] = {get(t__78453, NM(65), SITE(116289))}; call(end__78454, undefined, t177545, uint32_t(1)); }));
(void)({ const Value t177546 = self; ({ const Value t177547[] = {L2_78421, a__78455, b__78456, at14_78423, out8_78424, R02_78433, G.mid4_3376, step4_78429}; invoke(t177546, NM(223), SITE(116291), t177547, uint32_t(8)); }); });
}
}
}
} }
(void)f3653(self, L2_78421, P14_78422, at14_78423, out8_78424, step4_78429);
if (!truthy(M7_78431)) {
(void)f3633(self, L2_78421, out8_78424);
}
if (truthy(M7_78431)) {
{
for (Walk t177548(tun_78425); t177548.next();) { Value t_78458 = t177548.now();
for (Walk t177549(listed({listed({get(t_78458, NM(64), SITE(116292)), Value(1.0)}), listed({get(t_78458, NM(65), SITE(116293)), Value((-1.0))})})); t177549.next();) { const Value t177550 = listOf(t177549.now()); Value s2_78459 = element(t177550, 0.0); Value dir_78460 = element(t177550, 1.0);
if ((less(s2_78459, get(out8_78424, NM(64), SITE(116294)), 3) && less(s2_78459, ({ Value t177551 = get(out8_78424, NM(64), SITE(116295)); add(t177551, get(out8_78424, NM(11), SITE(116296))); }), 0))) {
{
Value c2_78461 = ({ const Value t177552 = get(self, NM(104), SITE(116297)); ({ const Value t177553[] = {s2_78459, Value(object())}; invoke(t177552, NM(6), SITE(116298), t177553, uint32_t(2)); }); }); Value q2_78462 = ({ const Value t177554 = w_78432; ({ const Value t177555[] = {s2_78459}; invoke(t177554, NM(98), SITE(116299), t177555, uint32_t(1)); }); }); Value p_78463 = made(SHAPE(1889), {s2_78459, Value(({ Value t177556 = get(c2_78461, NM(0), SITE(116300)); (num(t177556) - num(get(out8_78424, NM(0), SITE(116301)))); })), Value(({ Value t177557 = get(c2_78461, NM(33), SITE(116302)); (num(t177557) - num(get(out8_78424, NM(33), SITE(116303)))); })), Value(({ Value t177558 = get(c2_78461, NM(88), SITE(116304)); (num(t177558) - num(get(out8_78424, NM(88), SITE(116305)))); })), Value(std::cos(num(get(c2_78461, NM(75), SITE(116306))))), Value(std::sin(num(get(c2_78461, NM(75), SITE(116307))))), get(c2_78461, NM(33), SITE(116308))}); double eL_78464 = (num(({ const Value t177559[] = {q2_78462}; call(G.farOf_43, undefined, t177559, uint32_t(1)); })) - 30.0); double eR_78465 = (30.0 - num(({ const Value t177560[] = {q2_78462}; call(G.nearOf_42, undefined, t177560, uint32_t(1)); }))); Value col_78466 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_78467 = 10.6;
double l_78469 = (-8.3); double r_78470 = (eR_78465 + 1.4);
(void)({ eL_78464; undefined; });
(void)({ dir_78460; undefined; });
(void)f13186((l_78469 - 0.7), Value(l_78469), (-1.0), top2_78467, undefined, col_78466, L2_78421, R02_78433, p_78463);
(void)f13186(r_78470, Value((r_78470 + 0.7)), (-1.0), top2_78467, undefined, col_78466, L2_78421, R02_78433, p_78463);
for (Walk t177561(listed({listed({Value((l_78469 - 0.7)), Value((-1.0))}), listed({Value((r_78470 + 0.7)), Value(1.0)})})); t177561.next();) { const Value t177562 = listOf(t177561.now()); Value o_78477 = element(t177562, 0.0); Value d_78478 = element(t177562, 1.0);
{
Value b_78479 = ({ const Value t177563 = self; ({ const Value t177564[] = {p_78463, Value((num(dir_78460) * 5.0))}; invoke(t177563, NM(513), SITE(116309), t177564, uint32_t(2)); }); }); Value e_78480 = add(o_78477, Value((num(d_78478) * 4.6))); double y12_78481 = (top2_78467 - 0.5); double y2_78482 = (top2_78467 - 2.6); Value f3_78483 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_78484 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t177569 = ({ const Value t177565[] = {p_78463, o_78477, Value((-1.0))}; call(R02_78433, undefined, t177565, uint32_t(3)); }); Value t177570 = ({ const Value t177566[] = {p_78463, e_78480, Value((-1.0))}; call(R02_78433, undefined, t177566, uint32_t(3)); }); Value t177571 = ({ const Value t177567[] = {p_78463, e_78480, Value(y2_78482)}; call(R02_78433, undefined, t177567, uint32_t(3)); }); f13187(t177569, t177570, t177571, ({ const Value t177568[] = {p_78463, o_78477, Value(y12_78481)}; call(R02_78433, undefined, t177568, uint32_t(3)); }), f3_78483, d_78478, L2_78421); });
(void)({ Value t177576 = ({ const Value t177572[] = {p_78463, o_78477, Value(y12_78481)}; call(R02_78433, undefined, t177572, uint32_t(3)); }); Value t177577 = ({ const Value t177573[] = {p_78463, e_78480, Value(y2_78482)}; call(R02_78433, undefined, t177573, uint32_t(3)); }); Value t177578 = ({ const Value t177574[] = {b_78479, e_78480, Value(y2_78482)}; call(R02_78433, undefined, t177574, uint32_t(3)); }); f13187(t177576, t177577, t177578, ({ const Value t177575[] = {b_78479, o_78477, Value(y12_78481)}; call(R02_78433, undefined, t177575, uint32_t(3)); }), k_78484, d_78478, L2_78421); });
(void)({ Value t177583 = ({ const Value t177579[] = {p_78463, e_78480, Value((-1.0))}; call(R02_78433, undefined, t177579, uint32_t(3)); }); Value t177584 = ({ const Value t177580[] = {b_78479, e_78480, Value((-1.0))}; call(R02_78433, undefined, t177580, uint32_t(3)); }); Value t177585 = ({ const Value t177581[] = {b_78479, e_78480, Value(y2_78482)}; call(R02_78433, undefined, t177581, uint32_t(3)); }); f13187(t177583, t177584, t177585, ({ const Value t177582[] = {p_78463, e_78480, Value(y2_78482)}; call(R02_78433, undefined, t177582, uint32_t(3)); }), f3_78483, d_78478, L2_78421); });
for (Walk t177586(listed({Value(0.36), Value(0.7)})); t177586.next();) { Value u_78491 = t177586.now();
{
Value x_78492 = ({ const Value t177587[] = {o_78477, e_78480, u_78491}; call(G.mix_26, undefined, t177587, uint32_t(3)); }); Value h4_78493 = ({ const Value t177588[] = {Value(y12_78481), Value(y2_78482), u_78491}; call(G.mix_26, undefined, t177588, uint32_t(3)); });
(void)({ Value t177593 = ({ const Value t177589[] = {p_78463, Value((num(x_78492) - 0.05)), Value((-1.0))}; call(R02_78433, undefined, t177589, uint32_t(3)); }); Value t177594 = ({ const Value t177590[] = {p_78463, add(x_78492, Value(0.05)), Value((-1.0))}; call(R02_78433, undefined, t177590, uint32_t(3)); }); Value t177595 = ({ const Value t177591[] = {p_78463, add(x_78492, Value(0.05)), Value((num(h4_78493) - 0.3))}; call(R02_78433, undefined, t177591, uint32_t(3)); }); Value t177596 = ({ const Value t177592[] = {p_78463, Value((num(x_78492) - 0.05)), Value((num(h4_78493) - 0.3))}; call(R02_78433, undefined, t177592, uint32_t(3)); }); f13187(t177593, t177594, t177595, t177596, listed({Value(104.0), Value(101.0), Value(95.0)}), d_78478, L2_78421); });
}
}
}
}
Value m3_78471 = ({ const Value t177597 = G.Moon_3208; ({ const Value t177598[] = {made(SHAPE(1890), {Value(eR_78465)})}; invoke(t177597, NM(2956), SITE(116310), t177598, uint32_t(1)); }); });
(void)f13186(l_78469, Value(r_78470), 6.1, top2_78467, undefined, col_78466, L2_78421, R02_78433, p_78463);
(void)({ const Value t177599 = L2_78421; ({ const Value t177600[] = {({ Arr* t177601 = array(2); t177601->push(p_78463); spread(t177601, element(m3_78471, 1.0)); const Value t177601r = call(R02_78433, undefined, t177601->a, uint32_t(t177601->n)); keep(t177601); t177601r; }), ({ Arr* t177602 = array(2); t177602->push(p_78463); spread(t177602, element(m3_78471, 2.0)); const Value t177602r = call(R02_78433, undefined, t177602->a, uint32_t(t177602->n)); keep(t177602); t177602r; }), ({ Arr* t177603 = array(2); t177603->push(p_78463); spread(t177603, element(m3_78471, 2.0)); const Value t177603r = call(R02_78433, undefined, t177603->a, uint32_t(t177603->n)); keep(t177603); t177603r; }), ({ const Value t177604[] = {p_78463, Value(l_78469), Value(6.1)}; call(R02_78433, undefined, t177604, uint32_t(3)); }), col_78466}; invoke(t177599, NM(1605), SITE(116311), t177600, uint32_t(5)); }); });
(void)({ const Value t177605 = L2_78421; ({ const Value t177606[] = {({ Arr* t177607 = array(2); t177607->push(p_78463); spread(t177607, element(m3_78471, 3.0)); const Value t177607r = call(R02_78433, undefined, t177607->a, uint32_t(t177607->n)); keep(t177607); t177607r; }), ({ Arr* t177608 = array(2); t177608->push(p_78463); spread(t177608, element(m3_78471, 4.0)); const Value t177608r = call(R02_78433, undefined, t177608->a, uint32_t(t177608->n)); keep(t177608); t177608r; }), ({ const Value t177609[] = {p_78463, Value(r_78470), Value(6.1)}; call(R02_78433, undefined, t177609, uint32_t(3)); }), ({ const Value t177610[] = {p_78463, Value(r_78470), Value(6.1)}; call(R02_78433, undefined, t177610, uint32_t(3)); }), col_78466}; invoke(t177605, NM(1605), SITE(116312), t177606, uint32_t(5)); }); });
(void)f13186((l_78469 - 1.0), Value((r_78470 + 1.0)), top2_78467, (top2_78467 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_78466, L2_78421, R02_78433, p_78463);
(void)({ const Value t177611 = L2_78421; ({ const Value t177612[] = {({ const Value t177613[] = {p_78463, Value((l_78469 - 1.0)), Value((top2_78467 + 0.8))}; call(R02_78433, undefined, t177613, uint32_t(3)); }), ({ const Value t177614[] = {p_78463, Value((r_78470 + 1.0)), Value((top2_78467 + 0.8))}; call(R02_78433, undefined, t177614, uint32_t(3)); }), ({ const Value t177615[] = {({ const Value t177616 = self; ({ const Value t177617[] = {p_78463, Value((num(dir_78460) * 3.0))}; invoke(t177616, NM(513), SITE(116313), t177617, uint32_t(2)); }); }), Value((r_78470 + 1.0)), Value((top2_78467 + 0.8))}; call(R02_78433, undefined, t177615, uint32_t(3)); }), ({ const Value t177618[] = {({ const Value t177619 = self; ({ const Value t177620[] = {p_78463, Value((num(dir_78460) * 3.0))}; invoke(t177619, NM(513), SITE(116314), t177620, uint32_t(2)); }); }), Value((l_78469 - 1.0)), Value((top2_78467 + 0.8))}; call(R02_78433, undefined, t177618, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t177611, NM(1605), SITE(116315), t177612, uint32_t(5)); }); });
for (Walk t177621(listed({Value((l_78469 + 0.7)), Value(((l_78469 + r_78470) / 2.0)), Value((r_78470 - 0.7))})); t177621.next();) { Value o_78494 = t177621.now();
(void)({ double t177622 = (num(o_78494) - 0.12); Value t177623 = add(o_78494, Value(0.12)); f13186(t177622, t177623, 7.0, top2_78467, listed({Value(118.0), Value(114.0), Value(106.0)}), col_78466, L2_78421, R02_78433, p_78463); });
}
}
}
}
}
}
}
for (Walk t177624(town2_78427); t177624.next();) { Value t_78495 = t177624.now();
{ Box* X_78496 = box(Value((std::ceil((({ Value t177627 = ({ const Value t177626[] = {t_78495, town2_78427, Value(20.0)}; call(G.begins_214, undefined, t177626, uint32_t(3)); }); Jmax(num(t177627), num(get(out8_78424, NM(64), SITE(116316)))); }) / 35.0)) * 35.0)));
for (bool t177625 = false;; t177625 = true) { if (t177625) { X_78496 = box(X_78496->v); (void)(X_78496->v = add(X_78496->v, Value(35.0)));
 } if (!({ Value t177630 = X_78496->v; less(t177630, Value(({ double t177629 = (num(get(t_78495, NM(65), SITE(116317))) - 20.0); Jmin(t177629, num(({ Value t177628 = get(out8_78424, NM(64), SITE(116318)); add(t177628, get(out8_78424, NM(11), SITE(116319))); }))); })), 0); })) break;
{
if (truthy(({ const Value t177635 = ({ const Value t177631 = tun_78425; ({ const Value t177632[] = {Value(function(w13188, "", 1, {Value(reinterpret_cast<uint64_t>(X_78496), 0)}, 2))}; invoke(t177631, NM(8), SITE(116320), t177632, uint32_t(1)); }); }); truthy(t177635) ? t177635 : ({ const Value t177633 = bri_78426; ({ const Value t177634[] = {Value(function(w13189, "", 1, {Value(reinterpret_cast<uint64_t>(X_78496), 0)}, 2))}; invoke(t177633, NM(8), SITE(116321), t177634, uint32_t(1)); }); }); }))) {
continue;
}
Value p_78497 = ({ const Value t177636 = self; ({ const Value t177637[] = {X_78496->v, out8_78424}; invoke(t177636, NM(156), SITE(116322), t177637, uint32_t(2)); }); });
for (Walk t177638(listed({Value((-1.0)), Value(1.0)})); t177638.next();) { Value side7_78500 = t177638.now();
{
double o_78501 = (num(side7_78500) * num(add(({ Value t177639 = (less(side7_78500, Value(0.0), 0) ? get(p_78497, NM(1646), SITE(116323)) : get(p_78497, NM(1647), SITE(116324))); add(t177639, Value(G.KERB_841)); }), Value(0.08))));
if ((less(side7_78500, Value(0.0), 1) && less(get(p_78497, NM(1647), SITE(116325)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t177640 = self; ({ const Value t177641[] = {L2_78421, p_78497, at14_78423, Value(o_78501), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3365}; invoke(t177640, NM(861), SITE(116326), t177641, uint32_t(8)); }); });
{
Value e_78502 = ({ const Value t177642[] = {Value((({ Value t177647 = ({ const Value t177643 = w_78432; ({ const Value t177644[] = {add(X_78496->v, Value(6.0))}; invoke(t177643, NM(344), SITE(116327), t177644, uint32_t(1)); }); }); (num(t177647) - num(({ const Value t177645 = w_78432; ({ const Value t177646[] = {Value((num(X_78496->v) - 6.0))}; invoke(t177645, NM(344), SITE(116328), t177646, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t177642, uint32_t(3)); }); Value V3_78503 = ({ const Value t177649 = out8_78424; Value t177648 = get(t177649, NM(2983), SITE(116329)); if (!truthy(t177648)) { t177648 = Value(array()); set(t177649, NM(2983), t177648, SITE(116330)); } t177648; }); Value f3_78504 = ({ const Value t177650[] = {p_78497, Value(o_78501), get(p_78497, NM(186), SITE(116331))}; call(at14_78423, undefined, t177650, uint32_t(3)); });
for (Walk t177651(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t177651.next();) { const Value t177652 = listOf(t177651.now()); Value m3_78505 = element(t177652, 0.0); Value t2_78506 = element(t177652, 1.0);
(void)({ const Value t177653 = V3_78503; ({ Arr* t177654 = array(7); spread(t177654, f3_78504); t177654->push(Value((-1.0))); t177654->push(Value((-1.0))); t177654->push(Value((num(m3_78505) * 0.09))); t177654->push(Value((num(t2_78506) * 8.0))); t177654->push(Value((num(get(p_78497, NM(97), SITE(116332))) * num(e_78502)))); t177654->push(Value(((-num(get(p_78497, NM(110), SITE(116333)))) * num(e_78502)))); const Value t177654r = invoke(t177653, NM(5), SITE(116334), t177654->a, uint32_t(t177654->n)); keep(t177654); t177654r; }); });
}
}
(void)({ const Value t177655 = self; ({ const Value t177656[] = {L2_78421, p_78497, at14_78423, Value((o_78501 - (num(side7_78500) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3365, Value(7.95)}; invoke(t177655, NM(861), SITE(116335), t177656, uint32_t(9)); }); });
(void)({ const Value t177657 = self; ({ const Value t177658[] = {L2_78421, p_78497, at14_78423, Value((o_78501 - (num(side7_78500) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t177657, NM(861), SITE(116336), t177658, uint32_t(9)); }); });
(void)({ const Value t177659 = get(out8_78424, NM(226), SITE(116337)); ({ const Value t177660[] = {made(SHAPE(583), {({ const Value t177661[] = {p_78497, Value((o_78501 - (num(side7_78500) * 1.7))), add(get(p_78497, NM(186), SITE(116338)), Value(7.8))}; call(at14_78423, undefined, t177661, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t177662 = (Jround((num(X_78496->v) / 35.0)) * 2.0); (t177662 + (less(side7_78500, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t177663[] = {p_78497, Value((o_78501 - (num(side7_78500) * 1.7))), add(get(p_78497, NM(186), SITE(116339)), Value(0.05))}; call(at14_78423, undefined, t177663, uint32_t(3)); })})}; invoke(t177659, NM(5), SITE(116340), t177660, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t177664 = self; ({ const Value t177665[] = {L2_78421, at14_78423, out8_78424}; invoke(t177664, NM(1446), SITE(116341), t177665, uint32_t(3)); }); });
Value kind3_78434 = ({ Value t177668 = get(get(get(self, NM(30), SITE(116342)), NM(63), SITE(116343)), NM(371), SITE(116344)); element(t177668, element(({ const Value t177666 = w_78432; ({ const Value t177667[] = {add(get(out8_78424, NM(64), SITE(116345)), Value(50.0))}; invoke(t177666, NM(379), SITE(116346), t177667, uint32_t(1)); }); }), 0.0)); });
Value what_78435 = ({ const Value t177670 = ({ const Value t177669 = get(kind3_78434, NM(860), SITE(116347)); !t177669.none() ? t177669 : get(get(w_78432, NM(63), SITE(116348)), NM(860), SITE(116349)); }); !t177670.none() ? t177670 : TX(1812); }); double every_78436 = (equal(what_78435, TX(1812)) ? 50.0 : (equal(what_78435, TX(1738)) ? 100.0 : (equal(what_78435, TX(80)) ? 10.0 : 0.0)));
if (truthy(({ const double t177671 = every_78436; !truthy(t177671) ? Value(t177671) : Value(!truthy(get(kind3_78434, NM(79), SITE(116350)))); }))) {
{ Box* X_78507 = box(Value((std::ceil((num(get(out8_78424, NM(64), SITE(116351))) / every_78436)) * every_78436)));
for (bool t177672 = false;; t177672 = true) { if (t177672) { X_78507 = box(X_78507->v); (void)(X_78507->v = add(X_78507->v, Value(every_78436)));
 } if (!({ Value t177674 = X_78507->v; less(t177674, ({ Value t177673 = get(out8_78424, NM(64), SITE(116352)); add(t177673, get(out8_78424, NM(11), SITE(116353))); }), 0); })) break;
{
if (truthy(({ const Value t177696 = ({ const Value t177693 = ({ const Value t177691 = ({ const Value t177688 = ({ const Value t177682 = ({ const Value t177675 = town2_78427; ({ const Value t177676[] = {Value(function(w13190, "", 1, {Value(reinterpret_cast<uint64_t>(X_78507), 0)}, 2))}; invoke(t177675, NM(8), SITE(116354), t177676, uint32_t(1)); }); }); truthy(t177682) ? t177682 : ({ Value t177678; t177678 = ({ const Value t177680 = ({ const Value t177679 = M7_78431; if (t177679.none()) goto L177677; get(t177679, NM(2864), SITE(116355)); }); ({ const Value t177681[] = {Value(function(w13191, "", 1, {Value(reinterpret_cast<uint64_t>(X_78507), 0)}, 2))}; invoke(t177680, NM(8), SITE(116356), t177681, uint32_t(1)); }); }); L177677: t177678; }); }); truthy(t177688) ? t177688 : ({ Value t177684; t177684 = ({ const Value t177686 = ({ const Value t177685 = M7_78431; if (t177685.none()) goto L177683; get(t177685, NM(2946), SITE(116357)); }); ({ const Value t177687[] = {Value(function(w13192, "", 1, {Value(reinterpret_cast<uint64_t>(X_78507), 0)}, 2))}; invoke(t177686, NM(8), SITE(116358), t177687, uint32_t(1)); }); }); L177683: t177684; }); }); truthy(t177691) ? t177691 : ({ const Value t177689 = tun_78425; ({ const Value t177690[] = {Value(function(w13193, "", 1, {Value(reinterpret_cast<uint64_t>(X_78507), 0)}, 2))}; invoke(t177689, NM(8), SITE(116359), t177690, uint32_t(1)); }); }); }); truthy(t177693) ? t177693 : ({ const Value t177692[] = {w_78432, X_78507->v}; call(G.roofed_3067, undefined, t177692, uint32_t(2)); }); }); truthy(t177696) ? t177696 : ({ const Value t177694 = bri_78426; ({ const Value t177695[] = {Value(function(w13194, "", 1, {Value(reinterpret_cast<uint64_t>(X_78507), 0)}, 2))}; invoke(t177694, NM(8), SITE(116360), t177695, uint32_t(1)); }); }); }))) {
continue;
}
Value p_78508 = ({ const Value t177697 = self; ({ const Value t177698[] = {X_78507->v, out8_78424}; invoke(t177697, NM(156), SITE(116361), t177698, uint32_t(2)); }); });
for (Walk t177699(listed({Value((-1.0)), Value(1.0)})); t177699.next();) { Value side7_78514 = t177699.now();
{
if (((less(side7_78514, Value(0.0), 1) && less(get(p_78508, NM(1647), SITE(116362)), Value(8.0), 1)) || ((equal(what_78435, TX(80)) && !truthy(get(kind3_78434, NM(396), SITE(116363)))) && less(({ const Value t177700[] = {get(w_78432, NM(86), SITE(116364)), Value(623.0), Value((num(X_78507->v) / 260.0))}; call(G.noise_30, undefined, t177700, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t177701 = get(self, NM(91), SITE(116365)); ({ const Value t177702[] = {X_78507->v, side7_78514}; invoke(t177701, NM(1368), SITE(116366), t177702, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_78515 = ({ const Value t177703 = w_78432; ({ const Value t177704[] = {X_78507->v}; invoke(t177703, NM(98), SITE(116367), t177704, uint32_t(1)); }); }); Value on13_78516 = ({ const Value t177705 = get(self, NM(91), SITE(116368)); ({ const Value t177706[] = {X_78507->v, side7_78514}; invoke(t177705, NM(485), SITE(116369), t177706, uint32_t(2)); }); }); double o_78517 = (num(side7_78514) * num(({ Value t177709 = (less(side7_78514, Value(0.0), 0) ? get(p_78508, NM(1646), SITE(116370)) : get(p_78508, NM(1647), SITE(116371))); add(t177709, (truthy(on13_78516) ? Value((num(({ const Value t177707[] = {Q_78515, side7_78514}; call(G.railOff_843, undefined, t177707, uint32_t(2)); })) - 0.12)) : ({ const Value t177708[] = {Q_78515, side7_78514}; call(G.postOff_844, undefined, t177708, uint32_t(2)); }))); })));
if (equal(what_78435, TX(1738))) {
{
(void)({ const Value t177710 = self; ({ const Value t177711[] = {L2_78421, p_78508, at14_78423, Value(o_78517), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3364}; invoke(t177710, NM(861), SITE(116372), t177711, uint32_t(8)); }); });
(void)({ const Value t177712 = self; ({ const Value t177713[] = {L2_78421, ({ const Value t177714 = self; ({ const Value t177715[] = {p_78508, Value(0.03)}; invoke(t177714, NM(513), SITE(116373), t177715, uint32_t(2)); }); }), at14_78423, Value(o_78517), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3366, Value(1.05)}; invoke(t177712, NM(861), SITE(116374), t177713, uint32_t(9)); }); });
(void)({ const Value t177716 = get(out8_78424, NM(860), SITE(116375)); ({ const Value t177717[] = {made(SHAPE(1891), {({ const Value t177718[] = {p_78508, Value(o_78517), add(get(p_78508, NM(186), SITE(116376)), Value(1.12))}; call(at14_78423, undefined, t177718, uint32_t(3)); }), side7_78514})}; invoke(t177716, NM(5), SITE(116377), t177717, uint32_t(1)); }); });
continue;
}
}
if (equal(what_78435, TX(80))) {
{
(void)({ const Value t177719 = self; ({ const Value t177720[] = {L2_78421, p_78508, at14_78423, Value(o_78517), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3366}; invoke(t177719, NM(861), SITE(116378), t177720, uint32_t(8)); }); });
(void)({ const Value t177721 = self; ({ const Value t177722[] = {L2_78421, p_78508, at14_78423, Value(o_78517), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t177721, NM(861), SITE(116379), t177722, uint32_t(9)); }); });
(void)({ const Value t177723 = get(out8_78424, NM(860), SITE(116380)); ({ const Value t177724[] = {made(SHAPE(1891), {({ const Value t177725[] = {p_78508, Value(o_78517), add(get(p_78508, NM(186), SITE(116381)), Value(0.62))}; call(at14_78423, undefined, t177725, uint32_t(3)); }), side7_78514})}; invoke(t177723, NM(5), SITE(116382), t177724, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t177726 = self; ({ const Value t177727[] = {L2_78421, p_78508, at14_78423, Value(o_78517), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3366}; invoke(t177726, NM(861), SITE(116383), t177727, uint32_t(8)); }); });
(void)({ const Value t177728 = self; ({ const Value t177729[] = {L2_78421, ({ const Value t177730 = self; ({ const Value t177731[] = {p_78508, Value(0.03)}; invoke(t177730, NM(513), SITE(116384), t177731, uint32_t(2)); }); }), at14_78423, Value(o_78517), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t177728, NM(861), SITE(116385), t177729, uint32_t(9)); }); });
(void)({ const Value t177732 = get(out8_78424, NM(860), SITE(116386)); ({ const Value t177733[] = {made(SHAPE(1891), {({ const Value t177734[] = {p_78508, Value(o_78517), add(get(p_78508, NM(186), SITE(116387)), Value(0.79))}; call(at14_78423, undefined, t177734, uint32_t(3)); }), side7_78514})}; invoke(t177732, NM(5), SITE(116388), t177733, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t177735(stops2_78428); t177735.next();) { Value i_78518 = t177735.now();
{
if (({ double t177739 = std::fabs(({ double t177737 = ({ Value t177736 = get(i_78518, NM(64), SITE(116389)); (num(t177736) - num(get(out8_78424, NM(64), SITE(116390)))); }); (t177737 - (num(get(out8_78424, NM(11), SITE(116391))) / 2.0)); })); less(Value(t177739), ({ Value t177738 = add(get(G.STOP_553, NM(80), SITE(116392)), Value(40.0)); add(t177738, Value((num(get(out8_78424, NM(11), SITE(116393))) / 2.0))); }), 0); })) {
(void)f3746(self, L2_78421, i_78518, at14_78423, out8_78424);
}
if ((({ Value t177740 = get(i_78518, NM(64), SITE(116394)); less(t177740, get(out8_78424, NM(64), SITE(116395)), 3); }) && ({ Value t177742 = get(i_78518, NM(64), SITE(116396)); less(t177742, ({ Value t177741 = get(out8_78424, NM(64), SITE(116397)); add(t177741, get(out8_78424, NM(11), SITE(116398))); }), 0); }))) {
(void)f3752(self, L2_78421, i_78518, at14_78423, out8_78424);
}
}
}
for (Walk t177743(({ const Value t177744 = w_78432; ({ const Value t177745[] = {get(out8_78424, NM(64), SITE(116399)), ({ Value t177746 = get(out8_78424, NM(64), SITE(116400)); add(t177746, get(out8_78424, NM(11), SITE(116401))); }), TX(189)}; invoke(t177744, NM(73), SITE(116402), t177745, uint32_t(3)); }); })); t177743.next();) { Value i_78519 = t177743.now();
(void)({ const Value t177747 = self; ({ const Value t177748[] = {L2_78421, i_78519, at14_78423, out8_78424}; invoke(t177747, NM(1192), SITE(116403), t177748, uint32_t(4)); }); });
}
return undefined;
}
// lift6 105076
double f13213(Value X_78587, Value g_78570, Value to_78573) { 
double u_78588 = 0.0;
if (!truthy(get(g_78570, NM(9), SITE(116584)))) {
for (Walk t177958(to_78573); t177958.next();) { Value i_78589 = t177958.now();
(void)(u_78588 = ({ double t177959 = u_78588; Jmax(t177959, (1.0 - ((less(X_78587, add(get(i_78589, NM(64), SITE(116588)), Value(0.1)), 2) ? (num(get(i_78589, NM(64), SITE(116585))) - num(X_78587)) : (less(X_78587, Value((num(get(i_78589, NM(65), SITE(116587))) - 0.1)), 3) ? (num(X_78587) - num(get(i_78589, NM(65), SITE(116586)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_78588);
}
// at14 105510
Value w13276(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_79019 = num(c.fn->held_()[0]); const Value i_79016 = c.fn->held_()[1]; const Value c2_79018 = c.fn->held_()[2]; const Value out8_79017 = c.fn->held_()[3]; const bool wet6_79021 = truthy(c.fn->held_()[4]);  Value e_79026 = c[0]; 
double u_79027 = (num(e_79026) / n3_79019); double X_79028 = ({ Value t178773 = get(i_79016, NM(90), SITE(117579)); (num(t178773) - ({ Value t178772 = get(i_79016, NM(91), SITE(117580)); (num(t178772) * num(({ const Value t178771[] = {get(c2_79018, NM(304), SITE(117581)), get(c2_79018, NM(610), SITE(117582)), Value(u_79027)}; call(G.mix_26, undefined, t178771, uint32_t(3)); }))); })); }); Value p_79029 = ({ const Value t178774 = self; ({ const Value t178775[] = {Value(X_79028), out8_79017}; invoke(t178774, NM(156), SITE(117583), t178775, uint32_t(2)); }); }); Value edge5_79030 = (less(get(i_79016, NM(91), SITE(117586)), Value(0.0), 0) ? get(p_79029, NM(1646), SITE(117584)) : get(p_79029, NM(1647), SITE(117585))); double lat2_79031 = ({ Value t178777 = get(i_79016, NM(91), SITE(117587)); (num(t178777) * ({ double t178776 = std::fabs(num(get(i_79016, NM(373), SITE(117588)))); Jmax(t178776, num(add(edge5_79030, Value(12.0)))); })); }); Value o_79032 = ({ const Value t178778[] = {p_79029, Value(lat2_79031)}; call(G.bow2_3027, undefined, t178778, uint32_t(2)); }); Value h4_79033 = (wet6_79021 ? Value(1000000000.0) : ({ const Value t178779 = self; ({ const Value t178780[] = {({ Obj* t178781 = object(2); copyInto(t178781, p_79029); t178781->put(NM(64), Value(X_79028)); Value{t178781}; }), get(i_79016, NM(91), SITE(117589)), Value(std::fabs(lat2_79031)), ({ const Value t178782 = self; ({ const Value t178783[] = {p_79029, Value(lat2_79031)}; invoke(t178782, NM(2920), SITE(117590), t178783, uint32_t(2)); }); })}; invoke(t178779, NM(737), SITE(117591), t178780, uint32_t(4)); }); }));
return made(SHAPE(1912), {({ Value t178784 = get(p_79029, NM(0), SITE(117592)); add(t178784, Value((num(get(p_79029, NM(110), SITE(117593))) * num(o_79032)))); }), ({ Value t178785 = get(p_79029, NM(88), SITE(117594)); add(t178785, Value((num(get(p_79029, NM(97), SITE(117595))) * num(o_79032)))); }), Value(u_79027), Value(Jmax((-40.0), Jmin(0.0, ({ double t178787 = ({ double t178786 = (num(h4_79033) - 0.6); (t178786 - num(get(i_79016, NM(173), SITE(117596)))); }); (t178787 - num(get(c2_79018, NM(611), SITE(117597)))); }))))});
}
// land 105542
Value w13281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_79077 = c.fn->held_()[0]; const Value sg_79080 = c.fn->held_()[1];  Value X_79096 = c[0]; Value o_79097 = c[1]; 
Value p_79098 = ({ const Value t178875 = self; ({ const Value t178876[] = {X_79096, out8_79077}; invoke(t178875, NM(156), SITE(117682), t178876, uint32_t(2)); }); });
return (({ double t178882 = (num(o_79097) * num(sg_79080)); less(Value(t178882), add((less(sg_79080, Value(0.0), 0) ? get(p_79098, NM(1646), SITE(117686)) : get(p_79098, NM(1647), SITE(117687))), Value(1.0)), 0); }) ? get(p_79098, NM(186), SITE(117683)) : ({ const Value t178877 = self; ({ const Value t178878[] = {({ Obj* t178879 = object(2); copyInto(t178879, p_79098); t178879->put(NM(64), X_79096); Value{t178879}; }), sg_79080, Value(std::fabs(num(o_79097))), ({ const Value t178880 = self; ({ const Value t178881[] = {p_79098, o_79097}; invoke(t178880, NM(2920), SITE(117684), t178881, uint32_t(2)); }); })}; invoke(t178877, NM(737), SITE(117685), t178878, uint32_t(4)); }); }));
}
// back 107846
Value w13437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_79828 = c[0]; 
(void)({ const Value t180553 = P14_79828; ({ const Value t180554[] = {TX(8338), Value(2.6), TX(1414), Value(1.0)}; invoke(t180553, NM(1753), SITE(118989), t180554, uint32_t(4)); }); });
(void)({ const Value t180555 = P14_79828; ({ const Value t180556[] = {({ const Value t180557[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t180557, uint32_t(7)); }), G.SKY3_3423, Value(0.28)}; invoke(t180555, NM(166), SITE(118990), t180556, uint32_t(3)); }); });
Value s2_79829 = ({ const Value t180558[] = {P14_79828, self}; call(G.drv_3425, undefined, t180558, uint32_t(2)); });
(void)({ const Value t180559[] = {P14_79828, ({ const Value t180560[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3413, undefined, t180560, uint32_t(4)); }), Value(function(w13438, "", 0, {P14_79828, s2_79829}, 2))}; call(G.inside9_3420, undefined, t180559, uint32_t(3)); });
for (Walk t180561(listed({Value(34.0)})); t180561.next();) { Value x_79830 = t180561.now();
{
(void)({ const Value t180562 = P14_79828; ({ const Value t180563[] = {glue({TX(1625), Value((num(x_79830) - 13.0)), TX(8339), Value((num(x_79830) - 13.0)), TX(8340), Value((num(x_79830) - 13.0)), TX(8341), Value((num(x_79830) - 6.0)), TX(8342), add(x_79830, Value(6.0)), TX(8343), add(x_79830, Value(13.0)), TX(8341), add(x_79830, Value(13.0)), TX(8344), add(x_79830, Value(13.0)), TX(8345)}), Value(3.0), TX(2434), Value(1.0)}; invoke(t180562, NM(1753), SITE(118991), t180563, uint32_t(4)); }); });
(void)({ const Value t180564 = P14_79828; ({ const Value t180565[] = {({ const Value t180566[] = {Value((num(x_79830) - 9.0)), Value(88.0), add(x_79830, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3413, undefined, t180566, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t180564, NM(76), SITE(118992), t180565, uint32_t(3)); }); });
}
}
(void)({ const Value t180567 = P14_79828; ({ const Value t180568[] = {({ const Value t180569[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t180569, uint32_t(7)); }), TX(2434)}; invoke(t180567, NM(166), SITE(118993), t180568, uint32_t(2)); }); });
(void)({ const Value t180570 = P14_79828; ({ const Value t180571[] = {({ const Value t180572[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3415, undefined, t180572, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t180570, NM(201), SITE(118994), t180571, uint32_t(4)); }); });
(void)({ const Value t180573[] = {P14_79828, TX(8346)}; call(G.line5_3436, undefined, t180573, uint32_t(2)); });
(void)({ const Value t180574 = P14_79828; ({ const Value t180575[] = {TX(8347), Value(0.5), TX(2429), Value(0.7)}; invoke(t180574, NM(168), SITE(118995), t180575, uint32_t(4)); }); });
(void)({ const Value t180576[] = {P14_79828, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8348), Value(false), Value(5.0)}; call(G.lam_6156, undefined, t180576, uint32_t(5)); });
(void)({ const Value t180577 = P14_79828; ({ const Value t180578[] = {TX(1411), ({ const Value t180579[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3413, undefined, t180579, uint32_t(5)); })}; invoke(t180577, NM(225), SITE(118996), t180578, uint32_t(2)); }); });
(void)({ const Value t180580 = P14_79828; ({ const Value t180581[] = {({ const Value t180582[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180582, uint32_t(5)); }), TX(2434)}; invoke(t180580, NM(166), SITE(118997), t180581, uint32_t(2)); }); });
return undefined;
}
// back 109366
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80099 = c[0]; 
(void)({ const Value t182295[] = {P14_80099, TX(8444)}; call(G.line5_3436, undefined, t182295, uint32_t(2)); });
(void)({ const Value t182296[] = {P14_80099, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8315), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t182296, uint32_t(5)); });
(void)({ const Value t182297 = P14_80099; ({ const Value t182298[] = {({ const Value t182299[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3415, undefined, t182299, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t182297, NM(166), SITE(119476), t182298, uint32_t(3)); }); });
(void)({ const Value t182300[] = {P14_80099, Value(74.0)}; call(G.keip_3484, undefined, t182300, uint32_t(2)); });
(void)({ const Value t182301 = P14_80099; ({ const Value t182302[] = {({ const Value t182303[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3413, undefined, t182303, uint32_t(5)); }), TX(2434)}; invoke(t182301, NM(166), SITE(119477), t182302, uint32_t(2)); }); });
(void)({ const Value t182304 = P14_80099; ({ const Value t182305[] = {TX(1411), ({ const Value t182306[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3413, undefined, t182306, uint32_t(5)); })}; invoke(t182304, NM(225), SITE(119478), t182305, uint32_t(2)); }); });
return undefined;
}
// nose 112231
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80646 = c[0]; 
(void)({ const Value t185425 = P14_80646; ({ const Value t185426[] = {({ const Value t185427[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3414, undefined, t185427, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t185425, NM(168), SITE(120464), t185426, uint32_t(4)); }); });
(void)({ const Value t185428[] = {P14_80646, Value(92.0), Value(108.0)}; call(G.deck3_3497, undefined, t185428, uint32_t(3)); });
(void)({ const Value t185429 = P14_80646; ({ const Value t185430[] = {({ const Value t185431[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3413, undefined, t185431, uint32_t(4)); }), TX(2434)}; invoke(t185429, NM(76), SITE(120465), t185430, uint32_t(2)); }); });
return undefined;
}
// function 112363
Value w13786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_80670 = c.fn->held_()[0];   
Value shut3_80671 = ({ const Value t185523 = regex(TX(8638), ""); ({ const Value t185524[] = {t_80670}; invoke(t185523, NM(196), SITE(120494), t185524, uint32_t(1)); }); });
return f4366(({ const Value t185525[] = {({ const Value t185526 = t_80670; ({ const Value t185527[] = {regex(TX(8638), ""), TX(26)}; invoke(t185526, NM(1515), SITE(120495), t185527, uint32_t(2)); }); })}; call(G.pts2_3541, undefined, t185525, uint32_t(1)); }), shut3_80671);
}
// rear 113578
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80973 = c[0]; 
Value T4_80974 = ({ const Value t188081[] = {({ const Value t188082 = G.S1_3554; ({ const Value t188083[] = {Value(3.0)}; invoke(t188082, NM(197), SITE(121367), t188083, uint32_t(1)); }); }), TX(9209)}; call(G.hull4_3544, undefined, t188081, uint32_t(2)); }); Value Q_80975 = ({ const Value t188084[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3546, undefined, t188084, uint32_t(5)); });
(void)({ const Value t188085 = P14_80973; ({ const Value t188086[] = {({ const Value t188087[] = {G.S1_3554, TX(9210)}; call(G.hull4_3544, undefined, t188087, uint32_t(2)); }), TX(1414)}; invoke(t188085, NM(166), SITE(121368), t188086, uint32_t(2)); }); });
(void)({ const Value t188088 = P14_80973; ({ const Value t188089[] = {({ const Value t188090[] = {TX(9211)}; call(G.m_3543, undefined, t188090, uint32_t(1)); }), TX(2434)}; invoke(t188088, NM(166), SITE(121369), t188089, uint32_t(2)); }); });
(void)({ const Value t188091 = P14_80973; ({ const Value t188092[] = {({ const Value t188093[] = {TX(9212)}; call(G.m_3543, undefined, t188093, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188091, NM(166), SITE(121370), t188092, uint32_t(2)); }); });
(void)({ const Value t188094 = P14_80973; ({ const Value t188095[] = {({ const Value t188096[] = {TX(9212)}; call(G.m_3543, undefined, t188096, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t188094, NM(201), SITE(121371), t188095, uint32_t(4)); }); });
(void)({ const Value t188097 = P14_80973; ({ const Value t188098[] = {({ const Value t188099[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3545, undefined, t188099, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t188097, NM(166), SITE(121372), t188098, uint32_t(2)); }); });
(void)({ const Value t188100 = P14_80973; ({ const Value t188101[] = {({ const Value t188102[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3545, undefined, t188102, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t188100, NM(201), SITE(121373), t188101, uint32_t(4)); }); });
(void)({ const Value t188103 = P14_80973; ({ const Value t188104[] = {({ const Value t188105[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3545, undefined, t188105, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t188103, NM(168), SITE(121374), t188104, uint32_t(4)); }); });
{ double i_80979 = 0.0;
for (; (i_80979 < 10.0); (i_80979 = (i_80979 + 1.0))) {
(void)({ const Value t188107 = P14_80973; ({ const Value t188108[] = {({ const Value t188109[] = {Value((std::cos((i_80979 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_80979 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3545, undefined, t188109, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t188107, NM(166), SITE(121375), t188108, uint32_t(3)); }); });
} }
(void)({ const Value t188110 = P14_80973; ({ const Value t188111[] = {Q_80975, TX(2468)}; invoke(t188110, NM(76), SITE(121376), t188111, uint32_t(2)); }); });
(void)({ const Value t188112 = P14_80973; ({ const Value t188113[] = {Q_80975, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t188112, NM(1754), SITE(121377), t188113, uint32_t(4)); }); });
(void)({ const Value t188114 = P14_80973; ({ const Value t188115[] = {TX(9213), Value(0.4), TX(1414), Value(0.6)}; invoke(t188114, NM(1753), SITE(121378), t188115, uint32_t(4)); }); });
(void)({ const Value t188116 = P14_80973; ({ const Value t188117[] = {TX(9214), Value(0.4), TX(1414), Value(0.6)}; invoke(t188116, NM(1753), SITE(121379), t188117, uint32_t(4)); }); });
(void)({ const Value t188118 = P14_80973; ({ const Value t188119[] = {({ const Value t188120[] = {TX(9215)}; call(G.s_3542, undefined, t188120, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t188118, NM(76), SITE(121380), t188119, uint32_t(2)); }); });
(void)({ const Value t188121 = P14_80973; ({ const Value t188122[] = {TX(9216), Value(2.0), TX(2447), Value(1.0)}; invoke(t188121, NM(1753), SITE(121381), t188122, uint32_t(4)); }); });
(void)({ const Value t188123 = P14_80973; ({ const Value t188124[] = {TX(9217), Value(0.5), TX(1557), Value(0.45)}; invoke(t188123, NM(1753), SITE(121382), t188124, uint32_t(4)); }); });
(void)({ const Value t188125 = P14_80973; ({ const Value t188126[] = {TX(9218), Value(1.6), TX(2447), Value(1.0)}; invoke(t188125, NM(168), SITE(121383), t188126, uint32_t(4)); }); });
(void)({ const Value t188127 = P14_80973; ({ const Value t188128[] = {({ const Value t188129[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3546, undefined, t188129, uint32_t(5)); }), TX(1414)}; invoke(t188127, NM(76), SITE(121384), t188128, uint32_t(2)); }); });
(void)({ const Value t188130 = P14_80973; ({ const Value t188131[] = {TX(9219), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t188130, NM(1753), SITE(121385), t188131, uint32_t(4)); }); });
(void)({ const Value t188132 = P14_80973; ({ const Value t188133[] = {T4_80974}; invoke(t188132, NM(166), SITE(121386), t188133, uint32_t(1)); }); });
(void)({ const Value t188134[] = {P14_80973, T4_80974, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3547, undefined, t188134, uint32_t(6)); });
(void)({ const Value t188135 = P14_80973; ({ const Value t188136[] = {({ const Value t188137[] = {TX(9220)}; call(G.s_3542, undefined, t188137, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.5), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.04)})})}; invoke(t188135, NM(1754), SITE(121387), t188136, uint32_t(4)); }); });
(void)({ const Value t188138 = P14_80973; ({ const Value t188139[] = {({ const Value t188140[] = {TX(9221)}; call(G.s_3542, undefined, t188140, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188138, NM(1754), SITE(121388), t188139, uint32_t(4)); }); });
Value W8_80976 = ({ const Value t188141[] = {TX(9222)}; call(G.m_3543, undefined, t188141, uint32_t(1)); }); Value V3_80977 = ({ const Value t188142[] = {TX(9223)}; call(G.m_3543, undefined, t188142, uint32_t(1)); });
(void)({ const Value t188143 = P14_80973; ({ const Value t188144[] = {W8_80976, TX(1414)}; invoke(t188143, NM(166), SITE(121389), t188144, uint32_t(2)); }); });
(void)({ const Value t188145 = P14_80973; ({ const Value t188146[] = {V3_80977, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t188145, NM(201), SITE(121390), t188146, uint32_t(4)); }); });
(void)({ const Value t188147 = P14_80973; ({ const Value t188148[] = {W8_80976, Value(0.4), TX(2429), Value(0.7)}; invoke(t188147, NM(168), SITE(121391), t188148, uint32_t(4)); }); });
(void)({ const Value t188149 = P14_80973; ({ const Value t188150[] = {({ const Value t188151[] = {TX(9224)}; call(G.s_3542, undefined, t188151, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t188149, NM(168), SITE(121392), t188150, uint32_t(4)); }); });
(void)({ const Value t188152[] = {P14_80973, T4_80974, Value(103.0), Value(109.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t188152, uint32_t(6)); });
(void)({ const Value t188153[] = {P14_80973, T4_80974, Value(109.0), Value(113.0), TX(1406), Value(0.22)}; call(G.band3_3548, undefined, t188153, uint32_t(6)); });
Value L2_80978 = ({ const Value t188154[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3545, undefined, t188154, uint32_t(4)); });
(void)({ const Value t188155 = P14_80973; ({ const Value t188156[] = {L2_80978, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.35), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t188155, NM(201), SITE(121393), t188156, uint32_t(4)); }); });
(void)({ const Value t188157 = P14_80973; ({ const Value t188158[] = {L2_80978, Value(0.7), TX(1406), Value(0.8)}; invoke(t188157, NM(168), SITE(121394), t188158, uint32_t(4)); }); });
(void)({ const Value t188159 = P14_80973; ({ const Value t188160[] = {({ const Value t188161[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3545, undefined, t188161, uint32_t(4)); }), Value(0.4), TX(1345), Value(0.45)}; invoke(t188159, NM(168), SITE(121395), t188160, uint32_t(4)); }); });
(void)({ const Value t188162 = P14_80973; ({ const Value t188163[] = {({ const Value t188164[] = {TX(9225)}; call(G.m_3543, undefined, t188164, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t188162, NM(201), SITE(121396), t188163, uint32_t(4)); }); });
(void)({ const Value t188165 = P14_80973; ({ const Value t188166[] = {({ const Value t188167[] = {TX(9226)}; call(G.s_3542, undefined, t188167, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t188165, NM(168), SITE(121397), t188166, uint32_t(4)); }); });
if (!truthy(get(get(P14_80973, NM(94), SITE(121398)), NM(958), SITE(121399)))) {
{
Value C4_80980 = ({ const Value t188168[] = {TX(9227)}; call(G.m_3543, undefined, t188168, uint32_t(1)); });
(void)({ const Value t188169 = P14_80973; ({ const Value t188170[] = {C4_80980, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188169, NM(166), SITE(121400), t188170, uint32_t(2)); }); });
(void)({ const Value t188171 = P14_80973; ({ const Value t188172[] = {C4_80980, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t188171, NM(201), SITE(121401), t188172, uint32_t(4)); }); });
(void)({ const Value t188173 = P14_80973; ({ const Value t188174[] = {C4_80980, Value(0.4), TX(1414), Value(0.8)}; invoke(t188173, NM(168), SITE(121402), t188174, uint32_t(4)); }); });
(void)({ const Value t188175 = P14_80973; ({ const Value t188176[] = {({ const Value t188177[] = {TX(9228)}; call(G.s_3542, undefined, t188177, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188175, NM(168), SITE(121403), t188176, uint32_t(4)); }); });
(void)({ const Value t188178 = P14_80973; ({ const Value t188179[] = {({ const Value t188180[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3546, undefined, t188180, uint32_t(5)); }), TX(22)}; invoke(t188178, NM(166), SITE(121404), t188179, uint32_t(2)); }); });
(void)({ const Value t188181 = P14_80973; ({ const Value t188182[] = {({ const Value t188183[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3546, undefined, t188183, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t188181, NM(201), SITE(121405), t188182, uint32_t(4)); }); });
(void)({ const Value t188184 = P14_80973; ({ const Value t188185[] = {({ const Value t188186[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3545, undefined, t188186, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t188184, NM(168), SITE(121406), t188185, uint32_t(4)); }); });
}
}
(void)({ const Value t188187 = P14_80973; ({ const Value t188188[] = {({ const Value t188189[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3545, undefined, t188189, uint32_t(3)); }), TX(1413)}; invoke(t188187, NM(76), SITE(121407), t188188, uint32_t(2)); }); });
(void)({ const Value t188190 = P14_80973; ({ const Value t188191[] = {({ const Value t188192[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3545, undefined, t188192, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188190, NM(1753), SITE(121408), t188191, uint32_t(4)); }); });
(void)({ const Value t188193 = P14_80973; ({ const Value t188194[] = {TX(23), ({ const Value t188195[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3545, undefined, t188195, uint32_t(3)); })}; invoke(t188193, NM(225), SITE(121409), t188194, uint32_t(2)); }); });
(void)({ const Value t188196 = P14_80973; ({ const Value t188197[] = {({ const Value t188198[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3545, undefined, t188198, uint32_t(3)); }), Value(0.3), TX(8325), Value(0.9)}; invoke(t188196, NM(1753), SITE(121410), t188197, uint32_t(4)); }); });
return undefined;
}
// function 114527
Value w13859(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81218 = c.fn->held_()[0]; const Value f3_81219 = c.fn->held_()[1];  Value s2_81220 = c[0]; 
Value k_81221 = add(n3_81218, s2_81220);
Value v_81222 = ({ const Value t189979 = G.kept11_3561; ({ const Value t189980[] = {k_81221}; invoke(t189979, NM(159), SITE(122040), t189980, uint32_t(1)); }); });
if (({ Value t189981 = v_81222; equal(t189981, ({ 0.0; undefined; })); })) {
(void)({ const Value t189982 = G.kept11_3561; ({ const Value t189983[] = {k_81221, (v_81222 = ({ const Value t189984[] = {s2_81220}; call(f3_81219, undefined, t189984, uint32_t(1)); }))}; invoke(t189982, NM(162), SITE(122041), t189983, uint32_t(2)); }); });
}
return v_81222;
}
// bonnet 115108
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81485 = c[0]; 
Value b_81486 = ({ const Value t191151[] = {TX(9737)}; call(G.shut_3569, undefined, t191151, uint32_t(1)); });
(void)({ const Value t191152 = P14_81485; ({ const Value t191153[] = {b_81486, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191152, NM(201), SITE(122431), t191153, uint32_t(4)); }); });
(void)({ const Value t191154 = P14_81485; ({ const Value t191155[] = {({ const Value t191156[] = {TX(9738)}; call(G.run4_3570, undefined, t191156, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191154, NM(168), SITE(122432), t191155, uint32_t(4)); }); });
(void)({ const Value t191157 = P14_81485; ({ const Value t191158[] = {({ const Value t191159[] = {TX(9739)}; call(G.run4_3570, undefined, t191159, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191157, NM(168), SITE(122433), t191158, uint32_t(4)); }); });
(void)({ const Value t191160 = P14_81485; ({ const Value t191161[] = {({ const Value t191162[] = {TX(9740)}; call(G.run4_3570, undefined, t191162, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191160, NM(168), SITE(122434), t191161, uint32_t(4)); }); });
for (Walk t191163(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t191163.next();) { Value y_81487 = t191163.now();
(void)({ const Value t191164 = P14_81485; ({ const Value t191165[] = {glue({TX(9741), y_81487, TX(9742)}), Value(0.45), TX(1414), Value(0.8)}; invoke(t191164, NM(168), SITE(122435), t191165, uint32_t(4)); }); });
}
return undefined;
}
// rear 115503
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81546 = c[0]; 
(void)({ const Value t191991 = P14_81546; ({ const Value t191992[] = {({ const Value t191993[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3572, undefined, t191993, uint32_t(4)); }), TX(1414)}; invoke(t191991, NM(166), SITE(122709), t191992, uint32_t(2)); }); });
(void)({ const Value t191994 = P14_81546; ({ const Value t191995[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t191994, NM(518), SITE(122710), t191995, uint32_t(3)); }); });
(void)({ const Value t191996 = P14_81546; ({ const Value t191997[] = {({ const Value t191998[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t191998, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t191996, NM(201), SITE(122711), t191997, uint32_t(4)); }); });
(void)({ const Value t191999[] = {P14_81546, ({ const Value t192000[] = {G.E58r_3604}; call(G.half2_3567, undefined, t192000, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3574, undefined, t191999, uint32_t(6)); });
(void)({ const Value t192001 = P14_81546; ({ const Value t192002[] = {({ const Value t192003[] = {TX(9897)}; call(G.run4_3570, undefined, t192003, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t192001, NM(1753), SITE(122712), t192002, uint32_t(4)); }); });
(void)({ const Value t192004 = P14_81546; ({ const Value t192005[] = {({ const Value t192006[] = {TX(9898)}; call(G.shut_3569, undefined, t192006, uint32_t(1)); }), TX(1414), Value(0.5)}; invoke(t192004, NM(76), SITE(122713), t192005, uint32_t(3)); }); });
(void)({ const Value t192007[] = {P14_81546, ({ const Value t192008[] = {TX(9899)}; call(G.half2_3567, undefined, t192008, uint32_t(1)); }), ({ const Value t192009[] = {TX(9900)}; call(G.half2_3567, undefined, t192009, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3576, undefined, t192007, uint32_t(5)); });
(void)({ const Value t192010 = P14_81546; ({ const Value t192011[] = {({ const Value t192012[] = {TX(9901)}; call(G.half2_3567, undefined, t192012, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t192010, NM(166), SITE(122714), t192011, uint32_t(2)); }); });
(void)({ const Value t192013 = P14_81546; ({ const Value t192014[] = {({ const Value t192015[] = {TX(9902)}; call(G.arch2_3568, undefined, t192015, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t192013, NM(168), SITE(122715), t192014, uint32_t(4)); }); });
(void)({ const Value t192016 = P14_81546; ({ const Value t192017[] = {({ const Value t192018[] = {TX(9903)}; call(G.shut_3569, undefined, t192018, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t192016, NM(76), SITE(122716), t192017, uint32_t(3)); }); });
(void)({ const Value t192019 = P14_81546; ({ const Value t192020[] = {({ const Value t192021[] = {TX(9904)}; call(G.shut_3569, undefined, t192021, uint32_t(1)); }), TX(1414)}; invoke(t192019, NM(166), SITE(122717), t192020, uint32_t(2)); }); });
(void)({ const Value t192022 = P14_81546; ({ const Value t192023[] = {({ const Value t192024[] = {TX(9905)}; call(G.shut_3569, undefined, t192024, uint32_t(1)); }), TX(1414)}; invoke(t192022, NM(76), SITE(122718), t192023, uint32_t(2)); }); });
(void)({ const Value t192025 = P14_81546; ({ const Value t192026[] = {({ const Value t192027[] = {TX(9906)}; call(G.half2_3567, undefined, t192027, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t192025, NM(201), SITE(122719), t192026, uint32_t(4)); }); });
for (Walk t192028(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t192028.next();) { Value y_81547 = t192028.now();
(void)({ const Value t192029 = P14_81546; ({ const Value t192030[] = {glue({TX(9907), y_81547, TX(9908)}), Value(0.4), TX(1414), Value(0.75)}; invoke(t192029, NM(168), SITE(122720), t192030, uint32_t(4)); }); });
}
(void)({ const Value t192031 = P14_81546; ({ const Value t192032[] = {({ const Value t192033[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3571, undefined, t192033, uint32_t(3)); }), TX(1414)}; invoke(t192031, NM(166), SITE(122721), t192032, uint32_t(2)); }); });
(void)({ const Value t192034 = P14_81546; ({ const Value t192035[] = {({ const Value t192036[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3571, undefined, t192036, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.6)}; invoke(t192034, NM(168), SITE(122722), t192035, uint32_t(4)); }); });
(void)({ const Value t192037 = P14_81546; ({ const Value t192038[] = {TX(1838), ({ const Value t192039[] = {TX(9909)}; call(G.shut_3569, undefined, t192039, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t192037, NM(225), SITE(122723), t192038, uint32_t(3)); }); });
(void)({ const Value t192040 = P14_81546; ({ const Value t192041[] = {TX(23), ({ const Value t192042[] = {TX(9910)}; call(G.shut_3569, undefined, t192042, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t192040, NM(225), SITE(122724), t192041, uint32_t(3)); }); });
(void)({ const Value t192043 = P14_81546; ({ const Value t192044[] = {TX(2459), ({ const Value t192045[] = {TX(9911)}; call(G.shut_3569, undefined, t192045, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t192043, NM(225), SITE(122725), t192044, uint32_t(3)); }); });
(void)({ const Value t192046 = P14_81546; ({ const Value t192047[] = {({ const Value t192048[] = {TX(9912)}; call(G.shut_3569, undefined, t192048, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192046, NM(76), SITE(122726), t192047, uint32_t(2)); }); });
for (Walk t192049(listed({Value(57.2), Value(62.6), Value(65.0)})); t192049.next();) { Value y_81548 = t192049.now();
(void)({ const Value t192050 = P14_81546; ({ const Value t192051[] = {glue({TX(9913), y_81548, TX(9914)}), Value(0.25), TX(1414), Value(0.4)}; invoke(t192050, NM(1753), SITE(122727), t192051, uint32_t(4)); }); });
}
(void)({ const Value t192052 = P14_81546; ({ const Value t192053[] = {({ const Value t192054[] = {TX(9915)}; call(G.shut_3569, undefined, t192054, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t192052, NM(1754), SITE(122728), t192053, uint32_t(4)); }); });
(void)({ const Value t192055 = P14_81546; ({ const Value t192056[] = {({ const Value t192057[] = {TX(9916)}; call(G.shut_3569, undefined, t192057, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t192055, NM(76), SITE(122729), t192056, uint32_t(2)); }); });
(void)({ const Value t192058 = P14_81546; ({ const Value t192059[] = {({ const Value t192060[] = {TX(9917)}; call(G.half2_3567, undefined, t192060, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t192058, NM(201), SITE(122730), t192059, uint32_t(4)); }); });
(void)({ const Value t192061 = P14_81546; ({ const Value t192062[] = {({ const Value t192063[] = {TX(9918)}; call(G.arch2_3568, undefined, t192063, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192061, NM(168), SITE(122731), t192062, uint32_t(4)); }); });
(void)({ const Value t192064 = P14_81546; ({ const Value t192065[] = {({ const Value t192066[] = {TX(9919)}; call(G.arch2_3568, undefined, t192066, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t192064, NM(168), SITE(122732), t192065, uint32_t(4)); }); });
(void)({ const Value t192067 = P14_81546; ({ const Value t192068[] = {({ const Value t192069[] = {TX(9920)}; call(G.arch2_3568, undefined, t192069, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192067, NM(168), SITE(122733), t192068, uint32_t(4)); }); });
(void)({ const Value t192070 = P14_81546; ({ const Value t192071[] = {({ const Value t192072[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3572, undefined, t192072, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t192070, NM(76), SITE(122734), t192071, uint32_t(3)); }); });
(void)({ const Value t192073 = P14_81546; ({ const Value t192074[] = {({ const Value t192075[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t192075, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t192073, NM(76), SITE(122735), t192074, uint32_t(2)); }); });
(void)({ const Value t192076 = P14_81546; ({ const Value t192077[] = {({ const Value t192078[] = {TX(9921)}; call(G.half2_3567, undefined, t192078, uint32_t(1)); }), TX(1414), Value(0.45)}; invoke(t192076, NM(166), SITE(122736), t192077, uint32_t(3)); }); });
(void)({ const Value t192079 = P14_81546; ({ const Value t192080[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t192079, NM(547), SITE(122737), t192080, uint32_t(4)); }); });
(void)({ const Value t192081 = P14_81546; ({ const Value t192082[] = {({ const Value t192083[] = {TX(9922)}; call(G.arch2_3568, undefined, t192083, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t192081, NM(168), SITE(122738), t192082, uint32_t(4)); }); });
(void)({ const Value t192084 = P14_81546; ({ const Value t192085[] = {({ const Value t192086[] = {TX(9923)}; call(G.shut_3569, undefined, t192086, uint32_t(1)); }), TX(1414)}; invoke(t192084, NM(166), SITE(122739), t192085, uint32_t(2)); }); });
(void)({ const Value t192087 = P14_81546; ({ const Value t192088[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t192087, NM(720), SITE(122740), t192088, uint32_t(5)); }); });
(void)({ const Value t192089 = P14_81546; ({ const Value t192090[] = {({ const Value t192091[] = {TX(9924)}; call(G.run4_3570, undefined, t192091, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192089, NM(1753), SITE(122741), t192090, uint32_t(4)); }); });
return undefined;
}
// front 116808
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81759 = c[0]; 
(void)({ const Value t194644 = P14_81759; ({ const Value t194645[] = {({ const Value t194646[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194646, uint32_t(4)); }), TX(2447)}; invoke(t194644, NM(166), SITE(123581), t194645, uint32_t(2)); }); });
(void)({ const Value t194647 = P14_81759; ({ const Value t194648[] = {({ const Value t194649[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194649, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t194647, NM(201), SITE(123582), t194648, uint32_t(4)); }); });
(void)({ const Value t194650 = P14_81759; ({ const Value t194651[] = {({ const Value t194652[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194652, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t194650, NM(168), SITE(123583), t194651, uint32_t(4)); }); });
(void)({ const Value t194653[] = {P14_81759, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t194653, uint32_t(2)); });
(void)({ const Value t194654[] = {P14_81759, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194654, uint32_t(3)); });
(void)({ const Value t194655[] = {P14_81759, ({ const Value t194656[] = {TX(10401)}; call(G.half2_3567, undefined, t194656, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3586, undefined, t194655, uint32_t(4)); });
Value t_81760 = ({ const Value t194657[] = {TX(10402)}; call(G.half2_3567, undefined, t194657, uint32_t(1)); });
(void)({ const Value t194658 = P14_81759; ({ const Value t194659[] = {t_81760}; invoke(t194658, NM(166), SITE(123584), t194659, uint32_t(1)); }); });
(void)({ const Value t194660 = P14_81759; ({ const Value t194661[] = {t_81760, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194660, NM(201), SITE(123585), t194661, uint32_t(4)); }); });
(void)({ const Value t194662 = P14_81759; ({ const Value t194663[] = {t_81760, Value(0.4), TX(2429), Value(0.7)}; invoke(t194662, NM(168), SITE(123586), t194663, uint32_t(4)); }); });
(void)({ const Value t194664[] = {P14_81759, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3585, undefined, t194664, uint32_t(2)); });
(void)({ const Value t194665[] = {P14_81759, Value(138.0), Value(1.0)}; call(G.hat2_3588, undefined, t194665, uint32_t(3)); });
(void)({ const Value t194666 = P14_81759; ({ const Value t194667[] = {({ const Value t194668[] = {TX(10403)}; call(G.half2_3567, undefined, t194668, uint32_t(1)); }), TX(1414)}; invoke(t194666, NM(166), SITE(123587), t194667, uint32_t(2)); }); });
Value b_81761 = ({ const Value t194669[] = {TX(10404)}; call(G.half2_3567, undefined, t194669, uint32_t(1)); });
(void)({ const Value t194670 = P14_81759; ({ const Value t194671[] = {b_81761}; invoke(t194670, NM(166), SITE(123588), t194671, uint32_t(1)); }); });
(void)({ const Value t194672 = P14_81759; ({ const Value t194673[] = {b_81761, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t194672, NM(201), SITE(123589), t194673, uint32_t(4)); }); });
(void)({ const Value t194674 = P14_81759; ({ const Value t194675[] = {b_81761, Value(0.4), TX(1414), Value(0.6)}; invoke(t194674, NM(168), SITE(123590), t194675, uint32_t(4)); }); });
for (Walk t194676(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t194676.next();) { Value x_81765 = t194676.now();
{
(void)({ const Value t194677 = P14_81759; ({ const Value t194678[] = {glue({TX(1625), x_81765, TX(10405), x_81765, TX(10406), Value((num(x_81765) * 0.8)), TX(10407)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t194677, NM(168), SITE(123591), t194678, uint32_t(4)); }); });
(void)({ const Value t194679 = P14_81759; ({ const Value t194680[] = {glue({TX(1625), Value((num(x_81765) - 0.6)), TX(10405), Value((num(x_81765) - 0.6)), TX(10406), Value(((num(x_81765) * 0.8) - 0.6)), TX(10407)}), Value(0.8), TX(1557), Value(0.25)}; invoke(t194679, NM(168), SITE(123592), t194680, uint32_t(4)); }); });
}
}
(void)({ const Value t194681 = P14_81759; ({ const Value t194682[] = {({ const Value t194683[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3572, undefined, t194683, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194681, NM(166), SITE(123593), t194682, uint32_t(2)); }); });
{ double y_81766 = 45.0;
for (; (y_81766 < 69.0); (void)(y_81766 = (y_81766 + 2.2))) {
(void)({ const Value t194685 = P14_81759; ({ const Value t194686[] = {glue({TX(10304), ({ const Value t194687[] = {Value(y_81766)}; call(G.R_3563, undefined, t194687, uint32_t(1)); }), TX(10305)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t194685, NM(168), SITE(123594), t194686, uint32_t(4)); }); });
} }
(void)({ const Value t194688 = P14_81759; ({ const Value t194689[] = {({ const Value t194690[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3572, undefined, t194690, uint32_t(5)); }), Value(0.45), TX(1414), Value(0.8)}; invoke(t194688, NM(168), SITE(123595), t194689, uint32_t(4)); }); });
Value c2_81762 = ({ const Value t194691[] = {TX(10408)}; call(G.shut_3569, undefined, t194691, uint32_t(1)); });
(void)({ const Value t194692 = P14_81759; ({ const Value t194693[] = {c2_81762}; invoke(t194692, NM(76), SITE(123596), t194693, uint32_t(1)); }); });
(void)({ const Value t194694 = P14_81759; ({ const Value t194695[] = {c2_81762, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t194694, NM(1754), SITE(123597), t194695, uint32_t(4)); }); });
(void)({ const Value t194696 = P14_81759; ({ const Value t194697[] = {c2_81762, Value(0.4), TX(2429), Value(0.7)}; invoke(t194696, NM(1753), SITE(123598), t194697, uint32_t(4)); }); });
(void)({ const Value t194698[] = {P14_81759, ({ const Value t194699[] = {TX(10386)}; call(G.run4_3570, undefined, t194699, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3593, undefined, t194698, uint32_t(5)); });
(void)({ const Value t194700 = P14_81759; ({ const Value t194701[] = {TX(10385), Value(1.2), TX(1414), Value(1.0)}; invoke(t194700, NM(1753), SITE(123599), t194701, uint32_t(4)); }); });
(void)({ const Value t194702 = P14_81759; ({ const Value t194703[] = {({ const Value t194704[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194704, uint32_t(4)); }), TX(1414)}; invoke(t194702, NM(76), SITE(123600), t194703, uint32_t(2)); }); });
(void)({ const Value t194705 = P14_81759; ({ const Value t194706[] = {({ const Value t194707[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194707, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194705, NM(1754), SITE(123601), t194706, uint32_t(4)); }); });
(void)({ const Value t194708[] = {P14_81759, TX(10409), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194708, uint32_t(5)); });
(void)({ const Value t194709[] = {P14_81759, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194709, uint32_t(3)); });
for (Walk t194710(listed({listed({TX(10410), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10411), Value(3.8), TX(1413)})})); t194710.next();) { const Value t194711 = listOf(t194710.now()); Value d_81767 = element(t194711, 0.0); Value w_81768 = element(t194711, 1.0); Value q2_81769 = element(t194711, 2.0);
{
(void)({ const Value t194712 = P14_81759; ({ const Value t194713[] = {d_81767, add(w_81768, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194712, NM(1753), SITE(123602), t194713, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_81759; ({ const Value t194715[] = {d_81767, w_81768, q2_81769, Value(1.0)}; invoke(t194714, NM(1753), SITE(123603), t194715, uint32_t(4)); }); });
(void)({ const Value t194716 = P14_81759; ({ const Value t194717[] = {d_81767, Value((num(w_81768) * 0.25)), TX(1557), Value(0.4)}; invoke(t194716, NM(1753), SITE(123604), t194717, uint32_t(4)); }); });
}
}
(void)({ const Value t194718[] = {P14_81759, Value(30.0), Value(12.0)}; call(G.tread_3592, undefined, t194718, uint32_t(3)); });
(void)({ const Value t194719 = P14_81759; ({ const Value t194720[] = {TX(10412), Value(0.9), TX(2447), Value(0.9)}; invoke(t194719, NM(1753), SITE(123605), t194720, uint32_t(4)); }); });
(void)({ const Value t194721 = P14_81759; ({ const Value t194722[] = {({ const Value t194723[] = {TX(10413)}; call(G.shut_3569, undefined, t194723, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t194721, NM(76), SITE(123606), t194722, uint32_t(2)); }); });
(void)({ const Value t194724 = P14_81759; ({ const Value t194725[] = {({ const Value t194726[] = {TX(10414)}; call(G.shut_3569, undefined, t194726, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t194724, NM(76), SITE(123607), t194725, uint32_t(2)); }); });
(void)({ const Value t194727 = P14_81759; ({ const Value t194728[] = {({ const Value t194729[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3571, undefined, t194729, uint32_t(3)); }), TX(2447)}; invoke(t194727, NM(76), SITE(123608), t194728, uint32_t(2)); }); });
Value g_81763 = ({ const Value t194730[] = {TX(10415)}; call(G.half2_3567, undefined, t194730, uint32_t(1)); });
(void)({ const Value t194731 = P14_81759; ({ const Value t194732[] = {g_81763}; invoke(t194731, NM(166), SITE(123609), t194732, uint32_t(1)); }); });
(void)({ const Value t194733 = P14_81759; ({ const Value t194734[] = {g_81763, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194733, NM(201), SITE(123610), t194734, uint32_t(4)); }); });
(void)({ const Value t194735 = P14_81759; ({ const Value t194736[] = {g_81763, Value(0.4), TX(2429), Value(0.8)}; invoke(t194735, NM(168), SITE(123611), t194736, uint32_t(4)); }); });
(void)({ const Value t194737 = P14_81759; ({ const Value t194738[] = {TX(10416), Value(1.3), TX(1414), Value(1.0)}; invoke(t194737, NM(1753), SITE(123612), t194738, uint32_t(4)); }); });
(void)({ const Value t194739 = P14_81759; ({ const Value t194740[] = {({ const Value t194741[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3571, undefined, t194741, uint32_t(4)); }), TX(1414)}; invoke(t194739, NM(76), SITE(123613), t194740, uint32_t(2)); }); });
(void)({ const Value t194742 = P14_81759; ({ const Value t194743[] = {TX(1838), ({ const Value t194744[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3571, undefined, t194744, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t194742, NM(225), SITE(123614), t194743, uint32_t(3)); }); });
(void)({ const Value t194745 = P14_81759; ({ const Value t194746[] = {({ const Value t194747[] = {TX(10417)}; call(G.half2_3567, undefined, t194747, uint32_t(1)); }), TX(1414)}; invoke(t194745, NM(166), SITE(123615), t194746, uint32_t(2)); }); });
Value f3_81764 = ({ const Value t194748[] = {TX(10418)}; call(G.half2_3567, undefined, t194748, uint32_t(1)); });
(void)({ const Value t194749 = P14_81759; ({ const Value t194750[] = {f3_81764}; invoke(t194749, NM(166), SITE(123616), t194750, uint32_t(1)); }); });
(void)({ const Value t194751 = P14_81759; ({ const Value t194752[] = {f3_81764, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194751, NM(201), SITE(123617), t194752, uint32_t(4)); }); });
(void)({ const Value t194753 = P14_81759; ({ const Value t194754[] = {f3_81764, Value(0.45), TX(2429), Value(0.75)}; invoke(t194753, NM(168), SITE(123618), t194754, uint32_t(4)); }); });
(void)({ const Value t194755 = P14_81759; ({ const Value t194756[] = {TX(173), ({ const Value t194757[] = {TX(10419)}; call(G.shut_3569, undefined, t194757, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t194755, NM(225), SITE(123619), t194756, uint32_t(3)); }); });
(void)({ const Value t194758 = P14_81759; ({ const Value t194759[] = {({ const Value t194760[] = {TX(10419)}; call(G.shut_3569, undefined, t194760, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t194758, NM(1754), SITE(123620), t194759, uint32_t(4)); }); });
(void)({ const Value t194761 = P14_81759; ({ const Value t194762[] = {({ const Value t194763[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3571, undefined, t194763, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.55)}; invoke(t194761, NM(1753), SITE(123621), t194762, uint32_t(4)); }); });
(void)({ const Value t194764 = P14_81759; ({ const Value t194765[] = {TX(8301), ({ const Value t194766[] = {TX(10420)}; call(G.shut_3569, undefined, t194766, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t194764, NM(225), SITE(123622), t194765, uint32_t(3)); }); });
return undefined;
}
// rear 117505
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81952 = c[0]; 
Value D9_81953 = ({ const Value t195730[] = {G.B21_3634}; call(G.sym_3618, undefined, t195730, uint32_t(1)); });
(void)({ const Value t195731 = P14_81952; ({ const Value t195732[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t195731, NM(518), SITE(124008), t195732, uint32_t(3)); }); });
(void)({ const Value t195733[] = {P14_81952, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3624, undefined, t195733, uint32_t(4)); });
(void)({ const Value t195734 = P14_81952; ({ const Value t195735[] = {D9_81953}; invoke(t195734, NM(166), SITE(124009), t195735, uint32_t(1)); }); });
(void)({ const Value t195736[] = {P14_81952, D9_81953, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3622, undefined, t195736, uint32_t(5)); });
(void)({ const Value t195737[] = {P14_81952, D9_81953, Value(54.0), Value(62.0), Value(68.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t195737, uint32_t(7)); });
(void)({ const Value t195738[] = {P14_81952, D9_81953, Value(33.0), Value(45.0), Value(57.0), TX(1406), Value(0.3)}; call(G.band4_3623, undefined, t195738, uint32_t(7)); });
Value W8_81954 = TX(10624);
(void)({ const Value t195739[] = {P14_81952, W8_81954, TX(10625), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t195739, uint32_t(6)); });
(void)({ const Value t195740 = P14_81952; ({ const Value t195741[] = {W8_81954, Value(0.45), TX(2429), Value(0.7)}; invoke(t195740, NM(168), SITE(124010), t195741, uint32_t(4)); }); });
Value S37_81955 = TX(10626);
(void)({ const Value t195742 = P14_81952; ({ const Value t195743[] = {S37_81955}; invoke(t195742, NM(166), SITE(124011), t195743, uint32_t(1)); }); });
(void)({ const Value t195744 = P14_81952; ({ const Value t195745[] = {S37_81955, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t195744, NM(201), SITE(124012), t195745, uint32_t(4)); }); });
(void)({ const Value t195746 = P14_81952; ({ const Value t195747[] = {TX(10627), Value(0.5), TX(2429), Value(0.8)}; invoke(t195746, NM(168), SITE(124013), t195747, uint32_t(4)); }); });
(void)({ const Value t195748 = P14_81952; ({ const Value t195749[] = {TX(1411), TX(10628), TX(8325)}; invoke(t195748, NM(225), SITE(124014), t195749, uint32_t(3)); }); });
(void)({ const Value t195750 = P14_81952; ({ const Value t195751[] = {({ const Value t195752[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3620, undefined, t195752, uint32_t(4)); }), TX(1414)}; invoke(t195750, NM(166), SITE(124015), t195751, uint32_t(2)); }); });
(void)({ const Value t195753 = P14_81952; ({ const Value t195754[] = {TX(10629), Value(1.2), TX(1414), Value(1.0)}; invoke(t195753, NM(168), SITE(124016), t195754, uint32_t(4)); }); });
(void)({ const Value t195755 = P14_81952; ({ const Value t195756[] = {TX(10630), Value(0.8), TX(1414), Value(1.0)}; invoke(t195755, NM(168), SITE(124017), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_81952; ({ const Value t195758[] = {TX(10631), TX(2434)}; invoke(t195757, NM(166), SITE(124018), t195758, uint32_t(2)); }); });
(void)({ const Value t195759 = P14_81952; ({ const Value t195760[] = {TX(10632), Value(0.55), TX(2429), Value(0.85)}; invoke(t195759, NM(1753), SITE(124019), t195760, uint32_t(4)); }); });
(void)({ const Value t195761 = P14_81952; ({ const Value t195762[] = {TX(10633), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t195761, NM(1754), SITE(124020), t195762, uint32_t(4)); }); });
(void)({ const Value t195763 = P14_81952; ({ const Value t195764[] = {TX(10634), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t195763, NM(1754), SITE(124021), t195764, uint32_t(4)); }); });
(void)({ const Value t195765 = P14_81952; ({ const Value t195766[] = {({ const Value t195767[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3620, undefined, t195767, uint32_t(3)); }), TX(2448)}; invoke(t195765, NM(166), SITE(124022), t195766, uint32_t(2)); }); });
(void)({ const Value t195768 = P14_81952; ({ const Value t195769[] = {({ const Value t195770[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3620, undefined, t195770, uint32_t(3)); }), TX(1414)}; invoke(t195768, NM(166), SITE(124023), t195769, uint32_t(2)); }); });
(void)({ const Value t195771 = P14_81952; ({ const Value t195772[] = {({ const Value t195773[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3620, undefined, t195773, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195771, NM(168), SITE(124024), t195772, uint32_t(4)); }); });
Value L2_81956 = TX(10635);
(void)({ const Value t195774 = P14_81952; ({ const Value t195775[] = {L2_81956, TX(1414)}; invoke(t195774, NM(76), SITE(124025), t195775, uint32_t(2)); }); });
(void)({ const Value t195776 = P14_81952; ({ const Value t195777[] = {TX(23), TX(10636), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t195776, NM(225), SITE(124026), t195777, uint32_t(3)); }); });
(void)({ const Value t195778 = P14_81952; ({ const Value t195779[] = {TX(10637), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t195778, NM(76), SITE(124027), t195779, uint32_t(2)); }); });
(void)({ const Value t195780 = P14_81952; ({ const Value t195781[] = {TX(10638), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t195780, NM(76), SITE(124028), t195781, uint32_t(2)); }); });
(void)({ const Value t195782 = P14_81952; ({ const Value t195783[] = {TX(1838), TX(10639), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t195782, NM(225), SITE(124029), t195783, uint32_t(3)); }); });
(void)({ const Value t195784 = P14_81952; ({ const Value t195785[] = {TX(2459), TX(10640), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t195784, NM(225), SITE(124030), t195785, uint32_t(3)); }); });
(void)({ const Value t195786 = P14_81952; ({ const Value t195787[] = {TX(10641), Value(0.7), TX(1414), Value(1.0)}; invoke(t195786, NM(1753), SITE(124031), t195787, uint32_t(4)); }); });
(void)({ const Value t195788 = P14_81952; ({ const Value t195789[] = {L2_81956, Value(0.45), TX(2429), Value(0.8)}; invoke(t195788, NM(1753), SITE(124032), t195789, uint32_t(4)); }); });
(void)({ const Value t195790 = P14_81952; ({ const Value t195791[] = {TX(10642), Value(0.4), TX(2429), Value(0.45)}; invoke(t195790, NM(1753), SITE(124033), t195791, uint32_t(4)); }); });
Value N8_81957 = TX(10643);
(void)({ const Value t195792 = P14_81952; ({ const Value t195793[] = {N8_81957, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t195792, NM(201), SITE(124034), t195793, uint32_t(4)); }); });
(void)({ const Value t195794 = P14_81952; ({ const Value t195795[] = {({ const Value t195796[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3621, undefined, t195796, uint32_t(5)); }), TX(1414)}; invoke(t195794, NM(166), SITE(124035), t195795, uint32_t(2)); }); });
(void)({ const Value t195797 = P14_81952; ({ const Value t195798[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t195797, NM(547), SITE(124036), t195798, uint32_t(4)); }); });
(void)({ const Value t195799 = P14_81952; ({ const Value t195800[] = {TX(148), TX(10644), TX(8325)}; invoke(t195799, NM(225), SITE(124037), t195800, uint32_t(3)); }); });
Value U2_81958 = TX(10645);
(void)({ const Value t195801 = P14_81952; ({ const Value t195802[] = {U2_81958, TX(2434)}; invoke(t195801, NM(166), SITE(124038), t195802, uint32_t(2)); }); });
(void)({ const Value t195803 = P14_81952; ({ const Value t195804[] = {U2_81958, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t195803, NM(201), SITE(124039), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_81952; ({ const Value t195806[] = {TX(10646), TX(1414)}; invoke(t195805, NM(166), SITE(124040), t195806, uint32_t(2)); }); });
{ double x_81959 = (-40.0);
for (; (x_81959 <= 40.0); (void)(x_81959 = (x_81959 + 4.0))) {
(void)({ const Value t195808 = P14_81952; ({ const Value t195809[] = {glue({TX(1625), Value(x_81959), TX(10647)}), Value(0.4), TX(2448), Value(0.5)}; invoke(t195808, NM(168), SITE(124041), t195809, uint32_t(4)); }); });
} }
(void)({ const Value t195810 = P14_81952; ({ const Value t195811[] = {U2_81958, Value(0.4), TX(2429), Value(0.6)}; invoke(t195810, NM(168), SITE(124042), t195811, uint32_t(4)); }); });
(void)({ const Value t195812 = P14_81952; ({ const Value t195813[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t195812, NM(720), SITE(124043), t195813, uint32_t(3)); }); });
(void)({ const Value t195814 = P14_81952; ({ const Value t195815[] = {({ const Value t195816[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3620, undefined, t195816, uint32_t(3)); }), Value(0.8), TX(1413), Value(0.9)}; invoke(t195814, NM(1753), SITE(124044), t195815, uint32_t(4)); }); });
return undefined;
}
// dash 120030
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82589 = c[0]; 
(void)({ const Value t200136[] = {P14_82589, TX(11517), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3664, undefined, t200136, uint32_t(5)); });
(void)({ const Value t200137 = P14_82589; ({ const Value t200138[] = {TX(11518), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200137, NM(166), SITE(125736), t200138, uint32_t(2)); }); });
(void)({ const Value t200139 = P14_82589; ({ const Value t200140[] = {TX(11519), TX(1414)}; invoke(t200139, NM(76), SITE(125737), t200140, uint32_t(2)); }); });
(void)({ const Value t200141 = P14_82589; ({ const Value t200142[] = {TX(11520), Value(0.4), TX(1414), Value(0.7)}; invoke(t200141, NM(1753), SITE(125738), t200142, uint32_t(4)); }); });
(void)({ const Value t200143 = P14_82589; ({ const Value t200144[] = {({ const Value t200145[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3652, undefined, t200145, uint32_t(5)); }), TX(1414)}; invoke(t200143, NM(76), SITE(125739), t200144, uint32_t(2)); }); });
(void)({ const Value t200146 = P14_82589; ({ const Value t200147[] = {({ const Value t200148[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3652, undefined, t200148, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t200146, NM(76), SITE(125740), t200147, uint32_t(2)); }); });
(void)({ const Value t200149 = P14_82589; ({ const Value t200150[] = {({ const Value t200151[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3652, undefined, t200151, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t200149, NM(1753), SITE(125741), t200150, uint32_t(4)); }); });
(void)({ const Value t200152 = P14_82589; ({ const Value t200153[] = {TX(11521), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200152, NM(76), SITE(125742), t200153, uint32_t(2)); }); });
Value h4_82590 = TX(11522);
(void)({ const Value t200154 = P14_82589; ({ const Value t200155[] = {h4_82590, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t200154, NM(76), SITE(125743), t200155, uint32_t(2)); }); });
(void)({ const Value t200156 = P14_82589; ({ const Value t200157[] = {h4_82590, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t200156, NM(1754), SITE(125744), t200157, uint32_t(4)); }); });
(void)({ const Value t200158 = P14_82589; ({ const Value t200159[] = {h4_82590, Value(0.35), TX(1414), Value(0.8)}; invoke(t200158, NM(1753), SITE(125745), t200159, uint32_t(4)); }); });
(void)({ const Value t200160 = P14_82589; ({ const Value t200161[] = {TX(11523), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t200160, NM(76), SITE(125746), t200161, uint32_t(2)); }); });
(void)({ const Value t200162 = P14_82589; ({ const Value t200163[] = {({ const Value t200164[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3653, undefined, t200164, uint32_t(3)); }), TX(1414)}; invoke(t200162, NM(166), SITE(125747), t200163, uint32_t(2)); }); });
(void)({ const Value t200165 = P14_82589; ({ const Value t200166[] = {({ const Value t200167[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3653, undefined, t200167, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t200165, NM(166), SITE(125748), t200166, uint32_t(2)); }); });
(void)({ const Value t200168 = P14_82589; ({ const Value t200169[] = {({ const Value t200170[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3653, undefined, t200170, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200168, NM(201), SITE(125749), t200169, uint32_t(4)); }); });
(void)({ const Value t200171 = P14_82589; ({ const Value t200172[] = {({ const Value t200173[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3653, undefined, t200173, uint32_t(3)); }), TX(1414)}; invoke(t200171, NM(166), SITE(125750), t200172, uint32_t(2)); }); });
Value b_82591 = TX(11524);
(void)({ const Value t200174 = P14_82589; ({ const Value t200175[] = {b_82591, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t200174, NM(76), SITE(125751), t200175, uint32_t(2)); }); });
(void)({ const Value t200176 = P14_82589; ({ const Value t200177[] = {b_82591, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200176, NM(1754), SITE(125752), t200177, uint32_t(4)); }); });
(void)({ const Value t200178 = P14_82589; ({ const Value t200179[] = {b_82591, Value(0.35), TX(1414), Value(0.8)}; invoke(t200178, NM(1753), SITE(125753), t200179, uint32_t(4)); }); });
for (Walk t200180(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t200180.next();) { const Value t200181 = listOf(t200180.now()); Value x_82592 = element(t200181, 0.0); Value y_82593 = element(t200181, 1.0);
{
(void)({ const Value t200182 = P14_82589; ({ const Value t200183[] = {({ const Value t200184[] = {x_82592, y_82593, Value(2.9)}; call(G.el_3653, undefined, t200184, uint32_t(3)); }), TX(1414)}; invoke(t200182, NM(76), SITE(125754), t200183, uint32_t(2)); }); });
(void)({ const Value t200185 = P14_82589; ({ const Value t200186[] = {({ const Value t200187[] = {x_82592, y_82593, Value(2.5)}; call(G.el_3653, undefined, t200187, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t200185, NM(1753), SITE(125755), t200186, uint32_t(4)); }); });
(void)({ const Value t200188 = P14_82589; ({ const Value t200189[] = {({ const Value t200190[] = {x_82592, y_82593, Value(1.6)}; call(G.el_3653, undefined, t200190, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200188, NM(76), SITE(125756), t200189, uint32_t(2)); }); });
(void)({ const Value t200191 = P14_82589; ({ const Value t200192[] = {({ const Value t200193[] = {x_82592, y_82593, Value(1.6)}; call(G.el_3653, undefined, t200193, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t200191, NM(1753), SITE(125757), t200192, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 120664
Value w14141(const Call& c) { (void)c;     Value P14_82776 = c[0]; 
Value N8_82777 = TX(11755);
(void)({ const Value t201220 = P14_82776; ({ const Value t201221[] = {N8_82777, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t201220, NM(201), SITE(126162), t201221, uint32_t(4)); }); });
(void)({ const Value t201222 = P14_82776; ({ const Value t201223[] = {TX(11756), Value(0.4), TX(2429), Value(0.6)}; invoke(t201222, NM(168), SITE(126163), t201223, uint32_t(4)); }); });
Value H6_82778 = TX(11757);
(void)({ const Value t201224 = P14_82776; ({ const Value t201225[] = {H6_82778, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1436)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t201224, NM(201), SITE(126164), t201225, uint32_t(4)); }); });
(void)({ const Value t201226 = P14_82776; ({ const Value t201227[] = {TX(11758), Value(0.35), TX(2429), Value(0.4)}; invoke(t201226, NM(168), SITE(126165), t201227, uint32_t(4)); }); });
(void)({ const Value t201228 = P14_82776; ({ const Value t201229[] = {TX(11759), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201228, NM(166), SITE(126166), t201229, uint32_t(2)); }); });
{ double x_82779 = 16.0;
for (; (x_82779 < 37.0); (void)(x_82779 = (x_82779 + 1.6))) {
(void)({ const Value t201231 = P14_82776; ({ const Value t201232[] = {glue({TX(1625), Value(x_82779), TX(11760), Value((26.0 + ((x_82779 - 26.0) * 0.8))), TX(11761)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t201231, NM(168), SITE(126167), t201232, uint32_t(4)); }); });
} }
(void)({ const Value t201233 = P14_82776; ({ const Value t201234[] = {TX(11762), TX(1414), Value(0.85)}; invoke(t201233, NM(166), SITE(126168), t201234, uint32_t(3)); }); });
(void)({ const Value t201235 = P14_82776; ({ const Value t201236[] = {TX(11763), Value(0.9), TX(1414), Value(0.95)}; invoke(t201235, NM(168), SITE(126169), t201236, uint32_t(4)); }); });
return undefined;
}
// draw 121834
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83105 = c[0]; 
for (Walk t203291(listed({Value((-1.0)), Value(1.0)})); t203291.next();) { Value s2_83108 = t203291.now();
{
Value d_83109 = glue({TX(1625), Value((num(s2_83108) * 9.6)), TX(12149), Value((num(s2_83108) * 13.4)), TX(12150), Value((num(s2_83108) * 14.4)), TX(12151), Value((num(s2_83108) * 11.6)), TX(12152)});
(void)({ const Value t203292 = P14_83105; ({ const Value t203293[] = {d_83109, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t203292, NM(166), SITE(126975), t203293, uint32_t(2)); }); });
(void)({ const Value t203294 = P14_83105; ({ const Value t203295[] = {d_83109, Value(0.3), TX(2429), Value(0.8)}; invoke(t203294, NM(168), SITE(126976), t203295, uint32_t(4)); }); });
}
}
Value R3_83106 = TX(12153);
(void)({ const Value t203296 = P14_83105; ({ const Value t203297[] = {R3_83106, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t203296, NM(168), SITE(126977), t203297, uint32_t(4)); }); });
{
Value c2_83110 = get(P14_83105, NM(110), SITE(126978));
(void)({ const Value t203298 = c2_83110; invoke(t203298, NM(54), SITE(126979), nullptr, uint32_t(0)); });
(void)({ Value t203300; t203300 = ({ const Value t203301 = c2_83110; const Value t203302 = get(t203301, NM(1105), SITE(126980)); if (t203302.none()) goto L203299; ({ const Value t203303[] = {listed({Value(0.55), Value(0.55)})}; call(t203302, t203301, t203303, uint32_t(1)); }); }); L203299: t203300; });
(void)({ const Value t203304 = P14_83105; ({ const Value t203305[] = {R3_83106, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t203304, NM(168), SITE(126981), t203305, uint32_t(4)); }); });
(void)({ const Value t203306 = c2_83110; invoke(t203306, NM(61), SITE(126982), nullptr, uint32_t(0)); });
}
(void)({ const Value t203307 = P14_83105; ({ const Value t203308[] = {TX(12154), Value(0.5), TX(1557), Value(0.5)}; invoke(t203307, NM(168), SITE(126983), t203308, uint32_t(4)); }); });
for (Walk t203309(listed({Value((-1.0)), Value(1.0)})); t203309.next();) { Value s2_83111 = t203309.now();
{
Value G15_83113 = glue({TX(1625), f14176(listed({listed({Value(11.0), Value(11.0)})}), s2_83111), TX(2442), f14176(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_83111), TX(2442), f14176(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_83111), TX(2426), f14176(listed({listed({Value(12.6), Value((-7.4))})}), s2_83111), TX(2442), f14176(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_83111), TX(2442), f14176(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_83111), TX(2442), f14176(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_83111), TX(2427)});
(void)({ const Value t203310 = P14_83105; ({ const Value t203311[] = {G15_83113, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t203310, NM(166), SITE(126984), t203311, uint32_t(2)); }); });
(void)({ const Value t203312 = P14_83105; ({ const Value t203313[] = {G15_83113, Value(({ double t203314 = (num(s2_83111) * 8.0); Jmin(t203314, (num(s2_83111) * 18.5)); })), Value(({ double t203315 = (num(s2_83111) * 8.0); Jmax(t203315, (num(s2_83111) * 18.5)); })), (less(s2_83111, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.4)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.4), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.3)})}))}; invoke(t203312, NM(1752), SITE(126985), t203313, uint32_t(4)); }); });
(void)({ const Value t203316 = P14_83105; ({ const Value t203317[] = {G15_83113, Value(0.3), TX(1414), Value(0.7)}; invoke(t203316, NM(168), SITE(126986), t203317, uint32_t(4)); }); });
}
}
Value F6_83107 = TX(12155);
(void)({ const Value t203318 = P14_83105; ({ const Value t203319[] = {F6_83107, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t203318, NM(201), SITE(126987), t203319, uint32_t(4)); }); });
(void)({ const Value t203320 = P14_83105; ({ const Value t203321[] = {F6_83107, Value(0.3), TX(2429), Value(0.7)}; invoke(t203320, NM(168), SITE(126988), t203321, uint32_t(4)); }); });
(void)({ const Value t203322 = P14_83105; ({ const Value t203323[] = {({ const Value t203324[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t203324, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t203322, NM(166), SITE(126989), t203323, uint32_t(2)); }); });
(void)({ const Value t203325 = P14_83105; ({ const Value t203326[] = {({ const Value t203327[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3620, undefined, t203327, uint32_t(3)); }), TX(1414)}; invoke(t203325, NM(166), SITE(126990), t203326, uint32_t(2)); }); });
(void)({ const Value t203328 = P14_83105; ({ const Value t203329[] = {({ const Value t203330[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3620, undefined, t203330, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t203328, NM(166), SITE(126991), t203329, uint32_t(2)); }); });
(void)({ const Value t203331 = P14_83105; ({ const Value t203332[] = {({ const Value t203333[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3620, undefined, t203333, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t203331, NM(201), SITE(126992), t203332, uint32_t(4)); }); });
(void)({ const Value t203334 = P14_83105; ({ const Value t203335[] = {({ const Value t203336[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3620, undefined, t203336, uint32_t(4)); }), TX(1413)}; invoke(t203334, NM(166), SITE(126993), t203335, uint32_t(2)); }); });
(void)({ const Value t203337 = P14_83105; ({ const Value t203338[] = {({ const Value t203339[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3620, undefined, t203339, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t203337, NM(166), SITE(126994), t203338, uint32_t(2)); }); });
for (Walk t203340(listed({Value((-8.9)), Value(8.9)})); t203340.next();) { Value x_83117 = t203340.now();
{
(void)({ const Value t203341 = P14_83105; ({ const Value t203342[] = {({ const Value t203343[] = {x_83117, Value(0.9), Value(1.45)}; call(G.ell_3620, undefined, t203343, uint32_t(3)); }), TX(1414)}; invoke(t203341, NM(166), SITE(126995), t203342, uint32_t(2)); }); });
(void)({ const Value t203344 = P14_83105; ({ const Value t203345[] = {({ const Value t203346[] = {x_83117, Value(0.9), Value(1.45)}; call(G.ell_3620, undefined, t203346, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.7)}; invoke(t203344, NM(168), SITE(126996), t203345, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123168
Value w14225(const Call& c) { (void)c;     Value v_83387 = c[0]; 
return Value(Jmin(255.0, num(add(v_83387, Value(60.0)))));
}
// draw 124018
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83753 = c[0]; Value L2_83754 = c[1]; Value X_83755 = c[2]; 
const Value t207532 = listOf(({ const Value t207531[] = {P14_83753, L2_83754, X_83755, made(SHAPE(1962), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3732, undefined, t207531, uint32_t(4)); })); Value x_83756 = element(t207532, 0.0); Value y_83757 = element(t207532, 1.0);
for (Walk t207533(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t207533.next();) { Value e_83758 = t207533.now();
{
Value d_83759 = ({ const Value t207534[] = {Value(((num(x_83756) * num(add(e_83758, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_83756) * num(add(e_83758, Value(0.08)))) * 0.92)), Value((num(y_83757) - 5.0))}; call(G.two5_3740, undefined, t207534, uint32_t(4)); });
if (truthy(get(get(P14_83753, NM(94), SITE(128364)), NM(361), SITE(128365)))) {
{
if (truthy(e_83758)) {
(void)({ const Value t207535[] = {P14_83753, Value(((num(x_83756) * num(e_83758)) * 1.12)), Value(((num(x_83756) * num(e_83758)) * 0.92)), Value(6.0), Value((num(y_83757) - 5.0)), Value(1.5), Value((num(x_83756) * 0.085)), made(SHAPE(1969), {Value(10.0)})}; call(G.wing2_3730, undefined, t207535, uint32_t(8)); });
} else {
(void)({ const Value t207536[] = {P14_83753, Value(0.0), Value(0.0), Value(6.0), Value((num(y_83757) - 5.0)), Value(1.5), Value((num(x_83756) * 0.085)), made(SHAPE(1969), {Value(10.0)})}; call(G.wing2_3730, undefined, t207536, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t207537 = P14_83753; ({ const Value t207538[] = {d_83759, Value(1.5), TX(1557), Value(0.24)}; invoke(t207537, NM(1753), SITE(128366), t207538, uint32_t(4)); }); });
(void)({ const Value t207539[] = {P14_83753, ({ const Value t207540[] = {Value(((num(x_83756) * num(add(e_83758, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_83756) * num(add(e_83758, Value(0.16)))) * 0.92)), Value((num(y_83757) - 5.0))}; call(G.two5_3740, undefined, t207540, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim8_3731, undefined, t207539, uint32_t(4)); });
}
}
return undefined;
}
// unit 124377
Value w14326(const Call& c) { (void)c;     Value v_83977 = c[0]; 
double g_83978 = num(({ const Value t208068 = ({ const Value t208066 = global(NM(39), SITE(128439)); ({ Arr* t208067 = array(1); spread(t208067, v_83977); const Value t208067r = invoke(t208066, NM(1688), SITE(128440), t208067->a, uint32_t(t208067->n)); keep(t208067); t208067r; }); }); truthy(t208068) ? t208068 : Value(1.0); }));
return ({ const Value t208069 = v_83977; ({ const Value t208070[] = {Value(function(w14327, "", 1, {Value(g_83978)}, 2))}; invoke(t208069, NM(41), SITE(128441), t208070, uint32_t(1)); }); });
}
// at 125605
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84652 = c[0]; Value o_84653 = c[1]; Value h4_84654 = c[2]; 
Value A3_84655 = get(self, NM(1369), SITE(129767)); Value p_84656 = ({ const Value t209569 = get(A3_84655, NM(1415), SITE(129768)); ({ const Value t209570[] = {s2_84652, ({ const Value t209572 = self; Value t209571 = get(t209572, NM(3079), SITE(129769)); if (!truthy(t209571)) { t209571 = Value(object()); set(t209572, NM(3079), t209571, SITE(129770)); } t209571; })}; invoke(t209569, NM(6), SITE(129771), t209570, uint32_t(2)); }); }); Value e_84657 = get(A3_84655, NM(783), SITE(129772));
return listed({Value(({ Value t209574 = ({ Value t209573 = get(p_84656, NM(0), SITE(129773)); add(t209573, Value((std::cos(num(get(p_84656, NM(75), SITE(129774)))) * num(o_84653)))); }); (num(t209574) - num(element(e_84657, 0.0))); })), Value(({ Value t209575 = add(get(p_84656, NM(33), SITE(129775)), h4_84654); (num(t209575) - num(element(e_84657, 1.0))); })), Value(({ Value t209577 = ({ Value t209576 = get(p_84656, NM(88), SITE(129776)); add(t209576, Value((std::sin(num(get(p_84656, NM(75), SITE(129777)))) * num(o_84653)))); }); (num(t209577) - num(element(e_84657, 2.0))); }))});
}
// throws 125903
Value w14515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_84867 = c[0]; 
if ((!truthy(get(self, NM(3087), SITE(130094))) || !truthy(get(self, NM(104), SITE(130095))))) {
return undefined;
}
const Value t210084 = self; needObject(t210084); Value gl_84868 = get(t210084, NM(286), SITE(130096));
(void)({ const Value t210085 = gl_84868; ({ const Value t210086[] = {TX(2422), ({ const Value t210087 = get(self, NM(3088), SITE(130097)); ({ const Value t210088[] = {Value(function(w14516, "", 2, {eye3_84867}, 2))}; invoke(t210087, NM(41), SITE(130098), t210088, uint32_t(1)); }); })}; invoke(t210085, NM(162), SITE(130099), t210086, uint32_t(2)); }); });
(void)({ const Value t210089 = gl_84868; ({ const Value t210090[] = {get(self, NM(104), SITE(130100))}; invoke(t210089, NM(899), SITE(130101), t210090, uint32_t(1)); }); });
(void)({ const Value t210091 = gl_84868; ({ const Value t210092[] = {TX(1344), get(self, NM(64), SITE(130102)), get(self, NM(3087), SITE(130103))}; invoke(t210091, NM(768), SITE(130104), t210092, uint32_t(3)); }); });
return undefined;
}
// H6 126495
Value f14543(Value X_85109, Value w_85102) { 
return ({ const Value t210962 = w_85102; ({ const Value t210963[] = {X_85109}; invoke(t210962, NM(344), SITE(130938), t210963, uint32_t(1)); }); });
}
Value w14543(const Call& c) { (void)c; const Value w_85102 = c.fn->held_()[0]; return Value(f14543(c[0], w_85102)); }
// begin 126735
Value w14573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85309 = c[0]; 
(void)({ const double t211323 = 0.0; set(self, NM(97), Value(t211323), SITE(131294)); t211323; });
(void)({ const Value t211324 = A3_85309; set(self, NM(1369), t211324, SITE(131295)); t211324; });
return undefined;
}
// sc0 126791
Value w14580(const Call& c) { (void)c;     Value A3_85356 = c[0]; 
return ({ const Value t211396 = get(get(A3_85356, NM(1740), SITE(131340)), NM(271), SITE(131341)); invoke(t211396, NM(1277), SITE(131342), nullptr, uint32_t(0)); });
}
// icon 127677
Value w14683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_85905 = c[0]; Value x_85906 = c[1]; Value y_85907 = c[2]; Value h4_85908 = c[3]; Value c2_85909 = c[4]; 
if (((num(h4_85908) * num(get(self, NM(3175), SITE(132792)))) < 6.5)) {
return undefined;
}
(void)({ Value t213002 = get(self, NM(0), SITE(132795)); ({ const Value t213001 = ({ const Value t213000 = TX(72); set(get(self, NM(0), SITE(132793)), NM(138), t213000, SITE(132794)); t213000; }); set(t213002, NM(139), t213001, SITE(132796)); t213001; }); });
(void)({ const Value t213003 = c2_85909; set(get(self, NM(0), SITE(132797)), NM(140), t213003, SITE(132798)); t213003; });
(void)({ Value t213006 = get(self, NM(0), SITE(132800)); ({ const double t213005 = ({ double t213004 = (num(h4_85908) * 0.1); Jmax(t213004, (0.7 / num(get(self, NM(3175), SITE(132799))))); }); set(t213006, NM(144), Value(t213005), SITE(132801)); t213005; }); });
(void)({ const Value t213007 = G.icons_3887; const Value t213008 = element(t213007, k_85905); ({ const Value t213009[] = {self, x_85906, y_85907, h4_85908, c2_85909, Value(({ double t213010 = (num(h4_85908) * 0.1); Jmax(t213010, (0.7 / num(get(self, NM(3175), SITE(132802))))); }))}; call(t213008, t213007, t213009, uint32_t(6)); }); });
(void)({ const Value t213011 = TX(656); set(get(self, NM(0), SITE(132803)), NM(139), t213011, SITE(132804)); t213011; });
(void)({ const Value t213012 = TX(1332); set(get(self, NM(0), SITE(132805)), NM(138), t213012, SITE(132806)); t213012; });
return undefined;
}
// function 128218
Value w14740(const Call& c) { (void)c;   const Value n3_86147 = c.fn->held_()[0]; const Value glow3_86136 = c.fn->held_()[1];  Value a2_86148 = c[0]; Value i_86149 = c[1]; 
return Value(Jmax(num(a2_86148), ((num(element(n3_86147, i_86149)) * num(glow3_86136)) * 0.92)));
}
// also 129343
Value w14847(const Call& c) { (void)c;     Value P14_86737 = c[0]; Value near13_86738 = c[1]; Value far6_86739 = c[2]; 
Value r_86740 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t215112 = P14_86737; ({ const Value t215113[] = {({ const Value t215114 = far6_86739; ({ const Value t215115[] = {({ const Value t215118 = ({ const Value t215116 = far6_86739; ({ const Value t215117[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t215116, NM(40), SITE(134343), t215117, uint32_t(3)); }); }); ({ const Value t215119[] = {Value(function(w14848, "", 2, {r_86740}, 2))}; invoke(t215118, NM(41), SITE(134344), t215119, uint32_t(1)); }); })}; invoke(t215114, NM(584), SITE(134345), t215115, uint32_t(1)); }); }), TX(2466)}; invoke(t215112, NM(166), SITE(134346), t215113, uint32_t(2)); }); });
(void)({ const Value t215120 = P14_86737; ({ const Value t215121[] = {({ const Value t215122 = far6_86739; ({ const Value t215123[] = {({ const Value t215126 = ({ const Value t215124 = far6_86739; ({ const Value t215125[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t215124, NM(40), SITE(134347), t215125, uint32_t(3)); }); }); ({ const Value t215127[] = {Value(function(w14849, "", 2, {r_86740}, 2))}; invoke(t215126, NM(41), SITE(134348), t215127, uint32_t(1)); }); })}; invoke(t215122, NM(584), SITE(134349), t215123, uint32_t(1)); }); }), TX(1414)}; invoke(t215120, NM(166), SITE(134350), t215121, uint32_t(2)); }); });
for (Walk t215128(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t215128.next();) { Value y_86745 = t215128.now();
(void)({ const Value t215129 = P14_86737; ({ const Value t215130[] = {({ const Value t215131 = far6_86739; ({ const Value t215132[] = {listed({listed({Value(({ Value t215133 = element(r_86740, 0.0); (num(t215133) - std::sqrt((9.6 - (num(y_86745) * num(y_86745))))); })), add(element(r_86740, 1.0), y_86745)}), listed({({ Value t215134 = element(r_86740, 0.0); add(t215134, Value(std::sqrt((9.6 - (num(y_86745) * num(y_86745)))))); }), add(element(r_86740, 1.0), y_86745)})}), Value(false)}; invoke(t215131, NM(584), SITE(134351), t215132, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t215129, NM(168), SITE(134352), t215130, uint32_t(4)); }); });
}
return undefined;
}
// door 129867
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86855 = c[0]; 
(void)({ const Value t215804 = D9_86855; ({ const Value t215805[] = {TX(13200), Value(0.8), TX(1413), Value(0.9)}; invoke(t215804, NM(168), SITE(134671), t215805, uint32_t(4)); }); });
(void)({ const Value t215806 = D9_86855; ({ const Value t215807[] = {TX(13201), Value(0.3), TX(1414), Value(0.7)}; invoke(t215806, NM(168), SITE(134672), t215807, uint32_t(4)); }); });
(void)({ const Value t215808 = D9_86855; ({ const Value t215809[] = {({ const Value t215810 = D9_86855; ({ const Value t215811[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t215810, NM(40), SITE(134673), t215811, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215808, NM(166), SITE(134674), t215809, uint32_t(4)); }); });
(void)({ const Value t215812 = D9_86855; ({ const Value t215813[] = {TX(13202), Value(1.6), TX(1413), Value(1.0), Value(3.0)}; invoke(t215812, NM(168), SITE(134675), t215813, uint32_t(5)); }); });
(void)({ const Value t215814 = D9_86855; ({ const Value t215815[] = {TX(13203), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215814, NM(168), SITE(134676), t215815, uint32_t(5)); }); });
(void)({ const Value t215816[] = {D9_86855, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1413)}; call(G.crank4_3925, undefined, t215816, uint32_t(6)); });
(void)({ const Value t215817 = D9_86855; ({ const Value t215818[] = {TX(13204), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t215817, NM(166), SITE(134677), t215818, uint32_t(4)); }); });
(void)({ const Value t215819 = D9_86855; ({ const Value t215820[] = {TX(13205), Value(0.7), TX(1413), Value(0.8), Value(5.0)}; invoke(t215819, NM(168), SITE(134678), t215820, uint32_t(5)); }); });
{ double i_86856 = 0.0;
for (; (i_86856 < 5.0); (i_86856 = (i_86856 + 1.0))) {
(void)({ const Value t215822 = D9_86855; ({ const Value t215823[] = {listed({listed({Value(5.0), Value((31.0 + (i_86856 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_86856 * 2.0)))})}), Value(0.35), TX(1414), Value(0.45)}; invoke(t215822, NM(168), SITE(134679), t215823, uint32_t(4)); }); });
} }
(void)({ const Value t215824 = D9_86855; ({ const Value t215825[] = {TX(13206), Value(0.5), TX(2466), Value(0.6)}; invoke(t215824, NM(168), SITE(134680), t215825, uint32_t(4)); }); });
return undefined;
}
// wall3 130271
Value w14905(const Call& c) { (void)c;     Value D9_86920 = c[0]; Value q2_86921 = c[1]; Value P14_86922 = c[2]; Value far6_86923 = c[3]; 
Value m3_86924 = (truthy(far6_86923) ? ({ const Value t216293 = get(q2_86921, NM(3199), SITE(134902)); !t216293.none() ? t216293 : get(q2_86921, NM(1080), SITE(134903)); }) : get(q2_86921, NM(1080), SITE(134904))); Value sail_86925 = (truthy(far6_86923) ? ({ const Value t216294 = get(q2_86921, NM(3200), SITE(134905)); !t216294.none() ? t216294 : get(q2_86921, NM(3201), SITE(134906)); }) : get(q2_86921, NM(3201), SITE(134907))); Value post2_86926 = (truthy(far6_86923) ? ({ const Value t216295 = get(q2_86921, NM(3202), SITE(134908)); !t216295.none() ? t216295 : get(q2_86921, NM(861), SITE(134909)); }) : get(q2_86921, NM(861), SITE(134910)));
if (truthy(get(q2_86921, NM(248), SITE(134911)))) {
return ({ const Value t216296 = q2_86921; ({ const Value t216297[] = {D9_86920, P14_86922, far6_86923}; invoke(t216296, NM(839), SITE(134912), t216297, uint32_t(3)); }); });
}
(void)({ Value t216299; t216299 = ({ const Value t216300 = q2_86921; const Value t216301 = get(t216300, NM(1297), SITE(134913)); if (t216301.none()) goto L216298; ({ const Value t216302[] = {D9_86920, P14_86922, far6_86923}; call(t216301, t216300, t216302, uint32_t(3)); }); }); L216298: t216299; });
if (truthy(m3_86924)) {
(void)({ const Value t216303 = D9_86920; ({ const Value t216304[] = {m3_86924}; invoke(t216303, NM(1080), SITE(134914), t216304, uint32_t(1)); }); });
}
(void)({ const Value t216305 = D9_86920; ({ const Value t216306[] = {get(q2_86921, NM(156), SITE(134915))}; invoke(t216305, NM(342), SITE(134916), t216306, uint32_t(1)); }); });
Value c2_86927 = get(P14_86922, NM(110), SITE(134917));
(void)({ const Value t216307 = c2_86927; invoke(t216307, NM(54), SITE(134918), nullptr, uint32_t(0)); });
(void)({ const Value t216308 = c2_86927; ({ const Value t216309[] = {({ const Value t216310[] = {get(D9_86920, NM(1768), SITE(134919))}; construct(global(NM(348), SITE(134920)), t216310, uint32_t(1)); })}; invoke(t216308, NM(262), SITE(134921), t216309, uint32_t(1)); }); });
if (truthy(get(q2_86921, NM(521), SITE(134922)))) {
(void)({ const Value t216311 = D9_86920; ({ Arr* t216312 = array(1); spread(t216312, get(q2_86921, NM(521), SITE(134923))); const Value t216312r = invoke(t216311, NM(521), SITE(134924), t216312->a, uint32_t(t216312->n)); keep(t216312); t216312r; }); });
}
(void)({ Value t216314; t216314 = ({ const Value t216315 = q2_86921; const Value t216316 = get(t216315, NM(839), SITE(134925)); if (t216316.none()) goto L216313; ({ const Value t216317[] = {D9_86920, P14_86922, far6_86923}; call(t216316, t216315, t216317, uint32_t(3)); }); }); L216313: t216314; });
(void)({ const Value t216318 = P14_86922; ({ const Value t216319[] = {get(D9_86920, NM(1768), SITE(134926)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1414), Value(1.0)}), listed({Value(0.45), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t216318, NM(201), SITE(134927), t216319, uint32_t(4)); }); });
(void)({ const Value t216320 = c2_86927; invoke(t216320, NM(61), SITE(134928), nullptr, uint32_t(0)); });
(void)({ const Value t216321 = D9_86920; ({ const Value t216322[] = {get(q2_86921, NM(3203), SITE(134929))}; invoke(t216321, NM(3203), SITE(134930), t216322, uint32_t(1)); }); });
(void)({ const Value t216323 = D9_86920; ({ const Value t216324[] = {get(q2_86921, NM(275), SITE(134931))}; invoke(t216323, NM(275), SITE(134932), t216324, uint32_t(1)); }); });
if (truthy(get(D9_86920, NM(248), SITE(134933)))) {
return ({ Value t216326; t216326 = ({ const Value t216327 = q2_86921; const Value t216328 = get(t216327, NM(1309), SITE(134934)); if (t216328.none()) goto L216325; ({ const Value t216329[] = {D9_86920, P14_86922, far6_86923}; call(t216328, t216327, t216329, uint32_t(3)); }); }); L216325: t216326; });
}
if (truthy(post2_86926)) {
(void)({ const Value t216330 = D9_86920; ({ Arr* t216331 = array(1); spread(t216331, post2_86926); const Value t216331r = invoke(t216330, NM(861), SITE(134935), t216331->a, uint32_t(t216331->n)); keep(t216331); t216331r; }); });
}
if (truthy(sail_86925)) {
(void)({ const Value t216332 = D9_86920; ({ Arr* t216333 = array(1); spread(t216333, sail_86925); const Value t216333r = invoke(t216332, NM(3201), SITE(134936), t216333->a, uint32_t(t216333->n)); keep(t216333); t216333r; }); });
}
(void)({ const Value t216334 = D9_86920; invoke(t216334, NM(3197), SITE(134937), nullptr, uint32_t(0)); });
(void)({ Value t216336; t216336 = ({ const Value t216337 = q2_86921; const Value t216338 = get(t216337, NM(1309), SITE(134938)); if (t216338.none()) goto L216335; ({ const Value t216339[] = {D9_86920, P14_86922, far6_86923}; call(t216338, t216337, t216339, uint32_t(3)); }); }); L216335: t216336; });
return undefined;
}
// function 130705
Value w14955(const Call& c) { (void)c;   const Value x_87120 = c.fn->held_()[0];  Value a2_87142 = c[0]; Value b_87143 = c[1]; Value r_87144 = c[2]; Value s2_87145 = c[3]; 
(void)({ const Value t216913 = x_87120; ({ const Value t216914[] = {add(a2_87142, Value((num(r_87144) * 0.8))), add(b_87143, Value((num(s2_87145) * 0.1)))}; invoke(t216913, NM(148), SITE(135488), t216914, uint32_t(2)); }); });
(void)({ const Value t216915 = x_87120; ({ const Value t216916[] = {a2_87142, add(b_87143, Value((num(s2_87145) * 0.1))), Value((num(r_87144) * 0.8)), Value((num(s2_87145) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t216915, NM(142), SITE(135489), t216916, uint32_t(7)); }); });
return undefined;
}
// spray 131402
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value o_87388 = c[0]; Value u_87389 = c[1]; 
(void)({ const Value t217308[] = {o_87388, Value((G.STAND2_4002 - 0.1)), Value(9.0), Value(8.0), TX(909), TX(670)}; call(G.pose2_4018, undefined, t217308, uint32_t(6)); });
(void)({ const double t217309 = 0.24; put(o_87388, Value(3.0), Value(t217309)); t217309; });
(void)({ const double t217310 = (-0.26); put(o_87388, Value(6.0), Value(t217310)); t217310; });
(void)({ const double t217311 = ((-18.0) * G.D5_3978); put(o_87388, Value(8.0), Value(t217311)); t217311; });
(void)({ const double t217312 = (G.AN_3998 + 0.05); put(o_87388, Value(7.0), Value(t217312)); t217312; });
(void)({ const Value t217313 = o_87388; const Value t217314 = Value(11.0); const Value t217315 = element(t217313, t217314); const Value t217316 = add(t217315, Value((0.05 * std::sin((num(u_87389) * 2.7))))); put(t217313, t217314, t217316); t217316; });
(void)({ const Value t217317 = o_87388; const Value t217318 = Value(12.0); const Value t217319 = element(t217317, t217318); const Value t217320 = add(t217319, Value((0.06 * std::sin((num(u_87389) * 3.9))))); put(t217317, t217318, t217320); t217320; });
return undefined;
}
// apart3 131449
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87406 = c[0]; Value b_87407 = c[1]; 
Value p_87408 = ({ const Value t217374[] = {a2_87406}; call(G.rgb6_4024, undefined, t217374, uint32_t(1)); }); Value q2_87409 = ({ const Value t217375[] = {b_87407}; call(G.rgb6_4024, undefined, t217375, uint32_t(1)); });
return Value(({ double t217379 = ({ Value t217376 = element(p_87408, 0.0); (num(t217376) - num(element(q2_87409, 0.0))); }); double t217380 = ({ Value t217377 = element(p_87408, 1.0); (num(t217377) - num(element(q2_87409, 1.0))); }); Jhypot({t217379, t217380, ({ Value t217378 = element(p_87408, 2.0); (num(t217378) - num(element(q2_87409, 2.0))); })}); }));
}
// function 132358
Value w15083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_87707 = c[0]; 
return ({ const Value t218444 = self; ({ const Value t218445[] = {s2_87707}; invoke(t218444, NM(3278), SITE(136512), t218445, uint32_t(1)); }); });
}
// wall 132823
Value w15109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87906 = c[0]; Value v_87907 = c[1]; Value p_87908 = c[2]; 
Value k_87909 = get(v_87907, NM(117), SITE(137297)); Value y_87910 = get(v_87907, NM(33), SITE(137298)); Value c2_87911 = get(self, NM(2039), SITE(137299)); bool soft9_87912 = (equal(get(self, NM(9), SITE(137300)), TX(1216)) || equal(get(self, NM(9), SITE(137301)), TX(3632))); Value push_87913 = (truthy(c2_87911) ? get(c2_87911, NM(201), SITE(137302)) : Value(0.0)); double deep4_87914 = (soft9_87912 ? 2.6 : 3.7); double most_87915 = (soft9_87912 ? 0.9 : 0.55); double squeeze2_87916 = Jmin(num(push_87913), (deep4_87914 * most_87915)); double slide3_87917 = (num(push_87913) - squeeze2_87916); Value X02_87918 = add(p_87908, Value((num(push_87913) * num(k_87909)))); Value X12_87919 = add(p_87908, Value(((deep4_87914 + slide3_87917) * num(k_87909)))); Value Tn_87920 = ({ const Value t219295 = get(self, NM(256), SITE(137303)); truthy(t219295) ? t219295 : Value(function(w15110, "", 1, {}, 2)); });
(void)({ const double t219296 = 1.0; set(x_87906, NM(144), Value(t219296), SITE(137304)); t219296; });
(void)({ const Value t219297 = x_87906; invoke(t219297, NM(54), SITE(137305), nullptr, uint32_t(0)); });
if (soft9_87912) {
{
double h4_87922 = (1.25 * num(k_87909)); double after_87923 = (truthy(c2_87911) ? ({ Value t219298 = get(c2_87911, NM(104), SITE(137306)); (num(t219298) - num(get(c2_87911, NM(809), SITE(137307)))); }) : 0.0); double dent_87924 = (truthy(c2_87911) ? ((num(add(push_87913, Value((0.25 * num(({ const Value t219299[] = {Value((num(get(c2_87911, NM(150), SITE(137308))) / 15.0))}; call(G.clamp18_3983, undefined, t219299, uint32_t(1)); })))))) * num(k_87909)) * ((after_87923 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_87923) * 2.2))))) : 0.0); double wob_87925 = (truthy(c2_87911) ? ((({ double t219300 = std::sin((num(get(c2_87911, NM(104), SITE(137309))) * 21.0)); (t219300 * std::exp(((-num(get(c2_87911, NM(104), SITE(137310)))) * 2.4))); }) * 0.07) * num(k_87909)) : 0.0);
(void)({ const Value t219302 = ({ const Value t219301[] = {TX(3654)}; call(Tn_87920, undefined, t219301, uint32_t(1)); }); set(x_87906, NM(49), t219302, SITE(137311)); t219302; });
(void)({ const Value t219304 = ({ const Value t219303 = get(self, NM(3294), SITE(137312)); truthy(t219303) ? t219303 : G.EDGE4_4021; }); set(x_87906, NM(140), t219304, SITE(137313)); t219304; });
(void)({ const double t219305 = 1.2; set(x_87906, NM(144), Value(t219305), SITE(137314)); t219305; });
(void)({ const Value t219306 = x_87906; invoke(t219306, NM(141), SITE(137315), nullptr, uint32_t(0)); });
(void)({ const Value t219307 = x_87906; ({ const Value t219308[] = {p_87908, y_87910}; invoke(t219307, NM(148), SITE(137316), t219308, uint32_t(2)); }); });
(void)({ const Value t219309 = x_87906; ({ const Value t219310[] = {Value(({ Value t219311 = add(p_87908, Value((dent_87924 * 0.7))); (num(t219311) - (0.1 * num(k_87909))); })), Value((num(y_87910) - (h4_87922 * 0.25))), add(p_87908, Value(dent_87924)), Value((num(y_87910) - (h4_87922 * 0.4))), add(p_87908, Value((dent_87924 * 0.85))), Value((num(y_87910) - (h4_87922 * 0.62)))}; invoke(t219309, NM(340), SITE(137317), t219310, uint32_t(6)); }); });
(void)({ const Value t219312 = x_87906; ({ const Value t219313[] = {add(p_87908, Value((dent_87924 * 0.2))), Value(((num(y_87910) - (h4_87922 * 1.04)) - wob_87925)), add(add(p_87908, Value((0.3 * num(k_87909)))), Value((dent_87924 * 0.1))), Value(((num(y_87910) - h4_87922) - wob_87925))}; invoke(t219312, NM(329), SITE(137318), t219313, uint32_t(4)); }); });
(void)({ const Value t219314 = x_87906; ({ const Value t219315[] = {add(p_87908, Value((deep4_87914 * num(k_87909)))), Value(((num(y_87910) - h4_87922) + wob_87925))}; invoke(t219314, NM(147), SITE(137319), t219315, uint32_t(2)); }); });
(void)({ const Value t219316 = x_87906; ({ const Value t219317[] = {add(p_87908, Value((deep4_87914 * num(k_87909)))), y_87910}; invoke(t219316, NM(147), SITE(137320), t219317, uint32_t(2)); }); });
(void)({ const Value t219318 = x_87906; invoke(t219318, NM(146), SITE(137321), nullptr, uint32_t(0)); });
(void)({ const Value t219319 = x_87906; invoke(t219319, NM(143), SITE(137322), nullptr, uint32_t(0)); });
(void)({ const Value t219320 = x_87906; invoke(t219320, NM(145), SITE(137323), nullptr, uint32_t(0)); });
(void)({ const double t219321 = 0.45; set(x_87906, NM(163), Value(t219321), SITE(137324)); t219321; });
(void)({ const Value t219322 = x_87906; invoke(t219322, NM(141), SITE(137325), nullptr, uint32_t(0)); });
{ double n3_87926 = 1.0;
for (; (n3_87926 < 4.0); (n3_87926 = (n3_87926 + 1.0))) {
{
Value q2_87927 = ({ Value t219325 = add(p_87908, Value((({ double t219324 = (deep4_87914 * num(k_87909)); (t219324 * n3_87926); }) / 4.0))); add(t219325, Value((dent_87924 * (1.0 - (n3_87926 / 4.0))))); });
(void)({ const Value t219326 = x_87906; ({ const Value t219327[] = {q2_87927, y_87910}; invoke(t219326, NM(148), SITE(137326), t219327, uint32_t(2)); }); });
(void)({ const Value t219328 = x_87906; ({ const Value t219329[] = {add(add(q2_87927, Value((0.05 * num(k_87909)))), Value(wob_87925)), Value((num(y_87910) - (h4_87922 * 0.5))), q2_87927, Value(((num(y_87910) - h4_87922) + (wob_87925 * 0.5)))}; invoke(t219328, NM(329), SITE(137327), t219329, uint32_t(4)); }); });
}
} }
(void)({ const Value t219330 = x_87906; invoke(t219330, NM(145), SITE(137328), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_87928 = 6.0; double cw_87929 = ((num(X12_87919) - num(X02_87918)) / rows3_87928); double th_87930 = (0.205 * num(k_87909)); double bulge_87931 = (1.0 + ((0.25 * squeeze2_87916) / (deep4_87914 * most_87915))); Value ink_87932 = ({ const Value t219331 = get(self, NM(3294), SITE(137329)); truthy(t219331) ? t219331 : G.EDGE4_4021; }); Value PAINT3_87933 = listed({({ const Value t219332[] = {TX(13303)}; call(Tn_87920, undefined, t219332, uint32_t(1)); }), ({ const Value t219333[] = {TX(3654)}; call(Tn_87920, undefined, t219333, uint32_t(1)); })}); Value BLACK22_87934 = listed({({ const Value t219334[] = {TX(211)}; call(Tn_87920, undefined, t219334, uint32_t(1)); }), ({ const Value t219335[] = {TX(2537)}; call(Tn_87920, undefined, t219335, uint32_t(1)); }), ({ const Value t219336[] = {TX(5639)}; call(Tn_87920, undefined, t219336, uint32_t(1)); })});

(void)({ const Value t219337 = ink_87932; set(x_87906, NM(140), t219337, SITE(137330)); t219337; });
(void)({ const double t219338 = (less(k_87909, Value(17.0), 1) ? 0.9 : 0.6); set(x_87906, NM(144), Value(t219338), SITE(137331)); t219338; });
{ double r_87940 = 0.0;
for (; (r_87940 < rows3_87928); (r_87940 = (r_87940 + 1.0))) {
{ double n3_87941 = 0.0;
for (; (n3_87941 < 5.0); (n3_87941 = (n3_87941 + 1.0))) {
{
if (truthy(({ double t219341 = r_87940; f15111(t219341, n3_87941, c2_87911); }))) {
continue;
}
double s2_87942 = (truthy(c2_87911) ? (((std::sin(({ double t219342 = (r_87940 * 2.1); (t219342 + (n3_87941 * 1.7)); })) * 0.05) * squeeze2_87916) * num(k_87909)) : 0.0); Value a2_87943 = add(add(add(X02_87918, Value((r_87940 * cw_87929))), Value(s2_87942)), Value(0.5)); double b_87944 = (num(y_87910) - (((n3_87941 + 1.0) * th_87930) * bulge_87931)); double w_87945 = Jmax(2.0, (cw_87929 - 1.0)); double h4_87946 = Jmax(1.0, (th_87930 * bulge_87931));
if ((less(a2_87943, get(v_87907, NM(30), SITE(137332)), 1) || less(add(a2_87943, Value(w_87945)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t219344 = (truthy(r_87940) ? element(BLACK22_87934, Jmod(({ double t219343 = (r_87940 * 5.0); (t219343 + (n3_87941 * 7.0)); }), 3.0)) : element(PAINT3_87933, double(i32(n3_87941) & i32(1.0)))); set(x_87906, NM(49), t219344, SITE(137333)); t219344; });
(void)({ const Value t219345 = x_87906; invoke(t219345, NM(141), SITE(137334), nullptr, uint32_t(0)); });
if (less(k_87909, Value(12.0), 1)) {
(void)({ const Value t219346 = x_87906; ({ const Value t219347[] = {a2_87943, Value((b_87944 + 0.4)), Value(w_87945), Value((h4_87946 - 0.6)), Value((h4_87946 * 0.42))}; invoke(t219346, NM(1486), SITE(137335), t219347, uint32_t(5)); }); });
} else {
(void)({ const Value t219348 = x_87906; ({ const Value t219349[] = {a2_87943, Value(b_87944), Value(w_87945), Value((h4_87946 - 0.5))}; invoke(t219348, NM(235), SITE(137336), t219349, uint32_t(4)); }); });
}
(void)({ const Value t219350 = x_87906; invoke(t219350, NM(143), SITE(137337), nullptr, uint32_t(0)); });
(void)({ const Value t219351 = x_87906; invoke(t219351, NM(145), SITE(137338), nullptr, uint32_t(0)); });
if (less(k_87909, Value(17.0), 1)) {
{
(void)({ const Value t219352 = (truthy(r_87940) ? TX(13304) : TX(13305)); set(x_87906, NM(49), t219352, SITE(137339)); t219352; });
(void)({ const Value t219353 = x_87906; ({ const Value t219354[] = {add(a2_87943, Value((h4_87946 * 0.4))), Value((b_87944 + (h4_87946 * 0.18))), Value((w_87945 - (h4_87946 * 0.8))), Value(Jmax(0.7, (h4_87946 * 0.12)))}; invoke(t219353, NM(243), SITE(137340), t219354, uint32_t(4)); }); });
(void)({ const Value t219355 = (truthy(r_87940) ? TX(6488) : TX(3876)); set(x_87906, NM(140), t219355, SITE(137341)); t219355; });
(void)({ const Value t219356 = x_87906; invoke(t219356, NM(141), SITE(137342), nullptr, uint32_t(0)); });
{ double q2_87947 = 1.0;
for (; (q2_87947 < 7.0); (q2_87947 = (q2_87947 + 1.0))) {
{
Value u_87948 = add(a2_87943, Value(((w_87945 * q2_87947) / 7.0)));
(void)({ const Value t219358 = x_87906; ({ const Value t219359[] = {u_87948, Value((b_87944 + (h4_87946 * 0.3)))}; invoke(t219358, NM(148), SITE(137343), t219359, uint32_t(2)); }); });
(void)({ const Value t219360 = x_87906; ({ const Value t219361[] = {add(u_87948, Value((((truthy(double(i32(q2_87947) & i32(1.0))) ? 1.0 : (-1.0)) * h4_87946) * 0.12))), Value((b_87944 + (h4_87946 * 0.72)))}; invoke(t219360, NM(147), SITE(137344), t219361, uint32_t(2)); }); });
}
} }
(void)({ const Value t219362 = x_87906; invoke(t219362, NM(145), SITE(137345), nullptr, uint32_t(0)); });
(void)({ const Value t219363 = ink_87932; set(x_87906, NM(140), t219363, SITE(137346)); t219363; });
}
}
}
} }
} }
double bend3_87936 = (truthy(c2_87911) ? (num(({ const Value t219364[] = {({ Value t219365 = get(c2_87911, NM(1776), SITE(137347)); add(t219365, Value((num(push_87913) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3983, undefined, t219364, uint32_t(3)); })) * num(k_87909)) : 0.0);
(void)({ const Value t219367 = ({ const Value t219366 = TX(72); set(x_87906, NM(139), t219366, SITE(137348)); t219366; }); set(x_87906, NM(138), t219367, SITE(137349)); t219367; });
for (Walk t219368(listed({listed({ink_87932, Value(Jmax(3.0, (0.085 * num(k_87909))))}), listed({({ const Value t219370[] = {TX(3638)}; call(Tn_87920, undefined, t219370, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_87909))))})})); t219368.next();) { const Value t219369 = listOf(t219368.now()); Value col_87950 = element(t219369, 0.0); Value lw_87951 = element(t219369, 1.0);
{
(void)({ const Value t219371 = col_87950; set(x_87906, NM(140), t219371, SITE(137350)); t219371; });
(void)({ const Value t219372 = lw_87951; set(x_87906, NM(144), t219372, SITE(137351)); t219372; });
(void)({ const Value t219373 = x_87906; invoke(t219373, NM(141), SITE(137352), nullptr, uint32_t(0)); });
(void)({ const Value t219374 = x_87906; ({ const Value t219375[] = {Value((num(X02_87918) - (0.01 * num(k_87909)))), y_87910}; invoke(t219374, NM(148), SITE(137353), t219375, uint32_t(2)); }); });
(void)({ const Value t219376 = x_87906; ({ const Value t219377[] = {Value(f15112(4.0, X02_87918, k_87909, bend3_87936)), Value((num(y_87910) - (1.12 * num(k_87909))))}; invoke(t219376, NM(147), SITE(137354), t219377, uint32_t(2)); }); });
(void)({ const Value t219378 = x_87906; invoke(t219378, NM(145), SITE(137355), nullptr, uint32_t(0)); });
}
}
for (Walk t219379(listed({listed({ink_87932, Value(Jmax(3.0, (0.075 * num(k_87909))))}), listed({({ const Value t219381[] = {TX(13306)}; call(Tn_87920, undefined, t219381, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_87909))))})})); t219379.next();) { const Value t219380 = listOf(t219379.now()); Value col_87952 = element(t219380, 0.0); Value lw_87953 = element(t219380, 1.0);
{
(void)({ const Value t219382 = col_87952; set(x_87906, NM(140), t219382, SITE(137356)); t219382; });
(void)({ const Value t219383 = lw_87953; set(x_87906, NM(144), t219383, SITE(137357)); t219383; });
(void)({ const Value t219384 = x_87906; invoke(t219384, NM(141), SITE(137358), nullptr, uint32_t(0)); });
{ double i_87954 = 0.0;
for (; (i_87954 < 6.0); (void)(i_87954 = (i_87954 + 2.0))) {
{
double q2_87955 = ({ double t219386 = f15112(i_87954, X02_87918, k_87909, bend3_87936); (t219386 - (0.04 * num(k_87909))); }); double b_87956 = (num(y_87910) - (num(({ Value t219387 = G.RAILS_4051; element(t219387, i_87954); })) * num(k_87909))); double s2_87957 = (0.145 * num(k_87909));
(void)({ const Value t219388 = x_87906; ({ const Value t219389[] = {Value(q2_87955), Value((b_87956 + s2_87957))}; invoke(t219388, NM(148), SITE(137359), t219389, uint32_t(2)); }); });
(void)({ const Value t219390 = x_87906; ({ const Value t219391[] = {Value((q2_87955 - (0.075 * num(k_87909)))), Value((b_87956 + (s2_87957 * 0.55)))}; invoke(t219390, NM(147), SITE(137360), t219391, uint32_t(2)); }); });
(void)({ const Value t219392 = x_87906; ({ const Value t219393[] = {Value(q2_87955), Value(b_87956)}; invoke(t219392, NM(147), SITE(137361), t219393, uint32_t(2)); }); });
(void)({ const Value t219394 = x_87906; ({ const Value t219395[] = {Value((q2_87955 - (0.075 * num(k_87909)))), Value((b_87956 - (s2_87957 * 0.55)))}; invoke(t219394, NM(147), SITE(137362), t219395, uint32_t(2)); }); });
(void)({ const Value t219396 = x_87906; ({ const Value t219397[] = {Value(q2_87955), Value((b_87956 - s2_87957))}; invoke(t219396, NM(147), SITE(137363), t219397, uint32_t(2)); }); });
}
} }
(void)({ const Value t219398 = x_87906; invoke(t219398, NM(145), SITE(137364), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219399 = TX(656); set(x_87906, NM(139), t219399, SITE(137365)); t219399; });
(void)({ const Value t219400 = ink_87932; set(x_87906, NM(140), t219400, SITE(137366)); t219400; });
(void)({ const double t219401 = 1.1; set(x_87906, NM(144), Value(t219401), SITE(137367)); t219401; });
(void)({ const Value t219403 = ({ const Value t219402[] = {TX(1544)}; call(Tn_87920, undefined, t219402, uint32_t(1)); }); set(x_87906, NM(49), t219403, SITE(137368)); t219403; });
(void)({ const Value t219404 = x_87906; invoke(t219404, NM(141), SITE(137369), nullptr, uint32_t(0)); });
(void)({ const Value t219405 = x_87906; ({ const Value t219406[] = {X12_87919, y_87910}; invoke(t219405, NM(148), SITE(137370), t219406, uint32_t(2)); }); });
(void)({ const Value t219407 = x_87906; ({ const Value t219408[] = {add(X12_87919, Value((0.08 * num(k_87909)))), Value((num(y_87910) - (1.05 * num(k_87909))))}; invoke(t219407, NM(147), SITE(137371), t219408, uint32_t(2)); }); });
(void)({ const Value t219409 = x_87906; ({ const Value t219410[] = {add(X12_87919, Value((0.52 * num(k_87909)))), Value((num(y_87910) - (1.05 * num(k_87909))))}; invoke(t219409, NM(147), SITE(137372), t219410, uint32_t(2)); }); });
(void)({ const Value t219411 = x_87906; ({ const Value t219412[] = {add(X12_87919, Value((0.6 * num(k_87909)))), y_87910}; invoke(t219411, NM(147), SITE(137373), t219412, uint32_t(2)); }); });
(void)({ const Value t219413 = x_87906; invoke(t219413, NM(146), SITE(137374), nullptr, uint32_t(0)); });
(void)({ const Value t219414 = x_87906; invoke(t219414, NM(143), SITE(137375), nullptr, uint32_t(0)); });
(void)({ const Value t219415 = x_87906; invoke(t219415, NM(145), SITE(137376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219416 = x_87906; invoke(t219416, NM(61), SITE(137377), nullptr, uint32_t(0)); });
return undefined;
}
// X 133207
Value f15123(Value m3_88127, Value ox_88119, Value k_88121) { 
return add(ox_88119, Value((num(m3_88127) * num(k_88121))));
}
// function 134761
Value w15254(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_88953 = c.fn->held_()[0];  Value o_88963 = c[0]; 
Value h4_88964 = get(ve_88953, NM(102), SITE(139857));
if (truthy(h4_88964)) {
{
for (Keys t222023(h4_88964); t222023.next();) { Value k_88965 = t222023.now();
if (!truthy(({ const Value t222024 = G.PLACE_4085; ({ const Value t222025[] = {k_88965}; invoke(t222024, NM(10), SITE(139858), t222025, uint32_t(1)); }); }))) {
(void)({ const Value t222026 = element(h4_88964, k_88965); put(o_88963, k_88965, t222026); t222026; });
}
}
}
}
return o_88963;
}
// function 135217
Value w15311(const Call& c) { (void)c;   const Value id_89191 = c.fn->held_()[0];  Value p_89193 = c[0]; 
return Value(!equal(get(p_89193, NM(1), SITE(140619)), id_89191));
}
// function 136574
Value w15455(const Call& c) { (void)c;     const Value t224492 = listOf(c[0]); Value id_89603 = element(t224492, 0.0); Value group6_89604 = element(t224492, 1.0); Value size2_89605 = element(t224492, 2.0); Value wild3_89606 = element(t224492, 3.0); Value len_89607 = element(t224492, 4.0); Value kB_89608 = element(t224492, 5.0); Value loop2_89609 = element(t224492, 6.0); Value who4_89610 = element(t224492, 7.0); Value say5_89611 = element(t224492, 8.0); 
return made(SHAPE(2148), {id_89603, group6_89604, size2_89605, wild3_89606, len_89607, kB_89608, loop2_89609, who4_89610, say5_89611});
}
// function 136893
Value w15521(const Call& c) { (void)c;     Value e_89751 = c[0]; 
return Value((({ double t225173 = ({ double t225170 = ({ bool t225169 = (less(get(e_89751, NM(167), SITE(142867)), Value(1400.0), 1) && less(get(e_89751, NM(167), SITE(142868)), Value(2350.0), 0)); (double(t225169) * num(({ const Value t225167 = e_89751; ({ const Value t225168[] = {TX(13553)}; invoke(t225167, NM(6), SITE(142869), t225168, uint32_t(1)); }); }))); }); (t225170 * num(get(e_89751, NM(3472), SITE(142870)))); }); (t225173 * num(({ const Value t225171 = e_89751; ({ const Value t225172[] = {Value(85.0), Value(150.0)}; invoke(t225171, NM(374), SITE(142871), t225172, uint32_t(2)); }); }))); }) * 1.6));
}
// function 136909
Value w15536(const Call& c) { (void)c;     Value e_89766 = c[0]; 
return Value(({ double t225289 = (({ double t225288 = ({ Value t225285 = ({ const Value t225281 = e_89766; ({ const Value t225282[] = {TX(1811), TX(40), TX(184), TX(13554)}; invoke(t225281, NM(6), SITE(142926), t225282, uint32_t(4)); }); }); (num(t225285) * num(({ const Value t225283 = e_89766; ({ const Value t225284[] = {Value((-1.0)), Value(4.0)}; invoke(t225283, NM(357), SITE(142927), t225284, uint32_t(2)); }); }))); }); (t225288 * num(({ const Value t225286 = e_89766; ({ const Value t225287[] = {Value(275.0), Value(112.0)}; invoke(t225286, NM(374), SITE(142928), t225287, uint32_t(2)); }); }))); }) * 0.8); (t225289 * double(less(get(e_89766, NM(167), SITE(142929)), Value(1900.0), 0))); }));
}
// function 137025
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value e_89873 = c[0]; 
return Value((({ double t226073 = ({ Value t226071 = ({ const Value t226069[] = {e_89873, TX(40), TX(1890), TX(42), TX(2008), TX(13568)}; call(G.at11_4146, undefined, t226069, uint32_t(6)); }); (num(t226071) * num(({ const Value t226070[] = {e_89873, Value(13.5), Value(19.0)}; call(G.hours_4147, undefined, t226070, uint32_t(3)); }))); }); (t226073 * num(({ const Value t226072[] = {get(e_89873, NM(84), SITE(143282)), Value(20.0), Value(26.0)}; call(G.up3_4144, undefined, t226072, uint32_t(3)); }))); }) * 0.4));
}
// function 137230
Value w15785(const Call& c) { (void)c;     Value e_90023 = c[0]; 
return Value((({ Value t226880 = ({ const Value t226876 = e_90023; ({ const Value t226877[] = {TX(175), TX(1781), TX(7512)}; invoke(t226876, NM(6), SITE(143698), t226877, uint32_t(3)); }); }); (num(t226880) * num(({ const Value t226878 = e_90023; ({ const Value t226879[] = {Value((-1.0)), Value(4.0)}; invoke(t226878, NM(357), SITE(143699), t226879, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137256
Value w15808(const Call& c) { (void)c;     Value e_90046 = c[0]; 
return Value(({ double t227027 = ({ double t227026 = ({ Value t227023 = ({ const Value t227019 = e_90046; ({ const Value t227020[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t227019, NM(374), SITE(143781), t227020, uint32_t(3)); }); }); (num(t227023) * ({ double t227022 = ({ double t227021 = (num(get(e_90046, NM(3473), SITE(143782))) * 1.8); (t227021 + (num(get(e_90046, NM(3472), SITE(143783))) * 1.4)); }); (t227022 + (0.25 * num(get(e_90046, NM(83), SITE(143784))))); })); }); (t227026 * num(({ const Value t227024 = e_90046; ({ const Value t227025[] = {TX(1835), TX(47)}; invoke(t227024, NM(6), SITE(143785), t227025, uint32_t(2)); }); }))); }); (t227027 * double(less(get(e_90046, NM(84), SITE(143786)), Value(17.0), 1))); }));
}
// function 137261
Value w15813(const Call& c) { (void)c;     Value e_90051 = c[0]; 
return Value(({ double t227067 = ({ double t227065 = (0.15 + (0.8 * num(({ const Value t227061 = e_90051; ({ const Value t227062[] = {Value(1500.0)}; invoke(t227061, NM(183), SITE(143806), t227062, uint32_t(1)); }); })))); (t227065 * num(({ const Value t227063 = e_90051; ({ const Value t227064[] = {TX(175), TX(40), TX(3111)}; invoke(t227063, NM(6), SITE(143807), t227064, uint32_t(3)); }); }))); }); (t227067 * ({ double t227066 = (0.5 + (0.6 * num(get(e_90051, NM(3473), SITE(143808))))); (t227066 + (0.3 * num(get(e_90051, NM(300), SITE(143809))))); })); }));
}
// function 137267
Value w15818(const Call& c) { (void)c;     Value e_90056 = c[0]; 
return Value((({ Value t227102 = ({ const Value t227098 = e_90056; ({ const Value t227099[] = {TX(192)}; invoke(t227098, NM(6), SITE(143829), t227099, uint32_t(1)); }); }); (num(t227102) * num(({ const Value t227100 = e_90056; ({ const Value t227101[] = {Value((-3.0)), Value(1.0)}; invoke(t227100, NM(357), SITE(143830), t227101, uint32_t(2)); }); }))); }) * 1.6));
}
// function 137286
Value w15844(const Call& c) { (void)c;     Value e_90082 = c[0]; 
return Value(({ double t227301 = ({ Value t227298 = ({ const Value t227294 = e_90082; ({ const Value t227295[] = {Value(2.0), Value(10.0)}; invoke(t227294, NM(357), SITE(143930), t227295, uint32_t(2)); }); }); (num(t227298) * num(({ const Value t227296 = e_90082; ({ const Value t227297[] = {TX(7673)}; invoke(t227296, NM(6), SITE(143931), t227297, uint32_t(1)); }); }))); }); (t227301 * num(({ const Value t227299 = e_90082; ({ const Value t227300[] = {Value(38.0)}; invoke(t227299, NM(24), SITE(143932), t227300, uint32_t(1)); }); }))); }));
}
// step 137410
Value w15875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90146 = c[0]; Value dt_90147 = c[1]; 
(void)({ const Value t227582 = self; const Value t227584 = get(t227582, NM(104), SITE(144140)); const Value t227585 = add(t227584, dt_90147); set(t227582, NM(104), t227585, SITE(144141)); t227585; });
Value t_90148 = get(self, NM(104), SITE(144142));
(void)({ const Value t227589 = ({ const Value t227588 = get(o_90146, NM(1716), SITE(144143)); !t227588.none() ? t227588 : ({ Value t227587 = get(self, NM(1716), SITE(144144)); add(t227587, Value(((num(({ const Value t227586 = get(o_90146, NM(1777), SITE(144145)); truthy(t227586) ? t227586 : Value(0.0); })) / 3.6) * num(dt_90147)))); }); }); set(self, NM(1716), t227589, SITE(144146)); t227589; });
double kmh_90149 = std::fabs(num(({ const Value t227590 = get(o_90146, NM(1777), SITE(144147)); truthy(t227590) ? t227590 : Value(0.0); })));
(void)({ const Value t227591 = o_90146; set(self, NM(2703), t227591, SITE(144148)); t227591; });
Value room7_90150 = (equal(get(o_90146, NM(63), SITE(144154)), TX(1559)) ? ({ const Value t227598 = ({ Value t227593; t227593 = ({ const Value t227595 = ({ const Value t227594 = get(o_90146, NM(101), SITE(144149)); if (t227594.none()) goto L227592; get(t227594, NM(63), SITE(144150)); }); if (t227595.none()) goto L227592; const Value t227596 = get(t227595, NM(1790), SITE(144151)); if (t227596.none()) goto L227592; ({ const Value t227597[] = {get(o_90146, NM(101), SITE(144152)), get(self, NM(1716), SITE(144153))}; call(t227596, t227595, t227597, uint32_t(2)); }); }); L227592: t227593; }); truthy(t227598) ? t227598 : TX(26); }) : null);
if ((!truthy(get(o_90146, NM(63), SITE(144155))) || equal(room7_90150, TX(26)))) {
{
(void)({ const Value t227599 = Value(array()); set(self, NM(768), t227599, SITE(144156)); t227599; });
(void)({ const Value t227600 = get(self, NM(3476), SITE(144157)); invoke(t227600, NM(161), SITE(144158), nullptr, uint32_t(0)); });
(void)({ const Value t227601 = Value(array()); set(self, NM(3477), t227601, SITE(144159)); t227601; });
(void)({ const Value t227602 = ((kmh_90149 < 3.0) ? add(get(self, NM(502), SITE(144160)), dt_90147) : Value(0.0)); set(self, NM(502), t227602, SITE(144161)); t227602; });
if (truthy(get(o_90146, NM(63), SITE(144162)))) {
(void)({ const Value t227603 = self; ({ const Value t227604[] = {o_90146}; invoke(t227603, NM(3488), SITE(144163), t227604, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t227605 = get(self, NM(3489), SITE(144164)); !equal(t227605, get(o_90146, NM(63), SITE(144165))); })) {
{
if (truthy(get(self, NM(3489), SITE(144166)))) {
{
Value p_90153 = get(self, NM(1716), SITE(144167));
(void)({ const Value t227606 = self; invoke(t227606, NM(161), SITE(144168), nullptr, uint32_t(0)); });
(void)({ const Value t227607 = p_90153; set(self, NM(1716), t227607, SITE(144169)); t227607; });
}
}
(void)({ const Value t227608 = get(o_90146, NM(63), SITE(144170)); set(self, NM(3489), t227608, SITE(144171)); t227608; });
}
}
if ((((num(t_90148) - num(get(self, NM(70), SITE(144172)))) > 1.0) || !truthy(get(self, NM(599), SITE(144173))))) {
{
(void)({ const Value t227609 = t_90148; set(self, NM(70), t227609, SITE(144174)); t227609; });
(void)({ const Value t227610 = self; ({ const Value t227611[] = {o_90146}; invoke(t227610, NM(3490), SITE(144175), t227611, uint32_t(1)); }); });
(void)({ const Value t227614 = ({ const Value t227612 = self; ({ const Value t227613[] = {o_90146}; invoke(t227612, NM(2398), SITE(144176), t227613, uint32_t(1)); }); }); set(self, NM(599), t227614, SITE(144177)); t227614; });
(void)({ const Value t227615 = self; ({ const Value t227616[] = {Value(kmh_90149)}; invoke(t227615, NM(1016), SITE(144178), t227616, uint32_t(1)); }); });
(void)({ const Value t227617 = self; invoke(t227617, NM(435), SITE(144179), nullptr, uint32_t(0)); });
}
}
Value e_90151 = get(self, NM(599), SITE(144180));
(void)({ const double t227618 = kmh_90149; set(e_90151, NM(1777), Value(t227618), SITE(144181)); t227618; });
(void)({ const Value t227619 = self; const Value t227621 = get(t227619, NM(3469), SITE(144182)); const Value t227622 = add(t227621, Value(({ double t227626 = ({ Value t227624 = ({ const Value t227623 = get(o_90146, NM(3491), SITE(144183)); truthy(t227623) ? t227623 : Value(0.0); }); (num(t227624) - num(get(self, NM(3469), SITE(144184)))); }); (t227626 * num(({ const Value t227625[] = {Value((num(dt_90147) * 5.0))}; call(G.lim4_4165, undefined, t227625, uint32_t(1)); }))); }))); set(t227619, NM(3469), t227622, SITE(144185)); t227622; });
double open10_90152 = ((kmh_90149 > 45.0) ? 0.0 : (truthy(get(o_90146, NM(2211), SITE(144187))) ? (0.3 * num(({ const Value t227627[] = {Value((1.0 - (num(get(self, NM(3469), SITE(144186))) * 3.0)))}; call(G.lim4_4165, undefined, t227627, uint32_t(1)); }))) : 1.0));
(void)({ const Value t227628 = self; const Value t227630 = get(t227628, NM(775), SITE(144188)); const Value t227631 = add(t227630, Value(({ double t227633 = (open10_90152 - num(get(self, NM(775), SITE(144189)))); (t227633 * num(({ const Value t227632[] = {Value((num(dt_90147) * (less(Value(open10_90152), get(self, NM(775), SITE(144190)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4165, undefined, t227632, uint32_t(1)); }))); }))); set(t227628, NM(775), t227631, SITE(144191)); t227631; });
(void)({ const Value t227634 = ((kmh_90149 < 3.0) ? add(get(self, NM(502), SITE(144192)), dt_90147) : Value(0.0)); set(self, NM(502), t227634, SITE(144193)); t227634; });
if ((less(get(self, NM(3469), SITE(144194)), Value(0.33), 1) && less(t_90148, ({ const Value t227635 = get(get(self, NM(1904), SITE(144195)), NM(3469), SITE(144196)); !t227635.none() ? t227635 : Value((-9.0)); }), 1))) {
{
(void)({ Value t227637 = get(self, NM(1904), SITE(144197)); ({ const Value t227636 = add(t_90148, Value(1.5)); set(t227637, NM(3469), t227636, SITE(144198)); t227636; }); });
(void)({ const Value t227638 = self; ({ const Value t227639[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t227638, NM(933), SITE(144199), t227639, uint32_t(3)); }); });
if (less(({ const Value t227640 = self; invoke(t227640, NM(1250), SITE(144200), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t227641 = self; ({ const Value t227642[] = {Value(1.2), Value(0.7)}; invoke(t227641, NM(1584), SITE(144201), t227642, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t227645 = ({ const Value t227643 = get(o_90146, NM(764), SITE(144202)); !truthy(t227643) ? t227643 : Value(!truthy(get(self, NM(3492), SITE(144203)))); }); !truthy(t227645) ? t227645 : Value(less(t_90148, ({ const Value t227644 = get(get(self, NM(1904), SITE(144204)), NM(764), SITE(144205)); !t227644.none() ? t227644 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t227647 = get(self, NM(1904), SITE(144206)); ({ const Value t227646 = add(t_90148, Value(7.0)); set(t227647, NM(764), t227646, SITE(144207)); t227646; }); });
(void)({ const Value t227648 = self; ({ const Value t227649[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t227648, NM(933), SITE(144208), t227649, uint32_t(3)); }); });
(void)({ const Value t227650 = self; ({ const Value t227651[] = {Value(0.9), Value(0.85)}; invoke(t227650, NM(1584), SITE(144209), t227651, uint32_t(2)); }); });
}
}
(void)({ const bool t227652 = !!truthy(get(o_90146, NM(764), SITE(144210))); set(self, NM(3492), Value(t227652), SITE(144211)); t227652; });
if (truthy(({ const Value t227654 = get(o_90146, NM(552), SITE(144212)); !truthy(t227654) ? t227654 : Value(less(t_90148, ({ const Value t227653 = get(get(self, NM(1904), SITE(144213)), NM(552), SITE(144214)); !t227653.none() ? t227653 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t227656 = get(self, NM(1904), SITE(144215)); ({ const Value t227655 = add(t_90148, Value(75.0)); set(t227656, NM(552), t227655, SITE(144216)); t227655; }); });
(void)({ const Value t227657 = self; ({ const Value t227658[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t227657, NM(1584), SITE(144217), t227658, uint32_t(3)); }); });
}
}
(void)({ const Value t227659 = self; ({ const Value t227660[] = {o_90146, dt_90147}; invoke(t227659, NM(3493), SITE(144218), t227660, uint32_t(2)); }); });
(void)({ const Value t227661 = self; ({ const Value t227662[] = {o_90146}; invoke(t227661, NM(2490), SITE(144219), t227662, uint32_t(1)); }); });
(void)({ const Value t227663 = self; ({ const Value t227664[] = {o_90146}; invoke(t227663, NM(1294), SITE(144220), t227664, uint32_t(1)); }); });
(void)({ const Value t227665 = self; ({ const Value t227666[] = {o_90146, dt_90147}; invoke(t227665, NM(3111), SITE(144221), t227666, uint32_t(2)); }); });
(void)({ const Value t227667 = self; ({ const Value t227668[] = {o_90146}; invoke(t227667, NM(3494), SITE(144222), t227668, uint32_t(1)); }); });
{ Value i_90154 = lengthOf(get(self, NM(1873), SITE(144223)), SITE(144224));
for (; truthy(({ const double t227670 = num(i_90154); i_90154 = Value((t227670 - 1.0)); t227670; })); ) {
if (less(get(({ Value t227671 = get(self, NM(1873), SITE(144225)); element(t227671, i_90154); }), NM(6), SITE(144226)), t_90148, 2)) {
(void)({ const Value t227674 = element(({ const Value t227672 = get(self, NM(1873), SITE(144227)); ({ const Value t227673[] = {i_90154, Value(1.0)}; invoke(t227672, NM(292), SITE(144228), t227673, uint32_t(2)); }); }), 0.0); invoke(t227674, NM(902), SITE(144229), nullptr, uint32_t(0)); });
}
} }
if (less(t_90148, get(self, NM(3152), SITE(144230)), 1)) {
{
(void)({ const Value t227675 = add(t_90148, get(self, NM(438), SITE(144231))); set(self, NM(3152), t227675, SITE(144232)); t227675; });
(void)({ const Value t227678 = add(t_90148, Value((less(get(e_90151, NM(300), SITE(144235)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t227676 = self; invoke(t227676, NM(1250), SITE(144233), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t227677 = self; invoke(t227677, NM(1250), SITE(144234), nullptr, uint32_t(0)); }))))))); set(self, NM(2006), t227678, SITE(144236)); t227678; });
(void)({ const double t227681 = ({ double t227680 = ((num(get(self, NM(2006), SITE(144237))) - num(t_90148)) + 28.0); (t227680 + (45.0 * num(({ const Value t227679 = self; invoke(t227679, NM(1250), SITE(144238), nullptr, uint32_t(0)); })))); }); set(self, NM(438), Value(t227681), SITE(144239)); t227681; });
}
}
if (((kmh_90149 < 62.0) && !truthy(get(e_90151, NM(432), SITE(144240))))) {
{
for (Walk t227682(get(self, NM(768), SITE(144241))); t227682.next();) { Value r_90155 = t227682.now();
if (less(t_90148, get(r_90155, NM(474), SITE(144242)), 3)) {
(void)({ const Value t227683 = self; ({ const Value t227684[] = {r_90155}; invoke(t227683, NM(280), SITE(144243), t227684, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t227685 = self; ({ const Value t227686[] = {Value(kmh_90149)}; invoke(t227685, NM(3495), SITE(144244), t227686, uint32_t(1)); }); });
for (Walk t227687(get(self, NM(768), SITE(144245))); t227687.next();) { Value r_90156 = t227687.now();
(void)({ const Value t227688 = r_90156; const Value t227690 = get(t227688, NM(0), SITE(144246)); const Value t227691 = add(t227690, Value((num(get(r_90156, NM(2400), SITE(144247))) * num(dt_90147)))); set(t227688, NM(0), t227691, SITE(144248)); t227691; });
}
return undefined;
}
// play 139206
static Sleeper g16070(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_90943 = c[0]; 
(void)({ const Value t230470 = self; invoke(t230470, NM(924), SITE(146936), nullptr, uint32_t(0)); });
Value c2_90944 = get(get(self, NM(167), SITE(146937)), NM(3433), SITE(146938)); Value n3_90945 = ({ const Value t230471 = made(SHAPE(2216), {q2_90943, c2_90944}); set(self, NM(919), t230471, SITE(146939)); t230471; });
if (!equal(get(self, NM(3433), SITE(146940)), c2_90944)) {
(void)({ const Value t230472 = self; ({ const Value t230473[] = {c2_90944}; invoke(t230472, NM(428), SITE(146941), t230473, uint32_t(1)); }); });
}
{ bool t230476 = false; Value t230475; try {
Value r_90946 = (co_await Wait{({ const Value t230477[] = {({ const Value t230478[] = {add(TX(13664), get(q2_90943, NM(3565), SITE(146943))), TX(12880)}; construct(global(NM(3064), SITE(146944)), t230478, uint32_t(2)); })}; call(global(NM(1189), SITE(146942)), undefined, t230477, uint32_t(1)); })}); Value b_90947 = (co_await Wait{({ const Value t230479 = r_90946; invoke(t230479, NM(3439), SITE(146945), nullptr, uint32_t(0)); })}); Value buf2_90948 = (co_await Wait{({ const Value t230480[] = {Value(function(w16071, "", 2, {c2_90944, b_90947}, 2))}; construct(global(NM(2773), SITE(146946)), t230480, uint32_t(1)); })});
if (truthy(get(n3_90945, NM(2029), SITE(146947)))) {
co_return undefined;
}
Value a2_90949 = ({ const Value t230481 = self; invoke(t230481, NM(470), SITE(146948), nullptr, uint32_t(0)); });
if ((!equal(get(a2_90949, NM(529), SITE(146949)), q2_90943) || ({ Value t230482 = get(a2_90949, NM(6), SITE(146950)); less(t230482, Value((num(get(buf2_90948, NM(3461), SITE(146951))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_90950 = equal(get(q2_90943, NM(46), SITE(146952)), TX(501)); double from3_90951 = ((line8_90950 && ({ Value t230483 = get(a2_90949, NM(6), SITE(146954)); less(t230483, Value(G.LATE4_4198), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_90949, NM(6), SITE(146953)))));
Value s2_90952 = ({ const Value t230484 = c2_90944; invoke(t230484, NM(3457), SITE(146955), nullptr, uint32_t(0)); }); Value g_90953 = ({ const Value t230485 = c2_90944; invoke(t230485, NM(3452), SITE(146956), nullptr, uint32_t(0)); }); Value t_90954 = ({ Value t230486 = add(get(c2_90944, NM(3434), SITE(146957)), Value(0.03)); add(t230486, Value(Jmax(0.0, (-num(get(a2_90949, NM(6), SITE(146958))))))); });
(void)({ const Value t230487 = buf2_90948; set(s2_90952, NM(1643), t230487, SITE(146959)); t230487; });
(void)({ const Value t230488 = get(g_90953, NM(603), SITE(146960)); ({ const Value t230489[] = {Value(0.0), t_90954}; invoke(t230488, NM(3459), SITE(146961), t230489, uint32_t(2)); }); });
(void)({ const Value t230490 = get(g_90953, NM(603), SITE(146962)); ({ const Value t230491[] = {({ const Value t230492[] = {get(q2_90943, NM(883), SITE(146963))}; call(G.db3_4199, undefined, t230492, uint32_t(1)); }), add(t_90954, Value((truthy(from3_90951) ? 0.4 : 0.02)))}; invoke(t230490, NM(3460), SITE(146964), t230491, uint32_t(2)); }); });
(void)({ const Value t230493 = s2_90952; ({ const Value t230494[] = {g_90953}; invoke(t230493, NM(3444), SITE(146965), t230494, uint32_t(1)); }); });
(void)({ const Value t230495 = g_90953; ({ const Value t230496[] = {get(self, NM(410), SITE(146966))}; invoke(t230495, NM(3444), SITE(146967), t230496, uint32_t(1)); }); });
(void)({ const Value t230497 = s2_90952; ({ const Value t230498[] = {t_90954, Value(from3_90951)}; invoke(t230497, NM(912), SITE(146968), t230498, uint32_t(2)); }); });
(void)({ const Value t230499 = s2_90952; set(n3_90945, NM(824), t230499, SITE(146969)); t230499; });
}
 catch (Thrown& t230474) { t230476 = true; t230475 = t230474.v; } if (t230476) { 
if (equal(get(self, NM(919), SITE(146970)), n3_90945)) {
(void)({ const Value t230500 = null; set(self, NM(919), t230500, SITE(146971)); t230500; });
}
(void)({ const Value t230502 = add(({ const Value t230501 = self; invoke(t230501, NM(2490), SITE(146972), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1537), t230502, SITE(146973)); t230502; });
} }
co_return undefined;
}
Value w16070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tar 141006
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91772 = c[0]; Value as_91773 = c[1]; Value need3_91774 = c[2]; Value snow2_91775 = c[3]; Value soil_91776 = c[4]; 
Value h4_91777 = get(self, NM(102), SITE(149051)); Value own8_91778 = ({ Value t232924; t232924 = ({ const Value t232925 = get(K_91772, NM(1702), SITE(149052)); if (t232925.none()) goto L232923; get(t232925, NM(1415), SITE(149053)); }); L232923: t232924; }); double gy_91779 = ({ double t232927 = ({ double t232926 = (num(element(as_91773, 0.0)) * 0.3); (t232926 + (num(element(as_91773, 1.0)) * 0.59)); }); (t232927 + (num(element(as_91773, 2.0)) * 0.11)); });
(void)({ const Value t232934 = ({ const Value t232928[] = {({ const Value t232929[] = {({ const Value t232930[] = {as_91773, listed({Value(gy_91779), Value(gy_91779), Value((gy_91779 * 1.03))}), Value((truthy(own8_91778) ? 0.0 : 0.6))}; call(G.mixc_1468, undefined, t232930, uint32_t(3)); }), (truthy(own8_91778) ? ({ const Value t232931 = own8_91778; ({ const Value t232932[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t232931, NM(41), SITE(149054), t232932, uint32_t(1)); }); }) : listed({Value(50.0), Value(54.0), Value(58.0)})), Value((0.55 * num(need3_91774)))}; call(G.mixc_1468, undefined, t232929, uint32_t(3)); }), snow2_91775, Value((0.8 * num(({ const Value t232933[] = {get(h4_91777, NM(2727), SITE(149055)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t232933, uint32_t(3)); }))))}; call(G.mixc_1468, undefined, t232928, uint32_t(3)); }); set(self, NM(1286), t232934, SITE(149056)); t232934; });
(void)({ const Value t232937 = ({ const Value t232935[] = {({ const Value t232936[] = {get(self, NM(1286), SITE(149057)), G.WHITE28_4244, Value((0.1 + (0.06 * num(get(get(K_91772, NM(154), SITE(149058)), NM(231), SITE(149059))))))}; call(G.mixc_1468, undefined, t232936, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t232935, uint32_t(2)); }); set(self, NM(934), t232937, SITE(149060)); t232937; });
(void)({ const Value t232940 = ({ const Value t232938[] = {({ const Value t232939[] = {soil_91776, G.WHITE28_4244, Value(0.08)}; call(G.mixc_1468, undefined, t232939, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t232938, uint32_t(2)); }); set(self, NM(3583), t232940, SITE(149061)); t232940; });
return undefined;
}
// function 141236
Value w16285(const Call& c) { (void)c;   const Value c2_92006 = c.fn->held_()[0]; const Value box10_92007 = c.fn->held_()[1]; const Value K_92005 = c.fn->held_()[2]; const Value s2_92009 = c.fn->held_()[3]; const Value k_92010 = c.fn->held_()[4]; const Value at14_92013 = c.fn->held_()[5]; const Value y02_92003 = c.fn->held_()[6]; const Value y12_92004 = c.fn->held_()[7];  Value p_92035 = c[0]; Value i_92036 = c[1]; 
return (truthy(i_92036) ? ({ const Value t233384 = c2_92006; ({ const Value t233385[] = {f16281(element(p_92035, 0.0), box10_92007, K_92005, s2_92009, k_92010), f16282(element(p_92035, 1.0), at14_92013, y02_92003, y12_92004)}; invoke(t233384, NM(147), SITE(149426), t233385, uint32_t(2)); }); }) : ({ const Value t233386 = c2_92006; ({ const Value t233387[] = {f16281(element(p_92035, 0.0), box10_92007, K_92005, s2_92009, k_92010), f16282(element(p_92035, 1.0), at14_92013, y02_92003, y12_92004)}; invoke(t233386, NM(148), SITE(149427), t233387, uint32_t(2)); }); }));
}
// function 142718
Value w16431(const Call& c) { (void)c;     const Value t235299 = listOf(c[0]); Value a2_92630 = element(t235299, 0.0); Value b_92631 = element(t235299, 1.0); 
return glue({TX(13842), a2_92630, TX(13843), b_92631, TX(13844)});
}
// function 143024
Value w16468(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_92713 = c.fn->held_()[0];  Value c2_92739 = c[0]; 
return ({ const Value t235692 = self; ({ const Value t235693[] = {p_92713, c2_92739}; invoke(t235692, NM(1610), SITE(152013), t235693, uint32_t(2)); }); });
}
// function 143232
Value w16488(const Call& c) { (void)c;      
return undefined;
}
// look 144996
Value w16747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93229 = c[0]; Value id_93230 = c[1]; 
(void)({ const Value t236831[] = {s2_93229}; call(G.free2_4494, undefined, t236831, uint32_t(1)); });
Value c2_93231 = ({ const Value t236832[] = {s2_93229, id_93230}; call(G.own7_4430, undefined, t236832, uint32_t(2)); });
(void)({ const Value t236833[] = {({ const Value t236837 = ({ const Value t236834 = c2_93231; !truthy(t236834) ? t236834 : Value(!truthy(get(c2_93231, NM(1841), SITE(152872)))); }); !truthy(t236837) ? t236837 : Value(({ Value t236836 = get(c2_93231, NM(904), SITE(152873)); less(t236836, ({ const Value t236835[] = {s2_93229}; call(G.stamp2_4429, undefined, t236835, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236833, uint32_t(2)); });
if (truthy(get(c2_93231, NM(1855), SITE(152874)))) {
{
(void)({ const Value t236838 = G.W7_4557; ({ const Value t236839[] = {s2_93229, c2_93231, TX(2752)}; invoke(t236838, NM(1829), SITE(152875), t236839, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t236840[] = {s2_93229}; call(G.evening_4495, undefined, t236840, uint32_t(1)); });
(void)({ const Value t236841[] = {c2_93231, Value(0.05)}; call(G.learn_4448, undefined, t236841, uint32_t(2)); });
double n3_93232 = 0.0;
for (Walk t236842(get(c2_93231, NM(1838), SITE(152876))); t236842.next();) { Value x_93233 = t236842.now();
{
if (truthy(({ const bool t236844 = !truthy(get(x_93233, NM(1821), SITE(152877))); !t236844 ? Value(t236844) : ({ const Value t236843[] = {c2_93231, x_93233}; call(G.plain10_4457, undefined, t236843, uint32_t(2)); }); }))) {
{
(void)({ const bool t236845 = true; set(x_93233, NM(1821), Value(t236845), SITE(152878)); t236845; });
(n3_93232 = (n3_93232 + 1.0));
}
}
if (truthy(({ const Value t236846 = get(x_93233, NM(1821), SITE(152879)); !truthy(t236846) ? t236846 : Value(!truthy(get(x_93233, NM(1800), SITE(152880)))); }))) {
{
(void)({ const Value t236850 = ({ const Value t236847[] = {({ Value t236849 = add(({ const Value t236848 = get(x_93233, NM(97), SITE(152881)); truthy(t236848) ? t236848 : Value(0.0); }), Value(0.1)); add(t236849, Value(((0.5 * num(get(c2_93231, NM(1900), SITE(152882)))) / 100.0))); })}; call(G.r2_4330, undefined, t236847, uint32_t(1)); }); set(x_93233, NM(97), t236850, SITE(152883)); t236850; });
if ((less(get(c2_93231, NM(1900), SITE(152884)), Value(70.0), 3) || less(get(x_93233, NM(97), SITE(152885)), Value(1.0), 3))) {
{
(void)({ const bool t236851 = true; set(x_93233, NM(1800), Value(t236851), SITE(152886)); t236851; });
(n3_93232 = (n3_93232 + 1.0));
}
}
}
}
}
}
(void)({ const Value t236853 = ({ const Value t236852[] = {s2_93229}; call(G.stamp2_4429, undefined, t236852, uint32_t(1)); }); set(c2_93231, NM(1850), t236853, SITE(152887)); t236853; });
if (truthy(n3_93232)) {
(void)({ const Value t236854[] = {s2_93229, glue({TX(14016), ({ const Value t236855[] = {get(c2_93231, NM(92), SITE(152888))}; call(G.the_4354, undefined, t236855, uint32_t(1)); }), TX(2606), ({ const Value t236862 = ({ const Value t236860 = ({ const Value t236858 = ({ const Value t236856 = get(c2_93231, NM(1838), SITE(152889)); ({ const Value t236857[] = {Value(function(w16748, "", 1, {}, 2))}; invoke(t236856, NM(4), SITE(152890), t236857, uint32_t(1)); }); }); ({ const Value t236859[] = {Value(function(w16749, "", 1, {s2_93229, c2_93231}, 2))}; invoke(t236858, NM(41), SITE(152891), t236859, uint32_t(1)); }); }); ({ const Value t236861[] = {Value((-2.0))}; invoke(t236860, NM(197), SITE(152892), t236861, uint32_t(1)); }); }); ({ const Value t236863[] = {TX(190)}; invoke(t236862, NM(42), SITE(152893), t236863, uint32_t(1)); }); })})}; call(G.note_4400, undefined, t236854, uint32_t(2)); });
}
return undefined;
}
// fits 145577
Value w16802(const Call& c) { (void)c;     Value i_93404 = c[0]; 
return Value(!truthy(({ const Value t237625 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t237626[] = {i_93404}; invoke(t237625, NM(249), SITE(153475), t237626, uint32_t(1)); }); })));
}
// function 146665
Value w16889(const Call& c) { (void)c;     Value __93569 = c[0]; Value k_93570 = c[1]; 
return add(TX(3400), k_93570);
}
// function 146738
Value w16924(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93657 = c[0]; 
return ({ const Value t238486[] = {c3_93657}; call(G.winterCar_4538, undefined, t238486, uint32_t(1)); });
}
// hear 147132
Value w17050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_93943 = c[0]; Value broke_93944 = c[1]; Value hand5_93945 = c[2]; 
const Value t239530 = get(self, NM(3339), SITE(155651)); needObject(t239530); Value S37_93946 = get(t239530, NM(575), SITE(155652)); Value host4_93947 = get(t239530, NM(2086), SITE(155653));
if (!truthy(car3_93943)) {
return ({ const Value t239531 = self; invoke(t239531, NM(2006), SITE(155654), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_93946, NM(2191), SITE(155655)))) {
return undefined;
}
if (!truthy(get(self, NM(1362), SITE(155656)))) {
(void)({ const Value t239532 = self; ({ const Value t239533[] = {made(SHAPE(2398), {Value(true), car3_93943, Value(true)})}; invoke(t239532, NM(350), SITE(155657), t239533, uint32_t(1)); }); });
}
(void)({ const Value t239534 = car3_93943; set(get(S37_93946, NM(2191), SITE(155658)), NM(910), t239534, SITE(155659)); t239534; });
(void)({ const Value t239535 = get(car3_93943, NM(92), SITE(155660)); set(S37_93946, NM(92), t239535, SITE(155661)); t239535; });
(void)({ const Value t239536 = ({ 0.0; undefined; }); set(S37_93946, NM(2210), t239536, SITE(155662)); t239536; });
(void)({ const Value t239537 = TX(2185); set(S37_93946, NM(1000), t239537, SITE(155663)); t239537; });
if (truthy(hand5_93945)) {
(void)({ const Value t239539 = ({ Obj* t239538 = object(2); copyInto(t239538, get(S37_93946, NM(2217), SITE(155664))); t239538->put(NM(488), Value(2.0)); Value{t239538}; }); set(S37_93946, NM(2217), t239539, SITE(155665)); t239539; });
}
(void)({ const Value t239540 = get(self, NM(3339), SITE(155666)); invoke(t239540, NM(3704), SITE(155667), nullptr, uint32_t(0)); });
(void)({ const Value t239541[] = {get(self, NM(179), SITE(155669))}; call(global(NM(2228), SITE(155668)), undefined, t239541, uint32_t(1)); });
(void)({ const Value t239542 = host4_93947; ({ const Value t239543[] = {TX(4384), made(SHAPE(58), {Value(true)})}; invoke(t239542, NM(2207), SITE(155670), t239543, uint32_t(2)); }); });
if (truthy(hand5_93945)) {
{
(void)({ const Value t239544 = host4_93947; ({ const Value t239545[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t239544, NM(2207), SITE(155671), t239545, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_93948 = ({ const Value t239546 = global(NM(1009), SITE(155672)); invoke(t239546, NM(919), SITE(155673), nullptr, uint32_t(0)); });
(void)({ const Value t239547 = host4_93947; ({ const Value t239548[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t239547, NM(2207), SITE(155674), t239548, uint32_t(2)); }); });
(void)({ const Value t239549[] = {Value(function(w17051, "", 0, {host4_93947, self}, 2)), Value(500.0)}; call(global(NM(1011), SITE(155675)), undefined, t239549, uint32_t(2)); });
(void)({ const Value t239551 = ({ const Value t239550[] = {Value(function(w17052, "", 0, {host4_93947, t0_93948, broke_93944, S37_93946, car3_93943, self}, 2)), Value(60.0)}; call(global(NM(2231), SITE(155676)), undefined, t239550, uint32_t(2)); }); set(self, NM(179), t239551, SITE(155677)); t239551; });
return undefined;
}
// function 147883
Value w17123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_94061 = c.fn->held_()[0]; const Value i_94054 = c.fn->held_()[1]; const Value s2_94050 = c.fn->held_()[2]; const Value n3_94060 = c.fn->held_()[3];  Value p2_94062 = c[0]; 
return ({ const Value t239858[] = {p2_94062, ({ Obj* t239859 = object(6); t239859->put(NM(108), Value((num(get(w_94061, NM(192), SITE(156033))) * 0.72))); t239859->put(NM(1006), Value((num(get(w_94061, NM(108), SITE(156034))) * 0.98))); t239859->put(NM(515), get(({ const Value t239860[] = {i_94054, get(self, NM(1002), SITE(156035))}; call(G.paintOf2_1121, undefined, t239860, uint32_t(2)); }), NM(515), SITE(156036))); t239859->put(NM(1101), Value(0.0)); t239859->put(NM(1053), Value(equal(get(get(self, NM(201), SITE(156037)), NM(9), SITE(156038)), TX(1216)))); copyInto(t239859, ({ const Value t239864 = ({ Value t239862; t239862 = ({ const Value t239863 = get(s2_94050, NM(2142), SITE(156039)); if (t239863.none()) goto L239861; element(t239863, n3_94060); }); L239861: t239862; }); truthy(t239864) ? t239864 : Value(0.0); })); Value{t239859}; })}; call(G.hub_1347, undefined, t239858, uint32_t(2)); });
}
// soles 148477
Value w17231(const Call& c) { (void)c;     Value x_94299 = c[0]; Value t_94300 = c[1]; Value t240369 = c[2]; if (t240369.undef()) t240369 = Value(0.0); Value pull2_94301 = t240369; 
return Value(function(w17232, "", 1, {x_94299, pull2_94301}, 2));
}
// homeOf 149632
Value w17404(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4734;
}
// plan 149636
Value w17408(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6335;
}
// function 150140
Value w17463(const Call& c) { (void)c;   const Value r_94815 = c.fn->held_()[0]; const Value c2_94809 = c.fn->held_()[1]; Box* n3_94813 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_94818 = c[0]; 
return ({ const Value t241740 = p_94818; ({ const Value t241741[] = {Value(0.0), Value(0.0), Value(function(w17464, "", 1, {r_94815}, 2)), ({ double t241744 = ({ Value t241743 = get(c2_94809, NM(104), SITE(157520)); (num(t241743) * (1.4 + (1.2 * num(({ const Value t241742[] = {Value(3.0)}; call(r_94815, undefined, t241742, uint32_t(1)); }))))); }); add(Value(t241744), n3_94813->v); })}; invoke(t241740, NM(410), SITE(157521), t241741, uint32_t(4)); }); });
}
// function 151566
Value w17664(const Call& c) { (void)c;   const double L2_95325 = num(c.fn->held_()[0]); const Value R3_95323 = c.fn->held_()[1];  Value p2_95329 = c[0]; 
{ double a2_95330 = (-0.3);
for (; (a2_95330 < L2_95325); (void)(a2_95330 = (a2_95330 + 0.7))) {
(void)({ const Value t243306 = p2_95329; ({ const Value t243307[] = {Value(a2_95330), Value((0.25 + (num(call(R3_95323, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(15075), Value(0.0)}; invoke(t243306, NM(94), SITE(158551), t243307, uint32_t(5)); }); });
} }
(void)({ const Value t243308 = p2_95329; ({ const Value t243309[] = {Value(0.0), Value(0.0), Value(L2_95325), Value(0.45), TX(15076), Value(0.0)}; invoke(t243308, NM(108), SITE(158552), t243309, uint32_t(6)); }); });
{ double a2_95331 = 0.2;
for (; (a2_95331 < L2_95325); (void)(a2_95331 = (a2_95331 + 1.3))) {
(void)({ const Value t243311 = p2_95329; ({ const Value t243312[] = {Value(a2_95331), Value(0.3), Value(0.07), Value(0.62), TX(15077), Value(0.0)}; invoke(t243311, NM(108), SITE(158553), t243312, uint32_t(6)); }); });
} }
for (Walk t243313(listed({Value(0.5), Value(0.74)})); t243313.next();) { Value y_95332 = t243313.now();
(void)({ const Value t243314 = p2_95329; ({ const Value t243315[] = {listed({listed({Value(0.0), y_95332}), listed({Value(L2_95325), y_95332})}), TX(15029), Value(0.008)}; invoke(t243314, NM(168), SITE(158554), t243315, uint32_t(3)); }); });
}
(void)({ const Value t243316 = p2_95329; ({ const Value t243317[] = {Value((L2_95325 - 0.95)), Value(0.42), Value(function(w17665, "", 1, {}, 2))}; invoke(t243316, NM(410), SITE(158555), t243317, uint32_t(3)); }); });
return undefined;
}
// ghost 151786
Value w17711(const Call& c) { (void)c;     Value d_95445 = c[0]; Value G15_95446 = c[1]; Value t243579 = c[2]; if (t243579.undef()) t243579 = Value(0.0); Value pitch_95447 = t243579; Value t243580 = c[3]; if (t243580.undef()) t243580 = Value(0.0); Value dx_95448 = t243580; Value t243581 = c[4]; if (t243581.undef()) t243581 = Value(0.0); Value j_95449 = t243581; Value t243582 = c[5]; if (t243582.undef()) t243582 = Value(object()); Value o_95450 = t243582; 
return Value(function(w17712, "", 1, {d_95445, o_95450, dx_95448, G15_95446, pitch_95447, j_95449}, 2));
}
// function 153279
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95715 = c[0]; 
Value w_95716 = ({ const Value t244041[] = {TX(2730), get(get(c2_95715, NM(614), SITE(159011)), NM(426), SITE(159012))}; construct(G.Way2_4614, t244041, uint32_t(2)); });
(void)({ const Value t244050 = ({ const Value t244048 = ({ const Value t244046 = ({ const Value t244044 = ({ const Value t244042 = w_95716; ({ const Value t244043[] = {Value(1.0)}; invoke(t244042, NM(625), SITE(159013), t244043, uint32_t(1)); }); }); ({ const Value t244045[] = {TX(50), Value(7.0), made(SHAPE(840), {made(SHAPE(2466), {Value(0.1), Value(0.75)})})}; invoke(t244044, NM(902), SITE(159014), t244045, uint32_t(3)); }); }); ({ const Value t244047[] = {TX(916), Value(0.8)}; invoke(t244046, NM(902), SITE(159015), t244047, uint32_t(2)); }); }); ({ const Value t244049[] = {TX(676), Value(2.0)}; invoke(t244048, NM(902), SITE(159016), t244049, uint32_t(2)); }); }); invoke(t244050, NM(65), SITE(159017), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95716, NM(104), SITE(159018)), listed({listed({Value(8.0), TX(2730), TX(15133)})}), listed({listed({Value(0.98), TX(997), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(997), Value(0.0), Value(0.2)})}), Value(function(w17811, "at", 1, {w_95716, c2_95715}, 2))});
}
// hang 154669
Value w18046(const Call& c) { (void)c;   const Value P14_96339 = c.fn->held_()[0]; const Value p_96358 = c.fn->held_()[1]; const Value X_96359 = c.fn->held_()[2]; const Value B12_96357 = c.fn->held_()[3]; const Value k_96340 = c.fn->held_()[4];  Value id_96370 = c[0]; Value f3_96371 = c[1]; 
Value q2_96372 = element(get(P14_96339, NM(6), SITE(161189)), id_96370);
if (truthy(q2_96372)) {
(void)({ const Value t246381 = p_96358; ({ const Value t246382[] = {({ const Value t246383[] = {get(q2_96372, NM(0), SITE(161190))}; call(X_96359, undefined, t246383, uint32_t(1)); }), Value((num(B12_96357) - (num(get(q2_96372, NM(33), SITE(161191))) * num(k_96340)))), f3_96371}; invoke(t246381, NM(6), SITE(161192), t246382, uint32_t(3)); }); });
}
return undefined;
}
// function 155209
Value w18150(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_96658 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_96659 = c[0]; 
(void)({ const Value t247056 = p2_96659; ({ const Value t247057[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t247058 = listed({TX(3885), TX(1612), TX(3886), TX(3596)}); element(t247058, n3_96658->v); }), G.INK15_4916, Value(0.01)}; invoke(t247056, NM(108), SITE(161865), t247057, uint32_t(7)); }); });
(void)({ const Value t247059 = p2_96659; ({ const Value t247060[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3862), Value(0.0)}; invoke(t247059, NM(108), SITE(161866), t247060, uint32_t(6)); }); });
return undefined;
}
// clamp45 155649
Value w18218(const Call& c) { (void)c;     Value x_96815 = c[0]; Value a2_96816 = c[1]; Value b_96817 = c[2]; 
return (less(x_96815, a2_96816, 0) ? a2_96816 : (less(x_96815, b_96817, 1) ? b_96817 : x_96815));
}
// function 155851
Value w18254(const Call& c) { (void)c;   const Value o_96886 = c.fn->held_()[0];  Value x_96887 = c[0]; Value k_96888 = c[1]; 
return f649(x_96887, TX(1018), Value(0.0), Value(0.0), k_96888, ({ Obj* t247625 = object(2); t247625->put(NM(30), Value(1.0)); copyInto(t247625, o_96886); Value{t247625}; }));
}
// over 156307
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value p_97215 = c[0]; Value c2_97216 = c[1]; 
Value l_97217 = ({ const Value t248298 = G.lot3_5008; ({ const Value t248299[] = {c2_97216}; invoke(t248298, NM(779), SITE(162632), t248299, uint32_t(1)); }); }); Value G15_97218 = ({ const Value t248300 = G.lot3_5008; ({ const Value t248301[] = {c2_97216}; invoke(t248300, NM(190), SITE(162633), t248301, uint32_t(1)); }); }); Value X_97219 = ({ const Value t248302 = G.lot3_5008; ({ const Value t248303[] = {l_97217}; invoke(t248302, NM(359), SITE(162634), t248303, uint32_t(1)); }); }); Value T4_97220 = get(c2_97216, NM(809), SITE(162635));
(void)({ const Value t248306 = ({ const Value t248304 = G.lot3_5008; ({ const Value t248305[] = {l_97217}; invoke(t248304, NM(860), SITE(162636), t248305, uint32_t(1)); }); }); ({ const Value t248307[] = {Value(function(w18320, "", 2, {c2_97216, p_97215}, 2))}; invoke(t248306, NM(12), SITE(162637), t248307, uint32_t(1)); }); });

(void)({ const Value t248308 = p_97215; ({ const Value t248309[] = {TX(15410), X_97219, Value(3.24), Value(0.43), f18322(listed({Value(255.0), Value(226.0), Value(150.0)}), G15_97218)}; invoke(t248308, NM(104), SITE(162638), t248309, uint32_t(5)); }); });
(void)({ const Value t248310 = p_97215; ({ const Value t248311[] = {TX(15411), X_97219, Value(2.86), Value(0.2), f18322(listed({Value(255.0), Value(240.0), Value(214.0)}), G15_97218), TX(34), Value(600.0)}; invoke(t248310, NM(104), SITE(162639), t248311, uint32_t(7)); }); });
if (less(G15_97218, Value(0.01), 1)) {
{
{ double i_97235 = 0.0;
for (; (i_97235 < 15.0); (i_97235 = (i_97235 + 1.0))) {
for (Walk t248313(listed({Value(2.67), Value(3.67)})); t248313.next();) { Value y_97236 = t248313.now();
(void)({ const Value t248314 = p_97215; ({ const Value t248315[] = {Value(({ double t248316 = (num(X_97219) - 1.62); (t248316 + (i_97235 * 0.2315)); })), y_97236, Value(0.034), f18322(listed({Value(255.0), Value(232.0), Value(170.0)}), G15_97218), Value(0.0)}; invoke(t248314, NM(94), SITE(162640), t248315, uint32_t(5)); }); });
}
} }
(void)({ const Value t248317 = p_97215; ({ const Value t248318[] = {X_97219, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G15_97218))), Value(1.3)}; invoke(t248317, NM(288), SITE(162641), t248318, uint32_t(6)); }); });
}
}
Value P14_97222 = ({ const Value t248319 = G.lot3_5008; ({ const Value t248320[] = {l_97217}; invoke(t248319, NM(860), SITE(162642), t248320, uint32_t(1)); }); }); Value cols_97223 = listed({TX(3818), TX(15412), TX(15413), TX(15414)});
{ double n3_97237 = 0.0;
for (; ({ double t248322 = (n3_97237 + 1.0); less(Value(t248322), lengthOf(P14_97222, SITE(162643)), 0); }); (n3_97237 = (n3_97237 + 1.0))) {
{ double i_97238 = 1.0;
for (; (i_97238 < 14.0); (i_97238 = (i_97238 + 1.0))) {
{
double u_97239 = (i_97238 / 14.0); Value a2_97240 = ({ const Value t248324[] = {element(P14_97222, n3_97237), element(P14_97222, (n3_97237 + 1.0)), Value(u_97239)}; call(G.mix34_4969, undefined, t248324, uint32_t(3)); }); double y_97241 = (4.5 - (((0.62 * 4.0) * u_97239) * (1.0 - u_97239))); double o_97242 = ((({ double t248329 = (num(({ const Value t248325 = G.lot3_5008; ({ const Value t248326[] = {c2_97216, Value(n3_97237)}; invoke(t248325, NM(81), SITE(162644), t248326, uint32_t(2)); }); })) * (1.0 - u_97239)); Jmax(t248329, (num(({ const Value t248327 = G.lot3_5008; ({ const Value t248328[] = {c2_97216, Value((n3_97237 + 1.0))}; invoke(t248327, NM(81), SITE(162645), t248328, uint32_t(2)); }); })) * u_97239)); }) * 0.75) + 0.13); double w2_97243 = ({ double t248333 = (0.05 * std::sin(({ double t248331 = ({ double t248330 = (num(T4_97220) * 2.1); (t248330 + (i_97238 * 1.7)); }); (t248331 + n3_97237); }))); (t248333 + (0.03 * std::sin(({ double t248332 = (num(T4_97220) * 3.7); (t248332 + i_97238); })))); });
(void)({ Value t248338 = get(p_97215, NM(0), SITE(162647)); ({ const Value t248337 = ({ const Value t248335 = element(cols_97223, Jmod(({ double t248334 = i_97238; (t248334 + n3_97237); }), 4.0)); ({ const Value t248336[] = {regex(TX(6163), "g"), Value(function(w18324, "", 1, {Value(o_97242)}, 2))}; invoke(t248335, NM(1515), SITE(162646), t248336, uint32_t(2)); }); }); set(t248338, NM(49), t248337, SITE(162648)); t248337; }); });
(void)({ const Value t248339 = get(p_97215, NM(0), SITE(162649)); invoke(t248339, NM(141), SITE(162650), nullptr, uint32_t(0)); });
(void)({ const Value t248340 = get(p_97215, NM(0), SITE(162651)); ({ const Value t248341[] = {Value((num(a2_97240) - 0.09)), Value(y_97241)}; invoke(t248340, NM(148), SITE(162652), t248341, uint32_t(2)); }); });
(void)({ const Value t248342 = get(p_97215, NM(0), SITE(162653)); ({ const Value t248343[] = {add(a2_97240, Value(0.09)), Value((y_97241 - 0.01))}; invoke(t248342, NM(147), SITE(162654), t248343, uint32_t(2)); }); });
(void)({ const Value t248344 = get(p_97215, NM(0), SITE(162655)); ({ const Value t248345[] = {add(a2_97240, Value(w2_97243)), Value((y_97241 - 0.26))}; invoke(t248344, NM(147), SITE(162656), t248345, uint32_t(2)); }); });
(void)({ const Value t248346 = get(p_97215, NM(0), SITE(162657)); invoke(t248346, NM(146), SITE(162658), nullptr, uint32_t(0)); });
(void)({ const Value t248347 = get(p_97215, NM(0), SITE(162659)); invoke(t248347, NM(143), SITE(162660), nullptr, uint32_t(0)); });
}
} }
} }
double H6_97224 = (num(get(element(l_97217, 3.0), NM(200), SITE(162661))) - 3.2); Value w_97225 = ({ const Value t248348[] = {get(c2_97216, NM(104), SITE(162662)), Value(0.5), Value(0.7)}; call(G.st_4971, undefined, t248348, uint32_t(3)); });
if (truthy(w_97225)) {
{
(void)({ const Value t248349 = p_97215; ({ const Value t248350[] = {w_97225, Value(function(w18325, "", 1, {Value(H6_97224)}, 2))}; invoke(t248349, NM(964), SITE(162663), t248350, uint32_t(2)); }); });
}
}
(void)({ const Value t248351 = l_97217; ({ const Value t248352[] = {Value(function(w18326, "", 2, {c2_97216, p_97215}, 2))}; invoke(t248351, NM(12), SITE(162664), t248352, uint32_t(1)); }); });
return undefined;
}
// sleep 156719
Value w18371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(163049)))) {
return Value(false);
}
(void)({ const Value t248881 = self; invoke(t248881, NM(2006), SITE(163050), nullptr, uint32_t(0)); });
(void)({ const Value t248882 = null; set(self, NM(81), t248882, SITE(163051)); t248882; });
(void)({ const Value t248883 = self; ({ const Value t248884[] = {TX(15485)}; invoke(t248883, NM(1015), SITE(163052), t248884, uint32_t(1)); }); });
(void)({ const bool t248885 = true; set(self, NM(1254), Value(t248885), SITE(163053)); t248885; });
(void)({ const Value t248886 = self; invoke(t248886, NM(1880), SITE(163054), nullptr, uint32_t(0)); });
return Value(true);
}
// function 157806
Value w18505(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_97989 = c.fn->held_()[0];  Value p3_97991 = c[0]; 
(void)({ const Value t250459 = p3_97991; ({ const Value t250460[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t250461 = p3_97991; ({ const Value t250462[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15647)}), listed({Value(0.36), TX(15648)}), listed({Value(0.37), TX(15649)}), listed({Value(1.0), TX(15650)})}; invoke(t250461, NM(201), SITE(164388), t250462, uint32_t(8)); }); }), Value(0.0)}; invoke(t250459, NM(108), SITE(164389), t250460, uint32_t(6)); }); });
(void)({ const Value t250463 = p3_97991; ({ const Value t250464[] = {Value(0.045), Value(0.062), Value(0.02), TX(15651), Value(0.0)}; invoke(t250463, NM(94), SITE(164390), t250464, uint32_t(5)); }); });
(void)({ const Value t250465 = p3_97991; ({ const Value t250466[] = {Value(0.062), Value(0.058), Value(0.017), TX(15652), Value(0.0)}; invoke(t250465, NM(94), SITE(164391), t250466, uint32_t(5)); }); });
(void)({ const Value t250467 = p3_97991; ({ const Value t250468[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15653), Value(0.0)}; invoke(t250467, NM(94), SITE(164392), t250468, uint32_t(5)); }); });
(void)({ const Value t250469 = p3_97991; ({ const Value t250470[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15654), Value(0.0)}; invoke(t250469, NM(108), SITE(164393), t250470, uint32_t(6)); }); });
if (truthy(q2_97989)) {
{
double s2_97992 = 0.031; double big3_97993 = 60.0; Value c2_97994 = ({ const Value t250471 = global(NM(31), SITE(164394)); ({ const Value t250472[] = {TX(310)}; invoke(t250471, NM(604), SITE(164395), t250472, uint32_t(1)); }); });
(void)({ const double t250473 = (5.4 * big3_97993); set(c2_97994, NM(51), Value(t250473), SITE(164396)); t250473; });
(void)({ const double t250474 = (2.6 * big3_97993); set(c2_97994, NM(344), Value(t250474), SITE(164397)); t250474; });
Value o_97995 = ({ const Value t250475[] = {({ const Value t250476 = c2_97994; ({ const Value t250477[] = {TX(311)}; invoke(t250476, NM(605), SITE(164398), t250477, uint32_t(1)); }); }), Value(big3_97993)}; construct(G.Pen6_5046, t250475, uint32_t(2)); });
{ try {
(void)({ const Value t250479 = o_97995; ({ const Value t250480[] = {Value((num(get(c2_97994, NM(51), SITE(164399))) * 0.1)), Value((num(get(c2_97994, NM(344), SITE(164400))) * 0.86)), Value(function(w18506, "", 1, {q2_97989}, 2))}; invoke(t250479, NM(6), SITE(164401), t250480, uint32_t(3)); }); });
(void)({ const Value t250481 = get(p3_97991, NM(0), SITE(164402)); ({ const Value t250482[] = {get(get(p3_97991, NM(0), SITE(164403)), NM(1476), SITE(164404)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t250481, NM(164), SITE(164405), t250482, uint32_t(5)); }); });
}
 catch (Thrown& t250478) { (void)t250478; 
} }
(void)({ const Value t250483 = get(p3_97991, NM(0), SITE(164406)); invoke(t250483, NM(54), SITE(164407), nullptr, uint32_t(0)); });
(void)({ const Value t250484 = get(p3_97991, NM(0), SITE(164408)); ({ const Value t250485[] = {Value(1.0), Value((-1.0))}; invoke(t250484, NM(137), SITE(164409), t250485, uint32_t(2)); }); });
(void)({ const Value t250486 = get(p3_97991, NM(0), SITE(164410)); ({ const Value t250487[] = {c2_97994, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_97992)))), Value((5.4 * s2_97992)), Value((2.6 * s2_97992))}; invoke(t250486, NM(164), SITE(164411), t250487, uint32_t(5)); }); });
(void)({ const Value t250488 = get(p3_97991, NM(0), SITE(164412)); invoke(t250488, NM(61), SITE(164413), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 159428
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value p_98846 = c[0]; Value w_98847 = c[1]; Value h4_98848 = c[2]; 
(void)({ const Value t252650[] = {p_98846, Value((-0.1)), add(w_98847, Value(0.2)), h4_98848, TX(15928)}; call(G.block5_5117, undefined, t252650, uint32_t(5)); });
(void)({ const Value t252651 = p_98846; ({ const Value t252652[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t252653 = p_98846; ({ const Value t252654[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15929)}), listed({Value(0.45), TX(15930)}), listed({Value(1.0), TX(1712)})}; invoke(t252653, NM(201), SITE(165443), t252654, uint32_t(7)); }); }), G.INK21_5095}; invoke(t252651, NM(108), SITE(165444), t252652, uint32_t(6)); }); });
(void)({ const Value t252655 = p_98846; ({ const Value t252656[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15931), Value(0.0)}; invoke(t252655, NM(584), SITE(165445), t252656, uint32_t(3)); }); });
(void)({ const Value t252657 = p_98846; ({ const Value t252658[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15932), Value(0.0)}; invoke(t252657, NM(108), SITE(165446), t252658, uint32_t(6)); }); });
(void)({ const Value t252659 = p_98846; ({ const Value t252660[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3874)}; invoke(t252659, NM(108), SITE(165447), t252660, uint32_t(5)); }); });
(void)({ const Value t252661 = p_98846; ({ const Value t252662[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3874)}; invoke(t252661, NM(108), SITE(165448), t252662, uint32_t(5)); }); });
(void)({ const Value t252663[] = {p_98846, Value(0.2), Value(1.16), Value(2.05), TX(4364), Value(0.23), Value(0.02)}; call(G.planks3_5124, undefined, t252663, uint32_t(7)); });
(void)({ const Value t252664 = p_98846; ({ const Value t252665[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15933), Value(0.1)}; invoke(t252664, NM(168), SITE(165449), t252665, uint32_t(3)); }); });
(void)({ const Value t252666[] = {p_98846, w_98847, TX(15868), Value(0.08)}; call(G.tarmac2_5116, undefined, t252666, uint32_t(4)); });
(void)({ const Value t252667 = p_98846; ({ const Value t252668[] = {Value(4.0), Value(1.08), Value(function(w18753, "", 1, {}, 2))}; invoke(t252667, NM(410), SITE(165450), t252668, uint32_t(3)); }); });
return undefined;
}
// function 159596
Value w18781(const Call& c) { (void)c;   const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]); const double Y_98895 = num(c.fn->held_()[2]);  Value p2_98917 = c[0]; 
(void)({ const Value t252884 = p2_98917; ({ const Value t252885[] = {Value(0.0), Value(0.0), Value(W8_98896), Value(H6_98897), TX(15755), Value(0.0)}; invoke(t252884, NM(108), SITE(165531), t252885, uint32_t(6)); }); });
{ double i_98918 = 0.0;
for (; ((i_98918 * 0.19) < H6_98897); (i_98918 = (i_98918 + 1.0))) {
(void)({ const Value t252887 = p2_98917; ({ const Value t252888[] = {listed({listed({Value(0.0), Value(((i_98918 * 0.19) - Y_98895))}), listed({Value(W8_98896), Value(((i_98918 * 0.19) - Y_98895))})}), TX(15756), Value(0.004)}; invoke(t252887, NM(168), SITE(165532), t252888, uint32_t(3)); }); });
} }
return undefined;
}
// function 159630
Value w18787(const Call& c) { (void)c;     Value q2_98934 = c[0]; 
return element(q2_98934, 1.0);
}
// function 159758
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     const Value t253044 = listOf(c[0]); Value n3_98996 = element(t253044, 0.0); Value v_98997 = element(t253044, 1.0); 
return glue({TX(15985), ({ const Value t253045[] = {v_98997}; call(G.low8_5145, undefined, t253045, uint32_t(1)); }), TX(4440), n3_98996, TX(15986), Value(Jmax(3.0, Jround(num(v_98997)))), TX(15987)});
}
// done 160045
Value w18857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_99059 = c[0]; 
if (truthy(get(get(self, NM(64), SITE(166145)), NM(1934), SITE(166146)))) {
(void)eraseName(get(get(self, NM(64), SITE(166147)), NM(1934), SITE(166148)), NM(1271));
}
Value was_99060 = get(self, NM(64), SITE(166149));
(void)({ const Value t253463 = f4792(get(self, NM(64), SITE(166150)), r_99059); set(self, NM(64), t253463, SITE(166151)); t253463; });
(void)({ const Value t253464 = self; ({ const Value t253465[] = {was_99060}; invoke(t253464, NM(2015), SITE(166152), t253465, uint32_t(1)); }); });
if (truthy(({ const Value t253471 = ({ const Value t253466 = listed({TX(3119), TX(3120)}); ({ const Value t253467[] = {({ Value t253469; t253469 = ({ const Value t253470 = get(get(self, NM(64), SITE(166153)), NM(1934), SITE(166154)); if (t253470.none()) goto L253468; get(t253470, NM(1717), SITE(166155)); }); L253468: t253469; })}; invoke(t253466, NM(249), SITE(166156), t253467, uint32_t(1)); }); }); !truthy(t253471) ? t253471 : Value(!truthy(get(get(get(self, NM(64), SITE(166157)), NM(1934), SITE(166158)), NM(2031), SITE(166159)))); }))) {
(void)({ const Value t253473 = ({ const Value t253472[] = {get(self, NM(64), SITE(166160)), TX(3112)}; call(G.act2_6267, undefined, t253472, uint32_t(2)); }); set(self, NM(64), t253473, SITE(166161)); t253473; });
}
(void)({ const Value t253474 = self; ({ const Value t253475[] = {TX(2819), was_99060, get(self, NM(64), SITE(166162))}; invoke(t253474, NM(1106), SITE(166163), t253475, uint32_t(3)); }); });
(void)({ const Value t253476 = self; invoke(t253476, NM(54), SITE(166164), nullptr, uint32_t(0)); });
return undefined;
}
// function 160171
Value w18888(const Call& c) { Globals& G = *now_; (void)c;     const Value t253721 = listOf(c[0]); Value a2_99133 = element(t253721, 0.0); Value b_99134 = element(t253721, 1.0); 
return glue({TX(16067), ({ const Value t253722[] = {a2_99133}; call(G.h3_5140, undefined, t253722, uint32_t(1)); }), TX(13408), ({ const Value t253723[] = {b_99134}; call(G.h3_5140, undefined, t253723, uint32_t(1)); }), TX(16068)});
}
// function 160187
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99156 = c[0]; 
return glue({TX(16092), get(c2_99156, NM(1), SITE(166604)), TX(16093), ({ const Value t253853[] = {({ const Value t253854[] = {get(c2_99156, NM(92), SITE(166605))}; call(G.ours2_4353, undefined, t253854, uint32_t(1)); })}; call(G.h3_5140, undefined, t253853, uint32_t(1)); }), TX(4477)});
}
// function 160220
Value w18921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_99200 = c[0]; 
return glue({TX(16090), Value((num(({ const Value t254007 = get(self, NM(73), SITE(166731)); ({ const Value t254008[] = {c2_99200}; invoke(t254007, NM(5), SITE(166732), t254008, uint32_t(1)); }); })) - 1.0)), TX(13474), (truthy(get(c2_99200, NM(833), SITE(166733))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t254009[] = {get(c2_99200, NM(1880), SITE(166734))}; call(G.h3_5140, undefined, t254009, uint32_t(1)); }), (truthy(({ const Value t254011[] = {c2_99200}; call(G.sum4_5143, undefined, t254011, uint32_t(1)); })) ? glue({TX(16012), ({ const Value t254010[] = {c2_99200}; call(G.sum4_5143, undefined, t254010, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(4477)});
}
// function 161263
Value w19065(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254934[] = {Value(true)}; call(G.crank6_5267, undefined, t254934, uint32_t(1)); });
return undefined;
}
// function 161380
Value w19098(const Call& c) { (void)c;   Box* x02_99442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_99443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_99444 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_99445 = c[0]; 
(void)(x02_99442->v = get(e_99445, NM(2426), SITE(167718)));
(void)(y02_99443->v = get(e_99445, NM(2250), SITE(167719)));
(void)(t0_99444->v = ({ const Value t255028 = global(NM(1009), SITE(167720)); invoke(t255028, NM(919), SITE(167721), nullptr, uint32_t(0)); }));
return undefined;
}
// esc 161645
Value w19140(const Call& c) { (void)c;     Value s2_99492 = c[0]; 
return ({ const Value t255210 = Value(toStr(s2_99492)); ({ const Value t255211[] = {regex(TX(13382), "g"), Value(function(w19141, "", 1, {}, 2))}; invoke(t255210, NM(1515), SITE(167907), t255211, uint32_t(2)); }); });
}
// function 161688
Value w19170(const Call& c) { (void)c;     Value a2_99534 = c[0]; 
return listed({element(a2_99534, 0.0), element(a2_99534, 1.0)});
}
// function 161864
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99623 = c[0]; 
return Value(!equal(q2_99623, G.chosen_5320));
}
// drive 162226
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99653 = c[0]; Value o_99654 = c[1]; 
return ({ const Value t255998 = G.runs3_5354; ({ const Value t255999[] = {car3_99653, o_99654}; invoke(t255998, NM(1997), SITE(168643), t255999, uint32_t(2)); }); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w46, "townfolk.js:73 function"},
{(const void*)w102, "germanykit.js:14 disc"},
{(const void*)f121, "germanykit.js:35 put5"},
{(const void*)f174, "germanyview.js:120 y"},
{(const void*)w288, "road.js:124 function"},
{(const void*)f418, "roadfine.js:12 houses"},
{(const void*)w449, "roadcars.js:119 function"},
{(const void*)w526, "figure.js:192 cone"},
{(const void*)w726, "stationroom.js:71 r"},
{(const void*)w758, "roadstop.js:20 function"},
{(const void*)w773, "roadstop.js:37 lines"},
{(const void*)w847, "restplace.js:84 function"},
{(const void*)w854, "stationlocal.js:52 function"},
{(const void*)g857, "stationlocal.js:53 function"}, {(const void*)w857, "stationlocal.js:53 function"},
{(const void*)w903, "stationlocal.js:80 function"},
{(const void*)g998, "stationlocal.js:137 function"}, {(const void*)w998, "stationlocal.js:137 function"},
{(const void*)g1019, "stationlocal.js:149 function"}, {(const void*)w1019, "stationlocal.js:149 function"},
{(const void*)w1335, "stationplays.js:36 function"},
{(const void*)f1531, "carart.js:1193 cut3"},
{(const void*)f1560, "carart.js:1274 moto"},
{(const void*)w1566, "carart.js:1289 function"},
{(const void*)w1571, "carart.js:1296 function"},
{(const void*)w1577, "carart.js:1299 function"},
{(const void*)w1729, "shopwrecks.js:36 function"},
{(const void*)f1819, "roadpaint.js:50 h4"},
{(const void*)f1855, "roadpaint.js:81 in2"},
{(const void*)f1923, "roadview.js:135 h4"},
{(const void*)f1984, "roadview.js:381 grow3"}, {(const void*)w1984, "roadview.js:381 grow3"},
{(const void*)f2019, "roadview.js:431 done2"}, {(const void*)w2019, "roadview.js:431 done2"},
{(const void*)w2095, "roadview.js:597 function"},
{(const void*)w2128, "roadview.js:659 function"},
{(const void*)f2139, "roadview.js:681 puff3"},
{(const void*)f2164, "roadview.js:166 unlit2"},
{(const void*)f2166, "roadview.js:167 now3"}, {(const void*)w2166, "roadview.js:167 now3"},
{(const void*)w2417, "nevadaland.js:115 function"},
{(const void*)f2437, "nevadaland.js:152 stripFronts"},
{(const void*)f2458, "nevadaland.js:177 r"}, {(const void*)w2458, "nevadaland.js:177 r"},
{(const void*)f2465, "nevadacanyon.js:43 f3"},
{(const void*)w2479, "nevadacity.js:127 function"},
{(const void*)w2523, "africahouses.js:31 back"},
{(const void*)f2575, "africaview.js:140 paint_"},
{(const void*)w2678, "asiaview.js:167 function"},
{(const void*)f2751, "africaplaces.js:34 sodalakes"},
{(const void*)w2826, "floridaview.js:214 function"},
{(const void*)f2857, "floridaplaces.js:48 sloughs"},
{(const void*)f3074, "mooncity.js:177 isles"},
{(const void*)f3120, "mooncity.js:228 streetGlass"},
{(const void*)f3297, "japankit.js:144 path4"},
{(const void*)w3304, "japankit.js:156 function"},
{(const void*)f3343, "japantokyo.js:72 leg3"},
{(const void*)w3408, "japantokyo.js:176 function"},
{(const void*)w3415, "japantokyo.js:194 function"},
{(const void*)f3463, "japantowns.js:32 r"},
{(const void*)w3474, "japansights.js:21 function"},
{(const void*)w3531, "japanroad.js:17 function"},
{(const void*)f3613, "coarse.js:80 box10"},
{(const void*)f3655, "bridges.js:12 R3"}, {(const void*)w3655, "bridges.js:12 R3"},
{(const void*)w3723, "mend.js:11 look"},
{(const void*)f3735, "mend.js:19 flat9"},
{(const void*)f3748, "stop.js:15 mine5"},
{(const void*)f3765, "form3.js:17 solid3"},
{(const void*)f3931, "houses.js:45 w"},
{(const void*)w3960, "meet.js:11 at"},
{(const void*)f4083, "skin.js:10 find2"},
{(const void*)w4245, "solid.js:84 function"},
{(const void*)w4307, "traffic.js:28 function"},
{(const void*)f4341, "traffic.js:376 stack2"},
{(const void*)w4380, "fleet.js:11 function"},
{(const void*)w4408, "gl.js:240 function"},
{(const void*)f4493, "rival.js:29 speed"},
{(const void*)w4569, "builder.js:125 function"},
{(const void*)w4614, "builder.js:51 rest"},
{(const void*)w4657, "career.js:166 newCareer"},
{(const void*)w4746, "career.js:610 run7"},
{(const void*)f4747, "career.js:616 skyFor"},
{(const void*)w4752, "career.js:644 function"},
{(const void*)f4773, "career.js:680 nextRound"},
{(const void*)f4791, "career.js:713 nextRun"},
{(const void*)w4833, "career.js:835 function"},
{(const void*)w4868, "career.js:866 function"},
{(const void*)w4909, "shoprudy.js:31 function"},
{(const void*)w4973, "shopmarta.js:21 function"},
{(const void*)f5017, "shopollie.js:15 plan5"}, {(const void*)w5017, "shopollie.js:15 plan5"},
{(const void*)w5027, "shopollie.js:62 function"},
{(const void*)w5086, "shopollie.js:144 function"},
{(const void*)f5092, "shopollie.js:168 act3"}, {(const void*)w5092, "shopollie.js:168 act3"},
{(const void*)w5182, "shophome.js:64 function"},
{(const void*)w5253, "shopshed.js:145 function"},
{(const void*)w5290, "shopshed.js:201 function"},
{(const void*)w5294, "shopshed.js:208 function"},
{(const void*)w5388, "shopshed.js:296 function"},
{(const void*)w5612, "shopbig.js:43 function"},
{(const void*)g5722, "main.js:586 begin3"}, {(const void*)w5722, "main.js:586 begin3"},
{(const void*)w5809, "roadshape.js:21 farOf"},
{(const void*)w5848, "motion.js:116 near"},
{(const void*)w6072, "dials2.js:247 function"},
{(const void*)w6129, "dials2.js:381 live"},
{(const void*)w6168, "dials.js:24 text"},
{(const void*)w6228, "dials.js:149 back"},
{(const void*)w6297, "dials.js:319 function"},
{(const void*)w6300, "dials.js:323 function"},
{(const void*)w6315, "dials.js:343 live"},
{(const void*)w6328, "dials.js:360 pos"},
{(const void*)w6351, "dials.js:380 X"},
{(const void*)w6370, "dials.js:399 live"},
{(const void*)w6434, "sightnames.js:50 BOX"},
{(const void*)w6509, "water.js:84 function"},
{(const void*)w6710, "alpsview.js:82 function"},
{(const void*)w6719, "alpsview.js:121 kid"},
{(const void*)w6787, "germanysights.js:53 boxship"},
{(const void*)w6853, "germanysights.js:180 function"},
{(const void*)w6902, "germanyland.js:66 has"},
{(const void*)w6905, "germanyland.js:68 has"},
{(const void*)w6955, "germanyregions.js:58 species"},
{(const void*)w7025, "germanylittles.js:113 wolves"},
{(const void*)w7049, "europe.js:99 function"},
{(const void*)w7152, "roadfast.js:34 beside"},
{(const void*)w7285, "roadhand.js:42 near"},
{(const void*)w7305, "roadhand.js:96 backs"},
{(const void*)w7350, "traffic.js:173 clear"},
{(const void*)w7468, "figure.js:117 skate"},
{(const void*)w7473, "figure.js:122 board"},
{(const void*)w7498, "fauna.js:49 kind"},
{(const void*)w7716, "roadstop.js:168 function"},
{(const void*)w7719, "roadstop.js:179 rear"},
{(const void*)w7725, "roadstop.js:183 function"},
{(const void*)w7734, "restplace.js:55 low2"},
{(const void*)g7763, "stationlocal.js:34 function"}, {(const void*)w7763, "stationlocal.js:34 function"},
{(const void*)f7969, "stationlife.js:114 shut3"},
{(const void*)w7989, "stationlife.js:146 function"},
{(const void*)w8028, "stationlife.js:189 covered"},
{(const void*)w8112, "stationlife.js:256 crate"},
{(const void*)w8123, "stationlife.js:260 dust"},
{(const void*)f8182, "roadherd.js:40 see3"},
{(const void*)w8314, "shopwrecks.js:1 sack"},
{(const void*)w8370, "shopthings.js:1 television"},
{(const void*)w8412, "roadage.js:76 function"},
{(const void*)w8560, "clouds.js:123 byHand"},
{(const void*)w8571, "clouds.js:158 show"},
{(const void*)w8578, "weather.js:40 constructor"},
{(const void*)w8622, "wild.js:33 step"},
{(const void*)w8630, "wild.js:56 chair"},
{(const void*)w8758, "shopthings.js:5 clamp7"},
{(const void*)w8785, "shopthings.js:39 fade"},
{(const void*)w8808, "shopthings.js:94 boxjack"},
{(const void*)w8854, "shopthings.js:134 function"},
{(const void*)w8875, "shopwrecks.js:10 leaf"},
{(const void*)w8986, "light.js:177 speck"},
{(const void*)w9146, "alpsvillage.js:9 shape5"},
{(const void*)f9181, "alpsvillage.js:69 P14"},
{(const void*)w9225, "alpsland.js:34 function"},
{(const void*)w9294, "alpslittles.js:47 flagthrower"},
{(const void*)w9363, "nevadaview.js:15 disc"},
{(const void*)w9410, "nevadaview.js:166 function"},
{(const void*)w9447, "nevadaview.js:249 cowboy"},
{(const void*)w9470, "nevadaview.js:272 function"},
{(const void*)w9504, "nevadaview.js:340 room"},
{(const void*)w9537, "nevadaland.js:27 aspen"},
{(const void*)f9749, "nevadasights.js:133 y"},
{(const void*)w9886, "nevadalittles.js:132 basesign"},
{(const void*)w9965, "nevadacity.js:64 lightvault"},
{(const void*)w10003, "nevada.js:4 warm9"},
{(const void*)w10099, "africalittles.js:18 can2"},
{(const void*)w10357, "africamarket.js:27 function"},
{(const void*)w10448, "asiaview.js:68 heads"},
{(const void*)w10545, "asiaview.js:360 fishdry"},
{(const void*)w10596, "asiaplaces.js:161 function"},
{(const void*)w10689, "africaplaces.js:17 roll"},
{(const void*)w10710, "africaplaces.js:122 fishercots"},
{(const void*)f10759, "africaplaces.js:176 teeth"},
{(const void*)f10773, "africaplaces.js:194 f3"},
{(const void*)w10853, "africa.js:120 species"},
{(const void*)w10905, "asiabazaar.js:34 lorry"},
{(const void*)w10907, "asiabazaar.js:35 bikes"},
{(const void*)w10943, "asiabazaar.js:82 function"},
{(const void*)w11044, "floridaview.js:149 function"},
{(const void*)w11051, "floridaview.js:158 function"},
{(const void*)w11121, "floridaview.js:239 function"},
{(const void*)w11191, "floridaplaces.js:9 day13"},
{(const void*)w11356, "floridaplaces.js:284 morningriders"},
{(const void*)f11370, "floridacity.js:7 park4"},
{(const void*)w11453, "florida.js:99 function"},
{(const void*)w11469, "moonlock.js:13 lock"},
{(const void*)f11547, "moonstamp.js:68 r"},
{(const void*)w11631, "moontown.js:95 frisbee"},
{(const void*)w11640, "moontown.js:106 ramp"},
{(const void*)f11686, "mooncity.js:76 r"},
{(const void*)w11705, "mooncity.js:127 css"},
{(const void*)w11737, "moonsky.js:62 dot"},
{(const void*)w11768, "moonlockview.js:64 ROOF2"},
{(const void*)w11769, "moonlockview.js:73 quadOf"},
{(const void*)w11781, "moonlockview.js:122 lockHull"},
{(const void*)w11849, "moonrest.js:46 resting2"},
{(const void*)w11872, "dreamview.js:97 c4"},
{(const void*)w11949, "japankit.js:15 nanohana"},
{(const void*)w12053, "japantokyo.js:133 flats2"},
{(const void*)w12083, "japantowns.js:12 bays"},
{(const void*)w12154, "japanplaces.js:62 function"},
{(const void*)w12176, "japanplaces.js:80 function"},
{(const void*)w12231, "japanlittles.js:60 dogwalk"},
{(const void*)w12236, "japanlittles.js:62 function"},
{(const void*)w12247, "japanlittles.js:74 fireflies"},
{(const void*)w12412, "mould.js:7 colourOf"},
{(const void*)w12443, "stamps.js:39 sheetOf"},
{(const void*)w12450, "stamps.js:68 function"},
{(const void*)f12483, "rails.js:28 end"},
{(const void*)w12530, "sites.js:13 pick"},
{(const void*)w12721, "moon.js:67 function"},
{(const void*)f12748, "moon.js:89 E2"},
{(const void*)f12764, "moon.js:103 ro"}, {(const void*)w12764, "moon.js:103 ro"},
{(const void*)f12798, "moon.js:127 off3"},
{(const void*)f12913, "moon.js:210 v"},
{(const void*)w13070, "scene.js:32 mild"},
{(const void*)f13085, "scene.js:51 f3"},
{(const void*)w13111, "scene.js:80 function"},
{(const void*)w13131, "scene.js:90 function"},
{(const void*)w13181, "scene.js:122 structures"},
{(const void*)f13213, "scene.js:151 lift6"},
{(const void*)w13276, "scene.js:232 at14"},
{(const void*)w13281, "scene.js:244 land"},
{(const void*)w13437, "traffic.js:105 back"},
{(const void*)w13556, "traffic.js:312 back"},
{(const void*)w13772, "traffic.js:670 nose"},
{(const void*)w13786, "eight.js:12 function"},
{(const void*)w13833, "eight.js:449 rear"},
{(const void*)w13859, "young.js:5 function"},
{(const void*)w13908, "young.js:186 bonnet"},
{(const void*)w13921, "young.js:332 rear"},
{(const void*)w13968, "young.js:739 front"},
{(const void*)w14003, "street.js:216 rear"},
{(const void*)w14114, "icons.js:642 dash"},
{(const void*)w14141, "cars3.js:142 bonnet"},
{(const void*)w14175, "cars3.js:455 draw"},
{(const void*)w14225, "groupc.js:5 function"},
{(const void*)w14281, "hoods.js:63 draw"},
{(const void*)w14326, "out.js:6 unit"},
{(const void*)w14492, "moonview.js:70 at"},
{(const void*)w14515, "folk.js:26 throws"},
{(const void*)f14543, "others.js:32 H6"}, {(const void*)w14543, "others.js:32 H6"},
{(const void*)w14573, "fall.js:32 begin"},
{(const void*)w14580, "view.js:5 sc0"},
{(const void*)w14683, "clocks.js:43 icon"},
{(const void*)w14740, "clocks.js:237 function"},
{(const void*)w14847, "eight.js:8 also"},
{(const void*)w14885, "cars3.js:8 door"},
{(const void*)w14905, "sides.js:7 wall3"},
{(const void*)w14955, "glass.js:21 function"},
{(const void*)w15017, "scene.js:149 spray"},
{(const void*)w15024, "scene.js:156 apart3"},
{(const void*)w15083, "scene.js:391 function"},
{(const void*)w15109, "scene.js:521 wall"},
{(const void*)f15123, "scene.js:585 X"},
{(const void*)w15254, "strip.js:23 function"},
{(const void*)w15311, "profile.js:17 function"},
{(const void*)w15455, "crowd.js:256 function"},
{(const void*)w15521, "surroundlife.js:41 function"},
{(const void*)w15536, "surroundlife.js:57 function"},
{(const void*)w15643, "surroundlife.js:170 function"},
{(const void*)w15785, "surround.js:108 function"},
{(const void*)w15808, "surround.js:133 function"},
{(const void*)w15813, "surround.js:138 function"},
{(const void*)w15818, "surround.js:144 function"},
{(const void*)w15844, "surround.js:164 function"},
{(const void*)w15875, "surround.js:198 step"},
{(const void*)g16070, "radio.js:47 play"}, {(const void*)w16070, "radio.js:47 play"},
{(const void*)w16248, "venue.js:68 tar"},
{(const void*)w16285, "venue.js:113 function"},
{(const void*)w16431, "hello.js:18 function"},
{(const void*)w16468, "pad.js:53 function"},
{(const void*)w16488, "rumble.js:41 function"},
{(const void*)w16747, "career.js:534 look"},
{(const void*)w16802, "career.js:600 fits"},
{(const void*)w16889, "career.js:901 function"},
{(const void*)w16924, "career.js:934 function"},
{(const void*)w17050, "careerrun.js:106 hear"},
{(const void*)w17123, "shopcar.js:13 function"},
{(const void*)w17231, "shopunder.js:23 soles"},
{(const void*)w17404, "shophome.js:1 homeOf"},
{(const void*)w17408, "shophome.js:1 plan"},
{(const void*)w17463, "shopdrive.js:66 function"},
{(const void*)w17664, "shopshed.js:83 function"},
{(const void*)w17711, "shopshed.js:154 ghost"},
{(const void*)w17810, "shoplife.js:27 function"},
{(const void*)w18046, "shop.js:83 hang"},
{(const void*)w18150, "shopdeal.js:42 function"},
{(const void*)w18218, "shopfilm.js:19 clamp45"},
{(const void*)w18254, "firstplaces.js:12 function"},
{(const void*)w18319, "firstplaces.js:120 over"},
{(const void*)w18371, "firstevening.js:52 sleep"},
{(const void*)w18505, "tin.js:85 function"},
{(const void*)w18752, "weekcard.js:171 back"},
{(const void*)w18781, "weekcard.js:186 function"},
{(const void*)w18787, "weekcard.js:193 function"},
{(const void*)w18816, "careerview.js:64 function"},
{(const void*)w18857, "careerview.js:122 done"},
{(const void*)w18888, "careerview.js:160 function"},
{(const void*)w18899, "careerview.js:172 function"},
{(const void*)w18921, "careerview.js:188 function"},
{(const void*)w19065, "main.js:235 function"},
{(const void*)w19098, "main.js:247 function"},
{(const void*)w19140, "main.js:298 esc"},
{(const void*)w19170, "main.js:321 function"},
{(const void*)w19234, "main.js:366 function"},
{(const void*)w19278, "main.js:420 drive"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
