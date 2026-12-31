#include "game.hpp"
// limb6 9616
Value f53(Value p_7795, double w_7796, Value col_7797, Value L3_7781) { 
return ({ const Value t602 = L3_7781; ({ const Value t603[] = {listed({Value(0.0), p_7795, Value(w_7796), col_7797})}; invoke(t602, NM(2), SITE(491), t603, uint32_t(1)); }); });
}
// function 10016
Value w75(const Call& c) { (void)c;   const Value sh3_7928 = c.fn->held_()[0];  Value u_7930 = c[0]; 
double w_7931 = 0.016;
double y_7932 = Jmax(0.012, num(u_7930));
{ double i_7933 = 0.0;
for (; ({ double t740 = i_7933; less(Value(t740), lengthOf(sh3_7928, SITE(588)), 0); }); (i_7933 = (i_7933 + 1.0))) {
{
const Value t741 = listOf(element(sh3_7928, i_7933)); Value a2_7934 = element(t741, 0.0); Value b_7935 = element(t741, 1.0); const Value t743 = listOf(element(sh3_7928, ({ double t742 = (i_7933 + 1.0); Jmod(t742, num(lengthOf(sh3_7928, SITE(589)))); }))); Value p_7936 = element(t743, 0.0); Value q2_7937 = element(t743, 1.0);
if (({ bool t744 = less(b_7935, Value(y_7932), 2); (t744 == less(q2_7937, Value(y_7932), 2)); })) {
continue;
}
(void)(w_7931 = ({ double t747 = w_7931; Jmax(t747, std::fabs(num(add(a2_7934, Value(({ double t746 = ({ double t745 = (num(p_7936) - num(a2_7934)); (t745 * (y_7932 - num(b_7935))); }); (t746 / (num(q2_7937) - num(b_7935))); })))))); }));
}
} }
return Value(w_7931);
}
// closePath 10493
Value w113(const Call& c) { (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1];   
(void)(cur_8224->v = null);
(void)({ const Value t1156 = get(own9_8221, NM(179), SITE(799)); ({ const Value t1157[] = {self}; invoke(t1156, NM(241), SITE(800), t1157, uint32_t(1)); }); });
return undefined;
}
// ink 15950
Value f272(Value q2_9635, double up6_9636, Value K_9621, Value L3_9629, Value on13_9628) { if (missing(up6_9636)) up6_9636 = 0.7; 
return ({ const Value t3943 = K_9621; ({ const Value t3944[] = {({ const Value t3945 = K_9621; ({ const Value t3946[] = {({ const Value t3947 = L3_9629; ({ const Value t3948[] = {({ const Value t3949 = q2_9635; ({ const Value t3950[] = {Value(function(w273, "", 2, {}, 2))}; invoke(t3949, NM(16), SITE(2512), t3950, uint32_t(1)); }); })}; invoke(t3947, NM(282), SITE(2513), t3948, uint32_t(1)); }); }), ({ const Value t3951 = q2_9635; ({ const Value t3952[] = {Value(function(w274, "", 1, {Value(up6_9636)}, 2))}; invoke(t3951, NM(16), SITE(2514), t3952, uint32_t(1)); }); }), on13_9628}; invoke(t3945, NM(249), SITE(2515), t3946, uint32_t(3)); }); })}; invoke(t3943, NM(248), SITE(2516), t3944, uint32_t(1)); }); });
}
// shopfront 17927
Value f299(Value K_9806, Value P15_9807, double w_9808, double sign4_9809, Value r_9810) { Globals& G = *now_; 
const Value t4335 = K_9806; needObject(t4335); Value L3_9811 = get(t4335, NM(186), SITE(2752)); Value css12_9812 = get(t4335, NM(248), SITE(2753)); Value mixc17_9813 = get(t4335, NM(249), SITE(2754)); Value t_9814 = element(G.STREET_717, Jmod((Jmod(sign4_9809, 15.0) + 15.0), 15.0)); double open__9815 = ({ Value t4341 = ({ const Value t4336 = L3_9811; ({ const Value t4337[] = {({ const Value t4338[] = {Value(14.0)}; call(r_9810, undefined, t4338, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4336, NM(126), SITE(2755), t4337, uint32_t(4)); }); }); (num(t4341) * ((({ Value t4340 = get(K_9806, NM(127), SITE(2756)); less(t4340, add(Value(21.0), ({ const Value t4339[] = {Value(15.0)}; call(r_9810, undefined, t4339, uint32_t(1)); })), 1); }) || less(get(K_9806, NM(127), SITE(2757)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9816 = ({ Value t4343 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4343, double(i32((num(({ const Value t4342[] = {Value(16.0)}; call(r_9810, undefined, t4342, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4344 = P15_9807; ({ const Value t4345[] = {Value(0.3), Value(0.3), Value((w_9808 - 0.6)), Value(2.7), ({ const Value t4346[] = {({ const Value t4347[] = {({ const Value t4348 = L3_9811; ({ const Value t4349[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4348, NM(282), SITE(2758), t4349, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9815))}; call(mixc17_9813, undefined, t4347, uint32_t(3)); })}; call(css12_9812, undefined, t4346, uint32_t(1)); })}; invoke(t4344, NM(107), SITE(2759), t4345, uint32_t(5)); }); });
(void)({ const Value t4350[] = {K_9806, P15_9807, Value(0.3), Value(0.3), Value(((w_9808 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_9814, Value(((sign4_9809 * 13.0) + 5.0)), Value(open__9815)})}; call(G.goods_6312, undefined, t4350, uint32_t(7)); });
(void)({ const Value t4351[] = {K_9806, P15_9807, Value(((w_9808 * 0.7) + 1.1)), Value(0.3), Value(((w_9808 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_9814, Value(((sign4_9809 * 13.0) + 6.0)), Value(open__9815)})}; call(G.goods_6312, undefined, t4351, uint32_t(7)); });
(void)({ const Value t4352 = P15_9807; ({ const Value t4353[] = {listed({listed({listed({Value((w_9808 * 0.34)), Value(0.3)}), listed({Value((w_9808 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9808 * 0.7)), Value(0.3)}), listed({Value((w_9808 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4352, NM(261), SITE(2760), t4353, uint32_t(3)); }); });
(void)({ const Value t4354 = P15_9807; ({ const Value t4355[] = {Value(((w_9808 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4354, NM(107), SITE(2761), t4355, uint32_t(5)); }); });
(void)({ const Value t4356 = P15_9807; ({ const Value t4357[] = {Value((-0.1)), Value(3.0), Value((w_9808 + 0.2)), Value(1.25), q2_9816}; invoke(t4356, NM(107), SITE(2762), t4357, uint32_t(5)); }); });
(void)({ const Value t4358 = P15_9807; ({ const Value t4359[] = {t_9814, Value((w_9808 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9808 * 0.9) / num(lengthOf(t_9814, SITE(2763)))) * 1.9))), (less(get(L3_9811, NM(218), SITE(2764)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4358, NM(37), SITE(2765), t4359, uint32_t(5)); }); });
(void)({ const Value t4360 = P15_9807; ({ const Value t4361[] = {Value((w_9808 / 2.0)), Value(1.6), Value((w_9808 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9815))}; invoke(t4360, NM(274), SITE(2766), t4361, uint32_t(5)); }); });
return undefined;
}
// function 20146
Value w355(const Call& c) { (void)c;   Box* x2_10186 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10198 = c[0]; 
return ({ const Value t5148 = ({ const Value t5145 = get(q2_10198, NM(388), SITE(3249)); !truthy(t5145) ? t5145 : Value(({ Value t5144 = x2_10186->v; less(t5144, Value((num(get(q2_10198, NM(7), SITE(3250))) - 90.0)), 1); })); }); !truthy(t5148) ? t5148 : Value(({ Value t5147 = x2_10186->v; less(t5147, add(({ Value t5146 = get(q2_10198, NM(7), SITE(3251)); add(t5146, get(q2_10198, NM(58), SITE(3252))); }), Value(90.0)), 0); })); });
}
// windAt 20374
Value f442(Value s2_10470, Value t_10471, Box* of3_9937, Box* seed2_9883, Box* blend4_9927, Box* REG_9886, Box* find2_9923, Box* EDGE6_9926, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
Value W9_10472 = f432(s2_10470, Value(function(w443, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double slow5_10473 = (0.75 + (0.55 * num(({ const Value t5504[] = {seed2_9883->v, Value(81.0), Value(({ double t5505 = (num(s2_10470) / 30000.0); (t5505 + (num(t_10471) * 0.4)); }))}; call(G.noise_229, undefined, t5504, uint32_t(3)); })))); double v_10474 = (num(W9_10472) * (slow5_10473 + (0.18 * num(({ const Value t5506[] = {seed2_9883->v, Value(82.0), Value((num(t_10471) * 220.0))}; call(G.noise_229, undefined, t5506, uint32_t(3)); }))))); double dir_10475 = ({ double t5509 = (250.0 * G.RAD2_760); (t5509 + (num(({ const Value t5507[] = {seed2_9883->v, Value(83.0), Value(({ double t5508 = (num(s2_10470) / 90000.0); (t5508 + (num(t_10471) * 0.12)); }))}; call(G.noise_229, undefined, t5507, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10474)), Value(dir_10475), Value((num(W9_10472) * slow5_10473))});
}
Value w442(const Call& c) { (void)c; Box* of3_9937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9927 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f442(c[0], c[1], of3_9937, seed2_9883, blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919)); }
// rect 26861
Value f579(Value a2_11587, Value b_11588, double W9_11589, double H6_11590, Value col_11591, Value ink_11592, Value area5_11575) { if (missing(ink_11592)) ink_11592 = Value(true); 
return ({ const Value t8181[] = {listed({listed({a2_11587, b_11588}), listed({add(a2_11587, Value(W9_11589)), b_11588}), listed({add(a2_11587, Value(W9_11589)), add(b_11588, Value(H6_11590))}), listed({a2_11587, add(b_11588, Value(H6_11590))})}), col_11591, ink_11592}; call(area5_11575, undefined, t8181, uint32_t(3)); });
}
// stinger 27175
Value w655(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8555 = listed({listed({Value((num(x_11580) - 0.05)), Value((num(y_11581) - 0.04))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.02))})}); f580(t8555, 0.045, ({ const Value t8554[] = {TX(79)}; call(tint4_11572, undefined, t8554, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8557 = listed({listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.16)), Value((num(y_11581) - 0.02))})}); f580(t8557, 0.022, ({ const Value t8556[] = {TX(461)}; call(tint4_11572, undefined, t8556, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// balls 27251
Value w675(const Call& c) { (void)c;   const Value time_11579 = c.fn->held_()[0]; const Value disc_11576 = c.fn->held_()[1]; const Value S37_11577 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
{ double i_11642 = 0.0;
for (; (i_11642 < 3.0); (i_11642 = (i_11642 + 1.0))) {
{
double u_11643 = Jmod(({ double t8652 = (num(time_11579) * 1.25); (t8652 + (i_11642 / 3.0)); }), 1.0);
(void)({ const Value t8653[] = {add(add(element(S37_11577, 0.0), Value(0.14)), Value((0.2 * u_11643))), Value(((num(element(S37_11577, 1.0)) - 0.1) + (((4.0 * u_11643) * (1.0 - u_11643)) * 0.75))), Value(0.045), ({ const Value t8654[] = {({ Value t8655 = listed({TX(430), TX(431), TX(481)}); element(t8655, i_11642); })}; call(tint4_11572, undefined, t8654, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8653, uint32_t(5)); });
}
} }
return undefined;
}
// function 28694
Value w717(const Call& c) { (void)c;   const Value o_12026 = c.fn->held_()[0];  Value v_12110 = c[0]; 
return ({ const Value t10641 = o_12026; ({ const Value t10642[] = {v_12110}; invoke(t10641, NM(306), SITE(7045), t10642, uint32_t(1)); }); });
}
// function 33360
Value w948(const Call& c) { (void)c;   const Value S37_13581 = c.fn->held_()[0];  Value a2_13594 = c[0]; Value i_13595 = c[1]; 
return ({ const Value t14806 = Value(function(w949, "", 0, {S37_13581, i_13595, a2_13594}, 0)); call(t14806, undefined, nullptr, uint32_t(0)); });
}
// function 33365
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13596 = c[0]; 
Value a2_13597 = ({ const Value t14811 = S37_13596; ({ const Value t14812[] = {({ const Value t14813 = S37_13596; ({ const Value t14814[] = {TX(39), TX(943), TX(715)}; invoke(t14813, NM(946), SITE(9515), t14814, uint32_t(3)); }); }), ({ const Value t14815 = S37_13596; ({ const Value t14816[] = {TX(12), TX(9)}; invoke(t14815, NM(946), SITE(9516), t14816, uint32_t(2)); }); })}; invoke(t14811, NM(947), SITE(9517), t14812, uint32_t(2)); }); });
(void)({ const double t14817 = 1.0; set(a2_13597, NM(161), Value(t14817), SITE(9518)); t14817; });
(void)({ const Value t14818 = TX(985); set(a2_13597, NM(57), t14818, SITE(9519)); t14818; });
(void)({ const Value t14820 = ({ const Value t14819 = TX(986); set(a2_13597, NM(138), t14819, SITE(9520)); t14819; }); set(a2_13597, NM(476), t14820, SITE(9521)); t14820; });
(void)(co_await Each{({ const Value t14821 = a2_13597; ({ const Value t14822[] = {get(S37_13596, NM(7), SITE(9522)), get(S37_13596, NM(133), SITE(9523)), made(SHAPE(212), {Value(true), Value(0.9)})}; invoke(t14821, NM(945), SITE(9524), t14822, uint32_t(3)); }); })});
Value c2_13598 = ({ const Value t14823 = S37_13596; ({ const Value t14824[] = {TX(985), add(get(S37_13596, NM(7), SITE(9525)), Value(0.7)), get(S37_13596, NM(133), SITE(9526))}; invoke(t14823, NM(954), SITE(9527), t14824, uint32_t(3)); }); });
(void)({ const Value t14825 = ({ 0.0; undefined; }); set(a2_13597, NM(57), t14825, SITE(9528)); t14825; });
(void)({ const double t14826 = 0.0; set(a2_13597, NM(476), Value(t14826), SITE(9529)); t14826; });
{ double i_13599 = 0.0;
for (; (i_13599 < 5.0); (i_13599 = (i_13599 + 1.0))) {
{
(void)(co_await Each{({ const Value t14828 = a2_13597; ({ const Value t14829[] = {TX(202), Value(1.3), made(SHAPE(213), {Value(1.0), TX(859)})}; invoke(t14828, NM(949), SITE(9530), t14829, uint32_t(3)); }); })});
(void)({ const Value t14830 = S37_13596; ({ const Value t14831[] = {TX(987), Value((-20.0)), c2_13598}; invoke(t14830, NM(930), SITE(9531), t14831, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14832 = a2_13597; ({ const Value t14833[] = {TX(729), Value(1.6)}; invoke(t14832, NM(949), SITE(9532), t14833, uint32_t(2)); }); })});
(void)({ const bool t14834 = true; set(c2_13598, NM(955), Value(t14834), SITE(9533)); t14834; });
(void)({ const Value t14835 = TX(985); set(a2_13597, NM(57), t14835, SITE(9534)); t14835; });
(void)({ const Value t14837 = ({ const Value t14836 = TX(986); set(a2_13597, NM(138), t14836, SITE(9535)); t14836; }); set(a2_13597, NM(476), t14837, SITE(9536)); t14837; });
(void)(co_await Each{({ const Value t14838 = a2_13597; ({ const Value t14839[] = {Value(6.0), made(SHAPE(214), {Value(true)})}; invoke(t14838, NM(377), SITE(9537), t14839, uint32_t(2)); }); })});
(void)({ const Value t14840 = ({ 0.0; undefined; }); set(a2_13597, NM(57), t14840, SITE(9538)); t14840; });
(void)({ const double t14841 = 0.0; set(a2_13597, NM(476), Value(t14841), SITE(9539)); t14841; });
(void)(co_await Each{({ const Value t14842 = a2_13597; ({ const Value t14843[] = {TX(807), Value(2.0)}; invoke(t14842, NM(949), SITE(9540), t14843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14844 = a2_13597; invoke(t14844, NM(951), SITE(9541), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33545
static Sleeper g987(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13671 = c[0]; 
Value a2_13672 = ({ const Value t15231 = S37_13671; ({ const Value t15232[] = {({ Obj* t15233 = object(7); copyInto(t15233, ({ const Value t15234 = S37_13671; ({ const Value t15235[] = {TX(39)}; invoke(t15234, NM(936), SITE(9792), t15235, uint32_t(1)); }); })); t15233->put(NM(98), Value(2.0)); t15233->put(NM(99), TX(1020)); t15233->put(NM(683), TX(360)); t15233->put(NM(88), Value(1.0)); t15233->put(NM(159), Value(2.0)); t15233->put(NM(57), ({ 0.0; undefined; })); Value{t15233}; }), TX(12)}; invoke(t15231, NM(947), SITE(9793), t15232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15236 = a2_13672; ({ const Value t15237[] = {Value((num(get(S37_13671, NM(7), SITE(9794))) - 1.5)), get(S37_13671, NM(133), SITE(9795))}; invoke(t15236, NM(945), SITE(9796), t15237, uint32_t(2)); }); })});
(void)({ const double t15238 = 1.0; set(a2_13672, NM(139), Value(t15238), SITE(9797)); t15238; });
(void)({ const Value t15240 = ({ const Value t15239 = TX(806); set(a2_13672, NM(138), t15239, SITE(9798)); t15239; }); set(a2_13672, NM(476), t15240, SITE(9799)); t15240; });
Value h4_13673 = ({ const Value t15241 = S37_13671; ({ const Value t15242[] = {TX(358), Value((num(get(S37_13671, NM(7), SITE(9800))) - 0.9)), get(S37_13671, NM(133), SITE(9801))}; invoke(t15241, NM(954), SITE(9802), t15242, uint32_t(3)); }); });
{ double i_13674 = 0.0;
for (; (i_13674 < 3.0); (i_13674 = (i_13674 + 1.0))) {
{
(void)({ const Value t15244 = S37_13671; ({ const Value t15245[] = {TX(778), Value((-10.0)), a2_13672}; invoke(t15244, NM(930), SITE(9803), t15245, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15246 = S37_13671; ({ const Value t15247[] = {({ const Value t15248 = S37_13671; ({ const Value t15249[] = {Value(9.0), Value(13.0)}; invoke(t15248, NM(140), SITE(9804), t15249, uint32_t(2)); }); })}; invoke(t15246, NM(881), SITE(9805), t15247, uint32_t(1)); }); })});
}
} }
(void)({ const bool t15250 = true; set(h4_13673, NM(955), Value(t15250), SITE(9806)); t15250; });
(void)({ const double t15251 = 0.0; set(a2_13672, NM(476), Value(t15251), SITE(9807)); t15251; });
(void)({ const Value t15252 = S37_13671; ({ const Value t15253[] = {TX(1021), Value((-18.0)), a2_13672}; invoke(t15252, NM(930), SITE(9808), t15253, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15254 = a2_13672; ({ const Value t15255[] = {TX(965), Value(2.4)}; invoke(t15254, NM(949), SITE(9809), t15255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15256 = a2_13672; ({ const Value t15257[] = {Value((-1.0))}; invoke(t15256, NM(951), SITE(9810), t15257, uint32_t(1)); }); })});
co_return undefined;
}
Value w987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 33672
Value w1005(const Call& c) { (void)c;     Value N8_13712 = c[0]; 
return Value(less(get(N8_13712, NM(288), SITE(9957)), Value(8.0), 1));
}
// function 33708
Value w1017(const Call& c) { (void)c;     Value b_13733 = c[0]; 
return Value(({ const double t15594 = (-1.0); set(b_13733, NM(139), Value(t15594), SITE(10033)); t15594; }));
}
// function 34057
static Sleeper g1076(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13851 = c.fn->held_()[0]; const Value s2_13842 = c.fn->held_()[1]; const Value S37_13841 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16311 = c2_13851; ({ const Value t16312[] = {(less(s2_13842, Value(0.0), 1) ? add(element(get(S37_13841, NM(337), SITE(10552)), 1.0), Value(2.0)) : Value((num(element(get(S37_13841, NM(337), SITE(10553)), 0.0)) - 2.0))), get(c2_13851, NM(133), SITE(10554)), made(SHAPE(207), {Value((less(get(get(S37_13841, NM(966), SITE(10555)), NM(974), SITE(10556)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t16311, NM(945), SITE(10557), t16312, uint32_t(3)); }); })});
(void)({ const bool t16313 = true; set(c2_13851, NM(955), Value(t16313), SITE(10558)); t16313; });
co_return undefined;
}
Value w1076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34117
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13871 = c.fn->held_()[0]; const Value S37_13864 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16439 = d_13871; ({ const Value t16440[] = {add(element(get(S37_13864, NM(337), SITE(10645)), 1.0), Value(7.0)), get(d_13871, NM(133), SITE(10646)), made(SHAPE(207), {Value(0.9)})}; invoke(t16439, NM(945), SITE(10647), t16440, uint32_t(3)); }); })});
(void)({ const bool t16441 = true; set(d_13871, NM(955), Value(t16441), SITE(10648)); t16441; });
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34537
Value w1154(const Call& c) { (void)c;     Value S38_14019 = c[0]; Value i_14020 = c[1]; 
return (truthy(i_14020) ? TX(715) : TX(943));
}
// function 35159
static Sleeper g1222(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14183 = c[0]; 
Value a2_14184 = ({ const Value t18689 = S37_14183; ({ const Value t18690[] = {TX(762), TX(12)}; invoke(t18689, NM(947), SITE(12151), t18690, uint32_t(2)); }); }); Value D10_14185 = ({ const Value t18691[] = {S37_14183}; call(G.door_1291, undefined, t18691, uint32_t(1)); });
(void)(co_await Each{({ const Value t18692 = a2_14184; ({ const Value t18693[] = {Value(16.0), made(SHAPE(265), {Value(false)})}; invoke(t18692, NM(377), SITE(12152), t18693, uint32_t(2)); }); })});
(void)({ const double t18694 = 1.0; set(a2_14184, NM(161), Value(t18694), SITE(12153)); t18694; });
(void)(co_await Each{({ const Value t18695 = a2_14184; ({ const Value t18696[] = {D10_14185, get(G.Z_1307, NM(136), SITE(12154)), made(SHAPE(218), {Value(true)})}; invoke(t18695, NM(945), SITE(12155), t18696, uint32_t(3)); }); })});
(void)({ const Value t18697 = S37_14183; ({ const Value t18698[] = {TX(1194), Value((-20.0)), a2_14184}; invoke(t18697, NM(930), SITE(12156), t18698, uint32_t(3)); }); });
Value b_14186 = ({ const Value t18699 = S37_14183; ({ const Value t18700[] = {TX(964), TX(730)}; invoke(t18699, NM(947), SITE(12157), t18700, uint32_t(2)); }); });
(void)({ const Value t18701 = TX(667); set(b_14186, NM(57), t18701, SITE(12158)); t18701; });
(void)({ const Value t18702 = S37_14183; ({ const Value t18703[] = {TX(1108), Value((-8.0)), b_14186}; invoke(t18702, NM(930), SITE(12159), t18703, uint32_t(3)); }); });
{ Box* i_14187 = box(Value(0.0));
for (bool t18704 = false;; t18704 = true) { if (t18704) { i_14187 = box(i_14187->v); (i_14187->v = Value((num(i_14187->v) + 1.0)));
 } if (!less(i_14187->v, Value(3.0), 0)) break;
{
Value x_14188 = add(D10_14185, Value((truthy(double(i32(num(i_14187->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18705 = S37_14183; ({ const Value t18706[] = {({ const Value t18707 = a2_14184; ({ const Value t18708[] = {x_14188, get(G.Z_1307, NM(136), SITE(12160)), made(SHAPE(218), {Value(true)})}; invoke(t18707, NM(945), SITE(12161), t18708, uint32_t(3)); }); }), ({ const Value t18709 = Value(function(w1223, "", 0, {S37_14183, b_14186, x_14188, Value(reinterpret_cast<uint64_t>(i_14187), 0)}, 0)); call(t18709, undefined, nullptr, uint32_t(0)); })}; invoke(t18705, NM(285), SITE(12162), t18706, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18710 = S37_14183; ({ const Value t18711[] = {Value(0.5)}; invoke(t18710, NM(236), SITE(12163), t18711, uint32_t(1)); }); }))) {
{
(void)({ const Value t18712 = S37_14183; ({ const Value t18713[] = {TX(1023), Value((-12.0)), a2_14184}; invoke(t18712, NM(930), SITE(12164), t18713, uint32_t(3)); }); });
(void)({ const double t18714 = 0.0; set(a2_14184, NM(161), Value(t18714), SITE(12165)); t18714; });
(void)({ const Value t18715 = S37_14183; ({ const Value t18716[] = {TX(737), add(get(a2_14184, NM(7), SITE(12166)), Value(0.4)), get(G.Z_1307, NM(136), SITE(12167)), Value(60.0)}; invoke(t18715, NM(960), SITE(12168), t18716, uint32_t(4)); }); });
(void)({ const Value t18717 = S37_14183; ({ const Value t18718[] = {TX(737), add(get(a2_14184, NM(7), SITE(12169)), Value(0.7)), get(G.Z_1307, NM(136), SITE(12170)), Value(60.0)}; invoke(t18717, NM(960), SITE(12171), t18718, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18719 = a2_14184; ({ const Value t18720[] = {TX(1061), Value(1.6)}; invoke(t18719, NM(949), SITE(12172), t18720, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18721 = S37_14183; ({ const Value t18722[] = {({ const Value t18723 = a2_14184; ({ const Value t18724[] = {TX(835), Value(3.0)}; invoke(t18723, NM(949), SITE(12173), t18724, uint32_t(2)); }); }), ({ const Value t18725 = b_14186; ({ const Value t18726[] = {TX(807), Value(3.0)}; invoke(t18725, NM(949), SITE(12174), t18726, uint32_t(2)); }); })}; invoke(t18721, NM(285), SITE(12175), t18722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18727 = a2_14184; ({ const Value t18728[] = {TX(1114), Value(3.0)}; invoke(t18727, NM(949), SITE(12176), t18728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18729 = b_14186; ({ const Value t18730[] = {TX(511), Value(1.6)}; invoke(t18729, NM(949), SITE(12177), t18730, uint32_t(2)); }); })});
(void)({ const Value t18731 = S37_14183; ({ const Value t18732[] = {({ const Value t18733 = a2_14184; invoke(t18733, NM(465), SITE(12178), nullptr, uint32_t(0)); })}; invoke(t18731, NM(332), SITE(12179), t18732, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18734 = b_14186; invoke(t18734, NM(465), SITE(12180), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18735 = a2_14184; ({ const Value t18736[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18735, NM(951), SITE(12181), t18736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18737 = b_14186; ({ const Value t18738[] = {TX(1096), Value(3.0)}; invoke(t18737, NM(949), SITE(12182), t18738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18739 = b_14186; ({ const Value t18740[] = {TX(980), Value(2.4)}; invoke(t18739, NM(949), SITE(12183), t18740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18741 = b_14186; invoke(t18741, NM(465), SITE(12184), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35170
static Sleeper g1223(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14183 = c.fn->held_()[0]; const Value b_14186 = c.fn->held_()[1]; const Value x_14188 = c.fn->held_()[2]; Box* i_14187 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18742 = S37_14183; ({ const Value t18743[] = {Value(0.3)}; invoke(t18742, NM(881), SITE(12185), t18743, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18744 = b_14186; ({ const Value t18745[] = {add(x_14188, Value((truthy(double(i32(num(i_14187->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1307, NM(136), SITE(12186)), made(SHAPE(218), {Value(true)})}; invoke(t18744, NM(945), SITE(12187), t18745, uint32_t(3)); }); })});
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35337
Value w1234(const Call& c) { (void)c;   const Value S37_14216 = c.fn->held_()[0];  Value b_14222 = c[0]; Value i_14223 = c[1]; 
return ({ const Value t19179 = b_14222; ({ const Value t19180[] = {Value(({ double t19181 = (num(get(S37_14216, NM(7), SITE(12490))) - 2.0); (t19181 + (num(i_14223) * 0.9)); })), get(b_14222, NM(133), SITE(12491)), made(SHAPE(207), {Value(2.2)})}; invoke(t19179, NM(945), SITE(12492), t19180, uint32_t(3)); }); });
}
// function 35572
static Sleeper g1265(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14263 = c.fn->held_()[0]; const Value i_14275 = c.fn->held_()[1]; const Value m3_14274 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19597 = S37_14263; ({ const Value t19598[] = {Value((num(i_14275) * 0.15))}; invoke(t19597, NM(881), SITE(12805), t19598, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19599 = m3_14274; ({ const Value t19600[] = {add(element(get(S37_14263, NM(337), SITE(12806)), 1.0), Value(3.0)), get(m3_14274, NM(133), SITE(12807)), made(SHAPE(207), {Value(4.4)})}; invoke(t19599, NM(945), SITE(12808), t19600, uint32_t(3)); }); })});
(void)({ const bool t19601 = true; set(m3_14274, NM(955), Value(t19601), SITE(12809)); t19601; });
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35968
Value w1312(const Call& c) { (void)c;     Value a2_14396 = c[0]; Value i_14397 = c[1]; 
return Value(({ const double t20316 = (truthy(i_14397) ? (-1.0) : 1.0); set(a2_14396, NM(139), Value(t20316), SITE(13235)); t20316; }));
}
// function 36625
Value w1384(const Call& c) { (void)c;     Value q2_14628 = c[0]; 
return Value(!truthy(get(q2_14628, NM(885), SITE(14172))));
}
// function 38367
Value w1457(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14872 = c.fn->held_()[0];  Value a2_14874 = c[0]; Value i_14875 = c[1]; 
return ({ const Value t23271 = a2_14874; ({ const Value t23272[] = {Value(({ double t23273 = (num(get(S37_14872, NM(7), SITE(15144))) - 1.4); (t23273 + (num(i_14875) * 1.4)); })), get(S37_14872, NM(133), SITE(15145)), G.slow3_1319}; invoke(t23271, NM(945), SITE(15146), t23272, uint32_t(3)); }); });
}
// function 38432
Value w1467(const Call& c) { (void)c;   const Value S37_14888 = c.fn->held_()[0];  Value a2_14891 = c[0]; Value i_14892 = c[1]; 
return ({ const Value t23416 = a2_14891; ({ const Value t23417[] = {Value(({ double t23418 = (num(get(S37_14888, NM(7), SITE(15246))) - 1.8); (t23418 + (num(i_14892) * 1.2)); })), get(S37_14888, NM(133), SITE(15247))}; invoke(t23416, NM(945), SITE(15248), t23417, uint32_t(2)); }); });
}
// function 46932
Value w1701(const Call& c) { (void)c;   const Value p_16378 = c.fn->held_()[0]; const Value tone3_16388 = c.fn->held_()[1]; const Value ctx_16370 = c.fn->held_()[2];  Value c2_16493 = c[0]; Value n3_16494 = c[1]; 
return ({ const Value t27287 = element(p_16378, add(TX(195), n3_16494)); !truthy(t27287) ? t27287 : ({ ({ const Value t27283 = ({ const Value t27282[] = {c2_16493}; call(tone3_16388, undefined, t27282, uint32_t(1)); }); set(ctx_16370, NM(173), t27283, SITE(18128)); t27283; }); ({ const double t27284 = 1.5; set(ctx_16370, NM(177), Value(t27284), SITE(18129)); t27284; }); (({ const Value t27285 = ctx_16370; ({ const Value t27286[] = {element(p_16378, add(TX(195), n3_16494))}; invoke(t27285, NM(178), SITE(18130), t27286, uint32_t(1)); }); })); }); });
}
// function 47915
Value w1741(const Call& c) { (void)c;   const Value ctx_16370 = c.fn->held_()[0];  Value e_16739 = c[0]; Value n3_16740 = c[1]; 
return ({ const Value t28382 = ctx_16370; const Value t28383 = element(t28382, (truthy(n3_16740) ? TX(106) : TX(107))); ({ Arr* t28384 = array(1); spread(t28384, e_16739); const Value t28384r = call(t28383, t28382, t28384->a, uint32_t(t28384->n)); keep(t28384); t28384r; }); });
}
// one9 50379
Value f1787(Value q2_17568, Value n3_17569, Value z_17535, Value f3_17428, Value dz_17429, Value r_17530, double id_17554, double seed2_17555, Value stay_17442, Value X_17552, double m3_17536, Value carX_17435, double at15_17549, double dr_17540, Value s2_17430, double come_17553, Value yh_17427, Value box10_17424, double soon2_17447, Value right_17425, Value here3_17433, double clear2_17440, Value L3_17423, Value H6_17436, Value K_17421, Value cx_17438, Value rain2_17441, Box* SPOT2_17456, Box* drawn2_17451, Value time_17432, Value c2_17422) { 
Value Z6_17570 = add(z_17535, element(q2_17568, 2.0)); double M7_17571 = (num(f3_17428) / num(add(Z6_17570, dz_17429)));
(void)({ Value t29743 = element(q2_17568, 0.0); double t29744 = (id_17554 + (num(add(n3_17569, Value(1.0))) * 100000000.0)); double t29745 = (seed2_17555 + (17.0 * num(add(n3_17569, Value(1.0))))); Value t29746 = (truthy(stay_17442) ? add(X_17552, Value((num(element(q2_17568, 1.0)) * m3_17536))) : add(carX_17435, Value((((num(add(Value(at15_17549), element(q2_17568, 1.0))) - dr_17540) - num(s2_17430)) * M7_17571)))); Value t29747 = element(q2_17568, 3.0); Value t29748 = element(q2_17568, 4.0); Value t29749 = element(q2_17568, 5.0); f1784(r_17530, t29743, t29744, t29745, Z6_17570, M7_17571, t29746, t29747, t29748, t29749, come_17553, Value(({ Value t29742 = element(q2_17568, 6.0); (num(t29742) * num(get(r_17530, NM(1223), SITE(19544)))); })), undefined, undefined, undefined, f3_17428, yh_17427, dz_17429, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, stay_17442, rain2_17441, carX_17435, SPOT2_17456, drawn2_17451, time_17432, c2_17422); });
return undefined;
}
// fill 54697
Value f1876(Value col_18249, double al_18250, Value fn_18251, Value c2_18181, Value l_18214, Value css12_18182, Value tone3_18199, Value z_18178) { Globals& G = *now_; 
if ((al_18250 < 0.015)) {
return undefined;
}
(void)({ const Value t31056 = c2_18181; invoke(t31056, NM(174), SITE(20260), nullptr, uint32_t(0)); });
for (Walk t31057(l_18214); t31057.next();) { Value q2_18252 = t31057.now();
(void)({ Arr* t31058 = array(1); spread(t31058, q2_18252); const Value t31058r = call(fn_18251, undefined, t31058->a, uint32_t(t31058->n)); keep(t31058); t31058r; });
}
(void)({ const Value t31062 = ({ const Value t31059[] = {({ const Value t31060[] = {z_18178, col_18249}; call(tone3_18199, undefined, t31060, uint32_t(2)); }), ({ const Value t31061[] = {Value(al_18250)}; call(G.clamp4_224, undefined, t31061, uint32_t(1)); })}; call(css12_18182, undefined, t31059, uint32_t(2)); }); set(c2_18181, NM(25), t31062, SITE(20261)); t31062; });
(void)({ const Value t31063 = c2_18181; invoke(t31063, NM(176), SITE(20262), nullptr, uint32_t(0)); });
return undefined;
}
// function 57578
Value w2046(const Call& c) { Globals& G = *now_; (void)c;     Value d_19777 = c[0]; 
return Value((num(d_19777) - ({ double t34639 = G.TAU34_1878; (t34639 * Jround((num(d_19777) / G.TAU34_1878))); })));
}
// function 58127
Value w2061(const Call& c) { (void)c;   const double lit7_19869 = num(c.fn->held_()[0]);  Value v2_19902 = c[0]; 
return Value((num(v2_19902) * lit7_19869));
}
// toSun 57227
Value f2321(Value x_21845, Box* sunX_19454, Box* w_19417) { Globals& G = *now_; 
return ({ const Value t39939[] = {Value(({ double t39940 = (num(sunX_19454->v) - num(x_21845)); (t39940 / (num(w_19417->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t39939, uint32_t(3)); });
}
// function 57271
Value w2349(const Call& c) { (void)c;   const Value q2_21896 = c.fn->held_()[0]; const Value a2_21897 = c.fn->held_()[1];  Value K2_21898 = c[0]; 
return ({ const Value t40002 = K2_21898; const Value t40003 = element(t40002, q2_21896); ({ Arr* t40004 = array(1); spread(t40004, a2_21897); const Value t40004r = call(t40003, t40002, t40004->a, uint32_t(t40004->n)); keep(t40004); t40004r; }); });
}
// function 65059
Value w2523(const Call& c) { (void)c;     Value q2_22877 = c[0]; 
return Value((truthy(get(q2_22877, NM(1096), SITE(26734))) ? 1.0 : 0.0));
}
// function 66173
Value w2547(const Call& c) { (void)c;   Box* i_23020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_23024 = c.fn->held_()[1]; const Value q2_23025 = c.fn->held_()[2]; const Value world_23002 = c.fn->held_()[3];  Value n3_23028 = c[0]; 
return (equal(i_23020->v, chapel_23024) ? (equal(n3_23028, Value(2.0)) ? Value(0.9) : f2545(n3_23028, world_23002, i_23020)) : (equal(n3_23028, Value(2.0)) ? get(q2_23025, NM(158), SITE(26883)) : (equal(n3_23028, Value(5.0)) ? ({ const Value t41914 = get(q2_23025, NM(1542), SITE(26884)); !t41914.none() ? t41914 : f2545(Value(5.0), world_23002, i_23020); }) : (equal(n3_23028, get(q2_23025, NM(64), SITE(26886))) ? get(q2_23025, NM(53), SITE(26885)) : f2545(n3_23028, world_23002, i_23020)))));
}
// function 71645
Value w2662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_23842 = c.fn->held_()[0]; const double w_23837 = num(c.fn->held_()[1]); const double a2_23836 = num(c.fn->held_()[2]);  Value K2_23845 = c[0]; Value P16_23846 = c[1]; 
const Value t43676 = K2_23845; needObject(t43676); Value c2_23847 = get(t43676, NM(154), SITE(27904)); Value L5_23848 = get(t43676, NM(186), SITE(27905)); double w92_23849 = (0.9 * num(get(P16_23846, NM(250), SITE(27906)))); double h9_23850 = (1.7 * num(get(P16_23846, NM(250), SITE(27907))));
{ double j_23851 = 0.0;
for (; (j_23851 < 7.0); (j_23851 = (j_23851 + 1.0))) {
{
(void)({ const Value t43678 = c2_23847; invoke(t43678, NM(174), SITE(27908), nullptr, uint32_t(0)); });
{ double e_23852 = Jmod((({ double t43680 = j_23851; (t43680 - Jmod(num(s2_23842), 7.0)); }) + 7.0), 7.0);
for (; (e_23852 < (w_23837 / 1.7)); (void)(e_23852 = (e_23852 + 7.0))) {
(void)({ const Value t43681 = c2_23847; ({ const Value t43682[] = {({ const Value t43683 = P16_23846; ({ const Value t43684[] = {Value(((a2_23836 + 0.5) + (e_23852 * 1.7)))}; invoke(t43683, NM(108), SITE(27909), t43684, uint32_t(1)); }); }), ({ const Value t43685 = P16_23846; ({ const Value t43686[] = {Value(2.0)}; invoke(t43685, NM(256), SITE(27910), t43686, uint32_t(1)); }); }), Value(w92_23849), Value(h9_23850)}; invoke(t43681, NM(229), SITE(27911), t43682, uint32_t(4)); }); });
} }
(void)({ const Value t43694 = ({ const Value t43687 = K2_23845; ({ const Value t43688[] = {({ const Value t43689 = K2_23845; ({ const Value t43690[] = {({ const Value t43691 = L5_23848; ({ const Value t43692[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t43691, NM(282), SITE(27912), t43692, uint32_t(1)); }); }), ({ const Value t43693[] = {K2_23845, Value(j_23851), Value(9.0)}; call(G.hue2_2167, undefined, t43693, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_23848, NM(218), SITE(27913))))))}; invoke(t43689, NM(249), SITE(27914), t43690, uint32_t(3)); }); })}; invoke(t43687, NM(248), SITE(27915), t43688, uint32_t(1)); }); }); set(c2_23847, NM(25), t43694, SITE(27916)); t43694; });
(void)({ const Value t43695 = c2_23847; invoke(t43695, NM(176), SITE(27917), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pick 74761
Value w2771(const Call& c) { (void)c;   const Value r_24618 = c.fn->held_()[0]; const double i_24611 = num(c.fn->held_()[1]);  Value l_24633 = c[0]; Value n3_24634 = c[1]; 
return element(l_24633, double(i32(({ Value t45419 = f2769(n3_24634, i_24611); (num(t45419) * num(lengthOf(l_24633, SITE(29005)))); })) | i32(0.0)));
}
// function 74773
Value w2774(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24619 = c.fn->held_()[0]; const double out10_24621 = num(c.fn->held_()[1]); const Value P15_24616 = c.fn->held_()[2]; const Value K_24608 = c.fn->held_()[3]; const double m3_24613 = num(c.fn->held_()[4]);  Value x_24642 = c[0]; Value b_24643 = c[1]; Value t45433 = c[2]; if (t45433.undef()) t45433 = Value(2.6); Value R4_24644 = t45433; Value t45434 = c[3]; if (t45434.undef()) t45434 = G.WARM13_2389; Value col_24645 = t45434; 
if (less(get(L3_24619, NM(218), SITE(29015)), Value(0.03), 0)) {
return undefined;
}
double v_24646 = (num(get(L3_24619, NM(218), SITE(29016))) * (0.35 + (0.65 * out10_24621)));
(void)({ const Value t45435 = P15_24616; ({ const Value t45436[] = {x_24642, b_24643, Value(0.1), ({ const Value t45437 = K_24608; ({ const Value t45438[] = {col_24645, Value((0.95 * v_24646))}; invoke(t45437, NM(248), SITE(29017), t45438, uint32_t(2)); }); }), Value(false)}; invoke(t45435, NM(246), SITE(29018), t45436, uint32_t(5)); }); });
(void)({ const Value t45439[] = {K_24608, ({ const Value t45440 = P15_24616; ({ const Value t45441[] = {x_24642}; invoke(t45440, NM(108), SITE(29019), t45441, uint32_t(1)); }); }), ({ const Value t45442 = P15_24616; ({ const Value t45443[] = {b_24643}; invoke(t45442, NM(256), SITE(29020), t45443, uint32_t(1)); }); }), Value((num(R4_24644) * m3_24613)), col_24645, Value((0.34 * v_24646))}; call(G.glow2_2082, undefined, t45439, uint32_t(6)); });
return undefined;
}
// wave 76227
double f2856(Value p_25262, Value K_25225, Value sd_25242) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t46678 = ({ double t46676 = (num(get(K_25225, NM(148), SITE(29780))) * 0.7); (t46676 + (num(element(p_25262, 2.0)) * 0.06)); }); (t46678 + (2.0 * num(({ const Value t46677[] = {sd_25242, Value(1970.0), Value((num(element(p_25262, 2.0)) / 40.0))}; call(G.noise_229, undefined, t46677, uint32_t(3)); })))); })))));
}
// function 78328
Value w2903(const Call& c) { (void)c;   const Value css12_25732 = c.fn->held_()[0]; const Value mixc17_25733 = c.fn->held_()[1]; const Value tone3_25734 = c.fn->held_()[2]; const Value z_25723 = c.fn->held_()[3]; const Value L3_25731 = c.fn->held_()[4];  Value q2_25740 = c[0]; 
return ({ const Value t47728[] = {({ const Value t47729[] = {({ const Value t47730[] = {z_25723, ({ const Value t47731 = L3_25731; ({ const Value t47732[] = {q2_25740}; invoke(t47731, NM(282), SITE(30383), t47732, uint32_t(1)); }); })}; call(tone3_25734, undefined, t47730, uint32_t(2)); }), get(L3_25731, NM(78), SITE(30384)), Value((0.1 + (0.42 * (1.0 - num(get(L3_25731, NM(278), SITE(30385)))))))}; call(mixc17_25733, undefined, t47729, uint32_t(3)); })}; call(css12_25732, undefined, t47728, uint32_t(1)); });
}
// town2 78516
Value f2917(double X_25856, Value K_25834) { Globals& G = *now_; 
return ({ const Value t48040[] = {K_25834, Value(X_25856)}; call(G.homeAt_338, undefined, t48040, uint32_t(2)); });
}
// q2 82861
Value f2989(double n3_26491, Value sd_26473, double b_26475) { Globals& G = *now_; 
return ({ const Value t49450[] = {sd_26473, Value((3300.0 + n3_26491)), Value(b_26475)}; call(G.hash_228, undefined, t49450, uint32_t(3)); });
}
// r 86552
Value f3052(double e_27116, Value world_27096, Value n3_27087, Box* i_27110) { Globals& G = *now_; 
return ({ const Value t50611[] = {get(world_27096, NM(131), SITE(31964)), Value(((1750.0 + e_27116) + (num(n3_27087) * 7.0))), i_27110->v}; call(G.hash_228, undefined, t50611, uint32_t(3)); });
}
// function 92305
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28430 = c.fn->held_()[0]; const Value K_28424 = c.fn->held_()[1]; const Value Q5_28425 = c.fn->held_()[2]; const Value U2_28426 = c.fn->held_()[3]; const double X_28431 = num(c.fn->held_()[4]); const Value i_28429 = c.fn->held_()[5];   
return ({ const Value t53758 = (less(({ const Value t53757[] = {Value(0.0)}; call(r_28430, undefined, t53757, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6758 : G.heap4_6759); ({ const Value t53759[] = {K_28424, Q5_28425, U2_28426, Value(X_28431), i_28429}; call(t53758, undefined, t53759, uint32_t(5)); }); });
}
// function 92904
Value w3291(const Call& c) { (void)c;   const Value PX_28831 = c.fn->held_()[0]; const double TZ2_28839 = num(c.fn->held_()[1]); const Value PY_28832 = c.fn->held_()[2];  const Value t54886 = listOf(c[0]); Value X_28853 = element(t54886, 0.0); Value H6_28854 = element(t54886, 1.0); 
return listed({({ const Value t54887[] = {X_28853, Value(TZ2_28839)}; call(PX_28831, undefined, t54887, uint32_t(2)); }), ({ const Value t54888[] = {H6_28854, Value(TZ2_28839)}; call(PY_28832, undefined, t54888, uint32_t(2)); })});
}
// cometAt 93297
Value f3348(Value w_29139, Value s2_29140) { Globals& G = *now_; 
Value c2_29141 = ({ const Value t55470 = w_29139; ({ const Value t55471[] = {s2_29140}; invoke(t55470, NM(112), SITE(34910), t55471, uint32_t(1)); }); }); double n3_29142 = 0.0;
if (truthy(({ const Value t55473 = get(c2_29141, NM(900), SITE(34911)); !truthy(t55473) ? t55473 : Value(less(s2_29140, Value((num(({ Value t55472 = get(get(c2_29141, NM(900), SITE(34912)), NM(77), SITE(34913)); add(t55472, get(get(c2_29141, NM(900), SITE(34914)), NM(75), SITE(34915))); })) / 2.0)), 0)); }))) {
(void)(c2_29141 = ({ const Value t55474 = w_29139; ({ const Value t55475[] = {Value((num(get(c2_29141, NM(123), SITE(34916))) - 1.0))}; invoke(t55474, NM(112), SITE(34917), t55475, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29141, NM(900), SITE(34918))) && (({ const double t55476 = n3_29142; n3_29142 = (t55476 + 1.0); t55476; }) < 14.0))) {
(void)(c2_29141 = ({ const Value t55477 = w_29139; ({ const Value t55478[] = {Value((num(get(c2_29141, NM(123), SITE(34919))) - 1.0))}; invoke(t55477, NM(112), SITE(34920), t55478, uint32_t(1)); }); }));
}
return (({ Value t55480 = ({ const Value t55479[] = {get(w_29139, NM(131), SITE(34922)), Value(7990.0), Value(Jround(num(get(c2_29141, NM(123), SITE(34923)))))}; call(G.hash_228, undefined, t55479, uint32_t(3)); }); less(t55480, Value(G.COMET_2988), 0); }) ? made(SHAPE(524), {Value(Jround(num(get(c2_29141, NM(123), SITE(34921)))))}) : null);
}
// function 96014
Value w3463(const Call& c) { (void)c;   const Value c2_30142 = c.fn->held_()[0];  Value p_30152 = c[0]; Value e_30153 = c[1]; 
return ({ const Value t57652 = c2_30142; const Value t57653 = element(t57652, (truthy(e_30153) ? TX(106) : TX(107))); ({ const Value t57654[] = {element(p_30152, 0.0), element(p_30152, 1.0)}; call(t57653, t57652, t57654, uint32_t(2)); }); });
}
// function 96277
Value w3478(const Call& c) { (void)c;   const double h4_30223 = num(c.fn->held_()[0]);  Value __30224 = c[0]; Value e_30225 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30225) * 0.12))), Value(((h4_30223 * num(add(e_30225, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30225) * 0.12))), Value(((h4_30223 * num(add(e_30225, Value(1.0)))) / 9.0))})});
}
// function 97503
Value w3520(const Call& c) { (void)c;     Value q2_30611 = c[0]; 
return Value((equal(get(q2_30611, NM(56), SITE(36790)), TX(194)) && less(get(q2_30611, NM(133), SITE(36791)), Value(90.0), 0)));
}
// villa_ 98235
Value f3590(Value K_31094, Value P15_31095, Value a2_31096, Value w_31097, Value s2_31098, Value X_31099) { Globals& G = *now_; 
const Value t59797 = K_31094; needObject(t59797); Value L3_31100 = get(t59797, NM(186), SITE(37385)); Value f3_31101 = ({ const Value t59798[] = {K_31094}; call(G.near6_2426, undefined, t59798, uint32_t(1)); }); double b_31103 = (num(w_31097) * 0.62); Value ti_31104 = ({ Value t59799 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t59799, double(i32((num(f3591(1.0, s2_31098)) * 4.0)) | i32(0.0))); }); Value tile_31105 = ({ const Value t59800[] = {({ Value t59801 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t59801, double(i32((num(f3591(2.0, s2_31098)) * 4.0)) | i32(0.0))); })}; call(f3_31101, undefined, t59800, uint32_t(1)); }); Value x_31106 = ({ Value t59803 = add(a2_31096, Value(0.5)); add(t59803, Value(({ double t59802 = ((num(w_31097) - b_31103) - 1.0); (t59802 * (less(f3591(3.0, s2_31098), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31107 = 2.9;
(void)({ const Value t59804[] = {K_31094, P15_31095, X_31099, x_31106, Value(b_31103), Value(5.7), Value(G.FZ_3212), Value(8.0), ({ const Value t59805[] = {({ const Value t59806 = ti_31104; ({ const Value t59807[] = {Value(function(w3592, "", 1, {}, 2))}; invoke(t59806, NM(16), SITE(37386), t59807, uint32_t(1)); }); })}; call(f3_31101, undefined, t59805, uint32_t(1)); })}; call(G.flank2_3220, undefined, t59804, uint32_t(9)); });
(void)({ const Value t59808 = P15_31095; ({ const Value t59809[] = {x_31106, Value(0.0), Value(b_31103), Value(5.7), ({ const Value t59810[] = {ti_31104}; call(f3_31101, undefined, t59810, uint32_t(1)); })}; invoke(t59808, NM(107), SITE(37387), t59809, uint32_t(5)); }); });
(void)({ const Value t59811 = P15_31095; ({ const Value t59812[] = {Value((num(x_31106) - 0.6)), Value((y_31107 - 0.1)), Value((b_31103 + 1.2)), Value(0.2), ({ const Value t59813[] = {({ const Value t59814 = ti_31104; ({ const Value t59815[] = {Value(function(w3593, "", 1, {}, 2))}; invoke(t59814, NM(16), SITE(37388), t59815, uint32_t(1)); }); })}; call(f3_31101, undefined, t59813, uint32_t(1)); })}; invoke(t59811, NM(107), SITE(37389), t59812, uint32_t(5)); }); });
(void)({ const Value t59816 = P15_31095; ({ const Value t59817[] = {listed({listed({Value((num(x_31106) - 0.8)), Value(y_31107)}), listed({Value((num(x_31106) - 0.1)), Value((y_31107 + 0.7))}), listed({add(add(x_31106, Value(b_31103)), Value(0.1)), Value((y_31107 + 0.7))}), listed({add(add(x_31106, Value(b_31103)), Value(0.8)), Value(y_31107)})}), tile_31105}; invoke(t59816, NM(260), SITE(37390), t59817, uint32_t(2)); }); });
(void)({ const Value t59818[] = {K_31094, P15_31095, add(x_31106, Value(0.5)), Value(0.2), Value((b_31103 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31098, made(SHAPE(557), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3166, undefined, t59818, uint32_t(10)); });
(void)({ const Value t59819[] = {K_31094, P15_31095, add(x_31106, Value(0.5)), Value(3.4), Value((b_31103 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31098, Value(1.0)), made(SHAPE(557), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3166, undefined, t59819, uint32_t(10)); });
(void)({ const Value t59820 = P15_31095; ({ const Value t59821[] = {add(x_31106, Value((b_31103 * 0.3))), Value((y_31107 + 0.7)), Value((b_31103 * 0.6)), Value(0.8), ({ const Value t59822[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31101, undefined, t59822, uint32_t(1)); })}; invoke(t59820, NM(107), SITE(37391), t59821, uint32_t(5)); }); });
if (((less(get(get(K_31094, NM(145), SITE(37392)), NM(128), SITE(37393)), Value(0.05), 0) && less(get(L3_31100, NM(278), SITE(37394)), Value(0.4), 1)) && less(f3591(4.0, s2_31098), Value(0.6), 0))) {
{
(void)({ const Value t59823 = P15_31095; ({ const Value t59824[] = {add(x_31106, Value((b_31103 * 0.36))), Value((y_31107 + 0.8)), Value(1.4), Value(1.0), ({ const Value t59825[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31101, undefined, t59825, uint32_t(1)); }), Value(false)}; invoke(t59823, NM(107), SITE(37395), t59824, uint32_t(6)); }); });
(void)({ const Value t59826 = P15_31095; ({ const Value t59827[] = {add(add(x_31106, Value((b_31103 * 0.36))), Value(1.6)), Value((y_31107 + 0.8)), Value(1.4), Value(1.0), ({ const Value t59828[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31101, undefined, t59828, uint32_t(1)); }), Value(false)}; invoke(t59826, NM(107), SITE(37396), t59827, uint32_t(6)); }); });
}
}
(void)({ const Value t59829[] = {K_31094, P15_31095, add(x_31106, Value((b_31103 / 2.0))), Value(b_31103), Value(5.6), Value(2.1), tile_31105, made(SHAPE(563), {(less(f3591(5.0, s2_31098), Value(0.6), 0) ? TX(185) : TX(180)), Value(0.8), Value(0.5)})}; call(G.roof2_3168, undefined, t59829, uint32_t(8)); });
Value cx_31108 = (less(f3591(3.0, s2_31098), Value(0.5), 0) ? add(a2_31096, Value(((num(w_31097) - b_31103) / 2.0))) : add(({ Value t59830 = add(a2_31096, Value(b_31103)); add(t59830, Value(((num(w_31097) - b_31103) / 2.0))); }), Value(0.3)));
if (less(f3591(6.0, s2_31098), Value(0.6), 0)) {
{
(void)({ const Value t59831 = K_31094; ({ const Value t59832[] = {made(SHAPE(502), {(less(f3591(7.0, s2_31098), Value(0.5), 0) ? TX(2294) : TX(2295)), s2_31098, add(X_31099, cx_31108), Value((less(f3591(8.0, s2_31098), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t59833 = get(get(get(get(K_31094, NM(144), SITE(37397)), NM(78), SITE(37398)), NM(613), SITE(37399)), NM(282), SITE(37400)); element(t59833, double(i32((num(f3591(9.0, s2_31098)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3212 - 0.4)), Value(function(w3594, "", 1, {K_31094}, 2))}; invoke(t59831, NM(1501), SITE(37401), t59832, uint32_t(3)); }); });
(void)({ const Value t59834 = P15_31095; ({ const Value t59835[] = {listed({listed({listed({Value((num(cx_31108) - 1.7)), Value(0.0)}), listed({Value((num(cx_31108) - 1.7)), Value(2.3)}), listed({add(cx_31108, Value(1.9)), Value(2.5)})})}), ({ const Value t59836[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31101, undefined, t59836, uint32_t(1)); }), Value(1.6)}; invoke(t59834, NM(261), SITE(37402), t59835, uint32_t(3)); }); });
}
} else {
(void)({ const Value t59837[] = {K_31094, P15_31095, cx_31108, Value(4.6), TX(2296), ({ const Value t59838[] = {s2_31098, Value(6.0)}; call(G.mod2_3213, undefined, t59838, uint32_t(2)); })}; call(G.grow2_3200, undefined, t59837, uint32_t(6)); });
}
Value l_31109 = ({ const Value t59839[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31101, undefined, t59839, uint32_t(1)); });
(void)({ const Value t59840 = P15_31095; ({ const Value t59841[] = {Value((num(a2_31096) - 0.2)), Value(0.0), Value((num(w_31097) * 0.4)), Value(1.2), l_31109}; invoke(t59840, NM(107), SITE(37403), t59841, uint32_t(5)); }); });
(void)({ const Value t59842 = P15_31095; ({ const Value t59843[] = {listed({listed({listed({Value((num(a2_31096) - 0.2)), Value(0.4)}), listed({Value(({ double t59844 = (num(a2_31096) - 0.2); (t59844 + (num(w_31097) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31096) - 0.2)), Value(0.8)}), listed({Value(({ double t59845 = (num(a2_31096) - 0.2); (t59845 + (num(w_31097) * 0.4)); })), Value(0.8)})})}), ({ const Value t59846[] = {K_31094, Value(0.16)}; call(G.shade7_3167, undefined, t59846, uint32_t(2)); }), Value(0.6)}; invoke(t59842, NM(261), SITE(37404), t59843, uint32_t(3)); }); });
{ double e_31114 = 0.0;
for (; (e_31114 < 3.0); (e_31114 = (e_31114 + 1.0))) {
(void)({ const Value t59848 = P15_31095; ({ const Value t59849[] = {({ const Value t59850[] = {Value(({ double t59851 = (num(s2_31098) * 5.0); (t59851 + e_31114); })), ({ Value t59852 = add(a2_31096, Value(0.5)); add(t59852, Value((e_31114 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t59850, uint32_t(7)); }), ({ const Value t59853[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31101, undefined, t59853, uint32_t(1)); }), Value(false)}; invoke(t59848, NM(260), SITE(37405), t59849, uint32_t(3)); }); });
} }
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at15 98567
Value f3628(Value X_31377, Value z_31378, Value h5_31379, Value PX_31350, Value PY_31351, Value world_31352) { 
return listed({({ const Value t60526[] = {X_31377, z_31378}; call(PX_31350, undefined, t60526, uint32_t(2)); }), ({ const Value t60527[] = {add(f3627(X_31377, world_31352), h5_31379), z_31378}; call(PY_31351, undefined, t60527, uint32_t(2)); })});
}
// signal 99171
Value f3676(Value K_31690, Value P15_31691, double a2_31692, double kind3_31693, Value s2_31694) { Globals& G = *now_; 
Value f3_31695 = ({ const Value t61366[] = {K_31690}; call(G.near6_2426, undefined, t61366, uint32_t(1)); }); Value st4_31696 = ({ const Value t61372 = ({ Value t61368; t61368 = ({ const Value t61369 = get(K_31690, NM(144), SITE(38143)); const Value t61370 = get(t61369, NM(1678), SITE(38144)); if (t61370.none()) goto L61367; ({ const Value t61371[] = {get(K_31690, NM(77), SITE(38145)), s2_31694}; call(t61370, t61369, t61371, uint32_t(2)); }); }); L61367: t61368; }); !t61372.none() ? t61372 : Value(0.0); });
if (!truthy(kind3_31693)) {
{
(void)({ const Value t61373 = P15_31691; ({ const Value t61374[] = {listed({listed({listed({Value(a2_31692), Value(0.0)}), listed({Value(a2_31692), Value(5.7)})}), listed({listed({Value(a2_31692), Value(5.5)}), listed({Value((a2_31692 + 2.6)), Value(5.7)})})}), ({ const Value t61375[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_31695, undefined, t61375, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_31691, NM(250), SITE(38146))))))}; invoke(t61373, NM(261), SITE(38147), t61374, uint32_t(3)); }); });
(void)({ const Value t61376 = P15_31691; ({ const Value t61377[] = {Value((a2_31692 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61378[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_31695, undefined, t61378, uint32_t(1)); })}; invoke(t61376, NM(107), SITE(38148), t61377, uint32_t(5)); }); });
(void)({ const Value t61379 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61380[] = {Value(function(w3677, "", 2, {Value(a2_31692), st4_31696, P15_31691, K_31690, f3_31695}, 2))}; invoke(t61379, NM(21), SITE(38149), t61380, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61381 = P15_31691; ({ const Value t61382[] = {listed({listed({listed({Value(a2_31692), Value(0.0)}), listed({Value(a2_31692), Value(3.3)})})}), ({ const Value t61383[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_31695, undefined, t61383, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_31691, NM(250), SITE(38150))))))}; invoke(t61381, NM(261), SITE(38151), t61382, uint32_t(3)); }); });
(void)({ const Value t61384 = P15_31691; ({ const Value t61385[] = {Value((a2_31692 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61386[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_31695, undefined, t61386, uint32_t(1)); })}; invoke(t61384, NM(107), SITE(38152), t61385, uint32_t(5)); }); });
bool go4_31701 = equal(st4_31696, Value(0.0));
(void)({ const Value t61387 = P15_31691; ({ const Value t61388[] = {Value((a2_31692 - 0.15)), Value((go4_31701 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61389 = K_31690; ({ const Value t61390[] = {(go4_31701 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61389, NM(248), SITE(38153), t61390, uint32_t(1)); }); }), Value(false)}; invoke(t61387, NM(107), SITE(38154), t61388, uint32_t(6)); }); });
(void)({ const Value t61391[] = {K_31690, ({ const Value t61392 = P15_31691; ({ const Value t61393[] = {Value(a2_31692)}; invoke(t61392, NM(108), SITE(38155), t61393, uint32_t(1)); }); }), ({ const Value t61394 = P15_31691; ({ const Value t61395[] = {Value((go4_31701 ? 2.7 : 3.1))}; invoke(t61394, NM(256), SITE(38156), t61395, uint32_t(1)); }); }), Value((1.1 * num(get(P15_31691, NM(250), SITE(38157))))), (go4_31701 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61396[] = {K_31690}; call(G.eve3_3159, undefined, t61396, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t61391, uint32_t(6)); });
}
}
return undefined;
}
// function 100568
Value w3727(const Call& c) { (void)c;   const Value x_32111 = c.fn->held_()[0]; const double e_32126 = num(c.fn->held_()[1]); const double h4_32120 = num(c.fn->held_()[2]); const double R4_32121 = num(c.fn->held_()[3]);  Value __32127 = c[0]; Value q2_32128 = c[1]; 
return listed({listed({Value(({ double t62717 = (num(x_32111) - e_32126); (t62717 + ((num(add(q2_32128, Value(1.0))) * e_32126) * 0.2)); })), Value((h4_32120 + (R4_32121 * 0.1)))}), listed({Value((({ double t62718 = (num(x_32111) - e_32126); (t62718 + ((num(add(q2_32128, Value(1.0))) * e_32126) * 0.2)); }) + 0.1)), Value((h4_32120 + (R4_32121 * 0.9)))})});
}
// dress6 104018
Value f3808(Value sc_32836, Value out10_32837, Value S03_32838, Value S110_32839, Value all6_32840, Value bri_32841) { Globals& G = *now_; 
Value w_32842 = get(sc_32836, NM(4), SITE(39391)); Value st4_32843 = get(sc_32836, NM(146), SITE(39392)); Value sd_32844 = get(w_32842, NM(131), SITE(39393)); const Value t63900 = listOf(({ const Value t63899 = ({ Value t63898 = G.ON_3420; element(t63898, get(get(w_32842, NM(78), SITE(39394)), NM(49), SITE(39395))); }); truthy(t63899) ? t63899 : get(G.ON_3420, NM(565), SITE(39396)); })); Value green4_32845 = element(t63900, 0.0); Value land2_32846 = get(sc_32836, NM(78), SITE(39397)); Value g_32847 = ({ const Value t63901 = st4_32843; ({ const Value t63902[] = {Value(9.0), add(S03_32838, Value(50.0))}; invoke(t63901, NM(1695), SITE(39398), t63902, uint32_t(2)); }); }); Value look7_32848 = ({ Value t63904 = (less(get(sc_32836, NM(347), SITE(39399)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t63904, ({ const Value t63903 = get(st4_32843, NM(1370), SITE(39400)); truthy(t63903) ? t63903 : TX(2); })); }); double thin2_32849 = (equal(get(get(w_32842, NM(78), SITE(39403)), NM(49), SITE(39404)), TX(34)) ? 0.8 : (equal(get(get(w_32842, NM(78), SITE(39401)), NM(49), SITE(39402)), TX(57)) ? 0.5 : 1.0)); bool sand__32850 = (equal(get(get(w_32842, NM(78), SITE(39405)), NM(49), SITE(39406)), TX(34)) && !truthy(get(sc_32836, NM(340), SITE(39407)))); double near13_32851 = (((equal(get(get(w_32842, NM(78), SITE(39408)), NM(49), SITE(39409)), TX(74)) || equal(get(get(w_32842, NM(78), SITE(39410)), NM(49), SITE(39411)), TX(136))) || sand__32850) ? 0.72 : 1.0);
for (Walk t63905(bri_32841); t63905.next();) { Value b_32852 = t63905.now();
{
const Value t63909 = listOf(({ const Value t63906 = w_32842; ({ const Value t63907[] = {Value((num(({ Value t63908 = get(b_32852, NM(77), SITE(39412)); add(t63908, get(b_32852, NM(75), SITE(39413))); })) / 2.0))}; invoke(t63906, NM(416), SITE(39414), t63907, uint32_t(1)); }); })); Value wa_32853 = element(t63909, 0.0); Value wb_32854 = element(t63909, 1.0); Value wt_32855 = element(t63909, 2.0); Value wash__32856 = (less(wt_32855, Value(0.5), 0) ? wa_32853 : wb_32854); bool hill__32857 = (equal(get(get(w_32842, NM(78), SITE(39415)), NM(49), SITE(39416)), TX(74)) && !!truthy(get(element(get(land2_32846, NM(389), SITE(39417)), wash__32856), NM(1579), SITE(39418))));
if (truthy(({ const Value t63912 = ({ const Value t63911 = ({ const Value t63910 = get(b_32852, NM(388), SITE(39419)); truthy(t63910) ? t63910 : Value(less(get(b_32852, NM(469), SITE(39420)), Value(7.0), 0)); }); truthy(t63911) ? t63911 : Value(less(S110_32839, Value((num(get(b_32852, NM(77), SITE(39421))) - 150.0)), 0)); }); truthy(t63912) ? t63912 : Value(less(S03_32838, add(get(b_32852, NM(75), SITE(39422)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_32858 = box(Value(0.0)); double d_32859 = 5.0;
for (bool t63914 = false;; t63914 = true) { if (t63914) { j_32858 = box(j_32858->v); (j_32858->v = Value((num(j_32858->v) + 1.0)));
(void)(d_32859 = ({ double t63913 = d_32859; (t63913 + ((5.0 + (d_32859 * 0.05)) * near13_32851)); }));
 } if (!(d_32859 < 330.0)) break;
for (Walk t63915(listed({Value((-1.0)), Value(1.0)})); t63915.next();) { Value side7_32860 = t63915.now();
{
double G17_32861 = ((5.0 + (d_32859 * 0.045)) * near13_32851);
{ Box* i_32862 = box(Value(std::ceil((num(S03_32838) / G17_32861))));
for (bool t63916 = false;; t63916 = true) { if (t63916) { i_32862 = box(i_32862->v); (i_32862->v = Value((num(i_32862->v) + 1.0)));
 } if (!less(Value((num(i_32862->v) * G17_32861)), S110_32839, 0)) break;
{
if (less(({ const Value t63917 = get(out10_32837, NM(1696), SITE(39423)); truthy(t63917) ? t63917 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_32863 = Value(function(w3809, "r", 1, {sd_32844, Value(reinterpret_cast<uint64_t>(i_32862), 0), Value(reinterpret_cast<uint64_t>(j_32858), 0), side7_32860}, 2)); double X_32864 = ({ double t63919 = (num(S110_32839) - 0.01); Jmin(t63919, (num(({ Value t63918 = i_32862->v; add(t63918, Value((0.9 * num(f3809(Value(0.0), sd_32844, i_32862, j_32858, side7_32860))))); })) * G17_32861)); }); double D10_32865 = ({ double t63920 = d_32859; (t63920 * (1.0 + (0.1 * (num(f3809(Value(1.0), sd_32844, i_32862, j_32858, side7_32860)) - 0.5)))); }); double z_32866 = ((less(side7_32860, Value(0.0), 0) ? 36.0 : 49.0) + D10_32865); Value own__32867 = ({ const Value t63921 = land2_32846; ({ const Value t63922[] = {Value(X_32864), Value(z_32866), side7_32860}; invoke(t63921, NM(321), SITE(39424), t63922, uint32_t(3)); }); });
if ((less(own__32867, Value(1.5), 0) && (((near13_32851 == 1.0) || (D10_32865 > 45.0)) || ({ double t63924 = std::fabs((X_32864 - (num(({ Value t63923 = get(b_32852, NM(77), SITE(39425)); add(t63923, get(b_32852, NM(75), SITE(39426))); })) / 2.0))); (t63924 > ((num(get(b_32852, NM(58), SITE(39427))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_32868 = ({ const Value t63925 = sc_32836; ({ const Value t63926[] = {Value(X_32864), out10_32837}; invoke(t63925, NM(188), SITE(39428), t63926, uint32_t(2)); }); }); Value edge5_32869 = (less(side7_32860, Value(0.0), 0) ? get(p_32868, NM(1688), SITE(39429)) : get(p_32868, NM(1689), SITE(39430))); Value o_32870 = add(edge5_32869, Value(D10_32865));
if (((((X_32864 > (num(get(b_32852, NM(77), SITE(39431))) - 2.0)) && less(Value(X_32864), add(get(b_32852, NM(75), SITE(39432)), Value(2.0)), 0)) && (D10_32865 < 4.0)) || ((D10_32865 < 13.0) && ({ Value t63927 = f3809(Value(8.0), sd_32844, i_32862, j_32858, side7_32860); less(t63927, Value(((equal(get(get(w_32842, NM(78), SITE(39433)), NM(49), SITE(39434)), TX(74)) || equal(get(get(w_32842, NM(78), SITE(39435)), NM(49), SITE(39436)), TX(136))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_32871 = ({ const Value t63928 = sc_32836; ({ const Value t63929[] = {p_32868, side7_32860, o_32870, Value(X_32864)}; invoke(t63928, NM(1194), SITE(39437), t63929, uint32_t(4)); }); }); Value v_32872 = ((near13_32851 == 1.0) ? own__32867 : Value(Jmax(num(own__32867), ((D10_32865 < 45.0) ? ((num(get(p_32868, NM(215), SITE(39438))) - num(h4_32871)) - 1.0) : 0.0))));
if ((less(v_32872, Value(1.5), 0) || !equal(({ const Value t63930 = sc_32836; ({ const Value t63931[] = {Value(X_32864), ({ const Value t63932 = sc_32836; ({ const Value t63933[] = {p_32868, Value((num(side7_32860) * num(o_32870)))}; invoke(t63932, NM(1697), SITE(39439), t63933, uint32_t(2)); }); }), h4_32871}; invoke(t63930, NM(1497), SITE(39440), t63931, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_32873 = (num(({ const Value t63934 = sc_32836; ({ const Value t63935[] = {({ const Value t63936 = sc_32836; ({ const Value t63937[] = {Value((X_32864 + 3.0)), out10_32837}; invoke(t63936, NM(188), SITE(39441), t63937, uint32_t(2)); }); }), side7_32860, o_32870, Value((X_32864 + 3.0))}; invoke(t63934, NM(1194), SITE(39442), t63935, uint32_t(4)); }); })) - num(h4_32871)); double hd_32874 = (num(({ const Value t63938 = sc_32836; ({ const Value t63939[] = {p_32868, side7_32860, add(o_32870, Value(3.0)), Value(X_32864)}; invoke(t63938, NM(1194), SITE(39443), t63939, uint32_t(4)); }); })) - num(h4_32871)); double steep3_32875 = (Jhypot(hx7_32873, hd_32874) / 3.0); double deep__32876 = ({ double t63941 = (num(get(b_32852, NM(469), SITE(39444))) - num(v_32872)); Jmax(t63941, (num(h4_32871) - ({ Value t63940 = get(p_32868, NM(215), SITE(39445)); (num(t63940) - num(get(b_32852, NM(469), SITE(39446)))); }))); }); Value foot8_32877 = ({ const Value t63942[] = {v_32872, Value((num(get(b_32852, NM(469), SITE(39447))) * 0.5)), Value((num(get(b_32852, NM(469), SITE(39448))) * 0.9))}; call(G.ease_227, undefined, t63942, uint32_t(3)); }); Value fan3_32878 = (((steep3_32875 > 0.45) && (steep3_32875 < 0.95)) ? ({ const Value t63943 = sc_32836; ({ const Value t63944[] = {Value(X_32864), Value(z_32866), side7_32860, v_32872}; invoke(t63943, NM(203), SITE(39449), t63944, uint32_t(4)); }); }) : Value(0.0)); bool wall5_32879 = (steep3_32875 > 0.75); bool hollow_32880 = ((wall5_32879 && (steep3_32875 < 1.7)) && ({ Value t63954 = add(h4_32871, Value(1.2)); less(t63954, Value((0.5 * num(({ Value t63953 = ({ const Value t63945 = sc_32836; ({ const Value t63946[] = {({ const Value t63947 = sc_32836; ({ const Value t63948[] = {Value((X_32864 + 7.0)), out10_32837}; invoke(t63947, NM(188), SITE(39450), t63948, uint32_t(2)); }); }), side7_32860, o_32870, Value((X_32864 + 7.0))}; invoke(t63945, NM(1194), SITE(39451), t63946, uint32_t(4)); }); }); add(t63953, ({ const Value t63949 = sc_32836; ({ const Value t63950[] = {({ const Value t63951 = sc_32836; ({ const Value t63952[] = {Value((X_32864 - 7.0)), out10_32837}; invoke(t63951, NM(188), SITE(39452), t63952, uint32_t(2)); }); }), side7_32860, o_32870, Value((X_32864 - 7.0))}; invoke(t63949, NM(1194), SITE(39453), t63950, uint32_t(4)); }); })); })))), 0); })); bool humid_32881 = (equal(get(get(w_32842, NM(78), SITE(39454)), NM(49), SITE(39455)), TX(74)) || equal(get(get(w_32842, NM(78), SITE(39456)), NM(49), SITE(39457)), TX(136))); Value at__32882 = (humid_32881 ? f3855(land2_32846, b_32852, z_32866, side7_32860) : ({ double t63958 = (num(({ Value t63955 = get(b_32852, NM(77), SITE(39458)); add(t63955, get(b_32852, NM(75), SITE(39459))); })) / 2.0); add(Value(t63958), ({ const Value t63956 = land2_32846; ({ const Value t63957[] = {b_32852, Value(z_32866), side7_32860}; invoke(t63956, NM(669), SITE(39460), t63957, uint32_t(3)); }); })); })); double brook_32883 = (equal(at__32882, null) ? 99.0 : std::fabs((X_32864 - num(at__32882))));
if ((brook_32883 < 9.0)) {
continue;
}
double patch6_32884 = (0.55 + (0.75 * num(({ const Value t63959[] = {sd_32844, Value(1660.0), Value((X_32864 / 21.0)), Value((z_32866 / 17.0))}; call(G.noise2_230, undefined, t63959, uint32_t(4)); })))); double wood4_32885 = ((equal(get(get(w_32842, NM(78), SITE(39461)), NM(49), SITE(39462)), TX(42)) || equal(get(get(w_32842, NM(78), SITE(39463)), NM(49), SITE(39464)), TX(35))) ? ({ double t63962 = (1.0 - num(({ const Value t63960[] = {Value(steep3_32875), Value(0.85), Value(1.1)}; call(G.ease_227, undefined, t63960, uint32_t(3)); }))); (t63962 * num(({ const Value t63961[] = {v_32872, Value(5.0), Value(16.0)}; call(G.ease_227, undefined, t63961, uint32_t(3)); }))); }) : 0.0); double roof5_32886 = ((humid_32881 && (d_32859 < 300.0)) ? ({ double t63970 = ({ double t63968 = ({ double t63966 = ({ Value t63965 = ({ const Value t63963[] = {v_32872, Value(2.0), Value(7.0)}; call(G.ease_227, undefined, t63963, uint32_t(3)); }); (num(t63965) * num(({ const Value t63964[] = {Value(steep3_32875), Value(0.16), Value(0.36)}; call(G.ease_227, undefined, t63964, uint32_t(3)); }))); }); Jmax(t63966, ((D10_32865 < 185.0) ? f3765(sc_32836, Value(X_32864), Value(z_32866), Value(D10_32865), Value(steep3_32875)) : 0.0)); }); (t63968 * (1.0 - num(({ const Value t63967[] = {Value(steep3_32875), Value(2.5), Value(3.2)}; call(G.ease_227, undefined, t63967, uint32_t(3)); })))); }); (t63970 * num(({ const Value t63969[] = {Value(deep__32876), Value(2.5), Value(5.5)}; call(G.ease_227, undefined, t63969, uint32_t(3)); }))); }) : 0.0); double pStone_32887 = ({ double t63980 = (({ double t63976 = ((roof5_32886 > 0.3) ? (0.12 * (1.0 - num(({ const Value t63971[] = {Value(deep__32876), Value(5.0), Value(9.0)}; call(G.ease_227, undefined, t63971, uint32_t(3)); })))) : 1.0); (t63976 * ({ double t63975 = (0.05 + ({ double t63973 = (0.4 * num(foot8_32877)); (t63973 * num(({ const Value t63972[] = {Value(steep3_32875), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t63972, uint32_t(3)); }))); })); (t63975 + ({ double t63974 = (1.1 * num(fan3_32878)); (t63974 * (0.4 + (0.6 * num(foot8_32877)))); })); })); }) * patch6_32884); (t63980 + ((equal(get(get(w_32842, NM(78), SITE(39467)), NM(49), SITE(39468)), TX(42)) && (steep3_32875 < 0.4)) ? ({ double t63979 = (0.55 * num(({ const Value t63977[] = {v_32872, Value((num(get(b_32852, NM(469), SITE(39465))) * 0.7)), Value((num(get(b_32852, NM(469), SITE(39466))) * 0.92))}; call(G.ease_227, undefined, t63977, uint32_t(3)); }))); (t63979 * (1.0 - num(({ const Value t63978[] = {Value(brook_32883), Value(14.0), Value(34.0)}; call(G.ease_227, undefined, t63978, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_32888 = (!truthy(green4_32845) ? 0.0 : ((roof5_32886 > 0.3) ? (((0.94 * roof5_32886) * num((hill__32857 ? ({ const Value t63981[] = {Value(0.66), Value(0.2), ({ const Value t63982[] = {Value(steep3_32875), Value(0.65), Value(1.25)}; call(G.ease_227, undefined, t63982, uint32_t(3)); })}; call(G.mix3_225, undefined, t63981, uint32_t(3)); }) : Value(1.0)))) - pStone_32887) : (wall5_32879 ? ((hollow_32880 || (humid_32881 && (steep3_32875 < 1.25))) ? ((humid_32881 ? 0.7 : 0.4) * thin2_32849) : 0.0) : ({ double t63988 = ((thin2_32849 * (0.85 + (0.5 * wood4_32885))) * (1.25 - num(({ const Value t63983[] = {Value((steep3_32875 * 0.42))}; call(G.clamp4_224, undefined, t63983, uint32_t(1)); })))); (t63988 * num(({ const Value t63984[] = {({ Value t63987 = ({ const Value t63985[] = {sd_32844, Value(1661.0), Value((X_32864 / 26.0)), Value((z_32866 / 22.0))}; call(G.noise2_230, undefined, t63985, uint32_t(4)); }); add(t63987, Value((0.5 * num(({ const Value t63986[] = {sd_32844, Value(1662.0), Value((X_32864 / 9.0)), Value((z_32866 / 8.0))}; call(G.noise2_230, undefined, t63986, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_227, undefined, t63984, uint32_t(3)); }))); })))); Value q2_32889 = f3809(Value(2.0), sd_32844, i_32862, j_32858, side7_32860);
Value name_32890 = undefined; Value high4_32891 = undefined;
if (sand__32850) {
{
bool edge__32919 = ((less(v_32872, Value((num(get(b_32852, NM(469), SITE(39469))) * 0.72)), 1) && (steep3_32875 < 0.45)) && ({ double t63994 = ({ Value t63993 = ({ const Value t63989 = land2_32846; ({ const Value t63990[] = {Value((X_32864 - 8.0)), Value(z_32866), side7_32860}; invoke(t63989, NM(321), SITE(39470), t63990, uint32_t(3)); }); }); Jmin(num(t63993), num(({ const Value t63991 = land2_32846; ({ const Value t63992[] = {Value((X_32864 + 8.0)), Value(z_32866), side7_32860}; invoke(t63991, NM(321), SITE(39471), t63992, uint32_t(3)); }); }))); }); (t63994 < (num(own__32867) - 1.6)); })); bool slope__32920 = (((steep3_32875 >= 0.3) && (steep3_32875 < 1.0)) && less(v_32872, Value(1.5), 1));
if (((D10_32865 > 6.0) && (edge__32919 ? less(q2_32889, Value((0.92 * num(({ const Value t63995[] = {Value(patch6_32884), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t63995, uint32_t(3)); })))), 0) : (slope__32920 && less(q2_32889, Value(0.72), 0))))) {
{
Value m__32921 = ({ const Value t63996 = element(G.WASH2_3421, wash__32856); truthy(t63996) ? t63996 : get(G.WASH2_3421, NM(1698), SITE(39472)); });
(void)(name_32890 = ({ const Value t63997[] = {(edge__32919 ? element(m__32921, 0.0) : element(m__32921, 1.0)), f3809(Value(4.0), sd_32844, i_32862, j_32858, side7_32860)}; call(G.pickOf4_3422, undefined, t63997, uint32_t(2)); }));
(void)(high4_32891 = (edge__32919 ? Value((2.1 + (2.0 * num(f3809(Value(5.0), sd_32844, i_32862, j_32858, side7_32860))))) : add(Value(1.1), f3809(Value(5.0), sd_32844, i_32862, j_32858, side7_32860))));
}
} else {
if (!less(q2_32889, Value((1.0 - (pStone_32887 * ((steep3_32875 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__32850 && !truthy(name_32890)) || (!sand__32850 && less(q2_32889, Value(pStone_32887), 0)))) {
{
if (((D10_32865 < 170.0) && (steep3_32875 < 0.95))) {
{ Box* m3_32922 = box(Value(0.0)); double M7_32923 = (less(f3809(Value(9.0), sd_32844, i_32862, j_32858, side7_32860), Value(0.4), 0) ? (2.0 + double(i32((num(f3809(Value(31.0), sd_32844, i_32862, j_32858, side7_32860)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t63998 = false;; t63998 = true) { if (t63998) { m3_32922 = box(m3_32922->v); (m3_32922->v = Value((num(m3_32922->v) + 1.0)));
 } if (!less(m3_32922->v, Value(M7_32923), 0)) break;
(void)({ double t64001 = ({ double t64000 = ({ double t63999 = (sand__32850 ? (0.5 + (1.3 * Jpow(num(f3809(Value(3.0), sd_32844, i_32862, j_32858, side7_32860)), 3.0))) : (0.6 + (2.6 * Jpow(num(f3809(Value(3.0), sd_32844, i_32862, j_32858, side7_32860)), 4.0)))); (t63999 * (1.0 + ((0.5 * num(fan3_32878)) * num(foot8_32877)))); }); (t64000 * (truthy(m3_32922->v) ? 0.55 : 1.0)); }); Value t64002 = (truthy(m3_32922->v) ? Value(function(w3810, "", 1, {r_32863, Value(reinterpret_cast<uint64_t>(m3_32922), 0), sd_32844, Value(reinterpret_cast<uint64_t>(i_32862), 0), Value(reinterpret_cast<uint64_t>(j_32858), 0), side7_32860}, 2)) : r_32863); f3797(sc_32836, out10_32837, p_32868, side7_32860, o_32870, X_32864, z_32866, h4_32871, Value((hx7_32873 / 3.0)), Value((hd_32874 / 3.0)), t64001, null, t64002, num(m3_32922->v)); });
} }
}
continue;
}
}
if ((!sand__32850 && less(q2_32889, Value((pStone_32887 + pGreen_32888)), 3))) {
continue;
}
Value o__32892 = (sand__32850 ? made(SHAPE(600), {name_32890, high4_32891}) : ((roof5_32886 > 0.3) ? (less(f3809(Value(4.0), sd_32844, i_32862, j_32858, side7_32860), Value(0.93), 0) ? made(SHAPE(600), {({ const Value t64003[] = {({ const Value t64004[] = {sc_32836, Value(X_32864), Value(z_32866), f3809(Value(12.0), sd_32844, i_32862, j_32858, side7_32860), ({ Value t64005 = G.CROWNS_3423; element(t64005, (hill__32857 ? TX(890) : get(get(w_32842, NM(78), SITE(39473)), NM(49), SITE(39474)))); })}; call(G.kindAt2_3432, undefined, t64004, uint32_t(5)); }), ({ const Value t64006[] = {Value(D10_32865), Value((num(get(p_32868, NM(215), SITE(39475))) - num(h4_32871)))}; call(G.stood_3430, undefined, t64006, uint32_t(2)); }), ({ Value t64007 = G.LOW8_3426; element(t64007, (hill__32857 ? TX(890) : get(get(w_32842, NM(78), SITE(39476)), NM(49), SITE(39477)))); }), Value(D10_32865), Value((num(get(p_32868, NM(215), SITE(39478))) - num(h4_32871)))}; call(G.young_3431, undefined, t64003, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t64010 = ((steep3_32875 < 1.7) && less(f3809(Value(4.0), sd_32844, i_32862, j_32858, side7_32860), Value(((0.34 + (0.3 * wood4_32885)) * thin2_32849)), 0)); !t64010 ? Value(t64010) : g_32847; })) ? ({ const Value t64008[] = {({ double t64009 = (num(i_32862->v) * 17.0); add(Value(t64009), j_32858->v); })}; call(g_32847, undefined, t64008, uint32_t(1)); }) : null)));
double sunk_32893 = 0.0;
if ((humid_32881 && !truthy(({ const Value t64012 = ({ const Value t64011 = o__32892; !truthy(t64011) ? t64011 : get(o__32892, NM(64), SITE(39479)); }); !truthy(t64012) ? t64012 : Value((D10_32865 > ((roof5_32886 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_32875 > 1.6) || (deep__32876 < 3.0)) || ((D10_32865 < 9.0) && less(h4_32871, Value((num(get(p_32868, NM(215), SITE(39480))) - 1.5)), 1)))) {
continue;
}
(void)(name_32890 = ({ Value t64013 = G.LOW8_3426; element(t64013, (hill__32857 ? TX(890) : get(get(w_32842, NM(78), SITE(39481)), NM(49), SITE(39482)))); }));
(void)(sunk_32893 = 0.16);
(void)(high4_32891 = Value(((2.0 + (1.7 * num(f3809(Value(5.0), sd_32844, i_32862, j_32858, side7_32860)))) * ((D10_32865 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t64015 = ({ const Value t64014 = o__32892; !truthy(t64014) ? t64014 : get(o__32892, NM(64), SITE(39483)); }); !truthy(t64015) ? t64015 : Value((D10_32865 > (sand__32850 ? 6.0 : ((roof5_32886 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_32890 = get(o__32892, NM(64), SITE(39484)));
(void)(high4_32891 = (sand__32850 ? high4_32891 : ((roof5_32886 > 0.3) ? ({ const Value t64016[] = {name_32890, f3809(Value(5.0), sd_32844, i_32862, j_32858, side7_32860), Value(steep3_32875), ({ const Value t64017[] = {Value(D10_32865), Value((num(get(p_32868, NM(215), SITE(39485))) - num(h4_32871)))}; call(G.stood_3430, undefined, t64017, uint32_t(2)); })}; call(G.grown2_3428, undefined, t64016, uint32_t(4)); }) : Value(({ Value t64018 = get(o__32892, NM(444), SITE(39486)); (num(t64018) * ((0.45 + (0.1 * wood4_32885)) + (0.35 * num(f3809(Value(5.0), sd_32844, i_32862, j_32858, side7_32860))))); })))));
}
} else {
{
if ((D10_32865 < 190.0)) {
{ Box* m3_32925 = box(Value(0.0)); double M7_32926 = (1.0 + double(i32((num(f3809(Value(9.0), sd_32844, i_32862, j_32858, side7_32860)) * 3.4)) | i32(0.0)));
for (bool t64019 = false;; t64019 = true) { if (t64019) { m3_32925 = box(m3_32925->v); (m3_32925->v = Value((num(m3_32925->v) + 1.0)));
 } if (!less(m3_32925->v, Value(M7_32926), 0)) break;
(void)({ double t64022 = ({ double t64021 = (num(((D10_32865 < 25.0) ? add(Value(0.7), f3809(Value(3.0), sd_32844, i_32862, j_32858, side7_32860)) : Value((1.0 + ({ double t64020 = (2.0 * num(f3809(Value(3.0), sd_32844, i_32862, j_32858, side7_32860))); (t64020 * num(f3809(Value(3.0), sd_32844, i_32862, j_32858, side7_32860))); }))))) * ((thin2_32849 < 1.0) ? 0.5 : 1.0)); (t64021 * (truthy(m3_32925->v) ? (0.5 + (0.4 * num(f3809(add(Value(32.0), m3_32925->v), sd_32844, i_32862, j_32858, side7_32860)))) : 1.0)); }); Value t64023 = (truthy(m3_32925->v) ? Value(function(w3811, "", 1, {r_32863, Value(reinterpret_cast<uint64_t>(m3_32925), 0), sd_32844, Value(reinterpret_cast<uint64_t>(i_32862), 0), Value(reinterpret_cast<uint64_t>(j_32858), 0), side7_32860}, 2)) : r_32863); f3797(sc_32836, out10_32837, p_32868, side7_32860, o_32870, X_32864, z_32866, h4_32871, Value((hx7_32873 / 3.0)), Value((hd_32874 / 3.0)), t64022, green4_32845, t64023, num(m3_32925->v)); });
} }
}
continue;
}
}
}
if (((roof5_32886 > 0.3) && less(({ const Value t64024[] = {Value(D10_32865), Value((num(get(p_32868, NM(215), SITE(39487))) - num(h4_32871)))}; call(G.stood_3430, undefined, t64024, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_32928 = box(Value(1.0));
for (bool t64025 = false;; t64025 = true) { if (t64025) { m3_32928 = box(m3_32928->v); (m3_32928->v = Value((num(m3_32928->v) + 1.0)));
 } if (!less(m3_32928->v, Value(3.0), 0)) break;
{
Value X2_32929 = ({ const Value t64026[] = {Value((X_32864 + (((num(f3809(add(Value(20.0), m3_32928->v), sd_32844, i_32862, j_32858, side7_32860)) - 0.5) * 1.7) * G17_32861))), S03_32838, Value((num(S110_32839) - 0.01))}; call(G.clamp4_224, undefined, t64026, uint32_t(3)); }); Value o2_32930 = add(o_32870, Value((((num(f3809(add(Value(24.0), m3_32928->v), sd_32844, i_32862, j_32858, side7_32860)) - 0.5) * 1.5) * G17_32861)));
if ((less(o2_32930, add(edge5_32869, Value(3.5)), 0) || ((less(X2_32929, Value((num(get(b_32852, NM(77), SITE(39488))) - 1.5)), 1) && less(X2_32929, add(get(b_32852, NM(75), SITE(39489)), Value(1.5)), 0)) && less(o2_32930, add(edge5_32869, Value(6.0)), 0)))) {
continue;
}
Value p2_32931 = ({ const Value t64027 = sc_32836; ({ const Value t64028[] = {X2_32929, out10_32837}; invoke(t64027, NM(188), SITE(39490), t64028, uint32_t(2)); }); }); Value h22_32932 = ({ const Value t64029 = sc_32836; ({ const Value t64030[] = {p2_32931, side7_32860, o2_32930, X2_32929}; invoke(t64029, NM(1699), SITE(39491), t64030, uint32_t(4)); }); });
if (((!equal(h22_32932, null) && equal(({ const Value t64031 = sc_32836; ({ const Value t64032[] = {X2_32929, ({ const Value t64033 = sc_32836; ({ const Value t64034[] = {p2_32931, Value((num(side7_32860) * num(o2_32930)))}; invoke(t64033, NM(1697), SITE(39492), t64034, uint32_t(2)); }); }), h22_32932}; invoke(t64031, NM(1497), SITE(39493), t64032, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_32932) - num(h4_32871))) < 9.0))) {
(void)({ Value t64038 = name_32890; double t64039 = ({ Value t64035 = high4_32891; (num(t64035) * (0.75 + (0.5 * num(f3809(add(Value(28.0), m3_32928->v), sd_32844, i_32862, j_32858, side7_32860))))); }); Value t64040 = ({ const Value t64036[] = {name_32890, Value(D10_32865)}; call(G.below_3429, undefined, t64036, uint32_t(2)); }); Value t64041 = Value(function(w3812, "", 1, {r_32863, Value(reinterpret_cast<uint64_t>(m3_32928), 0), sd_32844, Value(reinterpret_cast<uint64_t>(i_32862), 0), Value(reinterpret_cast<uint64_t>(j_32858), 0), side7_32860}, 2)); f3824(out10_32837, all6_32840, st4_32843, p2_32931, side7_32860, o2_32930, X2_32929, h22_32932, hx7_32873, hd_32874, t64038, t64039, t64040, t64041, num(({ Value t64037 = i_32862->v; add(t64037, m3_32928->v); })), look7_32848, undefined, undefined); });
}
}
} }
}
Value c2_32894 = ({ const Value t64042 = st4_32843; ({ const Value t64043[] = {name_32890, Value(std::floor((num(f3809(Value(6.0), sd_32844, i_32862, j_32858, side7_32860)) * 4.0))), Value(double(i32(num(i_32862->v)) & i32(1.0))), look7_32848}; invoke(t64042, NM(276), SITE(39494), t64043, uint32_t(4)); }); });
Value hb_32895 = ({ const Value t64044 = sc_32836; ({ const Value t64045[] = {p_32868, side7_32860, o_32870, Value(X_32864)}; invoke(t64044, NM(1699), SITE(39495), t64045, uint32_t(4)); }); });
if ((!truthy(c2_32894) || equal(hb_32895, null))) {
continue;
}
double half5_32896 = ({ double t64046 = (num(high4_32891) * 0.5); (t64046 / num(get(c2_32894, NM(192), SITE(39496)))); }); Value lb_32897 = ({ const Value t64047[] = {p_32868, Value((num(side7_32860) * num(o_32870)))}; call(G.bow2_3389, undefined, t64047, uint32_t(2)); }); Value x_32898 = ({ Value t64048 = get(p_32868, NM(7), SITE(39497)); add(t64048, Value((num(get(p_32868, NM(154), SITE(39498))) * num(lb_32897)))); }); double y02_32899 = ({ double t64056 = (({ double t64050 = (num(hb_32895) - num(get(out10_32837, NM(8), SITE(39499)))); (t64050 - ({ double t64049 = (num(high4_32891) * 0.06); (t64049 / num(get(c2_32894, NM(192), SITE(39500)))); })); }) - 0.15); (t64056 - (truthy(({ const double t64055 = sunk_32893; truthy(t64055) ? Value(t64055) : Value((roof5_32886 > 0.3)); })) ? ({ Value t64054 = ({ const double t64053 = sunk_32893; truthy(t64053) ? Value(t64053) : ({ const Value t64051[] = {name_32890, ({ const Value t64052[] = {Value(D10_32865), Value((num(get(p_32868, NM(215), SITE(39501))) - num(h4_32871)))}; call(G.stood_3430, undefined, t64052, uint32_t(2)); })}; call(G.below_3429, undefined, t64051, uint32_t(2)); }); }); (num(t64054) * num(high4_32891)); }) : ((Jmin(0.45, (steep3_32875 * 0.3)) * half5_32896) + (sand__32850 ? 0.2 : 0.0)))); }); double y12_32900 = (y02_32899 + ({ Value t64057 = high4_32891; (num(t64057) / num(get(c2_32894, NM(192), SITE(39502)))); })); Value zq_32901 = ({ Value t64058 = get(p_32868, NM(133), SITE(39503)); add(t64058, Value((num(get(p_32868, NM(140), SITE(39504))) * num(lb_32897)))); }); bool f3_32902 = less(f3809(Value(7.0), sd_32844, i_32862, j_32858, side7_32860), Value(0.5), 0); Value u0_32903 = add(get(c2_32894, NM(878), SITE(39505)), Value((f3_32902 ? 0.001 : 0.124))); Value u1_32904 = add(get(c2_32894, NM(878), SITE(39506)), Value((f3_32902 ? 0.124 : 0.001))); Value v0_32905 = add(get(c2_32894, NM(182), SITE(39507)), Value(0.124)); Value v1_32906 = add(get(c2_32894, NM(182), SITE(39508)), Value(0.001)); double ec_32907 = ({ double t64061 = ({ Value t64059 = get(p_32868, NM(154), SITE(39509)); (num(t64059) * G.COS_3415); }); (t64061 - ({ double t64060 = (num(side7_32860) * num(get(p_32868, NM(140), SITE(39510)))); (t64060 * G.SIN_3416); })); }); double en_32908 = ({ double t64064 = ({ Value t64062 = get(p_32868, NM(140), SITE(39511)); (num(t64062) * G.COS_3415); }); (t64064 + ({ double t64063 = (num(side7_32860) * num(get(p_32868, NM(154), SITE(39512)))); (t64063 * G.SIN_3416); })); }); double tl_32909 = (truthy(({ const double t64066 = sunk_32893; truthy(t64066) ? Value(t64066) : Value((roof5_32886 > 0.3)); })) ? ({ const double t64065 = Jhypot(hx7_32873, hd_32874); truthy(t64065) ? t64065 : 1.0; }) : 1.0); double kc_32910 = (({ double t64067 = ((num(side7_32860) * num(get(p_32868, NM(154), SITE(39513)))) * hx7_32873); (t64067 - (num(get(p_32868, NM(140), SITE(39514))) * hd_32874)); }) / tl_32909); double kn_32911 = (({ double t64068 = ((num(side7_32860) * num(get(p_32868, NM(140), SITE(39515)))) * hx7_32873); (t64068 + (num(get(p_32868, NM(154), SITE(39516))) * hd_32874)); }) / tl_32909); double ks_32912 = (truthy(({ const double t64069 = sunk_32893; truthy(t64069) ? Value(t64069) : Value((roof5_32886 > 0.3)); })) ? ((((kc_32910 * ec_32907) + (kn_32911 * en_32908)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_32913 = Jhypot((ec_32907 + (ks_32912 * kc_32910)), (en_32908 + (ks_32912 * kn_32911))); double tc_32914 = ((ec_32907 + (ks_32912 * kc_32910)) / kl_32913); double tn_32915 = ((en_32908 + (ks_32912 * kn_32911)) / kl_32913); Value A3_32916 = listed({Value((num(x_32898) - (tc_32914 * half5_32896))), Value(y02_32899), Value((num(zq_32901) - (tn_32915 * half5_32896)))}); Value B13_32917 = listed({add(x_32898, Value((tc_32914 * half5_32896))), Value(y02_32899), add(zq_32901, Value((tn_32915 * half5_32896)))});
(void)({ const Value t64071 = add(({ const Value t64070 = get(out10_32837, NM(1696), SITE(39517)); truthy(t64070) ? t64070 : Value(0.0); }), Value(1.0)); set(out10_32837, NM(1696), t64071, SITE(39518)); t64071; });
(void)({ const Value t64072 = all6_32840; ({ const Value t64073[] = {listed({Value(X_32864), ({ Arr* t64074 = array(24); spread(t64074, A3_32916); t64074->push(u0_32903); t64074->push(v0_32905); spread(t64074, B13_32917); t64074->push(u1_32904); t64074->push(v0_32905); t64074->push(element(B13_32917, 0.0)); t64074->push(Value(y12_32900)); t64074->push(element(B13_32917, 2.0)); t64074->push(u1_32904); t64074->push(v1_32906); spread(t64074, A3_32916); t64074->push(u0_32903); t64074->push(v0_32905); t64074->push(element(B13_32917, 0.0)); t64074->push(Value(y12_32900)); t64074->push(element(B13_32917, 2.0)); t64074->push(u1_32904); t64074->push(v1_32906); t64074->push(element(A3_32916, 0.0)); t64074->push(Value(y12_32900)); t64074->push(element(A3_32916, 2.0)); t64074->push(u0_32903); t64074->push(v1_32906); Value{t64074}; })})}; invoke(t64072, NM(2), SITE(39519), t64073, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 104575
Value w3908(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_33560 = c.fn->held_()[0]; const Value sc_33548 = c.fn->held_()[1];  Value e_33577 = c[0]; 
return (truthy(({ const Value t65223 = damp_33560; truthy(t65223) ? t65223 : Value(less(get(get(e_33577, NM(1016), SITE(40375)), NM(1091), SITE(40376)), Value(0.12), 1)); })) ? ({ const Value t65221[] = {sc_33548, get(e_33577, NM(1016), SITE(40373))}; call(G.E__3466, undefined, t65221, uint32_t(2)); }) : ({ const Value t65222[] = {sc_33548, get(e_33577, NM(1016), SITE(40374))}; call(G.G__3464, undefined, t65222, uint32_t(2)); }));
}
// dk 106406
Value f4070(Value v_34749, double f3_34750) { 
return ({ const Value t67075 = v_34749; ({ const Value t67076[] = {Value(function(w4071, "", 1, {Value(f3_34750)}, 2))}; invoke(t67075, NM(16), SITE(41477), t67076, uint32_t(1)); }); });
}
// joint3 108593
Value f4096(Value X_34922, double f3_34923, double w_34924, Value out10_34903, Value L3_34904, Value R4_34905) { if (missing(f3_34923)) f3_34923 = 0.62; if (missing(w_34924)) w_34924 = 0.06; 
return ({ const Value t67373 = out10_34903; ({ const Value t67374[] = {made(SHAPE(616), {listed({listed({X_34922, L3_34904}), listed({X_34922, R4_34905})}), Value(w_34924), listed({Value(f3_34923), Value(f3_34923), Value(f3_34923)})})}; invoke(t67373, NM(2), SITE(41614), t67374, uint32_t(1)); }); });
}
// under7 109025
double f4162(Value v_35337, double d_35338, double across3_35339) { Globals& G = *now_; 
double W9_35340 = ((2.0 * G.ROWS6_3612) + 1.0); double u_35341 = Jmax(0.0, ({ double t67874 = ((2.0 * G.FEET_3610) - 0.001); Jmin(t67874, ({ double t67873 = (d_35338 / G.STEP10_3611); (t67873 + G.FEET_3610); })); })); double q2_35342 = Jmax(0.0, ({ double t67876 = ((2.0 * G.ROWS6_3612) - 0.001); Jmin(t67876, ({ double t67875 = (across3_35339 / G.APART2_3613); (t67875 + G.ROWS6_3612); })); })); double i_35343 = std::floor(u_35341); double j_35344 = std::floor(q2_35342); double a2_35345 = (u_35341 - i_35343); double b_35346 = (q2_35342 - j_35344); Value F6_35347 = get(v_35337, NM(1754), SITE(41773)); double n3_35348 = ((i_35343 * W9_35340) + j_35344);
return ({ double t67879 = (({ double t67877 = (num(element(F6_35347, n3_35348)) * (1.0 - b_35346)); (t67877 + (num(element(F6_35347, (n3_35348 + 1.0))) * b_35346)); }) * (1.0 - a2_35345)); (t67879 + (({ double t67878 = (num(element(F6_35347, (n3_35348 + W9_35340))) * (1.0 - b_35346)); (t67878 + (num(element(F6_35347, ((n3_35348 + W9_35340) + 1.0))) * b_35346)); }) * a2_35345)); });
}
// edge5 109110
double f4168(Value X_35393, Value sd_35385) { Globals& G = *now_; 
return ({ double t67953 = ({ double t67950 = ({ double t67947 = G.OUT3_3617; (t67947 - (230.0 * Jpow(num(({ const Value t67946[] = {sd_35385, Value(2001.0), Value((num(X_35393) / 1150.0))}; call(G.ridge7_3626, undefined, t67946, uint32_t(3)); })), 2.0))); }); (t67950 + (460.0 * num(({ const Value t67948[] = {({ const Value t67949[] = {sd_35385, Value(2003.0), Value((num(X_35393) / 1700.0))}; call(G.noise_229, undefined, t67949, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_227, undefined, t67948, uint32_t(3)); })))); }); (t67953 + (380.0 * num(({ const Value t67951[] = {({ const Value t67952[] = {sd_35385, Value(2008.0), Value((num(X_35393) / 5200.0))}; call(G.noise_229, undefined, t67952, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_227, undefined, t67951, uint32_t(3)); })))); });
}
// function 109127
Value w4173(const Call& c) { Globals& G = *now_; (void)c;     Value v_35435 = c[0]; Value n3_35436 = c[1]; 
return ({ const Value t68002[] = {v_35435, element(G.AIR6_3623, n3_35436), Value(0.06)}; call(G.mix3_225, undefined, t68002, uint32_t(3)); });
}
// function 111787
Value w4298(const Call& c) { (void)c;     Value a2_36322 = c[0]; Value b_36323 = c[1]; 
return Value((num(a2_36322) - num(b_36323)));
}
// function 111788
Value w4301(const Call& c) { (void)c;   const Value st4_36309 = c.fn->held_()[0];  Value y_36327 = c[0]; Value i_36328 = c[1]; 
return Value((num(y_36327) - num(element(st4_36309, i_36328))));
}
// root 111920
Value f4321(Value s2_36464) { 
while (truthy(get(s2_36464, NM(900), SITE(43447)))) {
(void)(s2_36464 = get(s2_36464, NM(900), SITE(43448)));
}
return s2_36464;
}
// at15 112337
Value f4386(Value x_36837, Value b_36838, Value off3_36823, Value cols2_36828, Value sc_36819, Value mid5_36822, double sg_36824, Value out10_36821) { Globals& G = *now_; 
Value p_36839 = f4385(x_36837, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821); Value o_36840 = ({ const Value t70463[] = {p_36839, add(off3_36823, b_36838)}; call(G.bow2_3389, undefined, t70463, uint32_t(2)); });
return listed({({ Value t70464 = get(p_36839, NM(7), SITE(43901)); add(t70464, Value((num(get(p_36839, NM(154), SITE(43902))) * num(o_36840)))); }), ({ Value t70465 = get(p_36839, NM(133), SITE(43903)); add(t70465, Value((num(get(p_36839, NM(140), SITE(43904))) * num(o_36840)))); })});
}
Value w4386(const Call& c) { (void)c; const Value off3_36823 = c.fn->held_()[0]; const Value cols2_36828 = c.fn->held_()[1]; const Value sc_36819 = c.fn->held_()[2]; const Value mid5_36822 = c.fn->held_()[3]; const double sg_36824 = num(c.fn->held_()[4]); const Value out10_36821 = c.fn->held_()[5]; return Value(f4386(c[0], c[1], off3_36823, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821)); }
// fade 117425
Value f4639(double t_38419, Value W22_38400) { 
return ((t_38419 <= 0.0) ? Value(0.5) : ((t_38419 >= 1.0) ? Value(0.0) : element(W22_38400, double(i32((t_38419 * 256.0)) | i32(0.0)))));
}
// function 118089
Value w4773(const Call& c) { (void)c;     Value p_39091 = c[0]; 
return p_39091;
}
// Q5 118171
Value f4794(Value q2_39230, double k_39231, Value n4_39232, Value put7_38643, Value V4_38642, Value len2_38603) { 
for (Walk t74705(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74705.next();) { Value i_39233 = t74705.now();
(void)({ Value t74706 = element(q2_39230, i_39233); f4712(t74706, listed({Value(0.0), Value(0.0)}), Value(k_39231), Value(0.0), n4_39232, V4_38642, len2_38603); });
}
return undefined;
}
// longnose 121502
Value f4896(Value P15_39811, Value col_39812, Value o_39813) { Globals& G = *now_; if (missing(o_39813)) o_39813 = Value(object()); 
Value top3_39814 = ({ const Value t75641 = get(o_39813, NM(13), SITE(46849)); !t75641.none() ? t75641 : Value(300.0); });
(void)({ const Value t75642 = P15_39811; ({ const Value t75643[] = {({ const Value t75644[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3923, undefined, t75644, uint32_t(5)); }), TX(1476)}; invoke(t75642, NM(121), SITE(46850), t75643, uint32_t(2)); }); });
(void)({ const Value t75645 = P15_39811; ({ const Value t75646[] = {({ const Value t75647[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3923, undefined, t75647, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t75645, NM(1856), SITE(46851), t75646, uint32_t(4)); }); });
(void)({ const Value t75648 = P15_39811; ({ const Value t75649[] = {({ const Value t75650[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3923, undefined, t75650, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75648, NM(1855), SITE(46852), t75649, uint32_t(4)); }); });
for (Walk t75651(listed({Value(168.0), Value(208.0)})); t75651.next();) { Value y_39822 = t75651.now();
(void)({ const Value t75652 = P15_39811; ({ const Value t75653[] = {glue({TX(2588), y_39822, TX(2589), y_39822}), Value(1.6), TX(1477), Value(0.5)}; invoke(t75652, NM(1855), SITE(46853), t75653, uint32_t(4)); }); });
}
Value c2_39815 = ({ const Value t75654[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_39814) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_39814, Value(8.0)}), listed({Value((-70.0)), top3_39814, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_39814) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3922, undefined, t75654, uint32_t(8)); });
(void)({ const Value t75655 = P15_39811; ({ const Value t75656[] = {c2_39815, col_39812}; invoke(t75655, NM(196), SITE(46854), t75656, uint32_t(2)); }); });
(void)({ const Value t75657 = P15_39811; ({ const Value t75658[] = {c2_39815, Value(120.0), top3_39814, listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.4), G.SH_3931, Value(0.0)}), listed({Value(0.85), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75657, NM(251), SITE(46855), t75658, uint32_t(4)); }); });
(void)({ const Value t75659 = P15_39811; ({ const Value t75660[] = {c2_39815, Value(0.6), TX(2550), Value(0.6)}; invoke(t75659, NM(198), SITE(46856), t75660, uint32_t(4)); }); });
(void)({ Value t75662 = listed({Value(236.0), Value(82.0), Value((num(top3_39814) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4875(P15_39811, t75662, TX(12), made(SHAPE(701), {({ const Value t75661[] = {Value(236.0), Value((num(top3_39814) - 22.0)), Value(0.5)}; call(G.I_3921, undefined, t75661, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t75663 = P15_39811; ({ const Value t75664[] = {glue({TX(2590), Value((num(top3_39814) - 21.0))}), Value(4.0), col_39812, Value(1.0)}; invoke(t75663, NM(198), SITE(46857), t75664, uint32_t(4)); }); });
(void)({ const Value t75665 = P15_39811; ({ const Value t75666[] = {TX(2591), Value(1.1), TX(1477), Value(0.9)}; invoke(t75665, NM(1855), SITE(46858), t75666, uint32_t(4)); }); });
Value v_39816 = ({ const Value t75667[] = {Value((num(top3_39814) - 30.0)), Value(84.0), Value((num(top3_39814) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3925, undefined, t75667, uint32_t(7)); });
(void)({ const Value t75668 = P15_39811; ({ const Value t75669[] = {v_39816, TX(1476)}; invoke(t75668, NM(196), SITE(46859), t75669, uint32_t(2)); }); });
(void)({ const Value t75670 = P15_39811; ({ const Value t75671[] = {v_39816, Value((num(top3_39814) - 30.0)), Value((num(top3_39814) - 13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t75670, NM(251), SITE(46860), t75671, uint32_t(4)); }); });
for (Walk t75672(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t75672.next();) { Value x_39823 = t75672.now();
(void)({ const Value t75673 = P15_39811; ({ const Value t75674[] = {({ const Value t75675[] = {Value((num(x_39823) - 4.0)), Value((num(top3_39814) - 1.0)), add(x_39823, Value(4.0)), add(top3_39814, Value(5.0)), Value(2.0)}; call(G.bx_3923, undefined, t75675, uint32_t(5)); }), TX(1479)}; invoke(t75673, NM(196), SITE(46861), t75674, uint32_t(2)); }); });
}
Value f3_39817 = ({ const Value t75676[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3922, undefined, t75676, uint32_t(6)); });
(void)({ const Value t75677 = P15_39811; ({ const Value t75678[] = {f3_39817, col_39812}; invoke(t75677, NM(121), SITE(46862), t75678, uint32_t(2)); }); });
(void)({ const Value t75679 = P15_39811; ({ const Value t75680[] = {f3_39817, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3931, Value(0.6)}), listed({Value(0.4), G.SH_3931, Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t75679, NM(1856), SITE(46863), t75680, uint32_t(4)); }); });
(void)({ const Value t75681 = P15_39811; ({ const Value t75682[] = {f3_39817, Value(0.6), TX(2550), Value(0.7)}; invoke(t75681, NM(1855), SITE(46864), t75682, uint32_t(4)); }); });
Value h4_39818 = ({ const Value t75683[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t75683, uint32_t(7)); });
(void)({ const Value t75684 = P15_39811; ({ const Value t75685[] = {h4_39818, col_39812}; invoke(t75684, NM(196), SITE(46865), t75685, uint32_t(2)); }); });
(void)({ const Value t75686 = P15_39811; ({ const Value t75687[] = {h4_39818, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3931, Value(0.45)}), listed({Value(0.2), G.SH_3931, Value(0.0)}), listed({Value(0.8), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.45)})})}; invoke(t75686, NM(1854), SITE(46866), t75687, uint32_t(4)); }); });
(void)({ const Value t75688 = P15_39811; ({ const Value t75689[] = {h4_39818, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t75688, NM(251), SITE(46867), t75689, uint32_t(4)); }); });
(void)({ const Value t75690 = P15_39811; ({ const Value t75691[] = {h4_39818, Value(0.6), TX(2550), Value(0.7)}; invoke(t75690, NM(198), SITE(46868), t75691, uint32_t(4)); }); });
Value g_39819 = ({ const Value t75692[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3925, undefined, t75692, uint32_t(7)); });
(void)({ const Value t75693 = P15_39811; ({ const Value t75694[] = {g_39819, TX(1476)}; invoke(t75693, NM(196), SITE(46869), t75694, uint32_t(2)); }); });
(void)({ const Value t75695[] = {P15_39811, ({ const Value t75696[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t75696, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3948, undefined, t75695, uint32_t(4)); });
{ double x_39824 = 4.0;
for (; (x_39824 < 42.0); (void)(x_39824 = (x_39824 + 5.0))) {
(void)({ const Value t75698 = P15_39811; ({ const Value t75699[] = {glue({TX(1694), Value(x_39824), TX(2592), ({ const Value t75700[] = {Value((x_39824 * 0.84))}; call(G.N4_3920, undefined, t75700, uint32_t(1)); }), TX(2593)}), Value(1.5), TX(2594), Value(0.8)}; invoke(t75698, NM(1855), SITE(46870), t75699, uint32_t(4)); }); });
} }
(void)({ const Value t75701 = P15_39811; ({ const Value t75702[] = {g_39819, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75701, NM(251), SITE(46871), t75702, uint32_t(4)); }); });
(void)({ const Value t75703 = P15_39811; ({ const Value t75704[] = {g_39819, Value(0.8), TX(1477), Value(0.6)}; invoke(t75703, NM(198), SITE(46872), t75704, uint32_t(4)); }); });
(void)({ const Value t75705 = P15_39811; ({ const Value t75706[] = {({ const Value t75707[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3923, undefined, t75707, uint32_t(5)); }), TX(1476)}; invoke(t75705, NM(121), SITE(46873), t75706, uint32_t(2)); }); });
(void)({ const Value t75708 = P15_39811; ({ const Value t75709[] = {({ const Value t75710[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3923, undefined, t75710, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75708, NM(1855), SITE(46874), t75709, uint32_t(4)); }); });
(void)({ const Value t75711 = P15_39811; ({ const Value t75712[] = {TX(202), ({ const Value t75713[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3923, undefined, t75713, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t75711, NM(272), SITE(46875), t75712, uint32_t(3)); }); });
(void)({ const Value t75714 = P15_39811; ({ const Value t75715[] = {TX(1905), ({ const Value t75716[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3923, undefined, t75716, uint32_t(5)); })}; invoke(t75714, NM(272), SITE(46876), t75715, uint32_t(2)); }); });
Value b_39820 = ({ const Value t75717[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3922, undefined, t75717, uint32_t(4)); });
(void)({ const Value t75718 = P15_39811; ({ const Value t75719[] = {b_39820, TX(1476)}; invoke(t75718, NM(196), SITE(46877), t75719, uint32_t(2)); }); });
(void)({ const Value t75720 = P15_39811; ({ const Value t75721[] = {b_39820, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.35), TX(1477), Value(0.15)}), listed({Value(0.55), TX(1628), Value(0.5)}), listed({Value(0.72), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.55)})})}; invoke(t75720, NM(251), SITE(46878), t75721, uint32_t(4)); }); });
(void)({ const Value t75722 = P15_39811; ({ const Value t75723[] = {b_39820, Value(0.8), TX(1477), Value(0.6)}; invoke(t75722, NM(198), SITE(46879), t75723, uint32_t(4)); }); });
(void)({ const Value t75724 = P15_39811; ({ const Value t75725[] = {({ const Value t75726[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3924, undefined, t75726, uint32_t(3)); }), TX(1477)}; invoke(t75724, NM(121), SITE(46880), t75725, uint32_t(2)); }); });
(void)f4867(P15_39811, 74.0, 62.0, 4.6);
(void)({ const Value t75727 = P15_39811; ({ const Value t75728[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t75727, NM(600), SITE(46881), t75728, uint32_t(4)); }); });
for (Walk t75729(listed({Value(28.0)})); t75729.next();) { Value x_39825 = t75729.now();
(void)({ const Value t75730 = P15_39811; ({ const Value t75731[] = {({ const Value t75732[] = {Value((num(x_39825) - 5.0)), Value(46.0), add(x_39825, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3923, undefined, t75732, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t75730, NM(121), SITE(46882), t75731, uint32_t(3)); }); });
}
(void)({ const Value t75733 = P15_39811; ({ const Value t75734[] = {TX(2595), Value(1.8), TX(1476), Value(1.0)}; invoke(t75733, NM(1855), SITE(46883), t75734, uint32_t(4)); }); });
Value m3_39821 = ({ const Value t75735[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3923, undefined, t75735, uint32_t(5)); });
(void)({ const Value t75736 = P15_39811; ({ const Value t75737[] = {m3_39821, TX(1476)}; invoke(t75736, NM(121), SITE(46884), t75737, uint32_t(2)); }); });
(void)({ const Value t75738 = P15_39811; ({ const Value t75739[] = {m3_39821, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t75738, NM(1856), SITE(46885), t75739, uint32_t(4)); }); });
(void)({ const Value t75740 = P15_39811; ({ const Value t75741[] = {m3_39821, Value(0.5), TX(1477), Value(0.6)}; invoke(t75740, NM(1855), SITE(46886), t75741, uint32_t(4)); }); });
return undefined;
}
// arch4 138674
Value f4972(double d_40351, Value c2_40352, Value x_40328, Value X_40330, Value T5_40334, double m3_40338, double r_40339, Value Y_40331, double F6_40332) { Globals& G = *now_; 
(void)({ const Value t76778 = ({ const Value t76777[] = {c2_40352}; call(G.css6_4425, undefined, t76777, uint32_t(1)); }); set(x_40328, NM(25), t76778, SITE(47552)); t76778; });
(void)({ const Value t76779 = x_40328; invoke(t76779, NM(174), SITE(47553), nullptr, uint32_t(0)); });
(void)({ const Value t76780 = x_40328; ({ const Value t76781[] = {({ const Value t76782[] = {get(T5_40334, NM(198), SITE(47554)), Value(d_40351)}; call(X_40330, undefined, t76782, uint32_t(2)); }), f4970(d_40351, 0.0, Y_40331, F6_40332)}; invoke(t76780, NM(181), SITE(47555), t76781, uint32_t(2)); }); });
{ double i_40353 = 0.0;
for (; (i_40353 <= 12.0); (i_40353 = (i_40353 + 1.0))) {
{
double a2_40354 = ((M_PI * i_40353) / 12.0);
(void)({ const Value t76784 = x_40328; ({ const Value t76785[] = {({ const Value t76786[] = {Value((m3_40338 + (((({ Value t76787 = get(T5_40334, NM(198), SITE(47556)); less(t76787, get(T5_40334, NM(152), SITE(47557)), 0); }) ? (-1.0) : 1.0) * r_40339) * std::cos(a2_40354)))), Value(d_40351)}; call(X_40330, undefined, t76786, uint32_t(2)); }), f4970(d_40351, (2.75 + (2.95 * std::sin(a2_40354))), Y_40331, F6_40332)}; invoke(t76784, NM(180), SITE(47558), t76785, uint32_t(2)); }); });
}
} }
(void)({ const Value t76788 = x_40328; ({ const Value t76789[] = {({ const Value t76790[] = {get(T5_40334, NM(152), SITE(47559)), Value(d_40351)}; call(X_40330, undefined, t76790, uint32_t(2)); }), f4970(d_40351, 0.0, Y_40331, F6_40332)}; invoke(t76788, NM(180), SITE(47560), t76789, uint32_t(2)); }); });
(void)({ const Value t76791 = x_40328; invoke(t76791, NM(179), SITE(47561), nullptr, uint32_t(0)); });
(void)({ const Value t76792 = x_40328; invoke(t76792, NM(176), SITE(47562), nullptr, uint32_t(0)); });
return undefined;
}
// function 147550
Value w5070(const Call& c) { Globals& G = *now_; (void)c;     Value v_41044 = c[0]; 
return Value(({ double t78234 = G.COLD_4677; (t78234 * num(({ const Value t78233[] = {v_41044, Value(G.FILM_4676)}; call(G.wetShare_4682, undefined, t78233, uint32_t(2)); }))); }));
}
// function 151012
Value w5092(const Call& c) { (void)c;   const Value said_41128 = c.fn->held_()[0];  Value b_41154 = c[0]; Value i_41155 = c[1]; 
return ({ Arr* t78408 = array(2); spread(t78408, b_41154); t78408->push(made(SHAPE(725), {element(said_41128, i_41155), Value(true)})); Value{t78408}; });
}
// heard 156726
Value f5161(Value s2_41504) { 
return ({ const Value t79118 = get(get(s2_41504, NM(1990), SITE(49333)), NM(1940), SITE(49334)); truthy(t79118) ? t79118 : Value(object()); });
}
// late3 157090
Value f5214(Value s2_41632, Value answer3_41322, Box* stamp3_41261, Box* note2_41254, Box* a2_41275, Box* own9_41262, Box* cash3_41256, Box* pay2_41255, Box* worth3_41288, Box* bodily_41309, Box* show4_41290, Box* money2_41281, Box* between6_41265, Box* known4_41259, Box* OWNED2_41308, Box* makeCar2_41276, Box* pick7_41266, Box* carName2_41271, Box* low9_41280, Box* FAULTS2_41251) { 
Value q2_41633 = get(s2_41632, NM(798), SITE(49656));
if (truthy(({ const Value t79499 = q2_41633; !truthy(t79499) ? t79499 : ({ const Value t79497 = get(q2_41633, NM(158), SITE(49657)); ({ const Value t79498[] = {TX(2991)}; invoke(t79497, NM(369), SITE(49658), t79498, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79500 = null; set(s2_41632, NM(798), t79500, SITE(49659)); t79500; });
(void)f5124(s2_41632, q2_41633, Value((equal(get(q2_41633, NM(158), SITE(49660)), TX(2827)) ? 1.0 : 0.0)), stamp3_41261, note2_41254, a2_41275, own9_41262, cash3_41256, pay2_41255, worth3_41288, bodily_41309, show4_41290, money2_41281, between6_41265, known4_41259, OWNED2_41308, makeCar2_41276, pick7_41266, carName2_41271, low9_41280, FAULTS2_41251);
}
}
return undefined;
}
Value w5214(const Call& c) { (void)c; const Value answer3_41322 = c.fn->held_()[0]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41275 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41288 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41290 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41265 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_41259 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41276 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_41266 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41271 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41280 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5214(c[0], answer3_41322, stamp3_41261, note2_41254, a2_41275, own9_41262, cash3_41256, pay2_41255, worth3_41288, bodily_41309, show4_41290, money2_41281, between6_41265, known4_41259, OWNED2_41308, makeCar2_41276, pick7_41266, carName2_41271, low9_41280, FAULTS2_41251)); }
// function 157168
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_41650 = c[0]; 
return ({ const Value t79542[] = {get(({ Value t79543 = G.KITS_94; element(t79543, get(e2_41650, NM(158), SITE(49703))); }), NM(95), SITE(49704))}; call(cap4_41279->v, undefined, t79542, uint32_t(1)); });
}
// function 158260
Value w5241(const Call& c) { (void)c;     Value t2_41733 = c[0]; 
return Value(less(element(t2_41733, 2.0), Value(99.0), 0));
}
// known4 158282
Value f5248(Value s2_41752, Box* ctx_41669, Box* n3_41668, Value D10_41667) { Globals& G = *now_; 
Value x_41753 = f5251(s2_41752, n3_41668, D10_41667); Value l_41754 = Value(array()); Value f3_41756 = get(x_41753, NM(196), SITE(49892)); Value d_41757 = get(x_41753, NM(232), SITE(49893));
if (!truthy(get(s2_41752, NM(2047), SITE(49894)))) {
return l_41754;
}
(void)f5249(get(d_41757, NM(510), SITE(49895)), TX(3030), l_41754);
(void)({ Value t79737 = get(d_41757, NM(2062), SITE(49896)); f5249(t79737, (truthy(get(f3_41756, NM(630), SITE(49897))) ? TX(3031) : TX(3032)), l_41754); });
(void)f5249(get(d_41757, NM(1493), SITE(49898)), TX(3033), l_41754);
(void)f5249(({ const Value t79739 = get(d_41757, NM(288), SITE(49899)); truthy(t79739) ? t79739 : Value(({ Value t79738 = get(f3_41756, NM(63), SITE(49900)); !equal(t79738, ({ 0.0; undefined; })); })); }), TX(3034), l_41754);
(void)({ Value t79743 = ({ const Value t79740 = get(x_41753, NM(465), SITE(49901)); !truthy(t79740) ? t79740 : get(x_41753, NM(352), SITE(49902)); }); f5249(t79743, glue({TX(3035), ({ const Value t79741[] = {get(x_41753, NM(465), SITE(49903))}; call(G.sec4_4914, undefined, t79741, uint32_t(1)); }), TX(3036), ({ const Value t79742[] = {get(x_41753, NM(352), SITE(49904))}; call(G.sec4_4914, undefined, t79742, uint32_t(1)); }), TX(3037)}), l_41754); });
(void)f5249(get(d_41757, NM(523), SITE(49905)), TX(3038), l_41754);
(void)f5249(get(f3_41756, NM(2063), SITE(49906)), TX(3039), l_41754);
(void)f5249(({ const Value t79744 = get(f3_41756, NM(1608), SITE(49907)); !truthy(t79744) ? t79744 : Value(!truthy(get(f3_41756, NM(2063), SITE(49908)))); }), TX(3040), l_41754);
(void)({ Value t79745 = get(d_41757, NM(2056), SITE(49909)); f5249(t79745, (truthy(get(f3_41756, NM(568), SITE(49910))) ? TX(3041) : TX(3042)), l_41754); });
(void)f5249(get(d_41757, NM(438), SITE(49911)), TX(3043), l_41754);
(void)f5249(({ const Value t79746 = get(f3_41756, NM(1969), SITE(49912)); !truthy(t79746) ? t79746 : Value(!truthy(get(f3_41756, NM(2064), SITE(49913)))); }), TX(3044), l_41754);
(void)f5249(({ const Value t79747 = get(d_41757, NM(110), SITE(49914)); !truthy(t79747) ? t79747 : Value(!truthy(get(f3_41756, NM(2064), SITE(49915)))); }), TX(3045), l_41754);
(void)({ Value t79748 = get(f3_41756, NM(2064), SITE(49916)); f5249(t79748, glue({TX(3046), (truthy(get(get(get(x_41753, NM(77), SITE(49917)), NM(2047), SITE(49918)), NM(48), SITE(49919))) ? TX(3047) : TX(3048)), TX(220), G.FOOT3_4913, TX(3049)}), l_41754); });
(void)f5249(get(f3_41756, NM(2049), SITE(49920)), TX(3050), l_41754);
(void)f5249(({ const Value t79749 = get(f3_41756, NM(2065), SITE(49921)); !truthy(t79749) ? t79749 : get(f3_41756, NM(2064), SITE(49922)); }), TX(3051), l_41754);
(void)f5249(get(f3_41756, NM(2066), SITE(49923)), TX(3052), l_41754);
(void)f5249(get(f3_41756, NM(2067), SITE(49924)), TX(3053), l_41754);
(void)f5249(({ const Value t79750 = get(f3_41756, NM(2068), SITE(49925)); !truthy(t79750) ? t79750 : get(d_41757, NM(2069), SITE(49926)); }), TX(3054), l_41754);
(void)f5249(get(get(s2_41752, NM(2047), SITE(49927)), NM(48), SITE(49928)), TX(3055), l_41754);
return l_41754;
}
Value w5248(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; return Value(f5248(c[0], ctx_41669, n3_41668, D10_41667)); }
// heard 158264
Value f5262(Value s2_41798) { Globals& G = *now_; 
Value t_41799 = ({ const Value t79823 = ({ Value t79819; t79819 = ({ const Value t79820 = get(s2_41798, NM(2047), SITE(49998)); if (t79820.none()) goto L79818; get(t79820, NM(994), SITE(49999)); }); L79818: t79819; }); !truthy(t79823) ? t79823 : ({ const Value t79821 = G.TALK2_4928; ({ const Value t79822[] = {Value(function(w5263, "", 1, {s2_41798}, 2))}; invoke(t79821, NM(370), SITE(50000), t79822, uint32_t(1)); }); }); });
return (truthy(t_41799) ? made(SHAPE(785), {element(t_41799, 0.0), element(t_41799, 3.0), element(t_41799, 4.0)}) : null);
}
Value w5262(const Call& c) { (void)c;  return Value(f5262(c[0])); }
// roadJob 158894
Value f5304(Value s2_41956, Value kind3_41957) { Globals& G = *now_; 
Value wheels2_41958 = ({ const Value t80273 = get(s2_41956, NM(1417), SITE(50348)); ({ const Value t80274[] = {Value(function(w5305, "", 1, {s2_41956}, 2))}; invoke(t80273, NM(52), SITE(50349), t80274, uint32_t(1)); }); });
(void)({ Value t80275 = kind3_41957; if (!truthy(t80275)) { t80275 = (truthy(({ const bool t80277 = less(get(s2_41956, NM(64), SITE(50350)), Value(12.0), 3); !t80277 ? Value(t80277) : ({ const Value t80276[] = {s2_41956, Value(0.4)}; call(G.hit_4948, undefined, t80276, uint32_t(2)); }); })) ? TX(2570) : TX(2536)); kind3_41957 = t80275; } t80275; });
double total2_41959 = (Jround((num(({ const Value t80278[] = {s2_41956, Value(180.0), Value(380.0)}; call(G.between5_4947, undefined, t80278, uint32_t(3)); })) / 10.0)) * 10.0); double km_41960 = Jround((total2_41959 / 32.0)); double k_41961 = ({ double t80280 = (1.0 + (num(get(s2_41956, NM(64), SITE(50351))) / 250.0)); (t80280 * num(({ const Value t80279[] = {s2_41956}; call(G.asked4_5099, undefined, t80279, uint32_t(1)); }))); });
if (equal(kind3_41957, TX(2570))) {
{
Value i_41964 = ({ const Value t80281[] = {s2_41956, ({ const Value t80286 = ({ const Value t80284 = ({ const Value t80282 = global(NM(50), SITE(50352)); ({ const Value t80283[] = {G.CARS4_4952}; invoke(t80282, NM(458), SITE(50353), t80283, uint32_t(1)); }); }); ({ const Value t80285[] = {global(NM(1073), SITE(50354))}; invoke(t80284, NM(16), SITE(50355), t80285, uint32_t(1)); }); }); ({ const Value t80287[] = {Value(function(w5306, "", 1, {s2_41956}, 2))}; invoke(t80286, NM(52), SITE(50356), t80287, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80281, uint32_t(2)); });
return made(SHAPE(803), {Value(({ const Value t80288 = s2_41956; const double t80290 = num(get(t80288, NM(49), SITE(50357))); const double t80291 = (t80290 + 1.0); set(t80288, NM(49), Value(t80291), SITE(50358)); t80290; })), TX(2570), i_41964, ({ const Value t80292[] = {s2_41956, made(SHAPE(804), {i_41964, ({ const Value t80293[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4952, i_41964), NM(2079), SITE(50359))) * 0.02)))}; call(G.round52_4942, undefined, t80293, uint32_t(1)); })})}; call(G.lent_5163, undefined, t80292, uint32_t(2)); }), Value(km_41960), Value(total2_41959), ({ const Value t80294[] = {Value(((55.0 + (0.25 * total2_41959)) * k_41961))}; call(G.round52_4942, undefined, t80294, uint32_t(1)); }), ({ const Value t80295[] = {s2_41956, G.OWNERS_5098}; call(G.pick4_4946, undefined, t80295, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_41958, SITE(50360)))) {
return null;
}
Value id_41962 = ({ const Value t80296[] = {s2_41956, ({ const Value t80299 = ({ const Value t80297 = global(NM(50), SITE(50361)); ({ const Value t80298[] = {G.RIVALS_5005}; invoke(t80297, NM(458), SITE(50362), t80298, uint32_t(1)); }); }); ({ const Value t80300[] = {Value(function(w5308, "", 1, {s2_41956}, 2))}; invoke(t80299, NM(52), SITE(50363), t80300, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80296, uint32_t(2)); });
return made(SHAPE(805), {Value(({ const Value t80301 = s2_41956; const double t80303 = num(get(t80301, NM(49), SITE(50364))); const double t80304 = (t80303 + 1.0); set(t80301, NM(49), Value(t80304), SITE(50365)); t80303; })), TX(2536), id_41962, ({ const Value t80305[] = {s2_41956, (truthy(({ const Value t80306 = wheels2_41958; ({ const Value t80307[] = {Value(function(w5309, "", 1, {}, 2))}; invoke(t80306, NM(319), SITE(50366), t80307, uint32_t(1)); }); })) ? G.SMALL7_5097 : G.LOADS2_5096)}; call(G.pick4_4946, undefined, t80305, uint32_t(2)); }), Value(km_41960), Value(total2_41959), ({ const Value t80308[] = {Value(((105.0 + (0.24 * total2_41959)) * k_41961))}; call(G.round52_4942, undefined, t80308, uint32_t(1)); })});
}
// function 161231
Value w5473(const Call& c) { Globals& G = *now_; (void)c;     Value n3_42560 = c[0]; 
return (equal(n3_42560, TX(2925)) ? n3_42560 : add(TX(3364), ({ const Value t82794[] = {Value(23.0)}; call(G.carName_4958, undefined, t82794, uint32_t(1)); })));
}
// function 162380
Value w5583(const Call& c) { (void)c;     Value p3_42895 = c[0]; 
return ({ const Value t83695 = p3_42895; ({ const Value t83696[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3899), Value(0.014)}; invoke(t83695, NM(190), SITE(53510), t83696, uint32_t(7)); }); });
}
// function 162413
Value w5590(const Call& c) { (void)c;     Value p2_42925 = c[0]; 
(void)({ const Value t83767 = p2_42925; ({ const Value t83768[] = {TX(3914), TX(3915)}; invoke(t83767, NM(232), SITE(53547), t83768, uint32_t(2)); }); });
return undefined;
}
// function 162825
Value w5600(const Call& c) { (void)c;     Value q2_42970 = c[0]; 
return Value((num(element(({ const Value t83868 = q2_42970; ({ const Value t83869[] = {TX(1)}; invoke(t83868, NM(20), SITE(53632), t83869, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// hang2 162905
Value f5609(Value id_43026, Value f3_43027, Value P15_43018, Value p_43024, Value X_43022, Value B13_43023, Value k_43021) { 
Value q2_43028 = element(get(P15_43018, NM(53), SITE(53711)), id_43026);
if (truthy(q2_43028)) {
(void)({ const Value t83969 = p_43024; ({ const Value t83970[] = {({ const Value t83971[] = {get(q2_43028, NM(7), SITE(53712))}; call(X_43022, undefined, t83971, uint32_t(1)); }), Value((num(B13_43023) - (num(get(q2_43028, NM(8), SITE(53713))) * num(k_43021)))), f3_43027}; invoke(t83969, NM(53), SITE(53714), t83970, uint32_t(3)); }); });
}
return undefined;
}
// at 163288
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43139 = c.fn->held_()[0]; const double x_43145 = num(c.fn->held_()[1]); const double d_43144 = num(c.fn->held_()[2]); const double y02_43143 = num(c.fn->held_()[3]); const double X_43142 = num(c.fn->held_()[4]); const Value HITS_43147 = c.fn->held_()[5]; const Value up6_43141 = c.fn->held_()[6]; const double fl_43146 = num(c.fn->held_()[7]);  Value t_43148 = c[0]; 
Value f3_43149 = ({ const Value t84195[] = {Value(((num(t_43148) - 0.75) / 0.33))}; call(G.clamp36_5270, undefined, t84195, uint32_t(1)); }); Value u_43150 = ({ const Value t84196[] = {t_43148, Value(1.9), Value(2.8)}; call(G.S16_5272, undefined, t84196, uint32_t(3)); }); Value m3_43151 = ({ const Value t84197[] = {t_43148, get(c2_43139, NM(936), SITE(53860)), Value(x_43145), Value(d_43144), made(SHAPE(118), {(less(t_43148, Value(0.75), 0) ? TX(3981) : (less(t_43148, Value(2.9), 1) ? TX(3975) : ({ 0.0; undefined; })))})}; call(G.lies2_5279, undefined, t84197, uint32_t(5)); }); Value y_43152 = (less(t_43148, Value(1.7), 0) ? ({ const Value t84198[] = {Value(y02_43143), Value(0.02), Value((num(f3_43149) * num(f3_43149)))}; call(G.mix21_5269, undefined, t84198, uint32_t(3)); }) : ({ const Value t84199[] = {Value(0.1), Value(y02_43143), u_43150}; call(G.mix21_5269, undefined, t84199, uint32_t(3)); }));
if (less(t_43148, Value(0.75), 0)) {
(void)({ const Value t84200[] = {m3_43151, Value((X_43142 + 0.3)), Value(((y02_43143 - 0.04) - num(({ const Value t84201[] = {t_43148, HITS_43147, Value(0.14)}; call(G.blow2_5264, undefined, t84201, uint32_t(3)); }))))}; call(G.reach5_5275, undefined, t84200, uint32_t(3)); });
} else {
if (less(t_43148, Value(2.9), 1)) {
(void)({ const Value t84202[] = {m3_43151, Value((X_43142 + 0.3)), Value(((y02_43143 + 0.04) + (0.03 * num(({ const Value t84203[] = {t_43148, Value(2.95)}; call(G.swing2_5260, undefined, t84203, uint32_t(2)); })))))}; call(G.reach5_5275, undefined, t84202, uint32_t(3)); });
} else {
if (less(t_43148, Value(1.7), 0)) {
(void)({ const Value t84204[] = {m3_43151, Value((X_43142 + 0.36)), Value(0.34)}; call(G.reach5_5275, undefined, t84204, uint32_t(3)); });
} else {
(void)({ const Value t84205[] = {m3_43151, Value((X_43142 + 0.34)), add(y_43152, Value(0.08)), Value(1.0)}; call(G.reach5_5275, undefined, t84205, uint32_t(4)); });
}
}
}
return made(SHAPE(890), {made(SHAPE(272), {up6_43141}), listed({m3_43151}), listed({({ const Value t84206[] = {Value(x_43145), Value(d_43144)}; call(G.board8_5276, undefined, t84206, uint32_t(2)); })}), listed({Value(function(w5645, "", 1, {Value(X_43142), Value(fl_43146), t_43148, y_43152, f3_43149, HITS_43147}, 2))})});
}
// hang2 163646
Value f5674(Value id_43272, Value f3_43273, Value p_43223, Value X_43218, Value B13_43222, Value k_43217, Value P15_43215) { 
Value q3_43274 = f5673(id_43272, P15_43215);
if (truthy(q3_43274)) {
(void)({ const Value t84462 = p_43223; ({ const Value t84463[] = {({ const Value t84464[] = {get(q3_43274, NM(7), SITE(53995))}; call(X_43218, undefined, t84464, uint32_t(1)); }), Value((num(B13_43222) - (num(get(q3_43274, NM(8), SITE(53996))) * num(k_43217)))), f3_43273}; invoke(t84462, NM(53), SITE(53997), t84463, uint32_t(3)); }); });
}
return undefined;
}
// at 164154
Value w5724(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43403 = num(c.fn->held_()[0]); const double y12_43404 = num(c.fn->held_()[1]); const Value mx_43405 = c.fn->held_()[2]; const double dir_43406 = num(c.fn->held_()[3]); const Value X_43402 = c.fn->held_()[4]; const double up6_43401 = num(c.fn->held_()[5]); const Value G17_43400 = c.fn->held_()[6]; const bool clu_43407 = truthy(c.fn->held_()[7]);  Value t_43408 = c[0]; 
double down5_43409 = ({ Value t84824 = ({ const Value t84820[] = {t_43408, Value(0.8), Value(1.8)}; call(G.S17_5288, undefined, t84820, uint32_t(3)); }); (num(t84824) * ({ double t84823 = (1.0 - (0.5 * num(({ const Value t84821[] = {t_43408, Value(3.48), Value(3.8)}; call(G.S17_5288, undefined, t84821, uint32_t(3)); })))); (t84823 - (0.5 * num(({ const Value t84822[] = {t_43408, Value(3.9), Value(4.22)}; call(G.S17_5288, undefined, t84822, uint32_t(3)); })))); })); }); Value y_43410 = ({ const Value t84825[] = {Value(y02_43403), Value(y12_43404), Value(down5_43409)}; call(G.mix22_5284, undefined, t84825, uint32_t(3)); }); Value show4_43411 = ({ const Value t84826[] = {t_43408, Value(1.85), Value(3.4)}; call(G.on4_5289, undefined, t84826, uint32_t(3)); }); double nose2_43412 = ({ Value t84829 = ({ const Value t84827[] = {t_43408, Value(2.2), Value(2.5)}; call(G.S17_5288, undefined, t84827, uint32_t(3)); }); (num(t84829) * (1.0 - num(({ const Value t84828[] = {t_43408, Value(2.85), Value(3.1)}; call(G.S17_5288, undefined, t84828, uint32_t(3)); })))); }); bool fresh4_43413 = less(t_43408, Value(2.95), 1); Value m3_43414 = ({ Value t84830 = listed({listed({Value(0.0), mx_43405, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.85), mx_43405, TX(4125)}), listed({Value(1.85), mx_43405, TX(65)}), listed({Value(3.4), mx_43405, TX(4125)}), listed({Value(4.25), mx_43405, TX(1472), made(SHAPE(118), {TX(3975)})})}); f5622(t_43408, TX(2930), t84830, made(SHAPE(209), {Value(dir_43406)})); }); Value hx7_43415 = add(mx_43405, Value((dir_43406 * num(({ const Value t84831[] = {Value(0.38), Value(0.2), Value(nose2_43412)}; call(G.mix22_5284, undefined, t84831, uint32_t(3)); }))))); Value hy2_43416 = ({ const Value t84832[] = {Value(1.36), Value(1.6), Value(nose2_43412)}; call(G.mix22_5284, undefined, t84832, uint32_t(3)); });
if ((less(t_43408, Value(0.85), 0) || less(t_43408, Value(4.25), 1))) {
(void)({ double t84834 = (num(X_43402) - (dir_43406 * 0.22)); f5623(m3_43414, Value(t84834), Value((Jmin((y02_43403 + 0.06), 1.9) + (0.035 * num(({ const Value t84833[] = {t_43408, Value((less(t_43408, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5260, undefined, t84833, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43411)) {
{
(void)({ double t84835 = (num(hy2_43416) - 0.03); f5623(m3_43414, hx7_43415, Value(t84835), made(SHAPE(897), {Value(1.0)})); });
(void)({ const double t84836 = (0.1 + (0.25 * nose2_43412)); set(get(m3_43414, NM(663), SITE(54188)), NM(634), Value(t84836), SITE(54189)); t84836; });
(void)({ const double t84837 = (0.06 * nose2_43412); set(get(m3_43414, NM(663), SITE(54190)), NM(669), Value(t84837), SITE(54191)); t84837; });
}
} else {
(void)({ double t84838 = (num(X_43402) - (dir_43406 * 0.34)); Value t84839 = add(y_43410, Value(0.14)); f5623(m3_43414, Value(t84838), t84839, made(SHAPE(897), {Value(1.0)})); });
}
}
return made(SHAPE(907), {made(SHAPE(272), {Value(up6_43401)}), Value(up6_43401), listed({m3_43414}), listed({Value(function(w5725, "", 1, {X_43402, y_43410, G17_43400, Value(down5_43409), show4_43411, hx7_43415, Value(dir_43406), hy2_43416, Value(clu_43407), Value(fresh4_43413), Value(nose2_43412), t_43408}, 2))})});
}
// at 164200
Value w5733(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43442 = num(c.fn->held_()[0]); const Value clear2_43443 = c.fn->held_()[1]; const Value far7_43444 = c.fn->held_()[2]; const Value d_43441 = c.fn->held_()[3]; const Value mx_43445 = c.fn->held_()[4]; const Value G17_43436 = c.fn->held_()[5]; const Value i1_43437 = c.fn->held_()[6]; const Value i2_43438 = c.fn->held_()[7]; const Value H1_43439 = c.fn->held_()[8]; const Value H22_43440 = c.fn->held_()[9];  Value t_43449 = c[0]; 
bool old3_43450 = less(t_43449, Value(3.75), 0); Value y_43451 = (old3_43450 ? ({ const Value t84895[] = {Value(y02_43442), clear2_43443, ({ const Value t84896[] = {t_43449, Value(0.3), Value(2.1)}; call(G.S17_5288, undefined, t84896, uint32_t(3)); })}; call(G.mix22_5284, undefined, t84895, uint32_t(3)); }) : ({ const Value t84897[] = {clear2_43443, Value(y02_43442), ({ const Value t84898[] = {t_43449, Value(5.4), Value(7.0)}; call(G.S17_5288, undefined, t84898, uint32_t(3)); })}; call(G.mix22_5284, undefined, t84897, uint32_t(3)); })); double dx_43452 = (old3_43450 ? (1.5 * num(({ const Value t84899[] = {t_43449, Value(2.3), Value(3.7)}; call(G.S17_5288, undefined, t84899, uint32_t(3)); }))) : (less(t_43449, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t84900[] = {t_43449, Value(3.8), Value(5.3)}; call(G.S17_5288, undefined, t84900, uint32_t(3)); })))) : (1.2 * num(({ const Value t84901[] = {t_43449, Value(7.5), Value(8.6)}; call(G.S17_5288, undefined, t84901, uint32_t(3)); }))))); Value pull2_43453 = ({ const Value t84904 = ({ const Value t84902[] = {t_43449, Value(0.3), Value(2.1)}; call(G.on4_5289, undefined, t84902, uint32_t(3)); }); truthy(t84904) ? t84904 : ({ const Value t84903[] = {t_43449, Value(5.4), Value(7.0)}; call(G.on4_5289, undefined, t84903, uint32_t(3)); }); }); Value a2_43454 = add(far7_43444, Value((num(d_43441) * 0.07))); Value turn5_43455 = ({ const Value t84905[] = {t_43449, Value(9.7), Value(10.6)}; call(G.on4_5289, undefined, t84905, uint32_t(3)); }); bool run9_43456 = less(t_43449, Value(10.6), 1);
Value m3_43457 = undefined;
if (less(t_43449, Value(8.7), 0)) {
{
(void)(m3_43457 = made(SHAPE(896), {TX(2930), add(mx_43445, Value((truthy(pull2_43453) ? 0.0 : ({ double t84907 = (num(d_43441) * 0.2); (t84907 * num(({ const Value t84906[] = {Value(dx_43452), Value(0.0), Value(1.0)}; call(G.S17_5288, undefined, t84906, uint32_t(3)); }))); })))), Value((-num(d_43441))), t_43449, TX(4125)}));
if (truthy(pull2_43453)) {
(void)({ const Value t84908[] = {m3_43457, a2_43454, t_43449}; call(G.haul2_5341, undefined, t84908, uint32_t(3)); });
}
}
} else {
(void)(m3_43457 = ({ Value t84909 = listed({listed({Value(8.7), add(far7_43444, Value((num(d_43441) * 0.55))), TX(4125)}), listed({Value(9.0), add(far7_43444, Value((num(d_43441) * 0.55))), TX(702), made(SHAPE(912), {Value(1.0)})}), listed({Value(9.7), add(far7_43444, Value((num(d_43441) * 1.3))), TX(702)}), listed({Value(10.7), add(far7_43444, Value((num(d_43441) * 1.3))), TX(702)}), listed({Value(11.4), add(far7_43444, Value((num(d_43441) * 1.3))), TX(1030)})}); f5622(t_43449, TX(2930), t84909, made(SHAPE(209), {Value((-num(d_43441)))})); }));
}
double gx_43458 = ({ Value t84910 = get(G17_43436, NM(154), SITE(54226)); (num(t84910) - (num(d_43441) * 0.9)); }); Value g_43459 = ({ Value t84911 = (less(t_43449, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_43458), TX(997)})}) : listed({listed({Value(7.1), Value(gx_43458), TX(997)}), listed({Value(8.9), Value(gx_43458), TX(65), Value(object())}), listed({Value(9.6), Value((gx_43458 - (num(d_43441) * 0.6))), TX(702)}), listed({Value(11.3), Value((gx_43458 - (num(d_43441) * 0.6))), TX(1030)})})); f5622(t_43449, TX(3359), t84911, made(SHAPE(913), {d_43441, Value(1.0)})); });
return made(SHAPE(914), {made(SHAPE(915), {Value(less(t_43449, Value(8.7), 0)), Value(less(t_43449, Value(7.2), 0)), Value((truthy(turn5_43455) ? (std::sin((num(t_43449) * 24.0)) * 0.018) : (run9_43456 ? ({ double t84912 = (std::sin((num(t_43449) * 61.0)) * 0.012); (t84912 * (1.0 + (2.0 * std::exp(((-(num(t_43449) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_43456)}), Value(less(t_43449, Value(8.7), 0)), listed({m3_43457, g_43459}), (less(t_43449, Value(8.7), 0) ? listed({({ const Value t84913[] = {G17_43436, (old3_43450 ? i1_43437 : (less(t_43449, Value(7.2), 0) ? i2_43438 : ({ 0.0; undefined; }))), y_43451, ({ Value t84914 = get(G17_43436, NM(1980), SITE(54227)); add(t84914, Value((num(d_43441) * dx_43452))); }), (old3_43450 ? H1_43439 : H22_43440), t_43449, Value((truthy(pull2_43453) ? 1.0 : 0.0)), made(SHAPE(916), {Value((0.03 * std::sin((num(t_43449) * 4.0)))), Value((old3_43450 && equal(i1_43437, ({ const Value t84915[] = {get(G17_43436, NM(135), SITE(54228))}; call(G.bodyOf_91, undefined, t84915, uint32_t(1)); }))))}), d_43441}; call(G.slung_5340, undefined, t84913, uint32_t(9)); })}) : Value(array())), (truthy(pull2_43453) ? listed({({ const Value t84916[] = {({ Value t84917 = get(G17_43436, NM(1980), SITE(54229)); add(t84917, Value((num(d_43441) * 0.1))); }), a2_43454, t_43449}; call(G.handchain_5343, undefined, t84916, uint32_t(3)); })}) : Value(array())), (run9_43456 ? made(SHAPE(812), {Value((num(t_43449) - 10.6))}) : null)});
}
// function 165238
Value w5787(const Call& c) { (void)c;     Value p3_43686 = c[0]; 
return Value(0.0);
}
// function 165336
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43662 = c.fn->held_()[0]; Box* n3_43712 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_43714 = c[0]; 
return ({ const Value t85862[] = {p3_43714, Value(({ double t85863 = (num(get(H6_43662, NM(2100), SITE(54721))) - 1.0); (t85863 - num(n3_43712->v)); }))}; call(G.cup_5396, undefined, t85862, uint32_t(2)); });
}
// function 165408
Value w5816(const Call& c) { (void)c;   const double L3_43738 = num(c.fn->held_()[0]);  Value p3_43739 = c[0]; 
return ({ const Value t85983 = p3_43739; ({ const Value t85984[] = {Value(0.5), Value(function(w5817, "", 0, {p3_43739, Value(L3_43738)}, 2))}; invoke(t85983, NM(1012), SITE(54780), t85984, uint32_t(2)); }); });
}
// function 165469
Value w5833(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43760 = c.fn->held_()[0];  Value p3_43763 = c[0]; 
return ({ const Value t86063[] = {p3_43763, q2_43760}; call(G.box4_1730, undefined, t86063, uint32_t(2)); });
}
// v10 165926
Value f5854(Value p_43818, Value s2_43819) { Globals& G = *now_; if (missing(s2_43819)) s2_43819 = Value(object()); 
(void)f1820(p_43818, Value(5.0), made(SHAPE(357), {Value(0.0), TX(240)}));
double a2_43820 = (-0.4175);
(void)({ const Value t86203 = p_43818; ({ const Value t86204[] = {Value((a2_43820 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4381), Value(0.0)}; invoke(t86203, NM(152), SITE(54911), t86204, uint32_t(6)); }); });
for (Walk t86205(listed({Value(1.0), Value(0.0)})); t86205.next();) { Value far7_43824 = t86205.now();
{ double q2_43825 = 0.0;
for (; (q2_43825 < 5.0); (q2_43825 = (q2_43825 + 1.0))) {
{
double x_43826 = ({ double t86207 = f5855(q2_43825, a2_43820); (t86207 + (truthy(far7_43824) ? 0.05 : 0.0)); }); double y_43827 = (truthy(far7_43824) ? 0.515 : 0.49); Value c2_43828 = (truthy(far7_43824) ? TX(4382) : TX(1712)); double h4_43829 = 0.115;
(void)({ const Value t86208 = p_43818; ({ const Value t86209[] = {glue({TX(1694), Value((x_43826 - 0.02)), TX(220), Value(y_43827), TX(1578), Value((x_43826 - 0.02)), TX(220), Value((y_43827 + (h4_43829 * 0.6))), TX(220), Value((x_43826 - 0.036)), TX(220), Value((y_43827 + h4_43829)), TX(1938), Value((x_43826 + 0.036)), TX(1578), Value((x_43826 + 0.02)), TX(220), Value((y_43827 + (h4_43829 * 0.6))), TX(220), Value((x_43826 + 0.02)), TX(220), Value(y_43827), TX(3739)}), ({ const Value t86210 = p_43818; ({ const Value t86211[] = {Value((x_43826 - 0.036)), Value(0.0), Value((x_43826 + 0.036)), Value(0.0), listed({Value(0.0), TX(1709)}), listed({Value(0.45), c2_43828}), listed({Value(1.0), TX(1730)})}; invoke(t86210, NM(251), SITE(54912), t86211, uint32_t(7)); }); }), G.INK14_5424, Value(0.005)}; invoke(t86208, NM(232), SITE(54913), t86209, uint32_t(4)); }); });
(void)({ const Value t86212 = p_43818; ({ const Value t86213[] = {Value(x_43826), Value((y_43827 + h4_43829)), Value(0.036), Value(0.009), TX(1742), G.INK14_5424, Value(0.004)}; invoke(t86212, NM(231), SITE(54914), t86213, uint32_t(7)); }); });
if ((!truthy(far7_43824) && ((q2_43825 == 1.0) || (q2_43825 == 3.0)))) {
{
(void)({ const Value t86214 = p_43818; ({ const Value t86215[] = {glue({TX(1694), Value((x_43826 - 0.031)), TX(220), Value((y_43827 + h4_43829)), TX(1578), Value((x_43826 - 0.02)), TX(220), Value(((y_43827 + h4_43829) + 0.02)), TX(220), Value((x_43826 - 0.006)), TX(220), Value(((y_43827 + h4_43829) + 0.012)), TX(1578), Value((x_43826 + 0.008)), TX(220), Value(((y_43827 + h4_43829) + 0.026)), TX(220), Value((x_43826 + 0.031)), TX(220), Value((y_43827 + h4_43829)), TX(1578), Value(x_43826), TX(220), Value(((y_43827 + h4_43829) - 0.012)), TX(220), Value((x_43826 - 0.031)), TX(220), Value((y_43827 + h4_43829)), TX(3739)}), TX(4383), Value(0.0)}; invoke(t86214, NM(232), SITE(54915), t86215, uint32_t(3)); }); });
(void)({ const Value t86216 = p_43818; ({ const Value t86217[] = {Value((x_43826 + 0.01)), Value(((y_43827 + h4_43829) + 0.008)), Value(0.005), TX(4384), Value(0.0)}; invoke(t86216, NM(137), SITE(54916), t86217, uint32_t(5)); }); });
if ((q2_43825 == 3.0)) {
{
(void)({ const Value t86218 = p_43818; ({ const Value t86219[] = {glue({TX(1694), Value(x_43826), TX(220), Value(((y_43827 + h4_43829) + 0.012)), TX(1578), Value((x_43826 - 0.006)), TX(220), Value(((y_43827 + h4_43829) + 0.05)), TX(220), Value((x_43826 - 0.024)), TX(220), Value(((y_43827 + h4_43829) + 0.062)), TX(1694), Value(x_43826), TX(220), Value(((y_43827 + h4_43829) + 0.012)), TX(1578), Value((x_43826 + 0.004)), TX(220), Value(((y_43827 + h4_43829) + 0.04)), TX(220), Value((x_43826 + 0.02)), TX(220), Value(((y_43827 + h4_43829) + 0.046))}), Value(0.0), TX(4385), Value(0.005)}; invoke(t86218, NM(232), SITE(54917), t86219, uint32_t(4)); }); });
}
}
(void)({ const Value t86220 = p_43818; ({ const Value t86221[] = {glue({TX(1694), Value((x_43826 - 0.024)), TX(220), Value(((y_43827 + h4_43829) - 0.02)), TX(4386)}), Value(0.0), TX(4383), Value(0.006)}; invoke(t86220, NM(232), SITE(54918), t86221, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t86222 = p_43818; ({ const Value t86223[] = {Value((a2_43820 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1727), Value(0.0)}; invoke(t86222, NM(152), SITE(54919), t86223, uint32_t(6)); }); });
Value R4_43822 = ({ const Value t86224[] = {Value(5.0)}; call(G.rng6_5427, undefined, t86224, uint32_t(1)); });
{ double n3_43830 = 0.0;
for (; (n3_43830 < 16.0); (n3_43830 = (n3_43830 + 1.0))) {
{
double x_43831 = ((a2_43820 + 0.06) + (num(call(R4_43822, undefined, nullptr, uint32_t(0))) * 0.66)); double y_43832 = (0.274 + (num(call(R4_43822, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t86226 = p_43818; ({ const Value t86227[] = {listed({listed({Value(x_43831), Value(y_43832)}), listed({Value(((x_43831 + 0.02) + (num(call(R4_43822, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_43832 + ((num(call(R4_43822, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1763), Value(0.0025)}; invoke(t86226, NM(198), SITE(54920), t86227, uint32_t(3)); }); });
}
} }
for (Walk t86228(listed({listed({Value(0.0), Value((a2_43820 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_43820 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_43820 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_43820 + 0.15)), Value(0.135)})})); t86228.next();) { const Value t86229 = listOf(t86228.now()); Value n3_43833 = element(t86229, 0.0); Value x_43834 = element(t86229, 1.0); Value y_43835 = element(t86229, 2.0);
(void)({ const Value t86230 = p_43818; ({ const Value t86231[] = {x_43834, y_43835, Value(function(w5856, "", 1, {n3_43833}, 2))}; invoke(t86230, NM(447), SITE(54921), t86231, uint32_t(3)); }); });
}
(void)({ const Value t86232 = p_43818; ({ const Value t86233[] = {Value((a2_43820 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1716), Value(0.0), Value(0.008)}; invoke(t86232, NM(152), SITE(54922), t86233, uint32_t(7)); }); });
(void)({ const Value t86234 = p_43818; ({ const Value t86235[] = {Value((a2_43820 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4100), Value(0.0)}; invoke(t86234, NM(152), SITE(54923), t86235, uint32_t(6)); }); });
(void)({ const Value t86236 = p_43818; ({ const Value t86237[] = {glue({TX(1694), Value((a2_43820 + 0.31)), TX(4387), Value((a2_43820 + 0.42)), TX(4388)}), Value(0.0), TX(1716), Value(0.007)}; invoke(t86236, NM(232), SITE(54924), t86237, uint32_t(4)); }); });
if ((({ Value t86238 = get(p_43818, NM(158), SITE(54925)); (num(t86238) * num(get(G.Pen2_1684, NM(133), SITE(54926)))); }) > 190.0)) {
(void)({ const Value t86239 = p_43818; ({ const Value t86240[] = {TX(4389), Value((a2_43820 + 0.37)), Value(0.172), Value(0.034), TX(1719), TX(11), Value(600.0)}; invoke(t86239, NM(147), SITE(54927), t86240, uint32_t(7)); }); });
}
return undefined;
}
Value w5854(const Call& c) { (void)c;  return Value(f5854(c[0], c[1])); }
// pushed 166567
Value f5900(Value c2_43939, Value d_43940) { Globals& G = *now_; 
const Value t86592 = c2_43939; needObject(t86592); Value P15_43941 = get(t86592, NM(663), SITE(55076)); Value G17_43942 = get(t86592, NM(441), SITE(55077)); double t1_43943 = 6.2; double run9_43944 = (({ Value t86593 = add(get(P15_43941, NM(154), SITE(55078)), Value(2.0)); (num(t86593) - (num(get(P15_43941, NM(12), SITE(55079))) - 0.4)); }) + 1.2); Value w_43946 = ({ const Value t86594[] = {G17_43942}; call(G.screen4_5443, undefined, t86594, uint32_t(1)); }); Value r_43947 = ({ const Value t86595[] = {TX(2821), Value((num(get(G17_43942, NM(563), SITE(55080))) - 0.28)), made(SHAPE(273), {Value(0.0)})}; construct(G.Way2_5266, t86595, uint32_t(3)); }); Value z_43948 = ({ const Value t86596[] = {TX(2840), Value((num(get(G17_43942, NM(563), SITE(55081))) - 0.62)), Value(object())}; construct(G.Way2_5266, t86596, uint32_t(3)); });
for (Walk t86597(listed({listed({r_43947, Value(0.0)}), listed({z_43948, Value(0.02)})})); t86597.next();) { const Value t86598 = listOf(t86597.now()); Value m3_43953 = element(t86598, 0.0); Value a2_43954 = element(t86598, 1.0);
(void)({ const Value t86599 = add(Value((t1_43943 + 0.3)), a2_43954); set(m3_43953, NM(147), t86599, SITE(55082)); t86599; });
}
(void)({ const Value t86600 = listed({listed({Value(0.0), Value((num(get(G17_43942, NM(563), SITE(55083))) - 0.28)), TX(1202)})}); set(r_43947, NM(158), t86600, SITE(55084)); t86600; });
(void)({ const Value t86601 = listed({listed({Value(0.0), Value((num(get(G17_43942, NM(563), SITE(55085))) - 0.62)), TX(1202)})}); set(z_43948, NM(158), t86601, SITE(55086)); t86601; });
(void)({ const Value t86604 = ({ const Value t86602 = r_43947; ({ const Value t86603[] = {add(element(w_43946, 0.0), Value(0.5)), Value(1.1)}; invoke(t86602, NM(945), SITE(55087), t86603, uint32_t(2)); }); }); ({ const Value t86605[] = {Value((-1.0))}; invoke(t86604, NM(674), SITE(55088), t86605, uint32_t(1)); }); });
Value t2_43949 = get(r_43947, NM(147), SITE(55089));
(void)({ const Value t86610 = ({ const Value t86608 = ({ const Value t86606 = r_43947; ({ const Value t86607[] = {TX(4125), Value(1.4)}; invoke(t86606, NM(949), SITE(55090), t86607, uint32_t(2)); }); }); ({ const Value t86609[] = {Value((num(get(P15_43941, NM(12), SITE(55091))) - 0.6)), Value(1.5)}; invoke(t86608, NM(945), SITE(55092), t86609, uint32_t(2)); }); }); ({ const Value t86611[] = {Value(1.0)}; invoke(t86610, NM(75), SITE(55093), t86611, uint32_t(1)); }); });
(void)({ const Value t86616 = ({ const Value t86614 = ({ const Value t86612 = z_43948; ({ const Value t86613[] = {TX(725), Value(2.4)}; invoke(t86612, NM(949), SITE(55094), t86613, uint32_t(2)); }); }); ({ const Value t86615[] = {Value((num(get(P15_43941, NM(198), SITE(55095))) - 0.78)), Value(0.7)}; invoke(t86614, NM(945), SITE(55096), t86615, uint32_t(2)); }); }); ({ const Value t86617[] = {Value((-1.0))}; invoke(t86616, NM(674), SITE(55097), t86617, uint32_t(1)); }); });
Value bang_43950 = get(z_43948, NM(147), SITE(55098));
(void)({ const Value t86622 = ({ const Value t86620 = ({ const Value t86618 = z_43948; ({ const Value t86619[] = {TX(1006), Value(0.7)}; invoke(t86618, NM(949), SITE(55099), t86619, uint32_t(2)); }); }); ({ const Value t86621[] = {Value((num(get(P15_43941, NM(12), SITE(55100))) - 0.8)), Value(1.7)}; invoke(t86620, NM(945), SITE(55101), t86621, uint32_t(2)); }); }); ({ const Value t86623[] = {Value(1.0)}; invoke(t86622, NM(75), SITE(55102), t86623, uint32_t(1)); }); });
Value len2_43951 = add(({ const Value t86624[] = {r_43947, z_43948}; call(G.longest_5267, undefined, t86624, uint32_t(2)); }), Value(0.3));
return made(SHAPE(929), {len2_43951, listed({TX(4415), TX(4416)}), Value(function(w5902, "view", 1, {Value(t1_43943), P15_43941}, 2)), listed({listed({Value(1.4), TX(2840), TX(4415)}), listed({Value(4.6), TX(2821), TX(4417)}), listed({add(t2_43949, Value(1.5)), TX(2840), TX(4416)})}), listed({listed({Value(0.0), TX(4418), Value((-4.0)), Value(0.4), Value(t1_43943)}), listed({add(t2_43949, Value(0.7)), TX(736), Value((-2.0))}), listed({bang_43950, TX(4419), Value(0.0), Value(0.1)}), listed({add(bang_43950, Value(0.9)), TX(4420), Value(4.0), Value(0.9)})}), Value(function(w5903, "at", 1, {Value(t1_43943), z_43948, r_43947, G17_43942, t2_43949, w_43946, d_43940, P15_43941, Value(run9_43944)}, 0))});
}
// at 166690
Value w5920(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44014 = num(c.fn->held_()[0]); const double t1_44015 = num(c.fn->held_()[1]); const Value X_44013 = c.fn->held_()[2]; const Value G17_44012 = c.fn->held_()[3]; const Value d_44010 = c.fn->held_()[4]; const Value f3_44017 = c.fn->held_()[5];  Value t_44020 = c[0]; 
bool run9_44021 = less(t_44020, Value(0.6), 1); double down5_44022 = ({ double t86727 = (Jpow(num(({ const Value t86725[] = {Value(((num(t_44020) - t0_44014) / (t1_44015 - t0_44014)))}; call(G.clamp40_5421, undefined, t86725, uint32_t(1)); })), 2.0) * 0.85); (t86727 + (0.15 * num(({ const Value t86726[] = {t_44020, Value((t0_44014 - 0.4)), Value(t0_44014)}; call(G.S19_5425, undefined, t86726, uint32_t(3)); })))); }); double bump3_44023 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_44020) - t1_44015) - 0.1)) * 10.0))) * 0.012); Value a2_44024 = ({ const Value t86728[] = {Value((-0.05)), Value(G.CHIN_5446), Value(down5_44022)}; call(G.mix25_5420, undefined, t86728, uint32_t(3)); }); Value y_44025 = ({ Value t86729 = listed({listed({Value(0.0), X_44013, TX(807)}), listed({Value(t0_44014), X_44013, TX(983)}), listed({Value(9.6), X_44013, TX(65)}), listed({Value(10.4), Value((num(X_44013) - 0.5)), TX(833)}), listed({Value(12.0), Value((num(X_44013) - 0.5)), TX(65)}), listed({Value(13.3), Value((num(get(G17_44012, NM(154), SITE(55179))) - 0.1)), TX(4405)}), listed({Value(14.6), Value((num(get(G17_44012, NM(154), SITE(55180))) - 0.1)), TX(837)})}); f5622(t_44020, TX(2925), t86729, made(SHAPE(209), {Value((-1.0))})); }); Value z_44026 = ({ Value t86730 = listed({listed({Value(0.0), add(X_44013, Value(0.85)), TX(997)}), listed({Value((t0_44014 + 0.4)), add(X_44013, Value(0.85)), TX(725)}), listed({Value(8.6), add(X_44013, Value(0.85)), TX(807)})}); f5622(t_44020, TX(2821), t86730, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(940), {made(SHAPE(941), {Value(true), Value(run9_44021), add(a2_44024, Value(bump3_44023)), Value((run9_44021 ? (0.014 * std::sin((num(t_44020) * 34.0))) : 0.0))}), listed({z_44026, y_44025}), listed({({ const Value t86731[] = {d_44010, G17_44012, add(a2_44024, Value(bump3_44023)), Value(0.0), Value((run9_44021 ? (0.01 * std::sin((num(t_44020) * 34.0))) : 0.0))}; call(G.ghost_5450, undefined, t86731, uint32_t(5)); })}), made(SHAPE(942), {Value(Jmin(num(t_44020), 12.4)), Value(Jmax(0.0, (num(t_44020) - 11.85))), ({ const Value t86732[] = {t_44020, Value(7.0), Value(9.0)}; call(G.S19_5425, undefined, t86732, uint32_t(3)); })}), made(SHAPE(943), {Value(less(t_44020, Value(12.4), 3))}), Value(function(w5921, "fx", 3, {Value(run9_44021), G17_44012, d_44010, t_44020, Value(t1_44015)}, 2)), listed({Value(function(w5922, "", 1, {t_44020, Value(t1_44015), G17_44012, f3_44017}, 2))})});
}
// x 166809
double f5961(Value t_44158) { Globals& G = *now_; 
return ((-9.0) * ({ double t86905 = (1.0 - (num(({ const Value t86903[] = {Value(Jmin(1.0, (num(t_44158) / 4.4)))}; call(G.ease17_5422, undefined, t86903, uint32_t(1)); })) * 0.2)); (t86905 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86904[] = {Value((num(t_44158) / 4.4))}; call(G.clamp40_5421, undefined, t86904, uint32_t(1)); }))), 2.0)))); }));
}
// view 166954
Value w6017(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44309 = truthy(c.fn->held_()[0]); const Value X_44310 = c.fn->held_()[1];  Value t_44312 = c[0]; 
return (truthy(({ const bool t87174 = v_44309; !t87174 ? Value(t87174) : ({ const Value t87173[] = {t_44312, Value(4.2), Value(7.6)}; call(G.on6_5426, undefined, t87173, uint32_t(3)); }); })) ? listed({add(X_44310, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44310, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 167006
Value w6029(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44343 = c[0]; 
(void)({ const Value t87269[] = {p2_44343, Value(0.52)}; call(G.half3_5431, undefined, t87269, uint32_t(2)); });
(void)({ const Value t87270 = p2_44343; ({ const Value t87271[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4495), Value(0.0)}; invoke(t87270, NM(236), SITE(55577), t87271, uint32_t(3)); }); });
(void)({ const Value t87272 = p2_44343; ({ const Value t87273[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4494), Value(0.05)}; invoke(t87272, NM(198), SITE(55578), t87273, uint32_t(3)); }); });
return undefined;
}
// function 167173
Value w6057(const Call& c) { (void)c;   const double l_44495 = num(c.fn->held_()[0]); const double W9_44497 = num(c.fn->held_()[1]); const Value high4_44487 = c.fn->held_()[2]; const double r_44496 = num(c.fn->held_()[3]); const Value V4_44482 = c.fn->held_()[4]; const Value G17_44486 = c.fn->held_()[5]; const Value k_44492 = c.fn->held_()[6]; const Value wx_44488 = c.fn->held_()[7];  Value p2_44498 = c[0]; 
(void)({ const Value t87535 = p2_44498; ({ const Value t87536[] = {Value(l_44495), Value(0.42), Value(W9_44497), Value((num(high4_44487) - 0.42)), ({ const Value t87537 = p2_44498; ({ const Value t87538[] = {Value(0.0), Value(0.42), Value(0.0), high4_44487, listed({Value(0.0), TX(1713)}), listed({Value(0.5), TX(1708)}), listed({Value(1.0), TX(1612)})}; invoke(t87537, NM(251), SITE(55773), t87538, uint32_t(7)); }); }), Value(0.0)}; invoke(t87535, NM(152), SITE(55774), t87536, uint32_t(6)); }); });
{ double a2_44502 = (std::ceil((l_44495 / 1.15)) * 1.15);
for (; (a2_44502 < r_44496); (void)(a2_44502 = (a2_44502 + 1.15))) {
{
(void)({ const Value t87540 = p2_44498; ({ const Value t87541[] = {listed({listed({Value(a2_44502), Value(0.42)}), listed({Value(a2_44502), high4_44487})}), TX(4523), Value(0.012)}; invoke(t87540, NM(198), SITE(55775), t87541, uint32_t(3)); }); });
(void)({ const Value t87542 = p2_44498; ({ const Value t87543[] = {listed({listed({Value((a2_44502 + 0.014)), Value(0.42)}), listed({Value((a2_44502 + 0.014)), high4_44487})}), TX(1700), Value(0.008)}; invoke(t87542, NM(198), SITE(55776), t87543, uint32_t(3)); }); });
}
} }
(void)({ const Value t87544 = p2_44498; ({ const Value t87545[] = {Value(l_44495), Value(0.0), Value(W9_44497), Value(0.42), ({ const Value t87546 = p2_44498; ({ const Value t87547[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4524)}), listed({Value(1.0), TX(4525)})}; invoke(t87546, NM(251), SITE(55777), t87547, uint32_t(6)); }); }), Value(0.0)}; invoke(t87544, NM(152), SITE(55778), t87545, uint32_t(6)); }); });
(void)({ const Value t87548 = p2_44498; ({ const Value t87549[] = {listed({listed({Value(l_44495), Value(0.42)}), listed({Value(r_44496), Value(0.42)})}), TX(4318), Value(0.014)}; invoke(t87548, NM(198), SITE(55779), t87549, uint32_t(3)); }); });
double u_44499 = 2.3;
{ double a2_44503 = (std::floor((l_44495 / u_44499)) * u_44499);
for (; (a2_44503 < r_44496); (void)(a2_44503 = (a2_44503 + u_44499))) {
{
(void)({ const Value t87551 = p2_44498; ({ const Value t87552[] = {Value((a2_44503 + 0.08)), Value((num(high4_44487) - 0.62)), Value((u_44499 - 0.16)), Value(0.44), TX(4526), Value(1.0), Value(0.02)}; invoke(t87551, NM(152), SITE(55780), t87552, uint32_t(7)); }); });
for (Walk t87553(listed({Value(0.1), Value(0.2), Value(0.3)})); t87553.next();) { Value q2_44504 = t87553.now();
(void)({ const Value t87554 = p2_44498; ({ const Value t87555[] = {Value((a2_44503 + 0.16)), add(add(Value((num(high4_44487) - 0.62)), q2_44504), Value(0.01)), Value((u_44499 - 0.32)), Value(0.035), TX(288), Value(0.0), Value(0.017)}; invoke(t87554, NM(152), SITE(55781), t87555, uint32_t(7)); }); });
}
(void)({ const Value t87556 = p2_44498; ({ const Value t87557[] = {Value((a2_44503 + 0.08)), Value((num(high4_44487) - 0.62)), Value((u_44499 - 0.16)), Value(0.44), null, TX(4527), Value(0.02), Value(0.02)}; invoke(t87556, NM(152), SITE(55782), t87557, uint32_t(8)); }); });
}
} }
(void)({ const Value t87558 = p2_44498; ({ const Value t87559[] = {Value(l_44495), Value((num(high4_44487) - 0.12)), Value(W9_44497), Value(0.12), TX(4528), Value(1.0)}; invoke(t87558, NM(152), SITE(55783), t87559, uint32_t(6)); }); });
{ double a2_44505 = (std::floor((l_44495 / 0.6)) * 0.6);
for (; (a2_44505 < r_44496); (void)(a2_44505 = (a2_44505 + 0.6))) {
(void)({ const Value t87561 = p2_44498; ({ const Value t87562[] = {listed({listed({Value(a2_44505), Value((num(high4_44487) - 0.12))}), listed({Value(a2_44505), high4_44487})}), TX(4529), Value(0.012)}; invoke(t87561, NM(198), SITE(55784), t87562, uint32_t(3)); }); });
} }
(void)({ const Value t87563 = p2_44498; ({ const Value t87564[] = {Value(l_44495), high4_44487, Value(W9_44497), Value(3.0), TX(1680), Value(1.0)}; invoke(t87563, NM(152), SITE(55785), t87564, uint32_t(6)); }); });
(void)({ const Value t87565 = p2_44498; ({ const Value t87566[] = {Value(l_44495), add(high4_44487, Value(0.16)), Value(W9_44497), Value(0.03), TX(410), Value(0.0)}; invoke(t87565, NM(152), SITE(55786), t87566, uint32_t(6)); }); });
Value mid5_44500 = (({ Value t87567 = get(V4_44482, NM(1088), SITE(55788)); equal(t87567, ({ 0.0; undefined; })); }) ? get(G17_44486, NM(154), SITE(55787)) : Value((l_44495 + (W9_44497 / 2.0)))); double s2_44501 = 0.3;
if (({ Value t87568 = add(high4_44487, Value(0.95)); less(t87568, Value(((num(get(V4_44482, NM(8), SITE(55789))) / num(k_44492)) + 0.1)), 0); })) {
{
(void)({ const Value t87569 = p2_44498; ({ const Value t87570[] = {Value((num(mid5_44500) - 1.35)), add(high4_44487, Value(0.3)), Value(2.7), Value(0.46), TX(4200), Value(1.0), Value(0.02)}; invoke(t87569, NM(152), SITE(55790), t87570, uint32_t(7)); }); });
(void)({ const Value t87571 = p2_44498; ({ const Value t87572[] = {TX(4530), mid5_44500, add(high4_44487, Value(0.43)), Value(s2_44501), TX(3727)}; invoke(t87571, NM(147), SITE(55791), t87572, uint32_t(5)); }); });
}
}
(void)({ const Value t87573 = p2_44498; ({ const Value t87574[] = {Value((num(wx_44488) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1687), Value(1.0), Value(0.03)}; invoke(t87573, NM(152), SITE(55792), t87574, uint32_t(7)); }); });
(void)({ const Value t87575 = p2_44498; ({ const Value t87576[] = {wx_44488, Value(1.12), Value(0.8), Value(0.82), TX(4531), Value(0.0)}; invoke(t87575, NM(152), SITE(55793), t87576, uint32_t(6)); }); });
(void)({ const Value t87577 = p2_44498; ({ const Value t87578[] = {wx_44488, Value(1.12), Value(0.8), Value(0.82), Value(function(w6058, "", 1, {wx_44488}, 2))}; invoke(t87577, NM(305), SITE(55794), t87578, uint32_t(5)); }); });
return undefined;
}
// function 167577
Value w6145(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_44822 = c.fn->held_()[0]; const double u_44824 = num(c.fn->held_()[1]);  Value q2_44825 = c[0]; Value i_44826 = c[1]; 
return ({ const Value t88118[] = {element(all6_44822, i_44826), q2_44825, Value(u_44824)}; call(G.mix27_5479, undefined, t88118, uint32_t(3)); });
}
// function 170177
Value w6223(const Call& c) { (void)c;   const Value n3_45175 = c.fn->held_()[0];  Value c2_45188 = c[0]; 
return Value(!truthy(({ const Value t88824 = get(n3_45175, NM(1417), SITE(56605)); ({ const Value t88825[] = {Value(function(w6224, "", 1, {c2_45188}, 2))}; invoke(t88824, NM(55), SITE(56606), t88825, uint32_t(1)); }); })));
}
// function 170325
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45315 = c.fn->held_()[0]; const double B13_45311 = num(c.fn->held_()[1]); const Value d_45304 = c.fn->held_()[2];  Value p2_45334 = c[0]; 
(void)({ const Value t88977 = p2_45334; ({ const Value t88978[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88977, NM(330), SITE(56709), t88978, uint32_t(3)); }); });
(void)({ const Value t88979 = p2_45334; ({ const Value t88980[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4653), G.INK16_5594, Value(0.012)}; invoke(t88979, NM(152), SITE(56710), t88980, uint32_t(7)); }); });
for (Walk t88981(listed({Value(0.12), Value(0.26), Value(0.4)})); t88981.next();) { Value y_45335 = t88981.now();
(void)({ const Value t88982 = p2_45334; ({ const Value t88983[] = {listed({listed({Value((-0.24)), y_45335}), listed({Value(0.24), y_45335})}), TX(4654), Value(0.012)}; invoke(t88982, NM(198), SITE(56711), t88983, uint32_t(3)); }); });
}
(void)({ const Value t88984 = p2_45334; ({ const Value t88985[] = {TX(4655), Value(0.0), Value(0.3), Value(0.07), TX(4656)}; invoke(t88984, NM(147), SITE(56712), t88985, uint32_t(5)); }); });
(void)({ const Value t88986 = p2_45334; ({ const Value t88987[] = {Value(0.0), Value(0.5), Value(function(w6263, "", 1, {t_45315, Value(B13_45311), d_45304}, 2))}; invoke(t88986, NM(447), SITE(56713), t88987, uint32_t(3)); }); });
if (less(t_45315, Value(B13_45311), 1)) {
(void)({ const Value t88988 = p2_45334; ({ const Value t88989[] = {Value(0.02), Value(0.0), Value(function(w6264, "", 1, {t_45315}, 2))}; invoke(t88988, NM(447), SITE(56714), t88989, uint32_t(3)); }); });
}
return undefined;
}
// live 176050
Value w6302(const Call& c) { (void)c;   const double held6_45525 = num(c.fn->held_()[0]);  Value p_45531 = c[0]; Value t_45532 = c[1]; Value q2_45533 = c[2]; 
(void)({ const Value t89486 = p_45531; ({ const Value t89487[] = {Value(4.45), Value(0.12), Value(function(w6303, "", 1, {}, 2)), Value((truthy(held6_45525) ? (-0.05) : 0.34))}; invoke(t89486, NM(447), SITE(57122), t89487, uint32_t(4)); }); });
(void)({ const Value t89488 = q2_45533; ({ const Value t89489[] = {p_45531, t_45532, TX(3005), Value(2.55), (truthy(held6_45525) ? made(SHAPE(1080), {TX(64), Value(1.0)}) : made(SHAPE(1081), {TX(670), TX(670), Value(1.0)}))}; invoke(t89488, NM(2040), SITE(57123), t89489, uint32_t(5)); }); });
return undefined;
}
// moveTo 178237
Value f6312(Value id_45554, Value byLand_45555) { Globals& G = *now_; 
(void)({ const Value t89553 = id_45554; set(G.S36_5921, NM(1797), t89553, SITE(57157)); t89553; });
(void)({ const Value t89554 = G.store4_4662; ({ const Value t89555[] = {TX(4780), id_45554}; invoke(t89554, NM(194), SITE(57158), t89555, uint32_t(2)); }); });
Value l_45556 = ({ const Value t89559 = ({ Value t89557; t89557 = ({ const Value t89558 = element(G.SITES_3588, id_45554); if (t89558.none()) goto L89556; get(t89558, NM(78), SITE(57159)); }); L89556: t89557; }); truthy(t89559) ? t89559 : element(G.LANDOF_5923, id_45554); });
if (truthy(({ const Value t89564 = ({ const bool t89560 = !truthy(byLand_45555); !t89560 ? Value(t89560) : l_45556; }); !truthy(t89564) ? t89564 : Value(!equal(({ Value t89562; t89562 = get(({ const Value t89563 = get(G.tour_6167, NM(144), SITE(57160)); if (t89563.none()) goto L89561; get(t89563, NM(78), SITE(57161)); }), NM(49), SITE(57162)); L89561: t89562; }), l_45556)); }))) {
{
Value n3_45557 = ({ const Value t89565 = G.LANDS2_3382; ({ const Value t89566[] = {Value(function(w6313, "", 1, {l_45556}, 2))}; invoke(t89565, NM(460), SITE(57163), t89566, uint32_t(1)); }); });
if (less(n3_45557, Value(0.0), 3)) {
{
(void)({ const Value t89567 = G.tour_6167; ({ const Value t89568[] = {TX(1813), n3_45557}; invoke(t89567, NM(466), SITE(57164), t89568, uint32_t(2)); }); });
(void)({ const Value t89569 = G.tour_6167; invoke(t89569, NM(388), SITE(57165), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t89570 = G.venue_6168; ({ const Value t89571[] = {({ const Value t89572 = id_45554; truthy(t89572) ? t89572 : null; })}; invoke(t89570, NM(1797), SITE(57166), t89571, uint32_t(1)); }); });
(void)f6317(undefined);
if (equal(get(G.S36_5921, NM(337), SITE(57167)), TX(213))) {
(void)({ const Value t89573 = G.garage2_6173; ({ const Value t89574[] = {call(G.mineNow_5938, undefined, nullptr, uint32_t(0))}; invoke(t89573, NM(388), SITE(57168), t89574, uint32_t(1)); }); });
}
return undefined;
}
// function 556
Value w6487(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_46052 = c.fn->held_()[0]; const Value cw_46050 = c.fn->held_()[1]; const double pad3_46053 = num(c.fn->held_()[2]); const Value row7_46051 = c.fn->held_()[3]; const double base10_46058 = num(c.fn->held_()[4]); const Value small11_46056 = c.fn->held_()[5]; const double foot8_46057 = num(c.fn->held_()[6]);  Value b_46059 = c[0]; 
for (Walk t92013(out10_46052); t92013.next();) { Value i_46060 = t92013.now();
{
double px3_46061 = ((num(get(i_46060, NM(188), SITE(59876))) * num(cw_46050)) + pad3_46053); double W9_46062 = (num(cw_46050) - (pad3_46053 * 2.0)); Value y_46063 = get(i_46060, NM(8), SITE(59877));
if (truthy(get(i_46060, NM(140), SITE(59878)))) {
{
(void)({ const Value t92014[] = {b_46059, get(i_46060, NM(140), SITE(59879)), Value(px3_46061), Value((num(add(y_46063, Value((num(row7_46051) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(59880)), TX(12), Value(600.0)}; call(G.label_52, undefined, t92014, uint32_t(8)); });
continue;
}
}
(void)({ const Value t92015[] = {b_46059, element(get(i_46060, NM(154), SITE(59881)), 1.0), Value(px3_46061), Value((num(add(y_46063, row7_46051)) - base10_46058)), small11_46056, get(G.C_30, NM(265), SITE(59882))}; call(G.label_52, undefined, t92015, uint32_t(6)); });
(void)({ const Value t92017 = ({ const Value t92016[] = {Value(Jmin(11.0, num(small11_46056))), Value(500.0)}; call(G.F_31, undefined, t92016, uint32_t(2)); }); set(b_46059, NM(24), t92017, SITE(59883)); t92017; });
(void)({ const Value t92018 = get(G.C_30, NM(265), SITE(59884)); set(b_46059, NM(25), t92018, SITE(59885)); t92018; });
(void)({ const Value t92019 = TX(9); set(b_46059, NM(28), t92019, SITE(59886)); t92019; });
(void)({ const Value t92020 = b_46059; ({ const Value t92021[] = {element(get(i_46060, NM(154), SITE(59887)), 2.0), Value((px3_46061 + W9_46062)), Value((num(add(y_46063, row7_46051)) - base10_46058))}; invoke(t92020, NM(29), SITE(59888), t92021, uint32_t(3)); }); });
(void)({ const Value t92022 = TX(12); set(b_46059, NM(28), t92022, SITE(59889)); t92022; });
(void)({ const Value t92023 = get(G.C_30, NM(48), SITE(59890)); set(b_46059, NM(25), t92023, SITE(59891)); t92023; });
(void)({ const Value t92024 = b_46059; ({ const Value t92025[] = {Value(px3_46061), Value((num(add(y_46063, row7_46051)) - foot8_46057)), Value(W9_46062), Value(2.0)}; invoke(t92024, NM(44), SITE(59892), t92025, uint32_t(4)); }); });
{ double k_46064 = 0.0;
for (; (k_46064 <= 10.0); (k_46064 = (k_46064 + 1.0))) {
{
(void)({ const Value t92027 = (truthy(Jmod(k_46064, 5.0)) ? TX(5140) : TX(5141)); set(b_46059, NM(25), t92027, SITE(59893)); t92027; });
(void)({ const Value t92028 = b_46059; ({ const Value t92029[] = {Value((px3_46061 + (((W9_46062 - 1.0) * k_46064) / 10.0))), Value(((num(add(y_46063, row7_46051)) - foot8_46057) + 2.0)), Value(1.0), Value((truthy(Jmod(k_46064, 5.0)) ? 1.0 : 2.0))}; invoke(t92028, NM(44), SITE(59894), t92029, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 1010
Value w6554(const Call& c) { (void)c;   const Value b_46332 = c.fn->held_()[0]; const Value X_46326 = c.fn->held_()[1]; const Value Y_46339 = c.fn->held_()[2]; const Value ys2_46345 = c.fn->held_()[3];  Value r_46349 = c[0]; Value i_46350 = c[1]; 
return (truthy(i_46350) ? ({ const Value t92644 = b_46332; ({ const Value t92645[] = {({ const Value t92646[] = {r_46349}; call(X_46326, undefined, t92646, uint32_t(1)); }), ({ const Value t92647[] = {element(ys2_46345, i_46350)}; call(Y_46339, undefined, t92647, uint32_t(1)); })}; invoke(t92644, NM(180), SITE(60473), t92645, uint32_t(2)); }); }) : ({ const Value t92648 = b_46332; ({ const Value t92649[] = {({ const Value t92650[] = {r_46349}; call(X_46326, undefined, t92650, uint32_t(1)); }), ({ const Value t92651[] = {element(ys2_46345, i_46350)}; call(Y_46339, undefined, t92651, uint32_t(1)); })}; invoke(t92648, NM(181), SITE(60474), t92649, uint32_t(2)); }); }));
}
// kmh 1060
double f6561(Value r_46386, Value k_46387) { Globals& G = *now_; 
return ({ double t92695 = ((((num(r_46386) * M_PI) / 30.0) / num(k_46387)) * 3.6); (t92695 * num(get(G.U_21, NM(158), SITE(60514)))); });
}
// back 1353
Value w6595(const Call& c) { (void)c;   const Value TALL9_46412 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value TOP13_46419 = c.fn->held_()[2]; const Value bodyOf3_46409 = c.fn->held_()[3]; const Value figured_46427 = c.fn->held_()[4]; const Value LEAN0_46417 = c.fn->held_()[5];  Value p_46588 = c[0]; Value S37_46589 = c[1]; Value D10_46590 = c[2]; 
(void)({ const Value t93084 = p_46588; ({ const Value t93085[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t93086 = p_46588; ({ const Value t93087[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5301), TX(5302), TX(5303)}; invoke(t93086, NM(1092), SITE(60753), t93087, uint32_t(7)); }); }), TX(5304), Value(1.6)}; invoke(t93084, NM(293), SITE(60754), t93085, uint32_t(5)); }); });
(void)({ const Value t93088 = p_46588; ({ const Value t93089[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5305), TX(14)}; invoke(t93088, NM(293), SITE(60755), t93089, uint32_t(4)); }); });
for (Walk t93090(listed({Value((-1.0)), Value(1.0)})); t93090.next();) { Value m3_46591 = t93090.now();
{
(void)({ const Value t93091 = p_46588; ({ const Value t93092[] = {Value(((num(m3_46591) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5306), TX(5307), Value(1.2)}; invoke(t93091, NM(107), SITE(60756), t93092, uint32_t(8)); }); });
(void)({ const Value t93093 = p_46588; ({ const Value t93094[] = {Value((num(m3_46591) * 68.0)), Value((-12.0)), Value(63.0), TX(268), TX(5308)}; invoke(t93093, NM(712), SITE(60757), t93094, uint32_t(5)); }); });
}
}
(void)({ const Value t93095 = p_46588; ({ const Value t93096[] = {S37_46589, get(S37_46589, NM(1126), SITE(60758)), get(S37_46589, NM(303), SITE(60759)), Value(58.0), Value(6.0), TX(5309)}; invoke(t93095, NM(929), SITE(60760), t93096, uint32_t(6)); }); });
(void)({ const Value t93097 = p_46588; ({ const Value t93098[] = {S37_46589, Value(61.0), made(SHAPE(1159), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5310), TX(5310), TX(5311)})})}; invoke(t93097, NM(2566), SITE(60761), t93098, uint32_t(3)); }); });
(void)({ const Value t93099 = p_46588; ({ const Value t93100[] = {S37_46589, Value(42.0), Value(13.0), TX(5310), made(SHAPE(1157), {TALL9_46412, TX(5312)})}; invoke(t93099, NM(2567), SITE(60762), t93100, uint32_t(5)); }); });
(void)({ const Value t93101 = p_46588; ({ const Value t93102[] = {add(TX(5313), get(S37_46589, NM(2568), SITE(60763))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5314)}; invoke(t93101, NM(103), SITE(60764), t93102, uint32_t(5)); }); });
(void)({ Value t93103 = f6567(D10_46590, TOP13_46419, bodyOf3_46409); f6578(p_46588, 68.0, (-12.0), 66.0, t93103, made(SHAPE(588), {TX(5310)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t93104 = p_46588; ({ const Value t93105[] = {get(U2_46408, NM(140), SITE(60765)), Value(68.0), Value((-31.0)), Value(8.0), TX(5314)}; invoke(t93104, NM(103), SITE(60766), t93105, uint32_t(5)); }); });
(void)({ const Value t93106 = listed({TX(5315), TX(5316), TX(5317), TX(5318)}); ({ const Value t93107[] = {Value(function(w6596, "", 2, {p_46588}, 2))}; invoke(t93106, NM(21), SITE(60767), t93107, uint32_t(1)); }); });
return undefined;
}
// function 1625
Value w6614(const Call& c) { (void)c;   const Value p_46708 = c.fn->held_()[0]; const Value dim15_46714 = c.fn->held_()[1]; const Value W9_46713 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3];  const Value t93503 = listOf(c[0]); Value n3_46715 = element(t93503, 0.0); Value s2_46716 = element(t93503, 1.0); Value f3_46717 = element(t93503, 2.0); Value i_46718 = c[1]; 
double y_46719 = ((-35.0) + (num(i_46718) * 34.0));
bool low9_46720 = less(get(p_46708, NM(158), SITE(60993)), Value(0.82), 0);
(void)({ const Value t93504 = p_46708; ({ const Value t93505[] = {n3_46715, Value((-131.0)), Value((low9_46720 ? (y_46719 + 6.0) : (y_46719 - 1.0))), Value((low9_46720 ? 9.0 : 7.0)), dim15_46714, made(SHAPE(1175), {TX(12), Value(30.0), Value(9.0)})}; invoke(t93504, NM(103), SITE(60994), t93505, uint32_t(6)); }); });
if (!low9_46720) {
(void)({ const Value t93506 = p_46708; ({ const Value t93507[] = {s2_46716, Value((-131.0)), Value((y_46719 + 11.0)), Value(10.0), W9_46713, made(SHAPE(1176), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t93506, NM(37), SITE(60995), t93507, uint32_t(6)); }); });
}
(void)({ const Value t93508 = p_46708; ({ const Value t93509[] = {Value((-131.0)), Value((y_46719 + 19.0)), Value(32.0), Value(2.2), TX(5422)}; invoke(t93508, NM(229), SITE(60996), t93509, uint32_t(5)); }); });
(void)({ const Value t93510 = p_46708; ({ const Value t93511[] = {Value((-131.0)), Value((y_46719 + 19.0)), Value((32.0 * num(({ const Value t93512[] = {f3_46717}; call(clamp54_46399, undefined, t93512, uint32_t(1)); })))), Value(2.2), ((equal(n3_46715, TX(5176)) ? less(f3_46717, Value(0.12), 0) : less(f3_46717, Value(0.92), 1)) ? TX(5414) : W9_46713)}; invoke(t93510, NM(229), SITE(60997), t93511, uint32_t(5)); }); });
return undefined;
}
// line 4133
Value w6786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47947 = c[0]; Value w_47948 = c[1]; Value q2_47949 = restArgs(c, 2); 
if (truthy(({ const Value t96285 = ({ const Value t96281 = self; ({ const Value t96282[] = {element(q2_47949, 0.0), element(q2_47949, 1.0), Value(1.0), Value(0.5)}; invoke(t96281, NM(955), SITE(62629), t96282, uint32_t(4)); }); }); truthy(t96285) ? t96285 : ({ const Value t96283 = self; ({ const Value t96284[] = {element(q2_47949, (num(lengthOf(q2_47949, SITE(62630))) - 2.0)), element(q2_47949, (num(lengthOf(q2_47949, SITE(62631))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t96283, NM(955), SITE(62632), t96284, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_47950 = get(self, NM(7), SITE(62633));
(void)({ const Value t96286 = c2_47947; set(x_47950, NM(173), t96286, SITE(62634)); t96286; });
(void)({ const Value t96287 = w_47948; set(x_47950, NM(177), t96287, SITE(62635)); t96287; });
(void)({ const Value t96288 = x_47950; invoke(t96288, NM(174), SITE(62636), nullptr, uint32_t(0)); });
(void)({ const Value t96289 = x_47950; ({ const Value t96290[] = {element(q2_47949, 0.0), element(q2_47949, 1.0)}; invoke(t96289, NM(181), SITE(62637), t96290, uint32_t(2)); }); });
{ double i_47951 = 2.0;
for (; ({ double t96292 = i_47951; less(Value(t96292), lengthOf(q2_47949, SITE(62638)), 0); }); (void)(i_47951 = (i_47951 + 2.0))) {
(void)({ const Value t96293 = x_47950; ({ const Value t96294[] = {element(q2_47949, i_47951), element(q2_47949, (i_47951 + 1.0))}; invoke(t96293, NM(180), SITE(62639), t96294, uint32_t(2)); }); });
} }
(void)({ const Value t96295 = x_47950; invoke(t96295, NM(178), SITE(62640), nullptr, uint32_t(0)); });
return undefined;
}
// A 4330
Value w6807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48061 = c[0]; Value v_48062 = c[1]; 
(void)(v_48062 = ({ const Value t96500[] = {v_48062, Value(((-num(get(S37_48061, NM(303), SITE(62778)))) * 0.012)), Value((num(get(S37_48061, NM(303), SITE(62779))) * 1.012))}; call(G.clamp2_100, undefined, t96500, uint32_t(3)); }));
if (truthy(get(S37_48061, NM(454), SITE(62780)))) {
{
Value b_48063 = get(S37_48061, NM(454), SITE(62781));
{ double i_48064 = 1.0;
for (; ({ double t96502 = i_48064; less(Value(t96502), lengthOf(b_48063, SITE(62782)), 0); }); (i_48064 = (i_48064 + 1.0))) {
if ((({ Value t96503 = v_48062; less(t96503, element(element(b_48063, i_48064), 0.0), 2); }) || ({ double t96504 = i_48064; (t96504 == (num(lengthOf(b_48063, SITE(62783))) - 1.0)); }))) {
return ({ const Value t96505[] = {({ Value t96511 = element(element(b_48063, (i_48064 - 1.0)), 1.0); add(t96511, Value(({ double t96510 = ({ double t96508 = ({ Value t96506 = element(element(b_48063, i_48064), 1.0); (num(t96506) - num(element(element(b_48063, (i_48064 - 1.0)), 1.0))); }); (t96508 * ({ Value t96507 = v_48062; (num(t96507) - num(element(element(b_48063, (i_48064 - 1.0)), 0.0))); })); }); (t96510 / ({ Value t96509 = element(element(b_48063, i_48064), 0.0); (num(t96509) - num(element(element(b_48063, (i_48064 - 1.0)), 0.0))); })); }))); })}; call(G.clk_101, undefined, t96505, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96512[] = {({ Value t96516 = get(S37_48061, NM(2562), SITE(62784)); add(t96516, Value(({ double t96515 = ({ double t96514 = ({ Value t96513 = get(S37_48061, NM(2563), SITE(62785)); (num(t96513) - num(get(S37_48061, NM(2562), SITE(62786)))); }); (t96514 * num(v_48062)); }); (t96515 / num(get(S37_48061, NM(303), SITE(62787)))); }))); })}; call(G.clk_101, undefined, t96512, uint32_t(1)); });
}
// function 4470
Value w6835(const Call& c) { (void)c;   const Value X_48217 = c.fn->held_()[0]; const Value Y_48218 = c.fn->held_()[1];  const Value t96765 = listOf(c[0]); Value x_48219 = element(t96765, 0.0); Value y_48220 = element(t96765, 1.0); Value r_48221 = element(t96765, 2.0); 
return Value(less(Value(({ double t96766 = (num(X_48217) - num(x_48219)); Jhypot(t96766, (num(Y_48218) - num(y_48220))); })), r_48221, 0));
}
// back 4972
Value w6883(const Call& c) { Globals& G = *now_; (void)c;     Value p_48433 = c[0]; Value S37_48434 = c[1]; 
(void)({ const Value t97511 = p_48433; ({ const Value t97512[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5984), TX(5985), Value(1.4)}; invoke(t97511, NM(293), SITE(63425), t97512, uint32_t(5)); }); });
for (Walk t97513(listed({Value((-1.0)), Value(1.0)})); t97513.next();) { Value m3_48435 = t97513.now();
{
(void)({ const Value t97514 = p_48433; ({ const Value t97515[] = {Value((num(m3_48435) * 84.0)), Value(40.0), Value(50.0), ({ const Value t97516 = p_48433; ({ const Value t97517[] = {Value((num(m3_48435) * 84.0)), Value(40.0), Value(50.0)}; invoke(t97516, NM(1077), SITE(63426), t97517, uint32_t(3)); }); })}; invoke(t97514, NM(246), SITE(63427), t97515, uint32_t(4)); }); });
(void)({ const Value t97518 = p_48433; ({ const Value t97519[] = {Value((num(m3_48435) * 84.0)), Value(40.0), Value(46.0), TX(5986)}; invoke(t97518, NM(246), SITE(63428), t97519, uint32_t(4)); }); });
{ double i_48436 = 0.0;
for (; (i_48436 <= 8.0); (i_48436 = (i_48436 + 1.0))) {
{
Value a2_48437 = ({ const Value t97521[] = {Value((less(m3_48435, Value(0.0), 1) ? (28.0 + (i_48436 * 16.5)) : (332.0 - (i_48436 * 16.5))))}; call(G.clk_101, undefined, t97521, uint32_t(1)); }); double c2_48438 = std::cos(num(a2_48437)); double s2_48439 = std::sin(num(a2_48437));
(void)({ const Value t97522 = p_48433; ({ const Value t97523[] = {TX(5664), Value((truthy(Jmod(i_48436, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_48435) * 84.0) + (c2_48438 * 43.0))), Value((40.0 + (s2_48439 * 43.0))), Value(({ double t97524 = (num(m3_48435) * 84.0); (t97524 + (c2_48438 * (truthy(Jmod(i_48436, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_48439 * (truthy(Jmod(i_48436, 2.0)) ? 38.0 : 35.0))))}; invoke(t97522, NM(48), SITE(63429), t97523, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t97525 = p_48433; ({ const Value t97526[] = {TX(227), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_48433, NM(158), SITE(63430)))))), TX(5664)}; invoke(t97525, NM(396), SITE(63431), t97526, uint32_t(5)); }); });
(void)({ const Value t97527 = p_48433; ({ const Value t97528[] = {get(G.U_21, NM(140), SITE(63432)), Value(80.0), Value(69.0), Value(7.0), TX(5664), made(SHAPE(1162), {Value(1.0), Value(17.0)})}; invoke(t97527, NM(37), SITE(63433), t97528, uint32_t(6)); }); });
(void)({ const Value t97529 = p_48433; ({ const Value t97530[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t97531 = p_48433; ({ const Value t97532[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t97531, NM(1077), SITE(63434), t97532, uint32_t(3)); }); })}; invoke(t97529, NM(246), SITE(63435), t97530, uint32_t(4)); }); });
(void)({ const Value t97533 = p_48433; ({ const Value t97534[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5987)}; invoke(t97533, NM(246), SITE(63436), t97534, uint32_t(4)); }); });
(void)({ const Value t97535 = p_48433; ({ const Value t97536[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5988), TX(5986)}; invoke(t97535, NM(712), SITE(63437), t97536, uint32_t(5)); }); });
(void)({ const Value t97537 = p_48433; ({ const Value t97538[] = {S37_48434, get(S37_48434, NM(1126), SITE(63438)), get(S37_48434, NM(303), SITE(63439)), Value(80.0), Value(6.0), TX(5989)}; invoke(t97537, NM(929), SITE(63440), t97538, uint32_t(6)); }); });
(void)({ const Value t97539 = p_48433; ({ const Value t97540[] = {S37_48434, Value(83.0), made(SHAPE(1159), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5990), TX(5990), TX(5991)})})}; invoke(t97539, NM(2566), SITE(63441), t97540, uint32_t(3)); }); });
(void)({ const Value t97541 = p_48433; ({ const Value t97542[] = {S37_48434, Value(58.0), Value(15.0), TX(5990), made(SHAPE(1157), {({ Obj* t97543 = object(3); copyInto(t97543, G.SANS_130); t97543->put(NM(147), Value(0.16)); t97543->put(NM(2542), Value(0.14)); Value{t97543}; }), TX(5274)})}; invoke(t97541, NM(2567), SITE(63442), t97542, uint32_t(5)); }); });
(void)({ const Value t97544 = p_48433; ({ const Value t97545[] = {add(add(TX(5944), get(S37_48434, NM(2568), SITE(63443))), TX(5129)), Value(0.0), Value(22.0), Value(8.0), TX(5992), made(SHAPE(1104), {Value(1.0)})}; invoke(t97544, NM(103), SITE(63444), t97545, uint32_t(6)); }); });
(void)({ const Value t97546 = p_48433; ({ const Value t97547[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5993), TX(5994)}; invoke(t97546, NM(284), SITE(63445), t97547, uint32_t(7)); }); });
return undefined;
}
// back 5856
Value w6955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48817 = c[0]; Value S37_48818 = c[1]; Value D10_48819 = c[2]; 
(void)({ const Value t98814 = p_48817; ({ const Value t98815[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1761), TX(5568), Value(1.2)}; invoke(t98814, NM(107), SITE(64247), t98815, uint32_t(8)); }); });
for (Walk t98816(listed({Value((-1.0)), Value(1.0)})); t98816.next();) { Value m3_48823 = t98816.now();
{
(void)({ const Value t98817 = p_48817; ({ const Value t98818[] = {Value((num(m3_48823) * 78.0)), Value(0.0), Value(81.0), TX(5568)}; invoke(t98817, NM(246), SITE(64248), t98818, uint32_t(4)); }); });
(void)({ const Value t98819 = p_48817; ({ const Value t98820[] = {Value((num(m3_48823) * 78.0)), Value(0.0), Value(79.6), ({ const Value t98821 = p_48817; ({ const Value t98822[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5237), TX(5669), TX(6221)}; invoke(t98821, NM(1092), SITE(64249), t98822, uint32_t(7)); }); })}; invoke(t98819, NM(246), SITE(64250), t98820, uint32_t(4)); }); });
(void)({ const Value t98823 = p_48817; ({ const Value t98824[] = {Value((num(m3_48823) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6222)}; invoke(t98823, NM(47), SITE(64251), t98824, uint32_t(5)); }); });
(void)({ const Value t98825 = p_48817; ({ const Value t98826[] = {Value((num(m3_48823) * 78.0)), Value(0.0), Value(69.0), TX(5203)}; invoke(t98825, NM(246), SITE(64252), t98826, uint32_t(4)); }); });
(void)({ const Value t98827 = p_48817; ({ const Value t98828[] = {Value((num(m3_48823) * 78.0)), Value(0.0), Value(67.0), TX(6223), TX(5202)}; invoke(t98827, NM(712), SITE(64253), t98828, uint32_t(5)); }); });
}
}
(void)({ const Value t98829 = p_48817; ({ const Value t98830[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5203), TX(6224), Value(1.2)}; invoke(t98829, NM(107), SITE(64254), t98830, uint32_t(8)); }); });
(void)({ const Value t98831 = p_48817; ({ const Value t98832[] = {S37_48818, Value(65.0), made(SHAPE(1198), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6225), TX(6225), Value(0.0)}), TX(6219)})}; invoke(t98831, NM(2566), SITE(64255), t98832, uint32_t(3)); }); });
(void)({ const Value t98833 = p_48817; ({ const Value t98834[] = {S37_48818, get(S37_48818, NM(1126), SITE(64256)), get(S37_48818, NM(303), SITE(64257)), Value(64.0), Value(5.0), TX(6219)}; invoke(t98833, NM(929), SITE(64258), t98834, uint32_t(6)); }); });
(void)({ const Value t98835 = p_48817; ({ const Value t98836[] = {S37_48818, Value(44.0), Value(13.0), TX(6225), made(SHAPE(1157), {G.TALL_128, TX(6226)})}; invoke(t98835, NM(2567), SITE(64259), t98836, uint32_t(5)); }); });
(void)({ const Value t98837 = p_48817; ({ const Value t98838[] = {add(TX(5335), get(S37_48818, NM(2568), SITE(64260))), Value((-78.0)), Value(26.0), Value(7.6), TX(6227)}; invoke(t98837, NM(103), SITE(64261), t98838, uint32_t(5)); }); });
double top3_48820 = ({ Value t98839 = get(get(D10_48819, NM(957), SITE(64262)), NM(2367), SITE(64263)); (num(t98839) * num(get(G.U_21, NM(158), SITE(64264)))); }); Value st4_48821 = ({ const Value t98842 = ({ const Value t98840 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t98841[] = {Value(function(w6956, "", 1, {Value(top3_48820)}, 2))}; invoke(t98840, NM(370), SITE(64265), t98841, uint32_t(1)); }); }); truthy(t98842) ? t98842 : Value(200.0); }); Value V4_48822 = made(SHAPE(1223), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_48820 / num(st4_48821))) * num(st4_48821))), st4_48821, Value(1.0), Value(1000000000.0)});
(void)({ const Value t98843 = V4_48822; set(self, NM(549), t98843, SITE(64266)); t98843; });
(void)({ const Value t98844 = p_48817; ({ const Value t98845[] = {V4_48822, Value(65.0), made(SHAPE(1212), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6225), TX(6225), Value(0.0)})})}; invoke(t98844, NM(2566), SITE(64267), t98845, uint32_t(3)); }); });
(void)({ const Value t98846 = p_48817; ({ const Value t98847[] = {V4_48822, Value(45.0), Value(12.0), TX(6225), made(SHAPE(1170), {G.TALL_128})}; invoke(t98846, NM(2567), SITE(64268), t98847, uint32_t(5)); }); });
(void)({ const Value t98848 = p_48817; ({ const Value t98849[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5203), TX(6228)}; invoke(t98848, NM(107), SITE(64269), t98849, uint32_t(7)); }); });
return undefined;
}
// back 6251
Value w7008(const Call& c) { (void)c;     Value p_49011 = c[0]; Value S37_49012 = c[1]; Value D10_49013 = c[2]; 
(void)({ const Value t99394 = p_49011; ({ const Value t99395[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6322), TX(6323), Value(21.0)}; invoke(t99394, NM(651), SITE(64639), t99395, uint32_t(8)); }); });
(void)({ const Value t99396 = p_49011; ({ const Value t99397[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6324), Value(1.2)}; invoke(t99396, NM(107), SITE(64640), t99397, uint32_t(8)); }); });
for (Walk t99398(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t99398.next();) { const Value t99399 = listOf(t99398.now()); Value l_49016 = element(t99399, 0.0); Value w_49017 = element(t99399, 1.0);
{
(void)({ const Value t99400 = p_49011; ({ const Value t99401[] = {l_49016, Value((-72.0)), w_49017, Value(144.0), Value(9.0), TX(6325), TX(6326), Value(1.4)}; invoke(t99400, NM(107), SITE(64641), t99401, uint32_t(8)); }); });
(void)({ const Value t99402 = p_49011; ({ const Value t99403[] = {add(l_49016, Value(5.0)), Value((-67.0)), Value((num(w_49017) - 10.0)), Value(134.0), Value(14.0), ({ const Value t99404 = p_49011; ({ const Value t99405[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6327), TX(6328), TX(6327)}; invoke(t99404, NM(1092), SITE(64642), t99405, uint32_t(7)); }); }), TX(6329)}; invoke(t99402, NM(107), SITE(64643), t99403, uint32_t(7)); }); });
(void)({ const Value t99406 = get(p_49011, NM(7), SITE(64644)); invoke(t99406, NM(31), SITE(64645), nullptr, uint32_t(0)); });
(void)({ const Value t99407 = get(p_49011, NM(7), SITE(64646)); invoke(t99407, NM(305), SITE(64647), nullptr, uint32_t(0)); });
(void)({ const double t99408 = 0.35; set(get(p_49011, NM(7), SITE(64648)), NM(45), Value(t99408), SITE(64649)); t99408; });
{ double y_49018 = (-66.0);
for (; (y_49018 < 67.0); (void)(y_49018 = (y_49018 + 2.4))) {
(void)({ const Value t99410 = p_49011; ({ const Value t99411[] = {l_49016, Value(y_49018), w_49017, Value(0.8), TX(14)}; invoke(t99410, NM(229), SITE(64650), t99411, uint32_t(5)); }); });
} }
(void)({ const Value t99412 = get(p_49011, NM(7), SITE(64651)); invoke(t99412, NM(38), SITE(64652), nullptr, uint32_t(0)); });
}
}
double n3_49014 = ({ Value t99413 = get(S37_49012, NM(303), SITE(64653)); (num(t99413) / num(get(S37_49012, NM(2591), SITE(64654)))); }); double e_49015 = ((((108.0 / n3_49014) * num(get(p_49011, NM(158), SITE(64655)))) < 9.6) ? 2.0 : 1.0);
{ double i_49019 = 0.0;
for (; (i_49019 <= n3_49014); (void)(i_49019 = (i_49019 + e_49015))) {
(void)({ const Value t99415 = p_49011; ({ const Value t99416[] = {Value(toStr(Value(({ double t99418 = ({ double t99417 = i_49019; (t99417 * num(get(S37_49012, NM(2591), SITE(64656)))); }); (t99418 / num(get(S37_49012, NM(2568), SITE(64657)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_49019) / n3_49014))), Value(8.4), (({ double t99420 = ({ double t99419 = i_49019; (t99419 * num(get(S37_49012, NM(2591), SITE(64658)))); }); less(Value(t99420), get(S37_49012, NM(1126), SITE(64659)), 3); }) ? TX(6330) : TX(6331)), made(SHAPE(1230), {TX(5663), Value(700.0), TX(9)})}; invoke(t99415, NM(37), SITE(64660), t99416, uint32_t(6)); }); });
} }
(void)({ const Value t99421 = TX(6332); set(get(p_49011, NM(7), SITE(64661)), NM(173), t99421, SITE(64662)); t99421; });
(void)({ const double t99422 = 1.0; set(get(p_49011, NM(7), SITE(64663)), NM(177), Value(t99422), SITE(64664)); t99422; });
(void)({ const Value t99423 = get(p_49011, NM(7), SITE(64665)); ({ const Value t99424[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t99423, NM(378), SITE(64666), t99424, uint32_t(4)); }); });
(void)({ const Value t99425 = p_49011; ({ const Value t99426[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t99427 = get(S37_49012, NM(1126), SITE(64667)); (num(t99427) / num(get(S37_49012, NM(303), SITE(64668)))); })))), TX(6330)}; invoke(t99425, NM(229), SITE(64669), t99426, uint32_t(5)); }); });
return undefined;
}
// tx 6967
Value w7085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49397 = c[0]; Value x_49398 = c[1]; Value y_49399 = c[2]; Value h4_49400 = c[3]; Value c2_49401 = c[4]; Value t100332 = c[5]; if (t100332.undef()) t100332 = TX(11); Value al_49402 = t100332; Value t100333 = c[6]; if (t100333.undef()) t100333 = Value(600.0); Value w_49403 = t100333; Value t100334 = c[7]; if (t100334.undef()) t100334 = Value(1.0); Value sx_49404 = t100334; 
if (({ double t100335 = (num(h4_49400) * num(get(self, NM(2608), SITE(65544)))); (t100335 < (G.LEAST2_161 * 0.98)); })) {
return Value(0.0);
}
Value q2_49405 = get(self, NM(7), SITE(65545)); double f3_49406 = (1.0 / 32.0);
(void)({ const Value t100336 = q2_49405; invoke(t100336, NM(31), SITE(65546), nullptr, uint32_t(0)); });
(void)({ const Value t100337 = q2_49405; ({ const Value t100338[] = {x_49398, y_49399}; invoke(t100337, NM(195), SITE(65547), t100338, uint32_t(2)); }); });
(void)({ const Value t100339 = q2_49405; ({ const Value t100340[] = {Value((((num(h4_49400) / 0.7) * f3_49406) * num(sx_49404))), Value(((num(h4_49400) / 0.7) * f3_49406))}; invoke(t100339, NM(170), SITE(65548), t100340, uint32_t(2)); }); });
(void)({ const Value t100341 = glue({w_49403, TX(6388)}); set(q2_49405, NM(24), t100341, SITE(65549)); t100341; });
(void)({ const Value t100342 = al_49402; set(q2_49405, NM(28), t100342, SITE(65550)); t100342; });
(void)({ const Value t100343 = TX(2477); set(q2_49405, NM(1790), t100343, SITE(65551)); t100343; });
(void)({ const Value t100344 = c2_49401; set(q2_49405, NM(25), t100344, SITE(65552)); t100344; });
(void)({ const Value t100345 = q2_49405; ({ const Value t100346[] = {s2_49397, Value(0.0), Value((0.35 * 32.0))}; invoke(t100345, NM(29), SITE(65553), t100346, uint32_t(3)); }); });
(void)({ const Value t100347 = q2_49405; invoke(t100347, NM(38), SITE(65554), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7041
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value p_49443 = c[0]; Value v_49444 = c[1]; 
(void)f8(p_49443, 0.0, 0.0, 4.7, ({ Value t100388 = get(v_49444, NM(927), SITE(65593)); (num(t100388) / num(get(v_49444, NM(2609), SITE(65594)))); }), TX(288), TX(5869));
(void)({ const Value t100389 = p_49443; ({ const Value t100390[] = {get(v_49444, NM(927), SITE(65595)), Value(0.0), Value(0.1), Value(2.1), TX(288)}; invoke(t100389, NM(2495), SITE(65596), t100390, uint32_t(5)); }); });
(void)({ const Value t100391 = p_49443; ({ const Value t100392[] = {get(G.U_21, NM(140), SITE(65597)), Value(0.0), Value(2.6), Value(1.05), TX(6394)}; invoke(t100391, NM(2610), SITE(65598), t100392, uint32_t(5)); }); });
return undefined;
}
// tints 7692
Value w7165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101034 = get(self, NM(186), SITE(66207)); ({ const Value t101035[] = {Value(function(w7166, "", 1, {}, 2))}; invoke(t101034, NM(16), SITE(66208), t101035, uint32_t(1)); }); });
}
// kh 9207
Value w7338(const Call& c) { Globals& G = *now_; (void)c;     Value p_50649 = c[0]; 
return ({ const Value t103118[] = {Value((Jround((num(p_50649) * 25.0)) * 100.0)), TX(1)}; call(G.dots_303, undefined, t103118, uint32_t(2)); });
}
// vent 9803
Value w7389(const Call& c) { Globals& G = *now_; (void)c;     Value l_50777 = c[0]; 
Value was_50778 = G.list_372;
(void)(G.list_372 = l_50777);
(void)(G.last_373 = null);
return was_50778;
}
// translate 11215
Value w7444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50998 = c[0]; Value y_50999 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103598 = get(G.P2_434, NM(195), SITE(68336)); ({ const Value t103599[] = {self, x_50998, y_50999}; invoke(t103598, NM(241), SITE(68337), t103599, uint32_t(3)); }); });
return undefined;
}
// setTransform 11232
Value w7447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51007 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103604 = get(G.P2_434, NM(1069), SITE(68342)); ({ const Value t103605[] = {self, l_51007}; invoke(t103604, NM(242), SITE(68343), t103605, uint32_t(2)); }); });
return undefined;
}
// constructor 11411
Value w7458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51033 = c[0]; 
(void)({ const Value t103641 = w_51033; set(self, NM(4), t103641, SITE(68379)); t103641; });
(void)({ const Value t103642 = construct(global(NM(412), SITE(68380)), nullptr, uint32_t(0)); set(self, NM(1635), t103642, SITE(68381)); t103642; });
(void)({ const Value t103645 = ({ const Value t103644 = ({ Value t103643 = G.WATERS_474; element(t103643, get(get(w_51033, NM(78), SITE(68382)), NM(49), SITE(68383))); }); truthy(t103644) ? t103644 : Value(object()); }); set(self, NM(986), t103645, SITE(68384)); t103645; });
return self;
}
// function 11491
Value w7469(const Call& c) { (void)c;   const Value l_51090 = c.fn->held_()[0];  Value q2_51098 = c[0]; Value n3_51099 = c[1]; 
return Value(!truthy(({ const Value t103772 = l_51090; ({ const Value t103773[] = {Value(function(w7470, "", 2, {n3_51099, q2_51098}, 2))}; invoke(t103772, NM(55), SITE(68504), t103773, uint32_t(1)); }); })));
}
// kindAt 12696
Value w7563(const Call& c) { Globals& G = *now_; (void)c;     Value K_51671 = c[0]; Value z_51672 = c[1]; Value g_51673 = c[2]; Value G17_51674 = c[3]; 
Value type_51675 = get(({ const Value t105246 = get(K_51671, NM(144), SITE(69446)); ({ const Value t105247[] = {Value((num(add(g_51673, Value(0.5))) * num(G17_51674)))}; invoke(t105246, NM(112), SITE(69447), t105247, uint32_t(1)); }); }), NM(114), SITE(69448)); Value p_51676 = element(G.PLACES_532, type_51675);
return (truthy(({ const Value t105252 = p_51676; !truthy(t105252) ? t105252 : ({ const Value t105250 = element(p_51676, 0.0); ({ const Value t105251[] = {z_51672}; invoke(t105250, NM(292), SITE(69450), t105251, uint32_t(1)); }); }); })) ? ({ Value t105248 = get(K_51671, NM(144), SITE(69449)); Value t105249 = element(p_51676, 0.0); f213(t105248, type_51675, t105249, element(p_51676, 1.0), z_51672, g_51673, G17_51674); }) : null);
}
// r 13013
Value w7598(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_51828 = c.fn->held_()[0]; Box* e_51829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_51832 = c[0]; 
return ({ const Value t105603[] = {sd_51828, e_51829->v, add(q2_51832, Value(50.0))}; call(G.hash_228, undefined, t105603, uint32_t(3)); });
}
// swept 13556
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value K_52125 = c[0]; Value i_52126 = c[1]; Value B13_52127 = c[2]; Value T5_52128 = c[3]; Value box10_52129 = c[4]; 
const Value t106342 = K_52125; needObject(t106342); Value L3_52130 = get(t106342, NM(186), SITE(70192)); Value S37_52131 = G.SWEPT_604; Value F6_52132 = ({ const Value t106343[] = {Value(24.2)}; call(box10_52129, undefined, t106343, uint32_t(1)); }); Value P15_52133 = get(T5_52128, NM(663), SITE(70193)); Value xs_52135 = get(S37_52131, NM(1718), SITE(70194)); Value lo_52136 = ({ const Value t106344 = xs_52135; ({ const Value t106345[] = {Value(function(w7674, "", 1, {S37_52131}, 2))}; invoke(t106344, NM(16), SITE(70195), t106345, uint32_t(1)); }); }); Value hi_52137 = ({ const Value t106346 = xs_52135; ({ const Value t106347[] = {Value(function(w7675, "", 1, {S37_52131}, 2))}; invoke(t106346, NM(16), SITE(70196), t106347, uint32_t(1)); }); }); Value c2_52138 = get(K_52125, NM(154), SITE(70197));
Value leg3_52139 = Value(function(w7676, "leg3", 6, {c2_52138, F6_52132, K_52125, P15_52133}, 2));
Value a2_52140 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t106348 = S37_52131; ({ const Value t106349[] = {Value((-17.6)), Value(7.0)}; invoke(t106348, NM(197), SITE(70198), t106349, uint32_t(2)); }); })}); Value b_52141 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t106350 = S37_52131; ({ const Value t106351[] = {Value((-15.4)), Value(7.0)}; invoke(t106350, NM(197), SITE(70199), t106351, uint32_t(2)); }); })});
{ double e_52154 = 0.0;
for (; (e_52154 < 6.0); (e_52154 = (e_52154 + 1.0))) {
{
double u_52155 = (e_52154 / 6.0); double v_52156 = ((e_52154 + 1.0) / 6.0); Value p_52157 = (truthy(double(i32(e_52154) & i32(1.0))) ? a2_52140 : b_52141); Value q3_52158 = (truthy(double(i32(e_52154) & i32(1.0))) ? b_52141 : a2_52140);
(void)({ const Value t106353[] = {({ const Value t106354[] = {element(p_52157, 0.0), element(p_52157, 2.0), Value(u_52155)}; call(G.mix3_225, undefined, t106354, uint32_t(3)); }), ({ const Value t106355[] = {Value(0.0), element(p_52157, 3.0), Value(u_52155)}; call(G.mix3_225, undefined, t106355, uint32_t(3)); }), ({ const Value t106356[] = {element(q3_52158, 0.0), element(q3_52158, 2.0), Value(v_52156)}; call(G.mix3_225, undefined, t106356, uint32_t(3)); }), ({ const Value t106357[] = {Value(0.0), element(q3_52158, 3.0), Value(v_52156)}; call(G.mix3_225, undefined, t106357, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_52139, undefined, t106353, uint32_t(6)); });
}
} }
(void)({ Arr* t106358 = array(3); spread(t106358, a2_52140); t106358->push(Value(0.2)); t106358->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t106358r = call(leg3_52139, undefined, t106358->a, uint32_t(t106358->n)); keep(t106358); t106358r; });
(void)({ Arr* t106359 = array(3); spread(t106359, b_52141); t106359->push(Value(0.2)); t106359->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t106359r = call(leg3_52139, undefined, t106359->a, uint32_t(t106359->n)); keep(t106359); t106359r; });
(void)({ const Value t106360 = c2_52138; invoke(t106360, NM(174), SITE(70200), nullptr, uint32_t(0)); });
(void)({ const Value t106361 = lo_52136; ({ const Value t106362[] = {Value(function(w7677, "", 2, {c2_52138, B13_52127}, 2))}; invoke(t106361, NM(21), SITE(70201), t106362, uint32_t(1)); }); });
for (Walk t106363(({ const Value t106366 = ({ Arr* t106365 = array(1); spread(t106365, hi_52137); Value{t106365}; }); invoke(t106366, NM(216), SITE(70202), nullptr, uint32_t(0)); })); t106363.next();) { const Value t106364 = listOf(t106363.now()); Value x_52162 = element(t106364, 0.0); Value y2_52163 = element(t106364, 1.0);
(void)({ const Value t106367 = c2_52138; ({ const Value t106368[] = {({ const Value t106369 = F6_52132; ({ const Value t106370[] = {x_52162}; invoke(t106369, NM(108), SITE(70203), t106370, uint32_t(1)); }); }), ({ const Value t106371 = F6_52132; ({ const Value t106372[] = {y2_52163}; invoke(t106371, NM(256), SITE(70204), t106372, uint32_t(1)); }); })}; invoke(t106367, NM(180), SITE(70205), t106368, uint32_t(2)); }); });
}
(void)({ const Value t106373 = c2_52138; invoke(t106373, NM(179), SITE(70206), nullptr, uint32_t(0)); });
(void)({ const Value t106376 = ({ const Value t106374 = K_52125; ({ const Value t106375[] = {f7673(listed({Value(206.0), Value(200.0), Value(184.0)}), K_52125, P15_52133, L3_52130)}; invoke(t106374, NM(248), SITE(70207), t106375, uint32_t(1)); }); }); set(c2_52138, NM(25), t106376, SITE(70208)); t106376; });
(void)({ const Value t106377 = c2_52138; invoke(t106377, NM(176), SITE(70209), nullptr, uint32_t(0)); });
(void)({ const double t106378 = 1.0; set(c2_52138, NM(177), Value(t106378), SITE(70210)); t106378; });
(void)({ const Value t106379 = get(T5_52128, NM(254), SITE(70211)); set(c2_52138, NM(173), t106379, SITE(70212)); t106379; });
(void)({ const Value t106380 = c2_52138; invoke(t106380, NM(178), SITE(70213), nullptr, uint32_t(0)); });

(void)({ const Value t106388 = ({ const Value t106381 = K_52125; ({ const Value t106382[] = {({ const Value t106383 = K_52125; ({ const Value t106384[] = {({ const Value t106385[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_52133, undefined, t106385, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t106386 = L3_52130; ({ const Value t106387[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t106386, NM(126), SITE(70214), t106387, uint32_t(4)); }); })}; invoke(t106383, NM(249), SITE(70215), t106384, uint32_t(3)); }); })}; invoke(t106381, NM(248), SITE(70216), t106382, uint32_t(1)); }); }); set(c2_52138, NM(173), t106388, SITE(70217)); t106388; });
(void)({ const double t106389 = Jmax(1.2, (0.1 * num(get(F6_52132, NM(250), SITE(70218))))); set(c2_52138, NM(177), Value(t106389), SITE(70219)); t106389; });
for (Walk t106390(listed({Value(0.2), Value(0.45), Value(0.7)})); t106390.next();) { Value u_52171 = t106390.now();
{
(void)({ const Value t106391 = c2_52138; invoke(t106391, NM(174), SITE(70220), nullptr, uint32_t(0)); });
(void)({ const Value t106392 = xs_52135; ({ const Value t106393[] = {Value(function(w7680, "", 2, {c2_52138, F6_52132, B13_52127, u_52171, hi_52137, lo_52136}, 2))}; invoke(t106392, NM(21), SITE(70221), t106393, uint32_t(1)); }); });
(void)({ const Value t106394 = c2_52138; invoke(t106394, NM(178), SITE(70222), nullptr, uint32_t(0)); });
}
}
(void)({ const double t106395 = 1.0; set(c2_52138, NM(177), Value(t106395), SITE(70223)); t106395; });
(void)({ const Value t106396 = get(T5_52128, NM(254), SITE(70224)); set(c2_52138, NM(173), t106396, SITE(70225)); t106396; });
(void)f7678(F6_52132, hi_52137, c2_52138, S37_52131, K_52125, P15_52133, L3_52130);
(void)f7678(B13_52127, lo_52136, c2_52138, S37_52131, K_52125, P15_52133, L3_52130);
Value q2_52143 = ({ Value t106397 = get(K_52125, NM(144), SITE(70226)); f232(t106397, i_52126, get(T5_52128, NM(892), SITE(70227))); }); Value y_52144 = ({ Value t106400 = ({ const Value t106398 = S37_52131; ({ const Value t106399[] = {Value(3.0), Value(19.4)}; invoke(t106398, NM(197), SITE(70228), t106399, uint32_t(2)); }); }); add(t106400, get(S37_52131, NM(221), SITE(70229))); });
if (truthy(q2_52143)) {
{
for (Walk t106401(listed({Value(1.4), Value(4.5)})); t106401.next();) { Value x_52174 = t106401.now();
(void)({ const Value t106402 = B13_52127; ({ const Value t106403[] = {x_52174, Value((num(y_52144) - 0.1)), Value(0.12), Value(0.5), ({ const Value t106404[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52133, undefined, t106404, uint32_t(1)); })}; invoke(t106402, NM(229), SITE(70230), t106403, uint32_t(5)); }); });
}
(void)f233(K_52125, made(SHAPE(1294), {Value(function(w7681, "rect", 6, {B13_52127, y_52144}, 2)), Value(function(w7682, "text", 7, {B13_52127, y_52144}, 2))}), q2_52143);
}
}
return undefined;
}
// H6 14368
Value f7755(Value Q5_52568, Value K_52541, Value i_52542) { 
return ({ const Value t107584 = get(K_52541, NM(78), SITE(70976)); ({ const Value t107585[] = {Q5_52568, Value((num(get(i_52542, NM(133), SITE(70977))) - 3.0))}; invoke(t107584, NM(53), SITE(70978), t107585, uint32_t(2)); }); });
}
Value w7755(const Call& c) { (void)c; const Value K_52541 = c.fn->held_()[0]; const Value i_52542 = c.fn->held_()[1]; return Value(f7755(c[0], K_52541, i_52542)); }
// rim4 14588
Value f7790(Value q2_52768, double d_52769, double n3_52755, Value c2_52743, Value X_52747, double w_52751, Value m3_52746, Value y_52748) { 
{ double e_52770 = 0.0;
for (; (e_52770 <= n3_52755); (e_52770 = (e_52770 + 1.0))) {
{
double u_52771 = (((((d_52769 > 0.0) ? e_52770 : (n3_52755 - e_52770)) / n3_52755) * 2.0) - 1.0);
(void)({ const Value t108145 = c2_52743; ({ const Value t108146[] = {add(X_52747, Value(((u_52771 * w_52751) * num(m3_52746)))), Value((num(y_52748) - (num(({ const Value t108147[] = {Value(u_52771)}; call(q2_52768, undefined, t108147, uint32_t(1)); })) * num(m3_52746))))}; invoke(t108145, NM(180), SITE(71356), t108146, uint32_t(2)); }); });
}
} }
return undefined;
}
// snowman 15214
Value w7821(const Call& c) { Globals& G = *now_; (void)c;     Value K_52998 = c[0]; Value q2_52999 = c[1]; Value T5_53000 = c[2]; 
const Value t108808 = K_52998; needObject(t108808); Value c2_53001 = get(t108808, NM(154), SITE(71857)); Value css12_53002 = get(t108808, NM(248), SITE(71858)); Value L3_53003 = get(t108808, NM(186), SITE(71859)); const Value t108809 = T5_53000; needObject(t108809); Value x_53004 = get(t108809, NM(7), SITE(71860)); Value y_53005 = get(t108809, NM(8), SITE(71861)); Value m3_53006 = get(t108809, NM(250), SITE(71862));
(void)({ const Value t108810 = T5_53000; ({ const Value t108811[] = {x_53004, y_53005, Value(0.7)}; invoke(t108810, NM(330), SITE(71863), t108811, uint32_t(3)); }); });
(void)({ const Value t108815 = ({ const Value t108812[] = {({ const Value t108813 = K_52998; ({ const Value t108814[] = {get(L3_53003, NM(78), SITE(71864)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_53003, NM(278), SITE(71865))))))}; invoke(t108813, NM(249), SITE(71866), t108814, uint32_t(3)); }); })}; call(css12_53002, undefined, t108812, uint32_t(1)); }); set(c2_53001, NM(25), t108815, SITE(71867)); t108815; });
(void)({ const Value t108816 = get(T5_53000, NM(254), SITE(71868)); set(c2_53001, NM(173), t108816, SITE(71869)); t108816; });
(void)({ const double t108817 = 0.9; set(c2_53001, NM(177), Value(t108817), SITE(71870)); t108817; });
for (Walk t108818(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t108818.next();) { const Value t108819 = listOf(t108818.now()); Value b_53007 = element(t108819, 0.0); Value r_53008 = element(t108819, 1.0);
{
(void)({ const Value t108820 = c2_53001; invoke(t108820, NM(174), SITE(71871), nullptr, uint32_t(0)); });
(void)({ const Value t108821 = c2_53001; ({ const Value t108822[] = {x_53004, Value((num(y_53005) - (num(b_53007) * num(m3_53006)))), Value((num(r_53008) * num(m3_53006))), Value(0.0), Value(G.TAU11_637)}; invoke(t108821, NM(190), SITE(71872), t108822, uint32_t(5)); }); });
(void)({ const Value t108823 = c2_53001; invoke(t108823, NM(176), SITE(71873), nullptr, uint32_t(0)); });
(void)({ const Value t108824 = c2_53001; invoke(t108824, NM(178), SITE(71874), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108827 = ({ const Value t108825 = T5_53000; ({ const Value t108826[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t108825, NM(176), SITE(71875), t108826, uint32_t(1)); }); }); set(c2_53001, NM(25), t108827, SITE(71876)); t108827; });
(void)({ const Value t108828 = c2_53001; invoke(t108828, NM(174), SITE(71877), nullptr, uint32_t(0)); });
(void)({ const Value t108829 = c2_53001; ({ const Value t108830[] = {x_53004, Value((num(y_53005) - (1.86 * num(m3_53006))))}; invoke(t108829, NM(181), SITE(71878), t108830, uint32_t(2)); }); });
(void)({ const Value t108831 = c2_53001; ({ const Value t108832[] = {add(x_53004, Value((0.38 * num(m3_53006)))), Value((num(y_53005) - (1.8 * num(m3_53006))))}; invoke(t108831, NM(180), SITE(71879), t108832, uint32_t(2)); }); });
(void)({ const Value t108833 = c2_53001; ({ const Value t108834[] = {x_53004, Value((num(y_53005) - (1.77 * num(m3_53006))))}; invoke(t108833, NM(180), SITE(71880), t108834, uint32_t(2)); }); });
(void)({ const Value t108835 = c2_53001; invoke(t108835, NM(176), SITE(71881), nullptr, uint32_t(0)); });
(void)({ const Value t108836 = TX(309); set(c2_53001, NM(25), t108836, SITE(71882)); t108836; });
(void)({ const Value t108837 = c2_53001; ({ const Value t108838[] = {Value((num(x_53004) - (0.28 * num(m3_53006)))), Value((num(y_53005) - (2.14 * num(m3_53006)))), Value((0.56 * num(m3_53006))), Value((0.08 * num(m3_53006)))}; invoke(t108837, NM(44), SITE(71883), t108838, uint32_t(4)); }); });
(void)({ const Value t108839 = c2_53001; ({ const Value t108840[] = {Value((num(x_53004) - (0.2 * num(m3_53006)))), Value((num(y_53005) - (2.5 * num(m3_53006)))), Value((0.4 * num(m3_53006))), Value((0.38 * num(m3_53006)))}; invoke(t108839, NM(44), SITE(71884), t108840, uint32_t(4)); }); });
for (Walk t108841(listed({Value(1.15), Value(1.38)})); t108841.next();) { Value b_53009 = t108841.now();
(void)({ const Value t108842 = c2_53001; ({ const Value t108843[] = {add(x_53004, Value((0.02 * num(m3_53006)))), Value((num(y_53005) - (num(b_53009) * num(m3_53006)))), Value(1.5), Value(1.5)}; invoke(t108842, NM(44), SITE(71885), t108843, uint32_t(4)); }); });
}
if (less(get(get(K_52998, NM(186), SITE(71886)), NM(367), SITE(71887)), Value((-2.0)), 1)) {
{
(void)({ const Value t108844 = K_52998; ({ const Value t108845[] = {add(get(q2_52999, NM(77), SITE(71888)), Value(1.6)), get(q2_52999, NM(133), SITE(71889)), ({ const Value t108846[] = {K_52998, get(q2_52999, NM(135), SITE(71890)), made(SHAPE(4), {TX(666), Value((-1.0))})}; call(G.kid_655, undefined, t108846, uint32_t(3)); })}; invoke(t108844, NM(151), SITE(71891), t108845, uint32_t(3)); }); });
(void)({ const Value t108847 = K_52998; ({ const Value t108848[] = {Value((num(get(q2_52999, NM(77), SITE(71892))) - 1.5)), get(q2_52999, NM(133), SITE(71893)), ({ const Value t108849[] = {K_52998, add(get(q2_52999, NM(135), SITE(71894)), Value(1.0)), made(SHAPE(4), {TX(1015), Value(1.0)})}; call(G.kid_655, undefined, t108849, uint32_t(3)); })}; invoke(t108847, NM(151), SITE(71895), t108848, uint32_t(3)); }); });
}
}
return undefined;
}
// pil 16683
Value f7901(double a2_53693, double w_53694, double h4_53695, double s2_53696, Value P15_53690, Value rock3_53691, Value K_53687) { Globals& G = *now_; 
Value l_53697 = listed({listed({Value((a2_53693 - (w_53694 * 0.55))), Value((-10.0))})}); double n3_53698 = 7.0;
{ double e_53700 = 0.0;
for (; (e_53700 <= n3_53698); (e_53700 = (e_53700 + 1.0))) {
(void)({ const Value t111042 = l_53697; ({ const Value t111043[] = {listed({Value((a2_53693 - (w_53694 * (0.42 + (0.1 * num(({ const Value t111044[] = {Value(s2_53696), Value(e_53700)}; call(G.hash_228, undefined, t111044, uint32_t(2)); }))))))), Value(((h4_53695 * e_53700) / n3_53698))})}; invoke(t111042, NM(2), SITE(73367), t111043, uint32_t(1)); }); });
} }
(void)({ const Value t111045 = l_53697; ({ const Value t111046[] = {listed({Value((a2_53693 - (w_53694 * 0.28))), Value((h4_53695 + 2.0))}), listed({Value((a2_53693 + (w_53694 * 0.2))), Value((h4_53695 + 3.0))})}; invoke(t111045, NM(2), SITE(73368), t111046, uint32_t(2)); }); });
{ double e_53701 = n3_53698;
for (; (e_53701 >= 0.0); (e_53701 = (e_53701 - 1.0))) {
(void)({ const Value t111048 = l_53697; ({ const Value t111049[] = {listed({Value((a2_53693 + (w_53694 * (0.4 + (0.12 * num(({ const Value t111050[] = {Value(s2_53696), Value(e_53701), Value(1.0)}; call(G.hash_228, undefined, t111050, uint32_t(3)); }))))))), Value(((h4_53695 * e_53701) / n3_53698))})}; invoke(t111048, NM(2), SITE(73369), t111049, uint32_t(1)); }); });
} }
(void)({ const Value t111051 = l_53697; ({ const Value t111052[] = {listed({Value((a2_53693 + (w_53694 * 0.6))), Value((-10.0))})}; invoke(t111051, NM(2), SITE(73370), t111052, uint32_t(1)); }); });
(void)({ const Value t111053 = P15_53690; ({ const Value t111054[] = {l_53697, rock3_53691}; invoke(t111053, NM(260), SITE(73371), t111054, uint32_t(2)); }); });
Value q2_53699 = Value(array());
{ double e_53702 = 1.0;
for (; (e_53702 < 6.0); (e_53702 = (e_53702 + 1.0))) {
(void)({ const Value t111056 = q2_53699; ({ const Value t111057[] = {listed({listed({Value((a2_53693 - (w_53694 * 0.42))), Value(((h4_53695 * e_53702) / 6.0))}), listed({Value((a2_53693 + (w_53694 * (0.1 + (0.3 * num(({ const Value t111058[] = {Value(s2_53696), Value(e_53702), Value(2.0)}; call(G.hash_228, undefined, t111058, uint32_t(3)); }))))))), Value((((h4_53695 * e_53702) / 6.0) + 0.6))})})}; invoke(t111056, NM(2), SITE(73372), t111057, uint32_t(1)); }); });
} }
for (Walk t111059(listed({Value((-0.12)), Value(0.16)})); t111059.next();) { Value u_53703 = t111059.now();
(void)({ const Value t111060 = q2_53699; ({ const Value t111061[] = {listed({listed({Value((a2_53693 + (w_53694 * num(u_53703)))), Value((h4_53695 * 0.96))}), listed({Value((a2_53693 + ((w_53694 * num(u_53703)) * 1.2))), Value((h4_53695 * 0.2))})})}; invoke(t111060, NM(2), SITE(73373), t111061, uint32_t(1)); }); });
}
(void)({ const Value t111062 = P15_53690; ({ const Value t111063[] = {q2_53699, ({ const Value t111064 = K_53687; ({ const Value t111065[] = {G.BLACK2_423, Value(0.3)}; invoke(t111064, NM(248), SITE(73374), t111065, uint32_t(2)); }); }), Value(0.8)}; invoke(t111062, NM(261), SITE(73375), t111063, uint32_t(3)); }); });
(void)({ const Value t111066 = P15_53690; ({ const Value t111067[] = {listed({listed({Value((a2_53693 + (w_53694 * 0.16))), Value((h4_53695 + 2.0))}), listed({Value((a2_53693 + (w_53694 * 0.4))), Value(h4_53695)}), listed({Value((a2_53693 + (w_53694 * 0.5))), Value(0.0)}), listed({Value((a2_53693 + (w_53694 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t111066, NM(265), SITE(73376), t111067, uint32_t(2)); }); });
(void)({ const Value t111068 = P15_53690; ({ const Value t111069[] = {Value((a2_53693 - (w_53694 * 0.1))), Value((h4_53695 + 1.0)), Value(7.0), TX(109), Value(double(i32(s2_53696) & i32(3.0)))}; invoke(t111068, NM(276), SITE(73377), t111069, uint32_t(5)); }); });
return undefined;
}
// quay 17600
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value K_54288 = c[0]; Value l_54289 = c[1]; Value T5_54290 = c[2]; 
Value P15_54291 = f128(K_54288, made(SHAPE(38), {get(element(l_54289, 0.0), NM(7), SITE(74337)), get(element(l_54289, 0.0), NM(8), SITE(74338)), get(T5_54290, NM(250), SITE(74339)), ({ const Value t112690[] = {K_54288, get(T5_54290, NM(133), SITE(74340))}; call(G.near22_700, undefined, t112690, uint32_t(2)); }), get(T5_54290, NM(254), SITE(74341)), get(T5_54290, NM(152), SITE(74342))}), undefined);
double a2_54292 = ({ get(element(l_54289, 0.0), NM(7), SITE(74343)); (0.0); }); double w_54293 = ({ double t112694 = ({ Value t112693 = get(({ const Value t112691 = l_54289; ({ const Value t112692[] = {Value((-1.0))}; invoke(t112691, NM(53), SITE(74344), t112692, uint32_t(1)); }); }), NM(7), SITE(74345)); (num(t112693) - num(get(element(l_54289, 0.0), NM(7), SITE(74346)))); }); (t112694 / num(get(T5_54290, NM(250), SITE(74347)))); });
(void)({ a2_54292; undefined; });
(void)({ const Value t112695 = P15_54291; ({ const Value t112696[] = {({ Arr* t112697 = array(3); t112697->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_54293), Value(1.0)})})); t112697->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_54293), Value(0.55)})})); spread(t112697, ({ const Value t112698 = l_54289; ({ const Value t112699[] = {Value(function(w7981, "", 1, {l_54289, T5_54290}, 2))}; invoke(t112698, NM(16), SITE(74348), t112699, uint32_t(1)); }); })); Value{t112697}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t112695, NM(261), SITE(74349), t112696, uint32_t(3)); }); });
for (Walk t112700(l_54289); t112700.next();) { Value p_54295 = t112700.now();
if ((Jmod(num(get(p_54295, NM(135), SITE(74350))), 6.0) == 2.0)) {
{
double u_54296 = ({ double t112702 = ({ Value t112701 = get(p_54295, NM(7), SITE(74351)); (num(t112701) - num(get(element(l_54289, 0.0), NM(7), SITE(74352)))); }); (t112702 / num(get(T5_54290, NM(250), SITE(74353)))); });
(void)({ const Value t112703 = P15_54291; ({ const Value t112704[] = {listed({listed({listed({Value(u_54296), Value(0.0)}), listed({Value(u_54296), Value(6.0)})}), listed({listed({Value(u_54296), Value(6.0)}), listed({Value((u_54296 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t112703, NM(261), SITE(74354), t112704, uint32_t(3)); }); });
(void)({ const Value t112705 = P15_54291; ({ const Value t112706[] = {Value((u_54296 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t112705, NM(107), SITE(74355), t112706, uint32_t(5)); }); });
(void)({ const Value t112707 = P15_54291; ({ const Value t112708[] = {Value((u_54296 + 1.3)), Value(5.9), Value(2.6), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t112707, NM(272), SITE(74356), t112708, uint32_t(6)); }); });
(void)({ const Value t112709 = P15_54291; ({ const Value t112710[] = {Value((u_54296 + 1.3)), Value(5.9), Value(3.0), G.WARM4_422, Value(0.26), Value(0.4)}; invoke(t112709, NM(274), SITE(74357), t112710, uint32_t(6)); }); });
}
}
}
return undefined;
}
// dug 18099
Value w8018(const Call& c) { (void)c;     Value K_54444 = c[0]; 
return ({ const Value t112998 = get(({ Value t112996 = get(K_54444, NM(389), SITE(74544)); element(t112996, get(K_54444, NM(390), SITE(74545))); }), NM(391), SITE(74546)); truthy(t112998) ? t112998 : get(({ Value t112997 = get(K_54444, NM(389), SITE(74547)); element(t112997, get(K_54444, NM(392), SITE(74548))); }), NM(391), SITE(74549)); });
}
// coaltub 18704
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value K_54589 = c[0]; Value q2_54590 = c[1]; Value T5_54591 = c[2]; 
Value P15_54592 = f128(K_54589, T5_54591, undefined);
(void)({ const Value t113238 = T5_54591; ({ const Value t113239[] = {get(T5_54591, NM(7), SITE(74706)), get(T5_54591, NM(8), SITE(74707)), Value(1.4)}; invoke(t113238, NM(330), SITE(74708), t113239, uint32_t(3)); }); });
(void)({ const Value t113240 = P15_54592; ({ const Value t113241[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t113240, NM(107), SITE(74709), t113241, uint32_t(5)); }); });
(void)({ const Value t113242 = P15_54592; ({ const Value t113243[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t113242, NM(260), SITE(74710), t113243, uint32_t(2)); }); });
for (Walk t113244(listed({Value((-0.7)), Value(0.7)})); t113244.next();) { Value a2_54593 = t113244.now();
(void)({ const Value t113245 = P15_54592; ({ const Value t113246[] = {a2_54593, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t113245, NM(246), SITE(74711), t113246, uint32_t(4)); }); });
}
if (less(get(K_54589, NM(291), SITE(74712)), Value(0.4), 0)) {
(void)({ const Value t113247[] = {P15_54592, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_749, undefined, t113247, uint32_t(7)); });
}
(void)({ const Value t113248 = P15_54592; ({ const Value t113249[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t113248, NM(261), SITE(74713), t113249, uint32_t(3)); }); });
return undefined;
}
// run 22647
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55507 = c[0]; Value s2_55508 = c[1]; Value v_55509 = c[2]; 
Value T5_55510 = get(self, NM(550), SITE(76372)); Value c2_55511 = get(self, NM(2773), SITE(76373));
(void)({ const Value t115543 = c2_55511; const Value t115545 = get(t115543, NM(147), SITE(76374)); const Value t115546 = add(t115545, dt_55507); set(t115543, NM(147), t115546, SITE(76375)); t115546; });
(void)({ const Value t115549 = ({ const Value t115547 = get(c2_55511, NM(198), SITE(76376)); ({ const Value t115548[] = {Value(function(w8273, "", 1, {T5_55510}, 2))}; invoke(t115547, NM(52), SITE(76377), t115548, uint32_t(1)); }); }); set(c2_55511, NM(198), t115549, SITE(76378)); t115549; });
Value cops_55512 = ({ const Value t115550 = get(c2_55511, NM(198), SITE(76379)); ({ const Value t115551[] = {Value(function(w8274, "", 1, {}, 2))}; invoke(t115550, NM(52), SITE(76380), t115551, uint32_t(1)); }); }); Value last4_55513 = ({ Value t115552 = get(c2_55511, NM(198), SITE(76381)); element(t115552, (num(lengthOf(get(c2_55511, NM(198), SITE(76382)), SITE(76383))) - 1.0)); });
if (!truthy(lengthOf(cops_55512, SITE(76384)))) {
{
(void)({ const Value t115553 = null; set(self, NM(2773), t115553, SITE(76385)); t115553; });
return undefined;
}
}
for (Walk t115554(get(T5_55510, NM(198), SITE(76386))); t115554.next();) { Value o_55517 = t115554.now();
if (((({ Value t115555 = get(o_55517, NM(139), SITE(76387)); equal(t115555, get(c2_55511, NM(139), SITE(76388))); }) && !truthy(get(o_55517, NM(630), SITE(76389)))) && !truthy(get(o_55517, NM(541), SITE(76390))))) {
for (Walk t115556(get(c2_55511, NM(198), SITE(76391))); t115556.next();) { Value q2_55518 = t115556.now();
{
double x_55519 = ({ double t115558 = ({ Value t115557 = get(o_55517, NM(77), SITE(76392)); (num(t115557) - num(get(q2_55518, NM(77), SITE(76393)))); }); (t115558 * num(get(c2_55511, NM(139), SITE(76394)))); });
if (((x_55519 > (-14.0)) && (x_55519 < (num(get(q2_55518, NM(182), SITE(76395))) * 5.5)))) {
{
(void)({ const double t115560 = Jmax(num(({ const Value t115559 = get(o_55517, NM(2754), SITE(76396)); truthy(t115559) ? t115559 : Value(0.0); })), 0.8); set(o_55517, NM(2754), Value(t115560), SITE(76397)); t115560; });
break;
}
}
}
}
}
}

if (less(get(c2_55511, NM(139), SITE(76398)), Value(0.0), 0)) {
(void)f8275(get(c2_55511, NM(549), SITE(76399)), c2_55511);
}
if (less(get(c2_55511, NM(139), SITE(76400)), Value(0.0), 1)) {
{
Value tail3_55525 = ({ const Value t115561 = cops_55512; ({ const Value t115562[] = {Value(function(w8276, "", 1, {s2_55508}, 2))}; invoke(t115561, NM(370), SITE(76401), t115562, uint32_t(1)); }); });
(void)({ const Value t115563 = (truthy(tail3_55525) ? add(get(c2_55511, NM(571), SITE(76402)), dt_55507) : Value(0.0)); set(c2_55511, NM(571), t115563, SITE(76403)); t115563; });
if ((!truthy(get(c2_55511, NM(879), SITE(76404))) && (({ Value t115564 = add(v_55509, Value(7.0)); less(t115564, get(c2_55511, NM(13), SITE(76405)), 1); }) || ({ Value t115566 = get(c2_55511, NM(571), SITE(76406)); less(t115566, Value((truthy(({ const Value t115565 = tail3_55525; !truthy(t115565) ? t115565 : Value(((num(get(tail3_55525, NM(182), SITE(76407))) - num(v_55509)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t115567 = true; set(c2_55511, NM(879), Value(t115567), SITE(76408)); t115567; });
}
if (truthy(get(c2_55511, NM(879), SITE(76409)))) {
for (Walk t115568(get(c2_55511, NM(198), SITE(76410))); t115568.next();) { Value o_55527 = t115568.now();
{
if (({ Value t115570 = get(o_55527, NM(77), SITE(76411)); less(t115570, Value(({ double t115569 = (num(s2_55508) - 9.0); (t115569 - (Jpow(Jmax(0.0, (num(get(o_55527, NM(182), SITE(76412))) - num(v_55509))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t115571 = 1.0; set(o_55527, NM(955), Value(t115571), SITE(76413)); t115571; });
} else {
if (({ Value t115572 = get(o_55527, NM(77), SITE(76414)); less(t115572, Value((num(s2_55508) - 5.0)), 1); })) {
(void)({ const double t115573 = 0.0; set(o_55527, NM(955), Value(t115573), SITE(76415)); t115573; });
}
}
}
}
}
if (!truthy(get(c2_55511, NM(879), SITE(76416)))) {
{
Value V4_55528 = ({ const Value t115574[] = {Value(({ Value t115575 = get(c2_55511, NM(549), SITE(76417)); Jmax(num(t115575), num(add(v_55509, Value(13.0)))); })), Value(25.0), get(c2_55511, NM(13), SITE(76418))}; call(G.clamp4_224, undefined, t115574, uint32_t(3)); });
for (Walk t115576(get(c2_55511, NM(198), SITE(76419))); t115576.next();) { Value o_55529 = t115576.now();
if ((({ Value t115577 = get(o_55529, NM(77), SITE(76420)); less(t115577, add(s2_55508, Value(60.0)), 0); }) && !truthy(get(o_55529, NM(605), SITE(76421))))) {
(void)({ const Value t115579 = ({ const Value t115578 = V4_55528; set(o_55529, NM(103), t115578, SITE(76422)); t115578; }); set(o_55529, NM(488), t115579, SITE(76423)); t115579; });
}
}
(void)f8275(V4_55528, c2_55511);
}
}
if (truthy(({ const Value t115581 = get(c2_55511, NM(879), SITE(76424)); !truthy(t115581) ? t115581 : Value(({ Value t115580 = get(last4_55513, NM(77), SITE(76425)); less(t115580, Value((num(s2_55508) - 420.0)), 0); })); }))) {
{
for (Walk t115582(get(c2_55511, NM(198), SITE(76426))); t115582.next();) { Value o_55530 = t115582.now();
if (truthy(get(o_55530, NM(955), SITE(76427)))) {
(void)({ const double t115583 = 0.0; set(o_55530, NM(352), Value(t115583), SITE(76428)); t115583; });
}
}
}
}
if (truthy(({ const Value t115589 = ({ const Value t115584 = get(c2_55511, NM(198), SITE(76429)); ({ const Value t115585[] = {Value(function(w8277, "", 1, {s2_55508}, 2))}; invoke(t115584, NM(319), SITE(76430), t115585, uint32_t(1)); }); }); truthy(t115589) ? t115589 : ({ const bool t115588 = less(get(c2_55511, NM(147), SITE(76431)), Value(240.0), 1); !t115588 ? Value(t115588) : ({ const Value t115586 = get(c2_55511, NM(198), SITE(76432)); ({ const Value t115587[] = {Value(function(w8278, "", 1, {s2_55508}, 2))}; invoke(t115586, NM(319), SITE(76433), t115587, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t115591 = ({ const Value t115590 = self; invoke(t115590, NM(1295), SITE(76434), nullptr, uint32_t(0)); }); less(t115591, get(get(get(T5_55510, NM(550), SITE(76435)), NM(2773), SITE(76436)), NM(75), SITE(76437)), 0); })) {
(void)({ const Value t115592 = self; ({ const Value t115593[] = {s2_55508, v_55509, c2_55511}; invoke(t115592, NM(463), SITE(76438), t115593, uint32_t(3)); }); });
}
for (Walk t115594(get(c2_55511, NM(198), SITE(76439))); t115594.next();) { Value o_55533 = t115594.now();
{
Value i_55534 = ({ const Value t115595 = get(T5_55510, NM(198), SITE(76440)); ({ const Value t115596[] = {o_55533}; invoke(t115595, NM(372), SITE(76441), t115596, uint32_t(1)); }); });
if ((less(i_55534, Value(0.0), 3) && ({ Value t115597 = get(o_55533, NM(77), SITE(76442)); less(t115597, add(s2_55508, Value(200.0)), 1); }))) {
(void)({ const Value t115598 = get(T5_55510, NM(198), SITE(76443)); ({ const Value t115599[] = {i_55534, Value(1.0)}; invoke(t115598, NM(333), SITE(76444), t115599, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115600 = null; set(self, NM(2773), t115600, SITE(76445)); t115600; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t115601 = get(c2_55511, NM(198), SITE(76446)); ({ const Value t115602[] = {Value(function(w8279, "", 1, {s2_55508}, 2))}; invoke(t115601, NM(319), SITE(76447), t115602, uint32_t(1)); }); }))) {
{
for (Walk t115603(get(c2_55511, NM(198), SITE(76448))); t115603.next();) { Value o_55536 = t115603.now();
{
Value i_55537 = ({ const Value t115604 = get(T5_55510, NM(198), SITE(76449)); ({ const Value t115605[] = {o_55536}; invoke(t115604, NM(372), SITE(76450), t115605, uint32_t(1)); }); });
if (less(i_55537, Value(0.0), 3)) {
(void)({ const Value t115606 = get(T5_55510, NM(198), SITE(76451)); ({ const Value t115607[] = {i_55537, Value(1.0)}; invoke(t115606, NM(333), SITE(76452), t115607, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115608 = null; set(self, NM(2773), t115608, SITE(76453)); t115608; });
}
}
}
return undefined;
}
// function 22784
Value w8296(const Call& c) { (void)c;   const Value S37_55594 = c.fn->held_()[0]; const Value M7_55595 = c.fn->held_()[1]; const Value T5_55593 = c.fn->held_()[2];  Value o_55603 = c[0]; 
return Value(((((!truthy(get(o_55603, NM(541), SITE(76654))) && !truthy(({ const Value t115824 = S37_55594; ({ const Value t115825[] = {o_55603}; invoke(t115824, NM(57), SITE(76655), t115825, uint32_t(1)); }); }))) && !truthy(({ const Value t115826 = M7_55595; ({ const Value t115827[] = {o_55603}; invoke(t115826, NM(57), SITE(76656), t115827, uint32_t(1)); }); }))) && !equal(get(o_55603, NM(158), SITE(76657)), TX(2016))) && (f8294(o_55603, T5_55593) < 450.0)));
}
// asphalt 23605
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55996 = c[0]; Value W9_55997 = c[1]; 
Value w_55998 = get(get(self, NM(550), SITE(77675)), NM(4), SITE(77676)); double X_55999 = (({ Value t116759 = get(o_55996, NM(139), SITE(77677)); (num(t116759) * num(get(o_55996, NM(182), SITE(77678)))); }) * Jmin(num(W9_55997), 4.0)); Value l_56000 = listed({({ const Value t116760 = w_55998; ({ const Value t116761[] = {get(o_55996, NM(77), SITE(77679))}; invoke(t116760, NM(141), SITE(77680), t116761, uint32_t(1)); }); }), ({ const Value t116762 = w_55998; ({ const Value t116763[] = {add(get(o_55996, NM(77), SITE(77681)), Value((X_55999 / 2.0)))}; invoke(t116762, NM(141), SITE(77682), t116763, uint32_t(1)); }); }), ({ const Value t116764 = w_55998; ({ const Value t116765[] = {add(get(o_55996, NM(77), SITE(77683)), Value(X_55999))}; invoke(t116764, NM(141), SITE(77684), t116765, uint32_t(1)); }); })});
double lo_56001 = 0.0; double hi_56002 = 99.0; bool rail3_56003 = false;
for (Walk t116766(l_56000); t116766.next();) { Value q3_56005 = t116766.now();
{
(void)(lo_56001 = ({ double t116768 = lo_56001; Jmax(t116768, num(({ const Value t116767[] = {q3_56005}; call(G.nearOf_242, undefined, t116767, uint32_t(1)); }))); }));
(void)(hi_56002 = ({ double t116770 = hi_56002; Jmin(t116770, num(({ const Value t116769[] = {q3_56005}; call(G.farOf_243, undefined, t116769, uint32_t(1)); }))); }));
if (less(get(q3_56005, NM(523), SITE(77685)), Value(0.02), 1)) {
(void)(rail3_56003 = true);
}
}
}
if (rail3_56003) {
for (Walk t116771(l_56000); t116771.next();) { Value q3_56006 = t116771.now();
if (less(get(o_55996, NM(139), SITE(77686)), Value(0.0), 1)) {
(void)(hi_56002 = ({ double t116774 = hi_56002; Jmin(t116774, (({ double t116773 = G.OURS_233; (t116773 + ({ double t116772 = G.LANE_232; (t116772 * (num(get(q3_56006, NM(140), SITE(77687))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_56001 = ({ double t116776 = lo_56001; Jmax(t116776, (num(({ const Value t116775[] = {q3_56006}; call(G.base_239, undefined, t116775, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_56004 = element(l_56000, 0.0);
return made(SHAPE(1388), {Value(lo_56001), Value(hi_56002), Value(rail3_56003), q2_56004, Value((num(({ double t116780 = ({ double t116778 = G.OURS_233; (t116778 + ({ double t116777 = G.LANE_232; (t116777 * (num(get(q2_56004, NM(140), SITE(77688))) - 1.0)); })); }); add(Value(t116780), ({ const Value t116779[] = {q2_56004}; call(G.base_239, undefined, t116779, uint32_t(1)); })); })) / 2.0))});
}
// constructor 23766
Value w8393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56131 = c[0]; 
(void)({ const Value t117021 = T5_56131; set(self, NM(550), t117021, SITE(77880)); t117021; });
(void)({ const bool t117022 = false; set(self, NM(126), Value(t117022), SITE(77881)); t117022; });
(void)({ const double t117023 = 0.0; set(self, NM(198), Value(t117023), SITE(77882)); t117023; });
(void)({ const Value t117024 = null; set(self, NM(158), t117024, SITE(77883)); t117024; });
(void)({ const double t117025 = 1.0; set(self, NM(140), Value(t117025), SITE(77884)); t117025; });
(void)({ const Value t117026 = null; set(self, NM(581), t117026, SITE(77885)); t117026; });
(void)({ const Value t117027 = made(SHAPE(1393), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1875), t117027, SITE(77886)); t117027; });
(void)({ const Value t117028 = null; set(self, NM(318), t117028, SITE(77887)); t117028; });
(void)({ const double t117029 = 0.0; set(self, NM(2277), Value(t117029), SITE(77888)); t117029; });
(void)({ const Value t117030 = null; set(self, NM(1297), t117030, SITE(77889)); t117030; });
(void)({ const Value t117032 = ({ const Value t117031[] = {T5_56131}; construct(G.Strips_964, t117031, uint32_t(1)); }); set(self, NM(631), t117032, SITE(77890)); t117032; });
(void)({ Value t117034 = get(self, NM(631), SITE(77891)); ({ const Value t117033 = Value(function(w8394, "", 1, {self}, 2)); set(t117034, NM(2496), t117033, SITE(77892)); t117033; }); });
(void)({ const Value t117036 = ({ const Value t117035[] = {Value((G.SEE_966 + 1.0))}; construct(global(NM(528), SITE(77893)), t117035, uint32_t(1)); }); set(self, NM(1459), t117036, SITE(77894)); t117036; });
(void)({ const Value t117037 = construct(global(NM(412), SITE(77895)), nullptr, uint32_t(0)); set(self, NM(1748), t117037, SITE(77896)); t117037; });
(void)({ const Value t117038 = null; set(self, NM(603), t117038, SITE(77897)); t117038; });
(void)({ const bool t117039 = false; set(self, NM(399), Value(t117039), SITE(77898)); t117039; });
(void)({ const double t117040 = 0.0; set(self, NM(2794), Value(t117040), SITE(77899)); t117040; });
(void)({ const Value t117041 = null; set(self, NM(1977), t117041, SITE(77900)); t117041; });
return self;
}
// add 24715
Value w8471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56571 = c[0]; Value dir_56572 = c[1]; Value p_56573 = c[2]; Value lane3_56574 = c[3]; Value art2_56575 = c[4]; Value who4_56576 = c[5]; Value prep_56577 = c[6]; 
const Value t118398 = listOf(({ const Value t118397 = who4_56576; truthy(t118397) ? t118397 : ({ const Value t118395 = self; ({ const Value t118396[] = {p_56573}; invoke(t118395, NM(946), SITE(79352), t118396, uint32_t(1)); }); }); })); Value k0_56578 = element(t118398, 0.0); Value f3_56579 = element(t118398, 2.0); Value load_56580 = element(t118398, 3.0); Value own9_56581 = ({ const Value t118400 = ({ const bool t118399 = equal(Value(kindOf(k0_56578)), TX(1805)); !t118399 ? Value(t118399) : art2_56575; }); !truthy(t118400) ? t118400 : element(get(art2_56575, NM(1423), SITE(79353)), k0_56578); }); Value k_56582 = (truthy(own9_56581) ? k0_56578 : (equal(Value(kindOf(k0_56578)), TX(1805)) ? element(G.PLAIN2_978, k0_56578) : k0_56578)); Value rear2_56583 = (equal(k_56582, TX(131)) ? element(({ const Value t118401[] = {({ const Value t118402 = get(get(self, NM(550), SITE(79354)), NM(2849), SITE(79355)); truthy(t118402) ? t118402 : G.TRAILERS_990; }), ({ const Value t118403 = self; invoke(t118403, NM(1295), SITE(79356), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118401, uint32_t(2)); }), 0.0) : (equal(k_56582, TX(349)) ? ({ Value t118405 = listed({TX(2100), TX(6750), TX(2098), TX(6751)}); element(t118405, double(i32((num(({ const Value t118404 = self; invoke(t118404, NM(1295), SITE(79357), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_56584 = (truthy(own9_56581) ? lengthOf(own9_56581, SITE(79358)) : get(f488(k_56582, rear2_56583), NM(58), SITE(79359))); bool slow5_56585 = ((equal(k_56582, TX(2016)) || equal(k_56582, TX(1848))) || equal(k_56582, TX(1849))); bool lit7_56586 = less(get(self, NM(218), SITE(79360)), Value(0.3), 1); bool wet7_56587 = (less(get(p_56573, NM(128), SITE(79361)), Value(0.3), 1) || less(get(p_56573, NM(129), SITE(79362)), Value(2.0), 0)); bool moto2_56588 = equal(get(p_56573, NM(428), SITE(79363)), TX(196)); Value q__56589 = ({ const Value t118406 = get(self, NM(4), SITE(79364)); ({ const Value t118407[] = {s2_56571}; invoke(t118406, NM(141), SITE(79365), t118407, uint32_t(1)); }); }); Value N8_56590 = ({ const Value t118408[] = {q__56589, dir_56572}; call(G.lanesOf_244, undefined, t118408, uint32_t(2)); });
if (((slow5_56585 && moto2_56588) || (equal(k_56582, TX(2016)) && (wet7_56587 || (lit7_56586 && less(({ const Value t118409 = self; invoke(t118409, NM(1295), SITE(79366), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_56591 = get(get(self, NM(550), SITE(79367)), NM(282), SITE(79368)); Value q0_56592 = ({ const Value t118413 = ({ Value t118411; t118411 = ({ const Value t118412 = get(get(self, NM(550), SITE(79369)), NM(1049), SITE(79370)); if (t118412.none()) goto L118410; element(t118412, k_56582); }); L118410: t118411; }); truthy(t118413) ? t118413 : element(G.COAT_893, k_56582); }); Value paint4_56593 = (truthy(({ const Value t118419 = global(NM(169), SITE(79375)); ({ const Value t118420[] = {q0_56592}; invoke(t118419, NM(1492), SITE(79376), t118420, uint32_t(1)); }); })) ? element(q0_56592, double(i32(({ Value t118415 = ({ const Value t118414 = self; invoke(t118414, NM(1295), SITE(79371), nullptr, uint32_t(0)); }); (num(t118415) * num(lengthOf(q0_56592, SITE(79372)))); })) | i32(0.0))) : ({ const Value t118418 = q0_56592; truthy(t118418) ? t118418 : element(c2_56591, double(i32(({ Value t118417 = ({ const Value t118416 = self; invoke(t118416, NM(1295), SITE(79373), nullptr, uint32_t(0)); }); (num(t118417) * num(lengthOf(c2_56591, SITE(79374)))); })) | i32(0.0))); })); Value o_56594 = made(SHAPE(1401), {k_56582, rear2_56583, Value(!!truthy(own9_56581)), dir_56572, s2_56571, len2_56584, Value((num(f3_56579) * (1.0 + ((slow5_56585 ? 0.1 : 0.13) * (num(({ const Value t118421 = self; invoke(t118421, NM(1295), SITE(79377), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_56574, paint4_56593, (equal(k_56582, TX(349)) ? TX(296) : element(c2_56591, double(i32(({ Value t118423 = ({ const Value t118422 = self; invoke(t118422, NM(1295), SITE(79378), nullptr, uint32_t(0)); }); (num(t118423) * num(lengthOf(c2_56591, SITE(79379)))); })) | i32(0.0)))), (truthy(({ const Value t118428 = ({ const Value t118426 = ({ const Value t118424 = G.CAMP_892; ({ const Value t118425[] = {k_56582}; invoke(t118424, NM(57), SITE(79380), t118425, uint32_t(1)); }); }); !truthy(t118426) ? t118426 : get(get(self, NM(550), SITE(79381)), NM(1105), SITE(79382)); }); !truthy(t118428) ? t118428 : Value(less(({ const Value t118427 = self; invoke(t118427, NM(1295), SITE(79383), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6752) : null), ({ const Value t118429 = G.CAMP_892; ({ const Value t118430[] = {k_56582}; invoke(t118429, NM(57), SITE(79384), t118430, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t118431 = self; invoke(t118431, NM(1295), SITE(79385), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(79386)), Value(0.0), null, Value(0.0), Value((num(({ const Value t118432 = self; invoke(t118432, NM(1295), SITE(79387), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__56589, Value(0.0)});
(void)({ Value t118433 = get(self, NM(550), SITE(79388)); f518(o_56594, k0_56578, t118433, get(self, NM(553), SITE(79389))); });
(void)({ const Value t118435 = ({ const Value t118434 = element(G.VOICE_896, k0_56578); truthy(t118434) ? t118434 : Value(0.0); }); set(o_56594, NM(1381), t118435, SITE(79390)); t118435; });
if (truthy(prep_56577)) {
(void)({ const Value t118436[] = {o_56594}; call(prep_56577, undefined, t118436, uint32_t(1)); });
} else {
if (truthy(({ const Value t118437 = self; ({ const Value t118438[] = {o_56594}; invoke(t118437, NM(2850), SITE(79391), t118438, uint32_t(1)); }); }))) {
{
{ double n3_56596 = 0.0;
for (; truthy(({ const bool t118442 = ((n3_56596 < 6.0) && !truthy(own9_56581)); !t118442 ? Value(t118442) : ({ const Value t118440 = self; ({ const Value t118441[] = {o_56594}; invoke(t118440, NM(2850), SITE(79392), t118441, uint32_t(1)); }); }); })); (n3_56596 = (n3_56596 + 1.0))) {
(void)({ const Value t118450 = ({ Value t118449 = (truthy(({ const Value t118443 = global(NM(169), SITE(79393)); ({ const Value t118444[] = {q0_56592}; invoke(t118443, NM(1492), SITE(79394), t118444, uint32_t(1)); }); })) ? q0_56592 : c2_56591); element(t118449, double(i32(({ Value t118448 = ({ const Value t118445 = self; invoke(t118445, NM(1295), SITE(79395), nullptr, uint32_t(0)); }); (num(t118448) * num(lengthOf((truthy(({ const Value t118446 = global(NM(169), SITE(79396)); ({ const Value t118447[] = {q0_56592}; invoke(t118446, NM(1492), SITE(79397), t118447, uint32_t(1)); }); })) ? q0_56592 : c2_56591), SITE(79398)))); })) | i32(0.0))); }); set(o_56594, NM(282), t118450, SITE(79399)); t118450; });
} }
if (truthy(({ const Value t118454 = ({ const Value t118451 = own9_56581; truthy(t118451) ? t118451 : Value(less(len2_56584, Value(5.6), 1)); }); !truthy(t118454) ? t118454 : ({ const Value t118452 = self; ({ const Value t118453[] = {o_56594}; invoke(t118452, NM(2850), SITE(79400), t118453, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_56595 = ({ const Value t118460 = load_56580; truthy(t118460) ? t118460 : (equal(Value(kindOf(get(get(self, NM(550), SITE(79406)), NM(1463), SITE(79407)))), TX(115)) ? ({ const Value t118455 = get(self, NM(550), SITE(79401)); ({ const Value t118456[] = {k_56582, get(self, NM(966), SITE(79402))}; invoke(t118455, NM(1463), SITE(79403), t118456, uint32_t(2)); }); }) : ({ Value t118458; t118458 = ({ const Value t118459 = get(get(self, NM(550), SITE(79404)), NM(1463), SITE(79405)); if (t118459.none()) goto L118457; element(t118459, k_56582); }); L118457: t118458; })); });
if (truthy(({ const Value t118463 = L3_56595; !truthy(t118463) ? t118463 : Value(({ Value t118462 = ({ const Value t118461 = self; invoke(t118461, NM(1295), SITE(79408), nullptr, uint32_t(0)); }); less(t118462, element(L3_56595, 1.0), 0); })); }))) {
(void)({ const Value t118466 = element(({ const Value t118464[] = {element(L3_56595, 0.0), ({ const Value t118465 = self; invoke(t118465, NM(1295), SITE(79409), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118464, uint32_t(2)); }), 0.0); set(o_56594, NM(597), t118466, SITE(79410)); t118466; });
}
(void)({ const Value t118469 = ({ const Value t118467 = self; ({ const Value t118468[] = {o_56594, s2_56571}; invoke(t118467, NM(2805), SITE(79411), t118468, uint32_t(2)); }); }); set(o_56594, NM(182), t118469, SITE(79412)); t118469; });
for (Walk t118470(({ const Value t118474 = ({ Value t118472; t118472 = ({ const Value t118473 = get(self, NM(72), SITE(79413)); if (t118473.none()) goto L118471; get(t118473, NM(198), SITE(79414)); }); L118471: t118472; }); truthy(t118474) ? t118474 : Value(array()); })); t118470.next();) { Value i_56597 = t118470.now();
{
double x_56598 = ((num(get(i_56597, NM(77), SITE(79415))) - num(s2_56571)) * num(dir_56572));
if (truthy(({ const bool t118481 = ((x_56598 > 0.0) && (x_56598 < ((({ Value t118475 = get(o_56594, NM(182), SITE(79416)); (num(t118475) * num(get(o_56594, NM(182), SITE(79417)))); }) / 4.0) + 25.0))); !t118481 ? Value(t118481) : ({ Value t118477; t118477 = ({ const Value t118480 = ({ const Value t118478 = get(get(self, NM(72), SITE(79418)), NM(488), SITE(79419)); ({ const Value t118479[] = {get(i_56597, NM(77), SITE(79420))}; invoke(t118478, NM(191), SITE(79421), t118479, uint32_t(1)); }); }); if (t118480.none()) goto L118476; get(t118480, NM(1126), SITE(79422)); }); L118476: t118477; }); }))) {
return null;
}
}
}
if ((((less(N8_56590, Value(2.0), 1) && !truthy(lane3_56574)) && !truthy(get(o_56594, NM(620), SITE(79423)))) && less(({ const Value t118482 = self; invoke(t118482, NM(1295), SITE(79424), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t118483 = (lane3_56574 = Value(1.0)); set(o_56594, NM(537), t118483, SITE(79425)); t118483; });
}
if (less(lane3_56574, N8_56590, 3)) {
(void)({ const Value t118484 = (lane3_56574 = Value((num(N8_56590) - 1.0))); set(o_56594, NM(537), t118484, SITE(79426)); t118484; });
}
(void)({ const Value t118487 = ({ const Value t118485 = self; ({ const Value t118486[] = {o_56594, lane3_56574, q__56589}; invoke(t118485, NM(465), SITE(79427), t118486, uint32_t(3)); }); }); set(o_56594, NM(53), t118487, SITE(79428)); t118487; });
(void)({ const Value t118488 = get(o_56594, NM(182), SITE(79429)); set(o_56594, NM(2370), t118488, SITE(79430)); t118488; });
if (!truthy(({ const Value t118489 = self; ({ const Value t118490[] = {o_56594}; invoke(t118489, NM(2807), SITE(79431), t118490, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t118491 = less(N8_56590, Value(2.0), 0); t118491 ? Value(t118491) : lane3_56574; }))) {
return null;
}
(void)({ const double t118492 = 1.0; set(o_56594, NM(537), Value(t118492), SITE(79432)); t118492; });
(void)({ const Value t118495 = ({ const Value t118493 = self; ({ const Value t118494[] = {o_56594, Value(1.0), q__56589}; invoke(t118493, NM(465), SITE(79433), t118494, uint32_t(3)); }); }); set(o_56594, NM(53), t118495, SITE(79434)); t118495; });
if (!truthy(({ const Value t118496 = self; ({ const Value t118497[] = {o_56594}; invoke(t118496, NM(2807), SITE(79435), t118497, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t118498 = get(self, NM(198), SITE(79436)); ({ const Value t118499[] = {o_56594}; invoke(t118498, NM(2), SITE(79437), t118499, uint32_t(1)); }); });
return o_56594;
}
// want 25100
Value w8507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56774 = c[0]; Value v_56775 = c[1]; Value st4_56776 = c[2]; Value N8_56777 = c[3]; 
bool moto2_56778 = less(N8_56777, Value(1.0), 1);
if (less(get(self, NM(975), SITE(80042)), Value((-0.2)), 1)) {
(void)({ const double t119005 = 0.0; set(self, NM(2861), Value(t119005), SITE(80043)); t119005; });
}
(void)({ const double t119006 = 99.0; set(self, NM(2660), Value(t119006), SITE(80044)); t119006; });
(void)({ const Value t119007 = null; set(self, NM(2575), t119007, SITE(80045)); t119007; });
(void)({ const bool t119008 = false; set(self, NM(976), Value(t119008), SITE(80046)); t119008; });
if (truthy(get(st4_56776, NM(879), SITE(80047)))) {
return Value(0.0);
}
if (truthy(({ const Value t119012 = ({ const Value t119009 = get(get(self, NM(579), SITE(80048)), NM(126), SITE(80049)); !truthy(t119009) ? t119009 : get(get(self, NM(579), SITE(80050)), NM(2818), SITE(80051)); }); !truthy(t119012) ? t119012 : Value(!truthy(({ const Value t119010 = get(self, NM(630), SITE(80052)); ({ const Value t119011[] = {s2_56774}; invoke(t119010, NM(2862), SITE(80053), t119011, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t119013 = false; set(self, NM(109), Value(t119013), SITE(80054)); t119013; });
return ({ const Value t119014 = get(self, NM(579), SITE(80055)); ({ const Value t119015[] = {({ const Value t119016 = get(self, NM(2810), SITE(80056)); truthy(t119016) ? t119016 : Value(0.0); }), s2_56774, v_56775, N8_56777}; invoke(t119014, NM(2370), SITE(80057), t119015, uint32_t(4)); }); });
}
}
if (less(v_56775, Value((-0.3)), 0)) {
{
(void)({ const Value t119020 = ({ const bool t119019 = less(v_56775, Value((-5.0)), 1); !t119019 ? Value(t119019) : ({ const bool t119018 = less(v_56775, add(get(self, NM(1144), SITE(80058)), Value(0.002)), 1); t119018 ? Value(t119018) : ({ const Value t119017 = get(self, NM(109), SITE(80059)); !truthy(t119017) ? t119017 : Value(less(v_56775, Value((-1.5)), 1)); }); }); }); set(self, NM(109), t119020, SITE(80060)); t119020; });
if (!truthy(get(self, NM(109), SITE(80061)))) {
return ({ const Value t119021 = get(self, NM(579), SITE(80062)); ({ const Value t119022[] = {({ const Value t119023 = get(self, NM(2810), SITE(80063)); truthy(t119023) ? t119023 : Value(0.0); }), s2_56774, v_56775, N8_56777}; invoke(t119021, NM(2370), SITE(80064), t119022, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t119024 = get(self, NM(2053), SITE(80065)); !truthy(t119024) ? t119024 : Value(!less(get(self, NM(951), SITE(80066)), Value((-0.45)), 0)); }))) {
(void)({ const bool t119025 = false; set(self, NM(109), Value(t119025), SITE(80067)); t119025; });
} else {
if (truthy(({ const bool t119036 = less(v_56775, Value(0.5), 0); t119036 ? Value(t119036) : ({ const Value t119035 = ({ const bool t119028 = less(v_56775, Value(6.0), 0); !t119028 ? Value(t119028) : ({ const Value t119026 = self; ({ const Value t119027[] = {v_56775}; invoke(t119026, NM(1702), SITE(80068), t119027, uint32_t(1)); }); }); }); !truthy(t119035) ? t119035 : ({ const Value t119034 = ({ const Value t119029 = get(self, NM(109), SITE(80069)); truthy(t119029) ? t119029 : Value(less(get(self, NM(975), SITE(80070)), Value((-1.8)), 0)); }); truthy(t119034) ? t119034 : Value(less(({ const Value t119033 = ({ Value t119032 = ({ const Value t119030 = get(self, NM(2861), SITE(80071)); truthy(t119030) ? t119030 : Value(0.0); }); add(t119032, ({ const Value t119031 = get(self, NM(2810), SITE(80072)); truthy(t119031) ? t119031 : Value(0.0); })); }); set(self, NM(2861), t119033, SITE(80073)); t119033; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t119038 = ({ const Value t119037 = get(self, NM(109), SITE(80074)); truthy(t119037) ? t119037 : Value(less(v_56775, Value(5.0), 0)); }); set(self, NM(109), t119038, SITE(80075)); t119038; });
} else {
if (less(v_56775, Value(3.5), 1)) {
(void)({ const bool t119039 = false; set(self, NM(109), Value(t119039), SITE(80076)); t119039; });
}
}
}
}
if (truthy(({ const Value t119042 = get(self, NM(109), SITE(80077)); !truthy(t119042) ? t119042 : Value(!truthy(({ const Value t119040 = get(self, NM(630), SITE(80078)); ({ const Value t119041[] = {s2_56774}; invoke(t119040, NM(2862), SITE(80079), t119041, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(951), SITE(80080)), Value(0.3), 1)) {
{
for (Walk t119043(get(self, NM(198), SITE(80081))); t119043.next();) { Value o_56786 = t119043.now();
if ((((less(get(o_56786, NM(139), SITE(80082)), Value(0.0), 1) && !truthy(get(o_56786, NM(541), SITE(80083)))) && less(get(o_56786, NM(53), SITE(80084)), Value(0.6), 0)) && ({ double t119046 = std::fabs((num(get(o_56786, NM(77), SITE(80085))) - num(s2_56774))); (t119046 < ({ double t119045 = ((num(({ Value t119044 = get(o_56786, NM(58), SITE(80086)); add(t119044, get(self, NM(58), SITE(80087))); })) / 2.0) + 2.0); (t119045 + (num(get(o_56786, NM(182), SITE(80088))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(951), SITE(80089)), Value((-0.35)), 0) && !truthy(({ const Value t119047 = get(self, NM(630), SITE(80090)); ({ const Value t119048[] = {s2_56774}; invoke(t119047, NM(2862), SITE(80091), t119048, uint32_t(1)); }); })))) {
{
for (Walk t119049(get(self, NM(198), SITE(80092))); t119049.next();) { Value o_56787 = t119049.now();
if (((less(get(o_56787, NM(139), SITE(80093)), Value(0.0), 1) && !truthy(get(o_56787, NM(541), SITE(80094)))) && (less(get(o_56787, NM(53), SITE(80095)), Value(0.5), 0) || equal(get(o_56787, NM(537), SITE(80096)), Value(0.0))))) {
{
double d_56788 = (num(get(o_56787, NM(77), SITE(80097))) - num(s2_56774)); double g_56789 = (std::fabs(d_56788) - (num(({ Value t119050 = get(o_56787, NM(58), SITE(80098)); add(t119050, get(self, NM(58), SITE(80099))); })) / 2.0));
if (((g_56789 < 3.0) || (((d_56788 < 0.0) && less(get(o_56787, NM(182), SITE(80100)), v_56775, 1)) && ((g_56789 / (num(get(o_56787, NM(182), SITE(80101))) - num(v_56775))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t119051 = get(get(self, NM(579), SITE(80102)), NM(126), SITE(80103)); truthy(t119051) ? t119051 : get(self, NM(960), SITE(80104)); }))) {
return ({ const Value t119052 = get(self, NM(579), SITE(80105)); ({ const Value t119053[] = {({ const Value t119054 = get(self, NM(2810), SITE(80106)); truthy(t119054) ? t119054 : Value(0.0); }), s2_56774, v_56775, N8_56777}; invoke(t119052, NM(2370), SITE(80107), t119053, uint32_t(4)); }); });
}
bool need3_56779 = false; bool slip3_56780 = less(get(self, NM(951), SITE(80108)), Value(0.6), 0); double t_56781 = 99.0; Value hit2_56782 = null;
for (Walk t119055(get(self, NM(198), SITE(80109))); t119055.next();) { Value o_56790 = t119055.now();
if ((((less(get(o_56790, NM(139), SITE(80110)), Value(0.0), 1) && !truthy(get(o_56790, NM(541), SITE(80111)))) && (less(get(o_56790, NM(53), SITE(80112)), Value(0.7), 0) || ((equal(get(o_56790, NM(537), SITE(80113)), Value(0.0)) && less(get(o_56790, NM(53), SITE(80114)), Value(1.1), 0)) && less(get(o_56790, NM(77), SITE(80115)), s2_56774, 1)))) && ((equal(get(o_56790, NM(537), SITE(80116)), Value(0.0)) || less(get(o_56790, NM(53), SITE(80117)), Value(0.3), 0)) || ((less(get(o_56790, NM(53), SITE(80118)), Value(0.62), 0) && ({ Value t119056 = get(o_56790, NM(77), SITE(80119)); less(t119056, Value((num(s2_56774) - 6.0)), 1); })) && ((num(get(o_56790, NM(77), SITE(80120))) - num(s2_56774)) < 14.0))))) {
{
double half5_56791 = (num(({ Value t119057 = get(o_56790, NM(58), SITE(80121)); add(t119057, get(self, NM(58), SITE(80122))); })) / 2.0); double gap3_56792 = ((num(get(o_56790, NM(77), SITE(80123))) - num(s2_56774)) - half5_56791); double rel_56793 = ({ double t119058 = Jmax(num(v_56775), num(get(self, NM(1050), SITE(80124)))); (t119058 - num(get(o_56790, NM(182), SITE(80125)))); });
if ((gap3_56792 > 0.0)) {
{
if ((rel_56793 > 0.6)) {
{
double q2_56794 = (gap3_56792 / rel_56793);
if (less(Value((q2_56794 - 2.8)), get(self, NM(2660), SITE(80126)), 0)) {
(void)({ const double t119059 = Jmax(0.0, (q2_56794 - 2.8)); set(self, NM(2660), Value(t119059), SITE(80127)); t119059; });
}
if ((gap3_56792 < ({ double t119060 = (rel_56793 * ((less(get(self, NM(945), SITE(80128)), Value(0.0), 1) && !moto2_56778) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t119060), (truthy(get(self, NM(1050), SITE(80129))) ? (5.0 + (num(v_56775) * 2.2)) : 0.0)); }))) {
{
(void)(need3_56779 = true);
(void)(slip3_56780 = false);
if ((q2_56794 < t_56781)) {
{
(void)(t_56781 = q2_56794);
(void)(hit2_56782 = o_56790);
}
}
}
}
}
} else {
if ((((rel_56793 > 0.02) && (gap3_56792 < 2.5)) || (less(get(self, NM(951), SITE(80130)), Value(0.3), 1) && (gap3_56792 < (2.0 + (num(v_56775) * 0.05)))))) {
{
(void)(need3_56779 = true);
(void)(slip3_56780 = false);
}
}
}
}
} else {
if ((gap3_56792 > ((-2.0) * half5_56791))) {
{
if ((less(get(self, NM(951), SITE(80131)), Value(0.12), 1) || less(get(o_56790, NM(53), SITE(80132)), Value((-0.25)), 0))) {
{
(void)(need3_56779 = true);
(void)(t_56781 = 0.0);
(void)(hit2_56782 = o_56790);
}
}
}
} else {
if ((less(get(self, NM(951), SITE(80133)), Value(0.3), 1) && (gap3_56792 > ((((-2.0) * half5_56791) - 2.0) - (Jmax(0.0, num(v_56775)) * 0.08))))) {
(void)(need3_56779 = true);
}
}
}
}
}
}
if (truthy(({ const bool t119061 = !moto2_56778; t119061 ? Value(t119061) : get(self, NM(109), SITE(80134)); }))) {
(void)({ const bool t119062 = false; set(self, NM(12), Value(t119062), SITE(80135)); t119062; });
}
if ((less(v_56775, Value(3.0), 1) && !less(get(self, NM(1050), SITE(80136)), Value(0.0), 1))) {
{
Value a2_56795 = ({ const Value t119063 = get(self, NM(859), SITE(80137)); ({ const Value t119064[] = {s2_56774, v_56775, N8_56777}; invoke(t119063, NM(983), SITE(80138), t119064, uint32_t(3)); }); });
if (!equal(a2_56795, null)) {
return a2_56795;
}
}
}
if ((!need3_56779 && !truthy(get(self, NM(12), SITE(80139))))) {
return Value(0.0);
}
if (truthy(({ const bool t119068 = (need3_56779 && slip3_56780); !t119068 ? Value(t119068) : ({ const bool t119067 = less(get(self, NM(951), SITE(80140)), Value(0.3), 1); t119067 ? Value(t119067) : ({ const Value t119066 = ({ const Value t119065 = hit2_56782; !truthy(t119065) ? t119065 : Value(less(get(hit2_56782, NM(53), SITE(80141)), Value((-0.25)), 0)); }); !truthy(t119066) ? t119066 : Value((t_56781 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t119069 = hit2_56782; !truthy(t119069) ? t119069 : Value(less(get(hit2_56782, NM(53), SITE(80142)), Value((-0.2)), 0)); }))) {
(void)({ Value t119072 = hit2_56782; ({ const double t119071 = Jmax(num(({ const Value t119070 = get(hit2_56782, NM(2293), SITE(80143)); truthy(t119070) ? t119070 : Value(0.0); })), 0.5); set(t119072, NM(2293), Value(t119071), SITE(80144)); t119071; }); });
}
return Value(0.42);
}
}
bool over22_56783 = less(get(self, NM(951), SITE(80145)), Value(0.75), 1); double more7_56784 = (truthy(hit2_56782) ? Jmax(0.0, (num(({ const Value t119073 = get(get(self, NM(579), SITE(80146)), NM(631), SITE(80147)); ({ const Value t119074[] = {hit2_56782, Value(1.85)}; invoke(t119073, NM(561), SITE(80148), t119074, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_56785 = false;
for (Walk t119075(get(self, NM(198), SITE(80149))); t119075.next();) { Value q2_56796 = t119075.now();
if (((less(get(q2_56796, NM(139), SITE(80150)), Value(0.0), 1) && !truthy(get(q2_56796, NM(541), SITE(80151)))) && ((less(get(q2_56796, NM(53), SITE(80152)), Value(0.45), 1) && less(get(q2_56796, NM(53), SITE(80153)), Value(1.5), 0)) || equal(get(q2_56796, NM(537), SITE(80154)), Value(1.0))))) {
{
double d_56797 = (num(get(q2_56796, NM(77), SITE(80155))) - num(s2_56774)); double g_56798 = (std::fabs(d_56797) - (num(({ Value t119076 = get(q2_56796, NM(58), SITE(80156)); add(t119076, get(self, NM(58), SITE(80157))); })) / 2.0)); double dv3_56799 = ((d_56797 > 0.0) ? (num(v_56775) - num(get(q2_56796, NM(182), SITE(80158)))) : (num(get(q2_56796, NM(182), SITE(80159))) - num(v_56775)));
if ((over22_56783 ? ((d_56797 > 0.0) && ((g_56798 < 0.8) || ((dv3_56799 > 0.0) && ((g_56798 / dv3_56799) < 1.5)))) : ((g_56798 < 2.5) || ((dv3_56799 > 0.0) && ((g_56798 / dv3_56799) < ((d_56797 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_56785 = true);
}
}
}
}
if ((!moto2_56778 && !over22_56783)) {
{
for (Walk t119077(get(self, NM(198), SITE(80160))); t119077.next();) { Value q2_56800 = t119077.now();
if ((((((less(get(q2_56800, NM(139), SITE(80161)), Value(0.0), 0) && !truthy(get(q2_56800, NM(541), SITE(80162)))) && less(get(q2_56800, NM(182), SITE(80163)), Value(4.0), 0)) && less(get(q2_56800, NM(53), SITE(80164)), Value((-1.45)), 1)) && ({ Value t119078 = get(q2_56800, NM(77), SITE(80165)); less(t119078, Value((num(s2_56774) - 6.0)), 1); })) && ({ double t119079 = (num(get(q2_56800, NM(77), SITE(80166))) - num(s2_56774)); (t119079 < (40.0 + (num(v_56775) * 7.0))); }))) {
(void)(block7_56785 = true);
}
}
}
}
if (truthy(({ const Value t119081 = ({ const bool t119080 = (less(get(self, NM(941), SITE(80167)), Value(0.0), 1) && !moto2_56778); !t119080 ? Value(t119080) : hit2_56782; }); !truthy(t119081) ? t119081 : Value((t_56781 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_56778 && !over22_56783) && !block7_56785) && need3_56779) && less(get(self, NM(951), SITE(80168)), Value(0.3), 0)) && !less(get(self, NM(945), SITE(80169)), Value(0.0), 1)) && !truthy(({ const Value t119082 = get(self, NM(859), SITE(80170)); ({ const Value t119083[] = {s2_56774, (less(get(self, NM(1050), SITE(80172)), v_56775, 1) ? Value((num(add(v_56775, get(self, NM(1050), SITE(80171)))) / 2.0)) : v_56775), hit2_56782, Value(t_56781)}; invoke(t119082, NM(2863), SITE(80173), t119083, uint32_t(4)); }); })))) {
{
if ((t_56781 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t119090 = ({ const Value t119089 = ({ const Value t119088 = ({ const Value t119086 = ({ const Value t119085 = ({ const bool t119084 = moto2_56778; !t119084 ? Value(t119084) : hit2_56782; }); !truthy(t119085) ? t119085 : Value(less(get(hit2_56782, NM(537), SITE(80174)), Value(0.0), 1)); }); !truthy(t119086) ? t119086 : Value(less(get(hit2_56782, NM(53), SITE(80175)), Value(0.25), 1)); }); !truthy(t119088) ? t119088 : Value(({ Value t119087 = get(hit2_56782, NM(53), SITE(80176)); less(t119087, add(get(self, NM(951), SITE(80177)), Value(0.1)), 1); })); }); !truthy(t119089) ? t119089 : Value(less(get(self, NM(951), SITE(80178)), Value(0.5), 0)); }); !truthy(t119090) ? t119090 : Value((t_56781 < (1.7 + more7_56784))); }))) {
{
(void)({ const bool t119091 = true; set(self, NM(976), Value(t119091), SITE(80179)); t119091; });
(void)({ const double t119092 = 1.0; set(hit2_56782, NM(2057), Value(t119092), SITE(80180)); t119092; });
(void)({ Value t119095 = hit2_56782; ({ const double t119094 = Jmax(num(({ const Value t119093 = get(hit2_56782, NM(2786), SITE(80181)); truthy(t119093) ? t119093 : Value(0.0); })), 0.5); set(t119095, NM(2786), Value(t119094), SITE(80182)); t119094; }); });
(void)({ const bool t119096 = true; set(hit2_56782, NM(1050), Value(t119096), SITE(80183)); t119096; });
return Value(0.0);
}
}
if (truthy(({ const Value t119098 = ({ const Value t119097 = hit2_56782; !truthy(t119097) ? t119097 : Value((less(get(self, NM(951), SITE(80184)), Value(0.6), 0) || block7_56785)); }); !truthy(t119098) ? t119098 : Value((t_56781 < (1.7 + more7_56784))); }))) {
{
(void)({ const bool t119099 = true; set(self, NM(976), Value(t119099), SITE(80185)); t119099; });
for (Walk t119100(get(self, NM(198), SITE(80186))); t119100.next();) { Value o_56801 = t119100.now();
if (((((((less(get(o_56801, NM(139), SITE(80187)), Value(0.0), 1) && !truthy(get(o_56801, NM(541), SITE(80188)))) && less(get(o_56801, NM(53), SITE(80189)), Value(0.45), 0)) && less(get(o_56801, NM(53), SITE(80190)), Value((-0.45)), 1)) && less(get(o_56801, NM(77), SITE(80191)), s2_56774, 1)) && less(v_56775, get(o_56801, NM(182), SITE(80192)), 1)) && (({ double t119103 = ({ double t119102 = (num(get(o_56801, NM(77), SITE(80193))) - num(s2_56774)); (t119102 - (num(({ Value t119101 = get(o_56801, NM(58), SITE(80194)); add(t119101, get(self, NM(58), SITE(80195))); })) / 2.0)); }); (t119103 / (num(v_56775) - num(get(o_56801, NM(182), SITE(80196))))); }) < (1.7 + more7_56784)))) {
{
(void)({ const double t119104 = (-0.5); set(o_56801, NM(2057), Value(t119104), SITE(80197)); t119104; });
(void)({ const double t119106 = Jmax(num(({ const Value t119105 = get(o_56801, NM(2786), SITE(80198)); truthy(t119105) ? t119105 : Value(0.0); })), 0.5); set(o_56801, NM(2786), Value(t119106), SITE(80199)); t119106; });
(void)({ const bool t119107 = true; set(o_56801, NM(1050), Value(t119107), SITE(80200)); t119107; });
}
}
}
}
}
if (!block7_56785) {
return ((less(N8_56777, Value(2.0), 1) && need3_56779) ? ({ const Value t119108 = self; ({ const Value t119109[] = {s2_56774, v_56775}; invoke(t119108, NM(2864), SITE(80201), t119109, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_56777, Value(2.0), 1) && less(get(self, NM(951), SITE(80202)), Value(1.4), 1))) {
return ({ const Value t119110 = self; ({ const Value t119111[] = {s2_56774, v_56775}; invoke(t119110, NM(2864), SITE(80203), t119111, uint32_t(2)); }); });
}
if (!need3_56779) {
{
if (over22_56783) {
(void)({ const bool t119112 = false; set(self, NM(12), Value(t119112), SITE(80204)); t119112; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t119119 = !over22_56783; !t119119 ? Value(t119119) : ({ const bool t119118 = (t_56781 > 1.15); t119118 ? Value(t119118) : ({ const Value t119117 = ({ const bool t119113 = less(get(self, NM(1050), SITE(80205)), Value(0.0), 1); !t119113 ? Value(t119113) : hit2_56782; }); !truthy(t119117) ? t119117 : Value(({ double t119116 = ({ double t119115 = (num(get(hit2_56782, NM(77), SITE(80206))) - num(s2_56774)); (t119115 - (num(({ Value t119114 = get(hit2_56782, NM(58), SITE(80207)); add(t119114, get(self, NM(58), SITE(80208))); })) / 2.0)); }); (t119116 > (1.15 * (num(v_56775) - num(get(hit2_56782, NM(182), SITE(80209)))))); })); }); }); }))) {
return Value(0.0);
}
if (over22_56783) {
(void)({ const bool t119120 = true; set(self, NM(976), Value(t119120), SITE(80210)); t119120; });
}
if (truthy(hit2_56782)) {
{
if (less(get(hit2_56782, NM(53), SITE(80211)), Value(0.45), 0)) {
(void)({ const double t119121 = 0.8; set(hit2_56782, NM(2293), Value(t119121), SITE(80212)); t119121; });
}
(void)({ const Value t119122 = hit2_56782; set(self, NM(2575), t119122, SITE(80213)); t119122; });
for (Walk t119123(get(self, NM(198), SITE(80214))); t119123.next();) { Value o_56802 = t119123.now();
if (((((((less(get(o_56802, NM(139), SITE(80215)), Value(0.0), 1) && !truthy(get(o_56802, NM(541), SITE(80216)))) && less(get(o_56802, NM(53), SITE(80217)), Value(0.45), 0)) && equal(get(o_56802, NM(537), SITE(80218)), Value(0.0))) && less(get(o_56802, NM(77), SITE(80219)), s2_56774, 1)) && less(v_56775, get(o_56802, NM(182), SITE(80220)), 1)) && (({ double t119126 = ({ double t119125 = (num(get(o_56802, NM(77), SITE(80221))) - num(s2_56774)); (t119125 - (num(({ Value t119124 = get(o_56802, NM(58), SITE(80222)); add(t119124, get(self, NM(58), SITE(80223))); })) / 2.0)); }); (t119126 / (num(v_56775) - num(get(o_56802, NM(182), SITE(80224))))); }) < 2.6))) {
(void)({ const double t119128 = Jmax(num(({ const Value t119127 = get(o_56802, NM(2293), SITE(80225)); truthy(t119127) ? t119127 : Value(0.0); })), 0.8); set(o_56802, NM(2293), Value(t119128), SITE(80226)); t119128; });
}
}
}
}
return Value(0.42);
}
// wait 26124
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value t_57074 = c[0]; 
return made(SHAPE(1412), {Value((0.03 * num(({ const Value t120180[] = {Value((num(t_57074) * 0.5))}; call(G.sin2_1006, undefined, t120180, uint32_t(1)); })))), Value((0.03 * num(({ const Value t120181[] = {Value((num(t_57074) * 0.35))}; call(G.sin2_1006, undefined, t120181, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1020, Value((0.12 * num(({ const Value t120182[] = {Value((num(t_57074) * 0.4))}; call(G.sin2_1006, undefined, t120182, uint32_t(1)); }))))});
}
// dance 26217
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value t_57134 = c[0]; 
double b_57135 = (num(t_57134) * 5.2);
return made(SHAPE(1429), {Value((0.87 + (0.03 * num(({ const Value t120280[] = {Value((b_57135 * 2.0))}; call(G.cos2_1007, undefined, t120280, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t120281[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120281, uint32_t(1)); })))), Value((0.08 * num(({ const Value t120282[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120282, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t120283[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120283, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t120284[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120284, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t120285[] = {Value(0.0), ({ const Value t120286[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120286, uint32_t(1)); })}; call(G.max2_1009, undefined, t120285, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t120287[] = {Value(0.0), Value((-num(({ const Value t120288[] = {Value(b_57135)}; call(G.sin2_1006, undefined, t120288, uint32_t(1)); }))))}; call(G.max2_1009, undefined, t120287, uint32_t(2)); }))))})})});
}
// cheer 26245
Value w8590(const Call& c) { Globals& G = *now_; (void)c;     Value t_57152 = c[0]; 
return made(SHAPE(1434), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t120331[] = {Value((num(t_57152) * 12.0))}; call(G.sin2_1006, undefined, t120331, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t120332[] = {({ const Value t120333[] = {Value((num(t_57152) * 7.0))}; call(G.sin2_1006, undefined, t120333, uint32_t(1)); })}; call(G.abs_1008, undefined, t120332, uint32_t(1)); }))))});
}
// function 30913
Value w8812(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_57835 = c.fn->held_()[0];  Value a2_57838 = c[0]; 
return Value(((((((!truthy(get(a2_57838, NM(955), SITE(82252))) && !truthy(get(a2_57838, NM(979), SITE(82253)))) && !truthy(get(a2_57838, NM(963), SITE(82254)))) && less(({ const Value t121583[] = {Value((num(get(a2_57838, NM(7), SITE(82255))) - num(D10_57835)))}; call(G.abs5_1204, undefined, t121583, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_57838, NM(133), SITE(82256)), Value(23.5), 1)) && less(get(a2_57838, NM(133), SITE(82257)), Value(26.3), 0)) && (({ Value t121584 = get(a2_57838, NM(136), SITE(82258)); !equal(t121584, ({ 0.0; undefined; })); }) || (less(get(a2_57838, NM(133), SITE(82259)), Value(24.6), 1) && less(get(a2_57838, NM(133), SITE(82260)), Value(25.5), 0)))));
}
// begin 31019
static Sleeper g8824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57875 = c[0]; 
Value p_57876 = get(self, NM(236), SITE(82412)); Value N8_57877 = get(S37_57875, NM(966), SITE(82413)); Value k_57878 = ({ const Value t121737 = S37_57875; ({ const Value t121738[] = {({ Obj* t121739 = object(8); copyInto(t121739, ({ const Value t121740 = S37_57875; ({ const Value t121741[] = {({ const Value t121742 = S37_57875; ({ const Value t121743[] = {TX(964), TX(943), TX(715), TX(758)}; invoke(t121742, NM(946), SITE(82414), t121743, uint32_t(4)); }); })}; invoke(t121740, NM(936), SITE(82415), t121741, uint32_t(1)); }); })); t121739->put(NM(57), ({ 0.0; undefined; })); t121739->put(NM(98), ({ const Value t121744 = S37_57875; ({ const Value t121745[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t121744, NM(946), SITE(82416), t121745, uint32_t(3)); }); })); t121739->put(NM(697), Value(0.0)); t121739->put(NM(88), Value(0.0)); t121739->put(NM(163), Value(0.0)); t121739->put(NM(684), ({ const Value t121746 = S37_57875; ({ const Value t121747[] = {TX(755), TX(6782), TX(1281), TX(78)}; invoke(t121746, NM(946), SITE(82417), t121747, uint32_t(4)); }); })); t121739->put(NM(158), Value(1.0)); Value{t121739}; }), get(p_57876, NM(889), SITE(82418)), get(G.IN_1211, NM(894), SITE(82419))}; invoke(t121737, NM(466), SITE(82420), t121738, uint32_t(3)); }); });
(void)({ const bool t121748 = true; set(k_57878, NM(447), Value(t121748), SITE(82421)); t121748; });
(void)({ const double t121749 = (-num(get(p_57876, NM(77), SITE(82422)))); set(k_57878, NM(139), Value(t121749), SITE(82423)); t121749; });
(void)({ const Value t121750 = k_57878; set(self, NM(2885), t121750, SITE(82424)); t121750; });
(void)({ const Value t121751 = S37_57875; ({ const Value t121752[] = {({ const Value t121753 = self; ({ const Value t121754[] = {S37_57875, k_57878}; invoke(t121753, NM(668), SITE(82425), t121754, uint32_t(2)); }); })}; invoke(t121751, NM(332), SITE(82426), t121752, uint32_t(1)); }); });
bool wide4_57879 = (({ Value t121755 = get(get(self, NM(2271), SITE(82427)), NM(121), SITE(82428)); (num(t121755) - num(get(get(self, NM(2271), SITE(82429)), NM(120), SITE(82430)))); }) > 12.5);

{ double i_57884 = 0.0; Value n3_57885 = (f8826(S37_57875) ? ({ const Value t121757 = S37_57875; ({ const Value t121758[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t121757, NM(946), SITE(82431), t121758, uint32_t(3)); }); }) : (wide4_57879 ? ({ const Value t121759 = S37_57875; ({ const Value t121760[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t121759, NM(946), SITE(82432), t121760, uint32_t(3)); }); }) : ({ const Value t121761 = S37_57875; ({ const Value t121762[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t121761, NM(946), SITE(82433), t121762, uint32_t(3)); }); })));
for (; less(Value(i_57884), n3_57885, 0); (i_57884 = (i_57884 + 1.0))) {
(void)({ const Value t121763 = S37_57875; ({ const Value t121764[] = {({ const Value t121765 = self; ({ const Value t121766[] = {S37_57875, Value(true), Value(i_57884)}; invoke(t121765, NM(937), SITE(82434), t121766, uint32_t(3)); }); })}; invoke(t121763, NM(332), SITE(82435), t121764, uint32_t(1)); }); });
} }
if (wide4_57879) {
(void)({ const Value t121767 = S37_57875; ({ const Value t121768[] = {({ const Value t121769 = self; ({ const Value t121770[] = {S37_57875}; invoke(t121769, NM(579), SITE(82436), t121770, uint32_t(1)); }); })}; invoke(t121767, NM(332), SITE(82437), t121768, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t121772 = S37_57875; ({ const Value t121773[] = {Value(({ Value t121776 = ({ const Value t121774 = S37_57875; ({ const Value t121775[] = {Value(40.0), Value(120.0)}; invoke(t121774, NM(140), SITE(82438), t121775, uint32_t(2)); }); }); (num(t121776) / std::sqrt(num(get(get(self, NM(896), SITE(82439)), NM(500), SITE(82440))))); }))}; invoke(t121772, NM(881), SITE(82441), t121773, uint32_t(1)); }); })});
if (truthy(({ const bool t121779 = (({ Value t121777 = f8827(S37_57875, k_57878); less(t121777, Value(f8825(wide4_57879, S37_57875)), 0); }) && !truthy(get(self, NM(2883), SITE(82442)))); !t121779 ? Value(t121779) : ({ const Value t121778 = get(self, NM(896), SITE(82443)); invoke(t121778, NM(2166), SITE(82444), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t121780 = S37_57875; ({ const Value t121781[] = {({ const Value t121782 = self; ({ const Value t121783[] = {S37_57875, Value(false)}; invoke(t121782, NM(937), SITE(82445), t121783, uint32_t(2)); }); })}; invoke(t121780, NM(332), SITE(82446), t121781, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 31026
Value f8827(Value S37_57875, Value k_57878) { 
return lengthOf(({ const Value t121784 = get(S37_57875, NM(198), SITE(82449)); ({ const Value t121785[] = {Value(function(w8828, "", 1, {k_57878}, 2))}; invoke(t121784, NM(52), SITE(82450), t121785, uint32_t(1)); }); }), SITE(82451));
}
// lampOn 32129
Value w8885(const Call& c) { (void)c;     Value q2_58208 = c[0]; Value t122822 = c[1]; if (t122822.undef()) t122822 = Value(0.66); Value k_58209 = t122822; 
return listed({Value((num(element(q2_58208, 0.0)) * num(k_58209))), Value(((num(element(q2_58208, 1.0)) * num(k_58209)) * 0.9)), Value(((num(element(q2_58208, 2.0)) * num(k_58209)) * 0.74))});
}
// function 32252
Value w8891(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_58243 = c.fn->held_()[0]; const Value id_58241 = c.fn->held_()[1]; const Value i_58242 = c.fn->held_()[2];  Value x_58245 = c[0]; 
if (truthy(front6_58243)) {
return ({ const Value t122974 = element(G.AHEAD_1247, id_58241); !t122974.none() ? t122974 : Value(5.35); });
}
if (equal(id_58241, TX(57))) {
{
Value k_58246 = ({ const Value t122975[] = {get(i_58242, NM(393), SITE(83052)), get(i_58242, NM(494), SITE(83053))}; call(G.pumpsOf_300, undefined, t122975, uint32_t(2)); });
if (!equal(k_58246, TX(694))) {
return Value((equal(k_58246, TX(1849)) ? 6.0 : 5.75));
}
double n3_58247 = 0.0;
while (((n3_58247 < 3.0) && less(x_58245, element(({ Value t122976 = G.THATCH3_1246; element(t122976, (n3_58247 + 1.0)); }), 0.0), 1))) {
(n3_58247 = (n3_58247 + 1.0));
}
const Value t122978 = listOf(({ Value t122977 = G.THATCH3_1246; element(t122977, n3_58247); })); Value a2_58248 = element(t122978, 0.0); Value h4_58249 = element(t122978, 1.0); const Value t122980 = listOf(({ Value t122979 = G.THATCH3_1246; element(t122979, (n3_58247 + 1.0)); })); Value b_58250 = element(t122980, 0.0); Value j_58251 = element(t122980, 1.0);
return Value((num(add(h4_58249, Value(({ double t122982 = ({ double t122981 = (num(j_58251) - num(h4_58249)); (t122981 * (num(x_58245) - num(a2_58248))); }); (t122982 / (num(b_58250) - num(a2_58248))); })))) - 0.08));
}
}
return ({ const Value t122985 = element(G.TOPS2_1244, id_58241); !t122985.none() ? t122985 : (equal(get(i_58242, NM(116), SITE(83056)), TX(212)) ? Value((5.25 + (num(x_58245) * 0.0136))) : ({ const Value t122984 = ({ Value t122983 = G.OWN3_1245; element(t122983, get(i_58242, NM(116), SITE(83054))); }); !t122984.none() ? t122984 : get(G.OWN3_1245, NM(540), SITE(83055)); })); });
}
// function 33116
static Sleeper g8967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_58545 = c.fn->held_()[0]; const Value o_58546 = c.fn->held_()[1]; Value S37_58547 = c[0]; 
Value s2_58548 = ({ const Value t124027 = S37_58547; ({ const Value t124028[] = {Value((-1.0)), Value(1.0)}; invoke(t124027, NM(946), SITE(84072), t124028, uint32_t(2)); }); }); Value X_58549 = ({ const Value t124029 = Value(function(w8968, "", 1, {S37_58547}, 2)); ({ const Value t124030[] = {Value(({ Value t124040 = ({ const Value t124034 = ({ Value t124032; t124032 = ({ const Value t124033 = get(get(S37_58547, NM(956), SITE(84073)), NM(213), SITE(84074)); if (t124033.none()) goto L124031; element(t124033, 0.0); }); L124031: t124032; }); !t124034.none() ? t124034 : Value((-12.0)); }); Jmax(num(t124040), ({ Value t124039 = ({ const Value t124038 = ({ Value t124036; t124036 = ({ const Value t124037 = get(get(S37_58547, NM(956), SITE(84075)), NM(213), SITE(84076)); if (t124037.none()) goto L124035; element(t124037, 1.0); }); L124035: t124036; }); !t124038.none() ? t124038 : Value(12.0); }); Jmin(num(t124039), num(get(S37_58547, NM(7), SITE(84077)))); })); }))}; call(t124029, undefined, t124030, uint32_t(1)); }); }); Value y_58550 = ({ const Value t124046 = ({ Value t124042; t124042 = ({ const Value t124043 = get(S37_58547, NM(956), SITE(84078)); const Value t124044 = get(t124043, NM(264), SITE(84079)); if (t124044.none()) goto L124041; ({ const Value t124045[] = {X_58549}; call(t124044, t124043, t124045, uint32_t(1)); }); }); L124041: t124042; }); !t124046.none() ? t124046 : Value(5.45); }); Value b_58551 = ({ const Value t124047 = S37_58547; ({ const Value t124048[] = {kind3_58545, null, made(SHAPE(1481), {Value((num(X_58549) - (num(s2_58548) * 15.0))), Value(14.25), add(y_58550, ({ const Value t124049 = S37_58547; ({ const Value t124050[] = {Value(2.5), Value(6.0)}; invoke(t124049, NM(140), SITE(84080), t124050, uint32_t(2)); }); })), s2_58548, ({ const Value t124051 = get(o_58546, NM(158), SITE(84081)); truthy(t124051) ? t124051 : Value(1.0); }), Value(0.02)})}; invoke(t124047, NM(948), SITE(84082), t124048, uint32_t(3)); }); });
(void)({ const bool t124052 = true; set(S37_58547, NM(314), Value(t124052), SITE(84083)); t124052; });
(void)(co_await Each{({ const Value t124053 = b_58551; ({ const Value t124054[] = {X_58549, y_58550, made(SHAPE(280), {Value(true)})}; invoke(t124053, NM(967), SITE(84084), t124054, uint32_t(3)); }); })});
Value T5_58552 = ({ const Value t124055 = S37_58547; ({ const Value t124056[] = {Value(18.0), Value(55.0)}; invoke(t124055, NM(140), SITE(84085), t124056, uint32_t(2)); }); });
{ double t_58554 = 0.0;
for (; less(Value(t_58554), T5_58552, 0); (void)(t_58554 = (t_58554 + 4.0))) {
{
if ((t_58554 > 13.0)) {
(void)({ const bool t124058 = false; set(S37_58547, NM(314), Value(t124058), SITE(84086)); t124058; });
}
if (truthy(({ const Value t124061 = ({ const Value t124059 = S37_58547; ({ const Value t124060[] = {Value(0.35)}; invoke(t124059, NM(236), SITE(84087), t124060, uint32_t(1)); }); }); !truthy(t124061) ? t124061 : get(o_58546, NM(930), SITE(84088)); }))) {
(void)({ const Value t124062 = S37_58547; ({ const Value t124063[] = {({ const Value t124064 = S37_58547; ({ const Value t124065[] = {get(o_58546, NM(930), SITE(84089))}; invoke(t124064, NM(946), SITE(84090), t124065, uint32_t(1)); }); }), ({ const Value t124066 = get(o_58546, NM(931), SITE(84091)); truthy(t124066) ? t124066 : Value((-16.0)); }), b_58551}; invoke(t124062, NM(930), SITE(84092), t124063, uint32_t(3)); }); });
}
if (truthy(({ const Value t124067 = S37_58547; ({ const Value t124068[] = {Value(0.3)}; invoke(t124067, NM(236), SITE(84093), t124068, uint32_t(1)); }); }))) {
(void)({ const double t124069 = (-num(get(b_58551, NM(139), SITE(84094)))); set(b_58551, NM(139), Value(t124069), SITE(84095)); t124069; });
}
(void)({ const double t124072 = (truthy(({ const Value t124070 = S37_58547; ({ const Value t124071[] = {Value(0.3)}; invoke(t124070, NM(236), SITE(84096), t124071, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_58551, NM(790), Value(t124072), SITE(84097)); t124072; });
(void)(co_await Each{({ const Value t124073 = S37_58547; ({ const Value t124074[] = {({ const Value t124075 = S37_58547; ({ const Value t124076[] = {Value(2.0), Value(5.0)}; invoke(t124075, NM(140), SITE(84098), t124076, uint32_t(2)); }); })}; invoke(t124073, NM(881), SITE(84099), t124074, uint32_t(1)); }); })});
if (truthy(({ const Value t124077 = get(get(S37_58547, NM(966), SITE(84100)), NM(815), SITE(84101)); truthy(t124077) ? t124077 : Value(less(get(get(S37_58547, NM(966), SITE(84102)), NM(974), SITE(84103)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t124078 = S37_58547; ({ const Value t124079[] = {Value(0.06)}; invoke(t124078, NM(236), SITE(84104), t124079, uint32_t(1)); }); }))) {
(void)({ const Value t124080 = S37_58547; ({ const Value t124081[] = {TX(1051), get(b_58551, NM(7), SITE(84105)), Value(14.0), Value(60.0), made(SHAPE(223), {Value(0.08)})}; invoke(t124080, NM(960), SITE(84106), t124081, uint32_t(5)); }); });
}
}
} }
(void)({ const double t124082 = 0.0; set(b_58551, NM(790), Value(t124082), SITE(84107)); t124082; });
(void)(co_await Each{({ const Value t124083 = b_58551; ({ const Value t124084[] = {({ Value t124087 = get(b_58551, NM(7), SITE(84108)); add(t124087, Value((num(({ const Value t124085 = S37_58547; ({ const Value t124086[] = {Value((-1.0)), Value(1.0)}; invoke(t124085, NM(946), SITE(84109), t124086, uint32_t(2)); }); })) * 17.0))); }), add(y_58550, ({ const Value t124088 = S37_58547; ({ const Value t124089[] = {Value(3.0), Value(7.0)}; invoke(t124088, NM(140), SITE(84110), t124089, uint32_t(2)); }); })), made(SHAPE(281), {Value(false)})}; invoke(t124083, NM(967), SITE(84111), t124084, uint32_t(3)); }); })});
(void)({ const bool t124090 = true; set(b_58551, NM(955), Value(t124090), SITE(84112)); t124090; });
co_return undefined;
}
Value w8967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33200
static Sleeper g8979(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58580 = c.fn->held_()[0]; const Value kind3_58579 = c.fn->held_()[1]; Value S37_58581 = c[0]; 
Value m3_58582 = ({ const Value t124265 = S37_58581; ({ const Value t124266[] = {({ const Value t124267 = get(o_58580, NM(936), SITE(84251)); truthy(t124267) ? t124267 : TX(727); }), ({ const Value t124268 = S37_58581; ({ const Value t124269[] = {TX(12), TX(9)}; invoke(t124268, NM(946), SITE(84252), t124269, uint32_t(2)); }); })}; invoke(t124265, NM(947), SITE(84253), t124266, uint32_t(2)); }); }); Value d_58583 = ({ const Value t124270 = S37_58581; ({ const Value t124271[] = {kind3_58579, m3_58582, ({ Obj* t124272 = object(1); copyInto(t124272, ({ const Value t124275 = get(o_58580, NM(188), SITE(84254)); !truthy(t124275) ? t124275 : made(SHAPE(519), {({ const Value t124273 = S37_58581; ({ const Value t124274[] = {get(o_58580, NM(188), SITE(84255))}; invoke(t124273, NM(946), SITE(84256), t124274, uint32_t(1)); }); })}); })); Value{t124272}; })}; invoke(t124270, NM(948), SITE(84257), t124271, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124276 = m3_58582; ({ const Value t124277[] = {get(S37_58581, NM(7), SITE(84258)), get(S37_58581, NM(133), SITE(84259)), made(SHAPE(207), {({ const Value t124278 = get(o_58580, NM(182), SITE(84260)); truthy(t124278) ? t124278 : Value(1.0); })})}; invoke(t124276, NM(945), SITE(84261), t124277, uint32_t(3)); }); })});
(void)({ const Value t124279 = TX(64); set(m3_58582, NM(138), t124279, SITE(84262)); t124279; });
(void)(co_await Each{({ const Value t124280[] = {S37_58581, d_58583, Value(2.0)}; call(G.sniff_6432, undefined, t124280, uint32_t(3)); })});
if (truthy(get(o_58580, NM(930), SITE(84263)))) {
(void)({ const Value t124281 = S37_58581; ({ const Value t124282[] = {({ const Value t124283 = S37_58581; ({ const Value t124284[] = {get(o_58580, NM(930), SITE(84264))}; invoke(t124283, NM(946), SITE(84265), t124284, uint32_t(1)); }); }), Value((-20.0)), d_58583}; invoke(t124281, NM(930), SITE(84266), t124282, uint32_t(3)); }); });
}
if (truthy(get(o_58580, NM(790), SITE(84267)))) {
{
(void)({ const bool t124285 = true; set(d_58583, NM(950), Value(t124285), SITE(84268)); t124285; });
(void)({ const double t124286 = 1.0; set(d_58583, NM(790), Value(t124286), SITE(84269)); t124286; });
(void)(co_await Each{({ const Value t124287 = S37_58581; ({ const Value t124288[] = {({ const Value t124289 = S37_58581; ({ const Value t124290[] = {Value(5.0), Value(10.0)}; invoke(t124289, NM(140), SITE(84270), t124290, uint32_t(2)); }); })}; invoke(t124287, NM(881), SITE(84271), t124288, uint32_t(1)); }); })});
(void)({ const double t124291 = 0.0; set(d_58583, NM(790), Value(t124291), SITE(84272)); t124291; });
}
}
if (truthy(({ const Value t124292 = S37_58581; ({ const Value t124293[] = {Value(0.6)}; invoke(t124292, NM(236), SITE(84273), t124293, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124294[] = {S37_58581, d_58583}; call(G.pee_6433, undefined, t124294, uint32_t(2)); })});
}
if (truthy(({ const Value t124295 = S37_58581; ({ const Value t124296[] = {Value(0.35)}; invoke(t124295, NM(236), SITE(84274), t124296, uint32_t(1)); }); }))) {
{
Value p_58584 = (co_await Each{({ const Value t124297[] = {S37_58581, d_58583, Value(0.6)}; call(G.poo_6434, undefined, t124297, uint32_t(3)); })});
(void)({ const Value t124298 = TX(65); set(m3_58582, NM(138), t124298, SITE(84275)); t124298; });
(void)(co_await Each{({ const Value t124299[] = {S37_58581, m3_58582, p_58584}; call(G.pickup_6435, undefined, t124299, uint32_t(3)); })});
}
}
(void)({ const bool t124300 = false; set(d_58583, NM(950), Value(t124300), SITE(84276)); t124300; });
(void)({ const Value t124301 = TX(65); set(m3_58582, NM(138), t124301, SITE(84277)); t124301; });
if (truthy(({ const Value t124302 = S37_58581; ({ const Value t124303[] = {Value(0.5)}; invoke(t124302, NM(236), SITE(84278), t124303, uint32_t(1)); }); }))) {
{
Value k_58585 = ({ const Value t124304 = S37_58581; ({ const Value t124305[] = {({ const Value t124306 = S37_58581; ({ const Value t124307[] = {TX(1000), TX(765), TX(762)}; invoke(t124306, NM(946), SITE(84279), t124307, uint32_t(3)); }); })}; invoke(t124304, NM(947), SITE(84280), t124305, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124308 = k_58585; ({ const Value t124309[] = {add(get(S37_58581, NM(7), SITE(84281)), Value(1.3)), get(S37_58581, NM(133), SITE(84282))}; invoke(t124308, NM(945), SITE(84283), t124309, uint32_t(2)); }); })});
(void)({ const double t124310 = (-1.0); set(k_58585, NM(139), Value(t124310), SITE(84284)); t124310; });
(void)(co_await Each{({ const Value t124311 = S37_58581; ({ const Value t124312[] = {({ const Value t124313 = k_58585; ({ const Value t124314[] = {TX(511), Value(2.0)}; invoke(t124313, NM(949), SITE(84285), t124314, uint32_t(2)); }); }), ({ const Value t124315 = m3_58582; ({ const Value t124316[] = {TX(807), Value(2.0)}; invoke(t124315, NM(949), SITE(84286), t124316, uint32_t(2)); }); })}; invoke(t124311, NM(285), SITE(84287), t124312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124317 = k_58585; ({ const Value t124318[] = {TX(834), Value(5.0)}; invoke(t124317, NM(949), SITE(84288), t124318, uint32_t(2)); }); })});
if (truthy(({ const Value t124319 = S37_58581; ({ const Value t124320[] = {Value(0.4)}; invoke(t124319, NM(236), SITE(84289), t124320, uint32_t(1)); }); }))) {
(void)({ const Value t124321 = S37_58581; ({ const Value t124322[] = {TX(1014), Value((-20.0)), k_58585}; invoke(t124321, NM(930), SITE(84290), t124322, uint32_t(3)); }); });
}
(void)({ const Value t124323 = S37_58581; ({ const Value t124324[] = {({ const Value t124325 = k_58585; invoke(t124325, NM(951), SITE(84291), nullptr, uint32_t(0)); })}; invoke(t124323, NM(332), SITE(84292), t124324, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t124326 = m3_58582; ({ const Value t124327[] = {Value((equal(get(m3_58582, NM(125), SITE(84293)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {({ const Value t124328 = get(o_58580, NM(182), SITE(84294)); truthy(t124328) ? t124328 : Value(1.0); })})}; invoke(t124326, NM(951), SITE(84295), t124327, uint32_t(2)); }); })});
co_return undefined;
}
Value w8979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 36855
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value id_58673 = c[0]; Value r_58674 = c[1]; Value o_58675 = c[2]; Value play_58676 = c[3]; 
return ({ const Value t124635 = G.PLAYS_1305; ({ const Value t124636[] = {({ Obj* t124637 = object(4); t124637->put(NM(49), id_58673); t124637->put(NM(152), r_58674); copyInto(t124637, o_58675); t124637->put(NM(919), play_58676); Value{t124637}; })}; invoke(t124635, NM(2), SITE(84516), t124636, uint32_t(1)); }); });
}
// function 38156
static Sleeper g9109(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58942 = c[0]; 
Value a2_58943 = ({ const Value t126577 = S37_58942; ({ const Value t126578[] = {({ const Value t126579 = S37_58942; ({ const Value t126580[] = {TX(715), TX(943), TX(964)}; invoke(t126579, NM(946), SITE(85885), t126580, uint32_t(3)); }); })}; invoke(t126577, NM(947), SITE(85886), t126578, uint32_t(1)); }); });
(void)({ const Value t126581 = TX(1038); set(a2_58943, NM(57), t126581, SITE(85887)); t126581; });
(void)(co_await Each{({ const Value t126582 = a2_58943; ({ const Value t126583[] = {get(S37_58942, NM(7), SITE(85888)), get(S37_58942, NM(133), SITE(85889)), made(SHAPE(207), {Value(1.0)})}; invoke(t126582, NM(945), SITE(85890), t126583, uint32_t(3)); }); })});
Value f3_58944 = ({ const Value t126584 = S37_58942; ({ const Value t126585[] = {TX(1168), add(get(S37_58942, NM(7), SITE(85891)), Value(1.0)), get(S37_58942, NM(133), SITE(85892))}; invoke(t126584, NM(954), SITE(85893), t126585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126586 = a2_58943; ({ const Value t126587[] = {TX(202), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t126586, NM(949), SITE(85894), t126587, uint32_t(3)); }); })});
(void)({ const Value t126588 = S37_58942; ({ const Value t126589[] = {TX(1039), Value((-24.0)), a2_58943}; invoke(t126588, NM(930), SITE(85895), t126589, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126590 = a2_58943; ({ const Value t126591[] = {TX(807), Value(3.0)}; invoke(t126590, NM(949), SITE(85896), t126591, uint32_t(2)); }); })});
if (truthy(({ const Value t126592 = S37_58942; ({ const Value t126593[] = {Value(0.4)}; invoke(t126592, NM(236), SITE(85897), t126593, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126594 = a2_58943; ({ const Value t126595[] = {TX(834), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t126594, NM(949), SITE(85898), t126595, uint32_t(3)); }); })});
}
(void)({ const Value t126596 = TX(1038); set(a2_58943, NM(57), t126596, SITE(85899)); t126596; });
(void)(co_await Each{({ const Value t126597 = a2_58943; invoke(t126597, NM(951), SITE(85900), nullptr, uint32_t(0)); })});
(void)({ const bool t126598 = true; set(f3_58944, NM(955), Value(t126598), SITE(85901)); t126598; });
co_return undefined;
}
Value w9109(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9109(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// behind 39813
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59405 = c[0]; Value z_59406 = c[1]; Value half5_59407 = c[2]; Value X_59408 = c[3]; Value Z03_59409 = c[4]; Value h4_59410 = c[5]; 
const Value t128140 = get(self, NM(832), SITE(87334)); needObject(t128140); Value s2_59411 = get(t128140, NM(77), SITE(87335)); Value dz_59412 = get(t128140, NM(300), SITE(87336)); double k_59413 = (1.0 / num(add(z_59406, dz_59412))); double K_59414 = (1.0 / num(add(Z03_59409, dz_59412))); double a2_59415 = (((num(x_59405) - num(half5_59407)) - num(s2_59411)) * k_59413); double b_59416 = ((num(add(x_59405, half5_59407)) - num(s2_59411)) * k_59413); double A3_59417 = (((num(X_59408) - num(h4_59410)) - num(s2_59411)) * K_59414); double B13_59418 = ((num(add(X_59408, h4_59410)) - num(s2_59411)) * K_59414);
return ({ const Value t128141[] = {Value((({ Value t128144 = ({ const Value t128142[] = {Value(b_59416), Value(B13_59418)}; call(G.min8_1344, undefined, t128142, uint32_t(2)); }); (num(t128144) - num(({ const Value t128143[] = {Value(a2_59415), Value(A3_59417)}; call(G.max8_1345, undefined, t128143, uint32_t(2)); }))); }) / (b_59416 - a2_59415))), Value(0.0), Value(1.0)}; call(G.clamp6_1350, undefined, t128141, uint32_t(3)); });
}
// function 39947
Value w9281(const Call& c) { (void)c;   const Value K_59514 = c.fn->held_()[0]; const Value P15_59516 = c.fn->held_()[1]; const Value a2_59525 = c.fn->held_()[2];   
return f1537(K_59514, P15_59516, a2_59525);
}
// flag 40441
Value w9359(const Call& c) { Globals& G = *now_; (void)c;     Value K_60073 = c[0]; Value a2_60074 = c[1]; Value x_60075 = c[2]; Value y_60076 = c[3]; Value m3_60077 = c[4]; Value t_60078 = c[5]; 
Value P15_60079 = ({ const Value t129181[] = {K_60073, a2_60074, x_60075, y_60076, m3_60077}; call(G.pen2_1368, undefined, t129181, uint32_t(5)); });
(void)({ const Value t129182 = P15_60079; ({ const Value t129183[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t129184[] = {TX(2012)}; call(t_60078, undefined, t129184, uint32_t(1)); })}; invoke(t129182, NM(48), SITE(87943), t129183, uint32_t(2)); }); });
(void)({ const Value t129185 = P15_60079; ({ const Value t129186[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_60073, NM(148), SITE(87944))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_60073, NM(148), SITE(87945))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t129187[] = {({ const Value t129188 = get(a2_60074, NM(165), SITE(87946)); truthy(t129188) ? t129188 : TX(885); })}; call(t_60078, undefined, t129187, uint32_t(1)); }), Value(false)}; invoke(t129185, NM(293), SITE(87947), t129186, uint32_t(3)); }); });
return undefined;
}
// see3 41723
Value f9406(double gap3_60341, Value v2_60342, Value L3_60343, Box* t_60339) { 
if (((gap3_60341 < ((-num(L3_60343)) - 0.8)) || less(v2_60342, Value(0.3), 0))) {
return undefined;
}
if ((gap3_60341 < 0.6)) {
{
(void)(t_60339->v = Value(0.0));
return undefined;
}
}
double q2_60344 = (gap3_60341 / num(v2_60342));
if (((((num(v2_60342) * num(v2_60342)) / (2.0 * gap3_60341)) > 6.5) || (q2_60344 < 0.8))) {
(void)(t_60339->v = Value(Jmin(num(t_60339->v), q2_60344)));
}
return undefined;
}
// arc 42102
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60424 = c[0]; Value y_60425 = c[1]; Value r_60426 = c[2]; Value s2_60427 = c[3]; Value e_60428 = c[4]; Value back5_60429 = c[5]; 
double d_60430 = (num(e_60428) - num(s2_60427));
if (truthy(back5_60429)) {
{
while ((d_60430 > 0.0)) {
(void)(d_60430 = (d_60430 - (2.0 * M_PI)));
}
}
} else {
while ((d_60430 < 0.0)) {
(void)(d_60430 = (d_60430 + (2.0 * M_PI)));
}
}
double n3_60431 = Jmax(6.0, std::ceil(((std::fabs(d_60430) * num(r_60426)) / 2.0)));
{ double k_60432 = 0.0;
for (; (k_60432 <= n3_60431); (k_60432 = (k_60432 + 1.0))) {
{
Value p_60433 = listed({add(x_60424, Value((num(r_60426) * std::cos(num(add(s2_60427, Value((({ double t130231 = d_60430; (t130231 * k_60432); }) / n3_60431)))))))), add(y_60425, Value((num(r_60426) * std::sin(num(add(s2_60427, Value((({ double t130232 = d_60430; (t130232 * k_60432); }) / n3_60431))))))))});
if (!truthy(get(self, NM(581), SITE(88845)))) {
(void)({ const Value t130233 = self; ({ Arr* t130234 = array(1); spread(t130234, p_60433); const Value t130234r = invoke(t130233, NM(181), SITE(88846), t130234->a, uint32_t(t130234->n)); keep(t130234); t130234r; }); });
} else {
(void)({ const Value t130235 = get(self, NM(581), SITE(88847)); ({ const Value t130236[] = {p_60433}; invoke(t130235, NM(2), SITE(88848), t130236, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 43414
Value w9451(const Call& c) { (void)c;   const Value g_60561 = c.fn->held_()[0];  const Value t130455 = listOf(c[0]); Value c2_60562 = element(t130455, 0.0); Value p_60563 = element(t130455, 1.0); 
return ({ const Value t130456 = g_60561; ({ const Value t130457[] = {p_60563, c2_60562}; invoke(t130456, NM(43), SITE(88947), t130457, uint32_t(2)); }); });
}
// function 46659
Value w9503(const Call& c) { (void)c;   const Value c2_60762 = c.fn->held_()[0];  const Value t130873 = listOf(c[0]); Value x_60772 = element(t130873, 0.0); Value y_60773 = element(t130873, 1.0); Value i_60774 = c[1]; 
return (truthy(i_60774) ? ({ const Value t130874 = c2_60762; ({ const Value t130875[] = {x_60772, y_60773}; invoke(t130874, NM(180), SITE(89130), t130875, uint32_t(2)); }); }) : ({ const Value t130876 = c2_60762; ({ const Value t130877[] = {x_60772, y_60773}; invoke(t130876, NM(181), SITE(89131), t130877, uint32_t(2)); }); }));
}
// function 46789
Value w9535(const Call& c) { (void)c;   const double x_60829 = num(c.fn->held_()[0]);  Value q2_60834 = c[0]; 
return Value((std::fabs((num(element(q2_60834, 0.0)) - x_60829)) < 32.0));
}
// line8 48411
Value f9677(Value p_61068, Value wide4_61069, Value f3_61070, Value o_61071, Value out10_61035) { Globals& G = *now_; if (missing(o_61071)) o_61071 = Value(object()); 
if (less(lengthOf(p_61068, SITE(89565)), Value(1.0), 1)) {
{
Value a2_61072 = Value(1000000000000.0); Value b_61073 = Value((-1000000000000.0));
for (Walk t131540(p_61068); t131540.next();) { Value q2_61074 = t131540.now();
{
(void)(a2_61072 = ({ const Value t131541[] = {a2_61072, element(q2_61074, 0.0)}; call(G.min9_1530, undefined, t131541, uint32_t(2)); }));
(void)(b_61073 = ({ const Value t131542[] = {b_61073, element(q2_61074, 0.0)}; call(G.max9_1531, undefined, t131542, uint32_t(2)); }));
}
}
(void)({ const Value t131543 = out10_61035; ({ const Value t131544[] = {({ Obj* t131545 = object(8); t131545->put(NM(147), TX(553)); t131545->put(NM(236), p_61068); t131545->put(NM(4), wide4_61069); t131545->put(NM(196), (equal(Value(kindOf(f3_61070)), TX(1805)) ? listed({f3_61070, f3_61070, f3_61070}) : f3_61070)); t131545->put(NM(120), a2_61072); t131545->put(NM(121), b_61073); t131545->put(NM(485), Value(0.0)); copyInto(t131545, o_61071); Value{t131545}; })}; invoke(t131543, NM(2), SITE(89566), t131544, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9677(const Call& c) { (void)c; const Value out10_61035 = c.fn->held_()[0]; return Value(f9677(c[0], c[1], c[2], c[3], out10_61035)); }
// function 48659
Value w9723(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_61320 = c.fn->held_()[0]; const Value on13_61327 = c.fn->held_()[1]; const Value near13_61325 = c.fn->held_()[2]; const Value far7_61326 = c.fn->held_()[3]; const Value j_61319 = c.fn->held_()[4]; const Value area5_61323 = c.fn->held_()[5]; const Value k_61321 = c.fn->held_()[6];  Value h4_61339 = c[0]; 
Value X_61340 = add(S03_61320, Value(({ Value t132015 = ({ const Value t132014[] = {Value(0.0)}; call(h4_61339, undefined, t132014, uint32_t(1)); }); (num(t132015) * G.CELL7_1524); }))); double l_61341 = (7.0 + (24.0 * Jpow(num(({ const Value t132016[] = {Value(1.0)}; call(h4_61339, undefined, t132016, uint32_t(1)); })), 1.4))); double side7_61342 = (less(({ const Value t132017[] = {Value(2.0)}; call(h4_61339, undefined, t132017, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t132018[] = {X_61340, add(X_61340, Value(l_61341))}; call(on13_61327, undefined, t132018, uint32_t(2)); }))) {
(void)({ const Value t132019 = self; ({ const Value t132020[] = {X_61340, Value(l_61341), Value((0.3 + (0.8 * num(({ const Value t132021[] = {Value(3.0)}; call(h4_61339, undefined, t132021, uint32_t(1)); }))))), Value(side7_61342), near13_61325, far7_61326, j_61319, ({ const Value t132022[] = {Value(4.0)}; call(h4_61339, undefined, t132022, uint32_t(1)); }), Value(function(w9724, "", 1, {area5_61323, k_61321}, 2))}; invoke(t132019, NM(2927), SITE(89678), t132020, uint32_t(9)); }); });
}
return undefined;
}
// nlc 49347
Value w9795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61959 = c[0]; Value ph_61960 = c[1]; 
Value s0_61961 = ({ const Value t132800[] = {s2_61959, Value(7.0)}; call(G.hash_228, undefined, t132800, uint32_t(2)); }); Value s1_61962 = ({ const Value t132801[] = {s2_61959, Value(8.0)}; call(G.hash_228, undefined, t132801, uint32_t(2)); });
return Value(function(w9796, "", 3, {s0_61961, s1_61962, ph_61960}, 2));
}
// when 51240
Value w9884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62406 = c[0]; 
return ({ const Value t134337[] = {get(q2_62406, NM(146), SITE(91190)), Value(0.55), Value(0.9)}; call(G.ease_227, undefined, t134337, uint32_t(3)); });
}
// step 51282
Value w9895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62428 = c[0]; Value dt_62429 = c[1]; 
(void)({ const Value t134386 = K_62428; set(self, NM(2979), t134386, SITE(91234)); t134386; });
Value o_62430 = get(K_62428, NM(145), SITE(91235)); Value q2_62431 = ({ const Value t134389 = ({ const Value t134387 = self; ({ const Value t134388[] = {o_62430}; invoke(t134387, NM(538), SITE(91236), t134388, uint32_t(1)); }); }); set(self, NM(581), t134389, SITE(91237)); t134389; }); Value r_62432 = get(self, NM(1295), SITE(91238));
if (less(dt_62429, Value(0.0), 1)) {
for (Keys t134390(G.RATES2_1660); t134390.next();) { Value k_62433 = t134390.now();
{
Value R4_62434 = element(G.RATES2_1660, k_62433); Value on13_62435 = (truthy(get(o_62430, NM(471), SITE(91240))) ? Value(0.0) : ({ const Value t134391 = R4_62434; ({ const Value t134392[] = {q2_62431}; invoke(t134391, NM(934), SITE(91239), t134392, uint32_t(1)); }); }));
if (({ Value t134393 = element(get(self, NM(2769), SITE(91241)), k_62433); equal(t134393, ({ 0.0; undefined; })); })) {
(void)({ Value t134397 = get(self, NM(2769), SITE(91246)); ({ const Value t134396 = (truthy(get(R4_62434, NM(475), SITE(91245))) ? ({ const Value t134394[] = {element(get(R4_62434, NM(475), SITE(91242)), 0.0), element(get(R4_62434, NM(475), SITE(91243)), 1.0), call(r_62432, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134394, uint32_t(3)); }) : Value((({ double t134395 = ((-std::log((1.0 - (0.999 * num(call(r_62432, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t134395 / num(get(R4_62434, NM(197), SITE(91244)))); }) * 0.7))); put(t134397, k_62433, t134396); t134396; }); });
}
if (less(on13_62435, Value(0.02), 0)) {
continue;
}
(void)({ const Value t134398 = get(self, NM(2769), SITE(91247)); const Value t134399 = k_62433; const Value t134400 = element(t134398, t134399); const double t134401 = (num(t134400) - (num(dt_62429) * num(on13_62435))); put(t134398, t134399, Value(t134401)); t134401; });
if (less(element(get(self, NM(2769), SITE(91248)), k_62433), Value(0.0), 2)) {
{
(void)({ Value t134406 = get(self, NM(2769), SITE(91252)); ({ const double t134405 = ({ Value t134404 = get(R4_62434, NM(1574), SITE(91249)); (num(t134404) - ({ double t134403 = std::log((1.0 - (0.999 * num(call(r_62432, undefined, nullptr, uint32_t(0)))))); (t134403 * Jmax(10.0, ({ double t134402 = (3600.0 / num(get(R4_62434, NM(197), SITE(91250)))); (t134402 - num(get(R4_62434, NM(1574), SITE(91251)))); }))); })); }); put(t134406, k_62433, Value(t134405)); t134405; }); });
if (less(lengthOf(get(self, NM(198), SITE(91253)), SITE(91254)), Value(9.0), 0)) {
(void)({ const Value t134407 = self; ({ const Value t134408[] = {K_62428, k_62433}; invoke(t134407, NM(2400), SITE(91255), t134408, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_62436 = lengthOf(get(self, NM(198), SITE(91256)), SITE(91257));
for (; truthy(({ const double t134410 = num(i_62436); i_62436 = Value((t134410 - 1.0)); t134410; })); ) {
{
Value e_62437 = ({ Value t134411 = get(self, NM(198), SITE(91258)); element(t134411, i_62436); });
(void)({ const Value t134412 = e_62437; const Value t134414 = get(t134412, NM(147), SITE(91259)); const Value t134415 = add(t134414, dt_62429); set(t134412, NM(147), t134415, SITE(91260)); t134415; });
(void)({ const Value t134416 = e_62437; const Value t134418 = get(t134416, NM(108), SITE(91261)); const Value t134419 = add(t134418, Value((num(({ Value t134422 = get(e_62437, NM(2980), SITE(91262)); add(t134422, Value(({ double t134421 = (0.16 * num(get(e_62437, NM(2981), SITE(91263)))); (t134421 * num(({ const Value t134420[] = {get(e_62437, NM(49), SITE(91264)), Value(3.0), Value((num(get(e_62437, NM(147), SITE(91265))) * 0.9))}; call(G.noise_229, undefined, t134420, uint32_t(3)); }))); }))); })) * num(dt_62429)))); set(t134416, NM(108), t134419, SITE(91266)); t134419; });
Value x_62438 = ({ const Value t134423 = K_62428; ({ const Value t134424[] = {get(e_62437, NM(108), SITE(91267)), get(e_62437, NM(133), SITE(91268))}; invoke(t134423, NM(311), SITE(91269), t134424, uint32_t(2)); }); }); double pad3_62439 = ({ double t134426 = (5.0 * num(get(K_62428, NM(196), SITE(91270)))); (t134426 / num(({ Value t134425 = get(e_62437, NM(133), SITE(91271)); add(t134425, get(K_62428, NM(300), SITE(91272))); }))); });
if (((less(get(e_62437, NM(147), SITE(91273)), Value(45.0), 1) || (less(get(e_62437, NM(139), SITE(91277)), Value(0.0), 0) ? less(x_62438, Value((num(get(get(K_62428, NM(107), SITE(91274)), NM(7), SITE(91275))) - pad3_62439)), 0) : less(x_62438, add(get(K_62428, NM(315), SITE(91276)), Value(pad3_62439)), 1))) || (less(get(e_62437, NM(139), SITE(91281)), Value(0.0), 0) ? less(x_62438, add(get(K_62428, NM(315), SITE(91278)), Value(900.0)), 1) : less(x_62438, Value((num(get(get(K_62428, NM(107), SITE(91279)), NM(7), SITE(91280))) - 900.0)), 0)))) {
(void)({ const Value t134427 = get(self, NM(198), SITE(91282)); ({ const Value t134428[] = {i_62436, Value(1.0)}; invoke(t134427, NM(333), SITE(91283), t134428, uint32_t(2)); }); });
} else {
if (((equal(get(e_62437, NM(158), SITE(91284)), TX(492)) && !truthy(get(e_62437, NM(2102), SITE(91285)))) && (std::fabs((num(x_62438) - (num(({ Value t134429 = get(get(K_62428, NM(107), SITE(91286)), NM(7), SITE(91287)); add(t134429, get(K_62428, NM(315), SITE(91288))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t134430 = true; set(e_62437, NM(2102), Value(t134430), SITE(91289)); t134430; });
(void)({ const Value t134431 = get(self, NM(1359), SITE(91290)); ({ const Value t134432[] = {made(SHAPE(372), {TX(7046), Value((num(get(e_62437, NM(133), SITE(91291))) * 0.6)), Value(0.0)})}; invoke(t134431, NM(2), SITE(91292), t134432, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// bin 51473
Value w9908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62519 = c[0]; Value e_62520 = c[1]; Value c2_62521 = c[2]; Value P15_62522 = c[3]; Value t_62523 = c[4]; 
(void)({ const Value t134690 = c2_62521; ({ const Value t134691[] = {Value(0.0), Value(0.45)}; invoke(t134690, NM(195), SITE(91483), t134691, uint32_t(2)); }); });
(void)({ const Value t134692 = c2_62521; ({ const Value t134693[] = {Value(({ double t134694 = ((-num(t_62523)) * 3.4); (t134694 * Jsign(num(get(e_62520, NM(2980), SITE(91484))))); }))}; invoke(t134692, NM(583), SITE(91485), t134693, uint32_t(1)); }); });
(void)({ const Value t134695 = self; ({ const Value t134696[] = {c2_62521, ({ const Value t134697[] = {({ Value t134698 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t134698, double(i32((num(get(e_62520, NM(1018), SITE(91486))) * 4.0)) | i32(0.0))); })}; call(P15_62522, undefined, t134697, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_62523) * 8.0)))))}; invoke(t134695, NM(2985), SITE(91487), t134696, uint32_t(4)); }); });
return undefined;
}
// function 53222
Value w10045(const Call& c) { (void)c;   const Value x_63764 = c.fn->held_()[0];  Value p_63765 = c[0]; Value i_63766 = c[1]; 
return (truthy(i_63766) ? ({ const Value t137392 = x_63764; ({ const Value t137393[] = {element(p_63765, 0.0), element(p_63765, 1.0)}; invoke(t137392, NM(180), SITE(93692), t137393, uint32_t(2)); }); }) : ({ const Value t137394 = x_63764; ({ const Value t137395[] = {element(p_63765, 0.0), element(p_63765, 1.0)}; invoke(t137394, NM(181), SITE(93693), t137395, uint32_t(2)); }); }));
}
// car 53297
Value w10055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63824 = c[0]; Value a2_63825 = c[1]; Value b_63826 = c[2]; Value s2_63827 = c[3]; Value t137456 = c[4]; if (t137456.undef()) t137456 = Value(object()); Value o_63828 = t137456; 
Value x_63829 = get(self, NM(7), SITE(93737));
(void)({ const Value t137457 = x_63829; invoke(t137457, NM(31), SITE(93738), nullptr, uint32_t(0)); });
(void)({ const Value t137458 = x_63829; ({ const Value t137459[] = {a2_63825, b_63826}; invoke(t137458, NM(195), SITE(93739), t137459, uint32_t(2)); }); });
(void)({ const Value t137460 = x_63829; ({ const Value t137461[] = {Value((1.0 / num(get(self, NM(158), SITE(93740))))), Value(((-1.0) / num(get(self, NM(158), SITE(93741)))))}; invoke(t137460, NM(170), SITE(93742), t137461, uint32_t(2)); }); });
(void)({ double t137465 = (num(get(self, NM(158), SITE(93743))) * num(s2_63827)); f1685(x_63829, i_63824, Value(0.0), Value(0.0), Value(t137465), ({ Obj* t137462 = object(3); t137462->put(NM(1131), Value(false)); copyInto(t137462, o_63828); copyInto(t137462, (({ Value t137464 = get(o_63828, NM(1049), SITE(93745)); !equal(t137464, ({ 0.0; undefined; })); }) ? made(SHAPE(1614), {({ const Value t137463[] = {i_63824, get(o_63828, NM(1049), SITE(93744))}; call(G.paintOf2_1447, undefined, t137463, uint32_t(2)); })}) : Value(object()))); Value{t137462}; })); });
(void)({ const Value t137466 = x_63829; invoke(t137466, NM(38), SITE(93746), nullptr, uint32_t(0)); });
return undefined;
}
// function 53543
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63900 = c[0]; 
{ double n3_63901 = 0.0;
for (; (n3_63901 < 6.0); (n3_63901 = (n3_63901 + 1.0))) {
(void)({ const Value t137673 = p2_63900; ({ const Value t137674[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t137675 = n3_63901; (t137675 * G.TAU29_1676); }) / 6.0)) * 0.04)), Value((std::sin((({ double t137676 = n3_63901; (t137676 * G.TAU29_1676); }) / 6.0)) * 0.04))})}), TX(3801), Value(0.008)}; invoke(t137673, NM(198), SITE(93863), t137674, uint32_t(3)); }); });
} }
return undefined;
}
// function 53862
Value w10115(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64042 = c.fn->held_()[0]; const Value f3_64043 = c.fn->held_()[1]; const Value d_64044 = c.fn->held_()[2]; const Value w_64045 = c.fn->held_()[3];  Value p2_64050 = c[0]; 
return ({ const Value t138227[] = {p2_64050, s2_64042, f3_64043, d_64044, w_64045}; call(G.head2_1735, undefined, t138227, uint32_t(5)); });
}
// brick 53957
Value w10134(const Call& c) { (void)c;     Value p_64094 = c[0]; Value t138355 = c[1]; if (t138355.undef()) t138355 = TX(3821); Value c2_64095 = t138355; 
(void)({ const Value t138356 = p_64094; ({ const Value t138357[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_64095}; invoke(t138356, NM(152), SITE(94233), t138357, uint32_t(5)); }); });
(void)({ const Value t138358 = p_64094; ({ const Value t138359[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5449), Value(0.008)}; invoke(t138358, NM(198), SITE(94234), t138359, uint32_t(3)); }); });
return undefined;
}
// lift 53965
Value w10138(const Call& c) { (void)c;      
return undefined;
}
// things 53967
Value w10140(const Call& c) { (void)c;      
return Value(array());
}
// function 53972
Value w10142(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_64098 = c.fn->held_()[0]; const Value r_64097 = c.fn->held_()[1];  Value __64099 = c[0]; Value i_64100 = c[1]; 
return listed({Value((std::cos(((num(i_64100) * num(G.TAU30_1748)) / num(n3_64098))) * num(r_64097))), Value((std::sin(((num(i_64100) * num(G.TAU30_1748)) / num(n3_64098))) * num(r_64097)))});
}
// function 54144
Value w10158(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64139 = c.fn->held_()[0]; const Value j_64141 = c.fn->held_()[1]; const Value o_64142 = c.fn->held_()[2];  Value p2_64143 = c[0]; 
Value y_64144 = add(Value((-num(get(G17_64139, NM(152), SITE(94269))))), j_64141); Value on13_64145 = get(o_64142, NM(351), SITE(94270)); Value t_64146 = ({ const Value t138431 = get(o_64142, NM(147), SITE(94271)); truthy(t138431) ? t138431 : Value(0.0); });
(void)({ const Value t138432 = p2_64143; ({ const Value t138433[] = {listed({listed({Value(2.38), add(y_64144, Value(0.8))}), listed({Value(3.8), add(y_64144, Value(0.74))}), listed({Value(3.8), add(y_64144, Value(0.99))}), listed({Value(2.38), add(y_64144, Value(1.02))})}), TX(5371), G.INK5_1749, Value(0.01)}; invoke(t138432, NM(236), SITE(94272), t138433, uint32_t(4)); }); });
(void)({ const Value t138434 = p2_64143; ({ const Value t138435[] = {glue({TX(7245), add(y_64144, Value(1.0)), TX(7246), add(y_64144, Value(1.09)), TX(7247), add(y_64144, Value(1.13)), TX(7248), add(y_64144, Value(1.13)), TX(7249), add(y_64144, Value(1.13)), TX(7250), add(y_64144, Value(1.13)), TX(7251), add(y_64144, Value(1.09)), TX(7252), add(y_64144, Value(1.0)), TX(3739)}), ({ const Value t138436 = p2_64143; ({ const Value t138437[] = {Value(0.0), add(y_64144, Value(1.0)), Value(0.0), add(y_64144, Value(1.13)), listed({Value(0.0), TX(5824)}), listed({Value(0.6), TX(233)}), listed({Value(1.0), TX(5488)})}; invoke(t138436, NM(251), SITE(94273), t138437, uint32_t(7)); }); }), G.INK5_1749, Value(0.012)}; invoke(t138434, NM(232), SITE(94274), t138435, uint32_t(4)); }); });
(void)({ const Value t138438 = p2_64143; ({ const Value t138439[] = {listed({listed({Value(2.38), add(y_64144, Value(1.012))}), listed({Value(3.81), add(y_64144, Value(1.012))})}), TX(7253), Value(0.01)}; invoke(t138438, NM(198), SITE(94275), t138439, uint32_t(3)); }); });
{ double n3_64147 = 0.0;
for (; (n3_64147 < 9.0); (n3_64147 = (n3_64147 + 1.0))) {
(void)({ const Value t138441 = p2_64143; ({ const Value t138442[] = {Value((2.44 + (n3_64147 * 0.163))), add(y_64144, Value(1.027)), Value(0.009), TX(1710), G.INK5_1749, Value(0.002)}; invoke(t138441, NM(137), SITE(94276), t138442, uint32_t(6)); }); });
} }
(void)({ const Value t138443 = p2_64143; ({ const Value t138444[] = {listed({listed({Value(2.46), add(y_64144, Value(1.112))}), listed({Value(3.72), add(y_64144, Value(1.112))})}), TX(7254), Value(0.008)}; invoke(t138443, NM(198), SITE(94277), t138444, uint32_t(3)); }); });
{ double n3_64148 = 0.0;
for (; (n3_64148 < 6.0); (n3_64148 = (n3_64148 + 1.0))) {
{
double x_64149 = (2.52 + (n3_64148 * 0.228)); Value f3_64150 = glue({TX(1694), Value((x_64149 + 0.06)), TX(220), add(y_64144, Value(0.86)), TX(1578), Value((x_64149 + 0.05)), TX(220), add(y_64144, Value(0.955)), TX(220), Value((x_64149 - 0.015)), TX(220), add(y_64144, Value(0.985)), TX(1941), Value((x_64149 - 0.075)), TX(220), add(y_64144, Value(1.02))});
(void)({ const Value t138446 = p2_64143; ({ const Value t138447[] = {f3_64150, Value(0.0), G.INK5_1749, Value(0.074)}; invoke(t138446, NM(232), SITE(94278), t138447, uint32_t(4)); }); });
(void)({ const Value t138448 = p2_64143; ({ const Value t138449[] = {f3_64150, Value(0.0), TX(7255), Value(0.056)}; invoke(t138448, NM(232), SITE(94279), t138449, uint32_t(4)); }); });
(void)({ const Value t138450 = p2_64143; ({ const Value t138451[] = {glue({TX(1694), Value((x_64149 + 0.045)), TX(220), add(y_64144, Value(0.9)), TX(1578), Value((x_64149 + 0.03)), TX(220), add(y_64144, Value(0.96)), TX(220), Value((x_64149 - 0.02)), TX(220), add(y_64144, Value(0.99))}), Value(0.0), TX(7256), Value(0.014)}; invoke(t138450, NM(232), SITE(94280), t138451, uint32_t(4)); }); });
(void)({ const Value t138452 = p2_64143; ({ const Value t138453[] = {Value((x_64149 - 0.078)), add(y_64144, Value(1.021)), Value(0.014), Value(0.028), TX(7257), G.INK5_1749, Value(0.003)}; invoke(t138452, NM(231), SITE(94281), t138453, uint32_t(7)); }); });
if (truthy(({ const Value t138455 = on13_64145; !truthy(t138455) ? t138455 : Value((std::sin(({ double t138454 = (num(t_64146) * 31.0); (t138454 + (n3_64148 * 11.0)); })) > 0.35)); }))) {
{
double h4_64151 = (0.07 + (0.08 * std::fabs(std::sin(({ double t138456 = (num(t_64146) * 47.0); (t138456 + (n3_64148 * 5.0)); })))));
(void)({ const Value t138457 = p2_64143; ({ const Value t138458[] = {glue({TX(1694), Value((x_64149 - 0.075)), TX(220), add(y_64144, Value(0.998)), TX(1578), Value(((x_64149 - 0.1) - (h4_64151 * 0.5))), TX(220), add(y_64144, Value(1.0)), TX(220), Value(((x_64149 - 0.1) - h4_64151)), TX(220), add(y_64144, Value(1.05)), TX(1578), Value(((x_64149 - 0.08) - (h4_64151 * 0.4))), TX(220), add(y_64144, Value(1.055)), TX(220), Value((x_64149 - 0.075)), TX(220), add(y_64144, Value(1.045)), TX(3739)}), TX(7258), Value(0.0)}; invoke(t138457, NM(232), SITE(94282), t138458, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// constructor 56222
Value w10275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t139408 = construct(global(NM(412), SITE(94863)), nullptr, uint32_t(0)); set(self, NM(250), t139408, SITE(94864)); t139408; });
(void)({ const Value t139409 = construct(global(NM(472), SITE(94865)), nullptr, uint32_t(0)); set(self, NM(2110), t139409, SITE(94866)); t139409; });
(void)({ const double t139410 = 0.0; set(self, NM(3017), Value(t139410), SITE(94867)); t139410; });
(void)({ const double t139411 = 0.0; set(self, NM(140), Value(t139411), SITE(94868)); t139411; });
(void)({ const Value t139412 = Value(array()); set(self, NM(3018), t139412, SITE(94869)); t139412; });
(void)({ const double t139413 = 0.0; set(self, NM(232), Value(t139413), SITE(94870)); t139413; });
(void)({ const double t139415 = ({ const double t139414 = 0.0; set(self, NM(344), Value(t139414), SITE(94871)); t139414; }); set(self, NM(66), Value(t139415), SITE(94872)); t139415; });
return self;
}
// bush 56978
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65031 = c[0]; 
Value l_65032 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_65033 = (3.0 + Jmod(num(s2_65031), 3.0)); double p_65034 = (num(({ const Value t140222[] = {s2_65031, Value(7.0)}; call(G.hash_228, undefined, t140222, uint32_t(2)); })) * 0.8); double tilt2_65035 = ((num(({ const Value t140223[] = {s2_65031, Value(8.0)}; call(G.hash_228, undefined, t140223, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_65036 = 0.0;
for (; (i_65036 <= 16.0); (i_65036 = (i_65036 + 1.0))) {
{
double a2_65037 = (M_PI * (1.0 - (i_65036 / 16.0))); double r_65038 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_65033 * a2_65037) + p_65034))))) + (0.05 * (num(({ const Value t140225[] = {s2_65031, Value(i_65036)}; call(G.hash_228, undefined, t140225, uint32_t(2)); })) - 0.5)));
(void)({ const Value t140226 = l_65032; ({ const Value t140227[] = {listed({Value(((std::cos(a2_65037) * r_65038) * 0.66)), Value((((Jpow(std::sin(a2_65037), 0.7) * r_65038) * (0.92 + (tilt2_65035 * std::cos(a2_65037)))) + 0.02))})}; invoke(t140226, NM(2), SITE(95423), t140227, uint32_t(1)); }); });
}
} }
(void)({ const Value t140228 = l_65032; ({ const Value t140229[] = {listed({Value(0.5), Value(0.0)})}; invoke(t140228, NM(2), SITE(95424), t140229, uint32_t(1)); }); });
return l_65032;
}
// wet3 63388
Value w10525(const Call& c) { (void)c;     Value K_66212 = c[0]; Value i_66213 = c[1]; 
Value R4_66214 = ({ const Value t143108 = get(({ Value t143106 = get(K_66212, NM(389), SITE(97146)); element(t143106, get(K_66212, NM(390), SITE(97147))); }), NM(437), SITE(97148)); truthy(t143108) ? t143108 : get(({ Value t143107 = get(K_66212, NM(389), SITE(97149)); element(t143107, get(K_66212, NM(392), SITE(97150))); }), NM(437), SITE(97151)); });
return ({ const Value t143113 = ({ const Value t143109 = R4_66214; !truthy(t143109) ? t143109 : Value(less(get(i_66213, NM(133), SITE(97152)), Value(70.0), 1)); }); !truthy(t143113) ? t143113 : Value(({ Value t143112 = ({ const Value t143110 = get(K_66212, NM(78), SITE(97153)); ({ const Value t143111[] = {get(i_66213, NM(77), SITE(97154)), get(i_66213, NM(133), SITE(97155))}; invoke(t143110, NM(53), SITE(97156), t143111, uint32_t(2)); }); }); less(t143112, add(get(R4_66214, NM(438), SITE(97157)), Value(0.3)), 0); })); });
}
// function 63995
Value w10594(const Call& c) { (void)c;   const Value l_66466 = c.fn->held_()[0]; const Value c2_66467 = c.fn->held_()[1]; const Value T5_66463 = c.fn->held_()[2];  const Value t143608 = listOf(c[0]); Value x_66472 = element(t143608, 0.0); Value y_66473 = element(t143608, 1.0); Value e_66474 = c[1]; 
if (truthy(e_66474)) {
{
const Value t143609 = listOf(element(l_66466, (num(e_66474) - 1.0))); Value a2_66475 = element(t143609, 0.0); Value b_66476 = element(t143609, 1.0);
(void)({ const Value t143610 = c2_66467; ({ const Value t143611[] = {Value((num(add(a2_66475, x_66472)) / 2.0)), Value(({ double t143612 = (num(add(b_66476, y_66473)) / 2.0); (t143612 + (0.3 * num(get(T5_66463, NM(250), SITE(97476))))); })), x_66472, y_66473}; invoke(t143610, NM(227), SITE(97477), t143611, uint32_t(4)); }); });
}
} else {
(void)({ const Value t143613 = c2_66467; ({ const Value t143614[] = {x_66472, y_66473}; invoke(t143613, NM(181), SITE(97478), t143614, uint32_t(2)); }); });
}
return undefined;
}
// near5 64591
Value w10646(const Call& c) { (void)c;     Value K_66665 = c[0]; 
return Value(function(w10647, "", 1, {K_66665}, 2));
}
// planes 65468
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_67032 = c[0]; Value i_67033 = c[1]; Value T5_67034 = c[2]; 
const Value t144949 = T5_67034; needObject(t144949); Value r_67035 = get(t144949, NM(152), SITE(98242)); double n3_67036 = 6.0; Value white2_67037 = ({ const Value t144950 = T5_67034; ({ const Value t144951[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t144950, NM(255), SITE(98243), t144951, uint32_t(1)); }); });
(void)({ const double t144952 = 0.8; set(get(K_67032, NM(154), SITE(98244)), NM(177), Value(t144952), SITE(98245)); t144952; });
{ double j_67038 = 0.0;
for (; (j_67038 < n3_67036); (j_67038 = (j_67038 + 1.0))) {
{
Value P15_67039 = ({ const Value t144954[] = {K_67032, ({ Value t144958 = ({ Value t144956 = get(T5_67034, NM(108), SITE(98246)); add(t144956, Value(({ double t144955 = ((j_67038 - (n3_67036 / 2.0)) * 52.0); (t144955 * num(get(T5_67034, NM(250), SITE(98247)))); }))); }); add(t144958, Value((6.0 * num(({ const Value t144957[] = {Value(j_67038)}; call(r_67035, undefined, t144957, uint32_t(1)); }))))); }), ({ Value t144960 = get(T5_67034, NM(8), SITE(98248)); add(t144960, Value(({ double t144959 = (double(i32(j_67038) & i32(1.0)) * 1.6); (t144959 * num(get(T5_67034, NM(250), SITE(98249)))); }))); }), Value(({ Value t144961 = get(T5_67034, NM(250), SITE(98250)); (num(t144961) * (truthy(double(i32(j_67038) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_67034, NM(48), SITE(98251))}; call(G.pen4_2081, undefined, t144954, uint32_t(5)); }); double big3_67040 = (less(({ const Value t144962[] = {Value((20.0 + j_67038))}; call(r_67035, undefined, t144962, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t144963 = P15_67039; ({ const Value t144964[] = {listed({listed({f10711((-3.0), 0.0, big3_67040), f10711((-3.0), 2.2, big3_67040)}), listed({f10711(3.0, 0.0, big3_67040), f10711(3.0, 2.2, big3_67040)}), listed({f10711(14.0, 0.0, big3_67040), f10711(14.0, 2.2, big3_67040)})}), get(T5_67034, NM(48), SITE(98252)), Value(0.9)}; invoke(t144963, NM(261), SITE(98253), t144964, uint32_t(3)); }); });
(void)({ const Value t144965 = P15_67039; ({ const Value t144966[] = {listed({f10711((-19.0), 5.6, big3_67040), f10711((-24.0), 13.0, big3_67040), f10711((-20.4), 13.0, big3_67040), f10711((-14.0), 6.0, big3_67040)}), ({ const Value t144967 = T5_67034; ({ const Value t144968[] = {({ Value t144970 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t144970, double(i32((num(({ const Value t144969[] = {Value((30.0 + j_67038))}; call(r_67035, undefined, t144969, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t144967, NM(255), SITE(98254), t144968, uint32_t(1)); }); })}; invoke(t144965, NM(260), SITE(98255), t144966, uint32_t(2)); }); });
(void)({ const Value t144971 = P15_67039; ({ const Value t144972[] = {listed({f10711((-21.0), 5.4, big3_67040), f10711((-15.0), 6.0, big3_67040), f10711(15.0, 6.0, big3_67040), f10711(18.4, 4.8, big3_67040), f10711(19.6, 3.6, big3_67040), f10711(17.0, 2.4, big3_67040), f10711((-9.0), 2.2, big3_67040)}), white2_67037}; invoke(t144971, NM(260), SITE(98256), t144972, uint32_t(2)); }); });
(void)({ const Value t144973 = P15_67039; ({ const Value t144974[] = {listed({f10711((-20.0), 5.2, big3_67040), f10711((-25.0), 6.2, big3_67040), f10711((-23.0), 6.4, big3_67040), f10711((-15.0), 5.4, big3_67040)}), white2_67037}; invoke(t144973, NM(260), SITE(98257), t144974, uint32_t(2)); }); });
(void)({ const Value t144975 = P15_67039; ({ const Value t144976[] = {listed({f10711(4.0, 3.0, big3_67040), f10711((-7.0), 2.4, big3_67040), f10711((-9.6), 2.5, big3_67040), f10711((-2.0), 3.2, big3_67040)}), ({ const Value t144977 = T5_67034; ({ const Value t144978[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t144977, NM(255), SITE(98258), t144978, uint32_t(1)); }); })}; invoke(t144975, NM(260), SITE(98259), t144976, uint32_t(2)); }); });
(void)({ const Value t144979 = P15_67039; ({ const Value t144980[] = {Value(((-1.4) * big3_67040)), Value((1.1 * big3_67040)), Value((3.4 * big3_67040)), Value((1.3 * big3_67040)), ({ const Value t144981 = T5_67034; ({ const Value t144982[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t144981, NM(255), SITE(98260), t144982, uint32_t(1)); }); })}; invoke(t144979, NM(107), SITE(98261), t144980, uint32_t(5)); }); });
if (less(get(T5_67034, NM(250), SITE(98262)), Value(0.8), 1)) {
{
(void)({ Value t144986 = get(K_67032, NM(154), SITE(98264)); ({ const Value t144985 = ({ const Value t144983 = K_67032; ({ const Value t144984[] = {G.BLACK8_2076, Value(0.34)}; invoke(t144983, NM(248), SITE(98263), t144984, uint32_t(2)); }); }); set(t144986, NM(25), t144985, SITE(98265)); t144985; }); });
{ double e_67044 = (-10.0);
for (; (e_67044 < 14.0); (void)(e_67044 = (e_67044 + 1.7))) {
(void)({ const Value t144988 = get(K_67032, NM(154), SITE(98266)); ({ const Value t144989[] = {({ const Value t144990 = P15_67039; ({ const Value t144991[] = {Value((e_67044 * big3_67040))}; invoke(t144990, NM(108), SITE(98267), t144991, uint32_t(1)); }); }), ({ const Value t144992 = P15_67039; ({ const Value t144993[] = {Value((4.8 * big3_67040))}; invoke(t144992, NM(256), SITE(98268), t144993, uint32_t(1)); }); }), Value((0.8 * num(get(P15_67039, NM(250), SITE(98269))))), Value((0.7 * num(get(P15_67039, NM(250), SITE(98270)))))}; invoke(t144988, NM(44), SITE(98271), t144989, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// d 65790
Value f10741(Value q2_67238, Value K_67222, Value z_67224) { Globals& G = *now_; 
return ({ const Value t145772 = K_67222; ({ const Value t145773[] = {({ const Value t145774 = K_67222; ({ const Value t145775[] = {({ const Value t145776 = K_67222; ({ const Value t145777[] = {({ const Value t145778 = K_67222; ({ const Value t145779[] = {z_67224, ({ const Value t145780 = get(K_67222, NM(186), SITE(98785)); ({ const Value t145781[] = {({ const Value t145782 = K_67222; ({ const Value t145783[] = {q2_67238}; invoke(t145782, NM(1499), SITE(98786), t145783, uint32_t(1)); }); })}; invoke(t145780, NM(282), SITE(98787), t145781, uint32_t(1)); }); })}; invoke(t145778, NM(299), SITE(98788), t145779, uint32_t(2)); }); }), get(get(K_67222, NM(186), SITE(98789)), NM(78), SITE(98790)), Value((0.3 * num(get(get(K_67222, NM(186), SITE(98791)), NM(218), SITE(98792)))))}; invoke(t145776, NM(249), SITE(98793), t145777, uint32_t(3)); }); }), G.BLACK8_2076, Value(0.02)}; invoke(t145774, NM(249), SITE(98794), t145775, uint32_t(3)); }); })}; invoke(t145772, NM(248), SITE(98795), t145773, uint32_t(1)); }); });
}
// cowboy 65906
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_67334 = c[0]; Value q2_67335 = c[1]; Value T5_67336 = c[2]; 
double u_67337 = Jmod(num(({ double t146007 = (num(get(K_67334, NM(148), SITE(98964))) / 45.0); add(Value(t146007), ({ const Value t146005 = T5_67336; ({ const Value t146006[] = {Value(1.0)}; invoke(t146005, NM(152), SITE(98965), t146006, uint32_t(1)); }); })); })), 2.0); double a2_67338 = ((u_67337 < 1.0) ? u_67337 : (2.0 - u_67337)); double dir_67339 = ((u_67337 < 1.0) ? 1.0 : (-1.0)); double go4_67340 = (num(({ const Value t146008[] = {Value(a2_67338), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t146008, uint32_t(3)); })) * 44.0); bool on13_67341 = ((a2_67338 > 0.05) && (a2_67338 < 0.8));
(void)({ const Value t146009[] = {K_67334, Value((num(add(get(q2_67335, NM(77), SITE(98966)), Value(go4_67340))) - 22.0)), get(q2_67335, NM(133), SITE(98967)), Value(dir_67339), Value((Jmod(num(get(q2_67335, NM(135), SITE(98968))), 89.0) + 1.0)), (on13_67341 ? Value(((go4_67340 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2121, undefined, t146009, uint32_t(6)); });
if (less(({ const Value t146010 = T5_67336; ({ const Value t146011[] = {Value(3.0)}; invoke(t146010, NM(152), SITE(98969), t146011, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t146012[] = {K_67334, Value((num(add(get(q2_67335, NM(77), SITE(98970)), Value(go4_67340))) - 26.0)), add(get(q2_67335, NM(133), SITE(98971)), Value(3.0)), Value(dir_67339), Value((Jmod(num(get(q2_67335, NM(135), SITE(98972))), 83.0) + 4.0)), (on13_67341 ? Value((((go4_67340 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2121, undefined, t146012, uint32_t(6)); });
}
if (less(({ const Value t146013 = T5_67336; ({ const Value t146014[] = {Value(4.0)}; invoke(t146013, NM(152), SITE(98973), t146014, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t146015 = K_67334; ({ const Value t146016[] = {TX(554), Value(({ double t146017 = (num(add(get(q2_67335, NM(77), SITE(98974)), Value(go4_67340))) - 18.0); (t146017 + (3.0 * std::sin((num(get(K_67334, NM(148), SITE(98975))) * 0.4)))); })), get(q2_67335, NM(133), SITE(98976)), made(SHAPE(425), {Value(dir_67339), (on13_67341 ? Value((go4_67340 / 0.3)) : ({ 0.0; undefined; })), TX(6546), Value((num(get(K_67334, NM(148), SITE(98977))) * 6.0))})}; invoke(t146015, NM(973), SITE(98978), t146016, uint32_t(4)); }); });
}
return undefined;
}
// roof 66361
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value K_67559 = c[0]; Value i_67560 = c[1]; Value B13_67561 = c[2]; Value T5_67562 = c[3]; Value box10_67563 = c[4]; 
if (equal(({ const Value t146665[] = {TX(34), i_67560}; call(G.kindOf_603, undefined, t146665, uint32_t(2)); }), TX(135))) {
{
(void)({ const Value t146666 = G.SIDE2_624; ({ const Value t146667[] = {K_67559, i_67560, B13_67561, T5_67562, box10_67563}; invoke(t146666, NM(3056), SITE(99408), t146667, uint32_t(5)); }); });
return undefined;
}
}
Value P15_67564 = ({ const Value t146668[] = {K_67559, ({ const Value t146669 = B13_67561; ({ const Value t146670[] = {Value(0.0)}; invoke(t146669, NM(108), SITE(99409), t146670, uint32_t(1)); }); }), ({ const Value t146671 = B13_67561; ({ const Value t146672[] = {Value(0.0)}; invoke(t146671, NM(256), SITE(99410), t146672, uint32_t(1)); }); }), get(B13_67561, NM(250), SITE(99411)), get(T5_67562, NM(254), SITE(99412))}; call(G.pen4_2081, undefined, t146668, uint32_t(5)); }); Value F6_67565 = ({ const Value t146673[] = {Value(22.0)}; call(box10_67563, undefined, t146673, uint32_t(1)); }); double y_67566 = 4.5; const Value t146674 = K_67559; needObject(t146674); Value c2_67568 = get(t146674, NM(154), SITE(99413)); Value L3_67569 = get(t146674, NM(186), SITE(99414)); Value acc_67570 = ({ const Value t146675 = K_67559; ({ const Value t146676[] = {({ const Value t146677 = T5_67562; ({ const Value t146678[] = {get(T5_67562, NM(892), SITE(99415))}; invoke(t146677, NM(663), SITE(99416), t146678, uint32_t(1)); }); })}; invoke(t146675, NM(248), SITE(99417), t146676, uint32_t(1)); }); });
for (Walk t146679(listed({Value((-11.5)), Value(11.5)})); t146679.next();) { Value a2_67572 = t146679.now();
(void)({ const Value t146680 = P15_67564; ({ const Value t146681[] = {Value((num(a2_67572) - 0.17)), Value(0.0), Value(0.34), Value(y_67566), f10805(listed({Value(170.0), Value(164.0), Value(150.0)}), K_67559, T5_67562)}; invoke(t146680, NM(107), SITE(99418), t146681, uint32_t(5)); }); });
}
(void)({ const Value t146682 = c2_67568; invoke(t146682, NM(174), SITE(99419), nullptr, uint32_t(0)); });
(void)({ const Value t146683 = c2_67568; ({ const Value t146684[] = {({ const Value t146685 = B13_67561; ({ const Value t146686[] = {Value((-13.0))}; invoke(t146685, NM(108), SITE(99420), t146686, uint32_t(1)); }); }), ({ const Value t146687 = B13_67561; ({ const Value t146688[] = {Value(y_67566)}; invoke(t146687, NM(256), SITE(99421), t146688, uint32_t(1)); }); })}; invoke(t146683, NM(181), SITE(99422), t146684, uint32_t(2)); }); });
(void)({ const Value t146689 = c2_67568; ({ const Value t146690[] = {({ const Value t146691 = B13_67561; ({ const Value t146692[] = {Value(13.0)}; invoke(t146691, NM(108), SITE(99423), t146692, uint32_t(1)); }); }), ({ const Value t146693 = B13_67561; ({ const Value t146694[] = {Value(y_67566)}; invoke(t146693, NM(256), SITE(99424), t146694, uint32_t(1)); }); })}; invoke(t146689, NM(180), SITE(99425), t146690, uint32_t(2)); }); });
(void)({ const Value t146695 = c2_67568; ({ const Value t146696[] = {({ const Value t146697 = F6_67565; ({ const Value t146698[] = {Value(13.0)}; invoke(t146697, NM(108), SITE(99426), t146698, uint32_t(1)); }); }), ({ const Value t146699 = F6_67565; ({ const Value t146700[] = {Value(y_67566)}; invoke(t146699, NM(256), SITE(99427), t146700, uint32_t(1)); }); })}; invoke(t146695, NM(180), SITE(99428), t146696, uint32_t(2)); }); });
(void)({ const Value t146701 = c2_67568; ({ const Value t146702[] = {({ const Value t146703 = F6_67565; ({ const Value t146704[] = {Value((-13.0))}; invoke(t146703, NM(108), SITE(99429), t146704, uint32_t(1)); }); }), ({ const Value t146705 = F6_67565; ({ const Value t146706[] = {Value(y_67566)}; invoke(t146705, NM(256), SITE(99430), t146706, uint32_t(1)); }); })}; invoke(t146701, NM(180), SITE(99431), t146702, uint32_t(2)); }); });
(void)({ const Value t146707 = c2_67568; invoke(t146707, NM(179), SITE(99432), nullptr, uint32_t(0)); });
(void)({ const Value t146714 = ({ const Value t146708 = K_67559; ({ const Value t146709[] = {({ const Value t146710 = K_67559; ({ const Value t146711[] = {({ const Value t146712 = T5_67562; ({ const Value t146713[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t146712, NM(663), SITE(99433), t146713, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_67569, NM(218), SITE(99434)))))}; invoke(t146710, NM(249), SITE(99435), t146711, uint32_t(3)); }); })}; invoke(t146708, NM(248), SITE(99436), t146709, uint32_t(1)); }); }); set(c2_67568, NM(25), t146714, SITE(99437)); t146714; });
(void)({ const Value t146715 = c2_67568; invoke(t146715, NM(176), SITE(99438), nullptr, uint32_t(0)); });
(void)({ const Value t146716 = P15_67564; ({ const Value t146717[] = {listed({listed({Value((-13.6)), Value((y_67566 - 0.1))}), listed({Value((-13.1)), Value((y_67566 + 0.85))}), listed({Value(13.1), Value((y_67566 + 0.85))}), listed({Value(13.6), Value((y_67566 - 0.1))})}), f10805(listed({Value(222.0), Value(212.0), Value(188.0)}), K_67559, T5_67562)}; invoke(t146716, NM(260), SITE(99439), t146717, uint32_t(2)); }); });
(void)({ const Value t146718 = P15_67564; ({ const Value t146719[] = {Value((-13.5)), Value((y_67566 - 0.1)), Value(27.0), Value(0.3), acc_67570, Value(false)}; invoke(t146718, NM(107), SITE(99440), t146719, uint32_t(6)); }); });
(void)({ const Value t146720[] = {K_67559, P15_67564, listed({listed({listed({Value((-13.4)), Value((y_67566 + 0.32))}), listed({Value(13.4), Value((y_67566 + 0.32))})})}), ({ Value t146722 = G.NEON2_2078; element(t146722, ({ Value t146721 = listed({TX(45), TX(2107), TX(2032)}); element(t146721, Jmod(num(get(i_67560, NM(131), SITE(99441))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2083, undefined, t146720, uint32_t(5)); });
(void)({ const Value t146723[] = {K_67559, P15_67564, ({ Value t146724 = listed({TX(7592), TX(4993), TX(7593), TX(7594)}); element(t146724, Jmod(num(get(i_67560, NM(131), SITE(99442))), 4.0)); }), Value(0.0), Value((y_67566 + 1.05)), Value(1.15), ({ Value t146726 = G.NEON2_2078; element(t146726, ({ Value t146725 = listed({TX(2032), TX(45), TX(2107)}); element(t146725, Jmod(num(get(i_67560, NM(131), SITE(99443))), 3.0)); })); }), ({ const Value t146727[] = {K_67559, get(i_67560, NM(131), SITE(99444))}; call(G.flick_2085, undefined, t146727, uint32_t(2)); })}; call(G.neonText_2084, undefined, t146723, uint32_t(8)); });
if (less(get(L3_67569, NM(218), SITE(99445)), Value(0.01), 1)) {
{
(void)({ const Value t146730 = ({ const Value t146728 = K_67559; ({ const Value t146729[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_67569, NM(218), SITE(99446))))))}; invoke(t146728, NM(248), SITE(99447), t146729, uint32_t(2)); }); }); set(c2_67568, NM(25), t146730, SITE(99448)); t146730; });
{ double e_67573 = (-10.0);
for (; (e_67573 <= 10.0); (void)(e_67573 = (e_67573 + 4.0))) {
(void)({ const Value t146732 = c2_67568; ({ const Value t146733[] = {({ const Value t146734 = B13_67561; ({ const Value t146735[] = {Value(e_67573)}; invoke(t146734, NM(108), SITE(99449), t146735, uint32_t(1)); }); }), ({ const Value t146736 = B13_67561; ({ const Value t146737[] = {Value((y_67566 - 0.2))}; invoke(t146736, NM(256), SITE(99450), t146737, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67561, NM(250), SITE(99451))))), Value(1.6)}; invoke(t146732, NM(44), SITE(99452), t146733, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hidden 68268
Value w10939(const Call& c) { (void)c;     Value K_68036 = c[0]; Value X_68037 = c[1]; Value z_68038 = c[2]; Value H6_68039 = c[3]; 
Value eye4_68040 = (truthy(({ Value t147343 = ({ const Value t147339 = K_68036; ({ const Value t147340[] = {Value(0.0), Value(100.0)}; invoke(t147339, NM(312), SITE(99757), t147340, uint32_t(2)); }); }); (num(t147343) - num(({ const Value t147341 = K_68036; ({ const Value t147342[] = {Value(1.0), Value(100.0)}; invoke(t147341, NM(312), SITE(99758), t147342, uint32_t(2)); }); }))); })) ? ({ Value t147338 = ({ const Value t147325 = get(K_68036, NM(144), SITE(99748)); ({ const Value t147326[] = {X_68037}; invoke(t147325, NM(40), SITE(99749), t147326, uint32_t(1)); }); }); add(t147338, Value(({ double t147337 = ({ Value t147331 = get(K_68036, NM(642), SITE(99750)); (num(t147331) - num(({ const Value t147327 = K_68036; ({ const Value t147328[] = {({ const Value t147329 = get(K_68036, NM(144), SITE(99751)); ({ const Value t147330[] = {get(K_68036, NM(77), SITE(99752))}; invoke(t147329, NM(40), SITE(99753), t147330, uint32_t(1)); }); }), Value(100.0)}; invoke(t147327, NM(312), SITE(99754), t147328, uint32_t(2)); }); }))); }); (t147337 / ({ Value t147336 = ({ const Value t147332 = K_68036; ({ const Value t147333[] = {Value(1.0), Value(100.0)}; invoke(t147332, NM(312), SITE(99755), t147333, uint32_t(2)); }); }); (num(t147336) - num(({ const Value t147334 = K_68036; ({ const Value t147335[] = {Value(0.0), Value(100.0)}; invoke(t147334, NM(312), SITE(99756), t147335, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_68041 = 0.0;
{ double e_68042 = 56.0;
for (; ({ double t147345 = e_68042; (t147345 < (num(z_68038) - 20.0)); }); (void)(e_68042 = (e_68042 * 1.12))) {
{
double r_68043 = ({ Value t147347 = ({ double t147346 = e_68042; add(Value(t147346), get(K_68036, NM(300), SITE(99759))); }); (num(t147347) / num(add(z_68038, get(K_68036, NM(300), SITE(99760))))); });
(void)(up6_68041 = ({ double t147350 = up6_68041; Jmax(t147350, (num(add(Value(((num(({ const Value t147348 = get(K_68036, NM(78), SITE(99761)); ({ const Value t147349[] = {X_68037, Value(e_68042)}; invoke(t147348, NM(53), SITE(99762), t147349, uint32_t(2)); }); })) - num(eye4_68040)) / r_68043)), eye4_68040)) - num(H6_68039))); }));
}
} }
return Value(up6_68041);
}
// speedrun 68378
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value K_68138 = c[0]; Value i_68139 = c[1]; Value T5_68140 = c[2]; 
Value P15_68141 = ({ const Value t147550[] = {K_68138, T5_68140}; call(G.kit3_2233, undefined, t147550, uint32_t(2)); }); Value r_68142 = get(T5_68140, NM(152), SITE(99876));
if (!truthy(({ const Value t147551[] = {K_68138}; call(G.day6_2234, undefined, t147551, uint32_t(1)); }))) {
{
(void)({ const Value t147552 = P15_68141; ({ const Value t147553[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t147552, NM(107), SITE(99877), t147553, uint32_t(5)); }); });
(void)({ const Value t147554 = P15_68141; ({ const Value t147555[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_68139, NM(131), SITE(99878))}; invoke(t147554, NM(269), SITE(99879), t147555, uint32_t(9)); }); });
return undefined;
}
}
double w_68143 = 360.0; double u_68144 = Jmod(num(({ double t147557 = (num(get(K_68138, NM(148), SITE(99880))) * 0.055); add(Value(t147557), ({ const Value t147556[] = {Value(1.0)}; call(r_68142, undefined, t147556, uint32_t(1)); })); })), 1.0); double d_68145 = (less(({ const Value t147558[] = {Value(2.0)}; call(r_68142, undefined, t147558, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_68146 = ((d_68145 * ((u_68144 * 2.0) - 1.0)) * w_68143); double al_68147 = ({ Value t147561 = ({ const Value t147559[] = {Value(u_68144), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t147559, uint32_t(3)); }); (num(t147561) * (1.0 - num(({ const Value t147560[] = {Value(u_68144), Value(0.94), Value(1.0)}; call(G.ease_227, undefined, t147560, uint32_t(3)); })))); });
(void)({ const Value t147562 = P15_68141; ({ const Value t147563[] = {listed({listed({listed({Value((-w_68143)), Value((-1.2))}), listed({Value(w_68143), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t147562, NM(261), SITE(99881), t147563, uint32_t(3)); }); });
{ double e_68148 = (-5.0);
for (; (e_68148 < 6.0); (e_68148 = (e_68148 + 1.0))) {
{
(void)({ const Value t147565 = P15_68141; ({ const Value t147566[] = {listed({listed({listed({Value((e_68148 * 60.0)), Value((-1.2))}), listed({Value((e_68148 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t147565, NM(261), SITE(99882), t147566, uint32_t(3)); }); });
(void)({ const Value t147567 = P15_68141; ({ const Value t147568[] = {Value((e_68148 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t147567, NM(107), SITE(99883), t147568, uint32_t(6)); }); });
}
} }
{ double e_68149 = 0.0;
for (; (e_68149 < 3.0); (e_68149 = (e_68149 + 1.0))) {
{
double a2_68150 = ((-26.0) + (e_68149 * 9.0));
(void)({ const Value t147570 = P15_68141; ({ const Value t147571[] = {listed({listed({Value(a2_68150), Value(0.0)}), listed({Value(a2_68150), Value(2.4)}), listed({Value((a2_68150 + 3.0)), Value(4.0)}), listed({Value((a2_68150 + 6.0)), Value(2.4)}), listed({Value((a2_68150 + 6.0)), Value(0.0)})}), ({ Value t147572 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t147572, e_68149); })}; invoke(t147570, NM(260), SITE(99884), t147571, uint32_t(2)); }); });
}
} }
(void)({ const Value t147573 = get(K_68138, NM(154), SITE(99885)); const Value t147575 = get(t147573, NM(45), SITE(99886)); const double t147576 = (num(t147575) * al_68147); set(t147573, NM(45), Value(t147576), SITE(99887)); t147576; });
{ double e_68151 = 11.0;
for (; (e_68151 > 0.0); (e_68151 = (e_68151 - 1.0))) {
(void)({ Value t147585 = get(K_68138, NM(154), SITE(99888)); Value t147586 = ({ const Value t147578 = P15_68141; ({ const Value t147579[] = {Value((x_68146 - ((d_68145 * e_68151) * 6.5)))}; invoke(t147578, NM(108), SITE(99889), t147579, uint32_t(1)); }); }); Value t147587 = ({ const Value t147580 = P15_68141; ({ const Value t147581[] = {Value((0.4 + (e_68151 * 0.22)))}; invoke(t147580, NM(256), SITE(99890), t147581, uint32_t(1)); }); }); double t147588 = ({ double t147582 = (0.8 + (e_68151 * 0.34)); (t147582 * num(get(P15_68141, NM(250), SITE(99891)))); }); Value t147589 = ({ const Value t147583 = K_68138; ({ const Value t147584[] = {get(get(K_68138, NM(186), SITE(99892)), NM(78), SITE(99893)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_68138, NM(186), SITE(99894)), NM(278), SITE(99895))))))}; invoke(t147583, NM(249), SITE(99896), t147584, uint32_t(3)); }); }); double t147590 = (0.4 * (1.0 - (e_68151 / 12.0))); f68(t147585, t147586, t147587, t147588, t147589, Value(t147590), Value(e_68151)); });
} }
(void)({ const Value t147591 = P15_68141; ({ const Value t147592[] = {({ const Value t147593 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t147594[] = {Value(function(w10956, "", 1, {Value(x_68146), Value(d_68145)}, 2))}; invoke(t147593, NM(16), SITE(99897), t147594, uint32_t(1)); }); }), ({ Value t147596 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t147596, double(i32((num(({ const Value t147595[] = {Value(3.0)}; call(r_68142, undefined, t147595, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t147591, NM(260), SITE(99898), t147592, uint32_t(2)); }); });
(void)({ const Value t147597 = P15_68141; ({ const Value t147598[] = {({ const Value t147599 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t147600[] = {Value(function(w10957, "", 1, {Value(x_68146), Value(d_68145)}, 2))}; invoke(t147599, NM(16), SITE(99899), t147600, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t147597, NM(260), SITE(99900), t147598, uint32_t(2)); }); });
(void)({ const Value t147601 = get(K_68138, NM(154), SITE(99901)); const Value t147603 = get(t147601, NM(45), SITE(99902)); const double t147604 = (num(t147603) / ({ const double t147605 = al_68147; truthy(t147605) ? t147605 : 1.0; })); set(t147601, NM(45), Value(t147604), SITE(99903)); t147604; });
(void)({ const Value t147606[] = {K_68138, i_68139, Value((num(get(i_68139, NM(133), SITE(99904))) - 1.0)), listed({listed({Value((-40.0)), TX(1338), element(G.PAINT_2243, 2.0)}), listed({Value(14.0), TX(2098), element(G.PAINT_2243, 3.0), Value((-1.0))}), listed({Value(22.0), TX(348), TX(7826), Value(1.0), Value(7.0)})})}; call(G.cars2_2240, undefined, t147606, uint32_t(4)); });
(void)({ const Value t147607[] = {K_68138, i_68139, Value((num(get(i_68139, NM(133), SITE(99905))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(63), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1015), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1690), {TX(65), Value(1.0), Value(2.0)})})})}; call(G.people3_2239, undefined, t147607, uint32_t(4)); });
return undefined;
}
// function 69408
Value w11046(const Call& c) { (void)c;   Box* e_68743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_68754 = c[0]; 
return Value((num(v_68754) * (1.03 - (0.02 * num(e_68743->v)))));
}
// one4 69766
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value K_68973 = c[0]; Value q2_68974 = c[1]; Value d_68975 = c[2]; Value o_68976 = c[3]; Value t150002 = c[4]; if (t150002.undef()) t150002 = Value(0.0); Value i_68977 = t150002; 
if (equal(get(o_68976, NM(138), SITE(101347)), TX(921))) {
(void)({ const Value t150003[] = {K_68973, add(get(q2_68974, NM(77), SITE(101348)), d_68975), get(q2_68974, NM(133), SITE(101349)), ({ const Value t150004 = get(o_68976, NM(139), SITE(101350)); truthy(t150004) ? t150004 : Value(1.0); }), add(get(q2_68974, NM(135), SITE(101351)), i_68977)}; call(G.chair_2253, undefined, t150003, uint32_t(5)); });
}
(void)({ const Value t150005 = K_68973; ({ const Value t150006[] = {add(get(q2_68974, NM(77), SITE(101352)), d_68975), get(q2_68974, NM(133), SITE(101353)), ({ Obj* t150007 = object(2); copyInto(t150007, ({ const Value t150008 = K_68973; ({ const Value t150009[] = {add(Value((num(get(q2_68974, NM(135), SITE(101354))) * 3.0)), i_68977)}; invoke(t150008, NM(368), SITE(101355), t150009, uint32_t(1)); }); })); copyInto(t150007, o_68976); Value{t150007}; })}; invoke(t150005, NM(151), SITE(101356), t150006, uint32_t(3)); }); });
return undefined;
}
// showgirls 70134
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value K_69252 = c[0]; Value q2_69253 = c[1]; Value T5_69254 = c[2]; 
if (less(get(get(K_69252, NM(145), SITE(101744)), NM(128), SITE(101745)), Value(0.3), 1)) {
return undefined;
}
Value P15_69255 = f128(K_69252, T5_69254, undefined); Value c2_69256 = ({ Value t150579 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t150579, Jmod(std::fabs(num(get(q2_69253, NM(135), SITE(101746)))), 3.0)); }); double sw_69257 = (0.1 * std::sin((num(get(K_69252, NM(148), SITE(101747))) * 2.0)));
for (Walk t150580(listed({Value((-1.0)), Value(1.0)})); t150580.next();) { Value a2_69258 = t150580.now();
{
{ double e_69259 = 0.0;
for (; (e_69259 < 7.0); (e_69259 = (e_69259 + 1.0))) {
{
double u_69260 = ((-1.3) + ((e_69259 * 2.6) / 6.0));
(void)({ const Value t150582 = P15_69255; ({ const Value t150583[] = {listed({listed({listed({a2_69258, Value(1.4)}), listed({add(a2_69258, Value((std::sin(u_69260) * 0.62))), Value((1.45 + (std::cos(u_69260) * 0.72)))}), listed({add(a2_69258, Value((std::sin(u_69260) * (0.95 + (sw_69257 * 0.3))))), Value((1.35 + (std::cos(u_69260) * 1.1)))})})}), c2_69256, Value(Jmax(2.0, (0.22 * num(get(T5_69254, NM(250), SITE(101748))))))}; invoke(t150582, NM(261), SITE(101749), t150583, uint32_t(3)); }); });
}
} }
(void)({ const Value t150584 = K_69252; ({ const Value t150585[] = {add(get(q2_69253, NM(77), SITE(101750)), a2_69258), get(q2_69253, NM(133), SITE(101751)), ({ Obj* t150586 = object(5); copyInto(t150586, ({ const Value t150587 = K_69252; ({ const Value t150588[] = {add(get(q2_69253, NM(135), SITE(101752)), a2_69258)}; invoke(t150587, NM(368), SITE(101753), t150588, uint32_t(1)); }); })); t150586->put(NM(86), ({ const Value t150589 = K_69252; ({ const Value t150590[] = {c2_69256}; invoke(t150589, NM(248), SITE(101754), t150590, uint32_t(1)); }); })); t150586->put(NM(92), TX(7887)); t150586->put(NM(138), ((std::sin(num(add(Value((num(get(K_69252, NM(148), SITE(101755))) * 0.6)), a2_69258))) > 0.3) ? TX(1015) : TX(65))); t150586->put(NM(139), Value((-num(a2_69258)))); Value{t150586}; })}; invoke(t150584, NM(151), SITE(101756), t150585, uint32_t(3)); }); });
(void)({ const Value t150591 = P15_69255; ({ const Value t150592[] = {listed({listed({listed({a2_69258, Value(1.86)}), listed({Value((num(a2_69258) - 0.1)), Value(2.4)})}), listed({listed({a2_69258, Value(1.86)}), listed({add(a2_69258, Value(0.12)), Value(2.42)})}), listed({listed({a2_69258, Value(1.86)}), listed({add(a2_69258, Value(0.02)), Value(2.5)})})}), c2_69256, Value(Jmax(1.6, (0.1 * num(get(T5_69254, NM(250), SITE(101757))))))}; invoke(t150591, NM(261), SITE(101758), t150592, uint32_t(3)); }); });
}
}
(void)({ const Value t150593[] = {K_69252, q2_69253, Value(4.0), made(SHAPE(235), {TX(665), Value((-1.0))}), Value(3.0)}; call(G.one4_2259, undefined, t150593, uint32_t(5)); });
(void)({ const Value t150594[] = {K_69252, q2_69253, Value(0.0), made(SHAPE(1335), {Value(1.0), TX(1015)}), Value(4.0)}; call(G.one4_2259, undefined, t150594, uint32_t(5)); });
return undefined;
}
// function 71021
Value w11238(const Call& c) { (void)c;   const Value n3_69810 = c.fn->held_()[0]; const Value a2_69806 = c.fn->held_()[1]; const Value d_69808 = c.fn->held_()[2]; const Value b_69807 = c.fn->held_()[3]; const Value e_69809 = c.fn->held_()[4]; const Value v_69813 = c.fn->held_()[5]; const Value r_69812 = c.fn->held_()[6]; const Value q2_69811 = c.fn->held_()[7];  Value K2_69814 = c[0]; Value P16_69815 = c[1]; 
return ({ const Value t151982 = P16_69815; ({ const Value t151983[] = {n3_69810, Value(function(w11239, "", 1, {n3_69810, a2_69806, d_69808, b_69807, e_69809, K2_69814, v_69813}, 2)), Value(Jmax(1.0, num(r_69812))), q2_69811}; invoke(t151982, NM(273), SITE(102625), t151983, uint32_t(4)); }); });
}
// function 71287
Value w11259(const Call& c) { (void)c;     Value a2_69973 = c[0]; 
return listed({listed({a2_69973, Value(4.0)}), listed({a2_69973, Value(70.0)})});
}
// gum 72400
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70387 = c[0]; 
Value L3_70389 = Value(array()); Value W9_70390 = listed({({ const Value t153327[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2310, undefined, t153327, uint32_t(6)); }), ({ const Value t153328[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2310, undefined, t153328, uint32_t(6)); })});
{ double i_70392 = 0.0;
for (; (i_70392 < 7.0); (i_70392 = (i_70392 + 1.0))) {
{
double y_70393 = (0.42 + (i_70392 * 0.08)); double d_70394 = (truthy(double(i32(i_70392) & i32(1.0))) ? 1.0 : (-1.0)); double x_70395 = ({ double t153330 = (d_70394 * (0.1 + (0.1 * num(f11332(i_70392, s2_70387))))); (t153330 * (1.0 - (i_70392 * 0.06))); });
(void)({ const Value t153331 = W9_70390; ({ const Value t153332[] = {({ const Value t153333[] = {Value(0.02), Value((y_70393 - 0.08)), Value(x_70395), Value(y_70393), Value(0.009), Value(0.004)}; call(G.stick2_2310, undefined, t153333, uint32_t(6)); })}; invoke(t153331, NM(2), SITE(103379), t153332, uint32_t(1)); }); });
(void)({ const Value t153334 = L3_70389; ({ const Value t153335[] = {({ const Value t153336[] = {Value(({ double t153337 = (num(s2_70387) * 5.0); (t153337 + i_70392); })), Value(x_70395), Value((y_70393 + 0.03)), Value((0.11 + (0.05 * num(f11332((20.0 + i_70392), s2_70387))))), Value((0.07 + (0.03 * num(f11332((30.0 + i_70392), s2_70387))))), Value(10.0), Value(0.2)}; call(G.lobe_2311, undefined, t153336, uint32_t(7)); })}; invoke(t153334, NM(2), SITE(103380), t153335, uint32_t(1)); }); });
}
} }
(void)({ const Value t153338 = L3_70389; ({ const Value t153339[] = {({ const Value t153340[] = {Value(((num(s2_70387) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2311, undefined, t153340, uint32_t(7)); })}; invoke(t153338, NM(2), SITE(103381), t153339, uint32_t(1)); }); });
return ({ const Value t153341[] = {({ const Value t153342[] = {L3_70389, W9_70390}; call(G.many2_2309, undefined, t153342, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2313, undefined, t153341, uint32_t(2)); });
}
// oryxes 72972
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70768 = c[0]; Value q2_70769 = c[1]; Value T5_70770 = c[2]; 
if (less(({ const Value t153876 = T5_70770; ({ const Value t153877[] = {Value(2.0)}; invoke(t153876, NM(152), SITE(103629), t153877, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2714(K_70768, q2_70769, T5_70770, TX(8032), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t153879 = ({ const Value t153878[] = {T5_70770, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2353, undefined, t153878, uint32_t(4)); }); f2712(K_70768, q2_70769, T5_70770, TX(8032), t153879, 22.0, made(SHAPE(1782), {Value(0.1)})); });
}
return undefined;
}
// baobab 73515
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value K_71163 = c[0]; Value i_71164 = c[1]; Value T5_71165 = c[2]; 
if (!truthy(({ const Value t155030[] = {K_71163, i_71164, Value((-14.0)), Value(14.0)}; call(G.wide2_2373, undefined, t155030, uint32_t(4)); }))) {
return undefined;
}
Value P15_71166 = ({ const Value t155031[] = {K_71163, i_71164, T5_71165}; call(G.at6_2372, undefined, t155031, uint32_t(3)); }); double h4_71167 = (11.0 + (4.0 * num(({ const Value t155032 = T5_71165; ({ const Value t155033[] = {Value(1.0)}; invoke(t155032, NM(152), SITE(104364), t155033, uint32_t(1)); }); })))); double w_71168 = (2.1 + (0.8 * num(({ const Value t155034 = T5_71165; ({ const Value t155035[] = {Value(2.0)}; invoke(t155034, NM(152), SITE(104365), t155035, uint32_t(1)); }); })))); Value bark2_71169 = ({ const Value t155036 = T5_71165; ({ const Value t155037[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t155036, NM(255), SITE(104366), t155037, uint32_t(1)); }); }); Value ends4_71171 = Value(array());
(void)({ Value t155039; t155039 = ({ const Value t155040 = T5_71165; const Value t155041 = get(t155040, NM(330), SITE(104367)); if (t155041.none()) goto L155038; ({ const Value t155042[] = {({ const Value t155043 = P15_71166; ({ const Value t155044[] = {Value(0.0)}; invoke(t155043, NM(108), SITE(104368), t155044, uint32_t(1)); }); }), ({ const Value t155045 = P15_71166; ({ const Value t155046[] = {Value(0.0)}; invoke(t155045, NM(256), SITE(104369), t155046, uint32_t(1)); }); }), Value(4.0)}; call(t155041, t155040, t155042, uint32_t(3)); }); }); L155038: t155039; });
for (Walk t155047(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t155047.next();) { Value a2_71182 = t155047.now();
(void)f11509(((num(a2_71182) * w_71168) * 0.62), (h4_71167 * 0.56), a2_71182, ((h4_71167 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_71182))))), 0.62, 2.0, P15_71166, bark2_71169, T5_71165, ends4_71171);
}
(void)({ const Value t155048 = P15_71166; ({ const Value t155049[] = {listed({listed({Value(((-w_71168) * 1.3)), Value(0.0)}), listed({Value((-w_71168)), Value((h4_71167 * 0.06))}), listed({Value(((-w_71168) * 0.92)), Value((h4_71167 * 0.2))}), listed({Value(((-w_71168) * 0.98)), Value((h4_71167 * 0.36))}), listed({Value(((-w_71168) * 0.8)), Value((h4_71167 * 0.5))}), listed({Value(((-w_71168) * 0.5)), Value((h4_71167 * 0.6))}), listed({Value(((-w_71168) * 0.16)), Value((h4_71167 * 0.57))}), listed({Value((w_71168 * 0.2)), Value((h4_71167 * 0.61))}), listed({Value((w_71168 * 0.58)), Value((h4_71167 * 0.57))}), listed({Value((w_71168 * 0.84)), Value((h4_71167 * 0.48))}), listed({Value((w_71168 * 1.02)), Value((h4_71167 * 0.33))}), listed({Value((w_71168 * 0.94)), Value((h4_71167 * 0.16))}), listed({Value((w_71168 * 1.04)), Value((h4_71167 * 0.05))}), listed({Value((w_71168 * 1.36)), Value(0.0)})}), bark2_71169}; invoke(t155048, NM(260), SITE(104370), t155049, uint32_t(2)); }); });
(void)({ const Value t155050 = P15_71166; ({ const Value t155051[] = {listed({listed({Value((w_71168 * 0.3)), Value(0.0)}), listed({Value((w_71168 * 0.42)), Value((h4_71167 * 0.3))}), listed({Value((w_71168 * 0.34)), Value((h4_71167 * 0.59))}), listed({Value((w_71168 * 0.58)), Value((h4_71167 * 0.57))}), listed({Value((w_71168 * 0.84)), Value((h4_71167 * 0.48))}), listed({Value((w_71168 * 1.02)), Value((h4_71167 * 0.33))}), listed({Value((w_71168 * 0.94)), Value((h4_71167 * 0.16))}), listed({Value((w_71168 * 1.04)), Value((h4_71167 * 0.05))}), listed({Value((w_71168 * 1.36)), Value(0.0)})}), ({ const Value t155052 = K_71163; ({ const Value t155053[] = {G.BLACK9_2342, Value(0.14)}; invoke(t155052, NM(248), SITE(104371), t155053, uint32_t(2)); }); }), Value(false)}; invoke(t155050, NM(260), SITE(104372), t155051, uint32_t(3)); }); });
if (less(get(P15_71166, NM(250), SITE(104373)), Value(3.0), 1)) {
(void)({ const Value t155054 = P15_71166; ({ const Value t155055[] = {({ const Value t155056 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t155057[] = {Value(function(w11510, "", 1, {Value(w_71168), Value(h4_71167)}, 2))}; invoke(t155056, NM(16), SITE(104374), t155057, uint32_t(1)); }); }), ({ const Value t155058 = K_71163; ({ const Value t155059[] = {G.BLACK9_2342, Value(0.2)}; invoke(t155058, NM(248), SITE(104375), t155059, uint32_t(2)); }); }), Value(0.8)}; invoke(t155054, NM(261), SITE(104376), t155055, uint32_t(3)); }); });
}
Value g_71172 = ({ const Value t155060[] = {K_71163}; call(G.green_2382, undefined, t155060, uint32_t(1)); });
if (less(g_71172, Value(0.15), 1)) {
{
for (Walk t155061(ends4_71171); t155061.next();) { const Value t155062 = listOf(t155061.now()); Value a2_71184 = element(t155062, 0.0); Value b_71185 = element(t155062, 1.0);
if (less(b_71185, Value((h4_71167 * 0.74)), 1)) {
{
(void)({ const Value t155063 = P15_71166; ({ const Value t155064[] = {listed({listed({Value((num(a2_71184) - 1.1)), b_71185}), listed({Value((num(a2_71184) - 0.7)), add(b_71185, Value(0.7))}), listed({a2_71184, add(b_71185, Value(0.9))}), listed({add(a2_71184, Value(0.8)), add(b_71185, Value(0.6))}), listed({add(a2_71184, Value(1.1)), b_71185}), listed({a2_71184, Value((num(b_71185) - 0.3))})}), ({ const Value t155065 = T5_71165; ({ const Value t155066[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_71172)))}; invoke(t155065, NM(255), SITE(104377), t155066, uint32_t(2)); }); }), Value(false)}; invoke(t155063, NM(260), SITE(104378), t155064, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t155067 = K_71163; ({ const Value t155068[] = {Value((num(get(i_71164, NM(77), SITE(104379))) - 3.4)), Value((num(get(i_71164, NM(133), SITE(104380))) - 1.0)), ({ Obj* t155069 = object(3); copyInto(t155069, ({ const Value t155070 = K_71163; ({ const Value t155071[] = {Value(Jmod(num(get(i_71164, NM(131), SITE(104381))), 97.0))}; invoke(t155070, NM(368), SITE(104382), t155071, uint32_t(1)); }); })); t155069->put(NM(138), TX(921)); t155069->put(NM(567), TX(2023)); Value{t155069}; })}; invoke(t155067, NM(151), SITE(104383), t155068, uint32_t(3)); }); });
(void)({ const Value t155072 = K_71163; ({ const Value t155073[] = {Value((num(get(i_71164, NM(77), SITE(104384))) - 4.6)), Value((num(get(i_71164, NM(133), SITE(104385))) - 1.0)), ({ Obj* t155074 = object(4); copyInto(t155074, ({ const Value t155075 = K_71163; ({ const Value t155076[] = {Value(Jmod(num(get(i_71164, NM(131), SITE(104386))), 91.0))}; invoke(t155075, NM(368), SITE(104387), t155076, uint32_t(1)); }); })); t155074->put(NM(138), TX(921)); t155074->put(NM(567), TX(2023)); t155074->put(NM(139), Value(1.0)); Value{t155074}; })}; invoke(t155072, NM(151), SITE(104388), t155073, uint32_t(3)); }); });
return undefined;
}
// windpump 73674
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_71271 = c[0]; Value i_71272 = c[1]; Value T5_71273 = c[2]; 
if (!truthy(({ const Value t155398[] = {K_71271, i_71272, Value((-16.0)), Value(16.0)}; call(G.wide2_2373, undefined, t155398, uint32_t(4)); }))) {
return undefined;
}
Value P15_71274 = ({ const Value t155399[] = {K_71271, i_71272, T5_71273}; call(G.at6_2372, undefined, t155399, uint32_t(3)); });
(void)({ const Value t155400[] = {K_71271, P15_71274, get(T5_71273, NM(255), SITE(104624)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t155401 = T5_71273; ({ const Value t155402[] = {Value(1.0)}; invoke(t155401, NM(152), SITE(104625), t155402, uint32_t(1)); }); })))))}; call(G.pumpWheel_2375, undefined, t155400, uint32_t(5)); });
(void)({ const Value t155403[] = {K_71271, P15_71274, get(T5_71273, NM(255), SITE(104626)), Value(2.4), Value(7.0)}; call(G.dam_2376, undefined, t155403, uint32_t(5)); });
(void)({ const Value t155404 = P15_71274; ({ const Value t155405[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_71273, NM(48), SITE(104627)), Value(1.4)}; invoke(t155404, NM(261), SITE(104628), t155405, uint32_t(3)); }); });
(void)({ const Value t155406 = P15_71274; ({ const Value t155407[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t155408 = T5_71273; ({ const Value t155409[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t155408, NM(255), SITE(104629), t155409, uint32_t(1)); }); })}; invoke(t155406, NM(107), SITE(104630), t155407, uint32_t(5)); }); });
Value k_71275 = (equal(get(get(K_71271, NM(145), SITE(104631)), NM(393), SITE(104632)), TX(8070)) ? TX(1288) : TX(1212));
(void)({ const Value t155410[] = {K_71271, ({ const Value t155411[] = {K_71271, get(i_71272, NM(131), SITE(104633)), Value((-2.0))}; call(G.day10_2335, undefined, t155411, uint32_t(3)); }), Value(function(w11532, "", 0, {K_71271, k_71275, i_71272}, 2))}; call(G.show_2337, undefined, t155410, uint32_t(3)); });
(void)({ Value t155412 = add(get(i_71272, NM(77), SITE(104634)), Value(12.0)); Value t155413 = get(i_71272, NM(133), SITE(104635)); Value t155414 = get(i_71272, NM(131), SITE(104636)); f2711(K_71271, TX(2079), t155412, t155413, Value(5.0), t155414, get(T5_71273, NM(255), SITE(104637)), undefined, undefined); });
return undefined;
}
// function 75126
Value w11666(const Call& c) { (void)c;   const Value P15_71895 = c.fn->held_()[0]; const Value mat5_71896 = c.fn->held_()[1]; const Value S37_71894 = c.fn->held_()[2];   
(void)({ const Value t157395 = P15_71895; ({ const Value t157396[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t157397[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_71896, undefined, t157397, uint32_t(1)); }), Value(false)}; invoke(t157395, NM(107), SITE(105929), t157396, uint32_t(6)); }); });
{ double e_71898 = 0.0;
for (; (e_71898 < 8.0); (e_71898 = (e_71898 + 1.0))) {
{
double x_71899 = ((-1.45) + (e_71898 * 0.41)); Value q2_71900 = ({ Value t157400 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t157400, Jmod(num(({ double t157399 = e_71898; add(Value(t157399), get(S37_71894, NM(135), SITE(105930))); })), 3.0)); });
(void)({ const Value t157401 = P15_71895; ({ const Value t157402[] = {listed({listed({Value((x_71899 - 0.19)), Value(0.82)}), listed({Value((x_71899 - 0.05)), Value(0.92)}), listed({Value((x_71899 + 0.12)), Value(0.84)}), listed({Value((x_71899 + 0.2)), Value(0.92)}), listed({Value((x_71899 + 0.2)), Value(0.76)}), listed({Value((x_71899 + 0.12)), Value(0.8)}), listed({Value((x_71899 - 0.05)), Value(0.75)})}), ({ const Value t157403[] = {q2_71900}; call(mat5_71896, undefined, t157403, uint32_t(1)); })}; invoke(t157401, NM(260), SITE(105931), t157402, uint32_t(2)); }); });
}
} }
(void)f2781(S37_71894, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// disc 75444
Value w11705(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71998 = c.fn->held_()[0]; const Value X_71999 = c.fn->held_()[1]; const Value Y_72000 = c.fn->held_()[2]; const Value m3_71995 = c.fn->held_()[3]; const Value ink_71996 = c.fn->held_()[4]; const Value x_71993 = c.fn->held_()[5]; const Value dir_71997 = c.fn->held_()[6]; const Value y_71994 = c.fn->held_()[7];  Value a2_72024 = c[0]; Value b_72025 = c[1]; Value r_72026 = c[2]; Value f3_72027 = c[3]; Value s2_72028 = c[4]; 
(void)({ const Value t157762 = c2_71998; invoke(t157762, NM(174), SITE(106152), nullptr, uint32_t(0)); });
(void)({ const Value t157763 = c2_71998; ({ const Value t157764[] = {f11699(a2_72024, x_71993, m3_71995, dir_71997), Value(f11700(b_72025, y_71994, m3_71995)), Value(std::fabs((num(r_72026) * num(m3_71995)))), Value(0.0), Value(G.TAU40_2418)}; invoke(t157763, NM(190), SITE(106153), t157764, uint32_t(5)); }); });
if (truthy(f3_72027)) {
{
(void)({ const Value t157765 = f3_72027; set(c2_71998, NM(25), t157765, SITE(106154)); t157765; });
(void)({ const Value t157766 = c2_71998; invoke(t157766, NM(176), SITE(106155), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72028)) {
{
(void)({ const Value t157767 = ink_71996; set(c2_71998, NM(173), t157767, SITE(106156)); t157767; });
(void)({ const Value t157768 = c2_71998; invoke(t157768, NM(178), SITE(106157), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 77430
Value f11845(Value X_73093, Value K_73083) { 
return ({ const Value t160676 = get(K_73083, NM(144), SITE(107971)); ({ const Value t160677[] = {X_73093}; invoke(t160676, NM(40), SITE(107972), t160677, uint32_t(1)); }); });
}
// step4 79233
Value f11947(double a2_73835, double w2_73836, double y2_73837, double h4_73838, Value P15_73821, Value roof5_73825, Value gold2_73826, Value T5_73820) { 
(void)({ const Value t162788 = P15_73821; ({ const Value t162789[] = {listed({listed({Value((a2_73835 - w2_73836)), Value(y2_73837)}), listed({Value((a2_73835 - (w2_73836 * 0.78))), Value((y2_73837 + h4_73838))}), listed({Value((a2_73835 + (w2_73836 * 0.78))), Value((y2_73837 + h4_73838))}), listed({Value((a2_73835 + w2_73836)), Value(y2_73837)})}), roof5_73825}; invoke(t162788, NM(260), SITE(109291), t162789, uint32_t(2)); }); });
for (Walk t162790(listed({Value((-1.0)), Value(1.0)})); t162790.next();) { Value d_73839 = t162790.now();
(void)({ const Value t162791 = P15_73821; ({ const Value t162792[] = {listed({listed({Value((a2_73835 + (num(d_73839) * w2_73836))), Value(y2_73837)}), listed({Value((a2_73835 + (num(d_73839) * (w2_73836 + 1.0)))), Value((y2_73837 + 0.2)), Value((a2_73835 + (num(d_73839) * (w2_73836 + 1.2)))), Value((y2_73837 + 1.3))})}), null, gold2_73826}; invoke(t162791, NM(501), SITE(109292), t162792, uint32_t(3)); }); });
}
if (less(get(T5_73820, NM(250), SITE(109293)), Value(2.4), 1)) {
(void)({ const Value t162793 = P15_73821; ({ const Value t162794[] = {listed({({ Arr* t162795 = array(1); spread(t162795, ({ const Value t162796 = global(NM(169), SITE(109294)); ({ const Value t162797[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w11948, "", 2, {Value(a2_73835), Value(w2_73836), Value(y2_73837)}, 2))}; invoke(t162796, NM(125), SITE(109295), t162797, uint32_t(2)); }); })); Value{t162795}; })}), gold2_73826, Value(1.0)}; invoke(t162793, NM(261), SITE(109296), t162794, uint32_t(3)); }); });
}
return undefined;
}
// w 80486
double f12031(double y_74478) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_74478 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t164491[] = {Value(y_74478), Value(74.0), Value(100.0)}; call(G.ease_227, undefined, t164491, uint32_t(3)); }))));
}
// up6 81144
Value f12103(Value a2_74965, Value b_74966, Value k_74967, Value j_74968, Value K_74957, Value q2_74958) { 
Value w_74969 = add(get(K_74957, NM(148), SITE(111214)), j_74968);
(void)({ const Value t166019 = K_74957; ({ const Value t166020[] = {TX(739), add(get(q2_74958, NM(77), SITE(111215)), a2_74965), get(q2_74958, NM(133), SITE(111216)), made(SHAPE(1848), {Value((truthy(double(i32(num(j_74968)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_74969, k_74967, ({ Value t166021 = listed({TX(1868), TX(7528), TX(8197), TX(7585)}); element(t166021, Jmod(num(j_74968), 4.0)); }), b_74966})}; invoke(t166019, NM(973), SITE(111217), t166020, uint32_t(4)); }); });
return undefined;
}
// function 81504
Value w12150(const Call& c) { (void)c;     Value q2_75212 = c[0]; 
return Value(!equal(element(q2_75212, 0.0), TX(8203)));
}
// species 82171
Value w12172(const Call& c) { (void)c;     Value r_75234 = c[0]; Value d_75235 = c[1]; 
return (less(r_75234, Value(0.34), 0) ? listed({TX(8205), Value(9.0), Value(17.0)}) : (less(r_75234, Value(0.56), 0) ? listed({TX(77), Value(6.0), Value(11.0)}) : (less(r_75234, Value(0.72), 0) ? listed({TX(2079), Value(2.4), Value(5.0)}) : (less(r_75234, Value((0.92 - (num(d_75235) * 0.02))), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(8065), Value(1.6), Value(3.4)})))));
}
// function 82941
Value w12233(const Call& c) { (void)c;     Value e_75401 = c[0]; 
return Value(!equal(e_75401, TX(719)));
}
// wat 83019
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_75457 = c[0]; Value i_75458 = c[1]; Value T5_75459 = c[2]; 
Value P15_75460 = ({ const Value t167124[] = {K_75457, T5_75459, i_75458}; call(G.P03_2628, undefined, t167124, uint32_t(3)); }); Value mat5_75461 = ({ const Value t167125[] = {K_75457}; call(G.near6_2426, undefined, t167125, uint32_t(1)); }); const Value t167126 = K_75457; needObject(t167126); Value L3_75462 = get(t167126, NM(186), SITE(111851)); Value gold2_75463 = ({ const Value t167127[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_75461, undefined, t167127, uint32_t(1)); }); Value red_75464 = ({ const Value t167128[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_75461, undefined, t167128, uint32_t(1)); }); Value rim4_75465 = ({ const Value t167129[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_75461, undefined, t167129, uint32_t(1)); }); Value w_75466 = ({ const Value t167130[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_75461, undefined, t167130, uint32_t(1)); });
(void)({ const Value t167131 = P15_75460; ({ const Value t167132[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t167133[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_75461, undefined, t167133, uint32_t(1)); })}; invoke(t167131, NM(107), SITE(111852), t167132, uint32_t(5)); }); });
(void)({ const Value t167134 = P15_75460; ({ const Value t167135[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_75466}; invoke(t167134, NM(107), SITE(111853), t167135, uint32_t(5)); }); });
(void)({ const Value t167136 = P15_75460; ({ const Value t167137[] = {({ const Value t167140 = ({ const Value t167138 = global(NM(169), SITE(111854)); ({ const Value t167139[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12249, "", 2, {}, 2))}; invoke(t167138, NM(125), SITE(111855), t167139, uint32_t(2)); }); }); ({ const Value t167141[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t167140, NM(402), SITE(111856), t167141, uint32_t(1)); }); }), gold2_75463, Value(1.4)}; invoke(t167136, NM(261), SITE(111857), t167137, uint32_t(3)); }); });
(void)({ const Value t167142 = P15_75460; ({ const Value t167143[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_75466}; invoke(t167142, NM(107), SITE(111858), t167143, uint32_t(5)); }); });
{ double e_75470 = 0.0;
for (; (e_75470 < 8.0); (e_75470 = (e_75470 + 1.0))) {
{
double x_75471 = ((-13.8) + (e_75470 * 3.94));
(void)({ const Value t167145 = P15_75460; ({ const Value t167146[] = {Value((x_75471 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_75463}; invoke(t167145, NM(107), SITE(111859), t167146, uint32_t(5)); }); });
(void)({ const Value t167147 = P15_75460; ({ const Value t167148[] = {listed({listed({Value((x_75471 - 0.7)), Value(8.9)}), listed({Value(x_75471), Value(7.7)}), listed({Value((x_75471 + 0.7)), Value(8.9)})}), gold2_75463, Value(false)}; invoke(t167147, NM(260), SITE(111860), t167148, uint32_t(3)); }); });
}
} }
for (Walk t167149(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t167149.next();) { Value x_75472 = t167149.now();
{
(void)({ const Value t167150 = P15_75460; ({ const Value t167151[] = {Value((num(x_75472) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t167152[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_75461, undefined, t167152, uint32_t(1)); })}; invoke(t167150, NM(107), SITE(111861), t167151, uint32_t(5)); }); });
(void)({ const Value t167153 = P15_75460; ({ const Value t167154[] = {listed({listed({Value((num(x_75472) - 0.95)), Value(6.6)}), listed({x_75472, Value(8.2)}), listed({add(x_75472, Value(0.95)), Value(6.6)})}), gold2_75463}; invoke(t167153, NM(260), SITE(111862), t167154, uint32_t(2)); }); });
}
}
(void)({ const Value t167155 = P15_75460; ({ const Value t167156[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t167157 = K_75457; ({ const Value t167158[] = {({ const Value t167159 = K_75457; ({ const Value t167160[] = {({ const Value t167161 = L3_75462; ({ const Value t167162[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t167161, NM(282), SITE(111863), t167162, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_75462, NM(218), SITE(111864)))))}; invoke(t167159, NM(249), SITE(111865), t167160, uint32_t(3)); }); })}; invoke(t167157, NM(248), SITE(111866), t167158, uint32_t(1)); }); })}; invoke(t167155, NM(107), SITE(111867), t167156, uint32_t(5)); }); });
(void)({ const Value t167163 = P15_75460; ({ const Value t167164[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_75463}; invoke(t167163, NM(260), SITE(111868), t167164, uint32_t(2)); }); });

(void)f12250(17.6, 8.6, 3.0, 0.55, P15_75460, red_75464, rim4_75465, T5_75459, gold2_75463);
(void)f12250(14.0, 11.0, 3.2, 0.5, P15_75460, red_75464, rim4_75465, T5_75459, gold2_75463);
(void)({ const Value t167165 = P15_75460; ({ const Value t167166[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_75463}; invoke(t167165, NM(260), SITE(111869), t167166, uint32_t(2)); }); });
(void)({ const Value t167167 = P15_75460; ({ const Value t167168[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_75464}; invoke(t167167, NM(260), SITE(111870), t167168, uint32_t(2)); }); });
(void)({ const Value t167169 = P15_75460; ({ const Value t167170[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_75463, Value(false)}; invoke(t167169, NM(260), SITE(111871), t167170, uint32_t(3)); }); });
for (Walk t167171(listed({Value((-1.0)), Value(1.0)})); t167171.next();) { Value d_75478 = t167171.now();
(void)({ const Value t167172 = P15_75460; ({ const Value t167173[] = {listed({listed({Value((num(d_75478) * 7.4)), Value(11.4)}), listed({Value((num(d_75478) * 8.8)), Value(11.6), Value((num(d_75478) * 9.1)), Value(13.6)})}), null, gold2_75463, Value(Jmax(1.4, (0.24 * num(get(T5_75459, NM(250), SITE(111872))))))}; invoke(t167172, NM(501), SITE(111873), t167173, uint32_t(4)); }); });
}
(void)({ const Value t167174 = P15_75460; ({ const Value t167175[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_75463}; invoke(t167174, NM(260), SITE(111874), t167175, uint32_t(2)); }); });
if (less(get(L3_75462, NM(218), SITE(111875)), Value(0.02), 1)) {
{
(void)({ const Value t167176[] = {K_75457, ({ const Value t167177 = P15_75460; ({ const Value t167178[] = {Value(0.0)}; invoke(t167177, NM(108), SITE(111876), t167178, uint32_t(1)); }); }), ({ const Value t167179 = P15_75460; ({ const Value t167180[] = {Value(9.0)}; invoke(t167179, NM(256), SITE(111877), t167180, uint32_t(1)); }); }), Value((24.0 * num(get(T5_75459, NM(250), SITE(111878))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_75462, NM(218), SITE(111879)))))}; call(G.glow3_2430, undefined, t167176, uint32_t(6)); });
(void)({ const Value t167181[] = {K_75457, P15_75460, ({ const Value t167182 = global(NM(169), SITE(111880)); ({ const Value t167183[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12251, "", 2, {}, 2))}; invoke(t167182, NM(125), SITE(111881), t167183, uint32_t(2)); }); }), G.WARM13_2389, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t167181, uint32_t(6)); });
}
}
for (Walk t167184(listed({Value((-1.0)), Value(1.0)})); t167184.next();) { Value d_75481 = t167184.now();
{
(void)({ const Value t167185 = P15_75460; ({ const Value t167186[] = {listed({listed({listed({Value((num(d_75481) * 19.0)), Value(0.0)}), listed({Value((num(d_75481) * 19.0)), Value(8.0)})})}), gold2_75463, Value(1.6)}; invoke(t167185, NM(261), SITE(111882), t167186, uint32_t(3)); }); });
(void)({ const Value t167187 = P15_75460; ({ const Value t167188[] = {listed({listed({Value((num(d_75481) * 19.0)), Value(8.0)}), listed({Value(((num(d_75481) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_75457, NM(148), SITE(111883))) * 2.6)))))}), listed({Value(((num(d_75481) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_75481) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_75481) * 19.0)), Value(5.6)})}), ({ const Value t167189[] = {(less(d_75481, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_75461, undefined, t167189, uint32_t(1)); })}; invoke(t167187, NM(260), SITE(111884), t167188, uint32_t(2)); }); });
}
}
if ((less(get(K_75457, NM(127), SITE(111885)), Value(5.5), 1) && less(get(K_75457, NM(127), SITE(111886)), Value(18.5), 0))) {
{ double e_75482 = 0.0;
for (; (e_75482 < 4.0); (e_75482 = (e_75482 + 1.0))) {
(void)({ const Value t167191 = K_75457; ({ const Value t167192[] = {Value(({ double t167193 = (num(get(i_75458, NM(77), SITE(111887))) - 6.0); (t167193 + (e_75482 * 3.4)); })), Value((num(get(i_75458, NM(133), SITE(111888))) - 1.2)), ({ Obj* t167194 = object(3); copyInto(t167194, ({ const Value t167195 = K_75457; ({ const Value t167196[] = {Value(double(i32(num(({ Value t167197 = get(i_75458, NM(131), SITE(111889)); add(t167197, Value(e_75482)); }))) & i32(4095.0)))}; invoke(t167195, NM(368), SITE(111890), t167196, uint32_t(1)); }); })); copyInto(t167194, ((e_75482 < 3.0) ? made(SHAPE(1856), {TX(8129), TX(8129), TX(7877)}) : Value(object()))); t167194->put(NM(139), Value((truthy(double(i32(e_75482) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t167194}; })}; invoke(t167191, NM(151), SITE(111891), t167192, uint32_t(3)); }); });
} }
}
return undefined;
}
// vn 83169
Value w12278(const Call& c) { (void)c;     Value k_75596 = c[0]; 
return listed({listed({TX(8231), TX(8232), TX(8233), TX(8234), TX(8235), TX(8236), TX(8237), TX(8238), TX(8239), TX(8240), TX(8241)}), (equal(k_75596, TX(1950)) ? listed({TX(8242), TX(8243), TX(8244), TX(8245), TX(8246), TX(8247)}) : ((equal(k_75596, TX(8260)) || equal(k_75596, TX(197))) ? listed({TX(8248), TX(8249), TX(8250), TX(8251), TX(8252)}) : (equal(k_75596, TX(8259)) ? listed({TX(8253), TX(8254), TX(8255), TX(8256)}) : listed({TX(8257), TX(8258), TX(8254), TX(8256), TX(8255)}))))});
}
// function 84006
Value w12319(const Call& c) { (void)c;   const Value z_75660 = c.fn->held_()[0]; const Value K_75658 = c.fn->held_()[1];  Value X_75666 = c[0]; 
return (less(z_75660, Value(52.0), 0) ? ({ const Value t167454 = get(K_75658, NM(144), SITE(112031)); ({ const Value t167455[] = {X_75666}; invoke(t167454, NM(40), SITE(112032), t167455, uint32_t(1)); }); }) : ({ const Value t167456 = get(K_75658, NM(78), SITE(112033)); ({ const Value t167457[] = {X_75666, z_75660}; invoke(t167456, NM(53), SITE(112034), t167457, uint32_t(2)); }); }));
}
// either 84205
Value w12349(const Call& c) { (void)c;     Value K_75792 = c[0]; Value k_75793 = c[1]; 
return ({ const Value t167672 = element(({ Value t167670 = get(K_75792, NM(389), SITE(112110)); element(t167670, get(K_75792, NM(390), SITE(112111))); }), k_75793); truthy(t167672) ? t167672 : element(({ Value t167671 = get(K_75792, NM(389), SITE(112112)); element(t167671, get(K_75792, NM(392), SITE(112113))); }), k_75793); });
}
// S_3 85971
Value f12488(Value l_76886, double k_76883) { 
return ({ const Value t171085 = l_76886; ({ const Value t171086[] = {Value(function(w12489, "", 1, {Value(k_76883)}, 2))}; invoke(t171085, NM(16), SITE(114241), t171086, uint32_t(1)); }); });
}
// lagoon 86470
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value X_77053 = c[0]; Value z_77054 = c[1]; Value base10_77055 = c[2]; Value k_77056 = c[3]; Value sd_77057 = c[4]; 
Value n3_77058 = ({ const Value t171500[] = {sd_77057, k_77056, X_77053, z_77054}; call(G.roll3_2748, undefined, t171500, uint32_t(4)); }); double end_77059 = (72.0 + (16.0 * num(({ const Value t171501[] = {sd_77057, Value(1627.0), Value((num(X_77053) / 420.0))}; call(G.noise_229, undefined, t171501, uint32_t(3)); }))));
if (less(z_77054, Value((end_77059 + 16.0)), 0)) {
return ({ const Value t171502[] = {({ Value t171505 = ({ const Value t171503[] = {Value((num(base10_77055) - 0.6)), Value(Jmax(1.4, (num(base10_77055) - 3.0))), ({ const Value t171504[] = {z_77054, Value(40.0), Value(60.0)}; call(G.ease_227, undefined, t171504, uint32_t(3)); })}; call(G.mix3_225, undefined, t171503, uint32_t(3)); }); add(t171505, Value((0.2 * num(n3_77058)))); }), Value((-5.0)), ({ const Value t171506[] = {z_77054, Value((end_77059 - 6.0)), Value((end_77059 + 16.0))}; call(G.ease_227, undefined, t171506, uint32_t(3)); })}; call(G.mix3_225, undefined, t171502, uint32_t(3)); });
}
if (less(z_77054, Value(640.0), 0)) {
return Value(((less(z_77054, Value(200.0), 1) && less(({ const Value t171507[] = {sd_77057, add(k_77056, Value(220.0)), Value((num(X_77053) / ((num(z_77054) * 0.5) + 60.0)))}; call(G.noise_229, undefined, t171507, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_77058))) : (-8.0)));
}
return Value(({ double t171508 = (2.2 + (0.0006 * num(z_77054))); (t171508 + (0.5 * num(n3_77058))); }));
}
// S0 88184
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77919 = c[0]; Value T5_77920 = c[1]; Value t174312 = c[2]; if (t174312.undef()) t174312 = Value(1.0); Value dir_77921 = t174312; 
(void)({ const double t174313 = 0.9; set(get(K_77919, NM(154), SITE(115980)), NM(177), Value(t174313), SITE(115981)); t174313; });
return ({ const Value t174314[] = {K_77919, get(T5_77920, NM(7), SITE(115982)), get(T5_77920, NM(8), SITE(115983)), get(T5_77920, NM(250), SITE(115984)), get(T5_77920, NM(254), SITE(115985)), dir_77921}; call(G.pen5_2429, undefined, t174314, uint32_t(6)); });
}
// garrison 88402
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value K_78090 = c[0]; Value q2_78091 = c[1]; Value T5_78092 = c[2]; 
double dir_78093 = (less(({ const Value t174786 = T5_78092; ({ const Value t174787[] = {Value(1.0)}; invoke(t174786, NM(152), SITE(116255), t174787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174789 = listOf(({ const Value t174788[] = {K_78090, T5_78092, Value(0.9), Value(34.0)}; call(G.pace3_2780, undefined, t174788, uint32_t(4)); })); Value u_78094 = element(t174789, 0.0); Value a2_78095 = element(t174789, 1.0);
(void)({ const Value t174790[] = {K_78090, a2_78095, Value(function(w12674, "", 0, {q2_78091, Value(dir_78093), u_78094, K_78090, T5_78092}, 2))}; call(G.faded2_2781, undefined, t174790, uint32_t(3)); });
return undefined;
}
// function 88487
Value w12684(const Call& c) { (void)c;   const Value a2_78158 = c.fn->held_()[0]; const double d_78160 = num(c.fn->held_()[1]); const double b_78159 = num(c.fn->held_()[2]);  Value u_78164 = c[0]; 
return listed({listed({Value((num(a2_78158) - (num(u_78164) * d_78160))), Value(((b_78159 + 0.11) + ((num(u_78164) - 0.3) * 0.15)))}), listed({Value((num(a2_78158) - (num(add(u_78164, Value(0.05))) * d_78160))), Value(((b_78159 + 0.12) + ((num(u_78164) - 0.3) * 0.15)))})});
}
// function 89258
Value w12753(const Call& c) { (void)c;     Value e_78372 = c[0]; 
return Value(less(get(get(e_78372, NM(145), SITE(116604)), NM(128), SITE(116605)), Value(0.3), 0));
}
// market 90864
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79012 = c[0]; Value w_79013 = c[1]; Value h4_79014 = c[2]; Value sd_79015 = c[3]; Value n3_79016 = c[4]; 
Value S37_79017 = listed({listed({TX(8569), G.TEAL_2880}), listed({TX(8570), G.AMBER_2881}), listed({TX(8571), G.WARM20_2877}), listed({TX(8572), G.ROSE_2879}), listed({TX(8573), G.VIOLET_2882}), listed({TX(8574), G.AMBER_2881}), listed({TX(8575), G.WARM20_2877}), listed({TX(8576), G.ROSE_2879}), listed({TX(8577), G.AMBER_2881}), listed({TX(8578), G.TEAL_2880}), listed({TX(8579), G.COOL2_2878}), listed({TX(8580), G.TEAL_2880}), listed({TX(8581), G.ROSE_2879}), listed({TX(8582), G.VIOLET_2882}), listed({TX(8583), G.COOL2_2878}), listed({TX(8584), G.TEAL_2880}), listed({TX(8585), G.AMBER_2881}), listed({TX(8586), G.WARM20_2877}), listed({TX(8587), G.AMBER_2881}), listed({TX(8588), G.ROSE_2879}), listed({TX(8589), G.COOL2_2878}), listed({TX(8590), G.VIOLET_2882})});
{ Box* s2_79018 = box(Value(0.0));
for (bool t176505 = false;; t176505 = true) { if (t176505) { s2_79018 = box(s2_79018->v); (s2_79018->v = Value((num(s2_79018->v) + 1.0)));
 } if (!less(s2_79018->v, Value(3.0), 0)) break;
{
double W9_79020 = 4.76; double x_79021 = ((-7.2) + (num(s2_79018->v) * 4.82)); double H6_79022 = ({ double t176506 = (num(h4_79014) - 1.4); (t176506 - (2.6 * num(f12902(1.0, sd_79015, s2_79018)))); }); Value wall5_79023 = ({ Value t176507 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t176507, std::floor((5.0 * num(f12902(2.0, sd_79015, s2_79018))))); }); const Value t176510 = listOf(({ const Value t176508[] = {S37_79017, ({ double t176509 = (num(n3_79016) * 3.0); add(Value(t176509), s2_79018->v); })}; call(G.nameAt_2910, undefined, t176508, uint32_t(2)); })); Value name_79024 = element(t176510, 0.0); Value q2_79025 = element(t176510, 1.0);
(void)({ const Value t176511 = B13_79012; ({ const Value t176512[] = {Value(x_79021), Value(0.0), Value(W9_79020), Value(H6_79022), wall5_79023}; invoke(t176511, NM(107), SITE(117229), t176512, uint32_t(5)); }); });
(void)({ const Value t176513 = B13_79012; ({ const Value t176514[] = {Value((x_79021 + 0.2)), Value(0.3), Value((W9_79020 - 0.4)), Value(2.6), ({ const Value t176515 = B13_79012; ({ const Value t176516[] = {G.WARM20_2877, Value(1.0), Value(0.5)}; invoke(t176515, NM(126), SITE(117230), t176516, uint32_t(3)); }); }), Value(0.6)}; invoke(t176513, NM(107), SITE(117231), t176514, uint32_t(6)); }); });
{ double e_79029 = 0.0;
for (; (e_79029 < 3.0); (e_79029 = (e_79029 + 1.0))) {
{
(void)({ const Value t176518 = B13_79012; ({ const Value t176519[] = {listed({listed({Value(((x_79021 + 0.3) + (e_79029 * 1.45))), Value(0.0)}), listed({Value(((x_79021 + 0.25) + (e_79029 * 1.45))), Value(0.8)}), listed({Value(((x_79021 + 1.6) + (e_79029 * 1.45))), Value(0.8)}), listed({Value(((x_79021 + 1.55) + (e_79029 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t176518, NM(260), SITE(117232), t176519, uint32_t(3)); }); });
{ double k_79030 = 0.0;
for (; (k_79030 < 7.0); (k_79030 = (k_79030 + 1.0))) {
(void)({ const Value t176521 = B13_79012; ({ const Value t176522[] = {Value(({ double t176523 = ((x_79021 + 0.4) + (e_79029 * 1.45)); (t176523 + (k_79030 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_79030) & i32(1.0))))), Value(0.13), ({ const Value t176524[] = {B13_79012, ({ Value t176526 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t176526, Jmod(num(add(({ double t176525 = e_79029; add(Value(t176525), s2_79018->v); }), sd_79015)), 5.0)); }), Value(0.75)}; call(G.dim_2903, undefined, t176524, uint32_t(3)); })}; invoke(t176521, NM(246), SITE(117233), t176522, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t176527 = B13_79012; ({ const Value t176528[] = {Value((x_79021 + 0.1)), Value(3.2), Value((W9_79020 - 0.2)), Value(0.8), (truthy(get(B13_79012, NM(140), SITE(117235))) ? ({ const Value t176529[] = {({ const Value t176530 = q2_79025; ({ const Value t176531[] = {Value(function(w12903, "", 1, {}, 2))}; invoke(t176530, NM(16), SITE(117234), t176531, uint32_t(1)); }); })}; call(G.css4_2902, undefined, t176529, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t176527, NM(107), SITE(117236), t176528, uint32_t(6)); }); });
(void)({ const Value t176532 = B13_79012; ({ const Value t176533[] = {name_79024, Value((x_79021 + (W9_79020 / 2.0))), Value(3.38), Value(0.52), q2_79025}; invoke(t176532, NM(37), SITE(117237), t176533, uint32_t(5)); }); });
Value A3_79026 = ({ Value t176534 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t176534, std::floor((4.0 * num(f12902(3.0, sd_79015, s2_79018))))); });
{ double e_79032 = 0.0;
for (; (e_79032 < 8.0); (e_79032 = (e_79032 + 1.0))) {
(void)({ const Value t176536 = B13_79012; ({ const Value t176537[] = {listed({listed({Value((x_79021 + ((e_79032 * W9_79020) / 8.0))), Value(3.15)}), listed({Value(((x_79021 - 0.15) + ((e_79032 * (W9_79020 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_79021 - 0.15) + (((e_79032 + 1.0) * (W9_79020 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_79021 + (((e_79032 + 1.0) * W9_79020) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_79032) & i32(1.0))) ? A3_79026 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t176536, NM(260), SITE(117238), t176537, uint32_t(3)); }); });
} }
double f3_79027 = Jmax(1.0, std::floor(((H6_79022 - 4.4) / 2.8)));
{ double i_79033 = 0.0;
for (; (i_79033 < f3_79027); (i_79033 = (i_79033 + 1.0))) {
{
(void)({ const Value t176539[] = {B13_79012, Value((x_79021 + 0.5)), Value((4.6 + (i_79033 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2877, Value(less(f12902((10.0 + i_79033), sd_79015, s2_79018), Value(0.7), 0))}; call(G.win2_2904, undefined, t176539, uint32_t(7)); });
(void)({ const Value t176540[] = {B13_79012, Value((x_79021 + 2.8)), Value((4.6 + (i_79033 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2877, Value(less(f12902((14.0 + i_79033), sd_79015, s2_79018), Value(0.7), 0))}; call(G.win2_2904, undefined, t176540, uint32_t(7)); });
if (less(f12902((18.0 + i_79033), sd_79015, s2_79018), Value(0.6), 0)) {
{
double y_79034 = (6.5 + (i_79033 * 2.8));
(void)({ const Value t176541 = B13_79012; ({ const Value t176542[] = {listed({listed({Value((x_79021 + 0.2)), Value(y_79034)}), listed({Value(((x_79021 + W9_79020) - 0.2)), Value((y_79034 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t176541, NM(48), SITE(117239), t176542, uint32_t(3)); }); });
{ double k_79035 = 0.0;
for (; (k_79035 < 6.0); (k_79035 = (k_79035 + 1.0))) {
(void)({ const Value t176544 = B13_79012; ({ const Value t176545[] = {Value(((x_79021 + 0.4) + (k_79035 * 0.7))), Value(((y_79034 - 0.62) - (0.1 * double(i32(k_79035) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t176546[] = {B13_79012, ({ Value t176548 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t176548, double(i32(num(({ double t176547 = k_79035; add(Value(t176547), s2_79018->v); }))) & i32(3.0))); })}; call(G.dim_2903, undefined, t176546, uint32_t(2)); }), Value(0.0)}; invoke(t176544, NM(107), SITE(117240), t176545, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12902(4.0, sd_79015, s2_79018), Value(0.6), 0)) {
(void)({ const Value t176549 = B13_79012; ({ const Value t176550[] = {Value(x_79021), Value(H6_79022), Value(W9_79020), Value(0.9), add(sd_79015, s2_79018->v), Value(1.0)}; invoke(t176549, NM(71), SITE(117241), t176550, uint32_t(6)); }); });
} else {
{
(void)({ const Value t176551 = B13_79012; ({ const Value t176552[] = {Value((x_79021 + 1.0)), Value(H6_79022), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t176551, NM(107), SITE(117242), t176552, uint32_t(5)); }); });
(void)({ const Value t176553 = B13_79012; ({ const Value t176554[] = {Value((x_79021 + 1.2)), Value((H6_79022 + 0.3)), Value(1.2), Value(0.5), ({ const Value t176555 = B13_79012; ({ const Value t176556[] = {G.COOL2_2878, Value(0.7), Value(0.3)}; invoke(t176555, NM(126), SITE(117243), t176556, uint32_t(3)); }); })}; invoke(t176553, NM(107), SITE(117244), t176554, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// tower 91097
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79137 = c[0]; 
for (Walk t176845(listed({Value((-0.7)), Value(0.7)})); t176845.next();) { Value x_79138 = t176845.now();
(void)({ const Value t176846 = B13_79137; ({ const Value t176847[] = {listed({listed({x_79138, Value(0.0)}), listed({Value((num(x_79138) * 0.8)), Value(7.4)})}), G.WHITE18_2897, Value(0.14)}; invoke(t176846, NM(48), SITE(117359), t176847, uint32_t(3)); }); });
}
{ double y_79139 = 0.4;
for (; (y_79139 < 7.2); (void)(y_79139 = (y_79139 + 0.4))) {
(void)({ const Value t176849 = B13_79137; ({ const Value t176850[] = {listed({listed({Value((-0.7)), Value(y_79139)}), listed({Value(0.7), Value(y_79139)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t176849, NM(48), SITE(117360), t176850, uint32_t(3)); }); });
} }
(void)({ const Value t176851 = B13_79137; ({ const Value t176852[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t176851, NM(107), SITE(117361), t176852, uint32_t(5)); }); });
(void)({ const Value t176853 = B13_79137; ({ const Value t176854[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_2897, Value(0.06)}; invoke(t176853, NM(48), SITE(117362), t176854, uint32_t(3)); }); });
(void)({ const Value t176855 = B13_79137; ({ const Value t176856[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_2897, Value(0.06)}; invoke(t176855, NM(48), SITE(117363), t176856, uint32_t(3)); }); });
return undefined;
}
// tubesAt 91562
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value Q5_79344 = c[0]; Value z_79345 = c[1]; Value time_79346 = c[2]; Value t177344 = c[3]; if (t177344.undef()) t177344 = Value(2.0); Value many4_79347 = t177344; 
Value a2_79348 = ({ const Value t177345 = Q5_79344; ({ const Value t177346[] = {z_79345}; invoke(t177345, NM(120), SITE(117720), t177346, uint32_t(1)); }); }); Value b_79349 = ({ const Value t177347 = Q5_79344; ({ const Value t177348[] = {z_79345}; invoke(t177347, NM(121), SITE(117721), t177348, uint32_t(1)); }); }); double T5_79350 = (num(add(Value(700.0), b_79349)) - num(a2_79348)); double n3_79351 = Jmax(1.0, Jround((T5_79350 / 1600.0))); Value l_79352 = Value(array());
{ double j_79353 = 0.0;
for (; less(Value(j_79353), many4_79347, 0); (j_79353 = (j_79353 + 1.0))) {
{ double i_79354 = 0.0;
for (; (i_79354 < n3_79351); (i_79354 = (i_79354 + 1.0))) {
{
double u_79355 = (num(({ const Value t177351[] = {({ Value t177353 = ({ Value t177352 = add(time_79346, Value((j_79353 * 23.0))); add(t177352, Value(Jmod(num(get(Q5_79344, NM(131), SITE(117722))), 40.0))); }); add(t177353, Value((((i_79354 * T5_79350) / n3_79351) / 34.0))); }), Value(34.0), Value(T5_79350)}; call(G.flow_2936, undefined, t177351, uint32_t(3)); })) - 300.0);
(void)({ const Value t177354 = l_79352; ({ const Value t177355[] = {made(SHAPE(1914), {(truthy(double(i32(j_79353) & i32(1.0))) ? Value((num(b_79349) - u_79355)) : add(a2_79348, Value(u_79355))), Value((truthy(double(i32(j_79353) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_79353)})}; invoke(t177354, NM(2), SITE(117723), t177355, uint32_t(1)); }); });
}
} }
} }
return l_79352;
}
// function 91581
Value w12988(const Call& c) { (void)c;   const Value h4_79362 = c.fn->held_()[0]; const Value w_79361 = c.fn->held_()[1];   

return made(SHAPE(1915), {h4_79362, add(TX(563), get(h4_79362, NM(131), SITE(117735))), get(h4_79362, NM(131), SITE(117736)), get(h4_79362, NM(56), SITE(117737)), Value(true), f12989(0.0, h4_79362), f12989(1.0, h4_79362), Value(function(w12991, "ground", 1, {w_79361, h4_79362}, 2)), Value(function(w12992, "roof", 2, {h4_79362, w_79361}, 2)), Value(function(w12993, "top", 1, {h4_79362}, 2)), Value(function(w12994, "may", 2, {h4_79362, w_79361}, 2))});
}
// seen 93706
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value K_79547 = c[0]; 
return ({ const Value t177675 = ({ const Value t177674[] = {get(K_79547, NM(144), SITE(117978)), Value((num(get(K_79547, NM(142), SITE(117979))) - 30.0)), add(get(K_79547, NM(143), SITE(117980)), Value(30.0))}; call(G.locksNear_2843, undefined, t177674, uint32_t(3)); }); ({ const Value t177676[] = {Value(function(w13067, "", 1, {K_79547}, 2))}; invoke(t177675, NM(52), SITE(117981), t177676, uint32_t(1)); }); });
}
// PX 94343
Value w13095(const Call& c) { (void)c;   const Value X_79696 = c.fn->held_()[0]; const Value S37_79695 = c.fn->held_()[1];  Value x_79698 = c[0]; 
return Value(((num(x_79698) - num(X_79696)) * num(S37_79695)));
}
// open 94922
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value K_79983 = c[0]; Value i_79984 = c[1]; Value B13_79985 = c[2]; Value T5_79986 = c[3]; Value P15_79987 = c[4]; Value mat5_79988 = c[5]; 
const Value t178861 = K_79983; needObject(t178861); Value L3_79989 = get(t178861, NM(186), SITE(118643)); Value sd_79990 = ({ const Value t178862 = get(i_79984, NM(131), SITE(118644)); truthy(t178862) ? t178862 : Value(1.0); }); bool dome3_79991 = less(({ const Value t178863[] = {sd_79990, Value(8811.0)}; call(G.hash_228, undefined, t178863, uint32_t(2)); }), Value(0.5), 0); Value hull6_79992 = ({ const Value t178864[] = {i_79984, G.HULL3_3056, Value(1.0)}; call(G.pickOf2_3060, undefined, t178864, uint32_t(3)); });
(void)({ const Value t178865 = P15_79987; ({ const Value t178866[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t178867[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_79988, undefined, t178867, uint32_t(1)); })}; invoke(t178865, NM(501), SITE(118645), t178866, uint32_t(2)); }); });
(void)({ const Value t178868 = P15_79987; ({ const Value t178869[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t178868, NM(261), SITE(118646), t178869, uint32_t(3)); }); });
if (dome3_79991) {
{
(void)({ const Value t178870 = get(K_79983, NM(154), SITE(118647)); invoke(t178870, NM(31), SITE(118648), nullptr, uint32_t(0)); });
(void)({ const Value t178871 = get(K_79983, NM(154), SITE(118649)); invoke(t178871, NM(174), SITE(118650), nullptr, uint32_t(0)); });
(void)({ const Value t178872 = get(K_79983, NM(154), SITE(118651)); ({ const Value t178873[] = {({ const Value t178874 = P15_79987; ({ const Value t178875[] = {Value((-30.0))}; invoke(t178874, NM(108), SITE(118652), t178875, uint32_t(1)); }); }), ({ const Value t178876 = P15_79987; ({ const Value t178877[] = {Value(30.0)}; invoke(t178876, NM(256), SITE(118653), t178877, uint32_t(1)); }); }), Value((60.0 * num(get(P15_79987, NM(250), SITE(118654))))), Value(({ Value t178882 = ({ const Value t178878 = P15_79987; ({ const Value t178879[] = {Value(6.5)}; invoke(t178878, NM(256), SITE(118655), t178879, uint32_t(1)); }); }); (num(t178882) - num(({ const Value t178880 = P15_79987; ({ const Value t178881[] = {Value(30.0)}; invoke(t178880, NM(256), SITE(118656), t178881, uint32_t(1)); }); }))); }))}; invoke(t178872, NM(229), SITE(118657), t178873, uint32_t(4)); }); });
(void)({ const Value t178883 = get(K_79983, NM(154), SITE(118658)); invoke(t178883, NM(305), SITE(118659), nullptr, uint32_t(0)); });
(void)({ const Value t178884 = get(K_79983, NM(154), SITE(118660)); ({ const Value t178885[] = {Value(0.0), Value(((-5.2) * num(get(P15_79987, NM(250), SITE(118661)))))}; invoke(t178884, NM(195), SITE(118662), t178885, uint32_t(2)); }); });
(void)f3452(K_79983, P15_79987, Value((-2.4)), Value(4.6), made(SHAPE(544), {mat5_79988, sd_79990, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t178886 = get(K_79983, NM(154), SITE(118663)); invoke(t178886, NM(38), SITE(118664), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t178887 = P15_79987; ({ const Value t178888[] = {f3458(P15_79987, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t178887, NM(261), SITE(118665), t178888, uint32_t(3)); }); });
(void)f3456(K_79983, P15_79987, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t178889[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_79988, undefined, t178889, uint32_t(1)); }), undefined);
(void)({ const Value t178890 = P15_79987; ({ const Value t178891[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t178892[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_79988, undefined, t178892, uint32_t(1)); })}; invoke(t178890, NM(107), SITE(118666), t178891, uint32_t(5)); }); });
(void)({ const Value t178893 = P15_79987; ({ const Value t178894[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t178893, NM(261), SITE(118667), t178894, uint32_t(1)); }); });
}
}
(void)({ const Value t178895 = P15_79987; ({ const Value t178896[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t178897[] = {hull6_79992}; call(mat5_79988, undefined, t178897, uint32_t(1)); })}; invoke(t178895, NM(501), SITE(118668), t178896, uint32_t(2)); }); });
for (Walk t178898(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t178898.next();) { Value x_79993 = t178898.now();
(void)({ const Value t178899 = P15_79987; ({ const Value t178900[] = {x_79993, Value(0.0), Value(0.3), Value(((less(x_79993, Value((-9.0)), 1) && less(x_79993, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t178901[] = {({ const Value t178902 = hull6_79992; ({ const Value t178903[] = {Value(function(w13145, "", 1, {}, 2))}; invoke(t178902, NM(16), SITE(118669), t178903, uint32_t(1)); }); })}; call(mat5_79988, undefined, t178901, uint32_t(1)); })}; invoke(t178899, NM(107), SITE(118670), t178900, uint32_t(5)); }); });
}
(void)({ const Value t178904 = P15_79987; ({ const Value t178905[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t178904, NM(261), SITE(118671), t178905, uint32_t(3)); }); });
(void)({ const Value t178906 = P15_79987; ({ const Value t178907[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t178908[] = {get(T5_79986, NM(892), SITE(118672))}; call(mat5_79988, undefined, t178908, uint32_t(1)); })}; invoke(t178906, NM(107), SITE(118673), t178907, uint32_t(5)); }); });
(void)({ const Value t178909 = P15_79987; ({ const Value t178910[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t178911[] = {get(T5_79986, NM(892), SITE(118674))}; call(mat5_79988, undefined, t178911, uint32_t(1)); })}; invoke(t178909, NM(107), SITE(118675), t178910, uint32_t(5)); }); });
(void)({ const Value t178912 = T5_79986; ({ const Value t178913[] = {B13_79985}; invoke(t178912, NM(435), SITE(118676), t178913, uint32_t(1)); }); });
(void)({ const Value t178914 = P15_79987; ({ const Value t178915[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t178916[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79988, undefined, t178916, uint32_t(1)); })}; invoke(t178914, NM(107), SITE(118677), t178915, uint32_t(5)); }); });
(void)({ const Value t178917 = P15_79987; ({ const Value t178918[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t178919[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79988, undefined, t178919, uint32_t(1)); })}; invoke(t178917, NM(107), SITE(118678), t178918, uint32_t(5)); }); });
(void)({ const Value t178920 = P15_79987; ({ const Value t178921[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t178922[] = {get(T5_79986, NM(892), SITE(118679))}; call(mat5_79988, undefined, t178922, uint32_t(1)); })}; invoke(t178920, NM(501), SITE(118680), t178921, uint32_t(2)); }); });
(void)({ const Value t178923 = P15_79987; ({ const Value t178924[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t178925[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_79988, undefined, t178925, uint32_t(1)); }), Value(2.0)}; invoke(t178923, NM(261), SITE(118681), t178924, uint32_t(3)); }); });
{
Value R4_79995 = ({ Value t178927; t178927 = ({ const Value t178928 = get(T5_79986, NM(818), SITE(118682)); if (t178928.none()) goto L178926; get(t178928, NM(435), SITE(118683)); }); L178926: t178927; }); Value busy3_79996 = ({ const Value t178933 = R4_79995; !truthy(t178933) ? t178933 : ({ const Value t178932 = ({ Value t178930; t178930 = ({ const Value t178931 = get(R4_79995, NM(897), SITE(118684)); if (t178931.none()) goto L178929; lengthOf(t178931, SITE(118685)); }); L178929: t178930; }); truthy(t178932) ? t178932 : Value(less(get(R4_79995, NM(388), SITE(118686)), Value(0.02), 1)); }); }); Value q2_79997 = (truthy(busy3_79996) ? G.AMBER2_3053 : G.MINT_3054);
for (Walk t178934(listed({Value(0.55), Value(1.75)})); t178934.next();) { Value x_79998 = t178934.now();
{
(void)({ const Value t178935 = P15_79987; ({ const Value t178936[] = {x_79998, Value(3.1), Value(0.13), ({ const Value t178937 = K_79983; ({ const Value t178938[] = {q2_79997}; invoke(t178937, NM(248), SITE(118687), t178938, uint32_t(1)); }); })}; invoke(t178935, NM(246), SITE(118688), t178936, uint32_t(4)); }); });
(void)({ const Value t178939[] = {K_79983, ({ const Value t178940 = P15_79987; ({ const Value t178941[] = {x_79998}; invoke(t178940, NM(108), SITE(118689), t178941, uint32_t(1)); }); }), ({ const Value t178942 = P15_79987; ({ const Value t178943[] = {Value(3.1)}; invoke(t178942, NM(256), SITE(118690), t178943, uint32_t(1)); }); }), Value((0.9 * num(get(P15_79987, NM(250), SITE(118691))))), q2_79997, Value((0.2 + (0.4 * num(get(L3_79989, NM(218), SITE(118692))))))}; call(G.glow3_2430, undefined, t178939, uint32_t(6)); });
}
}
}
(void)({ const Value t178944 = P15_79987; ({ const Value t178945[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t178946[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_79988, undefined, t178946, uint32_t(1)); })}; invoke(t178944, NM(107), SITE(118693), t178945, uint32_t(5)); }); });
(void)({ const Value t178947 = P15_79987; ({ const Value t178948[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t178949[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_79988, undefined, t178949, uint32_t(1)); })}; invoke(t178947, NM(107), SITE(118694), t178948, uint32_t(5)); }); });
(void)({ const Value t178950[] = {({ Obj* t178951 = object(2); copyInto(t178951, K_79983); t178951->put(NM(186), ({ const Value t178952[] = {L3_79989, Value(0.55)}; call(G.bright2_3058, undefined, t178952, uint32_t(2)); })); Value{t178951}; }), P15_79987, ({ const Value t178953[] = {i_79984, get(G.NAMES7_3061, NM(388), SITE(118695))}; call(G.pickOf2_3060, undefined, t178953, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t178954[] = {i_79984, listed({G.CYAN_3052, G.AMBER2_3053, G.MINT_3054}), Value(2.0)}; call(G.pickOf2_3060, undefined, t178954, uint32_t(3)); })}; call(G.neonText2_2432, undefined, t178950, uint32_t(7)); });
(void)({ const Value t178955 = P15_79987; ({ const Value t178956[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t178957[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_79988, undefined, t178957, uint32_t(1)); })}; invoke(t178955, NM(107), SITE(118696), t178956, uint32_t(5)); }); });
(void)({ const Value t178958 = P15_79987; ({ const Value t178959[] = {TX(8647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t178960 = K_79983; ({ const Value t178961[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t178960, NM(248), SITE(118697), t178961, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t178958, NM(37), SITE(118698), t178959, uint32_t(7)); }); });
(void)({ const Value t178962 = P15_79987; ({ const Value t178963[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t178964[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_79988, undefined, t178964, uint32_t(1)); })}; invoke(t178962, NM(107), SITE(118699), t178963, uint32_t(5)); }); });
for (Walk t178965(listed({Value((-17.5)), Value((-10.8))})); t178965.next();) { Value x_79999 = t178965.now();
(void)({ const Value t178966 = P15_79987; ({ const Value t178967[] = {x_79999, Value(0.0), Value(0.16), Value(5.6), ({ const Value t178968[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79988, undefined, t178968, uint32_t(1)); })}; invoke(t178966, NM(107), SITE(118700), t178967, uint32_t(5)); }); });
}
for (Walk t178969(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8650)})})); t178969.next();) { const Value t178970 = listOf(t178969.now()); Value x_80000 = element(t178970, 0.0); Value q2_80001 = element(t178970, 1.0); Value t_80002 = element(t178970, 2.0);
{
(void)({ const Value t178971 = P15_79987; ({ const Value t178972[] = {listed({listed({Value((num(x_80000) - 0.9)), Value(0.3)}), listed({Value((num(x_80000) - 0.9)), Value(3.6)}), listed({Value((num(x_80000) - 0.9)), Value(4.5), x_80000, Value(4.5)}), listed({add(x_80000, Value(0.9)), Value(4.5), add(x_80000, Value(0.9)), Value(3.6)}), listed({add(x_80000, Value(0.9)), Value(0.3)})}), ({ const Value t178973[] = {q2_80001}; call(mat5_79988, undefined, t178973, uint32_t(1)); })}; invoke(t178971, NM(501), SITE(118701), t178972, uint32_t(2)); }); });
(void)({ const Value t178974 = P15_79987; ({ const Value t178975[] = {listed({listed({listed({Value((num(x_80000) - 0.9)), Value(1.2)}), listed({add(x_80000, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_80000) - 0.9)), Value(3.2)}), listed({add(x_80000, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t178974, NM(261), SITE(118702), t178975, uint32_t(3)); }); });
(void)({ const Value t178976 = P15_79987; ({ const Value t178977[] = {t_80002, x_80000, Value(1.9), Value(0.7), get(T5_79986, NM(254), SITE(118703))}; invoke(t178976, NM(37), SITE(118704), t178977, uint32_t(5)); }); });
}
}
(void)({ const Value t178978 = P15_79987; ({ const Value t178979[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t178980[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79988, undefined, t178980, uint32_t(1)); }), Value(3.0)}; invoke(t178978, NM(261), SITE(118705), t178979, uint32_t(3)); }); });
{ double e_80003 = 0.0;
for (; (e_80003 < 5.0); (e_80003 = (e_80003 + 1.0))) {
(void)({ const Value t178982 = P15_79987; ({ const Value t178983[] = {Value((11.2 + (e_80003 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t178984[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_79988, undefined, t178984, uint32_t(1)); })}; invoke(t178982, NM(107), SITE(118706), t178983, uint32_t(5)); }); });
} }
(void)({ const Value t178985 = P15_79987; ({ const Value t178986[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t178985, NM(261), SITE(118707), t178986, uint32_t(3)); }); });
for (Walk t178987(listed({Value(11.6), Value(16.6)})); t178987.next();) { Value x_80004 = t178987.now();
(void)({ const Value t178988 = P15_79987; ({ const Value t178989[] = {x_80004, Value(0.0), Value(0.16), Value(0.5), ({ const Value t178990[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_79988, undefined, t178990, uint32_t(1)); })}; invoke(t178988, NM(107), SITE(118708), t178989, uint32_t(5)); }); });
}
(void)({ const Value t178991[] = {K_79983, P15_79987, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3051, Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t178991, uint32_t(6)); });
return undefined;
}
// noren 96841
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K_80895 = c[0]; Value P15_80896 = c[1]; Value o_80897 = restArgs(c, 2); 
return ({ const Value t181087[] = {K_80895, P15_80896, Value(function(w13313, "", 2, {o_80897}, 2))}; call(G.alive_1869, undefined, t181087, uint32_t(3)); });
}
// r 97552
Value f13367(double e_81201, double k_81202, double n3_81203) { Globals& G = *now_; 
return ({ const Value t181613[] = {Value((777.0 + n3_81203)), Value(e_81201), Value(k_81202)}; call(G.hash_228, undefined, t181613, uint32_t(3)); });
}
// lantern 98724
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_81383 = c[0]; Value P15_81384 = c[1]; Value x_81385 = c[2]; Value t181814 = c[3]; if (t181814.undef()) t181814 = Value(1.9); Value h4_81386 = t181814; Value t181815 = c[4]; if (t181815.undef()) t181815 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_81387 = t181815; 
Value f3_81388 = ({ const Value t181817 = ({ const Value t181816[] = {K_81383}; call(G.near6_2426, undefined, t181816, uint32_t(1)); }); ({ const Value t181818[] = {q2_81387}; call(t181817, undefined, t181818, uint32_t(1)); }); }); double k_81389 = (num(h4_81386) / 1.9); Value n3_81390 = ({ const Value t181819[] = {K_81383}; call(G.eve3_3159, undefined, t181819, uint32_t(1)); });
(void)({ const Value t181820 = P15_81384; ({ const Value t181821[] = {Value((num(x_81385) - (0.34 * k_81389))), Value(0.0), Value((0.68 * k_81389)), Value((0.2 * k_81389)), f3_81388}; invoke(t181820, NM(107), SITE(120222), t181821, uint32_t(5)); }); });
(void)({ const Value t181822 = P15_81384; ({ const Value t181823[] = {Value((num(x_81385) - (0.11 * k_81389))), Value((0.2 * k_81389)), Value((0.22 * k_81389)), Value((0.8 * k_81389)), f3_81388}; invoke(t181822, NM(107), SITE(120223), t181823, uint32_t(5)); }); });
(void)({ const Value t181824 = P15_81384; ({ const Value t181825[] = {Value((num(x_81385) - (0.28 * k_81389))), Value((1.0 * k_81389)), Value((0.56 * k_81389)), Value((0.14 * k_81389)), f3_81388}; invoke(t181824, NM(107), SITE(120224), t181825, uint32_t(5)); }); });
(void)({ const Value t181826 = P15_81384; ({ const Value t181827[] = {Value((num(x_81385) - (0.2 * k_81389))), Value((1.14 * k_81389)), Value((0.4 * k_81389)), Value((0.34 * k_81389)), ({ const Value t181828 = K_81383; ({ const Value t181829[] = {({ const Value t181830 = K_81383; ({ const Value t181831[] = {({ const Value t181832 = get(K_81383, NM(186), SITE(120225)); ({ const Value t181833[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t181832, NM(282), SITE(120226), t181833, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_81390}; invoke(t181830, NM(249), SITE(120227), t181831, uint32_t(3)); }); })}; invoke(t181828, NM(248), SITE(120228), t181829, uint32_t(1)); }); })}; invoke(t181826, NM(107), SITE(120229), t181827, uint32_t(5)); }); });
(void)({ const Value t181834 = P15_81384; ({ const Value t181835[] = {listed({listed({Value((num(x_81385) - (0.46 * k_81389))), Value((1.5 * k_81389))}), listed({Value((num(x_81385) - (0.34 * k_81389))), Value((1.5 * k_81389))}), listed({Value((num(x_81385) - (0.08 * k_81389))), Value((1.74 * k_81389))}), listed({x_81385, Value((1.94 * k_81389))}), listed({add(x_81385, Value((0.08 * k_81389))), Value((1.74 * k_81389))}), listed({add(x_81385, Value((0.34 * k_81389))), Value((1.5 * k_81389))}), listed({add(x_81385, Value((0.46 * k_81389))), Value((1.5 * k_81389))}), listed({add(x_81385, Value((0.42 * k_81389))), Value((1.44 * k_81389))}), listed({Value((num(x_81385) - (0.42 * k_81389))), Value((1.44 * k_81389))})}), f3_81388}; invoke(t181834, NM(260), SITE(120230), t181835, uint32_t(2)); }); });
if (less(n3_81390, Value(0.04), 1)) {
(void)({ const Value t181836[] = {K_81383, ({ const Value t181837 = P15_81384; ({ const Value t181838[] = {x_81385}; invoke(t181837, NM(108), SITE(120231), t181838, uint32_t(1)); }); }), ({ const Value t181839 = P15_81384; ({ const Value t181840[] = {Value((1.3 * k_81389))}; invoke(t181839, NM(256), SITE(120232), t181840, uint32_t(1)); }); }), Value((1.6 * num(get(P15_81384, NM(250), SITE(120233))))), G.WARM24_3140, Value((0.4 * num(n3_81390)))}; call(G.glow3_2430, undefined, t181836, uint32_t(6)); });
}
return undefined;
}
// line3 99718
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K_81554 = c[0]; Value i_81555 = c[1]; Value T5_81556 = c[2]; Value low9_81557 = c[3]; 
Value P15_81558 = ({ const Value t182147[] = {K_81554, T5_81556}; call(G.at7_3266, undefined, t182147, uint32_t(2)); }); Value m3_81559 = get(T5_81556, NM(250), SITE(120372)); const Value t182148 = K_81554; needObject(t182148); Value c2_81560 = get(t182148, NM(154), SITE(120373)); Value L3_81561 = get(t182148, NM(186), SITE(120374)); double H6_81562 = 9.5; double A3_81563 = 1500.0; Value f3_81564 = get(T5_81556, NM(255), SITE(120375)); double P05_81565 = Jmax((-A3_81563), (truthy(get(P15_81558, NM(3140), SITE(120379))) ? 0.0 : ((({ Value t182149 = get(get(K_81554, NM(107), SITE(120376)), NM(7), SITE(120377)); (num(t182149) - num(get(T5_81556, NM(108), SITE(120378)))); }) / num(m3_81559)) - 30.0))); double P1_81566 = Jmin(A3_81563, ((({ Value t182150 = get(K_81554, NM(315), SITE(120380)); (num(t182150) - num(get(T5_81556, NM(108), SITE(120381)))); }) / num(m3_81559)) + 30.0));
if ((P1_81566 > P05_81565)) {
{
(void)({ const Value t182151 = c2_81560; invoke(t182151, NM(174), SITE(120382), nullptr, uint32_t(0)); });
{ double e_81569 = std::floor((P05_81565 / 25.0));
for (; (e_81569 <= (P1_81566 / 25.0)); (e_81569 = (e_81569 + 1.0))) {
(void)({ const Value t182153 = c2_81560; ({ const Value t182154[] = {({ const Value t182155 = P15_81558; ({ const Value t182156[] = {Value(((e_81569 * 25.0) - 1.6))}; invoke(t182155, NM(108), SITE(120383), t182156, uint32_t(1)); }); }), ({ const Value t182157 = P15_81558; ({ const Value t182158[] = {Value((H6_81562 - 1.8))}; invoke(t182157, NM(256), SITE(120384), t182158, uint32_t(1)); }); }), Value((3.2 * num(m3_81559))), Value((((H6_81562 - 1.8) - num(({ const Value t182159[] = {Value((e_81569 * 25.0))}; call(low9_81557, undefined, t182159, uint32_t(1)); }))) * num(m3_81559)))}; invoke(t182153, NM(229), SITE(120385), t182154, uint32_t(4)); }); });
} }
(void)({ const Value t182161 = ({ const Value t182160[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_81564, undefined, t182160, uint32_t(1)); }); set(c2_81560, NM(25), t182161, SITE(120386)); t182161; });
(void)({ const Value t182162 = c2_81560; invoke(t182162, NM(176), SITE(120387), nullptr, uint32_t(0)); });
(void)({ const Value t182163 = P15_81558; ({ const Value t182164[] = {Value(P05_81565), Value((H6_81562 - 1.9)), Value((P1_81566 - P05_81565)), Value(1.9), ({ const Value t182165[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_81564, undefined, t182165, uint32_t(1)); }), Value(false)}; invoke(t182163, NM(107), SITE(120388), t182164, uint32_t(6)); }); });
(void)({ const Value t182166 = P15_81558; ({ const Value t182167[] = {Value(P05_81565), Value(H6_81562), Value((P1_81566 - P05_81565)), Value(1.1), ({ const Value t182168[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_81564, undefined, t182168, uint32_t(1)); }), Value(false)}; invoke(t182166, NM(107), SITE(120389), t182167, uint32_t(6)); }); });
(void)({ const Value t182169 = P15_81558; ({ const Value t182170[] = {listed({listed({listed({Value(P05_81565), Value((H6_81562 + 1.1))}), listed({Value(P1_81566), Value((H6_81562 + 1.1))})}), listed({listed({Value(P05_81565), Value((H6_81562 - 1.9))}), listed({Value(P1_81566), Value((H6_81562 - 1.9))})})}), get(T5_81556, NM(48), SITE(120390)), Value(0.8)}; invoke(t182169, NM(261), SITE(120391), t182170, uint32_t(3)); }); });
Value po_81567 = Value(array());
{ double e_81570 = std::floor((P05_81565 / 50.0));
for (; (e_81570 <= (P1_81566 / 50.0)); (e_81570 = (e_81570 + 1.0))) {
(void)({ const Value t182172 = po_81567; ({ const Value t182173[] = {listed({listed({Value((e_81570 * 50.0)), Value((H6_81562 + 1.0))}), listed({Value((e_81570 * 50.0)), Value((H6_81562 + 7.6))}), listed({Value(((e_81570 * 50.0) + 3.0)), Value((H6_81562 + 7.4))})})}; invoke(t182172, NM(2), SITE(120392), t182173, uint32_t(1)); }); });
} }
(void)({ const Value t182174 = P15_81558; ({ const Value t182175[] = {po_81567, ({ const Value t182176[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_81564, undefined, t182176, uint32_t(1)); }), Value(1.0)}; invoke(t182174, NM(261), SITE(120393), t182175, uint32_t(3)); }); });
(void)({ const Value t182177 = P15_81558; ({ const Value t182178[] = {listed({listed({listed({Value(P05_81565), Value((H6_81562 + 6.6))}), listed({Value(P1_81566), Value((H6_81562 + 6.6))})}), listed({listed({Value(P05_81565), Value((H6_81562 + 7.6))}), listed({Value(P1_81566), Value((H6_81562 + 7.6))})})}), get(T5_81556, NM(48), SITE(120394)), Value(0.5)}; invoke(t182177, NM(261), SITE(120395), t182178, uint32_t(3)); }); });
Value t_81568 = f65(i_81555, get(K_81554, NM(148), SITE(120396)));
if (truthy(t_81568)) {
{
Value d_81571 = get(t_81568, NM(139), SITE(120397)); double x_81572 = ({ Value t182179 = get(t_81568, NM(7), SITE(120398)); (num(t182179) - num(get(i_81555, NM(77), SITE(120399)))); }); Value L__81573 = get(t_81568, NM(58), SITE(120400)); double a2_81574 = (less(d_81571, Value(0.0), 1) ? (x_81572 - num(L__81573)) : x_81572); Value b_81575 = (less(d_81571, Value(0.0), 1) ? Value(x_81572) : add(Value(x_81572), L__81573)); double a1_81576 = Jmax(a2_81574, P05_81565); double b1_81577 = Jmin(num(b_81575), P1_81566);
if ((b1_81577 > a1_81576)) {
{
double N8_81578 = 13.0; Value w_81579 = ({ const Value t182180[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_81564, undefined, t182180, uint32_t(1)); }); Value body3_81580 = listed({listed({Value((a2_81574 + (less(d_81571, Value(0.0), 1) ? 0.0 : N8_81578))), Value((H6_81562 + 4.4))}), listed({Value((num(b_81575) - (less(d_81571, Value(0.0), 1) ? N8_81578 : 0.0))), Value((H6_81562 + 4.4))})});
(void)({ const Value t182181 = c2_81560; invoke(t182181, NM(31), SITE(120401), nullptr, uint32_t(0)); });
(void)({ const Value t182182 = c2_81560; invoke(t182182, NM(174), SITE(120402), nullptr, uint32_t(0)); });
(void)({ const Value t182183 = c2_81560; ({ const Value t182184[] = {({ const Value t182185 = P15_81558; ({ const Value t182186[] = {Value(P05_81565)}; invoke(t182185, NM(108), SITE(120403), t182186, uint32_t(1)); }); }), Value(0.0), Value(((P1_81566 - P05_81565) * num(m3_81559))), Value(9999.0)}; invoke(t182183, NM(229), SITE(120404), t182184, uint32_t(4)); }); });
(void)({ const Value t182187 = c2_81560; invoke(t182187, NM(305), SITE(120405), nullptr, uint32_t(0)); });

(void)({ const Value t182188 = P15_81558; ({ const Value t182189[] = {element(element(body3_81580, 0.0), 0.0), Value((H6_81562 + 0.9)), Value(({ Value t182190 = element(element(body3_81580, 1.0), 0.0); (num(t182190) - num(element(element(body3_81580, 0.0), 0.0))); })), Value(3.5), w_81579, Value(false)}; invoke(t182188, NM(107), SITE(120406), t182189, uint32_t(6)); }); });
(void)f13434((num(b_81575) - N8_81578), 1.0, P15_81558, H6_81562, N8_81578, w_81579);
(void)f13434((a2_81574 + N8_81578), (-1.0), P15_81558, H6_81562, N8_81578, w_81579);
(void)({ const Value t182191 = P15_81558; ({ const Value t182192[] = {Value((a2_81574 + 3.0)), Value((H6_81562 + 1.5)), Value((num(L__81573) - 6.0)), Value(0.5), ({ const Value t182193[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_81564, undefined, t182193, uint32_t(1)); }), Value(false)}; invoke(t182191, NM(107), SITE(120407), t182192, uint32_t(6)); }); });
(void)({ const Value t182194 = c2_81560; invoke(t182194, NM(174), SITE(120408), nullptr, uint32_t(0)); });
{ double q2_81585 = std::floor((a1_81576 / 1.3));
for (; (q2_81585 <= (b1_81577 / 1.3)); (q2_81585 = (q2_81585 + 1.0))) {
{
double X_81586 = (q2_81585 * 1.3);
if ((((X_81586 > (a2_81574 + (N8_81578 * 0.8))) && (X_81586 < (num(b_81575) - (N8_81578 * 0.8)))) && (std::fabs(Jmod((X_81586 - a2_81574), 25.0)) > 2.4))) {
(void)({ const Value t182196 = c2_81560; ({ const Value t182197[] = {({ const Value t182198 = P15_81558; ({ const Value t182199[] = {Value(X_81586)}; invoke(t182198, NM(108), SITE(120409), t182199, uint32_t(1)); }); }), ({ const Value t182200 = P15_81558; ({ const Value t182201[] = {Value((H6_81562 + 3.5))}; invoke(t182200, NM(256), SITE(120410), t182201, uint32_t(1)); }); }), Value((0.75 * num(m3_81559))), Value(Jmax(1.0, (0.75 * num(m3_81559))))}; invoke(t182196, NM(229), SITE(120411), t182197, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t182209 = ({ const Value t182202 = K_81554; ({ const Value t182203[] = {({ const Value t182204 = K_81554; ({ const Value t182205[] = {({ const Value t182206 = L3_81561; ({ const Value t182207[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t182206, NM(282), SITE(120412), t182207, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t182208[] = {K_81554}; call(G.eve3_3159, undefined, t182208, uint32_t(1)); })}; invoke(t182204, NM(249), SITE(120413), t182205, uint32_t(3)); }); })}; invoke(t182202, NM(248), SITE(120414), t182203, uint32_t(1)); }); }); set(c2_81560, NM(25), t182209, SITE(120415)); t182209; });
(void)({ const Value t182210 = c2_81560; invoke(t182210, NM(176), SITE(120416), nullptr, uint32_t(0)); });
double hx7_81582 = (less(d_81571, Value(0.0), 1) ? (num(b_81575) - 2.0) : (a2_81574 + 2.0));
if (less(({ const Value t182211[] = {K_81554}; call(G.eve3_3159, undefined, t182211, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t182212[] = {K_81554, ({ const Value t182213 = P15_81558; ({ const Value t182214[] = {Value(hx7_81582)}; invoke(t182213, NM(108), SITE(120417), t182214, uint32_t(1)); }); }), ({ const Value t182215 = P15_81558; ({ const Value t182216[] = {Value((H6_81562 + 1.7))}; invoke(t182215, NM(256), SITE(120418), t182216, uint32_t(1)); }); }), Value((9.0 * num(m3_81559))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t182217[] = {K_81554}; call(G.eve3_3159, undefined, t182217, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t182212, uint32_t(6)); });
}
(void)({ const Value t182218 = c2_81560; invoke(t182218, NM(38), SITE(120419), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t182219(listed({Value((-1.0)), Value(1.0)})); t182219.next();) { Value e_81587 = t182219.now();
if ((({ Value t182223 = ({ const Value t182220 = P15_81558; ({ const Value t182221[] = {Value((num(e_81587) * A3_81563))}; invoke(t182220, NM(108), SITE(120420), t182221, uint32_t(1)); }); }); less(t182223, Value(({ Value t182222 = get(get(K_81554, NM(107), SITE(120421)), NM(7), SITE(120422)); (num(t182222) - (90.0 * num(m3_81559))); })), 1); }) && ({ Value t182227 = ({ const Value t182224 = P15_81558; ({ const Value t182225[] = {Value((num(e_81587) * A3_81563))}; invoke(t182224, NM(108), SITE(120423), t182225, uint32_t(1)); }); }); less(t182227, ({ Value t182226 = get(K_81554, NM(315), SITE(120424)); add(t182226, Value((90.0 * num(m3_81559)))); }), 0); }))) {
{
double y02_81588 = ({ Value t182230 = ({ const Value t182228[] = {Value(((num(e_81587) * A3_81563) - 60.0))}; call(low9_81557, undefined, t182228, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t182230)), num(({ const Value t182229[] = {Value(((num(e_81587) * A3_81563) + 60.0))}; call(low9_81557, undefined, t182229, uint32_t(1)); }))); });
(void)({ const Value t182231 = P15_81558; ({ const Value t182232[] = {listed({listed({Value(((num(e_81587) * A3_81563) - 60.0)), Value(y02_81588)}), listed({Value(((num(e_81587) * A3_81563) - 46.0)), Value(14.0), Value(((num(e_81587) * A3_81563) - 20.0)), Value(22.0)}), listed({Value((num(e_81587) * A3_81563)), Value(30.0), Value(((num(e_81587) * A3_81563) + 24.0)), Value(21.0)}), listed({Value(((num(e_81587) * A3_81563) + 50.0)), Value(14.0), Value(((num(e_81587) * A3_81563) + 62.0)), Value(y02_81588)})}), ({ const Value t182233[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_81564, undefined, t182233, uint32_t(1)); })}; invoke(t182231, NM(501), SITE(120425), t182232, uint32_t(2)); }); });
(void)({ const Value t182234 = P15_81558; ({ const Value t182235[] = {listed({listed({Value((({ double t182236 = (num(e_81587) * A3_81563); (t182236 - (num(e_81587) * 34.0)); }) - 5.0)), Value((H6_81562 - 0.5))}), listed({Value((({ double t182237 = (num(e_81587) * A3_81563); (t182237 - (num(e_81587) * 34.0)); }) - 5.0)), Value((H6_81562 + 5.0))}), listed({Value(({ double t182238 = (num(e_81587) * A3_81563); (t182238 - (num(e_81587) * 34.0)); })), Value((H6_81562 + 7.4))}), listed({Value((({ double t182239 = (num(e_81587) * A3_81563); (t182239 - (num(e_81587) * 34.0)); }) + 5.0)), Value((H6_81562 + 5.0))}), listed({Value((({ double t182240 = (num(e_81587) * A3_81563); (t182240 - (num(e_81587) * 34.0)); }) + 5.0)), Value((H6_81562 - 0.5))})}), ({ const Value t182241[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_81564, undefined, t182241, uint32_t(1)); })}; invoke(t182234, NM(260), SITE(120426), t182235, uint32_t(2)); }); });
{ double k_81589 = 0.0;
for (; (k_81589 < 16.0); (k_81589 = (k_81589 + 1.0))) {
(void)({ const Value t182243[] = {K_81554, P15_81558, Value(({ double t182244 = ((num(e_81587) * A3_81563) - 54.0); (t182244 + (k_81589 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t182245 = T5_81556; ({ const Value t182246[] = {Value((50.0 + k_81589))}; invoke(t182245, NM(152), SITE(120427), t182246, uint32_t(1)); }); }))))), (truthy(Jmod(k_81589, 3.0)) ? TX(2372) : TX(8660)), ({ const Value t182247[] = {({ Value t182248 = get(i_81555, NM(131), SITE(120428)); add(t182248, Value(k_81589)); }), Value(6.0)}; call(G.mod2_3213, undefined, t182247, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_81589 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3200, undefined, t182243, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// y 100455
double f13502(Value x_82102) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_82102) / 13.0), 2.0))));
}
// g 100508
double f13507(double x_82145) { 
return (((66.0 * std::exp((-Jpow(((x_82145 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_82145 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// function 101034
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82436 = c.fn->held_()[0]; const Value q2_82437 = c.fn->held_()[1]; const Value T5_82438 = c.fn->held_()[2];  Value X_82439 = c[0]; Value d_82440 = c[1]; Value u_82441 = c[2]; 
(void)({ const Value t184688 = K_82436; ({ const Value t184689[] = {X_82439, get(q2_82437, NM(133), SITE(121707)), ({ Obj* t184690 = object(3); copyInto(t184690, ({ const Value t184691 = K_82436; ({ const Value t184692[] = {get(q2_82437, NM(135), SITE(121708))}; invoke(t184691, NM(368), SITE(121709), t184692, uint32_t(1)); }); })); t184690->put(NM(139), d_82440); t184690->put(NM(136), ({ const Value t184693[] = {u_82441}; call(G.step3_3310, undefined, t184693, uint32_t(1)); })); Value{t184690}; })}; invoke(t184688, NM(151), SITE(121710), t184689, uint32_t(3)); }); });
(void)({ const Value t184694 = K_82436; ({ const Value t184695[] = {TX(8739), add(X_82439, Value((num(d_82440) * 1.3))), get(q2_82437, NM(133), SITE(121711)), made(SHAPE(1657), {d_82440, Value((num(u_82441) * 7.0)), (less(({ const Value t184696 = T5_82438; ({ const Value t184697[] = {Value(4.0)}; invoke(t184696, NM(152), SITE(121712), t184697, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8740) : TX(1868))})}; invoke(t184694, NM(973), SITE(121713), t184695, uint32_t(4)); }); });
const Value t184704 = listOf(listed({({ const Value t184698 = K_82436; ({ const Value t184699[] = {X_82439, get(q2_82437, NM(133), SITE(121714))}; invoke(t184698, NM(311), SITE(121715), t184699, uint32_t(2)); }); }), ({ const Value t184700 = K_82436; ({ const Value t184701[] = {({ const Value t184702 = get(K_82436, NM(144), SITE(121716)); ({ const Value t184703[] = {X_82439}; invoke(t184702, NM(40), SITE(121717), t184703, uint32_t(1)); }); }), get(q2_82437, NM(133), SITE(121718))}; invoke(t184700, NM(312), SITE(121719), t184701, uint32_t(2)); }); }), get(T5_82438, NM(250), SITE(121720))})); Value x_82442 = element(t184704, 0.0); Value y_82443 = element(t184704, 1.0); Value m3_82444 = element(t184704, 2.0);
(void)({ const Value t184705 = get(K_82436, NM(154), SITE(121721)); invoke(t184705, NM(174), SITE(121722), nullptr, uint32_t(0)); });
(void)({ const Value t184706 = get(K_82436, NM(154), SITE(121723)); ({ const Value t184707[] = {add(x_82442, Value(((num(d_82440) * 0.3) * num(m3_82444)))), Value((num(y_82443) - (0.85 * num(m3_82444))))}; invoke(t184706, NM(181), SITE(121724), t184707, uint32_t(2)); }); });
(void)({ const Value t184708 = get(K_82436, NM(154), SITE(121725)); ({ const Value t184709[] = {add(x_82442, Value(((num(d_82440) * 0.8) * num(m3_82444)))), Value((num(y_82443) - (0.4 * num(m3_82444)))), add(x_82442, Value(((num(d_82440) * 1.5) * num(m3_82444)))), Value((num(y_82443) - (0.5 * num(m3_82444))))}; invoke(t184708, NM(227), SITE(121726), t184709, uint32_t(4)); }); });
(void)({ Value t184714 = get(K_82436, NM(154), SITE(121727)); ({ const Value t184713 = ({ const Value t184711 = ({ const Value t184710[] = {K_82436}; call(G.near6_2426, undefined, t184710, uint32_t(1)); }); ({ const Value t184712[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t184711, undefined, t184712, uint32_t(1)); }); }); set(t184714, NM(173), t184713, SITE(121728)); t184713; }); });
(void)({ const double t184715 = 0.9; set(get(K_82436, NM(154), SITE(121729)), NM(177), Value(t184715), SITE(121730)); t184715; });
(void)({ const Value t184716 = get(K_82436, NM(154), SITE(121731)); invoke(t184716, NM(178), SITE(121732), nullptr, uint32_t(0)); });
return undefined;
}
// teapickers 101761
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K_82982 = c[0]; Value q2_82983 = c[1]; Value T5_82984 = c[2]; 
double n3_82985 = (3.0 + double(i32((num(({ const Value t186342 = T5_82984; ({ const Value t186343[] = {Value(1.0)}; invoke(t186342, NM(152), SITE(122669), t186343, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_82986 = ({ const Value t186344[] = {K_82982, T5_82984}; call(G.at8_3305, undefined, t186344, uint32_t(2)); }); Value f3_82987 = ({ const Value t186345[] = {K_82982}; call(G.near6_2426, undefined, t186345, uint32_t(1)); });
{ double j_82988 = 0.0;
for (; (j_82988 < n3_82985); (j_82988 = (j_82988 + 1.0))) {
{
double a2_82989 = ((j_82988 - (n3_82985 / 2.0)) * 1.8);
(void)({ const Value t186347 = K_82982; ({ const Value t186348[] = {add(get(q2_82983, NM(77), SITE(122670)), Value(a2_82989)), get(q2_82983, NM(133), SITE(122671)), ({ Obj* t186349 = object(8); copyInto(t186349, ({ const Value t186350 = K_82982; ({ const Value t186351[] = {({ Value t186352 = get(q2_82983, NM(135), SITE(122672)); add(t186352, Value(j_82988)); })}; invoke(t186350, NM(368), SITE(122673), t186351, uint32_t(1)); }); })); t186349->put(NM(86), TX(8752)); t186349->put(NM(92), TX(8752)); t186349->put(NM(98), Value(2.0)); t186349->put(NM(99), TX(7886)); t186349->put(NM(138), TX(666)); t186349->put(NM(148), Value(({ double t186353 = (num(get(K_82982, NM(148), SITE(122674))) * 0.5); (t186353 + j_82988); }))); t186349->put(NM(139), Value((truthy(double(i32(j_82988) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t186349}; })}; invoke(t186347, NM(151), SITE(122675), t186348, uint32_t(3)); }); });
(void)({ const Value t186354 = P15_82986; ({ const Value t186355[] = {listed({listed({listed({Value((a2_82989 - 0.16)), Value(1.3)}), listed({Value((a2_82989 + 0.16)), Value(1.0)})})}), ({ const Value t186356[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_82987, undefined, t186356, uint32_t(1)); }), Value(1.4)}; invoke(t186354, NM(261), SITE(122676), t186355, uint32_t(3)); }); });
(void)({ const Value t186357 = P15_82986; ({ const Value t186358[] = {listed({listed({Value((a2_82989 + (truthy(double(i32(j_82988) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_82989 + (truthy(double(i32(j_82988) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_82989 + (truthy(double(i32(j_82988) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_82989 + (truthy(double(i32(j_82988) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t186359[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_82987, undefined, t186359, uint32_t(1)); })}; invoke(t186357, NM(260), SITE(122677), t186358, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 103026
Value w13727(const Call& c) { (void)c;     Value r_83339 = c[0]; 
return listed({r_83339, ({ const Value t187012 = get(r_83339, NM(1314), SITE(122991)); !t187012.none() ? t187012 : Value(1.0); })});
}
// paint_ 103252
Value w13754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_83446 = c[0]; Value draw4_83447 = c[1]; 
Box* run__83460 = box();
Value c2_83448 = get(self, NM(116), SITE(123197)); double W9_83449 = 512.0; double H6_83450 = 384.0;
Box* m3_83451 = box(get(at15_83446, NM(250), SITE(123198))); Value box10_83452 = null; double up6_83453 = 0.82;
Box* notes_83454 = box(null); Box* tone3_83455 = box(null); Box* hue3_83456 = box(null); Box* leaf4_83457 = box(null); Box* plumes_83458 = box(null);
Value run9_83459 = Value(function(w13755, "run9", 0, {at15_83446, Value(reinterpret_cast<uint64_t>(run__83460), 0), Value(reinterpret_cast<uint64_t>(plumes_83458), 0)}, 2)); run__83460->v = Value(function(w13758, "run_", 7, {at15_83446, Value(reinterpret_cast<uint64_t>(leaf4_83457), 0), Value(reinterpret_cast<uint64_t>(hue3_83456), 0), Value(reinterpret_cast<uint64_t>(tone3_83455), 0), draw4_83447, Value(reinterpret_cast<uint64_t>(notes_83454), 0), self}, 2));
if (truthy(get(at15_83446, NM(107), SITE(123199)))) {
{
(void)(box10_83452 = get(get(at15_83446, NM(107), SITE(123200)), NM(121), SITE(123201)));
(void)(m3_83451->v = get(get(at15_83446, NM(107), SITE(123202)), NM(250), SITE(123203)));
}
} else {
if (truthy(get(at15_83446, NM(192), SITE(123204)))) {
{
const Value t187259 = listOf(get(at15_83446, NM(192), SITE(123205))); Value a2_83523 = element(t187259, 0.0); Value b_83524 = element(t187259, 1.0); Value q2_83525 = element(t187259, 2.0);
(void)(m3_83451->v = q2_83525);
(void)(box10_83452 = ({ const Value t187262 = listed({Value(((W9_83449 / 2.0) - ({ double t187260 = (num(a2_83523) / 2.0); (t187260 * num(m3_83451->v)); }))), Value(((H6_83450 * up6_83453) - (num(b_83524) * num(m3_83451->v)))), Value(((W9_83449 / 2.0) + ({ double t187261 = (num(a2_83523) / 2.0); (t187261 * num(m3_83451->v)); }))), Value(((H6_83450 * up6_83453) + (5.0 * num(m3_83451->v))))}); ({ const Value t187263[] = {get(global(NM(14), SITE(123206)), NM(15), SITE(123207))}; invoke(t187262, NM(16), SITE(123208), t187263, uint32_t(1)); }); }));
}
} else {
{ double i_83526 = 0.0;
for (; (i_83526 < 4.0); (i_83526 = (i_83526 + 1.0))) {
{
(void)({ const Value t187265 = self; ({ const Value t187266[] = {Value(true)}; invoke(t187265, NM(305), SITE(123209), t187266, uint32_t(1)); }); });
{ Finally fin_187267([&] {
(void)({ const Value t187268 = self; ({ const Value t187269[] = {Value(false)}; invoke(t187268, NM(305), SITE(123210), t187269, uint32_t(1)); }); });
});
{
(void)({ const Value t187270[] = {c2_83448, Value(W9_83449), Value(H6_83450), m3_83451->v, Value((W9_83449 / 2.0)), Value((H6_83450 * up6_83453)), Value(1.0)}; call(run9_83459, undefined, t187270, uint32_t(7)); });
}
}
(void)(box10_83452 = f3750(c2_83448, W9_83449, H6_83450, (truthy(get(self, NM(341), SITE(123211))) ? 4.0 : 24.0)));
if (!truthy(box10_83452)) {
return null;
}
if (truthy(get(at15_83446, NM(360), SITE(123212)))) {
{
(void)({ Value t187273 = box10_83452; ({ const double t187272 = Jround(((W9_83449 / 2.0) - ({ Value t187271 = get(at15_83446, NM(360), SITE(123213)); (num(t187271) * num(m3_83451->v)); }))); put(t187273, Value(0.0), Value(t187272)); t187272; }); });
(void)({ Value t187276 = box10_83452; ({ const double t187275 = Jround(((W9_83449 / 2.0) + ({ Value t187274 = get(at15_83446, NM(360), SITE(123214)); (num(t187274) * num(m3_83451->v)); }))); put(t187276, Value(2.0), Value(t187275)); t187275; }); });
break;
}
}
bool edge5_83527 = ((less(element(box10_83452, 0.0), Value(1.0), 2) || less(element(box10_83452, 2.0), Value((W9_83449 - 2.0)), 3)) || less(element(box10_83452, 1.0), Value(1.0), 2));
if ((!edge5_83527 || ({ Value t187277 = m3_83451->v; less(t187277, Value((num(get(at15_83446, NM(250), SITE(123215))) * 0.13)), 0); }))) {
break;
}
(void)(m3_83451->v = Value((num(m3_83451->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_83446, NM(153), SITE(123216)))) {
(void)({ Value t187281 = box10_83452; ({ const double t187280 = ({ Value t187279 = element(box10_83452, 3.0); Jmin(num(t187279), Jround(((H6_83450 * up6_83453) + ({ Value t187278 = get(at15_83446, NM(153), SITE(123217)); (num(t187278) * num(m3_83451->v)); })))); }); put(t187281, Value(3.0), Value(t187280)); t187280; }); });
}
double w_83461 = (({ Value t187282 = element(box10_83452, 2.0); (num(t187282) - num(element(box10_83452, 0.0))); }) + 3.0); double h4_83462 = (({ Value t187283 = element(box10_83452, 3.0); (num(t187283) - num(element(box10_83452, 1.0))); }) + 3.0); double broad2_83463 = (truthy(({ const Value t187285 = get(at15_83446, NM(1570), SITE(123219)); !truthy(t187285) ? t187285 : Value(((w_83461 / num(m3_83451->v)) > 90.0)); })) ? ({ Value t187284 = get(at15_83446, NM(1570), SITE(123218)); (num(t187284) / num(m3_83451->v)); }) : 0.0); Value long5_83464 = ({ const Value t187287 = ({ const double t187286 = broad2_83463; !truthy(t187286) ? Value(t187286) : Value(((w_83461 / num(m3_83451->v)) > 500.0)); }); !truthy(t187287) ? t187287 : Value(((h4_83462 / num(m3_83451->v)) < 40.0)); }); Value most_83465 = (truthy(broad2_83463) ? Value((truthy(long5_83464) ? 4096.0 : (((w_83461 / num(m3_83451->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t187288 = get(at15_83446, NM(3), SITE(123220)); truthy(t187288) ? t187288 : Value(512.0); })); Value tall2_83466 = ({ const Value t187289 = get(at15_83446, NM(1029), SITE(123221)); truthy(t187289) ? t187289 : (truthy(broad2_83463) ? Value(Jmin(1024.0, (num(most_83465) / 2.0))) : most_83465); }); Value k_83467 = ({ const Value t187290 = get(at15_83446, NM(158), SITE(123222)); truthy(t187290) ? t187290 : Value(3.0); }); double TW_83469 = Jround(Jmin(num(most_83465), num(f13764(std::ceil((w_83461 * Jmax((num(k_83467) * 0.8), broad2_83463))), most_83465)))); double TH2_83470 = Jround(Jmin(num(tall2_83466), num(f13764(std::ceil((h4_83462 * Jmax((num(k_83467) * 0.8), broad2_83463))), most_83465)))); double kx2_83471 = Jmin((TW_83469 / w_83461), Jmax((num(k_83467) * 1.5), broad2_83463)); double ky2_83472 = Jmin((TH2_83470 / h4_83462), Jmax((num(k_83467) * 1.5), broad2_83463)); Value keep4_83473 = made(SHAPE(1978), {box10_83452, m3_83451->v}); Value out10_83474 = ({ const Value t187291 = self; ({ const Value t187292[] = {Value(TW_83469), Value(TH2_83470)}; invoke(t187291, NM(3149), SITE(123223), t187292, uint32_t(2)); }); }); double ox_83475 = (((W9_83449 / 2.0) - num(element(box10_83452, 0.0))) + 1.5); double oy_83476 = (((H6_83450 * up6_83453) - num(element(box10_83452, 1.0))) + 1.5);
Value j_83477 = (!truthy(broad2_83463) ? Value(1.0) : ({ const Value t187293[] = {Value(({ Value t187294 = get(at15_83446, NM(250), SITE(123224)); (num(t187294) / num(m3_83451->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_83471, ky2_83472)))}; call(G.clamp4_224, undefined, t187293, uint32_t(3)); }));
Box* text2_83478 = box(Value(false));
Value go4_83479 = Value(function(w13766, "go4", 1, {out10_83474, at15_83446, Value(reinterpret_cast<uint64_t>(text2_83478), 0), run9_83459, Value(w_83461), j_83477, Value(h4_83462), Value(reinterpret_cast<uint64_t>(m3_83451), 0), Value(ox_83475), Value(oy_83476), Value(kx2_83471), Value(ky2_83472), self}, 2));
Box* form2_83480 = box(null);
Value noon2_83481 = Value(function(w13769, "noon2", 0, {go4_83479, at15_83446, Value(reinterpret_cast<uint64_t>(notes_83454), 0), out10_83474, Value(reinterpret_cast<uint64_t>(m3_83451), 0), Value(ox_83475), Value(TW_83469), Value(kx2_83471), Value(oy_83476), Value(TH2_83470), Value(ky2_83472), Value(reinterpret_cast<uint64_t>(form2_83480), 0), self}, 2)); Value fresh4_83482 = ({ const Value t187295 = get(at15_83446, NM(3150), SITE(123225)); !truthy(t187295) ? t187295 : get(at15_83446, NM(1299), SITE(123226)); }); Value first3_83483 = ({ const Value t187296 = fresh4_83482; !truthy(t187296) ? t187296 : get(self, NM(265), SITE(123227)); });
if (truthy(first3_83483)) {
(void)call(noon2_83481, undefined, nullptr, uint32_t(0));
}
(void)call(go4_83479, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t187297 = fresh4_83482; !truthy(t187297) ? t187297 : leaf4_83457->v; }))) {
{
(void)({ const Value t187300 = ({ const Value t187298 = self; ({ const Value t187299[] = {leaf4_83457->v}; invoke(t187298, NM(3151), SITE(123228), t187299, uint32_t(1)); }); }); set(self, NM(265), t187300, SITE(123229)); t187300; });
if (truthy(({ const Value t187301 = get(self, NM(265), SITE(123230)); !truthy(t187301) ? t187301 : Value(!truthy(first3_83483)); }))) {
{
(void)call(noon2_83481, undefined, nullptr, uint32_t(0));
(void)call(go4_83479, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t187302 = get(at15_83446, NM(192), SITE(123231)); !truthy(t187302) ? t187302 : Value(!truthy(f3750(out10_83474, TW_83469, TH2_83470, MISSING))); }))) {
return null;
}
Value t_83484 = ({ const Value t187303 = get(self, NM(327), SITE(123232)); ({ const Value t187304[] = {Value(TW_83469), Value(TH2_83470)}; invoke(t187303, NM(1344), SITE(123233), t187304, uint32_t(2)); }); });
(void)({ const Value t187305 = get(self, NM(327), SITE(123234)); ({ const Value t187306[] = {t_83484, get(out10_83474, NM(1523), SITE(123235))}; invoke(t187305, NM(176), SITE(123236), t187306, uint32_t(2)); }); });
double X02_83485 = ((-ox_83475) / num(m3_83451->v)); double Y12_83486 = (oy_83476 / num(m3_83451->v)); double sx_83487 = (kx2_83471 * num(m3_83451->v)); double sy_83488 = (ky2_83472 * num(m3_83451->v));
return made(SHAPE(1979), {t_83484, text2_83478->v, notes_83454->v, plumes_83458->v, tone3_83455->v, hue3_83456->v, form2_83480->v, Value(!!truthy(broad2_83463)), m3_83451->v, out10_83474, Value(function(w13770, "pick", 2, {out10_83474, Value(TW_83469), Value(TH2_83470), Value(X02_83485), Value(sx_83487), Value(Y12_83486), Value(sy_83488), Value(reinterpret_cast<uint64_t>(tone3_83455), 0), self}, 2)), keep4_83473, Value(((-ox_83475) / num(m3_83451->v))), Value((((TW_83469 / kx2_83471) - ox_83475) / num(m3_83451->v))), Value((oy_83476 / num(m3_83451->v))), Value(((oy_83476 - (TH2_83470 / ky2_83472)) / num(m3_83451->v))), (truthy(get(at15_83446, NM(356), SITE(123237))) ? f3751(out10_83474, TW_83469, TH2_83470, kx2_83471, ky2_83472, m3_83451->v, ox_83475, oy_83476) : null), Value(function(w13771, "again", 1, {go4_83479, t_83484, out10_83474, self}, 2)), Value(function(w13772, "free", 0, {t_83484, self}, 2))});
}
// function 105518
Value w13900(const Call& c) { (void)c;   const Value top3_84223 = c.fn->held_()[0]; const double most_84228 = num(c.fn->held_()[1]); const Value G17_84222 = c.fn->held_()[2];  Value q2_84242 = c[0]; Value i_84243 = c[1]; 
return Value(({ Value t188523 = element(top3_84223, i_84243); Jmin(num(t188523), Jmax(num(q2_84242), (f13899(i_84243, G17_84222) + most_84228))); }));
}
// face 106697
Value w13966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84606 = c[0]; Value c2_84607 = c[1]; Value t188962 = c[2]; if (t188962.undef()) t188962 = Value(3.0); Value k_84608 = t188962; Value t188963 = c[3]; if (t188963.undef()) t188963 = Value(0.0); Value t_84609 = t188963; 
(void)({ const Value t188964 = get(self, NM(196), SITE(124293)); ({ const Value t188965[] = {made(SHAPE(1990), {p_84606, c2_84607, k_84608, t_84609, get(self, NM(251), SITE(124294)), Value(({ Value t188966 = element(element(p_84606, 0.0), 2.0); Value t188967 = element(element(p_84606, 1.0), 2.0); Value t188968 = element(element(p_84606, 2.0), 2.0); Jmin(Jmin(Jmin(num(t188966), num(t188967)), num(t188968)), num(element(element(p_84606, 3.0), 2.0))); }))})}; invoke(t188964, NM(2), SITE(124295), t188965, uint32_t(1)); }); });
return undefined;
}
// scaffold 107213
Value w14021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85050 = c[0]; Value w_85051 = c[1]; Value d_85052 = c[2]; Value t189801 = c[3]; if (t189801.undef()) t189801 = Value(2.0); Value levels_85053 = t189801; 
(void)({ const Value t189802 = self; ({ const Value t189803[] = {add(X_85050, Value((num(w_85051) / 2.0))), d_85052}; invoke(t189802, NM(53), SITE(124687), t189803, uint32_t(2)); }); });
Value bam_85054 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_85055 = std::ceil((num(w_85051) / 2.2)); double H6_85056 = ((num(levels_85053) * 1.75) + 1.1);
for (Walk t189804(listed({d_85052, add(d_85052, Value(1.3))})); t189804.next();) { Value e_85057 = t189804.now();
{ double i_85058 = 0.0;
for (; (i_85058 <= n3_85055); (i_85058 = (i_85058 + 1.0))) {
{
Value x_85059 = add(X_85050, Value(((i_85058 * num(w_85051)) / n3_85055)));
(void)({ const Value t189806 = self; ({ const Value t189807[] = {x_85059, e_85057, Value(0.0), Value((H6_85056 + (0.25 * std::sin(num(add(Value((i_85058 * 5.3)), e_85057)))))), Value(0.085), ({ const Value t189808[] = {bam_85054, Value((equal(e_85057, d_85052) ? 1.0 : 0.84))}; call(G.dim8_3573, undefined, t189808, uint32_t(2)); })}; invoke(t189806, NM(478), SITE(124688), t189807, uint32_t(6)); }); });
}
} }
}
{ double l_85060 = 0.0;
for (; less(Value(l_85060), levels_85053, 0); (l_85060 = (l_85060 + 1.0))) {
{
double y_85061 = (1.75 + (l_85060 * 1.75));
for (Walk t189810(listed({Value((num(d_85052) - 0.05)), add(d_85052, Value(1.35))})); t189810.next();) { Value e_85062 = t189810.now();
{
(void)({ const Value t189811 = self; ({ const Value t189812[] = {Value((num(X_85050) - 0.4)), Value((y_85061 - 0.12)), e_85062, add(add(X_85050, w_85051), Value(0.35)), Value((y_85061 - 0.08)), e_85062, Value(0.08), ({ const Value t189813[] = {bam_85054, Value(0.94)}; call(G.dim8_3573, undefined, t189813, uint32_t(2)); })}; invoke(t189811, NM(603), SITE(124689), t189812, uint32_t(8)); }); });
(void)({ const Value t189814 = self; ({ const Value t189815[] = {Value((num(X_85050) - 0.3)), Value((y_85061 + 0.82)), e_85062, add(add(X_85050, w_85051), Value(0.4)), Value((y_85061 + 0.86)), e_85062, Value(0.07), ({ const Value t189816[] = {bam_85054, Value(0.9)}; call(G.dim8_3573, undefined, t189816, uint32_t(2)); })}; invoke(t189814, NM(603), SITE(124690), t189815, uint32_t(8)); }); });
}
}
(void)({ const Value t189817 = self; ({ const Value t189818[] = {Value((num(X_85050) - 0.1)), add(add(X_85050, w_85051), Value(0.1)), add(d_85052, Value(0.05)), add(d_85052, Value(1.2)), Value((y_85061 - 0.04)), Value((y_85061 + 0.03)), ({ const Value t189819[] = {get(G.C2_3574, NM(651), SITE(124691)), Value((1.0 + (0.1 * l_85060)))}; call(G.dim8_3573, undefined, t189819, uint32_t(2)); })}; invoke(t189817, NM(107), SITE(124692), t189818, uint32_t(7)); }); });
{ Value x_85063 = add(X_85050, Value(0.4));
for (; ({ Value t189821 = x_85063; less(t189821, Value((num(add(X_85050, w_85051)) - 0.2)), 0); }); (void)(x_85063 = add(x_85063, Value(0.78)))) {
if (less(({ const Value t189822 = self; invoke(t189822, NM(152), SITE(124693), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t189823 = self; ({ const Value t189824[] = {x_85063, add(d_85052, Value(0.5)), Value((y_85061 + 0.04)), Value((less(({ const Value t189825 = self; invoke(t189825, NM(152), SITE(124694), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t189823, NM(1682), SITE(124695), t189824, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t189826 = self; ({ const Value t189827[] = {X_85050, Value(0.2), Value((num(d_85052) - 0.07)), add(X_85050, Value((num(w_85051) * 0.5))), Value((H6_85056 - 0.9)), Value((num(d_85052) - 0.07)), Value(0.07), ({ const Value t189828[] = {bam_85054, Value(0.96)}; call(G.dim8_3573, undefined, t189828, uint32_t(2)); })}; invoke(t189826, NM(603), SITE(124696), t189827, uint32_t(8)); }); });
return undefined;
}
// dim10 109843
Value w14199(const Call& c) { (void)c;     Value q2_86006 = c[0]; Value k_86007 = c[1]; 
return listed({Value((num(element(q2_86006, 0.0)) * num(k_86007))), Value((num(element(q2_86006, 1.0)) * num(k_86007))), Value((num(element(q2_86006, 2.0)) * num(k_86007)))});
}
// zed 109957
Value w14219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_86082 = c[0]; Value f3_86083 = c[1]; Value lat2_86084 = c[2]; 
return Value((less(side7_86082, Value(0.0), 0) ? (30.0 - num(lat2_86084)) : ((num(lat2_86084) - num(get(f3_86083, NM(1704), SITE(126186)))) + 35.6)));
}
// function 110105
Value w14260(const Call& c) { (void)c;     Value f3_86267 = c[0]; 
return add(get(f3_86267, NM(1704), SITE(126376)), Value(0.8));
}
// function 110182
Value w14277(const Call& c) { (void)c;   const Value lats_86345 = c.fn->held_()[0]; const Value R4_86354 = c.fn->held_()[1]; const Value l_86343 = c.fn->held_()[2]; const Value h4_86327 = c.fn->held_()[3]; const Value side7_86353 = c.fn->held_()[4]; const Value base10_86341 = c.fn->held_()[5];  Value s2_86358 = c[0]; Value i_86359 = c[1]; 
return ({ const Value t192965 = lats_86345; ({ const Value t192966[] = {Value(function(w14278, "", 2, {R4_86354, i_86359, lats_86345, l_86343, h4_86327, s2_86358, side7_86353, base10_86341}, 2))}; invoke(t192965, NM(16), SITE(126472), t192966, uint32_t(1)); }); });
}
// function 110596
Value w14398(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0]; const Value x_86975 = c.fn->held_()[1];  Value f3_86976 = c[0]; 
return Value((num(add(({ const Value t193641[] = {f3_86976}; call(o_86969, undefined, t193641, uint32_t(1)); }), x_86975)) - 0.06));
}
// pools 110608
Value w14404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86995 = c[0]; Value h4_86996 = c[1]; Value Q5_86997 = c[2]; Value l_86998 = c[3]; const Value t193667 = c[4]; needObject(t193667); Value z_86999 = get(t193667, NM(133), SITE(126894)); Value a2_87000 = c[5]; Value b_87001 = c[6]; 
double G17_87002 = 90.0; const Value t193668 = k_86995; needObject(t193668); Value L3_87003 = get(t193668, NM(186), SITE(126895)); Value F6_87004 = get(t193668, NM(298), SITE(126896)); Value pt_87005 = get(t193668, NM(3199), SITE(126897)); Value x02_87006 = (less(get(Q5_86997, NM(109), SITE(126900)), Value(0.0), 0) ? a2_87000 : Value((num(({ Value t193669 = get(h4_86996, NM(120), SITE(126898)); add(t193669, get(h4_86996, NM(121), SITE(126899))); })) - num(b_87001)))); Value x12_87007 = (less(get(Q5_86997, NM(109), SITE(126903)), Value(0.0), 0) ? b_87001 : Value((num(({ Value t193670 = get(h4_86996, NM(120), SITE(126901)); add(t193670, get(h4_86996, NM(121), SITE(126902))); })) - num(a2_87000))));
{ double i_87008 = std::floor((num(x02_87006) / G17_87002));
for (; ({ double t193672 = i_87008; (t193672 <= std::ceil((num(x12_87007) / G17_87002))); }); (i_87008 = (i_87008 + 1.0))) {
{
if (less(({ const Value t193673[] = {get(Q5_86997, NM(131), SITE(126904)), Value(7660.0), Value(i_87008)}; call(G.hash_228, undefined, t193673, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_87009 = ((i_87008 + 0.5) * G17_87002); double wd_87010 = (16.0 + (12.0 * num(({ const Value t193674[] = {get(Q5_86997, NM(131), SITE(126905)), Value(7661.0), Value(i_87008)}; call(G.hash_228, undefined, t193674, uint32_t(3)); }))));
if ((((less(Value(X_87009), x02_87006, 0) || less(Value(X_87009), x12_87007, 3)) || less(Value((X_87009 - wd_87010)), ({ const Value t193675 = Q5_86997; ({ const Value t193676[] = {z_86999}; invoke(t193675, NM(120), SITE(126906), t193676, uint32_t(1)); }); }), 0)) || less(Value((X_87009 + wd_87010)), ({ const Value t193677 = Q5_86997; ({ const Value t193678[] = {z_86999}; invoke(t193677, NM(121), SITE(126907), t193678, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_87011 = ({ Value t193679 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t193679, Jmod(std::fabs(i_87008), 3.0)); }); Value s2_87012 = ({ const Value t193680 = Q5_86997; ({ const Value t193681[] = {Value(X_87009)}; invoke(t193680, NM(77), SITE(126908), t193681, uint32_t(1)); }); }); Value f3_87013 = ({ const Value t193682[] = {s2_87012}; call(F6_87004, undefined, t193682, uint32_t(1)); }); Value o_87014 = ({ const Value t193683 = self; ({ const Value t193684[] = {get(Q5_86997, NM(109), SITE(126909)), f3_87013, z_86999}; invoke(t193683, NM(410), SITE(126910), t193684, uint32_t(3)); }); }); Value c2_87016 = f14405(Value(0.0), 0.0, (-0.22), pt_87005, f3_87013, o_87014);
{ double e_87022 = 0.0;
for (; (e_87022 < 18.0); (e_87022 = (e_87022 + 1.0))) {
{
double p_87023 = ((e_87022 / 18.0) * 6.2832); double q2_87024 = (((e_87022 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t193686 = L3_87003; ({ const Value t193687[] = {c2_87016, f14405(Value(p_87023), wd_87010, (-0.22), pt_87005, f3_87013, o_87014), f14405(Value(q2_87024), wd_87010, (-0.22), pt_87005, f3_87013, o_87014), c2_87016, ({ const Value t193688[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_87011, Value(0.42)}; call(G.mixc10_3670, undefined, t193688, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t193689[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_87011, Value(0.3)}; call(G.mixc10_3670, undefined, t193689, uint32_t(3)); })}; invoke(t193686, NM(1650), SITE(126911), t193687, uint32_t(11)); }); });
(void)({ const Value t193690 = L3_87003; ({ const Value t193691[] = {f14405(Value(p_87023), wd_87010, (-0.2), pt_87005, f3_87013, o_87014), f14405(Value(q2_87024), wd_87010, (-0.2), pt_87005, f3_87013, o_87014), f14405(Value(q2_87024), (wd_87010 + 0.8), (-0.1), pt_87005, f3_87013, o_87014), f14405(Value(p_87023), (wd_87010 + 0.8), (-0.1), pt_87005, f3_87013, o_87014), ({ const Value t193692[] = {col_87011, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3670, undefined, t193692, uint32_t(3)); }), Value(2.0)}; invoke(t193690, NM(1650), SITE(126912), t193691, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(882), SITE(126913)))) {
for (Walk t193693(listed({Value(0.0), Value(1.57)})); t193693.next();) { Value e_87025 = t193693.now();
(void)({ const Value t193694 = self; ({ const Value t193695[] = {f14405(e_87025, wd_87010, 0.0, pt_87005, f3_87013, o_87014), f14405(add(e_87025, Value(3.1416)), wd_87010, 0.0, pt_87005, f3_87013, o_87014), f14405(add(e_87025, Value(3.1416)), (wd_87010 * 0.8), 9.0, pt_87005, f3_87013, o_87014), f14405(e_87025, (wd_87010 * 0.8), 9.0, pt_87005, f3_87013, o_87014), col_87011, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t193694, NM(862), SITE(126914), t193695, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 110650
Value w14413(const Call& c) { (void)c;   const Value o_87074 = c.fn->held_()[0]; const Value e_87083 = c.fn->held_()[1];  Value f3_87084 = c[0]; 
return add(({ const Value t193772[] = {f3_87084}; call(o_87074, undefined, t193772, uint32_t(1)); }), e_87083);
}
// function 110722
Value w14425(const Call& c) { (void)c;   Box* d_87142 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_87143 = c[0]; 
(void)(d_87142->v = get(get(K_87143, NM(186), SITE(127034)), NM(218), SITE(127035)));
return Value(1.0);
}
// k 112602
double f14553(double q2_87613, Value dt_87601) { 
return (1.0 - std::exp(((-num(dt_87601)) * q2_87613)));
}
// function 115649
Value w14807(const Call& c) { (void)c;   Box* X_88841 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_88843 = c[0]; 
return Value((({ Value t197374 = X_88841->v; less(t197374, Value((num(get(i_88843, NM(77), SITE(130008))) - 5.0)), 1); }) && ({ Value t197375 = X_88841->v; less(t197375, add(get(i_88843, NM(75), SITE(130009)), Value(5.0)), 0); })));
}
// back 115691
Value w14815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88872 = c[0]; Value m3_88873 = c[1]; 
return ({ Obj* t197397 = object(3); copyInto(t197397, p_88872); t197397->put(NM(7), Value(({ Value t197398 = get(p_88872, NM(7), SITE(130035)); (num(t197398) - (num(get(p_88872, NM(140), SITE(130036))) * num(m3_88873))); }))); t197397->put(NM(133), ({ Value t197399 = get(p_88872, NM(133), SITE(130037)); add(t197399, Value((num(get(p_88872, NM(154), SITE(130038))) * num(m3_88873)))); })); Value{t197397}; });
}
// function 115738
Value w14835(const Call& c) { (void)c;   Box* X_88940 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_88942 = c[0]; 
return ({ const Value t197579 = ({ const Value t197577 = get(q2_88942, NM(953), SITE(130190)); !truthy(t197577) ? t197577 : Value(({ Value t197576 = add(X_88940->v, Value(2.6)); less(t197576, get(q2_88942, NM(120), SITE(130191)), 1); })); }); !truthy(t197579) ? t197579 : Value(({ double t197578 = (num(X_88940->v) - 0.9); less(Value(t197578), get(q2_88942, NM(121), SITE(130192)), 0); })); });
}
// tops2 115903
Value w14862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_89174 = c.fn->held_()[0]; const Value out10_89172 = c.fn->held_()[1]; const Value side7_89170 = c.fn->held_()[2]; const Value w_89173 = c.fn->held_()[3];  Value s2_89177 = c[0]; Value j_89178 = c[1]; Value D10_89179 = c[2]; 
Value key7_89180 = add(Value((num(s2_89177) * 64.0)), j_89178);
Value v_89181 = ({ const Value t197870 = M7_89174; ({ const Value t197871[] = {key7_89180}; invoke(t197870, NM(191), SITE(130447), t197871, uint32_t(1)); }); });
if (({ Value t197872 = v_89181; !equal(t197872, ({ 0.0; undefined; })); })) {
return v_89181;
}
(void)(v_89181 = Value(0.0));
Value p_89182 = ({ const Value t197873 = self; ({ const Value t197874[] = {s2_89177, out10_89172}; invoke(t197873, NM(188), SITE(130448), t197874, uint32_t(2)); }); }); Value o_89183 = ({ Value t197875 = (less(side7_89170, Value(0.0), 0) ? get(p_89182, NM(1688), SITE(130449)) : get(p_89182, NM(1689), SITE(130450))); add(t197875, element(D10_89179, j_89178)); }); Value y_89184 = ({ const Value t197876 = self; ({ const Value t197877[] = {p_89182, Value((num(side7_89170) * num(o_89183)))}; invoke(t197876, NM(1697), SITE(130451), t197877, uint32_t(2)); }); });
if (less(y_89184, Value(78.0), 1)) {
{
Value h4_89185 = ({ const Value t197878 = self; ({ const Value t197879[] = {p_89182, side7_89170, o_89183, y_89184}; invoke(t197878, NM(789), SITE(130452), t197879, uint32_t(4)); }); });
if ((less(side7_89170, Value(0.0), 1) || equal(({ const Value t197880 = self; ({ const Value t197881[] = {s2_89177, y_89184, h4_89185}; invoke(t197880, NM(1497), SITE(130453), t197881, uint32_t(3)); }); }), null))) {
(void)(v_89181 = ({ const Value t197882 = self; ({ const Value t197883[] = {s2_89177, y_89184, h4_89185, side7_89170}; invoke(t197882, NM(926), SITE(130454), t197883, uint32_t(4)); }); }));
}
if (less(v_89181, Value(0.0), 1)) {
(void)(v_89181 = Value(({ Value t197892 = v_89181; (num(t197892) * ({ double t197891 = (1.0 - num(({ const Value t197884[] = {Value(({ Value t197889 = ({ const Value t197885 = get(self, NM(78), SITE(130455)); ({ const Value t197886[] = {Value((num(s2_89177) - 9.0)), y_89184, side7_89170}; invoke(t197885, NM(321), SITE(130456), t197886, uint32_t(3)); }); }); Jmax(num(t197889), num(({ const Value t197887 = get(self, NM(78), SITE(130457)); ({ const Value t197888[] = {add(s2_89177, Value(9.0)), y_89184, side7_89170}; invoke(t197887, NM(321), SITE(130458), t197888, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_227, undefined, t197884, uint32_t(3)); }))); (t197891 * (6.5 + (7.0 * num(({ const Value t197890[] = {get(w_89173, NM(131), SITE(130459)), Value(78.0), Value(Jround(num(s2_89177))), Value(double(i32(num(y_89184)) | i32(0.0)))}; call(G.hash_228, undefined, t197890, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t197893 = M7_89174; ({ const Value t197894[] = {key7_89180, v_89181}; invoke(t197893, NM(194), SITE(130460), t197894, uint32_t(2)); }); });
return v_89181;
}
// along 116337
Value w14908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89439 = c[0]; Value out10_89440 = c[1]; 
Value c2_89441 = get(i_89439, NM(1720), SITE(131407)); double n3_89442 = Jmax(1.0, std::ceil((({ Value t198654 = get(c2_89441, NM(238), SITE(131408)); (num(t198654) - num(get(c2_89441, NM(237), SITE(131409)))); }) / 40.0))); Value V4_89443 = Value(array()); bool wet7_89444 = !equal(({ const Value t198655 = self; ({ const Value t198656[] = {get(i_89439, NM(108), SITE(131410)), ({ const Value t198657 = self; ({ const Value t198658[] = {({ const Value t198659 = self; ({ const Value t198660[] = {get(i_89439, NM(108), SITE(131411)), out10_89440}; invoke(t198659, NM(188), SITE(131412), t198660, uint32_t(2)); }); }), get(i_89439, NM(410), SITE(131413))}; invoke(t198657, NM(1697), SITE(131414), t198658, uint32_t(2)); }); }), Value((num(get(i_89439, NM(203), SITE(131415))) - 3.0))}; invoke(t198655, NM(1497), SITE(131416), t198656, uint32_t(3)); }); }), null); Value at15_89445 = Value(function(w14909, "at15", 1, {Value(n3_89442), i_89439, c2_89441, out10_89440, Value(wet7_89444), self}, 2)); Value y02_89446 = ({ double t198662 = ({ Value t198661 = get(i_89439, NM(203), SITE(131417)); (num(t198661) - num(get(out10_89440, NM(8), SITE(131418)))); }); add(Value(t198662), get(c2_89441, NM(239), SITE(131419))); }); Value y12_89447 = ({ double t198664 = ({ Value t198663 = get(i_89439, NM(203), SITE(131420)); (num(t198663) - num(get(out10_89440, NM(8), SITE(131421)))); }); add(Value(t198664), get(c2_89441, NM(240), SITE(131422))); });
Value a2_89448 = ({ const Value t198665[] = {Value(0.0)}; call(at15_89445, undefined, t198665, uint32_t(1)); });
{ double e_89457 = 1.0;
for (; (e_89457 <= n3_89442); (e_89457 = (e_89457 + 1.0))) {
{
Value b_89458 = ({ const Value t198667[] = {Value(e_89457)}; call(at15_89445, undefined, t198667, uint32_t(1)); });
(void)({ const Value t198668 = V4_89443; ({ const Value t198669[] = {get(a2_89448, NM(7), SITE(131423)), y02_89446, get(a2_89448, NM(133), SITE(131424)), get(a2_89448, NM(878), SITE(131425)), Value(0.995), get(b_89458, NM(7), SITE(131426)), y02_89446, get(b_89458, NM(133), SITE(131427)), get(b_89458, NM(878), SITE(131428)), Value(0.995), get(b_89458, NM(7), SITE(131429)), y12_89447, get(b_89458, NM(133), SITE(131430)), get(b_89458, NM(878), SITE(131431)), Value(0.0), get(a2_89448, NM(7), SITE(131432)), y02_89446, get(a2_89448, NM(133), SITE(131433)), get(a2_89448, NM(878), SITE(131434)), Value(0.995), get(b_89458, NM(7), SITE(131435)), y12_89447, get(b_89458, NM(133), SITE(131436)), get(b_89458, NM(878), SITE(131437)), Value(0.0), get(a2_89448, NM(7), SITE(131438)), y12_89447, get(a2_89448, NM(133), SITE(131439)), get(a2_89448, NM(878), SITE(131440)), Value(0.0)}; invoke(t198668, NM(2), SITE(131441), t198669, uint32_t(30)); }); });
if ((less(get(a2_89448, NM(468), SITE(131442)), Value((-0.1)), 0) || less(get(b_89458, NM(468), SITE(131443)), Value((-0.1)), 0))) {
(void)({ const Value t198670 = V4_89443; ({ const Value t198671[] = {get(a2_89448, NM(7), SITE(131444)), add(y02_89446, get(a2_89448, NM(468), SITE(131445))), get(a2_89448, NM(133), SITE(131446)), get(a2_89448, NM(878), SITE(131447)), Value(0.995), get(b_89458, NM(7), SITE(131448)), add(y02_89446, get(b_89458, NM(468), SITE(131449))), get(b_89458, NM(133), SITE(131450)), get(b_89458, NM(878), SITE(131451)), Value(0.995), get(b_89458, NM(7), SITE(131452)), y02_89446, get(b_89458, NM(133), SITE(131453)), get(b_89458, NM(878), SITE(131454)), Value(0.99), get(a2_89448, NM(7), SITE(131455)), add(y02_89446, get(a2_89448, NM(468), SITE(131456))), get(a2_89448, NM(133), SITE(131457)), get(a2_89448, NM(878), SITE(131458)), Value(0.995), get(b_89458, NM(7), SITE(131459)), y02_89446, get(b_89458, NM(133), SITE(131460)), get(b_89458, NM(878), SITE(131461)), Value(0.99), get(a2_89448, NM(7), SITE(131462)), y02_89446, get(a2_89448, NM(133), SITE(131463)), get(a2_89448, NM(878), SITE(131464)), Value(0.99)}; invoke(t198670, NM(2), SITE(131465), t198671, uint32_t(30)); }); });
}
(void)(a2_89448 = b_89458);
}
} }
(void)({ const Value t198675 = ({ const Value t198672 = get(self, NM(327), SITE(131466)); ({ const Value t198673[] = {TX(2466), ({ const Value t198674[] = {V4_89443}; construct(global(NM(528), SITE(131467)), t198674, uint32_t(1)); })}; invoke(t198672, NM(1784), SITE(131468), t198673, uint32_t(2)); }); }); set(i_89439, NM(250), t198675, SITE(131469)); t198675; });
return undefined;
}
// e 117245
Value f15021(Value a2_90161, Value q2_90162, Value x_90154, Value y_90155) { 
return glue({TX(1694), Value((num(x_90154) - num(a2_90161))), TX(1), y_90155, TX(8939), a2_90161, TX(1), q2_90162, TX(2639), Value((2.0 * num(a2_90161))), TX(8940), a2_90161, TX(1), q2_90162, TX(2639), Value(((-2.0) * num(a2_90161))), TX(8941)});
}
// stacks 121494
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90816 = c[0]; Value x_90817 = c[1]; Value y02_90818 = c[2]; Value y12_90819 = c[3]; 
Value d_90820 = ({ const Value t203340[] = {Value((num(x_90817) - 6.4)), y02_90818, add(x_90817, Value(6.4)), y12_90819, Value(2.0)}; call(G.bx_3923, undefined, t203340, uint32_t(5)); });
(void)({ const Value t203341 = P15_90816; ({ const Value t203342[] = {d_90820, TX(1476)}; invoke(t203341, NM(121), SITE(133883), t203342, uint32_t(2)); }); });
(void)({ const Value t203343 = P15_90816; ({ const Value t203344[] = {({ const Value t203345[] = {Value((num(x_90817) - 6.4)), y02_90818, Value((num(x_90817) - 2.6)), y12_90819, Value(1.0)}; call(G.bx_3923, undefined, t203345, uint32_t(5)); }), TX(1477), Value(0.4)}; invoke(t203343, NM(121), SITE(133884), t203344, uint32_t(3)); }); });
(void)({ const Value t203346 = P15_90816; ({ const Value t203347[] = {({ const Value t203348[] = {add(x_90817, Value(3.4)), y02_90818, add(x_90817, Value(6.4)), y12_90819, Value(1.0)}; call(G.bx_3923, undefined, t203348, uint32_t(5)); }), TX(1477), Value(0.3)}; invoke(t203346, NM(121), SITE(133885), t203347, uint32_t(3)); }); });
(void)({ const Value t203349 = P15_90816; ({ const Value t203350[] = {d_90820, Value(0.5), TX(1477), Value(0.7)}; invoke(t203349, NM(1855), SITE(133886), t203350, uint32_t(4)); }); });
{ Value y_90821 = add(y02_90818, Value(30.0));
for (; ({ Value t203352 = y_90821; less(t203352, add(y02_90818, Value(90.0)), 0); }); (void)(y_90821 = add(y_90821, Value(9.0)))) {
(void)({ const Value t203353 = P15_90816; ({ const Value t203354[] = {glue({TX(1694), Value((num(x_90817) - 4.6)), TX(1), y_90821, TX(2547), add(x_90817, Value(4.6)), TX(1), y_90821}), Value(2.2), TX(1477), Value(0.55)}; invoke(t203353, NM(1855), SITE(133887), t203354, uint32_t(4)); }); });
} }
return undefined;
}
// function 122437
Value w15342(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91005 = c.fn->held_()[0]; const Value s2_91007 = c.fn->held_()[1];  const Value t204531 = listOf(c[0]); Value x_91008 = element(t204531, 0.0); Value y_91009 = element(t204531, 1.0); Value t204532 = element(t204531, 2.0); if (t204532.undef()) t204532 = Value(0.0); Value c2_91010 = t204532; 
if (truthy(get(get(P15_91005, NM(137), SITE(134280)), NM(569), SITE(134281)))) {
return undefined;
}
Value d_91011 = glue({TX(1694), ({ const Value t204533[] = {Value((num(x_91008) - (20.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204533, uint32_t(1)); }), TX(1), ({ const Value t204534[] = {Value((num(y_91009) - (44.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204534, uint32_t(1)); }), TX(2571), ({ const Value t204535[] = {Value((num(x_91008) - (21.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204535, uint32_t(1)); }), TX(1), ({ const Value t204536[] = {Value((num(y_91009) - (20.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204536, uint32_t(1)); }), TX(220), ({ const Value t204537[] = {Value((num(x_91008) - (10.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204537, uint32_t(1)); }), TX(1), ({ const Value t204538[] = {Value((num(y_91009) - (16.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204538, uint32_t(1)); }), TX(220), x_91008, TX(1), ({ const Value t204539[] = {Value((num(y_91009) - (15.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204539, uint32_t(1)); }), TX(2571), ({ const Value t204540[] = {add(x_91008, Value((10.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204540, uint32_t(1)); }), TX(1), ({ const Value t204541[] = {Value((num(y_91009) - (16.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204541, uint32_t(1)); }), TX(220), ({ const Value t204542[] = {add(x_91008, Value((21.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204542, uint32_t(1)); }), TX(1), ({ const Value t204543[] = {Value((num(y_91009) - (20.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204543, uint32_t(1)); }), TX(220), ({ const Value t204544[] = {add(x_91008, Value((20.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204544, uint32_t(1)); }), TX(1), ({ const Value t204545[] = {Value((num(y_91009) - (44.0 * num(s2_91007))))}; call(G.N4_3920, undefined, t204545, uint32_t(1)); }), TX(2548)});
(void)({ const Value t204546 = P15_91005; ({ const Value t204547[] = {d_91011, ({ Value t204548 = G.COATS22_4035; element(t204548, Jmod(num(c2_91010), 5.0)); })}; invoke(t204546, NM(196), SITE(134282), t204547, uint32_t(2)); }); });
(void)({ const Value t204549 = P15_91005; ({ const Value t204550[] = {({ const Value t204551[] = {x_91008, y_91009, Value((7.8 * num(s2_91007))), Value((10.0 * num(s2_91007)))}; call(G.ov_3924, undefined, t204551, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t204549, NM(196), SITE(134283), t204550, uint32_t(2)); }); });
(void)({ const Value t204552 = P15_91005; ({ const Value t204553[] = {d_91011, Value((num(y_91009) - (44.0 * num(s2_91007)))), Value((num(y_91009) - (14.0 * num(s2_91007)))), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t204552, NM(251), SITE(134284), t204553, uint32_t(4)); }); });
return undefined;
}
// back 122676
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91056 = c[0]; 
(void)({ const Value t204844[] = {P15_91056, TX(46), ({ const Value t204845[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3923, undefined, t204845, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204844, uint32_t(3)); });
(void)({ const Value t204846[] = {P15_91056, TX(1905), ({ const Value t204847[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3923, undefined, t204847, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204846, uint32_t(3)); });
(void)({ const Value t204848 = P15_91056; ({ const Value t204849[] = {({ const Value t204850[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3923, undefined, t204850, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t204848, NM(198), SITE(134391), t204849, uint32_t(4)); }); });
(void)({ const Value t204851 = P15_91056; ({ const Value t204852[] = {({ const Value t204853[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3923, undefined, t204853, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204851, NM(196), SITE(134392), t204852, uint32_t(3)); }); });
return undefined;
}
// arc 129716
Value w15711(const Call& c) { (void)c;     Value x_92822 = c[0]; Value y_92823 = c[1]; Value r_92824 = c[2]; Value R4_92825 = c[3]; Value a2_92826 = c[4]; Value b_92827 = c[5]; 
double n3_92829 = Jmax(2.0, std::ceil((std::fabs((num(b_92827) - num(a2_92826))) / 8.0))); Value o_92830 = Value(array());
{ double i_92833 = 0.0;
for (; (i_92833 <= n3_92829); (i_92833 = (i_92833 + 1.0))) {
(void)({ const Value t217751 = o_92830; ({ const Value t217752[] = {f15712(R4_92825, add(a2_92826, Value((({ double t217753 = (num(b_92827) - num(a2_92826)); (t217753 * i_92833); }) / n3_92829))), x_92822, y_92823)}; invoke(t217751, NM(2), SITE(138897), t217752, uint32_t(1)); }); });
} }
{ double i_92834 = n3_92829;
for (; (i_92834 >= 0.0); (i_92834 = (i_92834 - 1.0))) {
(void)({ const Value t217755 = o_92830; ({ const Value t217756[] = {f15712(r_92824, add(a2_92826, Value((({ double t217757 = (num(b_92827) - num(a2_92826)); (t217757 * i_92834); }) / n3_92829))), x_92822, y_92823)}; invoke(t217755, NM(2), SITE(138898), t217756, uint32_t(1)); }); });
} }
return add(add(TX(1694), ({ const Value t217758 = o_92830; ({ const Value t217759[] = {TX(2547)}; invoke(t217758, NM(17), SITE(138899), t217759, uint32_t(1)); }); })), TX(2548));
}
// wood2 131434
Value w15775(const Call& c) { (void)c;     Value P15_93187 = c[0]; Value d_93188 = c[1]; Value x02_93189 = c[2]; Value x12_93190 = c[3]; Value y02_93191 = c[4]; Value y12_93192 = c[5]; 
(void)({ const Value t220671 = P15_93187; ({ const Value t220672[] = {d_93188, y02_93191, y12_93192, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t220671, NM(251), SITE(140032), t220672, uint32_t(4)); }); });
Value c2_93193 = get(P15_93187, NM(154), SITE(140033));
(void)({ const Value t220673 = c2_93193; invoke(t220673, NM(31), SITE(140034), nullptr, uint32_t(0)); });
(void)({ const Value t220674 = c2_93193; ({ const Value t220675[] = {({ const Value t220676[] = {d_93188}; construct(global(NM(386), SITE(140035)), t220676, uint32_t(1)); })}; invoke(t220674, NM(305), SITE(140036), t220675, uint32_t(1)); }); });
{ Value y_93194 = add(y02_93191, Value(0.5)); double i_93195 = 0.0;
for (; less(y_93194, y12_93192, 0); (void)(y_93194 = add(y_93194, Value(0.72))), (i_93195 = (i_93195 + 1.0))) {
(void)({ const Value t220678 = P15_93187; ({ const Value t220679[] = {glue({TX(1694), x02_93189, TX(1), y_93194, TX(2571), add(x02_93189, Value(((num(x12_93190) - num(x02_93189)) * 0.3))), TX(1), ({ Value t220680 = y_93194; add(t220680, Value((std::sin((i_93195 * 1.7)) * 0.7))); }), TX(220), add(x02_93189, Value(((num(x12_93190) - num(x02_93189)) * 0.7))), TX(1), Value(({ Value t220681 = y_93194; (num(t220681) - (std::cos((i_93195 * 2.3)) * 0.7)); })), TX(220), x12_93190, TX(1), ({ Value t220682 = y_93194; add(t220682, Value((std::sin(i_93195) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_93195, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t220678, NM(198), SITE(140037), t220679, uint32_t(4)); }); });
} }
(void)({ const Value t220683 = c2_93193; invoke(t220683, NM(38), SITE(140038), nullptr, uint32_t(0)); });
return undefined;
}
// function 133428
Value w15844(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93736 = c.fn->held_()[0];   
(void)({ const Value t224274[] = {P15_93736, G.T55r_4223, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4084, undefined, t224274, uint32_t(6)); });
(void)({ const Value t224275[] = {P15_93736, ({ const Value t224276[] = {TX(12938)}; call(G.half2_4077, undefined, t224276, uint32_t(1)); }), ({ const Value t224277[] = {TX(12939)}; call(G.half2_4077, undefined, t224277, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_4086, undefined, t224275, uint32_t(5)); });
(void)({ const Value t224278 = P15_93736; ({ const Value t224279[] = {({ const Value t224280[] = {TX(12940)}; call(G.half2_4077, undefined, t224280, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t224278, NM(196), SITE(141403), t224279, uint32_t(3)); }); });
for (Walk t224281(listed({Value((-30.0)), Value(30.0)})); t224281.next();) { Value x_93738 = t224281.now();
(void)({ const Value t224282 = P15_93736; ({ const Value t224283[] = {({ const Value t224284[] = {glue({Value((num(x_93738) - 10.0)), TX(12941), Value((num(x_93738) - 8.6)), TX(12942), Value((num(x_93738) - 5.0)), TX(12943), add(x_93738, Value(5.0)), TX(12943), add(x_93738, Value(8.6)), TX(12942), add(x_93738, Value(10.0)), TX(12944)})}; call(G.shut_4079, undefined, t224284, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t224282, NM(121), SITE(141404), t224283, uint32_t(3)); }); });
}
for (Walk t224285(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t224285.next();) { Value y_93739 = t224285.now();
(void)({ const Value t224286 = P15_93736; ({ const Value t224287[] = {({ const Value t224288[] = {glue({TX(9543), add(y_93739, Value(0.4)), TX(220), Value((56.0 - ((num(y_93739) - 95.0) * 0.44))), TX(1), y_93739})}; call(G.arch2_4078, undefined, t224288, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t224286, NM(198), SITE(141405), t224287, uint32_t(4)); }); });
}
(void)({ const Value t224289 = P15_93736; ({ const Value t224290[] = {({ const Value t224291[] = {TX(12945)}; call(G.half2_4077, undefined, t224291, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t224289, NM(198), SITE(141406), t224290, uint32_t(4)); }); });
(void)({ const Value t224292 = P15_93736; ({ const Value t224293[] = {({ const Value t224294[] = {TX(12946)}; call(G.run4_4080, undefined, t224294, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t224292, NM(198), SITE(141407), t224293, uint32_t(4)); }); });
(void)({ const Value t224295 = P15_93736; ({ const Value t224296[] = {({ const Value t224297[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_4081, undefined, t224297, uint32_t(4)); }), TX(1477)}; invoke(t224295, NM(196), SITE(141408), t224296, uint32_t(2)); }); });
(void)({ const Value t224298 = P15_93736; ({ const Value t224299[] = {({ const Value t224300[] = {TX(12947)}; call(G.half2_4077, undefined, t224300, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.26)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224298, NM(251), SITE(141409), t224299, uint32_t(4)); }); });
(void)({ const Value t224301 = P15_93736; ({ const Value t224302[] = {({ const Value t224303[] = {TX(12948)}; call(G.half2_4077, undefined, t224303, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.26)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t224301, NM(251), SITE(141410), t224302, uint32_t(4)); }); });
(void)({ const Value t224304 = P15_93736; ({ const Value t224305[] = {({ const Value t224306[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_4081, undefined, t224306, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t224304, NM(196), SITE(141411), t224305, uint32_t(3)); }); });
(void)({ const Value t224307 = P15_93736; ({ const Value t224308[] = {({ const Value t224309[] = {TX(12949)}; call(G.run4_4080, undefined, t224309, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224307, NM(1855), SITE(141412), t224308, uint32_t(4)); }); });
return undefined;
}
// draw 135424
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94471 = c[0]; Value L3_94472 = c[1]; Value X_94473 = c[2]; 
Value q2_94474 = ({ const Value t228001[] = {Value((num(L3_94472) * 0.5))}; call(X_94473, undefined, t228001, uint32_t(1)); }); Value T5_94475 = get(get(P15_94471, NM(137), SITE(142570)), NM(1086), SITE(142571));
(void)({ const Value t228002 = P15_94471; ({ const Value t228003[] = {glue({TX(1694), ({ const Value t228004[] = {Value(((-num(q2_94474)) * 0.62))}; call(G.N5_4247, undefined, t228004, uint32_t(1)); }), TX(1), ({ const Value t228005[] = {Value((num(L3_94472) * 0.1))}; call(G.N5_4247, undefined, t228005, uint32_t(1)); }), TX(8934), ({ const Value t228006[] = {Value(((-num(q2_94474)) * 0.58))}; call(G.N5_4247, undefined, t228006, uint32_t(1)); }), TX(1), ({ const Value t228007[] = {Value((num(L3_94472) * 0.62))}; call(G.N5_4247, undefined, t228007, uint32_t(1)); }), TX(220), ({ const Value t228008[] = {Value(((-num(q2_94474)) * 0.52))}; call(G.N5_4247, undefined, t228008, uint32_t(1)); }), TX(1), ({ const Value t228009[] = {Value((num(L3_94472) * 0.9))}; call(G.N5_4247, undefined, t228009, uint32_t(1)); }), TX(13488), ({ const Value t228010[] = {Value((num(q2_94474) * 0.62))}; call(G.N5_4247, undefined, t228010, uint32_t(1)); }), TX(1), ({ const Value t228011[] = {Value((num(L3_94472) * 0.1))}; call(G.N5_4247, undefined, t228011, uint32_t(1)); }), TX(8934), ({ const Value t228012[] = {Value((num(q2_94474) * 0.58))}; call(G.N5_4247, undefined, t228012, uint32_t(1)); }), TX(1), ({ const Value t228013[] = {Value((num(L3_94472) * 0.62))}; call(G.N5_4247, undefined, t228013, uint32_t(1)); }), TX(220), ({ const Value t228014[] = {Value((num(q2_94474) * 0.52))}; call(G.N5_4247, undefined, t228014, uint32_t(1)); }), TX(1), ({ const Value t228015[] = {Value((num(L3_94472) * 0.9))}; call(G.N5_4247, undefined, t228015, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.5)}; invoke(t228002, NM(198), SITE(142572), t228003, uint32_t(4)); }); });
for (Walk t228016(listed({Value((-1.0)), Value(1.0)})); t228016.next();) { Value s2_94476 = t228016.now();
(void)({ const Value t228017 = P15_94471; ({ const Value t228018[] = {({ const Value t228019[] = {Value((less(s2_94476, Value(0.0), 1) ? (num(q2_94474) * 0.62) : ((-num(q2_94474)) * 0.98))), Value(0.0), Value((less(s2_94476, Value(0.0), 1) ? (num(q2_94474) * 0.98) : ((-num(q2_94474)) * 0.62))), Value((num(L3_94472) * 0.84)), Value(8.0)}; call(G.box8_4257, undefined, t228019, uint32_t(5)); }), Value(0.0), Value((num(L3_94472) * 0.84)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.5), TX(1628), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.04)})})}; invoke(t228017, NM(251), SITE(142573), t228018, uint32_t(4)); }); });
}
if (truthy(T5_94475)) {
for (Walk t228020(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t228020.next();) { const Value t228021 = listOf(t228020.now()); Value a2_94477 = element(t228021, 0.0); Value c2_94478 = element(t228021, 1.0);
(void)({ const Value t228022 = P15_94471; ({ const Value t228023[] = {glue({TX(1694), ({ const Value t228024[] = {Value((num(q2_94474) * num(a2_94477)))}; call(G.N5_4247, undefined, t228024, uint32_t(1)); }), TX(8935), ({ const Value t228025[] = {Value(((num(q2_94474) * num(a2_94477)) * 0.95))}; call(G.N5_4247, undefined, t228025, uint32_t(1)); }), TX(1), ({ const Value t228026[] = {Value((num(L3_94472) * 0.9))}; call(G.N5_4247, undefined, t228026, uint32_t(1)); })}), Value(1.4), c2_94478, Value(1.0)}; invoke(t228022, NM(1855), SITE(142574), t228023, uint32_t(4)); }); });
}
}
(void)({ const Value t228027 = P15_94471; ({ const Value t228028[] = {glue({TX(1694), ({ const Value t228029[] = {Value((num(q2_94474) * 0.66))}; call(G.N5_4247, undefined, t228029, uint32_t(1)); }), TX(1), ({ const Value t228030[] = {Value((num(L3_94472) * 0.86))}; call(G.N5_4247, undefined, t228030, uint32_t(1)); }), TX(2547), ({ const Value t228031[] = {Value((num(q2_94474) * 0.94))}; call(G.N5_4247, undefined, t228031, uint32_t(1)); }), TX(1), ({ const Value t228032[] = {Value((num(L3_94472) * 0.84))}; call(G.N5_4247, undefined, t228032, uint32_t(1)); })}), Value((truthy(get(get(P15_94471, NM(137), SITE(142575)), NM(398), SITE(142576))) ? 2.4 : 0.8)), TX(1477), Value(0.8)}; invoke(t228027, NM(1855), SITE(142577), t228028, uint32_t(4)); }); });
for (Walk t228033(listed({Value(0.26), Value(0.56)})); t228033.next();) { Value x_94479 = t228033.now();
(void)({ const Value t228034 = P15_94471; ({ const Value t228035[] = {({ const Value t228036[] = {Value(((num(q2_94474) * num(x_94479)) - 1.4)), Value(((num(L3_94472) * 0.8) - 1.4)), Value(((num(q2_94474) * num(x_94479)) + 1.4)), Value(((num(L3_94472) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4257, undefined, t228036, uint32_t(5)); }), TX(1476)}; invoke(t228034, NM(121), SITE(142578), t228035, uint32_t(2)); }); });
}
return undefined;
}
// tidy 136181
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228871 = c[0]; if (t228871.undef()) t228871 = Value(26.0); Value most_94893 = t228871; 
if (less(get(get(self, NM(1417), SITE(143236)), NM(192), SITE(143237)), most_94893, 2)) {
return undefined;
}
Value now4_94894 = ({ const Value t228872 = global(NM(1058), SITE(143238)); invoke(t228872, NM(966), SITE(143239), nullptr, uint32_t(0)); }); Value l_94895 = ({ const Value t228876 = ({ const Value t228874 = ({ Arr* t228873 = array(1); spread(t228873, get(self, NM(1417), SITE(143240))); Value{t228873}; }); ({ const Value t228875[] = {Value(function(w16085, "", 1, {now4_94894}, 2))}; invoke(t228874, NM(52), SITE(143241), t228875, uint32_t(1)); }); }); ({ const Value t228877[] = {Value(function(w16086, "", 2, {}, 2))}; invoke(t228876, NM(67), SITE(143242), t228877, uint32_t(1)); }); });
while (truthy(({ const bool t228878 = less(get(get(self, NM(1417), SITE(143243)), NM(192), SITE(143244)), most_94893, 1); !t228878 ? Value(t228878) : lengthOf(l_94895, SITE(143245)); }))) {
{
const Value t228880 = listOf(({ const Value t228879 = l_94895; invoke(t228879, NM(257), SITE(143246), nullptr, uint32_t(0)); })); Value k_94899 = element(t228880, 0.0); Value q2_94900 = element(t228880, 1.0);
for (Walk t228881(get(q2_94900, NM(560), SITE(143247))); t228881.next();) { Value p_94901 = t228881.now();
{
(void)({ const Value t228882 = get(self, NM(327), SITE(143248)); ({ const Value t228883[] = {get(p_94901, NM(1784), SITE(143249))}; invoke(t228882, NM(488), SITE(143250), t228883, uint32_t(1)); }); });
(void)({ const Value t228884 = get(self, NM(327), SITE(143251)); ({ const Value t228885[] = {get(p_94901, NM(1344), SITE(143252))}; invoke(t228884, NM(955), SITE(143253), t228885, uint32_t(1)); }); });
}
}
(void)({ const Value t228886 = get(self, NM(1417), SITE(143254)); ({ const Value t228887[] = {k_94899}; invoke(t228886, NM(516), SITE(143255), t228887, uint32_t(1)); }); });
}
}
return undefined;
}
// one 136245
Value w16093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t228951 = listOf(c[0]); Value what_94919 = element(t228951, 0.0); Value a2_94920 = element(t228951, 1.0); Value b_94921 = element(t228951, 2.0); Value c2_94922 = element(t228951, 3.0); Value d_94923 = element(t228951, 4.0); Value e_94924 = element(t228951, 5.0); Value f3_94925 = element(t228951, 6.0); 
const Value t228952 = self; needObject(t228952); Value gl_94926 = get(t228952, NM(327), SITE(143319)); Value o_94927 = get(t228952, NM(137), SITE(143320));
{ const Value t228953 = what_94919; int t228954 = -1; if (t228954 < 0 && equal(t228953, TX(1458))) t228954 = 0; if (t228954 < 0 && equal(t228953, TX(13497))) t228954 = 1; if (t228954 < 0 && equal(t228953, TX(696))) t228954 = 2; if (t228954 < 0 && equal(t228953, TX(13498))) t228954 = 3; if (t228954 < 0 && equal(t228953, TX(4781))) t228954 = 4; if (t228954 < 0 && equal(t228953, TX(3860))) t228954 = 5; if (t228954 < 0 && equal(t228953, TX(13499))) t228954 = 6; if (t228954 < 0 && equal(t228953, TX(1321))) t228954 = 7; if (t228954 < 0 && equal(t228953, TX(13500))) t228954 = 8; if (t228954 < 0 && equal(t228953, TX(2570))) t228954 = 9; if (t228954 < 0 && equal(t228953, TX(13501))) t228954 = 10; if (t228954 < 0 && equal(t228953, TX(13503))) t228954 = 11; if (t228954 < 0 && equal(t228953, TX(13505))) t228954 = 12; if (t228954 < 0 && equal(t228953, TX(5035))) t228954 = 13; if (t228954 < 0 && equal(t228953, TX(2529))) t228954 = 14; if (t228954 < 0 && equal(t228953, TX(13506))) t228954 = 15; if (t228954 < 0 && equal(t228953, TX(13504))) t228954 = 16; switch (t228954) {
case 0: {
(void)({ const Value t228955 = o_94927; ({ const Value t228956[] = {a2_94920, ({ const Value t228957 = gl_94926; ({ const Value t228958[] = {b_94921, c2_94922}; invoke(t228957, NM(1784), SITE(143321), t228958, uint32_t(2)); }); })}; invoke(t228955, NM(194), SITE(143322), t228956, uint32_t(2)); }); });
return get(c2_94922, NM(3189), SITE(143323));
}
case 1: {
(void)({ const Value t228959 = o_94927; ({ const Value t228960[] = {a2_94920, ({ const Value t228961 = gl_94926; ({ const Value t228962[] = {b_94921, c2_94922, d_94923}; invoke(t228961, NM(1344), SITE(143324), t228962, uint32_t(3)); }); })}; invoke(t228959, NM(194), SITE(143325), t228960, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t228963 = gl_94926; ({ const Value t228964[] = {({ const Value t228965 = o_94927; ({ const Value t228966[] = {a2_94920}; invoke(t228965, NM(191), SITE(143326), t228966, uint32_t(1)); }); }), b_94921, c2_94922, d_94923, e_94924, f3_94925}; invoke(t228963, NM(3017), SITE(143327), t228964, uint32_t(6)); }); });
return get(b_94921, NM(3189), SITE(143328));
}
case 3: {
(void)({ const Value t228967 = gl_94926; ({ const Value t228968[] = {({ const Value t228969 = o_94927; ({ const Value t228970[] = {a2_94920}; invoke(t228969, NM(191), SITE(143329), t228970, uint32_t(1)); }); })}; invoke(t228967, NM(3155), SITE(143330), t228968, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t228971 = get(self, NM(1668), SITE(143331)); ({ const Value t228972[] = {listed({({ const Value t228973 = global(NM(1058), SITE(143332)); invoke(t228973, NM(966), SITE(143333), nullptr, uint32_t(0)); }), what_94919, ({ const Value t228974 = o_94927; ({ const Value t228975[] = {a2_94920}; invoke(t228974, NM(191), SITE(143334), t228975, uint32_t(1)); }); })})}; invoke(t228971, NM(2), SITE(143335), t228972, uint32_t(1)); }); });
(void)({ const Value t228976 = o_94927; ({ const Value t228977[] = {a2_94920}; invoke(t228976, NM(516), SITE(143336), t228977, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t228978 = a2_94920; set(self, NM(2690), t228978, SITE(143337)); t228978; });
return Value(0.0);
}
case 7: {
(void)({ Value t228980; t228980 = ({ const Value t228981 = get(self, NM(336), SITE(143338)); if (t228981.none()) goto L228979; ({ const Value t228982[] = {a2_94920, b_94921}; invoke(t228981, NM(2165), SITE(143339), t228982, uint32_t(2)); }); }); L228979: t228980; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t228983 = get(self, NM(336), SITE(143340)); !truthy(t228983) ? t228983 : Value(equal(a2_94920, get(get(self, NM(336), SITE(143341)), NM(2769), SITE(143342)))); }))) {
(void)({ Value t228986 = get(self, NM(336), SITE(143345)); ({ const double t228985 = Jmax(num(({ const Value t228984 = get(get(self, NM(336), SITE(143343)), NM(2691), SITE(143344)); truthy(t228984) ? t228984 : Value(0.0); })), num(b_94921)); set(t228986, NM(2691), Value(t228985), SITE(143346)); t228985; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_94928 = ({ const Value t228987 = get(self, NM(1417), SITE(143347)); ({ const Value t228988[] = {a2_94920}; invoke(t228987, NM(191), SITE(143348), t228988, uint32_t(1)); }); });
if (truthy(q2_94928)) {
(void)({ const Value t228992 = ({ const Value t228990 = ({ const Value t228989 = b_94921; truthy(t228989) ? t228989 : Value(array()); }); ({ const Value t228991[] = {Value(function(w16094, "", 1, {o_94927}, 2))}; invoke(t228990, NM(16), SITE(143349), t228991, uint32_t(1)); }); }); set(q2_94928, NM(560), t228992, SITE(143350)); t228992; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t228993 = global(NM(2338), SITE(143351)); ({ const Value t228994[] = {TX(8927), a2_94920}; invoke(t228993, NM(36), SITE(143352), t228994, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_94920, get(self, NM(1876), SITE(143353)))) {
(void)({ const Value t228995 = element(self, b_94921); ({ const Value t228996[] = {c2_94922, ({ Obj* t228997 = object(8); copyInto(t228997, d_94923); t228997->put(NM(158), c2_94922); t228997->put(NM(78), ({ const Value t228998 = o_94927; ({ const Value t228999[] = {get(d_94923, NM(78), SITE(143354))}; invoke(t228998, NM(191), SITE(143355), t228999, uint32_t(1)); }); })); t228997->put(NM(428), ({ const Value t229000 = o_94927; ({ const Value t229001[] = {get(d_94923, NM(428), SITE(143356))}; invoke(t229000, NM(191), SITE(143357), t229001, uint32_t(1)); }); })); t228997->put(NM(2450), ({ const Value t229002 = o_94927; ({ const Value t229003[] = {get(d_94923, NM(2450), SITE(143358))}; invoke(t229002, NM(191), SITE(143359), t229003, uint32_t(1)); }); })); t228997->put(NM(234), ({ const Value t229004 = o_94927; ({ const Value t229005[] = {get(d_94923, NM(234), SITE(143360))}; invoke(t229004, NM(191), SITE(143361), t229005, uint32_t(1)); }); })); t228997->put(NM(3233), ({ const Value t229006 = o_94927; ({ const Value t229007[] = {get(d_94923, NM(3233), SITE(143362))}; invoke(t229006, NM(191), SITE(143363), t229007, uint32_t(1)); }); })); t228997->put(NM(456), ({ const Value t229013 = ({ Value t229009; t229009 = ({ const Value t229012 = ({ const Value t229010 = element(self, b_94921); ({ const Value t229011[] = {c2_94922}; invoke(t229010, NM(191), SITE(143364), t229011, uint32_t(1)); }); }); if (t229012.none()) goto L229008; get(t229012, NM(1299), SITE(143365)); }); L229008: t229009; }); truthy(t229013) ? t229013 : Value(array()); })); Value{t228997}; })}; invoke(t228995, NM(194), SITE(143366), t228996, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_94932 = ({ const bool t229016 = equal(a2_94920, get(self, NM(1876), SITE(143367))); !t229016 ? Value(t229016) : ({ const Value t229014 = element(self, b_94921); ({ const Value t229015[] = {c2_94922}; invoke(t229014, NM(191), SITE(143368), t229015, uint32_t(1)); }); }); });
if (truthy(({ const Value t229023 = ({ const Value t229017 = q2_94932; !truthy(t229017) ? t229017 : Value(equal(b_94921, TX(4572))); }); !truthy(t229023) ? t229023 : Value(({ Value t229022 = get(q2_94932, NM(77), SITE(143369)); less(t229022, add(({ const Value t229021 = ({ Value t229019; t229019 = ({ const Value t229020 = get(self, NM(1297), SITE(143370)); if (t229020.none()) goto L229018; get(t229020, NM(77), SITE(143371)); }); L229018: t229019; }); truthy(t229021) ? t229021 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t229024 = true; set(q2_94932, NM(81), Value(t229024), SITE(143372)); t229024; });
} else {
if (truthy(q2_94932)) {
(void)({ const Value t229025 = element(self, b_94921); ({ const Value t229026[] = {c2_94922}; invoke(t229025, NM(516), SITE(143373), t229026, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_94933 = ({ const bool t229029 = equal(a2_94920, get(self, NM(1876), SITE(143374))); !t229029 ? Value(t229029) : ({ const Value t229027 = get(self, NM(212), SITE(143375)); ({ const Value t229028[] = {b_94921}; invoke(t229027, NM(191), SITE(143376), t229028, uint32_t(1)); }); }); });
if (truthy(q2_94933)) {
{
(void)({ const Value t229032 = ({ const Value t229030 = o_94927; ({ const Value t229031[] = {c2_94922}; invoke(t229030, NM(191), SITE(143377), t229031, uint32_t(1)); }); }); set(q2_94933, NM(859), t229032, SITE(143378)); t229032; });
(void)({ const Value t229035 = ({ const Value t229033 = o_94927; ({ const Value t229034[] = {d_94923}; invoke(t229033, NM(191), SITE(143379), t229034, uint32_t(1)); }); }); set(q2_94933, NM(3337), t229035, SITE(143380)); t229035; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_94934 = ({ const bool t229038 = equal(a2_94920, get(self, NM(1876), SITE(143381))); !t229038 ? Value(t229038) : ({ const Value t229036 = get(self, NM(212), SITE(143382)); ({ const Value t229037[] = {b_94921}; invoke(t229036, NM(191), SITE(143383), t229037, uint32_t(1)); }); }); });
if (truthy(q2_94934)) {
{
(void)({ const Value t229041 = ({ const Value t229039 = o_94927; ({ const Value t229040[] = {c2_94922}; invoke(t229039, NM(191), SITE(143384), t229040, uint32_t(1)); }); }); set(q2_94934, NM(1480), t229041, SITE(143385)); t229041; });
(void)({ const Value t229044 = ({ const Value t229042 = o_94927; ({ const Value t229043[] = {d_94923}; invoke(t229042, NM(191), SITE(143386), t229043, uint32_t(1)); }); }); set(q2_94934, NM(3338), t229044, SITE(143387)); t229044; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_94935 = ({ const bool t229047 = equal(a2_94920, get(self, NM(1876), SITE(143388))); !t229047 ? Value(t229047) : ({ const Value t229045 = element(self, b_94921); ({ const Value t229046[] = {c2_94922}; invoke(t229045, NM(191), SITE(143389), t229046, uint32_t(1)); }); }); });
if (truthy(q2_94935)) {
(void)({ Value t229065 = get(q2_94935, NM(456), SITE(143406)); ({ const Value t229064 = (truthy(({ Value t229062; t229062 = ({ const Value t229063 = e_94924; if (t229063.none()) goto L229061; get(t229063, NM(818), SITE(143405)); }); L229061: t229062; })) ? e_94924 : ({ const Value t229060 = e_94924; !truthy(t229060) ? t229060 : ({ Obj* t229048 = object(9); t229048->put(NM(250), ({ const Value t229049 = o_94927; ({ const Value t229050[] = {get(e_94924, NM(250), SITE(143390))}; invoke(t229049, NM(191), SITE(143391), t229050, uint32_t(1)); }); })); t229048->put(NM(462), ({ const Value t229051 = o_94927; ({ const Value t229052[] = {get(e_94924, NM(462), SITE(143392))}; invoke(t229051, NM(191), SITE(143393), t229052, uint32_t(1)); }); })); t229048->put(NM(1065), ({ const Value t229053 = o_94927; ({ const Value t229054[] = {get(e_94924, NM(1065), SITE(143394))}; invoke(t229053, NM(191), SITE(143395), t229054, uint32_t(1)); }); })); t229048->put(NM(147), ({ const Value t229055 = o_94927; ({ const Value t229056[] = {get(e_94924, NM(147), SITE(143396))}; invoke(t229055, NM(191), SITE(143397), t229056, uint32_t(1)); }); })); t229048->put(NM(1029), ({ const Value t229057 = get(e_94924, NM(1029), SITE(143398)); truthy(t229057) ? t229057 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_94924, NM(3278), SITE(143399))) ? TX(13511) : TX(180))); t229048->put(k_, ({ const Value t229058 = o_94927; ({ const Value t229059[] = {get(e_94924, NM(268), SITE(143400))}; invoke(t229058, NM(191), SITE(143401), t229059, uint32_t(1)); }); })); } t229048->put(NM(108), get(e_94924, NM(108), SITE(143402))); t229048->put(NM(219), get(e_94924, NM(219), SITE(143403))); t229048->put(NM(1722), get(e_94924, NM(1722), SITE(143404))); Value{t229048}; }); })); put(t229065, d_94923, t229064); t229064; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_94920, get(self, NM(1876), SITE(143407)))) {
{
Value q2_94936 = c2_94922; Value m3_94937 = (truthy(get(q2_94936, NM(1006), SITE(143424))) ? ({ const Value t229066 = o_94927; ({ const Value t229067[] = {get(q2_94936, NM(250), SITE(143408))}; invoke(t229066, NM(191), SITE(143409), t229067, uint32_t(1)); }); }) : ({ const Value t229068 = gl_94926; ({ const Value t229069[] = {TX(2466), ({ const Value t229070[] = {listed({get(q2_94936, NM(237), SITE(143410)), get(q2_94936, NM(239), SITE(143411)), Value(0.0), Value(0.0), Value(1.0), get(q2_94936, NM(238), SITE(143412)), get(q2_94936, NM(239), SITE(143413)), Value(0.0), Value(1.0), Value(1.0), get(q2_94936, NM(238), SITE(143414)), get(q2_94936, NM(240), SITE(143415)), Value(0.0), Value(1.0), Value(0.0), get(q2_94936, NM(237), SITE(143416)), get(q2_94936, NM(239), SITE(143417)), Value(0.0), Value(0.0), Value(1.0), get(q2_94936, NM(238), SITE(143418)), get(q2_94936, NM(240), SITE(143419)), Value(0.0), Value(1.0), Value(0.0), get(q2_94936, NM(237), SITE(143420)), get(q2_94936, NM(240), SITE(143421)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(528), SITE(143422)), t229070, uint32_t(1)); })}; invoke(t229068, NM(1784), SITE(143423), t229069, uint32_t(2)); }); }));
Value was_94938 = ({ const Value t229071 = get(self, NM(352), SITE(143425)); ({ const Value t229072[] = {b_94921}; invoke(t229071, NM(191), SITE(143426), t229072, uint32_t(1)); }); });
if (truthy(({ const Value t229073 = was_94938; !truthy(t229073) ? t229073 : Value(!truthy(get(was_94938, NM(1006), SITE(143427)))); }))) {
(void)({ const Value t229074 = gl_94926; ({ const Value t229075[] = {get(was_94938, NM(250), SITE(143428))}; invoke(t229074, NM(488), SITE(143429), t229075, uint32_t(1)); }); });
}
(void)({ const Value t229076 = get(self, NM(352), SITE(143430)); ({ const Value t229077[] = {b_94921, ({ Obj* t229078 = object(4); copyInto(t229078, q2_94936); t229078->put(NM(147), ({ const Value t229079 = o_94927; ({ const Value t229080[] = {get(q2_94936, NM(147), SITE(143431))}; invoke(t229079, NM(191), SITE(143432), t229080, uint32_t(1)); }); })); t229078->put(NM(462), ({ const Value t229081 = o_94927; ({ const Value t229082[] = {get(q2_94936, NM(462), SITE(143433))}; invoke(t229081, NM(191), SITE(143434), t229082, uint32_t(1)); }); })); t229078->put(NM(250), m3_94937); Value{t229078}; })}; invoke(t229076, NM(194), SITE(143435), t229077, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 136517
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95027 = c[0]; 
return Value((!truthy(get(q2_95027, NM(147), SITE(143639))) || (!truthy(get(q2_95027, NM(541), SITE(143640))) && ({ Value t229326 = get(q2_95027, NM(1164), SITE(143641)); less(t229326, ({ const Value t229325[] = {q2_95027}; call(G.beat_4315, undefined, t229325, uint32_t(1)); }), 3); }))));
}
// pt 136660
Value f16144(double u_95178, Value y_95179, Value v_95180, Value C6_95157, Value U2_95155, Value V4_95156) { 
return listed({({ Value t229560 = ({ Value t229559 = element(C6_95157, 0.0); add(t229559, Value((num(element(U2_95155, 0.0)) * u_95178))); }); add(t229560, Value((num(element(V4_95156, 0.0)) * num(v_95180)))); }), add(({ Value t229561 = element(C6_95157, 1.0); add(t229561, Value((num(element(U2_95155, 1.0)) * u_95178))); }), y_95179), ({ Value t229563 = ({ Value t229562 = element(C6_95157, 2.0); add(t229562, Value((num(element(U2_95155, 2.0)) * u_95178))); }); add(t229563, Value((num(element(V4_95156, 2.0)) * num(v_95180)))); })});
}
// spotOf 137234
Value w16193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95536 = c[0]; 
bool far7_95537 = less(get(a2_95536, NM(133), SITE(144484)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(144485)), NM(56), SITE(144486)), TX(41))) {
return (far7_95537 ? listed({get(a2_95536, NM(7), SITE(144487)), ((({ Value t230420 = get(a2_95536, NM(7), SITE(144491)); less(t230420, Value((num(get(G.WC_1262, NM(120), SITE(144492))) - 0.1)), 1); }) && ({ Value t230421 = get(a2_95536, NM(7), SITE(144493)); less(t230421, add(get(G.WC_1262, NM(121), SITE(144494)), Value(0.1)), 0); })) ? ({ const Value t230419[] = {get(a2_95536, NM(133), SITE(144488)), Value((num(get(G.WC_1262, NM(133), SITE(144489))) - 0.35))}; call(G.min11_4335, undefined, t230419, uint32_t(2)); }) : get(a2_95536, NM(133), SITE(144490)))}) : listed({get(a2_95536, NM(7), SITE(144495)), Value((30.0 - num(get(a2_95536, NM(133), SITE(144496)))))}));
}
return (far7_95537 ? listed({Value((-num(get(a2_95536, NM(7), SITE(144497))))), ({ const Value t230422[] = {Value((G.SHOP2_3643 - 0.35)), add(get(a2_95536, NM(133), SITE(144498)), Value(2.9))}; call(G.min11_4335, undefined, t230422, uint32_t(2)); })}) : listed({get(a2_95536, NM(7), SITE(144499)), ({ const Value t230423[] = {Value((G.SHOP2_3643 - 0.35)), Value(({ double t230431 = (30.0 - num(get(a2_95536, NM(133), SITE(144500)))); (t230431 + ({ Value t230430 = ({ const Value t230424 = self; ({ const Value t230425[] = {get(a2_95536, NM(7), SITE(144501))}; invoke(t230424, NM(1456), SITE(144502), t230425, uint32_t(1)); }); }); (num(t230430) * num(({ const Value t230426[] = {Value(1.0), ({ const Value t230427[] = {Value(0.0), Value((({ Value t230429 = add(({ const Value t230428[] = {get(a2_95536, NM(7), SITE(144503))}; call(G.verge_1170, undefined, t230428, uint32_t(1)); }), Value(1.6)); (num(t230429) - num(get(a2_95536, NM(133), SITE(144504)))); }) / 1.6))}; call(G.max11_4336, undefined, t230427, uint32_t(2)); })}; call(G.min11_4335, undefined, t230426, uint32_t(2)); }))); })); }))}; call(G.min11_4335, undefined, t230423, uint32_t(2)); })}));
}
// at15 138568
double f16285(Value v_96139, Value R4_96131) { 
return (num(get(R4_96131, NM(77), SITE(145915))) - num(v_96139));
}
// P15 139572
Value f16373(Value p_96565, Value O2_96562) { 
return listed({({ Value t233518 = element(p_96565, 0.0); add(t233518, element(O2_96562, 0.0)); }), ({ Value t233519 = element(p_96565, 1.0); add(t233519, element(O2_96562, 1.0)); }), ({ Value t233520 = element(p_96565, 2.0); add(t233520, element(O2_96562, 2.0)); })});
}
// function 139753
Value w16385(const Call& c) { (void)c;     Value q2_96709 = c[0]; 
return ({ const Value t233794 = ({ const Value t233792 = ({ const Value t233791 = ({ const bool t233790 = equal(get(q2_96709, NM(140), SITE(147473)), Value(0.0)); !t233790 ? Value(t233790) : get(q2_96709, NM(137), SITE(147474)); }); !truthy(t233791) ? t233791 : Value(!truthy(get(get(q2_96709, NM(137), SITE(147475)), NM(541), SITE(147476)))); }); !truthy(t233792) ? t233792 : Value(less(get(q2_96709, NM(232), SITE(147477)), Value(0.0), 1)); }); !truthy(t233794) ? t233794 : Value(({ Value t233793 = get(q2_96709, NM(232), SITE(147478)); less(t233793, Value((less(get(get(q2_96709, NM(137), SITE(147479)), NM(139), SITE(147480)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// gap 140007
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234240 = c[0]; if (t234240.undef()) t234240 = Value(0.5); Value deep4_96955 = t234240; Value t234241 = c[1]; if (t234241.undef()) t234241 = Value(0.9); Value w_96956 = t234241; 
Value e_96957 = ({ const Value t234242[] = {get(self, NM(793), SITE(147763))}; call(G.list3_4449, undefined, t234242, uint32_t(1)); }); Value n3_96958 = lengthOf(e_96957, SITE(147764)); Value q2_96959 = ({ Arr* t234243 = array(2); spread(t234243, e_96957); spread(t234243, ({ const Value t234246 = ({ const Value t234245 = ({ Arr* t234244 = array(1); spread(t234244, e_96957); Value{t234244}; }); invoke(t234245, NM(216), SITE(147765), nullptr, uint32_t(0)); }); ({ const Value t234247[] = {Value(function(w16432, "", 1, {}, 2))}; invoke(t234246, NM(16), SITE(147766), t234247, uint32_t(1)); }); })); Value{t234243}; });
(void)({ const Value t234248 = get(self, NM(663), SITE(147767)); ({ const Value t234249[] = {({ const Value t234250 = self; ({ const Value t234251[] = {q2_96959}; invoke(t234250, NM(236), SITE(147768), t234251, uint32_t(1)); }); }), Value(({ Value t234252 = get(self, NM(77), SITE(147769)); (num(t234252) * (num(element(element(e_96957, 0.0), 0.0)) - 5.0)); })), Value(({ Value t234253 = get(self, NM(77), SITE(147770)); (num(t234253) * num(add(element(element(e_96957, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), deep4_96955})})}; invoke(t234248, NM(1854), SITE(147771), t234249, uint32_t(4)); }); });
(void)({ const Value t234254 = get(self, NM(663), SITE(147772)); ({ const Value t234255[] = {({ const Value t234256 = self; ({ const Value t234257[] = {e_96957, Value(false)}; invoke(t234256, NM(236), SITE(147773), t234257, uint32_t(2)); }); }), w_96956, TX(1477), Value(0.95)}; invoke(t234254, NM(198), SITE(147774), t234255, uint32_t(4)); }); });
(void)({ const Value t234258 = get(self, NM(663), SITE(147775)); ({ const Value t234259[] = {({ const Value t234260 = self; ({ const Value t234261[] = {({ const Value t234262 = e_96957; ({ const Value t234263[] = {Value(function(w16433, "", 1, {w_96956}, 2))}; invoke(t234262, NM(16), SITE(147776), t234263, uint32_t(1)); }); }), Value(false)}; invoke(t234260, NM(236), SITE(147777), t234261, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t234258, NM(198), SITE(147778), t234259, uint32_t(4)); }); });
(void)({ n3_96958; undefined; });
return undefined;
}
// function 140076
Value w16449(const Call& c) { (void)c;     Value p_97072 = c[0]; 
return element(p_97072, 1.0);
}
// function 140097
Value w16453(const Call& c) { (void)c;     Value n3_97076 = c[0]; 
return Value(Jround((num(n3_97076) * 0.92)));
}
// function 140632
Value w16480(const Call& c) { (void)c;   const Value r_97166 = c.fn->held_()[0];  Value q2_97167 = c[0]; Value i_97168 = c[1]; 
return listed({({ Value t235102 = element(r_97166, 0.0); add(t235102, Value((4.0 * std::cos((num(i_97168) * 0.628))))); }), ({ Value t235103 = element(r_97166, 1.0); add(t235103, Value((4.0 * std::sin((num(i_97168) * 0.628))))); })});
}
// function 141021
Value w16510(const Call& c) { (void)c;     const Value t235632 = listOf(c[0]); Value u_97261 = element(t235632, 0.0); Value v_97262 = element(t235632, 1.0); 
return listed({u_97261, Value((num(v_97262) - 0.9))});
}
// function 142003
Value w16587(const Call& c) { (void)c;     Value g_97580 = c[0]; 
return get(g_97580, NM(568), SITE(149452));
}
// crossed 142737
Value w16655(const Call& c) { Globals& G = *now_; (void)c;     Value o_97865 = c[0]; Value u_97866 = c[1]; 
(void)({ const Value t237449[] = {o_97865, Value(G.STAND2_4551), Value((-3.0)), Value(8.0), TX(997), TX(997)}; call(G.pose2_4567, undefined, t237449, uint32_t(6)); });
(void)({ const Value t237450 = o_97865; const Value t237451 = Value(2.0); const Value t237452 = element(t237450, t237451); const Value t237453 = add(t237452, Value(({ double t237454 = (std::sin((num(u_97866) * 3.0)) * 2.0); (t237454 * G.D6_4525); }))); put(t237450, t237451, t237453); t237453; });
return undefined;
}
// draw 146075
Value w16881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99408 = c[0]; Value box10_99409 = c[1]; Value st4_99410 = c[2]; Value q2_99411 = c[3]; Value flat11_99412 = c[4]; 
Value on13_99413 = ({ const bool t241982 = less(get(self, NM(158), SITE(153618)), Value(1.0), 3); !t241982 ? Value(t241982) : ({ const Value t241981 = self; invoke(t241981, NM(1431), SITE(153619), nullptr, uint32_t(0)); }); }); Value r_99414 = (truthy(on13_99413) ? ({ const Value t241983 = self; ({ const Value t241984[] = {x_99408, box10_99409, st4_99410, q2_99411}; invoke(t241983, NM(414), SITE(153620), t241984, uint32_t(4)); }); }) : null);
(void)({ const bool t241985 = !!truthy(r_99414); set(self, NM(1154), Value(t241985), SITE(153621)); t241985; });
if (truthy(r_99414)) {
return r_99414;
}
Value f3_99415 = call(flat11_99412, undefined, nullptr, uint32_t(0));
if (!truthy(on13_99413)) {
(void)({ const Value t241986 = self; ({ const Value t241987[] = {x_99408, box10_99409, st4_99410, q2_99411}; invoke(t241986, NM(414), SITE(153622), t241987, uint32_t(4)); }); });
}
return f3_99415;
}
// function 146945
Value w16953(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99817 = c[0]; 
return Value(!truthy(({ const Value t243378 = G.GONE_4643; ({ const Value t243379[] = {get(c2_99817, NM(135), SITE(155034))}; invoke(t243378, NM(57), SITE(155035), t243379, uint32_t(1)); }); })));
}
// set 146991
Value w16975(const Call& c) { Globals& G = *now_; (void)c;     Value k_99844 = c[0]; Value v_99845 = c[1]; 
return ({ const Value t243428[] = {add(({ const Value t243429[] = {get(G.D8_4661, NM(966), SITE(155074))}; call(G.pre_4657, undefined, t243429, uint32_t(1)); }), k_99844), v_99845}; call(G.write_4655, undefined, t243428, uint32_t(2)); });
}
// paste 147037
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_99863 = c[0]; 
Value o_99864 = undefined;
{ try {
(void)(o_99864 = ({ const Value t243503 = global(NM(2653), SITE(155143)); ({ const Value t243504[] = {text2_99863}; invoke(t243503, NM(3616), SITE(155144), t243504, uint32_t(1)); }); }));
}
 catch (Thrown& t243502) { (void)t243502; 
return Value(false);
} }
if (((!equal(({ Value t243506; t243506 = ({ const Value t243507 = o_99864; if (t243507.none()) goto L243505; get(t243507, NM(3602), SITE(155145)); }); L243505: t243506; }), TX(13946)) || !truthy(get(o_99864, NM(659), SITE(155146)))) || !equal(Value(kindOf(get(o_99864, NM(659), SITE(155147)))), TX(102)))) {
return Value(false);
}
double id_99865 = ({ const Value t243508 = G.D8_4661; const double t243510 = num(get(t243508, NM(514), SITE(155148))); const double t243511 = (t243510 + 1.0); set(t243508, NM(514), Value(t243511), SITE(155149)); t243510; });
for (Walk t243512(({ const Value t243514 = global(NM(50), SITE(155150)); ({ const Value t243515[] = {get(o_99864, NM(659), SITE(155151))}; invoke(t243514, NM(51), SITE(155152), t243515, uint32_t(1)); }); })); t243512.next();) { const Value t243513 = listOf(t243512.now()); Value k_99866 = element(t243513, 0.0); Value v_99867 = element(t243513, 1.0);
if (truthy(({ const bool t243518 = equal(Value(kindOf(v_99867)), TX(104)); !t243518 ? Value(t243518) : ({ const Value t243516 = regex(TX(13947), ""); ({ const Value t243517[] = {k_99866}; invoke(t243516, NM(225), SITE(155153), t243517, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t243520 = global(NM(2653), SITE(155154)); ({ const Value t243521[] = {v_99867}; invoke(t243520, NM(3616), SITE(155155), t243521, uint32_t(1)); }); });
}
 catch (Thrown& t243519) { (void)t243519; 
continue;
} }
(void)({ const Value t243522 = global(NM(3614), SITE(155156)); ({ const Value t243523[] = {add(({ const Value t243524[] = {Value(id_99865)}; call(G.pre_4657, undefined, t243524, uint32_t(1)); }), k_99866), v_99867}; invoke(t243522, NM(3617), SITE(155157), t243523, uint32_t(2)); }); });
}
}
}
(void)({ const Value t243525 = get(G.D8_4661, NM(74), SITE(155158)); ({ const Value t243526[] = {made(SHAPE(2311), {Value(id_99865), ({ const Value t243528 = Value(toStr(({ const Value t243527 = get(o_99864, NM(64), SITE(155159)); truthy(t243527) ? t243527 : TX(13948); }))); ({ const Value t243529[] = {Value(0.0), Value(18.0)}; invoke(t243528, NM(226), SITE(155160), t243529, uint32_t(2)); }); }), ({ const Value t243530 = global(NM(529), SITE(155161)); invoke(t243530, NM(966), SITE(155162), nullptr, uint32_t(0)); })})}; invoke(t243525, NM(2), SITE(155163), t243526, uint32_t(1)); }); });
(void)({ const double t243531 = id_99865; set(G.D8_4661, NM(966), Value(t243531), SITE(155164)); t243531; });
(void)({ const Value t243532 = self; invoke(t243532, NM(31), SITE(155165), nullptr, uint32_t(0)); });
return Value(true);
}
// awake 147796
Value w17071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2385), SITE(155881)), Value(0.004), 1) && less(get(self, NM(3654), SITE(155882)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3653), SITE(155883)), SITE(155884)), Value(0.0), 1)));
}
// function 149122
Value w17467(const Call& c) { (void)c;     Value e_100705 = c[0]; 
return Value((({ Value t247622 = ({ const Value t247618 = e_100705; ({ const Value t247619[] = {TX(204), TX(1849), TX(8070)}; invoke(t247618, NM(53), SITE(158219), t247619, uint32_t(3)); }); }); (num(t247622) * num(({ const Value t247620 = e_100705; ({ const Value t247621[] = {Value((-1.0)), Value(4.0)}; invoke(t247620, NM(394), SITE(158220), t247621, uint32_t(2)); }); }))); }) * 0.9));
}
// old3 149534
Value w17584(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_100923 = c.fn->held_()[0];  Value k2_100943 = c[0]; 
return Value((num(t_100923) - num(({ const Value t248820 = ({ const Value t248818 = get(self, NM(2940), SITE(159147)); ({ const Value t248819[] = {k2_100943}; invoke(t248818, NM(191), SITE(159148), t248819, uint32_t(1)); }); }); !t248820.none() ? t248820 : Value((-1000000000.0)); }))));
}
// set 149916
Value w17632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249399 = c[0]; if (t249399.undef()) t249399 = Value(object()); const Value t249400 = t249399; needObject(t249400); Value music_101120 = get(t249400, NM(2387), SITE(159712)); Value world_101121 = get(t249400, NM(144), SITE(159713)); Value mic_101122 = get(t249400, NM(755), SITE(159714)); Value volume_101123 = get(t249400, NM(2385), SITE(159715)); 
if (!looseEqual(music_101120, null)) {
(void)({ const Value t249402 = ({ const Value t249401[] = {Value(num(music_101120)), Value(0.0), Value(2.0)}; call(G.lim5_4746, undefined, t249401, uint32_t(3)); }); set(self, NM(2387), t249402, SITE(159716)); t249402; });
}
if (!looseEqual(world_101121, null)) {
(void)({ const Value t249404 = ({ const Value t249403[] = {Value(num(world_101121)), Value(0.0), Value(1.6)}; call(G.lim5_4746, undefined, t249403, uint32_t(3)); }); set(self, NM(144), t249404, SITE(159717)); t249404; });
}
if (!looseEqual(volume_101123, null)) {
(void)({ const Value t249406 = ({ const Value t249405[] = {Value(num(volume_101123)), Value(0.0), Value(1.6)}; call(G.lim5_4746, undefined, t249405, uint32_t(3)); }); set(self, NM(2385), t249406, SITE(159718)); t249406; });
}
if (!looseEqual(mic_101122, null)) {
(void)({ const double t249407 = double(i32(num(mic_101122)) | i32(0.0)); set(self, NM(755), Value(t249407), SITE(159719)); t249407; });
}
if (!truthy(get(self, NM(2387), SITE(159720)))) {
(void)({ const Value t249408 = self; ({ const Value t249409[] = {Value(0.2)}; invoke(t249408, NM(3787), SITE(159721), t249409, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(144), SITE(159722)))) {
{
for (Walk t249410(({ Arr* t249411 = array(1); spread(t249411, get(self, NM(1382), SITE(159723))); Value{t249411}; })); t249410.next();) { Value v_101124 = t249410.now();
(void)({ const Value t249412 = self; ({ const Value t249413[] = {v_101124, Value(0.15)}; invoke(t249412, NM(940), SITE(159724), t249413, uint32_t(2)); }); });
}
(void)({ const Value t249414 = Value(array()); set(self, NM(463), t249414, SITE(159725)); t249414; });
}
}
return undefined;
}
// function 150089
Value w17648(const Call& c) { (void)c;   const Value name_101202 = c.fn->held_()[0];  Value k_101204 = c[0]; 
return ({ const bool t249769 = equal(k_101204, name_101202); t249769 ? Value(t249769) : ({ const Value t249768 = ({ const Value t249762 = k_101204; ({ const Value t249763[] = {name_101202}; invoke(t249762, NM(369), SITE(160031), t249763, uint32_t(1)); }); }); !truthy(t249768) ? t249768 : ({ const Value t249764 = regex(TX(14213), ""); ({ const Value t249765[] = {({ const Value t249766 = k_101204; ({ const Value t249767[] = {lengthOf(name_101202, SITE(160032))}; invoke(t249766, NM(226), SITE(160033), t249767, uint32_t(1)); }); })}; invoke(t249764, NM(225), SITE(160034), t249765, uint32_t(1)); }); }); }); });
}
// out10 150867
Value w17728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_101549 = c[0]; 
return ({ ({ const Value t250929 = g2_101549; ({ const Value t250930[] = {get(self, NM(2215), SITE(161162))}; invoke(t250929, NM(3711), SITE(161163), t250930, uint32_t(1)); }); }); (g2_101549); });
}
// function 151347
Value w17792(const Call& c) { (void)c;   const Value d_101753 = c.fn->held_()[0]; const Value more7_101729 = c.fn->held_()[1]; const Value who4_101750 = c.fn->held_()[2]; const Value all6_101755 = c.fn->held_()[3];  Value f3_101763 = c[0]; Value n3_101764 = c[1]; 
return ({ const Value t251645 = ({ const Value t251636 = ({ const Value t251635 = get(d_101753, NM(1733), SITE(161805)); truthy(t251635) ? t251635 : Value(array()); }); ({ const Value t251637[] = {add(n3_101764, Value(1.0))}; invoke(t251636, NM(292), SITE(161806), t251637, uint32_t(1)); }); }); truthy(t251645) ? t251645 : ({ const Value t251638 = more7_101729; ({ const Value t251639[] = {listed({who4_101750, f3_101763, f17789(add(n3_101764, Value(1.0)), all6_101755), ({ const Value t251640 = get(d_101753, NM(1614), SITE(161807)); truthy(t251640) ? t251640 : Value(24000.0); }), ({ Value t251642; t251642 = ({ const Value t251643 = get(d_101753, NM(629), SITE(161808)); if (t251643.none()) goto L251641; ({ const Value t251644[] = {add(n3_101764, Value(1.0))}; invoke(t251643, NM(292), SITE(161809), t251644, uint32_t(1)); }); }); L251641: t251642; })})}; invoke(t251638, NM(2), SITE(161810), t251639, uint32_t(1)); }); }); });
}
// wipe 151527
Value w17850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t252018(({ const Value t252019 = get(self, NM(2250), SITE(162074)); truthy(t252019) ? t252019 : Value(array()); })); t252018.next();) { Value t_101903 = t252018.now();
(void)({ const Value t252020[] = {t_101903}; call(global(NM(1240), SITE(162075)), undefined, t252020, uint32_t(1)); });
}
(void)({ const Value t252021 = Value(array()); set(self, NM(2250), t252021, SITE(162076)); t252021; });
(void)({ Value t252023; t252023 = ({ const Value t252024 = self; const Value t252025 = get(t252024, NM(3837), SITE(162077)); if (t252025.none()) goto L252022; ({ const Value t252026[] = {TX(2), Value(0.0), TX(2)}; call(t252025, t252024, t252026, uint32_t(3)); }); }); L252022: t252023; });
return undefined;
}
// any 151605
Value w17873(const Call& c) { (void)c;     Value l_101968 = c[0]; 
return element(l_101968, double(i32(({ double t252163 = chance(); (t252163 * num(lengthOf(l_101968, SITE(162182)))); })) | i32(0.0)));
}
// wires 152972
Value w17971(const Call& c) { (void)c;      
return null;
}
// tone3 153145
Value f17995(Value q2_102673, Value a2_102674, Value L3_102649, Value lit7_102653, double hazy2_102657) { Globals& G = *now_; if (missing(a2_102674)) a2_102674 = Value(0.0); 
return ({ const Value t254481[] = {({ const Value t254482[] = {({ const Value t254483[] = {({ const Value t254484 = L3_102649; ({ const Value t254485[] = {q2_102673}; invoke(t254484, NM(282), SITE(164187), t254485, uint32_t(1)); }); }), q2_102673, Value((0.42 * num(lit7_102653)))}; call(G.mixc2_1816, undefined, t254483, uint32_t(3)); }), get(L3_102649, NM(289), SITE(164188)), ({ const Value t254486[] = {add(Value(hazy2_102657), a2_102674)}; call(G.clamp4_224, undefined, t254486, uint32_t(1)); })}; call(G.mixc2_1816, undefined, t254482, uint32_t(3)); })}; call(G.css2_1815, undefined, t254481, uint32_t(1)); });
}
Value w17995(const Call& c) { (void)c; const Value L3_102649 = c.fn->held_()[0]; const Value lit7_102653 = c.fn->held_()[1]; const double hazy2_102657 = num(c.fn->held_()[2]); return Value(f17995(c[0], c[1], L3_102649, lit7_102653, hazy2_102657)); }
// storeys 153406
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_102898 = c[0]; Value PY_102899 = c[1]; Value m3_102900 = c[2]; Value foot8_102901 = c[3]; 
const Value t254764 = get(self, NM(1016), SITE(164404)); needObject(t254764); Value c2_102902 = get(t254764, NM(154), SITE(164405)); Value box10_102903 = get(t254764, NM(107), SITE(164406)); Value right_102904 = get(t254764, NM(315), SITE(164407)); Value L3_102905 = get(t254764, NM(186), SITE(164408)); Value s2_102906 = get(t254764, NM(77), SITE(164409)); Value H6_102907 = get(get(G.SITES_3588, NM(2157), SITE(164410)), NM(264), SITE(164411)); Value top3_102908 = ({ const Value t254765[] = {H6_102907, Value(0.0)}; call(PY_102899, undefined, t254765, uint32_t(2)); }); double up6_102909 = (3.3 * num(m3_102900)); double slab3_102910 = (0.42 * num(m3_102900)); double D10_102911 = (26.0 * num(m3_102900)); Value x02_102912 = ({ const Value t254766[] = {Value(((std::floor((num(s2_102906) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_102898, undefined, t254766, uint32_t(2)); }); double P82_102913 = ({ Value t254769 = ({ const Value t254767[] = {Value(8.0), Value(6.0)}; call(PX_102898, undefined, t254767, uint32_t(2)); }); (num(t254769) - num(({ const Value t254768[] = {Value(0.0), Value(6.0)}; call(PX_102898, undefined, t254768, uint32_t(2)); }))); });
{ double i_102914 = 0.0; Value y_102915 = top3_102908;
for (; (({ Value t254771 = y_102915; less(t254771, Value((num(get(box10_102903, NM(8), SITE(164412))) - up6_102909)), 1); }) && (i_102914 < 9.0)); (i_102914 = (i_102914 + 1.0)), (void)(y_102915 = Value((num(y_102915) - up6_102909)))) {
{
double k_102916 = Jpow(0.62, (i_102914 + 1.0));
(void)({ const Value t254776 = ({ const Value t254772[] = {({ const Value t254773[] = {get(L3_102905, NM(13), SITE(164413)), ({ const Value t254774 = L3_102905; ({ const Value t254775[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t254774, NM(282), SITE(164414), t254775, uint32_t(1)); }); }), Value(k_102916)}; call(G.mixc2_1816, undefined, t254773, uint32_t(3)); })}; call(G.css2_1815, undefined, t254772, uint32_t(1)); }); set(c2_102902, NM(25), t254776, SITE(164415)); t254776; });
(void)({ const Value t254777 = c2_102902; ({ const Value t254778[] = {get(box10_102903, NM(7), SITE(164416)), Value((num(y_102915) - up6_102909)), get(box10_102903, NM(4), SITE(164417)), Value(((up6_102909 - slab3_102910) + 1.0))}; invoke(t254777, NM(44), SITE(164418), t254778, uint32_t(4)); }); });
Value lamp8_102917 = ({ const Value t254779[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_102916) + 0.12))}; call(G.css2_1815, undefined, t254779, uint32_t(2)); }); Value far7_102918 = ({ const Value t254780[] = {({ const Value t254781[] = {get(L3_102905, NM(13), SITE(164419)), ({ const Value t254782 = L3_102905; ({ const Value t254783[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t254782, NM(282), SITE(164420), t254783, uint32_t(1)); }); }), Value(k_102916)}; call(G.mixc2_1816, undefined, t254781, uint32_t(3)); })}; call(G.css2_1815, undefined, t254780, uint32_t(1)); }); Value car3_102919 = ({ const Value t254784[] = {({ const Value t254785[] = {get(L3_102905, NM(13), SITE(164421)), ({ const Value t254786 = L3_102905; ({ const Value t254787[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t254786, NM(282), SITE(164422), t254787, uint32_t(1)); }); }), Value(k_102916)}; call(G.mixc2_1816, undefined, t254785, uint32_t(3)); })}; call(G.css2_1815, undefined, t254784, uint32_t(1)); });
(void)({ D10_102911; undefined; });
{ double n3_102920 = 0.0;
for (; (n3_102920 < 24.0); (n3_102920 = (n3_102920 + 1.0))) {
{
Value x_102921 = add(x02_102912, Value((n3_102920 * P82_102913))); double id_102922 = ({ double t254789 = (std::floor((num(s2_102906) / 8.0)) - 10.0); (t254789 + n3_102920); });
if ((less(x_102921, add(right_102904, Value(P82_102913)), 1) || less(x_102921, Value((num(get(box10_102903, NM(7), SITE(164423))) - P82_102913)), 0))) {
continue;
}
(void)({ const Value t254790 = far7_102918; set(c2_102902, NM(25), t254790, SITE(164424)); t254790; });
(void)({ const Value t254791 = c2_102902; ({ const Value t254792[] = {x_102921, Value((num(y_102915) - up6_102909)), Value((0.5 * num(m3_102900))), Value((up6_102909 - slab3_102910))}; invoke(t254791, NM(44), SITE(164425), t254792, uint32_t(4)); }); });
if (less(({ const Value t254793[] = {Value(83.0), Value(i_102914), Value(id_102922)}; call(G.hash_228, undefined, t254793, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t254794 = lamp8_102917; set(c2_102902, NM(25), t254794, SITE(164426)); t254794; });
(void)({ const Value t254795 = c2_102902; ({ const Value t254796[] = {Value(({ Value t254797 = add(x_102921, Value((P82_102913 * 0.5))); (num(t254797) - (1.1 * num(m3_102900))); })), Value(({ double t254798 = (num(y_102915) - up6_102909); (t254798 + (0.16 * num(m3_102900))); })), Value((2.2 * num(m3_102900))), Value(Jmax(1.0, (0.09 * num(m3_102900))))}; invoke(t254795, NM(44), SITE(164427), t254796, uint32_t(4)); }); });
}
}
(void)({ const Value t254799 = car3_102919; set(c2_102902, NM(25), t254799, SITE(164428)); t254799; });
{ double e_102923 = 0.0;
for (; (e_102923 < 3.0); (e_102923 = (e_102923 + 1.0))) {
if (less(({ const Value t254801[] = {Value(84.0), Value(i_102914), Value(id_102922), Value(e_102923)}; call(G.hash_228, undefined, t254801, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_102924 = add(x_102921, Value((({ double t254802 = (((0.9 + (e_102923 * 2.05)) * num(m3_102900)) * P82_102913); (t254802 / (8.0 * num(m3_102900))); }) * 1.02))); double w_102925 = (((1.5 * P82_102913) / 8.0) / 1.0); double g_102926 = (num(y_102915) - slab3_102910);
(void)({ const Value t254803 = c2_102902; invoke(t254803, NM(174), SITE(164429), nullptr, uint32_t(0)); });
(void)({ const Value t254804 = c2_102902; ({ const Value t254805[] = {q2_102924, Value((g_102926 - (0.1 * num(m3_102900))))}; invoke(t254804, NM(181), SITE(164430), t254805, uint32_t(2)); }); });
(void)({ const Value t254806 = c2_102902; ({ const Value t254807[] = {q2_102924, Value((g_102926 - (0.72 * num(m3_102900))))}; invoke(t254806, NM(180), SITE(164431), t254807, uint32_t(2)); }); });
(void)({ const Value t254808 = c2_102902; ({ const Value t254809[] = {add(q2_102924, Value((w_102925 * 0.14))), Value((g_102926 - (0.8 * num(m3_102900))))}; invoke(t254808, NM(180), SITE(164432), t254809, uint32_t(2)); }); });
(void)({ const Value t254810 = c2_102902; ({ const Value t254811[] = {add(q2_102924, Value((w_102925 * 0.24))), Value((g_102926 - (1.36 * num(m3_102900))))}; invoke(t254810, NM(180), SITE(164433), t254811, uint32_t(2)); }); });
(void)({ const Value t254812 = c2_102902; ({ const Value t254813[] = {add(q2_102924, Value((w_102925 * 0.76))), Value((g_102926 - (1.36 * num(m3_102900))))}; invoke(t254812, NM(180), SITE(164434), t254813, uint32_t(2)); }); });
(void)({ const Value t254814 = c2_102902; ({ const Value t254815[] = {add(q2_102924, Value((w_102925 * 0.86))), Value((g_102926 - (0.8 * num(m3_102900))))}; invoke(t254814, NM(180), SITE(164435), t254815, uint32_t(2)); }); });
(void)({ const Value t254816 = c2_102902; ({ const Value t254817[] = {add(q2_102924, Value(w_102925)), Value((g_102926 - (0.72 * num(m3_102900))))}; invoke(t254816, NM(180), SITE(164436), t254817, uint32_t(2)); }); });
(void)({ const Value t254818 = c2_102902; ({ const Value t254819[] = {add(q2_102924, Value(w_102925)), Value((g_102926 - (0.1 * num(m3_102900))))}; invoke(t254818, NM(180), SITE(164437), t254819, uint32_t(2)); }); });
(void)({ const Value t254820 = c2_102902; invoke(t254820, NM(176), SITE(164438), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t254826 = ({ const Value t254821[] = {({ const Value t254822 = L3_102905; ({ const Value t254823[] = {({ const Value t254824 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t254825[] = {Value(function(w18032, "", 1, {Value(k_102916)}, 2))}; invoke(t254824, NM(16), SITE(164439), t254825, uint32_t(1)); }); })}; invoke(t254822, NM(282), SITE(164440), t254823, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t254821, uint32_t(1)); }); set(c2_102902, NM(25), t254826, SITE(164441)); t254826; });
(void)({ const Value t254827 = c2_102902; ({ const Value t254828[] = {get(box10_102903, NM(7), SITE(164442)), Value((num(y_102915) - slab3_102910)), get(box10_102903, NM(4), SITE(164443)), Value(slab3_102910)}; invoke(t254827, NM(44), SITE(164444), t254828, uint32_t(4)); }); });
(void)({ const Value t254834 = ({ const Value t254829[] = {({ const Value t254830 = L3_102905; ({ const Value t254831[] = {({ const Value t254832 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t254833[] = {Value(function(w18033, "", 1, {Value(k_102916)}, 2))}; invoke(t254832, NM(16), SITE(164445), t254833, uint32_t(1)); }); })}; invoke(t254830, NM(282), SITE(164446), t254831, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t254829, uint32_t(1)); }); set(c2_102902, NM(25), t254834, SITE(164447)); t254834; });
(void)({ const Value t254835 = c2_102902; ({ const Value t254836[] = {get(box10_102903, NM(7), SITE(164448)), Value((num(y_102915) - (slab3_102910 * 0.16))), get(box10_102903, NM(4), SITE(164449)), Value((slab3_102910 * 0.16))}; invoke(t254835, NM(44), SITE(164450), t254836, uint32_t(4)); }); });
}
} }
return undefined;
}
// bk 153633
Value w18061(const Call& c) { (void)c;   const Value x_103072 = c.fn->held_()[0]; const Value m3_103074 = c.fn->held_()[1]; const Value y_103073 = c.fn->held_()[2];  Value a2_103087 = c[0]; Value b_103088 = c[1]; 
return listed({add(x_103072, Value((num(add(a2_103087, Value(0.3))) * num(m3_103074)))), Value((num(y_103073) - (num(b_103088) * num(m3_103074))))});
}
// pools 153649
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_103093 = c[0]; Value k_103094 = c[1]; 
(void)({ const Value t255176 = element(element(ys_103093, 0.0), 0.0); set(self, NM(352), t255176, SITE(164746)); t255176; });
(void)({ const Value t255177 = element(element(ys_103093, 1.0), 0.0); set(self, NM(212), t255177, SITE(164747)); t255177; });
const Value t255178 = get(self, NM(1016), SITE(164748)); needObject(t255178); Value c2_103095 = get(t255178, NM(154), SITE(164749)); Value lit7_103096 = get(t255178, NM(219), SITE(164750));
if (less(lit7_103096, Value(0.04), 0)) {
return undefined;
}
Value shut3_103097 = ({ Value t255180; t255180 = ({ const Value t255181 = get(get(self, NM(1016), SITE(164751)), NM(1797), SITE(164752)); if (t255181.none()) goto L255179; get(t255181, NM(264), SITE(164753)); }); L255179: t255180; });
if (truthy(shut3_103097)) {
{
for (Walk t255182(({ const Value t255184 = get(self, NM(3854), SITE(164754)); truthy(t255184) ? t255184 : Value(array()); })); t255182.next();) { const Value t255183 = listOf(t255182.now()); Value x_103098 = element(t255183, 0.0); Value e_103099 = element(t255183, 2.0);
if (truthy(({ Value t255186; t255186 = ({ const Value t255187 = get(e_103099, NM(1639), SITE(164755)); if (t255187.none()) goto L255185; get(t255187, NM(281), SITE(164756)); }); L255185: t255186; }))) {
for (Walk t255188(ys_103093); t255188.next();) { const Value t255189 = listOf(t255188.now()); Value y_103100 = element(t255189, 0.0); Value r_103101 = element(t255189, 1.0);
{
(void)({ double t255190 = ((num(r_103101) * 0.9) * num(k_103094)); double t255191 = (0.9 * num(k_103094)); f1813(c2_103095, x_103098, y_103100, Value(t255190), Value(t255191), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t255192 = add(y_103100, Value((0.32 * num(k_103094)))); double t255193 = (1.5 * num(k_103094)); double t255194 = (0.13 * num(k_103094)); f1813(c2_103095, x_103098, t255192, Value(t255193), Value(t255194), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t255195(({ const Value t255197 = get(self, NM(3854), SITE(164757)); truthy(t255197) ? t255197 : Value(array()); })); t255195.next();) { const Value t255196 = listOf(t255195.now()); Value x_103102 = element(t255196, 0.0);
for (Walk t255198(ys_103093); t255198.next();) { const Value t255199 = listOf(t255198.now()); Value y_103103 = element(t255199, 0.0); Value r_103104 = element(t255199, 1.0);
(void)({ double t255200 = (num(r_103104) * num(k_103094)); double t255201 = (0.85 * num(k_103094)); Value t255202 = G.LAMP7_4805; f1813(c2_103095, x_103102, y_103103, Value(t255200), Value(t255201), t255202, Value((0.27 * num(lit7_103096)))); });
}
}
return undefined;
}
// function 153760
Value w18079(const Call& c) { (void)c;   const Value s2_103141 = c.fn->held_()[0];  Value q2_103172 = c[0]; 
return Value(less(get(q2_103172, NM(77), SITE(165066)), s2_103141, 2));
}
// clutch2 156245
Value w18312(const Call& c) { (void)c;     Value v_104221 = c[0]; 
return Value((less(v_104221, Value(0.2), 0) ? (num(v_104221) * 2.25) : (less(v_104221, Value(0.85), 0) ? (0.45 + (((num(v_104221) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_104221) - 0.85) / 0.75)))));
}
// function 156571
Value w18355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_104332 = c[0]; 
return Value(({ Value t259057 = get(h4_104332, NM(121), SITE(168855)); less(t259057, get(self, NM(550), SITE(168856)), 1); }));
}
// with 157412
Value w18431(const Call& c) { (void)c;      
return made(SHAPE(2506), {TX(14782)});
}
// log 157533
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value x_104447 = c[0]; 
return glue({TX(14969), (truthy(get(get(x_104447, NM(196), SITE(168981)), NM(3953), SITE(168982))) ? TX(14970) : glue({TX(14971), G.FOOT3_4913, TX(14972)})), TX(14973)});
}
// log 157639
Value w18503(const Call& c) { (void)c;     Value x_104475 = c[0]; Value k_104476 = c[1]; 
return (equal(k_104476, TX(3002)) ? TX(15063) : TX(15064));
}
// only 157740
Value w18536(const Call& c) { (void)c;     Value x_104506 = c[0]; 
return Value(equal(get(get(x_104506, NM(196), SITE(169030)), NM(463), SITE(169031)), TX(3009)));
}
// lines 157874
Value w18563(const Call& c) { (void)c;      
return listed({listed({TX(2497), TX(15316), TX(15317)}), listed({TX(2), TX(15318)}), listed({TX(2497), TX(15319), TX(1409)})});
}
// added 158594
Value w18700(const Call& c) { (void)c;     Value l_104720 = c[0]; 
return ({ const Value t259433 = ({ const Value t259428 = global(NM(50), SITE(169330)); ({ const Value t259429[] = {({ const Value t259431 = ({ const Value t259430 = l_104720; truthy(t259430) ? t259430 : Value(array()); }); ({ const Value t259432[] = {Value(function(w18701, "", 2, {}, 2)), Value(object())}; invoke(t259431, NM(459), SITE(169331), t259432, uint32_t(2)); }); })}; invoke(t259428, NM(51), SITE(169332), t259429, uint32_t(1)); }); }); ({ const Value t259434[] = {Value(function(w18702, "", 1, {}, 2))}; invoke(t259433, NM(52), SITE(169333), t259434, uint32_t(1)); }); });
}
// ok 159265
Value w18833(const Call& c) { (void)c;     Value s2_104961 = c[0]; 
return ({ const Value t259878 = get(s2_104961, NM(1417), SITE(169655)); ({ const Value t259879[] = {Value(function(w18834, "", 1, {}, 2))}; invoke(t259878, NM(55), SITE(169656), t259879, uint32_t(1)); }); });
}
// finalPrice 160201
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value i_105305 = c[0]; Value t261170 = c[1]; if (t261170.undef()) t261170 = TX(2925); Value who4_105306 = t261170; 
return ({ const Value t261171[] = {({ Value t261178 = ({ const Value t261172[] = {Value((num(({ Value t261174; t261174 = ({ const Value t261175 = element(G.CARS4_4952, i_105305); if (t261175.none()) goto L261173; get(t261175, NM(107), SITE(170645)); }); L261173: t261174; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_4937, undefined, t261172, uint32_t(3)); }); add(t261178, Value((equal(who4_105306, TX(2925)) ? 0.0 : ({ double t261177 = (truthy(({ const Value t261176[] = {i_105305}; call(G.bikey_4966, undefined, t261176, uint32_t(1)); })) ? 1.0 : 3.0); (t261177 * num(get(element(G.HANDS_4986, who4_105306), NM(1614), SITE(170646)))); })))); })}; call(G.round52_4942, undefined, t261171, uint32_t(1)); });
}
// kms 161327
Value w19085(const Call& c) { (void)c;     Value v_105450 = c[0]; 
return glue({({ const Value t261458 = Value((less(v_105450, Value(20.0), 0) ? (Jround((num(v_105450) * 10.0)) / 10.0) : Jround(num(v_105450)))); ({ const Value t261459[] = {TX(1888)}; invoke(t261458, NM(1481), SITE(170925), t261459, uint32_t(1)); }); }), TX(1883)});
}
// pits 161395
Value w19118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105522 = c[0]; 
Value e_105523 = get(s2_105522, NM(2098), SITE(171300)); Value c2_105524 = ({ const Value t261763[] = {s2_105522}; call(G.carOf_5152, undefined, t261763, uint32_t(1)); }); Value g_105525 = Value(array()); Value l_105526 = ({ const Value t261764[] = {({ const Value t261765 = c2_105524; truthy(t261765) ? t261765 : made(SHAPE(869), {Value(array())}); }), get(e_105523, NM(1360), SITE(171301)), ({ const Value t261766[] = {e_105523}; call(G.groundOf_5042, undefined, t261766, uint32_t(1)); })}; call(G.lastRuns_5048, undefined, t261764, uint32_t(3)); }); Value facts_105527 = listed({listed({(truthy(get(e_105523, NM(989), SITE(171302))) ? TX(15997) : TX(15998)), (truthy(get(e_105523, NM(989), SITE(171308))) ? glue({Value(Jmax(1.0, num(get(e_105523, NM(15), SITE(171303))))), TX(2789), get(e_105523, NM(989), SITE(171304))}) : (equal(get(e_105523, NM(56), SITE(171307)), TX(3270)) ? glue({get(e_105523, NM(1476), SITE(171305)), TX(15999)}) : glue({get(e_105523, NM(2154), SITE(171306)), TX(15999)})))}), listed({TX(3696), ({ const Value t261767[] = {get(s2_105522, NM(1950), SITE(171309))}; call(G.money_4941, undefined, t261767, uint32_t(1)); })})});
if (truthy(c2_105524)) {
(void)({ const Value t261768 = facts_105527; ({ const Value t261769[] = {listed({TX(2705), ({ const Value t261770[] = {get(c2_105524, NM(1901), SITE(171310))}; call(G.cond_5197, undefined, t261770, uint32_t(1)); })}), listed({TX(2738), add(Value(Jround(num(get(get(c2_105524, NM(1745), SITE(171311)), NM(12), SITE(171312))))), TX(4856))})}; invoke(t261768, NM(2), SITE(171313), t261769, uint32_t(2)); }); });
}
if (equal(get(e_105523, NM(1807), SITE(171314)), TX(3377))) {
return made(SHAPE(2567), {TX(3360), TX(16000), ({ const Value t261774 = glue({get(e_105523, NM(2196), SITE(171315)), TX(220), ({ const Value t261772 = ({ const Value t261771 = get(e_105523, NM(1780), SITE(171316)); truthy(t261771) ? t261771 : Value(array()); }); ({ const Value t261773[] = {TX(220)}; invoke(t261772, NM(17), SITE(171317), t261773, uint32_t(1)); }); })}); invoke(t261774, NM(1086), SITE(171318), nullptr, uint32_t(0)); }), ({ Arr* t261775 = array(2); spread(t261775, ({ const Value t261776[] = {e_105523}; call(G.ran_5195, undefined, t261776, uint32_t(1)); })); spread(t261775, facts_105527); Value{t261775}; }), listed({made(SHAPE(746), {TX(2), listed({({ const Value t261777[] = {TX(16001), listed({TX(4936)}), made(SHAPE(2568), {Value(true), ({ const Value t261778[] = {s2_105522, e_105523}; call(G.roundPay_5176, undefined, t261778, uint32_t(2)); })})}; call(G.ch_5198, undefined, t261777, uint32_t(3)); }), ({ const Value t261779[] = {TX(16002), listed({TX(3379)}), ({ Obj* t261780 = object(2); copyInto(t261780, ({ const Value t261781[] = {s2_105522}; call(G.homeSum_5175, undefined, t261781, uint32_t(1)); })); t261780->put(NM(495), TX(16003)); Value{t261780}; })}; call(G.ch_5198, undefined, t261779, uint32_t(3)); })})})})});
}
if ((equal(get(e_105523, NM(1807), SITE(171319)), TX(3386)) || equal(get(e_105523, NM(1807), SITE(171320)), TX(3387)))) {
return made(SHAPE(2567), {TX(3360), (truthy(get(e_105523, NM(2186), SITE(171326))) ? (equal(get(e_105523, NM(56), SITE(171321)), TX(3270)) ? TX(16004) : TX(16005)) : (equal(get(e_105523, NM(56), SITE(171325)), TX(3270)) ? TX(16006) : (equal(get(e_105523, NM(1807), SITE(171324)), TX(3387)) ? TX(16007) : (truthy(({ const Value t261782 = listed({TX(3273), TX(3216)}); ({ const Value t261783[] = {get(e_105523, NM(56), SITE(171322))}; invoke(t261782, NM(292), SITE(171323), t261783, uint32_t(1)); }); })) ? TX(16008) : TX(16009))))), ({ const Value t261788 = glue({({ const Value t261784 = get(e_105523, NM(2196), SITE(171327)); truthy(t261784) ? t261784 : TX(2); }), TX(220), ({ const Value t261786 = ({ const Value t261785 = get(e_105523, NM(1780), SITE(171328)); truthy(t261785) ? t261785 : Value(array()); }); ({ const Value t261787[] = {TX(220)}; invoke(t261786, NM(17), SITE(171329), t261787, uint32_t(1)); }); })}); invoke(t261788, NM(1086), SITE(171330), nullptr, uint32_t(0)); }), ({ Arr* t261789 = array(2); spread(t261789, ({ const Value t261790[] = {e_105523}; call(G.ran_5195, undefined, t261790, uint32_t(1)); })); spread(t261789, facts_105527); Value{t261789}; }), listed({made(SHAPE(746), {TX(2), ({ Arr* t261791 = array(2); spread(t261791, (truthy(get(e_105523, NM(2197), SITE(171334))) ? listed({({ const Value t261792[] = {TX(16010), listed({TX(16011)}), made(SHAPE(2569), {get(e_105523, NM(2155), SITE(171331)), Value(({ Value t261793 = get(s2_105522, NM(1950), SITE(171332)); less(t261793, get(e_105523, NM(2155), SITE(171333)), 3); })), TX(16012)})}; call(G.ch_5198, undefined, t261792, uint32_t(3)); })}) : Value(array()))); t261791->push(({ const Value t261794[] = {TX(16013), listed({TX(3379)}), ({ Obj* t261795 = object(2); copyInto(t261795, ({ const Value t261796[] = {s2_105522}; call(G.homeSum_5175, undefined, t261796, uint32_t(1)); })); t261795->put(NM(2025), Value((!truthy(get(e_105523, NM(2197), SITE(171335))) || ({ Value t261797 = get(s2_105522, NM(1950), SITE(171336)); less(t261797, get(e_105523, NM(2155), SITE(171337)), 0); })))); Value{t261795}; })}; call(G.ch_5198, undefined, t261794, uint32_t(3)); })); Value{t261791}; })})})});
}
if (truthy(({ const Value t261798 = get(e_105523, NM(2163), SITE(171338)); !truthy(t261798) ? t261798 : get(e_105523, NM(2046), SITE(171339)); }))) {
{
Value p_105530 = (truthy(get(e_105523, NM(2171), SITE(171341))) ? null : ({ const Value t261799[] = {s2_105522, get(e_105523, NM(2163), SITE(171340))}; call(G.person5_5060, undefined, t261799, uint32_t(2)); })); Value r_105531 = ({ Value t261800 = G.RIVALS_5005; element(t261800, get(e_105523, NM(2163), SITE(171342))); }); Value m3_105532 = ({ Value t261801 = get(s2_105522, NM(2014), SITE(171343)); element(t261801, get(e_105523, NM(2163), SITE(171344))); });
(void)({ const Value t261802 = g_105525; ({ const Value t261803[] = {made(SHAPE(2570), {get(get(e_105523, NM(2046), SITE(171345)), NM(135), SITE(171346)), (truthy(get(e_105523, NM(2171), SITE(171349))) ? ({ const Value t261804[] = {get(e_105523, NM(2171), SITE(171347))}; call(G.carName_4958, undefined, t261804, uint32_t(1)); }) : ({ const Value t261805[] = {s2_105522, get(e_105523, NM(2163), SITE(171348))}; call(G.nameOf_5061, undefined, t261805, uint32_t(2)); })), (truthy(get(e_105523, NM(2171), SITE(171354))) ? ({ const Value t261806[] = {get(e_105523, NM(2171), SITE(171350))}; call(G.carName_4958, undefined, t261806, uint32_t(1)); }) : glue({({ const Value t261807[] = {s2_105522, get(e_105523, NM(2163), SITE(171351))}; call(G.nameOf_5061, undefined, t261807, uint32_t(2)); }), TX(2726), ({ const Value t261808[] = {get(get(e_105523, NM(2046), SITE(171352)), NM(135), SITE(171353))}; call(G.carName_4958, undefined, t261808, uint32_t(1)); })})), ({ const Value t261821 = glue({(truthy(r_105531) ? add(get(r_105531, NM(48), SITE(171355)), TX(220)) : TX(2)), (truthy(get(e_105523, NM(2116), SITE(171359))) ? glue({(truthy(get(e_105523, NM(882), SITE(171356))) ? TX(16014) : TX(16015)), TX(220), ({ const Value t261809[] = {get(get(e_105523, NM(2046), SITE(171357)), NM(2117), SITE(171358))}; call(G.sec5_4943, undefined, t261809, uint32_t(1)); }), TX(2807)}) : glue({TX(16016), ({ const Value t261810[] = {f5409(s2_105522, e_105523)}; call(G.sec5_4943, undefined, t261810, uint32_t(1)); }), TX(2807)})), (truthy(({ const Value t261812 = m3_105532; !truthy(t261812) ? t261812 : ({ Value t261811 = get(m3_105532, NM(4), SITE(171363)); add(t261811, get(m3_105532, NM(198), SITE(171364))); }); })) ? glue({TX(15953), get(m3_105532, NM(198), SITE(171360)), TX(2726), (equal(get(r_105531, NM(3964), SITE(171361)), TX(1400)) ? TX(15544) : TX(15545)), TX(220), get(m3_105532, NM(4), SITE(171362)), TX(2807)}) : TX(2)), (truthy(({ const Value t261819 = ({ Value t261817; t261817 = ({ const Value t261818 = m3_105532; if (t261818.none()) goto L261816; get(t261818, NM(2108), SITE(171366)); }); L261816: t261817; }); !truthy(t261819) ? t261819 : get(e_105523, NM(2116), SITE(171367)); })) ? glue({({ const Value t261813[] = {({ const Value t261814[] = {r_105531}; call(G.he_5013, undefined, t261814, uint32_t(1)); })}; call(G.cap3_5015, undefined, t261813, uint32_t(1)); }), TX(16017), ({ const Value t261815[] = {r_105531}; call(G.he_5013, undefined, t261815, uint32_t(1)); }), TX(16018), (less(get(r_105531, NM(882), SITE(171365)), Value(0.04), 1) ? TX(2423) : TX(16019)), TX(2846)}) : TX(2)), ({ const Value t261820 = get(e_105523, NM(2175), SITE(171368)); truthy(t261820) ? t261820 : TX(2); })}); invoke(t261821, NM(1086), SITE(171369), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t261802, NM(2), SITE(171370), t261803, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261825 = ({ const Value t261823 = ({ const Value t261822 = c2_105524; !truthy(t261822) ? t261822 : Value(!truthy(get(c2_105524, NM(2015), SITE(171371)))); }); !truthy(t261823) ? t261823 : Value(!truthy(get(e_105523, NM(1064), SITE(171372)))); }); !truthy(t261825) ? t261825 : ({ const Value t261824 = get(get(c2_105524, NM(560), SITE(171373)), NM(2114), SITE(171374)); truthy(t261824) ? t261824 : get(get(c2_105524, NM(560), SITE(171375)), NM(1978), SITE(171376)); }); }))) {
(void)({ const Value t261826 = g_105525; ({ const Value t261827[] = {made(SHAPE(2571), {TX(16020), TX(2), ({ const Value t261828[] = {c2_105524}; call(G.tuneLimits_5167, undefined, t261828, uint32_t(1)); }), ({ const Value t261829[] = {s2_105522, c2_105524}; call(G.dials_5181, undefined, t261829, uint32_t(2)); })})}; invoke(t261826, NM(2), SITE(171377), t261827, uint32_t(1)); }); });
}
if (less(get(e_105523, NM(2154), SITE(171378)), Value(0.0), 1)) {
(void)({ const Value t261830 = g_105525; ({ const Value t261831[] = {made(SHAPE(749), {(equal(get(e_105523, NM(56), SITE(171379)), TX(3272)) ? TX(16021) : TX(16022)), ({ const Value t261844 = ({ const bool t261837 = equal(({ Value t261833; t261833 = ({ const Value t261836 = ({ const Value t261834 = get(e_105523, NM(1977), SITE(171380)); ({ const Value t261835[] = {Value((-1.0))}; invoke(t261834, NM(53), SITE(171381), t261835, uint32_t(1)); }); }); if (t261836.none()) goto L261832; get(t261836, NM(1047), SITE(171382)); }); L261832: t261833; }), TX(3382)); !t261837 ? Value(t261837) : get(e_105523, NM(2196), SITE(171383)); }); truthy(t261844) ? t261844 : (truthy(lengthOf(l_105526, SITE(171387))) ? glue({TX(16023), ({ const Value t261840 = ({ const Value t261838 = l_105526; ({ const Value t261839[] = {Value(function(w19119, "", 1, {}, 2))}; invoke(t261838, NM(16), SITE(171384), t261839, uint32_t(1)); }); }); ({ const Value t261841[] = {TX(2726)}; invoke(t261840, NM(17), SITE(171385), t261841, uint32_t(1)); }); }), TX(2846)}) : ({ const Value t261842[] = {c2_105524, get(e_105523, NM(1360), SITE(171386)), ({ const Value t261843[] = {e_105523}; call(G.groundOf_5042, undefined, t261843, uint32_t(1)); })}; call(G.noRuns_5052, undefined, t261842, uint32_t(3)); })); }), listed({({ const Value t261845[] = {(equal(get(e_105523, NM(56), SITE(171388)), TX(3272)) ? TX(16024) : TX(16025)), listed({TX(3382)}), made(SHAPE(2558), {glue({get(e_105523, NM(2154), SITE(171389)), TX(16026)}), Value((equal(get(e_105523, NM(56), SITE(171390)), TX(3272)) || !truthy(lengthOf(l_105526, SITE(171391)))))})}; call(G.ch_5198, undefined, t261845, uint32_t(3)); })})})}; invoke(t261830, NM(2), SITE(171392), t261831, uint32_t(1)); }); });
}
Value byEar_105528 = ({ const Value t261850 = get(e_105523, NM(1347), SITE(171393)); !truthy(t261850) ? t261850 : Value(less(({ const Value t261849 = ({ Value t261847; t261847 = ({ const Value t261848 = c2_105524; if (t261848.none()) goto L261846; get(t261848, NM(2036), SITE(171394)); }); L261846: t261847; }); truthy(t261849) ? t261849 : Value(0.0); }), Value(45.0), 3)); }); Value look7_105529 = ({ const Value t261851[] = {TX(16027), listed({TX(16028), TX(2429)}), made(SHAPE(751), {glue({(less(({ const Value t261855 = ({ Value t261853; t261853 = ({ const Value t261854 = c2_105524; if (t261854.none()) goto L261852; get(t261854, NM(2036), SITE(171395)); }); L261852: t261853; }); truthy(t261855) ? t261855 : Value(0.0); }), Value(70.0), 3) ? TX(16029) : TX(16030)), TX(16031)})})}; call(G.ch_5198, undefined, t261851, uint32_t(3)); });
if (truthy(({ const Value t261856 = byEar_105528; !truthy(t261856) ? t261856 : Value(!truthy(get(e_105523, NM(2111), SITE(171396)))); }))) {
(void)({ const Value t261857 = g_105525; ({ const Value t261858[] = {made(SHAPE(749), {TX(16032), TX(16033), listed({look7_105529})})}; invoke(t261857, NM(2), SITE(171397), t261858, uint32_t(1)); }); });
}
if (truthy(({ const Value t261859 = get(e_105523, NM(1347), SITE(171398)); !truthy(t261859) ? t261859 : Value(!truthy(get(e_105523, NM(1967), SITE(171399)))); }))) {
(void)({ const Value t261860 = g_105525; ({ const Value t261861[] = {made(SHAPE(749), {TX(16034), TX(16035), ({ Arr* t261862 = array(4); t261862->push(({ const Value t261863[] = {TX(16036), listed({TX(16028), TX(15830)}), made(SHAPE(751), {TX(16037)})}; call(G.ch_5198, undefined, t261863, uint32_t(3)); })); spread(t261862, (truthy(byEar_105528) ? Value(array()) : listed({look7_105529}))); t261862->push(({ const Value t261864[] = {TX(16038), listed({TX(16028), TX(5090)}), made(SHAPE(751), {TX(16039)})}; call(G.ch_5198, undefined, t261864, uint32_t(3)); })); t261862->push(({ const Value t261865[] = {glue({TX(16040), ({ const Value t261866[] = {({ const Value t261867[] = {s2_105522, get(e_105523, NM(2163), SITE(171400))}; call(G.nameOf_5061, undefined, t261867, uint32_t(2)); })}; call(G.short_5101, undefined, t261866, uint32_t(1)); })}), listed({TX(16028), TX(13851)}), made(SHAPE(751), {TX(16041)})}; call(G.ch_5198, undefined, t261865, uint32_t(3)); })); Value{t261862}; })})}; invoke(t261860, NM(2), SITE(171401), t261861, uint32_t(1)); }); });
}
if (equal(get(e_105523, NM(56), SITE(171402)), TX(3270))) {
(void)({ const Value t261868 = g_105525; ({ const Value t261869[] = {made(SHAPE(749), {TX(16042), (truthy(({ const Value t261872 = regex(TX(16044), ""); ({ const Value t261873[] = {get(e_105523, NM(2196), SITE(171406))}; invoke(t261872, NM(225), SITE(171407), t261873, uint32_t(1)); }); })) ? get(e_105523, NM(2196), SITE(171403)) : glue({({ const Value t261870[] = {get(e_105523, NM(786), SITE(171404)), Value(3.0)}; call(G.sec5_4943, undefined, t261870, uint32_t(2)); }), TX(2807), ({ const Value t261871 = get(e_105523, NM(2196), SITE(171405)); truthy(t261871) ? t261871 : TX(16043); })})), listed({({ const Value t261874[] = {TX(16045), listed({TX(2210)}), made(SHAPE(2572), {Value(true)})}; call(G.ch_5198, undefined, t261874, uint32_t(3)); })})})}; invoke(t261868, NM(2), SITE(171408), t261869, uint32_t(1)); }); });
} else {
if (!equal(get(e_105523, NM(56), SITE(171409)), TX(3272))) {
{
if (truthy(get(e_105523, NM(882), SITE(171410)))) {
(void)({ const Value t261875 = g_105525; ({ const Value t261876[] = {made(SHAPE(749), {TX(16046), (truthy(({ const Value t261884 = lengthOf(l_105526, SITE(171425)); truthy(t261884) ? t261884 : Value(!truthy(get(e_105523, NM(2154), SITE(171426)))); })) ? glue({(truthy(lengthOf(l_105526, SITE(171413))) ? glue({TX(16047), ({ const Value t261877[] = {get(e_105523, NM(2117), SITE(171411))}; call(G.sec5_4943, undefined, t261877, uint32_t(1)); }), TX(16048)}) : glue({TX(16049), ({ const Value t261878[] = {get(e_105523, NM(2117), SITE(171412))}; call(G.sec5_4943, undefined, t261878, uint32_t(1)); }), TX(16048)})), TX(220), ({ const Value t261879[] = {get(get(e_105523, NM(2046), SITE(171414)), NM(2117), SITE(171415))}; call(G.sec5_4943, undefined, t261879, uint32_t(1)); }), TX(2807), (({ Value t261883 = get(e_105523, NM(2117), SITE(171422)); equal(t261883, get(get(e_105523, NM(2046), SITE(171423)), NM(2117), SITE(171424))); }) ? TX(16050) : glue({(({ Value t261880 = get(e_105523, NM(2117), SITE(171416)); less(t261880, get(get(e_105523, NM(2046), SITE(171417)), NM(2117), SITE(171418)), 1); }) ? TX(16051) : TX(16052)), TX(220), ({ const Value t261881[] = {Value(std::fabs(({ Value t261882 = get(e_105523, NM(2117), SITE(171419)); (num(t261882) - num(get(get(e_105523, NM(2046), SITE(171420)), NM(2117), SITE(171421)))); })))}; call(G.sec5_4943, undefined, t261881, uint32_t(1)); }), TX(16053)}))}) : TX(16054)), listed({({ const Value t261885[] = {TX(16055), listed({TX(2210)}), made(SHAPE(2572), {Value((!!truthy(lengthOf(l_105526, SITE(171427))) || !truthy(get(e_105523, NM(2154), SITE(171428)))))})}; call(G.ch_5198, undefined, t261885, uint32_t(3)); })})})}; invoke(t261875, NM(2), SITE(171429), t261876, uint32_t(1)); }); });
} else {
if (truthy(get(e_105523, NM(2116), SITE(171430)))) {
{
Value x_105534 = ({ const Value t261886[] = {c2_105524, get(e_105523, NM(1360), SITE(171431)), ({ const Value t261887[] = {e_105523}; call(G.groundOf_5042, undefined, t261887, uint32_t(1)); })}; call(G.expected_5049, undefined, t261886, uint32_t(3)); }); double sp_105535 = (less(lengthOf(l_105526, SITE(171434)), Value(2.0), 1) ? std::sqrt(({ Value t261891 = ({ const Value t261888[] = {({ const Value t261889 = l_105526; ({ const Value t261890[] = {Value(function(w19120, "", 1, {l_105526}, 2))}; invoke(t261889, NM(16), SITE(171432), t261890, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t261888, uint32_t(1)); }); (num(t261891) / num(lengthOf(l_105526, SITE(171433)))); })) : 0.06);
(void)({ const Value t261892 = g_105525; ({ const Value t261893[] = {made(SHAPE(2573), {glue({TX(16056), ({ const Value t261894[] = {({ Value t261896; t261896 = ({ const Value t261897 = c2_105524; if (t261897.none()) goto L261895; get(t261897, NM(135), SITE(171435)); }); L261895: t261896; })}; call(G.marked_4968, undefined, t261894, uint32_t(1)); })}), ({ const Value t261898[] = {({ Value t261900; t261900 = ({ const Value t261901 = c2_105524; if (t261901.none()) goto L261899; get(t261901, NM(135), SITE(171436)); }); L261899: t261900; })}; call(G.marked_4968, undefined, t261898, uint32_t(1)); }), ({ const Value t261914 = glue({(truthy(lengthOf(l_105526, SITE(171446))) ? glue({TX(16057), (less(lengthOf(l_105526, SITE(171437)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2810), ({ const Value t261904 = ({ const Value t261902 = l_105526; ({ const Value t261903[] = {Value(function(w19122, "", 1, {}, 2))}; invoke(t261902, NM(16), SITE(171438), t261903, uint32_t(1)); }); }); ({ const Value t261905[] = {TX(2726)}; invoke(t261904, NM(17), SITE(171439), t261905, uint32_t(1)); }); }), TX(2846)}) : ((less(get(e_105523, NM(2154), SITE(171441)), Value(0.0), 1) && !truthy(({ const bool t261913 = equal(({ Value t261909; t261909 = ({ const Value t261912 = ({ const Value t261910 = get(e_105523, NM(1977), SITE(171442)); ({ const Value t261911[] = {Value((-1.0))}; invoke(t261910, NM(53), SITE(171443), t261911, uint32_t(1)); }); }); if (t261912.none()) goto L261908; get(t261912, NM(1047), SITE(171444)); }); L261908: t261909; }), TX(3382)); !t261913 ? Value(t261913) : get(e_105523, NM(2196), SITE(171445)); }))) ? TX(2) : ({ const Value t261906[] = {c2_105524, get(e_105523, NM(1360), SITE(171440)), ({ const Value t261907[] = {e_105523}; call(G.groundOf_5042, undefined, t261907, uint32_t(1)); })}; call(G.noRuns_5052, undefined, t261906, uint32_t(3)); }))), TX(16058)}); invoke(t261914, NM(1086), SITE(171447), nullptr, uint32_t(0)); }), made(SHAPE(2574), {get(e_105523, NM(2117), SITE(171448)), Value(0.01)}), listed({f19121(Value((num(x_105534) - (sp_105535 * 0.8))), TX(16059), TX(16060), e_105523), ({ Obj* t261915 = object(2); copyInto(t261915, f19121(x_105534, TX(16061), ({ Value t261918 = made(SHAPE(2560), {TX(16062), TX(16063), TX(16064), TX(16065)}); element(t261918, ({ const Value t261916[] = {c2_105524, get(e_105523, NM(1360), SITE(171449)), ({ const Value t261917[] = {e_105523}; call(G.groundOf_5042, undefined, t261917, uint32_t(1)); })}; call(G.basis_5051, undefined, t261916, uint32_t(3)); })); }), e_105523)); t261915->put(NM(2025), Value(true)); Value{t261915}; }), f19121(add(x_105534, Value((sp_105535 * 1.2))), TX(16066), TX(16067), e_105523)})})}; invoke(t261892, NM(2), SITE(171450), t261893, uint32_t(1)); }); });
}
} else {
(void)({ const Value t261919 = g_105525; ({ const Value t261920[] = {made(SHAPE(749), {TX(16068), (truthy(get(e_105523, NM(953), SITE(171454))) ? glue({(less(get(e_105523, NM(953), SITE(171452)), Value(0.0), 1) ? TX(16051) : glue({({ const Value t261921[] = {s2_105522, get(e_105523, NM(2163), SITE(171451))}; call(G.nameOf_5061, undefined, t261921, uint32_t(2)); }), TX(16069)})), TX(220), ({ const Value t261922[] = {Value(std::fabs(num(get(e_105523, NM(953), SITE(171453)))))}; call(G.sec5_4943, undefined, t261922, uint32_t(1)); }), TX(16053)}) : TX(16070)), ({ Arr* t261923 = array(2); t261923->push(({ const Value t261924[] = {(equal(({ Value t261926; t261926 = ({ const Value t261927 = get(e_105523, NM(336), SITE(171455)); if (t261927.none()) goto L261925; get(t261927, NM(128), SITE(171456)); }); L261925: t261926; }), TX(3274)) ? TX(16071) : TX(16055)), listed({TX(2210)}), ({ Obj* t261928 = object(2); t261928->put(NM(2025), Value(true)); copyInto(t261928, (equal(({ Value t261930; t261930 = ({ const Value t261931 = get(e_105523, NM(336), SITE(171457)); if (t261931.none()) goto L261929; get(t261931, NM(128), SITE(171458)); }); L261929: t261930; }), TX(3274)) ? made(SHAPE(751), {TX(16072)}) : Value(object()))); Value{t261928}; })}; call(G.ch_5198, undefined, t261924, uint32_t(3)); })); spread(t261923, (truthy(({ const bool t261937 = equal(({ Value t261934; t261934 = ({ const Value t261935 = get(e_105523, NM(336), SITE(171459)); if (t261935.none()) goto L261933; get(t261935, NM(128), SITE(171460)); }); L261933: t261934; }), TX(3274)); !t261937 ? Value(t261937) : ({ const Value t261936[] = {s2_105522, e_105523}; call(G.roadRubber_5151, undefined, t261936, uint32_t(2)); }); })) ? listed({({ const Value t261932[] = {TX(16073), listed({TX(14307)}), made(SHAPE(751), {TX(16074)})}; call(G.ch_5198, undefined, t261932, uint32_t(3)); })}) : Value(array()))); Value{t261923}; })})}; invoke(t261919, NM(2), SITE(171461), t261920, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t261938 = g_105525; ({ const Value t261939[] = {made(SHAPE(746), {TX(2), listed({({ const Value t261940[] = {(equal(get(e_105523, NM(56), SITE(171462)), TX(3272)) ? TX(16013) : TX(16075)), listed({TX(3379)}), ({ Obj* t261941 = object(2); copyInto(t261941, ({ const Value t261942[] = {s2_105522}; call(G.homeSum_5175, undefined, t261942, uint32_t(1)); })); t261941->put(NM(495), ((equal(get(e_105523, NM(56), SITE(171466)), TX(3272)) || !truthy(get(e_105523, NM(989), SITE(171467)))) ? TX(2) : (less(get(e_105523, NM(15), SITE(171465)), Value(1.0), 1) ? (less(get(({ const Value t261943[] = {s2_105522}; call(G.homeSum_5175, undefined, t261943, uint32_t(1)); }), NM(2044), SITE(171463)), Value(0.0), 1) ? TX(16076) : TX(16077)) : (equal(get(e_105523, NM(56), SITE(171464)), TX(3273)) ? TX(16078) : TX(16079))))); Value{t261941}; })}; call(G.ch_5198, undefined, t261940, uint32_t(3)); })})})}; invoke(t261938, NM(2), SITE(171468), t261939, uint32_t(1)); }); });
return made(SHAPE(2567), {TX(3360), get(e_105523, NM(64), SITE(171469)), ({ const Value t261949 = ({ Value t261945; t261945 = ({ const Value t261946 = get(e_105523, NM(1780), SITE(171470)); if (t261946.none()) goto L261944; ({ const Value t261947[] = {TX(220)}; invoke(t261946, NM(17), SITE(171471), t261947, uint32_t(1)); }); }); L261944: t261945; }); truthy(t261949) ? t261949 : ({ const Value t261948[] = {e_105523}; call(G.skyText_5150, undefined, t261948, uint32_t(1)); }); }), facts_105527, g_105525});
}
// function 161459
Value w19161(const Call& c) { (void)c;     Value x_105616 = c[0]; 
return ({ const Value t262459 = ({ const Value t262458 = get(x_105616, NM(1960), SITE(171905)); truthy(t262458) ? t262458 : get(x_105616, NM(1940), SITE(171906)); }); truthy(t262459) ? t262459 : get(x_105616, NM(2136), SITE(171907)); });
}
// function 161523
Value w19210(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105688 = c.fn->held_()[0];  Value h4_105699 = c[0]; Value k2_105700 = c[1]; 
return listed({({ const Value t262697[] = {({ const Value t262698[] = {get(h4_105699, NM(135), SITE(172201))}; call(G.carName_4958, undefined, t262698, uint32_t(1)); }), listed({TX(3334), k2_105700, Value(0.0)}), made(SHAPE(754), {get(h4_105699, NM(278), SITE(172202)), glue({TX(3684), ({ const Value t262699[] = {Value((num(element(get(({ Value t262700 = G.T4_4957; element(t262700, get(h4_105699, NM(135), SITE(172203))); }), NM(1922), SITE(172204)), 2.0)) * 1.012))}; call(G.sec5_4943, undefined, t262699, uint32_t(1)); }), TX(16295), ({ const Value t262701[] = {get(h4_105699, NM(2091), SITE(172205))}; call(G.money_4941, undefined, t262701, uint32_t(1)); }), TX(2846), (less(get(({ Value t262702 = G.CARS4_4952; element(t262702, get(h4_105699, NM(135), SITE(172206))); }), NM(2079), SITE(172207)), Value(60000.0), 1) ? TX(16296) : TX(2))}), ((({ Value t262706 = get(get(s2_105688, NM(1990), SITE(172212)), NM(3981), SITE(172213)); less(t262706, ({ const Value t262705[] = {s2_105688}; call(G.stamp2_5055, undefined, t262705, uint32_t(1)); }), 1); }) && less(get(({ Value t262707 = G.CARS4_4952; element(t262707, get(h4_105699, NM(135), SITE(172214))); }), NM(2079), SITE(172215)), Value(20000.0), 3)) ? TX(15805) : ((less(get(({ Value t262703 = G.CARS4_4952; element(t262703, get(h4_105699, NM(135), SITE(172208))); }), NM(2079), SITE(172209)), Value(60000.0), 1) && ({ Value t262704 = get(s2_105688, NM(1950), SITE(172210)); less(t262704, add(get(h4_105699, NM(278), SITE(172211)), Value(2500.0)), 0); })) ? TX(16297) : TX(2)))})}; call(G.ch_5198, undefined, t262697, uint32_t(3)); }), ({ const Value t262708[] = {glue({({ const Value t262709[] = {get(h4_105699, NM(135), SITE(172216))}; call(G.carName_4958, undefined, t262709, uint32_t(1)); }), TX(16298)}), listed({TX(3334), k2_105700, Value(1.0)}), made(SHAPE(754), {({ Value t262711 = get(h4_105699, NM(278), SITE(172217)); add(t262711, ({ const Value t262710[] = {Value((num(get(h4_105699, NM(278), SITE(172218))) * 0.45))}; call(G.round52_4942, undefined, t262710, uint32_t(1)); })); }), glue({TX(16299), ({ const Value t262712[] = {({ const Value t262713[] = {Value((num(get(h4_105699, NM(2091), SITE(172219))) * 0.3))}; call(G.round52_4942, undefined, t262713, uint32_t(1)); })}; call(G.money_4941, undefined, t262712, uint32_t(1)); }), TX(2846)}), ((({ Value t262717 = get(get(s2_105688, NM(1990), SITE(172224)), NM(3981), SITE(172225)); less(t262717, ({ const Value t262716[] = {s2_105688}; call(G.stamp2_5055, undefined, t262716, uint32_t(1)); }), 1); }) && less(get(({ Value t262718 = G.CARS4_4952; element(t262718, get(h4_105699, NM(135), SITE(172226))); }), NM(2079), SITE(172227)), Value(20000.0), 3)) ? TX(15805) : ((less(get(({ Value t262714 = G.CARS4_4952; element(t262714, get(h4_105699, NM(135), SITE(172220))); }), NM(2079), SITE(172221)), Value(60000.0), 1) && ({ Value t262715 = get(s2_105688, NM(1950), SITE(172222)); less(t262715, Value(((num(get(h4_105699, NM(278), SITE(172223))) * 1.45) + 2500.0)), 0); })) ? TX(16297) : TX(2)))})}; call(G.ch_5198, undefined, t262708, uint32_t(3)); })});
}
// function 162782
Value w19384(const Call& c) { (void)c;     Value n3_106124 = c[0]; 
return Value((num(n3_106124) * 100.0));
}
// function 163340
Value w19486(const Call& c) { (void)c;   Box* s2_106293 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106293->v = Value(Jmod((num(s2_106293->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// under10 163502
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106339 = c[0]; Value t264431 = c[1]; if (t264431.undef()) t264431 = Value(object()); Value s2_106340 = t264431; 
(void)({ const Value t264432 = p_106339; ({ const Value t264433[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t264432, NM(330), SITE(173991), t264433, uint32_t(3)); }); });
(void)({ const Value t264434 = p_106339; ({ const Value t264435[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7104)}; invoke(t264434, NM(152), SITE(173992), t264435, uint32_t(5)); }); });
for (Walk t264436(listed({Value(0.12), Value(0.62)})); t264436.next();) { Value a2_106342 = t264436.now();
(void)({ const Value t264437 = p_106339; ({ const Value t264438[] = {a2_106342, Value(0.05), Value(0.05), G.IRON_5302}; invoke(t264437, NM(137), SITE(173993), t264438, uint32_t(4)); }); });
}
Value c2_106341 = ({ const Value t264439 = get(s2_106340, NM(154), SITE(173994)); truthy(t264439) ? t264439 : TX(16489); });
(void)({ const Value t264440 = p_106339; ({ const Value t264441[] = {TX(16490), ({ const Value t264442 = p_106339; ({ const Value t264443[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16491)}), listed({Value(1.0), c2_106341})}; invoke(t264442, NM(251), SITE(173995), t264443, uint32_t(6)); }); })}; invoke(t264440, NM(232), SITE(173996), t264441, uint32_t(2)); }); });
(void)({ const Value t264444[] = {p_106339, listed({TX(16492), TX(16493), TX(16494)})}; call(G.folds_5311, undefined, t264444, uint32_t(2)); });
if (truthy(get(s2_106340, NM(1863), SITE(173997)))) {
(void)({ const Value t264445 = p_106339; ({ const Value t264446[] = {Value(0.4), Value(0.4), Value(function(w19501, "", 1, {s2_106340}, 2)), Value((-0.05))}; invoke(t264445, NM(447), SITE(173998), t264446, uint32_t(4)); }); });
}
return undefined;
}
// function 163950
Value w19535(const Call& c) { (void)c;   const Value o_106453 = c.fn->held_()[0]; const double a2_106454 = num(c.fn->held_()[1]);  Value p_106455 = c[0]; 
return ({ const Value t264740 = p_106455; ({ const Value t264741[] = {Value(0.0), Value(0.0), Value(function(w19536, "", 1, {o_106453}, 2)), Value(a2_106454)}; invoke(t264740, NM(447), SITE(174189), t264741, uint32_t(4)); }); });
}
// function 164316
Value w19612(const Call& c) { (void)c;   const Value m3_106658 = c.fn->held_()[0]; const Value t_106657 = c.fn->held_()[1]; const Value t0_106651 = c.fn->held_()[2]; const Value t1_106654 = c.fn->held_()[3];  Value p_106659 = c[0]; 
return ({ const Value t265201 = p_106659; ({ const Value t265202[] = {add(get(m3_106658, NM(7), SITE(174567)), Value(0.14)), add(({ Value t265203 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t265203, (less(t_106657, add(t0_106651, Value(1.6)), 0) ? 0.0 : (less(t_106657, Value((num(t1_106654) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19613, "", 1, {}, 2))}; invoke(t265201, NM(447), SITE(174568), t265202, uint32_t(3)); }); });
}
// machine 165001
Value w19729(const Call& c) { (void)c;     Value p_106830 = c[0]; Value t_106831 = c[1]; Value t265653 = c[2]; if (t265653.undef()) t265653 = Value(object()); Value s2_106832 = t265653; 
double j_106833 = (truthy(get(s2_106832, NM(1616), SITE(174957))) ? (std::sin((num(t_106831) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t265654 = p_106830; ({ const Value t265655[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t265654, NM(330), SITE(174958), t265655, uint32_t(3)); }); });
(void)({ const Value t265656 = p_106830; ({ const Value t265657[] = {add(({ const Value t265658 = get(s2_106832, NM(4029), SITE(174959)); truthy(t265658) ? t265658 : Value(0.0); }), Value(j_106833)), Value(0.0), Value(function(w19730, "", 1, {t_106831, s2_106832}, 2))}; invoke(t265656, NM(447), SITE(174960), t265657, uint32_t(3)); }); });
return undefined;
}
// function 165523
Value w19761(const Call& c) { (void)c;   const Value d_106909 = c.fn->held_()[0];  Value p3_106928 = c[0]; 
(void)({ const Value t266046 = p3_106928; ({ const Value t266047[] = {TX(16705), f19756(listed({Value(110.0), Value(100.0), Value(54.0)}), d_106909)}; invoke(t266046, NM(232), SITE(175163), t266047, uint32_t(2)); }); });
(void)({ const Value t266048 = p3_106928; ({ const Value t266049[] = {Value(0.064), Value(0.015), Value(0.014), f19756(listed({Value(140.0), Value(140.0), Value(90.0)}), d_106909), Value(0.0)}; invoke(t266048, NM(137), SITE(175164), t266049, uint32_t(5)); }); });
(void)({ const Value t266050 = p3_106928; ({ const Value t266051[] = {TX(1790), Value(0.0), Value(0.008), Value(0.035), TX(4219)}; invoke(t266050, NM(147), SITE(175165), t266051, uint32_t(5)); }); });
return undefined;
}
// function 165585
Value w19776(const Call& c) { (void)c;     Value c2_106966 = c[0]; 
return ({ const Value t266117 = c2_106966; ({ const Value t266118[] = {TX(4228), Value(function(w19777, "", 1, {c2_106966}, 2))}; invoke(t266117, NM(2272), SITE(175224), t266118, uint32_t(2)); }); });
}
// function 165782
Value w19811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107039 = c.fn->held_()[0]; const Value run9_107041 = c.fn->held_()[1];  Value p2_107044 = c[0]; 
(void)({ const Value t266330[] = {p2_107044, t_107039, run9_107041}; call(G.mowed_5403, undefined, t266330, uint32_t(3)); });
if (truthy(run9_107041)) {
{ double n3_107045 = 0.0;
for (; (n3_107045 < 3.0); (n3_107045 = (n3_107045 + 1.0))) {
{
Value u_107046 = f60(t_107039, 1.2, n3_107045, Value(3.0), undefined);
(void)({ const Value t266332 = p2_107044; ({ const Value t266333[] = {Value((0.2 + (num(u_107046) * 0.3))), Value((0.4 + (num(u_107046) * 0.4))), Value((0.05 + (num(u_107046) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_107046))))}; invoke(t266332, NM(329), SITE(175427), t266333, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 166208
Value w19892(const Call& c) { (void)c;   const Value c2_107231 = c.fn->held_()[0];  Value p2_107234 = c[0]; 
(void)({ const Value t266958 = p2_107234; ({ const Value t266959[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1761), Value(0.012)}; invoke(t266958, NM(198), SITE(175801), t266959, uint32_t(3)); }); });
(void)({ const Value t266960 = p2_107234; ({ const Value t266961[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1761)}; invoke(t266960, NM(152), SITE(175802), t266961, uint32_t(5)); }); });
(void)({ const Value t266962 = p2_107234; ({ const Value t266963[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7222), Value(0.0)}; invoke(t266962, NM(137), SITE(175803), t266963, uint32_t(5)); }); });
(void)({ const Value t266964 = p2_107234; ({ const Value t266965[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_107231, NM(147), SITE(175804))) * 23.0)))))}; invoke(t266964, NM(329), SITE(175805), t266965, uint32_t(5)); }); });
return undefined;
}
// rgb9 167044
Value w19988(const Call& c) { (void)c;     Value c2_107508 = c[0]; 
return ({ const Value t267565 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t267566[] = {Value(function(w19989, "", 1, {c2_107508}, 2))}; invoke(t267565, NM(16), SITE(176153), t267566, uint32_t(1)); }); });
}
// clutch 167616
Value w20016(const Call& c) { (void)c;     Value c2_107600 = c[0]; 
return f6104(c2_107600, TX(2774));
}
// function 168084
Value w20071(const Call& c) { (void)c;     Value c2_107732 = c[0]; 
return get(get(c2_107732, NM(441), SITE(176479)), NM(957), SITE(176480));
}
// function 168308
Value w20141(const Call& c) { (void)c;      
return Value(1.0);
}
// take 168476
static Sleeper g20169(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_107965 = c[0]; Value file2_107966 = c[1]; Value k_107967 = c[2]; 
Value raw_107968 = (co_await Wait{({ const Value t268568 = ({ const Value t268566[] = {({ const Value t268567[] = {file2_107966, get(self, NM(113), SITE(176976))}; construct(global(NM(3329), SITE(176977)), t268567, uint32_t(2)); })}; call(global(NM(1234), SITE(176975)), undefined, t268566, uint32_t(1)); }); ({ const Value t268569[] = {Value(function(w20170, "", 1, {file2_107966}, 2))}; invoke(t268568, NM(1245), SITE(176978), t268569, uint32_t(1)); }); })}); Value rate_107969 = ({ const Value t268570 = get(d_107965, NM(1614), SITE(176979)); truthy(t268570) ? t268570 : Value(24000.0); });
(void)({ Value t268572 = get(self, NM(4050), SITE(176980)); ({ const Value t268571 = made(SHAPE(2709), {raw_107968, rate_107969, Value(0.0)}); put(t268572, k_107967, t268571); t268571; }); });
co_return undefined;
}
Value w20169(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20169(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// readable 169049
Value w20231(const Call& c) { (void)c;     Value x_108164 = c[0]; 
Value f3_108165 = get(x_108164, NM(29), SITE(177585));
(void)({ const Value t269238 = Value(function(w20232, "", 4, {x_108164, f3_108165}, 2)); set(x_108164, NM(29), t269238, SITE(177586)); t269238; });
return Value(function(w20233, "", 0, {x_108164}, 2));
}
// ctx 169268
Value w20261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2725), {get(self, NM(463), SITE(177997)), get(self, NM(441), SITE(177998)), get(get(self, NM(182), SITE(177999)), NM(140), SITE(178000)), ({ const Value t269643 = get(get(self, NM(581), SITE(178001)), NM(1049), SITE(178002)); truthy(t269643) ? t269643 : Value(0.0); }), get(get(self, NM(182), SITE(178003)), NM(937), SITE(178004))});
}
// play 170383
Value w20463(const Call& c) { (void)c;   const Value d_108801 = c.fn->held_()[0];  Value c2_108802 = c[0]; 
return f6226(c2_108802, d_108801);
}
// sky 170640
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p_108907 = c[0]; Value b_108908 = c[1]; 
return ({ const Value t271515 = p_108907; ({ const Value t271516[] = {element(b_108908, 0.0), Value(G.DEEP6_5629), Value(({ Value t271517 = element(b_108908, 1.0); (num(t271517) - num(element(b_108908, 0.0))); })), Value(({ double t271518 = G.HIGH9_5628; (t271518 - G.DEEP6_5629); })), ({ const Value t271519 = p_108907; ({ const Value t271520[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5628), listed({Value(0.0), TX(17050)}), listed({Value(0.5), TX(17051)}), listed({Value(1.0), TX(17052)})}; invoke(t271519, NM(251), SITE(179736), t271520, uint32_t(7)); }); }), Value(0.0)}; invoke(t271515, NM(152), SITE(179737), t271516, uint32_t(6)); }); });
}
// table 171784
Value w20648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273182 = self; needObject(t273182); Value L3_109503 = get(t273182, NM(186), SITE(180927)); Value w_109504 = get(t273182, NM(4), SITE(180928)); Value h4_109505 = get(t273182, NM(197), SITE(180929)); Value pd_109506 = get(t273182, NM(3867), SITE(180930)); double H6_109507 = (num(h4_109505) - num(get(L3_109503, NM(550), SITE(180931)))); Value c2_109508 = ({ const Value t273183 = self; ({ const Value t273184[] = {Value((num(w_109504) * num(pd_109506))), Value(((H6_109507 + 2.0) * num(pd_109506)))}; invoke(t273183, NM(1523), SITE(180932), t273184, uint32_t(2)); }); }); Value x_109509 = ({ const Value t273185 = c2_109508; ({ const Value t273186[] = {TX(19)}; invoke(t273185, NM(41), SITE(180933), t273186, uint32_t(1)); }); }); Value R4_109510 = ({ const Value t273187[] = {Value(11.0)}; call(G.rng8_5685, undefined, t273187, uint32_t(1)); }); double vx_109511 = (num(w_109504) / 2.0); double hz_109512 = ({ Value t273188 = get(L3_109503, NM(2523), SITE(180934)); (num(t273188) - num(get(L3_109503, NM(550), SITE(180935)))); });
(void)({ const Value t273189 = x_109509; ({ const Value t273190[] = {pd_109506, pd_109506}; invoke(t273189, NM(170), SITE(180936), t273190, uint32_t(2)); }); });
(void)({ const Value t273191 = x_109509; ({ const Value t273192[] = {Value(0.0), Value(2.0)}; invoke(t273191, NM(195), SITE(180937), t273192, uint32_t(2)); }); });
(void)({ const Value t273193 = TX(17265); set(x_109509, NM(25), t273193, SITE(180938)); t273193; });
(void)({ const Value t273194 = x_109509; ({ const Value t273195[] = {Value(0.0), Value(0.0), w_109504, Value(H6_109507)}; invoke(t273194, NM(44), SITE(180939), t273195, uint32_t(4)); }); });
double n3_109514 = (truthy(get(self, NM(468), SITE(180940))) ? 15.0 : 9.0); double W9_109515 = ((num(w_109504) * 1.9) / n3_109514);
{ double i_109521 = (-1.0);
for (; (i_109521 <= n3_109514); (i_109521 = (i_109521 + 1.0))) {
{
double a2_109522 = ({ double t273197 = (vx_109511 - (num(w_109504) * 0.95)); (t273197 + (i_109521 * W9_109515)); }); double b_109523 = (a2_109522 + W9_109515);
(void)({ const Value t273198 = x_109509; invoke(t273198, NM(174), SITE(180941), nullptr, uint32_t(0)); });
(void)({ const Value t273199 = x_109509; ({ const Value t273200[] = {Value(f20649(a2_109522, 0.0, vx_109511, hz_109512, H6_109507)), Value(0.0)}; invoke(t273199, NM(181), SITE(180942), t273200, uint32_t(2)); }); });
(void)({ const Value t273201 = x_109509; ({ const Value t273202[] = {Value(f20649(b_109523, 0.0, vx_109511, hz_109512, H6_109507)), Value(0.0)}; invoke(t273201, NM(180), SITE(180943), t273202, uint32_t(2)); }); });
(void)({ const Value t273203 = x_109509; ({ const Value t273204[] = {Value(f20649(b_109523, H6_109507, vx_109511, hz_109512, H6_109507)), Value(H6_109507)}; invoke(t273203, NM(180), SITE(180944), t273204, uint32_t(2)); }); });
(void)({ const Value t273205 = x_109509; ({ const Value t273206[] = {Value(f20649(a2_109522, H6_109507, vx_109511, hz_109512, H6_109507)), Value(H6_109507)}; invoke(t273205, NM(180), SITE(180945), t273206, uint32_t(2)); }); });
(void)({ const Value t273207 = x_109509; invoke(t273207, NM(179), SITE(180946), nullptr, uint32_t(0)); });
(void)({ const Value t273210 = glue({TX(89), (less(call(R4_109510, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17266) : TX(17267)), TX(1), ({ const Value t273208 = Value((0.05 + (0.16 * num(call(R4_109510, undefined, nullptr, uint32_t(0)))))); ({ const Value t273209[] = {Value(3.0)}; invoke(t273208, NM(189), SITE(180947), t273209, uint32_t(1)); }); }), TX(21)}); set(x_109509, NM(25), t273210, SITE(180948)); t273210; });
(void)({ const Value t273211 = x_109509; invoke(t273211, NM(176), SITE(180949), nullptr, uint32_t(0)); });
{ double g_109524 = 0.0;
for (; (g_109524 < 9.0); (g_109524 = (g_109524 + 1.0))) {
{
double u_109525 = (a2_109522 + (W9_109515 * num(call(R4_109510, undefined, nullptr, uint32_t(0))))); double y12_109526 = ((H6_109507 * num(call(R4_109510, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_109527 = (y12_109526 + (H6_109507 * (0.15 + (0.4 * num(call(R4_109510, undefined, nullptr, uint32_t(0))))))); double s2_109528 = ((W9_109515 * 0.05) * (num(call(R4_109510, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t273215 = glue({TX(17268), ({ const Value t273213 = Value((0.1 + (0.18 * num(call(R4_109510, undefined, nullptr, uint32_t(0)))))); ({ const Value t273214[] = {Value(3.0)}; invoke(t273213, NM(189), SITE(180950), t273214, uint32_t(1)); }); }), TX(21)}); set(x_109509, NM(173), t273215, SITE(180951)); t273215; });
(void)({ const Value t273216 = add(Value(0.7), call(R4_109510, undefined, nullptr, uint32_t(0))); set(x_109509, NM(177), t273216, SITE(180952)); t273216; });
(void)({ const Value t273217 = x_109509; invoke(t273217, NM(174), SITE(180953), nullptr, uint32_t(0)); });
(void)({ const Value t273218 = x_109509; ({ const Value t273219[] = {Value(f20649(u_109525, y12_109526, vx_109511, hz_109512, H6_109507)), Value(y12_109526)}; invoke(t273218, NM(181), SITE(180954), t273219, uint32_t(2)); }); });
(void)({ const Value t273220 = x_109509; ({ const Value t273221[] = {Value(f20649((u_109525 + (s2_109528 * 3.0)), ((y12_109526 + y2_109527) / 2.0), vx_109511, hz_109512, H6_109507)), Value(((y12_109526 + y2_109527) / 2.0)), Value(f20649((u_109525 + s2_109528), y2_109527, vx_109511, hz_109512, H6_109507)), Value(y2_109527)}; invoke(t273220, NM(227), SITE(180955), t273221, uint32_t(4)); }); });
(void)({ const Value t273222 = x_109509; invoke(t273222, NM(178), SITE(180956), nullptr, uint32_t(0)); });
}
} }
if (less(call(R4_109510, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_109529 = (H6_109507 * (0.1 + (0.7 * num(call(R4_109510, undefined, nullptr, uint32_t(0)))))); double u_109530 = (a2_109522 + (W9_109515 * (0.3 + (0.4 * num(call(R4_109510, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t273223 = TX(17269); set(x_109509, NM(25), t273223, SITE(180957)); t273223; });
(void)({ const Value t273224 = x_109509; invoke(t273224, NM(174), SITE(180958), nullptr, uint32_t(0)); });
(void)({ const Value t273225 = x_109509; ({ const Value t273226[] = {Value(f20649(u_109530, y2_109529, vx_109511, hz_109512, H6_109507)), Value(y2_109529), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273225, NM(175), SITE(180959), t273226, uint32_t(7)); }); });
(void)({ const Value t273227 = x_109509; invoke(t273227, NM(176), SITE(180960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273228 = TX(17270); set(x_109509, NM(173), t273228, SITE(180961)); t273228; });
(void)({ const double t273229 = 1.3; set(x_109509, NM(177), Value(t273229), SITE(180962)); t273229; });
(void)({ const Value t273230 = x_109509; invoke(t273230, NM(174), SITE(180963), nullptr, uint32_t(0)); });
(void)({ const Value t273231 = x_109509; ({ const Value t273232[] = {Value(f20649(a2_109522, 0.0, vx_109511, hz_109512, H6_109507)), Value(0.0)}; invoke(t273231, NM(181), SITE(180964), t273232, uint32_t(2)); }); });
(void)({ const Value t273233 = x_109509; ({ const Value t273234[] = {Value(f20649(a2_109522, H6_109507, vx_109511, hz_109512, H6_109507)), Value(H6_109507)}; invoke(t273233, NM(180), SITE(180965), t273234, uint32_t(2)); }); });
(void)({ const Value t273235 = x_109509; invoke(t273235, NM(178), SITE(180966), nullptr, uint32_t(0)); });
}
} }
for (Walk t273236(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t273236.next();) { const Value t273237 = listOf(t273236.now()); Value a2_109531 = element(t273237, 0.0); Value y2_109532 = element(t273237, 1.0); Value r_109533 = element(t273237, 2.0);
{
(void)({ const Value t273238 = TX(17271); set(x_109509, NM(173), t273238, SITE(180967)); t273238; });
(void)({ const double t273239 = 1.8; set(x_109509, NM(177), Value(t273239), SITE(180968)); t273239; });
(void)({ const Value t273240 = x_109509; invoke(t273240, NM(174), SITE(180969), nullptr, uint32_t(0)); });
(void)({ const Value t273241 = x_109509; ({ const Value t273242[] = {Value((num(w_109504) * num(a2_109531))), Value((H6_109507 * num(y2_109532))), r_109533, Value((num(r_109533) * G.F5_5682)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t273241, NM(175), SITE(180970), t273242, uint32_t(7)); }); });
(void)({ const Value t273243 = x_109509; invoke(t273243, NM(178), SITE(180971), nullptr, uint32_t(0)); });
}
}
Value m3_109516 = ({ const Value t273244 = self; ({ const Value t273245[] = {Value((num(w_109504) / 4.0)), Value((H6_109507 / 4.0))}; invoke(t273244, NM(1523), SITE(180972), t273245, uint32_t(2)); }); }); Value y_109517 = ({ const Value t273246 = m3_109516; ({ const Value t273247[] = {TX(19)}; invoke(t273246, NM(41), SITE(180973), t273247, uint32_t(1)); }); });
(void)({ const Value t273248 = y_109517; ({ const Value t273249[] = {Value(0.25), Value(0.25)}; invoke(t273248, NM(170), SITE(180974), t273249, uint32_t(2)); }); });
(void)({ const Value t273250 = TX(17272); set(y_109517, NM(25), t273250, SITE(180975)); t273250; });
(void)({ const Value t273251 = y_109517; ({ const Value t273252[] = {Value(0.0), Value(0.0), w_109504, Value(H6_109507)}; invoke(t273251, NM(44), SITE(180976), t273252, uint32_t(4)); }); });
(void)({ const Value t273253 = TX(332); set(y_109517, NM(235), t273253, SITE(180977)); t273253; });
double cy_109518 = ({ double t273255 = ({ Value t273254 = get(L3_109503, NM(1087), SITE(180978)); (num(t273254) - num(get(L3_109503, NM(550), SITE(180979)))); }); (t273255 - (truthy(get(self, NM(468), SITE(180980))) ? 4.0 : 12.0)); });
(void)({ double t273256 = (num(w_109504) * 0.5); double t273257 = (num(w_109504) * (truthy(get(self, NM(468), SITE(180981))) ? 0.62 : 0.85)); double t273258 = (H6_109507 * (truthy(get(self, NM(468), SITE(180982))) ? 0.82 : 0.62)); f1813(y_109517, Value(t273256), Value(cy_109518), Value(t273257), Value(t273258), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t273259 = (num(w_109504) * 0.5); double t273260 = (num(w_109504) * 0.42); f1813(y_109517, Value(t273259), Value(cy_109518), Value(t273260), Value((H6_109507 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t273261 = TX(1916); set(x_109509, NM(235), t273261, SITE(180983)); t273261; });
(void)({ const Value t273262 = x_109509; ({ const Value t273263[] = {m3_109516, Value(1.0), Value(1.0), Value((num(get(m3_109516, NM(27), SITE(180984))) - 2.0)), Value((num(get(m3_109516, NM(40), SITE(180985))) - 2.0)), Value(0.0), Value(0.0), w_109504, Value(H6_109507)}; invoke(t273262, NM(46), SITE(180986), t273263, uint32_t(9)); }); });
(void)({ const Value t273264 = TX(101); set(x_109509, NM(235), t273264, SITE(180987)); t273264; });
(void)({ const Value t273265 = TX(17273); set(x_109509, NM(25), t273265, SITE(180988)); t273265; });
(void)({ const Value t273266 = x_109509; ({ const Value t273267[] = {Value(0.0), Value((-2.0)), w_109504, Value(2.0)}; invoke(t273266, NM(44), SITE(180989), t273267, uint32_t(4)); }); });
(void)({ const Value t273268 = TX(17274); set(x_109509, NM(25), t273268, SITE(180990)); t273268; });
(void)({ const Value t273269 = x_109509; ({ const Value t273270[] = {Value(0.0), Value(0.0), w_109504, Value(1.0)}; invoke(t273269, NM(44), SITE(180991), t273270, uint32_t(4)); }); });
return made(SHAPE(919), {c2_109508});
}
// sheet10 172230
Value w20706(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_109827 = num(c.fn->held_()[0]); const double h4_109828 = num(c.fn->held_()[1]);  Value r_109856 = c[0]; Value col_109857 = c[1]; Value z_109858 = c[2]; Value more7_109859 = c[3]; 
return ({ const Value t273957 = self; ({ const Value t273958[] = {Value(2.0), z_109858, Value(function(w20707, "", 1, {Value(w_109827), Value(h4_109828), col_109857, more7_109859, r_109856}, 2))}; invoke(t273957, NM(1220), SITE(181526), t273958, uint32_t(3)); }); });
}
// M7 172247
Value f20711(Value a3_109865, Value b2_109866, Value up6_109838) { 
return ({ const Value t273987 = a3_109865; ({ const Value t273988[] = {Value(function(w20712, "", 2, {b2_109866, up6_109838}, 2))}; invoke(t273987, NM(16), SITE(181538), t273988, uint32_t(1)); }); });
}
// block 172669
Value w20767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110029 = c[0]; Value a2_110030 = c[1]; Value b_110031 = c[2]; 
(void)({ const Value t274468 = p_110029; ({ const Value t274469[] = {Value((num(a2_110030) - 0.08)), b_110031, Value(0.16), Value(0.07), ({ const Value t274470 = p_110029; ({ const Value t274471[] = {Value(0.0), b_110031, Value(0.0), add(b_110031, Value(0.07)), listed({Value(0.0), TX(4279)}), listed({Value(1.0), TX(17418)})}; invoke(t274470, NM(251), SITE(181925), t274471, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t274468, NM(152), SITE(181926), t274469, uint32_t(8)); }); });
(void)({ const Value t274472 = p_110029; ({ const Value t274473[] = {listed({listed({Value((num(a2_110030) - 0.08)), add(b_110031, Value(0.055))}), listed({Value((num(a2_110030) - 0.03)), add(b_110031, Value(0.07))})}), TX(17339), Value(0.0014)}; invoke(t274472, NM(198), SITE(181927), t274473, uint32_t(3)); }); });
(void)({ const Value t274474 = p_110029; ({ const Value t274475[] = {listed({listed({add(a2_110030, Value(0.08)), add(b_110031, Value(0.055))}), listed({add(a2_110030, Value(0.03)), add(b_110031, Value(0.07))})}), TX(17339), Value(0.0014)}; invoke(t274474, NM(198), SITE(181928), t274475, uint32_t(3)); }); });
for (Walk t274476(listed({Value((-0.042)), Value(0.042)})); t274476.next();) { Value d_110032 = t274476.now();
(void)({ const Value t274477 = p_110029; ({ const Value t274478[] = {Value((num(add(a2_110030, d_110032)) - 0.003)), b_110031, Value(0.006), Value(0.07), TX(3866), Value(0.0)}; invoke(t274477, NM(152), SITE(181929), t274478, uint32_t(6)); }); });
}
(void)({ const Value t274479 = self; ({ const Value t274480[] = {p_110029, TX(17419), a2_110030, add(b_110031, Value(0.024)), Value(0.024), Value(0.07), TX(4656), Value(700.0)}; invoke(t274479, NM(37), SITE(181930), t274480, uint32_t(8)); }); });
return undefined;
}
// bake 172843
Value w20789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t274644 = listOf(({ const Value t274642 = self; ({ const Value t274643[] = {Value(G.HIGH11_5731), Value(G.LOW15_5732)}; invoke(t274642, NM(2631), SITE(182055), t274643, uint32_t(2)); }); })); Value b_110091 = element(t274644, 0.0); Value l_110092 = element(t274644, 1.0); Value d_110093 = element(t274644, 2.0); Value k_110094 = get(self, NM(158), SITE(182056)); Value x_110095 = ({ const Value t274645 = b_110091; ({ const Value t274646[] = {TX(19)}; invoke(t274645, NM(41), SITE(182057), t274646, uint32_t(1)); }); }); Value p_110096 = ({ const Value t274647[] = {x_110095, k_110094}; construct(G.Pen7_5726, t274647, uint32_t(2)); }); const Value t274648 = listOf(G.PANE3_5733); Value a2_110097 = element(t274648, 0.0); Value y02_110098 = element(t274648, 1.0); Value w_110099 = element(t274648, 2.0); Value h4_110100 = element(t274648, 3.0); double f3_110101 = 0.026; double g_110102 = 0.018;
(void)({ const bool t274649 = true; set(p_110096, NM(858), Value(t274649), SITE(182058)); t274649; });
(void)({ const Value t274650 = self; ({ const Value t274651[] = {x_110095, b_110091, d_110093}; invoke(t274650, NM(356), SITE(182059), t274651, uint32_t(3)); }); });
(void)({ const Value t274652 = p_110096; ({ const Value t274653[] = {Value(0.0), get(self, NM(239), SITE(182060)), Value(function(w20790, "", 1, {a2_110097, Value(f3_110101), Value(g_110102), y02_110098, w_110099, h4_110100, self}, 2))}; invoke(t274652, NM(53), SITE(182061), t274653, uint32_t(3)); }); });
(void)({ const Value t274654 = x_110095; ({ const Value t274655[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274654, NM(1069), SITE(182062), t274655, uint32_t(6)); }); });
(void)({ const Value t274656 = x_110095; ({ const Value t274657[] = {Value((num(a2_110097) * num(k_110094))), Value(({ Value t274658 = get(self, NM(239), SITE(182063)); (num(t274658) - (num(add(y02_110098, h4_110100)) * num(k_110094))); })), Value((num(w_110099) * num(k_110094))), Value((num(h4_110100) * num(k_110094)))}; invoke(t274656, NM(1822), SITE(182064), t274657, uint32_t(4)); }); });
Value y_110103 = ({ const Value t274659 = l_110092; ({ const Value t274660[] = {TX(19)}; invoke(t274659, NM(41), SITE(182065), t274660, uint32_t(1)); }); });
(void)({ const Value t274661 = TX(17438); set(y_110103, NM(25), t274661, SITE(182066)); t274661; });
(void)({ const Value t274662 = y_110103; ({ const Value t274663[] = {Value(0.0), Value(0.0), get(l_110092, NM(27), SITE(182067)), get(l_110092, NM(40), SITE(182068))}; invoke(t274662, NM(44), SITE(182069), t274663, uint32_t(4)); }); });
(void)({ const Value t274664 = TX(332); set(y_110103, NM(235), t274664, SITE(182070)); t274664; });
(void)({ double t274665 = (num(get(l_110092, NM(27), SITE(182071))) * 0.66); double t274666 = (num(get(l_110092, NM(40), SITE(182072))) * 0.1); double t274667 = (num(get(l_110092, NM(27), SITE(182073))) * 0.72); double t274668 = (num(get(l_110092, NM(40), SITE(182074))) * 1.1); f1813(y_110103, Value(t274665), Value(t274666), Value(t274667), Value(t274668), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t274669 = (num(get(l_110092, NM(27), SITE(182075))) * 0.74); double t274670 = (num(get(l_110092, NM(40), SITE(182076))) * 0.4); double t274671 = (num(get(l_110092, NM(27), SITE(182077))) * 0.4); double t274672 = (num(get(l_110092, NM(40), SITE(182078))) * 0.7); f1813(y_110103, Value(t274669), Value(t274670), Value(t274671), Value(t274672), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t274673 = TX(101); set(y_110103, NM(235), t274673, SITE(182079)); t274673; });
(void)({ const Value t274674 = TX(17439); set(y_110103, NM(25), t274674, SITE(182080)); t274674; });
(void)({ const Value t274675 = y_110103; ({ const Value t274676[] = {Value((num(a2_110097) * num(k_110094))), Value(({ Value t274677 = get(self, NM(239), SITE(182081)); (num(t274677) - (num(add(y02_110098, h4_110100)) * num(k_110094))); })), Value((num(w_110099) * num(k_110094))), Value((num(h4_110100) * num(k_110094)))}; invoke(t274675, NM(44), SITE(182082), t274676, uint32_t(4)); }); });
(void)({ const Value t274678 = self; invoke(t274678, NM(2987), SITE(182083), nullptr, uint32_t(0)); });
return undefined;
}
// make6 172906
Value f20797(double w_110132, double h4_110133) { 
Value c2_110141 = ({ const Value t274804 = global(NM(5), SITE(182137)); ({ const Value t274805[] = {TX(18)}; invoke(t274804, NM(39), SITE(182138), t274805, uint32_t(1)); }); });
(void)({ const double t274806 = w_110132; set(c2_110141, NM(27), Value(t274806), SITE(182139)); t274806; });
(void)({ const double t274807 = h4_110133; set(c2_110141, NM(40), Value(t274807), SITE(182140)); t274807; });
return c2_110141;
}
// live 173366
Value w20860(const Call& c) { Globals& G = *now_; (void)c;   const double T5_110476 = num(c.fn->held_()[0]); const double C6_110478 = num(c.fn->held_()[1]); const Value q2_110474 = c.fn->held_()[2]; const bool big3_110475 = truthy(c.fn->held_()[3]); const double V4_110477 = num(c.fn->held_()[4]);  Value p_110485 = c[0]; Value t_110486 = c[1]; 
for (Walk t275495(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t275495.next();) { const Value t275496 = listOf(t275495.now()); Value a2_110488 = element(t275496, 0.0); Value b_110489 = element(t275496, 1.0); Value i_110490 = element(t275496, 2.0); Value y_110491 = element(t275496, 3.0);
{
double u_110492 = ((num(t_110486) - num(a2_110488)) / 1.5);
if (((u_110492 > 0.0) && (u_110492 < 1.0))) {
(void)({ const Value t275497 = p_110485; ({ const Value t275498[] = {i_110490, (less(b_110489, Value(0.0), 1) ? ({ const Value t275499[] = {Value((-3.0)), Value(14.0), Value(u_110492)}; call(G.mix38_5752, undefined, t275499, uint32_t(3)); }) : ({ const Value t275500[] = {Value(14.0), Value((-3.0)), Value(u_110492)}; call(G.mix38_5752, undefined, t275500, uint32_t(3)); })), y_110491, Value(0.9), made(SHAPE(2783), {Value(1.0), b_110489, Value(1.0), Value((num(t_110486) * 40.0)), Value(1.0)})}; invoke(t275497, NM(957), SITE(182496), t275498, uint32_t(5)); }); });
}
}
}
(void)({ const Value t275501 = p_110485; ({ const Value t275502[] = {Value(T5_110476), Value(2.4), Value(0.5), Value(0.07)}; invoke(t275501, NM(330), SITE(182497), t275502, uint32_t(4)); }); });
double lean5_110487 = 0.03;
(void)({ const Value t275503 = p_110485; ({ const Value t275504[] = {Value((T5_110476 + 0.3)), Value(0.3), Value(function(w20861, "", 1, {Value(C6_110478), q2_110474}, 2)), Value((-lean5_110487))}; invoke(t275503, NM(447), SITE(182498), t275504, uint32_t(4)); }); });
(void)({ const Value t275505 = p_110485; ({ const Value t275506[] = {Value((T5_110476 + 0.1)), Value(0.0), Value(function(w20862, "", 1, {}, 2))}; invoke(t275505, NM(447), SITE(182499), t275506, uint32_t(3)); }); });
if (big3_110475) {
(void)({ const Value t275507[] = {p_110485, get(q2_110474, NM(2756), SITE(182500)), Value((V4_110477 + (num(({ const Value t275508[] = {get(q2_110474, NM(2756), SITE(182501))}; call(G.long3_5762, undefined, t275508, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5764, undefined, t275507, uint32_t(4)); });
} else {
{
(void)({ const Value t275509 = p_110485; ({ const Value t275510[] = {Value((V4_110477 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t275509, NM(330), SITE(182502), t275510, uint32_t(4)); }); });
(void)({ const Value t275511 = p_110485; ({ const Value t275512[] = {glue({TX(1694), Value(V4_110477), TX(17527), Value((V4_110477 + 5.0)), TX(17528), Value((V4_110477 + 0.12)), TX(1578), Value(V4_110477), TX(17529), Value(V4_110477), TX(17530)}), ({ const Value t275513 = p_110485; ({ const Value t275514[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17531)}), listed({Value(0.6), TX(16781)}), listed({Value(1.0), TX(17491)})}; invoke(t275513, NM(251), SITE(182503), t275514, uint32_t(7)); }); })}; invoke(t275511, NM(232), SITE(182504), t275512, uint32_t(2)); }); });
(void)({ const Value t275515 = p_110485; ({ const Value t275516[] = {Value(V4_110477), Value(0.34), Value(5.0), Value(0.14), TX(5617)}; invoke(t275515, NM(152), SITE(182505), t275516, uint32_t(5)); }); });
(void)({ const Value t275517 = p_110485; ({ const Value t275518[] = {Value((V4_110477 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17532), G.INK21_5750, Value(0.04)}; invoke(t275517, NM(152), SITE(182506), t275518, uint32_t(7)); }); });
(void)({ const Value t275519 = p_110485; ({ const Value t275520[] = {listed({listed({Value((V4_110477 + 1.7)), Value(0.5)}), listed({Value((V4_110477 + 1.7)), Value(2.1)})}), TX(4154), Value(0.015)}; invoke(t275519, NM(198), SITE(182507), t275520, uint32_t(3)); }); });
(void)({ const Value t275521 = p_110485; ({ const Value t275522[] = {Value((V4_110477 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3866)}; invoke(t275521, NM(152), SITE(182508), t275522, uint32_t(5)); }); });
(void)({ const Value t275523 = p_110485; ({ const Value t275524[] = {Value((V4_110477 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17533)}; invoke(t275523, NM(152), SITE(182509), t275524, uint32_t(5)); }); });
(void)({ const Value t275525 = p_110485; ({ const Value t275526[] = {Value((V4_110477 + 1.25)), Value(0.33), Value(0.33), TX(5205)}; invoke(t275525, NM(137), SITE(182510), t275526, uint32_t(4)); }); });
(void)({ const Value t275527 = p_110485; ({ const Value t275528[] = {Value((V4_110477 + 1.25)), Value(0.33), Value(0.18), TX(1748)}; invoke(t275527, NM(137), SITE(182511), t275528, uint32_t(4)); }); });
}
}
(void)({ const Value t275529[] = {p_110485, Value((big3_110475 ? 2.75 : 6.35)), get(q2_110474, NM(49), SITE(182512)), ({ Obj* t275530 = object(5); t275530->put(NM(147), t_110486); t275530->put(NM(138), ((less(t_110486, Value(4.1), 1) && less(t_110486, Value(6.2), 0)) ? TX(752) : TX(780))); t275530->put(NM(57), TX(63)); t275530->put(NM(139), Value((-1.0))); copyInto(t275530, ((less(t_110486, Value(4.1), 1) && less(t_110486, Value(6.2), 0)) ? made(SHAPE(2784), {TX(780), made(SHAPE(2785), {Value(({ double t275533 = (0.3 * num(({ const Value t275531[] = {t_110486, Value(4.1), Value(4.6)}; call(G.st3_5707, undefined, t275531, uint32_t(3)); }))); (t275533 * (1.0 - num(({ const Value t275532[] = {t_110486, Value(5.7), Value(6.2)}; call(G.st3_5707, undefined, t275532, uint32_t(3)); })))); })), Value(({ double t275536 = (0.12 * num(({ const Value t275534[] = {t_110486, Value(4.1), Value(4.6)}; call(G.st3_5707, undefined, t275534, uint32_t(3)); }))); (t275536 * (1.0 - num(({ const Value t275535[] = {t_110486, Value(5.7), Value(6.2)}; call(G.st3_5707, undefined, t275535, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t275530}; })}; call(G.man2_5760, undefined, t275529, uint32_t(4)); });
(void)({ const Value t275537[] = {p_110485, t_110486, Value(11.0), Value(26.0)}; call(G.splash_5766, undefined, t275537, uint32_t(4)); });
(void)({ const Value t275538[] = {p_110485, t_110486, Value(11.0), Value(2.8), Value(90.0), get(q2_110474, NM(131), SITE(182513))}; call(G.rain_5765, undefined, t275538, uint32_t(6)); });
return undefined;
}
// kid 174034
Value w20968(const Call& c) { (void)c;     Value q2_110761 = c[0]; 
return made(SHAPE(2815), {Value(8.6), Value(9.0), listed({TX(6650), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1040), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3975), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1040), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3975), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1040), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3975), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4462), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6816), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20969, "live", 2, {}, 2)), Value(function(w20976, "over", 1, {}, 2))});
}
// over 174071
Value w20976(const Call& c) { (void)c;     Value p_110772 = c[0]; 
(void)({ const Value t276317 = p_110772; ({ const Value t276318[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t276317, NM(329), SITE(182826), t276318, uint32_t(5)); }); });
(void)({ const Value t276319 = p_110772; ({ const Value t276320[] = {Value(0.68), Value(1.04), Value(0.05), TX(17629), Value(0.0)}; invoke(t276319, NM(137), SITE(182827), t276320, uint32_t(5)); }); });
return undefined;
}
// live 175656
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p_111479 = c[0]; Value t_111480 = c[1]; Value q2_111481 = c[2]; 
Value s2_111482 = ({ const Value t278248 = q2_111481; ({ const Value t278249[] = {TX(1279)}; invoke(t278248, NM(2359), SITE(183738), t278249, uint32_t(1)); }); }); double a2_111483 = (less(s2_111482, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t278250[] = {(truthy(({ const Value t278251 = get(q2_111481, NM(541), SITE(183739)); truthy(t278251) ? t278251 : get(q2_111481, NM(1720), SITE(183740)); })) ? Value(9.0) : t_111480), Value(0.2), Value(1.8)}; call(G.st3_5707, undefined, t278250, uint32_t(3)); }))))) : (truthy(get(q2_111481, NM(541), SITE(183741))) ? 5.4 : (3.1 + ((2.6 * num(s2_111482)) * num(s2_111482)))));
if (less(s2_111482, Value(0.0), 3)) {
(void)({ const Value t278252 = p_111479; ({ const Value t278253[] = {Value(4.42), Value(0.99), Value(0.05), TX(17964), Value(0.0)}; invoke(t278252, NM(137), SITE(183742), t278253, uint32_t(5)); }); });
}
if ((a2_111483 < 9.0)) {
{
(void)({ const Value t278254[] = {p_111479, made(SHAPE(1085), {Value(14.0), Value(1.0)}), Value(a2_111483), Value(1.0), made(SHAPE(2860), {Value(1.0), Value((a2_111483 * 3.0)), Value(false)})}; call(G.auto_5764, undefined, t278254, uint32_t(5)); });
(void)({ const Value t278255 = q2_111481; ({ const Value t278256[] = {p_111479, t_111480, TX(3005), Value((a2_111483 - 0.2)), made(SHAPE(2861), {Value(1.0), Value(1.0), (less(s2_111482, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(921), Value(0.0), made(SHAPE(1450), {Value(0.47), Value((less(s2_111482, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t278255, NM(2040), SITE(183743), t278256, uint32_t(6)); }); });
(void)({ const Value t278257 = p_111479; ({ const Value t278258[] = {Value((a2_111483 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t278257, NM(329), SITE(183744), t278258, uint32_t(6)); }); });
}
}
return undefined;
}
// back 175675
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value p_111486 = c[0]; Value w_111487 = c[1]; Value h4_111488 = c[2]; 
(void)({ const Value t278261[] = {p_111486, w_111487, h4_111488, made(SHAPE(2862), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5842, undefined, t278261, uint32_t(4)); });
(void)({ const Value t278262[] = {p_111486, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5821, undefined, t278262, uint32_t(5)); });
(void)({ const Value t278263 = p_111486; ({ const Value t278264[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17768)}; invoke(t278263, NM(152), SITE(183746), t278264, uint32_t(5)); }); });
(void)({ const Value t278265 = p_111486; ({ const Value t278266[] = {TX(4196), Value(4.92), Value(1.36), Value(0.13), TX(3866)}; invoke(t278265, NM(147), SITE(183747), t278266, uint32_t(5)); }); });
(void)({ const Value t278267 = p_111486; ({ const Value t278268[] = {TX(17966), Value(4.92), Value(1.19), Value(0.085), TX(17377)}; invoke(t278267, NM(147), SITE(183748), t278268, uint32_t(5)); }); });
(void)({ const Value t278269[] = {p_111486, w_111487, TX(17967), Value(0.3)}; call(G.tarmac2_5771, undefined, t278269, uint32_t(4)); });
return undefined;
}
// dawn 175844
Value w21247(const Call& c) { (void)c;      
return f6305(0.0);
}
// there 175846
Value w21249(const Call& c) { (void)c;      
return f6305(2.0);
}
// function 176337
Value w21333(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111827 = c.fn->held_()[0];  Value p2_111830 = c[0]; 
(void)({ const Value t279189 = p2_111830; ({ const Value t279190[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1712), Value(0.012)}; invoke(t279189, NM(270), SITE(184163), t279190, uint32_t(3)); }); });
(void)({ const Value t279191 = p2_111830; ({ const Value t279192[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t279193[] = {Value((num(t_111827) * 2.0))}; call(G.sin11_5808, undefined, t279193, uint32_t(1)); }))))), Value((-0.09))})}), TX(17504), Value(0.006)}; invoke(t279191, NM(198), SITE(184164), t279192, uint32_t(3)); }); });
return undefined;
}
// function 176481
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value p_111928 = c[0]; Value w_111929 = c[1]; Value h4_111930 = c[2]; 
(void)({ const Value t279429[] = {p_111928, w_111929, h4_111930, TX(4763)}; call(G.speck2_5859, undefined, t279429, uint32_t(4)); });
{ double i_111931 = 0.0;
for (; (i_111931 < 90.0); (i_111931 = (i_111931 + 1.0))) {
{
double a2_111932 = (num(({ const Value t279431[] = {Value(1.0), Value(i_111931)}; call(G.hash_228, undefined, t279431, uint32_t(2)); })) * num(w_111929)); double b_111933 = (num(({ const Value t279432[] = {Value(2.0), Value(i_111931)}; call(G.hash_228, undefined, t279432, uint32_t(2)); })) * num(h4_111930));
(void)({ const Value t279433 = p_111928; ({ const Value t279434[] = {listed({listed({Value(a2_111932), Value((b_111933 - 0.04))}), listed({Value((a2_111932 + (0.03 * (num(({ const Value t279435[] = {Value(3.0), Value(i_111931)}; call(G.hash_228, undefined, t279435, uint32_t(2)); })) - 0.5)))), Value((b_111933 + 0.05))})}), (truthy(Jmod(i_111931, 3.0)) ? TX(18158) : TX(18159)), Value(0.005)}; invoke(t279433, NM(198), SITE(184269), t279434, uint32_t(3)); }); });
}
} }
(void)({ const Value t279436 = p_111928; ({ const Value t279437[] = {Value(0.12), Value((num(h4_111930) * 0.72)), Value(function(w21366, "", 1, {}, 2)), Value((-0.3))}; invoke(t279436, NM(447), SITE(184270), t279437, uint32_t(4)); }); });
return undefined;
}
// function 176638
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value p_112037 = c[0]; Value w_112038 = c[1]; Value h4_112039 = c[2]; 
(void)({ const Value t279675[] = {p_112037, Value((-0.1)), add(w_112038, Value(0.2)), add(h4_112039, Value(0.2)), TX(18192), TX(532), Value(0.13), Value(0.28)}; call(G.block6_5772, undefined, t279675, uint32_t(8)); });
(void)({ const Value t279676 = p_112037; ({ const Value t279677[] = {Value(1.1), Value((num(h4_112039) * 0.1)), Value(0.5), Value((num(h4_112039) * 0.5)), TX(17057), G.INK22_5805, Value(0.03)}; invoke(t279676, NM(152), SITE(184395), t279677, uint32_t(7)); }); });
(void)({ const Value t279678 = p_112037; ({ const Value t279679[] = {Value(1.35), Value((num(h4_112039) * 0.4)), Value(0.08), TX(17792), G.INK22_5805, Value(0.004)}; invoke(t279678, NM(137), SITE(184396), t279679, uint32_t(6)); }); });
(void)({ const Value t279680 = p_112037; ({ const Value t279681[] = {listed({listed({Value(1.35), Value((num(h4_112039) * 0.4))}), listed({Value(1.39), Value(((num(h4_112039) * 0.4) + 0.04))})}), TX(5385), Value(0.008)}; invoke(t279680, NM(198), SITE(184397), t279681, uint32_t(3)); }); });
return undefined;
}
// all 177271
Value w21509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_112360 = 0.0;
(void)({ const bool t280616 = true; set(self, NM(630), Value(t280616), SITE(185095)); t280616; });
while (truthy(({ const Value t280618 = lengthOf(get(self, NM(261), SITE(185096)), SITE(185097)); !truthy(t280618) ? t280618 : Value((({ const double t280617 = n3_112360; n3_112360 = (t280617 + 1.0); t280617; }) < 60.0)); }))) {
{
Value told5_112361 = get(self, NM(2396), SITE(185098));
(void)({ const Value t280619 = self; invoke(t280619, NM(514), SITE(185099), nullptr, uint32_t(0)); });
if (!equal(told5_112361, get(self, NM(2396), SITE(185100)))) {
break;
}
}
}
(void)({ const bool t280620 = false; set(self, NM(630), Value(t280620), SITE(185101)); t280620; });
(void)({ Value t280622; t280622 = ({ const Value t280623 = get(get(self, NM(3602), SITE(185102)), NM(2220), SITE(185103)); if (t280623.none()) goto L280621; invoke(t280623, NM(971), SITE(185104), nullptr, uint32_t(0)); }); L280621: t280622; });
return undefined;
}
// diary 178016
Value w21693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112731 = c[0]; 
Box* y_112732 = box(Value(0.0));
(void)({ const Value t282066 = Value(array()); set(self, NM(4120), t282066, SITE(186671)); t282066; });
return made(SHAPE(2948), {TX(3698), listed({TX(2937)}), ({ Value t282080 = ({ const Value t282072 = ({ const Value t282070 = ({ const Value t282068 = ({ const Value t282067 = get(v_112731, NM(2019), SITE(186672)); truthy(t282067) ? t282067 : Value(array()); }); ({ const Value t282069[] = {Value(function(w21694, "", 1, {}, 2))}; invoke(t282068, NM(52), SITE(186673), t282069, uint32_t(1)); }); }); ({ const Value t282071[] = {Value(function(w21695, "", 1, {self}, 2))}; invoke(t282070, NM(16), SITE(186674), t282071, uint32_t(1)); }); }); ({ const Value t282073[] = {TX(2)}; invoke(t282072, NM(17), SITE(186675), t282073, uint32_t(1)); }); }); add(t282080, ({ const Value t282078 = ({ const Value t282076 = ({ const Value t282075 = ({ Arr* t282074 = array(1); spread(t282074, get(v_112731, NM(261), SITE(186676))); Value{t282074}; }); invoke(t282075, NM(216), SITE(186677), nullptr, uint32_t(0)); }); ({ const Value t282077[] = {Value(function(w21698, "", 1, {Value(reinterpret_cast<uint64_t>(y_112732), 0), self}, 2))}; invoke(t282076, NM(16), SITE(186678), t282077, uint32_t(1)); }); }); ({ const Value t282079[] = {TX(2)}; invoke(t282078, NM(17), SITE(186679), t282079, uint32_t(1)); }); })); })});
}
// function 178411
Value w21769(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282559 = G.fresh3_5940; invoke(t282559, NM(535), SITE(187145), nullptr, uint32_t(0)); });
}
// tiltNow 179865
static Sleeper g21941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_113037 = get(G.tilt_6116, NM(538), SITE(188139)); Value now4_113038 = (co_await Wait{({ const Value t283584 = G.tilt_6116; ({ const Value t283585[] = {Value(!!truthy(get(get(G.S36_5921, NM(2416), SITE(188140)), NM(1054), SITE(188141))))}; invoke(t283584, NM(194), SITE(188142), t283585, uint32_t(1)); }); })});
if (truthy(({ const Value t283587 = ({ const bool t283586 = !equal(now4_113038, was_113037); !t283586 ? Value(t283586) : element(G.TILTED_6114, now4_113038); }); !truthy(t283587) ? t283587 : G.sheet9_6118; }))) {
{
(void)({ const Value t283588 = G.shown2_6123; ({ const Value t283589[] = {TX(18707)}; invoke(t283588, NM(247), SITE(188143), t283589, uint32_t(1)); }); });
(void)({ const Value t283590[] = {(equal(now4_113038, TX(2828)) ? TX(18708) : TX(18709)), TX(5008), Value(4000.0)}; call(G.say4_7385, undefined, t283590, uint32_t(3)); });
}
}
if (equal(G.sheet9_6118, TX(18710))) {
(void)f6361(G.sheet9_6118, Value(true));
}
co_return undefined;
}
Value w21941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 179926
Value w21975(const Call& c) { (void)c;     Value k_113091 = c[0]; 
return element(k_113091, 1.0);
}
// feet3 179969
Value w22006(const Call& c) { Globals& G = *now_; (void)c;     Value t283993 = c[0]; if (t283993.undef()) t283993 = ({ const Value t283994 = G.store4_4662; ({ const Value t283995[] = {TX(97), Value(object())}; invoke(t283994, NM(191), SITE(188537), t283995, uint32_t(2)); }); }); Value c2_113141 = t283993; 
return ({ const Value t283996 = get(c2_113141, NM(2439), SITE(188538)); truthy(t283996) ? t283996 : Value((equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// padPut 179977
Value w22008(const Call& c) { Globals& G = *now_; (void)c;     Value o_113144 = c[0]; 
Value c2_113145 = ({ Obj* t284004 = object(3); copyInto(t284004, ({ const Value t284005 = G.store4_4662; ({ const Value t284006[] = {TX(97), Value(object())}; invoke(t284005, NM(191), SITE(188543), t284006, uint32_t(2)); }); })); copyInto(t284004, o_113144); t284004->put(NM(182), Value(2.0)); Value{t284004}; }); Value base10_113146 = ({ const Value t284007[] = {get(c2_113145, NM(2440), SITE(188544)), ({ const Value t284008[] = {c2_113145}; call(G.feet3_6151, undefined, t284008, uint32_t(1)); })}; call(G.layout3_4894, undefined, t284007, uint32_t(2)); });
if (truthy(get(c2_113145, NM(16), SITE(188545)))) {
(void)({ const Value t284015 = ({ const Value t284009 = global(NM(50), SITE(188546)); ({ const Value t284010[] = {({ const Value t284013 = ({ const Value t284011 = global(NM(50), SITE(188547)); ({ const Value t284012[] = {get(c2_113145, NM(16), SITE(188548))}; invoke(t284011, NM(51), SITE(188549), t284012, uint32_t(1)); }); }); ({ const Value t284014[] = {Value(function(w22009, "", 1, {base10_113146}, 2))}; invoke(t284013, NM(52), SITE(188550), t284014, uint32_t(1)); }); })}; invoke(t284009, NM(1111), SITE(188551), t284010, uint32_t(1)); }); }); set(c2_113145, NM(16), t284015, SITE(188552)); t284015; });
}
(void)({ const Value t284016 = G.store4_4662; ({ const Value t284017[] = {TX(97), c2_113145}; invoke(t284016, NM(194), SITE(188553), t284017, uint32_t(2)); }); });
(void)f6379();
return undefined;
}
// controls 180032
Value w22020(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t284064[] = {made(SHAPE(2965), {({ Obj* t284065 = object(2); copyInto(t284065, G.CONTROLS_5919); copyInto(t284065, ({ const Value t284066[] = {get(G.S36_5921, NM(2416), SITE(188578)), G.TOUCH_6157}; call(G.only_6158, undefined, t284066, uint32_t(2)); })); Value{t284065}; })})}; call(G.put6_6154, undefined, t284064, uint32_t(1)); });
(void)({ const Value t284067 = G.store4_4662; ({ const Value t284068[] = {TX(97), Value(object())}; invoke(t284067, NM(194), SITE(188579), t284068, uint32_t(2)); }); });
(void)f6379();
(void)f6360();
return undefined;
}
// aBoost 180738
Value w22175(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6055, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5921, NM(1047), SITE(189115)), TX(38)) && equal(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6059, undefined, nullptr, uint32_t(0));
} else {
(void)f6352(Value(true));
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f53, "townfolk.js:66 limb6"},
{(const void*)w75, "shadows.js:18 function"},
{(const void*)w113, "mould.js:22 closePath"},
{(const void*)f272, "window.js:20 ink"},
{(const void*)f299, "germanyland.js:136 shopfront"},
{(const void*)w355, "road.js:142 function"},
{(const void*)f442, "road.js:199 windAt"}, {(const void*)w442, "road.js:199 windAt"},
{(const void*)f579, "figure.js:200 rect"},
{(const void*)w655, "figure.js:214 stinger"},
{(const void*)w675, "figure.js:215 balls"},
{(const void*)w717, "fauna.js:275 function"},
{(const void*)w948, "stationlocal.js:55 function"},
{(const void*)g950, "stationlocal.js:56 function"}, {(const void*)w950, "stationlocal.js:56 function"},
{(const void*)g987, "stationlocal.js:73 function"}, {(const void*)w987, "stationlocal.js:73 function"},
{(const void*)w1005, "stationlocal.js:90 when"},
{(const void*)w1017, "stationlocal.js:95 function"},
{(const void*)g1076, "stationlocal.js:128 function"}, {(const void*)w1076, "stationlocal.js:128 function"},
{(const void*)g1085, "stationlocal.js:134 function"}, {(const void*)w1085, "stationlocal.js:134 function"},
{(const void*)w1154, "stationwild.js:18 function"},
{(const void*)g1222, "stationwild.js:50 function"}, {(const void*)w1222, "stationwild.js:50 function"},
{(const void*)g1223, "stationwild.js:50 function"}, {(const void*)w1223, "stationwild.js:50 function"},
{(const void*)w1234, "stationwild.js:55 function"},
{(const void*)g1265, "stationwild.js:61 function"}, {(const void*)w1265, "stationwild.js:61 function"},
{(const void*)w1312, "stationrest.js:54 function"},
{(const void*)w1384, "stationmoonrest.js:30 function"},
{(const void*)w1457, "stationmoon.js:20 function"},
{(const void*)w1467, "stationmoon.js:25 function"},
{(const void*)w1701, "carart.js:1370 function"},
{(const void*)w1741, "carart.js:1468 function"},
{(const void*)f1787, "clouds.js:218 one9"},
{(const void*)f1876, "groundwork.js:14 fill"},
{(const void*)w2046, "roadview.js:264 function"},
{(const void*)w2061, "roadview.js:365 function"},
{(const void*)f2321, "roadview.js:192 toSun"},
{(const void*)w2349, "roadview.js:215 function"},
{(const void*)w2523, "nevadaview.js:116 function"},
{(const void*)w2547, "nevadaview.js:315 function"},
{(const void*)w2662, "nevadacity.js:126 function"},
{(const void*)w2771, "stalls.js:28 pick"},
{(const void*)w2774, "stalls.js:32 function"},
{(const void*)f2856, "asiaview.js:163 wave"},
{(const void*)w2903, "asiaplaces.js:70 function"},
{(const void*)f2917, "asiaplaces.js:103 town2"},
{(const void*)f2989, "asiabazaar.js:44 q2"},
{(const void*)f3052, "floridaplaces.js:56 r"},
{(const void*)w3235, "mooncity.js:128 function"},
{(const void*)w3291, "mooncity.js:193 function"},
{(const void*)f3348, "moonsky.js:26 cometAt"},
{(const void*)w3463, "dreamview.js:131 function"},
{(const void*)w3478, "dreamview.js:183 function"},
{(const void*)w3520, "japantokyo.js:13 function"},
{(const void*)f3590, "japantokyo.js:164 villa_"}, {(const void*)w3590, "japantokyo.js:164 villa_"},
{(const void*)f3628, "japantokyo.js:217 at15"},
{(const void*)f3676, "japansights.js:37 signal"},
{(const void*)w3727, "japanplaces.js:91 function"},
{(const void*)f3808, "gorge.js:37 dress6"},
{(const void*)w3908, "earth.js:68 function"},
{(const void*)f4070, "fans.js:31 dk"},
{(const void*)f4096, "sites.js:312 joint3"},
{(const void*)f4162, "alive.js:8 under7"},
{(const void*)f4168, "canyon.js:23 edge5"},
{(const void*)w4173, "canyon.js:30 function"},
{(const void*)w4298, "form3.js:122 function"},
{(const void*)w4301, "form3.js:122 function"},
{(const void*)f4321, "form3.js:165 root"},
{(const void*)f4386, "houses.js:41 at15"}, {(const void*)w4386, "houses.js:41 at15"},
{(const void*)f4639, "skin.js:30 fade"},
{(const void*)w4773, "solid.js:83 function"},
{(const void*)f4794, "solid.js:103 Q5"},
{(const void*)f4896, "traffic.js:447 longnose"},
{(const void*)f4972, "rear.js:51 arch4"},
{(const void*)w5070, "ground.js:41 function"},
{(const void*)w5092, "radio.js:25 function"},
{(const void*)f5161, "builder.js:14 heard"},
{(const void*)f5214, "builder.js:93 late3"}, {(const void*)w5214, "builder.js:93 late3"},
{(const void*)w5222, "builder.js:135 function"},
{(const void*)w5241, "story.js:568 function"},
{(const void*)f5248, "story.js:577 known4"}, {(const void*)w5248, "story.js:577 known4"},
{(const void*)f5262, "story.js:570 heard"}, {(const void*)w5262, "story.js:570 heard"},
{(const void*)f5304, "career.js:349 roadJob"},
{(const void*)w5473, "career.js:900 function"},
{(const void*)w5583, "shoprudy.js:40 function"},
{(const void*)w5590, "shoprudy.js:49 function"},
{(const void*)w5600, "shopcar.js:50 function"},
{(const void*)f5609, "shopmarta.js:16 hang2"},
{(const void*)w5644, "shopunder.js:37 at"},
{(const void*)f5674, "shopollie.js:64 hang2"},
{(const void*)w5724, "shopollie.js:141 at"},
{(const void*)w5733, "shopollie.js:161 at"},
{(const void*)w5787, "shophome.js:48 function"},
{(const void*)w5802, "shophome.js:56 function"},
{(const void*)w5816, "shophome.js:64 function"},
{(const void*)w5833, "shophome.js:68 function"},
{(const void*)f5854, "shopshed.js:10 v10"}, {(const void*)w5854, "shopshed.js:10 v10"},
{(const void*)f5900, "shopshed.js:162 pushed"},
{(const void*)w5920, "shopshed.js:191 at"},
{(const void*)f5961, "shopshed.js:237 x"},
{(const void*)w6017, "shopshed.js:285 view"},
{(const void*)w6029, "shopshed.js:296 function"},
{(const void*)w6057, "shoppaint.js:58 function"},
{(const void*)w6145, "shopacts.js:147 function"},
{(const void*)w6223, "shopdeal.js:115 function"},
{(const void*)w6262, "shopbig.js:54 function"},
{(const void*)w6302, "storyart.js:152 live"},
{(const void*)f6312, "main.js:37 moveTo"},
{(const void*)w6487, "draw.js:132 function"},
{(const void*)w6554, "draw.js:261 function"},
{(const void*)f6561, "draw.js:277 kmh"},
{(const void*)w6595, "dials2.js:60 back"},
{(const void*)w6614, "dials2.js:110 function"},
{(const void*)w6786, "dials.js:79 line"},
{(const void*)w6807, "dials.js:110 A"},
{(const void*)w6835, "dials.js:144 function"},
{(const void*)w6883, "dials.js:248 back"},
{(const void*)w6955, "dials.js:398 back"},
{(const void*)w7008, "dials.js:448 back"},
{(const void*)w7085, "clocks.js:36 tx"},
{(const void*)w7093, "clocks.js:58 on"},
{(const void*)w7165, "clocks.js:266 tints"},
{(const void*)w7338, "peoples.js:19 kh"},
{(const void*)w7389, "puff.js:11 vent"},
{(const void*)w7444, "form.js:43 translate"},
{(const void*)w7447, "form.js:44 setTransform"},
{(const void*)w7458, "water.js:44 constructor"},
{(const void*)w7469, "water.js:64 function"},
{(const void*)w7563, "germanchurches.js:57 kindAt"},
{(const void*)w7598, "germanydom.js:54 r"},
{(const void*)w7672, "pumproofs.js:62 swept"},
{(const void*)f7755, "alpsview.js:47 H6"}, {(const void*)w7755, "alpsview.js:47 H6"},
{(const void*)f7790, "alpsview.js:85 rim4"},
{(const void*)w7821, "alpsview.js:145 snowman"},
{(const void*)f7901, "germanysights.js:102 pil"},
{(const void*)w7980, "germanyland.js:59 quay"},
{(const void*)w8018, "germanyland.js:170 dug"},
{(const void*)w8064, "germanylittles.js:24 coaltub"},
{(const void*)w8272, "roadfast.js:54 run"},
{(const void*)w8296, "roadfast.js:82 function"},
{(const void*)w8371, "roadroom.js:33 asphalt"},
{(const void*)w8393, "roadhand.js:11 constructor"},
{(const void*)w8471, "traffic.js:34 add"},
{(const void*)w8507, "traffic.js:129 want"},
{(const void*)w8534, "figure.js:11 wait"},
{(const void*)w8577, "figure.js:56 dance"},
{(const void*)w8590, "figure.js:69 cheer"},
{(const void*)w8812, "stationroom.js:24 function"},
{(const void*)g8824, "stationroom.js:45 begin"}, {(const void*)w8824, "stationroom.js:45 begin"},
{(const void*)f8827, "stationroom.js:47 inside13"},
{(const void*)w8885, "roadstop.js:61 lampOn"},
{(const void*)w8891, "roadstop.js:92 function"},
{(const void*)g8967, "stationlocal.js:16 function"}, {(const void*)w8967, "stationlocal.js:16 function"},
{(const void*)g8979, "stationlocal.js:30 function"}, {(const void*)w8979, "stationlocal.js:30 function"},
{(const void*)w9015, "stationplays.js:12 P8"},
{(const void*)g9109, "stationplays.js:128 function"}, {(const void*)w9109, "stationplays.js:128 function"},
{(const void*)w9251, "stationlife.js:195 behind"},
{(const void*)w9281, "stationlife.js:225 function"},
{(const void*)w9359, "stationlife.js:267 flag"},
{(const void*)f9406, "roadherd.js:40 see3"},
{(const void*)w9427, "carlines.js:71 arc"},
{(const void*)w9451, "paint.js:79 function"},
{(const void*)w9503, "carart.js:1294 function"},
{(const void*)w9535, "carart.js:1335 function"},
{(const void*)f9677, "roadage.js:88 line8"}, {(const void*)w9677, "roadage.js:88 line8"},
{(const void*)w9723, "roadage.js:150 function"},
{(const void*)w9795, "cloudpaint.js:182 nlc"},
{(const void*)w9884, "wild.js:15 when"},
{(const void*)w9895, "wild.js:33 step"},
{(const void*)w9908, "wild.js:66 bin"},
{(const void*)w10045, "shopthings.js:28 function"},
{(const void*)w10055, "shopthings.js:37 car"},
{(const void*)w10075, "shopthings.js:86 function"},
{(const void*)w10115, "shopthings.js:126 function"},
{(const void*)w10134, "shopthings.js:140 brick"},
{(const void*)w10138, "shopwrecks.js:4 lift"},
{(const void*)w10140, "shopwrecks.js:4 things"},
{(const void*)w10142, "shopwrecks.js:6 function"},
{(const void*)w10158, "shopwrecks.js:71 function"},
{(const void*)w10275, "stills.js:15 constructor"},
{(const void*)w10325, "roadview.js:142 bush"},
{(const void*)w10525, "alpsland.js:88 wet3"},
{(const void*)w10594, "alpslittles.js:58 function"},
{(const void*)w10646, "nevadaview.js:9 near5"},
{(const void*)w10710, "nevadaview.js:201 planes"},
{(const void*)f10741, "nevadaview.js:252 d"},
{(const void*)w10763, "nevadaview.js:274 cowboy"},
{(const void*)w10804, "nevadaview.js:347 roof"},
{(const void*)w10939, "nevadasights.js:10 hidden"},
{(const void*)w10955, "nevadasights.js:29 speedrun"},
{(const void*)w11046, "nevadasights.js:133 function"},
{(const void*)w11085, "nevadalittles.js:12 one4"},
{(const void*)w11134, "nevadalittles.js:78 showgirls"},
{(const void*)w11238, "nevadacity.js:11 function"},
{(const void*)w11259, "nevadacity.js:58 function"},
{(const void*)w11331, "africaplants.js:19 gum"},
{(const void*)w11437, "africalittles.js:49 oryxes"},
{(const void*)w11508, "africaview.js:20 baobab"},
{(const void*)w11531, "africaview.js:39 windpump"},
{(const void*)w11666, "africamarket.js:37 function"},
{(const void*)w11705, "asiaview.js:16 disc"},
{(const void*)f11845, "asiaview.js:347 H6"},
{(const void*)f11947, "asiaplaces.js:199 step4"},
{(const void*)f12031, "africaplaces.js:134 w"},
{(const void*)f12103, "africaplaces.js:215 up6"},
{(const void*)w12150, "africa.js:56 function"},
{(const void*)w12172, "africa.js:131 species"},
{(const void*)w12233, "asiabazaar.js:53 function"},
{(const void*)w12248, "asiabazaar.js:71 wat"},
{(const void*)w12278, "asia.js:31 vn"},
{(const void*)w12319, "floridaview.js:13 function"},
{(const void*)w12349, "floridaview.js:63 either"},
{(const void*)f12488, "floridaview.js:293 S_3"},
{(const void*)w12526, "floridaplaces.js:32 lagoon"},
{(const void*)w12648, "floridaplaces.js:251 S0"},
{(const void*)w12673, "floridaplaces.js:280 garrison"},
{(const void*)w12684, "floridaplaces.js:292 function"},
{(const void*)w12753, "florida.js:65 function"},
{(const void*)w12901, "moontown.js:40 market"},
{(const void*)w12932, "moontown.js:68 tower"},
{(const void*)w12985, "mooncity.js:11 tubesAt"},
{(const void*)w12988, "mooncity.js:15 function"},
{(const void*)w13066, "moonlockview.js:13 seen"},
{(const void*)w13095, "moonlockview.js:118 PX"},
{(const void*)w13144, "moonstation.js:18 open"},
{(const void*)w13312, "japankit.js:84 noren"},
{(const void*)f13367, "japantokyo.js:26 r"},
{(const void*)w13408, "japantowns.js:8 lantern"},
{(const void*)w13433, "japanplaces.js:12 line3"},
{(const void*)f13502, "japanplaces.js:81 y"},
{(const void*)f13507, "japanplaces.js:85 g"},
{(const void*)w13559, "japanlittles.js:60 function"},
{(const void*)w13638, "japanlittles.js:138 teapickers"},
{(const void*)w13727, "japan.js:129 function"},
{(const void*)w13754, "stamps.js:20 paint_"},
{(const void*)w13900, "rails.js:15 function"},
{(const void*)w13966, "sites.js:23 face"},
{(const void*)w14021, "sites.js:100 scaffold"},
{(const void*)w14199, "moon.js:4 dim10"},
{(const void*)w14219, "moon.js:36 zed"},
{(const void*)w14260, "moon.js:74 function"},
{(const void*)w14277, "moon.js:91 function"},
{(const void*)w14398, "moon.js:161 function"},
{(const void*)w14404, "moon.js:163 pools"},
{(const void*)w14413, "moon.js:167 function"},
{(const void*)w14425, "moon.js:180 function"},
{(const void*)f14553, "lineup.js:35 k"},
{(const void*)w14807, "scene.js:243 function"},
{(const void*)w14815, "scene.js:251 back"},
{(const void*)w14835, "scene.js:260 function"},
{(const void*)w14862, "scene.js:301 tops2"},
{(const void*)w14908, "scene.js:356 along"},
{(const void*)f15021, "pen.js:46 e"},
{(const void*)w15272, "traffic.js:445 stacks"},
{(const void*)w15342, "traffic.js:567 function"},
{(const void*)w15354, "traffic.js:596 back"},
{(const void*)w15711, "icons.js:40 arc"},
{(const void*)w15775, "cars3.js:7 wood2"},
{(const void*)w15844, "cars2.js:150 function"},
{(const void*)w15970, "hoods.js:98 draw"},
{(const void*)w16084, "mirror.js:21 tidy"},
{(const void*)w16093, "mirror.js:29 one"},
{(const void*)w16124, "herd.js:23 function"},
{(const void*)f16144, "moonview.js:18 pt"},
{(const void*)w16193, "yard.js:16 spotOf"},
{(const void*)f16285, "rear.js:36 at15"},
{(const void*)f16373, "view.js:109 P15"},
{(const void*)w16385, "view.js:151 function"},
{(const void*)w16431, "room.js:45 gap"},
{(const void*)w16449, "room.js:68 function"},
{(const void*)w16453, "room.js:74 function"},
{(const void*)w16480, "eight.js:8 function"},
{(const void*)w16510, "icons.js:40 function"},
{(const void*)w16587, "cab.js:74 function"},
{(const void*)w16655, "scene.js:135 crossed"},
{(const void*)w16881, "ride.js:28 draw"},
{(const void*)w16953, "order.js:3 function"},
{(const void*)w16975, "profile.js:8 set"},
{(const void*)w16990, "profile.js:20 paste"},
{(const void*)w17071, "crowd.js:57 awake"},
{(const void*)w17467, "surround.js:108 function"},
{(const void*)w17584, "surround.js:241 old3"},
{(const void*)w17632, "station.js:40 set"},
{(const void*)w17648, "station.js:85 function"},
{(const void*)w17728, "station.js:226 out10"},
{(const void*)w17792, "announcer.js:62 function"},
{(const void*)w17850, "announcer.js:108 wipe"},
{(const void*)w17873, "stage.js:5 any"},
{(const void*)w17971, "venue.js:54 wires"},
{(const void*)f17995, "venue.js:103 tone3"}, {(const void*)w17995, "venue.js:103 tone3"},
{(const void*)w18031, "venue.js:143 storeys"},
{(const void*)w18061, "venue.js:174 bk"},
{(const void*)w18062, "venue.js:177 pools"},
{(const void*)w18079, "roaddock.js:24 function"},
{(const void*)w18312, "pad.js:22 clutch2"},
{(const void*)w18355, "rumble.js:35 function"},
{(const void*)w18431, "story.js:140 with"},
{(const void*)w18465, "story.js:211 log"},
{(const void*)w18503, "story.js:271 log"},
{(const void*)w18536, "story.js:326 only"},
{(const void*)w18563, "story.js:367 lines"},
{(const void*)w18700, "career.js:189 added"},
{(const void*)w18833, "career.js:485 ok"},
{(const void*)w19016, "career.js:639 finalPrice"},
{(const void*)w19085, "career.js:950 kms"},
{(const void*)w19118, "career.js:983 pits"},
{(const void*)w19161, "career.js:1011 function"},
{(const void*)w19210, "career.js:1043 function"},
{(const void*)w19384, "shopcar.js:40 function"},
{(const void*)w19486, "shopollie.js:7 function"},
{(const void*)w19500, "shopollie.js:39 under10"},
{(const void*)w19535, "shopollie.js:103 function"},
{(const void*)w19612, "shopollie.js:183 function"},
{(const void*)w19729, "shophome.js:25 machine"},
{(const void*)w19761, "shophome.js:81 function"},
{(const void*)w19776, "shophome.js:92 function"},
{(const void*)w19811, "shophome.js:130 function"},
{(const void*)w19892, "shopshed.js:57 function"},
{(const void*)w19988, "shoppaint.js:8 rgb9"},
{(const void*)w20016, "shopacts.js:170 clutch"},
{(const void*)w20071, "shoplife.js:30 function"},
{(const void*)w20141, "shoplife.js:55 function"},
{(const void*)g20169, "shopvoice.js:45 take"}, {(const void*)w20169, "shopvoice.js:45 take"},
{(const void*)w20231, "shop.js:14 readable"},
{(const void*)w20261, "shop.js:51 ctx"},
{(const void*)w20463, "shopbig.js:65 play"},
{(const void*)w20510, "firstplaces.js:15 sky"},
{(const void*)w20648, "firstevening.js:111 table"},
{(const void*)w20706, "firstevening.js:186 sheet10"},
{(const void*)f20711, "firstevening.js:189 M7"},
{(const void*)w20767, "tin.js:103 block"},
{(const void*)w20789, "lastweek.js:28 bake"},
{(const void*)f20797, "lastweek.js:51 make6"},
{(const void*)w20860, "weekcard.js:66 live"},
{(const void*)w20968, "weekcard.js:149 kid"},
{(const void*)w20976, "weekcard.js:153 over"},
{(const void*)w21215, "storyart.js:123 live"},
{(const void*)w21220, "storyart.js:125 back"},
{(const void*)w21247, "storyart.js:137 dawn"},
{(const void*)w21249, "storyart.js:137 there"},
{(const void*)w21333, "storyart.js:187 function"},
{(const void*)w21365, "storyart.js:196 function"},
{(const void*)w21401, "storyart.js:209 function"},
{(const void*)w21509, "storyview.js:54 all"},
{(const void*)w21693, "careerview.js:251 diary"},
{(const void*)w21769, "main.js:85 function"},
{(const void*)g21941, "main.js:347 tiltNow"}, {(const void*)w21941, "main.js:347 tiltNow"},
{(const void*)w21975, "main.js:374 function"},
{(const void*)w22006, "main.js:399 feet3"},
{(const void*)w22008, "main.js:400 padPut"},
{(const void*)w22020, "main.js:411 controls"},
{(const void*)w22175, "main.js:511 aBoost"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
