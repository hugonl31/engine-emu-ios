#include "game.hpp"
// free4 8560
bool f11(Value a2_7516, Value b_7517, bool all6_7518, Value items_7508) { 
return !truthy(({ const Value t150 = items_7508; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7518), b_7517, a2_7516}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// function 10268
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8106 = c.fn->held_()[0]; Box* nx_8113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8107 = c.fn->held_()[2]; Box* ny_8114 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8117 = c[0]; 
return ({ const Value t1027[] = {t2_8117, Value((num(x_8106) - (num(nx_8113->v) * 0.02))), Value((num(y_8107) - (num(ny_8114->v) * 0.02)))}; call(G.inside2_402, undefined, t1027, uint32_t(3)); });
}
// function 15862
Value w268(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9575 = num(c.fn->held_()[0]);  Value v_9578 = c[0]; Value i_9579 = c[1]; 
return Value((((num(v_9578) * num(element(G.LAMP_658, i_9579))) / 255.0) * up6_9575));
}
// function 20203
Value w361(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9953 = c.fn->held_()[0]; const Value R4_9952 = c.fn->held_()[1];  Value q2_10220 = c[0]; Value i_10221 = c[1]; 
if (truthy(({ const Value t5152 = i_10221; !truthy(t5152) ? t5152 : ({ const Value t5150 = r_9953; ({ const Value t5151[] = {Value((num(get(R4_9952, NM(484), SITE(3253))) * 0.5))}; invoke(t5150, NM(446), SITE(3254), t5151, uint32_t(1)); }); }); }))) {
(void)({ const Value t5153 = global(NM(50), SITE(3255)); ({ const Value t5154[] = {q2_10220, G.GRAVEL_769}; invoke(t5153, NM(443), SITE(3256), t5154, uint32_t(2)); }); });
}
return undefined;
}
// function 20235
Value w369(const Call& c) { (void)c;   const Value c2_9951 = c.fn->held_()[0]; const Value put7_9996 = c.fn->held_()[1]; const Value items_9993 = c.fn->held_()[2]; Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10243 = c[0]; Value i_10244 = c[1]; 
if (truthy(({ const Value t5167 = i_10244; truthy(t5167) ? t5167 : Value(({ Value t5166 = get(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), NM(114), SITE(3264)); !equal(t5166, get(c2_9951, NM(114), SITE(3265))); })); }))) {
(void)({ Value t5169 = ({ Value t5168 = get(l_10243, NM(7), SITE(3266)); add(t5168, Value((truthy(i_10244) ? 0.0 : 20.0))); }); f331(TX(218), t5169, made(SHAPE(67), {get(l_10243, NM(182), SITE(3267))}), c2_9951, items_9993); });
}
return undefined;
}
// function 19873
Value w400(const Call& c) { (void)c;   Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10343 = c[0]; 
return f374(c2_10343, TX(197), REG_9886);
}
// seek 20260
Value f418(Value l_10376, double x_10377) { 
double a2_10378 = 0.0;
while ((({ double t5366 = (a2_10378 + 1.0); less(Value(t5366), lengthOf(l_10376, SITE(3429)), 0); }) && less(get(element(l_10376, (a2_10378 + 1.0)), NM(7), SITE(3430)), Value(x_10377), 2))) {
(a2_10378 = (a2_10378 + 1.0));
}
return element(l_10376, a2_10378);
}
// function 20325
Value w426(const Call& c) { (void)c;   Box* c2_10417 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10420 = Value(array());
Value e_10422 = f422(f387(c2_10417->v, journeys9_9893, JOURNEYS_9887, seed2_9883), land2_9885, REG_9886, seed2_9883);
{ double i_10428 = 1.0;
for (; ({ double t5429 = i_10428; less(Value(t5429), lengthOf(get(c2_10417->v, NM(485), SITE(3505)), SITE(3506)), 0); }); (i_10428 = (i_10428 + 1.0))) {
(void)({ Value t5434 = ({ Value t5431 = get(c2_10417->v, NM(123), SITE(3507)); add(t5431, get(({ Value t5430 = get(c2_10417->v, NM(485), SITE(3508)); element(t5430, i_10428); }), NM(7), SITE(3509))); }); Value t5435 = get(({ Value t5432 = get(c2_10417->v, NM(485), SITE(3510)); element(t5432, (i_10428 - 1.0)); }), NM(49), SITE(3511)); f427(t5434, t5435, get(({ Value t5433 = get(c2_10417->v, NM(485), SITE(3512)); element(t5433, i_10428); }), NM(49), SITE(3513)), r_10420); });
} }
if (!equal(e_10422, get(({ const Value t5436 = get(c2_10417->v, NM(485), SITE(3514)); ({ const Value t5437[] = {Value((-1.0))}; invoke(t5436, NM(53), SITE(3515), t5437, uint32_t(1)); }); }), NM(49), SITE(3516)))) {
(void)({ Value t5440 = get(c2_10417->v, NM(75), SITE(3517)); f427(t5440, get(({ const Value t5438 = get(c2_10417->v, NM(485), SITE(3518)); ({ const Value t5439[] = {Value((-1.0))}; invoke(t5438, NM(53), SITE(3519), t5439, uint32_t(1)); }); }), NM(49), SITE(3520)), e_10422, r_10420); });
}
return r_10420;
}
// marksAt 22302
Value f519(Value w_11084, Value s2_11085) { Globals& G = *now_; 
double k_11086 = std::floor((num(s2_11085) / G.PATCH_911)); Value m3_11087 = ({ const Value t6892 = w_11084; Value t6891 = get(t6892, NM(627), SITE(4683)); if (!truthy(t6891)) { t6891 = construct(global(NM(412), SITE(4685)), nullptr, uint32_t(0)); set(t6892, NM(627), t6891, SITE(4684)); } t6891; });
Value q2_11088 = ({ const Value t6893 = m3_11087; ({ const Value t6894[] = {Value(k_11086)}; invoke(t6893, NM(191), SITE(4686), t6894, uint32_t(1)); }); });
if (truthy(q2_11088)) {
return q2_11088;
}
if (less(get(m3_11087, NM(192), SITE(4687)), Value(900.0), 1)) {
(void)({ const Value t6895 = m3_11087; invoke(t6895, NM(193), SITE(4688), nullptr, uint32_t(0)); });
}
double S37_11089 = ((k_11086 + 0.5) * G.PATCH_911); Value a2_11090 = ({ const Value t6896 = w_11084; ({ const Value t6897[] = {Value(S37_11089)}; invoke(t6896, NM(141), SITE(4689), t6897, uint32_t(1)); }); }); Value id_11091 = ({ const Value t6898[] = {w_11084, Value(S37_11089)}; call(G.kitAt_905, undefined, t6898, uint32_t(2)); }); double kind3_11092 = (less(get(a2_11090, NM(523), SITE(4692)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t6899 = G.TOWN_909; ({ const Value t6900[] = {get(a2_11090, NM(49), SITE(4690))}; invoke(t6899, NM(57), SITE(4691), t6900, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_11093 = add(id_11091, Value(kind3_11092));
(void)(q2_11088 = element(G.READY_910, key7_11093));
if (!truthy(q2_11088)) {
{
Value M7_11094 = element(G.MARKS_908, id_11091);
(void)(q2_11088 = ({ Value t6904 = G.READY_910; ({ const Value t6903 = ({ Obj* t6901 = object(6); copyInto(t6901, M7_11094); t6901->put(NM(208), key7_11093); t6901->put(NM(49), id_11091); t6901->put(NM(56), Value(kind3_11092)); t6901->put(NM(580), element(get(M7_11094, NM(580), SITE(4693)), kind3_11092)); t6901->put(NM(537), element(({ const Value t6902 = get(M7_11094, NM(537), SITE(4694)); truthy(t6902) ? t6902 : get(M7_11094, NM(580), SITE(4695)); }), kind3_11092)); Value{t6901}; }); put(t6904, key7_11093, t6903); t6903; }); }));
}
}
(void)({ const Value t6905 = m3_11087; ({ const Value t6906[] = {Value(k_11086), q2_11088}; invoke(t6905, NM(194), SITE(4696), t6906, uint32_t(2)); }); });
return q2_11088;
}
// rake 27006
Value w610(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8349 = listed({listed({Value((num(x_11580) - 0.06)), add(y_11581, Value(0.5))}), listed({add(x_11580, Value(0.2)), Value(0.05)})}); f580(t8349, 0.028, ({ const Value t8348[] = {TX(411)}; call(tint4_11572, undefined, t8348, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8351 = listed({listed({add(x_11580, Value(0.08)), Value(0.04)}), listed({add(x_11580, Value(0.34)), Value(0.04)})}); f580(t8351, 0.04, ({ const Value t8350[] = {TX(85)}; call(tint4_11572, undefined, t8350, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// cane 27056
Value w625(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8406 = listed({listed({Value((num(x_11580) - 0.04)), add(y_11581, Value(0.03))}), listed({add(x_11580, Value(0.03)), add(y_11581, Value(0.04))}), listed({add(x_11580, Value(0.07)), Value(0.02)})}); f580(t8406, 0.028, ({ const Value t8405[] = {TX(425)}; call(tint4_11572, undefined, t8405, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// function 28006
Value w702(const Call& c) { (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11667 = c.fn->held_()[1];   
(void)({ const Value t9589 = c2_11661->v; ({ const Value t9590[] = {get(q2_11667, NM(826), SITE(6306))}; invoke(t9589, NM(178), SITE(6307), t9590, uint32_t(1)); }); });
if (truthy(get(q2_11667, NM(62), SITE(6308)))) {
{
(void)f701(q2_11667, c2_11661);
(void)({ const Value t9591 = c2_11661->v; invoke(t9591, NM(178), SITE(6309), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 28029
Value f706(Value f3_11929, Box* c2_11661) { 
return Value(function(w707, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), f3_11929}, 2));
}
// fill 29223
Value w733(const Call& c) { (void)c;   Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_12219 = c[0]; 
(void)({ const Value t11005 = col_12219; set(c2_12200->v, NM(25), t11005, SITE(7194)); t11005; });
(void)({ const Value t11006 = c2_12200->v; invoke(t11006, NM(176), SITE(7195), nullptr, uint32_t(0)); });
return undefined;
}
// function 30882
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_12710 = c.fn->held_()[0];  Value q2_12736 = c[0]; Value u_12737 = c[1]; 
return ((!truthy(q2_12736) || (({ Value t12559 = ({ const Value t12557[] = {Value((num(get(u_12737, NM(7), SITE(8166))) - num(D10_12710)))}; call(G.abs5_1204, undefined, t12557, uint32_t(1)); }); less(t12559, ({ const Value t12558[] = {Value((num(get(q2_12736, NM(7), SITE(8167))) - num(D10_12710)))}; call(G.abs5_1204, undefined, t12558, uint32_t(1)); }), 1); }) && less(({ const Value t12560[] = {Value((num(({ Value t12561 = get(u_12737, NM(7), SITE(8168)); add(t12561, Value((num(get(u_12737, NM(4), SITE(8169))) / 2.0))); })) - num(D10_12710)))}; call(G.abs5_1204, undefined, t12560, uint32_t(1)); }), Value(6.5), 0))) ? u_12737 : q2_12736);
}
// function 32857
Value w914(const Call& c) { (void)c;   const Value P15_13353 = c.fn->held_()[0];  Value B13_13406 = c[0]; 
{ double q2_13407 = 0.0;
for (; (q2_13407 < 14.0); (q2_13407 = (q2_13407 + 1.0))) {
(void)({ const Value t14118 = B13_13406; ({ const Value t14119[] = {Value(((-16.0) + (q2_13407 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t14120[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_13353, undefined, t14120, uint32_t(1)); })}; invoke(t14118, NM(229), SITE(9183), t14119, uint32_t(5)); }); });
} }
(void)({ const Value t14121 = B13_13406; ({ const Value t14122[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t14123[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13353, undefined, t14123, uint32_t(1)); })}; invoke(t14121, NM(229), SITE(9184), t14122, uint32_t(5)); }); });
(void)({ const Value t14124 = B13_13406; ({ const Value t14125[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t14126[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13353, undefined, t14126, uint32_t(1)); })}; invoke(t14124, NM(229), SITE(9185), t14125, uint32_t(5)); }); });
return undefined;
}
// function 33326
Value w943(const Call& c) { (void)c;   const Value S37_13581 = c.fn->held_()[0]; const Value o_13582 = c.fn->held_()[1];  Value i_13586 = c[0]; 
return ({ const Value t14755 = S37_13581; ({ const Value t14756[] = {TX(739), null, made(SHAPE(211), {Value(({ double t14757 = (num(get(o_13582, NM(7), SITE(9485))) - 1.7); (t14757 - (num(i_13586) * 0.8)); })), Value(({ double t14758 = (num(get(S37_13581, NM(133), SITE(9486))) - 0.1); (t14758 + (num(i_13586) * 0.3)); })), ({ const Value t14759 = S37_13581; ({ const Value t14760[] = {Value(0.48), Value(0.56)}; invoke(t14759, NM(140), SITE(9487), t14760, uint32_t(2)); }); })})}; invoke(t14755, NM(948), SITE(9488), t14756, uint32_t(3)); }); });
}
// function 33530
Value w979(const Call& c) { (void)c;     Value a2_13661 = c[0]; 
return ({ const Value t15186 = a2_13661; ({ const Value t15187[] = {TX(1015), Value(2.0)}; invoke(t15186, NM(949), SITE(9769), t15187, uint32_t(2)); }); });
}
// function 33561
Value w988(const Call& c) { (void)c;     Value S37_13675 = c[0]; 
return ({ Obj* t15258 = object(5); copyInto(t15258, ({ const Value t15259 = S37_13675; ({ const Value t15260[] = {TX(715)}; invoke(t15259, NM(936), SITE(9811), t15260, uint32_t(1)); }); })); t15258->put(NM(98), Value(2.0)); t15258->put(NM(99), TX(1020)); t15258->put(NM(88), Value(1.0)); t15258->put(NM(683), TX(360)); Value{t15258}; });
}
// function 34596
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; 
Value o_14040 = ({ const Value t17576 = S37_14039; ({ const Value t17577[] = {TX(727), TX(12)}; invoke(t17576, NM(947), SITE(11363), t17577, uint32_t(2)); }); }); Value d_14041 = ({ const Value t17578 = S37_14039; ({ const Value t17579[] = {({ const Value t17580[] = {S37_14039}; call(G.breed_1310, undefined, t17580, uint32_t(1)); }), o_14040, made(SHAPE(210), {Value(false)})}; invoke(t17578, NM(948), SITE(11364), t17579, uint32_t(3)); }); });
(void)({ const bool t17581 = true; set(d_14041, NM(488), Value(t17581), SITE(11365)); t17581; });
(void)({ const bool t17582 = true; set(d_14041, NM(950), Value(t17582), SITE(11366)); t17582; });
(void)({ const Value t17583 = add(get(o_14040, NM(7), SITE(11367)), Value(5.0)); set(d_14041, NM(7), t17583, SITE(11368)); t17583; });
(void)({ const double t17584 = 1.0; set(d_14041, NM(139), Value(t17584), SITE(11369)); t17584; });
(void)({ const Value t17585 = TX(511); set(o_14040, NM(476), t17585, SITE(11370)); t17585; });
(void)({ const Value t17586 = S37_14039; ({ const Value t17587[] = {TX(1108), Value((-12.0)), o_14040}; invoke(t17586, NM(930), SITE(11371), t17587, uint32_t(3)); }); });
{ Box* i_14042 = box(Value(0.0));
for (bool t17588 = false;; t17588 = true) { if (t17588) { i_14042 = box(i_14042->v); (i_14042->v = Value((num(i_14042->v) + 1.0)));
 } if (!less(i_14042->v, Value(4.0), 0)) break;
{
Value x_14043 = ({ Value t17592 = ({ Value t17589 = get(S37_14039, NM(7), SITE(11372)); add(t17589, Value((truthy(double(i32(num(i_14042->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t17592, ({ const Value t17590 = S37_14039; ({ const Value t17591[] = {Value((-1.0)), Value(1.0)}; invoke(t17590, NM(140), SITE(11373), t17591, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t17593 = S37_14039; ({ const Value t17594[] = {({ const Value t17595 = d_14041; ({ const Value t17596[] = {x_14043, Value((num(get(S37_14039, NM(133), SITE(11374))) - 0.1)), made(SHAPE(207), {Value(4.6)})}; invoke(t17595, NM(945), SITE(11375), t17596, uint32_t(3)); }); }), ({ const Value t17597 = Value(function(w1166, "", 0, {S37_14039, o_14040, x_14043, Value(reinterpret_cast<uint64_t>(i_14042), 0)}, 0)); call(t17597, undefined, nullptr, uint32_t(0)); })}; invoke(t17593, NM(285), SITE(11376), t17594, uint32_t(2)); }); })});
(void)({ const Value t17598[] = {S37_14039, d_14041}; call(G.bark_1311, undefined, t17598, uint32_t(2)); });
(void)(co_await Each{({ const Value t17599 = o_14040; ({ const Value t17600[] = {TX(1096), Value(1.4)}; invoke(t17599, NM(949), SITE(11377), t17600, uint32_t(2)); }); })});
}
} }
(void)({ const double t17601 = 0.0; set(o_14040, NM(476), Value(t17601), SITE(11378)); t17601; });
(void)(co_await Each{({ const Value t17602 = o_14040; ({ const Value t17603[] = {TX(807), Value(2.0)}; invoke(t17602, NM(949), SITE(11379), t17603, uint32_t(2)); }); })});
(void)({ const double t17605 = (({ Value t17604 = get(d_14041, NM(7), SITE(11380)); less(t17604, get(o_14040, NM(7), SITE(11381)), 1); }) ? 1.0 : (-1.0)); set(o_14040, NM(139), Value(t17605), SITE(11382)); t17605; });
(void)(co_await Each{({ const Value t17606 = o_14040; ({ const Value t17607[] = {TX(834), Value(2.0), made(SHAPE(118), {TX(719)})}; invoke(t17606, NM(949), SITE(11383), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = d_14041; ({ const Value t17609[] = {({ Value t17610 = get(o_14040, NM(7), SITE(11384)); add(t17610, Value((num(get(o_14040, NM(139), SITE(11385))) * 0.6))); }), Value((num(get(S37_14039, NM(133), SITE(11386))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t17608, NM(945), SITE(11387), t17609, uint32_t(3)); }); })});
(void)({ const double t17611 = 0.3; set(d_14041, NM(790), Value(t17611), SITE(11388)); t17611; });
(void)(co_await Each{({ const Value t17612 = o_14040; ({ const Value t17613[] = {TX(834), Value(3.0)}; invoke(t17612, NM(949), SITE(11389), t17613, uint32_t(2)); }); })});
(void)({ const double t17614 = 0.0; set(d_14041, NM(790), Value(t17614), SITE(11390)); t17614; });
(void)({ const bool t17616 = ({ const bool t17615 = false; set(d_14041, NM(950), Value(t17615), SITE(11391)); t17615; }); set(d_14041, NM(488), Value(t17616), SITE(11392)); t17616; });
(void)({ const bool t17617 = true; set(d_14041, NM(953), Value(t17617), SITE(11393)); t17617; });
(void)(co_await Each{({ const Value t17618 = o_14040; invoke(t17618, NM(951), SITE(11394), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34882
Value w1190(const Call& c) { (void)c;   const Value S37_14111 = c.fn->held_()[0];  Value i_14116 = c[0]; 
return ({ const Value t18200 = S37_14111; ({ const Value t18201[] = {TX(1190), null, made(SHAPE(211), {Value(({ double t18202 = (num(element(get(S37_14111, NM(337), SITE(11808)), 0.0)) - 1.0); (t18202 - (num(i_14116) * 0.8)); })), Value((num(get(S37_14111, NM(133), SITE(11809))) - 0.06)), Value((truthy(i_14116) ? 0.75 : 1.0))})}; invoke(t18200, NM(948), SITE(11810), t18201, uint32_t(3)); }); });
}
// function 35663
Value w1279(const Call& c) { (void)c;     Value q2_14302 = c[0]; 
return ({ const Value t19791 = q2_14302; ({ const Value t19792[] = {Value(1.0)}; invoke(t19791, NM(951), SITE(12932), t19792, uint32_t(1)); }); });
}
// function 35965
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14390 = c[0]; 
Value l_14391 = ({ const Value t20290 = global(NM(169), SITE(13222)); ({ const Value t20291[] = {made(SHAPE(12), {({ const Value t20292 = S37_14390; ({ const Value t20293[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t20292, NM(946), SITE(13223), t20293, uint32_t(3)); }); })}), Value(function(w1310, "", 2, {S37_14390}, 2))}; invoke(t20290, NM(125), SITE(13224), t20291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20294 = S37_14390; ({ Arr* t20295 = array(1); spread(t20295, ({ const Value t20296 = l_14391; ({ const Value t20297[] = {Value(function(w1311, "", 2, {}, 2))}; invoke(t20296, NM(16), SITE(13225), t20297, uint32_t(1)); }); })); const Value t20295r = invoke(t20294, NM(285), SITE(13226), t20295->a, uint32_t(t20295->n)); keep(t20295); t20295r; }); })});
(void)({ const Value t20298 = l_14391; ({ const Value t20299[] = {Value(function(w1312, "", 2, {}, 2))}; invoke(t20298, NM(21), SITE(13227), t20299, uint32_t(1)); }); });
{ double i_14398 = 0.0;
for (; (i_14398 < 3.0); (i_14398 = (i_14398 + 1.0))) {
{
(void)(co_await Each{({ const Value t20301 = S37_14390; ({ Arr* t20302 = array(1); spread(t20302, ({ const Value t20303 = l_14391; ({ const Value t20304[] = {Value(function(w1313, "", 2, {S37_14390}, 2))}; invoke(t20303, NM(16), SITE(13228), t20304, uint32_t(1)); }); })); const Value t20302r = invoke(t20301, NM(285), SITE(13229), t20302->a, uint32_t(t20302->n)); keep(t20302); t20302r; }); })});
}
} }
(void)(co_await Each{({ const Value t20305 = S37_14390; ({ Arr* t20306 = array(1); spread(t20306, ({ const Value t20307 = l_14391; ({ const Value t20308[] = {Value(function(w1314, "", 1, {}, 2))}; invoke(t20307, NM(16), SITE(13230), t20308, uint32_t(1)); }); })); const Value t20306r = invoke(t20305, NM(285), SITE(13231), t20306->a, uint32_t(t20306->n)); keep(t20306); t20306r; }); })});
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38345
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14869 = c.fn->held_()[0]; Box* t_14870 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14868 = c.fn->held_()[2];  
while (!truthy(get(r_14869, NM(488), SITE(15126)))) {
{
(void)(t_14870->v = ({ Value t23236 = t_14870->v; add(t23236, (co_await Rest{undefined})); }));
(void)({ const Value t23238 = ({ Value t23237 = get(S37_14868, NM(7), SITE(15127)); add(t23237, Value((0.05 * std::sin((num(t_14870->v) * 7.0))))); }); set(r_14869, NM(7), t23238, SITE(15128)); t23238; });
}
}
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38473
static Sleeper g1474(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14907 = c[0]; 
Value a2_14908 = ({ const Value t23508 = S37_14907; ({ const Value t23509[] = {TX(1330), Value((num(element(get(S37_14907, NM(337), SITE(15312)), 0.0)) - 2.0)), get(S37_14907, NM(133), SITE(15313)), made(SHAPE(209), {Value(1.0)})}; invoke(t23508, NM(954), SITE(15314), t23509, uint32_t(4)); }); }); Value b_14909 = ({ const Value t23510 = S37_14907; ({ const Value t23511[] = {TX(1330), add(element(get(S37_14907, NM(337), SITE(15315)), 1.0), Value(2.0)), add(get(S37_14907, NM(133), SITE(15316)), Value(0.06)), made(SHAPE(292), {Value((-1.0)), TX(1382)})}; invoke(t23510, NM(954), SITE(15317), t23511, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23512 = S37_14907; ({ const Value t23513[] = {({ const Value t23514 = S37_14907; ({ const Value t23515[] = {a2_14908, Value((num(get(S37_14907, NM(7), SITE(15318))) - 0.55)), Value(1.3)}; invoke(t23514, NM(996), SITE(15319), t23515, uint32_t(3)); }); }), ({ const Value t23516 = S37_14907; ({ const Value t23517[] = {b_14909, add(get(S37_14907, NM(7), SITE(15320)), Value(0.55)), Value(1.3)}; invoke(t23516, NM(996), SITE(15321), t23517, uint32_t(3)); }); })}; invoke(t23512, NM(285), SITE(15322), t23513, uint32_t(2)); }); })});
{ double i_14910 = 0.0;
for (; ({ double t23521 = i_14910; less(Value(t23521), ({ const Value t23519 = S37_14907; ({ const Value t23520[] = {Value(2.0), Value(3.0)}; invoke(t23519, NM(946), SITE(15323), t23520, uint32_t(2)); }); }), 0); }); (i_14910 = (i_14910 + 1.0))) {
{
(void)(co_await Each{({ const Value t23522 = S37_14907; ({ const Value t23523[] = {Value(0.7)}; invoke(t23522, NM(881), SITE(15324), t23523, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23524 = S37_14907; ({ const Value t23525[] = {({ const Value t23526 = S37_14907; ({ const Value t23527[] = {a2_14908, Value((num(get(S37_14907, NM(7), SITE(15325))) - 0.8)), Value(0.8), Value(true)}; invoke(t23526, NM(996), SITE(15326), t23527, uint32_t(4)); }); }), ({ const Value t23528 = S37_14907; ({ const Value t23529[] = {b_14909, add(get(S37_14907, NM(7), SITE(15327)), Value(0.8)), Value(0.8), Value(true)}; invoke(t23528, NM(996), SITE(15328), t23529, uint32_t(4)); }); })}; invoke(t23524, NM(285), SITE(15329), t23525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23530 = S37_14907; ({ const Value t23531[] = {Value(0.5)}; invoke(t23530, NM(881), SITE(15330), t23531, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23532 = S37_14907; ({ const Value t23533[] = {({ const Value t23534 = S37_14907; ({ const Value t23535[] = {a2_14908, Value((num(get(S37_14907, NM(7), SITE(15331))) - 0.5)), Value(0.8)}; invoke(t23534, NM(996), SITE(15332), t23535, uint32_t(3)); }); }), ({ const Value t23536 = S37_14907; ({ const Value t23537[] = {b_14909, add(get(S37_14907, NM(7), SITE(15333)), Value(0.5)), Value(0.8)}; invoke(t23536, NM(996), SITE(15334), t23537, uint32_t(3)); }); })}; invoke(t23532, NM(285), SITE(15335), t23533, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23538 = S37_14907; ({ const Value t23539[] = {Value(1.4)}; invoke(t23538, NM(881), SITE(15336), t23539, uint32_t(1)); }); })});
(void)({ const double t23540 = (num(get(S37_14907, NM(133), SITE(15337))) - 0.2); set(b_14909, NM(133), Value(t23540), SITE(15338)); t23540; });
(void)(co_await Each{({ const Value t23541 = S37_14907; ({ const Value t23542[] = {b_14909, Value((num(element(get(S37_14907, NM(337), SITE(15339)), 0.0)) - 2.0)), Value(1.3)}; invoke(t23541, NM(996), SITE(15340), t23542, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23543 = S37_14907; ({ const Value t23544[] = {Value(0.4)}; invoke(t23543, NM(881), SITE(15341), t23544, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23545 = S37_14907; ({ const Value t23546[] = {a2_14908, add(element(get(S37_14907, NM(337), SITE(15342)), 1.0), Value(2.0)), Value(1.3)}; invoke(t23545, NM(996), SITE(15343), t23546, uint32_t(3)); }); })});
(void)({ const bool t23548 = ({ const bool t23547 = true; set(b_14909, NM(955), Value(t23547), SITE(15344)); t23547; }); set(a2_14908, NM(955), Value(t23548), SITE(15345)); t23548; });
co_return undefined;
}
Value w1474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tip 43770
Value f1615(Value c2_15911, Value q2_15912, Value A3_15913, Value tone3_15914, bool fine_15915) { Globals& G = *now_; 
Value g_15916 = ({ const Value t25926 = c2_15911; ({ const Value t25927[] = {({ Value t25929 = get(q2_15912, NM(1080), SITE(17098)); add(t25929, Value(({ Value t25928 = get(q2_15912, NM(1082), SITE(17099)); (num(t25928) * num(get(q2_15912, NM(654), SITE(17100)))); }))); }), ({ Value t25931 = get(q2_15912, NM(1081), SITE(17101)); add(t25931, Value(({ Value t25930 = get(q2_15912, NM(1083), SITE(17102)); (num(t25930) * num(get(q2_15912, NM(654), SITE(17103)))); }))); }), ({ Value t25933 = get(q2_15912, NM(1080), SITE(17104)); add(t25933, Value(({ Value t25932 = get(q2_15912, NM(1082), SITE(17105)); (num(t25932) * num(get(q2_15912, NM(1084), SITE(17106)))); }))); }), ({ Value t25935 = get(q2_15912, NM(1081), SITE(17107)); add(t25935, Value(({ Value t25934 = get(q2_15912, NM(1083), SITE(17108)); (num(t25934) * num(get(q2_15912, NM(1084), SITE(17109)))); }))); })}; invoke(t25926, NM(280), SITE(17110), t25927, uint32_t(4)); }); }); double w_15917 = ({ Value t25936 = get(q2_15912, NM(238), SITE(17111)); (num(t25936) - num(get(q2_15912, NM(237), SITE(17112)))); });
(void)({ const Value t25937 = c2_15911; invoke(t25937, NM(31), SITE(17113), nullptr, uint32_t(0)); });
(void)({ const Value t25938 = A3_15913; set(c2_15911, NM(45), t25938, SITE(17114)); t25938; });
(void)({ const Value t25940 = ({ const Value t25939[] = {g_15916, get(G.METAL_1467, NM(1085), SITE(17115)), tone3_15914}; call(G.round4_1468, undefined, t25939, uint32_t(3)); }); set(c2_15911, NM(25), t25940, SITE(17116)); t25940; });
(void)({ const Value t25941 = c2_15911; ({ const Value t25942[] = {get(q2_15912, NM(236), SITE(17117))}; invoke(t25941, NM(176), SITE(17118), t25942, uint32_t(1)); }); });
(void)({ const Value t25943 = c2_15911; ({ const Value t25944[] = {get(q2_15912, NM(236), SITE(17119))}; invoke(t25943, NM(305), SITE(17120), t25944, uint32_t(1)); }); });
Value s2_15918 = ({ const Value t25945 = c2_15911; ({ const Value t25946[] = {get(q2_15912, NM(237), SITE(17121)), Value(0.0), get(q2_15912, NM(238), SITE(17122)), Value(0.0)}; invoke(t25945, NM(280), SITE(17123), t25946, uint32_t(4)); }); });
(void)({ const Value t25947 = s2_15918; ({ const Value t25948[] = {Value(0.0), TX(1429)}; invoke(t25947, NM(43), SITE(17124), t25948, uint32_t(2)); }); });
(void)({ const Value t25949 = s2_15918; ({ const Value t25950[] = {Value(0.45), TX(1430)}; invoke(t25949, NM(43), SITE(17125), t25950, uint32_t(2)); }); });
(void)({ const Value t25951 = s2_15918; ({ const Value t25952[] = {Value(1.0), TX(1431)}; invoke(t25951, NM(43), SITE(17126), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = s2_15918; set(c2_15911, NM(25), t25953, SITE(17127)); t25953; });
(void)({ const Value t25954 = c2_15911; ({ const Value t25955[] = {Value((num(get(q2_15912, NM(237), SITE(17128))) - 1.0)), Value((num(get(q2_15912, NM(1081), SITE(17129))) - 20.0)), Value((w_15917 + 2.0)), Value(40.0)}; invoke(t25954, NM(44), SITE(17130), t25955, uint32_t(4)); }); });
if (fine_15915) {
{
double h4_15919 = ({ Value t25956 = get(q2_15912, NM(654), SITE(17131)); (num(t25956) - num(get(q2_15912, NM(1084), SITE(17132)))); }); double e_15920 = Jmin(1.5, (w_15917 * 0.16)); Value y_15921 = ({ Value t25960 = get(q2_15912, NM(1081), SITE(17133)); add(t25960, Value(({ double t25959 = ({ Value t25957 = get(q2_15912, NM(237), SITE(17134)); (num(t25957) - num(get(q2_15912, NM(1080), SITE(17135)))); }); (t25959 * ({ double t25958 = (-num(get(q2_15912, NM(1082), SITE(17136)))); (t25958 / num(get(q2_15912, NM(1083), SITE(17137)))); })); }))); });
(void)({ const Value t25962 = ({ const Value t25961[] = {TX(1432)}; call(tone3_15914, undefined, t25961, uint32_t(1)); }); set(c2_15911, NM(25), t25962, SITE(17138)); t25962; });
(void)({ const Value t25963 = c2_15911; invoke(t25963, NM(174), SITE(17139), nullptr, uint32_t(0)); });
(void)({ const Value t25964 = c2_15911; ({ const Value t25965[] = {add(get(q2_15912, NM(237), SITE(17140)), Value((e_15920 * 0.45))), y_15921, Value((e_15920 * 0.62)), Value((h4_15919 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25964, NM(175), SITE(17141), t25965, uint32_t(7)); }); });
(void)({ const Value t25966 = c2_15911; invoke(t25966, NM(176), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25967 = TX(1433); set(c2_15911, NM(25), t25967, SITE(17143)); t25967; });
(void)({ const Value t25968 = c2_15911; ({ const Value t25969[] = {add(get(q2_15912, NM(237), SITE(17144)), Value((e_15920 * 1.35))), Value((num(y_15921) - h4_15919)), Value(0.35), Value((2.0 * h4_15919))}; invoke(t25968, NM(44), SITE(17145), t25969, uint32_t(4)); }); });
}
}
(void)({ const Value t25970 = c2_15911; invoke(t25970, NM(38), SITE(17146), nullptr, uint32_t(0)); });
return undefined;
}
// hourAt 51189
Value f1804(Value tz_17759, Value when2_17760) { if (missing(when2_17760)) when2_17760 = construct(global(NM(529), SITE(19754)), nullptr, uint32_t(0)); 
{ try {
Value p_17761 = ({ const Value t29996 = global(NM(50), SITE(19755)); ({ const Value t29997[] = {({ const Value t30001 = ({ const Value t29999 = ({ const Value t29998[] = {TX(1666), made(SHAPE(355), {tz_17759, TX(1667), TX(1667), TX(1668)})}; construct(get(global(NM(1290), SITE(19756)), NM(1291), SITE(19757)), t29998, uint32_t(2)); }); ({ const Value t30000[] = {when2_17760}; invoke(t29999, NM(1292), SITE(19758), t30000, uint32_t(1)); }); }); ({ const Value t30002[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t30001, NM(16), SITE(19759), t30002, uint32_t(1)); }); })}; invoke(t29996, NM(1111), SITE(19760), t29997, uint32_t(1)); }); });
return Value(({ double t30003 = num(get(p_17761, NM(127), SITE(19761))); (t30003 + (num(get(p_17761, NM(1288), SITE(19762))) / 60.0)); }));
}
 catch (Thrown& t29995) { (void)t29995; 
return ({ Value t30006 = ({ const Value t30004 = when2_17760; invoke(t30004, NM(1293), SITE(19763), nullptr, uint32_t(0)); }); add(t30006, Value((num(({ const Value t30005 = when2_17760; invoke(t30005, NM(1294), SITE(19764), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// band6 54421
Value f1844(Value Yb_17990, Value thick_17991, Value paint4_17992, Value c2_17950, Value pts3_17959, Value m3_17961) { 
(void)({ const Value t30808 = c2_17950; invoke(t30808, NM(174), SITE(20148), nullptr, uint32_t(0)); });
(void)({ const Value t30809 = pts3_17959; ({ const Value t30810[] = {Value(function(w1845, "", 2, {c2_17950, Yb_17990}, 2))}; invoke(t30809, NM(21), SITE(20149), t30810, uint32_t(1)); }); });
{ Value i_17995 = lengthOf(pts3_17959, SITE(20150));
for (; truthy(({ const double t30812 = num(i_17995); i_17995 = Value((t30812 - 1.0)); t30812; })); ) {
(void)({ const Value t30813 = c2_17950; ({ const Value t30814[] = {element(element(pts3_17959, i_17995), 0.0), ({ Value t30817 = ({ const Value t30815[] = {element(pts3_17959, i_17995)}; call(Yb_17990, undefined, t30815, uint32_t(1)); }); add(t30817, Value((num(({ const Value t30816[] = {element(element(pts3_17959, i_17995), 3.0)}; call(thick_17991, undefined, t30816, uint32_t(1)); })) * num(m3_17961)))); })}; invoke(t30813, NM(180), SITE(20151), t30814, uint32_t(2)); }); });
} }
(void)({ const Value t30818 = c2_17950; invoke(t30818, NM(179), SITE(20152), nullptr, uint32_t(0)); });
(void)({ const Value t30819 = paint4_17992; set(c2_17950, NM(25), t30819, SITE(20153)); t30819; });
(void)({ const Value t30820 = c2_17950; invoke(t30820, NM(176), SITE(20154), nullptr, uint32_t(0)); });
return undefined;
}
// function 55347
Value w1963(const Call& c) { (void)c;   Box* mid5_18579 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_18551 = c.fn->held_()[1]; const Value e_18689 = c.fn->held_()[2];  Value i_18690 = c[0]; 
return Value(({ double t31762 = f1954(element(Q5_18551, i_18690)); (t31762 + (num(e_18689) * Jmax(0.16, (num(get(element(Q5_18551, i_18690), NM(1331), SITE(20767))) * 0.36)))); }));
}
// function 55961
Value w2004(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_18949 = c.fn->held_()[0]; const Value own__18947 = c.fn->held_()[1]; const Value az_18886 = c.fn->held_()[2]; const Value angle_18880 = c.fn->held_()[3]; const double D10_18879 = num(c.fn->held_()[4]);  Value x_19106 = c[0]; Value ve_19107 = c[1]; 
(void)f2000(x_19106, one9_18949, 0.0, own__18947, az_18886, angle_18880, D10_18879);
return ({ Arr* t32596 = array(1); spread(t32596, f2001(0.0, ({ const Value t32597[] = {ve_19107, Value(0.3), Value(45.0)}; call(G.clamp4_224, undefined, t32597, uint32_t(3)); }), one9_18949)); const Value t32596r = call(G.rgb5_1827, undefined, t32596->a, uint32_t(t32596->n)); keep(t32596); t32596r; });
}
// step4 59059
double f2148(double i_20580, Value l_20561) { 
return Jmin(5.0, std::ceil(((num(element(l_20561, (i_20580 + 3.0))) - 28.0) / 4.4)));
}
// function 60492
Value w2245(const Call& c) { (void)c;   Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19414 = c.fn->held_()[4]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21255 = c[0]; 
return f2247(t_21255, X02_19547, X12_19548, PX_19448, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
// board10 60732
Value f2263(Value X_21390, Value z_21391, Value up6_21392, Value W9_21393, Value H6_21394, Value fill_21395, Value rim4_21396, Value line_2_21397, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* smear_19513, Box* line8_19508, Box* c2_19412, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; if (missing(line_2_21397)) line_2_21397 = Value(1.0); 
double m3_21398 = (num(f3_19433->v) / num(add(z_21391, dz_19425->v))); Value x_21399 = f2318(X_21390, z_21391, carX_19443, s2_19435, f3_19433, dz_19425); double y_21400 = f2319(({ const Value t38753 = world_19414; ({ const Value t38754[] = {X_21390}; invoke(t38753, NM(40), SITE(24770), t38754, uint32_t(1)); }); }), z_21391, yh_19445, H0_19442, f3_19433, dz_19425); double blur3_21401 = ((num(smear_19513->v) * m3_21398) * 0.4);
(void)({ Value t38757 = c2_19412->v; ({ const Value t38756 = ({ const Value t38755[] = {line8_19508->v, Value(0.9)}; call(G.css2_1815, undefined, t38755, uint32_t(2)); }); set(t38757, NM(173), t38756, SITE(24771)); t38756; }); });
(void)({ const double t38758 = Jmax(1.4, (0.07 * m3_21398)); set(c2_19412->v, NM(177), Value(t38758), SITE(24772)); t38758; });
(void)({ const Value t38759 = c2_19412->v; invoke(t38759, NM(174), SITE(24773), nullptr, uint32_t(0)); });
(void)({ const Value t38760 = c2_19412->v; ({ const Value t38761[] = {x_21399, Value(y_21400)}; invoke(t38760, NM(181), SITE(24774), t38761, uint32_t(2)); }); });
(void)({ const Value t38762 = c2_19412->v; ({ const Value t38763[] = {x_21399, Value((y_21400 - (num(up6_21392) * m3_21398)))}; invoke(t38762, NM(180), SITE(24775), t38763, uint32_t(2)); }); });
(void)({ const Value t38764 = c2_19412->v; invoke(t38764, NM(178), SITE(24776), nullptr, uint32_t(0)); });
(void)({ Value t38767 = c2_19412->v; ({ const double t38766 = (1.0 - (0.55 * num(({ const Value t38765[] = {Value((blur3_21401 / 22.0))}; call(G.clamp4_224, undefined, t38765, uint32_t(1)); })))); set(t38767, NM(45), Value(t38766), SITE(24777)); t38766; }); });
(void)({ const Value t38768 = c2_19412->v; invoke(t38768, NM(174), SITE(24778), nullptr, uint32_t(0)); });
(void)({ const Value t38769 = c2_19412->v; ({ const Value t38770[] = {Value(((num(x_21399) - (num(W9_21393) / 2.0)) - (blur3_21401 / 2.0))), Value(((y_21400 - (num(up6_21392) * m3_21398)) - num(H6_21394))), add(W9_21393, Value(blur3_21401)), H6_21394}; invoke(t38769, NM(229), SITE(24779), t38770, uint32_t(4)); }); });
(void)({ const Value t38771 = fill_21395; set(c2_19412->v, NM(25), t38771, SITE(24780)); t38771; });
(void)({ const Value t38772 = c2_19412->v; invoke(t38772, NM(176), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38773 = rim4_21396; set(c2_19412->v, NM(173), t38773, SITE(24782)); t38773; });
(void)({ const Value t38774 = line_2_21397; set(c2_19412->v, NM(177), t38774, SITE(24783)); t38774; });
(void)({ const Value t38775 = c2_19412->v; invoke(t38775, NM(178), SITE(24784), nullptr, uint32_t(0)); });
return listed({x_21399, Value(({ double t38776 = (y_21400 - (num(up6_21392) * m3_21398)); (t38776 - (num(H6_21394) / 2.0)); }))});
}
Value w2263(const Call& c) { (void)c; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19414 = c.fn->held_()[4]; Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2263(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442)); }
// function 60928
Value w2275(const Call& c) { (void)c;     Value a2_21496 = c[0]; Value q2_21497 = c[1]; 
return Value(Jmax(num(a2_21496), num(element(q2_21497, 1.0))));
}
// function 57738
Value w2368(const Call& c) { (void)c;   Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22008 = c[0]; 
return Value((less(Value((num(get(i_22008, NM(77), SITE(25658))) - 420.0)), X12_19548->v, 0) && less(add(get(i_22008, NM(77), SITE(25659)), Value(420.0)), X02_19547->v, 1)));
}
// laneSign 57817
Value w2387(const Call& c) { (void)c;   Box* board10_19654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_19655 = c.fn->held_()[1]; const Value st4_19415 = c.fn->held_()[2]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19413 = c.fn->held_()[11]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19414 = c.fn->held_()[13]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22060 = c[0]; 
return ({ Value t40272 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f1994(t40272, e_22060, board10_19654->v, laneTxt_19655, f2364(get(e_22060, NM(77), SITE(25710)), world_19414, land2_19430)); });
}
// standing4 57822
Value f2389(double n3_22061, Value z_22062, Value x02_22063, double N8_22064, Value deep5_22065, Box* c2_19412, Box* Y_19572, Box* SP_19514, Box* bot_19446, Box* ROW6_19474, Value st4_19415, Value trees3_19608, Box* RG_19426, Box* ra_19464, Box* rb_19465, Value world_19414, Value fronts14_19606, Box* f3_19433, Box* dz_19425, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* right_19447, Box* smear_19513, Box* WX_19470, Box* land2_19430, Box* blocked_19562, Box* PX_19448, Box* PY_19449, Box* bare6_19460, Box* GOLDS_19498, Box* L3_19469, Box* SUN2_19471, Box* SOFT9_19472, Box* onGround_19475, Box* seaNow_19537, Box* CASTS_19473, Box* LEAFS2_19497, Box* autumn2_19459, Box* tone3_19512, Box* frost_19502, Box* ground5_19505, Box* mo_19419, Box* airy2_19510, Box* sunD_19453, Box* white2_19463, Box* line8_19508, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* here3_19440, Box* tunnels_19558, Box* stations_19559, Box* sunX_19454, Box* w_19417, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* k_19432, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* snow2_19461, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* dry6_19503, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
(void)({ const Value t40276 = Value(function(w2390, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), x02_22063, Value(reinterpret_cast<uint64_t>(Y_19572), 0), Value(N8_22064), Value(reinterpret_cast<uint64_t>(SP_19514), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0)}, 2)); set(ROW6_19474->v, NM(13), t40276, SITE(25714)); t40276; });
if (truthy(deep5_22065)) {
} else {
if (truthy(element(G.SLOT_1924, n3_22061))) {
{
if (!less(z_22062, get(st4_19415, NM(119), SITE(25715)), 0)) {
(void)f2135(Value(n3_22061), z_22062, f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, WX_19470, land2_19430, world_19414, RG_19426, blocked_19562, st4_19415, PX_19448, PY_19449, bot_19446, bare6_19460, GOLDS_19498, L3_19469, SUN2_19471, SOFT9_19472, onGround_19475, seaNow_19537, CASTS_19473, LEAFS2_19497, autumn2_19459, c2_19412, tone3_19512, frost_19502, ground5_19505, mo_19419, airy2_19510, sunD_19453, white2_19463, line8_19508, yh_19445, H0_19442, ROW6_19474, snowy7_19501, here3_19440, tunnels_19558, stations_19559, sunX_19454, w_19417);
}
}
} else {
(void)f2132(Value(n3_22061), z_22062, CASTS_19473, c2_19412, ROW6_19474, L3_19469, SUN2_19471, SOFT9_19472, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
}
if (equal(z_22062, Value(150.0))) {
(void)f2161(150.0, false, world_19414, s2_19435, right_19447, carX_19443, dz_19425, f3_19433, box10_19413, tone3_19512, L3_19469, airy2_19510, smear_19513, st4_19415, PX_19448, RG_19426, land2_19430, PY_19449, c2_19412, ground5_19505, here3_19440, yh_19445, H0_19442);
}
if (equal(z_22062, Value(68.0))) {
{
(void)f2161(59.0, true, world_19414, s2_19435, right_19447, carX_19443, dz_19425, f3_19433, box10_19413, tone3_19512, L3_19469, airy2_19510, smear_19513, st4_19415, PX_19448, RG_19426, land2_19430, PY_19449, c2_19412, ground5_19505, here3_19440, yh_19445, H0_19442);
if (truthy(({ const Value t40277 = get(element(RG_19426->v, ra_19464->v), NM(124), SITE(25716)); truthy(t40277) ? t40277 : get(element(RG_19426->v, rb_19465->v), NM(124), SITE(25717)); }))) {
{
if (truthy(get(get(world_19414, NM(78), SITE(25718)), NM(1391), SITE(25719)))) { (void)({ const Value t40278 = get(world_19414, NM(78), SITE(25720)); ({ const Value t40279[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t40278, NM(1391), SITE(25721), t40279, uint32_t(1)); }); });
 } else { (void)f2130(f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, world_19414, near13_19556, clearOf_19563, PX_19448, PY_19449, line8_19508, c2_19412, L3_19469, hour_19487, win3_19491, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, kit__19519);
 }
}
}
}
}
return undefined;
}
// function 60261
Value w2410(const Call& c) { (void)c;   const double X_22230 = num(c.fn->held_()[0]);  Value q2_22231 = c[0]; 
return Value(((equal(get(q2_22231, NM(66), SITE(25746)), TX(28)) && less(Value(X_22230), get(q2_22231, NM(120), SITE(25747)), 1)) && less(Value(X_22230), get(q2_22231, NM(121), SITE(25748)), 0)));
}
// alone 61654
bool f2448(Value q2_22436, Value marks5_22394, double per_22389) { 
return (less(get(q2_22436, NM(152), SITE(26116)), Value(4.0), 3) || !truthy(({ const Value t40760 = marks5_22394; ({ const Value t40761[] = {Value(function(w2449, "", 1, {q2_22436, Value(per_22389)}, 2))}; invoke(t40760, NM(55), SITE(26117), t40761, uint32_t(1)); }); })));
}
// house2 66176
Value f2548(Value K_23029, Value P15_23030, Value r_23031, Value mat5_23032, double i_23033) { Globals& G = *now_; 
const Value t41915 = K_23029; needObject(t41915); Value L3_23034 = get(t41915, NM(186), SITE(26887)); Value c2_23035 = get(t41915, NM(154), SITE(26888)); double W9_23036 = (9.5 + (4.6 * num(({ const Value t41916[] = {Value(1.0)}; call(r_23031, undefined, t41916, uint32_t(1)); })))); Value k_23037 = ({ const Value t41917[] = {Value(2.0)}; call(r_23031, undefined, t41917, uint32_t(1)); }); Value wood4_23038 = ({ const Value t41918[] = {({ Value t41920 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t41920, double(i32((num(({ const Value t41919[] = {Value(3.0)}; call(r_23031, undefined, t41919, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_23032, undefined, t41918, uint32_t(1)); }); Value trim_23039 = ({ const Value t41921[] = {({ Value t41923 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t41923, double(i32((num(({ const Value t41922[] = {Value(4.0)}; call(r_23031, undefined, t41922, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23032, undefined, t41921, uint32_t(1)); }); Value dark5_23040 = ({ const Value t41924[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_23032, undefined, t41924, uint32_t(1)); }); bool all6_23041 = less(get(P15_23030, NM(250), SITE(26889)), Value(3.4), 1);


if (less(k_23037, Value(0.3), 0)) {
{
double H6_23064 = 3.3; double top3_23065 = (5.6 + (1.2 * num(({ const Value t41925[] = {Value(5.0)}; call(r_23031, undefined, t41925, uint32_t(1)); })))); Value n3_23066 = ({ Value t41928 = get(G.NAMES5_2110, NM(1543), SITE(26890)); element(t41928, double(i32(({ Value t41927 = ({ const Value t41926[] = {Value(6.0)}; call(r_23031, undefined, t41926, uint32_t(1)); }); (num(t41927) * num(lengthOf(get(G.NAMES5_2110, NM(1543), SITE(26891)), SITE(26892)))); })) | i32(0.0))); }); Value cut3_23067 = ({ const Value t41929[] = {Value(7.0)}; call(r_23031, undefined, t41929, uint32_t(1)); });
(void)({ const Value t41930 = P15_23030; ({ const Value t41931[] = {Value(0.0), Value(0.0), Value(W9_23036), Value(H6_23064), wood4_23038}; invoke(t41930, NM(107), SITE(26893), t41931, uint32_t(5)); }); });
(void)({ const Value t41932 = P15_23030; ({ const Value t41933[] = {(less(cut3_23067, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_23064)}), listed({Value(0.0), Value(top3_23065)}), listed({Value(W9_23036), Value(top3_23065)}), listed({Value(W9_23036), Value(H6_23064)})}) : (less(cut3_23067, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_23064)}), listed({Value(0.0), Value((top3_23065 - 0.8))}), listed({Value((W9_23036 * 0.22)), Value((top3_23065 - 0.8))}), listed({Value((W9_23036 * 0.22)), Value(top3_23065)}), listed({Value((W9_23036 * 0.78)), Value(top3_23065)}), listed({Value((W9_23036 * 0.78)), Value((top3_23065 - 0.8))}), listed({Value(W9_23036), Value((top3_23065 - 0.8))}), listed({Value(W9_23036), Value(H6_23064)})}) : listed({listed({Value(0.0), Value(H6_23064)}), listed({Value(0.0), Value((top3_23065 - 0.5))}), listed({Value((W9_23036 * 0.3)), Value((top3_23065 - 0.5))}), listed({Value((W9_23036 * 0.5)), Value((top3_23065 + 0.4))}), listed({Value((W9_23036 * 0.7)), Value((top3_23065 - 0.5))}), listed({Value(W9_23036), Value((top3_23065 - 0.5))}), listed({Value(W9_23036), Value(H6_23064)})}))), wood4_23038}; invoke(t41932, NM(260), SITE(26894), t41933, uint32_t(2)); }); });
(void)f2549(0.0, W9_23036, 0.0, (top3_23065 - 0.8), all6_23041, P15_23030, K_23029);
(void)f2552(0.8, (W9_23036 * 0.34), 8.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)f2552(((W9_23036 - 0.8) - (W9_23036 * 0.34)), (W9_23036 * 0.34), 9.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)({ const Value t41934 = P15_23030; ({ const Value t41935[] = {Value(((W9_23036 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_23040}; invoke(t41934, NM(107), SITE(26895), t41935, uint32_t(5)); }); });
(void)({ const Value t41936 = P15_23030; ({ const Value t41937[] = {Value((W9_23036 * 0.12)), Value((H6_23064 + 0.75)), Value((W9_23036 * 0.76)), Value(1.15), trim_23039}; invoke(t41936, NM(107), SITE(26896), t41937, uint32_t(5)); }); });
(void)({ const Value t41938 = P15_23030; ({ const Value t41939[] = {n3_23066, Value((W9_23036 / 2.0)), Value((H6_23064 + 1.03)), Value(Jmin(0.86, (((W9_23036 * 0.76) / num(lengthOf(n3_23066, SITE(26897)))) * 1.6))), ({ const Value t41940 = K_23029; ({ const Value t41941[] = {(truthy(({ const Value t41942[] = {trim_23039}; call(G.cutColor_2132, undefined, t41942, uint32_t(1)); })) ? G.BLACK8_2076 : G.WHITE10_2074), Value(0.9)}; invoke(t41940, NM(248), SITE(26898), t41941, uint32_t(2)); }); })}; invoke(t41938, NM(37), SITE(26899), t41939, uint32_t(5)); }); });
(void)f2551(2.75, ({ const Value t41943[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_23032, undefined, t41943, uint32_t(1)); }), P15_23030, W9_23036, trim_23039, mat5_23032, L3_23034, K_23029, c2_23035);
if (less(({ const Value t41944[] = {Value(10.0)}; call(r_23031, undefined, t41944, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t41945[] = {K_23029, ({ Obj* t41946 = object(3); copyInto(t41946, P15_23030); t41946->put(NM(108), Value(function(w2553, "X", 1, {P15_23030}, 2))); t41946->put(NM(256), Value(function(w2554, "Y", 1, {P15_23030}, 2))); Value{t41946}; }), Value((W9_23036 * 0.28)), Value(double(i32(i_23033) & i32(63.0)))}; call(G.sleeper_2122, undefined, t41945, uint32_t(4)); });
}
}
} else {
if (less(k_23037, Value(0.46), 0)) {
{
double H6_23070 = 6.6; Value n3_23071 = ({ Value t41948 = get(G.NAMES5_2110, NM(619), SITE(26900)); element(t41948, double(i32((num(({ const Value t41947[] = {Value(6.0)}; call(r_23031, undefined, t41947, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_23072 = ({ const Value t41949[] = {K_23029, Value(i_23033)}; call(G.flick_2085, undefined, t41949, uint32_t(2)); });
(void)({ const Value t41950 = P15_23030; ({ const Value t41951[] = {Value(0.0), Value(0.0), Value(W9_23036), Value(H6_23070), wood4_23038}; invoke(t41950, NM(107), SITE(26901), t41951, uint32_t(5)); }); });
(void)f2549(0.0, W9_23036, 3.6, H6_23070, all6_23041, P15_23030, K_23029);
(void)({ const Value t41952 = P15_23030; ({ const Value t41953[] = {listed({listed({Value((-0.3)), Value(H6_23070)}), listed({Value((-0.3)), Value((H6_23070 + 0.5))}), listed({Value((W9_23036 * 0.3)), Value((H6_23070 + 0.5))}), listed({Value((W9_23036 * 0.5)), Value((H6_23070 + 1.6))}), listed({Value((W9_23036 * 0.7)), Value((H6_23070 + 0.5))}), listed({Value((W9_23036 + 0.3)), Value((H6_23070 + 0.5))}), listed({Value((W9_23036 + 0.3)), Value(H6_23070)})}), trim_23039}; invoke(t41952, NM(260), SITE(26902), t41953, uint32_t(2)); }); });
{ double e_23074 = 0.0;
for (; (e_23074 < 3.0); (e_23074 = (e_23074 + 1.0))) {
(void)({ double t41955 = (W9_23036 * (0.14 + (0.29 * e_23074))); f2550(t41955, 3.95, 1.25, 1.9, (11.0 + e_23074), P15_23030, K_23029, r_23031, all6_23041); });
} }
(void)f2552(0.7, (W9_23036 * 0.28), 8.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)f2552(((W9_23036 - 0.7) - (W9_23036 * 0.28)), (W9_23036 * 0.28), 9.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)({ const Value t41956 = P15_23030; ({ const Value t41957[] = {Value(((W9_23036 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t41958 = K_23029; ({ const Value t41959[] = {({ const Value t41960 = K_23029; ({ const Value t41961[] = {({ const Value t41962 = L3_23034; ({ const Value t41963[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t41962, NM(282), SITE(26903), t41963, uint32_t(1)); }); }), G.WARM11_2075, Value((0.75 * num(get(L3_23034, NM(218), SITE(26904)))))}; invoke(t41960, NM(249), SITE(26905), t41961, uint32_t(3)); }); })}; invoke(t41958, NM(248), SITE(26906), t41959, uint32_t(1)); }); })}; invoke(t41956, NM(107), SITE(26907), t41957, uint32_t(5)); }); });
(void)({ const Value t41964 = P15_23030; ({ const Value t41965[] = {listed({listed({Value(((W9_23036 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_23036 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_23036 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_23036 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t41966[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23032, undefined, t41966, uint32_t(1)); })}; invoke(t41964, NM(260), SITE(26908), t41965, uint32_t(2)); }); });
(void)({ const Value t41967 = P15_23030; ({ const Value t41968[] = {listed({listed({Value(((W9_23036 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_23036 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_23036 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_23036 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t41969[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23032, undefined, t41969, uint32_t(1)); })}; invoke(t41967, NM(260), SITE(26909), t41968, uint32_t(2)); }); });
(void)f2551(3.0, ({ const Value t41970[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_23032, undefined, t41970, uint32_t(1)); }), P15_23030, W9_23036, trim_23039, mat5_23032, L3_23034, K_23029, c2_23035);
Value l_23073 = Value(array());
{ double e_23075 = 0.0;
for (; (e_23075 <= 14.0); (e_23075 = (e_23075 + 1.0))) {
(void)({ const Value t41972 = l_23073; ({ const Value t41973[] = {listed({listed({Value(((W9_23036 * e_23075) / 14.0)), Value(3.75)}), listed({Value(((W9_23036 * e_23075) / 14.0)), Value(4.6)})})}; invoke(t41972, NM(2), SITE(26910), t41973, uint32_t(1)); }); });
} }
(void)({ const Value t41974 = P15_23030; ({ const Value t41975[] = {({ Arr* t41976 = array(2); spread(t41976, l_23073); t41976->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_23036), Value(4.62)})})); Value{t41976}; }), trim_23039, Value(0.9)}; invoke(t41974, NM(261), SITE(26911), t41975, uint32_t(3)); }); });
(void)({ const Value t41977 = P15_23030; ({ const Value t41978[] = {Value((W9_23036 * 0.2)), Value(5.98), Value((W9_23036 * 0.6)), Value(0.82), ({ const Value t41979[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_23032, undefined, t41979, uint32_t(1)); })}; invoke(t41977, NM(107), SITE(26912), t41978, uint32_t(5)); }); });
(void)({ const Value t41980[] = {K_23029, P15_23030, n3_23071, Value((W9_23036 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_23036 * 0.6) / num(lengthOf(n3_23071, SITE(26913)))) * 1.6))), get(G.NEON2_2078, NM(1126), SITE(26914)), on13_23072}; call(G.neonText_2084, undefined, t41980, uint32_t(8)); });
if (less(get(L3_23034, NM(218), SITE(26915)), Value(0.01), 1)) {
(void)({ const Value t41981[] = {K_23029, ({ const Value t41982 = P15_23030; ({ const Value t41983[] = {Value((W9_23036 / 2.0))}; invoke(t41982, NM(108), SITE(26916), t41983, uint32_t(1)); }); }), ({ const Value t41984 = P15_23030; ({ const Value t41985[] = {Value(6.0)}; invoke(t41984, NM(256), SITE(26917), t41985, uint32_t(1)); }); }), Value((5.0 * num(get(P15_23030, NM(250), SITE(26918))))), get(G.NEON2_2078, NM(1126), SITE(26919)), Value(((0.22 * num(get(L3_23034, NM(218), SITE(26920)))) * num(on13_23072)))}; call(G.glow2_2082, undefined, t41981, uint32_t(6)); });
}
}
} else {
if (less(k_23037, Value(0.62), 0)) {
{
double fl_23076 = (2.0 + (less(({ const Value t41986[] = {Value(5.0)}; call(r_23031, undefined, t41986, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_23077 = (3.3 + ((fl_23076 - 1.0) * 2.9)); Value brick2_23078 = ({ const Value t41987[] = {({ Value t41989 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t41989, double(i32((num(({ const Value t41988[] = {Value(6.0)}; call(r_23031, undefined, t41988, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23032, undefined, t41987, uint32_t(1)); });
(void)({ const Value t41990 = P15_23030; ({ const Value t41991[] = {Value(0.0), Value(0.0), Value(W9_23036), Value(H6_23077), brick2_23078}; invoke(t41990, NM(107), SITE(26921), t41991, uint32_t(5)); }); });
(void)({ const Value t41992 = P15_23030; ({ const Value t41993[] = {Value((-0.2)), Value((H6_23077 - 0.1)), Value((W9_23036 + 0.4)), Value(0.7), trim_23039}; invoke(t41992, NM(107), SITE(26922), t41993, uint32_t(5)); }); });
{ double u_23079 = 1.0;
for (; (u_23079 < fl_23076); (u_23079 = (u_23079 + 1.0))) {
{ double e_23080 = 0.0;
for (; (e_23080 < 4.0); (e_23080 = (e_23080 + 1.0))) {
(void)({ double t41997 = (W9_23036 * (0.08 + (0.235 * e_23080))); double t41998 = (3.7 + ((u_23079 - 1.0) * 2.9)); f2550(t41997, t41998, 1.15, 1.7, ({ double t41996 = (12.0 + (u_23079 * 5.0)); (t41996 + e_23080); }), P15_23030, K_23029, r_23031, all6_23041); });
} }
} }
(void)f2552(0.6, (W9_23036 * 0.36), 8.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)f2552((W9_23036 * 0.56), (W9_23036 * 0.36), 9.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)({ const Value t41999 = P15_23030; ({ const Value t42000[] = {Value((W9_23036 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_23040}; invoke(t41999, NM(107), SITE(26923), t42000, uint32_t(5)); }); });
(void)({ const Value t42001 = P15_23030; ({ const Value t42002[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_23036 - 0.3)), Value(3.0)}), listed({Value((W9_23036 - 0.3)), Value(2.6)})}), ({ const Value t42003[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_23032, undefined, t42003, uint32_t(1)); })}; invoke(t42001, NM(260), SITE(26924), t42002, uint32_t(2)); }); });
if (less(({ const Value t42004[] = {Value(7.0)}; call(r_23031, undefined, t42004, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_23081 = (W9_23036 + 0.25); Value on13_23082 = ({ const Value t42005[] = {K_23029, Value(i_23033)}; call(G.flick_2085, undefined, t42005, uint32_t(2)); }); Value w_23083 = listed({TX(1938), TX(1939), TX(1579), TX(1940), TX(1941)});
(void)({ const Value t42006 = P15_23030; ({ const Value t42007[] = {Value(a2_23081), Value((H6_23077 - 4.6)), Value(1.15), Value(4.9), ({ const Value t42008[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_23032, undefined, t42008, uint32_t(1)); })}; invoke(t42006, NM(107), SITE(26925), t42007, uint32_t(5)); }); });
(void)({ const Value t42009 = w_23083; ({ const Value t42010[] = {Value(function(w2555, "", 2, {K_23029, P15_23030, Value(a2_23081), Value(H6_23077), Value(i_23033), on13_23082}, 2))}; invoke(t42009, NM(21), SITE(26926), t42010, uint32_t(1)); }); });
if (less(get(L3_23034, NM(218), SITE(26927)), Value(0.01), 1)) {
(void)({ const Value t42011[] = {K_23029, ({ const Value t42012 = P15_23030; ({ const Value t42013[] = {Value((a2_23081 + 0.5))}; invoke(t42012, NM(108), SITE(26928), t42013, uint32_t(1)); }); }), ({ const Value t42014 = P15_23030; ({ const Value t42015[] = {Value((H6_23077 - 2.0))}; invoke(t42014, NM(256), SITE(26929), t42015, uint32_t(1)); }); }), Value((4.0 * num(get(P15_23030, NM(250), SITE(26930))))), ({ Value t42016 = G.NEON2_2078; element(t42016, element(G.COLS2_2111, 0.0)); }), Value(((0.2 * num(get(L3_23034, NM(218), SITE(26931)))) * num(on13_23082)))}; call(G.glow2_2082, undefined, t42011, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_23037, Value(0.74), 0)) {
{
double H6_23086 = (3.6 + (0.6 * num(({ const Value t42017[] = {Value(5.0)}; call(r_23031, undefined, t42017, uint32_t(1)); })))); Value wall5_23087 = ({ const Value t42018[] = {({ Value t42020 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t42020, double(i32((num(({ const Value t42019[] = {Value(6.0)}; call(r_23031, undefined, t42019, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23032, undefined, t42018, uint32_t(1)); });
(void)({ const Value t42021 = P15_23030; ({ const Value t42022[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_23086)}), listed({Value((W9_23036 * 0.3)), Value((H6_23086 + 0.5))}), listed({Value((W9_23036 * 0.7)), Value((H6_23086 + 0.5))}), listed({Value(W9_23036), Value(H6_23086)}), listed({Value((W9_23036 + 0.2)), Value(0.0)})}), wall5_23087}; invoke(t42021, NM(260), SITE(26932), t42022, uint32_t(2)); }); });
{ double e_23088 = 0.0;
for (; (e_23088 < 7.0); (e_23088 = (e_23088 + 1.0))) {
(void)({ const Value t42024 = P15_23030; ({ const Value t42025[] = {Value((W9_23036 * (0.08 + (0.14 * e_23088)))), Value((H6_23086 - 0.55)), Value(0.13), ({ const Value t42026[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_23032, undefined, t42026, uint32_t(1)); }), Value(true)}; invoke(t42024, NM(246), SITE(26933), t42025, uint32_t(5)); }); });
} }
(void)f2550(1.1, 0.95, 1.3, 1.3, 11.0, P15_23030, K_23029, r_23031, all6_23041);
(void)f2550((W9_23036 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_23030, K_23029, r_23031, all6_23041);
(void)({ const Value t42027 = P15_23030; ({ const Value t42028[] = {Value(((W9_23036 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t42029[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_23032, undefined, t42029, uint32_t(1)); })}; invoke(t42027, NM(107), SITE(26934), t42028, uint32_t(5)); }); });
{ double e_23089 = 0.0;
for (; (e_23089 < 5.0); (e_23089 = (e_23089 + 1.0))) {
(void)({ const Value t42031 = P15_23030; ({ const Value t42032[] = {Value(((W9_23036 / 2.0) + 0.9)), Value((1.1 + (e_23089 * 0.16))), Value(0.22), Value(0.18), ({ const Value t42033[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_23032, undefined, t42033, uint32_t(1)); }), Value(false)}; invoke(t42031, NM(107), SITE(26935), t42032, uint32_t(6)); }); });
} }
(void)({ const Value t42034 = P15_23030; ({ const Value t42035[] = {({ Value t42037 = listed({TX(1942), TX(1943), TX(1944), TX(1945)}); element(t42037, double(i32((num(({ const Value t42036[] = {Value(7.0)}; call(r_23031, undefined, t42036, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_23036 / 2.0)), Value((H6_23086 - 0.15)), Value(0.62), ({ const Value t42038 = K_23029; ({ const Value t42039[] = {G.BLACK8_2076, Value(0.6)}; invoke(t42038, NM(248), SITE(26936), t42039, uint32_t(2)); }); })}; invoke(t42034, NM(37), SITE(26937), t42035, uint32_t(5)); }); });
(void)({ const Value t42040 = P15_23030; ({ const Value t42041[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t42042[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_23032, undefined, t42042, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_23030, NM(250), SITE(26938))))))}; invoke(t42040, NM(261), SITE(26939), t42041, uint32_t(3)); }); });
}
} else {
if (less(k_23037, Value(0.88), 0)) {
{
bool cafe_23090 = less(({ const Value t42043[] = {Value(5.0)}; call(r_23031, undefined, t42043, uint32_t(1)); }), Value(0.6), 0); double H6_23091 = 3.5; Value wall5_23092 = ({ const Value t42044[] = {(cafe_23090 ? ({ Value t42046 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t42046, double(i32((num(({ const Value t42045[] = {Value(6.0)}; call(r_23031, undefined, t42045, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_23032, undefined, t42044, uint32_t(1)); }); Value n3_23093 = (cafe_23090 ? ({ Value t42048 = get(G.NAMES5_2110, NM(1544), SITE(26940)); element(t42048, double(i32((num(({ const Value t42047[] = {Value(7.0)}; call(r_23031, undefined, t42047, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1946)); Value on13_23094 = ({ const Value t42049[] = {K_23029, Value(i_23033)}; call(G.flick_2085, undefined, t42049, uint32_t(2)); }); Value col_23095 = ({ Value t42052 = G.NEON2_2078; element(t42052, ({ Value t42051 = G.COLS2_2111; element(t42051, double(i32((num(({ const Value t42050[] = {Value(8.0)}; call(r_23031, undefined, t42050, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t42053 = P15_23030; ({ const Value t42054[] = {Value(0.0), Value(0.0), Value(W9_23036), Value(H6_23091), wall5_23092}; invoke(t42053, NM(107), SITE(26941), t42054, uint32_t(5)); }); });
(void)({ const Value t42055 = P15_23030; ({ const Value t42056[] = {Value((-0.2)), Value(H6_23091), Value((W9_23036 + 0.4)), Value(0.35), ({ const Value t42057[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23032, undefined, t42057, uint32_t(1)); })}; invoke(t42055, NM(107), SITE(26942), t42056, uint32_t(5)); }); });
if (cafe_23090) {
{
(void)f2552(0.6, (W9_23036 * 0.55), 8.0, P15_23030, K_23029, L3_23034, r_23031, all6_23041);
(void)({ const Value t42058 = P15_23030; ({ const Value t42059[] = {Value((W9_23036 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t42060[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23032, undefined, t42060, uint32_t(1)); })}; invoke(t42058, NM(107), SITE(26943), t42059, uint32_t(5)); }); });
(void)({ const Value t42061 = P15_23030; ({ const Value t42062[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_23036 * 0.62)), Value(2.1)}), listed({Value((W9_23036 * 0.6)), Value(2.5)})}), ({ const Value t42063[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_23032, undefined, t42063, uint32_t(1)); })}; invoke(t42061, NM(260), SITE(26944), t42062, uint32_t(2)); }); });
}
} else {
{
{ double e_23096 = 0.0;
for (; (e_23096 < 2.0); (e_23096 = (e_23096 + 1.0))) {
{
(void)({ const Value t42065 = P15_23030; ({ const Value t42066[] = {Value((0.6 + (e_23096 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t42067 = K_23029; ({ const Value t42068[] = {({ const Value t42069 = K_23029; ({ const Value t42070[] = {({ const Value t42071 = L3_23034; ({ const Value t42072[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t42071, NM(282), SITE(26945), t42072, uint32_t(1)); }); }), G.WARM11_2075, Value((0.3 * num(get(L3_23034, NM(218), SITE(26946)))))}; invoke(t42069, NM(249), SITE(26947), t42070, uint32_t(3)); }); })}; invoke(t42067, NM(248), SITE(26948), t42068, uint32_t(1)); }); })}; invoke(t42065, NM(107), SITE(26949), t42066, uint32_t(5)); }); });
}
} }
(void)({ const Value t42073 = P15_23030; ({ const Value t42074[] = {Value((W9_23036 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t42075[] = {K_23029, ({ const Value t42076[] = {Value(9.0)}; call(r_23031, undefined, t42076, uint32_t(1)); })}; call(G.pane2_2080, undefined, t42075, uint32_t(2)); })}; invoke(t42073, NM(107), SITE(26950), t42074, uint32_t(5)); }); });
{ double e_23097 = 0.0;
for (; (e_23097 < 4.0); (e_23097 = (e_23097 + 1.0))) {
(void)({ const Value t42078 = P15_23030; ({ const Value t42079[] = {Value((W9_23036 + 0.2)), Value((e_23097 * 0.22)), Value(0.74), Value(0.22), ({ const Value t42080[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_23032, undefined, t42080, uint32_t(1)); })}; invoke(t42078, NM(107), SITE(26951), t42079, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t42081 = P15_23030; ({ const Value t42082[] = {listed({listed({listed({Value((W9_23036 * 0.22)), Value((H6_23091 + 0.3))}), listed({Value((W9_23036 * 0.22)), Value((H6_23091 + 1.0))})}), listed({listed({Value((W9_23036 * 0.78)), Value((H6_23091 + 0.3))}), listed({Value((W9_23036 * 0.78)), Value((H6_23091 + 1.0))})})})}; invoke(t42081, NM(261), SITE(26952), t42082, uint32_t(1)); }); });
(void)({ const Value t42083 = P15_23030; ({ const Value t42084[] = {Value((W9_23036 * 0.1)), Value((H6_23091 + 0.9)), Value((W9_23036 * 0.8)), Value(1.3), ({ const Value t42085[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_23032, undefined, t42085, uint32_t(1)); })}; invoke(t42083, NM(107), SITE(26953), t42084, uint32_t(5)); }); });
(void)({ const Value t42086[] = {K_23029, P15_23030, n3_23093, Value((W9_23036 / 2.0)), Value((H6_23091 + 1.2)), Value(Jmin(1.0, (((W9_23036 * 0.8) / num(lengthOf(n3_23093, SITE(26954)))) * 1.5))), col_23095, on13_23094}; call(G.neonText_2084, undefined, t42086, uint32_t(8)); });
if (less(get(L3_23034, NM(218), SITE(26955)), Value(0.01), 1)) {
(void)({ const Value t42087[] = {K_23029, ({ const Value t42088 = P15_23030; ({ const Value t42089[] = {Value((W9_23036 / 2.0))}; invoke(t42088, NM(108), SITE(26956), t42089, uint32_t(1)); }); }), ({ const Value t42090 = P15_23030; ({ const Value t42091[] = {Value((H6_23091 + 1.4))}; invoke(t42090, NM(256), SITE(26957), t42091, uint32_t(1)); }); }), Value((6.0 * num(get(P15_23030, NM(250), SITE(26958))))), col_23095, Value(((0.26 * num(get(L3_23034, NM(218), SITE(26959)))) * num(on13_23094)))}; call(G.glow2_2082, undefined, t42087, uint32_t(6)); });
}
}
} else {
if (less(k_23037, Value(0.94), 0)) {
{
Value white2_23098 = ({ const Value t42092[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_23032, undefined, t42092, uint32_t(1)); });
(void)({ const Value t42093 = P15_23030; ({ const Value t42094[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_23098}; invoke(t42093, NM(107), SITE(26960), t42094, uint32_t(5)); }); });
(void)({ const Value t42095 = P15_23030; ({ const Value t42096[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t42097[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23032, undefined, t42097, uint32_t(1)); })}; invoke(t42095, NM(260), SITE(26961), t42096, uint32_t(2)); }); });
(void)({ const Value t42098 = P15_23030; ({ const Value t42099[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_23098}; invoke(t42098, NM(260), SITE(26962), t42099, uint32_t(2)); }); });
(void)f2549(1.0, 9.0, 0.0, 4.0, all6_23041, P15_23030, K_23029);
(void)({ const Value t42100 = P15_23030; ({ const Value t42101[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_23098}; invoke(t42100, NM(107), SITE(26963), t42101, uint32_t(5)); }); });
(void)({ const Value t42102 = P15_23030; ({ const Value t42103[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t42104[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23032, undefined, t42104, uint32_t(1)); })}; invoke(t42102, NM(260), SITE(26964), t42103, uint32_t(2)); }); });
(void)({ const Value t42105 = P15_23030; ({ const Value t42106[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t42105, NM(261), SITE(26965), t42106, uint32_t(1)); }); });
(void)({ const Value t42107 = P15_23030; ({ const Value t42108[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t42109[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_23032, undefined, t42109, uint32_t(1)); })}; invoke(t42107, NM(107), SITE(26966), t42108, uint32_t(5)); }); });
(void)f2550(1.8, 1.1, 0.9, 1.9, 11.0, P15_23030, K_23029, r_23031, all6_23041);
(void)f2550(7.3, 1.1, 0.9, 1.9, 12.0, P15_23030, K_23029, r_23031, all6_23041);
(void)({ const Value t42110 = P15_23030; ({ const Value t42111[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t42112[] = {K_23029, Value(0.2)}; call(G.pane2_2080, undefined, t42112, uint32_t(2)); }), Value(true)}; invoke(t42110, NM(246), SITE(26967), t42111, uint32_t(5)); }); });
}
} else {
{
Value Q5_23099 = ({ const Value t42113[] = {K_23029, ({ const Value t42114 = P15_23030; ({ const Value t42115[] = {Value(6.0)}; invoke(t42114, NM(108), SITE(26968), t42115, uint32_t(1)); }); }), ({ const Value t42116 = P15_23030; ({ const Value t42117[] = {Value(0.0)}; invoke(t42116, NM(256), SITE(26969), t42117, uint32_t(1)); }); }), get(P15_23030, NM(250), SITE(26970)), get(P15_23030, NM(254), SITE(26971))}; call(G.pen4_2081, undefined, t42113, uint32_t(5)); }); Value rust2_23100 = ({ const Value t42118[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_23032, undefined, t42118, uint32_t(1)); });
(void)({ const Value t42119 = Q5_23099; ({ const Value t42120[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_23100}; invoke(t42119, NM(260), SITE(26972), t42120, uint32_t(2)); }); });
(void)({ const Value t42121 = Q5_23099; ({ const Value t42122[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_23040}; invoke(t42121, NM(260), SITE(26973), t42122, uint32_t(2)); }); });
for (Walk t42123(listed({Value((-1.9)), Value(1.6)})); t42123.next();) { Value a2_23101 = t42123.now();
{
(void)({ const Value t42124 = Q5_23099; ({ const Value t42125[] = {a2_23101, Value(0.42), Value(0.42), ({ const Value t42126[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_23032, undefined, t42126, uint32_t(1)); }), Value(true)}; invoke(t42124, NM(246), SITE(26974), t42125, uint32_t(5)); }); });
(void)({ const Value t42127 = Q5_23099; ({ const Value t42128[] = {a2_23101, Value(0.42), Value(0.18), rust2_23100}; invoke(t42127, NM(246), SITE(26975), t42128, uint32_t(4)); }); });
}
}
(void)({ const Value t42129 = Q5_23099; ({ const Value t42130[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t42129, NM(246), SITE(26976), t42130, uint32_t(5)); }); });
(void)({ const Value t42131 = Q5_23099; ({ const Value t42132[] = {({ const Value t42133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t42134[] = {Value(function(w2556, "", 1, {}, 2))}; invoke(t42133, NM(16), SITE(26977), t42134, uint32_t(1)); }); })}; invoke(t42131, NM(261), SITE(26978), t42132, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// bottom 67966
Value f2653(Value K_23758, Value z_23759, Value i0_23760, Value N8_23761, Value x02_23762, Value dx_23763) { Globals& G = *now_; 
if ((!equal(z_23759, Value(15000.0)) || !(equal(get(({ Value t43486 = get(K_23758, NM(389), SITE(27765)); element(t43486, get(K_23758, NM(390), SITE(27766))); }), NM(1560), SITE(27767)), TX(1988)) || equal(get(({ Value t43487 = get(K_23758, NM(389), SITE(27768)); element(t43487, get(K_23758, NM(392), SITE(27769))); }), NM(1560), SITE(27770)), TX(1988))))) {
return undefined;
}
const Value t43488 = K_23758; needObject(t43488); Value c2_23764 = get(t43488, NM(154), SITE(27771)); Value css12_23765 = get(t43488, NM(248), SITE(27772)); Value L3_23766 = get(t43488, NM(186), SITE(27773)); Value on13_23767 = ({ const Value t43489[] = {K_23758, TX(1987)}; call(G.share3_2214, undefined, t43489, uint32_t(2)); }); Value al_23768 = ({ const Value t43490[] = {get(K_23758, NM(77), SITE(27774))}; call(on13_23767, undefined, t43490, uint32_t(1)); });
if (less(al_23768, Value(0.02), 0)) {
return undefined;
}
Value y02_23769 = ({ const Value t43491 = K_23758; ({ const Value t43492[] = {Value(1700.0), z_23759}; invoke(t43491, NM(312), SITE(27775), t43492, uint32_t(2)); }); }); Value y12_23770 = ({ const Value t43493 = K_23758; ({ const Value t43494[] = {Value(G.RIVER_2205), z_23759}; invoke(t43493, NM(312), SITE(27776), t43494, uint32_t(2)); }); }); Value g_23771 = ({ const Value t43495 = c2_23764; ({ const Value t43496[] = {Value(0.0), y02_23769, Value(0.0), y12_23770}; invoke(t43495, NM(280), SITE(27777), t43496, uint32_t(4)); }); });
(void)({ const Value t43497 = g_23771; ({ const Value t43498[] = {Value(0.0), ({ const Value t43499[] = {get(L3_23766, NM(289), SITE(27778)), Value(0.0)}; call(css12_23765, undefined, t43499, uint32_t(2)); })}; invoke(t43497, NM(43), SITE(27779), t43498, uint32_t(2)); }); });
(void)({ const Value t43500 = g_23771; ({ const Value t43501[] = {Value(1.0), ({ const Value t43502[] = {({ const Value t43503 = K_23758; ({ const Value t43504[] = {get(L3_23766, NM(289), SITE(27780)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_23766, NM(278), SITE(27781)))))}; invoke(t43503, NM(249), SITE(27782), t43504, uint32_t(3)); }); }), Value((0.34 * num(al_23768)))}; call(css12_23765, undefined, t43502, uint32_t(2)); })}; invoke(t43500, NM(43), SITE(27783), t43501, uint32_t(2)); }); });
(void)({ const Value t43505 = g_23771; set(c2_23764, NM(25), t43505, SITE(27784)); t43505; });
(void)({ const Value t43506 = c2_23764; ({ const Value t43507[] = {get(get(K_23758, NM(107), SITE(27785)), NM(7), SITE(27786)), y02_23769, Value(({ Value t43508 = get(K_23758, NM(315), SITE(27787)); (num(t43508) - num(get(get(K_23758, NM(107), SITE(27788)), NM(7), SITE(27789)))); })), Value((num(get(K_23758, NM(309), SITE(27790))) - num(y02_23769)))}; invoke(t43506, NM(44), SITE(27791), t43507, uint32_t(4)); }); });
double m3_23772 = ({ Value t43509 = get(K_23758, NM(196), SITE(27792)); (num(t43509) / num(add(z_23759, get(K_23758, NM(300), SITE(27793))))); }); Value sd_23773 = get(get(K_23758, NM(144), SITE(27794)), NM(131), SITE(27795)); double G17_23774 = 900.0;
(void)({ const Value t43510 = c2_23764; invoke(t43510, NM(174), SITE(27796), nullptr, uint32_t(0)); });
{ Box* j_23775 = box(Value((std::floor(((num(i0_23760) * num(dx_23763)) / G17_23774)) - 1.0)));
for (bool t43511 = false;; t43511 = true) { if (t43511) { j_23775 = box(j_23775->v); (j_23775->v = Value((num(j_23775->v) + 1.0)));
 } if (!({ Value t43512 = j_23775->v; less(t43512, Value((((num(add(i0_23760, N8_23761)) * num(dx_23763)) / G17_23774) + 1.0)), 2); })) break;
{

if (less(f2654(0.0, sd_23773, j_23775), Value(0.42), 1)) {
continue;
}
double X_23777 = (num(({ Value t43513 = j_23775->v; add(t43513, f2654(1.0, sd_23773, j_23775)); })) * G17_23774); Value x_23778 = ({ const Value t43514 = K_23758; ({ const Value t43515[] = {Value(X_23777), z_23759}; invoke(t43514, NM(311), SITE(27797), t43515, uint32_t(2)); }); }); double w_23779 = ((200.0 + (500.0 * num(f2654(2.0, sd_23773, j_23775)))) * m3_23772); Value y_23780 = ({ const Value t43516 = K_23758; ({ const Value t43517[] = {Value(({ double t43518 = (G.RIVER_2205 - 40.0); (t43518 + (90.0 * num(f2654(3.0, sd_23773, j_23775)))); })), z_23759}; invoke(t43516, NM(312), SITE(27798), t43517, uint32_t(2)); }); });
(void)({ const Value t43519 = c2_23764; ({ const Value t43520[] = {Value((num(x_23778) - (w_23779 / 2.0))), y_23780}; invoke(t43519, NM(181), SITE(27799), t43520, uint32_t(2)); }); });
(void)({ const Value t43521 = c2_23764; ({ const Value t43522[] = {x_23778, Value((num(y_23780) - 1.3)), add(x_23778, Value((w_23779 / 2.0))), add(y_23780, Value(0.4))}; invoke(t43521, NM(227), SITE(27800), t43522, uint32_t(4)); }); });
(void)({ const Value t43523 = c2_23764; ({ const Value t43524[] = {x_23778, add(y_23780, Value(1.0)), Value((num(x_23778) - (w_23779 / 2.0))), y_23780}; invoke(t43523, NM(227), SITE(27801), t43524, uint32_t(4)); }); });
}
} }
(void)({ const Value t43528 = ({ const Value t43525[] = {({ const Value t43526 = K_23758; ({ const Value t43527[] = {get(L3_23766, NM(289), SITE(27802)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_23766, NM(278), SITE(27803)))))}; invoke(t43526, NM(249), SITE(27804), t43527, uint32_t(3)); }); }), Value((0.6 * num(al_23768)))}; call(css12_23765, undefined, t43525, uint32_t(2)); }); set(c2_23764, NM(25), t43528, SITE(27805)); t43528; });
(void)({ const Value t43529 = c2_23764; invoke(t43529, NM(176), SITE(27806), nullptr, uint32_t(0)); });
return undefined;
}
// function 69716
Value w2659(const Call& c) { (void)c;   const Value x_23813 = c.fn->held_()[0]; const double d_23815 = num(c.fn->held_()[1]); const double y_23814 = num(c.fn->held_()[2]);  const Value t43633 = listOf(c[0]); Value a2_23820 = element(t43633, 0.0); Value b_23821 = element(t43633, 1.0); 
return listed({add(x_23813, Value((num(a2_23820) * d_23815))), add(Value(y_23814), b_23821)});
}
// front 72614
Value w2709(const Call& c) { (void)c;   const double x_24095 = num(c.fn->held_()[0]); const double r_24096 = num(c.fn->held_()[1]); const Value s2_24097 = c.fn->held_()[2]; const Value P15_24093 = c.fn->held_()[3]; const Value wood4_24098 = c.fn->held_()[4];   
return f2707((-0.7), 9.0, x_24095, r_24096, s2_24097, P15_24093, wood4_24098);
}
// function 74411
Value w2757(const Call& c) { (void)c;     Value R4_24492 = c[0]; 
return ({ const Value t45219 = get(R4_24492, NM(436), SITE(28850)); truthy(t45219) ? t45219 : Value(0.0); });
}
// paint_ 74466
Value f2764(Value a3_24538, Value b_24539, Value dX_24514, Value c2_24516, Value X02_24513, Value M7_24512, Value PX_24520, Value A3_24510, Value K_24509, Value css12_24517, Value mixc17_24518, Value base10_24525, Value L3_24519, Value sd_24527, Value PY_24521, Value world_24522) { Globals& G = *now_; 
double n3_24540 = Jmax(2.0, std::ceil(((num(b_24539) - num(a3_24538)) / num(dX_24514))));
(void)({ const Value t45288 = c2_24516; invoke(t45288, NM(174), SITE(28914), nullptr, uint32_t(0)); });
{ double i_24541 = 0.0;
for (; (i_24541 <= n3_24540); (i_24541 = (i_24541 + 1.0))) {
{
Value X_24542 = ({ const Value t45290[] = {a3_24538, b_24539, Value((i_24541 / n3_24540))}; call(G.mix3_225, undefined, t45290, uint32_t(3)); }); double k_24543 = double(i32(num(({ const Value t45291[] = {Value(((num(X_24542) - num(X02_24513)) / num(dX_24514))), Value(0.0), M7_24512}; call(G.clamp4_224, undefined, t45291, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45292 = c2_24516; ({ const Value t45293[] = {({ const Value t45294[] = {X_24542, element(A3_24510, k_24543)}; call(PX_24520, undefined, t45294, uint32_t(2)); }), f2763(X_24542, element(A3_24510, k_24543), PY_24521, world_24522)}; invoke(t45292, NM(180), SITE(28915), t45293, uint32_t(2)); }); });
}
} }
{ double i_24544 = n3_24540;
for (; (i_24544 >= 0.0); (i_24544 = (i_24544 - 1.0))) {
{
Value X_24545 = ({ const Value t45296[] = {a3_24538, b_24539, Value((i_24544 / n3_24540))}; call(G.mix3_225, undefined, t45296, uint32_t(3)); });
(void)({ const Value t45297 = c2_24516; ({ const Value t45298[] = {({ const Value t45299[] = {X_24545, Value((truthy(get(K_24509, NM(1498), SITE(28916))) ? 24.6 : 24.6))}; call(PX_24520, undefined, t45299, uint32_t(2)); }), f2763(X_24545, Value(24.6), PY_24521, world_24522)}; invoke(t45297, NM(180), SITE(28917), t45298, uint32_t(2)); }); });
}
} }
(void)({ const Value t45300 = c2_24516; invoke(t45300, NM(179), SITE(28918), nullptr, uint32_t(0)); });
(void)({ const Value t45305 = ({ const Value t45301[] = {({ const Value t45302[] = {base10_24525, ({ const Value t45303 = L3_24519; ({ const Value t45304[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45303, NM(282), SITE(28919), t45304, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_24518, undefined, t45302, uint32_t(3)); })}; call(css12_24517, undefined, t45301, uint32_t(1)); }); set(c2_24516, NM(25), t45305, SITE(28920)); t45305; });
(void)({ const Value t45306 = c2_24516; invoke(t45306, NM(176), SITE(28921), nullptr, uint32_t(0)); });
for (Walk t45307(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45307.next();) { Value z_24546 = t45307.now();
{
(void)({ const Value t45308 = c2_24516; invoke(t45308, NM(174), SITE(28922), nullptr, uint32_t(0)); });
{ double i_24547 = 0.0;
for (; (i_24547 <= n3_24540); (i_24547 = (i_24547 + 1.0))) {
{
Value X_24548 = ({ const Value t45310[] = {a3_24538, b_24539, Value((i_24547 / n3_24540))}; call(G.mix3_225, undefined, t45310, uint32_t(3)); });
(void)({ const Value t45311 = c2_24516; ({ const Value t45312[] = {({ const Value t45313[] = {X_24548, add(z_24546, Value((0.25 * num(({ const Value t45314[] = {sd_24527, Value(1830.0), Value((num(X_24548) / 40.0))}; call(G.noise_229, undefined, t45314, uint32_t(3)); })))))}; call(PX_24520, undefined, t45313, uint32_t(2)); }), f2763(X_24548, z_24546, PY_24521, world_24522)}; invoke(t45311, NM(180), SITE(28923), t45312, uint32_t(2)); }); });
}
} }
(void)({ const Value t45317 = ({ const Value t45315[] = {({ const Value t45316[] = {base10_24525, G.BLACK9_2342, Value(0.3)}; call(mixc17_24518, undefined, t45316, uint32_t(3)); }), Value(0.3)}; call(css12_24517, undefined, t45315, uint32_t(2)); }); set(c2_24516, NM(173), t45317, SITE(28924)); t45317; });
(void)({ const double t45318 = (less(z_24546, Value(30.0), 0) ? 5.0 : 3.5); set(c2_24516, NM(177), Value(t45318), SITE(28925)); t45318; });
(void)({ const Value t45319 = c2_24516; invoke(t45319, NM(178), SITE(28926), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_24509, NM(387), SITE(28927))) * 8.0) < 9.0)) {
{
(void)({ const Value t45322 = ({ const Value t45320[] = {({ const Value t45321[] = {base10_24525, G.WHITE11_2340, Value(0.35)}; call(mixc17_24518, undefined, t45321, uint32_t(3)); }), Value(0.5)}; call(css12_24517, undefined, t45320, uint32_t(2)); }); set(c2_24516, NM(25), t45322, SITE(28928)); t45322; });
{ double X_24549 = (std::ceil((num(a3_24538) / 1.5)) * 1.5);
for (; less(Value(X_24549), b_24539, 0); (void)(X_24549 = (X_24549 + 1.5))) {
{
Value h4_24550 = ({ const Value t45324[] = {sd_24527, Value(1831.0), Value(Jround((X_24549 / 1.5)))}; call(G.hash_228, undefined, t45324, uint32_t(3)); }); double z_24551 = (25.0 + (11.0 * num(h4_24550)));
(void)({ const Value t45325 = c2_24516; ({ const Value t45326[] = {({ const Value t45327[] = {Value(X_24549), Value(z_24551)}; call(PX_24520, undefined, t45327, uint32_t(2)); }), Value((num(f2763(Value(X_24549), Value(z_24551), PY_24521, world_24522)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45325, NM(44), SITE(28929), t45326, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 74813
Value w2778(const Call& c) { (void)c;     Value q2_24689 = c[0]; 
return add(q2_24689, Value(((250.0 - num(q2_24689)) * 0.35)));
}
// bad 76288
Value f2866(Value X_25321, Value world_25301) { 
return ({ const Value t46856 = world_25301; ({ const Value t46857[] = {X_25321, Value(function(w2867, "", 1, {}, 2))}; invoke(t46856, NM(317), SITE(29888), t46857, uint32_t(2)); }); });
}
// function 78710
Value w2932(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26016 = num(c.fn->held_()[0]); const double D10_26018 = num(c.fn->held_()[1]);  Value __26019 = c[0]; Value e_26020 = c[1]; 
return listed({listed({Value((((-h4_26016) + 2.0) + ((num(e_26020) * (G.STOPS_2527 - 4.0)) / 8.0))), Value((D10_26018 + 1.2))}), listed({Value((((-h4_26016) + 2.0) + ((num(e_26020) * (G.STOPS_2527 - 4.0)) / 8.0))), Value(((D10_26018 + 5.9) + (std::sin(((num(e_26020) / 8.0) * M_PI)) * 1.0)))})});
}
// citystreet 78723
Value f2934(Value K_26025) { Globals& G = *now_; 
const Value t48432 = K_26025; needObject(t48432); Value world_26026 = get(t48432, NM(144), SITE(30705)); Value right_26027 = get(t48432, NM(315), SITE(30706)); Value box10_26028 = get(t48432, NM(107), SITE(30707)); Value PX_26029 = get(t48432, NM(311), SITE(30708)); Value PY_26030 = get(t48432, NM(312), SITE(30709)); Value f3_26031 = get(t48432, NM(196), SITE(30710)); Value dz_26032 = get(t48432, NM(300), SITE(30711)); Value s2_26033 = get(t48432, NM(77), SITE(30712)); Value around2_26034 = get(t48432, NM(212), SITE(30713)); Value clearOf_26035 = get(t48432, NM(320), SITE(30714)); Value c2_26036 = get(t48432, NM(154), SITE(30715)); double z_26037 = 62.0; double m3_26038 = (num(f3_26031) / num(add(Value(z_26037), dz_26032))); double G17_26039 = 24.0; double a2_26040 = (std::floor(((num(s2_26033) - ((({ Value t48434 = ({ const Value t48433[] = {s2_26033, Value(z_26037)}; call(PX_26029, undefined, t48433, uint32_t(2)); }); (num(t48434) - num(get(box10_26028, NM(7), SITE(30716)))); }) + 40.0) / m3_26038)) / G17_26039)) - 1.0); double b_26041 = std::ceil((num(add(s2_26033, Value((((num(right_26027) - num(({ const Value t48435[] = {s2_26033, Value(z_26037)}; call(PX_26029, undefined, t48435, uint32_t(2)); }))) + 40.0) / m3_26038)))) / G17_26039)); Value mat5_26042 = ({ const Value t48436[] = {K_26025}; call(G.near6_2426, undefined, t48436, uint32_t(1)); }); Value ink_26043 = ({ const Value t48437 = K_26025; ({ const Value t48438[] = {get(K_26025, NM(48), SITE(30717)), Value(0.6)}; invoke(t48437, NM(248), SITE(30718), t48438, uint32_t(2)); }); }); Value wide4_26044 = made(SHAPE(473), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48439 = 0.9; set(c2_26036, NM(177), Value(t48439), SITE(30719)); t48439; });
{ Box* i_26046 = box(Value(a2_26040));
for (bool t48440 = false;; t48440 = true) { if (t48440) { i_26046 = box(i_26046->v); (i_26046->v = Value((num(i_26046->v) + 1.0)));
 } if (!less(i_26046->v, Value(b_26041), 2)) break;
{
double X_26047 = (num(i_26046->v) * G17_26039); Value r_26048 = Value(function(w2935, "r", 1, {world_26026, Value(reinterpret_cast<uint64_t>(i_26046), 0)}, 2)); Value t2_26049 = ({ const Value t48441[] = {K_26025, Value(X_26047), Value((X_26047 + 18.0))}; call(G.homeAt_338, undefined, t48441, uint32_t(3)); });
if (truthy(({ const bool t48445 = ((!truthy(t2_26049) || less(f2935(Value(0.0), world_26026, i_26046), Value(0.97), 1)) || !truthy(({ const Value t48442[] = {Value((X_26047 + 11.0)), Value(27.0)}; call(clearOf_26035, undefined, t48442, uint32_t(2)); }))); t48445 ? Value(t48445) : ({ const Value t48443 = around2_26034; ({ const Value t48444[] = {Value(function(w2936, "", 1, {Value(X_26047), wide4_26044}, 2))}; invoke(t48443, NM(55), SITE(30720), t48444, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26050 = ({ const Value t48446[] = {Value(X_26047), Value(z_26037)}; call(PX_26029, undefined, t48446, uint32_t(2)); }); Value y_26051 = add(({ const Value t48447[] = {({ const Value t48448 = world_26026; ({ const Value t48449[] = {Value((X_26047 + 11.0))}; invoke(t48448, NM(40), SITE(30721), t48449, uint32_t(1)); }); }), Value(z_26037)}; call(PY_26030, undefined, t48447, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48450[] = {K_26025, glue({TX(2062), i_26046->v}), x_26050, y_26051, Value(m3_26038), listed({Value((-6.0)), Value(130.0), Value((G17_26039 + 22.0)), Value(2.0)}), Value(function(w2937, "", 2, {r_26048, Value(reinterpret_cast<uint64_t>(i_26046), 0), Value(G17_26039), Value(X_26047)}, 2)), Value(function(w2938, "", 1, {x_26050, y_26051, Value(m3_26038), ink_26043}, 2))}; call(G.kept4_1871, undefined, t48450, uint32_t(8)); });
}
} }
Value t_26045 = ({ const Value t48451 = around2_26034; ({ const Value t48452[] = {Value(function(w2939, "", 1, {s2_26033}, 2))}; invoke(t48451, NM(370), SITE(30722), t48452, uint32_t(1)); }); });
if (truthy(t_26045)) {
(void)f2928(K_26025, t_26045);
}
return undefined;
}
// hotel2 86105
Value f3036(Value K_26959, Value P15_26960, Value r_26961, Value mat5_26962, Value i_26963, Value G17_26964, Value X_26965) { Globals& G = *now_; 
const Value t50221 = K_26959; needObject(t50221); Value L3_26966 = get(t50221, NM(186), SITE(31790)); double fl_26967 = (2.0 + double(i32((num(({ const Value t50222[] = {Value(1.0)}; call(r_26961, undefined, t50222, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_26968 = 3.1; double y02_26969 = 4.0; double top3_26970 = (y02_26969 + (fl_26967 * h4_26968)); double a2_26971 = 0.7; double w_26972 = ({ double t50224 = (num(G17_26964) - 1.6); (t50224 - (2.4 * num(({ const Value t50223[] = {Value(2.0)}; call(r_26961, undefined, t50223, uint32_t(1)); })))); }); double mid__26973 = (a2_26971 + (w_26972 / 2.0)); double kind3_26974 = double(i32((num(({ const Value t50225[] = {Value(3.0)}; call(r_26961, undefined, t50225, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall5_26975 = ({ const Value t50226[] = {({ Value t50228 = G.PASTEL_2666; element(t50228, double(i32((num(({ const Value t50227[] = {Value(4.0)}; call(r_26961, undefined, t50227, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26962, undefined, t50226, uint32_t(1)); }); Value trim_26976 = ({ const Value t50229[] = {({ Value t50231 = G.TRIM_2667; element(t50231, double(i32((num(({ const Value t50230[] = {Value(5.0)}; call(r_26961, undefined, t50230, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26962, undefined, t50229, uint32_t(1)); }); Value pale2_26977 = ({ const Value t50232[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_26962, undefined, t50232, uint32_t(1)); }); Value col_26978 = ({ Value t50235 = G.NEON3_2424; element(t50235, ({ Value t50234 = G.TUBES_2668; element(t50234, double(i32((num(({ const Value t50233[] = {Value(6.0)}; call(r_26961, undefined, t50233, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two8_26979 = ({ Value t50238 = G.NEON3_2424; element(t50238, ({ Value t50237 = G.TUBES_2668; element(t50237, double(i32((num(({ const Value t50236[] = {Value(7.0)}; call(r_26961, undefined, t50236, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_26980 = ({ Value t50240 = G.HOTELS_2722; element(t50240, Jmod((Jmod(({ double t50239 = (num(i_26963) * 5.0); (t50239 + double(i32(num(get(get(K_26959, NM(144), SITE(31791)), NM(131), SITE(31792)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_26981 = less(get(P15_26960, NM(250), SITE(31793)), Value(4.0), 1); bool vert_26982 = ((kind3_26974 == 2.0) || ((!(kind3_26974 == 1.0) && less(lengthOf(name_26980, SITE(31794)), Value(8.0), 0)) && less(({ const Value t50241[] = {Value(15.0)}; call(r_26961, undefined, t50241, uint32_t(1)); }), Value(0.6), 0))); Value sign4_26983 = ({ const Value t50242 = K_26959; ({ const Value t50243[] = {({ const Value t50244 = col_26978; ({ const Value t50245[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t50244, NM(16), SITE(31795), t50245, uint32_t(1)); }); }), col_26978, ({ const Value t50246[] = {get(L3_26966, NM(218), SITE(31796)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t50246, uint32_t(3)); })}; invoke(t50242, NM(249), SITE(31797), t50243, uint32_t(3)); }); }); double W9_26984 = ((kind3_26974 == 2.0) ? (w_26972 * 0.3) : (w_26972 * 0.26)); bool night11_26985 = less(get(L3_26966, NM(218), SITE(31798)), Value(0.01), 1);
if ((kind3_26974 == 1.0)) {
(void)({ const Value t50247 = P15_26960; ({ const Value t50248[] = {listed({listed({Value(a2_26971), Value(0.0)}), listed({Value(a2_26971), Value(top3_26970)}), listed({Value(((a2_26971 + w_26972) - 2.4)), Value(top3_26970)}), listed({Value((a2_26971 + w_26972)), Value(top3_26970), Value((a2_26971 + w_26972)), Value((top3_26970 - 2.4))}), listed({Value((a2_26971 + w_26972)), Value(0.0)})}), wall5_26975}; invoke(t50247, NM(501), SITE(31799), t50248, uint32_t(2)); }); });
} else {
(void)({ const Value t50249 = P15_26960; ({ const Value t50250[] = {Value(a2_26971), Value(0.0), Value(w_26972), Value(top3_26970), wall5_26975}; invoke(t50249, NM(107), SITE(31800), t50250, uint32_t(5)); }); });
}
double cx_26986 = ((kind3_26974 == 2.0) ? ((a2_26971 + (W9_26984 / 2.0)) + 0.6) : mid__26973); double H6_26987 = ((kind3_26974 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t50251[] = {Value(9.0)}; call(r_26961, undefined, t50251, uint32_t(1)); })))));
(void)({ const Value t50252 = P15_26960; ({ const Value t50253[] = {Value((a2_26971 - 0.1)), Value((top3_26970 - 0.15)), Value((w_26972 + ((kind3_26974 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_26976}; invoke(t50252, NM(107), SITE(31801), t50253, uint32_t(5)); }); });
if (!(kind3_26974 == 1.0)) {
{
(void)({ const Value t50254 = P15_26960; ({ const Value t50255[] = {listed({listed({Value((cx_26986 - W9_26984)), Value(top3_26970)}), listed({Value((cx_26986 - W9_26984)), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 - (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 - (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 - (W9_26984 * 0.3))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 - (W9_26984 * 0.3))), Value((top3_26970 + H6_26987))}), listed({Value((cx_26986 + (W9_26984 * 0.3))), Value((top3_26970 + H6_26987))}), listed({Value((cx_26986 + (W9_26984 * 0.3))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 + (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 + (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 + W9_26984)), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 + W9_26984)), Value(top3_26970)})}), wall5_26975}; invoke(t50254, NM(260), SITE(31802), t50255, uint32_t(2)); }); });
(void)({ const Value t50256 = P15_26960; ({ const Value t50257[] = {Value((cx_26986 - (W9_26984 * 0.62))), Value((y02_26969 - 0.4)), Value((W9_26984 * 1.24)), Value(((top3_26970 - y02_26969) + (H6_26987 * 0.75))), wall5_26975, Value(true)}; invoke(t50256, NM(107), SITE(31803), t50257, uint32_t(6)); }); });
}
}
{ double e_26993 = 0.0;
for (; (e_26993 < fl_26967); (e_26993 = (e_26993 + 1.0))) {
{
double y_26994 = ((y02_26969 + (e_26993 * h4_26968)) + 0.75);
if ((kind3_26974 == 1.0)) {
{
{ double q2_26995 = 0.0;
for (; (q2_26995 < 6.0); (q2_26995 = (q2_26995 + 1.0))) {
(void)({ const Value t50260 = P15_26960; ({ const Value t50261[] = {Value(((a2_26971 + 0.8) + ((q2_26995 * (w_26972 - 1.6)) / 6.0))), Value(y_26994), Value((((w_26972 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t50262[] = {K_26959, ({ const Value t50263[] = {i_26963, Value(e_26993), Value(q2_26995)}; call(G.hash_228, undefined, t50263, uint32_t(3)); })}; call(G.pane3_2428, undefined, t50262, uint32_t(2)); }), Value(big3_26981)}; invoke(t50260, NM(107), SITE(31804), t50261, uint32_t(6)); }); });
} }
(void)({ const Value t50264 = P15_26960; ({ const Value t50265[] = {Value((a2_26971 - 0.1)), Value((y_26994 + 1.62)), Value((w_26972 + 0.3)), Value(0.22), trim_26976}; invoke(t50264, NM(107), SITE(31805), t50265, uint32_t(5)); }); });
(void)({ const Value t50266 = P15_26960; ({ const Value t50267[] = {Value((a2_26971 - 0.1)), Value((y_26994 - 0.3)), Value((w_26972 + 0.3)), Value(0.16), pale2_26977, Value(false)}; invoke(t50266, NM(107), SITE(31806), t50267, uint32_t(6)); }); });
}
} else {
{
Value l_26996 = listed({listed({Value((a2_26971 + 0.8)), Value(((cx_26986 - (W9_26984 * 0.62)) - 0.4))}), listed({Value(((cx_26986 + (W9_26984 * 0.62)) + 0.4)), Value(((a2_26971 + w_26972) - 0.8))})});
for (Walk t50268(l_26996); t50268.next();) { const Value t50269 = listOf(t50268.now()); Value p_26997 = element(t50269, 0.0); Value q2_26998 = element(t50269, 1.0);
{
double n3_26999 = Jmax(0.0, std::floor(((num(q2_26998) - num(p_26997)) / 2.3)));
{ double v_27000 = 0.0;
for (; (v_27000 < n3_26999); (v_27000 = (v_27000 + 1.0))) {
{
double x_27001 = (num(add(p_26997, Value((({ double t50271 = (v_27000 + 0.5); (t50271 * (num(q2_26998) - num(p_26997))); }) / n3_26999)))) - 0.85);
(void)({ const Value t50272 = P15_26960; ({ const Value t50273[] = {Value(x_27001), Value(y_26994), Value(1.7), Value(1.5), ({ const Value t50274[] = {K_26959, ({ const Value t50275[] = {i_26963, Value(e_26993), Value(double(i32(num(add(Value(v_27000), p_26997))) | i32(0.0)))}; call(G.hash_228, undefined, t50275, uint32_t(3)); })}; call(G.pane3_2428, undefined, t50274, uint32_t(2)); }), Value(big3_26981)}; invoke(t50272, NM(107), SITE(31807), t50273, uint32_t(6)); }); });
if (big3_26981) {
(void)({ const Value t50276 = P15_26960; ({ const Value t50277[] = {listed({listed({listed({Value((x_27001 + 0.85)), Value(y_26994)}), listed({Value((x_27001 + 0.85)), Value((y_26994 + 1.5))})})}), ({ const Value t50278 = K_26959; ({ const Value t50279[] = {G.BLACK14_2664, Value(0.3)}; invoke(t50278, NM(248), SITE(31808), t50279, uint32_t(2)); }); }), Value(0.7)}; invoke(t50276, NM(261), SITE(31809), t50277, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_26999)) {
(void)({ const Value t50280 = P15_26960; ({ const Value t50281[] = {Value((num(p_26997) - 0.2)), Value((y_26994 + 1.62)), Value(((num(q2_26998) - num(p_26997)) + 0.4)), Value(0.24), pale2_26977}; invoke(t50280, NM(107), SITE(31810), t50281, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t50282[] = {Value(10.0)}; call(r_26961, undefined, t50282, uint32_t(1)); }), Value(0.5), 0) && !(kind3_26974 == 2.0)) && !(less(lengthOf(name_26980, SITE(31811)), Value(8.0), 0) && less(({ const Value t50283[] = {Value(15.0)}; call(r_26961, undefined, t50283, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t50284 = P15_26960; ({ const Value t50285[] = {Value((cx_26986 - 0.9)), Value(y_26994), Value(1.8), Value(1.5), ({ const Value t50286[] = {K_26959, ({ const Value t50287[] = {i_26963, Value(e_26993), Value(77.0)}; call(G.hash_228, undefined, t50287, uint32_t(3)); })}; call(G.pane3_2428, undefined, t50286, uint32_t(2)); }), Value(big3_26981)}; invoke(t50284, NM(107), SITE(31812), t50285, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_26974 == 1.0)) {
{
Value fins_27002 = (less(({ const Value t50288[] = {Value(10.0)}; call(r_26961, undefined, t50288, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_26984) * 0.5)), Value((W9_26984 * 0.5))}) : (vert_26982 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t50289 = P15_26960; ({ const Value t50290[] = {({ const Value t50291 = fins_27002; ({ const Value t50292[] = {Value(function(w3038, "", 1, {Value(cx_26986), Value(y02_26969), Value(top3_26970), Value(H6_26987)}, 2))}; invoke(t50291, NM(16), SITE(31813), t50292, uint32_t(1)); }); }), trim_26976, Value(Jmax(1.4, (0.26 * num(get(P15_26960, NM(250), SITE(31814))))))}; invoke(t50289, NM(261), SITE(31815), t50290, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50293 = P15_26960; ({ const Value t50294[] = {({ Arr* t50295 = array(3); t50295->push(listed({listed({Value((a2_26971 + 1.0)), Value((top3_26970 + 1.1))}), listed({Value(((a2_26971 + w_26972) - 3.0)), Value((top3_26970 + 1.1))})})); t50295->push(listed({listed({Value((a2_26971 + 1.0)), Value((top3_26970 + 0.6))}), listed({Value(((a2_26971 + w_26972) - 3.0)), Value((top3_26970 + 0.6))})})); spread(t50295, ({ const Value t50296 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50297[] = {Value(function(w3039, "", 1, {Value(a2_26971), Value(w_26972), Value(top3_26970)}, 2))}; invoke(t50296, NM(16), SITE(31816), t50297, uint32_t(1)); }); })); Value{t50295}; }), pale2_26977, Value(1.1)}; invoke(t50293, NM(261), SITE(31817), t50294, uint32_t(3)); }); });
(void)({ const Value t50298 = P15_26960; ({ const Value t50299[] = {listed({listed({listed({Value((a2_26971 + 3.0)), Value((top3_26970 + 0.4))}), listed({Value((a2_26971 + 3.0)), Value((top3_26970 + 6.0))})})}), trim_26976, Value(1.5)}; invoke(t50298, NM(261), SITE(31818), t50299, uint32_t(3)); }); });
for (Walk t50300(listed({Value(1.4), Value(2.8)})); t50300.next();) { Value x_27005 = t50300.now();
(void)({ const Value t50301 = P15_26960; ({ const Value t50302[] = {Value(((a2_26971 + w_26972) - num(x_27005))), Value(2.2), Value(0.45), ({ const Value t50303[] = {K_26959, ({ const Value t50304[] = {Value(11.0)}; call(r_26961, undefined, t50304, uint32_t(1)); })}; call(G.pane3_2428, undefined, t50303, uint32_t(2)); })}; invoke(t50301, NM(246), SITE(31819), t50302, uint32_t(4)); }); });
}
}
}
(void)({ const Value t50305 = P15_26960; ({ const Value t50306[] = {Value((a2_26971 + 0.5)), Value(0.5), Value((w_26972 - 1.0)), Value(2.6), ({ const Value t50307 = K_26959; ({ const Value t50308[] = {({ const Value t50309 = K_26959; ({ const Value t50310[] = {({ const Value t50311 = L3_26966; ({ const Value t50312[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t50311, NM(282), SITE(31820), t50312, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_26966, NM(218), SITE(31821)))))}; invoke(t50309, NM(249), SITE(31822), t50310, uint32_t(3)); }); })}; invoke(t50307, NM(248), SITE(31823), t50308, uint32_t(1)); }); })}; invoke(t50305, NM(107), SITE(31824), t50306, uint32_t(5)); }); });
{ double e_27006 = 0.0;
for (; (e_27006 < 4.0); (e_27006 = (e_27006 + 1.0))) {
(void)({ const Value t50314 = P15_26960; ({ const Value t50315[] = {Value(((a2_26971 + 1.2) + ((e_27006 * (w_26972 - 2.6)) / 4.0))), Value(0.7), Value((((w_26972 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t50316 = K_26959; ({ const Value t50317[] = {({ const Value t50318 = K_26959; ({ const Value t50319[] = {({ const Value t50320 = L3_26966; ({ const Value t50321[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t50320, NM(282), SITE(31825), t50321, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_26966, NM(218), SITE(31826)))))}; invoke(t50318, NM(249), SITE(31827), t50319, uint32_t(3)); }); })}; invoke(t50316, NM(248), SITE(31828), t50317, uint32_t(1)); }); }), Value(false)}; invoke(t50314, NM(107), SITE(31829), t50315, uint32_t(6)); }); });
} }
(void)f271(K_26959, P15_26960, Value((a2_26971 + 1.0)), 0.7, (w_26972 - 2.4), 2.1, i_26963, get(L3_26966, NM(218), SITE(31830)));
(void)({ const Value t50322 = P15_26960; ({ const Value t50323[] = {Value((a2_26971 - 0.5)), Value(3.1), Value((w_26972 + 1.0)), Value(0.5), pale2_26977}; invoke(t50322, NM(107), SITE(31831), t50323, uint32_t(5)); }); });
(void)({ const Value t50324 = P15_26960; ({ const Value t50325[] = {Value((a2_26971 - 0.5)), Value(3.1), Value((w_26972 + 1.0)), Value(0.16), trim_26976, Value(false)}; invoke(t50324, NM(107), SITE(31832), t50325, uint32_t(6)); }); });
(void)({ const Value t50326 = P15_26960; ({ const Value t50327[] = {({ const Value t50328 = global(NM(169), SITE(31833)); ({ const Value t50329[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3040, "", 2, {Value(a2_26971), Value(w_26972)}, 2))}; invoke(t50328, NM(125), SITE(31834), t50329, uint32_t(2)); }); }), pale2_26977, Value(Jmax(1.3, (0.2 * num(get(P15_26960, NM(250), SITE(31835))))))}; invoke(t50326, NM(261), SITE(31836), t50327, uint32_t(3)); }); });
(void)({ const Value t50330 = P15_26960; ({ const Value t50331[] = {Value((a2_26971 - 0.3)), Value(0.0), Value((w_26972 + 0.6)), Value(0.75), ({ const Value t50332[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_26962, undefined, t50332, uint32_t(1)); })}; invoke(t50330, NM(107), SITE(31837), t50331, uint32_t(5)); }); });
if (less(({ const Value t50333[] = {Value(12.0)}; call(r_26961, undefined, t50333, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_27009 = ({ const Value t50334[] = {({ Value t50336 = G.SHADE_2669; element(t50336, double(i32((num(({ const Value t50335[] = {Value(13.0)}; call(r_26961, undefined, t50335, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26962, undefined, t50334, uint32_t(1)); });
{ double e_27010 = 0.0;
for (; (e_27010 < 3.0); (e_27010 = (e_27010 + 1.0))) {
(void)({ const Value t50338[] = {K_26959, P15_26960, Value(((a2_26971 + 2.0) + ((e_27010 * (w_26972 - 4.0)) / 2.0))), Value(2.9), q2_27009, Value(0.0)}; call(G.parasol2_2710, undefined, t50338, uint32_t(6)); });
} }
}
}
if (less(get(L3_26966, NM(218), SITE(31838)), Value(0.97), 0)) {
{
{ double e_27011 = 0.0;
for (; (e_27011 < 3.0); (e_27011 = (e_27011 + 1.0))) {
if (less(({ const Value t50340[] = {Value((20.0 + e_27011))}; call(r_26961, undefined, t50340, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50341 = K_26959; ({ const Value t50342[] = {({ Value t50343 = add(add(X_26965, Value(a2_26971)), Value(2.6)); add(t50343, Value(((e_27011 * w_26972) * 0.3))); }), Value(58.6), ({ Obj* t50344 = object(3); copyInto(t50344, ({ const Value t50345 = K_26959; ({ const Value t50346[] = {Value(({ double t50347 = (num(i_26963) * 3.0); (t50347 + e_27011); }))}; invoke(t50345, NM(368), SITE(31839), t50346, uint32_t(1)); }); })); t50344->put(NM(138), (truthy(double(i32(e_27011) & i32(1.0))) ? TX(921) : TX(65))); t50344->put(NM(139), Value((less(({ const Value t50348[] = {Value((24.0 + e_27011))}; call(r_26961, undefined, t50348, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50344}; })}; invoke(t50341, NM(151), SITE(31840), t50342, uint32_t(3)); }); });
}
} }
}
}
double t_26988 = Jmod((Jmod(num(get(get(K_26959, NM(146), SITE(31841)), NM(147), SITE(31842))), 24.0) + 24.0), 24.0); double on13_26989 = ({ Value t50353 = ({ const Value t50349[] = {Value(t_26988), Value(16.5), Value(17.5)}; call(G.ease_227, undefined, t50349, uint32_t(3)); }); Jmax(num(t50353), (1.0 - num(({ const Value t50350[] = {Value(t_26988), Value((3.0 + (2.0 * num(({ const Value t50351[] = {Value(14.0)}; call(r_26961, undefined, t50351, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t50352[] = {Value(14.0)}; call(r_26961, undefined, t50352, uint32_t(1)); })))))}; call(G.ease_227, undefined, t50350, uint32_t(3)); })))); }); double wink_26990 = ((less(({ const Value t50354[] = {i_26963, Value(5.0)}; call(G.hash_228, undefined, t50354, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t50355[] = {i_26963, Value(std::floor((num(get(K_26959, NM(148), SITE(31843))) * 7.0)))}; call(G.hash_228, undefined, t50355, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit7_26991 = (on13_26989 * wink_26990);
if ((kind3_26974 == 1.0)) {
(void)({ const Value t50356[] = {K_26959, P15_26960, name_26980, Value((mid__26973 - 0.6)), Value((top3_26970 + 1.5)), Value(1.35), sign4_26983, Value(lit7_26991)}; call(G.neonText2_2432, undefined, t50356, uint32_t(8)); });
} else {
if (vert_26982) {
{
Value n3_27012 = lengthOf(name_26980, SITE(31844)); double sh3_27013 = Jmin(1.1, ((((top3_26970 + (H6_26987 * 0.6)) - y02_26969) - 0.4) / num(n3_27012)));
{ double q2_27014 = 0.0;
for (; less(Value(q2_27014), n3_27012, 0); (q2_27014 = (q2_27014 + 1.0))) {
(void)({ const Value t50358[] = {K_26959, P15_26960, element(name_26980, q2_27014), Value(cx_26986), Value(((top3_26970 + (H6_26987 * 0.62)) - ((q2_27014 + 1.0) * sh3_27013))), Value((sh3_27013 * 0.92)), sign4_26983, Value(lit7_26991)}; call(G.neonText2_2432, undefined, t50358, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t50359[] = {K_26959, P15_26960, name_26980, Value(cx_26986), Value(3.75), Value(1.15), sign4_26983, Value(lit7_26991)}; call(G.neonText2_2432, undefined, t50359, uint32_t(8)); });
}
}
if ((night11_26985 || (kind3_26974 == 1.0))) {
{ double e_27015 = 0.0;
for (; (e_27015 < fl_26967); (e_27015 = (e_27015 + 1.0))) {
{
double y_27016 = ((y02_26969 + (e_27015 * h4_26968)) + 2.4);
(void)({ const Value t50361[] = {K_26959, P15_26960, ((kind3_26974 == 1.0) ? listed({listed({listed({Value(a2_26971), Value((y_27016 + 0.3))}), listed({Value((a2_26971 + w_26972)), Value((y_27016 + 0.3))})})}) : listed({listed({listed({Value((a2_26971 + 0.6)), Value((y_27016 + 0.24))}), listed({Value(((cx_26986 - (W9_26984 * 0.62)) - 0.2)), Value((y_27016 + 0.24))})}), listed({listed({Value(((cx_26986 + (W9_26984 * 0.62)) + 0.2)), Value((y_27016 + 0.24))}), listed({Value(((a2_26971 + w_26972) - 0.6)), Value((y_27016 + 0.24))})})})), (truthy(double(i32(e_27015) & i32(1.0))) ? two8_26979 : col_26978), Value(1.2), Value(lit7_26991)}; call(G.tube4_2431, undefined, t50361, uint32_t(6)); });
}
} }
}
if (night11_26985) {
{
(void)({ const Value t50362[] = {K_26959, P15_26960, listed({listed({listed({Value((a2_26971 - 0.5)), Value(3.06)}), listed({Value(((a2_26971 + w_26972) + 0.5)), Value(3.06)})})}), two8_26979, Value(1.3), Value(lit7_26991)}; call(G.tube4_2431, undefined, t50362, uint32_t(6)); });
if (!(kind3_26974 == 1.0)) {
(void)({ const Value t50363[] = {K_26959, P15_26960, listed({listed({listed({Value((cx_26986 - W9_26984)), Value((top3_26970 + 0.1))}), listed({Value((cx_26986 - W9_26984)), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 - (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 - (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 - (W9_26984 * 0.3))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 - (W9_26984 * 0.3))), Value((top3_26970 + H6_26987))}), listed({Value((cx_26986 + (W9_26984 * 0.3))), Value((top3_26970 + H6_26987))}), listed({Value((cx_26986 + (W9_26984 * 0.3))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 + (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.75)))}), listed({Value((cx_26986 + (W9_26984 * 0.62))), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 + W9_26984)), Value((top3_26970 + (H6_26987 * 0.4)))}), listed({Value((cx_26986 + W9_26984)), Value((top3_26970 + 0.1))})})}), col_26978, Value(1.3), Value(lit7_26991)}; call(G.tube4_2431, undefined, t50363, uint32_t(6)); });
}
(void)({ const Value t50364[] = {K_26959, ({ const Value t50365 = P15_26960; ({ const Value t50366[] = {Value(cx_26986)}; invoke(t50365, NM(108), SITE(31845), t50366, uint32_t(1)); }); }), ({ const Value t50367 = P15_26960; ({ const Value t50368[] = {Value((top3_26970 - 2.0))}; invoke(t50367, NM(256), SITE(31846), t50368, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26960, NM(250), SITE(31847))))), col_26978, Value(((0.24 * num(get(L3_26966, NM(218), SITE(31848)))) * lit7_26991))}; call(G.glow3_2430, undefined, t50364, uint32_t(6)); });
}
}
(void)({ double t50372 = (9.0 + (4.0 * num(({ const Value t50369[] = {Value(16.0)}; call(r_26961, undefined, t50369, uint32_t(1)); })))); double t50373 = ((num(i_26963) * 7.0) + 1.0); Value t50374 = ({ const Value t50370[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_26962, undefined, t50370, uint32_t(1)); }); f3015(K_26959, P15_26960, Value((-0.4)), Value(t50372), Value(t50373), t50374, (less(({ const Value t50371[] = {Value(17.0)}; call(r_26961, undefined, t50371, uint32_t(1)); }), Value(0.6), 0) ? TX(2090) : TX(2091))); });
return undefined;
}
Value w3036(const Call& c) { (void)c;  return Value(f3036(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// spanishhouse 86830
Value f3073(Value K_27344, Value P15_27345, Value r_27346, Value mat5_27347, Value i_27348, Value W9_27349, Value X_27350) { Globals& G = *now_; 
const Value t51085 = K_27344; needObject(t51085); Value L3_27351 = get(t51085, NM(186), SITE(32186)); Value w_27352 = add(W9_27349, Value(0.03)); double kind3_27353 = double(i32((num(({ const Value t51086[] = {Value(1.0)}; call(r_27346, undefined, t51086, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two8_27354 = (!(kind3_27353 == 3.0) && less(({ const Value t51087[] = {Value(2.0)}; call(r_27346, undefined, t51087, uint32_t(1)); }), Value(0.72), 0)); double h4_27355 = (two8_27354 ? 6.6 : 3.8); Value wall5_27356 = ({ const Value t51088[] = {({ Value t51090 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t51090, double(i32((num(({ const Value t51089[] = {Value(3.0)}; call(r_27346, undefined, t51089, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27347, undefined, t51088, uint32_t(1)); }); Value wood4_27357 = ({ const Value t51091[] = {({ Value t51093 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t51093, double(i32((num(({ const Value t51092[] = {Value(4.0)}; call(r_27346, undefined, t51092, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27347, undefined, t51091, uint32_t(1)); }); Value tile_27358 = ({ const Value t51094[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27347, undefined, t51094, uint32_t(1)); }); bool big3_27359 = less(get(P15_27345, NM(250), SITE(32187)), Value(4.0), 1); Value sh3_27360 = ({ const Value t51095[] = {({ Value t51097 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t51097, double(i32((num(({ const Value t51096[] = {Value(5.0)}; call(r_27346, undefined, t51096, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27347, undefined, t51095, uint32_t(1)); });
if ((kind3_27353 == 4.0)) {
{
(void)({ const Value t51098 = P15_27345; ({ const Value t51099[] = {Value(0.0), Value(0.0), w_27352, Value(3.0), wall5_27356}; invoke(t51098, NM(107), SITE(32188), t51099, uint32_t(5)); }); });
(void)({ const Value t51100 = P15_27345; ({ const Value t51101[] = {Value((-0.05)), Value(2.9), add(w_27352, Value(0.1)), Value(0.35), tile_27358}; invoke(t51100, NM(107), SITE(32189), t51101, uint32_t(5)); }); });
double x_27361 = (num(w_27352) * 0.5);
(void)({ const Value t51102 = P15_27345; ({ const Value t51103[] = {listed({listed({Value((x_27361 - 1.3)), Value(0.0)}), listed({Value((x_27361 - 1.3)), Value(2.3)}), listed({Value((x_27361 - 1.2)), Value(3.6), Value(x_27361), Value(3.7)}), listed({Value((x_27361 + 1.2)), Value(3.6), Value((x_27361 + 1.3)), Value(2.3)}), listed({Value((x_27361 + 1.3)), Value(0.0)})}), wall5_27356}; invoke(t51102, NM(501), SITE(32190), t51103, uint32_t(2)); }); });
(void)({ const Value t51104 = P15_27345; ({ const Value t51105[] = {listed({listed({Value((x_27361 - 0.95)), Value(0.0)}), listed({Value((x_27361 - 0.95)), Value(2.2)}), listed({Value((x_27361 - 0.9)), Value(3.1), Value(x_27361), Value(3.15)}), listed({Value((x_27361 + 0.9)), Value(3.1), Value((x_27361 + 0.95)), Value(2.2)}), listed({Value((x_27361 + 0.95)), Value(0.0)})}), ({ const Value t51106[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_27347, undefined, t51106, uint32_t(1)); })}; invoke(t51104, NM(501), SITE(32191), t51105, uint32_t(2)); }); });
(void)({ const Value t51107 = P15_27345; ({ const Value t51108[] = {({ const Value t51109 = global(NM(169), SITE(32192)); ({ const Value t51110[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3074, "", 2, {Value(x_27361)}, 2))}; invoke(t51109, NM(125), SITE(32193), t51110, uint32_t(2)); }); }), ({ const Value t51111[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_27347, undefined, t51111, uint32_t(1)); }), Value(1.0)}; invoke(t51107, NM(261), SITE(32194), t51108, uint32_t(3)); }); });
{ double e_27364 = 0.0;
for (; (e_27364 < 7.0); (e_27364 = (e_27364 + 1.0))) {
(void)({ const Value t51113 = P15_27345; ({ const Value t51114[] = {({ const Value t51115[] = {Value(({ double t51116 = (num(i_27348) * 7.0); (t51116 + e_27364); })), Value((0.7 + ((e_27364 * num(w_27352)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t51117[] = {Value((30.0 + e_27364))}; call(r_27346, undefined, t51117, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t51115, uint32_t(7)); }), ({ const Value t51118[] = {(truthy(Jmod(e_27364, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_27347, undefined, t51118, uint32_t(1)); }), Value(false)}; invoke(t51113, NM(260), SITE(32195), t51114, uint32_t(3)); }); });
} }
(void)({ double t51120 = (num(w_27352) * 0.16); f3015(K_27344, P15_27345, Value(t51120), Value(8.0), i_27348, ({ const Value t51119[] = {G.LEAF2_2733}; call(mat5_27347, undefined, t51119, uint32_t(1)); }), TX(2101)); });
}
} else {
{
(void)({ const Value t51121 = P15_27345; ({ const Value t51122[] = {Value(0.0), Value(0.0), w_27352, Value(h4_27355), wall5_27356}; invoke(t51121, NM(107), SITE(32196), t51122, uint32_t(5)); }); });
if (less(({ const Value t51123[] = {Value(6.0)}; call(r_27346, undefined, t51123, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_27365 = 0.0;
for (; ({ double t51125 = e_27365; (t51125 < ((num(w_27352) / 1.6) - 1.0)); }); (e_27365 = (e_27365 + 1.0))) {
(void)({ const Value t51126 = P15_27345; ({ const Value t51127[] = {Value((0.2 + (e_27365 * 1.6))), Value(h4_27355), Value(0.8), Value(0.6), wall5_27356}; invoke(t51126, NM(107), SITE(32197), t51127, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51128 = P15_27345; ({ const Value t51129[] = {listed({listed({Value((-0.4)), Value((h4_27355 - 0.1))}), listed({Value(0.8), Value((h4_27355 + 1.9))}), listed({Value((num(w_27352) - 0.8)), Value((h4_27355 + 1.9))}), listed({add(w_27352, Value(0.4)), Value((h4_27355 - 0.1))})}), (less(({ const Value t51131[] = {Value(7.0)}; call(r_27346, undefined, t51131, uint32_t(1)); }), Value(0.6), 0) ? tile_27358 : ({ const Value t51130[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_27347, undefined, t51130, uint32_t(1)); }))}; invoke(t51128, NM(260), SITE(32198), t51129, uint32_t(2)); }); });
}
if (big3_27359) {
{ double e_27366 = 0.0;
for (; (e_27366 < 5.0); (e_27366 = (e_27366 + 1.0))) {
(void)({ const Value t51133 = P15_27345; ({ const Value t51134[] = {({ const Value t51135[] = {Value(({ double t51136 = (num(i_27348) * 9.0); (t51136 + e_27366); })), Value((num(w_27352) * num(({ const Value t51137[] = {Value((40.0 + e_27366))}; call(r_27346, undefined, t51137, uint32_t(1)); })))), Value((h4_27355 * num(({ const Value t51138[] = {Value((45.0 + e_27366))}; call(r_27346, undefined, t51138, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2443, undefined, t51135, uint32_t(7)); }), ({ const Value t51139[] = {K_27344, Value(0.06)}; call(G.dark2_2739, undefined, t51139, uint32_t(2)); }), Value(false)}; invoke(t51133, NM(260), SITE(32199), t51134, uint32_t(3)); }); });
} }
}
if ((kind3_27353 == 1.0)) {
{ double e_27367 = 0.0;
for (; (e_27367 < 3.0); (e_27367 = (e_27367 + 1.0))) {
{
double x_27368 = ((num(w_27352) * (e_27367 + 0.5)) / 3.0);
(void)({ const Value t51141 = P15_27345; ({ const Value t51142[] = {listed({listed({Value((x_27368 - 1.0)), Value(0.0)}), listed({Value((x_27368 - 1.0)), Value(1.9)}), listed({Value((x_27368 - 1.0)), Value(2.8), Value(x_27368), Value(2.85)}), listed({Value((x_27368 + 1.0)), Value(2.8), Value((x_27368 + 1.0)), Value(1.9)}), listed({Value((x_27368 + 1.0)), Value(0.0)})}), ({ const Value t51143 = K_27344; ({ const Value t51144[] = {({ const Value t51145 = K_27344; ({ const Value t51146[] = {({ const Value t51147 = L3_27351; ({ const Value t51148[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t51147, NM(282), SITE(32200), t51148, uint32_t(1)); }); }), G.WARM18_2730, Value((0.6 * num(get(L3_27351, NM(218), SITE(32201)))))}; invoke(t51145, NM(249), SITE(32202), t51146, uint32_t(3)); }); })}; invoke(t51143, NM(248), SITE(32203), t51144, uint32_t(1)); }); })}; invoke(t51141, NM(501), SITE(32204), t51142, uint32_t(2)); }); });
}
} }
} else {
{
double x_27369 = (num(w_27352) * (0.2 + (0.1 * num(({ const Value t51149[] = {Value(8.0)}; call(r_27346, undefined, t51149, uint32_t(1)); })))));
(void)({ const Value t51150 = P15_27345; ({ const Value t51151[] = {Value((x_27369 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_27357}; invoke(t51150, NM(107), SITE(32205), t51151, uint32_t(5)); }); });
if (less(({ const Value t51152[] = {Value(9.0)}; call(r_27346, undefined, t51152, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_27370 = (num(w_27352) * 0.5); double b_27371 = (num(w_27352) * 0.4);
(void)({ const Value t51153 = P15_27345; ({ const Value t51154[] = {Value(a2_27370), Value(0.5), Value(b_27371), Value(1.8), ({ const Value t51155[] = {K_27344, ({ const Value t51156[] = {Value(10.0)}; call(r_27346, undefined, t51156, uint32_t(1)); })}; call(G.glass_2745, undefined, t51155, uint32_t(2)); })}; invoke(t51153, NM(107), SITE(32206), t51154, uint32_t(5)); }); });
(void)({ const Value t51157 = P15_27345; ({ const Value t51158[] = {listed({listed({Value((a2_27370 - 0.2)), Value(2.5)}), listed({Value((a2_27370 - 0.5)), Value(2.0)}), listed({Value(((a2_27370 + b_27371) + 0.5)), Value(2.0)}), listed({Value(((a2_27370 + b_27371) + 0.2)), Value(2.5)})}), ({ const Value t51159[] = {({ Value t51161 = G.SHADE_2669; element(t51161, double(i32((num(({ const Value t51160[] = {Value(11.0)}; call(r_27346, undefined, t51160, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27347, undefined, t51159, uint32_t(1)); })}; invoke(t51157, NM(260), SITE(32207), t51158, uint32_t(2)); }); });
(void)({ const Value t51162 = P15_27345; ({ const Value t51163[] = {({ Value t51165 = listed({TX(2119), TX(2120), TX(2121), TX(2122), TX(2123), TX(2124), TX(2125)}); element(t51165, double(i32((num(({ const Value t51164[] = {Value(12.0)}; call(r_27346, undefined, t51164, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_27370 + (b_27371 / 2.0))), Value(2.66), Value(0.5), ({ const Value t51166[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27347, undefined, t51166, uint32_t(1)); })}; invoke(t51162, NM(37), SITE(32208), t51163, uint32_t(5)); }); });
}
} else {
for (Walk t51167(listed({Value(0.52), Value(0.78)})); t51167.next();) { Value q2_27372 = t51167.now();
{
(void)({ const Value t51168 = P15_27345; ({ const Value t51169[] = {Value((num(w_27352) * num(q2_27372))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t51170[] = {K_27344, ({ const Value t51171[] = {i_27348, Value(double(i32((num(q2_27372) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51171, uint32_t(2)); })}; call(G.pane3_2428, undefined, t51170, uint32_t(2)); })}; invoke(t51168, NM(107), SITE(32209), t51169, uint32_t(5)); }); });
(void)({ const Value t51172 = P15_27345; ({ const Value t51173[] = {Value(((num(w_27352) * num(q2_27372)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_27360}; invoke(t51172, NM(107), SITE(32210), t51173, uint32_t(5)); }); });
(void)({ const Value t51174 = P15_27345; ({ const Value t51175[] = {Value(((num(w_27352) * num(q2_27372)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_27360}; invoke(t51174, NM(107), SITE(32211), t51175, uint32_t(5)); }); });
}
}
}
}
}
if (two8_27354) {
{
for (Walk t51176(listed({Value(0.18), Value(0.46), Value(0.74)})); t51176.next();) { Value q2_27373 = t51176.now();
{
(void)({ const Value t51177 = P15_27345; ({ const Value t51178[] = {Value((num(w_27352) * num(q2_27373))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t51179[] = {K_27344, ({ const Value t51180[] = {i_27348, Value(double(i32((num(q2_27373) * 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51180, uint32_t(2)); })}; call(G.pane3_2428, undefined, t51179, uint32_t(2)); })}; invoke(t51177, NM(107), SITE(32212), t51178, uint32_t(5)); }); });
if (big3_27359) {
{
(void)({ const Value t51181 = P15_27345; ({ const Value t51182[] = {Value(((num(w_27352) * num(q2_27373)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_27360}; invoke(t51181, NM(107), SITE(32213), t51182, uint32_t(5)); }); });
(void)({ const Value t51183 = P15_27345; ({ const Value t51184[] = {Value(((num(w_27352) * num(q2_27373)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_27360}; invoke(t51183, NM(107), SITE(32214), t51184, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t51185[] = {Value(13.0)}; call(r_27346, undefined, t51185, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_27374 = 0.3; double b_27375 = (num(w_27352) - 0.3);
(void)({ const Value t51186 = P15_27345; ({ const Value t51187[] = {listed({listed({listed({Value(a2_27374), Value(3.3)}), listed({Value(a2_27374), Value(3.0)})}), listed({listed({Value(b_27375), Value(3.3)}), listed({Value(b_27375), Value(3.0)})})}), wood4_27357, Value(2.0)}; invoke(t51186, NM(261), SITE(32215), t51187, uint32_t(3)); }); });
(void)({ const Value t51188 = P15_27345; ({ const Value t51189[] = {Value(a2_27374), Value(3.1), Value((b_27375 - a2_27374)), Value(0.24), wood4_27357}; invoke(t51188, NM(107), SITE(32216), t51189, uint32_t(5)); }); });
(void)({ const Value t51190 = P15_27345; ({ const Value t51191[] = {({ Arr* t51192 = array(2); t51192->push(listed({listed({Value(a2_27374), Value(4.2)}), listed({Value(b_27375), Value(4.2)})})); spread(t51192, ({ const Value t51193 = global(NM(169), SITE(32217)); ({ const Value t51194[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3075, "", 2, {Value(a2_27374), Value(b_27375)}, 2))}; invoke(t51193, NM(125), SITE(32218), t51194, uint32_t(2)); }); })); Value{t51192}; }), wood4_27357, Value(1.0)}; invoke(t51190, NM(261), SITE(32219), t51191, uint32_t(3)); }); });
(void)({ const Value t51195 = P15_27345; ({ const Value t51196[] = {({ const Value t51197 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t51198[] = {Value(function(w3076, "", 1, {Value(a2_27374), Value(b_27375)}, 2))}; invoke(t51197, NM(16), SITE(32220), t51198, uint32_t(1)); }); }), wood4_27357, Value(Jmax(1.2, (0.13 * num(get(P15_27345, NM(250), SITE(32221))))))}; invoke(t51195, NM(261), SITE(32222), t51196, uint32_t(3)); }); });
(void)({ const Value t51199 = P15_27345; ({ const Value t51200[] = {listed({listed({Value((a2_27374 - 0.3)), Value(5.9)}), listed({Value(a2_27374), Value(6.5)}), listed({Value(b_27375), Value(6.5)}), listed({Value((b_27375 + 0.3)), Value(5.9)})}), wood4_27357}; invoke(t51199, NM(260), SITE(32223), t51200, uint32_t(2)); }); });
if (less(({ const Value t51201[] = {Value(14.0)}; call(r_27346, undefined, t51201, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_27379 = 0.0;
for (; (e_27379 < 4.0); (e_27379 = (e_27379 + 1.0))) {
(void)({ const Value t51203 = P15_27345; ({ const Value t51204[] = {({ const Value t51205[] = {add(i_27348, Value(e_27379)), Value(((a2_27374 + 1.0) + ((e_27379 * ((b_27375 - a2_27374) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2443, undefined, t51205, uint32_t(7)); }), ({ const Value t51206[] = {(truthy(double(i32(e_27379) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_27347, undefined, t51206, uint32_t(1)); }), Value(false)}; invoke(t51203, NM(260), SITE(32224), t51204, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t51207[] = {Value(15.0)}; call(r_27346, undefined, t51207, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_27351, NM(218), SITE(32225)), Value(0.8), 0))) {
(void)({ const Value t51208[] = {K_27344, add(X_27350, Value((num(w_27352) * 0.4))), i_27348, made(SHAPE(4), {(less(({ const Value t51209[] = {Value(16.0)}; call(r_27346, undefined, t51209, uint32_t(1)); }), Value(0.4), 0) ? TX(921) : TX(65)), Value((less(({ const Value t51210[] = {Value(17.0)}; call(r_27346, undefined, t51210, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2770, undefined, t51208, uint32_t(4)); });
}
(void)({ const Value t51211[] = {K_27344, P15_27345, listed({listed({Value((num(w_27352) * 0.34)), Value(2.7)})}), G.WARM18_2730, Value(1.0), Value(2.2)}; call(G.lampRow_2484, undefined, t51211, uint32_t(6)); });
return undefined;
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lockWord 90092
Value f3125(Value w_27769, Value s2_27770) { Globals& G = *now_; 
Value q2_27771 = ({ const Value t52283[] = {w_27769, s2_27770}; call(G.lockAt_2842, undefined, t52283, uint32_t(2)); });
if (!truthy(q2_27771)) {
return TX(2);
}
Value S37_27772 = ({ const Value t52284[] = {w_27769, q2_27771}; call(G.lockState_2850, undefined, t52284, uint32_t(2)); }); Value i_27773 = ({ const Value t52285[] = {q2_27771, s2_27770}; call(G.roomAt_2846, undefined, t52285, uint32_t(2)); });
if (!truthy(get(q2_27771, NM(109), SITE(32904)))) {
return TX(2144);
}
double h4_27774 = Jround((1013.0 * num(f3102(w_27769, s2_27770, undefined))));
return ((less(i_27773, Value(0.0), 0) || less(i_27773, get(q2_27771, NM(1610), SITE(32907)), 3)) ? TX(2) : ({ Value t52286 = glue({TX(2145), Value(h4_27774), TX(2146)}); add(t52286, (less(element(get(S37_27772, NM(232), SITE(32906)), i_27773), Value(0.02), 1) ? TX(2147) : (less(element(get(S37_27772, NM(232), SITE(32905)), i_27773), Value((-0.02)), 0) ? TX(2148) : TX(2)))); }));
}
Value w3125(const Call& c) { (void)c;  return Value(f3125(c[0], c[1])); }
// function 92154
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28247 = c.fn->held_()[0]; const Value thing2_28257 = c.fn->held_()[1]; const double X_28333 = num(c.fn->held_()[2]); const double z_28335 = num(c.fn->held_()[3]); const double sd_28336 = num(c.fn->held_()[4]); const Value seen2_28255 = c.fn->held_()[5]; const Value K_28245 = c.fn->held_()[6]; const Value Q5_28246 = c.fn->held_()[7];   
const Value t53524 = listOf(({ const Value t53523 = get(st4_28247, NM(276), SITE(33735)); truthy(t53523) ? t53523 : listed({Value(4.0), Value(7.0)}); })); Value a2_28341 = element(t53524, 0.0); Value b_28342 = element(t53524, 1.0);
(void)({ Value t53525 = add(a2_28341, Value(Jmod(sd_28336, ((num(b_28342) - num(a2_28341)) + 1.0)))); Value t53526 = add(add(a2_28341, Value(2.0)), Value(Jmod(sd_28336, 5.0))); f3191(TX(279), Value(X_28333), Value(z_28335), t53525, t53526, Value(sd_28336), get(G.TOWER2_2894, NM(276), SITE(33736)), seen2_28255, K_28245, Q5_28246); });
return undefined;
}
// mixc 93218
Value w3333(const Call& c) { (void)c;     Value p_29086 = c[0]; 
return p_29086;
}
// heaven3 93503
Value f3358(Value E2_29256) { Globals& G = *now_; 
const Value t55684 = E2_29256; needObject(t55684); Value w_29257 = get(t55684, NM(144), SITE(35040)); Value s2_29258 = get(t55684, NM(77), SITE(35041)); Value c2_29259 = get(t55684, NM(154), SITE(35042)); Value L3_29260 = get(t55684, NM(186), SITE(35043)); Value box10_29261 = get(t55684, NM(107), SITE(35044)); Value right_29262 = get(t55684, NM(315), SITE(35045)); Value yh_29263 = get(t55684, NM(642), SITE(35046)); Value turn5_29264 = get(t55684, NM(380), SITE(35047)); Value f3_29265 = get(t55684, NM(196), SITE(35048)); Value time_29266 = get(t55684, NM(148), SITE(35049)); double view10_29267 = (num(({ const Value t55685 = w_29257; ({ const Value t55686[] = {s2_29258}; invoke(t55685, NM(427), SITE(35050), t55686, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_29268 = (num(f3_29265) / 444.0); double near13_29269 = M_PI;
if (less(get(L3_29260, NM(341), SITE(35051)), Value(0.02), 1)) {
{
Value el2_29275 = f3356(get(w_29257, NM(131), SITE(35052))); double px3_29276 = (truthy(get(get(E2_29256, NM(146), SITE(35055)), NM(15), SITE(35056))) ? Jmin((M_PI * 0.99), (((num(right_29262) - num(get(box10_29261, NM(7), SITE(35053)))) / 2.0) / num(f3_29265))) : std::atan((((num(right_29262) - num(get(box10_29261, NM(7), SITE(35054)))) / 2.0) / num(f3_29265)))); double top3_29277 = std::atan(((num(yh_29263) - num(get(box10_29261, NM(8), SITE(35057)))) / num(f3_29265)));
if (truthy(el2_29275)) {
{
double X02_29278 = ({ double t55687 = Jmod((Jmod(((view10_29267 - px3_29276) / G.TAU49_2979), 1.0) + 1.0), 1.0); (t55687 * G.NW_2993); }); double W9_29279 = ({ double t55688 = ((2.0 * px3_29276) / G.TAU49_2979); (t55688 * G.NW_2993); }); double y02_29280 = Jmax(0.0, ((0.5 - (top3_29277 / 2.2)) * G.NH_2994)); double y12_29281 = (0.5 * G.NH_2994); double one9_29282 = Jmin(W9_29279, (G.NW_2993 - X02_29278)); double cut3_29283 = ((one9_29282 / W9_29279) * (num(right_29262) - num(get(box10_29261, NM(7), SITE(35058)))));
(void)({ const double t55689 = (0.8 * num(get(L3_29260, NM(341), SITE(35059)))); set(c2_29259, NM(45), Value(t55689), SITE(35060)); t55689; });
(void)({ const Value t55690 = TX(332); set(c2_29259, NM(235), t55690, SITE(35061)); t55690; });
(void)({ const bool t55691 = true; set(c2_29259, NM(1183), Value(t55691), SITE(35062)); t55691; });
(void)({ const Value t55692 = c2_29259; ({ const Value t55693[] = {el2_29275, Value(X02_29278), Value(y02_29280), Value(one9_29282), Value((y12_29281 - y02_29280)), get(box10_29261, NM(7), SITE(35063)), get(box10_29261, NM(8), SITE(35064)), Value(cut3_29283), Value((num(yh_29263) - num(get(box10_29261, NM(8), SITE(35065)))))}; invoke(t55692, NM(46), SITE(35066), t55693, uint32_t(9)); }); });
if ((one9_29282 < (W9_29279 - 0.01))) {
(void)({ const Value t55694 = c2_29259; ({ const Value t55695[] = {el2_29275, Value(0.0), Value(y02_29280), Value((W9_29279 - one9_29282)), Value((y12_29281 - y02_29280)), add(get(box10_29261, NM(7), SITE(35067)), Value(cut3_29283)), get(box10_29261, NM(8), SITE(35068)), Value(((num(right_29262) - num(get(box10_29261, NM(7), SITE(35069)))) - cut3_29283)), Value((num(yh_29263) - num(get(box10_29261, NM(8), SITE(35070)))))}; invoke(t55694, NM(46), SITE(35071), t55695, uint32_t(9)); }); });
}
(void)({ const double t55696 = 1.0; set(c2_29259, NM(45), Value(t55696), SITE(35072)); t55696; });
(void)({ const Value t55697 = TX(101); set(c2_29259, NM(235), t55697, SITE(35073)); t55697; });
}
}
}
}
{
double sway2_29284 = ({ double t55700 = ({ double t55698 = ((num(get(get(E2_29256, NM(146), SITE(35074)), NM(147), SITE(35075))) / 24.0) / 27.3); (t55698 * G.TAU49_2979); }); (t55700 + (6.0 * num(({ const Value t55699[] = {get(w_29257, NM(131), SITE(35076)), Value(1.0)}; call(G.hash_228, undefined, t55699, uint32_t(2)); })))); }); double az_29285 = (f3359((near13_29269 + (0.06 * std::sin(sway2_29284))), MISSING, view10_29267) - 0.1); double el2_29286 = (0.245 + (0.035 * std::cos(sway2_29284))); Value p_29287 = ({ const Value t55701[] = {Value(az_29285), Value(el2_29286)}; call(turn5_29264, undefined, t55701, uint32_t(2)); }); double r_29288 = (19.0 * big3_29268);
if (truthy(p_29287)) {
{
Value sun_29289 = get(get(E2_29256, NM(336), SITE(35077)), NM(277), SITE(35078)); Value li_29290 = f3351(made(SHAPE(526), {made(SHAPE(527), {({ Obj* t55702 = object(2); copyInto(t55702, sun_29289); t55702->put(NM(342), Value((view10_29267 + (1.35 * std::atan((1.5 * ({ double t55705 = (num(get(sun_29289, NM(342), SITE(35079))) - view10_29267); (t55705 - ({ double t55704 = G.TAU49_2979; (t55704 * Jround(({ double t55703 = (num(get(sun_29289, NM(342), SITE(35080))) - view10_29267); (t55703 / G.TAU49_2979); }))); })); }))))))); Value{t55702}; })})}), az_29285, el2_29286, undefined);
(void)({ const double t55706 = Jmax(0.2, num(element(li_29290, 1.0))); put(li_29290, Value(1.0), Value(t55706)); t55706; });
(void)({ Value t55709 = glue({TX(2203), Value(Jround((r_29288 * 4.0))), TX(529), ({ const Value t55707 = element(li_29290, 0.0); ({ const Value t55708[] = {Value(2.0)}; invoke(t55707, NM(189), SITE(35081), t55708, uint32_t(1)); }); }), TX(529), element(li_29290, 1.0)}); Value t55710 = element(p_29287, 0.0); Value t55711 = element(p_29287, 1.0); f3350(E2_29256, t55709, t55710, t55711, (56.0 * big3_29268), (56.0 * big3_29268), 1.0, Value(function(w3360, "", 1, {Value(r_29288), li_29290}, 2))); });
}
}
}
Value C6_29271 = f3348(w_29257, s2_29258);
if (truthy(C6_29271)) {
{
double az_29293 = f3359((near13_29269 + ({ double t55712 = (less(f3361(2.0, C6_29271), Value(0.5), 0) ? (-1.0) : 1.0); (t55712 * (0.5 + (0.4 * num(f3361(3.0, C6_29271))))); })), MISSING, view10_29267); double el2_29294 = (0.26 + (0.1 * num(f3361(4.0, C6_29271)))); Value p_29295 = ({ const Value t55713[] = {Value(az_29293), Value(el2_29294)}; call(turn5_29264, undefined, t55713, uint32_t(2)); }); Value q2_29296 = ({ const Value t55714[] = {get(get(get(E2_29256, NM(336), SITE(35082)), NM(277), SITE(35083)), NM(342), SITE(35084)), get(get(get(E2_29256, NM(336), SITE(35085)), NM(277), SITE(35086)), NM(339), SITE(35087))}; call(turn5_29264, undefined, t55714, uint32_t(2)); }); const Value t55715 = listOf(f3351(E2_29256, az_29293, el2_29294, undefined)); Value a2_29297 = element(t55715, 0.0);
if (truthy(p_29295)) {
{
Value away3_29299 = (truthy(q2_29296) ? Value(({ double t55718 = ({ Value t55716 = element(p_29295, 1.0); (num(t55716) - num(element(q2_29296, 1.0))); }); std::atan2(t55718, ({ Value t55717 = element(p_29295, 0.0); (num(t55717) - num(element(q2_29296, 0.0))); })); })) : add(a2_29297, Value(M_PI)));
{
double x_29301 = std::cos(num(away3_29299)); double y_29302 = std::sin(num(away3_29299)); double low9_29303 = 0.42;
if ((y_29302 > low9_29303)) {
(void)(away3_29299 = Value((((x_29301 < 0.0) || ((x_29301 == 0.0) && less(f3361(7.0, C6_29271), Value(0.5), 0))) ? (M_PI - std::asin(low9_29303)) : std::asin(low9_29303))));
}
}
(void)({ const Value t55719 = c2_29259; invoke(t55719, NM(31), SITE(35088), nullptr, uint32_t(0)); });
(void)({ const Value t55720 = c2_29259; ({ const Value t55721[] = {element(p_29295, 0.0), element(p_29295, 1.0)}; invoke(t55720, NM(195), SITE(35089), t55721, uint32_t(2)); }); });
(void)({ const Value t55722 = c2_29259; ({ const Value t55723[] = {away3_29299}; invoke(t55722, NM(583), SITE(35090), t55723, uint32_t(1)); }); });
double W9_29300 = ((110.0 + (70.0 * num(f3361(5.0, C6_29271)))) * big3_29268);
(void)({ const Value t55725 = ({ const Value t55724[] = {Value(0.7), Value(1.0), get(L3_29260, NM(341), SITE(35091))}; call(G.mix3_225, undefined, t55724, uint32_t(3)); }); set(c2_29259, NM(45), t55725, SITE(35092)); t55725; });
if (less(f3361(6.0, C6_29271), Value(0.5), 0)) {
(void)({ const Value t55726 = c2_29259; ({ const Value t55727[] = {Value(1.0), Value((-1.0))}; invoke(t55726, NM(170), SITE(35093), t55727, uint32_t(2)); }); });
}
(void)f3354(c2_29259, W9_29300);
(void)({ const Value t55728 = c2_29259; invoke(t55728, NM(38), SITE(35094), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3362(E2_29256, view10_29267, turn5_29264, big3_29268);
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0])); }
// slimtower 97802
Value f3544(Value K_30789, double X_30790, double D10_30791) { Globals& G = *now_; if (missing(D10_30791)) D10_30791 = 2500.0; 
const Value t58905 = K_30789; needObject(t58905); Value L3_30792 = get(t58905, NM(186), SITE(37036)); Value mixc17_30793 = get(t58905, NM(249), SITE(37037)); Value css12_30794 = get(t58905, NM(248), SITE(37038)); Value tone3_30795 = get(t58905, NM(299), SITE(37039)); Value c2_30796 = get(t58905, NM(154), SITE(37040)); double m3_30797 = ({ Value t58906 = get(K_30789, NM(196), SITE(37041)); (num(t58906) / num(add(Value(D10_30791), get(K_30789, NM(300), SITE(37042))))); }); Value x_30798 = ({ const Value t58907 = K_30789; ({ const Value t58908[] = {Value(X_30790), Value(D10_30791)}; invoke(t58907, NM(311), SITE(37043), t58908, uint32_t(2)); }); });
if ((less(x_30798, Value((num(get(get(K_30789, NM(107), SITE(37044)), NM(7), SITE(37045))) - (60.0 * m3_30797))), 0) || less(x_30798, add(get(K_30789, NM(315), SITE(37046)), Value((60.0 * m3_30797))), 1))) {
return undefined;
}
Value n3_30799 = ({ const Value t58909[] = {K_30789}; call(G.eve3_3159, undefined, t58909, uint32_t(1)); }); Value P15_30800 = ({ const Value t58910[] = {K_30789, x_30798, ({ const Value t58911 = K_30789; ({ const Value t58912[] = {Value((num(({ const Value t58913 = get(K_30789, NM(144), SITE(37047)); ({ const Value t58914[] = {Value(X_30790)}; invoke(t58913, NM(40), SITE(37048), t58914, uint32_t(1)); }); })) - 4.0)), Value(D10_30791)}; invoke(t58911, NM(312), SITE(37049), t58912, uint32_t(2)); }); }), Value(m3_30797), TX(1496)}; call(G.pen6_3150, undefined, t58910, uint32_t(5)); }); double day17_30801 = double(i32(std::floor(num(({ Value t58915 = get(get(K_30789, NM(144), SITE(37050)), NM(366), SITE(37051)); add(t58915, Value((num(get(get(K_30789, NM(146), SITE(37052)), NM(147), SITE(37053))) / 24.0))); })))) & i32(1.0)); Value col_30802 = (truthy(day17_30801) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_30803 = ({ const Value t58916[] = {({ const Value t58917[] = {({ const Value t58918[] = {Value(D10_30791), ({ const Value t58919 = L3_30792; ({ const Value t58920[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t58919, NM(282), SITE(37054), t58920, uint32_t(1)); }); })}; call(tone3_30795, undefined, t58918, uint32_t(2)); }), get(L3_30792, NM(78), SITE(37055)), Value((0.34 * (1.0 - num(get(L3_30792, NM(278), SITE(37056))))))}; call(mixc17_30793, undefined, t58917, uint32_t(3)); }), col_30802, Value((0.62 * num(n3_30799)))}; call(mixc17_30793, undefined, t58916, uint32_t(3)); }); Value sx_30805 = get(get(get(K_30789, NM(336), SITE(37057)), NM(277), SITE(37058)), NM(342), SITE(37059)); Value l_30806 = Value(array());
if (less(n3_30799, Value(0.05), 1)) {
(void)({ const Value t58921[] = {K_30789, x_30798, ({ const Value t58922 = P15_30800; ({ const Value t58923[] = {Value(330.0)}; invoke(t58922, NM(256), SITE(37060), t58923, uint32_t(1)); }); }), Value((230.0 * m3_30797)), col_30802, Value((0.26 * num(n3_30799)))}; call(G.glow3_2430, undefined, t58921, uint32_t(6)); });
}
{ double h4_30811 = 0.0;
for (; (h4_30811 <= 497.0); (void)(h4_30811 = (h4_30811 + 41.4))) {
(void)({ const Value t58925 = l_30806; ({ const Value t58926[] = {listed({Value((-num(f3545(h4_30811)))), Value(h4_30811)})}; invoke(t58925, NM(2), SITE(37061), t58926, uint32_t(1)); }); });
} }
{ double h4_30812 = 497.0;
for (; (h4_30812 >= (-1.0)); (void)(h4_30812 = (h4_30812 - 41.4))) {
(void)({ const Value t58928 = l_30806; ({ const Value t58929[] = {listed({f3545(Jmax(0.0, h4_30812)), Value(h4_30812)})}; invoke(t58928, NM(2), SITE(37062), t58929, uint32_t(1)); }); });
} }
Value g_30807 = ({ const Value t58930 = c2_30796; ({ const Value t58931[] = {Value((num(x_30798) - (26.0 * m3_30797))), Value(0.0), add(x_30798, Value((26.0 * m3_30797))), Value(0.0)}; invoke(t58930, NM(280), SITE(37063), t58931, uint32_t(4)); }); }); double s2_30808 = std::sin((num(sx_30805) - (num(({ const Value t58932 = get(K_30789, NM(144), SITE(37064)); ({ const Value t58933[] = {get(K_30789, NM(77), SITE(37065))}; invoke(t58932, NM(427), SITE(37066), t58933, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t58934 = g_30807; ({ const Value t58935[] = {Value(((s2_30808 > 0.0) ? 1.0 : 0.0)), ({ const Value t58936[] = {({ const Value t58937[] = {body3_30803, G.WHITE24_3139, Value((0.24 * num(get(L3_30792, NM(278), SITE(37067)))))}; call(mixc17_30793, undefined, t58937, uint32_t(3)); })}; call(css12_30794, undefined, t58936, uint32_t(1)); })}; invoke(t58934, NM(43), SITE(37068), t58935, uint32_t(2)); }); });
(void)({ const Value t58938 = g_30807; ({ const Value t58939[] = {Value(((s2_30808 > 0.0) ? 0.0 : 1.0)), ({ const Value t58940[] = {({ const Value t58941[] = {body3_30803, get(L3_30792, NM(78), SITE(37069)), Value(0.34)}; call(mixc17_30793, undefined, t58941, uint32_t(3)); })}; call(css12_30794, undefined, t58940, uint32_t(1)); })}; invoke(t58938, NM(43), SITE(37070), t58939, uint32_t(2)); }); });
(void)({ const Value t58942 = P15_30800; ({ const Value t58943[] = {l_30806, g_30807, Value(false)}; invoke(t58942, NM(260), SITE(37071), t58943, uint32_t(3)); }); });
Value net4_30809 = Value(array());
{ double h4_30813 = 6.0;
for (; (h4_30813 < 490.0); (void)(h4_30813 = (h4_30813 + 24.0))) {
{
Value a2_30814 = f3545(h4_30813); Value b_30815 = f3545((h4_30813 + 24.0));
(void)({ const Value t58945 = net4_30809; ({ const Value t58946[] = {listed({listed({Value((-num(a2_30814))), Value(h4_30813)}), listed({Value((num(a2_30814) * 0.1)), Value((h4_30813 + 24.0))})}), listed({listed({Value(((-num(a2_30814)) * 0.1)), Value(h4_30813)}), listed({b_30815, Value((h4_30813 + 24.0))})}), listed({listed({a2_30814, Value(h4_30813)}), listed({Value(((-num(a2_30814)) * 0.1)), Value((h4_30813 + 24.0))})}), listed({listed({Value((num(a2_30814) * 0.1)), Value(h4_30813)}), listed({Value((-num(b_30815))), Value((h4_30813 + 24.0))})})}; invoke(t58945, NM(2), SITE(37072), t58946, uint32_t(4)); }); });
}
} }
(void)({ const Value t58947 = P15_30800; ({ const Value t58948[] = {net4_30809, ({ const Value t58949[] = {({ const Value t58950[] = {body3_30803, get(L3_30792, NM(78), SITE(37073)), Value(0.4)}; call(mixc17_30793, undefined, t58950, uint32_t(3)); }), Value(0.5)}; call(css12_30794, undefined, t58949, uint32_t(2)); }), Value(0.55)}; invoke(t58947, NM(261), SITE(37074), t58948, uint32_t(3)); }); });
(void)({ const Value t58951 = P15_30800; ({ const Value t58952[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t58953[] = {({ const Value t58954[] = {body3_30803, G.WHITE24_3139, Value((0.3 * num(get(L3_30792, NM(278), SITE(37075)))))}; call(mixc17_30793, undefined, t58954, uint32_t(3)); })}; call(css12_30794, undefined, t58953, uint32_t(1)); }), Value(false)}; invoke(t58951, NM(260), SITE(37076), t58952, uint32_t(3)); }); });
(void)({ const Value t58955 = P15_30800; ({ const Value t58956[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t58957[] = {({ const Value t58958[] = {body3_30803, G.WHITE24_3139, Value((0.3 * num(get(L3_30792, NM(278), SITE(37077)))))}; call(mixc17_30793, undefined, t58958, uint32_t(3)); })}; call(css12_30794, undefined, t58957, uint32_t(1)); }), Value(false)}; invoke(t58955, NM(260), SITE(37078), t58956, uint32_t(3)); }); });
(void)({ const Value t58959 = P15_30800; ({ const Value t58960[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t58961[] = {({ const Value t58962[] = {({ const Value t58963[] = {({ const Value t58964 = L3_30792; ({ const Value t58965[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t58964, NM(282), SITE(37079), t58965, uint32_t(1)); }); }), get(L3_30792, NM(289), SITE(37080)), Value(0.4)}; call(mixc17_30793, undefined, t58963, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_30799}; call(mixc17_30793, undefined, t58962, uint32_t(3)); })}; call(css12_30794, undefined, t58961, uint32_t(1)); }), Value(false)}; invoke(t58959, NM(107), SITE(37081), t58960, uint32_t(6)); }); });
(void)({ const Value t58966 = P15_30800; ({ const Value t58967[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t58968[] = {({ const Value t58969[] = {body3_30803, get(L3_30792, NM(78), SITE(37082)), Value(0.1)}; call(mixc17_30793, undefined, t58969, uint32_t(3)); })}; call(css12_30794, undefined, t58968, uint32_t(1)); }), Value(false)}; invoke(t58966, NM(260), SITE(37083), t58967, uint32_t(3)); }); });
if (less(n3_30799, Value(0.05), 1)) {
for (Walk t58970(listed({Value(634.0), Value(497.0)})); t58970.next();) { Value h4_30816 = t58970.now();
{
(void)({ const Value t58972 = ({ const Value t58971[] = {G.WHITE24_3139, Value((num(n3_30799) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_30789, NM(148), SITE(37084))) * 2.0)), 2.0)))))}; call(css12_30794, undefined, t58971, uint32_t(2)); }); set(c2_30796, NM(25), t58972, SITE(37085)); t58972; });
(void)({ const Value t58973 = c2_30796; ({ const Value t58974[] = {Value((num(x_30798) - 0.9)), Value((num(({ const Value t58975 = P15_30800; ({ const Value t58976[] = {h4_30816}; invoke(t58975, NM(256), SITE(37086), t58976, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t58973, NM(44), SITE(37087), t58974, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tri2 104745
Value f3964(Value A3_33796, Value B13_33797, Value C7_33798, Value L3_33688, Value S37_33726, Value o_33694, double bx2_33722, double bz_33723, Value Q5_33697, double dx_33717, double dz_33718) { Globals& G = *now_; 
Value f3_33799 = (less(({ Value t65531 = ({ Value t65530 = get(A3_33796, NM(203), SITE(40694)); add(t65530, get(B13_33797, NM(203), SITE(40695))); }); add(t65531, get(C7_33798, NM(203), SITE(40696))); }), Value(1.0), 1) ? ({ const Value t65525[] = {Value(1.0), ({ Value t65526 = get(A3_33796, NM(236), SITE(40688)); Value t65527 = get(B13_33797, NM(236), SITE(40689)); f3963(t65526, t65527, get(C7_33798, NM(236), SITE(40690)), bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718); }), Value(0.4)}; call(G.mix3_225, undefined, t65525, uint32_t(3)); }) : ({ Value t65528 = get(A3_33796, NM(236), SITE(40691)); Value t65529 = get(B13_33797, NM(236), SITE(40692)); f3963(t65528, t65529, get(C7_33798, NM(236), SITE(40693)), bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718); }));
for (Walk t65532(listed({A3_33796, B13_33797, C7_33798})); t65532.next();) { Value g_33800 = t65532.now();
(void)({ const Value t65533 = L3_33688; ({ const Value t65534[] = {get(g_33800, NM(236), SITE(40697)), ({ const Value t65535[] = {get(g_33800, NM(154), SITE(40698)), f3_33799}; call(G.dim3_3450, undefined, t65535, uint32_t(2)); }), S37_33726, ({ const Value t65536 = o_33694; ({ const Value t65537[] = {made(SHAPE(455), {get(g_33800, NM(108), SITE(40699))})}; invoke(t65536, NM(7), SITE(40700), t65537, uint32_t(1)); }); }), (equal(S37_33726, Value(21.0)) ? get(g_33800, NM(598), SITE(40701)) : get(g_33800, NM(8), SITE(40702))), ({ const Value t65538[] = {get(g_33800, NM(1716), SITE(40703)), ({ const Value t65539[] = {Value(1.0), f3_33799, Value(0.5)}; call(G.mix3_225, undefined, t65539, uint32_t(3)); })}; call(G.dim3_3450, undefined, t65538, uint32_t(2)); }), get(g_33800, NM(77), SITE(40704))}; invoke(t65533, NM(466), SITE(40705), t65534, uint32_t(7)); }); });
}
return undefined;
}
// slab2 105016
Value f3966(Value T5_33815, Value sc_33816, Value L3_33817, Value i_33818, Value S37_33819) { Globals& G = *now_; 
const Value t65540 = T5_33815; needObject(t65540); Value a2_33820 = get(t65540, NM(120), SITE(40707)); Value box10_33821 = get(t65540, NM(107), SITE(40708)); Value m3_33822 = get(i_33818, NM(77), SITE(40709)); Value R4_33823 = ({ const Value t65541[] = {S37_33819}; call(G.rimOf_572, undefined, t65541, uint32_t(1)); }); Value n3_33824 = lengthOf(R4_33823, SITE(40710)); double mid5_33827 = (num(({ Value t65542 = get(S37_33819, NM(898), SITE(40711)); add(t65542, get(S37_33819, NM(899), SITE(40712))); })) / 2.0);
if (truthy(get(S37_33819, NM(397), SITE(40713)))) {
{
Value y_33831 = ({ Value t65545 = ({ const Value t65543 = S37_33819; ({ const Value t65544[] = {Value(mid5_33827)}; invoke(t65543, NM(197), SITE(40714), t65544, uint32_t(1)); }); }); add(t65545, get(S37_33819, NM(147), SITE(40715))); }); Value r_33832 = add(y_33831, get(S37_33819, NM(397), SITE(40716))); Value x02_33833 = add(m3_33822, get(S37_33819, NM(120), SITE(40717))); Value x12_33834 = add(m3_33822, get(S37_33819, NM(121), SITE(40718))); double N8_33835 = (less(element(get(S37_33819, NM(13), SITE(40719)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65546(listed({listed({Value((num(get(S37_33819, NM(898), SITE(40720))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_33819, NM(899), SITE(40721)), Value(0.3)), Value(0.84), Value(3.0)})})); t65546.next();) { const Value t65547 = listOf(t65546.now()); Value o_33838 = element(t65547, 0.0); Value k_33839 = element(t65547, 1.0); Value q2_33840 = element(t65547, 2.0);
{ double e_33841 = 0.0;
for (; (e_33841 < N8_33835); (e_33841 = (e_33841 + 1.0))) {
{
Value s2_33842 = ({ const Value t65549[] = {Value((num(x02_33833) - 0.3)), add(x12_33834, Value(0.3)), Value((e_33841 / N8_33835))}; call(G.mix3_225, undefined, t65549, uint32_t(3)); }); Value t_33843 = ({ const Value t65550[] = {Value((num(x02_33833) - 0.3)), add(x12_33834, Value(0.3)), Value(((e_33841 + 1.0) / N8_33835))}; call(G.mix3_225, undefined, t65550, uint32_t(3)); });
Value l_33844 = listed({({ const Value t65551[] = {s2_33842, o_33838, Value((num(y_33831) - 0.12))}; call(a2_33820, undefined, t65551, uint32_t(3)); }), ({ const Value t65552[] = {t_33843, o_33838, Value((num(y_33831) - 0.12))}; call(a2_33820, undefined, t65552, uint32_t(3)); }), ({ const Value t65553[] = {t_33843, Value(mid5_33827), r_33832}; call(a2_33820, undefined, t65553, uint32_t(3)); }), ({ const Value t65554[] = {s2_33842, Value(mid5_33827), r_33832}; call(a2_33820, undefined, t65554, uint32_t(3)); })});
(void)({ const Value t65555 = L3_33817; ({ Arr* t65556 = array(3); spread(t65556, (truthy(q2_33840) ? l_33844 : ({ const Value t65557 = l_33844; invoke(t65557, NM(216), SITE(40722), nullptr, uint32_t(0)); }))); t65556->push(f3968(({ const Value t65558[] = {get(S37_33819, NM(13), SITE(40723)), Value((num(k_33839) * f3969(add(Value(e_33841), q2_33840))))}; call(G.dim4_3477, undefined, t65558, uint32_t(2)); }), sc_33816)); t65556->push(Value(3.0)); const Value t65556r = invoke(t65555, NM(1650), SITE(40724), t65556->a, uint32_t(t65556->n)); keep(t65556); t65556r; }); });
}
} }
}
for (Walk t65559(listed({listed({x02_33833, Value(0.92)}), listed({x12_33834, Value(0.72)})})); t65559.next();) { const Value t65560 = listOf(t65559.now()); Value x_33845 = element(t65560, 0.0); Value k_33846 = element(t65560, 1.0);
(void)({ const Value t65561 = L3_33817; ({ const Value t65562[] = {({ const Value t65563[] = {x_33845, get(S37_33819, NM(898), SITE(40725)), y_33831}; call(a2_33820, undefined, t65563, uint32_t(3)); }), ({ const Value t65564[] = {x_33845, get(S37_33819, NM(899), SITE(40726)), y_33831}; call(a2_33820, undefined, t65564, uint32_t(3)); }), ({ const Value t65565[] = {x_33845, Value(mid5_33827), Value((num(r_33832) - 0.05))}; call(a2_33820, undefined, t65565, uint32_t(3)); }), ({ const Value t65566[] = {x_33845, Value(mid5_33827), Value((num(r_33832) - 0.05))}; call(a2_33820, undefined, t65566, uint32_t(3)); }), ({ const Value t65567[] = {get(S37_33819, NM(202), SITE(40727)), k_33846}; call(G.dim4_3477, undefined, t65567, uint32_t(2)); }), Value(3.0)}; invoke(t65561, NM(1650), SITE(40728), t65562, uint32_t(6)); }); });
}
}
} else {
{ double e_33847 = 1.0;
for (; ({ double t65569 = e_33847; (t65569 < (num(n3_33824) - 2.0)); }); (void)(e_33847 = (e_33847 + 2.0))) {
(void)({ const Value t65570 = L3_33817; ({ const Value t65571[] = {({ Value t65572 = element(R4_33823, (e_33847 + 2.0)); f3967(t65572, get(S37_33819, NM(147), SITE(40729)), a2_33820, m3_33822, S37_33819); }), ({ Value t65573 = element(R4_33823, (e_33847 + 1.0)); f3967(t65573, get(S37_33819, NM(147), SITE(40730)), a2_33820, m3_33822, S37_33819); }), ({ Value t65574 = element(R4_33823, e_33847); f3967(t65574, get(S37_33819, NM(147), SITE(40731)), a2_33820, m3_33822, S37_33819); }), ({ Value t65575 = element(R4_33823, 0.0); f3967(t65575, get(S37_33819, NM(147), SITE(40732)), a2_33820, m3_33822, S37_33819); }), f3968(get(S37_33819, NM(13), SITE(40733)), sc_33816), Value(3.0)}; invoke(t65570, NM(1650), SITE(40734), t65571, uint32_t(6)); }); });
} }
}
{ double e_33848 = 1.0;
for (; ({ double t65577 = e_33848; (t65577 < (num(n3_33824) - 2.0)); }); (void)(e_33848 = (e_33848 + 2.0))) {
(void)({ const Value t65578 = L3_33817; ({ const Value t65579[] = {f3967(element(R4_33823, 0.0), undefined, a2_33820, m3_33822, S37_33819), f3967(element(R4_33823, e_33848), undefined, a2_33820, m3_33822, S37_33819), f3967(element(R4_33823, (e_33848 + 1.0)), undefined, a2_33820, m3_33822, S37_33819), f3967(element(R4_33823, (e_33848 + 2.0)), undefined, a2_33820, m3_33822, S37_33819), get(S37_33819, NM(900), SITE(40735)), Value(G.UNDER2_3479)}; invoke(t65578, NM(1650), SITE(40736), t65579, uint32_t(6)); }); });
} }
{ double e_33849 = 0.0;
for (; less(Value(e_33849), n3_33824, 0); (e_33849 = (e_33849 + 1.0))) {
{
Value p_33850 = element(R4_33823, e_33849); Value q2_33851 = element(R4_33823, Jmod((e_33849 + 1.0), num(n3_33824))); Value k_33852 = ({ Value t65581 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65581, Jmod(e_33849, 6.0)); });
(void)({ Value t65582 = get(S37_33819, NM(147), SITE(40737)); f3970(Value(0.0), t65582, get(S37_33819, NM(202), SITE(40738)), MISSING, S37_33819, mid5_33827, p_33850, q2_33851, L3_33817, a2_33820, m3_33822, k_33852); });
for (Walk t65583(listed({get(S37_33819, NM(48), SITE(40739)), get(S37_33819, NM(902), SITE(40740))})); t65583.next();) { Value l_33862 = t65583.now();
if (truthy(l_33862)) {
(void)({ Value t65584 = element(l_33862, 1.0); Value t65585 = element(l_33862, 2.0); f3970(t65584, t65585, element(l_33862, 0.0), 0.02, S37_33819, mid5_33827, p_33850, q2_33851, L3_33817, a2_33820, m3_33822, k_33852); });
}
}
}
} }
for (Walk t65586(get(S37_33819, NM(903), SITE(40741))); t65586.next();) { const Value t65587 = listOf(t65586.now()); Value x_33863 = element(t65587, 0.0); Value u_33864 = element(t65587, 1.0); Value c2_33865 = element(t65587, 2.0); Value w_33866 = element(t65587, 3.0);
{
Value y_33867 = ({ const Value t65588 = S37_33819; ({ const Value t65589[] = {Value(G.P13_3476)}; invoke(t65588, NM(197), SITE(40742), t65589, uint32_t(1)); }); });
if ((std::fabs((num(u_33864) - num(x_33863))) < 0.02)) {
(void)({ const Value t65590[] = {Value(({ Value t65591 = add(m3_33822, x_33863); (num(t65591) - (num(w_33866) / 2.0)); })), ({ Value t65592 = add(m3_33822, x_33863); add(t65592, Value((num(w_33866) / 2.0))); }), Value(({ double t65593 = G.P13_3476; (t65593 - (num(w_33866) / 2.0)); })), Value(({ double t65594 = G.P13_3476; (t65594 + (num(w_33866) / 2.0)); })), Value(0.15), y_33867, c2_33865}; call(box10_33821, undefined, t65590, uint32_t(7)); });
} else {
(void)({ const Value t65595[] = {L3_33817, a2_33820, listed({add(m3_33822, x_33863), Value(G.P13_3476), Value(0.15)}), listed({add(m3_33822, u_33864), Value(G.P13_3476), y_33867}), Value((num(w_33866) / 2.0)), c2_33865}; call(G.strut_3480, undefined, t65595, uint32_t(6)); });
}
if (truthy(get(S37_33819, NM(203), SITE(40743)))) {
(void)({ const Value t65596[] = {Value((({ Value t65597 = add(m3_33822, x_33863); (num(t65597) - (num(w_33866) / 2.0)); }) - 0.02)), add(({ Value t65598 = add(m3_33822, x_33863); add(t65598, Value((num(w_33866) / 2.0))); }), Value(0.02)), Value((({ double t65599 = G.P13_3476; (t65599 - (num(w_33866) / 2.0)); }) - 0.02)), Value((({ double t65600 = G.P13_3476; (t65600 + (num(w_33866) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_33819, NM(203), SITE(40744)), 1.0), element(get(S37_33819, NM(203), SITE(40745)), 0.0)}; call(box10_33821, undefined, t65596, uint32_t(7)); });
}
}
}
return ({ const Value t65601 = S37_33819; ({ const Value t65602[] = {Value(mid5_33827)}; invoke(t65601, NM(197), SITE(40746), t65602, uint32_t(1)); }); });
}
// function 105940
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34205 = c.fn->held_()[0]; const Value at15_34211 = c.fn->held_()[1]; const Value wall5_34210 = c.fn->held_()[2]; const double l_34216 = num(c.fn->held_()[3]); const Value r_34217 = c.fn->held_()[4]; const double am_34222 = num(c.fn->held_()[5]); const double side__34224 = num(c.fn->held_()[6]); const double SPRING_34223 = num(c.fn->held_()[7]); const double sd_34209 = num(c.fn->held_()[8]); const Value L3_34199 = c.fn->held_()[9];  const Value t66307 = listOf(c[0]); Value y02_34251 = element(t66307, 0.0); Value y12_34252 = element(t66307, 1.0); Value i_34253 = c[1]; 

if (less(y02_34251, Value((5.7 + (num(get(B13_34205, NM(1730), SITE(41111))) * 0.5))), 3)) {
{
(void)f4021(l_34216, r_34217, 0.0, B13_34205, i_34253, at15_34211, y02_34251, y12_34252, wall5_34210, sd_34209, L3_34199);
return undefined;
}
}
(void)f4021(l_34216, Value((am_34222 - side__34224)), 0.0, B13_34205, i_34253, at15_34211, y02_34251, y12_34252, wall5_34210, sd_34209, L3_34199);
(void)f4021((am_34222 + side__34224), r_34217, 40.0, B13_34205, i_34253, at15_34211, y02_34251, y12_34252, wall5_34210, sd_34209, L3_34199);
if (less(y12_34252, Value(SPRING_34223), 2)) {
return undefined;
}
double m4_34255 = Jmax(12.0, (Jround((((2.0 * side__34224) / num(get(B13_34205, NM(920), SITE(41112)))) / 2.0)) * 2.0));
{ double k_34266 = 0.0;
for (; (k_34266 < m4_34255); (k_34266 = (k_34266 + 1.0))) {
{
Value a2_34267 = f4022(k_34266, m4_34255, am_34222, side__34224, SPRING_34223, B13_34205); Value b_34268 = f4022((k_34266 + 1.0), m4_34255, am_34222, side__34224, SPRING_34223, B13_34205); Value ya_34269 = ({ const Value t66309[] = {element(a2_34267, 1.0), y02_34251, y12_34252}; call(G.clamp4_224, undefined, t66309, uint32_t(3)); }); Value yb_34270 = ({ const Value t66310[] = {element(b_34268, 1.0), y02_34251, y12_34252}; call(G.clamp4_224, undefined, t66310, uint32_t(3)); });
if ((Jmin(num(ya_34269), num(yb_34270)) >= (num(y12_34252) - 0.001))) {
continue;
}
(void)({ Value t66317 = ({ const Value t66311[] = {element(a2_34267, 0.0), ya_34269}; call(at15_34211, undefined, t66311, uint32_t(2)); }); Value t66318 = ({ const Value t66312[] = {element(b_34268, 0.0), yb_34270}; call(at15_34211, undefined, t66312, uint32_t(2)); }); Value t66319 = ({ const Value t66313[] = {element(b_34268, 0.0), y12_34252}; call(at15_34211, undefined, t66313, uint32_t(2)); }); Value t66320 = ({ const Value t66314[] = {element(a2_34267, 0.0), y12_34252}; call(at15_34211, undefined, t66314, uint32_t(2)); }); f4018(t66317, t66318, t66319, t66320, ({ double t66316 = (60.0 + double(i32(({ double t66315 = k_34266; (t66315 + double(i32(num(i_34253)) & i32(1.0))); })) >> (u32(((m4_34255 > 12.0) ? 0.0 : 1.0)) & 31))); f4017(wall5_34210, i_34253, t66316, (num(add(y02_34251, y12_34252)) / 2.0), B13_34205, sd_34209); }), L3_34199); });
}
} }
return undefined;
}
// poly2 106407
Value f4075(Value p_34761, Value col_34762, Value L3_34725) { 
return ({ const Value t67082 = L3_34725; ({ const Value t67083[] = {listed({Value(2.0), p_34761, Value(0.0), col_34762})}; invoke(t67082, NM(2), SITE(41480), t67083, uint32_t(1)); }); });
}
// function 109192
Value w4181(const Call& c) { (void)c;   const double o_35520 = num(c.fn->held_()[0]); const Value R4_35538 = c.fn->held_()[1]; const double n3_35539 = num(c.fn->held_()[2]); const Value y_35540 = c.fn->held_()[3]; const Value at15_35519 = c.fn->held_()[4]; const Value f3_35528 = c.fn->held_()[5]; const Value p_35518 = c.fn->held_()[6];  Value __35542 = c[0]; Value i_35543 = c[1]; 
return ({ double t68109 = (o_35520 + (num(R4_35538) * std::cos((((num(add(i_35543, Value(0.5))) / n3_35539) * 2.0) * M_PI)))); f4180(t68109, add(y_35540, Value((num(R4_35538) * std::sin((((num(add(i_35543, Value(0.5))) / n3_35539) * 2.0) * M_PI))))), at15_35519, f3_35528, p_35518); });
}
// function 111200
Value w4218(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35909 = c.fn->held_()[0];  Value s3_35920 = c[0]; 
return Value(((((((!truthy(get(s3_35920, NM(264), SITE(42578))) && ({ Value t69016 = get(s3_35920, NM(13), SITE(42579)); less(t69016, Value((0.3 * num(get(s3_35920, NM(468), SITE(42580))))), 0); })) && ({ Value t69018 = ({ const Value t69017[] = {get(s3_35920, NM(237), SITE(42581)), get(s3_35920, NM(238), SITE(42582)), get(q2_35909, NM(237), SITE(42583)), get(q2_35909, NM(238), SITE(42584))}; call(G.cross3_3700, undefined, t69017, uint32_t(4)); }); less(t69018, Value((0.92 * num(get(s3_35920, NM(4), SITE(42585))))), 1); })) && ({ Value t69019 = get(q2_35909, NM(240), SITE(42586)); less(t69019, Value((num(get(s3_35920, NM(240), SITE(42587))) - 0.2)), 1); })) && ({ Value t69020 = get(q2_35909, NM(240), SITE(42588)); less(t69020, add(get(s3_35920, NM(240), SITE(42589)), Value(1.6)), 0); })) && ({ Value t69021 = get(q2_35909, NM(237), SITE(42590)); less(t69021, Value((num(get(s3_35920, NM(237), SITE(42591))) - 2.5)), 1); })) && ({ Value t69022 = get(q2_35909, NM(238), SITE(42592)); less(t69022, add(get(s3_35920, NM(238), SITE(42593)), Value(2.5)), 0); })));
}
// function 111924
Value w4326(const Call& c) { (void)c;     Value m3_36470 = c[0]; 
return made(SHAPE(635), {m3_36470, f4323(get(m3_36470, NM(198), SITE(43467))), get(m3_36470, NM(468), SITE(43468))});
}
// loose 112005
Value f4341(Value c2_36529, Value card4_36530, Value f3_36531, Value sheet10_36532, Value hint3_36533) { Globals& G = *now_; if (missing(hint3_36533)) hint3_36533 = Value(object()); 
if (truthy(get(hint3_36533, NM(291), SITE(43545)))) {
return Value(array());
}
double W9_36534 = ({ Value t70030 = get(card4_36530, NM(238), SITE(43546)); (num(t70030) - num(get(card4_36530, NM(237), SITE(43547)))); }); double H6_36535 = ({ Value t70031 = get(card4_36530, NM(240), SITE(43548)); (num(t70031) - num(get(card4_36530, NM(239), SITE(43549)))); }); double k_36536 = Jmin(Jmin((420.0 / W9_36534), (320.0 / H6_36535)), 12.0); double w_36537 = std::ceil((W9_36534 * k_36536)); double h4_36538 = std::ceil((H6_36535 * k_36536)); Value g_36539 = ({ const Value t70032[] = {Value(w_36537), Value(h4_36538)}; call(sheet10_36532, undefined, t70032, uint32_t(2)); });
(void)({ const Value t70033 = g_36539; ({ const Value t70034[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70033, NM(1069), SITE(43550), t70034, uint32_t(6)); }); });
(void)({ const Value t70035 = TX(2464); set(g_36539, NM(235), t70035, SITE(43551)); t70035; });
(void)({ const Value t70036 = g_36539; ({ const Value t70037[] = {get(c2_36529, NM(1523), SITE(43552)), Value(0.0), Value(0.0), Value(w_36537), Value(h4_36538)}; invoke(t70036, NM(46), SITE(43553), t70037, uint32_t(5)); }); });
(void)({ const Value t70038 = TX(2465); set(g_36539, NM(235), t70038, SITE(43554)); t70038; });
(void)({ const double t70040 = Jmax(Jmax(4.5, (0.55 * k_36536)), ((3.0 / num(({ const Value t70039 = get(card4_36530, NM(1530), SITE(43555)); truthy(t70039) ? t70039 : Value(9.0); }))) * k_36536)); set(g_36539, NM(177), Value(t70040), SITE(43556)); t70040; });
(void)({ const Value t70041 = TX(86); set(g_36539, NM(171), t70041, SITE(43557)); t70041; });
(void)({ const Value t70043 = ({ const Value t70042 = TX(14); set(g_36539, NM(173), t70042, SITE(43558)); t70042; }); set(g_36539, NM(25), t70043, SITE(43559)); t70043; });
Value line8_36540 = get(g_36539, NM(177), SITE(43560));
for (Walk t70044(get(f3_36531, NM(198), SITE(43561))); t70044.next();) { Value s2_36552 = t70044.now();
for (Walk t70045(listed({listed({get(s2_36552, NM(236), SITE(43562)), get(s2_36552, NM(15), SITE(43563))}), listed({({ Value t70048; t70048 = ({ const Value t70049 = get(s2_36552, NM(264), SITE(43564)); if (t70049.none()) goto L70047; get(t70049, NM(236), SITE(43565)); }); L70047: t70048; }), ({ Value t70051; t70051 = ({ const Value t70052 = get(s2_36552, NM(264), SITE(43566)); if (t70052.none()) goto L70050; get(t70052, NM(15), SITE(43567)); }); L70050: t70051; })}), listed({({ Value t70054; t70054 = ({ const Value t70055 = get(s2_36552, NM(1196), SITE(43568)); if (t70055.none()) goto L70053; get(t70055, NM(236), SITE(43569)); }); L70053: t70054; }), ({ Value t70057; t70057 = ({ const Value t70058 = get(s2_36552, NM(1196), SITE(43570)); if (t70058.none()) goto L70056; get(t70058, NM(15), SITE(43571)); }); L70056: t70057; })})})); t70045.next();) { const Value t70046 = listOf(t70045.now()); Value p_36553 = element(t70046, 0.0); Value r_36554 = element(t70046, 1.0);
if (truthy(p_36553)) {
{
(void)({ const Value t70059 = (truthy(r_36554) ? Value(Jmax(num(line8_36540), ((0.06 * num(get(s2_36552, NM(4), SITE(43572)))) * k_36536))) : line8_36540); set(g_36539, NM(177), t70059, SITE(43573)); t70059; });
(void)({ const Value t70060 = g_36539; invoke(t70060, NM(174), SITE(43574), nullptr, uint32_t(0)); });
(void)({ const Value t70061 = p_36553; ({ const Value t70062[] = {Value(function(w4342, "", 2, {g_36539, card4_36530, Value(k_36536)}, 2))}; invoke(t70061, NM(21), SITE(43575), t70062, uint32_t(1)); }); });
(void)({ const Value t70063 = g_36539; invoke(t70063, NM(179), SITE(43576), nullptr, uint32_t(0)); });
(void)({ const Value t70064 = g_36539; invoke(t70064, NM(176), SITE(43577), nullptr, uint32_t(0)); });
(void)({ const Value t70065 = g_36539; invoke(t70065, NM(178), SITE(43578), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70066 = TX(101); set(g_36539, NM(235), t70066, SITE(43579)); t70066; });
Value d_36541 = get(({ const Value t70067 = g_36539; ({ const Value t70068[] = {Value(0.0), Value(0.0), Value(w_36537), Value(h4_36538)}; invoke(t70067, NM(1070), SITE(43580), t70068, uint32_t(4)); }); }), NM(659), SITE(43581)); double q2_36542 = 4.0; double nx_36543 = std::ceil((w_36537 / q2_36542)); double ny_36544 = std::ceil((h4_36538 / q2_36542)); Value on13_36545 = ({ const Value t70069[] = {Value((nx_36543 * ny_36544))}; construct(global(NM(1165), SITE(43582)), t70069, uint32_t(1)); });
{ double y_36558 = 0.0;
for (; (y_36558 < h4_36538); (y_36558 = (y_36558 + 1.0))) {
{ double x_36559 = 0.0;
for (; (x_36559 < w_36537); (x_36559 = (x_36559 + 1.0))) {
if (less(element(d_36541, ((({ double t70072 = (y_36558 * w_36537); (t70072 + x_36559); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t70074 = 1.0; put(on13_36545, Value(({ double t70073 = (double(i32((y_36558 / q2_36542)) | i32(0.0)) * nx_36543); (t70073 + double(i32((x_36559 / q2_36542)) | i32(0.0))); })), Value(t70074)); t70074; });
}
} }
} }
Value tr_36546 = ({ const Value t70075[] = {Value((nx_36543 * ny_36544))}; construct(global(NM(1165), SITE(43583)), t70075, uint32_t(1)); }); Value woods4_36547 = ({ const Value t70079 = ({ Value t70077; t70077 = ({ const Value t70078 = get(card4_36530, NM(1780), SITE(43584)); if (t70078.none()) goto L70076; get(t70078, NM(234), SITE(43585)); }); L70076: t70077; }); truthy(t70079) ? t70079 : Value(array()); });
(void)({ const Value t70080 = woods4_36547; ({ const Value t70081[] = {Value(function(w4343, "", 2, {card4_36530, Value(k_36536), Value(q2_36542), Value(ny_36544), Value(nx_36543), on13_36545, tr_36546}, 2))}; invoke(t70080, NM(21), SITE(43586), t70081, uint32_t(1)); }); });
Value id_36548 = ({ const Value t70082[] = {Value((nx_36543 * ny_36544))}; construct(global(NM(1311), SITE(43587)), t70082, uint32_t(1)); }); Value out10_36549 = Value(array()); Value lumps_36550 = Value(array());
double n3_36551 = 0.0;
{ double i_36571 = 0.0;
for (; ({ double t70084 = i_36571; less(Value(t70084), lengthOf(on13_36545, SITE(43588)), 0); }); (i_36571 = (i_36571 + 1.0))) {
{
if (truthy(({ const bool t70085 = !truthy(element(on13_36545, i_36571)); t70085 ? Value(t70085) : element(id_36548, i_36571); }))) {
continue;
}
Value st4_36572 = listed({Value(i_36571)}); Value l_36573 = Value(array());
(void)({ double t70087 = i_36571; ({ const double t70086 = (n3_36551 = (n3_36551 + 1.0)); put(id_36548, Value(t70087), Value(t70086)); t70086; }); });
while (truthy(lengthOf(st4_36572, SITE(43589)))) {
{
Value e_36595 = ({ const Value t70088 = st4_36572; invoke(t70088, NM(217), SITE(43590), nullptr, uint32_t(0)); }); double x_36596 = Jmod(num(e_36595), nx_36543); double y_36597 = double(i32((num(e_36595) / nx_36543)) | i32(0.0));
(void)({ const Value t70089 = l_36573; ({ const Value t70090[] = {e_36595}; invoke(t70089, NM(2), SITE(43591), t70090, uint32_t(1)); }); });
{ double dy_36598 = (-1.0);
for (; (dy_36598 < 2.0); (dy_36598 = (dy_36598 + 1.0))) {
{ double dx_36599 = (-1.0);
for (; (dx_36599 < 2.0); (dx_36599 = (dx_36599 + 1.0))) {
{
double X_36600 = (x_36596 + dx_36599); double Y2_36601 = (y_36597 + dy_36598);
if (((((X_36600 < 0.0) || (Y2_36601 < 0.0)) || (X_36600 >= nx_36543)) || (Y2_36601 >= ny_36544))) {
continue;
}
double o_36602 = ((Y2_36601 * nx_36543) + X_36600);
if (truthy(({ const Value t70095 = ({ const Value t70093 = element(on13_36545, o_36602); !truthy(t70093) ? t70093 : Value(!truthy(element(id_36548, o_36602))); }); !truthy(t70095) ? t70095 : Value(({ Value t70094 = element(tr_36546, o_36602); equal(t70094, element(tr_36546, i_36571)); })); }))) {
{
(void)({ const double t70096 = n3_36551; put(id_36548, Value(o_36602), Value(t70096)); t70096; });
(void)({ const Value t70097 = st4_36572; ({ const Value t70098[] = {Value(o_36602)}; invoke(t70097, NM(2), SITE(43592), t70098, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_36574 = box(Value(nx_36543)); Box* x12_36575 = box(Value(0.0)); Box* y02_36576 = box(Value(ny_36544)); Box* y12_36577 = box(Value(0.0));
for (Walk t70099(l_36573); t70099.next();) { Value e_36603 = t70099.now();
{
double x_36604 = Jmod(num(e_36603), nx_36543); double y_36605 = double(i32((num(e_36603) / nx_36543)) | i32(0.0));
(void)(x02_36574->v = Value(Jmin(num(x02_36574->v), x_36604)));
(void)(x12_36575->v = Value(Jmax(num(x12_36575->v), (x_36604 + 1.0))));
(void)(y02_36576->v = Value(Jmin(num(y02_36576->v), y_36605)));
(void)(y12_36577->v = Value(Jmax(num(y12_36577->v), (y_36605 + 1.0))));
}
}
double low9_36580 = f4347(num(y12_36577->v), card4_36530, q2_36542, k_36536); double top3_36581 = f4347(num(y02_36576->v), card4_36530, q2_36542, k_36536); double wide4_36582 = ({ Value t70100 = f4346(x12_36575->v, card4_36530, q2_36542, k_36536); (num(t70100) - num(f4346(x02_36574->v, card4_36530, q2_36542, k_36536))); });
if (((top3_36581 < 0.45) || ((((top3_36581 - low9_36580) * wide4_36582) < 0.12) && less(lengthOf(l_36573, SITE(43593)), Value(2.0), 0)))) {
continue;
}
Box* b_36583 = box(Value(0.0));
double mid5_36584 = (truthy(element(tr_36546, i_36571)) ? (num(({ Value t70101 = element(element(woods4_36547, (num(element(tr_36546, i_36571)) - 1.0)), 0.0); add(t70101, element(element(woods4_36547, (num(element(tr_36546, i_36571)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t70102 = f4346(x02_36574->v, card4_36530, q2_36542, k_36536); add(t70102, f4346(x12_36575->v, card4_36530, q2_36542, k_36536)); })) / 2.0));
if (less(Value(low9_36580), add((truthy(get(hint3_36533, NM(381), SITE(43595))) ? ({ const Value t70103 = hint3_36533; ({ const Value t70104[] = {Value(mid5_36584)}; invoke(t70103, NM(381), SITE(43594), t70104, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_36583->v = Value((num(({ const Value t70105 = global(NM(14), SITE(43596)); ({ Arr* t70106 = array(2); t70106->push(Value(0.0)); spread(t70106, ({ const Value t70109 = ({ const Value t70107 = get(f3_36531, NM(198), SITE(43597)); ({ const Value t70108[] = {Value(function(w4348, "", 1, {Value(reinterpret_cast<uint64_t>(x02_36574), 0), Value(reinterpret_cast<uint64_t>(x12_36575), 0), card4_36530, Value(q2_36542), Value(k_36536)}, 2))}; invoke(t70107, NM(52), SITE(43598), t70108, uint32_t(1)); }); }); ({ const Value t70110[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t70109, NM(16), SITE(43599), t70110, uint32_t(1)); }); })); const Value t70106r = invoke(t70105, NM(302), SITE(43600), t70106->a, uint32_t(t70106->n)); keep(t70106); t70106r; }); })) - 0.12)));
}
} else {
{
Value t_36610 = Value((-9.0));
for (Walk t70111(get(f3_36531, NM(198), SITE(43601))); t70111.next();) { Value s2_36611 = t70111.now();
{
Value y_36612 = (truthy(get(s2_36611, NM(264), SITE(43605))) ? get(get(s2_36611, NM(264), SITE(43602)), NM(240), SITE(43603)) : get(s2_36611, NM(240), SITE(43604)));
if (((((mid5_36584 > (num(get(s2_36611, NM(237), SITE(43606))) - 0.5)) && less(Value(mid5_36584), add(get(s2_36611, NM(238), SITE(43607)), Value(0.5)), 0)) && less(y_36612, t_36610, 1)) && less(Value(low9_36580), get(s2_36611, NM(239), SITE(43608)), 1))) {
{
(void)(t_36610 = y_36612);
(void)(b_36583->v = (((equal(get(s2_36611, NM(56), SITE(43611)), TX(2463)) || equal(get(s2_36611, NM(56), SITE(43612)), TX(1905))) || ((low9_36580 > (num(y_36612) - 0.7)) && !equal(get(s2_36611, NM(56), SITE(43613)), TX(672)))) ? ({ Value t70112 = get(s2_36611, NM(121), SITE(43609)); add(t70112, Value((num(get(s2_36611, NM(887), SITE(43610))) / 2.0))); }) : Value((num(({ const Value t70113[] = {s2_36611, Value(low9_36580)}; call(G.lean2_3706, undefined, t70113, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_36585 = (truthy(get(hint3_36533, NM(381), SITE(43615))) ? ({ const Value t70114 = hint3_36533; ({ const Value t70115[] = {Value(mid5_36584)}; invoke(t70114, NM(381), SITE(43614), t70115, uint32_t(1)); }); }) : Value(0.0)); bool foot8_36586 = less(Value(low9_36580), add(soil_36585, Value(1.4)), 0); bool thick_36587 = (({ Value t70119 = lengthOf(l_36573, SITE(43616)); (num(t70119) / ({ double t70118 = ({ Value t70116 = x12_36575->v; (num(t70116) - num(x02_36574->v)); }); (t70118 * ({ Value t70117 = y12_36577->v; (num(t70117) - num(y02_36576->v)); })); })); }) > 0.42); Value plant5_36588 = ({ const Value t70120 = Value(function(w4350, "", 0, {Value(nx_36543), Value(reinterpret_cast<uint64_t>(y12_36577), 0), Value(reinterpret_cast<uint64_t>(y02_36576), 0), l_36573}, 2)); call(t70120, undefined, nullptr, uint32_t(0)); }); Value twin_36589 = ((((((((!truthy(get(hint3_36533, NM(1781), SITE(43617))) && !thick_36587) && !truthy(plant5_36588)) && (wide4_36582 > (0.42 * (top3_36581 - low9_36580)))) && (low9_36580 < 1.4)) && ((top3_36581 - low9_36580) > 9.0)) && (wide4_36582 > 5.0)) && (wide4_36582 < (6.0 * (top3_36581 - low9_36580)))) ? ({ const Value t70121[] = {Value((0.2 * wide4_36582)), Value(1.6), Value(9.0)}; call(G.clamp4_224, undefined, t70121, uint32_t(3)); }) : Value(0.0)); Value leafy_36590 = ({ const Value t70126 = ({ const Value t70125 = ({ const Value t70124 = ({ const Value t70123 = ({ const bool t70122 = thick_36587; t70122 ? Value(t70122) : plant5_36588; }); truthy(t70123) ? t70123 : element(tr_36546, i_36571); }); !truthy(t70124) ? t70124 : Value(foot8_36586); }); !truthy(t70125) ? t70125 : Value((wide4_36582 < 15.0)); }); !truthy(t70126) ? t70126 : Value(less(Value(top3_36581), add(soil_36585, Value(0.8)), 1)); }); bool turn5_36591 = (((!truthy(twin_36589) && !truthy(leafy_36590)) && ((top3_36581 - low9_36580) > 3.5)) && (wide4_36582 < (0.42 * (top3_36581 - low9_36580)))); Value row7_36592 = construct(global(NM(412), SITE(43618)), nullptr, uint32_t(0)); Value from3_36593 = lengthOf(out10_36549, SITE(43619));
for (Walk t70127(l_36573); t70127.next();) { Value e_36621 = t70127.now();
{
double y_36622 = double(i32((num(e_36621) / nx_36543)) | i32(0.0));
(void)({ const Value t70135 = ({ const Value t70134 = ({ const Value t70128 = row7_36592; ({ const Value t70129[] = {Value(y_36622)}; invoke(t70128, NM(191), SITE(43620), t70129, uint32_t(1)); }); }); truthy(t70134) ? t70134 : ({ const Value t70132 = ({ const Value t70130 = row7_36592; ({ const Value t70131[] = {Value(y_36622), Value(array())}; invoke(t70130, NM(194), SITE(43621), t70131, uint32_t(2)); }); }); ({ const Value t70133[] = {Value(y_36622)}; invoke(t70132, NM(191), SITE(43622), t70133, uint32_t(1)); }); }); }); ({ const Value t70136[] = {Value(Jmod(num(e_36621), nx_36543))}; invoke(t70135, NM(2), SITE(43623), t70136, uint32_t(1)); }); });
}
}
Value open11_36594 = Value(array());
{ double y_36623 = num(y02_36576->v);
for (; ({ double t70138 = y_36623; less(Value(t70138), y12_36577->v, 2); }); (y_36623 = (y_36623 + 1.0))) {
{
Value xs_36624 = ({ const Value t70142 = ({ const Value t70141 = ({ const Value t70139 = row7_36592; ({ const Value t70140[] = {Value(y_36623)}; invoke(t70139, NM(191), SITE(43624), t70140, uint32_t(1)); }); }); truthy(t70141) ? t70141 : Value(array()); }); ({ const Value t70143[] = {Value(function(w4351, "", 2, {}, 2))}; invoke(t70142, NM(67), SITE(43625), t70143, uint32_t(1)); }); }); Value runs5_36625 = Value(array());
for (Walk t70144(xs_36624); t70144.next();) { Value x_36629 = t70144.now();
{
Value r_36630 = element(runs5_36625, (num(lengthOf(runs5_36625, SITE(43626))) - 1.0));
if (truthy(({ const Value t70145 = r_36630; !truthy(t70145) ? t70145 : Value(less(x_36629, add(element(r_36630, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t70146 = add(x_36629, Value(1.0)); put(r_36630, Value(1.0), t70146); t70146; });
} else {
(void)({ const Value t70147 = runs5_36625; ({ const Value t70148[] = {listed({x_36629, add(x_36629, Value(1.0))})}; invoke(t70147, NM(2), SITE(43627), t70148, uint32_t(1)); }); });
}
}
}
Value next3_36626 = Value(array());
for (Walk t70149(runs5_36625); t70149.next();) { Value r_36631 = t70149.now();
{
Value i2_36632 = ({ const Value t70150 = open11_36594; ({ const Value t70151[] = {Value(function(w4352, "", 1, {r_36631}, 2))}; invoke(t70150, NM(460), SITE(43628), t70151, uint32_t(1)); }); });
if (less(i2_36632, Value(0.0), 3)) {
(void)({ const Value t70152 = next3_36626; ({ const Value t70153[] = {element(({ const Value t70154 = open11_36594; ({ const Value t70155[] = {i2_36632, Value(1.0)}; invoke(t70154, NM(333), SITE(43629), t70155, uint32_t(2)); }); }), 0.0)}; invoke(t70152, NM(2), SITE(43630), t70153, uint32_t(1)); }); });
} else {
(void)({ const Value t70156 = next3_36626; ({ const Value t70157[] = {listed({element(r_36631, 0.0), element(r_36631, 1.0), Value(y_36623)})}; invoke(t70156, NM(2), SITE(43631), t70157, uint32_t(1)); }); });
}
}
}
for (Walk t70158(open11_36594); t70158.next();) { Value o_36634 = t70158.now();
(void)({ const Value t70159 = out10_36549; ({ const Value t70160[] = {listed({f4346(element(o_36634, 0.0), card4_36530, q2_36542, k_36536), Value(f4347((y_36623 + 0.2), card4_36530, q2_36542, k_36536)), f4346(element(o_36634, 1.0), card4_36530, q2_36542, k_36536), Value(f4347((num(element(o_36634, 2.0)) - 0.2), card4_36530, q2_36542, k_36536)), b_36583->v, (truthy(({ const bool t70161 = turn5_36591; t70161 ? Value(t70161) : leafy_36590; })) ? Value(mid5_36584) : null), Value(foot8_36586), leafy_36590})}; invoke(t70159, NM(2), SITE(43632), t70160, uint32_t(1)); }); });
if (truthy(twin_36589)) { (void)({ const Value t70162 = out10_36549; ({ const Value t70163[] = {listed({f4346(element(o_36634, 0.0), card4_36530, q2_36542, k_36536), Value(f4347((y_36623 + 0.2), card4_36530, q2_36542, k_36536)), f4346(element(o_36634, 1.0), card4_36530, q2_36542, k_36536), Value(f4347((num(element(o_36634, 2.0)) - 0.2), card4_36530, q2_36542, k_36536)), add(b_36583->v, twin_36589), null, Value(true)})}; invoke(t70162, NM(2), SITE(43633), t70163, uint32_t(1)); }); });
 }
}
(void)(open11_36594 = next3_36626);
}
} }
if (truthy(({ const Value t70166 = leafy_36590; !truthy(t70166) ? t70166 : ({ const Value t70164 = get(f3_36531, NM(198), SITE(43634)); ({ const Value t70165[] = {Value(function(w4353, "", 1, {Value(reinterpret_cast<uint64_t>(b_36583), 0), Value(mid5_36584), Value(low9_36580)}, 2))}; invoke(t70164, NM(55), SITE(43635), t70165, uint32_t(1)); }); }); }))) {
{
(void)(b_36583->v = Value((num(b_36583->v) - Jmax(0.0, ((0.46 * wide4_36582) - 0.12)))));
{ Value e_36636 = from3_36593;
for (; ({ Value t70168 = e_36636; less(t70168, lengthOf(out10_36549, SITE(43636)), 0); }); (e_36636 = Value((num(e_36636) + 1.0)))) {
(void)({ Value t70170 = element(out10_36549, e_36636); ({ const Value t70169 = b_36583->v; put(t70170, Value(4.0), t70169); t70169; }); });
} }
}
}
(void)({ const Value t70171 = lumps_36550; ({ const Value t70172[] = {made(SHAPE(636), {({ const Value t70173 = out10_36549; ({ const Value t70174[] = {from3_36593}; invoke(t70173, NM(226), SITE(43637), t70174, uint32_t(1)); }); }), b_36583->v, Value(foot8_36586)})}; invoke(t70171, NM(2), SITE(43638), t70172, uint32_t(1)); }); });
}
} }
(void)f4320(f3_36531, lumps_36550, ((((num(line8_36540) / 2.0) / k_36536) + ((1.5 * q2_36542) / k_36536)) + 0.1), ((2.2 * q2_36542) / k_36536));
return out10_36549;
}
// plate6 112528
Value f4407(double i_36970, double n3_36971, Value wide4_36972, Value x_36943, double X_36944, double s2_36949, Value Y_36945) { 
(void)({ const Value t70668 = TX(2481); set(x_36943, NM(25), t70668, SITE(44073)); t70668; });
(void)({ const Value t70669 = x_36943; invoke(t70669, NM(174), SITE(44074), nullptr, uint32_t(0)); });
(void)({ const Value t70670 = x_36943; ({ const Value t70671[] = {Value(((X_36944 - num(wide4_36972)) - 13.0)), Value((num(f4405(Value(i_36970), Y_36945, s2_36949)) - 10.0)), add(wide4_36972, Value(11.0)), Value(((s2_36949 * (n3_36971 - 1.0)) + 20.0)), Value(5.0)}; invoke(t70670, NM(1532), SITE(44075), t70671, uint32_t(5)); }); });
(void)({ const Value t70672 = x_36943; invoke(t70672, NM(176), SITE(44076), nullptr, uint32_t(0)); });
return undefined;
}
// at15 112552
double f4409(Value p2_36987, double X_36977, double W9_36979) { Globals& G = *now_; 
double e_36988 = (1.0 / 1.24); double v_36989 = (less(p2_36987, Value(0.0), 2) ? (e_36988 * (1.0 - std::sqrt(num(({ const Value t70709[] = {Value(((-num(p2_36987)) / 12.0))}; call(G.clamp12_3731, undefined, t70709, uint32_t(1)); }))))) : (e_36988 + ((1.0 - e_36988) * num(({ const Value t70710[] = {Value(std::sqrt((num(p2_36987) / 1.2)))}; call(G.clamp12_3731, undefined, t70710, uint32_t(1)); })))));
return ((X_36977 - W9_36979) + (v_36989 * W9_36979));
}
// function 113160
Value w4431(const Call& c) { (void)c;     Value f3_37148 = c[0]; Value i_37149 = c[1]; 
return ({ const Value t71114 = i_37149; set(f3_37148, NM(135), t71114, SITE(44380)); t71114; });
}
// board7 113742
Value f4487(Value text2_37471, Value warn_37472) { 
Value c2_37473 = ({ const Value t71751 = global(NM(5), SITE(44668)); ({ const Value t71752[] = {TX(18)}; invoke(t71751, NM(39), SITE(44669), t71752, uint32_t(1)); }); });
(void)({ const double t71753 = 256.0; set(c2_37473, NM(27), Value(t71753), SITE(44670)); t71753; });
(void)({ const double t71754 = 128.0; set(c2_37473, NM(40), Value(t71754), SITE(44671)); t71754; });
Value x_37474 = ({ const Value t71755 = c2_37473; ({ const Value t71756[] = {TX(19)}; invoke(t71755, NM(41), SITE(44672), t71756, uint32_t(1)); }); });
(void)({ const Value t71757 = (truthy(warn_37472) ? TX(2530) : TX(2531)); set(x_37474, NM(25), t71757, SITE(44673)); t71757; });
(void)({ const Value t71758 = x_37474; ({ const Value t71759[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t71758, NM(44), SITE(44674), t71759, uint32_t(4)); }); });
(void)({ const Value t71760 = TX(2532); set(x_37474, NM(173), t71760, SITE(44675)); t71760; });
(void)({ const double t71761 = 6.0; set(x_37474, NM(177), Value(t71761), SITE(44676)); t71761; });
(void)({ const Value t71762 = x_37474; ({ const Value t71763[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t71762, NM(378), SITE(44677), t71763, uint32_t(4)); }); });
(void)({ const Value t71764 = TX(2533); set(x_37474, NM(25), t71764, SITE(44678)); t71764; });
(void)({ const Value t71765 = TX(2534); set(x_37474, NM(24), t71765, SITE(44679)); t71765; });
(void)({ const Value t71766 = TX(11); set(x_37474, NM(28), t71766, SITE(44680)); t71766; });
(void)({ const Value t71767 = TX(2472); set(x_37474, NM(1790), t71767, SITE(44681)); t71767; });
(void)({ const Value t71768 = x_37474; ({ const Value t71769[] = {text2_37471, Value(128.0), Value(69.0)}; invoke(t71768, NM(29), SITE(44682), t71769, uint32_t(3)); }); });
return c2_37473;
}
Value w4487(const Call& c) { (void)c;  return Value(f4487(c[0], c[1])); }
// spot6 114371
Value f4588(double X_38109, Value z_38110, Value side7_38111, Value sc_38059, Value out10_38063) { 
Value p_38112 = ({ const Value t72799 = sc_38059; ({ const Value t72800[] = {Value(X_38109), out10_38063}; invoke(t72799, NM(188), SITE(45391), t72800, uint32_t(2)); }); }); double o_38113 = (less(side7_38111, Value(0.0), 0) ? (num(z_38110) - 30.0) : (num(add(get(p_38112, NM(1689), SITE(45392)), z_38110)) - 47.5));
return made(SHAPE(667), {p_38112, Value(o_38113), ({ const Value t72801 = sc_38059; ({ const Value t72802[] = {p_38112, side7_38111, Value(o_38113), Value(X_38109)}; invoke(t72801, NM(1194), SITE(45393), t72802, uint32_t(4)); }); }), Value(function(w4589, "e", 1, {p_38112, side7_38111, Value(o_38113), out10_38063}, 2))});
}
// function 117298
Value w4613(const Call& c) { (void)c;     Value q2_38251 = c[0]; 
return Value(less(q2_38251, Value(0.0), 3));
}
// function 117882
Value w4719(const Call& c) { (void)c;   const Value u_38883 = c.fn->held_()[0];  Value v_38884 = c[0]; 
return Value((std::fabs((num(v_38884) - num(u_38883))) > 0.003));
}
// function 117936
Value w4734(const Call& c) { (void)c;   const double kS_38605 = num(c.fn->held_()[0]); const double S37_38597 = num(c.fn->held_()[1]); const double sideY_38606 = num(c.fn->held_()[2]); const double TT_38599 = num(c.fn->held_()[3]);  Value p_38951 = c[0]; 
return ({ Value t74480 = element(p_38951, 2.0); f4710(t74480, element(p_38951, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); });
}
// wide 118057
Value w4768(const Call& c) { (void)c;   const Value X__38859 = c.fn->held_()[0]; const Value skin3_38860 = c.fn->held_()[1]; const Value W9_38835 = c.fn->held_()[2]; const Value E2_38591 = c.fn->held_()[3]; const Value len2_38603 = c.fn->held_()[4];  Value y_39056 = c[0]; 
return f4742(y_39056, ({ const Value t74609 = skin3_38860; ({ const Value t74610[] = {y_39056}; invoke(t74609, NM(376), SITE(46399), t74610, uint32_t(1)); }); }), W9_38835, E2_38591, len2_38603);
}
// function 118211
Value w4798(const Call& c) { (void)c;     Value p_39296 = c[0]; Value q2_39297 = c[1]; 
return (({ Value t74718 = get(q2_39297, NM(7), SITE(46442)); less(t74718, get(p_39296, NM(7), SITE(46443)), 1); }) ? q2_39297 : p_39296);
}
// s2 135795
Value f4920(Value q2_39969) { 
return glue({({ const Value t76125 = element(q2_39969, 0.0); ({ const Value t76126[] = {Value(2.0)}; invoke(t76125, NM(189), SITE(47051), t76126, uint32_t(1)); }); }), TX(1), ({ const Value t76127 = element(q2_39969, 1.0); ({ const Value t76128[] = {Value(2.0)}; invoke(t76127, NM(189), SITE(47052), t76128, uint32_t(1)); }); })});
}
// function 145843
Value w5019(const Call& c) { (void)c;   const double v_40795 = num(c.fn->held_()[0]);  Value n3_40796 = c[0]; 
return Value((num(n3_40796) * v_40795));
}
// function 146953
Value w5045(const Call& c) { (void)c;     Value a2_40931 = c[0]; Value b_40932 = c[1]; 
return Value(({ Value t78018 = get(b_40932, NM(1903), SITE(48348)); (num(t78018) - num(get(a2_40931, NM(1903), SITE(48349)))); }));
}
// safety 157103
Value f5219(Value s2_41642, Value c2_41643, Value place9_41644, Box* needs2_41286, Box* par_41285, Value K_41248, Box* sec7_41284, Box* GEAR2_41252) { 
Value l_41645 = ({ const Value t79517[] = {s2_41642, ({ Obj* t79518 = object(4); copyInto(t79518, c2_41643); t79518->put(NM(135), place9_41644); t79518->put(NM(1745), get(c2_41643, NM(1745), SITE(49689))); t79518->put(NM(1977), Value(array())); Value{t79518}; }), ({ const Value t79519[] = {place9_41644}; call(par_41285->v, undefined, t79519, uint32_t(1)); }), ({ const Value t79520 = K_41248; ({ const Value t79521[] = {place9_41644}; invoke(t79520, NM(1923), SITE(49690), t79521, uint32_t(1)); }); })}; call(needs2_41286->v, undefined, t79517, uint32_t(4)); });
return (truthy(lengthOf(l_41645, SITE(49693))) ? glue({TX(2995), ({ const Value t79522[] = {({ const Value t79523[] = {place9_41644}; call(par_41285->v, undefined, t79523, uint32_t(1)); })}; call(sec7_41284->v, undefined, t79522, uint32_t(1)); }), TX(2996), ({ const Value t79526 = ({ const Value t79524 = l_41645; ({ const Value t79525[] = {Value(function(w5220, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41252), 0)}, 2))}; invoke(t79524, NM(16), SITE(49691), t79525, uint32_t(1)); }); }); ({ const Value t79527[] = {TX(2726)}; invoke(t79526, NM(17), SITE(49692), t79527, uint32_t(1)); }); }), TX(2846)}) : TX(2));
}
// entrants 158780
Value f5294(Value s2_41928, Value cls_41929) { Globals& G = *now_; 
Value n3_41930 = ({ const Value t80198 = ({ const Value t80196 = global(NM(50), SITE(50309)); ({ const Value t80197[] = {G.RIVALS_5005}; invoke(t80196, NM(458), SITE(50310), t80197, uint32_t(1)); }); }); ({ const Value t80199[] = {Value(function(w5295, "", 1, {cls_41929, s2_41928}, 2))}; invoke(t80198, NM(52), SITE(50311), t80199, uint32_t(1)); }); });
return ({ const Value t80204 = ({ Arr* t80200 = array(2); spread(t80200, n3_41930); spread(t80200, ({ const Value t80202 = ({ const Value t80201[] = {s2_41928, element(get(s2_41928, NM(2008), SITE(50312)), cls_41929)}; call(G.shuffle_4949, undefined, t80201, uint32_t(2)); }); ({ const Value t80203[] = {Value(function(w5296, "", 1, {}, 2))}; invoke(t80202, NM(16), SITE(50313), t80203, uint32_t(1)); }); })); Value{t80200}; }); ({ const Value t80205[] = {Value(0.0), Value(16.0)}; invoke(t80204, NM(226), SITE(50314), t80205, uint32_t(2)); }); });
}
// ladderWithout 158794
Value f5300(Value s2_41940, Value cls_41941) { Globals& G = *now_; 
Value l_41942 = ({ const Value t80223[] = {s2_41940, f5294(s2_41940, cls_41941)}; call(G.shuffle_4949, undefined, t80223, uint32_t(2)); }); double n3_41943 = 0.0;
Value got_41944 = Value(object());
(void)({ const Value t80224 = l_41942; ({ const Value t80225[] = {Value(function(w5301, "", 1, {got_41944}, 2))}; invoke(t80224, NM(21), SITE(50329), t80225, uint32_t(1)); }); });
while (less(lengthOf(l_41942, SITE(50330)), Value(1.0), 1)) {
{
Value next3_41946 = Value(array());
{ double k_41947 = 0.0;
for (; ({ double t80227 = k_41947; less(Value(t80227), lengthOf(l_41942, SITE(50331)), 0); }); (void)(k_41947 = (k_41947 + 2.0))) {
{
Value w_41948 = (truthy(({ Value t80232 = l_41942; element(t80232, (k_41947 + 1.0)); })) ? ({ const Value t80228[] = {s2_41940, ({ Value t80229 = l_41942; element(t80229, k_41947); }), ({ Value t80230 = l_41942; element(t80230, (k_41947 + 1.0)); }), Value(true)}; call(G.beats_5062, undefined, t80228, uint32_t(4)); }) : ({ Value t80231 = l_41942; element(t80231, k_41947); }));
(void)({ const Value t80233 = got_41944; const Value t80234 = w_41948; const Value t80235 = element(t80233, t80234); const Value t80236 = add(t80235, Value(10.0)); put(t80233, t80234, t80236); t80236; });
(void)({ const Value t80237 = next3_41946; ({ const Value t80238[] = {w_41948}; invoke(t80237, NM(2), SITE(50332), t80238, uint32_t(1)); }); });
if (equal(lengthOf(l_41942, SITE(50333)), Value(2.0))) {
{
(void)({ const Value t80239 = got_41944; const Value t80240 = w_41948; const Value t80241 = element(t80239, t80240); const Value t80242 = add(t80241, Value(5.0)); put(t80239, t80240, t80242); t80242; });
(void)({ const Value t80243 = got_41944; const Value t80244 = (equal(w_41948, ({ Value t80249 = l_41942; element(t80249, k_41947); })) ? ({ Value t80247 = l_41942; element(t80247, (k_41947 + 1.0)); }) : ({ Value t80248 = l_41942; element(t80248, k_41947); })); const Value t80245 = element(t80243, t80244); const Value t80246 = add(t80245, Value(2.0)); put(t80243, t80244, t80246); t80246; });
}
}
}
} }
(void)(l_41942 = next3_41946);
(n3_41943 = (n3_41943 + 1.0));
}
}
for (Keys t80250(got_41944); t80250.next();) { Value id_41949 = t80250.now();
(void)({ const Value t80251[] = {s2_41940, cls_41941, id_41949, element(got_41944, id_41949)}; call(G.score_5063, undefined, t80251, uint32_t(4)); });
}
return element(l_41942, 0.0);
}
// function 158923
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41969 = c.fn->held_()[0];  Value i2_41985 = c[0]; 
return Value(({ Value t80384 = get(element(G.CARS4_4952, i2_41985), NM(2011), SITE(50436)); less(t80384, Value(Jmin(3.0, num(add(({ const Value t80383[] = {s2_41969}; call(G.tier_5111, undefined, t80383, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 160437
Value w5401(const Call& c) { (void)c;   const Value q2_42251 = c.fn->held_()[0];  Value i_42278 = c[0]; 
return Value((!equal(get(q2_42251, NM(2156), SITE(51460)), TX(3365)) || !equal(i_42278, Value(19.0))));
}
// function 161109
Value w5458(const Call& c) { (void)c;     Value p_42526 = c[0]; 
return Value((less(get(p_42526, NM(2216), SITE(52735)), Value(2.0), 1) || less(get(p_42526, NM(956), SITE(52736)), Value(4.0), 0)));
}
// swap3 161212
Value f5469(Value c2_42554) { Globals& G = *now_; 
if ((!truthy(c2_42554) || !truthy(({ const Value t82777 = G.GONE_4643; ({ const Value t82778[] = {get(c2_42554, NM(135), SITE(52849))}; invoke(t82777, NM(57), SITE(52850), t82778, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t82779 = 14.0; set(c2_42554, NM(135), Value(t82779), SITE(52851)); t82779; });
for (Walk t82780(listed({TX(2777), TX(2778), TX(2779), TX(2417), TX(2438)})); t82780.next();) { Value k_42555 = t82780.now();
(void)eraseAt(c2_42554, k_42555);
}
(void)({ const Value t82781 = Value(array()); set(c2_42554, NM(1977), t82781, SITE(52852)); t82781; });
(void)({ const double t82782 = 1.0; set(c2_42554, NM(1986), Value(t82782), SITE(52853)); t82782; });
return undefined;
}
Value w5469(const Call& c) { (void)c;  return Value(f5469(c[0])); }
// function 162283
Value w5546(const Call& c) { (void)c;     Value p2_42846 = c[0]; 
(void)({ const Value t83589 = p2_42846; ({ const Value t83590[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3864), Value(0.05)}; invoke(t83589, NM(270), SITE(53450), t83590, uint32_t(3)); }); });
(void)({ const Value t83591 = p2_42846; ({ const Value t83592[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3865), Value(1.0), Value(0.05)}; invoke(t83591, NM(152), SITE(53451), t83592, uint32_t(7)); }); });
return undefined;
}
// function 163297
Value w5648(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43157 = c[0]; 
return ({ const Value t84221[] = {p2_43157}; call(G.silencer_1708, undefined, t84221, uint32_t(1)); });
}
// put7 163363
Value f5660(Value id_43205, double x_43206, double y_43207, Value on13_43208, Value more7_43209, Value W9_43202) { Globals& G = *now_; 
const Value t84293 = listOf(({ const Value t84292 = ({ const Value t84291 = ({ Value t84284; t84284 = ({ const Value t84285 = more7_43209; if (t84285.none()) goto L84283; get(t84285, NM(192), SITE(53903)); }); L84283: t84284; }); truthy(t84291) ? t84291 : ({ Value t84290 = G.SIZE5_5287; element(t84290, ({ const Value t84289 = ({ Value t84287; t84287 = ({ const Value t84288 = more7_43209; if (t84288.none()) goto L84286; get(t84288, NM(2230), SITE(53904)); }); L84286: t84287; }); truthy(t84289) ? t84289 : id_43205; })); }); }); truthy(t84292) ? t84292 : listed({Value(0.3), Value(0.3)}); })); Value w_43210 = element(t84293, 0.0); Value h5_43211 = element(t84293, 1.0);
(void)({ const Value t84294 = W9_43202; ({ const Value t84295[] = {({ Obj* t84296 = object(7); t84296->put(NM(49), id_43205); t84296->put(NM(7), Value(x_43206)); t84296->put(NM(8), Value(y_43207)); t84296->put(NM(4), w_43210); t84296->put(NM(197), h5_43211); t84296->put(NM(126), on13_43208); copyInto(t84296, more7_43209); Value{t84296}; })}; invoke(t84294, NM(2), SITE(53905), t84295, uint32_t(1)); }); });
return undefined;
}
// function 166766
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44088 = c.fn->held_()[0];  Value q2_44095 = c[0]; 
return ({ const Value t86833[] = {t_44088, q2_44095, add(q2_44095, Value(0.35))}; call(G.on6_5426, undefined, t86833, uint32_t(3)); });
}
// function 167270
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44535 = c.fn->held_()[0]; const Value hx7_44521 = c.fn->held_()[1]; const Value hy2_44522 = c.fn->held_()[2]; const Value G17_44517 = c.fn->held_()[3]; const bool off3_44536 = truthy(c.fn->held_()[4]); const Value ox_44539 = c.fn->held_()[5]; const Value oy_44541 = c.fn->held_()[6]; const Value r_44523 = c.fn->held_()[7]; const Value n3_44518 = c.fn->held_()[8]; const Value c2_44516 = c.fn->held_()[9]; const Value nx_44543 = c.fn->held_()[10]; const Value ny_44544 = c.fn->held_()[11]; const double wait_44526 = num(c.fn->held_()[12]);  Value p_44552 = c[0]; 
if (less(t_44535, Value(0.95), 0)) {
(void)({ const Value t87654[] = {p_44552, hx7_44521, hy2_44522, t_44535, Value(0.054), Value(equal(get(G17_44517, NM(56), SITE(55824)), TX(1279)))}; call(G.nuts_5489, undefined, t87654, uint32_t(6)); });
}
if (off3_44536) {
{
if (less(ox_44539, add(hx7_44521, Value(5.0)), 0)) {
{
if (less(oy_44541, add(r_44523, Value(0.02)), 0)) {
(void)({ const Value t87655 = p_44552; ({ const Value t87656[] = {ox_44539, Value(0.0), Value(function(w6066, "", 1, {}, 2))}; invoke(t87655, NM(447), SITE(55825), t87656, uint32_t(3)); }); });
}
(void)({ const Value t87657 = p_44552; ({ const Value t87658[] = {ox_44539, oy_44541, Value(function(w6067, "", 1, {G17_44517, n3_44518, ox_44539, hx7_44521, r_44523, c2_44516}, 2))}; invoke(t87657, NM(447), SITE(55826), t87658, uint32_t(3)); }); });
}
}
}
}
if (less(t_44535, Value(2.98), 0)) {
{
(void)({ const Value t87659 = p_44552; ({ const Value t87660[] = {nx_44543, Value(0.0), Value(function(w6068, "", 1, {t_44535}, 2))}; invoke(t87659, NM(447), SITE(55827), t87660, uint32_t(3)); }); });
(void)({ const Value t87661 = p_44552; ({ const Value t87662[] = {nx_44543, ny_44544, Value(function(w6069, "", 1, {G17_44517, n3_44518, nx_44543, Value(wait_44526), r_44523, c2_44516}, 2))}; invoke(t87661, NM(447), SITE(55828), t87662, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167372
Value w6095(const Call& c) { Globals& G = *now_; (void)c;   const Value what_44625 = c.fn->held_()[0]; const Value t_44632 = c.fn->held_()[1];  Value p2_44641 = c[0]; 
return (equal(what_44625, TX(2774)) ? ({ const Value t87831[] = {p2_44641, made(SHAPE(892), {Value(less(t_44632, Value(2.3), 1))})}; call(G.clutch_1706, undefined, t87831, uint32_t(2)); }) : (equal(what_44625, TX(2772)) ? ({ const Value t87832 = p2_44641; ({ const Value t87833[] = {Value(0.0), Value((-0.1)), Value(function(w6096, "", 1, {t_44632}, 2))}; invoke(t87832, NM(447), SITE(55913), t87833, uint32_t(3)); }); }) : ({ const Value t87834[] = {p2_44641, t_44632}; call(G.gears_1743, undefined, t87834, uint32_t(2)); })));
}
// patch4 167543
Value f6136(Value c2_44786) { Globals& G = *now_; 
if (truthy(({ const Value t88061 = ({ const Value t88058 = G.NOSTEEL_5493; ({ const Value t88059[] = {({ const Value t88060[] = {get(get(c2_44786, NM(441), SITE(56042)), NM(135), SITE(56043))}; call(G.bodyOf_91, undefined, t88060, uint32_t(1)); })}; invoke(t88058, NM(57), SITE(56044), t88059, uint32_t(1)); }); }); truthy(t88061) ? t88061 : get(get(c2_44786, NM(441), SITE(56045)), NM(87), SITE(56046)); }))) {
return f6133(c2_44786);
}
const Value t88062 = c2_44786; needObject(t88062); Value G17_44787 = get(t88062, NM(441), SITE(56047)); Value wx_44788 = add(get(G17_44787, NM(154), SITE(56048)), Value(0.1)); Value wy_44789 = add(get(G17_44787, NM(557), SITE(56049)), Value(0.07)); double mx_44790 = (num(wx_44788) - 0.62);
return made(SHAPE(889), {TX(499), listed({wx_44788, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_44786, NM(936), SITE(56050)), TX(499)})}), listed({listed({Value(0.5), TX(2181), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2181), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4565), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6137, "at", 1, {wx_44788, c2_44786, Value(mx_44790), wy_44789}, 0))});
}
Value w6136(const Call& c) { (void)c;  return Value(f6136(c[0])); }
// at 170269
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45290 = c.fn->held_()[0]; const double B13_45293 = num(c.fn->held_()[1]); const double A3_45292 = num(c.fn->held_()[2]); const Value d_45287 = c.fn->held_()[3]; const Value P15_45288 = c.fn->held_()[4];  Value t_45296 = c[0]; 
Value o_45297 = made(SHAPE(1068), {TX(4465), add(a2_45290, Value(0.95)), Value((-1.0)), (less(t_45296, Value(B13_45293), 0) ? TX(977) : TX(976)), TX(4356), TX(4644), t_45296}); Value y_45298 = ({ Obj* t88929 = object(6); t88929->put(NM(936), TX(2925)); t88929->put(NM(7), a2_45290); t88929->put(NM(139), Value(1.0)); t88929->put(NM(138), (less(t_45296, Value(A3_45292), 0) ? TX(807) : (less(t_45296, Value((B13_45293 + 1.4)), 0) ? TX(65) : TX(717)))); t88929->put(NM(147), t_45296); copyInto(t88929, (less(t_45296, Value((B13_45293 + 1.4)), 1) ? made(SHAPE(118), {TX(664)}) : Value(0.0))); Value{t88929}; });
(void)({ const Value t88930 = ((less(t_45296, Value(B13_45293), 1) && less(t_45296, Value((B13_45293 + 1.4)), 0)) ? made(SHAPE(949), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45296) - B13_45293) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45298, NM(663), t88930, SITE(56680)); t88930; });
if (!truthy(get(y_45298, NM(663), SITE(56681)))) {
(void)eraseName(y_45298, NM(663));
}
if ((less(t_45296, Value(B13_45293), 1) && less(t_45296, Value((B13_45293 + 1.4)), 0))) {
(void)({ const Value t88931 = made(SHAPE(949), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45296) - B13_45293) * 6.0) - 2.0)))))}); set(o_45297, NM(663), t88931, SITE(56682)); t88931; });
}
return ({ Obj* t88932 = object(4); t88932->put(NM(957), Value(object())); copyInto(t88932, (truthy(({ const Value t88933[] = {t_45296, Value(A3_45292), Value(B13_45293)}; call(G.on11_5596, undefined, t88933, uint32_t(3)); })) ? made(SHAPE(1069), {Value(1.0), Value(array())}) : made(SHAPE(1070), {listed({o_45297, y_45298})}))); t88932->put(NM(194), made(SHAPE(1061), {({ const Value t88934[] = {get(d_45287, NM(2115), SITE(56683))}; call(G.sec6_5603, undefined, t88934, uint32_t(1)); }), Value(0.0)})); t88932->put(NM(376), (truthy(({ const Value t88935[] = {t_45296, Value(A3_45292), Value(B13_45293)}; call(G.on11_5596, undefined, t88935, uint32_t(3)); })) ? listed({Value(function(w6253, "", 1, {P15_45288, d_45287, t_45296, Value(A3_45292)}, 2))}) : (less(t_45296, Value(B13_45293), 1) ? listed({Value(function(w6254, "", 1, {t_45296, Value(B13_45293), a2_45290}, 2))}) : Value(array())))); Value{t88932}; });
}
// function 172815
Value w6283(const Call& c) { (void)c;   const Value P15_45416 = c.fn->held_()[0]; Box* t_45418 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t89221 = listOf(c[0]); Value a2_45426 = element(t89221, 0.0); Value x_45427 = element(t89221, 1.0); Value i_45428 = c[1]; 
return ({ const Value t89222 = get(P15_45416, NM(2179), SITE(56915)); ({ const Value t89223[] = {listed({add(t_45418->v, a2_45426), TX(1040), Value((1.0 - (Jmod(num(i_45428), 2.0) * 2.0))), Value((0.3 + (num(x_45427) * 0.05))), Value(0.9)})}; invoke(t89222, NM(2), SITE(56916), t89223, uint32_t(1)); }); });
}
// function 180825
Value w6382(const Call& c) { (void)c;   const Value used_45759 = c.fn->held_()[0];  Value n3_45767 = c[0]; 
return Value(!truthy(({ const Value t90591 = used_45759; ({ const Value t90592[] = {n3_45767}; invoke(t90591, NM(292), SITE(58295), t90592, uint32_t(1)); }); })));
}
// function 496
Value w6471(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46002 = c.fn->held_()[0];  Value c2_46003 = c[0]; 
return Value(!truthy(({ const Value t91900 = ({ const bool t91896 = equal(element(c2_46003, 0.0), TX(5117)); !t91896 ? Value(t91896) : ({ const Value t91894 = G.DRY_5; ({ const Value t91895[] = {get(car3_46002, NM(135), SITE(59790))}; invoke(t91894, NM(57), SITE(59791), t91895, uint32_t(1)); }); }); }); truthy(t91900) ? t91900 : ({ const bool t91899 = equal(element(c2_46003, 0.0), TX(5119)); !t91899 ? Value(t91899) : ({ const Value t91897 = G.AIR_4; ({ const Value t91898[] = {get(car3_46002, NM(135), SITE(59792))}; invoke(t91897, NM(57), SITE(59793), t91898, uint32_t(1)); }); }); }); })));
}
// function 542
Value w6483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_46043 = c[0]; 
return ({ Value t91965; t91965 = ({ const Value t91966 = get(self, NM(2372), SITE(59837)); if (t91966.none()) goto L91964; ({ const Value t91967[] = {element(get(i_46043, NM(154), SITE(59838)), 0.0)}; invoke(t91966, NM(57), SITE(59839), t91967, uint32_t(1)); }); }); L91964: t91965; });
}
// block 660
Value w6496(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92064 = get(get(global(NM(5), SITE(59951)), NM(6), SITE(59952)), NM(18), SITE(59953)); ({ const Value t92065[] = {TX(4865)}; invoke(t92064, NM(2401), SITE(59954), t92065, uint32_t(1)); }); })) ? ({ const Value t92058[] = {Value((num(global(NM(9), SITE(59943))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t92058, uint32_t(3)); }) : Value(({ Value t92063 = (truthy(get(G.EYE_77, NM(1834), SITE(59946))) ? ({ const Value t92059[] = {Value((num(global(NM(9), SITE(59944))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t92059, uint32_t(3)); }) : ({ const Value t92060[] = {Value((num(global(NM(9), SITE(59945))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t92060, uint32_t(3)); })); (num(t92063) - (truthy(({ const Value t92061 = get(get(global(NM(5), SITE(59947)), NM(6), SITE(59948)), NM(18), SITE(59949)); ({ const Value t92062[] = {TX(4860)}; invoke(t92061, NM(2401), SITE(59950), t92062, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// back 1316
Value w6591(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_46414 = c.fn->held_()[0];  Value p_46574 = c[0]; Value S37_46575 = c[1]; 
(void)({ const Value t93023 = p_46574; ({ const Value t93024[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5279), TX(5280), Value(1.3)}; invoke(t93023, NM(293), SITE(60719), t93024, uint32_t(5)); }); });
(void)({ const Value t93025 = p_46574; ({ const Value t93026[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5281)}; invoke(t93025, NM(2577), SITE(60720), t93026, uint32_t(5)); }); });
(void)({ const Value t93027 = p_46574; ({ const Value t93028[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5237)}; invoke(t93027, NM(246), SITE(60721), t93028, uint32_t(4)); }); });
(void)({ const Value t93029 = p_46574; ({ const Value t93030[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t93031 = p_46574; ({ const Value t93032[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t93031, NM(1077), SITE(60722), t93032, uint32_t(3)); }); })}; invoke(t93029, NM(47), SITE(60723), t93030, uint32_t(5)); }); });
(void)({ const Value t93033 = p_46574; ({ const Value t93034[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5282), TX(5283)}; invoke(t93033, NM(712), SITE(60724), t93034, uint32_t(5)); }); });
(void)({ const Value t93035 = p_46574; ({ const Value t93036[] = {S37_46575, Value(88.0), made(SHAPE(1156), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5284), TX(5284), TX(5285)}), TX(5286)})}; invoke(t93035, NM(2566), SITE(60725), t93036, uint32_t(3)); }); });
(void)({ const Value t93037 = p_46574; ({ const Value t93038[] = {S37_46575, Value(63.0), Value(14.5), TX(5284), made(SHAPE(1157), {ITAL_46414, TX(5217)})}; invoke(t93037, NM(2567), SITE(60726), t93038, uint32_t(5)); }); });
(void)({ const Value t93039 = p_46574; ({ const Value t93040[] = {add(TX(5287), get(S37_46575, NM(2568), SITE(60727))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5288)}; invoke(t93039, NM(103), SITE(60728), t93040, uint32_t(5)); }); });
(void)({ const Value t93041 = p_46574; ({ const Value t93042[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5289), TX(5290)}; invoke(t93041, NM(284), SITE(60729), t93042, uint32_t(7)); }); });
Value names6_46576 = listed({TX(5291), TX(5292), TX(5293), TX(5294), TX(5295)});
(void)({ const Value t93043 = get(self, NM(215), SITE(60730)); ({ const Value t93044[] = {Value(function(w6592, "", 2, {p_46574, names6_46576}, 2))}; invoke(t93043, NM(21), SITE(60731), t93044, uint32_t(1)); }); });
{ double i_46580 = 0.0;
for (; (i_46580 < 3.0); (i_46580 = (i_46580 + 1.0))) {
{
(void)({ const Value t93046 = p_46574; ({ const Value t93047[] = {Value((84.0 + (i_46580 * 17.0))), Value(84.0), Value(4.6), ({ const Value t93048 = p_46574; ({ const Value t93049[] = {Value((84.0 + (i_46580 * 17.0))), Value(84.0), Value(5.0)}; invoke(t93048, NM(1748), SITE(60732), t93049, uint32_t(3)); }); })}; invoke(t93046, NM(246), SITE(60733), t93047, uint32_t(4)); }); });
(void)({ const Value t93050 = p_46574; ({ const Value t93051[] = {TX(1597), Value(2.4), Value((84.0 + (i_46580 * 17.0))), Value(84.0), Value((84.0 + (i_46580 * 17.0))), Value(77.0)}; invoke(t93050, NM(48), SITE(60734), t93051, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 1860
Value w6628(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value clk2_46397 = c.fn->held_()[3]; const Value clamp54_46399 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_46827 = c[0]; Value S37_46828 = c[1]; Value D10_46829 = c[2]; Value v_46830 = c[3]; 
Value t_46831 = get(v_46830, NM(147), SITE(61171)); Value N8_46832 = TX(5486); Value hub2_46833 = TX(5487);
(void)({ const Value t93813 = listed({({ const Value t93810[] = {t_46831, D10_46829}; call(fuel2_46403, undefined, t93810, uint32_t(2)); }), ({ const Value t93811[] = {t_46831}; call(water5_46402, undefined, t93811, uint32_t(1)); }), ({ const Value t93812[] = {t_46831}; call(oilP2_46400, undefined, t93812, uint32_t(1)); })}); ({ const Value t93814[] = {Value(function(w6629, "", 2, {p_46827, clk2_46397, clamp54_46399, N8_46832, hub2_46833, self}, 2))}; invoke(t93813, NM(21), SITE(61172), t93814, uint32_t(1)); }); });
(void)f6566(p_46827, get(v_46830, NM(927), SITE(61173)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ Value t93817 = get(v_46830, NM(35), SITE(61174)); f6566(p_46827, t93817, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t93815 = v_46830; ({ const Value t93816[] = {TX(5201), TX(5222)}; invoke(t93815, NM(254), SITE(61175), t93816, uint32_t(2)); }); }), undefined, SOFT9_46415); });
for (Walk t93818(listed({listed({Value((-96.0)), ({ const Value t93820[] = {Value(((-132.0) + (264.0 * num(f6571(v_46830, f6567(D10_46829, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93820, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t93821 = p_46827; ({ const Value t93822[] = {S37_46828, get(v_46830, NM(0), SITE(61176))}; invoke(t93821, NM(1411), SITE(61177), t93822, uint32_t(2)); }); })})})); t93818.next();) { const Value t93819 = listOf(t93818.now()); Value X_46838 = element(t93819, 0.0); Value w_46839 = element(t93819, 1.0);
{
(void)({ const Value t93823 = p_46827; ({ const Value t93824[] = {X_46838, Value((-6.0)), w_46839, TX(5223), Value(52.0), Value(3.8), N8_46832, Value(8.0)}; invoke(t93823, NM(579), SITE(61178), t93824, uint32_t(8)); }); });
(void)({ const Value t93825 = p_46827; ({ const Value t93826[] = {X_46838, Value((-6.0)), Value(7.4), hub2_46833}; invoke(t93825, NM(246), SITE(61179), t93826, uint32_t(4)); }); });
(void)({ const Value t93827 = p_46827; ({ const Value t93828[] = {X_46838, Value((-6.0)), Value(7.4), Value(1.0), TX(5488)}; invoke(t93827, NM(47), SITE(61180), t93828, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2803
Value w6708(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47418 = c[0]; Value S37_47419 = c[1]; Value D10_47420 = c[2]; 
Value W9_47421 = TX(5727); Value st4_47422 = made(SHAPE(1130), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t95251 = p_47418; ({ const Value t95252[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t95253 = p_47418; ({ const Value t95254[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5728), TX(5729), TX(5491)}; invoke(t95253, NM(1092), SITE(62000), t95254, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t95251, NM(293), SITE(62001), t95252, uint32_t(5)); }); });
(void)({ const Value t95255 = p_47418; ({ const Value t95256[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4589), TX(5229), Value(1.0)}; invoke(t95255, NM(293), SITE(62002), t95256, uint32_t(5)); }); });
(void)({ const Value t95257 = p_47418; ({ const Value t95258[] = {S37_47419, get(S37_47419, NM(1126), SITE(62003)), get(S37_47419, NM(303), SITE(62004)), Value(53.6), Value(3.8), TX(5636)}; invoke(t95257, NM(929), SITE(62005), t95258, uint32_t(6)); }); });
(void)({ const Value t95259 = p_47418; ({ const Value t95260[] = {S37_47419, Value(56.0), made(SHAPE(1183), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47421, W9_47421, TX(5637)}), Value(5.0), TX(5480)})}; invoke(t95259, NM(2566), SITE(62006), t95260, uint32_t(3)); }); });
(void)({ const Value t95261 = p_47418; ({ const Value t95262[] = {S37_47419, Value(40.6), Value(11.2), W9_47421, made(SHAPE(1157), {st4_47422, TX(5480)})}; invoke(t95261, NM(2567), SITE(62007), t95262, uint32_t(5)); }); });
(void)({ const Value t95263 = p_47418; ({ const Value t95264[] = {add(add(TX(5220), get(S37_47419, NM(2568), SITE(62008))), TX(2720)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5635), made(SHAPE(1160), {Value(44.0)})}; invoke(t95263, NM(103), SITE(62009), t95264, uint32_t(6)); }); });
(void)({ const Value t95265[] = {p_47418, Value(58.0), Value(6.0), Value(56.0), f6567(D10_47420, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_47422, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_46427, undefined, t95265, uint32_t(6)); });
(void)({ const Value t95266 = p_47418; ({ const Value t95267[] = {get(U2_46408, NM(140), SITE(62010)), Value(58.0), Value((-16.0)), Value(6.4), TX(5635)}; invoke(t95266, NM(103), SITE(62011), t95267, uint32_t(5)); }); });
for (Walk t95268(get(self, NM(1182), SITE(62012))); t95268.next();) { const Value t95269 = listOf(t95268.now()); Value X_47423 = element(t95269, 0.0); Value y_47424 = element(t95269, 1.0); Value n3_47425 = element(t95269, 2.0); Value a2_47426 = element(t95269, 3.0); Value b_47427 = element(t95269, 4.0);
{
{ double k_47428 = 0.0;
for (; (k_47428 <= 8.0); (k_47428 = (k_47428 + 1.0))) {
{
Value w_47429 = ({ const Value t95271[] = {Value(((-120.0) + (30.0 * k_47428)))}; call(clk2_46397, undefined, t95271, uint32_t(1)); }); double c2_47430 = std::cos(num(w_47429)); double s2_47431 = std::sin(num(w_47429)); bool q2_47432 = (Jmod(k_47428, 4.0) == 0.0);
(void)({ const Value t95272 = p_47418; ({ const Value t95273[] = {((equal(n3_47425, TX(5177)) ? (k_47428 == 8.0) : (k_47428 == 0.0)) ? TX(5639) : W9_47421), Value((q2_47432 ? 1.9 : 1.0)), add(X_47423, Value((c2_47430 * 26.0))), add(y_47424, Value((s2_47431 * 26.0))), add(X_47423, Value((c2_47430 * (q2_47432 ? 20.0 : 22.6)))), add(y_47424, Value((s2_47431 * (q2_47432 ? 20.0 : 22.6))))}; invoke(t95272, NM(48), SITE(62013), t95273, uint32_t(6)); }); });
}
} }
for (Walk t95274(listed({listed({a2_47426, Value((-14.0))}), listed({b_47427, Value(14.0)})})); t95274.next();) { const Value t95275 = listOf(t95274.now()); Value q2_47433 = element(t95275, 0.0); Value u_47434 = element(t95275, 1.0);
if (truthy(({ const Value t95276[] = {q2_47433}; call(global(NM(1098), SITE(62014)), undefined, t95276, uint32_t(1)); }))) {
(void)({ const Value t95277 = p_47418; ({ const Value t95278[] = {q2_47433, add(X_47423, u_47434), add(y_47424, Value(17.0)), Value(7.0), W9_47421, made(SHAPE(122), {Value(5.0)})}; invoke(t95277, NM(103), SITE(62015), t95278, uint32_t(6)); }); });
} else {
(void)({ const Value t95279 = p_47418; ({ const Value t95280[] = {q2_47433, add(X_47423, u_47434), add(y_47424, Value(17.0)), Value(6.4), W9_47421, st4_47422}; invoke(t95279, NM(2565), SITE(62016), t95280, uint32_t(6)); }); });
}
}
(void)({ const Value t95281 = p_47418; ({ const Value t95282[] = {n3_47425, X_47423, add(y_47424, Value(25.0)), Value(5.4), TX(5635), made(SHAPE(1173), {Value(26.0), Value(5.0)})}; invoke(t95281, NM(103), SITE(62017), t95282, uint32_t(6)); }); });
}
}
return undefined;
}
// heat 3856
Value w6760(const Call& c) { (void)c;     Value p_47725 = c[0]; Value x_47726 = c[1]; Value y_47727 = c[2]; Value h4_47728 = c[3]; Value c2_47729 = c[4]; Value w_47730 = c[5]; 
double q2_47731 = (num(h4_47728) / 2.0);
(void)({ const Value t95939 = p_47725; ({ const Value t95940[] = {c2_47729, w_47730, x_47726, Value((num(y_47727) - q2_47731)), x_47726, add(y_47727, Value((q2_47731 * 0.3)))}; invoke(t95939, NM(48), SITE(62403), t95940, uint32_t(6)); }); });
(void)({ const Value t95941 = p_47725; ({ const Value t95942[] = {c2_47729, w_47730, x_47726, Value((num(y_47727) - (q2_47731 * 0.8))), add(x_47726, Value((q2_47731 * 0.5))), Value((num(y_47727) - (q2_47731 * 0.8)))}; invoke(t95941, NM(48), SITE(62404), t95942, uint32_t(6)); }); });
(void)({ const Value t95943 = p_47725; ({ const Value t95944[] = {c2_47729, w_47730, x_47726, Value((num(y_47727) - (q2_47731 * 0.3))), add(x_47726, Value((q2_47731 * 0.5))), Value((num(y_47727) - (q2_47731 * 0.3)))}; invoke(t95943, NM(48), SITE(62405), t95944, uint32_t(6)); }); });
(void)({ const Value t95945 = p_47725; ({ const Value t95946[] = {x_47726, add(y_47727, Value((q2_47731 * 0.35))), Value((q2_47731 * 0.26)), c2_47729}; invoke(t95945, NM(246), SITE(62406), t95946, uint32_t(4)); }); });
for (Walk t95947(listed({Value((-1.0)), Value(1.0)})); t95947.next();) { Value m3_47732 = t95947.now();
(void)({ const Value t95948 = p_47725; ({ const Value t95949[] = {c2_47729, w_47730, add(x_47726, Value(((num(m3_47732) * q2_47731) * 0.45))), add(y_47727, Value((q2_47731 * 0.55))), add(x_47726, Value(((num(m3_47732) * q2_47731) * 0.75))), add(y_47727, Value((q2_47731 * 0.4))), add(x_47726, Value((num(m3_47732) * q2_47731))), add(y_47727, Value((q2_47731 * 0.55)))}; invoke(t95948, NM(48), SITE(62407), t95949, uint32_t(8)); }); });
}
(void)({ const Value t95950 = p_47725; ({ const Value t95951[] = {c2_47729, w_47730, Value((num(x_47726) - q2_47731)), add(y_47727, Value(q2_47731)), Value((num(x_47726) - (q2_47731 * 0.5))), add(y_47727, Value((q2_47731 * 0.82))), x_47726, add(y_47727, Value(q2_47731)), add(x_47726, Value((q2_47731 * 0.5))), add(y_47727, Value((q2_47731 * 0.82))), add(x_47726, Value(q2_47731)), add(y_47727, Value(q2_47731))}; invoke(t95950, NM(48), SITE(62408), t95951, uint32_t(12)); }); });
return undefined;
}
// clip2 5420
Value f6916(Value c2_48618, Value x_48614) { Globals& G = *now_; 
(void)({ const Value t98217 = c2_48618; set(x_48614, NM(173), t98217, SITE(63869)); t98217; });
(void)({ const double t98218 = 2.6; set(x_48614, NM(177), Value(t98218), SITE(63870)); t98218; });
(void)({ const Value t98219 = TX(86); set(x_48614, NM(171), t98219, SITE(63871)); t98219; });
(void)({ const Value t98220 = x_48614; invoke(t98220, NM(174), SITE(63872), nullptr, uint32_t(0)); });
(void)({ const Value t98221 = x_48614; ({ const Value t98222[] = {Value(22.0), Value(3.0)}; invoke(t98221, NM(181), SITE(63873), t98222, uint32_t(2)); }); });
(void)({ const Value t98223 = x_48614; ({ const Value t98224[] = {Value(56.0), Value(3.0)}; invoke(t98223, NM(180), SITE(63874), t98224, uint32_t(2)); }); });
(void)({ const Value t98225 = x_48614; ({ const Value t98226[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_98 / 2.0)), Value(((-G.PI_98) / 2.0)), Value(true)}; invoke(t98225, NM(190), SITE(63875), t98226, uint32_t(6)); }); });
(void)({ const Value t98227 = x_48614; ({ const Value t98228[] = {Value((-12.0)), Value((-4.2))}; invoke(t98227, NM(180), SITE(63876), t98228, uint32_t(2)); }); });
(void)({ const Value t98229 = x_48614; ({ const Value t98230[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_98) / 2.0)), Value((G.PI_98 / 2.0)), Value(true)}; invoke(t98229, NM(190), SITE(63877), t98230, uint32_t(6)); }); });
(void)({ const Value t98231 = x_48614; ({ const Value t98232[] = {Value(68.0), Value(6.2)}; invoke(t98231, NM(180), SITE(63878), t98232, uint32_t(2)); }); });
(void)({ const Value t98233 = x_48614; invoke(t98233, NM(178), SITE(63879), nullptr, uint32_t(0)); });
return undefined;
}
// wing 5518
Value w6922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48651 = c[0]; Value m3_48652 = c[1]; Value f0_48653 = c[2]; Value f1_48654 = c[3]; Value c2_48655 = c[4]; 
if (less(f1_48654, f0_48653, 2)) {
return undefined;
}
Value x_48656 = get(p_48651, NM(7), SITE(63940)); double n3_48657 = Jmax(2.0, std::ceil(((num(f1_48654) - num(f0_48653)) * 22.0)));
(void)({ const Value t98329 = x_48656; invoke(t98329, NM(174), SITE(63941), nullptr, uint32_t(0)); });
{ double i_48658 = 0.0;
for (; (i_48658 <= n3_48657); (i_48658 = (i_48658 + 1.0))) {
{
const Value t98334 = listOf(({ const Value t98331 = self; ({ const Value t98332[] = {({ const Value t98333[] = {f0_48653, f1_48654, Value((i_48658 / n3_48657))}; call(G.mix_102, undefined, t98333, uint32_t(3)); }), m3_48652}; invoke(t98331, NM(53), SITE(63942), t98332, uint32_t(2)); }); })); Value a2_48659 = element(t98334, 0.0); Value b_48660 = element(t98334, 1.0);
(void)({ const Value t98335 = x_48656; ({ const Value t98336[] = {a2_48659, b_48660}; invoke(t98335, NM(180), SITE(63943), t98336, uint32_t(2)); }); });
}
} }
{ double i_48661 = n3_48657;
for (; (i_48661 >= 0.0); (i_48661 = (i_48661 - 1.0))) {
{
Value f3_48662 = ({ const Value t98338[] = {f0_48653, f1_48654, Value((i_48661 / n3_48657))}; call(G.mix_102, undefined, t98338, uint32_t(3)); }); const Value t98341 = listOf(({ const Value t98339 = self; ({ const Value t98340[] = {f3_48662, m3_48652}; invoke(t98339, NM(53), SITE(63944), t98340, uint32_t(2)); }); })); Value a2_48663 = element(t98341, 0.0); Value b_48664 = element(t98341, 1.0);
(void)({ const Value t98342 = x_48656; ({ const Value t98343[] = {add(a2_48663, Value((num(m3_48652) * 5.0))), ({ Value t98344 = add(b_48664, Value(7.0)); add(t98344, Value((num(f3_48662) * 20.0))); })}; invoke(t98342, NM(180), SITE(63945), t98343, uint32_t(2)); }); });
}
} }
(void)({ const Value t98345 = x_48656; invoke(t98345, NM(179), SITE(63946), nullptr, uint32_t(0)); });
(void)({ const Value t98346 = c2_48655; set(x_48656, NM(25), t98346, SITE(63947)); t98346; });
(void)({ const Value t98347 = x_48656; invoke(t98347, NM(176), SITE(63948), nullptr, uint32_t(0)); });
return undefined;
}
// marks 6704
Value w7047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49230 = c[0]; Value D10_49231 = c[1]; Value S37_49232 = c[2]; Value t_49233 = c[3]; Value o_49234 = c[4]; Value rpm_49235 = c[5]; Value on13_49236 = c[6]; Value rim4_49237 = c[7]; 
Value x_49238 = get(p_49230, NM(7), SITE(65255)); double size2_49239 = Jmax(6.4, (5.4 / num(get(p_49230, NM(158), SITE(65256)))));
if (truthy(({ const Value t100039 = ({ const Value t100037 = on13_49236; !truthy(t100037) ? t100037 : Value(({ Value t100036 = get(self, NM(436), SITE(65257)); less(t100036, Value((num(get(S37_49232, NM(1126), SITE(65258))) * 0.08)), 1); })); }); !truthy(t100039) ? t100039 : Value(({ double t100038 = (num(get(self, NM(436), SITE(65259))) - num(rpm_49235)); (t100038 > (num(get(S37_49232, NM(303), SITE(65260))) * 0.004)); })); }))) {
{
Value q2_49246 = f7048(Value(({ Value t100040 = get(self, NM(436), SITE(65261)); Jmin(num(t100040), num(get(S37_49232, NM(303), SITE(65262)))); })), D10_49231, S37_49232, rpm_49235, p_49230, rim4_49237, size2_49239);
if (truthy(q2_49246)) {
{
if (truthy(({ const Value t100041 = get(D10_49231, NM(2220), SITE(65263)); !truthy(t100041) ? t100041 : Value(!truthy(get(D10_49231, NM(1806), SITE(65264)))); }))) {
{
Value a2_49247 = ({ const Value t100042 = p_49230; ({ const Value t100043[] = {S37_49232, get(self, NM(436), SITE(65265))}; invoke(t100042, NM(1411), SITE(65266), t100043, uint32_t(2)); }); });
(void)({ const Value t100044 = p_49230; ({ const Value t100045[] = {get(S37_49232, NM(7), SITE(65267)), get(S37_49232, NM(8), SITE(65268)), a2_49247, TX(990), Value((num(get(S37_49232, NM(152), SITE(65269))) * 0.8)), Value(1.8), get(D10_49231, NM(2220), SITE(65270)), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t100044, NM(579), SITE(65271), t100045, uint32_t(9)); }); });
}
} else {
(void)({ const Value t100046 = p_49230; ({ const Value t100047[] = {({ const Value t100048 = get(D10_49231, NM(436), SITE(65272)); truthy(t100048) ? t100048 : TX(6363); }), Value(2.2), element(q2_49246, 0.0), element(q2_49246, 1.0), ({ Value t100049 = element(q2_49246, 0.0); add(t100049, Value((num(element(q2_49246, 2.0)) * size2_49239))); }), ({ Value t100050 = element(q2_49246, 1.0); add(t100050, Value((num(element(q2_49246, 3.0)) * size2_49239))); })}; invoke(t100046, NM(48), SITE(65273), t100047, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_49234, NM(286), SITE(65274)), Value(false)) && less(get(t_49233, NM(2449), SITE(65275)), Value(0.0), 1)) && ({ Value t100051 = get(t_49233, NM(2449), SITE(65276)); less(t100051, get(S37_49232, NM(303), SITE(65277)), 0); }))) {
{
Value q2_49248 = f7048(get(t_49233, NM(2449), SITE(65278)), D10_49231, S37_49232, rpm_49235, p_49230, rim4_49237, size2_49239);
if (truthy(q2_49248)) {
{
const Value t100052 = listOf(q2_49248); Value a2_49249 = element(t100052, 0.0); Value b_49250 = element(t100052, 1.0); Value c2_49251 = element(t100052, 2.0); Value s2_49252 = element(t100052, 3.0);
(void)({ const Value t100053 = x_49238; invoke(t100053, NM(174), SITE(65279), nullptr, uint32_t(0)); });
(void)({ const Value t100054 = x_49238; ({ const Value t100055[] = {a2_49249, b_49250}; invoke(t100054, NM(181), SITE(65280), t100055, uint32_t(2)); }); });
(void)({ const Value t100056 = x_49238; ({ const Value t100057[] = {Value(({ Value t100058 = add(a2_49249, Value(((num(c2_49251) * size2_49239) * 1.5))); (num(t100058) - ((num(s2_49252) * size2_49239) * 0.85)); })), ({ Value t100059 = add(b_49250, Value(((num(s2_49252) * size2_49239) * 1.5))); add(t100059, Value(((num(c2_49251) * size2_49239) * 0.85))); })}; invoke(t100056, NM(180), SITE(65281), t100057, uint32_t(2)); }); });
(void)({ const Value t100060 = x_49238; ({ const Value t100061[] = {({ Value t100062 = add(a2_49249, Value(((num(c2_49251) * size2_49239) * 1.5))); add(t100062, Value(((num(s2_49252) * size2_49239) * 0.85))); }), Value(({ Value t100063 = add(b_49250, Value(((num(s2_49252) * size2_49239) * 1.5))); (num(t100063) - ((num(c2_49251) * size2_49239) * 0.85)); }))}; invoke(t100060, NM(180), SITE(65282), t100061, uint32_t(2)); }); });
(void)({ const Value t100064 = x_49238; invoke(t100064, NM(179), SITE(65283), nullptr, uint32_t(0)); });
(void)({ const Value t100065 = TX(86); set(x_49238, NM(171), t100065, SITE(65284)); t100065; });
(void)({ const Value t100067 = ({ const Value t100066 = get(D10_49231, NM(281), SITE(65285)); truthy(t100066) ? t100066 : TX(1587); }); set(x_49238, NM(173), t100067, SITE(65286)); t100067; });
(void)({ const double t100068 = 2.6; set(x_49238, NM(177), Value(t100068), SITE(65287)); t100068; });
(void)({ const Value t100069 = x_49238; invoke(t100069, NM(178), SITE(65288), nullptr, uint32_t(0)); });
(void)({ const Value t100071 = ({ const Value t100070 = get(D10_49231, NM(2070), SITE(65289)); truthy(t100070) ? t100070 : TX(6364); }); set(x_49238, NM(25), t100071, SITE(65290)); t100071; });
(void)({ const Value t100072 = x_49238; invoke(t100072, NM(176), SITE(65291), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 7432
Value w7125(const Call& c) { (void)c;     Value c2_49576 = c[0]; 
return ({ Value t100654 = get(c2_49576, NM(7), SITE(65817)); add(t100654, f7123(c2_49576)); });
}
// mark 8146
Value w7223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50009 = c[0]; 
if (!truthy(get(self, NM(126), SITE(66941)))) {
return undefined;
}
Value t_50010 = call(G.now_202, undefined, nullptr, uint32_t(0)); double d_50011 = (num(t_50010) - num(get(self, NM(2661), SITE(66942))));
(void)({ const Value t101790 = t_50010; set(self, NM(2661), t101790, SITE(66943)); t101790; });
(void)({ Value t101793 = get(self, NM(236), SITE(66945)); ({ const Value t101792 = add(({ const Value t101791 = element(get(self, NM(236), SITE(66944)), k_50009); truthy(t101791) ? t101791 : Value(0.0); }), Value(d_50011)); put(t101793, k_50009, t101792); t101792; }); });
return undefined;
}
// function 8228
Value w7231(const Call& c) { (void)c;     Value v_50046 = c[0]; 
return Value(less(v_50046, Value(21.5), 1));
}
// function 8379
Value w7255(const Call& c) { (void)c;     Value a2_50104 = c[0]; const Value t102117 = listOf(c[1]); Value v_50105 = element(t102117, 1.0); Value g_50106 = element(t102117, 2.0); 
return add(a2_50104, Value((num(v_50105) * num(g_50106))));
}
// zOf 8512
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50198 = c[0]; Value at15_50199 = c[1]; Value dir_50200 = c[2]; 
return (less(dir_50200, Value(0.0), 1) ? Value(({ double t102276 = G.OURS_233; (t102276 + (G.LANE_232 * num(at15_50199))); })) : ({ Value t102279 = ({ const Value t102277[] = {q2_50198}; call(G.base_239, undefined, t102277, uint32_t(1)); }); add(t102279, Value(({ double t102278 = G.LANE_232; (t102278 * ((-num(at15_50199)) - 1.0)); }))); }));
}
// n 9762
Value w7385(const Call& c) { (void)c;     Value r_50756 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t103277[] = {Value(4.0)}; call(r_50756, undefined, t103277, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// PX0 12145
Value w7515(const Call& c) { (void)c;     Value K_51405 = c[0]; Value X_51406 = c[1]; 
return ({ const Value t104576 = K_51405; ({ const Value t104577[] = {X_51406, Value(54.0)}; invoke(t104576, NM(311), SITE(69063), t104577, uint32_t(2)); }); });
}
// function 12226
Value w7530(const Call& c) { (void)c;     Value q2_51505 = c[0]; 
return element(q2_51505, 1.0);
}
// clock 12453
Value w7542(const Call& c) { (void)c;     Value P15_51572 = c[0]; Value a2_51573 = c[1]; Value b_51574 = c[2]; Value r_51575 = c[3]; 
(void)({ const Value t104877 = P15_51572; ({ const Value t104878[] = {a2_51573, b_51574, r_51575, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t104877, NM(246), SITE(69293), t104878, uint32_t(4)); }); });
(void)({ const Value t104879 = P15_51572; ({ const Value t104880[] = {listed({listed({listed({a2_51573, b_51574}), listed({a2_51573, add(b_51574, Value((num(r_51575) * 0.7)))})}), listed({listed({a2_51573, b_51574}), listed({add(a2_51573, Value((num(r_51575) * 0.5))), add(b_51574, Value((num(r_51575) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t104879, NM(261), SITE(69294), t104880, uint32_t(3)); }); });
return undefined;
}
// h4 12970
Value f7585(double q3_51785, Value T5_51775, Box* e_51780) { Globals& G = *now_; 
return ({ const Value t105500[] = {get(T5_51775, NM(251), SITE(69614)), e_51780->v, Value((q3_51785 + 80.0))}; call(G.hash_228, undefined, t105500, uint32_t(3)); });
}
// promenade 12976
Value w7586(const Call& c) { Globals& G = *now_; (void)c;     Value K_51786 = c[0]; Value l_51787 = c[1]; Value T5_51788 = c[2]; 
Value P15_51789 = f128(K_51786, made(SHAPE(38), {get(element(l_51787, 0.0), NM(7), SITE(69615)), get(element(l_51787, 0.0), NM(8), SITE(69616)), get(T5_51788, NM(250), SITE(69617)), ({ const Value t105501[] = {K_51786, get(T5_51788, NM(133), SITE(69618))}; call(G.matAt_541, undefined, t105501, uint32_t(2)); }), get(T5_51788, NM(254), SITE(69619)), get(T5_51788, NM(152), SITE(69620))}), undefined); double w_51790 = ({ double t105505 = ({ Value t105504 = get(({ const Value t105502 = l_51787; ({ const Value t105503[] = {Value((-1.0))}; invoke(t105502, NM(53), SITE(69621), t105503, uint32_t(1)); }); }), NM(7), SITE(69622)); (num(t105504) - num(get(element(l_51787, 0.0), NM(7), SITE(69623)))); }); (t105505 / num(get(T5_51788, NM(250), SITE(69624)))); });
(void)({ const Value t105506 = P15_51789; ({ const Value t105507[] = {({ Arr* t105508 = array(3); t105508->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_51790), Value(1.05)})})); t105508->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_51790), Value(0.6)})})); spread(t105508, ({ const Value t105509 = l_51787; ({ const Value t105510[] = {Value(function(w7588, "", 1, {l_51787, T5_51788}, 2))}; invoke(t105509, NM(16), SITE(69625), t105510, uint32_t(1)); }); })); Value{t105508}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t105506, NM(261), SITE(69626), t105507, uint32_t(3)); }); });
for (Walk t105511(l_51787); t105511.next();) { Value p_51794 = t105511.now();
{
if ((Jmod(num(get(p_51794, NM(135), SITE(69627))), 7.0) == 3.0)) {
{
double u_51795 = f7587(p_51794, l_51787, T5_51788);
(void)({ const Value t105512 = P15_51789; ({ const Value t105513[] = {listed({listed({listed({Value(u_51795), Value(0.0)}), listed({Value(u_51795), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t105512, NM(261), SITE(69628), t105513, uint32_t(3)); }); });
(void)({ const Value t105514 = P15_51789; ({ const Value t105515[] = {Value((u_51795 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t105514, NM(107), SITE(69629), t105515, uint32_t(5)); }); });
(void)({ const Value t105516 = P15_51789; ({ const Value t105517[] = {Value(u_51795), Value(4.8), Value(3.0), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t105516, NM(272), SITE(69630), t105517, uint32_t(6)); }); });
(void)({ const Value t105518 = P15_51789; ({ const Value t105519[] = {Value(u_51795), Value(4.7), Value(3.6), G.WARM4_422, Value(0.2), Value(0.4)}; invoke(t105518, NM(274), SITE(69631), t105519, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t105520 = (Jmod(num(get(p_51794, NM(135), SITE(69632))), 7.0) == 6.0); !t105520 ? Value(t105520) : Value(double(i32(num(get(T5_51788, NM(251), SITE(69633)))) & i32(1.0))); }))) {
(void)({ const Value t105521 = P15_51789; ({ const Value t105522[] = {Value(f7587(p_51794, l_51787, T5_51788)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_51794, NM(197), SITE(69634)))))), TX(86), Value(double(i32(num(({ Value t105523 = get(p_51794, NM(135), SITE(69635)); add(t105523, get(T5_51788, NM(251), SITE(69636))); }))) & i32(7.0)))}; invoke(t105521, NM(276), SITE(69637), t105522, uint32_t(5)); }); });
}
}
}
return undefined;
}
// familyOf 13462
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value i_52068 = c[0]; 
bool alp2_52069 = (equal(get(i_52068, NM(393), SITE(70114)), TX(6572)) || equal(get(i_52068, NM(393), SITE(70115)), TX(197))); bool slate_52070 = (equal(get(i_52068, NM(393), SITE(70116)), TX(6573)) || equal(get(i_52068, NM(393), SITE(70117)), TX(6574)));
return made(SHAPE(1293), {Value(alp2_52069), (truthy(({ const Value t106225 = G.LOWLAND_578; ({ const Value t106226[] = {get(i_52068, NM(393), SITE(70118))}; invoke(t106225, NM(57), SITE(70119), t106226, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_52070 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_52069 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t106227 = G.LOWLAND_578; ({ const Value t106228[] = {get(i_52068, NM(393), SITE(70120))}; invoke(t106227, NM(57), SITE(70121), t106228, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_52069 ? 7.7 : 10.3))});
}
// function 13557
Value w7675(const Call& c) { (void)c;   const Value S37_52131 = c.fn->held_()[0];  Value x_52147 = c[0]; 
return listed({x_52147, ({ const Value t106412 = S37_52131; ({ const Value t106413[] = {x_52147, ({ const Value t106414 = S37_52131; ({ const Value t106415[] = {x_52147}; invoke(t106414, NM(212), SITE(70235), t106415, uint32_t(1)); }); })}; invoke(t106412, NM(197), SITE(70236), t106413, uint32_t(2)); }); })});
}
// function 13721
Value w7696(const Call& c) { (void)c;     Value q2_52274 = c[0]; 
return Value((num(q2_52274) * 0.55));
}
// function 16301
Value w7875(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_53457 = c.fn->held_()[0];  const Value t110331 = listOf(c[0]); Value a2_53463 = element(t110331, 0.0); Value h4_53464 = element(t110331, 1.0); Value k_53465 = element(t110331, 2.0); 
double w_53466 = 13.0; double b_53467 = (num(h4_53464) * 0.5); Value wall5_53468 = (equal(k_53465, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t110332 = P15_53457; ({ const Value t110333[] = {add(a2_53463, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_53468}; invoke(t110332, NM(107), SITE(72942), t110333, uint32_t(5)); }); });
(void)({ const Value t110334 = P15_53457; ({ const Value t110335[] = {listed({listed({add(a2_53463, Value(9.0)), Value(24.0)}), listed({add(a2_53463, Value(14.0)), Value(38.0)}), listed({add(a2_53463, Value(50.0)), Value(38.0)}), listed({add(a2_53463, Value(55.0)), Value(24.0)})}), ({ const Value t110336 = P15_53457; ({ const Value t110337[] = {G.COPPER2_675}; invoke(t110336, NM(264), SITE(72943), t110337, uint32_t(1)); }); })}; invoke(t110334, NM(260), SITE(72944), t110335, uint32_t(2)); }); });
(void)({ const Value t110338 = P15_53457; ({ const Value t110339[] = {a2_53463, Value(0.0), Value(w_53466), Value(b_53467), wall5_53468}; invoke(t110338, NM(107), SITE(72945), t110339, uint32_t(5)); }); });
(void)({ const Value t110340 = P15_53457; ({ const Value t110341[] = {listed({listed({a2_53463, Value(0.0)}), listed({a2_53463, Value(b_53467)}), listed({add(a2_53463, Value(w_53466)), Value(b_53467)}), listed({add(a2_53463, Value(w_53466)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_53465) * 0.05)))}; invoke(t110340, NM(267), SITE(72946), t110341, uint32_t(3)); }); });
if (equal(k_53465, Value(2.0))) {
{
(void)({ const Value t110342 = P15_53457; ({ const Value t110343[] = {listed({listed({Value((num(a2_53463) - 1.0)), Value(b_53467)}), listed({add(a2_53463, Value(2.0)), Value((b_53467 + 8.0))}), listed({add(a2_53463, Value(2.0)), Value((b_53467 + 16.0))}), listed({a2_53463, Value((b_53467 + 18.0))}), listed({add(a2_53463, Value(3.0)), Value((b_53467 + 27.0))}), listed({add(a2_53463, Value(5.2)), Value((b_53467 + 30.0))}), listed({add(a2_53463, Value((w_53466 / 2.0))), h4_53464}), listed({add(a2_53463, Value(7.8)), Value((b_53467 + 30.0))}), listed({add(a2_53463, Value(10.0)), Value((b_53467 + 27.0))}), listed({add(a2_53463, Value(13.0)), Value((b_53467 + 18.0))}), listed({add(a2_53463, Value(11.0)), Value((b_53467 + 16.0))}), listed({add(a2_53463, Value(11.0)), Value((b_53467 + 8.0))}), listed({add(a2_53463, Value(14.0)), Value(b_53467)})}), G.COPPER2_675}; invoke(t110342, NM(260), SITE(72947), t110343, uint32_t(2)); }); });
}
} else {
if (equal(k_53465, Value(3.0))) {
{
(void)({ const Value t110344 = P15_53457; ({ const Value t110345[] = {listed({listed({Value((num(a2_53463) - 1.0)), Value(b_53467)}), listed({Value((num(a2_53463) - 1.4)), Value((b_53467 + 5.0))}), listed({add(a2_53463, Value(2.0)), Value((b_53467 + 12.0))}), listed({add(a2_53463, Value(3.6)), Value((b_53467 + 13.0))}), listed({add(a2_53463, Value(3.6)), Value((b_53467 + 20.0))}), listed({add(a2_53463, Value(2.6)), Value((b_53467 + 24.0))}), listed({add(a2_53463, Value((w_53466 / 2.0))), h4_53464}), listed({add(a2_53463, Value(10.4)), Value((b_53467 + 24.0))}), listed({add(a2_53463, Value(9.4)), Value((b_53467 + 20.0))}), listed({add(a2_53463, Value(9.4)), Value((b_53467 + 13.0))}), listed({add(a2_53463, Value(11.0)), Value((b_53467 + 12.0))}), listed({add(a2_53463, Value(14.4)), Value((b_53467 + 5.0))}), listed({add(a2_53463, Value(14.0)), Value(b_53467)})}), G.COPPER2_675}; invoke(t110344, NM(260), SITE(72948), t110345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t110346 = P15_53457; ({ const Value t110347[] = {listed({listed({Value((num(a2_53463) - 0.8)), Value(b_53467)}), listed({add(a2_53463, Value((w_53466 / 2.0))), h4_53464}), listed({add(add(a2_53463, Value(w_53466)), Value(0.8)), Value(b_53467)})}), (truthy(k_53465) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_675)}; invoke(t110346, NM(260), SITE(72949), t110347, uint32_t(2)); }); });
}
}
(void)({ const Value t110348 = P15_53457; ({ const Value t110349[] = {add(a2_53463, Value((w_53466 / 2.0))), Value((b_53467 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t110348, NM(246), SITE(72950), t110349, uint32_t(5)); }); });
return undefined;
}
// bavfarm 16476
Value w7886(const Call& c) { (void)c;     Value K_53555 = c[0]; Value i_53556 = c[1]; Value T5_53557 = c[2]; 
Value P15_53558 = f128(K_53555, T5_53557, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t110613 = T5_53557; ({ const Value t110614[] = {Value(1.0)}; invoke(t110613, NM(152), SITE(73118), t110614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_53559 = ({ Value t110617 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t110617, double(i32((num(({ const Value t110615 = T5_53557; ({ const Value t110616[] = {Value(2.0)}; invoke(t110615, NM(152), SITE(73119), t110616, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_53560 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t110618 = P15_53558; ({ const Value t110619[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_53560, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t110618, NM(90), SITE(73120), t110619, uint32_t(9)); }); });
(void)({ const Value t110620 = P15_53558; ({ const Value t110621[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_53559}; invoke(t110620, NM(107), SITE(73121), t110621, uint32_t(5)); }); });
(void)({ const Value t110622 = P15_53558; ({ const Value t110623[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t110622, NM(107), SITE(73122), t110623, uint32_t(5)); }); });
(void)({ const Value t110624 = P15_53558; ({ const Value t110625[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_53560}; invoke(t110624, NM(260), SITE(73123), t110625, uint32_t(2)); }); });
(void)({ const Value t110626 = P15_53558; ({ const Value t110627[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_53559}; invoke(t110626, NM(260), SITE(73124), t110627, uint32_t(2)); }); });
(void)({ const Value t110628 = P15_53558; ({ const Value t110629[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_53556, NM(131), SITE(73125)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t110628, NM(269), SITE(73126), t110629, uint32_t(10)); }); });
(void)({ const Value t110630 = P15_53558; ({ const Value t110631[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_53559}; invoke(t110630, NM(107), SITE(73127), t110631, uint32_t(5)); }); });
if ((less(get(get(K_53555, NM(186), SITE(73128)), NM(278), SITE(73129)), Value(0.1), 1) && less(get(K_53555, NM(347), SITE(73130)), Value(0.3), 0))) {
(void)({ const Value t110632 = P15_53558; ({ const Value t110633[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t110636 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t110636, double(i32((num(({ const Value t110634 = T5_53557; ({ const Value t110635[] = {Value(4.0)}; invoke(t110634, NM(152), SITE(73131), t110635, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t110632, NM(107), SITE(73132), t110633, uint32_t(6)); }); });
}
(void)({ const Value t110637 = P15_53558; ({ const Value t110638[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t110639 = P15_53558; ({ const Value t110640[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t110639, NM(264), SITE(73133), t110640, uint32_t(1)); }); })}; invoke(t110637, NM(260), SITE(73134), t110638, uint32_t(2)); }); });
(void)({ const Value t110641 = P15_53558; ({ const Value t110642[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t110641, NM(107), SITE(73135), t110642, uint32_t(5)); }); });
(void)({ const Value t110643 = P15_53558; ({ const Value t110644[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t110643, NM(260), SITE(73136), t110644, uint32_t(2)); }); });
(void)({ const Value t110645 = P15_53558; ({ const Value t110646[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53556, NM(131), SITE(73137))), 6.0))}; invoke(t110645, NM(276), SITE(73138), t110646, uint32_t(5)); }); });
if (less(({ const Value t110647 = T5_53557; ({ const Value t110648[] = {Value(5.0)}; invoke(t110647, NM(152), SITE(73139), t110648, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_53561 = 0.0;
for (; (e_53561 < 5.0); (e_53561 = (e_53561 + 1.0))) {
(void)({ const Value t110650 = P15_53558; ({ const Value t110651[] = {Value((43.0 + (e_53561 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t110650, NM(107), SITE(73140), t110651, uint32_t(5)); }); });
} }
}
return undefined;
}
// paddle 16736
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value K_53724 = c[0]; Value i_53725 = c[1]; Value T5_53726 = c[2]; 
Value A3_53727 = ({ const Value t111114[] = {K_53724, i_53725, T5_53726, Value(4.0), Value(520.0)}; call(G.afloat_674, undefined, t111114, uint32_t(5)); });
if (!truthy(A3_53727)) {
return undefined;
}
Value P15_53728 = ({ Value t111115 = get(A3_53727, NM(550), SITE(73402)); f128(K_53724, t111115, made(SHAPE(209), {get(A3_53727, NM(139), SITE(73403))})); });
(void)({ const Value t111116[] = {K_53724, P15_53728, Value((-31.0)), Value(34.0)}; call(G.wake2_673, undefined, t111116, uint32_t(4)); });
(void)({ const Value t111117 = P15_53728; ({ const Value t111118[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t111117, NM(260), SITE(73404), t111118, uint32_t(2)); }); });
(void)({ const Value t111119 = P15_53728; ({ const Value t111120[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_53727, NM(250), SITE(73405))))))}; invoke(t111119, NM(261), SITE(73406), t111120, uint32_t(3)); }); });
(void)({ const Value t111121 = P15_53728; ({ const Value t111122[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t111121, NM(107), SITE(73407), t111122, uint32_t(5)); }); });
(void)({ const Value t111123 = P15_53728; ({ const Value t111124[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_53725, NM(131), SITE(73408)), made(SHAPE(453), {Value(1.0)})}; invoke(t111123, NM(269), SITE(73409), t111124, uint32_t(10)); }); });
(void)({ const Value t111125 = P15_53728; ({ const Value t111126[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111125, NM(107), SITE(73410), t111126, uint32_t(5)); }); });
(void)({ const Value t111127 = P15_53728; ({ const Value t111128[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_53728, NM(254), SITE(73411)), Value(0.8)}; invoke(t111127, NM(261), SITE(73412), t111128, uint32_t(3)); }); });
(void)({ const Value t111129 = P15_53728; ({ const Value t111130[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t111129, NM(260), SITE(73413), t111130, uint32_t(2)); }); });
(void)({ const Value t111131 = P15_53728; ({ const Value t111132[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t111131, NM(260), SITE(73414), t111132, uint32_t(2)); }); });
Value l_53729 = Value(array());
{ double e_53730 = 0.0;
for (; (e_53730 < 7.0); (e_53730 = (e_53730 + 1.0))) {
{
double u_53731 = ((e_53730 / 6.0) * M_PI);
(void)({ const Value t111134 = l_53729; ({ const Value t111135[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_53731) * 4.2))), Value((1.2 + (std::sin(u_53731) * 3.6)))})})}; invoke(t111134, NM(2), SITE(73415), t111135, uint32_t(1)); }); });
}
} }
(void)({ const Value t111136 = P15_53728; ({ const Value t111137[] = {l_53729, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t111136, NM(261), SITE(73416), t111137, uint32_t(3)); }); });
(void)({ const Value t111138 = P15_53728; ({ const Value t111139[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t111138, NM(107), SITE(73417), t111139, uint32_t(5)); }); });
(void)({ const Value t111140 = P15_53728; ({ const Value t111141[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t111140, NM(107), SITE(73418), t111141, uint32_t(5)); }); });
(void)({ const Value t111142 = P15_53728; ({ const Value t111143[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t111142, NM(107), SITE(73419), t111143, uint32_t(6)); }); });
(void)({ const Value t111144 = P15_53728; ({ const Value t111145[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t111144, NM(275), SITE(73420), t111145, uint32_t(8)); }); });
{ double e_53732 = 0.0;
for (; (e_53732 < 13.0); (e_53732 = (e_53732 + 1.0))) {
if (((less(({ const Value t111147 = T5_53726; ({ const Value t111148[] = {Value(5.0), Value(e_53732)}; invoke(t111147, NM(152), SITE(73421), t111148, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_53724, NM(145), SITE(73422)), NM(128), SITE(73423)), Value(0.1), 0)) && less(get(get(K_53724, NM(186), SITE(73424)), NM(367), SITE(73425)), Value((-3.0)), 1))) {
(void)({ const Value t111149 = P15_53728; ({ const Value t111150[] = {Value(((-23.0) + (e_53732 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t111151 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t111151, Jmod(e_53732, 4.0)); }), Value(false)}; invoke(t111149, NM(107), SITE(73426), t111150, uint32_t(6)); }); });
}
} }
(void)({ const Value t111152 = P15_53728; ({ const Value t111153[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_53728, NM(254), SITE(73427)), Value(0.8)}; invoke(t111152, NM(261), SITE(73428), t111153, uint32_t(3)); }); });
(void)({ const Value t111154[] = {K_53724, P15_53728, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_433, undefined, t111154, uint32_t(5)); });
return undefined;
}
// manor 16821
Value w7909(const Call& c) { (void)c;     Value K_53772 = c[0]; Value i_53773 = c[1]; Value T5_53774 = c[2]; 
Value P15_53775 = f128(K_53772, T5_53774, made(SHAPE(1285), {Value(1.0)})); Value wall5_53776 = ({ Value t111282 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t111282, double(i32((num(({ const Value t111280 = T5_53774; ({ const Value t111281[] = {Value(1.0)}; invoke(t111280, NM(152), SITE(73503), t111281, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111283 = P15_53775; ({ const Value t111284[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_53776, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t111283, NM(90), SITE(73504), t111284, uint32_t(8)); }); });
(void)({ const Value t111285 = P15_53775; ({ const Value t111286[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_53773, NM(131), SITE(73505)), made(SHAPE(1322), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t111285, NM(269), SITE(73506), t111286, uint32_t(10)); }); });
(void)({ const Value t111287 = P15_53775; ({ const Value t111288[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_53776}; invoke(t111287, NM(107), SITE(73507), t111288, uint32_t(5)); }); });
(void)({ const Value t111289 = P15_53775; ({ const Value t111290[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t111289, NM(260), SITE(73508), t111290, uint32_t(2)); }); });
{ double e_53777 = 0.0;
for (; (e_53777 < 5.0); (e_53777 = (e_53777 + 1.0))) {
(void)({ const Value t111292 = P15_53775; ({ const Value t111293[] = {Value(((-6.9) + (e_53777 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t111292, NM(107), SITE(73509), t111293, uint32_t(5)); }); });
} }
(void)({ const Value t111294 = P15_53775; ({ const Value t111295[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_53773, NM(131), SITE(73510)), Value(1.0))}; invoke(t111294, NM(269), SITE(73511), t111295, uint32_t(9)); }); });
(void)({ const Value t111296 = P15_53775; ({ const Value t111297[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t111296, NM(107), SITE(73512), t111297, uint32_t(5)); }); });
(void)({ const Value t111298 = P15_53775; ({ const Value t111299[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t111298, NM(246), SITE(73513), t111299, uint32_t(4)); }); });
for (Walk t111300(listed({Value((-16.0)), Value(14.0)})); t111300.next();) { Value a2_53778 = t111300.now();
(void)({ const Value t111301 = P15_53775; ({ const Value t111302[] = {a2_53778, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t111301, NM(107), SITE(73514), t111302, uint32_t(5)); }); });
}
(void)({ const Value t111303 = P15_53775; ({ const Value t111304[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(86), Value(2.0)}; invoke(t111303, NM(276), SITE(73515), t111304, uint32_t(5)); }); });
(void)({ const Value t111305 = P15_53775; ({ const Value t111306[] = {Value(38.0), Value(0.0), Value(21.0), TX(86), Value(4.0)}; invoke(t111305, NM(276), SITE(73516), t111306, uint32_t(5)); }); });
(void)({ const Value t111307 = P15_53775; ({ const Value t111308[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(86), Value(5.0)}; invoke(t111307, NM(276), SITE(73517), t111308, uint32_t(5)); }); });
(void)({ const Value t111309 = P15_53775; ({ const Value t111310[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t111309, NM(267), SITE(73518), t111310, uint32_t(3)); }); });
if (less(get(T5_53774, NM(250), SITE(73519)), Value(1.2), 1)) {
(void)({ const Value t111311 = P15_53775; ({ const Value t111312[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_53772, NM(347), SITE(73520)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t111311, NM(263), SITE(73521), t111312, uint32_t(5)); }); });
}
return undefined;
}
// pier 16879
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value K_53802 = c[0]; Value i_53803 = c[1]; Value T5_53804 = c[2]; 
Value y_53805 = ({ const Value t111380 = K_53802; ({ const Value t111381[] = {Value(0.0), get(i_53803, NM(133), SITE(73561))}; invoke(t111380, NM(312), SITE(73562), t111381, uint32_t(2)); }); }); Value P15_53806 = ({ Value t111385 = ({ Obj* t111382 = object(2); copyInto(t111382, T5_53804); t111382->put(NM(8), y_53805); Value{t111382}; }); f128(K_53802, t111385, made(SHAPE(209), {Value((less(({ const Value t111383 = T5_53804; ({ const Value t111384[] = {Value(1.0)}; invoke(t111383, NM(152), SITE(73563), t111384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_53807 = 4.4; Value w_53808 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_53809 = Value(array());
{ double a2_53810 = (-130.0);
for (; (a2_53810 <= 130.0); (void)(a2_53810 = (a2_53810 + 9.0))) {
(void)({ const Value t111387 = l_53809; ({ const Value t111388[] = {listed({listed({Value(a2_53810), Value((-0.4))}), listed({Value(a2_53810), Value(D10_53807)})})}; invoke(t111387, NM(2), SITE(73564), t111388, uint32_t(1)); }); });
} }
(void)({ const Value t111389 = P15_53806; ({ const Value t111390[] = {l_53809, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_53804, NM(250), SITE(73565))))))}; invoke(t111389, NM(261), SITE(73566), t111390, uint32_t(3)); }); });
(void)({ const Value t111391 = P15_53806; ({ const Value t111392[] = {Value((-132.0)), Value(D10_53807), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t111391, NM(107), SITE(73567), t111392, uint32_t(5)); }); });
(void)({ const Value t111393 = P15_53806; ({ const Value t111394[] = {listed({listed({listed({Value((-132.0)), Value((D10_53807 + 1.7))}), listed({Value(132.0), Value((D10_53807 + 1.7))})})}), w_53808, Value(0.9)}; invoke(t111393, NM(261), SITE(73568), t111394, uint32_t(3)); }); });
(void)({ const Value t111395 = P15_53806; ({ const Value t111396[] = {Value((-24.0)), Value((D10_53807 + 0.7)), Value(48.0), Value(5.6), w_53808}; invoke(t111395, NM(107), SITE(73569), t111396, uint32_t(5)); }); });
(void)({ const Value t111397 = P15_53806; ({ const Value t111398[] = {listed({listed({Value((-26.0)), Value((D10_53807 + 6.1))}), listed({Value((-20.0)), Value((D10_53807 + 9.6))}), listed({Value(20.0), Value((D10_53807 + 9.6))}), listed({Value(26.0), Value((D10_53807 + 6.1))})}), ({ const Value t111399 = P15_53806; ({ const Value t111400[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t111399, NM(264), SITE(73570), t111400, uint32_t(1)); }); })}; invoke(t111397, NM(260), SITE(73571), t111398, uint32_t(2)); }); });
(void)({ const Value t111401 = P15_53806; ({ const Value t111402[] = {Value((-22.0)), Value((D10_53807 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_53803, NM(131), SITE(73572)), made(SHAPE(453), {Value(1.0)})}; invoke(t111401, NM(269), SITE(73573), t111402, uint32_t(10)); }); });
for (Walk t111403(listed({Value((-21.0)), Value(13.0)})); t111403.next();) { Value a2_53811 = t111403.now();
{
(void)({ const Value t111404 = P15_53806; ({ const Value t111405[] = {a2_53811, Value((D10_53807 + 0.7)), Value(8.0), Value(10.0), w_53808}; invoke(t111404, NM(107), SITE(73574), t111405, uint32_t(5)); }); });
(void)({ const Value t111406 = P15_53806; ({ const Value t111407[] = {listed({listed({Value((num(a2_53811) - 1.0)), Value((D10_53807 + 10.6))}), listed({add(a2_53811, Value(1.0)), Value((D10_53807 + 14.0))}), listed({add(a2_53811, Value(4.0)), Value((D10_53807 + 18.0))}), listed({add(a2_53811, Value(7.0)), Value((D10_53807 + 14.0))}), listed({add(a2_53811, Value(9.0)), Value((D10_53807 + 10.6))})}), ({ const Value t111408 = P15_53806; ({ const Value t111409[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t111408, NM(264), SITE(73575), t111409, uint32_t(1)); }); })}; invoke(t111406, NM(260), SITE(73576), t111407, uint32_t(2)); }); });
(void)({ const Value t111410 = P15_53806; ({ const Value t111411[] = {add(a2_53811, Value(2.0)), Value((D10_53807 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_53803, NM(131), SITE(73577)), a2_53811), made(SHAPE(453), {Value(1.0)})}; invoke(t111410, NM(269), SITE(73578), t111411, uint32_t(10)); }); });
}
}
{ double e_53812 = 0.0;
for (; (e_53812 < 14.0); (e_53812 = (e_53812 + 1.0))) {
(void)({ const Value t111413 = P15_53806; ({ const Value t111414[] = {Value(((-128.0) + (e_53812 * 19.6))), Value((D10_53807 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_53812)))}; invoke(t111413, NM(272), SITE(73579), t111414, uint32_t(6)); }); });
} }
{ double e_53813 = 0.0;
for (; (e_53813 < 14.0); (e_53813 = (e_53813 + 1.0))) {
if ((less(get(get(K_53802, NM(186), SITE(73580)), NM(367), SITE(73581)), Value((-5.0)), 1) && less(get(get(K_53802, NM(145), SITE(73582)), NM(128), SITE(73583)), Value(0.2), 0))) {
(void)({ const Value t111416 = P15_53806; ({ const Value t111417[] = {Value(({ double t111419 = ((-120.0) + (e_53813 * 18.0)); (t111419 + (7.0 * std::sin(({ double t111418 = (num(get(K_53802, NM(148), SITE(73584))) * 0.07); (t111418 + (e_53813 * 2.3)); })))); })), Value((D10_53807 + 0.7)), Value(0.6), Value(1.7), ({ Value t111420 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t111420, Jmod(e_53813, 4.0)); }), Value(false)}; invoke(t111416, NM(107), SITE(73585), t111417, uint32_t(6)); }); });
}
} }
(void)({ const Value t111421[] = {K_53802, P15_53806, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_433, undefined, t111421, uint32_t(5)); });
return undefined;
}
// viewtower 17013
Value w7920(const Call& c) { (void)c;     Value K_53870 = c[0]; Value i_53871 = c[1]; Value T5_53872 = c[2]; 
Value P15_53873 = f128(K_53870, T5_53872, made(SHAPE(1285), {Value(0.2)})); double h4_53874 = (30.0 + (12.0 * num(({ const Value t111618 = T5_53872; ({ const Value t111619[] = {Value(1.0)}; invoke(t111618, NM(152), SITE(73706), t111619, uint32_t(1)); }); })))); Value q2_53875 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t111620 = P15_53873; ({ const Value t111621[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_53874)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_53874)})}), Value(8.0), q2_53875, Value(Jmax(1.0, (0.3 * num(get(T5_53872, NM(250), SITE(73707))))))}; invoke(t111620, NM(271), SITE(73708), t111621, uint32_t(5)); }); });
(void)({ const Value t111622 = P15_53873; ({ const Value t111623[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_53874)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_53874)})})}), q2_53875, Value(Jmax(1.2, (0.5 * num(get(T5_53872, NM(250), SITE(73709))))))}; invoke(t111622, NM(261), SITE(73710), t111623, uint32_t(3)); }); });
Value l_53876 = Value(array());
{ double e_53877 = 0.0;
for (; (e_53877 < 9.0); (e_53877 = (e_53877 + 1.0))) {
(void)({ const Value t111625 = l_53876; ({ const Value t111626[] = {listed({listed({Value(((-3.0) + (double(i32(e_53877) & i32(1.0)) * 6.0))), Value(((h4_53874 * e_53877) / 9.0))}), listed({Value((3.0 - (double(i32(e_53877) & i32(1.0)) * 6.0))), Value(((h4_53874 * (e_53877 + 1.0)) / 9.0))})})}; invoke(t111625, NM(2), SITE(73711), t111626, uint32_t(1)); }); });
} }
(void)({ const Value t111627 = P15_53873; ({ const Value t111628[] = {l_53876, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t111627, NM(261), SITE(73712), t111628, uint32_t(3)); }); });
(void)({ const Value t111629 = P15_53873; ({ const Value t111630[] = {Value((-3.6)), Value(h4_53874), Value(7.2), Value(1.2), q2_53875}; invoke(t111629, NM(107), SITE(73713), t111630, uint32_t(5)); }); });
(void)({ const Value t111631 = P15_53873; ({ const Value t111632[] = {listed({listed({Value((-4.4)), Value((h4_53874 + 3.8))}), listed({Value(0.0), Value((h4_53874 + 6.4))}), listed({Value(4.4), Value((h4_53874 + 3.8))})}), ({ const Value t111633 = P15_53873; ({ const Value t111634[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t111633, NM(264), SITE(73714), t111634, uint32_t(1)); }); })}; invoke(t111631, NM(260), SITE(73715), t111632, uint32_t(2)); }); });
(void)({ const Value t111635 = P15_53873; ({ const Value t111636[] = {listed({listed({listed({Value((-3.2)), Value((h4_53874 + 1.0))}), listed({Value((-3.2)), Value((h4_53874 + 3.8))})}), listed({listed({Value(3.2), Value((h4_53874 + 1.0))}), listed({Value(3.2), Value((h4_53874 + 3.8))})})}), q2_53875, Value(1.0)}; invoke(t111635, NM(261), SITE(73716), t111636, uint32_t(3)); }); });
if (less(get(get(K_53870, NM(186), SITE(73717)), NM(367), SITE(73718)), Value((-2.0)), 1)) {
for (Walk t111637(listed({Value((-1.6)), Value(0.8)})); t111637.next();) { Value a2_53878 = t111637.now();
(void)({ const Value t111638 = P15_53873; ({ const Value t111639[] = {a2_53878, Value((h4_53874 + 0.6)), Value(0.6), Value(1.5), ({ Value t111640 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t111640, (less(a2_53878, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t111638, NM(107), SITE(73719), t111639, uint32_t(6)); }); });
}
}
return undefined;
}
// r 18053
Value w8011(const Call& c) { (void)c;   const Value h4_54419 = c.fn->held_()[0];   
return h4_54419;
}
// function 18128
Value w8022(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54466 = c.fn->held_()[0];  Value K_54467 = c[0]; Value i_54468 = c[1]; Value T5_54469 = c[2]; 
(void)({ const Value t113041 = get(K_54467, NM(154), SITE(74584)); invoke(t113041, NM(31), SITE(74585), nullptr, uint32_t(0)); });
(void)({ const Value t113042 = G.sights3_677; const Value t113043 = element(t113042, k_54466); ({ const Value t113044[] = {K_54467, i_54468, T5_54469}; call(t113043, t113042, t113044, uint32_t(3)); }); });
(void)({ const Value t113045 = get(K_54467, NM(154), SITE(74586)); invoke(t113045, NM(38), SITE(74587), nullptr, uint32_t(0)); });
return undefined;
}
// cafe 19071
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value K_54797 = c[0]; Value q2_54798 = c[1]; Value T5_54799 = c[2]; 
Value P15_54800 = f128(K_54797, T5_54799, undefined);
if ((!truthy(({ const Value t113811[] = {K_54797}; call(G.warm3_743, undefined, t113811, uint32_t(1)); })) || less(get(get(K_54797, NM(145), SITE(75062)), NM(128), SITE(75063)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_54797, NM(186), SITE(75064)), NM(367), SITE(75065)), Value((-11.0)), 1)) {
{
Value g_54801 = ({ const Value t113812[] = {K_54797, Value(4.0), Value(0.8), ({ const Value t113813 = T5_54799; ({ const Value t113814[] = {Value(9.0)}; invoke(t113813, NM(152), SITE(75066), t113814, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t113812, uint32_t(4)); });
(void)({ const Value t113815 = K_54797; ({ const Value t113816[] = {({ Value t113817 = get(q2_54798, NM(77), SITE(75067)); add(t113817, get(g_54801, NM(7), SITE(75068))); }), add(get(q2_54798, NM(133), SITE(75069)), Value(0.6)), made(SHAPE(1343), {TX(6684), TX(6685), TX(83), TX(664), Value((num(get(g_54801, NM(105), SITE(75070))) * 4.4)), get(g_54801, NM(139), SITE(75071))})}; invoke(t113815, NM(151), SITE(75072), t113816, uint32_t(3)); }); });
}
}
{ double e_54802 = 0.0;
for (; (e_54802 < 3.0); (e_54802 = (e_54802 + 1.0))) {
{
double a2_54803 = ((e_54802 - 1.0) * 3.6);
(void)({ const Value t113819[] = {P15_54800, Value(a2_54803), Value(2.5), Value(1.35), ({ Value t113821 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t113821, Jmod(double(i32(num(({ double t113820 = e_54802; add(Value(t113820), get(q2_54798, NM(135), SITE(75073))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_747, undefined, t113819, uint32_t(5)); });
(void)({ const Value t113822 = P15_54800; ({ const Value t113823[] = {Value(a2_54803), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113822, NM(263), SITE(75074), t113823, uint32_t(5)); }); });
(void)({ const Value t113824 = P15_54800; ({ const Value t113825[] = {listed({listed({listed({Value(a2_54803), Value(0.0)}), listed({Value(a2_54803), Value(0.74)})})}), get(P15_54800, NM(254), SITE(75075)), Value(1.0)}; invoke(t113824, NM(261), SITE(75076), t113825, uint32_t(3)); }); });
if (less(get(get(K_54797, NM(186), SITE(75077)), NM(367), SITE(75078)), Value((-11.0)), 1)) {
{
(void)({ const Value t113826[] = {K_54797, q2_54798, Value((a2_54803 - 0.85)), made(SHAPE(1288), {TX(921), TX(1099), Value(1.0), (truthy(double(i32(e_54802) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_54802 * 2.0))}; call(G.one2_744, undefined, t113826, uint32_t(5)); });
if (less(({ const Value t113827 = T5_54799; ({ const Value t113828[] = {Value(e_54802)}; invoke(t113827, NM(152), SITE(75079), t113828, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t113829[] = {K_54797, q2_54798, Value((a2_54803 + 0.85)), made(SHAPE(1289), {TX(921), TX(1099), Value((-1.0))}), Value(((e_54802 * 2.0) + 1.0))}; call(G.one2_744, undefined, t113829, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 19399
Value w8123(const Call& c) { Globals& G = *now_; (void)c;   const Value g_54984 = c.fn->held_()[0]; const Value late3_54981 = c.fn->held_()[1]; const Value b_54983 = c.fn->held_()[2]; const double on13_54980 = num(c.fn->held_()[3]);  Value v_54985 = c[0]; Value q2_54986 = c[1]; 
return ({ const Value t114412[] = {({ const Value t114413[] = {v_54985, element(g_54984, q2_54986), Value((0.6 * num(late3_54981)))}; call(G.mix3_225, undefined, t114413, uint32_t(3)); }), element(b_54983, q2_54986), Value(on13_54980)}; call(G.mix3_225, undefined, t114412, uint32_t(3)); });
}
// valley 19402
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value X_54989 = c[0]; Value z_54990 = c[1]; Value base10_54991 = c[2]; Value k_54992 = c[3]; Value sd_54993 = c[4]; Value w_54994 = c[5]; Value land2_54995 = c[6]; 
Value R4_54996 = ({ const Value t114416[] = {sd_54993, add(Value(1430.0), k_54992), Value((num(X_54989) / ((num(z_54990) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t114416, uint32_t(3)); }); Value q2_54997 = ({ const Value t114417[] = {sd_54993, add(Value(1440.0), k_54992), Value((num(X_54989) / ((num(z_54990) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t114417, uint32_t(3)); }); Value B13_54998 = ({ const Value t114418[] = {w_54994, X_54989}; call(G.far2_505, undefined, t114418, uint32_t(2)); });
Value T5_54999 = ({ const Value t114419[] = {sd_54993, X_54989}; call(G.terrace_755, undefined, t114419, uint32_t(2)); });
if (less(z_54990, Value(60.0), 0)) {
return ({ Value t114422 = ({ const Value t114420[] = {Value(({ double t114421 = (G.WATER_753 + 2.0); Jmax(t114421, (num(base10_54991) - 7.0)); })), Value((num(base10_54991) - 0.5)), T5_54999}; call(G.mix3_225, undefined, t114420, uint32_t(3)); }); add(t114422, Value((0.5 * num(q2_54997)))); });
}
if (less(z_54990, Value(80.0), 0)) {
return ({ Value t114425 = ({ const Value t114423[] = {Value((G.WATER_753 + 2.0)), Value(({ double t114424 = (G.WATER_753 + 2.0); Jmax(t114424, (num(base10_54991) - 5.0)); })), T5_54999}; call(G.mix3_225, undefined, t114423, uint32_t(3)); }); add(t114425, Value((0.6 * num(q2_54997)))); });
}
if (less(z_54990, Value(120.0), 0)) {
return ({ double t114427 = G.WATER_753; add(Value(t114427), (less(({ const Value t114426[] = {sd_54993, Value(1450.0), Value((num(X_54989) / 700.0))}; call(G.noise_229, undefined, t114426, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_54997) : Value((-3.0)))); });
}
if (less(z_54990, Value(200.0), 0)) {
return Value((G.WATER_753 - 4.0));
}
if (less(z_54990, Value(300.0), 0)) {
return Value((less(B13_54998, Value(262.0), 0) ? ({ double t114428 = (G.WATER_753 + 2.5); (t114428 + (1.5 * num(q2_54997))); }) : (G.WATER_753 - 4.0)));
}
if (less(z_54990, Value(600.0), 0)) {
return Value(({ double t114430 = ({ double t114429 = (G.WATER_753 + 6.0); (t114429 + (9.0 * num(add(R4_54996, Value(0.5))))); }); (t114430 + (2.0 * num(q2_54997))); }));
}
Value hill2_55000 = ({ const Value t114431[] = {sd_54993, Value(1460.0), Value((num(X_54989) / 2300.0))}; call(G.noise_229, undefined, t114431, uint32_t(3)); });
if (less(z_54990, Value(1200.0), 0)) {
return Value(({ double t114433 = ({ double t114432 = (G.WATER_753 + 66.0); (t114432 + (30.0 * num(add(R4_54996, Value((num(hill2_55000) * 0.7)))))); }); (t114433 + (7.0 * num(q2_54997))); }));
}
if (less(z_54990, Value(2400.0), 0)) {
return Value(({ double t114435 = ({ double t114434 = (G.WATER_753 + 138.0); (t114434 + (34.0 * num(R4_54996))); }); (t114435 + (9.0 * num(q2_54997))); }));
}
return Value(({ double t114439 = ({ double t114438 = ({ double t114437 = ({ double t114436 = G.WATER_753; (t114436 + (less(z_54990, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t114437 + (22.0 * num(R4_54996))); }); (t114438 + (8.0 * num(q2_54997))); }); (t114439 + (Jmax(0.0, (num(z_54990) - 6000.0)) * 0.004)); }));
}
// clock2 20495
Value w8151(const Call& c) { (void)c;     Value start3_55062 = c[0]; Value rate_55063 = c[1]; Value seconds_55064 = c[2]; 
return add(start3_55062, Value(((num(seconds_55064) * num(rate_55063)) / 3600.0)));
}
// function 22012
Value w8226(const Call& c) { (void)c;   const Value s2_55327 = c.fn->held_()[0]; const Value T5_55326 = c.fn->held_()[1]; const Value me_55328 = c.fn->held_()[2];  Value o2_55331 = c[0]; 
return Value(((((((less(get(o2_55331, NM(139), SITE(75876)), Value(0.0), 1) && !truthy(get(o2_55331, NM(541), SITE(75877)))) && !truthy(get(o2_55331, NM(605), SITE(75878)))) && !truthy(get(o2_55331, NM(2753), SITE(75879)))) && ({ Value t115078 = get(o2_55331, NM(77), SITE(75880)); less(t115078, add(s2_55327, Value(3.0)), 1); })) && ({ double t115079 = (num(get(o2_55331, NM(77), SITE(75881))) - num(s2_55327)); (t115079 < (70.0 + (Jmax(0.0, num(get(T5_55326, NM(182), SITE(75882)))) * 1.6))); })) && (std::fabs((num(get(o2_55331, NM(53), SITE(75883))) - num(me_55328))) < 0.6)));
}
// at 22264
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55367 = c[0]; 
double k_55368 = std::floor((num(s2_55367) / G.STEP_900));
Value q2_55369 = ({ const Value t115148 = get(self, NM(250), SITE(75963)); ({ const Value t115149[] = {Value(k_55368)}; invoke(t115148, NM(191), SITE(75964), t115149, uint32_t(1)); }); });
if (!truthy(q2_55369)) {
{
if (less(get(get(self, NM(250), SITE(75965)), NM(192), SITE(75966)), Value(1500.0), 1)) {
for (Walk t115150(({ const Value t115151 = get(self, NM(250), SITE(75967)); invoke(t115151, NM(458), SITE(75968), nullptr, uint32_t(0)); })); t115150.next();) { Value n3_55372 = t115150.now();
{
(void)({ const Value t115152 = get(self, NM(250), SITE(75969)); ({ const Value t115153[] = {n3_55372}; invoke(t115152, NM(516), SITE(75970), t115153, uint32_t(1)); }); });
if (less(get(get(self, NM(250), SITE(75971)), NM(192), SITE(75972)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_55370 = ({ const Value t115154 = get(self, NM(4), SITE(75973)); ({ const Value t115155[] = {Value(((k_55368 + 0.5) * G.STEP_900)), Value(0.0)}; invoke(t115154, NM(53), SITE(75974), t115155, uint32_t(2)); }); }); Value c2_55371 = ({ const Value t115156 = get(self, NM(4), SITE(75975)); ({ const Value t115157[] = {Value(((k_55368 + 0.5) * G.STEP_900))}; invoke(t115156, NM(141), SITE(75976), t115157, uint32_t(1)); }); });
(void)(q2_55369 = made(SHAPE(1362), {Value(std::floor(num(add(get(c2_55371, NM(140), SITE(75977)), Value(0.02))))), Value(std::floor(num(add(get(c2_55371, NM(250), SITE(75978)), Value(0.02))))), ({ const Value t115158 = get(self, NM(4), SITE(75979)); ({ const Value t115159[] = {Value(((k_55368 + 0.5) * G.STEP_900))}; invoke(t115158, NM(419), SITE(75980), t115159, uint32_t(1)); }); }), get(p_55370, NM(486), SITE(75981)), get(p_55370, NM(428), SITE(75982)), Value(equal(get(p_55370, NM(428), SITE(75983)), TX(196))), get(p_55370, NM(393), SITE(75984)), get(p_55370, NM(124), SITE(75985)), get(p_55370, NM(471), SITE(75986)), get(p_55370, NM(407), SITE(75987)), Value(std::fabs(num(get(p_55370, NM(501), SITE(75988))))), Value(k_55368), Value(false)}));
(void)({ const Value t115160 = get(self, NM(250), SITE(75989)); ({ const Value t115161[] = {Value(k_55368), q2_55369}; invoke(t115160, NM(194), SITE(75990), t115161, uint32_t(2)); }); });
}
}
return q2_55369;
}
// turn 23385
Value w8347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55853 = c[0]; 
Value T5_55854 = get(self, NM(550), SITE(77388));
for (Walk t116476(get(T5_55854, NM(198), SITE(77389))); t116476.next();) { Value o_55855 = t116476.now();
if ((!truthy(get(o_55855, NM(541), SITE(77390))) && (std::fabs(({ Value t116477 = get(o_55855, NM(77), SITE(77391)); (num(t116477) - num(get(T5_55854, NM(77), SITE(77392)))); })) < 190.0))) {
{
(void)f526(T5_55854, o_55855, dt_55853);
(void)({ Value t116479 = get(o_55855, NM(638), SITE(77394)); ({ const Value t116478 = get(T5_55854, NM(148), SITE(77393)); set(t116479, NM(53), t116478, SITE(77395)); t116478; }); });
}
}
}
(void)({ Value t116483 = ({ const Value t116481 = T5_55854; Value t116480 = get(t116481, NM(638), SITE(77396)); if (!truthy(t116480)) { t116480 = Value(object()); set(t116481, NM(638), t116480, SITE(77397)); } t116480; }); Value t116484 = get(T5_55854, NM(77), SITE(77398)); Value t116485 = get(({ const Value t116482[] = {T5_55854}; call(G.mine_947, undefined, t116482, uint32_t(1)); }), NM(8), SITE(77399)); f525(t116483, t116484, t116485, Value(1.0), (0.28 * num(get(T5_55854, NM(58), SITE(77400)))), dt_55853, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// lean 23435
Value w8352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55888 = c[0]; 
Value T5_55889 = get(self, NM(550), SITE(77464)); Value me_55890 = ({ const Value t116538[] = {T5_55889}; call(G.mine_947, undefined, t116538, uint32_t(1)); }); Value v_55891 = get(T5_55889, NM(182), SITE(77465));
Box* need3_55892 = box(Value(0.0)); Box* when2_55893 = box(Value(9.0)); Box* who4_55894 = box(null);
if (less(v_55891, Value(3.0), 1)) {
for (Walk t116539(get(T5_55889, NM(198), SITE(77466))); t116539.next();) { Value o_55899 = t116539.now();
{
if (truthy(get(o_55899, NM(541), SITE(77467)))) {
continue;
}
double u_55900 = (num(v_55891) - ({ Value t116540 = get(o_55899, NM(182), SITE(77468)); (num(t116540) * num(get(o_55899, NM(139), SITE(77469)))); })); double d_55901 = ({ Value t116541 = get(o_55899, NM(77), SITE(77470)); (num(t116541) - num(get(T5_55889, NM(77), SITE(77471)))); }); double far7_55902 = (less(get(o_55899, NM(139), SITE(77472)), Value(0.0), 1) ? G.SOON2_951 : 1.7);
if ((((u_55900 < 0.5) || (d_55901 < ({ double t116542 = ((-num(get(o_55899, NM(58), SITE(77473)))) / 2.0); (t116542 - num(get(me_55890, NM(197), SITE(77474)))); }))) || (({ double t116543 = (d_55901 - (num(get(o_55899, NM(58), SITE(77475))) / 2.0)); (t116543 - num(get(me_55890, NM(197), SITE(77476)))); }) > (u_55900 * far7_55902)))) {
continue;
}
(void)({ const Value t116544 = f527(T5_55889, o_55899, G.B_952); ({ const Value t116545[] = {Value(function(w8353, "", 2, {me_55890, Value(u_55900), Value(far7_55902), o_55899, want_55888, T5_55889, Value(reinterpret_cast<uint64_t>(when2_55893), 0), Value(reinterpret_cast<uint64_t>(need3_55892), 0), Value(reinterpret_cast<uint64_t>(who4_55894), 0), self}, 2))}; invoke(t116544, NM(21), SITE(77477), t116545, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_55894->v)) {
{
if ((({ const Value t116546 = self; const Value t116548 = get(t116546, NM(894), SITE(77478)); const double t116549 = (num(t116548) - num(get(T5_55889, NM(2810), SITE(77479)))); set(t116546, NM(894), Value(t116549), SITE(77480)); t116549; }) < 0.0)) {
(void)({ const double t116550 = 0.0; set(self, NM(2754), Value(t116550), SITE(77481)); t116550; });
}
}
} else {
{
(void)({ const Value t116551 = who4_55894->v; set(self, NM(936), t116551, SITE(77482)); t116551; });
if (!truthy(get(self, NM(2754), SITE(77483)))) {
({ const Value t116552 = self; const Value t116554 = get(t116552, NM(2808), SITE(77484)); const double t116555 = (num(t116554) + 1.0); set(t116552, NM(2808), Value(t116555), SITE(77485)); t116555; });
}
(void)({ const Value t116556 = need3_55892->v; set(self, NM(2754), t116556, SITE(77486)); t116556; });
(void)({ const double t116557 = 0.25; set(self, NM(894), Value(t116557), SITE(77487)); t116557; });
(void)({ const bool t116558 = true; set(T5_55889, NM(976), Value(t116558), SITE(77488)); t116558; });
}
}
if (!truthy(get(self, NM(2754), SITE(77489)))) {
return want_55888;
}
const Value t116561 = listOf(({ const Value t116559 = self; ({ const Value t116560[] = {(less(when2_55893->v, Value(9.0), 0) ? add(when2_55893->v, Value(0.1)) : Value(0.3))}; invoke(t116559, NM(435), SITE(77490), t116560, uint32_t(1)); }); })); Value lo_55895 = element(t116561, 0.0); Value hi_55896 = element(t116561, 1.0); Value y_55897 = ({ const Value t116562[] = {({ Value t116566 = (less(when2_55893->v, Value(9.0), 0) ? ({ const Value t116563 = self; ({ const Value t116564[] = {when2_55893->v}; invoke(t116563, NM(130), SITE(77491), t116564, uint32_t(1)); }); }) : Value((-num(({ const Value t116565[] = {get(T5_55889, NM(485), SITE(77492)), want_55888}; call(G.oursAt_241, undefined, t116565, uint32_t(2)); }))))); add(t116566, get(self, NM(2754), SITE(77493))); }), lo_55895, hi_55896}; call(G.clamp4_224, undefined, t116562, uint32_t(3)); }); double a2_55898 = ({ double t116567 = (-num(y_55897)); (t116567 / G.LANE3_949); });
return ((a2_55898 < 0.0) ? Value(((-num(y_55897)) / 2.4)) : ({ const Value t116568 = get(T5_55889, NM(579), SITE(77494)); ({ const Value t116569[] = {Value(a2_55898)}; invoke(t116568, NM(951), SITE(77495), t116569, uint32_t(1)); }); }));
}
// road 23876
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56158 = c[0]; Value v_56159 = c[1]; Value N8_56160 = c[2]; 
Value T5_56161 = get(self, NM(550), SITE(77977)); Value q2_56162 = get(T5_56161, NM(485), SITE(77978)); Value p_56163 = ((({ Value t117120 = get(T5_56161, NM(148), SITE(77980)); (num(t117120) - num(({ const Value t117119 = get(self, NM(53), SITE(77981)); !t117119.none() ? t117119 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(581), SITE(77979)) : null);
(void)({ const Value t117121 = get(T5_56161, NM(148), SITE(77982)); set(self, NM(53), t117121, SITE(77983)); t117121; });
(void)({ const Value t117122 = q2_56162; set(self, NM(581), t117122, SITE(77984)); t117122; });
if (truthy(({ const Value t117126 = ({ const Value t117124 = p_56163; !truthy(t117124) ? t117124 : Value((std::fabs(({ Value t117123 = get(q2_56162, NM(140), SITE(77985)); (num(t117123) - num(get(p_56163, NM(140), SITE(77986)))); })) > 0.000001)); }); !truthy(t117126) ? t117126 : Value((std::fabs(({ Value t117125 = get(q2_56162, NM(140), SITE(77987)); (num(t117125) - num(get(p_56163, NM(140), SITE(77988)))); })) < 0.9)); }))) {
{
double d2_56166 = ({ Value t117127 = get(q2_56162, NM(140), SITE(77989)); (num(t117127) - num(get(p_56163, NM(140), SITE(77990)))); });
if ((d2_56166 < 0.0)) {
{
Value f3_56167 = ({ const Value t117128[] = {Value((({ Value t117129 = get(T5_56161, NM(951), SITE(77991)); (num(t117129) - num(get(p_56163, NM(140), SITE(77992)))); }) + 1.0))}; call(G.clamp4_224, undefined, t117128, uint32_t(1)); });
(void)({ const Value t117130 = T5_56161; const Value t117132 = get(t117130, NM(951), SITE(77993)); const Value t117133 = add(t117132, Value((d2_56166 * num(f3_56167)))); set(t117130, NM(951), t117133, SITE(77994)); t117133; });
}
} else {
if ((equal(get(self, NM(158), SITE(77995)), Value(0.0)) && !truthy(get(self, NM(399), SITE(77996))))) {
{
(void)({ const Value t117134 = null; set(self, NM(158), t117134, SITE(77997)); t117134; });
(void)({ const double t117135 = Jround((num(get(p_56163, NM(140), SITE(77998))) - 0.01)); set(self, NM(198), Value(t117135), SITE(77999)); t117135; });
}
}
}
}
}
if (!equal(N8_56160, get(self, NM(140), SITE(78000)))) {
{
if (((equal(get(self, NM(158), SITE(78001)), null) && ({ Value t117136 = get(self, NM(198), SITE(78002)); less(t117136, Value((num(N8_56160) - 1.0)), 1); })) && less(N8_56160, get(self, NM(140), SITE(78003)), 0))) {
(void)({ const double t117137 = (num(N8_56160) - 1.0); set(self, NM(198), Value(t117137), SITE(78004)); t117137; });
}
(void)({ const Value t117138 = N8_56160; set(self, NM(140), t117138, SITE(78005)); t117138; });
}
}
if ((equal(get(self, NM(158), SITE(78006)), null) && ({ Value t117139 = get(self, NM(198), SITE(78007)); less(t117139, Value((num(get(q2_56162, NM(140), SITE(78008))) - 0.5)), 1); }))) {
(void)({ const double t117140 = Jmax(0.0, (std::floor(num(add(get(q2_56162, NM(140), SITE(78009)), Value(0.02)))) - 1.0)); set(self, NM(198), Value(t117140), SITE(78010)); t117140; });
}
if (!equal(get(self, NM(158), SITE(78011)), null)) {
{
(void)({ const double t117144 = ({ Value t117143 = get(self, NM(158), SITE(78012)); Jmin(num(t117143), (num(({ const Value t117141 = self; ({ const Value t117142[] = {s2_56158, v_56159}; invoke(t117141, NM(1787), SITE(78013), t117142, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(158), Value(t117144), SITE(78014)); t117144; });
}
}
Value over22_56164 = get(self, NM(2818), SITE(78015)); Value d_56165 = (truthy(over22_56164) ? ({ const Value t117145 = self; ({ const Value t117146[] = {s2_56158, ({ const Value t117147 = self; ({ const Value t117148[] = {v_56159, Value(1.8)}; invoke(t117147, NM(414), SITE(78016), t117148, uint32_t(2)); }); })}; invoke(t117145, NM(523), SITE(78017), t117146, uint32_t(2)); }); }) : null);
(void)({ const Value t117149 = d_56165; set(self, NM(603), t117149, SITE(78018)); t117149; });
if (truthy(get(self, NM(399), SITE(78019)))) {
{
if ((equal(d_56165, null) || less(d_56165, ({ const Value t117150 = self; ({ const Value t117151[] = {v_56159}; invoke(t117150, NM(414), SITE(78020), t117151, uint32_t(1)); }); }), 1))) {
(void)({ const bool t117152 = false; set(self, NM(399), Value(t117152), SITE(78021)); t117152; });
} else {
if (equal(get(self, NM(158), SITE(78022)), null)) {
(void)({ const double t117153 = 0.0; set(self, NM(158), Value(t117153), SITE(78023)); t117153; });
}
}
}
} else {
if ((!equal(d_56165, null) && less(d_56165, ({ const Value t117154 = self; ({ const Value t117155[] = {v_56159}; invoke(t117154, NM(414), SITE(78024), t117155, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t117156 = get(T5_56161, NM(951), SITE(78025)); less(t117156, Value((num(get(q2_56162, NM(140), SITE(78026))) - 0.5)), 1); }) && less(d_56165, Value(Jmax(3.0, (num(v_56159) * 0.3))), 0))) {
{
(void)({ const bool t117157 = true; set(self, NM(399), Value(t117157), SITE(78027)); t117157; });
(void)({ const double t117159 = Jround(Jmax(0.0, ({ Value t117158 = get(T5_56161, NM(951), SITE(78028)); (num(t117158) - num(get(q2_56162, NM(140), SITE(78029)))); }))); set(self, NM(158), Value(t117159), SITE(78030)); t117159; });
}
} else {
if (!equal(get(self, NM(158), SITE(78031)), null)) {
{
(void)({ const Value t117160 = null; set(self, NM(158), t117160, SITE(78032)); t117160; });
(void)({ const double t117162 = Jmax(0.0, (Jmin(num(N8_56160), num(({ const Value t117161[] = {q2_56162, Value(1.0)}; call(G.lanesOf_244, undefined, t117161, uint32_t(2)); }))) - 1.0)); set(self, NM(198), Value(t117162), SITE(78033)); t117162; });
}
}
}
}
}
}
return undefined;
}
// things3 25766
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value more7_57025 = c[0]; 
for (Keys t120123(more7_57025); t120123.next();) { Value k_57026 = t120123.now();
if (!truthy(element(G.LIFE_994, k_57026))) {
(void)({ Value t120127 = G.LIFE_994; ({ const Value t120126 = (G.DOM2_992 ? made(SHAPE(1410), {(truthy(get(element(more7_57025, k_57026), NM(121), SITE(81456))) ? ({ const Value t120124[] = {get(element(more7_57025, k_57026), NM(121), SITE(81455))}; call(G.P4_991, undefined, t120124, uint32_t(1)); }) : null), (truthy(get(element(more7_57025, k_57026), NM(198), SITE(81458))) ? ({ const Value t120125[] = {get(element(more7_57025, k_57026), NM(198), SITE(81457))}; call(G.P4_991, undefined, t120125, uint32_t(1)); }) : null)}) : element(more7_57025, k_57026)); put(t120127, k_57026, t120126); t120126; }); });
}
}
return undefined;
}
// talk 26134
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value t_57081 = c[0]; 
return made(SHAPE(1416), {listed({Value((0.3 + (0.08 * num(({ const Value t120197[] = {Value((num(t_57081) * 2.3))}; call(G.sin2_1006, undefined, t120197, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t120198[] = {Value((num(t_57081) * 3.1))}; call(G.sin2_1006, undefined, t120198, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t120199[] = {Value((num(t_57081) * 1.7))}; call(G.sin2_1006, undefined, t120199, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t120200[] = {Value(0.0), ({ const Value t120201[] = {Value((num(t_57081) * 1.9))}; call(G.sin2_1006, undefined, t120201, uint32_t(1)); })}; call(G.max2_1009, undefined, t120200, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t120202[] = {Value((num(t_57081) * 2.0))}; call(G.sin2_1006, undefined, t120202, uint32_t(1)); }))))});
}
// dustoff 26314
Value w8638(const Call& c) { Globals& G = *now_; (void)c;     Value t_57202 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t120410[] = {Value((num(t_57202) * 12.0))}; call(G.sin2_1006, undefined, t120410, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t120411[] = {Value(((num(t_57202) * 12.0) + 2.0))}; call(G.sin2_1006, undefined, t120411, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// function 30917
Value w8814(const Call& c) { (void)c;     Value a2_57840 = c[0]; 
return (truthy(({ const Value t121587 = ({ const Value t121586 = a2_57840; !truthy(t121586) ? t121586 : Value(!truthy(get(a2_57840, NM(955), SITE(82265)))); }); !truthy(t121587) ? t121587 : lengthOf(get(get(a2_57840, NM(631), SITE(82266)), NM(1520), SITE(82267)), SITE(82268)); })) ? a2_57840 : null);
}
// function 32664
Value w8944(const Call& c) { (void)c;   const Value K_58466 = c.fn->held_()[0]; const Value g_58468 = c.fn->held_()[1]; const Value z_58469 = c.fn->held_()[2]; const double k_58470 = num(c.fn->held_()[3]);   
Value X_58472 = ({ const Value t123806 = K_58466; ({ const Value t123807[] = {get(g_58468, NM(77), SITE(83904)), z_58469}; invoke(t123806, NM(311), SITE(83905), t123807, uint32_t(2)); }); });
(void)({ const Value t123808 = get(K_58466, NM(154), SITE(83906)); invoke(t123808, NM(31), SITE(83907), nullptr, uint32_t(0)); });
(void)({ const Value t123809 = get(K_58466, NM(154), SITE(83908)); ({ const Value t123810[] = {X_58472, Value(0.0)}; invoke(t123809, NM(195), SITE(83909), t123810, uint32_t(2)); }); });
(void)({ const Value t123811 = get(K_58466, NM(154), SITE(83910)); ({ const Value t123812[] = {Value(k_58470), Value(1.0)}; invoke(t123811, NM(170), SITE(83911), t123812, uint32_t(2)); }); });
(void)({ const Value t123813 = get(K_58466, NM(154), SITE(83912)); ({ const Value t123814[] = {Value((-num(X_58472))), Value(0.0)}; invoke(t123813, NM(195), SITE(83913), t123814, uint32_t(2)); }); });
(void)({ const Value t123815 = K_58466; ({ const Value t123816[] = {g_58468, z_58469}; invoke(t123815, NM(1500), SITE(83914), t123816, uint32_t(2)); }); });
(void)({ const Value t123817 = get(K_58466, NM(154), SITE(83915)); invoke(t123817, NM(38), SITE(83916), nullptr, uint32_t(0)); });
return undefined;
}
// function 32673
Value w8945(const Call& c) { (void)c;   const Value K_58466 = c.fn->held_()[0]; const Value g_58468 = c.fn->held_()[1]; const Value z_58469 = c.fn->held_()[2];   
return ({ const Value t123818 = K_58466; ({ const Value t123819[] = {g_58468, z_58469}; invoke(t123818, NM(1500), SITE(83917), t123819, uint32_t(2)); }); });
}
// laneZ2 32723
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value d_58476 = c[0]; 
return Value((30.0 - ({ Value t123832 = ({ const Value t123831[] = {d_58476}; call(G.slip_779, undefined, t123831, uint32_t(1)); }); (num(t123832) * num(get(G.STOP_774, NM(879), SITE(83924)))); })));
}
// mix32 32800
Value w8951(const Call& c) { (void)c;     Value a2_58480 = c[0]; Value b_58481 = c[1]; Value u_58482 = c[2]; 
return ({ const Value t123840 = a2_58480; ({ const Value t123841[] = {Value(function(w8952, "", 2, {b_58481, u_58482}, 2))}; invoke(t123840, NM(16), SITE(83935), t123841, uint32_t(1)); }); });
}
// function 33232
static Sleeper g8982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58588 = c.fn->held_()[0]; Value S37_58589 = c[0]; 
Value n3_58590 = ({ const Value t124337 = S37_58589; ({ const Value t124338[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124337, NM(946), SITE(84303), t124338, uint32_t(3)); }); }); Value t_58591 = ({ const Value t124339[] = {S37_58589}; call(G.table3_1287, undefined, t124339, uint32_t(1)); }); Value l_58592 = Value(array()); Value c2_58593 = ({ const Value t124340 = S37_58589; ({ const Value t124341[] = {TX(1351), Value((num(get(S37_58589, NM(7), SITE(84304))) - 1.8)), get(S37_58589, NM(133), SITE(84305)), made(SHAPE(216), {({ const Value t124342 = S37_58589; ({ const Value t124343[] = {TX(1017), TX(878), TX(146)}; invoke(t124342, NM(946), SITE(84306), t124343, uint32_t(3)); }); })})}; invoke(t124340, NM(954), SITE(84307), t124341, uint32_t(4)); }); });
(void)({ const bool t124345 = ({ const bool t124344 = true; set(c2_58593, NM(979), Value(t124344), SITE(84308)); t124344; }); set(t_58591, NM(979), Value(t124345), SITE(84309)); t124345; });
{ double i_58596 = 0.0;
for (; less(Value(i_58596), n3_58590, 0); (i_58596 = (i_58596 + 1.0))) {
{
Value a2_58597 = ({ const Value t124347 = S37_58589; ({ const Value t124348[] = {({ const Value t124349 = S37_58589; ({ const Value t124350[] = {({ const Value t124351 = get(o_58588, NM(936), SITE(84310)); truthy(t124351) ? t124351 : listed({TX(715), TX(943), TX(1000), TX(765), TX(39), TX(714)}); })}; invoke(t124349, NM(946), SITE(84311), t124350, uint32_t(1)); }); }), TX(12)}; invoke(t124347, NM(947), SITE(84312), t124348, uint32_t(2)); }); });
(void)({ const Value t124352 = a2_58597; const Value t124354 = get(t124352, NM(7), SITE(84313)); const double t124355 = (num(t124354) - (i_58596 * 0.9)); set(t124352, NM(7), Value(t124355), SITE(84314)); t124355; });
(void)({ const Value t124356 = l_58592; ({ const Value t124357[] = {a2_58597}; invoke(t124356, NM(2), SITE(84315), t124357, uint32_t(1)); }); });
}
} }
Value X_58594 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t124358 = S37_58589; ({ Arr* t124359 = array(1); spread(t124359, ({ const Value t124360 = l_58592; ({ const Value t124361[] = {Value(function(w8983, "", 2, {S37_58589, X_58594}, 2))}; invoke(t124360, NM(16), SITE(84316), t124361, uint32_t(1)); }); })); const Value t124359r = invoke(t124358, NM(285), SITE(84317), t124359->a, uint32_t(t124359->n)); keep(t124359); t124359r; }); })});
(void)(co_await Each{({ const Value t124362 = element(l_58592, 0.0); ({ const Value t124363[] = {TX(202), Value(2.4)}; invoke(t124362, NM(949), SITE(84318), t124363, uint32_t(2)); }); })});
(void)({ const bool t124365 = ({ const bool t124364 = false; set(c2_58593, NM(979), Value(t124364), SITE(84319)); t124364; }); set(t_58591, NM(979), Value(t124365), SITE(84320)); t124365; });
Value seats2_58595 = ({ const Value t124366 = l_58592; ({ const Value t124367[] = {Value(function(w8984, "", 2, {X_58594, S37_58589}, 2))}; invoke(t124366, NM(16), SITE(84321), t124367, uint32_t(1)); }); });
{ double r_58602 = 0.0;
for (; ({ double t124371 = r_58602; less(Value(t124371), ({ const Value t124369 = S37_58589; ({ const Value t124370[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t124369, NM(946), SITE(84322), t124370, uint32_t(3)); }); }), 0); }); (r_58602 = (r_58602 + 1.0))) {
{
(void)(co_await Each{({ const Value t124372 = S37_58589; ({ Arr* t124373 = array(1); spread(t124373, ({ const Value t124374 = l_58592; ({ const Value t124375[] = {Value(function(w8985, "", 1, {S37_58589, o_58588}, 2))}; invoke(t124374, NM(16), SITE(84323), t124375, uint32_t(1)); }); })); const Value t124373r = invoke(t124372, NM(285), SITE(84324), t124373->a, uint32_t(t124373->n)); keep(t124373); t124373r; }); })});
if (truthy(({ const Value t124376 = S37_58589; ({ const Value t124377[] = {Value(0.35)}; invoke(t124376, NM(236), SITE(84325), t124377, uint32_t(1)); }); }))) {
(void)({ const Value t124378 = S37_58589; ({ const Value t124379[] = {({ const Value t124380 = S37_58589; ({ const Value t124381[] = {TX(777), TX(1090), TX(1014)}; invoke(t124380, NM(946), SITE(84326), t124381, uint32_t(3)); }); }), Value((-22.0)), element(l_58592, 0.0)}; invoke(t124378, NM(930), SITE(84327), t124379, uint32_t(3)); }); });
}
if (truthy(({ const Value t124382 = S37_58589; ({ const Value t124383[] = {Value(0.12)}; invoke(t124382, NM(236), SITE(84328), t124383, uint32_t(1)); }); }))) {
(void)({ const Value t124384 = S37_58589; ({ const Value t124385[] = {TX(992), Value((-24.0)), element(l_58592, 0.0)}; invoke(t124384, NM(930), SITE(84329), t124385, uint32_t(3)); }); });
}
if (truthy(({ const Value t124388 = get(o_58588, NM(592), SITE(84330)); !truthy(t124388) ? t124388 : ({ const Value t124386 = S37_58589; ({ const Value t124387[] = {Value(0.3)}; invoke(t124386, NM(236), SITE(84331), t124387, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124389 = o_58588; ({ const Value t124390[] = {S37_58589, l_58592}; invoke(t124389, NM(592), SITE(84332), t124390, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t124391 = l_58592; ({ const Value t124392[] = {Value(function(w8986, "", 1, {}, 2))}; invoke(t124391, NM(21), SITE(84333), t124392, uint32_t(1)); }); });
(void)({ const Value t124393 = seats2_58595; ({ const Value t124394[] = {Value(function(w8987, "", 1, {}, 2))}; invoke(t124393, NM(21), SITE(84334), t124394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124395 = S37_58589; ({ Arr* t124396 = array(2); t124396->push(({ const Value t124397 = element(l_58592, 0.0); ({ const Value t124398[] = {TX(202), Value(3.0)}; invoke(t124397, NM(949), SITE(84335), t124398, uint32_t(2)); }); })); spread(t124396, ({ const Value t124401 = ({ const Value t124399 = l_58592; ({ const Value t124400[] = {Value(1.0)}; invoke(t124399, NM(226), SITE(84336), t124400, uint32_t(1)); }); }); ({ const Value t124402[] = {Value(function(w8988, "", 1, {S37_58589}, 2))}; invoke(t124401, NM(16), SITE(84337), t124402, uint32_t(1)); }); })); const Value t124396r = invoke(t124395, NM(285), SITE(84338), t124396->a, uint32_t(t124396->n)); keep(t124396); t124396r; }); })});
(void)({ const bool t124404 = ({ const bool t124403 = true; set(c2_58593, NM(955), Value(t124403), SITE(84339)); t124403; }); set(t_58591, NM(955), Value(t124404), SITE(84340)); t124404; });
(void)(co_await Each{({ const Value t124405 = S37_58589; ({ Arr* t124406 = array(1); spread(t124406, ({ const Value t124407 = l_58592; ({ const Value t124408[] = {Value(function(w8989, "", 1, {}, 2))}; invoke(t124407, NM(16), SITE(84341), t124408, uint32_t(1)); }); })); const Value t124406r = invoke(t124405, NM(285), SITE(84342), t124406->a, uint32_t(t124406->n)); keep(t124406); t124406r; }); })});
co_return undefined;
}
Value w8982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37314
static Sleeper g9031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58714 = c[0]; 
Value a2_58715 = ({ const Value t124838 = S37_58714; ({ const Value t124839[] = {({ const Value t124840 = S37_58714; ({ const Value t124841[] = {TX(39), TX(715), TX(969), TX(714)}; invoke(t124840, NM(946), SITE(84667), t124841, uint32_t(4)); }); })}; invoke(t124838, NM(947), SITE(84668), t124839, uint32_t(1)); }); }); Value b_58716 = ({ const Value t124842 = S37_58714; ({ const Value t124843[] = {TX(1864), get(S37_58714, NM(7), SITE(84669)), add(get(S37_58714, NM(133), SITE(84670)), Value(0.1))}; invoke(t124842, NM(954), SITE(84671), t124843, uint32_t(3)); }); });
(void)({ const Value t124844 = TX(736); set(a2_58715, NM(57), t124844, SITE(84672)); t124844; });
(void)(co_await Each{({ const Value t124845 = a2_58715; ({ const Value t124846[] = {Value((num(get(S37_58714, NM(7), SITE(84673))) - 0.1)), get(S37_58714, NM(133), SITE(84674))}; invoke(t124845, NM(945), SITE(84675), t124846, uint32_t(2)); }); })});
(void)({ const double t124847 = 1.0; set(a2_58715, NM(139), Value(t124847), SITE(84676)); t124847; });
Value t_58717 = ({ const Value t124848 = S37_58714; ({ const Value t124849[] = {Value(25.0), Value(60.0)}; invoke(t124848, NM(140), SITE(84677), t124849, uint32_t(2)); }); });
(void)({ const Value t124850 = TX(921); set(a2_58715, NM(476), t124850, SITE(84678)); t124850; });
{ double u_58718 = 0.0;
for (; less(Value(u_58718), t_58717, 0); (void)(u_58718 = (u_58718 + 8.0))) {
{
(void)(co_await Each{({ const Value t124852 = a2_58715; ({ const Value t124853[] = {TX(1066), Value(0.8), made(SHAPE(118), {TX(736)})}; invoke(t124852, NM(949), SITE(84679), t124853, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124854 = a2_58715; ({ const Value t124855[] = {TX(921), Value(7.0), made(SHAPE(118), {TX(736)})}; invoke(t124854, NM(949), SITE(84680), t124855, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t124856 = S37_58714; ({ const Value t124857[] = {Value(0.4)}; invoke(t124856, NM(236), SITE(84681), t124857, uint32_t(1)); }); }))) {
{
(void)({ const Value t124858 = a2_58715; ({ const Value t124859[] = {TX(1063), Value((-26.0))}; invoke(t124858, NM(994), SITE(84682), t124859, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124860 = a2_58715; ({ const Value t124861[] = {TX(1067), ({ const Value t124862 = S37_58714; ({ const Value t124863[] = {Value(8.0), Value(20.0)}; invoke(t124862, NM(140), SITE(84683), t124863, uint32_t(2)); }); })}; invoke(t124860, NM(949), SITE(84684), t124861, uint32_t(2)); }); })});
(void)({ const Value t124864 = S37_58714; ({ const Value t124865[] = {TX(1042), Value((-28.0)), a2_58715}; invoke(t124864, NM(930), SITE(84685), t124865, uint32_t(3)); }); });
}
}
(void)({ const double t124866 = 0.0; set(a2_58715, NM(476), Value(t124866), SITE(84686)); t124866; });
(void)({ const Value t124867 = TX(65); set(a2_58715, NM(138), t124867, SITE(84687)); t124867; });
(void)(co_await Each{({ const Value t124868 = a2_58715; ({ const Value t124869[] = {TX(775), Value(3.0)}; invoke(t124868, NM(949), SITE(84688), t124869, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124870 = a2_58715; invoke(t124870, NM(951), SITE(84689), nullptr, uint32_t(0)); })});
(void)({ const bool t124871 = true; set(b_58716, NM(955), Value(t124871), SITE(84690)); t124871; });
co_return undefined;
}
Value w9031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37697
Value w9055(const Call& c) { (void)c;   const Value S37_58798 = c.fn->held_()[0];  Value a2_58800 = c[0]; Value i_58801 = c[1]; 
return ({ const Value t125619 = a2_58800; ({ const Value t125620[] = {Value(({ double t125621 = (num(get(S37_58798, NM(7), SITE(85226))) - 0.8); (t125621 + (num(i_58801) * 1.6)); })), get(S37_58798, NM(133), SITE(85227))}; invoke(t125619, NM(945), SITE(85228), t125620, uint32_t(2)); }); });
}
// function 38121
static Sleeper g9103(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58929 = c[0]; 
Value a2_58930 = ({ const Value t126489 = S37_58929; ({ const Value t126490[] = {TX(727)}; invoke(t126489, NM(947), SITE(85834), t126490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126491 = a2_58930; ({ const Value t126492[] = {get(S37_58929, NM(7), SITE(85835)), get(S37_58929, NM(133), SITE(85836))}; invoke(t126491, NM(945), SITE(85837), t126492, uint32_t(2)); }); })});
(void)({ const Value t126493 = S37_58929; ({ const Value t126494[] = {TX(1007), Value((-22.0)), a2_58930}; invoke(t126493, NM(930), SITE(85838), t126494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126495 = a2_58930; ({ const Value t126496[] = {TX(983), Value(1.4)}; invoke(t126495, NM(949), SITE(85839), t126496, uint32_t(2)); }); })});
{ double i_58931 = 0.0;
for (; (i_58931 < 4.0); (i_58931 = (i_58931 + 1.0))) {
{
(void)(co_await Each{({ const Value t126498 = a2_58930; ({ const Value t126499[] = {({ Value t126502 = get(S37_58929, NM(7), SITE(85840)); add(t126502, ({ const Value t126500 = S37_58929; ({ const Value t126501[] = {Value((-1.2)), Value(1.2)}; invoke(t126500, NM(140), SITE(85841), t126501, uint32_t(2)); }); })); }), get(S37_58929, NM(133), SITE(85842)), made(SHAPE(207), {Value(0.6)})}; invoke(t126498, NM(945), SITE(85843), t126499, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126503 = a2_58930; ({ const Value t126504[] = {TX(833), ({ const Value t126505 = S37_58929; ({ const Value t126506[] = {Value(1.0), Value(2.4)}; invoke(t126505, NM(140), SITE(85844), t126506, uint32_t(2)); }); })}; invoke(t126503, NM(949), SITE(85845), t126504, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t126507 = S37_58929; ({ const Value t126508[] = {Value(0.4)}; invoke(t126507, NM(236), SITE(85846), t126508, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126509 = a2_58930; ({ const Value t126510[] = {TX(1170), Value(3.0)}; invoke(t126509, NM(949), SITE(85847), t126510, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126511 = a2_58930; ({ const Value t126512[] = {(truthy(({ const Value t126513 = S37_58929; ({ const Value t126514[] = {Value(0.6)}; invoke(t126513, NM(236), SITE(85848), t126514, uint32_t(1)); }); })) ? TX(861) : TX(837)), Value(2.0)}; invoke(t126511, NM(949), SITE(85849), t126512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126515 = a2_58930; invoke(t126515, NM(951), SITE(85850), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 39356
Value w9172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59176 = c[0]; 
Value L3_59177 = self; bool near13_59179 = (equal(get(g_59176, NM(537), SITE(86527)), TX(1163)) || equal(get(g_59176, NM(537), SITE(86528)), TX(988)));
return ({ Obj* t127349 = object(12); t127349->put(NM(251), g_59176); accessor(t127349, NM(7), Value(function(w9174, "x", 0, {g_59176, L3_59177}, 0)), false); accessor(t127349, NM(133), Value(function(w9175, "z", 0, {g_59176}, 0)), false); accessor(t127349, NM(109), Value(function(w9176, "side", 0, {g_59176, Value(near13_59179)}, 0)), false); t127349->put(NM(58), get(g_59176, NM(58), SITE(86529))); accessor(t127349, NM(562), Value(function(w9177, "back", 0, {g_59176}, 0)), false); accessor(t127349, NM(376), Value(function(w9178, "front", 0, {g_59176}, 0)), false); t127349->put(NM(951), Value(function(w9179, "out", 1, {L3_59177, Value(near13_59179)}, 0))); t127349->put(NM(958), Value(function(w9180, "into", 1, {L3_59177, g_59176}, 0))); t127349->put(NM(959), Value(function(w9181, "start", 0, {L3_59177}, 0))); t127349->put(NM(960), Value(function(w9182, "leave", 0, {g_59176, L3_59177}, 0))); t127349->put(NM(982), Value(function(w9183, "dash", 0, {g_59176, L3_59177}, 0))); Value{t127349}; });
}
// z 39360
Value w9175(const Call& c) { (void)c;   const Value g_59176 = c.fn->held_()[0];   
return Value(f9173(g_59176));
}
// function 39742
Value w9228(const Call& c) { (void)c;     Value S37_59334 = c[0]; 
return get(S37_59334, NM(314), SITE(87125));
}
// covered 39805
Value w9250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59399 = c[0]; Value z_59400 = c[1]; Value half5_59401 = c[2]; 
Value E2_59402 = get(self, NM(832), SITE(87310));
if ((!truthy(E2_59402) || equal(get(get(self, NM(956), SITE(87311)), NM(56), SITE(87312)), TX(41)))) {
return Value((truthy(({ const Value t128131 = ({ const Value t128130 = get(self, NM(872), SITE(87320)); !truthy(t128130) ? t128130 : E2_59402; }); !truthy(t128131) ? t128131 : Value(less(z_59400, get(get(self, NM(872), SITE(87321)), NM(133), SITE(87322)), 1)); })) ? (num(({ const Value t128128 = self; ({ const Value t128129[] = {x_59399, z_59400, half5_59401, get(get(self, NM(872), SITE(87313)), NM(7), SITE(87314)), get(get(self, NM(872), SITE(87315)), NM(133), SITE(87316)), Value((num(get(get(self, NM(872), SITE(87317)), NM(58), SITE(87318))) / 2.0))}; invoke(t128128, NM(571), SITE(87319), t128129, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_59403 = Value(0.0);
if (less(z_59400, Value(18.2), 1)) {
{ double q2_59404 = (-2.0);
for (; (q2_59404 < 3.0); (q2_59404 = (q2_59404 + 1.0))) {
(void)(c2_59403 = ({ const Value t128133[] = {c2_59403, ({ const Value t128134 = self; ({ const Value t128135[] = {x_59399, z_59400, half5_59401, Value((q2_59404 * 6.6)), Value(18.2), Value(0.5)}; invoke(t128134, NM(571), SITE(87323), t128135, uint32_t(6)); }); })}; call(G.max8_1345, undefined, t128133, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t128136 = get(self, NM(872), SITE(87324)); !truthy(t128136) ? t128136 : Value(less(z_59400, get(get(self, NM(872), SITE(87325)), NM(133), SITE(87326)), 1)); }))) {
(void)(c2_59403 = ({ const Value t128137[] = {c2_59403, Value((0.6 * num(({ const Value t128138 = self; ({ const Value t128139[] = {x_59399, z_59400, half5_59401, get(get(self, NM(872), SITE(87327)), NM(7), SITE(87328)), get(get(self, NM(872), SITE(87329)), NM(133), SITE(87330)), Value(((num(get(get(self, NM(872), SITE(87331)), NM(58), SITE(87332))) / 2.0) - 0.3))}; invoke(t128138, NM(571), SITE(87333), t128139, uint32_t(6)); }); }))))}; call(G.max8_1345, undefined, t128137, uint32_t(2)); }));
}
return c2_59403;
}
// function 39921
Value w9273(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59505 = c[0]; 
return ({ const Value t128347 = self; ({ const Value t128348[] = {a2_59505}; invoke(t128347, NM(629), SITE(87483), t128348, uint32_t(1)); }); });
}
// first 43518
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value i_60621 = c[0]; 
return ({ const Value t130583 = element(G.FIRST_1448, i_60621); !t130583.none() ? t130583 : Value(0.0); });
}
// num3 46141
Value w9483(const Call& c) { (void)c;     Value s2_60681 = c[0]; 
return ({ const Value t130711 = ({ const Value t130709 = s2_60681; ({ const Value t130710[] = {TX(1)}; invoke(t130709, NM(20), SITE(89061), t130710, uint32_t(1)); }); }); ({ const Value t130712[] = {global(NM(1073), SITE(89062))}; invoke(t130711, NM(16), SITE(89063), t130712, uint32_t(1)); }); });
}
// ENGINES 48160
Value w9571(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1700;
}
// function 48309
Value w9645(const Call& c) { (void)c;     Value i_60936 = c[0]; 
return Value(equal(get(i_60936, NM(56), SITE(89373)), TX(47)));
}
// marks 48390
Value w9673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61029 = c[0]; 
return ({ const Value t131411 = self; ({ const Value t131412[] = {get(self, NM(1324), SITE(89483)), j_61029, Value(function(w9674, "", 0, {j_61029, self}, 2)), Value(160.0)}; invoke(t131411, NM(668), SITE(89484), t131412, uint32_t(4)); }); });
}
// function 48427
Value w9684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_61086 = c.fn->held_()[0]; const Value j_61034 = c.fn->held_()[1]; Box* i_61090 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61091 = c[0]; 
return ({ const Value t131568[] = {get(self, NM(131), SITE(89578)), add(Value(({ double t131569 = (G.SALT_1526 + 100.0); (t131569 + (num(e_61086) * 12.0)); })), q2_61091), j_61034, i_61090->v}; call(G.hash_228, undefined, t131568, uint32_t(4)); });
}
// tone3 48463
Value f9687(Value u_61114, bool fresh4_61056, Value D10_61058) { 
return ((fresh4_61056 || less(u_61114, Value(0.62), 0)) ? add(D10_61058, Value(({ double t131584 = ((1.0 - num(D10_61058)) * 0.7); (t131584 * (num(u_61114) / 0.62)); }))) : Value((less(u_61114, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_61114) - 0.62))) : (1.07 + (0.35 * (num(u_61114) - 0.8))))));
}
// function 48781
Value w9746(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61422 = c.fn->held_()[0]; const Value k_61423 = c.fn->held_()[1]; Box* n3_61424 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t132104 = c[0]; if (t132104.undef()) t132104 = Value(0.0); Value a2_61425 = t132104; Value t132105 = c[1]; if (t132105.undef()) t132105 = Value(1.0); Value b_61426 = t132105; 
return add(a2_61425, Value(({ double t132107 = (num(b_61426) - num(a2_61425)); (t132107 * num(({ const Value t132106[] = {seed2_61422, k_61423, (n3_61424->v = Value((num(n3_61424->v) + 1.0)))}; call(G.hash_228, undefined, t132106, uint32_t(3)); }))); })));
}
// low9 50850
Value w9859(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_62238 = num(c.fn->held_()[0]);  Value j_62242 = c[0]; 
Value v_62243 = ({ const Value t133759 = get(self, NM(2961), SITE(90670)); ({ const Value t133760[] = {j_62242}; invoke(t133759, NM(191), SITE(90671), t133760, uint32_t(1)); }); });
if (({ Value t133761 = v_62243; equal(t133761, ({ 0.0; undefined; })); })) {
{
(void)(v_62243 = Value(1000000000.0));
{ double q2_62244 = (-3000.0);
for (; (q2_62244 <= 3000.0); (void)(q2_62244 = (q2_62244 + 150.0))) {
(void)(v_62243 = Value(({ Value t133766 = v_62243; Jmin(num(t133766), num(({ const Value t133763 = get(self, NM(144), SITE(90672)); ({ const Value t133764[] = {Value(({ double t133765 = (num(j_62242) * G17_62238); (t133765 + q2_62244); }))}; invoke(t133763, NM(40), SITE(90673), t133764, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2961), SITE(90674)), NM(192), SITE(90675)), Value(300.0), 1)) {
(void)({ const Value t133767 = get(self, NM(2961), SITE(90676)); invoke(t133767, NM(193), SITE(90677), nullptr, uint32_t(0)); });
}
(void)({ const Value t133768 = get(self, NM(2961), SITE(90678)); ({ const Value t133769[] = {j_62242, v_62243}; invoke(t133768, NM(194), SITE(90679), t133769, uint32_t(2)); }); });
}
}
return v_62243;
}
// h4 51058
Value w9867(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_62321 = c.fn->held_()[0];  Value n3_62345 = c[0]; 
return ({ const Value t134181[] = {get(self, NM(131), SITE(91064)), n3_62345, i_62321}; call(G.hash_228, undefined, t134181, uint32_t(3)); });
}
// cut 52218
Value w9969(const Call& c) { (void)c;     Value dx_62865 = c[0]; Value dy_62866 = c[1]; Value max12_62867 = c[2]; 
return Value(Jmin(1.0, (num(max12_62867) / ({ const double t135843 = Jhypot(num(dx_62865), num(dy_62866)); truthy(t135843) ? t135843 : 1.0; }))));
}
// function 52482
Value w9990(const Call& c) { (void)c;   const double w_63043 = num(c.fn->held_()[0]);  Value q2_63044 = c[0]; 
return add(q2_63044, Value(w_63043));
}
// function 53381
Value w10066(const Call& c) { (void)c;   const Value s2_63862 = c.fn->held_()[0];  Value p2_63871 = c[0]; 
(void)({ const Value t137574 = p2_63871; ({ const Value t137575[] = {TX(7074), ({ const Value t137576 = get(s2_63862, NM(564), SITE(93816)); truthy(t137576) ? t137576 : TX(6932); })}; invoke(t137574, NM(232), SITE(93817), t137575, uint32_t(2)); }); });
(void)({ const Value t137577 = p2_63871; ({ const Value t137578[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1700), Value(0.01)}; invoke(t137577, NM(198), SITE(93818), t137578, uint32_t(3)); }); });
return undefined;
}
// driver2 56048
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64604 = c[0]; Value r_64605 = c[1]; Value t139276 = c[2]; if (t139276.undef()) t139276 = Value(0.0); Value need3_64606 = t139276; 
return Value(({ Value t139279 = ({ const Value t139277[] = {get(L3_64604, NM(367), SITE(94781)), Value((num(r_64605) * num(r_64605))), Value(3.6), Value((-2.6))}; call(G.lampAt_1851, undefined, t139277, uint32_t(4)); }); Jmax(num(t139279), num(({ const Value t139278[] = {need3_64606}; call(G.clamp4_224, undefined, t139278, uint32_t(1)); }))); }));
}
// function 62113
Value w10385(const Call& c) { (void)c;   const double l_65404 = num(c.fn->held_()[0]);  Value __65409 = c[0]; Value e_65410 = c[1]; 
return listed({listed({Value(((-l_65404) + (num(e_65410) * 4.0))), Value(3.6)}), listed({Value(((-l_65404) + (num(e_65410) * 4.0))), Value(5.4)})});
}
// strip 63102
Value w10496(const Call& c) { (void)c;     Value K_66066 = c[0]; Value l_66067 = c[1]; Value T5_66068 = c[2]; 
const Value t142806 = K_66066; needObject(t142806); Value c2_66069 = get(t142806, NM(154), SITE(96961)); double h4_66070 = (1.9 * num(get(T5_66068, NM(250), SITE(96962)))); double full_66071 = (1.0 - (0.8 * num(get(K_66066, NM(291), SITE(96963)))));
(void)({ const Value t142807 = c2_66069; invoke(t142807, NM(174), SITE(96964), nullptr, uint32_t(0)); });
(void)({ const Value t142808 = l_66067; ({ const Value t142809[] = {Value(function(w10497, "", 2, {c2_66069, Value(h4_66070), Value(full_66071)}, 2))}; invoke(t142808, NM(21), SITE(96965), t142809, uint32_t(1)); }); });
for (Walk t142810(({ const Value t142812 = ({ const Value t142811 = l_66067; invoke(t142811, NM(226), SITE(96966), nullptr, uint32_t(0)); }); invoke(t142812, NM(216), SITE(96967), nullptr, uint32_t(0)); })); t142810.next();) { Value p_66074 = t142810.now();
(void)({ const Value t142813 = c2_66069; ({ const Value t142814[] = {get(p_66074, NM(7), SITE(96968)), Value((num(get(p_66074, NM(8), SITE(96969))) - (0.25 * h4_66070)))}; invoke(t142813, NM(180), SITE(96970), t142814, uint32_t(2)); }); });
}
(void)({ const Value t142815 = c2_66069; invoke(t142815, NM(179), SITE(96971), nullptr, uint32_t(0)); });
(void)({ const Value t142828 = ({ const Value t142816 = K_66066; ({ const Value t142817[] = {({ const Value t142818 = K_66066; ({ const Value t142819[] = {get(T5_66068, NM(133), SITE(96972)), ({ const Value t142820 = K_66066; ({ const Value t142821[] = {({ const Value t142822 = get(K_66066, NM(186), SITE(96973)); ({ const Value t142823[] = {({ const Value t142824 = K_66066; ({ const Value t142825[] = {({ Value t142827 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t142827, ({ double t142826 = Jmod(num(get(T5_66068, NM(251), SITE(96974))), 3.0); (t142826 + ((Jmod(num(get(T5_66068, NM(251), SITE(96975))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_66066, NM(295), SITE(96976))}; invoke(t142824, NM(249), SITE(96977), t142825, uint32_t(3)); }); })}; invoke(t142822, NM(282), SITE(96978), t142823, uint32_t(1)); }); }), Value(0.5)}; invoke(t142820, NM(296), SITE(96979), t142821, uint32_t(2)); }); })}; invoke(t142818, NM(299), SITE(96980), t142819, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_66071)))}; invoke(t142816, NM(248), SITE(96981), t142817, uint32_t(2)); }); }); set(c2_66069, NM(25), t142828, SITE(96982)); t142828; });
(void)({ const Value t142829 = c2_66069; invoke(t142829, NM(176), SITE(96983), nullptr, uint32_t(0)); });
(void)({ const Value t142830 = c2_66069; invoke(t142830, NM(174), SITE(96984), nullptr, uint32_t(0)); });
for (Walk t142831(l_66067); t142831.next();) { Value p_66075 = t142831.now();
{
(void)({ const Value t142832 = c2_66069; ({ const Value t142833[] = {get(p_66075, NM(7), SITE(96985)), get(p_66075, NM(8), SITE(96986))}; invoke(t142832, NM(181), SITE(96987), t142833, uint32_t(2)); }); });
(void)({ const Value t142834 = c2_66069; ({ const Value t142835[] = {get(p_66075, NM(7), SITE(96988)), Value((num(get(p_66075, NM(8), SITE(96989))) - h4_66070))}; invoke(t142834, NM(180), SITE(96990), t142835, uint32_t(2)); }); });
}
}
(void)({ const Value t142838 = ({ const Value t142836 = T5_66068; ({ const Value t142837[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t142836, NM(176), SITE(96991), t142837, uint32_t(1)); }); }); set(c2_66069, NM(173), t142838, SITE(96992)); t142838; });
(void)({ const double t142839 = 0.7; set(c2_66069, NM(177), Value(t142839), SITE(96993)); t142839; });
(void)({ const Value t142840 = c2_66069; invoke(t142840, NM(178), SITE(96994), nullptr, uint32_t(0)); });
return undefined;
}
// function 63649
Value w10554(const Call& c) { (void)c;     Value e_66266 = c[0]; 
return Value(less(get(e_66266, NM(347), SITE(97221)), Value(0.5), 1));
}
// function 63779
Value w10573(const Call& c) { (void)c;     Value __66349 = c[0]; Value e_66350 = c[1]; 
return listed({add(Value((-4.0)), e_66350), Value((2.1 - (0.3 * std::sin(((num(e_66350) / 8.0) * M_PI)))))});
}
// function 63891
Value w10582(const Call& c) { (void)c;   const Value K_66402 = c.fn->held_()[0]; const Value q2_66403 = c.fn->held_()[1];  Value X_66408 = c[0]; 
return ({ const Value t143469 = get(K_66402, NM(78), SITE(97391)); ({ const Value t143470[] = {X_66408, get(q2_66403, NM(133), SITE(97392))}; invoke(t143469, NM(53), SITE(97393), t143470, uint32_t(2)); }); });
}
// function 63974
Value w10592(const Call& c) { (void)c;   const Value P15_66458 = c.fn->held_()[0];  const Value t143571 = listOf(c[0]); Value t_66459 = element(t143571, 0.0); Value a2_66460 = element(t143571, 1.0); 
(void)({ const Value t143572 = P15_66458; ({ const Value t143573[] = {Value((num(a2_66460) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t143572, NM(107), SITE(97453), t143573, uint32_t(5)); }); });
(void)({ const Value t143574 = P15_66458; ({ const Value t143575[] = {Value((num(a2_66460) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t143574, NM(107), SITE(97454), t143575, uint32_t(5)); }); });
(void)({ const Value t143576 = P15_66458; ({ const Value t143577[] = {t_66459, a2_66460, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t143576, NM(37), SITE(97455), t143577, uint32_t(5)); }); });
return undefined;
}
// roped 63985
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_66461 = c[0]; Value q2_66462 = c[1]; Value T5_66463 = c[2]; 
if (!truthy(({ const Value t143578[] = {K_66461}; call(G.out4_2045, undefined, t143578, uint32_t(1)); }))) {
return undefined;
}
Value g_66464 = ({ const Value t143579[] = {K_66461, Value(60.0), Value(0.8), Value((num(({ const Value t143580 = T5_66463; ({ const Value t143581[] = {Value(1.0)}; invoke(t143580, NM(152), SITE(97456), t143581, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143579, uint32_t(4)); }); Value P15_66465 = f128(K_66461, T5_66463, undefined); Value l_66466 = Value(array());
{ double e_66468 = 0.0;
for (; (e_66468 < 5.0); (e_66468 = (e_66468 + 1.0))) {
{
double X_66469 = ({ Value t143585 = ({ Value t143583 = get(q2_66462, NM(77), SITE(97457)); add(t143583, get(g_66464, NM(7), SITE(97458))); }); (num(t143585) - (({ Value t143584 = get(g_66464, NM(139), SITE(97459)); (num(t143584) * e_66468); }) * 2.6)); }); const Value t143588 = listOf(({ const Value t143586 = T5_66463; ({ const Value t143587[] = {Value(X_66469)}; invoke(t143586, NM(53), SITE(97460), t143587, uint32_t(1)); }); })); Value x_66470 = element(t143588, 0.0); Value y_66471 = element(t143588, 1.0);
(void)({ const Value t143589 = K_66461; ({ const Value t143590[] = {Value(X_66469), get(q2_66462, NM(133), SITE(97461)), ({ Obj* t143591 = object(6); copyInto(t143591, ({ const Value t143592 = K_66461; ({ const Value t143593[] = {({ Value t143594 = get(q2_66462, NM(135), SITE(97462)); add(t143594, Value(e_66468)); })}; invoke(t143592, NM(368), SITE(97463), t143593, uint32_t(1)); }); })); t143591->put(NM(136), Value(({ double t143595 = (num(get(g_66464, NM(105), SITE(97464))) * 4.4); (t143595 + e_66468); }))); t143591->put(NM(139), get(g_66464, NM(139), SITE(97465))); t143591->put(NM(57), TX(76)); t143591->put(NM(98), Value(1.0)); t143591->put(NM(99), ({ Value t143596 = listed({TX(7467), TX(7468), TX(7469)}); element(t143596, Jmod(e_66468, 3.0)); })); Value{t143591}; })}; invoke(t143589, NM(151), SITE(97466), t143590, uint32_t(3)); }); });
(void)({ const Value t143597 = l_66466; ({ const Value t143598[] = {listed({x_66470, Value((num(y_66471) - (0.95 * num(get(T5_66463, NM(250), SITE(97467))))))})}; invoke(t143597, NM(2), SITE(97468), t143598, uint32_t(1)); }); });
}
} }
const Value t143599 = K_66461; needObject(t143599); Value c2_66467 = get(t143599, NM(154), SITE(97469));
(void)({ const Value t143600 = c2_66467; invoke(t143600, NM(174), SITE(97470), nullptr, uint32_t(0)); });
(void)({ const Value t143601 = l_66466; ({ const Value t143602[] = {Value(function(w10594, "", 2, {l_66466, c2_66467, T5_66463}, 2))}; invoke(t143601, NM(21), SITE(97471), t143602, uint32_t(1)); }); });
(void)({ const Value t143605 = ({ const Value t143603 = T5_66463; ({ const Value t143604[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t143603, NM(176), SITE(97472), t143604, uint32_t(1)); }); }); set(c2_66467, NM(173), t143605, SITE(97473)); t143605; });
(void)({ const double t143606 = 1.0; set(c2_66467, NM(177), Value(t143606), SITE(97474)); t143606; });
(void)({ const Value t143607 = c2_66467; invoke(t143607, NM(178), SITE(97475), nullptr, uint32_t(0)); });
(void)({ P15_66465; undefined; });
return undefined;
}
// night_ 65200
Value w10694(const Call& c) { Globals& G = *now_; (void)c;     Value K_66874 = c[0]; Value r_66875 = c[1]; Value t144374 = c[2]; if (t144374.undef()) t144374 = Value(1.0); Value from3_66876 = t144374; Value t144375 = c[3]; if (t144375.undef()) t144375 = Value((-5.0)); Value to_66877 = t144375; 
return ({ const Value t144376[] = {get(get(K_66874, NM(186), SITE(97897)), NM(367), SITE(97898)), r_66875, from3_66876, to_66877, Value(1.2)}; call(G.lampAt_1851, undefined, t144376, uint32_t(5)); });
}
// pronghorn 65862
Value w10753(const Call& c) { (void)c;     Value K_67288 = c[0]; Value q2_67289 = c[1]; Value T5_67290 = c[2]; 
(void)({ const Value t145916 = K_67288; ({ const Value t145917[] = {q2_67289, TX(7545), made(SHAPE(1278), {Value(double(i32((3.0 + (num(({ const Value t145918 = T5_67290; ({ const Value t145919[] = {Value(1.0)}; invoke(t145918, NM(152), SITE(98894), t145919, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7546), TX(7547)}), listed({TX(7548), TX(7549)})})})}; invoke(t145916, NM(1473), SITE(98895), t145917, uint32_t(3)); }); });
return undefined;
}
// howl 65874
Value w10758(const Call& c) { (void)c;     Value K_67304 = c[0]; Value q2_67305 = c[1]; Value T5_67306 = c[2]; 
{ double j_67307 = 0.0;
for (; ({ double t145941 = j_67307; (t145941 < (1.0 + double(i32((num(({ const Value t145939 = T5_67306; ({ const Value t145940[] = {Value(1.0)}; invoke(t145939, NM(152), SITE(98907), t145940, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_67307 = (j_67307 + 1.0))) {
{
Value X_67308 = ({ Value t145942 = get(q2_67305, NM(77), SITE(98908)); add(t145942, Value((j_67307 * 5.0))); });
(void)({ const Value t145943 = K_67304; ({ const Value t145944[] = {TX(7556), X_67308, get(q2_67305, NM(133), SITE(98909)), made(SHAPE(1674), {Value((truthy(double(i32(j_67307) & i32(1.0))) ? (-1.0) : 1.0)), TX(7557)})}; invoke(t145943, NM(973), SITE(98910), t145944, uint32_t(4)); }); });
}
} }
return undefined;
}
// mat5 66366
Value f10805(Value q2_67571, Value K_67559, Value T5_67562) { 
return ({ const Value t146738 = K_67559; ({ const Value t146739[] = {({ const Value t146740 = T5_67562; ({ const Value t146741[] = {q2_67571}; invoke(t146740, NM(663), SITE(99453), t146741, uint32_t(1)); }); })}; invoke(t146738, NM(248), SITE(99454), t146739, uint32_t(1)); }); });
}
// blob 66451
Value w10828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67675 = c[0]; Value x_67676 = c[1]; Value y_67677 = c[2]; Value rx_67678 = c[3]; Value ry_67679 = c[4]; Value t146824 = c[5]; if (t146824.undef()) t146824 = Value(11.0); Value n3_67680 = t146824; Value t146825 = c[6]; if (t146825.undef()) t146825 = Value(0.84); Value k0_67681 = t146825; 
Value l_67682 = Value(array());
{ double e_67683 = 0.0;
for (; less(Value(e_67683), n3_67680, 0); (e_67683 = (e_67683 + 1.0))) {
{
double a2_67684 = ({ double t146827 = (e_67683 / num(n3_67680)); (t146827 * G.TAU7_420); }); double r_67685 = ({ Value t146829 = (truthy(double(i32(e_67683) & i32(1.0))) ? k0_67681 : Value(1.06)); (num(t146829) * (0.92 + (0.16 * num(({ const Value t146828[] = {s2_67675, Value(e_67683), n3_67680}; call(G.hash_228, undefined, t146828, uint32_t(3)); }))))); });
(void)({ const Value t146830 = l_67682; ({ const Value t146831[] = {listed({add(x_67676, Value(((std::cos(a2_67684) * num(rx_67678)) * r_67685))), add(y_67677, Value(((std::sin(a2_67684) * num(ry_67679)) * r_67685)))})}; invoke(t146830, NM(2), SITE(99466), t146831, uint32_t(1)); }); });
}
} }
return l_67682;
}
// function 67086
Value w10871(const Call& c) { (void)c;   const Value f3_67844 = c.fn->held_()[0]; const Value r_67854 = c.fn->held_()[1]; Box* i_67851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_67852 = num(c.fn->held_()[3]); const Value on13_67857 = c.fn->held_()[4];  Value K2_67860 = c[0]; Value P15_67861 = c[1]; 
return ({ const Value t147114[] = {P15_67861, r_67854, i_67851->v, Value(X_67852), get(P15_67861, NM(1182), SITE(99630)), K2_67860, on13_67857}; call(f3_67844, undefined, t147114, uint32_t(7)); });
}
// function 67505
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value e_67904 = c[0]; 
return ({ const Value t147189 = ({ const Value t147188[] = {e_67904}; call(G.warm8_2195, undefined, t147188, uint32_t(1)); }); !truthy(t147189) ? t147189 : Value(less(get(get(e_67904, NM(145), SITE(99695)), NM(129), SITE(99696)), Value(22.0), 1)); });
}
// floorOf 68241
Value w10931(const Call& c) { (void)c;     Value K_68008 = c[0]; Value X_68009 = c[1]; Value z_68010 = c[2]; 
double h4_68011 = (-1000000000.0);
{ double e_68012 = (-3.0);
for (; (e_68012 <= 3.0); (e_68012 = (e_68012 + 1.0))) {
(void)(h4_68011 = ({ double t147296 = h4_68011; Jmax(t147296, num(({ const Value t147294 = get(K_68008, NM(78), SITE(99723)); ({ const Value t147295[] = {add(X_68009, Value((e_68012 * 60.0))), z_68010}; invoke(t147294, NM(53), SITE(99724), t147295, uint32_t(2)); }); }))); }));
} }
return Value(h4_68011);
}
// fighter 68342
Value w10947(const Call& c) { (void)c;     Value P15_68106 = c[0]; Value a2_68107 = c[1]; Value b_68108 = c[2]; Value t147473 = c[3]; if (t147473.undef()) t147473 = Value(1.0); Value k_68109 = t147473; Value t147474 = c[4]; if (t147474.undef()) t147474 = Value(0.0); Value up6_68110 = t147474; 
Value R4_68111 = Value(function(w10948, "R4", 2, {a2_68107, up6_68110, k_68109, b_68108}, 2)); Value q2_68112 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t147475 = P15_68106; ({ const Value t147476[] = {({ const Value t147477 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t147478[] = {Value(function(w10949, "", 1, {R4_68111}, 2))}; invoke(t147477, NM(16), SITE(99845), t147478, uint32_t(1)); }); }), q2_68112}; invoke(t147475, NM(260), SITE(99846), t147476, uint32_t(2)); }); });
(void)({ const Value t147479 = P15_68106; ({ const Value t147480[] = {({ const Value t147481 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t147482[] = {Value(function(w10950, "", 1, {R4_68111}, 2))}; invoke(t147481, NM(16), SITE(99847), t147482, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t147479, NM(260), SITE(99848), t147480, uint32_t(2)); }); });
(void)({ const Value t147483 = P15_68106; ({ const Value t147484[] = {({ const Value t147485 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t147486[] = {Value(function(w10951, "", 1, {R4_68111}, 2))}; invoke(t147485, NM(16), SITE(99849), t147486, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t147483, NM(260), SITE(99850), t147484, uint32_t(2)); }); });
(void)({ const Value t147487 = P15_68106; ({ const Value t147488[] = {({ const Value t147489 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t147490[] = {Value(function(w10952, "", 1, {R4_68111}, 2))}; invoke(t147489, NM(16), SITE(99851), t147490, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t147487, NM(260), SITE(99852), t147488, uint32_t(3)); }); });
if (!truthy(up6_68110)) {
for (Walk t147491(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t147491.next();) { const Value t147492 = listOf(t147491.now()); Value x_68119 = element(t147492, 0.0); Value r_68120 = element(t147492, 1.0);
{
(void)({ const Value t147493 = P15_68106; ({ const Value t147494[] = {listed({listed({({ const Value t147495[] = {x_68119, Value(1.4)}; call(R4_68111, undefined, t147495, uint32_t(2)); }), ({ const Value t147496[] = {x_68119, r_68120}; call(R4_68111, undefined, t147496, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_68106, NM(250), SITE(99853)))) * num(k_68109))))}; invoke(t147493, NM(261), SITE(99854), t147494, uint32_t(3)); }); });
(void)({ const Value t147497 = P15_68106; ({ Arr* t147498 = array(4); spread(t147498, ({ const Value t147499[] = {x_68119, r_68120}; call(R4_68111, undefined, t147499, uint32_t(2)); })); t147498->push(Value((num(r_68120) * num(k_68109)))); t147498->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t147498->push(Value(false)); const Value t147498r = invoke(t147497, NM(246), SITE(99855), t147498->a, uint32_t(t147498->n)); keep(t147498); t147498r; }); });
}
}
}
return undefined;
}
// y 69405
double f11044(double u_68752) { 
return ((-40.0) + (250.0 * u_68752));
}
// tint 69772
Value w11087(const Call& c) { (void)c;   const Value K_68978 = c.fn->held_()[0]; const Value z_68979 = c.fn->held_()[1];  Value q2_68985 = c[0]; 
return (equal(element(q2_68985, 0.0), TX(1395)) ? ({ const Value t150022 = K_68978; ({ const Value t150023[] = {({ const Value t150024 = K_68978; ({ const Value t150025[] = {({ const Value t150026 = K_68978; ({ const Value t150027[] = {z_68979, ({ const Value t150028 = get(K_68978, NM(186), SITE(101367)); ({ const Value t150029[] = {({ const Value t150030 = K_68978; ({ const Value t150031[] = {q2_68985}; invoke(t150030, NM(1499), SITE(101368), t150031, uint32_t(1)); }); })}; invoke(t150028, NM(282), SITE(101369), t150029, uint32_t(1)); }); })}; invoke(t150026, NM(299), SITE(101370), t150027, uint32_t(2)); }); }), get(get(K_68978, NM(186), SITE(101371)), NM(78), SITE(101372)), Value((0.3 * num(get(get(K_68978, NM(186), SITE(101373)), NM(218), SITE(101374)))))}; invoke(t150024, NM(249), SITE(101375), t150025, uint32_t(3)); }); })}; invoke(t150022, NM(248), SITE(101376), t150023, uint32_t(1)); }); }) : q2_68985);
}
// movieset 70088
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value K_69224 = c[0]; Value q2_69225 = c[1]; Value T5_69226 = c[2]; 
Value P15_69227 = f128(K_69224, T5_69226, undefined);
(void)({ const Value t150518 = P15_69227; ({ const Value t150519[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t150518, NM(261), SITE(101708), t150519, uint32_t(3)); }); });
double u_69228 = ((-3.6) + (1.8 * std::sin((num(get(K_69224, NM(148), SITE(101709))) * 0.25))));
(void)({ const Value t150520 = P15_69227; ({ const Value t150521[] = {Value((u_69228 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t150520, NM(107), SITE(101710), t150521, uint32_t(5)); }); });
(void)({ const Value t150522 = P15_69227; ({ const Value t150523[] = {listed({listed({listed({Value(u_69228), Value(0.4)}), listed({Value(u_69228), Value(1.3)})})}), get(P15_69227, NM(254), SITE(101711)), Value(1.4)}; invoke(t150522, NM(261), SITE(101712), t150523, uint32_t(3)); }); });
(void)({ const Value t150524 = P15_69227; ({ const Value t150525[] = {Value((u_69228 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t150524, NM(107), SITE(101713), t150525, uint32_t(5)); }); });
(void)({ const Value t150526 = P15_69227; ({ const Value t150527[] = {Value((u_69228 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t150526, NM(246), SITE(101714), t150527, uint32_t(4)); }); });
(void)({ const Value t150528 = P15_69227; ({ const Value t150529[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_69227, NM(254), SITE(101715)), Value(1.0)}; invoke(t150528, NM(261), SITE(101716), t150529, uint32_t(3)); }); });
(void)({ const Value t150530 = P15_69227; ({ const Value t150531[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150530, NM(260), SITE(101717), t150531, uint32_t(2)); }); });
(void)({ const Value t150532 = P15_69227; ({ const Value t150533[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t150532, NM(107), SITE(101718), t150533, uint32_t(5)); }); });
(void)({ const Value t150534[] = {K_69224, q2_69225, Value((u_69228 - 0.8)), made(SHAPE(1690), {TX(666), Value(1.0), Value(1.0)})}; call(G.one4_2259, undefined, t150534, uint32_t(4)); });
(void)({ const Value t150535[] = {K_69224, q2_69225, Value((-7.4)), made(SHAPE(1690), {TX(921), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t150535, uint32_t(5)); });
(void)({ const Value t150536[] = {K_69224, q2_69225, Value(4.4), made(SHAPE(1714), {TX(65), Value((-1.0)), Value(2.0), TX(7886), TX(1037)}), Value(2.0)}; call(G.one4_2259, undefined, t150536, uint32_t(5)); });
(void)({ const Value t150537[] = {K_69224, q2_69225, Value(1.6), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(3.0)}; call(G.one4_2259, undefined, t150537, uint32_t(5)); });
(void)({ const Value t150538 = K_69224; ({ const Value t150539[] = {TX(1989), add(get(q2_69225, NM(77), SITE(101719)), Value(8.6)), get(q2_69225, NM(133), SITE(101720)), made(SHAPE(1715), {Value((-1.0)), TX(1213), TX(1992), Value((num(get(K_69224, NM(148), SITE(101721))) * 2.0))})}; invoke(t150538, NM(973), SITE(101722), t150539, uint32_t(4)); }); });
return undefined;
}
// yardsale 70293
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_69341 = c[0]; Value q2_69342 = c[1]; Value T5_69343 = c[2]; 
Value P15_69344 = f128(K_69341, T5_69343, undefined);
(void)({ const Value t150801[] = {P15_69344, Value((-3.4)), Value(2.4)}; call(G.table5_2267, undefined, t150801, uint32_t(3)); });
(void)({ const Value t150802[] = {P15_69344, Value(0.2), Value(2.4)}; call(G.table5_2267, undefined, t150802, uint32_t(3)); });
{ double e_69345 = 0.0;
for (; (e_69345 < 9.0); (e_69345 = (e_69345 + 1.0))) {
(void)({ const Value t150804 = P15_69344; ({ const Value t150805[] = {Value(({ double t150806 = ((-3.3) + (Jmod(e_69345, 5.0) * 0.46)); (t150806 + ((e_69345 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t150807[] = {Value(e_69345), get(q2_69342, NM(135), SITE(101890))}; call(G.hash_228, undefined, t150807, uint32_t(2)); }))))), ({ Value t150808 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t150808, Jmod(e_69345, 5.0)); }), Value(false)}; invoke(t150804, NM(107), SITE(101891), t150805, uint32_t(6)); }); });
} }
(void)({ const Value t150809 = P15_69344; ({ const Value t150810[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_69344, NM(254), SITE(101892)), Value(1.0)}; invoke(t150809, NM(261), SITE(101893), t150810, uint32_t(3)); }); });
{ double e_69346 = 0.0;
for (; (e_69346 < 5.0); (e_69346 = (e_69346 + 1.0))) {
(void)({ const Value t150812 = P15_69344; ({ const Value t150813[] = {Value((3.6 + (e_69346 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t150814 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t150814, e_69346); }), Value(false)}; invoke(t150812, NM(107), SITE(101894), t150813, uint32_t(6)); }); });
} }
(void)({ const Value t150815[] = {P15_69344, TX(7899), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2265, undefined, t150815, uint32_t(7)); });
if (truthy(({ const Value t150816[] = {K_69341}; call(G.out5_2256, undefined, t150816, uint32_t(1)); }))) {
{ double e_69347 = 0.0;
for (; (e_69347 < 4.0); (e_69347 = (e_69347 + 1.0))) {
(void)({ const Value t150818[] = {K_69341, q2_69342, ({ Value t150819 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t150819, e_69347); }), made(SHAPE(1655), {Value((truthy(double(i32(e_69347) & i32(1.0))) ? (-1.0) : 1.0)), ((e_69347 == 1.0) ? TX(666) : TX(65)), ((e_69347 == 3.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_69347)}; call(G.one4_2259, undefined, t150818, uint32_t(5)); });
} }
}
return undefined;
}
// big3 71398
Value f11267(Value t_70051, double a2_70052, double b_70053, double h4_70054, Value q2_70055, double on13_70056, double tilt2_70057, Value K_70044, Value P15_70047, Value d_70048) { Globals& G = *now_; if (missing(tilt2_70057)) tilt2_70057 = 0.0; 
Value c2_70058 = get(K_70044, NM(154), SITE(103041));
(void)({ const Value t152714 = c2_70058; invoke(t152714, NM(31), SITE(103042), nullptr, uint32_t(0)); });
(void)({ const Value t152715 = c2_70058; ({ const Value t152716[] = {({ const Value t152717 = P15_70047; ({ const Value t152718[] = {Value(a2_70052)}; invoke(t152717, NM(108), SITE(103043), t152718, uint32_t(1)); }); }), ({ const Value t152719 = P15_70047; ({ const Value t152720[] = {Value(b_70053)}; invoke(t152719, NM(256), SITE(103044), t152720, uint32_t(1)); }); })}; invoke(t152715, NM(195), SITE(103045), t152716, uint32_t(2)); }); });
(void)({ const Value t152721 = c2_70058; ({ const Value t152722[] = {Value(tilt2_70057)}; invoke(t152721, NM(583), SITE(103046), t152722, uint32_t(1)); }); });
(void)({ const Value t152725 = ({ const Value t152723 = K_70044; ({ const Value t152724[] = {Value((h4_70054 * num(get(P15_70047, NM(250), SITE(103047))))), Value(700.0)}; invoke(t152723, NM(298), SITE(103048), t152724, uint32_t(2)); }); }); set(c2_70058, NM(24), t152725, SITE(103049)); t152725; });
(void)({ const Value t152726 = TX(11); set(c2_70058, NM(28), t152726, SITE(103050)); t152726; });
(void)({ const Value t152727 = TX(86); set(c2_70058, NM(171), t152727, SITE(103051)); t152727; });
(void)({ const Value t152730 = ({ const Value t152728 = P15_70047; ({ const Value t152729[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t152728, NM(188), SITE(103052), t152729, uint32_t(1)); }); }); set(c2_70058, NM(173), t152730, SITE(103053)); t152730; });
(void)({ const double t152731 = Jmax(2.0, (0.3 * num(get(P15_70047, NM(250), SITE(103054))))); set(c2_70058, NM(177), Value(t152731), SITE(103055)); t152731; });
(void)({ const Value t152732 = c2_70058; ({ const Value t152733[] = {t_70051, Value(0.0), Value(0.0)}; invoke(t152732, NM(1791), SITE(103056), t152733, uint32_t(3)); }); });
(void)({ const Value t152742 = ({ const Value t152734 = K_70044; ({ const Value t152735[] = {({ const Value t152736 = K_70044; ({ const Value t152737[] = {({ const Value t152738 = get(K_70044, NM(186), SITE(103057)); ({ const Value t152739[] = {q2_70055}; invoke(t152738, NM(282), SITE(103058), t152739, uint32_t(1)); }); }), ({ const Value t152740 = K_70044; ({ const Value t152741[] = {q2_70055, G.WHITE2_421, Value(0.4)}; invoke(t152740, NM(249), SITE(103059), t152741, uint32_t(3)); }); }), Value((num(d_70048) * on13_70056))}; invoke(t152736, NM(249), SITE(103060), t152737, uint32_t(3)); }); })}; invoke(t152734, NM(248), SITE(103061), t152735, uint32_t(1)); }); }); set(c2_70058, NM(25), t152742, SITE(103062)); t152742; });
(void)({ const Value t152743 = c2_70058; ({ const Value t152744[] = {t_70051, Value(0.0), Value(0.0)}; invoke(t152743, NM(29), SITE(103063), t152744, uint32_t(3)); }); });
(void)({ const Value t152745 = c2_70058; invoke(t152745, NM(38), SITE(103064), nullptr, uint32_t(0)); });
if (truthy(on13_70056)) {
(void)({ const Value t152746 = P15_70047; ({ const Value t152747[] = {Value(a2_70052), Value((b_70053 + (h4_70054 * 0.4))), Value((h4_70054 * 1.4)), q2_70055, Value(0.3)}; invoke(t152746, NM(274), SITE(103065), t152747, uint32_t(5)); }); });
}
return undefined;
}
// raft 71591
Value f11285(double a2_70178, Value q2_70179, Value P15_70176) { 
(void)({ const Value t153070 = P15_70176; ({ const Value t153071[] = {listed({listed({Value((a2_70178 - 3.0)), Value(0.1)}), listed({Value((a2_70178 - 3.2)), Value(0.7)}), listed({Value((a2_70178 - 2.6)), Value(1.0)}), listed({Value((a2_70178 + 2.6)), Value(1.0)}), listed({Value((a2_70178 + 3.3)), Value(0.8)}), listed({Value((a2_70178 + 3.0)), Value(0.1)})}), q2_70179}; invoke(t153070, NM(260), SITE(103264), t153071, uint32_t(2)); }); });
(void)({ const Value t153072 = P15_70176; ({ const Value t153073[] = {listed({listed({listed({Value((a2_70178 - 2.8)), Value(0.55)}), listed({Value((a2_70178 + 2.9)), Value(0.55)})})}), ({ const Value t153074 = q2_70179; ({ const Value t153075[] = {Value(function(w11286, "", 1, {}, 2))}; invoke(t153074, NM(16), SITE(103265), t153075, uint32_t(1)); }); }), Value(1.0)}; invoke(t153072, NM(261), SITE(103266), t153073, uint32_t(3)); }); });
(void)({ const Value t153076 = P15_70176; ({ const Value t153077[] = {Value((a2_70178 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t153076, NM(107), SITE(103267), t153077, uint32_t(5)); }); });
(void)({ const Value t153078 = P15_70176; ({ const Value t153079[] = {Value((a2_70178 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t153078, NM(107), SITE(103268), t153079, uint32_t(5)); }); });
(void)({ const Value t153080 = P15_70176; ({ const Value t153081[] = {listed({listed({listed({Value((a2_70178 - 1.8)), Value(1.1)}), listed({Value((a2_70178 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_70178 + 1.4)), Value(1.1)}), listed({Value((a2_70178 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t153080, NM(261), SITE(103269), t153081, uint32_t(3)); }); });
return undefined;
}
// function 71593
Value w11286(const Call& c) { (void)c;     Value v_70180 = c[0]; 
return Value((num(v_70180) * 0.7));
}
// van 72855
Value w11401(const Call& c) { (void)c;     Value K_70648 = c[0]; Value q2_70649 = c[1]; Value o_70650 = c[2]; 
return ({ const Value t153678 = K_70648; ({ const Value t153679[] = {({ Obj* t153680 = object(6); t153680->put(NM(139), Value(1.0)); t153680->put(NM(182), Value(0.0)); t153680->put(NM(553), Value(0.0)); t153680->put(NM(879), Value(1.0)); t153680->put(NM(569), Value(true)); copyInto(t153680, o_70650); Value{t153680}; }), get(q2_70649, NM(133), SITE(103505)), get(get(K_70648, NM(144), SITE(103506)), NM(40), SITE(103507))}; invoke(t153678, NM(1501), SITE(103508), t153679, uint32_t(3)); }); });
}
// function 73049
Value w11450(const Call& c) { (void)c;     Value y_70846 = c[0]; 
return listed({listed({Value((-1.5)), y_70846}), listed({Value(0.1), add(y_70846, Value(0.03))})});
}
// tyreman 73128
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_70904 = c[0]; Value q2_70905 = c[1]; Value T5_70906 = c[2]; 
Value P15_70907 = ({ const Value t154256[] = {K_70904, q2_70905, T5_70906}; call(G.straight2_2352, undefined, t154256, uint32_t(3)); }); Value tyre2_70908 = ({ const Value t154257 = T5_70906; ({ const Value t154258[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t154257, NM(176), SITE(103867), t154258, uint32_t(1)); }); });
(void)({ const Value t154259[] = {K_70904, P15_70907, Value(0.0), Value(3.0), Value(2.2), ({ const Value t154260 = T5_70906; ({ const Value t154261[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154260, NM(176), SITE(103868), t154261, uint32_t(1)); }); })}; call(G.shade4_2362, undefined, t154259, uint32_t(6)); });
{ double e_70909 = 0.0;
for (; (e_70909 < 4.0); (e_70909 = (e_70909 + 1.0))) {
{
(void)({ const Value t154263 = P15_70907; ({ const Value t154264[] = {Value(((-2.6) + (e_70909 * 0.1))), Value(({ double t154265 = (0.34 + (e_70909 * 0.0)); (t154265 + (truthy(e_70909) ? (0.3 * e_70909) : 0.0)); })), Value(0.34), tyre2_70908, Value(true)}; invoke(t154263, NM(246), SITE(103869), t154264, uint32_t(5)); }); });
}
} }
(void)({ const Value t154266 = P15_70907; ({ const Value t154267[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_70908, Value(true)}; invoke(t154266, NM(246), SITE(103870), t154267, uint32_t(5)); }); });
(void)({ const Value t154268 = P15_70907; ({ const Value t154269[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t154270 = T5_70906; ({ const Value t154271[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t154270, NM(176), SITE(103871), t154271, uint32_t(1)); }); })}; invoke(t154268, NM(246), SITE(103872), t154269, uint32_t(4)); }); });
(void)({ const Value t154272 = P15_70907; ({ const Value t154273[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_70908}; invoke(t154272, NM(246), SITE(103873), t154273, uint32_t(4)); }); });
{ double e_70910 = 0.0;
for (; (e_70910 < 3.0); (e_70910 = (e_70910 + 1.0))) {
(void)({ const Value t154275 = P15_70907; ({ const Value t154276[] = {Value((-1.1)), Value((e_70910 * 0.24)), Value(0.8), Value(0.22), tyre2_70908}; invoke(t154275, NM(107), SITE(103874), t154276, uint32_t(5)); }); });
} }
(void)({ const Value t154277 = P15_70907; ({ const Value t154278[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t154279 = T5_70906; ({ const Value t154280[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t154279, NM(176), SITE(103875), t154280, uint32_t(1)); }); })}; invoke(t154277, NM(107), SITE(103876), t154278, uint32_t(5)); }); });
(void)({ const Value t154281 = P15_70907; ({ const Value t154282[] = {TX(8049), Value(0.2), Value(1.06), Value(0.34), ({ const Value t154283 = K_70904; ({ const Value t154284[] = {G.BLACK9_2342, Value(0.9)}; invoke(t154283, NM(248), SITE(103877), t154284, uint32_t(2)); }); })}; invoke(t154281, NM(37), SITE(103878), t154282, uint32_t(5)); }); });
(void)({ const Value t154285 = K_70904; ({ const Value t154286[] = {add(get(q2_70905, NM(77), SITE(103879)), Value(1.45)), Value((num(get(q2_70905, NM(133), SITE(103880))) - 0.3)), ({ Obj* t154287 = object(3); copyInto(t154287, ({ const Value t154288 = K_70904; ({ const Value t154289[] = {get(q2_70905, NM(135), SITE(103881))}; invoke(t154288, NM(368), SITE(103882), t154289, uint32_t(1)); }); })); t154287->put(NM(138), TX(666)); t154287->put(NM(86), TX(6664)); Value{t154287}; })}; invoke(t154285, NM(151), SITE(103883), t154286, uint32_t(3)); }); });
if (less(({ const Value t154290 = T5_70906; ({ const Value t154291[] = {Value(4.0)}; invoke(t154290, NM(152), SITE(103884), t154291, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154292[] = {K_70904, q2_70905, made(SHAPE(1787), {({ Value t154295 = listed({TX(1341), TX(2006), TX(1106)}); element(t154295, double(i32((num(({ const Value t154293 = T5_70906; ({ const Value t154294[] = {Value(5.0)}; invoke(t154293, NM(152), SITE(103885), t154294, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_70905, NM(77), SITE(103886)), Value(6.6)), Value(5.0), TX(6636)})}; call(G.van_2366, undefined, t154292, uint32_t(3)); });
}
return undefined;
}
// box 75441
Value w11704(const Call& c) { (void)c; Value self = c.self;    Value a2_72018 = c[0]; Value b_72019 = c[1]; Value w_72020 = c[2]; Value h4_72021 = c[3]; Value f3_72022 = c[4]; Value s2_72023 = c[5]; 
(void)({ const Value t157760 = self; ({ const Value t157761[] = {listed({listed({a2_72018, b_72019}), listed({add(a2_72018, w_72020), b_72019}), listed({add(a2_72018, w_72020), add(b_72019, h4_72021)}), listed({a2_72018, add(b_72019, h4_72021)})}), f3_72022, s2_72023}; invoke(t157760, NM(260), SITE(106151), t157761, uint32_t(3)); }); });
return undefined;
}
// jungle 75739
Value w11745(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158161[] = {Value(8.0), ({ const Value t158162[] = {G.jungle_2449}; call(G.mid3_2458, undefined, t158162, uint32_t(1)); })}; call(G.set7_2437, undefined, t158161, uint32_t(2)); });
}
// banj 75739
Value w11754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158176[] = {Value(6.0), ({ const Value t158177[] = {G.banj_2457}; call(G.mid3_2458, undefined, t158177, uint32_t(1)); })}; call(G.set7_2437, undefined, t158176, uint32_t(2)); });
}
// rear 77156
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72868 = c[0]; Value k_72869 = c[1]; Value f3_72870 = c[2]; 
Value h4_72871 = ({ Value t159995 = G.BIKES_2487; element(t159995, Jmod(num(k_72869), 7.0)); }); Value q2_72872 = ({ const Value t159996 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t159997[] = {Value(function(w11822, "", 1, {h4_72871}, 2))}; invoke(t159996, NM(16), SITE(107491), t159997, uint32_t(1)); }); }); double g_72873 = ((Jmod((num(k_72869) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t159998 = P15_72868; ({ const Value t159999[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t160000[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_72870, undefined, t160000, uint32_t(1)); })}; invoke(t159998, NM(107), SITE(107492), t159999, uint32_t(5)); }); });
(void)({ const Value t160001 = P15_72868; ({ const Value t160002[] = {listed({listed({listed({Value(((-0.3) + g_72873)), Value(1.03)}), listed({Value((0.32 + g_72873)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t160003[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_72870, undefined, t160003, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_72868, NM(250), SITE(107493))))))}; invoke(t160001, NM(261), SITE(107494), t160002, uint32_t(3)); }); });
for (Walk t160004(listed({Value((-1.0)), Value(1.0)})); t160004.next();) { Value d_72875 = t160004.now();
(void)({ const Value t160005 = P15_72868; ({ const Value t160006[] = {Value(((num(d_72875) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t160007[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_72870, undefined, t160007, uint32_t(1)); })}; invoke(t160005, NM(107), SITE(107495), t160006, uint32_t(5)); }); });
}
(void)({ const Value t160008 = P15_72868; ({ const Value t160009[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t160010[] = {q2_72872}; call(f3_72870, undefined, t160010, uint32_t(1)); })}; invoke(t160008, NM(260), SITE(107496), t160009, uint32_t(2)); }); });
(void)({ const Value t160011 = P15_72868; ({ const Value t160012[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t160013[] = {q2_72872}; call(f3_72870, undefined, t160013, uint32_t(1)); })}; invoke(t160011, NM(260), SITE(107497), t160012, uint32_t(2)); }); });
(void)({ const Value t160014 = P15_72868; ({ const Value t160015[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t160016[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_72870, undefined, t160016, uint32_t(1)); })}; invoke(t160014, NM(260), SITE(107498), t160015, uint32_t(2)); }); });
(void)({ const Value t160017 = P15_72868; ({ const Value t160018[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t160019[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_72870, undefined, t160019, uint32_t(1)); }), Value(false)}; invoke(t160017, NM(107), SITE(107499), t160018, uint32_t(6)); }); });
(void)({ const Value t160020 = P15_72868; ({ const Value t160021[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t160022[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_72870, undefined, t160022, uint32_t(1)); })}; invoke(t160020, NM(107), SITE(107500), t160021, uint32_t(5)); }); });
(void)({ const Value t160023 = P15_72868; ({ const Value t160024[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t160025[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_72870, undefined, t160025, uint32_t(1)); })}; invoke(t160023, NM(107), SITE(107501), t160024, uint32_t(5)); }); });
return undefined;
}
// function 78127
Value w11893(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_73389 = c.fn->held_()[0];  Value j_73392 = c[0]; 
return listed({Value((num(({ Value t161445 = add(j_73392, Value(0.5)); add(t161445, Value((0.3 * (num(({ const Value t161444[] = {sd_73389, Value(2300.0), j_73392}; call(G.hash_228, undefined, t161444, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t161446[] = {sd_73389, Value(2301.0), j_73392}; call(G.hash_228, undefined, t161446, uint32_t(3)); })))))});
}
// caverock 78817
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_73509 = c[0]; Value i_73510 = c[1]; Value T5_73511 = c[2]; 
const Value t161733 = T5_73511; needObject(t161733); Value r_73512 = get(t161733, NM(152), SITE(108683)); Value P15_73513 = ({ const Value t161734[] = {K_73509, T5_73511, Value((less(({ const Value t161735[] = {Value(1.0)}; call(r_73512, undefined, t161735, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2504, undefined, t161734, uint32_t(4)); }); const Value t161736 = K_73509; needObject(t161736); Value c2_73514 = get(t161736, NM(154), SITE(108684)); double W9_73515 = (17.0 + (5.0 * num(({ const Value t161737[] = {Value(2.0)}; call(r_73512, undefined, t161737, uint32_t(1)); })))); double H6_73516 = (20.0 + (9.0 * num(({ const Value t161738[] = {Value(3.0)}; call(r_73512, undefined, t161738, uint32_t(1)); })))); Value st4_73517 = ({ const Value t161739 = T5_73511; ({ const Value t161740[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t161739, NM(255), SITE(108685), t161740, uint32_t(1)); }); }); Value dk_73518 = ({ const Value t161741 = T5_73511; ({ const Value t161742[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t161741, NM(255), SITE(108686), t161742, uint32_t(1)); }); }); Value leaf4_73519 = ({ const Value t161743 = T5_73511; ({ const Value t161744[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t161743, NM(255), SITE(108687), t161744, uint32_t(1)); }); }); Value leaf22_73520 = ({ const Value t161745 = T5_73511; ({ const Value t161746[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t161745, NM(255), SITE(108688), t161746, uint32_t(1)); }); }); Value l_73521 = listed({listed({Value(((-W9_73515) - 2.0)), Value((-1.0))})});
{ double e_73525 = 0.0;
for (; (e_73525 <= 14.0); (e_73525 = (e_73525 + 1.0))) {
{
double u_73526 = (((e_73525 / 14.0) * 2.0) - 1.0); double h4_73527 = ((H6_73516 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_73526), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t161748[] = {Value((20.0 + e_73525))}; call(r_73512, undefined, t161748, uint32_t(1)); })) - 0.5))));
(void)({ const Value t161749 = l_73521; ({ const Value t161750[] = {listed({Value((u_73526 * W9_73515)), Value(Jmax(0.4, h4_73527))})}; invoke(t161749, NM(2), SITE(108689), t161750, uint32_t(1)); }); });
}
} }
(void)({ const Value t161751 = l_73521; ({ const Value t161752[] = {listed({Value((W9_73515 + 2.0)), Value((-1.0))})}; invoke(t161751, NM(2), SITE(108690), t161752, uint32_t(1)); }); });
(void)({ const Value t161753 = P15_73513; ({ const Value t161754[] = {l_73521, st4_73517}; invoke(t161753, NM(260), SITE(108691), t161754, uint32_t(2)); }); });
{ double e_73528 = 0.0;
for (; (e_73528 < 7.0); (e_73528 = (e_73528 + 1.0))) {
{
double a2_73529 = (((num(({ const Value t161756[] = {Value((40.0 + e_73528))}; call(r_73512, undefined, t161756, uint32_t(1)); })) - 0.5) * 1.6) * W9_73515); double b_73530 = (H6_73516 * (0.35 + (0.5 * num(({ const Value t161757[] = {Value((50.0 + e_73528))}; call(r_73512, undefined, t161757, uint32_t(1)); })))));
(void)({ const Value t161758 = P15_73513; ({ const Value t161759[] = {listed({listed({Value(a2_73529), Value(b_73530)}), listed({Value((a2_73529 + 1.4)), Value((b_73530 + 1.0))}), listed({Value((a2_73529 + 2.0)), Value((b_73530 - 3.0))}), listed({Value((a2_73529 + 1.2)), Value((b_73530 - 6.4))}), listed({Value((a2_73529 + 0.3)), Value((b_73530 - 4.0))})}), dk_73518, Value(false)}; invoke(t161758, NM(260), SITE(108692), t161759, uint32_t(3)); }); });
}
} }
(void)({ const Value t161760 = P15_73513; ({ const Value t161761[] = {({ const Value t161762 = global(NM(169), SITE(108693)); ({ const Value t161763[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w11908, "", 2, {r_73512, Value(W9_73515), Value(H6_73516)}, 2))}; invoke(t161762, NM(125), SITE(108694), t161763, uint32_t(2)); }); }), ({ const Value t161764[] = {K_73509, Value(0.32)}; call(G.shade5_2505, undefined, t161764, uint32_t(2)); }), Value(0.9)}; invoke(t161760, NM(261), SITE(108695), t161761, uint32_t(3)); }); });
{ double e_73535 = 0.0;
for (; (e_73535 < 11.0); (e_73535 = (e_73535 + 1.0))) {
{
double u_73536 = (((e_73535 / 10.0) * 2.0) - 1.0); double h4_73537 = (H6_73516 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_73536), 3.4))), 0.6));
(void)({ const Value t161766 = P15_73513; ({ const Value t161767[] = {({ const Value t161768[] = {({ Value t161769 = get(i_73510, NM(131), SITE(108696)); add(t161769, Value(e_73535)); }), Value((u_73536 * W9_73515)), Value(Jmax(1.4, (h4_73537 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t161770[] = {Value((100.0 + e_73535))}; call(r_73512, undefined, t161770, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t161771[] = {Value((112.0 + e_73535))}; call(r_73512, undefined, t161771, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t161768, uint32_t(7)); }), (truthy(double(i32(e_73535) & i32(1.0))) ? leaf4_73519 : leaf22_73520)}; invoke(t161766, NM(260), SITE(108697), t161767, uint32_t(2)); }); });
}
} }
double cy_73522 = 5.4;
(void)({ const Value t161772 = P15_73513; ({ const Value t161773[] = {listed({listed({Value((-4.4)), Value(cy_73522)}), listed({Value((-5.0)), Value((cy_73522 + 4.6)), Value((-1.6)), Value((cy_73522 + 6.0))}), listed({Value(1.4), Value((cy_73522 + 6.8)), Value(3.6), Value((cy_73522 + 4.0))}), listed({Value(4.6), Value((cy_73522 + 2.0)), Value(3.8), Value(cy_73522)})}), ({ const Value t161774 = K_73509; ({ const Value t161775[] = {({ const Value t161776 = K_73509; ({ const Value t161777[] = {G.BLACK12_2502, get(get(K_73509, NM(186), SITE(108698)), NM(78), SITE(108699)), Value(0.4)}; invoke(t161776, NM(249), SITE(108700), t161777, uint32_t(3)); }); }), Value(0.92)}; invoke(t161774, NM(248), SITE(108701), t161775, uint32_t(2)); }); })}; invoke(t161772, NM(501), SITE(108702), t161773, uint32_t(2)); }); });
{ double e_73538 = 0.0;
for (; (e_73538 < 5.0); (e_73538 = (e_73538 + 1.0))) {
(void)({ const Value t161779 = P15_73513; ({ const Value t161780[] = {listed({listed({Value(((-3.0) + (e_73538 * 1.4))), Value(((cy_73522 + 5.6) - (0.3 * std::fabs((e_73538 - 2.0)))))}), listed({Value(((-2.7) + (e_73538 * 1.4))), add(Value((cy_73522 + 3.8)), ({ const Value t161781[] = {Value((130.0 + e_73538))}; call(r_73512, undefined, t161781, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_73538 * 1.4))), Value(((cy_73522 + 5.6) - (0.3 * std::fabs((e_73538 - 2.0)))))})}), st4_73517, Value(false)}; invoke(t161779, NM(260), SITE(108703), t161780, uint32_t(3)); }); });
} }
Value gold2_73523 = ({ const Value t161782 = T5_73511; ({ const Value t161783[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t161782, NM(255), SITE(108704), t161783, uint32_t(1)); }); });
(void)({ const Value t161784 = P15_73513; ({ const Value t161785[] = {listed({listed({Value((-1.4)), Value(cy_73522)}), listed({Value((-1.5)), Value((cy_73522 + 0.6)), Value((-0.6)), Value((cy_73522 + 0.7))}), listed({Value((-0.8)), Value((cy_73522 + 1.7)), Value((-0.3)), Value((cy_73522 + 1.9))}), listed({Value((-0.4)), Value((cy_73522 + 2.5)), Value(0.0), Value((cy_73522 + 2.8))}), listed({Value(0.4), Value((cy_73522 + 2.5)), Value(0.3), Value((cy_73522 + 1.9))}), listed({Value(0.8), Value((cy_73522 + 1.7)), Value(0.6), Value((cy_73522 + 0.7))}), listed({Value(1.5), Value((cy_73522 + 0.6)), Value(1.4), Value(cy_73522)})}), gold2_73523}; invoke(t161784, NM(501), SITE(108705), t161785, uint32_t(2)); }); });
if (less(get(get(K_73509, NM(186), SITE(108706)), NM(218), SITE(108707)), Value(0.01), 1)) {
{
(void)({ const Value t161786[] = {K_73509, ({ const Value t161787 = P15_73513; ({ const Value t161788[] = {Value(0.0)}; invoke(t161787, NM(108), SITE(108708), t161788, uint32_t(1)); }); }), ({ const Value t161789 = P15_73513; ({ const Value t161790[] = {Value((cy_73522 + 1.6))}; invoke(t161789, NM(256), SITE(108709), t161790, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73511, NM(250), SITE(108710))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_73509, NM(186), SITE(108711)), NM(218), SITE(108712)))))}; call(G.glow3_2430, undefined, t161786, uint32_t(6)); });
(void)({ const Value t161791[] = {K_73509, P15_73513, listed({listed({Value((-3.0)), Value((cy_73522 + 0.5))}), listed({Value(3.0), Value((cy_73522 + 0.5))})}), G.WARM15_2501, Value(1.0), Value(1.2)}; call(G.lampRow_2484, undefined, t161791, uint32_t(6)); });
}
}
(void)({ const Value t161792 = P15_73513; ({ const Value t161793[] = {listed({listed({Value(3.6), Value((cy_73522 + 0.1))}), listed({Value((-4.6)), Value((cy_73522 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t161794 = T5_73511; ({ const Value t161795[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t161794, NM(255), SITE(108713), t161795, uint32_t(1)); }); })}; invoke(t161792, NM(260), SITE(108714), t161793, uint32_t(2)); }); });
(void)({ const Value t161796 = P15_73513; ({ const Value t161797[] = {({ Arr* t161798 = array(2); t161798->push(listed({listed({Value((-4.6)), Value((cy_73522 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t161798, ({ const Value t161799 = global(NM(169), SITE(108715)); ({ const Value t161800[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11909, "", 2, {Value(cy_73522)}, 2))}; invoke(t161799, NM(125), SITE(108716), t161800, uint32_t(2)); }); })); Value{t161798}; }), ({ const Value t161801 = T5_73511; ({ const Value t161802[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t161801, NM(255), SITE(108717), t161802, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_73511, NM(250), SITE(108718))))))}; invoke(t161796, NM(261), SITE(108719), t161797, uint32_t(3)); }); });
Value f3_73524 = Value(array());
{ double e_73541 = 0.0;
for (; (e_73541 <= 8.0); (e_73541 = (e_73541 + 1.0))) {
(void)({ const Value t161804 = f3_73524; ({ const Value t161805[] = {listed({Value((4.0 + (e_73541 * 1.1))), Value(({ double t161806 = ((cy_73522 + 4.0) - (e_73541 * 0.55)); (t161806 - (0.7 * std::sin(((e_73541 / 8.0) * M_PI)))); }))})}; invoke(t161804, NM(2), SITE(108720), t161805, uint32_t(1)); }); });
} }
(void)({ const Value t161807 = P15_73513; ({ const Value t161808[] = {listed({f3_73524}), get(T5_73511, NM(48), SITE(108721)), Value(0.7)}; invoke(t161807, NM(261), SITE(108722), t161808, uint32_t(3)); }); });
(void)({ const Value t161809 = f3_73524; ({ const Value t161810[] = {Value(function(w11910, "", 2, {P15_73513, K_73509, T5_73511}, 2))}; invoke(t161809, NM(21), SITE(108723), t161810, uint32_t(1)); }); });
if ((less(get(T5_73511, NM(250), SITE(108724)), Value(3.0), 1) && less(get(get(K_73509, NM(186), SITE(108725)), NM(218), SITE(108726)), Value(0.7), 0))) {
{
(void)({ const Value t161811 = K_73509; ({ const Value t161812[] = {Value(({ Value t161813 = get(i_73510, NM(77), SITE(108727)); (num(t161813) - (num(get(P15_73513, NM(139), SITE(108728))) * 13.5)); })), Value((num(get(i_73510, NM(133), SITE(108729))) - 1.6)), ({ Obj* t161814 = object(3); copyInto(t161814, ({ const Value t161815 = K_73509; ({ const Value t161816[] = {get(i_73510, NM(131), SITE(108730))}; invoke(t161815, NM(368), SITE(108731), t161816, uint32_t(1)); }); })); t161814->put(NM(139), get(P15_73513, NM(139), SITE(108732))); t161814->put(NM(57), TX(665)); Value{t161814}; })}; invoke(t161811, NM(151), SITE(108733), t161812, uint32_t(3)); }); });
(void)({ const Value t161817 = K_73509; ({ const Value t161818[] = {Value(({ Value t161819 = get(i_73510, NM(77), SITE(108734)); (num(t161819) - (num(get(P15_73513, NM(139), SITE(108735))) * 14.6)); })), Value((num(get(i_73510, NM(133), SITE(108736))) - 1.6)), ({ Obj* t161820 = object(3); copyInto(t161820, ({ const Value t161821 = K_73509; ({ const Value t161822[] = {add(get(i_73510, NM(131), SITE(108737)), Value(3.0))}; invoke(t161821, NM(368), SITE(108738), t161822, uint32_t(1)); }); })); t161820->put(NM(139), get(P15_73513, NM(139), SITE(108739))); t161820->put(NM(158), Value(0.64)); Value{t161820}; })}; invoke(t161817, NM(151), SITE(108740), t161818, uint32_t(3)); }); });
}
}
(void)({ c2_73514; undefined; });
return undefined;
}
// function 78920
Value w11917(const Call& c) { (void)c;     Value __73591 = c[0]; Value e_73592 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_73592) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_73592) * 1.36))), Value(7.9)})});
}
// strawhat 81045
Value w12088(const Call& c) { (void)c;     Value K_74877 = c[0]; Value P15_74878 = c[1]; Value x_74879 = c[2]; Value y_74880 = c[3]; 

(void)({ const Value t165822 = P15_74878; ({ const Value t165823[] = {listed({listed({Value((num(x_74879) - 0.3)), y_74880}), listed({Value((num(x_74879) - 0.06)), add(y_74880, Value(0.26))}), listed({x_74879, add(y_74880, Value(0.4))}), listed({add(x_74879, Value(0.06)), add(y_74880, Value(0.26))}), listed({add(x_74879, Value(0.3)), y_74880})}), f12089(listed({Value(206.0), Value(176.0), Value(114.0)}), K_74877)}; invoke(t165822, NM(260), SITE(111077), t165823, uint32_t(2)); }); });
(void)({ const Value t165824 = P15_74878; ({ const Value t165825[] = {x_74879, add(y_74880, Value(0.42)), Value(0.05), f12089(listed({Value(150.0), Value(116.0), Value(72.0)}), K_74877), Value(false)}; invoke(t165824, NM(246), SITE(111078), t165825, uint32_t(5)); }); });
return undefined;
}
// function 81149
Value w12104(const Call& c) { (void)c;   const Value c2_74964 = c.fn->held_()[0]; const Value T5_74959 = c.fn->held_()[1]; const Value K_74957 = c.fn->held_()[2]; const Value q2_74958 = c.fn->held_()[3];  const Value t166022 = listOf(c[0]); Value a2_74970 = element(t166022, 0.0); Value b_74971 = element(t166022, 1.0); Value k_74972 = element(t166022, 2.0); Value j_74973 = c[1]; 
(void)({ const Value t166023 = c2_74964; invoke(t166023, NM(31), SITE(111218), nullptr, uint32_t(0)); });
(void)({ const Value t166024 = c2_74964; ({ const Value t166025[] = {Value(0.0), Value(({ double t166026 = (-num(b_74971)); (t166026 * num(get(T5_74959, NM(250), SITE(111219)))); }))}; invoke(t166024, NM(195), SITE(111220), t166025, uint32_t(2)); }); });
(void)f12103(a2_74970, b_74971, k_74972, j_74973, K_74957, q2_74958);
(void)({ const Value t166027 = c2_74964; invoke(t166027, NM(38), SITE(111221), nullptr, uint32_t(0)); });
return undefined;
}
// season 82565
Value w12185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_75249 = c[0]; Value d_75250 = c[1]; 
double k_75251 = Jround(num(d_75250));
if (equal(({ Value t166489; t166489 = ({ const Value t166490 = get(self, NM(3093), SITE(111473)); if (t166490.none()) goto L166488; get(t166490, NM(158), SITE(111474)); }); L166488: t166489; }), Value(k_75251))) {
return get(get(self, NM(3093), SITE(111475)), NM(198), SITE(111476));
}
Value g_75252 = ({ const Value t166491[] = {d_75250}; call(G.green2_2576, undefined, t166491, uint32_t(1)); }); Value l_75253 = ({ Obj* t166492 = object(1); copyInto(t166492, leaf4_75249); Value{t166492}; });
(void)f12186(TX(8202), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_75253, g_75252);
(void)f12186(TX(8068), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_75253, g_75252);
(void)f12186(TX(77), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_75253, g_75252);
(void)f12186(TX(2079), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_75253, g_75252);
(void)f12186(TX(2019), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_75253, g_75252);
(void)f12186(TX(8205), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_75253, g_75252);
(void)f12186(TX(8043), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_75253, g_75252);
(void)f12186(TX(8207), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_75253, g_75252);
(void)f12186(TX(8201), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_75253, g_75252);
(void)f12186(TX(8206), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_75253, g_75252);
(void)f12186(TX(8204), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_75253, g_75252);
(void)f12186(TX(1860), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_75253, g_75252);
(void)f12186(TX(92), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_75253, g_75252);
if (truthy(get(l_75253, NM(817), SITE(111477)))) {
(void)({ const Value t166494 = ({ const Value t166493[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_75252}; call(G.rgb6_2577, undefined, t166493, uint32_t(3)); }); set(l_75253, NM(817), t166494, SITE(111478)); t166494; });
}
if (truthy(({ const Value t166496 = ({ const Value t166495 = get(l_75253, NM(3094), SITE(111479)); !truthy(t166495) ? t166495 : Value(less(d_75250, Value(268.0), 1)); }); !truthy(t166496) ? t166496 : Value(less(d_75250, Value(322.0), 0)); }))) {
(void)({ const Value t166498 = ({ const Value t166497[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_75253, NM(3094), SITE(111480)), Value(((std::fabs((num(d_75250) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2577, undefined, t166497, uint32_t(3)); }); set(l_75253, NM(3094), t166498, SITE(111481)); t166498; });
}
(void)({ const Value t166499 = made(SHAPE(809), {Value(k_75251), l_75253}); set(self, NM(3093), t166499, SITE(111482)); t166499; });
return l_75253;
}
// bread 82760
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75320 = c[0]; 
const Value t166735 = S37_75320; needObject(t166735); Value P15_75321 = get(t166735, NM(663), SITE(111618)); Value mat5_75322 = get(t166735, NM(255), SITE(111619)); Value K_75323 = get(t166735, NM(1016), SITE(111620)); Value q2_75324 = ({ Value t166736 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t166736, Jmod(num(get(S37_75320, NM(135), SITE(111621))), 3.0)); });
(void)({ const Value t166737[] = {S37_75320, Value(0.0), Value(1.7), q2_75324}; call(G.cart_2613, undefined, t166737, uint32_t(4)); });
(void)({ const Value t166738 = P15_75321; ({ const Value t166739[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t166740 = K_75323; ({ const Value t166741[] = {({ const Value t166742 = K_75323; ({ const Value t166743[] = {({ const Value t166744 = get(K_75323, NM(186), SITE(111622)); ({ const Value t166745[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t166744, NM(282), SITE(111623), t166745, uint32_t(1)); }); }), G.WARM13_2389, Value(({ double t166746 = (0.75 * num(get(S37_75320, NM(219), SITE(111624)))); (t166746 * num(get(S37_75320, NM(951), SITE(111625)))); }))}; invoke(t166742, NM(249), SITE(111626), t166743, uint32_t(3)); }); }), Value(0.75)}; invoke(t166740, NM(248), SITE(111627), t166741, uint32_t(2)); }); })}; invoke(t166738, NM(107), SITE(111628), t166739, uint32_t(5)); }); });
(void)({ const Value t166747 = P15_75321; ({ const Value t166748[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t166749[] = {q2_75324}; call(mat5_75322, undefined, t166749, uint32_t(1)); })}; invoke(t166747, NM(107), SITE(111629), t166748, uint32_t(5)); }); });
(void)({ const Value t166750 = P15_75321; ({ const Value t166751[] = {(truthy(get(S37_75320, NM(3095), SITE(111630))) ? TX(8209) : TX(8210)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t166752 = K_75323; ({ const Value t166753[] = {G.WHITE12_2390, Value(0.95)}; invoke(t166752, NM(248), SITE(111631), t166753, uint32_t(2)); }); })}; invoke(t166750, NM(37), SITE(111632), t166751, uint32_t(5)); }); });
(void)({ const Value t166754 = S37_75320; ({ const Value t166755[] = {Value(function(w12210, "", 0, {P15_75321, mat5_75322, S37_75320}, 2))}; invoke(t166754, NM(1064), SITE(111633), t166755, uint32_t(1)); }); });
(void)({ const Value t166756[] = {S37_75320, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2611, undefined, t166756, uint32_t(2)); });
(void)({ const Value t166757 = S37_75320; ({ const Value t166758[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t166757, NM(1572), SITE(111634), t166758, uint32_t(3)); }); });
return undefined;
}
// park 84008
Value w12320(const Call& c) { (void)c;     Value K_75667 = c[0]; Value o_75668 = c[1]; Value z_75669 = c[2]; Value H6_75670 = c[3]; 
return ({ const Value t167458 = K_75667; ({ const Value t167459[] = {({ Obj* t167460 = object(2); copyInto(t167460, o_75668); t167460->put(NM(1419), Value(equal(Value(kindOf(get(o_75668, NM(158), SITE(112035)))), TX(1805)))); Value{t167460}; }), z_75669, H6_75670}; invoke(t167458, NM(1501), SITE(112036), t167459, uint32_t(3)); }); });
}
// function 84472
Value w12353(const Call& c) { (void)c;     Value __75801 = c[0]; Value s2_75802 = c[1]; 
return ({ const Value t167676 = global(NM(169), SITE(112118)); ({ const Value t167677[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12354, "", 2, {s2_75802}, 2))}; invoke(t167676, NM(125), SITE(112119), t167677, uint32_t(2)); }); });
}
// gatorswim 85796
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value K_76714 = c[0]; Value q2_76715 = c[1]; Value T5_76716 = c[2]; 
Value lev_76717 = ({ const Value t170605[] = {K_76714, get(q2_76715, NM(77), SITE(113901))}; call(G.lev__2713, undefined, t170605, uint32_t(2)); }); Value z_76718 = get(q2_76715, NM(133), SITE(113902)); double m3_76719 = ({ Value t170606 = get(K_76714, NM(196), SITE(113903)); (num(t170606) / num(add(z_76718, get(K_76714, NM(300), SITE(113904))))); }); const Value t170611 = listOf(({ const Value t170607[] = {({ Value t170610 = get(K_76714, NM(148), SITE(113905)); add(t170610, Value((num(({ const Value t170608 = T5_76716; ({ const Value t170609[] = {Value(2.0)}; invoke(t170608, NM(152), SITE(113906), t170609, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2706, undefined, t170607, uint32_t(3)); })); Value at15_76720 = element(t170611, 0.0); Value dir_76721 = element(t170611, 1.0); Value P15_76722 = ({ const Value t170612[] = {K_76714, ({ const Value t170613 = K_76714; ({ const Value t170614[] = {add(get(q2_76715, NM(77), SITE(113907)), at15_76720), z_76718}; invoke(t170613, NM(311), SITE(113908), t170614, uint32_t(2)); }); }), ({ const Value t170615 = K_76714; ({ const Value t170616[] = {lev_76717, z_76718}; invoke(t170615, NM(312), SITE(113909), t170616, uint32_t(2)); }); }), Value(m3_76719), get(T5_76716, NM(254), SITE(113910)), dir_76721}; call(G.pen5_2429, undefined, t170612, uint32_t(6)); });
(void)({ const Value t170617 = P15_76722; ({ const Value t170618[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t170619 = T5_76716; ({ const Value t170620[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t170619, NM(176), SITE(113911), t170620, uint32_t(1)); }); })}; invoke(t170617, NM(260), SITE(113912), t170618, uint32_t(2)); }); });
(void)({ const Value t170621 = P15_76722; ({ const Value t170622[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t170623 = K_76714; ({ const Value t170624[] = {({ const Value t170625 = K_76714; ({ const Value t170626[] = {get(get(K_76714, NM(186), SITE(113913)), NM(289), SITE(113914)), G.WHITE16_2662, Value(0.3)}; invoke(t170625, NM(249), SITE(113915), t170626, uint32_t(3)); }); }), Value(0.5)}; invoke(t170623, NM(248), SITE(113916), t170624, uint32_t(2)); }); }), Value(0.8)}; invoke(t170621, NM(261), SITE(113917), t170622, uint32_t(3)); }); });
return undefined;
}
// function 86221
Value w12496(const Call& c) { (void)c;     const Value t171200 = listOf(c[0]); Value k_76918 = element(t171200, 0.0); Value g_76919 = element(t171200, 1.0); 
return listed({k_76918, Value(function(w12497, "", 0, {g_76919}, 2))});
}
// f3 87453
Value f12576(Value q2_77400, Value mat5_77393) { 
return ({ const Value t172551[] = {q2_77400}; call(mat5_77393, undefined, t172551, uint32_t(1)); });
}
// function 87673
Value w12592(const Call& c) { (void)c;     Value __77557 = c[0]; Value k_77558 = c[1]; 
return listed({Value(((-7.6) + (num(k_77558) * 0.66))), Value((truthy(double(i32(num(k_77558)) & i32(1.0))) ? 2.66 : 2.9))});
}
// canetrain 87874
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_77720 = c[0]; Value i_77721 = c[1]; Value T5_77722 = c[2]; 
Value P15_77723 = ({ const Value t173565[] = {K_77720, T5_77722}; call(G.P04_2737, undefined, t173565, uint32_t(2)); }); const Value t173566 = T5_77722; needObject(t173566); Value mat5_77724 = get(t173566, NM(255), SITE(115587)); Value r_77725 = get(t173566, NM(152), SITE(115588)); double E2_77726 = 260.0; double y_77727 = 1.5;
(void)({ const Value t173567 = P15_77723; ({ const Value t173568[] = {listed({listed({Value((-E2_77726)), Value(0.0)}), listed({Value(((-E2_77726) + 3.0)), Value((y_77727 - 0.3))}), listed({Value((E2_77726 - 3.0)), Value((y_77727 - 0.3))}), listed({Value(E2_77726), Value(0.0)})}), ({ const Value t173569[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_77724, undefined, t173569, uint32_t(1)); }), Value(false)}; invoke(t173567, NM(260), SITE(115589), t173568, uint32_t(3)); }); });
(void)({ const Value t173570 = P15_77723; ({ const Value t173571[] = {listed({listed({listed({Value(((-E2_77726) + 3.0)), Value((y_77727 - 0.1))}), listed({Value((E2_77726 - 3.0)), Value((y_77727 - 0.1))})})}), ({ const Value t173572[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_77724, undefined, t173572, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_77723, NM(250), SITE(115590))))))}; invoke(t173570, NM(261), SITE(115591), t173571, uint32_t(3)); }); });
double u_77728 = (58.0 + (88.0 * std::sin((num(({ Value t173574 = get(K_77720, NM(148), SITE(115592)); add(t173574, Value((num(({ const Value t173573[] = {Value(1.0)}; call(r_77725, undefined, t173573, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_77733 = 0.0;
for (; (e_77733 < 8.0); (e_77733 = (e_77733 + 1.0))) {
{
double a2_77734 = ((u_77728 - 15.0) - (e_77733 * 11.4));
(void)({ const Value t173576 = P15_77723; ({ const Value t173577[] = {Value((a2_77734 - 5.2)), Value((y_77727 + 0.8)), Value(10.4), Value(0.3), ({ const Value t173578[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_77724, undefined, t173578, uint32_t(1)); })}; invoke(t173576, NM(107), SITE(115593), t173577, uint32_t(5)); }); });
(void)({ const Value t173579 = P15_77723; ({ const Value t173580[] = {listed({listed({Value((a2_77734 - 5.1)), Value((y_77727 + 1.1))}), listed({Value((a2_77734 - 5.0)), Value((y_77727 + 3.6))}), listed({Value((a2_77734 - 2.0)), Value((y_77727 + 4.2))}), listed({Value((a2_77734 + 2.0)), Value((y_77727 + 4.0))}), listed({Value((a2_77734 + 5.0)), Value((y_77727 + 3.6))}), listed({Value((a2_77734 + 5.1)), Value((y_77727 + 1.1))})}), ({ const Value t173581[] = {(less(({ const Value t173582[] = {K_77720}; call(G.season2_2741, undefined, t173582, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_77724, undefined, t173581, uint32_t(1)); })}; invoke(t173579, NM(260), SITE(115594), t173580, uint32_t(2)); }); });
(void)({ const Value t173583 = P15_77723; ({ const Value t173584[] = {({ Arr* t173585 = array(3); spread(t173585, ({ const Value t173586[] = {P15_77723, Value((a2_77734 - 5.1)), Value((a2_77734 + 5.1)), Value(7.0), Value((y_77727 + 1.1)), Value((y_77727 + 3.7))}; call(G.rows__2777, undefined, t173586, uint32_t(6)); })); t173585->push(listed({listed({Value((a2_77734 - 5.1)), Value((y_77727 + 3.7))}), listed({Value((a2_77734 + 5.1)), Value((y_77727 + 3.7))})})); t173585->push(listed({listed({Value((a2_77734 - 5.1)), Value((y_77727 + 2.4))}), listed({Value((a2_77734 + 5.1)), Value((y_77727 + 2.4))})})); Value{t173585}; }), ({ const Value t173587[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_77724, undefined, t173587, uint32_t(1)); }), Value(1.1)}; invoke(t173583, NM(261), SITE(115595), t173584, uint32_t(3)); }); });
for (Walk t173588(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t173588.next();) { Value x_77735 = t173588.now();
(void)f12618(add(Value(a2_77734), x_77735), MISSING, P15_77723, y_77727, mat5_77724);
}
}
} }
Value q2_77730 = ({ const Value t173589[] = {({ Value t173590 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t173590, Jmod(num(get(i_77721, NM(131), SITE(115596))), 3.0)); })}; call(mat5_77724, undefined, t173589, uint32_t(1)); });
(void)({ const Value t173591 = P15_77723; ({ const Value t173592[] = {Value((u_77728 - 8.4)), Value((y_77727 + 0.8)), Value(17.0), Value(0.5), ({ const Value t173593[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_77724, undefined, t173593, uint32_t(1)); })}; invoke(t173591, NM(107), SITE(115597), t173592, uint32_t(5)); }); });
(void)({ const Value t173594 = P15_77723; ({ const Value t173595[] = {Value((u_77728 - 8.0)), Value((y_77727 + 1.3)), Value(10.6), Value(2.4), q2_77730}; invoke(t173594, NM(107), SITE(115598), t173595, uint32_t(5)); }); });
(void)({ const Value t173596 = P15_77723; ({ const Value t173597[] = {Value((u_77728 + 2.6)), Value((y_77727 + 1.3)), Value(3.0), Value(3.4), q2_77730}; invoke(t173596, NM(107), SITE(115599), t173597, uint32_t(5)); }); });
(void)({ const Value t173598 = P15_77723; ({ const Value t173599[] = {Value((u_77728 + 5.6)), Value((y_77727 + 1.3)), Value(2.8), Value(1.9), q2_77730}; invoke(t173598, NM(107), SITE(115600), t173599, uint32_t(5)); }); });
(void)({ const Value t173600 = P15_77723; ({ const Value t173601[] = {Value((u_77728 + 3.0)), Value((y_77727 + 3.0)), Value(2.2), Value(1.2), ({ const Value t173602[] = {K_77720, Value(0.4)}; call(G.pane3_2428, undefined, t173602, uint32_t(2)); })}; invoke(t173600, NM(107), SITE(115601), t173601, uint32_t(5)); }); });
(void)({ const Value t173603 = P15_77723; ({ const Value t173604[] = {Value((u_77728 - 8.0)), Value((y_77727 + 2.2)), Value(10.6), Value(0.5), ({ const Value t173605[] = {G.CREAM5_2736}; call(mat5_77724, undefined, t173605, uint32_t(1)); }), Value(false)}; invoke(t173603, NM(107), SITE(115602), t173604, uint32_t(6)); }); });
for (Walk t173606(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t173606.next();) { Value x_77736 = t173606.now();
(void)f12618(add(Value(u_77728), x_77736), 0.5, P15_77723, y_77727, mat5_77724);
}
(void)({ const Value t173607[] = {K_77720, P15_77723, listed({listed({Value((u_77728 + 8.6)), Value((y_77727 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t173607, uint32_t(6)); });
{ double e_77737 = 0.0;
for (; (e_77737 < 3.0); (e_77737 = (e_77737 + 1.0))) {
{
Value v_77738 = ({ Value t173609 = get(K_77720, NM(148), SITE(115603)); f60(t173609, 0.6, e_77737, Value(3.0), undefined); });
(void)({ Value t173615 = get(K_77720, NM(154), SITE(115604)); Value t173616 = ({ const Value t173610 = P15_77723; ({ const Value t173611[] = {Value(((u_77728 - 2.0) - (num(v_77738) * 5.0)))}; invoke(t173610, NM(108), SITE(115605), t173611, uint32_t(1)); }); }); Value t173617 = ({ const Value t173612 = P15_77723; ({ const Value t173613[] = {Value(((y_77727 + 4.2) + (num(v_77738) * 2.0)))}; invoke(t173612, NM(256), SITE(115606), t173613, uint32_t(1)); }); }); double t173618 = ({ Value t173614 = add(Value(0.4), v_77738); (num(t173614) * num(get(P15_77723, NM(250), SITE(115607)))); }); Value t173619 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t173620 = (0.2 * (1.0 - num(v_77738))); f68(t173615, t173616, t173617, t173618, t173619, Value(t173620), Value(e_77737)); });
}
} }
return undefined;
}
// function 88431
Value w12678(const Call& c) { (void)c;   const double n3_78118 = num(c.fn->held_()[0]); const Value K_78114 = c.fn->held_()[1]; const Value q2_78115 = c.fn->held_()[2]; const double dir_78117 = num(c.fn->held_()[3]); const Value u_78119 = c.fn->held_()[4]; const Value T5_78116 = c.fn->held_()[5];   
{ double e_78121 = 0.0;
for (; (e_78121 < n3_78118); (e_78121 = (e_78121 + 1.0))) {
(void)({ Value t174859 = ({ Value t174855 = get(q2_78115, NM(77), SITE(116285)); add(t174855, Value((dir_78117 * (num(u_78119) - (e_78121 * 3.6))))); }); Value t174860 = ({ Value t174856 = get(q2_78115, NM(133), SITE(116286)); add(t174856, Value((double(i32(e_78121) & i32(1.0)) * 1.2))); }); Value t174861 = ({ Value t174857 = get(q2_78115, NM(135), SITE(116287)); add(t174857, Value(e_78121)); }); f3089(K_78114, t174859, t174860, t174861, dir_78117, ({ double t174858 = (num(u_78119) * 1.3); (t174858 + e_78121); }), T5_78116, false); });
} }
return undefined;
}
// function 88613
Value w12693(const Call& c) { (void)c;   const Value X_78202 = c.fn->held_()[0]; const Value e_78203 = c.fn->held_()[1];  Value q2_78204 = c[0]; 
return Value(((equal(get(q2_78204, NM(56), SITE(116396)), TX(56)) && less(X_78202, add(get(q2_78204, NM(77), SITE(116397)), e_78203), 1)) && less(X_78202, Value((num(get(q2_78204, NM(75), SITE(116398))) - num(e_78203))), 0)));
}
// catch 91189
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79199 = c[0]; 
if ((!truthy(get(E2_79199, NM(278), SITE(117454))) || less(get(E2_79199, NM(950), SITE(117455)), Value(0.3), 0))) {
return undefined;
}
double T5_79200 = 2.6; Value b_79201 = ({ const Value t176989[] = {({ Value t176992 = get(E2_79199, NM(147), SITE(117456)); add(t176992, Value((num(({ const Value t176990 = E2_79199; ({ const Value t176991[] = {Value(5.0)}; invoke(t176990, NM(152), SITE(117457), t176991, uint32_t(1)); }); })) * 9.0))); }), Value(T5_79200)}; call(G.flight2_2919, undefined, t176989, uint32_t(2)); }); double left_79202 = double(i32(num(get(b_79201, NM(140), SITE(117458)))) & i32(1.0)); Value u_79203 = (truthy(left_79202) ? Value((1.0 - num(get(b_79201, NM(878), SITE(117459))))) : get(b_79201, NM(878), SITE(117460)));
(void)({ const Value t176993[] = {E2_79199, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_79202) ? TX(835) : TX(991)), Value(1.0)})}; call(G.kid2_2923, undefined, t176993, uint32_t(4)); });
(void)({ const Value t176994[] = {E2_79199, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_79202) ? TX(991) : TX(835)), Value((-1.0))})}; call(G.kid2_2923, undefined, t176994, uint32_t(4)); });
(void)({ const Value t176995[] = {E2_79199, ({ const Value t176996[] = {Value((-2.3)), Value(2.3), u_79203}; call(G.mix3_225, undefined, t176996, uint32_t(3)); }), add(Value(1.2), get(b_79201, NM(197), SITE(117461))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2922, undefined, t176995, uint32_t(5)); });
return undefined;
}
// hallPlace 91581
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value w_79361 = c[0]; Value h4_79362 = c[1]; 
return ({ const Value t177368[] = {w_79361, add(TX(563), Value(Jround(num(get(h4_79362, NM(120), SITE(117734)))))), Value(function(w12988, "", 0, {h4_79362, w_79361}, 2))}; call(G.remember_2940, undefined, t177368, uint32_t(3)); });
}
// mural 93857
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79622 = c[0]; Value w_79623 = c[1]; Value h4_79624 = c[2]; Value sd_79625 = c[3]; 
(void)({ const Value t177887[] = {B13_79622, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3016, undefined, t177887, uint32_t(3)); });
{ Box* i_79626 = box(Value(0.0));
for (bool t177888 = false;; t177888 = true) { if (t177888) { i_79626 = box(i_79626->v); (i_79626->v = Value((num(i_79626->v) + 1.0)));
 } if (!less(i_79626->v, Value(5.0), 0)) break;
{
double x_79627 = ((-5.1) + (num(i_79626->v) * 2.1)); double y_79628 = (1.9 + (0.3 * num(({ const Value t177889[] = {sd_79625, i_79626->v}; call(G.hash_228, undefined, t177889, uint32_t(2)); }))));
(void)({ const Value t177890 = B13_79622; ({ const Value t177891[] = {Value((x_79627 - 0.06)), Value((y_79628 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t177890, NM(107), SITE(118066), t177891, uint32_t(6)); }); });
(void)({ const Value t177892 = B13_79622; ({ const Value t177893[] = {Value(x_79627), Value(y_79628), Value(1.74), Value(1.38), ({ Value t177894 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t177894, Jmod(num(add(sd_79625, i_79626->v)), 5.0)); }), Value(0.0)}; invoke(t177892, NM(107), SITE(118067), t177893, uint32_t(6)); }); });
double t_79630 = Jmod(num(add(sd_79625, i_79626->v)), 5.0); Value bright3_79631 = ({ Value t177895 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t177895, std::floor((5.0 * num(f13081(1.0, sd_79625, i_79626))))); });
if (((t_79630 == 0.0) || (t_79630 == 3.0))) {
{
(void)({ const Value t177896 = B13_79622; ({ const Value t177897[] = {Value((x_79627 + 1.3)), Value((y_79628 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t177896, NM(246), SITE(118068), t177897, uint32_t(4)); }); });
(void)({ const Value t177898 = B13_79622; ({ const Value t177899[] = {listed({listed({Value(x_79627), Value(y_79628)}), listed({Value(x_79627), Value((y_79628 + 0.3))}), listed({Value((x_79627 + 1.74)), Value((y_79628 + 0.24))}), listed({Value((x_79627 + 1.74)), Value(y_79628)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t177898, NM(260), SITE(118069), t177899, uint32_t(3)); }); });
(void)({ const Value t177900 = B13_79622; ({ const Value t177901[] = {listed({listed({Value((x_79627 + 0.4)), Value((y_79628 + 0.3))}), listed({Value((x_79627 + 0.4)), Value((y_79628 + 0.8))}), listed({Value((x_79627 + 0.55)), Value((y_79628 + 1.1))}), listed({Value((x_79627 + 0.7)), Value((y_79628 + 0.8))}), listed({Value((x_79627 + 0.7)), Value((y_79628 + 0.3))})}), bright3_79631, Value(0.0)}; invoke(t177900, NM(260), SITE(118070), t177901, uint32_t(3)); }); });
}
} else {
if ((t_79630 == 1.0)) {
{
(void)({ const Value t177902 = B13_79622; ({ const Value t177903[] = {listed({listed({Value(x_79627), Value(y_79628)}), listed({Value(x_79627), Value((y_79628 + 0.3))}), listed({Value((x_79627 + 1.74)), Value((y_79628 + 0.3))}), listed({Value((x_79627 + 1.74)), Value(y_79628)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t177902, NM(260), SITE(118071), t177903, uint32_t(3)); }); });
(void)({ const Value t177904 = B13_79622; ({ const Value t177905[] = {Value((x_79627 + 0.3)), Value((y_79628 + 0.3)), Value(0.6), Value(0.4), bright3_79631, Value(0.0)}; invoke(t177904, NM(107), SITE(118072), t177905, uint32_t(6)); }); });
(void)({ const Value t177906 = B13_79622; ({ const Value t177907[] = {listed({listed({Value((x_79627 + 0.2)), Value((y_79628 + 0.7))}), listed({Value((x_79627 + 0.6)), Value((y_79628 + 1.05))}), listed({Value((x_79627 + 1.0)), Value((y_79628 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t177906, NM(260), SITE(118073), t177907, uint32_t(3)); }); });
(void)({ const Value t177908 = B13_79622; ({ const Value t177909[] = {Value((x_79627 + 1.4)), Value((y_79628 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t177908, NM(246), SITE(118074), t177909, uint32_t(4)); }); });
}
} else {
if ((t_79630 == 2.0)) {
{
(void)({ const Value t177910 = B13_79622; ({ const Value t177911[] = {Value((x_79627 + 0.3)), Value((y_79628 + 0.3)), Value(1.1), Value(0.3), bright3_79631, Value(0.0)}; invoke(t177910, NM(107), SITE(118075), t177911, uint32_t(6)); }); });
(void)({ const Value t177912 = B13_79622; ({ const Value t177913[] = {Value((x_79627 + 0.55)), Value((y_79628 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t177912, NM(246), SITE(118076), t177913, uint32_t(4)); }); });
(void)({ const Value t177914 = B13_79622; ({ const Value t177915[] = {Value((x_79627 + 1.15)), Value((y_79628 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t177914, NM(246), SITE(118077), t177915, uint32_t(4)); }); });
(void)({ const Value t177916 = B13_79622; ({ const Value t177917[] = {Value((x_79627 + 0.6)), Value((y_79628 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t177916, NM(107), SITE(118078), t177917, uint32_t(6)); }); });
}
} else {
{
for (Walk t177918(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t177918.next();) { const Value t177919 = listOf(t177918.now()); Value e_79633 = element(t177919, 0.0); Value k_79634 = element(t177919, 1.0);
{
(void)({ const Value t177920 = B13_79622; ({ const Value t177921[] = {listed({listed({add(Value(x_79627), e_79633), Value((y_79628 + 0.1))}), listed({add(Value(x_79627), e_79633), add(Value((y_79628 + 0.1)), k_79634)})}), bright3_79631, Value(0.1)}; invoke(t177920, NM(48), SITE(118079), t177921, uint32_t(3)); }); });
(void)({ const Value t177922 = B13_79622; ({ const Value t177923[] = {add(Value(x_79627), e_79633), add(Value((y_79628 + 0.2)), k_79634), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t177922, NM(246), SITE(118080), t177923, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t177924 = B13_79622; ({ const Value t177925[] = {add(add(TX(8635), Value((1.0 + Jmod(num(sd_79625), 4.0)))), TX(1163)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177924, NM(37), SITE(118081), t177925, uint32_t(5)); }); });
(void)({ const Value t177926 = B13_79622; ({ const Value t177927[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_79625, Value(1.0)), Value(0.8)}; invoke(t177926, NM(71), SITE(118082), t177927, uint32_t(6)); }); });
(void)({ const Value t177928 = B13_79622; ({ const Value t177929[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177928, NM(107), SITE(118083), t177929, uint32_t(5)); }); });
for (Walk t177930(listed({Value((-1.8)), Value(1.7)})); t177930.next();) { Value x_79635 = t177930.now();
(void)({ const Value t177931 = B13_79622; ({ const Value t177932[] = {x_79635, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177931, NM(107), SITE(118084), t177932, uint32_t(5)); }); });
}
(void)({ const Value t177933[] = {B13_79622, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3015, undefined, t177933, uint32_t(2)); });
return undefined;
}
// css 94343
Value w13098(const Call& c) { (void)c;     Value q2_79702 = c[0]; Value t178060 = c[1]; if (t178060.undef()) t178060 = Value(1.0); Value a2_79703 = t178060; 
return glue({TX(89), Value(double(i32(num(element(q2_79702, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79702, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79702, 2.0))) | i32(0.0))), TX(1), a2_79703, TX(21)});
}
// H6 95110
double f13156(Value u_80096) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_80096) * M_PI) / 2.0)), 0.8)));
}
Value w13156(const Call& c) { (void)c;  return Value(f13156(c[0])); }
// doors 95194
Value w13169(const Call& c) { (void)c;     Value K_80163 = c[0]; Value i_80164 = c[1]; 
Value L3_80165 = get(get(get(K_80163, NM(144), SITE(118954)), NM(78), SITE(118955)), NM(896), SITE(118956)); Value l_80166 = (truthy(({ const Value t179478 = ({ Value t179475; t179475 = ({ const Value t179476 = L3_80165; if (t179476.none()) goto L179474; get(t179476, NM(956), SITE(118958)); }); L179474: t179475; }); !truthy(t179478) ? t179478 : Value((std::fabs(({ Value t179477 = get(get(L3_80165, NM(956), SITE(118959)), NM(77), SITE(118960)); (num(t179477) - num(get(i_80164, NM(77), SITE(118961)))); })) < 1.0)); })) ? ({ const Value t179473 = L3_80165; invoke(t179473, NM(285), SITE(118957), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13170, "", 1, {l_80166}, 2));
}
// drill 96147
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value K_80538 = c[0]; Value q2_80539 = c[1]; Value T5_80540 = c[2]; 
Value P15_80541 = ({ const Value t180412[] = {K_80538, T5_80540}; call(G.small8_3095, undefined, t180412, uint32_t(2)); }); Value f3_80542 = get(T5_80540, NM(176), SITE(119564)); double a2_80543 = (num(get(K_80538, NM(148), SITE(119565))) * 6.0);
(void)({ const Value t180413 = T5_80540; ({ const Value t180414[] = {get(T5_80540, NM(7), SITE(119566)), get(T5_80540, NM(8), SITE(119567)), Value(3.0)}; invoke(t180413, NM(330), SITE(119568), t180414, uint32_t(3)); }); });
(void)({ const Value t180415 = P15_80541; ({ const Value t180416[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t180415, NM(261), SITE(119569), t180416, uint32_t(3)); }); });
(void)({ const Value t180417 = P15_80541; ({ const Value t180418[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t180417, NM(261), SITE(119570), t180418, uint32_t(3)); }); });
(void)({ const Value t180419 = P15_80541; ({ const Value t180420[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_80538, NM(148), SITE(119571))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t180421[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_80542, undefined, t180421, uint32_t(1)); })}; invoke(t180419, NM(107), SITE(119572), t180420, uint32_t(5)); }); });
(void)({ const Value t180422 = P15_80541; ({ const Value t180423[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_80543))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_80543))), Value(1.3)})})}), null, Value(1.2)}; invoke(t180422, NM(261), SITE(119573), t180423, uint32_t(3)); }); });
(void)({ const Value t180424 = P15_80541; ({ const Value t180425[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t180426[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_80542, undefined, t180426, uint32_t(1)); })}; invoke(t180424, NM(501), SITE(119574), t180425, uint32_t(2)); }); });
(void)({ const Value t180427[] = {K_80538, Value((num(get(q2_80539, NM(77), SITE(119575))) - 3.2)), get(q2_80539, NM(133), SITE(119576)), made(SHAPE(1926), {Value(1.0), TX(666), element(G.HUE2_3103, 2.0)})}; call(G.who_3104, undefined, t180427, uint32_t(4)); });
return undefined;
}
// laid 96370
Value w13255(const Call& c) { (void)c;     Value f3_80640 = c[0]; 
return Value(function(w13256, "", 6, {f3_80640}, 2));
}
// cornershrineOr 98212
Value w13396(const Call& c) { (void)c;     Value K_81335 = c[0]; Value P15_81336 = c[1]; Value r_81337 = c[2]; Value i_81338 = c[3]; Value G17_81339 = c[4]; Value X_81340 = c[5]; 
return (less(({ const Value t181758[] = {Value(9.0)}; call(r_81337, undefined, t181758, uint32_t(1)); }), Value(0.7), 0) ? f3582(K_81335, P15_81336, 0.4, (num(G17_81339) - 0.8), std::fabs(num(i_81338))) : f3595(K_81335, P15_81336, 0.3, (num(G17_81339) - 0.6), std::fabs(num(i_81338)), X_81340));
}
// shop 102029
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K_83123 = c[0]; Value i_83124 = c[1]; Value B13_83125 = c[2]; Value T5_83126 = c[3]; 
Value own9_83127 = ({ const Value t186687[] = {i_83124, T5_83126}; call(G.lark_3332, undefined, t186687, uint32_t(2)); }); Value P15_83128 = ({ const Value t186688[] = {K_83123, ({ const Value t186689 = B13_83125; ({ const Value t186690[] = {Value(0.0)}; invoke(t186689, NM(108), SITE(122856), t186690, uint32_t(1)); }); }), ({ const Value t186691 = B13_83125; ({ const Value t186692[] = {Value(0.0)}; invoke(t186691, NM(256), SITE(122857), t186692, uint32_t(1)); }); }), get(B13_83125, NM(250), SITE(122858)), get(T5_83126, NM(254), SITE(122859))}; call(G.pen6_3150, undefined, t186688, uint32_t(5)); }); Value acc_83131 = get(T5_83126, NM(892), SITE(122860)); const Value t186693 = K_83123; needObject(t186693); Value c2_83132 = get(t186693, NM(154), SITE(122861)); Value L3_83133 = get(t186693, NM(186), SITE(122862));
(void)({ const double t186694 = 1.0; set(c2_83132, NM(177), Value(t186694), SITE(122863)); t186694; });
if (truthy(own9_83127)) {
for (Walk t186695(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t186695.next();) { const Value t186696 = listOf(t186695.now()); Value a2_83136 = element(t186696, 0.0); Value b_83137 = element(t186696, 1.0);
{
(void)({ const Value t186697 = P15_83128; ({ const Value t186698[] = {a2_83136, Value(0.0), Value((num(b_83137) - num(a2_83136))), Value(2.15), f13664(listed({Value(214.0), Value(212.0), Value(204.0)}), K_83123, T5_83126)}; invoke(t186697, NM(107), SITE(122864), t186698, uint32_t(5)); }); });
(void)({ const Value t186699 = P15_83128; ({ const Value t186700[] = {a2_83136, Value(2.05), Value((num(b_83137) - num(a2_83136))), Value(0.16), f13664(listed({Value(150.0), Value(156.0), Value(158.0)}), K_83123, T5_83126), Value(false)}; invoke(t186699, NM(107), SITE(122865), t186700, uint32_t(6)); }); });
if (less(get(B13_83125, NM(250), SITE(122866)), Value(5.0), 1)) {
(void)({ const Value t186701 = P15_83128; ({ const Value t186702[] = {({ const Value t186703 = global(NM(169), SITE(122867)); ({ const Value t186704[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13665, "", 2, {a2_83136, b_83137}, 2))}; invoke(t186703, NM(125), SITE(122868), t186704, uint32_t(2)); }); }), get(T5_83126, NM(254), SITE(122869)), Value(0.5)}; invoke(t186701, NM(261), SITE(122870), t186702, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186705 = P15_83128; ({ const Value t186706[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13664(listed({Value(228.0), Value(228.0), Value(222.0)}), K_83123, T5_83126)}; invoke(t186705, NM(107), SITE(122871), t186706, uint32_t(5)); }); });
(void)({ const Value t186707 = P15_83128; ({ const Value t186708[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13664(acc_83131, K_83123, T5_83126)}; invoke(t186707, NM(107), SITE(122872), t186708, uint32_t(5)); }); });
(void)({ const Value t186709 = T5_83126; ({ const Value t186710[] = {B13_83125}; invoke(t186709, NM(435), SITE(122873), t186710, uint32_t(1)); }); });
(void)({ const Value t186711 = P15_83128; ({ const Value t186712[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13664(listed({Value(214.0), Value(216.0), Value(212.0)}), K_83123, T5_83126)}; invoke(t186711, NM(107), SITE(122874), t186712, uint32_t(5)); }); });
(void)({ const Value t186713 = P15_83128; ({ const Value t186714[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13664(listed({Value(92.0), Value(98.0), Value(104.0)}), K_83123, T5_83126)}; invoke(t186713, NM(107), SITE(122875), t186714, uint32_t(5)); }); });
(void)({ const Value t186715 = P15_83128; ({ const Value t186716[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13664(listed({Value(42.0), Value(110.0), Value(178.0)}), K_83123, T5_83126)}; invoke(t186715, NM(107), SITE(122876), t186716, uint32_t(5)); }); });
(void)({ const Value t186717 = P15_83128; ({ const Value t186718[] = {TX(8816), Value(9.1), Value(3.3), Value(0.42), ({ const Value t186719 = K_83123; ({ const Value t186720[] = {G.WHITE24_3139, Value(0.95)}; invoke(t186719, NM(248), SITE(122877), t186720, uint32_t(2)); }); })}; invoke(t186717, NM(37), SITE(122878), t186718, uint32_t(5)); }); });
for (Walk t186721(listed({Value(7.0), Value(11.0)})); t186721.next();) { Value a2_83140 = t186721.now();
(void)({ const Value t186722 = P15_83128; ({ const Value t186723[] = {Value((num(a2_83140) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13664(({ Value t186724 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t186724, (truthy(double(i32(num(a2_83140)) & i32(1.0))) ? 0.0 : 1.0)); }), K_83123, T5_83126)}; invoke(t186722, NM(107), SITE(122879), t186723, uint32_t(5)); }); });
}
(void)({ const Value t186725 = P15_83128; ({ const Value t186726[] = {({ const Value t186727 = global(NM(169), SITE(122880)); ({ const Value t186728[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13666, "", 2, {K_83123}, 2))}; invoke(t186727, NM(125), SITE(122881), t186728, uint32_t(2)); }); }), f13664(listed({Value(230.0), Value(236.0), Value(240.0)}), K_83123, T5_83126), Value(0.8)}; invoke(t186725, NM(261), SITE(122882), t186726, uint32_t(3)); }); });
(void)f3557(K_83123, P15_83128, Value((-8.0)), get(i_83124, NM(131), SITE(122883)), MISSING);
(void)f3557(K_83123, P15_83128, Value((-9.15)), add(get(i_83124, NM(131), SITE(122884)), Value(1.0)), MISSING);
{ double e_83143 = 0.0;
for (; (e_83143 < 3.0); (e_83143 = (e_83143 + 1.0))) {
{
(void)({ const Value t186730 = P15_83128; ({ const Value t186731[] = {Value(12.8), Value((e_83143 * 0.3)), Value(0.9), Value(0.28), f13664(listed({Value(44.0), Value(46.0), Value(48.0)}), K_83123, T5_83126)}; invoke(t186730, NM(107), SITE(122885), t186731, uint32_t(5)); }); });
}
} }
(void)({ const Value t186732 = P15_83128; ({ const Value t186733[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13664(listed({Value(44.0), Value(104.0), Value(180.0)}), K_83123, T5_83126)}; invoke(t186732, NM(107), SITE(122886), t186733, uint32_t(5)); }); });
(void)({ const Value t186734 = P15_83128; ({ const Value t186735[] = {TX(8817), Value(14.55), Value(0.7), Value(0.28), ({ const Value t186736 = K_83123; ({ const Value t186737[] = {G.WHITE24_3139, Value(0.95)}; invoke(t186736, NM(248), SITE(122887), t186737, uint32_t(2)); }); })}; invoke(t186734, NM(37), SITE(122888), t186735, uint32_t(5)); }); });
{ double e_83144 = 0.0;
for (; (e_83144 < 3.0); (e_83144 = (e_83144 + 1.0))) {
{
double a2_83145 = ((-11.0) - (e_83144 * 1.1));
(void)({ const Value t186739 = P15_83128; ({ const Value t186740[] = {listed({listed({listed({Value(a2_83145), Value(0.0)}), listed({Value(a2_83145), Value(2.7)})})}), f13664(listed({Value(190.0), Value(194.0), Value(196.0)}), K_83123, T5_83126), Value(1.2)}; invoke(t186739, NM(261), SITE(122889), t186740, uint32_t(3)); }); });
double sw_83146 = (0.06 * std::sin(({ double t186741 = (num(get(K_83123, NM(148), SITE(122890))) * 2.0); (t186741 + e_83144); })));
(void)({ const Value t186742 = P15_83128; ({ const Value t186743[] = {listed({listed({Value(a2_83145), Value(2.65)}), listed({Value(((a2_83145 + 0.56) + sw_83146)), Value(2.62)}), listed({Value(((a2_83145 + 0.56) + (sw_83146 * 1.6))), Value(0.7)}), listed({Value(a2_83145), Value(0.74)})}), f13664((truthy(double(i32(e_83144) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_83131), K_83123, T5_83126)}; invoke(t186742, NM(260), SITE(122891), t186743, uint32_t(2)); }); });
(void)({ const Value t186744 = P15_83128; ({ const Value t186745[] = {TX(8818), Value((a2_83145 + 0.28)), Value(1.9), Value(0.34), f13664((truthy(double(i32(e_83144) & i32(1.0))) ? acc_83131 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_83123, T5_83126)}; invoke(t186744, NM(37), SITE(122892), t186745, uint32_t(5)); }); });
(void)({ const Value t186746 = P15_83128; ({ const Value t186747[] = {TX(8819), Value((a2_83145 + 0.28)), Value(1.4), Value(0.34), f13664((truthy(double(i32(e_83144) & i32(1.0))) ? acc_83131 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_83123, T5_83126)}; invoke(t186746, NM(37), SITE(122893), t186747, uint32_t(5)); }); });
}
} }
if (less(({ const Value t186748[] = {K_83123}; call(G.eve3_3159, undefined, t186748, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t186749[] = {K_83123, P15_83128, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_83131, Value(1.2)}; call(G.tube4_2431, undefined, t186749, uint32_t(5)); });
}
return undefined;
}
// plain7 102321
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value X_83226 = c[0]; Value z_83227 = c[1]; Value base10_83228 = c[2]; Value k_83229 = c[3]; Value sd_83230 = c[4]; 
Value n3_83231 = ({ const Value t186897[] = {sd_83230, k_83229, X_83226, Value(((num(z_83227) * 0.42) + 230.0)), Value(((num(z_83227) * 0.15) + 70.0)), Value(((num(z_83227) * 0.05) + 22.0))}; call(G.N34_3354, undefined, t186897, uint32_t(6)); }); double low9_83232 = ({ double t186898 = (num(base10_83228) - 0.8); (t186898 + ((Jmin(num(z_83227), 900.0) * 0.001) * num(n3_83231))); });
if (less(z_83227, Value(1500.0), 0)) {
return Value(low9_83232);
}
Value on13_83233 = ({ const Value t186899[] = {({ const Value t186900[] = {sd_83230, add(k_83229, Value(160.0)), Value((num(X_83226) / 11000.0))}; call(G.noise_229, undefined, t186900, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_227, undefined, t186899, uint32_t(3)); });
return Value((low9_83232 + ({ double t186903 = (num(on13_83233) * (less(z_83227, Value(2500.0), 0) ? 60.0 : (less(z_83227, Value(5000.0), 0) ? 230.0 : (less(z_83227, Value(9000.0), 0) ? 480.0 : (less(z_83227, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t186903 * ({ double t186902 = (0.2 + (1.0 * num(({ const Value t186901[] = {sd_83230, add(k_83229, Value(100.0)), X_83226, Value(((num(z_83227) * 0.24) + 500.0))}; call(G.ribs2_3356, undefined, t186901, uint32_t(4)); })))); (t186902 + (0.16 * num(n3_83231))); })); })));
}
// store 105099
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84122 = c[0]; Value sc_84123 = c[1]; Value L3_84124 = c[2]; Value i_84125 = c[3]; 
const Value t188347 = T5_84122; needObject(t188347); Value a2_84126 = get(t188347, NM(120), SITE(123885)); Value box10_84127 = get(t188347, NM(107), SITE(123886)); double m3_84128 = (num(get(i_84125, NM(77), SITE(123887))) - 11.6); double O2_84129 = 30.0; Value wood4_84130 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_84131 = (num(({ const Value t188348 = global(NM(14), SITE(123888)); ({ Arr* t188349 = array(1); spread(t188349, ({ const Value t188350 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t188351[] = {Value(function(w13877, "", 1, {T5_84122, Value(m3_84128), Value(O2_84129)}, 2))}; invoke(t188350, NM(490), SITE(123889), t188351, uint32_t(1)); }); })); const Value t188349r = invoke(t188348, NM(302), SITE(123890), t188349->a, uint32_t(t188349->n)); keep(t188349); t188349r; }); })) - 0.2);
for (Walk t188352(listed({Value((-1.25)), Value(1.25)})); t188352.next();) { Value x_84136 = t188352.now();
for (Walk t188353(listed({Value((-1.25)), Value(1.25)})); t188353.next();) { Value z_84137 = t188353.now();
(void)({ const Value t188354[] = {Value((num(add(Value(m3_84128), x_84136)) - 0.1)), add(add(Value(m3_84128), x_84136), Value(0.1)), Value((num(add(Value(O2_84129), z_84137)) - 0.1)), add(add(Value(O2_84129), z_84137), Value(0.1)), Value(g_84131), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_84127, undefined, t188354, uint32_t(7)); });
}
}
for (Walk t188355(listed({Value((-1.25)), Value(1.25)})); t188355.next();) { Value z_84138 = t188355.now();
(void)({ const Value t188356[] = {L3_84124, a2_84126, listed({Value((m3_84128 - 1.25)), add(Value(O2_84129), z_84138), Value(0.4)}), listed({Value((m3_84128 + 1.25)), add(Value(O2_84129), z_84138), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3480, undefined, t188356, uint32_t(6)); });
}
double N8_84132 = 8.0;
{ double e_84142 = 0.0;
for (; (e_84142 < N8_84132); (e_84142 = (e_84142 + 1.0))) {
{
Value k_84143 = ({ Value t188358 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t188358, e_84142); });
(void)({ const Value t188359 = L3_84124; ({ const Value t188360[] = {f13879((e_84142 + 1.0), 1.65, 5.0, a2_84126, m3_84128, N8_84132, O2_84129), f13879(e_84142, 1.65, 5.0, a2_84126, m3_84128, N8_84132, O2_84129), f13879(e_84142, 1.65, 7.7, a2_84126, m3_84128, N8_84132, O2_84129), f13879((e_84142 + 1.0), 1.65, 7.7, a2_84126, m3_84128, N8_84132, O2_84129), ({ const Value t188361[] = {wood4_84130, k_84143}; call(G.dim4_3477, undefined, t188361, uint32_t(2)); }), Value(3.0)}; invoke(t188359, NM(1650), SITE(123891), t188360, uint32_t(6)); }); });
(void)({ const Value t188362 = L3_84124; ({ const Value t188363[] = {f13879((e_84142 + 1.0), 1.85, 7.6, a2_84126, m3_84128, N8_84132, O2_84129), f13879(e_84142, 1.85, 7.6, a2_84126, m3_84128, N8_84132, O2_84129), ({ const Value t188364[] = {Value(m3_84128), Value(O2_84129), Value(9.0)}; call(a2_84126, undefined, t188364, uint32_t(3)); }), ({ const Value t188365[] = {Value(m3_84128), Value(O2_84129), Value(9.0)}; call(a2_84126, undefined, t188365, uint32_t(3)); }), ({ const Value t188366 = sc_84123; ({ const Value t188367[] = {({ const Value t188368[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_84143}; call(G.dim4_3477, undefined, t188368, uint32_t(2)); })}; invoke(t188366, NM(296), SITE(123892), t188367, uint32_t(1)); }); }), Value(3.0)}; invoke(t188362, NM(1650), SITE(123893), t188363, uint32_t(6)); }); });
}
} }
return undefined;
}
// passhotel 105110
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84144 = c[0]; Value sc_84145 = c[1]; Value L3_84146 = c[2]; Value i_84147 = c[3]; 
Value c2_84148 = ({ Value t188374 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t188374, Jmod(double(i32(num(get(i_84147, NM(131), SITE(123896)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t188375(listed({Value(28.7), Value(31.9)})); t188375.next();) { Value o_84149 = t188375.now();
(void)({ const Value t188376[] = {T5_84144, L3_84146, Value((num(get(i_84147, NM(77), SITE(123897))) - 2.8)), o_84149, Value(6.5), Value(1.0), Value(1.35), c2_84148}; call(G.endWindow_3484, undefined, t188376, uint32_t(8)); });
}
return undefined;
}
// stream 105117
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84156 = c[0]; Value sc_84157 = c[1]; Value L3_84158 = c[2]; Value i_84159 = c[3]; 
double s2_84160 = (num(get(i_84159, NM(77), SITE(123899))) - 12.2); double t_84161 = (num(get(i_84159, NM(77), SITE(123900))) - 5.8); Value cream_84162 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t188380[] = {T5_84156, L3_84158, Value(s2_84160), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_84162}; call(G.onEnd_3483, undefined, t188380, uint32_t(8)); });
(void)({ const Value t188381[] = {T5_84156, L3_84158, Value(s2_84160), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3483, undefined, t188381, uint32_t(9)); });
(void)({ const Value t188382[] = {T5_84156, L3_84158, Value(t_84161), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_84162}; call(G.onEnd_3483, undefined, t188382, uint32_t(8)); });
for (Walk t188383(listed({listed({Value(s2_84160), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_84160), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_84161), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_84161), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t188383.next();) { const Value t188384 = listOf(t188383.now()); Value o_84163 = element(t188384, 0.0); Value y_84164 = element(t188384, 1.0); Value w_84165 = element(t188384, 2.0); Value c2_84166 = element(t188384, 3.0);
(void)({ const Value t188385[] = {T5_84156, L3_84158, o_84163, Value(27.4), y_84164, w_84165, Value(0.13), c2_84166, Value(0.07)}; call(G.onEnd_3483, undefined, t188385, uint32_t(9)); });
}
return undefined;
}
// cart 107569
Value w14068(const Call& c) { (void)c;   Box* MAKE_85240 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_85229 = c.fn->held_()[1]; const Value a2_85230 = c.fn->held_()[2]; const Value b_85231 = c.fn->held_()[3]; const Value g_85232 = c.fn->held_()[4]; const Value S37_85235 = c.fn->held_()[5];  Value A3_85349 = c[0]; Value B13_85350 = c[1]; 
(void)({ const Value t190356 = MAKE_85240->v; ({ const Value t190357[] = {A3_85349, B13_85350}; invoke(t190356, NM(1679), SITE(124915), t190357, uint32_t(2)); }); });
(void)f14047(A3_85349, B13_85350, 13.0, Value(function(w14069, "", 3, {B13_85350, K_85229}, 2)), a2_85230, b_85231, g_85232, S37_85235);
return undefined;
}
// build 107991
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value K_85504 = c[0]; Value X_85505 = c[1]; Value near13_85506 = c[2]; Value s2_85507 = c[3]; 
Value n3_85508 = get(K_85504, NM(140), SITE(125257));
(void)({ const Value t190968 = K_85504; ({ const Value t190969[] = {add(X_85505, Value(12.0)), Value(1.0)}; invoke(t190968, NM(53), SITE(125258), t190969, uint32_t(2)); }); });
(void)({ const double t190970 = (0.15 + (0.85 * num(near13_85506))); set(K_85504, NM(542), Value(t190970), SITE(125259)); t190970; });
(void)({ const Value t190971 = K_85504; ({ const Value t190972[] = {X_85505, add(X_85505, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t190971, NM(1738), SITE(125260), t190972, uint32_t(4)); }); });
if (less(near13_85506, Value(0.5), 1)) {
(void)({ const Value t190973 = K_85504; ({ const Value t190974[] = {X_85505, add(X_85505, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t190973, NM(1738), SITE(125261), t190974, uint32_t(5)); }); });
}
(void)({ const double t190975 = 1.0; set(K_85504, NM(542), Value(t190975), SITE(125262)); t190975; });
Value x_85509 = add(X_85505, Value(1.0));
double m3_85510 = Jmod((Jmod(num(n3_85508), 5.0) + 5.0), 5.0);
if (less(near13_85506, Value(0.25), 1)) {
while (({ Value t190976 = x_85509; less(t190976, add(X_85505, Value(23.0)), 0); })) {
{
Value q2_85511 = ({ const Value t190977 = K_85504; invoke(t190977, NM(152), SITE(125263), nullptr, uint32_t(0)); });
if (less(q2_85511, Value(0.22), 0)) {
{
(void)({ const Value t190978 = K_85504; ({ const Value t190979[] = {x_85509, Value(4.4), ({ const Value t190980 = K_85504; ({ const Value t190981[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t190980, NM(946), SITE(125264), t190981, uint32_t(1)); }); })}; invoke(t190978, NM(1739), SITE(125265), t190979, uint32_t(3)); }); });
(void)(x_85509 = add(x_85509, Value(7.0)));
}
} else {
if (less(q2_85511, Value(0.5), 0)) {
{
(void)({ const Value t190982 = K_85504; ({ const Value t190983[] = {x_85509, add(Value(4.0), ({ const Value t190984 = K_85504; invoke(t190984, NM(152), SITE(125266), nullptr, uint32_t(0)); })), ({ const Value t190985 = K_85504; ({ const Value t190986[] = {G.CARS2_3577}; invoke(t190985, NM(946), SITE(125267), t190986, uint32_t(1)); }); }), Value(less(({ const Value t190987 = K_85504; invoke(t190987, NM(152), SITE(125268), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t190982, NM(957), SITE(125269), t190983, uint32_t(4)); }); });
(void)(x_85509 = add(x_85509, Value(5.2)));
}
} else {
if (less(q2_85511, Value(0.66), 0)) {
{
(void)({ const Value t190988 = K_85504; ({ const Value t190989[] = {x_85509, Value(4.0)}; invoke(t190988, NM(53), SITE(125270), t190989, uint32_t(2)); }); });
{ double i_85512 = 0.0;
for (; (i_85512 < 3.0); (i_85512 = (i_85512 + 1.0))) {
{
(void)({ const Value t190991 = K_85504; ({ const Value t190992[] = {({ Value t190993 = x_85509; add(t190993, Value((i_85512 * 1.05))); }), ({ Value t190994 = add(x_85509, Value(1.0)); add(t190994, Value((i_85512 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t190995 = K_85504; ({ const Value t190996[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t190995, NM(946), SITE(125271), t190996, uint32_t(1)); }); })}; invoke(t190991, NM(107), SITE(125272), t190992, uint32_t(7)); }); });
(void)({ const Value t190997 = K_85504; ({ const Value t190998[] = {({ Value t190999 = add(x_85509, Value(0.1)); add(t190999, Value((i_85512 * 1.05))); }), ({ Value t191000 = add(x_85509, Value(0.9)); add(t191000, Value((i_85512 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t190997, NM(356), SITE(125273), t190998, uint32_t(7)); }); });
}
} }
(void)({ const Value t191001 = get(K_85504, NM(273), SITE(125274)); ({ const Value t191002[] = {made(SHAPE(1991), {add(x_85509, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t191001, NM(2), SITE(125275), t191002, uint32_t(1)); }); });
(void)(x_85509 = add(x_85509, Value(4.0)));
}
} else {
{
(void)(x_85509 = add(x_85509, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_85507, Value(0.0), 1) && ((m3_85510 == 1.0) || (m3_85510 == 2.0)))) {
{
(void)({ const Value t191003 = K_85504; ({ const Value t191004[] = {add(X_85505, Value(12.0)), Value(9.0)}; invoke(t191003, NM(53), SITE(125276), t191004, uint32_t(2)); }); });
Value c2_85513 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t191005 = K_85504; ({ const Value t191006[] = {Value((num(X_85505) - 4.0)), add(X_85505, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_85513}; invoke(t191005, NM(107), SITE(125277), t191006, uint32_t(7)); }); });
(void)({ const Value t191007 = K_85504; ({ const Value t191008[] = {Value((num(X_85505) - 4.2)), add(X_85505, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t191009[] = {get(G.C2_3574, NM(1748), SITE(125278)), Value(0.8)}; call(G.dim8_3573, undefined, t191009, uint32_t(2)); })}; invoke(t191007, NM(434), SITE(125279), t191008, uint32_t(7)); }); });
{ double i_85514 = 0.0;
for (; (i_85514 < 3.0); (i_85514 = (i_85514 + 1.0))) {
{
(void)({ const Value t191011 = K_85504; ({ const Value t191012[] = {({ Value t191013 = add(X_85505, Value(1.0)); add(t191013, Value((i_85514 * 9.5))); }), ({ Value t191014 = add(X_85505, Value(6.0)); add(t191014, Value((i_85514 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_85514 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t191011, NM(356), SITE(125280), t191012, uint32_t(6)); }); });
(void)({ const Value t191015 = K_85504; ({ const Value t191016[] = {({ Value t191017 = add(X_85505, Value(7.3)); add(t191017, Value((i_85514 * 9.5))); }), ({ Value t191018 = add(X_85505, Value(9.0)); add(t191018, Value((i_85514 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3574, NM(281), SITE(125281))}; invoke(t191015, NM(356), SITE(125282), t191016, uint32_t(6)); }); });
}
} }
(void)({ Value t191019 = add(X_85505, Value(11.6)); f4090(K_85504, t191019, 5.0, 8.94, (m3_85510 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_85507, Value(0.0), 0) && (m3_85510 == 3.0))) {
{
(void)({ const Value t191020 = K_85504; ({ const Value t191021[] = {add(X_85505, Value(12.0)), Value(10.0)}; invoke(t191020, NM(53), SITE(125283), t191021, uint32_t(2)); }); });
(void)f4089(K_85504, add(X_85505, Value(1.0)), 12.0);
}
} else {
{ double i_85515 = 0.0;
for (; (i_85515 < 2.0); (i_85515 = (i_85515 + 1.0))) {
{
double a2_85516 = ({ double t191023 = (num(X_85505) - 3.0); (t191023 + (i_85515 * 16.5)); }); double h4_85517 = (2.0 + double(i32((num(({ const Value t191024 = K_85504; invoke(t191024, NM(152), SITE(125284), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t191025 = K_85504; ({ const Value t191026[] = {Value((a2_85516 + 6.0)), Value(9.0)}; invoke(t191025, NM(53), SITE(125285), t191026, uint32_t(2)); }); });
{ double j_85518 = 0.0;
for (; (j_85518 < h4_85517); (j_85518 = (j_85518 + 1.0))) {
if (less(({ const Value t191028 = K_85504; invoke(t191028, NM(152), SITE(125286), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t191029 = K_85504; ({ const Value t191030[] = {Value(a2_85516), Value(9.5), Value((j_85518 * 2.6)), ({ const Value t191031 = K_85504; ({ const Value t191032[] = {G.BOXES2_3576}; invoke(t191031, NM(946), SITE(125287), t191032, uint32_t(1)); }); }), Value(6.0)}; invoke(t191029, NM(1749), SITE(125288), t191030, uint32_t(5)); }); });
(void)({ const Value t191033 = K_85504; ({ const Value t191034[] = {Value((a2_85516 + 6.15)), Value(9.5), Value((j_85518 * 2.6)), ({ const Value t191035 = K_85504; ({ const Value t191036[] = {G.BOXES2_3576}; invoke(t191035, NM(946), SITE(125289), t191036, uint32_t(1)); }); }), Value(6.0)}; invoke(t191033, NM(1749), SITE(125290), t191034, uint32_t(5)); }); });
}
} else {
(void)({ const Value t191037 = K_85504; ({ const Value t191038[] = {Value(a2_85516), Value(9.5), Value((j_85518 * 2.6)), ({ const Value t191039 = K_85504; ({ const Value t191040[] = {G.BOXES2_3576}; invoke(t191039, NM(946), SITE(125291), t191040, uint32_t(1)); }); })}; invoke(t191037, NM(1749), SITE(125292), t191038, uint32_t(4)); }); });
}
} }
if ((h4_85517 < 5.0)) {
{ double j_85519 = 0.0;
for (; (j_85519 < (h4_85517 + 1.0)); (j_85519 = (j_85519 + 1.0))) {
(void)({ const Value t191042 = K_85504; ({ const Value t191043[] = {Value((a2_85516 + 1.0)), Value((a2_85516 + 13.2)), Value((j_85519 * 2.6)), Value(((j_85519 * 2.6) + 2.59)), Value(12.4), ({ const Value t191044[] = {({ const Value t191045 = K_85504; ({ const Value t191046[] = {G.BOXES2_3576}; invoke(t191045, NM(946), SITE(125293), t191046, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3573, undefined, t191044, uint32_t(2)); })}; invoke(t191042, NM(356), SITE(125294), t191043, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_85508), 2.0) == 0.0)) {
{
(void)({ const Value t191047 = K_85504; ({ const Value t191048[] = {Value((num(X_85505) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1998), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t191047, NM(498), SITE(125295), t191048, uint32_t(4)); }); });
}
}
return undefined;
}
// function 108157
Value w14105(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0];  Value a2_85575 = c[0]; 
return ({ const Value t191357 = K_85520; ({ const Value t191358[] = {a2_85575, Value(5.0), Value(3.0), Value(2.0)}; invoke(t191357, NM(3183), SITE(125433), t191358, uint32_t(4)); }); });
}
// function 108158
Value w14106(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value SHEET4_85528 = c.fn->held_()[1]; const Value CHAIR_85531 = c.fn->held_()[2];  Value a2_85576 = c[0]; 
(void)({ const Value t191359 = K_85520; ({ const Value t191360[] = {a2_85576, Value(3.6), Value(4.0), Value(3.0), ({ const Value t191361 = K_85520; ({ const Value t191362[] = {SHEET4_85528}; invoke(t191361, NM(946), SITE(125434), t191362, uint32_t(1)); }); })}; invoke(t191359, NM(1194), SITE(125435), t191360, uint32_t(5)); }); });
{ double i_85577 = 0.0;
for (; (i_85577 < 4.0); (i_85577 = (i_85577 + 1.0))) {
(void)({ const Value t191364 = K_85520; ({ const Value t191365[] = {({ Value t191366 = add(a2_85576, Value(0.5)); add(t191366, Value((i_85577 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t191367 = K_85520; invoke(t191367, NM(152), SITE(125436), nullptr, uint32_t(0)); }))))), ({ const Value t191368 = K_85520; ({ const Value t191369[] = {CHAIR_85531}; invoke(t191368, NM(946), SITE(125437), t191369, uint32_t(1)); }); })}; invoke(t191364, NM(567), SITE(125438), t191365, uint32_t(3)); }); });
} }
return undefined;
}
// function 110446
Value w14337(const Call& c) { (void)c;   const Value f3_86748 = c.fn->held_()[0];  Value q2_86751 = c[0]; 
return Value((({ Value t193349 = get(f3_86748, NM(77), SITE(126656)); less(t193349, Value((num(get(q2_86751, NM(120), SITE(126657))) - 0.05)), 1); }) && ({ Value t193350 = get(f3_86748, NM(77), SITE(126658)); less(t193350, add(get(q2_86751, NM(121), SITE(126659)), Value(0.05)), 0); })));
}
// function 110518
Value w14354(const Call& c) { (void)c;   const Value o_86818 = c.fn->held_()[0]; const Value e_86827 = c.fn->held_()[1];  Value f3_86832 = c[0]; 
return add(({ const Value t193501[] = {f3_86832}; call(o_86818, undefined, t193501, uint32_t(1)); }), e_86827);
}
// P15 110637
Value f14408(double e_87052, double r_87053, Value pt_87048, Value f3_87049, Value o_87050, Value wd_87042) { 
Value p_87054 = ({ const Value t193723[] = {f3_87049, add(o_87050, Value(((std::sin(e_87052) * r_87053) * 34.0))), Value((-0.18))}; call(pt_87048, undefined, t193723, uint32_t(3)); }); double d_87055 = (((std::cos(e_87052) * r_87053) * num(wd_87042)) * 0.8);
return listed({({ Value t193724 = element(p_87054, 0.0); add(t193724, Value((num(get(f3_87049, NM(140), SITE(126931))) * d_87055))); }), element(p_87054, 1.0), Value(({ Value t193725 = element(p_87054, 2.0); (num(t193725) - (num(get(f3_87049, NM(154), SITE(126932))) * d_87055)); }))});
}
// function 110917
Value w14445(const Call& c) { (void)c;     Value a2_87241 = c[0]; Value b_87242 = c[1]; 
return Value(({ const double t194077 = ({ Value t194075 = get(b_87242, NM(215), SITE(127295)); (num(t194075) - num(get(a2_87241, NM(215), SITE(127296)))); }); truthy(t194077) ? t194077 : ({ Value t194076 = get(b_87242, NM(799), SITE(127297)); (num(t194076) - num(get(a2_87241, NM(799), SITE(127298)))); }); }));
}
// flank3 111606
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87522 = c[0]; Value col_87523 = c[1]; Value tone3_87524 = c[2]; 
if (truthy(({ const Value t194481 = ({ const Value t194480 = ({ const Value t194479 = ({ const bool t194478 = !truthy(get(s2_87522, NM(154), SITE(127646))); t194478 ? Value(t194478) : get(tone3_87524, NM(341), SITE(127647)); }); truthy(t194479) ? t194479 : Value(!truthy(get(tone3_87524, NM(946), SITE(127648)))); }); truthy(t194480) ? t194480 : Value(less(get(s2_87522, NM(4), SITE(127649)), Value(2.5), 0)); }); truthy(t194481) ? t194481 : Value(!equal(get(s2_87522, NM(56), SITE(127650)), TX(2462))); }))) {
return col_87523;
}
Value l_87525 = Value(array());
for (Walk t194482(listed({Value(0.04), Value(0.96)})); t194482.next();) { Value u_87527 = t194482.now();
for (Walk t194483(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t194483.next();) { Value v_87528 = t194483.now();
{
Value x_87529 = ({ Value t194484 = get(s2_87522, NM(237), SITE(127651)); add(t194484, Value((num(u_87527) * num(get(s2_87522, NM(4), SITE(127652)))))); }); Value y_87530 = ({ Value t194485 = get(s2_87522, NM(239), SITE(127653)); add(t194485, Value((num(v_87528) * num(get(s2_87522, NM(197), SITE(127654)))))); });
if (truthy(({ const Value t194486[] = {get(s2_87522, NM(236), SITE(127655)), x_87529, y_87530}; call(G.inside9_3695, undefined, t194486, uint32_t(3)); }))) {
(void)({ const Value t194487 = l_87525; ({ const Value t194488[] = {({ const Value t194489 = tone3_87524; ({ const Value t194490[] = {x_87529, y_87530}; invoke(t194489, NM(946), SITE(127656), t194490, uint32_t(2)); }); })}; invoke(t194487, NM(2), SITE(127657), t194488, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_87525, SITE(127658)), Value(5.0), 0)) {
return col_87523;
}
(void)({ const Value t194491 = l_87525; ({ const Value t194492[] = {Value(function(w14503, "", 2, {}, 2))}; invoke(t194491, NM(67), SITE(127659), t194492, uint32_t(1)); }); });
Value m3_87526 = element(l_87525, std::floor((num(lengthOf(l_87525, SITE(127660))) * 0.6)));
return (({ Value t194495 = ({ const Value t194493[] = {m3_87526}; call(G.lum_3696, undefined, t194493, uint32_t(1)); }); less(t194495, add(({ const Value t194494[] = {col_87523}; call(G.lum_3696, undefined, t194494, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_87526 : col_87523);
}
// mid22 111623
Value w14504(const Call& c) { (void)c;     Value l_87533 = c[0]; 
return ({ Value t194502 = ({ const Value t194500 = ({ const Value t194499 = l_87533; invoke(t194499, NM(226), SITE(127661), nullptr, uint32_t(0)); }); ({ const Value t194501[] = {Value(function(w14505, "", 2, {}, 2))}; invoke(t194500, NM(67), SITE(127662), t194501, uint32_t(1)); }); }); element(t194502, double(i32(num(lengthOf(l_87533, SITE(127663)))) >> (u32(1.0) & 31))); });
}
// dark3 111624
Value w14506(const Call& c) { (void)c;     Value c2_87536 = c[0]; Value k_87537 = c[1]; 
return ({ const Value t194503 = c2_87536; ({ const Value t194504[] = {Value(function(w14507, "", 1, {k_87537}, 2))}; invoke(t194503, NM(16), SITE(127664), t194504, uint32_t(1)); }); });
}
// function 114364
Value w14615(const Call& c) { (void)c;     Value q2_87858 = c[0]; 
return Value((truthy(get(q2_87858, NM(3230), SITE(128173))) ? 1.0 : 0.0));
}
// function 115110
Value w14705(const Call& c) { (void)c;     Value i_88390 = c[0]; 
return Value((equal(get(i_88390, NM(56), SITE(129407)), TX(56)) && !truthy(get(i_88390, NM(119), SITE(129408)))));
}
// function 115110
Value w14706(const Call& c) { (void)c;     Value i_88391 = c[0]; 
return Value((equal(get(i_88391, NM(56), SITE(129409)), TX(40)) || (equal(get(i_88391, NM(56), SITE(129410)), TX(41)) && ({ Value t196705 = get(i_88391, NM(131), SITE(129411)); !equal(t196705, ({ 0.0; undefined; })); }))));
}
// function 116607
Value w14951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89832 = c[0]; 
return (truthy(({ const Value t199230 = self; ({ const Value t199231[] = {k_89832}; invoke(t199230, NM(1942), SITE(131986), t199231, uint32_t(1)); }); })) ? ({ const Value t199226 = self; ({ const Value t199227[] = {k_89832, Value(G.PIECE_3850), Value(10.0), ({ const Value t199228 = self; ({ const Value t199229[] = {k_89832}; invoke(t199228, NM(3245), SITE(131984), t199229, uint32_t(1)); }); }), Value(true)}; invoke(t199226, NM(3280), SITE(131985), t199227, uint32_t(5)); }); }) : null);
}
// function 120395
Value w15197(const Call& c) { (void)c;   const Value P15_90621 = c.fn->held_()[0];   
for (Walk t202359(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t202359.next();) { Value x_90624 = t202359.now();
(void)f4844(P15_90621, x_90624, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// back 120496
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90634 = c[0]; 
(void)({ const Value t202434[] = {P15_90634, TX(9074)}; call(G.line5_3946, undefined, t202434, uint32_t(2)); });
(void)({ const Value t202435[] = {P15_90634, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8946), Value(true), Value(1.4)}; call(G.lam_7076, undefined, t202435, uint32_t(5)); });
(void)({ const Value t202436 = P15_90634; ({ const Value t202437[] = {({ const Value t202438[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3925, undefined, t202438, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t202436, NM(196), SITE(133609), t202437, uint32_t(3)); }); });
(void)({ const Value t202439[] = {P15_90634, Value(74.0)}; call(G.keip_3994, undefined, t202439, uint32_t(2)); });
(void)({ const Value t202440 = P15_90634; ({ const Value t202441[] = {({ const Value t202442[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3923, undefined, t202442, uint32_t(5)); }), TX(2555)}; invoke(t202440, NM(196), SITE(133610), t202441, uint32_t(2)); }); });
(void)({ const Value t202443 = P15_90634; ({ const Value t202444[] = {TX(1475), ({ const Value t202445[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3923, undefined, t202445, uint32_t(5)); })}; invoke(t202443, NM(272), SITE(133611), t202444, uint32_t(2)); }); });
return undefined;
}
// ov2 125690
Value w15520(const Call& c) { (void)c;     Value x_91795 = c[0]; Value y_91796 = c[1]; Value a2_91797 = c[2]; Value t210175 = c[3]; if (t210175.undef()) t210175 = a2_91797; Value b_91798 = t210175; 
return glue({TX(1694), Value((num(x_91795) - num(a2_91797))), TX(1), y_91796, TX(8939), a2_91797, TX(1), b_91798, TX(2639), Value((2.0 * num(a2_91797))), TX(8940), a2_91797, TX(1), b_91798, TX(2639), Value(((-2.0) * num(a2_91797))), TX(8941)});
}
// function 125754
Value w15537(const Call& c) { (void)c;   const Value a2_91882 = c.fn->held_()[0]; const Value n3_91889 = c.fn->held_()[1];  Value p_91895 = c[0]; Value i_91896 = c[1]; 
Value q2_91897 = element(a2_91882, Jmax(0.0, (num(i_91896) - 1.0))); Value v_91898 = element(a2_91882, ({ double t210319 = (num(n3_91889) - 1.0); Jmin(t210319, num(add(i_91896, Value(1.0)))); })); double l_91899 = ({ const double t210323 = ({ double t210322 = ({ Value t210320 = element(v_91898, 0.0); (num(t210320) - num(element(q2_91897, 0.0))); }); Jhypot(t210322, ({ Value t210321 = element(v_91898, 1.0); (num(t210321) - num(element(q2_91897, 1.0))); })); }); truthy(t210323) ? t210323 : 1.0; });
return listed({Value((({ Value t210324 = element(v_91898, 0.0); (num(t210324) - num(element(q2_91897, 0.0))); }) / l_91899)), Value((({ Value t210325 = element(v_91898, 1.0); (num(t210325) - num(element(q2_91897, 1.0))); }) / l_91899))});
}
// rear 130175
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92891 = c[0]; 
(void)({ const Value t218561 = P15_92891; ({ const Value t218562[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t218561, NM(568), SITE(139211), t218562, uint32_t(3)); }); });
(void)({ const Value t218563 = P15_92891; ({ const Value t218564[] = {TX(11826), TX(1477)}; invoke(t218563, NM(196), SITE(139212), t218564, uint32_t(2)); }); });
(void)({ const Value t218565[] = {P15_92891, ({ const Value t218566[] = {G.S27_4181}; call(G.hull5_4160, undefined, t218566, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2132), {Value(0.45), Value(0.4)})}; call(G.shell3_4164, undefined, t218565, uint32_t(5)); });
(void)({ const Value t218567[] = {P15_92891, ({ const Value t218568[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4160, undefined, t218568, uint32_t(1)); }), ({ const Value t218569[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4160, undefined, t218569, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_4165, undefined, t218567, uint32_t(6)); });
(void)({ const Value t218570 = P15_92891; ({ const Value t218571[] = {({ const Value t218572[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4160, undefined, t218572, uint32_t(1)); }), Value(0.8), TX(1476), Value(0.85)}; invoke(t218570, NM(198), SITE(139213), t218571, uint32_t(4)); }); });
(void)({ const Value t218573 = P15_92891; ({ const Value t218574[] = {({ const Value t218575[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4160, undefined, t218575, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t218573, NM(251), SITE(139214), t218574, uint32_t(4)); }); });
(void)({ const Value t218576 = P15_92891; ({ const Value t218577[] = {({ const Value t218578[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4160, undefined, t218578, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t218576, NM(198), SITE(139215), t218577, uint32_t(4)); }); });
(void)({ const Value t218579 = P15_92891; ({ const Value t218580[] = {TX(11827), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t218579, NM(1856), SITE(139216), t218580, uint32_t(4)); }); });
(void)({ const Value t218581 = P15_92891; ({ const Value t218582[] = {({ const Value t218583[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4163, undefined, t218583, uint32_t(4)); }), TX(1477)}; invoke(t218581, NM(196), SITE(139217), t218582, uint32_t(2)); }); });
(void)({ const Value t218584 = P15_92891; ({ const Value t218585[] = {({ const Value t218586[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4163, undefined, t218586, uint32_t(4)); }), TX(1476)}; invoke(t218584, NM(196), SITE(139218), t218585, uint32_t(2)); }); });
(void)({ const Value t218587 = P15_92891; ({ const Value t218588[] = {({ const Value t218589[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4163, undefined, t218589, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t218587, NM(251), SITE(139219), t218588, uint32_t(4)); }); });
(void)({ const Value t218590 = P15_92891; ({ const Value t218591[] = {({ const Value t218592[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4162, undefined, t218592, uint32_t(5)); }), TX(1476)}; invoke(t218590, NM(196), SITE(139220), t218591, uint32_t(2)); }); });
(void)({ const Value t218593[] = {P15_92891, TX(11828), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1816), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; call(G.side4_4168, undefined, t218593, uint32_t(5)); });
Value T5_92892 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_92893 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t218594 = P15_92891; ({ const Value t218595[] = {({ const Value t218596[] = {T5_92892}; call(G.hull5_4160, undefined, t218596, uint32_t(1)); }), TX(1499)}; invoke(t218594, NM(196), SITE(139221), t218595, uint32_t(2)); }); });
(void)({ const Value t218597 = P15_92891; ({ const Value t218598[] = {({ const Value t218599[] = {T5_92892}; call(G.hull5_4160, undefined, t218599, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.25), TX(1499), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t218597, NM(251), SITE(139222), t218598, uint32_t(4)); }); });
(void)({ const Value t218600 = P15_92891; ({ const Value t218601[] = {({ const Value t218602[] = {T5_92892}; call(G.hull5_4160, undefined, t218602, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.45)}; invoke(t218600, NM(198), SITE(139223), t218601, uint32_t(4)); }); });
(void)({ const Value t218603 = P15_92891; ({ const Value t218604[] = {({ const Value t218605[] = {I2_92893}; call(G.hull5_4160, undefined, t218605, uint32_t(1)); }), TX(1470)}; invoke(t218603, NM(196), SITE(139224), t218604, uint32_t(2)); }); });
(void)({ const Value t218606 = P15_92891; ({ const Value t218607[] = {({ const Value t218608[] = {I2_92893}; call(G.hull5_4160, undefined, t218608, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1499), Value(0.9)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(0.86), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.95)})})}; invoke(t218606, NM(251), SITE(139225), t218607, uint32_t(4)); }); });
(void)({ const Value t218609 = P15_92891; ({ const Value t218610[] = {({ const Value t218611[] = {I2_92893}; call(G.hull5_4160, undefined, t218611, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t218609, NM(198), SITE(139226), t218610, uint32_t(4)); }); });
for (Walk t218612(listed({Value(51.6)})); t218612.next();) { Value x_92894 = t218612.now();
{
(void)({ const Value t218613 = P15_92891; ({ const Value t218614[] = {({ const Value t218615[] = {x_92894, Value(65.6), Value(4.3)}; call(G.el_4163, undefined, t218615, uint32_t(3)); }), TX(1477)}; invoke(t218613, NM(121), SITE(139227), t218614, uint32_t(2)); }); });
(void)({ const Value t218616 = P15_92891; ({ const Value t218617[] = {({ const Value t218618[] = {x_92894, Value(65.6), Value(4.0)}; call(G.el_4163, undefined, t218618, uint32_t(3)); }), TX(1476)}; invoke(t218616, NM(121), SITE(139228), t218617, uint32_t(2)); }); });
(void)({ const Value t218619 = P15_92891; ({ const Value t218620[] = {TX(1905), ({ const Value t218621[] = {x_92894, Value(65.6), Value(3.2)}; call(G.el_4163, undefined, t218621, uint32_t(3)); })}; invoke(t218619, NM(272), SITE(139229), t218620, uint32_t(2)); }); });
(void)({ const Value t218622 = P15_92891; ({ const Value t218623[] = {({ const Value t218624[] = {x_92894, Value(57.0), Value(4.3)}; call(G.el_4163, undefined, t218624, uint32_t(3)); }), TX(1477)}; invoke(t218622, NM(121), SITE(139230), t218623, uint32_t(2)); }); });
(void)({ const Value t218625 = P15_92891; ({ const Value t218626[] = {({ const Value t218627[] = {x_92894, Value(57.0), Value(4.0)}; call(G.el_4163, undefined, t218627, uint32_t(3)); }), TX(1476)}; invoke(t218625, NM(121), SITE(139231), t218626, uint32_t(2)); }); });
(void)({ const Value t218628 = P15_92891; ({ const Value t218629[] = {TX(46), ({ const Value t218630[] = {x_92894, Value(57.0), Value(3.4)}; call(G.el_4163, undefined, t218630, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t218628, NM(272), SITE(139232), t218629, uint32_t(3)); }); });
for (Walk t218631(listed({Value(57.0), Value(65.6)})); t218631.next();) { Value y_92895 = t218631.now();
{
(void)({ const Value t218632 = P15_92891; ({ const Value t218633[] = {({ const Value t218634[] = {x_92894, y_92895, Value(1.9)}; call(G.el_4163, undefined, t218634, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.4)}; invoke(t218632, NM(1855), SITE(139233), t218633, uint32_t(4)); }); });
(void)({ const Value t218635 = P15_92891; ({ const Value t218636[] = {glue({TX(1694), Value((num(x_92894) - 2.0)), TX(1), add(y_92895, Value(1.0)), TX(8934), Value((num(x_92894) - 1.0)), TX(1), add(y_92895, Value(2.6)), TX(220), add(x_92894, Value(1.0)), TX(1), add(y_92895, Value(2.4)), TX(8934), Value((num(x_92894) - 0.6)), TX(1), add(y_92895, Value(1.6)), TX(220), Value((num(x_92894) - 2.0)), TX(1), add(y_92895, Value(1.0)), TX(2548)}), TX(1628), Value(0.5)}; invoke(t218635, NM(121), SITE(139234), t218636, uint32_t(3)); }); });
}
}
(void)({ const Value t218637 = P15_92891; ({ const Value t218638[] = {({ const Value t218639[] = {Value((num(x_92894) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4162, undefined, t218639, uint32_t(5)); }), TX(1476)}; invoke(t218637, NM(121), SITE(139235), t218638, uint32_t(2)); }); });
(void)({ const Value t218640 = P15_92891; ({ const Value t218641[] = {({ const Value t218642[] = {Value((num(x_92894) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4162, undefined, t218642, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t218640, NM(121), SITE(139236), t218641, uint32_t(2)); }); });
}
}
(void)({ const Value t218643 = P15_92891; ({ const Value t218644[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t218643, NM(600), SITE(139237), t218644, uint32_t(4)); }); });
(void)({ const Value t218645 = P15_92891; ({ const Value t218646[] = {({ const Value t218647[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4163, undefined, t218647, uint32_t(3)); }), TX(2576)}; invoke(t218645, NM(121), SITE(139238), t218646, uint32_t(2)); }); });
(void)({ const Value t218648 = P15_92891; ({ const Value t218649[] = {({ const Value t218650[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4163, undefined, t218650, uint32_t(3)); }), TX(1628), Value(0.8)}; invoke(t218648, NM(121), SITE(139239), t218649, uint32_t(3)); }); });
(void)({ const Value t218651 = P15_92891; ({ const Value t218652[] = {TX(11829), TX(1477)}; invoke(t218651, NM(196), SITE(139240), t218652, uint32_t(2)); }); });
for (Walk t218653(listed({Value(41.0), Value(48.6)})); t218653.next();) { Value x_92896 = t218653.now();
{
(void)({ const Value t218654 = P15_92891; ({ const Value t218655[] = {x_92896, Value(27.4), Value(4.1)}; invoke(t218654, NM(772), SITE(139241), t218655, uint32_t(3)); }); });
}
}
(void)({ const Value t218656 = P15_92891; ({ const Value t218657[] = {({ const Value t218658[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4163, undefined, t218658, uint32_t(3)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t218656, NM(198), SITE(139242), t218657, uint32_t(4)); }); });
return undefined;
}
// front 130708
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93010 = c[0]; 
Value roof5_93011 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t219494 = P15_93010; ({ const Value t219495[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t219494, NM(568), SITE(139566), t219495, uint32_t(3)); }); });
(void)({ const Value t219496 = P15_93010; ({ const Value t219497[] = {TX(11993), TX(1477)}; invoke(t219496, NM(196), SITE(139567), t219497, uint32_t(2)); }); });
Value G17_93012 = ({ const Value t219498[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4160, undefined, t219498, uint32_t(1)); });
(void)({ const Value t219499[] = {P15_93010, G17_93012, Value(54.0), Value(160.0), made(SHAPE(699), {Value(0.4)})}; call(G.shell3_4164, undefined, t219499, uint32_t(5)); });
Value c2_93013 = ({ const Value t219500[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4160, undefined, t219500, uint32_t(1)); });
(void)({ const Value t219501 = P15_93010; ({ const Value t219502[] = {c2_93013, roof5_93011}; invoke(t219501, NM(196), SITE(139568), t219502, uint32_t(2)); }); });
(void)({ const Value t219503 = P15_93010; ({ const Value t219504[] = {c2_93013, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t219503, NM(251), SITE(139569), t219504, uint32_t(4)); }); });
(void)({ const Value t219505 = P15_93010; ({ const Value t219506[] = {c2_93013, Value(0.5), TX(1477), Value(0.8)}; invoke(t219505, NM(198), SITE(139570), t219506, uint32_t(4)); }); });
(void)({ const Value t219507[] = {P15_93010, ({ const Value t219508[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4160, undefined, t219508, uint32_t(1)); }), ({ const Value t219509[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4160, undefined, t219509, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t219507, uint32_t(6)); });
(void)({ const Value t219510 = P15_93010; ({ const Value t219511[] = {TX(11994), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t219510, NM(198), SITE(139571), t219511, uint32_t(4)); }); });
(void)({ const Value t219512 = P15_93010; ({ const Value t219513[] = {TX(11995), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t219512, NM(198), SITE(139572), t219513, uint32_t(4)); }); });
(void)({ const Value t219514 = P15_93010; ({ const Value t219515[] = {({ const Value t219516[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4162, undefined, t219516, uint32_t(5)); }), TX(1499)}; invoke(t219514, NM(196), SITE(139573), t219515, uint32_t(2)); }); });
(void)({ const Value t219517 = P15_93010; ({ const Value t219518[] = {({ const Value t219519[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4162, undefined, t219519, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t219517, NM(198), SITE(139574), t219518, uint32_t(4)); }); });
(void)({ const Value t219520 = P15_93010; ({ const Value t219521[] = {TX(11996), Value(0.5), TX(1476), Value(0.8)}; invoke(t219520, NM(198), SITE(139575), t219521, uint32_t(4)); }); });
Value w_93014 = TX(11997);
(void)({ const Value t219522 = P15_93010; ({ const Value t219523[] = {w_93014, TX(1499)}; invoke(t219522, NM(121), SITE(139576), t219523, uint32_t(2)); }); });
(void)({ const Value t219524[] = {P15_93010, w_93014, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.22), TX(1816), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.15)}), listed({Value(0.72), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; call(G.side4_4168, undefined, t219524, uint32_t(5)); });
(void)({ const Value t219525 = P15_93010; ({ const Value t219526[] = {w_93014, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.35), TX(1816), Value(0.1)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219525, NM(1856), SITE(139577), t219526, uint32_t(4)); }); });
(void)({ const Value t219527 = P15_93010; ({ const Value t219528[] = {w_93014, Value(0.5), TX(2550), Value(0.7)}; invoke(t219527, NM(1855), SITE(139578), t219528, uint32_t(4)); }); });
Value b_93015 = ({ const Value t219529[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4160, undefined, t219529, uint32_t(1)); });
(void)({ const Value t219530 = P15_93010; ({ const Value t219531[] = {b_93015, TX(1499)}; invoke(t219530, NM(196), SITE(139579), t219531, uint32_t(2)); }); });
(void)({ const Value t219532 = P15_93010; ({ const Value t219533[] = {b_93015, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.5)}), listed({Value(0.32), TX(1409), Value(0.15)}), listed({Value(0.5), TX(1409), Value(0.05)}), listed({Value(0.68), TX(1409), Value(0.15)}), listed({Value(0.8), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t219532, NM(1854), SITE(139580), t219533, uint32_t(4)); }); });
(void)({ const Value t219534 = P15_93010; ({ const Value t219535[] = {b_93015, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.2), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t219534, NM(251), SITE(139581), t219535, uint32_t(4)); }); });
(void)({ const Value t219536 = P15_93010; ({ const Value t219537[] = {b_93015, Value(0.55), TX(2550), Value(0.8)}; invoke(t219536, NM(198), SITE(139582), t219537, uint32_t(4)); }); });
for (Walk t219538(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t219538.next();) { const Value t219539 = listOf(t219538.now()); Value a2_93019 = element(t219539, 0.0); Value c1_93020 = element(t219539, 1.0); Value y_93021 = element(t219539, 2.0);
(void)({ const Value t219540 = P15_93010; ({ const Value t219541[] = {glue({TX(1694), a2_93019, TX(11998), Value((num(a2_93019) - 1.0)), TX(11999), add(c1_93020, Value(1.0)), TX(10240), c1_93020, TX(1), y_93021}), Value(0.7), ((equal(a2_93019, Value(13.0)) || equal(a2_93019, Value(30.0))) ? TX(1409) : TX(1816)), Value(0.6)}; invoke(t219540, NM(1855), SITE(139583), t219541, uint32_t(4)); }); });
}
(void)({ const Value t219542 = P15_93010; ({ const Value t219543[] = {TX(12000), Value(0.5), TX(1409), Value(0.5)}; invoke(t219542, NM(198), SITE(139584), t219543, uint32_t(4)); }); });
(void)({ const Value t219544 = P15_93010; ({ const Value t219545[] = {TX(12001), Value(0.4), TX(1409), Value(0.5)}; invoke(t219544, NM(1855), SITE(139585), t219545, uint32_t(4)); }); });
Value f3_93016 = TX(12002); Value i_93017 = TX(12003);
(void)({ const Value t219546 = P15_93010; ({ const Value t219547[] = {f3_93016, TX(1476)}; invoke(t219546, NM(196), SITE(139586), t219547, uint32_t(2)); }); });
(void)({ const Value t219548 = P15_93010; ({ const Value t219549[] = {f3_93016, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t219548, NM(251), SITE(139587), t219549, uint32_t(4)); }); });
(void)({ const Value t219550 = P15_93010; ({ const Value t219551[] = {f3_93016, Value(0.4), TX(1477), Value(0.7)}; invoke(t219550, NM(198), SITE(139588), t219551, uint32_t(4)); }); });
(void)({ const Value t219552 = P15_93010; ({ const Value t219553[] = {i_93017, TX(1477)}; invoke(t219552, NM(196), SITE(139589), t219553, uint32_t(2)); }); });
for (Walk t219554(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t219554.next();) { const Value t219555 = listOf(t219554.now()); Value y_93022 = element(t219555, 0.0); Value x_93023 = element(t219555, 1.0);
{
(void)({ const Value t219556 = P15_93010; ({ const Value t219557[] = {glue({TX(1694), Value((-num(x_93023))), TX(1), y_93022, TX(2547), x_93023, TX(1), y_93022}), Value(1.0), TX(2594), Value(1.0)}; invoke(t219556, NM(198), SITE(139590), t219557, uint32_t(4)); }); });
(void)({ const Value t219558 = P15_93010; ({ const Value t219559[] = {glue({TX(1694), Value((-num(x_93023))), TX(1), Value((num(y_93022) - 0.5)), TX(2547), x_93023, TX(1), Value((num(y_93022) - 0.5))}), Value(0.3), TX(1477), Value(0.6)}; invoke(t219558, NM(198), SITE(139591), t219559, uint32_t(4)); }); });
}
}
(void)({ const Value t219560 = P15_93010; ({ const Value t219561[] = {TX(12004), Value(0.8), TX(2594), Value(0.9)}; invoke(t219560, NM(1855), SITE(139592), t219561, uint32_t(4)); }); });
(void)({ const Value t219562 = P15_93010; ({ const Value t219563[] = {TX(12005), TX(2576)}; invoke(t219562, NM(121), SITE(139593), t219563, uint32_t(2)); }); });
(void)({ const Value t219564 = P15_93010; ({ const Value t219565[] = {TX(12006), Value(0.4), TX(1477), Value(0.7)}; invoke(t219564, NM(1855), SITE(139594), t219565, uint32_t(4)); }); });
(void)({ const Value t219566[] = {P15_93010, Value(49.6), Value(81.4), Value(7.4), TX(202)}; call(G.glassRound_4170, undefined, t219566, uint32_t(5)); });
(void)({ const Value t219567 = P15_93010; ({ const Value t219568[] = {({ const Value t219569[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4163, undefined, t219569, uint32_t(3)); }), TX(1477), Value(0.5)}; invoke(t219567, NM(121), SITE(139595), t219568, uint32_t(3)); }); });
(void)({ const Value t219570 = P15_93010; ({ const Value t219571[] = {({ const Value t219572[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4163, undefined, t219572, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t219570, NM(121), SITE(139596), t219571, uint32_t(2)); }); });
(void)({ const Value t219573 = P15_93010; ({ const Value t219574[] = {TX(1905), ({ const Value t219575[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4163, undefined, t219575, uint32_t(3)); })}; invoke(t219573, NM(272), SITE(139597), t219574, uint32_t(2)); }); });
(void)({ const Value t219576 = P15_93010; ({ const Value t219577[] = {({ const Value t219578[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4163, undefined, t219578, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t219576, NM(1855), SITE(139598), t219577, uint32_t(4)); }); });
(void)({ const Value t219579 = P15_93010; ({ const Value t219580[] = {TX(12007), TX(1628), Value(0.5)}; invoke(t219579, NM(121), SITE(139599), t219580, uint32_t(3)); }); });
Value m3_93018 = TX(12008);
(void)({ const Value t219581 = P15_93010; ({ const Value t219582[] = {m3_93018, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t219581, NM(196), SITE(139600), t219582, uint32_t(2)); }); });
(void)({ const Value t219583 = P15_93010; ({ const Value t219584[] = {m3_93018, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t219583, NM(251), SITE(139601), t219584, uint32_t(4)); }); });
(void)({ const Value t219585 = P15_93010; ({ const Value t219586[] = {m3_93018, Value(0.45), TX(1477), Value(0.7)}; invoke(t219585, NM(198), SITE(139602), t219586, uint32_t(4)); }); });
(void)({ const Value t219587 = P15_93010; ({ const Value t219588[] = {({ const Value t219589[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4163, undefined, t219589, uint32_t(3)); }), TX(2576)}; invoke(t219587, NM(121), SITE(139603), t219588, uint32_t(2)); }); });
(void)({ const Value t219590 = P15_93010; ({ const Value t219591[] = {({ const Value t219592[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4163, undefined, t219592, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.7)}; invoke(t219590, NM(1855), SITE(139604), t219591, uint32_t(4)); }); });
(void)({ const Value t219593 = P15_93010; ({ const Value t219594[] = {TX(12009), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t219593, NM(121), SITE(139605), t219594, uint32_t(2)); }); });
(void)({ const Value t219595 = P15_93010; ({ const Value t219596[] = {TX(12009), Value(0.4), TX(1477), Value(0.7)}; invoke(t219595, NM(1855), SITE(139606), t219596, uint32_t(4)); }); });
(void)({ const Value t219597 = P15_93010; ({ const Value t219598[] = {({ const Value t219599[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4162, undefined, t219599, uint32_t(5)); }), TX(1477)}; invoke(t219597, NM(121), SITE(139607), t219598, uint32_t(2)); }); });
(void)({ const Value t219600 = P15_93010; ({ const Value t219601[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t219600, NM(600), SITE(139608), t219601, uint32_t(4)); }); });
return undefined;
}
// X 130772
double f15748(double x_93029, Value s2_93026) { 
return (33.0 + (num(s2_93026) * x_93029));
}
// H6 131804
Value f15794(double k_93323) { 
return glue({TX(1694), Value(((-9.6) * k_93323)), TX(1), Value((65.4 + ((k_93323 - 1.0) * 4.0))), TX(2571), Value(((-3.0) * k_93323)), TX(1), Value((66.4 + ((k_93323 - 1.0) * 4.0))), TX(220), Value((3.0 * k_93323)), TX(1), Value((66.4 + ((k_93323 - 1.0) * 4.0))), TX(220), Value((9.6 * k_93323)), TX(1), Value((65.4 + ((k_93323 - 1.0) * 4.0))), TX(2571), Value((10.6 * k_93323)), TX(1), Value(64.6), TX(220), Value((9.8 * k_93323)), TX(12380), Value((8.4 * k_93323)), TX(12381), Value((6.0 * k_93323)), TX(12382), Value((3.0 * k_93323)), TX(1), Value((52.6 - ((k_93323 - 1.0) * 6.0))), TX(2602), Value((50.4 - ((k_93323 - 1.0) * 12.0))), TX(2571), Value(((-3.0) * k_93323)), TX(1), Value((52.6 - ((k_93323 - 1.0) * 6.0))), TX(220), Value(((-6.0) * k_93323)), TX(12382), Value(((-8.4) * k_93323)), TX(12381), Value(((-9.8) * k_93323)), TX(12380), Value(((-10.6) * k_93323)), TX(1), Value(64.6), TX(220), Value(((-9.6) * k_93323)), TX(1), Value((65.4 + ((k_93323 - 1.0) * 4.0))), TX(2548)});
}
// front 132449
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93495 = c[0]; 
Value D10_93496 = ({ const Value t222441[] = {G.F40_4206}; call(G.sym_4128, undefined, t222441, uint32_t(1)); }); Value Q5_93497 = TX(12570);
(void)({ const Value t222442 = P15_93495; ({ const Value t222443[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t222442, NM(568), SITE(140729), t222443, uint32_t(3)); }); });
(void)({ const Value t222444[] = {P15_93495, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4134, undefined, t222444, uint32_t(4)); });
(void)({ const Value t222445 = P15_93495; ({ const Value t222446[] = {Q5_93497, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222445, NM(121), SITE(140730), t222446, uint32_t(2)); }); });
(void)({ const Value t222447 = P15_93495; ({ const Value t222448[] = {D10_93496}; invoke(t222447, NM(196), SITE(140731), t222448, uint32_t(1)); }); });
(void)({ const Value t222449[] = {P15_93495, D10_93496, Value(88.0), Value(22.0), Value(141.6)}; call(G.round12_4132, undefined, t222449, uint32_t(5)); });
(void)({ const Value t222450 = P15_93495; ({ const Value t222451[] = {Q5_93497, Value(0.3), TX(2550), Value(0.7)}; invoke(t222450, NM(1855), SITE(140732), t222451, uint32_t(4)); }); });
Value W9_93498 = TX(12587);
(void)({ const Value t222452[] = {P15_93495, W9_93498, TX(12588), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_4135, undefined, t222452, uint32_t(6)); });
(void)({ const Value t222453 = P15_93495; ({ const Value t222454[] = {({ const Value t222455[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_4131, undefined, t222455, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t222453, NM(196), SITE(140733), t222454, uint32_t(3)); }); });
(void)({ const Value t222456 = P15_93495; ({ const Value t222457[] = {TX(12589), Value(1.0), TX(1477)}; invoke(t222456, NM(198), SITE(140734), t222457, uint32_t(3)); }); });
(void)({ const Value t222458 = P15_93495; ({ const Value t222459[] = {({ const Value t222460[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4130, undefined, t222460, uint32_t(3)); }), TX(1477)}; invoke(t222458, NM(196), SITE(140735), t222459, uint32_t(2)); }); });
(void)({ const Value t222461 = P15_93495; ({ const Value t222462[] = {({ const Value t222463[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4130, undefined, t222463, uint32_t(3)); }), TX(1477)}; invoke(t222461, NM(196), SITE(140736), t222462, uint32_t(2)); }); });
Value N8_93499 = TX(12590);
(void)({ const Value t222464 = P15_93495; ({ const Value t222465[] = {N8_93499, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t222464, NM(251), SITE(140737), t222465, uint32_t(4)); }); });
(void)({ const Value t222466 = P15_93495; ({ const Value t222467[] = {TX(12591), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(0.6), TX(1470), Value(0.18)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t222466, NM(1856), SITE(140738), t222467, uint32_t(4)); }); });
(void)({ const Value t222468 = P15_93495; ({ const Value t222469[] = {TX(12592), Value(0.45), TX(1409), Value(0.65)}; invoke(t222468, NM(1855), SITE(140739), t222469, uint32_t(4)); }); });
(void)({ const Value t222470 = P15_93495; ({ const Value t222471[] = {TX(12593), Value(0.5), TX(2550), Value(0.8)}; invoke(t222470, NM(1855), SITE(140740), t222471, uint32_t(4)); }); });
(void)({ const Value t222472 = P15_93495; ({ const Value t222473[] = {TX(12594), Value(0.45), TX(2550), Value(0.7)}; invoke(t222472, NM(198), SITE(140741), t222473, uint32_t(4)); }); });
(void)({ const Value t222474 = P15_93495; ({ const Value t222475[] = {TX(12595), Value(0.5), TX(2550), Value(0.8)}; invoke(t222474, NM(1855), SITE(140742), t222475, uint32_t(4)); }); });
Value G17_93500 = TX(12596);
(void)({ const Value t222476 = P15_93495; ({ const Value t222477[] = {TX(12597), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t222476, NM(251), SITE(140743), t222477, uint32_t(4)); }); });
(void)({ const Value t222478 = P15_93495; ({ const Value t222479[] = {G17_93500, TX(1476)}; invoke(t222478, NM(196), SITE(140744), t222479, uint32_t(2)); }); });
(void)({ const Value t222480 = P15_93495; ({ const Value t222481[] = {G17_93500, Value(0.4), TX(2550), Value(0.8)}; invoke(t222480, NM(198), SITE(140745), t222481, uint32_t(4)); }); });
Value V4_93501 = TX(12598);
(void)({ const Value t222482 = P15_93495; ({ const Value t222483[] = {V4_93501, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t222482, NM(196), SITE(140746), t222483, uint32_t(2)); }); });
{ double x_93505 = (-26.0);
for (; (x_93505 < 27.0); (void)(x_93505 = (x_93505 + 2.2))) {
(void)({ const Value t222485 = P15_93495; ({ const Value t222486[] = {glue({TX(1694), Value((x_93505 * 0.98)), TX(12599), Value((x_93505 * 1.05)), TX(11339)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t222485, NM(198), SITE(140747), t222486, uint32_t(4)); }); });
} }
(void)({ const Value t222487 = P15_93495; ({ const Value t222488[] = {TX(12600), Value(1.7), TX(1476)}; invoke(t222487, NM(198), SITE(140748), t222488, uint32_t(3)); }); });
(void)({ const Value t222489 = P15_93495; ({ const Value t222490[] = {({ const Value t222491[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4131, undefined, t222491, uint32_t(5)); }), TX(1476)}; invoke(t222489, NM(196), SITE(140749), t222490, uint32_t(2)); }); });
(void)({ const Value t222492 = P15_93495; ({ const Value t222493[] = {({ const Value t222494[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4131, undefined, t222494, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t222492, NM(196), SITE(140750), t222493, uint32_t(2)); }); });
(void)({ const Value t222495 = P15_93495; ({ const Value t222496[] = {({ const Value t222497[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4131, undefined, t222497, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t222495, NM(198), SITE(140751), t222496, uint32_t(4)); }); });
Value L3_93502 = TX(12601);
(void)({ const Value t222498 = P15_93495; ({ const Value t222499[] = {L3_93502, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t222498, NM(121), SITE(140752), t222499, uint32_t(2)); }); });
(void)({ const Value t222500 = P15_93495; ({ const Value t222501[] = {TX(12602), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t222500, NM(121), SITE(140753), t222501, uint32_t(2)); }); });
(void)({ const Value t222502 = P15_93495; ({ const Value t222503[] = {TX(8932), ({ const Value t222504[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4131, undefined, t222504, uint32_t(5)); })}; invoke(t222502, NM(272), SITE(140754), t222503, uint32_t(2)); }); });
(void)({ const Value t222505 = P15_93495; ({ const Value t222506[] = {TX(202), ({ const Value t222507[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4131, undefined, t222507, uint32_t(5)); })}; invoke(t222505, NM(272), SITE(140755), t222506, uint32_t(2)); }); });
(void)({ const Value t222508 = P15_93495; ({ const Value t222509[] = {({ const Value t222510[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4130, undefined, t222510, uint32_t(3)); }), TX(1628), Value(0.6)}; invoke(t222508, NM(121), SITE(140756), t222509, uint32_t(3)); }); });
{ double x_93506 = 36.6;
for (; (x_93506 < 66.0); (void)(x_93506 = (x_93506 + 1.5))) {
(void)({ const Value t222512 = P15_93495; ({ const Value t222513[] = {glue({TX(1694), Value(x_93506), TX(12603), Value(x_93506), TX(12604)}), Value(0.18), TX(2577), Value(0.5)}; invoke(t222512, NM(1855), SITE(140757), t222513, uint32_t(4)); }); });
} }
(void)({ const Value t222514 = P15_93495; ({ const Value t222515[] = {TX(1905), TX(12605), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t222514, NM(272), SITE(140758), t222515, uint32_t(3)); }); });
(void)({ const Value t222516 = P15_93495; ({ const Value t222517[] = {TX(12606), Value(0.5), TX(1477), Value(0.8)}; invoke(t222516, NM(1855), SITE(140759), t222517, uint32_t(4)); }); });
(void)({ const Value t222518 = P15_93495; ({ const Value t222519[] = {L3_93502, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t222518, NM(1856), SITE(140760), t222519, uint32_t(4)); }); });
(void)({ const Value t222520 = P15_93495; ({ const Value t222521[] = {L3_93502, Value(0.5), TX(2550), Value(0.85)}; invoke(t222520, NM(1855), SITE(140761), t222521, uint32_t(4)); }); });
(void)({ const Value t222522 = P15_93495; ({ const Value t222523[] = {TX(12607), Value(0.4), TX(2550), Value(0.5)}; invoke(t222522, NM(1855), SITE(140762), t222523, uint32_t(4)); }); });
Value U2_93503 = TX(12608);
(void)({ const Value t222524 = P15_93495; ({ const Value t222525[] = {U2_93503, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t222524, NM(196), SITE(140763), t222525, uint32_t(2)); }); });
(void)({ const Value t222526 = P15_93495; ({ const Value t222527[] = {U2_93503, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t222526, NM(251), SITE(140764), t222527, uint32_t(4)); }); });
(void)({ const Value t222528 = P15_93495; ({ const Value t222529[] = {U2_93503, Value(0.4), TX(2550), Value(0.8)}; invoke(t222528, NM(198), SITE(140765), t222529, uint32_t(4)); }); });
(void)({ const Value t222530 = P15_93495; ({ const Value t222531[] = {TX(12609), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t222530, NM(251), SITE(140766), t222531, uint32_t(4)); }); });
(void)({ const Value t222532 = P15_93495; ({ const Value t222533[] = {TX(12610), Value(0.35), TX(2550), Value(0.4)}; invoke(t222532, NM(198), SITE(140767), t222533, uint32_t(4)); }); });
(void)({ const Value t222534 = P15_93495; ({ const Value t222535[] = {({ const Value t222536[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4131, undefined, t222536, uint32_t(5)); }), TX(1477)}; invoke(t222534, NM(196), SITE(140768), t222535, uint32_t(2)); }); });
{ double y_93507 = 30.0;
for (; (y_93507 < 36.0); (void)(y_93507 = (y_93507 + 1.4))) {
(void)({ const Value t222538 = P15_93495; ({ const Value t222539[] = {glue({TX(11436), Value(y_93507), TX(12611), Value(y_93507)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t222538, NM(198), SITE(140769), t222539, uint32_t(4)); }); });
} }
Value O2_93504 = TX(12612);
(void)({ const Value t222540 = P15_93495; ({ const Value t222541[] = {O2_93504, TX(1477)}; invoke(t222540, NM(121), SITE(140770), t222541, uint32_t(2)); }); });
(void)({ const Value t222542 = P15_93495; ({ const Value t222543[] = {O2_93504, Value(0.45), TX(2550), Value(0.7)}; invoke(t222542, NM(1855), SITE(140771), t222543, uint32_t(4)); }); });
(void)({ const Value t222544 = P15_93495; ({ const Value t222545[] = {({ const Value t222546[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4131, undefined, t222546, uint32_t(5)); }), TX(1476)}; invoke(t222544, NM(121), SITE(140772), t222545, uint32_t(2)); }); });
(void)({ const Value t222547 = P15_93495; ({ const Value t222548[] = {TX(8932), ({ const Value t222549[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4131, undefined, t222549, uint32_t(5)); })}; invoke(t222547, NM(272), SITE(140773), t222548, uint32_t(2)); }); });
{ double y_93508 = 30.2;
for (; (y_93508 < 36.0); (void)(y_93508 = (y_93508 + 1.4))) {
(void)({ const Value t222551 = P15_93495; ({ const Value t222552[] = {glue({TX(12613), Value(y_93508), TX(12614), Value(y_93508)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t222551, NM(1855), SITE(140774), t222552, uint32_t(4)); }); });
} }
(void)({ const Value t222553 = P15_93495; ({ const Value t222554[] = {TX(12615), Value(0.5), TX(2550), Value(0.6)}; invoke(t222553, NM(198), SITE(140775), t222554, uint32_t(4)); }); });
(void)({ const Value t222555 = P15_93495; ({ const Value t222556[] = {TX(12616), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t222555, NM(251), SITE(140776), t222556, uint32_t(4)); }); });
(void)({ const Value t222557 = P15_93495; ({ const Value t222558[] = {({ const Value t222559[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4131, undefined, t222559, uint32_t(5)); }), TX(1477)}; invoke(t222557, NM(196), SITE(140777), t222558, uint32_t(2)); }); });
(void)({ const Value t222560 = P15_93495; ({ const Value t222561[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t222560, NM(600), SITE(140778), t222561, uint32_t(4)); }); });
(void)({ const Value t222562 = P15_93495; ({ const Value t222563[] = {({ const Value t222564[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4130, undefined, t222564, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t222562, NM(121), SITE(140779), t222563, uint32_t(2)); }); });
return undefined;
}
// bonnet 132728
Value w15819(const Call& c) { (void)c;     Value P15_93569 = c[0]; 
(void)({ const Value t222950 = P15_93569; ({ const Value t222951[] = {TX(12141), TX(1477)}; invoke(t222950, NM(196), SITE(140926), t222951, uint32_t(2)); }); });
Value N8_93570 = TX(12690);
(void)({ const Value t222952 = P15_93569; ({ const Value t222953[] = {N8_93570, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t222952, NM(251), SITE(140927), t222953, uint32_t(4)); }); });
(void)({ const Value t222954 = P15_93569; ({ const Value t222955[] = {TX(12691), Value(0.4), TX(2550), Value(0.55)}; invoke(t222954, NM(198), SITE(140928), t222955, uint32_t(4)); }); });
(void)({ const Value t222956 = P15_93569; ({ const Value t222957[] = {TX(12692), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t222956, NM(251), SITE(140929), t222957, uint32_t(4)); }); });
(void)({ const Value t222958 = P15_93569; ({ const Value t222959[] = {TX(12693), TX(1477)}; invoke(t222958, NM(196), SITE(140930), t222959, uint32_t(2)); }); });
(void)({ const Value t222960 = P15_93569; ({ const Value t222961[] = {TX(12694), Value(1.6), TX(1477), Value(1.0)}; invoke(t222960, NM(198), SITE(140931), t222961, uint32_t(4)); }); });
(void)({ const Value t222962 = P15_93569; ({ const Value t222963[] = {TX(12695), Value(0.4), TX(2577), Value(0.6)}; invoke(t222962, NM(198), SITE(140932), t222963, uint32_t(4)); }); });
return undefined;
}
// rear 133274
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93715 = c[0]; 
(void)({ const Value t223881 = P15_93715; ({ const Value t223882[] = {({ const Value t223883[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4082, undefined, t223883, uint32_t(4)); }), TX(1477)}; invoke(t223881, NM(196), SITE(141269), t223882, uint32_t(2)); }); });
(void)({ const Value t223884 = P15_93715; ({ const Value t223885[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t223884, NM(568), SITE(141270), t223885, uint32_t(3)); }); });
(void)({ const Value t223886 = P15_93715; ({ const Value t223887[] = {({ const Value t223888[] = {TX(12862)}; call(G.half2_4077, undefined, t223888, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t223886, NM(251), SITE(141271), t223887, uint32_t(4)); }); });
(void)({ const Value t223889 = P15_93715; ({ const Value t223890[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t223889, NM(772), SITE(141272), t223890, uint32_t(5)); }); });
(void)({ const Value t223891[] = {P15_93715, ({ const Value t223892[] = {G.E47r_4217}; call(G.half2_4077, undefined, t223892, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4084, undefined, t223891, uint32_t(6)); });
{
Value q2_93716 = ({ const Value t223893[] = {TX(12863)}; call(G.half2_4077, undefined, t223893, uint32_t(1)); });
(void)({ const Value t223894 = P15_93715; ({ const Value t223895[] = {q2_93716, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223894, NM(196), SITE(141273), t223895, uint32_t(2)); }); });
(void)({ const Value t223896 = P15_93715; ({ const Value t223897[] = {q2_93716, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t223896, NM(251), SITE(141274), t223897, uint32_t(4)); }); });
}
(void)({ const Value t223898 = P15_93715; ({ const Value t223899[] = {({ const Value t223900[] = {TX(12864)}; call(G.half2_4077, undefined, t223900, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t223898, NM(251), SITE(141275), t223899, uint32_t(4)); }); });
(void)({ const Value t223901 = P15_93715; ({ const Value t223902[] = {({ const Value t223903[] = {TX(12865)}; call(G.half2_4077, undefined, t223903, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t223901, NM(196), SITE(141276), t223902, uint32_t(2)); }); });
(void)({ const Value t223904 = P15_93715; ({ const Value t223905[] = {({ const Value t223906[] = {TX(12866)}; call(G.half2_4077, undefined, t223906, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t223904, NM(251), SITE(141277), t223905, uint32_t(4)); }); });
(void)({ const Value t223907 = P15_93715; ({ const Value t223908[] = {({ const Value t223909[] = {TX(12867)}; call(G.shut_4079, undefined, t223909, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t223907, NM(121), SITE(141278), t223908, uint32_t(3)); }); });
(void)({ const Value t223910 = P15_93715; ({ const Value t223911[] = {({ const Value t223912[] = {TX(12868)}; call(G.shut_4079, undefined, t223912, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t223910, NM(1856), SITE(141279), t223911, uint32_t(4)); }); });
(void)({ const Value t223913 = P15_93715; ({ const Value t223914[] = {({ const Value t223915[] = {TX(12869)}; call(G.run4_4080, undefined, t223915, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.85)}; invoke(t223913, NM(1855), SITE(141280), t223914, uint32_t(4)); }); });
(void)({ const Value t223916 = P15_93715; ({ const Value t223917[] = {({ const Value t223918[] = {TX(12870)}; call(G.half2_4077, undefined, t223918, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t223916, NM(251), SITE(141281), t223917, uint32_t(4)); }); });
for (Walk t223919(listed({Value(89.2), Value(90.6)})); t223919.next();) { Value y_93717 = t223919.now();
(void)({ const Value t223920 = P15_93715; ({ const Value t223921[] = {({ const Value t223922[] = {glue({TX(9543), add(y_93717, Value(0.3)), TX(12871), y_93717, TX(12872), Value((num(y_93717) - 0.3))})}; call(G.arch2_4078, undefined, t223922, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t223920, NM(198), SITE(141282), t223921, uint32_t(4)); }); });
}
(void)({ const Value t223923 = P15_93715; ({ const Value t223924[] = {({ const Value t223925[] = {TX(12873)}; call(G.half2_4077, undefined, t223925, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t223923, NM(251), SITE(141283), t223924, uint32_t(4)); }); });
(void)({ const Value t223926 = P15_93715; ({ const Value t223927[] = {({ const Value t223928[] = {TX(12874)}; call(G.run4_4080, undefined, t223928, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223926, NM(198), SITE(141284), t223927, uint32_t(4)); }); });
(void)({ const Value t223929 = P15_93715; ({ const Value t223930[] = {({ const Value t223931[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4082, undefined, t223931, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t223929, NM(121), SITE(141285), t223930, uint32_t(3)); }); });
(void)({ const Value t223932 = P15_93715; ({ const Value t223933[] = {TX(1905), ({ const Value t223934[] = {TX(12875)}; call(G.shut_4079, undefined, t223934, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t223932, NM(272), SITE(141286), t223933, uint32_t(3)); }); });
(void)({ const Value t223935 = P15_93715; ({ const Value t223936[] = {TX(46), ({ const Value t223937[] = {TX(12876)}; call(G.shut_4079, undefined, t223937, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223935, NM(272), SITE(141287), t223936, uint32_t(3)); }); });
(void)({ const Value t223938 = P15_93715; ({ const Value t223939[] = {TX(2569), ({ const Value t223940[] = {TX(12877)}; call(G.shut_4079, undefined, t223940, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t223938, NM(272), SITE(141288), t223939, uint32_t(3)); }); });
(void)({ const Value t223941[] = {P15_93715, ({ const Value t223942[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4082, undefined, t223942, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4216, undefined, t223941, uint32_t(4)); });
for (Walk t223943(listed({Value(61.6), Value(64.6)})); t223943.next();) { Value y_93718 = t223943.now();
(void)({ const Value t223944 = P15_93715; ({ const Value t223945[] = {glue({TX(9522), y_93718, TX(12878)}), Value(0.25), TX(1477), Value(0.35)}; invoke(t223944, NM(1855), SITE(141289), t223945, uint32_t(4)); }); });
}
(void)({ const Value t223946 = P15_93715; ({ const Value t223947[] = {({ const Value t223948[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_4081, undefined, t223948, uint32_t(3)); }), TX(1476), Value(0.9)}; invoke(t223946, NM(196), SITE(141290), t223947, uint32_t(3)); }); });
(void)({ const Value t223949 = P15_93715; ({ const Value t223950[] = {({ const Value t223951[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_4081, undefined, t223951, uint32_t(3)); }), TX(1477)}; invoke(t223949, NM(196), SITE(141291), t223950, uint32_t(2)); }); });
(void)({ const Value t223952 = P15_93715; ({ const Value t223953[] = {({ const Value t223954[] = {TX(12879)}; call(G.half2_4077, undefined, t223954, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1476)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t223952, NM(251), SITE(141292), t223953, uint32_t(4)); }); });
(void)({ const Value t223955 = P15_93715; ({ const Value t223956[] = {({ const Value t223957[] = {TX(12880)}; call(G.half2_4077, undefined, t223957, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t223955, NM(251), SITE(141293), t223956, uint32_t(4)); }); });
(void)({ const Value t223958 = P15_93715; ({ const Value t223959[] = {({ const Value t223960[] = {TX(12879)}; call(G.half2_4077, undefined, t223960, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t223958, NM(198), SITE(141294), t223959, uint32_t(4)); }); });
(void)({ const Value t223961 = P15_93715; ({ const Value t223962[] = {({ const Value t223963[] = {TX(12881)}; call(G.half2_4077, undefined, t223963, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223961, NM(196), SITE(141295), t223962, uint32_t(3)); }); });
(void)({ const Value t223964 = P15_93715; ({ const Value t223965[] = {({ const Value t223966[] = {TX(12882)}; call(G.half2_4077, undefined, t223966, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t223964, NM(251), SITE(141296), t223965, uint32_t(4)); }); });
(void)({ const Value t223967 = P15_93715; ({ const Value t223968[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t223967, NM(600), SITE(141297), t223968, uint32_t(4)); }); });
(void)({ const Value t223969 = P15_93715; ({ const Value t223970[] = {({ const Value t223971[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_4081, undefined, t223971, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t223969, NM(121), SITE(141298), t223970, uint32_t(3)); }); });
(void)({ const Value t223972 = P15_93715; ({ const Value t223973[] = {({ const Value t223974[] = {TX(12883)}; call(G.arch2_4078, undefined, t223974, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t223972, NM(198), SITE(141299), t223973, uint32_t(4)); }); });
(void)({ const Value t223975 = P15_93715; ({ const Value t223976[] = {({ const Value t223977[] = {TX(12884)}; call(G.run4_4080, undefined, t223977, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223975, NM(1855), SITE(141300), t223976, uint32_t(4)); }); });
return undefined;
}
// draw 135310
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94389 = c[0]; Value L3_94390 = c[1]; Value X_94391 = c[2]; 
const Value t227806 = listOf(({ const Value t227805[] = {P15_94389, L3_94390, X_94391, made(SHAPE(2139), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4251, undefined, t227805, uint32_t(4)); })); Value x_94392 = element(t227806, 0.0); Value y_94393 = element(t227806, 1.0); Value d_94394 = ({ const Value t227807[] = {Value((num(x_94392) * 0.2)), Value(0.0), Value((num(x_94392) * 0.05)), Value((num(L3_94390) * 0.72)), Value(3.0)}; call(G.between4_4262, undefined, t227807, uint32_t(5)); });
(void)({ const Value t227808[] = {P15_94389, d_94394, Value(0.0), Value((num(L3_94390) * 0.72)), Value(0.16)}; call(G.raise_4254, undefined, t227808, uint32_t(5)); });
(void)({ const Value t227809[] = {P15_94389, ({ const Value t227810[] = {Value((num(x_94392) * 0.2)), Value(0.0), Value((num(x_94392) * 0.05)), Value((num(L3_94390) * 0.72)), Value(3.0)}; call(G.two7_4260, undefined, t227810, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4253, undefined, t227809, uint32_t(4)); });
(void)({ const Value t227811[] = {P15_94389, ({ const Value t227812[] = {Value((num(x_94392) * 0.24)), Value(0.0), Value((num(x_94392) * 0.08)), Value((num(L3_94390) * 0.72)), Value(3.0)}; call(G.two7_4260, undefined, t227812, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4250, undefined, t227811, uint32_t(4)); });
(void)({ const Value t227813[] = {P15_94389, Value((num(x_94392) * 1.0)), Value((num(x_94392) * 0.92)), Value(0.0), add(L3_94390, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2135), {Value(5.0)})}; call(G.wing2_4249, undefined, t227813, uint32_t(8)); });
(void)({ const Value t227814[] = {P15_94389, Value((num(x_94392) * 0.22)), Value((num(x_94392) * 0.08)), Value(0.0), Value((num(L3_94390) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2157), {Value(3.0), Value(24.0)})}; call(G.swell_4248, undefined, t227814, uint32_t(8)); });
(void)({ const Value t227815[] = {P15_94389, ({ const Value t227816[] = {Value((num(x_94392) * 0.7)), Value((num(L3_94390) * 0.04)), Value((num(x_94392) * 0.56)), Value((num(L3_94390) * 0.7)), Value(6.0)}; call(G.two7_4260, undefined, t227816, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4253, undefined, t227815, uint32_t(4)); });
(void)({ const Value t227817[] = {P15_94389, Value((num(x_94392) * 0.47)), Value((num(L3_94390) * 0.07)), Value((num(L3_94390) * 0.21)), Value((num(x_94392) * 0.115)), Value(9.0)}; call(G.slits_4256, undefined, t227817, uint32_t(6)); });
return undefined;
}
// dot2 135578
Value w15989(const Call& c) { (void)c;     Value a2_94555 = c[0]; Value b_94556 = c[1]; 
return Value(({ double t228166 = ({ double t228164 = ({ Value t228162 = element(a2_94555, 0.0); (num(t228162) * num(element(b_94556, 0.0))); }); (t228164 + ({ Value t228163 = element(a2_94555, 1.0); (num(t228163) * num(element(b_94556, 1.0))); })); }); (t228166 + ({ Value t228165 = element(a2_94555, 2.0); (num(t228165) * num(element(b_94556, 2.0))); })); }));
}
// function 136276
Value w16094(const Call& c) { (void)c;   const Value o_94927 = c.fn->held_()[0];  Value p_94929 = c[0]; 
Value m3_94930 = ({ const Value t229083 = o_94927; ({ const Value t229084[] = {get(p_94929, NM(1784), SITE(143436))}; invoke(t229083, NM(191), SITE(143437), t229084, uint32_t(1)); }); }); Value t_94931 = ({ const Value t229085 = o_94927; ({ const Value t229086[] = {get(p_94929, NM(1344), SITE(143438))}; invoke(t229085, NM(191), SITE(143439), t229086, uint32_t(1)); }); });
(void)({ const Value t229087 = o_94927; ({ const Value t229088[] = {get(p_94929, NM(1784), SITE(143440))}; invoke(t229087, NM(516), SITE(143441), t229088, uint32_t(1)); }); });
(void)({ const Value t229089 = o_94927; ({ const Value t229090[] = {get(p_94929, NM(1344), SITE(143442))}; invoke(t229089, NM(516), SITE(143443), t229090, uint32_t(1)); }); });
return ({ Obj* t229091 = object(3); copyInto(t229091, p_94929); t229091->put(NM(1784), m3_94930); t229091->put(NM(1344), t_94931); Value{t229091}; });
}
// clear 137740
Value w16216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230889 = get(self, NM(549), SITE(144941)); ({ const Value t230890[] = {Value(0.0)}; invoke(t230889, NM(176), SITE(144942), t230890, uint32_t(1)); }); });
(void)({ Value t230893 = get(self, NM(126), SITE(144944)); ({ const double t230892 = ({ const double t230891 = (-1.0); put(get(self, NM(126), SITE(144943)), Value(1.0), Value(t230891)); t230891; }); put(t230893, Value(0.0), Value(t230892)); t230892; }); });
(void)({ Value t230896 = get(self, NM(232), SITE(144946)); ({ const double t230895 = ({ const double t230894 = 0.0; put(get(self, NM(232), SITE(144945)), Value(1.0), Value(t230894)); t230894; }); put(t230896, Value(0.0), Value(t230895)); t230895; }); });
(void)({ const double t230897 = (-1000000000.0); set(self, NM(1297), Value(t230897), SITE(144947)); t230897; });
(void)({ const double t230898 = 0.0; set(self, NM(1875), Value(t230898), SITE(144948)); t230898; });
return undefined;
}
// function 139369
Value w16354(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_96325 = c.fn->held_()[0]; const Value K_96359 = c.fn->held_()[1]; const Value L3_96360 = c.fn->held_()[2];   
return f4498(self, st4_96325, K_96359, L3_96360);
}
// S37 140074
Value w16447(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_97048 = c.fn->held_()[0]; const Value u_97041 = c.fn->held_()[1]; const Value v_97042 = c.fn->held_()[2];  Value m3_97058 = c[0]; 
return ({ const Value t234492 = self; ({ const Value t234493[] = {({ const Value t234494 = f4981(a2_97048, m3_97058); ({ const Value t234495[] = {Value(function(w16448, "", 1, {u_97041, v_97042}, 2))}; invoke(t234494, NM(16), SITE(147925), t234495, uint32_t(1)); }); })}; invoke(t234492, NM(236), SITE(147926), t234493, uint32_t(1)); }); });
}
// function 141624
Value w16542(const Call& c) { (void)c;   const Value q2_97360 = c.fn->held_()[0];  Value i_97361 = c[0]; 
return ({ const Value t236323[] = {({ const Value t236324 = element(q2_97360, 1.0); ({ const Value t236325[] = {i_97361, add(i_97361, Value(2.0))}; invoke(t236324, NM(226), SITE(148808), t236325, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(148807)), undefined, t236323, uint32_t(2)); });
}
// plan 142912
Value w16679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97930 = c[0]; 
double d_97931 = ({ Value t237659 = ({ const Value t237658 = get(p_97930, NM(7), SITE(149807)); !t237658.none() ? t237658 : ({ Value t237657 = get(self, NM(7), SITE(149808)); add(t237657, get(p_97930, NM(1531), SITE(149809))); }); }); (num(t237659) - num(get(self, NM(7), SITE(149810)))); }); double f3_97932 = std::fabs(d_97931);
(void)({ const double t237660 = ((d_97931 < 0.0) ? (-1.0) : 1.0); set(p_97930, NM(139), Value(t237660), SITE(149811)); t237660; });
(void)({ const double t237661 = 0.26; set(p_97930, NM(236), Value(t237661), SITE(149812)); t237661; });
(void)({ const double t237662 = 0.0; set(p_97930, NM(955), Value(t237662), SITE(149813)); t237662; });
(void)({ const double t237663 = f3_97932; set(p_97930, NM(58), Value(t237663), SITE(149814)); t237663; });
if (truthy(get(p_97930, NM(351), SITE(149815)))) {
{
(void)({ const double t237664 = 1.0; set(p_97930, NM(492), Value(t237664), SITE(149816)); t237664; });
return undefined;
}
}
double n3_97933 = Jmax(1.0, std::ceil(((f3_97932 / (G.LONG7_4554 / 2.0)) - 0.12)));
(void)({ const double t237665 = Jmax(0.02, ((f3_97932 / n3_97933) * 2.0)); set(p_97930, NM(186), Value(t237665), SITE(149817)); t237665; });
(void)({ const double t237667 = ({ Value t237666 = get(p_97930, NM(186), SITE(149818)); (num(t237666) / G.LONG7_4554); }); set(p_97930, NM(492), Value(t237667), SITE(149819)); t237667; });
(void)({ const double t237671 = ({ double t237670 = (1.3 * std::sqrt(num(({ const Value t237668[] = {get(p_97930, NM(492), SITE(149820)), Value(0.3), Value(1.05)}; call(G.clamp19_4529, undefined, t237668, uint32_t(3)); })))); (t237670 * num(({ const Value t237669 = get(p_97930, NM(1050), SITE(149821)); truthy(t237669) ? t237669 : Value(1.0); }))); }); set(p_97930, NM(182), Value(t237671), SITE(149822)); t237671; });
(void)({ const double t237672 = n3_97933; set(p_97930, NM(656), Value(t237672), SITE(149823)); t237672; });
return undefined;
}
// setCar 143425
Value w16702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98033 = c[0]; Value car3_98034 = c[1]; 
(void)({ const Value t237887 = i_98033; set(self, NM(936), t237887, SITE(150006)); t237887; });
(void)(i_98033 = ({ const Value t237888[] = {i_98033}; call(G.bodyOf_91, undefined, t237888, uint32_t(1)); }));
(void)({ const Value t237889 = i_98033; set(self, NM(135), t237889, SITE(150007)); t237889; });
(void)({ const Value t237891 = ({ const Value t237890 = car3_98034; truthy(t237890) ? t237890 : Value(object()); }); set(self, NM(3493), t237891, SITE(150008)); t237891; });
Value c2_98035 = ({ const Value t237894 = ({ const Value t237893 = ({ Value t237892 = G.CARS3_4533; element(t237892, i_98033); }); truthy(t237893) ? t237893 : element(G.CARS3_4533, 0.0); }); set(self, NM(154), t237894, SITE(150009)); t237894; }); Value a2_98036 = ({ const Value t237896 = ({ Value t237895 = G.ART_1499; element(t237895, i_98033); }); truthy(t237896) ? t237896 : element(G.ART_1499, 0.0); }); Value ax2_98037 = get(a2_98036, NM(610), SITE(150010)); Value last4_98038 = element(ax2_98037, (num(lengthOf(ax2_98037, SITE(150011))) - 1.0));
(void)({ const Value t237897 = get(c2_98035, NM(56), SITE(150012)); set(self, NM(56), t237897, SITE(150013)); t237897; });
(void)({ const Value t237902 = made(SHAPE(2251), {get(a2_98036, NM(563), SITE(150014)), get(a2_98036, NM(561), SITE(150015)), get(a2_98036, NM(40), SITE(150016)), Value(0.0), get(last4_98038, NM(7), SITE(150017)), get(element(ax2_98037, 0.0), NM(152), SITE(150018)), get(last4_98038, NM(152), SITE(150019)), (truthy(({ Value t237899 = G.ART_1499; element(t237899, get(self, NM(936), SITE(150022))); })) ? ({ const Value t237898[] = {get(self, NM(936), SITE(150020))}; call(G.pipesOf2_1777, undefined, t237898, uint32_t(1)); }) : get(a2_98036, NM(1079), SITE(150021))), get(a2_98036, NM(1824), SITE(150023)), ({ const Value t237900 = get(a2_98036, NM(798), SITE(150024)); truthy(t237900) ? t237900 : Value(0.0); }), ({ const Value t237901 = get(a2_98036, NM(1892), SITE(150025)); truthy(t237901) ? t237901 : get(a2_98036, NM(561), SITE(150026)); })}); set(self, NM(3220), t237902, SITE(150027)); t237902; });
(void)({ const double t237903 = 0.0; set(self, NM(1031), Value(t237903), SITE(150028)); t237903; });
(void)({ const double t237905 = ({ const double t237904 = 0.0; set(self, NM(3478), Value(t237904), SITE(150029)); t237904; }); set(self, NM(1869), Value(t237905), SITE(150030)); t237905; });
(void)({ const Value t237906 = (equal(get(c2_98035, NM(56), SITE(150033)), TX(134)) ? Value(((-num(get(a2_98036, NM(563), SITE(150031)))) * 0.85)) : get(last4_98038, NM(7), SITE(150032))); set(self, NM(1147), t237906, SITE(150034)); t237906; });
(void)({ const Value t237907 = listed({get(get(a2_98036, NM(567), SITE(150035)), NM(7), SITE(150036)), get(get(a2_98036, NM(567), SITE(150037)), NM(8), SITE(150038))}); set(self, NM(567), t237907, SITE(150039)); t237907; });
(void)({ const Value t237908 = (truthy(get(a2_98036, NM(886), SITE(150046))) ? listed({get(get(a2_98036, NM(886), SITE(150040)), NM(237), SITE(150041)), get(get(a2_98036, NM(886), SITE(150042)), NM(238), SITE(150043)), get(c2_98035, NM(557), SITE(150044)), get(c2_98035, NM(13), SITE(150045))}) : null); set(self, NM(886), t237908, SITE(150047)); t237908; });
(void)({ const Value t237910 = ({ const Value t237909[] = {i_98033}; call(G.leafOf_4535, undefined, t237909, uint32_t(1)); }); set(self, NM(877), t237910, SITE(150048)); t237910; });
if (truthy(({ const Value t237912 = ({ const Value t237911 = get(self, NM(877), SITE(150049)); !truthy(t237911) ? t237911 : get(self, NM(886), SITE(150050)); }); !truthy(t237912) ? t237912 : Value((equal(get(c2_98035, NM(951), SITE(150051)), TX(730)) || equal(get(c2_98035, NM(951), SITE(150052)), TX(2537)))); }))) {
{
(void)({ Value t237914 = get(self, NM(886), SITE(150055)); ({ const Value t237913 = get(get(self, NM(877), SITE(150053)), NM(557), SITE(150054)); put(t237914, Value(2.0), t237913); t237913; }); });
(void)({ Value t237916 = get(self, NM(886), SITE(150058)); ({ const Value t237915 = get(get(self, NM(877), SITE(150056)), NM(13), SITE(150057)); put(t237916, Value(3.0), t237915); t237915; }); });
}
}
Value end_98039 = (truthy(({ const Value t237918 = car3_98034; !truthy(t237918) ? t237918 : get(car3_98034, NM(1459), SITE(150063)); })) ? ({ Value t237917 = get(get(car3_98034, NM(1459), SITE(150059)), NM(1753), SITE(150060)); add(t237917, get(get(car3_98034, NM(1459), SITE(150061)), NM(1924), SITE(150062))); }) : Value(0.0)); bool same_98040 = (({ Value t237919 = i_98033; equal(t237919, get(self, NM(3494), SITE(150064))); }) && equal(end_98039, get(self, NM(75), SITE(150065))));
(void)({ const Value t237920 = end_98039; set(self, NM(75), t237920, SITE(150066)); t237920; });
(void)({ const Value t237921 = i_98033; set(self, NM(3494), t237921, SITE(150067)); t237921; });
(void)({ const double t237926 = (truthy(({ const Value t237924 = G.FWD_4540; ({ const Value t237925[] = {i_98033}; invoke(t237924, NM(57), SITE(150069), t237925, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t237922 = G.AWD_4541; ({ const Value t237923[] = {i_98033}; invoke(t237922, NM(57), SITE(150068), t237923, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1909), Value(t237926), SITE(150070)); t237926; });
(void)({ const Value t237929 = ({ const Value t237928 = ({ Value t237927 = G.YEAR3_4539; element(t237927, i_98033); }); truthy(t237928) ? t237928 : Value(2010.0); }); set(self, NM(411), t237929, SITE(150071)); t237929; });
(void)({ const Value t237930 = self; invoke(t237930, NM(1661), SITE(150072), nullptr, uint32_t(0)); });
if (!same_98040) {
(void)({ const Value t237931 = self; invoke(t237931, NM(1866), SITE(150073), nullptr, uint32_t(0)); });
}
(void)({ const Value t237932 = null; set(self, NM(3491), t237932, SITE(150074)); t237932; });
return undefined;
}
// gone2 144329
Value f16764(double r_98488, double n3_98489, Value c2_98461) { 
return ({ const Value t239711 = ({ const Value t239710 = ({ const Value t239709 = ({ const Value t239708 = ({ const Value t239707 = c2_98461; !truthy(t239707) ? t239707 : Value(less(get(c2_98461, NM(1330), SITE(151517)), Value(0.75), 1)); }); !truthy(t239708) ? t239708 : Value((n3_98489 == 4.0)); }); !truthy(t239709) ? t239709 : Value((r_98488 > 0.0)); }); !truthy(t239710) ? t239710 : Value((r_98488 < 4.0)); }); !truthy(t239711) ? t239711 : get(c2_98461, NM(3013), SITE(151518)); });
}
// panelled 144749
Value w16779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98683 = c[0]; Value ox_98684 = c[1]; Value y_98685 = c[2]; Value k_98686 = c[3]; 
Value q2_98687 = get(self, NM(877), SITE(152045)); Value up6_98688 = get(q2_98687, NM(665), SITE(152046)); double a2_98689 = ({ double t240188 = ({ Value t240187 = get(self, NM(3501), SITE(152047)); (num(t240187) * (truthy(up6_98688) ? 58.0 : 64.0)); }); (t240188 * G.D6_4525); }); double C1_98690 = std::cos(a2_98689); double S110_98691 = std::sin(a2_98689); Value hx7_98692 = add(ox_98684, Value((num(get(q2_98687, NM(1889), SITE(152048))) * num(k_98686)))); double hy2_98693 = (num(y_98685) - ((truthy(up6_98688) ? (num(get(q2_98687, NM(685), SITE(152049))) - 0.12) : (num(({ Value t240189 = get(q2_98687, NM(557), SITE(152050)); add(t240189, get(q2_98687, NM(685), SITE(152051))); })) / 2.0)) * num(k_98686))); double g_98694 = (1.0 + (0.05 * S110_98691));
Box* m3_98695 = box(undefined);
if (truthy(up6_98688)) {
{
double s2_98701 = (0.82 + (0.18 * C1_98690));
(void)(m3_98695->v = listed({Value((C1_98690 * s2_98701)), Value((S110_98691 * s2_98701)), Value((-S110_98691)), Value(C1_98690), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_98695->v = listed({Value(C1_98690), Value(0.0), Value(0.0), Value(g_98694), Value(0.0), Value(0.0)}));
}
(void)({ Value t240192 = m3_98695->v; ({ const double t240191 = ({ double t240190 = (num(hx7_98692) - (num(element(m3_98695->v, 0.0)) * num(hx7_98692))); (t240190 - (num(element(m3_98695->v, 2.0)) * hy2_98693)); }); put(t240192, Value(4.0), Value(t240191)); t240191; }); });
(void)({ Value t240195 = m3_98695->v; ({ const double t240194 = ({ double t240193 = (hy2_98693 - (num(element(m3_98695->v, 1.0)) * num(hx7_98692))); (t240193 - (num(element(m3_98695->v, 3.0)) * hy2_98693)); }); put(t240195, Value(5.0), Value(t240194)); t240194; }); });
Value T5_98696 = Value(function(w16780, "T5", 1, {ox_98684, k_98686, y_98685, Value(reinterpret_cast<uint64_t>(m3_98695), 0)}, 2)); Value l_98697 = ({ const Value t240196 = get(q2_98687, NM(198), SITE(152052)); ({ const Value t240197[] = {T5_98696}; invoke(t240196, NM(16), SITE(152053), t240197, uint32_t(1)); }); }); Value r_98698 = ({ const Value t240198 = get(q2_98687, NM(152), SITE(152054)); ({ const Value t240199[] = {T5_98696}; invoke(t240198, NM(16), SITE(152055), t240199, uint32_t(1)); }); });
(void)({ const Value t240200 = x_98683; invoke(t240200, NM(31), SITE(152056), nullptr, uint32_t(0)); });
(void)({ const Value t240201 = TX(86); set(x_98683, NM(171), t240201, SITE(152057)); t240201; });
if (less(get(self, NM(972), SITE(152058)), Value(0.0), 1)) {
{
double f3_98707 = Jpow(Jmin(1.0, (num(get(self, NM(972), SITE(152059))) / 0.5)), 2.0); double z_98708 = (1.0 - (0.86 * f3_98707));
(void)({ const Value t240202 = x_98683; ({ const Value t240203[] = {Value((((-0.12) * f3_98707) * num(k_98686))), Value(({ double t240204 = (num(add(y_98685, Value((0.03 * num(k_98686))))) * (1.0 - z_98708)); (t240204 + (((num(get(q2_98687, NM(557), SITE(152060))) * num(k_98686)) * f3_98707) * z_98708)); }))}; invoke(t240202, NM(195), SITE(152061), t240203, uint32_t(2)); }); });
(void)({ const Value t240205 = x_98683; ({ const Value t240206[] = {Value(1.0), Value(z_98708)}; invoke(t240205, NM(170), SITE(152062), t240206, uint32_t(2)); }); });
}
}
if ((!truthy(up6_98688) && (S110_98691 > 0.1))) {
{
Value n3_98709 = ({ const Value t240207 = get(q2_98687, NM(198), SITE(152063)); ({ const Value t240208[] = {Value(function(w16782, "", 1, {q2_98687}, 2))}; invoke(t240207, NM(460), SITE(152064), t240208, uint32_t(1)); }); }); Value e_98710 = (less(n3_98709, Value(0.0), 0) ? lengthOf(l_98697, SITE(152065)) : n3_98709); double w_98711 = ((0.12 * S110_98691) * num(k_98686)); double f3_98712 = ((0.045 * S110_98691) * num(k_98686));
(void)({ const Value t240209 = x_98683; invoke(t240209, NM(174), SITE(152066), nullptr, uint32_t(0)); });
{ double i_98718 = 0.0;
for (; less(Value(i_98718), e_98710, 0); (i_98718 = (i_98718 + 1.0))) {
(void)({ const Value t240211 = x_98683; ({ const Value t240212[] = {element(element(l_98697, i_98718), 0.0), element(element(l_98697, i_98718), 1.0)}; invoke(t240211, NM(180), SITE(152067), t240212, uint32_t(2)); }); });
} }
{ Value i_98719 = e_98710;
for (; truthy(({ const double t240214 = num(i_98719); i_98719 = Value((t240214 - 1.0)); t240214; })); ) {
(void)({ const Value t240215 = x_98683; ({ const Value t240216[] = {Value((num(element(element(l_98697, i_98719), 0.0)) - w_98711)), element(element(l_98697, i_98719), 1.0)}; invoke(t240215, NM(180), SITE(152068), t240216, uint32_t(2)); }); });
} }
(void)({ const Value t240217 = x_98683; invoke(t240217, NM(179), SITE(152069), nullptr, uint32_t(0)); });
(void)({ const Value t240219 = ({ const Value t240218 = get(self, NM(1049), SITE(152070)); truthy(t240218) ? t240218 : G.FILL2_4527; }); set(x_98683, NM(25), t240219, SITE(152071)); t240219; });
(void)({ const Value t240220 = x_98683; invoke(t240220, NM(176), SITE(152072), nullptr, uint32_t(0)); });
(void)({ const Value t240221 = TX(13871); set(x_98683, NM(25), t240221, SITE(152073)); t240221; });
(void)({ const Value t240222 = x_98683; invoke(t240222, NM(176), SITE(152074), nullptr, uint32_t(0)); });
(void)({ const Value t240224 = ({ const Value t240223 = self; invoke(t240223, NM(504), SITE(152075), nullptr, uint32_t(0)); }); set(x_98683, NM(173), t240224, SITE(152076)); t240224; });
(void)({ const double t240225 = 1.0; set(x_98683, NM(177), Value(t240225), SITE(152077)); t240225; });
(void)({ const Value t240226 = x_98683; invoke(t240226, NM(178), SITE(152078), nullptr, uint32_t(0)); });
if (less(e_98710, lengthOf(l_98697, SITE(152079)), 0)) {
{
(void)({ const Value t240227 = x_98683; invoke(t240227, NM(174), SITE(152080), nullptr, uint32_t(0)); });
{ double i_98720 = (num(e_98710) - 1.0);
for (; ({ double t240229 = i_98720; less(Value(t240229), lengthOf(l_98697, SITE(152081)), 0); }); (i_98720 = (i_98720 + 1.0))) {
(void)({ const Value t240230 = x_98683; ({ const Value t240231[] = {element(element(l_98697, i_98720), 0.0), element(element(l_98697, i_98720), 1.0)}; invoke(t240230, NM(180), SITE(152082), t240231, uint32_t(2)); }); });
} }
{ Value i_98721 = lengthOf(l_98697, SITE(152083));
for (; ({ double t240234 = ({ const double t240233 = num(i_98721); i_98721 = Value((t240233 - 1.0)); t240233; }); (t240234 > (num(e_98710) - 1.0)); }); ) {
(void)({ const Value t240235 = x_98683; ({ const Value t240236[] = {Value((num(element(element(l_98697, i_98721), 0.0)) - f3_98712)), element(element(l_98697, i_98721), 1.0)}; invoke(t240235, NM(180), SITE(152084), t240236, uint32_t(2)); }); });
} }
(void)({ const Value t240237 = x_98683; invoke(t240237, NM(179), SITE(152085), nullptr, uint32_t(0)); });
(void)({ const Value t240238 = TX(2675); set(x_98683, NM(25), t240238, SITE(152086)); t240238; });
(void)({ const Value t240239 = x_98683; invoke(t240239, NM(176), SITE(152087), nullptr, uint32_t(0)); });
(void)({ const Value t240240 = x_98683; invoke(t240240, NM(178), SITE(152088), nullptr, uint32_t(0)); });
}
}
Value lh_98713 = ({ const Value t240241[] = {get(q2_98687, NM(557), SITE(152089)), get(q2_98687, NM(685), SITE(152090)), Value(0.58)}; call(G.mix13_4530, undefined, t240241, uint32_t(3)); }); double li_98714 = Jmax(1.0, num(({ const Value t240242 = get(q2_98687, NM(198), SITE(152091)); ({ const Value t240243[] = {Value(function(w16783, "", 1, {lh_98713}, 2))}; invoke(t240242, NM(460), SITE(152092), t240243, uint32_t(1)); }); }))); Value lu_98715 = ({ const Value t240244[] = {Value(({ double t240247 = (num(lh_98713) - num(element(element(get(q2_98687, NM(198), SITE(152093)), (li_98714 - 1.0)), 1.0))); (t240247 / ({ const double t240246 = ({ Value t240245 = element(element(get(q2_98687, NM(198), SITE(152094)), li_98714), 1.0); (num(t240245) - num(element(element(get(q2_98687, NM(198), SITE(152095)), (li_98714 - 1.0)), 1.0))); }); truthy(t240246) ? t240246 : 1.0; })); }))}; call(G.clamp19_4529, undefined, t240244, uint32_t(1)); }); Value s2_98716 = listed({({ const Value t240248[] = {element(element(l_98697, (li_98714 - 1.0)), 0.0), element(element(l_98697, li_98714), 0.0), lu_98715}; call(G.mix13_4530, undefined, t240248, uint32_t(3)); }), ({ const Value t240249[] = {element(element(l_98697, (li_98714 - 1.0)), 1.0), element(element(l_98697, li_98714), 1.0), lu_98715}; call(G.mix13_4530, undefined, t240249, uint32_t(3)); })});
(void)({ const Value t240250 = TX(13872); set(x_98683, NM(25), t240250, SITE(152096)); t240250; });
(void)({ const Value t240251 = x_98683; ({ const Value t240252[] = {Value((num(element(s2_98716, 0.0)) - (w_98711 * 0.68))), Value(({ Value t240253 = element(s2_98716, 1.0); (num(t240253) - (0.045 * num(k_98686))); })), Value((w_98711 * 0.36)), Value((0.09 * num(k_98686)))}; invoke(t240251, NM(44), SITE(152097), t240252, uint32_t(4)); }); });
}
}
(void)({ const Value t240254 = x_98683; invoke(t240254, NM(31), SITE(152098), nullptr, uint32_t(0)); });
(void)f16781(x_98683, l_98697, r_98698);
(void)({ const Value t240255 = x_98683; invoke(t240255, NM(305), SITE(152099), nullptr, uint32_t(0)); });
(void)({ const Value t240256 = x_98683; ({ Arr* t240257 = array(1); spread(t240257, m3_98695->v); const Value t240257r = invoke(t240256, NM(1524), SITE(152100), t240257->a, uint32_t(t240257->n)); keep(t240257); t240257r; }); });
Value o_98700 = ({ Obj* t240258 = object(3); copyInto(t240258, get(self, NM(2362), SITE(152101))); t240258->put(NM(1131), Value(false)); t240258->put(NM(1116), Value(0.0)); Value{t240258}; });
(void)f1685(x_98683, get(self, NM(135), SITE(152102)), ox_98684, y_98685, k_98686, o_98700);
(void)({ const Value t240259 = x_98683; invoke(t240259, NM(38), SITE(152103), nullptr, uint32_t(0)); });
(void)f16781(x_98683, l_98697, r_98698);
(void)({ const Value t240260 = glue({TX(13873), Value((0.2 * S110_98691)), TX(21)}); set(x_98683, NM(25), t240260, SITE(152104)); t240260; });
(void)({ const Value t240261 = x_98683; invoke(t240261, NM(176), SITE(152105), nullptr, uint32_t(0)); });
(void)({ const Value t240263 = ({ const Value t240262 = self; invoke(t240262, NM(504), SITE(152106), nullptr, uint32_t(0)); }); set(x_98683, NM(173), t240263, SITE(152107)); t240263; });
(void)({ const double t240264 = 1.2; set(x_98683, NM(177), Value(t240264), SITE(152108)); t240264; });
(void)({ const Value t240265 = x_98683; invoke(t240265, NM(178), SITE(152109), nullptr, uint32_t(0)); });
(void)({ const Value t240266 = x_98683; invoke(t240266, NM(38), SITE(152110), nullptr, uint32_t(0)); });
return undefined;
}
// function 144939
Value w16804(const Call& c) { (void)c;   const Value T5_98815 = c.fn->held_()[0]; const Value B13_98816 = c.fn->held_()[1];  Value q2_98820 = c[0]; 
return listed({q2_98820, ({ const Value t240472[] = {element(B13_98816, q2_98820)}; call(T5_98815, undefined, t240472, uint32_t(1)); })});
}
// crush 145616
Value w16843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_99152 = c[0]; 
Value f3_99153 = get(get(self, NM(236), SITE(153148)), NM(1890), SITE(153149));
if (truthy(({ const bool t241461 = less(f3_99153, Value(0.01), 0); t241461 ? Value(t241461) : get(sh3_99152, NM(667), SITE(153150)); }))) {
return null;
}
double nose2_99154 = ((-num(get(sh3_99152, NM(58), SITE(153151)))) / 2.0); double l_99155 = ({ double t241462 = (num(get(sh3_99152, NM(58), SITE(153152))) * 0.27); Jmax(t241462, (num(f3_99153) * 1.6)); }); Value o_99156 = ({ const Value t241464 = self; Value t241463 = get(t241464, NM(1665), SITE(153153)); if (!truthy(t241463)) { t241463 = made(SHAPE(1392), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t241464, NM(1665), t241463, SITE(153154)); } t241463; });
(void)({ const double t241465 = (nose2_99154 + l_99155); put(get(o_99156, NM(120), SITE(153155)), Value(0.0), Value(t241465)); t241465; });
(void)({ const Value t241466 = f3_99153; put(get(o_99156, NM(120), SITE(153156)), Value(1.0), t241466); t241466; });
(void)({ Value t241468 = get(o_99156, NM(120), SITE(153158)); ({ const double t241467 = (num(element(get(self, NM(131), SITE(153157)), 5.0)) * 9.0); put(t241468, Value(2.0), Value(t241467)); t241467; }); });
(void)({ Value t241470 = get(o_99156, NM(120), SITE(153160)); ({ const Value t241469 = get(self, NM(1151), SITE(153159)); put(t241470, Value(3.0), t241469); t241469; }); });
(void)({ Value t241477 = get(o_99156, NM(121), SITE(153166)); ({ const Value t241476 = (truthy(({ Value t241474; t241474 = ({ const Value t241475 = get(sh3_99152, NM(610), SITE(153164)); if (t241475.none()) goto L241473; lengthOf(t241475, SITE(153165)); }); L241473: t241474; })) ? ({ const Value t241471 = global(NM(14), SITE(153161)); ({ Arr* t241472 = array(1); spread(t241472, get(sh3_99152, NM(610), SITE(153162))); const Value t241472r = invoke(t241471, NM(302), SITE(153163), t241472->a, uint32_t(t241472->n)); keep(t241472); t241472r; }); }) : Value((nose2_99154 + 0.8))); put(t241477, Value(0.0), t241476); t241476; }); });
(void)({ Value t241479 = get(o_99156, NM(121), SITE(153169)); ({ const Value t241478 = get(get(self, NM(154), SITE(153167)), NM(152), SITE(153168)); put(t241479, Value(1.0), t241478); t241478; }); });
(void)({ const double t241480 = nose2_99154; put(get(o_99156, NM(121), SITE(153170)), Value(2.0), Value(t241480)); t241480; });
(void)({ Value t241482 = get(o_99156, NM(121), SITE(153172)); ({ const Value t241481 = get(sh3_99152, NM(197), SITE(153171)); put(t241482, Value(3.0), t241481); t241481; }); });
return o_99156;
}
// able 145969
Value w16864(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4439, undefined, nullptr, uint32_t(0));
}
// constructor 146246
Value w16907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99534 = c[0]; 
(void)({ const Value t242326 = ({ const Value t242325[] = {el2_99534}; construct(G.Surface_48, t242325, uint32_t(1)); }); set(self, NM(77), t242326, SITE(153988)); t242326; });
(void)({ Value t242329 = get(self, NM(77), SITE(153989)); ({ const Value t242328 = ({ const Value t242327[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t242327, uint32_t(3)); }); set(t242329, NM(500), t242328, SITE(153990)); t242328; }); });
(void)({ const Value t242330 = construct(G.Scene3_4604, nullptr, uint32_t(0)); set(self, NM(2052), t242330, SITE(153991)); t242330; });
(void)({ const Value t242331 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1362), t242331, SITE(153992)); t242331; });
(void)({ const double t242332 = 0.0; set(self, NM(2277), Value(t242332), SITE(153993)); t242332; });
(void)({ const double t242333 = 0.0; set(self, NM(568), Value(t242333), SITE(153994)); t242333; });
(void)({ const Value t242334 = construct(G.Helper_3742, nullptr, uint32_t(0)); set(self, NM(1818), t242334, SITE(153995)); t242334; });
(void)({ const Value t242335 = made(SHAPE(2289), {Value(function(w16908, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(337), t242335, SITE(153996)); t242335; });
(void)({ const double t242336 = 0.0; set(self, NM(832), Value(t242336), SITE(153997)); t242336; });
return self;
}
// smoke 148197
Value w17097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100148 = c[0]; Value dt_100149 = c[1]; Value then_100150 = c[2]; 
Value n3_100151 = get(self, NM(966), SITE(156330)); bool on13_100152 = ((({ Value t244697 = ({ const Value t244695 = get(t_100148, NM(2607), SITE(156331)); truthy(t244695) ? t244695 : Value(0.0); }); (num(t244697) - num(({ const Value t244696 = get(t_100148, NM(1891), SITE(156332)); truthy(t244696) ? t244696 : Value(0.0); }))); }) > 22.0) && less(({ const Value t244698 = get(t_100148, NM(2699), SITE(156333)); truthy(t244698) ? t244698 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t244700 = (on13_100152 ? add(get(n3_100151, NM(1341), SITE(156334)), dt_100149) : Value(Jmax(0.0, ({ Value t244699 = get(n3_100151, NM(1341), SITE(156335)); (num(t244699) - (3.0 * num(dt_100149))); })))); set(n3_100151, NM(1341), t244700, SITE(156336)); t244700; });
if ((less(get(n3_100151, NM(1341), SITE(156337)), Value(0.9), 1) && !truthy(get(n3_100151, NM(3694), SITE(156338))))) {
{
(void)({ const bool t244701 = true; set(n3_100151, NM(3694), Value(t244701), SITE(156339)); t244701; });
(void)call(then_100150, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_100151, NM(1341), SITE(156340)), Value(0.0))) {
(void)({ const bool t244702 = false; set(n3_100151, NM(3694), Value(t244702), SITE(156341)); t244702; });
}
return Value(on13_100152);
}
// function 148800
Value w17217(const Call& c) { Globals& G = *now_; (void)c;     Value e_100447 = c[0]; 
return Value((({ Value t246022 = ({ const Value t246019[] = {e_100447, TX(1956), TX(1955), TX(855)}; call(G.at13_4714, undefined, t246019, uint32_t(4)); }); (num(t246022) * num(({ const Value t246020 = e_100447; ({ const Value t246021[] = {Value(0.0), Value(5.0)}; invoke(t246020, NM(394), SITE(157446), t246021, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148850
Value w17263(const Call& c) { Globals& G = *now_; (void)c;     Value e_100493 = c[0]; 
return Value((({ Value t246315 = ({ const Value t246312[] = {e_100493, TX(14138), TX(1950), TX(8066), TX(197)}; call(G.at13_4714, undefined, t246312, uint32_t(5)); }); (num(t246315) * num(({ const Value t246313 = e_100493; ({ const Value t246314[] = {Value((-3.0)), Value(2.0)}; invoke(t246313, NM(394), SITE(157586), t246314, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148877
Value w17287(const Call& c) { (void)c;     Value e_100517 = c[0]; 
return Value(({ double t246473 = ({ double t246472 = ({ Value t246469 = ({ const Value t246465 = e_100517; ({ const Value t246466[] = {TX(3378), TX(204)}; invoke(t246465, NM(53), SITE(157664), t246466, uint32_t(2)); }); }); (num(t246469) * num(({ const Value t246467 = e_100517; ({ const Value t246468[] = {Value(0.0), Value(5.0)}; invoke(t246467, NM(394), SITE(157665), t246468, uint32_t(2)); }); }))); }); (t246472 * num(add(({ const Value t246470 = e_100517; ({ const Value t246471[] = {Value(262.0), Value(335.0)}; invoke(t246470, NM(411), SITE(157666), t246471, uint32_t(2)); }); }), Value(0.1)))); }); (t246473 * (truthy(get(e_100517, NM(3741), SITE(157667))) ? 1.2 : 0.6)); }));
}
// function 148935
Value w17342(const Call& c) { Globals& G = *now_; (void)c;     Value e_100572 = c[0]; 
return Value(({ double t246946 = ({ Value t246943 = ({ const Value t246940 = e_100572; ({ const Value t246941[] = {TX(204), TX(3378)}; invoke(t246940, NM(53), SITE(157865), t246941, uint32_t(2)); }); }); (num(t246943) * num(({ const Value t246942[] = {e_100572, Value(18.6), Value(21.0)}; call(G.hours_4715, undefined, t246942, uint32_t(3)); }))); }); (t246946 * num(({ const Value t246944 = e_100572; ({ const Value t246945[] = {Value(186.0), Value(236.0)}; invoke(t246944, NM(411), SITE(157866), t246945, uint32_t(2)); }); }))); }));
}
// function 149063
Value w17411(const Call& c) { (void)c;     Value e_100649 = c[0]; 
return Value((({ Value t247234 = ({ const Value t247230 = e_100649; ({ const Value t247231[] = {TX(177)}; invoke(t247230, NM(53), SITE(158004), t247231, uint32_t(1)); }); }); (num(t247234) * num(add(({ const Value t247232 = e_100649; ({ const Value t247233[] = {Value((-7.0)), Value((-2.0))}; invoke(t247232, NM(394), SITE(158005), t247233, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 149073
Value w17421(const Call& c) { (void)c;     Value e_100659 = c[0]; 
return Value(({ double t247308 = ({ double t247305 = ({ bool t247302 = (less(get(e_100659, NM(197), SITE(158040)), Value(1300.0), 1) && less(get(e_100659, NM(197), SITE(158041)), Value(2300.0), 0)); (double(t247302) * num(({ const Value t247300 = e_100659; ({ const Value t247301[] = {TX(14126), TX(1902)}; invoke(t247300, NM(53), SITE(158042), t247301, uint32_t(2)); }); }))); }); (t247305 * num(({ Value t247304 = ({ Value t247303 = get(e_100659, NM(3739), SITE(158043)); add(t247303, get(e_100659, NM(3740), SITE(158044))); }); add(t247304, Value((0.3 * num(get(e_100659, NM(278), SITE(158045)))))); }))); }); (t247308 * num(({ const Value t247306 = e_100659; ({ const Value t247307[] = {Value(95.0), Value(190.0)}; invoke(t247306, NM(411), SITE(158046), t247307, uint32_t(2)); }); }))); }));
}
// function 149161
Value w17502(const Call& c) { (void)c;     Value e_100740 = c[0]; 
return Value((({ Value t247854 = ({ const Value t247850 = e_100740; ({ const Value t247851[] = {TX(14133), TX(56), TX(222)}; invoke(t247850, NM(53), SITE(158354), t247851, uint32_t(3)); }); }); (num(t247854) * num(({ const Value t247852 = e_100740; ({ const Value t247853[] = {Value((-1.0)), Value(3.0)}; invoke(t247852, NM(394), SITE(158355), t247853, uint32_t(2)); }); }))); }) * 1.1));
}
// function 149177
Value w17525(const Call& c) { (void)c;     Value e_100763 = c[0]; 
return ({ const Value t248034 = e_100763; ({ const Value t248035[] = {TX(222)}; invoke(t248034, NM(53), SITE(158450), t248035, uint32_t(1)); }); });
}
// function 149375
Value w17559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_100843 = c[0]; 
return ({ const Value t248460 = ({ Value t248458 = G.HOUSES_4742; element(t248458, get(i_100843, NM(110), SITE(158795))); }); !truthy(t248460) ? t248460 : Value((std::fabs(({ Value t248459 = get(i_100843, NM(77), SITE(158796)); (num(t248459) - num(get(self, NM(1806), SITE(158797)))); })) < 2600.0)); });
}
// hum 150341
Value w17676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101304 = c[0]; Value t250118 = c[1]; if (t250118.undef()) t250118 = Value((-44.0)); Value dB_101305 = t250118; Value t250119 = c[2]; if (t250119.undef()) t250119 = Value(3600.0); Value top3_101306 = t250119; 
if ((!truthy(get(self, NM(144), SITE(160374))) || !truthy(get(self, NM(2385), SITE(160375))))) {
return null;
}
if (!truthy(get(self, NM(1942), SITE(160376)))) {
{
if (!truthy(get(self, NM(2027), SITE(160377)))) {
(void)({ const Value t250120 = self; ({ const Value t250121[] = {({ const Value t250122 = get(self, NM(78), SITE(160378)); !t250122.none() ? t250122 : TX(35); })}; invoke(t250120, NM(597), SITE(160379), t250121, uint32_t(1)); }); });
}
return null;
}
}
Value l_101307 = ({ const Value t250123 = self; ({ const Value t250124[] = {k_101304}; invoke(t250123, NM(932), SITE(160380), t250124, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_101307, SITE(160381))) || !truthy(({ const Value t250125 = self; invoke(t250125, NM(818), SITE(160382), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_101308 = get(self, NM(2055), SITE(160383)); Value b_101309 = Value(object());
(void)({ const Value t250128 = ({ const Value t250126 = self; ({ const Value t250127[] = {element(l_101307, 0.0)}; invoke(t250126, NM(3723), SITE(160384), t250127, uint32_t(1)); }); }); ({ const Value t250129[] = {Value(function(w17677, "", 1, {b_101309, c2_101308, l_101307, top3_101306, dB_101305, self}, 2))}; invoke(t250128, NM(1245), SITE(160385), t250129, uint32_t(1)); }); });
return Value(function(w17679, "", 0, {b_101309, self}, 2));
}
// G17 150459
Value f17696(Value v_101346, Value c2_101339) { 
Value g_101347 = ({ const Value t250362 = c2_101339; invoke(t250362, NM(3719), SITE(160649), nullptr, uint32_t(0)); });
(void)({ const Value t250363 = v_101346; set(get(g_101347, NM(657), SITE(160650)), NM(515), t250363, SITE(160651)); t250363; });
return g_101347;
}
// meet 151234
Value w17764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251375 = self; Value t251374 = get(t251375, NM(2061), SITE(161608)); if (!truthy(t251374)) { t251374 = ({ const Value t251382 = ({ const Value t251380 = ({ const Value t251378 = ({ const Value t251376[] = {({ const Value t251377[] = {TX(14234), TX(13508)}; construct(global(NM(3329), SITE(161611)), t251377, uint32_t(2)); })}; call(global(NM(1234), SITE(161610)), undefined, t251376, uint32_t(1)); }); ({ const Value t251379[] = {Value(function(w17765, "", 1, {}, 2))}; invoke(t251378, NM(1245), SITE(161612), t251379, uint32_t(1)); }); }); ({ const Value t251381[] = {Value(function(w17766, "", 0, {}, 2))}; invoke(t251380, NM(2651), SITE(161613), t251381, uint32_t(1)); }); }); ({ const Value t251383[] = {Value(function(w17767, "", 1, {self}, 2))}; invoke(t251382, NM(1245), SITE(161614), t251383, uint32_t(1)); }); }); set(t251375, NM(2061), t251374, SITE(161609)); } t251374; });
}
// function 151541
Value w17853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_101912 = c.fn->held_()[0]; const Value day17_101914 = c.fn->held_()[1]; const Value H6_101913 = c.fn->held_()[2];  Value k2_101918 = c[0]; 
return ({ const Value t252068 = ({ const Value t252066 = ({ Value t252064 = get(get(self, NM(182), SITE(162113)), NM(153), SITE(162114)); element(t252064, add(TX(14244), k2_101918)); }); !truthy(t252066) ? t252066 : ({ Value t252065 = element(get(self, NM(182), SITE(162115)), o_101912); element(t252065, add(TX(14244), k2_101918)); }); }); !truthy(t252068) ? t252068 : Value(!({ double t252067 = (num(day17_101914) - num(element(H6_101913, add(TX(14244), k2_101918)))); (t252067 < G.AGAIN2_4785); })); });
}
// function 152272
Value w17920(const Call& c) { (void)c;   const Value n3_102240 = c.fn->held_()[0];  Value m3_102241 = c[0]; Value q2_102242 = c[1]; 
Value v_102243 = (truthy(n3_102240) ? Value(({ Value t253024 = element(q2_102242, 1.0); f17912(t253024, element(q2_102242, 0.0)); })) : element(q2_102242, 1.0));
return (less(v_102243, element(m3_102241, 1.0), 1) ? listed({element(q2_102242, 0.0), v_102243}) : m3_102241);
}
// dirt 152941
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_102487 = ({ Value t253920 = G.SITES_3588; element(t253920, ({ const Value t253919 = get(self, NM(3850), SITE(163682)); truthy(t253919) ? t253919 : ({ Value t253918 = G.LANDS3_3589; element(t253918, ({ const Value t253917 = get(get(self, NM(3595), SITE(163683)), NM(49), SITE(163684)); !t253917.none() ? t253917 : ({ Value t253914; t253914 = ({ const Value t253916 = ({ const Value t253915 = get(get(self, NM(3595), SITE(163685)), NM(144), SITE(163686)); if (t253915.none()) goto L253913; get(t253915, NM(78), SITE(163687)); }); if (t253916.none()) goto L253913; get(t253916, NM(49), SITE(163688)); }); L253913: t253914; }); })); }); })); });
return (truthy(({ Value t253926; t253926 = ({ const Value t253927 = S37_102487; if (t253927.none()) goto L253925; get(t253927, NM(66), SITE(163692)); }); L253925: t253926; })) ? ({ const Value t253923 = ({ const Value t253921[] = {({ const Value t253922[] = {get(S37_102487, NM(306), SITE(163689)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_102487, NM(503), SITE(163690)), TX(2454)) ? 0.72 : 0.26))}; call(G.mixc2_1816, undefined, t253922, uint32_t(3)); })}; call(G.css2_1815, undefined, t253921, uint32_t(1)); }); ({ const Value t253924[] = {regex(TX(14315), ""), Value(function(w17960, "", 4, {}, 2))}; invoke(t253923, NM(1561), SITE(163691), t253924, uint32_t(2)); }); }) : null);
}
// lie 152952
Value w17963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102494 = c[0]; Value pos_102495 = c[1]; 
if (truthy(get(self, NM(3850), SITE(163700)))) {
(void)({ const Value t253940 = get(self, NM(3850), SITE(163701)); set(w_102494, NM(1797), t253940, SITE(163702)); t253940; });
} else {
(void)eraseName(w_102494, NM(1797));
}
(void)({ const Value t253943 = (truthy(get(self, NM(3849), SITE(163704))) ? ({ const Value t253941 = self; ({ const Value t253942[] = {w_102494}; invoke(t253941, NM(1327), SITE(163703), t253942, uint32_t(1)); }); }) : null); set(w_102494, NM(1009), t253943, SITE(163705)); t253943; });
Value id_102496 = ({ const Value t253944 = get(self, NM(3850), SITE(163706)); truthy(t253944) ? t253944 : TX(2); });
return Value((Jround((num(({ Value t253946 = f4133(w_102494, pos_102495, ({ const Value t253945[] = {w_102494}; call(G.siteOf_3597, undefined, t253945, uint32_t(1)); })); add(t253946, Value((equal(id_102496, TX(3379)) ? 300.0 : (equal(id_102496, TX(3378)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// blind 152972
Value w17970(const Call& c) { (void)c;      
return Value(false);
}
// day17 153204
Value f18002(Value q2_102724, Value tone3_102658, Value L3_102649, Value lit7_102653, double hazy2_102657) { 
return f17995(q2_102724, undefined, L3_102649, lit7_102653, hazy2_102657);
}
// function 153287
Value w18009(const Call& c) { (void)c;     Value f3_102760 = c[0]; 
return Value(less(get(f3_102760, NM(232), SITE(164239)), Value((-0.2)), 1));
}
// past 153902
Value w18085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103210 = c[0]; Value v_103211 = c[1]; Value dt_103212 = c[2]; Value d_103213 = c[3]; Value len2_103214 = c[4]; Value things21_103215 = c[5]; Value kind3_103216 = c[6]; 
double pump_103217 = 0.0;
if (equal(kind3_103216, TX(40))) {
{
(void)(pump_103217 = 99.0);
{ double q2_103219 = 0.0;
for (; ({ double t255508 = q2_103219; less(Value(t255508), get(G.STOP_774, NM(904), SITE(165110)), 0); }); (q2_103219 = (q2_103219 + 1.0))) {
{
double e_103220 = (num(({ const Value t255509[] = {made(SHAPE(455), {Value((num(s2_103210) - num(d_103213)))}), Value(q2_103219)}; call(G.dockAt_780, undefined, t255509, uint32_t(2)); })) - num(s2_103210));
if (((e_103220 > (-0.6)) && (e_103220 < pump_103217))) {
(void)(pump_103217 = e_103220);
}
}
} }
}
} else {
(void)(pump_103217 = (-9.0));
}
Value x_103218 = ({ const Value t255510 = get(self, NM(2293), SITE(165111)); ({ const Value t255511[] = {made(SHAPE(2456), {s2_103210, v_103211, dt_103212, len2_103214, d_103213, (truthy(get(self, NM(447), SITE(165112))) ? things21_103215 : Value(array())), Value(pump_103217), get(self, NM(447), SITE(165113))})}; invoke(t255510, NM(413), SITE(165114), t255511, uint32_t(1)); }); });
(void)({ const Value t255514 = ({ Value t255513 = get(self, NM(113), SITE(165115)); add(t255513, Value((num(x_103218) * num(({ const Value t255512[] = {d_103213}; call(G.beside_1165, undefined, t255512, uint32_t(1)); }))))); }); set(self, NM(879), t255514, SITE(165116)); t255514; });
return undefined;
}
// function 154373
Value w18119(const Call& c) { (void)c;     Value a2_103379 = c[0]; Value b_103380 = c[1]; 
return Value(({ Value t256076 = get(a2_103379, NM(77), SITE(165647)); (num(t256076) - num(get(b_103380, NM(77), SITE(165648)))); }));
}
// put 154396
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103386 = c[0]; Value v_103387 = c[1]; 
if (truthy(({ const bool t256096 = equal(k_103386, TX(14334)); !t256096 ? Value(t256096) : get(self, NM(144), SITE(165663)); }))) {
{
Value a2_103388 = ({ const Value t256098 = ({ Value t256097 = G.SHARE3_4847; element(t256097, get(get(self, NM(194), SITE(165664)), NM(613), SITE(165665))); }); !t256098.none() ? t256098 : Value(0.85); }); Value b_103389 = ({ const Value t256099 = element(G.SHARE3_4847, v_103387); !t256099.none() ? t256099 : Value(0.85); });
if (less(b_103389, a2_103388, 0)) {
(void)({ const Value t256101 = get(({ const Value t256100[] = {get(self, NM(144), SITE(165666))}; call(G.liveOf_1929, undefined, t256100, uint32_t(1)); }), NM(613), SITE(165667)); ({ const Value t256102[] = {Value((num(b_103389) / num(a2_103388)))}; invoke(t256101, NM(359), SITE(165668), t256102, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t256103 = (equal(k_103386, TX(1813)) && !equal(v_103387, get(get(self, NM(194), SITE(165669)), NM(78), SITE(165670)))); !t256103 ? Value(t256103) : get(self, NM(144), SITE(165671)); }))) {
(void)({ const Value t256104 = self; ({ const Value t256105[] = {Value(true)}; invoke(t256104, NM(31), SITE(165672), t256105, uint32_t(1)); }); });
}
(void)({ const Value t256106 = v_103387; put(get(self, NM(194), SITE(165673)), k_103386, t256106); t256106; });
if (truthy(({ const Value t256109 = get(self, NM(465), SITE(165674)); !truthy(t256109) ? t256109 : Value(!truthy(({ const Value t256107 = listed({TX(1813), TX(14327), TX(14329), TX(14330)}); ({ const Value t256108[] = {k_103386}; invoke(t256107, NM(292), SITE(165675), t256108, uint32_t(1)); }); }))); }))) {
(void)({ const Value t256110 = v_103387; put(get(get(self, NM(465), SITE(165676)), NM(194), SITE(165677)), k_103386, t256110); t256110; });
}
(void)({ const Value t256111 = get(get(self, NM(3602), SITE(165678)), NM(1543), SITE(165679)); ({ const Value t256112[] = {TX(14326), get(self, NM(194), SITE(165680))}; invoke(t256111, NM(194), SITE(165681), t256112, uint32_t(2)); }); });
if (isIn(k_103386, G.TOUR_4846)) {
(void)({ const Value t256113 = null; set(self, NM(562), t256113, SITE(165682)); t256113; });
}
if (equal(k_103386, TX(14327))) {
(void)({ const Value t256114 = null; set(self, NM(127), t256114, SITE(165683)); t256114; });
}
if (equal(k_103386, TX(14329))) {
{
(void)({ Value t256116; t256116 = ({ const Value t256117 = get(self, NM(2301), SITE(165684)); if (t256117.none()) goto L256115; ({ const Value t256118[] = {v_103387}; invoke(t256117, NM(466), SITE(165685), t256118, uint32_t(1)); }); }); L256115: t256116; });
(void)({ const Value t256119 = self; invoke(t256119, NM(1244), SITE(165686), nullptr, uint32_t(0)); });
if ((equal(v_103387, Value(G.LIVE2_1627)) && !truthy(get(get(self, NM(194), SITE(165687)), NM(127), SITE(165688))))) {
(void)({ const Value t256120 = null; set(self, NM(127), t256120, SITE(165689)); t256120; });
}
}
}
if (isIn(k_103386, G.OWN4_1630)) {
(void)({ Value t256122; t256122 = ({ const Value t256123 = get(self, NM(2301), SITE(165690)); if (t256123.none()) goto L256121; ({ const Value t256124[] = {get(self, NM(194), SITE(165691))}; invoke(t256123, NM(1786), SITE(165692), t256124, uint32_t(1)); }); }); L256121: t256122; });
}
if (equal(k_103386, TX(14330))) {
{
(void)({ const Value t256125 = ({ 0.0; undefined; }); set(self, NM(932), t256125, SITE(165693)); t256125; });
(void)({ const Value t256126 = null; set(self, NM(144), t256126, SITE(165694)); t256126; });
}
}
if (equal(k_103386, TX(1813))) {
{
if (!truthy(element(G.LANDS2_3382, v_103387))) {
(void)({ const double t256127 = 0.0; set(get(self, NM(194), SITE(165695)), NM(78), Value(t256127), SITE(165696)); t256127; });
}
(void)({ const Value t256130 = ({ const Value t256129 = ({ Value t256128 = get(self, NM(1403), SITE(165697)); element(t256128, get(self, NM(49), SITE(165698))); }); truthy(t256129) ? t256129 : Value(object()); }); set(self, NM(668), t256130, SITE(165699)); t256130; });
(void)({ const Value t256132 = ({ const Value t256131 = get(get(self, NM(668), SITE(165700)), NM(77), SITE(165701)); !t256131.none() ? t256131 : Value(1200.0); }); set(self, NM(1806), t256132, SITE(165702)); t256132; });
(void)({ const Value t256134 = ({ const Value t256133 = get(get(self, NM(668), SITE(165703)), NM(2628), SITE(165704)); !t256133.none() ? t256133 : Value(0.0); }); set(self, NM(2628), t256134, SITE(165705)); t256134; });
(void)({ const Value t256135 = null; set(self, NM(144), t256135, SITE(165706)); t256135; });
(void)({ const Value t256136 = null; set(self, NM(127), t256136, SITE(165707)); t256136; });
(void)({ const Value t256137 = self; ({ const Value t256138[] = {Value(true)}; invoke(t256137, NM(31), SITE(165708), t256138, uint32_t(1)); }); });
}
}
return undefined;
}
// outside 154601
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_103421 = ({ const Value t256338 = get(self, NM(144), SITE(166025)); !truthy(t256338) ? t256338 : get(({ const Value t256337[] = {get(self, NM(144), SITE(166026))}; call(G.liveOf_1929, undefined, t256337, uint32_t(1)); }), NM(613), SITE(166027)); });
return ({ const bool t256341 = !!truthy(T5_103421); !t256341 ? Value(t256341) : ({ const Value t256340 = ({ const Value t256339 = get(T5_103421, NM(12), SITE(166028)); truthy(t256339) ? t256339 : Value(less(get(T5_103421, NM(945), SITE(166029)), Value(0.0), 1)); }); truthy(t256340) ? t256340 : get(T5_103421, NM(1786), SITE(166030)); }); });
}
// clad 154636
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103431 = c[0]; 
Value c2_103432 = get(({ const Value t256363[] = {i_103431}; call(G.worn_1452, undefined, t256363, uint32_t(1)); }), NM(154), SITE(166065)); Value b_103433 = ({ const Value t256364[] = {i_103431}; call(G.bodyOf_91, undefined, t256364, uint32_t(1)); }); Value key7_103434 = add(b_103433, c2_103432);
if (equal(get(self, NM(3876), SITE(166066)), key7_103434)) {
return undefined;
}
(void)({ const Value t256365 = key7_103434; set(self, NM(3876), t256365, SITE(166067)); t256365; });
Value A3_103435 = element(G.ART_1499, b_103433); Value d_103436 = (truthy(get(A3_103435, NM(388), SITE(166068))) ? ({ const Value t256366[] = {b_103433, c2_103432}; call(G.dress_1518, undefined, t256366, uint32_t(2)); }) : null);
(void)({ Value t256368 = G.DRIVER_1257; ({ const Value t256367 = (truthy(d_103436) ? get(d_103436, NM(176), SITE(166069)) : get(G.DRIVES_1521, NM(176), SITE(166070))); set(t256368, NM(86), t256367, SITE(166071)); t256367; }); });
(void)({ Value t256370 = G.DRIVER_1257; ({ const Value t256369 = (truthy(d_103436) ? get(d_103436, NM(176), SITE(166072)) : TX(141)); set(t256370, NM(92), t256369, SITE(166073)); t256369; }); });
(void)({ Value t256372 = G.DRIVER_1257; ({ const Value t256371 = (truthy(d_103436) ? TX(4635) : TX(2)); set(t256372, NM(678), t256371, SITE(166074)); t256371; }); });
(void)({ Value t256375 = G.DRIVER_1257; ({ const Value t256374 = (truthy(d_103436) ? ({ const Value t256373 = get(d_103436, NM(98), SITE(166075)); truthy(t256373) ? t256373 : TX(383); }) : TX(2)); set(t256375, NM(700), t256374, SITE(166076)); t256374; }); });
return undefined;
}
// none 157620
Value w18496(const Call& c) { (void)c;      
return TX(15054);
}
// tease 157873
Value w18562(const Call& c) { (void)c;      
return TX(15315);
}
// function 158098
Value w18639(const Call& c) { (void)c;     Value x_104611 = c[0]; 
return Value((less(get(x_104611, NM(140), SITE(169248)), Value(3.0), 1) && less(get(x_104611, NM(140), SITE(169249)), Value(9.0), 0)));
}
// forNew 158659
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value i_104762 = c[0]; 
return ({ const Value t259494 = ({ const Value t259493 = element(G.CARS4_4952, i_104762); !truthy(t259493) ? t259493 : Value(!truthy(({ const Value t259491 = listed({TX(3070), TX(1215)}); ({ const Value t259492[] = {get(element(G.CARS4_4952, i_104762), NM(56), SITE(169372))}; invoke(t259491, NM(292), SITE(169373), t259492, uint32_t(1)); }); }))); }); !truthy(t259494) ? t259494 : Value(less(get(element(G.CARS4_4952, i_104762), NM(2011), SITE(169374)), Value(3.0), 2)); });
}
// function 159458
Value w18931(const Call& c) { Globals& G = *now_; (void)c;   const Value b_105050 = c.fn->held_()[0];  Value f3_105057 = c[0]; 
return Value((({ Value t260101 = get(element(G.FAULTS_4974, f3_105057), NM(543), SITE(169837)); (num(t260101) * num(({ const Value t260100 = element(b_105050, get(element(G.FAULTS_4974, f3_105057), NM(1836), SITE(169838))); truthy(t260100) ? t260100 : Value(0.0); }))); }) * 0.5));
}
// runin 159767
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105184 = c[0]; Value id_105185 = c[1]; 
(void)({ const Value t260606[] = {s2_105184}; call(G.free2_5129, undefined, t260606, uint32_t(1)); });
Value c2_105186 = ({ const Value t260607[] = {s2_105184, id_105185}; call(G.own8_5056, undefined, t260607, uint32_t(2)); });
(void)({ const Value t260608[] = {Value(!truthy(({ Value t260610; t260610 = ({ const Value t260611 = c2_105186; if (t260611.none()) goto L260609; get(t260611, NM(1993), SITE(170179)); }); L260609: t260610; }))), TX(15717)}; call(G.need2_5128, undefined, t260608, uint32_t(2)); });
(void)({ const Value t260612[] = {({ const Value t260615 = ({ const Value t260614 = c2_105186; !truthy(t260614) ? t260614 : ({ const Value t260613[] = {s2_105184, c2_105186}; call(G.ready6_5053, undefined, t260613, uint32_t(2)); }); }); !truthy(t260615) ? t260615 : Value(less(get(c2_105186, NM(1526), SITE(170180)), Value(800.0), 0)); }), TX(15717)}; call(G.need2_5128, undefined, t260612, uint32_t(2)); });
(void)({ const Value t260616[] = {s2_105184, Value(G.RUNIN_5004)}; call(G.cash_5131, undefined, t260616, uint32_t(2)); });
(void)({ const Value t260617[] = {s2_105184}; call(G.evening_5130, undefined, t260617, uint32_t(1)); });
(void)({ const Value t260618 = c2_105186; const Value t260620 = get(t260618, NM(1526), SITE(170181)); const Value t260621 = add(t260620, Value(270.0)); set(t260618, NM(1526), t260621, SITE(170182)); t260621; });
if (truthy(get(c2_105186, NM(1996), SITE(170183)))) {
(void)({ const Value t260622 = c2_105186; const Value t260624 = get(t260622, NM(1996), SITE(170184)); const Value t260625 = add(t260624, Value(270.0)); set(t260622, NM(1996), t260625, SITE(170185)); t260625; });
}
(void)({ const Value t260626[] = {c2_105186, Value(0.05)}; call(G.learn_5074, undefined, t260626, uint32_t(2)); });
(void)f5281(s2_105184, Value((-G.RUNIN_5004)), TX(40));
if (less(get(c2_105186, NM(1526), SITE(170186)), Value(800.0), 3)) {
{
(void)({ const double t260627 = 9999.0; set(c2_105186, NM(1526), Value(t260627), SITE(170187)); t260627; });
(void)({ const Value t260628[] = {s2_105184, glue({({ const Value t260629[] = {get(c2_105186, NM(135), SITE(170188))}; call(G.The_4963, undefined, t260629, uint32_t(1)); }), TX(15718), ({ const Value t260630[] = {s2_105184, TX(4504), listed({TX(15719), TX(15720), TX(15721)})}; call(G.say3_4950, undefined, t260630, uint32_t(3)); })}), TX(2831)}; call(G.note_5018, undefined, t260628, uint32_t(3)); });
}
}
return undefined;
}
// function 159851
Value w18977(const Call& c) { (void)c;   const Value k_105208 = c.fn->held_()[0];  Value c3_105211 = c[0]; 
return Value(equal(get(c3_105211, NM(158), SITE(170259)), k_105208));
}
// landSeed 160254
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105331 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t261216[] = {({ const Value t261217 = get(s2_105331, NM(131), SITE(170691)); truthy(t261217) ? t261217 : Value(1.0); }), Value(881.0)}; call(G.hash_228, undefined, t261216, uint32_t(2)); })) * 999999.0))));
}
// foeOf 160301
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value x_105350 = c[0]; 
Value l_105351 = ({ const Value t261254 = G.GROUPC_5156; ({ const Value t261255[] = {Value(function(w19040, "", 1, {}, 2))}; invoke(t261254, NM(52), SITE(170718), t261255, uint32_t(1)); }); }); Value n3_105352 = ({ const Value t261256 = l_105351; ({ const Value t261257[] = {x_105350}; invoke(t261256, NM(372), SITE(170719), t261257, uint32_t(1)); }); });
return ((less(n3_105352, Value(0.0), 3) && less(lengthOf(l_105351, SITE(170721)), Value(1.0), 1)) ? element(l_105351, ({ Value t261258 = add(n3_105352, Value(1.0)); Jmod(num(t261258), num(lengthOf(l_105351, SITE(170720)))); })) : element(G.SHOWPAIR_5155, x_105350));
}
// NOTYOURS 161116
Value w19061(const Call& c) { (void)c;     Value c2_105401 = c[0]; 
return (equal(get(c2_105401, NM(2150), SITE(170798)), TX(2499)) ? TX(15878) : TX(15879));
}
// function 161445
Value w19146(const Call& c) { (void)c;     Value x_105586 = c[0]; 
return element(x_105586, 1.0);
}
// restore 161702
Value w19269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263046 = get(self, NM(3602), SITE(172576)); needObject(t263046); Value S37_105815 = get(t263046, NM(631), SITE(172577)); Value applyCar2_105816 = get(t263046, NM(3992), SITE(172578)); Value host4_105817 = get(t263046, NM(2253), SITE(172579)); Value k_105818 = get(self, NM(1403), SITE(172580));
if (!truthy(k_105818)) {
return undefined;
}
(void)({ const Value t263047 = get(get(host4_105817, NM(966), SITE(172581)), NM(2379), SITE(172582)); set(self, NM(2375), t263047, SITE(172583)); t263047; });
if (truthy(get(k_105818, NM(336), SITE(172584)))) {
{
Value v_105820 = ({ const Value t263048 = get(self, NM(3602), SITE(172585)); invoke(t263048, NM(3594), SITE(172586), nullptr, uint32_t(0)); });
(void)({ const Value t263049 = v_105820; ({ const Value t263050[] = {({ const Value t263055 = ({ Value t263052; t263052 = ({ const Value t263053 = get(self, NM(3602), SITE(172587)); const Value t263054 = get(t263053, NM(1797), SITE(172588)); if (t263054.none()) goto L263051; call(t263054, t263053, nullptr, uint32_t(0)); }); L263051: t263052; }); truthy(t263055) ? t263055 : null; })}; invoke(t263049, NM(1797), SITE(172589), t263050, uint32_t(1)); }); });
(void)({ const bool t263056 = false; set(v_105820, NM(2191), Value(t263056), SITE(172590)); t263056; });
(void)({ const Value t263057 = TX(2); set(v_105820, NM(936), t263057, SITE(172591)); t263057; });
}
}
Value road6_105819 = ({ const Value t263058 = get(self, NM(3602), SITE(172592)); invoke(t263058, NM(3595), SITE(172593), nullptr, uint32_t(0)); });
if (truthy(road6_105819)) {
{
(void)({ const double t263059 = 0.0; set(road6_105819, NM(552), Value(t263059), SITE(172594)); t263059; });
(void)({ Value t263061; t263061 = ({ const Value t263062 = road6_105819; const Value t263063 = get(t263062, NM(3995), SITE(172595)); if (t263063.none()) goto L263060; call(t263063, t263062, nullptr, uint32_t(0)); }); L263060: t263061; });
}
}
(void)({ const Value t263064 = global(NM(50), SITE(172596)); ({ const Value t263065[] = {S37_105815, made(SHAPE(2620), {null, get(k_105818, NM(135), SITE(172597)), (equal(get(k_105818, NM(1047), SITE(172599)), TX(2)) ? TX(38) : get(k_105818, NM(1047), SITE(172598))), get(k_105818, NM(1360), SITE(172600)), get(k_105818, NM(2383), SITE(172601)), get(k_105818, NM(438), SITE(172602)), get(k_105818, NM(1789), SITE(172603)), ({ 0.0; undefined; })})}; invoke(t263064, NM(443), SITE(172604), t263065, uint32_t(2)); }); });
(void)({ const Value t263066 = null; set(self, NM(1403), t263066, SITE(172605)); t263066; });
(void)call(applyCar2_105816, undefined, nullptr, uint32_t(0));
(void)({ const Value t263067 = host4_105817; ({ const Value t263068[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t263067, NM(2374), SITE(172606), t263068, uint32_t(2)); }); });
(void)({ const double t263069 = 0.0; set(get(host4_105817, NM(966), SITE(172607)), NM(2378), Value(t263069), SITE(172608)); t263069; });
return undefined;
}
// function 162476
Value w19330(const Call& c) { (void)c;   const Value on13_105950 = c.fn->held_()[0]; const Value n3_105953 = c.fn->held_()[1];  Value p_105954 = c[0]; 
Value u_105955 = element(on13_105950, n3_105953);
for (Walk t263450(listed({Value((-0.5)), Value(0.5)})); t263450.next();) { Value a2_105956 = t263450.now();
(void)({ const Value t263451 = p_105954; ({ const Value t263452[] = {listed({listed({a2_105956, Value(0.09)}), listed({a2_105956, Value(0.5)})}), TX(1687), Value(0.012)}; invoke(t263451, NM(198), SITE(173125), t263452, uint32_t(3)); }); });
}
(void)({ const Value t263453 = p_105954; ({ const Value t263454[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16400), Value(1.0)}; invoke(t263453, NM(152), SITE(173126), t263454, uint32_t(6)); }); });
(void)({ const Value t263455 = p_105954; ({ const Value t263456[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_105955, Value(0.5), 1) ? TX(16401) : TX(16402))}; invoke(t263455, NM(152), SITE(173127), t263456, uint32_t(5)); }); });
if (less(u_105955, Value(0.06), 1)) {
{
(void)({ const Value t263457 = p_105954; ({ const Value t263458[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_105955))), Value(0.55)}; invoke(t263457, NM(329), SITE(173128), t263458, uint32_t(6)); }); });
(void)({ const Value t263459 = p_105954; ({ const Value t263460[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_105955))), Value(1.5)}; invoke(t263459, NM(329), SITE(173129), t263460, uint32_t(6)); }); });
}
}
return undefined;
}
// function 162976
Value w19394(const Call& c) { (void)c;     Value c2_106162 = c[0]; 
return ({ const Value t264001 = get(c2_106162, NM(1518), SITE(173664)); ({ const Value t264002[] = {get(c2_106162, NM(7), SITE(173665))}; invoke(t264001, NM(2062), SITE(173666), t264002, uint32_t(1)); }); });
}
// face 163137
Value w19431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106244 = c[0]; 
(void)({ const Value t264174 = d_106244; set(self, NM(139), t264174, SITE(173849)); t264174; });
return self;
}
// stands3 163846
Value w19519(const Call& c) { Globals& G = *now_; (void)c;     Value p_106408 = c[0]; Value G17_106409 = c[1]; Value up6_106410 = c[2]; Value a2_106411 = c[3]; 
Value deck4_106412 = ({ Value t264624; t264624 = ({ const Value t264625 = a2_106411; if (t264625.none()) goto L264623; get(t264625, NM(1173), SITE(174094)); }); L264623: t264624; });
if (truthy(({ const Value t264628 = ({ const Value t264627 = ({ const Value t264626[] = {G17_106409}; call(G.fits_5304, undefined, t264626, uint32_t(1)); }); !truthy(t264627) ? t264627 : Value(!equal(deck4_106412, ({ 0.0; undefined; }))); }); !truthy(t264628) ? t264628 : Value(((num(up6_106410) - num(deck4_106412)) > 0.04)); }))) {
for (Walk t264629(get(G17_106409, NM(1751), SITE(174095))); t264629.next();) { Value m3_106413 = t264629.now();
(void)({ const Value t264630 = p_106408; ({ const Value t264631[] = {m3_106413, deck4_106412, Value(function(w19520, "", 1, {up6_106410, deck4_106412, G17_106409}, 2))}; invoke(t264630, NM(447), SITE(174096), t264631, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_106409, NM(56), SITE(174097)), TX(1279))) {
(void)({ const Value t264632 = p_106408; ({ const Value t264633[] = {get(G17_106409, NM(1980), SITE(174098)), Value(0.0), Value(function(w19521, "", 1, {up6_106410, G17_106409}, 2))}; invoke(t264632, NM(447), SITE(174099), t264633, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t264634[] = {G17_106409}; call(G.fits_5304, undefined, t264634, uint32_t(1)); }))) {
for (Walk t264635(get(G17_106409, NM(1751), SITE(174100))); t264635.next();) { Value m3_106417 = t264635.now();
(void)({ const Value t264636 = p_106408; ({ const Value t264637[] = {m3_106417, Value(0.0), Value(function(w19522, "", 1, {up6_106410, G17_106409}, 2))}; invoke(t264636, NM(447), SITE(174101), t264637, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 163916
Value w19527(const Call& c) { (void)c;   const Value c2_106426 = c.fn->held_()[0];  Value p_106427 = c[0]; 
return ({ Value t264659 = get(c2_106426, NM(77), SITE(174113)); f5696(p_106427, 1.05, 1.5, t264659, get(c2_106426, NM(147), SITE(174114))); });
}
// function 163960
Value w19537(const Call& c) { (void)c;     Value c2_106457 = c[0]; 
return ({ const Value t264752 = c2_106457; ({ const Value t264753[] = {TX(3990), Value(function(w19538, "", 1, {c2_106457}, 2))}; invoke(t264752, NM(2272), SITE(174195), t264753, uint32_t(2)); }); });
}
// lidAt 164048
Value w19563(const Call& c) { (void)c;     Value shop2_106525 = c[0]; Value x_106526 = c[1]; 
Value L3_106527 = get(get(get(shop2_106525, NM(957), SITE(174325)), NM(1174), SITE(174326)), NM(877), SITE(174327)); Value q2_106528 = ({ const Value t264890 = L3_106527; !truthy(t264890) ? t264890 : (truthy(get(get(shop2_106525, NM(441), SITE(174330)), NM(582), SITE(174331))) ? get(L3_106527, NM(804), SITE(174328)) : get(L3_106527, NM(1304), SITE(174329))); });
Value y_106529 = Value(0.0); double r_106530 = 0.0;
if (truthy(q2_106528)) {
{ double n3_106531 = 1.0;
for (; ({ double t264892 = n3_106531; less(Value(t264892), lengthOf(q2_106528, SITE(174332)), 0); }); (n3_106531 = (n3_106531 + 1.0))) {
{
const Value t264893 = listOf(element(q2_106528, (n3_106531 - 1.0))); Value a2_106532 = element(t264893, 0.0); Value b_106533 = element(t264893, 1.0); const Value t264894 = listOf(element(q2_106528, n3_106531)); Value c2_106534 = element(t264894, 0.0); Value d_106535 = element(t264894, 1.0);
if ((((std::fabs((num(c2_106534) - num(a2_106532))) > 0.01) && less(x_106526, Value(Jmin(num(a2_106532), num(c2_106534))), 3)) && less(x_106526, Value(Jmax(num(a2_106532), num(c2_106534))), 2))) {
{
Value v_106536 = add(b_106533, Value(({ double t264896 = ({ double t264895 = (num(d_106535) - num(b_106533)); (t264895 * (num(x_106526) - num(a2_106532))); }); (t264896 / (num(c2_106534) - num(a2_106532))); })));
if (less(v_106536, y_106529, 1)) {
{
(void)(y_106529 = v_106536);
(void)(r_106530 = std::atan(({ double t264897 = (num(d_106535) - num(b_106533)); (t264897 / (num(c2_106534) - num(a2_106532))); })));
}
}
}
}
}
} }
}
return (less(y_106529, Value(0.3), 1) ? listed({y_106529, Value(r_106530)}) : null);
}
// function 164358
Value w19626(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106690 = c[0]; 
const Value t265325 = c2_106690; needObject(t265325); Value P15_106691 = get(t265325, NM(663), SITE(174643)); Value w_106692 = ({ const Value t265326[] = {TX(2930), get(P15_106691, NM(465), SITE(174644))}; construct(G.Way2_5266, t265326, uint32_t(2)); });
(void)({ const Value t265331 = ({ const Value t265329 = ({ const Value t265327 = w_106692; ({ const Value t265328[] = {TX(65), Value(0.6)}; invoke(t265327, NM(949), SITE(174645), t265328, uint32_t(2)); }); }); ({ const Value t265330[] = {Value((num(get(get(get(P15_106691, NM(53), SITE(174646)), NM(526), SITE(174647)), NM(7), SITE(174648))) - 0.3)), Value(1.05)}; invoke(t265329, NM(945), SITE(174649), t265330, uint32_t(2)); }); }); ({ const Value t265332[] = {Value(1.0)}; invoke(t265331, NM(674), SITE(174650), t265332, uint32_t(1)); }); });
Value t0_106693 = get(w_106692, NM(147), SITE(174651));
(void)({ const Value t265341 = ({ const Value t265339 = ({ const Value t265337 = ({ const Value t265335 = ({ const Value t265333 = w_106692; ({ const Value t265334[] = {TX(4125), Value(1.4), made(SHAPE(925), {made(SHAPE(2646), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t265333, NM(949), SITE(174652), t265334, uint32_t(3)); }); }); ({ const Value t265336[] = {TX(702), Value(1.2)}; invoke(t265335, NM(949), SITE(174653), t265336, uint32_t(2)); }); }); ({ const Value t265338[] = {TX(965), Value(2.4)}; invoke(t265337, NM(949), SITE(174654), t265338, uint32_t(2)); }); }); ({ const Value t265340[] = {get(P15_106691, NM(465), SITE(174655)), Value(1.05)}; invoke(t265339, NM(945), SITE(174656), t265340, uint32_t(2)); }); }); invoke(t265341, NM(75), SITE(174657), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106692, NM(147), SITE(174658)), listed({listed({add(t0_106693, Value(2.2)), TX(2930), TX(16567)})}), listed({listed({add(t0_106693, Value(1.2)), TX(6829), Value(0.0), Value(0.9)})}), Value(function(w19627, "at", 1, {w_106692, t0_106693}, 2))});
}
// css 164418
Value w19668(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5361;
}
// mixc 164422
Value w19672(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5360;
}
// function 164842
Value w19698(const Call& c) { (void)c;     Value c2_106745 = c[0]; 
if (!equal(get(get(c2_106745, NM(663), SITE(174784)), NM(956), SITE(174785)), TX(3360))) {
return undefined;
}
const Value t265475 = get(c2_106745, NM(549), SITE(174786)); needObject(t265475); Value k_106746 = get(t265475, NM(158), SITE(174787)); Value B13_106747 = get(t265475, NM(113), SITE(174788)); Value w_106748 = get(t265475, NM(4), SITE(174789)); double L3_106749 = (num(w_106748) / num(k_106746)); double S03_106750 = (L3_106749 * 0.1); double T03_106751 = (L3_106749 * 0.56); Value u_106752 = ({ const Value t265476 = get(get(c2_106745, NM(77), SITE(174790)), NM(1133), SITE(174791)); truthy(t265476) ? t265476 : Value(0.0); });
if (truthy(u_106752)) {
(void)({ const Value t265477 = get(c2_106745, NM(236), SITE(174792)); ({ const Value t265478[] = {Value(0.0), B13_106747, Value(function(w19699, "", 1, {Value(S03_106750), u_106752, c2_106745}, 2))}; invoke(t265477, NM(53), SITE(174793), t265478, uint32_t(3)); }); });
}
if (({ Value t265479 = get(get(c2_106745, NM(77), SITE(174794)), NM(1765), SITE(174795)); !equal(t265479, ({ 0.0; undefined; })); })) {
(void)({ const Value t265480 = get(c2_106745, NM(236), SITE(174796)); ({ const Value t265481[] = {Value(((T03_106751 + 0.1) * num(k_106746))), Value((num(B13_106747) - (2.4 * num(k_106746)))), Value(function(w19700, "", 1, {c2_106745}, 2))}; invoke(t265480, NM(53), SITE(174797), t265481, uint32_t(3)); }); });
}
return undefined;
}
// function 165177
Value w19753(const Call& c) { (void)c;     Value p2_106900 = c[0]; 
for (Walk t265958(listed({Value((-0.2)), Value(0.22)})); t265958.next();) { Value a2_106901 = t265958.now();
(void)({ const Value t265959 = p2_106900; ({ const Value t265960[] = {a2_106901, Value(0.08), Value(0.08), TX(233)}; invoke(t265959, NM(137), SITE(175119), t265960, uint32_t(4)); }); });
}
(void)({ const Value t265961 = p2_106900; ({ const Value t265962[] = {TX(16694), TX(3952)}; invoke(t265961, NM(232), SITE(175120), t265962, uint32_t(2)); }); });
(void)({ const Value t265963 = p2_106900; ({ const Value t265964[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4024)}; invoke(t265963, NM(152), SITE(175121), t265964, uint32_t(5)); }); });
(void)({ const Value t265965 = p2_106900; ({ const Value t265966[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(233)}; invoke(t265965, NM(152), SITE(175122), t265966, uint32_t(5)); }); });
{ double n3_106902 = 0.0;
for (; (n3_106902 < 4.0); (n3_106902 = (n3_106902 + 1.0))) {
(void)({ const Value t265968 = p2_106900; ({ const Value t265969[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_106902 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_106902 * 0.03)))})}), TX(16679), Value(0.008)}; invoke(t265968, NM(198), SITE(175123), t265969, uint32_t(3)); }); });
} }
(void)({ const Value t265970 = p2_106900; ({ const Value t265971[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1748), Value(0.022)}; invoke(t265970, NM(270), SITE(175124), t265971, uint32_t(3)); }); });
(void)({ const Value t265972 = p2_106900; ({ const Value t265973[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(233)}; invoke(t265972, NM(137), SITE(175125), t265973, uint32_t(4)); }); });
return undefined;
}
// function 165585
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106966 = c.fn->held_()[0];  Value p_106967 = c[0]; 
return ({ const Value t266119[] = {p_106967, get(c2_106966, NM(147), SITE(175225)), get(c2_106966, NM(77), SITE(175226))}; call(G.boiler_5391, undefined, t266119, uint32_t(3)); });
}
// function 165621
Value w19792(const Call& c) { (void)c;   const Value c2_106986 = c.fn->held_()[0];  Value p2_106990 = c[0]; 
return ({ const Value t266184 = p2_106990; ({ const Value t266185[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_106986, NM(77), SITE(175301)), NM(1370), SITE(175302)), TX(4106)) ? TX(16722) : TX(16617)), Value(0.0)}; invoke(t266184, NM(231), SITE(175303), t266185, uint32_t(6)); }); });
}
// function 165817
Value w19818(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107066 = c[0]; 
const Value t266398 = c2_107066; needObject(t266398); Value P15_107067 = get(t266398, NM(663), SITE(175466)); Value w_107068 = ({ const Value t266399[] = {TX(2925), get(P15_107067, NM(465), SITE(175467)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t266399, uint32_t(3)); }); double x_107069 = (num(get(get(get(P15_107067, NM(53), SITE(175468)), NM(4034), SITE(175469)), NM(7), SITE(175470))) - 0.22);
(void)({ const Value t266402 = ({ const Value t266400 = w_107068; ({ const Value t266401[] = {Value(x_107069), Value(1.1)}; invoke(t266400, NM(945), SITE(175471), t266401, uint32_t(2)); }); }); ({ const Value t266403[] = {Value(1.0)}; invoke(t266402, NM(674), SITE(175472), t266403, uint32_t(1)); }); });
Value t0_107070 = get(w_107068, NM(147), SITE(175473));
(void)({ const Value t266412 = ({ const Value t266410 = ({ const Value t266408 = ({ const Value t266406 = ({ const Value t266404 = w_107068; ({ const Value t266405[] = {TX(202), Value(3.6)}; invoke(t266404, NM(949), SITE(175474), t266405, uint32_t(2)); }); }); ({ const Value t266407[] = {TX(807), Value(1.2)}; invoke(t266406, NM(949), SITE(175475), t266407, uint32_t(2)); }); }); ({ const Value t266409[] = {TX(717), Value(2.6), made(SHAPE(121), {TX(664), TX(16643)})}; invoke(t266408, NM(949), SITE(175476), t266409, uint32_t(3)); }); }); ({ const Value t266411[] = {get(P15_107067, NM(465), SITE(175477)), Value(1.1)}; invoke(t266410, NM(945), SITE(175478), t266411, uint32_t(2)); }); }); invoke(t266412, NM(75), SITE(175479), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107068, NM(147), SITE(175480)), Value(array()), listed({listed({add(t0_107070, Value(0.2)), TX(987), Value(2.0), Value(0.9)}), listed({add(t0_107070, Value(3.5)), TX(16569), Value(2.0), Value(0.9)})}), Value(function(w19819, "at", 1, {w_107068, t0_107070}, 2))});
}
// cheese 166023
Value w19867(const Call& c) { (void)c;     Value p_107152 = c[0]; Value t266655 = c[1]; if (t266655.undef()) t266655 = Value(0.3); Value r_107153 = t266655; Value cut3_107154 = c[2]; 
(void)({ const Value t266656 = p_107152; ({ const Value t266657[] = {Value(0.0), Value(0.0), r_107153, TX(16744)}; invoke(t266656, NM(137), SITE(175640), t266657, uint32_t(4)); }); });
(void)({ const Value t266658 = p_107152; ({ const Value t266659[] = {Value(0.0), Value(0.0), Value((num(r_107153) * 0.9)), TX(4496), Value(0.0)}; invoke(t266658, NM(137), SITE(175641), t266659, uint32_t(5)); }); });
(void)({ const Value t266660 = p_107152; ({ const Value t266661[] = {TX(16745), Value(0.0), Value(((-num(r_107153)) * 0.16)), Value((num(r_107153) * 0.34)), TX(16746), TX(11), Value(600.0)}; invoke(t266660, NM(147), SITE(175642), t266661, uint32_t(7)); }); });
(void)({ const Value t266662 = p_107152; ({ const Value t266663[] = {Value(0.0), Value(0.0), Value((num(r_107153) * 0.72)), Value(0.2), Value(5.9), TX(16747), Value(0.008)}; invoke(t266662, NM(190), SITE(175643), t266663, uint32_t(7)); }); });
if (truthy(cut3_107154)) {
(void)({ const Value t266664 = p_107152; ({ const Value t266665[] = {Value((-num(r_107153))), Value((-num(r_107153))), Value((num(r_107153) * 2.0)), r_107153, TX(14), Value(0.0)}; invoke(t266664, NM(152), SITE(175644), t266665, uint32_t(6)); }); });
}
return undefined;
}
// function 166655
Value w19974(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107462 = c[0]; 
(void)({ const Value t267503 = p2_107462; ({ const Value t267504[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16861), G.INK14_5424, Value(0.08)}; invoke(t267503, NM(152), SITE(176126), t267504, uint32_t(7)); }); });
{ double a2_107463 = (-0.76);
for (; (a2_107463 < 0.8); (void)(a2_107463 = (a2_107463 + 0.09))) {
(void)({ const Value t267506 = p2_107462; ({ const Value t267507[] = {listed({listed({Value(a2_107463), Value((-0.38))}), listed({Value(a2_107463), Value(0.32)})}), TX(16862), Value(0.02)}; invoke(t267506, NM(198), SITE(176127), t267507, uint32_t(3)); }); });
} }
(void)({ const Value t267508 = p2_107462; ({ const Value t267509[] = {Value((-0.02)), Value((-0.02)), Value(function(w19975, "", 1, {}, 2)), Value(0.06)}; invoke(t267508, NM(447), SITE(176128), t267509, uint32_t(4)); }); });
(void)({ const Value t267510 = p2_107462; ({ const Value t267511[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4484), G.INK14_5424, Value(0.02)}; invoke(t267510, NM(152), SITE(176129), t267511, uint32_t(7)); }); });
return undefined;
}
// glitter 166665
Value w19976(const Call& c) { (void)c;     Value p_107466 = c[0]; Value x_107467 = c[1]; Value u_107468 = c[2]; Value t_107469 = c[3]; 
(void)({ const Value t267517 = p_107466; ({ const Value t267518[] = {glue({TX(1694), Value((num(x_107467) - (0.16 * num(u_107468)))), TX(16852), x_107467, TX(220), Value(0.03), TX(220), add(x_107467, Value((0.2 * num(u_107468)))), TX(16852), add(x_107467, Value(0.05)), TX(16866), Value((num(x_107467) - (0.16 * num(u_107468)))), TX(16854)}), TX(4441), Value(0.0)}; invoke(t267517, NM(232), SITE(176132), t267518, uint32_t(3)); }); });
{ double n3_107470 = 0.0;
for (; (n3_107470 < 16.0); (n3_107470 = (n3_107470 + 1.0))) {
{
Value a2_107471 = add(x_107467, Value(((((Jmod((n3_107470 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_107468))));
if ((std::sin(({ double t267520 = (num(t_107469) * 3.0); (t267520 + (n3_107470 * 2.0)); })) > (-0.2))) {
(void)({ const Value t267521 = p_107466; ({ const Value t267522[] = {a2_107471, Value((0.012 + ((Jmod((n3_107470 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_107470) & i32(1.0))) ? TX(16867) : TX(3801)), Value(0.0)}; invoke(t267521, NM(137), SITE(176133), t267522, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 167615
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value t_107586 = c[0]; 
return Value((num(t_107586) - G.HALF8_5498));
}
// function 168310
Value w20143(const Call& c) { (void)c;     Value c2_107929 = c[0]; 
return Value(!looseEqual(get(c2_107929, NM(475), SITE(176874)), null));
}
// enter 169082
Value w20235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108176 = c[0]; 
Value key7_108177 = ({ const Value t269271 = listed({get(q2_108176, NM(435), SITE(177610)), get(q2_108176, NM(49), SITE(177611)), get(q2_108176, NM(135), SITE(177612)), get(q2_108176, NM(1049), SITE(177613)), get(q2_108176, NM(1365), SITE(177614))}); invoke(t269271, NM(17), SITE(177615), nullptr, uint32_t(0)); });
if (equal(key7_108177, get(self, NM(208), SITE(177616)))) {
{
(void)({ const Value t269273 = ({ Obj* t269272 = object(2); copyInto(t269272, get(self, NM(581), SITE(177617))); copyInto(t269272, q2_108176); Value{t269272}; }); set(self, NM(581), t269273, SITE(177618)); t269273; });
return undefined;
}
}
Value same_108178 = ({ const Value t269275 = get(self, NM(208), SITE(177619)); !truthy(t269275) ? t269275 : Value(({ Value t269274 = get(self, NM(435), SITE(177620)); equal(t269274, get(q2_108176, NM(435), SITE(177621))); })); });
(void)({ const Value t269276 = key7_108177; set(self, NM(208), t269276, SITE(177622)); t269276; });
(void)({ const Value t269277 = q2_108176; set(self, NM(581), t269277, SITE(177623)); t269277; });
(void)({ const Value t269278 = get(q2_108176, NM(435), SITE(177624)); set(self, NM(435), t269278, SITE(177625)); t269278; });
Value d_108179 = ({ const Value t269283 = ({ Value t269280; t269280 = ({ const Value t269281 = get(self, NM(2253), SITE(177626)); const Value t269282 = get(t269281, NM(966), SITE(177627)); if (t269282.none()) goto L269279; call(t269282, t269281, nullptr, uint32_t(0)); }); L269279: t269280; }); truthy(t269283) ? t269283 : construct(global(NM(529), SITE(177628)), nullptr, uint32_t(0)); });
(void)({ const Value t269284 = get(self, NM(957), SITE(177629)); ({ const Value t269285[] = {get(q2_108176, NM(135), SITE(177630)), ({ const Value t269286 = get(q2_108176, NM(1049), SITE(177631)); truthy(t269286) ? t269286 : Value(0.0); }), get(q2_108176, NM(3493), SITE(177632))}; invoke(t269284, NM(194), SITE(177633), t269285, uint32_t(3)); }); });
(void)({ Value t269288 = get(self, NM(1608), SITE(177634)); ({ const Value t269287 = ({ 0.0; undefined; }); set(t269288, NM(135), t269287, SITE(177635)); t269287; }); });
(void)({ const Value t269289 = get(get(self, NM(957), SITE(177636)), NM(251), SITE(177637)); set(self, NM(441), t269289, SITE(177638)); t269289; });
(void)({ const Value t269290 = (truthy(same_108178) ? get(self, NM(147), SITE(177639)) : Value(0.0)); set(self, NM(147), t269290, SITE(177640)); t269290; });
(void)({ const Value t269291 = Value(object()); set(self, NM(1349), t269291, SITE(177641)); t269291; });
(void)({ const Value t269292 = null; set(self, NM(116), t269292, SITE(177642)); t269292; });
(void)({ const Value t269293 = null; set(self, NM(522), t269293, SITE(177643)); t269293; });
(void)({ const double t269294 = 1.0; set(get(self, NM(1366), SITE(177644)), NM(133), Value(t269294), SITE(177645)); t269294; });
(void)({ const Value t269295 = Value(object()); set(self, NM(3920), t269295, SITE(177646)); t269295; });
(void)({ const Value t269298 = ({ const Value t269297 = ({ const Value t269296 = null; set(self, NM(2102), t269296, SITE(177647)); t269296; }); set(self, NM(2175), t269297, SITE(177648)); t269297; }); set(self, NM(351), t269298, SITE(177649)); t269298; });
if (!truthy(same_108178)) {
{
(void)({ const double t269301 = ({ const double t269300 = ({ const double t269299 = 0.0; set(self, NM(907), Value(t269299), SITE(177650)); t269299; }); set(self, NM(4061), Value(t269300), SITE(177651)); t269300; }); set(self, NM(3665), Value(t269301), SITE(177652)); t269301; });
(void)({ const Value t269302 = ({ 0.0; undefined; }); set(self, NM(2819), t269302, SITE(177653)); t269302; });
}
}
(void)({ const Value t269303 = f6165(get(self, NM(435), SITE(177654)), q2_108176); set(self, NM(1094), t269303, SITE(177655)); t269303; });
(void)({ const Value t269310 = ({ Value t269308 = get(self, NM(2679), SITE(177656)); Value t269309 = get(self, NM(435), SITE(177657)); f6166(t269308, t269309, ({ Obj* t269304 = object(4); copyInto(t269304, q2_108176); t269304->put(NM(441), get(self, NM(441), SITE(177658))); t269304->put(NM(2285), d_108179); t269304->put(NM(127), ({ Value t269307 = ({ const Value t269305 = d_108179; invoke(t269305, NM(1293), SITE(177659), nullptr, uint32_t(0)); }); add(t269307, Value((num(({ const Value t269306 = d_108179; invoke(t269306, NM(1294), SITE(177660), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t269304}; })); }); set(self, NM(182), t269310, SITE(177661)); t269310; });
if (equal(get(self, NM(435), SITE(177662)), TX(2931))) {
(void)({ const Value t269311 = get(self, NM(1094), SITE(177663)); const Value t269313 = get(t269311, NM(1882), SITE(177664)); const Value t269314 = add(t269313, ({ const Value t269315 = get(get(self, NM(2679), SITE(177665)), NM(4062), SITE(177666)); truthy(t269315) ? t269315 : Value(0.0); })); set(t269311, NM(1882), t269314, SITE(177667)); t269314; });
}
(void)({ const Value t269316 = self; invoke(t269316, NM(31), SITE(177668), nullptr, uint32_t(0)); });
(void)({ const Value t269317 = null; set(self, NM(463), t269317, SITE(177669)); t269317; });
(void)({ const Value t269320 = ((equal(get(self, NM(2423), SITE(177673)), Value(2.0)) || equal(get(self, NM(2423), SITE(177674)), Value(1.0))) ? ({ const Value t269318 = get(get(self, NM(182), SITE(177670)), NM(2322), SITE(177671)); ({ const Value t269319[] = {Value(function(w20236, "", 2, {}, 2))}; invoke(t269318, NM(16), SITE(177672), t269319, uint32_t(1)); }); }) : Value(array())); set(self, NM(3147), t269320, SITE(177675)); t269320; });
if (truthy(({ const Value t269321 = get(get(self, NM(182), SITE(177676)), NM(2176), SITE(177677)); !truthy(t269321) ? t269321 : get(self, NM(2423), SITE(177678)); }))) {
(void)({ const Value t269322 = self; ({ const Value t269323[] = {({ const Value t269324[] = {get(self, NM(435), SITE(177679))}; call(G.VOICE3_5557, undefined, t269324, uint32_t(1)); }), get(get(self, NM(182), SITE(177680)), NM(2176), SITE(177681)), Value(1.2)}; invoke(t269322, NM(4027), SITE(177682), t269323, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(182), SITE(177683)), NM(1457), SITE(177684)))) {
(void)({ Value t269328 = ({ const Value t269326 = get(self, NM(2679), SITE(177687)); Value t269325 = get(t269326, NM(3980), SITE(177685)); if (!truthy(t269325)) { t269325 = Value(object()); set(t269326, NM(3980), t269325, SITE(177686)); } t269325; }); ({ const double t269327 = 1.0; put(t269328, get(get(self, NM(182), SITE(177688)), NM(1457), SITE(177689)), Value(t269327)); t269327; }); });
}
return undefined;
}
// function 169635
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108480 = c[0]; 
return ({ const Value t270447[] = {p3_108480}; call(G.brick_1745, undefined, t270447, uint32_t(1)); });
}
// function 169661
Value w20332(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108471 = c.fn->held_()[0];  Value p3_108489 = c[0]; 
return ({ const Value t270467[] = {p3_108489, made(SHAPE(2736), {t_108471, Value((Jmod(num(t_108471), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1734, undefined, t270467, uint32_t(2)); });
}
// function 169716
Value w20349(const Call& c) { (void)c;   const Value app_108501 = c.fn->held_()[0];   
return ({ Value t270540; t270540 = ({ const Value t270541 = app_108501; const Value t270542 = get(t270541, NM(2166), SITE(178892)); if (t270542.none()) goto L270539; call(t270542, t270541, nullptr, uint32_t(0)); }); L270539: t270540; });
}
// function 170030
Value w20414(const Call& c) { (void)c;   const Value t_108660 = c.fn->held_()[0]; const Value kick_108661 = c.fn->held_()[1];  Value p2_108680 = c[0]; 
double s2_108681 = (0.03 * std::sin((num(t_108660) * 2.4)));
(void)({ const Value t270979 = p2_108680; ({ const Value t270980[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(233), Value(0.022)}; invoke(t270979, NM(137), SITE(179314), t270980, uint32_t(6)); }); });
(void)({ const Value t270981 = p2_108680; ({ const Value t270982[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(233), Value(0.022)}; invoke(t270981, NM(137), SITE(179315), t270982, uint32_t(6)); }); });
(void)({ const Value t270983 = p2_108680; ({ const Value t270984[] = {Value(s2_108681), Value(0.3), Value(function(w20415, "", 1, {t_108660, kick_108661}, 2))}; invoke(t270983, NM(447), SITE(179316), t270984, uint32_t(3)); }); });
return undefined;
}
// over 170960
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value p_109101 = c[0]; Value c2_109102 = c[1]; 
Value L3_109103 = ({ const Value t271948 = G.barn_5658; ({ const Value t271949[] = {c2_109102}; invoke(t271948, NM(286), SITE(179923), t271949, uint32_t(1)); }); }); const Value t271950 = c2_109102; needObject(t271950); Value t_109104 = get(t271950, NM(147), SITE(179924)); Value T5_109105 = get(t271950, NM(550), SITE(179925));
(void)({ const Value t271951 = p_109101; ({ const Value t271952[] = {listed({listed({Value(0.7), Value(G.DH_5652)}), listed({Value(0.7), Value(2.62)})}), TX(6438), Value(0.02)}; invoke(t271951, NM(270), SITE(179926), t271952, uint32_t(3)); }); });
(void)({ const Value t271953 = p_109101; ({ const Value t271954[] = {TX(17135), TX(17136)}; invoke(t271953, NM(232), SITE(179927), t271954, uint32_t(2)); }); });
(void)({ const Value t271955 = p_109101; ({ const Value t271956[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_109103, Value(0.5), 1) ? TX(17137) : TX(17138)), Value(0.0)}; invoke(t271955, NM(137), SITE(179928), t271956, uint32_t(5)); }); });
if (less(L3_109103, Value(0.02), 1)) {
{
(void)({ const Value t271957 = p_109101; ({ const Value t271958[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5630, Value((0.6 * num(L3_109103)))}; invoke(t271957, NM(329), SITE(179929), t271958, uint32_t(5)); }); });
(void)({ const Value t271959 = p_109101; ({ const Value t271960[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5630, Value((0.12 * num(L3_109103)))}; invoke(t271959, NM(329), SITE(179930), t271960, uint32_t(5)); }); });
}
}
if (truthy(get(c2_109102, NM(126), SITE(179931)))) {
{
(void)({ const Value t271961 = p_109101; ({ const Value t271962[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5631, Value(0.75)}; invoke(t271961, NM(329), SITE(179932), t271962, uint32_t(5)); }); });
(void)({ const Value t271963 = p_109101; ({ const Value t271964[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5631, Value(0.22), Value(0.5)}; invoke(t271963, NM(329), SITE(179933), t271964, uint32_t(6)); }); });
(void)({ const Value t271965 = p_109101; ({ const Value t271966[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t271965, NM(329), SITE(179934), t271966, uint32_t(5)); }); });
}
}
double dust2_109107 = ((num(t_109104) - G.PULL_5646) - 0.2);
if (((dust2_109107 > 0.0) && (dust2_109107 < 4.0))) {
{ double n3_109114 = 0.0;
for (; (n3_109114 < 16.0); (n3_109114 = (n3_109114 + 1.0))) {
{
double b_109115 = (n3_109114 * 0.07); double a2_109116 = (dust2_109107 - b_109115); double l_109117 = (1.6 + (num(({ const Value t271968[] = {Value(5.0), Value(n3_109114)}; call(G.hash_228, undefined, t271968, uint32_t(2)); })) * 1.2));
if (((a2_109116 <= 0.0) || (a2_109116 > l_109117))) {
continue;
}
double q2_109118 = (a2_109116 / l_109117); double X_109119 = ((2.9 - (n3_109114 * 0.24)) - (a2_109116 * 0.22)); double Y_109120 = ((1.25 - (0.4 * num(({ const Value t271969[] = {Value(6.0), Value(n3_109114)}; call(G.hash_228, undefined, t271969, uint32_t(2)); })))) + (0.22 * a2_109116));
(void)({ const Value t271970[] = {p_109101, Value(X_109119), Value(Y_109120), Value((0.12 + (0.3 * std::sqrt(q2_109118)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_109118)) * Jmin(1.0, (a2_109116 * 6.0)))), Value(n3_109114)}; call(G.smoke4_5635, undefined, t271970, uint32_t(7)); });
}
} }
}
Value ex_109108 = ({ const Value t271972 = element(get(({ Value t271971 = G.ART_1499; element(t271971, get(get(get(c2_109102, NM(232), SITE(179935)), NM(2086), SITE(179936)), NM(135), SITE(179937))); }), NM(1079), SITE(179938)), 0.0); truthy(t271972) ? t271972 : made(SHAPE(88), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t271973 = G.TRY2_5648; ({ const Value t271974[] = {Value(function(w20548, "", 2, {t_109104, ex_109108, p_109101}, 2))}; invoke(t271973, NM(21), SITE(179939), t271974, uint32_t(1)); }); });
Value r_109110 = get(c2_109102, NM(4087), SITE(179940));
if (!looseEqual(r_109110, null)) {
{
{ double n3_109138 = 0.0;
for (; (n3_109138 < 26.0); (n3_109138 = (n3_109138 + 1.0))) {
(void)({ Value t271977 = add(r_109110, Value((n3_109138 * 0.028))); double t271978 = (n3_109138 + 40.0); Value t271979 = (truthy(Jmod(n3_109138, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20546(t271977, t271978, 1.25, t271979, 0.8, add(Value(3.6), ({ const Value t271976[] = {Value(3.0), Value(n3_109138)}; call(G.hash_228, undefined, t271976, uint32_t(2)); })), t_109104, ex_109108, p_109101); });
} }
{ double n3_109139 = 0.0;
for (; (n3_109139 < 30.0); (n3_109139 = (n3_109139 + 1.0))) {
(void)({ Value t271983 = ({ Value t271981 = add(r_109110, Value(0.35)); add(t271981, Value((n3_109139 * 0.085))); }); double t271984 = (n3_109139 + 80.0); Value t271985 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20546(t271983, t271984, 1.5, t271985, 0.5, Value((4.2 + (1.4 * num(({ const Value t271982[] = {Value(4.0), Value(n3_109139)}; call(G.hash_228, undefined, t271982, uint32_t(2)); }))))), t_109104, ex_109108, p_109101); });
} }
}
}
if (truthy(({ const Value t271987 = get(c2_109102, NM(351), SITE(179941)); !truthy(t271987) ? t271987 : Value(less(({ const Value t271986 = get(c2_109102, NM(2199), SITE(179942)); truthy(t271986) ? t271986 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_109140 = 0.0;
for (; (n3_109140 < 9.0); (n3_109140 = (n3_109140 + 1.0))) {
{
const Value t271989 = listOf(f61(T5_109105, Value(0.42), Value(n3_109140), Value(3.0))); Value q2_109141 = element(t271989, 0.0); Value f3_109142 = element(t271989, 1.0); double X_109143 = ({ double t271990 = (num(get(ex_109108, NM(7), SITE(179943))) - 0.05); (t271990 - (1.1 * Jpow(num(q2_109141), 0.7))); }); Value Y_109144 = ({ Value t271993 = ({ Value t271991 = get(ex_109108, NM(8), SITE(179944)); add(t271991, Value((0.35 * num(q2_109141)))); }); add(t271993, Value((0.06 * (num(({ const Value t271992[] = {Value(1.0)}; call(f3_109142, undefined, t271992, uint32_t(1)); })) - 0.5)))); }); double g_109145 = f20545(X_109143, Y_109144);
(void)({ const Value t271994[] = {p_109101, Value(X_109143), Y_109144, Value((0.04 + (0.2 * num(q2_109141)))), ({ const Value t271995 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t271996[] = {Value(function(w20549, "", 1, {Value(g_109145)}, 2))}; invoke(t271995, NM(16), SITE(179945), t271996, uint32_t(1)); }); }), Value(({ double t271999 = ({ double t271998 = (0.2 * (1.0 - num(q2_109141))); (t271998 * Jmin(1.0, ((num(({ const Value t271997 = get(c2_109102, NM(2199), SITE(179946)); truthy(t271997) ? t271997 : Value(0.0); })) - 2.0) / 2.0))); }); (t271999 * Jmin(1.0, (num(q2_109141) * 8.0))); })), Value(n3_109140)}; call(G.smoke4_5635, undefined, t271994, uint32_t(7)); });
}
} }
}
double say6_109111 = ((num(t_109104) - G.START4_5649) - 3.2);
if (((say6_109111 > 0.0) && (say6_109111 < 4.4))) {
(void)({ const Value t272000[] = {p_109101, Value(1.36), Value(1.62), Value(function(w20550, "", 1, {Value(say6_109111), c2_109102}, 2))}; call(G.px2_5632, undefined, t272000, uint32_t(4)); });
}
return undefined;
}
// way 171269
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109281 = c[0]; 
Value t_109282 = get(c2_109281, NM(147), SITE(180218)); Value A3_109283 = ({ Value t272463 = G.ART_1499; element(t272463, get(get(get(c2_109281, NM(232), SITE(180219)), NM(2023), SITE(180220)), NM(135), SITE(180221))); }); double wb_109284 = ({ Value t272464 = get(element(get(A3_109283, NM(610), SITE(180222)), 1.0), NM(7), SITE(180223)); (num(t272464) - num(get(element(get(A3_109283, NM(610), SITE(180224)), 0.0), NM(7), SITE(180225)))); }); double X12_109285 = ({ Value t272467 = ({ Value t272465 = add(get(G.TRUCK2_5669, NM(1027), SITE(180226)), Value(wb_109284)); add(t272465, get(element(get(A3_109283, NM(610), SITE(180227)), 0.0), NM(7), SITE(180228))); }); (num(t272467) - (num(({ Value t272466 = get(A3_109283, NM(563), SITE(180229)); add(t272466, get(A3_109283, NM(561), SITE(180230))); })) / 2.0)); }); double X02_109286 = ((X12_109285 - (num(get(c2_109281, NM(182), SITE(180231))) / 2.0)) - 9.0); Value u_109287 = ({ const Value t272468[] = {Value(({ double t272470 = (num(t_109282) - G.COME_5664); (t272470 / ({ double t272469 = G.STOP2_5665; (t272469 - G.COME_5664); })); }))}; call(G.clamp48_5622, undefined, t272468, uint32_t(1)); }); Value v_109288 = ({ const Value t272471[] = {Value(({ double t272473 = (num(t_109282) - G.GO4_5667); (t272473 / ({ double t272472 = G.OFF2_5668; (t272472 - G.GO4_5667); })); }))}; call(G.clamp48_5622, undefined, t272471, uint32_t(1)); }); Value X_109289 = (less(t_109282, Value(G.GO4_5667), 0) ? ({ const Value t272474[] = {Value(X02_109286), Value(X12_109285), Value((1.0 - Jpow((1.0 - num(u_109287)), 2.3)))}; call(G.mix34_5623, undefined, t272474, uint32_t(3)); }) : Value((X12_109285 + ({ double t272475 = ((num(get(c2_109281, NM(182), SITE(180232))) / 2.0) + 6.0); (t272475 * Jpow(num(v_109288), 2.1)); })))); double lift6_109290 = ((0.34 * (1.0 - num(({ const Value t272476[] = {t_109282, Value((G.STOP2_5665 + 0.35)), Value(G.DOWN2_5666)}; call(G.st_5625, undefined, t272476, uint32_t(3)); })))) + 0.09); double arm3_109291 = ({ double t272478 = (lift6_109290 * (less(t_109282, Value(G.DOWN2_5666), 0) ? 1.0 : 1.0)); (t272478 + (0.12 * num(({ const Value t272477[] = {t_109282, Value((G.GO4_5667 - 0.5)), Value((G.GO4_5667 + 0.3))}; call(G.st_5625, undefined, t272477, uint32_t(3)); })))); });
return made(SHAPE(2765), {A3_109283, Value(wb_109284), X_109289, Value(X12_109285), Value(X02_109286), Value(arm3_109291), Value(Jmax(0.0, (lift6_109290 - 0.09))), Value(less(t_109282, Value(G.DOWN2_5666), 1)), Value((less(t_109282, Value(G.COME_5664), 1) && less(t_109282, Value((G.OFF2_5668 + 0.2)), 0)))});
}
// function 171278
Value w20588(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109297 = c.fn->held_()[0]; const double rear2_109300 = num(c.fn->held_()[1]); const Value r_109301 = c.fn->held_()[2]; const double a2_109299 = num(c.fn->held_()[3]); const Value c2_109296 = c.fn->held_()[4];  Value p2_109303 = c[0]; 
if (truthy(get(w_109297, NM(1154), SITE(180251)))) {
(void)({ const Value t272497 = p2_109303; ({ const Value t272498[] = {get(w_109297, NM(108), SITE(180252)), Value(0.0), Value(function(w20589, "", 1, {w_109297}, 2))}; invoke(t272497, NM(447), SITE(180253), t272498, uint32_t(3)); }); });
}
(void)({ const Value t272499 = p2_109303; ({ const Value t272500[] = {Value((rear2_109300 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t272499, NM(330), SITE(180254), t272500, uint32_t(4)); }); });
(void)({ const Value t272501[] = {p2_109303, Value(rear2_109300), Value(0.0), Value(function(w20590, "", 2, {r_109301, Value(a2_109299), c2_109296, w_109297}, 2))}; call(G.px2_5632, undefined, t272501, uint32_t(4)); });
return undefined;
}
// function 171298
Value w20594(const Call& c) { Globals& G = *now_; (void)c;   const Value o_109318 = c.fn->held_()[0];  Value v_109320 = c[0]; Value i_109321 = c[1]; 
return Value(double(i32(num(({ const Value t272555[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_109321), v_109320, o_109318}; call(G.mix34_5623, undefined, t272555, uint32_t(3)); }))) | i32(0.0)));
}
// live 176178
Value w21297(const Call& c) { Globals& G = *now_; (void)c;     Value p_111710 = c[0]; Value t_111711 = c[1]; Value q3_111712 = c[2]; 
bool right_111713 = equal(get(q3_111712, NM(946), SITE(184027)), TX(9)); double y_111714 = (num(get(q3_111712, NM(215), SITE(184028))) / 2.0); Value u_111715 = (right_111713 ? ({ const Value t278892[] = {q3_111712, t_111711, Value(0.9), Value(1.4)}; call(G.since_5853, undefined, t278892, uint32_t(4)); }) : Value(0.0)); double mn_111716 = (47.0 - (7.0 * num(u_111715))); double r_111717 = 0.235;
(void)({ const Value t278893 = p_111710; ({ const Value t278894[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t278893, NM(330), SITE(184029), t278894, uint32_t(4)); }); });
(void)({ const Value t278895[] = {p_111710, Value(0.38), Value(y_111714), Value(r_111717), Value(9.0), Value(mn_111716), made(SHAPE(2830), {TX(17497), (truthy(get(q3_111712, NM(541), SITE(184030))) ? Value(12.0) : add(t_111711, Value(4.0)))})}; call(G.clockface_5824, undefined, t278895, uint32_t(7)); });
(void)({ const Value t278896 = p_111710; ({ const Value t278897[] = {Value(0.3), Value((y_111714 + 0.1)), Value(0.1), Value(0.05), TX(7135), Value(0.0)}; invoke(t278896, NM(231), SITE(184031), t278897, uint32_t(6)); }); });
double a2_111718 = ((mn_111716 * num(G.TAU87_5804)) / 60.0);
if (right_111713) {
(void)({ double t278901 = ((0.38 + ((num(({ const Value t278898[] = {Value(a2_111718)}; call(G.sin11_5808, undefined, t278898, uint32_t(1)); })) * r_111717) * 0.55)) + 0.157); double t278902 = ((y_111714 + ((num(({ const Value t278899[] = {Value(a2_111718)}; call(G.cos10_5809, undefined, t278899, uint32_t(1)); })) * r_111717) * 0.55)) - 0.115); f6293(p_111710, TX(511), Value(t278901), Value(t278902), Value((-0.62)), 1.05, ({ Obj* t278900 = object(2); copyInto(t278900, get(G.CUFF_5857, NM(2122), SITE(184032))); t278900->put(NM(139), Value((-1.0))); Value{t278900}; })); });
} else {
(void)({ const Value t278903[] = {p_111710, t_111711, Value(0.66), Value((y_111714 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5802, undefined, t278903, uint32_t(6)); });
}
return undefined;
}
// function 176544
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111971 = c[0]; 
return ({ const Value t279523[] = {p2_111971, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(374), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5825, undefined, t279523, uint32_t(5)); });
}
// live 176643
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value p_112040 = c[0]; Value t_112041 = c[1]; Value q3_112042 = c[2]; 
bool laugh_112043 = (equal(get(q3_112042, NM(946), SITE(184398)), TX(3002)) && less(({ const Value t279682[] = {q3_112042, t_112041}; call(G.now3_5854, undefined, t279682, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t279687 = (num(({ const Value t279683[] = {q3_112042, Value(1.25)}; call(G.pit2_5852, undefined, t279683, uint32_t(2)); })) - 0.06); f6285(p_112040, TX(3018), 0.62, Value(t279687), 1.25, made(SHAPE(2908), {t_112041, TX(976), listed({Value(0.16), Value((-0.46))}), TX(4721), Value(function(w21403, "what", 1, {}, 2)), ({ const Value t279684 = q3_112042; ({ const Value t279685[] = {TX(3018), t_112041}; invoke(t279684, NM(2343), SITE(184399), t279685, uint32_t(2)); }); }), (truthy(({ const Value t279686 = get(q3_112042, NM(946), SITE(184400)); !truthy(t279686) ? t279686 : Value(!laugh_112043); })) ? TX(2770) : TX(2)), (laugh_112043 ? TX(4694) : TX(4693)), Value(1.0)})); });
(void)({ const Value t279688[] = {p_112040, t_112041, Value(1.0), Value((num(get(q3_112042, NM(215), SITE(184401))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5802, undefined, t279688, uint32_t(6)); });
return undefined;
}
// function 177100
Value w21489(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_112307 = c.fn->held_()[0]; const Value t_112309 = c.fn->held_()[1];  Value p2_112314 = c[0]; 
return ({ const Value t280364 = E2_112307; ({ const Value t280365[] = {p2_112314, t_112309, self}; invoke(t280364, NM(499), SITE(184827), t280365, uint32_t(3)); }); });
}
// NAME2 177157
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value id_112323 = c[0]; 
return ({ const Value t280414 = element(G.PEOPLE_4912, id_112323); truthy(t280414) ? t280414 : id_112323; });
}
// from3 177187
Value f21496(Value lines5_112336, Value at15_112337, Value name_112331, Value l_112334) { 
for (Walk t280485(lines5_112336); t280485.next();) { Value q2_112338 = t280485.now();
if (equal(element(q2_112338, 0.0), TX(1446))) {
(void)(at15_112337 = element(q2_112338, 1.0));
} else {
if (truthy(({ const Value t280486 = element(q2_112338, 0.0); !truthy(t280486) ? t280486 : Value(equal(at15_112337, name_112331)); }))) {
(void)({ const Value t280487 = l_112334; ({ const Value t280488[] = {element(q2_112338, 0.0)}; invoke(t280487, NM(247), SITE(184938), t280488, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 178225
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value o_112831 = c[0]; 
if (!looseEqual(get(o_112831, NM(2489), SITE(187005)), null)) {
{
(void)({ const Value t282446 = o_112831; Value t282445 = get(t282446, NM(890), SITE(187006)); if (t282445.none()) { t282445 = get(o_112831, NM(2489), SITE(187008)); set(t282446, NM(890), t282445, SITE(187007)); } t282445; });
(void)eraseName(o_112831, NM(2489));
}
}
return ({ Obj* t282447 = object(2); copyInto(t282447, G.DISPLAY_5918); copyInto(t282447, o_112831); Value{t282447}; });
}
// dress8 178291
Value w21759(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_112850 = ({ const Value t282507 = G.store4_4662; ({ const Value t282508[] = {TX(133), Value(object())}; invoke(t282507, NM(191), SITE(187086), t282508, uint32_t(2)); }); });
for (Walk t282509(({ Arr* t282510 = array(2); spread(t282510, G.cars5_5899); spread(t282510, G.swaps_5898); Value{t282510}; })); t282509.next();) { Value c2_112851 = t282509.now();
(void)({ const Value t282511[] = {get(c2_112851, NM(135), SITE(187087)), (({ Value t282524 = ({ Value t282522; t282522 = get(({ const Value t282523 = get(G.S36_5921, NM(1834), SITE(187096)); if (t282523.none()) goto L282521; get(t282523, NM(957), SITE(187097)); }), NM(135), SITE(187098)); L282521: t282522; }); equal(t282524, get(c2_112851, NM(135), SITE(187099))); }) ? ({ const Value t282512 = get(get(get(G.S36_5921, NM(1834), SITE(187088)), NM(957), SITE(187089)), NM(1049), SITE(187090)); !t282512.none() ? t282512 : Value(0.0); }) : ({ const Value t282520 = ({ const Value t282518 = element(own9_112850, get(c2_112851, NM(135), SITE(187091))); !t282518.none() ? t282518 : (less(get(c2_112851, NM(135), SITE(187094)), Value(0.0), 0) ? ({ Value t282514; t282514 = ({ const Value t282517 = ({ const Value t282515 = call(G.built2_5900, undefined, nullptr, uint32_t(0)); ({ const Value t282516[] = {Value(function(w21760, "", 1, {c2_112851}, 2))}; invoke(t282515, NM(370), SITE(187092), t282516, uint32_t(1)); }); }); if (t282517.none()) goto L282513; get(t282517, NM(1049), SITE(187093)); }); L282513: t282514; }) : null); }); !t282520.none() ? t282520 : ({ const Value t282519[] = {get(c2_112851, NM(135), SITE(187095))}; call(G.first_1449, undefined, t282519, uint32_t(1)); }); }))}; call(G.wear4_1451, undefined, t282511, uint32_t(2)); });
}
return undefined;
}
// welcome 178444
Value w21777(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5921, NM(337), SITE(187177)), TX(38)) && !less(get(get(G.host3_5902, NM(966), SITE(187178)), NM(1807), SITE(187179)), Value(1.0), 3))) {
(void)({ const Value t282586 = G.pa_5903; ({ const Value t282587[] = {Value(1.0), Value(0.8), TX(18605), Value(0.35), TX(26), add(TX(2570), ({ const Value t282588[] = {get(G.S36_5921, NM(135), SITE(187180))}; call(G.engineOf_92, undefined, t282588, uint32_t(1)); }))}; invoke(t282586, NM(994), SITE(187181), t282587, uint32_t(6)); }); });
}
return undefined;
}
// handName 179214
Value w21834(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t283141 = G.BIKE_6007; ({ const Value t283142[] = {get(G.S36_5921, NM(135), SITE(187700))}; invoke(t283141, NM(292), SITE(187701), t283142, uint32_t(1)); }); })) ? TX(18672) : (equal(get(G.S36_5921, NM(135), SITE(187699)), Value(1.0)) ? TX(18673) : (equal(get(G.S36_5921, NM(135), SITE(187698)), Value(15.0)) ? TX(18674) : TX(18675))));
}
// unpark 179287
Value w21843(const Call& c) { Globals& G = *now_; (void)c;     Value t_112965 = c[0]; 
if (truthy(({ const Value t283181 = ({ const Value t283180 = ({ const bool t283179 = !truthy(G.handOn_6010); t283179 ? Value(t283179) : G.aided_5966; }); truthy(t283180) ? t283180 : Value(G.pulled_6015); }); truthy(t283181) ? t283181 : Value((!G.handSelf_6013 && less(G.drawn_6032, Value(0.0), 1))); }))) {
return undefined;
}
Value g_112966 = get(t_112965, NM(35), SITE(187743));
if (!truthy(g_112966)) {
(void)(G.heldIn_6030 = Value(0.0));
}
if (!G.handSelf_6013) {
{
if ((((((!equal(get(G.S36_5921, NM(1047), SITE(187744)), TX(38)) && less(get(G.S36_5921, NM(1927), SITE(187745)), Value(0.05), 1)) && !equal(g_112966, Value(0.0))) && less(get(G.S36_5921, NM(1983), SITE(187746)), Value(0.6), 0)) && less(get(t_112965, NM(2378), SITE(187747)), Value(0.0), 1)) && (std::fabs(num(get(t_112965, NM(1891), SITE(187748)))) < 4.0))) {
(void)({ const Value t283182[] = {Value(false)}; call(G.hand6_6014, undefined, t283182, uint32_t(1)); });
}
return undefined;
}
}
double up6_112967 = (num(({ const Value t283186 = ({ Value t283184; t283184 = ({ const Value t283185 = get(G.tour_6167, NM(145), SITE(187749)); if (t283185.none()) goto L283183; element(t283185, 0.0); }); L283183: t283184; }); truthy(t283186) ? t283186 : Value(0.0); })) * Jsign(num(g_112966)));
if (truthy((less(get(G.S36_5921, NM(1927), SITE(187756)), Value(0.05), 1) ? Value(((!equal(g_112966, Value(0.0)) && less(get(G.S36_5921, NM(1983), SITE(187750)), Value(0.6), 0)) && less(get(t_112965, NM(2378), SITE(187751)), Value(0.0), 1))) : ({ const Value t283189 = ({ const bool t283188 = ((((!equal(g_112966, Value(0.0)) && !equal(g_112966, G.heldIn_6030)) && !truthy(get(t_112965, NM(2443), SITE(187752)))) && less(get(G.S36_5921, NM(1983), SITE(187753)), Value(0.6), 0)) && less(get(t_112965, NM(2378), SITE(187754)), Value(0.0), 1)); !t283188 ? Value(t283188) : ({ const Value t283187 = call(G.easy_6074, undefined, nullptr, uint32_t(0)); truthy(t283187) ? t283187 : get(G.S36_5921, NM(1799), SITE(187755)); }); }); !truthy(t283189) ? t283189 : Value((up6_112967 < 0.02)); })))) {
{
(void)(G.handSelf_6013 = false);
(void)({ const Value t283190[] = {Value(false)}; call(G.hand6_6014, undefined, t283190, uint32_t(1)); });
}
}
return undefined;
}
// weak 179459
Value w21871(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t283318 = get(({ Value t283316 = G.cars5_5899; element(t283316, get(G.S36_5921, NM(135), SITE(187852))); }), NM(1903), SITE(187853)); (num(t283318) / num(get(get(({ Value t283317 = G.cars5_5899; element(t283317, get(G.S36_5921, NM(135), SITE(187854))); }), NM(1196), SITE(187855)), NM(2497), SITE(187856)))); }) < 0.04) || (equal(get(G.S36_5921, NM(1047), SITE(187857)), TX(38)) && less(({ Value t283320; t283320 = get(({ const Value t283321 = G.place8_5924; if (t283321.none()) goto L283319; get(t283321, NM(381), SITE(187858)); }), NM(900), SITE(187859)); L283319: t283320; }), Value(2.0), 3))));
}
// function 179963
Value w22003(const Call& c) { Globals& G = *now_; (void)c;     const Value t283984 = listOf(c[0]); Value k_113135 = element(t283984, 0.0); Value n3_113136 = element(t283984, 1.0); 
return glue({TX(19062), k_113135, TX(4881), (truthy(({ const Value t283986 = ({ const Value t283985[] = {element(get(G.pad2_6192, NM(16), SITE(188533)), k_113135)}; call(G.codes_4888, undefined, t283985, uint32_t(1)); }); ({ const Value t283987[] = {G.chosen_6137}; invoke(t283986, NM(292), SITE(188534), t283987, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(4839), n3_113136, TX(4882)});
}
// hum 180511
Value w22100(const Call& c) { Globals& G = *now_; (void)c;     Value k_113225 = c[0]; Value dB_113226 = c[1]; 
return ({ const Value t284461 = G.station4_5905; ({ const Value t284462[] = {k_113225, dB_113226}; invoke(t284461, NM(4092), SITE(188954), t284462, uint32_t(2)); }); });
}
// things20 180598
Value w22117(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284554 = ({ Arr* t284551 = array(1); spread(t284551, ({ const Value t284552 = call(G.room7_6180, undefined, nullptr, uint32_t(0)); ({ const Value t284553[] = {TX(19133)}; invoke(t284552, NM(2428), SITE(189015), t284553, uint32_t(1)); }); })); Value{t284551}; }); ({ const Value t284555[] = {Value(function(w22118, "", 1, {}, 2))}; invoke(t284554, NM(52), SITE(189016), t284555, uint32_t(1)); }); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)w268, "window.js:9 function"},
{(const void*)w361, "road.js:150 function"},
{(const void*)w369, "road.js:161 function"},
{(const void*)w400, "road.js:43 function"},
{(const void*)f418, "road.js:169 seek"},
{(const void*)w426, "road.js:185 function"},
{(const void*)f519, "roadkit.js:23 marksAt"},
{(const void*)w610, "figure.js:210 rake"},
{(const void*)w625, "figure.js:211 cane"},
{(const void*)w702, "fauna.js:195 function"},
{(const void*)f706, "fauna.js:196 on13"},
{(const void*)w733, "wildkin.js:18 fill"},
{(const void*)w789, "stationroom.js:15 function"},
{(const void*)w914, "restplace.js:50 function"},
{(const void*)w943, "stationlocal.js:53 function"},
{(const void*)w979, "stationlocal.js:70 function"},
{(const void*)w988, "stationlocal.js:74 function"},
{(const void*)g1165, "stationwild.js:21 function"}, {(const void*)w1165, "stationwild.js:21 function"},
{(const void*)w1190, "stationwild.js:33 function"},
{(const void*)w1279, "stationwild.js:64 function"},
{(const void*)g1309, "stationrest.js:54 function"}, {(const void*)w1309, "stationrest.js:54 function"},
{(const void*)g1454, "stationmoon.js:19 function"}, {(const void*)w1454, "stationmoon.js:19 function"},
{(const void*)g1474, "stationmoon.js:28 function"}, {(const void*)w1474, "stationmoon.js:28 function"},
{(const void*)f1615, "carpipes.js:34 tip"},
{(const void*)f1804, "weather.js:234 hourAt"},
{(const void*)f1844, "roadcut.js:17 band6"},
{(const void*)w1963, "roadpaint.js:78 function"},
{(const void*)w2004, "light.js:111 function"},
{(const void*)f2148, "roadview.js:504 step4"},
{(const void*)w2245, "roadview.js:687 function"},
{(const void*)f2263, "roadview.js:721 board10"}, {(const void*)w2263, "roadview.js:721 board10"},
{(const void*)w2275, "roadview.js:744 function"},
{(const void*)w2368, "roadview.js:295 function"},
{(const void*)w2387, "roadview.js:313 laneSign"},
{(const void*)f2389, "roadview.js:314 standing4"},
{(const void*)w2410, "roadview.js:646 function"},
{(const void*)f2448, "roadview.js:878 alone"},
{(const void*)f2548, "nevadaview.js:317 house2"},
{(const void*)f2653, "nevadacanyon.js:49 bottom"},
{(const void*)w2659, "nevadasights.js:168 function"},
{(const void*)w2709, "africahouses.js:31 front"},
{(const void*)w2757, "africaview.js:133 function"},
{(const void*)f2764, "africaview.js:144 paint_"},
{(const void*)w2778, "stalls.js:40 function"},
{(const void*)f2866, "asiaview.js:175 bad"},
{(const void*)w2932, "asiaplaces.js:135 function"},
{(const void*)f2934, "asiaplaces.js:137 citystreet"},
{(const void*)f3036, "floridaview.js:325 hotel2"}, {(const void*)w3036, "floridaview.js:325 hotel2"},
{(const void*)f3073, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3073, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3125, "moonlock.js:82 lockWord"}, {(const void*)w3125, "moonlock.js:82 lockWord"},
{(const void*)w3203, "mooncity.js:108 function"},
{(const void*)w3333, "mooncity.js:247 mixc"},
{(const void*)f3358, "moonsky.js:63 heaven3"}, {(const void*)w3358, "moonsky.js:63 heaven3"},
{(const void*)f3544, "japantokyo.js:76 slimtower"},
{(const void*)f3964, "earth.js:121 tri2"},
{(const void*)f3966, "roofs.js:76 slab2"},
{(const void*)w4020, "portal.js:37 function"},
{(const void*)f4075, "fans.js:32 poly2"},
{(const void*)w4181, "stakes.js:13 function"},
{(const void*)w4218, "form3.js:28 function"},
{(const void*)w4326, "form3.js:166 function"},
{(const void*)f4341, "form3.js:187 loose"},
{(const void*)f4407, "lineup.js:15 plate6"},
{(const void*)f4409, "lineup.js:20 at15"},
{(const void*)w4431, "storypeople.js:35 function"},
{(const void*)f4487, "meet.js:77 board7"}, {(const void*)w4487, "meet.js:77 board7"},
{(const void*)f4588, "wetland.js:12 spot6"},
{(const void*)w4613, "skin.js:15 function"},
{(const void*)w4719, "solid.js:61 function"},
{(const void*)w4734, "solid.js:69 function"},
{(const void*)w4768, "solid.js:79 wide"},
{(const void*)w4798, "solid.js:114 function"},
{(const void*)f4920, "out.js:79 s2"},
{(const void*)w5019, "crash.js:129 function"},
{(const void*)w5045, "order.js:10 function"},
{(const void*)f5219, "builder.js:99 safety"},
{(const void*)f5294, "career.js:283 entrants"},
{(const void*)f5300, "career.js:289 ladderWithout"},
{(const void*)w5315, "career.js:361 function"},
{(const void*)w5401, "career.js:718 function"},
{(const void*)w5458, "career.js:876 function"},
{(const void*)f5469, "career.js:897 swap3"}, {(const void*)w5469, "career.js:897 swap3"},
{(const void*)w5546, "shoprudy.js:25 function"},
{(const void*)w5648, "shopunder.js:39 function"},
{(const void*)f5660, "shopollie.js:16 put7"},
{(const void*)w5941, "shopshed.js:219 function"},
{(const void*)w6065, "shopacts.js:23 function"},
{(const void*)w6095, "shopacts.js:56 function"},
{(const void*)f6136, "shopacts.js:128 patch4"}, {(const void*)w6136, "shopacts.js:128 patch4"},
{(const void*)w6252, "shopbig.js:41 at"},
{(const void*)w6283, "lastweek.js:19 function"},
{(const void*)w6382, "main.js:521 function"},
{(const void*)w6471, "draw.js:105 function"},
{(const void*)w6483, "draw.js:123 function"},
{(const void*)w6496, "draw.js:170 block"},
{(const void*)w6591, "dials2.js:53 back"},
{(const void*)w6628, "dials2.js:159 live"},
{(const void*)w6708, "dials2.js:358 back"},
{(const void*)w6760, "dials.js:25 heat"},
{(const void*)f6916, "dials.js:324 clip2"},
{(const void*)w6922, "dials.js:339 wing"},
{(const void*)w7047, "dials.js:552 marks"},
{(const void*)w7125, "clocks.js:206 function"},
{(const void*)w7223, "report.js:31 mark"},
{(const void*)w7231, "report.js:42 function"},
{(const void*)w7255, "ready.js:21 function"},
{(const void*)w7277, "roadshape.js:18 zOf"},
{(const void*)w7385, "trains.js:8 n"},
{(const void*)w7515, "germanyview.js:87 PX0"},
{(const void*)w7530, "germanyview.js:99 function"},
{(const void*)w7542, "germanchurches.js:7 clock"},
{(const void*)f7585, "germanydom.js:40 h4"},
{(const void*)w7586, "germanydom.js:42 promenade"},
{(const void*)w7633, "pumproofs.js:18 familyOf"},
{(const void*)w7675, "pumproofs.js:63 function"},
{(const void*)w7696, "germanystation.js:38 function"},
{(const void*)w7875, "germanysights.js:62 function"},
{(const void*)w7886, "germanysights.js:81 bavfarm"},
{(const void*)w7904, "germanysights.js:106 paddle"},
{(const void*)w7909, "germanysights.js:114 manor"},
{(const void*)w7912, "germanysights.js:121 pier"},
{(const void*)w7920, "germanysights.js:135 viewtower"},
{(const void*)w8011, "germanyland.js:162 r"},
{(const void*)w8022, "germanyland.js:176 function"},
{(const void*)w8094, "germanylittles.js:82 cafe"},
{(const void*)w8123, "europe.js:14 function"},
{(const void*)w8125, "europe.js:17 valley"},
{(const void*)w8151, "road.js:239 clock2"},
{(const void*)w8226, "roadhorn.js:56 function"},
{(const void*)w8242, "roaddrivers.js:81 at"},
{(const void*)w8347, "roadsolid.js:37 turn"},
{(const void*)w8352, "roadsolid.js:50 lean"},
{(const void*)w8405, "roadhand.js:28 road"},
{(const void*)w8523, "roadlife.js:21 things3"},
{(const void*)w8540, "figure.js:18 talk"},
{(const void*)w8638, "figure.js:117 dustoff"},
{(const void*)w8814, "stationroom.js:24 function"},
{(const void*)w8944, "roadstop.js:185 function"},
{(const void*)w8945, "roadstop.js:185 function"},
{(const void*)w8948, "restplace.js:17 laneZ2"},
{(const void*)w8951, "restplace.js:33 mix32"},
{(const void*)g8982, "stationlocal.js:35 function"}, {(const void*)w8982, "stationlocal.js:35 function"},
{(const void*)g9031, "stationplays.js:82 function"}, {(const void*)w9031, "stationplays.js:82 function"},
{(const void*)w9055, "stationplays.js:98 function"},
{(const void*)g9103, "stationplays.js:126 function"}, {(const void*)w9103, "stationplays.js:126 function"},
{(const void*)w9172, "stationlife.js:106 inCar"},
{(const void*)w9175, "stationlife.js:106 z"},
{(const void*)w9228, "stationlife.js:174 function"},
{(const void*)w9250, "stationlife.js:192 covered"},
{(const void*)w9273, "stationlife.js:219 function"},
{(const void*)w9464, "paint.js:94 first"},
{(const void*)w9483, "carart.js:1158 num3"},
{(const void*)w9571, "shopthings.js:1 ENGINES"},
{(const void*)w9645, "roadage.js:53 function"},
{(const void*)w9673, "roadage.js:85 marks"},
{(const void*)w9684, "roadage.js:91 function"},
{(const void*)f9687, "roadage.js:100 tone3"},
{(const void*)w9746, "cloudpaint.js:24 function"},
{(const void*)w9859, "weather.js:129 low9"},
{(const void*)w9867, "weather.js:183 h4"},
{(const void*)w9969, "weatherview.js:7 cut"},
{(const void*)w9990, "weatherview.js:77 function"},
{(const void*)w10066, "shopthings.js:56 function"},
{(const void*)w10258, "light.js:152 driver2"},
{(const void*)w10385, "alpssights.js:44 function"},
{(const void*)w10496, "alpsland.js:20 strip"},
{(const void*)w10554, "alpsregions.js:44 function"},
{(const void*)w10573, "alpslittles.js:25 function"},
{(const void*)w10582, "alpslittles.js:40 function"},
{(const void*)w10592, "alpslittles.js:56 function"},
{(const void*)w10593, "alpslittles.js:58 roped"},
{(const void*)w10694, "nevadaview.js:151 night_"},
{(const void*)w10753, "nevadaview.js:267 pronghorn"},
{(const void*)w10758, "nevadaview.js:270 howl"},
{(const void*)f10805, "nevadaview.js:347 mat5"},
{(const void*)w10828, "nevadaland.js:26 blob"},
{(const void*)w10871, "nevadaland.js:148 function"},
{(const void*)w10897, "nevadaregions.js:37 function"},
{(const void*)w10931, "lap.js:18 floorOf"},
{(const void*)w10947, "nevadasights.js:22 fighter"},
{(const void*)f11044, "nevadasights.js:133 y"},
{(const void*)w11087, "nevadalittles.js:14 tint"},
{(const void*)w11130, "nevadalittles.js:72 movieset"},
{(const void*)w11150, "nevadalittles.js:98 yardsale"},
{(const void*)f11267, "nevadacity.js:78 big3"},
{(const void*)f11285, "nevadacity.js:114 raft"},
{(const void*)w11286, "nevadacity.js:114 function"},
{(const void*)w11401, "africalittles.js:27 van"},
{(const void*)w11450, "africalittles.js:60 function"},
{(const void*)w11464, "africalittles.js:71 tyreman"},
{(const void*)w11704, "asiaview.js:15 box"},
{(const void*)w11745, "asiaview.js:61 jungle"},
{(const void*)w11754, "asiaview.js:61 banj"},
{(const void*)w11821, "asiaview.js:311 rear"},
{(const void*)w11893, "asiaplaces.js:23 function"},
{(const void*)w11907, "asiaplaces.js:157 caverock"},
{(const void*)w11917, "asiaplaces.js:168 function"},
{(const void*)w12088, "africaplaces.js:198 strawhat"},
{(const void*)w12104, "africaplaces.js:215 function"},
{(const void*)w12185, "africa.js:193 season"},
{(const void*)w12209, "asiabazaar.js:25 bread"},
{(const void*)w12320, "floridaview.js:14 park"},
{(const void*)w12353, "floridaview.js:114 function"},
{(const void*)w12464, "floridaview.js:265 gatorswim"},
{(const void*)w12496, "floridaview.js:350 function"},
{(const void*)f12576, "floridaplaces.js:181 f3"},
{(const void*)w12592, "floridaplaces.js:202 function"},
{(const void*)w12617, "floridaplaces.js:222 canetrain"},
{(const void*)w12678, "floridaplaces.js:284 function"},
{(const void*)w12693, "floridacity.js:8 function"},
{(const void*)w12946, "moontown.js:87 catch"},
{(const void*)w12987, "mooncity.js:15 hallPlace"},
{(const void*)w13080, "moonlockview.js:28 mural"},
{(const void*)w13098, "moonlockview.js:118 css"},
{(const void*)f13156, "moonstation.js:66 H6"}, {(const void*)w13156, "moonstation.js:66 H6"},
{(const void*)w13169, "moonrest.js:11 doors"},
{(const void*)w13233, "dreamview.js:156 drill"},
{(const void*)w13255, "dream.js:17 laid"},
{(const void*)w13396, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13662, "japancars.js:37 shop"},
{(const void*)w13693, "japan.js:10 plain7"},
{(const void*)w13876, "roofs.js:103 store"},
{(const void*)w13880, "roofs.js:104 passhotel"},
{(const void*)w13882, "roofs.js:106 stream"},
{(const void*)w14068, "sites.js:148 cart"},
{(const void*)w14091, "sites.js:206 build"},
{(const void*)w14105, "sites.js:229 function"},
{(const void*)w14106, "sites.js:230 function"},
{(const void*)w14337, "moon.js:139 function"},
{(const void*)w14354, "moon.js:152 function"},
{(const void*)f14408, "moon.js:166 P15"},
{(const void*)w14445, "moon.js:214 function"},
{(const void*)w14502, "form3.js:100 flank3"},
{(const void*)w14504, "form3.js:101 mid22"},
{(const void*)w14506, "form3.js:101 dark3"},
{(const void*)w14615, "wetland.js:6 function"},
{(const void*)w14705, "scene.js:159 function"},
{(const void*)w14706, "scene.js:159 function"},
{(const void*)w14951, "scene.js:424 function"},
{(const void*)w15197, "traffic.js:294 function"},
{(const void*)w15203, "traffic.js:312 back"},
{(const void*)w15520, "young.js:14 ov2"},
{(const void*)w15537, "young.js:32 function"},
{(const void*)w15726, "icons.js:251 rear"},
{(const void*)w15746, "icons.js:470 front"},
{(const void*)f15748, "icons.js:496 X"},
{(const void*)f15794, "cars3.js:135 H6"},
{(const void*)w15813, "cars3.js:300 front"},
{(const void*)w15819, "cars3.js:378 bonnet"},
{(const void*)w15838, "cars2.js:86 rear"},
{(const void*)w15953, "hoods.js:80 draw"},
{(const void*)w15989, "out.js:6 dot2"},
{(const void*)w16094, "mirror.js:32 function"},
{(const void*)w16216, "rubber.js:8 clear"},
{(const void*)w16354, "view.js:75 function"},
{(const void*)w16447, "room.js:65 S37"},
{(const void*)w16542, "cab.js:7 function"},
{(const void*)w16679, "scene.js:163 plan"},
{(const void*)w16702, "scene.js:275 setCar"},
{(const void*)f16764, "scene.js:542 gone2"},
{(const void*)w16779, "scene.js:604 panelled"},
{(const void*)w16804, "scene.js:639 function"},
{(const void*)w16843, "crash.js:84 crush"},
{(const void*)w16864, "ride.js:5 able"},
{(const void*)w16907, "strip.js:13 constructor"},
{(const void*)w17097, "crowd.js:173 smoke"},
{(const void*)w17217, "surroundlife.js:56 function"},
{(const void*)w17263, "surroundlife.js:104 function"},
{(const void*)w17287, "surroundlife.js:130 function"},
{(const void*)w17342, "surroundlife.js:188 function"},
{(const void*)w17411, "surround.js:50 function"},
{(const void*)w17421, "surround.js:60 function"},
{(const void*)w17502, "surround.js:146 function"},
{(const void*)w17525, "surround.js:163 function"},
{(const void*)w17559, "surround.js:210 function"},
{(const void*)w17676, "station.js:140 hum"},
{(const void*)f17696, "station.js:162 G17"},
{(const void*)w17764, "announcer.js:27 meet"},
{(const void*)w17853, "announcer.js:112 function"},
{(const void*)w17920, "stage.js:122 function"},
{(const void*)w17959, "venue.js:43 dirt"},
{(const void*)w17963, "venue.js:47 lie"},
{(const void*)w17970, "venue.js:54 blind"},
{(const void*)f18002, "venue.js:108 day17"},
{(const void*)w18009, "venue.js:119 function"},
{(const void*)w18085, "roaddock.js:54 past"},
{(const void*)w18119, "tour.js:26 function"},
{(const void*)w18122, "tour.js:31 put"},
{(const void*)w18146, "tour.js:66 outside"},
{(const void*)w18152, "tour.js:79 clad"},
{(const void*)w18496, "story.js:261 none"},
{(const void*)w18562, "story.js:366 tease"},
{(const void*)w18639, "story.js:509 function"},
{(const void*)w18719, "career.js:213 forNew"},
{(const void*)w18931, "career.js:555 function"},
{(const void*)w18965, "career.js:584 runin"},
{(const void*)w18977, "career.js:595 function"},
{(const void*)w19030, "career.js:664 landSeed"},
{(const void*)w19039, "career.js:687 foeOf"},
{(const void*)w19061, "career.js:879 NOTYOURS"},
{(const void*)w19146, "career.js:1007 function"},
{(const void*)w19269, "careerrun.js:53 restore"},
{(const void*)w19330, "shoprudy.js:63 function"},
{(const void*)w19394, "shopmarta.js:34 function"},
{(const void*)w19431, "shopway.js:24 face"},
{(const void*)w19519, "shopollie.js:85 stands3"},
{(const void*)w19527, "shopollie.js:100 function"},
{(const void*)w19537, "shopollie.js:104 function"},
{(const void*)w19563, "shopollie.js:118 lidAt"},
{(const void*)w19626, "shopollie.js:188 function"},
{(const void*)w19668, "shopdrive.js:1 css"},
{(const void*)w19672, "shopdrive.js:1 mixc"},
{(const void*)w19698, "shopdrive.js:62 function"},
{(const void*)w19753, "shophome.js:39 function"},
{(const void*)w19777, "shophome.js:92 function"},
{(const void*)w19792, "shophome.js:98 function"},
{(const void*)w19818, "shophome.js:133 function"},
{(const void*)w19867, "shopshed.js:34 cheese"},
{(const void*)w19974, "shopshed.js:178 function"},
{(const void*)w19976, "shopshed.js:181 glitter"},
{(const void*)w20007, "shopacts.js:169 function"},
{(const void*)w20143, "shoplife.js:56 function"},
{(const void*)w20235, "shop.js:19 enter"},
{(const void*)w20327, "shop.js:112 function"},
{(const void*)w20332, "shop.js:114 function"},
{(const void*)w20349, "shopview.js:18 function"},
{(const void*)w20414, "shopdeal.js:55 function"},
{(const void*)w20544, "firstplaces.js:87 over"},
{(const void*)w20584, "firstplaces.js:154 way"},
{(const void*)w20588, "firstplaces.js:158 function"},
{(const void*)w20594, "firstplaces.js:162 function"},
{(const void*)w21297, "storyart.js:171 live"},
{(const void*)w21379, "storyart.js:202 function"},
{(const void*)w21402, "storyart.js:209 live"},
{(const void*)w21489, "storyart.js:267 function"},
{(const void*)w21492, "storyview.js:24 NAME2"},
{(const void*)f21496, "storyview.js:32 from3"},
{(const void*)w21748, "main.js:33 function"},
{(const void*)w21759, "main.js:56 dress8"},
{(const void*)w21777, "main.js:91 welcome"},
{(const void*)w21834, "main.js:258 handName"},
{(const void*)w21843, "main.js:267 unpark"},
{(const void*)w21871, "main.js:287 weak"},
{(const void*)w22003, "main.js:394 function"},
{(const void*)w22100, "main.js:480 hum"},
{(const void*)w22117, "main.js:493 things20"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
