#include "game.hpp"
// townPieces 7351
Value f29(Value K_6413) { 
const Value t266 = K_6413; needObject(t266); Value X02_6414 = get(t266, NM(88), SITE(197)); Value X12_6415 = get(t266, NM(89), SITE(198)); Value w_6416 = get(t266, NM(90), SITE(199)); Value here3_6417 = get(t266, NM(91), SITE(200)); Value q2_6418 = made(SHAPE(6), {get(get(K_6413, NM(92), SITE(201)), NM(93), SITE(202)), ({ const Value t267 = get(here3_6417, NM(69), SITE(203)); truthy(t267) ? t267 : Value(0.0); }), get(here3_6417, NM(70), SITE(204))});
return (truthy(get(K_6413, NM(95), SITE(208))) ? Value(array()) : ({ const Value t270 = ({ double t268 = (num(X02_6414) - 2.0); Value t269 = add(X12_6415, Value(2.0)); f22(w_6416, Value(t268), t269, get(get(K_6413, NM(92), SITE(205)), NM(94), SITE(206)), q2_6418); }); ({ const Value t271[] = {Value(function(w30, "", 1, {K_6413, w_6416, q2_6418}, 2))}; invoke(t270, NM(41), SITE(207), t271, uint32_t(1)); }); }));
}
// roof 8228
Value w101(const Call& c) { (void)c;   const Value snow2_6904 = c.fn->held_()[0]; const Value mat5_6899 = c.fn->held_()[1];  Value q2_6949 = c[0]; 
return ({ const Value t938 = snow2_6904; truthy(t938) ? t938 : ({ const Value t936 = ({ const Value t935 = get(mat5_6899, NM(222), SITE(636)); truthy(t935) ? t935 : mat5_6899; }); ({ const Value t937[] = {q2_6949}; call(t936, undefined, t937, uint32_t(1)); }); }); });
}
// long 8259
Value w106(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6975 = c[0]; Value b_6976 = c[1]; Value w_6977 = c[2]; Value h4_6978 = c[3]; Value rise_6979 = c[4]; Value wall4_6980 = c[5]; Value roof4_6981 = c[6]; Value t980 = c[7]; if (t980.undef()) t980 = Value(0.0); Value hip_6982 = t980; Value t981 = c[8]; if (t981.undef()) t981 = Value(0.5); Value ov3_6983 = t981; 
(void)({ const Value t982 = P14_6907->v; ({ const Value t983[] = {a2_6975, b_6976, w_6977, h4_6978, wall4_6980}; invoke(t982, NM(204), SITE(653), t983, uint32_t(5)); }); });
(void)({ const Value t984 = P14_6907->v; ({ const Value t985[] = {listed({listed({Value((num(a2_6975) - num(ov3_6983))), Value((num(add(b_6976, h4_6978)) - 0.2))}), listed({add(Value((num(a2_6975) - (num(ov3_6983) * 0.4))), hip_6982), add(add(b_6976, h4_6978), rise_6979)}), listed({Value((num(({ Value t986 = add(a2_6975, w_6977); add(t986, Value((num(ov3_6983) * 0.4))); })) - num(hip_6982))), add(add(b_6976, h4_6978), rise_6979)}), listed({add(add(a2_6975, w_6977), ov3_6983), Value((num(add(b_6976, h4_6978)) - 0.2))})}), ({ const Value t987 = P14_6907->v; ({ const Value t988[] = {roof4_6981}; invoke(t987, NM(209), SITE(654), t988, uint32_t(1)); }); })}; invoke(t984, NM(203), SITE(655), t985, uint32_t(2)); }); });
return undefined;
}
// plain11 16723
Value f265(Value x2_8453, double m3_8363, Value X_8361, Value E2_8369, Value H5_8367, Value G14_8368) { Globals& G = *now_; 
double a2_8454 = 0.0; double b_8455 = m3_8363;
while ((({ double t4269 = b_8455; (t4269 - a2_8454); }) > 1.0)) {
{
double q2_8461 = double(i32(({ double t4270 = a2_8454; (t4270 + b_8455); })) >> (u32(1.0) & 31));
if (less(element(X_8361, q2_8461), x2_8453, 2)) {
(void)(a2_8454 = q2_8461);
} else {
(void)(b_8455 = q2_8461);
}
}
}
double i_8456 = (truthy(({ const Value t4274 = element(E2_8369, a2_8454); !truthy(t4274) ? t4274 : Value(less(x2_8453, ({ Value t4273 = element(X_8361, a2_8454); add(t4273, element(E2_8369, a2_8454)); }), 0)); })) ? a2_8454 : (truthy(({ const Value t4272 = element(E2_8369, b_8455); !truthy(t4272) ? t4272 : Value(less(x2_8453, Value(({ Value t4271 = element(X_8361, b_8455); (num(t4271) - num(element(E2_8369, b_8455))); })), 1)); })) ? b_8455 : (-1.0)));
if ((i_8456 < 0.0)) {
return listed({({ Value t4276 = element(H5_8367, a2_8454); add(t4276, Value(({ Value t4275 = element(G14_8368, a2_8454); (num(t4275) * (num(x2_8453) - num(element(X_8361, a2_8454)))); }))); }), element(G14_8368, a2_8454), Value(0.0)});
}
Value e_8457 = element(E2_8369, i_8456); Value t_8458 = ({ const Value t4277[] = {Value(({ Value t4278 = add(Value((num(x2_8453) - num(element(X_8361, i_8456)))), e_8457); (num(t4278) / (2.0 * num(e_8457))); }))}; call(G.clamp_25, undefined, t4277, uint32_t(1)); }); Value g0_8459 = element(G14_8368, (i_8456 - 1.0)); double dg_8460 = (num(element(G14_8368, i_8456)) - num(g0_8459));
return listed({Value(({ double t4283 = ({ double t4280 = ({ Value t4279 = element(H5_8367, i_8456); (num(t4279) - (num(g0_8459) * num(e_8457))); }); (t4280 + (((num(g0_8459) * 2.0) * num(e_8457)) * num(t_8458))); }); (t4283 + ({ double t4282 = ((dg_8460 * 2.0) * num(e_8457)); (t4282 * num(({ const Value t4281[] = {t_8458}; call(G.area2_512, undefined, t4281, uint32_t(1)); }))); })); })), add(g0_8459, Value((dg_8460 * num(({ const Value t4284[] = {t_8458}; call(G.S_27, undefined, t4284, uint32_t(1)); }))))), Value(({ double t4286 = ({ double t4285 = ((dg_8460 * 6.0) * num(t_8458)); (t4285 * (1.0 - num(t_8458))); }); (t4286 / (2.0 * num(e_8457))); }))});
}
// function 16912
Value w294(const Call& c) { (void)c;   Box* x2_8565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8585 = c[0]; 
return Value((std::fabs(({ Value t4398 = element(q2_8585, 1.0); (num(t4398) - num(x2_8565->v)); })) < 150.0));
}
// code 16624
Value f338(Value t_8726) { 
return ({ const Value t4573 = ({ Arr* t4572 = array(1); spread(t4572, t_8726); Value{t4572}; }); ({ const Value t4574[] = {Value(function(w339, "", 2, {}, 2)), Value(7.0)}; invoke(t4573, NM(473), SITE(2955), t4574, uint32_t(2)); }); });
}
// wires 17197
Value w392(const Call& c) { (void)c;   Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8893 = c[0]; 
Value c2_8894 = f353(s2_8893, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double x_8895 = (num(s2_8893) - num(get(c2_8894, NM(324), SITE(3140))));
return ({ const Value t4786 = ({ const Value t4784 = get(c2_8894, NM(381), SITE(3141)); ({ const Value t4785[] = {Value(function(w393, "", 1, {Value(x_8895)}, 2))}; invoke(t4784, NM(326), SITE(3142), t4785, uint32_t(1)); }); }); truthy(t4786) ? t4786 : null; });
}
// function 21925
Value w471(const Call& c) { (void)c;     Value q2_9690 = c[0]; 
return element(q2_9690, 2.0);
}
// gascan 22368
Value w518(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ double t7068 = (num(x_9775) - 0.14); double t7069 = (num(y_9776) - 0.34); f494(Value(t7068), Value(t7069), 0.3, 0.3, ({ const Value t7067[] = {TX(346)}; call(tint4_9767, undefined, t7067, uint32_t(1)); }), undefined, area5_9770); });
(void)f495(listed({listed({Value((num(x_9775) - 0.06)), Value((num(y_9776) - 0.04))}), listed({add(x_9775, Value(0.04)), Value((num(y_9776) - 0.04))})}), 0.03, undefined, line8_9768, c2_9764, w_9765);
return undefined;
}
// hat 22506
Value w556(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4];   
return ({ const Value t7210[] = {listed({listed({Value((num(x_9775) - 0.1)), add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.16)), add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.1)), Value((num(y_9776) - 0.1))}), listed({Value((num(x_9775) - 0.04)), Value((num(y_9776) - 0.1))})}), ({ const Value t7211[] = {({ const Value t7212 = get(o_9773, NM(121), SITE(4839)); truthy(t7212) ? t7212 : TX(345); })}; call(tint4_9767, undefined, t7211, uint32_t(1)); })}; call(area5_9770, undefined, t7210, uint32_t(2)); });
}
// crate 22586
Value w578(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4]; const Value area5_9770 = c.fn->held_()[5];   
(void)({ Value t7329 = add(element(S37_9772, 0.0), Value(0.1)); double t7330 = (num(y_9776) - 0.04); f494(t7329, Value(t7330), 0.46, 0.28, ({ const Value t7328[] = {TX(411)}; call(tint4_9767, undefined, t7328, uint32_t(1)); }), undefined, area5_9770); });
{ double i_9827 = 0.0;
for (; (i_9827 < 4.0); (i_9827 = (i_9827 + 1.0))) {
(void)({ const Value t7332[] = {({ Value t7333 = add(element(S37_9772, 0.0), Value(0.17)); add(t7333, Value((i_9827 * 0.1))); }), add(y_9776, Value(0.26)), Value(0.055), ({ const Value t7334[] = {({ const Value t7336 = get(o_9773, NM(121), SITE(4843)); truthy(t7336) ? t7336 : ({ Value t7335 = listed({TX(388), TX(412)}); element(t7335, double(i32(i_9827) & i32(1.0))); }); })}; call(tint4_9767, undefined, t7334, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7332, uint32_t(5)); });
} }
return undefined;
}
// at11 23060
Value f599(double t_10019, Value l_10012) { 
double u_10020 = (1.0 - t_10019);
if (equal(lengthOf(l_10012, SITE(5175)), Value(3.0))) {
return listed({Value(({ double t7979 = ({ double t7978 = ((u_10020 * u_10020) * num(element(element(l_10012, 0.0), 0.0))); (t7978 + (((2.0 * u_10020) * t_10019) * num(element(element(l_10012, 1.0), 0.0)))); }); (t7979 + ((t_10019 * t_10019) * num(element(element(l_10012, 2.0), 0.0)))); })), Value(({ double t7981 = ({ double t7980 = ((u_10020 * u_10020) * num(element(element(l_10012, 0.0), 1.0))); (t7980 + (((2.0 * u_10020) * t_10019) * num(element(element(l_10012, 1.0), 1.0)))); }); (t7981 + ((t_10019 * t_10019) * num(element(element(l_10012, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t7984 = ({ double t7983 = ({ double t7982 = (((u_10020 * u_10020) * u_10020) * num(element(element(l_10012, 0.0), 0.0))); (t7982 + ((((3.0 * u_10020) * u_10020) * t_10019) * num(element(element(l_10012, 1.0), 0.0)))); }); (t7983 + ((((3.0 * u_10020) * t_10019) * t_10019) * num(element(element(l_10012, 2.0), 0.0)))); }); (t7984 + (((t_10019 * t_10019) * t_10019) * num(element(element(l_10012, 3.0), 0.0)))); })), Value(({ double t7987 = ({ double t7986 = ({ double t7985 = (((u_10020 * u_10020) * u_10020) * num(element(element(l_10012, 0.0), 1.0))); (t7985 + ((((3.0 * u_10020) * u_10020) * t_10019) * num(element(element(l_10012, 1.0), 1.0)))); }); (t7986 + ((((3.0 * u_10020) * t_10019) * t_10019) * num(element(element(l_10012, 2.0), 1.0)))); }); (t7987 + (((t_10019 * t_10019) * t_10019) * num(element(element(l_10012, 3.0), 1.0)))); }))});
}
// P14 27418
Value f764(double X2_11296, double h4_11297, Value zz_11298, Value K_11277, Value i_11278) { 
return listed({({ const Value t12233 = K_11277; ({ const Value t12234[] = {add(get(i_11278, NM(81), SITE(7872)), Value(X2_11296)), zz_11298}; invoke(t12233, NM(260), SITE(7873), t12234, uint32_t(2)); }); }), ({ const Value t12235 = K_11277; ({ const Value t12236[] = {add(({ const Value t12237 = get(K_11277, NM(90), SITE(7874)); ({ const Value t12238[] = {add(get(i_11278, NM(81), SITE(7875)), Value(X2_11296))}; invoke(t12237, NM(338), SITE(7876), t12238, uint32_t(1)); }); }), Value(h4_11297)), zz_11298}; invoke(t12235, NM(261), SITE(7877), t12236, uint32_t(2)); }); })});
}
// far6 27465
Value f768(Value X_11329, Value i_11302) { Globals& G = *now_; 
double d_11330 = std::fabs((num(X_11329) - num(get(i_11302, NM(81), SITE(7960)))));
return ({ const Value t12336[] = {Value(G.KERB2_906), Value(Jmin(28.1, num(({ Value t12339 = ({ const Value t12337[] = {Value(d_11330)}; call(G.laneZ2_905, undefined, t12337, uint32_t(1)); }); add(t12339, ({ const Value t12338[] = {Value(d_11330)}; call(G.inner_820, undefined, t12338, uint32_t(1)); })); })))), ({ const Value t12340[] = {Value(d_11330), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12340, uint32_t(3)); })}; call(G.mix_26, undefined, t12336, uint32_t(3)); });
}
Value w768(const Call& c) { (void)c; const Value i_11302 = c.fn->held_()[0]; return Value(f768(c[0], i_11302)); }
// function 27587
Value w795(const Call& c) { (void)c;   const Value K_11357 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value r_11371 = c.fn->held_()[2];  Value B8_11421 = c[0]; 
return f817(K_11357, B8_11421, P14_11370, r_11371);
}
// fill 27639
Value f807(Value list4_11490, Value col_11491, double al_11492, Value c2_11445, Value K_11439, Value X_11453, Value Y_11454, double T4_11450, Value css11_11446) { if (missing(al_11492)) al_11492 = 1.0; 
if ((!truthy(({ Value t12642; t12642 = ({ const Value t12643 = list4_11490; if (t12643.none()) goto L12641; lengthOf(t12643, SITE(8140)); }); L12641: t12642; })) || (al_11492 < 0.02))) {
return undefined;
}
(void)({ const Value t12644 = c2_11445; invoke(t12644, NM(132), SITE(8141), nullptr, uint32_t(0)); });
for (Walk t12645(list4_11490); t12645.next();) { Value q2_11493 = t12645.now();
(void)({ const Value t12646 = K_11439; ({ const Value t12647[] = {c2_11445, q2_11493, X_11453, Y_11454, Value(T4_11450)}; invoke(t12646, NM(242), SITE(8142), t12647, uint32_t(5)); }); });
}
(void)({ const Value t12649 = ({ const Value t12648[] = {col_11491, Value(al_11492)}; call(css11_11446, undefined, t12648, uint32_t(2)); }); set(c2_11445, NM(49), t12649, SITE(8143)); t12649; });
(void)({ const Value t12650 = c2_11445; invoke(t12650, NM(134), SITE(8144), nullptr, uint32_t(0)); });
return undefined;
}
// when 28201
Value w848(const Call& c) { (void)c;     Value N8_11645 = c[0]; 
return Value((less(get(N8_11645, NM(223), SITE(8552)), Value(325.0), 1) || less(get(N8_11645, NM(223), SITE(8553)), Value(10.0), 0)));
}
// function 28506
Value w908(const Call& c) { (void)c;     Value S37_11753 = c[0]; 
return ({ Obj* t14122 = object(5); copyInto(t14122, ({ const Value t14123 = S37_11753; ({ const Value t14124[] = {TX(699)}; invoke(t14123, NM(877), SITE(8999), t14124, uint32_t(1)); }); })); t14122->put(NM(113), Value(1.0)); t14122->put(NM(112), Value(1.0)); t14122->put(NM(123), Value((truthy(({ const Value t14125 = S37_11753; ({ const Value t14126[] = {Value(0.5)}; invoke(t14125, NM(571), SITE(9000), t14126, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14122->put(NM(104), TX(983)); Value{t14122}; });
}
// function 28615
static Sleeper g922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11789 = c[0]; 
Value kind3_11790 = (equal(get(get(S37_11789, NM(907), SITE(9154)), NM(62), SITE(9155)), TX(10)) ? TX(1001) : (equal(get(get(S37_11789, NM(907), SITE(9152)), NM(62), SITE(9153)), TX(11)) ? TX(1002) : TX(1003))); Value t_11791 = ({ const Value t14342 = S37_11789; ({ const Value t14343[] = {kind3_11790, null, made(SHAPE(185), {Value((num(get(S37_11789, NM(0), SITE(9156))) - 1.2)), get(S37_11789, NM(74), SITE(9157))})}; invoke(t14342, NM(889), SITE(9158), t14343, uint32_t(3)); }); });
(void)({ const double t14344 = 1.0; set(t_11791, NM(85), Value(t14344), SITE(9159)); t14344; });
(void)({ const bool t14345 = true; set(t_11791, NM(445), Value(t14345), SITE(9160)); t14345; });
Value go4_11792 = ({ const Value t14346 = S37_11789; ({ const Value t14347[] = {({ const Value t14348 = t_11791; ({ const Value t14349[] = {add(get(S37_11789, NM(0), SITE(9161)), Value(0.6)), get(S37_11789, NM(74), SITE(9162)), made(SHAPE(169), {Value(0.1)})}; invoke(t14348, NM(886), SITE(9163), t14349, uint32_t(3)); }); })}; invoke(t14346, NM(283), SITE(9164), t14347, uint32_t(1)); }); });
Value a2_11793 = ({ const Value t14350 = S37_11789; ({ const Value t14351[] = {TX(665), TX(32)}; invoke(t14350, NM(888), SITE(9165), t14351, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14352 = a2_11793; ({ const Value t14353[] = {add(get(S37_11789, NM(0), SITE(9166)), Value(1.9)), get(S37_11789, NM(74), SITE(9167))}; invoke(t14352, NM(886), SITE(9168), t14353, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14354 = a2_11793; ({ const Value t14355[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14354, NM(890), SITE(9169), t14355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14356 = a2_11793; ({ const Value t14357[] = {add(get(t_11791, NM(0), SITE(9170)), Value(0.6)), get(S37_11789, NM(74), SITE(9171))}; invoke(t14356, NM(886), SITE(9172), t14357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14358 = a2_11793; ({ const Value t14359[] = {TX(770), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14358, NM(890), SITE(9173), t14359, uint32_t(3)); }); })});
(void)({ const bool t14360 = true; set(go4_11792, NM(825), Value(t14360), SITE(9174)); t14360; });
(void)({ const Value t14361 = get(go4_11792, NM(910), SITE(9175)); invoke(t14361, NM(911), SITE(9176), nullptr, uint32_t(0)); });
(void)({ const Value t14362 = t_11791; invoke(t14362, NM(497), SITE(9177), nullptr, uint32_t(0)); });
(void)({ const double t14363 = 0.75; set(t_11791, NM(603), Value(t14363), SITE(9178)); t14363; });
(void)({ const double t14364 = (num(get(a2_11793, NM(0), SITE(9179))) - 0.3); set(t_11791, NM(0), Value(t14364), SITE(9180)); t14364; });
(void)({ const Value t14366 = ({ const Value t14365 = TX(900); set(a2_11793, NM(433), t14365, SITE(9181)); t14365; }); set(a2_11793, NM(84), t14366, SITE(9182)); t14366; });
Value carry_11794 = ({ const Value t14367 = S37_11789; ({ const Value t14368[] = {({ const Value t14369 = Value(function(w923, "", 0, {t_11791, a2_11793}, 0)); call(t14369, undefined, nullptr, uint32_t(0)); })}; invoke(t14367, NM(283), SITE(9183), t14368, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14370 = a2_11793; ({ const Value t14371[] = {add(get(S37_11789, NM(0), SITE(9184)), Value(3.2)), get(S37_11789, NM(74), SITE(9185)), made(SHAPE(190), {Value(0.8), Value(true)})}; invoke(t14370, NM(886), SITE(9186), t14371, uint32_t(3)); }); })});
(void)({ const double t14372 = 0.0; set(a2_11793, NM(433), Value(t14372), SITE(9187)); t14372; });
(void)({ const double t14373 = 0.0; set(t_11791, NM(603), Value(t14373), SITE(9188)); t14373; });
(void)({ carry_11794; undefined; });
(void)(co_await Each{({ const Value t14374 = a2_11793; ({ const Value t14375[] = {TX(770), Value(1.5)}; invoke(t14374, NM(890), SITE(9189), t14375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14376 = a2_11793; ({ const Value t14377[] = {TX(940), Value(2.0)}; invoke(t14376, NM(890), SITE(9190), t14377, uint32_t(2)); }); })});
(void)({ const Value t14378 = S37_11789; ({ const Value t14379[] = {({ const Value t14380 = a2_11793; ({ const Value t14381[] = {Value((-1.0))}; invoke(t14380, NM(892), SITE(9191), t14381, uint32_t(1)); }); })}; invoke(t14378, NM(283), SITE(9192), t14379, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14382 = t_11791; ({ const Value t14383[] = {add(element(get(S37_11789, NM(288), SITE(9193)), 1.0), Value(1.0)), get(S37_11789, NM(74), SITE(9194)), made(SHAPE(191), {Value(0.35), Value(function(w924, "stop", 0, {S37_11789}, 2))})}; invoke(t14382, NM(886), SITE(9195), t14383, uint32_t(3)); }); })});
(void)({ const bool t14384 = true; set(t_11791, NM(896), Value(t14384), SITE(9196)); t14384; });
co_return undefined;
}
Value w922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29090
Value w1011(const Call& c) { (void)c;     Value a2_11967 = c[0]; 
return ({ const Value t15454 = a2_11967; ({ const Value t15455[] = {Value(1.0)}; invoke(t15454, NM(892), SITE(9913), t15455, uint32_t(1)); }); });
}
// function 29560
static Sleeper g1067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12103 = c[0]; 
Value a2_12104 = ({ const Value t16486 = S37_12103; ({ const Value t16487[] = {TX(891), null, made(SHAPE(185), {Value((num(element(get(S37_12103, NM(288), SITE(10580)), 0.0)) - 1.0)), get(S37_12103, NM(74), SITE(10581))})}; invoke(t16486, NM(889), SITE(10582), t16487, uint32_t(3)); }); }); Value b_12105 = ({ const Value t16488 = S37_12103; ({ const Value t16489[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12103, NM(288), SITE(10583)), 1.0), Value(1.0)), get(S37_12103, NM(74), SITE(10584))})}; invoke(t16488, NM(889), SITE(10585), t16489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16490 = S37_12103; ({ const Value t16491[] = {({ const Value t16492 = a2_12104; ({ const Value t16493[] = {Value((num(get(S37_12103, NM(0), SITE(10586))) - 0.5)), get(S37_12103, NM(74), SITE(10587))}; invoke(t16492, NM(886), SITE(10588), t16493, uint32_t(2)); }); }), ({ const Value t16494 = b_12105; ({ const Value t16495[] = {add(get(S37_12103, NM(0), SITE(10589)), Value(0.5)), get(S37_12103, NM(74), SITE(10590))}; invoke(t16494, NM(886), SITE(10591), t16495, uint32_t(2)); }); })}; invoke(t16490, NM(232), SITE(10592), t16491, uint32_t(2)); }); })});
(void)({ const double t16496 = 1.0; set(a2_12104, NM(85), Value(t16496), SITE(10593)); t16496; });
(void)({ const double t16497 = (-1.0); set(b_12105, NM(85), Value(t16497), SITE(10594)); t16497; });
(void)({ const Value t16498 = S37_12103; ({ const Value t16499[] = {TX(1113), Value((-14.0)), a2_12104}; invoke(t16498, NM(870), SITE(10595), t16499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16500 = S37_12103; ({ const Value t16501[] = {Value(3.0)}; invoke(t16500, NM(822), SITE(10596), t16501, uint32_t(1)); }); })});
(void)({ const Value t16502 = S37_12103; ({ const Value t16503[] = {TX(1065), Value((-10.0)), a2_12104}; invoke(t16502, NM(870), SITE(10597), t16503, uint32_t(3)); }); });
Value f3_12106 = ({ const Value t16504 = S37_12103; ({ const Value t16505[] = {TX(1114), get(S37_12103, NM(0), SITE(10598)), Value((num(get(S37_12103, NM(74), SITE(10599))) - 0.1))}; invoke(t16504, NM(895), SITE(10600), t16505, uint32_t(3)); }); });
Value t_12107 = Value(0.0);
while (less(t_12107, Value(2.2), 0)) {
{
(void)(t_12107 = ({ Value t16506 = t_12107; add(t16506, (co_await Rest{undefined})); }));
(void)({ const double t16508 = ({ double t16507 = (num(get(S37_12103, NM(0), SITE(10601))) - 0.3); (t16507 + (0.2 * std::sin((num(t_12107) * 17.0)))); }); set(a2_12104, NM(0), Value(t16508), SITE(10602)); t16508; });
(void)({ const Value t16510 = ({ Value t16509 = add(get(S37_12103, NM(0), SITE(10603)), Value(0.3)); add(t16509, Value((0.2 * std::cos((num(t_12107) * 15.0))))); }); set(b_12105, NM(0), t16510, SITE(10604)); t16510; });
}
}
(void)({ const bool t16511 = true; set(f3_12106, NM(896), Value(t16511), SITE(10605)); t16511; });
Value o_12108 = ({ const Value t16512 = S37_12103; ({ const Value t16513[] = {TX(665), ({ const Value t16514 = S37_12103; ({ const Value t16515[] = {TX(35), TX(32)}; invoke(t16514, NM(887), SITE(10606), t16515, uint32_t(2)); }); })}; invoke(t16512, NM(888), SITE(10607), t16513, uint32_t(2)); }); });
(void)({ const Value t16516 = S37_12103; ({ const Value t16517[] = {({ const Value t16518 = Value(function(w1068, "", 0, {o_12108, S37_12103}, 0)); call(t16518, undefined, nullptr, uint32_t(0)); })}; invoke(t16516, NM(283), SITE(10608), t16517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16519 = S37_12103; ({ const Value t16520[] = {({ const Value t16521 = a2_12104; ({ const Value t16522[] = {Value((num(element(get(S37_12103, NM(288), SITE(10609)), 0.0)) - 1.0)), get(S37_12103, NM(74), SITE(10610)), made(SHAPE(169), {Value(5.0)})}; invoke(t16521, NM(886), SITE(10611), t16522, uint32_t(3)); }); }), ({ const Value t16523 = b_12105; ({ const Value t16524[] = {add(element(get(S37_12103, NM(288), SITE(10612)), 1.0), Value(1.0)), get(S37_12103, NM(74), SITE(10613)), made(SHAPE(169), {Value(5.0)})}; invoke(t16523, NM(886), SITE(10614), t16524, uint32_t(3)); }); })}; invoke(t16519, NM(232), SITE(10615), t16520, uint32_t(2)); }); })});
(void)({ const bool t16526 = ({ const bool t16525 = true; set(b_12105, NM(896), Value(t16525), SITE(10616)); t16525; }); set(a2_12104, NM(896), Value(t16526), SITE(10617)); t16526; });
(void)(co_await Each{({ const Value t16527 = S37_12103; ({ const Value t16528[] = {Value(function(w1069, "", 0, {o_12108}, 2)), Value(60.0)}; invoke(t16527, NM(903), SITE(10618), t16528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29608
Value w1072(const Call& c) { (void)c;   const Value S37_12114 = c.fn->held_()[0];  Value i_12118 = c[0]; 
return ({ const Value t16610 = S37_12114; ({ const Value t16611[] = {TX(1116), null, made(SHAPE(173), {Value(({ double t16612 = (num(element(get(S37_12114, NM(288), SITE(10681)), 0.0)) - 1.0); (t16612 - (num(i_12118) * 0.8)); })), Value((num(get(S37_12114, NM(74), SITE(10682))) - 0.06)), Value((truthy(i_12118) ? 0.75 : 1.0))})}; invoke(t16610, NM(889), SITE(10683), t16611, uint32_t(3)); }); });
}
// function 30327
Value w1152(const Call& c) { (void)c;     Value a2_12283 = c[0]; 
return get(a2_12283, NM(896), SITE(11712));
}
// function 30627
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12370 = c[0]; 
Value a2_12371 = ({ const Value t18569 = S37_12370; ({ const Value t18570[] = {({ const Value t18571 = S37_12370; ({ const Value t18572[] = {TX(670), TX(653), TX(867)}; invoke(t18571, NM(887), SITE(12014), t18572, uint32_t(3)); }); }), ({ const Value t18573 = S37_12370; ({ const Value t18574[] = {TX(35), TX(32)}; invoke(t18573, NM(887), SITE(12015), t18574, uint32_t(2)); }); })}; invoke(t18569, NM(888), SITE(12016), t18570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18575 = a2_12371; ({ const Value t18576[] = {add(get(G.WC_898, NM(169), SITE(12017)), Value(0.85)), get(G.Z_938, NM(310), SITE(12018))}; invoke(t18575, NM(886), SITE(12019), t18576, uint32_t(2)); }); })});
(void)({ const double t18577 = (-1.0); set(a2_12371, NM(85), Value(t18577), SITE(12020)); t18577; });
(void)(co_await Each{({ const Value t18578 = a2_12371; ({ const Value t18579[] = {TX(166), Value(2.0)}; invoke(t18578, NM(890), SITE(12021), t18579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18580 = a2_12371; ({ const Value t18581[] = {TX(656), ({ const Value t18582 = S37_12370; ({ const Value t18583[] = {Value(7.0), Value(12.0)}; invoke(t18582, NM(86), SITE(12022), t18583, uint32_t(2)); }); }), made(SHAPE(92), {TX(745)})}; invoke(t18580, NM(890), SITE(12023), t18581, uint32_t(3)); }); })});
(void)({ const Value t18584 = S37_12370; ({ const Value t18585[] = {TX(964), Value((-26.0)), a2_12371}; invoke(t18584, NM(870), SITE(12024), t18585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18586 = a2_12371; ({ const Value t18587[] = {TX(769), Value(1.8)}; invoke(t18586, NM(890), SITE(12025), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = a2_12371; ({ const Value t18589[] = {TX(673), Value(1.6), made(SHAPE(92), {TX(762)})}; invoke(t18588, NM(890), SITE(12026), t18589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18590 = a2_12371; invoke(t18590, NM(892), SITE(12027), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 31176
Value f1251(Value id_12568, double r_12569, Value o_12570, Value f3_12571, Value P14_12564) { 
return ({ const Value t19757[] = {id_12568, Value(r_12569), ({ Obj* t19758 = object(5); t19758->put(NM(868), listed({TX(40)})); t19758->put(NM(291), Value(1.0)); t19758->put(NM(885), Value(1.0)); t19758->put(NM(463), Value(true)); copyInto(t19758, o_12570); Value{t19758}; }), f3_12571}; call(P14_12564, undefined, t19757, uint32_t(4)); });
}
// pickup 31619
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12714 = c[0]; Value o_12715 = c[1]; Value p_12716 = c[2]; Value t20765 = c[3]; if (t20765.undef()) t20765 = ({ const Value t20766 = S37_12714; ({ const Value t20767[] = {Value(0.8)}; invoke(t20766, NM(571), SITE(13424), t20767, uint32_t(1)); }); }); Value polite_12717 = t20765; 
if (!truthy(polite_12717)) {
{
(void)(co_await Each{({ const Value t20768 = o_12715; ({ const Value t20769[] = {TX(47), Value(1.2), made(SHAPE(171), {Value((-num(get(o_12715, NM(85), SITE(13425)))))})}; invoke(t20768, NM(890), SITE(13426), t20769, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t20770 = o_12715; ({ const Value t20771[] = {Value(({ Value t20772 = get(p_12716, NM(0), SITE(13427)); (num(t20772) - (0.3 * num(get(o_12715, NM(85), SITE(13428))))); })), add(get(p_12716, NM(74), SITE(13429)), Value(0.05))}; invoke(t20770, NM(886), SITE(13430), t20771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20773 = o_12715; ({ const Value t20774[] = {TX(770), Value(1.8), made(SHAPE(259), {TX(308), TX(353)})}; invoke(t20773, NM(890), SITE(13431), t20774, uint32_t(3)); }); })});
(void)({ const double t20775 = 0.0; set(p_12716, NM(903), Value(t20775), SITE(13432)); t20775; });
(void)({ const double t20776 = 1.0; set(o_12715, NM(117), Value(t20776), SITE(13433)); t20776; });
(void)({ const Value t20777 = TX(353); set(o_12715, NM(118), t20777, SITE(13434)); t20777; });
co_return Value(true);
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31704
Value w1305(const Call& c) { (void)c;   const Value S37_12736 = c.fn->held_()[0]; const Value t0_12748 = c.fn->held_()[1]; const Value T4_12747 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_12736, NM(93), SITE(13543))) - num(t0_12748))), T4_12747, 1));
}
// function 32972
static Sleeper g1320(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12826 = c[0]; 
const Value t21410 = listOf(({ const Value t21409[] = {S37_12826, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21409, uint32_t(3)); })); Value a2_12827 = element(t21410, 0.0); Value b_12828 = element(t21410, 1.0); Value t_12829 = ({ const Value t21411 = S37_12826; ({ const Value t21412[] = {TX(1307), Value((num(get(S37_12826, NM(0), SITE(13836))) - 1.8)), get(S37_12826, NM(74), SITE(13837))}; invoke(t21411, NM(895), SITE(13838), t21412, uint32_t(3)); }); });
(void)({ const bool t21413 = true; set(t_12829, NM(919), Value(t21413), SITE(13839)); t21413; });
(void)(co_await Each{({ const Value t21414 = a2_12827; ({ const Value t21415[] = {Value((num(get(S37_12826, NM(0), SITE(13840))) - 2.2)), get(S37_12826, NM(74), SITE(13841)), G.slow2_948}; invoke(t21414, NM(886), SITE(13842), t21415, uint32_t(3)); }); })});
(void)({ const bool t21416 = false; set(t_12829, NM(919), Value(t21416), SITE(13843)); t21416; });
(void)({ const double t21417 = 1.0; set(a2_12827, NM(85), Value(t21417), SITE(13844)); t21417; });
(void)({ const Value t21418 = TX(915); set(b_12828, NM(10), t21418, SITE(13845)); t21418; });
(void)({ const Value t21419 = S37_12826; ({ const Value t21420[] = {({ const Value t21421 = b_12828; ({ const Value t21422[] = {add(get(S37_12826, NM(0), SITE(13846)), Value(2.4)), get(S37_12826, NM(74), SITE(13847)), G.slow2_948}; invoke(t21421, NM(886), SITE(13848), t21422, uint32_t(3)); }); })}; invoke(t21419, NM(283), SITE(13849), t21420, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21423 = a2_12827; ({ const Value t21424[] = {TX(166), Value(5.0)}; invoke(t21423, NM(890), SITE(13850), t21424, uint32_t(2)); }); })});
(void)({ const double t21425 = (-1.0); set(b_12828, NM(85), Value(t21425), SITE(13851)); t21425; });
{ double i_12830 = 0.0;
for (; ({ double t21429 = i_12830; less(Value(t21429), ({ const Value t21427 = S37_12826; ({ const Value t21428[] = {Value(2.0), Value(3.0)}; invoke(t21427, NM(887), SITE(13852), t21428, uint32_t(2)); }); }), 0); }); (i_12830 = (i_12830 + 1.0))) {
{
(void)(co_await Each{({ const Value t21430 = S37_12826; ({ const Value t21431[] = {({ const Value t21432 = a2_12827; ({ const Value t21433[] = {TX(941), ({ const Value t21434 = S37_12826; ({ const Value t21435[] = {Value(3.0), Value(5.0)}; invoke(t21434, NM(86), SITE(13853), t21435, uint32_t(2)); }); })}; invoke(t21432, NM(890), SITE(13854), t21433, uint32_t(2)); }); }), ({ const Value t21436 = b_12828; ({ const Value t21437[] = {TX(900), Value(4.0), made(SHAPE(92), {TX(915)})}; invoke(t21436, NM(890), SITE(13855), t21437, uint32_t(3)); }); })}; invoke(t21430, NM(232), SITE(13856), t21431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = a2_12827; ({ const Value t21439[] = {({ const Value t21440 = S37_12826; ({ const Value t21441[] = {TX(940), TX(452)}; invoke(t21440, NM(887), SITE(13857), t21441, uint32_t(2)); }); }), Value(1.4)}; invoke(t21438, NM(890), SITE(13858), t21439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21442 = b_12828; ({ const Value t21443[] = {({ Value t21446 = get(b_12828, NM(0), SITE(13859)); add(t21446, ({ const Value t21444 = S37_12826; ({ const Value t21445[] = {Value((-0.5)), Value(0.6)}; invoke(t21444, NM(86), SITE(13860), t21445, uint32_t(2)); }); })); }), get(S37_12826, NM(74), SITE(13861)), G.slow2_948}; invoke(t21442, NM(886), SITE(13862), t21443, uint32_t(3)); }); })});
(void)({ const double t21447 = (-1.0); set(b_12828, NM(85), Value(t21447), SITE(13863)); t21447; });
}
} }
(void)(co_await Each{({ const Value t21448 = a2_12827; ({ const Value t21449[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21448, NM(890), SITE(13864), t21449, uint32_t(3)); }); })});
(void)({ const bool t21450 = true; set(t_12829, NM(896), Value(t21450), SITE(13865)); t21450; });
(void)(co_await Each{({ const Value t21451 = S37_12826; ({ const Value t21452[] = {({ const Value t21453 = a2_12827; ({ const Value t21454[] = {Value(1.0), G.slow2_948}; invoke(t21453, NM(892), SITE(13866), t21454, uint32_t(2)); }); }), ({ const Value t21455 = b_12828; ({ const Value t21456[] = {Value(1.0), G.slow2_948}; invoke(t21455, NM(892), SITE(13867), t21456, uint32_t(2)); }); })}; invoke(t21451, NM(232), SITE(13868), t21452, uint32_t(2)); }); })});
co_return undefined;
}
Value w1320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33151
static Sleeper g1353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12895 = c[0]; 
Value r_12896 = ({ const Value t21863 = S37_12895; ({ const Value t21864[] = {TX(1260), Value((num(element(get(S37_12895, NM(288), SITE(14133)), 0.0)) - 2.0)), get(S37_12895, NM(74), SITE(14134)), made(SHAPE(171), {Value(1.0)})}; invoke(t21863, NM(895), SITE(14135), t21864, uint32_t(4)); }); }); Value a2_12897 = ({ const Value t21865 = S37_12895; ({ const Value t21866[] = {TX(665), TX(32)}; invoke(t21865, NM(888), SITE(14136), t21866, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21867 = S37_12895; ({ const Value t21868[] = {({ const Value t21869 = S37_12895; ({ const Value t21870[] = {r_12896, Value((num(get(S37_12895, NM(0), SITE(14137))) - 0.6)), Value(1.4)}; invoke(t21869, NM(937), SITE(14138), t21870, uint32_t(3)); }); }), ({ const Value t21871 = a2_12897; ({ const Value t21872[] = {add(get(S37_12895, NM(0), SITE(14139)), Value(0.4)), get(S37_12895, NM(74), SITE(14140))}; invoke(t21871, NM(886), SITE(14141), t21872, uint32_t(2)); }); })}; invoke(t21867, NM(232), SITE(14142), t21868, uint32_t(2)); }); })});
(void)({ const double t21873 = (-1.0); set(a2_12897, NM(85), Value(t21873), SITE(14143)); t21873; });
(void)(co_await Each{({ const Value t21874 = a2_12897; ({ const Value t21875[] = {TX(769), Value(1.6)}; invoke(t21874, NM(890), SITE(14144), t21875, uint32_t(2)); }); })});
(void)({ const Value t21876 = TX(235); set(a2_12897, NM(10), t21876, SITE(14145)); t21876; });
(void)(co_await Each{({ const Value t21877 = a2_12897; ({ const Value t21878[] = {TX(166), Value(2.4)}; invoke(t21877, NM(890), SITE(14146), t21878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21879 = a2_12897; ({ const Value t21880[] = {({ const Value t21881 = S37_12895; ({ const Value t21882[] = {TX(797), TX(940), TX(889)}; invoke(t21881, NM(887), SITE(14147), t21882, uint32_t(3)); }); }), Value(1.6)}; invoke(t21879, NM(890), SITE(14148), t21880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21883 = S37_12895; ({ const Value t21884[] = {({ const Value t21885 = S37_12895; ({ const Value t21886[] = {r_12896, Value((num(element(get(S37_12895, NM(288), SITE(14149)), 0.0)) - 3.0)), Value(1.4)}; invoke(t21885, NM(937), SITE(14150), t21886, uint32_t(3)); }); }), ({ const Value t21887 = a2_12897; ({ const Value t21888[] = {Value(1.0), made(SHAPE(192), {Value(true)})}; invoke(t21887, NM(892), SITE(14151), t21888, uint32_t(2)); }); })}; invoke(t21883, NM(232), SITE(14152), t21884, uint32_t(2)); }); })});
(void)({ const bool t21889 = true; set(r_12896, NM(896), Value(t21889), SITE(14153)); t21889; });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33239
Value w1368(const Call& c) { (void)c;   const Value S37_12925 = c.fn->held_()[0];  Value a2_12934 = c[0]; 
return ({ const Value t22083 = a2_12934; ({ const Value t22084[] = {({ const Value t22085 = S37_12925; ({ const Value t22086[] = {TX(603), TX(663), TX(452)}; invoke(t22085, NM(887), SITE(14286), t22086, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t22083, NM(890), SITE(14287), t22084, uint32_t(3)); }); });
}
// function 38251
Value w1482(const Call& c) { (void)c;     Value q2_13807 = c[0]; 
return element(q2_13807, 0.0);
}
// go4 40742
Value w1499(const Call& c) { (void)c;   Box* open10_13886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_13879 = c.fn->held_()[1];  Value x_13937 = c[0]; Value y_13938 = c[1]; 
if (truthy(open10_13886->v)) {
(void)({ const Value t24376 = p_13879; ({ const Value t24377[] = {x_13937, y_13938}; invoke(t24376, NM(138), SITE(16019), t24377, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24378 = p_13879; ({ const Value t24379[] = {x_13937, y_13938}; invoke(t24378, NM(139), SITE(16020), t24379, uint32_t(2)); }); });
(void)(open10_13886->v = Value(true));
}
}
return undefined;
}
// function 41174
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14223 = c.fn->held_()[0];  Value t_14235 = c[0]; 
Value P14_14236 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14236, t_14235, ax2_14223, undefined);
Value Y_14237 = ({ const Value t24937 = ({ const Value t24936 = get(P14_14236, NM(232), SITE(16339)); invoke(t24936, NM(605), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24938[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t24937, NM(41), SITE(16341), t24938, uint32_t(1)); }); });
return made(SHAPE(296), {f1539(t_14235, ax2_14223), listed({({ const Value t24939 = global(NM(39), SITE(16342)); ({ Arr* t24940 = array(1); spread(t24940, Y_14237); const Value t24940r = invoke(t24939, NM(251), SITE(16343), t24940->a, uint32_t(t24940->n)); keep(t24940); t24940r; }); }), ({ const Value t24941 = global(NM(39), SITE(16344)); ({ Arr* t24942 = array(1); spread(t24942, Y_14237); const Value t24942r = invoke(t24941, NM(252), SITE(16345), t24942->a, uint32_t(t24942->n)); keep(t24942); t24942r; }); })})});
}
// function 41192
Value w1548(const Call& c) { (void)c;     Value t_14254 = c[0]; 
return ({ const Value t24964 = t_14254; invoke(t24964, NM(1025), SITE(16363), nullptr, uint32_t(0)); });
}
// function 42792
Value w1648(const Call& c) { (void)c;   const Value c2_14689 = c.fn->held_()[0];  const Value t26980 = listOf(c[0]); Value x_14902 = element(t26980, 0.0); Value y_14903 = element(t26980, 1.0); Value t_14904 = element(t26980, 2.0); Value i_14905 = c[1]; 
return ({ const Value t26981 = c2_14689; const Value t26982 = element(t26981, (truthy(i_14905) ? TX(87) : TX(88))); ({ const Value t26983[] = {x_14902, Value((num(y_14903) - num(t_14904)))}; call(t26982, t26981, t26983, uint32_t(2)); }); });
}
// function 42890
Value w1657(const Call& c) { (void)c;   const Value c2_14920 = c.fn->held_()[0];  Value p_15012 = c[0]; Value x_15013 = c[1]; Value y_15014 = c[2]; Value k_15015 = c[3]; 
if (equal(get(p_15012, NM(107), SITE(17898)), TX(1569))) {
(void)f1656(p_15012, x_15013, y_15014, k_15015, ((-0.08) * num(k_15015)), 1.06, c2_14920);
}
return undefined;
}
// is 45227
Value f1786(Value k_16175, Value R3_16141) { 
return (truthy(get(R3_16141, NM(1191), SITE(18926))) ? ({ const Value t29105 = R3_16141; ({ const Value t29106[] = {k_16175}; invoke(t29105, NM(1191), SITE(18925), t29106, uint32_t(1)); }); }) : Value((truthy(element(R3_16141, k_16175)) ? 1.0 : 0.0)));
}
// lowFog 45902
Value f1805(Value K_16421, Value was_16422, Value z_16423) { Globals& G = *now_; 
Value H5_16424 = ({ const Value t29428 = G.heavens2_1257; ({ const Value t29429[] = {get(K_16421, NM(90), SITE(19224))}; invoke(t29428, NM(147), SITE(19225), t29429, uint32_t(1)); }); }); Value R3_16425 = ({ Value t29431; t29431 = ({ const Value t29432 = H5_16424; if (t29432.none()) goto L29430; get(t29432, NM(65), SITE(19226)); }); L29430: t29431; });
if (!truthy(R3_16425)) {
return undefined;
}
if (less(get(R3_16425, NM(270), SITE(19227)), Value(0.02), 1)) {
(void)f1807(K_16421, H5_16424, get(R3_16425, NM(270), SITE(19228)), was_16422, z_16423);
}
Value a2_16426 = get(R3_16425, NM(1154), SITE(19229));
if (((less(a2_16426, Value(0.03), 0) || less(z_16423, Value(140.0), 0)) || less(was_16422, Value(8000.0), 1))) {
return undefined;
}
const Value t29433 = K_16421; needObject(t29433); Value c2_16427 = get(t29433, NM(99), SITE(19230)); Value box10_16428 = get(t29433, NM(204), SITE(19231)); Value right_16429 = get(t29433, NM(264), SITE(19232)); Value L2_16430 = get(t29433, NM(190), SITE(19233)); Value s2_16431 = get(t29433, NM(81), SITE(19234)); Value PX_16432 = get(t29433, NM(260), SITE(19235)); Value PY_16433 = get(t29433, NM(261), SITE(19236)); Value f3_16434 = get(t29433, NM(154), SITE(19237)); Value dz_16435 = get(t29433, NM(249), SITE(19238)); Value world_16436 = get(t29433, NM(90), SITE(19239)); Value land_16437 = get(t29433, NM(62), SITE(19240)); Value time_16438 = get(t29433, NM(94), SITE(19241)); Value here3_16439 = get(t29433, NM(91), SITE(19242)); double zz_16440 = std::sqrt((num(was_16422) * num(z_16423))); double m3_16441 = (num(f3_16434) / num(add(Value(zz_16440), dz_16435))); double G14_16442 = (190.0 + (zz_16440 * 0.55)); Value b_16443 = ({ const Value t29434[] = {s2_16431, Value(zz_16440)}; call(PX_16432, undefined, t29434, uint32_t(2)); }); double lo_16444 = (std::floor((num(add(s2_16431, Value(((num(get(box10_16428, NM(0), SITE(19243))) - num(b_16443)) / m3_16441)))) / G14_16442)) - 1.0); double hi_16445 = (std::ceil((num(add(s2_16431, Value(((num(right_16429) - num(b_16443)) / m3_16441)))) / G14_16442)) + 1.0);
{ Box* i_16446 = box(Value(lo_16444));
for (bool t29435 = false;; t29435 = true) { if (t29435) { i_16446 = box(i_16446->v); (i_16446->v = Value((num(i_16446->v) + 1.0)));
 } if (!less(i_16446->v, Value(hi_16445), 2)) break;
{
Value come_16448 = ({ const Value t29436[] = {Value((({ double t29437 = (num(a2_16426) * 1.15); (t29437 - num(f1806(0.0, H5_16424, i_16446, z_16423))); }) / 0.25))}; call(G.clamp_25, undefined, t29436, uint32_t(1)); });
if (less(come_16448, Value(0.0), 2)) {
continue;
}
Value id_16449 = glue({z_16423, TX(102), i_16446->v});
Value q2_16450 = ({ const Value t29438 = get(H5_16424, NM(1212), SITE(19244)); ({ const Value t29439[] = {id_16449}; invoke(t29438, NM(147), SITE(19245), t29439, uint32_t(1)); }); });
if (({ Value t29440 = q2_16450; equal(t29440, ({ 0.0; undefined; })); })) {
{
double X_16458 = (num(({ Value t29441 = i_16446->v; add(t29441, f1806(1.0, H5_16424, i_16446, z_16423)); })) * G14_16442); double d_16459 = (50.0 + (zz_16440 * 0.16)); Value y2_16460 = ({ const Value t29442 = land_16437; ({ const Value t29443[] = {Value(X_16458), Value(zz_16440)}; invoke(t29442, NM(6), SITE(19246), t29443, uint32_t(2)); }); }); double dip2_16461 = ((num(({ Value t29448 = ({ const Value t29444 = land_16437; ({ const Value t29445[] = {Value((X_16458 - d_16459)), Value(zz_16440)}; invoke(t29444, NM(6), SITE(19247), t29445, uint32_t(2)); }); }); add(t29448, ({ const Value t29446 = land_16437; ({ const Value t29447[] = {Value((X_16458 + d_16459)), Value(zz_16440)}; invoke(t29446, NM(6), SITE(19248), t29447, uint32_t(2)); }); })); })) / 2.0) - num(y2_16460));
(void)(q2_16450 = (less(y2_16460, Value(1.5), 0) ? listed({Value(X_16458), Value(Jmax(0.0, num(y2_16460))), Value(1.0)}) : ((dip2_16461 > (0.004 * zz_16440)) ? listed({Value(X_16458), y2_16460, ({ const Value t29449[] = {Value(dip2_16461), Value((0.004 * zz_16440)), Value((0.02 * zz_16440))}; call(G.ease_28, undefined, t29449, uint32_t(3)); })}) : (((std::fabs(dip2_16461) < (0.0025 * zz_16440)) && less(f1806(5.0, H5_16424, i_16446, z_16423), Value(0.4), 0)) ? listed({Value(X_16458), y2_16460, Value(0.8)}) : null))));
if (less(get(get(H5_16424, NM(1212), SITE(19249)), NM(148), SITE(19250)), Value(700.0), 1)) {
(void)({ const Value t29450 = get(H5_16424, NM(1212), SITE(19251)); invoke(t29450, NM(149), SITE(19252), nullptr, uint32_t(0)); });
}
(void)({ const Value t29451 = get(H5_16424, NM(1212), SITE(19253)); ({ const Value t29452[] = {id_16449, q2_16450}; invoke(t29451, NM(150), SITE(19254), t29452, uint32_t(2)); }); });
}
}
if (!truthy(q2_16450)) {
continue;
}
double W6_16451 = (((150.0 + (zz_16440 * 0.42)) * num(({ const Value t29453[] = {Value(0.7), Value(1.3), f1806(2.0, H5_16424, i_16446, z_16423)}; call(G.mix_26, undefined, t29453, uint32_t(3)); }))) * m3_16441); double T4_16452 = (W6_16451 * num(({ const Value t29454[] = {Value(0.11), Value(0.17), f1806(3.0, H5_16424, i_16446, z_16423)}; call(G.mix_26, undefined, t29454, uint32_t(3)); }))); Value x_16453 = ({ const Value t29455[] = {({ Value t29457 = element(q2_16450, 0.0); add(t29457, Value((std::sin(num(({ double t29456 = (num(time_16438) * 0.02); add(Value(t29456), i_16446->v); }))) * 12.0))); }), Value(zz_16440)}; call(PX_16432, undefined, t29455, uint32_t(2)); }); Value y_16454 = add(({ const Value t29458[] = {element(q2_16450, 1.0), Value(zz_16440)}; call(PY_16433, undefined, t29458, uint32_t(2)); }), Value((T4_16452 * 0.22)));
if ((({ Value t29459 = add(x_16453, Value((W6_16451 / 2.0))); less(t29459, get(box10_16428, NM(0), SITE(19255)), 0); }) || less(Value((num(x_16453) - (W6_16451 / 2.0))), right_16429, 1))) {
continue;
}
double e_16455 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16446->v) * 7.0)), z_16423))), 6.0)); Value k_16456 = ({ const Value t29460 = H5_16424; ({ const Value t29461[] = {Value((-e_16455)), TX(1588), Value(256.0), Value(48.0), Value(((e_16455 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(318), {L2_16430, K_16421, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t29460, NM(147), SITE(19256), t29461, uint32_t(9)); }); });
if (!truthy(k_16456)) {
continue;
}
(void)({ const double t29468 = ({ double t29467 = ({ double t29464 = ({ double t29462 = (0.82 * num(come_16448)); (t29462 * num(element(q2_16450, 2.0))); }); (t29464 * num(({ const Value t29463[] = {Value((num(time_16438) - num(get(k_16456, NM(1209), SITE(19257))))), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t29463, uint32_t(3)); }))); }); (t29467 * (1.0 - num(({ const Value t29465[] = {({ const Value t29466 = get(here3_16439, NM(1154), SITE(19258)); truthy(t29466) ? t29466 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29465, uint32_t(3)); })))); }); set(c2_16427, NM(151), Value(t29468), SITE(19259)); t29468; });
(void)({ const Value t29469 = c2_16427; ({ const Value t29470[] = {get(k_16456, NM(642), SITE(19260)), Value((num(x_16453) - (W6_16451 / 2.0))), Value((num(y_16454) - T4_16452)), Value(W6_16451), Value(T4_16452)}; invoke(t29469, NM(152), SITE(19261), t29470, uint32_t(5)); }); });
}
} }
(void)({ const double t29471 = 1.0; set(c2_16427, NM(151), Value(t29471), SITE(19262)); t29471; });
return undefined;
}
// mistOf 49120
Value f1858(Value K_16938) { Globals& G = *now_; 
const Value t30376 = K_16938; needObject(t30376); Value L2_16939 = get(t30376, NM(190), SITE(19591)); Value here3_16940 = get(t30376, NM(91), SITE(19592)); Value world_16941 = get(t30376, NM(90), SITE(19593)); Value st4_16942 = get(t30376, NM(92), SITE(19594)); double die2_16943 = ((num(({ const Value t30377[] = {get(world_16941, NM(72), SITE(19595)), Value(887.0), Value(((num(get(st4_16942, NM(93), SITE(19596))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t30377, uint32_t(3)); })) * 0.5) + 0.5); double still11_16944 = (1.0 - num(({ const Value t30378[] = {Value(std::fabs(num(({ const Value t30379 = get(here3_16940, NM(237), SITE(19597)); truthy(t30379) ? t30379 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t30378, uint32_t(3)); }))); double dawn_16945 = ({ Value t30382 = ({ const Value t30380[] = {get(L2_16939, NM(290), SITE(19598)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t30380, uint32_t(3)); }); (num(t30382) * (1.0 - num(({ const Value t30381[] = {get(L2_16939, NM(290), SITE(19599)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t30381, uint32_t(3)); })))); });
return ({ const Value t30383[] = {Value(({ double t30394 = ({ double t30392 = ({ double t30390 = ({ double t30388 = (({ double t30387 = (dawn_16945 * num(({ const Value t30384[] = {Value(0.2), Value(1.0), ({ const Value t30385[] = {Value((-num(get(L2_16939, NM(314), SITE(19600))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t30385, uint32_t(3)); })}; call(G.mix_26, undefined, t30384, uint32_t(3)); }))); (t30387 * (1.0 - (0.7 * num(({ const Value t30386[] = {get(here3_16940, NM(159), SITE(19601)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t30386, uint32_t(3)); }))))); }) * still11_16944); (t30388 * (1.0 - num(get(here3_16940, NM(69), SITE(19602))))); }); (t30390 * (1.0 - num(({ const Value t30389 = get(here3_16940, NM(163), SITE(19603)); truthy(t30389) ? t30389 : Value(0.0); })))); }); (t30392 * num(({ const Value t30391[] = {Value((die2_16943 + (0.35 * num(get(here3_16940, NM(463), SITE(19604)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t30391, uint32_t(3)); }))); }); (t30394 * (truthy(get(({ Value t30393 = get(K_16938, NM(344), SITE(19605)); element(t30393, get(here3_16940, NM(348), SITE(19606))); }), NM(453), SITE(19607))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t30383, uint32_t(1)); });
}
// function 51278
Value w1938(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17904 = c.fn->held_()[0]; Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17905 = c.fn->held_()[2]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_17852 = num(c.fn->held_()[4]);  Value i_17928 = c[0]; 
if (truthy(get(element(l_17904, i_17928), NM(583), SITE(21645)))) {
{
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33440 = WX_17172->v; ({ const Value t33441[] = {element(l_17904, add(i_17928, Value(1.0))), element(l_17904, add(i_17928, Value(4.0))), name_17905}; invoke(t33440, NM(411), SITE(21646), t33441, uint32_t(3)); }); }));
}
for (Walk t33442(get(element(l_17904, i_17928), NM(583), SITE(21647))); t33442.next();) { Value q2_17929 = t33442.now();
(void)({ const Value t33443[] = {c2_17118->v, q2_17929, element(l_17904, add(i_17928, Value(1.0))), element(l_17904, add(i_17928, Value(2.0))), element(l_17904, add(i_17928, Value(3.0))), Value((1.0 + (blur3_17852 / ((num(element(l_17904, add(i_17928, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33443, uint32_t(6)); });
}
}
}
return undefined;
}
// banks 52568
Value f2011(Box* FARS2_17241, Box* f3_17139, Box* dz_17131, Value world_17120, Box* white2_17165, Box* near11_17254, Box* blocked_17260, Value bridges_17255, Box* stop2_17258, Box* L2_17171, Box* c2_17118, Box* PX_17150, Box* PY_17151, Box* X02_17246, Box* X12_17247, Box* tunnels_17256, Box* stations_17257, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
Value z_18506 = add(FARS2_17241->v, Value(0.75)); double m3_18508 = (num(f3_17139->v) / num(add(z_18506, dz_17131->v)));
double step3_18511 = 1.5; Value up6_18512 = ({ const Value t35123[] = {get(L2_17171->v, NM(62), SITE(22616)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35124 = (0.2 + (0.16 * num(get(L2_17171->v, NM(291), SITE(22617))))); (t35124 + (0.64 * num(get(L2_17171->v, NM(223), SITE(22618))))); }))}; call(G.mixc_1313, undefined, t35123, uint32_t(3)); }); Value low9_18513 = ({ const Value t35125[] = {up6_18512, ({ const Value t35126[] = {get(L2_17171->v, NM(62), SITE(22619)), get(L2_17171->v, NM(38), SITE(22620)), Value(0.5)}; call(G.mixc_1313, undefined, t35126, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1313, undefined, t35125, uint32_t(3)); });
Box* l_18514 = box(Value(array()));

{ double X_18536 = (std::floor((num(X02_17246->v) / step3_18511)) * step3_18511);
for (; ({ double t35128 = X_18536; less(Value(t35128), add(X12_17247->v, Value(step3_18511)), 2); }); (void)(X_18536 = (X_18536 + step3_18511))) {
{
if (f2014(X_18536, near11_17254, blocked_17260, bridges_17255, stop2_17258, tunnels_17256, stations_17257)) {
(void)({ const Value t35129 = l_18514->v; ({ const Value t35130[] = {listed({Value(X_18536), Value(Jmax(0.06, f2013(X_18536, world_17120, white2_17165)))})}; invoke(t35129, NM(5), SITE(22621), t35130, uint32_t(1)); }); });
} else {
(void)f2018(l_18514, c2_17118, PX_17150, PY_17151, world_17120, low9_18513, up6_18512, m3_18508, z_18506, L2_17171, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
}
}
} }
(void)f2018(l_18514, c2_17118, PX_17150, PY_17151, world_17120, low9_18513, up6_18512, m3_18508, z_18506, L2_17171, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
return undefined;
}
// headlamp 53201
Value f2080(Value x_18895, Value y_18896, Value m3_18897, Value dir_18898, Value a2_18899, Value reach5_18900, Value z_18901, Value X_18902, Value H5_18903, Value world_17120, Box* PY_17151, Box* yh_17147, Box* H0_17144, Box* f3_17139, Box* dz_17131, Box* c2_17118) { if (missing(H5_18903)) H5_18903 = get(world_17120, NM(338), SITE(23286)); 
double y12_18904 = f2095(({ const Value t36231[] = {add(X_18902, Value((num(dir_18898) * num(reach5_18900))))}; call(H5_18903, undefined, t36231, uint32_t(1)); }), z_18901, yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ double t36234 = (num(y_18896) - (0.6 * num(m3_18897))); double t36235 = (num(reach5_18900) * num(m3_18897)); double t36236 = (1.15 * num(m3_18897)); double t36237 = ({ double t36233 = ({ double t36232 = (y12_18904 - (0.5 * num(m3_18897))); (t36232 - (num(y_18896) - (0.6 * num(m3_18897)))); }); std::atan2(t36233, (num(reach5_18900) * num(m3_18897))); }); f2081(x_18895, t36234, dir_18898, t36235, t36236, t36237, (num(a2_18899) * 1.25), undefined, c2_17118); });
return undefined;
}
Value w2080(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2080(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17120, PY_17151, yh_17147, H0_17144, f3_17139, dz_17131, c2_17118)); }
// part 49894
Value f2099(Value q2_19105, Box* RG_17132, Box* ra_17166, Box* rt_17168, Box* rb_17167) { 
return ({ double t36689 = (truthy(element(element(RG_17132->v, ra_17166->v), q2_19105)) ? (1.0 - num(rt_17168->v)) : 0.0); add(Value(t36689), (truthy(element(element(RG_17132->v, rb_17167->v), q2_19105)) ? rt_17168->v : Value(0.0))); });
}
// function 52525
Value w2182(const Call& c) { (void)c;   const Value RR__17327 = c.fn->held_()[0]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17119 = c.fn->held_()[9]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17120 = c.fn->held_()[11]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1700(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), RR__17327);
}
// function 53605
Value w2199(const Call& c) { (void)c;   const Value x_19510 = c.fn->held_()[0]; const Value dir_19503 = c.fn->held_()[1]; const Value a2_19540 = c.fn->held_()[2]; const double lean5_19521 = num(c.fn->held_()[3]);  Value b_19541 = c[0]; 
return ({ Value t37201 = add(x_19510, Value((num(dir_19503) * num(a2_19540)))); add(t37201, Value((lean5_19521 * num(b_19541)))); });
}
// gab 55227
Value f2231(double a2_19741, double w2_19742, double H5_19743, double R3_19744, Value wall4_19745, Value roof4_19746, Value wood4_19747, Value walls2_19727, Value dim6_19722, Value css11_19716, Value mixc12_19717, Value K_19710, Value o_19714, Value L2_19718, Value c2_19715, Value X_19724, Value Yb_19725, Value x_19711, Value m3_19713, Value y_19712) { 
(void)({ const Value t37696 = walls2_19727; ({ const Value t37697[] = {listed({Value(a2_19741), Value(w2_19742), Value(H5_19743), Value(R3_19744)})}; invoke(t37696, NM(5), SITE(24231), t37697, uint32_t(1)); }); });
(void)({ Value t37698 = listed({listed({Value(a2_19741), Value(0.0)}), listed({Value(a2_19741), Value(H5_19743)}), listed({Value((a2_19741 + (w2_19742 / 2.0))), Value((H5_19743 + R3_19744))}), listed({Value((a2_19741 + w2_19742)), Value(H5_19743)}), listed({Value((a2_19741 + w2_19742)), Value(0.0)})}); f2230(t37698, f2226(wall4_19745, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
if (truthy(wood4_19747)) {
(void)({ Value t37699 = listed({listed({Value(a2_19741), Value((H5_19743 * 0.45))}), listed({Value(a2_19741), Value(H5_19743)}), listed({Value((a2_19741 + (w2_19742 / 2.0))), Value((H5_19743 + R3_19744))}), listed({Value((a2_19741 + w2_19742)), Value(H5_19743)}), listed({Value((a2_19741 + w2_19742)), Value((H5_19743 * 0.45))})}); f2230(t37699, f2226(wood4_19747, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
(void)({ Value t37700 = listed({listed({Value((a2_19741 - 0.9)), Value((H5_19743 - 0.6))}), listed({Value((a2_19741 + (w2_19742 / 2.0))), Value(((H5_19743 + R3_19744) + 0.5))}), listed({Value(((a2_19741 + w2_19742) + 0.9)), Value((H5_19743 - 0.6))}), listed({Value((a2_19741 + (w2_19742 / 2.0))), Value(((H5_19743 + R3_19744) - 0.5))})}); f2230(t37700, f2227(roof4_19746, K_19710, dim6_19722, css11_19716, mixc12_19717, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
return undefined;
}
// function 58896
Value w2349(const Call& c) { Globals& G = *now_; (void)c;   const double C3_20555 = num(c.fn->held_()[0]); const Value k_20549 = c.fn->held_()[1]; const Value W6_20547 = c.fn->held_()[2]; const Value H5_20548 = c.fn->held_()[3]; const Value tops2_20557 = c.fn->held_()[4];  Value K2_20595 = c[0]; Value P15_20596 = c[1]; 
return f2347(K2_20595, P15_20596, ({ const Value t39346[] = {K2_20595, Value(C3_20555)}; call(G.hue_1652, undefined, t39346, uint32_t(2)); }), k_20549, W6_20547, H5_20548, tops2_20557);
}
// function 59843
Value w2396(const Call& c) { (void)c;     Value q2_20851 = c[0]; Value e_20852 = c[1]; 
return e_20852;
}
// f3 59847
Value f2397(double X_20860, Value sd_20805, Value n3_20790, Value w_20853) { Globals& G = *now_; 
return ({ Value t40010 = ({ const Value t40007[] = {sd_20805, ({ Value t40008 = add(Value(1730.0), n3_20790); add(t40008, Value(double(i32(num(w_20853)) | i32(0.0)))); }), Value((X_20860 / num(w_20853)))}; call(G.noise_30, undefined, t40007, uint32_t(3)); }); add(t40010, Value((0.4 * num(({ const Value t40009[] = {sd_20805, add(Value(1737.0), n3_20790), Value((X_20860 / (num(w_20853) * 0.37)))}; call(G.noise_30, undefined, t40009, uint32_t(3)); }))))); });
}
// X 61628
Value f2405(Value l_20946, Value x_20940, double d_20942, double y_20941) { 
return ({ const Value t40168 = l_20946; ({ const Value t40169[] = {Value(function(w2406, "", 1, {x_20940, Value(d_20942), Value(y_20941)}, 2))}; invoke(t40168, NM(41), SITE(25735), t40169, uint32_t(1)); }); });
}
// function 64715
Value w2463(const Call& c) { (void)c;   const Value cl_21329 = c.fn->held_()[0];  Value e_21336 = c[0]; 
return ({ const Value t41053[] = {({ const Value t41054 = cl_21329; ({ const Value t41055[] = {e_21336, add(e_21336, Value(2.0))}; invoke(t41054, NM(187), SITE(26289), t41055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(26288)), undefined, t41053, uint32_t(2)); });
}
// P14 66309
Value f2502(Value l_21596, Value c2_21567, Value x_21586, double m3_21587, Value PY_21579, Value base9_21588, double z_21582) { 
(void)({ const Value t41694 = l_21596; ({ const Value t41695[] = {Value(function(w2503, "", 2, {c2_21567, x_21586, Value(m3_21587), PY_21579, base9_21588, Value(z_21582)}, 2))}; invoke(t41694, NM(12), SITE(26695), t41695, uint32_t(1)); }); });
return undefined;
}
// tarp 66649
Value w2519(const Call& c) { (void)c;     Value S37_21750 = c[0]; Value x_21751 = c[1]; Value w_21752 = c[2]; Value h4_21753 = c[3]; Value col_21754 = c[4]; Value t41918 = c[5]; if (t41918.undef()) t41918 = Value(object()); const Value t41919 = t41918; needObject(t41919); Value stripe_21755 = get(t41919, NM(549), SITE(26865)); Value t41920 = get(t41919, NM(391), SITE(26866)); if (t41920.undef()) t41920 = Value(0.25); Value slope2_21756 = t41920; 
const Value t41921 = S37_21750; needObject(t41921); Value P14_21757 = get(t41921, NM(601), SITE(26867)); Value mat5_21758 = get(t41921, NM(197), SITE(26868)); Value r_21759 = get(t41921, NM(97), SITE(26869));
(void)({ const Value t41922 = P14_21757; ({ const Value t41923[] = {listed({listed({listed({Value(((num(x_21751) - (num(w_21752) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_21751) - (num(w_21752) / 2.0)) + 0.1)), h4_21753})}), listed({listed({Value((num(add(x_21751, Value((num(w_21752) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_21751, Value((num(w_21752) / 2.0)))) - 0.1)), add(h4_21753, slope2_21756)})})}), get(S37_21750, NM(583), SITE(26870)), get(S37_21750, NM(781), SITE(26871))}; invoke(t41922, NM(205), SITE(26872), t41923, uint32_t(3)); }); });
Value top2_21760 = listed({listed({Value(((num(x_21751) - (num(w_21752) / 2.0)) - 0.3)), Value((num(h4_21753) - 0.16))}), listed({Value((num(x_21751) - (num(w_21752) / 2.0))), add(h4_21753, Value(0.12))}), listed({add(x_21751, Value((num(w_21752) * 0.1))), Value((num(add(h4_21753, Value((num(slope2_21756) * 0.6)))) - 0.05))}), listed({add(add(x_21751, Value((num(w_21752) / 2.0))), Value(0.1)), add(add(h4_21753, slope2_21756), Value(0.12))}), listed({add(add(x_21751, Value((num(w_21752) / 2.0))), Value(0.35)), Value((num(add(h4_21753, slope2_21756)) - 0.2))})}); Value low9_21761 = Value(array());
{ double e_21762 = 6.0;
for (; (e_21762 >= 0.0); (e_21762 = (e_21762 - 1.0))) {
(void)({ const Value t41925 = low9_21761; ({ const Value t41926[] = {listed({Value(({ double t41928 = ((num(x_21751) - (num(w_21752) / 2.0)) - 0.3); (t41928 + (({ Value t41927 = add(w_21752, Value(0.65)); (num(t41927) * e_21762); }) / 6.0)); })), Value(({ double t41932 = ({ double t41930 = ({ double t41929 = (num(h4_21753) - 0.18); (t41929 + (((num(slope2_21756) * e_21762) / 6.0) * 0.9)); }); (t41930 - (truthy(double(i32(e_21762) & i32(1.0))) ? 0.0 : 0.13)); }); (t41932 - (0.04 * num(({ const Value t41931[] = {Value((40.0 + e_21762))}; call(r_21759, undefined, t41931, uint32_t(1)); })))); }))})}; invoke(t41925, NM(5), SITE(26873), t41926, uint32_t(1)); }); });
} }
(void)({ const Value t41933 = P14_21757; ({ const Value t41934[] = {({ Arr* t41935 = array(2); spread(t41935, top2_21760); spread(t41935, low9_21761); Value{t41935}; }), ({ const Value t41936[] = {col_21754}; call(mat5_21758, undefined, t41936, uint32_t(1)); })}; invoke(t41933, NM(203), SITE(26874), t41934, uint32_t(2)); }); });
if (truthy(stripe_21755)) {
{ double e_21763 = 0.0;
for (; (e_21763 < 3.0); (e_21763 = (e_21763 + 1.0))) {
{
double a2_21764 = ({ double t41938 = (num(x_21751) - (num(w_21752) / 2.0)); (t41938 + (num(w_21752) * (0.08 + (e_21763 * 0.33)))); }); double b_21765 = (num(w_21752) * 0.15); Value y_21766 = add(h4_21753, Value((num(slope2_21756) * (0.08 + (e_21763 * 0.33)))));
(void)({ const Value t41939 = P14_21757; ({ const Value t41940[] = {listed({listed({Value(a2_21764), add(y_21766, Value(0.08))}), listed({Value((a2_21764 + b_21765)), add(y_21766, Value(0.1))}), listed({Value(((a2_21764 + b_21765) + 0.06)), Value((num(y_21766) - 0.24))}), listed({Value((a2_21764 - 0.04)), Value((num(y_21766) - 0.24))})}), ({ const Value t41941[] = {stripe_21755}; call(mat5_21758, undefined, t41941, uint32_t(1)); }), Value(false)}; invoke(t41939, NM(203), SITE(26875), t41940, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 67981
Value w2596(const Call& c) { (void)c;     Value q2_22324 = c[0]; 
return ({ const Value t43022 = get(q2_22324, NM(1519), SITE(27547)); truthy(t43022) ? t43022 : Value(0.0); });
}
// either3 70179
Value f2655(Value k_22881, Value A3_22878, Value B8_22879) { 
return ({ const Value t44256 = element(A3_22878, k_22881); truthy(t44256) ? t44256 : element(B8_22879, k_22881); });
}
// design 83327
Value f2890(Value Q_24986, Value z_24987, double j_24988, Value o_24989) { Globals& G = *now_; 
Value kind3_24991 = ({ const Value t48929 = get(o_24989, NM(9), SITE(30917)); truthy(t48929) ? t48929 : ({ const Value t48925[] = {({ const Value t48928 = ({ Value t48927 = G.MIXES_2423; element(t48927, ({ const Value t48926 = get(o_24989, NM(557), SITE(30918)); truthy(t48926) ? t48926 : get(Q_24986, NM(9), SITE(30919)); })); }); truthy(t48928) ? t48928 : get(G.MIXES_2423, NM(362), SITE(30920)); }), f2891(1.0, Q_24986, z_24987, j_24988)}; call(G.choose_2424, undefined, t48925, uint32_t(2)); }); }); const Value t48930 = listOf(element(G.WIDE6_2425, kind3_24991)); Value a2_24992 = element(t48930, 0.0); Value b_24993 = element(t48930, 1.0);
return made(SHAPE(444), {kind3_24991, Value(Jround(num(({ const Value t48931[] = {a2_24992, b_24993, f2891(2.0, Q_24986, z_24987, j_24988)}; call(G.mix_26, undefined, t48931, uint32_t(3)); })))), Value(Jround(num(({ Arr* t48932 = array(2); spread(t48932, get(o_24989, NM(401), SITE(30921))); t48932->push(Value(({ Value t48934 = f2891(3.0, Q_24986, z_24987, j_24988); Jpow(num(t48934), num(({ const Value t48933 = get(o_24989, NM(1562), SITE(30922)); truthy(t48933) ? t48933 : Value(1.2); }))); }))); const Value t48932r = call(G.mix_26, undefined, t48932->a, uint32_t(t48932->n)); keep(t48932); t48932r; })))), Value(std::floor((num(f2891(4.0, Q_24986, z_24987, j_24988)) * 997.0)))});
}
// at11 83829
Value f2943(Value z_25388, Value f__25389, Value row7_25333) { 
return ({ const Value t49855 = row7_25333; ({ const Value t49856[] = {listed({z_25388, f__25389})}; invoke(t49855, NM(5), SITE(31529), t49856, uint32_t(1)); }); });
}
Value w2943(const Call& c) { (void)c; const Value row7_25333 = c.fn->held_()[0]; return Value(f2943(c[0], c[1], row7_25333)); }
// t 83948
Value f2971(Value q2_25463, Value K_25455) { 
return ({ const Value t49996 = K_25455; ({ const Value t49997[] = {({ const Value t49998 = K_25455; ({ const Value t49999[] = {({ const Value t50000 = get(K_25455, NM(190), SITE(31607)); ({ const Value t50001[] = {q2_25463}; invoke(t50000, NM(229), SITE(31608), t50001, uint32_t(1)); }); }), get(get(K_25455, NM(190), SITE(31609)), NM(62), SITE(31610)), Value(0.1)}; invoke(t49998, NM(189), SITE(31611), t49999, uint32_t(3)); }); })}; invoke(t49996, NM(188), SITE(31612), t49997, uint32_t(1)); }); });
}
// r 86567
Value f3161(double n3_26829, Value o_26805, Box* i_26823) { Globals& G = *now_; 
return ({ const Value t53155[] = {Value(Jmod(std::fabs(num(({ const Value t53156 = get(o_26805, NM(1), SITE(33521)); truthy(t53156) ? t53156 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_26829)), i_26823->v}; call(G.hash_29, undefined, t53155, uint32_t(3)); });
}
// half5 89438
Value f3283(double h4_27813) { Globals& G = *now_; 
return ((h4_27813 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_27813 / 145.0)), 1.7)) + 11.0)) : ((h4_27813 < 250.0) ? ({ const Value t55184[] = {Value(9.0), Value(3.6), Value(((h4_27813 - 145.0) / 105.0))}; call(G.mix_26, undefined, t55184, uint32_t(3)); }) : ({ const Value t55185[] = {Value(2.6), Value(0.8), Value(((h4_27813 - 250.0) / 83.0))}; call(G.mix_26, undefined, t55185, uint32_t(3)); })));
}
// steephouse 92239
Value f3463(Value K_29142, Value P14_29143, Value x_29144, Value k_29145, Value s2_29146) { Globals& G = *now_; 
Value f3_29147 = ({ const Value t58990[] = {K_29142}; call(G.near6_1913, undefined, t58990, uint32_t(1)); }); bool end_29148 = less(({ const Value t58991[] = {s2_29146, Value(3.0)}; call(G.hash_29, undefined, t58991, uint32_t(2)); }), Value(0.5), 0); bool white2_29149 = less(get(K_29142, NM(300), SITE(36580)), Value(0.45), 1); Value thatch_29150 = ({ const Value t58992[] = {(white2_29149 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2758)}; call(f3_29147, undefined, t58992, uint32_t(1)); }); Value wood4_29151 = ({ const Value t58993[] = {element(G.WOOD2_2732, 1.0)}; call(f3_29147, undefined, t58993, uint32_t(1)); }); double w_29152 = ((end_29148 ? 10.0 : 18.0) * num(k_29145)); double h4_29153 = (3.0 * num(k_29145)); double R3_29154 = (10.5 * num(k_29145));
(void)({ const Value t58994 = P14_29143; ({ const Value t58995[] = {Value((num(x_29144) - (w_29152 / 2.0))), Value(0.0), Value(w_29152), Value(h4_29153), ({ const Value t58996[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_29147, undefined, t58996, uint32_t(1)); })}; invoke(t58994, NM(204), SITE(36581), t58995, uint32_t(5)); }); });
(void)({ const Value t58997[] = {K_29142, P14_29143, Value((num(x_29144) - (w_29152 * 0.42))), Value((0.5 * num(k_29145))), Value((w_29152 * 0.36)), Value((1.9 * num(k_29145))), wood4_29151, s2_29146}; call(G.lattice2_2736, undefined, t58997, uint32_t(8)); });
(void)({ const Value t58998[] = {K_29142, P14_29143, add(x_29144, Value((w_29152 * 0.04))), Value((0.5 * num(k_29145))), Value((w_29152 * 0.36)), Value((1.9 * num(k_29145))), Value(5.0), add(s2_29146, Value(1.0)), wood4_29151}; call(G.shoji_2735, undefined, t58998, uint32_t(9)); });
if (end_29148) {
{
double e_29155 = ((w_29152 / 2.0) + (1.1 * num(k_29145)));
(void)({ const Value t58999 = P14_29143; ({ const Value t59000[] = {listed({listed({Value((num(x_29144) - e_29155)), Value((h4_29153 - (0.5 * num(k_29145))))}), listed({x_29144, Value(((h4_29153 + R3_29154) + (0.6 * num(k_29145))))}), listed({add(x_29144, Value(e_29155)), Value((h4_29153 - (0.5 * num(k_29145))))})}), thatch_29150}; invoke(t58999, NM(203), SITE(36582), t59000, uint32_t(2)); }); });
(void)({ const Value t59001 = P14_29143; ({ const Value t59002[] = {listed({listed({Value(({ double t59003 = (num(x_29144) - e_29155); (t59003 + (1.5 * num(k_29145))); })), Value((h4_29153 - (0.2 * num(k_29145))))}), listed({x_29144, Value(((h4_29153 + R3_29154) - (1.8 * num(k_29145))))}), listed({Value(({ Value t59004 = add(x_29144, Value(e_29155)); (num(t59004) - (1.5 * num(k_29145))); })), Value((h4_29153 - (0.2 * num(k_29145))))})}), ({ const Value t59005[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_29147, undefined, t59005, uint32_t(1)); })}; invoke(t59001, NM(203), SITE(36583), t59002, uint32_t(2)); }); });
for (Walk t59006(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t59006.next();) { const Value t59007 = listOf(t59006.now()); Value y_29156 = element(t59007, 0.0); Value n3_29157 = element(t59007, 1.0);
{ double q2_29158 = 0.0;
for (; less(Value(q2_29158), n3_29157, 0); (q2_29158 = (q2_29158 + 1.0))) {
(void)({ const Value t59009[] = {K_29142, P14_29143, ({ Value t59011 = add(x_29144, Value(((({ double t59010 = q2_29158; (t59010 - (num(n3_29157) / 2.0)); }) * 1.9) * num(k_29145)))); add(t59011, Value((0.15 * num(k_29145)))); }), Value((h4_29153 + (num(y_29156) * num(k_29145)))), Value((1.6 * num(k_29145))), Value((1.5 * num(k_29145))), Value(3.0), ({ Value t59012 = add(s2_29146, y_29156); add(t59012, Value(q2_29158)); }), wood4_29151}; call(G.shoji_2735, undefined, t59009, uint32_t(9)); });
} }
}
}
} else {
{
double e_29159 = ((w_29152 / 2.0) + (0.9 * num(k_29145)));
(void)({ const Value t59013 = P14_29143; ({ const Value t59014[] = {listed({listed({Value((num(x_29144) - e_29159)), Value((h4_29153 - (0.5 * num(k_29145))))}), listed({Value(({ double t59015 = (num(x_29144) - e_29159); (t59015 + (0.7 * num(k_29145))); })), Value((h4_29153 + R3_29154))}), listed({Value(({ Value t59016 = add(x_29144, Value(e_29159)); (num(t59016) - (0.7 * num(k_29145))); })), Value((h4_29153 + R3_29154))}), listed({add(x_29144, Value(e_29159)), Value((h4_29153 - (0.5 * num(k_29145))))})}), thatch_29150}; invoke(t59013, NM(203), SITE(36584), t59014, uint32_t(2)); }); });
if (!white2_29149) {
(void)({ const Value t59017 = P14_29143; ({ const Value t59018[] = {({ const Value t59019 = global(NM(126), SITE(36585)); ({ const Value t59020[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3464, "", 2, {x_29144, Value(e_29159), Value(h4_29153), Value(R3_29154)}, 2))}; invoke(t59019, NM(127), SITE(36586), t59020, uint32_t(2)); }); }), ({ const Value t59021[] = {K_29142, Value(0.1)}; call(G.shade7_2647, undefined, t59021, uint32_t(2)); }), Value(0.8)}; invoke(t59017, NM(205), SITE(36587), t59018, uint32_t(3)); }); });
}
(void)({ const Value t59022 = P14_29143; ({ const Value t59023[] = {Value(({ double t59024 = (num(x_29144) - e_29159); (t59024 + (0.5 * num(k_29145))); })), Value(((h4_29153 + R3_29154) - (0.2 * num(k_29145)))), Value(((2.0 * e_29159) - num(k_29145))), Value((0.7 * num(k_29145))), ({ const Value t59025[] = {(white2_29149 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_29147, undefined, t59025, uint32_t(1)); })}; invoke(t59022, NM(204), SITE(36588), t59023, uint32_t(5)); }); });
}
}
if (less(({ const Value t59026[] = {K_29142}; call(G.eve3_2639, undefined, t59026, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59027[] = {K_29142, ({ const Value t59028 = P14_29143; ({ const Value t59029[] = {x_29144}; invoke(t59028, NM(76), SITE(36589), t59029, uint32_t(1)); }); }), ({ const Value t59030 = P14_29143; ({ const Value t59031[] = {Value(1.6)}; invoke(t59030, NM(198), SITE(36590), t59031, uint32_t(1)); }); }), Value(({ double t59032 = (6.0 * num(k_29145)); (t59032 * num(get(P14_29143, NM(191), SITE(36591)))); })), G.WARM21_2620, Value((0.4 * num(({ const Value t59033[] = {K_29142}; call(G.eve3_2639, undefined, t59033, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59027, uint32_t(6)); });
}
return undefined;
}
// function 95525
Value w3528(const Call& c) { (void)c;   const Value lo_29578 = c.fn->held_()[0];  Value p2_29607 = c[0]; 
return Value((f3519(p2_29607) + 0.45));
}
// t 95984
Value f3543(Value x_29740, Value q2_29730) { 
double u_29741 = ({ double t60032 = (num(x_29740) - num(get(q2_29730, NM(571), SITE(37106)))); (t60032 / ({ Value t60031 = get(q2_29730, NM(97), SITE(37107)); (num(t60031) - num(get(q2_29730, NM(571), SITE(37108)))); })); });
return ({ Value t60034 = get(q2_29730, NM(1112), SITE(37109)); add(t60034, Value((({ Value t60033 = get(q2_29730, NM(1117), SITE(37110)); (num(t60033) - num(get(q2_29730, NM(1112), SITE(37111)))); }) * u_29741))); });
}
// skin2 98316
Value f3635(Value p_30327, Value b_30328, Value n3_30329, Value c2_30330, Value U2_30127, Box* over18_30155, Value f3_30115, Value s2_30137, Value V3_30119, Box* at11_30143) { Globals& G = *now_; 
Value l_30331 = ({ const Value t61421[] = {p_30327}; call(G.pieces2_2997, undefined, t61421, uint32_t(1)); }); Value gone2_30332 = Value(array());
for (Walk t61422(f3634(b_30328, over18_30155, f3_30115, s2_30137)); t61422.next();) { Value q2_30334 = t61422.now();
{
const Value t61424 = listOf(({ const Value t61423[] = {l_30331, q2_30334}; call(G.without2_2996, undefined, t61423, uint32_t(2)); })); Value a2_30335 = element(t61424, 0.0); Value g_30336 = element(t61424, 1.0);
(void)(l_30331 = a2_30335);
(void)({ const Value t61425 = gone2_30332; ({ Arr* t61426 = array(1); spread(t61426, g_30336); const Value t61426r = invoke(t61425, NM(5), SITE(38314), t61426->a, uint32_t(t61426->n)); keep(t61426); t61426r; }); });
}
}
Value z_30333 = Value(function(w3636, "z", 1, {b_30328}, 2));
for (Walk t61427(l_30331); t61427.next();) { Value q2_30338 = t61427.now();
(void)({ Value t61430 = ({ const Value t61428 = q2_30338; ({ const Value t61429[] = {z_30333}; invoke(t61428, NM(41), SITE(38315), t61429, uint32_t(1)); }); }); f3633(t61430, G.SKIN5_3001, c2_30330, n3_30329, U2_30127, undefined, V3_30119, at11_30143); });
}
for (Walk t61431(gone2_30332); t61431.next();) { Value q2_30339 = t61431.now();
(void)({ Value t61434 = ({ const Value t61432 = q2_30339; ({ const Value t61433[] = {z_30333}; invoke(t61432, NM(41), SITE(38316), t61433, uint32_t(1)); }); }); f3633(t61434, G.PLAIN4_3004, c2_30330, n3_30329, undefined, undefined, V3_30119, at11_30143); });
}
return undefined;
}
// function 98592
Value w3690(const Call& c) { (void)c;   const double nx_30548 = num(c.fn->held_()[0]); Box* y12_30569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_30568 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_30565 = c.fn->held_()[3];   
double a2_30603 = nx_30548; double b2_30604 = 0.0; double u_30605 = nx_30548; double v_30606 = 0.0;
double h5_30607 = ({ Value t61777 = y12_30569->v; (num(t61777) - num(y02_30568->v)); });
for (Walk t61778(l_30565); t61778.next();) { Value e_30608 = t61778.now();
{
double x_30609 = Jmod(num(e_30608), nx_30548); double y_30610 = double(i32((num(e_30608) / nx_30548)) | i32(0.0));
if (less(Value(y_30610), add(y02_30568->v, Value((h5_30607 * 0.68))), 1)) {
{
(void)(a2_30603 = Jmin(a2_30603, x_30609));
(void)(b2_30604 = Jmax(b2_30604, (x_30609 + 1.0)));
}
}
if (less(Value(y_30610), add(y02_30568->v, Value((h5_30607 * 0.4))), 0)) {
{
(void)(u_30605 = Jmin(u_30605, x_30609));
(void)(v_30606 = Jmax(v_30606, (x_30609 + 1.0)));
}
}
}
}
return Value(({ double t61781 = ({ double t61779 = b2_30604; (t61779 - a2_30603); }); (t61781 < (0.42 * ({ double t61780 = v_30606; (t61780 - u_30605); }))); }));
}
// of2 98693
Value f3697(Value s2_30640) { 
Value u_30641 = s2_30640;
while (truthy(get(u_30641, NM(1108), SITE(38661)))) {
(void)(u_30641 = get(u_30641, NM(1108), SITE(38662)));
}
return get(u_30641, NM(1654), SITE(38663));
}
// y 98969
double f3743(double t_30937, Value a2_30929, Value b_30930) { 
return (num(({ Value t62146 = element(a2_30929, 1.0); add(t62146, Value((({ Value t62145 = element(b_30930, 1.0); (num(t62145) - num(element(a2_30929, 1.0))); }) * t_30937))); })) - (0.08 * std::sin((t_30937 * M_PI))));
}
// h4 99713
Value f3789(double e_31216, Box* n3_31196, Value s2_31197, Box* r_31212, Box* i_31213) { Globals& G = *now_; 
return ({ const Value t62723[] = {Value(({ double t62724 = (num(n3_31196->v) * 2.0); (t62724 + (less(s2_31197, Value(0.0), 1) ? 1.0 : 0.0)); })), r_31212->v, i_31213->v, Value(e_31216)}; call(G.hash_29, undefined, t62723, uint32_t(4)); });
}
// function 99979
Value w3810(const Call& c) { Globals& G = *now_; (void)c;     Value v_31402 = c[0]; 
return ({ const Value t63018[] = {v_31402, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t63018, uint32_t(3)); });
}
// function 102072
Value w3887(const Call& c) { (void)c;     Value v_31775 = c[0]; 
return ({ const Value t63473 = v_31775; ({ const Value t63474[] = {Value(1.0)}; invoke(t63473, NM(145), SITE(39663), t63474, uint32_t(1)); }); });
}
// uH 102185
Value f3901(Value p_31867, Value xH_31813, double kH_31812, double S37_31785, double yH_31814, double zH_31810, double TT_31787) { 
return listed({Value((num(add(xH_31813, Value((num(element(p_31867, 0.0)) * kH_31812)))) / S37_31785)), Value(((yH_31814 - ((num(element(p_31867, 2.0)) - zH_31810) * kH_31812)) / TT_31787))});
}
Value w3901(const Call& c) { (void)c; const Value xH_31813 = c.fn->held_()[0]; const double kH_31812 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double yH_31814 = num(c.fn->held_()[3]); const double zH_31810 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]); return Value(f3901(c[0], xH_31813, kH_31812, S37_31785, yH_31814, zH_31810, TT_31787)); }
// wide 102476
Value w3967(const Call& c) { (void)c;   const Value X__32017 = c.fn->held_()[0]; const Value skin2_32018 = c.fn->held_()[1]; const Value W6_31996 = c.fn->held_()[2]; const Value E2_31780 = c.fn->held_()[3]; const Value len_31791 = c.fn->held_()[4];  Value y_32201 = c[0]; 
return f3944(y_32201, ({ const Value t64467 = skin2_32018; ({ const Value t64468[] = {y_32201}; invoke(t64467, NM(330), SITE(40172), t64468, uint32_t(1)); }); }), W6_31996, E2_31780, len_31791);
}
// four2 102631
Value f3997(Value q2_32423, Value k_32424, Value n4_32425, Value uv_32426, double m4_32427, Value out__32026, Value shine3_32024, Value V3_31827, Value len_31791) { if (missing(m4_32427)) m4_32427 = 0.0; 
for (Walk t64553((truthy(({ const Value t64554[] = {element(q2_32423, 0.0), element(q2_32423, 1.0), element(q2_32423, 2.0), n4_32425}; call(out__32026, undefined, t64554, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64553.next();) { Value i_32428 = t64553.now();
(void)({ Value t64556 = element(q2_32423, i_32428); Value t64557 = (truthy(uv_32426) ? ({ const Value t64555[] = {element(q2_32423, i_32428)}; call(uv_32426, undefined, t64555, uint32_t(1)); }) : (equal(k_32424, Value(5.0)) ? shine3_32024 : listed({Value(0.0), Value(0.0)}))); f3917(t64556, t64557, (equal(k_32424, Value(5.0)) ? Value(0.0) : k_32424), m4_32427, n4_32425, V3_31827, len_31791); });
}
return undefined;
}
// function 125476
Value w4131(const Call& c) { (void)c;   const double s2_33066 = num(c.fn->held_()[0]);  const Value t66035 = listOf(c[0]); Value u_33073 = element(t66035, 0.0); Value v_33074 = element(t66035, 1.0); 
return listed({Value((num(u_33073) * s2_33066)), v_33074});
}
// function 127065
Value w4155(const Call& c) { (void)c;     const Value t66499 = listOf(c[0]); Value a2_33261 = element(t66499, 0.0); Value b_33262 = element(t66499, 1.0); 
return listed({Value((num(a2_33261) * 1.04)), Value((num(b_33262) * 1.04))});
}
// cyl2 127086
Value f4161(double a2_33274, Value p_33270, Value hot3_33272, Value s2_33271) { Globals& G = *now_; 
double c2_33275 = std::cos(a2_33274); double z_33276 = std::fabs(std::sin(a2_33274)); double y02_33277 = (0.2 * c2_33275); double y12_33278 = (0.62 * c2_33275); double w_33279 = 0.13; double lo_33280 = (Jmin(y02_33277, y12_33278) - ((w_33279 * z_33276) * 0.8)); double hi_33281 = (Jmax(y02_33277, y12_33278) + ((w_33279 * z_33276) * 0.8)); Value G14_33282 = ({ const Value t66534 = p_33270; ({ const Value t66535[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(2428)}), listed({Value(0.45), TX(2450)}), listed({Value(1.0), TX(2449)})}; invoke(t66534, NM(192), SITE(41194), t66535, uint32_t(7)); }); });
(void)({ const Value t66536 = p_33270; ({ const Value t66537[] = {Value((-0.13)), Value(lo_33280), Value(0.26), Value((hi_33281 - lo_33280)), G14_33282, G.INK6_3779, Value(0.02)}; invoke(t66536, NM(97), SITE(41195), t66537, uint32_t(7)); }); });
{ double y_33283 = (lo_33280 + 0.02);
for (; (y_33283 < hi_33281); (void)(y_33283 = (y_33283 + 0.026))) {
(void)({ const Value t66539 = p_33270; ({ const Value t66540[] = {listed({listed({Value((-0.135)), Value(y_33283)}), listed({Value(0.135), Value(y_33283)})}), TX(2442), Value(0.007)}; invoke(t66539, NM(156), SITE(41196), t66540, uint32_t(3)); }); });
} }
if (less(hot3_33272, Value(0.02), 1)) {
(void)({ const Value t66541 = p_33270; ({ const Value t66542[] = {Value((num(hot3_33272) * 0.55)), Value(function(w4162, "", 1, {Value(lo_33280), Value(hi_33281)}, 2))}; invoke(t66541, NM(952), SITE(41197), t66542, uint32_t(2)); }); });
}
if ((z_33276 > 0.7)) {
{
(void)({ const Value t66543 = p_33270; ({ const Value t66544[] = {Value(0.0), Value(((lo_33280 + hi_33281) / 2.0)), Value(0.085), TX(2451)}; invoke(t66543, NM(80), SITE(41198), t66544, uint32_t(4)); }); });
for (Walk t66545(listed({Value((-1.0)), Value(1.0)})); t66545.next();) { Value d_33285 = t66545.now();
(void)({ const Value t66546 = p_33270; ({ const Value t66547[] = {Value(((num(d_33285) * 0.075) - 0.04)), Value((((lo_33280 + hi_33281) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(2426), G.INK6_3779, Value(0.02)}; invoke(t66546, NM(97), SITE(41199), t66547, uint32_t(7)); }); });
}
}
} else {
{
double q2_33286 = ((c2_33275 > 0.0) ? hi_33281 : lo_33280);
(void)({ const Value t66548 = p_33270; ({ const Value t66549[] = {Value((-0.11)), Value((q2_33286 - ((c2_33275 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2426), G.INK6_3779, Value(0.015)}; invoke(t66548, NM(97), SITE(41200), t66549, uint32_t(7)); }); });
(void)({ const Value t66550 = p_33270; ({ const Value t66551[] = {Value(0.01), Value((q2_33286 - ((c2_33275 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2426), G.INK6_3779, Value(0.015)}; invoke(t66550, NM(97), SITE(41201), t66551, uint32_t(7)); }); });
(void)({ const Value t66552 = p_33270; ({ const Value t66553[] = {listed({listed({Value(0.12), Value(((c2_33275 > 0.0) ? lo_33280 : hi_33281))}), listed({Value(0.1), Value(q2_33286)})}), TX(2443), Value(0.014)}; invoke(t66552, NM(156), SITE(41202), t66553, uint32_t(3)); }); });
}
}
if (((c2_33275 < 0.0) && !equal(get(s2_33271, NM(1634), SITE(41203)), Value(0.0)))) {
{
(void)({ const Value t66554 = p_33270; ({ const Value t66555[] = {Value((-0.12)), Value((lo_33280 + 0.01)), Value(0.24), Value(0.028), G.EARTH_3782, Value(0.0)}; invoke(t66554, NM(97), SITE(41204), t66555, uint32_t(6)); }); });
(void)({ const Value t66556 = p_33270; ({ const Value t66557[] = {Value((-0.04)), Value((lo_33280 + 0.06)), Value(0.12), Value(0.022), G.CLOD_3783, Value(0.0)}; invoke(t66556, NM(97), SITE(41205), t66557, uint32_t(6)); }); });
(void)({ const Value t66558 = p_33270; ({ const Value t66559[] = {Value((-0.13)), Value((lo_33280 + 0.11)), Value(0.1), Value(0.02), G.EARTH_3782, Value(0.0)}; invoke(t66558, NM(97), SITE(41206), t66559, uint32_t(6)); }); });
}
}
return undefined;
}
// stride 127704
Value f4172(Value p_33345, Value amp_33346, Value run9_33347, Value o_33348) { Globals& G = *now_; 
double L2_33349 = ((truthy(run9_33347) ? G.RUNLONG_3839 : G.LONG5_3838) * num(amp_33346));
(void)({ const Value t66724 = (truthy(run9_33347) ? Value((0.855 - (0.03 * std::cos(({ double t66721 = ((num(p_33345) - 0.14) * 2.0); (t66721 * G.TAU60_3810); }))))) : ({ const Value t66722[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t66723 = ((num(p_33345) - 0.3) * 2.0); (t66723 * G.TAU60_3810); }))))), Value(Jmin(1.0, num(amp_33346)))}; call(G.mix13_3817, undefined, t66722, uint32_t(3)); })); put(o_33348, Value(0.0), t66724); t66724; });
{ double s2_33350 = 0.0;
for (; (s2_33350 < 2.0); (s2_33350 = (s2_33350 + 1.0))) {
{
Value c2_33351 = add(p_33345, Value((s2_33350 * 0.5))); double b_33352 = (3.0 + (s2_33350 * 3.0));
(void)f4170(c2_33351, Value(L2_33349), amp_33346, run9_33347);
(void)({ const Value t66726 = element(G._f_3850, 0.0); put(o_33348, Value(b_33352), t66726); t66726; });
(void)({ const Value t66727 = element(G._f_3850, 1.0); put(o_33348, Value((b_33352 + 1.0)), t66727); t66727; });
(void)({ const Value t66728 = element(G._f_3850, 2.0); put(o_33348, Value((b_33352 + 2.0)), t66728); t66728; });
double w_33353 = std::cos(({ Value t66729 = add(c2_33351, Value(0.53)); (num(t66729) * G.TAU60_3810); })); double ua_33354 = ({ double t66730 = (truthy(run9_33347) ? (5.0 + (34.0 * w_33353)) : ((-4.0) + ((17.0 * w_33353) * num(amp_33346)))); (t66730 * G.D5_3811); }); double el2_33355 = ({ double t66731 = (truthy(run9_33347) ? (88.0 + (14.0 * w_33353)) : (20.0 + ((11.0 * w_33353) * num(amp_33346)))); (t66731 * G.D5_3811); }); double h4_33356 = (9.0 + (s2_33350 * 2.0));
(void)({ const double t66733 = ({ double t66732 = (G.UA_3832 * std::sin(ua_33354)); (t66732 + (G.FA_3833 * std::sin((ua_33354 + el2_33355)))); }); put(o_33348, Value(h4_33356), Value(t66733)); t66733; });
(void)({ const double t66735 = ({ double t66734 = ((-G.UA_3832) * std::cos(ua_33354)); (t66734 - (G.FA_3833 * std::cos((ua_33354 + el2_33355)))); }); put(o_33348, Value((h4_33356 + 1.0)), Value(t66735)); t66735; });
}
} }
(void)({ const double t66737 = ({ double t66736 = (truthy(run9_33347) ? 12.0 : 2.5); (t66736 * G.D5_3811); }); put(o_33348, Value(1.0), Value(t66737)); t66737; });
(void)({ const double t66738 = 0.0; put(o_33348, Value(2.0), Value(t66738)); t66738; });
return undefined;
}
Value w4172(const Call& c) { (void)c;  return Value(f4172(c[0], c[1], c[2], c[3])); }
// function 139448
Value w4268(const Call& c) { (void)c;     Value f3_33996 = c[0]; 
return made(SHAPE(624), {f3_33996, Value(false)});
}
// week2 139725
Value f4276(Value s2_34021, Box* stamp3_33889, Box* die2_33895, Box* own8_33890, Box* fell_33945, Box* note2_33882, Box* cap3_33907, Box* RIVALS2_33881, Box* he2_33905, Box* his2_33906, Box* a2_33903) { Globals& G = *now_; 
Value now3_34022 = ({ const Value t68008[] = {s2_34021}; call(stamp3_33889->v, undefined, t68008, uint32_t(1)); }); Value f3_34023 = get(s2_34021, NM(1815), SITE(42210)); Value d_34024 = get(f3_34023, NM(1818), SITE(42211));
if (truthy(d_34024)) {
{
Value D9_34028 = ({ Value t68009 = G.DOOMED_162; element(t68009, get(d_34024, NM(107), SITE(42212))); }); Value c2_34029 = ({ const Value t68010[] = {s2_34021, get(d_34024, NM(1), SITE(42213))}; call(own8_33890->v, undefined, t68010, uint32_t(2)); });
if (truthy(({ const Value t68015 = ({ const Value t68014 = ({ Value t68012; t68012 = ({ const Value t68013 = c2_34029; if (t68013.none()) goto L68011; get(t68013, NM(1818), SITE(42214)); }); L68011: t68012; }); !truthy(t68014) ? t68014 : Value(equal(get(d_34024, NM(1459), SITE(42215)), TX(643))); }); !truthy(t68015) ? t68015 : Value((less(get(c2_34029, NM(1780), SITE(42216)), Value(0.0), 2) || less(get(c2_34029, NM(1800), SITE(42217)), Value(0.0), 2))); }))) {
(void)f4269(s2_34021, c2_34029, TX(2610), stamp3_33889, note2_33882);
}
if ((!truthy(c2_34029) && !equal(get(d_34024, NM(1459), SITE(42218)), TX(2606)))) {
{
if ((equal(get(d_34024, NM(1459), SITE(42219)), TX(643)) || equal(get(d_34024, NM(1459), SITE(42220)), TX(2576)))) {
(void)f4270(s2_34021, get(d_34024, NM(107), SITE(42221)));
} else {
(void)({ const Value t68016 = null; set(f3_34023, NM(1818), t68016, SITE(42222)); t68016; });
}
}
} else {
if (equal(get(d_34024, NM(1459), SITE(42223)), TX(2576))) {
(void)({ const Value t68017 = made(SHAPE(630), {TX(2605), get(d_34024, NM(107), SITE(42224)), get(D9_34028, NM(1831), SITE(42225)), get(D9_34028, NM(1832), SITE(42226)), listed({TX(2611), TX(2612)}), listed({TX(2613), TX(2614)})}); set(s2_34021, NM(735), t68017, SITE(42227)); t68017; });
} else {
if (truthy(({ const bool t68018 = ((equal(get(d_34024, NM(1459), SITE(42228)), TX(2615)) && less(get(d_34024, NM(6), SITE(42229)), now3_34022, 2)) && !truthy(get(s2_34021, NM(735), SITE(42230)))); !t68018 ? Value(t68018) : f4363(s2_34021, own8_33890, stamp3_33889); }))) {
(void)({ const Value t68019 = made(SHAPE(630), {TX(2590), get(d_34024, NM(107), SITE(42231)), (equal(get(D9_34028, NM(1752), SITE(42232)), TX(2618)) ? TX(2616) : TX(2617)), get(D9_34028, NM(1833), SITE(42233)), listed({TX(2619), get(D9_34028, NM(1834), SITE(42234))}), listed({TX(2620), TX(2621)})}); set(s2_34021, NM(735), t68019, SITE(42235)); t68019; });
} else {
if ((equal(get(d_34024, NM(1459), SITE(42236)), TX(2606)) && less(get(d_34024, NM(6), SITE(42237)), now3_34022, 2))) {
{
Value l_34030 = ({ const Value t68022 = ({ const Value t68020 = global(NM(2), SITE(42238)); ({ const Value t68021[] = {get(s2_34021, NM(1835), SITE(42239))}; invoke(t68020, NM(1114), SITE(42240), t68021, uint32_t(1)); }); }); invoke(t68022, NM(605), SITE(42241), nullptr, uint32_t(0)); }); Value n3_34031 = ({ const Value t68027 = ({ Value t68024; t68024 = ({ const Value t68026 = element(l_34030, std::floor(({ Value t68025 = f4277(Value(5.0), die2_33895, s2_34021, now3_34022); (num(t68025) * num(lengthOf(l_34030, SITE(42242)))); }))); if (t68026.none()) goto L68023; get(t68026, NM(86), SITE(42243)); }); L68023: t68024; }); truthy(t68027) ? t68027 : TX(2622); });
(void)({ const Value t68028[] = {s2_34021, glue({TX(2623), n3_34031, TX(2585), ({ const Value t68029[] = {get(D9_34028, NM(112), SITE(42244))}; call(cap3_33907->v, undefined, t68029, uint32_t(1)); }), TX(183), get(D9_34028, NM(1836), SITE(42245)), TX(2624)})}; call(note2_33882->v, undefined, t68028, uint32_t(2)); });
(void)f4270(s2_34021, get(d_34024, NM(107), SITE(42246)));
}
}
}
}
}
}
}
Value t_34026 = ({ Value t68031; t68031 = ({ const Value t68032 = get(f3_34023, NM(1826), SITE(42247)); if (t68032.none()) goto L68030; ({ const Value t68033[] = {Value(function(w4278, "", 1, {now3_34022}, 2))}; invoke(t68032, NM(326), SITE(42248), t68033, uint32_t(1)); }); }); L68030: t68031; });
if (truthy(t_34026)) {
{
(void)({ const Value t68034[] = {s2_34021, ({ Value t68040 = get(({ Value t68035 = G.DOOMED_162; element(t68035, get(t_34026, NM(107), SITE(42249))); }), NM(1837), SITE(42250)); element(t68040, ({ const Value t68036 = t_34026; const double t68038 = num(get(t68036, NM(86), SITE(42251))); const double t68039 = (t68038 + 1.0); set(t68036, NM(86), Value(t68039), SITE(42252)); t68038; })); })}; call(note2_33882->v, undefined, t68034, uint32_t(2)); });
(void)({ const Value t68042 = ({ Value t68041 = add(now3_34022, Value(5.0)); add(t68041, Value(std::floor((num(f4277(Value(6.0), die2_33895, s2_34021, now3_34022)) * 6.0)))); }); set(t_34026, NM(6), t68042, SITE(42253)); t68042; });
}
}
if ((!truthy(get(s2_34021, NM(735), SITE(42254))) && less(now3_34022, Value(3.0), 1))) {
for (Keys t68043(G.KITS_161); t68043.next();) { Value k_34033 = t68043.now();
{
if (truthy(({ const Value t68050 = ({ const Value t68048 = element(f4311(s2_34021), k_34033); truthy(t68048) ? t68048 : Value(less(({ const Value t68047 = ({ Value t68045; t68045 = ({ const Value t68046 = get(f3_34023, NM(1828), SITE(42255)); if (t68046.none()) goto L68044; element(t68046, k_34033); }); L68044: t68045; }); truthy(t68047) ? t68047 : Value(0.0); }), now3_34022, 1)); }); truthy(t68050) ? t68050 : Value(({ Value t68049 = get(s2_34021, NM(18), SITE(42256)); less(t68049, Value((12.0 * num(get(element(G.KITS_161, k_34033), NM(1838), SITE(42257))))), 0); })); }))) {
continue;
}
Value mine4_34034 = ({ const Value t68051 = get(s2_34021, NM(1363), SITE(42258)); ({ const Value t68052[] = {Value(function(w4279, "", 1, {k_34033}, 2))}; invoke(t68051, NM(8), SITE(42259), t68052, uint32_t(1)); }); });
if (({ Value t68055 = f4277(get(element(G.KITS_161, k_34033), NM(31), SITE(42260)), die2_33895, s2_34021, now3_34022); less(t68055, Value((truthy(mine4_34034) ? 0.4 : (0.25 / num(lengthOf(({ const Value t68053 = global(NM(2), SITE(42261)); ({ const Value t68054[] = {G.KITS_161}; invoke(t68053, NM(415), SITE(42262), t68054, uint32_t(1)); }); }), SITE(42263)))))), 1); })) {
continue;
}
Value r_34035 = ({ const Value t68058 = ({ const Value t68056 = global(NM(2), SITE(42264)); ({ const Value t68057[] = {RIVALS2_33881->v}; invoke(t68056, NM(415), SITE(42265), t68057, uint32_t(1)); }); }); ({ const Value t68059[] = {Value(function(w4280, "", 1, {s2_34021}, 2))}; invoke(t68058, NM(4), SITE(42266), t68059, uint32_t(1)); }); }); Value ways2_34036 = ({ Arr* t68060 = array(4); t68060->push(TX(2248)); spread(t68060, (less(get(get(s2_34021, NM(1839), SITE(42267)), NM(1840), SITE(42268)), Value(0.0), 0) ? listed({TX(1117)}) : Value(array()))); spread(t68060, (truthy(lengthOf(get(s2_34021, NM(1363), SITE(42269)), SITE(42270))) ? listed({TX(190)}) : Value(array()))); spread(t68060, (truthy(lengthOf(r_34035, SITE(42271))) ? listed({TX(2625)}) : Value(array()))); Value{t68060}; }); Value w_34037 = element(ways2_34036, std::floor(({ Value t68061 = f4277(Value(9.0), die2_33895, s2_34021, now3_34022); (num(t68061) * num(lengthOf(ways2_34036, SITE(42272)))); }))); Value R3_34038 = element(RIVALS2_33881->v, element(r_34035, std::floor(({ Value t68062 = f4277(Value(11.0), die2_33895, s2_34021, now3_34022); (num(t68062) * num(lengthOf(r_34035, SITE(42273)))); })))); const Value t68063 = listOf(element(get(element(G.KITS_161, k_34033), NM(1784), SITE(42274)), w_34037)); Value title_34040 = element(t68063, 0.0); Value text2_34041 = element(t68063, 1.0);
(void)({ const Value t68065 = made(SHAPE(632), {TX(2586), k_34033, f4281(title_34040, R3_34038, he2_33905, his2_33906), f4281(text2_34041, R3_34038, he2_33905, his2_33906), listed({TX(2626), (truthy(mine4_34034) ? TX(2627) : glue({TX(2628), ({ const Value t68064[] = {get(element(G.KITS_161, k_34033), NM(31), SITE(42275))}; call(a2_33903->v, undefined, t68064, uint32_t(1)); }), TX(2624)}))}), listed({TX(2629), TX(2630)})}); set(s2_34021, NM(735), t68065, SITE(42276)); t68065; });
break;
}
}
}
return undefined;
}
Value w4276(const Call& c) { (void)c; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_33895 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_33945 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_33881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_33905 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_33906 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_33903 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4276(c[0], stamp3_33889, die2_33895, own8_33890, fell_33945, note2_33882, cap3_33907, RIVALS2_33881, he2_33905, his2_33906, a2_33903)); }
// driveOffers 140621
Value f4458(Value s2_34572) { Globals& G = *now_; 
if ((less(get(s2_34572, NM(18), SITE(43743)), Value(30.0), 0) || !truthy(({ const Value t69708[] = {s2_34572, Value((0.22 + (num(get(s2_34572, NM(18), SITE(43744))) / 300.0)))}; call(G.hit_4157, undefined, t69708, uint32_t(2)); })))) {
return Value(array());
}
Value sat_34573 = ({ const Value t69709[] = {get(s2_34572, NM(1789), SITE(43745))}; call(G.SATURDAY_4196, undefined, t69709, uint32_t(1)); }); Value o_34574 = Value(array());
if (truthy(({ const Value t69710 = sat_34573; ({ const Value t69711[] = {TX(2928)}; invoke(t69710, NM(241), SITE(43746), t69711, uint32_t(1)); }); }))) {
(void)({ const Value t69712 = o_34574; ({ Arr* t69713 = array(3); spread(t69713, (less(get(s2_34572, NM(18), SITE(43747)), Value(45.0), 3) ? listed({made(SHAPE(697), {({ const Value t69714[] = {s2_34572, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4155, undefined, t69714, uint32_t(2)); }), TX(2929), TX(2930)})}) : Value(array()))); spread(t69713, (less(get(s2_34572, NM(18), SITE(43748)), Value(38.0), 3) ? listed({made(SHAPE(697), {Value(1.0), TX(2931), TX(2932)})}) : Value(array()))); t69713->push(made(SHAPE(697), {Value(7.0), TX(2933), TX(2934)})); const Value t69713r = invoke(t69712, NM(5), SITE(43749), t69713->a, uint32_t(t69713->n)); keep(t69713); t69713r; }); });
}
if (truthy(({ const Value t69717 = ({ const Value t69715 = sat_34573; ({ const Value t69716[] = {TX(511)}; invoke(t69715, NM(241), SITE(43750), t69716, uint32_t(1)); }); }); !truthy(t69717) ? t69717 : Value(less(get(s2_34572, NM(18), SITE(43751)), Value(40.0), 3)); }))) {
(void)({ const Value t69718 = o_34574; ({ const Value t69719[] = {made(SHAPE(697), {Value(1.0), TX(2931), TX(2935)}), made(SHAPE(697), {Value(13.0), TX(2936), TX(2935)})}; invoke(t69718, NM(5), SITE(43752), t69719, uint32_t(2)); }); });
}
Value d_34575 = ({ const Value t69720[] = {s2_34572, (truthy(lengthOf(o_34574, SITE(43753))) ? o_34574 : listed({null}))}; call(G.pick4_4155, undefined, t69720, uint32_t(2)); });
if ((!truthy(d_34575) || ({ Value t69723 = get(({ Value t69721 = get(s2_34572, NM(1841), SITE(43754)); element(t69721, get(d_34575, NM(1682), SITE(43755))); }), NM(892), SITE(43756)); less(t69723, ({ const Value t69722[] = {s2_34572}; call(G.stamp2_4243, undefined, t69722, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t69724 = object(3); copyInto(t69724, d_34575); t69724->put(NM(14), Value(0.4)); t69724->put(NM(1891), ({ const Value t69725[] = {Value(Jmin(2500.0, (num(get(({ Value t69726 = G.CARS3_4161; element(t69726, get(d_34575, NM(78), SITE(43757))); }), NM(1878), SITE(43758))) * 0.03)))}; call(G.round52_4151, undefined, t69725, uint32_t(1)); })); Value{t69724}; })});
}
// function 140729
Value w4467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34599 = c.fn->held_()[0];  Value id2_34607 = c[0]; 
return Value(({ Value t69823 = get(element(get(s2_34599, NM(1841), SITE(43844)), id2_34607), NM(892), SITE(43845)); less(t69823, ({ const Value t69822[] = {s2_34599}; call(G.stamp2_4243, undefined, t69822, uint32_t(1)); }), 2); }));
}
// crash 142094
Value f4525(Value s2_34824, Value e_34825, Value car3_34826, double kmh_34827, Value notes_34828, Value out7_34829) { Globals& G = *now_; 
Value c2_34830 = ({ Value t70713 = G.CARS3_4161; element(t70713, get(car3_34826, NM(78), SITE(44809))); }); Value part_34831 = ({ const Value t70714[] = {Value(Jpow((kmh_34827 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp28_4146, undefined, t70714, uint32_t(3)); }); double v0_34832 = (truthy(c2_34830) ? f4395(car3_34826) : 0.0); Value body0_34833 = get(car3_34826, NM(31), SITE(44810)); Value cost_34834 = (truthy(c2_34830) ? ({ const Value t70715[] = {({ Value t70717 = ({ const Value t70716[] = {get(car3_34826, NM(78), SITE(44811)), Value((90.0 * num(part_34831)))}; call(G.bodyBill_4234, undefined, t70716, uint32_t(2)); }); add(t70717, Value(((num(part_34831) * num(get(c2_34830, NM(1878), SITE(44812)))) * 0.15))); })}; call(G.round52_4151, undefined, t70715, uint32_t(1)); }) : Value(0.0)); bool tot_34835 = (truthy(c2_34830) ? less(cost_34834, Value((v0_34832 * 0.75)), 1) : less(part_34831, Value(0.5), 1));
(void)({ const Value t70718[] = {s2_34824, Value((tot_34835 ? (-3.0) : (-1.0)))}; call(G.known2_4221, undefined, t70718, uint32_t(2)); });
(void)f4463(s2_34824, TX(1667), undefined);
(void)({ const bool t70719 = true; set(out7_34829, NM(1412), Value(t70719), SITE(44813)); t70719; });
(void)({ const double t70721 = Jmax((tot_34835 ? 5.0 : 30.0), ({ Value t70720 = get(car3_34826, NM(31), SITE(44814)); (num(t70720) - (90.0 * num(part_34831))); })); set(car3_34826, NM(31), Value(t70721), SITE(44815)); t70721; });
if ((less(part_34831, Value(0.25), 1) || tot_34835)) {
(void)({ const Value t70723 = out7_34829; Value t70722 = get(t70723, NM(1993), SITE(44816)); if (!truthy(t70722)) { t70722 = (tot_34835 ? TX(3104) : TX(3105)); set(t70723, NM(1993), t70722, SITE(44817)); } t70722; });
}
(void)({ const Value t70724 = get(e_34825, NM(1904), SITE(44818)); ({ const Value t70725[] = {(tot_34835 ? TX(3106) : TX(3107))}; invoke(t70724, NM(5), SITE(44819), t70725, uint32_t(1)); }); });
if (truthy(({ const Value t70726 = get(e_34825, NM(878), SITE(44820)); !truthy(t70726) ? t70726 : Value(!truthy(get(e_34825, NM(14), SITE(44821)))); }))) {
{
(void)({ const Value t70727 = notes_34828; ({ const Value t70728[] = {TX(3108)}; invoke(t70727, NM(5), SITE(44822), t70728, uint32_t(1)); }); });
(void)({ const Value t70729[] = {s2_34824, Value((-12.0))}; call(G.known2_4221, undefined, t70729, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_34826, NM(1842), SITE(44823)))) {
{
Value bill_34836 = ({ const Value t70730[] = {Value(Jmin(num(get(car3_34826, NM(1891), SITE(44824))), num(cost_34834)))}; call(G.round52_4151, undefined, t70730, uint32_t(1)); });
(void)f4391(s2_34824, Value((-num(bill_34836))), TX(2884));
(void)({ const Value t70731 = notes_34828; ({ const Value t70732[] = {glue({({ const Value t70733[] = {bill_34836}; call(G.money_4150, undefined, t70733, uint32_t(1)); }), TX(3109)})}; invoke(t70731, NM(5), SITE(44825), t70732, uint32_t(1)); }); });
(void)({ const Value t70734[] = {s2_34824, glue({TX(3110), (truthy(get(e_34825, NM(14), SITE(44828))) ? glue({get(({ Value t70735 = G.RIVALS_4204; element(t70735, get(e_34825, NM(924), SITE(44826))); }), NM(86), SITE(44827)), TX(3111)}) : TX(3112)), TX(183), ({ const Value t70736[] = {get(car3_34826, NM(78), SITE(44829))}; call(G.carName_4167, undefined, t70736, uint32_t(1)); }), TX(3113), Value(Jround(kmh_34827)), TX(3114), ({ const Value t70737[] = {bill_34836}; call(G.money_4150, undefined, t70737, uint32_t(1)); }), TX(2624)}), TX(2577)}; call(G.note_4217, undefined, t70734, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t70738 = get(e_34825, NM(816), SITE(44830)); !truthy(t70738) ? t70738 : Value(!truthy(get(e_34825, NM(2000), SITE(44831)))); }))) {
{
({ const Value t70739 = s2_34824; const Value t70741 = get(t70739, NM(1892), SITE(44832)); const double t70742 = (num(t70741) + 1.0); set(t70739, NM(1892), Value(t70742), SITE(44833)); t70742; });
(void)({ const double t70743 = 0.0; set(s2_34824, NM(1893), Value(t70743), SITE(44834)); t70743; });
(void)({ const double t70744 = Jmin(5.0, num(add(get(s2_34824, NM(1891), SITE(44835)), Value(1.0)))); set(s2_34824, NM(1891), Value(t70744), SITE(44836)); t70744; });
if (less(get(s2_34824, NM(1892), SITE(44837)), Value(3.0), 3)) {
{
(void)({ const Value t70746 = add(({ const Value t70745[] = {s2_34824}; call(G.stamp2_4243, undefined, t70745, uint32_t(1)); }), Value(12.0)); set(s2_34824, NM(1894), t70746, SITE(44838)); t70746; });
}
}
if (tot_34835) {
{
double v_34837 = (truthy(get(car3_34826, NM(1955), SITE(44841))) ? 0.0 : Jmax(0.0, ({ Value t70747 = get(e_34825, NM(1972), SITE(44839)); (num(t70747) - num(get(e_34825, NM(1115), SITE(44840)))); })));
(void)f4391(s2_34824, Value(v_34837), TX(3066));
(void)({ const Value t70750 = ({ const Value t70748 = get(s2_34824, NM(1363), SITE(44842)); ({ const Value t70749[] = {Value(function(w4526, "", 1, {car3_34826}, 2))}; invoke(t70748, NM(4), SITE(44843), t70749, uint32_t(1)); }); }); set(s2_34824, NM(1363), t70750, SITE(44844)); t70750; });
(void)({ const bool t70752 = ({ const bool t70751 = true; set(e_34825, NM(1412), Value(t70751), SITE(44845)); t70751; }); set(e_34825, NM(896), Value(t70752), SITE(44846)); t70752; });
(void)({ const Value t70753 = notes_34828; ({ const Value t70754[] = {(truthy(get(car3_34826, NM(1955), SITE(44847))) ? TX(3115) : glue({TX(3116), ({ const Value t70755[] = {Value(v_34837)}; call(G.money_4150, undefined, t70755, uint32_t(1)); }), TX(3117)}))}; invoke(t70753, NM(5), SITE(44848), t70754, uint32_t(1)); }); });
(void)({ const Value t70756[] = {s2_34824, glue({TX(3118), ({ const Value t70757[] = {get(car3_34826, NM(78), SITE(44849)), ({ const Value t70758[] = {e_34825, car3_34826}; call(G.foreign_4173, undefined, t70758, uint32_t(2)); })}; call(G.the_4171, undefined, t70757, uint32_t(2)); }), TX(3113), Value(Jround(kmh_34827)), TX(3119), ({ const Value t70759[] = {Value(v_34837)}; call(G.money_4150, undefined, t70759, uint32_t(1)); }), TX(3120)}), TX(2577)}; call(G.note_4217, undefined, t70756, uint32_t(3)); });
}
} else {
{
double v_34839 = Jmax(0.0, (num(cost_34834) - num(get(e_34825, NM(1115), SITE(44850)))));
(void)f4391(s2_34824, Value((-Jmin(num(cost_34834), num(get(e_34825, NM(1115), SITE(44851)))))), TX(2884));
(void)({ const Value t70760 = body0_34833; set(car3_34826, NM(31), t70760, SITE(44852)); t70760; });
(void)({ const Value t70762 = add(({ const Value t70761[] = {s2_34824}; call(G.stamp2_4243, undefined, t70761, uint32_t(1)); }), Value(1.0)); set(car3_34826, NM(892), t70762, SITE(44853)); t70762; });
(void)({ const Value t70765 = glue({({ const Value t70763[] = {get(car3_34826, NM(78), SITE(44854)), ({ const Value t70764[] = {e_34825, car3_34826}; call(G.foreign_4173, undefined, t70764, uint32_t(2)); })}; call(G.The_4172, undefined, t70763, uint32_t(2)); }), TX(3121)}); set(car3_34826, NM(1765), t70765, SITE(44855)); t70765; });
(void)({ const Value t70766 = notes_34828; ({ const Value t70767[] = {glue({TX(3122), ({ const Value t70768[] = {Value(v_34839)}; call(G.money_4150, undefined, t70768, uint32_t(1)); }), TX(3123), ({ const Value t70769[] = {Value(Jmin(num(cost_34834), num(get(e_34825, NM(1115), SITE(44856)))))}; call(G.money_4150, undefined, t70769, uint32_t(1)); }), TX(2624)})}; invoke(t70766, NM(5), SITE(44857), t70767, uint32_t(1)); }); });
(void)({ const Value t70770[] = {s2_34824, glue({TX(3124), Value(Jround(kmh_34827)), TX(3125), ({ const Value t70771[] = {Value(v_34839)}; call(G.money_4150, undefined, t70771, uint32_t(1)); }), TX(3126)}), TX(2577)}; call(G.note_4217, undefined, t70770, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t70772 = notes_34828; ({ const Value t70773[] = {(truthy(get(e_34825, NM(816), SITE(44858))) ? TX(3127) : TX(3128))}; invoke(t70772, NM(5), SITE(44859), t70773, uint32_t(1)); }); });
(void)({ const Value t70774[] = {s2_34824, (tot_34835 ? glue({TX(3118), ({ const Value t70775[] = {get(car3_34826, NM(78), SITE(44860)), ({ const Value t70776[] = {e_34825, car3_34826}; call(G.foreign_4173, undefined, t70776, uint32_t(2)); })}; call(G.the_4171, undefined, t70775, uint32_t(2)); }), TX(3113), Value(Jround(kmh_34827)), TX(3129), (truthy(get(e_34825, NM(816), SITE(44861))) ? TX(3130) : TX(3131))}) : glue({TX(3124), Value(Jround(kmh_34827)), TX(3132), ({ const Value t70777[] = {get(car3_34826, NM(78), SITE(44862)), ({ const Value t70778[] = {e_34825, car3_34826}; call(G.foreign_4173, undefined, t70778, uint32_t(2)); })}; call(G.the_4171, undefined, t70777, uint32_t(2)); }), TX(2585), (truthy(get(e_34825, NM(816), SITE(44863))) ? TX(3133) : TX(3134))})), TX(2577)}; call(G.note_4217, undefined, t70774, uint32_t(3)); });
if (tot_34835) {
{
Value v_34840 = (truthy(get(car3_34826, NM(1955), SITE(44866))) ? Value(0.0) : ({ const Value t70779[] = {Value((num(get(({ Value t70780 = G.CARS3_4161; element(t70780, get(car3_34826, NM(78), SITE(44864))); }), NM(1874), SITE(44865))) * 0.12))}; call(G.round52_4151, undefined, t70779, uint32_t(1)); }));
(void)f4391(s2_34824, v_34840, TX(3135));
(void)({ const Value t70783 = ({ const Value t70781 = get(s2_34824, NM(1363), SITE(44867)); ({ const Value t70782[] = {Value(function(w4527, "", 1, {car3_34826}, 2))}; invoke(t70781, NM(4), SITE(44868), t70782, uint32_t(1)); }); }); set(s2_34824, NM(1363), t70783, SITE(44869)); t70783; });
(void)({ const bool t70785 = ({ const bool t70784 = true; set(e_34825, NM(1412), Value(t70784), SITE(44870)); t70784; }); set(e_34825, NM(896), Value(t70785), SITE(44871)); t70785; });
(void)({ const Value t70786 = notes_34828; ({ const Value t70787[] = {(truthy(get(car3_34826, NM(1955), SITE(44872))) ? TX(3136) : glue({TX(3137), ({ const Value t70788[] = {v_34840}; call(G.money_4150, undefined, t70788, uint32_t(1)); }), TX(2624)}))}; invoke(t70786, NM(5), SITE(44873), t70787, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 143559
Value w4656(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35276 = c[0]; 
return ({ const Value t72227[] = {p2_35276}; call(G.bench_3746, undefined, t72227, uint32_t(1)); });
}
// function 143568
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35281 = c[0]; 
return ({ const Value t72235[] = {p3_35281, Value(2.0)}; call(G.lying2_3723, undefined, t72235, uint32_t(2)); });
}
// function 144870
Value w4767(const Call& c) { (void)c;   const Value p2_35681 = c.fn->held_()[0];  const Value t73062 = listOf(c[0]); Value a2_35682 = element(t73062, 0.0); Value w2_35683 = element(t73062, 1.0); Value h5_35684 = element(t73062, 2.0); Value q3_35685 = element(t73062, 3.0); Value n3_35686 = c[1]; 
(void)({ const Value t73063 = p2_35681; ({ const Value t73064[] = {a2_35682, Value(0.0), w2_35683, h5_35684, TX(3722), TX(3723), Value(0.02)}; invoke(t73063, NM(97), SITE(46613), t73064, uint32_t(7)); }); });
(void)({ const Value t73065 = p2_35681; ({ const Value t73066[] = {add(a2_35682, Value(0.008)), Value(0.006), Value((num(w2_35683) - 0.016)), Value((num(h5_35684) * (0.35 + (0.1 * Jmod((num(n3_35686) * 3.0), 5.0))))), element(listed({TX(3724), TX(3550), TX(3458), TX(3725), TX(3726), TX(3724), TX(3727)}), n3_35686), Value(0.0)}; invoke(t73065, NM(97), SITE(46614), t73066, uint32_t(6)); }); });
(void)({ const Value t73067 = p2_35681; ({ const Value t73068[] = {Value((num(a2_35682) - 0.004)), Value((num(h5_35684) - 0.015)), add(w2_35683, Value(0.008)), Value(0.022), ({ Value t73069 = listed({TX(2399), TX(2407), TX(2401)}); element(t73069, Jmod(num(n3_35686), 3.0)); })}; invoke(t73067, NM(97), SITE(46615), t73068, uint32_t(5)); }); });
(void)({ const Value t73070 = p2_35681; ({ const Value t73071[] = {add(a2_35682, Value(0.012)), Value((num(h5_35684) * 0.3)), Value((num(w2_35683) - 0.024)), Value(0.042), TX(3711), Value(0.0)}; invoke(t73070, NM(97), SITE(46616), t73071, uint32_t(6)); }); });
(void)({ const Value t73072 = p2_35681; ({ const Value t73073[] = {q3_35685, add(a2_35682, Value((num(w2_35683) / 2.0))), Value(((num(h5_35684) * 0.3) + 0.01)), Value(0.026), TX(3713)}; invoke(t73072, NM(93), SITE(46617), t73073, uint32_t(5)); }); });
return undefined;
}
// function 144952
Value w4778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35611 = c.fn->held_()[0];  Value p2_35711 = c[0]; 
return ({ const Value t73190[] = {p2_35711, made(SHAPE(773), {get(s2_35611, NM(240), SITE(46671))})}; call(G.covered_4469, undefined, t73190, uint32_t(2)); });
}
// function 145357
Value w4813(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35805 = c.fn->held_()[0];  Value p2_35813 = c[0]; 
return ({ const Value t73410[] = {p2_35813, y_35805}; call(G.boxjack_3742, undefined, t73410, uint32_t(2)); });
}
// function 147149
Value w4945(const Call& c) { Globals& G = *now_; (void)c;     Value i_36233 = c[0]; 
return listed({Value((std::cos(((num(i_36233) * num(G.TAU72_4580)) / 6.0)) * 0.007)), Value((std::sin(((num(i_36233) * num(G.TAU72_4580)) / 6.0)) * 0.007))});
}
// function 147210
Value w4953(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_36264 = c.fn->held_()[0]; const Value i_36271 = c.fn->held_()[1]; const Value j_36272 = c.fn->held_()[2];  Value q2_36274 = c[0]; Value k_36275 = c[1]; 
return (truthy(k_36275) ? ({ Value t74897 = ({ const Value t74896[] = {element(element(Q_36264, i_36271), 1.0), element(element(Q_36264, j_36272), 1.0), Value(0.3)}; call(G.mix25_4577, undefined, t74896, uint32_t(3)); }); add(t74897, Value((truthy(i_36271) ? 0.02 : 0.01))); }) : q2_36274);
}
// view 147708
Value w4971(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36306 = c.fn->held_()[0]; const double y02_36307 = num(c.fn->held_()[1]);  Value t_36311 = c[0]; 
return (less(t_36311, Value(7.6), 0) ? listed({X_36306, Value(1.0), ({ const Value t75058[] = {Value(1.45), Value(1.7), ({ const Value t75059[] = {t_36311, Value(0.0), Value(6.0)}; call(G.S19_4582, undefined, t75059, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75058, uint32_t(3)); })}) : (less(t_36311, Value(13.1), 0) ? listed({({ const Value t75060[] = {Value((num(X_36306) - 0.05)), add(X_36306, Value(0.1)), ({ const Value t75061[] = {t_36311, Value(10.0), Value(11.4)}; call(G.S19_4582, undefined, t75061, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75060, uint32_t(3)); }), ({ const Value t75062[] = {Value(0.36), Value((y02_36307 + 0.1)), ({ const Value t75063[] = {t_36311, Value(10.0), Value(11.4)}; call(G.S19_4582, undefined, t75063, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75062, uint32_t(3)); }), ({ const Value t75064[] = {Value(4.6), Value(5.2), ({ const Value t75065[] = {t_36311, Value(10.0), Value(11.4)}; call(G.S19_4582, undefined, t75065, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75064, uint32_t(3)); })}) : listed({X_36306, Value(1.0), Value(1.6)})));
}
// function 147897
Value w5010(const Call& c) { (void)c;     Value p2_36430 = c[0]; 
return ({ const Value t75314 = p2_36430; ({ const Value t75315[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(2396), Value(0.035)}; invoke(t75314, NM(215), SITE(47797), t75315, uint32_t(3)); }); });
}
// function 148602
Value w5190(const Call& c) { (void)c;   const Value h4_37066 = c.fn->held_()[0]; const Value i_37062 = c.fn->held_()[1]; const double swing3_37067 = num(c.fn->held_()[2]); const Value c2_37057 = c.fn->held_()[3];  Value p_37069 = c[0]; 
return ({ const Value t76437 = h4_37066; ({ const Value t76438[] = {p_37069, i_37062, made(SHAPE(786), {Value(swing3_37067), ({ const bool t76439 = equal(get(c2_37057, NM(877), SITE(48539)), TX(2708)); !t76439 ? Value(t76439) : Value(0.0); })})}; invoke(t76437, NM(271), SITE(48540), t76438, uint32_t(3)); }); });
}
// function 148619
Value w5194(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37085 = c.fn->held_()[0]; const double F6_37075 = num(c.fn->held_()[1]);  Value p2_37091 = c[0]; 
return ({ const Value t76464[] = {p2_37091, Value((num(y_37085) - F6_37075))}; call(G.boxjack_3742, undefined, t76464, uint32_t(2)); });
}
// function 151365
Value w5306(const Call& c) { (void)c;   const Value s2_37569 = c.fn->held_()[0];  Value q3_37580 = c[0]; 
return ({ const Value t77368 = get(q3_37580, NM(1952), SITE(49183)); !truthy(t77368) ? t77368 : Value(!truthy(({ Value t77364; t77364 = ({ const Value t77367 = ({ const Value t77365 = get(s2_37569, NM(1654), SITE(49184)); ({ const Value t77366[] = {Value(function(w5307, "", 1, {q3_37580}, 2))}; invoke(t77365, NM(326), SITE(49185), t77366, uint32_t(1)); }); }); if (t77367.none()) goto L77363; get(t77367, NM(1952), SITE(49186)); }); L77363: t77364; }))); });
}
// function 108
Value w5484(const Call& c) { (void)c;      
return undefined;
}
// function 246
Value w5499(const Call& c) { (void)c;   const Value G14_38160 = c.fn->held_()[0];  Value b_38175 = c[0]; Value i_38176 = c[1]; Value a2_38177 = c[2]; 
return lengthOf(({ const Value t79681 = G14_38160; ({ const Value t79682[] = {Value(function(w5500, "", 1, {b_38175, a2_38177, i_38176}, 2))}; invoke(t79681, NM(4), SITE(51648), t79682, uint32_t(1)); }); }), SITE(51649));
}
// wantOf 509
Value w5542(const Call& c) { Globals& G = *now_; (void)c;     Value land_38288 = c[0]; Value R3_38289 = c[1]; Value road6_38290 = c[2]; 
Value a2_38291 = ({ const Value t79929 = ({ Value t79926; t79926 = ({ const Value t79928 = ({ Value t79927 = G.USE_45; element(t79927, get(land_38288, NM(1), SITE(51840))); }); if (t79928.none()) goto L79925; element(t79928, road6_38290); }); L79925: t79926; }); truthy(t79929) ? t79929 : Value(object()); }); Value b_38292 = ({ const Value t79931 = get(R3_38289, NM(2359), SITE(51841)); truthy(t79931) ? t79931 : ((equal(get(R3_38289, NM(380), SITE(51843)), Value(3.0)) && equal(road6_38290, TX(161))) ? made(SHAPE(987), {Value(1.0)}) : ((equal(get(R3_38289, NM(380), SITE(51842)), Value(2.0)) && !equal(road6_38290, TX(161))) ? ({ Obj* t79930 = object(1); { const Name k_ = nameOf((equal(road6_38290, TX(97)) ? TX(1970) : TX(4649))); t79930->put(k_, Value(1.0)); } Value{t79930}; }) : null)); });
return (truthy(b_38292) ? b_38292 : a2_38291);
}
// soilOf 593
Value w5545(const Call& c) { Globals& G = *now_; (void)c;     Value land_38300 = c[0]; Value R3_38301 = c[1]; 
return ({ const Value t79946 = ({ const Value t79945 = get(R3_38301, NM(1106), SITE(51847)); truthy(t79945) ? t79945 : ({ Value t79942; t79942 = ({ const Value t79944 = ({ Value t79943 = G.DIRT_58; element(t79943, get(land_38300, NM(1), SITE(51848))); }); if (t79944.none()) goto L79941; get(t79944, NM(199), SITE(51849)); }); L79941: t79942; }); }); truthy(t79946) ? t79946 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// back 1166
Value w5593(const Call& c) { (void)c; Value self = c.self;    Value kind3_38717 = c[0]; Value v_38718 = c[1]; 
const Value t80745 = listOf(element(get(self, NM(524), SITE(52517)), kind3_38717)); Value k_38719 = element(t80745, 0.0); Value t80746 = element(t80745, 2.0); if (t80746.undef()) t80746 = Value(0.0); Value p_38720 = t80746;
return Value(((num(v_38718) - num(p_38720)) / num(k_38719)));
}
// at 1173
Value w5594(const Call& c) { (void)c;     Value xs_38721 = c[0]; Value ys_38722 = c[1]; Value x_38723 = c[2]; 
if (less(x_38723, element(xs_38721, 0.0), 2)) {
return element(ys_38722, 0.0);
}
{ double i_38725 = 1.0;
for (; ({ double t80748 = i_38725; less(Value(t80748), lengthOf(xs_38721, SITE(52518)), 0); }); (i_38725 = (i_38725 + 1.0))) {
if (less(x_38723, element(xs_38721, i_38725), 2)) {
return ({ Value t80753 = element(ys_38722, (i_38725 - 1.0)); add(t80753, Value(({ double t80752 = ({ double t80750 = ({ Value t80749 = element(ys_38722, i_38725); (num(t80749) - num(element(ys_38722, (i_38725 - 1.0)))); }); (t80750 * (num(x_38723) - num(element(xs_38721, (i_38725 - 1.0))))); }); (t80752 / ({ Value t80751 = element(xs_38721, i_38725); (num(t80751) - num(element(xs_38721, (i_38725 - 1.0)))); })); }))); });
}
} }
double n3_38724 = (num(lengthOf(xs_38721, SITE(52519))) - 1.0);
return Value(Jmax(0.0, num(({ Value t80758 = element(ys_38722, n3_38724); add(t80758, Value(({ double t80757 = ({ double t80755 = ({ Value t80754 = element(ys_38722, n3_38724); (num(t80754) - num(element(ys_38722, (n3_38724 - 1.0)))); }); (t80755 * (num(x_38723) - num(element(xs_38721, n3_38724)))); }); (t80757 / ({ Value t80756 = element(xs_38721, n3_38724); (num(t80756) - num(element(xs_38721, (n3_38724 - 1.0)))); })); }))); }))));
}
// function 3603
Value w5835(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40088 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40093 = c.fn->held_()[3]; const Value hub2_40094 = c.fn->held_()[4];  Value f3_40095 = c[0]; Value i_40096 = c[1]; 
const Value t84194 = listOf(element(get(self, NM(1121), SITE(54900)), i_40096)); Value X_40097 = element(t84194, 0.0); Value y_40098 = element(t84194, 1.0); Value r_40099 = element(t84194, 5.0); double q2_40100 = (num(r_40099) / 26.0);
(void)({ const Value t84195 = p_40088; ({ const Value t84196[] = {X_40097, y_40098, ({ const Value t84197[] = {Value(((-120.0) + (240.0 * num(({ const Value t84198[] = {f3_40095, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84198, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84197, uint32_t(1)); }), TX(4837), Value((21.0 * q2_40100)), Value(2.2), N8_40093, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84195, NM(522), SITE(54901), t84196, uint32_t(9)); }); });
(void)({ const Value t84199 = p_40088; ({ const Value t84200[] = {X_40097, y_40098, Value((5.0 * q2_40100)), hub2_40094}; invoke(t84199, NM(207), SITE(54902), t84200, uint32_t(4)); }); });
(void)({ const Value t84201 = p_40088; ({ const Value t84202[] = {X_40097, y_40098, Value((5.0 * q2_40100)), Value(0.7), TX(5285)}; invoke(t84201, NM(306), SITE(54903), t84202, uint32_t(5)); }); });
return undefined;
}
// back 5546
Value w5976(const Call& c) { Globals& G = *now_; (void)c;     Value p_40999 = c[0]; Value S37_41000 = c[1]; 
(void)({ const Value t86216 = p_40999; ({ const Value t86217[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5075), TX(5552), Value(1.4)}; invoke(t86216, NM(242), SITE(56143), t86217, uint32_t(5)); }); });
(void)({ const Value t86218 = p_40999; ({ const Value t86219[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4815)}; invoke(t86218, NM(242), SITE(56144), t86219, uint32_t(3)); }); });
(void)({ const Value t86220 = p_40999; ({ const Value t86221[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t86222 = p_40999; ({ const Value t86223[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t86222, NM(2445), SITE(56145), t86223, uint32_t(3)); }); })}; invoke(t86220, NM(207), SITE(56146), t86221, uint32_t(4)); }); });
(void)({ const Value t86224 = p_40999; ({ const Value t86225[] = {Value(73.0), Value(16.0), Value(58.0), TX(5553), TX(5554)}; invoke(t86224, NM(650), SITE(56147), t86225, uint32_t(5)); }); });
(void)({ const Value t86226 = p_40999; ({ const Value t86227[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t86228 = p_40999; ({ const Value t86229[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t86228, NM(2445), SITE(56148), t86229, uint32_t(3)); }); })}; invoke(t86226, NM(207), SITE(56149), t86227, uint32_t(4)); }); });
(void)({ const Value t86230 = p_40999; ({ const Value t86231[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5555), TX(5556)}; invoke(t86230, NM(650), SITE(56150), t86231, uint32_t(5)); }); });
(void)({ const Value t86232 = p_40999; ({ const Value t86233[] = {S37_41000, get(S37_41000, NM(1067), SITE(56151)), get(S37_41000, NM(252), SITE(56152)), Value(84.0), Value(7.0), TX(5557)}; invoke(t86232, NM(869), SITE(56153), t86233, uint32_t(6)); }); });
(void)({ const Value t86234 = p_40999; ({ const Value t86235[] = {S37_41000, Value(88.0), made(SHAPE(1025), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5558), TX(5558), TX(5559)})})}; invoke(t86234, NM(2433), SITE(56154), t86235, uint32_t(3)); }); });
(void)({ const Value t86236 = p_40999; ({ const Value t86237[] = {S37_41000, Value(62.0), Value(14.0), TX(5558), made(SHAPE(1023), {({ Obj* t86238 = object(2); copyInto(t86238, G.SANS_189); t86238->put(NM(2425), Value(0.14)); Value{t86238}; }), TX(5557)})}; invoke(t86236, NM(2434), SITE(56155), t86237, uint32_t(5)); }); });
(void)({ const Value t86239 = p_40999; ({ const Value t86240[] = {add(add(TX(5525), get(S37_41000, NM(2435), SITE(56156))), TX(4713)), Value((-36.0)), Value(30.0), Value(8.0), TX(5107), made(SHAPE(958), {Value(1.0)})}; invoke(t86239, NM(565), SITE(56157), t86240, uint32_t(6)); }); });
(void)({ const Value t86241 = p_40999; ({ const Value t86242[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5560), TX(5561)}; invoke(t86241, NM(204), SITE(56158), t86242, uint32_t(7)); }); });
for (Walk t86243(listed({listed({Value((-12.0)), TX(1748), TX(913)}), listed({Value(45.0), TX(2394), TX(1750)})})); t86243.next();) { const Value t86244 = listOf(t86243.now()); Value y_41001 = element(t86244, 0.0); Value hi_41002 = element(t86244, 1.0); Value lo_41003 = element(t86244, 2.0);
{
{ double i_41004 = 0.0;
for (; (i_41004 <= 4.0); (i_41004 = (i_41004 + 1.0))) {
{
Value an2_41005 = ({ const Value t86246[] = {Value((62.0 + (i_41004 * 14.0)))}; call(G.clk_168, undefined, t86246, uint32_t(1)); }); double c2_41006 = std::cos(num(an2_41005)); double q2_41007 = std::sin(num(an2_41005));
(void)({ const Value t86247 = p_40999; ({ const Value t86248[] = {(({ double t86249 = i_41004; (t86249 == (less(y_41001, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5557) : TX(5558)), Value((truthy(Jmod(i_41004, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_41006 * 34.0))), add(y_41001, Value((q2_41007 * 34.0))), Value((75.0 + (c2_41006 * 43.0))), add(y_41001, Value((q2_41007 * 43.0)))}; invoke(t86247, NM(195), SITE(56159), t86248, uint32_t(6)); }); });
}
} }
(void)({ const Value t86250 = p_40999; ({ const Value t86251[] = {hi_41002, Value(91.0), Value((num(y_41001) - 18.0)), Value(7.6), TX(5558), made(SHAPE(1039), {Value(700.0)})}; invoke(t86250, NM(60), SITE(56160), t86251, uint32_t(6)); }); });
(void)({ const Value t86252 = p_40999; ({ const Value t86253[] = {lo_41003, Value(91.0), add(y_41001, Value(18.0)), Value(7.6), TX(5558), made(SHAPE(1039), {Value(700.0)})}; invoke(t86252, NM(60), SITE(56161), t86253, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5873
Value w5997(const Call& c) { Globals& G = *now_; (void)c;     Value p_41118 = c[0]; Value S37_41119 = c[1]; 
double q2_41120 = 97.0; double c2_41121 = 44.0; Value O2_41122 = listed({Value((-c2_41121)), Value((-q2_41120)), Value(c2_41121), Value((-q2_41120)), Value(q2_41120), Value((-c2_41121)), Value(q2_41120), Value(c2_41121), Value(c2_41121), Value(q2_41120), Value((-c2_41121)), Value(q2_41120), Value((-q2_41120)), Value(c2_41121), Value((-q2_41120)), Value((-c2_41121))});
(void)({ const Value t86755 = p_41118; ({ const Value t86756[] = {O2_41122, Value(7.0), TX(5093), TX(5296), Value(1.4)}; invoke(t86755, NM(242), SITE(56476), t86756, uint32_t(5)); }); });
(void)({ const Value t86757 = p_41118; ({ const Value t86758[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5649)}; invoke(t86757, NM(2444), SITE(56477), t86758, uint32_t(5)); }); });
for (Walk t86759(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86759.next();) { const Value t86760 = listOf(t86759.now()); Value a2_41123 = element(t86760, 0.0); Value b_41124 = element(t86760, 1.0);
{
(void)({ const Value t86761 = p_41118; ({ const Value t86762[] = {Value((num(a2_41123) * 68.0)), Value((num(b_41124) * 68.0)), Value(8.6), TX(5584)}; invoke(t86761, NM(207), SITE(56478), t86762, uint32_t(4)); }); });
(void)({ const Value t86763 = p_41118; ({ const Value t86764[] = {Value((num(a2_41123) * 68.0)), Value((num(b_41124) * 68.0)), Value(6.4), Value(((num(a2_41123) * num(b_41124)) * 0.8))}; invoke(t86763, NM(2448), SITE(56479), t86764, uint32_t(4)); }); });
}
}
(void)({ const Value t86765 = p_41118; ({ const Value t86766[] = {Value(0.0), Value(0.0), Value(87.0), TX(4788)}; invoke(t86765, NM(207), SITE(56480), t86766, uint32_t(4)); }); });
(void)({ const Value t86767 = p_41118; ({ const Value t86768[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5042)}; invoke(t86767, NM(306), SITE(56481), t86768, uint32_t(5)); }); });
(void)({ const Value t86769 = p_41118; ({ const Value t86770[] = {Value(0.0), Value(0.0), Value(83.0), TX(5650), TX(5651)}; invoke(t86769, NM(650), SITE(56482), t86770, uint32_t(5)); }); });
(void)({ const Value t86771 = p_41118; ({ const Value t86772[] = {S37_41119, Value(77.0), made(SHAPE(1076), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5652), Value(0.0), TX(5653)})})}; invoke(t86771, NM(2433), SITE(56483), t86772, uint32_t(3)); }); });
(void)({ const Value t86773 = p_41118; ({ const Value t86774[] = {S37_41119, Value(50.0), Value(18.0), TX(5652), made(SHAPE(1036), {G.AIR2_194})}; invoke(t86773, NM(2434), SITE(56484), t86774, uint32_t(5)); }); });
(void)({ const Value t86775 = p_41118; ({ const Value t86776[] = {TX(5654), Value((-4.0)), Value(27.0), Value(10.5), TX(5652), made(SHAPE(1064), {TX(5246), Value(700.0), Value(44.0)})}; invoke(t86775, NM(60), SITE(56485), t86776, uint32_t(6)); }); });
(void)({ const Value t86777 = p_41118; ({ const Value t86778[] = {(equal(get(S37_41119, NM(2435), SITE(56486)), Value(100.0)) ? TX(5655) : TX(5656)), Value((-5.0)), Value(38.5), Value(6.4), TX(5653), made(SHAPE(1083), {TX(5246), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t86777, NM(565), SITE(56487), t86778, uint32_t(6)); }); });
(void)({ const Value t86779 = p_41118; ({ const Value t86780[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4269), TX(5657)}; invoke(t86779, NM(204), SITE(56488), t86780, uint32_t(7)); }); });
return undefined;
}
// function 6470
Value w6049(const Call& c) { (void)c;   const double top2_41382 = num(c.fn->held_()[0]);  Value q2_41386 = c[0]; 
return Value(((top2_41382 / num(q2_41386)) <= 6.5));
}
// function 7317
Value w6137(const Call& c) { (void)c;     Value i_41808 = c[0]; 
return Value(equal(get(i_41808, NM(9), SITE(57930)), TX(97)));
}
// area 7916
Value w6165(const Call& c) { (void)c;     Value l_41884 = c[0]; 
double a2_41885 = 0.0;
{ double i_41886 = 0.0; double j_41887 = (num(lengthOf(l_41884, SITE(57995))) - 1.0);
for (; ({ double t88863 = i_41886; less(Value(t88863), lengthOf(l_41884, SITE(57996)), 0); }); (void)(j_41887 = ({ const double t88861 = i_41886; i_41886 = (t88861 + 1.0); t88861; }))) {
(void)(a2_41885 = ({ double t88867 = a2_41885; (t88867 + ({ double t88866 = ({ Value t88864 = element(element(l_41884, j_41887), 0.0); (num(t88864) * num(element(element(l_41884, i_41886), 1.0))); }); (t88866 - ({ Value t88865 = element(element(l_41884, i_41886), 0.0); (num(t88865) * num(element(element(l_41884, j_41887), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_41885) / 2.0));
}
// level 8999
Value w6216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42083 = c[0]; Value low9_42084 = c[1]; 
double lo_42085 = 1000000000.0; double hi_42086 = (-1000000000.0);
{ double q2_42091 = (-6.0);
for (; (q2_42091 <= 6.0); (q2_42091 = (q2_42091 + 1.0))) {
{
Value h4_42092 = ({ const Value t89136 = get(self, NM(32), SITE(58197)); ({ const Value t89137[] = {({ Value t89139 = get(b_42083, NM(81), SITE(58198)); add(t89139, Value(({ double t89138 = (q2_42091 / 6.0); (t89138 * num(get(b_42083, NM(314), SITE(58199)))); }))); })}; invoke(t89136, NM(338), SITE(58200), t89137, uint32_t(1)); }); });
(void)(lo_42085 = Jmin(lo_42085, num(h4_42092)));
(void)(hi_42086 = Jmax(hi_42086, num(h4_42092)));
}
} }
Value X3_42087 = ({ const Value t89140 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t89141[] = {Value(function(w6217, "", 1, {b_42083}, 2))}; invoke(t89140, NM(41), SITE(58201), t89141, uint32_t(1)); }); }); double edge5_42088 = num(({ const Value t89142 = global(NM(39), SITE(58202)); ({ Arr* t89143 = array(1); spread(t89143, ({ const Value t89144 = X3_42087; ({ const Value t89145[] = {Value(function(w6218, "", 1, {self}, 2))}; invoke(t89144, NM(41), SITE(58203), t89145, uint32_t(1)); }); })); const Value t89143r = invoke(t89142, NM(252), SITE(58204), t89143->a, uint32_t(t89143->n)); keep(t89143); t89143r; }); })); Value most_42089 = ({ const Value t89146[] = {get(b_42083, NM(173), SITE(58205)), Value(edge5_42088)}; call(G.sill_313, undefined, t89146, uint32_t(2)); }); Value here3_42090 = ({ const Value t89147 = get(self, NM(32), SITE(58206)); ({ const Value t89148[] = {get(b_42083, NM(81), SITE(58207))}; invoke(t89147, NM(338), SITE(58208), t89148, uint32_t(1)); }); });
if (equal(get(b_42083, NM(9), SITE(58209)), TX(1942))) {
{
if (((lo_42085 < 24.0) || (hi_42086 > 420.0))) {
return null;
}
(void)({ const double t89149 = 0.0; set(b_42083, NM(190), Value(t89149), SITE(58210)); t89149; });
}
} else {
{
(void)({ const double t89151 = ({ double t89150 = (num(here3_42090) - (num(low9_42084) * num(most_42089))); Jmin(t89150, (lo_42085 - 1.6)); }); set(b_42083, NM(190), Value(t89151), SITE(58211)); t89151; });
if (((({ double t89152 = (num(here3_42090) - num(get(b_42083, NM(190), SITE(58212)))); (t89152 > (num(most_42089) * 1.05)); }) || ({ double t89154 = ({ double t89153 = hi_42086; (t89153 - num(get(b_42083, NM(190), SITE(58213)))); }); (t89154 > (num(most_42089) * 1.5)); })) || less(get(b_42083, NM(190), SITE(58214)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t89156 = std::sqrt(({ Value t89155 = get(b_42083, NM(173), SITE(58215)); (num(t89155) * num(get(b_42083, NM(305), SITE(58216)))); })); set(b_42083, NM(523), Value(t89156), SITE(58217)); t89156; });
(void)({ const double t89158 = (std::log(({ Value t89157 = get(b_42083, NM(305), SITE(58218)); (num(t89157) / num(get(b_42083, NM(173), SITE(58219)))); })) / 2.0); set(b_42083, NM(65), Value(t89158), SITE(58220)); t89158; });
return b_42083;
}
// near 9106
Value w6229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42159 = c[0]; Value b_42160 = c[1]; 
return ({ const Value t89306 = ({ const Value t89304 = self; ({ const Value t89305[] = {a2_42159, b_42160}; invoke(t89304, NM(83), SITE(58359), t89305, uint32_t(2)); }); }); ({ const Value t89307[] = {Value(function(w6230, "", 1, {}, 2))}; invoke(t89306, NM(8), SITE(58360), t89307, uint32_t(1)); }); });
}
// dykesheep 9976
Value w6290(const Call& c) { (void)c;     Value K_42558 = c[0]; Value q2_42559 = c[1]; Value T4_42560 = c[2]; 
(void)({ const Value t90293 = K_42558; ({ const Value t90294[] = {q2_42559, TX(1218), made(SHAPE(1108), {Value((9.0 + double(i32((num(({ const Value t90295 = T4_42560; ({ const Value t90296[] = {Value(1.0)}; invoke(t90295, NM(97), SITE(59036), t90296, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(5975), TX(5975)}), listed({TX(5976), TX(5976)}), listed({TX(5976), TX(5977)})})})}; invoke(t90293, NM(1419), SITE(59037), t90294, uint32_t(3)); }); });
return undefined;
}
// poly2 10613
Value f6361(Value l_42900, Value q2_42901, Value line8_42902, Value c2_42875, Value K_42871) { if (missing(line8_42902)) line8_42902 = Value(true); 
(void)({ const Value t91226 = c2_42875; invoke(t91226, NM(132), SITE(59565), nullptr, uint32_t(0)); });
(void)({ const Value t91227 = l_42900; ({ const Value t91228[] = {Value(function(w6362, "", 2, {c2_42875}, 2))}; invoke(t91227, NM(12), SITE(59566), t91228, uint32_t(1)); }); });
(void)({ const Value t91229 = c2_42875; invoke(t91229, NM(137), SITE(59567), nullptr, uint32_t(0)); });
(void)({ const Value t91230 = q2_42901; set(c2_42875, NM(49), t91230, SITE(59568)); t91230; });
(void)({ const Value t91231 = c2_42875; invoke(t91231, NM(134), SITE(59569), nullptr, uint32_t(0)); });
if (truthy(line8_42902)) {
{
(void)({ const Value t91234 = ({ const Value t91232 = K_42871; ({ const Value t91233[] = {get(K_42871, NM(195), SITE(59570)), Value(0.5)}; invoke(t91232, NM(188), SITE(59571), t91233, uint32_t(2)); }); }); set(c2_42875, NM(131), t91234, SITE(59572)); t91234; });
(void)({ const double t91235 = 0.8; set(c2_42875, NM(135), Value(t91235), SITE(59573)); t91235; });
(void)({ const Value t91236 = c2_42875; invoke(t91236, NM(136), SITE(59574), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cattledrive 12232
Value w6461(const Call& c) { Globals& G = *now_; (void)c;     Value K_43625 = c[0]; Value q2_43626 = c[1]; Value T4_43627 = c[2]; 
double a2_43628 = (Jmod(({ double t93236 = (num(get(K_43625, NM(94), SITE(61007))) * 1.05); (t93236 + (num(({ const Value t93234 = T4_43627; ({ const Value t93235[] = {Value(1.0)}; invoke(t93234, NM(97), SITE(61008), t93235, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t93237 = K_43625; needObject(t93237); Value c2_43629 = get(t93237, NM(99), SITE(61009)); const Value t93238 = T4_43627; needObject(t93238); Value m3_43630 = get(t93238, NM(191), SITE(61010));
(void)({ const Value t93239 = c2_43629; const Value t93241 = get(t93239, NM(151), SITE(61011)); const double t93242 = (num(t93241) * num(({ const Value t93243[] = {Value(((119.0 - std::fabs(a2_43628)) / 9.0))}; call(G.clamp_25, undefined, t93243, uint32_t(1)); }))); set(t93239, NM(151), Value(t93242), SITE(61012)); t93242; });
{ double j_43631 = 0.0;
for (; (j_43631 < 8.0); (j_43631 = (j_43631 + 1.0))) {
{
double X_43632 = ({ double t93246 = ({ Value t93245 = add(get(q2_43626, NM(81), SITE(61013)), Value(a2_43628)); (num(t93245) - (j_43631 * 3.1)); }); (t93246 - (truthy(j_43631) ? 2.0 : 0.0)); }); const Value t93249 = listOf(({ const Value t93247 = T4_43627; ({ const Value t93248[] = {Value(X_43632)}; invoke(t93247, NM(6), SITE(61014), t93248, uint32_t(1)); }); })); Value x_43633 = element(t93249, 0.0); Value y_43634 = element(t93249, 1.0);
if (!truthy(j_43631)) {
{
(void)({ const Value t93250 = K_43625; ({ const Value t93251[] = {Value((X_43632 + 1.8)), get(q2_43626, NM(74), SITE(61015)), made(SHAPE(1134), {TX(344), TX(6049), Value(2.0), TX(6050), Value((num(get(K_43625, NM(94), SITE(61016))) * 4.6)), TX(915), Value(1.0)})}; invoke(t93250, NM(96), SITE(61017), t93251, uint32_t(3)); }); });
}
}
(void)({ const Value t93252 = K_43625; ({ const Value t93253[] = {TX(433), Value(X_43632), get(q2_43626, NM(74), SITE(61018)), made(SHAPE(1135), {Value(1.0), Value(({ double t93254 = (num(get(K_43625, NM(94), SITE(61019))) * 3.4); (t93254 + (j_43631 * 1.3)); })), ({ Value t93255 = listed({TX(6032), TX(6033), TX(6035)}); element(t93255, Jmod(j_43631, 3.0)); }), ((Jmod(j_43631, 3.0) == 2.0) ? TX(6036) : null), Value(true), ({ Value t93256 = get(K_43625, NM(94), SITE(61020)); add(t93256, Value(j_43631)); })})}; invoke(t93252, NM(914), SITE(61021), t93253, uint32_t(4)); }); });
{ double e_43635 = 0.0;
for (; (e_43635 < 7.0); (e_43635 = (e_43635 + 1.0))) {
{
(void)({ const Value t93262 = ({ const Value t93258 = T4_43627; ({ const Value t93259[] = {({ Value t93261 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(120.0), Value(150.0), Value(80.0)})}); element(t93261, Jmod(({ double t93260 = e_43635; (t93260 + j_43631); }), 4.0)); })}; invoke(t93258, NM(134), SITE(61022), t93259, uint32_t(1)); }); }); set(c2_43629, NM(49), t93262, SITE(61023)); t93262; });
(void)({ const Value t93263 = c2_43629; invoke(t93263, NM(132), SITE(61024), nullptr, uint32_t(0)); });
(void)({ const Value t93264 = c2_43629; ({ const Value t93265[] = {add(x_43633, Value(((1.12 + (Jmod(e_43635, 4.0) * 0.14)) * num(m3_43630)))), Value((num(y_43634) - (({ double t93266 = (1.7 + ((e_43635 > 3.0) ? 0.2 : 0.0)); (t93266 + (truthy(j_43631) ? 0.0 : 0.12)); }) * num(m3_43630)))), Value((0.1 * num(m3_43630))), Value(0.0), Value(G.TAU10_407)}; invoke(t93264, NM(146), SITE(61025), t93265, uint32_t(5)); }); });
(void)({ const Value t93267 = c2_43629; invoke(t93267, NM(134), SITE(61026), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t93268 = K_43625; ({ const Value t93269[] = {({ Obj* t93270 = object(2); copyInto(t93270, q2_43626); t93270->put(NM(81), Value(((num(add(get(q2_43626, NM(81), SITE(61027)), Value(a2_43628))) - 28.0) + 0.0))); Value{t93270}; }), Value(0.01), Value(9.0), ({ Obj* t93271 = object(4); copyInto(t93271, ({ const Value t93272 = K_43625; ({ const Value t93273[] = {get(q2_43626, NM(78), SITE(61028))}; invoke(t93272, NM(323), SITE(61029), t93273, uint32_t(1)); }); })); t93271->put(NM(10), TX(915)); t93271->put(NM(115), Value(2.0)); t93271->put(NM(116), TX(6050)); Value{t93271}; }), null}; invoke(t93268, NM(1444), SITE(61030), t93269, uint32_t(5)); }); });
return undefined;
}
// wedding 12250
Value w6462(const Call& c) { Globals& G = *now_; (void)c;     Value K_43636 = c[0]; Value q2_43637 = c[1]; Value T4_43638 = c[2]; 
const Value t93274 = K_43636; needObject(t93274); Value c2_43639 = get(t93274, NM(99), SITE(61031));
double n3_43640 = 7.0;
(void)({ const Value t93275 = K_43636; ({ const Value t93276[] = {get(q2_43637, NM(81), SITE(61032)), get(q2_43637, NM(74), SITE(61033)), made(SHAPE(1136), {TX(6051), TX(6051), TX(67), Value(1.0)})}; invoke(t93275, NM(96), SITE(61034), t93276, uint32_t(3)); }); });
const Value t93279 = listOf(({ const Value t93277 = T4_43638; ({ const Value t93278[] = {add(get(q2_43637, NM(81), SITE(61035)), Value(0.8))}; invoke(t93277, NM(6), SITE(61036), t93278, uint32_t(1)); }); })); Value x_43641 = element(t93279, 0.0); Value y_43642 = element(t93279, 1.0); Value m3_43643 = get(T4_43638, NM(191), SITE(61037));
(void)({ const Value t93282 = ({ const Value t93280 = T4_43638; ({ const Value t93281[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t93280, NM(134), SITE(61038), t93281, uint32_t(1)); }); }); set(c2_43639, NM(49), t93282, SITE(61039)); t93282; });
(void)({ const Value t93283 = get(T4_43638, NM(196), SITE(61040)); set(c2_43639, NM(131), t93283, SITE(61041)); t93283; });
(void)({ const double t93284 = 0.8; set(c2_43639, NM(135), Value(t93284), SITE(61042)); t93284; });
(void)({ const Value t93285 = c2_43639; invoke(t93285, NM(132), SITE(61043), nullptr, uint32_t(0)); });
(void)({ const Value t93286 = c2_43639; ({ const Value t93287[] = {Value((num(x_43641) - (0.14 * num(m3_43643)))), Value((num(y_43642) - (1.4 * num(m3_43643))))}; invoke(t93286, NM(139), SITE(61044), t93287, uint32_t(2)); }); });
(void)({ const Value t93288 = c2_43639; ({ const Value t93289[] = {add(x_43641, Value((0.14 * num(m3_43643)))), Value((num(y_43642) - (1.4 * num(m3_43643))))}; invoke(t93288, NM(138), SITE(61045), t93289, uint32_t(2)); }); });
(void)({ const Value t93290 = c2_43639; ({ const Value t93291[] = {add(x_43641, Value((0.55 * num(m3_43643)))), y_43642}; invoke(t93290, NM(138), SITE(61046), t93291, uint32_t(2)); }); });
(void)({ const Value t93292 = c2_43639; ({ const Value t93293[] = {Value((num(x_43641) - (0.55 * num(m3_43643)))), y_43642}; invoke(t93292, NM(138), SITE(61047), t93293, uint32_t(2)); }); });
(void)({ const Value t93294 = c2_43639; invoke(t93294, NM(137), SITE(61048), nullptr, uint32_t(0)); });
(void)({ const Value t93295 = c2_43639; invoke(t93295, NM(134), SITE(61049), nullptr, uint32_t(0)); });
(void)({ const Value t93296 = c2_43639; invoke(t93296, NM(136), SITE(61050), nullptr, uint32_t(0)); });
(void)({ const Value t93299 = ({ const Value t93297 = T4_43638; ({ const Value t93298[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t93297, NM(134), SITE(61051), t93298, uint32_t(1)); }); }); set(c2_43639, NM(49), t93299, SITE(61052)); t93299; });
(void)({ const Value t93300 = c2_43639; invoke(t93300, NM(132), SITE(61053), nullptr, uint32_t(0)); });
(void)({ const Value t93301 = c2_43639; ({ const Value t93302[] = {x_43641, Value((num(y_43642) - (1.58 * num(m3_43643)))), Value((0.13 * num(m3_43643))), Value(0.0), Value(G.TAU10_407)}; invoke(t93301, NM(146), SITE(61054), t93302, uint32_t(5)); }); });
(void)({ const Value t93303 = c2_43639; invoke(t93303, NM(134), SITE(61055), nullptr, uint32_t(0)); });
{ double j_43644 = 0.0;
for (; (j_43644 < n3_43640); (j_43644 = (j_43644 + 1.0))) {
(void)({ const Value t93305 = K_43636; ({ const Value t93306[] = {({ Value t93307 = get(q2_43637, NM(81), SITE(61056)); add(t93307, Value(((j_43644 < 3.0) ? ((-2.0) - (j_43644 * 0.9)) : (1.0 + (j_43644 * 0.8))))); }), get(q2_43637, NM(74), SITE(61057)), ({ Obj* t93308 = object(5); copyInto(t93308, ({ const Value t93309 = K_43636; ({ const Value t93310[] = {({ Value t93311 = get(q2_43637, NM(78), SITE(61058)); add(t93311, Value(j_43644)); })}; invoke(t93309, NM(323), SITE(61059), t93310, uint32_t(1)); }); })); t93308->put(NM(84), ((Jmod(j_43644, 3.0) == 1.0) ? TX(940) : TX(48))); t93308->put(NM(10), ((Jmod(j_43644, 3.0) == 2.0) ? TX(607) : ({ 0.0; undefined; }))); t93308->put(NM(85), Value(((j_43644 < 3.0) ? 1.0 : (-1.0)))); t93308->put(NM(107), Value(((j_43644 == 5.0) ? 0.65 : 1.0))); Value{t93308}; })}; invoke(t93305, NM(96), SITE(61060), t93306, uint32_t(3)); }); });
} }
(void)({ const Value t93312 = K_43636; ({ const Value t93313[] = {made(SHAPE(1137), {TX(191), Value((num(get(q2_43637, NM(81), SITE(61061))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6052), Value(0.0), Value(1.0)}), get(q2_43637, NM(74), SITE(61062)), get(T4_43638, NM(1407), SITE(61063))}; invoke(t93312, NM(1442), SITE(61064), t93313, uint32_t(3)); }); });
return undefined;
}
// drydock 13070
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value K_44031 = c[0]; Value i_44032 = c[1]; Value T4_44033 = c[2]; 
Value R3_44034 = ({ const Value t94536[] = {K_44031}; call(G.river2_428, undefined, t94536, uint32_t(1)); }); Value y_44035 = (truthy(R3_44034) ? ({ const Value t94537 = K_44031; ({ const Value t94538[] = {get(R3_44034, NM(395), SITE(61941)), get(i_44032, NM(74), SITE(61942))}; invoke(t94537, NM(261), SITE(61943), t94538, uint32_t(2)); }); }) : get(T4_44033, NM(33), SITE(61944))); Value P14_44036 = ({ Value t94542 = ({ Obj* t94539 = object(2); copyInto(t94539, T4_44033); t94539->put(NM(33), y_44035); Value{t94539}; }); f89(K_44031, t94542, made(SHAPE(171), {Value((less(({ const Value t94540 = T4_44033; ({ const Value t94541[] = {Value(1.0)}; invoke(t94540, NM(97), SITE(61945), t94541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_44037 = ({ Value t94545 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t94545, double(i32((num(({ const Value t94543 = T4_44033; ({ const Value t94544[] = {Value(2.0)}; invoke(t94543, NM(97), SITE(61946), t94544, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94546 = P14_44036; ({ const Value t94547[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t94546, NM(204), SITE(61947), t94547, uint32_t(5)); }); });
for (Walk t94548(listed({Value((-44.0)), Value(34.0)})); t94548.next();) { Value a2_44038 = t94548.now();
(void)({ const Value t94549 = P14_44036; ({ const Value t94550[] = {listed({listed({Value((num(a2_44038) - 2.4)), Value(11.0)}), listed({Value((num(a2_44038) - 2.4)), Value(35.0)})}), listed({listed({add(a2_44038, Value(2.4)), Value(11.0)}), listed({add(a2_44038, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94549, NM(216), SITE(61948), t94550, uint32_t(5)); }); });
}
(void)({ const Value t94551 = P14_44036; ({ const Value t94552[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_44037}; invoke(t94551, NM(203), SITE(61949), t94552, uint32_t(2)); }); });
(void)({ const Value t94553 = P14_44036; ({ const Value t94554[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t94553, NM(203), SITE(61950), t94554, uint32_t(3)); }); });
(void)({ const Value t94555 = P14_44036; ({ const Value t94556[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t94555, NM(204), SITE(61951), t94556, uint32_t(5)); }); });
(void)({ const Value t94557 = P14_44036; ({ const Value t94558[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_44032, NM(72), SITE(61952))}; invoke(t94557, NM(214), SITE(61953), t94558, uint32_t(9)); }); });
(void)({ const Value t94559 = P14_44036; ({ const Value t94560[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t94559, NM(204), SITE(61954), t94560, uint32_t(5)); }); });
for (Walk t94561(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t94561.next();) { const Value t94562 = listOf(t94561.now()); Value a2_44039 = element(t94562, 0.0); Value w_44040 = element(t94562, 1.0);
{
(void)({ const Value t94563 = P14_44036; ({ const Value t94564[] = {a2_44039, Value(5.0), w_44040, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t94563, NM(204), SITE(61955), t94564, uint32_t(5)); }); });
(void)({ const Value t94565 = P14_44036; ({ const Value t94566[] = {add(a2_44039, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_44032, NM(72), SITE(61956)), a2_44039)}; invoke(t94565, NM(214), SITE(61957), t94566, uint32_t(9)); }); });
}
}
for (Walk t94567(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t94567.next();) { const Value t94568 = listOf(t94567.now()); Value a2_44041 = element(t94568, 0.0); Value d_44042 = element(t94568, 1.0); Value hook_44043 = element(t94568, 2.0);
{
(void)({ const Value t94569 = P14_44036; ({ const Value t94570[] = {listed({listed({Value((num(a2_44041) - 2.4)), Value(35.0)}), listed({Value((num(a2_44041) - 1.4)), Value(78.0)})}), listed({listed({add(a2_44041, Value(2.4)), Value(35.0)}), listed({add(a2_44041, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94569, NM(216), SITE(61958), t94570, uint32_t(5)); }); });
(void)({ const Value t94571 = P14_44036; ({ const Value t94572[] = {listed({listed({listed({Value((num(a2_44041) - (14.0 * num(d_44042)))), Value(72.0)}), listed({a2_44041, Value(78.0)}), listed({add(a2_44041, Value((52.0 * num(d_44042)))), Value(90.0)})}), listed({listed({Value((num(a2_44041) - (14.0 * num(d_44042)))), Value(72.0)}), listed({a2_44041, Value(90.0)}), listed({add(a2_44041, Value((52.0 * num(d_44042)))), Value(90.0)})}), listed({listed({a2_44041, Value(78.0)}), listed({a2_44041, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44033, NM(191), SITE(61959))))))}; invoke(t94571, NM(205), SITE(61960), t94572, uint32_t(3)); }); });
(void)({ const Value t94573 = P14_44036; ({ const Value t94574[] = {listed({listed({listed({add(a2_44041, Value((48.0 * num(d_44042)))), Value(90.0)}), listed({add(a2_44041, Value((48.0 * num(d_44042)))), hook_44043})})}), get(P14_44036, NM(196), SITE(61961)), Value(0.7)}; invoke(t94573, NM(205), SITE(61962), t94574, uint32_t(3)); }); });
(void)({ const Value t94575 = P14_44036; ({ const Value t94576[] = {add(a2_44041, Value((47.2 * num(d_44042)))), Value((num(hook_44043) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t94575, NM(204), SITE(61963), t94576, uint32_t(6)); }); });
(void)({ const Value t94577 = P14_44036; ({ const Value t94578[] = {a2_44041, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94577, NM(217), SITE(61964), t94578, uint32_t(4)); }); });
}
}
(void)({ const Value t94579 = P14_44036; ({ const Value t94580[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t94579, NM(204), SITE(61965), t94580, uint32_t(5)); }); });
(void)({ const Value t94581 = P14_44036; ({ const Value t94582[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t94581, NM(204), SITE(61966), t94582, uint32_t(6)); }); });
if ((less(get(get(K_44031, NM(190), SITE(61967)), NM(179), SITE(61968)), Value(0.3), 1) && (std::sin((num(get(K_44031, NM(94), SITE(61969))) * 17.0)) > 0.55))) {
(void)({ const Value t94583 = P14_44036; ({ const Value t94584[] = {Value((40.0 + (20.0 * std::sin((num(get(K_44031, NM(94), SITE(61970))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t94583, NM(217), SITE(61971), t94584, uint32_t(5)); }); });
}
(void)({ const Value t94585[] = {K_44031, P14_44036, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_273, undefined, t94585, uint32_t(5)); });
return undefined;
}
// function 13104
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_44048 = c.fn->held_()[0];  const Value t94609 = listOf(c[0]); Value a2_44054 = element(t94609, 0.0); Value h4_44055 = element(t94609, 1.0); Value k_44056 = element(t94609, 2.0); 
double w_44057 = 13.0; double b_44058 = (num(h4_44055) * 0.5); Value wall4_44059 = (equal(k_44056, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t94610 = P14_44048; ({ const Value t94611[] = {add(a2_44054, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_44059}; invoke(t94610, NM(204), SITE(61984), t94611, uint32_t(5)); }); });
(void)({ const Value t94612 = P14_44048; ({ const Value t94613[] = {listed({listed({add(a2_44054, Value(9.0)), Value(24.0)}), listed({add(a2_44054, Value(14.0)), Value(38.0)}), listed({add(a2_44054, Value(50.0)), Value(38.0)}), listed({add(a2_44054, Value(55.0)), Value(24.0)})}), ({ const Value t94614 = P14_44048; ({ const Value t94615[] = {G.COPPER2_434}; invoke(t94614, NM(209), SITE(61985), t94615, uint32_t(1)); }); })}; invoke(t94612, NM(203), SITE(61986), t94613, uint32_t(2)); }); });
(void)({ const Value t94616 = P14_44048; ({ const Value t94617[] = {a2_44054, Value(0.0), Value(w_44057), Value(b_44058), wall4_44059}; invoke(t94616, NM(204), SITE(61987), t94617, uint32_t(5)); }); });
(void)({ const Value t94618 = P14_44048; ({ const Value t94619[] = {listed({listed({a2_44054, Value(0.0)}), listed({a2_44054, Value(b_44058)}), listed({add(a2_44054, Value(w_44057)), Value(b_44058)}), listed({add(a2_44054, Value(w_44057)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_44056) * 0.05)))}; invoke(t94618, NM(212), SITE(61988), t94619, uint32_t(3)); }); });
if (equal(k_44056, Value(2.0))) {
{
(void)({ const Value t94620 = P14_44048; ({ const Value t94621[] = {listed({listed({Value((num(a2_44054) - 1.0)), Value(b_44058)}), listed({add(a2_44054, Value(2.0)), Value((b_44058 + 8.0))}), listed({add(a2_44054, Value(2.0)), Value((b_44058 + 16.0))}), listed({a2_44054, Value((b_44058 + 18.0))}), listed({add(a2_44054, Value(3.0)), Value((b_44058 + 27.0))}), listed({add(a2_44054, Value(5.2)), Value((b_44058 + 30.0))}), listed({add(a2_44054, Value((w_44057 / 2.0))), h4_44055}), listed({add(a2_44054, Value(7.8)), Value((b_44058 + 30.0))}), listed({add(a2_44054, Value(10.0)), Value((b_44058 + 27.0))}), listed({add(a2_44054, Value(13.0)), Value((b_44058 + 18.0))}), listed({add(a2_44054, Value(11.0)), Value((b_44058 + 16.0))}), listed({add(a2_44054, Value(11.0)), Value((b_44058 + 8.0))}), listed({add(a2_44054, Value(14.0)), Value(b_44058)})}), G.COPPER2_434}; invoke(t94620, NM(203), SITE(61989), t94621, uint32_t(2)); }); });
}
} else {
if (equal(k_44056, Value(3.0))) {
{
(void)({ const Value t94622 = P14_44048; ({ const Value t94623[] = {listed({listed({Value((num(a2_44054) - 1.0)), Value(b_44058)}), listed({Value((num(a2_44054) - 1.4)), Value((b_44058 + 5.0))}), listed({add(a2_44054, Value(2.0)), Value((b_44058 + 12.0))}), listed({add(a2_44054, Value(3.6)), Value((b_44058 + 13.0))}), listed({add(a2_44054, Value(3.6)), Value((b_44058 + 20.0))}), listed({add(a2_44054, Value(2.6)), Value((b_44058 + 24.0))}), listed({add(a2_44054, Value((w_44057 / 2.0))), h4_44055}), listed({add(a2_44054, Value(10.4)), Value((b_44058 + 24.0))}), listed({add(a2_44054, Value(9.4)), Value((b_44058 + 20.0))}), listed({add(a2_44054, Value(9.4)), Value((b_44058 + 13.0))}), listed({add(a2_44054, Value(11.0)), Value((b_44058 + 12.0))}), listed({add(a2_44054, Value(14.4)), Value((b_44058 + 5.0))}), listed({add(a2_44054, Value(14.0)), Value(b_44058)})}), G.COPPER2_434}; invoke(t94622, NM(203), SITE(61990), t94623, uint32_t(2)); }); });
}
} else {
(void)({ const Value t94624 = P14_44048; ({ const Value t94625[] = {listed({listed({Value((num(a2_44054) - 0.8)), Value(b_44058)}), listed({add(a2_44054, Value((w_44057 / 2.0))), h4_44055}), listed({add(add(a2_44054, Value(w_44057)), Value(0.8)), Value(b_44058)})}), (truthy(k_44056) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_434)}; invoke(t94624, NM(203), SITE(61991), t94625, uint32_t(2)); }); });
}
}
(void)({ const Value t94626 = P14_44048; ({ const Value t94627[] = {add(a2_44054, Value((w_44057 / 2.0))), Value((b_44058 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t94626, NM(207), SITE(61992), t94627, uint32_t(5)); }); });
return undefined;
}
// has2 14411
Value w6615(const Call& c) { (void)c;     Value K_44882 = c[0]; Value k_44883 = c[1]; 
return ({ const Value t96990 = element(({ Value t96988 = get(K_44882, NM(344), SITE(63400)); element(t96988, get(K_44882, NM(345), SITE(63401))); }), k_44883); truthy(t96990) ? t96990 : element(({ Value t96989 = get(K_44882, NM(344), SITE(63402)); element(t96989, get(K_44882, NM(347), SITE(63403))); }), k_44883); });
}
// function 14569
Value w6634(const Call& c) { (void)c;   const Value own8_44967 = c.fn->held_()[0];  Value q2_44970 = c[0]; 
return Value(!truthy(({ const Value t97114 = own8_44967; ({ const Value t97115[] = {q2_44970}; invoke(t97114, NM(241), SITE(63462), t97115, uint32_t(1)); }); })));
}
// pigeons 15432
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_45145 = c[0]; Value q2_45146 = c[1]; Value T4_45147 = c[2]; 
Value P14_45148 = f89(K_45145, T4_45147, undefined);
(void)({ const Value t97453 = P14_45148; ({ const Value t97454[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t97453, NM(213), SITE(63696), t97454, uint32_t(8)); }); });
(void)({ const Value t97455 = P14_45148; ({ const Value t97456[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_45146, NM(78), SITE(63697))}; invoke(t97455, NM(214), SITE(63698), t97456, uint32_t(9)); }); });
if (!truthy(({ const Value t97457[] = {K_45145}; call(G.out_496, undefined, t97457, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t97458[] = {K_45145, q2_45146, Value(3.4), made(SHAPE(1166), {TX(940), Value((-1.0)), Value(1.0), TX(6095)})}; call(G.one2_498, undefined, t97458, uint32_t(4)); });
const Value t97459 = K_45145; needObject(t97459); Value c2_45149 = get(t97459, NM(99), SITE(63699));
(void)({ const Value t97460 = c2_45149; invoke(t97460, NM(132), SITE(63700), nullptr, uint32_t(0)); });
{ double e_45150 = 0.0;
for (; (e_45150 < 14.0); (e_45150 = (e_45150 + 1.0))) {
{
double a2_45151 = ({ double t97463 = ({ double t97462 = (num(get(K_45145, NM(94), SITE(63701))) * 0.7); (t97462 + (e_45150 * 0.19)); }); (t97463 + (0.3 * std::sin((e_45150 * 3.0)))); }); double R3_45152 = (7.0 + (1.6 * std::sin((e_45150 * 2.1))));
(void)({ const Value t97464 = K_45145; ({ const Value t97465[] = {c2_45149, ({ const Value t97466 = P14_45148; ({ const Value t97467[] = {Value((std::cos(a2_45151) * R3_45152))}; invoke(t97466, NM(76), SITE(63702), t97467, uint32_t(1)); }); }), ({ const Value t97468 = P14_45148; ({ const Value t97469[] = {Value((9.0 + (2.4 * std::sin(((a2_45151 * 1.02) + (e_45150 * 0.1))))))}; invoke(t97468, NM(198), SITE(63703), t97469, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_45148, NM(191), SITE(63704)))))), Value(({ double t97470 = (num(get(K_45145, NM(94), SITE(63705))) * 35.0); (t97470 + (e_45150 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97464, NM(1450), SITE(63706), t97465, uint32_t(8)); }); });
}
} }
(void)({ const Value t97471 = get(T4_45147, NM(196), SITE(63707)); set(c2_45149, NM(131), t97471, SITE(63708)); t97471; });
(void)({ const double t97472 = 1.0; set(c2_45149, NM(135), Value(t97472), SITE(63709)); t97472; });
(void)({ const Value t97473 = c2_45149; invoke(t97473, NM(136), SITE(63710), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 18784
Value w6856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99312 = null; set(self, NM(2158), t99312, SITE(65003)); t99312; });
(void)({ const bool t99313 = false; set(self, NM(2531), Value(t99313), SITE(65004)); t99313; });
(void)({ const Value t99314 = null; set(self, NM(2530), t99314, SITE(65005)); t99314; });
(void)({ const Value t99315 = null; set(self, NM(2108), t99315, SITE(65006)); t99315; });
(void)({ const bool t99316 = false; set(self, NM(2532), Value(t99316), SITE(65007)); t99316; });
(void)({ const bool t99317 = false; set(self, NM(2241), Value(t99317), SITE(65008)); t99317; });
(void)({ const Value t99318 = null; set(self, NM(2533), t99318, SITE(65009)); t99318; });
(void)({ const double t99319 = 0.0; set(self, NM(2534), Value(t99319), SITE(65010)); t99319; });
return undefined;
}
// pay 19579
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_46285 = c[0]; 
double i_46286 = (truthy(ahead2_46285) ? 0.0 : 1.0);
if (less(element(get(self, NM(2566), SITE(66234)), i_46286), Value(1.0), 0)) {
return Value(false);
}
({ const Value t100454 = get(self, NM(2566), SITE(66235)); const Value t100455 = Value(i_46286); const Value t100456 = element(t100454, t100455); const double t100457 = (num(t100456) - 1.0); put(t100454, t100455, Value(t100457)); t100457; });
return Value(true);
}
// cry 21757
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value t_47207 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t103143[] = {Value((num(t_47207) * 8.0))}; call(G.sin2_668, undefined, t103143, uint32_t(1)); }))))), Value(0.35)});
}
// spines 24969
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value from3_47469 = c[0]; Value to_47470 = c[1]; Value n3_47471 = c[2]; Value h4_47472 = c[3]; Value y_47473 = c[4]; 
Value s2_47474 = TX(26);
{ double i_47475 = 0.0;
for (; less(Value(i_47475), n3_47471, 0); (i_47475 = (i_47475 + 1.0))) {
{
double u_47476 = ({ double t103560 = i_47475; (t103560 / (num(n3_47471) - 1.0)); }); Value X_47477 = ({ const Value t103561[] = {from3_47469, to_47470, Value(u_47476)}; call(G.mix_26, undefined, t103561, uint32_t(3)); }); Value Y_47478 = ({ const Value t103562[] = {X_47477}; call(y_47473, undefined, t103562, uint32_t(1)); }); double H5_47479 = ({ Value t103565 = ({ const Value t103563[] = {Value(u_47476)}; call(h4_47472, undefined, t103563, uint32_t(1)); }); (num(t103565) * (0.8 + (0.4 * num(({ const Value t103564[] = {Value(i_47475), Value(77.0)}; call(G.hash_29, undefined, t103564, uint32_t(2)); }))))); }); double w_47480 = ((num(({ const Value t103566[] = {Value((num(to_47470) - num(from3_47469)))}; call(G.abs3_744, undefined, t103566, uint32_t(1)); })) / num(n3_47471)) * 0.62);
(void)(s2_47474 = ({ Value t103587 = s2_47474; add(t103587, glue({TX(2295), ({ const Value t103567 = add(X_47477, Value(w_47480)); ({ const Value t103568[] = {Value(4.0)}; invoke(t103567, NM(145), SITE(69276), t103568, uint32_t(1)); }); }), TX(183), ({ const Value t103569 = Value((num(Y_47478) - 0.008)); ({ const Value t103570[] = {Value(4.0)}; invoke(t103569, NM(145), SITE(69277), t103570, uint32_t(1)); }); }), TX(1501), ({ const Value t103571 = add(X_47477, Value(0.002)); ({ const Value t103572[] = {Value(4.0)}; invoke(t103571, NM(145), SITE(69278), t103572, uint32_t(1)); }); }), TX(183), ({ const Value t103573 = add(Y_47478, Value((H5_47479 * 0.6))); ({ const Value t103574[] = {Value(4.0)}; invoke(t103573, NM(145), SITE(69279), t103574, uint32_t(1)); }); }), TX(183), ({ const Value t103575 = Value((num(X_47477) - (H5_47479 * 0.62))); ({ const Value t103576[] = {Value(4.0)}; invoke(t103575, NM(145), SITE(69280), t103576, uint32_t(1)); }); }), TX(183), ({ const Value t103577 = add(Y_47478, Value(H5_47479)); ({ const Value t103578[] = {Value(4.0)}; invoke(t103577, NM(145), SITE(69281), t103578, uint32_t(1)); }); }), TX(1501), ({ const Value t103579 = Value((num(X_47477) - (w_47480 * 0.9))); ({ const Value t103580[] = {Value(4.0)}; invoke(t103579, NM(145), SITE(69282), t103580, uint32_t(1)); }); }), TX(183), ({ const Value t103581 = add(Y_47478, Value((H5_47479 * 0.3))); ({ const Value t103582[] = {Value(4.0)}; invoke(t103581, NM(145), SITE(69283), t103582, uint32_t(1)); }); }), TX(183), ({ const Value t103583 = Value((num(X_47477) - w_47480)); ({ const Value t103584[] = {Value(4.0)}; invoke(t103583, NM(145), SITE(69284), t103584, uint32_t(1)); }); }), TX(183), ({ const Value t103585 = Value((num(Y_47478) - 0.008)); ({ const Value t103586[] = {Value(4.0)}; invoke(t103585, NM(145), SITE(69285), t103586, uint32_t(1)); }); }), TX(3407)})); }));
}
} }
return s2_47474;
}
// function 25775
Value w7260(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47616 = c.fn->held_()[0]; const Value n3_47615 = c.fn->held_()[1]; const double m3_47617 = num(c.fn->held_()[2]);  Value __47624 = c[0]; Value i_47625 = c[1]; 
return ({ const Value t103835 = self; ({ const Value t103836[] = {Value(f7259(i_47625, n3_47615, m3_47617)), side7_47616}; invoke(t103835, NM(2169), SITE(69476), t103836, uint32_t(2)); }); });
}
// up 25805
Value w7268(const Call& c) { Globals& G = *now_; (void)c;   const Value l_47668 = c.fn->held_()[0]; const Value A3_47666 = c.fn->held_()[1]; const Value r_47669 = c.fn->held_()[2]; const Value B8_47667 = c.fn->held_()[3];  Value X_47670 = c[0]; 
return ({ const Value t103896[] = {({ const Value t103897[] = {Value((({ double t103898 = (truthy(l_47668) ? (num(X_47670) - num(A3_47666)) : 99.0); Jmin(t103898, (truthy(r_47669) ? (num(B8_47667) - num(X_47670)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t103897, uint32_t(1)); })}; call(G.S_27, undefined, t103896, uint32_t(1)); });
}
// beside 25934
Value w7290(const Call& c) { Globals& G = *now_; (void)c;     Value d_47761 = c[0]; 
return Value((1.0 - num(({ const Value t104132[] = {({ const Value t104133[] = {d_47761}; call(G.abs4_808, undefined, t104133, uint32_t(1)); }), Value((num(get(G.STOP_527, NM(127), SITE(69670))) - 14.0)), add(get(G.STOP_527, NM(127), SITE(69671)), Value(32.0))}; call(G.ease_28, undefined, t104132, uint32_t(3)); }))));
}
// shop 27029
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_48009 = c[0]; Value i_48010 = c[1]; Value B8_48011 = c[2]; Value T4_48012 = c[3]; 
(void)({ const Value t104960 = B8_48011; ({ const Value t104961[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t104962 = T4_48012; ({ const Value t104963[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t104962, NM(601), SITE(70306), t104963, uint32_t(1)); }); })}; invoke(t104960, NM(227), SITE(70307), t104961, uint32_t(5)); }); });
(void)({ const Value t104964 = B8_48011; ({ const Value t104965[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t104966 = T4_48012; ({ const Value t104967[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t104966, NM(601), SITE(70308), t104967, uint32_t(1)); }); })}; invoke(t104964, NM(242), SITE(70309), t104965, uint32_t(2)); }); });
(void)({ const Value t104968 = B8_48011; ({ const Value t104969[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t104970 = T4_48012; ({ const Value t104971[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t104970, NM(601), SITE(70310), t104971, uint32_t(1)); }); })}; invoke(t104968, NM(227), SITE(70311), t104969, uint32_t(5)); }); });
(void)({ const Value t104972 = B8_48011; ({ const Value t104973[] = {({ const Value t104974 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t104975[] = {Value(function(w7373, "", 1, {}, 2))}; invoke(t104974, NM(41), SITE(70312), t104975, uint32_t(1)); }); })}; invoke(t104972, NM(205), SITE(70313), t104973, uint32_t(1)); }); });
(void)({ const Value t104976 = B8_48011; ({ const Value t104977[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t104978 = T4_48012; ({ const Value t104979[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t104978, NM(601), SITE(70314), t104979, uint32_t(1)); }); })}; invoke(t104976, NM(227), SITE(70315), t104977, uint32_t(5)); }); });
(void)({ const Value t104980 = B8_48011; ({ const Value t104981[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t104982 = T4_48012; ({ const Value t104983[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t104982, NM(601), SITE(70316), t104983, uint32_t(1)); }); })}; invoke(t104980, NM(227), SITE(70317), t104981, uint32_t(5)); }); });
(void)({ const Value t104984 = T4_48012; ({ const Value t104985[] = {B8_48011}; invoke(t104984, NM(392), SITE(70318), t104985, uint32_t(1)); }); });
(void)({ const Value t104986 = B8_48011; ({ const Value t104987[] = {TX(6224), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t104988 = K_48009; ({ const Value t104989[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104988, NM(188), SITE(70319), t104989, uint32_t(2)); }); })}; invoke(t104986, NM(60), SITE(70320), t104987, uint32_t(5)); }); });
{ double q2_48014 = 0.0;
for (; (q2_48014 < 4.0); (q2_48014 = (q2_48014 + 1.0))) {
(void)({ const Value t104991 = B8_48011; ({ const Value t104992[] = {Value(11.6), Value((q2_48014 * 0.24)), Value(0.8), Value(0.24), ({ const Value t104993 = T4_48012; ({ const Value t104994[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t104993, NM(601), SITE(70321), t104994, uint32_t(1)); }); })}; invoke(t104991, NM(227), SITE(70322), t104992, uint32_t(5)); }); });
} }
(void)({ const Value t104995[] = {B8_48011, T4_48012, listed({listed({TX(6221), Value((-7.4))}), listed({TX(6220), Value(2.3)}), listed({TX(911), Value(5.0)})})}; call(G.front_877, undefined, t104995, uint32_t(3)); });
return undefined;
}
// move 27175
Value w7403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48106 = c[0]; Value i_48107 = c[1]; Value st4_48108 = c[2]; Value f3_48109 = c[3]; Value dt_48110 = c[4]; Value n3_48111 = c[5]; Value walkers4_48112 = c[6]; 
if (truthy(({ const Value t105323 = get(g_48106, NM(2621), SITE(70642)); truthy(t105323) ? t105323 : Value(!truthy(dt_48110)); }))) {
return undefined;
}
double hot3_48113 = (truthy(get(g_48106, NM(916), SITE(70643))) ? 2.6 : 1.0); bool still11_48114 = (less(get(g_48106, NM(93), SITE(70644)), Value(0.0), 3) && !truthy(get(g_48106, NM(896), SITE(70645)))); double d_48115 = ({ Value t105324 = get(g_48106, NM(81), SITE(70646)); (num(t105324) - num(get(i_48107, NM(81), SITE(70647)))); }); bool rest5_48116 = equal(get(i_48107, NM(9), SITE(70648)), TX(18)); Value home2_48117 = (rest5_48116 ? TX(38) : get(g_48106, NM(420), SITE(70649)));
if (still11_48114) {
{
(void)({ const Value t105325 = g_48106; const Value t105327 = get(t105325, NM(93), SITE(70650)); const Value t105328 = add(t105327, dt_48110); set(t105325, NM(93), t105328, SITE(70651)); t105328; });
(void)({ const bool t105329 = (!truthy(get(g_48106, NM(927), SITE(70652))) && less(get(g_48106, NM(93), SITE(70653)), Value(0.8), 1)); set(g_48106, NM(514), Value(t105329), SITE(70654)); t105329; });
if ((!truthy(get(g_48106, NM(474), SITE(70655))) && ({ Value t105330 = get(g_48106, NM(93), SITE(70656)); less(t105330, get(g_48106, NM(82), SITE(70657)), 1); }))) {
{
(void)({ const bool t105331 = true; set(g_48106, NM(896), Value(t105331), SITE(70658)); t105331; });
(void)({ const bool t105332 = false; set(g_48106, NM(514), Value(t105332), SITE(70659)); t105332; });
(void)({ const double t105336 = ({ const double t105335 = ({ const double t105334 = ({ const double t105333 = 0.0; set(g_48106, NM(821), Value(t105333), SITE(70660)); t105333; }); set(g_48106, NM(1646), Value(t105334), SITE(70661)); t105334; }); set(g_48106, NM(2624), Value(t105335), SITE(70662)); t105335; }); set(g_48106, NM(822), Value(t105336), SITE(70663)); t105336; });
}
}
(void)({ const double t105337 = 0.0; set(g_48106, NM(141), Value(t105337), SITE(70664)); t105337; });
(void)({ const double t105338 = (less(get(g_48106, NM(93), SITE(70665)), Value(0.8), 0) ? 1.0 : 0.0); set(g_48106, NM(510), Value(t105338), SITE(70666)); t105338; });
(void)({ const bool t105339 = false; set(g_48106, NM(353), Value(t105339), SITE(70667)); t105339; });
return undefined;
}
}
Value bodies7_48118 = ({ Arr* t105340 = array(1); spread(t105340, get(self, NM(722), SITE(70668))); Value{t105340}; }); Value own8_48119 = Value(array());
double ahead2_48120 = 1000000000.0;
for (Walk t105341(get(self, NM(156), SITE(70669))); t105341.next();) { Value q2_48136 = t105341.now();
{
if (equal(q2_48136, g_48106)) {
continue;
}
Value same_48137 = ({ const bool t105342 = ((std::fabs(d_48115) > 60.0) && !truthy(get(q2_48136, NM(2621), SITE(70670)))); !t105342 ? Value(t105342) : ((d_48115 > 0.0) ? get(q2_48136, NM(896), SITE(70671)) : Value((!truthy(get(q2_48136, NM(896), SITE(70672))) && less(get(q2_48136, NM(93), SITE(70673)), Value(0.0), 0)))); }); bool first3_48138 = (({ Value t105343 = get(q2_48136, NM(81), SITE(70674)); less(t105343, get(g_48106, NM(81), SITE(70675)), 1); }) || (({ Value t105344 = get(q2_48136, NM(81), SITE(70676)); equal(t105344, get(g_48106, NM(81), SITE(70677))); }) && ({ Value t105345 = get(q2_48136, NM(72), SITE(70678)); less(t105345, get(g_48106, NM(72), SITE(70679)), 1); })));
if (truthy(({ const Value t105346 = same_48137; !truthy(t105346) ? t105346 : Value(first3_48138); }))) {
(void)(ahead2_48120 = ({ double t105350 = ahead2_48120; Jmin(t105350, (({ double t105349 = ({ Value t105347 = get(q2_48136, NM(81), SITE(70680)); (num(t105347) - num(get(g_48106, NM(81), SITE(70681)))); }); (t105349 - (num(({ Value t105348 = get(q2_48136, NM(11), SITE(70682)); add(t105348, get(g_48106, NM(11), SITE(70683))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t105352 = ({ const Value t105351 = same_48137; !truthy(t105351) ? t105351 : Value(!first3_48138); }); !truthy(t105352) ? t105352 : Value(!less(get(g_48106, NM(508), SITE(70684)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t105353 = bodies7_48118; ({ const Value t105354[] = {q2_48136}; invoke(t105353, NM(5), SITE(70685), t105354, uint32_t(1)); }); });
if (truthy(get(q2_48136, NM(335), SITE(70686)))) {
for (Walk t105355(get(get(q2_48136, NM(335), SITE(70687)), NM(156), SITE(70688))); t105355.next();) { Value e_48139 = t105355.now();
(void)({ const Value t105356 = own8_48119; ({ const Value t105357[] = {e_48139}; invoke(t105356, NM(5), SITE(70689), t105357, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(815), SITE(70690)))) {
(void)({ const Value t105358 = bodies7_48118; ({ const Value t105359[] = {get(self, NM(815), SITE(70691))}; invoke(t105358, NM(5), SITE(70692), t105359, uint32_t(1)); }); });
}
Value all6_48121 = ({ Arr* t105360 = array(2); spread(t105360, bodies7_48118); spread(t105360, walkers4_48112); Value{t105360}; }); Value U2_48122 = ({ Value t105361 = G.YARD_816; element(t105361, get(g_48106, NM(479), SITE(70693))); }); bool straight3_48123 = ((!truthy(get(g_48106, NM(335), SITE(70694))) && (std::fabs((num(get(g_48106, NM(820), SITE(70695))) - num(U2_48122))) < 0.21)) && (std::fabs(num(get(g_48106, NM(819), SITE(70696)))) < 0.065)); Value goal_48124 = (truthy(get(g_48106, NM(896), SITE(70700))) ? add(({ Value t105362 = get(i_48107, NM(81), SITE(70697)); add(t105362, get(G.STOP_527, NM(127), SITE(70698))); }), Value(300.0)) : get(g_48106, NM(882), SITE(70699))); double near11_48125 = Jmax(0.0, (num(goal_48124) - num(get(g_48106, NM(81), SITE(70701)))));
if (less(get(g_48106, NM(508), SITE(70702)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t105363 = self; ({ const Value t105364[] = {g_48106, i_48107, all6_48121, Value(0.7)}; invoke(t105363, NM(1351), SITE(70703), t105364, uint32_t(4)); }); }))) {
{
(void)({ const double t105365 = 0.0; set(g_48106, NM(508), Value(t105365), SITE(70704)); t105365; });
(void)({ const double t105366 = 0.0; set(g_48106, NM(141), Value(t105366), SITE(70705)); t105366; });
(void)({ const double t105367 = 0.3; set(g_48106, NM(2625), Value(t105367), SITE(70706)); t105367; });
}
} else {
{
(void)({ const double t105370 = ({ double t105369 = ({ Value t105368 = get(g_48106, NM(141), SITE(70707)); (num(t105368) - (1.2 * num(dt_48110))); }); Jmax(Jmax((-1.1), t105369), (-std::sqrt(((2.0 * 0.9) * num(get(g_48106, NM(508), SITE(70708))))))); }); set(g_48106, NM(141), Value(t105370), SITE(70709)); t105370; });
double q2_48140 = (num(get(g_48106, NM(141), SITE(70710))) * num(dt_48110));
(void)({ const Value t105371 = g_48106; const Value t105373 = get(t105371, NM(508), SITE(70711)); const Value t105374 = add(t105373, Value(q2_48140)); set(t105371, NM(508), t105374, SITE(70712)); t105374; });
(void)({ const double t105375 = 0.0; set(g_48106, NM(510), Value(t105375), SITE(70713)); t105375; });
if (!truthy(({ const Value t105376 = self; ({ const Value t105377[] = {g_48106, get(g_48106, NM(820), SITE(70714)), Value(q2_48140), Value(1.0), i_48107, all6_48121, dt_48110}; invoke(t105376, NM(421), SITE(70715), t105377, uint32_t(7)); }); }))) {
{
(void)({ const double t105378 = 0.0; set(g_48106, NM(508), Value(t105378), SITE(70716)); t105378; });
(void)({ const double t105379 = 0.0; set(g_48106, NM(141), Value(t105379), SITE(70717)); t105379; });
(void)({ const double t105380 = 0.4; set(g_48106, NM(2625), Value(t105380), SITE(70718)); t105380; });
return undefined;
}
}
if (less(get(g_48106, NM(508), SITE(70719)), Value(0.03), 0)) {
{
(void)({ const double t105381 = 0.0; set(g_48106, NM(508), Value(t105381), SITE(70720)); t105381; });
(void)({ const double t105382 = 0.0; set(g_48106, NM(141), Value(t105382), SITE(70721)); t105382; });
(void)({ const double t105383 = 0.0; set(g_48106, NM(2625), Value(t105383), SITE(70722)); t105383; });
}
}
return undefined;
}
}
}
}
Value p_48126 = (truthy(get(g_48106, NM(335), SITE(70731))) ? ({ Value t105384 = get(i_48107, NM(81), SITE(70723)); f685(g_48106, U2_48122, t105384, all6_48121, Value(9.0), 0.0, get(get(g_48106, NM(335), SITE(70724)), NM(2442), SITE(70725)), null, Value(true)); }) : (straight3_48123 ? ({ Value t105388 = get(i_48107, NM(81), SITE(70726)); Value t105389 = ({ Arr* t105385 = array(3); spread(t105385, bodies7_48118); spread(t105385, own8_48119); spread(t105385, walkers4_48112); Value{t105385}; }); Value t105390 = ({ const Value t105386[] = {Value(((({ Value t105387 = get(g_48106, NM(141), SITE(70727)); (num(t105387) * num(get(g_48106, NM(141), SITE(70728)))); }) / (3.0 * hot3_48113)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_25, undefined, t105386, uint32_t(3)); }); Value t105391 = ({ 0.0; undefined; }); f685(g_48106, U2_48122, t105388, t105389, t105390, 0.0, t105391, null, Value(less(get(g_48106, NM(821), SITE(70729)), Value(3.0), 1))); }) : made(SHAPE(1296), {Value(0.0), ({ const Value t105392 = get(g_48106, NM(823), SITE(70730)); truthy(t105392) ? t105392 : null; })})));
Value hit2_48127 = get(p_48126, NM(823), SITE(70732)); Value stands4_48128 = ({ const Value t105394 = hit2_48127; !truthy(t105394) ? t105394 : Value((std::fabs(num(({ const Value t105393 = get(hit2_48127, NM(141), SITE(70733)); truthy(t105393) ? t105393 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t105395 = get(p_48126, NM(445), SITE(70734)); set(g_48106, NM(445), t105395, SITE(70735)); t105395; });
(void)({ const Value t105396 = hit2_48127; set(g_48106, NM(823), t105396, SITE(70736)); t105396; });
(void)({ const Value t105401 = (truthy(({ const bool t105400 = !straight3_48123; t105400 ? Value(t105400) : ({ const Value t105399 = ({ const Value t105398 = hit2_48127; !truthy(t105398) ? t105398 : Value(less(get(p_48126, NM(445), SITE(70738)), Value(Jmin(near11_48125, 26.0)), 0)); }); !truthy(t105399) ? t105399 : stands4_48128; }); })) ? add(({ const Value t105397 = get(g_48106, NM(1646), SITE(70737)); truthy(t105397) ? t105397 : Value(0.0); }), dt_48110) : Value(0.0)); set(g_48106, NM(1646), t105401, SITE(70739)); t105401; });
(void)({ const double t105403 = (num(({ const Value t105402 = get(g_48106, NM(2625), SITE(70740)); truthy(t105402) ? t105402 : Value(0.0); })) - num(dt_48110)); set(g_48106, NM(2625), Value(t105403), SITE(70741)); t105403; });
if ((less(get(g_48106, NM(1646), SITE(70742)), Value(0.1), 1) && less(get(g_48106, NM(141), SITE(70743)), Value(0.5), 0))) {
{
(void)({ const Value t105405 = add(({ const Value t105404 = get(g_48106, NM(821), SITE(70744)); truthy(t105404) ? t105404 : Value(0.0); }), dt_48110); set(g_48106, NM(821), t105405, SITE(70745)); t105405; });
(void)({ const Value t105407 = g_48106; Value t105406 = get(t105407, NM(2626), SITE(70746)); if (t105406.none()) { t105406 = get(g_48106, NM(516), SITE(70748)); set(t105407, NM(2626), t105406, SITE(70747)); } t105406; });
}
} else {
if ((({ Value t105408 = get(g_48106, NM(2626), SITE(70749)); equal(t105408, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t105409 = get(g_48106, NM(516), SITE(70750)); (num(t105409) - num(get(g_48106, NM(2626), SITE(70751)))); })) > 3.0))) {
{
(void)({ const double t105410 = 0.0; set(g_48106, NM(821), Value(t105410), SITE(70752)); t105410; });
(void)({ const Value t105411 = ({ 0.0; undefined; }); set(g_48106, NM(2626), t105411, SITE(70753)); t105411; });
}
}
}
if (truthy(get(g_48106, NM(335), SITE(70754)))) {
{
if (truthy(({ const Value t105417 = ({ const Value t105413 = ({ const bool t105412 = less(get(g_48106, NM(141), SITE(70755)), Value(0.05), 0); !t105412 ? Value(t105412) : stands4_48128; }); !truthy(t105413) ? t105413 : Value(!truthy(get(hit2_48127, NM(59), SITE(70756)))); }); !truthy(t105417) ? t105417 : Value(less(({ Value t105416 = get(g_48106, NM(335), SITE(70759)); ({ const Value t105415 = add(({ const Value t105414 = get(get(g_48106, NM(335), SITE(70757)), NM(1416), SITE(70758)); truthy(t105414) ? t105414 : Value(0.0); }), dt_48110); set(t105416, NM(1416), t105415, SITE(70760)); t105415; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t105418 = null; set(g_48106, NM(335), t105418, SITE(70761)); t105418; });
(void)({ const double t105419 = 0.0; set(g_48106, NM(2625), Value(t105419), SITE(70762)); t105419; });
}
}
}
} else {
if (((less(get(g_48106, NM(2625), SITE(70763)), Value(0.0), 2) && less(get(g_48106, NM(141), SITE(70764)), Value(3.4), 0)) && (std::fabs(d_48115) < 170.0))) {
{
(void)({ const double t105420 = 0.2; set(g_48106, NM(2625), Value(t105420), SITE(70765)); t105420; });
(void)({ const Value t105421 = null; set(g_48106, NM(2541), t105421, SITE(70766)); t105421; });
Value solid3_48141 = ({ Arr* t105422 = array(2); spread(t105422, bodies7_48118); spread(t105422, own8_48119); Value{t105422}; }); Value l_48142 = (rest5_48116 ? listed({TX(38), TX(2295)}) : (equal(get(g_48106, NM(420), SITE(70769)), TX(6199)) ? listed({TX(6199), TX(1500)}) : ((equal(get(g_48106, NM(420), SITE(70767)), TX(913)) && !truthy(get(g_48106, NM(896), SITE(70768)))) ? listed({TX(913)}) : listed({TX(1089), TX(913)}))));
if (truthy(({ const Value t105425 = ({ const Value t105424 = ({ const bool t105423 = (std::fabs(d_48115) > (num(get(G.STOP_527, NM(479), SITE(70770))) - 20.0)); !t105423 ? Value(t105423) : get(g_48106, NM(896), SITE(70771)); }); !truthy(t105424) ? t105424 : Value(!rest5_48116); }); truthy(t105425) ? t105425 : Value((rest5_48116 && (d_48115 > 30.0))); }))) {
(void)({ const Value t105426 = l_48142; ({ const Value t105427[] = {TX(6199), TX(1500)}; invoke(t105426, NM(5), SITE(70772), t105427, uint32_t(2)); }); });
}
if ((less(get(g_48106, NM(2624), SITE(70773)), Value(11.0), 1) && (equal(get(g_48106, NM(420), SITE(70774)), TX(6199)) || (std::fabs(d_48115) > (num(get(G.STOP_527, NM(479), SITE(70775))) - 20.0))))) {
(void)({ const bool t105428 = true; set(g_48106, NM(160), Value(t105428), SITE(70776)); t105428; });
}
if (truthy(get(g_48106, NM(160), SITE(70777)))) {
(void)({ const Value t105429 = l_48142; ({ const Value t105430[] = {TX(2412), TX(6226)}; invoke(t105429, NM(5), SITE(70778), t105430, uint32_t(2)); }); });
}

Box* plan8_48144 = box(null);
double far__48145 = Jmax(24.0, (3.5 * num(get(g_48106, NM(11), SITE(70779)))));
if ((!truthy(get(g_48106, NM(896), SITE(70780))) && !equal(get(g_48106, NM(479), SITE(70781)), home2_48117))) {
{
Value q2_48152 = f7404(home2_48117, 40.0, 0.0, undefined, g_48106, i_48107, solid3_48141);
if (truthy(({ const Value t105437 = ({ const Value t105432 = q2_48152; !truthy(t105432) ? t105432 : Value(({ Value t105431 = get(get(q2_48152, NM(156), SITE(70782)), NM(82), SITE(70783)); less(t105431, add(get(g_48106, NM(882), SITE(70784)), Value(1.2)), 2); })); }); !truthy(t105437) ? t105437 : Value(!truthy(({ const Value t105436 = get(q2_48152, NM(823), SITE(70785)); !truthy(t105436) ? t105436 : Value(({ Value t105435 = get(q2_48152, NM(445), SITE(70786)); less(t105435, Value(({ double t105434 = ({ Value t105433 = get(g_48106, NM(882), SITE(70787)); Jmax(num(t105433), num(get(get(q2_48152, NM(156), SITE(70788)), NM(82), SITE(70789)))); }); (t105434 - num(get(g_48106, NM(81), SITE(70790)))); })), 0); })); }))); }))) {
{
(void)(plan8_48144->v = q2_48152);
(void)({ Value t105440 = plan8_48144->v; ({ const double t105439 = ({ Value t105438 = get(g_48106, NM(882), SITE(70791)); Jmax(num(t105438), num(add(get(get(q2_48152, NM(156), SITE(70792)), NM(82), SITE(70793)), Value(0.1)))); }); set(t105440, NM(882), Value(t105439), SITE(70794)); t105439; }); });
}
}
}
}
if ((!truthy(plan8_48144->v) && ((!straight3_48123 || less(get(g_48106, NM(1646), SITE(70795)), Value(0.5), 1)) || less(get(g_48106, NM(2624), SITE(70796)), Value(3.0), 1)))) {
{
Value tights_48154 = (less(get(g_48106, NM(821), SITE(70798)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t105441[] = {get(g_48106, NM(11), SITE(70797))}; call(G.tight_830, undefined, t105441, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach5_48155 = (truthy(({ const bool t105445 = less(get(g_48106, NM(141), SITE(70799)), Value(0.1), 0); !t105445 ? Value(t105445) : ({ const Value t105444 = ({ const Value t105443 = ({ const Value t105442 = get(g_48106, NM(896), SITE(70800)); truthy(t105442) ? t105442 : Value(!straight3_48123); }); truthy(t105443) ? t105443 : Value(!equal(get(g_48106, NM(479), SITE(70801)), home2_48117)); }); truthy(t105444) ? t105444 : Value(less(get(g_48106, NM(1646), SITE(70802)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_48157 = box(Value(0.0));
for (bool t105446 = false;; t105446 = true) { if (t105446) { r_48157 = box(r_48157->v); (void)(r_48157->v = add(r_48157->v, Value(0.4)));
 } if (!(less(r_48157->v, Value(reach5_48155), 0) && !truthy(plan8_48144->v))) break;
{
if (truthy(({ const Value t105449 = r_48157->v; !truthy(t105449) ? t105449 : Value(!truthy(({ const Value t105447 = self; ({ const Value t105448[] = {g_48106, i_48107, all6_48121, add(r_48157->v, Value(0.5))}; invoke(t105447, NM(1351), SITE(70803), t105448, uint32_t(4)); }); }))); }))) {
{
Value q2_48158 = ({ const bool t105452 = (less(r_48157->v, Value(2.0), 0) && less(get(g_48106, NM(821), SITE(70804)), Value(8.0), 1)); !t105452 ? Value(t105452) : ({ const Value t105450 = get(self, NM(156), SITE(70805)); ({ const Value t105451[] = {Value(function(w7406, "", 1, {g_48106, i_48107, Value(reinterpret_cast<uint64_t>(r_48157), 0), self}, 2))}; invoke(t105450, NM(326), SITE(70806), t105451, uint32_t(1)); }); }); });
if (truthy(({ const Value t105458 = q2_48158; !truthy(t105458) ? t105458 : ({ const Value t105453 = self; ({ const Value t105454[] = {q2_48158, i_48107, ({ Arr* t105455 = array(4); spread(t105455, get(self, NM(722), SITE(70807))); spread(t105455, ({ const Value t105456 = get(self, NM(156), SITE(70808)); ({ const Value t105457[] = {Value(function(w7407, "", 1, {q2_48158}, 2))}; invoke(t105456, NM(4), SITE(70809), t105457, uint32_t(1)); }); })); spread(t105455, walkers4_48112); spread(t105455, (truthy(get(self, NM(815), SITE(70811))) ? listed({get(self, NM(815), SITE(70810))}) : Value(array()))); Value{t105455}; }), Value(2.2)}; invoke(t105453, NM(1351), SITE(70812), t105454, uint32_t(4)); }); }); }))) {
{
(void)({ const double t105459 = 1.7; set(q2_48158, NM(508), Value(t105459), SITE(70813)); t105459; });
(void)({ const double t105460 = 0.0; set(q2_48158, NM(141), Value(t105460), SITE(70814)); t105460; });
}
}
break;
}
}
for (Walk t105461(({ const Value t105462[] = {l_48142}; construct(global(NM(428), SITE(70815)), t105462, uint32_t(1)); })); t105461.next();) { Value V3_48161 = t105461.now();
{
if ((equal(V3_48161, get(g_48106, NM(479), SITE(70816))) && straight3_48123)) {
continue;
}
for (Walk t105463(tights_48154); t105463.next();) { Value T4_48162 = t105463.now();
if (!truthy(plan8_48144->v)) {
{
Value q2_48163 = f7404(V3_48161, far__48145, num(r_48157->v), T4_48162, g_48106, i_48107, solid3_48141);
if (truthy(({ const Value t105467 = ({ const Value t105464 = q2_48163; !truthy(t105464) ? t105464 : Value(f7405(q2_48163, hit2_48127, g_48106)); }); !truthy(t105467) ? t105467 : ({ const Value t105465 = self; ({ const Value t105466[] = {g_48106, element(G.YARD_816, V3_48161)}; invoke(t105465, NM(267), SITE(70817), t105466, uint32_t(2)); }); }); }))) {
(void)(plan8_48144->v = q2_48163);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_48144->v) && !straight3_48123)) {
{
for (Walk t105468(({ const Value t105469[] = {l_48142}; construct(global(NM(428), SITE(70818)), t105469, uint32_t(1)); })); t105468.next();) { Value V3_48164 = t105468.now();
if (!truthy(plan8_48144->v)) {
{
Value q2_48165 = f7404(V3_48164, far__48145, 0.0, undefined, g_48106, i_48107, solid3_48141);
if (truthy(({ const Value t105475 = ({ const Value t105472 = q2_48165; !truthy(t105472) ? t105472 : Value((!truthy(get(q2_48165, NM(823), SITE(70819))) || ({ Value t105471 = get(q2_48165, NM(445), SITE(70820)); less(t105471, add(({ Value t105470 = get(q2_48165, NM(825), SITE(70821)); add(t105470, Value(G.KEEP3_818)); }), Value(0.6)), 1); }))); }); !truthy(t105475) ? t105475 : ({ const Value t105473 = self; ({ const Value t105474[] = {g_48106, element(G.YARD_816, V3_48164)}; invoke(t105473, NM(267), SITE(70822), t105474, uint32_t(2)); }); }); }))) {
(void)(plan8_48144->v = q2_48165);
}
}
}
}
}
}
}
}
if (truthy(plan8_48144->v)) {
{
Value on13_48166 = ({ const Value t105476 = walkers4_48112; ({ const Value t105477[] = {Value(function(w7408, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_48144), 0), g_48106}, 2))}; invoke(t105476, NM(4), SITE(70823), t105477, uint32_t(1)); }); });
for (Walk t105478(on13_48166); t105478.next();) { Value t_48169 = t105478.now();
(void)({ Value t105480; t105480 = ({ const Value t105481 = self; const Value t105482 = get(t105481, NM(2096), SITE(70824)); if (t105482.none()) goto L105479; ({ const Value t105483[] = {get(t_48169, NM(100), SITE(70825)), Value((30.0 - num(({ const Value t105484[] = {Value(d_48115), ({ Value t105485 = G.YARD_816; element(t105485, get(plan8_48144->v, NM(479), SITE(70826))); })}; call(G.lat_821, undefined, t105484, uint32_t(2)); })))), Value(0.2), Value(less(get(g_48106, NM(821), SITE(70827)), Value(6.0), 1)), Value((30.0 - num(({ const Value t105486[] = {Value(d_48115), get(g_48106, NM(820), SITE(70828))}; call(G.lat_821, undefined, t105486, uint32_t(2)); }))))}; call(t105482, t105481, t105483, uint32_t(5)); }); }); L105479: t105480; });
}
if (truthy(({ const Value t105487 = lengthOf(on13_48166, SITE(70829)); !truthy(t105487) ? t105487 : Value(less(get(g_48106, NM(821), SITE(70830)), Value(15.0), 0)); }))) {
{
(void)({ const Value t105488 = plan8_48144->v; set(g_48106, NM(2541), t105488, SITE(70831)); t105488; });
(void)({ const Value t105489 = element(on13_48166, 0.0); set(g_48106, NM(2017), t105489, SITE(70832)); t105489; });
}
} else {
if (truthy(get(plan8_48144->v, NM(508), SITE(70833)))) {
(void)({ const Value t105490 = get(plan8_48144->v, NM(508), SITE(70834)); set(g_48106, NM(508), t105490, SITE(70835)); t105490; });
} else {
{
(void)({ const Value t105491 = made(SHAPE(1297), {get(plan8_48144->v, NM(156), SITE(70836)), get(plan8_48144->v, NM(2442), SITE(70837)), get(g_48106, NM(516), SITE(70838))}); set(g_48106, NM(335), t105491, SITE(70839)); t105491; });
(void)({ const Value t105492 = get(plan8_48144->v, NM(479), SITE(70840)); set(g_48106, NM(479), t105492, SITE(70841)); t105492; });
if (truthy(get(plan8_48144->v, NM(882), SITE(70842)))) {
(void)({ const Value t105493 = get(plan8_48144->v, NM(882), SITE(70843)); set(g_48106, NM(882), t105493, SITE(70844)); t105493; });
}
(void)({ const double t105494 = 0.0; set(g_48106, NM(1646), Value(t105494), SITE(70845)); t105494; });
(void)({ const double t105495 = 0.0; set(g_48106, NM(821), Value(t105495), SITE(70846)); t105495; });
(void)({ const Value t105496 = ({ 0.0; undefined; }); set(g_48106, NM(2626), t105496, SITE(70847)); t105496; });
(void)(p_48126 = ({ Value t105498 = ({ Value t105497 = G.YARD_816; element(t105497, get(g_48106, NM(479), SITE(70848))); }); Value t105499 = get(i_48107, NM(81), SITE(70849)); f685(g_48106, t105498, t105499, all6_48121, Value(9.0), 0.0, get(plan8_48144->v, NM(2442), SITE(70850)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_48129 = (!truthy(get(p_48126, NM(823), SITE(70867))) ? 0.0 : (truthy(get(get(p_48126, NM(823), SITE(70865)), NM(59), SITE(70866))) ? 0.6 : (truthy(({ const Value t105507 = get(g_48106, NM(335), SITE(70862)); truthy(t105507) ? t105507 : get(get(p_48126, NM(823), SITE(70863)), NM(310), SITE(70864)); })) ? 0.1 : (truthy(({ const Value t105506 = ({ const bool t105504 = less(get(get(p_48126, NM(823), SITE(70854)), NM(93), SITE(70855)), Value(0.0), 3); t105504 ? Value(t105504) : get(get(p_48126, NM(823), SITE(70856)), NM(815), SITE(70857)); }); truthy(t105506) ? t105506 : Value((!truthy(get(get(p_48126, NM(823), SITE(70858)), NM(335), SITE(70859))) && (std::fabs(num(({ const Value t105505 = get(get(p_48126, NM(823), SITE(70860)), NM(141), SITE(70861)); truthy(t105505) ? t105505 : Value(0.0); }))) < 0.3))); })) ? ({ double t105503 = ({ double t105502 = ({ double t105501 = G.KEEP3_818; Jmax(t105501, num(add(({ const Value t105500[] = {get(g_48106, NM(11), SITE(70851))}; call(G.need_839, undefined, t105500, uint32_t(1)); }), Value(0.1)))); }); (t105502 + (truthy(get(g_48106, NM(896), SITE(70852))) ? 0.5 : 0.0)); }); (t105503 + ((std::fabs(d_48115) > 60.0) ? (0.7 * num(get(g_48106, NM(11), SITE(70853)))) : 0.0)); }) : 1.6))));
double left_48130 = ({ double t105509 = (truthy(({ const Value t105508 = get(g_48106, NM(335), SITE(70868)); truthy(t105508) ? t105508 : Value(!equal(get(g_48106, NM(479), SITE(70869)), home2_48117)); })) ? 1000000000.0 : near11_48125); double t105510 = (num(get(p_48126, NM(445), SITE(70870))) - keep4_48129); Jmin(Jmin(t105509, t105510), ahead2_48120); });
if (truthy(({ const Value t105515 = ({ const Value t105514 = ({ const Value t105513 = ({ const Value t105512 = ({ const Value t105511 = get(g_48106, NM(896), SITE(70871)); !truthy(t105511) ? t105511 : Value(!truthy(get(g_48106, NM(335), SITE(70872)))); }); !truthy(t105512) ? t105512 : Value(less(get(g_48106, NM(141), SITE(70873)), Value(0.1), 0)); }); !truthy(t105513) ? t105513 : stands4_48128; }); !truthy(t105514) ? t105514 : Value(!truthy(get(hit2_48127, NM(59), SITE(70874)))); }); !truthy(t105515) ? t105515 : Value((left_48130 < 2.0)); }))) {
(void)(left_48130 = 0.0);
}
if (truthy(({ const bool t105518 = !truthy(get(g_48106, NM(335), SITE(70875))); !t105518 ? Value(t105518) : ({ const bool t105517 = !straight3_48123; t105517 ? Value(t105517) : ({ const Value t105516 = get(g_48106, NM(2541), SITE(70876)); !truthy(t105516) ? t105516 : stands4_48128; }); }); }))) {
(void)(left_48130 = 0.0);
}
if (truthy(({ const Value t105522 = ({ const Value t105519 = get(g_48106, NM(896), SITE(70877)); !truthy(t105519) ? t105519 : Value((d_48115 > 120.0)); }); !truthy(t105522) ? t105522 : Value(equal(({ const Value t105520 = self; ({ const Value t105521[] = {g_48106, i_48107, dt_48110}; invoke(t105520, NM(2627), SITE(70878), t105521, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_48130 = ({ double t105532 = left_48130; Jmin(t105532, ({ double t105531 = ({ Value t105530 = add(get(i_48107, NM(81), SITE(70879)), Value(152.0)); Jmin(num(t105530), (truthy(({ const Value t105529 = ({ const Value t105527 = get(self, NM(815), SITE(70886)); !truthy(t105527) ? t105527 : Value(({ Value t105526 = get(get(self, NM(815), SITE(70887)), NM(81), SITE(70888)); less(t105526, add(get(i_48107, NM(81), SITE(70889)), Value(100.0)), 1); })); }); !truthy(t105529) ? t105529 : Value(({ Value t105528 = get(get(self, NM(815), SITE(70890)), NM(81), SITE(70891)); less(t105528, get(g_48106, NM(81), SITE(70892)), 1); })); })) ? (({ double t105525 = ({ Value t105524 = get(get(self, NM(815), SITE(70880)), NM(81), SITE(70881)); (num(t105524) - (num(({ Value t105523 = get(get(self, NM(815), SITE(70882)), NM(11), SITE(70883)); add(t105523, get(g_48106, NM(11), SITE(70884))); })) / 2.0)); }); (t105525 - (1.3 * num(get(g_48106, NM(11), SITE(70885))))); }) - 3.0) : 1000000000000.0)); }); (t105531 - num(get(g_48106, NM(81), SITE(70893)))); })); }));
}
Value slow4_48131 = ({ const Value t105537 = ({ const Value t105533 = get(g_48106, NM(335), SITE(70894)); truthy(t105533) ? t105533 : Value((!truthy(get(g_48106, NM(896), SITE(70895))) && !equal(get(g_48106, NM(479), SITE(70896)), home2_48117))); }); truthy(t105537) ? t105537 : ({ const Value t105536 = ({ const Value t105535 = ({ const Value t105534 = hit2_48127; !truthy(t105534) ? t105534 : stands4_48128; }); !truthy(t105535) ? t105535 : Value(!truthy(get(hit2_48127, NM(59), SITE(70897)))); }); !truthy(t105536) ? t105536 : Value((d_48115 > (-num(get(G.STOP_527, NM(479), SITE(70898)))))); }); }); double top2_48132 = ({ double t105543 = (truthy(({ const bool t105541 = (d_48115 < (-num(get(G.STOP_527, NM(479), SITE(70901))))); t105541 ? Value(t105541) : ({ const Value t105540 = get(g_48106, NM(896), SITE(70902)); !truthy(t105540) ? t105540 : Value((d_48115 > 20.0)); }); })) ? ({ double t105539 = (truthy(({ const Value t105538 = get(g_48106, NM(896), SITE(70899)); !truthy(t105538) ? t105538 : Value((d_48115 > 150.0)); })) ? 24.0 : 15.0); (t105539 * (truthy(get(g_48106, NM(916), SITE(70900))) ? 1.7 : 1.0)); }) : (5.5 * hot3_48113)); double t105544 = (truthy(({ const Value t105542 = slow4_48131; !truthy(t105542) ? t105542 : Value((std::fabs(d_48115) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_48106, NM(11), SITE(70903))))) : 99.0); Jmin(Jmin(t105543, t105544), std::sqrt((((2.0 * 1.6) * hot3_48113) * Jmax(0.0, left_48130)))); }); Value was_48133 = get(g_48106, NM(141), SITE(70904));
(void)({ const double t105550 = Jmax(0.0, num(({ Value t105549 = get(g_48106, NM(141), SITE(70905)); add(t105549, ({ const Value t105545[] = {Value((top2_48132 - num(get(g_48106, NM(141), SITE(70906))))), Value((((-(({ Value t105547 = get(p_48126, NM(445), SITE(70907)); less(t105547, Value((1.0 + (({ Value t105546 = get(g_48106, NM(141), SITE(70908)); (num(t105546) * num(get(g_48106, NM(141), SITE(70909)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_48113) * num(dt_48110))), Value((((truthy(({ const Value t105548 = get(g_48106, NM(896), SITE(70910)); !truthy(t105548) ? t105548 : Value((d_48115 > 150.0)); })) ? 2.6 : 1.7) * hot3_48113) * num(dt_48110)))}; call(G.clamp_25, undefined, t105545, uint32_t(3)); })); }))); set(g_48106, NM(141), Value(t105550), SITE(70911)); t105550; });
if ((left_48130 < 0.05)) {
(void)({ const double t105551 = 0.0; set(g_48106, NM(141), Value(t105551), SITE(70912)); t105551; });
}
double go4_48134 = ({ double t105552 = (num(get(g_48106, NM(141), SITE(70913))) * num(dt_48110)); Jmin(t105552, Jmax(0.0, num(get(p_48126, NM(445), SITE(70914))))); });
if (((go4_48134 > 0.0) && !truthy(({ const Value t105553 = self; ({ const Value t105554[] = {g_48106, ({ Value t105555 = G.YARD_816; element(t105555, get(g_48106, NM(479), SITE(70915))); }), Value(go4_48134), get(g_48106, NM(141), SITE(70916)), i_48107, all6_48121, dt_48110}; invoke(t105553, NM(421), SITE(70917), t105554, uint32_t(7)); }); })))) {
(void)({ const double t105556 = 0.0; set(g_48106, NM(141), Value(t105556), SITE(70918)); t105556; });
}
(void)({ const double t105558 = ((({ Value t105557 = get(g_48106, NM(141), SITE(70919)); less(t105557, Value((num(was_48133) - (0.4 * num(dt_48110)))), 0); }) || (!truthy(get(g_48106, NM(896), SITE(70920))) && less(get(g_48106, NM(141), SITE(70921)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_48106, NM(510), Value(t105558), SITE(70922)); t105558; });
(void)({ const Value t105562 = ({ const Value t105561 = ({ const bool t105560 = (d_48115 < ((-num(get(G.STOP_527, NM(479), SITE(70923)))) - 20.0)); t105560 ? Value(t105560) : ({ const Value t105559 = get(g_48106, NM(896), SITE(70924)); !truthy(t105559) ? t105559 : Value(less(Value(d_48115), get(G.STOP_527, NM(479), SITE(70925)), 1)); }); }); truthy(t105561) ? t105561 : Value(!!truthy(get(g_48106, NM(335), SITE(70926)))); }); set(g_48106, NM(353), t105562, SITE(70927)); t105562; });
if (truthy(get(g_48106, NM(335), SITE(70928)))) {
{
double gone2_48170 = ({ Value t105563 = get(g_48106, NM(516), SITE(70929)); (num(t105563) - num(get(get(g_48106, NM(335), SITE(70930)), NM(127), SITE(70931)))); });
(void)({ Value t105567 = get(g_48106, NM(335), SITE(70935)); ({ const Value t105566 = ({ const Value t105564 = get(get(g_48106, NM(335), SITE(70932)), NM(156), SITE(70933)); ({ const Value t105565[] = {Value(function(w7410, "", 1, {Value(gone2_48170)}, 2))}; invoke(t105564, NM(4), SITE(70934), t105565, uint32_t(1)); }); }); set(t105567, NM(156), t105566, SITE(70936)); t105566; }); });
if (truthy(({ const Value t105568[] = {Value(({ Value t105570 = get(g_48106, NM(820), SITE(70937)); (num(t105570) - num(({ Value t105569 = G.YARD_816; element(t105569, get(g_48106, NM(479), SITE(70938))); }))); })), get(g_48106, NM(819), SITE(70939))}; call(G.inLane_835, undefined, t105568, uint32_t(2)); }))) {
(void)({ const Value t105571 = null; set(g_48106, NM(335), t105571, SITE(70940)); t105571; });
}
}
}
bool waits_48135 = less(get(g_48106, NM(141), SITE(70941)), Value(0.1), 0);
(void)({ const Value t105573 = (waits_48135 ? add(({ const Value t105572 = get(g_48106, NM(822), SITE(70942)); truthy(t105572) ? t105572 : Value(0.0); }), dt_48110) : Value(0.0)); set(g_48106, NM(822), t105573, SITE(70943)); t105573; });
(void)({ const Value t105582 = (truthy(({ const bool t105581 = waits_48135; !t105581 ? Value(t105581) : ({ Value t105579; t105579 = ({ const Value t105580 = get(p_48126, NM(823), SITE(70947)); if (t105580.none()) goto L105578; get(t105580, NM(815), SITE(70948)); }); L105578: t105579; }); })) ? add(({ const Value t105574 = get(g_48106, NM(2624), SITE(70944)); truthy(t105574) ? t105574 : Value(0.0); }), dt_48110) : (waits_48135 ? ({ const Value t105575 = get(g_48106, NM(2624), SITE(70945)); truthy(t105575) ? t105575 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t105577 = ({ const Value t105576 = get(g_48106, NM(2624), SITE(70946)); truthy(t105576) ? t105576 : Value(0.0); }); (num(t105577) - (num(dt_48110) * 0.5)); }))))); set(g_48106, NM(2624), t105582, SITE(70949)); t105582; });
if (truthy(({ const Value t105594 = ({ const Value t105593 = ({ const Value t105591 = ({ const Value t105587 = ({ const Value t105586 = ({ Value t105584; t105584 = ({ const Value t105585 = get(p_48126, NM(823), SITE(70950)); if (t105585.none()) goto L105583; get(t105585, NM(815), SITE(70951)); }); L105583: t105584; }); !truthy(t105586) ? t105586 : Value(waits_48135); }); !truthy(t105587) ? t105587 : Value(!truthy(get(g_48106, NM(2628), SITE(70952)))); }); !truthy(t105591) ? t105591 : Value(({ Value t105590 = get(g_48106, NM(2624), SITE(70953)); less(t105590, ({ const Value t105589 = ({ Value t105588 = G.PATIENCE_892; element(t105588, get(get(get(self, NM(32), SITE(70954)), NM(62), SITE(70955)), NM(1), SITE(70956))); }); truthy(t105589) ? t105589 : Value(4.0); }), 1); })); }); !truthy(t105593) ? t105593 : Value(({ Value t105592 = get(self, NM(94), SITE(70957)); less(t105592, get(self, NM(1971), SITE(70958)), 1); })); }); !truthy(t105594) ? t105594 : Value((std::fabs(num(get(get(self, NM(815), SITE(70959)), NM(141), SITE(70960)))) < 0.5)); }))) {
{
if (!equal(({ Value t105596; t105596 = ({ const Value t105597 = self; const Value t105598 = get(t105597, NM(753), SITE(70961)); if (t105598.none()) goto L105595; ({ const Value t105599[] = {g_48106, Value((30.0 - num(({ const Value t105600[] = {Value(d_48115), get(g_48106, NM(820), SITE(70962))}; call(G.lat_821, undefined, t105600, uint32_t(2)); }))))}; call(t105598, t105597, t105599, uint32_t(2)); }); }); L105595: t105596; }), Value(false))) {
{
(void)({ const bool t105601 = true; set(g_48106, NM(2628), Value(t105601), SITE(70963)); t105601; });
(void)({ const Value t105602 = add(get(self, NM(94), SITE(70964)), Value(9.0)); set(self, NM(1971), t105602, SITE(70965)); t105602; });
}
}
}
}
if (waits_48135) {
{
for (Walk t105603(walkers4_48112); t105603.next();) { Value t_48172 = t105603.now();
if (({ Value t105604 = get(g_48106, NM(204), SITE(70966)); f683(t105604, get(t_48172, NM(204), SITE(70967)), Value((-0.1)), undefined); })) {
(void)({ Value t105606; t105606 = ({ const Value t105607 = self; const Value t105608 = get(t105607, NM(2096), SITE(70968)); if (t105608.none()) goto L105605; ({ const Value t105609[] = {get(t_48172, NM(100), SITE(70969)), Value((30.0 - num(({ const Value t105610[] = {Value(d_48115), get(g_48106, NM(820), SITE(70970))}; call(G.lat_821, undefined, t105610, uint32_t(2)); })))), dt_48110, Value(true)}; call(t105608, t105607, t105609, uint32_t(4)); }); }); L105605: t105606; });
}
}
if (truthy(({ const Value t105616 = ({ const Value t105615 = ({ Value t105612; t105612 = ({ const Value t105613 = get(p_48126, NM(823), SITE(70971)); if (t105613.none()) goto L105611; get(t105613, NM(59), SITE(70972)); }); L105611: t105612; }); !truthy(t105615) ? t105615 : Value(({ Value t105614 = get(g_48106, NM(822), SITE(70973)); less(t105614, Value((truthy(get(g_48106, NM(335), SITE(70974))) ? 0.3 : 2.5)), 1); })); }); !truthy(t105616) ? t105616 : get(get(p_48126, NM(823), SITE(70975)), NM(100), SITE(70976)); }))) {
(void)({ Value t105618; t105618 = ({ const Value t105619 = self; const Value t105620 = get(t105619, NM(2096), SITE(70977)); if (t105620.none()) goto L105617; ({ const Value t105621[] = {get(get(p_48126, NM(823), SITE(70978)), NM(100), SITE(70979)), Value((30.0 - num(({ const Value t105622[] = {Value(d_48115), ({ Value t105623 = G.YARD_816; element(t105623, get(g_48106, NM(479), SITE(70980))); })}; call(G.lat_821, undefined, t105622, uint32_t(2)); })))), dt_48110, Value(less(get(g_48106, NM(821), SITE(70981)), Value(8.0), 1)), Value((30.0 - num(({ const Value t105624[] = {Value(d_48115), get(g_48106, NM(820), SITE(70982))}; call(G.lat_821, undefined, t105624, uint32_t(2)); }))))}; call(t105620, t105619, t105621, uint32_t(5)); }); }); L105617: t105618; });
}
}
}
if ((!truthy(get(g_48106, NM(896), SITE(70983))) && !truthy(get(g_48106, NM(335), SITE(70984))))) {
{
bool row7_48173 = (equal(get(g_48106, NM(479), SITE(70985)), home2_48117) && straight3_48123);
if (((row7_48173 && less(get(g_48106, NM(141), SITE(70986)), Value(0.05), 0)) && (({ Value t105625 = get(g_48106, NM(882), SITE(70987)); (num(t105625) - num(get(g_48106, NM(81), SITE(70988)))); }) < 0.4))) {
{
(void)({ const double t105626 = 0.0; set(g_48106, NM(93), Value(t105626), SITE(70989)); t105626; });
(void)({ const bool t105627 = false; set(g_48106, NM(916), Value(t105627), SITE(70990)); t105627; });
(void)({ const double t105628 = 0.0; set(g_48106, NM(822), Value(t105628), SITE(70991)); t105628; });
}
} else {
if ((!equal(get(g_48106, NM(493), SITE(70992)), TX(913)) && ((!equal(get(g_48106, NM(479), SITE(70993)), home2_48117) && (near11_48125 < 2.5)) || less(get(g_48106, NM(822), SITE(70994)), Value(3.0), 1)))) {
{
Value q2_48175 = ({ const Value t105629 = self; ({ const Value t105630[] = {get(g_48106, NM(493), SITE(70995)), get(g_48106, NM(11), SITE(70996)), Value(true), g_48106}; invoke(t105629, NM(2623), SITE(70997), t105630, uint32_t(4)); }); });
if ((row7_48173 && (std::fabs(({ Value t105631 = get(g_48106, NM(882), SITE(70998)); (num(t105631) - num(get(g_48106, NM(81), SITE(70999)))); })) < 2.4))) {
(void)({ const Value t105632 = get(g_48106, NM(81), SITE(71000)); set(g_48106, NM(882), t105632, SITE(71001)); t105632; });
} else {
if (truthy(({ const Value t105639 = ({ const Value t105637 = q2_48175; !truthy(t105637) ? t105637 : Value(({ Value t105636 = get(q2_48175, NM(882), SITE(71002)); less(t105636, ({ Value t105635 = get(g_48106, NM(81), SITE(71003)); add(t105635, (row7_48173 ? Value((-0.3)) : ({ Value t105634 = get(g_48106, NM(11), SITE(71004)); add(t105634, ({ const Value t105633[] = {get(g_48106, NM(11), SITE(71005))}; call(G.into_837, undefined, t105633, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t105639) ? t105639 : Value((std::fabs(({ Value t105638 = get(q2_48175, NM(882), SITE(71006)); (num(t105638) - num(get(g_48106, NM(882), SITE(71007)))); })) > 0.3)); }))) {
{
(void)({ const Value t105640 = get(q2_48175, NM(882), SITE(71008)); set(g_48106, NM(882), t105640, SITE(71009)); t105640; });
(void)({ const Value t105641 = get(q2_48175, NM(850), SITE(71010)); set(g_48106, NM(850), t105641, SITE(71011)); t105641; });
}
} else {
if ((!equal(get(g_48106, NM(479), SITE(71012)), home2_48117) || less(get(g_48106, NM(822), SITE(71013)), Value(25.0), 1))) {
(void)f7411(g_48106);
}
}
}
}
} else {
if ((equal(get(g_48106, NM(493), SITE(71014)), TX(913)) && less(get(g_48106, NM(822), SITE(71015)), Value(25.0), 1))) {
(void)({ const Value t105642 = get(g_48106, NM(81), SITE(71016)); set(g_48106, NM(882), t105642, SITE(71017)); t105642; });
}
}
}
(void)({ const bool t105643 = false; set(g_48106, NM(514), Value(t105643), SITE(71018)); t105643; });
}
}
if (({ Value t105645 = get(g_48106, NM(81), SITE(71019)); less(t105645, add(({ Value t105644 = get(i_48107, NM(81), SITE(71020)); add(t105644, get(G.STOP_527, NM(127), SITE(71021))); }), Value(90.0)), 1); })) {
(void)({ const Value t105646 = get(self, NM(156), SITE(71022)); ({ const Value t105647[] = {n3_48111, Value(1.0)}; invoke(t105646, NM(284), SITE(71023), t105647, uint32_t(2)); }); });
}
return undefined;
}
// function 27946
static Sleeper g7456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48320 = c.fn->held_()[0]; Value S37_48321 = c[0]; 
Value n3_48322 = ({ const Value t106235 = S37_48321; ({ const Value t106236[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106235, NM(887), SITE(71511), t106236, uint32_t(3)); }); }); Value t_48323 = ({ const Value t106237[] = {S37_48321}; call(G.table3_918, undefined, t106237, uint32_t(1)); }); Value l_48324 = Value(array()); Value c2_48325 = ({ const Value t106238 = S37_48321; ({ const Value t106239[] = {TX(1281), Value((num(get(S37_48321, NM(0), SITE(71512))) - 1.8)), get(S37_48321, NM(74), SITE(71513)), made(SHAPE(177), {({ const Value t106240 = S37_48321; ({ const Value t106241[] = {TX(942), TX(810), TX(111)}; invoke(t106240, NM(887), SITE(71514), t106241, uint32_t(3)); }); })})}; invoke(t106238, NM(895), SITE(71515), t106239, uint32_t(4)); }); });
(void)({ const bool t106243 = ({ const bool t106242 = true; set(c2_48325, NM(919), Value(t106242), SITE(71516)); t106242; }); set(t_48323, NM(919), Value(t106243), SITE(71517)); t106243; });
{ double i_48328 = 0.0;
for (; less(Value(i_48328), n3_48322, 0); (i_48328 = (i_48328 + 1.0))) {
{
Value a2_48329 = ({ const Value t106245 = S37_48321; ({ const Value t106246[] = {({ const Value t106247 = S37_48321; ({ const Value t106248[] = {({ const Value t106249 = get(o_48320, NM(877), SITE(71518)); truthy(t106249) ? t106249 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652)}); })}; invoke(t106247, NM(887), SITE(71519), t106248, uint32_t(1)); }); }), TX(35)}; invoke(t106245, NM(888), SITE(71520), t106246, uint32_t(2)); }); });
(void)({ const Value t106250 = a2_48329; const Value t106252 = get(t106250, NM(0), SITE(71521)); const double t106253 = (num(t106252) - (i_48328 * 0.9)); set(t106250, NM(0), Value(t106253), SITE(71522)); t106253; });
(void)({ const Value t106254 = l_48324; ({ const Value t106255[] = {a2_48329}; invoke(t106254, NM(5), SITE(71523), t106255, uint32_t(1)); }); });
}
} }
Value X_48326 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t106256 = S37_48321; ({ Arr* t106257 = array(1); spread(t106257, ({ const Value t106258 = l_48324; ({ const Value t106259[] = {Value(function(w7457, "", 2, {S37_48321, X_48326}, 2))}; invoke(t106258, NM(41), SITE(71524), t106259, uint32_t(1)); }); })); const Value t106257r = invoke(t106256, NM(232), SITE(71525), t106257->a, uint32_t(t106257->n)); keep(t106257); t106257r; }); })});
(void)(co_await Each{({ const Value t106260 = element(l_48324, 0.0); ({ const Value t106261[] = {TX(166), Value(2.4)}; invoke(t106260, NM(890), SITE(71526), t106261, uint32_t(2)); }); })});
(void)({ const bool t106263 = ({ const bool t106262 = false; set(c2_48325, NM(919), Value(t106262), SITE(71527)); t106262; }); set(t_48323, NM(919), Value(t106263), SITE(71528)); t106263; });
Value seats2_48327 = ({ const Value t106264 = l_48324; ({ const Value t106265[] = {Value(function(w7458, "", 2, {X_48326, S37_48321}, 2))}; invoke(t106264, NM(41), SITE(71529), t106265, uint32_t(1)); }); });
{ double r_48334 = 0.0;
for (; ({ double t106269 = r_48334; less(Value(t106269), ({ const Value t106267 = S37_48321; ({ const Value t106268[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t106267, NM(887), SITE(71530), t106268, uint32_t(3)); }); }), 0); }); (r_48334 = (r_48334 + 1.0))) {
{
(void)(co_await Each{({ const Value t106270 = S37_48321; ({ Arr* t106271 = array(1); spread(t106271, ({ const Value t106272 = l_48324; ({ const Value t106273[] = {Value(function(w7459, "", 1, {S37_48321, o_48320}, 2))}; invoke(t106272, NM(41), SITE(71531), t106273, uint32_t(1)); }); })); const Value t106271r = invoke(t106270, NM(232), SITE(71532), t106271->a, uint32_t(t106271->n)); keep(t106271); t106271r; }); })});
if (truthy(({ const Value t106274 = S37_48321; ({ const Value t106275[] = {Value(0.35)}; invoke(t106274, NM(571), SITE(71533), t106275, uint32_t(1)); }); }))) {
(void)({ const Value t106276 = S37_48321; ({ const Value t106277[] = {({ const Value t106278 = S37_48321; ({ const Value t106279[] = {TX(713), TX(1015), TX(939)}; invoke(t106278, NM(887), SITE(71534), t106279, uint32_t(3)); }); }), Value((-22.0)), element(l_48324, 0.0)}; invoke(t106276, NM(870), SITE(71535), t106277, uint32_t(3)); }); });
}
if (truthy(({ const Value t106280 = S37_48321; ({ const Value t106281[] = {Value(0.12)}; invoke(t106280, NM(571), SITE(71536), t106281, uint32_t(1)); }); }))) {
(void)({ const Value t106282 = S37_48321; ({ const Value t106283[] = {TX(917), Value((-24.0)), element(l_48324, 0.0)}; invoke(t106282, NM(870), SITE(71537), t106283, uint32_t(3)); }); });
}
if (truthy(({ const Value t106286 = get(o_48320, NM(534), SITE(71538)); !truthy(t106286) ? t106286 : ({ const Value t106284 = S37_48321; ({ const Value t106285[] = {Value(0.3)}; invoke(t106284, NM(571), SITE(71539), t106285, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106287 = o_48320; ({ const Value t106288[] = {S37_48321, l_48324}; invoke(t106287, NM(534), SITE(71540), t106288, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t106289 = l_48324; ({ const Value t106290[] = {Value(function(w7460, "", 1, {}, 2))}; invoke(t106289, NM(12), SITE(71541), t106290, uint32_t(1)); }); });
(void)({ const Value t106291 = seats2_48327; ({ const Value t106292[] = {Value(function(w7461, "", 1, {}, 2))}; invoke(t106291, NM(12), SITE(71542), t106292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106293 = S37_48321; ({ Arr* t106294 = array(2); t106294->push(({ const Value t106295 = element(l_48324, 0.0); ({ const Value t106296[] = {TX(166), Value(3.0)}; invoke(t106295, NM(890), SITE(71543), t106296, uint32_t(2)); }); })); spread(t106294, ({ const Value t106299 = ({ const Value t106297 = l_48324; ({ const Value t106298[] = {Value(1.0)}; invoke(t106297, NM(187), SITE(71544), t106298, uint32_t(1)); }); }); ({ const Value t106300[] = {Value(function(w7462, "", 1, {S37_48321}, 2))}; invoke(t106299, NM(41), SITE(71545), t106300, uint32_t(1)); }); })); const Value t106294r = invoke(t106293, NM(232), SITE(71546), t106294->a, uint32_t(t106294->n)); keep(t106294); t106294r; }); })});
(void)({ const bool t106302 = ({ const bool t106301 = true; set(c2_48325, NM(896), Value(t106301), SITE(71547)); t106301; }); set(t_48323, NM(896), Value(t106302), SITE(71548)); t106302; });
(void)(co_await Each{({ const Value t106303 = S37_48321; ({ Arr* t106304 = array(1); spread(t106304, ({ const Value t106305 = l_48324; ({ const Value t106306[] = {Value(function(w7463, "", 1, {}, 2))}; invoke(t106305, NM(41), SITE(71549), t106306, uint32_t(1)); }); })); const Value t106304r = invoke(t106303, NM(232), SITE(71550), t106304->a, uint32_t(t106304->n)); keep(t106304); t106304r; }); })});
co_return undefined;
}
Value w7456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32470
static Sleeper g7535(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48547 = c[0]; 
Value a2_48548 = ({ const Value t107676 = S37_48547; ({ const Value t107677[] = {TX(665), TX(35)}; invoke(t107676, NM(888), SITE(72532), t107677, uint32_t(2)); }); }); Value b_48549 = ({ const Value t107678 = S37_48547; ({ const Value t107679[] = {TX(665), TX(32)}; invoke(t107678, NM(888), SITE(72533), t107679, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107680 = S37_48547; ({ const Value t107681[] = {({ const Value t107682 = a2_48548; ({ const Value t107683[] = {Value((num(get(S37_48547, NM(0), SITE(72534))) - 0.5)), get(S37_48547, NM(74), SITE(72535)), made(SHAPE(234), {Value(function(w7536, "stop", 0, {}, 2))})}; invoke(t107682, NM(886), SITE(72536), t107683, uint32_t(3)); }); }), ({ const Value t107684 = b_48549; ({ const Value t107685[] = {add(get(S37_48547, NM(0), SITE(72537)), Value(0.5)), get(S37_48547, NM(74), SITE(72538))}; invoke(t107684, NM(886), SITE(72539), t107685, uint32_t(2)); }); })}; invoke(t107680, NM(232), SITE(72540), t107681, uint32_t(2)); }); })});
Value j_48550 = get(get(S37_48547, NM(907), SITE(72541)), NM(62), SITE(72542));
(void)(co_await Each{({ const Value t107686 = S37_48547; ({ const Value t107687[] = {({ const Value t107688 = a2_48548; ({ const Value t107689[] = {(equal(j_48550, TX(58)) ? TX(1006) : ({ const Value t107690 = S37_48547; ({ const Value t107691[] = {TX(1092), TX(1097), TX(940)}; invoke(t107690, NM(887), SITE(72543), t107691, uint32_t(3)); }); })), Value(2.0)}; invoke(t107688, NM(890), SITE(72544), t107689, uint32_t(2)); }); }), ({ const Value t107692 = b_48549; ({ const Value t107693[] = {(equal(j_48550, TX(58)) ? TX(1006) : TX(1092)), Value(2.0)}; invoke(t107692, NM(890), SITE(72545), t107693, uint32_t(2)); }); })}; invoke(t107686, NM(232), SITE(72546), t107687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107694[] = {S37_48547, a2_48548, b_48549, ({ const Value t107695 = S37_48547; ({ const Value t107696[] = {Value(10.0), Value(26.0)}; invoke(t107695, NM(86), SITE(72547), t107696, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t107694, uint32_t(4)); })});
(void)(co_await Each{({ const Value t107697 = S37_48547; ({ const Value t107698[] = {({ const Value t107699 = a2_48548; ({ const Value t107700[] = {TX(940), Value(1.4)}; invoke(t107699, NM(890), SITE(72548), t107700, uint32_t(2)); }); }), ({ const Value t107701 = b_48549; ({ const Value t107702[] = {TX(940), Value(1.4)}; invoke(t107701, NM(890), SITE(72549), t107702, uint32_t(2)); }); })}; invoke(t107697, NM(232), SITE(72550), t107698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107703 = S37_48547; ({ const Value t107704[] = {({ const Value t107705 = a2_48548; ({ const Value t107706[] = {Value(1.0)}; invoke(t107705, NM(892), SITE(72551), t107706, uint32_t(1)); }); }), ({ const Value t107707 = b_48549; ({ const Value t107708[] = {Value((-1.0))}; invoke(t107707, NM(892), SITE(72552), t107708, uint32_t(1)); }); })}; invoke(t107703, NM(232), SITE(72553), t107704, uint32_t(2)); }); })});
co_return undefined;
}
Value w7535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32793
static Sleeper g7573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48652 = c[0]; 
Value s2_48653 = ({ const Value t108349 = S37_48652; ({ const Value t108350[] = {TX(35), TX(32)}; invoke(t108349, NM(887), SITE(73016), t108350, uint32_t(2)); }); }); Value a2_48654 = ({ const Value t108351 = S37_48652; ({ const Value t108352[] = {({ const Value t108353 = S37_48652; ({ const Value t108354[] = {TX(16), TX(653), TX(888)}; invoke(t108353, NM(887), SITE(73017), t108354, uint32_t(3)); }); }), s2_48653}; invoke(t108351, NM(888), SITE(73018), t108352, uint32_t(2)); }); });
(void)({ const Value t108355 = S37_48652; ({ const Value t108356[] = {TX(1203), Value((-20.0)), a2_48654}; invoke(t108355, NM(870), SITE(73019), t108356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108357 = a2_48654; ({ const Value t108358[] = {get(S37_48652, NM(0), SITE(73020)), get(S37_48652, NM(74), SITE(73021)), made(SHAPE(169), {Value(0.9)})}; invoke(t108357, NM(886), SITE(73022), t108358, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108359 = a2_48654; ({ const Value t108360[] = {TX(922), Value(4.0)}; invoke(t108359, NM(890), SITE(73023), t108360, uint32_t(2)); }); })});
(void)({ const Value t108361 = S37_48652; ({ const Value t108362[] = {TX(1203), Value((-20.0)), a2_48654}; invoke(t108361, NM(870), SITE(73024), t108362, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108363 = a2_48654; ({ const Value t108364[] = {Value((equal(s2_48653, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(0.9)})}; invoke(t108363, NM(892), SITE(73025), t108364, uint32_t(2)); }); })});
co_return undefined;
}
Value w7573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 33875
Value w7617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73530)), NM(907), SITE(73531));
}
// draw 36247
Value w7860(const Call& c) { Globals& G = *now_; (void)c;   const Value k_49963 = c.fn->held_()[0];  Value c2_49964 = c[0]; Value x_49965 = c[1]; Value y_49966 = c[2]; Value m3_49967 = c[3]; Value o_49968 = c[4]; 
return f1421(c2_49964, k_49963, x_49965, y_49966, m3_49967, ({ Obj* t111681 = object(2); copyInto(t111681, o_49968); t111681->put(NM(962), ({ const Value t111682[] = {element(G.WILD2_1015, k_49963), get(o_49968, NM(248), SITE(75589)), made(SHAPE(1350), {get(o_49968, NM(195), SITE(75590)), ({ const Value t111684 = get(o_49968, NM(990), SITE(75591)); !truthy(t111684) ? t111684 : ({ Obj* t111683 = object(2); copyInto(t111683, get(element(G.WILD2_1015, k_49963), NM(199), SITE(75592))); copyInto(t111683, get(o_49968, NM(990), SITE(75593))); Value{t111683}; }); })})}; call(G.tint2_1019, undefined, t111682, uint32_t(3)); })); Value{t111681}; }));
}
// function 37332
Value w7900(const Call& c) { (void)c;   const Value i_50145 = c.fn->held_()[0];  Value t_50146 = c[0]; 
Value m3_50147 = ({ const Value t112054 = t_50146; ({ const Value t112055[] = {regex(TX(6350), "")}; invoke(t112054, NM(1014), SITE(75967), t112055, uint32_t(1)); }); });
if (!truthy(m3_50147)) {
throw Thrown{({ const Value t112056[] = {add(add(add(TX(6351), i_50145), TX(2588)), t_50146)}; call(global(NM(1457), SITE(75968)), undefined, t112056, uint32_t(1)); })};
}
const Value t112064 = listOf(({ const Value t112062 = ({ const Value t112060 = ({ const Value t112058 = ({ const Value t112057 = element(m3_50147, 2.0); invoke(t112057, NM(1025), SITE(75969), nullptr, uint32_t(0)); }); ({ const Value t112059[] = {regex(TX(1372), "")}; invoke(t112058, NM(45), SITE(75970), t112059, uint32_t(1)); }); }); ({ const Value t112061[] = {global(NM(476), SITE(75971))}; invoke(t112060, NM(4), SITE(75972), t112061, uint32_t(1)); }); }); ({ const Value t112063[] = {global(NM(1012), SITE(75973))}; invoke(t112062, NM(41), SITE(75974), t112063, uint32_t(1)); }); })); Value t112065 = element(t112064, 0.0); if (t112065.undef()) t112065 = Value(0.0); Value k_50148 = t112065; Value t112066 = element(t112064, 1.0); if (t112066.undef()) t112066 = Value(10.0); Value reach5_50149 = t112066; Value t112067 = element(t112064, 2.0); if (t112067.undef()) t112067 = Value(1.0); Value soft9_50150 = t112067; Value t112068 = element(t112064, 3.0); if (t112068.undef()) t112068 = Value(0.15); Value a2_50151 = t112068; Value t112069 = element(t112064, 4.0); if (t112069.undef()) t112069 = Value(0.15); Value b_50152 = t112069;
return made(SHAPE(1358), {element(m3_50147, 1.0), k_50148, reach5_50149, (truthy(({ const Value t112070 = regex(TX(1336), ""); ({ const Value t112071[] = {element(m3_50147, 1.0)}; invoke(t112070, NM(186), SITE(75975), t112071, uint32_t(1)); }); })) ? reach5_50149 : soft9_50150), a2_50151, b_50152, element(m3_50147, 3.0)});
}
// at11 41047
Value f7957(Value x_50436, Value y_50437, Value B8_50419, Value P14_50420) { 
(void)({ const double t112607 = Jmin(num(element(B8_50419, 0.0)), num(x_50436)); put(B8_50419, Value(0.0), Value(t112607)); t112607; });
(void)({ const double t112608 = Jmin(num(element(B8_50419, 1.0)), num(y_50437)); put(B8_50419, Value(1.0), Value(t112608)); t112608; });
(void)({ const double t112609 = Jmax(num(element(B8_50419, 2.0)), num(x_50436)); put(B8_50419, Value(2.0), Value(t112609)); t112609; });
(void)({ const double t112610 = Jmax(num(element(B8_50419, 3.0)), num(y_50437)); put(B8_50419, Value(3.0), Value(t112610)); t112610; });
if (less(lengthOf(P14_50420, SITE(76219)), Value(400.0), 0)) {
(void)({ const Value t112611 = P14_50420; ({ const Value t112612[] = {listed({x_50436, y_50437})}; invoke(t112611, NM(5), SITE(76220), t112612, uint32_t(1)); }); });
}
return undefined;
}
// soilWet 43837
Value w8122(const Call& c) { (void)c;     Value w_51175 = c[0]; 
return Value(equal(get(get(w_51175, NM(62), SITE(77006)), NM(1), SITE(77007)), TX(58)));
}
// rainAt 47626
Value w8348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52622 = c[0]; Value t_52623 = c[1]; 
Value W6_52624 = get(self, NM(736), SITE(79575)); double n3_52625 = Jround((num(X_52622) / 400.0)); Value m3_52626 = ({ const Value t117637 = self; Value t117636 = get(t117637, NM(305), SITE(79576)); if (!truthy(t117636)) { t117636 = construct(global(NM(369), SITE(79578)), nullptr, uint32_t(0)); set(t117637, NM(305), t117636, SITE(79577)); } t117636; }); Value v_52627 = ({ const Value t117638 = m3_52626; ({ const Value t117639[] = {Value(n3_52625)}; invoke(t117638, NM(147), SITE(79579), t117639, uint32_t(1)); }); });
if (truthy(({ const Value t117641 = v_52627; !truthy(t117641) ? t117641 : Value((({ Value t117640 = get(self, NM(94), SITE(79580)); (num(t117640) - num(element(v_52627, 2.0))); }) < 3.0)); }))) {
return v_52627;
}
Value o_52628 = ({ const Value t117642 = get(self, NM(32), SITE(79581)); ({ const Value t117643[] = {Value((n3_52625 * 400.0)), t_52623}; invoke(t117642, NM(6), SITE(79582), t117643, uint32_t(2)); }); });
if (less(get(m3_52626, NM(148), SITE(79583)), Value(160.0), 1)) {
(void)({ const Value t117644 = m3_52626; invoke(t117644, NM(149), SITE(79584), nullptr, uint32_t(0)); });
}
Value r_52629 = listed({(((({ Value t117645 = get(o_52628, NM(466), SITE(79587)); !equal(t117645, ({ 0.0; undefined; })); }) && equal(get(W6_52624, NM(907), SITE(79588)), TX(6434))) && less(get(W6_52624, NM(818), SITE(79589)), Value(1.0), 3)) ? get(o_52628, NM(466), SITE(79585)) : get(o_52628, NM(69), SITE(79586))), get(o_52628, NM(159), SITE(79590)), get(self, NM(94), SITE(79591))});
(void)({ const Value t117646 = m3_52626; ({ const Value t117647[] = {Value(n3_52625), r_52629}; invoke(t117646, NM(150), SITE(79592), t117647, uint32_t(2)); }); });
return r_52629;
}
// band5 47790
Value f8365(Value a2_52780, Value b_52781, Value c2_52756, Value R3_52755) { 
(void)({ const Value t117998 = c2_52756; invoke(t117998, NM(132), SITE(79922), nullptr, uint32_t(0)); });
(void)({ const Value t117999 = R3_52755; ({ const Value t118000[] = {a2_52780}; invoke(t117999, NM(160), SITE(79923), t118000, uint32_t(1)); }); });
(void)({ const Value t118001 = R3_52755; ({ const Value t118002[] = {b_52781}; invoke(t118001, NM(508), SITE(79924), t118002, uint32_t(1)); }); });
(void)({ const Value t118003 = c2_52756; invoke(t118003, NM(137), SITE(79925), nullptr, uint32_t(0)); });
return undefined;
}
// scrub 49684
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53900 = c[0]; 
Value l_53901 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_53902 = 0.0;
for (; (i_53902 <= 12.0); (i_53902 = (i_53902 + 1.0))) {
{
double a2_53903 = ((-1.25) + ((2.5 * i_53902) / 12.0)); double r_53904 = (truthy(double(i32(i_53902) & i32(1.0))) ? 0.52 : (0.85 + (0.3 * num(({ const Value t119919[] = {s2_53900, Value(i_53902)}; call(G.hash_29, undefined, t119919, uint32_t(2)); })))));
(void)({ const Value t119920 = l_53901; ({ const Value t119921[] = {listed({Value(((std::sin(a2_53903) * r_53904) * 1.05)), Value(Jmax(0.02, (std::cos(a2_53903) * r_53904)))})}; invoke(t119920, NM(5), SITE(81319), t119921, uint32_t(1)); }); });
}
} }
(void)({ const Value t119922 = l_53901; ({ const Value t119923[] = {listed({Value(0.1), Value(0.0)})}; invoke(t119922, NM(5), SITE(81320), t119923, uint32_t(1)); }); });
return l_53901;
}
// fivetowers 54203
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value K_54279 = c[0]; Value i_54280 = c[1]; Value T4_54281 = c[2]; 
Value g_54282 = ({ const Value t120871 = K_54279; ({ const Value t120872[] = {Value(0.42), get(T4_54281, NM(191), SITE(81852)), Value(2.2)}; invoke(t120871, NM(349), SITE(81853), t120872, uint32_t(3)); }); }); Value P14_54283 = f89(K_54279, T4_54281, made(SHAPE(1150), {g_54282, Value((less(({ const Value t120873 = T4_54281; ({ const Value t120874[] = {Value(1.0)}; invoke(t120873, NM(97), SITE(81854), t120874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120875[] = {K_54279, P14_54283, Value(190.0), Value(24.0), get(i_54280, NM(72), SITE(81855))}; call(G.scree_1457, undefined, t120875, uint32_t(5)); });
for (Walk t120876(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t120876.next();) { const Value t120877 = listOf(t120876.now()); Value a2_54284 = element(t120877, 0.0); Value w_54285 = element(t120877, 1.0); Value h4_54286 = element(t120877, 2.0);
(void)({ const Value t120878[] = {K_54279, P14_54283, a2_54284, Value((num(w_54285) * (0.9 + (0.3 * num(({ const Value t120879 = T4_54281; ({ const Value t120880[] = {Value(4.0), a2_54284}; invoke(t120879, NM(97), SITE(81856), t120880, uint32_t(2)); }); })))))), Value((num(h4_54286) * (0.85 + (0.3 * num(({ const Value t120881 = T4_54281; ({ const Value t120882[] = {Value(5.0), a2_54284}; invoke(t120881, NM(97), SITE(81857), t120882, uint32_t(2)); }); })))))), add(get(i_54280, NM(72), SITE(81858)), a2_54284)}; call(G.tower2_1456, undefined, t120878, uint32_t(6)); });
}
(void)({ const Value t120883[] = {K_54279, P14_54283, Value(185.0), Value(15.0), add(get(i_54280, NM(72), SITE(81859)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120883, uint32_t(6)); });
return undefined;
}
// function 54279
Value w8560(const Call& c) { Globals& G = *now_; (void)c;   const Value d_54334 = c.fn->held_()[0]; const Value i_54319 = c.fn->held_()[1]; const double deep4_54339 = num(c.fn->held_()[2]); const double h4_54328 = num(c.fn->held_()[3]);  const Value t121120 = listOf(c[0]); Value x_54351 = element(t121120, 0.0); Value y_54352 = element(t121120, 1.0); Value e_54353 = c[1]; 
return listed({add(x_54351, Value(({ double t121122 = (num(d_54334) * 4.0); (t121122 * (num(({ const Value t121121[] = {get(i_54319, NM(72), SITE(81985)), e_54353, add(d_54334, Value(11.0))}; call(G.hash_29, undefined, t121121, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_54352) - ((deep4_54339 * (0.25 + (0.9 * num(({ const Value t121123[] = {get(i_54319, NM(72), SITE(81986)), e_54353, add(d_54334, Value(12.0))}; call(G.hash_29, undefined, t121123, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_54352))) / h4_54328)))), Jmin(num(y_54352), (-20.0))))});
}
// castlehotel 54384
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value K_54409 = c[0]; Value i_54410 = c[1]; Value T4_54411 = c[2]; 
Value P14_54412 = ({ const Value t121246[] = {K_54409, T4_54411, made(SHAPE(1150), {({ const Value t121247 = K_54409; ({ const Value t121248[] = {Value(0.6), get(T4_54411, NM(191), SITE(82058))}; invoke(t121247, NM(349), SITE(82059), t121248, uint32_t(2)); }); }), Value((less(({ const Value t121249 = T4_54411; ({ const Value t121250[] = {Value(1.0)}; invoke(t121249, NM(97), SITE(82060), t121250, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t121246, uint32_t(3)); }); Value q2_54413 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_54414 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t121251 = P14_54412; ({ const Value t121252[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_54411, NM(1106), SITE(82061))}; invoke(t121251, NM(203), SITE(82062), t121252, uint32_t(2)); }); });
(void)({ const Value t121253 = P14_54412; ({ const Value t121254[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_54413}; invoke(t121253, NM(204), SITE(82063), t121254, uint32_t(5)); }); });
(void)({ const Value t121255 = P14_54412; ({ const Value t121256[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_54410, NM(72), SITE(82064))}; invoke(t121255, NM(214), SITE(82065), t121256, uint32_t(9)); }); });
(void)({ const Value t121257 = P14_54412; ({ const Value t121258[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t121259 = P14_54412; ({ const Value t121260[] = {s2_54414}; invoke(t121259, NM(209), SITE(82066), t121260, uint32_t(1)); }); })}; invoke(t121257, NM(203), SITE(82067), t121258, uint32_t(2)); }); });
for (Walk t121261(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t121261.next();) { const Value t121262 = listOf(t121261.now()); Value a2_54415 = element(t121262, 0.0); Value w_54416 = element(t121262, 1.0); Value h4_54417 = element(t121262, 2.0);
{
(void)({ const Value t121263 = P14_54412; ({ const Value t121264[] = {a2_54415, Value(6.0), w_54416, h4_54417, q2_54413}; invoke(t121263, NM(204), SITE(82068), t121264, uint32_t(5)); }); });
(void)({ const Value t121265 = P14_54412; ({ const Value t121266[] = {add(a2_54415, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_54416) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_54410, NM(72), SITE(82069)), a2_54415)}; invoke(t121265, NM(214), SITE(82070), t121266, uint32_t(9)); }); });
(void)({ const Value t121267 = P14_54412; ({ const Value t121268[] = {listed({listed({Value((num(a2_54415) - 0.6)), add(h4_54417, Value(6.0))}), listed({add(a2_54415, Value((num(w_54416) / 2.0))), add(h4_54417, Value(19.0))}), listed({add(add(a2_54415, w_54416), Value(0.6)), add(h4_54417, Value(6.0))})}), ({ const Value t121269 = P14_54412; ({ const Value t121270[] = {s2_54414}; invoke(t121269, NM(209), SITE(82071), t121270, uint32_t(1)); }); })}; invoke(t121267, NM(203), SITE(82072), t121268, uint32_t(2)); }); });
(void)({ const Value t121271 = P14_54412; ({ const Value t121272[] = {listed({listed({listed({add(a2_54415, Value((num(w_54416) / 2.0))), add(h4_54417, Value(19.0))}), listed({add(a2_54415, Value((num(w_54416) / 2.0))), add(h4_54417, Value(23.0))})})}), get(P14_54412, NM(196), SITE(82073)), Value(0.8)}; invoke(t121271, NM(205), SITE(82074), t121272, uint32_t(3)); }); });
}
}
{ double e_54418 = 0.0;
for (; (e_54418 < 8.0); (e_54418 = (e_54418 + 1.0))) {
{
Value a2_54419 = ({ Value t121274 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t121274, e_54418); });
(void)({ const Value t121275 = P14_54412; ({ const Value t121276[] = {a2_54419, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t121277 = T4_54411; ({ const Value t121278[] = {Value(7.0), Value(e_54418)}; invoke(t121277, NM(97), SITE(82075), t121278, uint32_t(2)); }); }))))), TX(90), Value(e_54418)}; invoke(t121275, NM(221), SITE(82076), t121276, uint32_t(5)); }); });
}
} }
(void)({ const Value t121279 = P14_54412; ({ const Value t121280[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t121279, NM(212), SITE(82077), t121280, uint32_t(3)); }); });
return undefined;
}
// function 54880
Value w8619(const Call& c) { (void)c;     Value e_54708 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_54708) * 5.2))), Value((0.4 + (num(e_54708) * 0.42)))}), listed({Value(((-20.0) + (num(e_54708) * 5.2))), Value((1.4 + (num(e_54708) * 0.42)))})});
}
// roof 56494
Value w8791(const Call& c) { (void)c;     Value K_55427 = c[0]; Value i_55428 = c[1]; Value B8_55429 = c[2]; Value T4_55430 = c[3]; Value box10_55431 = c[4]; 
const Value t123578 = K_55427; needObject(t123578); Value c2_55432 = get(t123578, NM(99), SITE(83547)); Value css11_55433 = get(t123578, NM(188), SITE(83548)); Value L2_55434 = get(t123578, NM(190), SITE(83549)); Value F6_55435 = ({ const Value t123579[] = {Value(22.0)}; call(box10_55431, undefined, t123579, uint32_t(1)); }); double y_55436 = 4.5; Value wood4_55437 = ({ const Value t123580 = T4_55430; ({ const Value t123581[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t123580, NM(601), SITE(83550), t123581, uint32_t(1)); }); }); Value snow2_55438 = get(K_55427, NM(300), SITE(83551));
for (Walk t123582(listed({Value((-12.0)), Value(12.0)})); t123582.next();) { Value x_55440 = t123582.now();
{
(void)({ const Value t123583 = B8_55429; ({ const Value t123584[] = {Value((num(x_55440) - 0.16)), Value(0.0), Value(0.32), Value(y_55436), wood4_55437}; invoke(t123583, NM(227), SITE(83552), t123584, uint32_t(5)); }); });
(void)({ const Value t123585 = B8_55429; ({ const Value t123586[] = {listed({listed({listed({x_55440, Value(3.4)}), listed({add(x_55440, Value((less(x_55440, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_55436)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t123585, NM(205), SITE(83553), t123586, uint32_t(4)); }); });
}
}
(void)({ const Value t123587 = c2_55432; invoke(t123587, NM(132), SITE(83554), nullptr, uint32_t(0)); });
(void)({ const Value t123588 = c2_55432; ({ const Value t123589[] = {({ const Value t123590 = B8_55429; ({ const Value t123591[] = {Value((-13.4))}; invoke(t123590, NM(76), SITE(83555), t123591, uint32_t(1)); }); }), ({ const Value t123592 = B8_55429; ({ const Value t123593[] = {Value(y_55436)}; invoke(t123592, NM(198), SITE(83556), t123593, uint32_t(1)); }); })}; invoke(t123588, NM(139), SITE(83557), t123589, uint32_t(2)); }); });
(void)({ const Value t123594 = c2_55432; ({ const Value t123595[] = {({ const Value t123596 = B8_55429; ({ const Value t123597[] = {Value(13.4)}; invoke(t123596, NM(76), SITE(83558), t123597, uint32_t(1)); }); }), ({ const Value t123598 = B8_55429; ({ const Value t123599[] = {Value(y_55436)}; invoke(t123598, NM(198), SITE(83559), t123599, uint32_t(1)); }); })}; invoke(t123594, NM(138), SITE(83560), t123595, uint32_t(2)); }); });
(void)({ const Value t123600 = c2_55432; ({ const Value t123601[] = {({ const Value t123602 = F6_55435; ({ const Value t123603[] = {Value(13.4)}; invoke(t123602, NM(76), SITE(83561), t123603, uint32_t(1)); }); }), ({ const Value t123604 = F6_55435; ({ const Value t123605[] = {Value(y_55436)}; invoke(t123604, NM(198), SITE(83562), t123605, uint32_t(1)); }); })}; invoke(t123600, NM(138), SITE(83563), t123601, uint32_t(2)); }); });
(void)({ const Value t123606 = c2_55432; ({ const Value t123607[] = {({ const Value t123608 = F6_55435; ({ const Value t123609[] = {Value((-13.4))}; invoke(t123608, NM(76), SITE(83564), t123609, uint32_t(1)); }); }), ({ const Value t123610 = F6_55435; ({ const Value t123611[] = {Value(y_55436)}; invoke(t123610, NM(198), SITE(83565), t123611, uint32_t(1)); }); })}; invoke(t123606, NM(138), SITE(83566), t123607, uint32_t(2)); }); });
(void)({ const Value t123612 = c2_55432; invoke(t123612, NM(137), SITE(83567), nullptr, uint32_t(0)); });
(void)({ const Value t123618 = ({ const Value t123613[] = {({ const Value t123614 = K_55427; ({ const Value t123615[] = {({ const Value t123616 = T4_55430; ({ const Value t123617[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t123616, NM(601), SITE(83568), t123617, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L2_55434, NM(179), SITE(83569)))))}; invoke(t123614, NM(189), SITE(83570), t123615, uint32_t(3)); }); })}; call(css11_55433, undefined, t123613, uint32_t(1)); }); set(c2_55432, NM(49), t123618, SITE(83571)); t123618; });
(void)({ const Value t123619 = c2_55432; invoke(t123619, NM(134), SITE(83572), nullptr, uint32_t(0)); });
(void)({ const Value t123620 = B8_55429; ({ const Value t123621[] = {listed({listed({Value((-14.0)), Value((y_55436 - 0.1))}), listed({Value((-12.6)), Value((y_55436 + 1.5))}), listed({Value(12.6), Value((y_55436 + 1.5))}), listed({Value(14.0), Value((y_55436 - 0.1))})}), ({ const Value t123622 = T4_55430; ({ const Value t123623[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t123622, NM(601), SITE(83573), t123623, uint32_t(1)); }); })}; invoke(t123620, NM(242), SITE(83574), t123621, uint32_t(2)); }); });
Value l_55439 = Value(array());
{ double e_55441 = 1.0;
for (; (e_55441 < 4.0); (e_55441 = (e_55441 + 1.0))) {
(void)({ const Value t123625 = l_55439; ({ const Value t123626[] = {listed({listed({Value(((-14.0) + ((1.4 * e_55441) / 4.0))), Value(((y_55436 - 0.1) + ((1.6 * e_55441) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_55441) / 4.0))), Value(((y_55436 - 0.1) + ((1.6 * e_55441) / 4.0)))})})}; invoke(t123625, NM(5), SITE(83575), t123626, uint32_t(1)); }); });
} }
(void)({ const Value t123627 = B8_55429; ({ const Value t123628[] = {l_55439, Value(0.8), Value(0.4)}; invoke(t123627, NM(205), SITE(83576), t123628, uint32_t(3)); }); });
if (less(snow2_55438, Value(0.3), 1)) {
(void)({ const Value t123629 = B8_55429; ({ const Value t123630[] = {listed({listed({Value((-14.0)), Value((y_55436 + 0.1))}), listed({Value((-12.7)), Value((y_55436 + 1.5))}), listed({Value((-12.4)), Value(((y_55436 + 1.5) + (0.4 * num(snow2_55438))))}), listed({Value(12.4), Value(((y_55436 + 1.5) + (0.4 * num(snow2_55438))))}), listed({Value(12.7), Value((y_55436 + 1.5))}), listed({Value(14.0), Value((y_55436 + 0.1))}), listed({Value(12.4), Value((y_55436 + 0.9))}), listed({Value(6.0), Value((y_55436 + 0.7))}), listed({Value(0.0), Value((y_55436 + 1.0))}), listed({Value((-7.0)), Value((y_55436 + 0.75))})}), ({ const Value t123631 = K_55427; ({ const Value t123632[] = {get(L2_55434, NM(62), SITE(83577)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L2_55434, NM(223), SITE(83578))))))}; invoke(t123631, NM(189), SITE(83579), t123632, uint32_t(3)); }); }), Value(false)}; invoke(t123629, NM(242), SITE(83580), t123630, uint32_t(3)); }); });
}
(void)({ const Value t123633 = B8_55429; ({ const Value t123634[] = {Value((-13.8)), Value((y_55436 - 0.32)), Value(27.6), Value(0.3), wood4_55437}; invoke(t123633, NM(227), SITE(83581), t123634, uint32_t(5)); }); });
(void)({ const Value t123635 = B8_55429; ({ const Value t123636[] = {get(i_55428, NM(18), SITE(83582)), Value(0.0), Value((y_55436 + 0.45)), Value(0.74), ({ const Value t123637[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_55433, undefined, t123637, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t123635, NM(60), SITE(83583), t123636, uint32_t(7)); }); });
if (less(get(L2_55434, NM(179), SITE(83584)), Value(0.01), 1)) {
{
(void)({ const Value t123641 = ({ const Value t123638[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t123639 = L2_55434; ({ const Value t123640[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t123639, NM(171), SITE(83585), t123640, uint32_t(4)); }); }))))}; call(css11_55433, undefined, t123638, uint32_t(2)); }); set(c2_55432, NM(49), t123641, SITE(83586)); t123641; });
{ double e_55442 = (-10.0);
for (; (e_55442 <= 10.0); (void)(e_55442 = (e_55442 + 4.0))) {
(void)({ const Value t123643 = c2_55432; ({ const Value t123644[] = {({ const Value t123645 = B8_55429; ({ const Value t123646[] = {Value(e_55442)}; invoke(t123645, NM(76), SITE(83587), t123646, uint32_t(1)); }); }), ({ const Value t123647 = B8_55429; ({ const Value t123648[] = {Value((y_55436 - 0.34))}; invoke(t123647, NM(198), SITE(83588), t123648, uint32_t(1)); }); }), Value((1.4 * num(get(B8_55429, NM(191), SITE(83589))))), Value(1.6)}; invoke(t123643, NM(235), SITE(83590), t123644, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 56582
Value w8802(const Call& c) { (void)c;   const Value K_55460 = c.fn->held_()[0];  Value q2_55461 = c[0]; 
return ({ const Value t123673 = K_55460; ({ const Value t123674[] = {({ const Value t123675 = K_55460; ({ const Value t123676[] = {({ const Value t123677 = get(K_55460, NM(190), SITE(83603)); ({ const Value t123678[] = {q2_55461}; invoke(t123677, NM(229), SITE(83604), t123678, uint32_t(1)); }); }), get(get(K_55460, NM(190), SITE(83605)), NM(62), SITE(83606)), Value(0.14)}; invoke(t123675, NM(189), SITE(83607), t123676, uint32_t(3)); }); })}; invoke(t123673, NM(188), SITE(83608), t123674, uint32_t(1)); }); });
}
// pen3 56584
Value w8804(const Call& c) { (void)c;     Value K_55464 = c[0]; Value x_55465 = c[1]; Value y_55466 = c[2]; Value m3_55467 = c[3]; Value ink_55468 = c[4]; Value t123689 = c[5]; if (t123689.undef()) t123689 = Value(1.0); Value dir_55469 = t123689; 
const Value t123690 = K_55464; needObject(t123690); Value c2_55470 = get(t123690, NM(99), SITE(83618)); Value X_55471 = Value(function(w8805, "X", 1, {x_55465, m3_55467, dir_55469}, 2)); Value Y_55472 = Value(function(w8806, "Y", 1, {y_55466, m3_55467}, 2));
return made(SHAPE(1467), {X_55471, Y_55472, m3_55467, ink_55468, dir_55469, Value(function(w8807, "area", 2, {c2_55470, X_55471, Y_55472, ink_55468, x_55465, m3_55467, dir_55469, y_55466}, 0)), Value(function(w8808, "lines", 3, {c2_55470, X_55471, Y_55472, ink_55468, x_55465, m3_55467, dir_55469, y_55466}, 0)), Value(function(w8809, "box", 6, {}, 0)), Value(function(w8810, "disc", 5, {c2_55470, X_55471, Y_55472, m3_55467, ink_55468, x_55465, dir_55469, y_55466}, 0)), Value(function(w8811, "text", 5, {m3_55467, K_55464, c2_55470, X_55471, Y_55472, x_55465, dir_55469, y_55466}, 0))});
}
// pad2 56720
Value f8826(double x_55587, double y_55588, double a2_55589, double r_55590, double deep4_55591, Value m3_55585, Value s2_55584) { Globals& G = *now_; 
Value l_55592 = Value(array()); double cx_55593 = (x_55587 + (std::sin(a2_55589) * r_55590)); double cy_55594 = (y_55588 + (std::cos(a2_55589) * r_55590));
{ double e_55595 = 0.0;
for (; (e_55595 < 8.0); (e_55595 = (e_55595 + 1.0))) {
{
double t_55596 = ({ double t123868 = (e_55595 / 8.0); (t123868 * G.TAU31_1561); });
(void)({ const Value t123869 = l_55592; ({ const Value t123870[] = {listed({Value(((cx_55593 + (((std::cos(t_55596) * r_55590) * 0.72) * std::cos(a2_55589))) + ((std::sin(t_55596) * r_55590) * std::sin(a2_55589)))), Value(Jmax(0.0, ((cy_55594 - (((std::cos(t_55596) * r_55590) * 0.72) * std::sin(a2_55589))) + ((std::sin(t_55596) * r_55590) * std::cos(a2_55589)))))})}; invoke(t123869, NM(5), SITE(83710), t123870, uint32_t(1)); }); });
}
} }
(void)({ const Value t123871 = m3_55585; ({ const Value t123872[] = {l_55592}; invoke(t123871, NM(5), SITE(83711), t123872, uint32_t(1)); }); });
if (truthy(deep4_55591)) {
{
for (Walk t123873(listed({Value((-1.0)), Value(1.0)})); t123873.next();) { Value d_55597 = t123873.now();
if (less(({ const Value t123874[] = {s2_55584, lengthOf(m3_55585, SITE(83712))}; call(G.hash_29, undefined, t123874, uint32_t(2)); }), Value(0.82), 0)) {
(void)f8826((x_55587 + ((std::sin(a2_55589) * r_55590) * 1.8)), (y_55588 + ((std::cos(a2_55589) * r_55590) * 1.8)), (a2_55589 + (num(d_55597) * (0.45 + (0.4 * num(({ const Value t123875[] = {s2_55584, lengthOf(m3_55585, SITE(83713)), Value(2.0)}; call(G.hash_29, undefined, t123875, uint32_t(3)); })))))), (r_55590 * 0.82), (deep4_55591 - 1.0), m3_55585, s2_55584);
}
}
}
}
return undefined;
}
// shown 57190
Value w8850(const Call& c) { (void)c;     Value K_55671 = c[0]; Value a2_55672 = c[1]; Value draw4_55673 = c[2]; 
if (less(a2_55672, Value(0.015), 0)) {
return undefined;
}
Value was_55674 = get(get(K_55671, NM(99), SITE(83747)), NM(151), SITE(83748));
(void)({ Value t123975 = get(K_55671, NM(99), SITE(83749)); ({ const double t123974 = (num(was_55674) * num(a2_55672)); set(t123975, NM(151), Value(t123974), SITE(83750)); t123974; }); });
(void)call(draw4_55673, undefined, nullptr, uint32_t(0));
(void)({ const Value t123976 = was_55674; set(get(K_55671, NM(99), SITE(83751)), NM(151), t123976, SITE(83752)); t123976; });
return undefined;
}
// dusk3 59965
Value w9073(const Call& c) { (void)c;     Value e_56739 = c[0]; 
return Value(less(get(e_56739, NM(179), SITE(85523)), Value(0.45), 1));
}
// cliffhouse 60531
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57064 = c[0]; Value i_57065 = c[1]; Value T4_57066 = c[2]; 
Value P14_57067 = ({ const Value t127507[] = {K_57064, T4_57066, made(SHAPE(1150), {({ const Value t127508 = K_57064; ({ const Value t127509[] = {Value(0.95), get(T4_57066, NM(191), SITE(85924))}; invoke(t127508, NM(349), SITE(85925), t127509, uint32_t(2)); }); }), Value((less(({ const Value t127510 = T4_57066; ({ const Value t127511[] = {Value(1.0)}; invoke(t127510, NM(97), SITE(85926), t127511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127507, uint32_t(3)); }); Value s2_57068 = get(i_57065, NM(72), SITE(85927)); Value l_57069 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_57071 = 0.0;
for (; (e_57071 <= 10.0); (e_57071 = (e_57071 + 1.0))) {
(void)({ const Value t127513 = l_57069; ({ const Value t127514[] = {listed({Value(((-66.0) + (e_57071 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t127515[] = {s2_57068, Value(e_57071)}; call(G.hash_29, undefined, t127515, uint32_t(2)); })))))})}; invoke(t127513, NM(5), SITE(85928), t127514, uint32_t(1)); }); });
} }
(void)({ const Value t127516 = l_57069; ({ const Value t127517[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t127516, NM(5), SITE(85929), t127517, uint32_t(7)); }); });
(void)({ const Value t127518[] = {K_57064, P14_57067, l_57069, G.RED6_1719, Value(9.0), Value(0.28)}; call(G.beds_1729, undefined, t127518, uint32_t(6)); });
(void)({ const Value t127519 = P14_57067; ({ const Value t127520[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t127519, NM(203), SITE(85930), t127520, uint32_t(3)); }); });
Value st4_57070 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_57072 = 0.0;
for (; (e_57072 < 9.0); (e_57072 = (e_57072 + 1.0))) {
{
double a2_57073 = ((-40.0) + (e_57072 * 9.4)); double h4_57074 = (4.0 + (6.0 * num(({ const Value t127522[] = {s2_57068, Value(e_57072), Value(4.0)}; call(G.hash_29, undefined, t127522, uint32_t(3)); })))); double w_57075 = (6.0 + (2.6 * num(({ const Value t127523[] = {s2_57068, Value(e_57072), Value(5.0)}; call(G.hash_29, undefined, t127523, uint32_t(3)); }))));
if ((e_57072 == 3.0)) {
{
(void)({ const Value t127524 = P14_57067; ({ const Value t127525[] = {Value(a2_57073), Value(14.0), Value(6.0), Value(13.0), st4_57070, Value(5.0)}; invoke(t127524, NM(215), SITE(85931), t127525, uint32_t(6)); }); });
(void)({ const Value t127526 = P14_57067; ({ const Value t127527[] = {Value((a2_57073 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127526, NM(214), SITE(85932), t127527, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t127528 = P14_57067; ({ const Value t127529[] = {Value(a2_57073), Value(14.0), Value(w_57075), Value(h4_57074), (truthy(double(i32(e_57072) & i32(1.0))) ? st4_57070 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t127528, NM(204), SITE(85933), t127529, uint32_t(5)); }); });
(void)({ const Value t127530 = P14_57067; ({ const Value t127531[] = {Value((a2_57073 + 1.4)), Value(15.4), Value(2.0), Value(((h4_57074 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127530, NM(214), SITE(85934), t127531, uint32_t(10)); }); });
}
} }
(void)({ const Value t127532 = P14_57067; ({ const Value t127533[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t127532, NM(205), SITE(85935), t127533, uint32_t(3)); }); });
(void)({ const Value t127534 = P14_57067; ({ const Value t127535[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t127534, NM(212), SITE(85936), t127535, uint32_t(3)); }); });
return undefined;
}
// hangars 61200
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57438 = c[0]; Value i_57439 = c[1]; Value T4_57440 = c[2]; 
Value P14_57441 = ({ const Value t128648[] = {K_57438, T4_57440, made(SHAPE(1150), {({ const Value t128649 = K_57438; ({ const Value t128650[] = {Value(0.9), get(T4_57440, NM(191), SITE(86658))}; invoke(t128649, NM(349), SITE(86659), t128650, uint32_t(2)); }); }), Value((less(({ const Value t128651 = T4_57440; ({ const Value t128652[] = {Value(1.0)}; invoke(t128651, NM(97), SITE(86660), t128652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128648, uint32_t(3)); });
{ double e_57442 = 0.0;
for (; (e_57442 < 3.0); (e_57442 = (e_57442 + 1.0))) {
{
double a2_57443 = ((-78.0) + (e_57442 * 50.0)); Value q2_57444 = ({ Value t128654 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t128654, e_57442); }); Value l_57445 = listed({listed({Value(a2_57443), Value((-3.0))}), listed({Value(a2_57443), Value(7.0)})});
{ double k_57446 = 0.0;
for (; (k_57446 <= 10.0); (k_57446 = (k_57446 + 1.0))) {
(void)({ const Value t128656 = l_57445; ({ const Value t128657[] = {listed({Value((a2_57443 + ((44.0 * k_57446) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_57446) / 10.0)))))})}; invoke(t128656, NM(5), SITE(86661), t128657, uint32_t(1)); }); });
} }
(void)({ const Value t128658 = l_57445; ({ const Value t128659[] = {listed({Value((a2_57443 + 44.0)), Value((-3.0))})}; invoke(t128658, NM(5), SITE(86662), t128659, uint32_t(1)); }); });
(void)({ const Value t128660 = P14_57441; ({ const Value t128661[] = {l_57445, q2_57444}; invoke(t128660, NM(203), SITE(86663), t128661, uint32_t(2)); }); });
(void)({ const Value t128662 = P14_57441; ({ const Value t128663[] = {Value((a2_57443 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t128664 = e_57442; (t128664 == Jmod(num(get(i_57439, NM(72), SITE(86664))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t128662, NM(204), SITE(86665), t128663, uint32_t(5)); }); });
if (({ double t128665 = e_57442; !(t128665 == Jmod(num(get(i_57439, NM(72), SITE(86666))), 3.0)); })) {
(void)({ const Value t128666 = P14_57441; ({ const Value t128667[] = {({ const Value t128668 = global(NM(126), SITE(86667)); ({ const Value t128669[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9187, "", 2, {Value(a2_57443)}, 2))}; invoke(t128668, NM(127), SITE(86668), t128669, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t128666, NM(205), SITE(86669), t128667, uint32_t(3)); }); });
} else {
{
(void)({ const Value t128670[] = {P14_57441, Value((a2_57443 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1732, undefined, t128670, uint32_t(4)); });
(void)({ const Value t128671 = P14_57441; ({ const Value t128672[] = {Value((a2_57443 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t128671, NM(219), SITE(86670), t128672, uint32_t(5)); }); });
}
}
(void)({ const Value t128673 = P14_57441; ({ const Value t128674[] = {({ Value t128675 = listed({TX(4316), TX(5241), TX(7015)}); element(t128675, e_57442); }), Value((a2_57443 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t128673, NM(60), SITE(86671), t128674, uint32_t(5)); }); });
(void)({ const Value t128676 = P14_57441; ({ const Value t128677[] = {Value((a2_57443 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t128676, NM(217), SITE(86672), t128677, uint32_t(4)); }); });
}
} }
(void)({ const Value t128678 = P14_57441; ({ const Value t128679[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t128678, NM(204), SITE(86673), t128679, uint32_t(5)); }); });
(void)({ const Value t128680 = P14_57441; ({ const Value t128681[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_57439, NM(72), SITE(86674))}; invoke(t128680, NM(214), SITE(86675), t128681, uint32_t(9)); }); });
return undefined;
}
// oldtractors 62824
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value K_58499 = c[0]; Value q2_58500 = c[1]; Value T4_58501 = c[2]; 
Value g_58502 = ({ const Value t131334[] = {K_58499, Value(110.0), Value(3.4), Value((num(({ const Value t131335 = T4_58501; ({ const Value t131336[] = {Value(1.0)}; invoke(t131335, NM(97), SITE(88320), t131336, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131334, uint32_t(4)); }); Value d_58503 = ({ const Value t131337 = get(g_58502, NM(85), SITE(88321)); truthy(t131337) ? t131337 : Value(1.0); });
{ double e_58504 = 0.0;
for (; (e_58504 < 4.0); (e_58504 = (e_58504 + 1.0))) {
{
double X_58505 = ({ Value t131340 = ({ Value t131339 = get(q2_58500, NM(81), SITE(88322)); add(t131339, get(g_58502, NM(0), SITE(88323))); }); (num(t131340) - ((num(d_58503) * e_58504) * 5.4)); }); const Value t131343 = listOf(({ const Value t131341 = T4_58501; ({ const Value t131342[] = {Value(X_58505)}; invoke(t131341, NM(6), SITE(88324), t131342, uint32_t(1)); }); })); Value x_58506 = element(t131343, 0.0); Value y_58507 = element(t131343, 1.0);
(void)({ const Value t131344 = G.small3_1758; ({ const Value t131345[] = {K_58499, ({ Obj* t131346 = object(2); copyInto(t131346, q2_58500); t131346->put(NM(78), ({ Value t131347 = get(q2_58500, NM(78), SITE(88325)); add(t131347, Value(e_58504)); })); Value{t131346}; }), ({ Obj* t131348 = object(4); copyInto(t131348, T4_58501); t131348->put(NM(0), x_58506); t131348->put(NM(33), y_58507); t131348->put(NM(97), Value(function(w9376, "r", 0, {d_58503}, 2))); Value{t131348}; })}; invoke(t131344, NM(2802), SITE(88326), t131345, uint32_t(3)); }); });
(void)({ const Value t131349 = get(K_58499, NM(99), SITE(88327)); invoke(t131349, NM(54), SITE(88328), nullptr, uint32_t(0)); });
(void)({ const Value t131350 = get(K_58499, NM(99), SITE(88329)); ({ const Value t131351[] = {Value(0.0), Value(((-0.72) * num(get(T4_58501, NM(191), SITE(88330)))))}; invoke(t131350, NM(153), SITE(88331), t131351, uint32_t(2)); }); });
(void)({ const Value t131352 = K_58499; ({ const Value t131353[] = {Value((X_58505 - (0.72 * num(d_58503)))), get(q2_58500, NM(74), SITE(88332)), ({ Obj* t131354 = object(5); copyInto(t131354, ({ const Value t131355 = K_58499; ({ const Value t131356[] = {({ Value t131357 = get(q2_58500, NM(78), SITE(88333)); add(t131357, Value(e_58504)); })}; invoke(t131355, NM(323), SITE(88334), t131356, uint32_t(1)); }); })); t131354->put(NM(84), TX(847)); t131354->put(NM(85), d_58503); t131354->put(NM(115), Value(2.0)); t131354->put(NM(107), Value(0.96)); Value{t131354}; })}; invoke(t131352, NM(96), SITE(88335), t131353, uint32_t(3)); }); });
(void)({ const Value t131358 = get(K_58499, NM(99), SITE(88336)); invoke(t131358, NM(61), SITE(88337), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// word 62938
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value K_58581 = c[0]; Value P14_58582 = c[1]; Value t_58583 = c[2]; Value a2_58584 = c[3]; Value b_58585 = c[4]; Value h4_58586 = c[5]; Value col_58587 = c[6]; Value t131497 = c[7]; if (t131497.undef()) t131497 = Value(1.0); Value on13_58588 = t131497; 
return ({ const Value t131498[] = {K_58581, P14_58582, t_58583, a2_58584, b_58585, h4_58586, col_58587, on13_58588}; call(G.neonText_1572, undefined, t131498, uint32_t(8)); });
}
// over32 63672
Value w9442(const Call& c) { (void)c;     Value first3_58964 = c[0]; 
return Value(function(w9443, "", 9, {first3_58964}, 2));
}
// snow 63832
Value w9454(const Call& c) { (void)c;     Value d_59008 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_59008) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 64006
Value w9459(const Call& c) { (void)c;     Value r_59013 = c[0]; 
return (less(r_59013, Value(0.3), 0) ? listed({TX(7142), Value(4.0), Value(11.0)}) : (less(r_59013, Value(0.46), 0) ? listed({TX(7143), Value(2.4), Value(4.6)}) : (less(r_59013, Value(0.66), 0) ? listed({TX(6955), Value(3.0), Value(6.5)}) : (less(r_59013, Value(0.82), 0) ? listed({TX(6774), Value(0.7), Value(1.6)}) : listed({TX(6772), Value(1.0), Value(2.2)})))));
}
// tuft 64354
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59199 = c[0]; 
Value L2_59200 = Value(array()); double n3_59201 = 15.0;
{ double i_59202 = 0.0;
for (; (i_59202 < n3_59201); (i_59202 = (i_59202 + 1.0))) {
{
double u_59203 = (((({ double t132900 = i_59202; (t132900 + (0.7 * (num(({ const Value t132899[] = {s2_59199, Value(i_59202)}; call(G.hash_29, undefined, t132899, uint32_t(2)); })) - 0.5))); }) / (n3_59201 - 1.0)) * 2.0) - 1.0); double r_59204 = (0.55 + ((0.45 * num(({ const Value t132901[] = {s2_59199, Value(i_59202), Value(2.0)}; call(G.hash_29, undefined, t132901, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_59203))))); double x_59205 = (u_59203 * (0.34 + (0.3 * num(({ const Value t132902[] = {s2_59199, Value(i_59202), Value(3.0)}; call(G.hash_29, undefined, t132902, uint32_t(3)); }))))); double y_59206 = (r_59204 * (1.0 - ((0.28 * u_59203) * u_59203))); double b_59207 = (u_59203 * 0.2); double w_59208 = 0.026;
(void)({ const Value t132903 = L2_59200; ({ const Value t132904[] = {listed({listed({Value((b_59207 - w_59208)), Value(0.0)}), listed({Value(((b_59207 + ((x_59205 - b_59207) * 0.22)) - (w_59208 * 0.8))), Value((y_59206 * 0.6))}), listed({Value((x_59205 - (Jsign(u_59203) * 0.01))), Value(y_59206)}), listed({Value(((b_59207 + ((x_59205 - b_59207) * 0.22)) + (w_59208 * 0.8))), Value((y_59206 * 0.58))}), listed({Value((b_59207 + w_59208)), Value(0.0)})})}; invoke(t132903, NM(5), SITE(89200), t132904, uint32_t(1)); }); });
}
} }
return ({ const Value t132905[] = {({ const Value t132906[] = {L2_59200}; call(G.many2_1793, undefined, t132906, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_1797, undefined, t132905, uint32_t(2)); });
}
// karoobush 64419
Value w9523(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132987[] = {Value(6.0), G.karoobush_1812}; call(G.set5_1792, undefined, t132987, uint32_t(2)); });
}
// window2 64448
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value K_59275 = c[0]; Value P14_59276 = c[1]; Value x_59277 = c[2]; Value y_59278 = c[3]; Value w_59279 = c[4]; Value h4_59280 = c[5]; Value col_59281 = c[6]; Value s2_59282 = c[7]; Value lit6_59283 = c[8]; Value line8_59284 = c[9]; 
(void)({ const Value t133002 = P14_59276; ({ const Value t133003[] = {x_59277, y_59278, w_59279, h4_59280, col_59281, line8_59284}; invoke(t133002, NM(204), SITE(89222), t133003, uint32_t(6)); }); });
double a2_59285 = (less(lit6_59283, Value(0.0), 1) ? (num(lit6_59283) * num(({ const Value t133004 = get(K_59275, NM(190), SITE(89223)); ({ const Value t133005[] = {({ const Value t133006[] = {s2_59282, Value(773.0)}; call(G.hash_29, undefined, t133006, uint32_t(2)); }), ({ const Value t133007[] = {s2_59282, Value(774.0)}; call(G.hash_29, undefined, t133007, uint32_t(2)); })}; invoke(t133004, NM(231), SITE(89224), t133005, uint32_t(2)); }); }))) : 0.0);
if ((a2_59285 > 0.01)) {
(void)({ const Value t133008 = P14_59276; ({ const Value t133009[] = {x_59277, y_59278, w_59279, h4_59280, ({ const Value t133010 = K_59275; ({ const Value t133011[] = {G.WARM9_1825, Value((0.92 * a2_59285))}; invoke(t133010, NM(188), SITE(89225), t133011, uint32_t(2)); }); }), Value(false)}; invoke(t133008, NM(204), SITE(89226), t133009, uint32_t(6)); }); });
}
return undefined;
}
// function 64815
Value w9574(const Call& c) { (void)c;   const Value T4_59471 = c.fn->held_()[0]; const Value K_59469 = c.fn->held_()[1]; const Value q2_59470 = c.fn->held_()[2]; const Value P14_59472 = c.fn->held_()[3];  const Value t133291 = listOf(c[0]); Value a2_59475 = element(t133291, 0.0); Value b_59476 = element(t133291, 1.0); Value j_59477 = c[1]; 
return ({ const bool t133299 = less(({ const Value t133292 = T4_59471; ({ const Value t133293[] = {add(Value(9.0), j_59477)}; invoke(t133292, NM(97), SITE(89386), t133293, uint32_t(1)); }); }), Value(0.85), 0); !t133299 ? Value(t133299) : ({ const Value t133294 = K_59469; ({ const Value t133295[] = {TX(7184), add(get(q2_59470, NM(81), SITE(89387)), a2_59475), get(q2_59470, NM(74), SITE(89388)), made(SHAPE(1578), {Value((truthy(double(i32(num(j_59477)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t133296 = P14_59472; ({ const Value t133297[] = {b_59476}; invoke(t133296, NM(198), SITE(89389), t133297, uint32_t(1)); }); }), Value(((std::sin(({ double t133298 = (num(get(K_59469, NM(94), SITE(89390))) * 0.5); (t133298 + (num(j_59477) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t133294, NM(914), SITE(89391), t133295, uint32_t(4)); }); }); });
}
// function 64854
Value w9583(const Call& c) { (void)c;   const Value T4_59510 = c.fn->held_()[0];  Value o_59512 = c[0]; 
return ({ const Value t133357 = T4_59510; ({ const Value t133358[] = {o_59512}; invoke(t133357, NM(134), SITE(89419), t133358, uint32_t(1)); }); });
}
// flamingos 64910
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K_59566 = c[0]; Value q2_59567 = c[1]; Value T4_59568 = c[2]; 
const Value t133450 = K_59566; needObject(t133450); Value c2_59569 = get(t133450, NM(99), SITE(89485)); Value L2_59570 = get(t133450, NM(190), SITE(89486)); Value e_59571 = Value(array());
{ double j_59573 = 0.0;
for (; (j_59573 <= 24.0); (j_59573 = (j_59573 + 1.0))) {
{
double a2_59574 = ({ double t133452 = (j_59573 / 24.0); (t133452 * G.TAU34_1823); }); Value X_59575 = ({ Value t133454 = get(q2_59567, NM(81), SITE(89487)); add(t133454, Value((std::cos(a2_59574) * ({ double t133453 = (21.0 + (3.0 * std::sin(num(add(Value((a2_59574 * 3.0)), get(q2_59567, NM(78), SITE(89488))))))); (t133453 + (2.0 * std::sin(((a2_59574 * 5.0) + (num(get(q2_59567, NM(78), SITE(89489))) * 2.0))))); })))); }); Value z_59576 = ({ Value t133455 = add(get(q2_59567, NM(74), SITE(89490)), Value(1.6)); add(t133455, Value((std::sin(a2_59574) * (4.2 + (0.7 * std::sin(num(add(Value((a2_59574 * 4.0)), get(q2_59567, NM(78), SITE(89491)))))))))); });
(void)({ const Value t133456 = e_59571; ({ const Value t133457[] = {listed({({ const Value t133458 = K_59566; ({ const Value t133459[] = {X_59575, z_59576}; invoke(t133458, NM(260), SITE(89492), t133459, uint32_t(2)); }); }), ({ const Value t133460 = K_59566; ({ const Value t133461[] = {({ const Value t133462 = get(K_59566, NM(62), SITE(89493)); ({ const Value t133463[] = {X_59575, z_59576}; invoke(t133462, NM(6), SITE(89494), t133463, uint32_t(2)); }); }), z_59576}; invoke(t133460, NM(261), SITE(89495), t133461, uint32_t(2)); }); })})}; invoke(t133456, NM(5), SITE(89496), t133457, uint32_t(1)); }); });
}
} }

(void)f9597(({ const Value t133464 = K_59566; ({ const Value t133465[] = {({ const Value t133466 = K_59566; ({ const Value t133467[] = {({ const Value t133468 = K_59566; ({ const Value t133469[] = {get(L2_59570, NM(38), SITE(89497)), get(L2_59570, NM(238), SITE(89498)), Value(0.7)}; invoke(t133468, NM(189), SITE(89499), t133469, uint32_t(3)); }); }), get(L2_59570, NM(62), SITE(89500)), Value(0.3)}; invoke(t133466, NM(189), SITE(89501), t133467, uint32_t(3)); }); }), Value(0.9)}; invoke(t133464, NM(188), SITE(89502), t133465, uint32_t(2)); }); }), c2_59569, e_59571);
(void)({ Value t133471 = ({ const Value t133470[] = {T4_59568, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_1837, undefined, t133470, uint32_t(4)); }); f2459(K_59566, q2_59567, T4_59568, TX(780), t133471, 30.0, made(SHAPE(1573), {Value(1.0), Value(0.1)})); });
return undefined;
}
// maizewomen 64985
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_59631 = c[0]; Value q2_59632 = c[1]; Value T4_59633 = c[2]; 
{ double j_59634 = 0.0;
for (; (j_59634 < 3.0); (j_59634 = (j_59634 + 1.0))) {
{
double X_59635 = ({ double t133648 = (num(get(q2_59632, NM(81), SITE(89595))) - 3.0); (t133648 + (j_59634 * 3.0)); });
(void)({ Value t133650 = get(q2_59632, NM(74), SITE(89596)); Value t133651 = ({ Value t133649 = get(q2_59632, NM(78), SITE(89597)); add(t133649, Value(j_59634)); }); f2462(K_59631, Value(X_59635), t133650, t133651, made(SHAPE(2), {TX(608), Value((truthy(double(i32(j_59634) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_59636 = ({ const Value t133652[] = {K_59631, Value(X_59635), get(q2_59632, NM(74), SITE(89598)), get(T4_59633, NM(196), SITE(89599)), Value((truthy(double(i32(j_59634) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1830, undefined, t133652, uint32_t(5)); }); double a2_59637 = (std::sin(({ double t133653 = (num(get(K_59631, NM(94), SITE(89600))) * 2.2); (t133653 + (j_59634 * 2.0)); })) * 0.5);
(void)({ const Value t133654 = P14_59636; ({ const Value t133655[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_59637 * 0.6)))})})}), ({ const Value t133656 = T4_59633; ({ const Value t133657[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t133656, NM(134), SITE(89601), t133657, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_59636, NM(191), SITE(89602))))))}; invoke(t133654, NM(205), SITE(89603), t133655, uint32_t(3)); }); });
(void)({ const Value t133658 = P14_59636; ({ const Value t133659[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_59637 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_59637 * 0.6)))})})}), ({ const Value t133660 = T4_59633; ({ const Value t133661[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t133660, NM(134), SITE(89604), t133661, uint32_t(1)); }); }), Value(2.0)}; invoke(t133658, NM(205), SITE(89605), t133659, uint32_t(3)); }); });
}
} }
(void)({ Value t133662 = add(get(q2_59632, NM(81), SITE(89606)), Value(8.0)); Value t133663 = get(q2_59632, NM(74), SITE(89607)); f2458(K_59631, TX(7203), t133662, t133663, Value(2.0), Value(1.0), Value(function(w9608, "", 1, {T4_59633}, 2)), undefined, undefined); });
(void)({ double t133664 = (num(get(q2_59632, NM(81), SITE(89608))) - 8.0); Value t133665 = get(q2_59632, NM(74), SITE(89609)); f2458(K_59631, TX(7203), Value(t133664), t133665, Value(1.9), Value(2.0), Value(function(w9609, "", 1, {T4_59633}, 2)), undefined, undefined); });
return undefined;
}
// photo 65207
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_59782 = c[0]; Value q2_59783 = c[1]; Value T4_59784 = c[2]; 
(void)({ const Value t134230[] = {K_59782, q2_59783, made(SHAPE(1590), {({ Value t134233 = listed({TX(1913), TX(1831), TX(1032), TX(1816)}); element(t134233, double(i32((num(({ const Value t134231 = T4_59784; ({ const Value t134232[] = {Value(1.0)}; invoke(t134231, NM(97), SITE(89967), t134232, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59783, NM(81), SITE(89968))) - 5.0)), Value(5.0), ({ Value t134236 = listed({TX(7221), TX(1832), TX(7212)}); element(t134236, double(i32((num(({ const Value t134234 = T4_59784; ({ const Value t134235[] = {Value(2.0)}; invoke(t134234, NM(97), SITE(89969), t134235, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t134230, uint32_t(3)); });
{ double j_59785 = 0.0;
for (; ({ double t134240 = j_59785; (t134240 < (2.0 + double(i32((num(({ const Value t134238 = T4_59784; ({ const Value t134239[] = {Value(3.0)}; invoke(t134238, NM(97), SITE(89970), t134239, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59785 = (j_59785 + 1.0))) {
(void)({ const Value t134241 = K_59782; ({ const Value t134242[] = {({ Value t134243 = get(q2_59783, NM(81), SITE(89971)); add(t134243, Value((j_59785 * 1.4))); }), ({ Value t134244 = get(q2_59783, NM(74), SITE(89972)); add(t134244, Value((0.3 * j_59785))); }), ({ Obj* t134245 = object(6); copyInto(t134245, ({ const Value t134246 = K_59782; ({ const Value t134247[] = {({ Value t134248 = get(q2_59783, NM(78), SITE(89973)); add(t134248, Value(j_59785)); })}; invoke(t134246, NM(323), SITE(89974), t134247, uint32_t(1)); }); })); t134245->put(NM(115), Value((less(({ const Value t134249 = T4_59784; ({ const Value t134250[] = {Value((6.0 + j_59785))}; invoke(t134249, NM(97), SITE(89975), t134250, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t134245->put(NM(116), TX(1834)); t134245->put(NM(84), ((j_59785 == 1.0) ? TX(940) : TX(48))); t134245->put(NM(10), (truthy(j_59785) ? ({ 0.0; undefined; }) : TX(607))); t134245->put(NM(85), Value((truthy(j_59785) ? (-1.0) : 1.0))); Value{t134245}; })}; invoke(t134241, NM(96), SITE(89976), t134242, uint32_t(3)); }); });
} }
return undefined;
}
// flatWater 65374
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_59889 = c[0]; Value i_59890 = c[1]; Value a2_59891 = c[2]; Value b_59892 = c[3]; Value z0_59893 = c[4]; Value z1_59894 = c[5]; Value y_59895 = c[6]; Value t134453 = c[7]; if (t134453.undef()) t134453 = Value(0.92); Value al_59896 = t134453; 
const Value t134454 = K_59889; needObject(t134454); Value c2_59897 = get(t134454, NM(99), SITE(90115)); Value L2_59898 = get(t134454, NM(190), SITE(90116)); Value PX_59899 = get(t134454, NM(260), SITE(90117)); Value PY_59900 = get(t134454, NM(261), SITE(90118)); Value h4_59901 = ({ const Value t134457 = y_59895; !t134457.none() ? t134457 : ({ const Value t134455 = get(K_59889, NM(62), SITE(90119)); ({ const Value t134456[] = {get(i_59890, NM(81), SITE(90120)), get(i_59890, NM(74), SITE(90121))}; invoke(t134455, NM(6), SITE(90122), t134456, uint32_t(2)); }); }); });
(void)({ const Value t134458 = c2_59897; invoke(t134458, NM(132), SITE(90123), nullptr, uint32_t(0)); });
{ double e_59902 = 0.0;
for (; (e_59902 <= 14.0); (e_59902 = (e_59902 + 1.0))) {
(void)({ const Value t134460 = c2_59897; ({ const Value t134461[] = {({ const Value t134462[] = {({ Value t134464 = get(i_59890, NM(81), SITE(90124)); add(t134464, ({ const Value t134463[] = {a2_59891, b_59892, Value((e_59902 / 14.0))}; call(G.mix_26, undefined, t134463, uint32_t(3)); })); }), ({ const Value t134465[] = {Value((num(add(z0_59893, z1_59894)) / 2.0)), z1_59894, Value(std::sin(((e_59902 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134465, uint32_t(3)); })}; call(PX_59899, undefined, t134462, uint32_t(2)); }), ({ const Value t134466[] = {h4_59901, ({ const Value t134467[] = {Value((num(add(z0_59893, z1_59894)) / 2.0)), z1_59894, Value(std::sin(((e_59902 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134467, uint32_t(3)); })}; call(PY_59900, undefined, t134466, uint32_t(2)); })}; invoke(t134460, NM(138), SITE(90125), t134461, uint32_t(2)); }); });
} }
{ double e_59903 = 14.0;
for (; (e_59903 >= 0.0); (e_59903 = (e_59903 - 1.0))) {
{
Value z_59904 = ({ const Value t134469[] = {Value((num(add(z0_59893, z1_59894)) / 2.0)), z0_59893, Value(std::sin(((e_59903 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134469, uint32_t(3)); });
(void)({ const Value t134470 = c2_59897; ({ const Value t134471[] = {({ const Value t134472[] = {({ Value t134474 = get(i_59890, NM(81), SITE(90126)); add(t134474, ({ const Value t134473[] = {a2_59891, b_59892, Value((e_59903 / 14.0))}; call(G.mix_26, undefined, t134473, uint32_t(3)); })); }), z_59904}; call(PX_59899, undefined, t134472, uint32_t(2)); }), ({ const Value t134475[] = {h4_59901, z_59904}; call(PY_59900, undefined, t134475, uint32_t(2)); })}; invoke(t134470, NM(138), SITE(90127), t134471, uint32_t(2)); }); });
}
} }
(void)({ const Value t134476 = c2_59897; invoke(t134476, NM(137), SITE(90128), nullptr, uint32_t(0)); });
(void)({ const Value t134481 = ({ const Value t134477 = K_59889; ({ const Value t134478[] = {({ const Value t134479 = K_59889; ({ const Value t134480[] = {get(L2_59898, NM(238), SITE(90129)), get(L2_59898, NM(38), SITE(90130)), Value(0.42)}; invoke(t134479, NM(189), SITE(90131), t134480, uint32_t(3)); }); }), al_59896}; invoke(t134477, NM(188), SITE(90132), t134478, uint32_t(2)); }); }); set(c2_59897, NM(49), t134481, SITE(90133)); t134481; });
(void)({ const Value t134482 = c2_59897; invoke(t134482, NM(134), SITE(90134), nullptr, uint32_t(0)); });
return undefined;
}
// baobab 65419
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_59926 = c[0]; Value i_59927 = c[1]; Value T4_59928 = c[2]; 
if (!truthy(({ const Value t134540[] = {K_59926, i_59927, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134540, uint32_t(4)); }))) {
return undefined;
}
Value P14_59929 = ({ const Value t134541[] = {K_59926, i_59927, T4_59928}; call(G.at5_1856, undefined, t134541, uint32_t(3)); }); double h4_59930 = (11.0 + (4.0 * num(({ const Value t134542 = T4_59928; ({ const Value t134543[] = {Value(1.0)}; invoke(t134542, NM(97), SITE(90173), t134543, uint32_t(1)); }); })))); double w_59931 = (2.1 + (0.8 * num(({ const Value t134544 = T4_59928; ({ const Value t134545[] = {Value(2.0)}; invoke(t134544, NM(97), SITE(90174), t134545, uint32_t(1)); }); })))); Value bark2_59932 = ({ const Value t134546 = T4_59928; ({ const Value t134547[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t134546, NM(197), SITE(90175), t134547, uint32_t(1)); }); }); Value ends4_59934 = Value(array());
(void)({ Value t134549; t134549 = ({ const Value t134550 = T4_59928; const Value t134551 = get(t134550, NM(281), SITE(90176)); if (t134551.none()) goto L134548; ({ const Value t134552[] = {({ const Value t134553 = P14_59929; ({ const Value t134554[] = {Value(0.0)}; invoke(t134553, NM(76), SITE(90177), t134554, uint32_t(1)); }); }), ({ const Value t134555 = P14_59929; ({ const Value t134556[] = {Value(0.0)}; invoke(t134555, NM(198), SITE(90178), t134556, uint32_t(1)); }); }), Value(4.0)}; call(t134551, t134550, t134552, uint32_t(3)); }); }); L134548: t134549; });
for (Walk t134557(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t134557.next();) { Value a2_59945 = t134557.now();
(void)f9662(((num(a2_59945) * w_59931) * 0.62), (h4_59930 * 0.56), a2_59945, ((h4_59930 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_59945))))), 0.62, 2.0, P14_59929, bark2_59932, T4_59928, ends4_59934);
}
(void)({ const Value t134558 = P14_59929; ({ const Value t134559[] = {listed({listed({Value(((-w_59931) * 1.3)), Value(0.0)}), listed({Value((-w_59931)), Value((h4_59930 * 0.06))}), listed({Value(((-w_59931) * 0.92)), Value((h4_59930 * 0.2))}), listed({Value(((-w_59931) * 0.98)), Value((h4_59930 * 0.36))}), listed({Value(((-w_59931) * 0.8)), Value((h4_59930 * 0.5))}), listed({Value(((-w_59931) * 0.5)), Value((h4_59930 * 0.6))}), listed({Value(((-w_59931) * 0.16)), Value((h4_59930 * 0.57))}), listed({Value((w_59931 * 0.2)), Value((h4_59930 * 0.61))}), listed({Value((w_59931 * 0.58)), Value((h4_59930 * 0.57))}), listed({Value((w_59931 * 0.84)), Value((h4_59930 * 0.48))}), listed({Value((w_59931 * 1.02)), Value((h4_59930 * 0.33))}), listed({Value((w_59931 * 0.94)), Value((h4_59930 * 0.16))}), listed({Value((w_59931 * 1.04)), Value((h4_59930 * 0.05))}), listed({Value((w_59931 * 1.36)), Value(0.0)})}), bark2_59932}; invoke(t134558, NM(203), SITE(90179), t134559, uint32_t(2)); }); });
(void)({ const Value t134560 = P14_59929; ({ const Value t134561[] = {listed({listed({Value((w_59931 * 0.3)), Value(0.0)}), listed({Value((w_59931 * 0.42)), Value((h4_59930 * 0.3))}), listed({Value((w_59931 * 0.34)), Value((h4_59930 * 0.59))}), listed({Value((w_59931 * 0.58)), Value((h4_59930 * 0.57))}), listed({Value((w_59931 * 0.84)), Value((h4_59930 * 0.48))}), listed({Value((w_59931 * 1.02)), Value((h4_59930 * 0.33))}), listed({Value((w_59931 * 0.94)), Value((h4_59930 * 0.16))}), listed({Value((w_59931 * 1.04)), Value((h4_59930 * 0.05))}), listed({Value((w_59931 * 1.36)), Value(0.0)})}), ({ const Value t134562 = K_59926; ({ const Value t134563[] = {G.BLACK8_1826, Value(0.14)}; invoke(t134562, NM(188), SITE(90180), t134563, uint32_t(2)); }); }), Value(false)}; invoke(t134560, NM(203), SITE(90181), t134561, uint32_t(3)); }); });
if (less(get(P14_59929, NM(191), SITE(90182)), Value(3.0), 1)) {
(void)({ const Value t134564 = P14_59929; ({ const Value t134565[] = {({ const Value t134566 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t134567[] = {Value(function(w9663, "", 1, {Value(w_59931), Value(h4_59930)}, 2))}; invoke(t134566, NM(41), SITE(90183), t134567, uint32_t(1)); }); }), ({ const Value t134568 = K_59926; ({ const Value t134569[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134568, NM(188), SITE(90184), t134569, uint32_t(2)); }); }), Value(0.8)}; invoke(t134564, NM(205), SITE(90185), t134565, uint32_t(3)); }); });
}
Value g_59935 = ({ const Value t134570[] = {K_59926}; call(G.green_1866, undefined, t134570, uint32_t(1)); });
if (less(g_59935, Value(0.15), 1)) {
{
for (Walk t134571(ends4_59934); t134571.next();) { const Value t134572 = listOf(t134571.now()); Value a2_59947 = element(t134572, 0.0); Value b_59948 = element(t134572, 1.0);
if (less(b_59948, Value((h4_59930 * 0.74)), 1)) {
{
(void)({ const Value t134573 = P14_59929; ({ const Value t134574[] = {listed({listed({Value((num(a2_59947) - 1.1)), b_59948}), listed({Value((num(a2_59947) - 0.7)), add(b_59948, Value(0.7))}), listed({a2_59947, add(b_59948, Value(0.9))}), listed({add(a2_59947, Value(0.8)), add(b_59948, Value(0.6))}), listed({add(a2_59947, Value(1.1)), b_59948}), listed({a2_59947, Value((num(b_59948) - 0.3))})}), ({ const Value t134575 = T4_59928; ({ const Value t134576[] = {listed({Value(112.0), Value(138.0), Value(74.0)}), Value((0.9 * num(g_59935)))}; invoke(t134575, NM(197), SITE(90186), t134576, uint32_t(2)); }); }), Value(false)}; invoke(t134573, NM(203), SITE(90187), t134574, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t134577 = K_59926; ({ const Value t134578[] = {Value((num(get(i_59927, NM(81), SITE(90188))) - 3.4)), Value((num(get(i_59927, NM(74), SITE(90189))) - 1.0)), ({ Obj* t134579 = object(3); copyInto(t134579, ({ const Value t134580 = K_59926; ({ const Value t134581[] = {Value(Jmod(num(get(i_59927, NM(72), SITE(90190))), 97.0))}; invoke(t134580, NM(323), SITE(90191), t134581, uint32_t(1)); }); })); t134579->put(NM(84), TX(847)); t134579->put(NM(512), TX(1833)); Value{t134579}; })}; invoke(t134577, NM(96), SITE(90192), t134578, uint32_t(3)); }); });
(void)({ const Value t134582 = K_59926; ({ const Value t134583[] = {Value((num(get(i_59927, NM(81), SITE(90193))) - 4.6)), Value((num(get(i_59927, NM(74), SITE(90194))) - 1.0)), ({ Obj* t134584 = object(4); copyInto(t134584, ({ const Value t134585 = K_59926; ({ const Value t134586[] = {Value(Jmod(num(get(i_59927, NM(72), SITE(90195))), 91.0))}; invoke(t134585, NM(323), SITE(90196), t134586, uint32_t(1)); }); })); t134584->put(NM(84), TX(847)); t134584->put(NM(512), TX(1833)); t134584->put(NM(85), Value(1.0)); Value{t134584}; })}; invoke(t134582, NM(96), SITE(90197), t134583, uint32_t(3)); }); });
return undefined;
}
// windpump 65578
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_60034 = c[0]; Value i_60035 = c[1]; Value T4_60036 = c[2]; 
if (!truthy(({ const Value t134906[] = {K_60034, i_60035, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t134906, uint32_t(4)); }))) {
return undefined;
}
Value P14_60037 = ({ const Value t134907[] = {K_60034, i_60035, T4_60036}; call(G.at5_1856, undefined, t134907, uint32_t(3)); });
(void)({ const Value t134908[] = {K_60034, P14_60037, get(T4_60036, NM(197), SITE(90431)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t134909 = T4_60036; ({ const Value t134910[] = {Value(1.0)}; invoke(t134909, NM(97), SITE(90432), t134910, uint32_t(1)); }); })))))}; call(G.pumpWheel_1859, undefined, t134908, uint32_t(5)); });
(void)({ const Value t134911[] = {K_60034, P14_60037, get(T4_60036, NM(197), SITE(90433)), Value(2.4), Value(7.0)}; call(G.dam_1860, undefined, t134911, uint32_t(5)); });
(void)({ const Value t134912 = P14_60037; ({ const Value t134913[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_60036, NM(195), SITE(90434)), Value(1.4)}; invoke(t134912, NM(205), SITE(90435), t134913, uint32_t(3)); }); });
(void)({ const Value t134914 = P14_60037; ({ const Value t134915[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t134916 = T4_60036; ({ const Value t134917[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t134916, NM(197), SITE(90436), t134917, uint32_t(1)); }); })}; invoke(t134914, NM(204), SITE(90437), t134915, uint32_t(5)); }); });
Value k_60038 = (equal(get(get(K_60034, NM(91), SITE(90438)), NM(348), SITE(90439)), TX(7230)) ? TX(1218) : TX(1139));
(void)({ const Value t134918[] = {K_60034, ({ const Value t134919[] = {K_60034, get(i_60035, NM(72), SITE(90440)), Value((-2.0))}; call(G.day10_1819, undefined, t134919, uint32_t(3)); }), Value(function(w9685, "", 0, {K_60034, k_60038, i_60035}, 2))}; call(G.show_1821, undefined, t134918, uint32_t(3)); });
(void)({ Value t134920 = add(get(i_60035, NM(81), SITE(90441)), Value(12.0)); Value t134921 = get(i_60035, NM(74), SITE(90442)); Value t134922 = get(i_60035, NM(72), SITE(90443)); f2458(K_60034, TX(1894), t134920, t134921, Value(5.0), t134922, get(T4_60036, NM(197), SITE(90444)), undefined, undefined); });
return undefined;
}
// hens 66855
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60583 = c[0]; 
const Value t136595 = S37_60583; needObject(t136595); Value P14_60584 = get(t136595, NM(601), SITE(91549)); Value mat5_60585 = get(t136595, NM(197), SITE(91550)); Value K_60586 = get(t136595, NM(956), SITE(91551)); Value cane2_60587 = ({ const Value t136596[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_60585, undefined, t136596, uint32_t(1)); });
(void)({ const Value t136597[] = {S37_60583, Value(0.2), ({ const Value t136598 = S37_60583; ({ const Value t136599[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136598, NM(887), SITE(91552), t136599, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136597, uint32_t(3)); });
(void)({ const Value t136600 = S37_60583; ({ const Value t136601[] = {Value(function(w9799, "", 0, {P14_60584, K_60586, S37_60583, cane2_60587, mat5_60585}, 2))}; invoke(t136600, NM(1003), SITE(91553), t136601, uint32_t(1)); }); });
(void)({ const Value t136602[] = {S37_60583, Value(0.6)}; call(G.seller_1893, undefined, t136602, uint32_t(2)); });
(void)({ const Value t136603[] = {S37_60583, listed({Value((-2.4))})}; call(G.buyers_1894, undefined, t136603, uint32_t(2)); });
return undefined;
}
// function 66951
Value w9814(const Call& c) { (void)c;   const Value P14_60624 = c.fn->held_()[0]; const Value mat5_60625 = c.fn->held_()[1];   
{ double e_60634 = 0.0;
for (; (e_60634 < 3.0); (e_60634 = (e_60634 + 1.0))) {
(void)({ const Value t136800 = P14_60624; ({ const Value t136801[] = {listed({listed({Value((2.1 + (e_60634 * 0.06))), Value((0.2 * e_60634))}), listed({Value((1.9 + (e_60634 * 0.06))), Value(((0.2 * e_60634) + 0.24))}), listed({Value((2.7 + (e_60634 * 0.06))), Value(((0.2 * e_60634) + 0.24))}), listed({Value((2.5 + (e_60634 * 0.06))), Value((0.2 * e_60634))})}), ({ const Value t136802[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_60625, undefined, t136802, uint32_t(1)); })}; invoke(t136800, NM(203), SITE(91684), t136801, uint32_t(2)); }); });
} }
return undefined;
}
// near6 67251
Value w9846(const Call& c) { (void)c;     Value K_60737 = c[0]; 
return Value(function(w9847, "", 1, {K_60737}, 2));
}
// P0 69866
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62036 = c[0]; Value T4_62037 = c[1]; Value t140721 = c[2]; if (t140721.undef()) t140721 = Value(1.0); Value dir_62038 = t140721; Value t140722 = c[3]; if (t140722.undef()) t140722 = Value(1.0); Value up6_62039 = t140722; 
(void)({ const double t140723 = 0.9; set(get(K_62036, NM(99), SITE(94233)), NM(135), Value(t140723), SITE(94234)); t140723; });
return ({ const Value t140724[] = {K_62036, get(T4_62037, NM(76), SITE(94235)), add(get(T4_62037, NM(33), SITE(94236)), up6_62039), get(T4_62037, NM(191), SITE(94237)), get(T4_62037, NM(195), SITE(94238)), dir_62038}; call(G.pen4_1916, undefined, t140724, uint32_t(6)); });
}
// cape 71659
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value X_62963 = c[0]; Value z_62964 = c[1]; Value base9_62965 = c[2]; Value k_62966 = c[3]; Value sd_62967 = c[4]; Value w_62968 = c[5]; Value land_62969 = c[6]; 
Value n3_62970 = ({ const Value t143360[] = {sd_62967, k_62966, X_62963, z_62964}; call(G.roll_2031, undefined, t143360, uint32_t(4)); }); double off3_62971 = Jmax(0.0, (num(z_62964) - 45.0)); Value side7_62972 = ({ const Value t143361[] = {sd_62967, Value(616.0), Value((num(X_62963) / 5200.0))}; call(G.noise_30, undefined, t143361, uint32_t(3)); }); Value low9_62973 = ({ Value t143363 = add(base9_62965, Value(((num(({ const Value t143362[] = {Value(off3_62971), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t143362, uint32_t(3)); })) * 3.0) * num(n3_62970)))); add(t143363, Value(((Jmin(off3_62971, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_62970)))))); });
if (less(z_62964, Value(2400.0), 0)) {
return low9_62973;
}
Value a2_62974 = ({ const Value t143364[] = {sd_62967, k_62966, Value((num(X_62963) / ((num(z_62964) * 0.2) + 700.0)))}; call(G.ridge3_2032, undefined, t143364, uint32_t(3)); }); Value b_62975 = ({ const Value t143365[] = {sd_62967, add(k_62966, Value(40.0)), Value((num(X_62963) / ((num(z_62964) * 0.06) + 190.0)))}; call(G.ridge3_2032, undefined, t143365, uint32_t(3)); }); double high4_62976 = (less(z_62964, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_62972))));
double top2_62977 = high4_62976; double most_62978 = 9999.0;
if (less(z_62964, Value(20000.0), 0)) {
{
for (Walk t143366(({ const Value t143367 = get(land_62969, NM(302), SITE(95815)); ({ const Value t143368[] = {Value((num(X_62963) - 6000.0)), add(X_62963, Value(6000.0))}; invoke(t143367, NM(83), SITE(95816), t143368, uint32_t(2)); }); })); t143366.next();) { Value q2_62979 = t143366.now();
if (equal(get(q2_62979, NM(9), SITE(95817)), TX(1942))) {
{
double a3_62980 = ({ double t143369 = std::fabs((num(X_62963) - num(get(q2_62979, NM(81), SITE(95818))))); (t143369 / num(get(q2_62979, NM(314), SITE(95819)))); });
if (less(z_62964, get(q2_62979, NM(523), SITE(95820)), 0)) {
(void)(most_62978 = ({ double t143374 = most_62978; Jmin(t143374, num(({ Value t143373 = ({ Value t143371 = ({ Value t143370 = add(get(q2_62979, NM(190), SITE(95821)), Value(0.6)); add(t143370, Value(((num(get(q2_62979, NM(523), SITE(95822))) - num(z_62964)) * 0.07))); }); add(t143371, Value(((Jmax(0.0, (a3_62980 - 1.0)) * num(get(q2_62979, NM(314), SITE(95823)))) * 0.22))); }); add(t143373, Value((1800.0 * num(({ const Value t143372[] = {Value(a3_62980), Value(1.6), Value(3.2)}; call(G.ease_28, undefined, t143372, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_62977 = ({ double t143376 = top2_62977; (t143376 * num(({ const Value t143375[] = {Value(a3_62980), Value(0.85), Value(1.55)}; call(G.ease_28, undefined, t143375, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t143381 = most_62978; Jmin(t143381, num(add(low9_62973, Value(({ double t143380 = ({ double t143378 = top2_62977; (t143378 * num(({ const Value t143377[] = {Value(std::log(num(z_62964))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_28, undefined, t143377, uint32_t(3)); }))); }); (t143380 * ({ double t143379 = (0.34 + (0.56 * Jpow(num(a2_62974), 1.6))); (t143379 + (((0.22 * num(b_62975)) * num(b_62975)) * num(a2_62974))); })); }))))); }));
}
// function 72576
Value w10201(const Call& c) { (void)c;     Value __63426 = c[0]; Value e_63427 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_63427) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_63427) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_63427), 3.0))))})});
}
// function 72944
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63680 = num(c.fn->held_()[0]); const Value K_63674 = c.fn->held_()[1]; const Value q2_63675 = c.fn->held_()[2]; const double dir_63677 = num(c.fn->held_()[3]); const Value u_63678 = c.fn->held_()[4]; const Value T4_63676 = c.fn->held_()[5];   
{ double j_63686 = 0.0;
for (; (j_63686 < n3_63680); (j_63686 = (j_63686 + 1.0))) {
(void)({ const Value t145439 = K_63674; ({ const Value t145440[] = {TX(1138), ({ Value t145441 = get(q2_63675, NM(81), SITE(97021)); add(t145441, Value((dir_63677 * (num(u_63678) - (j_63686 * 3.0))))); }), ({ Value t145442 = get(q2_63675, NM(74), SITE(97022)); add(t145442, Value((Jmod(j_63686, 2.0) * 1.1))); }), made(SHAPE(1653), {Value(dir_63677), Value(({ double t145443 = (num(u_63678) * 1.6); (t145443 + j_63686); })), ({ Value t145444 = get(K_63674, NM(94), SITE(97023)); add(t145444, Value(j_63686)); }), ({ Value t145446 = listed({TX(7334), TX(7020), TX(7358)}); element(t145446, Jmod(double(i32(num(({ double t145445 = j_63686; add(Value(t145445), get(q2_63675, NM(78), SITE(97024))); }))) & i32(255.0)), 3.0)); }), TX(7335)})}; invoke(t145439, NM(914), SITE(97025), t145440, uint32_t(4)); }); });
} }
double X_63681 = (({ Value t145447 = get(q2_63675, NM(81), SITE(97026)); (num(t145447) - (dir_63677 * ((n3_63680 * 3.0) - num(u_63678)))); }) - (dir_63677 * 0.4));
(void)({ const Value t145448 = K_63674; ({ const Value t145449[] = {Value(X_63681), Value((num(get(q2_63675, NM(74), SITE(97027))) - 0.3)), ({ Obj* t145450 = object(4); copyInto(t145450, ({ const Value t145451 = K_63674; ({ const Value t145452[] = {get(q2_63675, NM(78), SITE(97028))}; invoke(t145451, NM(323), SITE(97029), t145452, uint32_t(1)); }); })); t145450->put(NM(85), Value(dir_63677)); t145450->put(NM(79), Value((num(u_63678) * 4.2))); t145450->put(NM(10), TX(915)); Value{t145450}; })}; invoke(t145448, NM(96), SITE(97030), t145449, uint32_t(3)); }); });
const Value t145454 = listOf(({ const Value t145453[] = {K_63674, Value(X_63681), Value((num(get(q2_63675, NM(74), SITE(97031))) - 0.3))}; call(G.foot4_1958, undefined, t145453, uint32_t(3)); })); Value x_63682 = element(t145454, 0.0); Value y_63683 = element(t145454, 1.0); Value m3_63684 = element(t145454, 2.0); Value P14_63685 = ({ const Value t145455[] = {K_63674, x_63682, y_63683, m3_63684, get(T4_63676, NM(196), SITE(97032)), Value(dir_63677)}; call(G.pen4_1916, undefined, t145455, uint32_t(6)); });
(void)({ const Value t145456 = P14_63685; ({ const Value t145457[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t145458 = T4_63676; ({ const Value t145459[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t145458, NM(134), SITE(97033), t145459, uint32_t(1)); }); })}; invoke(t145456, NM(203), SITE(97034), t145457, uint32_t(2)); }); });
return undefined;
}
// hot2 73055
Value w10259(const Call& c) { (void)c;     Value e_63777 = c[0]; 
return Value(((less(get(e_63777, NM(179), SITE(97183)), Value(0.3), 0) && less(get(e_63777, NM(289), SITE(97184)), Value(22.0), 1)) && less(get(get(e_63777, NM(91), SITE(97185)), NM(463), SITE(97186)), Value(0.2), 0)));
}
// eve 73057
Value w10261(const Call& c) { (void)c;     Value e_63779 = c[0]; 
return Value((less(get(e_63779, NM(179), SITE(97188)), Value(0.35), 1) && less(get(get(e_63779, NM(91), SITE(97189)), NM(69), SITE(97190)), Value(0.2), 0)));
}
// species 73611
Value w10295(const Call& c) { (void)c;     Value r_63901 = c[0]; 
return (less(r_63901, Value(0.34), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63901, Value(0.62), 0) ? listed({TX(1835), Value(6.0), Value(10.0)}) : (less(r_63901, Value(0.8), 0) ? listed({TX(7244), Value(6.0), Value(11.0)}) : listed({TX(1894), Value(3.0), Value(5.0)}))));
}
// function 74370
Value w10322(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63939 = c.fn->held_()[0]; const Value x_63940 = c.fn->held_()[1]; const Value e_63941 = c.fn->held_()[2];   
if (less(({ const Value t145834 = S37_63939; ({ const Value t145835[] = {Value(70.0)}; invoke(t145834, NM(97), SITE(97222), t145835, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t145836[] = {get(S37_63939, NM(956), SITE(97223)), add(get(S37_63939, NM(76), SITE(97224)), x_63940), add(get(S37_63939, NM(74), SITE(97225)), Value(0.4)), Value(double(i32(num(add(get(S37_63939, NM(78), SITE(97226)), e_63941))) & i32(4095.0))), made(SHAPE(171), {Value((less(({ const Value t145837 = S37_63939; ({ const Value t145838[] = {Value(72.0)}; invoke(t145837, NM(97), SITE(97227), t145838, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t145836, uint32_t(5)); });
} else {
(void)({ const Value t145839 = S37_63939; ({ const Value t145840[] = {x_63940, made(SHAPE(1613), {Value((-0.4)), Value((less(({ const Value t145841 = S37_63939; ({ const Value t145842[] = {Value(72.0)}; invoke(t145841, NM(97), SITE(97228), t145842, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145843 = S37_63939; ({ const Value t145844[] = {Value(71.0)}; invoke(t145843, NM(97), SITE(97229), t145844, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : TX(48))}), e_63941}; invoke(t145839, NM(96), SITE(97230), t145840, uint32_t(3)); }); });
}
return undefined;
}
// eve2 74854
Value w10397(const Call& c) { (void)c;     Value e_64198 = c[0]; 
return Value(less(get(e_64198, NM(179), SITE(97669)), Value(0.3), 1));
}
// keydeer 77439
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65328 = c[0]; Value q2_65329 = c[1]; Value T4_65330 = c[2]; 
double n3_65331 = (1.0 + double(i32((num(({ const Value t149708 = T4_65330; ({ const Value t149709[] = {Value(1.0)}; invoke(t149708, NM(97), SITE(99512), t149709, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65333 = 0.0;
for (; (j_65333 < n3_65331); (j_65333 = (j_65333 + 1.0))) {
(void)({ const Value t149711 = K_65328; ({ const Value t149712[] = {TX(1682), ({ Value t149713 = get(q2_65329, NM(81), SITE(99513)); add(t149713, Value((j_65333 * 1.8))); }), ({ Value t149714 = get(q2_65329, NM(74), SITE(99514)); add(t149714, Value((0.4 * j_65333))); }), made(SHAPE(1669), {Value((less(({ const Value t149715 = T4_65330; ({ const Value t149716[] = {Value((4.0 + j_65333))}; invoke(t149715, NM(97), SITE(99515), t149716, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t149717 = (num(get(K_65328, NM(94), SITE(99516))) * 0.3); (t149717 + (j_65333 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7535), Value(({ double t149718 = (num(get(K_65328, NM(94), SITE(99517))) * 2.0); (t149718 + j_65333); }))})}; invoke(t149711, NM(914), SITE(99518), t149712, uint32_t(4)); }); });
} }
Value P14_65332 = ({ const Value t149719[] = {K_65328, T4_65330}; call(G.small5_2154, undefined, t149719, uint32_t(2)); });
(void)({ const Value t149720 = P14_65332; ({ const Value t149721[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t149722 = T4_65330; ({ const Value t149723[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t149722, NM(134), SITE(99519), t149723, uint32_t(1)); }); }), Value(1.6)}; invoke(t149720, NM(205), SITE(99520), t149721, uint32_t(3)); }); });
(void)({ const Value t149724 = P14_65332; ({ const Value t149725[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t149726 = T4_65330; ({ const Value t149727[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t149726, NM(134), SITE(99521), t149727, uint32_t(1)); }); })}; invoke(t149724, NM(203), SITE(99522), t149725, uint32_t(2)); }); });
(void)({ const Value t149728 = P14_65332; ({ const Value t149729[] = {TX(7536), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t149730 = K_65328; ({ const Value t149731[] = {G.BLACK13_2144}; invoke(t149730, NM(188), SITE(99523), t149731, uint32_t(1)); }); })}; invoke(t149728, NM(60), SITE(99524), t149729, uint32_t(5)); }); });
return undefined;
}
// function 77647
Value w10610(const Call& c) { (void)c;     Value y_65504 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_65504) * 0.294))), y_65504}), listed({Value((num(y_65504) * 0.294)), y_65504})});
}
// function 79644
Value w10748(const Call& c) { (void)c;     Value __66424 = c[0]; Value e_66425 = c[1]; 
return listed({add(Value(20.0), e_66425), Value((3.3 + (truthy(double(i32(num(e_66425)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// assembly 79709
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_66451 = c[0]; Value i_66452 = c[1]; Value T4_66453 = c[2]; 
Value P14_66454 = ({ const Value t153129[] = {K_66451, T4_66453}; call(G.P04_2217, undefined, t153129, uint32_t(2)); }); const Value t153130 = T4_66453; needObject(t153130); Value mat5_66455 = get(t153130, NM(197), SITE(101431)); Value m3_66456 = get(t153130, NM(191), SITE(101432)); Value w_66457 = ({ const Value t153131[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_66455, undefined, t153131, uint32_t(1)); }); Value g_66458 = ({ const Value t153132[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_66455, undefined, t153132, uint32_t(1)); }); Value dk_66459 = ({ const Value t153133[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_66455, undefined, t153133, uint32_t(1)); });
(void)({ const Value t153134 = P14_66454; ({ const Value t153135[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_66458}; invoke(t153134, NM(204), SITE(101433), t153135, uint32_t(5)); }); });
(void)({ const Value t153136 = P14_66454; ({ const Value t153137[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_66457}; invoke(t153136, NM(204), SITE(101434), t153137, uint32_t(5)); }); });
(void)({ const Value t153138 = P14_66454; ({ const Value t153139[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_66458}; invoke(t153138, NM(204), SITE(101435), t153139, uint32_t(5)); }); });
for (Walk t153140(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t153140.next();) { Value x_66460 = t153140.now();
(void)({ const Value t153141 = P14_66454; ({ const Value t153142[] = {Value((num(x_66460) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_66460, Value(0.0), 0) ? g_66458 : dk_66459), Value(less(m3_66456, Value(0.4), 1))}; invoke(t153141, NM(204), SITE(101436), t153142, uint32_t(6)); }); });
}
(void)({ const Value t153143 = P14_66454; ({ const Value t153144[] = {({ const Value t153145 = global(NM(126), SITE(101437)); ({ const Value t153146[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10753, "", 2, {}, 2))}; invoke(t153145, NM(127), SITE(101438), t153146, uint32_t(2)); }); }), w_66457, Value(1.0)}; invoke(t153143, NM(205), SITE(101439), t153144, uint32_t(3)); }); });
(void)({ const Value t153147 = P14_66454; ({ const Value t153148[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t153149[] = {K_66451, Value(0.1)}; call(G.dark2_2219, undefined, t153149, uint32_t(2)); }), Value(false)}; invoke(t153147, NM(203), SITE(101440), t153148, uint32_t(3)); }); });
(void)({ const Value t153150 = P14_66454; ({ const Value t153151[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t153152[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_66455, undefined, t153152, uint32_t(1)); })}; invoke(t153150, NM(207), SITE(101441), t153151, uint32_t(4)); }); });
(void)({ const Value t153153 = P14_66454; ({ const Value t153154[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t153155[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_66455, undefined, t153155, uint32_t(1)); }), Value(false)}; invoke(t153153, NM(456), SITE(101442), t153154, uint32_t(3)); }); });
(void)({ const Value t153156 = P14_66454; ({ const Value t153157[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t153158[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66455, undefined, t153158, uint32_t(1)); }), Value(false)}; invoke(t153156, NM(207), SITE(101443), t153157, uint32_t(5)); }); });
(void)({ const Value t153159 = P14_66454; ({ const Value t153160[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t153161[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66455, undefined, t153161, uint32_t(1)); }), Value(false)}; invoke(t153159, NM(207), SITE(101444), t153160, uint32_t(5)); }); });
(void)({ const Value t153162 = P14_66454; ({ const Value t153163[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_66457}; invoke(t153162, NM(204), SITE(101445), t153163, uint32_t(5)); }); });
(void)({ const Value t153164 = P14_66454; ({ const Value t153165[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t153166[] = {K_66451, Value(0.3)}; call(G.glass_2225, undefined, t153166, uint32_t(2)); })}; invoke(t153164, NM(204), SITE(101446), t153165, uint32_t(5)); }); });
(void)({ const Value t153167 = P14_66454; ({ const Value t153168[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_66458}; invoke(t153167, NM(204), SITE(101447), t153168, uint32_t(5)); }); });
if (less(get(get(K_66451, NM(190), SITE(101448)), NM(179), SITE(101449)), Value(0.01), 1)) {
{
for (Walk t153169(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t153169.next();) { Value x_66463 = t153169.now();
(void)({ const Value t153170[] = {K_66451, ({ const Value t153171 = P14_66454; ({ const Value t153172[] = {x_66463}; invoke(t153171, NM(76), SITE(101450), t153172, uint32_t(1)); }); }), ({ const Value t153173 = P14_66454; ({ const Value t153174[] = {Value(10.0)}; invoke(t153173, NM(198), SITE(101451), t153174, uint32_t(1)); }); }), Value((70.0 * num(m3_66456))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_66451, NM(190), SITE(101452)), NM(179), SITE(101453)))))}; call(G.glow2_1917, undefined, t153170, uint32_t(6)); });
}
(void)({ const Value t153175[] = {K_66451, P14_66454, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153175, uint32_t(4)); });
if (truthy(double(i32(num(get(i_66452, NM(72), SITE(101454)))) & i32(1.0)))) {
(void)({ const Value t153176 = P14_66454; ({ const Value t153177[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t153178 = K_66451; ({ const Value t153179[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_66451, NM(190), SITE(101455)), NM(179), SITE(101456)))))}; invoke(t153178, NM(188), SITE(101457), t153179, uint32_t(2)); }); }), Value(false)}; invoke(t153176, NM(204), SITE(101458), t153177, uint32_t(6)); }); });
}
}
}
return undefined;
}
// crawler 79731
Value w10754(const Call& c) { Globals& G = *now_; (void)c;     Value K_66464 = c[0]; Value i_66465 = c[1]; Value T4_66466 = c[2]; 
const Value t153180 = T4_66466; needObject(t153180); Value mat5_66467 = get(t153180, NM(197), SITE(101459)); Value r_66468 = get(t153180, NM(97), SITE(101460)); Value m3_66469 = get(t153180, NM(191), SITE(101461)); Value u_66470 = element(({ const Value t153181[] = {({ Value t153183 = get(K_66464, NM(94), SITE(101462)); add(t153183, Value((num(({ const Value t153182[] = {Value(1.0)}; call(r_66468, undefined, t153182, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2186, undefined, t153181, uint32_t(3)); }), 0.0); Value P14_66471 = ({ const Value t153184[] = {K_66464, ({ Value t153185 = get(T4_66466, NM(76), SITE(101463)); add(t153185, Value((num(u_66470) * num(m3_66469)))); }), add(get(T4_66466, NM(33), SITE(101464)), Value(1.0)), m3_66469, get(T4_66466, NM(195), SITE(101465))}; call(G.pen4_1916, undefined, t153184, uint32_t(5)); }); Value st4_66472 = ({ const Value t153186[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_66467, undefined, t153186, uint32_t(1)); }); Value or_66473 = ({ const Value t153187[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_66467, undefined, t153187, uint32_t(1)); }); Value w_66474 = ({ const Value t153188[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66467, undefined, t153188, uint32_t(1)); });
for (Walk t153189(listed({Value((-17.0)), Value(9.0)})); t153189.next();) { Value x_66475 = t153189.now();
{
(void)({ const Value t153190 = P14_66471; ({ const Value t153191[] = {x_66475, Value(0.4), Value(9.0), Value(3.0), ({ const Value t153192[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_66467, undefined, t153192, uint32_t(1)); })}; invoke(t153190, NM(204), SITE(101466), t153191, uint32_t(5)); }); });
(void)({ const Value t153193 = P14_66471; ({ const Value t153194[] = {listed({listed({listed({add(x_66475, Value(0.6)), Value(1.9)}), listed({add(x_66475, Value(8.4)), Value(1.9)})})}), ({ const Value t153195[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66467, undefined, t153195, uint32_t(1)); }), Value(1.4)}; invoke(t153193, NM(205), SITE(101467), t153194, uint32_t(3)); }); });
}
}
(void)({ const Value t153196 = P14_66471; ({ const Value t153197[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_66472}; invoke(t153196, NM(204), SITE(101468), t153197, uint32_t(5)); }); });
(void)({ const Value t153198 = P14_66471; ({ const Value t153199[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_66472}; invoke(t153198, NM(204), SITE(101469), t153199, uint32_t(5)); }); });
if (less(m3_66469, Value(0.7), 1)) {
(void)({ const Value t153200 = P14_66471; ({ const Value t153201[] = {({ const Value t153202[] = {P14_66471, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2257, undefined, t153202, uint32_t(6)); }), ({ const Value t153203[] = {K_66464, Value(0.2)}; call(G.dark2_2219, undefined, t153203, uint32_t(2)); }), Value(0.8)}; invoke(t153200, NM(205), SITE(101470), t153201, uint32_t(3)); }); });
}
(void)({ const Value t153204 = P14_66471; ({ const Value t153205[] = {({ Arr* t153206 = array(4); t153206->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t153206->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t153206, ({ const Value t153207 = global(NM(126), SITE(101471)); ({ const Value t153208[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10755, "", 2, {}, 2))}; invoke(t153207, NM(127), SITE(101472), t153208, uint32_t(2)); }); })); spread(t153206, ({ const Value t153209 = global(NM(126), SITE(101473)); ({ const Value t153210[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10756, "", 2, {}, 2))}; invoke(t153209, NM(127), SITE(101474), t153210, uint32_t(2)); }); })); Value{t153206}; }), st4_66472, Value(Jmax(1.1, (0.9 * num(m3_66469))))}; invoke(t153204, NM(205), SITE(101475), t153205, uint32_t(3)); }); });
(void)({ const Value t153211 = P14_66471; ({ const Value t153212[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_66472, Value(Jmax(1.1, (1.2 * num(m3_66469))))}; invoke(t153211, NM(205), SITE(101476), t153212, uint32_t(3)); }); });
(void)({ const Value t153213 = P14_66471; ({ const Value t153214[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_66473}; invoke(t153213, NM(203), SITE(101477), t153214, uint32_t(2)); }); });
(void)({ const Value t153215 = P14_66471; ({ const Value t153216[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_66474}; invoke(t153215, NM(203), SITE(101478), t153216, uint32_t(2)); }); });
(void)({ const Value t153217 = P14_66471; ({ const Value t153218[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_66474}; invoke(t153217, NM(203), SITE(101479), t153218, uint32_t(2)); }); });
for (Walk t153219(listed({Value((-2.6)), Value(11.9)})); t153219.next();) { Value x_66480 = t153219.now();
{
(void)({ const Value t153220 = P14_66471; ({ const Value t153221[] = {x_66480, Value(15.0), Value(3.9), Value(50.0), w_66474}; invoke(t153220, NM(204), SITE(101480), t153221, uint32_t(5)); }); });
(void)({ const Value t153222 = P14_66471; ({ const Value t153223[] = {listed({listed({x_66480, Value(65.0)}), listed({add(x_66480, Value(1.95)), Value(71.0)}), listed({add(x_66480, Value(3.9)), Value(65.0)})}), w_66474}; invoke(t153222, NM(203), SITE(101481), t153223, uint32_t(2)); }); });
(void)({ const Value t153224 = P14_66471; ({ const Value t153225[] = {x_66480, Value(40.0), Value(3.9), Value(1.4), ({ const Value t153226[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_66467, undefined, t153226, uint32_t(1)); }), Value(false)}; invoke(t153224, NM(204), SITE(101482), t153225, uint32_t(6)); }); });
}
}
(void)({ const Value t153227 = P14_66471; ({ const Value t153228[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t153229[] = {K_66464, Value(0.1)}; call(G.dark2_2219, undefined, t153229, uint32_t(2)); }), Value(false)}; invoke(t153227, NM(203), SITE(101483), t153228, uint32_t(3)); }); });
(void)({ const Value t153230 = P14_66471; ({ const Value t153231[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t153232[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_66467, undefined, t153232, uint32_t(1)); }), Value(false)}; invoke(t153230, NM(203), SITE(101484), t153231, uint32_t(3)); }); });
if (less(get(get(K_66464, NM(190), SITE(101485)), NM(179), SITE(101486)), Value(0.01), 1)) {
{
(void)({ const Value t153233[] = {K_66464, ({ const Value t153234 = P14_66471; ({ const Value t153235[] = {Value(5.0)}; invoke(t153234, NM(76), SITE(101487), t153235, uint32_t(1)); }); }), ({ const Value t153236 = P14_66471; ({ const Value t153237[] = {Value(50.0)}; invoke(t153236, NM(198), SITE(101488), t153237, uint32_t(1)); }); }), Value((56.0 * num(m3_66469))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_66464, NM(190), SITE(101489)), NM(179), SITE(101490)))))}; call(G.glow2_1917, undefined, t153233, uint32_t(6)); });
(void)({ const Value t153238[] = {K_66464, P14_66471, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153238, uint32_t(4)); });
}
}
return undefined;
}
// function 80058
Value w10794(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66722 = num(c.fn->held_()[0]); const double r_66719 = num(c.fn->held_()[1]); const double h4_66720 = num(c.fn->held_()[2]); const double d_66711 = num(c.fn->held_()[3]);  Value __66724 = c[0]; Value e_66725 = c[1]; 
double a2_66726 = ({ double t153944 = (num(e_66725) / 18.0); (t153944 * G.TAU40_2208); });
return listed({Value(f10793((cx_66722 + (std::cos(a2_66726) * r_66719)), d_66711)), Value((h4_66720 + ((std::sin(a2_66726) * r_66719) * 0.4)))});
}
// function 80157
Value w10804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66780 = c.fn->held_()[0]; const Value q2_66781 = c.fn->held_()[1]; const double dir_66783 = num(c.fn->held_()[2]); const Value u_66784 = c.fn->held_()[3]; const Value T4_66782 = c.fn->held_()[4];   
{ double e_66790 = 0.0;
for (; (e_66790 < 6.0); (e_66790 = (e_66790 + 1.0))) {
(void)({ const Value t154153 = K_66780; ({ const Value t154154[] = {({ Value t154156 = get(q2_66781, NM(81), SITE(102020)); add(t154156, Value((dir_66783 * ({ double t154155 = (num(u_66784) - (truthy(e_66790) ? 1.6 : 0.0)); (t154155 - (e_66790 * 0.8)); })))); }), ({ Value t154157 = get(q2_66781, NM(74), SITE(102021)); add(t154157, Value((Jmod(e_66790, 3.0) * 0.4))); }), ({ Obj* t154158 = object(4); copyInto(t154158, ({ const Value t154159 = K_66780; ({ const Value t154160[] = {({ Value t154161 = get(q2_66781, NM(78), SITE(102022)); add(t154161, Value(e_66790)); })}; invoke(t154159, NM(323), SITE(102023), t154160, uint32_t(1)); }); })); t154158->put(NM(85), Value(dir_66783)); t154158->put(NM(79), Value(({ double t154162 = (num(u_66784) * 4.0); (t154162 + e_66790); }))); copyInto(t154158, (truthy(e_66790) ? Value(object()) : made(SHAPE(153), {TX(7610), TX(7610)}))); Value{t154158}; })}; invoke(t154153, NM(96), SITE(102024), t154154, uint32_t(3)); }); });
} }
const Value t154165 = listOf(({ const Value t154163[] = {K_66780, ({ Value t154164 = get(q2_66781, NM(81), SITE(102025)); add(t154164, Value((dir_66783 * num(add(u_66784, Value(0.5)))))); }), get(q2_66781, NM(74), SITE(102026))}; call(G.foot4_1958, undefined, t154163, uint32_t(3)); })); Value x_66786 = element(t154165, 0.0); Value y_66787 = element(t154165, 1.0); Value m3_66788 = element(t154165, 2.0); Value P14_66789 = ({ const Value t154166[] = {K_66780, x_66786, y_66787, m3_66788, get(T4_66782, NM(196), SITE(102027)), Value(dir_66783)}; call(G.pen4_1916, undefined, t154166, uint32_t(6)); });
(void)({ const Value t154167 = P14_66789; ({ const Value t154168[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t154169 = K_66780; ({ const Value t154170[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t154169, NM(188), SITE(102028), t154170, uint32_t(1)); }); })}; invoke(t154167, NM(204), SITE(102029), t154168, uint32_t(5)); }); });
(void)({ const Value t154171 = P14_66789; ({ const Value t154172[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t154173 = T4_66782; ({ const Value t154174[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t154173, NM(134), SITE(102030), t154174, uint32_t(1)); }); }), Value(1.0)}; invoke(t154171, NM(205), SITE(102031), t154172, uint32_t(3)); }); });
(void)({ const Value t154175[] = {K_66780, ({ const Value t154176 = P14_66789; ({ const Value t154177[] = {Value(0.0)}; invoke(t154176, NM(76), SITE(102032), t154177, uint32_t(1)); }); }), ({ const Value t154178 = P14_66789; ({ const Value t154179[] = {Value(0.83)}; invoke(t154178, NM(198), SITE(102033), t154179, uint32_t(1)); }); }), Value((6.0 * num(m3_66788))), G.WARM15_2210, Value(0.6)}; call(G.glow2_1917, undefined, t154175, uint32_t(6)); });
return undefined;
}
// S9 80264
Value w10816(const Call& c) { (void)c;     Value w_66862 = c[0]; Value d_66863 = c[1]; Value h4_66864 = c[2]; Value m3_66865 = restArgs(c, 3); 
return made(SHAPE(1639), {listed({w_66862, d_66863, h4_66864}), Value(1.0), m3_66865});
}
// isCity 80351
Value w10822(const Call& c) { (void)c;     Value K_66882 = c[0]; Value X_66883 = c[1]; 
return Value(equal(get(({ const Value t154393 = get(K_66882, NM(90), SITE(102150)); ({ const Value t154394[] = {X_66883, Value(12.0)}; invoke(t154393, NM(6), SITE(102151), t154394, uint32_t(2)); }); }), NM(348), SITE(102152)), TX(7616)));
}
// species 81062
Value w10884(const Call& c) { (void)c;     Value r_67052 = c[0]; 
return (less(r_67052, Value(0.4), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_67052, Value(0.7), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// ink 81977
Value w10962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t155023 = c[0]; if (t155023.undef()) t155023 = Value(0.34); Value a2_67269 = t155023; 
(void)({ Value t155026 = get(self, NM(99), SITE(102618)); ({ const Value t155025 = ({ const Value t155024[] = {(truthy(get(self, NM(86), SITE(102617))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_67269}; call(G.css2_2355, undefined, t155024, uint32_t(2)); }); set(t155026, NM(131), t155025, SITE(102619)); t155025; }); });
(void)({ Value t155028 = get(self, NM(99), SITE(102621)); ({ const double t155027 = (0.8 * num(get(self, NM(1723), SITE(102620)))); set(t155028, NM(135), Value(t155027), SITE(102622)); t155027; }); });
return undefined;
}
// area 81986
Value w10964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67273 = c[0]; Value v_67274 = c[1]; Value t155036 = c[2]; if (t155036.undef()) t155036 = Value(0.34); Value s2_67275 = t155036; 
(void)({ const Value t155037 = self; ({ const Value t155038[] = {l_67273}; invoke(t155037, NM(202), SITE(102628), t155038, uint32_t(1)); }); });
(void)({ const Value t155039 = get(self, NM(99), SITE(102629)); invoke(t155039, NM(137), SITE(102630), nullptr, uint32_t(0)); });
if (truthy(v_67274)) {
{
(void)({ Value t155045 = get(self, NM(99), SITE(102634)); ({ const Value t155044 = (!truthy(({ const Value t155042 = global(NM(126), SITE(102632)); ({ const Value t155043[] = {v_67274}; invoke(t155042, NM(1505), SITE(102633), t155043, uint32_t(1)); }); })) ? v_67274 : ({ const Value t155040 = self; ({ const Value t155041[] = {v_67274}; invoke(t155040, NM(524), SITE(102631), t155041, uint32_t(1)); }); })); set(t155045, NM(49), t155044, SITE(102635)); t155044; }); });
(void)({ const Value t155046 = get(self, NM(99), SITE(102636)); invoke(t155046, NM(134), SITE(102637), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67275)) {
{
(void)({ const Value t155047 = self; ({ const Value t155048[] = {(equal(s2_67275, Value(true)) ? Value(0.34) : s2_67275)}; invoke(t155047, NM(196), SITE(102638), t155048, uint32_t(1)); }); });
(void)({ const Value t155049 = get(self, NM(99), SITE(102639)); invoke(t155049, NM(136), SITE(102640), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 82236
Value f10990(double i_67424, Value sd_67419) { Globals& G = *now_; 
return ({ const Value t155325[] = {sd_67419, Value(5.0), Value(i_67424)}; call(G.hash_29, undefined, t155325, uint32_t(3)); });
}
// r 82485
Value f11023(Value i_67632, Value sd_67623) { Globals& G = *now_; 
return ({ const Value t155704[] = {sd_67623, Value(60.0), i_67632}; call(G.hash_29, undefined, t155704, uint32_t(3)); });
}
// man4 82625
Value f11032(Value x_67724, Value y_67725, double a2_67726, Value B8_67712, Value F6_67722) { if (missing(a2_67726)) a2_67726 = 0.0; 
(void)({ const Value t155942 = B8_67712; ({ const Value t155943[] = {x_67724, add(y_67725, Value(1.5)), Value(0.14), F6_67722}; invoke(t155942, NM(207), SITE(103016), t155943, uint32_t(4)); }); });
(void)({ const Value t155944 = B8_67712; ({ const Value t155945[] = {listed({listed({x_67724, add(y_67725, Value(1.35))}), listed({add(x_67724, Value((a2_67726 * 0.2))), add(y_67725, Value(0.7))})}), F6_67722, Value(0.26)}; invoke(t155944, NM(195), SITE(103017), t155945, uint32_t(3)); }); });
(void)({ const Value t155946 = B8_67712; ({ const Value t155947[] = {listed({listed({add(x_67724, Value((a2_67726 * 0.2))), add(y_67725, Value(0.7))}), listed({Value((num(x_67724) - 0.2)), y_67725})}), F6_67722, Value(0.13)}; invoke(t155946, NM(195), SITE(103018), t155947, uint32_t(3)); }); });
(void)({ const Value t155948 = B8_67712; ({ const Value t155949[] = {listed({listed({add(x_67724, Value((a2_67726 * 0.2))), add(y_67725, Value(0.7))}), listed({add(x_67724, Value(0.25)), add(y_67725, Value(0.05))})}), F6_67722, Value(0.13)}; invoke(t155948, NM(195), SITE(103019), t155949, uint32_t(3)); }); });
(void)({ const Value t155950 = B8_67712; ({ const Value t155951[] = {listed({listed({x_67724, add(y_67725, Value(1.25))}), listed({add(x_67724, Value(0.45)), add(add(y_67725, Value(1.5)), Value((a2_67726 * 0.2)))})}), F6_67722, Value(0.1)}; invoke(t155950, NM(195), SITE(103020), t155951, uint32_t(3)); }); });
return undefined;
}
// shed 83084
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67960 = c[0]; 
(void)({ const Value t156538 = E2_67960; ({ const Value t156539[] = {TX(4171), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_67960, NM(78), SITE(103381)))), 3.0))}; invoke(t156538, NM(421), SITE(103382), t156539, uint32_t(6)); }); });
if (less(get(E2_67960, NM(891), SITE(103383)), Value(0.3), 1)) {
{
(void)({ const Value t156540 = get(E2_67960, NM(601), SITE(103384)); ({ const Value t156541[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156542 = E2_67960; ({ const Value t156543[] = {G.POST_2397}; invoke(t156542, NM(199), SITE(103385), t156543, uint32_t(1)); }); }), Value(true)}; invoke(t156540, NM(204), SITE(103386), t156541, uint32_t(6)); }); });
(void)({ const Value t156544 = E2_67960; ({ const Value t156545[] = {Value(1.0), Value(2.7), made(SHAPE(1714), {TX(847), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t156544, NM(877), SITE(103387), t156545, uint32_t(3)); }); });
}
}
return undefined;
}
// pumps 85522
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68278 = c[0]; Value w_68279 = c[1]; Value h4_68280 = c[2]; Value sd_68281 = c[3]; 
(void)({ const Value t157124[] = {B8_68278, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157124, uint32_t(3)); });
(void)({ const Value t157125 = B8_68278; ({ const Value t157126[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t157127 = B8_68278; ({ const Value t157128[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t157127, NM(171), SITE(103777), t157128, uint32_t(3)); }); }), Value(0.7)}; invoke(t157125, NM(204), SITE(103778), t157126, uint32_t(6)); }); });
for (Walk t157129(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t157129.next();) { Value x_68282 = t157129.now();
{
(void)({ const Value t157130 = B8_68278; ({ const Value t157131[] = {listed({listed({Value((num(x_68282) - 1.2)), Value(1.5)}), listed({Value((num(x_68282) - 1.2)), Value(2.6)}), listed({Value((num(x_68282) - 1.2)), Value(3.4), x_68282, Value(3.4)}), listed({add(x_68282, Value(1.2)), Value(3.4), add(x_68282, Value(1.2)), Value(2.6)}), listed({add(x_68282, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t157130, NM(203), SITE(103779), t157131, uint32_t(3)); }); });
(void)({ const Value t157132 = B8_68278; ({ const Value t157133[] = {x_68282, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t157132, NM(207), SITE(103780), t157133, uint32_t(5)); }); });
(void)({ const Value t157134 = B8_68278; ({ const Value t157135[] = {x_68282, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t157134, NM(207), SITE(103781), t157135, uint32_t(4)); }); });
(void)({ const Value t157136 = B8_68278; ({ const Value t157137[] = {listed({listed({x_68282, Value(3.4)}), listed({x_68282, Value(4.3)}), listed({add(x_68282, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t157136, NM(195), SITE(103782), t157137, uint32_t(3)); }); });
}
}
for (Walk t157138(listed({Value((-1.7)), Value(1.7)})); t157138.next();) { Value x_68283 = t157138.now();
(void)({ const Value t157139 = B8_68278; ({ const Value t157140[] = {listed({listed({x_68283, Value(1.5)}), listed({x_68283, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t157139, NM(195), SITE(103783), t157140, uint32_t(3)); }); });
}
(void)({ const Value t157141 = B8_68278; ({ const Value t157142[] = {TX(7756), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t157141, NM(60), SITE(103784), t157142, uint32_t(5)); }); });
(void)({ const Value t157143[] = {B8_68278, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t157143, uint32_t(4)); });
(void)({ const Value t157144[] = {B8_68278, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157144, uint32_t(2)); });
(void)({ sd_68281; undefined; });
return undefined;
}
// farcity 86127
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_68412 = c[0]; Value i_68413 = c[1]; Value T4_68414 = c[2]; 
const Value t157417 = K_68412; needObject(t157417); Value c2_68415 = get(t157417, NM(99), SITE(103910)); Value L2_68416 = get(t157417, NM(190), SITE(103911)); Value m3_68417 = get(T4_68414, NM(191), SITE(103912)); Value X_68418 = get(T4_68414, NM(76), SITE(103913)); double R3_68420 = ((330.0 + (190.0 * num(f11241(1.0, i_68413)))) * num(m3_68417)); double H5_68421 = (R3_68420 * 0.42); Value y_68422 = add(get(T4_68414, NM(33), SITE(103914)), Value(2.0)); Value n3_68423 = get(L2_68416, NM(179), SITE(103915));
if ((({ Value t157418 = add(X_68418, Value((R3_68420 * 1.8))); less(t157418, get(get(K_68412, NM(204), SITE(103916)), NM(0), SITE(103917)), 0); }) || ({ double t157419 = (num(X_68418) - (R3_68420 * 1.8)); less(Value(t157419), get(K_68412, NM(264), SITE(103918)), 1); }))) {
return undefined;
}
if (less(n3_68423, Value(0.02), 1)) {
{
(void)({ const Value t157420 = c2_68415; invoke(t157420, NM(54), SITE(103919), nullptr, uint32_t(0)); });
(void)({ const Value t157421 = c2_68415; ({ const Value t157422[] = {X_68418, y_68422}; invoke(t157421, NM(153), SITE(103920), t157422, uint32_t(2)); }); });
(void)({ const Value t157423 = c2_68415; ({ const Value t157424[] = {Value(1.0), Value(0.16)}; invoke(t157423, NM(128), SITE(103921), t157424, uint32_t(2)); }); });
(void)({ const Value t157425[] = {K_68412, Value(0.0), Value(0.0), Value((R3_68420 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_68423)))}; call(G.glow2_1917, undefined, t157425, uint32_t(6)); });
(void)({ const Value t157426 = c2_68415; invoke(t157426, NM(61), SITE(103922), nullptr, uint32_t(0)); });
}
}

(void)f11242(1.0, MISSING, c2_68415, X_68418, R3_68420, y_68422, H5_68421);
(void)({ const Value t157435 = ({ const Value t157427 = K_68412; ({ const Value t157428[] = {({ const Value t157429 = K_68412; ({ const Value t157430[] = {({ const Value t157431 = K_68412; ({ const Value t157432[] = {({ const Value t157433 = L2_68416; ({ const Value t157434[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t157433, NM(229), SITE(103923), t157434, uint32_t(1)); }); }), get(L2_68416, NM(62), SITE(103924)), Value(0.3)}; invoke(t157431, NM(189), SITE(103925), t157432, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_68423)))}; invoke(t157429, NM(189), SITE(103926), t157430, uint32_t(3)); }); }), Value(0.8)}; invoke(t157427, NM(188), SITE(103927), t157428, uint32_t(2)); }); }); set(c2_68415, NM(49), t157435, SITE(103928)); t157435; });
(void)({ const Value t157436 = c2_68415; invoke(t157436, NM(134), SITE(103929), nullptr, uint32_t(0)); });
(void)({ const Value t157437 = c2_68415; invoke(t157437, NM(54), SITE(103930), nullptr, uint32_t(0)); });
(void)f11242(0.985, MISSING, c2_68415, X_68418, R3_68420, y_68422, H5_68421);
(void)({ const Value t157438 = c2_68415; invoke(t157438, NM(254), SITE(103931), nullptr, uint32_t(0)); });
if (less(n3_68423, Value(0.02), 1)) {
{
Value g_68430 = ({ const Value t157439 = c2_68415; ({ const Value t157440[] = {Value(0.0), Value((num(y_68422) - H5_68421)), Value(0.0), y_68422}; invoke(t157439, NM(225), SITE(103932), t157440, uint32_t(4)); }); });
(void)({ const Value t157441 = g_68430; ({ const Value t157442[] = {Value(0.0), ({ const Value t157443 = K_68412; ({ const Value t157444[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_68423)))}; invoke(t157443, NM(188), SITE(103933), t157444, uint32_t(2)); }); })}; invoke(t157441, NM(226), SITE(103934), t157442, uint32_t(2)); }); });
(void)({ const Value t157445 = g_68430; ({ const Value t157446[] = {Value(1.0), ({ const Value t157447 = K_68412; ({ const Value t157448[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_68423)))}; invoke(t157447, NM(188), SITE(103935), t157448, uint32_t(2)); }); })}; invoke(t157445, NM(226), SITE(103936), t157446, uint32_t(2)); }); });
(void)({ const Value t157449 = g_68430; set(c2_68415, NM(49), t157449, SITE(103937)); t157449; });
(void)({ const Value t157450 = c2_68415; ({ const Value t157451[] = {Value((num(X_68418) - R3_68420)), Value((num(y_68422) - H5_68421)), Value((2.0 * R3_68420)), Value(H5_68421)}; invoke(t157450, NM(235), SITE(103938), t157451, uint32_t(4)); }); });
}
}
{ Box* e_68431 = box(Value(0.0));
for (bool t157452 = false;; t157452 = true) { if (t157452) { e_68431 = box(e_68431->v); (e_68431->v = Value((num(e_68431->v) + 1.0)));
 } if (!less(e_68431->v, Value(15.0), 0)) break;
{
double u_68432 = (((num(add(e_68431->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_68433 = (Jpow(std::sin(std::acos(u_68432)), 0.86) * H5_68421); double h4_68434 = Jmin((top2_68433 * 0.82), ((30.0 + ((110.0 * num(({ const Value t157453[] = {get(i_68413, NM(72), SITE(103939)), e_68431->v, Value(2.0)}; call(G.hash_29, undefined, t157453, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_68432))))) * num(m3_68417))); double w_68435 = ((14.0 + (14.0 * num(({ const Value t157454[] = {get(i_68413, NM(72), SITE(103940)), e_68431->v, Value(3.0)}; call(G.hash_29, undefined, t157454, uint32_t(3)); })))) * num(m3_68417)); Value k_68436 = ({ Value t157456 = listed({TX(7769), TX(790), TX(2006), TX(2007), TX(2008)}); element(t157456, double(i32((num(({ const Value t157455[] = {get(i_68413, NM(72), SITE(103941)), e_68431->v, Value(4.0)}; call(G.hash_29, undefined, t157455, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_68437 = Jmax(16.0, (Jround(((h4_68434 / num(m3_68417)) / 12.0)) * 12.0)); double wm_68438 = Jmax(12.0, (Jround(((w_68435 / num(m3_68417)) / 4.0)) * 4.0));
(void)({ const Value t157457[] = {K_68412, glue({TX(7770), k_68436, TX(470), Value(wm_68438), TX(470), Value(hm_68437), TX(470), Value(Jmod(num(e_68431->v), 5.0))}), Value((wm_68438 * 1.4)), Value((-2.0)), Value((hm_68437 + 8.0)), add(X_68418, Value((u_68432 * R3_68420))), y_68422, m3_68417, Value(function(w11243, "", 1, {k_68436, Value(wm_68438), Value(hm_68437), Value(reinterpret_cast<uint64_t>(e_68431), 0)}, 2))}; call(G.lay_5644, undefined, t157457, uint32_t(9)); });
}
} }
(void)({ const Value t157464 = ({ const Value t157458 = K_68412; ({ const Value t157459[] = {({ const Value t157460 = K_68412; ({ const Value t157461[] = {({ const Value t157462 = L2_68416; ({ const Value t157463[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t157462, NM(229), SITE(103942), t157463, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_68423)))}; invoke(t157460, NM(189), SITE(103943), t157461, uint32_t(3)); }); })}; invoke(t157458, NM(188), SITE(103944), t157459, uint32_t(1)); }); }); set(c2_68415, NM(49), t157464, SITE(103945)); t157464; });
(void)({ const Value t157465 = c2_68415; ({ const Value t157466[] = {Value((num(X_68418) - R3_68420)), Value((num(y_68422) - (7.0 * num(m3_68417)))), Value((2.0 * R3_68420)), Value(9.0)}; invoke(t157465, NM(235), SITE(103946), t157466, uint32_t(4)); }); });
(void)({ const Value t157467 = c2_68415; invoke(t157467, NM(61), SITE(103947), nullptr, uint32_t(0)); });
(void)({ const Value t157474 = ({ const Value t157468 = K_68412; ({ const Value t157469[] = {({ const Value t157470 = K_68412; ({ const Value t157471[] = {({ const Value t157472 = L2_68416; ({ const Value t157473[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157472, NM(229), SITE(103948), t157473, uint32_t(1)); }); }), G.WHITE20_2518, Value((0.3 * num(n3_68423)))}; invoke(t157470, NM(189), SITE(103949), t157471, uint32_t(3)); }); }), Value(0.6)}; invoke(t157468, NM(188), SITE(103950), t157469, uint32_t(2)); }); }); set(c2_68415, NM(131), t157474, SITE(103951)); t157474; });
(void)({ const double t157475 = 0.9; set(c2_68415, NM(135), Value(t157475), SITE(103952)); t157475; });
(void)f11242(1.0, MISSING, c2_68415, X_68418, R3_68420, y_68422, H5_68421);
(void)({ const Value t157476 = c2_68415; invoke(t157476, NM(136), SITE(103953), nullptr, uint32_t(0)); });
(void)({ const Value t157477 = c2_68415; invoke(t157477, NM(132), SITE(103954), nullptr, uint32_t(0)); });
for (Walk t157478(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t157478.next();) { Value u_68440 = t157478.now();
{ double e_68441 = 0.0;
for (; (e_68441 <= 10.0); (e_68441 = (e_68441 + 1.0))) {
{
double a2_68442 = (((e_68441 / 10.0) * M_PI) / 2.0); Value x_68443 = add(X_68418, Value(((num(u_68440) * R3_68420) * std::cos(a2_68442)))); double yy_68444 = (num(y_68422) - (Jpow(std::sin(a2_68442), 0.86) * H5_68421));
(void)({ const Value t157480 = c2_68415; const Value t157481 = element(t157480, (truthy(e_68441) ? TX(87) : TX(88))); ({ const Value t157482[] = {x_68443, Value(yy_68444)}; call(t157481, t157480, t157482, uint32_t(2)); }); });
}
} }
}
for (Walk t157483(listed({Value(0.4), Value(0.75)})); t157483.next();) { Value v_68445 = t157483.now();
{
double h4_68446 = (Jpow(std::sin(num(v_68445)), 0.86) * H5_68421);
(void)({ const Value t157484 = c2_68415; ({ const Value t157485[] = {Value((num(X_68418) - (R3_68420 * std::cos(num(v_68445))))), Value((num(y_68422) - h4_68446))}; invoke(t157484, NM(139), SITE(103955), t157485, uint32_t(2)); }); });
(void)({ const Value t157486 = c2_68415; ({ const Value t157487[] = {add(X_68418, Value((R3_68420 * std::cos(num(v_68445))))), Value((num(y_68422) - h4_68446))}; invoke(t157486, NM(138), SITE(103956), t157487, uint32_t(2)); }); });
}
}
(void)({ const Value t157494 = ({ const Value t157488 = K_68412; ({ const Value t157489[] = {({ const Value t157490 = K_68412; ({ const Value t157491[] = {({ const Value t157492 = L2_68416; ({ const Value t157493[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157492, NM(229), SITE(103957), t157493, uint32_t(1)); }); }), G.WHITE20_2518, Value(0.3)}; invoke(t157490, NM(189), SITE(103958), t157491, uint32_t(3)); }); }), Value(0.3)}; invoke(t157488, NM(188), SITE(103959), t157489, uint32_t(2)); }); }); set(c2_68415, NM(131), t157494, SITE(103960)); t157494; });
(void)({ const double t157495 = 0.7; set(c2_68415, NM(135), Value(t157495), SITE(103961)); t157495; });
(void)({ const Value t157496 = c2_68415; invoke(t157496, NM(136), SITE(103962), nullptr, uint32_t(0)); });
if (less(get(L2_68416, NM(246), SITE(103963)), Value(0.1), 1)) {
{
(void)({ const Value t157499 = ({ const Value t157497 = K_68412; ({ const Value t157498[] = {G.WHITE20_2518, Value((0.7 * num(get(L2_68416, NM(246), SITE(103964)))))}; invoke(t157497, NM(188), SITE(103965), t157498, uint32_t(2)); }); }); set(c2_68415, NM(131), t157499, SITE(103966)); t157499; });
(void)({ const double t157500 = 2.0; set(c2_68415, NM(135), Value(t157500), SITE(103967)); t157500; });
(void)({ const Value t157501 = c2_68415; invoke(t157501, NM(132), SITE(103968), nullptr, uint32_t(0)); });
double a0_68447 = (less(get(L2_68416, NM(77), SITE(103969)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_68448 = 0.0;
for (; (e_68448 <= 8.0); (e_68448 = (e_68448 + 1.0))) {
{
double u_68449 = (a0_68447 + ((e_68448 / 8.0) * 0.45));
(void)({ const Value t157503 = c2_68415; ({ const Value t157504[] = {add(X_68418, Value(((std::cos(u_68449) * R3_68420) * 0.93))), Value((num(y_68422) - ((Jpow(std::sin(u_68449), 0.86) * H5_68421) * 0.93)))}; invoke(t157503, NM(138), SITE(103970), t157504, uint32_t(2)); }); });
}
} }
(void)({ const Value t157505 = c2_68415; invoke(t157505, NM(136), SITE(103971), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86661
Value w11272(const Call& c) { (void)c;     Value v_68670 = c[0]; 
return Value((num(v_68670) * 0.84));
}
// doors 86914
Value w11296(const Call& c) { (void)c;     Value K_68839 = c[0]; Value i_68840 = c[1]; 
Value L2_68841 = get(get(get(K_68839, NM(90), SITE(104701)), NM(62), SITE(104702)), NM(839), SITE(104703)); Value l_68842 = (truthy(({ const Value t158802 = ({ Value t158799; t158799 = ({ const Value t158800 = L2_68841; if (t158800.none()) goto L158798; get(t158800, NM(897), SITE(104705)); }); L158798: t158799; }); !truthy(t158802) ? t158802 : Value((std::fabs(({ Value t158801 = get(get(L2_68841, NM(897), SITE(104706)), NM(81), SITE(104707)); (num(t158801) - num(get(i_68840, NM(81), SITE(104708)))); })) < 1.0)); })) ? ({ const Value t158797 = L2_68841; invoke(t158797, NM(232), SITE(104704), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11297, "", 1, {l_68842}, 2));
}
// function 88008
Value w11372(const Call& c) { (void)c;     const Value t159895 = listOf(c[0]); Value k_69268 = element(t159895, 0.0); Value g_69269 = element(t159895, 1.0); 
return listed({k_69268, Value(function(w11373, "", 1, {g_69269}, 2))});
}
// footbridge 91711
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_70450 = c[0]; Value i_70451 = c[1]; Value T4_70452 = c[2]; 
Value P14_70453 = ({ const Value t162124[] = {K_70450, T4_70452}; call(G.at6_2743, undefined, t162124, uint32_t(2)); }); Value q2_70454 = get(T4_70452, NM(197), SITE(106487)); double w_70455 = 46.0;
Value deck3_70457 = Value(array()); Value top2_70458 = Value(array()); Value l_70459 = Value(array());
{ double e_70461 = 0.0;
for (; (e_70461 <= 16.0); (e_70461 = (e_70461 + 1.0))) {
{
double u_70462 = (e_70461 / 16.0);
(void)({ const Value t162126 = deck3_70457; ({ const Value t162127[] = {listed({Value(((-w_70455) + ((2.0 * w_70455) * u_70462))), Value(f11586(u_70462, K_70450))})}; invoke(t162126, NM(5), SITE(106488), t162127, uint32_t(1)); }); });
(void)({ const Value t162128 = top2_70458; ({ const Value t162129[] = {listed({Value(((-w_70455) + ((2.0 * w_70455) * u_70462))), Value((22.0 - (11.4 * std::sin((u_70462 * M_PI)))))})}; invoke(t162128, NM(5), SITE(106489), t162129, uint32_t(1)); }); });
(void)({ const Value t162130 = l_70459; ({ const Value t162131[] = {listed({element(deck3_70457, e_70461), element(top2_70458, e_70461)})}; invoke(t162130, NM(5), SITE(106490), t162131, uint32_t(1)); }); });
}
} }
for (Walk t162132(listed({Value((-w_70455)), Value(w_70455)})); t162132.next();) { Value a2_70463 = t162132.now();
{
(void)({ const Value t162133 = P14_70453; ({ const Value t162134[] = {Value((num(a2_70463) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t162135[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_70454, undefined, t162135, uint32_t(1)); })}; invoke(t162133, NM(204), SITE(106491), t162134, uint32_t(5)); }); });
(void)({ const Value t162136 = P14_70453; ({ const Value t162137[] = {listed({listed({Value((num(a2_70463) - ((14.0 * Jsign(num(a2_70463))) * (-1.0)))), Value((-8.0))}), listed({add(a2_70463, Value(((14.0 * Jsign(num(a2_70463))) * (-0.2)))), Value(13.0)}), listed({add(a2_70463, Value((Jsign(num(a2_70463)) * 26.0))), Value(18.0)}), listed({add(a2_70463, Value((Jsign(num(a2_70463)) * 30.0))), Value((-8.0))})}), ({ const Value t162138[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_70454, undefined, t162138, uint32_t(1)); })}; invoke(t162136, NM(203), SITE(106492), t162137, uint32_t(2)); }); });
(void)({ const Value t162139[] = {K_70450, P14_70453, add(a2_70463, Value((Jsign(num(a2_70463)) * 12.0))), Value(13.0), TX(2150), Value(1.0), null, Value(12.0)}; call(G.grow2_2680, undefined, t162139, uint32_t(8)); });
(void)({ const Value t162140[] = {K_70450, P14_70453, add(a2_70463, Value((Jsign(num(a2_70463)) * 20.0))), Value(17.0), TX(2187), Value(2.0), null, Value(14.0)}; call(G.grow2_2680, undefined, t162140, uint32_t(8)); });
}
}
(void)({ const Value t162141 = P14_70453; ({ const Value t162142[] = {l_70459, get(T4_70452, NM(195), SITE(106493)), Value(0.7)}; invoke(t162141, NM(205), SITE(106494), t162142, uint32_t(3)); }); });
(void)({ const Value t162143 = P14_70453; ({ const Value t162144[] = {listed({top2_70458}), ({ const Value t162145[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_70454, undefined, t162145, uint32_t(1)); }), Value(1.4)}; invoke(t162143, NM(205), SITE(106495), t162144, uint32_t(3)); }); });
(void)({ const Value t162146 = P14_70453; ({ const Value t162147[] = {listed({deck3_70457}), ({ const Value t162148[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_70454, undefined, t162148, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_70453, NM(191), SITE(106496))))))}; invoke(t162146, NM(205), SITE(106497), t162147, uint32_t(3)); }); });
if (less(get(get(K_70450, NM(190), SITE(106498)), NM(223), SITE(106499)), Value(0.3), 1)) {
{ double e_70464 = 0.0;
for (; (e_70464 < 2.0); (e_70464 = (e_70464 + 1.0))) {
{
double u_70465 = Jmod(num(({ double t162153 = ({ double t162150 = (num(get(K_70450, NM(94), SITE(106500))) * 0.012); (t162150 + (e_70464 * 0.37)); }); add(Value(t162153), ({ const Value t162151 = T4_70452; ({ const Value t162152[] = {Value(3.0)}; invoke(t162151, NM(97), SITE(106501), t162152, uint32_t(1)); }); })); })), 1.0); double x_70466 = ((-w_70455) + ((2.0 * w_70455) * u_70465)); Value k_70467 = ({ const Value t162154 = K_70450; ({ const Value t162155[] = {({ Value t162156 = get(i_70451, NM(72), SITE(106502)); add(t162156, Value(e_70464)); })}; invoke(t162154, NM(323), SITE(106503), t162155, uint32_t(1)); }); }); double a2_70468 = Jmin(Jmin(1.0, (u_70465 * 12.0)), ((1.0 - u_70465) * 12.0));
(void)({ const Value t162157 = P14_70453; ({ const Value t162158[] = {listed({listed({listed({Value(x_70466), Value((f11586(u_70465, K_70450) + 0.4))}), listed({Value(x_70466), Value((f11586(u_70465, K_70450) + 1.6))})})}), ({ const Value t162159 = K_70450; ({ const Value t162160[] = {({ const Value t162161 = K_70450; ({ const Value t162162[] = {get(k_70467, NM(102), SITE(106504))}; invoke(t162161, NM(1440), SITE(106505), t162162, uint32_t(1)); }); }), Value(a2_70468)}; invoke(t162159, NM(188), SITE(106506), t162160, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_70453, NM(191), SITE(106507))))))}; invoke(t162157, NM(205), SITE(106508), t162158, uint32_t(3)); }); });
(void)({ const Value t162163 = P14_70453; ({ const Value t162164[] = {Value(x_70466), Value((f11586(u_70465, K_70450) + 1.9)), Value(0.2), ({ const Value t162165 = K_70450; ({ const Value t162166[] = {({ const Value t162167 = K_70450; ({ const Value t162168[] = {get(k_70467, NM(104), SITE(106509))}; invoke(t162167, NM(1440), SITE(106510), t162168, uint32_t(1)); }); }), Value(a2_70468)}; invoke(t162165, NM(188), SITE(106511), t162166, uint32_t(2)); }); }), Value(false)}; invoke(t162163, NM(207), SITE(106512), t162164, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// hoshigaki 93532
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_71716 = c[0]; Value q2_71717 = c[1]; Value T4_71718 = c[2]; 
Value P14_71719 = ({ const Value t165840[] = {K_71716, T4_71718}; call(G.at7_2782, undefined, t165840, uint32_t(2)); }); Value f3_71720 = ({ const Value t165841[] = {K_71716}; call(G.near6_1913, undefined, t165841, uint32_t(1)); });
for (Walk t165842(listed({Value((-2.4)), Value(2.4)})); t165842.next();) { Value a2_71721 = t165842.now();
(void)({ const Value t165843 = P14_71719; ({ const Value t165844[] = {listed({listed({listed({a2_71721, Value(0.0)}), listed({a2_71721, Value(2.6)})})}), ({ const Value t165845[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71720, undefined, t165845, uint32_t(1)); }), Value(1.8)}; invoke(t165843, NM(205), SITE(108526), t165844, uint32_t(3)); }); });
}
(void)({ const Value t165846 = P14_71719; ({ const Value t165847[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t165848[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_71720, undefined, t165848, uint32_t(1)); }), Value(1.8)}; invoke(t165846, NM(205), SITE(108527), t165847, uint32_t(3)); }); });
{ double e_71722 = 0.0;
for (; (e_71722 < 11.0); (e_71722 = (e_71722 + 1.0))) {
{
double a2_71723 = ((-2.2) + (e_71722 * 0.44));
(void)({ const Value t165850 = P14_71719; ({ const Value t165851[] = {listed({listed({listed({Value(a2_71723), Value(2.5)}), listed({Value(a2_71723), Value(0.9)})})}), get(T4_71718, NM(196), SITE(108528)), Value(0.5)}; invoke(t165850, NM(205), SITE(108529), t165851, uint32_t(3)); }); });
{ double k_71724 = 0.0;
for (; (k_71724 < 5.0); (k_71724 = (k_71724 + 1.0))) {
(void)({ const Value t165853 = P14_71719; ({ const Value t165854[] = {Value(a2_71723), Value((2.2 - (k_71724 * 0.3))), Value(0.1), ({ const Value t165855[] = {({ const Value t165856[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t165857[] = {get(q2_71717, NM(78), SITE(108530)), Value(e_71722), Value(k_71724)}; call(G.hash_29, undefined, t165857, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165856, uint32_t(3)); })}; call(f3_71720, undefined, t165855, uint32_t(1)); }), Value(false)}; invoke(t165853, NM(207), SITE(108531), t165854, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 95013
Value w11864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_72053 = c[0]; 
if (less(get(self, NM(816), SITE(108884)), Value(0.02), 1)) {
(void)({ const double t166480 = ({ Value t166479 = ({ const Value t166478 = get(o_72053, NM(816), SITE(108885)); truthy(t166478) ? t166478 : Value(0.0); }); Jmax(num(t166479), num(get(self, NM(816), SITE(108886)))); }); set(o_72053, NM(816), Value(t166480), SITE(108887)); t166480; });
}
return undefined;
}
// function 95100
Value w11878(const Call& c) { (void)c;   const double q2_72127 = num(c.fn->held_()[0]);  Value n3_72128 = c[0]; 
return Value(less(n3_72128, Value(q2_72127), 3));
}
// function 96756
Value w12060(const Call& c) { (void)c;   const Value P14_73035 = c.fn->held_()[0]; Box* j_73038 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_73043 = c[0]; 
return element(({ Value t168071 = ({ const Value t168070[] = {f3_73043}; call(P14_73035, undefined, t168070, uint32_t(1)); }); element(t168071, add(j_73038->v, Value(1.0))); }), 1.0);
}
// function 96886
Value w12102(const Call& c) { (void)c;   const Value hits2_73235 = c.fn->held_()[0];  Value what_73236 = c[0]; Value e_73237 = c[1]; 
if ((!equal(what_73236, TX(1965)) && !equal(what_73236, TX(1278)))) {
(void)({ const Value t168361 = hits2_73235; ({ const Value t168362[] = {listed({what_73236, e_73237})}; invoke(t168361, NM(5), SITE(110191), t168362, uint32_t(1)); }); });
}
return undefined;
}
// repaint 97458
Value w12249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169298 = self; ({ const Value t169299[] = {({ const Value t169300 = get(self, NM(1599), SITE(110904)); invoke(t169300, NM(178), SITE(110905), nullptr, uint32_t(0)); })}; invoke(t169298, NM(421), SITE(110906), t169299, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1599), SITE(110907)), SITE(110908)))) {
(void)({ const Value t169301 = get(get(self, NM(1122), SITE(110909)), NM(278), SITE(110910)); ({ const Value t169302[] = {get(self, NM(93), SITE(110911))}; invoke(t169301, NM(2880), SITE(110912), t169302, uint32_t(1)); }); });
}
return undefined;
}
// function 98198
Value w12316(const Call& c) { (void)c;   const Value k_74283 = c.fn->held_()[0];  Value v_74284 = c[0]; 
return Value((num(v_74284) * num(k_74283)));
}
// function 98648
Value w12321(const Call& c) { (void)c;     Value v_74303 = c[0]; 
return Value(Jround((num(v_74303) * 6.0)));
}
// meet 98892
Value w12340(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_5881;
}
// C3 100588
Value w12492(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_74998 = c.fn->held_()[0]; const Value out7_74992 = c.fn->held_()[1];  Value X_75004 = c[0]; 
Value p_75005 = ({ const Value t171479 = cols_74998; ({ const Value t171480[] = {X_75004}; invoke(t171479, NM(147), SITE(112628), t171480, uint32_t(1)); }); });
if (!truthy(p_75005)) {
(void)({ const Value t171481 = cols_74998; ({ const Value t171482[] = {X_75004, (p_75005 = ({ const Value t171483 = self; ({ const Value t171484[] = {X_75004, out7_74992}; invoke(t171483, NM(199), SITE(112629), t171484, uint32_t(2)); }); }))}; invoke(t171481, NM(150), SITE(112630), t171482, uint32_t(2)); }); });
}
return p_75005;
}
// plant 100660
Value w12502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75076 = c[0]; Value S03_75077 = c[1]; const Value t171521 = c[2]; needObject(t171521); Value tun_75078 = get(t171521, NM(2656), SITE(112656)); Value bri_75079 = get(t171521, NM(2657), SITE(112657)); Value town2_75080 = get(t171521, NM(66), SITE(112658)); Value stops2_75081 = get(t171521, NM(2909), SITE(112659)); 
Value w_75082 = get(self, NM(32), SITE(112660)); Value st4_75083 = get(self, NM(92), SITE(112661)); Value all6_75084 = ({ const Value t171523 = out7_75076; Value t171522 = get(t171523, NM(232), SITE(112662)); if (!truthy(t171522)) { t171522 = Value(array()); set(t171523, NM(232), t171522, SITE(112663)); } t171522; }); Value S110_75085 = add(S03_75077, Value(100.0)); Value Z5_75086 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_75087 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_75088 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_75089 = get(st4_75083, NM(62), SITE(112664));
if (!truthy(land_75089)) {
return undefined;
}
Value w2_75090 = get(st4_75083, NM(32), SITE(112665)); Value ch2_75091 = ({ const Value t171524 = w2_75090; ({ const Value t171525[] = {add(S03_75077, Value(50.0))}; invoke(t171524, NM(64), SITE(112666), t171525, uint32_t(1)); }); }); Value RGN_75093 = Value(function(w12504, "RGN", 1, {w_75082, self}, 2));
Value rl2_75094 = ({ const Value t171530 = ({ Value t171527; t171527 = ({ const Value t171528 = get(self, NM(1037), SITE(112667)); if (t171528.none()) goto L171526; ({ const Value t171529[] = {S03_75077, S110_75085}; invoke(t171528, NM(173), SITE(112668), t171529, uint32_t(2)); }); }); L171526: t171527; }); truthy(t171530) ? t171530 : Value(array()); });
for (Walk t171531(listed({Value((-1.0)), Value(1.0)})); t171531.next();) { Value side7_75101 = t171531.now();
{ double r_75102 = 0.0;
for (; (r_75102 < 5.0); (r_75102 = (r_75102 + 1.0))) {
{
Value n3_75103 = element(n0_75088, r_75102); Value z_75104 = element(Z5_75086, r_75102); Value slot_75105 = element(S37_75087, r_75102);
Value g_75106 = ({ const Value t171533 = st4_75083; ({ const Value t171534[] = {n3_75103, add(S03_75077, Value(50.0))}; invoke(t171533, NM(2949), SITE(112669), t171534, uint32_t(2)); }); });
if (!truthy(g_75106)) {
continue;
}
{ double i_75107 = std::ceil((num(S03_75077) / num(slot_75105)));
for (; less(Value((i_75107 * num(slot_75105))), S110_75085, 0); (i_75107 = (i_75107 + 1.0))) {
{ double e_75108 = 0.0;
for (; (e_75108 < 3.0); (e_75108 = (e_75108 + 1.0))) {
{
Value thick_75109 = ({ const Value t171537[] = {Value(((num(({ const Value t171538[] = {Value(f12503(i_75107, slot_75105))}; call(RGN_75093, undefined, t171538, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_25, undefined, t171537, uint32_t(1)); }); bool more7_75110 = (e_75108 > 0.0);
if ((more7_75110 && less(({ const Value t171539[] = {get(w_75082, NM(72), SITE(112670)), Value(36.0), Value(i_75107), Value(({ double t171541 = ({ double t171540 = r_75102; (t171540 + (7.0 * e_75108)); }); (t171541 + (less(side7_75101, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_29, undefined, t171539, uint32_t(4)); }), thick_75109, 1))) {
continue;
}
double X02_75111 = ((i_75107 + 0.3) * num(slot_75105)); double mir2_75112 = ((less(side7_75101, Value(0.0), 1) || more7_75110) ? ({ double t171543 = Jround(((num(({ Value t171542 = get(ch2_75091, NM(324), SITE(112671)); add(t171542, get(ch2_75091, NM(82), SITE(112672))); })) - X02_75111) / num(slot_75105))); (t171543 + (e_75108 * 97.0)); }) : i_75107);
Value o_75113 = ({ const Value t171544[] = {Value(mir2_75112)}; call(g_75106, undefined, t171544, uint32_t(1)); });
if (!truthy(o_75113)) {
continue;
}
Value X_75114 = ((less(side7_75101, Value(0.0), 1) || more7_75110) ? Value((X02_75111 + ({ double t171547 = (num(slot_75105) * 0.6); (t171547 * num(({ const Value t171545[] = {get(w_75082, NM(72), SITE(112673)), Value(33.0), Value(i_75107), Value(({ double t171546 = r_75102; (t171546 + (9.0 * e_75108)); }))}; call(G.hash_29, undefined, t171545, uint32_t(4)); }))); }))) : get(o_75113, NM(76), SITE(112674)));
if (truthy(({ const Value t171560 = ({ const Value t171556 = ({ const Value t171553 = ({ const bool t171550 = (less(X_75114, S03_75077, 0) || less(X_75114, S110_75085, 3)); t171550 ? Value(t171550) : ({ const Value t171548 = tun_75078; ({ const Value t171549[] = {Value(function(w12505, "", 1, {X_75114}, 2))}; invoke(t171548, NM(8), SITE(112675), t171549, uint32_t(1)); }); }); }); truthy(t171553) ? t171553 : ({ const Value t171551 = bri_75079; ({ const Value t171552[] = {Value(function(w12506, "", 1, {X_75114, z_75104}, 2))}; invoke(t171551, NM(8), SITE(112676), t171552, uint32_t(1)); }); }); }); truthy(t171556) ? t171556 : ({ const Value t171554 = stops2_75081; ({ const Value t171555[] = {Value(function(w12507, "", 1, {X_75114, side7_75101, z_75104}, 2))}; invoke(t171554, NM(8), SITE(112677), t171555, uint32_t(1)); }); }); }); truthy(t171560) ? t171560 : ({ const bool t171559 = (r_75102 < 2.0); !t171559 ? Value(t171559) : ({ const Value t171557 = town2_75080; ({ const Value t171558[] = {Value(function(w12508, "", 1, {X_75114}, 2))}; invoke(t171557, NM(8), SITE(112678), t171558, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_75115 = ({ const Value t171561 = self; ({ const Value t171562[] = {X_75114, out7_75076}; invoke(t171561, NM(199), SITE(112679), t171562, uint32_t(2)); }); }); double wide4_75116 = ((num(element(Z5_75086, (r_75102 + 1.0))) - num(z_75104)) * 0.8); Value zz_75117 = add(z_75104, Value((wide4_75116 * num(({ const Value t171563[] = {get(w_75082, NM(72), SITE(112680)), Value((34.0 + (100.0 * e_75108))), Value(i_75107), Value(({ double t171564 = (r_75102 * 2.0); (t171564 + (less(side7_75101, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_29, undefined, t171563, uint32_t(4)); }))))); Value lat2_75118 = (less(side7_75101, Value(0.0), 0) ? Value((30.0 - num(zz_75117))) : ({ Value t171565 = get(p_75115, NM(1655), SITE(112681)); add(t171565, Value(Jmax(2.5, (num(zz_75117) - 47.5)))); }));
if (truthy(({ const Value t171568 = ({ const Value t171566 = get(w_75082, NM(63), SITE(112682)); !truthy(t171566) ? t171566 : Value((std::fabs(num(lat2_75118)) < 34.0)); }); !truthy(t171568) ? t171568 : ({ const Value t171567[] = {w_75082, X_75114}; call(G.near9_3086, undefined, t171567, uint32_t(2)); }); }))) {
continue;
}
Value zt_75119 = ({ const Value t171569 = self; ({ const Value t171570[] = {p_75115, lat2_75118}; invoke(t171569, NM(2887), SITE(112683), t171570, uint32_t(2)); }); }); Value h4_75120 = ({ const Value t171571 = self; ({ const Value t171572[] = {p_75115, side7_75101, Value(std::fabs(num(lat2_75118))), X_75114}; invoke(t171571, NM(1172), SITE(112684), t171572, uint32_t(4)); }); });
if (((less(side7_75101, Value(0.0), 0) && !equal(({ const Value t171573 = self; ({ const Value t171574[] = {X_75114, zt_75119, h4_75120}; invoke(t171573, NM(1439), SITE(112685), t171574, uint32_t(3)); }); }), null)) || less(h4_75120, Value((num(get(p_75115, NM(176), SITE(112686))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t171580 = (less(side7_75101, Value(0.0), 0) && ({ double t171575 = (-num(lat2_75118)); less(Value(t171575), add(get(p_75115, NM(1628), SITE(112687)), Value(3.0)), 0); })); t171580 ? Value(t171580) : ({ const Value t171579 = ({ const bool t171576 = less(side7_75101, Value(0.0), 0); !t171576 ? Value(t171576) : lengthOf(rl2_75094, SITE(112688)); }); !truthy(t171579) ? t171579 : Value(less(({ const Value t171577 = get(self, NM(1037), SITE(112689)); ({ const Value t171578[] = {rl2_75094, X_75114, Value((30.0 - num(lat2_75118)))}; invoke(t171577, NM(149), SITE(112690), t171578, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_75121 = ({ Value t171582 = (less(get(self, NM(300), SITE(112691)), Value(0.25), 1) ? TX(1957) : TX(26)); add(t171582, ({ const Value t171581 = get(st4_75083, NM(1309), SITE(112692)); truthy(t171581) ? t171581 : TX(26); })); }); Value q2_75122 = ({ const Value t171583 = st4_75083; ({ const Value t171584[] = {get(o_75113, NM(18), SITE(112693)), Value(std::floor((num(get(o_75113, NM(887), SITE(112694))) * 4.0))), Value(double(i32(num(get(o_75113, NM(327), SITE(112695)))) & i32(1.0))), dress7_75121}; invoke(t171583, NM(221), SITE(112696), t171584, uint32_t(4)); }); }); double T4_75123 = ({ Value t171585 = get(o_75113, NM(401), SITE(112697)); (num(t171585) * ((r_75102 < 2.0) ? 1.05 : 1.0)); }); double half5_75124 = ((T4_75123 * 0.5) / num(get(q2_75122, NM(148), SITE(112698)))); Value lb_75125 = ({ const Value t171586[] = {p_75115, lat2_75118}; call(G.bow2_2864, undefined, t171586, uint32_t(2)); }); Value x_75126 = ({ Value t171587 = get(p_75115, NM(0), SITE(112699)); add(t171587, Value((num(get(p_75115, NM(99), SITE(112700))) * num(lb_75125)))); }); Value zq_75127 = ({ Value t171588 = get(p_75115, NM(74), SITE(112701)); add(t171588, Value((num(get(p_75115, NM(86), SITE(112702))) * num(lb_75125)))); }); double y02_75128 = (({ double t171589 = (num(h4_75120) - num(get(out7_75076, NM(33), SITE(112703)))); (t171589 - ((T4_75123 * 0.06) / num(get(q2_75122, NM(148), SITE(112704))))); }) - 0.15); double y12_75129 = (y02_75128 + (T4_75123 / num(get(q2_75122, NM(148), SITE(112705))))); double fl_75130 = (less(({ const Value t171590[] = {get(w_75082, NM(72), SITE(112706)), Value(35.0), Value(i_75107), Value(r_75102)}; call(G.hash_29, undefined, t171590, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out7_75076, NM(2950), SITE(112707)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t171592 = add(({ const Value t171591 = get(out7_75076, NM(2950), SITE(112708)); truthy(t171591) ? t171591 : Value(0.0); }), Value(1.0)); set(out7_75076, NM(2950), t171592, SITE(112709)); t171592; });
Value a2_75131 = listed({Value((num(x_75126) - (num(get(p_75115, NM(99), SITE(112710))) * half5_75124))), Value(y02_75128), Value((num(zq_75127) - (num(get(p_75115, NM(86), SITE(112711))) * half5_75124)))}); Value b_75132 = listed({add(x_75126, Value((num(get(p_75115, NM(99), SITE(112712))) * half5_75124))), Value(y02_75128), add(zq_75127, Value((num(get(p_75115, NM(86), SITE(112713))) * half5_75124)))}); Value u0_75133 = add(get(q2_75122, NM(818), SITE(112714)), Value(((fl_75130 > 0.0) ? 0.001 : 0.124))); Value u1_75134 = add(get(q2_75122, NM(818), SITE(112715)), Value(((fl_75130 > 0.0) ? 0.124 : 0.001))); Value v0_75135 = add(get(q2_75122, NM(141), SITE(112716)), Value(0.124)); Value v1_75136 = add(get(q2_75122, NM(141), SITE(112717)), Value(0.001));
(void)({ const Value t171593 = all6_75084; ({ const Value t171594[] = {listed({X_75114, ({ Arr* t171595 = array(24); spread(t171595, a2_75131); t171595->push(u0_75133); t171595->push(v0_75135); spread(t171595, b_75132); t171595->push(u1_75134); t171595->push(v0_75135); t171595->push(element(b_75132, 0.0)); t171595->push(Value(y12_75129)); t171595->push(element(b_75132, 2.0)); t171595->push(u1_75134); t171595->push(v1_75136); spread(t171595, a2_75131); t171595->push(u0_75133); t171595->push(v0_75135); t171595->push(element(b_75132, 0.0)); t171595->push(Value(y12_75129)); t171595->push(element(b_75132, 2.0)); t171595->push(u1_75134); t171595->push(v1_75136); t171595->push(element(a2_75131, 0.0)); t171595->push(Value(y12_75129)); t171595->push(element(a2_75131, 2.0)); t171595->push(u0_75133); t171595->push(v1_75136); Value{t171595}; })})}; invoke(t171593, NM(5), SITE(112718), t171594, uint32_t(1)); }); });
if (((r_75102 < 3.0) && !truthy(get(self, NM(291), SITE(112719))))) {
{
double o1_75141 = std::fabs(num(lat2_75118)); double g1_75142 = (num(({ const Value t171596[] = {Value((({ Value t171601 = ({ const Value t171597 = self; ({ const Value t171598[] = {p_75115, side7_75101, Value((o1_75141 + 3.0)), X_75114}; invoke(t171597, NM(1172), SITE(112720), t171598, uint32_t(4)); }); }); (num(t171601) - num(({ const Value t171599 = self; ({ const Value t171600[] = {p_75115, side7_75101, Value(Jmax((o1_75141 - 3.0), 0.1)), X_75114}; invoke(t171599, NM(1172), SITE(112721), t171600, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_25, undefined, t171596, uint32_t(3)); })) * num(side7_75101)); Value g2_75143 = ({ const Value t171602[] = {Value((({ Value t171607 = ({ const Value t171603 = w_75082; ({ const Value t171604[] = {add(X_75114, Value(6.0))}; invoke(t171603, NM(338), SITE(112722), t171604, uint32_t(1)); }); }); (num(t171607) - num(({ const Value t171605 = w_75082; ({ const Value t171606[] = {Value((num(X_75114) - 6.0))}; invoke(t171605, NM(338), SITE(112723), t171606, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t171602, uint32_t(3)); }); double gx_75144 = ({ double t171608 = (num(get(p_75115, NM(99), SITE(112724))) * g1_75142); (t171608 + (num(get(p_75115, NM(86), SITE(112725))) * num(g2_75143))); }); double gz_75145 = ({ double t171609 = (num(get(p_75115, NM(86), SITE(112726))) * g1_75142); (t171609 - (num(get(p_75115, NM(99), SITE(112727))) * num(g2_75143))); }); double y_75146 = (num(h4_75120) - num(get(out7_75076, NM(33), SITE(112728)))); Value V3_75147 = ({ const Value t171611 = out7_75076; Value t171610 = get(t171611, NM(2936), SITE(112729)); if (!truthy(t171610)) { t171610 = Value(array()); set(t171611, NM(2936), t171610, SITE(112730)); } t171610; });
for (Walk t171612(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t171612.next();) { const Value t171613 = listOf(t171612.now()); Value m3_75148 = element(t171613, 0.0); Value t_75149 = element(t171613, 1.0);
(void)({ const Value t171614 = V3_75147; ({ const Value t171615[] = {x_75126, Value(y_75146), zq_75127, (less(m3_75148, Value(0.0), 0) ? u0_75133 : u1_75134), (truthy(t_75149) ? v1_75136 : v0_75135), Value((num(m3_75148) * half5_75124)), Value(({ double t171616 = (num(t_75149) * T4_75123); (t171616 / num(get(q2_75122, NM(148), SITE(112731)))); })), Value(gx_75144), Value(gz_75145)}; invoke(t171614, NM(5), SITE(112732), t171615, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 100699
Value w12512(const Call& c) { (void)c;   const Value X_75168 = c.fn->held_()[0]; const Value r_75169 = c.fn->held_()[1];  Value q2_75170 = c[0]; 
return Value((less(X_75168, Value((num(get(q2_75170, NM(81), SITE(112892))) - num(r_75169))), 1) && less(X_75168, add(get(q2_75170, NM(82), SITE(112893)), r_75169), 0)));
}
// soft8 101741
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value t_75955 = c[0]; 
(void)(t_75955 = ({ const Value t173430[] = {t_75955}; call(G.clamp_25, undefined, t173430, uint32_t(1)); }));
return Value((1.0 - ({ double t173432 = ({ Value t173431 = t_75955; (num(t173431) * num(t_75955)); }); (t173432 * (3.0 - (2.0 * num(t_75955)))); })));
}
// hole2 102953
Value w12691(const Call& c) { (void)c;     Value P14_76122 = c[0]; Value d_76123 = c[1]; Value y02_76124 = c[2]; Value y12_76125 = c[3]; 
return ({ const Value t173676 = P14_76122; ({ const Value t173677[] = {d_76123, y02_76124, y12_76125, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t173676, NM(192), SITE(114756), t173677, uint32_t(4)); }); });
}
// nose 103414
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76190 = c[0]; 
(void)({ Value t174077 = ({ const Value t174076[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3161, undefined, t174076, uint32_t(4)); }); f4036(P14_76190, t174077, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174078 = P14_76190; ({ const Value t174079[] = {TX(1711), ({ const Value t174080[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t174080, uint32_t(4)); })}; invoke(t174078, NM(217), SITE(114875), t174079, uint32_t(2)); }); });
Value d_76191 = ({ const Value t174081[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174081, uint32_t(7)); });
(void)({ const Value t174082[] = {P14_76190, d_76191, Value(62.0), Value(77.0)}; call(G.hole2_3187, undefined, t174082, uint32_t(4)); });
(void)({ const Value t174083[] = {P14_76190, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2336), Value(0.55), Value(0.9)}; call(G.slats_3186, undefined, t174083, uint32_t(9)); });
(void)({ const Value t174084 = P14_76190; ({ const Value t174085[] = {d_76191, Value(1.4), TX(1407), Value(0.8)}; invoke(t174084, NM(156), SITE(114876), t174085, uint32_t(4)); }); });
(void)({ const Value t174086[] = {P14_76190, ({ const Value t174087[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_3164, undefined, t174087, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3187, undefined, t174086, uint32_t(4)); });
(void)({ const Value t174088 = P14_76190; ({ const Value t174089[] = {({ const Value t174090[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174090, uint32_t(5)); }), TX(2304)}; invoke(t174088, NM(154), SITE(114877), t174089, uint32_t(2)); }); });
(void)({ const Value t174091 = P14_76190; ({ const Value t174092[] = {({ const Value t174093[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174093, uint32_t(5)); }), TX(2304)}; invoke(t174091, NM(169), SITE(114878), t174092, uint32_t(2)); }); });
(void)({ const Value t174094 = P14_76190; ({ const Value t174095[] = {({ const Value t174096[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t174096, uint32_t(5)); }), TX(2304)}; invoke(t174094, NM(154), SITE(114879), t174095, uint32_t(2)); }); });
(void)({ const Value t174097 = P14_76190; ({ const Value t174098[] = {({ const Value t174099[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174099, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174097, NM(1710), SITE(114880), t174098, uint32_t(4)); }); });
(void)({ const Value t174100 = P14_76190; ({ const Value t174101[] = {({ const Value t174102[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3163, undefined, t174102, uint32_t(4)); }), TX(2336), Value(0.85)}; invoke(t174100, NM(169), SITE(114881), t174101, uint32_t(3)); }); });
(void)({ const Value t174103 = P14_76190; ({ const Value t174104[] = {TX(8070), Value(1.4), TX(2304), Value(1.0)}; invoke(t174103, NM(1709), SITE(114882), t174104, uint32_t(4)); }); });
return undefined;
}
// back 103628
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76243 = c[0]; 
for (Walk t174265(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t174265.next();) { const Value t174266 = listOf(t174265.now()); Value y_76244 = element(t174266, 0.0); Value x_76245 = element(t174266, 1.0);
(void)({ const Value t174267 = P14_76243; ({ const Value t174268[] = {({ const Value t174269[] = {Value((num(x_76245) - 4.0)), y_76244, add(x_76245, Value(3.0)), add(y_76244, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174269, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174267, NM(169), SITE(114934), t174268, uint32_t(3)); }); });
}
(void)({ const Value t174270 = P14_76243; ({ const Value t174271[] = {TX(8081), Value(0.9), TX(2299), Value(0.9)}; invoke(t174270, NM(156), SITE(114935), t174271, uint32_t(4)); }); });
(void)({ const Value t174272 = P14_76243; ({ const Value t174273[] = {TX(8082), Value(0.6), TX(2299), Value(0.7)}; invoke(t174272, NM(1709), SITE(114936), t174273, uint32_t(4)); }); });
(void)({ const Value t174274[] = {P14_76243, ({ const Value t174275[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3161, undefined, t174275, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3204, undefined, t174274, uint32_t(4)); });
(void)({ const Value t174276[] = {P14_76243, Value(36.0), Value(57.0), TX(2304), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_5903, undefined, t174276, uint32_t(7)); });
(void)({ const Value t174277 = P14_76243; ({ const Value t174278[] = {({ const Value t174279[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3162, undefined, t174279, uint32_t(5)); }), TX(1408)}; invoke(t174277, NM(154), SITE(114937), t174278, uint32_t(2)); }); });
(void)({ const Value t174280[] = {P14_76243, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8083), Value(true), Value(1.6)}; call(G.lam_5900, undefined, t174280, uint32_t(5)); });
(void)({ const Value t174281 = P14_76243; ({ const Value t174282[] = {({ const Value t174283[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3162, undefined, t174283, uint32_t(5)); }), TX(2304)}; invoke(t174281, NM(154), SITE(114938), t174282, uint32_t(2)); }); });
(void)({ const Value t174284 = P14_76243; ({ const Value t174285[] = {({ const Value t174286[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t174286, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174284, NM(154), SITE(114939), t174285, uint32_t(3)); }); });
(void)({ const Value t174287[] = {P14_76243, Value(95.0), TX(1685), Value((-30.0))}; call(G.plate3_5904, undefined, t174287, uint32_t(4)); });
(void)({ const Value t174288 = P14_76243; ({ const Value t174289[] = {TX(1405), ({ const Value t174290[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3162, undefined, t174290, uint32_t(5)); })}; invoke(t174288, NM(217), SITE(114940), t174289, uint32_t(2)); }); });
(void)({ const Value t174291[] = {P14_76243, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174291, uint32_t(4)); });
return undefined;
}
// function 104614
Value w12817(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76406 = c.fn->held_()[0];   
return ({ const Value t175512 = P14_76406; ({ const Value t175513[] = {({ const Value t175514[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3162, undefined, t175514, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t175512, NM(154), SITE(115273), t175513, uint32_t(2)); }); });
}
// deck2 104995
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76467 = c[0]; Value y_76468 = c[1]; Value t175834 = c[2]; if (t175834.undef()) t175834 = Value(120.0); Value w_76469 = t175834; Value t175835 = c[3]; if (t175835.undef()) t175835 = TX(2304); Value col_76470 = t175835; 
Value d_76471 = ({ const Value t175836[] = {Value((-num(w_76469))), y_76468, w_76469, add(y_76468, Value(13.0)), Value(1.5)}; call(G.bx_3162, undefined, t175836, uint32_t(5)); });
(void)({ const Value t175837 = P14_76467; ({ const Value t175838[] = {d_76471, col_76470}; invoke(t175837, NM(154), SITE(115354), t175838, uint32_t(2)); }); });
(void)({ const Value t175839 = P14_76467; ({ const Value t175840[] = {d_76471, y_76468, add(y_76468, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175839, NM(192), SITE(115355), t175840, uint32_t(4)); }); });
return undefined;
}
// face 105314
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76511 = c[0]; 
(void)({ const Value t176039 = P14_76511; ({ const Value t176040[] = {({ const Value t176041[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3162, undefined, t176041, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t176039, NM(154), SITE(115415), t176040, uint32_t(3)); }); });
return undefined;
}
// function 105905
Value w12915(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76634 = c.fn->held_()[0]; const Value O2_76635 = c.fn->held_()[1];   
{ double j_76636 = 0.0;
for (; (j_76636 < 9.0); (j_76636 = (j_76636 + 1.0))) {
{ double i_76637 = (-10.0);
for (; (i_76637 < 11.0); (i_76637 = (i_76637 + 1.0))) {
{
double x_76638 = ({ double t176666 = (i_76637 * 12.0); (t176666 + (double(i32(j_76636) & i32(1.0)) * 6.0)); }); double y_76639 = (294.0 + (j_76636 * 8.4)); double q2_76640 = Jmod((({ double t176667 = (i_76637 * 7.0); (t176667 + (j_76636 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t176668 = P14_76634; ({ const Value t176669[] = {({ const Value t176670[] = {Value(x_76638), Value(y_76639), Value(6.6)}; call(G.ov_3163, undefined, t176670, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_76640)}; invoke(t176668, NM(154), SITE(115617), t176669, uint32_t(2)); }); });
(void)({ const Value t176671 = P14_76634; ({ const Value t176672[] = {({ const Value t176673[] = {Value((x_76638 + 1.4)), Value((y_76639 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3163, undefined, t176673, uint32_t(4)); }), TX(1551), Value(0.16)}; invoke(t176671, NM(154), SITE(115618), t176672, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t176674 = P14_76634; ({ const Value t176675[] = {O2_76635, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176674, NM(192), SITE(115619), t176675, uint32_t(4)); }); });
return undefined;
}
// nose 105952
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76648 = c[0]; 
(void)({ const Value t176714 = P14_76648; ({ const Value t176715[] = {({ const Value t176716[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3162, undefined, t176716, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176714, NM(154), SITE(115631), t176715, uint32_t(3)); }); });
(void)f4072(P14_76648, made(SHAPE(1884), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2349), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2318), listed({Value(42.0), Value(106.0), TX(2318)}), ({ const Value t176717[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3247, undefined, t176717, uint32_t(5)); }), Value(1.0)}));
for (Walk t176718(listed({Value(30.0), Value(60.0), Value(90.0)})); t176718.next();) { Value x_76649 = t176718.now();
(void)({ const Value t176719 = P14_76648; ({ const Value t176720[] = {({ const Value t176721[] = {Value((num(x_76649) - 5.0)), Value(374.0), add(x_76649, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3162, undefined, t176721, uint32_t(5)); }), TX(1410)}; invoke(t176719, NM(169), SITE(115632), t176720, uint32_t(2)); }); });
}
return undefined;
}
// function 107418
Value w13024(const Call& c) { (void)c;   const Value P14_76931 = c.fn->held_()[0];   
return f4074(P14_76931, 46.0, 58.0, 82.0);
}
// rear 110155
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77754 = c[0]; 
(void)({ const Value t183706 = P14_77754; ({ const Value t183707[] = {({ const Value t183708[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box5_3321, undefined, t183708, uint32_t(4)); }), TX(1408)}; invoke(t183706, NM(154), SITE(118001), t183707, uint32_t(2)); }); });
(void)({ const Value t183709 = P14_77754; ({ const Value t183710[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t183709, NM(513), SITE(118002), t183710, uint32_t(3)); }); });
(void)({ const Value t183711[] = {P14_77754, ({ const Value t183712[] = {G.E41r_3346}; call(G.half2_3316, undefined, t183712, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3323, undefined, t183711, uint32_t(6)); });
(void)({ const Value t183713 = P14_77754; ({ const Value t183714[] = {({ const Value t183715[] = {TX(9284)}; call(G.run4_3319, undefined, t183715, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t183713, NM(1709), SITE(118003), t183714, uint32_t(4)); }); });
(void)({ const Value t183716 = P14_77754; ({ const Value t183717[] = {({ const Value t183718[] = {TX(9285)}; call(G.half2_3316, undefined, t183718, uint32_t(1)); }), TX(1408)}; invoke(t183716, NM(154), SITE(118004), t183717, uint32_t(2)); }); });
(void)({ const Value t183719 = P14_77754; ({ const Value t183720[] = {({ const Value t183721[] = {TX(9286)}; call(G.half2_3316, undefined, t183721, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t183719, NM(192), SITE(118005), t183720, uint32_t(4)); }); });
(void)({ const Value t183722 = P14_77754; ({ const Value t183723[] = {({ const Value t183724[] = {TX(9287)}; call(G.shut_3318, undefined, t183724, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t183722, NM(1710), SITE(118006), t183723, uint32_t(4)); }); });
(void)({ const Value t183725 = P14_77754; ({ const Value t183726[] = {({ const Value t183727[] = {TX(9288)}; call(G.run4_3319, undefined, t183727, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t183725, NM(1709), SITE(118007), t183726, uint32_t(4)); }); });
Value S37_77755 = ({ const Value t183728[] = {TX(9289)}; call(G.half2_3316, undefined, t183728, uint32_t(1)); });
(void)({ const Value t183729 = P14_77754; ({ const Value t183730[] = {({ const Value t183731[] = {TX(9290)}; call(G.half2_3316, undefined, t183731, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t183729, NM(154), SITE(118008), t183730, uint32_t(3)); }); });
(void)({ const Value t183732 = P14_77754; ({ const Value t183733[] = {S37_77755}; invoke(t183732, NM(154), SITE(118009), t183733, uint32_t(1)); }); });
(void)({ const Value t183734 = P14_77754; ({ const Value t183735[] = {S37_77755, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.3), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183734, NM(192), SITE(118010), t183735, uint32_t(4)); }); });
(void)({ const Value t183736 = P14_77754; ({ const Value t183737[] = {({ const Value t183738[] = {TX(9291)}; call(G.arch_3317, undefined, t183738, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t183736, NM(156), SITE(118011), t183737, uint32_t(4)); }); });
(void)({ const Value t183739 = P14_77754; ({ const Value t183740[] = {({ const Value t183741[] = {TX(9292)}; call(G.run4_3319, undefined, t183741, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t183739, NM(1709), SITE(118012), t183740, uint32_t(4)); }); });
(void)({ const Value t183742 = P14_77754; ({ const Value t183743[] = {({ const Value t183744[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t183744, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t183742, NM(154), SITE(118013), t183743, uint32_t(3)); }); });
(void)({ const Value t183745 = P14_77754; ({ const Value t183746[] = {TX(1405), ({ const Value t183747[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box5_3321, undefined, t183747, uint32_t(5)); }), TX(8035)}; invoke(t183745, NM(217), SITE(118014), t183746, uint32_t(3)); }); });
(void)({ const Value t183748 = P14_77754; ({ const Value t183749[] = {({ const Value t183750[] = {TX(9293)}; call(G.half2_3316, undefined, t183750, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t183748, NM(192), SITE(118015), t183749, uint32_t(4)); }); });
(void)({ const Value t183751 = P14_77754; ({ const Value t183752[] = {({ const Value t183753[] = {TX(9294)}; call(G.arch_3317, undefined, t183753, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.4)}; invoke(t183751, NM(156), SITE(118016), t183752, uint32_t(4)); }); });
(void)({ const Value t183754 = P14_77754; ({ const Value t183755[] = {({ const Value t183756[] = {TX(9295)}; call(G.run4_3319, undefined, t183756, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t183754, NM(1709), SITE(118017), t183755, uint32_t(4)); }); });
(void)({ const Value t183757 = P14_77754; ({ const Value t183758[] = {({ const Value t183759[] = {TX(9296)}; call(G.run4_3319, undefined, t183759, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t183757, NM(1709), SITE(118018), t183758, uint32_t(4)); }); });
Value H5_77756 = ({ const Value t183760[] = {TX(9297)}; call(G.half2_3316, undefined, t183760, uint32_t(1)); });
(void)({ const Value t183761 = P14_77754; ({ const Value t183762[] = {H5_77756, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t183761, NM(192), SITE(118019), t183762, uint32_t(4)); }); });
(void)({ const Value t183763 = P14_77754; ({ const Value t183764[] = {H5_77756, Value(0.35), TX(2299), Value(0.35)}; invoke(t183763, NM(156), SITE(118020), t183764, uint32_t(4)); }); });
(void)({ const Value t183765 = P14_77754; ({ const Value t183766[] = {({ const Value t183767[] = {TX(9298)}; call(G.arch_3317, undefined, t183767, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t183765, NM(156), SITE(118021), t183766, uint32_t(4)); }); });
(void)({ const Value t183768 = P14_77754; ({ const Value t183769[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t183768, NM(542), SITE(118022), t183769, uint32_t(4)); }); });
Value G14_77757 = ({ const Value t183770[] = {TX(9299)}; call(G.half2_3316, undefined, t183770, uint32_t(1)); });
(void)({ const Value t183771 = P14_77754; ({ const Value t183772[] = {G14_77757}; invoke(t183771, NM(154), SITE(118023), t183772, uint32_t(1)); }); });
(void)({ const Value t183773 = P14_77754; ({ const Value t183774[] = {G14_77757, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.5), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t183773, NM(192), SITE(118024), t183774, uint32_t(4)); }); });
(void)({ const Value t183775 = P14_77754; ({ const Value t183776[] = {({ const Value t183777[] = {TX(9300)}; call(G.arch_3317, undefined, t183777, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t183775, NM(156), SITE(118025), t183776, uint32_t(4)); }); });
Value L2_77758 = TX(9301);
(void)({ const Value t183778 = P14_77754; ({ const Value t183779[] = {({ const Value t183780[] = {TX(9302)}; call(G.shut_3318, undefined, t183780, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183778, NM(169), SITE(118026), t183779, uint32_t(2)); }); });
(void)({ const Value t183781 = P14_77754; ({ const Value t183782[] = {({ const Value t183783[] = {L2_77758}; call(G.shut_3318, undefined, t183783, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t183781, NM(169), SITE(118027), t183782, uint32_t(2)); }); });
(void)({ const Value t183784 = P14_77754; ({ const Value t183785[] = {({ const Value t183786[] = {L2_77758}; call(G.shut_3318, undefined, t183786, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t183784, NM(1710), SITE(118028), t183785, uint32_t(4)); }); });
for (Walk t183787(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t183787.next();) { Value y_77761 = t183787.now();
(void)({ const Value t183788 = P14_77754; ({ const Value t183789[] = {glue({TX(9303), y_77761, TX(9304)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t183788, NM(1709), SITE(118029), t183789, uint32_t(4)); }); });
}
(void)({ const Value t183790 = P14_77754; ({ const Value t183791[] = {TX(23), ({ const Value t183792[] = {TX(9305)}; call(G.shut_3318, undefined, t183792, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t183790, NM(217), SITE(118030), t183791, uint32_t(3)); }); });
(void)({ const Value t183793 = P14_77754; ({ const Value t183794[] = {TX(1711), ({ const Value t183795[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3320, undefined, t183795, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t183793, NM(217), SITE(118031), t183794, uint32_t(3)); }); });
(void)({ const Value t183796 = P14_77754; ({ const Value t183797[] = {({ const Value t183798[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3320, undefined, t183798, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t183796, NM(1709), SITE(118032), t183797, uint32_t(4)); }); });
(void)({ const Value t183799 = P14_77754; ({ const Value t183800[] = {({ const Value t183801[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3320, undefined, t183801, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t183799, NM(1709), SITE(118033), t183800, uint32_t(4)); }); });
(void)({ const Value t183802 = P14_77754; ({ const Value t183803[] = {({ const Value t183804[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3320, undefined, t183804, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t183802, NM(1709), SITE(118034), t183803, uint32_t(4)); }); });
(void)({ const Value t183805 = P14_77754; ({ const Value t183806[] = {({ const Value t183807[] = {TX(9306)}; call(G.shut_3318, undefined, t183807, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t183805, NM(169), SITE(118035), t183806, uint32_t(2)); }); });
(void)({ const Value t183808 = P14_77754; ({ const Value t183809[] = {({ const Value t183810[] = {L2_77758}; call(G.shut_3318, undefined, t183810, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183808, NM(1710), SITE(118036), t183809, uint32_t(4)); }); });
(void)({ const Value t183811 = P14_77754; ({ const Value t183812[] = {({ const Value t183813[] = {TX(9307)}; call(G.run4_3319, undefined, t183813, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t183811, NM(1709), SITE(118037), t183812, uint32_t(4)); }); });
(void)({ const Value t183814 = P14_77754; ({ const Value t183815[] = {({ const Value t183816[] = {TX(9308)}; call(G.half2_3316, undefined, t183816, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t183814, NM(192), SITE(118038), t183815, uint32_t(4)); }); });
(void)({ const Value t183817 = P14_77754; ({ const Value t183818[] = {({ const Value t183819[] = {TX(9309)}; call(G.half2_3316, undefined, t183819, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.36)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t183817, NM(192), SITE(118039), t183818, uint32_t(4)); }); });
(void)({ const Value t183820 = P14_77754; ({ const Value t183821[] = {({ const Value t183822[] = {TX(9310)}; call(G.shut_3318, undefined, t183822, uint32_t(1)); }), TX(1408)}; invoke(t183820, NM(169), SITE(118040), t183821, uint32_t(2)); }); });
(void)({ const Value t183823 = P14_77754; ({ const Value t183824[] = {({ const Value t183825[] = {TX(9310)}; call(G.shut_3318, undefined, t183825, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t183823, NM(1710), SITE(118041), t183824, uint32_t(4)); }); });
(void)({ const Value t183826 = P14_77754; ({ const Value t183827[] = {({ const Value t183828[] = {TX(9311)}; call(G.run4_3319, undefined, t183828, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t183826, NM(1709), SITE(118042), t183827, uint32_t(4)); }); });
Value D9_77759 = ({ const Value t183829[] = {TX(9312)}; call(G.half2_3316, undefined, t183829, uint32_t(1)); });
(void)({ const Value t183830 = P14_77754; ({ const Value t183831[] = {D9_77759, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t183830, NM(154), SITE(118043), t183831, uint32_t(2)); }); });
(void)({ const Value t183832 = P14_77754; ({ const Value t183833[] = {D9_77759, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t183832, NM(192), SITE(118044), t183833, uint32_t(4)); }); });
(void)({ const Value t183834 = P14_77754; ({ const Value t183835[] = {({ const Value t183836[] = {TX(9313)}; call(G.arch_3317, undefined, t183836, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t183834, NM(156), SITE(118045), t183835, uint32_t(4)); }); });
(void)({ const Value t183837 = P14_77754; ({ const Value t183838[] = {({ const Value t183839[] = {TX(9314)}; call(G.half2_3316, undefined, t183839, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183837, NM(154), SITE(118046), t183838, uint32_t(2)); }); });
(void)({ const Value t183840 = P14_77754; ({ const Value t183841[] = {({ const Value t183842[] = {TX(9315)}; call(G.arch_3317, undefined, t183842, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t183840, NM(156), SITE(118047), t183841, uint32_t(4)); }); });
(void)({ const Value t183843 = P14_77754; ({ const Value t183844[] = {({ const Value t183845[] = {TX(9316)}; call(G.half2_3316, undefined, t183845, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t183843, NM(192), SITE(118048), t183844, uint32_t(4)); }); });
Value T4_77760 = ({ const Value t183846[] = {TX(9317)}; call(G.half2_3316, undefined, t183846, uint32_t(1)); });
(void)({ const Value t183847 = P14_77754; ({ const Value t183848[] = {T4_77760, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t183847, NM(154), SITE(118049), t183848, uint32_t(2)); }); });
(void)({ const Value t183849 = P14_77754; ({ const Value t183850[] = {T4_77760, Value(0.4), TX(1408), Value(0.8)}; invoke(t183849, NM(156), SITE(118050), t183850, uint32_t(4)); }); });
(void)({ const Value t183851 = P14_77754; ({ const Value t183852[] = {({ const Value t183853[] = {TX(9318)}; call(G.half2_3316, undefined, t183853, uint32_t(1)); }), TX(1408)}; invoke(t183851, NM(154), SITE(118051), t183852, uint32_t(2)); }); });
{ double y_77762 = 20.0;
for (; (y_77762 < 31.0); (void)(y_77762 = (y_77762 + 1.5))) {
(void)({ const Value t183855 = P14_77754; ({ const Value t183856[] = {glue({TX(2295), ({ const Value t183857[] = {Value(((-16.4) - ((y_77762 - 20.0) * 0.3)))}; call(G.R_3312, undefined, t183857, uint32_t(1)); }), TX(25), Value(y_77762), TX(8438), ({ const Value t183858[] = {Value((16.4 + ((y_77762 - 20.0) * 0.3)))}; call(G.R_3312, undefined, t183858, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t183855, NM(156), SITE(118052), t183856, uint32_t(4)); }); });
} }
{ double x_77763 = (-15.0);
for (; (x_77763 <= 15.0); (void)(x_77763 = (x_77763 + 1.9))) {
(void)({ const Value t183860 = P14_77754; ({ const Value t183861[] = {glue({TX(2295), Value(x_77763), TX(9319)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t183860, NM(156), SITE(118053), t183861, uint32_t(4)); }); });
} }
(void)({ const Value t183862 = P14_77754; ({ const Value t183863[] = {({ const Value t183864[] = {TX(9320)}; call(G.shut_3318, undefined, t183864, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t183862, NM(169), SITE(118054), t183863, uint32_t(2)); }); });
for (Walk t183865(listed({Value((-1.0)), Value(1.0)})); t183865.next();) { Value s2_77764 = t183865.now();
{
(void)({ const Value t183866 = P14_77754; ({ const Value t183867[] = {({ const Value t183868[] = {Value((num(s2_77764) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3320, undefined, t183868, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t183866, NM(154), SITE(118055), t183867, uint32_t(3)); }); });
(void)({ const Value t183869 = P14_77754; ({ const Value t183870[] = {Value((num(s2_77764) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t183869, NM(709), SITE(118056), t183870, uint32_t(5)); }); });
(void)({ const Value t183871 = P14_77754; ({ const Value t183872[] = {({ const Value t183873[] = {Value((num(s2_77764) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3320, undefined, t183873, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t183871, NM(156), SITE(118057), t183872, uint32_t(4)); }); });
}
}
(void)({ const Value t183874 = P14_77754; ({ const Value t183875[] = {({ const Value t183876[] = {TX(9321)}; call(G.run4_3319, undefined, t183876, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t183874, NM(1709), SITE(118058), t183875, uint32_t(4)); }); });
return undefined;
}
// box6 112380
Value w13254(const Call& c) { (void)c;     Value x_78148 = c[0]; Value y_78149 = c[1]; Value w_78150 = c[2]; Value h4_78151 = c[3]; Value t188300 = c[4]; if (t188300.undef()) t188300 = Value(0.0); Value r_78152 = t188300; 
return glue({TX(2295), add(Value((num(x_78148) - (num(w_78150) / 2.0))), r_78152), TX(25), Value((num(y_78149) - (num(h4_78151) / 2.0))), TX(2300), Value((num(w_78150) - (2.0 * num(r_78152)))), TX(2386), r_78152, TX(2387), r_78152, TX(25), r_78152, TX(2301), Value((num(h4_78151) - (2.0 * num(r_78152)))), TX(8349), r_78152, TX(183), Value((-num(r_78152))), TX(25), r_78152, TX(2300), Value(((2.0 * num(r_78152)) - num(w_78150))), TX(2386), Value((-num(r_78152))), TX(2387), Value((-num(r_78152))), TX(25), Value((-num(r_78152))), TX(2301), Value(((2.0 * num(r_78152)) - num(h4_78151))), TX(8349), Value((-num(r_78152))), TX(183), r_78152, TX(25), Value((-num(r_78152))), TX(2297)});
}
// dash 116811
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79313 = c[0]; 
(void)({ const Value t195910 = P14_79313; ({ const Value t195911[] = {TX(11723), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t195910, NM(154), SITE(122513), t195911, uint32_t(2)); }); });
(void)({ const Value t195912 = P14_79313; ({ const Value t195913[] = {TX(11724), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t195912, NM(192), SITE(122514), t195913, uint32_t(4)); }); });
(void)({ const Value t195914 = P14_79313; ({ const Value t195915[] = {TX(11725), Value(0.3), TX(1551), Value(0.16)}; invoke(t195914, NM(156), SITE(122515), t195915, uint32_t(4)); }); });
Value H5_79314 = TX(11726);
(void)({ const Value t195916 = P14_79313; ({ const Value t195917[] = {H5_79314, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t195916, NM(154), SITE(122516), t195917, uint32_t(2)); }); });
(void)({ const Value t195918 = P14_79313; ({ const Value t195919[] = {TX(11727), Value(0.5), TX(1408), Value(0.9)}; invoke(t195918, NM(156), SITE(122517), t195919, uint32_t(4)); }); });
(void)({ const Value t195920 = P14_79313; ({ const Value t195921[] = {TX(11728), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t195920, NM(154), SITE(122518), t195921, uint32_t(2)); }); });
(void)({ const Value t195922 = P14_79313; ({ const Value t195923[] = {({ const Value t195924[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t195924, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t195922, NM(154), SITE(122519), t195923, uint32_t(2)); }); });
for (Walk t195925(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t195925.next();) { const Value t195926 = listOf(t195925.now()); Value y_79316 = element(t195926, 0.0); Value h4_79317 = element(t195926, 1.0);
{
(void)({ const Value t195927 = P14_79313; ({ const Value t195928[] = {({ const Value t195929[] = {Value((-39.6)), y_79316, Value(11.4), h4_79317, Value(0.4)}; call(G.box6_3371, undefined, t195929, uint32_t(5)); }), TX(1408)}; invoke(t195927, NM(154), SITE(122520), t195928, uint32_t(2)); }); });
(void)({ const Value t195930 = P14_79313; ({ const Value t195931[] = {({ const Value t195932[] = {Value((-39.6)), y_79316, Value(11.4), h4_79317, Value(0.4)}; call(G.box6_3371, undefined, t195932, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195930, NM(156), SITE(122521), t195931, uint32_t(4)); }); });
{ double k_79318 = 0.0;
for (; (k_79318 < 4.0); (k_79318 = (k_79318 + 1.0))) {
(void)({ const Value t195934 = P14_79313; ({ const Value t195935[] = {glue({TX(11416), Value(({ double t195937 = ((num(y_79316) - (num(h4_79317) / 2.0)) + 1.0); (t195937 + (({ double t195936 = k_79318; (t195936 * (num(h4_79317) - 1.0)); }) / 3.4)); })), TX(11729)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t195934, NM(156), SITE(122522), t195935, uint32_t(4)); }); });
} }
{ double k_79319 = 0.0;
for (; (k_79319 < 4.0); (k_79319 = (k_79319 + 1.0))) {
(void)({ const Value t195939 = P14_79313; ({ const Value t195940[] = {glue({TX(2295), Value(((-43.4) + (k_79319 * 2.6))), TX(25), Value(((num(y_79316) - (num(h4_79317) / 2.0)) + 0.4)), TX(2301), Value((num(h4_79317) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t195939, NM(156), SITE(122523), t195940, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195941 = P14_79313; ({ const Value t195942[] = {({ const Value t195943[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3371, undefined, t195943, uint32_t(5)); }), TX(1408)}; invoke(t195941, NM(154), SITE(122524), t195942, uint32_t(2)); }); });
(void)({ const Value t195944 = P14_79313; ({ const Value t195945[] = {({ const Value t195946[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3371, undefined, t195946, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195944, NM(156), SITE(122525), t195945, uint32_t(4)); }); });
(void)({ const Value t195947 = P14_79313; ({ const Value t195948[] = {({ const Value t195949[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3370, undefined, t195949, uint32_t(3)); }), TX(1408)}; invoke(t195947, NM(154), SITE(122526), t195948, uint32_t(2)); }); });
(void)({ const Value t195950 = P14_79313; ({ const Value t195951[] = {({ const Value t195952[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3370, undefined, t195952, uint32_t(3)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t195950, NM(156), SITE(122527), t195951, uint32_t(4)); }); });
(void)({ const Value t195953 = P14_79313; ({ const Value t195954[] = {TX(11730), Value(0.5), TX(2336), Value(0.8)}; invoke(t195953, NM(156), SITE(122528), t195954, uint32_t(4)); }); });
(void)({ const Value t195955 = P14_79313; ({ const Value t195956[] = {({ const Value t195957[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195957, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t195955, NM(154), SITE(122529), t195956, uint32_t(2)); }); });
(void)({ const Value t195958 = P14_79313; ({ const Value t195959[] = {({ const Value t195960[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195960, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t195958, NM(156), SITE(122530), t195959, uint32_t(4)); }); });
(void)({ const Value t195961 = P14_79313; ({ const Value t195962[] = {TX(11731), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t195961, NM(154), SITE(122531), t195962, uint32_t(3)); }); });
for (Walk t195963(listed({Value(25.4)})); t195963.next();) { Value x_79320 = t195963.now();
{
(void)({ const Value t195964 = P14_79313; ({ const Value t195965[] = {({ const Value t195966[] = {x_79320, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195966, uint32_t(5)); }), TX(1408)}; invoke(t195964, NM(154), SITE(122532), t195965, uint32_t(2)); }); });
(void)({ const Value t195967 = P14_79313; ({ const Value t195968[] = {({ const Value t195969[] = {x_79320, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195969, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195967, NM(156), SITE(122533), t195968, uint32_t(4)); }); });
}
}
(void)({ const Value t195970 = P14_79313; ({ const Value t195971[] = {({ const Value t195972[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box6_3371, undefined, t195972, uint32_t(5)); }), TX(1408)}; invoke(t195970, NM(154), SITE(122534), t195971, uint32_t(2)); }); });
for (Walk t195973(listed({Value(35.2), Value(47.6)})); t195973.next();) { Value x_79321 = t195973.now();
{
{ double k_79322 = 0.0;
for (; (k_79322 < 5.0); (k_79322 = (k_79322 + 1.0))) {
(void)({ const Value t195975 = P14_79313; ({ const Value t195976[] = {glue({TX(2295), Value((num(x_79321) - 5.6)), TX(25), Value(((-28.6) + (k_79322 * 1.3))), TX(11732)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t195975, NM(156), SITE(122535), t195976, uint32_t(4)); }); });
} }
{ double k_79323 = 0.0;
for (; (k_79323 < 4.0); (k_79323 = (k_79323 + 1.0))) {
(void)({ const Value t195978 = P14_79313; ({ const Value t195979[] = {glue({TX(2295), Value(({ double t195980 = (num(x_79321) - 4.2); (t195980 + (k_79323 * 2.8)); })), TX(11733)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t195978, NM(156), SITE(122536), t195979, uint32_t(4)); }); });
} }
}
}
for (Walk t195981(listed({Value(32.0), Value(40.6), Value(49.4)})); t195981.next();) { Value x_79324 = t195981.now();
{
(void)({ const Value t195982 = P14_79313; ({ const Value t195983[] = {({ const Value t195984[] = {x_79324, Value((-34.4)), Value(2.7)}; call(G.ell_3370, undefined, t195984, uint32_t(3)); }), TX(1408)}; invoke(t195982, NM(154), SITE(122537), t195983, uint32_t(2)); }); });
(void)({ const Value t195985 = P14_79313; ({ const Value t195986[] = {({ const Value t195987[] = {x_79324, Value((-34.4)), Value(2.7)}; call(G.ell_3370, undefined, t195987, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t195985, NM(156), SITE(122538), t195986, uint32_t(4)); }); });
(void)({ const Value t195988 = P14_79313; ({ const Value t195989[] = {glue({TX(2295), x_79324, TX(11734)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195988, NM(156), SITE(122539), t195989, uint32_t(4)); }); });
}
}
(void)({ const Value t195990 = P14_79313; ({ const Value t195991[] = {({ const Value t195992[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3371, undefined, t195992, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t195990, NM(154), SITE(122540), t195991, uint32_t(2)); }); });
(void)({ const Value t195993 = P14_79313; ({ const Value t195994[] = {({ const Value t195995[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3371, undefined, t195995, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195993, NM(156), SITE(122541), t195994, uint32_t(4)); }); });
(void)({ const Value t195996 = P14_79313; ({ const Value t195997[] = {({ const Value t195998[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box6_3371, undefined, t195998, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t195996, NM(154), SITE(122542), t195997, uint32_t(2)); }); });
for (Walk t195999(listed({Value(31.4), Value(50.6)})); t195999.next();) { Value x_79325 = t195999.now();
{
(void)({ const Value t196000 = P14_79313; ({ const Value t196001[] = {({ const Value t196002[] = {x_79325, Value((-41.4)), Value(1.7)}; call(G.ell_3370, undefined, t196002, uint32_t(3)); }), TX(2318)}; invoke(t196000, NM(154), SITE(122543), t196001, uint32_t(2)); }); });
}
}
{ double k_79326 = 0.0;
for (; (k_79326 < 5.0); (k_79326 = (k_79326 + 1.0))) {
(void)({ const Value t196004 = P14_79313; ({ const Value t196005[] = {({ const Value t196006[] = {Value((36.4 + (k_79326 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t196006, uint32_t(5)); }), TX(2318)}; invoke(t196004, NM(154), SITE(122544), t196005, uint32_t(2)); }); });
} }
(void)({ const Value t196007 = P14_79313; ({ const Value t196008[] = {({ const Value t196009[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box6_3371, undefined, t196009, uint32_t(5)); }), TX(1408)}; invoke(t196007, NM(154), SITE(122545), t196008, uint32_t(2)); }); });
Value G14_79315 = TX(11735);
(void)({ const Value t196010 = P14_79313; ({ const Value t196011[] = {G14_79315, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t196010, NM(192), SITE(122546), t196011, uint32_t(4)); }); });
(void)({ const Value t196012 = P14_79313; ({ const Value t196013[] = {G14_79315, Value(0.45), TX(1408), Value(0.7)}; invoke(t196012, NM(156), SITE(122547), t196013, uint32_t(4)); }); });
(void)({ const Value t196014 = P14_79313; ({ const Value t196015[] = {({ const Value t196016[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box6_3371, undefined, t196016, uint32_t(5)); }), TX(1408)}; invoke(t196014, NM(154), SITE(122548), t196015, uint32_t(2)); }); });
(void)({ const Value t196017 = P14_79313; ({ const Value t196018[] = {({ const Value t196019[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t196019, uint32_t(5)); }), TX(1408)}; invoke(t196017, NM(154), SITE(122549), t196018, uint32_t(2)); }); });
{ double k_79327 = 0.0;
for (; (k_79327 < 4.0); (k_79327 = (k_79327 + 1.0))) {
(void)({ const Value t196021 = P14_79313; ({ const Value t196022[] = {glue({TX(11736), Value(((-28.6) + (k_79327 * 1.3))), TX(9537)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t196021, NM(156), SITE(122550), t196022, uint32_t(4)); }); });
} }
(void)({ const Value t196023[] = {P14_79313, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3376, undefined, t196023, uint32_t(5)); });
return undefined;
}
// rear 118668
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79751 = c[0]; 
Value T4_79752 = ({ const Value t199460[] = {P14_79751}; call(G.top_3469, undefined, t199460, uint32_t(1)); });
(void)({ const Value t199461 = P14_79751; ({ const Value t199462[] = {({ const Value t199463[] = {TX(12375)}; call(G.half2_3316, undefined, t199463, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199461, NM(154), SITE(123754), t199462, uint32_t(2)); }); });
(void)({ const Value t199464 = P14_79751; ({ const Value t199465[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t199464, NM(513), SITE(123755), t199465, uint32_t(3)); }); });
for (Walk t199466(listed({Value(1.0), Value((-1.0))})); t199466.next();) { Value s2_79756 = t199466.now();
{
Value d_79757 = ({ const Value t199467[] = {glue({Value((num(s2_79756) * 15.0)), TX(12376), Value((num(s2_79756) * 20.0)), TX(12377), Value((num(s2_79756) * 58.0)), TX(8382), Value((num(s2_79756) * 60.0)), TX(12378)})}; call(G.shut_3318, undefined, t199467, uint32_t(1)); });
(void)({ const Value t199468 = P14_79751; ({ const Value t199469[] = {d_79757, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199468, NM(192), SITE(123756), t199469, uint32_t(4)); }); });
}
}
(void)({ const Value t199470 = P14_79751; ({ const Value t199471[] = {TX(12379), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t199470, NM(1709), SITE(123757), t199471, uint32_t(4)); }); });
(void)({ const Value t199472 = P14_79751; ({ const Value t199473[] = {TX(12380), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199472, NM(1709), SITE(123758), t199473, uint32_t(4)); }); });
Value G14_79753 = ({ const Value t199474[] = {TX(12381)}; call(G.half2_3316, undefined, t199474, uint32_t(1)); });
(void)({ const Value t199475 = P14_79751; ({ const Value t199476[] = {G14_79753, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199475, NM(154), SITE(123759), t199476, uint32_t(2)); }); });
(void)({ const Value t199477 = P14_79751; ({ const Value t199478[] = {G14_79753, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199477, NM(192), SITE(123760), t199478, uint32_t(4)); }); });
(void)({ const Value t199479 = P14_79751; ({ const Value t199480[] = {G14_79753, Value(0.5), TX(1408), Value(0.8)}; invoke(t199479, NM(156), SITE(123761), t199480, uint32_t(4)); }); });
(void)({ const Value t199481 = P14_79751; ({ const Value t199482[] = {({ const Value t199483[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3320, undefined, t199483, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t199481, NM(154), SITE(123762), t199482, uint32_t(2)); }); });
(void)({ const Value t199484 = P14_79751; ({ const Value t199485[] = {({ const Value t199486[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3320, undefined, t199486, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t199484, NM(156), SITE(123763), t199485, uint32_t(4)); }); });
(void)({ const Value t199487 = P14_79751; ({ const Value t199488[] = {TX(12382), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199487, NM(1709), SITE(123764), t199488, uint32_t(4)); }); });
(void)({ const Value t199489 = P14_79751; ({ const Value t199490[] = {TX(12383), Value(0.5), TX(1551), Value(0.3)}; invoke(t199489, NM(1709), SITE(123765), t199490, uint32_t(4)); }); });
(void)({ const Value t199491 = P14_79751; ({ const Value t199492[] = {TX(12384), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t199491, NM(1709), SITE(123766), t199492, uint32_t(4)); }); });
(void)({ const Value t199493 = P14_79751; ({ const Value t199494[] = {({ const Value t199495[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box5_3321, undefined, t199495, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199493, NM(154), SITE(123767), t199494, uint32_t(2)); }); });
(void)({ const Value t199496 = P14_79751; ({ const Value t199497[] = {TX(12385), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199496, NM(169), SITE(123768), t199497, uint32_t(2)); }); });
(void)({ const Value t199498 = P14_79751; ({ const Value t199499[] = {({ const Value t199500[] = {TX(12386)}; call(G.shut_3318, undefined, t199500, uint32_t(1)); }), TX(1430)}; invoke(t199498, NM(169), SITE(123769), t199499, uint32_t(2)); }); });
(void)({ const Value t199501 = P14_79751; ({ const Value t199502[] = {({ const Value t199503[] = {TX(12386)}; call(G.shut_3318, undefined, t199503, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t199501, NM(1710), SITE(123770), t199502, uint32_t(4)); }); });
(void)({ const Value t199504 = P14_79751; ({ const Value t199505[] = {({ const Value t199506[] = {TX(12387)}; call(G.run4_3319, undefined, t199506, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199504, NM(1709), SITE(123771), t199505, uint32_t(4)); }); });
(void)({ const Value t199507 = P14_79751; ({ const Value t199508[] = {({ const Value t199509[] = {TX(12388)}; call(G.shut_3318, undefined, t199509, uint32_t(1)); }), TX(1430), Value(0.42)}; invoke(t199507, NM(169), SITE(123772), t199508, uint32_t(3)); }); });
Value D9_79754 = ({ const Value t199510[] = {TX(12389)}; call(G.half2_3316, undefined, t199510, uint32_t(1)); });
(void)({ const Value t199511 = P14_79751; ({ const Value t199512[] = {D9_79754, T4_79752}; invoke(t199511, NM(154), SITE(123773), t199512, uint32_t(2)); }); });
(void)({ const Value t199513 = P14_79751; ({ const Value t199514[] = {D9_79754, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.18), TX(1408), Value(0.08)}), listed({Value(0.5), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.32)})})}; invoke(t199513, NM(192), SITE(123774), t199514, uint32_t(4)); }); });
(void)({ const Value t199515 = P14_79751; ({ const Value t199516[] = {D9_79754, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.04)}), listed({Value(0.3), TX(1408), Value(0.14)}), listed({Value(0.42), TX(1551), Value(0.04)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.58), TX(1551), Value(0.04)}), listed({Value(0.7), TX(1408), Value(0.14)}), listed({Value(0.84), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t199515, NM(1708), SITE(123775), t199516, uint32_t(4)); }); });
(void)({ const Value t199517 = P14_79751; ({ const Value t199518[] = {({ const Value t199519[] = {TX(12390)}; call(G.run4_3319, undefined, t199519, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.45)}; invoke(t199517, NM(156), SITE(123776), t199518, uint32_t(4)); }); });
(void)({ const Value t199520 = P14_79751; ({ const Value t199521[] = {({ const Value t199522[] = {TX(12391)}; call(G.run4_3319, undefined, t199522, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.45)}; invoke(t199520, NM(156), SITE(123777), t199521, uint32_t(4)); }); });
(void)({ const Value t199523 = P14_79751; ({ const Value t199524[] = {({ const Value t199525[] = {TX(12392)}; call(G.shut_3318, undefined, t199525, uint32_t(1)); }), TX(1408), Value(0.5)}; invoke(t199523, NM(169), SITE(123778), t199524, uint32_t(3)); }); });
Value L2_79755 = ({ const Value t199526[] = {TX(12393)}; call(G.half2_3316, undefined, t199526, uint32_t(1)); });
(void)({ const Value t199527 = P14_79751; ({ const Value t199528[] = {L2_79755, T4_79752}; invoke(t199527, NM(154), SITE(123779), t199528, uint32_t(2)); }); });
(void)({ const Value t199529 = P14_79751; ({ const Value t199530[] = {L2_79755, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t199529, NM(192), SITE(123780), t199530, uint32_t(4)); }); });
(void)({ const Value t199531 = P14_79751; ({ const Value t199532[] = {({ const Value t199533[] = {TX(12394)}; call(G.half2_3316, undefined, t199533, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199531, NM(154), SITE(123781), t199532, uint32_t(2)); }); });
(void)({ const Value t199534 = P14_79751; ({ const Value t199535[] = {({ const Value t199536[] = {TX(12394)}; call(G.half2_3316, undefined, t199536, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t199534, NM(192), SITE(123782), t199535, uint32_t(4)); }); });
{ double x_79758 = 5.0;
for (; (x_79758 < 86.0); (void)(x_79758 = (x_79758 + 10.0))) {
(void)({ const Value t199538 = P14_79751; ({ const Value t199539[] = {({ const Value t199540[] = {Value(x_79758), Value(63.0), Value(0.5)}; call(G.ov2_3320, undefined, t199540, uint32_t(3)); }), TX(1408), Value(0.7)}; invoke(t199538, NM(169), SITE(123783), t199539, uint32_t(3)); }); });
} }
(void)({ const Value t199541 = P14_79751; ({ const Value t199542[] = {({ const Value t199543[] = {TX(12394)}; call(G.half2_3316, undefined, t199543, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t199541, NM(156), SITE(123784), t199542, uint32_t(4)); }); });
(void)({ const Value t199544 = P14_79751; ({ const Value t199545[] = {({ const Value t199546[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box5_3321, undefined, t199546, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199544, NM(169), SITE(123785), t199545, uint32_t(2)); }); });
(void)({ const Value t199547 = P14_79751; ({ const Value t199548[] = {TX(1711), ({ const Value t199549[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199549, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t199547, NM(217), SITE(123786), t199548, uint32_t(3)); }); });
(void)({ const Value t199550 = P14_79751; ({ const Value t199551[] = {TX(23), ({ const Value t199552[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199552, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t199550, NM(217), SITE(123787), t199551, uint32_t(3)); }); });
(void)({ const Value t199553 = P14_79751; ({ const Value t199554[] = {({ const Value t199555[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199555, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199553, NM(1709), SITE(123788), t199554, uint32_t(4)); }); });
(void)({ const Value t199556 = P14_79751; ({ const Value t199557[] = {({ const Value t199558[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3320, undefined, t199558, uint32_t(3)); }), TX(1408)}; invoke(t199556, NM(154), SITE(123789), t199557, uint32_t(2)); }); });
(void)({ const Value t199559 = P14_79751; ({ const Value t199560[] = {TX(1588), ({ const Value t199561[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3320, undefined, t199561, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t199559, NM(217), SITE(123790), t199560, uint32_t(3)); }); });
if (!truthy(get(get(P14_79751, NM(80), SITE(123791)), NM(946), SITE(123792)))) {
{
(void)({ const Value t199562 = P14_79751; ({ const Value t199563[] = {TX(12395), T4_79752}; invoke(t199562, NM(169), SITE(123793), t199563, uint32_t(2)); }); });
(void)({ const Value t199564 = P14_79751; ({ const Value t199565[] = {TX(12395), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199564, NM(1710), SITE(123794), t199565, uint32_t(4)); }); });
(void)({ const Value t199566 = P14_79751; ({ const Value t199567[] = {TX(12396), TX(1430)}; invoke(t199566, NM(169), SITE(123795), t199567, uint32_t(2)); }); });
(void)({ const Value t199568 = P14_79751; ({ const Value t199569[] = {TX(12397), Value(2.4), TX(1408)}; invoke(t199568, NM(1709), SITE(123796), t199569, uint32_t(3)); }); });
(void)({ const Value t199570 = P14_79751; ({ const Value t199571[] = {TX(12398), Value(1.1), TX(1408)}; invoke(t199570, NM(1709), SITE(123797), t199571, uint32_t(3)); }); });
Value W6_79759 = TX(12399);
(void)({ const Value t199572 = P14_79751; ({ const Value t199573[] = {W6_79759, TX(1430)}; invoke(t199572, NM(154), SITE(123798), t199573, uint32_t(2)); }); });
(void)({ const Value t199574 = P14_79751; ({ const Value t199575[] = {W6_79759, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.5)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(0.94), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t199574, NM(192), SITE(123799), t199575, uint32_t(4)); }); });
(void)({ const Value t199576 = P14_79751; ({ const Value t199577[] = {W6_79759, Value(0.4), TX(2299), Value(0.7)}; invoke(t199576, NM(156), SITE(123800), t199577, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 119086
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79855 = c[0]; 
Value B8_79856 = ({ const Value t200200[] = {G.E44_3475}; call(G.half2_3316, undefined, t200200, uint32_t(1)); });
(void)({ const Value t200201 = P14_79855; ({ const Value t200202[] = {B8_79856, TX(1430)}; invoke(t200201, NM(154), SITE(124022), t200202, uint32_t(2)); }); });
(void)({ const Value t200203 = P14_79855; ({ const Value t200204[] = {B8_79856, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200203, NM(192), SITE(124023), t200204, uint32_t(4)); }); });
(void)({ const Value t200205 = P14_79855; ({ const Value t200206[] = {({ const Value t200207[] = {TX(12535)}; call(G.run4_3319, undefined, t200207, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t200205, NM(1709), SITE(124024), t200206, uint32_t(4)); }); });
if (!truthy(get(get(P14_79855, NM(80), SITE(124025)), NM(514), SITE(124026)))) {
{
(void)({ const Value t200208 = P14_79855; ({ const Value t200209[] = {({ const Value t200210[] = {TX(12536)}; call(G.half2_3316, undefined, t200210, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t200208, NM(154), SITE(124027), t200209, uint32_t(2)); }); });
(void)({ const Value t200211 = P14_79855; ({ const Value t200212[] = {({ const Value t200213[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3320, undefined, t200213, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200211, NM(154), SITE(124028), t200212, uint32_t(2)); }); });
(void)({ const Value t200214 = P14_79855; ({ const Value t200215[] = {({ const Value t200216[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3320, undefined, t200216, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200214, NM(192), SITE(124029), t200215, uint32_t(4)); }); });
}
}
(void)({ const Value t200217 = P14_79855; ({ const Value t200218[] = {({ const Value t200219[] = {TX(12537)}; call(G.half2_3316, undefined, t200219, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t200217, NM(154), SITE(124030), t200218, uint32_t(2)); }); });
if (!truthy(get(get(P14_79855, NM(80), SITE(124031)), NM(946), SITE(124032)))) {
{
(void)({ const Value t200220 = P14_79855; ({ const Value t200221[] = {({ const Value t200222[] = {TX(12538)}; call(G.run4_3319, undefined, t200222, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200220, NM(156), SITE(124033), t200221, uint32_t(4)); }); });
(void)({ const Value t200223 = P14_79855; ({ const Value t200224[] = {({ const Value t200225[] = {TX(12539)}; call(G.run4_3319, undefined, t200225, uint32_t(1)); }), Value(0.9), TX(1551), Value(0.75)}; invoke(t200223, NM(156), SITE(124034), t200224, uint32_t(4)); }); });
}
}
(void)({ const Value t200226 = P14_79855; ({ const Value t200227[] = {({ const Value t200228[] = {TX(12540)}; call(G.half2_3316, undefined, t200228, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t200226, NM(154), SITE(124035), t200227, uint32_t(2)); }); });
for (Walk t200229(listed({Value(1.0), Value((-1.0))})); t200229.next();) { Value s2_79859 = t200229.now();
{
Value c2_79860 = ({ const Value t200230[] = {glue({Value((num(s2_79859) * 13.0)), TX(12541), Value((num(s2_79859) * 25.4)), TX(12542), Value((num(s2_79859) * 30.6)), TX(12541), Value((num(s2_79859) * 18.6)), TX(12543)})}; call(G.shut_3318, undefined, t200230, uint32_t(1)); });
(void)({ const Value t200231 = P14_79855; ({ const Value t200232[] = {c2_79860, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200231, NM(154), SITE(124036), t200232, uint32_t(2)); }); });
(void)({ const Value t200233 = P14_79855; ({ const Value t200234[] = {c2_79860, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200233, NM(192), SITE(124037), t200234, uint32_t(4)); }); });
(void)({ const Value t200235 = P14_79855; ({ const Value t200236[] = {c2_79860, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t200235, NM(156), SITE(124038), t200236, uint32_t(4)); }); });
for (Walk t200237(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t200237.next();) { const Value t200238 = listOf(t200237.now()); Value x_79861 = element(t200238, 0.0); Value y_79862 = element(t200238, 1.0);
(void)({ const Value t200239 = P14_79855; ({ const Value t200240[] = {({ const Value t200241[] = {Value((num(s2_79859) * num(x_79861))), y_79862, Value(0.7)}; call(G.ov2_3320, undefined, t200241, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t200239, NM(154), SITE(124039), t200240, uint32_t(2)); }); });
}
(void)({ const Value t200242 = P14_79855; ({ const Value t200243[] = {({ const Value t200244[] = {Value((num(s2_79859) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3320, undefined, t200244, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t200242, NM(154), SITE(124040), t200243, uint32_t(2)); }); });
(void)({ const Value t200245 = P14_79855; ({ const Value t200246[] = {({ const Value t200247[] = {Value((num(s2_79859) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3320, undefined, t200247, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t200245, NM(154), SITE(124041), t200246, uint32_t(2)); }); });
(void)({ const Value t200248 = P14_79855; ({ const Value t200249[] = {({ const Value t200250[] = {Value((num(s2_79859) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3320, undefined, t200250, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t200248, NM(156), SITE(124042), t200249, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_79855; ({ const Value t200252[] = {({ const Value t200253[] = {Value(((num(s2_79859) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box5_3321, undefined, t200253, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t200251, NM(192), SITE(124043), t200252, uint32_t(4)); }); });
}
}
for (Walk t200254(listed({Value(1.0), Value((-1.0))})); t200254.next();) { Value s2_79863 = t200254.now();
{
(void)({ const Value t200255 = P14_79855; ({ const Value t200256[] = {glue({TX(2295), Value((num(s2_79863) * 34.0)), TX(12544), Value((num(s2_79863) * 43.0)), TX(12545)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t200255, NM(1709), SITE(124044), t200256, uint32_t(4)); }); });
{ double i_79864 = 0.0;
for (; (i_79864 < 7.0); (i_79864 = (i_79864 + 1.0))) {
(void)({ const Value t200258 = P14_79855; ({ const Value t200259[] = {glue({TX(2295), Value((num(s2_79863) * (31.4 + (i_79864 * 1.35)))), TX(25), Value((47.4 - (i_79864 * 3.9))), TX(2296), Value((num(s2_79863) * (39.0 + (i_79864 * 1.35)))), TX(25), Value((49.0 - (i_79864 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t200258, NM(1709), SITE(124045), t200259, uint32_t(4)); }); });
} }
(void)({ const Value t200260[] = {P14_79855, Value((num(s2_79863) * 12.0)), Value(54.0), Value((num(s2_79863) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3477, undefined, t200260, uint32_t(6)); });
(void)({ const Value t200261[] = {P14_79855, Value((num(s2_79863) * 15.0)), Value(33.0), Value((num(s2_79863) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3477, undefined, t200261, uint32_t(6)); });
(void)({ const Value t200262 = P14_79855; ({ const Value t200263[] = {({ const Value t200264[] = {Value((num(s2_79863) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3320, undefined, t200264, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200262, NM(169), SITE(124046), t200263, uint32_t(2)); }); });
(void)({ const Value t200265 = P14_79855; ({ const Value t200266[] = {({ const Value t200267[] = {Value((num(s2_79863) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3320, undefined, t200267, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200265, NM(169), SITE(124047), t200266, uint32_t(2)); }); });
(void)({ const Value t200268[] = {P14_79855, Value((num(s2_79863) * 12.0)), Value(17.0), Value((num(s2_79863) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3477, undefined, t200268, uint32_t(6)); });
(void)({ const Value t200269[] = {P14_79855, Value((num(s2_79863) * 14.0)), Value(24.0), Value((num(s2_79863) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3477, undefined, t200269, uint32_t(6)); });
(void)({ const Value t200270[] = {P14_79855, Value((num(s2_79863) * 57.0)), Value(53.0), Value((num(s2_79863) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3477, undefined, t200270, uint32_t(6)); });
}
}
Value G14_79857 = ({ const Value t200271[] = {TX(12546)}; call(G.half2_3316, undefined, t200271, uint32_t(1)); });
(void)({ const Value t200272 = P14_79855; ({ const Value t200273[] = {G14_79857, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t200272, NM(154), SITE(124048), t200273, uint32_t(2)); }); });
(void)({ const Value t200274 = P14_79855; ({ const Value t200275[] = {G14_79857, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200274, NM(192), SITE(124049), t200275, uint32_t(4)); }); });
(void)({ const Value t200276 = P14_79855; ({ const Value t200277[] = {G14_79857, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.45)})})}; invoke(t200276, NM(1708), SITE(124050), t200277, uint32_t(4)); }); });
(void)({ const Value t200278 = P14_79855; ({ const Value t200279[] = {G14_79857, Value(0.5), TX(1408), Value(0.8)}; invoke(t200278, NM(156), SITE(124051), t200279, uint32_t(4)); }); });
for (Walk t200280(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t200280.next();) { Value x_79865 = t200280.now();
(void)({ const Value t200281 = P14_79855; ({ const Value t200282[] = {glue({TX(2295), x_79865, TX(12547)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t200281, NM(1709), SITE(124052), t200282, uint32_t(4)); }); });
}
for (Walk t200283(listed({Value(23.6), Value(31.0), Value(38.6)})); t200283.next();) { Value y_79866 = t200283.now();
(void)({ const Value t200284 = P14_79855; ({ const Value t200285[] = {glue({TX(12548), y_79866, TX(12549)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t200284, NM(1709), SITE(124053), t200285, uint32_t(4)); }); });
}
for (Walk t200286(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t200286.next();) { const Value t200287 = listOf(t200286.now()); Value x_79867 = element(t200287, 0.0); Value y_79868 = element(t200287, 1.0);
(void)({ const Value t200288 = P14_79855; ({ const Value t200289[] = {({ const Value t200290[] = {x_79867, y_79868, Value(0.9)}; call(G.ov2_3320, undefined, t200290, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200288, NM(154), SITE(124054), t200289, uint32_t(2)); }); });
}
Value C3_79858 = ({ const Value t200291[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box5_3321, undefined, t200291, uint32_t(5)); });
(void)({ const Value t200292 = P14_79855; ({ const Value t200293[] = {C3_79858, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t200292, NM(154), SITE(124055), t200293, uint32_t(2)); }); });
(void)({ const Value t200294 = P14_79855; ({ const Value t200295[] = {C3_79858, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1408), Value(0.0)})})}; invoke(t200294, NM(192), SITE(124056), t200295, uint32_t(4)); }); });
(void)({ const Value t200296 = P14_79855; ({ const Value t200297[] = {C3_79858, Value(0.4), TX(1408), Value(0.6)}; invoke(t200296, NM(156), SITE(124057), t200297, uint32_t(4)); }); });
(void)({ const Value t200298 = P14_79855; ({ const Value t200299[] = {TX(12550), Value(1.0), TX(1408), Value(0.85)}; invoke(t200298, NM(1709), SITE(124058), t200299, uint32_t(4)); }); });
(void)({ const Value t200300 = P14_79855; ({ const Value t200301[] = {({ const Value t200302[] = {TX(12551)}; call(G.run4_3319, undefined, t200302, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200300, NM(156), SITE(124059), t200301, uint32_t(4)); }); });
(void)({ const Value t200303 = P14_79855; ({ const Value t200304[] = {({ const Value t200305[] = {TX(12552)}; call(G.run4_3319, undefined, t200305, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200303, NM(156), SITE(124060), t200304, uint32_t(4)); }); });
(void)({ const Value t200306 = P14_79855; ({ const Value t200307[] = {({ const Value t200308[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3320, undefined, t200308, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200306, NM(154), SITE(124061), t200307, uint32_t(2)); }); });
(void)({ const Value t200309 = P14_79855; ({ const Value t200310[] = {TX(1405), ({ const Value t200311[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3320, undefined, t200311, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t200309, NM(217), SITE(124062), t200310, uint32_t(3)); }); });
if (!truthy(get(get(P14_79855, NM(80), SITE(124063)), NM(946), SITE(124064)))) {
for (Walk t200312(listed({Value(1.0), Value((-1.0))})); t200312.next();) { Value s2_79869 = t200312.now();
{
(void)({ const Value t200313 = P14_79855; ({ const Value t200314[] = {glue({TX(2295), Value((num(s2_79869) * 14.0)), TX(12553), Value((num(s2_79869) * 24.0)), TX(12554)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200313, NM(1709), SITE(124065), t200314, uint32_t(4)); }); });
(void)({ const Value t200315 = P14_79855; ({ const Value t200316[] = {glue({TX(2295), Value((num(s2_79869) * 13.4)), TX(12555), Value((num(s2_79869) * 23.0)), TX(12554)}), Value(1.4), TX(1551), Value(0.5)}; invoke(t200315, NM(1709), SITE(124066), t200316, uint32_t(4)); }); });
}
}
}
(void)({ const Value t200317 = P14_79855; ({ const Value t200318[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t200317, NM(709), SITE(124067), t200318, uint32_t(3)); }); });
(void)({ const Value t200319 = P14_79855; ({ const Value t200320[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t200319, NM(513), SITE(124068), t200320, uint32_t(3)); }); });
(void)({ const Value t200321 = P14_79855; ({ const Value t200322[] = {({ const Value t200323[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box5_3321, undefined, t200323, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t200321, NM(1710), SITE(124069), t200322, uint32_t(4)); }); });
{ double y_79870 = 5.0;
for (; (y_79870 < 68.0); (void)(y_79870 = (y_79870 + 4.2))) {
for (Walk t200325(listed({Value(66.0), Value(74.4), Value(82.8)})); t200325.next();) { Value x_79871 = t200325.now();
(void)({ const Value t200326 = P14_79855; ({ const Value t200327[] = {glue({TX(2295), x_79871, TX(25), Value(y_79870), TX(12556)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t200326, NM(1709), SITE(124070), t200327, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 119464
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80083 = c[0]; Value L2_80084 = c[1]; Value X_80085 = c[2]; 
const Value t200942 = listOf(({ const Value t200941[] = {P14_80083, L2_80084, X_80085, made(SHAPE(1897), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200941, uint32_t(4)); })); Value x_80086 = element(t200942, 0.0); Value y_80087 = element(t200942, 1.0);
(void)({ const Value t200943[] = {P14_80083, ({ const Value t200944[] = {Value((num(x_80086) * 0.66)), Value(0.0), Value((num(x_80086) * 0.44)), y_80087}; call(G.between4_3493, undefined, t200944, uint32_t(4)); }), Value(0.0), y_80087, Value(0.07)}; call(G.raise_3486, undefined, t200943, uint32_t(5)); });
(void)({ const Value t200945[] = {P14_80083, ({ const Value t200946[] = {Value((num(x_80086) * 0.66)), Value(0.0), Value((num(x_80086) * 0.44)), y_80087}; call(G.two5_3491, undefined, t200946, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200945, uint32_t(3)); });
(void)({ const Value t200947[] = {P14_80083, Value((num(x_80086) * 0.34)), Value((num(L2_80084) * 0.38))}; call(G.jets_3490, undefined, t200947, uint32_t(3)); });
return undefined;
}
// draw 119519
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80119 = c[0]; Value L2_80120 = c[1]; Value X_80121 = c[2]; 
const Value t201037 = listOf(({ const Value t201036[] = {P14_80119, L2_80120, X_80121, made(SHAPE(1897), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t201036, uint32_t(4)); })); Value x_80122 = element(t201037, 0.0); Value y_80123 = element(t201037, 1.0);
(void)({ const Value t201038[] = {P14_80119, ({ const Value t201039[] = {Value((num(x_80122) * 0.5)), Value(0.0), Value((num(x_80122) * 0.38)), y_80123}; call(G.between4_3493, undefined, t201039, uint32_t(4)); }), Value(0.0), y_80123, Value(0.06)}; call(G.raise_3486, undefined, t201038, uint32_t(5)); });
(void)({ const Value t201040[] = {P14_80119, ({ const Value t201041[] = {Value((num(x_80122) * 0.5)), Value(0.0), Value((num(x_80122) * 0.38)), y_80123}; call(G.two5_3491, undefined, t201041, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201040, uint32_t(3)); });
(void)({ const Value t201042 = P14_80119; ({ const Value t201043[] = {({ const Value t201044[] = {Value(((-num(x_80122)) * 0.36)), Value((num(y_80123) - 1.5)), Value((num(x_80122) * 0.36)), add(y_80123, Value(2.0)), Value(0.8)}; call(G.box7_3488, undefined, t201044, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t201042, NM(154), SITE(124244), t201043, uint32_t(3)); }); });
return undefined;
}
// function 120157
Value w13632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_80417 = c[0]; 
(void)({ const Value t201856 = global(NM(2151), SITE(124714)); ({ const Value t201857[] = {TX(12615), get(e_80417, NM(2314), SITE(124715))}; invoke(t201856, NM(58), SITE(124716), t201857, uint32_t(2)); }); });
(void)({ const Value t201858 = self; invoke(t201858, NM(420), SITE(124717), nullptr, uint32_t(0)); });
return undefined;
}
// back4 120234
Value f13644(Value k_80438, Value s2_80439) { 
if (!truthy(k_80438)) {
return s2_80439;
}
if (truthy(s2_80439)) {
{
(void)({ const Value t201935 = k_80438; invoke(t201935, NM(3014), SITE(124809), nullptr, uint32_t(0)); });
return s2_80439;
}
}
(void)({ const Value t201937 = ({ const Value t201936 = null; set(k_80438, NM(3017), t201936, SITE(124810)); t201936; }); set(k_80438, NM(3013), t201937, SITE(124811)); t201937; });
(void)({ const Value t201938 = k_80438; ({ const Value t201939[] = {made(SHAPE(1925), {Value(1.0)})}; invoke(t201938, NM(2302), SITE(124812), t201939, uint32_t(1)); }); });
return k_80438;
}
// function 120449
Value w13653(const Call& c) { (void)c;     Value q2_80486 = c[0]; 
return element(q2_80486, 0.0);
}
// door 125431
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value D9_83003 = c[0]; 
(void)({ const Value t209295 = D9_83003; ({ const Value t209296[] = {TX(12759), Value(0.4), TX(1408), Value(0.7)}; invoke(t209295, NM(156), SITE(130493), t209296, uint32_t(4)); }); });
Value I2_83004 = TX(13000);
(void)({ const Value t209297 = D9_83003; ({ const Value t209298[] = {I2_83004, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t209297, NM(154), SITE(130494), t209298, uint32_t(2)); }); });
{ double h4_83005 = 10.0;
for (; (h4_83005 < 40.0); (void)(h4_83005 = (h4_83005 + 2.4))) {
(void)({ const Value t209300 = D9_83003; ({ const Value t209301[] = {listed({listed({Value(5.0), Value(h4_83005)}), listed({Value(60.0), Value(h4_83005)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t209300, NM(156), SITE(130495), t209301, uint32_t(4)); }); });
} }
(void)({ const Value t209302 = D9_83003; ({ const Value t209303[] = {I2_83004, Value(0.4), TX(1408), Value(0.8)}; invoke(t209302, NM(306), SITE(130496), t209303, uint32_t(4)); }); });
(void)({ const Value t209304 = D9_83003; ({ const Value t209305[] = {({ const Value t209306 = D9_83003; ({ const Value t209307[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t209306, NM(204), SITE(130497), t209307, uint32_t(5)); }); }), TX(2336), Value(0.9), Value(1.2)}; invoke(t209304, NM(154), SITE(130498), t209305, uint32_t(4)); }); });
(void)({ const Value t209308 = D9_83003; ({ const Value t209309[] = {({ const Value t209310 = D9_83003; ({ const Value t209311[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t209310, NM(204), SITE(130499), t209311, uint32_t(5)); }); }), TX(1407), Value(0.95), Value(1.0)}; invoke(t209308, NM(154), SITE(130500), t209309, uint32_t(4)); }); });
(void)({ const Value t209312 = D9_83003; ({ const Value t209313[] = {({ const Value t209314 = D9_83003; ({ const Value t209315[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t209314, NM(204), SITE(130501), t209315, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(1.0)}; invoke(t209312, NM(154), SITE(130502), t209313, uint32_t(4)); }); });
(void)({ const Value t209316 = D9_83003; ({ const Value t209317[] = {TX(13001), Value(1.0), TX(1407), Value(1.0), Value(2.4)}; invoke(t209316, NM(156), SITE(130503), t209317, uint32_t(5)); }); });
(void)({ const Value t209318 = D9_83003; ({ const Value t209319[] = {TX(13002), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t209318, NM(156), SITE(130504), t209319, uint32_t(5)); }); });
(void)({ const Value t209320 = D9_83003; ({ const Value t209321[] = {TX(13003), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t209320, NM(156), SITE(130505), t209321, uint32_t(5)); }); });
(void)({ const Value t209322[] = {D9_83003, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3665, undefined, t209322, uint32_t(4)); });
(void)({ const Value t209323[] = {D9_83003, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3666, undefined, t209323, uint32_t(5)); });
return undefined;
}
// function 125521
Value w14127(const Call& c) { (void)c;   const Value q2_83020 = c.fn->held_()[0];  Value i_83021 = c[0]; 
return ({ const Value t209387[] = {({ const Value t209388 = element(q2_83020, 1.0); ({ const Value t209389[] = {i_83021, add(i_83021, Value(2.0))}; invoke(t209388, NM(187), SITE(130554), t209389, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(130553)), undefined, t209387, uint32_t(2)); });
}
// clamp 126097
Value w14212(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp15_3707;
}
// robot 126129
Value w14244(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_3768;
}
// shade 126331
Value w14278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83349 = c[0]; Value l_83350 = c[1]; Value t210060 = c[2]; if (t210060.undef()) t210060 = Value(0.45); Value al_83351 = t210060; Value t210061 = c[3]; if (t210061.undef()) t210061 = Value(0.035); Value b_83352 = t210061; 
(void)({ Value t210062 = get(self, NM(0), SITE(131145)); double t210063 = Jmax(num(b_83352), (2.0 / num(get(self, NM(107), SITE(131146))))); f1825(t210062, a2_83349, Value(0.0), l_83350, Value(t210063), listed({Value(5.0), Value(7.0), Value(9.0)}), al_83351); });
return undefined;
}
// key 127296
Value w14398(const Call& c) { (void)c;      
return TX(13218);
}
// hand 127733
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value o_83918 = c[0]; Value s2_83919 = c[1]; Value n3_83920 = c[2]; 
Value q2_83921 = element(G.SPOTS_3849, n3_83920);
(void)({ double t211471 = (9.0 + (num(s2_83919) * 2.0)); ({ const Value t211470 = element(q2_83921, 0.0); put(o_83918, Value(t211471), t211470); t211470; }); });
(void)({ double t211473 = (10.0 + (num(s2_83919) * 2.0)); ({ const Value t211472 = element(q2_83921, 1.0); put(o_83918, Value(t211473), t211472); t211472; }); });
return undefined;
}
// reset 128500
Value w14495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t212024 = self; invoke(t212024, NM(149), SITE(132291), nullptr, uint32_t(0)); });
(void)({ const double t212025 = 0.0; set(get(self, NM(101), SITE(132292)), NM(7), Value(t212025), SITE(132293)); t212025; });
(void)({ const Value t212034 = ({ const Value t212033 = ({ const Value t212032 = ({ const Value t212031 = ({ const Value t212030 = ({ const Value t212029 = ({ const Value t212028 = ({ const Value t212027 = ({ const Value t212026 = null; set(self, NM(664), t212026, SITE(132294)); t212026; }); set(self, NM(1621), t212027, SITE(132295)); t212027; }); set(self, NM(1961), t212028, SITE(132296)); t212028; }); set(self, NM(3182), t212029, SITE(132297)); t212029; }); set(self, NM(1939), t212030, SITE(132298)); t212030; }); set(self, NM(204), t212031, SITE(132299)); t212031; }); set(self, NM(1884), t212032, SITE(132300)); t212032; }); set(self, NM(1689), t212033, SITE(132301)); t212033; }); set(self, NM(2003), t212034, SITE(132302)); t212034; });
(void)({ const double t212035 = (-1.0); set(self, NM(3183), Value(t212035), SITE(132303)); t212035; });
(void)({ const double t212055 = ({ const double t212054 = ({ const double t212053 = ({ const double t212052 = ({ const double t212051 = ({ const double t212050 = ({ const double t212049 = ({ const double t212048 = ({ const double t212047 = ({ const double t212046 = ({ const double t212045 = ({ const double t212044 = ({ const double t212043 = ({ const double t212042 = ({ const double t212041 = ({ const double t212040 = ({ const double t212039 = ({ const double t212038 = ({ const double t212037 = ({ const double t212036 = 0.0; set(self, NM(454), Value(t212036), SITE(132304)); t212036; }); set(self, NM(3184), Value(t212037), SITE(132305)); t212037; }); set(self, NM(3185), Value(t212038), SITE(132306)); t212038; }); set(self, NM(3186), Value(t212039), SITE(132307)); t212039; }); set(self, NM(879), Value(t212040), SITE(132308)); t212040; }); set(self, NM(193), Value(t212041), SITE(132309)); t212041; }); set(self, NM(3187), Value(t212042), SITE(132310)); t212042; }); set(self, NM(1696), Value(t212043), SITE(132311)); t212043; }); set(self, NM(3188), Value(t212044), SITE(132312)); t212044; }); set(self, NM(3189), Value(t212045), SITE(132313)); t212045; }); set(self, NM(3190), Value(t212046), SITE(132314)); t212046; }); set(self, NM(3191), Value(t212047), SITE(132315)); t212047; }); set(self, NM(178), Value(t212048), SITE(132316)); t212048; }); set(self, NM(3192), Value(t212049), SITE(132317)); t212049; }); set(self, NM(1211), Value(t212050), SITE(132318)); t212050; }); set(self, NM(2106), Value(t212051), SITE(132319)); t212051; }); set(self, NM(3193), Value(t212052), SITE(132320)); t212052; }); set(self, NM(1280), Value(t212053), SITE(132321)); t212053; }); set(self, NM(3194), Value(t212054), SITE(132322)); t212054; }); set(self, NM(2056), Value(t212055), SITE(132323)); t212055; });
(void)({ const double t212057 = ({ const double t212056 = (-1.0); set(self, NM(1091), Value(t212056), SITE(132324)); t212056; }); set(self, NM(57), Value(t212057), SITE(132325)); t212057; });
(void)({ const double t212058 = 0.0; set(self, NM(913), Value(t212058), SITE(132326)); t212058; });
(void)({ const bool t212059 = false; set(self, NM(1379), Value(t212059), SITE(132327)); t212059; });
(void)({ const bool t212064 = ({ const bool t212063 = ({ const bool t212062 = ({ const bool t212061 = ({ const bool t212060 = false; set(self, NM(425), Value(t212060), SITE(132328)); t212060; }); set(self, NM(1905), Value(t212061), SITE(132329)); t212061; }); set(self, NM(1908), Value(t212062), SITE(132330)); t212062; }); set(self, NM(2201), Value(t212063), SITE(132331)); t212063; }); set(self, NM(319), Value(t212064), SITE(132332)); t212064; });
(void)({ const bool t212065 = true; set(self, NM(3195), Value(t212065), SITE(132333)); t212065; });
(void)({ const double t212066 = 99.0; set(self, NM(3196), Value(t212066), SITE(132334)); t212066; });
(void)({ const double t212071 = ({ const double t212070 = ({ const double t212069 = ({ const double t212068 = ({ const double t212067 = (-1.0); set(self, NM(3197), Value(t212067), SITE(132335)); t212067; }); set(self, NM(1715), Value(t212068), SITE(132336)); t212068; }); set(self, NM(3198), Value(t212069), SITE(132337)); t212069; }); set(self, NM(3199), Value(t212070), SITE(132338)); t212070; }); set(self, NM(3200), Value(t212071), SITE(132339)); t212071; });
Value p_84125 = get(self, NM(2271), SITE(132340));
(void)({ const double t212081 = ({ const double t212080 = ({ const double t212079 = ({ const double t212078 = ({ const double t212077 = ({ const double t212076 = ({ const double t212075 = ({ const double t212074 = ({ const double t212073 = ({ const double t212072 = 0.0; set(p_84125, NM(787), Value(t212072), SITE(132341)); t212072; }); set(p_84125, NM(2078), Value(t212073), SITE(132342)); t212073; }); set(p_84125, NM(3177), Value(t212074), SITE(132343)); t212074; }); set(p_84125, NM(3201), Value(t212075), SITE(132344)); t212075; }); set(p_84125, NM(1058), Value(t212076), SITE(132345)); t212076; }); set(p_84125, NM(614), Value(t212077), SITE(132346)); t212077; }); set(p_84125, NM(3202), Value(t212078), SITE(132347)); t212078; }); set(p_84125, NM(3176), Value(t212079), SITE(132348)); t212079; }); set(p_84125, NM(3203), Value(t212080), SITE(132349)); t212080; }); set(p_84125, NM(143), Value(t212081), SITE(132350)); t212081; });
(void)({ const bool t212082 = true; set(p_84125, NM(1072), Value(t212082), SITE(132351)); t212082; });
return undefined;
}
// function 131586
Value w14719(const Call& c) { (void)c;   const Value c2_85721 = c.fn->held_()[0];  Value h4_85722 = c[0]; 
return ({ const Value t216921 = h4_85722; const Value t216922 = element(t216921, Value(1.0)); ({ const Value t216923[] = {c2_85721}; call(t216922, t216921, t216923, uint32_t(1)); }); });
}
// mine2 131622
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value id_85733 = c[0]; Value k_85734 = c[1]; 
return ({ const Value t216952 = ({ const Value t216948 = ({ const Value t216947 = ({ const Value t216944 = k_85734; ({ const Value t216945[] = {({ const Value t216946[] = {id_85733}; call(G.pre_3936, undefined, t216946, uint32_t(1)); })}; invoke(t216944, NM(325), SITE(136798), t216945, uint32_t(1)); }); }); !truthy(t216947) ? t216947 : Value(!equal(k_85734, G.G13_3931)); }); !truthy(t216948) ? t216948 : Value(!equal(k_85734, G.HI_3932)); }); !truthy(t216952) ? t216952 : ({ const Value t216951 = id_85733; truthy(t216951) ? t216951 : Value(!truthy(({ const Value t216949 = regex(TX(13326), ""); ({ const Value t216950[] = {k_85734}; invoke(t216949, NM(186), SITE(136799), t216950, uint32_t(1)); }); }))); }); });
}
// verdict 132559
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t217907 = c[0]; needObject(t217907); Value t217908 = get(t217907, NM(1923), SITE(137773)); if (t217908.undef()) t217908 = null; Value margin_85983 = t217908; Value t217909 = get(t217907, NM(2212), SITE(137774)); if (t217909.undef()) t217909 = Value(false); Value record_85984 = t217909; Value t217910 = get(t217907, NM(1908), SITE(137775)); if (t217910.undef()) t217910 = null; Value best2_85985 = t217910; Value t217911 = get(t217907, NM(1919), SITE(137776)); if (t217911.undef()) t217911 = get(get(self, NM(907), SITE(137777)), NM(1919), SITE(137778)); Value et_85986 = t217911; Value t217912 = get(t217907, NM(1679), SITE(137779)); if (t217912.undef()) t217912 = Value(false); Value foul_85987 = t217912; 
Value n3_85988 = get(self, NM(907), SITE(137780)); Value p_85989 = get(self, NM(2963), SITE(137781)); Value L2_85990 = get(self, NM(3346), SITE(137782)); Value W6_85991 = get(self, NM(1010), SITE(137783)); Value I2_85992 = get(self, NM(3330), SITE(137784));
if (truthy(get(n3_85988, NM(3362), SITE(137785)))) {
return undefined;
}
(void)({ const bool t217913 = true; set(n3_85988, NM(3362), Value(t217913), SITE(137786)); t217913; });
(void)({ const double t217914 = 0.0; set(p_85989, NM(1512), Value(t217914), SITE(137787)); t217914; });
(void)({ const double t217915 = 0.0; set(self, NM(3335), Value(t217915), SITE(137788)); t217915; });
if (truthy(foul_85987)) {
{
(void)({ const Value t217916 = self; ({ const Value t217917[] = {Value(0.5), Value(1.0), listed({TX(13476), TX(13477), TX(955)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t217916, NM(3348), SITE(137789), t217917, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t217918 = 0.0; set(p_85989, NM(3337), Value(t217918), SITE(137790)); t217918; });
(void)({ const double t217919 = 0.0; set(p_85989, NM(3339), Value(t217919), SITE(137791)); t217919; });
bool close3_85993 = (!looseEqual(margin_85983, null) && (std::fabs(num(margin_85983)) < 0.12)); bool won_85994 = (!looseEqual(margin_85983, null) && less(margin_85983, Value(0.0), 1));
if (!looseEqual(margin_85983, null)) {
(void)({ const Value t217920 = (won_85994 ? add(get(p_85989, NM(1903), SITE(137792)), Value(1.0)) : Value(0.0)); set(p_85989, NM(1903), t217920, SITE(137793)); t217920; });
}
Value big3_85995 = ({ const Value t217921[] = {Value(({ double t217926 = ({ double t217925 = ({ double t217922 = (((truthy(record_85984) ? 0.55 : 0.0) + (close3_85993 ? 0.4 : 0.0)) + (won_85994 ? 0.25 : 0.0)); (t217922 + (num(L2_85990) * 0.3)); }); (t217925 + (truthy(({ const Value t217924 = ({ const Value t217923 = best2_85985; !truthy(t217923) ? t217923 : et_85986; }); !truthy(t217924) ? t217924 : Value(less(et_85986, Value((num(best2_85985) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t217926 + (num(get(n3_85988, NM(1357), SITE(137794))) * 0.1)); }))}; call(G.lim2_3975, undefined, t217921, uint32_t(1)); });
if (truthy(get(n3_85988, NM(1211), SITE(137795)))) {
return undefined;
}
if (truthy(get(n3_85988, NM(921), SITE(137796)))) {
{
(void)({ const Value t217927 = self; ({ const Value t217928[] = {Value(0.6), Value(2.0), TX(955), made(SHAPE(2069), {Value(0.3), Value(1.5)})}; invoke(t217927, NM(3348), SITE(137797), t217928, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_85988, NM(1384), SITE(137798)))) {
{
bool kept14_85996 = false;
for (Walk t217929(({ Arr* t217930 = array(1); spread(t217930, get(self, NM(1323), SITE(137799))); Value{t217930}; })); t217929.next();) { Value v_85997 = t217929.now();
if (equal(get(v_85997, NM(1960), SITE(137800)), TX(772))) {
{
(void)({ const Value t217931 = self; ({ const Value t217932[] = {v_85997, Value((kept14_85996 ? 0.5 : 0.95))}; invoke(t217931, NM(881), SITE(137801), t217932, uint32_t(2)); }); });
(void)(kept14_85996 = true);
}
}
}
}
} else {
(void)({ const Value t217933 = self; ({ const Value t217934[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t217933, NM(1971), SITE(137802), t217934, uint32_t(3)); }); });
}
if (truthy(({ const Value t217935 = get(n3_85988, NM(1820), SITE(137803)); !truthy(t217935) ? t217935 : Value(!truthy(record_85984)); }))) {
{
(void)({ const Value t217936 = self; ({ const Value t217937[] = {Value(2.0), listed({TX(955), TX(772)}), made(SHAPE(2064), {Value(0.5)})}; invoke(t217936, NM(2579), SITE(137804), t217937, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_85995, Value(0.75), 1)) {
{
(void)({ const double t217938 = 1.0; set(self, NM(3334), Value(t217938), SITE(137805)); t217938; });
(void)({ const Value t217939 = self; ({ const Value t217940[] = {Value(2.0), TX(772), made(SHAPE(2070), {big3_85995, Value((truthy(get(n3_85988, NM(1384), SITE(137806))) ? 0.0 : 1.0))})}; invoke(t217939, NM(2579), SITE(137807), t217940, uint32_t(3)); }); });
(void)({ const Value t217941 = self; ({ const Value t217942[] = {Value(0.75), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2069), {big3_85995, Value((1.6 + (num(({ const Value t217943 = self; invoke(t217943, NM(1274), SITE(137808), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t217941, NM(3348), SITE(137809), t217942, uint32_t(4)); }); });
(void)({ const Value t217944 = self; ({ const Value t217945[] = {Value(0.7), Value(2.0), TX(13483), made(SHAPE(2066), {Value((2.6 + (1.6 * num(({ const Value t217946 = self; invoke(t217946, NM(1274), SITE(137810), nullptr, uint32_t(0)); })))))})}; invoke(t217944, NM(3348), SITE(137811), t217945, uint32_t(4)); }); });
(void)({ const Value t217947 = self; ({ const Value t217948[] = {Value((truthy(({ const Value t217949 = record_85984; truthy(t217949) ? t217949 : Value(close3_85993); })) ? 0.9 : 0.3)), Value(2.0), TX(13473), made(SHAPE(2066), {Value((7.0 + (2.5 * num(({ const Value t217950 = self; invoke(t217950, NM(1274), SITE(137812), nullptr, uint32_t(0)); })))))})}; invoke(t217947, NM(3348), SITE(137813), t217948, uint32_t(4)); }); });
(void)({ const Value t217951 = self; ({ const Value t217952[] = {Value((0.3 + (num(W6_85991) * 0.6))), Value(2.0), listed({TX(302), TX(1203), TX(13471), TX(13484)}), made(SHAPE(2066), {add(Value(1.2), ({ const Value t217953 = self; invoke(t217953, NM(1274), SITE(137814), nullptr, uint32_t(0)); }))})}; invoke(t217951, NM(3348), SITE(137815), t217952, uint32_t(4)); }); });
if (truthy(record_85984)) {
{
(void)({ const Value t217954 = self; ({ const Value t217955[] = {Value((num(W6_85991) * 0.8)), Value(2.0), listed({TX(302), TX(13484), TX(1203)}), made(SHAPE(2066), {Value((3.6 + (num(({ const Value t217956 = self; invoke(t217956, NM(1274), SITE(137816), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217954, NM(3348), SITE(137817), t217955, uint32_t(4)); }); });
if ((({ Value t217957 = get(self, NM(304), SITE(137818)); (num(t217957) - num(get(p_85989, NM(3340), SITE(137819)))); }) > 4.0)) {
{
(void)({ const Value t217958 = get(self, NM(304), SITE(137820)); set(p_85989, NM(3340), t217958, SITE(137821)); t217958; });
(void)({ const Value t217959 = self; ({ const Value t217960[] = {Value((num(W6_85991) * 0.5)), Value(2.0), TX(13482), made(SHAPE(2068), {Value(7.0), Value(0.7)})}; invoke(t217959, NM(3348), SITE(137822), t217960, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_85995, Value(0.35), 1)) {
{
(void)({ const double t217961 = Jmax(num(get(self, NM(3334), SITE(137823))), 0.75); set(self, NM(3334), Value(t217961), SITE(137824)); t217961; });
(void)({ const Value t217962 = self; ({ const Value t217963[] = {Value(2.0), ((close3_85993 && !won_85994) ? listed({TX(772), TX(13472)}) : listed({TX(772), TX(772), TX(955)})), made(SHAPE(2064), {big3_85995})}; invoke(t217962, NM(2579), SITE(137825), t217963, uint32_t(3)); }); });
(void)({ const Value t217964 = self; ({ const Value t217965[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2069), {Value((num(big3_85995) * 0.8)), Value(2.4)})}; invoke(t217964, NM(3348), SITE(137826), t217965, uint32_t(4)); }); });
if ((won_85994 || looseEqual(margin_85983, null))) {
(void)({ const Value t217966 = self; ({ const Value t217967[] = {Value(0.2), Value(2.0), TX(13483), made(SHAPE(2066), {Value((2.6 + (1.6 * num(({ const Value t217968 = self; invoke(t217968, NM(1274), SITE(137827), nullptr, uint32_t(0)); })))))})}; invoke(t217966, NM(3348), SITE(137828), t217967, uint32_t(4)); }); });
} else {
(void)({ const Value t217969 = self; ({ const Value t217970[] = {Value((close3_85993 ? 0.4 : 0.15)), Value(2.0), TX(13480), made(SHAPE(2066), {Value((2.6 + (1.4 * num(({ const Value t217971 = self; invoke(t217971, NM(1274), SITE(137829), nullptr, uint32_t(0)); })))))})}; invoke(t217969, NM(3348), SITE(137830), t217970, uint32_t(4)); }); });
}
(void)({ const Value t217972 = self; ({ const Value t217973[] = {Value((num(W6_85991) * 0.4)), Value(2.0), listed({TX(1203), TX(13471), TX(302)}), made(SHAPE(2066), {Value((1.0 + (num(({ const Value t217974 = self; invoke(t217974, NM(1274), SITE(137831), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217972, NM(3348), SITE(137832), t217973, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t217975 = get(self, NM(3351), SITE(137833)); !truthy(t217975) ? t217975 : Value(less(I2_85992, Value(0.2), 1)); }))) {
{
(void)({ const Value t217976 = self; ({ const Value t217977[] = {Value(2.0), listed({TX(712), TX(772), TX(955)}), made(SHAPE(2064), {Value(0.4)})}; invoke(t217976, NM(2579), SITE(137834), t217977, uint32_t(3)); }); });
(void)({ const Value t217978 = self; ({ const Value t217979[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2069), {Value(0.2), Value(2.0)})}; invoke(t217978, NM(3348), SITE(137835), t217979, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_85983, null) && less(margin_85983, Value((-0.8)), 0))) {
{
(void)({ const Value t217980 = self; ({ const Value t217981[] = {Value(0.6), Value(1.0), listed({TX(955), TX(13477), TX(955)}), made(SHAPE(2064), {Value(0.15)})}; invoke(t217980, NM(3348), SITE(137836), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = self; ({ const Value t217983[] = {Value(0.12), Value(1.0), TX(13480), made(SHAPE(2066), {Value(1.2)})}; invoke(t217982, NM(3348), SITE(137837), t217983, uint32_t(4)); }); });
}
} else {
if (won_85994) {
(void)({ const Value t217984 = self; ({ const Value t217985[] = {Value(2.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t217984, NM(2579), SITE(137838), t217985, uint32_t(3)); }); });
} else {
(void)({ const Value t217986 = self; ({ const Value t217987[] = {Value(0.7), Value(1.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t217986, NM(3348), SITE(137839), t217987, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// crashed 132668
Value w14840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86005 = c[0]; 
Value p_86006 = get(self, NM(2963), SITE(137913)); Value n3_86007 = get(self, NM(907), SITE(137914));
if (truthy(get(n3_86007, NM(823), SITE(137915)))) {
return undefined;
}
(void)({ const Value t218050 = get(self, NM(93), SITE(137916)); set(n3_86007, NM(823), t218050, SITE(137917)); t218050; });
(void)({ const double t218051 = 0.0; set(self, NM(3335), Value(t218051), SITE(137918)); t218051; });
(void)({ const double t218052 = 0.0; set(p_86006, NM(1512), Value(t218052), SITE(137919)); t218052; });
(void)({ const bool t218053 = true; set(n3_86007, NM(3362), Value(t218053), SITE(137920)); t218053; });
if (less(kmh_86005, Value(22.0), 0)) {
{
(void)({ const Value t218054 = self; ({ const Value t218055[] = {Value(2.0), Value(0.3)}; invoke(t218054, NM(1971), SITE(137921), t218055, uint32_t(2)); }); });
(void)({ const Value t218056 = self; ({ const Value t218057[] = {Value(2.0), listed({TX(13472), TX(13476)}), made(SHAPE(2065), {Value(0.4), Value(true)})}; invoke(t218056, NM(2579), SITE(137922), t218057, uint32_t(3)); }); });
(void)({ const Value t218058 = self; ({ const Value t218059[] = {Value(0.8), Value(2.0), TX(712), made(SHAPE(2069), {Value(0.4), Value(1.8)})}; invoke(t218058, NM(3348), SITE(137923), t218059, uint32_t(4)); }); });
(void)({ const Value t218060 = self; ({ const Value t218061[] = {Value(0.2)}; invoke(t218060, NM(3099), SITE(137924), t218061, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t218062 = p_86006; const Value t218064 = get(t218062, NM(3338), SITE(137925)); const double t218065 = (num(t218064) + 1.0); set(t218062, NM(3338), Value(t218065), SITE(137926)); t218065; });
(void)({ const Value t218066 = self; ({ const Value t218067[] = {Value(3.0), Value(0.12)}; invoke(t218066, NM(1971), SITE(137927), t218067, uint32_t(2)); }); });
for (Walk t218068(({ const Value t218069 = get(self, NM(928), SITE(137928)); truthy(t218069) ? t218069 : Value(array()); })); t218068.next();) { Value v_86008 = t218068.now();
if (({ Value t218070 = get(v_86008, NM(479), SITE(137929)); less(t218070, add(get(self, NM(93), SITE(137930)), Value(0.15)), 1); })) {
(void)({ const Value t218071 = self; ({ const Value t218072[] = {v_86008, Value(0.12)}; invoke(t218071, NM(881), SITE(137931), t218072, uint32_t(2)); }); });
}
}
(void)({ const double t218073 = 0.0; set(get(self, NM(433), SITE(137932)), NM(3366), Value(t218073), SITE(137933)); t218073; });
(void)({ const Value t218074 = self; ({ const Value t218075[] = {Value(3.0), listed({TX(967), TX(967), TX(13472)}), made(SHAPE(2071), {Value(1.0), Value((less(kmh_86005, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t218074, NM(2579), SITE(137934), t218075, uint32_t(3)); }); });
if (less(get(self, NM(3330), SITE(137935)), Value(0.2), 1)) {
{
(void)({ const Value t218076 = self; ({ const Value t218077[] = {Value(3.0), TX(13479), made(SHAPE(2072), {add(Value(1.3), ({ const Value t218078 = self; invoke(t218078, NM(1274), SITE(137936), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t218076, NM(857), SITE(137937), t218077, uint32_t(3)); }); });
(void)({ const Value t218079 = self; ({ const Value t218080[] = {Value(0.8), Value(3.0), TX(13481), made(SHAPE(2066), {Value((4.2 + (2.0 * num(({ const Value t218081 = self; invoke(t218081, NM(1274), SITE(137938), nullptr, uint32_t(0)); })))))})}; invoke(t218079, NM(3348), SITE(137939), t218080, uint32_t(4)); }); });
}
}
(void)({ const double t218082 = 1.0; set(self, NM(1999), Value(t218082), SITE(137940)); t218082; });
(void)({ const bool t218083 = true; set(n3_86007, NM(921), Value(t218083), SITE(137941)); t218083; });
(void)({ const double t218084 = 0.0; set(self, NM(3336), Value(t218084), SITE(137942)); t218084; });
(void)({ const double t218086 = (13.0 + (5.0 * num(({ const Value t218085 = self; invoke(t218085, NM(1274), SITE(137943), nullptr, uint32_t(0)); })))); set(self, NM(1416), Value(t218086), SITE(137944)); t218086; });
(void)({ const double t218087 = 0.0; set(self, NM(3334), Value(t218087), SITE(137945)); t218087; });
return undefined;
}
// function 133325
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value e_86296 = c[0]; 
return Value(({ double t219252 = (({ Value t219251 = ({ const Value t219248 = get(e_86296, NM(1582), SITE(139027)); truthy(t219248) ? t219248 : ({ const Value t219247[] = {e_86296, TX(1879), TX(6079), TX(148), TX(1729), TX(13500), TX(105)}; call(G.at9_3983, undefined, t219247, uint32_t(7)); }); }); (num(t219251) * num(({ Value t219250 = ({ Value t219249 = get(e_86296, NM(223), SITE(139028)); add(t219249, get(e_86296, NM(3417), SITE(139029))); }); add(t219250, Value((0.25 * num(get(e_86296, NM(292), SITE(139030)))))); }))); }) * 0.7); (t219252 * double(less(get(e_86296, NM(155), SITE(139031)), Value(1500.0), 0))); }));
}
// function 133428
Value w15031(const Call& c) { (void)c;     Value e_86392 = c[0]; 
return Value((({ double t219917 = ({ Value t219914 = ({ const Value t219909 = e_86392; ({ const Value t219910[] = {TX(1708), TX(44)}; invoke(t219909, NM(6), SITE(139358), t219910, uint32_t(2)); }); }); (num(t219914) * num(({ Value t219913 = ({ double t219912 = ({ double t219911 = (num(get(e_86392, NM(3416), SITE(139359))) * 1.4); (t219911 + (0.6 * num(get(e_86392, NM(223), SITE(139360))))); }); add(Value(t219912), get(e_86392, NM(3417), SITE(139361))); }); add(t219913, Value((0.4 * num(get(e_86392, NM(292), SITE(139362)))))); }))); }); (t219917 * num(({ const Value t219915 = e_86392; ({ const Value t219916[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t219915, NM(368), SITE(139363), t219916, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133558
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value e_86507 = c[0]; 
return ({ const Value t220591 = ({ const Value t220590[] = {Value(18.0), Value(22.5)}; call(G.run6_4000, undefined, t220590, uint32_t(2)); }); ({ const Value t220592[] = {e_86507}; call(t220591, undefined, t220592, uint32_t(1)); }); });
}
// function 133616
Value w15156(const Call& c) { (void)c;     Value e_86525 = c[0]; 
return Value((({ double t220693 = ({ Value t220690 = ({ const Value t220686 = e_86525; ({ const Value t220687[] = {TX(97), TX(13498)}; invoke(t220686, NM(6), SITE(139706), t220687, uint32_t(2)); }); }); (num(t220690) * num(({ const Value t220688 = e_86525; ({ const Value t220689[] = {Value(0.0), Value(5.0)}; invoke(t220688, NM(350), SITE(139707), t220689, uint32_t(2)); }); }))); }); (t220693 * num(({ const Value t220691 = e_86525; ({ const Value t220692[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t220691, NM(368), SITE(139708), t220692, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133665
Value w15202(const Call& c) { (void)c;     Value e_86571 = c[0]; 
return Value(({ Value t221035 = ({ Value t221032 = ({ const Value t221028 = e_86571; ({ const Value t221029[] = {TX(168), TX(97), TX(7230), TX(1654)}; invoke(t221028, NM(6), SITE(139890), t221029, uint32_t(4)); }); }); add(t221032, Value((0.5 * num(({ const Value t221030 = e_86571; ({ const Value t221031[] = {TX(77), TX(1573), TX(185)}; invoke(t221030, NM(6), SITE(139891), t221031, uint32_t(3)); }); }))))); }); (num(t221035) * num(({ const Value t221033 = e_86571; ({ const Value t221034[] = {Value((-1.0)), Value(4.0)}; invoke(t221033, NM(350), SITE(139892), t221034, uint32_t(2)); }); }))); }));
}
// function 133738
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value e_86655 = c[0]; 
return Value(({ double t221610 = ({ double t221608 = ({ Value t221605 = ({ Value t221602 = get(e_86655, NM(292), SITE(140211)); add(t221602, Value((0.7 * num(get(e_86655, NM(3417), SITE(140212)))))); }); (num(t221605) * num(({ const Value t221603 = e_86655; ({ const Value t221604[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t221603, NM(368), SITE(140213), t221604, uint32_t(3)); }); }))); }); (t221608 * num(({ const Value t221606 = e_86655; ({ const Value t221607[] = {TX(1904), TX(13515), TX(97)}; invoke(t221606, NM(6), SITE(140214), t221607, uint32_t(3)); }); }))); }); (t221610 * num(({ const Value t221609[] = {get(e_86655, NM(70), SITE(140215)), Value(14.0), Value(20.0)}; call(G.up4_4003, undefined, t221609, uint32_t(3)); }))); }));
}
// function 133850
Value w15305(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_86700 = c.fn->held_()[0];  Value i_86701 = c[0]; 
return Value(less(Value(({ double t221808 = ({ Value t221807 = get(i_86701, NM(81), SITE(140370)); (num(t221807) - num(get(self, NM(1680), SITE(140371)))); }); Jhypot(t221808, num(get(i_86701, NM(74), SITE(140372)))); })), r_86700, 0));
}
// far6 133957
Value w15313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_86743 = c[0]; 
return Value(({ double t222021 = std::fabs(({ Value t222020 = get(r_86743, NM(0), SITE(140580)); (num(t222020) - num(get(self, NM(1680), SITE(140581)))); })); (t222021 > Jmax(420.0, (num(element(element(get(r_86743, NM(2067), SITE(140582)), 2.0), 1.0)) * 2.2))); }));
}
// do 134148
Value w15347(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86865 = c.fn->held_()[0]; const Value C3_86847 = c.fn->held_()[1]; const Value L2_86868 = c.fn->held_()[2]; const Value rate_86867 = c.fn->held_()[3];   
return ({ const Value t222430 = get(self, NM(80), SITE(140969)); ({ const Value t222431[] = {made(SHAPE(2096), {k_86865, TX(13484), get(C3_86847, NM(81), SITE(140970)), get(C3_86847, NM(74), SITE(140971)), Value(25.0), Value(({ Value t222435 = ({ const Value t222432 = self; ({ const Value t222433[] = {L2_86868, get(C3_86847, NM(81), SITE(140972)), get(C3_86847, NM(74), SITE(140973)), Value(25.0)}; invoke(t222432, NM(3445), SITE(140974), t222433, uint32_t(4)); }); }); (num(t222435) - (0.8 * num(({ const Value t222434 = self; invoke(t222434, NM(1274), SITE(140975), nullptr, uint32_t(0)); })))); })), rate_86867})}; invoke(t222430, NM(857), SITE(140976), t222431, uint32_t(1)); }); });
}
// function 134836
Value w15413(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0];  Value k2_87153 = c[0]; 
return element(H5_87141, k2_87153);
}
// function 134838
Value w15419(const Call& c) { (void)c;   const Value late_87146 = c.fn->held_()[0];  Value k2_87161 = c[0]; 
return Value(!truthy(({ const Value t223538 = late_87146; ({ const Value t223539[] = {k2_87161}; invoke(t223538, NM(241), SITE(142008), t223539, uint32_t(1)); }); })));
}
// function 135957
Value w15567(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_87708 = c.fn->held_()[0];  Value x_87712 = c[0]; 
return (equal(Value(kindOf(x_87712)), TX(1581)) ? x_87712 : ({ Value t225205; t225205 = ({ const Value t225207 = ({ const Value t225206 = element(get(self, NM(141), SITE(143589)), who4_87708); if (t225206.none()) goto L225204; element(t225206, x_87712); }); if (t225207.none()) goto L225204; element(t225207, 0.0); }); L225204: t225205; }));
}
// function 136283
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87815 = c[0]; 
return ({ const Value t225547[] = {q2_87815}; call(G.evened_130, undefined, t225547, uint32_t(1)); });
}
// horn 138198
Value w15740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88644 = c[0]; 
if (truthy(({ const Value t228053 = ({ const Value t228052 = on13_88644; !truthy(t228052) ? t228052 : Value(!truthy(get(self, NM(2269), SITE(146281)))); }); !truthy(t228053) ? t228053 : get(self, NM(90), SITE(146282)); }))) {
(void)({ Value t228054 = get(self, NM(90), SITE(146283)); f1868(t228054, (truthy(get(self, NM(179), SITE(146284))) ? 1.0 : 0.0)); });
}
(void)({ const bool t228055 = !!truthy(on13_88644); set(self, NM(2269), Value(t228055), SITE(146285)); t228055; });
return undefined;
}
// function 139072
Value w15838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88998 = c.fn->held_()[0];  Value c2_89024 = c[0]; 
return ({ const Value t229338 = self; ({ const Value t229339[] = {p_88998, c2_89024}; invoke(t229338, NM(1593), SITE(147720), t229339, uint32_t(2)); }); });
}
// sec4 139848
Value w15870(const Call& c) { (void)c;     Value v_89109 = c[0]; Value t229571 = c[1]; if (t229571.undef()) t229571 = Value(2.0); Value d_89110 = t229571; 
return ({ const Value t229572 = v_89109; ({ const Value t229573[] = {d_89110}; invoke(t229572, NM(145), SITE(147911), t229573, uint32_t(1)); }); });
}
// pick4 139857
Value w15873(const Call& c) { (void)c;     Value s2_89113 = c[0]; Value a2_89114 = c[1]; 
return element(a2_89114, std::floor(({ double t229580 = f4379(s2_89113); (t229580 * num(lengthOf(a2_89114, SITE(147913)))); })));
}
// the 139957
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value i_89147 = c[0]; Value lent2_89148 = c[1]; 
return ({ const Value t229605 = ({ const bool t229603 = !truthy(lent2_89148); !t229603 ? Value(t229603) : ({ const Value t229602[] = {i_89147}; call(G.given_4168, undefined, t229602, uint32_t(1)); }); }); truthy(t229605) ? t229605 : add(TX(3068), ({ const Value t229604[] = {i_89147}; call(G.carName_4167, undefined, t229604, uint32_t(1)); })); });
}
// function 140695
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89363 = c[0]; 
return Value((less(get(get(c2_89363, NM(1824), SITE(148226)), NM(37), SITE(148227)), Value(40.0), 1) && equal(get(({ Value t230018 = G.CARS3_4161; element(t230018, get(c2_89363, NM(78), SITE(148228))); }), NM(9), SITE(148229)), TX(2311))));
}
// ok 140704
Value w16024(const Call& c) { (void)c;     Value s2_89377 = c[0]; 
return ({ const bool t230038 = less(get(s2_89377, NM(852), SITE(148242)), Value(300.0), 1); !t230038 ? Value(t230038) : lengthOf(get(s2_89377, NM(1363), SITE(148243)), SITE(148244)); });
}
// tyres 141091
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89527 = c[0]; Value id_89528 = c[1]; Value kind3_89529 = c[2]; 
(void)({ const Value t230537[] = {s2_89527}; call(G.free2_4308, undefined, t230537, uint32_t(1)); });
Value c2_89530 = ({ const Value t230538[] = {s2_89527, id_89528}; call(G.own7_4244, undefined, t230538, uint32_t(2)); }); Value t_89531 = element(G.TYRES2_4175, kind3_89529); Value p_89532 = ({ const Value t230539[] = {get(c2_89530, NM(78), SITE(148626)), kind3_89529, get(get(c2_89530, NM(506), SITE(148627)), NM(263), SITE(148628))}; call(G.tyrePrice_4313, undefined, t230539, uint32_t(3)); });
(void)({ const Value t230540[] = {({ const Value t230544 = c2_89530; !truthy(t230544) ? t230544 : ({ const Value t230542 = ({ const Value t230541[] = {get(c2_89530, NM(78), SITE(148629))}; call(G.kindsFor_4176, undefined, t230541, uint32_t(1)); }); ({ const Value t230543[] = {kind3_89529}; invoke(t230542, NM(241), SITE(148630), t230543, uint32_t(1)); }); }); }), TX(13979)}; call(G.need2_4307, undefined, t230540, uint32_t(2)); });
(void)({ const Value t230545[] = {s2_89527, p_89532}; call(G.cash_4310, undefined, t230545, uint32_t(2)); });
(void)f4391(s2_89527, Value((-num(p_89532))), TX(2866));
if (less(get(get(c2_89530, NM(1824), SITE(148631)), NM(37), SITE(148632)), Value(12.0), 1)) {
(void)({ const Value t230549 = ({ const Value t230547 = ({ Arr* t230546 = array(2); spread(t230546, get(c2_89530, NM(836), SITE(148633))); t230546->push(get(c2_89530, NM(1824), SITE(148634))); Value{t230546}; }); ({ const Value t230548[] = {Value((-2.0))}; invoke(t230547, NM(187), SITE(148635), t230548, uint32_t(1)); }); }); set(c2_89530, NM(836), t230549, SITE(148636)); t230549; });
}
(void)({ const Value t230550 = made(SHAPE(671), {kind3_89529, Value(100.0)}); set(c2_89530, NM(1824), t230550, SITE(148637)); t230550; });
return undefined;
}
// price 141603
Value w16168(const Call& c) { (void)c;      
return Value(750.0);
}
// function 142652
Value w16246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89798 = c.fn->held_()[0];  Value c2_89827 = c[0]; 
return ({ const bool t231576 = less(get(c2_89827, NM(1463), SITE(149560)), Value(800.0), 0); !t231576 ? Value(t231576) : ({ const Value t231575[] = {s2_89798, c2_89827}; call(G.ready5_4241, undefined, t231575, uint32_t(2)); }); });
}
// function 142724
Value w16275(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89903 = c.fn->held_()[0];  Value x_89905 = c[0]; 
return ({ const Value t231946 = get(({ Value t231945 = G.FAULTS_4177; element(t231945, get(x_89905, NM(154), SITE(149943))); }), NM(875), SITE(149944)); ({ const Value t231947[] = {k_89903}; invoke(t231946, NM(241), SITE(149945), t231947, uint32_t(1)); }); });
}
// function 143739
Value w16464(const Call& c) { (void)c;   const double e_90276 = num(c.fn->held_()[0]); const double u_90275 = num(c.fn->held_()[1]); const double q2_90274 = num(c.fn->held_()[2]); Box* n3_90273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_90270 = c.fn->held_()[4];  Value p2_90277 = c[0]; 
return ({ const Value t233227 = p2_90277; ({ const Value t233228[] = {Value((0.04 + e_90276)), Value((0.02 + ((0.24 * u_90275) * (0.4 + (0.6 * q2_90274))))), Value((0.006 + (0.012 * Jmod((num(n3_90273->v) * 0.23), 1.0)))), get(get(c2_90270, NM(81), SITE(151438)), NM(454), SITE(151439)), Value(0.0)}; invoke(t233227, NM(80), SITE(151440), t233228, uint32_t(5)); }); });
}
// star2 144655
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value p_90601 = c[0]; Value t234032 = c[1]; if (t234032.undef()) t234032 = Value(0.0); Value a2_90602 = t234032; 
double R3_90603 = 0.55;
(void)({ const Value t234033 = p_90601; ({ const Value t234034[] = {Value(0.0), Value(0.0), Value(0.3), TX(205)}; invoke(t234033, NM(80), SITE(152149), t234034, uint32_t(4)); }); });
{ double n3_90604 = 0.0;
for (; (n3_90604 < 9.0); (n3_90604 = (n3_90604 + 1.0))) {
(void)({ const Value t234036 = p_90601; ({ const Value t234037[] = {Value(0.0), Value(0.0), Value(function(w16608, "", 1, {Value(R3_90603)}, 2)), add(Value((({ double t234038 = n3_90604; (t234038 * num(G.TAU69_4439)); }) / 9.0)), a2_90602)}; invoke(t234036, NM(404), SITE(152150), t234037, uint32_t(4)); }); });
} }
(void)({ const Value t234039 = p_90601; ({ const Value t234040[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t234041 = p_90601; ({ const Value t234042[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(13022)}), listed({Value(0.5), TX(5715)}), listed({Value(1.0), TX(2413)})}; invoke(t234041, NM(192), SITE(152151), t234042, uint32_t(7)); }); })}; invoke(t234039, NM(80), SITE(152152), t234040, uint32_t(4)); }); });
{ double n3_90608 = 0.0;
for (; (n3_90608 < 9.0); (n3_90608 = (n3_90608 + 1.0))) {
(void)({ const Value t234044 = p_90601; ({ const Value t234045[] = {Value((std::cos((({ double t234046 = n3_90608; (t234046 * num(G.TAU69_4439)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t234047 = n3_90608; (t234047 * num(G.TAU69_4439)); }) / 9.0)) * 0.16)), Value(0.011), TX(13027), Value(0.0)}; invoke(t234044, NM(80), SITE(152153), t234045, uint32_t(5)); }); });
} }
(void)({ const Value t234048 = p_90601; ({ const Value t234049[] = {Value(0.0), Value(0.0), Value(0.09), TX(2397)}; invoke(t234048, NM(80), SITE(152154), t234049, uint32_t(4)); }); });
(void)({ const Value t234050 = p_90601; ({ const Value t234051[] = {Value(0.0), Value(0.0), Value(0.035), TX(13018)}; invoke(t234050, NM(80), SITE(152155), t234051, uint32_t(4)); }); });
return undefined;
}
// css9 145059
Value w16638(const Call& c) { (void)c;     Value c2_90703 = c[0]; Value t234323 = c[1]; if (t234323.undef()) t234323 = Value(1.0); Value a2_90704 = t234323; 
return glue({TX(73), element(c2_90703, 0.0), TX(25), element(c2_90703, 1.0), TX(25), element(c2_90703, 2.0), TX(25), a2_90704, TX(74)});
}
// DIM 145578
Value w16752(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4540;
}
// function 146831
Value w16908(const Call& c) { (void)c;   const Value c2_91274 = c.fn->held_()[0];  Value p_91276 = c[0]; 
{ double n3_91279 = 1.0;
for (; (n3_91279 < 5.0); (n3_91279 = (n3_91279 + 1.0))) {
(void)({ const Value t235873 = p_91276; ({ const Value t235874[] = {listed({listed({Value(((-n3_91279) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_91279) * 0.055))})}), TX(14916), Value(0.003)}; invoke(t235873, NM(156), SITE(153519), t235874, uint32_t(3)); }); });
} }
double u_91277 = (0.5 + (0.5 * std::sin((num(get(c2_91274, NM(93), SITE(153520))) * 0.31)))); double y_91278 = ((-0.06) - (0.24 * u_91277));
(void)({ const Value t235875 = p_91276; ({ const Value t235876[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_91278)})}), TX(14917), Value(0.003)}; invoke(t235875, NM(156), SITE(153521), t235876, uint32_t(3)); }); });
(void)({ const Value t235877 = p_91276; ({ const Value t235878[] = {Value((-0.02)), Value(y_91278), Value(0.011), TX(14918), Value(0.0)}; invoke(t235877, NM(80), SITE(153522), t235878, uint32_t(5)); }); });
for (Walk t235879(listed({Value((-1.0)), Value(1.0)})); t235879.next();) { Value d_91280 = t235879.now();
{ double n3_91281 = 0.0;
for (; (n3_91281 < 3.0); (n3_91281 = (n3_91281 + 1.0))) {
(void)({ const Value t235881 = p_91276; ({ const Value t235882[] = {listed({listed({Value((-0.02)), Value(y_91278)}), listed({Value(((-0.02) + (num(d_91280) * 0.018))), Value(((y_91278 + 0.01) - (n3_91281 * 0.009)))})}), TX(14918), Value(0.003)}; invoke(t235881, NM(156), SITE(153523), t235882, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 149306
Value w17194(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92035 = c.fn->held_()[0]; const Value x_92034 = c.fn->held_()[1]; const Value G14_92033 = c.fn->held_()[2]; const Value t0_92036 = c.fn->held_()[3];  Value t_92037 = c[0]; 
Value m3_92038 = ({ const Value t237687 = w_92035; ({ const Value t237688[] = {t_92037}; invoke(t237687, NM(6), SITE(154707), t237688, uint32_t(1)); }); });
if (equal(get(m3_92038, NM(84), SITE(154708)), TX(673))) {
(void)({ double t237690 = (num(x_92034) - 0.42); f4710(m3_92038, Value(t237690), Value(({ double t237689 = Jmin(1.25, (num(get(G14_92033, NM(401), SITE(154709))) * 0.72)); (t237689 + (0.06 * std::sin((num(t_92037) * 5.0)))); })), undefined); });
}
return made(SHAPE(2353), {m3_92038, (truthy(({ const Value t237691[] = {t_92037, add(t0_92036, Value(3.2)), add(t0_92036, Value(4.0))}; call(G.on9_4668, undefined, t237691, uint32_t(3)); })) ? listed({Value(function(w17195, "", 1, {t_92037, t0_92036, x_92034, G14_92033}, 2))}) : Value(array()))});
}
// function 149352
Value w17203(const Call& c) { (void)c;     Value p2_92075 = c[0]; 
return ({ const Value t237805 = p2_92075; ({ const Value t237806[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237805, NM(281), SITE(154796), t237806, uint32_t(3)); }); });
}
// at 149413
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92131 = c.fn->held_()[0]; const double x_92130 = num(c.fn->held_()[1]); const double d_92129 = num(c.fn->held_()[2]); const Value G14_92128 = c.fn->held_()[3]; const Value t0_92132 = c.fn->held_()[4];  Value t_92133 = c[0]; 
Value m3_92134 = ({ const Value t237981 = w_92131; ({ const Value t237982[] = {t_92133}; invoke(t237981, NM(6), SITE(154932), t237982, uint32_t(1)); }); });
if (equal(get(m3_92134, NM(84), SITE(154933)), TX(4078))) {
(void)f4710(m3_92134, Value((x_92130 - (d_92129 * 0.5))), get(G14_92128, NM(2040), SITE(154934)), undefined);
}
return made(SHAPE(2398), {m3_92134, made(SHAPE(2408), {Value(({ Value t237985 = ({ const Value t237983[] = {t_92133, Value(0.2), Value(0.8)}; call(G.S23_4667, undefined, t237983, uint32_t(3)); }); (num(t237985) * (1.0 - num(({ const Value t237984[] = {t_92133, Value((num(get(w_92131, NM(93), SITE(154935))) - 1.4)), Value((num(get(w_92131, NM(93), SITE(154936))) - 0.7))}; call(G.S23_4667, undefined, t237984, uint32_t(3)); })))); })), Value((truthy(({ const Value t237986[] = {t_92133, Value((num(t0_92132) - 0.5)), add(t0_92132, Value(4.0))}; call(G.on9_4668, undefined, t237986, uint32_t(3)); })) ? (0.005 * std::sin((num(t_92133) * 77.0))) : 0.0))})});
}
// function 149737
Value w17289(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_92273 = c.fn->held_()[0]; const Value q2_92278 = c.fn->held_()[1]; const Value v_92275 = c.fn->held_()[2];   
if (equal(({ const Value t238362 = get(self, NM(171), SITE(155256)); ({ const Value t238363[] = {who4_92273}; invoke(t238362, NM(147), SITE(155257), t238363, uint32_t(1)); }); }), q2_92278)) {
(void)({ const Value t238364 = get(self, NM(171), SITE(155258)); ({ const Value t238365[] = {who4_92273}; invoke(t238364, NM(471), SITE(155259), t238365, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t238367 = v_92275; invoke(t238367, NM(3315), SITE(155260), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238366) { (void)t238366; 
} }
return undefined;
}
// things 150491
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_92527 = get(self, NM(2067), SITE(156220));
if (!truthy(V3_92527)) {
return Value(array());
}
Value l_92528 = ({ const Value t239347 = ({ const Value t239345 = get(get(self, NM(418), SITE(156221)), NM(413), SITE(156222)); ({ const Value t239346[] = {Value(function(w17383, "", 1, {}, 2))}; invoke(t239345, NM(4), SITE(156223), t239346, uint32_t(1)); }); }); ({ const Value t239348[] = {Value(function(w17384, "", 1, {V3_92527}, 2))}; invoke(t239347, NM(41), SITE(156224), t239348, uint32_t(1)); }); });
if (truthy(({ Value t239350; t239350 = ({ const Value t239352 = ({ Value t239351 = G.PLACE3_4623; element(t239351, get(self, NM(392), SITE(156225))); }); if (t239352.none()) goto L239349; get(t239352, NM(1326), SITE(156226)); }); L239349: t239350; }))) {
(void)({ const Value t239353 = l_92528; ({ Arr* t239354 = array(1); spread(t239354, ({ const Value t239356 = ({ Value t239355 = G.PLACE3_4623; element(t239355, get(self, NM(392), SITE(156227))); }); ({ const Value t239357[] = {self}; invoke(t239356, NM(1326), SITE(156228), t239357, uint32_t(1)); }); })); const Value t239354r = invoke(t239353, NM(5), SITE(156229), t239354->a, uint32_t(t239354->n)); keep(t239354); t239354r; }); });
}
if (equal(get(self, NM(392), SITE(156230)), TX(2708))) {
{
const Value t239362 = listOf(({ const Value t239361 = ({ Value t239359; t239359 = ({ const Value t239360 = get(self, NM(150), SITE(156231)); if (t239360.none()) goto L239358; get(t239360, NM(3657), SITE(156232)); }); L239358: t239359; }); truthy(t239361) ? t239361 : listed({get(get(self, NM(418), SITE(156233)), NM(1509), SITE(156234)), Value(2.0)}); })); Value a2_92531 = element(t239362, 0.0); Value b_92532 = element(t239362, 1.0);
(void)({ const Value t239363 = l_92528; ({ const Value t239364[] = {made(SHAPE(2342), {TX(15122), Value(({ Value t239367 = ({ const Value t239365 = V3_92527; ({ const Value t239366[] = {a2_92531}; invoke(t239365, NM(76), SITE(156235), t239366, uint32_t(1)); }); }); (num(t239367) - (0.12 * num(get(V3_92527, NM(107), SITE(156236))))); })), Value(({ Value t239369 = get(V3_92527, NM(799), SITE(156237)); (num(t239369) - ({ Value t239368 = add(b_92532, Value(0.12)); (num(t239368) * num(get(V3_92527, NM(107), SITE(156238)))); })); })), Value((0.24 * num(get(V3_92527, NM(107), SITE(156239))))), Value((0.3 * num(get(V3_92527, NM(107), SITE(156240)))))}), made(SHAPE(2342), {TX(1130), ({ const Value t239370 = V3_92527; ({ const Value t239371[] = {add(element(get(get(self, NM(418), SITE(156241)), NM(346), SITE(156242)), 1.0), Value(0.2))}; invoke(t239370, NM(76), SITE(156243), t239371, uint32_t(1)); }); }), ({ Value t239372 = get(V3_92527, NM(33), SITE(156244)); add(t239372, Value((0.3 * num(get(V3_92527, NM(107), SITE(156245)))))); }), Value((1.3 * num(get(V3_92527, NM(107), SITE(156246))))), Value((1.1 * num(get(V3_92527, NM(107), SITE(156247)))))}), made(SHAPE(2342), {TX(6086), ({ const Value t239373 = V3_92527; ({ const Value t239374[] = {element(get(get(self, NM(418), SITE(156248)), NM(346), SITE(156249)), 0.0)}; invoke(t239373, NM(76), SITE(156250), t239374, uint32_t(1)); }); }), ({ Value t239375 = get(V3_92527, NM(33), SITE(156251)); add(t239375, Value((0.1 * num(get(V3_92527, NM(107), SITE(156252)))))); }), Value((3.3 * num(get(V3_92527, NM(107), SITE(156253))))), Value((1.4 * num(get(V3_92527, NM(107), SITE(156254)))))})}; invoke(t239363, NM(5), SITE(156255), t239364, uint32_t(3)); }); });
(void)({ const Value t239376 = get(get(self, NM(418), SITE(156256)), NM(218), SITE(156257)); ({ const Value t239377[] = {Value(function(w17385, "", 2, {l_92528, V3_92527}, 2))}; invoke(t239376, NM(12), SITE(156258), t239377, uint32_t(1)); }); });
}
}
return ({ const Value t239378 = l_92528; ({ const Value t239379[] = {Value(function(w17386, "", 1, {V3_92527}, 2))}; invoke(t239378, NM(4), SITE(156259), t239379, uint32_t(1)); }); });
}
// still 150760
Value w17429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92689 = c[0]; Value w_92690 = c[1]; Value h4_92691 = c[2]; Value d_92692 = c[3]; Value z_92693 = c[4]; Value ox_92694 = c[5]; Value oy_92695 = c[6]; Value s2_92696 = c[7]; Value a2_92697 = c[8]; 
Value key7_92698 = ({ const Value t239950 = listed({get(self, NM(392), SITE(156803)), get(s2_92696, NM(2030), SITE(156804)), get(s2_92696, NM(2034), SITE(156805)), get(s2_92696, NM(204), SITE(156806)), get(s2_92696, NM(2033), SITE(156807)), get(s2_92696, NM(2045), SITE(156808)), get(s2_92696, NM(2044), SITE(156809)), get(s2_92696, NM(2028), SITE(156810)), get(s2_92696, NM(2031), SITE(156811)), ({ Value t239939; t239939 = ({ const Value t239940 = get(s2_92696, NM(2029), SITE(156812)); if (t239940.none()) goto L239938; get(t239940, NM(2126), SITE(156813)); }); L239938: t239939; }), ({ Value t239942; t239942 = ({ const Value t239943 = get(s2_92696, NM(2029), SITE(156814)); if (t239943.none()) goto L239941; get(t239943, NM(254), SITE(156815)); }); L239941: t239942; }), ({ Value t239945; t239945 = ({ const Value t239947 = ({ Value t239946 = G.PLACE3_4623; element(t239946, get(self, NM(392), SITE(156816))); }); if (t239947.none()) goto L239944; const Value t239948 = get(t239947, NM(167), SITE(156817)); if (t239948.none()) goto L239944; ({ const Value t239949[] = {s2_92696}; call(t239948, t239947, t239949, uint32_t(1)); }); }); L239944: t239945; })}); invoke(t239950, NM(42), SITE(156818), nullptr, uint32_t(0)); }); Value make6_92699 = Value(function(w17430, "make6", 3, {w_92690, d_92692, h4_92691, s2_92696, self}, 2));
if (!equal(get(get(self, NM(3712), SITE(156819)), NM(167), SITE(156820)), key7_92698)) {
(void)({ const Value t239951 = made(SHAPE(2438), {key7_92698}); set(self, NM(3712), t239951, SITE(156821)); t239951; });
}
if (!truthy(get(get(self, NM(3712), SITE(156822)), NM(73), SITE(156823)))) {
(void)({ Value t239954 = get(self, NM(3712), SITE(156824)); ({ const Value t239953 = ({ const Value t239952[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_92699, undefined, t239952, uint32_t(3)); }); set(t239954, NM(73), t239953, SITE(156825)); t239953; }); });
}
if (equal(z_92693, Value(1.0))) {
{
(void)({ const Value t239955 = x_92689; ({ const Value t239956[] = {get(get(self, NM(3712), SITE(156826)), NM(73), SITE(156827)), Value(0.0), Value(0.0), w_92690, h4_92691}; invoke(t239955, NM(152), SITE(156828), t239956, uint32_t(5)); }); });
return undefined;
}
}
Value at11_92700 = ({ const Value t239957 = listed({z_92693, ox_92694, oy_92695}); invoke(t239957, NM(42), SITE(156829), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239958 = get(get(self, NM(1305), SITE(156830)), NM(497), SITE(156831)); !truthy(t239958) ? t239958 : Value(!equal(get(get(self, NM(3712), SITE(156832)), NM(6), SITE(156833)), at11_92700)); }))) {
{
(void)({ Value t239961 = get(self, NM(3712), SITE(156834)); ({ const Value t239960 = ({ const Value t239959[] = {z_92693, ox_92694, oy_92695}; call(make6_92699, undefined, t239959, uint32_t(3)); }); set(t239961, NM(173), t239960, SITE(156835)); t239960; }); });
(void)({ const Value t239962 = at11_92700; set(get(self, NM(3712), SITE(156836)), NM(6), t239962, SITE(156837)); t239962; });
}
}
if (truthy(({ const bool t239963 = equal(get(get(self, NM(3712), SITE(156838)), NM(6), SITE(156839)), at11_92700); !t239963 ? Value(t239963) : get(get(self, NM(1305), SITE(156840)), NM(497), SITE(156841)); }))) {
(void)({ const Value t239964 = x_92689; ({ const Value t239965[] = {get(get(self, NM(3712), SITE(156842)), NM(173), SITE(156843)), Value(0.0), Value(0.0), w_92690, h4_92691}; invoke(t239964, NM(152), SITE(156844), t239965, uint32_t(5)); }); });
} else {
(void)({ const Value t239966 = x_92689; ({ const Value t239967[] = {get(get(self, NM(3712), SITE(156845)), NM(73), SITE(156846)), ox_92694, oy_92695, Value((num(w_92690) * num(z_92693))), Value((num(h4_92691) * num(z_92693)))}; invoke(t239966, NM(152), SITE(156847), t239967, uint32_t(5)); }); });
}
return undefined;
}
// play 151565
Value w17578(const Call& c) { (void)c;   const Value d_93068 = c.fn->held_()[0];  Value c2_93069 = c[0]; 
return f5342(c2_93069, d_93068);
}
// function 151974
Value w17639(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93269 = c.fn->held_()[0]; const Value t_93268 = c.fn->held_()[1]; const Value front5_93267 = c.fn->held_()[2]; const Value p_93265 = c.fn->held_()[3]; const Value c2_93266 = c.fn->held_()[4];  const Value t241351 = listOf(c[0]); Value x_93270 = element(t241351, 0.0); Value y_93271 = element(t241351, 1.0); Value when_93272 = element(t241351, 2.0); Value d_93273 = element(t241351, 3.0); Value hop2_93274 = element(t241351, 4.0); Value col_93275 = element(t241351, 5.0); Value n3_93276 = c[1]; 
Value o_93277 = made(SHAPE(2463), {Value(((num(n3_93276) * 7.0) + 3.0)), T4_93269, null});
(void)({ const Value t241352 = element(element(G.COLS5_4811, col_93275), 0.0); set(o_93277, NM(134), t241352, SITE(157964)); t241352; });
(void)({ const Value t241353 = element(element(G.COLS5_4811, col_93275), 3.0); set(o_93277, NM(515), t241353, SITE(157965)); t241353; });
(void)({ const double t241354 = ((equal(n3_93276, Value(1.0)) || equal(n3_93276, Value(3.0))) ? (-1.0) : 1.0); set(o_93277, NM(85), Value(t241354), SITE(157966)); t241354; });
double u_93278 = (num(t_93268) - num(when_93272));
if (((u_93278 < 0.0) || less(t_93268, Value(0.0), 2))) {
{
if (!equal(front5_93267, Value(less(y_93271, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t241355[] = {p_93265, x_93270, y_93271, ({ Obj* t241356 = object(3); copyInto(t241356, o_93277); t241356->put(NM(602), Value((less(y_93271, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t241356, (less(y_93271, Value(0.0), 0) ? made(SHAPE(1579), {Value((((0.5 + (0.5 * std::sin((num(T4_93269) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t241356}; })}; call(G.hen_4788, undefined, t241355, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t241357 = d_93273; set(o_93277, NM(85), t241357, SITE(157967)); t241357; });
double air_93279 = (less(y_93271, Value(0.0), 1) ? (0.55 + (num(hop2_93274) * 0.5)) : 0.0); double land_93280 = ((-0.55) - (0.24 * Jmod(num(n3_93276), 3.0))); double v_93281 = (2.3 + (0.35 * num(n3_93276)));
if ((u_93278 < air_93279)) {
{
double q2_93285 = (u_93278 / air_93279); Value Y_93286 = ({ Value t241359 = ({ const Value t241358[] = {y_93271, Value(land_93280), Value((q2_93285 * q2_93285))}; call(G.mix34_4778, undefined, t241358, uint32_t(3)); }); add(t241359, Value(((((4.0 * num(hop2_93274)) * q2_93285) * (1.0 - q2_93285)) * 0.55))); });
if (!equal(front5_93267, Value((q2_93285 > 0.3)))) {
return undefined;
}
(void)({ const Value t241360[] = {p_93265, add(x_93270, Value(((num(d_93273) * u_93278) * 1.9))), Y_93286, ({ Obj* t241361 = object(4); copyInto(t241361, o_93277); t241361->put(NM(550), Value(0.95)); t241361->put(NM(788), Value(((u_93278 * num(G.TAU79_4775)) * 6.5))); t241361->put(NM(103), Value((-0.6))); Value{t241361}; })}; call(G.hen_4788, undefined, t241360, uint32_t(4)); });
if (less(n3_93276, Value(3.0), 0)) {
{ double i_93287 = 0.0;
for (; (i_93287 < 3.0); (i_93287 = (i_93287 + 1.0))) {
{
double a2_93288 = (u_93278 - (0.05 * i_93287));
if ((a2_93288 > 0.0)) {
(void)({ const Value t241363 = p_93265; ({ const Value t241364[] = {({ Value t241365 = add(x_93270, Value(((num(d_93273) * a2_93288) * 1.2))); add(t241365, Value((0.1 * i_93287))); }), Value(({ Value t241366 = add(y_93271, Value(0.2)); (num(t241366) - ((a2_93288 * 0.25) * (1.0 + (i_93287 * 0.3)))); })), Value(function(w17640, "", 1, {col_93275}, 2)), Value((std::sin(((a2_93288 * 5.0) + i_93287)) * 0.9))}; invoke(t241363, NM(404), SITE(157968), t241364, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_93282 = (u_93278 - air_93279); Value X_93283 = add(x_93270, Value((num(d_93273) * ((air_93279 * 1.9) + (run9_93282 * v_93281))))); double back4_93284 = (5.2 + (num(n3_93276) * 1.7));
if (!truthy(front5_93267)) {
return undefined;
}
if (((less(t_93268, Value(((G.START3_4804 + back4_93284) - 3.0)), 1) && less(d_93273, Value(0.0), 1)) && !equal(n3_93276, Value(1.0)))) {
{
double w_93290 = (((num(t_93268) - G.START3_4804) - back4_93284) + 3.0); double to_93291 = ({ double t241367 = (num(get(c2_93266, NM(160), SITE(157969))) - 0.75); (t241367 - (num(n3_93276) * 0.34)); }); Value from3_93292 = ({ Value t241368 = add(get(c2_93266, NM(160), SITE(157970)), Value(0.8)); add(t241368, Value((num(n3_93276) * 0.3))); }); double s2_93293 = Jmin((num(from3_93292) - to_93291), (w_93290 * 0.55));
(void)({ const Value t241369[] = {p_93265, Value((num(from3_93292) - s2_93293)), Value(land_93280), ({ Obj* t241370 = object(3); copyInto(t241370, o_93277); t241370->put(NM(85), Value((-1.0))); copyInto(t241370, ((s2_93293 < (num(from3_93292) - to_93291)) ? made(SHAPE(2173), {Value((s2_93293 / 0.1))}) : made(SHAPE(1579), {Value(((std::sin(({ double t241371 = (num(T4_93269) * 0.8); (t241371 + (num(n3_93276) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t241370}; })}; call(G.hen_4788, undefined, t241369, uint32_t(4)); });
return undefined;
}
}
if (({ double t241372 = std::fabs((num(X_93283) - 0.7)); (t241372 < ((num(get(c2_93266, NM(141), SITE(157971))) / 2.0) + 1.0)); })) {
(void)({ const Value t241373[] = {p_93265, X_93283, Value(land_93280), ({ Obj* t241374 = object(4); copyInto(t241374, o_93277); t241374->put(NM(79), Value((num(X_93283) / 0.055))); t241374->put(NM(550), Value(Jmax(0.0, (0.5 - (run9_93282 * 0.6))))); t241374->put(NM(788), Value(((run9_93282 * num(G.TAU79_4775)) * 6.0))); Value{t241374}; })}; call(G.hen_4788, undefined, t241373, uint32_t(4)); });
}
return undefined;
}
// function 153083
Value w17763(const Call& c) { (void)c;   const Value q2_93809 = c.fn->held_()[0]; const Value c2_93812 = c.fn->held_()[1];  Value p2_93834 = c[0]; 
return ({ const Value t243048 = q2_93809; ({ const Value t243049[] = {p2_93834, c2_93812}; invoke(t243048, NM(454), SITE(159305), t243049, uint32_t(2)); }); });
}
// rag 153339
Value f17797(double i_94037) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t243465[] = {Value(7.0), Value(i_94037)}; call(G.hash_29, undefined, t243465, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t243466[] = {Value(8.0), Value(i_94037)}; call(G.hash_29, undefined, t243466, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t243467[] = {Value(9.0), Value(i_94037)}; call(G.hash_29, undefined, t243467, uint32_t(2)); })) - 0.5) * 0.006))});
}
// wall 153635
Value w17850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94182 = c[0]; Value b_94183 = c[1]; Value d_94184 = c[2]; 
Value k_94185 = get(self, NM(107), SITE(159795));
(void)({ const Value t243747 = TX(15446); set(x_94182, NM(49), t243747, SITE(159796)); t243747; });
(void)({ const Value t243748 = x_94182; ({ const Value t243749[] = {Value(0.0), Value(0.0), get(b_94183, NM(51), SITE(159797)), get(b_94183, NM(338), SITE(159798))}; invoke(t243748, NM(235), SITE(159799), t243749, uint32_t(4)); }); });
{ double a2_94186 = 0.0;
for (; (a2_94186 < 1.0); (void)(a2_94186 = (a2_94186 + 0.06))) {
{
(void)({ const Value t243751 = TX(15558); set(x_94182, NM(49), t243751, SITE(159800)); t243751; });
(void)({ const Value t243752 = x_94182; ({ const Value t243753[] = {Value((a2_94186 * num(k_94185))), Value(0.0), Value((0.028 * num(k_94185))), get(b_94183, NM(338), SITE(159801))}; invoke(t243752, NM(235), SITE(159802), t243753, uint32_t(4)); }); });
}
} }
{ double i_94187 = 0.0;
for (; (i_94187 < 260.0); (i_94187 = (i_94187 + 1.0))) {
{
(void)({ const Value t243755 = (truthy(Jmod(i_94187, 2.0)) ? TX(15559) : TX(15560)); set(x_94182, NM(49), t243755, SITE(159803)); t243755; });
(void)({ const Value t243756 = x_94182; ({ const Value t243757[] = {Value(({ Value t243759 = ({ const Value t243758[] = {Value(1.0), Value(i_94187)}; call(G.hash_29, undefined, t243758, uint32_t(2)); }); (num(t243759) * num(get(b_94183, NM(51), SITE(159804)))); })), Value(({ Value t243761 = ({ const Value t243760[] = {Value(2.0), Value(i_94187)}; call(G.hash_29, undefined, t243760, uint32_t(2)); }); (num(t243761) * num(get(b_94183, NM(338), SITE(159805)))); })), Value(((2.0 + (4.0 * num(({ const Value t243762[] = {Value(3.0), Value(i_94187)}; call(G.hash_29, undefined, t243762, uint32_t(2)); })))) * num(d_94184))), Value((1.1 * num(d_94184)))}; invoke(t243756, NM(235), SITE(159806), t243757, uint32_t(4)); }); });
}
} }
return undefined;
}
// put 153705
Value w17857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94220 = c[0]; 
Value say5_94221 = glue({(truthy(lengthOf(get(d_94220, NM(1914), SITE(159866)), SITE(159867))) ? add(({ const Value t243844 = ({ const Value t243842 = get(d_94220, NM(1914), SITE(159863)); ({ const Value t243843[] = {Value(function(w17858, "", 1, {d_94220}, 2))}; invoke(t243842, NM(41), SITE(159864), t243843, uint32_t(1)); }); }); ({ const Value t243845[] = {TX(2680)}; invoke(t243844, NM(42), SITE(159865), t243845, uint32_t(1)); }); }), TX(2585)) : TX(26)), TX(15575), ({ const Value t243846 = d_94220; ({ const Value t243847[] = {get(d_94220, NM(907), SITE(159868))}; invoke(t243846, NM(852), SITE(159869), t243847, uint32_t(1)); }); })});
(void)({ const Value t243848 = get(self, NM(204), SITE(159870)); ({ const Value t243849[] = {TX(4431), say5_94221}; invoke(t243848, NM(2216), SITE(159871), t243849, uint32_t(2)); }); });
if (({ Value t243853 = ({ Value t243851; t243851 = ({ const Value t243852 = get(self, NM(755), SITE(159872)); if (t243852.none()) goto L243850; get(t243852, NM(167), SITE(159873)); }); L243850: t243851; }); equal(t243853, get(d_94220, NM(167), SITE(159874))); })) {
{
(void)({ const Value t243854 = d_94220; set(self, NM(755), t243854, SITE(159875)); t243854; });
(void)({ const Value t243855 = self; invoke(t243855, NM(2147), SITE(159876), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t243856 = self; ({ const Value t243857[] = {d_94220, ({ Value t243859 = get(d_94220, NM(127), SITE(159877)); f5366(t243859, ({ const Value t243858[] = {get(d_94220, NM(1914), SITE(159878))}; call(G.slipsOf_4876, undefined, t243858, uint32_t(1)); })); }), lengthOf(get(d_94220, NM(1914), SITE(159879)), SITE(159880))}; invoke(t243856, NM(1193), SITE(159881), t243857, uint32_t(3)); }); });
return undefined;
}
// function 154243
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94538 = c[0]; 
(void)({ const Value t244683 = p3_94538; ({ const Value t244684[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15652), G.INK20_4882, Value(0.001), Value(0.0014)}; invoke(t244683, NM(97), SITE(160442), t244684, uint32_t(8)); }); });
(void)({ const Value t244685 = p3_94538; ({ const Value t244686[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15500), G.INK20_4882, Value(0.0012)}; invoke(t244685, NM(571), SITE(160443), t244686, uint32_t(4)); }); });
(void)({ const Value t244687 = p3_94538; ({ const Value t244688[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15653), Value(0.0)}; invoke(t244687, NM(571), SITE(160444), t244688, uint32_t(3)); }); });
return undefined;
}
// lock 155066
Value w18058(const Call& c) { (void)c;     Value q2_94959 = c[0]; 
return made(SHAPE(2519), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4136), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4123), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4131), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4093), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18059, "torch", 1, {}, 2)), Value(function(w18060, "back", 3, {}, 2)), Value(function(w18063, "live", 0, {}, 2))});
}
// live 155305
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value p_95066 = c[0]; Value t_95067 = c[1]; 
(void)({ const Value t246035 = p_95066; ({ const Value t246036[] = {Value(3.35), Value(0.0), Value(function(w18098, "", 1, {}, 2))}; invoke(t246035, NM(404), SITE(160964), t246036, uint32_t(3)); }); });
(void)({ const Value t246037[] = {p_95066, Value(2.25), TX(15856), ({ Obj* t246038 = object(2); t246038->put(NM(93), t_95067); copyInto(t246038, (less(t_95067, Value(3.4), 0) ? made(SHAPE(532), {TX(743)}) : (less(t_95067, Value(5.8), 0) ? made(SHAPE(2489), {TX(452), made(SHAPE(1235), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t246039[] = {Value((num(t_95067) * 3.0))}; call(G.sin9_4909, undefined, t246039, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(532), {TX(773)})))); Value{t246038}; })}; call(G.man2_4914, undefined, t246037, uint32_t(4)); });
(void)({ const Value t246040[] = {p_95066, Value(7.0), Value((-0.02)), Value(function(w18100, "", 2, {t_95067}, 2))}; call(G.px2_4787, undefined, t246040, uint32_t(4)); });
return undefined;
}
// count 155740
Value w18183(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_95253 = c.fn->held_()[0];  Value v_95259 = c[0]; 
Value b_95260 = ({ const Value t246609 = el2_95253; ({ const Value t246610[] = {TX(15936)}; invoke(t246609, NM(2231), SITE(161326), t246610, uint32_t(1)); }); });
if (truthy(b_95260)) {
{
(void)({ const Value t246612 = ({ const Value t246611[] = {v_95259}; call(G.___4950, undefined, t246611, uint32_t(1)); }); set(b_95260, NM(2172), t246612, SITE(161327)); t246612; });
(void)({ const Value t246613 = get(b_95260, NM(43), SITE(161328)); ({ const Value t246614[] = {TX(15937), Value(less(v_95259, Value(0.0), 0))}; invoke(t246613, NM(44), SITE(161329), t246614, uint32_t(2)); }); });
}
}
return undefined;
}
// pits 156171
Value w18275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95440 = c[0]; 
Value e_95441 = get(get(self, NM(81), SITE(162212)), NM(1899), SITE(162213)); Value out7_95442 = listed({({ const Value t247417 = self; invoke(t247417, NM(1941), SITE(162214), nullptr, uint32_t(0)); })}); Value main_95443 = ({ const Value t247422 = ({ const Value t247420 = ({ const Value t247418 = get(v_95440, NM(1847), SITE(162215)); ({ const Value t247419[] = {Value(function(w18276, "", 1, {}, 2))}; invoke(t247418, NM(4), SITE(162216), t247419, uint32_t(1)); }); }); ({ const Value t247421[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t247420, NM(447), SITE(162217), t247421, uint32_t(1)); }); }); ({ const Value t247423[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t247422, NM(326), SITE(162218), t247423, uint32_t(1)); }); });
if (truthy(get(v_95440, NM(60), SITE(162219)))) {
(void)({ const Value t247424 = out7_95442; ({ const Value t247425[] = {glue({TX(16031), ({ const Value t247426[] = {get(v_95440, NM(60), SITE(162220))}; call(G.h3_4949, undefined, t247426, uint32_t(1)); }), TX(4445)})}; invoke(t247424, NM(5), SITE(162221), t247425, uint32_t(1)); }); });
}
(void)({ const Value t247427 = out7_95442; ({ const Value t247428[] = {({ const Value t247429 = self; ({ const Value t247430[] = {({ const Value t247431 = get(v_95440, NM(1846), SITE(162222)); ({ const Value t247432[] = {Value(function(w18279, "", 1, {}, 2))}; invoke(t247431, NM(4), SITE(162223), t247432, uint32_t(1)); }); })}; invoke(t247429, NM(1846), SITE(162224), t247430, uint32_t(1)); }); })}; invoke(t247427, NM(5), SITE(162225), t247428, uint32_t(1)); }); });
if (truthy(({ const Value t247433 = listed({TX(3081), TX(3088), TX(3089)}); ({ const Value t247434[] = {get(e_95441, NM(1681), SITE(162226))}; invoke(t247433, NM(241), SITE(162227), t247434, uint32_t(1)); }); }))) {
{
Value l_95450 = get(element(get(v_95440, NM(1847), SITE(162228)), 0.0), NM(1843), SITE(162229)); Value m3_95451 = ({ const Value t247437 = ({ const Value t247435 = l_95450; ({ const Value t247436[] = {Value(function(w18280, "", 1, {}, 2))}; invoke(t247435, NM(326), SITE(162230), t247436, uint32_t(1)); }); }); truthy(t247437) ? t247437 : element(l_95450, 0.0); }); Value o_95452 = ({ const Value t247438 = l_95450; ({ const Value t247439[] = {Value(function(w18281, "", 1, {m3_95451}, 2))}; invoke(t247438, NM(4), SITE(162231), t247439, uint32_t(1)); }); });
return made(SHAPE(2549), {get(v_95440, NM(1829), SITE(162232)), get(e_95441, NM(18), SITE(162233)), ({ const Value t247440 = out7_95442; ({ const Value t247441[] = {TX(26)}; invoke(t247440, NM(42), SITE(162234), t247441, uint32_t(1)); }); }), ({ Value t247450 = ({ const Value t247444 = ({ const Value t247442 = o_95452; ({ const Value t247443[] = {Value(function(w18282, "", 1, {self}, 2))}; invoke(t247442, NM(41), SITE(162235), t247443, uint32_t(1)); }); }); ({ const Value t247445[] = {TX(26)}; invoke(t247444, NM(42), SITE(162236), t247445, uint32_t(1)); }); }); add(t247450, ({ const Value t247446 = self; ({ const Value t247447[] = {m3_95451, ((equal(element(get(m3_95451, NM(890), SITE(162238)), 0.0), TX(3799)) && !truthy(({ const Value t247448 = regex(TX(25), ""); ({ const Value t247449[] = {get(m3_95451, NM(451), SITE(162239))}; invoke(t247448, NM(186), SITE(162240), t247449, uint32_t(1)); }); }))) ? TX(26) : get(m3_95451, NM(451), SITE(162237)))}; invoke(t247446, NM(1852), SITE(162241), t247447, uint32_t(2)); }); })); })});
}
}
Value foot7_95444 = TX(26);
Value home2_95445 = ({ const Value t247453 = ({ const Value t247451 = get(v_95440, NM(1847), SITE(162242)); ({ const Value t247452[] = {Value(function(w18283, "", 1, {}, 2))}; invoke(t247451, NM(447), SITE(162243), t247452, uint32_t(1)); }); }); ({ const Value t247454[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t247453, NM(326), SITE(162244), t247454, uint32_t(1)); }); });
for (Walk t247455(get(v_95440, NM(1847), SITE(162245))); t247455.next();) { Value g_95458 = t247455.now();
{
if (truthy(get(g_95458, NM(1921), SITE(162246)))) {
{
(void)({ const Value t247457 = self; Value t247456 = get(t247457, NM(1921), SITE(162247)); if (t247456.none()) { t247456 = ({ const Value t247461 = get(({ const Value t247460 = ({ const Value t247458 = get(g_95458, NM(1843), SITE(162249)); ({ const Value t247459[] = {Value(function(w18285, "", 1, {}, 2))}; invoke(t247458, NM(326), SITE(162250), t247459, uint32_t(1)); }); }); truthy(t247460) ? t247460 : Value(object()); }), NM(1921), SITE(162251)); !t247461.none() ? t247461 : get(get(g_95458, NM(1921), SITE(162252)), NM(470), SITE(162253)); }); set(t247457, NM(1921), t247456, SITE(162248)); } t247456; });
Value q2_95460 = get(self, NM(1921), SITE(162254)); Value near11_95461 = ({ const Value t247462 = get(g_95458, NM(1843), SITE(162255)); ({ const Value t247463[] = {Value(function(w18286, "", 2, {q2_95460}, 2))}; invoke(t247462, NM(473), SITE(162256), t247463, uint32_t(1)); }); });
(void)({ const Value t247464 = out7_95442; ({ const Value t247465[] = {glue({TX(16042), ({ const Value t247466[] = {get(g_95458, NM(60), SITE(162257))}; call(G.h3_4949, undefined, t247466, uint32_t(1)); }), TX(16043), ({ const Value t247467 = q2_95460; ({ const Value t247468[] = {Value(2.0)}; invoke(t247467, NM(145), SITE(162258), t247468, uint32_t(1)); }); }), TX(16044), ({ const Value t247471 = ({ const Value t247469 = get(g_95458, NM(1843), SITE(162259)); ({ const Value t247470[] = {Value(function(w18287, "", 1, {q2_95460}, 2))}; invoke(t247469, NM(41), SITE(162260), t247470, uint32_t(1)); }); }); ({ const Value t247472[] = {TX(26)}; invoke(t247471, NM(42), SITE(162261), t247472, uint32_t(1)); }); }), TX(16045), ({ const Value t247473[] = {get(near11_95461, NM(451), SITE(162262))}; call(G.h3_4949, undefined, t247473, uint32_t(1)); }), TX(16046)})}; invoke(t247464, NM(5), SITE(162263), t247465, uint32_t(1)); }); });
(void)(foot7_95444 = glue({TX(16047), (truthy(main_95443) ? TX(16048) : TX(4399)), TX(16049), ({ const Value t247474 = q2_95460; ({ const Value t247475[] = {Value(2.0)}; invoke(t247474, NM(145), SITE(162264), t247475, uint32_t(1)); }); }), TX(16050), (truthy(main_95443) ? ({ const Value t247476 = self; ({ const Value t247477[] = {main_95443, TX(16051)}; invoke(t247476, NM(1852), SITE(162265), t247477, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_95458, NM(78), SITE(162266)), null)) {
{
(void)({ const Value t247478 = out7_95442; ({ const Value t247479[] = {glue({TX(16052), ({ const Value t247480[] = {g_95458}; call(G.pic_4942, undefined, t247480, uint32_t(1)); }), TX(16053), ({ const Value t247481[] = {get(g_95458, NM(1829), SITE(162267))}; call(G.h3_4949, undefined, t247481, uint32_t(1)); }), TX(16013), ({ const Value t247482[] = {get(g_95458, NM(60), SITE(162268))}; call(G.h3_4949, undefined, t247482, uint32_t(1)); }), TX(16046)})}; invoke(t247478, NM(5), SITE(162269), t247479, uint32_t(1)); }); });
continue;
}
}
Value l_95459 = ({ const Value t247483 = get(g_95458, NM(1843), SITE(162270)); ({ const Value t247484[] = {Value(function(w18288, "", 1, {main_95443, home2_95445}, 2))}; invoke(t247483, NM(4), SITE(162271), t247484, uint32_t(1)); }); });
if (truthy(get(g_95458, NM(1983), SITE(162272)))) {
{
(void)({ const Value t247485 = out7_95442; ({ const Value t247486[] = {({ const Value t247487 = self; ({ const Value t247488[] = {TX(2555), TX(16054), TX(26), TX(26), Value(function(w18289, "", 0, {l_95459, self}, 2))}; invoke(t247487, NM(3771), SITE(162273), t247488, uint32_t(5)); }); })}; invoke(t247485, NM(5), SITE(162274), t247486, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t247494 = get(g_95458, NM(1829), SITE(162275)); !truthy(t247494) ? t247494 : ({ const Value t247493 = lengthOf(l_95459, SITE(162276)); truthy(t247493) ? t247493 : ({ const Value t247492 = ({ const Value t247491 = get(g_95458, NM(60), SITE(162277)); !truthy(t247491) ? t247491 : ({ const Value t247489 = get(g_95458, NM(1843), SITE(162278)); ({ const Value t247490[] = {main_95443}; invoke(t247489, NM(241), SITE(162279), t247490, uint32_t(1)); }); }); }); !truthy(t247492) ? t247492 : Value(less(lengthOf(get(v_95440, NM(1847), SITE(162280)), SITE(162281)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t247495 = out7_95442; ({ const Value t247496[] = {({ const Value t247497 = self; ({ const Value t247498[] = {g_95458, l_95459}; invoke(t247497, NM(204), SITE(162282), t247498, uint32_t(2)); }); })}; invoke(t247495, NM(5), SITE(162283), t247496, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247499 = !truthy(foot7_95444); !t247499 ? Value(t247499) : main_95443; }))) {
(void)(foot7_95444 = ({ const Value t247500 = self; ({ const Value t247501[] = {main_95443}; invoke(t247500, NM(1852), SITE(162284), t247501, uint32_t(1)); }); }));
}
return made(SHAPE(2549), {get(v_95440, NM(1829), SITE(162285)), ({ const Value t247502[] = {get(self, NM(81), SITE(162286))}; call(G.dayOf3_4351, undefined, t247502, uint32_t(1)); }), ({ Value t247507 = ({ const Value t247503 = out7_95442; ({ const Value t247504[] = {TX(26)}; invoke(t247503, NM(42), SITE(162287), t247504, uint32_t(1)); }); }); add(t247507, (truthy(home2_95445) ? glue({TX(16000), ({ const Value t247505 = self; ({ const Value t247506[] = {home2_95445}; invoke(t247505, NM(1345), SITE(162288), t247506, uint32_t(1)); }); }), TX(4396)}) : TX(26))); }), foot7_95444});
}
// muchKey 157390
Value w18468(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4984, NM(288), SITE(163342)), TX(2610)) ? TX(16264) : (equal(get(G.S36_4984, NM(288), SITE(163341)), TX(15)) ? TX(16265) : TX(26)));
}
// function 157980
Value w18603(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5099, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5110, TX(4341))) {
(void)f5419(G.sheet8_5110, Value(true));
}
return undefined;
}
// anim 158162
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4984, NM(1003), SITE(164182)), NM(2229), SITE(164183));
}
// function 158178
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value e_95917 = c[0]; 
if (truthy(({ const Value t249512 = ({ const Value t249511 = ({ const Value t249510 = ({ Value t249506; t249506 = ({ const Value t249507 = get(e_95917, NM(3301), SITE(164208)); const Value t249508 = get(t249507, NM(2222), SITE(164209)); if (t249508.none()) goto L249505; ({ const Value t249509[] = {TX(16656)}; call(t249508, t249507, t249509, uint32_t(1)); }); }); L249505: t249506; }); truthy(t249510) ? t249510 : get(e_95917, NM(3796), SITE(164210)); }); truthy(t249511) ? t249511 : get(e_95917, NM(3797), SITE(164211)); }); truthy(t249512) ? t249512 : get(e_95917, NM(3798), SITE(164212)); }))) {
return undefined;
}
Value k_95918 = get(e_95917, NM(1263), SITE(164213));
if (truthy(({ const Value t249513 = listed({TX(16657), TX(16658), TX(16659), TX(16660), TX(16592)}); ({ const Value t249514[] = {k_95918}; invoke(t249513, NM(241), SITE(164214), t249514, uint32_t(1)); }); }))) {
(void)({ const Value t249515 = e_95917; invoke(t249515, NM(2218), SITE(164215), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249516 = G.held5_5160; ({ const Value t249517[] = {k_95918}; invoke(t249516, NM(10), SITE(164216), t249517, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t249518 = G.held5_5160; ({ const Value t249519[] = {k_95918}; invoke(t249518, NM(432), SITE(164217), t249519, uint32_t(1)); }); });
if (truthy(({ const bool t249520 = !truthy(get(G.S36_4984, NM(2198), SITE(164218))); t249520 ? Value(t249520) : call(G.away2_5151, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_95918, TX(16661)) || equal(k_95918, TX(16657)))) {
(void)({ const Value t249521[] = {Value(1.0)}; call(G.setGas_5027, undefined, t249521, uint32_t(1)); });
} else {
if ((equal(k_95918, TX(16662)) || equal(k_95918, TX(16658)))) {
(void)({ const Value t249522[] = {Value((truthy(get(e_95917, NM(3799), SITE(164219))) ? 1.0 : 0.8))}; call(G.setBrake_5028, undefined, t249522, uint32_t(1)); });
} else {
if ((equal(k_95918, TX(16663)) || equal(k_95918, TX(16660)))) {
(void)call(G.upDown_5033, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_95918, TX(16664)) || equal(k_95918, TX(16659)))) {
(void)call(G.down4_5073, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16592))) {
(void)call(G.aDown_5067, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16665))) {
{
(void)({ const double t249523 = 1.0; set(G.S36_4984, NM(1808), Value(t249523), SITE(164220)); t249523; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_95918, TX(16666))) {
(void)({ const Value t249524 = G.host3_4965; ({ const Value t249525[] = {TX(2809)}; invoke(t249524, NM(2174), SITE(164221), t249525, uint32_t(1)); }); });
} else {
if (equal(k_95918, TX(16667))) {
(void)call(G.handDown_5043, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16668))) {
(void)({ const Value t249526[] = {Value(true)}; call(G.horn2_5049, undefined, t249526, uint32_t(1)); });
} else {
if ((equal(k_95918, TX(16669)) && equal(get(G.S36_4984, NM(288), SITE(164222)), TX(2610)))) {
(void)f5429();
} else {
if (equal(k_95918, TX(16670))) {
(void)call(G.lampDown_5052, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16671))) {
(void)call(G.togLights_5054, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16672))) {
(void)({ const Value t249527 = G.tour_5152; ({ const Value t249528[] = {Value((-1.0))}; invoke(t249527, NM(2248), SITE(164223), t249528, uint32_t(1)); }); });
} else {
if (equal(k_95918, TX(16673))) {
(void)({ const Value t249529 = G.tour_5152; ({ const Value t249530[] = {Value(1.0)}; invoke(t249529, NM(2248), SITE(164224), t249530, uint32_t(1)); }); });
} else {
if ((equal(k_95918, TX(16674)) && equal(get(G.S36_4984, NM(988), SITE(164225)), TX(15)))) {
(void)f5404();
} else {
if (equal(k_95918, TX(16675))) {
(void)call(G.cycBox_5096, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16676))) {
(void)call(G.togTc_5097, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16677))) {
(void)call(G.togAbs_5098, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16678))) {
(void)({ const Value t249531[] = {Value(!less(get(get(G.host3_4965, NM(907), SITE(164226)), NM(1366), SITE(164227)), Value(0.0), 1))}; call(G.power_5065, undefined, t249531, uint32_t(1)); });
} else {
if (equal(k_95918, TX(16679))) {
{
if (!less(get(get(G.host3_4965, NM(907), SITE(164228)), NM(1366), SITE(164229)), Value(0.0), 1)) {
(void)({ const Value t249532[] = {Value(true)}; call(G.power_5065, undefined, t249532, uint32_t(1)); });
}
(void)({ const Value t249533[] = {Value(true)}; call(G.crank6_5072, undefined, t249533, uint32_t(1)); });
}
} else {
if (equal(k_95918, TX(16680))) {
(void)call(G.cycMic_5099, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16681))) {
(void)call(G.nextMuch_5093, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16682))) {
(void)call(G.togThree_5094, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t249535 = ({ const bool t249534 = equal(get(G.S36_4984, NM(288), SITE(164230)), TX(2610)); !t249534 ? Value(t249534) : get(G.tour_5152, NM(2235), SITE(164231)); }); !truthy(t249535) ? t249535 : Value((equal(k_95918, TX(16683)) || equal(k_95918, TX(16684)))); }))) {
(void)({ const Value t249536 = G.tour_5152; ({ const Value t249537[] = {Value((equal(k_95918, TX(16684)) ? 1.0 : (-1.0)))}; invoke(t249536, NM(2248), SITE(164232), t249537, uint32_t(1)); }); });
} else {
if ((equal(k_95918, TX(16685)) && !equal(get(G.S36_4984, NM(988), SITE(164233)), TX(15)))) {
(void)call(G.togDemo_5100, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95918, TX(16686))) {
(void)({ const Value t249538[] = {Value(1.0)}; call(G.next2_5080, undefined, t249538, uint32_t(1)); });
} else {
if (equal(k_95918, TX(16687))) {
(void)({ const Value t249539[] = {Value((-1.0))}; call(G.next2_5080, undefined, t249539, uint32_t(1)); });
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
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f29, "townfolk.js:43 townPieces"},
{(const void*)w101, "germanykit.js:16 roof"},
{(const void*)w106, "germanykit.js:22 long"},
{(const void*)f265, "road.js:86 plain11"},
{(const void*)w294, "road.js:138 function"},
{(const void*)f338, "road.js:48 code"},
{(const void*)w392, "road.js:211 wires"},
{(const void*)w471, "figure.js:151 function"},
{(const void*)w518, "figure.js:193 gascan"},
{(const void*)w556, "figure.js:197 hat"},
{(const void*)w578, "figure.js:200 crate"},
{(const void*)f599, "fauna.js:159 at11"},
{(const void*)f764, "roadstop.js:189 P14"},
{(const void*)f768, "restplace.js:20 far6"}, {(const void*)w768, "restplace.js:20 far6"},
{(const void*)w795, "restplace.js:45 function"},
{(const void*)f807, "restplace.js:60 fill"},
{(const void*)w848, "stationlocal.js:63 when"},
{(const void*)w908, "stationlocal.js:107 function"},
{(const void*)g922, "stationlocal.js:113 function"}, {(const void*)w922, "stationlocal.js:113 function"},
{(const void*)w1011, "stationlocal.js:161 function"},
{(const void*)g1067, "stationwild.js:31 function"}, {(const void*)w1067, "stationwild.js:31 function"},
{(const void*)w1072, "stationwild.js:33 function"},
{(const void*)w1152, "stationwild.js:62 function"},
{(const void*)g1183, "stationrest.js:50 function"}, {(const void*)w1183, "stationrest.js:50 function"},
{(const void*)f1251, "stationmoonrest.js:13 O2"},
{(const void*)g1300, "stationplays.js:20 pickup"}, {(const void*)w1300, "stationplays.js:20 pickup"},
{(const void*)w1305, "stationplays.js:33 function"},
{(const void*)g1320, "stationmoon.js:15 function"}, {(const void*)w1320, "stationmoon.js:15 function"},
{(const void*)g1353, "stationmoon.js:27 function"}, {(const void*)w1353, "stationmoon.js:27 function"},
{(const void*)w1368, "stationmoon.js:31 function"},
{(const void*)w1482, "carpipes.js:24 function"},
{(const void*)w1499, "carart.js:1189 go4"},
{(const void*)w1542, "carart.js:1296 function"},
{(const void*)w1548, "carart.js:1299 function"},
{(const void*)w1648, "roadcut.js:48 function"},
{(const void*)w1657, "groundwork.js:19 function"},
{(const void*)f1786, "clouds.js:54 is"},
{(const void*)f1805, "clouds.js:244 lowFog"},
{(const void*)f1858, "lightview.js:8 mistOf"},
{(const void*)w1938, "roadview.js:390 function"},
{(const void*)f2011, "roadview.js:553 banks"},
{(const void*)f2080, "roadview.js:646 headlamp"}, {(const void*)w2080, "roadview.js:646 headlamp"},
{(const void*)f2099, "roadview.js:155 part"},
{(const void*)w2182, "roadview.js:543 function"},
{(const void*)w2199, "roadview.js:707 function"},
{(const void*)f2231, "alpsland.js:42 gab"},
{(const void*)w2349, "nevadaland.js:115 function"},
{(const void*)w2396, "nevadacanyon.js:42 function"},
{(const void*)f2397, "nevadacanyon.js:43 f3"},
{(const void*)f2405, "nevadasights.js:168 X"},
{(const void*)w2463, "africalittles.js:16 function"},
{(const void*)f2502, "africaview.js:130 P14"},
{(const void*)w2519, "stalls.js:36 tarp"},
{(const void*)w2596, "asiaview.js:147 function"},
{(const void*)f2655, "asiaplaces.js:78 either3"},
{(const void*)f2890, "mooncity.js:26 design"},
{(const void*)f2943, "mooncity.js:104 at11"}, {(const void*)w2943, "mooncity.js:104 at11"},
{(const void*)f2971, "mooncity.js:116 t"},
{(const void*)f3161, "mooncars.js:31 r"},
{(const void*)f3283, "japantokyo.js:71 half5"},
{(const void*)f3463, "japanplaces.js:90 steephouse"},
{(const void*)w3528, "gallery.js:17 function"},
{(const void*)f3543, "mend.js:21 t"},
{(const void*)f3635, "form3.js:106 skin2"},
{(const void*)w3690, "form3.js:180 function"},
{(const void*)f3697, "houses.js:13 of2"},
{(const void*)f3743, "fans.js:19 y"},
{(const void*)f3789, "meet.js:34 h4"},
{(const void*)w3810, "meet.js:82 function"},
{(const void*)w3887, "solid.js:22 function"},
{(const void*)f3901, "solid.js:39 uH"}, {(const void*)w3901, "solid.js:39 uH"},
{(const void*)w3967, "solid.js:74 wide"},
{(const void*)f3997, "solid.js:110 four2"},
{(const void*)w4131, "sides.js:10 function"},
{(const void*)w4155, "shopwrecks.js:26 function"},
{(const void*)f4161, "shopwrecks.js:35 cyl2"},
{(const void*)f4172, "scene.js:112 stride"}, {(const void*)w4172, "scene.js:112 stride"},
{(const void*)w4268, "builder.js:31 function"},
{(const void*)f4276, "builder.js:81 week2"}, {(const void*)w4276, "builder.js:81 week2"},
{(const void*)f4458, "career.js:409 driveOffers"},
{(const void*)w4467, "career.js:467 function"},
{(const void*)f4525, "career.js:727 crash"},
{(const void*)w4656, "shoprudy.js:39 function"},
{(const void*)w4661, "shoprudy.js:39 function"},
{(const void*)w4767, "shopollie.js:66 function"},
{(const void*)w4778, "shopollie.js:72 function"},
{(const void*)w4813, "shopollie.js:144 function"},
{(const void*)w4945, "shopshed.js:17 function"},
{(const void*)w4953, "shopshed.js:31 function"},
{(const void*)w4971, "shopshed.js:136 view"},
{(const void*)w5010, "shopshed.js:193 function"},
{(const void*)w5190, "shopacts.js:67 function"},
{(const void*)w5194, "shopacts.js:76 function"},
{(const void*)w5306, "shopdeal.js:113 function"},
{(const void*)w5484, "report.js:20 function"},
{(const void*)w5499, "report.js:42 function"},
{(const void*)w5542, "roadshape.js:45 wantOf"},
{(const void*)w5545, "roadshape.js:77 soilOf"},
{(const void*)w5593, "units.js:25 back"},
{(const void*)w5594, "tune.js:2 at"},
{(const void*)w5835, "dials2.js:331 function"},
{(const void*)w5976, "dials.js:201 back"},
{(const void*)w5997, "dials.js:259 back"},
{(const void*)w6049, "dials.js:354 function"},
{(const void*)w6137, "townfolk.js:27 function"},
{(const void*)w6165, "leafwork.js:10 area"},
{(const void*)w6216, "water.js:57 level"},
{(const void*)w6229, "water.js:84 near"},
{(const void*)w6290, "germanyview.js:131 dykesheep"},
{(const void*)f6361, "germanydom.js:66 poly2"},
{(const void*)w6461, "alpsview.js:141 cattledrive"},
{(const void*)w6462, "alpsview.js:142 wedding"},
{(const void*)w6508, "germanysights.js:60 drydock"},
{(const void*)w6510, "germanysights.js:62 function"},
{(const void*)w6615, "germanyland.js:55 has2"},
{(const void*)w6634, "germanyland.js:105 function"},
{(const void*)w6691, "germanylittles.js:22 pigeons"},
{(const void*)w6856, "roadfast.js:10 fresh"},
{(const void*)w6941, "roadknown.js:11 pay"},
{(const void*)w7119, "figure.js:69 cry"},
{(const void*)w7222, "wildkin.js:90 spines"},
{(const void*)w7260, "roadside.js:48 function"},
{(const void*)w7268, "roadside.js:59 up"},
{(const void*)w7290, "roadyard.js:12 beside"},
{(const void*)w7372, "roadstop.js:97 shop"},
{(const void*)w7403, "roadstop.js:142 move"},
{(const void*)g7456, "stationlocal.js:34 function"}, {(const void*)w7456, "stationlocal.js:34 function"},
{(const void*)g7535, "stationplays.js:98 function"}, {(const void*)w7535, "stationplays.js:98 function"},
{(const void*)g7573, "stationplays.js:118 function"}, {(const void*)w7573, "stationplays.js:118 function"},
{(const void*)w7617, "stationlife.js:72 now"},
{(const void*)w7860, "africabeasts.js:123 draw"},
{(const void*)w7900, "carforms.js:378 function"},
{(const void*)f7957, "carart.js:1267 at11"},
{(const void*)w8122, "roadpaint.js:52 soilWet"},
{(const void*)w8348, "weatherview.js:42 rainAt"},
{(const void*)f8365, "weatherview.js:77 band5"},
{(const void*)w8492, "roadview.js:108 scrub"},
{(const void*)w8551, "alpssights.js:53 fivetowers"},
{(const void*)w8560, "alpssights.js:65 function"},
{(const void*)w8565, "alpssights.js:77 castlehotel"},
{(const void*)w8619, "alpsvillage.js:53 function"},
{(const void*)w8791, "alps.js:81 roof"},
{(const void*)w8802, "nevadaview.js:8 function"},
{(const void*)w8804, "nevadaview.js:11 pen3"},
{(const void*)f8826, "nevadaview.js:33 pad2"},
{(const void*)w8850, "nevadaview.js:148 shown"},
{(const void*)w9073, "nevadathird.js:4 dusk3"},
{(const void*)w9131, "nevadasights.js:53 cliffhouse"},
{(const void*)w9186, "nevadasights.js:123 hangars"},
{(const void*)w9375, "nevadalittles.js:181 oldtractors"},
{(const void*)w9393, "nevadacity.js:12 word"},
{(const void*)w9442, "nevadacity.js:144 over32"},
{(const void*)w9454, "nevada.js:22 snow"},
{(const void*)w9459, "nevada.js:42 species"},
{(const void*)w9492, "africaplants.js:24 tuft"},
{(const void*)w9523, "africaplants.js:32 karoobush"},
{(const void*)w9530, "africahouses.js:7 window2"},
{(const void*)w9574, "africalittles.js:41 function"},
{(const void*)w9583, "africalittles.js:46 function"},
{(const void*)w9596, "africalittles.js:56 flamingos"},
{(const void*)w9607, "africalittles.js:65 maizewomen"},
{(const void*)w9637, "africalittles.js:92 photo"},
{(const void*)w9655, "africaview.js:12 flatWater"},
{(const void*)w9661, "africaview.js:19 baobab"},
{(const void*)w9684, "africaview.js:38 windpump"},
{(const void*)w9798, "africamarket.js:23 hens"},
{(const void*)w9814, "africamarket.js:33 function"},
{(const void*)w9846, "asiaview.js:9 near6"},
{(const void*)w10016, "asiaplaces.js:7 P0"},
{(const void*)w10139, "africaplaces.js:19 cape"},
{(const void*)w10201, "africaplaces.js:168 function"},
{(const void*)w10241, "africaplaces.js:219 function"},
{(const void*)w10259, "africa.js:9 hot2"},
{(const void*)w10261, "africa.js:9 eve"},
{(const void*)w10295, "africa.js:97 species"},
{(const void*)w10322, "asiabazaar.js:8 function"},
{(const void*)w10397, "asia.js:5 eve2"},
{(const void*)w10581, "floridaview.js:250 keydeer"},
{(const void*)w10610, "floridaview.js:280 function"},
{(const void*)w10748, "floridaplaces.js:224 function"},
{(const void*)w10752, "floridaplaces.js:229 assembly"},
{(const void*)w10754, "floridaplaces.js:231 crawler"},
{(const void*)w10794, "floridaplaces.js:272 function"},
{(const void*)w10804, "floridaplaces.js:282 function"},
{(const void*)w10816, "floridaplaces.js:300 S9"},
{(const void*)w10822, "floridacity.js:8 isCity"},
{(const void*)w10884, "florida.js:70 species"},
{(const void*)w10962, "moonstamp.js:13 ink"},
{(const void*)w10964, "moonstamp.js:15 area"},
{(const void*)f10990, "moonstamp.js:62 r"},
{(const void*)f11023, "moontown.js:25 r"},
{(const void*)f11032, "moontown.js:42 man4"},
{(const void*)w11092, "moontown.js:110 shed"},
{(const void*)w11203, "moonlockview.js:24 pumps"},
{(const void*)w11240, "moonsights.js:8 farcity"},
{(const void*)w11272, "moonstation.js:23 function"},
{(const void*)w11296, "moonrest.js:11 doors"},
{(const void*)w11372, "dreamview.js:190 function"},
{(const void*)w11585, "japanplaces.js:42 footbridge"},
{(const void*)w11771, "japanlittles.js:149 hoshigaki"},
{(const void*)w11864, "stamps.js:11 function"},
{(const void*)w11878, "stamps.js:27 function"},
{(const void*)w12060, "moon.js:65 function"},
{(const void*)w12102, "moon.js:96 function"},
{(const void*)w12249, "moon.js:192 repaint"},
{(const void*)w12316, "form3.js:95 function"},
{(const void*)w12321, "houses.js:4 function"},
{(const void*)w12340, "meet.js:1 meet"},
{(const void*)w12492, "scene.js:125 C3"},
{(const void*)w12502, "scene.js:141 plant"},
{(const void*)w12512, "scene.js:152 function"},
{(const void*)w12649, "skin.js:6 soft8"},
{(const void*)w12691, "traffic.js:62 hole2"},
{(const void*)w12726, "traffic.js:137 nose"},
{(const void*)w12743, "traffic.js:177 back"},
{(const void*)w12817, "traffic.js:290 function"},
{(const void*)w12846, "traffic.js:351 deck2"},
{(const void*)w12867, "traffic.js:400 face"},
{(const void*)w12915, "traffic.js:470 function"},
{(const void*)w12920, "traffic.js:476 nose"},
{(const void*)w13024, "traffic.js:653 function"},
{(const void*)w13177, "young.js:69 rear"},
{(const void*)w13254, "street.js:7 box6"},
{(const void*)w13438, "cars3.js:316 dash"},
{(const void*)w13506, "groupc.js:16 rear"},
{(const void*)w13516, "groupc.js:151 rear"},
{(const void*)w13553, "hoods.js:55 draw"},
{(const void*)w13560, "hoods.js:65 draw"},
{(const void*)w13632, "mirror.js:12 function"},
{(const void*)f13644, "mirror.js:24 back4"},
{(const void*)w13653, "rules.js:38 function"},
{(const void*)w14121, "cars2.js:63 door"},
{(const void*)w14127, "cab.js:5 function"},
{(const void*)w14212, "shopthings.js:1 clamp"},
{(const void*)w14244, "shopthings.js:1 robot"},
{(const void*)w14278, "shopthings.js:35 shade"},
{(const void*)w14398, "shopwrecks.js:96 key"},
{(const void*)w14434, "scene.js:122 hand"},
{(const void*)w14495, "scene.js:279 reset"},
{(const void*)w14719, "order.js:7 function"},
{(const void*)w14727, "profile.js:4 mine2"},
{(const void*)w14832, "crowd.js:111 verdict"},
{(const void*)w14840, "crowd.js:143 crashed"},
{(const void*)w14935, "surroundlife.js:23 function"},
{(const void*)w15031, "surroundlife.js:124 function"},
{(const void*)w15143, "surroundlife.js:212 function"},
{(const void*)w15156, "surround.js:45 function"},
{(const void*)w15202, "surround.js:93 function"},
{(const void*)w15286, "surround.js:166 function"},
{(const void*)w15305, "surround.js:190 function"},
{(const void*)w15313, "surround.js:216 far6"},
{(const void*)w15347, "surround.js:253 do"},
{(const void*)w15413, "station.js:126 function"},
{(const void*)w15419, "station.js:127 function"},
{(const void*)w15567, "announcer.js:87 function"},
{(const void*)w15593, "stage.js:74 function"},
{(const void*)w15740, "tour.js:75 horn"},
{(const void*)w15838, "pad.js:53 function"},
{(const void*)w15870, "career.js:15 sec4"},
{(const void*)w15873, "career.js:19 pick4"},
{(const void*)w15883, "career.js:77 the"},
{(const void*)w16003, "career.js:446 function"},
{(const void*)w16024, "career.js:452 ok"},
{(const void*)w16120, "career.js:533 tyres"},
{(const void*)w16168, "career.js:594 price"},
{(const void*)w16246, "career.js:877 function"},
{(const void*)w16275, "career.js:913 function"},
{(const void*)w16464, "shoprudy.js:71 function"},
{(const void*)w16607, "shopollie.js:33 star2"},
{(const void*)w16638, "shopollie.js:87 css9"},
{(const void*)w16752, "shophome.js:1 DIM"},
{(const void*)w16908, "shophome.js:100 function"},
{(const void*)w17194, "shoplife.js:34 at"},
{(const void*)w17203, "shoplife.js:36 function"},
{(const void*)w17224, "shoplife.js:43 at"},
{(const void*)w17289, "shopvoice.js:60 function"},
{(const void*)w17382, "shop.js:57 things"},
{(const void*)w17429, "shop.js:101 still"},
{(const void*)w17578, "shopbig.js:63 play"},
{(const void*)w17639, "firstplaces.js:55 function"},
{(const void*)w17763, "firstevening.js:129 function"},
{(const void*)f17797, "firstevening.js:174 rag"},
{(const void*)w17850, "tin.js:54 wall"},
{(const void*)w17857, "tin.js:69 put"},
{(const void*)w17929, "lastweek.js:87 function"},
{(const void*)w18058, "weekcard.js:133 lock"},
{(const void*)w18097, "weekcard.js:163 live"},
{(const void*)w18183, "careerview.js:70 count"},
{(const void*)w18275, "careerview.js:186 pits"},
{(const void*)w18468, "main.js:257 muchKey"},
{(const void*)w18603, "main.js:384 function"},
{(const void*)w18637, "main.js:417 anim"},
{(const void*)w18649, "main.js:419 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
