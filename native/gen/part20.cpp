#include "game.hpp"
// cig 8394
Value w80(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value time_6527 = c.fn->held_()[4]; const Value disc_6524 = c.fn->held_()[5]; const Value line8_6521 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
(void)({ Value t925 = listed({listed({x_6528, add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.07)), add(y_6529, Value(0.03))})}); f63(t925, 0.018, ({ const Value t924[] = {TX(91)}; call(tint4_6520, undefined, t924, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t926 = c2_6517; invoke(t926, NM(54), SITE(627), nullptr, uint32_t(0)); });
{ double i_6554 = 0.0;
for (; (i_6554 < 4.0); (i_6554 = (i_6554 + 1.0))) {
{
Value u_6555 = f22(time_6527, 0.3, i_6554, Value(4.0), undefined);
(void)({ const double t928 = (0.22 * (1.0 - num(u_6555))); set(c2_6517, NM(72), Value(t928), SITE(628)); t928; });
(void)({ const Value t929[] = {({ Value t932 = add(x_6528, Value(0.08)); add(t932, Value((0.08 * num(({ const Value t930[] = {Value(({ double t931 = (num(u_6555) * 5.0); (t931 + i_6554); }))}; call(G.sin_238, undefined, t930, uint32_t(1)); }))))); }), ({ Value t933 = add(y_6529, Value(0.05)); add(t933, Value((num(u_6555) * 0.6))); }), Value((0.03 + (0.07 * num(u_6555)))), ({ const Value t934[] = {TX(92)}; call(tint4_6520, undefined, t934, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t929, uint32_t(5)); });
}
} }
(void)({ const Value t935 = c2_6517; invoke(t935, NM(61), SITE(629), nullptr, uint32_t(0)); });
return undefined;
}
// accordion 8572
Value w128(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value L2_6516 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
Value a2_6575 = listed({add(element(S37_6525, 0.0), Value(0.06)), Value((num(element(S37_6525, 1.0)) - 0.44))}); Value W6_6576 = ({ const Value t1123[] = {Value(0.18), Value(({ Value t1124 = element(L2_6516, 0.0); (num(t1124) - num(element(a2_6575, 0.0))); }))}; call(G.max_241, undefined, t1123, uint32_t(2)); });
{ double i_6577 = 0.0;
for (; (i_6577 < 5.0); (i_6577 = (i_6577 + 1.0))) {
(void)({ Value t1129 = ({ Value t1127 = add(element(a2_6575, 0.0), Value(0.06)); add(t1127, Value((({ double t1126 = i_6577; (t1126 * (num(W6_6576) - 0.06)); }) / 5.0))); }); Value t1130 = add(element(a2_6575, 1.0), Value(0.02)); double t1131 = ((num(W6_6576) - 0.06) / 5.0); f62(t1129, t1130, t1131, 0.3, ({ const Value t1128[] = {(truthy(double(i32(i_6577) & i32(1.0))) ? TX(146) : TX(147))}; call(tint4_6520, undefined, t1128, uint32_t(1)); }), Value(false), area5_6523); });
} }
(void)({ Value t1133 = element(a2_6575, 0.0); Value t1134 = element(a2_6575, 1.0); f62(t1133, t1134, 0.08, 0.34, ({ const Value t1132[] = {TX(46)}; call(tint4_6520, undefined, t1132, uint32_t(1)); }), undefined, area5_6523); });
(void)({ Value t1136 = add(element(a2_6575, 0.0), W6_6576); Value t1137 = element(a2_6575, 1.0); f62(t1136, t1137, 0.08, 0.34, ({ const Value t1135[] = {TX(46)}; call(tint4_6520, undefined, t1135, uint32_t(1)); }), undefined, area5_6523); });
return undefined;
}
// P14 13032
Value f339(double t_8194, Value X_8177, double d_8180, double W6_8182, Value m3_8176, Value y_8178, double H5_8183) { 
return listed({add(X_8177, Value((((d_8180 * W6_8182) * t_8194) * num(m3_8176)))), Value((num(y_8178) - ((9.0 + (H5_8183 * Jpow(t_8194, 1.15))) * num(m3_8176))))});
}
// function 15875
Value w365(const Call& c) { (void)c;     Value v_8420 = c[0]; 
return Value(Jmin(240.0, num(add(v_8420, Value(26.0)))));
}
// code 17918
Value f471(Value t_8992) { 
return ({ const Value t5797 = ({ Arr* t5796 = array(1); spread(t5796, t_8992); Value{t5796}; }); ({ const Value t5798[] = {Value(function(w472, "", 2, {}, 2)), Value(7.0)}; invoke(t5797, NM(613), SITE(3589), t5798, uint32_t(2)); }); });
}
// bone2 18847
Value f546(Value p_9359, double t_9360, Value col_9361, Value c2_9338, bool big3_9351, Value ink_9341, double w_9342) { Globals& G = *now_; 
(void)({ const Value t6433 = TX(51); set(c2_9338, NM(126), t6433, SITE(4051)); t6433; });
(void)({ const Value t6434[] = {c2_9338, p_9359}; call(G.line2_591, undefined, t6434, uint32_t(2)); });
if (big3_9351) {
{
(void)({ const Value t6435 = ink_9341; set(c2_9338, NM(146), t6435, SITE(4052)); t6435; });
(void)({ const double t6436 = (t_9360 + (1.5 * w_9342)); set(c2_9338, NM(147), Value(t6436), SITE(4053)); t6436; });
(void)({ const Value t6437 = c2_9338; invoke(t6437, NM(150), SITE(4054), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6438 = col_9361; set(c2_9338, NM(146), t6438, SITE(4055)); t6438; });
(void)({ const Value t6440 = ({ const Value t6439[] = {Value(t_9360), Value(w_9342)}; call(G.max2_579, undefined, t6439, uint32_t(2)); }); set(c2_9338, NM(147), t6440, SITE(4056)); t6440; });
(void)({ const Value t6441 = c2_9338; invoke(t6441, NM(150), SITE(4057), nullptr, uint32_t(0)); });
return undefined;
}
// stand 19038
Value f553(Value k_9396, Value rear2_9397, Value s2_9398, Value dir_9399, Value H5_9400) { 
const Value t6482 = f551(k_9396, rear2_9397); needObject(t6482); Value parts3_9401 = get(t6482, NM(645), SITE(4089)); Value mid6_9402 = get(t6482, NM(658), SITE(4090)); const Value t6483 = listOf(parts3_9401); Value q2_9404 = element(t6483, 0.0); Value r_9405 = element(t6483, 1.0);
const Value t6484 = listOf(f555(get(q2_9404, NM(32), SITE(4091)), undefined)); Value xa_9408 = element(t6484, 0.0); Value xb_9409 = element(t6484, 1.0); const Value t6490 = listOf(({ Value t6487 = f554(xa_9408, s2_9398, dir_9399, mid6_9402); Value t6488 = ({ const Value t6485[] = {f554(xa_9408, s2_9398, dir_9399, mid6_9402)}; call(H5_9400, undefined, t6485, uint32_t(1)); }); Value t6489 = f554(xb_9409, s2_9398, dir_9399, mid6_9402); f557(t6487, t6488, t6489, ({ const Value t6486[] = {f554(xb_9409, s2_9398, dir_9399, mid6_9402)}; call(H5_9400, undefined, t6486, uint32_t(1)); })); })); Value g_9410 = element(t6490, 0.0); Value y_9411 = element(t6490, 1.0); Value out7_9412 = listed({made(SHAPE(72), {q2_9404, f554(Value(0.0), s2_9398, dir_9399, mid6_9402), ({ const Value t6491[] = {f554(Value(0.0), s2_9398, dir_9399, mid6_9402)}; call(y_9411, undefined, t6491, uint32_t(1)); }), Value(std::atan(num(g_9410)))})});
if (!truthy(r_9405)) {
return out7_9412;
}
Value Xp_9413 = f554(element(get(q2_9404, NM(551), SITE(4092)), 0.0), s2_9398, dir_9399, mid6_9402); Value hp_9414 = ({ const Value t6492[] = {Xp_9413}; call(y_9411, undefined, t6492, uint32_t(1)); }); Value w_9415 = ({ Value t6493 = get(r_9405, NM(32), SITE(4093)); f555(t6493, element(get(q2_9404, NM(551), SITE(4094)), 0.0)); }); Value Xw_9416 = f554(Value((num(({ Value t6494 = element(w_9415, 0.0); add(t6494, element(w_9415, 1.0)); })) / 2.0)), s2_9398, dir_9399, mid6_9402); const Value t6496 = listOf(f557(Xw_9416, ({ const Value t6495[] = {Xw_9416}; call(H5_9400, undefined, t6495, uint32_t(1)); }), Xp_9413, hp_9414)); Value g2_9417 = element(t6496, 0.0);
(void)({ const Value t6497 = out7_9412; ({ const Value t6498[] = {made(SHAPE(72), {r_9405, Xp_9413, hp_9414, Value(std::atan(num(g2_9417)))})}; invoke(t6497, NM(5), SITE(4095), t6498, uint32_t(1)); }); });
return out7_9412;
}
// function 23663
Value w624(const Call& c) { (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_9904 = c.fn->held_()[1];   
(void)({ const Value t8550 = c2_9898->v; ({ const Value t8551[] = {get(q2_9904, NM(775), SITE(5557))}; invoke(t8550, NM(150), SITE(5558), t8551, uint32_t(1)); }); });
if (truthy(get(q2_9904, NM(16), SITE(5559)))) {
{
(void)f623(q2_9904, c2_9898);
(void)({ const Value t8552 = c2_9898->v; invoke(t8552, NM(150), SITE(5560), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hands 24986
Value f662(double f3_10543, Box* c2_10468, Value paws_10496, Value K_10475, Value hand5_10487) { Globals& G = *now_; 
(void)({ const Value t10226 = c2_10468->v; invoke(t10226, NM(148), SITE(6574), nullptr, uint32_t(0)); });
(void)({ Value t10227 = c2_10468->v; Value t10228 = element(element(paws_10496, f3_10543), 0.0); f598(t10227, t10228, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10229 = c2_10468->v; Value t10230 = element(element(paws_10496, f3_10543), 1.0); f598(t10229, t10230, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10231 = K_10475; ({ const Value t10232[] = {(truthy(f3_10543) ? ({ const Value t10233[] = {hand5_10487, TX(470), Value(0.34)}; call(G.blend2_725, undefined, t10233, uint32_t(3)); }) : hand5_10487)}; invoke(t10231, NM(74), SITE(6575), t10232, uint32_t(1)); }); });
return undefined;
}
// function 26776
Value w721(const Call& c) { (void)c;   const Value c2_10951 = c.fn->held_()[0]; const Value G14_10964 = c.fn->held_()[1]; const double light4_11032 = num(c.fn->held_()[2]); const Value css11_10952 = c.fn->held_()[3]; const Value I2_10967 = c.fn->held_()[4]; const Value T4_10945 = c.fn->held_()[5]; const Value n3_10957 = c.fn->held_()[6];  Value l_11033 = c[0]; Value k_11034 = c[1]; 
if (!truthy(lengthOf(l_11033, SITE(7666)))) {
return undefined;
}
(void)({ const Value t11953 = c2_10951; invoke(t11953, NM(148), SITE(7667), nullptr, uint32_t(0)); });
for (Walk t11954(l_11033); t11954.next();) { Value e_11035 = t11954.now();
(void)({ const Value t11955 = c2_10951; ({ Arr* t11956 = array(1); spread(t11956, e_11035); const Value t11956r = invoke(t11955, NM(391), SITE(7668), t11956->a, uint32_t(t11956->n)); keep(t11956); t11956r; }); });
}
(void)({ const Value t11959 = f710(({ const Value t11957 = element(G14_10964, k_11034); ({ const Value t11958[] = {Value(function(w722, "", 1, {Value(light4_11032)}, 2))}; invoke(t11957, NM(41), SITE(7669), t11958, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957); set(c2_10951, NM(49), t11959, SITE(7670)); t11959; });
(void)({ const Value t11960 = c2_10951; invoke(t11960, NM(74), SITE(7671), nullptr, uint32_t(0)); });
(void)({ const double t11961 = 0.0; set(l_11033, NM(7), Value(t11961), SITE(7672)); t11961; });
return undefined;
}
// function 27056
Value w744(const Call& c) { (void)c;   const Value c2_11179 = c.fn->held_()[0]; const Value PX_11182 = c.fn->held_()[1]; const Value X_11191 = c.fn->held_()[2]; const Value z_11189 = c.fn->held_()[3]; const Value PY_11183 = c.fn->held_()[4]; const Value world_11180 = c.fn->held_()[5];  const Value t12143 = listOf(c[0]); Value a2_11195 = element(t12143, 0.0); Value b_11196 = element(t12143, 1.0); Value q2_11197 = c[1]; 
return ({ const Value t12144 = c2_11179; const Value t12145 = element(t12144, (truthy(q2_11197) ? TX(56) : TX(57))); ({ Arr* t12146 = array(1); spread(t12146, f743(a2_11195, b_11196, PX_11182, X_11191, z_11189, PY_11183, world_11180)); const Value t12146r = call(t12145, t12144, t12146->a, uint32_t(t12146->n)); keep(t12146); t12146r; }); });
}
// Y 27070
Value w749(const Call& c) { (void)c;   const Value PY_11206 = c.fn->held_()[0]; const Value i_11199 = c.fn->held_()[1]; const Value z_11212 = c.fn->held_()[2]; const double m3_11213 = num(c.fn->held_()[3]); const Value world_11202 = c.fn->held_()[4];  Value y_11215 = c[0]; Value t12151 = c[1]; if (t12151.undef()) t12151 = Value(0.0); Value x_11216 = t12151; 
return Value(({ Value t12153 = ({ const Value t12152[] = {f746(add(get(i_11199, NM(283), SITE(7807)), x_11216), world_11202), z_11212}; call(PY_11206, undefined, t12152, uint32_t(2)); }); (num(t12153) - (num(y_11215) * m3_11213)); }));
}
// function 27828
Value w795(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value warm14_11424 = c.fn->held_()[2]; const Value i_11407 = c.fn->held_()[3];  Value K2_11446 = c[0]; Value B8_11447 = c[1]; 
return ({ const Value t12665 = ({ const Value t12664 = get(look7_11418, NM(559), SITE(8177)); truthy(t12664) ? t12664 : G.house_5320; }); ({ const Value t12666[] = {K2_11446, B8_11447, look7_11418, P14_11419, warm14_11424, i_11407, G.WC_921}; call(t12665, undefined, t12666, uint32_t(7)); }); });
}
// table2 28000
Value f821(Value B8_11562, Value look7_11563, Value P14_11564, Value x_11565, Value r_11566) { 
Value w_11567 = ({ const Value t12953[] = {get(look7_11563, NM(714), SITE(8354))}; call(P14_11564, undefined, t12953, uint32_t(1)); }); Value leg3_11568 = ({ const Value t12954[] = {({ const Value t12955 = get(look7_11563, NM(714), SITE(8355)); ({ const Value t12956[] = {Value(function(w822, "", 1, {}, 2))}; invoke(t12955, NM(41), SITE(8356), t12956, uint32_t(1)); }); })}; call(P14_11564, undefined, t12954, uint32_t(1)); });
for (Walk t12957(listed({Value((-1.0)), Value(1.0)})); t12957.next();) { Value q2_11570 = t12957.now();
{
(void)({ const Value t12958 = B8_11562; ({ const Value t12959[] = {Value((num(add(x_11565, Value((num(q2_11570) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11567}; invoke(t12958, NM(391), SITE(8357), t12959, uint32_t(5)); }); });
(void)({ const Value t12960 = B8_11562; ({ const Value t12961[] = {Value((num(add(x_11565, Value((num(q2_11570) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11568, Value(false)}; invoke(t12960, NM(391), SITE(8358), t12961, uint32_t(6)); }); });
(void)({ const Value t12962 = B8_11562; ({ const Value t12963[] = {add(add(x_11565, Value((num(q2_11570) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11568, Value(false)}; invoke(t12962, NM(391), SITE(8359), t12963, uint32_t(6)); }); });
}
}
(void)({ const Value t12964 = B8_11562; ({ const Value t12965[] = {Value((num(x_11565) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11567}; invoke(t12964, NM(391), SITE(8360), t12965, uint32_t(5)); }); });
(void)({ const Value t12966 = B8_11562; ({ const Value t12967[] = {Value((num(x_11565) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11568, Value(false)}; invoke(t12966, NM(391), SITE(8361), t12967, uint32_t(6)); }); });
(void)({ const Value t12968 = B8_11562; ({ const Value t12969[] = {add(x_11565, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11568, Value(false)}; invoke(t12968, NM(391), SITE(8362), t12969, uint32_t(6)); }); });
(void)({ r_11566; undefined; });
return undefined;
}
// function 28525
Value w873(const Call& c) { (void)c;   const Value S37_11713 = c.fn->held_()[0];  Value a2_11716 = c[0]; Value i_11717 = c[1]; 
return ({ const Value t13815 = a2_11716; ({ const Value t13816[] = {add(get(S37_11713, NM(0), SITE(8790)), i_11717), get(S37_11713, NM(298), SITE(8791))}; invoke(t13815, NM(895), SITE(8792), t13816, uint32_t(2)); }); });
}
// function 28591
Value w890(const Call& c) { (void)c;     Value q2_11747 = c[0]; 
return get(q2_11747, NM(834), SITE(8883));
}
// function 29612
static Sleeper g1058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12091 = c.fn->held_()[0]; const Value o_12092 = c.fn->held_()[1]; const Value x_12095 = c.fn->held_()[2]; Box* i_12094 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16262 = S37_12091; ({ const Value t16263[] = {Value(0.4)}; invoke(t16262, NM(831), SITE(10426), t16263, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16264 = o_12092; ({ const Value t16265[] = {add(x_12095, Value((truthy(double(i32(num(i_12094->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12091, NM(298), SITE(10427)), made(SHAPE(181), {Value(true)})}; invoke(t16264, NM(895), SITE(10428), t16265, uint32_t(3)); }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30092
static Sleeper g1112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12221 = c[0]; 
Value a2_12222 = ({ const Value t17197 = S37_12221; ({ const Value t17198[] = {TX(695), TX(35)}; invoke(t17197, NM(897), SITE(11089), t17198, uint32_t(2)); }); }); Value b_12223 = ({ const Value t17199 = S37_12221; ({ const Value t17200[] = {TX(695), TX(32)}; invoke(t17199, NM(897), SITE(11090), t17200, uint32_t(2)); }); }); Value d_12224 = ({ const Value t17201 = S37_12221; ({ const Value t17202[] = {({ const Value t17203 = S37_12221; ({ const Value t17204[] = {TX(1145), TX(967), TX(527)}; invoke(t17203, NM(896), SITE(11091), t17204, uint32_t(3)); }); }), a2_12222}; invoke(t17201, NM(898), SITE(11092), t17202, uint32_t(2)); }); }); Value e_12225 = ({ const Value t17205 = S37_12221; ({ const Value t17206[] = {({ const Value t17207[] = {S37_12221}; call(G.breed_964, undefined, t17207, uint32_t(1)); }), b_12223}; invoke(t17205, NM(898), SITE(11093), t17206, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17208 = S37_12221; ({ const Value t17209[] = {({ const Value t17210 = a2_12222; ({ const Value t17211[] = {Value((num(get(S37_12221, NM(0), SITE(11094))) - 1.8)), get(S37_12221, NM(298), SITE(11095))}; invoke(t17210, NM(895), SITE(11096), t17211, uint32_t(2)); }); }), ({ const Value t17212 = b_12223; ({ const Value t17213[] = {add(get(S37_12221, NM(0), SITE(11097)), Value(1.8)), get(S37_12221, NM(298), SITE(11098))}; invoke(t17212, NM(895), SITE(11099), t17213, uint32_t(2)); }); })}; invoke(t17208, NM(396), SITE(11100), t17209, uint32_t(2)); }); })});
(void)({ const bool t17215 = ({ const bool t17214 = true; set(e_12225, NM(900), Value(t17214), SITE(11101)); t17214; }); set(d_12224, NM(900), Value(t17215), SITE(11102)); t17215; });
(void)({ const Value t17216 = S37_12221; ({ const Value t17217[] = {TX(1156), Value((-10.0)), d_12224}; invoke(t17216, NM(879), SITE(11103), t17217, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17218 = S37_12221; ({ const Value t17219[] = {Value(1.6)}; invoke(t17218, NM(831), SITE(11104), t17219, uint32_t(1)); }); })});
(void)({ const Value t17220[] = {S37_12221, e_12225, Value((-10.0))}; call(G.bark_965, undefined, t17220, uint32_t(3)); });
(void)({ const bool t17221 = false; set(d_12224, NM(903), Value(t17221), SITE(11105)); t17221; });
(void)({ const bool t17222 = true; set(d_12224, NM(586), Value(t17222), SITE(11106)); t17222; });
(void)(co_await Each{({ const Value t17223 = d_12224; ({ const Value t17224[] = {Value((num(get(e_12225, NM(0), SITE(11107))) - 0.4)), Value((num(get(S37_12221, NM(298), SITE(11108))) - 0.1)), made(SHAPE(171), {Value(5.0)})}; invoke(t17223, NM(895), SITE(11109), t17224, uint32_t(3)); }); })});
(void)({ const Value t17225 = S37_12221; ({ const Value t17226[] = {TX(1101), Value((-6.0)), d_12224}; invoke(t17225, NM(879), SITE(11110), t17226, uint32_t(3)); }); });
Value f3_12226 = ({ const Value t17227 = S37_12221; ({ const Value t17228[] = {TX(1144), get(e_12225, NM(0), SITE(11111)), Value((num(get(S37_12221, NM(298), SITE(11112))) - 0.15))}; invoke(t17227, NM(904), SITE(11113), t17228, uint32_t(3)); }); }); Value x02_12227 = get(e_12225, NM(0), SITE(11114));
(void)({ const bool t17229 = false; set(e_12225, NM(903), Value(t17229), SITE(11115)); t17229; });
(void)({ const bool t17230 = true; set(e_12225, NM(586), Value(t17230), SITE(11116)); t17230; });
(void)({ const Value t17231 = S37_12221; ({ const Value t17232[] = {({ const Value t17233 = a2_12222; ({ const Value t17234[] = {Value((num(x02_12227) - 1.0)), get(S37_12221, NM(298), SITE(11117)), made(SHAPE(181), {Value(true)})}; invoke(t17233, NM(895), SITE(11118), t17234, uint32_t(3)); }); })}; invoke(t17231, NM(86), SITE(11119), t17232, uint32_t(1)); }); });
Value t_12228 = Value(0.0);
while (less(t_12228, Value(3.2), 0)) {
{
(void)(t_12228 = ({ Value t17235 = t_12228; add(t17235, (co_await Rest{undefined})); }));
(void)({ const double t17237 = ({ double t17236 = (num(x02_12227) - 0.25); (t17236 + (0.25 * std::sin((num(t_12228) * 13.0)))); }); set(d_12224, NM(0), Value(t17237), SITE(11120)); t17237; });
(void)({ const Value t17239 = ({ Value t17238 = add(x02_12227, Value(0.25)); add(t17238, Value((0.22 * std::sin(((num(t_12228) * 11.0) + 1.0))))); }); set(e_12225, NM(0), t17239, SITE(11121)); t17239; });
(void)({ const double t17240 = Jmax(0.0, (0.15 * std::sin((num(t_12228) * 19.0)))); set(d_12224, NM(104), Value(t17240), SITE(11122)); t17240; });
(void)({ const double t17241 = ((std::sin((num(t_12228) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12224, NM(121), Value(t17241), SITE(11123)); t17241; });
(void)({ const double t17242 = (-num(get(d_12224, NM(121), SITE(11124)))); set(e_12225, NM(121), Value(t17242), SITE(11125)); t17242; });
if (less(t_12228, Value(1.0), 1)) {
{
(void)({ const Value t17244 = ({ const Value t17243 = TX(938); set(b_12223, NM(94), t17243, SITE(11126)); t17243; }); set(a2_12222, NM(94), t17244, SITE(11127)); t17244; });
}
}
}
}
(void)({ const double t17245 = 0.0; set(d_12224, NM(104), Value(t17245), SITE(11128)); t17245; });
(void)({ const bool t17246 = true; set(f3_12226, NM(905), Value(t17246), SITE(11129)); t17246; });
(void)({ const Value t17247 = S37_12221; ({ const Value t17248[] = {TX(1157), Value((-14.0)), e_12225}; invoke(t17247, NM(879), SITE(11130), t17248, uint32_t(3)); }); });
(void)({ const Value t17249 = S37_12221; ({ const Value t17250[] = {({ const Value t17251 = d_12224; ({ const Value t17252[] = {Value((num(x02_12227) - 2.0)), Value((num(get(S37_12221, NM(298), SITE(11131))) - 0.1)), made(SHAPE(171), {Value(2.0)})}; invoke(t17251, NM(895), SITE(11132), t17252, uint32_t(3)); }); })}; invoke(t17249, NM(86), SITE(11133), t17250, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17253 = e_12225; ({ const Value t17254[] = {add(x02_12227, Value(1.6)), Value((num(get(S37_12221, NM(298), SITE(11134))) - 0.1)), made(SHAPE(171), {Value(3.0)})}; invoke(t17253, NM(895), SITE(11135), t17254, uint32_t(3)); }); })});
(void)({ const Value t17255 = S37_12221; ({ const Value t17256[] = {TX(1064), Value((-12.0)), b_12223}; invoke(t17255, NM(879), SITE(11136), t17256, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17257 = S37_12221; ({ const Value t17258[] = {({ const Value t17259 = a2_12222; ({ const Value t17260[] = {TX(938), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t17259, NM(899), SITE(11137), t17260, uint32_t(3)); }); }), ({ const Value t17261 = b_12223; ({ const Value t17262[] = {TX(800), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17261, NM(899), SITE(11138), t17262, uint32_t(3)); }); })}; invoke(t17257, NM(396), SITE(11139), t17258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17263 = S37_12221; ({ const Value t17264[] = {({ const Value t17265 = a2_12222; ({ const Value t17266[] = {TX(803), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17265, NM(899), SITE(11140), t17266, uint32_t(3)); }); }), ({ const Value t17267 = b_12223; ({ const Value t17268[] = {TX(934), Value(4.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t17267, NM(899), SITE(11141), t17268, uint32_t(3)); }); })}; invoke(t17263, NM(396), SITE(11142), t17264, uint32_t(2)); }); })});
(void)({ const bool t17272 = ({ const bool t17271 = ({ const bool t17270 = ({ const bool t17269 = false; set(e_12225, NM(900), Value(t17269), SITE(11143)); t17269; }); set(d_12224, NM(900), Value(t17270), SITE(11144)); t17270; }); set(e_12225, NM(586), Value(t17271), SITE(11145)); t17271; }); set(d_12224, NM(586), Value(t17272), SITE(11146)); t17272; });
(void)({ const bool t17274 = ({ const bool t17273 = true; set(e_12225, NM(903), Value(t17273), SITE(11147)); t17273; }); set(d_12224, NM(903), Value(t17274), SITE(11148)); t17274; });
(void)(co_await Each{({ const Value t17275 = S37_12221; ({ const Value t17276[] = {({ const Value t17277 = a2_12222; ({ const Value t17278[] = {Value((-1.0)), made(SHAPE(171), {Value(1.8)})}; invoke(t17277, NM(901), SITE(11149), t17278, uint32_t(2)); }); }), ({ const Value t17279 = b_12223; ({ const Value t17280[] = {Value(1.0)}; invoke(t17279, NM(901), SITE(11150), t17280, uint32_t(1)); }); })}; invoke(t17275, NM(396), SITE(11151), t17276, uint32_t(2)); }); })});
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30428
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12290 = c.fn->held_()[0]; const Value D9_12288 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17983 = a2_12290; ({ const Value t17984[] = {add(D9_12288, Value(0.4)), Value(25.6), made(SHAPE(229), {Value(true), Value(true)})}; invoke(t17983, NM(895), SITE(11644), t17984, uint32_t(3)); }); })});
(void)({ const double t17985 = (-1.0); set(a2_12290, NM(121), Value(t17985), SITE(11645)); t17985; });
(void)({ const Value t17987 = ({ const Value t17986 = TX(937); set(a2_12290, NM(574), t17986, SITE(11646)); t17986; }); set(a2_12290, NM(94), t17987, SITE(11647)); t17987; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back4 30706
Value f1178(Value S37_12360) { 
return get(S37_12360, NM(107), SITE(12050));
}
Value w1178(const Call& c) { (void)c; const Value S37_12360 = c.fn->held_()[0]; return Value(f1178(S37_12360)); }
// toilet 30800
static Sleeper g1181(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12379 = c[0]; Value a2_12380 = c[1]; Value t18547 = c[2]; if (t18547.undef()) t18547 = ({ const Value t18548 = S37_12379; ({ const Value t18549[] = {Value(15.0), Value(40.0)}; invoke(t18548, NM(304), SITE(12055), t18549, uint32_t(2)); }); }); Value secs_12381 = t18547; 
(void)(co_await Each{({ const Value t18550 = a2_12380; ({ const Value t18551[] = {get(G.WC_921, NM(835), SITE(12056)), get(G.Z_961, NM(454), SITE(12057))}; invoke(t18550, NM(895), SITE(12058), t18551, uint32_t(2)); }); })});
(void)({ const Value t18552 = S37_12379; ({ const Value t18553[] = {TX(1138), Value((-26.0)), a2_12380}; invoke(t18552, NM(879), SITE(12059), t18553, uint32_t(3)); }); });
(void)({ const bool t18554 = true; set(a2_12380, NM(928), Value(t18554), SITE(12060)); t18554; });
(void)({ const Value t18555 = S37_12379; ({ const Value t18556[] = {TX(1177), Value((-28.0)), ({ const Value t18557[] = {S37_12379}; call(G.wc_952, undefined, t18557, uint32_t(1)); }), Value((num(secs_12381) * 0.8))}; invoke(t18555, NM(879), SITE(12061), t18556, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18558 = S37_12379; ({ const Value t18559[] = {secs_12381}; invoke(t18558, NM(831), SITE(12062), t18559, uint32_t(1)); }); })});
(void)({ const bool t18560 = false; set(a2_12380, NM(928), Value(t18560), SITE(12063)); t18560; });
(void)({ const Value t18561 = S37_12379; ({ const Value t18562[] = {TX(1178), Value((-24.0)), a2_12380}; invoke(t18561, NM(879), SITE(12064), t18562, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18563 = a2_12380; ({ const Value t18564[] = {TX(697), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t18563, NM(899), SITE(12065), t18564, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31100
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12496 = c.fn->held_()[0]; const Value p_12498 = c.fn->held_()[1];  
while (!truthy(get(a2_12496, NM(905), SITE(12482)))) {
{
(void)({ const Value t19299 = ({ Value t19298 = get(a2_12496, NM(0), SITE(12483)); add(t19298, Value((num(get(a2_12496, NM(121), SITE(12484))) * 0.8))); }); set(p_12498, NM(0), t19299, SITE(12485)); t19299; });
(void)({ const Value t19300 = get(a2_12496, NM(121), SITE(12486)); set(p_12498, NM(121), t19300, SITE(12487)); t19300; });
(void)({ const Value t19301 = get(a2_12496, NM(928), SITE(12488)); set(p_12498, NM(928), t19301, SITE(12489)); t19301; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19302 = true; set(p_12498, NM(905), Value(t19302), SITE(12490)); t19302; });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 31423
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12590 = c[0]; Value p_12591 = c[1]; Value x12_12592 = c[2]; Value up1_12593 = c[3]; Value high4_12594 = c[4]; 
Value x02_12595 = get(p_12591, NM(0), SITE(12914)); Value u0_12596 = ({ const Value t19931 = get(p_12591, NM(104), SITE(12915)); truthy(t19931) ? t19931 : Value(0.0); }); double g_12597 = 1.62; double T1_12598 = std::sqrt(((2.0 * num(high4_12594)) / g_12597)); double T22_12599 = std::sqrt(((2.0 * (num(add(high4_12594, u0_12596)) - num(up1_12593))) / g_12597)); double T4_12600 = (T1_12598 + T22_12599); double v_12601 = (g_12597 * T1_12598);
double t_12602 = 0.0;
while ((t_12602 < T4_12600)) {
{
(void)(t_12602 = Jmin(T4_12600, num(({ double t19932 = t_12602; add(Value(t19932), (co_await Rest{undefined})); }))));
(void)({ const Value t19934 = add(x02_12595, Value((({ double t19933 = (num(x12_12592) - num(x02_12595)); (t19933 * t_12602); }) / T4_12600))); set(p_12591, NM(0), t19934, SITE(12916)); t19934; });
(void)({ const double t19938 = ({ Value t19937 = (less(up1_12593, u0_12596, 0) ? up1_12593 : Value(0.0)); Jmax(num(t19937), ({ Value t19936 = add(u0_12596, Value((v_12601 * t_12602))); (num(t19936) - ({ double t19935 = ((g_12597 / 2.0) * t_12602); (t19935 * t_12602); })); })); }); set(p_12591, NM(104), Value(t19938), SITE(12917)); t19938; });
}
}
(void)({ const Value t19939 = up1_12593; set(p_12591, NM(104), t19939, SITE(12918)); t19939; });
co_return Value(T4_12600);
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 31454
Value f1262(Value id_12621, double r_12622, Value o_12623, Value f3_12624, Value P14_12613) { 
return f1261(id_12621, r_12622, ({ Obj* t19989 = object(2); t19989->put(NM(6), TX(18)); copyInto(t19989, o_12623); Value{t19989}; }), f3_12624, P14_12613);
}
// function 31659
static Sleeper g1278(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12680 = c[0]; 
Value l_12681 = ({ const Value t20441[] = {S37_12680, listed({TX(684), TX(897), TX(16), TX(729)}), ({ const Value t20442 = S37_12680; ({ const Value t20443[] = {Value(1.0), Value(2.0)}; invoke(t20442, NM(896), SITE(13235), t20443, uint32_t(2)); }); })}; call(G.group3_957, undefined, t20441, uint32_t(3)); });
(void)(co_await Each{({ const Value t20444 = S37_12680; ({ Arr* t20445 = array(1); spread(t20445, ({ const Value t20446 = l_12681; ({ const Value t20447[] = {Value(function(w1279, "", 2, {}, 2))}; invoke(t20446, NM(41), SITE(13236), t20447, uint32_t(1)); }); })); const Value t20445r = invoke(t20444, NM(396), SITE(13237), t20445->a, uint32_t(t20445->n)); keep(t20445); t20445r; }); })});
(void)({ const Value t20448 = l_12681; ({ const Value t20449[] = {Value(function(w1280, "", 2, {}, 2))}; invoke(t20448, NM(12), SITE(13238), t20449, uint32_t(1)); }); });
{ double i_12686 = 0.0;
for (; (i_12686 < 3.0); (i_12686 = (i_12686 + 1.0))) {
(void)(co_await Each{({ const Value t20451 = S37_12680; ({ Arr* t20452 = array(1); spread(t20452, ({ const Value t20453 = l_12681; ({ const Value t20454[] = {Value(function(w1281, "", 2, {S37_12680}, 2))}; invoke(t20453, NM(41), SITE(13239), t20454, uint32_t(1)); }); })); const Value t20452r = invoke(t20451, NM(396), SITE(13240), t20452->a, uint32_t(t20452->n)); keep(t20452); t20452r; }); })});
} }
(void)(co_await Each{({ const Value t20455 = S37_12680; ({ Arr* t20456 = array(1); spread(t20456, ({ const Value t20457 = l_12681; ({ const Value t20458[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t20457, NM(41), SITE(13241), t20458, uint32_t(1)); }); })); const Value t20456r = invoke(t20455, NM(396), SITE(13242), t20456->a, uint32_t(t20456->n)); keep(t20456); t20456r; }); })});
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 32055
static Sleeper g1321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12811 = c[0]; Value car3_12812 = c[1]; Value i_12813 = c[2]; Value driver3_12814 = c[3]; 
(void)(co_await Each{({ const Value t21238 = S37_12811; ({ const Value t21239[] = {({ Value t21244 = ({ const Value t21240 = S37_12811; ({ const Value t21241[] = {Value(2.0), Value(9.0)}; invoke(t21240, NM(304), SITE(13746), t21241, uint32_t(2)); }); }); add(t21244, Value((num(i_12813) * num(({ const Value t21242 = S37_12811; ({ const Value t21243[] = {Value(4.0), Value(12.0)}; invoke(t21242, NM(304), SITE(13747), t21243, uint32_t(2)); }); }))))); })}; invoke(t21238, NM(831), SITE(13748), t21239, uint32_t(1)); }); })});
Value a2_12815 = ({ const Value t21245 = car3_12812; ({ const Value t21246[] = {({ const Value t21247 = S37_12811; ({ const Value t21248[] = {TX(897), TX(684), TX(729), TX(955), TX(732), TX(955), TX(16), TX(683)}; invoke(t21247, NM(896), SITE(13749), t21248, uint32_t(8)); }); }), Value((0.5 + (num(i_12813) * 0.4)))}; invoke(t21245, NM(901), SITE(13750), t21246, uint32_t(2)); }); }); bool kid3_12816 = less(get(a2_12815, NM(88), SITE(13751)), Value(0.8), 0); Value z_12817 = ({ Value t21253 = get(car3_12812, NM(301), SITE(13752)); add(t21253, (less(get(car3_12812, NM(298), SITE(13755)), Value(18.0), 1) ? Value((-num(({ const Value t21249 = S37_12811; ({ const Value t21250[] = {Value(0.2), Value(0.8)}; invoke(t21249, NM(304), SITE(13753), t21250, uint32_t(2)); }); })))) : ({ const Value t21251 = S37_12811; ({ const Value t21252[] = {Value(0.2), Value(0.8)}; invoke(t21251, NM(304), SITE(13754), t21252, uint32_t(2)); }); }))); });
Value x_12818 = ({ Value t21256 = get(car3_12812, NM(0), SITE(13756)); add(t21256, ({ const Value t21254 = S37_12811; ({ const Value t21255[] = {Value((-3.5)), Value(3.5)}; invoke(t21254, NM(304), SITE(13757), t21255, uint32_t(2)); }); })); }); Value k_12819 = (kid3_12816 ? ({ const Value t21257 = S37_12811; ({ const Value t21258[] = {TX(1147), TX(1305), TX(956), TX(1306), TX(1307), TX(1308)}; invoke(t21257, NM(896), SITE(13758), t21258, uint32_t(6)); }); }) : ({ const Value t21259 = S37_12811; ({ const Value t21260[] = {TX(1147), TX(216), TX(741), TX(774), TX(635), TX(1309), TX(1224), TX(687), TX(1306), TX(1310), TX(1308)}; invoke(t21259, NM(896), SITE(13759), t21260, uint32_t(11)); }); }));
if (equal(k_12819, TX(1147))) {
{
(void)(co_await Each{({ const Value t21261 = a2_12815; ({ const Value t21262[] = {({ const Value t21263 = S37_12811; ({ const Value t21264[] = {Value(10.0), Value(30.0)}; invoke(t21263, NM(304), SITE(13760), t21264, uint32_t(2)); }); })}; invoke(t21261, NM(474), SITE(13761), t21262, uint32_t(1)); }); })});
const Value t21266 = listOf(({ const Value t21265[] = {S37_12811}; call(G.snack_967, undefined, t21265, uint32_t(1)); })); Value has8_12820 = element(t21266, 0.0); Value pose3_12821 = element(t21266, 1.0);
(void)({ const Value t21267 = has8_12820; set(a2_12815, NM(10), t21267, SITE(13762)); t21267; });
(void)(co_await Each{({ const Value t21268 = a2_12815; ({ const Value t21269[] = {x_12818, z_12817, Value(object())}; invoke(t21268, NM(895), SITE(13763), t21269, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21270 = a2_12815; ({ const Value t21271[] = {pose3_12821, ({ const Value t21272 = S37_12811; ({ const Value t21273[] = {Value(6.0), Value(18.0)}; invoke(t21272, NM(304), SITE(13764), t21273, uint32_t(2)); }); }), made(SHAPE(179), {({ const Value t21274 = S37_12811; ({ const Value t21275[] = {TX(84), TX(165), TX(142), TX(174)}; invoke(t21274, NM(896), SITE(13765), t21275, uint32_t(4)); }); })})}; invoke(t21270, NM(899), SITE(13766), t21271, uint32_t(3)); }); })});
(void)({ const Value t21276 = ({ 0.0; undefined; }); set(a2_12815, NM(10), t21276, SITE(13767)); t21276; });
}
} else {
if (equal(k_12819, TX(1305))) {
{
(void)(co_await Each{({ const Value t21277 = a2_12815; ({ const Value t21278[] = {x_12818, z_12817}; invoke(t21277, NM(895), SITE(13768), t21278, uint32_t(2)); }); })});
{ double n3_12822 = 0.0;
for (; (n3_12822 < 4.0); (n3_12822 = (n3_12822 + 1.0))) {
{
(void)(co_await Each{({ const Value t21280 = a2_12815; ({ const Value t21281[] = {TX(961), ({ const Value t21282 = S37_12811; ({ const Value t21283[] = {Value(1.5), Value(4.0)}; invoke(t21282, NM(304), SITE(13769), t21283, uint32_t(2)); }); })}; invoke(t21280, NM(899), SITE(13770), t21281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_12815; ({ const Value t21285[] = {add(x_12818, ({ const Value t21286 = S37_12811; ({ const Value t21287[] = {Value((-1.5)), Value(1.5)}; invoke(t21286, NM(304), SITE(13771), t21287, uint32_t(2)); }); })), z_12817, made(SHAPE(181), {({ const Value t21288 = S37_12811; ({ const Value t21289[] = {Value(0.5)}; invoke(t21288, NM(702), SITE(13772), t21289, uint32_t(1)); }); })})}; invoke(t21284, NM(895), SITE(13773), t21285, uint32_t(3)); }); })});
if (truthy(({ const Value t21290 = S37_12811; ({ const Value t21291[] = {Value(0.2)}; invoke(t21290, NM(702), SITE(13774), t21291, uint32_t(1)); }); }))) {
(void)({ const Value t21292 = S37_12811; ({ const Value t21293[] = {TX(969), Value((-20.0)), a2_12815}; invoke(t21292, NM(879), SITE(13775), t21293, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_12819, TX(956))) {
{
(void)(co_await Each{({ const Value t21294 = a2_12815; ({ const Value t21295[] = {x_12818, z_12817}; invoke(t21294, NM(895), SITE(13776), t21295, uint32_t(2)); }); })});
Value b_12823 = ({ const Value t21296 = S37_12811; ({ const Value t21297[] = {TX(956), add(get(a2_12815, NM(0), SITE(13777)), Value(0.4)), z_12817}; invoke(t21296, NM(904), SITE(13778), t21297, uint32_t(3)); }); });
{ double n3_12824 = 0.0;
for (; (n3_12824 < 5.0); (n3_12824 = (n3_12824 + 1.0))) {
{
(void)({ const double t21299 = 0.0; set(b_12823, NM(104), Value(t21299), SITE(13779)); t21299; });
(void)({ const Value t21300 = S37_12811; ({ const Value t21301[] = {TX(956), Value((-24.0)), b_12823}; invoke(t21300, NM(879), SITE(13780), t21301, uint32_t(3)); }); });
Value to_12825 = ({ Value t21304 = get(a2_12815, NM(0), SITE(13781)); add(t21304, ({ const Value t21302 = S37_12811; ({ const Value t21303[] = {Value((-2.0)), Value(2.0)}; invoke(t21302, NM(304), SITE(13782), t21303, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21305 = a2_12815; ({ const Value t21306[] = {TX(776), Value(0.8)}; invoke(t21305, NM(899), SITE(13783), t21306, uint32_t(2)); }); })});
(void)({ const Value t21307 = to_12825; set(b_12823, NM(0), t21307, SITE(13784)); t21307; });
(void)(co_await Each{({ const Value t21308 = a2_12815; ({ const Value t21309[] = {Value((num(to_12825) - 0.4)), z_12817, made(SHAPE(181), {Value(true)})}; invoke(t21308, NM(895), SITE(13785), t21309, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21310 = true; set(b_12823, NM(905), Value(t21310), SITE(13786)); t21310; });
}
} else {
if (equal(k_12819, TX(1306))) {
{
(void)(co_await Each{({ const Value t21311 = a2_12815; ({ const Value t21312[] = {TX(719), Value(1.2)}; invoke(t21311, NM(899), SITE(13787), t21312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21313 = a2_12815; ({ const Value t21314[] = {({ const Value t21315 = get(get(S37_12811, NM(906), SITE(13788)), NM(835), SITE(13789)); !t21315.none() ? t21315 : x_12818; }), get(G.Z_961, NM(454), SITE(13790)), made(SHAPE(181), {Value(true)})}; invoke(t21313, NM(895), SITE(13791), t21314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21316 = a2_12815; ({ const Value t21317[] = {({ const Value t21318 = S37_12811; ({ const Value t21319[] = {Value(20.0), Value(45.0)}; invoke(t21318, NM(304), SITE(13792), t21319, uint32_t(2)); }); }), made(SHAPE(263), {Value(true)})}; invoke(t21316, NM(474), SITE(13793), t21317, uint32_t(2)); }); })});
}
} else {
if (equal(k_12819, TX(1307))) {
{
(void)(co_await Each{({ const Value t21320 = a2_12815; ({ const Value t21321[] = {x_12818, z_12817}; invoke(t21320, NM(895), SITE(13794), t21321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21322 = a2_12815; ({ const Value t21323[] = {TX(1160), ({ const Value t21324 = S37_12811; ({ const Value t21325[] = {Value(12.0), Value(35.0)}; invoke(t21324, NM(304), SITE(13795), t21325, uint32_t(2)); }); }), made(SHAPE(94), {TX(216)})}; invoke(t21322, NM(899), SITE(13796), t21323, uint32_t(3)); }); })});
}
} else {
if (equal(k_12819, TX(774))) {
{
(void)(co_await Each{({ const Value t21326 = a2_12815; ({ const Value t21327[] = {add(element(get(S37_12811, NM(433), SITE(13797)), 0.0), Value(2.0)), add(get(G.Z_961, NM(950), SITE(13798)), Value(0.3))}; invoke(t21326, NM(895), SITE(13799), t21327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21328[] = {S37_12811, a2_12815, ({ const Value t21329 = S37_12811; ({ const Value t21330[] = {Value(12.0), Value(26.0)}; invoke(t21329, NM(304), SITE(13800), t21330, uint32_t(2)); }); })}; call(G.smoker_5342, undefined, t21328, uint32_t(3)); })});
}
} else {
if (equal(k_12819, TX(635))) {
{
(void)(co_await Each{({ const Value t21331 = a2_12815; ({ const Value t21332[] = {x_12818, z_12817}; invoke(t21331, NM(895), SITE(13801), t21332, uint32_t(2)); }); })});
if (truthy(({ const Value t21335 = ({ const Value t21333 = S37_12811; ({ const Value t21334[] = {Value(0.5)}; invoke(t21333, NM(702), SITE(13802), t21334, uint32_t(1)); }); }); !truthy(t21335) ? t21335 : get(S37_12811, NM(824), SITE(13803)); }))) {
{
(void)(co_await Each{({ const Value t21336 = a2_12815; ({ const Value t21337[] = {({ Value t21340 = get(get(S37_12811, NM(824), SITE(13804)), NM(0), SITE(13805)); add(t21340, ({ const Value t21338 = S37_12811; ({ const Value t21339[] = {Value((-1.0)), Value(1.0)}; invoke(t21338, NM(304), SITE(13806), t21339, uint32_t(2)); }); })); }), get(G.Z_961, NM(346), SITE(13807))}; invoke(t21336, NM(895), SITE(13808), t21337, uint32_t(2)); }); })});
(void)({ const double t21343 = (truthy(({ const Value t21341 = S37_12811; ({ const Value t21342[] = {Value(0.5)}; invoke(t21341, NM(702), SITE(13809), t21342, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12815, NM(121), Value(t21343), SITE(13810)); t21343; });
}
}
(void)(co_await Each{({ const Value t21344 = a2_12815; ({ const Value t21345[] = {TX(635), ({ const Value t21346 = S37_12811; ({ const Value t21347[] = {Value(2.0), Value(4.0)}; invoke(t21346, NM(304), SITE(13811), t21347, uint32_t(2)); }); }), made(SHAPE(94), {TX(639)})}; invoke(t21344, NM(899), SITE(13812), t21345, uint32_t(3)); }); })});
(void)({ const Value t21348 = S37_12811; ({ const Value t21349[] = {TX(1225), Value((-26.0)), a2_12815}; invoke(t21348, NM(879), SITE(13813), t21349, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21350 = a2_12815; ({ const Value t21351[] = {TX(1002), ({ const Value t21352 = S37_12811; ({ const Value t21353[] = {Value(2.0), Value(5.0)}; invoke(t21352, NM(304), SITE(13814), t21353, uint32_t(2)); }); }), made(SHAPE(94), {TX(216)})}; invoke(t21350, NM(899), SITE(13815), t21351, uint32_t(3)); }); })});
}
} else {
if (equal(k_12819, TX(1309))) {
{
(void)(co_await Each{({ const Value t21354 = a2_12815; ({ const Value t21355[] = {Value((num(get(car3_12812, NM(107), SITE(13816))) - 0.5)), get(car3_12812, NM(301), SITE(13817))}; invoke(t21354, NM(895), SITE(13818), t21355, uint32_t(2)); }); })});
(void)({ const double t21356 = 1.0; set(a2_12815, NM(121), Value(t21356), SITE(13819)); t21356; });
(void)(co_await Each{({ const Value t21357 = a2_12815; ({ const Value t21358[] = {TX(318), ({ const Value t21359 = S37_12811; ({ const Value t21360[] = {Value(4.0), Value(9.0)}; invoke(t21359, NM(304), SITE(13820), t21360, uint32_t(2)); }); })}; invoke(t21357, NM(899), SITE(13821), t21358, uint32_t(2)); }); })});
Value c2_12826 = ({ const Value t21361 = S37_12811; ({ const Value t21362[] = {({ const Value t21363 = S37_12811; ({ const Value t21364[] = {TX(1161), TX(387), TX(1311), TX(58)}; invoke(t21363, NM(896), SITE(13822), t21364, uint32_t(4)); }); }), Value((num(get(car3_12812, NM(107), SITE(13823))) - 1.0)), Value((num(get(car3_12812, NM(301), SITE(13824))) - 0.1))}; invoke(t21361, NM(904), SITE(13825), t21362, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21365 = a2_12815; ({ const Value t21366[] = {TX(773), Value(2.0)}; invoke(t21365, NM(899), SITE(13826), t21366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21367 = a2_12815; ({ const Value t21368[] = {TX(799), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t21367, NM(899), SITE(13827), t21368, uint32_t(3)); }); })});
(void)({ const bool t21369 = true; set(c2_12826, NM(905), Value(t21369), SITE(13828)); t21369; });
(void)(co_await Each{({ const Value t21370 = a2_12815; ({ const Value t21371[] = {TX(318), Value(2.5), made(SHAPE(173), {Value(1.0)})}; invoke(t21370, NM(899), SITE(13829), t21371, uint32_t(3)); }); })});
(void)({ const Value t21372 = S37_12811; ({ const Value t21373[] = {TX(1312), Value((-15.0)), a2_12815}; invoke(t21372, NM(879), SITE(13830), t21373, uint32_t(3)); }); });
}
} else {
if (equal(k_12819, TX(1224))) {
{
(void)(co_await Each{({ const Value t21374 = a2_12815; ({ const Value t21375[] = {x_12818, z_12817}; invoke(t21374, NM(895), SITE(13831), t21375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21376 = a2_12815; ({ const Value t21377[] = {TX(936), ({ const Value t21378 = S37_12811; ({ const Value t21379[] = {Value(6.0), Value(14.0)}; invoke(t21378, NM(304), SITE(13832), t21379, uint32_t(2)); }); }), made(SHAPE(94), {TX(1224)})}; invoke(t21376, NM(899), SITE(13833), t21377, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21380 = a2_12815; ({ const Value t21381[] = {TX(484), Value(2.0)}; invoke(t21380, NM(899), SITE(13834), t21381, uint32_t(2)); }); })});
if (truthy(({ const Value t21382 = S37_12811; ({ const Value t21383[] = {Value(0.4)}; invoke(t21382, NM(702), SITE(13835), t21383, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21384 = a2_12815; ({ const Value t21385[] = {TX(803), Value(2.5)}; invoke(t21384, NM(899), SITE(13836), t21385, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_12819, TX(687))) {
{
(void)(co_await Each{({ const Value t21386 = a2_12815; ({ const Value t21387[] = {x_12818, z_12817}; invoke(t21386, NM(895), SITE(13837), t21387, uint32_t(2)); }); })});
const Value t21389 = listOf(({ const Value t21388[] = {S37_12811}; call(G.snack_967, undefined, t21388, uint32_t(1)); })); Value has8_12827 = element(t21389, 0.0); Value pose3_12828 = element(t21389, 1.0);
(void)(co_await Each{({ const Value t21390 = a2_12815; ({ const Value t21391[] = {pose3_12828, ({ const Value t21392 = S37_12811; ({ const Value t21393[] = {Value(10.0), Value(25.0)}; invoke(t21392, NM(304), SITE(13838), t21393, uint32_t(2)); }); }), made(SHAPE(94), {has8_12827})}; invoke(t21390, NM(899), SITE(13839), t21391, uint32_t(3)); }); })});
}
} else {
if (equal(k_12819, TX(1310))) {
{
(void)(co_await Each{({ const Value t21394 = a2_12815; ({ const Value t21395[] = {x_12818, z_12817}; invoke(t21394, NM(895), SITE(13840), t21395, uint32_t(2)); }); })});
for (Walk t21396(listed({({ const Value t21397 = S37_12811; ({ const Value t21398[] = {TX(394), TX(1046), TX(1051)}; invoke(t21397, NM(896), SITE(13841), t21398, uint32_t(3)); }); }), TX(741), TX(1065)})); t21396.next();) { Value p_12829 = t21396.now();
(void)(co_await Each{({ const Value t21399 = a2_12815; ({ const Value t21400[] = {p_12829, Value(3.3)}; invoke(t21399, NM(899), SITE(13842), t21400, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21401 = equal(k_12819, TX(1308)); !t21401 ? Value(t21401) : get(S37_12811, NM(824), SITE(13843)); }))) {
{
(void)(co_await Each{({ const Value t21402 = a2_12815; ({ const Value t21403[] = {({ Value t21406 = get(get(S37_12811, NM(824), SITE(13844)), NM(0), SITE(13845)); add(t21406, ({ const Value t21404 = S37_12811; ({ const Value t21405[] = {Value((-1.6)), Value(1.6)}; invoke(t21404, NM(304), SITE(13846), t21405, uint32_t(2)); }); })); }), (truthy(({ const Value t21407 = S37_12811; ({ const Value t21408[] = {Value(0.5)}; invoke(t21407, NM(702), SITE(13848), t21408, uint32_t(1)); }); })) ? get(G.Z_961, NM(346), SITE(13847)) : Value(17.4))}; invoke(t21402, NM(895), SITE(13849), t21403, uint32_t(2)); }); })});
(void)({ const Value t21409 = a2_12815; ({ const Value t21410[] = {get(S37_12811, NM(824), SITE(13850))}; invoke(t21409, NM(494), SITE(13851), t21410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21411 = a2_12815; ({ const Value t21412[] = {({ const Value t21413 = S37_12811; ({ const Value t21414[] = {TX(773), TX(484), TX(827), TX(635)}; invoke(t21413, NM(896), SITE(13852), t21414, uint32_t(4)); }); }), ({ const Value t21415 = S37_12811; ({ const Value t21416[] = {Value(2.0), Value(5.0)}; invoke(t21415, NM(304), SITE(13853), t21416, uint32_t(2)); }); }), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t21411, NM(899), SITE(13854), t21412, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21417[] = {S37_12811, a2_12815, ({ const Value t21418 = S37_12811; ({ const Value t21419[] = {Value(3.0), Value(9.0)}; invoke(t21418, NM(304), SITE(13855), t21419, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t21417, uint32_t(3)); })});
}
} else {
if (equal(k_12819, TX(741))) {
{
(void)(co_await Each{({ const Value t21420 = a2_12815; ({ const Value t21421[] = {x_12818, z_12817}; invoke(t21420, NM(895), SITE(13856), t21421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21422 = a2_12815; ({ const Value t21423[] = {TX(741), Value(3.4)}; invoke(t21422, NM(899), SITE(13857), t21423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21424 = a2_12815; ({ const Value t21425[] = {TX(1065), Value(3.0)}; invoke(t21424, NM(899), SITE(13858), t21425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21426[] = {S37_12811, a2_12815, ({ const Value t21427 = S37_12811; ({ const Value t21428[] = {Value(6.0), Value(20.0)}; invoke(t21427, NM(304), SITE(13859), t21428, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t21426, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21429 = a2_12815; ({ const Value t21430[] = {x_12818, z_12817}; invoke(t21429, NM(895), SITE(13860), t21430, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21431[] = {S37_12811, a2_12815, ({ const Value t21432 = S37_12811; ({ const Value t21433[] = {Value(12.0), Value(40.0)}; invoke(t21432, NM(304), SITE(13861), t21433, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t21431, uint32_t(3)); })});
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
}
}
(void)(co_await Each{({ const Value t21434 = car3_12812; ({ const Value t21435[] = {a2_12815, Value(0.5)}; invoke(t21434, NM(908), SITE(13862), t21435, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33274
Value w1333(const Call& c) { (void)c;     Value a2_12885 = c[0]; 
return Value(({ const double t21721 = (-1.0); set(a2_12885, NM(121), Value(t21721), SITE(14044)); t21721; }));
}
// grad 42257
Value f1607(Value S37_14604, Value R3_14605, Value ctx_14329, Value tone3_14347) { 
Value g_14606 = ({ const Value t26366 = ctx_14329; ({ const Value t26367[] = {Value(0.0), R3_14605, Value(0.0), Value((-num(R3_14605)))}; invoke(t26366, NM(66), SITE(17492), t26367, uint32_t(4)); }); });
(void)({ const Value t26368 = S37_14604; ({ const Value t26369[] = {Value(function(w1608, "", 2, {g_14606, S37_14604, tone3_14347}, 2))}; invoke(t26368, NM(12), SITE(17493), t26369, uint32_t(1)); }); });
return g_14606;
}
// function 47822
Value w1837(const Call& c) { (void)c;     Value p_16642 = c[0]; 
return element(p_16642, 1.0);
}
// dim6 51269
Value f1931(Value o_17827, Box* tone3_17260, Value z_17799, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
return ({ const Value t33186[] = {({ const Value t33187[] = {f2124(z_17799, ({ const Value t33188 = L2_17220->v; ({ const Value t33189[] = {o_17827}; invoke(t33188, NM(393), SITE(21494), t33189, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21495)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21496)))))))}; call(G.mixc_1336, undefined, t33187, uint32_t(3)); })}; call(G.css_1335, undefined, t33186, uint32_t(1)); });
}
// lit6 51752
Value f1976(Value a2_18144, Value j_18145, Box* L2_17220, Value r_18126, Box* win3_17240, double haze2_18127, Value i_18122) { Globals& G = *now_; if (missing(a2_18144)) a2_18144 = Value(1.0); 
return ({ const Value t34532[] = {G.WARM6_1408, Value(((num((equal(j_18145, ({ 0.0; undefined; })) ? ({ const Value t34533[] = {get(L2_17220->v, NM(465), SITE(22299)), f1973(Value(58.0), undefined, i_18122), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1371, undefined, t34533, uint32_t(5)); }) : ({ const Value t34534[] = {f1973(Value(60.0), j_18145, i_18122), f1973(Value(61.0), j_18145, i_18122)}; call(win3_17240->v, undefined, t34534, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18127))) * num(a2_18144)))}; call(G.css_1335, undefined, t34532, uint32_t(2)); });
}
Value w1976(const Call& c) { (void)c; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18126 = c.fn->held_()[1]; Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18127 = num(c.fn->held_()[3]); const Value i_18122 = c.fn->held_()[4]; return Value(f1976(c[0], c[1], L2_17220, r_18126, win3_17240, haze2_18127, i_18122)); }
// z 52948
double f2041(Value X_18641, Value world_17169) { 
return (num(f2147(X_18641, world_17169)) - 0.02);
}
// function 50164
Value w2112(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19158 = c[0]; Value i_19159 = c[1]; 
return Value(Jmax(num(q2_19158), ({ Value t36932 = ({ const Value t36930[] = {Value((num(own8_17175->v) - num(get(i_19159, NM(283), SITE(23673))))), Value((-3.0)), Value(12.0)}; call(G.ease_27, undefined, t36930, uint32_t(3)); }); (num(t36932) * (1.0 - num(({ const Value t36931[] = {Value((num(own8_17175->v) - num(get(i_19159, NM(85), SITE(23674))))), Value(0.0), Value(30.0)}; call(G.ease_27, undefined, t36931, uint32_t(3)); })))); })));
}
// lo 55017
double f2257(Value p_19923) { 
return ((-num(get(p_19923, NM(1482), SITE(24368)))) - 0.5);
}
Value w2257(const Call& c) { (void)c;  return Value(f2257(c[0])); }
// tint4 55413
Value f2272(Value f3_19990, Value t_19991) { Globals& G = *now_; if (missing(t_19991)) t_19991 = Value(1.0); 
return ({ Arr* t38063 = array(2); spread(t38063, ({ const Value t38064 = f3_19990; ({ const Value t38065[] = {Value(function(w2273, "", 1, {t_19991}, 2))}; invoke(t38064, NM(41), SITE(24423), t38065, uint32_t(1)); }); })); t38063->push(Value(250.0)); const Value t38063r = call(G.four_1523, undefined, t38063->a, uint32_t(t38063->n)); keep(t38063); t38063r; });
}
// r 56491
Value f2342(double n3_20606, Value sd_20558, Value q2_20600, Box* e_20601) { Globals& G = *now_; 
return ({ const Value t39224[] = {sd_20558, Value((1944.0 + n3_20606)), element(q2_20600, 3.0), e_20601->v}; call(G.hash_28, undefined, t39224, uint32_t(4)); });
}
// under9 58062
Value f2368(double w_20846, Value col_20847, double a2_20848, Value c2_20831, Value K_20824, double m3_20829) { Globals& G = *now_; 
(void)({ const Value t39815 = c2_20831; invoke(t39815, NM(54), SITE(25367), nullptr, uint32_t(0)); });
(void)({ const Value t39816 = c2_20831; ({ const Value t39817[] = {Value(1.0), Value(0.22)}; invoke(t39816, NM(122), SITE(25368), t39817, uint32_t(2)); }); });
(void)({ const Value t39818[] = {K_20824, Value(0.0), Value(0.0), Value((w_20846 * m3_20829)), col_20847, Value(a2_20848)}; call(G.glow_1567, undefined, t39818, uint32_t(6)); });
(void)({ const Value t39819 = c2_20831; invoke(t39819, NM(61), SITE(25369), nullptr, uint32_t(0)); });
return undefined;
}
// plan 59432
Value f2427(Value K_21353, Value rows2_21354, Value key7_21355, Value before2_21356) { Globals& G = *now_; 
const Value t40802 = K_21353; needObject(t40802); Value world_21357 = get(t40802, NM(308), SITE(25969)); Value sd_21358 = get(world_21357, NM(296), SITE(25970)); double L0_21359 = (num(get(get(K_21353, NM(259), SITE(25971)), NM(0), SITE(25972))) - 80.0); double nb_21360 = std::ceil(({ double t40803 = (num(add(get(K_21353, NM(422), SITE(25973)), Value(160.0))) - L0_21359); (t40803 / G.BIN2_1725); })); Value hide_21361 = ({ const Value t40807 = before2_21356; truthy(t40807) ? t40807 : ({ const Value t40805 = ({ const Value t40804[] = {Value(nb_21360)}; construct(global(NM(624), SITE(25974)), t40804, uint32_t(1)); }); ({ const Value t40806[] = {Value(100000.0)}; invoke(t40805, NM(74), SITE(25975), t40806, uint32_t(1)); }); }); }); Value out7_21362 = Value(object());
if ((!truthy(before2_21356) && equal(get(G.NOTE_1712, NM(308), SITE(25976)), world_21357))) {
for (Walk t40808(get(G.NOTE_1712, NM(330), SITE(25977))); t40808.next();) { const Value t40809 = listOf(t40808.now()); Value X_21373 = element(t40809, 0.0); Value w_21374 = element(t40809, 1.0); Value top2_21375 = element(t40809, 2.0); Value Z5_21376 = element(t40809, 3.0);
(void)({ Value t40818 = ({ const Value t40810 = K_21353; ({ const Value t40811[] = {X_21373, Z5_21376}; invoke(t40810, NM(419), SITE(25978), t40811, uint32_t(2)); }); }); Value t40819 = ({ const Value t40812 = K_21353; ({ const Value t40813[] = {add(X_21373, w_21374), Z5_21376}; invoke(t40812, NM(419), SITE(25979), t40813, uint32_t(2)); }); }); f2428(t40818, t40819, add(({ const Value t40814 = K_21353; ({ const Value t40815[] = {add(({ const Value t40816 = world_21357; ({ const Value t40817[] = {X_21373}; invoke(t40816, NM(481), SITE(25980), t40817, uint32_t(1)); }); }), top2_21375), Z5_21376}; invoke(t40814, NM(420), SITE(25981), t40815, uint32_t(2)); }); }), Value(2.0)), L0_21359, nb_21360, hide_21361); });
}
}
for (Walk t40820(rows2_21354); t40820.next();) { Value z_21377 = t40820.now();
{
Value l_21378 = ({ const Value t40821 = Value(array()); put(out7_21362, z_21377, t40821); t40821; }); Value G14_21379 = element(G.GRID_1724, z_21377); double m3_21380 = ({ Value t40822 = get(K_21353, NM(101), SITE(25982)); (num(t40822) / num(add(z_21377, get(K_21353, NM(409), SITE(25983))))); });
{ Box* i_21381 = box(Value((std::floor((({ Value t40827 = get(K_21353, NM(283), SITE(25984)); (num(t40827) - ((({ Value t40826 = ({ const Value t40824 = K_21353; ({ const Value t40825[] = {get(K_21353, NM(283), SITE(25985)), z_21377}; invoke(t40824, NM(419), SITE(25986), t40825, uint32_t(2)); }); }); (num(t40826) - num(get(get(K_21353, NM(259), SITE(25987)), NM(0), SITE(25988)))); }) + 60.0) / m3_21380)); }) / num(G14_21379))) - 1.0)));
for (bool t40823 = false;; t40823 = true) { if (t40823) { i_21381 = box(i_21381->v); (i_21381->v = Value((num(i_21381->v) + 1.0)));
 } if (!({ Value t40832 = i_21381->v; less(t40832, Value(std::ceil((num(({ Value t40831 = get(K_21353, NM(283), SITE(25989)); add(t40831, Value((({ Value t40830 = add(get(K_21353, NM(422), SITE(25990)), Value(60.0)); (num(t40830) - num(({ const Value t40828 = K_21353; ({ const Value t40829[] = {get(K_21353, NM(283), SITE(25991)), z_21377}; invoke(t40828, NM(419), SITE(25992), t40829, uint32_t(2)); }); }))); }) / m3_21380))); })) / num(G14_21379)))), 2); })) break;
{
Value r_21382 = Value(function(w2430, "r", 1, {sd_21358, z_21377, Value(reinterpret_cast<uint64_t>(i_21381), 0)}, 2)); double X_21383 = (num(({ Value t40833 = i_21381->v; add(t40833, Value((0.16 * num(f2430(Value(20.0), sd_21358, z_21377, i_21381))))); })) * num(G14_21379)); Value on13_21384 = ({ const Value t40834 = world_21357; ({ const Value t40835[] = {Value(X_21383), Value(function(w2431, "", 1, {key7_21355}, 2))}; invoke(t40834, NM(424), SITE(25993), t40835, uint32_t(2)); }); });
if (((less(on13_21384, Value(0.1), 0) || less(f2430(Value(0.0), sd_21358, z_21377, i_21381), Value(0.93), 1)) || (less(({ const Value t40836 = world_21357; ({ const Value t40837[] = {Value(X_21383), Value(function(w2432, "", 1, {}, 2))}; invoke(t40836, NM(424), SITE(25994), t40837, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t40838 = get(K_21353, NM(287), SITE(25995)); ({ const Value t40839[] = {Value((X_21383 + 8.0)), z_21377}; invoke(t40838, NM(6), SITE(25996), t40839, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_21377, Value(260.0)) && (equal(get(get(({ const Value t40840 = world_21357; ({ const Value t40841[] = {Value(X_21383)}; invoke(t40840, NM(289), SITE(25997), t40841, uint32_t(1)); }); }), NM(96), SITE(25998)), NM(494), SITE(25999)), TX(1784)) || equal(get(get(({ const Value t40842 = world_21357; ({ const Value t40843[] = {Value(X_21383)}; invoke(t40842, NM(289), SITE(26000), t40843, uint32_t(1)); }); }), NM(96), SITE(26001)), NM(494), SITE(26002)), TX(1785))))) {
continue;
}
double cl_21385 = (equal(key7_21355, TX(1783)) ? (0.34 + (0.8 * num(({ const Value t40844[] = {({ const Value t40845[] = {sd_21358, add(Value(4390.0), z_21377), Value((X_21383 / 520.0))}; call(G.noise_29, undefined, t40845, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_27, undefined, t40844, uint32_t(3)); })))) : 1.0); Value ch2_21386 = ({ const Value t40846 = world_21357; ({ const Value t40847[] = {Value(X_21383)}; invoke(t40846, NM(289), SITE(26003), t40847, uint32_t(1)); }); }); Value lk_21387 = get(get(ch2_21386, NM(96), SITE(26004)), NM(494), SITE(26005)); double mid6_21388 = (num(({ Value t40848 = get(ch2_21386, NM(467), SITE(26006)); add(t40848, get(ch2_21386, NM(85), SITE(26007))); })) / 2.0); double gap3_21389 = (truthy(get(get(ch2_21386, NM(96), SITE(26008)), NM(1514), SITE(26009))) ? (22.0 + (num(z_21377) * 0.13)) : 0.0);
if (truthy(({ const Value t40850 = ({ const double t40849 = gap3_21389; !truthy(t40849) ? Value(t40849) : Value((std::fabs(((X_21383 + (num(G14_21379) / 2.0)) - mid6_21388)) < gap3_21389)); }); !truthy(t40850) ? t40850 : Value(less(z_21377, Value(1000.0), 0)); }))) {
continue;
}
double big3_21390 = (((equal(lk_21387, TX(1786)) || equal(lk_21387, TX(1787))) || equal(lk_21387, TX(1788))) ? 0.5 : ((equal(lk_21387, TX(1785)) || equal(lk_21387, TX(1784))) ? 1.0 : 1.15)); double tall_21391 = Jpow(num(f2430(Value(1.0), sd_21358, z_21377, i_21381)), 2.0); double h4_21392 = ({ double t40851 = Jmax(9.0, ((((less(z_21377, Value(200.0), 0) ? ((34.0 + (40.0 * num(f2430(Value(2.0), sd_21358, z_21377, i_21381)))) + (100.0 * tall_21391)) : (less(z_21377, Value(600.0), 0) ? ((44.0 + (60.0 * num(f2430(Value(2.0), sd_21358, z_21377, i_21381)))) + (170.0 * tall_21391)) : ((50.0 + (70.0 * num(f2430(Value(2.0), sd_21358, z_21377, i_21381)))) + (190.0 * tall_21391)))) * big3_21390) * cl_21385) * Jmin(1.25, num(on13_21384)))); (t40851 * (equal(lk_21387, TX(1788)) ? 0.5 : 1.0)); }); double w_21393 = ({ double t40852 = (num(G14_21379) * 0.96); Jmin(t40852, ((h4_21392 > 90.0) ? (26.0 + (16.0 * num(f2430(Value(3.0), sd_21358, z_21377, i_21381)))) : (15.0 + (22.0 * num(f2430(Value(3.0), sd_21358, z_21377, i_21381)))))); }); Value x_21394 = ({ const Value t40853 = K_21353; ({ const Value t40854[] = {Value(X_21383), z_21377}; invoke(t40853, NM(419), SITE(26010), t40854, uint32_t(2)); }); }); double W6_21395 = (w_21393 * m3_21380); double H5_21396 = (h4_21392 * m3_21380);
if ((less(x_21394, add(get(K_21353, NM(422), SITE(26011)), Value(60.0)), 1) || ({ Value t40855 = add(x_21394, Value(W6_21395)); less(t40855, Value((num(get(get(K_21353, NM(259), SITE(26012)), NM(0), SITE(26013))) - 60.0)), 0); }))) {
continue;
}
Value y_21397 = add(({ const Value t40856 = K_21353; ({ const Value t40857[] = {({ const Value t40858 = get(K_21353, NM(287), SITE(26014)); ({ const Value t40859[] = {({ const Value t40860[] = {Value((X_21383 + (w_21393 / 2.0))), Value(({ Value t40864 = get(K_21353, NM(283), SITE(26015)); (num(t40864) - (({ Value t40863 = ({ const Value t40861 = K_21353; ({ const Value t40862[] = {get(K_21353, NM(283), SITE(26016)), z_21377}; invoke(t40861, NM(419), SITE(26017), t40862, uint32_t(2)); }); }); (num(t40863) - num(get(get(K_21353, NM(259), SITE(26018)), NM(0), SITE(26019)))); }) / m3_21380)); })), ({ Value t40868 = get(K_21353, NM(283), SITE(26020)); add(t40868, Value((({ Value t40867 = get(K_21353, NM(422), SITE(26021)); (num(t40867) - num(({ const Value t40865 = K_21353; ({ const Value t40866[] = {get(K_21353, NM(283), SITE(26022)), z_21377}; invoke(t40865, NM(419), SITE(26023), t40866, uint32_t(2)); }); }))); }) / m3_21380))); })}; call(G.clamp_24, undefined, t40860, uint32_t(3)); }), z_21377}; invoke(t40858, NM(6), SITE(26024), t40859, uint32_t(2)); }); }), z_21377}; invoke(t40856, NM(420), SITE(26025), t40857, uint32_t(2)); }); }), Value(3.0)); double t_21398 = (num(y_21397) - H5_21396); bool glass3_21399 = ((h4_21392 > 70.0) ? less(f2430(Value(4.0), sd_21358, z_21377, i_21381), Value(0.72), 0) : less(f2430(Value(4.0), sd_21358, z_21377, i_21381), Value(0.16), 0)); double u_21400 = double(i32((num(f2430(Value(5.0), sd_21358, z_21377, i_21381)) * 7.0)) | i32(0.0)); Value kind3_21401 = (glass3_21399 ? TX(1789) : (less(f2430(Value(6.0), sd_21358, z_21377, i_21381), Value(0.4), 0) ? TX(1790) : (less(f2430(Value(6.0), sd_21358, z_21377, i_21381), Value(0.7), 0) ? TX(1791) : TX(1792)))); double cw_21402 = ((glass3_21399 ? 3.0 : (equal(kind3_21401, TX(1792)) ? 6.4 : 3.2)) * m3_21380); double cr_21403 = ((glass3_21399 ? 4.0 : 3.2) * m3_21380);
double D9_21404 = (less(z_21377, Value(600.0), 0) ? Jmin(w_21393, 20.0) : 0.0); Value lx2_21405 = ({ const Value t40869 = K_21353; ({ const Value t40870[] = {Value(X_21383), add(z_21377, Value(D9_21404))}; invoke(t40869, NM(419), SITE(26026), t40870, uint32_t(2)); }); }); Value rx_21406 = ({ const Value t40871 = K_21353; ({ const Value t40872[] = {Value((X_21383 + w_21393)), add(z_21377, Value(D9_21404))}; invoke(t40871, NM(419), SITE(26027), t40872, uint32_t(2)); }); }); Value low9_21407 = f2429((Jmin(num(x_21394), num(lx2_21405)) - 1.0), (Jmax(num(add(x_21394, Value(W6_21395))), num(rx_21406)) + 1.0), K_21353, L0_21359, nb_21360, hide_21361);
if (less(low9_21407, Value((t_21398 - (18.0 * m3_21380))), 2)) {
continue;
}
Value form_21408 = ((h4_21392 > 80.0) ? f2430(Value(7.0), sd_21358, z_21377, i_21381) : Value(1.0));
(void)({ const Value t40873 = l_21378; ({ const Value t40874[] = {made(SHAPE(417), {r_21382, i_21381->v, Value(X_21383), lk_21387, Value(w_21393), Value(h4_21392), x_21394, Value(W6_21395), Value(H5_21396), y_21397, Value(t_21398), Value(glass3_21399), Value(u_21400), kind3_21401, Value(cw_21402), Value(cr_21403), form_21408, Value(Jmin(num(y_21397), num(add(low9_21407, Value(1.0)))))})}; invoke(t40873, NM(5), SITE(26028), t40874, uint32_t(1)); }); });
}
} }
for (Walk t40875(l_21378); t40875.next();) { Value q2_21412 = t40875.now();
(void)({ Value t40878 = get(q2_21412, NM(0), SITE(26029)); Value t40879 = ({ Value t40876 = get(q2_21412, NM(0), SITE(26030)); add(t40876, get(q2_21412, NM(746), SITE(26031))); }); f2428(t40878, t40879, add(({ Value t40877 = get(q2_21412, NM(89), SITE(26032)); add(t40877, Value((less(get(q2_21412, NM(498), SITE(26037)), Value(0.2), 0) ? (10.0 * m3_21380) : (less(get(q2_21412, NM(498), SITE(26036)), Value(0.42), 0) ? (0.3 * num(get(q2_21412, NM(349), SITE(26033)))) : (less(get(q2_21412, NM(498), SITE(26035)), Value(0.56), 0) ? (0.3 * num(get(q2_21412, NM(746), SITE(26034)))) : 0.0))))); }), Value(1.0)), L0_21359, nb_21360, hide_21361); });
}
}
}
return made(SHAPE(418), {out7_21362, hide_21361});
}
// function 59697
Value w2451(const Call& c) { (void)c;   const Value a2_21577 = c.fn->held_()[0]; const double h4_21579 = num(c.fn->held_()[1]);  Value __21603 = c[0]; Value e_21604 = c[1]; Value l_21605 = c[2]; 
return listed({({ Value t41500 = add(a2_21577, Value(0.2)); add(t41500, Value((num(e_21604) * 0.7))); }), Value((h4_21579 - 1.08))});
}
// function 59793
Value w2459(const Call& c) { (void)c;     Value v_21676 = c[0]; 
return Value((num(v_21676) * 0.86));
}
// function 60364
Value w2523(const Call& c) { Globals& G = *now_; (void)c;   const Value X02_22078 = c.fn->held_()[0]; const Value r_22091 = c.fn->held_()[1]; const Value dX_22079 = c.fn->held_()[2]; const Value K_22069 = c.fn->held_()[3]; const Value PY_22075 = c.fn->held_()[4]; const Value world_22076 = c.fn->held_()[5]; const Value L2_22072 = c.fn->held_()[6]; const Value c2_22071 = c.fn->held_()[7]; const Value PX_22074 = c.fn->held_()[8]; const Value css11_22073 = c.fn->held_()[9]; const Value col_22086 = c.fn->held_()[10];   
Value a2_22093 = add(X02_22078, Value((num(element(r_22091, 0.0)) * num(dX_22079)))); Value b_22094 = add(X02_22078, Value((num(({ const Value t42747 = r_22091; ({ const Value t42748[] = {Value((-1.0))}; invoke(t42747, NM(6), SITE(26903), t42748, uint32_t(1)); }); })) * num(dX_22079)))); double al_22095 = (1.0 - num(({ const Value t42749[] = {get(K_22069, NM(486), SITE(26904)), Value(1.0), Value(2.4)}; call(G.ease_27, undefined, t42749, uint32_t(3)); })));
{ double e_22096 = 0.0;
for (; (e_22096 < 6.0); (e_22096 = (e_22096 + 1.0))) {
{
double zz_22097 = (22.0 - (e_22096 * 2.3)); double m3_22098 = ({ Value t42751 = get(K_22069, NM(101), SITE(26905)); (num(t42751) / num(add(Value(zz_22097), get(K_22069, NM(409), SITE(26906))))); });
if (({ double t42755 = (num(({ const Value t42752[] = {({ const Value t42753 = world_22076; ({ const Value t42754[] = {get(K_22069, NM(283), SITE(26907))}; invoke(t42753, NM(481), SITE(26908), t42754, uint32_t(1)); }); }), Value(zz_22097)}; call(PY_22075, undefined, t42752, uint32_t(2)); })) - 20.0); less(Value(t42755), get(K_22069, NM(417), SITE(26909)), 1); })) {
break;
}
for (Walk t42756((less(get(L2_22072, NM(79), SITE(26910)), Value(0.7), 1) ? listed({Value(0.0)}) : listed({Value(0.0), Value(1.0)}))); t42756.next();) { Value two6_22099 = t42756.now();
{
(void)({ const Value t42757 = c2_22071; invoke(t42757, NM(148), SITE(26911), nullptr, uint32_t(0)); });
{ double i_22100 = std::floor((num(a2_22093) / 1.5));
for (; ({ double t42759 = i_22100; (t42759 < (num(b_22094) / 1.5)); }); (i_22100 = (i_22100 + 1.0))) {
{
Value h4_22101 = ({ const Value t42760[] = {get(world_22076, NM(296), SITE(26912)), Value((4780.0 + e_22096)), Value(i_22100)}; call(G.hash_28, undefined, t42760, uint32_t(3)); });
if ((less(get(L2_22072, NM(79), SITE(26913)), Value(0.7), 2) && !equal(Value(double(less(h4_22101, Value(0.5), 0))), two6_22099))) {
continue;
}
double X_22102 = (({ double t42761 = i_22100; (t42761 + (0.6 * num(h4_22101))); }) * 1.5); double w_22103 = ((0.8 + (0.34 * num(({ const Value t42762[] = {get(world_22076, NM(296), SITE(26914)), Value((4790.0 + e_22096)), Value(i_22100)}; call(G.hash_28, undefined, t42762, uint32_t(3)); })))) * m3_22098); Value x_22104 = ({ const Value t42763[] = {Value(X_22102), Value(zz_22097)}; call(PX_22074, undefined, t42763, uint32_t(2)); }); Value y_22105 = add(({ const Value t42764[] = {({ const Value t42765 = world_22076; ({ const Value t42766[] = {Value(X_22102)}; invoke(t42765, NM(481), SITE(26915), t42766, uint32_t(1)); }); }), Value(zz_22097)}; call(PY_22075, undefined, t42764, uint32_t(2)); }), Value((0.2 * m3_22098))); double H5_22106 = ((0.4 + (0.16 * num(h4_22101))) * m3_22098);
if ((less(Value(X_22102), add(a2_22093, Value(1.0)), 0) || (X_22102 > (num(b_22094) - 1.0)))) {
continue;
}
(void)({ const Value t42767 = c2_22071; ({ const Value t42768[] = {Value((num(x_22104) - w_22103)), y_22105}; invoke(t42767, NM(149), SITE(26916), t42768, uint32_t(2)); }); });
(void)({ const Value t42769 = c2_22071; ({ const Value t42770[] = {Value((num(x_22104) - (w_22103 * 1.02))), Value((num(y_22105) - (H5_22106 * 0.9))), Value((num(x_22104) - (w_22103 * 0.5))), Value((num(y_22105) - (H5_22106 * 1.05))), add(x_22104, Value((w_22103 * 0.1))), Value((num(y_22105) - H5_22106))}; invoke(t42769, NM(477), SITE(26917), t42770, uint32_t(6)); }); });
(void)({ const Value t42771 = c2_22071; ({ const Value t42772[] = {add(x_22104, Value((w_22103 * 0.7))), Value((num(y_22105) - (H5_22106 * 0.98))), add(x_22104, Value((w_22103 * 1.04))), Value((num(y_22105) - (H5_22106 * 0.6))), add(x_22104, Value(w_22103)), y_22105}; invoke(t42771, NM(477), SITE(26918), t42772, uint32_t(6)); }); });
(void)({ const Value t42773 = c2_22071; invoke(t42773, NM(158), SITE(26919), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42777 = ({ const Value t42774[] = {(truthy(two6_22099) ? ({ const Value t42775 = K_22069; ({ const Value t42776[] = {col_22086, listed({Value(150.0), Value(170.0), Value(90.0)}), Value((0.16 * num(get(L2_22072, NM(389), SITE(26920)))))}; invoke(t42775, NM(360), SITE(26921), t42776, uint32_t(3)); }); }) : col_22086), Value(al_22095)}; call(css11_22073, undefined, t42774, uint32_t(2)); }); set(c2_22071, NM(49), t42777, SITE(26922)); t42777; });
(void)({ const Value t42778 = c2_22071; invoke(t42778, NM(74), SITE(26923), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// put 62437
Value w2577(const Call& c) { (void)c;   const Value U2_22435 = c.fn->held_()[0]; const double X_22437 = num(c.fn->held_()[1]); const double z_22438 = num(c.fn->held_()[2]);  Value k_22461 = c[0]; Value x_22462 = c[1]; Value dz_22463 = c[2]; Value w_22464 = c[3]; Value h4_22465 = c[4]; Value t43560 = c[5]; if (t43560.undef()) t43560 = Value(0.0); Value sd_22466 = t43560; 
return ({ const Value t43561 = U2_22435; ({ const Value t43562[] = {add(TX(1861), k_22461), add(Value(X_22437), x_22462), add(Value(z_22438), dz_22463), w_22464, h4_22465, sd_22466, Value(function(w2578, "", 1, {k_22461, w_22464, h4_22465, sd_22466}, 2))}; invoke(t43561, NM(913), SITE(27523), t43562, uint32_t(7)); }); });
}
// puffs2 62806
Value f2610(Value K_22747, double X_22748, double z_22749, Value g_22750, double r_22751, double seed2_22752) { Globals& G = *now_; 
if (truthy(get(K_22747, NM(1539), SITE(27946)))) {
return undefined;
}
({ const Value t44190 = G.fumes_1874; const Value t44192 = get(t44190, NM(304), SITE(27947)); const double t44193 = (num(t44192) + 1.0); set(t44190, NM(304), Value(t44193), SITE(27948)); t44193; });
{ double i_22753 = 0.0;
for (; (i_22753 < 4.0); (i_22753 = (i_22753 + 1.0))) {
{
Value u_22754 = ({ Value t44196 = get(K_22747, NM(90), SITE(27949)); double t44197 = i_22753; f22(t44196, 0.07, t44197, Value(4.0), ({ const Value t44195[] = {Value(seed2_22752), Value(3.0)}; call(G.hash_28, undefined, t44195, uint32_t(2)); })); }); double m3_22755 = ({ Value t44198 = get(K_22747, NM(101), SITE(27950)); (num(t44198) / num(add(Value(z_22749), get(K_22747, NM(409), SITE(27951))))); });
(void)({ const Value t44199[] = {K_22747, ({ const Value t44200 = K_22747; ({ const Value t44201[] = {Value((X_22748 + ({ double t44203 = (6.0 * num(u_22754)); (t44203 * std::sin(({ double t44202 = i_22753; (t44202 + (num(get(K_22747, NM(90), SITE(27952))) * 0.1)); }))); }))), Value(z_22749)}; invoke(t44200, NM(419), SITE(27953), t44201, uint32_t(2)); }); }), ({ const Value t44204 = K_22747; ({ const Value t44205[] = {add(g_22750, Value(((24.0 * num(u_22754)) * r_22751))), Value(z_22749)}; invoke(t44204, NM(420), SITE(27954), t44205, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_22754))) * r_22751) * m3_22755)), ({ const Value t44206 = K_22747; ({ const Value t44207[] = {({ const Value t44208 = get(K_22747, NM(97), SITE(27955)); ({ const Value t44209[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t44208, NM(393), SITE(27956), t44209, uint32_t(1)); }); }), get(get(K_22747, NM(97), SITE(27957)), NM(287), SITE(27958)), Value(0.2)}; invoke(t44206, NM(360), SITE(27959), t44207, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_22754)))))}; call(G.glow_1567, undefined, t44199, uint32_t(6)); });
}
} }
return undefined;
}
// function 63095
Value w2640(const Call& c) { (void)c;   Box* e_22939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_22937 = c.fn->held_()[1];  Value B8_22941 = c[0]; 
return f2667(B8_22941, (equal(e_22939->v, Value(0.0)) ? 1.0 : (equal(e_22939->v, Value(2.0)) ? (-1.0) : 0.0)), j_22937);
}
// lining 63895
Value f2735(Value K_23470, Value t_23471) { Globals& G = *now_; 
const Value t46039 = K_23470; needObject(t46039); Value c2_23472 = get(t46039, NM(127), SITE(29024)); Value PX_23473 = get(t46039, NM(419), SITE(29025)); Value PY_23474 = get(t46039, NM(420), SITE(29026)); Value world_23475 = get(t46039, NM(308), SITE(29027)); Value X02_23476 = get(t46039, NM(306), SITE(29028)); Value X12_23477 = get(t46039, NM(307), SITE(29029)); Value L2_23478 = get(t46039, NM(97), SITE(29030)); double a2_23479 = Jmax(num(add(get(t_23471, NM(283), SITE(29031)), Value(1.0))), num(X02_23476)); double b_23480 = Jmin((num(get(t_23471, NM(85), SITE(29032))) - 1.0), num(X12_23477));
if ((b_23480 <= a2_23479)) {
return undefined;
}
double z_23481 = 37.0; Value tone3_23482 = ({ Value t46041 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t46041, ({ const Value t46040 = get(t_23471, NM(1066), SITE(29033)); truthy(t46040) ? t46040 : Value(0.0); })); });
(void)({ const Value t46042 = c2_23472; invoke(t46042, NM(148), SITE(29034), nullptr, uint32_t(0)); });
{ double X_23491 = (std::floor((a2_23479 / 6.0)) * 6.0);
for (; (X_23491 <= b_23480); (void)(X_23491 = (X_23491 + 6.0))) {
{
if ((((X_23491 < a2_23479) || !f2737(X_23491, t_23471)) || !f2737((X_23491 + 6.0), t_23471))) {
continue;
}
Value xa_23492 = ({ const Value t46044[] = {Value(X_23491), Value(z_23481)}; call(PX_23473, undefined, t46044, uint32_t(2)); }); Value xb_23493 = ({ const Value t46045[] = {Value((X_23491 + 6.0)), Value(z_23481)}; call(PX_23473, undefined, t46045, uint32_t(2)); }); Value y02_23494 = ({ const Value t46046[] = {add(f2736(X_23491, world_23475), Value(6.1)), Value(z_23481)}; call(PY_23474, undefined, t46046, uint32_t(2)); }); Value y12_23495 = ({ const Value t46047[] = {f2736(X_23491, world_23475), Value(z_23481)}; call(PY_23474, undefined, t46047, uint32_t(2)); });
(void)({ const Value t46048 = c2_23472; ({ const Value t46049[] = {xa_23492, y02_23494, Value(((num(xb_23493) - num(xa_23492)) + 0.6)), Value((num(y12_23495) - num(y02_23494)))}; invoke(t46048, NM(391), SITE(29035), t46049, uint32_t(4)); }); });
}
} }
(void)({ const Value t46050 = f2739(listed({Value(70.0), Value(72.0), Value(78.0)}), K_23470); set(c2_23472, NM(49), t46050, SITE(29036)); t46050; });
(void)({ const Value t46051 = c2_23472; invoke(t46051, NM(74), SITE(29037), nullptr, uint32_t(0)); });
(void)({ const Value t46052 = c2_23472; invoke(t46052, NM(148), SITE(29038), nullptr, uint32_t(0)); });
for (Walk t46053(listed({Value(1.1), Value(4.6), Value(5.1)})); t46053.next();) { Value h4_23496 = t46053.now();
{ double X_23497 = (std::floor((a2_23479 / 6.0)) * 6.0);
for (; (X_23497 <= b_23480); (void)(X_23497 = (X_23497 + 6.0))) {
if ((((X_23497 >= a2_23479) && f2737(X_23497, t_23471)) && f2737((X_23497 + 6.0), t_23471))) {
{
(void)({ const Value t46055 = c2_23472; ({ const Value t46056[] = {({ const Value t46057[] = {Value(X_23497), Value(z_23481)}; call(PX_23473, undefined, t46057, uint32_t(2)); }), ({ const Value t46058[] = {add(f2736(X_23497, world_23475), h4_23496), Value(z_23481)}; call(PY_23474, undefined, t46058, uint32_t(2)); })}; invoke(t46055, NM(149), SITE(29039), t46056, uint32_t(2)); }); });
(void)({ const Value t46059 = c2_23472; ({ const Value t46060[] = {add(({ const Value t46061[] = {Value((X_23497 + 6.0)), Value(z_23481)}; call(PX_23473, undefined, t46061, uint32_t(2)); }), Value(0.5)), ({ const Value t46062[] = {add(f2736((X_23497 + 6.0), world_23475), h4_23496), Value(z_23481)}; call(PY_23474, undefined, t46062, uint32_t(2)); })}; invoke(t46059, NM(62), SITE(29040), t46060, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t46063 = f2739(listed({Value(140.0), Value(142.0), Value(144.0)}), K_23470); set(c2_23472, NM(146), t46063, SITE(29041)); t46063; });
(void)({ const double t46064 = 1.2; set(c2_23472, NM(147), Value(t46064), SITE(29042)); t46064; });
(void)({ const Value t46065 = c2_23472; invoke(t46065, NM(150), SITE(29043), nullptr, uint32_t(0)); });
double calm2_23486 = (1.0 - (0.85 * num(({ const Value t46066[] = {Value((num(get(K_23470, NM(486), SITE(29044))) / 1.2))}; call(G.clamp_24, undefined, t46066, uint32_t(1)); }))));
if ((calm2_23486 > 0.1)) {
{
(void)({ const Value t46067 = c2_23472; invoke(t46067, NM(148), SITE(29045), nullptr, uint32_t(0)); });
{ double X_23498 = (std::ceil((a2_23479 / 12.0)) * 12.0);
for (; (X_23498 < b_23480); (void)(X_23498 = (X_23498 + 12.0))) {
{
if (!f2737(X_23498, t_23471)) {
continue;
}
(void)({ const Value t46069 = c2_23472; ({ const Value t46070[] = {({ const Value t46071[] = {Value(X_23498), Value(28.6)}; call(PX_23473, undefined, t46071, uint32_t(2)); }), ({ const Value t46072[] = {add(f2736(X_23498, world_23475), Value(6.2)), Value(28.6)}; call(PY_23474, undefined, t46072, uint32_t(2)); })}; invoke(t46069, NM(149), SITE(29046), t46070, uint32_t(2)); }); });
(void)({ const Value t46073 = c2_23472; ({ const Value t46074[] = {({ const Value t46075[] = {Value(X_23498), Value(z_23481)}; call(PX_23473, undefined, t46075, uint32_t(2)); }), ({ const Value t46076[] = {add(f2736(X_23498, world_23475), Value(6.1)), Value(z_23481)}; call(PY_23474, undefined, t46076, uint32_t(2)); })}; invoke(t46073, NM(62), SITE(29047), t46074, uint32_t(2)); }); });
(void)({ const Value t46077 = c2_23472; ({ const Value t46078[] = {({ const Value t46079[] = {Value(X_23498), Value(z_23481)}; call(PX_23473, undefined, t46079, uint32_t(2)); }), ({ const Value t46080[] = {f2736(X_23498, world_23475), Value(z_23481)}; call(PY_23474, undefined, t46080, uint32_t(2)); })}; invoke(t46077, NM(62), SITE(29048), t46078, uint32_t(2)); }); });
}
} }
(void)({ const Value t46083 = ({ const Value t46081 = K_23470; ({ const Value t46082[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_23486))}; invoke(t46081, NM(359), SITE(29049), t46082, uint32_t(2)); }); }); set(c2_23472, NM(146), t46083, SITE(29050)); t46083; });
(void)({ const double t46084 = 2.6; set(c2_23472, NM(147), Value(t46084), SITE(29051)); t46084; });
(void)({ const Value t46085 = c2_23472; invoke(t46085, NM(150), SITE(29052), nullptr, uint32_t(0)); });
(void)({ const Value t46088 = ({ const Value t46086 = K_23470; ({ const Value t46087[] = {tone3_23482, Value((0.22 * calm2_23486))}; invoke(t46086, NM(359), SITE(29053), t46087, uint32_t(2)); }); }); set(c2_23472, NM(146), t46088, SITE(29054)); t46088; });
(void)({ const double t46089 = 0.8; set(c2_23472, NM(147), Value(t46089), SITE(29055)); t46089; });
(void)({ const Value t46090 = c2_23472; invoke(t46090, NM(150), SITE(29056), nullptr, uint32_t(0)); });
}
}
{ double X_23499 = (std::ceil((a2_23479 / 96.0)) * 96.0);
for (; (X_23499 < b_23480); (void)(X_23499 = (X_23499 + 96.0))) {
{
if ((!f2737((X_23499 - 4.0), t_23471) || !f2737((X_23499 + 4.0), t_23471))) {
continue;
}
double m3_23500 = ({ Value t46092 = get(K_23470, NM(101), SITE(29057)); (num(t46092) / num(add(Value(z_23481), get(K_23470, NM(409), SITE(29058))))); }); Value Q_23501 = ({ const Value t46093[] = {K_23470, ({ const Value t46094[] = {Value(X_23499), Value(z_23481)}; call(PX_23473, undefined, t46094, uint32_t(2)); }), ({ const Value t46095[] = {f2736(X_23499, world_23475), Value(z_23481)}; call(PY_23474, undefined, t46095, uint32_t(2)); }), Value(m3_23500), ({ const Value t46096 = K_23470; ({ const Value t46097[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t46096, NM(359), SITE(29059), t46097, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t46093, uint32_t(5)); });
(void)({ const Value t46098 = Q_23501; ({ const Value t46099[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t46100 = K_23470; ({ const Value t46101[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t46100, NM(359), SITE(29060), t46101, uint32_t(1)); }); })}; invoke(t46098, NM(259), SITE(29061), t46099, uint32_t(5)); }); });
(void)({ const Value t46102 = Q_23501; ({ const Value t46103[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t46104 = K_23470; ({ const Value t46105[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t46104, NM(359), SITE(29062), t46105, uint32_t(2)); }); })}; invoke(t46102, NM(259), SITE(29063), t46103, uint32_t(5)); }); });
(void)({ const Value t46106[] = {K_23470, ({ const Value t46107 = Q_23501; ({ const Value t46108[] = {Value(0.0)}; invoke(t46107, NM(300), SITE(29064), t46108, uint32_t(1)); }); }), ({ const Value t46109 = Q_23501; ({ const Value t46110[] = {Value(2.4)}; invoke(t46109, NM(367), SITE(29065), t46110, uint32_t(1)); }); }), Value((3.4 * m3_23500)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow_1567, undefined, t46106, uint32_t(6)); });
(void)({ const Value t46111 = Q_23501; ({ const Value t46112[] = {({ const Value t46114 = Value((({ double t46113 = X_23499; (t46113 - num(get(t_23471, NM(283), SITE(29066)))); }) / 1000.0)); ({ const Value t46115[] = {Value(1.0)}; invoke(t46114, NM(81), SITE(29067), t46115, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t46116 = K_23470; ({ const Value t46117[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t46116, NM(359), SITE(29068), t46117, uint32_t(2)); }); })}; invoke(t46111, NM(60), SITE(29069), t46112, uint32_t(5)); }); });
}
} }
(void)({ L2_23478; undefined; });
return undefined;
}
// frontRow 64188
Value f2777(Value K0_23699, Value Q_23700, Value X_23701, double W6_23702) { 
double z_23703 = 60.0; double m3_23704 = ({ Value t46532 = get(K0_23699, NM(101), SITE(29385)); (num(t46532) / num(add(Value(z_23703), get(K0_23699, NM(409), SITE(29386))))); }); Value x_23705 = ({ const Value t46533 = K0_23699; ({ const Value t46534[] = {X_23701, Value(z_23703)}; invoke(t46533, NM(419), SITE(29387), t46534, uint32_t(2)); }); }); double r_23706 = (((W6_23702 / 2.0) + 9.0) * m3_23704);
(void)f2627(({ Obj* t46535 = object(4); copyInto(t46535, K0_23699); t46535->put(NM(1551), Value(true)); t46535->put(NM(259), ({ Obj* t46536 = object(3); copyInto(t46536, get(K0_23699, NM(259), SITE(29388))); t46536->put(NM(0), Value((num(x_23705) - r_23706))); t46536->put(NM(32), Value((2.0 * r_23706))); Value{t46536}; })); t46535->put(NM(422), add(x_23705, Value(r_23706))); Value{t46535}; }), Q_23700);
return undefined;
}
// function 66553
Value w2877(const Call& c) { (void)c;   const double i_24501 = num(c.fn->held_()[0]); const Value K_24497 = c.fn->held_()[1];  Value e_24515 = c[0]; 
return Value(Jmod(num(add(Value(f2876(i_24501, K_24497)), e_24515)), 5.0));
}
// rockRoof 67040
Value f2894(Value K_24650, Value q2_24651, double a2_24652, double b_24653) { Globals& G = *now_; 
const Value t48491 = K_24650; needObject(t48491); Value c2_24654 = get(t48491, NM(127), SITE(30646)); Value f3_24655 = get(t48491, NM(101), SITE(30647)); Value dz_24656 = get(t48491, NM(409), SITE(30648)); Value PX_24657 = get(t48491, NM(419), SITE(30649)); Value PY_24658 = get(t48491, NM(420), SITE(30650)); double m3_24659 = (num(f3_24655) / num(add(G.Z0_2021, dz_24656)));
(void)({ const Value t48492 = c2_24654; invoke(t48492, NM(148), SITE(30651), nullptr, uint32_t(0)); });
(void)({ const Value t48493 = c2_24654; ({ const Value t48494[] = {({ const Value t48495[] = {Value(a2_24652), G.Z0_2021}; call(PX_24657, undefined, t48495, uint32_t(2)); }), ({ const Value t48496[] = {({ Value t48497 = f2895(a2_24652, K_24650); add(t48497, Value(G.H3_2023)); }), G.Z0_2021}; call(PY_24658, undefined, t48496, uint32_t(2)); })}; invoke(t48493, NM(149), SITE(30652), t48494, uint32_t(2)); }); });
(void)({ const Value t48498 = c2_24654; ({ const Value t48499[] = {({ const Value t48500[] = {Value(b_24653), G.Z0_2021}; call(PX_24657, undefined, t48500, uint32_t(2)); }), ({ const Value t48501[] = {({ Value t48502 = f2895(b_24653, K_24650); add(t48502, Value(G.H3_2023)); }), G.Z0_2021}; call(PY_24658, undefined, t48501, uint32_t(2)); })}; invoke(t48498, NM(62), SITE(30653), t48499, uint32_t(2)); }); });
(void)({ const Value t48503 = c2_24654; ({ const Value t48504[] = {({ const Value t48505[] = {Value(b_24653), G.Z0_2021}; call(PX_24657, undefined, t48505, uint32_t(2)); }), ({ const Value t48506[] = {add(({ Value t48507 = f2895(b_24653, K_24650); add(t48507, Value(G.H3_2023)); }), Value(1.0)), G.Z0_2021}; call(PY_24658, undefined, t48506, uint32_t(2)); })}; invoke(t48503, NM(62), SITE(30654), t48504, uint32_t(2)); }); });
(void)({ const Value t48508 = c2_24654; ({ const Value t48509[] = {({ const Value t48510[] = {Value(a2_24652), G.Z0_2021}; call(PX_24657, undefined, t48510, uint32_t(2)); }), ({ const Value t48511[] = {add(({ Value t48512 = f2895(a2_24652, K_24650); add(t48512, Value(G.H3_2023)); }), Value(1.0)), G.Z0_2021}; call(PY_24658, undefined, t48511, uint32_t(2)); })}; invoke(t48508, NM(62), SITE(30655), t48509, uint32_t(2)); }); });
(void)({ const Value t48513 = c2_24654; invoke(t48513, NM(158), SITE(30656), nullptr, uint32_t(0)); });
(void)({ const Value t48515 = ({ const Value t48514[] = {K_24650, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2031, undefined, t48514, uint32_t(3)); }); set(c2_24654, NM(49), t48515, SITE(30657)); t48515; });
(void)({ const Value t48516 = c2_24654; invoke(t48516, NM(74), SITE(30658), nullptr, uint32_t(0)); });
(void)({ const Value t48519 = ({ const Value t48517 = K_24650; ({ const Value t48518[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t48517, NM(359), SITE(30659), t48518, uint32_t(2)); }); }); set(c2_24654, NM(146), t48519, SITE(30660)); t48519; });
(void)({ const double t48520 = 1.0; set(c2_24654, NM(147), Value(t48520), SITE(30661)); t48520; });
(void)({ const Value t48521 = c2_24654; invoke(t48521, NM(150), SITE(30662), nullptr, uint32_t(0)); });
(void)({ const Value t48522 = c2_24654; invoke(t48522, NM(148), SITE(30663), nullptr, uint32_t(0)); });
{ double X_24662 = (std::ceil((a2_24652 / 3.0)) * 3.0);
for (; (X_24662 < b_24653); (void)(X_24662 = (X_24662 + 3.0))) {
{
(void)({ const Value t48524 = c2_24654; ({ const Value t48525[] = {({ const Value t48526[] = {Value(X_24662), G.Z0_2021}; call(PX_24657, undefined, t48526, uint32_t(2)); }), ({ const Value t48527[] = {add(({ Value t48528 = f2895(X_24662, K_24650); add(t48528, Value(G.H3_2023)); }), Value(0.5)), G.Z0_2021}; call(PY_24658, undefined, t48527, uint32_t(2)); })}; invoke(t48524, NM(149), SITE(30664), t48525, uint32_t(2)); }); });
(void)({ const Value t48529 = c2_24654; ({ const Value t48530[] = {({ const Value t48531[] = {Value((X_24662 + 0.6)), G.Z0_2021}; call(PX_24657, undefined, t48531, uint32_t(2)); }), ({ const Value t48532[] = {add(({ Value t48533 = f2895(X_24662, K_24650); add(t48533, Value(G.H3_2023)); }), Value(2.4)), G.Z0_2021}; call(PY_24658, undefined, t48532, uint32_t(2)); })}; invoke(t48529, NM(62), SITE(30665), t48530, uint32_t(2)); }); });
}
} }
(void)({ const Value t48536 = ({ const Value t48534 = K_24650; ({ const Value t48535[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t48534, NM(359), SITE(30666), t48535, uint32_t(2)); }); }); set(c2_24654, NM(146), t48536, SITE(30667)); t48536; });
(void)({ const double t48537 = Jmax(1.0, (0.07 * m3_24659)); set(c2_24654, NM(147), Value(t48537), SITE(30668)); t48537; });
(void)({ const Value t48538 = c2_24654; invoke(t48538, NM(150), SITE(30669), nullptr, uint32_t(0)); });
return undefined;
}
// loose 69356
Value f3050(Value c2_25458, Value card2_25459, Value f3_25460, Value sheet9_25461, Value hint3_25462) { Globals& G = *now_; if (missing(hint3_25462)) hint3_25462 = Value(object()); 
if (truthy(get(hint3_25462, NM(136), SITE(32161)))) {
return Value(array());
}
double W6_25463 = ({ Value t50227 = get(card2_25459, NM(727), SITE(32162)); (num(t50227) - num(get(card2_25459, NM(442), SITE(32163)))); }); double H5_25464 = ({ Value t50228 = get(card2_25459, NM(729), SITE(32164)); (num(t50228) - num(get(card2_25459, NM(728), SITE(32165)))); }); double k_25465 = Jmin(Jmin((420.0 / W6_25463), (320.0 / H5_25464)), 12.0); double w_25466 = std::ceil((W6_25463 * k_25465)); double h4_25467 = std::ceil((H5_25464 * k_25465)); Value g_25468 = ({ const Value t50229[] = {Value(w_25466), Value(h4_25467)}; call(sheet9_25461, undefined, t50229, uint32_t(2)); });
(void)({ const Value t50230 = g_25468; ({ const Value t50231[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t50230, NM(1017), SITE(32166), t50231, uint32_t(6)); }); });
(void)({ const Value t50232 = TX(1961); set(g_25468, NM(65), t50232, SITE(32167)); t50232; });
(void)({ const Value t50233 = g_25468; ({ const Value t50234[] = {get(c2_25458, NM(1468), SITE(32168)), Value(0.0), Value(0.0), Value(w_25466), Value(h4_25467)}; invoke(t50233, NM(329), SITE(32169), t50234, uint32_t(5)); }); });
(void)({ const Value t50235 = TX(1962); set(g_25468, NM(65), t50235, SITE(32170)); t50235; });
(void)({ const double t50237 = Jmax(Jmax(4.5, (0.55 * k_25465)), ((3.0 / num(({ const Value t50236 = get(card2_25459, NM(1597), SITE(32171)); truthy(t50236) ? t50236 : Value(9.0); }))) * k_25465)); set(g_25468, NM(147), Value(t50237), SITE(32172)); t50237; });
(void)({ const Value t50238 = TX(51); set(g_25468, NM(125), t50238, SITE(32173)); t50238; });
(void)({ const Value t50240 = ({ const Value t50239 = TX(1963); set(g_25468, NM(146), t50239, SITE(32174)); t50239; }); set(g_25468, NM(49), t50240, SITE(32175)); t50240; });
Value line8_25469 = get(g_25468, NM(147), SITE(32176));
for (Walk t50241(get(f3_25460, NM(330), SITE(32177))); t50241.next();) { Value s2_25479 = t50241.now();
for (Walk t50242(listed({listed({get(s2_25479, NM(702), SITE(32178)), get(s2_25479, NM(40), SITE(32179))}), listed({({ Value t50245; t50245 = ({ const Value t50246 = get(s2_25479, NM(375), SITE(32180)); if (t50246.none()) goto L50244; get(t50246, NM(702), SITE(32181)); }); L50244: t50245; }), ({ Value t50248; t50248 = ({ const Value t50249 = get(s2_25479, NM(375), SITE(32182)); if (t50249.none()) goto L50247; get(t50249, NM(40), SITE(32183)); }); L50247: t50248; })}), listed({({ Value t50251; t50251 = ({ const Value t50252 = get(s2_25479, NM(1183), SITE(32184)); if (t50252.none()) goto L50250; get(t50252, NM(702), SITE(32185)); }); L50250: t50251; }), ({ Value t50254; t50254 = ({ const Value t50255 = get(s2_25479, NM(1183), SITE(32186)); if (t50255.none()) goto L50253; get(t50255, NM(40), SITE(32187)); }); L50253: t50254; })})})); t50242.next();) { const Value t50243 = listOf(t50242.now()); Value p_25480 = element(t50243, 0.0); Value r_25481 = element(t50243, 1.0);
if (truthy(p_25480)) {
{
(void)({ const Value t50256 = (truthy(r_25481) ? Value(Jmax(num(line8_25469), ((0.06 * num(get(s2_25479, NM(32), SITE(32188)))) * k_25465))) : line8_25469); set(g_25468, NM(147), t50256, SITE(32189)); t50256; });
(void)({ const Value t50257 = g_25468; invoke(t50257, NM(148), SITE(32190), nullptr, uint32_t(0)); });
(void)({ const Value t50258 = p_25480; ({ const Value t50259[] = {Value(function(w3051, "", 2, {g_25468, card2_25459, Value(k_25465)}, 2))}; invoke(t50258, NM(12), SITE(32191), t50259, uint32_t(1)); }); });
(void)({ const Value t50260 = g_25468; invoke(t50260, NM(158), SITE(32192), nullptr, uint32_t(0)); });
(void)({ const Value t50261 = g_25468; invoke(t50261, NM(74), SITE(32193), nullptr, uint32_t(0)); });
(void)({ const Value t50262 = g_25468; invoke(t50262, NM(150), SITE(32194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t50263 = TX(41); set(g_25468, NM(65), t50263, SITE(32195)); t50263; });
Value d_25470 = get(({ const Value t50264 = g_25468; ({ const Value t50265[] = {Value(0.0), Value(0.0), Value(w_25466), Value(h4_25467)}; invoke(t50264, NM(1018), SITE(32196), t50265, uint32_t(4)); }); }), NM(724), SITE(32197)); double q2_25471 = 4.0; double nx_25472 = std::ceil((w_25466 / q2_25471)); double ny_25473 = std::ceil((h4_25467 / q2_25471)); Value on13_25474 = ({ const Value t50266[] = {Value((nx_25472 * ny_25473))}; construct(global(NM(1152), SITE(32198)), t50266, uint32_t(1)); });
{ double y_25485 = 0.0;
for (; (y_25485 < h4_25467); (y_25485 = (y_25485 + 1.0))) {
{ double x_25486 = 0.0;
for (; (x_25486 < w_25466); (x_25486 = (x_25486 + 1.0))) {
if (less(element(d_25470, ((({ double t50269 = (y_25485 * w_25466); (t50269 + x_25486); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t50271 = 1.0; put(on13_25474, Value(({ double t50270 = (double(i32((y_25485 / q2_25471)) | i32(0.0)) * nx_25472); (t50270 + double(i32((x_25486 / q2_25471)) | i32(0.0))); })), Value(t50271)); t50271; });
}
} }
} }
Value id_25475 = ({ const Value t50272[] = {Value((nx_25472 * ny_25473))}; construct(global(NM(1112), SITE(32199)), t50272, uint32_t(1)); }); Value out7_25476 = Value(array()); Value lumps_25477 = Value(array());
double n3_25478 = 0.0;
{ double i_25487 = 0.0;
for (; ({ double t50274 = i_25487; less(Value(t50274), lengthOf(on13_25474, SITE(32200)), 0); }); (i_25487 = (i_25487 + 1.0))) {
{
if (truthy(({ const bool t50275 = !truthy(element(on13_25474, i_25487)); t50275 ? Value(t50275) : element(id_25475, i_25487); }))) {
continue;
}
Value st4_25488 = listed({Value(i_25487)}); Value l_25489 = Value(array());
(void)({ double t50277 = i_25487; ({ const double t50276 = (n3_25478 = (n3_25478 + 1.0)); put(id_25475, Value(t50277), Value(t50276)); t50276; }); });
while (truthy(lengthOf(st4_25488, SITE(32201)))) {
{
Value e_25509 = ({ const Value t50278 = st4_25488; invoke(t50278, NM(350), SITE(32202), nullptr, uint32_t(0)); }); double x_25510 = Jmod(num(e_25509), nx_25472); double y_25511 = double(i32((num(e_25509) / nx_25472)) | i32(0.0));
(void)({ const Value t50279 = l_25489; ({ const Value t50280[] = {e_25509}; invoke(t50279, NM(5), SITE(32203), t50280, uint32_t(1)); }); });
{ double dy_25512 = (-1.0);
for (; (dy_25512 < 2.0); (dy_25512 = (dy_25512 + 1.0))) {
{ double dx_25513 = (-1.0);
for (; (dx_25513 < 2.0); (dx_25513 = (dx_25513 + 1.0))) {
{
double X_25514 = (x_25510 + dx_25513); double Y2_25515 = (y_25511 + dy_25512);
if (((((X_25514 < 0.0) || (Y2_25515 < 0.0)) || (X_25514 >= nx_25472)) || (Y2_25515 >= ny_25473))) {
continue;
}
double o_25516 = ((Y2_25515 * nx_25472) + X_25514);
if (truthy(({ const Value t50283 = element(on13_25474, o_25516); !truthy(t50283) ? t50283 : Value(!truthy(element(id_25475, o_25516))); }))) {
{
(void)({ const double t50284 = n3_25478; put(id_25475, Value(o_25516), Value(t50284)); t50284; });
(void)({ const Value t50285 = st4_25488; ({ const Value t50286[] = {Value(o_25516)}; invoke(t50285, NM(5), SITE(32204), t50286, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_25490 = box(Value(nx_25472)); Box* x12_25491 = box(Value(0.0)); Box* y02_25492 = box(Value(ny_25473)); Box* y12_25493 = box(Value(0.0));
for (Walk t50287(l_25489); t50287.next();) { Value e_25517 = t50287.now();
{
double x_25518 = Jmod(num(e_25517), nx_25472); double y_25519 = double(i32((num(e_25517) / nx_25472)) | i32(0.0));
(void)(x02_25490->v = Value(Jmin(num(x02_25490->v), x_25518)));
(void)(x12_25491->v = Value(Jmax(num(x12_25491->v), (x_25518 + 1.0))));
(void)(y02_25492->v = Value(Jmin(num(y02_25492->v), y_25519)));
(void)(y12_25493->v = Value(Jmax(num(y12_25493->v), (y_25519 + 1.0))));
}
}
double low9_25496 = f3053(num(y12_25493->v), card2_25459, q2_25471, k_25465); double top2_25497 = f3053(num(y02_25492->v), card2_25459, q2_25471, k_25465); double wide3_25498 = ({ Value t50288 = f3052(x12_25491->v, card2_25459, q2_25471, k_25465); (num(t50288) - num(f3052(x02_25490->v, card2_25459, q2_25471, k_25465))); });
if (((top2_25497 < 0.45) || ((((top2_25497 - low9_25496) * wide3_25498) < 0.12) && less(lengthOf(l_25489, SITE(32205)), Value(2.0), 0)))) {
continue;
}
Value b_25499 = Value(0.0);
double mid6_25500 = (num(({ Value t50289 = f3052(x02_25490->v, card2_25459, q2_25471, k_25465); add(t50289, f3052(x12_25491->v, card2_25459, q2_25471, k_25465)); })) / 2.0);
if ((low9_25496 < 1.4)) {
{
(void)(b_25499 = Value((num(({ const Value t50290 = global(NM(39), SITE(32206)); ({ Arr* t50291 = array(2); t50291->push(Value(0.0)); spread(t50291, ({ const Value t50294 = ({ const Value t50292 = get(f3_25460, NM(330), SITE(32207)); ({ const Value t50293[] = {Value(function(w3054, "", 1, {Value(reinterpret_cast<uint64_t>(x02_25490), 0), Value(reinterpret_cast<uint64_t>(x12_25491), 0), card2_25459, Value(q2_25471), Value(k_25465)}, 2))}; invoke(t50292, NM(4), SITE(32208), t50293, uint32_t(1)); }); }); ({ const Value t50295[] = {Value(function(w3055, "", 1, {}, 2))}; invoke(t50294, NM(41), SITE(32209), t50295, uint32_t(1)); }); })); const Value t50291r = invoke(t50290, NM(411), SITE(32210), t50291->a, uint32_t(t50291->n)); keep(t50291); t50291r; }); })) - 0.12)));
}
} else {
{
Value t_25524 = Value((-9.0));
for (Walk t50296(get(f3_25460, NM(330), SITE(32211))); t50296.next();) { Value s2_25525 = t50296.now();
{
Value y_25526 = (truthy(get(s2_25525, NM(375), SITE(32215))) ? get(get(s2_25525, NM(375), SITE(32212)), NM(729), SITE(32213)) : get(s2_25525, NM(729), SITE(32214)));
if (((((mid6_25500 > (num(get(s2_25525, NM(442), SITE(32216))) - 0.5)) && less(Value(mid6_25500), add(get(s2_25525, NM(727), SITE(32217)), Value(0.5)), 0)) && less(y_25526, t_25524, 1)) && less(Value(low9_25496), get(s2_25525, NM(728), SITE(32218)), 1))) {
{
(void)(t_25524 = y_25526);
(void)(b_25499 = (((equal(get(s2_25525, NM(9), SITE(32221)), TX(1959)) || equal(get(s2_25525, NM(9), SITE(32222)), TX(1738))) || ((low9_25496 > (num(y_25526) - 0.7)) && !equal(get(s2_25525, NM(9), SITE(32223)), TX(1960)))) ? ({ Value t50297 = get(s2_25525, NM(343), SITE(32219)); add(t50297, Value((num(get(s2_25525, NM(836), SITE(32220))) / 2.0))); }) : Value((num(({ const Value t50298[] = {s2_25525, Value(low9_25496)}; call(G.lean2_2095, undefined, t50298, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_25501 = (({ Value t50302 = lengthOf(l_25489, SITE(32224)); (num(t50302) / ({ double t50301 = ({ Value t50299 = x12_25491->v; (num(t50299) - num(x02_25490->v)); }); (t50301 * ({ Value t50300 = y12_25493->v; (num(t50300) - num(y02_25492->v)); })); })); }) > 0.42); Value plant4_25502 = ({ const Value t50303 = Value(function(w3056, "", 0, {Value(nx_25472), Value(reinterpret_cast<uint64_t>(y12_25493), 0), Value(reinterpret_cast<uint64_t>(y02_25492), 0), l_25489}, 2)); call(t50303, undefined, nullptr, uint32_t(0)); }); Value twin_25503 = ((((((((!truthy(get(hint3_25462, NM(1598), SITE(32225))) && !thick_25501) && !truthy(plant4_25502)) && (wide3_25498 > (0.42 * (top2_25497 - low9_25496)))) && (low9_25496 < 1.4)) && ((top2_25497 - low9_25496) > 9.0)) && (wide3_25498 > 5.0)) && (wide3_25498 < (6.0 * (top2_25497 - low9_25496)))) ? ({ const Value t50304[] = {Value((0.2 * wide3_25498)), Value(1.6), Value(9.0)}; call(G.clamp_24, undefined, t50304, uint32_t(3)); }) : Value(0.0)); Value leafy_25504 = ({ const Value t50308 = ({ const Value t50307 = ({ const Value t50306 = ({ const bool t50305 = thick_25501; t50305 ? Value(t50305) : plant4_25502; }); !truthy(t50306) ? t50306 : Value((low9_25496 < 1.4)); }); !truthy(t50307) ? t50307 : Value((wide3_25498 < 15.0)); }); !truthy(t50308) ? t50308 : Value((top2_25497 > 0.8)); }); bool turn4_25505 = (((!truthy(twin_25503) && !truthy(leafy_25504)) && ((top2_25497 - low9_25496) > 3.5)) && (wide3_25498 < (0.42 * (top2_25497 - low9_25496)))); Value row7_25506 = construct(global(NM(511), SITE(32226)), nullptr, uint32_t(0)); Value from3_25507 = lengthOf(out7_25476, SITE(32227));
for (Walk t50309(l_25489); t50309.next();) { Value e_25535 = t50309.now();
{
double y_25536 = double(i32((num(e_25535) / nx_25472)) | i32(0.0));
(void)({ const Value t50317 = ({ const Value t50316 = ({ const Value t50310 = row7_25506; ({ const Value t50311[] = {Value(y_25536)}; invoke(t50310, NM(325), SITE(32228), t50311, uint32_t(1)); }); }); truthy(t50316) ? t50316 : ({ const Value t50314 = ({ const Value t50312 = row7_25506; ({ const Value t50313[] = {Value(y_25536), Value(array())}; invoke(t50312, NM(328), SITE(32229), t50313, uint32_t(2)); }); }); ({ const Value t50315[] = {Value(y_25536)}; invoke(t50314, NM(325), SITE(32230), t50315, uint32_t(1)); }); }); }); ({ const Value t50318[] = {Value(Jmod(num(e_25535), nx_25472))}; invoke(t50317, NM(5), SITE(32231), t50318, uint32_t(1)); }); });
}
}
Value open10_25508 = Value(array());
{ double y_25537 = num(y02_25492->v);
for (; ({ double t50320 = y_25537; less(Value(t50320), y12_25493->v, 2); }); (y_25537 = (y_25537 + 1.0))) {
{
Value xs_25538 = ({ const Value t50324 = ({ const Value t50323 = ({ const Value t50321 = row7_25506; ({ const Value t50322[] = {Value(y_25537)}; invoke(t50321, NM(325), SITE(32232), t50322, uint32_t(1)); }); }); truthy(t50323) ? t50323 : Value(array()); }); ({ const Value t50325[] = {Value(function(w3057, "", 2, {}, 2))}; invoke(t50324, NM(21), SITE(32233), t50325, uint32_t(1)); }); }); Value runs4_25539 = Value(array());
for (Walk t50326(xs_25538); t50326.next();) { Value x_25543 = t50326.now();
{
Value r_25544 = element(runs4_25539, (num(lengthOf(runs4_25539, SITE(32234))) - 1.0));
if (truthy(({ const Value t50327 = r_25544; !truthy(t50327) ? t50327 : Value(less(x_25543, add(element(r_25544, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t50328 = add(x_25543, Value(1.0)); put(r_25544, Value(1.0), t50328); t50328; });
} else {
(void)({ const Value t50329 = runs4_25539; ({ const Value t50330[] = {listed({x_25543, add(x_25543, Value(1.0))})}; invoke(t50329, NM(5), SITE(32235), t50330, uint32_t(1)); }); });
}
}
}
Value next3_25540 = Value(array());
for (Walk t50331(runs4_25539); t50331.next();) { Value r_25545 = t50331.now();
{
Value i2_25546 = ({ const Value t50332 = open10_25508; ({ const Value t50333[] = {Value(function(w3058, "", 1, {r_25545}, 2))}; invoke(t50332, NM(614), SITE(32236), t50333, uint32_t(1)); }); });
if (less(i2_25546, Value(0.0), 3)) {
(void)({ const Value t50334 = next3_25540; ({ const Value t50335[] = {element(({ const Value t50336 = open10_25508; ({ const Value t50337[] = {i2_25546, Value(1.0)}; invoke(t50336, NM(87), SITE(32237), t50337, uint32_t(2)); }); }), 0.0)}; invoke(t50334, NM(5), SITE(32238), t50335, uint32_t(1)); }); });
} else {
(void)({ const Value t50338 = next3_25540; ({ const Value t50339[] = {listed({element(r_25545, 0.0), element(r_25545, 1.0), Value(y_25537)})}; invoke(t50338, NM(5), SITE(32239), t50339, uint32_t(1)); }); });
}
}
}
for (Walk t50340(open10_25508); t50340.next();) { Value o_25548 = t50340.now();
(void)({ const Value t50341 = out7_25476; ({ const Value t50342[] = {listed({f3052(element(o_25548, 0.0), card2_25459, q2_25471, k_25465), Value(f3053((y_25537 + 0.2), card2_25459, q2_25471, k_25465)), f3052(element(o_25548, 1.0), card2_25459, q2_25471, k_25465), Value(f3053((num(element(o_25548, 2.0)) - 0.2), card2_25459, q2_25471, k_25465)), b_25499, (truthy(({ const bool t50343 = turn4_25505; t50343 ? Value(t50343) : leafy_25504; })) ? Value(mid6_25500) : null), Value((low9_25496 < 1.4)), leafy_25504})}; invoke(t50341, NM(5), SITE(32240), t50342, uint32_t(1)); }); });
if (truthy(twin_25503)) { (void)({ const Value t50344 = out7_25476; ({ const Value t50345[] = {listed({f3052(element(o_25548, 0.0), card2_25459, q2_25471, k_25465), Value(f3053((y_25537 + 0.2), card2_25459, q2_25471, k_25465)), f3052(element(o_25548, 1.0), card2_25459, q2_25471, k_25465), Value(f3053((num(element(o_25548, 2.0)) - 0.2), card2_25459, q2_25471, k_25465)), add(b_25499, twin_25503), null, Value(true)})}; invoke(t50344, NM(5), SITE(32241), t50345, uint32_t(1)); }); });
 }
}
(void)(open10_25508 = next3_25540);
}
} }
(void)({ const Value t50346 = lumps_25477; ({ const Value t50347[] = {made(SHAPE(503), {({ const Value t50348 = out7_25476; ({ const Value t50349[] = {from3_25507}; invoke(t50348, NM(358), SITE(32242), t50349, uint32_t(1)); }); }), b_25499, Value((low9_25496 < 1.4))})}; invoke(t50346, NM(5), SITE(32243), t50347, uint32_t(1)); }); });
}
} }
(void)f3029(f3_25460, lumps_25477, ((((num(line8_25469) / 2.0) / k_25465) + ((1.5 * q2_25471) / k_25465)) + 0.1), ((2.2 * q2_25471) / k_25465));
return out7_25476;
}
// at11 69578
Value f3070(Value x_25637, Value b_25638, Value X_25592, Value ex_25598, Value eb_25599, Value Z5_25593) { 
return listed({({ Value t50508 = add(X_25592, Value((num(element(ex_25598, 0.0)) * num(x_25637)))); add(t50508, Value((num(element(eb_25599, 0.0)) * num(b_25638)))); }), ({ Value t50509 = add(Z5_25593, Value((num(element(ex_25598, 1.0)) * num(x_25637)))); add(t50509, Value((num(element(eb_25599, 1.0)) * num(b_25638)))); })});
}
// blob3 69744
Value f3104(double x_25830, double y_25831, double rx_25832, double ry_25833, Value col_25834, Value L2_25807) { 
return ({ const Value t50717 = L2_25807; ({ const Value t50718[] = {listed({Value(1.0), listed({Value(x_25830), Value(y_25831), Value(rx_25832), Value(ry_25833)}), Value(0.0), col_25834})}; invoke(t50717, NM(5), SITE(32548), t50718, uint32_t(1)); }); });
}
// box10 70253
Value f3143(double X02_26019, Value X12_26020, double o0_26021, Value o1_26022, double y02_26023, double y12_26024, Value c2_26025, double k_26026, Value L2_25952, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { Globals& G = *now_; if (missing(k_26026)) k_26026 = 3.0; 
double s2_26027 = ({ const double t51070 = Jsign(({ double t51069 = (num(add(Value(o0_26021), o1_26022)) / 2.0); (t51069 - G.MID2_2163); })); truthy(t51070) ? t51070 : 1.0; }); double i_26028 = ((s2_26027 > 0.0) ? Jmin(o0_26021, num(o1_26022)) : Jmax(o0_26021, num(o1_26022)));
(void)f3141(X02_26019, Value(X02_26019), o0_26021, o1_26022, Value(y02_26023), Value(y12_26024), f3138(c2_26025, 0.86), k_26026, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
(void)f3141(X02_26019, X12_26020, i_26028, Value(i_26028), Value(y02_26023), Value(y12_26024), f3138(c2_26025, 0.76), k_26026, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
(void)f3142(X02_26019, X12_26020, o0_26021, o1_26022, y12_26024, f3138(c2_26025, 1.05), k_26026, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
if ((y02_26023 > 1.7)) {
(void)f3142(X02_26019, X12_26020, o0_26021, o1_26022, y02_26023, f3138(c2_26025, 0.5), k_26026, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
}
return undefined;
}
// function 71924
Value w3176(const Call& c) { (void)c;     Value h4_26295 = c[0]; 
return Value(equal(get(h4_26295, NM(9), SITE(32927)), TX(290)));
}
// function 74249
Value w3209(const Call& c) { (void)c;   const double A3_26471 = num(c.fn->held_()[0]); const double G14_26452 = num(c.fn->held_()[1]);  Value q2_26482 = c[0]; 
return Value((less(Value(A3_26471), add(get(q2_26482, NM(283), SITE(33205)), Value(90.0)), 1) && ((A3_26471 + G14_26452) < (num(get(q2_26482, NM(85), SITE(33206))) - 110.0))));
}
// function 77033
Value w3262(const Call& c) { (void)c;   const double X_26844 = num(c.fn->held_()[0]);  Value q3_26850 = c[0]; 
return Value(((equal(get(q3_26850, NM(9), SITE(33628)), TX(253)) && less(Value(X_26844), add(get(q3_26850, NM(283), SITE(33629)), Value(130.0)), 1)) && (X_26844 < (num(get(q3_26850, NM(85), SITE(33630))) - 150.0))));
}
// g 82614
double f3403(Value X_27807, Value K_27783) { 
return ({ Value t54684 = ({ const Value t54680 = get(K_27783, NM(308), SITE(34919)); ({ const Value t54681[] = {X_27807}; invoke(t54680, NM(481), SITE(34920), t54681, uint32_t(1)); }); }); (num(t54684) - num(({ const Value t54682 = get(K_27783, NM(308), SITE(34921)); ({ const Value t54683[] = {get(K_27783, NM(283), SITE(34922))}; invoke(t54682, NM(481), SITE(34923), t54683, uint32_t(1)); }); }))); });
}
// H5 94583
double f3688(double X_30229, Value sd_30217, Value F6_30216, Value n3_30199) { Globals& G = *now_; 
Value q2_30230 = f3687(X_30229, sd_30217, n3_30199, F6_30216);
return (less(q2_30230, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t59638[] = {sd_30217, Value(1767.0), Value(std::floor((X_30229 / num(F6_30216))))}; call(G.hash_28, undefined, t59638, uint32_t(3)); })))) : (less(q2_30230, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 101365
Value w3827(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31449 = c.fn->held_()[0]; const Value K_31447 = c.fn->held_()[1]; const Value n3_31448 = c.fn->held_()[2]; const Value i0_31450 = c.fn->held_()[3]; const Value N8_31451 = c.fn->held_()[4]; const Value x02_31452 = c.fn->held_()[5]; const Value dx_31453 = c.fn->held_()[6]; const Value SP_31454 = c.fn->held_()[7]; const Value Y_31455 = c.fn->held_()[8]; const Value A3_31456 = c.fn->held_()[9]; const Value B8_31457 = c.fn->held_()[10];   
if (truthy(({ const bool t63126 = equal(z_31449, Value(15000.0)); !t63126 ? Value(t63126) : ({ const Value t63125 = f3826(TX(2290), A3_31456, B8_31457); truthy(t63125) ? t63125 : f3826(TX(2291), A3_31456, B8_31457); }); }))) {
(void)f2381(K_31447);
}
if (truthy(({ const bool t63127 = (less(z_31449, Value(1800.0), 2) && less(z_31449, Value(95.0), 3)); !t63127 ? Value(t63127) : f3826(TX(2292), A3_31456, B8_31457); }))) {
(void)f2404(K_31447, n3_31448, z_31449, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455);
}
if (truthy(({ const Value t63128 = element(G.FIELD3_3122, z_31449); !truthy(t63128) ? t63128 : f3826(TX(1768), A3_31456, B8_31457); }))) {
(void)f2388(K_31447, n3_31448, z_31449, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455);
}
if (truthy(({ const Value t63129 = element(G.FIELD3_3122, z_31449); !truthy(t63129) ? t63129 : f3826(TX(1767), A3_31456, B8_31457); }))) {
(void)f2395(K_31447, n3_31448, z_31449, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455);
}
return undefined;
}
// fade 102956
Value f3865(double t_31667, Value W22_31648) { 
return ((t_31667 <= 0.0) ? Value(0.5) : ((t_31667 >= 1.0) ? Value(0.0) : element(W22_31648, double(i32((t_31667 * 256.0)) | i32(0.0)))));
}
// tone 103064
Value w3887(const Call& c) { (void)c;     Value q2_31769 = c[0]; 
return q2_31769;
}
// function 104545
Value w4068(const Call& c) { (void)c;     Value p_32710 = c[0]; 
return element(p_32710, 0.0);
}
// sheet7 130688
Value w4172(const Call& c) { Globals& G = *now_; (void)c;     Value x_33436 = c[0]; Value w_33437 = c[1]; const Value t67064 = c[2]; needObject(t67064); Value k_33438 = get(t67064, NM(88), SITE(41483)); Value cx_33439 = get(t67064, NM(1036), SITE(41484)); Value cy_33440 = get(t67064, NM(1035), SITE(41485)); Value mid6_33441 = get(t67064, NM(658), SITE(41486)); Value light4_33442 = get(t67064, NM(77), SITE(41487)); 
Value f3_33443 = get(get(w_33437, NM(702), SITE(41488)), NM(1738), SITE(41489));
if (less(f3_33443, Value(0.08), 0)) {
return undefined;
}
Value s2_33444 = get(w_33437, NM(296), SITE(41490)); double up6_33445 = (num(f3_33443) * 24.0); double y02_33446 = (-19.0); double N8_33447 = 7.0; double half5_33448 = 62.0; Value top2_33449 = Value(array()); Value c2_33450 = get(w_33437, NM(393), SITE(41491)); Value P14_33451 = Value(function(w4173, "P14", 2, {cx_33439, k_33438, cy_33440}, 2));
{ double i_33458 = 0.0;
for (; (i_33458 <= N8_33447); (i_33458 = (i_33458 + 1.0))) {
{
double u_33459 = (((i_33458 / N8_33447) * 2.0) - 1.0);
(void)({ const Value t67066 = top2_33449; ({ const Value t67067[] = {listed({add(mid6_33441, Value(((u_33459 * half5_33448) * (1.0 - (0.1 * num(f3_33443)))))), Value(({ double t67070 = (y02_33446 + ((up6_33445 * (1.0 - ((0.55 * u_33459) * u_33459))) * (0.82 + (0.3 * num(({ const Value t67068[] = {Value(({ double t67069 = i_33458; (t67069 + (num(element(s2_33444, 5.0)) * 50.0)); }))}; call(G.rand_3888, undefined, t67068, uint32_t(1)); })))))); (t67070 + (((num(element(s2_33444, 0.0)) * u_33459) * 5.0) * num(f3_33443))); }))})}; invoke(t67066, NM(5), SITE(41492), t67067, uint32_t(1)); }); });
}
} }
Value fold2_33453 = ({ const Value t67071 = top2_33449; ({ const Value t67072[] = {Value(function(w4176, "", 2, {mid6_33441, s2_33444, Value(y02_33446)}, 2))}; invoke(t67071, NM(41), SITE(41493), t67072, uint32_t(1)); }); });
(void)({ const Value t67073 = TX(51); set(x_33436, NM(125), t67073, SITE(41494)); t67073; });
{ double i_33463 = 0.0;
for (; (i_33463 < N8_33447); (i_33463 = (i_33463 + 1.0))) {
{
Value n3_33465 = ({ const Value t67075[] = {Value(({ double t67076 = (i_33463 * 7.0); (t67076 + (num(element(s2_33444, 5.0)) * 20.0)); }))}; call(G.rand_3888, undefined, t67075, uint32_t(1)); });
(void)({ Value t67077 = listed({element(top2_33449, i_33463), element(top2_33449, (i_33463 + 1.0)), element(fold2_33453, (i_33463 + 1.0)), element(fold2_33453, i_33463)}); f4177(t67077, (0.62 + (0.34 * num(n3_33465))), x_33436, P14_33451, light4_33442, c2_33450); });
(void)({ Value t67079 = listed({element(fold2_33453, i_33463), element(fold2_33453, (i_33463 + 1.0)), listed({element(element(top2_33449, (i_33463 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_33449, i_33463), 0.0), Value((-40.0))})}); f4177(t67079, (0.34 + (0.22 * num(({ const Value t67078[] = {Value(((i_33463 * 11.0) + 3.0))}; call(G.rand_3888, undefined, t67078, uint32_t(1)); })))), x_33436, P14_33451, light4_33442, c2_33450); });
}
} }
(void)({ const Value t67080 = TX(2522); set(x_33436, NM(146), t67080, SITE(41495)); t67080; });
(void)({ const double t67081 = Jmax(1.0, (0.28 * num(k_33438))); set(x_33436, NM(147), Value(t67081), SITE(41496)); t67081; });
(void)({ const Value t67082 = x_33436; invoke(t67082, NM(148), SITE(41497), nullptr, uint32_t(0)); });
(void)({ const Value t67083 = top2_33449; ({ const Value t67084[] = {Value(function(w4179, "", 2, {x_33436, P14_33451}, 2))}; invoke(t67083, NM(12), SITE(41498), t67084, uint32_t(1)); }); });
(void)({ const Value t67085 = x_33436; invoke(t67085, NM(150), SITE(41499), nullptr, uint32_t(0)); });
(void)({ const double t67086 = Jmax(0.8, (0.18 * num(k_33438))); set(x_33436, NM(147), Value(t67086), SITE(41500)); t67086; });
(void)({ const Value t67087 = x_33436; invoke(t67087, NM(148), SITE(41501), nullptr, uint32_t(0)); });
(void)({ const Value t67088 = fold2_33453; ({ const Value t67089[] = {Value(function(w4180, "", 2, {x_33436, P14_33451}, 2))}; invoke(t67088, NM(12), SITE(41502), t67089, uint32_t(1)); }); });
{ double i_33474 = 1.0;
for (; (i_33474 < N8_33447); (i_33474 = (i_33474 + 1.0))) {
if (truthy(Jmod(i_33474, 2.0))) {
{
(void)({ const Value t67091 = x_33436; ({ Arr* t67092 = array(1); spread(t67092, ({ Arr* t67093 = array(1); spread(t67093, element(top2_33449, i_33474)); const Value t67093r = call(P14_33451, undefined, t67093->a, uint32_t(t67093->n)); keep(t67093); t67093r; })); const Value t67092r = invoke(t67091, NM(149), SITE(41503), t67092->a, uint32_t(t67092->n)); keep(t67092); t67092r; }); });
(void)({ const Value t67094 = x_33436; ({ Arr* t67095 = array(1); spread(t67095, ({ Arr* t67096 = array(1); spread(t67096, element(fold2_33453, i_33474)); const Value t67096r = call(P14_33451, undefined, t67096->a, uint32_t(t67096->n)); keep(t67096); t67096r; })); const Value t67095r = invoke(t67094, NM(62), SITE(41504), t67095->a, uint32_t(t67095->n)); keep(t67095); t67095r; }); });
}
}
} }
(void)({ const Value t67097 = x_33436; invoke(t67097, NM(150), SITE(41505), nullptr, uint32_t(0)); });
(void)({ const Value t67099 = ({ const Value t67098[] = {f4174(1.25, light4_33442, c2_33450), Value(0.8)}; call(G.css7_3893, undefined, t67098, uint32_t(2)); }); set(x_33436, NM(146), t67099, SITE(41506)); t67099; });
(void)({ const double t67100 = Jmax(0.7, (0.16 * num(k_33438))); set(x_33436, NM(147), Value(t67100), SITE(41507)); t67100; });
(void)({ const Value t67101 = x_33436; invoke(t67101, NM(148), SITE(41508), nullptr, uint32_t(0)); });
(void)({ const Value t67102 = top2_33449; ({ const Value t67103[] = {Value(function(w4181, "", 2, {x_33436, P14_33451}, 2))}; invoke(t67102, NM(12), SITE(41509), t67103, uint32_t(1)); }); });
(void)({ const Value t67104 = x_33436; invoke(t67104, NM(150), SITE(41510), nullptr, uint32_t(0)); });
return undefined;
}
// function 139197
Value w4330(const Call& c) { (void)c;     Value x_34143 = c[0]; 
return get(x_34143, NM(1), SITE(42711));
}
// function 139915
Value w4393(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_34344 = c.fn->held_()[0]; const Value s2_34343 = c.fn->held_()[1];  Value id_34346 = c[0]; 
return ({ const Value t69086 = ({ const Value t69082 = get(element(G.RIVALS_4178, id_34346), NM(1925), SITE(43226)); ({ const Value t69083[] = {cls_34344}; invoke(t69082, NM(401), SITE(43227), t69083, uint32_t(1)); }); }); !truthy(t69086) ? t69086 : Value(({ Value t69085 = get(element(get(s2_34343, NM(1841), SITE(43228)), id_34346), NM(901), SITE(43229)); less(t69085, ({ const Value t69084[] = {s2_34343}; call(G.stamp2_4217, undefined, t69084, uint32_t(1)); }), 2); })); });
}
// function 140236
Value w4434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34469 = c.fn->held_()[0];  Value k_34477 = c[0]; 
return Value(({ Value t69610 = get(element(G.CARS3_4135, k_34477), NM(1838), SITE(43671)); less(t69610, Value((num(t_34469) - 1.0)), 3); }));
}
// job 140405
Value f4456(Value s2_34547, Value car3_34548, Value what_34549, Value who4_34550) { Globals& G = *now_; 
Value c2_34551 = ({ Value t69786 = G.CARS3_4135; element(t69786, get(car3_34548, NM(302), SITE(43829))); }); Value h4_34552 = element(G.HANDS_4159, who4_34550); Value j_34553 = element(G.JOBS_4275, what_34549); Value f3_34554 = element(G.FAULTS_4151, what_34549); Value part_34555 = ({ const Value t69793 = ({ Value t69788; t69788 = ({ const Value t69789 = j_34553; if (t69789.none()) goto L69787; get(t69789, NM(1694), SITE(43830)); }); L69787: t69788; }); truthy(t69793) ? t69793 : ({ Value t69791; t69791 = ({ const Value t69792 = f3_34554; if (t69792.none()) goto L69790; get(t69792, NM(1694), SITE(43831)); }); L69790: t69791; }); }); Value b_34556 = ({ const Value t69794[] = {get(car3_34548, NM(302), SITE(43832))}; call(G.baseOf2_4198, undefined, t69794, uint32_t(1)); });
Value full_34557 = undefined;
if (truthy(f3_34554)) {
(void)(full_34557 = (equal(what_34549, TX(2568)) ? get(c2_34551, NM(1879), SITE(43833)) : (equal(what_34549, TX(1233)) ? get(c2_34551, NM(1807), SITE(43834)) : Value(({ Value t69795 = get(f3_34554, NM(639), SITE(43835)); (num(t69795) * num(element(b_34556, part_34555))); })))));
}
if (truthy(({ const Value t69798 = f3_34554; !truthy(t69798) ? t69798 : Value(!truthy(({ const Value t69796 = G.ONCE2_4154; ({ const Value t69797[] = {what_34549}; invoke(t69796, NM(401), SITE(43836), t69797, uint32_t(1)); }); }))); }))) {
(void)(full_34557 = Value(({ Value t69803 = full_34557; (num(t69803) * num(({ const Value t69799[] = {({ const Value t69802 = ({ const Value t69800 = get(car3_34548, NM(1801), SITE(43837)); ({ const Value t69801[] = {Value(function(w4457, "", 1, {what_34549}, 2))}; invoke(t69800, NM(469), SITE(43838), t69801, uint32_t(1)); }); }); truthy(t69802) ? t69802 : Value(object()); })}; call(G.grown_4153, undefined, t69799, uint32_t(1)); }))); })));
} else {
if (truthy(f3_34554)) {
} else {
if (equal(what_34549, TX(2954))) {
(void)(full_34557 = Value(((((num(get(c2_34551, NM(1878), SITE(43839))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_34549, TX(1457))) {
(void)(full_34557 = ({ Value t69806 = ({ const Value t69804[] = {get(car3_34548, NM(302), SITE(43840)), Value(Jmax(4.0, (92.0 - num(get(car3_34548, NM(31), SITE(43841))))))}; call(G.bodyBill_4208, undefined, t69804, uint32_t(2)); }); add(t69806, Value((truthy(({ const Value t69805[] = {car3_34548, TX(2577)}; call(G.has6_4196, undefined, t69805, uint32_t(2)); })) ? (num(get(c2_34551, NM(1878), SITE(43842))) * 0.14) : 0.0))); }));
} else {
(void)(full_34557 = Value(({ double t69808 = ({ Value t69807 = get(j_34553, NM(88), SITE(43843)); (num(t69807) * num(element(b_34556, part_34555))); }); (t69808 * ((equal(what_34549, TX(2955)) && less(get(car3_34548, NM(1780), SITE(43844)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_34557 = Value(({ double t69809 = (equal(get(c2_34551, NM(9), SITE(43845)), TX(1172)) ? 15.0 : 45.0); Jmax(t69809, num(full_34557)); })));
double parts3_34558 = (num(full_34557) * 0.6); double hours2_34559 = ({ double t69811 = Jmax(1.5, ((num(full_34557) * 0.4) / 110.0)); (t69811 * num((equal(who4_34550, TX(2701)) ? Value(1.0) : ({ const Value t69810[] = {car3_34548}; call(G.labour_4237, undefined, t69810, uint32_t(1)); })))); }); bool hard_34560 = ((less(get(c2_34551, NM(1878), SITE(43846)), Value(100000.0), 1) || (equal(get(car3_34548, NM(302), SITE(43847)), Value(21.0)) && equal(part_34555, TX(387)))) && !truthy(({ const Value t69814 = ({ const Value t69812 = f3_34554; !truthy(t69812) ? t69812 : Value(!equal(part_34555, TX(387))); }); !truthy(t69814) ? t69814 : Value(less(({ const Value t69813 = get(car3_34548, NM(1863), SITE(43848)); truthy(t69813) ? t69813 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_34561 = ({ const Value t69815[] = {Value((equal(who4_34550, TX(2701)) ? parts3_34558 : (parts3_34558 + (hours2_34559 * num(get(h4_34552, NM(1535), SITE(43849)))))))}; call(G.round52_4125, undefined, t69815, uint32_t(1)); }); double evenings_34562 = (equal(who4_34550, TX(2701)) ? Jmax(1.0, Jround((hours2_34559 / 3.0))) : 0.0); Value weeks4_34563 = (equal(who4_34550, TX(2701)) ? Value(0.0) : ({ Value t69816 = get(h4_34552, NM(1853), SITE(43850)); add(t69816, Value((((equal(who4_34550, TX(2707)) && equal(part_34555, TX(2571))) && less(full_34557, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_34564 = (truthy(get(car3_34548, NM(1818), SITE(43860))) ? TX(2956) : (truthy(({ const Value t69823 = get(car3_34548, NM(1866), SITE(43858)); !truthy(t69823) ? t69823 : ({ const Value t69821 = listed({TX(2964), TX(2955)}); ({ const Value t69822[] = {what_34549}; invoke(t69821, NM(401), SITE(43859), t69822, uint32_t(1)); }); }); })) ? TX(2957) : (truthy(({ const bool t69820 = equal(what_34549, TX(2954)); !t69820 ? Value(t69820) : get(car3_34548, NM(502), SITE(43857)); })) ? TX(2958) : ((equal(what_34549, TX(2964)) && less(get(car3_34548, NM(1780), SITE(43856)), Value(0.0), 2)) ? TX(2959) : ((equal(who4_34550, TX(2701)) && hard_34560) ? TX(2960) : ((equal(who4_34550, TX(2705)) && hard_34560) ? TX(2961) : ((equal(who4_34550, TX(2706)) && !truthy(({ const Value t69819[] = {get(car3_34548, NM(302), SITE(43855)), part_34555}; call(G.ollieDoes_4160, undefined, t69819, uint32_t(2)); }))) ? TX(2754) : (truthy(get(car3_34548, NM(1804), SITE(43854))) ? TX(2962) : (({ Value t69818 = get(car3_34548, NM(901), SITE(43853)); less(t69818, ({ const Value t69817[] = {s2_34547}; call(G.stamp2_4217, undefined, t69817, uint32_t(1)); }), 1); }) ? TX(2631) : (less(cost_34561, get(s2_34547, NM(861), SITE(43852)), 1) ? TX(2963) : ((equal(who4_34550, TX(2701)) && less(get(s2_34547, NM(1849), SITE(43851)), Value(1.0), 0)) ? TX(2749) : TX(26))))))))))));
Value chance_34565 = (equal(who4_34550, TX(2701)) ? ({ const Value t69824[] = {Value(({ double t69826 = ((0.42 * (1.0 - (num(get(s2_34547, NM(1862), SITE(43861))) / 100.0))) * ((hours2_34559 > 10.0) ? 1.3 : 1.0)); (t69826 * (1.0 - ((0.4 * num(({ const Value t69825 = get(car3_34548, NM(1863), SITE(43862)); truthy(t69825) ? t69825 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp28_4120, undefined, t69824, uint32_t(3)); }) : get(h4_34552, NM(1864), SITE(43863)));
return made(SHAPE(698), {cost_34561, Value(evenings_34562), weeks4_34563, off3_34564, chance_34565});
}
// verdict 141828
Value f4517(Value s2_34788, Value e_34789, Value me_34790, Value o_34791) { Globals& G = *now_; 
Value n3_34792 = (truthy(get(e_34789, NM(1976), SITE(44898))) ? add(TX(3065), ({ const Value t70785[] = {get(e_34789, NM(1976), SITE(44896))}; call(G.carName_4141, undefined, t70785, uint32_t(1)); })) : ({ const Value t70786[] = {s2_34788, get(e_34789, NM(1967), SITE(44897))}; call(G.nameOf_4223, undefined, t70786, uint32_t(2)); })); Value g_34793 = ({ const Value t70787[] = {get(o_34791, NM(1923), SITE(44899)), Value(3.0)}; call(G.sec4_4126, undefined, t70787, uint32_t(2)); });

return ({ Value t70799 = made(SHAPE(724), {(truthy(get(o_34791, NM(395), SITE(44900))) ? glue({({ const Value t70788[] = {n3_34792}; call(G.cap2_4188, undefined, t70788, uint32_t(1)); }), TX(3135), g_34793, TX(3136)}) : glue({TX(3137), g_34793, TX(3138)})), (truthy(get(o_34791, NM(395), SITE(44901))) ? glue({TX(3139), ({ const Value t70789[] = {n3_34792}; call(G.cap2_4188, undefined, t70789, uint32_t(1)); }), TX(3140)}) : TX(3141)), (truthy(get(o_34791, NM(395), SITE(44905))) ? glue({(truthy(({ const bool t70795 = equal(get(e_34789, NM(9), SITE(44903)), TX(3020)); !t70795 ? Value(t70795) : ({ const Value t70794[] = {get(e_34789, NM(1967), SITE(44904))}; call(G.isRival_4221, undefined, t70794, uint32_t(1)); }); })) ? ({ const Value t70790[] = {({ const Value t70791[] = {({ Value t70792 = G.RIVALS_4178; element(t70792, get(e_34789, NM(1967), SITE(44902))); })}; call(G.he_4186, undefined, t70791, uint32_t(1)); })}; call(G.cap2_4188, undefined, t70790, uint32_t(1)); }) : ({ const Value t70793[] = {n3_34792}; call(G.cap2_4188, undefined, t70793, uint32_t(1)); })), TX(3142)}) : TX(3143)), (truthy(get(o_34791, NM(395), SITE(44912))) ? glue({({ const Value t70796[] = {n3_34792}; call(G.cap2_4188, undefined, t70796, uint32_t(1)); }), TX(3144), f4518(get(get(e_34789, NM(1968), SITE(44906)), NM(1919), SITE(44907))), TX(3145), ({ const Value t70797[] = {get(get(e_34789, NM(1968), SITE(44908)), NM(1921), SITE(44909))}; call(G.an_4127, undefined, t70797, uint32_t(1)); }), TX(3146)}) : glue({f4518(get(me_34790, NM(1919), SITE(44910))), TX(3145), ({ const Value t70798[] = {get(me_34790, NM(1921), SITE(44911))}; call(G.an_4127, undefined, t70798, uint32_t(1)); }), TX(3147), g_34793, TX(3148)})), (truthy(get(o_34791, NM(395), SITE(44913))) ? glue({TX(3149), n3_34792, TX(3150)}) : glue({TX(3151)})), (truthy(get(o_34791, NM(395), SITE(44914))) ? glue({TX(3152), g_34793, TX(3153)}) : glue({TX(3154), g_34793, TX(3153)}))}); element(t70799, get(o_34791, NM(1922), SITE(44915))); });
}
// function 141984
Value w4529(const Call& c) { (void)c;     Value l_34833 = c[0]; 
return Value(equal(get(l_34833, NM(997), SITE(45175)), TX(2795)));
}
// south 142131
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34887 = c.fn->held_()[0];   
Value c2_34895 = element(({ const Value t71339 = get(s2_34887, NM(1371), SITE(45478)); ({ const Value t71340[] = {Value(function(w4549, "", 1, {s2_34887}, 2))}; invoke(t71339, NM(4), SITE(45479), t71340, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71341[] = {c2_34895, TX(3326)}; call(G.need2_4281, undefined, t71341, uint32_t(2)); });
(void)({ const Value t71342[] = {s2_34887, Value(G.SOUTH3_4176)}; call(G.cash_4284, undefined, t71342, uint32_t(2)); });
(void)f4379(s2_34887, Value((-G.SOUTH3_4176)), TX(17));
(void)({ const Value t71343[] = {s2_34887, Value(12.0)}; call(G.known2_4195, undefined, t71343, uint32_t(2)); });
Value q2_34896 = ({ const Value t71344[] = {s2_34887}; call(G.southern_4320, undefined, t71344, uint32_t(1)); });
double n3_34897 = 0.0; Value v_34898 = Value(0.0);
{ double k2_34900 = 0.0;
for (; (k2_34900 < 3.0); (k2_34900 = (k2_34900 + 1.0))) {
if (truthy(({ const Value t71346[] = {s2_34887, get(q2_34896, NM(702), SITE(45480))}; call(G.hit_4131, undefined, t71346, uint32_t(2)); }))) {
{
(n3_34897 = (n3_34897 + 1.0));
(void)(v_34898 = ({ Value t71350 = v_34898; add(t71350, ({ const Value t71347[] = {Value(({ Value t71349 = get(q2_34896, NM(837), SITE(45481)); (num(t71349) * num(({ const Value t71348[] = {s2_34887, Value(0.75), Value(1.25)}; call(G.between5_4130, undefined, t71348, uint32_t(3)); }))); }))}; call(G.round52_4125, undefined, t71347, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_34898)) {
{
(void)f4380(s2_34887, v_34898, TX(2791), Value(false));
(void)({ const Value t71351[] = {s2_34887, glue({({ const Value t71352[] = {({ Value t71353 = listed({TX(26), TX(3327), TX(3328), TX(3329)}); element(t71353, n3_34897); })}; call(G.cap2_4188, undefined, t71352, uint32_t(1)); }), TX(3330), ((n3_34897 > 1.0) ? TX(508) : TX(26)), TX(3331), ({ const Value t71354[] = {v_34898}; call(G.money_4124, undefined, t71354, uint32_t(1)); }), TX(3332)}), TX(2606)}; call(G.note_4191, undefined, t71351, uint32_t(3)); });
}
}
for (Walk t71355(get(c2_34895, NM(1801), SITE(45482))); t71355.next();) { Value x_34901 = t71355.now();
(void)({ const bool t71356 = true; set(x_34901, NM(1784), Value(t71356), SITE(45483)); t71356; });
}
(void)({ const Value t71357[] = {s2_34887, TX(3333)}; call(G.note_4191, undefined, t71357, uint32_t(2)); });
return undefined;
}
// function 142244
Value w4578(const Call& c) { (void)c;   const Value can5_34959 = c.fn->held_()[0];  Value r_34963 = c[0]; 
return Value(!equal(r_34963, element(can5_34959, 0.0)));
}
// function 143230
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35218 = c[0]; 
return ({ const Value t72192[] = {p2_35218, made(SHAPE(752), {get(s2_35150, NM(2035), SITE(46078))})}; call(G.drum_3741, undefined, t72192, uint32_t(2)); });
}
// function 143233
Value w4649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35220 = c[0]; 
return ({ const Value t72197[] = {p3_35220, Value(2.0)}; call(G.lying2_3711, undefined, t72197, uint32_t(2)); });
}
// function 146208
Value w4880(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36051 = c[0]; 
return ({ const Value t74397[] = {p2_36051, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3930), TX(3563)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3936), TX(3961)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3962), TX(3717)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3884), TX(3963)})})}; call(G.tins_3749, undefined, t74397, uint32_t(2)); });
}
// function 146316
Value w4904(const Call& c) { (void)c;   const Value e_36086 = c.fn->held_()[0];  Value p3_36091 = c[0]; 
return f4139(p3_36091, e_36086, made(SHAPE(792), {Value(0.0), Value(1.0)}));
}
// function 147360
Value w4953(const Call& c) { (void)c;   const Value X_36232 = c.fn->held_()[0];  Value p_36239 = c[0]; 
return ({ const Value t74977 = p_36239; ({ const Value t74978[] = {X_36232, Value(0.12), Value(function(w4954, "", 1, {}, 2))}; invoke(t74977, NM(546), SITE(47597), t74978, uint32_t(3)); }); });
}
// ribbonAt 147407
Value f4974(Value G14_36272) { 
return listed({Value((({ double t75110 = (num(get(G14_36272, NM(646), SITE(47649))) - 1.2); Jmin(t75110, ((num(({ Value t75109 = get(get(G14_36272, NM(473), SITE(47650)), NM(0), SITE(47651)); add(t75109, get(G14_36272, NM(127), SITE(47652))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 147865
Value w5104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36677 = c[0]; 
(void)({ const Value t75788[] = {p2_36677, Value(0.52)}; call(G.half3_4562, undefined, t75788, uint32_t(2)); });
(void)({ const Value t75789 = p2_36677; ({ const Value t75790[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4166), Value(0.0)}; invoke(t75789, NM(702), SITE(48154), t75790, uint32_t(3)); }); });
(void)({ const Value t75791 = p2_36677; ({ const Value t75792[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4165), Value(0.05)}; invoke(t75791, NM(330), SITE(48155), t75792, uint32_t(3)); }); });
return undefined;
}
// blower 148290
Value f5186(Value c2_37034) { Globals& G = *now_; 
const Value t76432 = c2_37034; needObject(t76432); Value G14_37035 = get(t76432, NM(540), SITE(48544)); Value d_37036 = ({ const Value t76433[] = {G14_37035}; call(G.side6_4621, undefined, t76433, uint32_t(1)); }); Value mx_37037 = ({ Value t76435 = ({ const Value t76434[] = {G14_37035}; call(G.lean3_4622, undefined, t76434, uint32_t(1)); }); add(t76435, Value((num(d_37036) * 0.1))); }); double gx_37038 = (num(mx_37037) - (num(d_37036) * 0.5));
return made(SHAPE(758), {TX(2546), listed({Value((num(mx_37037) - (num(d_37036) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_37034, NM(886), SITE(48545)), TX(2546)})}), ({ Arr* t76436 = array(4); t76436->push(listed({Value(0.08), TX(4226)})); t76436->push(listed({Value(0.38), TX(3642)})); spread(t76436, ({ const Value t76437[] = {({ const Value t76438[] = {Value(3.25), Value(4.0)}; call(G.backs2_4392, undefined, t76438, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76437, uint32_t(2)); })); t76436->push(listed({Value(4.43), TX(4220)})); Value{t76436}; }), Value(function(w5187, "at", 1, {G14_37035, c2_37034, mx_37037, d_37036, Value(gx_37038)}, 0))});
}
Value w5186(const Call& c) { (void)c;  return Value(f5186(c[0])); }
// function 148777
Value w5239(const Call& c) { (void)c;   const Value mem_37219 = c.fn->held_()[0];  Value a2_37229 = c[0]; Value b_37230 = c[1]; 
return Value(({ Value t76766 = ({ const Value t76764 = element(mem_37219, a2_37229); !t76764.none() ? t76764 : Value((-99.0)); }); (num(t76766) - num(({ const Value t76765 = element(mem_37219, b_37230); !t76765.none() ? t76765 : Value((-99.0)); }))); }));
}
// function 149246
Value w5248(const Call& c) { (void)c;   const Value R3_37266 = c.fn->held_()[0];  Value v_37291 = c[0]; Value i_37292 = c[1]; 
return Value((num(v_37291) - num(element(get(R3_37266, NM(773), SITE(48791)), i_37292))));
}
// function 149272
Value w5250(const Call& c) { (void)c;   Box* s2_37312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_37312->v = Value(Jmod((num(s2_37312->v) * 16807.0), 2147483647.0)));
return Value((num(s2_37312->v) / 2147483647.0));
}
// worn3 150768
Value f5258(Value p_37354, Value G14_37355, Value m3_37356, Value t_37357) { Globals& G = *now_; 
Value L2_37358 = get(G14_37355, NM(850), SITE(48843)); Value A3_37359 = ({ Value t76957 = G.ART_1142; element(t76957, get(G14_37355, NM(302), SITE(48844))); }); Value gl_37360 = get(A3_37359, NM(392), SITE(48845)); double low9_37361 = num((truthy(({ const Value t76968 = gl_37360; !truthy(t76968) ? t76968 : L2_37358; })) ? ({ const Value t76958 = global(NM(39), SITE(48846)); ({ Arr* t76959 = array(1); spread(t76959, ({ const Value t76966 = ({ const Value t76964 = ({ const Value t76962 = (truthy(({ const Value t76960 = global(NM(319), SITE(48847)); ({ const Value t76961[] = {gl_37360}; invoke(t76960, NM(1661), SITE(48848), t76961, uint32_t(1)); }); })) ? gl_37360 : listed({gl_37360})); ({ const Value t76963[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t76962, NM(588), SITE(48849), t76963, uint32_t(1)); }); }); ({ const Value t76965[] = {Value(function(w5261, "", 1, {L2_37358}, 2))}; invoke(t76964, NM(4), SITE(48850), t76965, uint32_t(1)); }); }); ({ const Value t76967[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t76966, NM(41), SITE(48851), t76967, uint32_t(1)); }); })); const Value t76959r = invoke(t76958, NM(411), SITE(48852), t76959->a, uint32_t(t76959->n)); keep(t76959); t76959r; }); }) : Value(0.0)));
if (truthy(({ const Value t76974 = ({ const Value t76973 = ({ const Value t76972 = get(m3_37356, NM(681), SITE(48853)); !truthy(t76972) ? t76972 : ({ Value t76970; t76970 = ({ const Value t76971 = L2_37358; if (t76971.none()) goto L76969; get(t76971, NM(330), SITE(48854)); }); L76969: t76970; }); }); !truthy(t76973) ? t76973 : get(L2_37358, NM(313), SITE(48855)); }); !truthy(t76974) ? t76974 : get(G14_37355, NM(907), SITE(48856)); }))) {
{
double y12_37366 = Jmin((low9_37361 - 0.03), (num(get(G14_37355, NM(543), SITE(48857))) * 0.66)); double y02_37368 = num(add(({ const Value t76975 = global(NM(39), SITE(48858)); ({ Arr* t76976 = array(1); spread(t76976, ({ const Value t76977 = listed({get(L2_37358, NM(330), SITE(48859)), get(L2_37358, NM(313), SITE(48860))}); ({ const Value t76978[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t76977, NM(41), SITE(48861), t76978, uint32_t(1)); }); })); const Value t76976r = invoke(t76975, NM(412), SITE(48862), t76976->a, uint32_t(t76976->n)); keep(t76976); t76976r; }); }), Value(0.015))); double N8_37369 = 8.0; Value a2_37370 = Value(array()); Value b_37371 = Value(array());
{ double n3_37380 = 0.0;
for (; (n3_37380 <= N8_37369); (n3_37380 = (n3_37380 + 1.0))) {
{
Value y_37381 = ({ const Value t76980[] = {Value(y02_37368), Value(y12_37366), Value((n3_37380 / N8_37369))}; call(G.mix29_4697, undefined, t76980, uint32_t(3)); });
(void)({ const Value t76981 = a2_37370; ({ const Value t76982[] = {listed({add(f5263(get(L2_37358, NM(330), SITE(48863)), y_37381), Value(0.012)), y_37381})}; invoke(t76981, NM(5), SITE(48864), t76982, uint32_t(1)); }); });
(void)({ const Value t76983 = b_37371; ({ const Value t76984[] = {listed({Value((num(f5263(get(L2_37358, NM(313), SITE(48865)), y_37381)) - 0.012)), y_37381})}; invoke(t76983, NM(951), SITE(48866), t76984, uint32_t(1)); }); });
}
} }
(void)({ const Value t76985 = p_37354; ({ const Value t76986[] = {({ Arr* t76987 = array(2); spread(t76987, a2_37370); spread(t76987, b_37371); Value{t76987}; }), glue({TX(4261), Value((0.045 + (0.075 * num(get(m3_37356, NM(681), SITE(48867)))))), TX(43)}), Value(0.0)}; invoke(t76985, NM(702), SITE(48868), t76986, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t76988 = get(m3_37356, NM(2136), SITE(48869)); !truthy(t76988) ? t76988 : get(G14_37355, NM(907), SITE(48870)); }))) {
(void)f5254(p_37354, G14_37355, get(m3_37356, NM(2136), SITE(48871)));
}
if (truthy(({ const Value t76989 = get(m3_37356, NM(1363), SITE(48872)); !truthy(t76989) ? t76989 : get(G14_37355, NM(907), SITE(48873)); }))) {
{
Value a2_37382 = add(({ Value t76990 = get(get(G14_37355, NM(107), SITE(48874)), NM(0), SITE(48875)); add(t76990, get(get(G14_37355, NM(107), SITE(48876)), NM(313), SITE(48877))); }), Value(0.1)); double b_37383 = (({ Value t76991 = get(get(G14_37355, NM(473), SITE(48878)), NM(0), SITE(48879)); (num(t76991) - num(get(get(G14_37355, NM(473), SITE(48880)), NM(313), SITE(48881)))); }) - 0.1); Value y_37384 = get(G14_37355, NM(642), SITE(48882));
(void)({ const Value t76992 = p_37354; ({ const Value t76993[] = {a2_37382, Value((num(y_37384) - 0.045)), Value((b_37383 - num(a2_37382))), Value(0.05), TX(4262), Value(0.0)}; invoke(t76992, NM(313), SITE(48883), t76993, uint32_t(6)); }); });
(void)({ const Value t76994 = p_37354; ({ const Value t76995[] = {listed({listed({add(a2_37382, Value(0.06)), Value((num(y_37384) - 0.008))}), listed({Value((b_37383 - 0.1)), Value((num(y_37384) - 0.008))})}), TX(4263), Value(0.008)}; invoke(t76994, NM(330), SITE(48884), t76995, uint32_t(3)); }); });
{ double n3_37385 = 0.0;
for (; (n3_37385 < 6.0); (n3_37385 = (n3_37385 + 1.0))) {
{
Value x_37386 = ({ const Value t76997[] = {add(a2_37382, Value(0.1)), Value((b_37383 - 0.1)), Value((n3_37385 / 5.0))}; call(G.mix29_4697, undefined, t76997, uint32_t(3)); }); double d_37387 = (0.018 + (Jmod((n3_37385 * 7.0), 5.0) * 0.008));
(void)({ const Value t76998 = p_37354; ({ const Value t76999[] = {listed({listed({x_37386, Value((num(y_37384) - 0.04))}), listed({x_37386, Value(((num(y_37384) - 0.045) - d_37387))})}), TX(4262), Value(0.013)}; invoke(t76998, NM(330), SITE(48885), t76999, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t77000 = get(m3_37356, NM(1447), SITE(48886)); !truthy(t77000) ? t77000 : Value(!equal(get(G14_37355, NM(9), SITE(48887)), TX(1239))); }))) {
{
(void)({ const Value t77001 = p_37354; ({ const Value t77002[] = {glue({TX(2295), Value((num(get(G14_37355, NM(646), SITE(48888))) - 0.44)), TX(335), add(get(G14_37355, NM(642), SITE(48889)), Value(0.12)), TX(1528), Value((num(get(G14_37355, NM(646), SITE(48890))) - 0.42)), TX(335), get(G14_37355, NM(642), SITE(48891)), TX(335), Value((num(get(G14_37355, NM(646), SITE(48892))) - 0.45)), TX(335), Value((num(get(G14_37355, NM(642), SITE(48893))) - 0.06)), TX(2004), Value((num(get(G14_37355, NM(646), SITE(48894))) - 0.4)), TX(335), Value((num(get(G14_37355, NM(642), SITE(48895))) - 0.06)), TX(1528), Value((num(get(G14_37355, NM(646), SITE(48896))) - 0.39)), TX(335), get(G14_37355, NM(642), SITE(48897)), TX(335), Value((num(get(G14_37355, NM(646), SITE(48898))) - 0.41)), TX(335), add(get(G14_37355, NM(642), SITE(48899)), Value(0.12)), TX(3404)}), TX(4264), Value(0.0)}; invoke(t77001, NM(285), SITE(48900), t77002, uint32_t(3)); }); });
double f3_37388 = Jmod((num(t_37357) * 0.23), 1.0);
if ((f3_37388 < 0.3)) {
(void)({ const Value t77003 = p_37354; ({ const Value t77004[] = {Value((num(get(G14_37355, NM(646), SITE(48901))) - 0.42)), ({ const Value t77005[] = {Value((num(get(G14_37355, NM(642), SITE(48902))) - 0.07)), Value(0.02), Value(Jpow((f3_37388 / 0.3), 2.0))}; call(G.mix29_4697, undefined, t77005, uint32_t(3)); }), Value(0.008), TX(4265), Value(0.0)}; invoke(t77003, NM(133), SITE(48903), t77004, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_37356, NM(2137), SITE(48904)))) {
{
Value e_37389 = ({ const Value t77006[] = {G14_37355}; call(G.pipe5_4703, undefined, t77006, uint32_t(1)); });
(void)({ const Value t77007 = p_37354; ({ const Value t77008[] = {Value((num(get(e_37389, NM(0), SITE(48905))) - 0.02)), get(e_37389, NM(33), SITE(48906)), Value(0.018), Value(0.034), TX(4266), Value(0.0)}; invoke(t77007, NM(284), SITE(48907), t77008, uint32_t(6)); }); });
(void)({ const Value t77009 = p_37354; ({ const Value t77010[] = {glue({TX(2295), Value((num(get(e_37389, NM(0), SITE(48908))) - 0.02)), TX(335), add(get(e_37389, NM(33), SITE(48909)), Value(0.03)), TX(1528), add(get(e_37389, NM(0), SITE(48910)), Value(0.16)), TX(335), add(get(e_37389, NM(33), SITE(48911)), Value(0.16)), TX(335), add(get(e_37389, NM(0), SITE(48912)), Value(0.3)), TX(335), add(get(e_37389, NM(33), SITE(48913)), Value(0.06)), TX(2004), add(get(e_37389, NM(0), SITE(48914)), Value(0.3)), TX(335), Value((num(get(e_37389, NM(33), SITE(48915))) - 0.02)), TX(3404)}), TX(4267), Value(0.0)}; invoke(t77009, NM(285), SITE(48916), t77010, uint32_t(3)); }); });
(void)({ const Value t77011 = p_37354; ({ const Value t77012[] = {listed({listed({Value((num(get(e_37389, NM(0), SITE(48917))) - 0.02)), Value((num(get(e_37389, NM(33), SITE(48918))) - 0.034))}), listed({Value((num(get(e_37389, NM(0), SITE(48919))) - 0.025)), Value((num(get(e_37389, NM(33), SITE(48920))) - 0.058))})}), TX(4268), Value(0.012)}; invoke(t77011, NM(330), SITE(48921), t77012, uint32_t(3)); }); });
(void)({ const Value t77013 = p_37354; ({ const Value t77014[] = {Value((num(get(e_37389, NM(0), SITE(48922))) - 0.012)), add(get(e_37389, NM(33), SITE(48923)), Value(0.008)), Value(0.007), TX(4269), Value(0.0)}; invoke(t77013, NM(133), SITE(48924), t77014, uint32_t(5)); }); });
}
}
return undefined;
}
// function 151428
Value w5348(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37699 = c.fn->held_()[0]; const Value s2_37700 = c.fn->held_()[1]; const Value n3_37701 = c.fn->held_()[2];   
return ({ Value t77599 = G.coatOf_4204; f5291(a2_37699, s2_37700, n3_37701, t77599, G.ADVERTS_4745); });
}
// look6 157163
Value f5405() { Globals& G = *now_; 
(void)({ const Value t78291 = get(G.body2_4932, NM(43), SITE(50147)); ({ const Value t78292[] = {TX(4348), Value(!truthy(get(get(G.S36_4958, NM(1012), SITE(50148)), NM(18), SITE(50149))))}; invoke(t78291, NM(44), SITE(50150), t78292, uint32_t(2)); }); });
(void)({ const Value t78293[] = {get(G.S36_4958, NM(1012), SITE(50151))}; call(G.speedSet_74, undefined, t78293, uint32_t(1)); });
(void)({ const Value t78294 = get(G.strip3_4950, NM(2108), SITE(50152)); ({ const Value t78295[] = {made(SHAPE(961), {get(get(G.S36_4958, NM(1012), SITE(50153)), NM(2230), SITE(50154))})}; invoke(t78294, NM(2231), SITE(50155), t78295, uint32_t(1)); }); });
(void)({ const Value t78296 = get(G.tour_5121, NM(2108), SITE(50156)); ({ const Value t78297[] = {made(SHAPE(961), {get(get(G.S36_4958, NM(1012), SITE(50157)), NM(2230), SITE(50158))})}; invoke(t78296, NM(2231), SITE(50159), t78297, uint32_t(1)); }); });
(void)({ const Value t78298 = get(G.stage_4951, NM(2108), SITE(50160)); ({ const Value t78299[] = {made(SHAPE(961), {get(get(G.S36_4958, NM(1012), SITE(50161)), NM(2230), SITE(50162))})}; invoke(t78298, NM(2231), SITE(50163), t78299, uint32_t(1)); }); });
(void)({ const Value t78300 = G.U_106; ({ const Value t78301[] = {get(get(G.S36_4958, NM(1012), SITE(50164)), NM(839), SITE(50165)), ({ Value t78302 = G.cars5_4936; element(t78302, get(G.S36_4958, NM(302), SITE(50166))); })}; invoke(t78300, NM(328), SITE(50167), t78301, uint32_t(2)); }); });
(void)({ Value t78304 = G.tach_4944; ({ const bool t78303 = !!truthy(get(get(G.S36_4958, NM(1012), SITE(50168)), NM(297), SITE(50169))); set(t78304, NM(297), Value(t78303), SITE(50170)); t78303; }); });
(void)({ Value t78311 = G.tach_4944; ({ const Value t78310 = ({ const Value t78309 = ({ Value t78306; t78306 = ({ const Value t78308 = ({ Value t78307 = G.EXTRA_196; element(t78307, (num(get(get(G.S36_4958, NM(1012), SITE(50171)), NM(1921), SITE(50172))) - 1.0)); }); if (t78308.none()) goto L78305; get(t78308, NM(1), SITE(50173)); }); L78305: t78306; }); truthy(t78309) ? t78309 : null; }); set(t78311, NM(668), t78310, SITE(50174)); t78310; }); });
(void)({ const Value t78312 = get(G.body2_4932, NM(43), SITE(50175)); ({ const Value t78313[] = {TX(4436), Value(!!truthy(get(get(G.S36_4958, NM(2222), SITE(50176)), NM(37), SITE(50177))))}; invoke(t78312, NM(44), SITE(50178), t78313, uint32_t(2)); }); });
(void)({ const Value t78314 = get(G.body2_4932, NM(43), SITE(50179)); ({ const Value t78315[] = {TX(205), Value(!!truthy(get(get(G.S36_4958, NM(2222), SITE(50180)), NM(346), SITE(50181))))}; invoke(t78314, NM(44), SITE(50182), t78315, uint32_t(2)); }); });
(void)({ Value t78317 = get(G.body2_4932, NM(2224), SITE(50185)); ({ const Value t78316 = get(get(G.S36_4958, NM(2222), SITE(50183)), NM(543), SITE(50184)); set(t78317, NM(543), t78316, SITE(50186)); t78316; }); });
(void)({ const Value t78318 = get(G.body2_4932, NM(43), SITE(50187)); ({ const Value t78319[] = {TX(4437), Value(!truthy(get(G.S36_4958, NM(2213), SITE(50188))))}; invoke(t78318, NM(44), SITE(50189), t78319, uint32_t(2)); }); });
(void)({ Value t78321 = G.mini_4946; ({ const Value t78320 = call(G.sideWant_5074, undefined, nullptr, uint32_t(0)); set(t78321, NM(2169), t78320, SITE(50190)); t78320; }); });
(void)({ const Value t78322 = get(G.body2_4932, NM(46), SITE(50191)); ({ const Value t78323[] = {TX(4438), ({ Value t78324 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t78324, get(get(G.S36_4958, NM(2222), SITE(50192)), NM(326), SITE(50193))); })}; invoke(t78322, NM(47), SITE(50194), t78323, uint32_t(2)); }); });
(void)({ const Value t78325 = get(G.body2_4932, NM(46), SITE(50195)); ({ const Value t78326[] = {TX(4439), ({ Value t78327 = listed({Value(0.8), Value(1.0), Value(1.25)}); element(t78327, get(get(G.S36_4958, NM(2222), SITE(50196)), NM(64), SITE(50197))); })}; invoke(t78325, NM(47), SITE(50198), t78326, uint32_t(2)); }); });
(void)({ Value t78329 = get(G.body2_4932, NM(2224), SITE(50201)); ({ const Value t78328 = get(get(G.S36_4958, NM(2222), SITE(50199)), NM(64), SITE(50200)); set(t78329, NM(64), t78328, SITE(50202)); t78328; }); });
(void)({ Value t78331 = get(G.body2_4932, NM(2224), SITE(50205)); ({ const Value t78330 = get(get(G.S36_4958, NM(2222), SITE(50203)), NM(326), SITE(50204)); set(t78331, NM(326), t78330, SITE(50206)); t78330; }); });
if (truthy(get(G.S36_4958, NM(907), SITE(50207)))) {
{
for (Walk t78332(listed({G.tach_4944, G.mini_4946, G.chan_4945, G.traces_4947})); t78332.next();) { Value g_37906 = t78332.now();
(void)({ const Value t78333 = g_37906; ({ const Value t78334[] = {get(G.S36_4958, NM(907), SITE(50208)), get(get(get(G.S36_4958, NM(907), SITE(50209)), NM(1983), SITE(50210)), NM(2160), SITE(50211))}; invoke(t78333, NM(2170), SITE(50212), t78334, uint32_t(2)); }); });
}
(void)({ Value t78336 = G.chan_4945; ({ const Value t78335 = (truthy(get(get(G.mini_4946, NM(283), SITE(50214)), NM(32), SITE(50215))) ? get(G.mini_4946, NM(557), SITE(50213)) : null); set(t78336, NM(2171), t78335, SITE(50216)); t78335; }); });
}
}
(void)({ const bool t78338 = true; set(({ const Value t78337[] = {TX(4354)}; call(G.__4931, undefined, t78337, uint32_t(1)); }), NM(928), Value(t78338), SITE(50217)); t78338; });
return undefined;
}
Value w5405(const Call& c) { (void)c;  return Value(f5405()); }
// function 361
Value w5500(const Call& c) { (void)c;   const Value v_38147 = c.fn->held_()[0];  const Value t79738 = listOf(c[0]); Value w_38148 = element(t79738, 0.0); Value g_38149 = element(t79738, 1.0); Value i_38150 = c[1]; 
return listed({(equal(i_38150, Value(1.0)) ? TX(4636) : (equal(i_38150, Value(2.0)) ? TX(4637) : w_38148)), element(v_38147, i_38150), g_38149});
}
// known 498
Value w5525(const Call& c) { Globals& G = *now_; (void)c;     Value land_38213 = c[0]; 
if (truthy(get(land_38213, NM(2355), SITE(51786)))) {
return undefined;
}
(void)({ const bool t79853 = true; set(land_38213, NM(2355), Value(t79853), SITE(51787)); t79853; });
for (Walk t79854(({ const Value t79856 = global(NM(2), SITE(51788)); ({ const Value t79857[] = {({ const Value t79859 = ({ Value t79858 = G.TOWNS_50; element(t79858, get(land_38213, NM(1), SITE(51789))); }); truthy(t79859) ? t79859 : Value(object()); })}; invoke(t79856, NM(3), SITE(51790), t79857, uint32_t(1)); }); })); t79854.next();) { const Value t79855 = listOf(t79854.now()); Value id_38214 = element(t79855, 0.0); Value q2_38215 = element(t79855, 1.0);
{
Value R3_38216 = ({ Value t79861; t79861 = ({ const Value t79862 = get(land_38213, NM(507), SITE(51791)); if (t79862.none()) goto L79860; element(t79862, id_38214); }); L79860: t79861; });
if (!truthy(R3_38216)) {
continue;
}
(void)({ const Value t79864 = R3_38216; Value t79863 = get(t79864, NM(26), SITE(51792)); if (t79863.none()) { t79863 = get(q2_38215, NM(26), SITE(51794)); set(t79864, NM(26), t79863, SITE(51793)); } t79863; });
if (truthy(({ const Value t79865 = get(q2_38215, NM(2356), SITE(51795)); !truthy(t79865) ? t79865 : Value(!truthy(get(R3_38216, NM(522), SITE(51796)))); }))) {
(void)({ const Value t79867 = R3_38216; Value t79866 = get(t79867, NM(2356), SITE(51797)); if (t79866.none()) { t79866 = get(q2_38215, NM(2356), SITE(51799)); set(t79867, NM(2356), t79866, SITE(51798)); } t79866; });
}
}
}
return undefined;
}
// place 629
Value w5537(const Call& c) { (void)c;     Value g_38251 = c[0]; 
double a2_38252 = (num(g_38251) * num(g_38251));
return Value((((0.21 * Jsign(num(g_38251))) * a2_38252) / (a2_38252 + 1.35)));
}
// setCar 1569
Value w5613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38759 = c[0]; 
(void)({ const Value t81106 = ({ const Value t81105[] = {car3_38759}; call(G.channels_132, undefined, t81105, uint32_t(1)); }); set(self, NM(362), t81106, SITE(52902)); t81106; });
(void)({ const Value t81107 = Value(object()); set(self, NM(2406), t81107, SITE(52903)); t81107; });
(void)({ const Value t81108 = get(self, NM(736), SITE(52904)); invoke(t81108, NM(327), SITE(52905), nullptr, uint32_t(0)); });
(void)({ const bool t81109 = true; set(get(self, NM(283), SITE(52906)), NM(2228), Value(t81109), SITE(52907)); t81109; });
return undefined;
}
// function 1576
Value w5616(const Call& c) { (void)c;     Value c2_38769 = c[0]; 
return made(SHAPE(787), {c2_38769});
}
// draw 1608
Value w5622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38787 = c[0]; Value dt_38788 = c[1]; 
Value x_38789 = ({ const Value t81151 = get(self, NM(283), SITE(52937)); invoke(t81151, NM(1201), SITE(52938), nullptr, uint32_t(0)); });
if ((!truthy(x_38789) || !truthy(get(self, NM(362), SITE(52939))))) {
return undefined;
}
if (truthy(({ const Value t81152 = get(get(self, NM(283), SITE(52940)), NM(2228), SITE(52941)); truthy(t81152) ? t81152 : Value(!truthy(get(self, NM(702), SITE(52942)))); }))) {
(void)({ const Value t81154 = ({ const Value t81153 = self; invoke(t81153, NM(560), SITE(52943), nullptr, uint32_t(0)); }); set(self, NM(702), t81154, SITE(52944)); t81154; });
}
const Value t81155 = get(self, NM(702), SITE(52945)); needObject(t81155); Value cw_38790 = get(t81155, NM(712), SITE(52946)); Value row7_38791 = get(t81155, NM(1353), SITE(52947)); Value out7_38792 = get(t81155, NM(901), SITE(52948)); double pad2_38793 = 8.0; bool tight2_38794 = less(row7_38791, Value(27.0), 0); Value big3_38795 = (tight2_38794 ? ({ const Value t81156[] = {Value((num(row7_38791) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_116, undefined, t81156, uint32_t(3)); }) : Value(17.0)); Value small9_38796 = (tight2_38794 ? ({ const Value t81157[] = {Value((num(row7_38791) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_116, undefined, t81157, uint32_t(3)); }) : Value(12.5)); double foot7_38797 = (tight2_38794 ? 4.0 : 6.0); double base9_38798 = (foot7_38797 + (tight2_38794 ? 3.5 : 5.0));
(void)({ const Value t81158 = get(self, NM(283), SITE(52949)); ({ const Value t81159[] = {Value(function(w5623, "", 1, {out7_38792, cw_38790, Value(pad2_38793), row7_38791, Value(base9_38798), small9_38796, Value(foot7_38797)}, 2))}; invoke(t81158, NM(2407), SITE(52950), t81159, uint32_t(1)); }); });
for (Walk t81160(out7_38792); t81160.next();) { Value i_38805 = t81160.now();
if (truthy(get(i_38805, NM(127), SITE(52951)))) {
{
const Value t81161 = listOf(get(i_38805, NM(127), SITE(52952))); Value k_38806 = element(t81161, 0.0); Value unit2_38807 = element(t81161, 2.0); Value dec_38808 = element(t81161, 3.0); Value top2_38809 = element(t81161, 4.0); Value warn_38810 = element(t81161, 5.0); Value alarm_38811 = element(t81161, 6.0); Value t81162 = element(t81161, 7.0); if (t81162.undef()) t81162 = Value(0.0); Value low9_38812 = t81162; Value t81163 = element(t81161, 8.0); if (t81163.undef()) t81163 = Value(1.0); Value mul_38813 = t81163; Value t81164 = element(t81161, 9.0); if (t81164.undef()) t81164 = Value(0.0); Value plus2_38814 = t81164; Value v_38815 = add(Value((num(({ const Value t81165 = element(t_38787, k_38806); !t81165.none() ? t81165 : Value(0.0); })) * num(mul_38813))), plus2_38814); double px3_38816 = ((num(get(i_38805, NM(368), SITE(52953))) * num(cw_38790)) + pad2_38793); double W6_38817 = (num(cw_38790) - (pad2_38793 * 2.0)); double y_38818 = (num(add(get(i_38805, NM(33), SITE(52954)), row7_38791)) - foot7_38797); double p_38820 = f5624(v_38815, low9_38812, top2_38809, W6_38817); double z_38821 = f5624((less(Value(0.0), low9_38812, 1) ? Value(0.0) : low9_38812), low9_38812, top2_38809, W6_38817);
Value c2_38822 = ({ const Value t81166[] = {k_38806, v_38815, warn_38810, alarm_38811}; call(G.worry_147, undefined, t81166, uint32_t(4)); });
Value pk_38823 = ({ const Value t81167 = element(get(self, NM(2406), SITE(52955)), k_38806); !t81167.none() ? t81167 : Value(p_38820); });
(void)(pk_38823 = (less(Value(p_38820), pk_38823, 1) ? Value(p_38820) : ({ Value t81169 = pk_38823; add(t81169, Value(({ double t81168 = (p_38820 - num(pk_38823)); (t81168 * Jmin(1.0, (num(dt_38788) * 0.7))); }))); })));
(void)({ Value t81171 = get(self, NM(2406), SITE(52956)); ({ const Value t81170 = pk_38823; put(t81171, k_38806, t81170); t81170; }); });
(void)({ const Value t81172 = c2_38822; set(x_38789, NM(49), t81172, SITE(52957)); t81172; });
(void)({ const Value t81173 = x_38789; ({ const Value t81174[] = {Value((px3_38816 + Jmin(p_38820, z_38821))), Value(y_38818), Value(std::fabs((p_38820 - z_38821))), Value(2.0)}; invoke(t81173, NM(73), SITE(52958), t81174, uint32_t(4)); }); });
(void)({ const Value t81175 = get(G.C_112, NM(376), SITE(52959)); set(x_38789, NM(49), t81175, SITE(52960)); t81175; });
(void)({ const Value t81176 = x_38789; ({ const Value t81177[] = {Value((num(add(Value(px3_38816), pk_38823)) - 0.5)), Value((y_38818 - (tight2_38794 ? 1.0 : 2.0))), Value(1.0), Value((tight2_38794 ? 4.0 : 5.0))}; invoke(t81176, NM(73), SITE(52961), t81177, uint32_t(4)); }); });
(void)({ const Value t81178 = get(G.C_112, NM(60), SITE(52962)); set(x_38789, NM(49), t81178, SITE(52963)); t81178; });
(void)({ const Value t81179 = x_38789; ({ const Value t81180[] = {Value(((px3_38816 + p_38820) - 1.0)), Value((y_38818 - (tight2_38794 ? 2.0 : 3.0))), Value(2.0), Value((tight2_38794 ? 5.0 : 7.0))}; invoke(t81179, NM(73), SITE(52964), t81180, uint32_t(4)); }); });
(void)({ const Value t81182 = ({ const Value t81181[] = {Value(Jmin(11.0, num(small9_38796)))}; call(G.F_113, undefined, t81181, uint32_t(1)); }); set(x_38789, NM(48), t81182, SITE(52965)); t81182; });
Value uw_38824 = get(({ const Value t81183 = x_38789; ({ const Value t81184[] = {unit2_38807}; invoke(t81183, NM(50), SITE(52966), t81184, uint32_t(1)); }); }), NM(51), SITE(52967));
(void)({ Value t81189 = ({ const Value t81185[] = {({ const Value t81186 = get(self, NM(736), SITE(52968)); ({ const Value t81187[] = {k_38806, v_38815, Value((num(top2_38809) - num(low9_38812))), dec_38808}; invoke(t81186, NM(6), SITE(52969), t81187, uint32_t(4)); }); }), dec_38808}; call(G.fix_114, undefined, t81185, uint32_t(2)); }); double t81190 = (((px3_38816 + W6_38817) - num(uw_38824)) - 4.0); Value t81191 = ({ const Value t81188[] = {big3_38795, Value(600.0)}; call(G.F_113, undefined, t81188, uint32_t(2)); }); f19(x_38789, t81189, Value(t81190), Value((y_38818 - (tight2_38794 ? 3.5 : 5.0))), t81191, (equal(c2_38822, get(G.C_112, NM(59), SITE(52971))) ? get(G.C_112, NM(60), SITE(52970)) : c2_38822), undefined); });
}
}
}
return undefined;
}
// live 2108
Value w5701(const Call& c) { (void)c;   const Value fuel2_39107 = c.fn->held_()[0]; const Value oilP2_39104 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value num22_39110 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value clamp50_39103 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_39195 = c[0]; Value S37_39196 = c[1]; Value D9_39197 = c[2]; Value v_39198 = c[3]; 
Value t_39199 = get(v_39198, NM(89), SITE(53540));
(void)({ const Value t81872 = listed({({ const Value t81869[] = {t_39199, D9_39197}; call(fuel2_39107, undefined, t81869, uint32_t(2)); }), ({ const Value t81870[] = {t_39199}; call(oilP2_39104, undefined, t81870, uint32_t(1)); }), ({ const Value t81871[] = {t_39199}; call(water5_39106, undefined, t81871, uint32_t(1)); })}); ({ const Value t81873[] = {Value(function(w5702, "", 2, {p_39195}, 2))}; invoke(t81872, NM(12), SITE(53541), t81873, uint32_t(1)); }); });
(void)({ const Value t81874[] = {p_39195, get(v_39198, NM(876), SITE(53542)), Value(69.0), Value(63.0), Value(18.0), TX(4788), Value(40.0)}; call(num22_39110, undefined, t81874, uint32_t(7)); });
(void)({ Value t81877 = get(v_39198, NM(57), SITE(53543)); f5691(p_39195, t81877, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t81875 = v_39198; ({ const Value t81876[] = {TX(4788), TX(4796)}; invoke(t81875, NM(365), SITE(53544), t81876, uint32_t(2)); }); }), undefined, SOFT7_39118); });
(void)({ const Value t81878 = p_39195; ({ const Value t81879[] = {Value(69.0), Value(27.0), ({ const Value t81880[] = {Value(((-130.0) + (260.0 * num(f5696(v_39198, f5692(D9_39197), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t81880, uint32_t(1)); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81878, NM(657), SITE(53545), t81879, uint32_t(8)); }); });
(void)({ const Value t81881 = p_39195; ({ const Value t81882[] = {Value(69.0), Value(27.0), Value(9.0), TX(4799)}; invoke(t81881, NM(130), SITE(53546), t81882, uint32_t(4)); }); });
(void)({ const Value t81883 = p_39195; ({ const Value t81884[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81883, NM(450), SITE(53547), t81884, uint32_t(5)); }); });
(void)({ const Value t81885 = p_39195; ({ const Value t81886[] = {Value((-69.0)), Value(27.0), ({ const Value t81887 = p_39195; ({ const Value t81888[] = {S37_39196, get(v_39198, NM(28), SITE(53548))}; invoke(t81887, NM(1361), SITE(53549), t81888, uint32_t(2)); }); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81885, NM(657), SITE(53550), t81886, uint32_t(8)); }); });
(void)({ const Value t81889 = p_39195; ({ const Value t81890[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4799)}; invoke(t81889, NM(130), SITE(53551), t81890, uint32_t(4)); }); });
(void)({ const Value t81891 = p_39195; ({ const Value t81892[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81891, NM(450), SITE(53552), t81892, uint32_t(5)); }); });
return undefined;
}
// back 2671
Value w5741(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_39115 = c.fn->held_()[0]; const Value TAU83_39111 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39442 = c[0]; Value S37_39443 = c[1]; Value D9_39444 = c[2]; 
Value x_39445 = get(p_39442, NM(0), SITE(54016)); Value W6_39446 = TX(5032);
(void)({ const Value t82708 = p_39442; ({ const Value t82709[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5033), TX(357), Value(1.4)}; invoke(t82708, NM(259), SITE(54017), t82709, uint32_t(8)); }); });
(void)({ const Value t82710 = p_39442; ({ const Value t82711[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t82712 = p_39442; ({ const Value t82713[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5034), TX(5035), TX(5036)}; invoke(t82712, NM(1040), SITE(54018), t82713, uint32_t(7)); }); }), TX(5037), Value(1.6)}; invoke(t82710, NM(259), SITE(54019), t82711, uint32_t(8)); }); });
(void)({ const Value t82714 = x_39445; invoke(t82714, NM(54), SITE(54020), nullptr, uint32_t(0)); });
(void)({ const Value t82715 = x_39445; invoke(t82715, NM(414), SITE(54021), nullptr, uint32_t(0)); });
{ double i_39447 = 0.0;
for (; (i_39447 < 88.0); (i_39447 = (i_39447 + 1.0))) {
{
double y_39448 = ((-86.0) + (i_39447 * 2.0));
(void)({ const Value t82717 = x_39445; invoke(t82717, NM(148), SITE(54022), nullptr, uint32_t(0)); });
(void)({ const Value t82718 = x_39445; ({ const Value t82719[] = {Value((-180.0)), Value(y_39448)}; invoke(t82718, NM(149), SITE(54023), t82719, uint32_t(2)); }); });
(void)({ const Value t82720 = x_39445; ({ const Value t82721[] = {Value((-70.0)), Value((y_39448 + (std::sin((i_39447 * 1.7)) * 3.0))), Value(50.0), Value((y_39448 - (std::cos((i_39447 * 2.3)) * 3.0))), Value(180.0), Value((y_39448 + (std::sin(i_39447) * 1.5)))}; invoke(t82720, NM(477), SITE(54024), t82721, uint32_t(6)); }); });
(void)({ const double t82722 = 0.8; set(x_39445, NM(147), Value(t82722), SITE(54025)); t82722; });
(void)({ const Value t82723 = (truthy(Jmod(i_39447, 3.0)) ? TX(5038) : TX(5039)); set(x_39445, NM(146), t82723, SITE(54026)); t82723; });
(void)({ const Value t82724 = x_39445; invoke(t82724, NM(150), SITE(54027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t82725 = x_39445; invoke(t82725, NM(61), SITE(54028), nullptr, uint32_t(0)); });
for (Walk t82726(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t82726.next();) { const Value t82727 = listOf(t82726.now()); Value m3_39449 = element(t82727, 0.0); Value r_39450 = element(t82727, 1.0);
{
double y_39451 = (less(m3_39449, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t82728 = p_39442; ({ const Value t82729[] = {m3_39449, Value(y_39451), r_39450, TX(4787)}; invoke(t82728, NM(130), SITE(54029), t82729, uint32_t(4)); }); });
(void)({ const Value t82730 = p_39442; ({ const Value t82731[] = {m3_39449, Value(y_39451), Value((num(r_39450) - 1.4)), Value(2.6), ({ const Value t82732 = p_39442; ({ const Value t82733[] = {m3_39449, Value(y_39451), r_39450}; invoke(t82732, NM(1025), SITE(54030), t82733, uint32_t(3)); }); })}; invoke(t82730, NM(450), SITE(54031), t82731, uint32_t(5)); }); });
(void)({ const Value t82734 = p_39442; ({ const Value t82735[] = {m3_39449, Value(y_39451), Value((num(r_39450) - 4.0)), TX(5040), TX(4787)}; invoke(t82734, NM(196), SITE(54032), t82735, uint32_t(5)); }); });
}
}
(void)({ const Value t82736 = p_39442; ({ const Value t82737[] = {S37_39443, Value(64.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W6_39446, W6_39446, TX(4789)}), TX(4790)})}; invoke(t82736, NM(2430), SITE(54033), t82737, uint32_t(3)); }); });
(void)({ const Value t82738 = p_39442; ({ const Value t82739[] = {S37_39443, get(S37_39443, NM(278), SITE(54034)), get(S37_39443, NM(412), SITE(54035)), Value(64.6), Value(2.4), TX(4790)}; invoke(t82738, NM(878), SITE(54036), t82739, uint32_t(6)); }); });
(void)({ const Value t82740 = p_39442; ({ const Value t82741[] = {S37_39443, Value(46.6), Value(10.6), W6_39446, made(SHAPE(1021), {TALL9_39115, TX(4791)})}; invoke(t82740, NM(2431), SITE(54037), t82741, uint32_t(5)); }); });
(void)({ const Value t82742 = p_39442; ({ const Value t82743[] = {add(TX(5041), get(S37_39443, NM(2432), SITE(54038))), Value((-110.0)), Value(57.0), Value(7.0), TX(4793), made(SHAPE(1024), {Value(52.0)})}; invoke(t82742, NM(696), SITE(54039), t82743, uint32_t(6)); }); });
(void)({ const Value t82744 = p_39442; ({ const Value t82745[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5033)}; invoke(t82744, NM(130), SITE(54040), t82745, uint32_t(4)); }); });
(void)({ const Value t82746 = p_39442; ({ const Value t82747[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W6_39446}; invoke(t82746, NM(450), SITE(54041), t82747, uint32_t(5)); }); });
{ double i_39452 = 0.0;
for (; (i_39452 < 60.0); (i_39452 = (i_39452 + 1.0))) {
{
double a2_39453 = ((i_39452 * num(TAU83_39111)) / 60.0); double c2_39454 = std::cos(a2_39453); double s2_39455 = std::sin(a2_39453); bool h4_39456 = (Jmod(i_39452, 5.0) == 0.0);
(void)({ const Value t82749 = p_39442; ({ const Value t82750[] = {W6_39446, Value((h4_39456 ? 1.6 : 0.8)), Value(((-110.0) + (c2_39454 * 32.0))), Value((2.0 + (s2_39455 * 32.0))), Value(((-110.0) + (c2_39454 * (h4_39456 ? 26.5 : 29.0)))), Value((2.0 + (s2_39455 * (h4_39456 ? 26.5 : 29.0))))}; invoke(t82749, NM(92), SITE(54042), t82750, uint32_t(6)); }); });
}
} }
(void)f5698(p_39442, 26.0, 2.0, 60.0, f5692(D9_39444), undefined, figured_39129, LEAN0_39120, U2_39112);
(void)({ const Value t82751 = p_39442; ({ const Value t82752[] = {get(U2_39112, NM(304), SITE(54043)), Value(26.0), Value((-16.0)), Value(7.4), TX(4793)}; invoke(t82751, NM(696), SITE(54044), t82752, uint32_t(5)); }); });
for (Walk t82753(get(self, NM(1129), SITE(54045))); t82753.next();) { const Value t82754 = listOf(t82753.now()); Value X_39457 = element(t82754, 0.0); Value y_39458 = element(t82754, 1.0); Value n3_39459 = element(t82754, 2.0);
{
(void)({ const Value t82755 = p_39442; ({ const Value t82756[] = {X_39457, y_39458, Value(21.5), TX(4787)}; invoke(t82755, NM(130), SITE(54046), t82756, uint32_t(4)); }); });
(void)({ const Value t82757 = p_39442; ({ const Value t82758[] = {X_39457, y_39458, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39459, TX(5042), Value(1.6), W6_39446, Value(7.2), Value(0.5), (equal(n3_39459, TX(4752)) ? TX(4790) : null)})}; invoke(t82757, NM(1148), SITE(54047), t82758, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 6516
Value w6040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41334 = c[0]; Value r_41335 = c[1]; 
Value f3_41336 = ({ const Value t87600[] = {Value((num(r_41335) / num(get(S37_41334, NM(412), SITE(57001)))))}; call(G.clamp3_164, undefined, t87600, uint32_t(1)); });
return listed({({ const Value t87601 = self; ({ const Value t87602[] = {f3_41336}; invoke(t87601, NM(300), SITE(57002), t87602, uint32_t(1)); }); }), Value((num(({ const Value t87603 = self; ({ const Value t87604[] = {f3_41336}; invoke(t87603, NM(807), SITE(57003), t87604, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// Y 6754
Value w6074(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41456 = c[0]; Value r_41457 = c[1]; Value now3_41458 = c[2]; 
double a2_41459 = (({ double t87946 = (num(r_41457) - num(now3_41458)); (t87946 / num(get(S37_41456, NM(2451), SITE(57239)))); }) * 0.56);
return listed({Value(a2_41459), Value(((-78.0) * std::sin(num(({ const Value t87947[] = {Value(a2_41459), Value((-1.5)), Value(1.5)}; call(G.clamp3_164, undefined, t87947, uint32_t(3)); })))))});
}
// function 6972
Value w6095(const Call& c) { (void)c;   const Value S37_41555 = c.fn->held_()[0];  Value f3_41556 = c[0]; 
return (less(f3_41556, get(S37_41555, NM(278), SITE(57457)), 3) ? TX(5923) : TX(5924));
}
// wait 7689
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value t_41827 = c[0]; 
return made(SHAPE(1101), {Value((0.03 * num(({ const Value t88824[] = {Value((num(t_41827) * 0.5))}; call(G.sin_238, undefined, t88824, uint32_t(1)); })))), Value((0.03 * num(({ const Value t88825[] = {Value((num(t_41827) * 0.35))}; call(G.sin_238, undefined, t88825, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_252, Value((0.12 * num(({ const Value t88826[] = {Value((num(t_41827) * 0.4))}; call(G.sin_238, undefined, t88826, uint32_t(1)); }))))});
}
// sitdrink 7747
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value t_41866 = c[0]; 
Value u_41867 = ({ const Value t88892[] = {t_41866, Value(6.0), Value(1.4)}; call(G.tog_249, undefined, t88892, uint32_t(3)); });
return made(SHAPE(1111), {Value(0.47), Value(0.0), ({ const Value t88893[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_41867}; call(G.mid2_250, undefined, t88893, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_41867)))});
}
// knees 7864
Value w6254(const Call& c) { Globals& G = *now_; (void)c;     Value t_41945 = c[0]; 
return made(SHAPE(1135), {Value((0.74 + (0.1 * num(({ const Value t89028[] = {Value((num(t_41945) * 2.4))}; call(G.sin_238, undefined, t89028, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// torque 7902
Value w6279(const Call& c) { Globals& G = *now_; (void)c;     Value t_41974 = c[0]; 
double u_41975 = (0.5 - (0.5 * num(({ const Value t89073[] = {Value((num(t_41974) * 3.0))}; call(G.cos_239, undefined, t89073, uint32_t(1)); }))));
return made(SHAPE(1111), {Value(0.5), Value((0.2 + (0.1 * u_41975))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_41975)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// sightOf 9332
Value w6321(const Call& c) { Globals& G = *now_; (void)c;     Value land_42072 = c[0]; Value what_42073 = c[1]; 
return ({ const Value t89246 = ({ Value t89244; t89244 = ({ const Value t89245 = element(G.OWN2_309, land_42072); if (t89245.none()) goto L89243; element(t89245, what_42073); }); L89243: t89244; }); truthy(t89246) ? t89246 : element(G.SIGHTS_311, what_42073); });
}
// level 10293
Value w6356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42238 = c[0]; Value low9_42239 = c[1]; 
double lo_42240 = 1000000000.0; double hi_42241 = (-1000000000.0);
{ double q2_42246 = (-6.0);
for (; (q2_42246 <= 6.0); (q2_42246 = (q2_42246 + 1.0))) {
{
Value h4_42247 = ({ const Value t89440 = get(self, NM(32), SITE(58206)); ({ const Value t89441[] = {({ Value t89443 = get(b_42238, NM(283), SITE(58207)); add(t89443, Value(({ double t89442 = (q2_42246 / 6.0); (t89442 * num(get(b_42238, NM(458), SITE(58208)))); }))); })}; invoke(t89440, NM(481), SITE(58209), t89441, uint32_t(1)); }); });
(void)(lo_42240 = Jmin(lo_42240, num(h4_42247)));
(void)(hi_42241 = Jmax(hi_42241, num(h4_42247)));
}
} }
Value X3_42242 = ({ const Value t89444 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t89445[] = {Value(function(w6357, "", 1, {b_42238}, 2))}; invoke(t89444, NM(41), SITE(58210), t89445, uint32_t(1)); }); }); double edge5_42243 = num(({ const Value t89446 = global(NM(39), SITE(58211)); ({ Arr* t89447 = array(1); spread(t89447, ({ const Value t89448 = X3_42242; ({ const Value t89449[] = {Value(function(w6358, "", 1, {self}, 2))}; invoke(t89448, NM(41), SITE(58212), t89449, uint32_t(1)); }); })); const Value t89447r = invoke(t89446, NM(412), SITE(58213), t89447->a, uint32_t(t89447->n)); keep(t89447); t89447r; }); })); Value most_42244 = ({ const Value t89450[] = {get(b_42238, NM(346), SITE(58214)), Value(edge5_42243)}; call(G.sill_356, undefined, t89450, uint32_t(2)); }); Value here3_42245 = ({ const Value t89451 = get(self, NM(32), SITE(58215)); ({ const Value t89452[] = {get(b_42238, NM(283), SITE(58216))}; invoke(t89451, NM(481), SITE(58217), t89452, uint32_t(1)); }); });
if (equal(get(b_42238, NM(9), SITE(58218)), TX(2171))) {
{
if (((lo_42240 < 24.0) || (hi_42241 > 420.0))) {
return null;
}
(void)({ const double t89453 = 0.0; set(b_42238, NM(97), Value(t89453), SITE(58219)); t89453; });
}
} else {
{
(void)({ const double t89455 = ({ double t89454 = (num(here3_42245) - (num(low9_42239) * num(most_42244))); Jmin(t89454, (lo_42240 - 1.6)); }); set(b_42238, NM(97), Value(t89455), SITE(58220)); t89455; });
if (((({ double t89456 = (num(here3_42245) - num(get(b_42238, NM(97), SITE(58221)))); (t89456 > (num(most_42244) * 1.05)); }) || ({ double t89458 = ({ double t89457 = hi_42241; (t89457 - num(get(b_42238, NM(97), SITE(58222)))); }); (t89458 > (num(most_42244) * 1.5)); })) || less(get(b_42238, NM(97), SITE(58223)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t89460 = std::sqrt(({ Value t89459 = get(b_42238, NM(346), SITE(58224)); (num(t89459) * num(get(b_42238, NM(449), SITE(58225)))); })); set(b_42238, NM(658), Value(t89460), SITE(58226)); t89460; });
(void)({ const double t89462 = (std::log(({ Value t89461 = get(b_42238, NM(449), SITE(58227)); (num(t89461) / num(get(b_42238, NM(346), SITE(58228)))); })) / 2.0); set(b_42238, NM(96), Value(t89462), SITE(58229)); t89462; });
return b_42238;
}
// function 10668
Value w6383(const Call& c) { (void)c;   const Value c2_42332 = c.fn->held_()[0]; const Value X_42333 = c.fn->held_()[1]; const Value Y_42334 = c.fn->held_()[2]; const Value x_42327 = c.fn->held_()[3]; const Value m3_42329 = c.fn->held_()[4]; const Value dir_42331 = c.fn->held_()[5]; const Value y_42328 = c.fn->held_()[6];  const Value t89663 = listOf(c[0]); Value a2_42348 = element(t89663, 0.0); Value b_42349 = element(t89663, 1.0); Value i_42350 = c[1]; 
return ({ const Value t89664 = c2_42332; const Value t89665 = element(t89664, (truthy(i_42350) ? TX(56) : TX(57))); ({ const Value t89666[] = {f6378(a2_42348, x_42327, m3_42329, dir_42331), Value(f6379(b_42349, y_42328, m3_42329))}; call(t89665, t89664, t89666, uint32_t(2)); }); });
}
// winevillage 10734
Value w6387(const Call& c) { Globals& G = *now_; (void)c;     Value K_42371 = c[0]; Value i_42372 = c[1]; Value T4_42373 = c[2]; 
const Value t89694 = T4_42373; needObject(t89694); Value r_42374 = get(t89694, NM(313), SITE(58425)); Value R3_42375 = ({ const Value t89695[] = {K_42371}; call(G.river_380, undefined, t89695, uint32_t(1)); }); double g_42376 = ({ double t89696 = Jmax(num(get(T4_42373, NM(361), SITE(58426))), 1.05); (t89696 / num(get(T4_42373, NM(361), SITE(58427)))); }); double m3_42377 = (num(get(T4_42373, NM(361), SITE(58428))) * g_42376); Value X02_42378 = get(T4_42373, NM(300), SITE(58429)); double y02_42379 = ({ Value t89699 = get(T4_42373, NM(33), SITE(58430)); Jmin(num(t89699), num(({ const Value t89697 = K_42371; ({ const Value t89698[] = {(truthy(R3_42375) ? add(get(R3_42375, NM(537), SITE(58431)), Value(2.0)) : Value((-9.0))), get(i_42372, NM(298), SITE(58432))}; invoke(t89697, NM(420), SITE(58433), t89698, uint32_t(2)); }); }))); }); double n3_42380 = (9.0 + double(i32((num(({ const Value t89700[] = {Value(1.0)}; call(r_42374, undefined, t89700, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_42381 = Value(array());
{ double j_42385 = 0.0;
for (; (j_42385 < n3_42380); (j_42385 = (j_42385 + 1.0))) {
{
double a2_42386 = ({ double t89703 = ((j_42385 - (n3_42380 / 2.0)) * 10.4); (t89703 + (num(({ const Value t89702[] = {Value(2.0), Value(j_42385)}; call(r_42374, undefined, t89702, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_42386 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t89704 = l_42381; ({ const Value t89705[] = {listed({Value(a2_42386), Value((truthy(Jmod(j_42385, 2.0)) ? (5.0 + (3.0 * num(({ const Value t89706[] = {Value(3.0), Value(j_42385)}; call(r_42374, undefined, t89706, uint32_t(2)); })))) : 0.0)), Value(j_42385)})}; invoke(t89704, NM(5), SITE(58434), t89705, uint32_t(1)); }); });
}
} }
(void)({ const Value t89707 = l_42381; ({ const Value t89708[] = {Value(function(w6388, "", 2, {}, 2))}; invoke(t89707, NM(21), SITE(58435), t89708, uint32_t(1)); }); });
Value P14_42382 = ({ const Value t89709[] = {K_42371, X02_42378, Value(y02_42379), Value(m3_42377), get(T4_42373, NM(92), SITE(58436))}; call(G.pen_376, undefined, t89709, uint32_t(5)); }); Value wall4_42383 = listed({({ const Value t89710 = T4_42373; ({ const Value t89711[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t89710, NM(366), SITE(58437), t89711, uint32_t(1)); }); }), ({ const Value t89712 = K_42371; ({ const Value t89713[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t89714 = get(K_42371, NM(97), SITE(58438)); ({ const Value t89715[] = {({ const Value t89716[] = {Value(8.0)}; call(r_42374, undefined, t89716, uint32_t(1)); })}; invoke(t89714, NM(390), SITE(58439), t89715, uint32_t(1)); }); }))))}; invoke(t89712, NM(359), SITE(58440), t89713, uint32_t(2)); }); })}); Value slate_42384 = (less(get(K_42371, NM(445), SITE(58443)), Value(0.4), 1) ? ({ const Value t89717 = T4_42373; ({ const Value t89718[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89717, NM(366), SITE(58441), t89718, uint32_t(1)); }); }) : ({ const Value t89719 = T4_42373; ({ const Value t89720[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t89719, NM(366), SITE(58442), t89720, uint32_t(1)); }); }));
(void)({ const double t89721 = 0.8; set(get(K_42371, NM(127), SITE(58444)), NM(147), Value(t89721), SITE(58445)); t89721; });
for (Walk t89722(l_42381); t89722.next();) { const Value t89723 = listOf(t89722.now()); Value a2_42389 = element(t89723, 0.0); Value up6_42390 = element(t89723, 1.0); Value j_42391 = element(t89723, 2.0);
if (truthy(up6_42390)) {
(void)({ Value t89726 = add(X02_42378, Value((num(a2_42389) * m3_42377))); double t89727 = (y02_42379 - (num(up6_42390) * m3_42377)); f286(K_42371, t89726, Value(t89727), Value((m3_42377 * 0.95)), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t89724[] = {Value(4.0), j_42391}; call(r_42374, undefined, t89724, uint32_t(2)); }))))), Value(2.0), add(get(i_42372, NM(296), SITE(58446)), j_42391), get(T4_42373, NM(366), SITE(58447)), get(T4_42373, NM(92), SITE(58448)), Value(less(({ const Value t89725[] = {Value(6.0), j_42391}; call(r_42374, undefined, t89725, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89728 = P14_42382; ({ const Value t89729[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_42383}; invoke(t89728, NM(259), SITE(58449), t89729, uint32_t(5)); }); });
(void)({ const Value t89730 = P14_42382; ({ const Value t89731[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_42384}; invoke(t89730, NM(129), SITE(58450), t89731, uint32_t(2)); }); });
(void)({ const Value t89732 = P14_42382; ({ const Value t89733[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_42383}; invoke(t89732, NM(259), SITE(58451), t89733, uint32_t(5)); }); });
(void)({ const Value t89734 = P14_42382; ({ const Value t89735[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_42384}; invoke(t89734, NM(129), SITE(58452), t89735, uint32_t(2)); }); });
(void)({ const Value t89736 = P14_42382; ({ const Value t89737[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t89738[] = {K_42371, Value(0.1)}; call(G.pane_377, undefined, t89738, uint32_t(2)); }), Value(false)}; invoke(t89736, NM(259), SITE(58453), t89737, uint32_t(6)); }); });
for (Walk t89739(l_42381); t89739.next();) { const Value t89740 = listOf(t89739.now()); Value a2_42392 = element(t89740, 0.0); Value up6_42393 = element(t89740, 1.0); Value j_42394 = element(t89740, 2.0);
if (!truthy(up6_42393)) {
(void)({ Value t89744 = add(X02_42378, Value((num(a2_42392) * m3_42377))); f286(K_42371, t89744, Value(y02_42379), Value(m3_42377), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t89741[] = {Value(4.0), j_42394}; call(r_42374, undefined, t89741, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t89742[] = {Value(5.0), j_42394}; call(r_42374, undefined, t89742, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_42372, NM(296), SITE(58454)), j_42394), get(T4_42373, NM(366), SITE(58455)), get(T4_42373, NM(92), SITE(58456)), Value(less(({ const Value t89743[] = {Value(6.0), j_42394}; call(r_42374, undefined, t89743, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89745 = P14_42382; ({ const Value t89746[] = {Value((((-(n3_42380 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_42380 * 10.4) + 16.0)), Value(3.1), ({ const Value t89747 = T4_42373; ({ const Value t89748[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t89747, NM(366), SITE(58457), t89748, uint32_t(1)); }); })}; invoke(t89745, NM(259), SITE(58458), t89746, uint32_t(5)); }); });
return undefined;
}
// draw 11338
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42773 = c[0]; Value r_42774 = c[1]; Value s2_42775 = c[2]; 
for (Walk t90718(listed({Value(9.0), Value(37.0)})); t90718.next();) { Value a2_42776 = t90718.now();
{
(void)({ const Value t90719 = P14_42773; ({ const Value t90720[] = {a2_42776, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_391}; invoke(t90719, NM(381), SITE(59100), t90720, uint32_t(5)); }); });
(void)({ const Value t90721[] = {P14_42773, a2_42776, Value(39.0), Value(6.4), Value(9.0), G.LEAD_396}; call(G.tri_401, undefined, t90721, uint32_t(6)); });
(void)({ const Value t90722[] = {P14_42773, add(a2_42776, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_42775, a2_42776), Value(0.2)}; call(G.win_402, undefined, t90722, uint32_t(9)); });
}
}
(void)({ const Value t90723 = P14_42773; ({ const Value t90724[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_391}; invoke(t90723, NM(259), SITE(59101), t90724, uint32_t(5)); }); });
(void)({ const Value t90725 = P14_42773; ({ const Value t90726[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_391}; invoke(t90725, NM(259), SITE(59102), t90726, uint32_t(5)); }); });
(void)({ const Value t90727[] = {P14_42773, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_42775}; call(G.win_402, undefined, t90727, uint32_t(8)); });
(void)({ const Value t90728 = P14_42773; ({ const Value t90729[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t90730 = P14_42773; ({ const Value t90731[] = {G.LEAD_396}; invoke(t90730, NM(375), SITE(59103), t90731, uint32_t(1)); }); })}; invoke(t90728, NM(129), SITE(59104), t90729, uint32_t(2)); }); });
(void)({ const Value t90732[] = {P14_42773, Value(26.0), Value(44.5)}; call(G.cross_403, undefined, t90732, uint32_t(3)); });
(void)({ const Value t90733[] = {P14_42773, Value(0.0), Value(17.0), Value(16.0), G.TUFF_391, G.LEAD_396, add(s2_42775, Value(1.0))}; call(G.apse_405, undefined, t90733, uint32_t(7)); });
(void)({ const Value t90734[] = {P14_42773, Value(35.0), Value(17.0), Value(16.0), G.TUFF_391, G.LEAD_396, add(s2_42775, Value(2.0))}; call(G.apse_405, undefined, t90734, uint32_t(7)); });
(void)({ const Value t90735 = P14_42773; ({ const Value t90736[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_391}; invoke(t90735, NM(381), SITE(59105), t90736, uint32_t(5)); }); });
(void)({ const Value t90737 = P14_42773; ({ const Value t90738[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t90739 = P14_42773; ({ const Value t90740[] = {G.LEAD_396}; invoke(t90739, NM(375), SITE(59106), t90740, uint32_t(1)); }); })}; invoke(t90737, NM(129), SITE(59107), t90738, uint32_t(2)); }); });
(void)({ const Value t90741[] = {P14_42773, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_42775, Value(3.0))}; call(G.win_402, undefined, t90741, uint32_t(8)); });
(void)({ const Value t90742 = P14_42773; ({ const Value t90743[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42773, NM(361), SITE(59108))))))}; invoke(t90742, NM(372), SITE(59109), t90743, uint32_t(3)); }); });
return undefined;
}
// blocks 11800
Value w6476(const Call& c) { Globals& G = *now_; (void)c;     Value K_42937 = c[0]; Value l_42938 = c[1]; Value T4_42939 = c[2]; 
Value p_42940 = element(l_42938, 0.0); Value P14_42941 = f228(K_42937, made(SHAPE(33), {get(p_42940, NM(0), SITE(59355)), get(p_42940, NM(33), SITE(59356)), get(T4_42939, NM(361), SITE(59357)), ({ const Value t91217[] = {K_42937, get(T4_42939, NM(298), SITE(59358))}; call(G.matAt_424, undefined, t91217, uint32_t(2)); }), get(T4_42939, NM(365), SITE(59359)), get(T4_42939, NM(313), SITE(59360))}), undefined); Value k_42942 = ({ const Value t91218 = T4_42939; ({ const Value t91219[] = {Value(4.0)}; invoke(t91218, NM(313), SITE(59361), t91219, uint32_t(1)); }); }); Value church2_42943 = ({ const bool t91221 = !truthy(get(K_42937, NM(1528), SITE(59362))); !t91221 ? Value(t91221) : ({ const Value t91220[] = {K_42937, get(T4_42939, NM(298), SITE(59363)), get(T4_42939, NM(362), SITE(59364)), Value(104.0)}; call(G.kindAt_416, undefined, t91220, uint32_t(4)); }); });
if (truthy(church2_42943)) {
(void)({ const Value t91222[] = {P14_42941, church2_42943, Value(104.0), get(T4_42939, NM(313), SITE(59365)), Value(double(i32(num(get(T4_42939, NM(362), SITE(59366)))) & i32(511.0)))}; call(G.paintChurch_414, undefined, t91222, uint32_t(5)); });
} else {
if (less(k_42942, Value(0.1), 0)) {
{
(void)({ const Value t91223 = P14_42941; ({ const Value t91224[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t91223, NM(259), SITE(59367), t91224, uint32_t(5)); }); });
(void)({ const Value t91225 = P14_42941; ({ const Value t91226[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_42939, NM(362), SITE(59368)))) & i32(511.0))), made(SHAPE(1158), {Value(0.92)})}; invoke(t91225, NM(380), SITE(59369), t91226, uint32_t(10)); }); });
(void)({ const Value t91227 = P14_42941; ({ const Value t91228[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t91227, NM(383), SITE(59370), t91228, uint32_t(4)); }); });
}
} else {
{ Box* e_42944 = box(Value(0.0));
for (bool t91229 = false;; t91229 = true) { if (t91229) { e_42944 = box(e_42944->v); (e_42944->v = Value((num(e_42944->v) + 1.0)));
 } if (!less(e_42944->v, Value(4.0), 0)) break;
{
double a2_42946 = (num(e_42944->v) * 24.0); double H5_42947 = (17.0 + (7.0 * num(f6477(1.0, T4_42939, e_42944)))); Value q2_42948 = ({ Value t91230 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t91230, double(i32((num(f6477(2.0, T4_42939, e_42944)) * 4.0)) | i32(0.0))); });
(void)({ const Value t91231 = P14_42941; ({ const Value t91232[] = {Value(a2_42946), Value((-3.0)), Value(23.6), Value((H5_42947 + 3.0)), q2_42948}; invoke(t91231, NM(259), SITE(59371), t91232, uint32_t(5)); }); });
if (less(f6477(3.0, T4_42939, e_42944), Value(0.6), 0)) {
(void)({ const Value t91233 = P14_42941; ({ const Value t91234[] = {listed({listed({Value((a2_42946 - 0.4)), Value(H5_42947)}), listed({Value((a2_42946 + 3.0)), Value((H5_42947 + 5.0))}), listed({Value((a2_42946 + 20.6)), Value((H5_42947 + 5.0))}), listed({Value((a2_42946 + 24.0)), Value(H5_42947)})}), ({ const Value t91235 = P14_42941; ({ const Value t91236[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t91235, NM(375), SITE(59372), t91236, uint32_t(1)); }); })}; invoke(t91233, NM(129), SITE(59373), t91234, uint32_t(2)); }); });
}
(void)({ const Value t91237 = P14_42941; ({ const Value t91238[] = {Value((a2_42946 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H5_42947 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t91239 = (num(get(T4_42939, NM(362), SITE(59374))) * 5.0); add(Value(t91239), e_42944->v); }))) & i32(1023.0)))}; invoke(t91237, NM(380), SITE(59375), t91238, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// way2 12728
Value f6552(double u2_43428, Value a0_43405, Value a1_43406, Value a2_43407) { 
return ((u2_43428 < 0.52) ? f6551(a0_43405, a1_43406, (u2_43428 / 0.52), 9.0) : f6551(a1_43406, a2_43407, ((u2_43428 - 0.52) / 0.48), 6.0));
}
// function 12838
Value w6570(const Call& c) { (void)c;   const Value foot7_43503 = c.fn->held_()[0]; const double h4_43499 = num(c.fn->held_()[1]); const Value i_43490 = c.fn->held_()[2]; const Value K_43489 = c.fn->held_()[3]; const double w_43500 = num(c.fn->held_()[4]);  Value a2_43523 = c[0]; 
return Value(({ double t92746 = f6564(a2_43523, h4_43499, i_43490); Jmax(t92746, f6566(a2_43523, i_43490, K_43489, w_43500)); }));
}
// dogsled 13601
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value K_43816 = c[0]; Value q2_43817 = c[1]; Value T4_43818 = c[2]; 
Value a2_43819 = ({ const Value t93674[] = {K_43816, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t93675 = T4_43818; ({ const Value t93676[] = {Value(1.0)}; invoke(t93675, NM(313), SITE(61118), t93676, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93674, uint32_t(5)); }); const Value t93677 = K_43816; needObject(t93677); Value c2_43820 = get(t93677, NM(127), SITE(61119)); const Value t93678 = T4_43818; needObject(t93678); Value m3_43821 = get(t93678, NM(361), SITE(61120)); Value d_43822 = get(a2_43819, NM(121), SITE(61121));
{ double j_43825 = 0.0;
for (; (j_43825 < 6.0); (j_43825 = (j_43825 + 1.0))) {
(void)({ const Value t93680 = K_43816; ({ const Value t93681[] = {TX(527), ({ Value t93684 = ({ Value t93682 = get(q2_43817, NM(283), SITE(61122)); add(t93682, get(a2_43819, NM(0), SITE(61123))); }); add(t93684, Value((num(d_43822) * ({ double t93683 = (2.4 + (double(i32(j_43825) >> (u32(1.0) & 31)) * 1.5)); (t93683 + (double(i32(j_43825) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t93685 = get(q2_43817, NM(298), SITE(61124)); (num(t93685) - (double(i32(j_43825) & i32(1.0)) * 0.5)); })), made(SHAPE(385), {d_43822, Value(({ double t93686 = (num(get(a2_43819, NM(1212), SITE(61125))) * 4.0); (t93686 + j_43825); })), (truthy(double(i32(j_43825) & i32(1.0))) ? TX(6061) : TX(6062)), Value((num(get(K_43816, NM(90), SITE(61126))) * 6.0))})}; invoke(t93680, NM(923), SITE(61127), t93681, uint32_t(4)); }); });
} }
const Value t93690 = listOf(({ const Value t93687 = T4_43818; ({ const Value t93688[] = {({ Value t93689 = get(q2_43817, NM(283), SITE(61128)); add(t93689, get(a2_43819, NM(0), SITE(61129))); })}; invoke(t93687, NM(6), SITE(61130), t93688, uint32_t(1)); }); })); Value x_43823 = element(t93690, 0.0); Value y_43824 = element(t93690, 1.0);
(void)({ const Value t93693 = ({ const Value t93691 = T4_43818; ({ const Value t93692[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t93691, NM(74), SITE(61131), t93692, uint32_t(1)); }); }); set(c2_43820, NM(146), t93693, SITE(61132)); t93693; });
(void)({ const double t93694 = Jmax(1.2, (0.1 * num(m3_43821))); set(c2_43820, NM(147), Value(t93694), SITE(61133)); t93694; });
(void)({ const Value t93695 = c2_43820; invoke(t93695, NM(148), SITE(61134), nullptr, uint32_t(0)); });
(void)({ const Value t93696 = c2_43820; ({ const Value t93697[] = {Value((num(x_43823) - ((num(d_43822) * 1.4) * num(m3_43821)))), y_43824}; invoke(t93696, NM(149), SITE(61135), t93697, uint32_t(2)); }); });
(void)({ const Value t93698 = c2_43820; ({ const Value t93699[] = {add(x_43823, Value(((num(d_43822) * 1.0) * num(m3_43821)))), y_43824}; invoke(t93698, NM(62), SITE(61136), t93699, uint32_t(2)); }); });
(void)({ const Value t93700 = c2_43820; ({ const Value t93701[] = {add(x_43823, Value(((num(d_43822) * 1.5) * num(m3_43821)))), Value((num(y_43824) - (0.1 * num(m3_43821)))), add(x_43823, Value(((num(d_43822) * 1.3) * num(m3_43821)))), Value((num(y_43824) - (0.6 * num(m3_43821))))}; invoke(t93700, NM(157), SITE(61137), t93701, uint32_t(4)); }); });
(void)({ const Value t93702 = c2_43820; ({ const Value t93703[] = {Value((num(x_43823) - ((num(d_43822) * 1.0) * num(m3_43821)))), Value((num(y_43824) - (0.4 * num(m3_43821))))}; invoke(t93702, NM(62), SITE(61138), t93703, uint32_t(2)); }); });
(void)({ const Value t93704 = c2_43820; ({ const Value t93705[] = {Value((num(x_43823) - ((num(d_43822) * 1.0) * num(m3_43821)))), y_43824}; invoke(t93704, NM(149), SITE(61139), t93705, uint32_t(2)); }); });
(void)({ const Value t93706 = c2_43820; ({ const Value t93707[] = {Value((num(x_43823) - ((num(d_43822) * 1.2) * num(m3_43821)))), Value((num(y_43824) - (1.1 * num(m3_43821))))}; invoke(t93706, NM(62), SITE(61140), t93707, uint32_t(2)); }); });
(void)({ const Value t93708 = c2_43820; invoke(t93708, NM(150), SITE(61141), nullptr, uint32_t(0)); });
(void)({ const Value t93709 = K_43816; ({ const Value t93710[] = {Value(({ Value t93712 = ({ Value t93711 = get(q2_43817, NM(283), SITE(61142)); add(t93711, get(a2_43819, NM(0), SITE(61143))); }); (num(t93712) - (num(d_43822) * 1.4)); })), get(q2_43817, NM(298), SITE(61144)), ({ Obj* t93713 = object(4); copyInto(t93713, ({ const Value t93714 = K_43816; ({ const Value t93715[] = {get(q2_43817, NM(302), SITE(61145))}; invoke(t93714, NM(466), SITE(61146), t93715, uint32_t(1)); }); })); t93713->put(NM(121), d_43822); t93713->put(NM(183), Value(3.0)); t93713->put(NM(168), element(G.HATS_467, 0.0)); Value{t93713}; })}; invoke(t93709, NM(312), SITE(61147), t93710, uint32_t(3)); }); });
return undefined;
}
// fountain 16091
Value w6778(const Call& c) { Globals& G = *now_; (void)c;     Value K_45135 = c[0]; Value X_45136 = c[1]; Value z_45137 = c[2]; Value h4_45138 = c[3]; 
double m3_45139 = ({ Value t97422 = get(K_45135, NM(101), SITE(63472)); (num(t97422) / num(add(z_45137, get(K_45135, NM(409), SITE(63473))))); }); Value P14_45140 = f228(K_45135, made(SHAPE(33), {({ const Value t97423 = K_45135; ({ const Value t97424[] = {X_45136, z_45137}; invoke(t97423, NM(419), SITE(63474), t97424, uint32_t(2)); }); }), add(({ const Value t97425 = K_45135; ({ const Value t97426[] = {({ const Value t97427 = get(K_45135, NM(308), SITE(63475)); ({ const Value t97428[] = {X_45136}; invoke(t97427, NM(481), SITE(63476), t97428, uint32_t(1)); }); }), z_45137}; invoke(t97425, NM(420), SITE(63477), t97426, uint32_t(2)); }); }), Value(2.0)), Value(m3_45139), ({ const Value t97429[] = {K_45135}; call(G.near_375, undefined, t97429, uint32_t(1)); }), get(K_45135, NM(365), SITE(63478)), Value(function(w6779, "r", 0, {h4_45138}, 2))}), undefined);
(void)({ const Value t97430 = P14_45140; ({ const Value t97431[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97430, NM(259), SITE(63479), t97431, uint32_t(5)); }); });
(void)({ const Value t97432 = P14_45140; ({ const Value t97433[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t97432, NM(381), SITE(63480), t97433, uint32_t(5)); }); });
(void)({ const Value t97434 = P14_45140; ({ const Value t97435[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97434, NM(259), SITE(63481), t97435, uint32_t(5)); }); });
(void)({ const Value t97436 = P14_45140; ({ const Value t97437[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_45139)))}; invoke(t97436, NM(372), SITE(63482), t97437, uint32_t(3)); }); });
(void)({ const Value t97438 = P14_45140; ({ const Value t97439[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t97438, NM(129), SITE(63483), t97439, uint32_t(2)); }); });
(void)({ const Value t97440 = P14_45140; ({ const Value t97441[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97440, NM(129), SITE(63484), t97441, uint32_t(2)); }); });
(void)({ const Value t97442 = P14_45140; ({ const Value t97443[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97442, NM(130), SITE(63485), t97443, uint32_t(4)); }); });
if (less(get(get(K_45135, NM(309), SITE(63486)), NM(294), SITE(63487)), Value(1.0), 1)) {
for (Walk t97444(listed({Value((-1.0)), Value(1.0)})); t97444.next();) { Value d_45141 = t97444.now();
{
(void)({ const Value t97445 = get(P14_45140, NM(127), SITE(63488)); invoke(t97445, NM(148), SITE(63489), nullptr, uint32_t(0)); });
(void)({ const Value t97446 = get(P14_45140, NM(127), SITE(63490)); ({ const Value t97447[] = {({ const Value t97448 = P14_45140; ({ const Value t97449[] = {Value((num(d_45141) * 0.5))}; invoke(t97448, NM(300), SITE(63491), t97449, uint32_t(1)); }); }), ({ const Value t97450 = P14_45140; ({ const Value t97451[] = {Value(3.6)}; invoke(t97450, NM(367), SITE(63492), t97451, uint32_t(1)); }); })}; invoke(t97446, NM(149), SITE(63493), t97447, uint32_t(2)); }); });
(void)({ const Value t97452 = get(P14_45140, NM(127), SITE(63494)); ({ const Value t97453[] = {({ const Value t97454 = P14_45140; ({ const Value t97455[] = {Value((num(d_45141) * 1.7))}; invoke(t97454, NM(300), SITE(63495), t97455, uint32_t(1)); }); }), ({ const Value t97456 = P14_45140; ({ const Value t97457[] = {Value(3.8)}; invoke(t97456, NM(367), SITE(63496), t97457, uint32_t(1)); }); }), ({ const Value t97458 = P14_45140; ({ const Value t97459[] = {Value((num(d_45141) * 2.1))}; invoke(t97458, NM(300), SITE(63497), t97459, uint32_t(1)); }); }), ({ const Value t97460 = P14_45140; ({ const Value t97461[] = {Value(1.1)}; invoke(t97460, NM(367), SITE(63498), t97461, uint32_t(1)); }); })}; invoke(t97452, NM(157), SITE(63499), t97453, uint32_t(4)); }); });
(void)({ Value t97467 = get(P14_45140, NM(127), SITE(63504)); ({ const Value t97466 = ({ const Value t97462 = K_45135; ({ const Value t97463[] = {({ const Value t97464 = K_45135; ({ const Value t97465[] = {get(get(K_45135, NM(97), SITE(63500)), NM(399), SITE(63501)), G.WHITE2_339, Value(0.5)}; invoke(t97464, NM(360), SITE(63502), t97465, uint32_t(3)); }); }), Value(0.7)}; invoke(t97462, NM(359), SITE(63503), t97463, uint32_t(2)); }); }); set(t97467, NM(146), t97466, SITE(63505)); t97466; }); });
(void)({ const double t97468 = 1.2; set(get(P14_45140, NM(127), SITE(63506)), NM(147), Value(t97468), SITE(63507)); t97468; });
(void)({ const Value t97469 = get(P14_45140, NM(127), SITE(63508)); invoke(t97469, NM(150), SITE(63509), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// one2 16645
Value w6818(const Call& c) { (void)c;     Value K_45222 = c[0]; Value q2_45223 = c[1]; Value d_45224 = c[2]; Value o_45225 = c[3]; Value t97607 = c[4]; if (t97607.undef()) t97607 = Value(0.0); Value i_45226 = t97607; 
return ({ const Value t97608 = K_45222; ({ const Value t97609[] = {add(get(q2_45223, NM(283), SITE(63630)), d_45224), get(q2_45223, NM(298), SITE(63631)), ({ Obj* t97610 = object(2); copyInto(t97610, ({ const Value t97611 = K_45222; ({ const Value t97612[] = {add(Value((num(get(q2_45223, NM(302), SITE(63632))) * 3.0)), i_45226)}; invoke(t97611, NM(466), SITE(63633), t97612, uint32_t(1)); }); })); copyInto(t97610, o_45225); Value{t97610}; })}; invoke(t97608, NM(312), SITE(63634), t97609, uint32_t(3)); }); });
}
// cyc 16646
Value w6819(const Call& c) { (void)c;     Value K_45227 = c[0]; Value q2_45228 = c[1]; Value X_45229 = c[2]; Value dir_45230 = c[3]; Value way2_45231 = c[4]; Value i_45232 = c[5]; Value t97613 = c[6]; if (t97613.undef()) t97613 = Value(object()); Value o_45233 = t97613; 
return ({ const Value t97614 = K_45227; ({ const Value t97615[] = {({ Obj* t97616 = object(9); t97616->put(NM(88), TX(1884)); t97616->put(NM(283), X_45229); t97616->put(NM(121), dir_45230); t97616->put(NM(321), Value(4.0)); t97616->put(NM(11), Value(1.8)); t97616->put(NM(393), ({ Value t97617 = listed({TX(6085), TX(6086), TX(6087), TX(6088)}); element(t97617, double(i32(num(i_45232)) & i32(3.0))); })); t97616->put(NM(652), Value((num(way2_45231) * 3.0))); t97616->put(NM(829), Value(less(get(get(K_45227, NM(97), SITE(63635)), NM(465), SITE(63636)), Value(1.0), 1))); copyInto(t97616, o_45233); Value{t97616}; }), get(q2_45228, NM(298), SITE(63637)), Value(function(w6820, "", 1, {K_45227, q2_45228}, 2))}; invoke(t97614, NM(1450), SITE(63638), t97615, uint32_t(3)); }); });
}
// function 17000
Value w6854(const Call& c) { (void)c;     Value e_45458 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_45458) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_45458)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_45458) * 0.45))), Value(9.5)})});
}
// carriage 17162
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value K_45544 = c[0]; Value q2_45545 = c[1]; Value T4_45546 = c[2]; 
if (!truthy(({ const Value t98434[] = {K_45544}; call(G.out_539, undefined, t98434, uint32_t(1)); }))) {
return undefined;
}
Value g_45547 = ({ const Value t98435[] = {K_45544, Value(90.0), Value(1.7), Value((num(({ const Value t98436 = T4_45546; ({ const Value t98437[] = {Value(1.0)}; invoke(t98436, NM(313), SITE(64139), t98437, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98435, uint32_t(4)); }); Value X_45548 = ({ Value t98438 = get(q2_45545, NM(283), SITE(64140)); add(t98438, get(g_45547, NM(0), SITE(64141))); }); Value d_45549 = get(g_45547, NM(121), SITE(64142)); const Value t98441 = listOf(({ const Value t98439 = T4_45546; ({ const Value t98440[] = {Value((num(X_45548) - (num(d_45549) * 3.8)))}; invoke(t98439, NM(6), SITE(64143), t98440, uint32_t(1)); }); })); Value x_45550 = element(t98441, 0.0); Value y_45551 = element(t98441, 1.0); Value P14_45552 = ({ Value t98443 = ({ Obj* t98442 = object(3); copyInto(t98442, T4_45546); t98442->put(NM(0), x_45550); t98442->put(NM(33), y_45551); Value{t98442}; }); f228(K_45544, t98443, made(SHAPE(173), {d_45549})); });
(void)({ const Value t98444 = K_45544; ({ const Value t98445[] = {TX(988), add(X_45548, Value((num(d_45549) * 0.4))), get(q2_45545, NM(298), SITE(64144)), made(SHAPE(385), {d_45549, Value(((num(get(g_45547, NM(1212), SITE(64145))) * 1.8) + 1.0)), TX(6119), get(K_45544, NM(90), SITE(64146))})}; invoke(t98444, NM(923), SITE(64147), t98445, uint32_t(4)); }); });
(void)({ const Value t98446 = K_45544; ({ const Value t98447[] = {TX(988), X_45548, get(q2_45545, NM(298), SITE(64148)), made(SHAPE(385), {d_45549, Value((num(get(g_45547, NM(1212), SITE(64149))) * 1.8)), TX(736), get(K_45544, NM(90), SITE(64150))})}; invoke(t98446, NM(923), SITE(64151), t98447, uint32_t(4)); }); });
for (Walk t98448(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t98448.next();) { const Value t98449 = listOf(t98448.now()); Value a2_45554 = element(t98449, 0.0); Value r_45555 = element(t98449, 1.0);
{
(void)({ const Value t98450 = P14_45552; ({ const Value t98451[] = {a2_45554, r_45555, r_45555, null}; invoke(t98450, NM(130), SITE(64152), t98451, uint32_t(4)); }); });
(void)({ const Value t98452 = P14_45552; ({ const Value t98453[] = {({ const Value t98454 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98455[] = {Value(function(w6867, "", 1, {g_45547, r_45555, a2_45554}, 2))}; invoke(t98454, NM(41), SITE(64153), t98455, uint32_t(1)); }); }), get(P14_45552, NM(365), SITE(64154)), Value(0.7)}; invoke(t98452, NM(372), SITE(64155), t98453, uint32_t(3)); }); });
}
}
(void)({ const Value t98456 = P14_45552; ({ const Value t98457[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t98456, NM(129), SITE(64156), t98457, uint32_t(2)); }); });
(void)({ const Value t98458 = P14_45552; ({ const Value t98459[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_45552, NM(365), SITE(64157)), Value(1.1)}; invoke(t98458, NM(372), SITE(64158), t98459, uint32_t(3)); }); });
(void)({ const Value t98460 = P14_45552; ({ const Value t98461[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_45552, NM(365), SITE(64159)), Value(1.0)}; invoke(t98460, NM(372), SITE(64160), t98461, uint32_t(3)); }); });

(void)f6868((-1.5), made(SHAPE(787), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_45546, X_45548, d_45549, K_45544, P14_45552);
(void)f6868((-0.8), made(SHAPE(787), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_45546, X_45548, d_45549, K_45544, P14_45552);
(void)f6868(1.0, made(SHAPE(1221), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_45546, X_45548, d_45549, K_45544, P14_45552);
return undefined;
}
// breakdown 17361
Value w6882(const Call& c) { Globals& G = *now_; (void)c;     Value K_45665 = c[0]; Value q2_45666 = c[1]; Value T4_45667 = c[2]; 
(void)({ const Value t98840 = K_45665; ({ const Value t98841[] = {made(SHAPE(534), {({ Value t98842 = listed({TX(1761), TX(1760), TX(1759), TX(6055)}); element(t98842, Jmod(std::fabs(num(get(q2_45666, NM(302), SITE(64403)))), 4.0)); }), get(q2_45666, NM(283), SITE(64404)), Value(1.0), Value(0.0), Value(4.3), ({ Value t98843 = listed({TX(6129), TX(376), TX(6130), TX(6131)}); element(t98843, Jmod(std::fabs(num(get(q2_45666, NM(302), SITE(64405)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_45666, NM(298), SITE(64406)), get(T4_45667, NM(1415), SITE(64407))}; invoke(t98840, NM(1450), SITE(64408), t98841, uint32_t(3)); }); });
Value P14_45668 = f228(K_45665, T4_45667, undefined);
{
Value d_45669 = ({ Value t98845 = made(SHAPE(1227), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t98845, ({ Value t98844 = listed({TX(1761), TX(1760), TX(1759), TX(6055)}); element(t98844, Jmod(std::fabs(num(get(q2_45666, NM(302), SITE(64409)))), 4.0)); })); });
(void)({ const Value t98846 = P14_45668; ({ const Value t98847[] = {listed({listed({d_45669, Value(1.02)}), listed({add(d_45669, Value(0.72)), Value(1.82)}), listed({add(d_45669, Value(0.8)), Value(1.76)}), listed({add(d_45669, Value(0.1)), Value(0.96)})}), ({ const Value t98851 = ({ const Value t98849 = ({ Value t98848 = listed({TX(6129), TX(376), TX(6130), TX(6131)}); element(t98848, Jmod(std::fabs(num(get(q2_45666, NM(302), SITE(64410)))), 4.0)); }); ({ const Value t98850[] = {regex(TX(6132), "g")}; invoke(t98849, NM(1023), SITE(64411), t98850, uint32_t(1)); }); }); ({ const Value t98852[] = {Value(function(w6883, "", 1, {}, 2))}; invoke(t98851, NM(41), SITE(64412), t98852, uint32_t(1)); }); })}; invoke(t98846, NM(129), SITE(64413), t98847, uint32_t(2)); }); });
(void)({ const Value t98853 = P14_45668; ({ const Value t98854[] = {listed({listed({listed({add(d_45669, Value(0.62)), Value(1.68)}), listed({add(d_45669, Value(0.85)), Value(0.92)})})}), get(P14_45668, NM(365), SITE(64414)), Value(0.8)}; invoke(t98853, NM(372), SITE(64415), t98854, uint32_t(3)); }); });
}
(void)({ const Value t98855 = P14_45668; ({ const Value t98856[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t98855, NM(129), SITE(64416), t98856, uint32_t(2)); }); });
(void)({ const Value t98857 = P14_45668; ({ const Value t98858[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t98857, NM(386), SITE(64417), t98858, uint32_t(7)); }); });
(void)({ const Value t98859[] = {K_45665, q2_45666, Value(3.0), made(SHAPE(1228), {TX(216), Value((-1.0)), TX(6114)})}; call(G.one2_541, undefined, t98859, uint32_t(4)); });
if (less(({ const Value t98860 = T4_45667; ({ const Value t98861[] = {Value(3.0)}; invoke(t98860, NM(313), SITE(64418), t98861, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t98862[] = {K_45665, q2_45666, Value((-3.2)), made(SHAPE(1228), {TX(208), Value(1.0), TX(6114)}), Value(1.0)}; call(G.one2_541, undefined, t98862, uint32_t(5)); });
}
if ((std::sin((num(get(K_45665, NM(90), SITE(64419))) * 5.0)) > 0.0)) {
{
(void)({ const Value t98863 = P14_45668; ({ const Value t98864[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98863, NM(383), SITE(64420), t98864, uint32_t(6)); }); });
(void)({ const Value t98865 = P14_45668; ({ const Value t98866[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98865, NM(383), SITE(64421), t98866, uint32_t(6)); }); });
}
}
return undefined;
}
// skis 19053
Value w6947(const Call& c) { (void)c;     Value c2_45846 = c[0]; Value a2_45847 = c[1]; Value b_45848 = c[2]; Value y_45849 = c[3]; 
for (Walk t99142(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t99142.next();) { const Value t99143 = listOf(t99142.now()); Value u_45850 = element(t99143, 0.0); Value d_45851 = element(t99143, 1.0);
{
(void)({ const Value t99144 = c2_45846; ({ const Value t99145[] = {add(Value((num(a2_45847) - 0.1)), d_45851), add(add(y_45849, Value(0.1)), u_45850)}; invoke(t99144, NM(149), SITE(64543), t99145, uint32_t(2)); }); });
(void)({ const Value t99146 = c2_45846; ({ const Value t99147[] = {Value((num(add(b_45848, Value(0.25))) - num(d_45851))), add(add(y_45849, Value(0.1)), u_45850)}; invoke(t99146, NM(62), SITE(64544), t99147, uint32_t(2)); }); });
(void)({ const Value t99148 = c2_45846; ({ const Value t99149[] = {Value((num(add(b_45848, Value(0.4))) - num(d_45851))), add(add(y_45849, Value(0.1)), u_45850), Value((num(add(b_45848, Value(0.46))) - num(d_45851))), add(add(y_45849, Value(0.2)), u_45850)}; invoke(t99148, NM(157), SITE(64545), t99149, uint32_t(4)); }); });
}
}
(void)({ const Value t99150 = c2_45846; ({ const Value t99151[] = {add(a2_45847, Value(0.3)), y_45849}; invoke(t99150, NM(149), SITE(64546), t99151, uint32_t(2)); }); });
(void)({ const Value t99152 = c2_45846; ({ const Value t99153[] = {add(a2_45847, Value(0.3)), add(y_45849, Value(0.26))}; invoke(t99152, NM(62), SITE(64547), t99153, uint32_t(2)); }); });
(void)({ const Value t99154 = c2_45846; ({ const Value t99155[] = {Value((num(b_45848) - 0.2)), y_45849}; invoke(t99154, NM(149), SITE(64548), t99155, uint32_t(2)); }); });
(void)({ const Value t99156 = c2_45846; ({ const Value t99157[] = {Value((num(b_45848) - 0.2)), add(y_45849, Value(0.26))}; invoke(t99156, NM(62), SITE(64549), t99157, uint32_t(2)); }); });
return undefined;
}
// function 20275
Value w7015(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_46098 = c.fn->held_()[0];  Value o_46127 = c[0]; 
(void)({ const Value t99956 = self; ({ const Value t99957[] = {o_46127}; invoke(t99956, NM(154), SITE(65345), t99957, uint32_t(1)); }); });
(void)({ const Value t99958 = TX(447); set(o_46127, NM(638), t99958, SITE(65346)); t99958; });
(void)({ const bool t99959 = true; set(o_46127, NM(679), Value(t99959), SITE(65347)); t99959; });
(void)({ const Value t99960 = get(P14_46098, NM(679), SITE(65348)); set(o_46127, NM(879), t99960, SITE(65349)); t99960; });
return undefined;
}
// function 20786
Value w7072(const Call& c) { (void)c;   const Value o_46409 = c.fn->held_()[0];  Value q2_46413 = c[0]; 
return ({ const Value t100695 = ({ const Value t100693 = ({ const Value t100691 = get(q2_46413, NM(45), SITE(66160)); !truthy(t100691) ? t100691 : Value(less(get(q2_46413, NM(121), SITE(66161)), Value(0.0), 1)); }); !truthy(t100693) ? t100693 : Value(({ Value t100692 = get(q2_46413, NM(283), SITE(66162)); less(t100692, get(o_46409, NM(283), SITE(66163)), 1); })); }); !truthy(t100695) ? t100695 : Value((({ Value t100694 = get(q2_46413, NM(283), SITE(66164)); (num(t100694) - num(get(o_46409, NM(283), SITE(66165)))); }) < 30.0)); });
}
// STRIDE 23096
Value w7209(const Call& c) { Globals& G = *now_; (void)c;     Value name_47329 = c[0]; Value run9_47330 = c[1]; Value t103414 = c[2]; if (t103414.undef()) t103414 = Value(1.0); Value k_47331 = t103414; 
Value q2_47332 = element(G.KIN_742, name_47329);
if (!truthy(q2_47332)) {
return Value((truthy(element(G.GO_747, name_47329)) ? (num(({ const Value t103415 = G.GO_747; const Value t103416 = element(t103415, name_47329); ({ const Value t103417[] = {run9_47330}; call(t103416, t103415, t103417, uint32_t(1)); }); })) * num(k_47331)) : 0.0));
}
Value d_47333 = element(({ Value t103418 = G.GAITS_744; element(t103418, (truthy(run9_47330) ? (truthy(get(q2_47332, NM(742), SITE(69215))) ? TX(468) : TX(469)) : TX(218))); }), 1.0);
return Value((({ double t103420 = ((2.0 * num(({ const Value t103419[] = {q2_47332, run9_47330, d_47333}; call(G.reach__746, undefined, t103419, uint32_t(3)); }))) / num(d_47333)); (t103420 * num(get(q2_47332, NM(283), SITE(69216)))); }) * num(k_47331)));
}
// function 23112
Value w7213(const Call& c) { (void)c;     Value a2_47353 = c[0]; Value b_47354 = c[1]; 
return add(Value((num(a2_47353) * 7.0)), b_47354);
}
// at11 27419
Value f7401(Value q2_48049, Value i_48032) { Globals& G = *now_; 
return ({ const Value t105249[] = {i_48032, q2_48049}; call(G.dockAt_572, undefined, t105249, uint32_t(2)); });
}
// indoors 34842
Value w7745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49185 = get(self, NM(906), SITE(74591));
return (!truthy(P14_49185) ? Value(array()) : ({ const Value t110157 = ({ const Value t110155 = ({ const Value t110154 = self; invoke(t110154, NM(396), SITE(74592), nullptr, uint32_t(0)); }); ({ const Value t110156[] = {Value(function(w7746, "", 1, {}, 2))}; invoke(t110155, NM(4), SITE(74593), t110156, uint32_t(1)); }); }); ({ const Value t110158[] = {Value(function(w7747, "", 1, {self}, 2))}; invoke(t110157, NM(41), SITE(74594), t110158, uint32_t(1)); }); }));
}
// function 34952
Value w7771(const Call& c) { (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value x_49224 = c.fn->held_()[3]; const Value m3_49226 = c.fn->held_()[4]; const Value d_49229 = c.fn->held_()[5]; const Value y_49225 = c.fn->held_()[6];  const Value t110295 = listOf(c[0]); Value u_49243 = element(t110295, 0.0); Value v_49244 = element(t110295, 1.0); Value i_49245 = c[1]; 
return ({ const Value t110296 = c2_49228; const Value t110297 = element(t110296, (truthy(i_49245) ? TX(56) : TX(57))); ({ const Value t110298[] = {f7767(u_49243, x_49224, m3_49226, d_49229), Value(f7768(v_49244, y_49225, m3_49226))}; call(t110297, t110296, t110298, uint32_t(2)); }); });
}
// pram 35207
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_49600 = c[0]; Value a2_49601 = c[1]; Value x_49602 = c[2]; Value y_49603 = c[3]; Value m3_49604 = c[4]; Value t_49605 = c[5]; Value line8_49606 = c[6]; 
Value P14_49607 = ({ const Value t110718[] = {K_49600, a2_49601, x_49602, y_49603, m3_49604, line8_49606}; call(G.pen2_1020, undefined, t110718, uint32_t(6)); });
(void)({ const Value t110719[] = {P14_49607, t_49605, Value((-0.26)), Value(0.13)}; call(G.wheel2_1021, undefined, t110719, uint32_t(4)); });
(void)({ const Value t110720[] = {P14_49607, t_49605, Value(0.26), Value(0.13)}; call(G.wheel2_1021, undefined, t110720, uint32_t(4)); });
(void)({ const Value t110721 = P14_49607; ({ const Value t110722[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t110723[] = {({ const Value t110724 = get(a2_49601, NM(159), SITE(74893)); truthy(t110724) ? t110724 : TX(6236); })}; call(t_49605, undefined, t110723, uint32_t(1)); })}; invoke(t110721, NM(402), SITE(74894), t110722, uint32_t(2)); }); });
(void)({ const Value t110725 = P14_49607; ({ const Value t110726[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t110727[] = {TX(103)}; call(t_49605, undefined, t110727, uint32_t(1)); }), Value(0.03)}; invoke(t110725, NM(92), SITE(74895), t110726, uint32_t(3)); }); });
(void)({ const Value t110728 = get(P14_49607, NM(127), SITE(74896)); invoke(t110728, NM(148), SITE(74897), nullptr, uint32_t(0)); });
(void)({ const Value t110729 = get(P14_49607, NM(127), SITE(74898)); ({ const Value t110730[] = {({ const Value t110731 = P14_49607; ({ const Value t110732[] = {Value(0.1)}; invoke(t110731, NM(300), SITE(74899), t110732, uint32_t(1)); }); }), ({ const Value t110733 = P14_49607; ({ const Value t110734[] = {Value(0.7)}; invoke(t110733, NM(367), SITE(74900), t110734, uint32_t(1)); }); }), Value((0.28 * num(m3_49604))), (less(get(a2_49601, NM(121), SITE(74901)), Value(0.0), 1) ? Value(((-num(G.PI8_1000)) / 2.0)) : G.PI8_1000), Value((less(get(a2_49601, NM(121), SITE(74902)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1000) * 1.5)))}; invoke(t110729, NM(162), SITE(74903), t110730, uint32_t(5)); }); });
(void)({ const Value t110735 = get(P14_49607, NM(127), SITE(74904)); ({ const Value t110736[] = {({ const Value t110737 = P14_49607; ({ const Value t110738[] = {Value(0.1)}; invoke(t110737, NM(300), SITE(74905), t110738, uint32_t(1)); }); }), ({ const Value t110739 = P14_49607; ({ const Value t110740[] = {Value(0.7)}; invoke(t110739, NM(367), SITE(74906), t110740, uint32_t(1)); }); })}; invoke(t110735, NM(62), SITE(74907), t110736, uint32_t(2)); }); });
(void)({ Value t110744 = get(P14_49607, NM(127), SITE(74909)); ({ const Value t110743 = ({ const Value t110741[] = {({ const Value t110742 = get(a2_49601, NM(159), SITE(74908)); truthy(t110742) ? t110742 : TX(6236); })}; call(t_49605, undefined, t110741, uint32_t(1)); }); set(t110744, NM(49), t110743, SITE(74910)); t110743; }); });
(void)({ const Value t110745 = get(P14_49607, NM(127), SITE(74911)); invoke(t110745, NM(74), SITE(74912), nullptr, uint32_t(0)); });
return undefined;
}
// room 37740
Value w7915(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_50151 = 0.0;
for (Walk t112118(({ const Value t112119 = G.kept3_1075; invoke(t112119, NM(1122), SITE(75988), nullptr, uint32_t(0)); })); t112118.next();) { Value m3_50152 = t112118.now();
(void)(sum5_50151 = ({ double t112121 = sum5_50151; (t112121 + (truthy(m3_50152) ? (({ Value t112120 = get(get(m3_50152, NM(77), SITE(75989)), NM(51), SITE(75990)); (num(t112120) * num(get(get(m3_50152, NM(77), SITE(75991)), NM(481), SITE(75992)))); }) * 8.0) : 0.0)); }));
}
for (Walk t112122(G.kept3_1075); t112122.next();) { const Value t112123 = listOf(t112122.now()); Value k_50153 = element(t112123, 0.0); Value m3_50154 = element(t112123, 1.0);
{
if (({ double t112124 = sum5_50151; (t112124 <= G.ROOM2_1077); })) {
break;
}
if (truthy(({ const Value t112125 = m3_50154; !truthy(t112125) ? t112125 : Value(less(get(G.kept3_1075, NM(326), SITE(75993)), Value(1.0), 1)); }))) {
{
(void)(sum5_50151 = ({ double t112127 = sum5_50151; (t112127 - (({ Value t112126 = get(get(m3_50154, NM(77), SITE(75994)), NM(51), SITE(75995)); (num(t112126) * num(get(get(m3_50154, NM(77), SITE(75996)), NM(481), SITE(75997)))); }) * 8.0)); }));
(void)({ Value t112130 = get(m3_50154, NM(77), SITE(76000)); ({ const double t112129 = ({ const double t112128 = 0.0; set(get(m3_50154, NM(82), SITE(75998)), NM(51), Value(t112128), SITE(75999)); t112128; }); set(t112130, NM(51), Value(t112129), SITE(76001)); t112129; }); });
if (truthy(get(m3_50154, NM(1004), SITE(76002)))) {
(void)({ const double t112131 = 0.0; set(get(m3_50154, NM(1004), SITE(76003)), NM(51), Value(t112131), SITE(76004)); t112131; });
}
(void)({ const Value t112132 = G.kept3_1075; ({ const Value t112133[] = {k_50153}; invoke(t112132, NM(611), SITE(76005), t112133, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// knobs 41429
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50435 = c[0]; Value R3_50436 = c[1]; 
double n3_50437 = Jround(((G.TAU22_1114 * num(R3_50436)) / 4.6)); double b_50438 = (num(R3_50436) - 1.5);
Box* l_50439 = box(element(G.TREAD_1139, R3_50436));
if (!truthy(l_50439->v)) {
{
(void)(l_50439->v = ({ Value t112678 = G.TREAD_1139; ({ const Value t112677 = Value(array()); put(t112678, R3_50436, t112677); t112677; }); }));
{ double i_50440 = 0.0;
for (; (i_50440 < n3_50437); (i_50440 = (i_50440 + 1.0))) {
{
double t_50441 = (({ double t112680 = i_50440; (t112680 * G.TAU22_1114); }) / n3_50437);
(void)f7977(Value(b_50438), (-1.45), l_50439, t_50441, R3_50436);
(void)f7977(R3_50436, (-1.15), l_50439, t_50441, R3_50436);
(void)f7977(R3_50436, 1.15, l_50439, t_50441, R3_50436);
(void)f7977(Value(b_50438), 1.45, l_50439, t_50441, R3_50436);
}
} }
}
}
(void)({ const Value t112681 = l_50439->v; ({ const Value t112682[] = {Value(function(w7978, "", 2, {c2_50435}, 2))}; invoke(t112681, NM(12), SITE(76248), t112682, uint32_t(1)); }); });
(void)({ const Value t112683 = c2_50435; invoke(t112683, NM(158), SITE(76249), nullptr, uint32_t(0)); });
return undefined;
}
// pick3 43429
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value l_50623 = c[0]; Value u_50624 = c[1]; 
return element(l_50623, ({ const Value t113089[] = {Value((num(lengthOf(l_50623, SITE(76603))) - 1.0)), Value(double(i32((num(u_50624) * num(lengthOf(l_50623, SITE(76604))))) | i32(0.0)))}; call(G.min9_1174, undefined, t113089, uint32_t(2)); }));
}
// function 43552
Value w8059(const Call& c) { (void)c;   const Value k_50726 = c.fn->held_()[0];  Value v_50742 = c[0]; Value i_50743 = c[1]; 
return Value((num(v_50742) / num(element(get(k_50726, NM(91), SITE(76761)), i_50743))));
}
// function 43724
Value w8092(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50782 = c.fn->held_()[0];  Value v_50926 = c[0]; Value i_50927 = c[1]; 
return ({ const Value t113682[] = {Value(({ double t113684 = ({ double t113683 = (num(v_50926) * 0.55); (t113683 + (num(element(get(k0_50782, NM(91), SITE(76885)), i_50927)) * 0.45)); }); (t113684 / num(element(get(k0_50782, NM(91), SITE(76886)), i_50927))); })), Value(0.7), Value(1.5)}; call(G.clamp_24, undefined, t113682, uint32_t(3)); });
}
// function 44906
Value w8164(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_51452 = c.fn->held_()[0]; const Value ph_51447 = c.fn->held_()[1]; const Value l_51449 = c.fn->held_()[2];  Value x_51454 = c[0]; Value y_51455 = c[1]; 
Value m3_51456 = ({ const Value t114466[] = {add(Value((num(x_51454) * 0.1)), q0_51452), Value(({ double t114467 = (num(y_51455) * 0.1); (t114467 + (num(ph_51447) * 0.008)); }))}; call(G.fb_1219, undefined, t114466, uint32_t(2)); }); Value m22_51457 = ({ const Value t114468[] = {Value((num(x_51454) * 0.5)), add(Value((num(y_51455) * 0.5)), q0_51452)}; call(G.fb_1219, undefined, t114468, uint32_t(2)); });
double a2_51458 = 0.0;
for (Walk t114469(l_51449); t114469.next();) { const Value t114470 = listOf(t114469.now()); Value cx_51459 = element(t114470, 0.0); Value cy_51460 = element(t114470, 1.0); Value L2_51461 = element(t114470, 2.0); Value w_51462 = element(t114470, 3.0); Value an2_51463 = element(t114470, 4.0); Value bow4_51464 = element(t114470, 5.0); Value k_51465 = element(t114470, 6.0); Value s2_51466 = element(t114470, 7.0); Value fan3_51467 = element(t114470, 8.0);
{
double dx_51468 = (num(x_51454) - num(cx_51459)); double dy_51469 = (num(y_51455) - num(cy_51460)); double c2_51470 = std::cos(num(an2_51463)); double q2_51471 = std::sin(num(an2_51463)); double u_51472 = (((dx_51468 * c2_51470) + (dy_51469 * q2_51471)) / num(L2_51461));
if (((u_51472 < (-1.2)) || (u_51472 > 1.2))) {
continue;
}
double v_51473 = ({ double t114472 = ({ double t114471 = ((((-dx_51468) * q2_51471) + (dy_51469 * c2_51470)) - (((num(bow4_51464) * num(w_51462)) * 1.6) * ((u_51472 * u_51472) - 0.3))); (t114471 + (0.05 * num(m3_51456))); }); (t114472 / (num(w_51462) * (1.0 + (num(fan3_51467) * u_51472)))); });
if (((v_51473 < (-2.4)) || (v_51473 > 2.4))) {
continue;
}
Value th_51474 = ({ const Value t114473[] = {add(Value((u_51472 * 0.055)), s2_51466), Value(((v_51473 * 0.16) + (num(s2_51466) * 0.7)))}; call(G.fb_1219, undefined, t114473, uint32_t(2)); }); Value t2_51475 = ({ const Value t114474[] = {Value(((u_51472 * 0.08) - num(s2_51466))), Value(((v_51473 * 0.46) + (0.012 * num(m22_51457))))}; call(G.fb_1219, undefined, t114474, uint32_t(2)); }); Value t3_51476 = ({ const Value t114475[] = {add(Value((u_51472 * 0.13)), s2_51466), Value(((v_51473 * 1.05) + (0.02 * num(m22_51457))))}; call(G.fb_1219, undefined, t114475, uint32_t(2)); }); double e_51477 = (std::exp((((-v_51473) * v_51473) * 1.3)) * (1.0 - num(({ const Value t114476[] = {Value(({ double t114477 = (std::fabs(u_51472) + (0.5 * num(th_51474))); (t114477 + (0.35 * num(m22_51457))); })), Value(0.3), Value(1.0)}; call(G.ease_27, undefined, t114476, uint32_t(3)); }))));
(void)(a2_51458 = ({ double t114483 = a2_51458; (t114483 + ({ double t114482 = (e_51477 * num(k_51465)); (t114482 * num(({ const Value t114478[] = {Value(({ double t114481 = ({ double t114480 = ({ double t114479 = (0.3 + (1.15 * num(th_51474))); (t114479 + (0.85 * num(t2_51475))); }); (t114480 + (0.5 * num(t3_51476))); }); (t114481 + (0.35 * num(m22_51457))); }))}; call(G.clamp_24, undefined, t114478, uint32_t(1)); }))); })); }));
}
}
(void)(a2_51458 = (1.0 - std::exp(((-1.7) * a2_51458))));
(void)(G.A_1221 = Value(a2_51458));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.22 * (1.0 - a2_51458))));
return undefined;
}
// ducks 47651
Value w8336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52460 = c[0]; Value q2_52461 = c[1]; 
if (less(({ const Value t117344[] = {get(get(self, NM(32), SITE(79346)), NM(296), SITE(79347)), Value(1350.0), Value(Jround(num(get(q2_52461, NM(283), SITE(79348)))))}; call(G.hash_28, undefined, t117344, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t117345 = K_52460; needObject(t117345); Value c2_52462 = get(t117345, NM(127), SITE(79349)); Value time_52463 = get(t117345, NM(90), SITE(79350)); double z_52464 = 33.4; double m3_52465 = ({ Value t117346 = get(K_52460, NM(101), SITE(79351)); (num(t117346) / num(add(Value(z_52464), get(K_52460, NM(409), SITE(79352))))); }); double W6_52466 = ({ Value t117347 = get(q2_52461, NM(618), SITE(79353)); (num(t117347) - num(get(q2_52461, NM(320), SITE(79354)))); }); double A3_52467 = ({ Value t117350 = ({ const Value t117348[] = {Value(W6_52466), Value(14.0), Value(24.0)}; call(G.ease_27, undefined, t117348, uint32_t(3)); }); (num(t117350) * num(({ const Value t117349[] = {get(get(get(get(self, NM(32), SITE(79355)), NM(525), SITE(79356)), NM(479), SITE(79357)), NM(378), SITE(79358)), Value(3.0), Value(8.0)}; call(G.ease_27, undefined, t117349, uint32_t(3)); }))); });
if ((A3_52467 < 0.02)) {
return undefined;
}
Value was_52468 = get(c2_52462, NM(72), SITE(79359));
(void)({ const double t117351 = (num(was_52468) * A3_52467); set(c2_52462, NM(72), Value(t117351), SITE(79360)); t117351; });
double T4_52469 = (W6_52466 / 0.55); double u_52470 = Jmod(num(({ double t117353 = (num(time_52463) / T4_52469); add(Value(t117353), ({ const Value t117352[] = {Value(double(i32(num(get(q2_52461, NM(283), SITE(79361)))) | i32(0.0))), Value(5.0)}; call(G.hash_28, undefined, t117352, uint32_t(2)); })); })), 2.0); double dir_52471 = ((u_52470 < 1.0) ? 1.0 : (-1.0)); Value X_52472 = add(add(get(q2_52461, NM(320), SITE(79362)), Value(5.0)), Value(((W6_52466 - 10.0) * ((u_52470 < 1.0) ? u_52470 : (2.0 - u_52470)))));
(void)({ const Value t117354 = get(K_52460, NM(365), SITE(79363)); set(c2_52462, NM(146), t117354, SITE(79364)); t117354; });
(void)({ const Value t117356 = ({ const Value t117355 = TX(51); set(c2_52462, NM(126), t117355, SITE(79365)); t117355; }); set(c2_52462, NM(125), t117356, SITE(79366)); t117356; });
{ double i_52473 = 0.0;
for (; (i_52473 < 6.0); (i_52473 = (i_52473 + 1.0))) {
{
double k_52474 = (truthy(i_52473) ? 0.5 : 1.0); Value x_52475 = ({ const Value t117358 = K_52460; ({ const Value t117359[] = {Value((num(X_52472) - (dir_52471 * (truthy(i_52473) ? (0.7 + (i_52473 * 0.62)) : 0.0)))), Value(z_52464)}; invoke(t117358, NM(419), SITE(79367), t117359, uint32_t(2)); }); }); Value y_52476 = ({ Value t117363 = ({ const Value t117360 = K_52460; ({ const Value t117361[] = {get(q2_52461, NM(38), SITE(79368)), Value(z_52464)}; invoke(t117360, NM(420), SITE(79369), t117361, uint32_t(2)); }); }); add(t117363, Value((0.5 * std::sin(({ double t117362 = (num(time_52463) * 2.4); (t117362 + i_52473); }))))); });
if ((less(x_52475, Value((num(get(get(K_52460, NM(259), SITE(79370)), NM(0), SITE(79371))) - 10.0)), 0) || less(x_52475, add(get(K_52460, NM(422), SITE(79372)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t117364 = c2_52462; invoke(t117364, NM(54), SITE(79373), nullptr, uint32_t(0)); });
(void)({ const Value t117365 = c2_52462; ({ const Value t117366[] = {x_52475, y_52476}; invoke(t117365, NM(120), SITE(79374), t117366, uint32_t(2)); }); });
(void)({ const Value t117367 = c2_52462; ({ const Value t117368[] = {Value((((dir_52471 * m3_52465) * k_52474) * 1.35)), Value((((-m3_52465) * k_52474) * 1.35))}; invoke(t117367, NM(122), SITE(79375), t117368, uint32_t(2)); }); });
(void)({ const double t117369 = ((0.7 / m3_52465) / k_52474); set(c2_52462, NM(147), Value(t117369), SITE(79376)); t117369; });
(void)({ const Value t117372 = ({ const Value t117370 = self; ({ const Value t117371[] = {K_52460, Value(z_52464), (truthy(i_52473) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t117370, NM(393), SITE(79377), t117371, uint32_t(3)); }); }); set(c2_52462, NM(49), t117372, SITE(79378)); t117372; });
(void)({ const Value t117373 = c2_52462; invoke(t117373, NM(148), SITE(79379), nullptr, uint32_t(0)); });
(void)({ const Value t117374 = c2_52462; ({ const Value t117375[] = {Value((-0.32)), Value(0.16)}; invoke(t117374, NM(149), SITE(79380), t117375, uint32_t(2)); }); });
(void)({ const Value t117376 = c2_52462; ({ const Value t117377[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t117376, NM(157), SITE(79381), t117377, uint32_t(4)); }); });
(void)({ const Value t117378 = c2_52462; ({ const Value t117379[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t117378, NM(157), SITE(79382), t117379, uint32_t(4)); }); });
(void)({ const Value t117380 = c2_52462; ({ const Value t117381[] = {Value(0.2), Value(0.3)}; invoke(t117380, NM(62), SITE(79383), t117381, uint32_t(2)); }); });
(void)({ const Value t117382 = c2_52462; ({ const Value t117383[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t117382, NM(157), SITE(79384), t117383, uint32_t(4)); }); });
(void)({ const Value t117384 = c2_52462; ({ const Value t117385[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t117384, NM(157), SITE(79385), t117385, uint32_t(4)); }); });
(void)({ const Value t117386 = c2_52462; ({ const Value t117387[] = {Value(0.06), Value(0.2)}; invoke(t117386, NM(62), SITE(79386), t117387, uint32_t(2)); }); });
(void)({ const Value t117388 = c2_52462; ({ const Value t117389[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t117388, NM(157), SITE(79387), t117389, uint32_t(4)); }); });
(void)({ const Value t117390 = c2_52462; invoke(t117390, NM(158), SITE(79388), nullptr, uint32_t(0)); });
(void)({ const Value t117391 = c2_52462; invoke(t117391, NM(74), SITE(79389), nullptr, uint32_t(0)); });
(void)({ const Value t117392 = c2_52462; invoke(t117392, NM(150), SITE(79390), nullptr, uint32_t(0)); });
(void)({ const Value t117395 = ({ const Value t117393 = self; ({ const Value t117394[] = {K_52460, Value(z_52464), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t117393, NM(393), SITE(79391), t117394, uint32_t(3)); }); }); set(c2_52462, NM(49), t117395, SITE(79392)); t117395; });
(void)({ const Value t117396 = c2_52462; invoke(t117396, NM(148), SITE(79393), nullptr, uint32_t(0)); });
(void)({ const Value t117397 = c2_52462; ({ const Value t117398[] = {Value(0.23), Value(0.42)}; invoke(t117397, NM(149), SITE(79394), t117398, uint32_t(2)); }); });
(void)({ const Value t117399 = c2_52462; ({ const Value t117400[] = {Value(0.37), Value(0.38)}; invoke(t117399, NM(62), SITE(79395), t117400, uint32_t(2)); }); });
(void)({ const Value t117401 = c2_52462; ({ const Value t117402[] = {Value(0.23), Value(0.36)}; invoke(t117401, NM(62), SITE(79396), t117402, uint32_t(2)); }); });
(void)({ const Value t117403 = c2_52462; invoke(t117403, NM(74), SITE(79397), nullptr, uint32_t(0)); });
(void)({ const Value t117404 = c2_52462; invoke(t117404, NM(61), SITE(79398), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117405 = was_52468; set(c2_52462, NM(72), t117405, SITE(79399)); t117405; });
return undefined;
}
// function 48780
Value w8428(const Call& c) { Globals& G = *now_; (void)c;      
Value i_53500 = ({ const Value t119169 = G.SE_1327; ({ const Value t119170[] = {Value(G.NOON_1357)}; invoke(t119169, NM(471), SITE(80784), t119170, uint32_t(1)); }); }); double j_53501 = (num(i_53500) * 3.0);
return listed({element(G.LUX_1333, (j_53501 + 1.0)), element(G.LUX_1333, (j_53501 + 2.0)), ({ Value t119171 = G.SUN_1332; element(t119171, ((num(i_53500) * 12.0) + 1.0)); }), ({ Value t119172 = G.SUN_1332; element(t119172, ((num(i_53500) * 12.0) + 2.0)); })});
}
// cuts 49806
Value w8484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53750 = c[0]; Value b_53751 = c[1]; 
Value w_53752 = get(self, NM(32), SITE(81235)); double G14_53753 = 420.0; Value out7_53754 = Value(array());
{ double i_53755 = (std::floor((num(a2_53750) / G14_53753)) - 1.0);
for (; ({ double t119768 = i_53755; (t119768 <= (std::floor((num(b_53751) / G14_53753)) + 1.0)); }); (i_53755 = (i_53755 + 1.0))) {
{
Value q2_53756 = ({ const Value t119770 = self; Value t119769 = get(t119770, NM(1603), SITE(81236)); if (!truthy(t119769)) { t119769 = construct(global(NM(511), SITE(81238)), nullptr, uint32_t(0)); set(t119770, NM(1603), t119769, SITE(81237)); } t119769; });
Value c2_53757 = ({ const Value t119771 = q2_53756; ({ const Value t119772[] = {Value(i_53755)}; invoke(t119771, NM(325), SITE(81239), t119772, uint32_t(1)); }); });
if (({ Value t119773 = c2_53757; equal(t119773, ({ 0.0; undefined; })); })) {
{
double X_53758 = ((i_53755 + 0.5) * G14_53753); Value r_53759 = ({ const Value t119774 = w_53752; ({ const Value t119775[] = {Value(X_53758), Value(12.0)}; invoke(t119774, NM(6), SITE(81240), t119775, uint32_t(2)); }); }); Value R3_53760 = ({ Value t119776 = get(self, NM(487), SITE(81241)); element(t119776, get(r_53759, NM(491), SITE(81242))); }); Value p_53761 = ({ const Value t119777 = get(R3_53760, NM(1329), SITE(81243)); truthy(t119777) ? t119777 : Value(0.0); }); double half5_53762 = (60.0 + (135.0 * num(({ const Value t119778[] = {get(w_53752, NM(296), SITE(81244)), Value(981.0), Value(i_53755)}; call(G.hash_28, undefined, t119778, uint32_t(3)); }))));
(void)(c2_53757 = null);
if (less(({ const Value t119779[] = {get(w_53752, NM(296), SITE(81245)), Value(980.0), Value(i_53755)}; call(G.hash_28, undefined, t119779, uint32_t(3)); }), p_53761, 0)) {
{
(void)(c2_53757 = made(SHAPE(1435), {Value((X_53758 - half5_53762)), Value((X_53758 + half5_53762)), Value(({ double t119781 = (truthy(get(R3_53760, NM(2747), SITE(81246))) ? 4.5 : 3.5); (t119781 + (5.5 * Jpow(num(({ const Value t119780[] = {get(w_53752, NM(296), SITE(81247)), Value(982.0), Value(i_53755)}; call(G.hash_28, undefined, t119780, uint32_t(3)); })), 2.0))); })), get(r_53759, NM(491), SITE(81248)), Value(((num(({ const Value t119782[] = {get(w_53752, NM(296), SITE(81249)), Value(983.0), Value(i_53755)}; call(G.hash_28, undefined, t119782, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t119783[] = {get(w_53752, NM(296), SITE(81250)), Value(984.0), Value(i_53755)}; call(G.hash_28, undefined, t119783, uint32_t(3)); }), Value(0.5), 0)), Value(i_53755)}));
for (Walk t119784(({ const Value t119785 = w_53752; ({ const Value t119786[] = {Value((num(get(c2_53757, NM(80), SITE(81251))) - 90.0)), add(get(c2_53757, NM(343), SITE(81252)), Value(90.0))}; invoke(t119785, NM(303), SITE(81253), t119786, uint32_t(2)); }); })); t119784.next();) { Value o_53763 = t119784.now();
if (truthy(({ const bool t119791 = ((((equal(get(o_53763, NM(9), SITE(81254)), TX(211)) || equal(get(o_53763, NM(9), SITE(81255)), TX(213))) || equal(get(o_53763, NM(9), SITE(81256)), TX(212))) || equal(get(o_53763, NM(9), SITE(81257)), TX(17))) || equal(get(o_53763, NM(9), SITE(81258)), TX(253))); t119791 ? Value(t119791) : ({ const Value t119790 = ({ const bool t119789 = equal(get(o_53763, NM(9), SITE(81259)), TX(311)); !t119789 ? Value(t119789) : ({ const Value t119788 = ({ const Value t119787 = get(R3_53760, NM(575), SITE(81260)); truthy(t119787) ? t119787 : get(R3_53760, NM(152), SITE(81261)); }); truthy(t119788) ? t119788 : Value(less(get(o_53763, NM(298), SITE(81262)), Value(260.0), 0)); }); }); !truthy(t119790) ? t119790 : Value((std::fabs((num(get(o_53763, NM(283), SITE(81263))) - X_53758)) < (half5_53762 + 60.0))); }); }))) {
(void)(c2_53757 = null);
}
}
}
}
if (truthy(({ const Value t119796 = c2_53757; !truthy(t119796) ? t119796 : ({ const Value t119794 = ({ const Value t119792 = get(self, NM(447), SITE(81264)); ({ const Value t119793[] = {Value((num(get(c2_53757, NM(80), SITE(81265))) - 200.0)), add(get(c2_53757, NM(343), SITE(81266)), Value(200.0))}; invoke(t119792, NM(303), SITE(81267), t119793, uint32_t(2)); }); }); ({ const Value t119795[] = {Value(function(w8485, "", 1, {Value(X_53758), Value(half5_53762)}, 2))}; invoke(t119794, NM(8), SITE(81268), t119795, uint32_t(1)); }); }); }))) {
(void)(c2_53757 = null);
}
if (less(get(q2_53756, NM(326), SITE(81269)), Value(60.0), 1)) {
(void)({ const Value t119797 = q2_53756; invoke(t119797, NM(327), SITE(81270), nullptr, uint32_t(0)); });
}
(void)({ const Value t119798 = q2_53756; ({ const Value t119799[] = {Value(i_53755), c2_53757}; invoke(t119798, NM(328), SITE(81271), t119799, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119801 = ({ const Value t119800 = c2_53757; !truthy(t119800) ? t119800 : Value(less(get(c2_53757, NM(343), SITE(81272)), a2_53750, 1)); }); !truthy(t119801) ? t119801 : Value(less(get(c2_53757, NM(80), SITE(81273)), b_53751, 0)); }))) {
(void)({ const Value t119802 = out7_53754; ({ const Value t119803[] = {c2_53757}; invoke(t119802, NM(5), SITE(81274), t119803, uint32_t(1)); }); });
}
}
} }
return out7_53754;
}
// joshua 49937
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53858 = c[0]; 
Value m3_53859 = Value(array());
(void)f8499(0.0, 0.0, ((num(({ const Value t119918[] = {s2_53858, Value(1.0)}; call(G.hash_28, undefined, t119918, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_53859, s2_53858);
return ({ const Value t119919 = global(NM(2), SITE(81313)); ({ const Value t119920[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(465), {m3_53859})}; invoke(t119919, NM(542), SITE(81314), t119920, uint32_t(2)); }); });
}
// sh2 55144
Value f8617(Value q2_54391, double k_54392) { 
return ({ const Value t121164 = q2_54391; ({ const Value t121165[] = {Value(function(w8618, "", 1, {Value(k_54392)}, 2))}; invoke(t121164, NM(41), SITE(82279), t121165, uint32_t(1)); }); });
}
// stilts 56929
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value K_55139 = c[0]; Value i_55140 = c[1]; Value T4_55141 = c[2]; 
const Value t122270 = T4_55141; needObject(t122270); Value r_55142 = get(t122270, NM(313), SITE(82930)); Value P14_55143 = ({ const Value t122271[] = {K_55139, get(T4_55141, NM(300), SITE(82931)), add(get(T4_55141, NM(33), SITE(82932)), Value(1.0)), get(T4_55141, NM(361), SITE(82933)), get(T4_55141, NM(92), SITE(82934))}; call(G.pen3_1566, undefined, t122271, uint32_t(5)); }); double n3_55144 = (2.0 + double(i32((num(({ const Value t122272[] = {Value(1.0)}; call(r_55142, undefined, t122272, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t122273 = 0.9; set(get(K_55139, NM(127), SITE(82935)), NM(147), Value(t122273), SITE(82936)); t122273; });
double a2_55145 = ((-n3_55144) * 6.0);
(void)({ const Value t122274[] = {K_55139, P14_55143, Value((a2_55145 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t122275[] = {Value(3.0)}; call(r_55142, undefined, t122275, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_55140, NM(296), SITE(82937)))) & i32(3.0)))), ({ const Value t122276 = T4_55141; ({ const Value t122277[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; invoke(t122276, NM(366), SITE(82938), t122277, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t122274, uint32_t(6)); });
{ double j_55148 = 0.0;
for (; (j_55148 < n3_55144); (j_55148 = (j_55148 + 1.0))) {
{
double w_55149 = (6.0 + (2.4 * num(({ const Value t122279[] = {Value((10.0 + j_55148))}; call(r_55142, undefined, t122279, uint32_t(1)); }))));
(void)({ double t122281 = a2_55145; double t122282 = (1.8 + (0.7 * num(({ const Value t122280[] = {Value((14.0 + j_55148))}; call(r_55142, undefined, t122280, uint32_t(1)); })))); double t122283 = (30.0 + (j_55148 * 20.0)); f2364(K_55139, P14_55143, t122281, w_55149, t122282, r_55142, t122283, get(T4_55141, NM(366), SITE(82939)), undefined); });
if ((j_55148 == 1.0)) {
(void)({ const Value t122284[] = {K_55139, P14_55143, Value(((a2_55145 + w_55149) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t122285[] = {Value(4.0)}; call(r_55142, undefined, t122285, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_55140, NM(296), SITE(82940)))) & i32(1.0)))), ({ const Value t122286 = T4_55141; ({ const Value t122287[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t122286, NM(366), SITE(82941), t122287, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t122284, uint32_t(6)); });
}
(void)(a2_55145 = ({ double t122289 = a2_55145; (t122289 + ((w_55149 + 3.0) + (3.0 * num(({ const Value t122288[] = {Value((18.0 + j_55148))}; call(r_55142, undefined, t122288, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_55141, NM(361), SITE(82942)), Value(2.4), 1)) {
{
{ double e_55150 = 0.0;
for (; (e_55150 < 3.0); (e_55150 = (e_55150 + 1.0))) {
(void)({ const Value t122291 = P14_55143; ({ const Value t122292[] = {listed({listed({Value(((((-n3_55144) * 6.0) + 1.0) + (e_55150 * 0.9))), Value(0.0)}), listed({Value(((((-n3_55144) * 6.0) + 0.5) + (e_55150 * 0.9))), Value(0.5), Value(((((-n3_55144) * 6.0) + 1.1) + (e_55150 * 0.9))), Value(0.9)}), listed({Value(((((-n3_55144) * 6.0) + 1.5) + (e_55150 * 0.9))), Value(0.9)}), listed({Value(((((-n3_55144) * 6.0) + 2.0) + (e_55150 * 0.9))), Value(0.5), Value(((((-n3_55144) * 6.0) + 1.5) + (e_55150 * 0.9))), Value(0.0)})}), ({ const Value t122293 = T4_55141; ({ const Value t122294[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t122293, NM(366), SITE(82943), t122294, uint32_t(1)); }); })}; invoke(t122291, NM(596), SITE(82944), t122292, uint32_t(2)); }); });
} }
(void)({ const Value t122295[] = {K_55139, P14_55143, Value(a2_55145), Value((a2_55145 + 5.0)), Value(1.9), get(i_55140, NM(296), SITE(82945)), get(T4_55141, NM(366), SITE(82946))}; call(G.washing_1611, undefined, t122295, uint32_t(7)); });
if (less(get(get(K_55139, NM(309), SITE(82947)), NM(293), SITE(82948)), Value(0.4), 0)) {
(void)({ const Value t122296[] = {K_55139, Value(((num(get(i_55140, NM(283), SITE(82949))) - (n3_55144 * 6.0)) - 1.5)), Value((num(get(i_55140, NM(298), SITE(82950))) - 1.0)), Value(Jmod(num(get(i_55140, NM(296), SITE(82951))), 91.0)), made(SHAPE(7), {TX(640), Value(1.0)})}; call(G.farmer_1609, undefined, t122296, uint32_t(5)); });
}
}
}
if (less(get(get(K_55139, NM(97), SITE(82952)), NM(79), SITE(82953)), Value(0.01), 1)) {
(void)({ const Value t122297[] = {K_55139, P14_55143, listed({listed({Value((((-n3_55144) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_55145 - 6.0)), Value(2.6)})}), G.KEROSENE_1603, Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t122297, uint32_t(6)); });
}
const Value t122298 = K_55139; needObject(t122298); Value c2_55146 = get(t122298, NM(127), SITE(82954)); Value time_55147 = get(t122298, NM(90), SITE(82955));
if (less(({ const Value t122299[] = {Value(6.0)}; call(r_55142, undefined, t122299, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_55151 = 0.0;
for (; (e_55151 < 5.0); (e_55151 = (e_55151 + 1.0))) {
{
Value u_55152 = f22(time_55147, 0.07, e_55151, Value(5.0), undefined);
(void)({ const Value t122305 = ({ const Value t122301 = K_55139; ({ const Value t122302[] = {({ const Value t122303 = K_55139; ({ const Value t122304[] = {get(get(K_55139, NM(97), SITE(82956)), NM(399), SITE(82957)), get(get(K_55139, NM(97), SITE(82958)), NM(92), SITE(82959)), Value(0.3)}; invoke(t122303, NM(360), SITE(82960), t122304, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_55152))))}; invoke(t122301, NM(359), SITE(82961), t122302, uint32_t(2)); }); }); set(c2_55146, NM(49), t122305, SITE(82962)); t122305; });
(void)({ const Value t122306 = c2_55146; invoke(t122306, NM(148), SITE(82963), nullptr, uint32_t(0)); });
(void)({ const Value t122307 = c2_55146; ({ const Value t122308[] = {({ const Value t122309 = P14_55143; ({ const Value t122310[] = {Value(((((-n3_55144) * 6.0) + 5.0) + (num(u_55152) * 5.0)))}; invoke(t122309, NM(300), SITE(82964), t122310, uint32_t(1)); }); }), ({ const Value t122311 = P14_55143; ({ const Value t122312[] = {Value((5.6 + (num(u_55152) * 7.0)))}; invoke(t122311, NM(367), SITE(82965), t122312, uint32_t(1)); }); }), Value(({ double t122313 = (0.4 + (num(u_55152) * 1.7)); (t122313 * num(get(T4_55141, NM(361), SITE(82966)))); })), Value(0.0), Value(G.TAU33_1555)}; invoke(t122307, NM(162), SITE(82967), t122308, uint32_t(5)); }); });
(void)({ const Value t122314 = c2_55146; invoke(t122314, NM(74), SITE(82968), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 57247
Value w8759(const Call& c) { (void)c;   const double a2_55374 = num(c.fn->held_()[0]); const double w_55376 = num(c.fn->held_()[1]); const double h4_55375 = num(c.fn->held_()[2]);  Value u2_55377 = c[0]; 
return listed({listed({Value((a2_55374 - (w_55376 * 0.56))), Value((4.0 + ((h4_55375 - 4.0) * num(u2_55377))))}), listed({Value((a2_55374 + (w_55376 * 0.56))), Value((4.6 + ((h4_55375 - 4.0) * num(u2_55377))))})});
}
// yukata 58456
Value w8857(const Call& c) { (void)c;     Value d_56066 = c[0]; 
return Value((less(d_56066, Value(182.0), 1) && less(d_56066, Value(246.0), 0)));
}
// chapter 61100
Value w9044(const Call& c) { (void)c;     Value w_57001 = c[0]; Value s2_57002 = c[1]; 
Value c2_57003 = ({ const Value t126631 = w_57001; ({ const Value t126632[] = {s2_57002}; invoke(t126631, NM(289), SITE(85734), t126632, uint32_t(1)); }); });
return c2_57003;
}
// r 61477
Value f9093(double i_57232, Value sd_57227) { Globals& G = *now_; 
return ({ const Value t127035[] = {sd_57227, Value(5.0), Value(i_57232)}; call(G.hash_28, undefined, t127035, uint32_t(3)); });
}
// stall 62232
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57721 = c[0]; 
(void)({ const Value t128136 = E2_57721; ({ const Value t128137[] = {TX(6607), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_57721, NM(302), SITE(86482)))), 5.0))}; invoke(t128136, NM(563), SITE(86483), t128137, uint32_t(6)); }); });
if (less(get(E2_57721, NM(900), SITE(86484)), Value(0.2), 1)) {
{
(void)({ const Value t128138 = E2_57721; ({ const Value t128139[] = {Value(1.0), Value(0.5), made(SHAPE(1504), {({ Value t128140 = listed({TX(3644), TX(215), TX(930)}); element(t128140, Jmod(std::fabs(num(get(E2_57721, NM(302), SITE(86485)))), 3.0)); }), Value((-1.0)), TX(166), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t128138, NM(886), SITE(86486), t128139, uint32_t(5)); }); });
if (less(({ const Value t128141 = E2_57721; ({ const Value t128142[] = {Value(4.0)}; invoke(t128141, NM(313), SITE(86487), t128142, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t128143 = E2_57721; ({ const Value t128144[] = {Value(2.0), Value((-1.4)), made(SHAPE(1493), {TX(217), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t128143, NM(886), SITE(86488), t128144, uint32_t(5)); }); });
}
if (less(({ const Value t128145 = E2_57721; ({ const Value t128146[] = {Value(5.0)}; invoke(t128145, NM(313), SITE(86489), t128146, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t128147 = E2_57721; ({ const Value t128148[] = {Value(3.0), Value(1.5), made(SHAPE(7), {TX(484), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t128147, NM(886), SITE(86490), t128148, uint32_t(5)); }); });
}
}
}
(void)({ const Value t128149[] = {E2_57721, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp3_1845, undefined, t128149, uint32_t(4)); });
return undefined;
}
// function 65707
Value w9369(const Call& c) { (void)c;   const Value v_58499 = c.fn->held_()[0];  Value i_58500 = c[0]; 
return ({ const Value t130133[] = {({ const Value t130134 = v_58499; ({ const Value t130135[] = {i_58500, add(i_58500, Value(2.0))}; invoke(t130134, NM(358), SITE(87758), t130135, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(87757)), undefined, t130133, uint32_t(2)); });
}
// function 66611
Value w9431(const Call& c) { (void)c;     Value s2_58894 = c[0]; 
return f2884(add(s2_58894, Value(60.0)), 1.05);
}
// B3 66623
Value w9434(const Call& c) { (void)c;     Value w_58898 = c[0]; Value d_58899 = c[1]; Value h4_58900 = c[2]; Value m3_58901 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_58898, d_58899, h4_58900}), m3_58901});
}
// function 66667
Value w9437(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_58906 = c.fn->held_()[0];  Value v_58908 = c[0]; Value i_58909 = c[1]; 
return Value((num(v_58908) * num(({ const Value t131195[] = {Value(1.0), Value((num(element(tint4_58906, i_58909)) / 255.0)), Value(0.55)}; call(G.mix_25, undefined, t131195, uint32_t(3)); }))));
}
// function 67893
Value w9623(const Call& c) { (void)c;   const Value clip2_59764 = c.fn->held_()[0]; const Value side7_59768 = c.fn->held_()[1]; const Value z0_59775 = c.fn->held_()[2]; const Value k_59757 = c.fn->held_()[3];  Value f3_59776 = c[0]; 
Value z2_59777 = (truthy(clip2_59764) ? ({ const Value t132622[] = {side7_59768, get(f3_59776, NM(283), SITE(89175)), z0_59775}; call(clip2_59764, undefined, t132622, uint32_t(3)); }) : z0_59775); Value shut3_59778 = ({ const Value t132625 = clip2_59764; !truthy(t132625) ? t132625 : ({ const Value t132623 = get(get(k_59757, NM(1130), SITE(89176)), NM(2801), SITE(89177)); ({ const Value t132624[] = {Value(function(w9624, "", 1, {f3_59776}, 2))}; invoke(t132623, NM(8), SITE(89178), t132624, uint32_t(1)); }); }); });
return Value((less(side7_59768, Value(0.0), 0) ? ({ double t132626 = (30.0 - num(z2_59777)); Jmin(t132626, (truthy(shut3_59778) ? (-8.6) : (-num(get(f3_59776, NM(1482), SITE(89179)))))); }) : ({ double t132627 = (num(add(get(f3_59776, NM(1484), SITE(89180)), z2_59777)) - 35.6); Jmax(t132627, num((truthy(shut3_59778) ? add(get(f3_59776, NM(1484), SITE(89181)), Value(1.6)) : get(f3_59776, NM(1601), SITE(89182))))); })));
}
// function 68041
Value w9687(const Call& c) { (void)c;   const Value h4_60005 = c.fn->held_()[0];  Value s2_60013 = c[0]; 
return Value((less(s2_60013, add(get(h4_60005, NM(80), SITE(89399)), Value(8.0)), 1) && less(s2_60013, Value((num(get(h4_60005, NM(343), SITE(89400))) - 8.0)), 0)));
}
// pond 68074
Value w9693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60061 = c[0]; Value h4_60062 = c[1]; Value Q_60063 = c[2]; Value l_60064 = c[3]; const Value t132973 = c[4]; needObject(t132973); Value X_60065 = get(t132973, NM(300), SITE(89431)); Value z_60066 = get(t132973, NM(298), SITE(89432)); Value wd_60067 = get(t132973, NM(32), SITE(89433)); Value a2_60068 = c[5]; Value b_60069 = c[6]; 
Value s2_60070 = ({ const Value t132974 = Q_60063; ({ const Value t132975[] = {X_60065}; invoke(t132974, NM(283), SITE(89434), t132975, uint32_t(1)); }); }); const Value t132976 = k_60061; needObject(t132976); Value L2_60071 = get(t132976, NM(97), SITE(89435)); Value F6_60072 = get(t132976, NM(407), SITE(89436)); Value pt_60073 = get(t132976, NM(2825), SITE(89437));
if ((less(s2_60070, a2_60068, 0) || less(s2_60070, b_60069, 3))) {
return undefined;
}
Value f3_60074 = ({ const Value t132977[] = {s2_60070}; call(F6_60072, undefined, t132977, uint32_t(1)); }); Value o_60075 = ({ const Value t132978 = self; ({ const Value t132979[] = {get(Q_60063, NM(301), SITE(89438)), f3_60074, z_60066}; invoke(t132978, NM(509), SITE(89439), t132979, uint32_t(3)); }); });
{ double e_60081 = 0.0;
for (; (e_60081 < 28.0); (e_60081 = (e_60081 + 1.0))) {
{
double p_60082 = ((e_60081 / 28.0) * 6.2832); double q2_60083 = (((e_60081 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t132981 = L2_60071; ({ const Value t132982[] = {f9694(p_60082, 1.0, pt_60073, f3_60074, o_60075, wd_60067), f9694(q2_60083, 1.0, pt_60073, f3_60074, o_60075, wd_60067), f9694(0.0, 0.0, pt_60073, f3_60074, o_60075, wd_60067), f9694(0.0, 0.0, pt_60073, f3_60074, o_60075, wd_60067), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_60082) * 90.0)), Value((std::sin(p_60082) * 30.0))}), listed({Value((std::cos(q2_60083) * 90.0)), Value((std::sin(q2_60083) * 30.0))})}; invoke(t132981, NM(1481), SITE(89440), t132982, uint32_t(8)); }); });
(void)({ const Value t132983 = L2_60071; ({ const Value t132984[] = {f9694(p_60082, 1.0, pt_60073, f3_60074, o_60075, wd_60067), f9694(q2_60083, 1.0, pt_60073, f3_60074, o_60075, wd_60067), f9694(q2_60083, 1.04, pt_60073, f3_60074, o_60075, wd_60067), f9694(p_60082, 1.04, pt_60073, f3_60074, o_60075, wd_60067), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t132983, NM(1481), SITE(89441), t132984, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68421
Value w9735(const Call& c) { (void)c;     Value e_60294 = c[0]; 
return Value(({ Value t133427 = get(get(e_60294, NM(285), SITE(89902)), NM(0), SITE(89903)); !equal(t133427, ({ 0.0; undefined; })); }));
}
// read3 69484
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value what_60585 = c[0]; 
Value H5_60586 = ({ const Value t133811[] = {what_60585}; call(G.hintOf_2118, undefined, t133811, uint32_t(1)); });
return (truthy(get(H5_60586, NM(106), SITE(90193))) ? null : Value(function(w9800, "", 1, {H5_60586}, 2)));
}
// travel 69934
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60617 = c[0]; Value u_60618 = c[1]; 
if (less(u_60618, get(c2_60617, NM(807), SITE(90212)), 0)) {
{
double s2_60619 = std::sin((((num(u_60618) / num(get(c2_60617, NM(807), SITE(90213)))) * M_PI) / 2.0));
(void)({ const double t133837 = (num(get(c2_60617, NM(396), SITE(90214))) * s2_60619); set(c2_60617, NM(363), Value(t133837), SITE(90215)); t133837; });
(void)({ const double t133838 = (num(get(c2_60617, NM(1738), SITE(90216))) * s2_60619); set(c2_60617, NM(101), Value(t133838), SITE(90217)); t133838; });
(void)({ const double t133839 = (num(get(c2_60617, NM(2512), SITE(90218))) * s2_60619); set(c2_60617, NM(362), Value(t133839), SITE(90219)); t133839; });
}
} else {
{
double w_60620 = (num(u_60618) - num(get(c2_60617, NM(807), SITE(90220)))); double tb_60621 = std::sqrt(({ double t133840 = (2.0 * num(get(c2_60617, NM(107), SITE(90221)))); (t133840 / (0.55 * G.G8_2133)); })); double q2_60622 = Jmin(w_60620, tb_60621);
(void)({ const double t133841 = (num(get(c2_60617, NM(1738), SITE(90222))) * 0.93); set(c2_60617, NM(101), Value(t133841), SITE(90223)); t133841; });
(void)({ const Value t133843 = ({ const Value t133842[] = {get(c2_60617, NM(2512), SITE(90224)), get(c2_60617, NM(891), SITE(90225)), Value((1.0 - std::exp(((-w_60620) * 5.0))))}; call(G.mix6_2135, undefined, t133842, uint32_t(3)); }); set(c2_60617, NM(362), t133843, SITE(90226)); t133843; });
(void)({ const double t133845 = ({ Value t133844 = get(c2_60617, NM(396), SITE(90227)); (num(t133844) - ((0.55 * G.G8_2133) * ((tb_60621 * q2_60622) - ((q2_60622 * q2_60622) / 2.0)))); }); set(c2_60617, NM(363), Value(t133845), SITE(90228)); t133845; });
}
}
return c2_60617;
}
// post 71035
Value w9927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_61093 = c[0]; Value p_61094 = c[1]; Value at11_61095 = c[2]; Value o_61096 = c[3]; Value w_61097 = c[4]; Value h4_61098 = c[5]; Value d_61099 = c[6]; Value col_61100 = c[7]; Value t134949 = c[8]; if (t134949.undef()) t134949 = Value(0.0); Value up6_61101 = t134949; Value t134950 = c[9]; if (t134950.undef()) t134950 = Value(3.0); Value kind3_61102 = t134950; 
Value y_61103 = add(get(p_61094, NM(349), SITE(91120)), up6_61101); Value a2_61104 = ({ const Value t134951[] = {p_61094, Value((num(o_61096) - (num(w_61097) / 2.0))), y_61103}; call(at11_61095, undefined, t134951, uint32_t(3)); }); Value b_61105 = ({ const Value t134952[] = {p_61094, add(o_61096, Value((num(w_61097) / 2.0))), y_61103}; call(at11_61095, undefined, t134952, uint32_t(3)); }); double dx_61106 = (num(get(p_61094, NM(304), SITE(91121))) * num(d_61099)); double dz_61107 = ((-num(get(p_61094, NM(127), SITE(91122)))) * num(d_61099));
(void)({ const Value t134953 = L2_61093; ({ const Value t134954[] = {a2_61104, b_61105, f9928(b_61105, h4_61098), f9928(a2_61104, h4_61098), f9930(col_61100, (equal(kind3_61102, Value(2.0)) ? 1.0 : 0.86)), kind3_61102}; invoke(t134953, NM(1481), SITE(91123), t134954, uint32_t(6)); }); });
if (less(o_61096, Value(0.0), 1)) {
(void)({ const Value t134955 = L2_61093; ({ const Value t134956[] = {f9929(a2_61104, dx_61106, dz_61107), a2_61104, f9928(a2_61104, h4_61098), f9928(f9929(a2_61104, dx_61106, dz_61107), h4_61098), f9930(col_61100, (equal(kind3_61102, Value(2.0)) ? 1.0 : 0.72)), kind3_61102}; invoke(t134955, NM(1481), SITE(91124), t134956, uint32_t(6)); }); });
} else {
(void)({ const Value t134957 = L2_61093; ({ const Value t134958[] = {b_61105, f9929(b_61105, dx_61106, dz_61107), f9928(f9929(b_61105, dx_61106, dz_61107), h4_61098), f9928(b_61105, h4_61098), f9930(col_61100, (equal(kind3_61102, Value(2.0)) ? 1.0 : 0.72)), kind3_61102}; invoke(t134957, NM(1481), SITE(91125), t134958, uint32_t(6)); }); });
}
(void)({ const Value t134959 = L2_61093; ({ const Value t134960[] = {f9928(a2_61104, h4_61098), f9928(b_61105, h4_61098), f9928(f9929(b_61105, dx_61106, dz_61107), h4_61098), f9928(f9929(a2_61104, dx_61106, dz_61107), h4_61098), f9930(col_61100, 1.06), kind3_61102}; invoke(t134959, NM(1481), SITE(91126), t134960, uint32_t(6)); }); });
if (less(up6_61101, Value(0.0), 1)) {
(void)({ const Value t134961 = L2_61093; ({ const Value t134962[] = {f9929(a2_61104, dx_61106, dz_61107), f9929(b_61105, dx_61106, dz_61107), b_61105, a2_61104, f9930(col_61100, 0.5), kind3_61102}; invoke(t134961, NM(1481), SITE(91127), t134962, uint32_t(6)); }); });
}
return undefined;
}
// stamp 71391
Value w9990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61478 = c[0]; Value out7_61479 = c[1]; Value t135741 = c[2]; if (t135741.undef()) t135741 = Value(2.0); Value level2_61480 = t135741; 
Value f3_61481 = element(element(G.LEVELS3_2193, level2_61480), 1.0); Value old2_61483 = get(i_61478, NM(1599), SITE(91776)); Value opt_61484 = made(SHAPE(1593), {get(self, NM(445), SITE(91777)), get(i_61478, NM(259), SITE(91778)), Value((!!truthy(get(i_61478, NM(498), SITE(91779))) && !truthy(get(i_61478, NM(502), SITE(91780))))), ({ const bool t135748 = !truthy(get(i_61478, NM(498), SITE(91781))); !t135748 ? Value(t135748) : ((equal(get(i_61478, NM(9), SITE(91792)), TX(203)) || equal(get(i_61478, NM(9), SITE(91793)), TX(2073))) ? ({ const Value t135742[] = {get(i_61478, NM(9), SITE(91782))}; call(G.read3_2117, undefined, t135742, uint32_t(1)); }) : (equal(get(i_61478, NM(9), SITE(91791)), TX(3903)) ? ({ const Value t135743[] = {get(get(i_61478, NM(659), SITE(91783)), NM(286), SITE(91784))}; call(G.read3_2117, undefined, t135743, uint32_t(1)); }) : (truthy(({ const bool t135747 = equal(get(i_61478, NM(9), SITE(91787)), TX(6693)); !t135747 ? Value(t135747) : ({ const Value t135745 = G.HUTS_1487; ({ const Value t135746[] = {get(get(i_61478, NM(659), SITE(91788)), NM(18), SITE(91789))}; invoke(t135745, NM(10), SITE(91790), t135746, uint32_t(1)); }); }); })) ? ({ const Value t135744[] = {get(get(i_61478, NM(659), SITE(91785)), NM(18), SITE(91786))}; call(G.read3_2117, undefined, t135744, uint32_t(1)); }) : null))); })});
(void)({ const bool t135749 = true; set(i_61478, NM(834), Value(t135749), SITE(91794)); t135749; });
(void)({ const Value t135750 = level2_61480; set(i_61478, NM(537), t135750, SITE(91795)); t135750; });
(void)({ const bool t135751 = false; set(i_61478, NM(502), Value(t135751), SITE(91796)); t135751; });
Value w_61485 = get(self, NM(32), SITE(91797)); Value st4_61486 = get(self, NM(310), SITE(91798)); Value paint4_61487 = Value(function(w9992, "paint4", 2, {st4_61486, opt_61484, f3_61481, i_61478, old2_61483}, 2));
Value m0_61488 = get(i_61478, NM(361), SITE(91799)); Value g0_61489 = get(i_61478, NM(379), SITE(91800)); Value c0_61490 = get(i_61478, NM(1013), SITE(91801)); Value h0_61491 = get(i_61478, NM(559), SITE(91802));
(void)({ const Value t135755 = ({ const Value t135754 = ({ const Value t135753 = ({ const Value t135752 = null; set(i_61478, NM(559), t135752, SITE(91803)); t135752; }); set(i_61478, NM(1013), t135753, SITE(91804)); t135753; }); set(i_61478, NM(379), t135754, SITE(91805)); t135754; }); set(i_61478, NM(361), t135755, SITE(91806)); t135755; });
{ Finally fin_135756([&] {
(void)({ const Value t135757 = get(self, NM(75), SITE(91807)); ({ const Value t135758[] = {m0_61488}; invoke(t135757, NM(586), SITE(91808), t135758, uint32_t(1)); }); });
(void)({ const Value t135759 = get(self, NM(75), SITE(91809)); ({ const Value t135760[] = {g0_61489}; invoke(t135759, NM(586), SITE(91810), t135760, uint32_t(1)); }); });
(void)({ const Value t135761 = get(self, NM(75), SITE(91811)); ({ const Value t135762[] = {c0_61490}; invoke(t135761, NM(586), SITE(91812), t135762, uint32_t(1)); }); });
(void)({ const Value t135763 = get(self, NM(75), SITE(91813)); ({ const Value t135764[] = {h0_61491}; invoke(t135763, NM(586), SITE(91814), t135764, uint32_t(1)); }); });
});
try {
if (equal(get(i_61478, NM(9), SITE(91815)), TX(674))) {
{
Value c3_61505 = ({ Value t135766 = get(i_61478, NM(60), SITE(91816)); f3146(t135766, get(i_61478, NM(58), SITE(91817))); }); Value t_61506 = ({ const Value t135767 = get(self, NM(75), SITE(91818)); ({ const Value t135768[] = {Value(256.0), Value(128.0)}; invoke(t135767, NM(1291), SITE(91819), t135768, uint32_t(2)); }); });
(void)({ const Value t135769 = get(self, NM(75), SITE(91820)); ({ const Value t135770[] = {t_61506, c3_61505}; invoke(t135769, NM(74), SITE(91821), t135770, uint32_t(2)); }); });
(void)({ const Value t135771 = made(SHAPE(1594), {t_61506, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w9993, "free", 0, {t_61506, self}, 2))}); set(i_61478, NM(1599), t135771, SITE(91822)); t135771; });
Value p2_61507 = ({ const Value t135772 = self; ({ const Value t135773[] = {get(i_61478, NM(300), SITE(91823)), out7_61479}; invoke(t135772, NM(368), SITE(91824), t135773, uint32_t(2)); }); });
(void)({ const Value t135774 = self; ({ const Value t135775[] = {i_61478, out7_61479, p2_61507, (less(get(i_61478, NM(301), SITE(91827)), Value(0.0), 0) ? Value(((-num(get(p2_61507, NM(1482), SITE(91825)))) - 1.3)) : add(get(p2_61507, NM(1601), SITE(91826)), Value(1.3))), get(p2_61507, NM(349), SITE(91828))}; invoke(t135774, NM(95), SITE(91829), t135775, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_61478, NM(9), SITE(91830)), TX(1242))) {
{
Value Q_61508 = ({ const Value t135776 = w_61485; ({ const Value t135777[] = {get(i_61478, NM(300), SITE(91831))}; invoke(t135776, NM(305), SITE(91832), t135777, uint32_t(1)); }); }); Value z_61509 = ({ Value t135782 = ({ const Value t135778[] = {Q_61508}; call(G.farOf_42, undefined, t135778, uint32_t(1)); }); add(t135782, ({ const Value t135779[] = {Q_61508, Value((-1.0)), ({ const Value t135780 = get(self, NM(301), SITE(91833)); ({ const Value t135781[] = {get(i_61478, NM(300), SITE(91834)), Value((-1.0))}; invoke(t135780, NM(619), SITE(91835), t135781, uint32_t(2)); }); })}; call(G.signOff_822, undefined, t135779, uint32_t(3)); })); }); Value H6_61510 = ({ const Value t135783 = w_61485; ({ const Value t135784[] = {get(i_61478, NM(300), SITE(91836))}; invoke(t135783, NM(481), SITE(91837), t135784, uint32_t(1)); }); });
(void)({ const Value t135786 = ({ Value t135785 = made(SHAPE(1595), {get(i_61478, NM(300), SITE(91838)), z_61509, H6_61510, Value(15.0), Value(5.0), Value(256.0)}); f9992(t135785, Value(function(w9994, "", 1, {i_61478}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135786, SITE(91839)); t135786; });
if (!truthy(get(i_61478, NM(1599), SITE(91840)))) {
return undefined;
}
Value p2_61511 = ({ const Value t135787 = self; ({ const Value t135788[] = {get(i_61478, NM(300), SITE(91841)), out7_61479}; invoke(t135787, NM(368), SITE(91842), t135788, uint32_t(2)); }); }); double o_61512 = (less(get(p2_61511, NM(1601), SITE(91851)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_61478, NM(1599), SITE(91843)), NM(442), SITE(91844)))) - 0.8))) : ({ Value t135793 = ({ Value t135792 = get(p2_61511, NM(1601), SITE(91845)); add(t135792, ({ const Value t135789[] = {Q_61508, Value(1.0), ({ const Value t135790 = get(self, NM(301), SITE(91846)); ({ const Value t135791[] = {get(i_61478, NM(300), SITE(91847)), Value(1.0)}; invoke(t135790, NM(619), SITE(91848), t135791, uint32_t(2)); }); })}; call(G.signOff_822, undefined, t135789, uint32_t(3)); })); }); (num(t135793) - num(get(get(i_61478, NM(1599), SITE(91849)), NM(442), SITE(91850)))); }));
(void)({ const Value t135794 = self; ({ const Value t135795[] = {i_61478, out7_61479, p2_61511, Value(o_61512), get(p2_61511, NM(349), SITE(91852))}; invoke(t135794, NM(95), SITE(91853), t135795, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_61478, NM(9), SITE(91854)), TX(1147)) || equal(get(i_61478, NM(9), SITE(91855)), TX(1758)))) {
{
bool shop2_61514 = equal(get(i_61478, NM(9), SITE(91856)), TX(1147)); Value X_61515 = (shop2_61514 ? get(get(i_61478, NM(302), SITE(91857)), NM(283), SITE(91858)) : Value((num(get(get(i_61478, NM(302), SITE(91859)), NM(283), SITE(91860))) - 58.0))); double z_61516 = (shop2_61514 ? 25.0 : 26.3);
(void)({ const Value t135799 = ({ Value t135798 = made(SHAPE(1596), {X_61515, Value(z_61516), ({ const Value t135796 = w_61485; ({ const Value t135797[] = {X_61515}; invoke(t135796, NM(481), SITE(91861), t135797, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f9992(t135798, Value(function(w9996, "", 1, {i_61478, Value(shop2_61514)}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135799, SITE(91862)); t135799; });
if (!truthy(get(i_61478, NM(1599), SITE(91863)))) {
return undefined;
}
Value p2_61517 = ({ const Value t135800 = self; ({ const Value t135801[] = {get(i_61478, NM(300), SITE(91864)), out7_61479}; invoke(t135800, NM(368), SITE(91865), t135801, uint32_t(2)); }); });
if (!shop2_61514) {
{
(void)({ const Value t135802 = self; ({ const Value t135803[] = {i_61478, out7_61479, p2_61517, Value(({ Value t135804 = add(get(p2_61517, NM(1601), SITE(91866)), Value(1.4)); (num(t135804) - num(get(get(i_61478, NM(1599), SITE(91867)), NM(442), SITE(91868)))); })), get(p2_61517, NM(349), SITE(91869))}; invoke(t135802, NM(95), SITE(91870), t135803, uint32_t(5)); }); });
return undefined;
}
}
Value c3_61518 = get(i_61478, NM(1599), SITE(91871)); Value S37_61519 = Value(function(w9997, "S37", 1, {i_61478, out7_61479, self}, 2)); Value V3_61521 = Value(array()); double n3_61522 = 4.0;
{ double e_61529 = 0.0;
for (; (e_61529 < n3_61522); (e_61529 = (e_61529 + 1.0))) {
{
double u0_61530 = (e_61529 / n3_61522); double u1_61531 = ((e_61529 + 1.0) / n3_61522); Value x02_61532 = ({ const Value t135806[] = {get(c3_61518, NM(442), SITE(91872)), get(c3_61518, NM(727), SITE(91873)), Value(u0_61530)}; call(G.mix_25, undefined, t135806, uint32_t(3)); }); Value x12_61533 = ({ const Value t135807[] = {get(c3_61518, NM(442), SITE(91874)), get(c3_61518, NM(727), SITE(91875)), Value(u1_61531)}; call(G.mix_25, undefined, t135807, uint32_t(3)); });
(void)({ const Value t135808 = V3_61521; ({ Arr* t135809 = array(18); spread(t135809, f9998(x02_61532, get(c3_61518, NM(728), SITE(91876)), S37_61519, out7_61479)); t135809->push(Value(u0_61530)); t135809->push(Value(1.0)); spread(t135809, f9998(x12_61533, get(c3_61518, NM(728), SITE(91877)), S37_61519, out7_61479)); t135809->push(Value(u1_61531)); t135809->push(Value(1.0)); spread(t135809, f9998(x12_61533, get(c3_61518, NM(729), SITE(91878)), S37_61519, out7_61479)); t135809->push(Value(u1_61531)); t135809->push(Value(0.0)); spread(t135809, f9998(x02_61532, get(c3_61518, NM(728), SITE(91879)), S37_61519, out7_61479)); t135809->push(Value(u0_61530)); t135809->push(Value(1.0)); spread(t135809, f9998(x12_61533, get(c3_61518, NM(729), SITE(91880)), S37_61519, out7_61479)); t135809->push(Value(u1_61531)); t135809->push(Value(0.0)); spread(t135809, f9998(x02_61532, get(c3_61518, NM(729), SITE(91881)), S37_61519, out7_61479)); t135809->push(Value(u0_61530)); t135809->push(Value(0.0)); const Value t135809r = invoke(t135808, NM(5), SITE(91882), t135809->a, uint32_t(t135809->n)); keep(t135809); t135809r; }); });
}
} }
(void)({ const Value t135813 = ({ const Value t135810 = get(self, NM(75), SITE(91883)); ({ const Value t135811[] = {TX(1964), ({ const Value t135812[] = {V3_61521}; construct(global(NM(624), SITE(91884)), t135812, uint32_t(1)); })}; invoke(t135810, NM(1605), SITE(91885), t135811, uint32_t(2)); }); }); set(i_61478, NM(361), t135813, SITE(91886)); t135813; });
return undefined;
}
}
if (equal(get(i_61478, NM(9), SITE(91887)), TX(203))) {
{
Value H6_61534 = ({ const Value t135814 = get(self, NM(2772), SITE(91888)); ({ const Value t135815[] = {get(i_61478, NM(2874), SITE(91889)), get(i_61478, NM(298), SITE(91890))}; invoke(t135814, NM(6), SITE(91891), t135815, uint32_t(2)); }); });
(void)({ const Value t135817 = ({ Value t135816 = made(SHAPE(1597), {get(i_61478, NM(2874), SITE(91892)), get(i_61478, NM(298), SITE(91893)), H6_61534, Value(2.2), Value((less(get(i_61478, NM(298), SITE(91894)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_61478, NM(298), SITE(91895)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_61478, NM(746), SITE(91896)), Value(0.5)), get(i_61478, NM(543), SITE(91897)), Value((less(get(i_61478, NM(298), SITE(91900)), Value(200.0), 0) ? 4.0 : (less(get(i_61478, NM(298), SITE(91899)), Value(300.0), 0) ? 2.4 : (less(get(i_61478, NM(298), SITE(91898)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_61478, NM(298), SITE(91901)), Value(600.0), 0))}); f9992(t135816, Value(function(w9999, "", 1, {i_61478}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135817, SITE(91902)); t135817; });
if (!truthy(get(i_61478, NM(1599), SITE(91903)))) {
return undefined;
}
Value solid3_61535 = ({ const bool t135818 = less(get(i_61478, NM(298), SITE(91904)), Value(600.0), 0); !t135818 ? Value(t135818) : f3059(i_61478, TX(203)); });
(void)({ const Value t135819 = self; ({ const Value t135820[] = {i_61478, out7_61479, H6_61534, solid3_61535}; invoke(t135819, NM(2875), SITE(91905), t135820, uint32_t(4)); }); });
if (truthy(solid3_61535)) {
(void)f3092(self, i_61478, out7_61479, ({ const Value t135822 = i_61478; Value t135821 = get(t135822, NM(906), SITE(91906)); if (!truthy(t135821)) { t135821 = ({ Value t135823 = get(i_61478, NM(746), SITE(91908)); Value t135824 = Value(function(w10000, "", 0, {i_61478}, 2)); Value t135825 = Value(function(w10001, "", 3, {i_61478, self}, 2)); f3079(self, i_61478, out7_61479, t135823, t135824, t135825, Value(function(w10002, "", 1, {i_61478, H6_61534, self}, 2))); }); set(t135822, NM(906), t135821, SITE(91907)); } t135821; }));
}
return undefined;
}
}
if (equal(get(i_61478, NM(9), SITE(91909)), TX(676))) {
{
(void)({ const Value t135826 = get(self, NM(436), SITE(91910)); ({ const Value t135827[] = {self, i_61478, out7_61479, paint4_61487}; invoke(t135826, NM(473), SITE(91911), t135827, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_61478, NM(9), SITE(91912)), TX(2073))) {
{
Value X2_61541 = add(get(i_61478, NM(2874), SITE(91913)), Value(25.0)); Value face4_61542 = get(get(get(st4_61486, NM(32), SITE(91914)), NM(287), SITE(91915)), NM(2876), SITE(91916)); Value z_61543 = (truthy(face4_61542) ? ({ const Value t135828 = face4_61542; ({ const Value t135829[] = {({ const Value t135830 = w_61485; ({ const Value t135831[] = {X2_61541}; invoke(t135830, NM(289), SITE(91917), t135831, uint32_t(1)); }); })}; invoke(t135828, NM(298), SITE(91918), t135829, uint32_t(1)); }); }) : Value(60.0)); Value H6_61544 = ({ const Value t135832 = w_61485; ({ const Value t135833[] = {X2_61541}; invoke(t135832, NM(481), SITE(91919), t135833, uint32_t(1)); }); });
(void)({ const Value t135835 = ({ Value t135834 = made(SHAPE(1598), {X2_61541, z_61543, H6_61544, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_61478, NM(2470), SITE(91920)))), Value(25.2), Value(1.0)}); f9992(t135834, Value(function(w10003, "", 1, {face4_61542, st4_61486}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135835, SITE(91921)); t135835; });
if (!truthy(get(i_61478, NM(1599), SITE(91922)))) {
return undefined;
}
if (truthy(get(get(i_61478, NM(1599), SITE(91923)), NM(454), SITE(91924)))) {
(void)({ const Value t135836 = get(get(i_61478, NM(1599), SITE(91925)), NM(454), SITE(91926)); set(i_61478, NM(2470), t135836, SITE(91927)); t135836; });
}
(void)({ Value t135838 = get(i_61478, NM(1599), SITE(91929)); ({ const Value t135837 = get(i_61478, NM(2470), SITE(91928)); set(t135838, NM(454), t135837, SITE(91930)); t135837; }); });
Value solid3_61545 = f3059(i_61478, TX(2073));
(void)({ const Value t135839 = self; ({ const Value t135840[] = {i_61478, out7_61479, solid3_61545}; invoke(t135839, NM(1353), SITE(91931), t135840, uint32_t(3)); }); });
if (truthy(solid3_61545)) {
(void)f3092(self, i_61478, out7_61479, ({ const Value t135842 = i_61478; Value t135841 = get(t135842, NM(906), SITE(91932)); if (!truthy(t135841)) { t135841 = ({ Value t135843 = Value(function(w10004, "", 1, {i_61478}, 2)); Value t135844 = Value(function(w10005, "", 1, {}, 2)); f3079(self, i_61478, out7_61479, Value(50.0), t135843, t135844, Value(function(w10006, "", 1, {w_61485, X2_61541, H6_61544}, 2))); }); set(t135842, NM(906), t135841, SITE(91933)); } t135841; }));
}
return undefined;
}
}
if (equal(get(i_61478, NM(9), SITE(91934)), TX(3344))) {
{
Value X2_61550 = add(get(i_61478, NM(2874), SITE(91935)), Value(25.0)); Value G14_61551 = get(i_61478, NM(540), SITE(91936));
(void)({ const Value t135848 = ({ Value t135847 = made(SHAPE(1599), {X2_61550, Value(47.0), ({ const Value t135845 = w_61485; ({ const Value t135846[] = {X2_61550}; invoke(t135845, NM(481), SITE(91937), t135846, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G14_61551) * 1.2))), Value(4.7), Value(17.0)})}); f9992(t135847, Value(function(w10007, "", 1, {st4_61486}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135848, SITE(91938)); t135848; });
if (truthy(get(i_61478, NM(1599), SITE(91939)))) {
(void)({ const Value t135849 = self; ({ const Value t135850[] = {i_61478, out7_61479}; invoke(t135849, NM(2877), SITE(91940), t135850, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t135854 = (equal(get(i_61478, NM(9), SITE(91941)), TX(6693)) && !truthy(get(i_61478, NM(2872), SITE(91942)))); !t135854 ? Value(t135854) : ({ const Value t135853 = get(get(i_61478, NM(659), SITE(91943)), NM(1360), SITE(91944)); truthy(t135853) ? t135853 : ({ const Value t135851 = G.LIVE2_1526; ({ const Value t135852[] = {get(get(i_61478, NM(659), SITE(91945)), NM(18), SITE(91946))}; invoke(t135851, NM(10), SITE(91947), t135852, uint32_t(1)); }); }); }); }))) {
{
Value q3_61553 = get(i_61478, NM(659), SITE(91948)); Value p2_61554 = ({ const Value t135855 = self; ({ const Value t135856[] = {get(i_61478, NM(300), SITE(91949)), out7_61479}; invoke(t135855, NM(368), SITE(91950), t135856, uint32_t(2)); }); }); Value edge5_61555 = (less(get(i_61478, NM(301), SITE(91953)), Value(0.0), 0) ? get(p2_61554, NM(1482), SITE(91951)) : get(p2_61554, NM(1601), SITE(91952))); Value z0_61556 = (less(get(i_61478, NM(301), SITE(91955)), Value(0.0), 0) ? add(Value(30.0), get(p2_61554, NM(1482), SITE(91954))) : Value(35.6)); double lat2_61557 = ({ Value t135860 = get(i_61478, NM(301), SITE(91956)); (num(t135860) * num(add(edge5_61555, (truthy(get(q3_61553, NM(1360), SITE(91963))) ? get(q3_61553, NM(829), SITE(91957)) : Value(({ double t135859 = (truthy(({ const Value t135857 = get(self, NM(301), SITE(91958)); ({ const Value t135858[] = {get(i_61478, NM(300), SITE(91959)), get(i_61478, NM(301), SITE(91960))}; invoke(t135857, NM(619), SITE(91961), t135858, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t135859, (num(get(q3_61553, NM(298), SITE(91962))) - num(z0_61556))); })))))); }); Value z_61558 = ({ const Value t135861 = self; ({ const Value t135862[] = {p2_61554, Value(lat2_61557)}; invoke(t135861, NM(2775), SITE(91964), t135862, uint32_t(2)); }); }); Value feet2_61559 = Value(array()); Value at11_61560 = Value(function(w10008, "at11", 1, {i_61478, z_61558, self}, 2)); Value h4_61561 = ({ const Value t135863[] = {get(i_61478, NM(300), SITE(91965))}; call(at11_61560, undefined, t135863, uint32_t(1)); });
if ((less(h4_61561, Value((num(get(p2_61554, NM(349), SITE(91966))) - 200.0)), 0) || (less(get(i_61478, NM(301), SITE(91967)), Value(0.0), 0) && !equal(({ const Value t135864 = self; ({ const Value t135865[] = {get(i_61478, NM(300), SITE(91968)), z_61558, h4_61561}; invoke(t135864, NM(1447), SITE(91969), t135865, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t135866 = true; set(i_61478, NM(1606), Value(t135866), SITE(91970)); t135866; });
return undefined;
}
}
{ double k_61563 = (-G.FEET_1527);
for (; ({ double t135868 = k_61563; (t135868 <= G.FEET_1527); }); (k_61563 = (k_61563 + 1.0))) {
(void)({ const Value t135869 = feet2_61559; ({ const Value t135870[] = {({ const Value t135871[] = {({ Value t135873 = get(i_61478, NM(300), SITE(91971)); add(t135873, Value(({ double t135872 = k_61563; (t135872 * G.STEP9_1528); }))); })}; call(at11_61560, undefined, t135871, uint32_t(1)); })}; invoke(t135869, NM(5), SITE(91972), t135870, uint32_t(1)); }); });
} }
(void)({ const Value t135874 = made(SHAPE(1600), {get(q3_61553, NM(283), SITE(91973)), get(q3_61553, NM(298), SITE(91974)), get(q3_61553, NM(302), SITE(91975)), get(q3_61553, NM(18), SITE(91976)), get(i_61478, NM(301), SITE(91977)), Value(lat2_61557), feet2_61559, get(q3_61553, NM(1360), SITE(91978))}); set(i_61478, NM(766), t135874, SITE(91979)); t135874; });
return undefined;
}
}
Value q2_61496 = get(i_61478, NM(659), SITE(91980)); Value hut8_61497 = ({ const Value t135881 = ({ const bool t135877 = (equal(get(i_61478, NM(9), SITE(91981)), TX(6693)) && !truthy(get(i_61478, NM(2872), SITE(91982)))); !t135877 ? Value(t135877) : ({ const Value t135875 = G.HUTS_1487; ({ const Value t135876[] = {get(q2_61496, NM(18), SITE(91983))}; invoke(t135875, NM(10), SITE(91984), t135876, uint32_t(1)); }); }); }); !truthy(t135881) ? t135881 : Value(!truthy(({ const bool t135880 = less(get(q2_61496, NM(298), SITE(91985)), Value(60.0), 0); !t135880 ? Value(t135880) : ({ const Value t135878 = get(out7_61479, NM(303), SITE(91986)); ({ const Value t135879[] = {Value(function(w10009, "", 1, {i_61478}, 2))}; invoke(t135878, NM(8), SITE(91987), t135879, uint32_t(1)); }); }); }))); }); Value H5_61498 = ({ const Value t135882 = get(self, NM(2772), SITE(91988)); ({ const Value t135883[] = {get(q2_61496, NM(283), SITE(91989)), get(q2_61496, NM(298), SITE(91990))}; invoke(t135882, NM(6), SITE(91991), t135883, uint32_t(2)); }); }); Value ground4_61499 = (less(get(q2_61496, NM(298), SITE(91994)), Value(53.0), 0) ? ({ const Value t135884 = w_61485; ({ const Value t135885[] = {get(q2_61496, NM(283), SITE(91992))}; invoke(t135884, NM(481), SITE(91993), t135885, uint32_t(1)); }); }) : H5_61498); bool sight_61500 = equal(get(i_61478, NM(9), SITE(91995)), TX(3903)); double m3_61501 = Jmax((sight_61500 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_61496, NM(298), SITE(91996)))) * 1.25));
(void)({ const Value t135899 = ({ Value t135898 = made(SHAPE(1601), {get(q2_61496, NM(283), SITE(91997)), get(q2_61496, NM(298), SITE(91998)), (truthy(({ Value t135889; t135889 = ({ const Value t135890 = get(get(get(get(self, NM(310), SITE(92001)), NM(32), SITE(92002)), NM(287), SITE(92003)), NM(1405), SITE(92004)); if (t135890.none()) goto L135888; ({ const Value t135891[] = {get(q2_61496, NM(286), SITE(92005))}; invoke(t135890, NM(10), SITE(92006), t135891, uint32_t(1)); }); }); L135888: t135889; })) ? ({ const Value t135886 = w_61485; ({ const Value t135887[] = {get(q2_61496, NM(283), SITE(91999))}; invoke(t135886, NM(481), SITE(92000), t135887, uint32_t(1)); }); }) : ground4_61499), Value(m3_61501), Value(3.0), Value((truthy(({ const Value t135892 = G.ALONG_2207; ({ const Value t135893[] = {get(q2_61496, NM(286), SITE(92007))}; invoke(t135892, NM(10), SITE(92008), t135893, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t135897 = hut8_61497; truthy(t135897) ? t135897 : Value(((sight_61500 && !truthy(({ const Value t135894 = G.ALONG_2207; ({ const Value t135895[] = {get(q2_61496, NM(286), SITE(92009))}; invoke(t135894, NM(10), SITE(92010), t135895, uint32_t(1)); }); }))) && !truthy(get(({ const Value t135896[] = {get(q2_61496, NM(286), SITE(92011))}; call(G.hintOf_2118, undefined, t135896, uint32_t(1)); }), NM(106), SITE(92012))))); })}); f9992(t135898, Value(function(w10010, "", 1, {Value(sight_61500), q2_61496, i_61478}, 2)), st4_61486, opt_61484, f3_61481, i_61478, old2_61483); }); set(i_61478, NM(1599), t135899, SITE(92013)); t135899; });
if (!truthy(get(i_61478, NM(1599), SITE(92014)))) {
return undefined;
}
if (truthy(({ const Value t135903 = ({ const Value t135902 = ({ const bool t135900 = sight_61500; t135900 ? Value(t135900) : hut8_61497; }); !truthy(t135902) ? t135902 : ({ const Value t135901 = get(get(i_61478, NM(1599), SITE(92015)), NM(1948), SITE(92016)); truthy(t135901) ? t135901 : get(i_61478, NM(498), SITE(92017)); }); }); !truthy(t135903) ? t135903 : f3059(i_61478, (truthy(hut8_61497) ? get(q2_61496, NM(18), SITE(92018)) : get(q2_61496, NM(286), SITE(92019)))); }))) {
{
Value lake4_61566 = (less(get(q2_61496, NM(298), SITE(92023)), Value(53.0), 3) ? ({ const Value t135904 = self; ({ const Value t135905[] = {get(q2_61496, NM(283), SITE(92020)), get(q2_61496, NM(298), SITE(92021)), H5_61498}; invoke(t135904, NM(1447), SITE(92022), t135905, uint32_t(3)); }); }) : null); bool wet6_61567 = !equal(lake4_61566, null); Value isle_61568 = ({ const bool t135907 = (wet6_61567 && sight_61500); !t135907 ? Value(t135907) : get(({ const Value t135906[] = {get(q2_61496, NM(286), SITE(92024))}; call(G.hintOf_2118, undefined, t135906, uint32_t(1)); }), NM(1604), SITE(92025)); });
if ((wet6_61567 && less(get(i_61478, NM(301), SITE(92026)), Value(0.0), 1))) {
{
(void)({ const Value t135908 = get(i_61478, NM(1599), SITE(92027)); invoke(t135908, NM(586), SITE(92028), nullptr, uint32_t(0)); });
(void)({ const Value t135909 = null; set(i_61478, NM(1599), t135909, SITE(92029)); t135909; });
(void)({ const bool t135910 = true; set(i_61478, NM(1606), Value(t135910), SITE(92030)); t135910; });
return undefined;
}
}
(void)({ const Value t135912 = i_61478; Value t135911 = get(t135912, NM(906), SITE(92031)); if (!truthy(t135911)) { t135911 = ({ Value t135915 = ({ const Value t135913 = self; ({ const Value t135914[] = {get(i_61478, NM(300), SITE(92033)), out7_61479}; invoke(t135913, NM(368), SITE(92034), t135914, uint32_t(2)); }); }); Value t135916 = (truthy(hut8_61497) ? get(q2_61496, NM(18), SITE(92035)) : get(q2_61496, NM(286), SITE(92036))); f3064(self, i_61478, out7_61479, t135915, t135916, (truthy(isle_61568) ? add(lake4_61566, Value(0.7)) : (wet6_61567 ? H5_61498 : ({ 0.0; undefined; })))); }); set(t135912, NM(906), t135911, SITE(92032)); } t135911; });
(void)({ const Value t135917 = isle_61568; set(get(i_61478, NM(906), SITE(92037)), NM(1604), t135917, SITE(92038)); t135917; });
(void)f3092(self, i_61478, out7_61479, get(i_61478, NM(906), SITE(92039)));
return undefined;
}
}
Value c2_61502 = get(i_61478, NM(1599), SITE(92040)); Value p_61503 = ({ const Value t135918 = self; ({ const Value t135919[] = {get(i_61478, NM(300), SITE(92041)), out7_61479}; invoke(t135918, NM(368), SITE(92042), t135919, uint32_t(2)); }); }); double half5_61504 = ({ double t135920 = (-num(get(c2_61502, NM(442), SITE(92043)))); Jmax(t135920, num(get(c2_61502, NM(727), SITE(92044)))); });
if (({ Value t135921 = get(i_61478, NM(509), SITE(92045)); equal(t135921, ({ 0.0; undefined; })); })) {
{
Value street9_61569 = ({ const bool t135924 = less(get(q2_61496, NM(298), SITE(92046)), Value(60.0), 0); !t135924 ? Value(t135924) : ({ const Value t135922 = get(out7_61479, NM(303), SITE(92047)); ({ const Value t135923[] = {Value(function(w10011, "", 1, {i_61478}, 2))}; invoke(t135922, NM(8), SITE(92048), t135923, uint32_t(1)); }); }); }); Value z0_61570 = (less(get(i_61478, NM(301), SITE(92050)), Value(0.0), 0) ? add(Value(30.0), get(p_61503, NM(1482), SITE(92049))) : Value(35.6)); double off3_61571 = ({ double t135925 = Jmax(2.0, (num(get(q2_61496, NM(298), SITE(92051))) - num(z0_61570))); (t135925 * (truthy(street9_61569) ? 0.42 : 1.0)); });
Value lat2_61572 = (less(get(i_61478, NM(301), SITE(92054)), Value(0.0), 0) ? Value(((-num(get(p_61503, NM(1482), SITE(92052)))) - off3_61571)) : add(get(p_61503, NM(1601), SITE(92053)), Value(off3_61571)));
Value edge5_61573 = (less(get(i_61478, NM(301), SITE(92057)), Value(0.0), 0) ? get(p_61503, NM(1482), SITE(92055)) : get(p_61503, NM(1601), SITE(92056))); bool wet6_61574 = (!equal(({ const Value t135926 = self; ({ const Value t135927[] = {get(q2_61496, NM(283), SITE(92058)), get(q2_61496, NM(298), SITE(92059)), H5_61498}; invoke(t135926, NM(1447), SITE(92060), t135927, uint32_t(3)); }); }), null) && less(get(q2_61496, NM(298), SITE(92061)), Value(53.0), 3)); Value need3_61575 = ({ Value t135931 = add(edge5_61573, (truthy(get(i_61478, NM(2872), SITE(92067))) ? add(get(G.BAY_809, NM(64), SITE(92062)), Value(0.7)) : Value((truthy(({ const bool t135930 = !sight_61500; !t135930 ? Value(t135930) : ({ const Value t135928 = get(self, NM(301), SITE(92063)); ({ const Value t135929[] = {get(i_61478, NM(300), SITE(92064)), get(i_61478, NM(301), SITE(92065))}; invoke(t135928, NM(619), SITE(92066), t135929, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t135931, Value(Jmin(Jmax(num((less(get(i_61478, NM(301), SITE(92070)), Value(0.0), 0) ? get(c2_61502, NM(727), SITE(92068)) : Value((-num(get(c2_61502, NM(442), SITE(92069))))))), Jmin(half5_61504, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_61572))), need3_61575, 0)) {
(void)(lat2_61572 = Value((num(get(i_61478, NM(301), SITE(92071))) * num(need3_61575))));
}
if ((wet6_61574 && less(get(i_61478, NM(301), SITE(92072)), Value(0.0), 1))) {
{
(void)({ const Value t135932 = get(i_61478, NM(1599), SITE(92073)); invoke(t135932, NM(586), SITE(92074), nullptr, uint32_t(0)); });
(void)({ const Value t135933 = null; set(i_61478, NM(1599), t135933, SITE(92075)); t135933; });
(void)({ const bool t135934 = true; set(i_61478, NM(1606), Value(t135934), SITE(92076)); t135934; });
return undefined;
}
}
Value z_61576 = ({ const Value t135935 = self; ({ const Value t135936[] = {p_61503, lat2_61572}; invoke(t135935, NM(2775), SITE(92077), t135936, uint32_t(2)); }); }); Value h4_61577 = (less(get(i_61478, NM(301), SITE(92082)), Value(0.0), 0) ? ({ const Value t135937 = self; ({ const Value t135938[] = {get(i_61478, NM(300), SITE(92078)), z_61576}; invoke(t135937, NM(37), SITE(92079), t135938, uint32_t(2)); }); }) : ({ const Value t135939 = self; ({ const Value t135940[] = {get(i_61478, NM(300), SITE(92080)), z_61576}; invoke(t135939, NM(422), SITE(92081), t135940, uint32_t(2)); }); }));
if ((less(get(i_61478, NM(301), SITE(92083)), Value(0.0), 0) && less(h4_61577, Value((num(get(p_61503, NM(349), SITE(92084))) - 200.0)), 0))) {
{
(void)({ const Value t135941 = get(i_61478, NM(1599), SITE(92085)); invoke(t135941, NM(586), SITE(92086), nullptr, uint32_t(0)); });
(void)({ const Value t135942 = null; set(i_61478, NM(1599), t135942, SITE(92087)); t135942; });
(void)({ const bool t135943 = true; set(i_61478, NM(1606), Value(t135943), SITE(92088)); t135943; });
return undefined;
}
}
(void)({ const Value t135944 = lat2_61572; set(i_61478, NM(509), t135944, SITE(92089)); t135944; });
Value W6_61578 = (less(get(i_61478, NM(301), SITE(92092)), Value(0.0), 0) ? ({ const Value t135945 = self; ({ const Value t135946[] = {get(i_61478, NM(300), SITE(92090)), z_61576, h4_61577}; invoke(t135945, NM(1447), SITE(92091), t135946, uint32_t(3)); }); }) : null);
(void)({ const Value t135948 = (wet6_61574 ? H5_61498 : Value(Jmax(num(h4_61577), num(({ const Value t135947 = W6_61578; !t135947.none() ? t135947 : Value((-1000000000.0)); }))))); set(i_61478, NM(335), t135948, SITE(92093)); t135948; });
if (((!wet6_61574 && equal(W6_61578, null)) && (({ Value t135949 = get(c2_61502, NM(727), SITE(92094)); (num(t135949) - num(get(c2_61502, NM(442), SITE(92095)))); }) > 6.0))) {
{
Value low9_61580 = get(i_61478, NM(335), SITE(92096)); Value high4_61581 = get(i_61478, NM(335), SITE(92097));
for (Walk t135950(listed({Value((num(get(c2_61502, NM(442), SITE(92098))) * 0.9)), Value((num(get(c2_61502, NM(442), SITE(92099))) * 0.5)), Value((num(get(c2_61502, NM(727), SITE(92100))) * 0.5)), Value((num(get(c2_61502, NM(727), SITE(92101))) * 0.9))})); t135950.next();) { Value u_61582 = t135950.now();
{
Value o_61583 = add(lat2_61572, u_61582);
if (({ double t135951 = (num(o_61583) * num(get(i_61478, NM(301), SITE(92102)))); less(Value(t135951), add(edge5_61573, Value(1.0)), 0); })) {
continue;
}
Value zu_61584 = ({ const Value t135952 = self; ({ const Value t135953[] = {p_61503, o_61583}; invoke(t135952, NM(2775), SITE(92103), t135953, uint32_t(2)); }); });
Value h5_61585 = ({ const Value t135954 = self; ({ const Value t135955[] = {p_61503, get(i_61478, NM(301), SITE(92104)), Value(std::fabs(num(o_61583))), zu_61584}; invoke(t135954, NM(736), SITE(92105), t135955, uint32_t(4)); }); });
(void)(low9_61580 = Value(Jmin(num(low9_61580), num(h5_61585))));
(void)(high4_61581 = Value(Jmax(num(high4_61581), num(h5_61585))));
}
}
if ((((sight_61500 && (half5_61504 < 45.0)) && (({ Value t135956 = high4_61581; (num(t135956) - num(low9_61580)); }) > 0.7)) && (({ Value t135957 = high4_61581; (num(t135957) - num(low9_61580)); }) < 7.0))) {
{
(void)({ const double t135958 = (num(high4_61581) - 0.1); set(i_61478, NM(335), Value(t135958), SITE(92106)); t135958; });
(void)({ const Value t135959 = low9_61580; set(i_61478, NM(253), t135959, SITE(92107)); t135959; });
}
} else {
(void)({ const double t135962 = ({ Value t135961 = low9_61580; Jmax(num(t135961), ({ Value t135960 = get(i_61478, NM(335), SITE(92108)); (num(t135960) - Jmax(1.5, (num(get(c2_61502, NM(729), SITE(92109))) * 0.5))); })); }); set(i_61478, NM(335), Value(t135962), SITE(92110)); t135962; });
}
}
}
}
}
if (truthy(({ const Value t135968 = ({ const Value t135963 = G.ALONG_2207; ({ const Value t135964[] = {get(q2_61496, NM(286), SITE(92111))}; invoke(t135963, NM(10), SITE(92112), t135964, uint32_t(1)); }); }); truthy(t135968) ? t135968 : Value((sight_61500 && ({ Value t135967 = (less(get(i_61478, NM(301), SITE(92116)), Value(0.0), 0) ? get(c2_61502, NM(727), SITE(92113)) : Value(({ double t135965 = (-num(get(c2_61502, NM(442), SITE(92114)))); Jmax(t135965, num(get(c2_61502, NM(727), SITE(92115)))); }))); less(t135967, Value((({ double t135966 = std::fabs(num(get(i_61478, NM(509), SITE(92117)))); (t135966 - num((less(get(i_61478, NM(301), SITE(92120)), Value(0.0), 0) ? get(p_61503, NM(1482), SITE(92118)) : get(p_61503, NM(1601), SITE(92119))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t135969 = self; ({ const Value t135970[] = {i_61478, out7_61479}; invoke(t135969, NM(482), SITE(92121), t135970, uint32_t(2)); }); });
(void)({ const Value t135971 = ({ 0.0; undefined; }); set(i_61478, NM(253), t135971, SITE(92122)); t135971; });
}
} else {
(void)({ const Value t135972 = self; ({ const Value t135973[] = {i_61478, out7_61479, p_61503, get(i_61478, NM(509), SITE(92123)), get(i_61478, NM(335), SITE(92124)), Value((less(get(i_61478, NM(301), SITE(92125)), Value(0.0), 1) && !truthy(get(get(i_61478, NM(1599), SITE(92126)), NM(60), SITE(92127)))))}; invoke(t135972, NM(95), SITE(92128), t135973, uint32_t(6)); }); });
}
if (({ Value t135974 = get(i_61478, NM(253), SITE(92129)); !equal(t135974, ({ 0.0; undefined; })); })) {
(void)({ const Value t135975 = self; ({ const Value t135976[] = {i_61478, out7_61479}; invoke(t135975, NM(2878), SITE(92130), t135976, uint32_t(2)); }); });
}
if (!sight_61500) {
(void)({ const bool t135977 = true; set(i_61478, NM(1969), Value(t135977), SITE(92131)); t135977; });
}
}
 catch (Thrown& t135765) { (void)t135765; Value e_61586 = t135765.v;
(void)({ const bool t135978 = !truthy(get(i_61478, NM(361), SITE(92132))); set(i_61478, NM(1606), Value(t135978), SITE(92133)); t135978; });
if (!truthy(get(self, NM(2201), SITE(92134)))) {
(void)({ const Value t135979 = construct(global(NM(161), SITE(92135)), nullptr, uint32_t(0)); set(self, NM(2201), t135979, SITE(92136)); t135979; });
}
Value n3_61587 = ({ const Value t135987 = ({ const Value t135986 = ({ Value t135981; t135981 = ({ const Value t135982 = get(i_61478, NM(659), SITE(92137)); if (t135982.none()) goto L135980; get(t135982, NM(286), SITE(92138)); }); L135980: t135981; }); truthy(t135986) ? t135986 : ({ Value t135984; t135984 = ({ const Value t135985 = get(i_61478, NM(659), SITE(92139)); if (t135985.none()) goto L135983; get(t135985, NM(18), SITE(92140)); }); L135983: t135984; }); }); truthy(t135987) ? t135987 : get(i_61478, NM(9), SITE(92141)); });
if (!truthy(({ const Value t135988 = get(self, NM(2201), SITE(92142)); ({ const Value t135989[] = {n3_61587}; invoke(t135988, NM(10), SITE(92143), t135989, uint32_t(1)); }); }))) {
{
(void)({ const Value t135990 = get(self, NM(2201), SITE(92144)); ({ const Value t135991[] = {n3_61587}; invoke(t135990, NM(573), SITE(92145), t135991, uint32_t(1)); }); });
(void)({ const Value t135992 = global(NM(2151), SITE(92146)); ({ const Value t135993[] = {TX(6694), n3_61587, get(e_61586, NM(2311), SITE(92147))}; invoke(t135992, NM(58), SITE(92148), t135993, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// P14 71859
Value f10064(Value u_61976, Value T4_61947, Value side7_61955, Value z_61961, Value w_61940, Value off3_61966, Value E2_61948, Value H5_61962) { Globals& G = *now_; 
Value p_61977 = ({ const Value t136682 = T4_61947; ({ const Value t136683[] = {u_61976, Value(object())}; invoke(t136682, NM(6), SITE(92836), t136683, uint32_t(2)); }); }); Value o_61978 = ({ const Value t136684[] = {({ Obj* t136685 = object(2); copyInto(t136685, p_61977); copyInto(t136685, ({ const Value t136686 = T4_61947; ({ const Value t136687[] = {u_61976, Value(object())}; invoke(t136686, NM(958), SITE(92837), t136687, uint32_t(2)); }); })); Value{t136685}; }), add(Value((less(side7_61955, Value(0.0), 0) ? (30.0 - num(z_61961)) : (num(add(Value((30.0 - num(({ const Value t136688[] = {({ const Value t136689 = w_61940; ({ const Value t136690[] = {u_61976}; invoke(t136689, NM(305), SITE(92838), t136690, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t136688, uint32_t(1)); })))), z_61961)) - 35.6))), off3_61966)}; call(G.bow2_1486, undefined, t136684, uint32_t(2)); });
return listed({Value(({ Value t136692 = ({ Value t136691 = get(p_61977, NM(0), SITE(92839)); add(t136691, Value((std::cos(num(get(p_61977, NM(80), SITE(92840)))) * num(o_61978)))); }); (num(t136692) - num(element(E2_61948, 0.0))); })), Value(({ Value t136695 = add(({ const Value t136693 = w_61940; ({ const Value t136694[] = {u_61976}; invoke(t136693, NM(481), SITE(92841), t136694, uint32_t(1)); }); }), H5_61962); (num(t136695) - num(element(E2_61948, 1.0))); })), Value(({ Value t136697 = ({ Value t136696 = get(p_61977, NM(298), SITE(92842)); add(t136696, Value((std::sin(num(get(p_61977, NM(80), SITE(92843)))) * num(o_61978)))); }); (num(t136697) - num(element(E2_61948, 2.0))); }))});
}
// gates 72053
Value w10089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_62113 = get(self, NM(1361), SITE(93028)); Value gl_62114 = get(self, NM(75), SITE(93029)); Value s2_62115 = get(A3_62113, NM(1213), SITE(93030)); Value w_62116 = get(self, NM(32), SITE(93031)); Value l_62117 = ({ const Value t136924 = ({ const Value t136922 = ({ const Value t136921[] = {w_62116, Value((num(s2_62115) - 40.0)), add(s2_62115, Value(1500.0))}; call(G.locksNear_1768, undefined, t136921, uint32_t(3)); }); ({ const Value t136923[] = {Value(function(w10090, "", 2, {}, 2))}; invoke(t136922, NM(21), SITE(93032), t136923, uint32_t(1)); }); }); set(self, NM(303), t136924, SITE(93033)); t136924; });
if (!truthy(lengthOf(l_62117, SITE(93034)))) {
return undefined;
}
Value t_62118 = ({ const Value t136925 = self; invoke(t136925, NM(1180), SITE(93035), nullptr, uint32_t(0)); }); Value v_62119 = get(self, NM(960), SITE(93036));
Box* n3_62120 = box(Value(0.0));

double paints_62122 = 0.0;
for (Walk t136926(l_62117); t136926.next();) { Value q2_62137 = t136926.now();
{
Value S37_62138 = ({ const Value t136927[] = {w_62116, q2_62137}; call(G.lockState_1775, undefined, t136927, uint32_t(2)); }); double jr_62139 = ((30.0 - num(({ const Value t136928[] = {({ const Value t136929 = w_62116; ({ const Value t136930[] = {get(q2_62137, NM(80), SITE(93037))}; invoke(t136929, NM(305), SITE(93038), t136930, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t136928, uint32_t(1)); }))) + 0.7); double jl_62140 = (-7.7); double T4_62141 = 0.27; bool first3_62142 = equal(q2_62137, ({ const Value t136931 = l_62117; ({ const Value t136932[] = {Value((-1.0))}; invoke(t136931, NM(6), SITE(93039), t136932, uint32_t(1)); }); }));
if ((first3_62142 && ((num(get(q2_62137, NM(80), SITE(93040))) - num(s2_62115)) < 500.0))) {
{
if (({ Value t136933 = get(self, NM(424), SITE(93041)); !equal(t136933, get(q2_62137, NM(1), SITE(93042))); })) {
{
(void)({ const Value t136934 = get(q2_62137, NM(1), SITE(93043)); set(self, NM(424), t136934, SITE(93044)); t136934; });
(void)({ const Value t136935 = get(self, NM(1478), SITE(93045)); invoke(t136935, NM(327), SITE(93046), nullptr, uint32_t(0)); });
}
}
Value all6_62143 = ({ const Value t136937 = self; Value t136936 = get(t136937, NM(1416), SITE(93047)); if (!truthy(t136936)) { t136936 = construct(global(NM(511), SITE(93049)), nullptr, uint32_t(0)); set(t136937, NM(1416), t136936, SITE(93048)); } t136936; });
Value list4_62144 = ({ const Value t136938 = all6_62143; ({ const Value t136939[] = {get(q2_62137, NM(1), SITE(93050))}; invoke(t136938, NM(325), SITE(93051), t136939, uint32_t(1)); }); });
if (!truthy(list4_62144)) {
{
(void)({ const Value t136940 = all6_62143; invoke(t136940, NM(327), SITE(93052), nullptr, uint32_t(0)); });
(void)({ const Value t136941 = all6_62143; ({ const Value t136942[] = {get(q2_62137, NM(1), SITE(93053)), (list4_62144 = ({ const Value t136943 = f2919(q2_62137); ({ const Value t136944[] = {Value(function(w10092, "", 1, {}, 2))}; invoke(t136943, NM(4), SITE(93054), t136944, uint32_t(1)); }); }))}; invoke(t136941, NM(328), SITE(93055), t136942, uint32_t(2)); }); });
}
}
for (Walk t136945(list4_62144); t136945.next();) { Value e_62146 = t136945.now();
{
if (({ Value t136946 = get(e_62146, NM(300), SITE(93056)); less(t136946, Value((num(s2_62115) - 30.0)), 0); })) {
continue;
}
double col_62147 = (equal(get(e_62146, NM(88), SITE(93057)), TX(1931)) ? 0.0 : 1.0); Value box10_62148 = ({ Value t136947 = G.BOARD2_2056; element(t136947, get(e_62146, NM(88), SITE(93058))); }); double W6_62149 = 512.0; double H5_62150 = 176.0; Value word3_62151 = ({ const Value t136948[] = {q2_62137, S37_62138, get(e_62146, NM(302), SITE(93059)), get(e_62146, NM(88), SITE(93060)), get(A3_62113, NM(1284), SITE(93061))}; call(G.boardWord_2057, undefined, t136948, uint32_t(5)); }); Value id_62152 = ({ Value t136949 = get(e_62146, NM(88), SITE(93062)); add(t136949, get(e_62146, NM(302), SITE(93063))); }); double d_62153 = std::fabs((num(get(e_62146, NM(300), SITE(93064))) - num(s2_62115)));
if ((!equal(({ const Value t136950 = get(self, NM(1478), SITE(93065)); ({ const Value t136951[] = {id_62152}; invoke(t136950, NM(325), SITE(93066), t136951, uint32_t(1)); }); }), word3_62151) && (!truthy(({ const Value t136952 = get(self, NM(1478), SITE(93067)); ({ const Value t136953[] = {id_62152}; invoke(t136952, NM(10), SITE(93068), t136953, uint32_t(1)); }); })) || (((paints_62122 < 2.0) && (d_62153 < 160.0)) && ({ double t136954 = Jmod(num(get(A3_62113, NM(304), SITE(93069))), 4.0); (t136954 == double(i32(num(get(e_62146, NM(302), SITE(93070)))) & i32(3.0))); }))))) {
{
(void)({ const Value t136955 = get(self, NM(1478), SITE(93071)); ({ const Value t136956[] = {id_62152, word3_62151}; invoke(t136955, NM(328), SITE(93072), t136956, uint32_t(2)); }); });
(paints_62122 = (paints_62122 + 1.0));
Value c2_62163 = get(self, NM(127), SITE(93073));
(void)({ const double t136957 = W6_62149; set(get(c2_62163, NM(1468), SITE(93074)), NM(51), Value(t136957), SITE(93075)); t136957; });
(void)({ const double t136958 = H5_62150; set(get(c2_62163, NM(1468), SITE(93076)), NM(481), Value(t136958), SITE(93077)); t136958; });
(void)({ const Value t136959 = c2_62163; ({ const Value t136960[] = {Value((W6_62149 / ({ Value t136961 = element(box10_62148, 2.0); (num(t136961) - num(element(box10_62148, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H5_62150) / ({ Value t136962 = element(box10_62148, 3.0); (num(t136962) - num(element(box10_62148, 1.0))); }))), Value(({ double t136964 = ((-num(element(box10_62148, 0.0))) * W6_62149); (t136964 / ({ Value t136963 = element(box10_62148, 2.0); (num(t136963) - num(element(box10_62148, 0.0))); })); })), Value(({ double t136966 = (num(element(box10_62148, 3.0)) * H5_62150); (t136966 / ({ Value t136965 = element(box10_62148, 3.0); (num(t136965) - num(element(box10_62148, 1.0))); })); }))}; invoke(t136959, NM(1017), SITE(93078), t136960, uint32_t(6)); }); });
(void)({ Value t136968 = ({ const Value t136967[] = {c2_62163, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_1812, t136967, uint32_t(3)); }); Value t136969 = get(e_62146, NM(302), SITE(93079)); Value t136970 = get(e_62146, NM(88), SITE(93080)); f2926(t136968, w_62116, q2_62137, S37_62138, t136969, t136970, get(A3_62113, NM(1284), SITE(93081))); });
(void)({ const Value t136971 = gl_62114; ({ const Value t136972[] = {t_62118, get(c2_62163, NM(1468), SITE(93082)), Value((col_62147 * 512.0)), Value((num(get(e_62146, NM(302), SITE(93083))) * 184.0)), Value(false)}; invoke(t136971, NM(74), SITE(93084), t136972, uint32_t(5)); }); });
(void)({ const bool t136973 = true; set(self, NM(2228), Value(t136973), SITE(93085)); t136973; });
}
}
double u0_62154 = (((col_62147 * 512.0) + 1.0) / 1024.0); double u1_62155 = (((col_62147 * 512.0) + 511.0) / 1024.0); double v0_62156 = (((num(get(e_62146, NM(302), SITE(93086))) * 184.0) + 175.0) / 1024.0); double v1_62157 = (((num(get(e_62146, NM(302), SITE(93087))) * 184.0) + 1.0) / 1024.0); double k_62158 = (num(get(e_62146, NM(746), SITE(93088))) / 12.0); Value a2_62159 = ({ Value t136974 = get(e_62146, NM(300), SITE(93089)); add(t136974, Value((num(element(box10_62148, 0.0)) * k_62158))); }); Value b_62160 = ({ Value t136975 = get(e_62146, NM(300), SITE(93090)); add(t136975, Value((num(element(box10_62148, 2.0)) * k_62158))); });
(void)({ Value t136984 = ({ const Value t136976 = self; ({ const Value t136977[] = {a2_62159, Value((jl_62140 - 0.46)), element(box10_62148, 1.0)}; invoke(t136976, NM(6), SITE(93091), t136977, uint32_t(3)); }); }); Value t136985 = ({ const Value t136978 = self; ({ const Value t136979[] = {b_62160, Value((jl_62140 - 0.46)), element(box10_62148, 1.0)}; invoke(t136978, NM(6), SITE(93092), t136979, uint32_t(3)); }); }); Value t136986 = ({ const Value t136980 = self; ({ const Value t136981[] = {b_62160, Value((jl_62140 - 0.46)), element(box10_62148, 3.0)}; invoke(t136980, NM(6), SITE(93093), t136981, uint32_t(3)); }); }); f10091(t136984, t136985, t136986, ({ const Value t136982 = self; ({ const Value t136983[] = {a2_62159, Value((jl_62140 - 0.46)), element(box10_62148, 3.0)}; invoke(t136982, NM(6), SITE(93094), t136983, uint32_t(3)); }); }), u0_62154, v0_62156, u1_62155, v1_62157, 0.96, n3_62120, v_62119); });
double a22_62161 = ({ Value t136987 = get(e_62146, NM(300), SITE(93095)); (num(t136987) - (num(element(box10_62148, 2.0)) * k_62158)); }); double b2_62162 = ({ Value t136988 = get(e_62146, NM(300), SITE(93096)); (num(t136988) - (num(element(box10_62148, 0.0)) * k_62158)); });
(void)({ Value t136997 = ({ const Value t136989 = self; ({ const Value t136990[] = {Value(b2_62162), Value((jr_62139 + 0.46)), element(box10_62148, 1.0)}; invoke(t136989, NM(6), SITE(93097), t136990, uint32_t(3)); }); }); Value t136998 = ({ const Value t136991 = self; ({ const Value t136992[] = {Value(a22_62161), Value((jr_62139 + 0.46)), element(box10_62148, 1.0)}; invoke(t136991, NM(6), SITE(93098), t136992, uint32_t(3)); }); }); Value t136999 = ({ const Value t136993 = self; ({ const Value t136994[] = {Value(a22_62161), Value((jr_62139 + 0.46)), element(box10_62148, 3.0)}; invoke(t136993, NM(6), SITE(93099), t136994, uint32_t(3)); }); }); f10091(t136997, t136998, t136999, ({ const Value t136995 = self; ({ const Value t136996[] = {Value(b2_62162), Value((jr_62139 + 0.46)), element(box10_62148, 3.0)}; invoke(t136995, NM(6), SITE(93100), t136996, uint32_t(3)); }); }), u0_62154, v0_62156, u1_62155, v1_62157, 0.96, n3_62120, v_62119); });
}
}
}
}
{ Value k_62164 = lengthOf(get(q2_62137, NM(1530), SITE(93101)), SITE(93102));
for (; truthy(({ const double t137001 = num(k_62164); k_62164 = Value((t137001 - 1.0)); t137001; })); ) {
{
Value g_62165 = ({ Value t137002 = get(q2_62137, NM(1530), SITE(93103)); element(t137002, k_62164); }); Value o_62166 = ({ Value t137003 = get(S37_62138, NM(133), SITE(93104)); element(t137003, k_62164); }); double up6_62167 = (2.8 * num(o_62166));
if ((less(o_62166, Value(0.999), 1) || less(g_62165, Value((num(s2_62115) - 30.0)), 0))) {
continue;
}
double inner2_62168 = (truthy(({ const Value t137006 = get(q2_62137, NM(301), SITE(93105)); !truthy(t137006) ? t137006 : Value(equal(({ const Value t137004[] = {q2_62137, Value(({ double t137005 = (num(get(q2_62137, NM(1531), SITE(93106))) - 1.0); Jmin(t137005, num(k_62164)); }))}; call(G.role_2033, undefined, t137004, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_62169 = (((inner2_62168 * 512.0) + 1.0) / 1024.0); double U1_62170 = (((inner2_62168 * 512.0) + 511.0) / 1024.0);
for (Walk t137007((less(g_62165, s2_62115, 1) ? listed({Value(T4_62141), Value((-T4_62141))}) : listed({Value((-T4_62141)), Value(T4_62141)}))); t137007.next();) { Value d_62173 = t137007.now();
for (Walk t137008(listed({listed({Value(up6_62167), Value(2.8), Value((-up6_62167))}), listed({Value(2.8), Value((5.6 - up6_62167)), Value(up6_62167)})})); t137008.next();) { const Value t137009 = listOf(t137008.now()); Value y02_62174 = element(t137009, 0.0); Value y12_62175 = element(t137009, 1.0); Value dy_62176 = element(t137009, 2.0);
if (((num(y12_62175) - num(y02_62174)) > 0.01)) {
(void)({ Value t137018 = ({ const Value t137010 = self; ({ const Value t137011[] = {add(g_62165, d_62173), Value(jl_62140), add(y02_62174, dy_62176)}; invoke(t137010, NM(6), SITE(93107), t137011, uint32_t(3)); }); }); Value t137019 = ({ const Value t137012 = self; ({ const Value t137013[] = {add(g_62165, d_62173), Value(jr_62139), add(y02_62174, dy_62176)}; invoke(t137012, NM(6), SITE(93108), t137013, uint32_t(3)); }); }); Value t137020 = ({ const Value t137014 = self; ({ const Value t137015[] = {add(g_62165, d_62173), Value(jr_62139), add(y12_62175, dy_62176)}; invoke(t137014, NM(6), SITE(93109), t137015, uint32_t(3)); }); }); Value t137021 = ({ const Value t137016 = self; ({ const Value t137017[] = {add(g_62165, d_62173), Value(jl_62140), add(y12_62175, dy_62176)}; invoke(t137016, NM(6), SITE(93110), t137017, uint32_t(3)); }); }); double t137022 = f10093(y02_62174); double t137023 = f10093(y12_62175); f10091(t137018, t137019, t137020, t137021, U0_62169, t137022, U1_62170, t137023, (less(d_62173, Value(0.0), 0) ? 0.95 : 0.82), n3_62120, v_62119); });
}
}
}
for (Walk t137024(listed({Value((2.8 - up6_62167)), Value((2.8 + up6_62167))})); t137024.next();) { Value y_62177 = t137024.now();
if (less(o_62166, Value(0.004), 1)) {
(void)({ Value t137033 = ({ const Value t137025 = self; ({ const Value t137026[] = {Value((num(g_62165) - T4_62141)), Value(jl_62140), y_62177}; invoke(t137025, NM(6), SITE(93111), t137026, uint32_t(3)); }); }); Value t137034 = ({ const Value t137027 = self; ({ const Value t137028[] = {Value((num(g_62165) - T4_62141)), Value(jr_62139), y_62177}; invoke(t137027, NM(6), SITE(93112), t137028, uint32_t(3)); }); }); Value t137035 = ({ const Value t137029 = self; ({ const Value t137030[] = {add(g_62165, Value(T4_62141)), Value(jr_62139), y_62177}; invoke(t137029, NM(6), SITE(93113), t137030, uint32_t(3)); }); }); Value t137036 = ({ const Value t137031 = self; ({ const Value t137032[] = {add(g_62165, Value(T4_62141)), Value(jl_62140), y_62177}; invoke(t137031, NM(6), SITE(93114), t137032, uint32_t(3)); }); }); double t137037 = f10093(Value(2.72)); f10091(t137033, t137034, t137035, t137036, (U0_62169 + 0.01), t137037, (U0_62169 + 0.012), f10093(Value(2.7)), 0.9, n3_62120, v_62119); });
}
}
}
} }
}
}
if (truthy(({ const Value t137038 = get(self, NM(2228), SITE(93115)); !truthy(t137038) ? t137038 : Value((Jmod(num(get(A3_62113, NM(304), SITE(93116))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t137039 = gl_62114; ({ const Value t137040[] = {t_62118}; invoke(t137039, NM(2762), SITE(93117), t137040, uint32_t(1)); }); });
(void)({ const bool t137041 = false; set(self, NM(2228), Value(t137041), SITE(93118)); t137041; });
}
}
if (truthy(n3_62120->v)) {
{
(void)({ const Value t137042 = gl_62114; ({ const Value t137043[] = {t_62118}; invoke(t137042, NM(896), SITE(93119), t137043, uint32_t(1)); }); });
(void)({ const Value t137044 = gl_62114; ({ const Value t137045[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t137044, NM(328), SITE(93120), t137045, uint32_t(2)); }); });
(void)({ const Value t137046 = gl_62114; ({ const Value t137047[] = {TX(6621), v_62119, n3_62120->v}; invoke(t137046, NM(766), SITE(93121), t137047, uint32_t(3)); }); });
}
}
return undefined;
}
// row 72267
Value w10107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_62280 = c[0]; Value n3_62281 = c[1]; Value q2_62282 = c[2]; 
Value c2_62283 = ({ const Value t137281 = self; Value t137280 = get(t137281, NM(127), SITE(93252)); if (!truthy(t137280)) { t137280 = ({ const Value t137287 = ({ const Value t137282 = global(NM(2), SITE(93254)); ({ const Value t137283[] = {({ const Value t137284 = global(NM(30), SITE(93255)); ({ const Value t137285[] = {TX(453)}; invoke(t137284, NM(721), SITE(93256), t137285, uint32_t(1)); }); }), made(SHAPE(511), {Value(({ double t137286 = G.W2_2219; (t137286 * G.COLS3_2223); })), Value(G.H4_2220)})}; invoke(t137282, NM(542), SITE(93257), t137283, uint32_t(2)); }); }); ({ const Value t137288[] = {TX(454)}; invoke(t137287, NM(722), SITE(93258), t137288, uint32_t(1)); }); }); set(t137281, NM(127), t137280, SITE(93253)); } t137280; }); Value o_62284 = f178(land_62280, n3_62281, q2_62282);
(void)({ const Value t137289 = c2_62283; ({ const Value t137290[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t137289, NM(1017), SITE(93259), t137290, uint32_t(6)); }); });
(void)({ const Value t137291 = c2_62283; ({ const Value t137292[] = {Value(0.0), Value(0.0), Value(({ double t137293 = G.W2_2219; (t137293 * G.COLS3_2223); })), Value(G.H4_2220)}; invoke(t137291, NM(1628), SITE(93260), t137292, uint32_t(4)); }); });
{ double i_62285 = 0.0;
for (; ({ double t137295 = i_62285; (t137295 < G.COLS3_2223); }); (i_62285 = (i_62285 + 1.0))) {
{
(void)({ const Value t137296 = c2_62283; invoke(t137296, NM(54), SITE(93261), nullptr, uint32_t(0)); });
(void)({ const Value t137297 = c2_62283; invoke(t137297, NM(148), SITE(93262), nullptr, uint32_t(0)); });
(void)({ const Value t137298 = c2_62283; ({ const Value t137299[] = {Value((({ double t137300 = i_62285; (t137300 * G.W2_2219); }) + 1.0)), Value(1.0), Value((G.W2_2219 - 2.0)), Value((G.H4_2220 - 2.0))}; invoke(t137298, NM(391), SITE(93263), t137299, uint32_t(4)); }); });
(void)({ const Value t137301 = c2_62283; invoke(t137301, NM(414), SITE(93264), nullptr, uint32_t(0)); });
(void)({ const Value t137302 = c2_62283; ({ const Value t137303[] = {Value(({ double t137304 = (i_62285 + 0.5); (t137304 * G.W2_2219); })), Value((G.H4_2220 - 5.0))}; invoke(t137302, NM(120), SITE(93265), t137303, uint32_t(2)); }); });
(void)({ const Value t137305 = TX(6696); set(c2_62283, NM(49), t137305, SITE(93266)); t137305; });
(void)({ const Value t137306 = c2_62283; invoke(t137306, NM(148), SITE(93267), nullptr, uint32_t(0)); });
(void)({ const Value t137307 = c2_62283; ({ const Value t137308[] = {Value(0.0), Value(0.0), Value(({ double t137309 = (0.3 * G.H4_2220); (t137309 / G.HIGH2_2221); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU45_2226)}; invoke(t137307, NM(170), SITE(93268), t137308, uint32_t(7)); }); });
(void)({ const Value t137310 = c2_62283; invoke(t137310, NM(74), SITE(93269), nullptr, uint32_t(0)); });
double m3_62286 = ({ double t137311 = G.H4_2220; (t137311 / G.HIGH2_2221); });
if (((i_62285 < 12.0) || (i_62285 == 21.0))) {
{
(void)({ const Value t137312 = c2_62283; ({ const Value t137313[] = {Value(m3_62286), Value((-m3_62286))}; invoke(t137312, NM(122), SITE(93270), t137313, uint32_t(2)); }); });
(void)({ double t137315 = ({ double t137314 = (Jmod(i_62285, 6.0) / 6.0); (t137314 * G.TAU45_2226); }); bool t137316 = ((i_62285 > 5.0) && (i_62285 < 12.0)); f181(c2_62283, o_62284, t137315, t137316, (i_62285 == 21.0)); });
}
} else {
(void)f686(c2_62283, Value(0.0), Value(0.0), Value(m3_62286), ({ Obj* t137317 = object(6); copyInto(t137317, o_62284); t137317->put(NM(93), ((i_62285 < 20.0) ? Value(({ double t137318 = ((i_62285 - 12.0) / 8.0); (t137318 * G.TAU45_2226); })) : ({ 0.0; undefined; }))); t137317->put(NM(94), ((i_62285 < 20.0) ? TX(218) : TX(217))); t137317->put(NM(824), n3_62281); t137317->put(NM(90), n3_62281); t137317->put(NM(92), TX(46)); Value{t137317}; }));
}
(void)({ const Value t137319 = c2_62283; invoke(t137319, NM(61), SITE(93271), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137320 = get(self, NM(75), SITE(93272)); ({ const Value t137321[] = {get(self, NM(89), SITE(93273)), get(c2_62283, NM(1468), SITE(93274)), Value(0.0), Value((num(n3_62281) * G.H4_2220)), Value(equal(n3_62281, Value((G.KINDS_283 - 1.0))))}; invoke(t137320, NM(74), SITE(93275), t137321, uint32_t(5)); }); });
return undefined;
}
// function 72823
Value w10138(const Call& c) { (void)c;     const Value t137948 = listOf(c[0]); Value x_62563 = element(t137948, 0.0); Value y_62564 = element(t137948, 1.0); 
return listed({x_62563, y_62564});
}
// function 73793
Value w10225(const Call& c) { (void)c;     Value e_63148 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_63148) * 5.2))), Value((0.4 + (num(e_63148) * 0.42)))}), listed({Value(((-20.0) + (num(e_63148) * 5.2))), Value((1.4 + (num(e_63148) * 0.42)))})});
}
// glacier 74002
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value X_63295 = c[0]; Value z_63296 = c[1]; Value base9_63297 = c[2]; Value k_63298 = c[3]; Value sd_63299 = c[4]; 
double off3_63300 = Jmax(0.0, (num(z_63296) - 36.0)); Value R3_63301 = ({ const Value t139981[] = {sd_63299, add(Value(1430.0), k_63298), Value((num(X_63295) / ((num(z_63296) * 0.8) + 260.0)))}; call(G.noise_29, undefined, t139981, uint32_t(3)); }); Value q2_63302 = ({ const Value t139982[] = {sd_63299, add(Value(1440.0), k_63298), Value((num(X_63295) / ((num(z_63296) * 0.12) + 40.0)))}; call(G.noise_29, undefined, t139982, uint32_t(3)); });
if (less(z_63296, Value(620.0), 0)) {
return Value(({ Value t139985 = ({ Value t139983 = add(base9_63297, Value((off3_63300 * (0.02 + (0.05 * num(R3_63301)))))); add(t139983, Value(((1.0 + (off3_63300 * 0.012)) * num(q2_63302)))); }); (num(t139985) - (2.0 * num(({ const Value t139984[] = {Value(off3_63300), Value(0.0), Value(30.0)}; call(G.ease_27, undefined, t139984, uint32_t(3)); })))); }));
}
return ({ Value t139986 = add(base9_63297, Value((less(z_63296, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_63301))) : (96.0 + (84.0 * num(R3_63301)))))); add(t139986, Value((9.0 * num(q2_63302)))); });
}
// ashore 74301
Value w10288(const Call& c) { (void)c;     Value f3_63456 = c[0]; 
return ({ const Value t140296 = global(NM(2), SITE(95226)); ({ const Value t140297[] = {Value(function(w10289, "", 3, {f3_63456}, 2)), made(SHAPE(755), {f3_63456})}; invoke(t140296, NM(542), SITE(95227), t140297, uint32_t(2)); }); });
}
// warm4 74312
Value w10291(const Call& c) { (void)c;     Value e_63464 = c[0]; 
return Value(less(get(e_63464, NM(445), SITE(95239)), Value(0.25), 0));
}
// trailerRibs 75670
Value w10440(const Call& c) { (void)c;     Value a2_64067 = c[0]; Value b_64068 = c[1]; Value n3_64069 = c[2]; Value y02_64070 = c[3]; Value y12_64071 = c[4]; 
return ({ const Value t141480 = ({ const Value t141478 = global(NM(319), SITE(95926)); ({ const Value t141479[] = {made(SHAPE(14), {n3_64069}), Value(function(w10441, "", 2, {a2_64067, b_64068, n3_64069, y02_64070, y12_64071}, 2))}; invoke(t141478, NM(320), SITE(95927), t141479, uint32_t(2)); }); }); ({ const Value t141481[] = {TX(26)}; invoke(t141480, NM(42), SITE(95928), t141481, uint32_t(1)); }); });
}
// hogans 76538
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64363 = c[0]; Value i_64364 = c[1]; Value T4_64365 = c[2]; 
const Value t142590 = T4_64365; needObject(t142590); Value r_64366 = get(t142590, NM(313), SITE(96591)); Value P14_64367 = ({ const Value t142591[] = {K_64363, get(T4_64365, NM(300), SITE(96592)), add(get(T4_64365, NM(33), SITE(96593)), Value(1.0)), get(T4_64365, NM(361), SITE(96594)), get(T4_64365, NM(92), SITE(96595))}; call(G.pen5_2369, undefined, t142591, uint32_t(5)); }); Value earth2_64368 = ({ const Value t142592 = T4_64365; ({ const Value t142593[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t142592, NM(366), SITE(96596), t142593, uint32_t(1)); }); }); Value wood4_64369 = ({ const Value t142594 = T4_64365; ({ const Value t142595[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t142594, NM(366), SITE(96597), t142595, uint32_t(1)); }); });
(void)({ const double t142596 = 0.9; set(get(K_64363, NM(127), SITE(96598)), NM(147), Value(t142596), SITE(96599)); t142596; });
for (Walk t142597(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t142597.next();) { const Value t142598 = listOf(t142597.now()); Value a2_64370 = element(t142598, 0.0); Value k_64371 = element(t142598, 1.0);
{
(void)({ const Value t142599 = P14_64367; ({ const Value t142600[] = {listed({listed({Value((num(a2_64370) - (3.4 * num(k_64371)))), Value(0.0)}), listed({Value((num(a2_64370) - (3.2 * num(k_64371)))), Value((2.1 * num(k_64371)))}), listed({add(a2_64370, Value((3.2 * num(k_64371)))), Value((2.1 * num(k_64371)))}), listed({add(a2_64370, Value((3.4 * num(k_64371)))), Value(0.0)})}), wood4_64369}; invoke(t142599, NM(129), SITE(96600), t142600, uint32_t(2)); }); });
(void)({ const Value t142601 = P14_64367; ({ const Value t142602[] = {({ const Value t142603 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t142604[] = {Value(function(w10482, "", 1, {a2_64370, k_64371}, 2))}; invoke(t142603, NM(41), SITE(96601), t142604, uint32_t(1)); }); }), ({ const Value t142605 = K_64363; ({ const Value t142606[] = {G.BLACK13_2364, Value(0.22)}; invoke(t142605, NM(359), SITE(96602), t142606, uint32_t(2)); }); }), Value(0.7)}; invoke(t142601, NM(372), SITE(96603), t142602, uint32_t(3)); }); });
(void)({ const Value t142607 = P14_64367; ({ const Value t142608[] = {listed({listed({Value((num(a2_64370) - (3.7 * num(k_64371)))), Value((2.0 * num(k_64371)))}), listed({Value((num(a2_64370) - (2.2 * num(k_64371)))), Value((3.4 * num(k_64371)))}), listed({a2_64370, Value((3.9 * num(k_64371)))}), listed({add(a2_64370, Value((2.2 * num(k_64371)))), Value((3.4 * num(k_64371)))}), listed({add(a2_64370, Value((3.7 * num(k_64371)))), Value((2.0 * num(k_64371)))})}), earth2_64368}; invoke(t142607, NM(129), SITE(96604), t142608, uint32_t(2)); }); });
(void)({ const Value t142609 = P14_64367; ({ const Value t142610[] = {add(a2_64370, Value((0.6 * num(k_64371)))), Value(0.0), Value((1.0 * num(k_64371))), Value((1.7 * num(k_64371))), ({ const Value t142611 = T4_64365; ({ const Value t142612[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t142611, NM(366), SITE(96605), t142612, uint32_t(1)); }); })}; invoke(t142609, NM(259), SITE(96606), t142610, uint32_t(5)); }); });
(void)({ const Value t142613 = P14_64367; ({ const Value t142614[] = {listed({listed({listed({Value((num(a2_64370) - 0.2)), Value((3.9 * num(k_64371)))}), listed({Value((num(a2_64370) - 0.2)), Value((4.7 * num(k_64371)))})})})}; invoke(t142613, NM(372), SITE(96607), t142614, uint32_t(1)); }); });
if ((less(({ const Value t142615[] = {Value(5.0)}; call(r_64366, undefined, t142615, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_64363, NM(309), SITE(96608)), NM(294), SITE(96609)), Value(16.0), 0))) {
{ double e_64373 = 0.0;
for (; (e_64373 < 4.0); (e_64373 = (e_64373 + 1.0))) {
{
Value u_64374 = ({ Value t142617 = get(K_64363, NM(90), SITE(96610)); f22(t142617, 0.12, e_64373, Value(4.0), undefined); });
(void)({ Value t142627 = get(K_64363, NM(127), SITE(96611)); Value t142628 = ({ const Value t142618 = P14_64367; ({ const Value t142619[] = {Value(({ double t142620 = (num(a2_64370) - 0.2); (t142620 + (num(u_64374) * 3.0)); }))}; invoke(t142618, NM(300), SITE(96612), t142619, uint32_t(1)); }); }); Value t142629 = ({ const Value t142621 = P14_64367; ({ const Value t142622[] = {Value(({ double t142623 = (4.8 * num(k_64371)); (t142623 + (num(u_64374) * 3.4)); }))}; invoke(t142621, NM(367), SITE(96613), t142622, uint32_t(1)); }); }); double t142630 = ({ double t142624 = (0.25 + (0.6 * num(u_64374))); (t142624 * num(get(P14_64367, NM(361), SITE(96614)))); }); Value t142631 = ({ const Value t142625 = K_64363; ({ const Value t142626[] = {get(get(K_64363, NM(97), SITE(96615)), NM(399), SITE(96616)), G.WHITE21_2362, Value(0.3)}; invoke(t142625, NM(360), SITE(96617), t142626, uint32_t(3)); }); }); f191(t142627, t142628, t142629, t142630, t142631, Value((0.44 * (1.0 - num(u_64374)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t142632 = P14_64367; ({ const Value t142633[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t142634 = T4_64365; ({ const Value t142635[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t142634, NM(366), SITE(96618), t142635, uint32_t(1)); }); })}; invoke(t142632, NM(259), SITE(96619), t142633, uint32_t(5)); }); });
(void)({ const Value t142636 = P14_64367; ({ const Value t142637[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t142638 = T4_64365; ({ const Value t142639[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t142638, NM(366), SITE(96620), t142639, uint32_t(1)); }); })}; invoke(t142636, NM(129), SITE(96621), t142637, uint32_t(2)); }); });
(void)({ const Value t142640 = P14_64367; ({ const Value t142641[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t142642[] = {K_64363, Value(0.1)}; call(G.pane3_2368, undefined, t142642, uint32_t(2)); })}; invoke(t142640, NM(259), SITE(96622), t142641, uint32_t(5)); }); });
(void)({ const Value t142643 = P14_64367; ({ const Value t142644[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t142645 = T4_64365; ({ const Value t142646[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t142645, NM(366), SITE(96623), t142646, uint32_t(1)); }); })}; invoke(t142643, NM(259), SITE(96624), t142644, uint32_t(5)); }); });
(void)({ const Value t142647 = P14_64367; ({ const Value t142648[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t142649[] = {K_64363, Value(0.4)}; call(G.pane3_2368, undefined, t142649, uint32_t(2)); })}; invoke(t142647, NM(259), SITE(96625), t142648, uint32_t(5)); }); });
(void)({ const Value t142650[] = {K_64363, i_64364, Value((num(get(i_64364, NM(298), SITE(96626))) - 3.0)), listed({listed({Value(24.0), TX(1297), TX(6897), Value((-1.0))})})}; call(G.cars_2399, undefined, t142650, uint32_t(4)); });
{ Box* e_64375 = box(Value(0.0));
for (bool t142651 = false;; t142651 = true) { if (t142651) { e_64375 = box(e_64375->v); (e_64375->v = Value((num(e_64375->v) + 1.0)));
 } if (!less(e_64375->v, Value(5.0), 0)) break;
(void)({ const Value t142652[] = {K_64363, Value((1.0 - num(({ const Value t142653[] = {K_64363, ({ const Value t142654[] = {add(Value(64.0), e_64375->v)}; call(r_64366, undefined, t142654, uint32_t(1)); })}; call(G.night__2400, undefined, t142653, uint32_t(2)); })))), Value(function(w10483, "", 0, {K_64363, i_64364, Value(reinterpret_cast<uint64_t>(e_64375), 0), r_64366}, 2))}; call(G.shown_2401, undefined, t142652, uint32_t(3)); });
} }
return undefined;
}
// function 77025
Value w10545(const Call& c) { (void)c;   const Value k_64738 = c.fn->held_()[0];  Value q2_64743 = c[0]; 
return Value(equal(q2_64743, k_64738));
}
// mat5 77182
Value f10553(Value q2_64764, Value K_64752, Value T4_64755) { 
return ({ const Value t143751 = K_64752; ({ const Value t143752[] = {({ const Value t143753 = T4_64755; ({ const Value t143754[] = {q2_64764}; invoke(t143753, NM(99), SITE(97424), t143754, uint32_t(1)); }); })}; invoke(t143751, NM(359), SITE(97425), t143752, uint32_t(1)); }); });
}
// function 77289
Value w10576(const Call& c) { (void)c;   const Value K_64875 = c.fn->held_()[0]; const Value k_64876 = c.fn->held_()[1];  Value X_64877 = c[0]; 
return ({ const Value t143908 = get(K_64875, NM(308), SITE(97480)); ({ const Value t143909[] = {X_64877, Value(function(w10577, "", 1, {k_64876}, 2))}; invoke(t143908, NM(424), SITE(97481), t143909, uint32_t(2)); }); });
}
// rooms 77673
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_64989 = c[0]; Value P14_64990 = c[1]; Value a2_64991 = c[2]; Value b_64992 = c[3]; Value w_64993 = c[4]; Value h4_64994 = c[5]; Value s2_64995 = c[6]; 
if (less(get(get(K_64989, NM(97), SITE(97532)), NM(79), SITE(97533)), Value(0.02), 0)) {
return undefined;
}
Value nx_64996 = ({ const Value t144072[] = {Value(Jround((num(w_64993) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_24, undefined, t144072, uint32_t(3)); }); Value ny_64997 = ({ const Value t144073[] = {Value(Jround((num(h4_64994) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_24, undefined, t144073, uint32_t(3)); });
(void)({ const Value t144074 = P14_64990; ({ const Value t144075[] = {add(a2_64991, Value(1.4)), add(b_64992, Value(2.0)), nx_64996, ny_64997, Value(((num(w_64993) - 2.0) / num(nx_64996))), Value(((num(h4_64994) - 2.0) / num(ny_64997))), Value(Jmax(1.4, ((num(w_64993) / num(nx_64996)) * 0.5))), Value(Jmax(1.4, ((num(h4_64994) / num(ny_64997)) * 0.4))), s2_64995, made(SHAPE(1158), {Value(0.6)})}; invoke(t144074, NM(380), SITE(97534), t144075, uint32_t(10)); }); });
return undefined;
}
// busker 80968
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66452 = c[0]; Value q2_66453 = c[1]; Value T4_66454 = c[2]; 
if (less(get(get(K_66452, NM(309), SITE(99814)), NM(293), SITE(99815)), Value(0.3), 1)) {
return undefined;
}
Value P14_66455 = f228(K_66452, T4_66454, undefined);
(void)({ const Value t147705[] = {K_66452, q2_66453, Value(0.0), made(SHAPE(1631), {Value(1.0), TX(640), Value(2.0), TX(6879)})}; call(G.one4_2537, undefined, t147705, uint32_t(4)); });
(void)({ const Value t147706 = P14_66455; ({ const Value t147707[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t147706, NM(374), SITE(99816), t147707, uint32_t(5)); }); });
(void)({ const Value t147708 = P14_66455; ({ const Value t147709[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t147708, NM(372), SITE(99817), t147709, uint32_t(3)); }); });
(void)({ const Value t147710 = P14_66455; ({ const Value t147711[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t147710, NM(259), SITE(99818), t147711, uint32_t(5)); }); });
(void)({ const Value t147712 = P14_66455; ({ const Value t147713[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t147712, NM(129), SITE(99819), t147713, uint32_t(2)); }); });
{ double e_66456 = 0.0;
for (; (e_66456 < 3.0); (e_66456 = (e_66456 + 1.0))) {
(void)({ const Value t147715[] = {K_66452, q2_66453, Value((3.0 + (e_66456 * 1.0))), made(SHAPE(177), {Value((-1.0)), ((e_66456 == 1.0) ? TX(638) : ({ 0.0; undefined; }))}), Value((1.0 + e_66456))}; call(G.one4_2537, undefined, t147715, uint32_t(5)); });
} }
return undefined;
}
// elk 81173
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_66564 = c[0]; Value q2_66565 = c[1]; Value T4_66566 = c[2]; 
(void)({ const Value t148029[] = {K_66564, q2_66565, TX(1710), Value((4.0 + double(i32((num(({ const Value t148030 = T4_66566; ({ const Value t148031[] = {Value(1.0)}; invoke(t148030, NM(313), SITE(100001), t148031, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1708), {TX(1709), listed({TX(7290), TX(7291)}), TX(7292), Value(1.22)})}; call(G.flock_2547, undefined, t148029, uint32_t(6)); });
return undefined;
}
// digteam 81493
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_66769 = c[0]; Value q2_66770 = c[1]; Value T4_66771 = c[2]; 
Value P14_66772 = f228(K_66769, T4_66771, undefined);
(void)({ const Value t148523 = P14_66772; ({ const Value t148524[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t148523, NM(129), SITE(100305), t148524, uint32_t(2)); }); });
(void)({ const Value t148525 = P14_66772; ({ const Value t148526[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_66771, NM(361), SITE(100306))))))}; invoke(t148525, NM(372), SITE(100307), t148526, uint32_t(3)); }); });
(void)({ const Value t148527 = P14_66772; ({ const Value t148528[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t148527, NM(374), SITE(100308), t148528, uint32_t(5)); }); });
(void)({ const Value t148529[] = {P14_66772, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2544, undefined, t148529, uint32_t(5)); });
(void)({ const Value t148530[] = {K_66769, q2_66770, Value((-2.4)), made(SHAPE(1212), {TX(640), Value(1.0), Value(2.0), TX(6123)})}; call(G.one4_2537, undefined, t148530, uint32_t(4)); });
(void)({ const Value t148531[] = {K_66769, q2_66770, Value(2.8), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(2.0), TX(6123)}), Value(1.0)}; call(G.one4_2537, undefined, t148531, uint32_t(5)); });
(void)({ const Value t148532[] = {K_66769, q2_66770, Value(5.4), made(SHAPE(177), {Value((-1.0)), TX(638)}), Value(2.0)}; call(G.one4_2537, undefined, t148532, uint32_t(5)); });
return undefined;
}
// rimpoint 82223
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67249 = c[0]; Value i_67250 = c[1]; Value T4_67251 = c[2]; 
Value P14_67252 = ({ const Value t149832[] = {K_67249, ({ const Value t149833[] = {K_67249, i_67250, T4_67251}; call(G.atRoad_2555, undefined, t149833, uint32_t(3)); })}; call(G.kit4_2553, undefined, t149832, uint32_t(2)); });
for (Walk t149834(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t149834.next();) { const Value t149835 = listOf(t149834.now()); Value a2_67253 = element(t149835, 0.0); Value h4_67254 = element(t149835, 1.0); Value n3_67255 = element(t149835, 2.0);
(void)({ const Value t149836 = P14_67252; ({ const Value t149837[] = {a2_67253, Value((-0.2)), h4_67254, TX(250), n3_67255}; invoke(t149836, NM(387), SITE(101102), t149837, uint32_t(5)); }); });
}
(void)({ const Value t149838 = P14_67252; ({ const Value t149839[] = {({ Arr* t149840 = array(5); t149840->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t149840->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t149840->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t149840->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t149840, ({ const Value t149841 = global(NM(319), SITE(101103)); ({ const Value t149842[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11020, "", 2, {}, 2))}; invoke(t149841, NM(320), SITE(101104), t149842, uint32_t(2)); }); })); Value{t149840}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_67252, NM(361), SITE(101105))))))}; invoke(t149838, NM(372), SITE(101106), t149839, uint32_t(3)); }); });
(void)({ const Value t149843 = P14_67252; ({ const Value t149844[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t149843, NM(372), SITE(101107), t149844, uint32_t(3)); }); });
(void)({ const Value t149845 = P14_67252; ({ const Value t149846[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t149845, NM(129), SITE(101108), t149846, uint32_t(2)); }); });
(void)({ const Value t149847 = P14_67252; ({ const Value t149848[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t149847, NM(129), SITE(101109), t149848, uint32_t(2)); }); });
(void)({ const Value t149849 = P14_67252; ({ const Value t149850[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_67252, NM(365), SITE(101110)), Value(1.2)}; invoke(t149849, NM(372), SITE(101111), t149850, uint32_t(3)); }); });
(void)({ const Value t149851[] = {K_67249, i_67250, Value((num(get(i_67250, NM(298), SITE(101112))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value((-2.4)), made(SHAPE(1209), {Value(1.0), TX(208)})}), listed({Value(0.6), made(SHAPE(1209), {Value((-1.0)), TX(970)})}), listed({Value(4.6), made(SHAPE(1209), {Value(1.0), TX(640)})}), listed({Value(7.4), made(SHAPE(1624), {Value(1.0), Value(2.0), TX(7330)})}), listed({Value(8.3), made(SHAPE(1667), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2556, undefined, t149851, uint32_t(4)); });
return undefined;
}
// rafts 82380
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67349 = c[0]; Value q2_67350 = c[1]; Value T4_67351 = c[2]; 
Value R3_67352 = ({ const Value t150125 = get(({ Value t150123 = get(K_67349, NM(487), SITE(101288)); element(t150123, get(K_67349, NM(488), SITE(101289))); }), NM(536), SITE(101290)); truthy(t150125) ? t150125 : get(({ Value t150124 = get(K_67349, NM(487), SITE(101291)); element(t150124, get(K_67349, NM(490), SITE(101292))); }), NM(536), SITE(101293)); });
if (!truthy(R3_67352)) {
return undefined;
}
{ double b_67353 = 0.0;
for (; (b_67353 < 2.0); (b_67353 = (b_67353 + 1.0))) {
{
Value x_67354 = ({ double t150131 = ({ double t150127 = (num(get(q2_67350, NM(283), SITE(101294))) - 60.0); (t150127 + (b_67353 * 13.0)); }); add(Value(t150131), ({ const Value t150128[] = {K_67349, Value(460.0), Value(2.2), ({ const Value t150129 = T4_67351; ({ const Value t150130[] = {Value(1.0)}; invoke(t150129, NM(313), SITE(101295), t150130, uint32_t(1)); }); }), Value(1.0)}; call(G.run_346, undefined, t150128, uint32_t(5)); })); }); Value z_67355 = ({ Value t150132 = get(q2_67350, NM(298), SITE(101296)); add(t150132, Value((b_67353 * 5.0))); }); double m3_67356 = ({ Value t150133 = get(K_67349, NM(101), SITE(101297)); (num(t150133) / num(add(z_67355, get(K_67349, NM(409), SITE(101298))))); }); Value X_67357 = ({ const Value t150134 = K_67349; ({ const Value t150135[] = {x_67354, z_67355}; invoke(t150134, NM(419), SITE(101299), t150135, uint32_t(2)); }); });
if (((({ Value t150138 = ({ const Value t150136 = get(K_67349, NM(287), SITE(101300)); ({ const Value t150137[] = {x_67354, z_67355}; invoke(t150136, NM(6), SITE(101301), t150137, uint32_t(2)); }); }); less(t150138, Value((num(get(R3_67352, NM(537), SITE(101302))) - 0.5)), 1); }) || less(X_67357, Value((num(get(get(K_67349, NM(259), SITE(101303)), NM(0), SITE(101304))) - 90.0)), 0)) || less(X_67357, add(get(K_67349, NM(422), SITE(101305)), Value(90.0)), 1))) {
continue;
}
double w_67358 = ({ double t150139 = (num(get(K_67349, NM(90), SITE(101306))) * 1.5); (t150139 + (b_67353 * 2.0)); }); Value P14_67359 = ({ const Value t150140 = global(NM(2), SITE(101307)); ({ const Value t150141[] = {f228(K_67349, ({ Obj* t150142 = object(4); copyInto(t150142, T4_67351); t150142->put(NM(0), X_67357); t150142->put(NM(33), ({ const Value t150143 = K_67349; ({ const Value t150144[] = {add(get(R3_67352, NM(537), SITE(101308)), Value((0.14 * std::sin(w_67358)))), z_67355}; invoke(t150143, NM(420), SITE(101309), t150144, uint32_t(2)); }); })); t150142->put(NM(361), Value(m3_67356)); Value{t150142}; }), undefined), made(SHAPE(519), {K_67349})}; invoke(t150140, NM(542), SITE(101310), t150141, uint32_t(2)); }); }); Value c2_67360 = ({ const Value t150147 = ({ Value t150146 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t150146, double(i32(Jmod(num(({ Value t150145 = get(q2_67350, NM(302), SITE(101311)); add(t150145, Value(b_67353)); })), 3.0)) & i32(3.0))); }); truthy(t150147) ? t150147 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t150148 = P14_67359; ({ const Value t150149[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_67360}; invoke(t150148, NM(129), SITE(101312), t150149, uint32_t(2)); }); });
(void)({ const Value t150150 = P14_67359; ({ const Value t150151[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t150150, NM(372), SITE(101313), t150151, uint32_t(3)); }); });
for (Walk t150152(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t150152.next();) { const Value t150153 = listOf(t150152.now()); Value a2_67361 = element(t150153, 0.0); Value o_67362 = element(t150153, 1.0);
{
(void)({ const Value t150154 = P14_67359; ({ const Value t150155[] = {Value((num(a2_67361) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_67362) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t150154, NM(259), SITE(101314), t150155, uint32_t(6)); }); });
(void)({ const Value t150156 = P14_67359; ({ const Value t150157[] = {a2_67361, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t150156, NM(130), SITE(101315), t150157, uint32_t(5)); }); });
(void)({ const Value t150158 = P14_67359; ({ const Value t150159[] = {Value((num(a2_67361) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_67362) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t150158, NM(259), SITE(101316), t150159, uint32_t(6)); }); });
}
}
(void)({ const Value t150160 = P14_67359; ({ const Value t150161[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t150162 = K_67349; ({ const Value t150163[] = {({ const Value t150164 = K_67349; ({ const Value t150165[] = {get(get(K_67349, NM(97), SITE(101317)), NM(287), SITE(101318)), G.WHITE2_339, Value((0.5 * num(get(get(K_67349, NM(97), SITE(101319)), NM(389), SITE(101320)))))}; invoke(t150164, NM(360), SITE(101321), t150165, uint32_t(3)); }); }), Value(0.5)}; invoke(t150162, NM(359), SITE(101322), t150163, uint32_t(2)); }); }), Value(1.0)}; invoke(t150160, NM(372), SITE(101323), t150161, uint32_t(3)); }); });
}
} }
return undefined;
}
// crocs 83728
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_67952 = c[0]; Value q2_67953 = c[1]; Value T4_67954 = c[2]; 
Value lv_67955 = ({ const Value t150953 = ({ Value t150946; t150946 = ({ const Value t150948 = get(({ Value t150947 = get(K_67952, NM(487), SITE(101660)); element(t150947, get(K_67952, NM(488), SITE(101661))); }), NM(536), SITE(101662)); if (t150948.none()) goto L150945; get(t150948, NM(537), SITE(101663)); }); L150945: t150946; }); !t150953.none() ? t150953 : ({ Value t150950; t150950 = ({ const Value t150952 = get(({ Value t150951 = get(K_67952, NM(487), SITE(101664)); element(t150951, get(K_67952, NM(490), SITE(101665))); }), NM(536), SITE(101666)); if (t150952.none()) goto L150949; get(t150952, NM(537), SITE(101667)); }); L150949: t150950; }); });
if (equal(lv_67955, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_67956 = ({ const Value t150954[] = {T4_67954, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t150954, uint32_t(4)); }); Value y_67957 = ({ const Value t150955 = K_67952; ({ const Value t150956[] = {lv_67955, get(q2_67953, NM(298), SITE(101668))}; invoke(t150955, NM(420), SITE(101669), t150956, uint32_t(2)); }); }); double m3_67958 = ({ Value t150958 = get(K_67952, NM(101), SITE(101670)); (num(t150958) / num(({ Value t150957 = get(q2_67953, NM(298), SITE(101671)); add(t150957, get(K_67952, NM(409), SITE(101672))); }))); }); Value P14_67959 = ({ const Value t150959[] = {K_67952, ({ const Value t150960 = K_67952; ({ const Value t150961[] = {get(q2_67953, NM(283), SITE(101673)), get(q2_67953, NM(298), SITE(101674))}; invoke(t150960, NM(419), SITE(101675), t150961, uint32_t(2)); }); }), y_67957, Value(m3_67958), get(T4_67954, NM(365), SITE(101676))}; call(G.pen5_2369, undefined, t150959, uint32_t(5)); }); double L2_67960 = (5.0 + (5.5 * num(n3_67956)));
(void)({ const Value t150962 = P14_67959; ({ const Value t150963[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_67960 * 0.4)), Value(0.34)}), listed({Value((L2_67960 * 0.8)), Value(0.16)}), listed({Value(L2_67960), Value((-0.1))})}), ({ const Value t150964 = T4_67954; ({ const Value t150965[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t150964, NM(74), SITE(101677), t150965, uint32_t(1)); }); })}; invoke(t150962, NM(129), SITE(101678), t150963, uint32_t(2)); }); });
{ double j_67961 = 0.0;
for (; less(Value(j_67961), n3_67956, 0); (j_67961 = (j_67961 + 1.0))) {
(void)({ const Value t150967 = K_67952; ({ const Value t150968[] = {TX(7421), ({ Value t150969 = add(get(q2_67953, NM(283), SITE(101679)), Value(0.4)); add(t150969, Value((j_67961 * 5.5))); }), get(q2_67953, NM(298), SITE(101680)), made(SHAPE(1759), {Value((less(({ const Value t150970 = T4_67954; ({ const Value t150971[] = {Value((8.0 + j_67961))}; invoke(t150970, NM(313), SITE(101681), t150971, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_67957) - (0.28 * m3_67958)))})}; invoke(t150967, NM(923), SITE(101682), t150968, uint32_t(4)); }); });
} }
return undefined;
}
// devil 84077
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68217 = c[0]; Value q2_68218 = c[1]; Value T4_68219 = c[2]; 
const Value t151827 = K_68217; needObject(t151827); Value c2_68220 = get(t151827, NM(127), SITE(102198)); double u_68221 = Jmod(num(({ double t151830 = (num(get(K_68217, NM(90), SITE(102199))) * 0.012); add(Value(t151830), ({ const Value t151828 = T4_68219; ({ const Value t151829[] = {Value(1.0)}; invoke(t151828, NM(313), SITE(102200), t151829, uint32_t(1)); }); })); })), 1.0); Value X_68222 = add(get(q2_68218, NM(283), SITE(102201)), Value(((u_68221 - 0.5) * 420.0))); double a2_68223 = (std::sin((u_68221 * M_PI)) * 0.5); Value x_68224 = ({ const Value t151831 = K_68217; ({ const Value t151832[] = {X_68222, get(q2_68218, NM(298), SITE(102202))}; invoke(t151831, NM(419), SITE(102203), t151832, uint32_t(2)); }); }); Value y_68225 = ({ const Value t151833 = K_68217; ({ const Value t151834[] = {({ const Value t151835 = get(K_68217, NM(287), SITE(102204)); ({ const Value t151836[] = {X_68222, get(q2_68218, NM(298), SITE(102205))}; invoke(t151835, NM(6), SITE(102206), t151836, uint32_t(2)); }); }), get(q2_68218, NM(298), SITE(102207))}; invoke(t151833, NM(420), SITE(102208), t151834, uint32_t(2)); }); }); double H5_68226 = (60.0 + (50.0 * num(({ const Value t151837 = T4_68219; ({ const Value t151838[] = {Value(2.0)}; invoke(t151837, NM(313), SITE(102209), t151838, uint32_t(1)); }); }))));
{ double j_68227 = 0.0;
for (; (j_68227 < 22.0); (j_68227 = (j_68227 + 1.0))) {
{
double h4_68228 = (j_68227 / 22.0); double w_68229 = ((1.6 + ((h4_68228 * h4_68228) * 9.0)) * num(get(T4_68219, NM(361), SITE(102210)))); double s2_68230 = ((std::sin(({ double t151840 = (num(get(K_68217, NM(90), SITE(102211))) * 5.0); (t151840 - (j_68227 * 0.9)); })) * w_68229) * 0.5);
(void)({ const Value t151849 = ({ const Value t151841 = K_68217; ({ const Value t151842[] = {({ const Value t151843 = K_68217; ({ const Value t151844[] = {({ const Value t151845 = K_68217; ({ const Value t151846[] = {get(q2_68218, NM(298), SITE(102212))}; invoke(t151845, NM(408), SITE(102213), t151846, uint32_t(1)); }); }), ({ const Value t151847 = K_68217; ({ const Value t151848[] = {get(get(K_68217, NM(97), SITE(102214)), NM(399), SITE(102215)), G.WARM14_2619, Value(0.2)}; invoke(t151847, NM(360), SITE(102216), t151848, uint32_t(3)); }); }), Value(0.5)}; invoke(t151843, NM(360), SITE(102217), t151844, uint32_t(3)); }); }), Value(((a2_68223 * 0.28) * (1.0 - (h4_68228 * 0.8))))}; invoke(t151841, NM(359), SITE(102218), t151842, uint32_t(2)); }); }); set(c2_68220, NM(49), t151849, SITE(102219)); t151849; });
(void)({ const Value t151850 = c2_68220; invoke(t151850, NM(148), SITE(102220), nullptr, uint32_t(0)); });
(void)({ const Value t151851 = c2_68220; ({ const Value t151852[] = {({ Value t151853 = add(x_68224, Value(s2_68230)); add(t151853, Value(((((h4_68228 * h4_68228) * 14.0) * num(get(T4_68219, NM(361), SITE(102221)))) * 0.8))); }), Value((num(y_68225) - ((h4_68228 * H5_68226) * num(get(T4_68219, NM(361), SITE(102222)))))), Value(w_68229), Value(((H5_68226 * num(get(T4_68219, NM(361), SITE(102223)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t151851, NM(170), SITE(102224), t151852, uint32_t(7)); }); });
(void)({ const Value t151854 = c2_68220; invoke(t151854, NM(74), SITE(102225), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// domes 84458
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_68459 = c[0]; Value i_68460 = c[1]; Value T4_68461 = c[2]; 
Value P14_68462 = ({ const Value t152547[] = {K_68459, i_68460, T4_68461}; call(G.at5_2650, undefined, t152547, uint32_t(3)); }); double n3_68463 = (3.0 + double(i32((num(({ const Value t152548 = T4_68461; ({ const Value t152549[] = {Value(1.0)}; invoke(t152548, NM(313), SITE(102710), t152549, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_68464 = 1.5;
{ double e_68465 = 0.0;
for (; (e_68465 < n3_68463); (e_68465 = (e_68465 + 1.0))) {
{
double x_68466 = ({ double t152553 = ((e_68465 - (n3_68463 / 2.0)) * 34.0); (t152553 + (10.0 * num(({ const Value t152551 = T4_68461; ({ const Value t152552[] = {Value((e_68465 + 4.0))}; invoke(t152551, NM(313), SITE(102711), t152552, uint32_t(1)); }); })))); }); double R3_68467 = ((6.0 + (5.0 * num(({ const Value t152554 = T4_68461; ({ const Value t152555[] = {Value((e_68465 + 9.0))}; invoke(t152554, NM(313), SITE(102712), t152555, uint32_t(1)); }); })))) * k_68464); Value l_68468 = Value(array());
{ double q2_68469 = 0.0;
for (; (q2_68469 <= 10.0); (q2_68469 = (q2_68469 + 1.0))) {
{
double a2_68470 = (M_PI * (1.0 - (q2_68469 / 10.0)));
(void)({ const Value t152557 = l_68468; ({ const Value t152558[] = {listed({Value((x_68466 + (std::cos(a2_68470) * R3_68467))), Value(((R3_68467 * 0.7) + (std::sin(a2_68470) * R3_68467)))})}; invoke(t152557, NM(5), SITE(102713), t152558, uint32_t(1)); }); });
}
} }
(void)({ const Value t152559 = P14_68462; ({ const Value t152560[] = {Value((x_68466 - (R3_68467 * 0.96))), Value((-4.0)), Value((R3_68467 * 1.92)), Value(((R3_68467 * 0.7) + 4.0)), ({ const Value t152561 = T4_68461; ({ const Value t152562[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t152561, NM(366), SITE(102714), t152562, uint32_t(1)); }); }), Value(false)}; invoke(t152559, NM(259), SITE(102715), t152560, uint32_t(6)); }); });
(void)({ const Value t152563 = P14_68462; ({ const Value t152564[] = {l_68468, ({ const Value t152565 = T4_68461; ({ const Value t152566[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t152565, NM(366), SITE(102716), t152566, uint32_t(1)); }); }), Value(false)}; invoke(t152563, NM(129), SITE(102717), t152564, uint32_t(3)); }); });
(void)({ const Value t152567 = P14_68462; ({ const Value t152568[] = {({ Arr* t152569 = array(4); t152569->push(listed({Value((x_68466 + (R3_68467 * 0.3))), Value((-4.0))})); t152569->push(listed({Value((x_68466 + (R3_68467 * 0.3))), Value((R3_68467 * 0.7))})); spread(t152569, ({ const Value t152570 = l_68468; ({ const Value t152571[] = {Value(function(w11282, "", 1, {Value(x_68466), Value(R3_68467)}, 2))}; invoke(t152570, NM(4), SITE(102718), t152571, uint32_t(1)); }); })); t152569->push(listed({Value((x_68466 + (R3_68467 * 0.96))), Value((-4.0))})); Value{t152569}; }), ({ const Value t152572[] = {K_68459}; call(G.SKIRT_2647, undefined, t152572, uint32_t(1)); }), Value(false)}; invoke(t152567, NM(129), SITE(102719), t152568, uint32_t(3)); }); });
(void)({ const Value t152573 = P14_68462; ({ const Value t152574[] = {listed({listed({listed({Value(x_68466), Value((R3_68467 * 0.75))}), listed({Value(x_68466), Value((R3_68467 * 1.7))})})}), ({ const Value t152575[] = {K_68459}; call(G.SKIRT_2647, undefined, t152575, uint32_t(1)); }), Value(0.8)}; invoke(t152573, NM(372), SITE(102720), t152574, uint32_t(3)); }); });
(void)({ const Value t152576[] = {K_68459, ({ const Value t152577 = get(K_68459, NM(97), SITE(102721)); ({ const Value t152578[] = {({ const Value t152579 = T4_68461; ({ const Value t152580[] = {Value((e_68465 + 30.0))}; invoke(t152579, NM(313), SITE(102722), t152580, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t152577, NM(84), SITE(102723), t152578, uint32_t(4)); }); }), Value(function(w11283, "", 0, {P14_68462, Value(x_68466), Value(R3_68467), K_68459}, 2))}; call(G.show_2615, undefined, t152576, uint32_t(3)); });
}
} }
return undefined;
}
// lit6 85332
Value f11336(Value q2_68808, Value K_68793, Value T4_68796, Value L2_68804) { 
return ({ const Value t153714 = K_68793; ({ const Value t153715[] = {({ const Value t153716 = K_68793; ({ const Value t153717[] = {({ const Value t153718 = T4_68796; ({ const Value t153719[] = {q2_68808}; invoke(t153718, NM(99), SITE(103499), t153719, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_68804, NM(79), SITE(103500)))))}; invoke(t153716, NM(360), SITE(103501), t153717, uint32_t(3)); }); })}; invoke(t153714, NM(359), SITE(103502), t153715, uint32_t(1)); }); });
}
// at11 87285
Value f11511(double a2_69674, Value z_69675, Value K_69648, Value X_69656, Value H5_69659) { 
return listed({({ const Value t156236 = K_69648; ({ const Value t156237[] = {add(X_69656, Value(a2_69674)), z_69675}; invoke(t156236, NM(419), SITE(104975), t156237, uint32_t(2)); }); }), add(({ const Value t156238 = K_69648; ({ const Value t156239[] = {H5_69659, z_69675}; invoke(t156238, NM(420), SITE(104976), t156239, uint32_t(2)); }); }), Value(1.0))});
}
// S9 87796
Value w11549(const Call& c) { (void)c;     Value w_70031 = c[0]; Value d_70032 = c[1]; Value h4_70033 = c[2]; Value at11_70034 = c[3]; Value m3_70035 = restArgs(c, 4); 
return made(SHAPE(1476), {listed({w_70031, d_70032, h4_70033}), at11_70034, m3_70035});
}
// species 90121
Value w11726(const Call& c) { (void)c;     Value r_71009 = c[0]; Value d_71010 = c[1]; 
return (less(r_71009, Value(0.34), 0) ? listed({TX(7541), Value(9.0), Value(17.0)}) : (less(r_71009, Value(0.56), 0) ? listed({TX(54), Value(6.0), Value(11.0)}) : (less(r_71009, Value(0.72), 0) ? listed({TX(2126), Value(2.4), Value(5.0)}) : (less(r_71009, Value((0.92 - (num(d_71010) * 0.02))), 0) ? listed({TX(1595), Value(0.5), Value(1.2)}) : listed({TX(7450), Value(1.6), Value(3.4)})))));
}
// function 90617
Value w11751(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71058 = c.fn->held_()[0];   
(void)({ const Value t159858 = S37_71058; ({ const Value t159859[] = {Value((-2.5)), made(SHAPE(1788), {Value(0.1), TX(640), Value(1.0), Value(1.0)})}; invoke(t159858, NM(312), SITE(107115), t159859, uint32_t(2)); }); });
(void)({ const Value t159860[] = {S37_71058, Value(0.9), Value(0.0)}; call(G.table8_2812, undefined, t159860, uint32_t(3)); });
(void)({ const Value t159861[] = {S37_71058, Value(2.6), Value(1.0)}; call(G.table8_2812, undefined, t159861, uint32_t(3)); });
return undefined;
}
// function 90894
Value w11792(const Call& c) { (void)c;     const Value t160237 = listOf(c[0]); Value k_71182 = element(t160237, 0.0); Value f3_71183 = element(t160237, 1.0); 
return listed({k_71182, Value(function(w11793, "", 1, {f3_71183}, 2))});
}
// wat 90970
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_71233 = c[0]; Value i_71234 = c[1]; Value T4_71235 = c[2]; 
Value P14_71236 = ({ const Value t160391[] = {K_71233, T4_71235, i_71234}; call(G.P03_2828, undefined, t160391, uint32_t(3)); }); Value mat5_71237 = ({ const Value t160392[] = {K_71233}; call(G.near6_1563, undefined, t160392, uint32_t(1)); }); const Value t160393 = K_71233; needObject(t160393); Value L2_71238 = get(t160393, NM(97), SITE(107430)); Value gold_71239 = ({ const Value t160394[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71237, undefined, t160394, uint32_t(1)); }); Value red_71240 = ({ const Value t160395[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71237, undefined, t160395, uint32_t(1)); }); Value rim4_71241 = ({ const Value t160396[] = {listed({Value(84.0), Value(122.0), Value(92.0)})}; call(mat5_71237, undefined, t160396, uint32_t(1)); }); Value w_71242 = ({ const Value t160397[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71237, undefined, t160397, uint32_t(1)); });
(void)({ const Value t160398 = P14_71236; ({ const Value t160399[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t160400[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71237, undefined, t160400, uint32_t(1)); })}; invoke(t160398, NM(259), SITE(107431), t160399, uint32_t(5)); }); });
(void)({ const Value t160401 = P14_71236; ({ const Value t160402[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71242}; invoke(t160401, NM(259), SITE(107432), t160402, uint32_t(5)); }); });
(void)({ const Value t160403 = P14_71236; ({ const Value t160404[] = {({ const Value t160407 = ({ const Value t160405 = global(NM(319), SITE(107433)); ({ const Value t160406[] = {made(SHAPE(14), {Value(21.0)}), Value(function(w11804, "", 2, {}, 2))}; invoke(t160405, NM(320), SITE(107434), t160406, uint32_t(2)); }); }); ({ const Value t160408[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t160407, NM(503), SITE(107435), t160408, uint32_t(1)); }); }), gold_71239, Value(1.4)}; invoke(t160403, NM(372), SITE(107436), t160404, uint32_t(3)); }); });
(void)({ const Value t160409 = P14_71236; ({ const Value t160410[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71242}; invoke(t160409, NM(259), SITE(107437), t160410, uint32_t(5)); }); });
{ double e_71246 = 0.0;
for (; (e_71246 < 8.0); (e_71246 = (e_71246 + 1.0))) {
{
double x_71247 = ((-13.8) + (e_71246 * 3.94));
(void)({ const Value t160412 = P14_71236; ({ const Value t160413[] = {Value((x_71247 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71239}; invoke(t160412, NM(259), SITE(107438), t160413, uint32_t(5)); }); });
(void)({ const Value t160414 = P14_71236; ({ const Value t160415[] = {listed({listed({Value((x_71247 - 0.7)), Value(8.9)}), listed({Value(x_71247), Value(7.7)}), listed({Value((x_71247 + 0.7)), Value(8.9)})}), gold_71239, Value(false)}; invoke(t160414, NM(129), SITE(107439), t160415, uint32_t(3)); }); });
}
} }
for (Walk t160416(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160416.next();) { Value x_71248 = t160416.now();
{
(void)({ const Value t160417 = P14_71236; ({ const Value t160418[] = {Value((num(x_71248) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160419[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71237, undefined, t160419, uint32_t(1)); })}; invoke(t160417, NM(259), SITE(107440), t160418, uint32_t(5)); }); });
(void)({ const Value t160420 = P14_71236; ({ const Value t160421[] = {listed({listed({Value((num(x_71248) - 0.95)), Value(6.6)}), listed({x_71248, Value(8.2)}), listed({add(x_71248, Value(0.95)), Value(6.6)})}), gold_71239}; invoke(t160420, NM(129), SITE(107441), t160421, uint32_t(2)); }); });
}
}
(void)({ const Value t160422 = P14_71236; ({ const Value t160423[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160424 = K_71233; ({ const Value t160425[] = {({ const Value t160426 = K_71233; ({ const Value t160427[] = {({ const Value t160428 = L2_71238; ({ const Value t160429[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160428, NM(393), SITE(107442), t160429, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_71238, NM(79), SITE(107443)))))}; invoke(t160426, NM(360), SITE(107444), t160427, uint32_t(3)); }); })}; invoke(t160424, NM(359), SITE(107445), t160425, uint32_t(1)); }); })}; invoke(t160422, NM(259), SITE(107446), t160423, uint32_t(5)); }); });
(void)({ const Value t160430 = P14_71236; ({ const Value t160431[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71239}; invoke(t160430, NM(129), SITE(107447), t160431, uint32_t(2)); }); });

(void)f11805(17.6, 8.6, 3.0, 0.55, P14_71236, red_71240, rim4_71241, T4_71235, gold_71239);
(void)f11805(14.0, 11.0, 3.2, 0.5, P14_71236, red_71240, rim4_71241, T4_71235, gold_71239);
(void)({ const Value t160432 = P14_71236; ({ const Value t160433[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71239}; invoke(t160432, NM(129), SITE(107448), t160433, uint32_t(2)); }); });
(void)({ const Value t160434 = P14_71236; ({ const Value t160435[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71240}; invoke(t160434, NM(129), SITE(107449), t160435, uint32_t(2)); }); });
(void)({ const Value t160436 = P14_71236; ({ const Value t160437[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71239, Value(false)}; invoke(t160436, NM(129), SITE(107450), t160437, uint32_t(3)); }); });
for (Walk t160438(listed({Value((-1.0)), Value(1.0)})); t160438.next();) { Value d_71254 = t160438.now();
(void)({ const Value t160439 = P14_71236; ({ const Value t160440[] = {listed({listed({Value((num(d_71254) * 7.4)), Value(11.4)}), listed({Value((num(d_71254) * 8.8)), Value(11.6), Value((num(d_71254) * 9.1)), Value(13.6)})}), null, gold_71239, Value(Jmax(1.4, (0.24 * num(get(T4_71235, NM(361), SITE(107451))))))}; invoke(t160439, NM(596), SITE(107452), t160440, uint32_t(4)); }); });
}
(void)({ const Value t160441 = P14_71236; ({ const Value t160442[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71239}; invoke(t160441, NM(129), SITE(107453), t160442, uint32_t(2)); }); });
if (less(get(L2_71238, NM(79), SITE(107454)), Value(0.02), 1)) {
{
(void)({ const Value t160443[] = {K_71233, ({ const Value t160444 = P14_71236; ({ const Value t160445[] = {Value(0.0)}; invoke(t160444, NM(300), SITE(107455), t160445, uint32_t(1)); }); }), ({ const Value t160446 = P14_71236; ({ const Value t160447[] = {Value(9.0)}; invoke(t160446, NM(367), SITE(107456), t160447, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71235, NM(361), SITE(107457))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_71238, NM(79), SITE(107458)))))}; call(G.glow_1567, undefined, t160443, uint32_t(6)); });
(void)({ const Value t160448[] = {K_71233, P14_71236, ({ const Value t160449 = global(NM(319), SITE(107459)); ({ const Value t160450[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11806, "", 2, {}, 2))}; invoke(t160449, NM(320), SITE(107460), t160450, uint32_t(2)); }); }), G.WARM15_2669, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t160448, uint32_t(6)); });
}
}
for (Walk t160451(listed({Value((-1.0)), Value(1.0)})); t160451.next();) { Value d_71257 = t160451.now();
{
(void)({ const Value t160452 = P14_71236; ({ const Value t160453[] = {listed({listed({listed({Value((num(d_71257) * 19.0)), Value(0.0)}), listed({Value((num(d_71257) * 19.0)), Value(8.0)})})}), gold_71239, Value(1.6)}; invoke(t160452, NM(372), SITE(107461), t160453, uint32_t(3)); }); });
(void)({ const Value t160454 = P14_71236; ({ const Value t160455[] = {listed({listed({Value((num(d_71257) * 19.0)), Value(8.0)}), listed({Value(((num(d_71257) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71233, NM(90), SITE(107462))) * 2.6)))))}), listed({Value(((num(d_71257) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71257) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71257) * 19.0)), Value(5.6)})}), ({ const Value t160456[] = {(less(d_71257, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71237, undefined, t160456, uint32_t(1)); })}; invoke(t160454, NM(129), SITE(107463), t160455, uint32_t(2)); }); });
}
}
if ((less(get(K_71233, NM(292), SITE(107464)), Value(5.5), 1) && less(get(K_71233, NM(292), SITE(107465)), Value(18.5), 0))) {
{ double e_71258 = 0.0;
for (; (e_71258 < 4.0); (e_71258 = (e_71258 + 1.0))) {
(void)({ const Value t160458 = K_71233; ({ const Value t160459[] = {Value(({ double t160460 = (num(get(i_71234, NM(283), SITE(107466))) - 6.0); (t160460 + (e_71258 * 3.4)); })), Value((num(get(i_71234, NM(298), SITE(107467))) - 1.2)), ({ Obj* t160461 = object(3); copyInto(t160461, ({ const Value t160462 = K_71233; ({ const Value t160463[] = {Value(double(i32(num(({ Value t160464 = get(i_71234, NM(296), SITE(107468)); add(t160464, Value(e_71258)); }))) & i32(4095.0)))}; invoke(t160462, NM(466), SITE(107469), t160463, uint32_t(1)); }); })); copyInto(t160461, ((e_71258 < 3.0) ? made(SHAPE(1813), {TX(6498), TX(6498), TX(7265)}) : Value(object()))); t160461->put(NM(121), Value((truthy(double(i32(e_71258) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160461}; })}; invoke(t160458, NM(312), SITE(107470), t160459, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 91001
Value w11806(const Call& c) { (void)c;     Value __71255 = c[0]; Value e_71256 = c[1]; 
return listed({Value(((-16.0) + (num(e_71256) * 4.0))), Value(2.4)});
}
// w 92598
Value f11914(double y_71675, double H5_71670) { Globals& G = *now_; 
return ({ const Value t161285[] = {Value(3.4), Value(2.1), Value((y_71675 / H5_71670))}; call(G.mix_25, undefined, t161285, uint32_t(3)); });
}
// villa 92819
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K_71850 = c[0]; Value i_71851 = c[1]; Value T4_71852 = c[2]; 
Value P14_71853 = ({ const Value t161709[] = {K_71850, i_71851, T4_71852}; call(G.begin2_2871, undefined, t161709, uint32_t(3)); }); Value mat5_71854 = ({ const Value t161710[] = {K_71850}; call(G.near6_1563, undefined, t161710, uint32_t(1)); }); Value q2_71855 = ({ const Value t161711[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_71854, undefined, t161711, uint32_t(1)); }); Value tile_71856 = ({ const Value t161712[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_71854, undefined, t161712, uint32_t(1)); }); Value dark4_71857 = ({ const Value t161713 = K_71850; ({ const Value t161714[] = {({ const Value t161715 = K_71850; ({ const Value t161716[] = {({ const Value t161717 = get(K_71850, NM(97), SITE(108166)); ({ const Value t161718[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161717, NM(393), SITE(108167), t161718, uint32_t(1)); }); }), G.WARM18_2861, Value((0.8 * num(({ const Value t161719 = get(K_71850, NM(97), SITE(108168)); ({ const Value t161720[] = {Value(0.4), Value(0.5)}; invoke(t161719, NM(395), SITE(108169), t161720, uint32_t(2)); }); }))))}; invoke(t161715, NM(360), SITE(108170), t161716, uint32_t(3)); }); })}; invoke(t161713, NM(359), SITE(108171), t161714, uint32_t(1)); }); });
(void)({ const Value t161721 = P14_71853; ({ const Value t161722[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_71855}; invoke(t161721, NM(259), SITE(108172), t161722, uint32_t(5)); }); });
(void)({ const Value t161723 = P14_71853; ({ const Value t161724[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_71856}; invoke(t161723, NM(129), SITE(108173), t161724, uint32_t(2)); }); });
(void)({ const Value t161725 = P14_71853; ({ const Value t161726[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_71855}; invoke(t161725, NM(259), SITE(108174), t161726, uint32_t(5)); }); });
(void)({ const Value t161727 = P14_71853; ({ const Value t161728[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_71856}; invoke(t161727, NM(129), SITE(108175), t161728, uint32_t(2)); }); });
{ double e_71858 = 0.0;
for (; (e_71858 < 5.0); (e_71858 = (e_71858 + 1.0))) {
{
double x_71859 = ((-11.6) + (e_71858 * 3.4));
(void)({ const Value t161730 = P14_71853; ({ const Value t161731[] = {listed({listed({Value(x_71859), Value(0.0)}), listed({Value(x_71859), Value(2.6)}), listed({Value(x_71859), Value(4.0), Value((x_71859 + 1.2)), Value(4.0)}), listed({Value((x_71859 + 2.4)), Value(4.0), Value((x_71859 + 2.4)), Value(2.6)}), listed({Value((x_71859 + 2.4)), Value(0.0)})}), dark4_71857}; invoke(t161730, NM(596), SITE(108176), t161731, uint32_t(2)); }); });
(void)({ const Value t161732 = P14_71853; ({ const Value t161733[] = {Value((x_71859 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161734[] = {K_71850, ({ const Value t161735[] = {get(i_71851, NM(296), SITE(108177)), Value(e_71858)}; call(G.hash_28, undefined, t161735, uint32_t(2)); })}; call(G.pane2_1565, undefined, t161734, uint32_t(2)); })}; invoke(t161732, NM(259), SITE(108178), t161733, uint32_t(5)); }); });
}
} }
(void)({ const Value t161736 = P14_71853; ({ const Value t161737[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161738[] = {K_71850, Value(0.3)}; call(G.pane2_1565, undefined, t161738, uint32_t(2)); })}; invoke(t161736, NM(596), SITE(108179), t161737, uint32_t(2)); }); });
(void)({ const Value t161739 = P14_71853; ({ const Value t161740[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161741[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_71854, undefined, t161741, uint32_t(1)); })}; invoke(t161739, NM(259), SITE(108180), t161740, uint32_t(5)); }); });
for (Walk t161742(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161742.next();) { const Value t161743 = listOf(t161742.now()); Value x_71860 = element(t161743, 0.0); Value h4_71861 = element(t161743, 1.0);
(void)({ double t161745 = double(i32(num(add(get(i_71851, NM(296), SITE(108181)), x_71860))) | i32(0.0)); f3641(K_71850, P14_71853, x_71860, h4_71861, Value(t161745), ({ const Value t161744[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(mat5_71854, undefined, t161744, uint32_t(1)); }), TX(2138)); });
}
(void)({ const Value t161746[] = {K_71850, P14_71853, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t161746, uint32_t(4)); });
return undefined;
}
// watertank 93099
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value K_72019 = c[0]; Value i_72020 = c[1]; Value T4_72021 = c[2]; 
Value P14_72022 = ({ const Value t162483[] = {K_72019, i_72020, T4_72021}; call(G.begin2_2871, undefined, t162483, uint32_t(3)); }); Value q2_72023 = ({ const Value t162484 = T4_72021; ({ const Value t162485[] = {(truthy(double(i32(num(get(i_72020, NM(296), SITE(108610)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162484, NM(366), SITE(108611), t162485, uint32_t(1)); }); }); const Value t162486 = K_72019; needObject(t162486); Value c2_72024 = get(t162486, NM(127), SITE(108612));
(void)({ const Value t162487 = P14_72022; ({ const Value t162488[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162489 = T4_72021; ({ const Value t162490[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162489, NM(366), SITE(108613), t162490, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72022, NM(361), SITE(108614))))))}; invoke(t162487, NM(372), SITE(108615), t162488, uint32_t(3)); }); });
(void)({ const Value t162491 = P14_72022; ({ const Value t162492[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72023}; invoke(t162491, NM(596), SITE(108616), t162492, uint32_t(2)); }); });
(void)({ const Value t162493 = P14_72022; ({ const Value t162494[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72022, NM(365), SITE(108617)), Value(1.1)}; invoke(t162493, NM(372), SITE(108618), t162494, uint32_t(3)); }); });
(void)({ const Value t162495 = P14_72022; ({ const Value t162496[] = {({ const Value t162499 = ({ const Value t162498 = get(i_72020, NM(18), SITE(108619)); truthy(t162498) ? t162498 : ({ Value t162497 = listed({TX(7667), TX(7668), TX(7669)}); element(t162497, Jmod(num(get(i_72020, NM(296), SITE(108620))), 3.0)); }); }); invoke(t162499, NM(1500), SITE(108621), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162500 = K_72019; ({ const Value t162501[] = {({ const Value t162502 = K_72019; ({ const Value t162503[] = {({ const Value t162504 = get(K_72019, NM(97), SITE(108622)); ({ const Value t162505[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162504, NM(393), SITE(108623), t162505, uint32_t(1)); }); }), get(get(K_72019, NM(97), SITE(108624)), NM(287), SITE(108625)), Value(0.1)}; invoke(t162502, NM(360), SITE(108626), t162503, uint32_t(3)); }); })}; invoke(t162500, NM(359), SITE(108627), t162501, uint32_t(1)); }); })}; invoke(t162495, NM(60), SITE(108628), t162496, uint32_t(5)); }); });
if ((Jmod(num(get(i_72020, NM(296), SITE(108629))), 5.0) < 2.0)) {
{
(void)({ const Value t162506 = P14_72022; ({ const Value t162507[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162508 = T4_72021; ({ const Value t162509[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162508, NM(366), SITE(108630), t162509, uint32_t(1)); }); })}; invoke(t162506, NM(130), SITE(108631), t162507, uint32_t(4)); }); });
}
}
(void)({ const Value t162510[] = {K_72019, P14_72022, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72019, NM(90), SITE(108632))) * 1.9)))))}; call(G.lampRow_1616, undefined, t162510, uint32_t(5)); });
(void)({ c2_72024; undefined; });
return undefined;
}
// volley 93431
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_72232 = c[0]; Value q2_72233 = c[1]; Value T4_72234 = c[2]; 
Value P14_72235 = ({ const Value t163179[] = {K_72232, T4_72234}; call(G.small6_2872, undefined, t163179, uint32_t(2)); }); Value t_72236 = get(K_72232, NM(90), SITE(109008)); double u_72237 = Jmod((num(t_72236) * 0.55), 1.0); double side7_72238 = double(i32(std::floor((num(t_72236) * 0.55))) & i32(1.0)); Value x_72239 = ({ const Value t163180[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72238) ? (1.0 - u_72237) : u_72237))}; call(G.mix_25, undefined, t163180, uint32_t(3)); }); double y_72240 = (2.0 + (((5.4 * u_72237) * (1.0 - u_72237)) * 1.6));
(void)({ const Value t163181 = P14_72235; ({ const Value t163182[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t163183 = T4_72234; ({ const Value t163184[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t163183, NM(74), SITE(109009), t163184, uint32_t(1)); }); }), Value(1.4)}; invoke(t163181, NM(372), SITE(109010), t163182, uint32_t(3)); }); });
(void)({ const Value t163185 = P14_72235; ({ const Value t163186[] = {({ Arr* t163187 = array(2); spread(t163187, ({ const Value t163188 = global(NM(319), SITE(109011)); ({ const Value t163189[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w11979, "", 2, {}, 2))}; invoke(t163188, NM(320), SITE(109012), t163189, uint32_t(2)); }); })); spread(t163187, ({ const Value t163190 = global(NM(319), SITE(109013)); ({ const Value t163191[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w11980, "", 2, {}, 2))}; invoke(t163190, NM(320), SITE(109014), t163191, uint32_t(2)); }); })); Value{t163187}; }), ({ const Value t163192 = T4_72234; ({ const Value t163193[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t163192, NM(74), SITE(109015), t163193, uint32_t(1)); }); }), Value(0.7)}; invoke(t163185, NM(372), SITE(109016), t163186, uint32_t(3)); }); });
(void)({ const Value t163194 = P14_72235; ({ const Value t163195[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t163196 = T4_72234; ({ const Value t163197[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t163196, NM(74), SITE(109017), t163197, uint32_t(1)); }); }), Value(1.6)}; invoke(t163194, NM(372), SITE(109018), t163195, uint32_t(3)); }); });
for (Walk t163198(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t163198.next();) { const Value t163199 = listOf(t163198.now()); Value a2_72245 = element(t163199, 0.0); Value d_72246 = element(t163199, 1.0);
{
bool hot3_72247 = (std::fabs((num(a2_72245) - num(x_72239))) < 1.6);
(void)({ const Value t163200[] = {K_72232, ({ Value t163201 = add(get(q2_72233, NM(283), SITE(109019)), a2_72245); add(t163201, Value((0.3 * std::sin(num(add(Value((num(t_72236) * 1.3)), a2_72245)))))); }), get(q2_72233, NM(298), SITE(109020)), Value(({ double t163202 = (double(i32((num(a2_72245) * 10.0)) | i32(0.0)) + 80.0); (t163202 + double(i32(num(get(q2_72233, NM(302), SITE(109021)))) & i32(7.0))); })), made(SHAPE(1547), {d_72246, TX(208), (hot3_72247 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72237)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2878, undefined, t163200, uint32_t(5)); });
}
}
(void)({ const Value t163203 = P14_72235; ({ const Value t163204[] = {x_72239, Value(y_72240), Value(0.15), ({ const Value t163205 = T4_72234; ({ const Value t163206[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t163205, NM(74), SITE(109022), t163206, uint32_t(1)); }); })}; invoke(t163203, NM(130), SITE(109023), t163204, uint32_t(4)); }); });
return undefined;
}
// vulturemeal 93790
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_72542 = c[0]; Value q2_72543 = c[1]; Value T4_72544 = c[2]; 
{ double j_72545 = 0.0;
for (; (j_72545 < 4.0); (j_72545 = (j_72545 + 1.0))) {
{
Value P14_72546 = ({ const Value t163993[] = {K_72542, ({ Value t163995 = get(T4_72544, NM(0), SITE(109582)); add(t163995, Value(({ double t163994 = ((j_72545 - 1.5) * 0.8); (t163994 * num(get(T4_72544, NM(361), SITE(109583)))); }))); }), get(T4_72544, NM(33), SITE(109584)), get(T4_72544, NM(361), SITE(109585)), get(T4_72544, NM(365), SITE(109586)), Value((truthy(double(i32(j_72545) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen3_1566, undefined, t163993, uint32_t(6)); }); double peck_72547 = (Jmax(0.0, std::sin(({ double t163996 = (num(get(K_72542, NM(90), SITE(109587))) * 2.0); (t163996 + (j_72545 * 2.0)); }))) * 0.2);
(void)({ const Value t163997 = P14_72546; ({ const Value t163998[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72547))})})}), ({ const Value t163999 = T4_72544; ({ const Value t164000[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163999, NM(74), SITE(109588), t164000, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72544, NM(361), SITE(109589))))))}; invoke(t163997, NM(372), SITE(109590), t163998, uint32_t(3)); }); });
(void)({ const Value t164001 = P14_72546; ({ const Value t164002[] = {Value(0.38), Value((0.52 - peck_72547)), Value(0.06), ({ const Value t164003 = T4_72544; ({ const Value t164004[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t164003, NM(74), SITE(109591), t164004, uint32_t(1)); }); }), Value(false)}; invoke(t164001, NM(130), SITE(109592), t164002, uint32_t(5)); }); });
(void)({ const Value t164005 = P14_72546; ({ const Value t164006[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72547))}), listed({Value(0.52), Value((0.45 - peck_72547))})})}), ({ const Value t164007 = T4_72544; ({ const Value t164008[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t164007, NM(74), SITE(109593), t164008, uint32_t(1)); }); }), Value(1.1)}; invoke(t164005, NM(372), SITE(109594), t164006, uint32_t(3)); }); });
(void)({ const Value t164009 = P14_72546; ({ const Value t164010[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t164011 = T4_72544; ({ const Value t164012[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t164011, NM(74), SITE(109595), t164012, uint32_t(1)); }); })}; invoke(t164009, NM(596), SITE(109596), t164010, uint32_t(2)); }); });
(void)({ const Value t164013 = P14_72546; ({ const Value t164014[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72544, NM(365), SITE(109597))}; invoke(t164013, NM(372), SITE(109598), t164014, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 94456
Value w12085(const Call& c) { (void)c;   const Value k_72874 = c.fn->held_()[0];  Value q2_72875 = c[0]; 
return Value((truthy(element(q2_72875, k_72874)) ? 1.0 : 0.0));
}
// at11 95554
Value w12138(const Call& c) { (void)c;   const Value K_73268 = c.fn->held_()[0]; const Value X_73276 = c.fn->held_()[1]; const Value H5_73280 = c.fn->held_()[2];  Value a2_73292 = c[0]; Value z_73293 = c[1]; 
return listed({({ const Value t166254 = K_73268; ({ const Value t166255[] = {add(X_73276, a2_73292), z_73293}; invoke(t166254, NM(419), SITE(110877), t166255, uint32_t(2)); }); }), add(({ const Value t166256 = K_73268; ({ const Value t166257[] = {H5_73280, z_73293}; invoke(t166256, NM(420), SITE(110878), t166257, uint32_t(2)); }); }), Value(1.0))});
}
// beach3 96834
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value X_74097 = c[0]; Value z_74098 = c[1]; Value base9_74099 = c[2]; Value k_74100 = c[3]; Value sd_74101 = c[4]; 
Value shore5_74102 = add(({ const Value t168625[] = {sd_74101, X_74097}; call(G.SHORE_1571, undefined, t168625, uint32_t(2)); }), Value(6.0)); Value n3_74103 = ({ const Value t168626[] = {sd_74101, k_74100, X_74097, Value(((num(z_74098) * 0.42) + 230.0)), Value(((num(z_74098) * 0.15) + 70.0)), Value(((num(z_74098) * 0.05) + 22.0))}; call(G.N32_3015, undefined, t168626, uint32_t(6)); });
if (less(z_74098, shore5_74102, 0)) {
return ({ Value t168631 = ({ const Value t168627[] = {Value((num(base9_74099) - 0.6)), ({ const Value t168628[] = {Value(Jmax(2.3, (num(base9_74099) - 3.2))), Value(0.9), ({ const Value t168629[] = {z_74098, Value(58.0), shore5_74102}; call(G.ease_27, undefined, t168629, uint32_t(3)); })}; call(G.mix_25, undefined, t168628, uint32_t(3)); }), ({ const Value t168630[] = {z_74098, Value(40.0), Value(57.0)}; call(G.ease_27, undefined, t168630, uint32_t(3)); })}; call(G.mix_25, undefined, t168627, uint32_t(3)); }); add(t168631, Value((0.25 * num(n3_74103)))); });
}
return Value(((less(z_74098, Value(1500.0), 1) && less(({ const Value t168632[] = {sd_74101, k_74100, X_74097, z_74098, Value(0.3)}; call(G.key2_3016, undefined, t168632, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74098))) : (-8.0)));
}
// function 97321
Value w12311(const Call& c) { (void)c;     Value e_74156 = c[0]; 
return Value(less(get(e_74156, NM(79), SITE(112207)), Value(0.3), 1));
}
// boat3 99842
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_75067 = c[0]; Value P14_75068 = c[1]; Value s2_75069 = c[2]; Value q2_75070 = c[3]; 
Value b_75071 = ({ Value t171091 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t171091, ({ const Value t171090[] = {s2_75069, Value(3.0)}; call(G.mod2_1706, undefined, t171090, uint32_t(2)); })); });
(void)({ const Value t171092 = P14_75068; ({ const Value t171093[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t171094[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_75070, undefined, t171094, uint32_t(1)); })}; invoke(t171092, NM(596), SITE(113440), t171093, uint32_t(2)); }); });
(void)({ const Value t171095 = P14_75068; ({ const Value t171096[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t171097[] = {b_75071}; call(q2_75070, undefined, t171097, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_75068, NM(361), SITE(113441))))))}; invoke(t171095, NM(372), SITE(113442), t171096, uint32_t(3)); }); });
(void)({ const Value t171098 = P14_75068; ({ const Value t171099[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t171100[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_75070, undefined, t171100, uint32_t(1)); })}; invoke(t171098, NM(259), SITE(113443), t171099, uint32_t(5)); }); });
(void)({ const Value t171101 = P14_75068; ({ const Value t171102[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t171103[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_75070, undefined, t171103, uint32_t(1)); }), Value(false)}; invoke(t171101, NM(259), SITE(113444), t171102, uint32_t(6)); }); });
(void)({ const Value t171104 = P14_75068; ({ const Value t171105[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t171106[] = {b_75071}; call(q2_75070, undefined, t171106, uint32_t(1)); }), Value(false)}; invoke(t171104, NM(259), SITE(113445), t171105, uint32_t(6)); }); });
(void)({ const Value t171107 = P14_75068; ({ const Value t171108[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t171109[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_75070, undefined, t171109, uint32_t(1)); }), Value(1.0)}; invoke(t171107, NM(372), SITE(113446), t171108, uint32_t(3)); }); });
{ double e_75072 = 0.0;
for (; (e_75072 < 4.0); (e_75072 = (e_75072 + 1.0))) {
(void)({ const Value t171111 = P14_75068; ({ const Value t171112[] = {Value(((-3.6) + (e_75072 * 1.1))), Value((3.4 + (0.33 * e_75072))), Value(0.22), ({ const Value t171113 = K_75067; ({ const Value t171114[] = {({ const Value t171115 = K_75067; ({ const Value t171116[] = {({ const Value t171117 = get(K_75067, NM(97), SITE(113447)); ({ const Value t171118[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t171117, NM(393), SITE(113448), t171118, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t171119[] = {K_75067}; call(G.eve_1652, undefined, t171119, uint32_t(1)); })}; invoke(t171115, NM(360), SITE(113449), t171116, uint32_t(3)); }); })}; invoke(t171113, NM(359), SITE(113450), t171114, uint32_t(1)); }); }), Value(false)}; invoke(t171111, NM(130), SITE(113451), t171112, uint32_t(5)); }); });
} }
if (less(({ const Value t171120[] = {K_75067}; call(G.eve_1652, undefined, t171120, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t171121[] = {K_75067, ({ const Value t171122 = P14_75068; ({ const Value t171123[] = {Value((-1.6))}; invoke(t171122, NM(300), SITE(113452), t171123, uint32_t(1)); }); }), ({ const Value t171124 = P14_75068; ({ const Value t171125[] = {Value(3.0)}; invoke(t171124, NM(367), SITE(113453), t171125, uint32_t(1)); }); }), Value((4.0 * num(get(P14_75068, NM(361), SITE(113454))))), G.WARM8_1633, Value((0.3 * num(({ const Value t171126[] = {K_75067}; call(G.eve_1652, undefined, t171126, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t171121, uint32_t(6)); });
}
return undefined;
}
// tint 100092
Value w12472(const Call& c) { (void)c;   const Value f3_75186 = c.fn->held_()[0];  Value q2_75191 = c[0]; 
return (((equal(Value(kindOf(q2_75191)), TX(40)) && equal(element(q2_75191, 0.0), TX(1355))) && equal(lengthOf(q2_75191, SITE(113580)), Value(7.0))) ? ({ const Value t171333[] = {f12470(q2_75191)}; call(f3_75186, undefined, t171333, uint32_t(1)); }) : q2_75191);
}
// granny 100319
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value K_75353 = c[0]; Value q2_75354 = c[1]; Value T4_75355 = c[2]; 
(void)({ const Value t171768[] = {K_75353, get(q2_75354, NM(283), SITE(113811)), get(q2_75354, NM(298), SITE(113812)), get(q2_75354, NM(302), SITE(113813)), Value(30.0), Value(0.5), Value(object()), Value(function(w12506, "", 3, {K_75353, q2_75354, T4_75355}, 2))}; call(G.goes_3057, undefined, t171768, uint32_t(8)); });
return undefined;
}
// fireflies 100463
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value K_75454 = c[0]; Value q2_75455 = c[1]; Value T4_75456 = c[2]; 
const Value t172104 = K_75454; needObject(t172104); Value c2_75457 = get(t172104, NM(127), SITE(114002)); Value L2_75458 = get(t172104, NM(97), SITE(114003)); Value time_75459 = get(t172104, NM(90), SITE(114004));
if (less(get(get(K_75454, NM(309), SITE(114005)), NM(293), SITE(114006)), Value(0.3), 1)) {
return undefined;
}
{ double j_75460 = 0.0;
for (; (j_75460 < 22.0); (j_75460 = (j_75460 + 1.0))) {
{
double p_75461 = Jpow(Jmax(0.0, std::sin(({ double t172107 = (num(time_75459) * (1.5 + (0.2 * Jmod(j_75460, 3.0)))); (t172107 + (4.0 * num(({ const Value t172106[] = {get(q2_75455, NM(302), SITE(114007)), Value(j_75460)}; call(G.hash_28, undefined, t172106, uint32_t(2)); })))); }))), 3.0);
if ((p_75461 < 0.05)) {
continue;
}
Value x_75462 = ({ Value t172112 = get(T4_75456, NM(0), SITE(114008)); add(t172112, Value(({ double t172111 = ({ double t172110 = ((num(({ const Value t172108[] = {get(q2_75455, NM(302), SITE(114009)), Value(j_75460), Value(1.0)}; call(G.hash_28, undefined, t172108, uint32_t(3)); })) - 0.5) * 26.0); (t172110 + (1.4 * std::sin(({ double t172109 = (num(time_75459) * 0.3); (t172109 + j_75460); })))); }); (t172111 * num(get(T4_75456, NM(361), SITE(114010)))); }))); }); double y_75463 = ({ Value t172117 = get(T4_75456, NM(33), SITE(114011)); (num(t172117) - ({ double t172116 = ({ double t172115 = (0.4 + (2.2 * num(({ const Value t172113[] = {get(q2_75455, NM(302), SITE(114012)), Value(j_75460), Value(2.0)}; call(G.hash_28, undefined, t172113, uint32_t(3)); })))); (t172115 + (0.4 * std::sin(({ double t172114 = (num(time_75459) * 0.5); (t172114 + (j_75460 * 2.0)); })))); }); (t172116 * num(get(T4_75456, NM(361), SITE(114013)))); })); });
(void)({ const Value t172118[] = {K_75454, x_75462, Value(y_75463), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_75461) * num(({ const Value t172119[] = {K_75454}; call(G.eve_1652, undefined, t172119, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t172118, uint32_t(6)); });
(void)({ const Value t172123 = ({ const Value t172120 = K_75454; ({ const Value t172121[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_75461 * num(({ const Value t172122[] = {K_75454}; call(G.eve_1652, undefined, t172122, uint32_t(1)); }))))}; invoke(t172120, NM(359), SITE(114014), t172121, uint32_t(2)); }); }); set(c2_75457, NM(49), t172123, SITE(114015)); t172123; });
(void)({ const Value t172124 = c2_75457; ({ const Value t172125[] = {Value((num(x_75462) - 0.8)), Value((y_75463 - 0.8)), Value(1.6), Value(1.6)}; invoke(t172124, NM(73), SITE(114016), t172125, uint32_t(4)); }); });
}
} }
return undefined;
}
// postbox 100650
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K_75607 = c[0]; Value q2_75608 = c[1]; Value T4_75609 = c[2]; 
Value P14_75610 = ({ const Value t172562[] = {K_75607, T4_75609}; call(G.at7_3092, undefined, t172562, uint32_t(2)); }); Value f3_75611 = ({ const Value t172563[] = {K_75607}; call(G.near6_1563, undefined, t172563, uint32_t(1)); }); Value old2_75612 = ({ const bool t172570 = less(({ const Value t172564 = T4_75609; ({ const Value t172565[] = {Value(1.0)}; invoke(t172564, NM(313), SITE(114278), t172565, uint32_t(1)); }); }), Value(0.4), 0); t172570 ? Value(t172570) : ({ const Value t172566 = listed({TX(1347), TX(291), TX(1846)}); ({ const Value t172567[] = {get(get(({ const Value t172568 = get(K_75607, NM(308), SITE(114279)); ({ const Value t172569[] = {get(q2_75608, NM(283), SITE(114280))}; invoke(t172568, NM(289), SITE(114281), t172569, uint32_t(1)); }); }), NM(96), SITE(114282)), NM(494), SITE(114283))}; invoke(t172566, NM(401), SITE(114284), t172567, uint32_t(1)); }); }); });
(void)({ const Value t172571 = T4_75609; ({ const Value t172572[] = {get(T4_75609, NM(0), SITE(114285)), get(T4_75609, NM(33), SITE(114286)), Value(0.4)}; invoke(t172571, NM(82), SITE(114287), t172572, uint32_t(3)); }); });
if (truthy(old2_75612)) {
{
(void)({ const Value t172573 = P14_75610; ({ const Value t172574[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t172575[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_75611, undefined, t172575, uint32_t(1)); })}; invoke(t172573, NM(259), SITE(114288), t172574, uint32_t(5)); }); });
(void)({ const Value t172576 = P14_75610; ({ const Value t172577[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t172578[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_75611, undefined, t172578, uint32_t(1)); })}; invoke(t172576, NM(259), SITE(114289), t172577, uint32_t(5)); }); });
(void)({ const Value t172579 = P14_75610; ({ const Value t172580[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t172581[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_75611, undefined, t172581, uint32_t(1)); })}; invoke(t172579, NM(596), SITE(114290), t172580, uint32_t(2)); }); });
(void)({ const Value t172582 = P14_75610; ({ const Value t172583[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t172584[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_75611, undefined, t172584, uint32_t(1)); }), Value(false)}; invoke(t172582, NM(259), SITE(114291), t172583, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t172585 = P14_75610; ({ const Value t172586[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t172587[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_75611, undefined, t172587, uint32_t(1)); })}; invoke(t172585, NM(259), SITE(114292), t172586, uint32_t(5)); }); });
(void)({ const Value t172588 = P14_75610; ({ const Value t172589[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t172590[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_75611, undefined, t172590, uint32_t(1)); })}; invoke(t172588, NM(259), SITE(114293), t172589, uint32_t(5)); }); });
(void)({ const Value t172591 = P14_75610; ({ const Value t172592[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t172593[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_75611, undefined, t172593, uint32_t(1)); }), Value(false)}; invoke(t172591, NM(259), SITE(114294), t172592, uint32_t(6)); }); });
}
}
(void)({ const Value t172594 = P14_75610; ({ const Value t172595[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t172596[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_75611, undefined, t172596, uint32_t(1)); }), Value(1.0)}; invoke(t172594, NM(372), SITE(114295), t172595, uint32_t(3)); }); });
return undefined;
}
// buskers 100740
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_75667 = c[0]; Value q2_75668 = c[1]; Value T4_75669 = c[2]; 
Value P14_75670 = ({ const Value t172765[] = {K_75667, T4_75669}; call(G.at7_3092, undefined, t172765, uint32_t(2)); }); Value f3_75671 = ({ const Value t172766[] = {K_75667}; call(G.near6_1563, undefined, t172766, uint32_t(1)); });
(void)({ const Value t172767 = T4_75669; ({ const Value t172768[] = {get(T4_75669, NM(0), SITE(114391)), get(T4_75669, NM(33), SITE(114392)), Value(1.2)}; invoke(t172767, NM(82), SITE(114393), t172768, uint32_t(3)); }); });
(void)({ const Value t172769 = K_75667; ({ const Value t172770[] = {get(q2_75668, NM(283), SITE(114394)), get(q2_75668, NM(298), SITE(114395)), ({ Obj* t172771 = object(3); copyInto(t172771, ({ const Value t172772 = K_75667; ({ const Value t172773[] = {get(q2_75668, NM(302), SITE(114396))}; invoke(t172772, NM(466), SITE(114397), t172773, uint32_t(1)); }); })); t172771->put(NM(94), TX(670)); t172771->put(NM(121), Value(1.0)); Value{t172771}; })}; invoke(t172769, NM(312), SITE(114398), t172770, uint32_t(3)); }); });
(void)({ const Value t172774 = P14_75670; ({ const Value t172775[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t172776[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_75671, undefined, t172776, uint32_t(1)); })}; invoke(t172774, NM(596), SITE(114399), t172775, uint32_t(2)); }); });
(void)({ const Value t172777 = P14_75670; ({ const Value t172778[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t172779[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_75671, undefined, t172779, uint32_t(1)); }), Value(1.4)}; invoke(t172777, NM(372), SITE(114400), t172778, uint32_t(3)); }); });
(void)({ const Value t172780 = P14_75670; ({ const Value t172781[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t172782[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_75671, undefined, t172782, uint32_t(1)); })}; invoke(t172780, NM(259), SITE(114401), t172781, uint32_t(5)); }); });
(void)({ const Value t172783 = P14_75670; ({ const Value t172784[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t172785[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_75671, undefined, t172785, uint32_t(1)); }), Value(0.9)}; invoke(t172783, NM(372), SITE(114402), t172784, uint32_t(3)); }); });
(void)({ const Value t172786[] = {K_75667, Value((num(get(q2_75668, NM(283), SITE(114403))) - 2.4)), Value((num(get(q2_75668, NM(298), SITE(114404))) - 0.2)), Value(3.0), get(q2_75668, NM(302), SITE(114405)), Value(2.0), made(SHAPE(173), {Value(1.0)})}; call(G.crowd_3055, undefined, t172786, uint32_t(7)); });
return undefined;
}
// move 102548
Value w12687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76313 = c[0]; Value ds_76314 = c[1]; Value dt_76315 = c[2]; Value a2_76316 = c[3]; 
double z_76317 = Jmax(600.0, (num(get(e_76313, NM(298), SITE(115411))) - num(ds_76314))); Value d_76318 = ({ const Value t174316[] = {Value((num(get(e_76313, NM(1361), SITE(115412))) - num(a2_76316)))}; call(G.wrap_3171, undefined, t174316, uint32_t(1)); });
if ((std::fabs(num(d_76318)) < 1.45)) {
(void)({ const Value t174317 = e_76313; const Value t174319 = get(t174317, NM(1361), SITE(115413)); const Value t174320 = add(t174319, Value((num(d_76318) * ((num(get(e_76313, NM(298), SITE(115414))) / z_76317) - 1.0)))); set(t174317, NM(1361), t174320, SITE(115415)); t174320; });
}
(void)({ const Value t174321 = e_76313; const Value t174323 = get(t174321, NM(1361), SITE(115416)); const double t174324 = (num(t174323) - ((num(({ const Value t174328 = ({ Value t174326; t174326 = ({ const Value t174327 = get(self, NM(1269), SITE(115417)); if (t174327.none()) goto L174325; element(t174327, 0.0); }); L174325: t174326; }); truthy(t174328) ? t174328 : Value(0.0); })) * num(dt_76315)) / z_76317)); set(t174321, NM(1361), Value(t174324), SITE(115418)); t174324; });
(void)({ const double t174329 = z_76317; set(e_76313, NM(298), Value(t174329), SITE(115419)); t174329; });
(void)({ const Value t174330 = e_76313; const Value t174332 = get(t174330, NM(283), SITE(115420)); const Value t174333 = add(t174332, ds_76314); set(t174330, NM(283), t174333, SITE(115421)); t174333; });
return undefined;
}
// c2 103792
Value f12751(Value a2_76592, Value b_76593, double t_76594) { Globals& G = *now_; 
return ({ const Value t174834[] = {({ const Value t174835[] = {a2_76592, b_76593, Value(t_76594)}; call(G.I_3202, undefined, t174835, uint32_t(3)); })}; call(G.N4_3201, undefined, t174834, uint32_t(1)); });
}
// nose 104186
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76684 = c[0]; 
(void)({ Value t175105 = ({ const Value t175104[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3203, undefined, t175104, uint32_t(4)); }); f4053(P14_76684, t175105, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175106 = P14_76684; ({ const Value t175107[] = {TX(1738), ({ const Value t175108[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3203, undefined, t175108, uint32_t(4)); })}; invoke(t175106, NM(383), SITE(115846), t175107, uint32_t(2)); }); });
Value d_76685 = ({ const Value t175109[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175109, uint32_t(7)); });
(void)({ const Value t175110[] = {P14_76684, d_76685, Value(70.0), Value(88.0)}; call(G.hole2_3229, undefined, t175110, uint32_t(4)); });
(void)({ const Value t175111[] = {P14_76684, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3228, undefined, t175111, uint32_t(9)); });
(void)({ const Value t175112 = P14_76684; ({ const Value t175113[] = {d_76685, Value(1.1), TX(2336), Value(0.7)}; invoke(t175112, NM(330), SITE(115847), t175113, uint32_t(4)); }); });
(void)({ const Value t175114 = P14_76684; ({ const Value t175115[] = {({ const Value t175116[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_3206, undefined, t175116, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t175114, NM(101), SITE(115848), t175115, uint32_t(3)); }); });
(void)({ const Value t175117 = P14_76684; ({ const Value t175118[] = {({ const Value t175119[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3205, undefined, t175119, uint32_t(4)); }), TX(1435)}; invoke(t175117, NM(343), SITE(115849), t175118, uint32_t(2)); }); });
(void)f4065(P14_76684, 74.0, 52.0, 4.2);
return undefined;
}
// face 104412
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76722 = c[0]; 
Value k_76723 = ({ const Value t175318 = get(get(P14_76722, NM(133), SITE(115908)), NM(667), SITE(115909)); truthy(t175318) ? t175318 : TX(412); }); Value c2_76724 = element(made(SHAPE(1870), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_76723);
if (truthy(c2_76724)) {
(void)({ const Value t175319 = P14_76722; ({ const Value t175320[] = {TX(8074), c2_76724, Value(0.95)}; invoke(t175319, NM(343), SITE(115910), t175320, uint32_t(3)); }); });
}
if (equal(k_76723, TX(427))) {
(void)({ const Value t175321[] = {P14_76722, G.WAGON_3234, listed({listed({Value(18.0), Value(53.0), c2_76724})})}; call(G.livery_3237, undefined, t175321, uint32_t(3)); });
}
return undefined;
}
// first 105031
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76844 = c[0]; Value back4_76845 = c[1]; 
if (truthy(back4_76845)) {
(void)({ const Value t175985[] = {P14_76844, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304), Value(true)}; call(G.ears2_3220, undefined, t175985, uint32_t(7)); });
}
double y_76846 = 211.0;
(void)({ const Value t175986 = P14_76844; ({ const Value t175987[] = {({ const Value t175988[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3204, undefined, t175988, uint32_t(5)); }), TX(2304)}; invoke(t175986, NM(101), SITE(116092), t175987, uint32_t(2)); }); });
(void)({ const Value t175989 = P14_76844; ({ const Value t175990[] = {({ const Value t175991[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3204, undefined, t175991, uint32_t(4)); }), TX(2304)}; invoke(t175989, NM(343), SITE(116093), t175990, uint32_t(2)); }); });
Value t_76847 = ({ const Value t175992[] = {Value(y_76846), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t175992, uint32_t(7)); });
(void)({ const Value t175993 = P14_76844; ({ const Value t175994[] = {t_76847, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t175993, NM(101), SITE(116094), t175994, uint32_t(2)); }); });
(void)({ const Value t175995 = P14_76844; ({ const Value t175996[] = {t_76847, Value(y_76846), Value(248.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t175995, NM(362), SITE(116095), t175996, uint32_t(4)); }); });
(void)({ const Value t175997 = P14_76844; ({ const Value t175998[] = {glue({TX(8112)}), Value(1.0), TX(1435), Value(0.5)}; invoke(t175997, NM(330), SITE(116096), t175998, uint32_t(4)); }); });
for (Walk t175999(listed({Value(36.0)})); t175999.next();) { Value x_76849 = t175999.now();
(void)({ const Value t176000 = P14_76844; ({ const Value t176001[] = {glue({TX(2295), x_76849, TX(25), Value(y_76846), TX(2296), x_76849, TX(8113)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t176000, NM(1710), SITE(116097), t176001, uint32_t(4)); }); });
}
double sd_76848 = (truthy(back4_76845) ? 1.0 : (-1.0));
(void)({ const Value t176002 = P14_76844; ({ const Value t176003[] = {({ const Value t176004[] = {Value((82.0 * sd_76848)), Value(208.0), Value(6.4)}; call(G.ov_3205, undefined, t176004, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t176002, NM(101), SITE(116098), t176003, uint32_t(2)); }); });
(void)({ const Value t176005 = P14_76844; ({ const Value t176006[] = {({ const Value t176007[] = {Value((82.0 * sd_76848)), Value(208.0), Value(6.4)}; call(G.ov_3205, undefined, t176007, uint32_t(3)); }), Value(0.6), TX(1435), Value(0.6)}; invoke(t176005, NM(330), SITE(116099), t176006, uint32_t(4)); }); });
return undefined;
}
// first 106159
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77029 = c[0]; 
(void)({ const Value t177257[] = {P14_77029, Value(118.0), Value(122.0)}; call(G.deck2_3288, undefined, t177257, uint32_t(3)); });
(void)({ const Value t177258 = P14_77029; ({ const Value t177259[] = {({ const Value t177260[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3204, undefined, t177260, uint32_t(5)); }), TX(2318)}; invoke(t177258, NM(343), SITE(116442), t177259, uint32_t(2)); }); });
(void)({ const Value t177261 = P14_77029; ({ const Value t177262[] = {({ const Value t177263[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3204, undefined, t177263, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t177261, NM(1711), SITE(116443), t177262, uint32_t(4)); }); });
return undefined;
}
// back 106373
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77053 = c[0]; 
(void)({ const Value t177340 = P14_77053; ({ const Value t177341[] = {({ const Value t177342[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3204, undefined, t177342, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177340, NM(101), SITE(116466), t177341, uint32_t(2)); }); });
(void)({ const Value t177343 = P14_77053; ({ const Value t177344[] = {({ const Value t177345[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3204, undefined, t177345, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t177343, NM(330), SITE(116467), t177344, uint32_t(4)); }); });
for (Walk t177346(listed({Value(40.0), Value(78.0)})); t177346.next();) { Value x_77054 = t177346.now();
(void)({ const Value t177347 = P14_77053; ({ const Value t177348[] = {glue({TX(2295), x_77054, TX(8181), x_77054, TX(8182)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t177347, NM(1710), SITE(116468), t177348, uint32_t(4)); }); });
}
(void)({ const Value t177349 = P14_77053; ({ const Value t177350[] = {({ const Value t177351[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3205, undefined, t177351, uint32_t(4)); }), TX(2318)}; invoke(t177349, NM(101), SITE(116469), t177350, uint32_t(2)); }); });
(void)({ const Value t177352 = P14_77053; ({ const Value t177353[] = {({ const Value t177354[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3204, undefined, t177354, uint32_t(4)); }), TX(1435)}; invoke(t177352, NM(101), SITE(116470), t177353, uint32_t(2)); }); });
(void)({ const Value t177355 = P14_77053; ({ const Value t177356[] = {({ const Value t177357[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3205, undefined, t177357, uint32_t(3)); }), TX(2304)}; invoke(t177355, NM(343), SITE(116471), t177356, uint32_t(2)); }); });
(void)f4090(P14_77053, 96.0, made(SHAPE(595), {Value(0.0)}));
(void)({ const Value t177358 = P14_77053; ({ const Value t177359[] = {TX(8183), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t177358, NM(330), SITE(116472), t177359, uint32_t(4)); }); });
(void)({ const Value t177360 = P14_77053; ({ const Value t177361[] = {TX(8184), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t177360, NM(330), SITE(116473), t177361, uint32_t(4)); }); });
(void)({ const Value t177362[] = {P14_77053, Value(104.0), Value(364.0)}; call(G.tops_3283, undefined, t177362, uint32_t(3)); });
return undefined;
}
// lamps 106748
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77135 = c[0]; 
(void)({ const Value t177823 = P15_77135; ({ const Value t177824[] = {({ const Value t177825[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3204, undefined, t177825, uint32_t(5)); }), TX(2304)}; invoke(t177823, NM(343), SITE(116626), t177824, uint32_t(2)); }); });
for (Walk t177826(listed({Value(82.0), Value(103.0)})); t177826.next();) { Value x_77136 = t177826.now();
(void)f4052(P15_77135, TX(318), x_77136, 105.0, 8.6, TX(1434), undefined);
}
(void)({ const Value t177827 = P15_77135; ({ const Value t177828[] = {TX(1738), ({ const Value t177829[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3204, undefined, t177829, uint32_t(5)); })}; invoke(t177827, NM(383), SITE(116627), t177828, uint32_t(2)); }); });
return undefined;
}
// ustape 106800
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77143 = c[0]; Value x_77144 = c[1]; Value y02_77145 = c[2]; Value y12_77146 = c[3]; 
{ double q2_77147 = 0.0;
for (; ({ double t177831 = q2_77147; (t177831 < (num(x_77144) - 14.0)); }); (void)(q2_77147 = (q2_77147 + 30.0))) {
{
(void)({ const Value t177832 = P14_77143; ({ const Value t177833[] = {({ const Value t177834[] = {Value(({ double t177835 = q2_77147; (t177835 + (truthy(q2_77147) ? 0.0 : 1.0)); })), y02_77145, Value((q2_77147 + 15.0)), add(y02_77145, Value(5.0))}; call(G.bx_3204, undefined, t177834, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t177832, NM(343), SITE(116628), t177833, uint32_t(2)); }); });
(void)({ const Value t177836 = P14_77143; ({ const Value t177837[] = {({ const Value t177838[] = {Value((q2_77147 + 15.0)), y02_77145, Value(Jmin((q2_77147 + 30.0), num(x_77144))), add(y02_77145, Value(5.0))}; call(G.bx_3204, undefined, t177838, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t177836, NM(343), SITE(116629), t177837, uint32_t(2)); }); });
}
} }
(void)({ const Value t177839 = P14_77143; ({ const Value t177840[] = {({ const Value t177841[] = {Value((num(x_77144) - 26.0)), Value((num(y12_77146) - 5.0)), x_77144, y12_77146}; call(G.bx_3204, undefined, t177841, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t177839, NM(343), SITE(116630), t177840, uint32_t(3)); }); });
(void)({ const Value t177842 = P14_77143; ({ const Value t177843[] = {({ const Value t177844[] = {Value((num(x_77144) - 5.0)), Value((num(y12_77146) - 28.0)), x_77144, Value((num(y12_77146) - 5.0))}; call(G.bx_3204, undefined, t177844, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t177842, NM(343), SITE(116631), t177843, uint32_t(3)); }); });
return undefined;
}
// at11 111003
Value f13214(Value i_78104, Value shut3_78098, Value a2_78097, Value n3_78099) { 
return (truthy(shut3_78098) ? element(a2_78097, Jmod(num(add(i_78104, n3_78099)), num(n3_78099))) : element(a2_78097, Jmax(0.0, Jmin((num(n3_78099) - 1.0), num(i_78104)))));
}
// tube6 111170
Value w13251(const Call& c) { (void)c;     Value P14_78282 = c[0]; Value d_78283 = c[1]; Value w_78284 = c[2]; Value col_78285 = c[3]; Value t184995 = c[4]; if (t184995.undef()) t184995 = Value(0.35); Value a2_78286 = t184995; 
(void)({ const Value t184996 = P14_78282; ({ const Value t184997[] = {d_78283, add(w_78284, Value(0.5)), TX(1435), Value(0.6)}; invoke(t184996, NM(1710), SITE(119042), t184997, uint32_t(4)); }); });
(void)({ const Value t184998 = P14_78282; ({ const Value t184999[] = {d_78283, w_78284, col_78285, Value(1.0)}; invoke(t184998, NM(1710), SITE(119043), t184999, uint32_t(4)); }); });
(void)({ const Value t185000 = P14_78282; ({ const Value t185001[] = {d_78283, Value((num(w_78284) * 0.3)), TX(1578), a2_78286}; invoke(t185000, NM(1710), SITE(119044), t185001, uint32_t(4)); }); });
return undefined;
}
// draw 111649
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78382 = c[0]; 
Value c2_78383 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t186017[] = {P14_78382, Value(6.0), Value(23.0)}; call(G.stalks_3372, undefined, t186017, uint32_t(3)); });
for (Walk t186018(listed({Value((-1.0)), Value(1.0)})); t186018.next();) { Value k_78384 = t186018.now();
(void)({ const Value t186019[] = {P14_78382, listed({listed({Value((num(k_78384) * 5.0)), Value(0.6)}), listed({Value((num(k_78384) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_78383}; call(G.spoke2_3370, undefined, t186019, uint32_t(5)); });
}
(void)({ const Value t186020[] = {P14_78382, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_78383}; call(G.spoke2_3370, undefined, t186020, uint32_t(5)); });
(void)({ const Value t186021[] = {P14_78382, Value(18.2), Value(3.5), c2_78383}; call(G.rim2_3369, undefined, t186021, uint32_t(4)); });
(void)({ const Value t186022 = P14_78382; ({ const Value t186023[] = {({ const Value t186024[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3362, undefined, t186024, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t186022, NM(330), SITE(119385), t186023, uint32_t(4)); }); });
(void)({ const Value t186025 = P14_78382; ({ const Value t186026[] = {({ const Value t186027[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3362, undefined, t186027, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t186025, NM(101), SITE(119386), t186026, uint32_t(2)); }); });
(void)({ const Value t186028 = P14_78382; ({ const Value t186029[] = {({ const Value t186030[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3362, undefined, t186030, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t186028, NM(330), SITE(119387), t186029, uint32_t(4)); }); });
(void)({ const Value t186031 = P14_78382; ({ const Value t186032[] = {({ const Value t186033[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3362, undefined, t186033, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t186031, NM(362), SITE(119388), t186032, uint32_t(4)); }); });
(void)({ const Value t186034 = P14_78382; ({ const Value t186035[] = {({ const Value t186036[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3362, undefined, t186036, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t186034, NM(101), SITE(119389), t186035, uint32_t(2)); }); });
(void)({ const Value t186037 = P14_78382; ({ const Value t186038[] = {({ const Value t186039[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3362, undefined, t186039, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t186037, NM(330), SITE(119390), t186038, uint32_t(4)); }); });
{ double i_78385 = 0.0;
for (; (i_78385 < 6.0); (i_78385 = (i_78385 + 1.0))) {
{
double a2_78386 = (((i_78385 * M_PI) / 3.0) + 0.5);
(void)({ const Value t186041 = P14_78382; ({ const Value t186042[] = {({ const Value t186043[] = {({ const Value t186044[] = {Value((std::cos(a2_78386) * 7.3))}; call(G.R_3354, undefined, t186044, uint32_t(1)); }), ({ const Value t186045[] = {Value((0.4 + (std::sin(a2_78386) * 5.4)))}; call(G.R_3354, undefined, t186045, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3362, undefined, t186043, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t186041, NM(101), SITE(119391), t186042, uint32_t(2)); }); });
}
} }
return undefined;
}
// front 112155
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78450 = c[0]; 
(void)({ const Value t187095 = P14_78450; ({ const Value t187096[] = {({ const Value t187097[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box5_3363, undefined, t187097, uint32_t(4)); }), TX(1435)}; invoke(t187095, NM(101), SITE(119736), t187096, uint32_t(2)); }); });
(void)({ const Value t187098 = P14_78450; ({ const Value t187099[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t187098, NM(650), SITE(119737), t187099, uint32_t(3)); }); });
(void)({ const Value t187100 = P14_78450; ({ const Value t187101[] = {({ const Value t187102[] = {TX(9719)}; call(G.half2_3358, undefined, t187102, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), TX(2304)})})}; invoke(t187100, NM(362), SITE(119738), t187101, uint32_t(4)); }); });
(void)({ const Value t187103[] = {P14_78450, ({ const Value t187104[] = {G.E59f_3399}; call(G.half2_3358, undefined, t187104, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3365, undefined, t187103, uint32_t(6)); });
(void)({ const Value t187105[] = {P14_78450, ({ const Value t187106[] = {TX(9720)}; call(G.half2_3358, undefined, t187106, uint32_t(1)); }), ({ const Value t187107[] = {TX(9721)}; call(G.half2_3358, undefined, t187107, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3367, undefined, t187105, uint32_t(5)); });
(void)({ const Value t187108 = P14_78450; ({ const Value t187109[] = {({ const Value t187110[] = {TX(9722)}; call(G.shut_3360, undefined, t187110, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t187108, NM(343), SITE(119739), t187109, uint32_t(3)); }); });
(void)({ const Value t187111 = P14_78450; ({ const Value t187112[] = {({ const Value t187113[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box5_3363, undefined, t187113, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t187111, NM(101), SITE(119740), t187112, uint32_t(3)); }); });
(void)({ const Value t187114 = P14_78450; ({ const Value t187115[] = {({ const Value t187116[] = {TX(9723)}; call(G.run4_3361, undefined, t187116, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t187114, NM(330), SITE(119741), t187115, uint32_t(4)); }); });
(void)({ const Value t187117 = P14_78450; ({ const Value t187118[] = {({ const Value t187119[] = {TX(9724)}; call(G.run4_3361, undefined, t187119, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t187117, NM(330), SITE(119742), t187118, uint32_t(4)); }); });
(void)({ const Value t187120 = P14_78450; ({ const Value t187121[] = {({ const Value t187122[] = {TX(9725)}; call(G.half2_3358, undefined, t187122, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1368), Value(0.4)}), listed({Value(0.45), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t187120, NM(362), SITE(119743), t187121, uint32_t(4)); }); });
(void)({ const Value t187123 = P14_78450; ({ const Value t187124[] = {({ const Value t187125[] = {TX(9726)}; call(G.run4_3361, undefined, t187125, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t187123, NM(1710), SITE(119744), t187124, uint32_t(4)); }); });
(void)({ const Value t187126 = P14_78450; ({ const Value t187127[] = {({ const Value t187128[] = {TX(9727)}; call(G.run4_3361, undefined, t187128, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.4)}; invoke(t187126, NM(1710), SITE(119745), t187127, uint32_t(4)); }); });
(void)({ const Value t187129 = P14_78450; ({ const Value t187130[] = {({ const Value t187131[] = {TX(9728)}; call(G.shut_3360, undefined, t187131, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t187129, NM(1711), SITE(119746), t187130, uint32_t(4)); }); });
(void)({ const Value t187132 = P14_78450; ({ const Value t187133[] = {({ const Value t187134[] = {TX(9729)}; call(G.arch_3359, undefined, t187134, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t187132, NM(330), SITE(119747), t187133, uint32_t(4)); }); });
(void)({ const Value t187135 = P14_78450; ({ const Value t187136[] = {({ const Value t187137[] = {TX(9730)}; call(G.half2_3358, undefined, t187137, uint32_t(1)); }), TX(1435), Value(0.75)}; invoke(t187135, NM(101), SITE(119748), t187136, uint32_t(3)); }); });
Value o_78451 = TX(9731);
(void)({ const Value t187138 = P14_78450; ({ const Value t187139[] = {({ const Value t187140[] = {o_78451}; call(G.shut_3360, undefined, t187140, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t187138, NM(343), SITE(119749), t187139, uint32_t(3)); }); });
(void)({ const Value t187141 = P14_78450; ({ const Value t187142[] = {TX(8019), ({ const Value t187143[] = {TX(9732)}; call(G.shut_3360, undefined, t187143, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t187141, NM(383), SITE(119750), t187142, uint32_t(3)); }); });
(void)({ const Value t187144 = P14_78450; ({ const Value t187145[] = {TX(318), ({ const Value t187146[] = {TX(9733)}; call(G.shut_3360, undefined, t187146, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t187144, NM(383), SITE(119751), t187145, uint32_t(3)); }); });
(void)({ const Value t187147 = P14_78450; ({ const Value t187148[] = {({ const Value t187149[] = {TX(9733)}; call(G.shut_3360, undefined, t187149, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1435), Value(0.26)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t187147, NM(1711), SITE(119752), t187148, uint32_t(4)); }); });
(void)({ const Value t187150 = P14_78450; ({ const Value t187151[] = {TX(1738), ({ const Value t187152[] = {TX(9734)}; call(G.shut_3360, undefined, t187152, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t187150, NM(383), SITE(119753), t187151, uint32_t(3)); }); });
for (Walk t187153(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t187153.next();) { Value x_78452 = t187153.now();
(void)({ const Value t187154 = P14_78450; ({ const Value t187155[] = {glue({TX(2295), x_78452, TX(9735)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187154, NM(1710), SITE(119754), t187155, uint32_t(4)); }); });
}
(void)({ const Value t187156 = P14_78450; ({ const Value t187157[] = {({ const Value t187158[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3362, undefined, t187158, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.3)}; invoke(t187156, NM(1710), SITE(119755), t187157, uint32_t(4)); }); });
for (Walk t187159(listed({Value(36.0), Value(39.6)})); t187159.next();) { Value x_78453 = t187159.now();
(void)({ const Value t187160 = P14_78450; ({ const Value t187161[] = {glue({TX(2295), x_78453, TX(9736), Value((less(x_78453, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187160, NM(1710), SITE(119756), t187161, uint32_t(4)); }); });
}
(void)({ const Value t187162 = P14_78450; ({ const Value t187163[] = {({ const Value t187164[] = {TX(9737)}; call(G.half2_3358, undefined, t187164, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.6), TX(1368), Value(0.02)}), listed({Value(0.86), TX(1368), Value(0.42)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t187162, NM(362), SITE(119757), t187163, uint32_t(4)); }); });
(void)({ const Value t187165 = P14_78450; ({ const Value t187166[] = {({ const Value t187167[] = {TX(9738)}; call(G.arch_3359, undefined, t187167, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t187165, NM(330), SITE(119758), t187166, uint32_t(4)); }); });
for (Walk t187168(listed({Value(53.6), Value(50.4), Value(47.0)})); t187168.next();) { Value y_78454 = t187168.now();
(void)({ const Value t187169 = P14_78450; ({ const Value t187170[] = {({ const Value t187171[] = {glue({TX(8634), y_78454, TX(9739), y_78454, TX(9714), Value((num(y_78454) - 1.0))})}; call(G.arch_3359, undefined, t187171, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t187169, NM(330), SITE(119759), t187170, uint32_t(4)); }); });
}
(void)({ const Value t187172 = P14_78450; ({ const Value t187173[] = {({ const Value t187174[] = {TX(9740)}; call(G.half2_3358, undefined, t187174, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.5), TX(1435)}), listed({Value(1.0), TX(1435)})})}; invoke(t187172, NM(362), SITE(119760), t187173, uint32_t(4)); }); });
(void)({ const Value t187175 = P14_78450; ({ const Value t187176[] = {({ const Value t187177[] = {TX(9740)}; call(G.half2_3358, undefined, t187177, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t187175, NM(330), SITE(119761), t187176, uint32_t(4)); }); });
(void)({ const Value t187178 = P14_78450; ({ const Value t187179[] = {TX(9741), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t187178, NM(330), SITE(119762), t187179, uint32_t(4)); }); });
(void)({ const Value t187180 = P14_78450; ({ const Value t187181[] = {({ const Value t187182[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3362, undefined, t187182, uint32_t(3)); }), TX(1427)}; invoke(t187180, NM(343), SITE(119763), t187181, uint32_t(2)); }); });
(void)({ const Value t187183 = P14_78450; ({ const Value t187184[] = {({ const Value t187185[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3362, undefined, t187185, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1648), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.9)})})}; invoke(t187183, NM(1711), SITE(119764), t187184, uint32_t(4)); }); });
(void)({ const Value t187186 = P14_78450; ({ const Value t187187[] = {({ const Value t187188[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3362, undefined, t187188, uint32_t(3)); }), TX(1435)}; invoke(t187186, NM(343), SITE(119765), t187187, uint32_t(2)); }); });
(void)({ const Value t187189 = P14_78450; ({ const Value t187190[] = {({ const Value t187191[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3362, undefined, t187191, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t187189, NM(343), SITE(119766), t187190, uint32_t(2)); }); });
(void)({ const Value t187192 = P14_78450; ({ const Value t187193[] = {({ const Value t187194[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3362, undefined, t187194, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t187192, NM(1711), SITE(119767), t187193, uint32_t(4)); }); });
(void)({ const Value t187195 = P14_78450; ({ const Value t187196[] = {TX(9742), Value(0.25), TX(2304), Value(0.5)}; invoke(t187195, NM(1710), SITE(119768), t187196, uint32_t(4)); }); });
(void)({ const Value t187197 = P14_78450; ({ const Value t187198[] = {({ const Value t187199[] = {TX(9743)}; call(G.shut_3360, undefined, t187199, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1435)})})}; invoke(t187197, NM(1711), SITE(119769), t187198, uint32_t(4)); }); });
(void)({ const Value t187200 = P14_78450; ({ const Value t187201[] = {({ const Value t187202[] = {TX(9743)}; call(G.shut_3360, undefined, t187202, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t187200, NM(1710), SITE(119770), t187201, uint32_t(4)); }); });
(void)({ const Value t187203 = P14_78450; ({ const Value t187204[] = {({ const Value t187205[] = {TX(9744)}; call(G.half2_3358, undefined, t187205, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t187203, NM(362), SITE(119771), t187204, uint32_t(4)); }); });
(void)({ const Value t187206 = P14_78450; ({ const Value t187207[] = {({ const Value t187208[] = {TX(9745)}; call(G.arch_3359, undefined, t187208, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t187206, NM(330), SITE(119772), t187207, uint32_t(4)); }); });
(void)({ const Value t187209 = P14_78450; ({ const Value t187210[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t187209, NM(676), SITE(119773), t187210, uint32_t(4)); }); });
(void)({ const Value t187211 = P14_78450; ({ const Value t187212[] = {({ const Value t187213[] = {TX(9746)}; call(G.run4_3361, undefined, t187213, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t187211, NM(1710), SITE(119774), t187212, uint32_t(4)); }); });
return undefined;
}
// draw 113380
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78655 = c[0]; 
(void)({ const Value t189538 = P14_78655; ({ const Value t189539[] = {TX(10160), Value(1.6), TX(1435), Value(1.0)}; invoke(t189538, NM(1710), SITE(120546), t189539, uint32_t(4)); }); });
(void)({ const Value t189540 = P14_78655; ({ const Value t189541[] = {({ const Value t189542[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3362, undefined, t189542, uint32_t(4)); }), TX(1435)}; invoke(t189540, NM(343), SITE(120547), t189541, uint32_t(2)); }); });
(void)({ const Value t189543 = P14_78655; ({ const Value t189544[] = {({ const Value t189545[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3362, undefined, t189545, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t189543, NM(1711), SITE(120548), t189544, uint32_t(4)); }); });
(void)({ const Value t189546[] = {P14_78655, ({ const Value t189547[] = {TX(10161)}; call(G.run4_3361, undefined, t189547, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3385, undefined, t189546, uint32_t(5)); });
(void)({ const Value t189548[] = {P14_78655, ({ const Value t189549[] = {TX(10162)}; call(G.run4_3361, undefined, t189549, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3385, undefined, t189548, uint32_t(5)); });
(void)({ const Value t189550 = P14_78655; ({ const Value t189551[] = {({ const Value t189552[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box5_3363, undefined, t189552, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t189550, NM(343), SITE(120549), t189551, uint32_t(2)); }); });
(void)({ const Value t189553 = P14_78655; ({ const Value t189554[] = {({ const Value t189555[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3362, undefined, t189555, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t189553, NM(343), SITE(120550), t189554, uint32_t(3)); }); });
(void)({ const Value t189556 = P14_78655; ({ const Value t189557[] = {({ const Value t189558[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box5_3363, undefined, t189558, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t189556, NM(343), SITE(120551), t189557, uint32_t(2)); }); });
(void)({ const Value t189559[] = {P14_78655, TX(10163), Value(5.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189559, uint32_t(5)); });
return undefined;
}
// pane6 113443
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78712 = c[0]; Value frame5_78713 = c[1]; Value glass3_78714 = c[2]; Value y02_78715 = c[3]; Value y12_78716 = c[4]; Value t189611 = c[5]; if (t189611.undef()) t189611 = Value(array()); Value heads2_78717 = t189611; 
(void)({ const Value t189612 = P14_78712; ({ const Value t189613[] = {frame5_78713, TX(1435)}; invoke(t189612, NM(101), SITE(120573), t189613, uint32_t(2)); }); });
(void)({ const Value t189614 = P14_78712; ({ const Value t189615[] = {glass3_78714, y02_78715, y12_78716, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t189614, NM(362), SITE(120574), t189615, uint32_t(4)); }); });
for (Walk t189616(heads2_78717); t189616.next();) { const Value t189617 = listOf(t189616.now()); Value x_78718 = element(t189617, 0.0); Value y_78719 = element(t189617, 1.0); Value w_78720 = element(t189617, 2.0); Value h4_78721 = element(t189617, 3.0);
(void)({ const Value t189618 = P14_78712; ({ const Value t189619[] = {({ const Value t189620[] = {x_78718, y_78719, w_78720, h4_78721, Value((Jmin(num(w_78720), num(h4_78721)) * 0.3))}; call(G.box6_3413, undefined, t189620, uint32_t(5)); }), TX(1435), Value(0.34)}; invoke(t189618, NM(343), SITE(120575), t189619, uint32_t(3)); }); });
}
return undefined;
}
// vent3 113478
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78737 = c[0]; Value x_78738 = c[1]; Value y_78739 = c[2]; Value r_78740 = c[3]; Value t189643 = c[4]; if (t189643.undef()) t189643 = TX(2304); Value rim4_78741 = t189643; 
(void)({ const Value t189644 = P14_78737; ({ const Value t189645[] = {({ const Value t189646[] = {x_78738, y_78739, r_78740}; call(G.ell_3412, undefined, t189646, uint32_t(3)); }), TX(1435)}; invoke(t189644, NM(101), SITE(120580), t189645, uint32_t(2)); }); });
(void)({ const Value t189647 = P14_78737; ({ const Value t189648[] = {({ const Value t189649[] = {x_78738, y_78739, r_78740}; call(G.ell_3412, undefined, t189649, uint32_t(3)); }), Value(1.0), rim4_78741, Value(1.0)}; invoke(t189647, NM(330), SITE(120581), t189648, uint32_t(4)); }); });
for (Walk t189650(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t189650.next();) { Value q2_78742 = t189650.now();
(void)({ const Value t189651 = P14_78737; ({ const Value t189652[] = {glue({TX(2295), Value(((num(x_78738) - (num(r_78740) * std::sqrt((1.0 - (num(q2_78742) * num(q2_78742)))))) + 0.8)), TX(25), add(y_78739, Value((num(q2_78742) * num(r_78740)))), TX(2296), Value((num(add(x_78738, Value((num(r_78740) * std::sqrt((1.0 - (num(q2_78742) * num(q2_78742)))))))) - 0.8)), TX(25), add(y_78739, Value((num(q2_78742) * num(r_78740))))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t189651, NM(330), SITE(120582), t189652, uint32_t(4)); }); });
}
(void)({ const Value t189653 = P14_78737; ({ const Value t189654[] = {glue({TX(2295), x_78738, TX(25), Value(((num(y_78739) - num(r_78740)) + 1.0)), TX(2301), Value(((2.0 * num(r_78740)) - 2.0))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t189653, NM(330), SITE(120583), t189654, uint32_t(4)); }); });
return undefined;
}
// rear 114325
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78900 = c[0]; 
Value D9_78901 = ({ const Value t191059[] = {G.B35_3430}; call(G.sym_3410, undefined, t191059, uint32_t(1)); });
(void)({ const Value t191060 = P14_78900; ({ const Value t191061[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t191060, NM(650), SITE(121153), t191061, uint32_t(3)); }); });
(void)({ const Value t191062[] = {P14_78900, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3416, undefined, t191062, uint32_t(4)); });
(void)({ const Value t191063 = P14_78900; ({ const Value t191064[] = {({ const Value t191065[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box6_3413, undefined, t191065, uint32_t(5)); }), TX(2317)}; invoke(t191063, NM(101), SITE(121154), t191064, uint32_t(2)); }); });
(void)({ const Value t191066 = P14_78900; ({ const Value t191067[] = {({ const Value t191068[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box6_3413, undefined, t191068, uint32_t(5)); }), TX(1435)}; invoke(t191066, NM(101), SITE(121155), t191067, uint32_t(2)); }); });
(void)({ const Value t191069 = P14_78900; ({ const Value t191070[] = {D9_78901}; invoke(t191069, NM(101), SITE(121156), t191070, uint32_t(1)); }); });
(void)({ const Value t191071[] = {P14_78900, D9_78901, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3414, undefined, t191071, uint32_t(5)); });
(void)({ const Value t191072[] = {P14_78900, D9_78901, Value(55.0), Value(60.0), Value(64.4), TX(1368), Value(0.55)}; call(G.band4_3415, undefined, t191072, uint32_t(7)); });
(void)({ const Value t191073[] = {P14_78900, D9_78901, Value(33.0), Value(41.0), Value(55.0), TX(1427), Value(0.32)}; call(G.band4_3415, undefined, t191073, uint32_t(7)); });
(void)({ const Value t191074[] = {P14_78900, D9_78901, Value(27.0), Value(32.0), Value(36.0), TX(1368), Value(0.22)}; call(G.band4_3415, undefined, t191074, uint32_t(7)); });
Value W6_78902 = TX(10488);
(void)({ const Value t191075[] = {P14_78900, W6_78902, TX(10489), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3417, undefined, t191075, uint32_t(6)); });
(void)({ const Value t191076 = P14_78900; ({ const Value t191077[] = {W6_78902, Value(0.45), TX(2299), Value(0.7)}; invoke(t191076, NM(330), SITE(121157), t191077, uint32_t(4)); }); });
(void)({ const Value t191078 = P14_78900; ({ const Value t191079[] = {({ const Value t191080[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3412, undefined, t191080, uint32_t(4)); }), TX(1435)}; invoke(t191078, NM(101), SITE(121158), t191079, uint32_t(2)); }); });
(void)({ const Value t191081 = P14_78900; ({ const Value t191082[] = {TX(10490), Value(1.2), TX(1435), Value(1.0)}; invoke(t191081, NM(330), SITE(121159), t191082, uint32_t(4)); }); });
(void)({ const Value t191083 = P14_78900; ({ const Value t191084[] = {TX(10491), Value(0.8), TX(1435), Value(1.0)}; invoke(t191083, NM(330), SITE(121160), t191084, uint32_t(4)); }); });
Value S37_78903 = TX(10492);
(void)({ const Value t191085 = P14_78900; ({ const Value t191086[] = {S37_78903}; invoke(t191085, NM(101), SITE(121161), t191086, uint32_t(1)); }); });
(void)({ const Value t191087 = P14_78900; ({ const Value t191088[] = {S37_78903, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(0.4), TX(1427), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t191087, NM(362), SITE(121162), t191088, uint32_t(4)); }); });
(void)({ const Value t191089 = P14_78900; ({ const Value t191090[] = {TX(10493), Value(0.5), TX(2299), Value(0.85)}; invoke(t191089, NM(330), SITE(121163), t191090, uint32_t(4)); }); });
(void)({ const Value t191091 = P14_78900; ({ const Value t191092[] = {TX(1432), TX(10494), TX(8043)}; invoke(t191091, NM(383), SITE(121164), t191092, uint32_t(3)); }); });
(void)({ const Value t191093 = P14_78900; ({ const Value t191094[] = {TX(10495), Value(0.55), TX(2299), Value(0.85)}; invoke(t191093, NM(1710), SITE(121165), t191094, uint32_t(4)); }); });
(void)({ const Value t191095 = P14_78900; ({ const Value t191096[] = {TX(10496), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t191095, NM(1711), SITE(121166), t191096, uint32_t(4)); }); });
Value H5_78904 = TX(10497);
(void)({ const Value t191097 = P14_78900; ({ const Value t191098[] = {H5_78904, TX(2304)}; invoke(t191097, NM(101), SITE(121167), t191098, uint32_t(2)); }); });
(void)({ const Value t191099 = P14_78900; ({ const Value t191100[] = {H5_78904, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.85)})})}; invoke(t191099, NM(362), SITE(121168), t191100, uint32_t(4)); }); });
(void)({ const Value t191101 = P14_78900; ({ const Value t191102[] = {H5_78904, Value(0.5), TX(2299), Value(0.7)}; invoke(t191101, NM(330), SITE(121169), t191102, uint32_t(4)); }); });
(void)({ const Value t191103 = P14_78900; ({ const Value t191104[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t191103, NM(676), SITE(121170), t191104, uint32_t(4)); }); });
(void)({ const Value t191105 = P14_78900; ({ const Value t191106[] = {({ const Value t191107[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box6_3413, undefined, t191107, uint32_t(5)); }), TX(1435)}; invoke(t191105, NM(101), SITE(121171), t191106, uint32_t(2)); }); });
Value L2_78905 = TX(10498);
(void)({ const Value t191108 = P14_78900; ({ const Value t191109[] = {L2_78905, TX(1435)}; invoke(t191108, NM(343), SITE(121172), t191109, uint32_t(2)); }); });
(void)({ const Value t191110 = P14_78900; ({ const Value t191111[] = {TX(23), TX(10499), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t191110, NM(383), SITE(121173), t191111, uint32_t(3)); }); });
(void)({ const Value t191112 = P14_78900; ({ const Value t191113[] = {TX(1738), TX(10500), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t191112, NM(383), SITE(121174), t191113, uint32_t(3)); }); });
(void)({ const Value t191114 = P14_78900; ({ const Value t191115[] = {TX(2329), TX(10501), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t191114, NM(383), SITE(121175), t191115, uint32_t(3)); }); });
for (Walk t191116(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t191116.next();) { Value y_78907 = t191116.now();
(void)({ const Value t191117 = P14_78900; ({ const Value t191118[] = {glue({TX(10502), y_78907, TX(2296), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_78907) - 74.0)), 1.6) * 0.072)))), TX(25), y_78907}), Value(0.25), TX(8043), Value(0.55)}; invoke(t191117, NM(1710), SITE(121176), t191118, uint32_t(4)); }); });
}
(void)({ const Value t191119 = P14_78900; ({ const Value t191120[] = {L2_78905, Value(0.45), TX(2299), Value(0.8)}; invoke(t191119, NM(1710), SITE(121177), t191120, uint32_t(4)); }); });
(void)({ const Value t191121 = P14_78900; ({ const Value t191122[] = {TX(10503), Value(0.5), TX(2299), Value(0.7)}; invoke(t191121, NM(1710), SITE(121178), t191122, uint32_t(4)); }); });
Value K_78906 = TX(10504);
(void)({ const Value t191123 = P14_78900; ({ const Value t191124[] = {K_78906, TX(2304)}; invoke(t191123, NM(343), SITE(121179), t191124, uint32_t(2)); }); });
(void)({ const Value t191125 = P14_78900; ({ const Value t191126[] = {K_78906, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t191125, NM(1711), SITE(121180), t191126, uint32_t(4)); }); });
(void)({ const Value t191127 = P14_78900; ({ const Value t191128[] = {K_78906, Value(0.4), TX(2299), Value(0.7)}; invoke(t191127, NM(1710), SITE(121181), t191128, uint32_t(4)); }); });
return undefined;
}
// dim6 114833
Value f13389(Value d_79016, double y02_79017, double y12_79018, Value s2_79019, Value b_79020, Value P14_79005) { 
return ({ const Value t192019 = P14_79005; const Value t192020 = element(t192019, (truthy(b_79020) ? TX(9997) : TX(1369))); ({ const Value t192021[] = {d_79016, Value(y02_79017), Value(y12_79018), ({ const Value t192022 = s2_79019; ({ const Value t192023[] = {Value(function(w13390, "", 1, {}, 2))}; invoke(t192022, NM(41), SITE(121551), t192023, uint32_t(1)); }); })}; call(t192020, t192019, t192021, uint32_t(4)); }); });
}
// T4 116863
Value f13484(double d_79592) { 
return glue({TX(2295), Value((14.4 - d_79592)), TX(25), Value((77.0 + d_79592)), TX(2312), Value((13.8 - d_79592)), TX(25), Value(74.6), TX(335), Value((13.8 - d_79592)), TX(25), Value(72.6), TX(335), Value((14.4 - d_79592)), TX(25), Value((71.6 - d_79592)), TX(11357), Value((71.4 - d_79592)), TX(11358), Value((71.2 - d_79592)), TX(11359), Value((69.6 - d_79592)), TX(11352), Value((69.4 - d_79592)), TX(2296), Value((79.6 + d_79592)), TX(25), Value((69.6 - d_79592)), TX(2312), Value((80.8 + d_79592)), TX(11360), Value((81.4 + d_79592)), TX(10448), Value((81.2 + d_79592)), TX(25), Value((77.4 + d_79592)), TX(10468), Value((78.0 + d_79592)), TX(11361), Value((78.0 + d_79592)), TX(2377), Value((77.2 + d_79592)), TX(11362), Value((77.1 + d_79592)), TX(2297)});
}
// draw 120436
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80566 = c[0]; Value L2_80567 = c[1]; Value X_80568 = c[2]; 
const Value t202110 = listOf(({ const Value t202109[] = {P14_80566, L2_80567, X_80568, made(SHAPE(1903), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3525, undefined, t202109, uint32_t(4)); })); Value x_80569 = element(t202110, 0.0); Value y_80570 = element(t202110, 1.0);
(void)({ const Value t202111[] = {P14_80566, ({ const Value t202112[] = {Value((num(x_80569) * 0.62)), Value(0.0), Value((num(x_80569) * 0.34)), Value((num(y_80570) - 6.0)), Value(8.0)}; call(G.between4_3535, undefined, t202112, uint32_t(5)); }), Value(0.0), y_80570, Value(0.08)}; call(G.raise_3528, undefined, t202111, uint32_t(5)); });
(void)({ const Value t202113[] = {P14_80566, ({ const Value t202114[] = {Value((num(x_80569) * 0.62)), Value(0.0), Value((num(x_80569) * 0.34)), Value((num(y_80570) - 6.0)), Value(8.0)}; call(G.two5_3533, undefined, t202114, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3527, undefined, t202113, uint32_t(4)); });
(void)({ const Value t202115[] = {P14_80566, Value((num(x_80569) * 0.4)), Value(12.0)}; call(G.jets_3532, undefined, t202115, uint32_t(3)); });
return undefined;
}
// draw 120486
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80599 = c[0]; Value L2_80600 = c[1]; Value X_80601 = c[2]; 
(void)({ const Value t202184[] = {P14_80599, L2_80600, X_80601, made(SHAPE(1909), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3536, undefined, t202184, uint32_t(4)); });
return undefined;
}
// solids 121737
Value w13757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81210 = c[0]; Value K_81211 = c[1]; Value L2_81212 = c[2]; 
Value beam2_81213 = Value(function(w13758, "beam2", 1, {A3_81210, K_81211, L2_81212, self}, 2));
for (Walk t204087((truthy(({ const Value t204089 = get(self, NM(824), SITE(126662)); !truthy(t204089) ? t204089 : Value(!truthy(get(A3_81210, NM(3064), SITE(126663)))); })) ? ({ Arr* t204088 = array(2); spread(t204088, get(self, NM(330), SITE(126659))); t204088->push(get(self, NM(824), SITE(126660))); Value{t204088}; }) : get(self, NM(330), SITE(126661)))); t204087.next();) { Value q2_81215 = t204087.now();
{
Value o_81216 = get(q2_81215, NM(133), SITE(126664)); Value lit6_81217 = ({ const Value t204091 = (truthy(o_81216) ? ({ const Value t204090[] = {o_81216}; call(beam2_81213, undefined, t204090, uint32_t(1)); }) : get(q2_81215, NM(351), SITE(126665))); set(q2_81215, NM(373), t204091, SITE(126666)); t204091; }); Value brake_81218 = (truthy(o_81216) ? Value((less(get(o_81216, NM(647), SITE(126667)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_81215, NM(647), SITE(126668)));
(void)({ const Value t204092 = A3_81210; ({ const Value t204093[] = {get(q2_81215, NM(702), SITE(126669)), listed({get(q2_81215, NM(0), SITE(126670)), get(q2_81215, NM(33), SITE(126671)), get(q2_81215, NM(298), SITE(126672))}), get(q2_81215, NM(80), SITE(126673)), get(q2_81215, NM(323), SITE(126674)), get(q2_81215, NM(652), SITE(126675)), listed({Value((less(lit6_81217, Value(0.1), 1) ? 1.0 : 0.0)), brake_81218, lit6_81217}), K_81211, L2_81212, Value(less(get(q2_81215, NM(285), SITE(126676)), Value(260.0), 1)), get(q2_81215, NM(2761), SITE(126677))}; invoke(t204092, NM(31), SITE(126678), t204093, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t204094 = get(A3_81210, NM(3064), SITE(126679)); !truthy(t204094) ? t204094 : get(self, NM(824), SITE(126680)); }))) {
{
Value q2_81219 = get(self, NM(824), SITE(126681));
(void)({ const Value t204095 = A3_81210; ({ const Value t204096[] = {get(q2_81219, NM(702), SITE(126682)), listed({get(q2_81219, NM(0), SITE(126683)), get(q2_81219, NM(33), SITE(126684)), get(q2_81219, NM(298), SITE(126685))}), get(q2_81219, NM(80), SITE(126686)), get(q2_81219, NM(323), SITE(126687)), get(q2_81219, NM(652), SITE(126688)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81211, L2_81212, Value(3.0)}; invoke(t204095, NM(31), SITE(126689), t204096, uint32_t(9)); }); });
}
}
return undefined;
}
// TEMPS 122825
Value w13879(const Call& c) { (void)c;     Value p_81922 = c[0]; Value v_81923 = c[1]; Value x_81924 = c[2]; Value y_81925 = c[3]; Value w_81926 = c[4]; Value col_81927 = c[5]; Value dim6_81928 = c[6]; Value t205969 = c[7]; if (t205969.undef()) t205969 = Value(2.5); Value gap3_81929 = t205969; 
(void)({ const Value t205970 = listed({listed({TX(12662), Value(((num(get(v_81923, NM(1447), SITE(128351))) - 40.0) / 90.0)), Value(less(get(v_81923, NM(1447), SITE(128352)), Value(116.0), 1))}), listed({TX(12663), Value(((num(get(v_81923, NM(2179), SITE(128353))) - 40.0) / 110.0)), Value(less(get(v_81923, NM(2179), SITE(128354)), Value(135.0), 1))}), listed({TX(342), get(v_81923, NM(556), SITE(128355)), Value(less(get(v_81923, NM(556), SITE(128356)), Value(0.1), 0))})}); ({ const Value t205971[] = {Value(function(w13880, "", 2, {p_81922, x_81924, y_81925, gap3_81929, dim6_81928, w_81926, col_81927}, 2))}; invoke(t205970, NM(12), SITE(128357), t205971, uint32_t(1)); }); });
return undefined;
}
// on 123062
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value p_82023 = c[0]; Value v_82024 = c[1]; 
(void)({ const Value t206132 = p_82023; ({ const Value t206133[] = {get(v_82024, NM(876), SITE(128489)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(403)}; invoke(t206132, NM(2379), SITE(128490), t206133, uint32_t(5)); }); });
(void)({ const Value t206134 = p_82023; ({ const Value t206135[] = {get(G.U_106, NM(304), SITE(128491)), Value((-1.2)), Value(3.2), Value(1.2), TX(12681)}; invoke(t206134, NM(2906), SITE(128492), t206135, uint32_t(5)); }); });
(void)({ const Value t206136 = p_82023; ({ const Value t206137[] = {get(v_82024, NM(57), SITE(128493)), Value(7.4), Value((-0.6)), Value(3.2), TX(403)}; invoke(t206136, NM(2379), SITE(128494), t206137, uint32_t(5)); }); });
return undefined;
}
// on 123092
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value p_82027 = c[0]; Value v_82028 = c[1]; Value t_82029 = c[2]; Value c2_82030 = c[3]; Value D9_82031 = c[4]; 

(void)f13901(v_82028, p_82027);
if (truthy(get(D9_82031, NM(1123), SITE(128495)))) {
return undefined;
}
double q2_82034 = ({ Value t206139 = get(v_82028, NM(28), SITE(128496)); (num(t206139) / num(get(v_82028, NM(412), SITE(128497)))); }); double R3_82035 = 9.2;
(void)({ const Value t206140 = p_82027; ({ const Value t206141[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12699)}; invoke(t206140, NM(450), SITE(128498), t206141, uint32_t(5)); }); });
(void)({ const Value t206142[] = {p_82027, Value(0.0), Value(0.0), Value((R3_82035 - 0.9)), Value(R3_82035), f13903(({ Value t206143 = get(v_82028, NM(278), SITE(128499)); (num(t206143) / num(get(v_82028, NM(412), SITE(128500)))); })), f13903(1.0), TX(5139)}; call(G.wedge_3618, undefined, t206142, uint32_t(8)); });
{ double i_82045 = 0.0;
for (; ({ double t206145 = i_82045; (t206145 <= (num(get(v_82028, NM(412), SITE(128501))) / 500.0)); }); (i_82045 = (i_82045 + 1.0))) {
{
Value g2_82046 = f13903(({ double t206146 = (i_82045 * 500.0); (t206146 / num(get(v_82028, NM(412), SITE(128502)))); })); double C4_82047 = std::cos(num(g2_82046)); double s3_82048 = std::sin(num(g2_82046)); bool b_82049 = (Jmod(i_82045, 2.0) == 0.0);
(void)({ const Value t206147 = p_82027; ({ const Value t206148[] = {(({ double t206149 = (i_82045 * 500.0); less(Value(t206149), get(v_82028, NM(278), SITE(128503)), 3); }) ? TX(12679) : TX(5464)), Value((b_82049 ? 0.32 : 0.18)), Value((C4_82047 * R3_82035)), Value((s3_82048 * R3_82035)), Value((C4_82047 * (R3_82035 - (b_82049 ? 1.3 : 0.9)))), Value((s3_82048 * (R3_82035 - (b_82049 ? 1.3 : 0.9))))}; invoke(t206147, NM(92), SITE(128504), t206148, uint32_t(6)); }); });
if (b_82049) {
(void)({ const Value t206150 = p_82027; ({ const Value t206151[] = {Value((i_82045 / 2.0)), Value((C4_82047 * 6.8)), Value((s3_82048 * 6.8)), Value(1.35), (({ double t206152 = (i_82045 * 500.0); less(Value(t206152), get(v_82028, NM(278), SITE(128505)), 3); }) ? TX(12679) : TX(5464)), G.LEAN2_3603}; invoke(t206150, NM(2379), SITE(128506), t206151, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t206153 = p_82027; ({ const Value t206154[] = {get(v_82028, NM(57), SITE(128507)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t206155 = get(v_82028, NM(28), SITE(128508)); less(t206155, get(v_82028, NM(278), SITE(128509)), 1); }) ? TX(5461) : TX(403)), G.LEAN2_3603}; invoke(t206153, NM(2379), SITE(128510), t206154, uint32_t(6)); }); });
(void)({ const Value t206156 = p_82027; ({ const Value t206157[] = {get(v_82028, NM(876), SITE(128511)), Value(0.0), Value(3.2), Value(2.2), TX(403), G.LEAN2_3603}; invoke(t206156, NM(2379), SITE(128512), t206157, uint32_t(6)); }); });
(void)({ const Value t206158 = p_82027; ({ const Value t206159[] = {get(G.U_106, NM(304), SITE(128513)), Value(0.0), Value(5.7), Value(1.0), TX(2432)}; invoke(t206158, NM(2906), SITE(128514), t206159, uint32_t(5)); }); });
Value g_82036 = f13903(q2_82034); double C3_82037 = std::cos(num(g_82036)); double s2_82038 = std::sin(num(g_82036));
(void)({ const Value t206160 = p_82027; ({ const Value t206161[] = {TX(4915), Value(0.5), Value((C3_82037 * 4.6)), Value((s2_82038 * 4.6)), Value((C3_82037 * 8.9)), Value((s2_82038 * 8.9))}; invoke(t206160, NM(92), SITE(128515), t206161, uint32_t(6)); }); });
return undefined;
}
// door 124367
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82725 = c[0]; 
Value I2_82726 = TX(12816); Value M6_82727 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t207953 = D9_82725; ({ const Value t207954[] = {I2_82726, M6_82727}; invoke(t207953, NM(362), SITE(129825), t207954, uint32_t(2)); }); });
(void)({ const Value t207955 = D9_82725; ({ const Value t207956[] = {I2_82726, Value(0.6), TX(2336), Value(0.85)}; invoke(t207955, NM(450), SITE(129826), t207956, uint32_t(4)); }); });
(void)({ const Value t207957 = D9_82725; ({ const Value t207958[] = {({ const Value t207959 = D9_82725; ({ const Value t207960[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t207959, NM(40), SITE(129827), t207960, uint32_t(3)); }); }), TX(1434), Value(1.0), Value(1.0)}; invoke(t207957, NM(101), SITE(129828), t207958, uint32_t(4)); }); });
(void)({ const Value t207961 = D9_82725; ({ const Value t207962[] = {TX(12817), Value(1.7), TX(1434), Value(1.0), Value(3.0)}; invoke(t207961, NM(330), SITE(129829), t207962, uint32_t(5)); }); });
(void)({ const Value t207963 = D9_82725; ({ const Value t207964[] = {TX(12818), Value(0.35), TX(1578), Value(0.5), Value(3.0)}; invoke(t207963, NM(330), SITE(129830), t207964, uint32_t(5)); }); });
(void)({ const Value t207965[] = {D9_82725, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3642, undefined, t207965, uint32_t(5)); });
(void)({ const Value t207966 = D9_82725; ({ const Value t207967[] = {TX(12819), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t207966, NM(101), SITE(129831), t207967, uint32_t(4)); }); });
(void)({ const Value t207968 = D9_82725; ({ const Value t207969[] = {TX(12820), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t207968, NM(330), SITE(129832), t207969, uint32_t(5)); }); });
{ double i_82728 = 0.0;
for (; (i_82728 < 6.0); (i_82728 = (i_82728 + 1.0))) {
(void)({ const Value t207971 = D9_82725; ({ const Value t207972[] = {listed({listed({Value(4.0), Value((30.0 + (i_82728 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_82728 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t207971, NM(330), SITE(129833), t207972, uint32_t(4)); }); });
} }
(void)({ const Value t207973 = D9_82725; ({ const Value t207974[] = {TX(12821), Value(0.4), TX(2336), Value(0.5)}; invoke(t207973, NM(450), SITE(129834), t207974, uint32_t(4)); }); });
return undefined;
}
// also 124444
Value w14043(const Call& c) { (void)c;     Value P14_82739 = c[0]; Value near11_82740 = c[1]; Value far6_82741 = c[2]; 
Value r_82742 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t208032 = P14_82739; ({ const Value t208033[] = {({ const Value t208034 = far6_82741; ({ const Value t208035[] = {({ const Value t208038 = ({ const Value t208036 = far6_82741; ({ const Value t208037[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208036, NM(40), SITE(129861), t208037, uint32_t(3)); }); }); ({ const Value t208039[] = {Value(function(w14044, "", 2, {r_82742}, 2))}; invoke(t208038, NM(41), SITE(129862), t208039, uint32_t(1)); }); })}; invoke(t208034, NM(702), SITE(129863), t208035, uint32_t(1)); }); }), TX(2336)}; invoke(t208032, NM(101), SITE(129864), t208033, uint32_t(2)); }); });
(void)({ const Value t208040 = P14_82739; ({ const Value t208041[] = {({ const Value t208042 = far6_82741; ({ const Value t208043[] = {({ const Value t208046 = ({ const Value t208044 = far6_82741; ({ const Value t208045[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208044, NM(40), SITE(129865), t208045, uint32_t(3)); }); }); ({ const Value t208047[] = {Value(function(w14045, "", 2, {r_82742}, 2))}; invoke(t208046, NM(41), SITE(129866), t208047, uint32_t(1)); }); })}; invoke(t208042, NM(702), SITE(129867), t208043, uint32_t(1)); }); }), TX(1435)}; invoke(t208040, NM(101), SITE(129868), t208041, uint32_t(2)); }); });
for (Walk t208048(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t208048.next();) { Value y_82747 = t208048.now();
(void)({ const Value t208049 = P14_82739; ({ const Value t208050[] = {({ const Value t208051 = far6_82741; ({ const Value t208052[] = {listed({listed({Value(({ Value t208053 = element(r_82742, 0.0); (num(t208053) - std::sqrt((9.6 - (num(y_82747) * num(y_82747))))); })), add(element(r_82742, 1.0), y_82747)}), listed({({ Value t208054 = element(r_82742, 0.0); add(t208054, Value(std::sqrt((9.6 - (num(y_82747) * num(y_82747)))))); }), add(element(r_82742, 1.0), y_82747)})}), Value(false)}; invoke(t208051, NM(702), SITE(129869), t208052, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208049, NM(330), SITE(129870), t208050, uint32_t(4)); }); });
}
return undefined;
}
// door 125310
Value w14099(const Call& c) { (void)c;     Value D9_82916 = c[0]; 
(void)({ const Value t209134 = D9_82916; ({ const Value t209135[] = {TX(12826), Value(0.4), TX(1435), Value(0.8)}; invoke(t209134, NM(330), SITE(130381), t209135, uint32_t(4)); }); });
{ double b_82917 = 4.0;
for (; (b_82917 < 60.0); (void)(b_82917 = (b_82917 + 6.0))) {
(void)({ const Value t209137 = D9_82916; ({ const Value t209138[] = {({ const Value t209139 = D9_82916; ({ const Value t209140[] = {Value(b_82917), Value(1.7), Value(0.5)}; invoke(t209139, NM(40), SITE(130382), t209140, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t209137, NM(101), SITE(130383), t209138, uint32_t(2)); }); });
} }
(void)({ const Value t209141 = D9_82916; ({ const Value t209142[] = {({ const Value t209143 = D9_82916; ({ const Value t209144[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209143, NM(259), SITE(130384), t209144, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t209141, NM(101), SITE(130385), t209142, uint32_t(2)); }); });
(void)({ const Value t209145 = D9_82916; ({ const Value t209146[] = {({ const Value t209147 = D9_82916; ({ const Value t209148[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209147, NM(259), SITE(130386), t209148, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t209145, NM(450), SITE(130387), t209146, uint32_t(4)); }); });
(void)({ const Value t209149 = D9_82916; ({ const Value t209150[] = {({ const Value t209151 = D9_82916; ({ const Value t209152[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t209151, NM(259), SITE(130388), t209152, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209149, NM(101), SITE(130389), t209150, uint32_t(2)); }); });
(void)({ const Value t209153 = D9_82916; ({ const Value t209154[] = {TX(12984), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t209153, NM(330), SITE(130390), t209154, uint32_t(5)); }); });
(void)({ const Value t209155 = D9_82916; ({ const Value t209156[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209155, NM(450), SITE(130391), t209156, uint32_t(4)); }); });
return undefined;
}
// function 125604
Value w14134(const Call& c) { (void)c;   const double u_83066 = num(c.fn->held_()[0]);  Value v_83067 = c[0]; 
return Value((num(v_83067) - u_83066));
}
// o 126183
Value w14250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83218 = c[0]; Value b_83219 = c[1]; Value r_83220 = c[2]; Value f3_83221 = c[3]; Value t209885 = c[4]; if (t209885.undef()) t209885 = Value(1.0); Value s2_83222 = t209885; Value lw_83223 = c[5]; 
Value x_83224 = get(self, NM(0), SITE(131009));
(void)({ const Value t209886 = x_83224; invoke(t209886, NM(148), SITE(131010), nullptr, uint32_t(0)); });
(void)({ const Value t209887 = x_83224; ({ const Value t209888[] = {a2_83218, b_83219, r_83220, Value(0.0), Value(G.TAU58_3694)}; invoke(t209887, NM(162), SITE(131011), t209888, uint32_t(5)); }); });
if (truthy(f3_83221)) {
{
(void)({ const Value t209889 = f3_83221; set(x_83224, NM(49), t209889, SITE(131012)); t209889; });
(void)({ const Value t209890 = x_83224; invoke(t209890, NM(74), SITE(131013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209891 = self; ({ const Value t209892[] = {s2_83222, lw_83223}; invoke(t209891, NM(365), SITE(131014), t209892, uint32_t(2)); }); });
return undefined;
}
// function 126324
Value w14269(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_83316 = c.fn->held_()[0]; const Value R3_83314 = c.fn->held_()[1]; const Value s2_83313 = c.fn->held_()[2];   
(void)({ const Value t210047 = p2_83316; ({ const Value t210048[] = {Value(0.0), Value(0.0), R3_83314, (truthy(get(s2_83313, NM(1321), SITE(131125))) ? ({ const Value t210049 = p2_83316; ({ const Value t210050[] = {Value((-num(R3_83314))), R3_83314, R3_83314, Value((-num(R3_83314))), listed({Value(0.0), TX(13009)}), listed({Value(0.45), TX(3754)}), listed({Value(1.0), TX(13010)})}; invoke(t210049, NM(362), SITE(131123), t210050, uint32_t(7)); }); }) : ({ const Value t210051 = p2_83316; ({ const Value t210052[] = {Value((-num(R3_83314))), R3_83314, R3_83314, Value((-num(R3_83314))), listed({Value(0.0), TX(13011)}), listed({Value(0.5), TX(13012)}), listed({Value(1.0), TX(13013)})}; invoke(t210051, NM(362), SITE(131124), t210052, uint32_t(7)); }); }))}; invoke(t210047, NM(133), SITE(131126), t210048, uint32_t(4)); }); });
(void)({ const Value t210053 = p2_83316; ({ const Value t210054[] = {Value(0.0), Value(0.0), Value((num(R3_83314) * 0.62)), TX(2404)}; invoke(t210053, NM(133), SITE(131127), t210054, uint32_t(4)); }); });
if (!truthy(get(s2_83313, NM(1321), SITE(131128)))) {
for (Walk t210055(listed({Value(0.72), Value(0.8), Value(0.9)})); t210055.next();) { Value q2_83317 = t210055.now();
(void)({ const Value t210056 = p2_83316; ({ const Value t210057[] = {Value(0.0), Value(0.0), Value((num(R3_83314) * num(q2_83317))), Value(0.0), Value(G.TAU58_3694), TX(13014), Value(0.003)}; invoke(t210056, NM(162), SITE(131129), t210057, uint32_t(7)); }); });
}
} else {
{ double n3_83318 = 0.0;
for (; (n3_83318 < 10.0); (n3_83318 = (n3_83318 + 1.0))) {
(void)({ const Value t210059 = p2_83316; ({ const Value t210060[] = {Value(((std::cos(((({ double t210061 = n3_83318; (t210061 * G.TAU58_3694); }) / 10.0) + 0.3)) * num(R3_83314)) * 0.82)), Value(((std::sin(((({ double t210062 = n3_83318; (t210062 * G.TAU58_3694); }) / 10.0) + 0.3)) * num(R3_83314)) * 0.82)), Value(0.006), TX(13015), Value(0.0)}; invoke(t210059, NM(133), SITE(131130), t210060, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 126869
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83530 = c[0]; 
return ({ const Value t210789[] = {p2_83530, made(SHAPE(787), {TX(3619)})}; call(G.mug_3738, undefined, t210789, uint32_t(2)); });
}
// spud 126941
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value p_83560 = c[0]; Value t210874 = c[1]; if (t210874.undef()) t210874 = Value(0.05); Value r_83561 = t210874; Value done2_83562 = c[2]; 
(void)({ const Value t210875 = p_83560; ({ const Value t210876[] = {Value(0.0), Value(0.0), Value((num(r_83561) * 1.25)), r_83561, (truthy(done2_83562) ? TX(13163) : G.SPUD_3772), G.INK6_3767, Value(0.004)}; invoke(t210875, NM(284), SITE(131561), t210876, uint32_t(7)); }); });
for (Walk t210877(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t210877.next();) { const Value t210878 = listOf(t210877.now()); Value a2_83563 = element(t210878, 0.0); Value b_83564 = element(t210878, 1.0);
(void)({ const Value t210879 = p_83560; ({ const Value t210880[] = {Value((num(a2_83563) * num(r_83561))), Value((num(b_83564) * num(r_83561))), Value((num(r_83561) * 0.1)), (truthy(done2_83562) ? TX(5893) : TX(13164)), Value(0.0)}; invoke(t210879, NM(133), SITE(131562), t210880, uint32_t(5)); }); });
}
return undefined;
}
// lean 128624
Value w14489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84130 = c[0]; Value y_84131 = c[1]; 
(void)({ const Value t212288 = self; ({ const Value t212289[] = {x_84130, y_84131}; invoke(t212288, NM(906), SITE(132566), t212289, uint32_t(2)); }); });
return listed({get(self, NM(1724), SITE(132567)), get(self, NM(3162), SITE(132568))});
}
// arm 129758
Value w14560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84728 = c[0]; Value ox_84729 = c[1]; Value y_84730 = c[2]; Value k_84731 = c[3]; 
Value f3_84732 = get(self, NM(3179), SITE(134196)); Value d_84733 = get(self, NM(835), SITE(134197)); double s2_84734 = ({ Value t214238 = ({ const Value t214236[] = {Value((num(get(f3_84732, NM(89), SITE(134198))) * 3.0))}; call(G.ease9_3806, undefined, t214236, uint32_t(1)); }); (num(t214238) * (1.0 - num(({ const Value t214237[] = {Value(((num(get(f3_84732, NM(89), SITE(134199))) * 3.0) - 11.0))}; call(G.ease9_3806, undefined, t214237, uint32_t(1)); })))); }); bool far6_84735 = equal(get(get(self, NM(127), SITE(134200)), NM(901), SITE(134201)), TX(6448)); bool plane2_84736 = equal(get(self, NM(9), SITE(134202)), TX(6681)); double l_84737 = ({ Value t214240 = ({ const Value t214239 = get(get(self, NM(127), SITE(134203)), NM(109), SITE(134204)); truthy(t214239) ? t214239 : Value((equal(get(get(self, NM(127), SITE(134205)), NM(901), SITE(134206)), TX(12647)) ? (-25.0) : 0.0)); }); (num(t214240) * G.D5_3799); }); Value sx_84738 = ({ Value t214241 = element(get(self, NM(649), SITE(134207)), 0.0); add(t214241, Value((truthy(d_84733) ? 0.22 : (std::sin(l_84737) * G.TR3_3822)))); }); Value sy_84739 = (plane2_84736 ? add(element(({ const Value t214242 = self; ({ const Value t214243[] = {element(get(self, NM(649), SITE(134208)), 0.0), get(get(self, NM(127), SITE(134209)), NM(38), SITE(134210))}; invoke(t214242, NM(109), SITE(134211), t214243, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_84733) ? Value((num(({ Value t214244 = element(get(self, NM(649), SITE(134212)), 1.0); add(t214244, Value((std::cos(l_84737) * G.TR3_3822))); })) - 0.02)) : (far6_84735 ? Value((num(get(get(self, NM(2849), SITE(134213)), NM(543), SITE(134214))) - 0.12)) : ({ const Value t214245[] = {element(d_84733, 2.0), element(d_84733, 3.0), Value(0.66)}; call(G.mix13_3805, undefined, t214245, uint32_t(3)); })))); Value up6_84740 = ({ Value t214248 = ({ const Value t214246[] = {Value((-0.1)), Value(0.58), Value(s2_84734)}; call(G.mix13_3805, undefined, t214246, uint32_t(3)); }); add(t214248, Value((equal(get(f3_84732, NM(9), SITE(134216)), TX(13232)) ? (std::sin((({ Value t214247 = get(f3_84732, NM(89), SITE(134215)); (num(t214247) * G.TAU60_3798); }) * 2.0)) * 0.06) : 0.0))); }); double w_84741 = (equal(get(f3_84732, NM(9), SITE(134218)), TX(970)) ? (std::sin((({ Value t214249 = get(f3_84732, NM(89), SITE(134217)); (num(t214249) * G.TAU60_3798); }) * 1.6)) * 0.13) : 0.04);
if ((s2_84734 < 0.02)) {
return undefined;
}
(void)({ const Value t214250 = x_84728; invoke(t214250, NM(54), SITE(134219), nullptr, uint32_t(0)); });
if ((far6_84735 || plane2_84736)) {
{
(void)({ const Value t214251 = x_84728; invoke(t214251, NM(148), SITE(134220), nullptr, uint32_t(0)); });
(void)({ const Value t214252 = x_84728; ({ const Value t214253[] = {Value((num(ox_84729) - (5.0 * num(k_84731)))), Value((num(y_84730) - (9.0 * num(k_84731)))), Value((14.0 * num(k_84731))), Value((((9.0 - num((plane2_84736 ? Value((num(sy_84739) - 0.02)) : get(get(self, NM(2849), SITE(134221)), NM(543), SITE(134222))))) + 0.04) * num(k_84731)))}; invoke(t214252, NM(391), SITE(134223), t214253, uint32_t(4)); }); });
(void)({ const Value t214254 = x_84728; invoke(t214254, NM(414), SITE(134224), nullptr, uint32_t(0)); });
}
}
{ double i_84746 = 0.0;
for (; (i_84746 < 2.0); (i_84746 = (i_84746 + 1.0))) {
{
(void)({ const Value t214256 = (truthy(i_84746) ? G.SUIT3_3803 : G.INK7_3801); set(x_84728, NM(146), t214256, SITE(134225)); t214256; });
(void)({ const double t214258 = ({ double t214257 = (0.085 * num(k_84731)); (t214257 + (truthy(i_84746) ? 0.0 : 2.2)); }); set(x_84728, NM(147), Value(t214258), SITE(134226)); t214258; });
(void)({ const Value t214259 = x_84728; invoke(t214259, NM(148), SITE(134227), nullptr, uint32_t(0)); });
(void)({ const Value t214260 = x_84728; ({ const Value t214261[] = {f14561(sx_84738, ox_84729, k_84731), Value(f14562(sy_84739, y_84730, k_84731))}; invoke(t214260, NM(149), SITE(134228), t214261, uint32_t(2)); }); });
(void)({ const Value t214262 = x_84728; ({ const Value t214263[] = {f14561(add(sx_84738, Value(0.16)), ox_84729, k_84731), Value(f14562(add(sy_84739, Value((num(up6_84740) * 0.45))), y_84730, k_84731))}; invoke(t214262, NM(62), SITE(134229), t214263, uint32_t(2)); }); });
(void)({ const Value t214264 = x_84728; ({ const Value t214265[] = {f14561(add(add(sx_84738, Value(0.08)), Value(w_84741)), ox_84729, k_84731), Value(f14562(add(sy_84739, up6_84740), y_84730, k_84731))}; invoke(t214264, NM(62), SITE(134230), t214265, uint32_t(2)); }); });
(void)({ const Value t214266 = x_84728; invoke(t214266, NM(150), SITE(134231), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214267 = G.INK7_3801; set(x_84728, NM(49), t214267, SITE(134232)); t214267; });
(void)({ const Value t214268 = x_84728; invoke(t214268, NM(148), SITE(134233), nullptr, uint32_t(0)); });
(void)({ const Value t214269 = x_84728; ({ const Value t214270[] = {f14561(add(add(sx_84738, Value(0.08)), Value(w_84741)), ox_84729, k_84731), Value(f14562(add(add(sy_84739, up6_84740), Value(0.04)), y_84730, k_84731)), Value(Jmax(1.6, (0.055 * num(k_84731)))), Value(0.0), Value(G.TAU60_3798)}; invoke(t214269, NM(162), SITE(134234), t214270, uint32_t(5)); }); });
(void)({ const Value t214271 = x_84728; invoke(t214271, NM(74), SITE(134235), nullptr, uint32_t(0)); });
(void)({ const Value t214272 = x_84728; invoke(t214272, NM(61), SITE(134236), nullptr, uint32_t(0)); });
return undefined;
}
// function 133242
Value w14923(const Call& c) { (void)c;     Value e_86220 = c[0]; 
return Value((({ double t219232 = ({ Value t219229 = ({ const Value t219225 = e_86220; ({ const Value t219226[] = {TX(343), TX(1681), TX(13486)}; invoke(t219225, NM(6), SITE(138978), t219226, uint32_t(3)); }); }); (num(t219229) * num(({ Value t219228 = ({ Value t219227 = get(e_86220, NM(3413), SITE(138979)); add(t219227, get(e_86220, NM(3414), SITE(138980))); }); add(t219228, Value((0.2 * num(get(e_86220, NM(389), SITE(138981)))))); }))); }); (t219232 * num(({ const Value t219230 = e_86220; ({ const Value t219231[] = {Value(60.0), Value(185.0)}; invoke(t219230, NM(510), SITE(138982), t219231, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133244
Value w14925(const Call& c) { (void)c;     Value e_86222 = c[0]; 
return Value((({ double t219252 = ({ double t219249 = ({ Value t219246 = ({ const Value t219242 = e_86222; ({ const Value t219243[] = {TX(1681), TX(343), TX(13486)}; invoke(t219242, NM(6), SITE(138987), t219243, uint32_t(3)); }); }); (num(t219246) * (truthy(({ const Value t219244 = e_86222; ({ const Value t219245[] = {TX(289)}; invoke(t219244, NM(6), SITE(138988), t219245, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219249 * num(({ const Value t219247 = e_86222; ({ const Value t219248[] = {Value(6.0), Value(14.0)}; invoke(t219247, NM(493), SITE(138989), t219248, uint32_t(2)); }); }))); }); (t219252 * num(({ const Value t219250 = e_86222; ({ const Value t219251[] = {Value(55.0), Value(230.0)}; invoke(t219250, NM(510), SITE(138990), t219251, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133387
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value e_86355 = c[0]; 
return Value((({ Value t220240 = ({ const Value t220237[] = {e_86355, TX(7845), TX(6828)}; call(G.at9_3969, undefined, t220237, uint32_t(3)); }); (num(t220240) * num(({ const Value t220238 = e_86355; ({ const Value t220239[] = {Value(6.0), Value(14.0)}; invoke(t220238, NM(493), SITE(139442), t220239, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133408
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value e_86373 = c[0]; 
return Value(({ Value t220320 = ({ const Value t220316[] = {e_86373}; call(G.big2_3978, undefined, t220316, uint32_t(1)); }); (num(t220320) * ({ double t220319 = ({ double t220318 = ({ double t220317 = (0.35 * num(get(e_86373, NM(437), SITE(139493)))); (t220317 + (0.9 * num(get(e_86373, NM(389), SITE(139494))))); }); (t220318 + (0.8 * num(get(e_86373, NM(3414), SITE(139495))))); }); (t220319 + (0.5 * num(get(e_86373, NM(3413), SITE(139496))))); })); }));
}
// function 133573
Value w15181(const Call& c) { (void)c;     Value e_86486 = c[0]; 
return Value((({ Value t220923 = ({ const Value t220919 = e_86486; ({ const Value t220920[] = {TX(7455), TX(1681)}; invoke(t220919, NM(6), SITE(139794), t220920, uint32_t(2)); }); }); (num(t220923) * num(({ const Value t220921 = e_86486; ({ const Value t220922[] = {Value((-1.0)), Value(4.0)}; invoke(t220921, NM(493), SITE(139795), t220922, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133594
Value w15201(const Call& c) { (void)c;     Value e_86506 = c[0]; 
return Value((({ Value t221038 = ({ const Value t221034 = e_86506; ({ const Value t221035[] = {TX(13171), TX(320), TX(253)}; invoke(t221034, NM(6), SITE(139864), t221035, uint32_t(3)); }); }); (num(t221038) * num(({ const Value t221036 = e_86506; ({ const Value t221037[] = {Value((-1.0)), Value(3.0)}; invoke(t221036, NM(493), SITE(139865), t221037, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133642
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value e_86564 = c[0]; 
return Value(({ double t221462 = ({ double t221460 = ({ Value t221457 = ({ Value t221454 = get(e_86564, NM(437), SITE(140096)); add(t221454, Value((0.6 * num(get(e_86564, NM(3414), SITE(140097)))))); }); (num(t221457) * num(({ const Value t221455 = e_86564; ({ const Value t221456[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t221455, NM(510), SITE(140098), t221456, uint32_t(3)); }); }))); }); (t221460 * num(({ const Value t221458 = e_86564; ({ const Value t221459[] = {TX(13171), TX(320), TX(214)}; invoke(t221458, NM(6), SITE(140099), t221459, uint32_t(3)); }); }))); }); (t221462 * num(({ const Value t221461[] = {get(e_86564, NM(294), SITE(140100)), Value(10.0), Value(16.0)}; call(G.up4_3989, undefined, t221461, uint32_t(3)); }))); }));
}
// function 134021
Value w15315(const Call& c) { (void)c;   const Value v_86748 = c.fn->held_()[0];  Value r_86751 = c[0]; 
return Value(equal(get(r_86751, NM(321), SITE(140808)), v_86748));
}
// decode 134894
Value w15415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87126 = c[0]; 
Value c2_87127 = get(self, NM(3374), SITE(142122));
return ({ const Value t223618 = ({ const Value t223616 = ({ const Value t223614 = self; ({ const Value t223615[] = {id_87126}; invoke(t223614, NM(1221), SITE(142123), t223615, uint32_t(1)); }); }); ({ const Value t223617[] = {Value(function(w15416, "", 1, {c2_87127}, 2))}; invoke(t223616, NM(1232), SITE(142124), t223617, uint32_t(1)); }); }); ({ const Value t223619[] = {Value(function(w15418, "", 0, {}, 2))}; invoke(t223618, NM(2310), SITE(142125), t223619, uint32_t(1)); }); });
}
// function 134899
Value w15418(const Call& c) { (void)c;      
return null;
}
// chain 134908
Value w15421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_87132 = get(get(self, NM(103), SITE(142141)), NM(3374), SITE(142142));
if (equal(c2_87132, get(self, NM(3374), SITE(142143)))) {
{
if (({ Value t223636 = get(self, NM(3478), SITE(142144)); !equal(t223636, get(self, NM(287), SITE(142145))); })) {
(void)({ const Value t223637 = self; invoke(t223637, NM(1725), SITE(142146), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t223638 = c2_87132; set(self, NM(3374), t223638, SITE(142147)); t223638; });
(void)({ const Value t223639 = Value(object()); set(self, NM(413), t223639, SITE(142148)); t223639; });
for (Walk t223640(get(self, NM(1331), SITE(142149))); t223640.next();) { Value v_87138 = t223640.now();
(void)({ const Value t223641 = null; set(v_87138, NM(720), t223641, SITE(142150)); t223641; });
}
Value m3_87133 = get(self, NM(916), SITE(142151));
if (truthy(({ Value t223643; t223643 = ({ const Value t223644 = m3_87133; if (t223644.none()) goto L223642; get(t223644, NM(720), SITE(142152)); }); L223642: t223643; }))) {
{
(void)({ const bool t223645 = true; set(m3_87133, NM(1993), Value(t223645), SITE(142153)); t223645; });
(void)({ const Value t223650 = made(SHAPE(2131), {get(m3_87133, NM(88), SITE(142154)), ({ const Value t223646[] = {Value(({ Value t223648 = ({ Value t223647 = get(m3_87133, NM(6), SITE(142155)); add(t223647, get(self, NM(89), SITE(142156))); }); (num(t223648) - num(get(m3_87133, NM(3475), SITE(142157)))); })), Value(0.0), Value((num(get(({ Value t223649 = get(self, NM(3458), SITE(142158)); element(t223649, get(m3_87133, NM(88), SITE(142159))); }), NM(283), SITE(142160))) - 6.0))}; call(G.lim5_4001, undefined, t223646, uint32_t(3)); }), Value(true)}); set(self, NM(916), t223650, SITE(142161)); t223650; });
}
}

(void)({ const Value t223651 = f15422(Value(0.0), c2_87132); set(self, NM(901), t223651, SITE(142162)); t223651; });
Value top2_87137 = ({ const Value t223652 = c2_87132; invoke(t223652, NM(3386), SITE(142163), nullptr, uint32_t(0)); });
(void)({ const double t223653 = (-10.0); set(get(top2_87137, NM(3387), SITE(142164)), NM(610), Value(t223653), SITE(142165)); t223653; });
(void)({ const double t223654 = 8.0; set(get(top2_87137, NM(163), SITE(142166)), NM(610), Value(t223654), SITE(142167)); t223654; });
(void)({ const double t223655 = 8.0; set(get(top2_87137, NM(1750), SITE(142168)), NM(610), Value(t223655), SITE(142169)); t223655; });
(void)({ const double t223656 = 0.004; set(get(top2_87137, NM(3388), SITE(142170)), NM(610), Value(t223656), SITE(142171)); t223656; });
(void)({ const double t223657 = 0.2; set(get(top2_87137, NM(3389), SITE(142172)), NM(610), Value(t223657), SITE(142173)); t223657; });
(void)({ const Value t223658 = f15423(TX(13482), Value(16000.0), undefined, c2_87132); set(self, NM(408), t223658, SITE(142174)); t223658; });
(void)({ const Value t223659 = get(self, NM(408), SITE(142175)); ({ const Value t223660[] = {top2_87137}; invoke(t223659, NM(3385), SITE(142176), t223660, uint32_t(1)); }); });
(void)({ const Value t223661 = top2_87137; ({ const Value t223662[] = {get(self, NM(901), SITE(142177))}; invoke(t223661, NM(3385), SITE(142178), t223662, uint32_t(1)); }); });
(void)({ const Value t223663 = get(self, NM(901), SITE(142179)); ({ const Value t223664[] = {get(c2_87132, NM(3383), SITE(142180))}; invoke(t223663, NM(3385), SITE(142181), t223664, uint32_t(1)); }); });
(void)({ const Value t223665 = f15422(Value(1.0), c2_87132); set(self, NM(2012), t223665, SITE(142182)); t223665; });
(void)({ const Value t223666 = get(self, NM(2012), SITE(142183)); ({ const Value t223667[] = {get(self, NM(408), SITE(142184))}; invoke(t223666, NM(3385), SITE(142185), t223667, uint32_t(1)); }); });
(void)({ const Value t223668 = f15422(Value(1.0), c2_87132); set(self, NM(763), t223668, SITE(142186)); t223668; });
(void)({ const Value t223669 = f15423(TX(13605), Value(560.0), Value(2.4), c2_87132); set(self, NM(3479), t223669, SITE(142187)); t223669; });
(void)({ const double t223670 = 5.0; set(get(get(self, NM(3479), SITE(142188)), NM(720), SITE(142189)), NM(610), Value(t223670), SITE(142190)); t223670; });
(void)({ const Value t223671 = f15423(TX(13605), Value(2700.0), Value(2.0), c2_87132); set(self, NM(3480), t223671, SITE(142191)); t223671; });
(void)({ const double t223672 = 7.0; set(get(get(self, NM(3480), SITE(142192)), NM(720), SITE(142193)), NM(610), Value(t223672), SITE(142194)); t223672; });
(void)({ const Value t223673 = f15423(TX(13606), Value(8000.0), Value(1.6), c2_87132); set(self, NM(3481), t223673, SITE(142195)); t223673; });
(void)({ const Value t223674 = f15422(Value(0.16), c2_87132); set(self, NM(3482), t223674, SITE(142196)); t223674; });
(void)({ const Value t223675 = f15423(TX(13483), Value(300.0), Value(0.8), c2_87132); set(self, NM(3483), t223675, SITE(142197)); t223675; });
(void)({ const Value t223676 = f15423(TX(13483), Value(240.0), undefined, c2_87132); set(self, NM(3484), t223676, SITE(142198)); t223676; });
(void)({ const Value t223678 = ({ const Value t223677 = c2_87132; invoke(t223677, NM(3485), SITE(142199), nullptr, uint32_t(0)); }); set(self, NM(1135), t223678, SITE(142200)); t223678; });
(void)({ const Value t223679 = f15423(TX(13605), Value(1300.0), Value(0.9), c2_87132); set(self, NM(3486), t223679, SITE(142201)); t223679; });
(void)({ const Value t223680 = f15423(TX(13482), Value(4500.0), Value(0.8), c2_87132); set(self, NM(3487), t223680, SITE(142202)); t223680; });
(void)({ const Value t223681 = f15423(TX(13482), Value(5200.0), undefined, c2_87132); set(self, NM(3488), t223681, SITE(142203)); t223681; });
(void)({ const Value t223682 = f15422(Value(1.0), c2_87132); set(self, NM(1034), t223682, SITE(142204)); t223682; });
(void)({ const Value t223683 = f15422(Value(0.0), c2_87132); set(self, NM(567), t223683, SITE(142205)); t223683; });
(void)({ const Value t223684 = f15422(Value(0.16), c2_87132); set(self, NM(3428), t223684, SITE(142206)); t223684; });
(void)({ const Value t223685 = get(self, NM(763), SITE(142207)); ({ const Value t223686[] = {get(self, NM(3483), SITE(142208))}; invoke(t223685, NM(3385), SITE(142209), t223686, uint32_t(1)); }); });
(void)({ const Value t223687 = get(self, NM(3483), SITE(142210)); ({ const Value t223688[] = {get(self, NM(1135), SITE(142211))}; invoke(t223687, NM(3385), SITE(142212), t223688, uint32_t(1)); }); });
(void)({ const Value t223689 = get(self, NM(1135), SITE(142213)); ({ const Value t223690[] = {get(self, NM(3484), SITE(142214))}; invoke(t223689, NM(3385), SITE(142215), t223690, uint32_t(1)); }); });
(void)({ const Value t223691 = get(self, NM(3484), SITE(142216)); ({ const Value t223692[] = {get(self, NM(3479), SITE(142217))}; invoke(t223691, NM(3385), SITE(142218), t223692, uint32_t(1)); }); });
(void)({ const Value t223693 = get(self, NM(3479), SITE(142219)); ({ const Value t223694[] = {get(self, NM(3486), SITE(142220))}; invoke(t223693, NM(3385), SITE(142221), t223694, uint32_t(1)); }); });
(void)({ const Value t223695 = get(self, NM(3486), SITE(142222)); ({ const Value t223696[] = {get(self, NM(3480), SITE(142223))}; invoke(t223695, NM(3385), SITE(142224), t223696, uint32_t(1)); }); });
(void)({ const Value t223697 = get(self, NM(3480), SITE(142225)); ({ const Value t223698[] = {get(self, NM(3487), SITE(142226))}; invoke(t223697, NM(3385), SITE(142227), t223698, uint32_t(1)); }); });
(void)({ const Value t223699 = get(self, NM(3487), SITE(142228)); ({ const Value t223700[] = {get(self, NM(3488), SITE(142229))}; invoke(t223699, NM(3385), SITE(142230), t223700, uint32_t(1)); }); });
(void)({ const Value t223701 = get(self, NM(3488), SITE(142231)); ({ const Value t223702[] = {get(self, NM(1034), SITE(142232))}; invoke(t223701, NM(3385), SITE(142233), t223702, uint32_t(1)); }); });
(void)({ const Value t223703 = get(self, NM(3486), SITE(142234)); ({ const Value t223704[] = {get(self, NM(3481), SITE(142235))}; invoke(t223703, NM(3385), SITE(142236), t223704, uint32_t(1)); }); });
(void)({ const Value t223705 = get(self, NM(3481), SITE(142237)); ({ const Value t223706[] = {get(self, NM(3482), SITE(142238))}; invoke(t223705, NM(3385), SITE(142239), t223706, uint32_t(1)); }); });
(void)({ const Value t223707 = get(self, NM(3482), SITE(142240)); ({ const Value t223708[] = {get(self, NM(1034), SITE(142241))}; invoke(t223707, NM(3385), SITE(142242), t223708, uint32_t(1)); }); });
(void)({ const Value t223709 = get(self, NM(1034), SITE(142243)); ({ const Value t223710[] = {get(self, NM(567), SITE(142244))}; invoke(t223709, NM(3385), SITE(142245), t223710, uint32_t(1)); }); });
(void)({ const Value t223711 = get(self, NM(567), SITE(142246)); ({ const Value t223712[] = {get(self, NM(408), SITE(142247))}; invoke(t223711, NM(3385), SITE(142248), t223712, uint32_t(1)); }); });
for (Walk t223713(G.ABOVE_4010); t223713.next();) { const Value t223714 = listOf(t223713.now()); Value s2_87147 = element(t223714, 0.0); Value g_87148 = element(t223714, 1.0); Value side7_87149 = element(t223714, 2.0); Value dull_87150 = element(t223714, 3.0);
{
Value d_87151 = f15424(s2_87147, c2_87132); Value l_87152 = f15423(TX(13482), dull_87150, undefined, c2_87132); Value e_87153 = f15422(g_87148, c2_87132);
(void)({ const Value t223715 = get(self, NM(3488), SITE(142249)); ({ const Value t223716[] = {d_87151}; invoke(t223715, NM(3385), SITE(142250), t223716, uint32_t(1)); }); });
(void)({ const Value t223717 = d_87151; ({ const Value t223718[] = {l_87152}; invoke(t223717, NM(3385), SITE(142251), t223718, uint32_t(1)); }); });
(void)({ const Value t223719 = l_87152; ({ const Value t223720[] = {e_87153}; invoke(t223719, NM(3385), SITE(142252), t223720, uint32_t(1)); }); });
Value end_87154 = e_87153;
if (truthy(get(c2_87132, NM(3403), SITE(142253)))) {
{
(void)(end_87154 = ({ const Value t223721 = c2_87132; invoke(t223721, NM(3403), SITE(142254), nullptr, uint32_t(0)); }));
(void)({ const Value t223722 = side7_87149; set(get(end_87154, NM(255), SITE(142255)), NM(610), t223722, SITE(142256)); t223722; });
(void)({ const Value t223723 = e_87153; ({ const Value t223724[] = {end_87154}; invoke(t223723, NM(3385), SITE(142257), t223724, uint32_t(1)); }); });
}
}
(void)({ const Value t223725 = end_87154; ({ const Value t223726[] = {get(self, NM(3428), SITE(142258))}; invoke(t223725, NM(3385), SITE(142259), t223726, uint32_t(1)); }); });
}
}
(void)({ const Value t223727 = get(self, NM(3428), SITE(142260)); ({ const Value t223728[] = {get(self, NM(1034), SITE(142261))}; invoke(t223727, NM(3385), SITE(142262), t223728, uint32_t(1)); }); });
(void)({ const Value t223729 = self; invoke(t223729, NM(1725), SITE(142263), nullptr, uint32_t(0)); });
return undefined;
}
// function 135983
Value w15554(const Call& c) { (void)c;   const Value d_87643 = c.fn->held_()[0]; const Value ax2_87642 = c.fn->held_()[1];  Value __87644 = c[0]; Value n3_87645 = c[1]; 
return Value((equal(d_87643, Value(2.0)) || (equal(d_87643, Value(1.0)) ? equal(n3_87645, Value((num(lengthOf(ax2_87642, SITE(143547))) - 1.0))) : less(n3_87645, Value(Jmax(1.0, (num(lengthOf(ax2_87642, SITE(143548))) - 1.0))), 0))));
}
// see 137995
Value w15698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88530 = c[0]; 
if (truthy(on13_88530)) {
(void)({ const Value t227792 = TX(26); set(self, NM(3275), t227792, SITE(146025)); t227792; });
}
(void)({ const Value t227793 = self; ({ const Value t227794[] = {TX(3329), Value((truthy(on13_88530) ? 1.0 : 0.0))}; invoke(t227793, NM(563), SITE(146026), t227794, uint32_t(2)); }); });
if (!truthy(on13_88530)) {
(void)({ Value t227796; t227796 = ({ const Value t227797 = get(self, NM(1449), SITE(146027)); if (t227797.none()) goto L227795; ({ const Value t227798[] = {Value(0.0)}; invoke(t227797, NM(574), SITE(146028), t227798, uint32_t(1)); }); }); L227795: t227796; });
}
return undefined;
}
// function 138199
Value w15722(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88601 = c[0]; Value v2_88602 = c[1]; 
return ({ const Value t228129 = get(self, NM(3282), SITE(146443)); ({ const Value t228130[] = {TX(2552), made(SHAPE(946), {k_88601, v2_88602})}; invoke(t228129, NM(2174), SITE(146444), t228130, uint32_t(2)); }); });
}
// constructor 138615
Value w15774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88812 = c[0]; Value t228739 = c[1]; if (t228739.undef()) t228739 = Value(function(w15775, "get", 0, {}, 2)); Value get_88813 = t228739; 
(void)({ const Value t228740 = h4_88812; set(self, NM(103), t228740, SITE(147233)); t228740; });
(void)({ const Value t228741 = get_88813; set(self, NM(325), t228741, SITE(147234)); t228741; });
(void)({ const Value t228743 = ({ Obj* t228742 = object(1); copyInto(t228742, G.STD_4102); Value{t228742}; }); set(self, NM(41), t228743, SITE(147235)); t228743; });
(void)({ const Value t228744 = TX(1453); set(self, NM(279), t228744, SITE(147236)); t228744; });
(void)({ const double t228745 = 1.0; set(self, NM(596), Value(t228745), SITE(147237)); t228745; });
(void)({ const double t228746 = 0.06; set(self, NM(1993), Value(t228746), SITE(147238)); t228746; });
(void)({ const Value t228747 = Value(object()); set(self, NM(1213), t228747, SITE(147239)); t228747; });
(void)({ const Value t228748 = Value(object()); set(self, NM(321), t228748, SITE(147240)); t228748; });
(void)({ const Value t228749 = Value(object()); set(self, NM(574), t228749, SITE(147241)); t228749; });
(void)({ const Value t228750 = made(SHAPE(2215), {Value(true), Value(true)}); set(self, NM(3569), t228750, SITE(147242)); t228750; });
(void)({ const double t228751 = 0.0; set(self, NM(3570), Value(t228751), SITE(147243)); t228751; });
return self;
}
// wearOf 139787
Value w15868(const Call& c) { (void)c;     Value car3_89017 = c[0]; Value part_89018 = c[1]; 
return ({ const Value t229257 = get(car3_89017, NM(1801), SITE(147648)); ({ const Value t229258[] = {Value(function(w15869, "", 2, {part_89018}, 2)), Value(1.0)}; invoke(t229257, NM(613), SITE(147649), t229258, uint32_t(2)); }); });
}
// classFor 140311
Value w15952(const Call& c) { (void)c;     Value s2_89178 = c[0]; 
Value c2_89179 = ({ const Value t229572 = element(({ const Value t229570 = ({ const Value t229568 = ({ const Value t229566 = get(s2_89178, NM(1371), SITE(147881)); ({ const Value t229567[] = {Value(function(w15953, "", 1, {}, 2))}; invoke(t229566, NM(4), SITE(147882), t229567, uint32_t(1)); }); }); ({ const Value t229569[] = {Value(function(w15954, "", 1, {}, 2))}; invoke(t229568, NM(41), SITE(147883), t229569, uint32_t(1)); }); }); ({ const Value t229571[] = {Value(function(w15955, "", 2, {}, 2))}; invoke(t229570, NM(21), SITE(147884), t229571, uint32_t(1)); }); }), 0.0); !t229572.none() ? t229572 : Value(15.0); });
return (less(c2_89179, Value(11.6), 0) ? TX(3296) : (less(c2_89179, Value(13.6), 0) ? TX(3079) : TX(13834)));
}
// title 140374
Value w16003(const Call& c) { (void)c;      
return TX(13866);
}
// function 140378
Value w16021(const Call& c) { (void)c;     Value x_89223 = c[0]; 
return Value(!truthy(get(x_89223, NM(1763), SITE(147957))));
}
// guestFor 141351
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89538 = c[0]; 
Value l_89539 = ({ Arr* t230842 = array(4); t230842->push(Value(23.0)); t230842->push(Value(5.0)); t230842->push(Value(8.0)); spread(t230842, ({ const Value t230846 = ({ Arr* t230843 = array(2); spread(t230843, ({ const Value t230844 = G.GROUPC_4299; ({ const Value t230845[] = {Value(1.0)}; invoke(t230844, NM(358), SITE(148868), t230845, uint32_t(1)); }); })); t230843->push(Value(44.0)); Value{t230843}; }); ({ const Value t230847[] = {Value(function(w16147, "", 1, {}, 2))}; invoke(t230846, NM(4), SITE(148869), t230847, uint32_t(1)); }); })); Value{t230842}; });
return ({ const Value t230851 = element(l_89539, double(i32(({ Value t230850 = ({ Value t230849 = ({ Value t230848 = get(s2_89538, NM(296), SITE(148870)); add(t230848, Value((num(get(s2_89538, NM(510), SITE(148871))) * 2.0))); }); add(t230849, Value((less(get(s2_89538, NM(1789), SITE(148872)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t230850), num(lengthOf(l_89539, SITE(148873)))); })) | i32(0.0))); !t230851.none() ? t230851 : Value(23.0); });
}
// week 142304
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89625 = c[0]; 
Value g_89626 = Value(array()); Value ev_89627 = f4468(s2_89625); Value show3_89628 = ({ const Value t231008 = ({ const Value t231006 = ev_89627; ({ const Value t231007[] = {Value(function(w16187, "", 1, {s2_89625}, 2))}; invoke(t231006, NM(41), SITE(149058), t231007, uint32_t(1)); }); }); ({ const Value t231009[] = {Value(function(w16188, "", 1, {}, 2))}; invoke(t231008, NM(4), SITE(149059), t231009, uint32_t(1)); }); }); Value refs_89629 = ({ Arr* t231010 = array(3); spread(t231010, ({ const Value t231011 = get(s2_89625, NM(1371), SITE(149060)); ({ const Value t231012[] = {Value(function(w16189, "", 1, {}, 2))}; invoke(t231011, NM(41), SITE(149061), t231012, uint32_t(1)); }); })); spread(t231010, (truthy(get(s2_89625, NM(1890), SITE(149062))) ? listed({TX(3037)}) : Value(array()))); spread(t231010, ({ const Value t231013 = get(s2_89625, NM(1897), SITE(149063)); ({ const Value t231014[] = {Value(function(w16190, "", 2, {}, 2))}; invoke(t231013, NM(41), SITE(149064), t231014, uint32_t(1)); }); })); Value{t231010}; }); Value fits3_89630 = Value(function(w16191, "fits3", 1, {refs_89629, s2_89625}, 2));
if (truthy(get(s2_89625, NM(745), SITE(149065)))) {
(void)({ const Value t231015 = g_89626; ({ const Value t231016[] = {made(SHAPE(634), {get(get(s2_89625, NM(745), SITE(149066)), NM(1829), SITE(149067)), get(get(s2_89625, NM(745), SITE(149068)), NM(60), SITE(149069)), listed({({ const Value t231017[] = {element(get(get(s2_89625, NM(745), SITE(149070)), NM(80), SITE(149071)), 0.0), listed({TX(877), Value(1.0)}), ({ Obj* t231018 = object(3); copyInto(t231018, (less(({ const Value t231021[] = {s2_89625}; call(G.sitPay_4272, undefined, t231021, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2250), {Value((-num(({ const Value t231019[] = {s2_89625}; call(G.sitPay_4272, undefined, t231019, uint32_t(1)); }))))}) : made(SHAPE(2244), {({ const Value t231020[] = {s2_89625}; call(G.sitPay_4272, undefined, t231020, uint32_t(1)); })}))); t231018->put(NM(592), element(get(get(s2_89625, NM(745), SITE(149072)), NM(80), SITE(149073)), 1.0)); t231018->put(NM(829), ((equal(get(get(s2_89625, NM(745), SITE(149102)), NM(88), SITE(149103)), TX(2589)) && ({ Value t231033 = get(s2_89625, NM(861), SITE(149104)); less(t231033, Value((-num(({ const Value t231032[] = {s2_89625}; call(G.sitPay_4272, undefined, t231032, uint32_t(1)); })))), 0); })) ? TX(2963) : (truthy(({ const bool t231031 = equal(get(get(s2_89625, NM(745), SITE(149099)), NM(88), SITE(149100)), TX(13994)); !t231031 ? Value(t231031) : get(s2_89625, NM(1889), SITE(149101)); })) ? TX(3041) : (truthy(({ const Value t231030 = ({ const Value t231028 = listed({TX(4340), TX(955), TX(6600), TX(14018), TX(7058), TX(957)}); ({ const Value t231029[] = {get(get(s2_89625, NM(745), SITE(149095)), NM(88), SITE(149096))}; invoke(t231028, NM(401), SITE(149097), t231029, uint32_t(1)); }); }); !truthy(t231030) ? t231030 : Value(!truthy(get(s2_89625, NM(1849), SITE(149098)))); })) ? TX(2749) : ((((((equal(get(get(s2_89625, NM(745), SITE(149080)), NM(88), SITE(149081)), TX(2813)) && less(get(s2_89625, NM(861), SITE(149082)), Value(5.0), 0)) || (equal(get(get(s2_89625, NM(745), SITE(149083)), NM(88), SITE(149084)), TX(387)) && less(get(s2_89625, NM(861), SITE(149085)), Value(120.0), 0))) || (equal(get(get(s2_89625, NM(745), SITE(149086)), NM(88), SITE(149087)), TX(527)) && less(get(s2_89625, NM(861), SITE(149088)), Value(60.0), 0))) || (equal(get(get(s2_89625, NM(745), SITE(149089)), NM(88), SITE(149090)), TX(668)) && less(get(s2_89625, NM(861), SITE(149091)), Value(90.0), 0))) || (equal(get(get(s2_89625, NM(745), SITE(149092)), NM(88), SITE(149093)), TX(2615)) && less(get(s2_89625, NM(861), SITE(149094)), Value(400.0), 0))) ? TX(2963) : (truthy(({ const Value t231027 = ({ const Value t231023 = ({ Value t231022 = G.SITS2_4274; element(t231022, get(get(s2_89625, NM(745), SITE(149074)), NM(88), SITE(149075))); }); ({ const Value t231024[] = {s2_89625}; invoke(t231023, NM(1228), SITE(149076), t231024, uint32_t(1)); }); }); truthy(t231027) ? t231027 : ({ const Value t231025 = listed({TX(635), TX(13994), TX(13995)}); ({ const Value t231026[] = {get(get(s2_89625, NM(745), SITE(149077)), NM(88), SITE(149078))}; invoke(t231025, NM(401), SITE(149079), t231026, uint32_t(1)); }); }); })) ? TX(26) : TX(13996))))))); Value{t231018}; })}; call(G.ch_4333, undefined, t231017, uint32_t(3)); }), ({ const Value t231034[] = {element(get(get(s2_89625, NM(745), SITE(149105)), NM(343), SITE(149106)), 0.0), listed({TX(877), Value(0.0)}), made(SHAPE(636), {element(get(get(s2_89625, NM(745), SITE(149107)), NM(343), SITE(149108)), 1.0)})}; call(G.ch_4333, undefined, t231034, uint32_t(3)); })})})}; invoke(t231015, NM(5), SITE(149109), t231016, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_89625, NM(1816), SITE(149110)), SITE(149111)))) {
(void)({ const Value t231035 = g_89626; ({ const Value t231036[] = {made(SHAPE(634), {TX(14124), TX(14125), ({ Arr* t231037 = array(2); spread(t231037, ({ const Value t231038 = get(s2_89625, NM(1816), SITE(149112)); ({ const Value t231039[] = {Value(function(w16193, "", 2, {s2_89625}, 2))}; invoke(t231038, NM(41), SITE(149113), t231039, uint32_t(1)); }); })); t231037->push(({ const Value t231040[] = {TX(14126), listed({TX(14127)})}; call(G.ch_4333, undefined, t231040, uint32_t(2)); })); Value{t231037}; })})}; invoke(t231035, NM(5), SITE(149114), t231036, uint32_t(1)); }); });
}
for (Walk t231041(listed({TX(2985), TX(2989)})); t231041.next();) { Value day17_89641 = t231041.now();
{
Value l_89642 = ({ const Value t231042 = show3_89628; ({ const Value t231043[] = {Value(function(w16194, "", 1, {day17_89641}, 2))}; invoke(t231042, NM(4), SITE(149115), t231043, uint32_t(1)); }); }); Value ok2_89643 = ({ const Value t231044 = l_89642; ({ const Value t231045[] = {fits3_89630}; invoke(t231044, NM(4), SITE(149116), t231045, uint32_t(1)); }); }); double rest5_89644 = ({ Value t231046 = lengthOf(l_89642, SITE(149117)); (num(t231046) - num(lengthOf(ok2_89643, SITE(149118)))); });
if (truthy(lengthOf(l_89642, SITE(149119)))) {
(void)({ const Value t231047 = g_89626; ({ const Value t231048[] = {made(SHAPE(634), {day17_89641, (truthy(lengthOf(ok2_89643, SITE(149121))) ? (truthy(({ const double t231049 = rest5_89644; !truthy(t231049) ? Value(t231049) : Value(equal(day17_89641, TX(2989))); })) ? glue({Value(rest5_89644), TX(14128)}) : TX(26)) : (truthy(lengthOf(refs_89629, SITE(149120))) ? TX(14129) : TX(14130))), ({ const Value t231050 = ok2_89643; ({ const Value t231051[] = {Value(function(w16195, "", 1, {s2_89625, refs_89629}, 2))}; invoke(t231050, NM(41), SITE(149122), t231051, uint32_t(1)); }); })})}; invoke(t231047, NM(5), SITE(149123), t231048, uint32_t(1)); }); });
} else {
(void)({ const Value t231052 = g_89626; ({ const Value t231053[] = {made(SHAPE(634), {day17_89641, TX(14131), Value(array())})}; invoke(t231052, NM(5), SITE(149124), t231053, uint32_t(1)); }); });
}
}
}
(void)({ const Value t231054 = g_89626; ({ const Value t231055[] = {made(SHAPE(634), {TX(2671), glue({get(s2_89625, NM(1849), SITE(149125)), TX(14057)}), ({ Arr* t231056 = array(5); t231056->push(({ const Value t231057[] = {TX(14132), listed({TX(4526)}), made(SHAPE(2251), {({ const Value t231058[] = {s2_89625}; call(G.shiftPay_4216, undefined, t231058, uint32_t(1)); }), add((truthy(get(s2_89625, NM(1889), SITE(149126))) ? TX(26) : TX(14133)), TX(14134)), Value(1.0), (less(get(s2_89625, NM(1887), SITE(149127)), Value(3.0), 3) ? TX(14135) : TX(26))})}; call(G.ch_4333, undefined, t231057, uint32_t(3)); })); spread(t231056, ({ const Value t231061 = ({ const Value t231059 = get(s2_89625, NM(1371), SITE(149128)); ({ const Value t231060[] = {Value(function(w16199, "", 1, {}, 2))}; invoke(t231059, NM(4), SITE(149129), t231060, uint32_t(1)); }); }); ({ const Value t231062[] = {Value(function(w16200, "", 1, {}, 2))}; invoke(t231061, NM(41), SITE(149130), t231062, uint32_t(1)); }); })); spread(t231056, ({ const Value t231065 = ({ const Value t231063 = get(s2_89625, NM(1371), SITE(149131)); ({ const Value t231064[] = {Value(function(w16201, "", 1, {s2_89625}, 2))}; invoke(t231063, NM(4), SITE(149132), t231064, uint32_t(1)); }); }); ({ const Value t231066[] = {Value(function(w16202, "", 1, {}, 2))}; invoke(t231065, NM(41), SITE(149133), t231066, uint32_t(1)); }); })); spread(t231056, ({ const Value t231069 = ({ const Value t231067 = get(s2_89625, NM(1371), SITE(149134)); ({ const Value t231068[] = {Value(function(w16203, "", 1, {s2_89625}, 2))}; invoke(t231067, NM(4), SITE(149135), t231068, uint32_t(1)); }); }); ({ const Value t231070[] = {Value(function(w16204, "", 1, {}, 2))}; invoke(t231069, NM(41), SITE(149136), t231070, uint32_t(1)); }); })); spread(t231056, (truthy(({ const Value t231079 = lengthOf(get(s2_89625, NM(527), SITE(149152)), SITE(149153)); truthy(t231079) ? t231079 : ({ const Value t231077 = get(s2_89625, NM(1371), SITE(149154)); ({ const Value t231078[] = {Value(function(w16205, "", 1, {}, 2))}; invoke(t231077, NM(8), SITE(149155), t231078, uint32_t(1)); }); }); })) ? listed({({ const Value t231071[] = {(truthy(lengthOf(get(s2_89625, NM(527), SITE(149138)), SITE(149139))) ? ({ const Value t231072[] = {element(get(s2_89625, NM(527), SITE(149137)), 0.0)}; call(G.jobName_4262, undefined, t231072, uint32_t(1)); }) : TX(14136)), listed({TX(2607)}), ({ Obj* t231073 = object(4); copyInto(t231073, (truthy(lengthOf(get(s2_89625, NM(527), SITE(149142)), SITE(149143))) ? made(SHAPE(2244), {get(element(get(s2_89625, NM(527), SITE(149140)), 0.0), NM(837), SITE(149141))}) : Value(object()))); t231073->put(NM(592), (less(lengthOf(get(s2_89625, NM(527), SITE(149149)), SITE(149150)), Value(1.0), 1) ? glue({TX(14137), ({ const Value t231074[] = {({ const Value t231075[] = {element(get(s2_89625, NM(527), SITE(149144)), 1.0)}; call(G.jobName_4262, undefined, t231075, uint32_t(1)); })}; call(G.low6_4189, undefined, t231074, uint32_t(1)); }), TX(2677), ({ const Value t231076[] = {get(element(get(s2_89625, NM(527), SITE(149145)), 1.0), NM(837), SITE(149146))}; call(G.money_4124, undefined, t231076, uint32_t(1)); }), TX(2621)}) : (truthy(lengthOf(get(s2_89625, NM(527), SITE(149147)), SITE(149148))) ? TX(14138) : TX(14139)))); t231073->put(NM(1849), Value(1.0)); t231073->put(NM(829), (truthy(get(s2_89625, NM(1849), SITE(149151))) ? TX(26) : TX(2749))); Value{t231073}; })}; call(G.go_4334, undefined, t231071, uint32_t(3)); })}) : Value(array()))); Value{t231056}; })})}; invoke(t231054, NM(5), SITE(149156), t231055, uint32_t(1)); }); });
for (Walk t231080(get(s2_89625, NM(1817), SITE(149157))); t231080.next();) { Value p_89657 = t231080.now();
(void)({ const Value t231081 = g_89626; ({ const Value t231082[] = {made(SHAPE(634), {({ const Value t231083[] = {get(p_89657, NM(1752), SITE(149158))}; call(G.cap2_4188, undefined, t231083, uint32_t(1)); }), glue({get(p_89657, NM(60), SITE(149159)), TX(2582), get(p_89657, NM(916), SITE(149160)), TX(2564), get(p_89657, NM(1344), SITE(149161)), TX(14140), get(p_89657, NM(846), SITE(149162)), TX(2582), ({ const Value t231084[] = {Value(({ Value t231085 = get(p_89657, NM(837), SITE(149163)); (num(t231085) - num(get(p_89657, NM(104), SITE(149164)))); }))}; call(G.money_4124, undefined, t231084, uint32_t(1)); }), TX(2621)}), Value(array())})}; invoke(t231081, NM(5), SITE(149165), t231082, uint32_t(1)); }); });
}
(void)({ const Value t231086 = g_89626; ({ const Value t231087[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231088[] = {(({ Value t231089 = get(s2_89625, NM(1789), SITE(149166)); less(t231089, Value(G.WEEKS_4118), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t231090 = object(3); t231090->put(NM(592), ({ const Value t231095 = ({ const Value t231093 = listed({(!truthy(get(s2_89625, NM(1889), SITE(149167))) ? TX(14141) : TX(26)), ({ const Value t231091[] = {({ const Value t231092[] = {s2_89625}; call(G.weekSum_4291, undefined, t231092, uint32_t(1)); })}; call(G.movesText_4194, undefined, t231091, uint32_t(1)); })}); ({ const Value t231094[] = {global(NM(615), SITE(149168))}; invoke(t231093, NM(4), SITE(149169), t231094, uint32_t(1)); }); }); ({ const Value t231096[] = {TX(335)}; invoke(t231095, NM(42), SITE(149170), t231096, uint32_t(1)); }); })); t231090->put(NM(1852), Value(true)); copyInto(t231090, ({ const Value t231097[] = {({ const Value t231098[] = {({ const Value t231100 = ({ const Value t231099[] = {s2_89625}; call(G.weekSum_4291, undefined, t231099, uint32_t(1)); }); ({ const Value t231101[] = {Value(function(w16206, "", 1, {}, 2))}; invoke(t231100, NM(41), SITE(149171), t231101, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t231098, uint32_t(1)); })}; call(G.net3_4292, undefined, t231097, uint32_t(1)); })); Value{t231090}; })}; call(G.ch_4333, undefined, t231088, uint32_t(3)); })})})}; invoke(t231086, NM(5), SITE(149172), t231087, uint32_t(1)); }); });
return made(SHAPE(2252), {TX(2713), ({ const Value t231102[] = {get(s2_89625, NM(1914), SITE(149173))}; call(G.movesText_4194, undefined, t231102, uint32_t(1)); }), glue({TX(3314), get(s2_89625, NM(510), SITE(149174)), TX(14095), get(s2_89625, NM(1789), SITE(149175)), TX(2564), Value(G.WEEKS_4118)}), ({ const Value t231108 = ({ Value t231104; t231104 = ({ const Value t231107 = ({ const Value t231105 = get(s2_89625, NM(1901), SITE(149176)); ({ const Value t231106[] = {Value((-1.0))}; invoke(t231105, NM(6), SITE(149177), t231106, uint32_t(1)); }); }); if (t231107.none()) goto L231103; get(t231107, NM(89), SITE(149178)); }); L231103: t231104; }); truthy(t231108) ? t231108 : TX(26); }), g_89626, G.SCREENS_4336});
}
// function 142324
Value w16208(const Call& c) { (void)c;     Value c2_89664 = c[0]; 
return get(c2_89664, NM(1), SITE(149385));
}
// line 142371
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89702 = c[0]; 
Value r_89703 = f4508(s2_89702);
return made(SHAPE(2276), {TX(526), (truthy(get(r_89703, NM(1968), SITE(149530))) ? glue({get(get(r_89703, NM(1968), SITE(149528)), NM(18), SITE(149529))}) : TX(14269)), (truthy(get(r_89703, NM(1921), SITE(149544))) ? glue({TX(14270), ({ const Value t231405[] = {get(r_89703, NM(1921), SITE(149531))}; call(G.sec4_4126, undefined, t231405, uint32_t(1)); }), TX(14271), ({ const Value t231406[] = {get(get(r_89703, NM(1968), SITE(149532)), NM(1921), SITE(149533))}; call(G.sec4_4126, undefined, t231406, uint32_t(1)); }), TX(2582), (({ Value t231409 = get(get(r_89703, NM(831), SITE(149540)), NM(1926), SITE(149541)); less(t231409, get(get(r_89703, NM(831), SITE(149542)), NM(1968), SITE(149543)), 1); }) ? glue({TX(14272), ({ const Value t231407[] = {get(get(r_89703, NM(831), SITE(149534)), NM(1926), SITE(149535))}; call(G.sec4_4126, undefined, t231407, uint32_t(1)); }), TX(14273)}) : (truthy(get(get(r_89703, NM(831), SITE(149538)), NM(1968), SITE(149539))) ? glue({TX(14274), ({ const Value t231408[] = {get(get(r_89703, NM(831), SITE(149536)), NM(1968), SITE(149537))}; call(G.sec4_4126, undefined, t231408, uint32_t(1)); }), TX(14251)}) : TX(14275)))}) : TX(26)), Value(array()), Value(array()), r_89703});
}
// function 142384
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value k_89725 = c[0]; 
return ({ const Value t231505[] = {element(({ const Value t231506 = G.ROADDO_4244; ({ const Value t231507[] = {Value(function(w16227, "", 1, {k_89725}, 2))}; invoke(t231506, NM(469), SITE(149612), t231507, uint32_t(1)); }); }), 1.0)}; call(G.low6_4189, undefined, t231505, uint32_t(1)); });
}
// function 142429
Value w16274(const Call& c) { (void)c;   const Value s2_89759 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1];  Value m3_89803 = c[0]; 
return ({ const Value t231914 = listed({TX(2701), TX(2705), TX(2707)}); ({ const Value t231915[] = {Value(function(w16275, "", 1, {s2_89759, c2_89762, m3_89803}, 2))}; invoke(t231914, NM(41), SITE(150003), t231915, uint32_t(1)); }); });
}
// still 142817
Value w16383(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6018;
}
// css8 142987
Value w16386(const Call& c) { (void)c;     Value c2_90041 = c[0]; Value t232662 = c[1]; if (t232662.undef()) t232662 = Value(1.0); Value a2_90042 = t232662; 
return glue({TX(42), element(c2_90041, 0.0), TX(25), element(c2_90041, 1.0), TX(25), element(c2_90041, 2.0), TX(25), a2_90042, TX(43)});
}
// function 143371
Value w16405(const Call& c) { (void)c;     Value c2_90080 = c[0]; 
return ({ const Value t232742 = c2_90080; ({ const Value t232743[] = {TX(3502), Value(function(w16406, "", 1, {c2_90080}, 2))}; invoke(t232742, NM(2073), SITE(151041), t232743, uint32_t(2)); }); });
}
// function 143828
Value w16463(const Call& c) { (void)c;   const Value c2_90260 = c.fn->held_()[0];  Value p_90267 = c[0]; 
return ({ const Value t233236 = p_90267; ({ const Value t233237[] = {add(TX(14596), get(get(c2_90260, NM(283), SITE(151518)), NM(3657), SITE(151519))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_90260, NM(2067), SITE(151520)), NM(88), SITE(151521))))), TX(3621)}; invoke(t233236, NM(89), SITE(151522), t233237, uint32_t(5)); }); });
}
// fits 144036
Value w16523(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4435;
}
// function 144820
Value w16610(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90565 = c.fn->held_()[0];  Value p_90566 = c[0]; 
if (!truthy(get(get(c2_90565, NM(283), SITE(152058)), NM(3662), SITE(152059)))) {
(void)({ const Value t233994[] = {p_90566, get(c2_90565, NM(89), SITE(152060)), get(get(c2_90565, NM(283), SITE(152061)), NM(3663), SITE(152062))}; call(G.kettle_4440, undefined, t233994, uint32_t(3)); });
}
return undefined;
}
// haul2 145036
Value w16649(const Call& c) { (void)c;     Value m3_90693 = c[0]; Value x_90694 = c[1]; Value t_90695 = c[2]; 
return ({ double t234231 = (1.42 + (0.24 * std::sin((num(t_90695) * 7.0)))); f4698(m3_90693, x_90694, Value(t234231), made(SHAPE(853), {Value(1.0), Value((-0.26))})); });
}
// function 145104
Value w16658(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90711 = c.fn->held_()[0];  Value p2_90713 = c[0]; 
return ({ const Value t234270[] = {p2_90713, t_90711}; call(G.kettle_4440, undefined, t234270, uint32_t(2)); });
}
// function 145688
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value u_90847 = c.fn->held_()[0]; Box* n3_90846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_90849 = c[0]; 
(void)({ const Value t234696 = get(p_90849, NM(0), SITE(152630)); invoke(t234696, NM(54), SITE(152631), nullptr, uint32_t(0)); });
(void)({ const Value t234697 = get(p_90849, NM(0), SITE(152632)); invoke(t234697, NM(148), SITE(152633), nullptr, uint32_t(0)); });
(void)({ const Value t234698 = get(p_90849, NM(0), SITE(152634)); ({ const Value t234699[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_90847)))), Value(0.6), Value(1.0)}; invoke(t234698, NM(391), SITE(152635), t234699, uint32_t(4)); }); });
(void)({ const Value t234700 = get(p_90849, NM(0), SITE(152636)); invoke(t234700, NM(414), SITE(152637), nullptr, uint32_t(0)); });
(void)({ const Value t234701 = p_90849; ({ const Value t234702[] = {TX(14762), ({ Value t234703 = listed({TX(14763), TX(3561), TX(3852)}); element(t234703, n3_90846->v); }), G.INK12_4485, Value(0.01)}; invoke(t234701, NM(285), SITE(152638), t234702, uint32_t(4)); }); });
(void)({ const Value t234704 = p_90849; ({ const Value t234705[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t234706 = listed({TX(14764), TX(3854), TX(3543)}); element(t234706, n3_90846->v); }), G.INK12_4485, Value(0.01)}; invoke(t234704, NM(133), SITE(152639), t234705, uint32_t(6)); }); });
(void)({ const Value t234707 = p_90849; ({ const Value t234708[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t234709 = listed({TX(14765), TX(14766), TX(4184)}); element(t234709, n3_90846->v); }), Value(0.05)}; invoke(t234707, NM(162), SITE(152640), t234708, uint32_t(7)); }); });
(void)({ const Value t234710 = get(p_90849, NM(0), SITE(152641)); invoke(t234710, NM(61), SITE(152642), nullptr, uint32_t(0)); });
return undefined;
}
// at 146673
Value w16887(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91167 = c.fn->held_()[0]; const Value t0_91169 = c.fn->held_()[1];  Value t_91170 = c[0]; 
return made(SHAPE(2361), {({ const Value t235628 = w_91167; ({ const Value t235629[] = {t_91170}; invoke(t235628, NM(6), SITE(153322), t235629, uint32_t(1)); }); }), made(SHAPE(2362), {Value(less(t_91170, add(t0_91169, Value(0.4)), 3))}), made(SHAPE(2363), {Value((less(t_91170, add(t0_91169, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_91170, add(t0_91169, Value(0.4)), 0) ? ({ double t235631 = ((-0.24) * num(({ const Value t235630[] = {Value((num(t_91170) / num(t0_91169)))}; call(G.clamp36_4503, undefined, t235630, uint32_t(1)); }))); (t235631 + (0.012 * std::sin((num(t_91170) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t235632[] = {t_91170, add(t0_91169, Value(0.4)), add(t0_91169, Value(2.0))}; call(G.S18_4508, undefined, t235632, uint32_t(3)); }))))))})});
}
// function 146756
Value w16915(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91240 = c.fn->held_()[0];  Value c2_91242 = c[0]; 
return (truthy(get(get(c2_91242, NM(99), SITE(153485)), NM(901), SITE(153486))) ? ({ const Value t235872 = get(G.STORIES2_4548, NM(3594), SITE(153484)); const Value t235873 = element(t235872, Value(1.0)); ({ const Value t235874[] = {c2_91242}; call(t235873, t235872, t235874, uint32_t(1)); }); }) : ({ const Value t235875[] = {c2_91242}; call(f3_91240, undefined, t235875, uint32_t(1)); }));
}
// function 146766
Value w16924(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146947
Value w16943(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91301 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91302 = c[0]; 
(void)({ const Value t236039 = p3_91302; ({ const Value t236040[] = {TX(14926), TX(2477), Value(0.0)}; invoke(t236039, NM(285), SITE(153569), t236040, uint32_t(3)); }); });
(void)({ const Value t236041 = p3_91302; ({ const Value t236042[] = {TX(14927), ({ Value t236043 = listed({TX(3851), TX(356), TX(3862), TX(2398), TX(2505), TX(3852), TX(3561)}); element(t236043, n3_91301->v); }), G.INK14_4555, Value(0.006)}; invoke(t236041, NM(285), SITE(153570), t236042, uint32_t(4)); }); });
(void)({ const Value t236044 = p3_91302; ({ const Value t236045[] = {TX(14928), (equal(n3_91301->v, Value(4.0)) ? TX(14929) : TX(2491)), Value(0.0)}; invoke(t236044, NM(285), SITE(153571), t236045, uint32_t(3)); }); });
(void)({ const Value t236046 = p3_91302; ({ const Value t236047[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4217), Value(0.008)}; invoke(t236046, NM(330), SITE(153572), t236047, uint32_t(3)); }); });
if (equal(n3_91301->v, Value(4.0))) {
(void)({ const Value t236048 = p3_91302; ({ const Value t236049[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(70), Value(0.004)}; invoke(t236048, NM(330), SITE(153573), t236049, uint32_t(3)); }); });
}
return undefined;
}
// function 147074
Value w16963(const Call& c) { (void)c;     Value c2_91340 = c[0]; 
const Value t236201 = c2_91340; needObject(t236201); Value P14_91341 = get(t236201, NM(99), SITE(153663)); Value V3_91342 = get(t236201, NM(2067), SITE(153664)); Value t_91343 = get(t236201, NM(89), SITE(153665)); double u_91344 = Jmod((num(t_91343) * 0.5), 7.0);
if (!equal(get(get(get(c2_91340, NM(474), SITE(153666)), NM(659), SITE(153667)), NM(1818), SITE(153668)), TX(1298))) {
return undefined;
}
Value a2_91345 = add(add(get(P14_91341, NM(127), SITE(153669)), Value(1.2)), Value(((u_91344 < 2.0) ? 0.0 : ((u_91344 < 3.0) ? ((u_91344 - 2.0) * 0.5) : ((u_91344 < 5.5) ? 0.5 : (0.5 - (((u_91344 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t236202 = get(c2_91340, NM(702), SITE(153670)); ({ const Value t236203[] = {({ const Value t236204 = c2_91340; ({ const Value t236205[] = {a2_91345}; invoke(t236204, NM(300), SITE(153671), t236205, uint32_t(1)); }); }), Value(({ Value t236206 = get(V3_91342, NM(808), SITE(153672)); (num(t236206) - (0.84 * num(get(V3_91342, NM(88), SITE(153673))))); })), Value(function(w16964, "", 1, {Value(u_91344)}, 2))}; invoke(t236202, NM(6), SITE(153674), t236203, uint32_t(3)); }); });
return undefined;
}
// play 147314
Value w17012(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91509 = c[0]; 
const Value t236614 = c2_91509; needObject(t236614); Value P14_91510 = get(t236614, NM(99), SITE(153905)); double a2_91511 = ({ Value t236615 = add(get(P14_91510, NM(313), SITE(153906)), Value(0.35)); Jmin(num(t236615), (num(get(P14_91510, NM(422), SITE(153907))) - 2.0)); }); Value z_91512 = ({ const Value t236616[] = {TX(2615), Value((a2_91511 + 1.5))}; construct(G.Way2_4397, t236616, uint32_t(2)); });
(void)({ const Value t236623 = ({ const Value t236621 = ({ const Value t236619 = ({ const Value t236617 = z_91512; ({ const Value t236618[] = {Value((-1.0))}; invoke(t236617, NM(117), SITE(153908), t236618, uint32_t(1)); }); }); ({ const Value t236620[] = {TX(803), Value(3.2)}; invoke(t236619, NM(899), SITE(153909), t236620, uint32_t(2)); }); }); ({ const Value t236622[] = {add(get(P14_91510, NM(422), SITE(153910)), Value(0.6)), Value(1.0)}; invoke(t236621, NM(895), SITE(153911), t236622, uint32_t(2)); }); }); ({ const Value t236624[] = {Value(1.0)}; invoke(t236623, NM(85), SITE(153912), t236624, uint32_t(1)); }); });
return made(SHAPE(830), {Value(6.0), listed({Value((a2_91511 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2615), TX(15003)})}), Value(array()), Value(function(w17013, "at", 1, {Value(a2_91511), z_91512}, 2))});
}
// low7 147404
Value w17027(const Call& c) { (void)c;     Value d_91527 = c[0]; 
return (equal(get(d_91527, NM(88), SITE(153930)), TX(1298)) ? made(SHAPE(2373), {Value((-0.05)), Value(true)}) : (equal(get(d_91527, NM(88), SITE(153929)), TX(4092)) ? made(SHAPE(2373), {Value((-0.025)), Value(true)}) : (equal(get(d_91527, NM(88), SITE(153928)), TX(4106)) ? made(SHAPE(2374), {Value(0.035)}) : Value(object()))));
}
// function 148474
Value w17081(const Call& c) { Globals& G = *now_; (void)c;     const Value t236910 = listOf(c[0]); Value t_91695 = element(t236910, 0.0); Value q2_91696 = tail(t236910, 1); 
return ({ Arr* t236911 = array(2); t236911->push(Value(Jmax(0.6, (num(t_91695) - G.HALF7_4629)))); spread(t236911, q2_91696); Value{t236911}; });
}
// function 148958
Value w17149(const Call& c) { (void)c;   const Value t_91855 = c.fn->held_()[0]; const Value t0_91853 = c.fn->held_()[1]; const double x_91851 = num(c.fn->held_()[2]);  Value p_91856 = c[0]; 
double u_91857 = std::fabs(std::sin(((num(t_91855) - num(t0_91853)) * 3.4)));
(void)({ const Value t237240 = p_91856; ({ const Value t237241[] = {listed({listed({Value((x_91851 + 0.14)), Value(1.9)}), listed({Value((x_91851 + 0.22)), Value((2.55 + (0.12 * u_91857)))})}), TX(2518), Value(0.028)}; invoke(t237240, NM(381), SITE(154366), t237241, uint32_t(3)); }); });
(void)({ const Value t237242 = p_91856; ({ const Value t237243[] = {listed({listed({Value((x_91851 + 0.14)), Value((2.55 + (0.12 * u_91857)))}), listed({Value((x_91851 + 0.32)), Value((2.55 + (0.12 * u_91857)))}), listed({Value((x_91851 + 0.3)), Value((2.72 + (0.12 * u_91857)))}), listed({Value((x_91851 + 0.16)), Value((2.72 + (0.12 * u_91857)))})}), TX(15049)}; invoke(t237242, NM(702), SITE(154367), t237243, uint32_t(2)); }); });
return undefined;
}
// function 149651
Value w17273(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92172 = c[0]; 
return ({ const bool t238137 = !truthy(({ const Value t238133 = get(self, NM(1970), SITE(155118)); ({ const Value t238134[] = {k_92172}; invoke(t238133, NM(10), SITE(155119), t238134, uint32_t(1)); }); })); !t238137 ? Value(t238137) : ({ const Value t238135 = get(self, NM(1970), SITE(155120)); ({ const Value t238136[] = {k_92172}; invoke(t238135, NM(573), SITE(155121), t238136, uint32_t(1)); }); }); });
}
// speak 149979
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92288 = c[0]; Value id_92289 = c[1]; Value t238568 = c[2]; if (t238568.undef()) t238568 = Value(0.0); Value wait_92290 = t238568; 
(void)({ const Value t238577 = made(SHAPE(2419), {who4_92288, id_92289, ({ const Value t238572 = ({ Value t238570; t238570 = ({ const Value t238571 = element(G.BY_4635, id_92289); if (t238571.none()) goto L238569; element(t238571, 3.0); }); L238569: t238570; }); truthy(t238572) ? t238572 : TX(26); }), Value((-num(wait_92290))), Value((1.5 + (num(lengthOf(({ const Value t238576 = ({ Value t238574; t238574 = ({ const Value t238575 = element(G.BY_4635, id_92289); if (t238575.none()) goto L238573; element(t238575, 3.0); }); L238573: t238574; }); truthy(t238576) ? t238576 : TX(26); }), SITE(155547))) * 0.055)))}); set(self, NM(1904), t238577, SITE(155548)); t238577; });
(void)({ Value t238579; t238579 = ({ const Value t238580 = self; const Value t238581 = get(t238580, NM(3711), SITE(155549)); if (t238581.none()) goto L238578; ({ const Value t238582[] = {id_92289}; call(t238581, t238580, t238582, uint32_t(1)); }); }); L238578: t238579; });
return undefined;
}
// function 150360
Value w17380(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92492 = c[0]; 
return f4676(p2_92492, G14_92432, Value(up6_92440), Value(true));
}
// function 150616
Value w17430(const Call& c) { (void)c;   const Value room7_92631 = c.fn->held_()[0];  Value b_92632 = c[0]; 
return ({ const Value t239861 = b_92632; ({ const Value t239862[] = {TX(4452), Value(equal(get(get(b_92632, NM(2224), SITE(156842)), NM(534), SITE(156843)), room7_92631))}; invoke(t239861, NM(2217), SITE(156844), t239862, uint32_t(2)); }); });
}
// back 150830
Value w17467(const Call& c) { (void)c;     Value p_92738 = c[0]; Value P14_92739 = c[1]; 
{ Box* n3_92740 = box(Value(0.0));
for (bool t240124 = false;; t240124 = true) { if (t240124) { n3_92740 = box(n3_92740->v); (n3_92740->v = Value((num(n3_92740->v) + 1.0)));
 } if (!less(n3_92740->v, Value(4.0), 0)) break;
(void)({ const Value t240125 = p_92738; ({ const Value t240126[] = {Value((num(get(P14_92739, NM(422), SITE(157099))) - 0.5)), Value((0.02 + (num(n3_92740->v) * 0.075))), Value(function(w17468, "", 1, {Value(reinterpret_cast<uint64_t>(n3_92740), 0)}, 2))}; invoke(t240125, NM(546), SITE(157100), t240126, uint32_t(3)); }); });
} }
return undefined;
}
// dataOf 151026
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92823 = c[0]; Value l_92824 = c[1]; Value coat3_92825 = c[2]; Value froms_92826 = c[3]; 
return made(SHAPE(2451), {get(l_92824, NM(1), SITE(157199)), get(get(l_92824, NM(907), SITE(157200)), NM(302), SITE(157201)), ({ const Value t240252[] = {get(l_92824, NM(907), SITE(157202))}; call(coat3_92825, undefined, t240252, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t240253 = froms_92826; ({ const Value t240254[] = {get(l_92824, NM(320), SITE(157203))}; invoke(t240253, NM(471), SITE(157204), t240254, uint32_t(1)); }); })))), ({ const Value t240255[] = {get(l_92824, NM(907), SITE(157205))}; call(G.marks2_4702, undefined, t240255, uint32_t(1)); }), get(s2_92823, NM(1789), SITE(157206)), ({ double t240256 = ((num(get(s2_92823, NM(510), SITE(157207))) - 1.0) * 20.0); add(Value(t240256), get(s2_92823, NM(1789), SITE(157208))); })});
}
// hen 151473
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value p_92965 = c[0]; Value a2_92966 = c[1]; Value b_92967 = c[2]; Value o_92968 = c[3]; 
return ({ const Value t240695[] = {p_92965, a2_92966, b_92967, Value(function(w17572, "", 2, {o_92968}, 2))}; call(G.px2_4761, undefined, t240695, uint32_t(4)); });
}
// sign 151917
Value w17631(const Call& c) { (void)c;     Value l_93285 = c[0]; 
return Value(((num(({ Value t241351 = get(element(l_93285, 2.0), NM(361), SITE(157857)); add(t241351, get(element(l_93285, 3.0), NM(361), SITE(157858))); })) / 2.0) + 0.1));
}
// curve4 152226
Value w17672(const Call& c) { (void)c;     Value f3_93438 = c[0]; 
return ({ const Value t241795 = global(NM(319), SITE(158139)); ({ const Value t241796[] = {made(SHAPE(14), {Value(70.0)}), Value(function(w17673, "", 2, {f3_93438}, 2))}; invoke(t241795, NM(320), SITE(158140), t241796, uint32_t(2)); }); });
}
// wob 152798
Value f17723(double v_93705, Value V3_93675, Value r_93700, Box* j_93698, double s2_93678) { 
return ({ Value t242698 = ({ Value t242694 = get(V3_93675, NM(0), SITE(159047)); add(t242694, Value(({ Value t242693 = ({ const Value t242692[] = {Value(1.0)}; call(r_93700, undefined, t242692, uint32_t(1)); }); (num(t242693) * num(get(V3_93675, NM(32), SITE(159048)))); }))); }); add(t242698, Value((({ double t242697 = (2.6 * std::sin(({ double t242695 = ((v_93705 * num(get(V3_93675, NM(103), SITE(159049)))) * 0.021); (t242695 + (num(j_93698->v) * 2.0)); }))); (t242697 + (1.1 * std::sin(num(({ double t242696 = ((v_93705 * num(get(V3_93675, NM(103), SITE(159050)))) * 0.057); add(Value(t242696), j_93698->v); }))))); }) * s2_93678))); });
}
// calendar 152848
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242745 = self; needObject(t242745); Value x_93741 = get(t242745, NM(0), SITE(159087)); Value L2_93742 = get(t242745, NM(97), SITE(159088)); Value T4_93743 = get(t242745, NM(807), SITE(159089)); Value c2_93744 = get(L2_93742, NM(1097), SITE(159090)); Value k_93745 = get(c2_93744, NM(32), SITE(159091)); Value p_93746 = ({ const Value t242746[] = {x_93741, k_93745}; construct(G.Pen5_4804, t242746, uint32_t(2)); }); Value on13_93747 = (equal(get(self, NM(84), SITE(159093)), TX(2785)) ? get(self, NM(89), SITE(159092)) : Value((-1.0))); double z_93748 = (num(k_93745) * num(get(get(self, NM(1313), SITE(159094)), NM(283), SITE(159095))));
(void)({ const Value t242747 = p_93746; ({ const Value t242748[] = {add(get(c2_93744, NM(0), SITE(159096)), Value(2.0)), add(get(c2_93744, NM(33), SITE(159097)), Value(4.0)), Value(function(w17731, "", 1, {}, 2))}; invoke(t242747, NM(6), SITE(159098), t242748, uint32_t(3)); }); });
(void)({ const Value t242749 = p_93746; ({ const Value t242750[] = {get(c2_93744, NM(0), SITE(159099)), get(c2_93744, NM(33), SITE(159100)), Value(function(w17732, "", 1, {Value(z_93748), on13_93747, T4_93743, self}, 2))}; invoke(t242749, NM(6), SITE(159101), t242750, uint32_t(3)); }); });
return undefined;
}
// long2 153974
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94393 = c[0]; 
return lengthOf(({ Value t244309 = G.ART_1142; element(t244309, get(q2_94393, NM(302), SITE(160143))); }), SITE(160144));
}
// function 154446
Value w17970(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94663 = c.fn->held_()[0]; const double r_94667 = num(c.fn->held_()[1]); const double l_94666 = num(c.fn->held_()[2]);  Value p2_94670 = c[0]; 
return ({ const Value t244965[] = {p2_94670, t_94663, TX(4289), listed({listed({Value(2.7), Value(r_94667)}), listed({Value(4.9), Value(l_94666)}), listed({Value(9.0), Value(l_94666)})}), Value(object())}; call(G.walk3_4889, undefined, t244965, uint32_t(5)); });
}
// live 155174
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value p_94974 = c[0]; Value t_94975 = c[1]; 
double X_94976 = 0.74; double Y_94977 = 0.022; double W6_94978 = 0.52; double H5_94979 = 0.375; Value u_94980 = ({ const Value t245885[] = {t_94975, Value(1.1), Value(2.3)}; call(G.st3_4835, undefined, t245885, uint32_t(3)); }); double c2_94981 = std::cos((M_PI * num(u_94980)));
(void)({ const Value t245886 = p_94974; ({ const Value t245887[] = {listed({listed({Value(((X_94976 - W6_94978) + 0.01)), Value((Y_94977 - 0.008))}), listed({Value(((X_94976 + W6_94978) + 0.01)), Value((Y_94977 - 0.008))}), listed({Value(((X_94976 + W6_94978) + 0.01)), Value(((Y_94977 + H5_94979) - 0.01))}), listed({Value(((X_94976 - W6_94978) + 0.01)), Value(((Y_94977 + H5_94979) - 0.01))})}), TX(15741), Value(0.0)}; invoke(t245886, NM(702), SITE(160741), t245887, uint32_t(3)); }); });
Value left_94982 = Value(function(w18091, "left", 1, {Value(W6_94978), Value(H5_94979)}, 2)); Value eleven_94983 = Value(function(w18093, "eleven", 1, {Value(W6_94978), Value(H5_94979)}, 2));
Value front5_94984 = Value(function(w18096, "front5", 1, {Value(W6_94978), Value(H5_94979)}, 2));

if (less(u_94980, Value(1.0), 3)) {
(void)({ const Value t245888 = p_94974; ({ const Value t245889[] = {Value((X_94976 - W6_94978)), Value(Y_94977), left_94982}; invoke(t245888, NM(546), SITE(160742), t245889, uint32_t(3)); }); });
} else {
(void)({ const Value t245890 = p_94974; ({ const Value t245891[] = {Value((X_94976 - W6_94978)), Value(Y_94977), Value(function(w18099, "", 1, {Value(W6_94978), Value(H5_94979), Value(Y_94977)}, 2))}; invoke(t245890, NM(546), SITE(160743), t245891, uint32_t(3)); }); });
}
(void)f18098(1.0, eleven_94983, p_94974, X_94976, Y_94977);
if (less(u_94980, Value(1.0), 0)) {
{
if ((c2_94981 > 0.0)) {
(void)f18098(Jmax(0.01, c2_94981), front5_94984, p_94974, X_94976, Y_94977);
} else {
(void)({ const Value t245892 = p_94974; ({ const Value t245893[] = {Value((X_94976 + (c2_94981 * W6_94978))), Value(Y_94977), left_94982, Value(0.0), Value(Jmax(0.01, (-c2_94981))), Value(1.0)}; invoke(t245892, NM(546), SITE(160744), t245893, uint32_t(6)); }); });
}
(void)({ const Value t245894 = p_94974; ({ const Value t245895[] = {Value(Jmin(X_94976, (X_94976 + (c2_94981 * W6_94978)))), Value(Y_94977), Value((std::fabs(c2_94981) * W6_94978)), Value(H5_94979), glue({TX(15855), Value((0.28 * (1.0 - std::fabs(c2_94981)))), TX(43)}), Value(0.0)}; invoke(t245894, NM(313), SITE(160745), t245895, uint32_t(6)); }); });
}
}
Value n3_94986 = ({ const Value t245896[] = {Value(((num(t_94975) - 4.1) / 1.1))}; call(G.clamp49_4879, undefined, t245896, uint32_t(1)); });
if (less(n3_94986, Value(0.0), 1)) {
{
Value P14_95001 = Value(array());
{ double i_95002 = 0.0;
for (; ({ double t245898 = i_95002; (t245898 <= (40.0 * num(n3_94986))); }); (i_95002 = (i_95002 + 1.0))) {
{
double a2_95003 = (0.75 - ((i_95002 / 40.0) * 6.7));
(void)({ const Value t245899 = P14_95001; ({ const Value t245900[] = {listed({Value((((X_94976 + 0.285) + (0.136 * std::cos(a2_95003))) + (0.003 * num(({ const Value t245901[] = {Value(i_95002)}; call(G.sin9_4883, undefined, t245901, uint32_t(1)); }))))), Value((((Y_94977 + 0.199) + (0.113 * std::sin(a2_95003))) + ((0.004 * i_95002) / 40.0)))})}; invoke(t245899, NM(5), SITE(160746), t245900, uint32_t(1)); }); });
}
} }
(void)({ const Value t245902 = p_94974; ({ const Value t245903[] = {P14_95001, TX(15217), Value(0.006)}; invoke(t245902, NM(330), SITE(160747), t245903, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155837
Value w18236(const Call& c) { (void)c;     Value f3_95276 = c[0]; 
return Value(!equal(element(f3_95276, 0.0), TX(3361)));
}
// function 155917
Value w18272(const Call& c) { (void)c;     Value l_95367 = c[0]; Value k_95368 = c[1]; 
return glue({TX(4401), add(k_95368, Value(1.0)), TX(4404), (equal(get(l_95367, NM(997), SITE(162162)), TX(3081)) ? TX(14222) : TX(16099)), (truthy(get(l_95367, NM(1921), SITE(162165))) ? glue({TX(16100), ({ const Value t247257 = get(l_95367, NM(1921), SITE(162163)); ({ const Value t247258[] = {Value(2.0)}; invoke(t247257, NM(81), SITE(162164), t247258, uint32_t(1)); }); })}) : TX(26)), (less(get(l_95367, NM(1446), SITE(162166)), Value(0.0), 0) ? TX(16101) : TX(26)), TX(4404), (looseEqual(get(l_95367, NM(1919), SITE(162169)), null) ? TX(3155) : ({ const Value t247259 = get(l_95367, NM(1919), SITE(162167)); ({ const Value t247260[] = {Value(3.0)}; invoke(t247259, NM(81), SITE(162168), t247260, uint32_t(1)); }); })), TX(4407)});
}
// race 157775
Value w18580(const Call& c) { Globals& G = *now_; (void)c;     Value run9_95706 = c[0]; Value o_95707 = c[1]; 
return ({ const Value t248964 = G.runs3_5127; ({ const Value t248965[] = {run9_95706, o_95707}; invoke(t248964, NM(2158), SITE(163795), t248965, uint32_t(2)); }); });
}
// runs 157781
Value w18589(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t248987; t248987 = ({ const Value t248988 = get(G.S36_4958, NM(2158), SITE(163809)); if (t248988.none()) goto L248986; get(t248988, NM(1855), SITE(163810)); }); L248986: t248987; })) && less(get(get(G.host3_4939, NM(916), SITE(163811)), NM(2178), SITE(163812)), Value(0.0), 1)));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w80, "figure.js:193 cig"},
{(const void*)w128, "figure.js:198 accordion"},
{(const void*)f339, "alpsview.js:106 P14"},
{(const void*)w365, "germanyland.js:110 function"},
{(const void*)f471, "road.js:48 code"},
{(const void*)f546, "roadfine.js:65 bone2"},
{(const void*)f553, "roadcars.js:74 stand"},
{(const void*)w624, "fauna.js:195 function"},
{(const void*)f662, "wildkin.js:48 hands"},
{(const void*)w721, "stationroom.js:83 function"},
{(const void*)w744, "roadstop.js:29 function"},
{(const void*)w749, "roadstop.js:34 Y"},
{(const void*)w795, "restplace.js:39 function"},
{(const void*)f821, "restplace.js:75 table2"},
{(const void*)w873, "stationlocal.js:70 function"},
{(const void*)w890, "stationlocal.js:80 function"},
{(const void*)g1058, "stationwild.js:21 function"}, {(const void*)w1058, "stationwild.js:21 function"},
{(const void*)g1112, "stationwild.js:48 function"}, {(const void*)w1112, "stationwild.js:48 function"},
{(const void*)g1142, "stationwild.js:57 function"}, {(const void*)w1142, "stationwild.js:57 function"},
{(const void*)f1178, "stationrest.js:14 back4"}, {(const void*)w1178, "stationrest.js:14 back4"},
{(const void*)g1181, "stationrest.js:35 toilet"}, {(const void*)w1181, "stationrest.js:35 toilet"},
{(const void*)g1223, "stationrest.js:62 function"}, {(const void*)w1223, "stationrest.js:62 function"},
{(const void*)g1258, "stationmoonrest.js:9 lob"}, {(const void*)w1258, "stationmoonrest.js:9 lob"},
{(const void*)f1262, "stationmoonrest.js:13 R3"},
{(const void*)g1278, "stationmoonrest.js:32 function"}, {(const void*)w1278, "stationmoonrest.js:32 function"},
{(const void*)g1321, "stationplays.js:42 rider2"}, {(const void*)w1321, "stationplays.js:42 rider2"},
{(const void*)w1333, "stationmoon.js:16 function"},
{(const void*)f1607, "carart.js:1411 grad"},
{(const void*)w1837, "weatherview.js:22 function"},
{(const void*)f1931, "roadview.js:349 dim6"},
{(const void*)f1976, "roadview.js:421 lit6"}, {(const void*)w1976, "roadview.js:421 lit6"},
{(const void*)f2041, "roadview.js:574 z"},
{(const void*)w2112, "roadview.js:159 function"},
{(const void*)f2257, "gallery.js:15 lo"}, {(const void*)w2257, "gallery.js:15 lo"},
{(const void*)f2272, "mend.js:14 tint4"},
{(const void*)f2342, "asiaview.js:140 r"},
{(const void*)f2368, "asiaview.js:376 under9"},
{(const void*)f2427, "japantokyo.js:45 plan"},
{(const void*)w2451, "japantokyo.js:100 function"},
{(const void*)w2459, "japantokyo.js:125 function"},
{(const void*)w2523, "japantokyo.js:211 function"},
{(const void*)w2577, "moontown.js:142 put"},
{(const void*)f2610, "mooncity.js:58 puffs2"},
{(const void*)w2640, "mooncity.js:106 function"},
{(const void*)f2735, "mooncity.js:199 lining"},
{(const void*)f2777, "mooncity.js:251 frontRow"},
{(const void*)w2877, "dreamview.js:172 function"},
{(const void*)f2894, "moonlockview.js:71 rockRoof"},
{(const void*)f3050, "form3.js:172 loose"},
{(const void*)f3070, "houses.js:21 at11"},
{(const void*)f3104, "fans.js:11 blob3"},
{(const void*)f3143, "meet.js:18 box10"},
{(const void*)w3176, "moonview.js:38 function"},
{(const void*)w3209, "alpsland.js:68 function"},
{(const void*)w3262, "nevadaview.js:312 function"},
{(const void*)f3403, "nevadacity.js:160 g"},
{(const void*)f3688, "floridaplaces.js:70 H5"},
{(const void*)w3827, "japanview.js:11 function"},
{(const void*)f3865, "skin.js:28 fade"},
{(const void*)w3887, "solid.js:11 tone"},
{(const void*)w4068, "traffic.js:151 function"},
{(const void*)w4172, "crash.js:128 sheet7"},
{(const void*)w4330, "builder.js:46 function"},
{(const void*)w4393, "career.js:263 function"},
{(const void*)w4434, "career.js:384 function"},
{(const void*)f4456, "career.js:479 job"},
{(const void*)f4517, "career.js:738 verdict"},
{(const void*)w4529, "career.js:775 function"},
{(const void*)w4548, "career.js:816 south"},
{(const void*)w4578, "career.js:843 function"},
{(const void*)w4647, "shoprudy.js:39 function"},
{(const void*)w4649, "shoprudy.js:39 function"},
{(const void*)w4880, "shophome.js:57 function"},
{(const void*)w4904, "shophome.js:67 function"},
{(const void*)w4953, "shopshed.js:130 function"},
{(const void*)f4974, "shopshed.js:151 ribbonAt"},
{(const void*)w5104, "shopshed.js:296 function"},
{(const void*)f5186, "shopacts.js:80 blower"}, {(const void*)w5186, "shopacts.js:80 blower"},
{(const void*)w5239, "shoplines.js:39 function"},
{(const void*)w5248, "shopvoice.js:22 function"},
{(const void*)w5250, "shopvoice.js:30 function"},
{(const void*)f5258, "shopdeal.js:25 worn3"},
{(const void*)w5348, "shopfilm.js:52 function"},
{(const void*)f5405, "main.js:273 look6"}, {(const void*)w5405, "main.js:273 look6"},
{(const void*)w5500, "ready.js:10 function"},
{(const void*)w5525, "roadshape.js:43 known"},
{(const void*)w5537, "motion.js:26 place"},
{(const void*)w5613, "draw.js:107 setCar"},
{(const void*)w5616, "draw.js:109 function"},
{(const void*)w5622, "draw.js:123 draw"},
{(const void*)w5701, "dials2.js:22 live"},
{(const void*)w5741, "dials2.js:131 back"},
{(const void*)w6040, "dials.js:360 pos"},
{(const void*)w6074, "dials.js:391 Y"},
{(const void*)w6095, "dials.js:415 function"},
{(const void*)w6158, "figure.js:11 wait"},
{(const void*)w6186, "figure.js:39 sitdrink"},
{(const void*)w6254, "figure.js:108 knees"},
{(const void*)w6279, "figure.js:134 torque"},
{(const void*)w6321, "sightnames.js:46 sightOf"},
{(const void*)w6356, "water.js:57 level"},
{(const void*)w6383, "germanyview.js:6 function"},
{(const void*)w6387, "germanyview.js:27 winevillage"},
{(const void*)w6442, "germanchurches.js:20 draw"},
{(const void*)w6476, "germanydom.js:40 blocks"},
{(const void*)f6552, "alpsview.js:63 way2"},
{(const void*)w6570, "alpsview.js:79 function"},
{(const void*)w6606, "alpsview.js:145 dogsled"},
{(const void*)w6778, "germanyland.js:149 fountain"},
{(const void*)w6818, "germanylittles.js:4 one2"},
{(const void*)w6819, "germanylittles.js:5 cyc"},
{(const void*)w6854, "germanylittles.js:67 function"},
{(const void*)w6866, "germanylittles.js:91 carriage"},
{(const void*)w6882, "germanylittles.js:111 breakdown"},
{(const void*)w6947, "roadcars.js:80 skis"},
{(const void*)w7015, "roadfast.js:50 function"},
{(const void*)w7072, "roadclose.js:81 function"},
{(const void*)w7209, "fauna.js:110 STRIDE"},
{(const void*)w7213, "fauna.js:114 function"},
{(const void*)f7401, "roadstop.js:128 at11"},
{(const void*)w7745, "stationlife.js:210 indoors"},
{(const void*)w7771, "stationlife.js:240 function"},
{(const void*)w7817, "stationlife.js:257 pram"},
{(const void*)w7915, "bodylight.js:12 room"},
{(const void*)w7976, "carart.js:1293 knobs"},
{(const void*)w8021, "roadage.js:40 pick3"},
{(const void*)w8059, "roadage.js:78 function"},
{(const void*)w8092, "roadage.js:122 function"},
{(const void*)w8164, "cloudpaint.js:139 function"},
{(const void*)w8336, "wild.js:141 ducks"},
{(const void*)w8428, "light.js:33 function"},
{(const void*)w8484, "roadview.js:87 cuts"},
{(const void*)w8498, "roadview.js:107 joshua"},
{(const void*)f8617, "rails.js:28 sh2"},
{(const void*)w8739, "asiaview.js:222 stilts"},
{(const void*)w8759, "asiaview.js:271 function"},
{(const void*)w8857, "japankit.js:16 yukata"},
{(const void*)w9044, "moonplace.js:25 chapter"},
{(const void*)f9093, "moonstamp.js:62 r"},
{(const void*)w9186, "moontown.js:99 stall"},
{(const void*)w9369, "dreamview.js:15 function"},
{(const void*)w9431, "dreamview.js:186 function"},
{(const void*)w9434, "dreamview.js:194 B3"},
{(const void*)w9437, "moonlockview.js:9 function"},
{(const void*)w9623, "moon.js:127 function"},
{(const void*)w9687, "moon.js:150 function"},
{(const void*)w9693, "moon.js:154 pond"},
{(const void*)w9735, "moon.js:209 function"},
{(const void*)w9799, "houses.js:8 read3"},
{(const void*)w9828, "loose.js:28 travel"},
{(const void*)w9927, "scene.js:99 post"},
{(const void*)w9990, "scene.js:171 stamp"},
{(const void*)f10064, "moonview.js:11 P14"},
{(const void*)w10089, "moonview.js:71 gates"},
{(const void*)w10107, "folk.js:8 row"},
{(const void*)w10138, "alpssights.js:24 function"},
{(const void*)w10225, "alpsvillage.js:53 function"},
{(const void*)w10255, "alpsland.js:15 glacier"},
{(const void*)w10288, "alpsland.js:81 ashore"},
{(const void*)w10291, "alpsregions.js:5 warm4"},
{(const void*)w10440, "nevadaview.js:57 trailerRibs"},
{(const void*)w10481, "nevadaview.js:227 hogans"},
{(const void*)w10545, "nevadaview.js:309 function"},
{(const void*)f10553, "nevadaview.js:339 mat5"},
{(const void*)w10576, "nevadaland.js:23 function"},
{(const void*)w10606, "nevadaland.js:100 rooms"},
{(const void*)w10887, "nevadalittles.js:87 busker"},
{(const void*)w10908, "nevadalittles.js:111 elk"},
{(const void*)w10946, "nevadalittles.js:154 digteam"},
{(const void*)w11019, "nevadacity.js:88 rimpoint"},
{(const void*)w11034, "nevadacity.js:121 rafts"},
{(const void*)w11187, "africalittles.js:54 crocs"},
{(const void*)w11235, "africalittles.js:97 devil"},
{(const void*)w11281, "africaview.js:44 domes"},
{(const void*)f11336, "africaview.js:160 lit6"},
{(const void*)f11511, "asiaplaces.js:203 at11"},
{(const void*)w11549, "asiaplaces.js:260 S9"},
{(const void*)w11726, "africa.js:131 species"},
{(const void*)w11751, "asiabazaar.js:14 function"},
{(const void*)w11792, "asiabazaar.js:55 function"},
{(const void*)w11803, "asiabazaar.js:71 wat"},
{(const void*)w11806, "asiabazaar.js:72 function"},
{(const void*)f11914, "floridaview.js:147 w"},
{(const void*)w11931, "floridaview.js:166 villa"},
{(const void*)w11954, "floridaview.js:194 watertank"},
{(const void*)w11978, "floridaview.js:226 volley"},
{(const void*)w12021, "floridaview.js:269 vulturemeal"},
{(const void*)w12085, "floridaplaces.js:45 function"},
{(const void*)w12138, "floridaplaces.js:197 at11"},
{(const void*)w12278, "florida.js:11 beach3"},
{(const void*)w12311, "florida.js:76 function"},
{(const void*)w12452, "japanplaces.js:92 boat3"},
{(const void*)w12472, "japanlittles.js:18 tint"},
{(const void*)w12505, "japanlittles.js:62 granny"},
{(const void*)w12517, "japanlittles.js:74 fireflies"},
{(const void*)w12539, "japanlittles.js:93 postbox"},
{(const void*)w12548, "japanlittles.js:104 buskers"},
{(const void*)w12687, "sky.js:50 move"},
{(const void*)f12751, "traffic.js:12 c2"},
{(const void*)w12780, "traffic.js:92 nose"},
{(const void*)w12797, "traffic.js:129 face"},
{(const void*)w12842, "traffic.js:226 first"},
{(const void*)w12934, "traffic.js:366 first"},
{(const void*)w12945, "traffic.js:401 back"},
{(const void*)w12973, "traffic.js:436 lamps"},
{(const void*)w12974, "traffic.js:443 ustape"},
{(const void*)f13214, "young.js:7 at11"},
{(const void*)w13251, "young.js:48 tube6"},
{(const void*)w13263, "young.js:208 draw"},
{(const void*)w13280, "young.js:404 front"},
{(const void*)w13324, "young.js:765 draw"},
{(const void*)w13335, "street.js:15 pane6"},
{(const void*)w13338, "street.js:48 vent3"},
{(const void*)w13370, "street.js:325 rear"},
{(const void*)f13389, "street.js:505 dim6"},
{(const void*)f13484, "cars3.js:55 T4"},
{(const void*)w13619, "hoods.js:37 draw"},
{(const void*)w13625, "hoods.js:47 draw"},
{(const void*)w13757, "others.js:57 solids"},
{(const void*)w13879, "clocks.js:45 TEMPS"},
{(const void*)w13898, "clocks.js:139 on"},
{(const void*)w13900, "clocks.js:154 on"},
{(const void*)w14039, "street.js:48 door"},
{(const void*)w14043, "eight.js:8 also"},
{(const void*)w14099, "cars2.js:52 door"},
{(const void*)w14134, "cab.js:46 function"},
{(const void*)w14250, "shopthings.js:29 o"},
{(const void*)w14269, "shopthings.js:54 function"},
{(const void*)w14328, "shopthings.js:133 function"},
{(const void*)w14350, "shopwrecks.js:9 spud"},
{(const void*)w14489, "scene.js:349 lean"},
{(const void*)w14560, "scene.js:601 arm"},
{(const void*)w14923, "surroundlife.js:35 function"},
{(const void*)w14925, "surroundlife.js:37 function"},
{(const void*)w15058, "surroundlife.js:177 function"},
{(const void*)w15076, "surroundlife.js:197 function"},
{(const void*)w15181, "surround.js:96 function"},
{(const void*)w15201, "surround.js:117 function"},
{(const void*)w15259, "surround.js:165 function"},
{(const void*)w15315, "surround.js:246 function"},
{(const void*)w15415, "station.js:155 decode"},
{(const void*)w15418, "station.js:155 function"},
{(const void*)w15421, "station.js:160 chain"},
{(const void*)w15554, "stage.js:27 function"},
{(const void*)w15698, "tour.js:51 see"},
{(const void*)w15722, "tour.js:89 function"},
{(const void*)w15774, "pad.js:18 constructor"},
{(const void*)w15868, "career.js:192 wearOf"},
{(const void*)w15952, "career.js:426 classFor"},
{(const void*)w16003, "career.js:458 title"},
{(const void*)w16021, "career.js:462 function"},
{(const void*)w16146, "career.js:629 guestFor"},
{(const void*)w16186, "career.js:872 week"},
{(const void*)w16208, "career.js:883 function"},
{(const void*)w16216, "career.js:905 line"},
{(const void*)w16226, "career.js:910 function"},
{(const void*)w16274, "career.js:930 function"},
{(const void*)w16383, "shoprudy.js:1 still"},
{(const void*)w16386, "shopyard.js:4 css8"},
{(const void*)w16405, "shoprudy.js:66 function"},
{(const void*)w16463, "shopmarta.js:33 function"},
{(const void*)w16523, "shopollie.js:1 fits"},
{(const void*)w16610, "shopollie.js:105 function"},
{(const void*)w16649, "shopollie.js:149 haul2"},
{(const void*)w16658, "shopollie.js:177 function"},
{(const void*)w16767, "shopdrive.js:60 function"},
{(const void*)w16887, "shophome.js:132 at"},
{(const void*)w16915, "shophome.js:144 function"},
{(const void*)w16924, "shophome.js:146 function"},
{(const void*)w16943, "shopshed.js:48 function"},
{(const void*)w16963, "shopshed.js:58 function"},
{(const void*)w17012, "shopshed.js:111 play"},
{(const void*)w17027, "shopshed.js:149 low7"},
{(const void*)w17081, "shopacts.js:169 function"},
{(const void*)w17149, "shoplife.js:32 function"},
{(const void*)w17273, "shopsound.js:30 function"},
{(const void*)w17309, "shop.js:25 speak"},
{(const void*)w17380, "shop.js:92 function"},
{(const void*)w17430, "shopview.js:30 function"},
{(const void*)w17467, "shopdeal.js:42 back"},
{(const void*)w17507, "shopdeal.js:109 dataOf"},
{(const void*)w17571, "firstplaces.js:12 hen"},
{(const void*)w17631, "firstplaces.js:117 sign"},
{(const void*)w17672, "firstevening.js:29 curve4"},
{(const void*)f17723, "firstevening.js:138 wob"},
{(const void*)w17730, "firstevening.js:145 calendar"},
{(const void*)w17894, "weekcard.js:27 long2"},
{(const void*)w17970, "weekcard.js:104 function"},
{(const void*)w18090, "weekcard.js:183 live"},
{(const void*)w18236, "careerview.js:187 function"},
{(const void*)w18272, "careerview.js:231 function"},
{(const void*)w18580, "main.js:407 race"},
{(const void*)w18589, "main.js:407 runs"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
