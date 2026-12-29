#include "game.hpp"
// function 7830
Value w65(const Call& c) { (void)c;   const Value D9_6645 = c.fn->held_()[0]; const Value ground4_6648 = c.fn->held_()[1]; const Value o_6647 = c.fn->held_()[2]; const Value z_6649 = c.fn->held_()[3]; const double high4_6657 = num(c.fn->held_()[4]); const Value prof_6652 = c.fn->held_()[5]; const double near11_6653 = num(c.fn->held_()[6]); const double reach5_6654 = num(c.fn->held_()[7]); const Value q2_6656 = c.fn->held_()[8]; const double k_6655 = num(c.fn->held_()[9]); const Value S37_6646 = c.fn->held_()[10];  Value e_6662 = c[0]; 
return ({ Value t594 = get(o_6647, NM(76), SITE(483)); Value t595 = get(o_6647, NM(176), SITE(484)); double t596 = ((num(e_6662) * num(get(S37_6646, NM(160), SITE(485)))) * 0.5); f61(D9_6645, ground4_6648, t594, t595, z_6649, high4_6657, prof_6652, near11_6653, reach5_6654, q2_6656, k_6655, t596, ((num(e_6662) * num(get(S37_6646, NM(161), SITE(486)))) / 2.0)); });
}
// function 8515
Value w125(const Call& c) { (void)c;   const double A3_7187 = num(c.fn->held_()[0]); const Value G14_7182 = c.fn->held_()[1];  Value q2_7195 = c[0]; 
return Value(((equal(get(q2_7195, NM(9), SITE(936)), TX(97)) && ({ Value t1459 = add(Value(A3_7187), G14_7182); less(t1459, Value((num(get(q2_7195, NM(81), SITE(937))) - 60.0)), 1); })) && less(Value(A3_7187), add(get(q2_7195, NM(82), SITE(938)), Value(60.0)), 0)));
}
// function 9887
Value w170(const Call& c) { (void)c;     Value v_7631 = c[0]; Value e_7632 = c[1]; 
return Value((num(v_7631) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7632))));
}
// function 16844
Value w277(const Call& c) { (void)c;     Value o_8538 = c[0]; 
return get(o_8538, NM(409), SITE(2776));
}
// function 16845
Value w280(const Call& c) { (void)c;   Box* top2_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8542 = c[0]; 
return Value(({ Value t4373 = get(q2_8542, NM(0), SITE(2787)); less(t4373, top2_8356->v, 0); }));
}
// joints 16614
Value f332(Value j_8712, Box* levels_8286, Box* wished_8299, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return f311(levels_8286->v, j_8712, Value(function(w333, "", 0, {j_8712, Value(reinterpret_cast<uint64_t>(wished_8299), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0)}, 2)), 8.0);
}
// probe 22559
Value w569(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value it_9777 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ Value t7292 = listed({listed({Value((num(x_9775) - 0.05)), y_9776}), listed({add(x_9775, Value(0.2)), Value((num(y_9776) - 0.06))})}); f495(t7292, 0.02, ({ const Value t7291[] = {TX(377)}; call(tint4_9767, undefined, t7291, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7293[] = {Value((num(x_9775) - 0.05)), y_9776, Value(0.03), it_9777, Value(false)}; call(disc_9771, undefined, t7293, uint32_t(5)); });
return undefined;
}
// skis 22606
Value w582(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value it_9777 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
for (Walk t7355(listed({Value(0.0), Value(0.075)})); t7355.next();) { Value q2_9828 = t7355.now();
(void)({ Value t7357 = listed({listed({Value((num(x_9775) - 0.74)), add(add(y_9776, Value(0.02)), q2_9828)}), listed({add(x_9775, Value(0.8)), add(add(y_9776, Value(0.1)), q2_9828)}), listed({add(x_9775, Value(0.9)), add(add(y_9776, Value(0.16)), q2_9828)})}); f495(t7357, 0.035, (truthy(q2_9828) ? it_9777 : ({ const Value t7356[] = {TX(416)}; call(tint4_9767, undefined, t7356, uint32_t(1)); })), line8_9768, c2_9764, w_9765); });
}
(void)({ Value t7359 = listed({listed({Value((num(x_9775) - 0.5)), Value((num(y_9776) - 0.02))}), listed({add(x_9775, Value(0.66)), add(y_9776, Value(0.02))})}); f495(t7359, 0.016, ({ const Value t7358[] = {TX(417)}; call(tint4_9767, undefined, t7358, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// s2 24998
Value f661(double off3_10561, double S37_10562, bool go4_10536, double f3_10552, double ph_10537) { Globals& G = *now_; 
if (!go4_10536) {
return listed({Value((truthy(f3_10552) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10563 = Jmod((ph_10537 + off3_10561), 1.0);
return ((p_10563 < 0.62) ? listed({Value((S37_10562 * (1.0 - ((2.0 * p_10563) / 0.62)))), Value(0.0)}) : listed({Value((S37_10562 * ((-1.0) + ((2.0 * (p_10563 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10351[] = {Value((((p_10563 - 0.62) / 0.38) * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10351, uint32_t(1)); }))))}));
}
// side7 26171
Value f690(double s3_10876, Value R3_10856, Value D9_10860) { Globals& G = *now_; 
Value e_10877 = Value(0.0);
for (Walk t11237(get(R3_10856, NM(231), SITE(7232))); t11237.next();) { const Value t11238 = listOf(t11237.now()); Value x2_10878 = element(t11238, 0.0); Value w_10879 = element(t11238, 2.0);
if (((s3_10876 < 0.0) ? less(x2_10878, D9_10860, 0) : less(add(x2_10878, w_10879), D9_10860, 1))) {
(void)(e_10877 = ({ const Value t11239[] = {e_10877, Value(((s3_10876 < 0.0) ? (num(D9_10860) - num(x2_10878)) : (num(add(x2_10878, w_10879)) - num(D9_10860))))}; call(G.max6_857, undefined, t11239, uint32_t(2)); }));
}
}
return e_10877;
}
// function 28074
Value w829(const Call& c) { (void)c;   const Value S37_11583 = c.fn->held_()[0];  Value a2_11596 = c[0]; Value i_11597 = c[1]; 
return ({ const Value t13178 = Value(function(w830, "", 0, {S37_11583, i_11597, a2_11596}, 0)); call(t13178, undefined, nullptr, uint32_t(0)); });
}
// function 28789
static Sleeper g958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11855 = c[0]; 
const Value t14711 = listOf(({ const Value t14710[] = {S37_11855, listed({TX(699), TX(653), TX(660)}), Value(2.0)}; call(G.group_920, undefined, t14710, uint32_t(3)); })); Value a2_11856 = element(t14711, 0.0); Value b_11857 = element(t14711, 1.0);
(void)(co_await Each{({ const Value t14712 = S37_11855; ({ const Value t14713[] = {({ const Value t14714 = a2_11856; ({ const Value t14715[] = {add(get(S37_11855, NM(0), SITE(9427)), Value(1.5)), get(S37_11855, NM(74), SITE(9428))}; invoke(t14714, NM(886), SITE(9429), t14715, uint32_t(2)); }); }), ({ const Value t14716 = b_11857; ({ const Value t14717[] = {Value((num(get(S37_11855, NM(0), SITE(9430))) - 1.5)), get(S37_11855, NM(74), SITE(9431))}; invoke(t14716, NM(886), SITE(9432), t14717, uint32_t(2)); }); })}; invoke(t14712, NM(232), SITE(9433), t14713, uint32_t(2)); }); })});
(void)({ const double t14718 = (-1.0); set(a2_11856, NM(85), Value(t14718), SITE(9434)); t14718; });
(void)({ const double t14719 = 1.0; set(b_11857, NM(85), Value(t14719), SITE(9435)); t14719; });
Value o_11858 = ({ const Value t14720 = S37_11855; ({ const Value t14721[] = {TX(926), get(S37_11855, NM(0), SITE(9436)), get(S37_11855, NM(74), SITE(9437)), made(SHAPE(177), {TX(1020)})}; invoke(t14720, NM(895), SITE(9438), t14721, uint32_t(4)); }); });
{ double i_11859 = 0.0;
for (; (i_11859 < 10.0); (i_11859 = (i_11859 + 1.0))) {
{
const Value t14723 = listOf((truthy(double(i32(i_11859) & i32(1.0))) ? listed({a2_11856, b_11857}) : listed({b_11857, a2_11856}))); Value p_11860 = element(t14723, 0.0); Value q2_11861 = element(t14723, 1.0);
(void)({ const Value t14724 = S37_11855; ({ const Value t14725[] = {TX(926), Value((-24.0)), p_11860}; invoke(t14724, NM(870), SITE(9439), t14725, uint32_t(3)); }); });
(void)({ const Value t14726 = S37_11855; ({ const Value t14727[] = {({ const Value t14728 = p_11860; ({ const Value t14729[] = {({ const Value t14730 = S37_11855; ({ const Value t14731[] = {TX(746), TX(931), TX(1021)}; invoke(t14730, NM(887), SITE(9440), t14731, uint32_t(3)); }); }), Value(0.8)}; invoke(t14728, NM(890), SITE(9441), t14729, uint32_t(2)); }); })}; invoke(t14726, NM(283), SITE(9442), t14727, uint32_t(1)); }); });
double t_11862 = 0.0;
while ((t_11862 < 1.0)) {
{
(void)(t_11862 = ({ double t14732 = t_11862; (t14732 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14736 = ({ Value t14735 = get(p_11860, NM(0), SITE(9443)); add(t14735, Value(({ double t14734 = ({ Value t14733 = get(q2_11861, NM(0), SITE(9444)); (num(t14733) - num(get(p_11860, NM(0), SITE(9445)))); }); (t14734 * t_11862); }))); }); set(o_11858, NM(0), t14736, SITE(9446)); t14736; });
(void)({ const double t14738 = (0.7 + ({ double t14737 = (7.0 * t_11862); (t14737 * (1.0 - t_11862)); })); set(o_11858, NM(603), Value(t14738), SITE(9447)); t14738; });
}
}
}
} }
(void)({ const double t14739 = 0.0; set(o_11858, NM(603), Value(t14739), SITE(9448)); t14739; });
(void)(co_await Each{({ const Value t14740 = S37_11855; ({ const Value t14741[] = {({ const Value t14742 = a2_11856; ({ const Value t14743[] = {TX(712), Value(2.0)}; invoke(t14742, NM(890), SITE(9449), t14743, uint32_t(2)); }); }), ({ const Value t14744 = b_11857; ({ const Value t14745[] = {TX(907), Value(2.0)}; invoke(t14744, NM(890), SITE(9450), t14745, uint32_t(2)); }); })}; invoke(t14740, NM(232), SITE(9451), t14741, uint32_t(2)); }); })});
(void)({ const bool t14746 = true; set(o_11858, NM(896), Value(t14746), SITE(9452)); t14746; });
(void)(co_await Each{({ const Value t14747 = S37_11855; ({ const Value t14748[] = {({ const Value t14749 = a2_11856; ({ const Value t14750[] = {Value(1.0)}; invoke(t14749, NM(892), SITE(9453), t14750, uint32_t(1)); }); }), ({ const Value t14751 = b_11857; ({ const Value t14752[] = {Value((-1.0))}; invoke(t14751, NM(892), SITE(9454), t14752, uint32_t(1)); }); })}; invoke(t14747, NM(232), SITE(9455), t14748, uint32_t(2)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30644
static Sleeper g1187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12378 = c.fn->held_()[0]; const Value i_12379 = c.fn->held_()[1]; const Value l_12374 = c.fn->held_()[2]; const Value S37_12372 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18608 = a2_12378; ({ const Value t18609[] = {Value(({ double t18610 = (num(get(G.WC_898, NM(826), SITE(12037))) - 1.1); (t18610 - (num(i_12379) * 0.75)); })), get(G.Z_938, NM(310), SITE(12038))}; invoke(t18608, NM(886), SITE(12039), t18609, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12380 = lengthOf(({ const Value t18612 = l_12374; ({ const Value t18613[] = {Value(function(w1188, "", 1, {a2_12378}, 2))}; invoke(t18612, NM(4), SITE(12040), t18613, uint32_t(1)); }); }), SITE(12041));
if (!truthy(k_12380)) {
break;
}
(void)(co_await Each{({ const Value t18614 = a2_12378; ({ const Value t18615[] = {({ const Value t18616 = S37_12372; ({ const Value t18617[] = {TX(47), TX(689), TX(46), TX(922)}; invoke(t18616, NM(887), SITE(12042), t18617, uint32_t(4)); }); }), ({ const Value t18618 = S37_12372; ({ const Value t18619[] = {Value(2.0), Value(4.0)}; invoke(t18618, NM(86), SITE(12043), t18619, uint32_t(2)); }); })}; invoke(t18614, NM(890), SITE(12044), t18615, uint32_t(2)); }); })});
double to_12381 = (({ double t18620 = (num(get(G.WC_898, NM(826), SITE(12045))) - 1.1); (t18620 - (num(k_12380) * 0.75)); }) + 0.75);
if (((to_12381 - num(get(a2_12378, NM(0), SITE(12046)))) > 0.3)) {
(void)(co_await Each{({ const Value t18621 = a2_12378; ({ const Value t18622[] = {Value(to_12381), get(G.Z_938, NM(310), SITE(12047))}; invoke(t18621, NM(886), SITE(12048), t18622, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t18623[] = {S37_12372, a2_12378, ({ const Value t18624 = S37_12372; ({ const Value t18625[] = {Value(9.0), Value(18.0)}; invoke(t18624, NM(86), SITE(12049), t18625, uint32_t(2)); }); })}; call(G.toilet_5359, undefined, t18623, uint32_t(3)); })});
(void)({ const bool t18626 = true; set(a2_12378, NM(825), Value(t18626), SITE(12050)); t18626; });
(void)({ const Value t18627 = a2_12378; const Value t18629 = get(t18627, NM(0), SITE(12051)); const Value t18630 = add(t18629, Value(0.1)); set(t18627, NM(0), t18630, SITE(12052)); t18630; });
(void)(co_await Each{({ const Value t18631 = a2_12378; ({ const Value t18632[] = {add(get(a2_12378, NM(0), SITE(12053)), Value(0.8)), get(G.Z_938, NM(79), SITE(12054))}; invoke(t18631, NM(886), SITE(12055), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18633 = a2_12378; ({ const Value t18634[] = {Value(1.0)}; invoke(t18633, NM(892), SITE(12056), t18634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33240
Value w1369(const Call& c) { (void)c;     Value a2_12935 = c[0]; 
return ({ const Value t22087 = a2_12935; ({ const Value t22088[] = {Value(1.0)}; invoke(t22087, NM(892), SITE(14288), t22088, uint32_t(1)); }); });
}
// function 37596
Value w1470(const Call& c) { (void)c;     Value a2_13626 = c[0]; 
return listed({element(a2_13626, 0.0), element(a2_13626, 1.0), add(element(a2_13626, 1.0), Value(4.0))});
}
// moveTo 40911
Value w1520(const Call& c) { (void)c;   const Value o_14091 = c.fn->held_()[0]; const double c2_14086 = num(c.fn->held_()[1]); const double d_14087 = num(c.fn->held_()[2]);  Value x_14093 = c[0]; Value y_14094 = c[1]; 
return ({ const Value t24672 = o_14091; ({ Arr* t24673 = array(1); spread(t24673, f1519(x_14093, y_14094, c2_14086, d_14087)); const Value t24673r = invoke(t24672, NM(139), SITE(16194), t24673->a, uint32_t(t24673->n)); keep(t24673); t24673r; }); });
}
// function 43750
Value w1687(const Call& c) { (void)c;   const Value z_15182 = c.fn->held_()[0]; const Value e_15181 = c.fn->held_()[1];  Value X_15184 = c[0]; 
return add(add(({ const Value t27398[] = {X_15184}; call(z_15182, undefined, t27398, uint32_t(1)); }), e_15181), Value(0.3));
}
// function 43942
Value w1733(const Call& c) { (void)c;     Value q2_15412 = c[0]; 
return Value(less(get(q2_15412, NM(480), SITE(18368)), Value(0.02), 1));
}
// function 44208
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value p_15599 = c[0]; 
return ({ const Value t28045[] = {p_15599, Value(72.0)}; call(G.cells_1191, undefined, t28045, uint32_t(2)); });
}
// small9 45324
double f1789(double a2_16201, double b_16202, Value seed2_16188, Value r_16189, double i_16190, Box* n3_16194) { 
return (a2_16201 / (1.0 - (f1788(0.0, 1.0, seed2_16188, r_16189, i_16190, n3_16194) * (1.0 - (a2_16201 / b_16202)))));
}
// function 45849
Value w1801(const Call& c) { (void)c;   const Value z_16326 = c.fn->held_()[0]; const Value f3_16219 = c.fn->held_()[1]; const Value dz_16220 = c.fn->held_()[2]; const Value r_16321 = c.fn->held_()[3]; const double id_16345 = num(c.fn->held_()[4]); const double seed2_16346 = num(c.fn->held_()[5]); const Value stay_16233 = c.fn->held_()[6]; const Value X_16343 = c.fn->held_()[7]; const double m3_16327 = num(c.fn->held_()[8]); const Value carX_16226 = c.fn->held_()[9]; const double at11_16340 = num(c.fn->held_()[10]); const double dr_16331 = num(c.fn->held_()[11]); const Value s2_16221 = c.fn->held_()[12]; const double come_16344 = num(c.fn->held_()[13]); const Value yh_16218 = c.fn->held_()[14]; const Value box10_16215 = c.fn->held_()[15]; const double soon2_16238 = num(c.fn->held_()[16]); const Value right_16216 = c.fn->held_()[17]; const Value here3_16224 = c.fn->held_()[18]; const double clear_16231 = num(c.fn->held_()[19]); const Value L2_16214 = c.fn->held_()[20]; const Value H5_16227 = c.fn->held_()[21]; const Value K_16212 = c.fn->held_()[22]; const Value cx_16229 = c.fn->held_()[23]; const Value rain2_16232 = c.fn->held_()[24]; Box* SPOT2_16247 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16242 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16223 = c.fn->held_()[27]; const Value c2_16213 = c.fn->held_()[28];  Value q2_16363 = c[0]; Value n3_16364 = c[1]; 
if (less(element(q2_16363, 2.0), Value(0.0), 1)) {
(void)f1800(q2_16363, n3_16364, z_16326, f3_16219, dz_16220, r_16321, id_16345, seed2_16346, stay_16233, X_16343, m3_16327, carX_16226, at11_16340, dr_16331, s2_16221, come_16344, yh_16218, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, rain2_16232, SPOT2_16247, drawn_16242, time_16223, c2_16213);
}
return undefined;
}
// f3 46508
double f1819(double h4_16548, Value world_16543, double day17_16544, double el2_16545) { Globals& G = *now_; 
return (({ Value t29587 = get(get(({ const Value t29585 = world_16543; ({ const Value t29586[] = {Value(((day17_16544 * 24.0) + h4_16548))}; invoke(t29585, NM(287), SITE(19368), t29586, uint32_t(1)); }); }), NM(222), SITE(19369)), NM(290), SITE(19370)); (num(t29587) / G.RAD5_1259); }) - el2_16545);
}
// function 51546
Value w1970(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18074 = num(c.fn->held_()[0]); const Value lit6_18084 = c.fn->held_()[1]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18075 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18076 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18077 = c.fn->held_()[6]; Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18078 = num(c.fn->held_()[8]); const Value i_18073 = c.fn->held_()[9];  const Value t34321 = listOf(c[0]); Value a2_18115 = element(t34321, 0.0); Value b_18116 = element(t34321, 1.0); Value j_18117 = c[1]; 
Value q2_18118 = ({ const Value t34322[] = {Value((m3_18074 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_25, undefined, t34322, uint32_t(3)); });
(void)({ Value t34324 = c2_17118->v; ({ const Value t34323 = f1966(Value(0.9), j_18117, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34324, NM(49), t34323, SITE(22150)); t34323; }); });
(void)({ const Value t34325 = c2_17118->v; ({ const Value t34326[] = {({ Value t34327 = X_18075->v; add(t34327, Value((num(a2_18115) * m3_18074))); }), Value(({ Value t34328 = y_18076->v; (num(t34328) - (num(b_18116) * m3_18074)); })), q2_18118, q2_18118}; invoke(t34325, NM(235), SITE(22151), t34326, uint32_t(4)); }); });
return undefined;
}
// function 51922
Value w1975(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18075 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W6_18225 = num(c.fn->held_()[2]); const double m3_18074 = num(c.fn->held_()[3]); Box* y_18076 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18226 = num(c.fn->held_()[5]);  const Value t34340 = listOf(c[0]); Value a2_18228 = element(t34340, 0.0); Value b_18229 = element(t34340, 1.0); Value j_18230 = c[1]; 
return ({ const Value t34341 = c2_17118->v; const Value t34342 = element(t34341, (truthy(j_18230) ? TX(87) : TX(88))); ({ const Value t34343[] = {({ Value t34344 = X_18075->v; add(t34344, Value((((num(a2_18228) * W6_18225) * 0.5) * m3_18074))); }), Value(({ Value t34345 = y_18076->v; (num(t34345) - ((num(b_18229) * T5_18226) * m3_18074)); }))}; call(t34342, t34341, t34343, uint32_t(2)); }); });
}
// veh_ 53165
Value f2069(Value o_18856, Value z_18857, Value H5_18858, Value beam2_18859, Box* f3_17139, Box* dz_17131, Box* tone3_17211, Box* L2_17171, Box* airy2_17209, Box* pale2_17206, Box* time_17133, Box* c2_17118, Box* PX_17150, Box* PY_17151, Box* mo_17125, Value world_17120, Box* need3_17179, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* inTunnel_17228, Box* facing_17158, Box* sunX_17156, Box* w_17123, Box* near11_17254, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* view10_17152, Box* along3_17319, Value box10_17119, Box* right_17149, Box* land_17136, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; if (missing(beam2_18859)) beam2_18859 = Value(less(f2105(o_18856, L2_17171, world_17120, need3_17179), Value(0.5), 1)); 
double m3_18860 = (num(f3_17139->v) / num(add(z_18857, dz_17131->v))); Value own__18862 = f2070(get(o_18856, NM(229), SITE(23200)), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142); Value ink_18864 = ({ const Value t36125[] = {f2071(({ const Value t36126[] = {own__18862, f2070(TX(1541), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142)}; call(G.edgeOf_1435, undefined, t36126, uint32_t(2)); }), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142), Value(0.95)}; call(G.css_1312, undefined, t36125, uint32_t(2)); }); Value metal_18865 = ({ const Value t36127[] = {f2071(({ const Value t36128[] = {f2070(TX(1535), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142), G.WHITE8_1386, Value((0.22 * num(get(L2_17171->v, NM(223), SITE(23201)))))}; call(G.mixc_1313, undefined, t36128, uint32_t(3)); }), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142), Value(0.9)}; call(G.css_1312, undefined, t36127, uint32_t(2)); }); Value foot7_18866 = ({ const Value t36129[] = {f2071(({ const Value t36130[] = {own__18862, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t36130, uint32_t(3)); }), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142), Value(0.95)}; call(G.css_1312, undefined, t36129, uint32_t(2)); }); Value pen7_18867 = ({ const Value t36131[] = {f2071(({ const Value t36132[] = {({ const Value t36133[] = {pale2_17206->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t36133, uint32_t(3)); }), get(L2_17171->v, NM(62), SITE(23202)), Value((0.5 * num(get(L2_17171->v, NM(179), SITE(23203)))))}; call(G.mixc_1313, undefined, t36132, uint32_t(3)); }), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142), Value(0.95)}; call(G.css_1312, undefined, t36131, uint32_t(2)); }); Value body3_18868 = ({ const Value t36134[] = {own__18862}; call(G.css_1312, undefined, t36134, uint32_t(1)); }); bool on13_18869 = less(get(o_18856, NM(510), SITE(23204)), Value(0.3), 1); Value wink_18870 = ({ const Value t36137 = get(o_18856, NM(541), SITE(23205)); truthy(t36137) ? t36137 : ({ const Value t36136 = get(o_18856, NM(353), SITE(23206)); !truthy(t36136) ? t36136 : Value((Jmod(num(add(time_17133->v, Value((num(({ const Value t36135 = get(o_18856, NM(1), SITE(23207)); truthy(t36135) ? t36135 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_18871 = ({ const Value t36138 = get(o_18856, NM(543), SITE(23208)); !truthy(t36138) ? t36138 : Value((Jmod((num(time_17133->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_18856, NM(1365), SITE(23209)))) {
{
Value q2_18880 = ({ Value t36139 = G.ART_1119; element(t36139, get(o_18856, NM(107), SITE(23210))); }); Value x_18881 = f2094(get(o_18856, NM(81), SITE(23211)), z_18857, carX_17145, s2_17141, f3_17139, dz_17131); double y_18882 = f2095(({ const Value t36140[] = {get(o_18856, NM(81), SITE(23212))}; call(H5_18858, undefined, t36140, uint32_t(1)); }), z_18857, yh_17147, H0_17144, f3_17139, dz_17131); double g_18883 = (({ Value t36143 = ({ const Value t36141[] = {add(get(o_18856, NM(81), SITE(23213)), Value(1.0))}; call(H5_18858, undefined, t36141, uint32_t(1)); }); (num(t36143) - num(({ const Value t36142[] = {Value((num(get(o_18856, NM(81), SITE(23214))) - 1.0))}; call(H5_18858, undefined, t36142, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t36144 = c2_17118->v; invoke(t36144, NM(54), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36145 = c2_17118->v; ({ const Value t36146[] = {x_18881, Value(y_18882)}; invoke(t36145, NM(153), SITE(23216), t36146, uint32_t(2)); }); });
(void)({ const Value t36147 = c2_17118->v; ({ const Value t36148[] = {Value((-std::atan(g_18883)))}; invoke(t36147, NM(526), SITE(23217), t36148, uint32_t(1)); }); });
double sh2_18884 = ((({ double t36150 = (-num(get(o_18856, NM(85), SITE(23218)))); (t36150 * num(({ Value t36149 = get(q2_18880, NM(507), SITE(23219)); add(t36149, get(q2_18880, NM(509), SITE(23220))); }))); }) / 2.0) * m3_18860);
(void)({ Value t36160 = c2_17118->v; Value t36161 = get(o_18856, NM(107), SITE(23221)); f1558(t36160, t36161, Value(sh2_18884), Value(0.0), Value(m3_18860), made(SHAPE(386), {get(o_18856, NM(85), SITE(23222)), f2066(get(o_18856, NM(81), SITE(23223)), x_18881, undefined, inTunnel_17228, L2_17171, facing_17158, sunX_17156, w_17123, near11_17254, world_17120), pen7_18867, ({ const Value t36152 = o_18856; Value t36151 = get(t36152, NM(990), SITE(23224)); if (!truthy(t36151)) { t36151 = ({ const Value t36153[] = {get(o_18856, NM(107), SITE(23226)), ({ const Value t36154 = get(o_18856, NM(1), SITE(23227)); truthy(t36154) ? t36154 : Value(0.0); })}; call(G.other_1080, undefined, t36153, uint32_t(2)); }); set(t36152, NM(990), t36151, SITE(23225)); } t36151; }), Value(function(w2074, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18857, Value(reinterpret_cast<uint64_t>(L2_17171), 0), o_18856, Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)), Value(({ Value t36156 = get(o_18856, NM(516), SITE(23228)); (num(t36156) / num(({ const Value t36155 = get(element(get(q2_18880, NM(552), SITE(23229)), 0.0), NM(97), SITE(23230)); truthy(t36155) ? t36155 : Value(0.33); }))); })), (truthy(mo_17125->v) ? ({ const Value t36157 = mo_17125->v; ({ const Value t36158[] = {get(o_18856, NM(141), SITE(23231)), get(element(get(q2_18880, NM(552), SITE(23232)), 0.0), NM(97), SITE(23233))}; invoke(t36157, NM(1428), SITE(23234), t36158, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t36159 = beam2_18859; truthy(t36159) ? t36159 : flash4_18871; }), Value(on13_18869), Value(true), Value(1.0)})); });
if (truthy(wink_18870)) {
for (Walk t36162(listed({get(q2_18880, NM(507), SITE(23235)), get(q2_18880, NM(509), SITE(23236))})); t36162.next();) { Value e_18886 = t36162.now();
{
double X_18887 = ({ double t36163 = (sh2_18884 + ((num(get(o_18856, NM(85), SITE(23237))) * num(e_18886)) * m3_18860)); (t36163 - (num((less(e_18886, Value(0.0), 1) ? get(o_18856, NM(85), SITE(23238)) : Value((-num(get(o_18856, NM(85), SITE(23239))))))) * 2.0)); });
(void)f426(c2_17118->v, Value(X_18887), Value(((-0.68) * m3_18860)), Jmax((0.22 * m3_18860), 6.0), TX(249));
(void)({ const Value t36164 = TX(250); set(c2_17118->v, NM(49), t36164, SITE(23240)); t36164; });
(void)({ const Value t36165 = c2_17118->v; ({ const Value t36166[] = {Value((X_18887 - 1.5)), Value((((-0.68) * m3_18860) - 1.4)), Value(3.0), Value(2.8)}; invoke(t36165, NM(235), SITE(23241), t36166, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_18871)) {
{
(void)({ Value t36169 = c2_17118->v; f426(t36169, Value(({ double t36168 = (sh2_18884 + (({ Value t36167 = get(o_18856, NM(85), SITE(23242)); (num(t36167) * num(get(q2_18880, NM(507), SITE(23243)))); }) * m3_18860)); (t36168 - num(get(o_18856, NM(85), SITE(23244)))); })), Value(((-0.7) * m3_18860)), Jmax((0.55 * m3_18860), 13.0), TX(251)); });
(void)({ const Value t36170 = TX(252); set(c2_17118->v, NM(49), t36170, SITE(23245)); t36170; });
(void)({ const Value t36171 = c2_17118->v; ({ const Value t36172[] = {Value(({ double t36174 = ((sh2_18884 + (({ Value t36173 = get(o_18856, NM(85), SITE(23246)); (num(t36173) * num(get(q2_18880, NM(507), SITE(23247)))); }) * m3_18860)) - 2.0); (t36174 - num(get(o_18856, NM(85), SITE(23248)))); })), Value(((-0.72) * m3_18860)), Value(4.0), Value(4.0)}; invoke(t36171, NM(235), SITE(23249), t36172, uint32_t(4)); }); });
}
}
(void)({ const Value t36175 = c2_17118->v; invoke(t36175, NM(61), SITE(23250), nullptr, uint32_t(0)); });
(void)f2072(q2_18880, c2_17118, o_18856, PX_17150, z_18857, PY_17151, H5_18858, m3_18860, L2_17171, time_17133, ink_18864, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, tone3_17211, ground4_17204, airy2_17209, st4_17121, here3_17142);
return undefined;
}
}
Value T__18873 = (less(z_18857, Value(52.0), 1) ? null : ({ Value t36176 = get(o_18856, NM(81), SITE(23251)); f2066(t36176, f2094(get(o_18856, NM(81), SITE(23252)), z_18857, carX_17145, s2_17141, f3_17139, dz_17131), undefined, inTunnel_17228, L2_17171, facing_17158, sunX_17156, w_17123, near11_17254, world_17120); }));
(void)({ Value t36192 = c2_17118->v; Value t36193 = ({ Obj* t36177 = object(20); copyInto(t36177, o_18856); t36177->put(NM(287), ({ const Value t36180 = ({ const Value t36178 = f2071(f2070(TX(1706), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142); ({ const Value t36179[] = {Value(function(w2076, "", 1, {}, 2))}; invoke(t36178, NM(41), SITE(23253), t36179, uint32_t(1)); }); }); ({ const Value t36181[] = {TX(25)}; invoke(t36180, NM(42), SITE(23254), t36181, uint32_t(1)); }); })); t36177->put(NM(531), f2075(own__18862, T__18873, L2_17171, z_18857, airy2_17209, st4_17121, here3_17142, tone3_17211, o_18856, ground4_17204)); t36177->put(NM(532), (truthy(get(o_18856, NM(902), SITE(23256))) ? f2075(f2070(get(o_18856, NM(902), SITE(23255)), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142), T__18873, L2_17171, z_18857, airy2_17209, st4_17121, here3_17142, tone3_17211, o_18856, ground4_17204) : null)); t36177->put(NM(292), get(L2_17171->v, NM(179), SITE(23257))); t36177->put(NM(248), Value(function(w2077, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18857, Value(reinterpret_cast<uint64_t>(L2_17171), 0), o_18856, Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2))); t36177->put(NM(195), ink_18864); t36177->put(NM(528), metal_18865); t36177->put(NM(161), foot7_18866); t36177->put(NM(134), body3_18868); t36177->put(NM(530), ({ const Value t36182[] = {f2070(({ const Value t36183 = get(o_18856, NM(902), SITE(23258)); truthy(t36183) ? t36183 : get(o_18856, NM(229), SITE(23259)); }), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142)}; call(G.css_1312, undefined, t36182, uint32_t(1)); })); t36177->put(NM(179), ({ const Value t36184[] = {({ const Value t36185[] = {({ const Value t36186 = L2_17171->v; ({ const Value t36187[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t36186, NM(229), SITE(23260), t36187, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t36185, uint32_t(3)); })}; call(G.css_1312, undefined, t36184, uint32_t(1)); })); t36177->put(NM(228), ({ const Value t36188[] = {({ const Value t36189[] = {G.BLACK6_1389, get(L2_17171->v, NM(238), SITE(23261)), Value(({ double t36191 = (0.12 + (0.1 * num(get(L2_17171->v, NM(223), SITE(23262))))); (t36191 + (truthy(({ const Value t36190 = beam2_18859; !truthy(t36190) ? t36190 : Value(equal(get(o_18856, NM(107), SITE(23263)), TX(1707))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1313, undefined, t36189, uint32_t(3)); })}; call(G.css_1312, undefined, t36188, uint32_t(1)); })); t36177->put(NM(32), Value((less(z_18857, Value(52.0), 1) ? 0.8 : 1.1))); t36177->put(NM(206), beam2_18859); t36177->put(NM(510), Value(on13_18869)); t36177->put(NM(543), flash4_18871); t36177->put(NM(541), wink_18870); t36177->put(NM(505), Value((std::fabs(num(get(o_18856, NM(141), SITE(23264)))) * 0.03))); t36177->put(NM(94), time_17133->v); Value{t36177}; }); Value t36194 = Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17150), 0), z_18857, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2)); f427(t36192, t36193, t36194, Value(function(w2079, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17151), 0), z_18857, Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2)), m3_18860, H5_18858); });
(void)f2072(null, c2_17118, o_18856, PX_17150, z_18857, PY_17151, H5_18858, m3_18860, L2_17171, time_17133, ink_18864, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, tone3_17211, ground4_17204, airy2_17209, st4_17121, here3_17142);
(void)({ Value t36196; t36196 = ({ const Value t36197 = get(world_17120, NM(62), SITE(23265)); const Value t36198 = get(t36197, NM(1415), SITE(23266)); if (t36198.none()) goto L36195; ({ const Value t36199[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), o_18856, z_18857, H5_18858}; call(t36198, t36197, t36199, uint32_t(4)); }); }); L36195: t36196; });
return undefined;
}
// fade 49901
double f2113(Value z_19124, Box* airy2_17209, Box* L2_17171, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
return ({ double t36717 = (f2112(z_19124, st4_17121, here3_17142) * 0.92); (t36717 + ({ double t36716 = ({ double t36715 = (0.2 * num(get(L2_17171->v, NM(223), SITE(23529)))); (t36715 * num(({ const Value t36714[] = {z_19124, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t36714, uint32_t(3)); }))); }); (t36716 * (1.0 - f2112(z_19124, st4_17121, here3_17142))); })); });
}
// function 52838
Value w2187(const Call& c) { (void)c;   const double X_19465 = num(c.fn->held_()[0]);  Value i_19466 = c[0]; 
return Value(((equal(get(i_19466, NM(9), SITE(23747)), TX(97)) && less(Value(X_19465), get(i_19466, NM(81), SITE(23748)), 1)) && less(Value(X_19465), get(i_19466, NM(82), SITE(23749)), 0)));
}
// function 54807
Value w2221(const Call& c) { (void)c;   const Value c2_19650 = c.fn->held_()[0];  Value p_19672 = c[0]; 
return ({ const Value t37610 = c2_19650; ({ Arr* t37611 = array(1); spread(t37611, p_19672); const Value t37611r = invoke(t37610, NM(138), SITE(24176), t37611->a, uint32_t(t37611->n)); keep(t37611); t37611r; }); });
}
// r 55343
Value f2244(Value n3_19806, Value sd_19763, Box* g_19782, Box* e_19793) { Globals& G = *now_; 
return ({ const Value t37824[] = {sd_19763, add(Value(1745.0), n3_19806), ({ double t37825 = (num(g_19782->v) * 9.0); add(Value(t37825), e_19793->v); })}; call(G.hash_29, undefined, t37824, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value sd_19763 = c.fn->held_()[0]; Box* g_19782 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_19793 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2244(c[0], sd_19763, g_19782, e_19793)); }
// outline2 56833
Value f2260(Value c2_19852, Value Q_19865, Value o_19851, Value y_19848) { 
(void)({ const Value t38041 = c2_19852; invoke(t38041, NM(132), SITE(24473), nullptr, uint32_t(0)); });
(void)({ const Value t38042 = Q_19865; ({ const Value t38043[] = {Value(function(w2261, "", 2, {c2_19852}, 2))}; invoke(t38042, NM(12), SITE(24474), t38043, uint32_t(1)); }); });
(void)({ const Value t38044 = c2_19852; ({ const Value t38045[] = {({ Value t38049 = element(({ const Value t38046 = Q_19865; ({ const Value t38047[] = {Value((-1.0))}; invoke(t38046, NM(6), SITE(24475), t38047, uint32_t(1)); }); }), 0.0); add(t38049, ({ const Value t38048 = get(o_19851, NM(1086), SITE(24476)); truthy(t38048) ? t38048 : Value(0.0); })); }), ({ Value t38051 = add(y_19848, Value(5.0)); add(t38051, ({ const Value t38050 = get(o_19851, NM(1086), SITE(24477)); truthy(t38050) ? t38050 : Value(0.0); })); })}; invoke(t38044, NM(138), SITE(24478), t38045, uint32_t(2)); }); });
(void)({ const Value t38052 = c2_19852; ({ const Value t38053[] = {Value(({ Value t38055 = element(element(Q_19865, 0.0), 0.0); (num(t38055) - num(({ const Value t38054 = get(o_19851, NM(1086), SITE(24479)); truthy(t38054) ? t38054 : Value(0.0); }))); })), ({ Value t38057 = add(y_19848, Value(5.0)); add(t38057, ({ const Value t38056 = get(o_19851, NM(1086), SITE(24480)); truthy(t38056) ? t38056 : Value(0.0); })); })}; invoke(t38052, NM(138), SITE(24481), t38053, uint32_t(2)); }); });
(void)({ const Value t38058 = c2_19852; invoke(t38058, NM(137), SITE(24482), nullptr, uint32_t(0)); });
return undefined;
}
// function 57133
Value w2291(const Call& c) { (void)c;   const Value c2_20088 = c.fn->held_()[0];  Value p_20113 = c[0]; Value i_20114 = c[1]; 
return ({ const Value t38416 = c2_20088; const Value t38417 = element(t38416, (truthy(i_20114) ? TX(87) : TX(88))); ({ const Value t38418[] = {element(p_20113, 0.0), element(p_20113, 1.0)}; call(t38417, t38416, t38418, uint32_t(2)); }); });
}
// function 58561
Value w2320(const Call& c) { (void)c;   const Value on13_20352 = c.fn->held_()[0]; const Value i0_20341 = c.fn->held_()[1]; const Value dx_20344 = c.fn->held_()[2];  Value i_20353 = c[0]; 
return Value(less(({ const Value t38927[] = {Value((num(add(i0_20341, i_20353)) * num(dx_20344)))}; call(on13_20352, undefined, t38927, uint32_t(1)); }), Value(0.6), 1));
}
// r 58577
Value f2323(double q3_20386, Value sd_20369, Box* j_20376, Value n3_20358) { Globals& G = *now_; 
return ({ const Value t38992[] = {sd_20369, Value((1795.0 + q3_20386)), j_20376->v, n3_20358}; call(G.hash_29, undefined, t38992, uint32_t(4)); });
}
// r 58920
Value w2351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20600 = c.fn->held_()[0];  Value n3_20604 = c[0]; 
return ({ const Value t39369[] = {get(q2_20600, NM(72), SITE(25267)), n3_20604}; call(G.hash_29, undefined, t39369, uint32_t(2)); });
}
// function 58982
Value w2365(const Call& c) { (void)c;   const double a2_20654 = num(c.fn->held_()[0]); const double w_20655 = num(c.fn->held_()[1]); const Value K2_20674 = c.fn->held_()[2];  Value e_20676 = c[0]; 
return listed({Value((a2_20654 + ((w_20655 * num(add(e_20676, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t39511 = (num(get(K2_20674, NM(94), SITE(25362))) * 2.2); (t39511 - (num(e_20676) * 0.9)); })))))});
}
// r 59192
Value f2390(Value n3_20788, Value sd_20776, Box* i_20782) { Globals& G = *now_; 
return ({ const Value t39858[] = {sd_20776, add(Value(1895.0), n3_20788), i_20782->v}; call(G.hash_29, undefined, t39858, uint32_t(3)); });
}
Value w2390(const Call& c) { (void)c; const Value sd_20776 = c.fn->held_()[0]; Box* i_20782 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2390(c[0], sd_20776, i_20782)); }
// r 59903
Value f2401(double q2_20908, Value sd_20900, Box* j_20902) { Globals& G = *now_; 
return ({ const Value t40067[] = {sd_20900, Value((1750.0 + q2_20908)), j_20902->v}; call(G.hash_29, undefined, t40067, uint32_t(3)); });
}
// at11 69588
Value f2621(double e_22544, double id_22507, Value time_22506) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t43573[] = {Value(id_22507), Value(e_22544)}; call(G.hash_29, undefined, t43573, uint32_t(2)); })) - 0.5)))), Value(({ double t43575 = (num(add(Value(2.35), ({ const Value t43574[] = {Value(id_22507), Value(e_22544), Value(2.0)}; call(G.hash_29, undefined, t43574, uint32_t(3)); }))) - 0.3); (t43575 + (0.03 * std::sin(((num(time_22506) * 4.0) + e_22544)))); }))});
}
// function 72027
Value w2718(const Call& c) { (void)c;   const double a2_23459 = num(c.fn->held_()[0]);  Value __23461 = c[0]; Value k_23462 = c[1]; 
return listed({listed({Value(((a2_23459 + 0.3) + (num(k_23462) * 0.4))), Value(0.2)}), listed({Value(((a2_23459 + 0.3) + (num(k_23462) * 0.4))), Value(2.6)})});
}
// function 78660
Value w2827(const Call& c) { (void)c;   const Value w_24469 = c.fn->held_()[0];  Value __24495 = c[0]; Value e_24496 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_24496) * (num(w_24469) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_24496) * (num(w_24469) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 81670
Value w2858(const Call& c) { (void)c;   const Value q2_24717 = c.fn->held_()[0];  Value o_24769 = c[0]; 
return Value(((!truthy(get(o_24769, NM(497), SITE(30685))) && ({ Value t48610 = get(o_24769, NM(81), SITE(30686)); less(t48610, Value((num(get(q2_24717, NM(100), SITE(30687))) - 260.0)), 1); })) && ({ Value t48611 = get(o_24769, NM(81), SITE(30688)); less(t48611, add(get(q2_24717, NM(169), SITE(30689)), Value(260.0)), 0); })));
}
// who 83190
Value w2880(const Call& c) { (void)c;   const Value K_24897 = c.fn->held_()[0]; const double X_24901 = num(c.fn->held_()[1]); const double z_24902 = num(c.fn->held_()[2]); const Value Q_24898 = c.fn->held_()[3]; const Value i_24904 = c.fn->held_()[4];  Value k_24915 = c[0]; Value x_24916 = c[1]; Value t48763 = c[2]; if (t48763.undef()) t48763 = Value(object()); Value o_24917 = t48763; Value t48764 = c[3]; if (t48764.undef()) t48764 = Value(0.0); Value up6_24918 = t48764; Value t48765 = c[4]; if (t48765.undef()) t48765 = Value(0.0); Value dz_24919 = t48765; 
Value q2_24920 = ({ Obj* t48766 = object(3); copyInto(t48766, f2916(Value(f2877(k_24915, Q_24898, i_24904)))); copyInto(t48766, o_24917); t48766->put(NM(1), Value(Jmod(f2877(k_24915, Q_24898, i_24904), 97.0))); Value{t48766}; });
if ((({ Value t48767 = get(o_24917, NM(107), SITE(30807)); equal(t48767, ({ 0.0; undefined; })); }) && less(get(q2_24920, NM(107), SITE(30808)), Value(0.8), 0))) {
(void)({ const double t48768 = 0.94; set(q2_24920, NM(107), Value(t48768), SITE(30809)); t48768; });
}
(void)({ Value t48770 = add(Value(X_24901), x_24916); double t48771 = (num(add(Value(z_24902), dz_24919)) - 0.15); f2919(K_24897, t48770, Value(t48771), q2_24920, (num(add(add(({ const Value t48769 = get(o_24917, NM(603), SITE(30810)); truthy(t48769) ? t48769 : Value(0.0); }), up6_24918), Value(0.3))) - 0.3)); });
return undefined;
}
// r 83578
Value f2917(double i_25226, Value id_25220) { Globals& G = *now_; 
return ({ const Value t49432[] = {id_25220, Value((7300.0 + i_25226))}; call(G.hash_29, undefined, t49432, uint32_t(2)); });
}
// litAt 84220
Value f3002(double u_25662, Value mixc12_25644, Value day17_25651) { 
return ({ const Value t50610[] = {({ const Value t50611[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_25662)}; call(mixc12_25644, undefined, t50611, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_25651))))}; call(mixc12_25644, undefined, t50610, uint32_t(3)); });
}
// boats 84465
Value f3020(Value K_25796, Value Q_25797) { Globals& G = *now_; 
if (truthy(get(K_25796, NM(1557), SITE(32091)))) {
return undefined;
}
for (Walk t50900(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t50900.next();) { const Value t50901 = listOf(t50900.now()); Value z_25798 = element(t50901, 0.0); Value v_25799 = element(t50901, 1.0); Value G14_25800 = element(t50901, 2.0);
{
const Value t50903 = listOf(({ const Value t50902[] = {K_25796, z_25798, Value(20.0)}; call(G.span3_2414, undefined, t50902, uint32_t(3)); })); Value x02_25801 = element(t50903, 0.0); Value x12_25802 = element(t50903, 1.0); double off3_25803 = (num(v_25799) * num(get(K_25796, NM(94), SITE(32092))));
{ Box* i_25804 = box(Value(std::floor(((num(x02_25801) - off3_25803) / num(G14_25800)))));
for (bool t50904 = false;; t50904 = true) { if (t50904) { i_25804 = box(i_25804->v); (i_25804->v = Value((num(i_25804->v) + 1.0)));
 } if (!({ Value t50905 = i_25804->v; less(t50905, Value(std::ceil(((num(x12_25802) - off3_25803) / num(G14_25800)))), 2); })) break;
{

if (less(f3021(0.0, Q_25797, z_25798, i_25804), Value(0.7), 1)) {
continue;
}
double X_25806 = ((num(({ Value t50906 = i_25804->v; add(t50906, f3021(1.0, Q_25797, z_25798, i_25804)); })) * num(G14_25800)) + off3_25803);
if ((less(Value(X_25806), add(({ const Value t50907 = Q_25797; ({ const Value t50908[] = {z_25798}; invoke(t50907, NM(100), SITE(32093), t50908, uint32_t(1)); }); }), Value(14.0)), 0) || (X_25806 > (num(({ const Value t50909 = Q_25797; ({ const Value t50910[] = {z_25798}; invoke(t50909, NM(169), SITE(32094), t50910, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_25807 = ({ Value t50911 = get(K_25796, NM(154), SITE(32095)); (num(t50911) / num(add(z_25798, get(K_25796, NM(249), SITE(32096))))); }); Value P14_25808 = ({ const Value t50912[] = {K_25796, ({ const Value t50913 = K_25796; ({ const Value t50914[] = {Value(X_25806), z_25798}; invoke(t50913, NM(260), SITE(32097), t50914, uint32_t(2)); }); }), ({ const Value t50915 = K_25796; ({ const Value t50916[] = {Value(({ double t50921 = ({ Value t50919 = ({ const Value t50917 = Q_25797; ({ const Value t50918[] = {Value(X_25806)}; invoke(t50917, NM(336), SITE(32098), t50918, uint32_t(1)); }); }); (num(t50919) - G.DEEP_2450); }); (t50921 + (0.06 * std::sin(num(({ double t50920 = (num(get(K_25796, NM(94), SITE(32099))) * 0.9); add(Value(t50920), i_25804->v); }))))); })), z_25798}; invoke(t50915, NM(261), SITE(32100), t50916, uint32_t(2)); }); }), Value(m3_25807), ({ const Value t50922 = K_25796; ({ const Value t50923[] = {get(K_25796, NM(195), SITE(32101)), Value(0.7)}; invoke(t50922, NM(188), SITE(32102), t50923, uint32_t(2)); }); }), Value(Jsign(num(v_25799)))}; call(G.pen4_1916, undefined, t50912, uint32_t(6)); }); bool big3_25810 = less(f3021(2.0, Q_25797, z_25798, i_25804), Value(0.4), 0);
(void)({ const double t50924 = 0.8; set(get(K_25796, NM(99), SITE(32103)), NM(135), Value(t50924), SITE(32104)); t50924; });
if (big3_25810) {
{
(void)({ const Value t50925 = P14_25808; ({ const Value t50926[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3022(listed({Value(206.0), Value(208.0), Value(204.0)}), K_25796)}; invoke(t50925, NM(456), SITE(32105), t50926, uint32_t(2)); }); });
(void)({ const Value t50927 = P14_25808; ({ const Value t50928[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t50929 = K_25796; ({ const Value t50930[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_25796, NM(190), SITE(32106)), NM(179), SITE(32107))))))}; invoke(t50929, NM(188), SITE(32108), t50930, uint32_t(2)); }); })}; invoke(t50927, NM(456), SITE(32109), t50928, uint32_t(2)); }); });
(void)({ const Value t50931 = P14_25808; ({ const Value t50932[] = {({ const Value t50933 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t50934[] = {Value(function(w3023, "", 1, {}, 2))}; invoke(t50933, NM(41), SITE(32110), t50934, uint32_t(1)); }); })}; invoke(t50931, NM(205), SITE(32111), t50932, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t50935 = P14_25808; ({ const Value t50936[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3022(({ const Value t50938 = ({ Value t50937 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t50937, double(i32(Jmod(num(i_25804->v), 3.0)) & i32(3.0))); }); truthy(t50938) ? t50938 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_25796)}; invoke(t50935, NM(456), SITE(32112), t50936, uint32_t(2)); }); });
(void)({ const Value t50939 = P14_25808; ({ const Value t50940[] = {Value((-0.6)), Value(1.5), Value(0.24), f3022(listed({Value(180.0), Value(140.0), Value(110.0)}), K_25796)}; invoke(t50939, NM(207), SITE(32113), t50940, uint32_t(4)); }); });
(void)({ const Value t50941 = P14_25808; ({ const Value t50942[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3022(listed({Value(70.0), Value(90.0), Value(120.0)}), K_25796), Value(Jmax(1.4, (0.4 * m3_25807)))}; invoke(t50941, NM(205), SITE(32114), t50942, uint32_t(3)); }); });
}
}
(void)({ Value t50946 = get(K_25796, NM(99), SITE(32116)); ({ const Value t50945 = ({ const Value t50943 = K_25796; ({ const Value t50944[] = {G.WARM17_2357, Value(0.28)}; invoke(t50943, NM(188), SITE(32115), t50944, uint32_t(2)); }); }); set(t50946, NM(49), t50945, SITE(32117)); t50945; }); });
{ double e_25814 = 0.0;
for (; (e_25814 < 4.0); (e_25814 = (e_25814 + 1.0))) {
(void)({ const Value t50948 = get(K_25796, NM(99), SITE(32118)); ({ const Value t50949[] = {Value(({ Value t50952 = ({ const Value t50950 = P14_25808; ({ const Value t50951[] = {Value(0.0)}; invoke(t50950, NM(76), SITE(32119), t50951, uint32_t(1)); }); }); (num(t50952) - (((4.0 - e_25814) * m3_25807) * 0.6)); })), ({ const Value t50953 = P14_25808; ({ const Value t50954[] = {Value(((-0.5) - (e_25814 * 0.7)))}; invoke(t50953, NM(198), SITE(32120), t50954, uint32_t(1)); }); }), Value((((4.0 - e_25814) * m3_25807) * 1.2)), Value(1.0)}; invoke(t50948, NM(235), SITE(32121), t50949, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// flash2 85388
Value f3112(Value K_26444) { Globals& G = *now_; 
const Value t52235 = K_26444; needObject(t52235); Value w_26445 = get(t52235, NM(90), SITE(32998)); Value time_26446 = get(t52235, NM(94), SITE(32999)); Value s2_26447 = get(t52235, NM(81), SITE(33000)); Value c2_26448 = get(t52235, NM(99), SITE(33001)); Value L2_26449 = get(t52235, NM(190), SITE(33002)); Value f3_26450 = get(t52235, NM(154), SITE(33003)); Value dz_26451 = get(t52235, NM(249), SITE(33004)); Value e_26452 = f3092(get(w_26445, NM(72), SITE(33005)), TX(2023), time_26446);
if (!truthy(e_26452)) {
return undefined;
}
Value m3_26453 = ({ const Value t52236 = G.kept6_2476; ({ const Value t52237[] = {w_26445}; invoke(t52236, NM(147), SITE(33006), t52237, uint32_t(1)); }); });
if (!truthy(m3_26453)) {
(void)({ const Value t52238 = G.kept6_2476; ({ const Value t52239[] = {w_26445, (m3_26453 = Value(object()))}; invoke(t52238, NM(150), SITE(33007), t52239, uint32_t(2)); }); });
}
if (({ Value t52243 = ({ Value t52241; t52241 = ({ const Value t52242 = get(m3_26453, NM(543), SITE(33008)); if (t52242.none()) goto L52240; get(t52242, NM(86), SITE(33009)); }); L52240: t52241; }); !equal(t52243, get(e_26452, NM(86), SITE(33010))); })) {
(void)({ Value t52247 = m3_26453; ({ const Value t52246 = made(SHAPE(483), {get(e_26452, NM(86), SITE(33011)), add(s2_26447, Value(((num(({ const Value t52244 = e_26452; ({ const Value t52245[] = {Value(4.0)}; invoke(t52244, NM(97), SITE(33012), t52245, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t52247, NM(543), t52246, SITE(33013)); t52246; }); });
}
Value X_26454 = get(get(m3_26453, NM(543), SITE(33014)), NM(76), SITE(33015)); double z_26455 = 3300.0; Value x_26456 = ({ const Value t52248 = K_26444; ({ const Value t52249[] = {X_26454, Value(z_26455)}; invoke(t52248, NM(260), SITE(33016), t52249, uint32_t(2)); }); }); Value y_26457 = ({ const Value t52250 = K_26444; ({ const Value t52251[] = {({ const Value t52252 = get(K_26444, NM(62), SITE(33017)); ({ const Value t52253[] = {X_26454, Value(z_26455)}; invoke(t52252, NM(6), SITE(33018), t52253, uint32_t(2)); }); }), Value(z_26455)}; invoke(t52250, NM(261), SITE(33019), t52251, uint32_t(2)); }); }); double k_26458 = (num(f3_26450) / num(add(Value(z_26455), dz_26451))); Value t_26459 = get(e_26452, NM(93), SITE(33020));
if ((std::fabs((num(X_26454) - num(s2_26447))) > 5000.0)) {
return undefined;
}
if (less(t_26459, Value(0.5), 0)) {
{
double a2_26463 = (less(t_26459, Value(0.06), 0) ? (num(t_26459) / 0.06) : std::exp(((-(num(t_26459) - 0.06)) * 8.0)));
(void)({ const Value t52254[] = {c2_26448, x_26456, Value((num(y_26457) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_26463)}; call(G.lamp5_2478, undefined, t52254, uint32_t(6)); });
(void)({ const Value t52255[] = {c2_26448, x_26456, Value((num(y_26457) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26463)}; call(G.dot_2479, undefined, t52255, uint32_t(6)); });
}
}
Value col_26460 = ({ const Value t52256[] = {({ const Value t52257 = L2_26449; ({ const Value t52258[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t52257, NM(229), SITE(33021), t52258, uint32_t(1)); }); }), get(L2_26449, NM(62), SITE(33022)), Value(0.1)}; call(G.mixc_1313, undefined, t52256, uint32_t(3)); }); double V3_26461 = (34.0 + (16.0 * num(({ const Value t52259 = e_26452; ({ const Value t52260[] = {Value(5.0)}; invoke(t52259, NM(97), SITE(33023), t52260, uint32_t(1)); }); })))); double g_26462 = 1.62;
{ Box* i_26464 = box(Value(0.0));
for (bool t52261 = false;; t52261 = true) { if (t52261) { i_26464 = box(i_26464->v); (i_26464->v = Value((num(i_26464->v) + 1.0)));
 } if (!less(i_26464->v, Value(60.0), 0)) break;
{
double v_26466 = (V3_26461 * (0.35 + (0.65 * num(f3113(1.0, w_26445, e_26452, i_26464))))); double a2_26467 = (0.72 + (0.24 * (num(f3113(2.0, w_26445, e_26452, i_26464)) - 0.5))); double d_26468 = (truthy(double(i32(num(i_26464->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_26469 = ({ double t52262 = ((v_26466 * std::sin(a2_26467)) * num(t_26459)); (t52262 - (((g_26462 / 2.0) * num(t_26459)) * num(t_26459))); });
if ((h4_26469 < 0.0)) {
continue;
}
double o_26470 = ({ double t52263 = (((v_26466 * std::cos(a2_26467)) * num(t_26459)) * d_26468); (t52263 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3113(3.0, w_26445, e_26452, i_26464)), 2.0)))))); });
(void)({ const Value t52265 = ({ const Value t52264[] = {col_26460, Value((0.5 * (1.0 - ((0.5 * num(t_26459)) / 60.0))))}; call(G.css_1312, undefined, t52264, uint32_t(2)); }); set(c2_26448, NM(49), t52265, SITE(33024)); t52265; });
double q2_26471 = (1.1 + (num(t_26459) * 0.03));
(void)({ const Value t52266 = c2_26448; ({ const Value t52267[] = {Value((num(add(x_26456, Value((o_26470 * k_26458)))) - (q2_26471 / 2.0))), Value(((num(y_26457) - (h4_26469 * k_26458)) - (q2_26471 / 2.0))), Value(q2_26471), Value(q2_26471)}; invoke(t52266, NM(235), SITE(33025), t52267, uint32_t(4)); }); });
}
} }
return undefined;
}
// at11 85931
Value f3137(double z0_26671, double h0_26672, Value z1_26673, double h1_26674, Value col_26675, Value c2_26659, Value PX_26660, double a2_26665, Value PY_26661, double b_26666, Value K_26657) { 
(void)({ const Value t52815 = c2_26659; invoke(t52815, NM(132), SITE(33299), nullptr, uint32_t(0)); });
(void)({ const Value t52816 = c2_26659; ({ const Value t52817[] = {({ const Value t52818[] = {Value(a2_26665), Value(z0_26671)}; call(PX_26660, undefined, t52818, uint32_t(2)); }), ({ const Value t52819[] = {add(f3136(a2_26665, K_26657), Value(h0_26672)), Value(z0_26671)}; call(PY_26661, undefined, t52819, uint32_t(2)); })}; invoke(t52816, NM(139), SITE(33300), t52817, uint32_t(2)); }); });
(void)({ const Value t52820 = c2_26659; ({ const Value t52821[] = {({ const Value t52822[] = {Value(b_26666), Value(z0_26671)}; call(PX_26660, undefined, t52822, uint32_t(2)); }), ({ const Value t52823[] = {add(f3136(b_26666, K_26657), Value(h0_26672)), Value(z0_26671)}; call(PY_26661, undefined, t52823, uint32_t(2)); })}; invoke(t52820, NM(138), SITE(33301), t52821, uint32_t(2)); }); });
(void)({ const Value t52824 = c2_26659; ({ const Value t52825[] = {({ const Value t52826[] = {Value(b_26666), z1_26673}; call(PX_26660, undefined, t52826, uint32_t(2)); }), ({ const Value t52827[] = {add(f3136(b_26666, K_26657), Value(h1_26674)), z1_26673}; call(PY_26661, undefined, t52827, uint32_t(2)); })}; invoke(t52824, NM(138), SITE(33302), t52825, uint32_t(2)); }); });
(void)({ const Value t52828 = c2_26659; ({ const Value t52829[] = {({ const Value t52830[] = {Value(a2_26665), z1_26673}; call(PX_26660, undefined, t52830, uint32_t(2)); }), ({ const Value t52831[] = {add(f3136(a2_26665, K_26657), Value(h1_26674)), z1_26673}; call(PY_26661, undefined, t52831, uint32_t(2)); })}; invoke(t52828, NM(138), SITE(33303), t52829, uint32_t(2)); }); });
(void)({ const Value t52832 = c2_26659; invoke(t52832, NM(137), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t52833 = col_26675; set(c2_26659, NM(49), t52833, SITE(33305)); t52833; });
(void)({ const Value t52834 = c2_26659; invoke(t52834, NM(134), SITE(33306), nullptr, uint32_t(0)); });
return undefined;
}
// stands 86026
Value f3144(Value K_26729, Value w_26730) { Globals& G = *now_; 
double m3_26731 = ({ Value t52934 = get(K_26729, NM(154), SITE(33356)); (num(t52934) / num(({ Value t52933 = get(w_26730, NM(74), SITE(33357)); add(t52933, get(K_26729, NM(249), SITE(33358))); }))); }); Value x_26732 = ({ const Value t52935 = K_26729; ({ const Value t52936[] = {get(w_26730, NM(76), SITE(33359)), get(w_26730, NM(74), SITE(33360))}; invoke(t52935, NM(260), SITE(33361), t52936, uint32_t(2)); }); });
if ((less(x_26732, Value((num(get(get(K_26729, NM(204), SITE(33362)), NM(0), SITE(33363))) - 20.0)), 0) || less(x_26732, add(get(K_26729, NM(264), SITE(33364)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_26730, NM(610), SITE(33365)))) {
(void)({ Value t52943 = ({ const Value t52937 = K_26729; ({ const Value t52938[] = {add(({ const Value t52939 = get(K_26729, NM(90), SITE(33366)); ({ const Value t52940[] = {get(w_26730, NM(76), SITE(33367))}; invoke(t52939, NM(338), SITE(33368), t52940, uint32_t(1)); }); }), Value(0.22)), get(w_26730, NM(74), SITE(33369))}; invoke(t52937, NM(261), SITE(33370), t52938, uint32_t(2)); }); }); f3172(K_26729, x_26732, t52943, m3_26731, made(SHAPE(489), {get(w_26730, NM(1), SITE(33371)), get(w_26730, NM(85), SITE(33372)), get(w_26730, NM(84), SITE(33373)), ({ const Value t52941 = K_26729; ({ const Value t52942[] = {G.BLACK16_2485, Value(0.55)}; invoke(t52941, NM(188), SITE(33374), t52942, uint32_t(2)); }); }), Value(function(w3145, "tone", 1, {K_26729}, 2))})); });
} else {
(void)({ Value t52945 = get(w_26730, NM(76), SITE(33375)); Value t52946 = get(w_26730, NM(74), SITE(33376)); f2919(K_26729, t52945, t52946, ({ Obj* t52944 = object(7); copyInto(t52944, f2916(get(w_26730, NM(1), SITE(33377)))); copyInto(t52944, (truthy(get(w_26730, NM(1589), SITE(33378))) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t52944, (truthy(get(w_26730, NM(520), SITE(33379))) ? made(SHAPE(491), {Value(4.0), TX(2047), TX(1314)}) : Value(0.0))); t52944->put(NM(85), get(w_26730, NM(85), SITE(33380))); t52944->put(NM(84), get(w_26730, NM(84), SITE(33381))); t52944->put(NM(1), Value(Jmod(num(get(w_26730, NM(1), SITE(33382))), 97.0))); t52944->put(NM(1024), Value(0.8)); Value{t52944}; }), 0.22); });
}
return undefined;
}
// function 87932
Value w3214(const Call& c) { (void)c;   const double X_27236 = num(c.fn->held_()[0]); const double G14_27230 = num(c.fn->held_()[1]);  Value q2_27242 = c[0]; 
return Value(((equal(get(q2_27242, NM(9), SITE(34086)), TX(159)) && less(get(q2_27242, NM(74), SITE(34087)), Value(90.0), 0)) && (std::fabs(((X_27236 + (G14_27230 / 2.0)) - num(get(q2_27242, NM(81), SITE(34088))))) < 26.0)));
}
// y 88784
double f3227(double h4_27326, Value base9_27308, double u_27305) { 
return (num(base9_27308) - ((h4_27326 / 1000.0) * u_27305));
}
// function 90055
Value w3355(const Call& c) { (void)c;   const double G14_28266 = num(c.fn->held_()[0]);  Value e_28286 = c[0]; 
return listed({listed({Value(0.0), e_28286}), listed({Value(G14_28266), e_28286})});
}
// f3 93620
Value f3482(Value q2_29323, double d_29324, Value K_29307) { Globals& G = *now_; if (missing(d_29324)) d_29324 = 0.3; 
return ({ const Value t59515 = K_29307; ({ const Value t59516[] = {({ const Value t59517 = K_29307; ({ const Value t59518[] = {({ const Value t59519 = get(K_29307, NM(190), SITE(36877)); ({ const Value t59520[] = {q2_29323}; invoke(t59519, NM(229), SITE(36878), t59520, uint32_t(1)); }); }), G.BLACK19_2622, Value(d_29324)}; invoke(t59517, NM(189), SITE(36879), t59518, uint32_t(3)); }); })}; invoke(t59515, NM(188), SITE(36880), t59516, uint32_t(1)); }); });
}
// fillText 94942
Value w3503(const Call& c) { (void)c; Value self = c.self;  const Value out7_29366 = c.fn->held_()[0]; const Value X_29363 = c.fn->held_()[1]; const Value Y_29364 = c.fn->held_()[2]; const Value own8_29367 = c.fn->held_()[3]; Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_29451 = c[0]; Value x_29452 = c[1]; Value y_29453 = c[2]; 
Value q2_29454 = f3488(self, x_29452, y_29453, M6_29368);
(void)({ const Value t59651 = ({ const Value t59650 = out7_29366; Value t59649 = get(t59650, NM(1625), SITE(36951)); if (!truthy(t59649)) { t59649 = Value(array()); set(t59650, NM(1625), t59649, SITE(36952)); } t59649; }); ({ const Value t59652[] = {listed({({ const Value t59653[] = {element(q2_29454, 0.0)}; call(X_29363, undefined, t59653, uint32_t(1)); }), ({ const Value t59654[] = {element(q2_29454, 1.0)}; call(Y_29364, undefined, t59654, uint32_t(1)); })})}; invoke(t59651, NM(5), SITE(36953), t59652, uint32_t(1)); }); });
(void)({ const Value t59655 = get(own8_29367, NM(53), SITE(36954)); ({ const Value t59656[] = {self, argumentsOf(c)}; invoke(t59655, NM(1624), SITE(36955), t59656, uint32_t(2)); }); });
return undefined;
}
// function 95522
Value w3523(const Call& c) { (void)c;   const Value ro_29579 = c.fn->held_()[0];  Value p2_29602 = c[0]; 
return add(f3520(p2_29602), Value(0.4));
}
// shape8 97724
Value f3562(Value notes_29953, Value H5_29954) { Globals& G = *now_; if (missing(H5_29954)) H5_29954 = Value(object()); 
Value l_29955 = Value(array()); Value L2_29956 = ({ const Value t60447 = notes_29953; ({ const Value t60448[] = {Value(function(w3563, "", 1, {H5_29954}, 2))}; invoke(t60447, NM(4), SITE(37295), t60448, uint32_t(1)); }); });
for (Walk t60449(L2_29956); t60449.next();) { Value q2_29962 = t60449.now();
{
(void)({ const Value t60460 = ({ const bool t60459 = !truthy(get(H5_29954, NM(25), SITE(37296))); !t60459 ? Value(t60459) : ({ const Value t60458 = ({ const Value t60452 = ({ const Value t60450[] = {get(q2_29962, NM(99), SITE(37297))}; call(G.green3_2985, undefined, t60450, uint32_t(1)); }); !truthy(t60452) ? t60452 : ({ const Value t60451 = get(q2_29962, NM(40), SITE(37298)); truthy(t60451) ? t60451 : Value(less(lengthOf(get(q2_29962, NM(571), SITE(37299)), SITE(37300)), Value(14.0), 1)); }); }); truthy(t60458) ? t60458 : ({ const Value t60457 = ({ const Value t60454 = ({ const Value t60453[] = {get(q2_29962, NM(99), SITE(37301))}; call(G.leafy__2986, undefined, t60453, uint32_t(1)); }); !truthy(t60454) ? t60454 : Value(less(get(q2_29962, NM(32), SITE(37302)), Value(14.0), 0)); }); !truthy(t60457) ? t60457 : ({ const bool t60456 = less(lengthOf(get(q2_29962, NM(571), SITE(37303)), SITE(37304)), Value(5.0), 1); t60456 ? Value(t60456) : ({ const Value t60455 = get(q2_29962, NM(40), SITE(37305)); !truthy(t60455) ? t60455 : Value(less(get(q2_29962, NM(598), SITE(37306)), Value(1.0), 1)); }); }); }); }); }); set(q2_29962, NM(841), t60460, SITE(37307)); t60460; });
(void)({ const Value t60466 = ({ const Value t60465 = ({ const Value t60463 = ({ const Value t60462 = ({ const Value t60461[] = {get(q2_29962, NM(99), SITE(37308))}; call(G.green3_2985, undefined, t60461, uint32_t(1)); }); !truthy(t60462) ? t60462 : Value(less(get(q2_29962, NM(155), SITE(37309)), Value(1.2), 0)); }); !truthy(t60463) ? t60463 : Value(less(get(q2_29962, NM(598), SITE(37310)), Value(0.6), 0)); }); truthy(t60465) ? t60465 : Value(((((((({ Value t60464 = get(q2_29962, NM(32), SITE(37311)); less(t60464, Value((5.0 * num(get(q2_29962, NM(155), SITE(37312))))), 1); }) && less(get(q2_29962, NM(598), SITE(37313)), Value(0.8), 0)) && less(get(q2_29962, NM(155), SITE(37314)), Value(5.0), 0)) && less(lengthOf(get(q2_29962, NM(571), SITE(37315)), SITE(37316)), Value(9.0), 0)) && less(get(q2_29962, NM(134), SITE(37317)), Value(0.97), 0)) && less(get(q2_29962, NM(599), SITE(37318)), Value(5.0), 0)) && !truthy(get(H5_29954, NM(423), SITE(37319))))); }); set(q2_29962, NM(1634), t60466, SITE(37320)); t60466; });
Value t_29963 = ({ const Value t60467[] = {get(q2_29962, NM(571), SITE(37321)), ({ Value t60468 = get(q2_29962, NM(598), SITE(37322)); add(t60468, Value((num(get(q2_29962, NM(155), SITE(37323))) * 0.93))); })}; call(G.span5_2980, undefined, t60467, uint32_t(2)); }); Value b_29964 = ({ const Value t60469[] = {get(q2_29962, NM(571), SITE(37324)), ({ Value t60470 = get(q2_29962, NM(598), SITE(37325)); add(t60470, Value((num(get(q2_29962, NM(155), SITE(37326))) * 0.07))); })}; call(G.span5_2980, undefined, t60469, uint32_t(2)); });
(void)({ const double t60472 = (truthy(t_29963) ? ({ Value t60471 = element(t_29963, 1.0); (num(t60471) - num(element(t_29963, 0.0))); }) : 0.0); set(q2_29962, NM(38), Value(t60472), SITE(37327)); t60472; });
(void)({ const Value t60474 = (truthy(b_29964) ? Value(({ Value t60473 = element(b_29964, 1.0); (num(t60473) - num(element(b_29964, 0.0))); })) : get(q2_29962, NM(32), SITE(37328))); set(q2_29962, NM(423), t60474, SITE(37329)); t60474; });
(void)({ const double t60476 = (truthy(t_29963) ? ({ Value t60475 = element(t_29963, 0.0); (num(t60475) - num(get(q2_29962, NM(297), SITE(37330)))); }) : (num(get(q2_29962, NM(32), SITE(37331))) / 2.0)); set(q2_29962, NM(168), Value(t60476), SITE(37332)); t60476; });
(void)({ const double t60478 = (truthy(t_29963) ? ({ Value t60477 = get(q2_29962, NM(597), SITE(37333)); (num(t60477) - num(element(t_29963, 1.0))); }) : (num(get(q2_29962, NM(32), SITE(37334))) / 2.0)); set(q2_29962, NM(1635), Value(t60478), SITE(37335)); t60478; });
}
}

Value roofs_29958 = construct(global(NM(369), SITE(37336)), nullptr, uint32_t(0));
if (!truthy(get(H5_29954, NM(1636), SITE(37337)))) {
(void)({ const Value t60479 = L2_29956; ({ const Value t60480[] = {Value(function(w3565, "", 2, {notes_29953, L2_29956, roofs_29958}, 2))}; invoke(t60479, NM(12), SITE(37338), t60480, uint32_t(1)); }); });
}

for (Walk t60481(L2_29956); t60481.next();) { Value q2_29987 = t60481.now();
{
if (truthy(({ const Value t60483 = ({ const Value t60482 = get(q2_29987, NM(1637), SITE(37339)); truthy(t60482) ? t60482 : get(q2_29987, NM(841), SITE(37340)); }); truthy(t60483) ? t60483 : get(q2_29987, NM(1634), SITE(37341)); }))) {
continue;
}
Value roof4_29988 = ({ const Value t60484 = roofs_29958; ({ const Value t60485[] = {q2_29987}; invoke(t60484, NM(147), SITE(37342), t60485, uint32_t(1)); }); }); double mid6_29989 = (num(({ Value t60486 = get(q2_29987, NM(297), SITE(37343)); add(t60486, get(q2_29987, NM(597), SITE(37344))); })) / 2.0); bool foot7_29990 = ({ Value t60488 = get(q2_29987, NM(598), SITE(37345)); less(t60488, ({ const Value t60487 = get(H5_29954, NM(161), SITE(37346)); !t60487.none() ? t60487 : Value(1.35); }), 0); });
if (truthy(get(q2_29987, NM(1638), SITE(37347)))) {
{
Value s2_29994 = ({ const Value t60489[] = {q2_29987, null, TX(2240)}; call(G.make4_2989, undefined, t60489, uint32_t(3)); });
(void)({ const bool t60490 = true; set(s2_29994, NM(542), Value(t60490), SITE(37348)); t60490; });
(void)({ const Value t60491 = l_29955; ({ const Value t60492[] = {s2_29994}; invoke(t60491, NM(5), SITE(37349), t60492, uint32_t(1)); }); });
continue;
}
}
Value on13_29991 = ({ const Value t60493 = l_29955; ({ const Value t60494[] = {Value(function(w3569, "", 1, {q2_29987, Value(mid6_29989)}, 2))}; invoke(t60493, NM(1639), SITE(37350), t60494, uint32_t(1)); }); });
if (truthy(({ const Value t60497 = on13_29991; !truthy(t60497) ? t60497 : Value(!truthy(({ const Value t60496 = ({ const Value t60495 = roof4_29988; !truthy(t60495) ? t60495 : Value(foot7_29990); }); !truthy(t60496) ? t60496 : Value(less(get(q2_29987, NM(32), SITE(37351)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_29987, NM(32), SITE(37352)), Value(0.25), 1) && less(get(q2_29987, NM(32), SITE(37353)), Value(4.0), 0)) && less(get(q2_29987, NM(155), SITE(37354)), Value(0.4), 1)) && less(get(q2_29987, NM(155), SITE(37355)), Value(3.4), 0)) && less(lengthOf(get(q2_29987, NM(571), SITE(37356)), SITE(37357)), Value(7.0), 0)) && ({ Value t60498 = get(q2_29987, NM(32), SITE(37358)); less(t60498, Value((num(get(on13_29991, NM(32), SITE(37359))) * 0.6)), 0); })) && less(({ const Value t60499[] = {get(q2_29987, NM(99), SITE(37360)), get(on13_29991, NM(99), SITE(37361))}; call(G.far4_2984, undefined, t60499, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_29987, NM(134), SITE(37362)), Value(0.8), 1)) && !({ Value t60500 = get(q2_29987, NM(598), SITE(37363)); less(t60500, add(get(on13_29991, NM(598), SITE(37364)), Value(0.35)), 0); }))) {
(void)({ const Value t60501 = get(on13_29991, NM(214), SITE(37365)); ({ const Value t60502[] = {q2_29987}; invoke(t60501, NM(5), SITE(37366), t60502, uint32_t(1)); }); });
}
if (((({ Value t60503 = get(q2_29987, NM(32), SITE(37367)); less(t60503, Value((0.8 * num(get(on13_29991, NM(32), SITE(37368))))), 1); }) && ({ Value t60504 = get(q2_29987, NM(155), SITE(37369)); less(t60504, Value((0.4 * num(get(on13_29991, NM(155), SITE(37370))))), 0); })) && less(get(q2_29987, NM(134), SITE(37371)), Value(0.9), 1))) {
(void)({ const Value t60506 = add(({ const Value t60505 = get(on13_29991, NM(807), SITE(37372)); truthy(t60505) ? t60505 : Value(0.0); }), Value(1.0)); set(on13_29991, NM(807), t60506, SITE(37373)); t60506; });
}
({ const Value t60507 = on13_29991; const Value t60509 = get(t60507, NM(1544), SITE(37374)); const double t60510 = (num(t60509) + 1.0); set(t60507, NM(1544), Value(t60510), SITE(37375)); t60510; });
continue;
}
}
if (((less(get(q2_29987, NM(134), SITE(37376)), Value(0.5), 0) && less(lengthOf(get(q2_29987, NM(571), SITE(37377)), SITE(37378)), Value(4.0), 1)) && less(get(q2_29987, NM(32), SITE(37379)), Value(2.0), 1))) {
{
Value s2_29996 = ({ const Value t60511 = l_29955; ({ const Value t60512[] = {Value(function(w3570, "", 1, {q2_29987}, 2))}; invoke(t60511, NM(1639), SITE(37380), t60512, uint32_t(1)); }); });
if (truthy(({ const Value t60513 = s2_29996; !truthy(t60513) ? t60513 : Value(!truthy(get(s2_29996, NM(1175), SITE(37381)))); }))) {
{
(void)({ const Value t60514 = q2_29987; set(s2_29996, NM(1175), t60514, SITE(37382)); t60514; });
continue;
}
}
}
}
if (foot7_29990) {
{
if (!f3564(q2_29987)) {
{
if ((((less(get(q2_29987, NM(32), SITE(37383)), Value(0.9), 1) && less(get(q2_29987, NM(32), SITE(37384)), Value(2.2), 0)) && less(get(q2_29987, NM(155), SITE(37385)), Value(5.0), 1)) && less(get(q2_29987, NM(134), SITE(37386)), Value(0.5), 1))) {
(void)({ const Value t60515 = l_29955; ({ const Value t60516[] = {({ const Value t60517[] = {q2_29987, null, TX(1634)}; call(G.make4_2989, undefined, t60517, uint32_t(3)); })}; invoke(t60515, NM(5), SITE(37387), t60516, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t60518 = l_29955; ({ const Value t60519[] = {({ const Value t60520[] = {q2_29987, roof4_29988, TX(48)}; call(G.make4_2989, undefined, t60520, uint32_t(3)); })}; invoke(t60518, NM(5), SITE(37388), t60519, uint32_t(1)); }); });
continue;
}
}
Value under9_29992 = ({ const Value t60521 = l_29955; ({ const Value t60522[] = {Value(function(w3571, "", 1, {q2_29987}, 2))}; invoke(t60521, NM(1639), SITE(37389), t60522, uint32_t(1)); }); });
const Value t60523 = listOf(f3568(mid6_29989, l_29955)); Value t_29993 = element(t60523, 0.0);
if (truthy(({ const Value t60526 = ({ const Value t60525 = ({ const Value t60524 = under9_29992; !truthy(t60524) ? t60524 : Value(less(get(q2_29987, NM(32), SITE(37390)), Value(0.35), 1)); }); !truthy(t60525) ? t60525 : Value(less(get(q2_29987, NM(155), SITE(37391)), Value(0.5), 1)); }); !truthy(t60526) ? t60526 : Value(less(get(q2_29987, NM(134), SITE(37392)), Value(0.4), 1)); }))) {
{
if ((({ Value t60527 = get(q2_29987, NM(599), SITE(37393)); less(t60527, Value((num(t_29993) - 0.15)), 0); }) && !truthy(({ const Value t60532 = ({ const Value t60530 = ({ const Value t60529 = ({ const Value t60528 = get(under9_29992, NM(209), SITE(37394)); !truthy(t60528) ? t60528 : Value(less(get(q2_29987, NM(32), SITE(37395)), Value(0.8), 1)); }); !truthy(t60529) ? t60529 : Value(less(get(q2_29987, NM(32), SITE(37396)), Value(7.0), 0)); }); !truthy(t60530) ? t60530 : Value(less(get(q2_29987, NM(155), SITE(37397)), Value(0.7), 1)); }); !truthy(t60532) ? t60532 : Value(({ Value t60531 = get(q2_29987, NM(599), SITE(37398)); less(t60531, add(get(under9_29992, NM(599), SITE(37399)), Value(0.3)), 1); })); })))) {
{
({ const Value t60533 = under9_29992; const Value t60535 = get(t60533, NM(1544), SITE(37400)); const double t60536 = (num(t60535) + 1.0); set(t60533, NM(1544), Value(t60536), SITE(37401)); t60536; });
continue;
}
}
if (((((((((!truthy(get(under9_29992, NM(209), SITE(37402))) && equal(lengthOf(get(q2_29987, NM(571), SITE(37403)), SITE(37404)), Value(4.0))) && equal(lengthOf(get(under9_29992, NM(571), SITE(37405)), SITE(37406)), Value(4.0))) && less(get(q2_29987, NM(134), SITE(37407)), Value(0.97), 1)) && less(get(under9_29992, NM(134), SITE(37408)), Value(0.97), 1)) && less(({ const Value t60537[] = {Value(({ Value t60538 = get(q2_29987, NM(297), SITE(37409)); (num(t60538) - num(get(under9_29992, NM(297), SITE(37410)))); }))}; call(G.abs10_2978, undefined, t60537, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t60539[] = {Value(({ Value t60540 = get(q2_29987, NM(597), SITE(37411)); (num(t60540) - num(get(under9_29992, NM(597), SITE(37412)))); }))}; call(G.abs10_2978, undefined, t60539, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t60541[] = {Value(({ Value t60542 = get(q2_29987, NM(598), SITE(37413)); (num(t60542) - num(get(under9_29992, NM(599), SITE(37414)))); }))}; call(G.abs10_2978, undefined, t60541, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t60543[] = {get(q2_29987, NM(99), SITE(37415)), get(under9_29992, NM(99), SITE(37416))}; call(G.far4_2984, undefined, t60543, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t60544 = under9_29992; needObject(t60544); Value x02_30000 = get(t60544, NM(297), SITE(37417)); Value x12_30001 = get(t60544, NM(597), SITE(37418)); Value y02_30002 = get(t60544, NM(598), SITE(37419));
(void)({ const Value t60545 = listed({listed({x02_30000, y02_30002}), listed({x12_30001, y02_30002}), listed({x12_30001, get(q2_29987, NM(599), SITE(37420))}), listed({x02_30000, get(q2_29987, NM(599), SITE(37421))})}); set(under9_29992, NM(571), t60545, SITE(37422)); t60545; });
(void)({ const Value t60546 = get(q2_29987, NM(599), SITE(37423)); set(under9_29992, NM(599), t60546, SITE(37424)); t60546; });
(void)({ const double t60547 = (num(get(q2_29987, NM(599), SITE(37425))) - num(y02_30002)); set(under9_29992, NM(155), Value(t60547), SITE(37426)); t60547; });
(void)({ const double t60549 = ({ Value t60548 = get(under9_29992, NM(32), SITE(37427)); (num(t60548) * num(get(under9_29992, NM(155), SITE(37428)))); }); set(under9_29992, NM(616), Value(t60549), SITE(37429)); t60549; });
(void)({ const Value t60551 = add(({ const Value t60550 = get(under9_29992, NM(807), SITE(37430)); truthy(t60550) ? t60550 : Value(0.0); }), Value(1.0)); set(under9_29992, NM(807), t60551, SITE(37431)); t60551; });
if (truthy(roof4_29988)) {
(void)({ const Value t60552 = roof4_29988; set(under9_29992, NM(209), t60552, SITE(37432)); t60552; });
}
continue;
}
}
Value s2_29999 = ({ const Value t60553[] = {q2_29987, roof4_29988, TX(2241)}; call(G.make4_2989, undefined, t60553, uint32_t(3)); });
(void)({ const Value t60554 = under9_29992; set(s2_29999, NM(1108), t60554, SITE(37433)); t60554; });
(void)({ const Value t60555 = l_29955; ({ const Value t60556[] = {s2_29999}; invoke(t60555, NM(5), SITE(37434), t60556, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_29987, NM(155), SITE(37435)), Value(2.6), 1) && less(get(q2_29987, NM(32), SITE(37436)), Value(2.4), 1)) && ({ Value t60557 = get(q2_29987, NM(32), SITE(37437)); less(t60557, Value((1.45 * num(get(q2_29987, NM(155), SITE(37438))))), 0); })) && less(get(q2_29987, NM(134), SITE(37439)), Value(0.55), 1)) && !truthy(get(H5_29954, NM(542), SITE(37440))))) {
{
(void)({ const Value t60558 = l_29955; ({ const Value t60559[] = {({ const Value t60560[] = {q2_29987, roof4_29988, TX(1968)}; call(G.make4_2989, undefined, t60560, uint32_t(3)); })}; invoke(t60558, NM(5), SITE(37441), t60559, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t60564 = ((less(get(q2_29987, NM(32), SITE(37442)), Value(1.4), 1) && ({ Value t60561 = get(q2_29987, NM(155), SITE(37443)); less(t60561, Value((truthy(get(H5_29954, NM(542), SITE(37444))) ? 0.3 : 0.8)), 1); })) && ({ Value t60562 = get(q2_29987, NM(134), SITE(37445)); less(t60562, Value((truthy(get(H5_29954, NM(542), SITE(37446))) ? 0.3 : 0.6)), 1); })); !t60564 ? Value(t60564) : ({ const Value t60563 = get(H5_29954, NM(542), SITE(37447)); truthy(t60563) ? t60563 : Value(!truthy(get(q2_29987, NM(40), SITE(37448)))); }); }))) {
{
Value s2_30003 = ({ const Value t60565[] = {q2_29987, null, TX(2240)}; call(G.make4_2989, undefined, t60565, uint32_t(3)); });
(void)({ const bool t60566 = true; set(s2_30003, NM(542), Value(t60566), SITE(37449)); t60566; });
(void)({ const Value t60567 = l_29955; ({ const Value t60568[] = {s2_30003}; invoke(t60567, NM(5), SITE(37450), t60568, uint32_t(1)); }); });
}
}
}
}
if (({ Value t60570 = lengthOf(l_29955, SITE(37451)); less(t60570, ({ const Value t60569 = get(H5_29954, NM(929), SITE(37452)); truthy(t60569) ? t60569 : Value(64.0); }), 1); })) {
{
Value base9_30004 = ({ const Value t60571[] = {({ const Value t60572 = l_29955; ({ const Value t60573[] = {Value(function(w3572, "", 1, {}, 2))}; invoke(t60572, NM(41), SITE(37453), t60573, uint32_t(1)); }); })}; construct(global(NM(428), SITE(37454)), t60571, uint32_t(1)); }); Value k_30005 = ({ const Value t60578 = ({ const Value t60576 = ({ const Value t60574 = l_29955; ({ const Value t60575[] = {Value(function(w3573, "", 1, {base9_30004}, 2))}; invoke(t60574, NM(4), SITE(37455), t60575, uint32_t(1)); }); }); ({ const Value t60577[] = {Value(function(w3574, "", 2, {}, 2))}; invoke(t60576, NM(21), SITE(37456), t60577, uint32_t(1)); }); }); ({ const Value t60579[] = {Value(0.0), Value(({ Value t60581 = lengthOf(l_29955, SITE(37457)); (num(t60581) - num(({ const Value t60580 = get(H5_29954, NM(929), SITE(37458)); truthy(t60580) ? t60580 : Value(64.0); }))); }))}; invoke(t60578, NM(187), SITE(37459), t60579, uint32_t(2)); }); });
Value out7_30006 = ({ const Value t60582[] = {k_30005}; construct(global(NM(428), SITE(37460)), t60582, uint32_t(1)); });
{ Value i_30011 = lengthOf(l_29955, SITE(37461));
for (; truthy(({ const double t60584 = num(i_30011); i_30011 = Value((t60584 - 1.0)); t60584; })); ) {
if (truthy(({ const Value t60585 = out7_30006; ({ const Value t60586[] = {element(l_29955, i_30011)}; invoke(t60585, NM(10), SITE(37462), t60586, uint32_t(1)); }); }))) {
(void)({ const Value t60587 = l_29955; ({ const Value t60588[] = {i_30011, Value(1.0)}; invoke(t60587, NM(284), SITE(37463), t60588, uint32_t(2)); }); });
}
} }
}
}
for (Walk t60589(l_29955); t60589.next();) { Value s2_30012 = t60589.now();
(void)f3575(s2_30012, H5_29954);
}
if (!truthy(get(H5_29954, NM(827), SITE(37464)))) {
{ Value i_30013 = lengthOf(l_29955, SITE(37465));
for (; truthy(({ const double t60591 = num(i_30013); i_30013 = Value((t60591 - 1.0)); t60591; })); ) {
{
Value s2_30014 = element(l_29955, i_30013); Value u_30015 = get(s2_30014, NM(1108), SITE(37466));
if (truthy(({ const Value t60597 = ({ const Value t60596 = ({ const Value t60594 = ({ const Value t60592 = u_30015; !truthy(t60592) ? t60592 : Value(!truthy(get(u_30015, NM(209), SITE(37467)))); }); !truthy(t60594) ? t60594 : Value(({ Value t60593 = get(s2_30014, NM(827), SITE(37468)); less(t60593, get(u_30015, NM(827), SITE(37469)), 1); })); }); !truthy(t60596) ? t60596 : Value(({ Value t60595 = get(s2_30014, NM(32), SITE(37470)); less(t60595, Value((0.82 * num(get(u_30015, NM(32), SITE(37471))))), 1); })); }); !truthy(t60597) ? t60597 : Value(equal(get(u_30015, NM(9), SITE(37472)), TX(2242))); }))) {
(void)({ const Value t60598 = get(s2_30014, NM(827), SITE(37473)); set(u_30015, NM(827), t60598, SITE(37474)); t60598; });
}
}
} }
}
for (Walk t60599(l_29955); t60599.next();) { Value s2_30016 = t60599.now();
if (equal(get(s2_30016, NM(1640), SITE(37475)), TX(2241))) {
(void)f3587(s2_30016);
}
}
(void)f3588(l_29955);
for (Walk t60600(({ const Value t60601 = l_29955; invoke(t60601, NM(187), SITE(37476), nullptr, uint32_t(0)); })); t60600.next();) { Value s2_30017 = t60600.now();
{
Value a2_30018 = f3576(s2_30017);
if (truthy(a2_30018)) {
(void)({ const Value t60602 = l_29955; ({ const Value t60603[] = {a2_30018}; invoke(t60602, NM(5), SITE(37477), t60603, uint32_t(1)); }); });
}
}
}
(void)f3577(l_29955);
Value f3_29960 = made(SHAPE(556), {l_29955, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t60604(l_29955); t60604.next();) { Value s2_30019 = t60604.now();
{
(void)({ const double t60606 = ({ Value t60605 = get(f3_29960, NM(297), SITE(37478)); Jmin(num(t60605), num(get(s2_30019, NM(297), SITE(37479)))); }); set(f3_29960, NM(297), Value(t60606), SITE(37480)); t60606; });
(void)({ const double t60608 = ({ Value t60607 = get(f3_29960, NM(597), SITE(37481)); Jmax(num(t60607), num(get(s2_30019, NM(597), SITE(37482)))); }); set(f3_29960, NM(597), Value(t60608), SITE(37483)); t60608; });
(void)({ const double t60610 = ({ Value t60609 = get(f3_29960, NM(1641), SITE(37484)); Jmin(num(t60609), num(get(s2_30019, NM(169), SITE(37485)))); }); set(f3_29960, NM(1641), Value(t60610), SITE(37486)); t60610; });
(void)({ const double t60613 = ({ Value t60612 = get(f3_29960, NM(1642), SITE(37487)); Jmax(num(t60612), num(({ Value t60611 = get(s2_30019, NM(169), SITE(37488)); add(t60611, get(s2_30019, NM(827), SITE(37489))); }))); }); set(f3_29960, NM(1642), Value(t60613), SITE(37490)); t60613; });
}
}
return f3_29960;
}
// function 97823
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29987 = c.fn->held_()[0];  Value s2_29998 = c[0]; 
return Value((((({ Value t60718 = ({ const Value t60717[] = {get(q2_29987, NM(297), SITE(37653)), get(q2_29987, NM(597), SITE(37654)), Value((num(get(s2_29998, NM(297), SITE(37655))) - 0.3)), add(get(s2_29998, NM(597), SITE(37656)), Value(0.3))}; call(G.cross2_2987, undefined, t60717, uint32_t(4)); }); less(t60718, Value((0.55 * num(get(q2_29987, NM(32), SITE(37657))))), 1); }) && ({ Value t60719 = get(q2_29987, NM(598), SITE(37658)); less(t60719, add((truthy(get(s2_29998, NM(209), SITE(37662))) ? get(get(s2_29998, NM(209), SITE(37659)), NM(599), SITE(37660)) : get(s2_29998, NM(599), SITE(37661))), Value(0.45)), 0); })) && ({ Value t60720 = get(q2_29987, NM(598), SITE(37663)); less(t60720, Value((num(get(s2_29998, NM(598), SITE(37664))) - 0.3)), 1); })) && !truthy(get(s2_29998, NM(542), SITE(37665)))));
}
// faces2 98199
Value f3595(Value f3_30115, Value card3_30116, Value put5_30117, Value tone3_30118, Value V3_30119, Value cut3_30120) { Globals& G = *now_; if (missing(V3_30119)) V3_30119 = construct(G.Walls_2999, nullptr, uint32_t(0)); if (missing(cut3_30120)) cut3_30120 = null; 
Value c0_30121 = (truthy(cut3_30120) ? element(cut3_30120, 0.0) : Value((-1000000000.0))); Value c1_30122 = (truthy(cut3_30120) ? element(cut3_30120, 1.0) : Value(1000000000.0));
double W6_30125 = ({ Value t61043 = get(card3_30116, NM(597), SITE(38035)); (num(t61043) - num(get(card3_30116, NM(297), SITE(38036)))); }); double T4_30126 = ({ Value t61044 = get(card3_30116, NM(599), SITE(38037)); (num(t61044) - num(get(card3_30116, NM(598), SITE(38038)))); }); Value U2_30127 = Value(function(w3600, "U2", 2, {card3_30116, Value(W6_30125), Value(T4_30126)}, 2));
for (Walk t61045(get(f3_30115, NM(156), SITE(38039))); t61045.next();) { Value s2_30137 = t61045.now();
{
Box* at11_30143 = box();
Box* ex_30144 = box();
Box* eb_30145 = box();
Box* col_30148 = box();
Box* B8_30149 = box();
Box* D9_30150 = box();
Box* over18_30155 = box();
Value roof4_30138 = Value(function(w3601, "roof4", 2, {c0_30121, c1_30122, s2_30137, Value(reinterpret_cast<uint64_t>(D9_30150), 0), Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(col_30148), 0), tone3_30118, Value(reinterpret_cast<uint64_t>(over18_30155), 0), cut3_30120, Value(reinterpret_cast<uint64_t>(ex_30144), 0), Value(reinterpret_cast<uint64_t>(eb_30145), 0), U2_30127, V3_30119, Value(reinterpret_cast<uint64_t>(at11_30143), 0), f3_30115}, 0)); Value hull32_30139 = Value(function(w3611, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), s2_30137, Value(reinterpret_cast<uint64_t>(col_30148), 0), U2_30127, Value(reinterpret_cast<uint64_t>(ex_30144), 0), Value(reinterpret_cast<uint64_t>(eb_30145), 0), V3_30119, Value(reinterpret_cast<uint64_t>(at11_30143), 0)}, 0)); Value ring5_30140 = Value(function(w3617, "ring5", 4, {s2_30137, Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), Value(reinterpret_cast<uint64_t>(ex_30144), 0), Value(reinterpret_cast<uint64_t>(eb_30145), 0), V3_30119, Value(reinterpret_cast<uint64_t>(at11_30143), 0)}, 0)); Value round13_30141 = Value(function(w3619, "round13", 3, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), tone3_30118, U2_30127, card3_30116, V3_30119, Value(reinterpret_cast<uint64_t>(at11_30143), 0), Value(W6_30125), Value(T4_30126), Value(reinterpret_cast<uint64_t>(ex_30144), 0), Value(reinterpret_cast<uint64_t>(eb_30145), 0)}, 0));
if ((less(get(s2_30137, NM(297), SITE(38040)), c1_30122, 3) || less(get(s2_30137, NM(597), SITE(38041)), c0_30121, 2))) {
continue;
}
Value P14_30142 = ({ const Value t61046[] = {s2_30137}; call(put5_30117, undefined, t61046, uint32_t(1)); });
if (!truthy(P14_30142)) {
continue;
}
const Value t61047 = P14_30142; needObject(t61047); at11_30143->v = get(t61047, NM(6), SITE(38042)); ex_30144->v = get(t61047, NM(1648), SITE(38043)); eb_30145->v = get(t61047, NM(1649), SITE(38044)); col_30148->v = ({ const Value t61052 = f3632(get(s2_30137, NM(99), SITE(38045)), tone3_30118); truthy(t61052) ? t61052 : (truthy(get(tone3_30118, NM(292), SITE(38052))) ? get(tone3_30118, NM(310), SITE(38046)) : ({ const Value t61048 = tone3_30118; ({ const Value t61049[] = {({ Value t61050 = get(s2_30137, NM(297), SITE(38047)); add(t61050, Value((0.12 * num(get(s2_30137, NM(32), SITE(38048)))))); }), ({ Value t61051 = get(s2_30137, NM(598), SITE(38049)); add(t61051, Value((0.4 * num(get(s2_30137, NM(155), SITE(38050)))))); })}; invoke(t61048, NM(887), SITE(38051), t61049, uint32_t(2)); }); })); }); B8_30149->v = get(s2_30137, NM(169), SITE(38053)); D9_30150->v = get(s2_30137, NM(827), SITE(38054)); Value r_30151 = get(s2_30137, NM(209), SITE(38055)); Value side7_30152 = ({ const Value t61053[] = {s2_30137, col_30148->v, tone3_30118}; call(G.flank3_3000, undefined, t61053, uint32_t(3)); }); Value rc_30153 = (truthy(r_30151) ? ({ const Value t61058 = f3632(get(r_30151, NM(99), SITE(38056)), tone3_30118); truthy(t61058) ? t61058 : ({ const Value t61054 = tone3_30118; ({ const Value t61055[] = {Value((num(({ Value t61056 = get(r_30151, NM(297), SITE(38057)); add(t61056, get(r_30151, NM(597), SITE(38058))); })) / 2.0)), ({ Value t61057 = get(r_30151, NM(598), SITE(38059)); add(t61057, Value((0.3 * num(get(r_30151, NM(155), SITE(38060)))))); })}; invoke(t61054, NM(887), SITE(38061), t61055, uint32_t(2)); }); }); }) : ({ const Value t61068 = ({ Value t61060; t61060 = ({ const Value t61061 = get(s2_30137, NM(1175), SITE(38062)); if (t61061.none()) goto L61059; get(t61061, NM(99), SITE(38063)); }); L61059: t61060; }); truthy(t61068) ? t61068 : (truthy(({ const Value t61067 = ({ const Value t61063 = get(s2_30137, NM(1645), SITE(38065)); !truthy(t61063) ? t61063 : get(tone3_30118, NM(1614), SITE(38066)); }); !truthy(t61067) ? t61067 : Value(({ Value t61066 = ({ const Value t61064[] = {col_30148->v}; call(G.lum_2983, undefined, t61064, uint32_t(1)); }); less(t61066, Value((1.3 * num(({ const Value t61065[] = {get(tone3_30118, NM(1614), SITE(38067))}; call(G.lum_2983, undefined, t61065, uint32_t(1)); })))), 1); })); })) ? get(tone3_30118, NM(1614), SITE(38064)) : ({ const Value t61062[] = {col_30148->v, Value(0.72)}; call(G.dark3_3007, undefined, t61062, uint32_t(2)); })); }));

over18_30155->v = Value(array());

if (truthy(({ const Value t61069 = cut3_30120; !truthy(t61069) ? t61069 : Value(!equal(get(s2_30137, NM(9), SITE(38068)), TX(2242))); }))) {
{
double m3_30340 = (num(({ Value t61070 = get(s2_30137, NM(297), SITE(38069)); add(t61070, get(s2_30137, NM(597), SITE(38070))); })) / 2.0);
if ((less(Value(m3_30340), c0_30121, 0) || less(Value(m3_30340), c1_30122, 3))) {
continue;
}
}
}
if (equal(get(s2_30137, NM(9), SITE(38071)), TX(1711))) {
{
(void)({ const Value t61071[] = {get(s2_30137, NM(571), SITE(38072)), s2_30137, get(s2_30137, NM(215), SITE(38073))}; call(round13_30141, undefined, t61071, uint32_t(3)); });
if (truthy(get(P14_30142, NM(881), SITE(38074)))) {
{
Value g_30341 = ({ const Value t61072[] = {get(s2_30137, NM(571), SITE(38075)), add(get(s2_30137, NM(598), SITE(38076)), Value(0.1))}; call(G.span5_2980, undefined, t61072, uint32_t(2)); });
if (truthy(g_30341)) {
(void)({ const Value t61073[] = {Value(({ Value t61074 = element(g_30341, 1.0); (num(t61074) - num(element(g_30341, 0.0))); })), Value(({ Value t61075 = get(s2_30137, NM(598), SITE(38077)); (num(t61075) - num(get(P14_30142, NM(881), SITE(38078)))); })), get(s2_30137, NM(598), SITE(38079)), (truthy(get(P14_30142, NM(308), SITE(38083))) ? ({ const Value t61076[] = {({ const Value t61077 = get(s2_30137, NM(99), SITE(38080)); truthy(t61077) ? t61077 : get(tone3_30118, NM(858), SITE(38081)); }), Value(0.8)}; call(G.dark3_3007, undefined, t61076, uint32_t(2)); }) : get(tone3_30118, NM(858), SITE(38082)))}; call(ring5_30140, undefined, t61073, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_30137, NM(9), SITE(38084)), TX(2243))) {
(void)call(hull32_30139, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_30137, NM(9), SITE(38085)), TX(2244))) {
{
Value g_30342 = ({ const Value t61078[] = {({ const double t61080 = (({ Value t61079 = get(s2_30137, NM(32), SITE(38086)); (num(t61079) - num(get(s2_30137, NM(38), SITE(38087)))); }) / 2.0); truthy(t61080) ? Value(t61080) : get(s2_30137, NM(32), SITE(38088)); }), Value(0.0), Value((num(D9_30150->v) / 2.0))}; call(G.clamp_25, undefined, t61078, uint32_t(3)); });
(void)({ const Value t61081[] = {({ Obj* t61082 = object(4); copyInto(t61082, s2_30137); t61082->put(NM(168), Value(({ Value t61083 = get(s2_30137, NM(168), SITE(38089)); Jmax(num(t61083), (0.36 * num(get(s2_30137, NM(155), SITE(38090))))); }))); t61082->put(NM(1635), Value(({ Value t61084 = get(s2_30137, NM(1635), SITE(38091)); Jmax(num(t61084), (0.36 * num(get(s2_30137, NM(155), SITE(38092))))); }))); t61082->put(NM(508), g_30342); Value{t61082}; }), null}; call(roof4_30138, undefined, t61081, uint32_t(2)); });
}
} else {
{
Value p0_30343 = f3596(get(s2_30137, NM(571), SITE(38093)), cut3_30120, c0_30121, c1_30122);
if (!truthy(p0_30343)) {
continue;
}
Value p_30344 = ({ const Value t61085[] = {p0_30343}; call(G.ccw_2993, undefined, t61085, uint32_t(1)); });
if (!truthy(get(s2_30137, NM(1645), SITE(38094)))) {
(void)({ Value t61086 = Value(function(w3637, "", 0, {Value(reinterpret_cast<uint64_t>(B8_30149), 0)}, 2)); f3635(p0_30343, t61086, f3630(Value(0.0), 0.0, (-1.0), ex_30144, eb_30145), col_30148->v, U2_30127, over18_30155, f3_30115, s2_30137, V3_30119, at11_30143); });
}
for (Walk t61087(({ const Value t61088[] = {p_30344}; call(G.pieces2_2997, undefined, t61088, uint32_t(1)); })); t61087.next();) { Value e2_30352 = t61087.now();
(void)({ Value t61092 = ({ const Value t61089 = e2_30352; ({ const Value t61090[] = {Value(function(w3638, "", 1, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0)}, 2))}; invoke(t61089, NM(41), SITE(38095), t61090, uint32_t(1)); }); }); double t61093 = G.PLAIN4_3004; Value t61094 = ({ const Value t61091[] = {col_30148->v, Value(0.9)}; call(G.dark3_3007, undefined, t61091, uint32_t(2)); }); f3633(t61092, t61093, t61094, f3630(Value(0.0), 0.0, 1.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
Value e_30345 = get(s2_30137, NM(214), SITE(38096)); bool tall_30346 = ((equal(get(s2_30137, NM(1640), SITE(38097)), TX(1634)) || ((less(get(s2_30137, NM(807), SITE(38098)), Value(2.0), 1) && less(get(s2_30137, NM(32), SITE(38099)), Value(4.0), 1)) && less(D9_30150->v, Value(3.0), 1))) || (((((!truthy(r_30151) && !truthy(get(s2_30137, NM(1175), SITE(38100)))) && ({ Value t61095 = get(s2_30137, NM(38), SITE(38101)); less(t61095, Value((0.8 * num(get(s2_30137, NM(423), SITE(38102))))), 1); })) && (less(lengthOf(e_30345, SITE(38103)), Value(9.0), 1) || (less(get(s2_30137, NM(155), SITE(38104)), Value(14.0), 1) && less(get(s2_30137, NM(1544), SITE(38105)), Value(6.0), 1)))) && less(get(s2_30137, NM(32), SITE(38106)), Value(4.0), 1)) && !truthy(({ const Value t61096 = get(f3_30115, NM(156), SITE(38107)); ({ const Value t61097[] = {Value(function(w3639, "", 1, {s2_30137, Value(reinterpret_cast<uint64_t>(B8_30149), 0)}, 2))}; invoke(t61096, NM(8), SITE(38108), t61097, uint32_t(1)); }); }))));
Box* win3_30347 = box(null); Box* y02_30348 = box(Value(0.0)); Box* dy_30349 = box(Value(3.0)); Box* nc_30350 = box(Value(1.0));
if (((!tall_30346 && less(lengthOf(e_30345, SITE(38109)), Value(1.0), 1)) && less(D9_30150->v, Value(3.0), 1))) {
{
Value w_30355 = ({ const Value t61098[] = {({ const Value t61099 = e_30345; ({ const Value t61100[] = {Value(function(w3640, "", 1, {}, 2))}; invoke(t61099, NM(41), SITE(38110), t61100, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61098, uint32_t(1)); }); Value h4_30356 = ({ const Value t61101[] = {({ const Value t61102 = e_30345; ({ const Value t61103[] = {Value(function(w3641, "", 1, {}, 2))}; invoke(t61102, NM(41), SITE(38111), t61103, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61101, uint32_t(1)); }); Value ys_30357 = ({ const Value t61110 = ({ Arr* t61104 = array(1); spread(t61104, ({ const Value t61105[] = {({ const Value t61108 = ({ const Value t61106 = e_30345; ({ const Value t61107[] = {Value(function(w3642, "", 1, {h4_30356}, 2))}; invoke(t61106, NM(4), SITE(38112), t61107, uint32_t(1)); }); }); ({ const Value t61109[] = {Value(function(w3643, "", 1, {}, 2))}; invoke(t61108, NM(41), SITE(38113), t61109, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38114)), t61105, uint32_t(1)); })); Value{t61104}; }); ({ const Value t61111[] = {Value(function(w3644, "", 2, {}, 2))}; invoke(t61110, NM(21), SITE(38115), t61111, uint32_t(1)); }); }); Value st4_30358 = ({ const Value t61112 = ys_30357; ({ const Value t61113[] = {Value(function(w3645, "", 2, {ys_30357}, 2))}; invoke(t61112, NM(4), SITE(38116), t61113, uint32_t(1)); }); }); Value xs_30359 = ({ const Value t61116 = ({ const Value t61114 = e_30345; ({ const Value t61115[] = {Value(function(w3646, "", 1, {}, 2))}; invoke(t61114, NM(41), SITE(38117), t61115, uint32_t(1)); }); }); ({ const Value t61117[] = {Value(function(w3647, "", 2, {}, 2))}; invoke(t61116, NM(21), SITE(38118), t61117, uint32_t(1)); }); }); Value g_30360 = ({ const Value t61120 = ({ const Value t61118 = xs_30359; ({ const Value t61119[] = {Value(function(w3648, "", 2, {xs_30359}, 2))}; invoke(t61118, NM(41), SITE(38119), t61119, uint32_t(1)); }); }); ({ const Value t61121[] = {Value(function(w3649, "", 1, {w_30355}, 2))}; invoke(t61120, NM(4), SITE(38120), t61121, uint32_t(1)); }); });
(void)(dy_30349->v = ({ const Value t61122[] = {(less(lengthOf(st4_30358, SITE(38123)), Value(1.0), 1) ? ({ const Value t61123[] = {({ const Value t61126 = ({ const Value t61124 = st4_30358; ({ const Value t61125[] = {Value(1.0)}; invoke(t61124, NM(187), SITE(38121), t61125, uint32_t(1)); }); }); ({ const Value t61127[] = {Value(function(w3650, "", 2, {st4_30358}, 2))}; invoke(t61126, NM(41), SITE(38122), t61127, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61123, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_30356) * 1.5))), Value(6.0)}; call(G.clamp_25, undefined, t61122, uint32_t(3)); }));
Value dx_30361 = ({ const Value t61128[] = {(truthy(lengthOf(g_30360, SITE(38124))) ? ({ const Value t61129[] = {g_30360}; call(G.mid22_3006, undefined, t61129, uint32_t(1)); }) : Value(3.0)), Value((num(w_30355) * 1.5)), Value(6.0)}; call(G.clamp_25, undefined, t61128, uint32_t(3)); });
(void)(nc_30350->v = Value(Jmax(1.0, Jround(((num(D9_30150->v) - 0.8) / num(dx_30361))))));
(void)(y02_30348->v = Value(({ Value t61130 = element(ys_30357, 0.0); (num(t61130) - (0.3 * num(dy_30349->v))); })));
(void)(win3_30347->v = listed({Value((255.0 * Jmin(0.8, ((num(w_30355) * num(nc_30350->v)) / num(D9_30150->v))))), Value((255.0 * Jmin(0.66, (num(h4_30356) / num(dy_30349->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t61132 = ({ Value t61131 = get(s2_30137, NM(599), SITE(38125)); (num(t61131) - num(y02_30348->v)); }); (t61132 / num(dy_30349->v)); }))))), Value((num(({ const Value t61133[] = {get(s2_30137, NM(86), SITE(38126)), Value(Jround((num(get(s2_30137, NM(32), SITE(38127))) * 9.0)))}; call(G.hash_29, undefined, t61133, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_30351 = Value(function(w3651, "wall4", 3, {side7_30152, Value(tall_30346), Value(reinterpret_cast<uint64_t>(B8_30149), 0), s2_30137, U2_30127, c0_30121, c1_30122, Value(reinterpret_cast<uint64_t>(D9_30150), 0), Value(reinterpret_cast<uint64_t>(win3_30347), 0), Value(reinterpret_cast<uint64_t>(nc_30350), 0), Value(reinterpret_cast<uint64_t>(y02_30348), 0), Value(reinterpret_cast<uint64_t>(dy_30349), 0), Value(reinterpret_cast<uint64_t>(ex_30144), 0), Value(reinterpret_cast<uint64_t>(eb_30145), 0), V3_30119, Value(reinterpret_cast<uint64_t>(at11_30143), 0), card3_30116, Value(W6_30125), Value(T4_30126)}, 2));
{ double i_30402 = 0.0;
for (; ({ double t61135 = i_30402; less(Value(t61135), lengthOf(p_30344, SITE(38128)), 0); }); (i_30402 = (i_30402 + 1.0))) {
{
Value a2_30403 = element(p_30344, i_30402); Value b_30404 = element(p_30344, ({ double t61136 = (i_30402 + 1.0); Jmod(t61136, num(lengthOf(p_30344, SITE(38129)))); })); double dx_30405 = ({ Value t61137 = element(b_30404, 0.0); (num(t61137) - num(element(a2_30403, 0.0))); }); double dy__30406 = ({ Value t61138 = element(b_30404, 1.0); (num(t61138) - num(element(a2_30403, 1.0))); }); double g_30407 = Jhypot(dx_30405, dy__30406);
if (truthy(({ const bool t61139 = (g_30407 < 0.03); t61139 ? Value(t61139) : f3599(a2_30403, b_30404, cut3_30120, c0_30121, c1_30122); }))) {
continue;
}
double nx_30408 = (dy__30406 / g_30407); double ny_30409 = ((-dx_30405) / g_30407); Value q2_30410 = listed({listed({element(a2_30403, 0.0), element(a2_30403, 1.0), B8_30149->v}), listed({element(a2_30403, 0.0), element(a2_30403, 1.0), add(B8_30149->v, D9_30150->v)}), listed({element(b_30404, 0.0), element(b_30404, 1.0), add(B8_30149->v, D9_30150->v)}), listed({element(b_30404, 0.0), element(b_30404, 1.0), B8_30149->v})});
if (less(({ const Value t61140[] = {Value(nx_30408)}; call(G.abs10_2978, undefined, t61140, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3651(q2_30410, element(a2_30403, 0.0), Value(Jsign(nx_30408)), side7_30152, tall_30346, B8_30149, s2_30137, U2_30127, c0_30121, c1_30122, D9_30150, win3_30347, nc_30350, y02_30348, dy_30349, ex_30144, eb_30145, V3_30119, at11_30143, card3_30116, W6_30125, T4_30126);
} else {
if ((ny_30409 < 0.0)) {
{
if ((less(({ const Value t61141[] = {Value(nx_30408)}; call(G.abs10_2978, undefined, t61141, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_30137, NM(598), SITE(38130)), Value(1.4), 1) && !truthy(get(s2_30137, NM(1108), SITE(38131)))))) {
(void)({ double t61143 = G.PLAIN4_3004; Value t61144 = ({ const Value t61142[] = {col_30148->v, Value(0.5)}; call(G.dark3_3007, undefined, t61142, uint32_t(2)); }); f3633(q2_30410, t61143, t61144, f3630(Value(nx_30408), ny_30409, 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
} else {
if (truthy(({ const Value t61145 = r_30151; !truthy(t61145) ? t61145 : Value((ny_30409 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_30137, NM(1175), SITE(38132)))) {
continue;
} else {
(void)({ double t61148 = ((ny_30409 > 0.97) ? G.PLAIN4_3004 : G.ROOF5_3003); Value t61149 = ({ const Value t61147 = get(tone3_30118, NM(201), SITE(38133)); truthy(t61147) ? t61147 : ((ny_30409 > 0.97) ? (less(get(s2_30137, NM(32), SITE(38135)), Value(2.0), 0) ? ({ const Value t61146[] = {col_30148->v, Value(0.8)}; call(G.dark3_3007, undefined, t61146, uint32_t(2)); }) : get(tone3_30118, NM(605), SITE(38134))) : rc_30153); }); Value t61150 = f3630(Value(nx_30408), ny_30409, 0.0, ex_30144, eb_30145); f3633(q2_30410, t61148, t61149, t61150, Value(function(w3656, "", 3, {Value(reinterpret_cast<uint64_t>(B8_30149), 0)}, 2)), undefined, V3_30119, at11_30143); });
}
}
}
}
}
} }
if (truthy(get(s2_30137, NM(1175), SITE(38136)))) {
{
Value t_30414 = get(s2_30137, NM(1175), SITE(38137)); double o_30415 = 0.45; double xm_30417 = (num(({ Value t61151 = get(s2_30137, NM(297), SITE(38138)); add(t61151, get(s2_30137, NM(597), SITE(38139))); })) / 2.0); Value top2_30418 = get(t_30414, NM(599), SITE(38140)); Value C3_30419 = ({ const Value t61152 = get(tone3_30118, NM(201), SITE(38141)); truthy(t61152) ? t61152 : rc_30153; });
Value ax2_30420 = Value(xm_30417);
for (Walk t61153(get(t_30414, NM(571), SITE(38142))); t61153.next();) { Value q2_30426 = t61153.now();
if (({ Value t61154 = element(q2_30426, 1.0); less(t61154, Value((num(top2_30418) - 0.02)), 1); })) {
(void)(ax2_30420 = element(q2_30426, 0.0));
}
}
Value ax0_30421 = ax2_30420;
for (Walk t61155(listed({listed({get(t_30414, NM(297), SITE(38143)), Value((-1.0))}), listed({get(t_30414, NM(597), SITE(38144)), Value(1.0)})})); t61155.next();) { const Value t61156 = listOf(t61155.now()); Value xx_30427 = element(t61156, 0.0); Value sx_30428 = element(t61156, 1.0);
{
Box* x_30429 = box(xx_30427); Value ax3_30430 = ax0_30421; Value top3_30431 = get(t_30414, NM(599), SITE(38145)); Box* y_30432 = box(Value(f3657(x_30429->v, true, t_30414)));

if ((less(Value(({ Value t61157 = x_30429->v; Jmax(num(t61157), num(ax3_30430)); })), c0_30121, 2) || less(Value(({ Value t61158 = x_30429->v; Jmin(num(t61158), num(ax3_30430)); })), c1_30122, 3))) {
continue;
}
{
Value v_30438 = ({ const Value t61159[] = {ax3_30430, c0_30121, c1_30122}; call(G.clamp_25, undefined, t61159, uint32_t(3)); }); Value w_30439 = ({ const Value t61160[] = {x_30429->v, c0_30121, c1_30122}; call(G.clamp_25, undefined, t61160, uint32_t(3)); });
(void)(top3_30431 = f3658(v_30438, xx_30427, t_30414, ax0_30421));
(void)(y_30432->v = f3658(w_30439, xx_30427, t_30414, ax0_30421));
(void)(ax3_30430 = v_30438);
(void)(x_30429->v = w_30439);
}
double g_30434 = ({ const double t61164 = ({ double t61163 = ({ Value t61161 = top3_30431; (num(t61161) - num(y_30432->v)); }); Jhypot(t61163, ({ Value t61162 = ax3_30430; (num(t61162) - num(x_30429->v)); })); }); truthy(t61164) ? t61164 : 1.0; }); Value n3_30435 = ({ double t61168 = ((num(sx_30428) * ({ Value t61165 = top3_30431; (num(t61165) - num(y_30432->v)); })) / g_30434); f3630(Value(t61168), (num(({ const Value t61166[] = {Value(({ Value t61167 = ax3_30430; (num(t61167) - num(x_30429->v)); }))}; call(G.abs10_2978, undefined, t61166, uint32_t(1)); })) / g_30434), 0.0, ex_30144, eb_30145); }); double th_30436 = 0.22;
(void)({ Value t61169 = listed({listed({x_30429->v, y_30432->v, Value((num(B8_30149->v) - o_30415))}), listed({x_30429->v, y_30432->v, add(add(B8_30149->v, D9_30150->v), Value(o_30415))}), listed({ax3_30430, top3_30431, add(add(B8_30149->v, D9_30150->v), Value(o_30415))}), listed({ax3_30430, top3_30431, Value((num(B8_30149->v) - o_30415))})}); double t61170 = G.ROOF5_3003; f3633(t61169, t61170, C3_30419, n3_30435, Value(function(w3659, "", 3, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(x_30429), 0), Value(reinterpret_cast<uint64_t>(y_30432), 0)}, 2)), undefined, V3_30119, at11_30143); });
(void)({ Value t61172 = listed({listed({x_30429->v, Value((num(y_30432->v) - th_30436)), Value((num(B8_30149->v) - o_30415))}), listed({x_30429->v, Value((num(y_30432->v) - th_30436)), add(add(B8_30149->v, D9_30150->v), Value(o_30415))}), listed({ax3_30430, Value((num(top3_30431) - th_30436)), add(add(B8_30149->v, D9_30150->v), Value(o_30415))}), listed({ax3_30430, Value((num(top3_30431) - th_30436)), Value((num(B8_30149->v) - o_30415))})}); double t61173 = G.PLAIN4_3004; Value t61174 = ({ const Value t61171[] = {rc_30153, Value(0.5)}; call(G.dark3_3007, undefined, t61171, uint32_t(2)); }); f3633(t61172, t61173, t61174, f3630(Value(0.0), (-1.0), 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
(void)({ Value t61176 = listed({listed({x_30429->v, Value((num(y_30432->v) - th_30436)), Value((num(B8_30149->v) - o_30415))}), listed({x_30429->v, y_30432->v, Value((num(B8_30149->v) - o_30415))}), listed({x_30429->v, y_30432->v, add(add(B8_30149->v, D9_30150->v), Value(o_30415))}), listed({x_30429->v, Value((num(y_30432->v) - th_30436)), add(add(B8_30149->v, D9_30150->v), Value(o_30415))})}); double t61177 = G.PLAIN4_3004; Value t61178 = ({ const Value t61175[] = {rc_30153, Value(0.8)}; call(G.dark3_3007, undefined, t61175, uint32_t(2)); }); f3633(t61176, t61177, t61178, f3630(sx_30428, 0.0, 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
{
Value q2_30443 = f3596(get(t_30414, NM(571), SITE(38146)), cut3_30120, c0_30121, c1_30122);
if (truthy(q2_30443)) {
(void)({ Value t61179 = Value(function(w3660, "", 0, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(o_30415)}, 2)); f3635(q2_30443, t61179, f3630(Value(0.0), 0.0, (-1.0), ex_30144, eb_30145), rc_30153, U2_30127, over18_30155, f3_30115, s2_30137, V3_30119, at11_30143); });
}
}
if ((less(get(t_30414, NM(297), SITE(38147)), c0_30121, 1) && less(get(t_30414, NM(597), SITE(38148)), c1_30122, 0))) {
(void)({ Value t61183 = ({ const Value t61181 = ({ const Value t61180[] = {listed({listed({get(t_30414, NM(297), SITE(38149)), Value(f3657(get(t_30414, NM(297), SITE(38150)), true, t_30414))}), listed({ax2_30420, top2_30418}), listed({get(t_30414, NM(597), SITE(38151)), Value(f3657(get(t_30414, NM(597), SITE(38152)), true, t_30414))}), listed({ax2_30420, Value((num(top2_30418) - 0.3))})})}; call(G.ccw_2993, undefined, t61180, uint32_t(1)); }); ({ const Value t61182[] = {Value(function(w3661, "", 1, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), Value(o_30415)}, 2))}; invoke(t61181, NM(41), SITE(38153), t61182, uint32_t(1)); }); }); double t61184 = G.PLAIN4_3004; f3633(t61183, t61184, rc_30153, f3630(Value(0.0), 0.0, 1.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
}
if (truthy(r_30151)) {
(void)({ const Value t61185[] = {r_30151, wall4_30351}; call(roof4_30138, undefined, t61185, uint32_t(2)); });
}
if (less(get(P14_30142, NM(881), SITE(38154)), Value(0.05), 1)) {
{
Value y12_30445 = add(get(s2_30137, NM(598), SITE(38155)), Value(0.02)); double y_30446 = (num(y12_30445) - num(get(P14_30142, NM(881), SITE(38156)))); Value c2_30447 = (truthy(get(P14_30142, NM(308), SITE(38160))) ? ({ const Value t61186[] = {({ const Value t61187 = get(s2_30137, NM(99), SITE(38157)); truthy(t61187) ? t61187 : get(tone3_30118, NM(858), SITE(38158)); }), Value(0.8)}; call(G.dark3_3007, undefined, t61186, uint32_t(2)); }) : get(tone3_30118, NM(858), SITE(38159))); Value g_30448 = ({ const Value t61190 = ({ const Value t61189 = ({ const Value t61188[] = {get(s2_30137, NM(571), SITE(38161)), add(get(s2_30137, NM(598), SITE(38162)), Value(0.15))}; call(G.span5_2980, undefined, t61188, uint32_t(2)); }); truthy(t61189) ? t61189 : listed({get(s2_30137, NM(297), SITE(38163)), get(s2_30137, NM(597), SITE(38164))}); }); ({ const Value t61191[] = {Value(function(w3662, "", 1, {c0_30121, c1_30122}, 2))}; invoke(t61190, NM(41), SITE(38165), t61191, uint32_t(1)); }); });
(void)({ Value t61192 = listed({listed({element(g_30448, 0.0), Value(y_30446), B8_30149->v}), listed({element(g_30448, 1.0), Value(y_30446), B8_30149->v}), listed({element(g_30448, 1.0), y12_30445, B8_30149->v}), listed({element(g_30448, 0.0), y12_30445, B8_30149->v})}); double t61193 = G.PLAIN4_3004; f3633(t61192, t61193, c2_30447, f3630(Value(0.0), 0.0, (-1.0), ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
for (Walk t61194(listed({listed({element(g_30448, 0.0), Value((-1.0))}), listed({element(g_30448, 1.0), Value(1.0)})})); t61194.next();) { const Value t61195 = listOf(t61194.now()); Value x_30450 = element(t61195, 0.0); Value sx_30451 = element(t61195, 1.0);
if ((less(x_30450, c0_30121, 1) && less(x_30450, c1_30122, 0))) {
(void)({ Value t61196 = listed({listed({x_30450, Value(y_30446), B8_30149->v}), listed({x_30450, Value(y_30446), add(B8_30149->v, D9_30150->v)}), listed({x_30450, y12_30445, add(B8_30149->v, D9_30150->v)}), listed({x_30450, y12_30445, B8_30149->v})}); double t61197 = G.PLAIN4_3004; f3633(t61196, t61197, c2_30447, f3630(sx_30451, 0.0, 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
(void)({ Value t61198 = listed({listed({element(g_30448, 0.0), Value(y_30446), add(B8_30149->v, D9_30150->v)}), listed({element(g_30448, 1.0), Value(y_30446), add(B8_30149->v, D9_30150->v)}), listed({element(g_30448, 1.0), y12_30445, add(B8_30149->v, D9_30150->v)}), listed({element(g_30448, 0.0), y12_30445, add(B8_30149->v, D9_30150->v)})}); double t61199 = G.PLAIN4_3004; f3633(t61198, t61199, c2_30447, f3630(Value(0.0), 0.0, 1.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
}
}
}
}
if (truthy(({ const Value t61200 = r_30151; !truthy(t61200) ? t61200 : Value(equal(get(r_30151, NM(9), SITE(38166)), TX(1711))); }))) {
{
(void)({ const double t61201 = 0.0; set(over18_30155->v, NM(7), Value(t61201), SITE(38167)); t61201; });
(void)({ const Value t61202[] = {get(r_30151, NM(571), SITE(38168)), r_30151, Value(false)}; call(round13_30141, undefined, t61202, uint32_t(3)); });
}
}
}
}
return V3_30119;
}
// disc 99755
Value f3778(double X_31141, Value o_31142, Value y_31143, double r_31144, Value c2_31145, Value L2_31110, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { 
{ double i_31146 = 0.0;
for (; (i_31146 < 6.0); (i_31146 = (i_31146 + 1.0))) {
{
double t_31147 = ((i_31146 * M_PI) / 3.0); double u_31148 = (t_31147 + (M_PI / 3.0));
(void)({ const Value t62702 = L2_31110; ({ const Value t62703[] = {f3779(t_31147, 1.0, X_31141, o_31142, r_31144, y_31143, out7_31111, cache2_31116, sc_31109, S03_31113), f3779(u_31148, 1.0, X_31141, o_31142, r_31144, y_31143, out7_31111, cache2_31116, sc_31109, S03_31113), f3779(u_31148, 0.02, X_31141, o_31142, r_31144, y_31143, out7_31111, cache2_31116, sc_31109, S03_31113), f3779(t_31147, 0.02, X_31141, o_31142, r_31144, y_31143, out7_31111, cache2_31116, sc_31109, S03_31113), c2_31145, Value(2.0)}; invoke(t62702, NM(1588), SITE(39173), t62703, uint32_t(6)); }); });
}
} }
return undefined;
}
// soft9 102208
double f3904(Value t_31876) { Globals& G = *now_; 
return ({ (t_31876 = ({ const Value t64170[] = {t_31876}; call(G.clamp_25, undefined, t64170, uint32_t(1)); })); (({ double t64172 = ({ Value t64171 = t_31876; (num(t64171) * num(t_31876)); }); (t64172 * (3.0 - (2.0 * num(t_31876)))); })); });
}
// function 102333
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_32004 = c.fn->held_()[0]; const Value len_31791 = c.fn->held_()[1]; const Value E2_31780 = c.fn->held_()[2]; const double M6_32002 = num(c.fn->held_()[3]); const Value W6_31996 = c.fn->held_()[4]; const Value TOP12_32003 = c.fn->held_()[5]; const Value O2_31995 = c.fn->held_()[6]; Box* topH_31823 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_31997 = c.fn->held_()[8]; const Value roof4_31998 = c.fn->held_()[9]; const Value bay4_31999 = c.fn->held_()[10];  Value u_32048 = c[0]; 
Value z_32049 = add(back0_32004, Value((num(u_32048) * (num(len_31791) - num(back0_32004))))); const Value t64263 = listOf(f3924(z_32049, O2_31995, len_31791, topH_31823, base9_31997, roof4_31998, E2_31780, bay4_31999)); Value t_32050 = element(t64263, 0.0); Value b_32051 = element(t64263, 1.0); Value pl_32052 = ({ const Value t64264[] = {get(E2_31780, NM(418), SITE(40103)), Value((num(z_32049) / num(len_31791)))}; call(G.line4_3155, undefined, t64264, uint32_t(2)); }); double d_32053 = Jmin(3.2, ((num(t_32050) - num(b_32051)) * 0.25)); Value l_32054 = Value(array());
{ double k_32056 = 0.0;
for (; (k_32056 <= M6_32002); (k_32056 = (k_32056 + 1.0))) {
{
Value y_32057 = add(b_32051, Value((({ double t64266 = ((num(t_32050) - d_32053) - num(b_32051)); (t64266 * k_32056); }) / M6_32002)));
(void)({ const Value t64267 = l_32054; ({ const Value t64268[] = {listed({f3923((num(f3920(y_32057, E2_31780)) * num(pl_32052)), y_32057, z_32049, E2_31780), y_32057, z_32049})}; invoke(t64267, NM(5), SITE(40104), t64268, uint32_t(1)); }); });
}
} }
Value we_32055 = element(element(l_32054, M6_32002), 0.0);
for (Walk t64269(TOP12_32003); t64269.next();) { Value q2_32058 = t64269.now();
(void)({ const Value t64270 = l_32054; ({ const Value t64271[] = {listed({Value((num(we_32055) * num(q2_32058))), Value((num(t_32050) - (d_32053 * Jpow(num(q2_32058), 5.0)))), z_32049})}; invoke(t64270, NM(5), SITE(40105), t64271, uint32_t(1)); }); });
}
return l_32054;
}
// function 102348
Value w3929(const Call& c) { (void)c;     Value t_32072 = c[0]; 
return Value((-num(t_32072)));
}
// tail2 104929
Value f4060(Value P14_32678, double top2_32679, Value o_32680) { Globals& G = *now_; if (missing(o_32680)) o_32680 = Value(object()); 
Value fr_32681 = ({ const Value t65118[] = {Value((-num(({ const Value t65119 = get(o_32680, NM(32), SITE(40465)); !t65119.none() ? t65119 : Value(124.0); })))), Value((top2_32679 - 16.0)), ({ const Value t65120 = get(o_32680, NM(32), SITE(40466)); !t65120.none() ? t65120 : Value(124.0); }), Value(top2_32679), Value(2.0)}; call(G.bx_3162, undefined, t65118, uint32_t(5)); }); double y_32682 = (top2_32679 - 34.0);
(void)({ const Value t65121 = P14_32678; ({ const Value t65122[] = {({ const Value t65123[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32679 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65123, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65121, NM(169), SITE(40467), t65122, uint32_t(2)); }); });
(void)({ const Value t65124 = P14_32678; ({ const Value t65125[] = {({ const Value t65126[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32679 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65126, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65124, NM(1709), SITE(40468), t65125, uint32_t(4)); }); });
(void)({ const Value t65127 = P14_32678; ({ const Value t65128[] = {({ const Value t65129[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_32679 - 14.0))}; call(G.bx_3162, undefined, t65129, uint32_t(4)); }), TX(2304)}; invoke(t65127, NM(169), SITE(40469), t65128, uint32_t(2)); }); });
(void)({ const Value t65130 = P14_32678; ({ const Value t65131[] = {fr_32681, TX(2304)}; invoke(t65130, NM(154), SITE(40470), t65131, uint32_t(2)); }); });
(void)({ const Value t65132 = P14_32678; ({ const Value t65133[] = {fr_32681, Value((top2_32679 - 16.0)), Value(top2_32679), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65132, NM(192), SITE(40471), t65133, uint32_t(4)); }); });
(void)({ const Value t65134 = P14_32678; ({ const Value t65135[] = {({ const Value t65136[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65136, uint32_t(5)); }), TX(2318)}; invoke(t65134, NM(154), SITE(40472), t65135, uint32_t(2)); }); });
(void)({ const Value t65137 = P14_32678; ({ const Value t65138[] = {({ const Value t65139[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65139, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t65137, NM(192), SITE(40473), t65138, uint32_t(4)); }); });
if (!equal(get(o_32680, NM(1164), SITE(40474)), Value(0.0))) {
{ double x_32683 = 4.0;
for (; (x_32683 < 110.0); (void)(x_32683 = (x_32683 + 26.0))) {
(void)({ const Value t65141 = P14_32678; ({ const Value t65142[] = {({ const Value t65143[] = {listed({Value(x_32683), Value(43.0)}), listed({Value((x_32683 + 12.0)), Value(43.0)}), listed({Value((x_32683 + 18.0)), Value(54.0)}), listed({Value((x_32683 + 6.0)), Value(54.0)})}; call(G.pp_3161, undefined, t65143, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t65141, NM(169), SITE(40475), t65142, uint32_t(3)); }); });
} }
}
(void)({ const Value t65144 = P14_32678; ({ const Value t65145[] = {({ const Value t65146[] = {Value(76.0), Value((y_32682 - 1.0)), Value(123.0), Value((y_32682 + 15.0)), Value(2.0)}; call(G.bx_3162, undefined, t65146, uint32_t(5)); }), TX(2304)}; invoke(t65144, NM(169), SITE(40476), t65145, uint32_t(2)); }); });
(void)({ const Value t65147[] = {P14_32678, listed({listed({Value(79.0), Value((y_32682 + 1.0))}), listed({Value(121.0), Value((y_32682 + 1.0))}), listed({Value(121.0), Value((y_32682 + 13.0))}), listed({Value(79.0), Value((y_32682 + 13.0))})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5900, undefined, t65147, uint32_t(6)); });
(void)({ const Value t65148 = P14_32678; ({ const Value t65149[] = {({ const Value t65150[] = {listed({Value(108.0), Value((y_32682 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_32682 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_32682 - 1.0)), Value(1.0)})}; call(G.pp_3161, undefined, t65150, uint32_t(3)); }), TX(22)}; invoke(t65148, NM(169), SITE(40477), t65149, uint32_t(2)); }); });
(void)({ const Value t65151[] = {P14_32678, Value((y_32682 + 7.0)), ({ const Value t65152 = get(o_32680, NM(542), SITE(40478)); truthy(t65152) ? t65152 : TX(1685); }), ({ const Value t65153 = get(o_32680, NM(1723), SITE(40479)); !t65153.none() ? t65153 : Value((-44.0)); })}; call(G.plate3_5904, undefined, t65151, uint32_t(4)); });
(void)({ const Value t65154 = P14_32678; ({ const Value t65155[] = {({ const Value t65156[] = {Value(18.0), Value(y_32682), Value(46.0), Value((y_32682 + 14.0)), Value(1.0)}; call(G.bx_3162, undefined, t65156, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t65154, NM(154), SITE(40480), t65155, uint32_t(3)); }); });
return undefined;
}
// stripes22 106325
Value f4078(Value P14_32796) { Globals& G = *now_; 
Value b_32797 = ({ const Value t65519[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3162, undefined, t65519, uint32_t(5)); });
(void)({ const Value t65520 = P14_32796; ({ const Value t65521[] = {b_32797, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t65520, NM(154), SITE(40629), t65521, uint32_t(2)); }); });
(void)({ const Value t65522[] = {P14_32796, b_32797, Value(function(w4079, "", 0, {P14_32796}, 2))}; call(G.inside7_3169, undefined, t65522, uint32_t(3)); });
(void)({ const Value t65523 = P14_32796; ({ const Value t65524[] = {b_32797, Value(0.5), TX(1408), Value(0.6)}; invoke(t65523, NM(156), SITE(40630), t65524, uint32_t(4)); }); });
return undefined;
}
// out7 120392
Value f4100(Value l_32921, Value all6_32922, Value span6_32923) { 
return made(SHAPE(601), {l_32921, glue({TX(2368), all6_32922, TX(2369)}), Value(function(w4101, "of", 1, {span6_32923}, 2))});
}
// function 120410
Value w4109(const Call& c) { (void)c;      
return Value(1.0);
}
// function 130808
Value w4190(const Call& c) { (void)c;   const Value x_33494 = c.fn->held_()[0]; const Value P14_33509 = c.fn->held_()[1];  Value p_33528 = c[0]; Value n3_33529 = c[1]; 
return ({ const Value t67159 = x_33494; const Value t67160 = element(t67159, (truthy(n3_33529) ? TX(87) : TX(88))); ({ Arr* t67161 = array(1); spread(t67161, ({ Arr* t67162 = array(1); spread(t67162, p_33528); const Value t67162r = call(P14_33509, undefined, t67162->a, uint32_t(t67162->n)); keep(t67162); t67162r; })); const Value t67161r = call(t67160, t67159, t67161->a, uint32_t(t67161->n)); keep(t67161); t67161r; }); });
}
// function 139793
Value w4289(const Call& c) { (void)c;     Value f3_34070 = c[0]; 
return get(f3_34070, NM(452), SITE(42374));
}
// keepOld 139404
Value f4326(Value c2_34160, Box* bodily_33937, Box* OWNED2_33936, Box* FAULTS2_33879) { 
(void)({ const Value t68375 = made(SHAPE(649), {made(SHAPE(650), {get(get(c2_34160, NM(506), SITE(42615)), NM(1803), SITE(42616))}), get(c2_34160, NM(1802), SITE(42617)), ({ const Value t68373 = get(c2_34160, NM(1801), SITE(42618)); ({ const Value t68374[] = {Value(function(w4327, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t68373, NM(4), SITE(42619), t68374, uint32_t(1)); }); })}); set(c2_34160, NM(359), t68375, SITE(42620)); t68375; });
for (Walk t68376(OWNED2_33936->v); t68376.next();) { Value f3_34162 = t68376.now();
if (({ Value t68377 = element(c2_34160, f3_34162); !equal(t68377, ({ 0.0; undefined; })); })) {
(void)({ Value t68380 = get(c2_34160, NM(359), SITE(42622)); ({ const Value t68379 = ({ const Value t68378[] = {element(c2_34160, f3_34162)}; call(global(NM(1865), SITE(42621)), undefined, t68378, uint32_t(1)); }); put(t68380, f3_34162, t68379); t68379; }); });
}
}
return undefined;
}
// steps3 139767
Value f4367(Value k_34265, Value done2_34266, Value at11_34267, Value keep4_34268, Box* money2_33909) { Globals& G = *now_; 
return made(SHAPE(659), {TX(2776), TX(2650), ({ const Value t68709 = get(element(G.KITS_161, k_34265), NM(589), SITE(42892)); ({ const Value t68710[] = {Value(function(w4368, "", 1, {keep4_34268, Value(reinterpret_cast<uint64_t>(money2_33909), 0), done2_34266, at11_34267}, 2))}; invoke(t68709, NM(41), SITE(42893), t68710, uint32_t(1)); }); }), Value(array())});
}
// function 142532
Value w4565(const Call& c) { Globals& G = *now_; (void)c;     Value l_34973 = c[0]; 
return Value(!truthy(({ const Value t71431 = G.GONE_3922; ({ const Value t71432[] = {get(get(l_34973, NM(898), SITE(45531)), NM(78), SITE(45532))}; invoke(t71431, NM(10), SITE(45533), t71432, uint32_t(1)); }); })));
}
// hint 142599
Value w4601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_35035 = c[0]; Value screen5_35036 = c[1]; Value arg_35037 = c[2]; 
if ((!equal(screen5_35036, TX(3372)) && (less(get(get(s2_35035, NM(1802), SITE(45728)), NM(930), SITE(45729)), Value(2.0), 1) || less(get(s2_35035, NM(368), SITE(45730)), Value(1.0), 1)))) {
return TX(26);
}
Value e_35038 = get(s2_35035, NM(1899), SITE(45731));
if (truthy(e_35038)) {
return (equal(get(e_35038, NM(1681), SITE(45740)), TX(494)) ? (truthy(get(e_35038, NM(1664), SITE(45732))) ? TX(3379) : TX(3380)) : ((!equal(get(e_35038, NM(1681), SITE(45738)), TX(3064)) || !truthy(get(e_35038, NM(1920), SITE(45739)))) ? TX(26) : ((less(get(e_35038, NM(1958), SITE(45735)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t71648[] = {({ const Value t71650 = ({ const Value t71649[] = {s2_35035}; call(G.carOf_4321, undefined, t71649, uint32_t(1)); }); truthy(t71650) ? t71650 : made(SHAPE(740), {Value(array())}); }), get(e_35038, NM(1300), SITE(45736))}; call(G.lastRuns_4239, undefined, t71648, uint32_t(2)); }), SITE(45737)))) ? (truthy(get(e_35038, NM(59), SITE(45733))) ? TX(3381) : TX(3382)) : (truthy(get(e_35038, NM(59), SITE(45734))) ? TX(26) : TX(3383)))));
}
if (equal(screen5_35036, TX(2716))) {
return (truthy(({ const Value t71655 = get(s2_35035, NM(1889), SITE(45751)); truthy(t71655) ? t71655 : get(s2_35035, NM(1900), SITE(45752)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_35035, NM(1363), SITE(45748)), SITE(45749))) && !truthy(get(s2_35035, NM(1890), SITE(45750)))) ? TX(3384) : (truthy(({ const Value t71654 = ({ const Value t71653 = get(get(s2_35035, NM(1802), SITE(45741)), NM(930), SITE(45742)); truthy(t71653) ? t71653 : Value((!truthy(get(s2_35035, NM(1890), SITE(45743))) && !truthy(({ const Value t71651 = get(s2_35035, NM(1363), SITE(45744)); ({ const Value t71652[] = {Value(function(w4602, "", 1, {s2_35035}, 2))}; invoke(t71651, NM(8), SITE(45745), t71652, uint32_t(1)); }); })))); }); truthy(t71654) ? t71654 : Value(!truthy(get(element(get(f4572(s2_35035), NM(2018), SITE(45746)), 1.0), NM(1908), SITE(45747)))); })) ? TX(26) : TX(3385))));
}
if (equal(screen5_35036, TX(3347))) {
return (truthy(lengthOf(get(s2_35035, NM(1363), SITE(45753)), SITE(45754))) ? TX(26) : TX(3386));
}
if (equal(screen5_35036, TX(3372))) {
{
Value q2_35040 = f4478(s2_35035, arg_35037); Value c2_35041 = ({ const Value t71658 = get(s2_35035, NM(1890), SITE(45755)); truthy(t71658) ? t71658 : element(({ const Value t71656 = get(s2_35035, NM(1363), SITE(45756)); ({ const Value t71657[] = {Value(function(w4603, "", 1, {q2_35040}, 2))}; invoke(t71656, NM(4), SITE(45757), t71657, uint32_t(1)); }); }), 0.0); }); double late_35042 = (truthy(({ const Value t71665 = c2_35041; !truthy(t71665) ? t71665 : get(q2_35040, NM(1960), SITE(45762)); })) ? ({ Value t71664 = ({ const Value t71659[] = {c2_35041}; call(G.expected_4240, undefined, t71659, uint32_t(1)); }); (num(t71664) - num(({ const Value t71660 = global(NM(39), SITE(45758)); ({ Arr* t71661 = array(1); spread(t71661, ({ const Value t71662 = get(q2_35040, NM(1363), SITE(45759)); ({ const Value t71663[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t71662, NM(41), SITE(45760), t71663, uint32_t(1)); }); })); const Value t71661r = invoke(t71660, NM(251), SITE(45761), t71661->a, uint32_t(t71661->n)); keep(t71661); t71661r; }); }))); }) : 0.0);
if ((late_35042 > 0.4)) {
return glue({TX(3387), ((late_35042 > 1.5) ? add(Value(Jround(late_35042)), TX(3388)) : TX(3389)), TX(3390)});
}
return (truthy(({ const Value t71671 = ({ const Value t71670 = ({ const bool t71669 = !truthy(({ Value t71667; t71667 = ({ const Value t71668 = q2_35040; if (t71668.none()) goto L71666; get(t71668, NM(1920), SITE(45763)); }); L71666: t71667; })); t71669 ? Value(t71669) : get(q2_35040, NM(59), SITE(45764)); }); truthy(t71670) ? t71670 : Value(less(get(get(s2_35035, NM(1802), SITE(45765)), NM(930), SITE(45766)), Value(2.0), 1)); }); truthy(t71671) ? t71671 : Value(less(get(s2_35035, NM(368), SITE(45767)), Value(1.0), 1)); })) ? TX(26) : TX(3391));
}
}
return TX(26);
}
// down3 144418
Value f4712(Value c2_35479, Value what_35480) { Globals& G = *now_; 
const Value t72654 = c2_35479; needObject(t72654); Value G14_35481 = get(t72654, NM(398), SITE(46398)); Value up6_35482 = ({ const Value t72655[] = {G14_35481}; call(G.heightFor_4434, undefined, t72655, uint32_t(1)); }); Value X_35483 = ({ const Value t72656[] = {get(G14_35481, NM(204), SITE(46399)), Value((num(get(G14_35481, NM(99), SITE(46400))) - 1.1)), add(get(G14_35481, NM(99), SITE(46401)), Value(1.1))}; call(G.clamp33_4427, undefined, t72656, uint32_t(3)); }); double d_35484 = (({ Value t72657 = get(G14_35481, NM(204), SITE(46402)); less(t72657, get(G14_35481, NM(99), SITE(46403)), 1); }) ? (-1.0) : 1.0); double y02_35485 = (num(add(up6_35482, get(G14_35481, NM(503), SITE(46404)))) - 0.03); double y12_35486 = 0.19; Value x_35487 = add(X_35483, Value((d_35484 * 0.66))); bool clu_35488 = equal(what_35480, TX(2551)); double s2_35489 = (equal(what_35480, TX(2550)) ? 1.0 : 0.0);
return made(SHAPE(760), {what_35480, listed({add(X_35483, Value((d_35484 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t72658 = get(c2_35479, NM(1322), SITE(46405)); truthy(t72658) ? t72658 : get(c2_35479, NM(877), SITE(46406)); }), what_35480})}), listed({listed({Value(0.02), TX(3645)}), listed({Value(0.92), TX(3646), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3645)})}), Value(function(w4713, "at", 1, {Value(y02_35485), Value(y12_35486), c2_35479, x_35487, Value(d_35484), X_35483, up6_35482, G14_35481, Value(clu_35488)}, 0))});
}
// function 145844
Value w4854(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35987 = c[0]; 
return ({ const Value t73931[] = {p3_35987}; call(G.silencer_3738, undefined, t73931, uint32_t(1)); });
}
// sink 147906
Value f5014(Value t_36444, double dead2_36439) { Globals& G = *now_; 
return ({ const Value t75324[] = {Value((-0.05)), Value(G.CHIN_4603), Value(Jpow(num(({ const Value t75325[] = {Value((((num(t_36444) - dead2_36439) + 0.2) / 1.1))}; call(G.clamp37_4578, undefined, t75325, uint32_t(1)); })), 2.0))}; call(G.mix25_4577, undefined, t75324, uint32_t(3)); });
}
// function 148350
Value w5142(const Call& c) { (void)c;     Value p2_36873 = c[0]; 
return ({ const Value t76054 = p2_36873; ({ const Value t76055[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t76054, NM(281), SITE(48340), t76055, uint32_t(3)); }); });
}
// function 148744
Value w5225(const Call& c) { (void)c;   const Value wx_37183 = c.fn->held_()[0]; const Value wy_37184 = c.fn->held_()[1]; const Value t_37186 = c.fn->held_()[2]; const Value wux_37189 = c.fn->held_()[3]; const Value arc2_37187 = c.fn->held_()[4]; const Value gx_37192 = c.fn->held_()[5];  Value p_37194 = c[0]; 
(void)({ const Value t76637 = p_37194; ({ const Value t76638[] = {Value((num(wx_37183) - 0.03)), Value((num(wy_37184) - 0.055)), Value(0.27), Value(0.1), (less(t_37186, Value(3.0), 0) ? TX(4243) : TX(4244)), Value(0.6), Value(0.01)}; invoke(t76637, NM(97), SITE(48646), t76638, uint32_t(7)); }); });
if (less(t_37186, Value(0.5), 1)) {
(void)({ const Value t76639 = p_37194; ({ const Value t76640[] = {listed({listed({Value((num(wx_37183) - 0.03)), add(wy_37184, Value(0.045))}), listed({wux_37189, add(wy_37184, Value(0.045))})}), (truthy(arc2_37187) ? TX(4245) : TX(4246)), Value(0.012)}; invoke(t76639, NM(156), SITE(48647), t76640, uint32_t(3)); }); });
}
if (less(t_37186, Value(3.4), 1)) {
(void)({ const Value t76641 = p_37194; ({ const Value t76642[] = {listed({listed({Value((num(wx_37183) - 0.03)), add(wy_37184, Value(0.045))}), listed({gx_37192, add(wy_37184, Value(0.045))})}), TX(2431), Value(0.014)}; invoke(t76641, NM(156), SITE(48648), t76642, uint32_t(3)); }); });
}
return undefined;
}
// slip2 156918
Value f5399(Value t_37915) { Globals& G = *now_; 
if (truthy(get(G.S36_4984, NM(2158), SITE(49933)))) {
return ({ const Value t78119 = G.runs3_5158; ({ const Value t78120[] = {({ const Value t78121[] = {TX(4370)}; call(G.__4957, undefined, t78121, uint32_t(1)); }), t_37915}; invoke(t78119, NM(1900), SITE(49934), t78120, uint32_t(2)); }); });
}
Value r_37916 = get(G.S36_4984, NM(304), SITE(49935)); Value c2_37917 = ({ Value t78122 = G.cars5_4962; element(t78122, get(G.S36_4984, NM(78), SITE(49936))); }); Value b_37918 = ({ const Value t78123[] = {get(G.S36_4984, NM(78), SITE(49937))}; call(G.best_5006, undefined, t78123, uint32_t(1)); }); bool foul_37919 = less(get(t_37915, NM(1679), SITE(49938)), Value(0.0), 1); Value mine4_37920 = (!looseEqual(get(r_37916, NM(1919), SITE(49941)), null) ? ({ Value t78124 = get(t_37915, NM(1438), SITE(49939)); add(t78124, get(r_37916, NM(1919), SITE(49940))); }) : null); Value rv_37921 = call(G.rivalData_5008, undefined, nullptr, uint32_t(0)); Value theirs_37922 = ({ const Value t78125 = rv_37921; !truthy(t78125) ? t78125 : get(rv_37921, NM(442), SITE(49942)); });
(void)({ const bool t78126 = true; set(r_37916, NM(295), Value(t78126), SITE(49943)); t78126; });
bool counts_37923 = (!looseEqual(get(r_37916, NM(1919), SITE(49944)), null) && !foul_37919); bool record_37924 = ((counts_37923 && !truthy(get(r_37916, NM(463), SITE(49945)))) && (!truthy(b_37918) || ({ Value t78127 = get(r_37916, NM(1919), SITE(49946)); less(t78127, get(b_37918, NM(1919), SITE(49947)), 0); })));
if (record_37924) {
(void)({ const Value t78128 = G.strip3_4976; ({ const Value t78129[] = {Value(101.0)}; invoke(t78128, NM(1899), SITE(49948), t78129, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t78131 = ({ const Value t78130 = theirs_37922; !truthy(t78130) ? t78130 : Value(counts_37923); }); !truthy(t78131) ? t78131 : Value(less(mine4_37920, theirs_37922, 0)); }))) {
(void)({ const Value t78132 = G.strip3_4976; ({ const Value t78133[] = {Value(102.0), Value(1.0)}; invoke(t78132, NM(1899), SITE(49949), t78133, uint32_t(2)); }); });
}
}
Value title_37925 = (looseEqual(get(r_37916, NM(1919), SITE(49952)), null) ? TX(4372) : (foul_37919 ? TX(4373) : (record_37924 ? glue({({ const Value t78134[] = {get(r_37916, NM(1919), SITE(49950))}; call(G.f2_5013, undefined, t78134, uint32_t(1)); }), TX(4374)}) : ({ const Value t78135[] = {get(r_37916, NM(1919), SITE(49951))}; call(G.f2_5013, undefined, t78135, uint32_t(1)); })))); Value sub_37926 = Value(array());
if (!looseEqual(get(r_37916, NM(2003), SITE(49953)), null)) {
(void)({ const Value t78136 = sub_37926; ({ const Value t78137[] = {glue({TX(4375), ({ const Value t78138 = G.U_107; ({ const Value t78139[] = {get(r_37916, NM(2003), SITE(49954))}; invoke(t78138, NM(141), SITE(49955), t78139, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(49956)), TX(2624)})}; invoke(t78136, NM(5), SITE(49957), t78137, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_37916, NM(37), SITE(49958)), null) && !looseEqual(get(r_37916, NM(1919), SITE(49959)), null))) {
(void)({ const Value t78140 = sub_37926; ({ const Value t78141[] = {glue({TX(4376), ({ const Value t78142 = G.U_107; ({ const Value t78143[] = {TX(2270), get(r_37916, NM(37), SITE(49960))}; invoke(t78142, NM(81), SITE(49961), t78143, uint32_t(2)); }); }), TX(4377)})}; invoke(t78140, NM(5), SITE(49962), t78141, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78144 = theirs_37922; !truthy(t78144) ? t78144 : Value(counts_37923); }))) {
(void)({ const Value t78145 = sub_37926; ({ const Value t78146[] = {(less(mine4_37920, theirs_37922, 0) ? glue({TX(4378), (equal(get(rv_37921, NM(18), SITE(49963)), TX(4359)) ? TX(4379) : TX(4380)), TX(3269), ({ const Value t78147[] = {Value((num(theirs_37922) - num(mine4_37920)))}; call(G.f2_5013, undefined, t78147, uint32_t(1)); }), TX(3156)}) : glue({(equal(get(rv_37921, NM(18), SITE(49964)), TX(4359)) ? TX(4381) : TX(4382)), TX(4383), ({ const Value t78148[] = {Value((num(mine4_37920) - num(theirs_37922)))}; call(G.f2_5013, undefined, t78148, uint32_t(1)); }), TX(3156)}))}; invoke(t78145, NM(5), SITE(49965), t78146, uint32_t(1)); }); });
}
if (truthy(({ const Value t78149 = get(r_37916, NM(463), SITE(49966)); !truthy(t78149) ? t78149 : Value(counts_37923); }))) {
(void)({ const Value t78150 = sub_37926; ({ const Value t78151[] = {glue({get(r_37916, NM(463), SITE(49967)), TX(4384)})}; invoke(t78150, NM(5), SITE(49968), t78151, uint32_t(1)); }); });
}
(void)({ const Value t78152 = sub_37926; ({ Arr* t78153 = array(1); spread(t78153, ({ const Value t78156 = ({ Arr* t78154 = array(1); spread(t78154, ({ const Value t78155[] = {get(r_37916, NM(1948), SITE(49969))}; construct(global(NM(428), SITE(49970)), t78155, uint32_t(1)); })); Value{t78154}; }); ({ const Value t78157[] = {Value(function(w5400, "", 1, {}, 2))}; invoke(t78156, NM(41), SITE(49971), t78157, uint32_t(1)); }); })); const Value t78153r = invoke(t78152, NM(5), SITE(49972), t78153->a, uint32_t(t78153->n)); keep(t78153); t78153r; }); });
bool broken_37927 = ((less(get(t_37915, NM(1780), SITE(49973)), Value(99.0), 0) || less(get(t_37915, NM(1800), SITE(49974)), Value(99.0), 0)) || less(get(t_37915, NM(1939), SITE(49975)), Value(0.0), 1)); bool finished_37928 = (less(get(t_37915, NM(1780), SITE(49976)), Value(0.0), 2) || less(get(t_37915, NM(1800), SITE(49977)), Value(0.0), 2));
Value old2_37929 = ({ const Value t78161 = ({ Value t78159; t78159 = ({ const Value t78160 = b_37918; if (t78160.none()) goto L78158; get(t78160, NM(2200), SITE(49978)); }); L78158: t78159; }); truthy(t78161) ? t78161 : Value(array()); }); Value rows2_37930 = ({ const Value t78166 = ({ const Value t78164 = ({ const Value t78162 = G.SPLITS_111; ({ const Value t78163[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t78162, NM(4), SITE(49979), t78163, uint32_t(1)); }); }); ({ const Value t78165[] = {Value(function(w5402, "", 2, {r_37916, old2_37929}, 2))}; invoke(t78164, NM(41), SITE(49980), t78165, uint32_t(1)); }); }); ({ const Value t78167[] = {TX(26)}; invoke(t78166, NM(42), SITE(49981), t78167, uint32_t(1)); }); });
(void)f5392(t_37915);
Value el2_37931 = ({ const Value t78168[] = {TX(4370)}; call(G.__4957, undefined, t78168, uint32_t(1)); });
(void)({ const Value t78179 = glue({TX(4385), title_37925, TX(4386), ({ const Value t78169 = sub_37926; ({ const Value t78170[] = {TX(183)}; invoke(t78169, NM(42), SITE(49982), t78170, uint32_t(1)); }); }), TX(4387), ({ const Value t78171[] = {get(G.S36_4984, NM(395), SITE(49983)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.levelName_3525, undefined, t78171, uint32_t(2)); }), TX(4388), ({ const Value t78172[] = {get(get(G.S36_4984, NM(898), SITE(49984)), NM(18), SITE(49985))}; call(G.esc_5121, undefined, t78172, uint32_t(1)); }), TX(4389), get(G.U_107, NM(86), SITE(49986)), TX(4390), (truthy(b_37918) ? TX(4391) : TX(26)), TX(4392), (truthy(({ const Value t78174 = lengthOf(get(r_37916, NM(2200), SITE(49988)), SITE(49989)); truthy(t78174) ? t78174 : Value(foul_37919); })) ? ({ const Value t78173[] = {get(t_37915, NM(1438), SITE(49987))}; call(G.f2_5013, undefined, t78173, uint32_t(1)); }) : TX(3158)), TX(4393), rows2_37930, TX(4394), (truthy(lengthOf(get(r_37916, NM(1887), SITE(49993)), SITE(49994))) ? glue({TX(4395), ({ const Value t78177 = ({ const Value t78175 = get(r_37916, NM(1887), SITE(49990)); ({ const Value t78176[] = {Value(function(w5403, "", 2, {}, 2))}; invoke(t78175, NM(41), SITE(49991), t78176, uint32_t(1)); }); }); ({ const Value t78178[] = {TX(26)}; invoke(t78177, NM(42), SITE(49992), t78178, uint32_t(1)); }); }), TX(4396)}) : TX(26)), TX(4397), ((broken_37927 && equal(get(get(G.S36_4984, NM(2184), SITE(49995)), NM(2185), SITE(49996)), Value(2.0))) ? glue({TX(4398), (finished_37928 ? TX(4399) : TX(26)), TX(4400)}) : TX(26)), ((finished_37928 && equal(get(get(G.S36_4984, NM(2184), SITE(49997)), NM(2185), SITE(49998)), Value(2.0))) ? TX(26) : TX(4401)), TX(4396)}); set(el2_37931, NM(2213), t78179, SITE(49999)); t78179; });
return undefined;
}
// createElement 11
Value w5457(const Call& c) { (void)c;   const Value el2_38097 = c.fn->held_()[0]; const Value no_38096 = c.fn->held_()[1];  Value k_38098 = c[0]; 
return (equal(k_38098, TX(303)) ? ({ const Value t79335[] = {Value(1.0), Value(1.0)}; construct(global(NM(2288), SITE(51308)), t79335, uint32_t(2)); }) : f5454(no_38096));
}
// getItem 13
Value w5461(const Call& c) { (void)c;      
return null;
}
// start 143
Value w5489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38132 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51460)))) {
return undefined;
}
Value t_38133 = ({ const Value t79507 = ({ const Value t79506 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2323), t79506, SITE(51461)); t79506; }); set(self, NM(1145), t79507, SITE(51462)); t79507; }); double gap3_38134 = (truthy(get(self, NM(1276), SITE(51464))) ? (num(ts_38132) - num(get(self, NM(1276), SITE(51463)))) : 0.0);
(void)({ const Value t79508 = ts_38132; set(self, NM(1276), t79508, SITE(51465)); t79508; });
(void)({ const Value t79509 = Value(object()); set(self, NM(571), t79509, SITE(51466)); t79509; });
if (truthy(get(self, NM(2324), SITE(51467)))) {
{
const Value t79510 = get(self, NM(2324), SITE(51468)); needObject(t79510); Value g_38135 = get(t79510, NM(192), SITE(51469)); Value s2_38136 = get(t79510, NM(81), SITE(51470));
{ try {
if (({ Value t79514 = ({ const Value t79512 = g_38135; ({ const Value t79513[] = {s2_38136, get(g_38135, NM(2325), SITE(51471))}; invoke(t79512, NM(2326), SITE(51472), t79513, uint32_t(2)); }); }); !equal(t79514, get(g_38135, NM(2327), SITE(51473))); })) {
({ const Value t79515 = self; const Value t79517 = get(t79515, NM(1351), SITE(51474)); const double t79518 = (num(t79517) + 1.0); set(t79515, NM(1351), Value(t79518), SITE(51475)); t79518; });
}
(void)({ const Value t79519 = g_38135; ({ const Value t79520[] = {s2_38136}; invoke(t79519, NM(2328), SITE(51476), t79520, uint32_t(1)); }); });
}
 catch (Thrown& t79511) { (void)t79511; 
} }
(void)({ const Value t79521 = null; set(self, NM(2324), t79521, SITE(51477)); t79521; });
}
}
if ((((gap3_38134 > 0.0) && (gap3_38134 < 60000.0)) && !truthy(get(global(NM(30), SITE(51478)), NM(919), SITE(51479))))) {
{
(void)({ const Value t79522 = get(self, NM(1126), SITE(51480)); ({ const Value t79523[] = {Value(gap3_38134)}; invoke(t79522, NM(5), SITE(51481), t79523, uint32_t(1)); }); });
if ((gap3_38134 > 250.0)) {
(void)({ const Value t79524 = self; ({ const Value t79525[] = {TX(4642), made(SHAPE(975), {Value(Jround(gap3_38134)), get(self, NM(1205), SITE(51482))})}; invoke(t79524, NM(1899), SITE(51483), t79525, uint32_t(2)); }); });
} else {
if (((gap3_38134 > 28.0) && less(lengthOf(get(self, NM(498), SITE(51484)), SITE(51485)), Value(12.0), 0))) {
(void)({ const Value t79526 = get(self, NM(498), SITE(51486)); ({ const Value t79527[] = {({ Arr* t79528 = array(2); t79528->push(Value(Jround(gap3_38134))); spread(t79528, ({ const Value t79529 = get(self, NM(1205), SITE(51487)); truthy(t79529) ? t79529 : Value(array()); })); Value{t79528}; })}; invoke(t79526, NM(5), SITE(51488), t79527, uint32_t(1)); }); });
}
}
}
}
(void)({ t_38133; undefined; });
return undefined;
}
// constructor 283
Value w5509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79729 = null; set(self, NM(93), t79729, SITE(51692)); t79729; });
(void)({ const double t79730 = 0.0; set(self, NM(2276), Value(t79730), SITE(51693)); t79730; });
(void)({ const double t79731 = 0.0; set(self, NM(1276), Value(t79731), SITE(51694)); t79731; });
(void)({ const double t79732 = 0.0; set(self, NM(601), Value(t79732), SITE(51695)); t79732; });
(void)({ const Value t79733 = Value(array()); set(self, NM(431), t79733, SITE(51696)); t79733; });
(void)({ const double t79734 = 0.0; set(self, NM(863), Value(t79734), SITE(51697)); t79734; });
return self;
}
// tick 300
Value w5512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38193 = c[0]; 
if (((equal(get(self, NM(93), SITE(51705)), null) || ((num(ts_38193) - num(get(self, NM(1276), SITE(51706)))) > 250.0)) || less(ts_38193, get(self, NM(1276), SITE(51707)), 0))) {
{
(void)({ const double t79742 = ((equal(get(self, NM(93), SITE(51709)), null) || less(ts_38193, get(self, NM(1276), SITE(51710)), 0)) ? 0.0 : (num(ts_38193) - num(get(self, NM(1276), SITE(51708))))); set(self, NM(2276), Value(t79742), SITE(51711)); t79742; });
(void)({ const Value t79744 = ({ const Value t79743 = ts_38193; set(self, NM(1276), t79743, SITE(51712)); t79743; }); set(self, NM(93), t79744, SITE(51713)); t79744; });
return get(self, NM(93), SITE(51714));
}
}
double d_38194 = (num(ts_38193) - num(get(self, NM(1276), SITE(51715))));
(void)({ const Value t79745 = ts_38193; set(self, NM(1276), t79745, SITE(51716)); t79745; });
Value P14_38195 = get(self, NM(601), SITE(51717));
if (!truthy(P14_38195)) {
{
(void)(P14_38195 = ({ const Value t79748 = ({ const Value t79746 = self; ({ const Value t79747[] = {Value(d_38194)}; invoke(t79746, NM(1764), SITE(51718), t79747, uint32_t(1)); }); }); set(self, NM(601), t79748, SITE(51719)); t79748; }));
if (!truthy(P14_38195)) {
{
(void)({ const double t79749 = (num(ts_38193) - num(get(self, NM(93), SITE(51720)))); set(self, NM(2276), Value(t79749), SITE(51721)); t79749; });
return ({ const Value t79750 = ts_38193; set(self, NM(93), t79750, SITE(51722)); t79750; });
}
}
}
}
double n3_38196 = Jround((d_38194 / num(P14_38195)));
if (((n3_38196 < 1.0) || ({ double t79752 = std::fabs((d_38194 - ({ double t79751 = n3_38196; (t79751 * num(P14_38195)); }))); (t79752 > ((0.22 * num(P14_38195)) + 0.6)); }))) {
{
({ const Value t79753 = self; const Value t79755 = get(t79753, NM(863), SITE(51723)); const double t79756 = (num(t79755) + 1.0); set(t79753, NM(863), Value(t79756), SITE(51724)); t79756; });
if (less(get(self, NM(863), SITE(51725)), Value(6.0), 1)) {
{
(void)({ const double t79757 = 0.0; set(self, NM(601), Value(t79757), SITE(51726)); t79757; });
(void)({ const Value t79758 = Value(array()); set(self, NM(431), t79758, SITE(51727)); t79758; });
(void)({ const double t79759 = 0.0; set(self, NM(863), Value(t79759), SITE(51728)); t79759; });
}
}
(void)(n3_38196 = Jmax(1.0, n3_38196));
}
} else {
{
(void)({ const double t79760 = Jmax(0.0, (num(get(self, NM(863), SITE(51729))) - 0.5)); set(self, NM(863), Value(t79760), SITE(51730)); t79760; });
(void)({ const Value t79761 = self; const Value t79763 = get(t79761, NM(601), SITE(51731)); const Value t79764 = add(t79763, Value(({ double t79766 = (({ double t79765 = (d_38194 / n3_38196); (t79765 - num(P14_38195)); }) * 0.03); (t79766 / n3_38196); }))); set(t79761, NM(601), t79764, SITE(51732)); t79764; });
}
}
Value to_38197 = ({ Value t79768 = get(self, NM(93), SITE(51733)); add(t79768, Value(({ double t79767 = n3_38196; (t79767 * num(P14_38195)); }))); }); double e_38198 = (num(ts_38193) - num(to_38197));
if ((std::fabs(e_38198) > Jmax(6.0, (0.8 * num(P14_38195))))) {
(void)(to_38197 = ts_38193);
} else {
(void)(to_38197 = add(to_38197, Value((e_38198 * 0.06))));
}
(void)({ const double t79770 = Jmax(0.0, ({ Value t79769 = to_38197; (num(t79769) - num(get(self, NM(93), SITE(51734)))); })); set(self, NM(2276), Value(t79770), SITE(51735)); t79770; });
return ({ const Value t79771 = to_38197; set(self, NM(93), t79771, SITE(51736)); t79771; });
}
// function 1585
Value w5633(const Call& c) { (void)c;     Value a2_38843 = c[0]; Value i_38844 = c[1]; 
return add(a2_38843, Value((truthy(get(i_38844, NM(86), SITE(52980))) ? 0.72 : 1.0)));
}
// draw 1887
Value w5679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39061 = c[0]; Value trace3_39062 = c[1]; 
Value x_39063 = ({ const Value t81602 = get(self, NM(81), SITE(53327)); invoke(t81602, NM(1193), SITE(53328), nullptr, uint32_t(0)); });
if (!truthy(x_39063)) {
return undefined;
}
const Value t81603 = get(self, NM(81), SITE(53329)); needObject(t81603); Value w_39064 = get(t81603, NM(32), SITE(53330)); Value h4_39065 = get(t81603, NM(155), SITE(53331)); bool two6_39066 = equal(({ Value t81605; t81605 = ({ const Value t81606 = get(self, NM(898), SITE(53332)); if (t81606.none()) goto L81604; get(t81606, NM(9), SITE(53333)); }); L81604: t81605; }), TX(3331)); double a2_39067 = (two6_39066 ? 60.0 : 0.0); double b_39068 = (two6_39066 ? 180.0 : 240.0); double base9_39069 = (num(h4_39065) - 20.0); double H5_39070 = (base9_39069 - 18.0);
Value pk_39071 = Value(0.0); double at11_39072 = 0.0;
{ double i_39076 = a2_39067;
for (; (i_39076 < b_39068); (i_39076 = (i_39076 + 1.0))) {
if (({ Value t81608 = element(trace3_39062, i_39076); less(t81608, pk_39071, 1); })) {
{
(void)(pk_39071 = element(trace3_39062, i_39076));
(void)(at11_39072 = i_39076);
}
}
} }
(void)({ const Value t81609 = self; const Value t81611 = get(t81609, NM(38), SITE(53334)); const Value t81612 = add(t81611, Value((({ double t81613 = Jmax(20.0, (num(pk_39071) * 1.12)); (t81613 - num(get(self, NM(38), SITE(53335)))); }) * 0.08))); set(t81609, NM(38), t81612, SITE(53336)); t81612; });
(void)({ const Value t81614 = get(self, NM(81), SITE(53337)); ({ const Value t81615[] = {Value(function(w5680, "", 1, {Value(base9_39069), w_39064, Value(two6_39066), h4_39065}, 2))}; invoke(t81614, NM(2410), SITE(53338), t81615, uint32_t(1)); }); });
Value Y_39074 = Value(function(w5682, "Y", 1, {Value(base9_39069), Value(H5_39070), self}, 2));
(void)({ const Value t81616 = x_39063; invoke(t81616, NM(132), SITE(53339), nullptr, uint32_t(0)); });
(void)({ const Value t81617 = x_39063; ({ const Value t81618[] = {Value(0.0), Value(base9_39069)}; invoke(t81617, NM(139), SITE(53340), t81618, uint32_t(2)); }); });
{ double i_39083 = a2_39067;
for (; (i_39083 < b_39068); (i_39083 = (i_39083 + 1.0))) {
(void)({ const Value t81620 = x_39063; ({ const Value t81621[] = {Value(f5681(i_39083, a2_39067, b_39068, w_39064)), ({ const Value t81622[] = {element(trace3_39062, i_39083)}; call(Y_39074, undefined, t81622, uint32_t(1)); })}; invoke(t81620, NM(138), SITE(53341), t81621, uint32_t(2)); }); });
} }
(void)({ const Value t81623 = x_39063; ({ const Value t81624[] = {w_39064, Value(base9_39069)}; invoke(t81623, NM(138), SITE(53342), t81624, uint32_t(2)); }); });
(void)({ const Value t81625 = TX(4740); set(x_39063, NM(49), t81625, SITE(53343)); t81625; });
(void)({ const Value t81626 = x_39063; invoke(t81626, NM(134), SITE(53344), nullptr, uint32_t(0)); });
(void)({ const Value t81627 = x_39063; invoke(t81627, NM(132), SITE(53345), nullptr, uint32_t(0)); });
{ double i_39084 = a2_39067;
for (; (i_39084 < b_39068); (i_39084 = (i_39084 + 1.0))) {
if ((i_39084 == a2_39067)) { (void)({ const Value t81629 = x_39063; ({ const Value t81630[] = {Value(f5681(i_39084, a2_39067, b_39068, w_39064)), ({ const Value t81631[] = {element(trace3_39062, i_39084)}; call(Y_39074, undefined, t81631, uint32_t(1)); })}; invoke(t81629, NM(139), SITE(53346), t81630, uint32_t(2)); }); });
 } else { (void)({ const Value t81632 = x_39063; ({ const Value t81633[] = {Value(f5681(i_39084, a2_39067, b_39068, w_39064)), ({ const Value t81634[] = {element(trace3_39062, i_39084)}; call(Y_39074, undefined, t81634, uint32_t(1)); })}; invoke(t81632, NM(138), SITE(53347), t81633, uint32_t(2)); }); });
 }
} }
(void)({ const Value t81635 = get(G.C_113, NM(1469), SITE(53348)); set(x_39063, NM(131), t81635, SITE(53349)); t81635; });
(void)({ const double t81636 = 1.6; set(x_39063, NM(135), Value(t81636), SITE(53350)); t81636; });
(void)({ const Value t81637 = x_39063; invoke(t81637, NM(136), SITE(53351), nullptr, uint32_t(0)); });
(void)({ const Value t81638[] = {x_39063, TX(4741), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_132, undefined, t81638, uint32_t(5)); });
Value n3_39075 = ({ Value t81658 = ({ const Value t81639[] = {({ const Value t81640 = get(self, NM(726), SITE(53352)); ({ const Value t81641[] = {TX(4742), ({ const Value t81642 = G.U_107; ({ const Value t81643[] = {TX(4672), pk_39071}; invoke(t81642, NM(266), SITE(53353), t81643, uint32_t(2)); }); }), ({ const Value t81644 = G.U_107; ({ const Value t81645[] = {TX(4672), get(self, NM(38), SITE(53354))}; invoke(t81644, NM(266), SITE(53355), t81645, uint32_t(2)); }); }), ({ const Value t81646 = G.U_107; ({ const Value t81647[] = {TX(4672)}; invoke(t81646, NM(2381), SITE(53356), t81647, uint32_t(1)); }); })}; invoke(t81640, NM(6), SITE(53357), t81641, uint32_t(4)); }); }), ({ const Value t81648 = G.U_107; ({ const Value t81649[] = {TX(4672)}; invoke(t81648, NM(2381), SITE(53358), t81649, uint32_t(1)); }); })}; call(G.fix_115, undefined, t81639, uint32_t(2)); }); double t81659 = ({ double t81656 = (num(w_39064) - 7.0); (t81656 - num(({ ({ const Value t81651 = ({ const Value t81650[] = {Value(11.0)}; call(G.F_114, undefined, t81650, uint32_t(1)); }); set(x_39063, NM(48), t81651, SITE(53359)); t81651; }); (get(({ const Value t81652 = x_39063; ({ const Value t81653[] = {({ const Value t81654 = G.U_107; ({ const Value t81655[] = {TX(4672)}; invoke(t81654, NM(18), SITE(53360), t81655, uint32_t(1)); }); })}; invoke(t81652, NM(50), SITE(53361), t81653, uint32_t(1)); }); }), NM(51), SITE(53362))); }))); }); Value t81660 = ({ const Value t81657[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81657, uint32_t(2)); }); f19(x_39063, t81658, Value(t81659), Value(15.0), t81660, get(G.C_113, NM(60), SITE(53363)), undefined); });
(void)({ const Value t81661[] = {x_39063, ({ const Value t81662 = G.U_107; ({ const Value t81663[] = {TX(4672)}; invoke(t81662, NM(18), SITE(53364), t81663, uint32_t(1)); }); }), Value((num(w_39064) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(210), SITE(53365)), TX(32)}; call(G.label_132, undefined, t81661, uint32_t(7)); });
(void)({ const Value t81664 = get(G.C_113, NM(60), SITE(53366)); set(x_39063, NM(49), t81664, SITE(53367)); t81664; });
(void)({ const Value t81665 = x_39063; invoke(t81665, NM(132), SITE(53368), nullptr, uint32_t(0)); });
(void)({ const Value t81666 = x_39063; ({ const Value t81667[] = {Value(f5681(at11_39072, a2_39067, b_39068, w_39064)), ({ const Value t81668[] = {pk_39071}; call(Y_39074, undefined, t81668, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81666, NM(146), SITE(53369), t81667, uint32_t(5)); }); });
(void)({ const Value t81669 = x_39063; invoke(t81669, NM(134), SITE(53370), nullptr, uint32_t(0)); });
return undefined;
}
// T4 3643
Value f5839(double x_40116, double a2_40117, Value hot3_40118, bool big3_40119, Value clk2_39174, Value p_40106, Value Y_40109) { 
Value g_40120 = ({ const Value t84256[] = {Value(a2_40117)}; call(clk2_39174, undefined, t84256, uint32_t(1)); }); double c2_40121 = std::cos(num(g_40120)); double s2_40122 = std::sin(num(g_40120)); double q2_40123 = (big3_40119 ? 41.4 : 43.6);
(void)({ const Value t84257 = p_40106; ({ const Value t84258[] = {(truthy(hot3_40118) ? TX(5304) : Y_40109), Value((big3_40119 ? 3.2 : 2.0)), Value((x_40116 + (c2_40121 * 48.6))), Value((8.0 + (s2_40122 * 48.6))), Value((x_40116 + (c2_40121 * q2_40123))), Value((8.0 + (s2_40122 * q2_40123)))}; invoke(t84257, NM(195), SITE(54926), t84258, uint32_t(6)); }); });
return undefined;
}
// live 3672
Value w5841(const Call& c) { (void)c; Value self = c.self;  const Value clamp50_39176 = c.fn->held_()[0]; const Value volt2_39182 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value water5_39179 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value SANS3_39187 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_40141 = c[0]; Value S37_40142 = c[1]; Value D9_40143 = c[2]; Value v_40144 = c[3]; 
Value t_40145 = get(v_40144, NM(93), SITE(54932)); Value N8_40146 = TX(5305); Value H5_40147 = TX(358);
(void)({ const Value t84281 = listed({({ const Value t84272[] = {Value((num(({ const Value t84273 = get(t_40145, NM(1803), SITE(54933)); truthy(t84273) ? t84273 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp50_39176, undefined, t84272, uint32_t(3)); }), ({ const Value t84274[] = {t_40145}; call(volt2_39182, undefined, t84274, uint32_t(1)); }), ({ const Value t84275[] = {t_40145, D9_40143}; call(fuel2_39180, undefined, t84275, uint32_t(2)); }), ({ const Value t84276[] = {t_40145}; call(water5_39179, undefined, t84276, uint32_t(1)); }), ({ const Value t84277[] = {Value((num(({ const Value t84278 = get(t_40145, NM(2421), SITE(54934)); truthy(t84278) ? t84278 : Value(0.0); })) / 8.0))}; call(clamp50_39176, undefined, t84277, uint32_t(1)); }), ({ const Value t84279[] = {Value(((num(({ const Value t84280 = get(t_40145, NM(2179), SITE(54935)); !t84280.none() ? t84280 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp50_39176, undefined, t84279, uint32_t(1)); })}); ({ const Value t84282[] = {Value(function(w5842, "", 2, {p_40141, clk2_39174, clamp50_39176, N8_40146, H5_40147, self}, 2))}; invoke(t84281, NM(12), SITE(54936), t84282, uint32_t(1)); }); });
(void)({ const Value t84283 = p_40141; ({ const Value t84284[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4891), TX(5306), Value(0.6)}; invoke(t84283, NM(204), SITE(54937), t84284, uint32_t(8)); }); });
(void)({ const Value t84285 = p_40141; ({ const Value t84286[] = {get(v_40144, NM(867), SITE(54938)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t84287 = v_40144; ({ const Value t84288[] = {TX(5307), TX(5308)}; invoke(t84287, NM(196), SITE(54939), t84288, uint32_t(2)); }); }), ({ Obj* t84289 = object(2); copyInto(t84289, SANS3_39187); t84289->put(NM(2402), Value(24.0)); Value{t84289}; })}; invoke(t84285, NM(2432), SITE(54940), t84286, uint32_t(6)); }); });
(void)({ const Value t84290 = p_40141; ({ const Value t84291[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4891), TX(5306), Value(0.6)}; invoke(t84290, NM(204), SITE(54941), t84291, uint32_t(8)); }); });
(void)({ const Value t84292 = p_40141; ({ const Value t84293[] = {get(v_40144, NM(57), SITE(54942)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t84294 = v_40144; ({ const Value t84295[] = {TX(5307), TX(5308)}; invoke(t84294, NM(196), SITE(54943), t84295, uint32_t(2)); }); }), ({ Obj* t84296 = object(2); copyInto(t84296, SANS3_39187); t84296->put(NM(2402), Value(12.0)); Value{t84296}; })}; invoke(t84292, NM(2432), SITE(54944), t84293, uint32_t(6)); }); });
for (Walk t84297(listed({listed({Value((-74.0)), ({ const Value t84299[] = {Value(((-90.0) + (270.0 * num(f5712(v_40144, 240.0, clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84299, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t84300 = p_40141; ({ const Value t84301[] = {S37_40142, get(v_40144, NM(28), SITE(54945))}; invoke(t84300, NM(1353), SITE(54946), t84301, uint32_t(2)); }); })})})); t84297.next();) { const Value t84298 = listOf(t84297.now()); Value X_40153 = element(t84298, 0.0); Value w_40154 = element(t84298, 1.0);
{
(void)({ const Value t84302 = p_40141; ({ const Value t84303[] = {X_40153, Value(8.0), w_40154, TX(4837), Value(44.0), Value(3.0), N8_40146, Value(9.0)}; invoke(t84302, NM(522), SITE(54947), t84303, uint32_t(8)); }); });
(void)({ const Value t84304 = p_40141; ({ const Value t84305[] = {X_40153, Value(8.0), Value(6.4), H5_40147}; invoke(t84304, NM(207), SITE(54948), t84305, uint32_t(4)); }); });
(void)({ const Value t84306 = p_40141; ({ const Value t84307[] = {X_40153, Value(8.0), Value(6.4), Value(0.7), TX(5309)}; invoke(t84306, NM(306), SITE(54949), t84307, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3888
Value w5863(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value SANS3_39187 = c.fn->held_()[4]; const Value U2_39185 = c.fn->held_()[5];  Value p_40282 = c[0]; Value S37_40283 = c[1]; Value D9_40284 = c[2]; Value v_40285 = c[3]; 
Value t_40286 = get(v_40285, NM(93), SITE(55120)); Value N8_40287 = TX(5350); Value hub2_40288 = TX(3835);
(void)({ const Value t84610 = listed({({ const Value t84608[] = {t_40286}; call(water5_39179, undefined, t84608, uint32_t(1)); }), ({ const Value t84609[] = {t_40286, D9_40284}; call(fuel2_39180, undefined, t84609, uint32_t(2)); })}); ({ const Value t84611[] = {Value(function(w5864, "", 2, {p_40282, clk2_39174, clamp50_39176, N8_40287, hub2_40288, self}, 2))}; invoke(t84610, NM(12), SITE(55121), t84611, uint32_t(1)); }); });
(void)({ const Value t84617 = listed({listed({TX(5103), ({ const Value t84612 = get(v_40285, NM(171), SITE(55122)); !truthy(t84612) ? t84612 : Value(!truthy(get(t_40286, NM(2178), SITE(55123)))); })}), listed({TX(5103), ({ const Value t84615 = ({ const Value t84613 = get(v_40285, NM(171), SITE(55124)); !truthy(t84613) ? t84613 : get(t_40286, NM(2178), SITE(55125)); }); !truthy(t84615) ? t84615 : Value(less(({ const Value t84614 = get(t_40286, NM(2421), SITE(55126)); truthy(t84614) ? t84614 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84616 = get(v_40285, NM(171), SITE(55127)); !truthy(t84616) ? t84616 : Value(!!truthy(get(t_40286, NM(2447), SITE(55128)))); })}), listed({TX(5103), Value(!!truthy(get(t_40286, NM(522), SITE(55129))))})}); ({ const Value t84618[] = {Value(function(w5865, "", 2, {p_40282}, 2))}; invoke(t84617, NM(12), SITE(55130), t84618, uint32_t(1)); }); });
(void)({ const Value t84619 = p_40282; ({ const Value t84620[] = {get(v_40285, NM(57), SITE(55131)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_40285, NM(171), SITE(55132))) ? TX(5149) : TX(5351)), ({ Obj* t84621 = object(2); copyInto(t84621, SANS3_39187); t84621->put(NM(2402), Value(12.0)); Value{t84621}; })}; invoke(t84619, NM(2432), SITE(55133), t84620, uint32_t(6)); }); });
(void)({ const Value t84622 = p_40282; ({ const Value t84623[] = {get(v_40285, NM(867), SITE(55134)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_40285, NM(171), SITE(55135))) ? TX(5149) : TX(5351)), ({ Obj* t84624 = object(2); copyInto(t84624, SANS3_39187); t84624->put(NM(2402), Value(34.0)); Value{t84624}; })}; invoke(t84622, NM(2432), SITE(55136), t84623, uint32_t(6)); }); });
for (Walk t84625(listed({listed({Value((-56.0)), ({ const Value t84627[] = {Value(((-126.0) + (252.0 * num(f5712(v_40285, f5708(D9_40284), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84627, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t84628 = p_40282; ({ const Value t84629[] = {S37_40283, get(v_40285, NM(28), SITE(55137))}; invoke(t84628, NM(1353), SITE(55138), t84629, uint32_t(2)); }); })})})); t84625.next();) { const Value t84626 = listOf(t84625.now()); Value X_40296 = element(t84626, 0.0); Value w_40297 = element(t84626, 1.0);
{
(void)({ const Value t84630 = p_40282; ({ const Value t84631[] = {X_40296, Value((-6.0)), w_40297, TX(4837), Value(50.0), Value(3.2), N8_40287, Value(0.0)}; invoke(t84630, NM(522), SITE(55139), t84631, uint32_t(8)); }); });
(void)({ const Value t84632 = p_40282; ({ const Value t84633[] = {X_40296, Value((-6.0)), Value(7.0), hub2_40288}; invoke(t84632, NM(207), SITE(55140), t84633, uint32_t(4)); }); });
}
}
return undefined;
}
// bodyOf 4132
Value w5885(const Call& c) { Globals& G = *now_; (void)c;     Value i_40448 = c[0]; 
return (truthy(({ const bool t84985 = less(i_40448, Value((-10.0)), 0); !t84985 ? Value(t84985) : element(G.ROWS_157, i_40448); })) ? element(element(G.ROWS_157, i_40448), 0.0) : i_40448);
}
// small 5112
Value w5936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40802 = c[0]; Value py2_40803 = c[1]; Value r_40804 = c[2]; Value a0_40805 = c[3]; Value a1_40806 = c[4]; Value t85551 = c[5]; if (t85551.undef()) t85551 = Value(object()); Value o_40807 = t85551; 
Value n3_40808 = ({ const Value t85552 = get(o_40807, NM(86), SITE(55733)); truthy(t85552) ? t85552 : Value(4.0); });
(void)({ const Value t85553 = self; ({ const Value t85554[] = {px3_40802, py2_40803, r_40804, ({ const Value t85555 = get(o_40807, NM(182), SITE(55734)); truthy(t85555) ? t85555 : TX(4790); })}; invoke(t85553, NM(207), SITE(55735), t85554, uint32_t(4)); }); });
(void)({ const Value t85556 = self; ({ Arr* t85557 = array(4); t85557->push(px3_40802); t85557->push(py2_40803); t85557->push(Value((num(r_40804) - num(({ const Value t85558 = get(o_40807, NM(2436), SITE(55736)); truthy(t85558) ? t85558 : Value(1.6); }))))); spread(t85557, ({ const Value t85559 = get(o_40807, NM(613), SITE(55737)); truthy(t85559) ? t85559 : listed({TX(4810), TX(4798)}); })); const Value t85557r = invoke(t85556, NM(650), SITE(55738), t85557->a, uint32_t(t85557->n)); keep(t85557); t85557r; }); });
{ double i_40809 = 0.0;
for (; less(Value(i_40809), n3_40808, 2); (i_40809 = (i_40809 + 1.0))) {
{
Value a2_40810 = ({ const Value t85561[] = {({ const Value t85562[] = {a0_40805, a1_40806, Value((i_40809 / num(n3_40808)))}; call(G.mix2_169, undefined, t85562, uint32_t(3)); })}; call(G.clk_168, undefined, t85561, uint32_t(1)); }); double c2_40811 = std::cos(num(a2_40810)); double s2_40812 = std::sin(num(a2_40810)); double R3_40813 = ({ double t85564 = (num(r_40804) - num(({ const Value t85563 = get(o_40807, NM(2436), SITE(55739)); truthy(t85563) ? t85563 : Value(1.6); }))); (t85564 - (num(r_40804) * 0.07)); });
(void)({ const Value t85565 = self; ({ const Value t85566[] = {(truthy(({ const Value t85570 = get(o_40807, NM(1735), SITE(55742)); !truthy(t85570) ? t85570 : Value(({ double t85569 = i_40809; (t85569 >= (num(n3_40808) - num(({ const Value t85568 = get(o_40807, NM(2455), SITE(55743)); !t85568.none() ? t85568 : Value(1.0); })))); })); })) ? get(o_40807, NM(1735), SITE(55740)) : ({ const Value t85567 = get(o_40807, NM(196), SITE(55741)); truthy(t85567) ? t85567 : TX(5407); })), Value((truthy(Jmod(i_40809, 2.0)) ? (num(r_40804) * 0.035) : (num(r_40804) * 0.06))), add(px3_40802, Value((c2_40811 * R3_40813))), add(py2_40803, Value((s2_40812 * R3_40813))), add(px3_40802, Value(((c2_40811 * R3_40813) * 0.8))), add(py2_40803, Value(((s2_40812 * R3_40813) * 0.8)))}; invoke(t85565, NM(195), SITE(55744), t85566, uint32_t(6)); }); });
}
} }
if (truthy(get(o_40807, NM(18), SITE(55745)))) {
(void)({ const Value t85571 = self; ({ const Value t85572[] = {get(o_40807, NM(18), SITE(55746)), px3_40802, add(py2_40803, Value((num(r_40804) * num(({ const Value t85573 = get(o_40807, NM(1022), SITE(55747)); truthy(t85573) ? t85573 : Value(0.52); }))))), ({ const Value t85574 = get(o_40807, NM(2437), SITE(55748)); truthy(t85574) ? t85574 : Value((num(r_40804) * 0.34)); }), ({ const Value t85576 = ({ const Value t85575 = get(o_40807, NM(1477), SITE(55749)); truthy(t85575) ? t85575 : get(o_40807, NM(196), SITE(55750)); }); truthy(t85576) ? t85576 : TX(4794); }), made(SHAPE(96), {Value(6.6)})}; invoke(t85571, NM(565), SITE(55751), t85572, uint32_t(6)); }); });
}
return undefined;
}
// solid 8634
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41967 = c[0]; 
Value r_41968 = undefined; Value g_41969 = undefined;
if (equal(lengthOf(s2_41967, SITE(58050)), Value(7.0))) {
{
(void)(r_41968 = ({ const Value t88971[] = {({ const Value t88972 = s2_41967; ({ const Value t88973[] = {Value(1.0), Value(3.0)}; invoke(t88972, NM(187), SITE(58052), t88973, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58051)), undefined, t88971, uint32_t(2)); }));
(void)(g_41969 = ({ const Value t88974[] = {({ const Value t88975 = s2_41967; ({ const Value t88976[] = {Value(3.0), Value(5.0)}; invoke(t88975, NM(187), SITE(58054), t88976, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58053)), undefined, t88974, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_41967, 0.0), TX(1374)) || (num(({ const Value t88977 = s2_41967; ({ const Value t88978[] = {add(({ const Value t88979 = s2_41967; ({ const Value t88980[] = {TX(25)}; invoke(t88979, NM(1000), SITE(58055), t88980, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t88977, NM(187), SITE(58056), t88978, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_41970 = ({ const Value t88983 = ({ const Value t88981 = s2_41967; ({ const Value t88982[] = {Value(5.0)}; invoke(t88981, NM(187), SITE(58057), t88982, uint32_t(1)); }); }); ({ const Value t88984[] = {TX(25)}; invoke(t88983, NM(45), SITE(58058), t88984, uint32_t(1)); }); });
(void)(r_41968 = Value(num(element(q2_41970, 0.0))));
(void)(g_41969 = Value(num(element(q2_41970, 1.0))));
}
}
return Value(({ double t88986 = ({ Value t88985 = r_41968; Jmax(num(t88985), num(g_41969)); }); less(Value(t88986), get(G.S3_281, NM(280), SITE(58059)), 2); }));
}
// wet 9092
Value w6227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42152 = c[0]; Value z_42153 = c[1]; 
if (((({ Value t89290 = get(self, NM(100), SITE(58343)); equal(t89290, ({ 0.0; undefined; })); }) || less(X_42152, get(self, NM(100), SITE(58344)), 0)) || less(X_42152, get(self, NM(169), SITE(58345)), 1))) {
(void)({ const Value t89291 = self; ({ const Value t89292[] = {X_42152, X_42152}; invoke(t89291, NM(83), SITE(58346), t89292, uint32_t(2)); }); });
}
for (Walk t89293(get(self, NM(156), SITE(58347))); t89293.next();) { Value b_42154 = t89293.now();
{
Value S37_42155 = ({ const Value t89294 = self; ({ const Value t89295[] = {b_42154, X_42152}; invoke(t89294, NM(316), SITE(58348), t89295, uint32_t(2)); }); });
if (truthy(({ const Value t89297 = ({ const Value t89296 = S37_42155; !truthy(t89296) ? t89296 : Value(less(z_42153, Value((num(get(b_42154, NM(173), SITE(58349))) * 0.93)), 1)); }); !truthy(t89297) ? t89297 : Value(less(z_42153, Value((num(element(S37_42155, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// oldfront 10472
Value w6334(const Call& c) { Globals& G = *now_; (void)c;     Value K_42770 = c[0]; Value l_42771 = c[1]; Value T4_42772 = c[2]; 
Value p_42773 = element(l_42771, 0.0); Value P14_42774 = f89(K_42770, made(SHAPE(29), {get(p_42773, NM(0), SITE(59327)), get(p_42773, NM(33), SITE(59328)), get(T4_42772, NM(191), SITE(59329)), ({ const Value t90881[] = {K_42770, get(T4_42772, NM(74), SITE(59330))}; call(G.matAt_381, undefined, t90881, uint32_t(2)); }), get(T4_42772, NM(196), SITE(59331)), get(T4_42772, NM(97), SITE(59332))}), undefined); double G14_42775 = 58.0;
double a2_42776 = 0.0; Box* e_42777 = box(Value(0.0));
if (less(({ const Value t90882 = T4_42772; ({ const Value t90883[] = {Value(3.0)}; invoke(t90882, NM(97), SITE(59333), t90883, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t90884 = P14_42774; ({ const Value t90885[] = {Value(8.0), Value(0.0), Value(15.0), TX(70), Value(2.0)}; invoke(t90884, NM(221), SITE(59334), t90885, uint32_t(5)); }); });
(void)({ const Value t90886 = P14_42774; ({ const Value t90887[] = {Value(20.0), Value(0.0), Value(17.0), TX(70), Value(5.0)}; invoke(t90886, NM(221), SITE(59335), t90887, uint32_t(5)); }); });
(void)({ const Value t90888 = P14_42774; ({ const Value t90889[] = {Value(34.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t90888, NM(221), SITE(59336), t90889, uint32_t(5)); }); });
(void)({ const Value t90890 = P14_42774; ({ const Value t90891[] = {Value(48.0), Value(0.0), Value(16.0), TX(70), Value(3.0)}; invoke(t90890, NM(221), SITE(59337), t90891, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_42776 < (G14_42775 - 6.0))) {
{
double w_42779 = ({ double t90892 = (G14_42775 - a2_42776); Jmin(t90892, (5.6 + (3.0 * num(f6335(1.0, T4_42772, e_42777))))); });
if (less(f6335(5.0, T4_42772, e_42777), Value(0.13), 0)) {
{
(void)({ double t90894 = a2_42776; double t90895 = Jmin((G14_42775 - a2_42776), 14.0); double t90896 = (15.0 + (4.0 * num(f6335(2.0, T4_42772, e_42777)))); double t90897 = double(i32(num(({ double t90893 = (num(get(T4_42772, NM(192), SITE(59338))) * 9.0); add(Value(t90893), e_42777->v); }))) & i32(1023.0)); f189(P14_42774, t90894, t90895, t90896, t90897, get(T4_42772, NM(191), SITE(59339)), undefined); });
(void)(a2_42776 = ({ double t90898 = a2_42776; (t90898 + Jmin((G14_42775 - a2_42776), 14.0)); }));
}
} else {
{
(void)({ double t90901 = a2_42776; double t90902 = (13.0 + (5.5 * num(f6335(2.0, T4_42772, e_42777)))); Value t90903 = ({ Value t90899 = G.TINTS_389; element(t90899, double(i32((num(f6335(3.0, T4_42772, e_42777)) * 9.0)) | i32(0.0))); }); double t90904 = double(i32(num(({ double t90900 = (num(get(T4_42772, NM(192), SITE(59340))) * 13.0); add(Value(t90900), e_42777->v); }))) & i32(4095.0)); f187(P14_42774, t90901, w_42779, t90902, t90903, t90904, get(T4_42772, NM(191), SITE(59341))); });
(void)(a2_42776 = (a2_42776 + w_42779));
}
}
(e_42777->v = Value((num(e_42777->v) + 1.0)));
}
}
(void)({ const Value t90905 = P14_42774; ({ const Value t90906[] = {Value((-1.0)), Value((-6.0)), Value((G14_42775 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t90905, NM(204), SITE(59342), t90906, uint32_t(5)); }); });
(void)({ const Value t90907 = P14_42774; ({ const Value t90908[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_262, Value(0.2)}; invoke(t90907, NM(219), SITE(59343), t90908, uint32_t(5)); }); });
{ double q2_42781 = 0.0;
for (; (q2_42781 < 6.0); (q2_42781 = (q2_42781 + 1.0))) {
(void)({ const Value t90910 = P14_42774; ({ const Value t90911[] = {Value((3.0 + (q2_42781 * 10.0))), Value(2.6), Value(1.6), G.WARM3_262, Value(0.9), Value((0.2 + (0.1 * q2_42781)))}; invoke(t90910, NM(217), SITE(59344), t90911, uint32_t(6)); }); });
} }
return undefined;
}
// refuge 11269
Value w6394(const Call& c) { Globals& G = *now_; (void)c;     Value K_43144 = c[0]; Value i_43145 = c[1]; Value T4_43146 = c[2]; 
const Value t91786 = K_43144; needObject(t91786); Value c2_43147 = get(t91786, NM(99), SITE(59947)); const Value t91787 = T4_43146; needObject(t91787); Value m3_43148 = get(t91787, NM(191), SITE(59948)); Value X_43149 = get(t91787, NM(76), SITE(59949)); Value y_43150 = get(t91787, NM(33), SITE(59950)); Value mat5_43151 = get(t91787, NM(197), SITE(59951)); double w_43152 = 17.0;
(void)({ const Value t91788 = get(T4_43146, NM(195), SITE(59952)); set(c2_43147, NM(131), t91788, SITE(59953)); t91788; });
(void)({ const double t91789 = 0.8; set(c2_43147, NM(135), Value(t91789), SITE(59954)); t91789; });

(void)({ Value t91791 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_43152), Value(0.0)}), listed({Value((w_43152 + 4.0)), Value((-4.0))})}); f6395(t91791, ({ const Value t91790[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_43151, undefined, t91790, uint32_t(1)); }), c2_43147, X_43149, m3_43148, y_43150); });
(void)({ Value t91793 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_43152), Value(7.5)}), listed({Value(w_43152), Value(0.0)})}); f6395(t91793, ({ const Value t91792[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_43151, undefined, t91792, uint32_t(1)); }), c2_43147, X_43149, m3_43148, y_43150); });
(void)({ Value t91796 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_43152 - 2.0)), Value(11.5)}), listed({Value((w_43152 + 1.0)), Value(7.3)})}); f6395(t91796, (less(get(K_43144, NM(300), SITE(59955)), Value(0.3), 1) ? ({ const Value t91794[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43151, undefined, t91794, uint32_t(1)); }) : ({ const Value t91795[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_43151, undefined, t91795, uint32_t(1)); })), c2_43147, X_43149, m3_43148, y_43150); });
{ double f3_43159 = 0.0;
for (; (f3_43159 < 2.0); (f3_43159 = (f3_43159 + 1.0))) {
{ double e_43160 = 0.0;
for (; (e_43160 < 6.0); (e_43160 = (e_43160 + 1.0))) {
{
(void)({ const Value t91810 = ({ const Value t91799 = K_43144; ({ const Value t91800[] = {({ const Value t91801[] = {K_43144, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t91802 = get(K_43144, NM(190), SITE(59956)); ({ const Value t91803[] = {({ const Value t91804 = T4_43146; ({ const Value t91805[] = {Value(4.0), Value(({ double t91806 = (e_43160 * 2.0); (t91806 + f3_43159); }))}; invoke(t91804, NM(97), SITE(59957), t91805, uint32_t(2)); }); }), ({ const Value t91807 = T4_43146; ({ const Value t91808[] = {Value(14.0), Value(({ double t91809 = (e_43160 * 2.0); (t91809 + f3_43159); }))}; invoke(t91807, NM(97), SITE(59958), t91808, uint32_t(2)); }); })}; invoke(t91802, NM(231), SITE(59959), t91803, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91801, uint32_t(3)); })}; invoke(t91799, NM(188), SITE(59960), t91800, uint32_t(1)); }); }); set(c2_43147, NM(49), t91810, SITE(59961)); t91810; });
(void)({ const Value t91811 = c2_43147; ({ const Value t91812[] = {add(X_43149, Value(((1.4 + (e_43160 * 2.7)) * num(m3_43148)))), Value((num(y_43150) - ((2.6 + (f3_43159 * 3.2)) * num(m3_43148)))), Value(Jmax(1.0, (1.1 * num(m3_43148)))), Value(Jmax(1.0, (1.3 * num(m3_43148))))}; invoke(t91811, NM(235), SITE(59962), t91812, uint32_t(4)); }); });
if (less(m3_43148, Value(1.0), 1)) {
{
(void)({ const Value t91814 = ({ const Value t91813[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_43151, undefined, t91813, uint32_t(1)); }); set(c2_43147, NM(49), t91814, SITE(59963)); t91814; });
(void)({ const Value t91815 = c2_43147; ({ const Value t91816[] = {add(X_43149, Value(((0.9 + (e_43160 * 2.7)) * num(m3_43148)))), Value((num(y_43150) - ((2.6 + (f3_43159 * 3.2)) * num(m3_43148)))), Value((0.45 * num(m3_43148))), Value((1.3 * num(m3_43148)))}; invoke(t91815, NM(235), SITE(59964), t91816, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t91818 = ({ const Value t91817[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_43151, undefined, t91817, uint32_t(1)); }); set(c2_43147, NM(49), t91818, SITE(59965)); t91818; });
if (less(m3_43148, Value(0.7), 1)) {
(void)({ const Value t91819 = c2_43147; ({ const Value t91820[] = {add(X_43149, Value((7.9 * num(m3_43148)))), Value((num(y_43150) - (2.3 * num(m3_43148)))), Value((1.3 * num(m3_43148))), Value((2.3 * num(m3_43148)))}; invoke(t91819, NM(235), SITE(59966), t91820, uint32_t(4)); }); });
}
(void)({ Value t91821 = add(X_43149, Value(((w_43152 + 2.5) * num(m3_43148)))); f193(K_43144, t91821, y_43150, Value(Jmax(num(m3_43148), 0.8)), 8.0, get(i_43145, NM(72), SITE(59967))); });
return undefined;
}
// foot7 11360
double f6404(double X_43223, Value K_43193, Value z_43201) { 
return (num(({ const Value t92048 = get(K_43193, NM(62), SITE(60138)); ({ const Value t92049[] = {Value(X_43223), z_43201}; invoke(t92048, NM(6), SITE(60139), t92049, uint32_t(2)); }); })) - 1.0);
}
// function 14846
Value w6647(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45009 = c.fn->held_()[0];  Value K_45010 = c[0]; Value i_45011 = c[1]; Value T4_45012 = c[2]; 
if (truthy(({ const Value t97235[] = {K_45010, i_45011, get(i_45011, NM(74), SITE(63555))}; call(G.wet2_482, undefined, t97235, uint32_t(3)); }))) {
(void)({ const Value t97236 = G.sights2_436; const Value t97237 = element(t97236, k_45009); ({ const Value t97238[] = {K_45010, i_45011, T4_45012}; call(t97237, t97236, t97238, uint32_t(3)); }); });
}
return undefined;
}
// hashOf 17649
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45662 = c[0]; Value b_45663 = c[1]; 
return ({ const Value t98778[] = {Value(double(i32(num(a2_45662)) | i32(0.0))), Value(47.0), b_45663}; call(G.hash_29, undefined, t98778, uint32_t(3)); });
}
// function 19788
Value w6963(const Call& c) { (void)c;   const Value o_46416 = c.fn->held_()[0];  Value a2_46424 = c[0]; Value b_46425 = c[1]; 
return Value(({ double t100753 = std::fabs(({ Value t100751 = get(a2_46424, NM(81), SITE(66486)); (num(t100751) - num(get(o_46416, NM(81), SITE(66487)))); })); (t100753 - std::fabs(({ Value t100752 = get(b_46425, NM(81), SITE(66488)); (num(t100752) - num(get(o_46416, NM(81), SITE(66489)))); }))); }));
}
// spray 21780
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value t_47222 = c[0]; 
return made(SHAPE(566), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t103160[] = {Value((num(t_47222) * 2.0))}; call(G.sin2_668, undefined, t103160, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// toss 21794
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value t_47234 = c[0]; 
Value u_47235 = ({ const Value t103176[] = {t_47234, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_679, undefined, t103176, uint32_t(4)); });
return made(SHAPE(566), {({ const Value t103177[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_47235}; call(G.mid2_680, undefined, t103177, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_47235))))});
}
// iguanaReady 24978
Value w7223(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_764, NM(1220), SITE(69286)))) {
return undefined;
}
(void)({ const double t103588 = 1.0; set(G.IG_764, NM(1220), Value(t103588), SITE(69287)); t103588; });
(void)({ Value t103592 = G.IG_764; ({ const Value t103591 = ({ const Value t103589[] = {({ const Value t103590[] = {get(G.IG_764, NM(766), SITE(69288)), Value(0.5)}; call(G.smooth_703, undefined, t103590, uint32_t(2)); })}; call(G.P5_748, undefined, t103589, uint32_t(1)); }); set(t103592, NM(169), t103591, SITE(69289)); t103591; }); });
(void)({ Value t103596 = G.IG_764; ({ const Value t103595 = ({ const Value t103593[] = {({ const Value t103594[] = {get(G.IG_764, NM(515), SITE(69290)), Value(0.55)}; call(G.smooth_703, undefined, t103594, uint32_t(2)); })}; call(G.P5_748, undefined, t103593, uint32_t(1)); }); set(t103596, NM(155), t103595, SITE(69291)); t103595; }); });
(void)({ Value t103600 = G.IG_764; ({ const Value t103599 = ({ const Value t103597[] = {({ const Value t103598[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7224, "", 1, {}, 2)), Value(function(w7225, "", 1, {}, 2))}; call(G.spines_763, undefined, t103598, uint32_t(5)); })}; call(G.P5_748, undefined, t103597, uint32_t(1)); }); set(t103600, NM(779), t103599, SITE(69292)); t103599; }); });
Value s2_47481 = TX(26);
{ double i_47484 = 0.0;
for (; (i_47484 < 11.0); (i_47484 = (i_47484 + 1.0))) {
{
double X_47485 = ((-0.4) - (i_47484 * 0.076)); double w_47486 = (0.02 + (0.003 * Jmod(i_47484, 3.0)));
(void)(s2_47481 = ({ Value t103606 = s2_47481; add(t103606, glue({TX(2295), Value((X_47485 + w_47486)), TX(183), add(({ const Value t103602[] = {G.TOP2_760, Value((X_47485 + w_47486))}; call(G.at2_762, undefined, t103602, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47485 - (w_47486 * 0.7))), TX(183), add(({ const Value t103603[] = {G.TOP2_760, Value((X_47485 - (w_47486 * 0.7)))}; call(G.at2_762, undefined, t103603, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47485 - (w_47486 * 1.3))), TX(183), Value((num(({ const Value t103604[] = {G.LOW2_761, Value((X_47485 - (w_47486 * 1.3)))}; call(G.at2_762, undefined, t103604, uint32_t(2)); })) - 0.004)), TX(1751), Value((X_47485 + (w_47486 * 0.4))), TX(183), Value((num(({ const Value t103605[] = {G.LOW2_761, Value((X_47485 + (w_47486 * 0.4)))}; call(G.at2_762, undefined, t103605, uint32_t(2)); })) - 0.004)), TX(3407)})); }));
}
} }
(void)({ Value t103609 = G.IG_764; ({ const Value t103608 = ({ const Value t103607[] = {s2_47481}; call(G.P5_748, undefined, t103607, uint32_t(1)); }); set(t103609, NM(807), t103608, SITE(69293)); t103608; }); });
(void)(s2_47481 = TX(26));
for (Walk t103610(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t103610.next();) { Value X_47487 = t103610.now();
(void)(s2_47481 = ({ Value t103613 = s2_47481; add(t103613, glue({TX(2295), add(X_47487, Value(0.022)), TX(183), ({ const Value t103611[] = {G.TOP2_760, X_47487}; call(G.at2_762, undefined, t103611, uint32_t(2)); }), TX(1501), add(X_47487, Value(0.008)), TX(2456), add(X_47487, Value(0.012)), TX(6201), Value((num(X_47487) - 0.012)), TX(2456), Value((num(X_47487) - 0.02)), TX(183), ({ const Value t103612[] = {G.TOP2_760, X_47487}; call(G.at2_762, undefined, t103612, uint32_t(2)); }), TX(3407)})); }));
}
(void)({ Value t103616 = G.IG_764; ({ const Value t103615 = ({ const Value t103614[] = {s2_47481}; call(G.P5_748, undefined, t103614, uint32_t(1)); }); set(t103616, NM(808), t103615, SITE(69294)); t103615; }); });
return undefined;
}
// macaque 25319
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47498 = c[0]; Value x_47499 = c[1]; Value y_47500 = c[2]; Value m3_47501 = c[3]; Value o_47502 = c[4]; 
return f649(c2_47498, x_47499, y_47500, m3_47501, o_47502, get(G.KINDS3_758, NM(2610), SITE(69297)), 0.0);
}
// reach 25370
Value w7240(const Call& c) { (void)c;     Value q2_47523 = c[0]; 
Value x_47524 = Value(0.0); Value y_47525 = Value(0.0); double low9_47526 = 9.0;
double s2_47527 = std::sin((-num(get(q2_47523, NM(727), SITE(69328))))); double k_47528 = std::cos(num(get(q2_47523, NM(727), SITE(69329))));
for (Walk t103659(({ const Value t103661 = get(q2_47523, NM(155), SITE(69330)); ({ const Value t103662[] = {regex(TX(6205), "g")}; invoke(t103661, NM(2138), SITE(69331), t103662, uint32_t(1)); }); })); t103659.next();) { const Value t103660 = listOf(t103659.now()); Value t_47531 = element(t103660, 1.0); Value n3_47532 = element(t103660, 2.0);
{
Value v_47533 = ({ const Value t103666 = ({ const Value t103665 = ({ const Value t103663 = n3_47532; ({ const Value t103664[] = {regex(TX(6204), "g")}; invoke(t103663, NM(1014), SITE(69332), t103664, uint32_t(1)); }); }); truthy(t103665) ? t103665 : Value(array()); }); ({ const Value t103667[] = {global(NM(1012), SITE(69333))}; invoke(t103666, NM(41), SITE(69334), t103667, uint32_t(1)); }); });
if (equal(t_47531, TX(1748))) {
(void)(x_47524 = element(v_47533, 0.0));
} else {
if (equal(t_47531, TX(2393))) {
(void)(y_47525 = element(v_47533, 0.0));
} else {
{
(void)(x_47524 = element(v_47533, (num(lengthOf(v_47533, SITE(69335))) - 2.0)));
(void)(y_47525 = element(v_47533, (num(lengthOf(v_47533, SITE(69336))) - 1.0)));
}
}
}
(void)(low9_47526 = ({ double t103669 = low9_47526; Jmin(t103669, ({ double t103668 = (num(x_47524) * s2_47527); (t103668 + (num(y_47525) * k_47528)); })); }));
}
}
double need3_47529 = Jmax(0.0, (num(({ double t103670 = low9_47526; add(Value(t103670), element(get(q2_47523, NM(571), SITE(69337)), 1.0)); })) - 0.05)); double dip2_47530 = Jmin((0.07 * num(get(q2_47523, NM(401), SITE(69338)))), need3_47529);
(void)({ const double t103671 = Jmin(0.45, ((need3_47529 - dip2_47530) / Jmax(0.1, (-low9_47526)))); set(q2_47523, NM(123), Value(t103671), SITE(69339)); t103671; });
return Value(dip2_47530);
}
// ground 25719
Value w7252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47572 = c[0]; Value z_47573 = c[1]; Value side7_47574 = c[2]; 
return (less(side7_47574, Value(0.0), 0) ? ({ const Value t103740 = get(self, NM(62), SITE(69398)); ({ const Value t103741[] = {X_47572, z_47573}; invoke(t103740, NM(6), SITE(69399), t103741, uint32_t(2)); }); }) : ({ Value t103742 = get(self, NM(32), SITE(69400)); Value t103743 = get(self, NM(62), SITE(69401)); f679(t103742, t103743, X_47572, z_47573, get(self, NM(291), SITE(69402))); }));
}
// function 26097
Value w7310(const Call& c) { (void)c;   const Value q3_47814 = c.fn->held_()[0]; const double mid6_47807 = num(c.fn->held_()[1]); const Value T4_47813 = c.fn->held_()[2]; const double far6_47815 = num(c.fn->held_()[3]);  Value q4_47828 = c[0]; 
return listed({q4_47828, get(f7308(q4_47828, q3_47814, mid6_47807, T4_47813, far6_47815), NM(445), SITE(69784))});
}
// come 27116
Value w7383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_48038 = ((equal(get(get(self, NM(78), SITE(70444)), NM(9), SITE(70445)), TX(18)) || less(({ const Value t105117 = self; invoke(t105117, NM(97), SITE(70446), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1089) : TX(6199)); Value land_48039 = get(get(get(self, NM(32), SITE(70447)), NM(62), SITE(70448)), NM(555), SITE(70449)); Value g_48040 = ({ const Value t105118 = self; ({ const Value t105119[] = {made(SHAPE(233), {lane3_48038, element(({ const Value t105120[] = {({ const Value t105129 = ({ const Value t105128 = ({ const Value t105127 = ({ const Value t105126 = ({ Value t105122; t105122 = ({ const Value t105123 = get(get(self, NM(32), SITE(70450)), NM(62), SITE(70451)); const Value t105124 = get(t105123, NM(853), SITE(70452)); if (t105124.none()) goto L105121; ({ const Value t105125[] = {get(self, NM(32), SITE(70453)), get(get(self, NM(78), SITE(70454)), NM(81), SITE(70455))}; call(t105124, t105123, t105125, uint32_t(2)); }); }); L105121: t105122; }); !truthy(t105126) ? t105126 : get(land_48039, NM(1632), SITE(70456)); }); truthy(t105127) ? t105127 : get(land_48039, NM(1370), SITE(70457)); }); truthy(t105128) ? t105128 : G.KINDS4_888; }); ({ const Value t105130[] = {Value(function(w7384, "", 1, {}, 2))}; invoke(t105129, NM(4), SITE(70458), t105130, uint32_t(1)); }); }), ({ const Value t105131 = self; invoke(t105131, NM(97), SITE(70459), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105120, uint32_t(2)); }), 0.0)})}; invoke(t105118, NM(2622), SITE(70460), t105119, uint32_t(1)); }); });
if (truthy(g_48040)) {
(void)({ const bool t105133 = ({ const bool t105132 = true; set(g_48040, NM(474), Value(t105132), SITE(70461)); t105132; }); set(g_48040, NM(1313), Value(t105133), SITE(70462)); t105133; });
}
return g_48040;
}
// function 30478
Value w7475(const Call& c) { (void)c;   const Value Q_48370 = c.fn->held_()[0];  Value a2_48378 = c[0]; Value i_48379 = c[1]; 
return ({ const Value t106485 = Value(function(w7476, "", 0, {a2_48378, Q_48370, i_48379}, 0)); call(t106485, undefined, nullptr, uint32_t(0)); });
}
// moonFits 32913
Value w7586(const Call& c) { Globals& G = *now_; (void)c;     Value p_48685 = c[0]; Value N8_48686 = c[1]; 
return (truthy(get(N8_48686, NM(465), SITE(73187))) ? ({ const bool t108601 = !truthy(get(p_48685, NM(885), SITE(73174))); !t108601 ? Value(t108601) : ({ const Value t108600 = ({ const Value t108589 = get(p_48685, NM(291), SITE(73175)); truthy(t108589) ? t108589 : ({ Value t108586; t108586 = ({ const Value t108587 = get(p_48685, NM(868), SITE(73176)); if (t108587.none()) goto L108585; ({ const Value t108588[] = {TX(40)}; invoke(t108587, NM(241), SITE(73177), t108588, uint32_t(1)); }); }); L108585: t108586; }); }); truthy(t108600) ? t108600 : ({ const bool t108599 = (!truthy(get(p_48685, NM(868), SITE(73178))) && !truthy(({ const Value t108590 = G.AWAY_946; ({ const Value t108591[] = {get(p_48685, NM(1), SITE(73179))}; invoke(t108590, NM(10), SITE(73180), t108591, uint32_t(1)); }); }))); !t108599 ? Value(t108599) : ({ const bool t108598 = !truthy(({ Value t108593; t108593 = ({ const Value t108594 = get(p_48685, NM(917), SITE(73181)); if (t108594.none()) goto L108592; ({ const Value t108595[] = {TX(40)}; invoke(t108594, NM(241), SITE(73182), t108595, uint32_t(1)); }); }); L108592: t108593; })); t108598 ? Value(t108598) : ({ const Value t108596 = G.AIRY_945; ({ const Value t108597[] = {get(p_48685, NM(1), SITE(73183))}; invoke(t108596, NM(10), SITE(73184), t108597, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_48685, NM(291), SITE(73185))) && !truthy(get(p_48685, NM(465), SITE(73186))))));
}
// shop 33766
static Sleeper g7610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108855 = c[0]; if (t108855.undef()) t108855 = Value(12.0); Value secs_48791 = t108855; Value t108856 = c[1]; if (t108856.undef()) t108856 = Value(object()); Value o_48792 = t108856; 
Value P14_48793 = get(get(self, NM(839), SITE(73417)), NM(897), SITE(73418));
if (({ Value t108857 = get(P14_48793, NM(826), SITE(73419)); equal(t108857, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t108858 = self; ({ const Value t108859[] = {get(P14_48793, NM(826), SITE(73420)), get(G.Z2_981, NM(310), SITE(73421)), o_48792}; invoke(t108858, NM(886), SITE(73422), t108859, uint32_t(3)); }); })});
(void)({ const Value t108860 = get(self, NM(616), SITE(73423)); ({ const Value t108861[] = {TX(1117), Value((-20.0)), self}; invoke(t108860, NM(870), SITE(73424), t108861, uint32_t(3)); }); });
Value R3_48794 = get(get(self, NM(839), SITE(73425)), NM(392), SITE(73426));
if (truthy(R3_48794)) {
{
(void)(co_await Each{({ const Value t108862 = R3_48794; ({ const Value t108863[] = {self, secs_48791, o_48792}; invoke(t108862, NM(2619), SITE(73427), t108863, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108864 = self; ({ const Value t108865[] = {get(P14_48793, NM(826), SITE(73428)), get(G.Z2_981, NM(310), SITE(73429)), o_48792}; invoke(t108864, NM(886), SITE(73430), t108865, uint32_t(3)); }); })});
(void)({ const Value t108866 = get(self, NM(616), SITE(73431)); ({ const Value t108867[] = {TX(1117), Value((-22.0)), self}; invoke(t108866, NM(870), SITE(73432), t108867, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t108868 = true; set(self, NM(919), Value(t108868), SITE(73433)); t108868; });
(void)(co_await Each{({ const Value t108869 = get(self, NM(616), SITE(73434)); ({ const Value t108870[] = {secs_48791}; invoke(t108869, NM(822), SITE(73435), t108870, uint32_t(1)); }); })});
(void)({ const bool t108871 = false; set(self, NM(919), Value(t108871), SITE(73436)); t108871; });
(void)({ const Value t108872 = get(P14_48793, NM(826), SITE(73437)); set(self, NM(0), t108872, SITE(73438)); t108872; });
(void)({ const Value t108873 = get(G.Z2_981, NM(310), SITE(73439)); set(self, NM(74), t108873, SITE(73440)); t108873; });
co_return undefined;
}
Value w7610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34093
Value w7659(const Call& c) { (void)c;     Value q2_48921 = c[0]; 
return Value(!truthy(get(q2_48921, NM(825), SITE(73831))));
}
// play 34260
Value w7672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48986 = c[0]; Value spot6_48987 = c[1]; 
Value S37_48988 = ({ const Value t109590[] = {self, p_48986, spot6_48987}; construct(G.Scene_989, t109590, uint32_t(3)); });
(void)({ const Value t109591 = self; ({ const Value t109592[] = {S37_48988, ({ const Value t109593 = p_48986; ({ const Value t109594[] = {S37_48988}; invoke(t109593, NM(857), SITE(74072), t109594, uint32_t(1)); }); })}; invoke(t109591, NM(304), SITE(74073), t109592, uint32_t(2)); }); });
return S37_48988;
}
// like 34414
Value w7712(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49078 = c[0]; 
double h4_49079 = double(i32((num(({ const Value t109872 = get(get(self, NM(897), SITE(74352)), NM(72), SITE(74353)); truthy(t109872) ? t109872 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t109873(get(get(q2_49078, NM(571), SITE(74354)), NM(1), SITE(74355))); t109873.next();) { Value c2_49080 = t109873.now();
(void)(h4_49079 = Jimul(({ double t109876 = h4_49079; double(i32(t109876) ^ i32(num(({ const Value t109874 = c2_49080; ({ const Value t109875[] = {Value(0.0)}; invoke(t109874, NM(122), SITE(74356), t109875, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_49079) >> (u32(0.0) & 31)), 997.0));
}
// glider 35260
Value w7842(const Call& c) { (void)c;     Value c2_49848 = c[0]; Value x_49849 = c[1]; Value y_49850 = c[2]; Value m3_49851 = c[3]; Value d_49852 = c[4]; Value o_49853 = c[5]; 
double k_49854 = Jmax(num(m3_49851), 0.55);
(void)({ const Value t111198 = ({ const Value t111196 = o_49853; ({ const Value t111197[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t111196, NM(199), SITE(75269), t111197, uint32_t(1)); }); }); set(c2_49848, NM(49), t111198, SITE(75270)); t111198; });
(void)({ const Value t111199 = get(o_49853, NM(196), SITE(75271)); set(c2_49848, NM(131), t111199, SITE(75272)); t111199; });
(void)({ const double t111200 = 0.7; set(c2_49848, NM(135), Value(t111200), SITE(75273)); t111200; });
(void)({ const Value t111201 = c2_49848; invoke(t111201, NM(54), SITE(75274), nullptr, uint32_t(0)); });
(void)({ const Value t111202 = c2_49848; ({ const Value t111203[] = {x_49849, y_49850}; invoke(t111202, NM(153), SITE(75275), t111203, uint32_t(2)); }); });
(void)({ const Value t111204 = c2_49848; ({ const Value t111205[] = {Value((num(d_49852) * k_49854)), Value(k_49854)}; invoke(t111204, NM(128), SITE(75276), t111205, uint32_t(2)); }); });
(void)({ const Value t111206 = c2_49848; invoke(t111206, NM(132), SITE(75277), nullptr, uint32_t(0)); });
(void)({ const Value t111207 = c2_49848; ({ const Value t111208[] = {Value(3.2), Value(0.0)}; invoke(t111207, NM(139), SITE(75278), t111208, uint32_t(2)); }); });
(void)({ const Value t111209 = c2_49848; ({ const Value t111210[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t111209, NM(322), SITE(75279), t111210, uint32_t(4)); }); });
(void)({ const Value t111211 = c2_49848; ({ const Value t111212[] = {Value((-3.6)), Value((-0.1))}; invoke(t111211, NM(138), SITE(75280), t111212, uint32_t(2)); }); });
(void)({ const Value t111213 = c2_49848; ({ const Value t111214[] = {Value((-4.0)), Value((-1.3))}; invoke(t111213, NM(138), SITE(75281), t111214, uint32_t(2)); }); });
(void)({ const Value t111215 = c2_49848; ({ const Value t111216[] = {Value((-3.3)), Value((-1.3))}; invoke(t111215, NM(138), SITE(75282), t111216, uint32_t(2)); }); });
(void)({ const Value t111217 = c2_49848; ({ const Value t111218[] = {Value((-2.9)), Value(0.1)}; invoke(t111217, NM(138), SITE(75283), t111218, uint32_t(2)); }); });
(void)({ const Value t111219 = c2_49848; ({ const Value t111220[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t111219, NM(322), SITE(75284), t111220, uint32_t(4)); }); });
(void)({ const Value t111221 = c2_49848; invoke(t111221, NM(134), SITE(75285), nullptr, uint32_t(0)); });
(void)({ const Value t111222 = c2_49848; invoke(t111222, NM(132), SITE(75286), nullptr, uint32_t(0)); });
double w_49855 = (2.0 + (7.0 * num(({ const Value t111223 = get(o_49853, NM(335), SITE(75287)); truthy(t111223) ? t111223 : Value(0.15); }))));
(void)({ const Value t111224 = c2_49848; ({ const Value t111225[] = {Value(0.9), Value((-0.3))}; invoke(t111224, NM(139), SITE(75288), t111225, uint32_t(2)); }); });
(void)({ const Value t111226 = c2_49848; ({ const Value t111227[] = {Value((0.6 - (w_49855 * 0.15))), Value(((-0.3) - (w_49855 * 0.35)))}; invoke(t111226, NM(138), SITE(75289), t111227, uint32_t(2)); }); });
(void)({ const Value t111228 = c2_49848; ({ const Value t111229[] = {Value(0.0), Value((-0.2))}; invoke(t111228, NM(138), SITE(75290), t111229, uint32_t(2)); }); });
(void)({ const Value t111230 = c2_49848; ({ const Value t111231[] = {Value((0.2 + (w_49855 * 0.1))), Value((w_49855 * 0.28))}; invoke(t111230, NM(138), SITE(75291), t111231, uint32_t(2)); }); });
(void)({ const Value t111232 = c2_49848; invoke(t111232, NM(137), SITE(75292), nullptr, uint32_t(0)); });
(void)({ const Value t111233 = c2_49848; invoke(t111233, NM(134), SITE(75293), nullptr, uint32_t(0)); });
(void)({ const Value t111234 = c2_49848; invoke(t111234, NM(61), SITE(75294), nullptr, uint32_t(0)); });
return undefined;
}
// function 43268
Value w8045(const Call& c) { (void)c;   const Value k_50752 = c.fn->held_()[0];  Value v_50759 = c[0]; Value i_50760 = c[1]; 
return Value((num(v_50759) / num(element(get(k_50752, NM(255), SITE(76748)), i_50760))));
}
// earth 43513
Value w8093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51025 = c[0]; Value S03_51026 = c[1]; Value k_51027 = c[2]; Value throwN_51028 = c[3]; Value area5_51029 = c[4]; Value line8_51030 = c[5]; Value near11_51031 = c[6]; Value far6_51032 = c[7]; 
Value dirt2_51033 = Value(function(w8094, "dirt2", 1, {self}, 2));
(void)({ const Value t113771[] = {Value(1.1), Value(0.0), Value(function(w8095, "", 1, {S03_51026, dirt2_51033, area5_51029, j_51025, self}, 2))}; call(throwN_51028, undefined, t113771, uint32_t(3)); });
(void)({ const Value t113772[] = {Value(0.32), Value(1.0), Value(function(w8096, "", 1, {S03_51026, dirt2_51033, j_51025, line8_51030, self}, 2))}; call(throwN_51028, undefined, t113772, uint32_t(3)); });
(void)({ const Value t113773[] = {Value(1.6), Value(2.0), Value(function(w8097, "", 2, {S03_51026, near11_51031, far6_51032, dirt2_51033, area5_51029, j_51025, self}, 2))}; call(throwN_51028, undefined, t113773, uint32_t(3)); });
(void)({ const Value t113774[] = {Value(0.7), Value(3.0), Value(function(w8098, "", 1, {S03_51026, j_51025, dirt2_51033, area5_51029, self}, 2))}; call(throwN_51028, undefined, t113774, uint32_t(3)); });
return undefined;
}
// arc 44559
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51376 = c[0]; Value seed2_51377 = c[1]; Value ph_51378 = c[2]; 
Value r_51379 = ({ const Value t114294[] = {seed2_51377, Value(19.0)}; call(G.dice4_1202, undefined, t114294, uint32_t(2)); }); Value s2_51380 = ({ const Value t114295[] = {seed2_51377, Value(6.0)}; call(G.hash_29, undefined, t114295, uint32_t(2)); }); double mid6_51381 = (num(W6_51376) * num(({ const Value t114296[] = {Value(0.35), Value(0.65)}; call(r_51379, undefined, t114296, uint32_t(2)); }))); Value bow4_51382 = ({ const Value t114297[] = {Value(0.24), Value(0.36)}; call(r_51379, undefined, t114297, uint32_t(2)); }); Value tilt2_51383 = ({ const Value t114298[] = {Value((-0.1)), Value(0.1)}; call(r_51379, undefined, t114298, uint32_t(2)); }); Value steps3_51384 = ({ const Value t114299[] = {Value(2.2), Value(3.4)}; call(r_51379, undefined, t114299, uint32_t(2)); });
return Value(function(w8149, "", 2, {Value(mid6_51381), W6_51376, s2_51380, ph_51378, bow4_51382, tilt2_51383, steps3_51384}, 2));
}
// place2 44959
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value K_51788 = c[0]; 
double d_51789 = ({ Value t114790 = get(get(get(K_51788, NM(287), SITE(77060)), NM(222), SITE(77061)), NM(293), SITE(77062)); (num(t114790) - num(get(K_51788, NM(288), SITE(77063)))); });
(void)(d_51789 = ({ double t114793 = d_51789; (t114793 - ({ double t114792 = G.TAU24_1221; (t114792 * Jround(({ double t114791 = d_51789; (t114791 / G.TAU24_1221); }))); })); }));
Value q2_51790 = ({ const Value t114794[] = {Value(d_51789), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t114794, uint32_t(3)); }); Value round13_51791 = get(get(K_51788, NM(92), SITE(77064)), NM(40), SITE(77065));
return made(SHAPE(1397), {Value(d_51789), ({ Value t114798 = ({ Value t114796 = get(get(K_51788, NM(204), SITE(77066)), NM(0), SITE(77067)); add(t114796, Value((({ Value t114795 = get(K_51788, NM(264), SITE(77068)); (num(t114795) - num(get(get(K_51788, NM(204), SITE(77069)), NM(0), SITE(77070)))); }) / 2.0))); }); add(t114798, Value(({ Value t114797 = get(K_51788, NM(154), SITE(77071)); (num(t114797) * (truthy(round13_51791) ? d_51789 : std::tan(num(q2_51790)))); }))); }), Value(({ Value t114802 = get(K_51788, NM(574), SITE(77072)); (num(t114802) - ({ double t114801 = ({ Value t114800 = get(K_51788, NM(154), SITE(77073)); (num(t114800) * std::tan(num(({ const Value t114799[] = {get(get(get(K_51788, NM(287), SITE(77074)), NM(222), SITE(77075)), NM(290), SITE(77076)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t114799, uint32_t(3)); })))); }); (t114801 / (truthy(round13_51791) ? 1.0 : std::cos(num(q2_51790)))); })); })), Value((1.0 - num(({ const Value t114803[] = {Value(std::fabs(d_51789)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t114803, uint32_t(3)); }))))});
}
// function 47034
Value w8301(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_52329 = c.fn->held_()[0]; const Value h4_52328 = c.fn->held_()[1]; const Value X_52359 = c.fn->held_()[2]; const Value c2_52321 = c.fn->held_()[3]; const double side7_52339 = num(c.fn->held_()[4]); const Value P14_52326 = c.fn->held_()[5];   
Value f3_52360 = ({ const Value t116817[] = {st4_52329, Value((0.24 + (0.08 * num(({ const Value t116818[] = {add(Value(30.0), X_52359)}; call(h4_52328, undefined, t116818, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t116819[] = {add(Value(30.0), X_52359)}; call(h4_52328, undefined, t116819, uint32_t(1)); })))))}; call(G.ease_28, undefined, t116817, uint32_t(3)); });
(void)({ const Value t116820 = c2_52321; ({ const Value t116821[] = {Value(((side7_52339 * num(f3_52360)) * 1.5))}; invoke(t116820, NM(526), SITE(78912), t116821, uint32_t(1)); }); });
(void)({ const Value t116822 = c2_52321; ({ const Value t116823[] = {Value(0.0), Value((num(f3_52360) * 0.2))}; invoke(t116822, NM(153), SITE(78913), t116823, uint32_t(2)); }); });
(void)({ const Value t116824 = c2_52321; ({ const Value t116825[] = {Value((less(X_52359, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t116824, NM(128), SITE(78914), t116825, uint32_t(2)); }); });
(void)({ const Value t116826 = self; ({ const Value t116827[] = {c2_52321, ({ const Value t116828[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_52326, undefined, t116828, uint32_t(1)); }), Value(0.0)}; invoke(t116826, NM(512), SITE(78915), t116827, uint32_t(3)); }); });
return undefined;
}
// function 47324
Value w8323(const Call& c) { (void)c;   const Value time_52452 = c.fn->held_()[0];  Value e_52458 = c[0]; 
return Value((({ double t117262 = (num(time_52452) - num(get(e_52458, NM(1145), SITE(79269)))); less(Value(t117262), get(e_52458, NM(798), SITE(79270)), 0); }) && less(time_52452, get(e_52458, NM(1145), SITE(79271)), 3)));
}
// function 47429
Value w8335(const Call& c) { (void)c;   const double d_52541 = num(c.fn->held_()[0]); const double k_52542 = num(c.fn->held_()[1]); const double m3_52514 = num(c.fn->held_()[2]); const Value K_52504 = c.fn->held_()[3]; const Value q2_52505 = c.fn->held_()[4]; const Value time_52511 = c.fn->held_()[5]; const Value z_52513 = c.fn->held_()[6]; const double slim2_52520 = num(c.fn->held_()[7]); const double H5_52516 = num(c.fn->held_()[8]); const double tip2_52519 = num(c.fn->held_()[9]); const Value G14_52515 = c.fn->held_()[10];  Value h4_52543 = c[0]; 
return listed({({ Value t117502 = f8330(h4_52543, K_52504, q2_52505, time_52511, z_52513); add(t117502, Value((((d_52541 * k_52542) * f8332(h4_52543, q2_52505, slim2_52520, H5_52516, time_52511, tip2_52519)) * m3_52514))); }), f8331(h4_52543, K_52504, G14_52515, z_52513)});
}
// step 48859
Value w8436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_53567 = c[0]; Value s2_53568 = c[1]; Value time_53569 = c[2]; 
double dt_53570 = (num(time_53569) - num(get(self, NM(93), SITE(80795))));
if ((((dt_53570 < 0.0) || (dt_53570 > 2.0)) || (std::fabs((num(s2_53568) - num(get(self, NM(81), SITE(80796))))) > 200.0))) {
(void)({ const Value t119219 = bore_53567; set(self, NM(100), t119219, SITE(80797)); t119219; });
}
(void)({ const Value t119220 = time_53569; set(self, NM(93), t119220, SITE(80798)); t119220; });
(void)({ const Value t119221 = s2_53568; set(self, NM(81), t119221, SITE(80799)); t119221; });
(void)({ const Value t119222 = self; const Value t119224 = get(t119222, NM(100), SITE(80800)); const Value t119225 = add(t119224, Value(({ double t119226 = (num(bore_53567) - num(get(self, NM(100), SITE(80801)))); (t119226 * (1.0 - std::exp(((-dt_53570) / (less(bore_53567, get(self, NM(100), SITE(80802)), 0) ? 0.75 : 0.55))))); }))); set(t119222, NM(100), t119225, SITE(80803)); t119225; });
return Value((num(get(self, NM(100), SITE(80804))) - num(bore_53567)));
}
// tan 49485
Value w8471(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53744 = c.fn->held_()[0]; const Value H5_53750 = c.fn->held_()[1];  Value q2_53753 = c[0]; 
return Value(((num(({ const Value t119723 = self; ({ const Value t119724[] = {get(i_53744, NM(81), SITE(81220)), q2_53753}; invoke(t119723, NM(6), SITE(81221), t119724, uint32_t(2)); }); })) - num(H5_53750)) / num(q2_53753)));
}
// firBig 49594
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53823 = c[0]; 
Value l_53824 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_53825 = Value(array()); double n3_53826 = (8.0 + double(i32((num(({ const Value t119829[] = {s2_53823, Value(1.0)}; call(G.hash_29, undefined, t119829, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_53827 = (0.17 + (0.06 * num(({ const Value t119830[] = {s2_53823, Value(2.0)}; call(G.hash_29, undefined, t119830, uint32_t(2)); }))));
(void)({ const Value t119831 = Value(array()); set(l_53824, NM(201), t119831, SITE(81285)); t119831; });
{ double i_53833 = 0.0;
for (; (i_53833 < n3_53826); (i_53833 = (i_53833 + 1.0))) {
{
const Value t119833 = listOf(f8481(i_53833, 3.0, n3_53826, w_53827, s2_53823)); Value q2_53834 = element(t119833, 0.0); Value y_53835 = element(t119833, 1.0); double g_53836 = (0.93 / n3_53826);
(void)({ const Value t119834 = l_53824; ({ const Value t119835[] = {listed({Value(((-num(q2_53834)) * 0.9)), add(y_53835, Value(0.012))}), listed({Value((-num(q2_53834))), Value((num(y_53835) - 0.006))}), listed({Value(((-num(q2_53834)) * 0.62)), add(y_53835, Value((g_53836 * 0.34)))}), listed({Value(((-num(q2_53834)) * 0.44)), add(y_53835, Value((g_53836 * 0.62)))})}; invoke(t119834, NM(5), SITE(81286), t119835, uint32_t(4)); }); });
if (truthy(i_53833)) {
(void)({ const Value t119836 = get(l_53824, NM(201), SITE(81287)); ({ const Value t119837[] = {listed({listed({Value(((-num(q2_53834)) * 0.98)), add(y_53835, Value(0.002))}), listed({Value(((-num(q2_53834)) * 0.6)), add(y_53835, Value((g_53836 * 0.36)))}), listed({Value(((-num(q2_53834)) * 0.12)), add(y_53835, Value((g_53836 * 0.5)))}), listed({Value(((-num(q2_53834)) * 0.3)), add(y_53835, Value((g_53836 * 0.16)))})})}; invoke(t119836, NM(5), SITE(81288), t119837, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119838 = l_53824; ({ const Value t119839[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119838, NM(5), SITE(81289), t119839, uint32_t(1)); }); });
{ double i_53837 = (n3_53826 - 1.0);
for (; (i_53837 >= 0.0); (i_53837 = (i_53837 - 1.0))) {
{
const Value t119841 = listOf(f8481(i_53837, 4.0, n3_53826, w_53827, s2_53823)); Value q2_53838 = element(t119841, 0.0); Value y_53839 = element(t119841, 1.0); double g_53840 = (0.93 / n3_53826);
(void)({ const Value t119842 = l_53824; ({ const Value t119843[] = {listed({Value((num(q2_53838) * 0.44)), add(y_53839, Value((g_53840 * 0.62)))}), listed({Value((num(q2_53838) * 0.62)), add(y_53839, Value((g_53840 * 0.34)))}), listed({q2_53838, Value((num(y_53839) - 0.006))}), listed({Value((num(q2_53838) * 0.9)), add(y_53839, Value(0.012))})}; invoke(t119842, NM(5), SITE(81290), t119843, uint32_t(4)); }); });
if (truthy(i_53837)) {
(void)({ const Value t119844 = get(l_53824, NM(201), SITE(81291)); ({ const Value t119845[] = {listed({listed({Value((num(q2_53838) * 0.98)), add(y_53839, Value(0.002))}), listed({Value((num(q2_53838) * 0.6)), add(y_53839, Value((g_53840 * 0.36)))}), listed({Value((num(q2_53838) * 0.06)), add(y_53839, Value((g_53840 * 0.5)))}), listed({Value((num(q2_53838) * 0.34)), add(y_53839, Value((g_53840 * 0.16)))})})}; invoke(t119844, NM(5), SITE(81292), t119845, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119846 = l_53824; ({ const Value t119847[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t119846, NM(5), SITE(81293), t119847, uint32_t(2)); }); });
(void)({ const Value t119848 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_53824, NM(185), t119848, SITE(81294)); t119848; });
(void)({ R3_53825; undefined; });
return l_53824;
}
// spiky 49662
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value x_53876 = c[0]; Value y_53877 = c[1]; Value r_53878 = c[2]; Value s2_53879 = c[3]; Value t119898 = c[4]; if (t119898.undef()) t119898 = Value(9.0); Value n3_53880 = t119898; 
Value l_53881 = Value(array());
{ double i_53882 = 0.0;
for (; ({ double t119900 = i_53882; (t119900 < (num(n3_53880) * 2.0)); }); (i_53882 = (i_53882 + 1.0))) {
{
double a2_53883 = ((i_53882 / num(n3_53880)) * M_PI); double q2_53884 = (truthy(double(i32(i_53882) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t119901[] = {s2_53879, Value(i_53882)}; call(G.hash_29, undefined, t119901, uint32_t(2)); })))));
(void)({ const Value t119902 = l_53881; ({ const Value t119903[] = {listed({add(x_53876, Value(((std::cos(a2_53883) * num(r_53878)) * q2_53884))), add(y_53877, Value(((std::sin(a2_53883) * num(r_53878)) * q2_53884)))})}; invoke(t119902, NM(5), SITE(81310), t119903, uint32_t(1)); }); });
}
} }
return l_53881;
}
// afloat2 53824
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value K_54014 = c[0]; Value i_54015 = c[1]; Value T4_54016 = c[2]; Value v_54017 = c[3]; Value way2_54018 = c[4]; Value t120186 = c[5]; if (t120186.undef()) t120186 = get(i_54015, NM(74), SITE(81461)); Value z_54019 = t120186; 
Value R3_54020 = ({ const Value t120187[] = {K_54014}; call(G.river3_1442, undefined, t120187, uint32_t(1)); });
if (!truthy(R3_54020)) {
return null;
}
double dir_54021 = (less(({ const Value t120188 = T4_54016; ({ const Value t120189[] = {Value(2.0)}; invoke(t120188, NM(97), SITE(81462), t120189, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54022 = ({ Value t120193 = get(i_54015, NM(81), SITE(81463)); add(t120193, (truthy(v_54017) ? ({ const Value t120190[] = {K_54014, way2_54018, v_54017, ({ const Value t120191 = T4_54016; ({ const Value t120192[] = {Value(3.0)}; invoke(t120191, NM(97), SITE(81464), t120192, uint32_t(1)); }); }), Value(dir_54021)}; call(G.run_268, undefined, t120190, uint32_t(5)); }) : Value(0.0))); }); Value deep4_54023 = ({ const Value t120194[] = {Value(({ Value t120197 = get(R3_54020, NM(395), SITE(81465)); (num(t120197) - num(({ const Value t120195 = get(K_54014, NM(62), SITE(81466)); ({ const Value t120196[] = {x_54022, z_54019}; invoke(t120195, NM(6), SITE(81467), t120196, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t120194, uint32_t(3)); }); double m3_54024 = ({ Value t120198 = get(K_54014, NM(154), SITE(81468)); (num(t120198) / num(add(z_54019, get(K_54014, NM(249), SITE(81469))))); }); Value X_54025 = ({ const Value t120199 = K_54014; ({ const Value t120200[] = {x_54022, z_54019}; invoke(t120199, NM(260), SITE(81470), t120200, uint32_t(2)); }); });
if (less(deep4_54023, Value(0.03), 0)) {
return null;
}
(void)({ const Value t120201 = get(K_54014, NM(99), SITE(81471)); const Value t120203 = get(t120201, NM(151), SITE(81472)); const double t120204 = (num(t120203) * num(deep4_54023)); set(t120201, NM(151), Value(t120204), SITE(81473)); t120204; });
return made(SHAPE(1436), {Value(dir_54021), X_54025, Value(m3_54024), ({ Obj* t120205 = object(4); copyInto(t120205, T4_54016); t120205->put(NM(76), X_54025); t120205->put(NM(33), ({ const Value t120206 = K_54014; ({ const Value t120207[] = {get(R3_54020, NM(395), SITE(81474)), z_54019}; invoke(t120206, NM(261), SITE(81475), t120207, uint32_t(2)); }); })); t120205->put(NM(191), Value(m3_54024)); Value{t120205}; })});
}
// crag 55064
Value w8644(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54816 = c[0]; Value X_54817 = c[1]; Value z_54818 = c[2]; 
return ({ const Value t122381[] = {({ Value t122384 = ({ const Value t122382[] = {sd_54816, Value((1660.0 + double(i32((num(z_54818) / 700.0)) | i32(0.0)))), Value((num(X_54817) / ((num(z_54818) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t122382, uint32_t(3)); }); add(t122384, Value((0.12 * num(({ const Value t122383[] = {sd_54816, Value(1661.0), Value((num(X_54817) / ((num(z_54818) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t122383, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t122381, uint32_t(3)); });
}
// sign2 55282
Value w8675(const Call& c) { (void)c;     Value K_54978 = c[0]; Value P14_54979 = c[1]; Value t_54980 = c[2]; Value w_54981 = c[3]; Value b_54982 = c[4]; Value t122647 = c[5]; if (t122647.undef()) t122647 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_54983 = t122647; 
const Value t122648 = K_54978; needObject(t122648); Value c2_54984 = get(t122648, NM(99), SITE(82949));
(void)({ const Value t122651 = ({ const Value t122649 = K_54978; ({ const Value t122650[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_54979, NM(191), SITE(82950))))))), Value(700.0)}; invoke(t122649, NM(247), SITE(82951), t122650, uint32_t(2)); }); }); set(c2_54984, NM(48), t122651, SITE(82952)); t122651; });
Value W6_54985 = add(get(({ const Value t122652 = c2_54984; ({ const Value t122653[] = {t_54980}; invoke(t122652, NM(50), SITE(82953), t122653, uint32_t(1)); }); }), NM(51), SITE(82954)), Value(6.0));
if (less(W6_54985, Value((num(w_54981) * num(get(P14_54979, NM(191), SITE(82955))))), 1)) {
return undefined;
}
(void)({ const Value t122654 = P14_54979; ({ const Value t122655[] = {Value(({ double t122656 = (num(w_54981) / 2.0); (t122656 - ((num(W6_54985) / num(get(P14_54979, NM(191), SITE(82956)))) / 2.0)); })), b_54982, Value((num(W6_54985) / num(get(P14_54979, NM(191), SITE(82957))))), Value(Jmax(0.95, (9.0 / num(get(P14_54979, NM(191), SITE(82958)))))), q2_54983, Value(false)}; invoke(t122654, NM(204), SITE(82959), t122655, uint32_t(6)); }); });
(void)({ const Value t122660 = ({ const Value t122657 = K_54978; ({ const Value t122658[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t122659 = (0.55 + (0.4 * num(get(get(K_54978, NM(190), SITE(82960)), NM(223), SITE(82961))))); (t122659 + (0.3 * num(get(get(K_54978, NM(190), SITE(82962)), NM(179), SITE(82963))))); }))}; invoke(t122657, NM(188), SITE(82964), t122658, uint32_t(2)); }); }); set(c2_54984, NM(49), t122660, SITE(82965)); t122660; });
(void)({ const Value t122661 = TX(34); set(c2_54984, NM(52), t122661, SITE(82966)); t122661; });
(void)({ const Value t122662 = c2_54984; ({ const Value t122663[] = {t_54980, ({ const Value t122664 = P14_54979; ({ const Value t122665[] = {Value((num(w_54981) / 2.0))}; invoke(t122664, NM(76), SITE(82967), t122665, uint32_t(1)); }); }), ({ const Value t122666 = P14_54979; ({ const Value t122667[] = {add(b_54982, Value(0.16))}; invoke(t122666, NM(198), SITE(82968), t122667, uint32_t(1)); }); })}; invoke(t122662, NM(53), SITE(82969), t122663, uint32_t(3)); }); });
(void)({ const Value t122668 = TX(35); set(c2_54984, NM(52), t122668, SITE(82970)); t122668; });
return undefined;
}
// snowy4 56153
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value e_55367 = c[0]; 
return ({ const Value t123454 = ({ const Value t123452[] = {e_55367}; call(G.cold_1545, undefined, t123452, uint32_t(1)); }); !truthy(t123454) ? t123454 : ({ const Value t123453[] = {e_55367}; call(G.day3_1546, undefined, t123453, uint32_t(1)); }); });
}
// firs 56161
Value w8773(const Call& c) { (void)c;     Value r_55384 = c[0]; Value d_55385 = c[1]; Value H5_55386 = c[2]; 
return (less(H5_55386, Value(1650.0), 1) ? (less(r_55384, Value(0.42), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55384, Value(0.6), 0) ? listed({TX(90), Value(7.0), Value(14.0)}) : (less(r_55384, Value(0.8), 0) ? listed({TX(6587), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)})))) : (less(r_55384, Value(0.6), 0) ? listed({TX(90), Value(12.0), Value(26.0)}) : (less(r_55384, Value(0.8), 0) ? listed({TX(1629), Value(12.0), Value(24.0)}) : (less(r_55384, Value(0.87), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : (less(r_55384, Value(0.92), 0) ? listed({TX(77), Value(1.2), Value(3.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))))));
}
// rock 56186
Value w8775(const Call& c) { (void)c;     Value r_55388 = c[0]; 
return (less(r_55388, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_55388, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// room 56458
Value w8789(const Call& c) { (void)c;      
return made(SHAPE(1465), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(79)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 56539
Value w8795(const Call& c) { (void)c;   const Value dx_55448 = c.fn->held_()[0];  Value __55449 = c[0]; Value k_55450 = c[1]; Value a2_55451 = c[2]; 
Value n3_55452 = ({ const Value t123655 = ({ const Value t123654 = ({ const Value t123652 = a2_55451; ({ const Value t123653[] = {regex(TX(6204), "g")}; invoke(t123652, NM(1014), SITE(83593), t123653, uint32_t(1)); }); }); truthy(t123654) ? t123654 : Value(array()); }); ({ const Value t123656[] = {global(NM(1012), SITE(83594))}; invoke(t123655, NM(41), SITE(83595), t123656, uint32_t(1)); }); });
(void)({ const Value t123657 = n3_55452; ({ const Value t123658[] = {Value(function(w8796, "", 2, {k_55450, dx_55448, n3_55452}, 2))}; invoke(t123657, NM(12), SITE(83596), t123658, uint32_t(1)); }); });
return add(k_55450, ({ const Value t123659 = n3_55452; ({ const Value t123660[] = {TX(183)}; invoke(t123659, NM(42), SITE(83597), t123660, uint32_t(1)); }); }));
}
// sunSide 56921
Value w8845(const Call& c) { (void)c;     Value K_55654 = c[0]; 
double d_55655 = ({ Value t123959 = get(get(get(K_55654, NM(287), SITE(83730)), NM(222), SITE(83731)), NM(293), SITE(83732)); (num(t123959) - (num(({ const Value t123957 = get(K_55654, NM(90), SITE(83733)); ({ const Value t123958[] = {get(K_55654, NM(81), SITE(83734))}; invoke(t123957, NM(384), SITE(83735), t123958, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_55655) >= 0.0) ? 1.0 : (-1.0)));
}
// function 60813
Value w9154(const Call& c) { (void)c;     Value a2_57224 = c[0]; 
return listed({listed({a2_57224, Value(0.0)}), listed({a2_57224, Value(12.0)})});
}
// y 61358
Value f9203(double a2_57541) { Globals& G = *now_; 
return ((a2_57541 < 0.0) ? ({ const Value t128959[] = {Value(0.0), Value(36.0), ({ const Value t128960[] = {Value(a2_57541), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t128960, uint32_t(3)); })}; call(G.mix_26, undefined, t128959, uint32_t(3)); }) : ({ const Value t128961[] = {Value(38.0), Value(0.0), ({ const Value t128962[] = {Value(a2_57541), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t128962, uint32_t(3)); })}; call(G.mix_26, undefined, t128961, uint32_t(3)); }));
}
// balloons 62018
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_57992 = c[0]; Value q2_57993 = c[1]; Value T4_57994 = c[2]; 
Value h0_57995 = get(K_57992, NM(68), SITE(87534)); double calm2_57996 = ({ double t130056 = ({ Value t130052 = ({ const Value t130050[] = {h0_57995, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t130050, uint32_t(3)); }); (num(t130052) * (1.0 - num(({ const Value t130051[] = {h0_57995, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t130051, uint32_t(3)); })))); }); (t130056 + ({ Value t130055 = ({ const Value t130053[] = {h0_57995, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t130053, uint32_t(3)); }); (num(t130055) * (1.0 - num(({ const Value t130054[] = {h0_57995, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t130054, uint32_t(3)); })))); })); });
if ((calm2_57996 < 0.03)) {
return undefined;
}
(void)({ const Value t130057 = get(K_57992, NM(99), SITE(87535)); const Value t130059 = get(t130057, NM(151), SITE(87536)); const double t130060 = (num(t130059) * calm2_57996); set(t130057, NM(151), Value(t130060), SITE(87537)); t130060; });
Value P14_57997 = f89(K_57992, T4_57994, undefined); Value t_57998 = get(K_57992, NM(94), SITE(87538));
{ Box* e_57999 = box(Value(0.0));
for (bool t130061 = false;; t130061 = true) { if (t130061) { e_57999 = box(e_57999->v); (e_57999->v = Value((num(e_57999->v) + 1.0)));
 } if (!less(e_57999->v, Value(6.0), 0)) break;
{
double a2_58001 = ({ double t130063 = ((-110.0) + (220.0 * num(f9285(1.0, q2_57993, e_57999)))); (t130063 + (9.0 * std::sin(num(({ double t130062 = (num(t_57998) * 0.03); add(Value(t130062), e_57999->v); }))))); }); double b_58002 = ({ double t130065 = (22.0 + (70.0 * num(f9285(2.0, q2_57993, e_57999)))); (t130065 + (3.0 * std::sin(({ double t130064 = (num(t_57998) * 0.08); (t130064 + (num(e_57999->v) * 2.0)); })))); }); double r_58003 = (7.6 + (2.0 * num(f9285(3.0, q2_57993, e_57999)))); Value c1_58004 = ({ Value t130066 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t130066, e_57999->v); }); Value c2_58005 = ({ Value t130067 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t130067, Jmod(num(e_57999->v), 3.0)); });
Value L2_58006 = Value(array());
{ double k_58009 = 0.0;
for (; (k_58009 <= 14.0); (k_58009 = (k_58009 + 1.0))) {
{
double u_58010 = ((-0.62) + (((M_PI + 1.24) * k_58009) / 14.0));
(void)({ const Value t130069 = L2_58006; ({ const Value t130070[] = {listed({Value((a2_58001 + (r_58003 * std::cos(u_58010)))), Value((b_58002 + ((r_58003 * 1.04) * std::sin(u_58010))))})}; invoke(t130069, NM(5), SITE(87539), t130070, uint32_t(1)); }); });
}
} }
(void)({ const Value t130071 = L2_58006; ({ const Value t130072[] = {listed({Value((a2_58001 - (r_58003 * 0.16))), Value((b_58002 - (r_58003 * 1.28)))}), listed({Value((a2_58001 + (r_58003 * 0.16))), Value((b_58002 - (r_58003 * 1.28)))})}; invoke(t130071, NM(5), SITE(87540), t130072, uint32_t(2)); }); });
(void)({ const Value t130073 = P14_57997; ({ const Value t130074[] = {L2_58006, c1_58004}; invoke(t130073, NM(203), SITE(87541), t130074, uint32_t(2)); }); });
(void)({ const Value t130075 = P14_57997; ({ const Value t130076[] = {listed({listed({Value((a2_58001 - (r_58003 * 0.36))), Value((b_58002 + (r_58003 * 0.96)))}), listed({Value((a2_58001 + (r_58003 * 0.36))), Value((b_58002 + (r_58003 * 0.96)))}), listed({Value((a2_58001 + (r_58003 * 0.44))), Value(b_58002)}), listed({Value((a2_58001 + (r_58003 * 0.08))), Value((b_58002 - (r_58003 * 1.26)))}), listed({Value((a2_58001 - (r_58003 * 0.08))), Value((b_58002 - (r_58003 * 1.26)))}), listed({Value((a2_58001 - (r_58003 * 0.44))), Value(b_58002)})}), c2_58005, Value(false)}; invoke(t130075, NM(203), SITE(87542), t130076, uint32_t(3)); }); });
(void)({ const Value t130077 = P14_57997; ({ const Value t130078[] = {listed({listed({Value((a2_58001 + (r_58003 * 0.4))), Value((b_58002 + (r_58003 * 0.9)))}), listed({Value((a2_58001 + r_58003)), Value(b_58002)}), listed({Value((a2_58001 + (r_58003 * 0.7))), Value((b_58002 - (r_58003 * 0.6)))}), listed({Value((a2_58001 + (r_58003 * 0.16))), Value((b_58002 - (r_58003 * 1.28)))}), listed({Value((a2_58001 + (r_58003 * 0.7))), Value(b_58002)})}), Value(0.16)}; invoke(t130077, NM(210), SITE(87543), t130078, uint32_t(2)); }); });
(void)({ const Value t130079 = P14_57997; ({ const Value t130080[] = {listed({listed({listed({Value((a2_58001 - 0.8)), Value((b_58002 - (r_58003 * 1.26)))}), listed({Value((a2_58001 - 0.6)), Value((b_58002 - (r_58003 * 1.7)))})}), listed({listed({Value((a2_58001 + 0.8)), Value((b_58002 - (r_58003 * 1.26)))}), listed({Value((a2_58001 + 0.6)), Value((b_58002 - (r_58003 * 1.7)))})})}), get(P14_57997, NM(196), SITE(87544)), Value(0.7)}; invoke(t130079, NM(205), SITE(87545), t130080, uint32_t(3)); }); });
(void)({ const Value t130081 = P14_57997; ({ const Value t130082[] = {Value((a2_58001 - 0.8)), Value(((b_58002 - (r_58003 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t130081, NM(204), SITE(87546), t130082, uint32_t(5)); }); });
double on13_58007 = (Jmax(0.0, (std::sin(({ double t130083 = (num(t_57998) * 0.5); (t130083 + (num(e_57999->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_58007 > 0.02)) {
(void)({ const Value t130084 = P14_57997; ({ const Value t130085[] = {Value(a2_58001), Value((b_58002 - (r_58003 * 1.1))), Value((r_58003 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_58007) * (0.4 + (0.6 * num(get(get(K_57992, NM(190), SITE(87547)), NM(179), SITE(87548)))))))}; invoke(t130084, NM(219), SITE(87549), t130085, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// skaters 62168
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58077 = c[0]; Value q2_58078 = c[1]; Value T4_58079 = c[2]; 
Value P14_58080 = f89(K_58077, T4_58079, undefined);
for (Walk t130252(listed({Value((-1.0)), Value(1.0)})); t130252.next();) { Value d_58082 = t130252.now();
(void)({ const Value t130253 = P14_58080; ({ const Value t130254[] = {({ const Value t130255 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t130256[] = {Value(function(w9299, "", 1, {d_58082}, 2))}; invoke(t130255, NM(41), SITE(87669), t130256, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t130253, NM(203), SITE(87670), t130254, uint32_t(2)); }); });
}
Value g_58081 = ({ const Value t130257[] = {K_58077, Value(2.1), Value(2.4), ({ const Value t130258 = T4_58079; ({ const Value t130259[] = {Value(1.0)}; invoke(t130258, NM(97), SITE(87671), t130259, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130257, uint32_t(4)); });
(void)({ const Value t130260 = P14_58080; ({ const Value t130261[] = {listed({listed({listed({Value((num(get(g_58081, NM(0), SITE(87672))) - 0.4)), Value(0.14)}), listed({add(get(g_58081, NM(0), SITE(87673)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_58079, NM(191), SITE(87674))))))}; invoke(t130260, NM(205), SITE(87675), t130261, uint32_t(3)); }); });
for (Walk t130262(listed({Value((-0.24)), Value(0.24)})); t130262.next();) { Value a2_58085 = t130262.now();
(void)({ const Value t130263 = P14_58080; ({ const Value t130264[] = {add(get(g_58081, NM(0), SITE(87676)), a2_58085), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t130263, NM(207), SITE(87677), t130264, uint32_t(5)); }); });
}
(void)({ const Value t130265[] = {K_58077, get(q2_58078, NM(74), SITE(87678)), ({ const Value t130266 = P14_58080; ({ const Value t130267[] = {get(g_58081, NM(0), SITE(87679))}; invoke(t130266, NM(76), SITE(87680), t130267, uint32_t(1)); }); }), ({ const Value t130268 = P14_58080; ({ const Value t130269[] = {Value(0.15)}; invoke(t130268, NM(198), SITE(87681), t130269, uint32_t(1)); }); }), get(q2_58078, NM(78), SITE(87682)), made(SHAPE(1529), {({ const Value t130270 = get(g_58081, NM(85), SITE(87683)); truthy(t130270) ? t130270 : Value(1.0); }), Value(0.88), Value(4.0), TX(2184), TX(985)})}; call(G.manAt_1744, undefined, t130265, uint32_t(6)); });
(void)({ const Value t130271[] = {K_58077, q2_58078, Value(5.6), made(SHAPE(1530), {Value((-1.0)), Value(0.85), TX(847)}), Value(1.0)}; call(G.one4_1743, undefined, t130271, uint32_t(5)); });
(void)({ const Value t130272[] = {K_58077, q2_58078, Value((-5.4)), made(SHAPE(1524), {Value(1.0), Value(0.86), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130272, uint32_t(5)); });
return undefined;
}
// r 62828
Value w9376(const Call& c) { (void)c;   const Value d_58503 = c.fn->held_()[0];   
return Value((less(d_58503, Value(0.0), 1) ? 0.0 : 0.9));
}
// raftcamp 63502
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value K_58936 = c[0]; Value i_58937 = c[1]; Value T4_58938 = c[2]; 
Value P14_58939 = ({ const Value t132545[] = {K_58936, ({ const Value t132546[] = {K_58936, i_58937, T4_58938}; call(G.atRoad_1761, undefined, t132546, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132545, uint32_t(2)); });
{
Value G14_58944 = get(({ Value t132549 = get(K_58936, NM(344), SITE(89046)); element(t132549, get(({ const Value t132547 = get(K_58936, NM(90), SITE(89047)); ({ const Value t132548[] = {get(i_58937, NM(81), SITE(89048)), Value(12.0)}; invoke(t132547, NM(6), SITE(89049), t132548, uint32_t(2)); }); }), NM(348), SITE(89050))); }), NM(336), SITE(89051));
(void)({ const Value t132550 = P14_58939; ({ const Value t132551[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t132552 = K_58936; ({ const Value t132553[] = {({ const Value t132554 = K_58936; ({ const Value t132555[] = {Value(0.0), ({ const Value t132556 = get(K_58936, NM(190), SITE(89052)); ({ const Value t132557[] = {(truthy(({ const Value t132558 = global(NM(126), SITE(89053)); ({ const Value t132559[] = {G14_58944}; invoke(t132558, NM(1505), SITE(89054), t132559, uint32_t(1)); }); })) ? G14_58944 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t132556, NM(229), SITE(89055), t132557, uint32_t(1)); }); })}; invoke(t132554, NM(248), SITE(89056), t132555, uint32_t(2)); }); })}; invoke(t132552, NM(188), SITE(89057), t132553, uint32_t(1)); }); }), Value(false)}; invoke(t132550, NM(203), SITE(89058), t132551, uint32_t(3)); }); });
}
(void)f9438((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_58939);
(void)f9438((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_58939);
for (Walk t132560(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t132560.next();) { const Value t132561 = listOf(t132560.now()); Value a2_58945 = element(t132561, 0.0); Value q2_58946 = element(t132561, 1.0);
{
(void)({ const Value t132562 = P14_58939; ({ const Value t132563[] = {listed({listed({Value((num(a2_58945) - 1.7)), Value(0.0)}), listed({Value((num(a2_58945) - 0.3)), Value(1.3)}), listed({add(a2_58945, Value(0.4)), Value(1.3)}), listed({add(a2_58945, Value(1.7)), Value(0.0)})}), q2_58946}; invoke(t132562, NM(203), SITE(89059), t132563, uint32_t(2)); }); });
(void)({ const Value t132564 = P14_58939; ({ const Value t132565[] = {listed({listed({add(a2_58945, Value(0.4)), Value(1.3)}), listed({add(a2_58945, Value(1.7)), Value(0.0)}), listed({add(a2_58945, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t132564, NM(210), SITE(89060), t132565, uint32_t(2)); }); });
if (less(get(get(K_58936, NM(190), SITE(89061)), NM(179), SITE(89062)), Value(0.3), 1)) {
(void)({ const Value t132566 = P14_58939; ({ const Value t132567[] = {a2_58945, Value(0.5), Value(2.0), G.WARM3_262, Value(0.5)}; invoke(t132566, NM(219), SITE(89063), t132567, uint32_t(5)); }); });
}
}
}
(void)({ const Value t132568 = P14_58939; ({ const Value t132569[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t132568, NM(204), SITE(89064), t132569, uint32_t(5)); }); });
(void)({ const Value t132570 = P14_58939; ({ const Value t132571[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_58939, NM(196), SITE(89065)), Value(1.0)}; invoke(t132570, NM(205), SITE(89066), t132571, uint32_t(3)); }); });
(void)({ const Value t132572 = P14_58939; ({ const Value t132573[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t132572, NM(204), SITE(89067), t132573, uint32_t(5)); }); });
(void)({ const Value t132574 = P14_58939; ({ const Value t132575[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t132574, NM(220), SITE(89068), t132575, uint32_t(7)); }); });
if (less(get(get(K_58936, NM(190), SITE(89069)), NM(179), SITE(89070)), Value(0.3), 1)) {
(void)({ const Value t132576 = P14_58939; ({ const Value t132577[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t132576, NM(219), SITE(89071), t132577, uint32_t(5)); }); });
}
if (less(get(get(K_58936, NM(91), SITE(89072)), NM(69), SITE(89073)), Value(0.3), 0)) {
(void)({ const Value t132578 = listed({listed({Value((-8.0)), made(SHAPE(1507), {Value((-1.0)), TX(608), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1163), {Value(1.0), TX(608)})}), listed({Value(4.4), made(SHAPE(1163), {Value((-1.0)), TX(847)})}), listed({Value(5.4), made(SHAPE(1163), {Value((-1.0)), TX(847)})}), listed({Value(9.6), made(SHAPE(175), {Value((-1.0)), TX(606)})})}); ({ const Value t132579[] = {Value(function(w9440, "", 2, {K_58936, i_58937}, 2))}; invoke(t132578, NM(12), SITE(89074), t132579, uint32_t(1)); }); });
}
return undefined;
}
// function 64770
Value w9558(const Call& c) { (void)c;     Value __59425 = c[0]; Value j_59426 = c[1]; 
return ((equal(j_59426, Value(1.0)) || equal(j_59426, Value(4.0))) ? TX(1134) : TX(1022));
}
// sheepflock 64926
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K_59581 = c[0]; Value q2_59582 = c[1]; Value T4_59583 = c[2]; 
(void)({ const Value t133482 = K_59581; ({ const Value t133483[] = {q2_59582, TX(1218), made(SHAPE(1128), {({ const Value t133484[] = {T4_59583, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_1837, undefined, t133484, uint32_t(4)); }), Value(24.0)})}; invoke(t133482, NM(1419), SITE(89508), t133483, uint32_t(3)); }); });
return undefined;
}
// function 64953
Value w9603(const Call& c) { (void)c;     Value y_59609 = c[0]; 
return listed({listed({Value((-1.5)), y_59609}), listed({Value(0.1), add(y_59609, Value(0.03))})});
}
// function 65021
Value w9615(const Call& c) { (void)c;   const Value K_59657 = c.fn->held_()[0]; const Value q2_59658 = c.fn->held_()[1];   
(void)({ const Value t133753 = K_59657; ({ const Value t133754[] = {add(get(q2_59658, NM(81), SITE(89668)), Value(13.0)), Value((num(get(q2_59658, NM(74), SITE(89669))) - 1.0)), ({ Obj* t133755 = object(5); copyInto(t133755, ({ const Value t133756 = K_59657; ({ const Value t133757[] = {get(q2_59658, NM(78), SITE(89670))}; invoke(t133756, NM(323), SITE(89671), t133757, uint32_t(1)); }); })); t133755->put(NM(10), TX(915)); t133755->put(NM(115), Value(2.0)); t133755->put(NM(116), TX(1834)); t133755->put(NM(85), Value((-1.0))); Value{t133755}; })}; invoke(t133753, NM(96), SITE(89672), t133754, uint32_t(3)); }); });
return undefined;
}
// craft 65056
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_59679 = c[0]; Value q2_59680 = c[1]; Value T4_59681 = c[2]; 
Value P14_59682 = ({ const Value t133830[] = {K_59679, q2_59680, T4_59681}; call(G.straight2_1836, undefined, t133830, uint32_t(3)); }); Value wood4_59683 = ({ const Value t133831 = T4_59681; ({ const Value t133832[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t133831, NM(134), SITE(89711), t133832, uint32_t(1)); }); });
(void)({ const Value t133833[] = {K_59679, P14_59682, Value(0.0), Value(4.4), Value(2.2), ({ const Value t133834 = T4_59681; ({ const Value t133835[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t133834, NM(134), SITE(89712), t133835, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133833, uint32_t(6)); });
(void)({ const Value t133836 = P14_59682; ({ const Value t133837[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_59683, Value(1.4)}; invoke(t133836, NM(205), SITE(89713), t133837, uint32_t(3)); }); });
{ double e_59684 = 0.0;
for (; (e_59684 < 6.0); (e_59684 = (e_59684 + 1.0))) {
{
double a2_59685 = ((-1.85) + (e_59684 * 0.66)); Value col_59686 = ({ const Value t133839 = T4_59681; ({ const Value t133840[] = {({ Value t133843 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t133843, double(i32((num(({ const Value t133841 = T4_59681; ({ const Value t133842[] = {Value((10.0 + e_59684))}; invoke(t133841, NM(97), SITE(89714), t133842, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t133839, NM(134), SITE(89715), t133840, uint32_t(1)); }); });
(void)({ const Value t133844 = P14_59682; ({ const Value t133845[] = {listed({listed({Value(a2_59685), Value(1.56)}), listed({Value(a2_59685), Value(0.86)}), listed({Value((a2_59685 + 0.5)), Value(0.88)}), listed({Value((a2_59685 + 0.5)), Value(1.58)})}), col_59686}; invoke(t133844, NM(203), SITE(89716), t133845, uint32_t(2)); }); });
(void)({ const Value t133846 = P14_59682; ({ const Value t133847[] = {listed({listed({listed({Value(a2_59685), Value(1.34)}), listed({Value((a2_59685 + 0.25)), Value(1.12)}), listed({Value((a2_59685 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_59685), Value(1.16)}), listed({Value((a2_59685 + 0.25)), Value(0.94)}), listed({Value((a2_59685 + 0.5)), Value(1.16)})})}), ({ const Value t133848 = K_59679; ({ const Value t133849[] = {G.BLACK8_1826, Value(0.4)}; invoke(t133848, NM(188), SITE(89717), t133849, uint32_t(2)); }); }), Value(0.9)}; invoke(t133846, NM(205), SITE(89718), t133847, uint32_t(3)); }); });
}
} }
{ double e_59687 = 0.0;
for (; (e_59687 < 5.0); (e_59687 = (e_59687 + 1.0))) {
{
double a2_59688 = ((-1.7) + (e_59687 * 0.8));
(void)({ const Value t133851 = P14_59682; ({ const Value t133852[] = {listed({listed({Value((a2_59688 - 0.2)), Value(0.0)}), listed({Value((a2_59688 - 0.28)), Value(0.2)}), listed({Value((a2_59688 - 0.12)), Value(0.42)}), listed({Value((a2_59688 + 0.12)), Value(0.42)}), listed({Value((a2_59688 + 0.28)), Value(0.2)}), listed({Value((a2_59688 + 0.2)), Value(0.0)})}), ({ const Value t133853 = T4_59681; ({ const Value t133854[] = {({ Value t133855 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t133855, Jmod(e_59687, 3.0)); })}; invoke(t133853, NM(134), SITE(89719), t133854, uint32_t(1)); }); })}; invoke(t133851, NM(203), SITE(89720), t133852, uint32_t(2)); }); });
}
} }
(void)({ Value t133856 = add(get(q2_59680, NM(81), SITE(89721)), Value(2.9)); Value t133857 = get(q2_59680, NM(74), SITE(89722)); Value t133858 = get(q2_59680, NM(78), SITE(89723)); f2462(K_59679, t133856, t133857, t133858, made(SHAPE(1119), {TX(847), TX(1025), Value((-1.0))})); });
if (less(({ const Value t133859 = T4_59681; ({ const Value t133860[] = {Value(4.0)}; invoke(t133859, NM(97), SITE(89724), t133860, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133861 = K_59679; ({ const Value t133862[] = {Value((num(get(q2_59680, NM(81), SITE(89725))) - 2.9)), Value((num(get(q2_59680, NM(74), SITE(89726))) - 0.4)), ({ Obj* t133863 = object(4); copyInto(t133863, ({ const Value t133864 = K_59679; ({ const Value t133865[] = {add(get(q2_59680, NM(78), SITE(89727)), Value(5.0))}; invoke(t133864, NM(323), SITE(89728), t133865, uint32_t(1)); }); })); t133863->put(NM(105), TX(1670)); t133863->put(NM(104), TX(7210)); t133863->put(NM(10), TX(607)); Value{t133863}; })}; invoke(t133861, NM(96), SITE(89729), t133862, uint32_t(3)); }); });
}
return undefined;
}
// top2 65855
double f9712(double a2_60222, double h4_60214, Value i_60205) { Globals& G = *now_; 
return ((h4_60214 * (1.0 - (0.28 * Jpow(std::fabs(a2_60222), 1.6)))) + (6.0 * num(({ const Value t135613[] = {get(i_60205, NM(72), SITE(90956)), Value(3.0), Value((a2_60222 * 5.0))}; call(G.noise_30, undefined, t135613, uint32_t(3)); }))));
}
// seller 66734
Value w9775(const Call& c) { (void)c;     Value S37_60516 = c[0]; Value t136409 = c[1]; if (t136409.undef()) t136409 = Value(0.0); Value x_60517 = t136409; Value t136410 = c[2]; if (t136410.undef()) t136410 = Value(0.0); Value e_60518 = t136410; 
return ({ const Value t136411 = S37_60516; ({ const Value t136412[] = {Value(function(w9776, "", 0, {S37_60516, x_60517, e_60518}, 2))}; invoke(t136411, NM(1003), SITE(91451), t136412, uint32_t(1)); }); });
}
// heads 67554
Value w9896(const Call& c) { (void)c;     Value l_60971 = c[0]; 
return ({ const Value t137544 = ({ const Value t137542 = l_60971; ({ const Value t137543[] = {Value(function(w9897, "", 1, {}, 2))}; invoke(t137542, NM(41), SITE(92049), t137543, uint32_t(1)); }); }); ({ const Value t137545[] = {TX(26)}; invoke(t137544, NM(42), SITE(92050), t137545, uint32_t(1)); }); });
}
// longhouses 68401
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K_61160 = c[0]; Value i_61161 = c[1]; Value T4_61162 = c[2]; 
const Value t138017 = T4_61162; needObject(t138017); Value r_61163 = get(t138017, NM(97), SITE(92387)); Value P14_61164 = ({ const Value t138018[] = {K_61160, get(T4_61162, NM(76), SITE(92388)), add(get(T4_61162, NM(33), SITE(92389)), Value(1.0)), get(T4_61162, NM(191), SITE(92390)), get(T4_61162, NM(195), SITE(92391))}; call(G.pen4_1916, undefined, t138018, uint32_t(5)); }); double n3_61165 = (2.0 + double(i32((num(({ const Value t138019[] = {Value(1.0)}; call(r_61163, undefined, t138019, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t138020 = 0.9; set(get(K_61160, NM(99), SITE(92392)), NM(135), Value(t138020), SITE(92393)); t138020; });
{ double j_61166 = 0.0;
for (; (j_61166 < n3_61165); (j_61166 = (j_61166 + 1.0))) {
{
double a2_61167 = ({ double t138023 = ((j_61166 - (n3_61165 / 2.0)) * 17.0); (t138023 + (5.0 * num(({ const Value t138022[] = {Value((4.0 + j_61166))}; call(r_61163, undefined, t138022, uint32_t(1)); })))); }); double w_61168 = (9.0 + (4.0 * num(({ const Value t138024[] = {Value((8.0 + j_61166))}; call(r_61163, undefined, t138024, uint32_t(1)); })))); double up6_61169 = 1.7; double y_61170 = (1.5 * double(i32(j_61166) & i32(1.0))); Value wood4_61171 = ({ const Value t138025 = T4_61162; ({ const Value t138026[] = {({ Value t138028 = G.TEAK_1955; element(t138028, double(i32((num(({ const Value t138027[] = {Value((12.0 + j_61166))}; call(r_61163, undefined, t138027, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t138025, NM(197), SITE(92394), t138026, uint32_t(1)); }); }); Value l_61172 = Value(array());
{ double e_61173 = 0.0;
for (; (e_61173 <= 5.0); (e_61173 = (e_61173 + 1.0))) {
(void)({ const Value t138030 = l_61172; ({ const Value t138031[] = {listed({listed({Value((a2_61167 + ((w_61168 * e_61173) / 5.0))), Value((y_61170 - 1.0))}), listed({Value((a2_61167 + ((w_61168 * e_61173) / 5.0))), Value((y_61170 + up6_61169))})})}; invoke(t138030, NM(5), SITE(92395), t138031, uint32_t(1)); }); });
} }
(void)({ const Value t138032 = P14_61164; ({ const Value t138033[] = {l_61172, ({ const Value t138034 = T4_61162; ({ const Value t138035[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t138034, NM(197), SITE(92396), t138035, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61162, NM(191), SITE(92397))))))}; invoke(t138032, NM(205), SITE(92398), t138033, uint32_t(3)); }); });
(void)({ const Value t138036 = P14_61164; ({ const Value t138037[] = {Value(a2_61167), Value((y_61170 + up6_61169)), Value(w_61168), Value(2.1), wood4_61171}; invoke(t138036, NM(204), SITE(92399), t138037, uint32_t(5)); }); });
(void)({ const Value t138038 = P14_61164; ({ const Value t138039[] = {Value((a2_61167 + (w_61168 * 0.4))), Value((y_61170 + up6_61169)), Value(0.9), Value(1.7), ({ const Value t138040[] = {K_61160, ({ const Value t138041[] = {Value((16.0 + j_61166))}; call(r_61163, undefined, t138041, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138040, uint32_t(3)); })}; invoke(t138038, NM(204), SITE(92400), t138039, uint32_t(5)); }); });
(void)({ const Value t138042 = P14_61164; ({ const Value t138043[] = {listed({listed({Value((a2_61167 - 1.5)), Value(((y_61170 + up6_61169) + 1.3))}), listed({Value((a2_61167 + 1.1)), Value(((y_61170 + up6_61169) + 4.9))}), listed({Value(((a2_61167 + w_61168) - 1.1)), Value(((y_61170 + up6_61169) + 4.9))}), listed({Value(((a2_61167 + w_61168) + 1.5)), Value(((y_61170 + up6_61169) + 1.3))})}), ({ const Value t138044 = T4_61162; ({ const Value t138045[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t138044, NM(197), SITE(92401), t138045, uint32_t(1)); }); })}; invoke(t138042, NM(203), SITE(92402), t138043, uint32_t(2)); }); });
if (less(get(T4_61162, NM(191), SITE(92403)), Value(2.2), 1)) {
(void)({ const Value t138046 = P14_61164; ({ const Value t138047[] = {({ const Value t138048 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t138049[] = {Value(function(w9919, "", 1, {Value(a2_61167), Value(w_61168), Value(y_61170), Value(up6_61169)}, 2))}; invoke(t138048, NM(41), SITE(92404), t138049, uint32_t(1)); }); }), ({ const Value t138050 = K_61160; ({ const Value t138051[] = {G.BLACK10_1908, Value(0.16)}; invoke(t138050, NM(188), SITE(92405), t138051, uint32_t(2)); }); }), Value(0.6)}; invoke(t138046, NM(205), SITE(92406), t138047, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mat5 69746
Value f10009(Value q2_62004, Value K_61992, Value T4_61995) { 
return ({ const Value t140625 = K_61992; ({ const Value t140626[] = {({ const Value t140627 = T4_61995; ({ const Value t140628[] = {q2_62004}; invoke(t140627, NM(601), SITE(94165), t140628, uint32_t(1)); }); })}; invoke(t140625, NM(188), SITE(94166), t140626, uint32_t(1)); }); });
}
Value w10009(const Call& c) { (void)c; const Value K_61992 = c.fn->held_()[0]; const Value T4_61995 = c.fn->held_()[1]; return Value(f10009(c[0], K_61992, T4_61995)); }
// B 69787
Value w10014(const Call& c) { (void)c;     Value w_62027 = c[0]; Value d_62028 = c[1]; Value h4_62029 = c[2]; Value m3_62030 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_62027, d_62028, h4_62029}), m3_62030});
}
// louvre 70204
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62137 = c[0]; Value P14_62138 = c[1]; Value a2_62139 = c[2]; Value b_62140 = c[3]; Value w_62141 = c[4]; Value h4_62142 = c[5]; Value col_62143 = c[6]; Value k_62144 = c[7]; Value big3_62145 = c[8]; 
(void)({ const Value t140859 = P14_62138; ({ const Value t140860[] = {a2_62139, b_62140, w_62141, h4_62142, (less(k_62144, Value(0.5), 0) ? ({ const Value t140861[] = {K_62137, Value((num(k_62144) * 2.0))}; call(G.pane3_1915, undefined, t140861, uint32_t(2)); }) : col_62143)}; invoke(t140859, NM(204), SITE(94291), t140860, uint32_t(5)); }); });
if (less(k_62144, Value(0.5), 0)) {
{
(void)({ const Value t140862 = P14_62138; ({ const Value t140863[] = {Value((num(a2_62139) - (num(w_62141) * 0.42))), b_62140, Value((num(w_62141) * 0.42)), h4_62142, col_62143}; invoke(t140862, NM(204), SITE(94292), t140863, uint32_t(5)); }); });
(void)({ const Value t140864 = P14_62138; ({ const Value t140865[] = {add(a2_62139, w_62141), b_62140, Value((num(w_62141) * 0.42)), h4_62142, col_62143}; invoke(t140864, NM(204), SITE(94293), t140865, uint32_t(5)); }); });
}
}
if (truthy(big3_62145)) {
{
Value l_62146 = Value(array());
{ double e_62147 = 1.0;
for (; (e_62147 < 6.0); (e_62147 = (e_62147 + 1.0))) {
(void)({ const Value t140867 = l_62146; ({ const Value t140868[] = {listed({listed({add(a2_62139, Value((less(k_62144, Value(0.5), 0) ? ((-num(w_62141)) * 0.42) : 0.0))), add(b_62140, Value(((num(h4_62142) * e_62147) / 6.0)))}), listed({add(a2_62139, (less(k_62144, Value(0.5), 0) ? Value(0.0) : w_62141)), add(b_62140, Value(((num(h4_62142) * e_62147) / 6.0)))})})}; invoke(t140867, NM(5), SITE(94294), t140868, uint32_t(1)); }); });
} }
if (less(k_62144, Value(0.5), 0)) {
{ double e_62148 = 1.0;
for (; (e_62148 < 6.0); (e_62148 = (e_62148 + 1.0))) {
(void)({ const Value t140870 = l_62146; ({ const Value t140871[] = {listed({listed({add(a2_62139, w_62141), add(b_62140, Value(((num(h4_62142) * e_62148) / 6.0)))}), listed({add(a2_62139, Value((num(w_62141) * 1.42))), add(b_62140, Value(((num(h4_62142) * e_62148) / 6.0)))})})}; invoke(t140870, NM(5), SITE(94295), t140871, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t140872 = l_62146; ({ const Value t140873[] = {listed({listed({add(a2_62139, Value((num(w_62141) / 2.0))), b_62140}), listed({add(a2_62139, Value((num(w_62141) / 2.0))), add(b_62140, h4_62142)})})}; invoke(t140872, NM(5), SITE(94296), t140873, uint32_t(1)); }); });
}
(void)({ const Value t140874 = P14_62138; ({ const Value t140875[] = {l_62146, ({ const Value t140876[] = {K_62137, Value(0.26)}; call(G.shade5_1987, undefined, t140876, uint32_t(2)); }), Value(0.6)}; invoke(t140874, NM(205), SITE(94297), t140875, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71026
Value w10083(const Call& c) { (void)c;   const double a2_62519 = num(c.fn->held_()[0]); const double w2_62520 = num(c.fn->held_()[1]); const double y2_62521 = num(c.fn->held_()[2]);  Value __62524 = c[0]; Value e_62525 = c[1]; 
return listed({Value(((a2_62519 - w2_62520) + ((num(e_62525) * w2_62520) / 12.0))), Value((y2_62521 - (truthy(double(i32(num(e_62525)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 71040
Value w10084(const Call& c) { (void)c;     Value e_62527 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_62527) * 0.64))), Value((num(e_62527) * 0.48))}), listed({Value((-19.6)), Value((num(e_62527) * 0.48))})});
}
// scooterpark 71488
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K_62853 = c[0]; Value q2_62854 = c[1]; Value T4_62855 = c[2]; 
{ double j_62857 = 1.0;
for (; (j_62857 >= 0.0); (j_62857 = (j_62857 - 1.0))) {
{ double e_62858 = 0.0;
for (; (e_62858 < 14.0); (e_62858 = (e_62858 + 1.0))) {
if (less(({ const Value t143095 = T4_62855; ({ const Value t143096[] = {Value(({ double t143097 = (20.0 + e_62858); (t143097 + (j_62857 * 20.0)); }))}; invoke(t143095, NM(97), SITE(95633), t143096, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t143102 = listOf(({ const Value t143098[] = {K_62853, ({ Value t143100 = ({ Value t143099 = get(q2_62854, NM(81), SITE(95634)); add(t143099, Value(((e_62858 - 6.0) * 0.86))); }); add(t143100, Value((j_62857 * 0.3))); }), ({ Value t143101 = get(q2_62854, NM(74), SITE(95635)); add(t143101, Value((j_62857 * 1.9))); })}; call(G.foot4_1958, undefined, t143098, uint32_t(3)); })); Value x_62859 = element(t143102, 0.0); Value y_62860 = element(t143102, 1.0); Value m3_62861 = element(t143102, 2.0);
(void)({ const Value t143103[] = {({ const Value t143104[] = {K_62853, x_62859, y_62860, m3_62861, get(T4_62855, NM(196), SITE(95636))}; call(G.pen4_1916, undefined, t143104, uint32_t(5)); }), Value(std::fabs(({ double t143106 = ({ double t143105 = (num(get(q2_62854, NM(78), SITE(95637))) * 3.0); (t143105 + (e_62858 * 5.0)); }); (t143106 + j_62857); }))), get(T4_62855, NM(134), SITE(95638))}; call(G.rear_1972, undefined, t143103, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t143107 = K_62853; ({ const Value t143108[] = {Value((num(get(q2_62854, NM(81), SITE(95639))) - 6.8)), get(q2_62854, NM(74), SITE(95640)), ({ Obj* t143109 = object(5); copyInto(t143109, ({ const Value t143110 = K_62853; ({ const Value t143111[] = {get(q2_62854, NM(78), SITE(95641))}; invoke(t143110, NM(323), SITE(95642), t143111, uint32_t(1)); }); })); t143109->put(NM(102), TX(1197)); t143109->put(NM(85), Value(1.0)); t143109->put(NM(115), Value(1.0)); t143109->put(NM(116), TX(7336)); Value{t143109}; })}; invoke(t143107, NM(96), SITE(95643), t143108, uint32_t(3)); }); });
Value P14_62856 = ({ const Value t143112[] = {K_62853, Value(({ Value t143113 = get(T4_62855, NM(0), SITE(95644)); (num(t143113) - (7.6 * num(get(T4_62855, NM(191), SITE(95645))))); })), get(T4_62855, NM(33), SITE(95646)), get(T4_62855, NM(191), SITE(95647)), get(T4_62855, NM(196), SITE(95648))}; call(G.pen4_1916, undefined, t143112, uint32_t(5)); });
(void)({ const Value t143114 = P14_62856; ({ const Value t143115[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_62855, NM(196), SITE(95649)), Value(1.2)}; invoke(t143114, NM(205), SITE(95650), t143115, uint32_t(3)); }); });
(void)({ const Value t143116 = P14_62856; ({ const Value t143117[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t143118 = T4_62855; ({ const Value t143119[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t143118, NM(134), SITE(95651), t143119, uint32_t(1)); }); })}; invoke(t143116, NM(203), SITE(95652), t143117, uint32_t(2)); }); });
return undefined;
}
// roll 71657
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62956 = c[0]; Value k_62957 = c[1]; Value X_62958 = c[2]; Value z_62959 = c[3]; 
return Value(({ double t143358 = ({ double t143356 = (num(({ const Value t143354[] = {sd_62956, k_62957, Value((num(X_62958) / ((num(z_62959) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t143354, uint32_t(3)); })) * 0.6); (t143356 + (num(({ const Value t143355[] = {sd_62956, add(k_62957, Value(40.0)), Value((num(X_62958) / ((num(z_62959) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t143355, uint32_t(3)); })) * 0.28)); }); (t143358 + (num(({ const Value t143357[] = {sd_62956, add(k_62957, Value(80.0)), Value((num(X_62958) / ((num(z_62959) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t143357, uint32_t(3)); })) * 0.12)); }));
}
// function 71673
Value w10141(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_62982 = c.fn->held_()[0]; const Value high4_62981 = c.fn->held_()[1];  Value X_62983 = c[0]; Value z_62984 = c[1]; Value base9_62985 = c[2]; Value k_62986 = c[3]; Value sd_62987 = c[4]; 
Value shore5_62988 = ({ const Value t143382[] = {sd_62987, X_62983}; call(G.SHORE_1921, undefined, t143382, uint32_t(2)); }); Value n3_62989 = ({ const Value t143383[] = {sd_62987, k_62986, X_62983, z_62984}; call(G.roll_2031, undefined, t143383, uint32_t(4)); });
if (less(z_62984, shore5_62988, 0)) {
return ({ Value t143388 = ({ const Value t143384[] = {Value((num(base9_62985) - 0.6)), ({ const Value t143385[] = {Value(Jmax(2.2, (num(base9_62985) - 3.4))), Value(0.9), ({ const Value t143386[] = {z_62984, Value(58.0), shore5_62988}; call(G.ease_28, undefined, t143386, uint32_t(3)); })}; call(G.mix_26, undefined, t143385, uint32_t(3)); }), ({ const Value t143387[] = {z_62984, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t143387, uint32_t(3)); })}; call(G.mix_26, undefined, t143384, uint32_t(3)); }); add(t143388, Value((0.2 * num(n3_62989)))); });
}
double c2_62990 = (less(z_62984, far6_62982, 1) ? (num(({ const Value t143389[] = {sd_62987, add(k_62986, Value(200.0)), Value((num(X_62983) / ((num(z_62984) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t143389, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_62990 > 0.0) ? ({ double t143392 = ((1.0 - std::exp(((-c2_62990) * 3.0))) * num(add(high4_62981, Value(((num(z_62984) * num(high4_62981)) * 0.0003))))); (t143392 * ({ double t143391 = (0.55 + (0.5 * num(({ const Value t143390[] = {sd_62987, add(k_62986, Value(60.0)), Value((num(X_62983) / ((num(z_62984) * 0.1) + 300.0)))}; call(G.ridge3_2032, undefined, t143390, uint32_t(3)); })))); (t143391 + (0.3 * num(n3_62989))); })); }) : (-8.0)));
}
// berghouse 72728
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63526 = c[0]; Value i_63527 = c[1]; Value T4_63528 = c[2]; 
Value P14_63529 = ({ const Value t145025[] = {K_63526, T4_63528, ({ const Value t145026[] = {T4_63528}; call(G.flip_2027, undefined, t145026, uint32_t(1)); })}; call(G.P02_2024, undefined, t145025, uint32_t(3)); }); const Value t145027 = T4_63528; needObject(t145027); Value r_63530 = get(t145027, NM(97), SITE(96733)); Value st4_63531 = ({ const Value t145028 = T4_63528; ({ const Value t145029[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t145028, NM(197), SITE(96734), t145029, uint32_t(1)); }); }); Value roof4_63532 = ({ const Value t145030 = T4_63528; ({ const Value t145031[] = {({ Value t145033 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t145033, double(i32((num(({ const Value t145032[] = {Value(2.0)}; call(r_63530, undefined, t145032, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t145030, NM(197), SITE(96735), t145031, uint32_t(1)); }); });
(void)({ const Value t145034 = P14_63529; ({ const Value t145035[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_63531}; invoke(t145034, NM(204), SITE(96736), t145035, uint32_t(5)); }); });
(void)({ const Value t145036 = P14_63529; ({ const Value t145037[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_63532}; invoke(t145036, NM(203), SITE(96737), t145037, uint32_t(2)); }); });
for (Walk t145038(listed({Value((-7.5)), Value(7.5)})); t145038.next();) { Value a2_63533 = t145038.now();
{
(void)({ const Value t145039 = P14_63529; ({ const Value t145040[] = {listed({listed({Value((num(a2_63533) - 3.0)), Value(0.0)}), listed({Value((num(a2_63533) - 3.0)), Value(3.6)}), listed({a2_63533, Value(6.6)}), listed({add(a2_63533, Value(3.0)), Value(3.6)}), listed({add(a2_63533, Value(3.0)), Value(0.0)})}), st4_63531}; invoke(t145039, NM(203), SITE(96738), t145040, uint32_t(2)); }); });
(void)({ const Value t145041 = P14_63529; ({ const Value t145042[] = {listed({listed({listed({Value((num(a2_63533) - 3.5)), Value(3.2)}), listed({a2_63533, Value(6.9)}), listed({add(a2_63533, Value(3.5)), Value(3.2)})})}), roof4_63532, Value(Jmax(1.4, (0.4 * num(get(T4_63528, NM(191), SITE(96739))))))}; invoke(t145041, NM(205), SITE(96740), t145042, uint32_t(3)); }); });
(void)({ const Value t145043 = P14_63529; ({ const Value t145044[] = {Value((num(a2_63533) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t145045[] = {K_63526, ({ const Value t145046[] = {add(a2_63533, Value(20.0))}; call(r_63530, undefined, t145046, uint32_t(1)); })}; call(G.pane3_1915, undefined, t145045, uint32_t(2)); })}; invoke(t145043, NM(204), SITE(96741), t145044, uint32_t(5)); }); });
}
}
(void)({ const Value t145047 = P14_63529; ({ const Value t145048[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_63532}; invoke(t145047, NM(203), SITE(96742), t145048, uint32_t(2)); }); });
(void)({ const Value t145049 = P14_63529; ({ const Value t145050[] = {({ const Value t145051 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t145052[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t145051, NM(41), SITE(96743), t145052, uint32_t(1)); }); }), ({ const Value t145053 = T4_63528; ({ const Value t145054[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t145053, NM(197), SITE(96744), t145054, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63528, NM(191), SITE(96745))))))}; invoke(t145049, NM(205), SITE(96746), t145050, uint32_t(3)); }); });
(void)({ const Value t145055 = P14_63529; ({ const Value t145056[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t145057 = T4_63528; ({ const Value t145058[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t145057, NM(197), SITE(96747), t145058, uint32_t(1)); }); })}; invoke(t145055, NM(204), SITE(96748), t145056, uint32_t(5)); }); });
(void)({ const Value t145059 = P14_63529; ({ const Value t145060[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t145061[] = {K_63526, ({ const Value t145062[] = {Value(5.0)}; call(r_63530, undefined, t145062, uint32_t(1)); })}; call(G.pane3_1915, undefined, t145061, uint32_t(2)); })}; invoke(t145059, NM(204), SITE(96749), t145060, uint32_t(5)); }); });
(void)({ const Value t145063 = P14_63529; ({ const Value t145064[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_63531}; invoke(t145063, NM(204), SITE(96750), t145064, uint32_t(5)); }); });
(void)({ const Value t145065[] = {K_63526, P14_63529, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1832, undefined, t145065, uint32_t(6)); });
for (Walk t145066(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t145066.next();) { Value a2_63535 = t145066.now();
(void)({ Value t145069 = ({ Value t145067 = get(i_63527, NM(81), SITE(96751)); add(t145067, Value((num(get(P14_63529, NM(85), SITE(96752))) * num(a2_63535)))); }); Value t145070 = add(get(i_63527, NM(74), SITE(96753)), Value(1.0)); double t145071 = (12.0 + (3.0 * num(({ const Value t145068[] = {add(a2_63535, Value(60.0))}; call(r_63530, undefined, t145068, uint32_t(1)); })))); double t145072 = double(i32(num(a2_63535)) & i32(7.0)); f2458(K_63526, TX(7235), t145069, t145070, Value(t145071), Value(t145072), get(T4_63528, NM(197), SITE(96754)), undefined, undefined); });
}
if (less(get(get(K_63526, NM(190), SITE(96755)), NM(179), SITE(96756)), Value(0.01), 1)) {
(void)({ const Value t145073[] = {K_63526, P14_63529, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t145073, uint32_t(6)); });
}
return undefined;
}
// woolmules 73010
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value K_63732 = c[0]; Value q2_63733 = c[1]; Value T4_63734 = c[2]; 
double dir_63735 = (less(({ const Value t145591 = T4_63734; ({ const Value t145592[] = {Value(1.0)}; invoke(t145591, NM(97), SITE(97135), t145592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145594 = listOf(({ const Value t145593[] = {K_63732, T4_63734, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145593, uint32_t(4)); })); Value u_63736 = element(t145594, 0.0); Value a2_63737 = element(t145594, 1.0); Value f3_63738 = get(T4_63734, NM(134), SITE(97136));
(void)({ const Value t145595[] = {K_63732, a2_63737, Value(function(w10248, "", 0, {K_63732, q2_63733, Value(dir_63735), u_63736, T4_63734, f3_63738}, 2))}; call(G.faded_2053, undefined, t145595, uint32_t(3)); });
return undefined;
}
// byCape 73111
Value w10274(const Call& c) { (void)c;     Value a2_63875 = c[0]; Value b_63876 = c[1]; Value t145783 = c[2]; if (t145783.undef()) t145783 = Value(1.0); Value most_63877 = t145783; 
return Value(function(w10275, "", 1, {a2_63875, b_63876, most_63877}, 2));
}
// species 73815
Value w10301(const Call& c) { (void)c;     Value r_63907 = c[0]; 
return (less(r_63907, Value(0.56), 0) ? listed({TX(7366), Value(1.0), Value(2.6)}) : (less(r_63907, Value(0.7), 0) ? listed({TX(7225), Value(1.2), Value(2.6)}) : (less(r_63907, Value(0.84), 0) ? listed({TX(77), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.6), Value(2.0)}))));
}
// steep 74868
Value w10402(const Call& c) { Globals& G = *now_; (void)c;     Value X_64226 = c[0]; Value z_64227 = c[1]; Value base9_64228 = c[2]; Value k_64229 = c[3]; Value sd_64230 = c[4]; 
Value n3_64231 = ({ const Value t146633[] = {sd_64230, k_64229, X_64226, Value(((num(z_64227) * 0.42) + 230.0)), Value(((num(z_64227) * 0.15) + 70.0)), Value(((num(z_64227) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146633, uint32_t(6)); }); double off3_64232 = Jmax(0.0, (num(z_64227) - 38.0)); double s2_64233 = std::tanh(((num(({ const Value t146634[] = {sd_64230, Value(610.0), Value((num(X_64226) / 3000.0))}; call(G.noise_30, undefined, t146634, uint32_t(3)); })) * 1.9) + 0.35)); Value r_64234 = ({ const Value t146635[] = {sd_64230, add(k_64229, Value(100.0)), X_64226, Value(((num(z_64227) * 0.3) + 700.0))}; call(G.ridge4_2124, undefined, t146635, uint32_t(4)); });
if (less(z_64227, Value(60.0), 0)) {
return add(base9_64228, Value(((off3_64232 * 0.1) * s2_64233)));
}
Value near11_64235 = ({ Value t146637 = add(base9_64228, Value(((s2_64233 > 0.0) ? (((Jmin(off3_64232, 1300.0) * 0.28) * s2_64233) * (0.75 + (0.6 * num(n3_64231)))) : ((Jmax(((-off3_64232) * 0.34), (-170.0)) * (-s2_64233)) + ((Jmax(0.0, (off3_64232 - 700.0)) * 0.2) * num(({ const Value t146636[] = {Value((-s2_64233)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t146636, uint32_t(3)); }))))))); add(t146637, Value(((off3_64232 * 0.03) * num(n3_64231)))); });
return ({ const Value t146638[] = {near11_64235, ({ Value t146641 = ({ Value t146640 = ({ Value t146639 = add(base9_64228, Value(260.0)); add(t146639, Value((less(z_64227, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t146640, Value(((700.0 * num(r_64234)) * num(r_64234)))); }); add(t146641, Value((260.0 * num(n3_64231)))); }), ({ const Value t146642[] = {Value(std::log(num(z_64227))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t146642, uint32_t(3)); })}; call(G.mix_26, undefined, t146638, uint32_t(3)); });
}
// royal 75894
Value w10463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146953[] = {Value(4.0), ({ const Value t146954[] = {G.royal_2161}; call(G.mid3_1941, undefined, t146954, uint32_t(1)); })}; call(G.set6_1924, undefined, t146953, uint32_t(2)); });
}
// marina 76625
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value K_64763 = c[0]; Value i_64764 = c[1]; Value T4_64765 = c[2]; 
const Value t147801 = T4_64765; needObject(t147801); Value r_64766 = get(t147801, NM(97), SITE(98338)); const Value t147802 = K_64763; needObject(t147802); Value c2_64767 = get(t147802, NM(99), SITE(98339)); Value L2_64768 = get(t147802, NM(190), SITE(98340)); Value time_64769 = get(t147802, NM(94), SITE(98341)); Value P14_64770 = ({ const Value t147803[] = {K_64763, i_64764, T4_64765}; call(G.float_2155, undefined, t147803, uint32_t(3)); }); Value mat5_64771 = ({ const Value t147804[] = {K_64763}; call(G.near6_1913, undefined, t147804, uint32_t(1)); });
{ double e_64772 = 8.0;
for (; (e_64772 >= 0.0); (e_64772 = (e_64772 - 1.0))) {
{
Value x_64773 = ({ double t147807 = ((-21.0) + (e_64772 * 5.4)); add(Value(t147807), ({ const Value t147806[] = {Value(e_64772)}; call(r_64766, undefined, t147806, uint32_t(1)); })); }); double b_64774 = (0.12 * std::sin(({ double t147808 = (num(time_64769) * 0.9); (t147808 + e_64772); }))); bool sail_64775 = less(({ const Value t147809[] = {Value((20.0 + e_64772))}; call(r_64766, undefined, t147809, uint32_t(1)); }), Value(0.4), 0); Value col_64776 = ({ const Value t147810[] = {(truthy(Jmod(e_64772, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t147811 = G.TRIM_2147; element(t147811, Jmod(e_64772, 5.0)); }))}; call(mat5_64771, undefined, t147810, uint32_t(1)); });
Value B_2_64777 = ({ const Value t147812[] = {K_64763, ({ const Value t147813 = P14_64770; ({ const Value t147814[] = {Value(0.0)}; invoke(t147813, NM(76), SITE(98342), t147814, uint32_t(1)); }); }), ({ const Value t147815 = P14_64770; ({ const Value t147816[] = {Value(b_64774)}; invoke(t147815, NM(198), SITE(98343), t147816, uint32_t(1)); }); }), get(P14_64770, NM(191), SITE(98344)), get(P14_64770, NM(196), SITE(98345))}; call(G.pen4_1916, undefined, t147812, uint32_t(5)); });
(void)({ const Value t147817[] = {K_64763, B_2_64777, x_64773, Value(6.4), col_64776, made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147817, uint32_t(6)); });
if (sail_64775) {
(void)({ const Value t147818 = B_2_64777; ({ const Value t147819[] = {listed({listed({listed({x_64773, Value(1.2)}), listed({x_64773, Value((11.0 + (3.0 * num(({ const Value t147820[] = {Value((30.0 + e_64772))}; call(r_64766, undefined, t147820, uint32_t(1)); })))))})}), listed({listed({x_64773, Value(2.3)}), listed({Value((num(x_64773) - 2.6)), Value(2.4)})})}), ({ const Value t147821 = K_64763; ({ const Value t147822[] = {({ const Value t147823 = K_64763; ({ const Value t147824[] = {({ const Value t147825 = get(K_64763, NM(190), SITE(98346)); ({ const Value t147826[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t147825, NM(229), SITE(98347), t147826, uint32_t(1)); }); }), get(K_64763, NM(195), SITE(98348)), Value(0.3)}; invoke(t147823, NM(189), SITE(98349), t147824, uint32_t(3)); }); })}; invoke(t147821, NM(188), SITE(98350), t147822, uint32_t(1)); }); }), Value(1.0)}; invoke(t147818, NM(205), SITE(98351), t147819, uint32_t(3)); }); });
} else {
{
(void)({ const Value t147827 = B_2_64777; ({ const Value t147828[] = {listed({listed({Value((num(x_64773) - 1.4)), Value(1.2)}), listed({Value((num(x_64773) - 1.1)), Value(2.7)}), listed({add(x_64773, Value(0.8)), Value(2.7)}), listed({add(x_64773, Value(1.5)), Value(1.2)})}), ({ const Value t147829[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_64771, undefined, t147829, uint32_t(1)); })}; invoke(t147827, NM(203), SITE(98352), t147828, uint32_t(2)); }); });
(void)({ const Value t147830 = B_2_64777; ({ const Value t147831[] = {listed({listed({Value((num(x_64773) - 0.9)), Value(1.7)}), listed({Value((num(x_64773) - 0.8)), Value(2.4)}), listed({add(x_64773, Value(0.7)), Value(2.4)}), listed({add(x_64773, Value(1.0)), Value(1.7)})}), ({ const Value t147832 = K_64763; ({ const Value t147833[] = {({ const Value t147834 = K_64763; ({ const Value t147835[] = {({ const Value t147836 = L2_64768; ({ const Value t147837[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t147836, NM(229), SITE(98353), t147837, uint32_t(1)); }); }), G.WARM14_2143, Value((0.5 * num(get(L2_64768, NM(179), SITE(98354)))))}; invoke(t147834, NM(189), SITE(98355), t147835, uint32_t(3)); }); })}; invoke(t147832, NM(188), SITE(98356), t147833, uint32_t(1)); }); }), Value(false)}; invoke(t147830, NM(203), SITE(98357), t147831, uint32_t(3)); }); });
if (truthy(double(i32(e_64772) & i32(1.0)))) {
(void)({ const Value t147838 = B_2_64777; ({ const Value t147839[] = {listed({listed({listed({Value((num(x_64773) - 0.8)), Value(2.7)}), listed({Value((num(x_64773) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_64773) - 0.2)), Value(2.7)}), listed({Value((num(x_64773) - 2.0)), Value(6.4)})})}), ({ const Value t147840 = K_64763; ({ const Value t147841[] = {get(K_64763, NM(195), SITE(98358)), Value(0.7)}; invoke(t147840, NM(188), SITE(98359), t147841, uint32_t(2)); }); }), Value(0.8)}; invoke(t147838, NM(205), SITE(98360), t147839, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t147842 = P14_64770; ({ const Value t147843[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t147844[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_64771, undefined, t147844, uint32_t(1)); })}; invoke(t147842, NM(204), SITE(98361), t147843, uint32_t(5)); }); });
(void)({ const Value t147845 = P14_64770; ({ const Value t147846[] = {({ const Value t147847 = global(NM(126), SITE(98362)); ({ const Value t147848[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10511, "", 2, {}, 2))}; invoke(t147847, NM(127), SITE(98363), t147848, uint32_t(2)); }); }), ({ const Value t147849[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_64771, undefined, t147849, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_64770, NM(191), SITE(98364))))))}; invoke(t147845, NM(205), SITE(98365), t147846, uint32_t(3)); }); });
(void)({ const Value t147850 = P14_64770; ({ const Value t147851[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t147852[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_64771, undefined, t147852, uint32_t(1)); })}; invoke(t147850, NM(204), SITE(98366), t147851, uint32_t(5)); }); });
(void)({ const Value t147853 = P14_64770; ({ const Value t147854[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t147855[] = {element(G.TIN3_2151, 0.0)}; call(mat5_64771, undefined, t147855, uint32_t(1)); })}; invoke(t147853, NM(203), SITE(98367), t147854, uint32_t(2)); }); });
(void)({ const Value t147856 = P14_64770; ({ const Value t147857[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t147858[] = {K_64763, ({ const Value t147859[] = {Value(3.0)}; call(r_64766, undefined, t147859, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147858, uint32_t(2)); })}; invoke(t147856, NM(204), SITE(98368), t147857, uint32_t(5)); }); });
(void)({ const Value t147860 = P14_64770; ({ const Value t147861[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t147862[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_64771, undefined, t147862, uint32_t(1)); })}; invoke(t147860, NM(204), SITE(98369), t147861, uint32_t(5)); }); });
(void)({ const Value t147863 = P14_64770; ({ const Value t147864[] = {TX(7475), Value(20.0), Value(2.92), Value(0.5), ({ const Value t147865 = K_64763; ({ const Value t147866[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t147865, NM(188), SITE(98370), t147866, uint32_t(1)); }); })}; invoke(t147863, NM(60), SITE(98371), t147864, uint32_t(5)); }); });
(void)({ const Value t147867[] = {K_64763, P14_64770, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_1911, NM(1498), SITE(98372)), Value(1.2)}; call(G.tube4_1918, undefined, t147867, uint32_t(5)); });
{ double e_64780 = 0.0;
for (; (e_64780 < 3.0); (e_64780 = (e_64780 + 1.0))) {
if (less(({ const Value t147869[] = {Value((50.0 + e_64780))}; call(r_64766, undefined, t147869, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t147870 = K_64763; ({ const Value t147871[] = {TX(783), Value(({ double t147872 = (num(get(i_64764, NM(81), SITE(98373))) - 20.0); (t147872 + (e_64780 * 12.0)); })), get(i_64764, NM(74), SITE(98374)), made(SHAPE(1662), {({ const Value t147873 = P14_64770; ({ const Value t147874[] = {Value(1.7)}; invoke(t147873, NM(198), SITE(98375), t147874, uint32_t(1)); }); }), Value((less(({ const Value t147875[] = {Value((54.0 + e_64780))}; call(r_64766, undefined, t147875, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7476)})}; invoke(t147870, NM(914), SITE(98376), t147871, uint32_t(4)); }); });
}
} }
(void)({ const Value t147876[] = {K_64763, P14_64770, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147876, uint32_t(4)); });
return undefined;
}
// function 76639
Value w10511(const Call& c) { (void)c;     Value __64778 = c[0]; Value e_64779 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_64779) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_64779) * 4.0))), Value(1.7)})});
}
// funpark 76957
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value K_64969 = c[0]; Value i_64970 = c[1]; Value T4_64971 = c[2]; 
const Value t148704 = T4_64971; needObject(t148704); Value r_64972 = get(t148704, NM(97), SITE(98881)); const Value t148705 = K_64969; needObject(t148705); Value c2_64973 = get(t148705, NM(99), SITE(98882)); Value css11_64974 = get(t148705, NM(188), SITE(98883)); Value L2_64975 = get(t148705, NM(190), SITE(98884)); Value time_64976 = get(t148705, NM(94), SITE(98885)); Value P14_64977 = ({ const Value t148706[] = {K_64969, i_64970, T4_64971}; call(G.begin_2153, undefined, t148706, uint32_t(3)); }); Value l_64979 = Value(array()); Value q2_64980 = ({ const Value t148707 = T4_64971; ({ const Value t148708[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148707, NM(197), SITE(98886), t148708, uint32_t(1)); }); }); Value lat__64981 = Value(array());
{ double x_64989 = (-62.0);
for (; (x_64989 <= 22.0); (void)(x_64989 = (x_64989 + 2.0))) {
(void)({ const Value t148710 = l_64979; ({ const Value t148711[] = {listed({Value(x_64989), Value(f10539(x_64989))})}; invoke(t148710, NM(5), SITE(98887), t148711, uint32_t(1)); }); });
} }
{ double x_64990 = (-62.0);
for (; (x_64990 <= 22.0); (void)(x_64990 = (x_64990 + 6.0))) {
(void)({ const Value t148713 = lat__64981; ({ const Value t148714[] = {listed({listed({Value(x_64990), Value(0.0)}), listed({Value(x_64990), Value(f10539(x_64990))})}), listed({listed({Value(x_64990), Value(0.0)}), listed({Value((x_64990 + 6.0)), Value(Jmin(f10539((x_64990 + 6.0)), 8.0))})})}; invoke(t148713, NM(5), SITE(98888), t148714, uint32_t(2)); }); });
} }
(void)({ const Value t148715 = P14_64977; ({ const Value t148716[] = {lat__64981, ({ const Value t148717[] = {({ const Value t148718 = K_64969; ({ const Value t148719[] = {({ const Value t148720 = L2_64975; ({ const Value t148721[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t148720, NM(229), SITE(98889), t148721, uint32_t(1)); }); }), get(L2_64975, NM(62), SITE(98890)), Value(0.1)}; invoke(t148718, NM(189), SITE(98891), t148719, uint32_t(3)); }); }), Value(0.8)}; call(css11_64974, undefined, t148717, uint32_t(2)); }), Value(0.8)}; invoke(t148715, NM(205), SITE(98892), t148716, uint32_t(3)); }); });
(void)({ const Value t148722 = P14_64977; ({ const Value t148723[] = {listed({l_64979}), ({ const Value t148724 = T4_64971; ({ const Value t148725[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t148724, NM(197), SITE(98893), t148725, uint32_t(1)); }); }), Value(1.6)}; invoke(t148722, NM(205), SITE(98894), t148723, uint32_t(3)); }); });
double u_64982 = Jmod(num(({ double t148727 = (num(time_64976) * 0.16); add(Value(t148727), ({ const Value t148726[] = {Value(1.0)}; call(r_64972, undefined, t148726, uint32_t(1)); })); })), 1.0); double X_64983 = ((-62.0) + (84.0 * u_64982));
{ double e_64991 = 0.0;
for (; (e_64991 < 5.0); (e_64991 = (e_64991 + 1.0))) {
{
double x_64992 = (X_64983 - (e_64991 * 2.4));
if ((x_64992 > (-62.0))) {
(void)({ const Value t148729 = P14_64977; ({ const Value t148730[] = {Value((x_64992 - 1.0)), Value((f10539(x_64992) + 0.3)), Value(2.0), Value(1.3), ({ const Value t148731 = T4_64971; ({ const Value t148732[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t148731, NM(197), SITE(98895), t148732, uint32_t(1)); }); })}; invoke(t148729, NM(204), SITE(98896), t148730, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t148733 = P14_64977; ({ const Value t148734[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_64980, Value(1.3)}; invoke(t148733, NM(205), SITE(98897), t148734, uint32_t(3)); }); });
double R3_64984 = 24.0; Value rim4_64985 = Value(array());
{ double e_64993 = 0.0;
for (; (e_64993 <= 32.0); (e_64993 = (e_64993 + 1.0))) {
(void)({ const Value t148736 = rim4_64985; ({ const Value t148737[] = {listed({Value((50.0 + (R3_64984 * std::cos(({ double t148738 = (e_64993 / 32.0); (t148738 * G.TAU39_2141); }))))), Value((27.0 + (R3_64984 * std::sin(({ double t148739 = (e_64993 / 32.0); (t148739 * G.TAU39_2141); })))))})}; invoke(t148736, NM(5), SITE(98898), t148737, uint32_t(1)); }); });
} }
(void)({ const Value t148740 = P14_64977; ({ const Value t148741[] = {({ Arr* t148742 = array(2); t148742->push(rim4_64985); spread(t148742, ({ const Value t148743 = global(NM(126), SITE(98899)); ({ const Value t148744[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w10540, "", 2, {time_64976, Value(R3_64984)}, 2))}; invoke(t148743, NM(127), SITE(98900), t148744, uint32_t(2)); }); })); Value{t148742}; }), ({ const Value t148745[] = {({ const Value t148746 = K_64969; ({ const Value t148747[] = {({ const Value t148748 = L2_64975; ({ const Value t148749[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t148748, NM(229), SITE(98901), t148749, uint32_t(1)); }); }), get(K_64969, NM(195), SITE(98902)), Value(0.2)}; invoke(t148746, NM(189), SITE(98903), t148747, uint32_t(3)); }); }), Value(0.9)}; call(css11_64974, undefined, t148745, uint32_t(2)); }), Value(0.9)}; invoke(t148740, NM(205), SITE(98904), t148741, uint32_t(3)); }); });
{ double e_64997 = 0.0;
for (; (e_64997 < 16.0); (e_64997 = (e_64997 + 1.0))) {
{
double a2_64998 = ({ double t148752 = ({ double t148751 = (e_64997 / 16.0); (t148751 * G.TAU39_2141); }); (t148752 + (num(time_64976) * 0.06)); }); double x_64999 = (50.0 + (R3_64984 * std::cos(a2_64998))); double y_65000 = (27.0 + (R3_64984 * std::sin(a2_64998)));
(void)({ const Value t148753 = P14_64977; ({ const Value t148754[] = {Value((x_64999 - 1.2)), Value((y_65000 - 2.6)), Value(2.4), Value(2.0), ({ const Value t148755 = T4_64971; ({ const Value t148756[] = {({ Value t148757 = G.SHADE_2149; element(t148757, Jmod(e_64997, 6.0)); })}; invoke(t148755, NM(197), SITE(98905), t148756, uint32_t(1)); }); }), Value(false)}; invoke(t148753, NM(204), SITE(98906), t148754, uint32_t(6)); }); });
if (less(get(L2_64975, NM(179), SITE(98907)), Value(0.02), 1)) {
{
(void)({ const Value t148762 = ({ const Value t148758[] = {({ Value t148761 = G.NEON3_1911; element(t148761, ({ Value t148760 = G.TUBES_2148; element(t148760, Jmod(({ double t148759 = e_64997; (t148759 + double(i32((num(time_64976) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L2_64975, NM(179), SITE(98908)))))}; call(css11_64974, undefined, t148758, uint32_t(2)); }); set(c2_64973, NM(49), t148762, SITE(98909)); t148762; });
(void)({ const Value t148763 = c2_64973; ({ const Value t148764[] = {Value((num(({ const Value t148765 = P14_64977; ({ const Value t148766[] = {Value(x_64999)}; invoke(t148765, NM(76), SITE(98910), t148766, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t148767 = P14_64977; ({ const Value t148768[] = {Value(y_65000)}; invoke(t148767, NM(198), SITE(98911), t148768, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t148763, NM(235), SITE(98912), t148764, uint32_t(4)); }); });
}
}
}
} }
for (Walk t148769(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t148769.next();) { const Value t148770 = listOf(t148769.now()); Value x_65001 = element(t148770, 0.0); Value w_65002 = element(t148770, 1.0); Value h5_65003 = element(t148770, 2.0);
{
(void)({ const Value t148771 = P14_64977; ({ const Value t148772[] = {x_65001, Value(0.0), w_65002, h5_65003, ({ const Value t148773 = T4_64971; ({ const Value t148774[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t148773, NM(197), SITE(98913), t148774, uint32_t(1)); }); })}; invoke(t148771, NM(204), SITE(98914), t148772, uint32_t(5)); }); });
(void)({ const Value t148775 = P14_64977; ({ const Value t148776[] = {listed({listed({Value((num(x_65001) - 1.0)), h5_65003}), listed({add(x_65001, Value((num(w_65002) / 2.0))), add(h5_65003, Value(12.0))}), listed({add(add(x_65001, w_65002), Value(1.0)), h5_65003})}), ({ const Value t148777 = T4_64971; ({ const Value t148778[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t148777, NM(197), SITE(98915), t148778, uint32_t(1)); }); })}; invoke(t148775, NM(203), SITE(98916), t148776, uint32_t(2)); }); });
(void)({ const Value t148779 = P14_64977; ({ const Value t148780[] = {add(x_65001, Value((num(w_65002) * 0.35))), Value((num(h5_65003) * 0.6)), Value((num(w_65002) * 0.3)), Value(3.0), ({ const Value t148781[] = {K_64969, ({ const Value t148782[] = {x_65001, Value(3.0)}; call(G.hash_29, undefined, t148782, uint32_t(2)); })}; call(G.pane3_1915, undefined, t148781, uint32_t(2)); }), Value(false)}; invoke(t148779, NM(204), SITE(98917), t148780, uint32_t(6)); }); });
}
}
(void)({ const Value t148783 = P14_64977; ({ const Value t148784[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t148785 = T4_64971; ({ const Value t148786[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t148785, NM(197), SITE(98918), t148786, uint32_t(1)); }); })}; invoke(t148783, NM(204), SITE(98919), t148784, uint32_t(5)); }); });
{ double e_65004 = 0.0;
for (; (e_65004 < 7.0); (e_65004 = (e_65004 + 1.0))) {
(void)({ const Value t148788 = P14_64977; ({ const Value t148789[] = {Value(((-8.0) + (e_65004 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t148790 = T4_64971; ({ const Value t148791[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t148790, NM(197), SITE(98920), t148791, uint32_t(1)); }); }), Value(false)}; invoke(t148788, NM(204), SITE(98921), t148789, uint32_t(6)); }); });
} }
if (less(get(L2_64975, NM(179), SITE(98922)), Value(0.05), 1)) {
{
(void)({ const Value t148792[] = {K_64969, P14_64977, listed({l_64979}), get(G.NEON3_1911, NM(775), SITE(98923)), Value(1.2)}; call(G.tube4_1918, undefined, t148792, uint32_t(5)); });
(void)({ const Value t148793[] = {K_64969, P14_64977, listed({rim4_64985}), get(G.NEON3_1911, NM(1498), SITE(98924)), Value(1.2)}; call(G.tube4_1918, undefined, t148793, uint32_t(5)); });
(void)({ const Value t148794[] = {K_64969, ({ const Value t148795 = P14_64977; ({ const Value t148796[] = {Value(6.0)}; invoke(t148795, NM(76), SITE(98925), t148796, uint32_t(1)); }); }), ({ const Value t148797 = P14_64977; ({ const Value t148798[] = {Value(16.0)}; invoke(t148797, NM(198), SITE(98926), t148798, uint32_t(1)); }); }), Value((90.0 * num(get(P14_64977, NM(191), SITE(98927))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L2_64975, NM(179), SITE(98928)))))}; call(G.glow2_1917, undefined, t148794, uint32_t(6)); });
}
}
double h4_64986 = Jmod(num(get(get(K_64969, NM(92), SITE(98929)), NM(93), SITE(98930))), 24.0); double show3_64987 = ({ Value t148801 = ({ const Value t148799[] = {Value(h4_64986), Value(21.0), Value(21.05)}; call(G.ease_28, undefined, t148799, uint32_t(3)); }); (num(t148801) * (1.0 - num(({ const Value t148800[] = {Value(h4_64986), Value(21.45), Value(21.5)}; call(G.ease_28, undefined, t148800, uint32_t(3)); })))); });
if (((show3_64987 > 0.01) && less(get(get(K_64969, NM(91), SITE(98931)), NM(69), SITE(98932)), Value(0.3), 0))) {
{ double e_65005 = 0.0;
for (; (e_65005 < 4.0); (e_65005 = (e_65005 + 1.0))) {
{
const Value t148803 = listOf(f46(time_64976, Value(0.45), Value(e_65005), Value(17.0))); Value t_65006 = element(t148803, 0.0); Value r4_65007 = element(t148803, 1.0); double n3_65008 = double(i32((num(({ const Value t148804[] = {Value(4.0)}; call(r4_65007, undefined, t148804, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_65009 = ((num(({ const Value t148805[] = {Value(1.0)}; call(r4_65007, undefined, t148805, uint32_t(1)); })) - 0.5) * 90.0); double b_65010 = (62.0 + (34.0 * num(({ const Value t148806[] = {Value(2.0)}; call(r4_65007, undefined, t148806, uint32_t(1)); })))); Value col_65011 = ({ Value t148809 = G.NEON3_1911; element(t148809, ({ Value t148808 = G.TUBES_2148; element(t148808, double(i32((num(({ const Value t148807[] = {Value(3.0)}; call(r4_65007, undefined, t148807, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_65012 = (22.0 * num(({ const Value t148810[] = {t_65006, Value(0.05), Value(0.7)}; call(G.ease_28, undefined, t148810, uint32_t(3)); })));
{ double v_65013 = 0.0;
for (; (v_65013 < 22.0); (v_65013 = (v_65013 + 1.0))) {
{
double g_65014 = (v_65013 * 2.4); double R22_65015 = (R1_65012 * (0.35 + (0.65 * std::sqrt(num(({ const Value t148812[] = {Value(n3_65008), Value(v_65013), Value(e_65005)}; call(G.hash_29, undefined, t148812, uint32_t(3)); })))))); Value x_65016 = ({ const Value t148813 = P14_64977; ({ const Value t148814[] = {Value((a2_65009 + (std::cos(g_65014) * R22_65015)))}; invoke(t148813, NM(76), SITE(98933), t148814, uint32_t(1)); }); }); Value y_65017 = ({ const Value t148815 = P14_64977; ({ const Value t148816[] = {Value(((b_65010 + (std::sin(g_65014) * R22_65015)) - ((12.0 * num(t_65006)) * num(t_65006))))}; invoke(t148815, NM(198), SITE(98934), t148816, uint32_t(1)); }); });
(void)({ const Value t148818 = ({ const Value t148817[] = {col_65011, Value(((show3_64987 * (1.0 - num(t_65006))) * 0.95))}; call(css11_64974, undefined, t148817, uint32_t(2)); }); set(c2_64973, NM(49), t148818, SITE(98935)); t148818; });
(void)({ const Value t148819 = c2_64973; ({ const Value t148820[] = {x_65016, y_65017, Value(1.5), Value(1.5)}; invoke(t148819, NM(235), SITE(98936), t148820, uint32_t(4)); }); });
}
} }
if (less(t_65006, Value(0.12), 0)) {
(void)({ const Value t148821[] = {K_64969, ({ const Value t148822 = P14_64977; ({ const Value t148823[] = {Value(a2_65009)}; invoke(t148822, NM(76), SITE(98937), t148823, uint32_t(1)); }); }), ({ const Value t148824 = P14_64977; ({ const Value t148825[] = {Value(b_65010)}; invoke(t148824, NM(198), SITE(98938), t148825, uint32_t(1)); }); }), Value((40.0 * num(get(P14_64977, NM(191), SITE(98939))))), col_65011, Value((0.6 * show3_64987))}; call(G.glow2_1917, undefined, t148821, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// speedway 77007
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_65018 = c[0]; Value i_65019 = c[1]; Value T4_65020 = c[2]; 
const Value t148827 = T4_65020; needObject(t148827); Value r_65021 = get(t148827, NM(97), SITE(98940)); const Value t148828 = K_65018; needObject(t148828); Value c2_65022 = get(t148828, NM(99), SITE(98941)); Value css11_65023 = get(t148828, NM(188), SITE(98942)); Value L2_65024 = get(t148828, NM(190), SITE(98943)); Value time_65025 = get(t148828, NM(94), SITE(98944)); Value P14_65026 = ({ const Value t148829[] = {K_65018, i_65019, T4_65020}; call(G.begin_2153, undefined, t148829, uint32_t(3)); }); Value q2_65027 = ({ const Value t148830 = T4_65020; ({ const Value t148831[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t148830, NM(197), SITE(98945), t148831, uint32_t(1)); }); });
(void)({ const Value t148832 = P14_65026; ({ const Value t148833[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_65027}; invoke(t148832, NM(203), SITE(98946), t148833, uint32_t(2)); }); });
Value rows2_65028 = Value(array());
{ double e_65029 = 1.0;
for (; (e_65029 < 8.0); (e_65029 = (e_65029 + 1.0))) {
(void)({ const Value t148835 = rows2_65028; ({ const Value t148836[] = {listed({listed({Value(((-92.0) - (e_65029 * 0.5))), Value((e_65029 * 3.2))}), listed({Value((92.0 + (e_65029 * 0.5))), Value((e_65029 * 3.2))})})}; invoke(t148835, NM(5), SITE(98947), t148836, uint32_t(1)); }); });
} }
(void)({ const Value t148837 = P14_65026; ({ const Value t148838[] = {rows2_65028, ({ const Value t148839[] = {get(K_65018, NM(195), SITE(98948)), Value(0.4)}; call(css11_65023, undefined, t148839, uint32_t(2)); }), Value(0.7)}; invoke(t148837, NM(205), SITE(98949), t148838, uint32_t(3)); }); });
if (less(get(P14_65026, NM(191), SITE(98950)), Value(0.4), 1)) {
{ double e_65030 = 0.0;
for (; (e_65030 < 130.0); (e_65030 = (e_65030 + 1.0))) {
{
(void)({ const Value t148844 = ({ const Value t148841 = T4_65020; ({ const Value t148842[] = {({ Value t148843 = G.SHADE_2149; element(t148843, Jmod(e_65030, 6.0)); })}; invoke(t148841, NM(197), SITE(98951), t148842, uint32_t(1)); }); }); set(c2_65022, NM(49), t148844, SITE(98952)); t148844; });
(void)({ const Value t148845 = c2_65022; ({ const Value t148846[] = {({ const Value t148847 = P14_65026; ({ const Value t148848[] = {Value(((-88.0) + (176.0 * num(({ const Value t148849[] = {Value(e_65030), Value(1.0)}; call(G.hash_29, undefined, t148849, uint32_t(2)); })))))}; invoke(t148847, NM(76), SITE(98953), t148848, uint32_t(1)); }); }), ({ const Value t148850 = P14_65026; ({ const Value t148851[] = {Value((2.0 + (21.0 * num(({ const Value t148852[] = {Value(e_65030), Value(2.0)}; call(G.hash_29, undefined, t148852, uint32_t(2)); })))))}; invoke(t148850, NM(198), SITE(98954), t148851, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t148845, NM(235), SITE(98955), t148846, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t148853 = P14_65026; ({ const Value t148854[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t148855 = T4_65020; ({ const Value t148856[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148855, NM(197), SITE(98956), t148856, uint32_t(1)); }); })}; invoke(t148853, NM(204), SITE(98957), t148854, uint32_t(5)); }); });
(void)({ const Value t148857 = P14_65026; ({ const Value t148858[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t148859[] = {K_65018, ({ const Value t148860[] = {Value(1.0)}; call(r_65021, undefined, t148860, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_1915, undefined, t148859, uint32_t(3)); }), Value(false)}; invoke(t148857, NM(204), SITE(98958), t148858, uint32_t(6)); }); });
(void)({ const Value t148861 = P14_65026; ({ const Value t148862[] = {TX(7510), Value(0.0), Value(34.0), Value(5.0), ({ const Value t148863[] = {({ const Value t148864 = K_65018; ({ const Value t148865[] = {({ const Value t148866 = L2_65024; ({ const Value t148867[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t148866, NM(229), SITE(98959), t148867, uint32_t(1)); }); }), get(L2_65024, NM(62), SITE(98960)), Value(0.05)}; invoke(t148864, NM(189), SITE(98961), t148865, uint32_t(3)); }); })}; call(css11_65023, undefined, t148863, uint32_t(1)); })}; invoke(t148861, NM(60), SITE(98962), t148862, uint32_t(5)); }); });
for (Walk t148868(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t148868.next();) { Value x_65031 = t148868.now();
{
(void)({ const Value t148869 = P14_65026; ({ const Value t148870[] = {listed({listed({listed({x_65031, Value(26.0)}), listed({x_65031, Value(48.0)})})}), ({ const Value t148871 = T4_65020; ({ const Value t148872[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148871, NM(197), SITE(98963), t148872, uint32_t(1)); }); }), Value(1.1)}; invoke(t148869, NM(205), SITE(98964), t148870, uint32_t(3)); }); });
(void)({ const Value t148873 = P14_65026; ({ const Value t148874[] = {Value((num(x_65031) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t148875 = T4_65020; ({ const Value t148876[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t148875, NM(197), SITE(98965), t148876, uint32_t(1)); }); })}; invoke(t148873, NM(204), SITE(98966), t148874, uint32_t(5)); }); });
if (less(get(L2_65024, NM(179), SITE(98967)), Value(0.02), 1)) {
{
(void)({ const Value t148877[] = {K_65018, ({ const Value t148878 = P14_65026; ({ const Value t148879[] = {x_65031}; invoke(t148878, NM(76), SITE(98968), t148879, uint32_t(1)); }); }), ({ const Value t148880 = P14_65026; ({ const Value t148881[] = {Value(48.0)}; invoke(t148880, NM(198), SITE(98969), t148881, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_65026, NM(191), SITE(98970)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_65024, NM(179), SITE(98971)))))}; call(G.glow2_1917, undefined, t148877, uint32_t(6)); });
(void)({ const Value t148883 = ({ const Value t148882[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_65024, NM(179), SITE(98972))}; call(css11_65023, undefined, t148882, uint32_t(2)); }); set(c2_65022, NM(49), t148883, SITE(98973)); t148883; });
(void)({ const Value t148884 = c2_65022; ({ const Value t148885[] = {({ const Value t148886 = P14_65026; ({ const Value t148887[] = {Value((num(x_65031) - 3.6))}; invoke(t148886, NM(76), SITE(98974), t148887, uint32_t(1)); }); }), ({ const Value t148888 = P14_65026; ({ const Value t148889[] = {Value(49.4)}; invoke(t148888, NM(198), SITE(98975), t148889, uint32_t(1)); }); }), Value((7.2 * num(get(P14_65026, NM(191), SITE(98976))))), Value((1.8 * num(get(P14_65026, NM(191), SITE(98977)))))}; invoke(t148884, NM(235), SITE(98978), t148885, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t148890 = P14_65026; ({ const Value t148891[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t148892 = T4_65020; ({ const Value t148893[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148892, NM(197), SITE(98979), t148893, uint32_t(1)); }); })}; invoke(t148890, NM(204), SITE(98980), t148891, uint32_t(5)); }); });
{ double e_65032 = 0.0;
for (; (e_65032 < 7.0); (e_65032 = (e_65032 + 1.0))) {
{
double x_65033 = (Jmod(({ double t148900 = ({ double t148898 = ({ double t148896 = (num(time_65025) * (59.0 + (6.0 * num(({ const Value t148895[] = {Value(e_65032), Value(61.0)}; call(G.hash_29, undefined, t148895, uint32_t(2)); }))))); (t148896 + (e_65032 * 17.0)); }); (t148898 + (12.0 * num(({ const Value t148897[] = {Value(e_65032), Value(62.0)}; call(G.hash_29, undefined, t148897, uint32_t(2)); })))); }); (t148900 + (num(({ const Value t148899[] = {Value(3.0)}; call(r_65021, undefined, t148899, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_65033) < 108.0)) {
(void)({ const Value t148901 = P14_65026; ({ const Value t148902[] = {listed({listed({Value((x_65033 - 2.4)), Value(3.4)}), listed({Value((x_65033 - 2.0)), Value(4.3)}), listed({Value((x_65033 - 0.6)), Value(5.0)}), listed({Value((x_65033 + 0.9)), Value(4.9)}), listed({Value((x_65033 + 2.4)), Value(4.2)}), listed({Value((x_65033 + 2.6)), Value(3.4)})}), ({ const Value t148903 = T4_65020; ({ const Value t148904[] = {({ Value t148905 = G.SHADE_2149; element(t148905, Jmod(e_65032, 6.0)); })}; invoke(t148903, NM(197), SITE(98981), t148904, uint32_t(1)); }); }), Value(false)}; invoke(t148901, NM(203), SITE(98982), t148902, uint32_t(3)); }); });
}
}
} }
{ double e_65034 = 0.0;
for (; (e_65034 < 8.0); (e_65034 = (e_65034 + 1.0))) {
{
double x_65035 = ((-90.0) + (e_65034 * 25.6));
(void)({ const Value t148907 = P14_65026; ({ const Value t148908[] = {listed({listed({listed({Value(x_65035), Value(33.0)}), listed({Value(x_65035), Value(38.0)})})}), ({ const Value t148909[] = {get(K_65018, NM(195), SITE(98983)), Value(0.5)}; call(css11_65023, undefined, t148909, uint32_t(2)); }), Value(0.7)}; invoke(t148907, NM(205), SITE(98984), t148908, uint32_t(3)); }); });
(void)({ const Value t148910 = P14_65026; ({ const Value t148911[] = {listed({listed({Value(x_65035), Value(38.0)}), listed({Value((x_65035 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t148912 = (num(time_65025) * 4.0); (t148912 + e_65034); })))))}), listed({Value(x_65035), Value(35.6)})}), ({ const Value t148913 = T4_65020; ({ const Value t148914[] = {({ Value t148915 = G.SHADE_2149; element(t148915, Jmod(e_65034, 6.0)); })}; invoke(t148913, NM(197), SITE(98985), t148914, uint32_t(1)); }); }), Value(false)}; invoke(t148910, NM(203), SITE(98986), t148911, uint32_t(3)); }); });
}
} }
return undefined;
}
// parasol2 77161
Value w10552(const Call& c) { (void)c;     Value K_65090 = c[0]; Value P14_65091 = c[1]; Value a2_65092 = c[2]; Value h4_65093 = c[3]; Value col_65094 = c[4]; Value t149096 = c[5]; if (t149096.undef()) t149096 = Value(0.12); Value lean5_65095 = t149096; 
(void)({ const Value t149097 = P14_65091; ({ const Value t149098[] = {listed({listed({listed({a2_65092, Value(0.0)}), listed({add(a2_65092, Value((num(lean5_65095) * num(h4_65093)))), h4_65093})})}), ({ const Value t149099 = K_65090; ({ const Value t149100[] = {({ const Value t149101 = K_65090; ({ const Value t149102[] = {({ const Value t149103 = get(K_65090, NM(190), SITE(99086)); ({ const Value t149104[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t149103, NM(229), SITE(99087), t149104, uint32_t(1)); }); }), get(get(K_65090, NM(190), SITE(99088)), NM(62), SITE(99089)), Value(0.15)}; invoke(t149101, NM(189), SITE(99090), t149102, uint32_t(3)); }); })}; invoke(t149099, NM(188), SITE(99091), t149100, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_65091, NM(191), SITE(99092))))))}; invoke(t149097, NM(205), SITE(99093), t149098, uint32_t(3)); }); });
Value x_65096 = add(a2_65092, Value((num(lean5_65095) * num(h4_65093)))); Value l_65097 = Value(array());
{ double e_65098 = 0.0;
for (; (e_65098 <= 6.0); (e_65098 = (e_65098 + 1.0))) {
{
double u_65099 = (((e_65098 / 6.0) * 2.0) - 1.0);
(void)({ const Value t149106 = l_65097; ({ const Value t149107[] = {listed({add(x_65096, Value((u_65099 * 1.35))), Value(({ double t149108 = ((num(h4_65093) - 0.12) + (0.42 * (1.0 - (u_65099 * u_65099)))); (t149108 - ((num(lean5_65095) * u_65099) * 0.9)); }))})}; invoke(t149106, NM(5), SITE(99094), t149107, uint32_t(1)); }); });
}
} }
(void)({ const Value t149109 = P14_65091; ({ const Value t149110[] = {({ Arr* t149111 = array(4); spread(t149111, l_65097); t149111->push(listed({add(x_65096, Value(1.0)), Value(({ double t149112 = (num(h4_65093) - 0.02); (t149112 - (num(lean5_65095) * 0.9)); }))})); t149111->push(listed({x_65096, add(h4_65093, Value(0.02))})); t149111->push(listed({Value((num(x_65096) - 1.0)), Value(({ double t149113 = (num(h4_65093) - 0.02); (t149113 + (num(lean5_65095) * 0.9)); }))})); Value{t149111}; }), col_65094}; invoke(t149109, NM(203), SITE(99095), t149110, uint32_t(2)); }); });
return undefined;
}
// volley 77220
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65133 = c[0]; Value q2_65134 = c[1]; Value T4_65135 = c[2]; 
Value P14_65136 = ({ const Value t149233[] = {K_65133, T4_65135}; call(G.small5_2154, undefined, t149233, uint32_t(2)); }); Value t_65137 = get(K_65133, NM(94), SITE(99164)); double u_65138 = Jmod((num(t_65137) * 0.55), 1.0); double side7_65139 = double(i32(std::floor((num(t_65137) * 0.55))) & i32(1.0)); Value x_65140 = ({ const Value t149234[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_65139) ? (1.0 - u_65138) : u_65138))}; call(G.mix_26, undefined, t149234, uint32_t(3)); }); double y_65141 = (2.0 + (((5.4 * u_65138) * (1.0 - u_65138)) * 1.6));
(void)({ const Value t149235 = P14_65136; ({ const Value t149236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t149237 = T4_65135; ({ const Value t149238[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t149237, NM(134), SITE(99165), t149238, uint32_t(1)); }); }), Value(1.4)}; invoke(t149235, NM(205), SITE(99166), t149236, uint32_t(3)); }); });
(void)({ const Value t149239 = P14_65136; ({ const Value t149240[] = {({ Arr* t149241 = array(2); spread(t149241, ({ const Value t149242 = global(NM(126), SITE(99167)); ({ const Value t149243[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10557, "", 2, {}, 2))}; invoke(t149242, NM(127), SITE(99168), t149243, uint32_t(2)); }); })); spread(t149241, ({ const Value t149244 = global(NM(126), SITE(99169)); ({ const Value t149245[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10558, "", 2, {}, 2))}; invoke(t149244, NM(127), SITE(99170), t149245, uint32_t(2)); }); })); Value{t149241}; }), ({ const Value t149246 = T4_65135; ({ const Value t149247[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t149246, NM(134), SITE(99171), t149247, uint32_t(1)); }); }), Value(0.7)}; invoke(t149239, NM(205), SITE(99172), t149240, uint32_t(3)); }); });
(void)({ const Value t149248 = P14_65136; ({ const Value t149249[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t149250 = T4_65135; ({ const Value t149251[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t149250, NM(134), SITE(99173), t149251, uint32_t(1)); }); }), Value(1.6)}; invoke(t149248, NM(205), SITE(99174), t149249, uint32_t(3)); }); });
for (Walk t149252(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t149252.next();) { const Value t149253 = listOf(t149252.now()); Value a2_65146 = element(t149253, 0.0); Value d_65147 = element(t149253, 1.0);
{
bool hot3_65148 = (std::fabs((num(a2_65146) - num(x_65140))) < 1.6);
(void)({ const Value t149254[] = {K_65133, ({ Value t149255 = add(get(q2_65134, NM(81), SITE(99175)), a2_65146); add(t149255, Value((0.3 * std::sin(num(add(Value((num(t_65137) * 1.3)), a2_65146)))))); }), get(q2_65134, NM(74), SITE(99176)), Value(({ double t149256 = (double(i32((num(a2_65146) * 10.0)) | i32(0.0)) + 80.0); (t149256 + double(i32(num(get(q2_65134, NM(78), SITE(99177)))) & i32(7.0))); })), made(SHAPE(1663), {d_65147, TX(48), (hot3_65148 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_65138)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2160, undefined, t149254, uint32_t(5)); });
}
}
(void)({ const Value t149257 = P14_65136; ({ const Value t149258[] = {x_65140, Value(y_65141), Value(0.15), ({ const Value t149259 = T4_65135; ({ const Value t149260[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t149259, NM(134), SITE(99178), t149260, uint32_t(1)); }); })}; invoke(t149257, NM(207), SITE(99179), t149258, uint32_t(4)); }); });
return undefined;
}
// surfers 77253
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65167 = c[0]; Value q2_65168 = c[1]; Value T4_65169 = c[2]; 
const Value t149297 = K_65167; needObject(t149297); Value c2_65170 = get(t149297, NM(99), SITE(99210)); Value css11_65171 = get(t149297, NM(188), SITE(99211)); Value L2_65172 = get(t149297, NM(190), SITE(99212));
{ double j_65173 = 0.0;
for (; (j_65173 < 4.0); (j_65173 = (j_65173 + 1.0))) {
{
double z_65174 = ({ Value t149299 = get(q2_65168, NM(74), SITE(99213)); (num(t149299) * (1.0 + (0.09 * j_65173))); }); double m3_65175 = ({ Value t149300 = get(K_65167, NM(154), SITE(99214)); (num(t149300) / num(add(Value(z_65174), get(K_65167, NM(249), SITE(99215))))); }); double t_65176 = Jmod(num(({ double t149303 = (num(get(K_65167, NM(94), SITE(99216))) * 0.06); add(Value(t149303), ({ const Value t149301 = T4_65169; ({ const Value t149302[] = {Value(j_65173)}; invoke(t149301, NM(97), SITE(99217), t149302, uint32_t(1)); }); })); })), 1.0); bool go4_65177 = (t_65176 > 0.6); double u_65178 = ((t_65176 - 0.6) / 0.4); double X_65179 = (({ double t149304 = (num(get(q2_65168, NM(81), SITE(99218))) - 12.0); (t149304 + (j_65173 * 7.0)); }) + (go4_65177 ? (u_65178 * 26.0) : 0.0)); Value x_65180 = ({ const Value t149305 = K_65167; ({ const Value t149306[] = {Value(X_65179), Value(z_65174)}; invoke(t149305, NM(260), SITE(99219), t149306, uint32_t(2)); }); }); double y_65181 = ({ Value t149310 = ({ const Value t149307 = K_65167; ({ const Value t149308[] = {Value(0.0), Value(z_65174)}; invoke(t149307, NM(261), SITE(99220), t149308, uint32_t(2)); }); }); (num(t149310) - (go4_65177 ? ((0.5 * std::sin((M_PI * u_65178))) * m3_65175) : ((0.1 * m3_65175) * std::sin(num(({ Value t149309 = get(K_65167, NM(94), SITE(99221)); add(t149309, Value(j_65173)); })))))); }); Value P14_65182 = ({ const Value t149311[] = {K_65167, x_65180, Value(y_65181), Value(m3_65175), get(T4_65169, NM(196), SITE(99222))}; call(G.pen4_1916, undefined, t149311, uint32_t(5)); });
if (go4_65177) {
{
double a2_65184 = std::sin((M_PI * Jmin(1.0, (u_65178 * 1.1))));
(void)({ const Value t149312 = P14_65182; ({ const Value t149313[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_65184)), Value(1.4), Value((1.1 * a2_65184))}), listed({Value(5.0), Value((0.9 * a2_65184)), Value(9.0), Value((-0.1))})}), ({ const Value t149314[] = {({ const Value t149315 = K_65167; ({ const Value t149316[] = {({ const Value t149317 = K_65167; ({ const Value t149318[] = {get(L2_65172, NM(238), SITE(99223)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_65172, NM(223), SITE(99224)))))}; invoke(t149317, NM(189), SITE(99225), t149318, uint32_t(3)); }); }), G.WHITE15_2142, Value((0.3 * num(get(L2_65172, NM(223), SITE(99226)))))}; invoke(t149315, NM(189), SITE(99227), t149316, uint32_t(3)); }); }), Value((0.8 * a2_65184))}; call(css11_65171, undefined, t149314, uint32_t(2)); }), Value(false)}; invoke(t149312, NM(456), SITE(99228), t149313, uint32_t(3)); }); });
(void)({ const Value t149319 = P14_65182; ({ const Value t149320[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_65184))}), listed({Value(2.0), Value((0.7 * a2_65184))})})}), ({ const Value t149321[] = {G.WHITE15_2142, Value(((0.7 * a2_65184) * (0.3 + (0.7 * num(get(L2_65172, NM(223), SITE(99229)))))))}; call(css11_65171, undefined, t149321, uint32_t(2)); }), Value(1.6)}; invoke(t149319, NM(205), SITE(99230), t149320, uint32_t(3)); }); });
}
}
(void)({ const Value t149322 = P14_65182; ({ const Value t149323[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_65177 ? 0.32 : 0.16))})})}), ({ const Value t149324 = T4_65169; ({ const Value t149325[] = {({ Value t149326 = G.SHADE_2149; element(t149326, Jmod(j_65173, 6.0)); })}; invoke(t149324, NM(134), SITE(99231), t149325, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_65175)))}; invoke(t149322, NM(205), SITE(99232), t149323, uint32_t(3)); }); });
Value skin2_65183 = ({ const Value t149327 = T4_65169; ({ const Value t149328[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t149327, NM(134), SITE(99233), t149328, uint32_t(1)); }); });
if ((go4_65177 && (u_65178 < 0.94))) {
{
(void)({ const Value t149329 = P14_65182; ({ const Value t149330[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin2_65183, Value(Jmax(1.2, (0.16 * m3_65175)))}; invoke(t149329, NM(205), SITE(99234), t149330, uint32_t(3)); }); });
(void)({ const Value t149331 = P14_65182; ({ const Value t149332[] = {Value(0.1), Value(1.55), Value(0.15), skin2_65183, Value(false)}; invoke(t149331, NM(207), SITE(99235), t149332, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t149333 = P14_65182; ({ const Value t149334[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t149335 = T4_65169; ({ const Value t149336[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t149335, NM(134), SITE(99236), t149336, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_65175)))}; invoke(t149333, NM(205), SITE(99237), t149334, uint32_t(3)); }); });
(void)({ const Value t149337 = P14_65182; ({ const Value t149338[] = {Value(0.03), Value(0.95), Value(0.15), skin2_65183, Value(false)}; invoke(t149337, NM(207), SITE(99238), t149338, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// parrothead 77373
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65279 = c[0]; Value q2_65280 = c[1]; Value T4_65281 = c[2]; 
Value P14_65282 = ({ const Value t149571[] = {K_65279, T4_65281}; call(G.small5_2154, undefined, t149571, uint32_t(2)); }); Value s2_65283 = get(q2_65280, NM(78), SITE(99402)); const Value t149572 = listOf(listed({Value(0.0), Value(0.0)})); Value x_65284 = element(t149572, 0.0); Value y_65285 = element(t149572, 1.0);
(void)({ x_65284; undefined; });
(void)({ y_65285; undefined; });
(void)({ const Value t149573[] = {K_65279, P14_65282, Value(1.4), Value(2.4), ({ const Value t149574 = T4_65281; ({ const Value t149575[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t149574, NM(134), SITE(99403), t149575, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2190, undefined, t149573, uint32_t(6)); });
(void)({ const Value t149576 = K_65279; ({ const Value t149577[] = {get(q2_65280, NM(81), SITE(99404)), get(q2_65280, NM(74), SITE(99405)), ({ Obj* t149578 = object(6); copyInto(t149578, ({ const Value t149579 = K_65279; ({ const Value t149580[] = {s2_65283}; invoke(t149579, NM(323), SITE(99406), t149580, uint32_t(1)); }); })); t149578->put(NM(84), TX(847)); t149578->put(NM(10), TX(606)); t149578->put(NM(102), TX(7530)); t149578->put(NM(115), Value(2.0)); t149578->put(NM(116), TX(7354)); Value{t149578}; })}; invoke(t149576, NM(96), SITE(99407), t149577, uint32_t(3)); }); });
(void)({ const Value t149581 = P14_65282; ({ const Value t149582[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t149583 = T4_65281; ({ const Value t149584[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t149583, NM(134), SITE(99408), t149584, uint32_t(1)); }); })}; invoke(t149581, NM(204), SITE(99409), t149582, uint32_t(5)); }); });
double a2_65286 = (-0.3); double h4_65287 = 1.2;
(void)({ const Value t149585 = P14_65282; ({ const Value t149586[] = {listed({listed({Value((a2_65286 - 0.1)), Value(h4_65287)}), listed({Value((a2_65286 - 0.34)), Value((h4_65287 - 0.34))}), listed({Value(a2_65286), Value((h4_65287 + 0.06))}), listed({Value((a2_65286 + 0.06)), Value((h4_65287 + 0.26))}), listed({Value((a2_65286 + 0.16)), Value((h4_65287 + 0.16))}), listed({Value((a2_65286 + 0.08)), Value((h4_65287 - 0.02))})}), ({ const Value t149587 = T4_65281; ({ const Value t149588[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t149587, NM(134), SITE(99410), t149588, uint32_t(1)); }); })}; invoke(t149585, NM(203), SITE(99411), t149586, uint32_t(2)); }); });
(void)({ const Value t149589 = P14_65282; ({ const Value t149590[] = {listed({listed({Value((a2_65286 - 0.14)), Value((h4_65287 - 0.02))}), listed({Value((a2_65286 - 0.4)), Value((h4_65287 - 0.4))}), listed({Value((a2_65286 - 0.02)), Value(h4_65287)})}), ({ const Value t149591 = T4_65281; ({ const Value t149592[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t149591, NM(134), SITE(99412), t149592, uint32_t(1)); }); }), Value(false)}; invoke(t149589, NM(203), SITE(99413), t149590, uint32_t(3)); }); });
return undefined;
}
// iguana 77447
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value q2_65335 = c[1]; Value T4_65336 = c[2]; 
Value P14_65337 = ({ const Value t149732[] = {K_65334, T4_65336}; call(G.small5_2154, undefined, t149732, uint32_t(2)); });
(void)({ const Value t149733 = P14_65337; ({ const Value t149734[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t149735 = T4_65336; ({ const Value t149736[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t149735, NM(134), SITE(99525), t149736, uint32_t(1)); }); })}; invoke(t149733, NM(204), SITE(99526), t149734, uint32_t(5)); }); });
(void)({ const Value t149737 = K_65334; ({ const Value t149738[] = {TX(583), get(q2_65335, NM(81), SITE(99527)), get(q2_65335, NM(74), SITE(99528)), made(SHAPE(1670), {({ const Value t149739 = P14_65337; ({ const Value t149740[] = {Value(0.5)}; invoke(t149739, NM(198), SITE(99529), t149740, uint32_t(1)); }); }), Value((less(({ const Value t149741 = T4_65336; ({ const Value t149742[] = {Value(1.0)}; invoke(t149741, NM(97), SITE(99530), t149742, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t149743 = get(q2_65335, NM(78), SITE(99531)); truthy(t149743) ? t149743 : Value(1.0); }), (less(({ const Value t149744 = T4_65336; ({ const Value t149745[] = {Value(2.0)}; invoke(t149744, NM(97), SITE(99532), t149745, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7537) : TX(7538))})}; invoke(t149737, NM(914), SITE(99533), t149738, uint32_t(4)); }); });
return undefined;
}
// gatoreyes 77566
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65427 = c[0]; Value q2_65428 = c[1]; Value T4_65429 = c[2]; 
const Value t150023 = K_65427; needObject(t150023); Value c2_65430 = get(t150023, NM(99), SITE(99719)); Value css11_65431 = get(t150023, NM(188), SITE(99720)); Value L2_65432 = get(t150023, NM(190), SITE(99721)); Value lev_65433 = ({ const Value t150024[] = {K_65427, get(q2_65428, NM(81), SITE(99722))}; call(G.lev__2193, undefined, t150024, uint32_t(2)); }); double a2_65434 = ({ Value t150027 = ({ const Value t150025[] = {get(L2_65432, NM(179), SITE(99723)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t150025, uint32_t(3)); }); (num(t150027) * ((std::fabs(({ Value t150026 = get(K_65427, NM(81), SITE(99724)); (num(t150026) - num(get(q2_65428, NM(81), SITE(99725)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_65434 < 0.02)) {
return undefined;
}
{ double j_65435 = 0.0;
for (; (j_65435 < 5.0); (j_65435 = (j_65435 + 1.0))) {
{
double z_65436 = (num(({ Value t150029 = get(q2_65428, NM(74), SITE(99726)); add(t150029, Value((2.0 * j_65435))); })) - 4.0); double X_65437 = ({ double t150032 = (num(get(q2_65428, NM(81), SITE(99727))) - 10.0); (t150032 + (22.0 * num(({ const Value t150030 = T4_65429; ({ const Value t150031[] = {Value(j_65435)}; invoke(t150030, NM(97), SITE(99728), t150031, uint32_t(1)); }); })))); }); double m3_65438 = ({ Value t150033 = get(K_65427, NM(154), SITE(99729)); (num(t150033) / num(add(Value(z_65436), get(K_65427, NM(249), SITE(99730))))); }); Value x_65439 = ({ const Value t150034 = K_65427; ({ const Value t150035[] = {Value(X_65437), Value(z_65436)}; invoke(t150034, NM(260), SITE(99731), t150035, uint32_t(2)); }); }); double y_65440 = (num(({ const Value t150036 = K_65427; ({ const Value t150037[] = {lev_65433, Value(z_65436)}; invoke(t150036, NM(261), SITE(99732), t150037, uint32_t(2)); }); })) - (0.14 * m3_65438)); double dim6_65441 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t150038 = (num(get(K_65427, NM(94), SITE(99733))) * 0.23); (t150038 + (j_65435 * 1.9)); }))) * 6.0))));
for (Walk t150039(listed({Value((-0.13)), Value(0.13)})); t150039.next();) { Value d_65442 = t150039.now();
{
(void)({ const Value t150041 = ({ const Value t150040[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_65434 * dim6_65441))}; call(css11_65431, undefined, t150040, uint32_t(2)); }); set(c2_65430, NM(49), t150041, SITE(99734)); t150041; });
(void)({ const Value t150042 = c2_65430; invoke(t150042, NM(132), SITE(99735), nullptr, uint32_t(0)); });
(void)({ const Value t150043 = c2_65430; ({ const Value t150044[] = {add(x_65439, Value(((num(d_65442) * m3_65438) * 1.4))), Value(y_65440), Value(Jmax(1.0, (0.06 * m3_65438))), Value(0.0), Value(G.TAU39_2141)}; invoke(t150043, NM(146), SITE(99736), t150044, uint32_t(5)); }); });
(void)({ const Value t150045 = c2_65430; invoke(t150045, NM(134), SITE(99737), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 78807
Value w10669(const Call& c) { (void)c;     Value x_65815 = c[0]; 
return listed({x_65815, Value(3.0)});
}
// at11 79343
Value w10716(const Call& c) { (void)c;   const Value K_66169 = c.fn->held_()[0]; const Value X_66177 = c.fn->held_()[1]; const Value H5_66181 = c.fn->held_()[2];  Value a2_66193 = c[0]; Value z_66194 = c[1]; 
return listed({({ const Value t152308 = K_66169; ({ const Value t152309[] = {add(X_66177, a2_66193), z_66194}; invoke(t152308, NM(260), SITE(101033), t152309, uint32_t(2)); }); }), add(({ const Value t152310 = K_66169; ({ const Value t152311[] = {H5_66181, z_66194}; invoke(t152310, NM(261), SITE(101034), t152311, uint32_t(2)); }); }), Value(1.0))});
}
// canefire 79594
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value K_66378 = c[0]; Value i_66379 = c[1]; Value T4_66380 = c[2]; 
Value P14_66381 = ({ const Value t152843[] = {K_66378, T4_66380}; call(G.P04_2217, undefined, t152843, uint32_t(2)); }); const Value t152844 = T4_66380; needObject(t152844); Value m3_66382 = get(t152844, NM(191), SITE(101312)); Value r_66383 = get(t152844, NM(97), SITE(101313)); double on13_66384 = ({ Value t152846 = ({ const Value t152845[] = {K_66378}; call(G.season2_2221, undefined, t152845, uint32_t(1)); }); (num(t152846) * (less(get(get(K_66378, NM(91), SITE(101314)), NM(69), SITE(101315)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t152847 = P14_66381; ({ const Value t152848[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t152849 = T4_66380; ({ const Value t152850[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t152849, NM(197), SITE(101316), t152850, uint32_t(1)); }); }), Value(false)}; invoke(t152847, NM(203), SITE(101317), t152848, uint32_t(3)); }); });
if ((on13_66384 < 0.1)) {
return undefined;
}
double n3_66385 = 26.0;
{ double e_66387 = 0.0;
for (; (e_66387 < n3_66385); (e_66387 = (e_66387 + 1.0))) {
{
double x_66388 = ({ double t152853 = ((-100.0) + (e_66387 * 8.0)); (t152853 + ((num(({ const Value t152852[] = {Value((e_66387 + 80.0))}; call(r_66383, undefined, t152852, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_66389 = (0.5 + (1.5 * num(({ const Value t152854[] = {Value((e_66387 + 120.0))}; call(r_66383, undefined, t152854, uint32_t(1)); })))); double lean5_66390 = (0.6 * std::sin(({ double t152855 = (num(get(K_66378, NM(94), SITE(101318))) * 2.1); (t152855 + (e_66387 * 2.3)); }))); double h4_66391 = ((({ double t152860 = (3.0 + (4.0 * num(({ const Value t152856[] = {Value(e_66387)}; call(r_66383, undefined, t152856, uint32_t(1)); })))); (t152860 + (2.4 * std::sin(({ double t152859 = ({ Value t152858 = get(K_66378, NM(94), SITE(101319)); (num(t152858) * (2.4 + (1.6 * num(({ const Value t152857[] = {Value((e_66387 + 60.0))}; call(r_66383, undefined, t152857, uint32_t(1)); }))))); }); (t152859 + (e_66387 * 1.7)); })))); }) * g_66389) * on13_66384);
(void)({ const Value t152861 = P14_66381; ({ const Value t152862[] = {listed({listed({Value((x_66388 - (3.4 * g_66389))), Value(1.0)}), listed({Value((x_66388 - (1.8 * g_66389))), Value(((h4_66391 * 0.45) + 1.0))}), listed({Value(((x_66388 + lean5_66390) - 0.8)), Value(((h4_66391 * 0.7) + 1.0))}), listed({Value((x_66388 + lean5_66390)), Value((h4_66391 + 1.0))}), listed({Value((x_66388 + (0.9 * g_66389))), Value(((h4_66391 * 0.55) + 1.0))}), listed({Value((x_66388 + (1.9 * g_66389))), Value(((h4_66391 * 0.72) + 1.0))}), listed({Value((x_66388 + (3.4 * g_66389))), Value(1.0)})}), ({ const Value t152863 = K_66378; ({ const Value t152864[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t152865[] = {Value((e_66387 + 40.0))}; call(r_66383, undefined, t152865, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t152863, NM(188), SITE(101320), t152864, uint32_t(2)); }); }), Value(false)}; invoke(t152861, NM(203), SITE(101321), t152862, uint32_t(3)); }); });
}
} }
(void)({ const Value t152866[] = {K_66378, ({ const Value t152867 = P14_66381; ({ const Value t152868[] = {Value(0.0)}; invoke(t152867, NM(76), SITE(101322), t152868, uint32_t(1)); }); }), ({ const Value t152869 = P14_66381; ({ const Value t152870[] = {Value(4.0)}; invoke(t152869, NM(198), SITE(101323), t152870, uint32_t(1)); }); }), Value((90.0 * num(m3_66382))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_66378, NM(190), SITE(101324)), NM(179), SITE(101325))))) * on13_66384))}; call(G.glow2_1917, undefined, t152866, uint32_t(6)); });
Value far6_66386 = ({ const Value t152873 = ({ const Value t152871[] = {Value(((-num(({ const Value t152872 = get(get(K_66378, NM(91), SITE(101326)), NM(237), SITE(101327)); truthy(t152872) ? t152872 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t152871, uint32_t(3)); }); truthy(t152873) ? t152873 : Value(90.0); });
{ double e_66392 = 0.0;
for (; (e_66392 < 60.0); (e_66392 = (e_66392 + 1.0))) {
{
const Value t152877 = listOf(({ Value t152875 = get(K_66378, NM(94), SITE(101328)); double t152876 = e_66392; f46(t152875, Value(0.012), Value(t152876), get(i_66379, NM(72), SITE(101329))); })); Value u_66393 = element(t152877, 0.0); Value f3_66394 = element(t152877, 1.0); double x_66395 = ({ double t152880 = ({ double t152879 = (num(({ const Value t152878[] = {Value(1.0)}; call(f3_66394, undefined, t152878, uint32_t(1)); })) - 0.5); (t152879 * (150.0 - (60.0 * num(u_66393)))); }); (t152880 + ((num(u_66393) * num(u_66393)) * num(far6_66386))); }); double y_66396 = (3.0 + (Jpow(num(u_66393), 0.85) * 230.0));
(void)({ Value t152892 = get(K_66378, NM(99), SITE(101330)); Value t152893 = ({ const Value t152881 = P14_66381; ({ const Value t152882[] = {Value(x_66395)}; invoke(t152881, NM(76), SITE(101331), t152882, uint32_t(1)); }); }); Value t152894 = ({ const Value t152883 = P14_66381; ({ const Value t152884[] = {Value(y_66396)}; invoke(t152883, NM(198), SITE(101332), t152884, uint32_t(1)); }); }); double t152895 = (({ double t152886 = (14.0 + (6.0 * num(({ const Value t152885[] = {Value(2.0)}; call(f3_66394, undefined, t152885, uint32_t(1)); })))); (t152886 + (44.0 * num(u_66393))); }) * num(m3_66382)); Value t152896 = ({ const Value t152887 = K_66378; ({ const Value t152888[] = {({ const Value t152889 = get(K_66378, NM(190), SITE(101333)); ({ const Value t152890[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t152889, NM(229), SITE(101334), t152890, uint32_t(1)); }); }), get(get(K_66378, NM(190), SITE(101335)), NM(238), SITE(101336)), Value((0.25 + (0.55 * num(u_66393))))}; invoke(t152887, NM(189), SITE(101337), t152888, uint32_t(3)); }); }); double t152897 = ({ double t152891 = ((0.34 * on13_66384) * Jpow((1.0 - num(u_66393)), 1.2)); (t152891 * Jmin(1.0, (num(u_66393) * 14.0))); }); f52(t152892, t152893, t152894, t152895, t152896, Value(t152897), Value(e_66392)); });
}
} }
return undefined;
}
// blackbear 80195
Value w10809(const Call& c) { Globals& G = *now_; (void)c;     Value K_66812 = c[0]; Value q2_66813 = c[1]; Value T4_66814 = c[2]; 
double dir_66815 = (less(({ const Value t154234 = T4_66814; ({ const Value t154235[] = {Value(1.0)}; invoke(t154234, NM(97), SITE(102071), t154235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154237 = listOf(({ const Value t154236[] = {K_66812, T4_66814, Value(0.7), Value(26.0)}; call(G.pace3_2260, undefined, t154236, uint32_t(4)); })); Value u_66816 = element(t154237, 0.0); Value a2_66817 = element(t154237, 1.0); Value f3_66818 = get(T4_66814, NM(134), SITE(102072));
(void)({ const Value t154238[] = {K_66812, a2_66817, Value(function(w10810, "", 0, {K_66812, q2_66813, Value(dir_66815), u_66816, T4_66814, f3_66818}, 2))}; call(G.faded2_2261, undefined, t154238, uint32_t(3)); });
return undefined;
}
// species 81152
Value w10890(const Call& c) { (void)c;     Value r_67058 = c[0]; 
return (less(r_67058, Value(0.4), 0) ? listed({TX(7640), Value(6.0), Value(13.0)}) : (less(r_67058, Value(0.62), 0) ? listed({TX(1907), Value(3.4), Value(6.0)}) : (less(r_67058, Value(0.84), 0) ? listed({TX(1916), Value(5.0), Value(9.0)}) : listed({TX(7636), Value(1.0), Value(2.0)}))));
}
// function 81426
Value w10907(const Call& c) { (void)c;     Value k_67075 = c[0]; 
return listed({k_67075, listed({(equal(k_67075, TX(7668)) ? listed({TX(7641), TX(7642), TX(7643), TX(7644), TX(7645), TX(7646), TX(7163), TX(7647), TX(7648)}) : (equal(k_67075, TX(7667)) ? listed({TX(7649), TX(7650), TX(7651), TX(7652), TX(7653), TX(7654), TX(7150)}) : listed({TX(7655), TX(7656), TX(7657), TX(7658), TX(7659), TX(7660), TX(7661), TX(7662), TX(7663), TX(7664), TX(7665), TX(7666)}))), (equal(k_67075, TX(3898)) ? listed({TX(7669), TX(7670), TX(7671), TX(7672), TX(7669)}) : (equal(k_67075, TX(7667)) ? listed({TX(7673), TX(7674), TX(7675), TX(7676), TX(7677)}) : (equal(k_67075, TX(7668)) ? listed({TX(7678), TX(7679), TX(7644), TX(7171), TX(7643), TX(7680)}) : listed({TX(7681), TX(7682), TX(7683), TX(7684), TX(7685), TX(7171), TX(7686), TX(7687)}))))})});
}
// function 81604
Value w10929(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(102474)), nullptr, uint32_t(0));
}
// flight2 82836
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value t_67821 = c[0]; Value T4_67822 = c[1]; 
double u_67823 = Jmod((Jmod((num(t_67821) / num(T4_67822)), 1.0) + 1.0), 1.0);
return made(SHAPE(1691), {Value(u_67823), Value(std::floor((num(t_67821) / num(T4_67822)))), Value((((((G.G6_2376 / 2.0) * num(T4_67822)) * num(T4_67822)) * u_67823) * (1.0 - u_67823)))});
}
// sasa 88651
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69678 = c[0]; 
Value m3_69679 = Value(array());
{ double i_69680 = 0.0;
for (; (i_69680 < 10.0); (i_69680 = (i_69680 + 1.0))) {
{
double a2_69681 = ((-1.1) + ((2.2 * i_69680) / 9.0)); double L2_69682 = (0.5 + (0.45 * num(({ const Value t160560[] = {s2_69678, Value(i_69680)}; call(G.hash_29, undefined, t160560, uint32_t(2)); }))));
(void)({ const Value t160561 = m3_69679; ({ const Value t160562[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_69681) * L2_69682) * 0.6) - 0.05)), Value(((std::cos(a2_69681) * L2_69682) * 0.7))}), listed({Value((std::sin(a2_69681) * L2_69682)), Value((std::cos(a2_69681) * L2_69682))}), listed({Value((((std::sin(a2_69681) * L2_69682) * 0.6) + 0.06)), Value(((std::cos(a2_69681) * L2_69682) * 0.6))})})}; invoke(t160561, NM(5), SITE(105694), t160562, uint32_t(1)); }); });
}
} }
return ({ const Value t160563[] = {m3_69679}; call(G.many3_1926, undefined, t160563, uint32_t(1)); });
}
// mirror 92654
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71047 = c[0]; Value q2_71048 = c[1]; Value T4_71049 = c[2]; 
Value P14_71050 = ({ const Value t163832[] = {K_71047, T4_71049}; call(G.at7_2782, undefined, t163832, uint32_t(2)); }); Value f3_71051 = ({ const Value t163833[] = {K_71047}; call(G.near6_1913, undefined, t163833, uint32_t(1)); }); Value o_71052 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_71053 = (less(({ const Value t163834 = T4_71049; ({ const Value t163835[] = {Value(1.0)}; invoke(t163834, NM(97), SITE(107364), t163835, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t163836 = P14_71050; ({ const Value t163837[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t163838[] = {o_71052}; call(f3_71051, undefined, t163838, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_71050, NM(191), SITE(107365))))))}; invoke(t163836, NM(205), SITE(107366), t163837, uint32_t(3)); }); });
{ double e_71054 = 0.0;
for (; (e_71054 < two6_71053); (e_71054 = (e_71054 + 1.0))) {
{
double a2_71055 = ((two6_71053 == 1.0) ? 0.0 : (truthy(e_71054) ? 0.42 : (-0.42)));
(void)({ const Value t163840 = P14_71050; ({ const Value t163841[] = {Value(a2_71055), Value(2.9), Value(0.42), ({ const Value t163842[] = {o_71052}; call(f3_71051, undefined, t163842, uint32_t(1)); })}; invoke(t163840, NM(207), SITE(107367), t163841, uint32_t(4)); }); });
(void)({ const Value t163843 = P14_71050; ({ const Value t163844[] = {Value(a2_71055), Value(2.9), Value(0.35), ({ const Value t163845 = K_71047; ({ const Value t163846[] = {({ const Value t163847 = K_71047; ({ const Value t163848[] = {get(get(K_71047, NM(190), SITE(107368)), NM(238), SITE(107369)), ({ const Value t163849 = get(K_71047, NM(190), SITE(107370)); ({ const Value t163850[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t163849, NM(229), SITE(107371), t163850, uint32_t(1)); }); }), Value(0.4)}; invoke(t163847, NM(189), SITE(107372), t163848, uint32_t(3)); }); })}; invoke(t163845, NM(188), SITE(107373), t163846, uint32_t(1)); }); }), Value(false)}; invoke(t163843, NM(207), SITE(107374), t163844, uint32_t(5)); }); });
(void)({ const Value t163851 = P14_71050; ({ const Value t163852[] = {listed({listed({Value((a2_71055 - 0.33)), Value(2.8)}), listed({Value((a2_71055 + 0.33)), Value(2.86)}), listed({Value((a2_71055 + 0.2)), Value(2.62)}), listed({Value((a2_71055 - 0.2)), Value(2.6)})}), ({ const Value t163853 = K_71047; ({ const Value t163854[] = {({ const Value t163855 = K_71047; ({ const Value t163856[] = {get(get(K_71047, NM(190), SITE(107375)), NM(62), SITE(107376)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t163855, NM(189), SITE(107377), t163856, uint32_t(3)); }); })}; invoke(t163853, NM(188), SITE(107378), t163854, uint32_t(1)); }); }), Value(false)}; invoke(t163851, NM(203), SITE(107379), t163852, uint32_t(3)); }); });
}
} }
(void)({ const Value t163857 = P14_71050; ({ const Value t163858[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t163859[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_71051, undefined, t163859, uint32_t(1)); })}; invoke(t163857, NM(204), SITE(107380), t163858, uint32_t(5)); }); });
return undefined;
}
// function 92949
Value w11703(const Call& c) { (void)c;   const double n3_71273 = num(c.fn->held_()[0]); const Value K_71270 = c.fn->held_()[1]; const Value q2_71271 = c.fn->held_()[2];  Value X_71274 = c[0]; Value d_71275 = c[1]; Value u_71276 = c[2]; 
{ double j_71277 = 0.0;
for (; (j_71277 < n3_71273); (j_71277 = (j_71277 + 1.0))) {
(void)({ const Value t164537 = K_71270; ({ const Value t164538[] = {TX(7888), Value((num(X_71274) - ((num(d_71275) * j_71277) * 0.9))), get(q2_71271, NM(74), SITE(107781)), made(SHAPE(1772), {d_71275, Value(({ double t164539 = (num(u_71276) * 8.0); (t164539 + j_71277); })), TX(7889), TX(7890), Value((truthy(j_71277) ? 0.8 : 1.0))})}; invoke(t164537, NM(914), SITE(107782), t164538, uint32_t(4)); }); });
} }
return undefined;
}
// cyclists 93470
Value w11763(const Call& c) { Globals& G = *now_; (void)c;     Value K_71663 = c[0]; Value q2_71664 = c[1]; Value T4_71665 = c[2]; 
double n3_71666 = (2.0 + double(i32((num(({ const Value t165686 = T4_71665; ({ const Value t165687[] = {Value(1.0)}; invoke(t165686, NM(97), SITE(108431), t165687, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71667 = (less(({ const Value t165688 = T4_71665; ({ const Value t165689[] = {Value(2.0)}; invoke(t165688, NM(97), SITE(108432), t165689, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165693 = listOf(({ const Value t165690[] = {get(K_71663, NM(94), SITE(108433)), Value(6.4), Value(170.0), Value((num(({ const Value t165691 = T4_71665; ({ const Value t165692[] = {Value(3.0)}; invoke(t165691, NM(97), SITE(108434), t165692, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2690, undefined, t165690, uint32_t(5)); })); Value u_71668 = element(t165693, 0.0); Value a2_71669 = element(t165693, 1.0); Value g_71670 = get(get(K_71663, NM(99), SITE(108435)), NM(151), SITE(108436)); Value H5_71671 = get(get(K_71663, NM(90), SITE(108437)), NM(338), SITE(108438));
if (less(a2_71669, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t165695 = get(K_71663, NM(99), SITE(108439)); ({ const double t165694 = (num(g_71670) * num(a2_71669)); set(t165695, NM(151), Value(t165694), SITE(108440)); t165694; }); });
{ double j_71672 = 0.0;
for (; (j_71672 < n3_71666); (j_71672 = (j_71672 + 1.0))) {
(void)({ const Value t165697 = K_71663; ({ const Value t165698[] = {made(SHAPE(1779), {TX(1826), add(Value(700.0), ({ const Value t165699[] = {({ Value t165700 = get(q2_71664, NM(78), SITE(108441)); add(t165700, Value(j_71672)); }), Value(90.0)}; call(G.mod2_2693, undefined, t165699, uint32_t(2)); })), ({ Value t165701 = get(q2_71664, NM(81), SITE(108442)); add(t165701, Value((dir_71667 * (num(u_71668) - (j_71672 * 3.1))))); }), Value(dir_71667), Value((6.4 * dir_71667)), Value(1.8), ({ Value t165702 = listed({TX(535), TX(7940), TX(6619)}); element(t165702, Jmod(j_71672, 3.0)); }), Value(((num(u_71668) - (j_71672 * 3.1)) / 0.34))}), get(q2_71664, NM(74), SITE(108443)), H5_71671}; invoke(t165697, NM(1442), SITE(108444), t165698, uint32_t(3)); }); });
} }
(void)({ const Value t165703 = g_71670; set(get(K_71663, NM(99), SITE(108445)), NM(151), t165703, SITE(108446)); t165703; });
return undefined;
}
// knolls2 94020
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value X_71917 = c[0]; Value z_71918 = c[1]; Value base9_71919 = c[2]; Value k_71920 = c[3]; Value sd_71921 = c[4]; 
Value n3_71922 = ({ const Value t166213[] = {sd_71921, k_71920, X_71917, Value(((num(z_71918) * 0.42) + 190.0)), Value(((num(z_71918) * 0.15) + 60.0)), Value(((num(z_71918) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166213, uint32_t(6)); }); double off3_71923 = Jmax(0.0, (num(z_71918) - 40.0)); Value r_71924 = ({ const Value t166214[] = {sd_71921, add(k_71920, Value(100.0)), X_71917, Value(((num(z_71918) * 0.3) + 210.0))}; call(G.ridge5_2831, undefined, t166214, uint32_t(4)); });
return ({ Value t166217 = ({ Value t166216 = add(base9_71919, Value(((Jmin(off3_71923, 340.0) * 0.15) * ({ double t166215 = (0.35 + (0.95 * num(r_71924))); (t166215 + (0.3 * num(n3_71922))); })))); add(t166216, Value((less(z_71918, Value(500.0), 1) ? ((Jmin(num(z_71918), 5000.0) * 0.02) * num(r_71924)) : 0.0))); }); add(t166217, Value((less(z_71918, Value(5000.0), 1) ? (160.0 * num(r_71924)) : 0.0))); });
}
// species 94217
Value w11833(const Call& c) { (void)c;     Value r_71975 = c[0]; 
return (less(r_71975, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71975, Value(0.78), 0) ? listed({TX(7786), Value(7.0), Value(13.0)}) : (less(r_71975, Value(0.9), 0) ? listed({TX(7787), Value(8.0), Value(13.0)}) : listed({TX(2170), Value(5.0), Value(8.0)}))));
}
// paint_ 95050
Value w11870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72067 = c[0]; Value draw4_72068 = c[1]; 
Value c2_72069 = get(self, NM(351), SITE(108904)); double W6_72070 = 512.0; double H5_72071 = 384.0;
Box* m3_72072 = box(get(at11_72067, NM(191), SITE(108905))); Value box10_72073 = null; double up6_72074 = 0.82;
Box* notes_72075 = box(null); Box* tone3_72076 = box(null); Box* hue2_72077 = box(null); Box* leaf4_72078 = box(null);
Value run9_72079 = Value(function(w11871, "run9", 7, {at11_72067, Value(reinterpret_cast<uint64_t>(leaf4_72078), 0), Value(reinterpret_cast<uint64_t>(hue2_72077), 0), Value(reinterpret_cast<uint64_t>(tone3_72076), 0), draw4_72068, Value(reinterpret_cast<uint64_t>(notes_72075), 0), self}, 2));
if (truthy(get(at11_72067, NM(204), SITE(108906)))) {
{
(void)(box10_72073 = get(get(at11_72067, NM(204), SITE(108907)), NM(169), SITE(108908)));
(void)(m3_72072->v = get(get(at11_72067, NM(204), SITE(108909)), NM(191), SITE(108910)));
}
} else {
if (truthy(get(at11_72067, NM(148), SITE(108911)))) {
{
const Value t166503 = listOf(get(at11_72067, NM(148), SITE(108912))); Value a2_72122 = element(t166503, 0.0); Value b_72123 = element(t166503, 1.0); Value q2_72124 = element(t166503, 2.0);
(void)(m3_72072->v = q2_72124);
(void)(box10_72073 = ({ const Value t166506 = listed({Value(((W6_72070 / 2.0) - ({ double t166504 = (num(a2_72122) / 2.0); (t166504 * num(m3_72072->v)); }))), Value(((H5_72071 * up6_72074) - (num(b_72123) * num(m3_72072->v)))), Value(((W6_72070 / 2.0) + ({ double t166505 = (num(a2_72122) / 2.0); (t166505 * num(m3_72072->v)); }))), Value(((H5_72071 * up6_72074) + (5.0 * num(m3_72072->v))))}); ({ const Value t166507[] = {get(global(NM(39), SITE(108913)), NM(40), SITE(108914))}; invoke(t166506, NM(41), SITE(108915), t166507, uint32_t(1)); }); }));
}
} else {
{ double i_72125 = 0.0;
for (; (i_72125 < 4.0); (i_72125 = (i_72125 + 1.0))) {
{
(void)({ const Value t166509 = self; ({ const Value t166510[] = {Value(true)}; invoke(t166509, NM(254), SITE(108916), t166510, uint32_t(1)); }); });
{ Finally fin_166511([&] {
(void)({ const Value t166512 = self; ({ const Value t166513[] = {Value(false)}; invoke(t166512, NM(254), SITE(108917), t166513, uint32_t(1)); }); });
});
{
(void)({ const Value t166514[] = {c2_72069, Value(W6_72070), Value(H5_72071), m3_72072->v, Value((W6_72070 / 2.0)), Value((H5_72071 * up6_72074)), Value(1.0)}; call(run9_72079, undefined, t166514, uint32_t(7)); });
}
}
(void)(box10_72073 = f3509(c2_72069, W6_72070, H5_72071));
if (!truthy(box10_72073)) {
return null;
}
if (truthy(get(at11_72067, NM(314), SITE(108918)))) {
{
(void)({ Value t166517 = box10_72073; ({ const double t166516 = Jround(((W6_72070 / 2.0) - ({ Value t166515 = get(at11_72067, NM(314), SITE(108919)); (num(t166515) * num(m3_72072->v)); }))); put(t166517, Value(0.0), Value(t166516)); t166516; }); });
(void)({ Value t166520 = box10_72073; ({ const double t166519 = Jround(((W6_72070 / 2.0) + ({ Value t166518 = get(at11_72067, NM(314), SITE(108920)); (num(t166518) * num(m3_72072->v)); }))); put(t166520, Value(2.0), Value(t166519)); t166519; }); });
break;
}
}
bool edge5_72126 = ((less(element(box10_72073, 0.0), Value(1.0), 2) || less(element(box10_72073, 2.0), Value((W6_72070 - 2.0)), 3)) || less(element(box10_72073, 1.0), Value(1.0), 2));
if ((!edge5_72126 || ({ Value t166521 = m3_72072->v; less(t166521, Value((num(get(at11_72067, NM(191), SITE(108921))) * 0.13)), 0); }))) {
break;
}
(void)(m3_72072->v = Value((num(m3_72072->v) * 0.55)));
}
} }
}
}
if (truthy(get(at11_72067, NM(98), SITE(108922)))) {
(void)({ Value t166525 = box10_72073; ({ const double t166524 = ({ Value t166523 = element(box10_72073, 3.0); Jmin(num(t166523), Jround(((H5_72071 * up6_72074) + ({ Value t166522 = get(at11_72067, NM(98), SITE(108923)); (num(t166522) * num(m3_72072->v)); })))); }); put(t166525, Value(3.0), Value(t166524)); t166524; }); });
}
double w_72080 = (({ Value t166526 = element(box10_72073, 2.0); (num(t166526) - num(element(box10_72073, 0.0))); }) + 3.0); double h4_72081 = (({ Value t166527 = element(box10_72073, 3.0); (num(t166527) - num(element(box10_72073, 1.0))); }) + 3.0); Value most_72082 = ({ const Value t166528 = get(at11_72067, NM(929), SITE(108924)); truthy(t166528) ? t166528 : Value(512.0); }); Value tall_72083 = ({ const Value t166529 = get(at11_72067, NM(969), SITE(108925)); truthy(t166529) ? t166529 : most_72082; }); Value k_72084 = ({ const Value t166530 = get(at11_72067, NM(107), SITE(108926)); truthy(t166530) ? t166530 : Value(3.0); }); double TW_72086 = Jround(Jmin(num(most_72082), num(f11877(std::ceil(((w_72080 * num(k_72084)) * 0.8)))))); double TH2_72087 = Jround(Jmin(num(tall_72083), num(f11877(std::ceil(((h4_72081 * num(k_72084)) * 0.8)))))); double kx2_72088 = Jmin((TW_72086 / w_72080), (num(k_72084) * 1.5)); double ky2_72089 = Jmin((TH2_72087 / h4_72081), (num(k_72084) * 1.5)); Value keep4_72090 = made(SHAPE(1783), {box10_72073, m3_72072->v}); Value out7_72091 = ({ const Value t166531 = self; ({ const Value t166532[] = {Value(TW_72086), Value(TH2_72087)}; invoke(t166531, NM(2877), SITE(108927), t166532, uint32_t(2)); }); }); double ox_72092 = (((W6_72070 / 2.0) - num(element(box10_72073, 0.0))) + 1.5); double oy_72093 = (((H5_72071 * up6_72074) - num(element(box10_72073, 1.0))) + 1.5);
Box* text2_72094 = box(Value(false));
Value go4_72095 = Value(function(w11879, "go4", 1, {out7_72091, Value(reinterpret_cast<uint64_t>(text2_72094), 0), run9_72079, Value(w_72080), Value(h4_72081), Value(reinterpret_cast<uint64_t>(m3_72072), 0), Value(ox_72092), Value(oy_72093), Value(kx2_72088), Value(ky2_72089), at11_72067, self}, 2));
Box* form_72096 = box(null);
Value noon_72097 = Value(function(w11882, "noon", 0, {go4_72095, at11_72067, Value(reinterpret_cast<uint64_t>(notes_72075), 0), out7_72091, Value(reinterpret_cast<uint64_t>(m3_72072), 0), Value(ox_72092), Value(TW_72086), Value(kx2_72088), Value(oy_72093), Value(TH2_72087), Value(ky2_72089), Value(reinterpret_cast<uint64_t>(form_72096), 0), self}, 2)); Value fresh4_72098 = ({ const Value t166533 = get(at11_72067, NM(2878), SITE(108928)); !truthy(t166533) ? t166533 : get(at11_72067, NM(1313), SITE(108929)); }); Value first3_72099 = ({ const Value t166534 = fresh4_72098; !truthy(t166534) ? t166534 : get(self, NM(210), SITE(108930)); });
if (truthy(first3_72099)) {
(void)call(noon_72097, undefined, nullptr, uint32_t(0));
}
(void)call(go4_72095, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t166535 = fresh4_72098; !truthy(t166535) ? t166535 : leaf4_72078->v; }))) {
{
(void)({ const Value t166538 = ({ const Value t166536 = self; ({ const Value t166537[] = {leaf4_72078->v}; invoke(t166536, NM(2879), SITE(108931), t166537, uint32_t(1)); }); }); set(self, NM(210), t166538, SITE(108932)); t166538; });
if (truthy(({ const Value t166539 = get(self, NM(210), SITE(108933)); !truthy(t166539) ? t166539 : Value(!truthy(first3_72099)); }))) {
{
(void)call(noon_72097, undefined, nullptr, uint32_t(0));
(void)call(go4_72095, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t166540 = get(at11_72067, NM(148), SITE(108934)); !truthy(t166540) ? t166540 : Value(!truthy(f3509(out7_72091, TW_72086, TH2_72087))); }))) {
return null;
}
Value t_72100 = ({ const Value t166541 = get(self, NM(278), SITE(108935)); ({ const Value t166542[] = {Value(TW_72086), Value(TH2_72087)}; invoke(t166541, NM(1283), SITE(108936), t166542, uint32_t(2)); }); });
(void)({ const Value t166543 = get(self, NM(278), SITE(108937)); ({ const Value t166544[] = {t_72100, get(out7_72091, NM(1461), SITE(108938))}; invoke(t166543, NM(134), SITE(108939), t166544, uint32_t(2)); }); });
double X02_72101 = ((-ox_72092) / num(m3_72072->v)); double Y12_72102 = (oy_72093 / num(m3_72072->v)); double sx_72103 = (kx2_72088 * num(m3_72072->v)); double sy_72104 = (ky2_72089 * num(m3_72072->v));
return made(SHAPE(1784), {t_72100, text2_72094->v, notes_72075->v, tone3_72076->v, hue2_72077->v, form_72096->v, m3_72072->v, out7_72091, Value(function(w11883, "pick", 2, {out7_72091, Value(TW_72086), Value(TH2_72087), Value(X02_72101), Value(sx_72103), Value(Y12_72102), Value(sy_72104), Value(reinterpret_cast<uint64_t>(tone3_72076), 0), self}, 2)), keep4_72090, Value(((-ox_72092) / num(m3_72072->v))), Value((((TW_72086 / kx2_72088) - ox_72092) / num(m3_72072->v))), Value((oy_72093 / num(m3_72072->v))), Value(((oy_72093 - (TH2_72087 / ky2_72089)) / num(m3_72072->v))), (truthy(get(at11_72067, NM(310), SITE(108940))) ? f3510(out7_72091, TW_72086, TH2_72087, kx2_72088, ky2_72089, m3_72072->v, ox_72092, oy_72093) : null), Value(function(w11884, "again", 1, {go4_72095, t_72100, out7_72091, self}, 2)), Value(function(w11885, "free", 0, {t_72100, self}, 2))});
}
// function 95758
Value w11941(const Call& c) { (void)c;   const double len_72442 = num(c.fn->held_()[0]);  Value v_72465 = c[0]; 
return Value((num(v_72465) / len_72442));
}
// function 96803
Value w12084(const Call& c) { (void)c;     Value i_73108 = c[0]; 
return Value((equal(get(i_73108, NM(9), SITE(110164)), TX(17)) || (equal(get(i_73108, NM(9), SITE(110165)), TX(18)) && ({ Value t168292 = get(i_73108, NM(72), SITE(110166)); !equal(t168292, ({ 0.0; undefined; })); }))));
}
// lock 96893
Value w12103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73240 = c[0]; Value q2_73241 = c[1]; 
const Value t168363 = k_73240; needObject(t168363); Value sc_73242 = get(t168363, NM(1153), SITE(110192)); Value L2_73243 = get(t168363, NM(190), SITE(110193)); Value F6_73244 = get(t168363, NM(247), SITE(110194)); Value pt_73245 = get(t168363, NM(2905), SITE(110195)); Value band5_73246 = get(t168363, NM(537), SITE(110196)); Value across2_73247 = get(t168363, NM(87), SITE(110197)); Value line8_73248 = get(t168363, NM(195), SITE(110198)); Value fine_73249 = get(t168363, NM(801), SITE(110199)); Value out7_73250 = get(t168363, NM(892), SITE(110200)); Value S03_73251 = get(t168363, NM(2906), SITE(110201)); Value S110_73252 = get(t168363, NM(2907), SITE(110202)); double a2_73253 = Jmax(num(get(q2_73241, NM(100), SITE(110203))), num(S03_73251)); double b_73254 = Jmin(num(get(q2_73241, NM(169), SITE(110204))), num(S110_73252)); double H5_73255 = 6.2; Value l_73256 = ({ const Value t168364[] = {Value(a2_73253), Value(b_73254), Value((truthy(fine_73249) ? 12.0 : 36.0))}; call(line8_73248, undefined, t168364, uint32_t(3)); }); bool glass3_73257 = equal(get(q2_73241, NM(9), SITE(110205)), TX(1394)); double l0_73258 = (-8.2); Value r0_73259 = Value(function(w12104, "r0", 1, {}, 2)); Value at11_73260 = Value(function(w12105, "at11", 3, {pt_73245}, 2));
if ((b_73254 <= a2_73253)) {
return undefined;
}
(void)({ const Value t168365[] = {l_73256, Value(l0_73258), Value(H5_73255), r0_73259, Value(H5_73255), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_73246, undefined, t168365, uint32_t(7)); });
(void)({ const Value t168366[] = {l_73256, Value(function(w12106, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73246, undefined, t168366, uint32_t(7)); });
(void)({ const Value t168367[] = {l_73256, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73246, undefined, t168367, uint32_t(7)); });
(void)({ const Value t168368[] = {l_73256, Value((-6.3)), Value(0.22), Value(l0_73258), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73246, undefined, t168368, uint32_t(7)); });
(void)({ const Value t168369[] = {l_73256, Value(function(w12107, "", 1, {}, 2)), Value(0.02), Value(function(w12108, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73246, undefined, t168369, uint32_t(7)); });
(void)({ const Value t168370[] = {l_73256, Value(function(w12109, "", 1, {}, 2)), Value(0.0), Value(function(w12110, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73246, undefined, t168370, uint32_t(7)); });
(void)({ const Value t168371[] = {l_73256, Value(function(w12111, "", 1, {}, 2)), Value(0.2), r0_73259, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73246, undefined, t168371, uint32_t(7)); });
if (truthy(fine_73249)) {
{
Value G14_73271 = get(q2_73241, NM(1547), SITE(110206));
{ double i_73272 = 0.0;
for (; ({ double t168373 = (i_73272 + 1.0); less(Value(t168373), lengthOf(G14_73271, SITE(110207)), 0); }); (i_73272 = (i_73272 + 1.0))) {
{
double x_73273 = Jmax(a2_73253, num(add(element(G14_73271, i_73272), Value(1.1)))); double y_73274 = Jmin(b_73254, (num(element(G14_73271, (i_73272 + 1.0))) - 1.1));
if (((y_73274 - x_73273) > 0.5)) {
for (Walk t168374(listed({Value(1.02), Value(1.47)})); t168374.next();) { Value h4_73275 = t168374.now();
(void)({ const Value t168375[] = {({ const Value t168376[] = {Value(x_73273), Value(y_73274), Value(12.0)}; call(line8_73248, undefined, t168376, uint32_t(3)); }), Value((-6.4)), h4_73275, Value((-6.4)), add(h4_73275, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_73246, undefined, t168375, uint32_t(7)); });
}
}
}
} }
{ Box* s2_73276 = box(Value((std::ceil((a2_73253 / 2.4)) * 2.4)));
for (bool t168377 = false;; t168377 = true) { if (t168377) { s2_73276 = box(s2_73276->v); (void)(s2_73276->v = add(s2_73276->v, Value(2.4)));
 } if (!less(s2_73276->v, Value(b_73254), 0)) break;
if (((({ Value t168378 = s2_73276->v; less(t168378, element(G14_73271, 0.0), 1); }) && ({ Value t168381 = s2_73276->v; less(t168381, ({ const Value t168379 = G14_73271; ({ const Value t168380[] = {Value((-1.0))}; invoke(t168379, NM(6), SITE(110208), t168380, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t168382 = G14_73271; ({ const Value t168383[] = {Value(function(w12112, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73276), 0)}, 2))}; invoke(t168382, NM(8), SITE(110209), t168383, uint32_t(1)); }); })))) {
(void)({ const Value t168384 = sc_73242; ({ const Value t168385[] = {L2_73243, ({ const Value t168386[] = {s2_73276->v}; call(F6_73244, undefined, t168386, uint32_t(1)); }), at11_73260, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t168384, NM(849), SITE(110210), t168385, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_73257) {
{
(void)({ const Value t168387[] = {l_73256, Value((l0_73258 - 0.06)), Value(0.0), Value((l0_73258 - 0.06)), Value(H5_73255), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73246, undefined, t168387, uint32_t(7)); });
(void)({ const Value t168388[] = {l_73256, Value(function(w12113, "", 1, {r0_73259}, 2)), Value(0.0), Value(function(w12114, "", 1, {r0_73259}, 2)), Value(H5_73255), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73246, undefined, t168388, uint32_t(7)); });
for (Walk t168389(listed({get(q2_73241, NM(100), SITE(110211)), get(q2_73241, NM(169), SITE(110212))})); t168389.next();) { Value s2_73280 = t168389.now();
if ((less(s2_73280, S03_73251, 3) && less(s2_73280, S110_73252, 0))) {
{
Value f3_73281 = ({ const Value t168390[] = {s2_73280}; call(F6_73244, undefined, t168390, uint32_t(1)); }); Value c2_73282 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t168391[] = {s2_73280, Value((-8.7)), add(f12104(f3_73281), Value(0.5)), Value(6.04), Value(7.2), c2_73282, Value(18.0)}; call(across2_73247, undefined, t168391, uint32_t(7)); });
(void)({ const Value t168392[] = {s2_73280, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_73282, Value(18.0)}; call(across2_73247, undefined, t168392, uint32_t(7)); });
(void)({ const Value t168393[] = {s2_73280, Value((num(f12104(f3_73281)) - 0.04)), add(f12104(f3_73281), Value(0.5)), Value((-0.1)), Value(6.1), c2_73282, Value(18.0)}; call(across2_73247, undefined, t168393, uint32_t(7)); });
}
}
}
}
} else {
{
Value W6_73283 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_73284 = (-8.55); Value ro_73285 = Value(function(w12115, "ro", 1, {}, 2)); double roof4_73286 = 7.7;
for (Walk t168394(listed({Value(lo_73284), ro_73285})); t168394.next();) { Value o_73288 = t168394.now();
{
(void)({ const Value t168395[] = {l_73256, o_73288, Value((H5_73255 - 0.1)), o_73288, Value(roof4_73286), W6_73283, Value(3.0)}; call(band5_73246, undefined, t168395, uint32_t(7)); });
(void)({ const Value t168396[] = {l_73256, o_73288, Value((-1.6)), o_73288, Value(1.75), ({ const Value t168397[] = {W6_73283, Value(0.84)}; call(G.dim3_2958, undefined, t168397, uint32_t(2)); }), Value(3.0)}; call(band5_73246, undefined, t168396, uint32_t(7)); });
for (Walk t168398(f3148(q2_73241)); t168398.next();) { Value e_73289 = t168398.now();
{
if ((less(get(e_73289, NM(76), SITE(110213)), S03_73251, 0) || less(get(e_73289, NM(76), SITE(110214)), S110_73252, 3))) {
continue;
}
double x_73290 = ({ Value t168399 = get(e_73289, NM(76), SITE(110215)); (num(t168399) - (num(get(e_73289, NM(736), SITE(110216))) / 2.0)); });
for (Walk t168400((equal(get(e_73289, NM(107), SITE(110217)), TX(148)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H5_73255)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H5_73255)})}))); t168400.next();) { const Value t168401 = listOf(t168400.now()); Value v0_73293 = element(t168401, 0.0); Value v1_73294 = element(t168401, 1.0); Value y02_73295 = element(t168401, 2.0); Value y12_73296 = element(t168401, 3.0);
(void)({ const Value t168402[] = {listed({Value(f12116(v0_73293, x_73290, e_73289)), Value(f12116(v1_73294, x_73290, e_73289))}), o_73288, y02_73295, o_73288, y12_73296, W6_73283, Value(3.0)}; call(band5_73246, undefined, t168402, uint32_t(7)); });
}
if (truthy(({ const bool t168403 = equal(get(e_73289, NM(107), SITE(110218)), TX(148)); !t168403 ? Value(t168403) : fine_73249; }))) {
for (Walk t168404(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t168404.next();) { const Value t168405 = listOf(t168404.now()); Value v_73297 = element(t168405, 0.0); Value i_73298 = element(t168405, 1.0);
{
Value f3_73299 = ({ const Value t168406[] = {Value(f12116(v_73297, x_73290, e_73289))}; call(F6_73244, undefined, t168406, uint32_t(1)); }); Value z_73300 = (equal(Value(kindOf(o_73288)), TX(96)) ? ({ const Value t168407[] = {f3_73299}; call(o_73288, undefined, t168407, uint32_t(1)); }) : o_73288); double n3_73301 = (less(z_73300, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_73298; undefined; });
(void)({ const Value t168408 = L2_73243; ({ const Value t168409[] = {({ const Value t168410[] = {f3_73299, z_73300, Value(1.75)}; call(pt_73245, undefined, t168410, uint32_t(3)); }), ({ const Value t168411[] = {f3_73299, add(z_73300, Value(n3_73301)), Value(1.75)}; call(pt_73245, undefined, t168411, uint32_t(3)); }), ({ const Value t168412[] = {f3_73299, add(z_73300, Value(n3_73301)), Value(4.75)}; call(pt_73245, undefined, t168412, uint32_t(3)); }), ({ const Value t168413[] = {f3_73299, z_73300, Value(4.75)}; call(pt_73245, undefined, t168413, uint32_t(3)); }), ({ const Value t168414[] = {W6_73283, Value(0.6)}; call(G.dim3_2958, undefined, t168414, uint32_t(2)); }), Value(3.0)}; invoke(t168408, NM(1588), SITE(110219), t168409, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t168415[] = {l_73256, Value(lo_73284), Value(roof4_73286), ro_73285, Value(roof4_73286), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_73246, undefined, t168415, uint32_t(7)); });
for (Walk t168416(listed({get(q2_73241, NM(100), SITE(110220)), get(q2_73241, NM(169), SITE(110221))})); t168416.next();) { Value s2_73302 = t168416.now();
if ((less(s2_73302, S03_73251, 3) && less(s2_73302, S110_73252, 0))) {
{
Value f3_73303 = ({ const Value t168417[] = {s2_73302}; call(F6_73244, undefined, t168417, uint32_t(1)); });
(void)({ const Value t168418[] = {s2_73302, Value(lo_73284), f12115(f3_73303), Value(H5_73255), Value(roof4_73286), W6_73283, Value(3.0)}; call(across2_73247, undefined, t168418, uint32_t(7)); });
(void)({ const Value t168419[] = {s2_73302, Value(lo_73284), Value(l0_73258), Value((-1.0)), Value(H5_73255), W6_73283, Value(3.0)}; call(across2_73247, undefined, t168419, uint32_t(7)); });
(void)({ const Value t168420[] = {s2_73302, f12104(f3_73303), f12115(f3_73303), Value((-1.0)), Value(H5_73255), W6_73283, Value(3.0)}; call(across2_73247, undefined, t168420, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t168421 = get(q2_73241, NM(1547), SITE(110222)); ({ const Value t168422[] = {Value(function(w12117, "", 2, {S03_73251, S110_73252, F6_73244, r0_73259, L2_73243, pt_73245, Value(l0_73258), Value(H5_73255), fine_73249, sc_73242, at11_73260, Value(glass3_73257), q2_73241}, 2))}; invoke(t168421, NM(12), SITE(110223), t168422, uint32_t(1)); }); });
return undefined;
}
// function 97713
Value w12289(const Call& c) { (void)c;     Value q2_74187 = c[0]; 
return listed({element(q2_74187, 1.0), element(q2_74187, 0.0)});
}
// function 100359
Value w12443(const Call& c) { (void)c;   const double s0_74759 = num(c.fn->held_()[0]); const double S03_74669 = num(c.fn->held_()[1]); const Value side7_74722 = c.fn->held_()[2];  Value e_74789 = c[0]; 
return listed({Value((num(add(Value(s0_74759), get(e_74789, NM(81), SITE(112226)))) - S03_74669)), Value((num(side7_74722) * num(get(e_74789, NM(74), SITE(112227)))))});
}
// relight 100795
Value w12526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t171843(({ const Value t171844 = get(self, NM(173), SITE(112976)); invoke(t171844, NM(1114), SITE(112977), nullptr, uint32_t(0)); })); t171843.next();) { Value q2_75236 = t171843.now();
for (Walk t171845(get(q2_75236, NM(413), SITE(112978))); t171845.next();) { Value i_75237 = t171845.now();
if (truthy(get(i_75237, NM(825), SITE(112979)))) {
(void)({ const Value t171849 = ({ const bool t171848 = !equal(get(i_75237, NM(9), SITE(112980)), TX(645)); t171848 ? Value(t171848) : ({ const Value t171846 = get(self, NM(291), SITE(112981)); ({ const Value t171847[] = {i_75237}; invoke(t171846, NM(2227), SITE(112982), t171847, uint32_t(1)); }); }); }); set(i_75237, NM(359), t171849, SITE(112983)); t171849; });
}
}
}
for (Walk t171850(({ const Value t171851 = get(self, NM(429), SITE(112984)); invoke(t171851, NM(1114), SITE(112985), nullptr, uint32_t(0)); })); t171850.next();) { Value q2_75238 = t171850.now();
if (truthy(get(q2_75238, NM(825), SITE(112986)))) {
(void)({ const bool t171852 = true; set(q2_75238, NM(359), Value(t171852), SITE(112987)); t171852; });
}
}
return undefined;
}
// function 100877
Value w12543(const Call& c) { (void)c;   const Value w_75246 = c.fn->held_()[0]; const Value X2_75302 = c.fn->held_()[1]; const Value H6_75305 = c.fn->held_()[2];  Value x_75310 = c[0]; 
return Value((num(({ const Value t172146 = w_75246; ({ const Value t172147[] = {add(X2_75302, x_75310)}; invoke(t172146, NM(338), SITE(113410), t172147, uint32_t(1)); }); })) - num(H6_75305)));
}
// r 101602
double f12621(double k_75845, Value e_75837) { 
double x_75846 = (std::sin(((num(get(e_75837, NM(86), SITE(114571))) * 12.9898) + (k_75845 * 78.233))) * 43758.5453);
return (x_75846 - std::floor(x_75846));
}
// nose 103369
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76185 = c[0]; 
(void)({ Value t174039 = ({ const Value t174038[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t174038, uint32_t(4)); }); f4036(P14_76185, t174039, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174040 = P14_76185; ({ const Value t174041[] = {({ const Value t174042[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t174042, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t174040, NM(1709), SITE(114865), t174041, uint32_t(4)); }); });
(void)({ const Value t174043 = P14_76185; ({ const Value t174044[] = {TX(1711), ({ const Value t174045[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t174045, uint32_t(4)); })}; invoke(t174043, NM(217), SITE(114866), t174044, uint32_t(2)); }); });
Value d_76186 = ({ const Value t174046[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174046, uint32_t(7)); });
(void)({ const Value t174047[] = {P14_76185, d_76186, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t174047, uint32_t(4)); });
(void)({ const Value t174048[] = {P14_76185, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t174048, uint32_t(8)); });
(void)({ const Value t174049 = P14_76185; ({ const Value t174050[] = {d_76186, Value(1.1), TX(2336), Value(0.8)}; invoke(t174049, NM(156), SITE(114867), t174050, uint32_t(4)); }); });
(void)({ const Value t174051[] = {P14_76185, ({ const Value t174052[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t174052, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t174051, uint32_t(4)); });
(void)({ const Value t174053 = P14_76185; ({ const Value t174054[] = {({ const Value t174055[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t174055, uint32_t(4)); }), TX(1408)}; invoke(t174053, NM(169), SITE(114868), t174054, uint32_t(2)); }); });
(void)f4048(P14_76185, 70.0, 32.0, 3.5);
return undefined;
}
// first 104633
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76408 = c[0]; 
(void)({ const Value t175515 = P14_76408; ({ const Value t175516[] = {({ const Value t175517[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175517, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175515, NM(154), SITE(115274), t175516, uint32_t(2)); }); });
(void)({ const Value t175518 = P14_76408; ({ const Value t175519[] = {({ const Value t175520[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175520, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175518, NM(192), SITE(115275), t175519, uint32_t(4)); }); });
for (Walk t175521(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t175521.next();) { Value x_76409 = t175521.now();
{
(void)({ const Value t175522 = P14_76408; ({ const Value t175523[] = {({ const Value t175524[] = {Value((num(x_76409) - 11.0)), Value(301.0), add(x_76409, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175524, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t175522, NM(154), SITE(115276), t175523, uint32_t(2)); }); });
(void)({ const Value t175525 = P14_76408; ({ const Value t175526[] = {({ const Value t175527[] = {Value((num(x_76409) - 11.0)), Value(301.0), add(x_76409, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175527, uint32_t(5)); }), Value(0.8), TX(2349), Value(0.8)}; invoke(t175525, NM(156), SITE(115277), t175526, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 106157
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76686 = c[0]; 
(void)({ Value t176981 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4056(P14_76686, t176981, TX(35), made(SHAPE(1885), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t176982 = P14_76686; ({ const Value t176983[] = {TX(8231), Value(1.4), TX(1408), Value(0.9)}; invoke(t176982, NM(156), SITE(115713), t176983, uint32_t(4)); }); });
(void)({ const Value t176984 = P14_76686; ({ const Value t176985[] = {({ const Value t176986[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176986, uint32_t(5)); }), TX(1408)}; invoke(t176984, NM(169), SITE(115714), t176985, uint32_t(2)); }); });
(void)({ const Value t176987 = P14_76686; ({ const Value t176988[] = {({ const Value t176989[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176989, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176987, NM(169), SITE(115715), t176988, uint32_t(3)); }); });
(void)f4081(P14_76686);
(void)f4080(P14_76686, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t176990 = P14_76686; ({ const Value t176991[] = {({ const Value t176992[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3162, undefined, t176992, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t176990, NM(154), SITE(115716), t176991, uint32_t(2)); }); });
(void)({ const Value t176993 = P14_76686; ({ const Value t176994[] = {({ const Value t176995[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3162, undefined, t176995, uint32_t(5)); }), TX(1430)}; invoke(t176993, NM(169), SITE(115717), t176994, uint32_t(2)); }); });
Value h4_76687 = ({ const Value t176996[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3161, undefined, t176996, uint32_t(6)); });
(void)({ const Value t176997 = P14_76686; ({ const Value t176998[] = {h4_76687, TX(1430)}; invoke(t176997, NM(154), SITE(115718), t176998, uint32_t(2)); }); });
(void)({ const Value t176999 = P14_76686; ({ const Value t177000[] = {h4_76687, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t176999, NM(192), SITE(115719), t177000, uint32_t(4)); }); });
(void)({ const Value t177001 = P14_76686; ({ const Value t177002[] = {h4_76687, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t177001, NM(1708), SITE(115720), t177002, uint32_t(4)); }); });
(void)({ const Value t177003 = P14_76686; ({ const Value t177004[] = {h4_76687, Value(0.6), TX(2299), Value(0.7)}; invoke(t177003, NM(156), SITE(115721), t177004, uint32_t(4)); }); });
Value g_76688 = ({ const Value t177005[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_3164, undefined, t177005, uint32_t(5)); });
(void)({ const Value t177006[] = {P14_76686, g_76688, Value(82.0), Value(144.0)}; call(G.hole2_3187, undefined, t177006, uint32_t(4)); });
(void)({ const Value t177007[] = {P14_76686, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2318), Value(0.6), Value(0.9)}; call(G.slats_3186, undefined, t177007, uint32_t(9)); });
(void)({ const Value t177008 = P14_76686; ({ const Value t177009[] = {g_76688, Value(0.7), TX(1408), Value(0.7)}; invoke(t177008, NM(156), SITE(115722), t177009, uint32_t(4)); }); });
(void)f4036(P14_76686, ({ const Value t177010[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3161, undefined, t177010, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t177011 = P14_76686; ({ const Value t177012[] = {TX(1711), ({ const Value t177013[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3162, undefined, t177013, uint32_t(5)); })}; invoke(t177011, NM(217), SITE(115723), t177012, uint32_t(2)); }); });
Value w_76689 = ({ const Value t177014[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t177014, uint32_t(5)); });
(void)({ const Value t177015 = P14_76686; ({ const Value t177016[] = {w_76689, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t177015, NM(154), SITE(115724), t177016, uint32_t(2)); }); });
{ double x_76690 = (-24.0);
for (; (x_76690 < 30.0); (void)(x_76690 = (x_76690 + 8.0))) {
(void)({ const Value t177018 = P14_76686; ({ const Value t177019[] = {glue({TX(2295), Value(x_76690), TX(8232), Value(x_76690), TX(8233)}), Value(0.9), TX(1408), Value(0.6)}; invoke(t177018, NM(156), SITE(115725), t177019, uint32_t(4)); }); });
} }
(void)({ const Value t177020 = P14_76686; ({ const Value t177021[] = {w_76689, Value(0.6), TX(1408), Value(0.7)}; invoke(t177020, NM(156), SITE(115726), t177021, uint32_t(4)); }); });
(void)({ const Value t177022 = P14_76686; ({ const Value t177023[] = {({ const Value t177024[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t177024, uint32_t(5)); }), TX(2304)}; invoke(t177022, NM(154), SITE(115727), t177023, uint32_t(2)); }); });
(void)({ const Value t177025 = P14_76686; ({ const Value t177026[] = {({ const Value t177027[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t177027, uint32_t(5)); }), TX(2318)}; invoke(t177025, NM(154), SITE(115728), t177026, uint32_t(2)); }); });
(void)({ const Value t177028[] = {P14_76686, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3207, undefined, t177028, uint32_t(7)); });
return undefined;
}
// flat7 106427
Value w12956(const Call& c) { (void)c;     Value q2_76762 = c[0]; 
return ({ Obj* t177320 = object(7); t177320->put(NM(32), get(q2_76762, NM(32), SITE(115826))); t177320->put(NM(155), get(q2_76762, NM(155), SITE(115827))); t177320->put(NM(625), ({ const Value t177321 = get(q2_76762, NM(625), SITE(115828)); truthy(t177321) ? t177321 : Value(100.0); })); t177320->put(NM(605), Value(true)); copyInto(t177320, ({ const Value t177322 = get(q2_76762, NM(1577), SITE(115829)); truthy(t177322) ? t177322 : Value(object()); })); t177320->put(NM(525), get(q2_76762, NM(525), SITE(115830))); t177320->put(NM(330), get(q2_76762, NM(330), SITE(115831))); Value{t177320}; });
}
// first 107117
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76871 = c[0]; 
(void)({ const Value t178240 = P14_76871; ({ const Value t178241[] = {TX(8321), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t178240, NM(154), SITE(116145), t178241, uint32_t(3)); }); });
(void)({ const Value t178242 = P14_76871; ({ const Value t178243[] = {TX(8322), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t178242, NM(154), SITE(116146), t178243, uint32_t(3)); }); });
(void)({ const Value t178244 = P14_76871; ({ const Value t178245[] = {({ const Value t178246[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178246, uint32_t(5)); }), TX(2349)}; invoke(t178244, NM(169), SITE(116147), t178245, uint32_t(2)); }); });
(void)({ const Value t178247 = P14_76871; ({ const Value t178248[] = {({ const Value t178249[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178249, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178247, NM(1710), SITE(116148), t178248, uint32_t(4)); }); });
return undefined;
}
// function 107125
Value w12999(const Call& c) { (void)c;   const Value P14_76872 = c.fn->held_()[0];   
return f4025(P14_76872, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// vent5 109820
Value f13129(double x_77526, double y_77527, double r_77528, Value P14_77516) { Globals& G = *now_; 
(void)({ const Value t183275 = P14_77516; ({ const Value t183276[] = {({ const Value t183277[] = {Value(x_77526), Value(y_77527), Value((r_77528 + 1.2))}; call(G.ring3_3294, undefined, t183277, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t183275, NM(154), SITE(117853), t183276, uint32_t(2)); }); });
(void)({ const Value t183278 = P14_77516; ({ const Value t183279[] = {({ const Value t183280[] = {Value(x_77526), Value(y_77527), Value((r_77528 + 0.9))}; call(G.ring3_3294, undefined, t183280, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t183278, NM(156), SITE(117854), t183279, uint32_t(4)); }); });
(void)({ const Value t183281 = P14_77516; ({ const Value t183282[] = {({ const Value t183283[] = {Value(x_77526), Value(y_77527), Value((r_77528 + 0.1))}; call(G.ring3_3294, undefined, t183283, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t183281, NM(154), SITE(117855), t183282, uint32_t(2)); }); });
(void)({ const Value t183284 = P14_77516; ({ const Value t183285[] = {({ const Value t183286[] = {Value(x_77526), Value(y_77527), Value((r_77528 - 0.7))}; call(G.ring3_3294, undefined, t183286, uint32_t(3)); }), TX(2336)}; invoke(t183284, NM(154), SITE(117856), t183285, uint32_t(2)); }); });
(void)({ const Value t183287 = P14_77516; ({ const Value t183288[] = {({ const Value t183289[] = {Value(x_77526), Value(y_77527), Value((r_77528 - 1.4))}; call(G.ring3_3294, undefined, t183289, uint32_t(3)); }), TX(1408)}; invoke(t183287, NM(154), SITE(117857), t183288, uint32_t(2)); }); });
{ double q2_77529 = 0.0;
for (; (q2_77529 < 5.0); (q2_77529 = (q2_77529 + 1.0))) {
{
double a2_77530 = (((q2_77529 * M_PI) * 0.4) + 0.3);
(void)({ const Value t183291 = P14_77516; ({ const Value t183292[] = {glue({TX(2295), Value(x_77526), TX(25), Value(y_77527), TX(2296), Value((x_77526 + (std::cos(a2_77530) * (r_77528 - 1.6)))), TX(25), Value((y_77527 + (std::sin(a2_77530) * (r_77528 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t183291, NM(156), SITE(117858), t183292, uint32_t(4)); }); });
}
} }
return undefined;
}
// pane5 109996
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77631 = c[0]; Value frame5_77632 = c[1]; Value glass3_77633 = c[2]; Value y02_77634 = c[3]; Value y12_77635 = c[4]; 
(void)({ const Value t183489 = P14_77631; ({ const Value t183490[] = {frame5_77632, TX(1408)}; invoke(t183489, NM(154), SITE(117911), t183490, uint32_t(2)); }); });
(void)({ const Value t183491 = P14_77631; ({ const Value t183492[] = {glass3_77633, y02_77634, y12_77635, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t183491, NM(192), SITE(117912), t183492, uint32_t(4)); }); });
return undefined;
}
// dash 112884
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78285 = c[0]; 
(void)({ const Value t189083 = P14_78285; ({ const Value t189084[] = {TX(10335), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t189083, NM(154), SITE(119836), t189084, uint32_t(2)); }); });
(void)({ const Value t189085 = P14_78285; ({ const Value t189086[] = {TX(10336), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t189085, NM(192), SITE(119837), t189086, uint32_t(4)); }); });
(void)({ const Value t189087 = P14_78285; ({ const Value t189088[] = {TX(10337), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t189087, NM(154), SITE(119838), t189088, uint32_t(2)); }); });
(void)({ const Value t189089 = P14_78285; ({ const Value t189090[] = {TX(10338), Value(0.6), TX(1408), Value(0.7)}; invoke(t189089, NM(156), SITE(119839), t189090, uint32_t(4)); }); });
(void)({ const Value t189091 = P14_78285; ({ const Value t189092[] = {TX(10339), TX(1408)}; invoke(t189091, NM(154), SITE(119840), t189092, uint32_t(2)); }); });
(void)({ const Value t189093 = P14_78285; ({ const Value t189094[] = {TX(10340), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t189093, NM(156), SITE(119841), t189094, uint32_t(4)); }); });
(void)({ const Value t189095[] = {P14_78285, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3397, undefined, t189095, uint32_t(6)); });
(void)({ const Value t189096[] = {P14_78285, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189096, uint32_t(6)); });
(void)({ const Value t189097[] = {P14_78285, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189097, uint32_t(6)); });
for (Walk t189098(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t189098.next();) { Value x_78286 = t189098.now();
(void)({ const Value t189099 = P14_78285; ({ const Value t189100[] = {({ const Value t189101[] = {x_78286, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box6_3371, undefined, t189101, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t189099, NM(154), SITE(119842), t189100, uint32_t(3)); }); });
}
(void)({ const Value t189102 = P14_78285; ({ const Value t189103[] = {TX(10341), TX(22)}; invoke(t189102, NM(154), SITE(119843), t189103, uint32_t(2)); }); });
(void)({ const Value t189104 = P14_78285; ({ const Value t189105[] = {TX(10342), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t189104, NM(154), SITE(119844), t189105, uint32_t(2)); }); });
(void)({ const Value t189106 = P14_78285; ({ const Value t189107[] = {({ const Value t189108[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box6_3371, undefined, t189108, uint32_t(5)); }), TX(1408)}; invoke(t189106, NM(154), SITE(119845), t189107, uint32_t(2)); }); });
(void)({ const Value t189109 = P14_78285; ({ const Value t189110[] = {({ const Value t189111[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189111, uint32_t(5)); }), TX(1408)}; invoke(t189109, NM(154), SITE(119846), t189110, uint32_t(2)); }); });
(void)({ const Value t189112 = P14_78285; ({ const Value t189113[] = {({ const Value t189114[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189114, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189112, NM(154), SITE(119847), t189113, uint32_t(2)); }); });
(void)({ const Value t189115 = P14_78285; ({ const Value t189116[] = {({ const Value t189117[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189117, uint32_t(5)); }), TX(1408)}; invoke(t189115, NM(154), SITE(119848), t189116, uint32_t(2)); }); });
(void)({ const Value t189118 = P14_78285; ({ const Value t189119[] = {({ const Value t189120[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189120, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189118, NM(154), SITE(119849), t189119, uint32_t(2)); }); });
(void)({ const Value t189121 = P14_78285; ({ const Value t189122[] = {TX(10343), Value(0.5), TX(1408), Value(0.5)}; invoke(t189121, NM(156), SITE(119850), t189122, uint32_t(4)); }); });
(void)({ const Value t189123[] = {P14_78285, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189123, uint32_t(6)); });
(void)({ const Value t189124 = P14_78285; ({ const Value t189125[] = {TX(10344), Value(0.4), TX(1408), Value(0.5)}; invoke(t189124, NM(156), SITE(119851), t189125, uint32_t(4)); }); });
(void)({ const Value t189126 = P14_78285; ({ const Value t189127[] = {({ const Value t189128[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t189128, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t189126, NM(154), SITE(119852), t189127, uint32_t(3)); }); });
(void)({ const Value t189129[] = {P14_78285, Value(51.0), Value(20.0)}; call(G.mirror7_3376, undefined, t189129, uint32_t(3)); });
return undefined;
}
// bonnet 113213
Value w13288(const Call& c) { (void)c;     Value P14_78342 = c[0]; 
Value N8_78343 = TX(10465);
(void)({ const Value t189670 = P14_78342; ({ const Value t189671[] = {N8_78343, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189670, NM(192), SITE(120066), t189671, uint32_t(4)); }); });
(void)({ const Value t189672 = P14_78342; ({ const Value t189673[] = {TX(10466), Value(0.4), TX(2299), Value(0.6)}; invoke(t189672, NM(156), SITE(120067), t189673, uint32_t(4)); }); });
(void)({ const Value t189674 = P14_78342; ({ const Value t189675[] = {TX(10467), Value(0.6), TX(1400), Value(0.45)}; invoke(t189674, NM(156), SITE(120068), t189675, uint32_t(4)); }); });
(void)({ const Value t189676 = P14_78342; ({ const Value t189677[] = {TX(10468), Value(0.4), TX(2299), Value(0.55)}; invoke(t189676, NM(156), SITE(120069), t189677, uint32_t(4)); }); });
(void)({ const Value t189678 = P14_78342; ({ const Value t189679[] = {TX(10469), Value(0.8), TX(2336), Value(0.9)}; invoke(t189678, NM(156), SITE(120070), t189679, uint32_t(4)); }); });
(void)({ const Value t189680 = P14_78342; ({ const Value t189681[] = {TX(10470), Value(0.8), TX(2336), Value(0.9)}; invoke(t189680, NM(156), SITE(120071), t189681, uint32_t(4)); }); });
return undefined;
}
// front 113460
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78397 = c[0]; 
Value D9_78398 = ({ const Value t190070[] = {G.F22_3391}; call(G.sym_3368, undefined, t190070, uint32_t(1)); }); Value R3_78399 = ({ const Value t190071[] = {TX(10556)}; call(G.sym_3368, undefined, t190071, uint32_t(1)); });
(void)({ const Value t190072 = P14_78397; ({ const Value t190073[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t190072, NM(513), SITE(120227), t190073, uint32_t(3)); }); });
(void)({ const Value t190074[] = {P14_78397, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t190074, uint32_t(4)); });
(void)({ const Value t190075 = P14_78397; ({ const Value t190076[] = {D9_78398}; invoke(t190075, NM(154), SITE(120228), t190076, uint32_t(1)); }); });
(void)({ const Value t190077[] = {P14_78397, D9_78398, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3372, undefined, t190077, uint32_t(5)); });
(void)({ const Value t190078[] = {P14_78397, D9_78398, Value(88.0), Value(104.0), Value(126.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t190078, uint32_t(7)); });
(void)({ const Value t190079 = P14_78397; ({ const Value t190080[] = {R3_78399, TX(2349)}; invoke(t190079, NM(154), SITE(120229), t190080, uint32_t(2)); }); });
(void)({ const Value t190081 = P14_78397; ({ const Value t190082[] = {R3_78399, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190081, NM(192), SITE(120230), t190082, uint32_t(4)); }); });
(void)({ const Value t190083 = P14_78397; ({ const Value t190084[] = {TX(10557), Value(0.8), TX(2299), Value(0.6)}; invoke(t190083, NM(156), SITE(120231), t190084, uint32_t(4)); }); });
Value W6_78400 = TX(10558);
(void)({ const Value t190085[] = {P14_78397, W6_78400, TX(10559), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t190085, uint32_t(6)); });
(void)({ const Value t190086 = P14_78397; ({ const Value t190087[] = {W6_78400, Value(0.6), TX(2336), Value(0.7)}; invoke(t190086, NM(156), SITE(120232), t190087, uint32_t(4)); }); });
(void)({ const Value t190088 = P14_78397; ({ const Value t190089[] = {W6_78400, Value(0.25), TX(2299), Value(0.4)}; invoke(t190088, NM(156), SITE(120233), t190089, uint32_t(4)); }); });
(void)({ const Value t190090 = P14_78397; ({ const Value t190091[] = {({ const Value t190092[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box6_3371, undefined, t190092, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190090, NM(154), SITE(120234), t190091, uint32_t(3)); }); });
(void)({ const Value t190093 = P14_78397; ({ const Value t190094[] = {TX(10560), Value(0.9), TX(2336), Value(0.95)}; invoke(t190093, NM(156), SITE(120235), t190094, uint32_t(4)); }); });
(void)({ const Value t190095 = P14_78397; ({ const Value t190096[] = {TX(10561), Value(0.9), TX(2336), Value(0.95)}; invoke(t190095, NM(156), SITE(120236), t190096, uint32_t(4)); }); });
for (Walk t190097(listed({Value(11.0), Value(57.0)})); t190097.next();) { Value x_78404 = t190097.now();
(void)({ const Value t190098 = P14_78397; ({ const Value t190099[] = {({ const Value t190100[] = {x_78404, Value(131.6), Value(1.3)}; call(G.ell_3370, undefined, t190100, uint32_t(3)); }), TX(2336)}; invoke(t190098, NM(154), SITE(120237), t190099, uint32_t(2)); }); });
}
(void)({ const Value t190101 = P14_78397; ({ const Value t190102[] = {TX(10562), Value(0.45), TX(2299), Value(0.45)}; invoke(t190101, NM(1709), SITE(120238), t190102, uint32_t(4)); }); });
(void)({ const Value t190103 = P14_78397; ({ const Value t190104[] = {TX(10563), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190103, NM(192), SITE(120239), t190104, uint32_t(4)); }); });
(void)({ const Value t190105 = P14_78397; ({ const Value t190106[] = {TX(10564), Value(0.45), TX(1400), Value(0.6)}; invoke(t190105, NM(156), SITE(120240), t190106, uint32_t(4)); }); });
(void)({ const Value t190107 = P14_78397; ({ const Value t190108[] = {TX(10565), Value(0.4), TX(1400), Value(0.55)}; invoke(t190107, NM(156), SITE(120241), t190108, uint32_t(4)); }); });
Value G14_78401 = TX(10566);
(void)({ const Value t190109 = P14_78397; ({ const Value t190110[] = {G14_78401}; invoke(t190109, NM(154), SITE(120242), t190110, uint32_t(1)); }); });
(void)({ const Value t190111 = P14_78397; ({ const Value t190112[] = {G14_78401, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t190111, NM(192), SITE(120243), t190112, uint32_t(4)); }); });
(void)({ const Value t190113 = P14_78397; ({ const Value t190114[] = {G14_78401, Value(0.8), TX(2336), Value(0.8)}; invoke(t190113, NM(156), SITE(120244), t190114, uint32_t(4)); }); });
(void)({ const Value t190115 = P14_78397; ({ const Value t190116[] = {G14_78401, Value(0.3), TX(2299), Value(0.5)}; invoke(t190115, NM(156), SITE(120245), t190116, uint32_t(4)); }); });
{ double x_78405 = 6.0;
for (; (x_78405 < 58.0); (void)(x_78405 = (x_78405 + 2.3))) {
(void)({ const Value t190118 = P14_78397; ({ const Value t190119[] = {glue({TX(2295), Value(x_78405), TX(10567), Value(x_78405), TX(8156)}), Value(1.2), TX(1408), Value(1.0)}; invoke(t190118, NM(1709), SITE(120246), t190119, uint32_t(4)); }); });
} }
(void)({ const Value t190120 = P14_78397; ({ const Value t190121[] = {({ const Value t190122[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3370, undefined, t190122, uint32_t(3)); }), TX(1400), Value(0.35)}; invoke(t190120, NM(154), SITE(120247), t190121, uint32_t(3)); }); });
(void)({ const Value t190123 = P14_78397; ({ const Value t190124[] = {({ const Value t190125[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3370, undefined, t190125, uint32_t(3)); })}; invoke(t190123, NM(154), SITE(120248), t190124, uint32_t(1)); }); });
(void)({ const Value t190126 = P14_78397; ({ const Value t190127[] = {({ const Value t190128[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3370, undefined, t190128, uint32_t(3)); }), Value(1.6), TX(2336), Value(0.95)}; invoke(t190126, NM(156), SITE(120249), t190127, uint32_t(4)); }); });
(void)({ const Value t190129 = P14_78397; ({ const Value t190130[] = {({ const Value t190131[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3370, undefined, t190131, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t190129, NM(156), SITE(120250), t190130, uint32_t(4)); }); });
(void)({ const Value t190132 = P14_78397; ({ const Value t190133[] = {({ const Value t190134[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3370, undefined, t190134, uint32_t(4)); }), TX(1400), Value(0.5)}; invoke(t190132, NM(169), SITE(120251), t190133, uint32_t(3)); }); });
(void)({ const Value t190135 = P14_78397; ({ const Value t190136[] = {({ const Value t190137[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190137, uint32_t(3)); }), TX(1407)}; invoke(t190135, NM(169), SITE(120252), t190136, uint32_t(2)); }); });
(void)({ const Value t190138 = P14_78397; ({ const Value t190139[] = {({ const Value t190140[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190140, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t190138, NM(1709), SITE(120253), t190139, uint32_t(4)); }); });
(void)({ const Value t190141 = P14_78397; ({ const Value t190142[] = {({ const Value t190143[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3370, undefined, t190143, uint32_t(3)); }), TX(2318)}; invoke(t190141, NM(169), SITE(120254), t190142, uint32_t(2)); }); });
(void)({ const Value t190144 = P14_78397; ({ const Value t190145[] = {TX(166), ({ const Value t190146[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3370, undefined, t190146, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t190144, NM(217), SITE(120255), t190145, uint32_t(3)); }); });
{ double x_78406 = 55.6;
for (; (x_78406 < 70.0); (void)(x_78406 = (x_78406 + 1.9))) {
(void)({ const Value t190148 = P14_78397; ({ const Value t190149[] = {glue({TX(2295), Value(x_78406), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_78406 - 62.4), 2.0))))), TX(2296), Value(x_78406), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_78406 - 62.4), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190148, NM(1709), SITE(120256), t190149, uint32_t(4)); }); });
} }
Value V3_78402 = ({ const Value t190150[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box6_3371, undefined, t190150, uint32_t(5)); });
(void)({ const Value t190151 = P14_78397; ({ const Value t190152[] = {V3_78402, TX(2336)}; invoke(t190151, NM(169), SITE(120257), t190152, uint32_t(2)); }); });
(void)({ const Value t190153 = P14_78397; ({ const Value t190154[] = {V3_78402, Value(0.35), TX(2299), Value(0.7)}; invoke(t190153, NM(1709), SITE(120258), t190154, uint32_t(4)); }); });
(void)({ const Value t190155 = P14_78397; ({ const Value t190156[] = {TX(1711), ({ const Value t190157[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box6_3371, undefined, t190157, uint32_t(5)); }), TX(1410)}; invoke(t190155, NM(217), SITE(120259), t190156, uint32_t(3)); }); });
{ double x_78407 = 55.0;
for (; (x_78407 < 72.0); (void)(x_78407 = (x_78407 + 2.0))) {
(void)({ const Value t190159 = P14_78397; ({ const Value t190160[] = {glue({TX(2295), Value(x_78407), TX(10568)}), Value(0.25), TX(2299), Value(0.25)}; invoke(t190159, NM(1709), SITE(120260), t190160, uint32_t(4)); }); });
} }
Value K_78403 = ({ const Value t190161[] = {TX(10569)}; call(G.sym_3368, undefined, t190161, uint32_t(1)); });
(void)({ const Value t190162 = P14_78397; ({ const Value t190163[] = {K_78403, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190162, NM(154), SITE(120261), t190163, uint32_t(2)); }); });
(void)({ const Value t190164 = P14_78397; ({ const Value t190165[] = {K_78403, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.68), TX(1551), Value(0.5)}), listed({Value(0.82), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190164, NM(192), SITE(120262), t190165, uint32_t(4)); }); });
(void)({ const Value t190166 = P14_78397; ({ const Value t190167[] = {K_78403, Value(0.4), TX(2299), Value(0.7)}; invoke(t190166, NM(156), SITE(120263), t190167, uint32_t(4)); }); });
(void)({ const Value t190168 = P14_78397; ({ const Value t190169[] = {TX(10570), Value(0.4), TX(2299), Value(0.6)}; invoke(t190168, NM(1709), SITE(120264), t190169, uint32_t(4)); }); });
(void)({ const Value t190170 = P14_78397; ({ const Value t190171[] = {({ const Value t190172[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t190172, uint32_t(5)); }), TX(1408)}; invoke(t190170, NM(154), SITE(120265), t190171, uint32_t(2)); }); });
(void)({ const Value t190173 = P14_78397; ({ const Value t190174[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t190173, NM(542), SITE(120266), t190174, uint32_t(4)); }); });
return undefined;
}
// one6 113957
Value w13332(const Call& c) { (void)c;     Value P14_78584 = c[0]; Value kind3_78585 = c[1]; Value d_78586 = c[2]; Value col_78587 = c[3]; Value t190939 = c[4]; if (t190939.undef()) t190939 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_78588 = t190939; 
Value v_78589 = (equal(get(get(P14_78584, NM(80), SITE(120587)), NM(180), SITE(120588)), TX(8012)) ? Value(1.0) : ({ const Value t190943 = ({ Value t190941; t190941 = ({ const Value t190942 = get(get(P14_78584, NM(80), SITE(120585)), NM(180), SITE(120586)); if (t190942.none()) goto L190940; element(t190942, kind3_78585); }); L190940: t190941; }); truthy(t190943) ? t190943 : Value(0.0); }));
(void)({ const Value t190944 = P14_78584; ({ const Value t190945[] = {d_78586, col_78587}; invoke(t190944, NM(154), SITE(120589), t190945, uint32_t(2)); }); });
(void)({ const Value t190946 = P14_78584; ({ const Value t190947[] = {d_78586, Value(0.35), TX(1408), Value(0.55)}; invoke(t190946, NM(156), SITE(120590), t190947, uint32_t(4)); }); });
if (less(v_78589, Value(0.01), 1)) {
{
(void)({ const Value t190948 = P14_78584; ({ const Value t190949[] = {d_78586, glow3_78588, v_78589}; invoke(t190948, NM(154), SITE(120591), t190949, uint32_t(3)); }); });
(void)({ const Value t190950 = P14_78584; ({ const Value t190951[] = {d_78586, TX(1551), Value((0.3 * num(v_78589)))}; invoke(t190950, NM(154), SITE(120592), t190951, uint32_t(3)); }); });
}
}
return undefined;
}
// dash 114145
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78668 = c[0]; 
(void)({ const Value t191271[] = {P14_78668, TX(10787), Value((-27.0)), Value((-14.4))}; call(G.lid3_3414, undefined, t191271, uint32_t(4)); });
(void)({ const Value t191272 = P14_78668; ({ const Value t191273[] = {TX(10788), TX(1408)}; invoke(t191272, NM(154), SITE(120710), t191273, uint32_t(2)); }); });
(void)({ const Value t191274 = P14_78668; ({ const Value t191275[] = {TX(10789), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t191274, NM(192), SITE(120711), t191275, uint32_t(4)); }); });
(void)({ const Value t191276[] = {P14_78668, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3411, undefined, t191276, uint32_t(6)); });
(void)({ const Value t191277 = P14_78668; ({ const Value t191278[] = {TX(10790), Value(0.5), TX(1408), Value(0.8)}; invoke(t191277, NM(156), SITE(120712), t191278, uint32_t(4)); }); });
(void)({ const Value t191279[] = {P14_78668, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3412, undefined, t191279, uint32_t(4)); });
(void)({ const Value t191280 = P14_78668; ({ const Value t191281[] = {TX(10791), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191280, NM(154), SITE(120713), t191281, uint32_t(2)); }); });
(void)({ const Value t191282 = P14_78668; ({ const Value t191283[] = {TX(10792), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t191282, NM(156), SITE(120714), t191283, uint32_t(4)); }); });
(void)({ const Value t191284[] = {P14_78668, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191284, uint32_t(6)); });
(void)({ const Value t191285[] = {P14_78668, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191285, uint32_t(6)); });
(void)({ const Value t191286 = P14_78668; ({ const Value t191287[] = {({ const Value t191288[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191288, uint32_t(5)); }), TX(1408)}; invoke(t191286, NM(154), SITE(120715), t191287, uint32_t(2)); }); });
(void)({ const Value t191289 = P14_78668; ({ const Value t191290[] = {({ const Value t191291[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191291, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t191289, NM(154), SITE(120716), t191290, uint32_t(3)); }); });
(void)({ const Value t191292 = P14_78668; ({ const Value t191293[] = {({ const Value t191294[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191294, uint32_t(5)); }), TX(1408)}; invoke(t191292, NM(154), SITE(120717), t191293, uint32_t(2)); }); });
for (Walk t191295(listed({Value(53.0), Value(55.6), Value(58.2)})); t191295.next();) { Value x_78669 = t191295.now();
for (Walk t191296(listed({Value((-37.8)), Value((-35.6))})); t191296.next();) { Value y_78670 = t191296.now();
(void)({ const Value t191297 = P14_78668; ({ const Value t191298[] = {({ const Value t191299[] = {x_78669, y_78670, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191299, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t191297, NM(154), SITE(120718), t191298, uint32_t(2)); }); });
}
}
for (Walk t191300(listed({Value(33.6), Value(45.0), Value(56.4)})); t191300.next();) { Value x_78671 = t191300.now();
(void)({ const Value t191301[] = {P14_78668, x_78671, Value((-44.6)), Value(2.8)}; call(G.knob_3412, undefined, t191301, uint32_t(4)); });
}
(void)({ const Value t191302 = P14_78668; ({ const Value t191303[] = {TX(10793), Value(0.5), TX(1408), Value(0.8)}; invoke(t191302, NM(156), SITE(120719), t191303, uint32_t(4)); }); });
(void)({ const Value t191304[] = {P14_78668, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3411, undefined, t191304, uint32_t(6)); });
(void)({ const Value t191305[] = {P14_78668, Value((-50.0)), Value((-23.0)), Value((-72.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191305, uint32_t(7)); });
(void)({ const Value t191306[] = {P14_78668, Value(106.0), Value((-24.0)), Value(130.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191306, uint32_t(7)); });
(void)({ const Value t191307[] = {P14_78668, Value(34.0), Value(17.6)}; call(G.mirror8_3415, undefined, t191307, uint32_t(3)); });
return undefined;
}
// front 114703
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78752 = c[0]; 
(void)({ const Value t192290 = P14_78752; ({ const Value t192291[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t192290, NM(513), SITE(121090), t192291, uint32_t(3)); }); });
(void)({ const Value t192292 = P14_78752; ({ const Value t192293[] = {TX(10983), TX(1408)}; invoke(t192292, NM(154), SITE(121091), t192293, uint32_t(2)); }); });
Value O2_78753 = ({ const Value t192294[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3400, undefined, t192294, uint32_t(1)); });
(void)({ const Value t192295[] = {P14_78752, O2_78753, Value(83.4), Value(132.3), made(SHAPE(1892), {Value(0.13), Value(0.28)})}; call(G.shell3_3404, undefined, t192295, uint32_t(5)); });
(void)({ const Value t192296[] = {P14_78752, ({ const Value t192297[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3400, undefined, t192297, uint32_t(1)); }), ({ const Value t192298[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3400, undefined, t192298, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3405, undefined, t192296, uint32_t(6)); });
(void)({ const Value t192299 = P14_78752; ({ const Value t192300[] = {TX(10984), Value(1.0), TX(1408)}; invoke(t192299, NM(156), SITE(121092), t192300, uint32_t(3)); }); });
(void)({ const Value t192301 = P14_78752; ({ const Value t192302[] = {TX(10985), Value(1.0), TX(1408)}; invoke(t192301, NM(156), SITE(121093), t192302, uint32_t(3)); }); });
(void)({ const Value t192303 = P14_78752; ({ const Value t192304[] = {({ const Value t192305[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3400, undefined, t192305, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t192303, NM(192), SITE(121094), t192304, uint32_t(4)); }); });
(void)({ const Value t192306 = P14_78752; ({ const Value t192307[] = {TX(10986), Value(0.5), TX(2299), Value(0.8)}; invoke(t192306, NM(1709), SITE(121095), t192307, uint32_t(4)); }); });
(void)({ const Value t192308 = P14_78752; ({ const Value t192309[] = {TX(10987), TX(1400), Value(0.5)}; invoke(t192308, NM(154), SITE(121096), t192309, uint32_t(3)); }); });
(void)({ const Value t192310 = P14_78752; ({ const Value t192311[] = {TX(10988), TX(1408)}; invoke(t192310, NM(154), SITE(121097), t192311, uint32_t(2)); }); });
(void)({ const Value t192312[] = {P14_78752, TX(10989), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.28)}), listed({Value(0.7), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192312, uint32_t(5)); });
(void)({ const Value t192313 = P14_78752; ({ const Value t192314[] = {TX(10990), TX(1408)}; invoke(t192313, NM(154), SITE(121098), t192314, uint32_t(2)); }); });
for (Walk t192315(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t192315.next();) { Value y_78755 = t192315.now();
(void)({ const Value t192316 = P14_78752; ({ const Value t192317[] = {glue({TX(10991), y_78755, TX(10992), y_78755}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t192316, NM(156), SITE(121099), t192317, uint32_t(4)); }); });
}
(void)({ const Value t192318 = P14_78752; ({ const Value t192319[] = {TX(10993), Value(0.5), TX(2299), Value(0.7)}; invoke(t192318, NM(156), SITE(121100), t192319, uint32_t(4)); }); });
Value L2_78754 = TX(10994);
(void)({ const Value t192320 = P14_78752; ({ const Value t192321[] = {L2_78754, TX(1408)}; invoke(t192320, NM(169), SITE(121101), t192321, uint32_t(2)); }); });
(void)({ const Value t192322 = P14_78752; ({ const Value t192323[] = {TX(166), TX(10995), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192322, NM(217), SITE(121102), t192323, uint32_t(3)); }); });
if (!truthy(({ const Value t192324[] = {P14_78752, TX(166)}; call(G.on2_3406, undefined, t192324, uint32_t(2)); }))) {
{
(void)({ const Value t192325 = P14_78752; ({ const Value t192326[] = {TX(10996), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t192325, NM(1710), SITE(121103), t192326, uint32_t(4)); }); });
(void)({ const Value t192327 = P14_78752; ({ const Value t192328[] = {({ const Value t192329[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3403, undefined, t192329, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t192327, NM(169), SITE(121104), t192328, uint32_t(3)); }); });
(void)({ const Value t192330 = P14_78752; ({ const Value t192331[] = {({ const Value t192332[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3403, undefined, t192332, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t192330, NM(169), SITE(121105), t192331, uint32_t(3)); }); });
}
}
{ double x_78756 = 44.2;
for (; (x_78756 < 63.4); (void)(x_78756 = (x_78756 + 1.7))) {
(void)({ const Value t192334 = P14_78752; ({ const Value t192335[] = {glue({TX(2295), Value(x_78756), TX(10997), Value(x_78756), TX(10998)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t192334, NM(1709), SITE(121106), t192335, uint32_t(4)); }); });
} }
(void)({ const Value t192336 = P14_78752; ({ const Value t192337[] = {TX(10999), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t192336, NM(1709), SITE(121107), t192337, uint32_t(4)); }); });
(void)({ const Value t192338 = P14_78752; ({ const Value t192339[] = {TX(11000), Value(0.7), TX(2299), Value(0.85)}; invoke(t192338, NM(156), SITE(121108), t192339, uint32_t(4)); }); });
(void)({ const Value t192340 = P14_78752; ({ const Value t192341[] = {({ const Value t192342[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3400, undefined, t192342, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192340, NM(192), SITE(121109), t192341, uint32_t(4)); }); });
(void)({ const Value t192343 = P14_78752; ({ const Value t192344[] = {({ const Value t192345[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192345, uint32_t(5)); }), TX(1408)}; invoke(t192343, NM(154), SITE(121110), t192344, uint32_t(2)); }); });
(void)({ const Value t192346 = P14_78752; ({ const Value t192347[] = {({ const Value t192348[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192348, uint32_t(5)); }), TX(1408)}; invoke(t192346, NM(169), SITE(121111), t192347, uint32_t(2)); }); });
(void)({ const Value t192349 = P14_78752; ({ const Value t192350[] = {({ const Value t192351[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3402, undefined, t192351, uint32_t(5)); }), TX(1408)}; invoke(t192349, NM(169), SITE(121112), t192350, uint32_t(2)); }); });
(void)({ const Value t192352 = P14_78752; ({ const Value t192353[] = {TX(1711), TX(11001)}; invoke(t192352, NM(217), SITE(121113), t192353, uint32_t(2)); }); });
(void)({ const Value t192354 = P14_78752; ({ const Value t192355[] = {({ const Value t192356[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3402, undefined, t192356, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t192354, NM(169), SITE(121114), t192355, uint32_t(2)); }); });
{ double x_78757 = 40.6;
for (; (x_78757 < 73.0); (void)(x_78757 = (x_78757 + 1.7))) {
(void)({ const Value t192358 = P14_78752; ({ const Value t192359[] = {glue({TX(2295), Value(x_78757), TX(11002), Value(x_78757), TX(11003)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192358, NM(1709), SITE(121115), t192359, uint32_t(4)); }); });
} }
(void)({ const Value t192360 = P14_78752; ({ const Value t192361[] = {TX(11004), Value(0.5), TX(2299), Value(0.65)}; invoke(t192360, NM(156), SITE(121116), t192361, uint32_t(4)); }); });
(void)({ const Value t192362 = P14_78752; ({ const Value t192363[] = {TX(11005), TX(1400)}; invoke(t192362, NM(154), SITE(121117), t192363, uint32_t(2)); }); });
(void)({ const Value t192364 = P14_78752; ({ const Value t192365[] = {TX(11005), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192364, NM(192), SITE(121118), t192365, uint32_t(4)); }); });
(void)({ const Value t192366 = P14_78752; ({ const Value t192367[] = {({ const Value t192368[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t192368, uint32_t(5)); }), TX(1408)}; invoke(t192366, NM(169), SITE(121119), t192367, uint32_t(2)); }); });
for (Walk t192369(listed({Value(14.0)})); t192369.next();) { Value x_78758 = t192369.now();
(void)({ const Value t192370 = P14_78752; ({ const Value t192371[] = {glue({TX(2295), Value((num(x_78758) - 1.4)), TX(11006), add(x_78758, Value(1.4)), TX(11006), add(x_78758, Value(2.0)), TX(11007), Value((num(x_78758) - 2.0)), TX(11008)}), TX(1430), Value(0.8)}; invoke(t192370, NM(169), SITE(121120), t192371, uint32_t(3)); }); });
}
(void)({ const Value t192372 = P14_78752; ({ const Value t192373[] = {({ const Value t192374[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3402, undefined, t192374, uint32_t(5)); }), TX(1408)}; invoke(t192372, NM(169), SITE(121121), t192373, uint32_t(2)); }); });
(void)({ const Value t192375 = P14_78752; ({ const Value t192376[] = {({ const Value t192377[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3402, undefined, t192377, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t192375, NM(169), SITE(121122), t192376, uint32_t(2)); }); });
{ double x_78759 = 45.4;
for (; (x_78759 < 57.0); (void)(x_78759 = (x_78759 + 1.6))) {
(void)({ const Value t192379 = P14_78752; ({ const Value t192380[] = {glue({TX(2295), Value(x_78759), TX(11009), Value(x_78759), TX(11010)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t192379, NM(1709), SITE(121123), t192380, uint32_t(4)); }); });
} }
(void)({ const Value t192381 = P14_78752; ({ const Value t192382[] = {({ const Value t192383[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3400, undefined, t192383, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192381, NM(192), SITE(121124), t192382, uint32_t(4)); }); });
(void)({ const Value t192384 = P14_78752; ({ const Value t192385[] = {TX(11011), Value(0.4), TX(2299), Value(0.5)}; invoke(t192384, NM(156), SITE(121125), t192385, uint32_t(4)); }); });
(void)({ const Value t192386 = P14_78752; ({ const Value t192387[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t192386, NM(542), SITE(121126), t192387, uint32_t(4)); }); });
return undefined;
}
// function 117794
Value w13471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79546 = c.fn->held_()[0];   
return ({ const Value t197791 = P14_79546; ({ const Value t197792[] = {({ const Value t197793[] = {TX(12082)}; call(G.shut_3318, undefined, t197793, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197791, NM(1710), SITE(123197), t197792, uint32_t(4)); }); });
}
// flick2 118645
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79741 = c[0]; Value x_79742 = c[1]; Value y_79743 = c[2]; 
(void)({ const Value t199445 = P14_79741; ({ const Value t199446[] = {({ const Value t199447[] = {x_79742, y_79743, Value(1.3)}; call(G.ov2_3320, undefined, t199447, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199445, NM(154), SITE(123744), t199446, uint32_t(2)); }); });
(void)({ const Value t199448 = P14_79741; ({ const Value t199449[] = {({ const Value t199450[] = {x_79742, y_79743, Value(0.8)}; call(G.ov2_3320, undefined, t199450, uint32_t(3)); }), TX(1408)}; invoke(t199448, NM(154), SITE(123745), t199449, uint32_t(2)); }); });
(void)({ const Value t199451 = P14_79741; ({ const Value t199452[] = {glue({TX(2295), x_79742, TX(25), y_79743, TX(12374)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t199451, NM(156), SITE(123746), t199452, uint32_t(4)); }); });
return undefined;
}
// draw 119773
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80305 = c[0]; Value L2_80306 = c[1]; Value X_80307 = c[2]; 
const Value t201514 = listOf(({ const Value t201513[] = {P14_80305, L2_80306, X_80307, made(SHAPE(1897), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201513, uint32_t(4)); })); Value x_80308 = element(t201514, 0.0); Value y_80309 = element(t201514, 1.0);
if (truthy(get(get(P14_80305, NM(80), SITE(124299)), NM(355), SITE(124300)))) {
(void)({ const Value t201515[] = {P14_80305, Value(0.0), Value(0.0), Value(0.0), add(L2_80306, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing_3481, undefined, t201515, uint32_t(7)); });
} else {
(void)({ const Value t201516 = P14_80305; ({ const Value t201517[] = {glue({TX(12589), ({ const Value t201518[] = {add(y_80309, Value(4.0))}; call(G.N5_3479, undefined, t201518, uint32_t(1)); })}), Value(2.4), TX(1551), Value(0.22)}; invoke(t201516, NM(156), SITE(124301), t201517, uint32_t(4)); }); });
}
(void)({ const Value t201519[] = {P14_80305, ({ const Value t201520[] = {Value((num(x_80308) * 0.86)), Value(0.0), Value((num(x_80308) * 0.84)), Value((num(y_80309) - 14.0))}; call(G.two5_3491, undefined, t201520, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t201519, uint32_t(4)); });
return undefined;
}
// function 120626
Value w13681(const Call& c) { (void)c;   const Value k_80595 = c.fn->held_()[0];  Value v_80596 = c[0]; 
return Value(Jmin(255.0, (num(v_80596) * num(k_80595))));
}
// dial 123532
Value w13961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82280 = c[0]; Value c2_82281 = c[1]; Value ink_82282 = c[2]; Value on13_82283 = c[3]; 
const Value t206644 = c2_82281; needObject(t206644); Value X_82284 = get(t206644, NM(0), SITE(128959)); Value Y_82285 = get(t206644, NM(198), SITE(128960)); Value r_82286 = get(t206644, NM(97), SITE(128961)); Value hi_82287 = get(t206644, NM(587), SITE(128962)); Value step3_82288 = get(t206644, NM(370), SITE(128963)); Value kc_82289 = get(p_82280, NM(3122), SITE(128964)); Value x_82290 = get(p_82280, NM(0), SITE(128965)); Value I2_82291 = get(c2_82281, NM(2430), SITE(128966)); Value H5_82292 = ({ const Value t206645[] = {get(c2_82281, NM(1735), SITE(128967)), ({ const Value t206646[] = {get(c2_82281, NM(1735), SITE(128968)), c2_82281}; call(G.glowOf2_3640, undefined, t206646, uint32_t(2)); })}; call(ink_82282, undefined, t206645, uint32_t(2)); }); double ro_82293 = (num(r_82286) * 0.95); Value sub_82294 = (equal(get(c2_82281, NM(107), SITE(128972)), TX(4733)) ? ({ const Value t206647 = get(c2_82281, NM(1477), SITE(128969)); truthy(t206647) ? t206647 : get(c2_82281, NM(1657), SITE(128970)); }) : ({ const Value t206648 = get(c2_82281, NM(1477), SITE(128971)); truthy(t206648) ? t206648 : Value((less(step3_82288, Value(1000.0), 3) ? (((num(r_82286) * num(kc_82289)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_82295 = (num(sub_82294) / 2.0); Value redden_82296 = (less(get(c2_82281, NM(1067), SITE(128974)), hi_82287, 0) ? get(c2_82281, NM(1067), SITE(128973)) : Value(INFINITY));
if (truthy(get(c2_82281, NM(291), SITE(128975)))) {
(void)({ const Value t206649 = p_82280; ({ const Value t206650[] = {X_82284, Y_82285, Value((num(r_82286) * (truthy(get(c2_82281, NM(1140), SITE(128976))) ? 0.42 : 0.52))), ({ const Value t206651[] = {get(c2_82281, NM(291), SITE(128977)), ({ Value t206653; t206653 = ({ const Value t206654 = get(c2_82281, NM(3125), SITE(128978)); if (t206654.none()) goto L206652; element(t206654, 0.0); }); L206652: t206653; })}; call(ink_82282, undefined, t206651, uint32_t(2)); })}; invoke(t206649, NM(207), SITE(128979), t206650, uint32_t(4)); }); });
}
if (truthy(get(c2_82281, NM(306), SITE(128980)))) {
(void)({ const Value t206655 = p_82280; ({ const Value t206656[] = {X_82284, Y_82285, Value((num(r_82286) * num(element(get(c2_82281, NM(306), SITE(128981)), 1.0)))), Value(f13962(Value(0.03), r_82286, kc_82289)), ({ const Value t206657[] = {element(get(c2_82281, NM(306), SITE(128982)), 0.0), TX(4860)}; call(ink_82282, undefined, t206657, uint32_t(2)); })}; invoke(t206655, NM(306), SITE(128983), t206656, uint32_t(5)); }); });
}
if (truthy(get(c2_82281, NM(537), SITE(128984)))) {
(void)({ const Value t206658 = p_82280; ({ const Value t206659[] = {X_82284, Y_82285, Value((num(r_82286) * 0.9)), Value((num(r_82286) * 0.06)), ({ const Value t206660[] = {get(c2_82281, NM(537), SITE(128985)), get(c2_82281, NM(86), SITE(128986))}; call(ink_82282, undefined, t206660, uint32_t(2)); }), ({ const Value t206661 = self; ({ const Value t206662[] = {c2_82281, Value(0.0)}; invoke(t206661, NM(3131), SITE(128987), t206662, uint32_t(2)); }); }), ({ const Value t206663 = self; ({ const Value t206664[] = {c2_82281, hi_82287}; invoke(t206663, NM(3131), SITE(128988), t206664, uint32_t(2)); }); })}; invoke(t206658, NM(306), SITE(128989), t206659, uint32_t(7)); }); });
}
if (truthy(({ const Value t206666 = get(c2_82281, NM(25), SITE(128990)); !truthy(t206666) ? t206666 : Value(({ Value t206665 = element(get(c2_82281, NM(25), SITE(128991)), 1.0); less(t206665, get(c2_82281, NM(1067), SITE(128992)), 0); })); }))) {
(void)({ const Value t206667 = p_82280; ({ const Value t206668[] = {X_82284, Y_82285, Value((num(r_82286) * 0.9)), Value((num(r_82286) * 0.07)), ({ const Value t206669[] = {TX(12732), TX(12732)}; call(ink_82282, undefined, t206669, uint32_t(2)); }), ({ const Value t206670 = self; ({ const Value t206671[] = {c2_82281, element(get(c2_82281, NM(25), SITE(128993)), 0.0)}; invoke(t206670, NM(3131), SITE(128994), t206671, uint32_t(2)); }); }), ({ const Value t206672 = self; ({ const Value t206673[] = {c2_82281, element(get(c2_82281, NM(25), SITE(128995)), 1.0)}; invoke(t206672, NM(3131), SITE(128996), t206673, uint32_t(2)); }); })}; invoke(t206667, NM(306), SITE(128997), t206668, uint32_t(7)); }); });
}
Value kind3_82298 = (equal(get(c2_82281, NM(107), SITE(128999)), TX(4732)) ? ({ const Value t206674 = get(c2_82281, NM(723), SITE(128998)); truthy(t206674) ? t206674 : TX(12733); }) : Value(0.0));
if ((less(redden_82296, hi_82287, 0) && equal(kind3_82298, TX(1601)))) {
(void)({ const Value t206675 = p_82280; ({ const Value t206676[] = {X_82284, Y_82285, Value((num(r_82286) * 0.91)), Value((num(r_82286) * 0.07)), H5_82292, ({ const Value t206677 = self; ({ const Value t206678[] = {c2_82281, redden_82296}; invoke(t206677, NM(3131), SITE(129000), t206678, uint32_t(2)); }); }), ({ const Value t206679 = self; ({ const Value t206680[] = {c2_82281, hi_82287}; invoke(t206679, NM(3131), SITE(129001), t206680, uint32_t(2)); }); })}; invoke(t206675, NM(306), SITE(129002), t206676, uint32_t(7)); }); });
}
if ((less(redden_82296, hi_82287, 0) && equal(kind3_82298, TX(2112)))) {
{
double n4_82314 = Jmax(3.0, Jround(((num(hi_82287) - num(redden_82296)) / 125.0)));
{ double i_82315 = 0.0;
for (; (i_82315 < n4_82314); (i_82315 = (i_82315 + 1.0))) {
{
Value a2_82316 = ({ const Value t206682 = self; ({ const Value t206683[] = {c2_82281, ({ const Value t206684[] = {redden_82296, hi_82287, Value((i_82315 / n4_82314))}; call(G.mix8_3602, undefined, t206684, uint32_t(3)); })}; invoke(t206682, NM(3131), SITE(129003), t206683, uint32_t(2)); }); }); Value b_82317 = ({ const Value t206685 = self; ({ const Value t206686[] = {c2_82281, ({ const Value t206687[] = {redden_82296, hi_82287, Value(((i_82315 + 0.6) / n4_82314))}; call(G.mix8_3602, undefined, t206687, uint32_t(3)); })}; invoke(t206685, NM(3131), SITE(129004), t206686, uint32_t(2)); }); });
(void)({ const Value t206688 = p_82280; ({ const Value t206689[] = {X_82284, Y_82285, Value((num(r_82286) * 0.9)), Value((num(r_82286) * 0.1)), H5_82292, a2_82316, b_82317}; invoke(t206688, NM(306), SITE(129005), t206689, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t206690 = get(c2_82281, NM(544), SITE(129006)); !truthy(t206690) ? t206690 : Value(less(get(c2_82281, NM(544), SITE(129007)), redden_82296, 0)); }))) {
{
double n4_82318 = Jmax(2.0, Jround(((num(redden_82296) - num(get(c2_82281, NM(544), SITE(129008)))) / 250.0)));
{ double i_82319 = 0.0;
for (; (i_82319 < n4_82318); (i_82319 = (i_82319 + 1.0))) {
(void)({ const Value t206692 = p_82280; ({ const Value t206693[] = {X_82284, Y_82285, Value((num(r_82286) * 0.9)), Value((num(r_82286) * 0.07)), ({ const Value t206694[] = {TX(12734), TX(12734)}; call(ink_82282, undefined, t206694, uint32_t(2)); }), ({ const Value t206695 = self; ({ const Value t206696[] = {c2_82281, ({ const Value t206697[] = {get(c2_82281, NM(544), SITE(129009)), redden_82296, Value((i_82319 / n4_82318))}; call(G.mix8_3602, undefined, t206697, uint32_t(3)); })}; invoke(t206695, NM(3131), SITE(129010), t206696, uint32_t(2)); }); }), ({ const Value t206698 = self; ({ const Value t206699[] = {c2_82281, ({ const Value t206700[] = {get(c2_82281, NM(544), SITE(129011)), redden_82296, Value(((i_82319 + 0.6) / n4_82318))}; call(G.mix8_3602, undefined, t206700, uint32_t(3)); })}; invoke(t206698, NM(3131), SITE(129012), t206699, uint32_t(2)); }); })}; invoke(t206692, NM(306), SITE(129013), t206693, uint32_t(7)); }); });
} }
}
}
double st4_82299 = (num(step3_82288) / num(sub_82294));
double gap3_82300 = ((std::fabs(({ Value t206705 = ({ const Value t206701 = self; ({ const Value t206702[] = {c2_82281, Value(st4_82299)}; invoke(t206701, NM(3131), SITE(129014), t206702, uint32_t(2)); }); }); (num(t206705) - num(({ const Value t206703 = self; ({ const Value t206704[] = {c2_82281, Value(0.0)}; invoke(t206703, NM(3131), SITE(129015), t206704, uint32_t(2)); }); }))); })) * ro_82293) * num(kc_82289));
Value skip_82301 = ((gap3_82300 < 2.6) ? (truthy(Jmod(num(sub_82294), 2.0)) ? sub_82294 : Value(2.0)) : Value(1.0));
(void)(st4_82299 = (st4_82299 * num(skip_82301)));
double n3_82302 = Jround((num(hi_82287) / st4_82299));
{ double i_82320 = 0.0;
for (; (i_82320 <= n3_82302); (i_82320 = (i_82320 + 1.0))) {
{
double v_82321 = ({ double t206707 = i_82320; (t206707 * st4_82299); }); double b_82322 = ((std::fabs(({ double t206709 = (v_82321 / num(step3_82288)); (t206709 - Jround((v_82321 / num(step3_82288)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_82295, 1.0) == 0.0) && (std::fabs(({ double t206708 = ((v_82321 / num(step3_82288)) * 2.0); (t206708 - Jround(((v_82321 / num(step3_82288)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_82323 = ({ const Value t206710 = self; ({ const Value t206711[] = {c2_82281, Value(v_82321)}; invoke(t206710, NM(3131), SITE(129016), t206711, uint32_t(2)); }); }); double C3_82324 = std::cos(num(a2_82323)); double s2_82325 = std::sin(num(a2_82323)); double l_82326 = (num(element(listed({Value((truthy(get(c2_82281, NM(3124), SITE(129017))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_82322)) * num(r_82286));
(void)({ const Value t206712 = p_82280; ({ const Value t206713[] = {((v_82321 >= (num(redden_82296) - 1.0)) ? H5_82292 : I2_82291), Value(f13962(element(listed({Value((truthy(get(c2_82281, NM(3124), SITE(129018))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_82322), r_82286, kc_82289)), add(X_82284, Value((C3_82324 * ro_82293))), add(Y_82285, Value((s2_82325 * ro_82293))), add(X_82284, Value((C3_82324 * (ro_82293 - l_82326)))), add(Y_82285, Value((s2_82325 * (ro_82293 - l_82326))))}; invoke(t206712, NM(195), SITE(129019), t206713, uint32_t(6)); }); });
}
} }
Box* h4_82303 = box(Value(0.0));
double full_82304 = ({ double t206715 = (num(r_82286) * num(({ const Value t206714 = get(c2_82281, NM(3132), SITE(129020)); truthy(t206714) ? t206714 : Value((truthy(get(c2_82281, NM(1140), SITE(129021))) ? 0.145 : 0.165)); }))); Jmax(t206715, (G.LEAST_3607 / num(kc_82289))); }); double least_82305 = (G.LEAST_3607 / num(kc_82289)); Value far6_82306 = ({ Value t206718 = ({ const Value t206716 = get(get(c2_82281, NM(92), SITE(129022)), NM(32), SITE(129023)); truthy(t206716) ? t206716 : Value(0.6); }); add(t206718, ({ const Value t206717 = get(get(c2_82281, NM(92), SITE(129024)), NM(267), SITE(129025)); !t206717.none() ? t206717 : Value(0.24); })); }); Value at11_82308 = Value(function(w13964, "at11", 1, {c2_82281, Value(reinterpret_cast<uint64_t>(h4_82303), 0), Value(ro_82293), r_82286, X_82284, Y_82285, far6_82306, self}, 2));
Value from3_82309 = ({ const Value t206719 = get(c2_82281, NM(127), SITE(129026)); truthy(t206719) ? t206719 : Value(0.0); });
Box* list4_82310 = box(Value(array()));
for (Walk t206720(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t206720.next();) { Value every_82336 = t206720.now();
for (Walk t206721(listed({Value(1.0), Value(0.88), Value(0.77)})); t206721.next();) { Value f3_82337 = t206721.now();
{
(void)(h4_82303->v = Value(Jmax((full_82304 * num(f3_82337)), least_82305)));
(void)(list4_82310->v = Value(array()));
{ Value v_82338 = from3_82309;
for (; ({ Value t206724 = v_82338; less(t206724, add(hi_82287, Value(1.0)), 2); }); (void)(v_82338 = ({ Value t206722 = v_82338; add(t206722, Value((num(step3_82288) * num(every_82336)))); }))) {
(void)({ const Value t206725 = list4_82310->v; ({ const Value t206726[] = {({ const Value t206727[] = {v_82338}; call(at11_82308, undefined, t206727, uint32_t(1)); })}; invoke(t206725, NM(5), SITE(129027), t206726, uint32_t(1)); }); });
} }
if (truthy(({ const Value t206728 = list4_82310->v; ({ const Value t206729[] = {Value(function(w13965, "", 2, {Value(reinterpret_cast<uint64_t>(list4_82310), 0), Value(reinterpret_cast<uint64_t>(h4_82303), 0)}, 2))}; invoke(t206728, NM(268), SITE(129028), t206729, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_82303->v, Value(least_82305), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t206730 = get(c2_82281, NM(107), SITE(129029)); set(self, NM(6), t206730, SITE(129030)); t206730; });
for (Walk t206731(list4_82310->v); t206731.next();) { const Value t206732 = listOf(t206731.now()); Value s2_82341 = element(t206732, 0.0); Value a2_82342 = element(t206732, 1.0); Value b_82343 = element(t206732, 2.0); Value v_82344 = element(t206732, 4.0);
(void)({ const Value t206733 = self; ({ const Value t206734[] = {p_82280, s2_82341, a2_82342, b_82343, h4_82303->v, ((less(v_82344, Value((num(redden_82296) - 1.0)), 3) && !equal(kind3_82298, TX(12735))) ? H5_82292 : I2_82291), get(c2_82281, NM(92), SITE(129031))}; invoke(t206733, NM(3130), SITE(129032), t206734, uint32_t(7)); }); });
}
double small9_82311 = Jmax((num(r_82286) * 0.115), least_82305); Value dim6_82312 = ({ const Value t206735[] = {get(c2_82281, NM(196), SITE(129033)), get(c2_82281, NM(86), SITE(129034)), Value(0.8)}; call(ink_82282, undefined, t206735, uint32_t(3)); });
if ((small9_82311 < (num(r_82286) * 0.2))) {
{
if (equal(get(c2_82281, NM(107), SITE(129035)), TX(4733))) {
{
Value y_82345 = ({ const Value t206737 = get(c2_82281, NM(3133), SITE(129036)); !t206737.none() ? t206737 : Value((truthy(({ const bool t206736 = less(get(c2_82281, NM(710), SITE(129038)), Value(0.0), 1); t206736 ? Value(t206736) : get(c2_82281, NM(2465), SITE(129039)); })) ? (-0.34) : (equal(get(c2_82281, NM(161), SITE(129037)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t206738 = p_82280; ({ const Value t206739[] = {get(G.U_107, NM(86), SITE(129040)), X_82284, add(Y_82285, Value((num(r_82286) * num(y_82345)))), Value(small9_82311), (truthy(({ const Value t206741 = get(c2_82281, NM(291), SITE(129041)); !truthy(t206741) ? t206741 : get(c2_82281, NM(179), SITE(129042)); })) ? ({ const Value t206740[] = {TX(12736)}; call(ink_82282, undefined, t206740, uint32_t(1)); }) : dim6_82312), TX(34), Value(500.0)}; invoke(t206738, NM(3039), SITE(129043), t206739, uint32_t(7)); }); });
}
} else {
for (Walk t206742(({ const Value t206744 = get(c2_82281, NM(565), SITE(129044)); truthy(t206744) ? t206744 : Value(array()); })); t206742.next();) { const Value t206743 = listOf(t206742.now()); Value s2_82346 = element(t206743, 0.0); Value a2_82347 = element(t206743, 1.0); Value b_82348 = element(t206743, 2.0);
if (((num(r_82286) * num(kc_82289)) > 34.0)) {
(void)({ const Value t206745 = p_82280; ({ const Value t206746[] = {s2_82346, add(X_82284, Value((num(a2_82347) * num(r_82286)))), add(Y_82285, Value((num(b_82348) * num(r_82286)))), Value(Jmin(small9_82311, (num(r_82286) * 0.125))), dim6_82312, TX(34), Value(500.0), Value(0.9)}; invoke(t206745, NM(3039), SITE(129045), t206746, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_82281, NM(161), SITE(129046)), Value(1.0))) {
{
(void)({ const Value t206747 = p_82280; ({ const Value t206748[] = {listed({Value((num(X_82284) - (num(r_82286) * 0.4))), add(Y_82285, Value((num(r_82286) * 0.5))), add(X_82284, Value((num(r_82286) * 0.4))), add(Y_82285, Value((num(r_82286) * 0.5))), add(X_82284, Value((num(r_82286) * 0.52))), add(Y_82285, Value((num(r_82286) * 0.97))), Value((num(X_82284) - (num(r_82286) * 0.52))), add(Y_82285, Value((num(r_82286) * 0.97)))}), Value(0.3), ({ const Value t206749[] = {TX(5179)}; call(ink_82282, undefined, t206749, uint32_t(1)); }), ({ const Value t206750[] = {TX(5406)}; call(ink_82282, undefined, t206750, uint32_t(1)); }), Value(0.14)}; invoke(t206747, NM(242), SITE(129047), t206748, uint32_t(5)); }); });
}
}
if (truthy(get(c2_82281, NM(2465), SITE(129048)))) {
{
double h1_82349 = Jmax((num(r_82286) * 0.15), least_82305);
(void)({ const Value t206751 = made(SHAPE(1972), {X_82284, add(Y_82285, Value((num(r_82286) * 0.52))), Value(Jmax((h1_82349 * 4.6), (num(r_82286) * 0.62))), Value((h1_82349 * 1.55)), get(c2_82281, NM(2465), SITE(129049)), (truthy(get(c2_82281, NM(3135), SITE(129050))) ? TX(12737) : TX(12738)), TX(12739), TX(12740), get(c2_82281, NM(3135), SITE(129051)), get(c2_82281, NM(92), SITE(129052))}); set(c2_82281, NM(231), t206751, SITE(129053)); t206751; });
(void)({ const Value t206752 = self; ({ const Value t206753[] = {p_82280, get(c2_82281, NM(231), SITE(129054)), ink_82282, on13_82283}; invoke(t206752, NM(2465), SITE(129055), t206753, uint32_t(4)); }); });
}
}
if (truthy(get(c2_82281, NM(710), SITE(129056)))) {
{
double h1_82350 = Jmax((num(r_82286) * 0.125), least_82305);
(void)({ const Value t206754 = made(SHAPE(1973), {add(Y_82285, Value((num(r_82286) * num(get(c2_82281, NM(710), SITE(129057)))))), Value(h1_82350)}); set(c2_82281, NM(3136), t206754, SITE(129058)); t206754; });
(void)({ Value t206760 = get(c2_82281, NM(3136), SITE(129060)); ({ const Value t206759 = listed({({ const Value t206755[] = {TX(4970)}; call(ink_82282, undefined, t206755, uint32_t(1)); }), ({ const Value t206756[] = {TX(12741), ({ const Value t206757 = get(c2_82281, NM(86), SITE(129059)); truthy(t206757) ? t206757 : TX(12742); })}; call(ink_82282, undefined, t206756, uint32_t(2)); }), ({ const Value t206758[] = {TX(12743)}; call(ink_82282, undefined, t206758, uint32_t(1)); })}); set(t206760, NM(199), t206759, SITE(129061)); t206759; }); });
}
}
return undefined;
}
// reel 123798
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82481 = c[0]; Value c2_82482 = c[1]; 
Value q2_82483 = get(c2_82482, NM(3136), SITE(129421)); Value s2_82484 = ({ const Value t207118 = Value(toStr(Value(Jmod(std::floor((({ Value t207117 = get(self, NM(1204), SITE(129422)); (num(t207117) * num(get(G.U_107, NM(107), SITE(129423)))); }) * 10.0)), 10000.0)))); ({ const Value t207119[] = {Value(4.0), TX(33)}; invoke(t207118, NM(955), SITE(129424), t207119, uint32_t(2)); }); }); double w_82485 = (num(get(q2_82483, NM(155), SITE(129425))) * 0.92); double X_82486 = (num(get(c2_82482, NM(0), SITE(129426))) - (w_82485 * 2.0));
(void)({ const Value t207120 = p_82481; ({ const Value t207121[] = {Value((X_82486 - (w_82485 * 0.12))), Value(({ Value t207122 = get(q2_82483, NM(33), SITE(129427)); (num(t207122) - (num(get(q2_82483, NM(155), SITE(129428))) * 0.72)); })), Value((w_82485 * 4.24)), Value((num(get(q2_82483, NM(155), SITE(129429))) * 1.44)), element(get(q2_82483, NM(199), SITE(129430)), 0.0)}; invoke(t207120, NM(227), SITE(129431), t207121, uint32_t(5)); }); });
(void)({ const Value t207123 = p_82481; ({ const Value t207124[] = {Value((X_82486 + (w_82485 * 3.0))), Value(({ Value t207125 = get(q2_82483, NM(33), SITE(129432)); (num(t207125) - (num(get(q2_82483, NM(155), SITE(129433))) * 0.72)); })), Value((w_82485 * 1.1)), Value((num(get(q2_82483, NM(155), SITE(129434))) * 1.44)), element(get(q2_82483, NM(199), SITE(129435)), 2.0)}; invoke(t207123, NM(227), SITE(129436), t207124, uint32_t(5)); }); });
{ double i_82487 = 0.0;
for (; (i_82487 < 4.0); (i_82487 = (i_82487 + 1.0))) {
(void)({ const Value t207127 = p_82481; ({ const Value t207128[] = {element(s2_82484, i_82487), Value((X_82486 + (w_82485 * (i_82487 + 0.5)))), get(q2_82483, NM(33), SITE(129437)), get(q2_82483, NM(155), SITE(129438)), element(get(q2_82483, NM(199), SITE(129439)), 1.0), G.DIN2_3609}; invoke(t207127, NM(2382), SITE(129440), t207128, uint32_t(6)); }); });
} }
return undefined;
}
// D9 123822
double f13989(Value p_82508, Value q2_82509) { 
return ({ const double t207176 = ({ double t207175 = ({ Value t207173 = element(p_82508, 0.0); (num(t207173) - num(element(q2_82509, 0.0))); }); Jhypot(t207175, ({ Value t207174 = element(p_82508, 1.0); (num(t207174) - num(element(q2_82509, 1.0))); })); }); truthy(t207176) ? t207176 : 0.000001; });
}
// function 123988
Value w14034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double lo__82727 = num(c.fn->held_()[0]); const double hi__82728 = num(c.fn->held_()[1]); const Value u_82702 = c.fn->held_()[2]; const Value v_82703 = c.fn->held_()[3];  const Value t207550 = listOf(c[0]); Value a2_82731 = element(t207550, 0.0); Value b_82732 = element(t207550, 1.0); Value c3_82733 = element(t207550, 2.0); 
return (less(b_82732, Value((lo__82727 + 2.3)), 0) ? listed({a2_82731, Value(Jmin(num(b_82732), (num(({ const Value t207551 = self; ({ const Value t207552[] = {a2_82731}; invoke(t207551, NM(38), SITE(129673), t207552, uint32_t(1)); }); })) - 1.4))), c3_82733}) : (less(b_82732, Value((hi__82728 - 2.3)), 1) ? listed({({ const Value t207553[] = {a2_82731, u_82702, Value(0.3)}; call(G.mix9_3644, undefined, t207553, uint32_t(3)); }), ({ const Value t207554[] = {b_82732, v_82703, Value(0.35)}; call(G.mix9_3644, undefined, t207554, uint32_t(3)); }), c3_82733}) : listed({a2_82731, b_82732, c3_82733})));
}
// door 124163
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82758 = c[0]; 
(void)({ const Value t207730 = D9_82758; ({ const Value t207731[] = {({ const Value t207732 = D9_82758; ({ const Value t207733[] = {Value(0.0), Value(60.0)}; invoke(t207732, NM(1175), SITE(129757), t207733, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.7), TX(1408), Value(0.46)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207730, NM(192), SITE(129758), t207731, uint32_t(2)); }); });
Value I2_82759 = TX(12777);
(void)({ const Value t207734 = D9_82758; ({ const Value t207735[] = {I2_82759, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t207734, NM(154), SITE(129759), t207735, uint32_t(2)); }); });
(void)({ const Value t207736 = D9_82758; ({ const Value t207737[] = {I2_82759, listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207736, NM(192), SITE(129760), t207737, uint32_t(2)); }); });
(void)({ const Value t207738 = D9_82758; ({ const Value t207739[] = {I2_82759, Value(0.5), TX(1408), Value(0.8)}; invoke(t207738, NM(306), SITE(129761), t207739, uint32_t(4)); }); });
(void)({ const Value t207740 = D9_82758; ({ const Value t207741[] = {TX(12778), Value(0.5), TX(1408), Value(0.7)}; invoke(t207740, NM(156), SITE(129762), t207741, uint32_t(4)); }); });
(void)({ const Value t207742 = D9_82758; ({ const Value t207743[] = {TX(12779), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207742, NM(156), SITE(129763), t207743, uint32_t(4)); }); });
(void)({ const Value t207744 = D9_82758; ({ const Value t207745[] = {({ const Value t207746 = D9_82758; ({ const Value t207747[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t207746, NM(40), SITE(129764), t207747, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t207744, NM(154), SITE(129765), t207745, uint32_t(4)); }); });
(void)({ const Value t207748 = D9_82758; ({ const Value t207749[] = {TX(12780), Value(1.3), TX(2317), Value(1.0), Value(2.5)}; invoke(t207748, NM(156), SITE(129766), t207749, uint32_t(5)); }); });
(void)({ const Value t207750[] = {D9_82758, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3650, undefined, t207750, uint32_t(5)); });
(void)({ const Value t207751 = D9_82758; ({ const Value t207752[] = {TX(12781), Value(1.6), TX(1408), Value(1.0), Value(4.0)}; invoke(t207751, NM(156), SITE(129767), t207752, uint32_t(5)); }); });
(void)({ const Value t207753 = D9_82758; ({ const Value t207754[] = {({ const Value t207755 = D9_82758; ({ const Value t207756[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t207755, NM(204), SITE(129768), t207756, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t207753, NM(154), SITE(129769), t207754, uint32_t(2)); }); });
(void)({ const Value t207757 = D9_82758; ({ const Value t207758[] = {TX(12782), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207757, NM(156), SITE(129770), t207758, uint32_t(4)); }); });
return undefined;
}
// door 124217
Value w14045(const Call& c) { (void)c;     Value D9_82765 = c[0]; 
(void)({ const Value t207789 = D9_82765; ({ const Value t207790[] = {TX(12789), Value(0.5), TX(1408), Value(0.7)}; invoke(t207789, NM(156), SITE(129785), t207790, uint32_t(4)); }); });
(void)({ const Value t207791 = D9_82765; ({ const Value t207792[] = {TX(12790), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t207791, NM(154), SITE(129786), t207792, uint32_t(2)); }); });
(void)({ const Value t207793 = D9_82765; ({ const Value t207794[] = {TX(12790), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.35)})})}; invoke(t207793, NM(192), SITE(129787), t207794, uint32_t(2)); }); });
(void)({ const Value t207795 = D9_82765; ({ const Value t207796[] = {TX(12790), Value(0.4), TX(1408), Value(0.7)}; invoke(t207795, NM(306), SITE(129788), t207796, uint32_t(4)); }); });
(void)({ const Value t207797 = D9_82765; ({ const Value t207798[] = {({ const Value t207799 = D9_82765; ({ const Value t207800[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t207799, NM(204), SITE(129789), t207800, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207797, NM(154), SITE(129790), t207798, uint32_t(2)); }); });
(void)({ const Value t207801 = D9_82765; ({ const Value t207802[] = {({ const Value t207803 = D9_82765; ({ const Value t207804[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t207803, NM(204), SITE(129791), t207804, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t207801, NM(154), SITE(129792), t207802, uint32_t(4)); }); });
(void)({ const Value t207805 = D9_82765; ({ const Value t207806[] = {TX(12791), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t207805, NM(154), SITE(129793), t207806, uint32_t(4)); }); });
(void)({ const Value t207807 = D9_82765; ({ const Value t207808[] = {TX(12792), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t207807, NM(156), SITE(129794), t207808, uint32_t(5)); }); });
(void)({ const Value t207809 = D9_82765; ({ const Value t207810[] = {({ const Value t207811 = D9_82765; ({ const Value t207812[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207811, NM(40), SITE(129795), t207812, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207809, NM(154), SITE(129796), t207810, uint32_t(2)); }); });
(void)({ const Value t207813 = D9_82765; ({ const Value t207814[] = {({ const Value t207815 = D9_82765; ({ const Value t207816[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207815, NM(40), SITE(129797), t207816, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207813, NM(306), SITE(129798), t207814, uint32_t(4)); }); });
(void)({ const Value t207817 = D9_82765; ({ const Value t207818[] = {TX(12793), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207817, NM(154), SITE(129799), t207818, uint32_t(2)); }); });
(void)({ const Value t207819 = D9_82765; ({ const Value t207820[] = {TX(12793), Value(0.35), TX(1408), Value(0.7)}; invoke(t207819, NM(306), SITE(129800), t207820, uint32_t(4)); }); });
return undefined;
}
// opener 124270
Value w14049(const Call& c) { (void)c;     Value D9_82779 = c[0]; Value b_82780 = c[1]; Value h4_82781 = c[2]; Value t207880 = c[3]; if (t207880.undef()) t207880 = TX(2336); Value col_82782 = t207880; Value t207881 = c[4]; if (t207881.undef()) t207881 = Value(9.0); Value w_82783 = t207881; 
(void)({ const Value t207882 = D9_82779; ({ const Value t207883[] = {({ const Value t207884 = D9_82779; ({ const Value t207885[] = {b_82780, h4_82781, add(b_82780, w_82783), add(h4_82781, Value(5.0)), Value(1.6)}; invoke(t207884, NM(204), SITE(129829), t207885, uint32_t(5)); }); }), TX(1408)}; invoke(t207882, NM(154), SITE(129830), t207883, uint32_t(2)); }); });
(void)({ const Value t207886 = D9_82779; ({ const Value t207887[] = {({ const Value t207888 = D9_82779; ({ const Value t207889[] = {add(b_82780, Value(1.2)), add(h4_82781, Value(1.0)), Value((num(add(b_82780, w_82783)) - 1.0)), add(h4_82781, Value(3.2)), Value(0.9)}; invoke(t207888, NM(204), SITE(129831), t207889, uint32_t(5)); }); }), col_82782, Value(1.0), Value(1.2)}; invoke(t207886, NM(154), SITE(129832), t207887, uint32_t(4)); }); });
(void)({ const Value t207890 = D9_82779; ({ const Value t207891[] = {listed({listed({add(b_82780, Value(1.6)), add(h4_82781, Value(1.3))}), listed({Value((num(add(b_82780, w_82783)) - 1.4)), add(h4_82781, Value(1.3))})}), Value(0.3), TX(1551), Value(0.4), Value(1.2)}; invoke(t207890, NM(156), SITE(129833), t207891, uint32_t(5)); }); });
return undefined;
}
// function 124707
Value w14077(const Call& c) { (void)c;   const Value x_82860 = c.fn->held_()[0]; const double m3_82854 = num(c.fn->held_()[1]); const Value y_82861 = c.fn->held_()[2];  const Value t208417 = listOf(c[0]); Value a2_82862 = element(t208417, 0.0); Value b_82863 = element(t208417, 1.0); 
return listed({add(add(add(x_82860, Value(1.2)), Value(m3_82854)), a2_82862), add(y_82861, b_82863)});
}
// constructor 125573
Value w14139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_83044 = c[0]; Value o_83045 = c[1]; Value f3_83046 = c[2]; 
(void)({ const Value t209427[] = {c2_83044, o_83045}; superCall(self, c.fn, t209427, uint32_t(2), fresh); });
(void)({ const Value t209428 = f3_83046; set(self, NM(248), t209428, SITE(130594)); t209428; });
return self;
}
// layers 125613
Value w14148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W6_83068 = c[0]; Value H5_83069 = c[1]; Value k_83070 = c[2]; Value hy2_83071 = c[3]; Value i_83072 = c[4]; Value paint4_83073 = c[5]; Value L2_83074 = c[6]; Value own8_83075 = c[7]; Value t209457 = c[8]; if (t209457.undef()) t209457 = Value((num(W6_83068) / 2.0)); Value cx_83076 = t209457; 
Value E2_83077 = element(G.ENDS_3497, i_83072); Value C3_83078 = get(E2_83077, NM(3152), SITE(130618)); Value drawn_83079 = (truthy(get(C3_83078, NM(3158), SITE(130619))) ? ({ Obj* t209458 = object(2); copyInto(t209458, C3_83078); t209458->put(NM(77), TX(32)); Value{t209458}; }) : C3_83078); Value f3_83080 = ({ const Value t209459 = self; ({ const Value t209460[] = {L2_83074}; invoke(t209459, NM(248), SITE(130620), t209460, uint32_t(1)); }); }); Value out7_83081 = Value(function(w14149, "out7", 1, {L2_83074}, 2)); const Value t209464 = listOf((truthy(lengthOf(G.COLOUR_3499, SITE(130626))) ? listed({({ const Value t209461[] = {get(paint4_83073, NM(99), SITE(130621))}; call(G.hex8_3674, undefined, t209461, uint32_t(1)); }), (truthy(get(paint4_83073, NM(38), SITE(130625))) ? ({ const Value t209462[] = {get(paint4_83073, NM(38), SITE(130622))}; call(G.hex8_3674, undefined, t209462, uint32_t(1)); }) : (truthy(get(paint4_83073, NM(472), SITE(130624))) ? ({ const Value t209463[] = {get(paint4_83073, NM(472), SITE(130623))}; call(G.hex8_3674, undefined, t209463, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_83082 = element(t209464, 0.0); Value trim_83083 = element(t209464, 1.0); Value o_83084 = made(SHAPE(1977), {body3_83082, trim_83083});
(void)({ const Value t209465 = W6_83068; set(get(self, NM(508), SITE(130627)), NM(51), t209465, SITE(130628)); t209465; });
(void)({ const Value t209466 = H5_83069; set(get(self, NM(508), SITE(130629)), NM(338), t209466, SITE(130630)); t209466; });
Value c2_83085 = ({ const Value t209467[] = {get(self, NM(508), SITE(130631))}; call(G.blank2_3673, undefined, t209467, uint32_t(1)); });
(void)({ const Value t209468 = c2_83085; ({ const Value t209469[] = {(truthy(get(C3_83078, NM(3158), SITE(130632))) ? Value((-num(k_83070))) : k_83070), Value(0.0), Value(0.0), Value((-num(k_83070))), cx_83076, hy2_83071}; invoke(t209468, NM(1008), SITE(130633), t209469, uint32_t(6)); }); });
Value tall_83086 = ({ const Value t209470[] = {made(SHAPE(515), {W6_83068, H5_83069})}; call(G.upright2_3675, undefined, t209470, uint32_t(1)); }); Value P14_83087 = ({ const Value t209471[] = {c2_83085, o_83084, f3_83080}; construct(G.Tinted_3683, t209471, uint32_t(3)); }); Value O2_83088 = ({ const Value t209472[] = {c2_83085, o_83084, out7_83081}; construct(G.Tinted_3683, t209472, uint32_t(3)); }); Value S37_83089 = (truthy(get(E2_83077, NM(605), SITE(130634))) ? null : f4129(i_83072, drawn_83079, P14_83087, O2_83088));
(void)({ const Value t209473 = c2_83085; invoke(t209473, NM(54), SITE(130635), nullptr, uint32_t(0)); });
(void)({ Value t209475; t209475 = ({ const Value t209476 = S37_83089; if (t209476.none()) goto L209474; ({ const Value t209477[] = {c2_83085, TX(1090)}; invoke(t209476, NM(254), SITE(130636), t209477, uint32_t(2)); }); }); L209474: t209475; });
if (truthy(get(C3_83078, NM(2076), SITE(130637)))) {
(void)({ const Value t209478 = C3_83078; ({ const Value t209479[] = {O2_83088}; invoke(t209478, NM(2076), SITE(130638), t209479, uint32_t(1)); }); });
}
(void)({ const Value t209480 = c2_83085; invoke(t209480, NM(61), SITE(130639), nullptr, uint32_t(0)); });
if (!truthy(get(E2_83077, NM(605), SITE(130640)))) {
(void)({ const Value t209481 = P14_83087; ({ const Value t209482[] = {TX(13007), TX(1408)}; invoke(t209481, NM(154), SITE(130641), t209482, uint32_t(2)); }); });
}
(void)({ const Value t209483 = c2_83085; invoke(t209483, NM(54), SITE(130642), nullptr, uint32_t(0)); });
(void)({ Value t209485; t209485 = ({ const Value t209486 = S37_83089; if (t209486.none()) goto L209484; ({ const Value t209487[] = {c2_83085, TX(2373)}; invoke(t209486, NM(254), SITE(130643), t209487, uint32_t(2)); }); }); L209484: t209485; });
{
Value up6_83093 = (truthy(({ const Value t209491 = ({ const Value t209489 = G.OWN6_3678; ({ const Value t209490[] = {i_83072}; invoke(t209489, NM(10), SITE(130644), t209490, uint32_t(1)); }); }); truthy(t209491) ? t209491 : get(E2_83077, NM(605), SITE(130645)); })) ? (truthy(tall_83086) ? ({ const Value t209488 = element(G.TOP7_3679, i_83072); !t209488.none() ? t209488 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t209492 = c2_83085; invoke(t209492, NM(132), SITE(130646), nullptr, uint32_t(0)); });
(void)({ const Value t209493 = c2_83085; ({ const Value t209494[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_83093)}; invoke(t209493, NM(227), SITE(130647), t209494, uint32_t(4)); }); });
(void)({ const Value t209495 = c2_83085; invoke(t209495, NM(254), SITE(130648), nullptr, uint32_t(0)); });
}
(void)({ const Value t209496 = C3_83078; ({ const Value t209497[] = {P14_83087}; invoke(t209496, NM(922), SITE(130649), t209497, uint32_t(1)); }); });
(void)({ const Value t209498 = c2_83085; invoke(t209498, NM(61), SITE(130650), nullptr, uint32_t(0)); });
if (truthy(get(E2_83077, NM(605), SITE(130651)))) {
(void)({ const Value t209499[] = {P14_83087, i_83072}; call(G.seatOf_3685, undefined, t209499, uint32_t(2)); });
} else {
(void)({ const Value t209500[] = {P14_83087, i_83072, C3_83078}; call(G.foot5_3684, undefined, t209500, uint32_t(3)); });
}
(void)({ Value t209502; t209502 = ({ const Value t209503 = S37_83089; if (t209503.none()) goto L209501; ({ const Value t209504[] = {tall_83086}; invoke(t209503, NM(271), SITE(130652), t209504, uint32_t(1)); }); }); L209501: t209502; });
if ((((!truthy(tall_83086) && !truthy(get(E2_83077, NM(605), SITE(130653)))) && !truthy(({ Value t209506; t209506 = ({ const Value t209507 = element(G.ART_1119, i_83072); if (t209507.none()) goto L209505; get(t209507, NM(425), SITE(130654)); }); L209505: t209506; }))) && !truthy(get(C3_83078, NM(425), SITE(130655))))) {
(void)({ double t209508 = (num(hy2_83071) / num(k_83070)); f4137(P14_83087, i_83072, t209508, get(drawn_83079, NM(77), SITE(130656))); });
}
(void)({ const Value t209509 = c2_83085; ({ const Value t209510[] = {k_83070, Value(0.0), Value(0.0), k_83070, cx_83076, hy2_83071}; invoke(t209509, NM(1008), SITE(130657), t209510, uint32_t(6)); }); });
(void)({ const Value t209511 = get(self, NM(1992), SITE(130658)); ({ const Value t209512[] = {c2_83085, ({ Obj* t209513 = object(3); t209513->put(NM(248), f3_83080); t209513->put(NM(107), k_83070); copyInto(t209513, own8_83075); Value{t209513}; })}; invoke(t209511, NM(229), SITE(130659), t209512, uint32_t(2)); }); });
(void)({ const Value t209514 = c2_83085; invoke(t209514, NM(61), SITE(130660), nullptr, uint32_t(0)); });
double R3_83090 = ({ const double t209515 = std::ceil((num((truthy(get(E2_83077, NM(605), SITE(130663))) ? Value(92.0) : add(get(get(C3_83078, NM(513), SITE(130661)), NM(97), SITE(130662)), Value(3.0)))) * num(k_83070))); set(self, NM(65), Value(t209515), SITE(130664)); t209515; });
(void)({ Value t209518 = get(self, NM(182), SITE(130667)); ({ const double t209517 = ({ const double t209516 = (R3_83090 * 2.0); set(get(self, NM(182), SITE(130665)), NM(338), Value(t209516), SITE(130666)); t209516; }); set(t209518, NM(51), Value(t209517), SITE(130668)); t209517; }); });
Value r_83091 = ({ const Value t209519[] = {get(self, NM(182), SITE(130669))}; call(G.blank2_3673, undefined, t209519, uint32_t(1)); });
(void)({ const Value t209520 = r_83091; ({ const Value t209521[] = {k_83070, Value(0.0), Value(0.0), Value((-num(k_83070))), Value(R3_83090), Value(R3_83090)}; invoke(t209520, NM(1008), SITE(130670), t209521, uint32_t(6)); }); });
(void)({ const Value t209522 = get(C3_83078, NM(513), SITE(130671)); ({ const Value t209523[] = {({ const Value t209524[] = {r_83091, o_83084, f3_83080}; construct(G.Tinted_3683, t209524, uint32_t(3)); })}; invoke(t209522, NM(271), SITE(130672), t209523, uint32_t(1)); }); });
(void)({ const Value t209525 = r_83091; invoke(t209525, NM(61), SITE(130673), nullptr, uint32_t(0)); });
return undefined;
}
// bag 126054
Value w14179(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_5963;
}
// drum 126103
Value w14218(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_3753;
}
// hubclock 126114
Value w14229(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_3762;
}
// function 126411
Value w14290(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_83400 = c.fn->held_()[0]; const Value R3_83398 = c.fn->held_()[1]; const Value s2_83397 = c.fn->held_()[2];   
(void)({ const Value t210167 = p2_83400; ({ const Value t210168[] = {Value(0.0), Value(0.0), R3_83398, (truthy(get(s2_83397, NM(1313), SITE(131221))) ? ({ const Value t210169 = p2_83400; ({ const Value t210170[] = {Value((-num(R3_83398))), R3_83398, R3_83398, Value((-num(R3_83398))), listed({Value(0.0), TX(13021)}), listed({Value(0.45), TX(3757)}), listed({Value(1.0), TX(13022)})}; invoke(t210169, NM(192), SITE(131219), t210170, uint32_t(7)); }); }) : ({ const Value t210171 = p2_83400; ({ const Value t210172[] = {Value((-num(R3_83398))), R3_83398, R3_83398, Value((-num(R3_83398))), listed({Value(0.0), TX(13023)}), listed({Value(0.5), TX(13024)}), listed({Value(1.0), TX(13025)})}; invoke(t210171, NM(192), SITE(131220), t210172, uint32_t(7)); }); }))}; invoke(t210167, NM(80), SITE(131222), t210168, uint32_t(4)); }); });
(void)({ const Value t210173 = p2_83400; ({ const Value t210174[] = {Value(0.0), Value(0.0), Value((num(R3_83398) * 0.62)), TX(2407)}; invoke(t210173, NM(80), SITE(131223), t210174, uint32_t(4)); }); });
if (!truthy(get(s2_83397, NM(1313), SITE(131224)))) {
for (Walk t210175(listed({Value(0.72), Value(0.8), Value(0.9)})); t210175.next();) { Value q2_83401 = t210175.now();
(void)({ const Value t210176 = p2_83400; ({ const Value t210177[] = {Value(0.0), Value(0.0), Value((num(R3_83398) * num(q2_83401))), Value(0.0), Value(G.TAU58_3706), TX(13026), Value(0.003)}; invoke(t210176, NM(146), SITE(131225), t210177, uint32_t(7)); }); });
}
} else {
{ double n3_83402 = 0.0;
for (; (n3_83402 < 10.0); (n3_83402 = (n3_83402 + 1.0))) {
(void)({ const Value t210179 = p2_83400; ({ const Value t210180[] = {Value(((std::cos(((({ double t210181 = n3_83402; (t210181 * G.TAU58_3706); }) / 10.0) + 0.3)) * num(R3_83398)) * 0.82)), Value(((std::sin(((({ double t210182 = n3_83402; (t210182 * G.TAU58_3706); }) / 10.0) + 0.3)) * num(R3_83398)) * 0.82)), Value(0.006), TX(13027), Value(0.0)}; invoke(t210179, NM(80), SITE(131226), t210180, uint32_t(5)); }); });
} }
}
return undefined;
}
// hoist 126599
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value p_83442 = c[0]; Value t210299 = c[1]; if (t210299.undef()) t210299 = Value(object()); Value s2_83443 = t210299; 
Value a2_83444 = ({ const Value t210300 = get(s2_83443, NM(967), SITE(131285)); truthy(t210300) ? t210300 : Value(0.0); }); Value L2_83445 = ({ const Value t210301 = get(s2_83443, NM(892), SITE(131286)); !t210301.none() ? t210301 : Value(1.05); }); Value e_83446 = listed({Value(((-num(add(L2_83445, Value(0.2)))) * std::cos(num(a2_83444)))), Value((1.42 + (num(add(L2_83445, Value(0.2))) * std::sin(num(a2_83444)))))}); Value Y_83447 = TX(3785);
(void)({ const Value t210302 = p_83442; ({ const Value t210303[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t210302, NM(281), SITE(131287), t210303, uint32_t(3)); }); });
(void)({ const Value t210304 = p_83442; ({ const Value t210305[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_83447, Value(0.07)}; invoke(t210304, NM(215), SITE(131288), t210305, uint32_t(3)); }); });
(void)({ const Value t210306 = p_83442; ({ const Value t210307[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_83447, Value(0.075)}; invoke(t210306, NM(215), SITE(131289), t210307, uint32_t(3)); }); });
(void)({ const Value t210308 = p_83442; ({ const Value t210309[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_83447, Value(0.04)}; invoke(t210308, NM(215), SITE(131290), t210309, uint32_t(3)); }); });
for (Walk t210310(listed({Value((-1.27)), Value(0.2)})); t210310.next();) { Value q2_83449 = t210310.now();
(void)({ const Value t210311 = p_83442; ({ const Value t210312[] = {q2_83449, Value(0.045), Value(0.045), TX(197)}; invoke(t210311, NM(80), SITE(131291), t210312, uint32_t(4)); }); });
}
Value m3_83448 = listed({Value(((-0.62) * std::cos(num(a2_83444)))), Value(((1.42 + (0.62 * std::sin(num(a2_83444)))) - 0.04))});
(void)({ const Value t210313 = p_83442; ({ const Value t210314[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t210315[] = {Value(0.06), element(m3_83448, 0.0), Value(0.62)}; call(G.mix11_3708, undefined, t210315, uint32_t(3)); }), ({ const Value t210316[] = {Value(0.62), element(m3_83448, 1.0), Value(0.62)}; call(G.mix11_3708, undefined, t210316, uint32_t(3)); })})}), TX(3835), Value(0.075)}; invoke(t210313, NM(215), SITE(131292), t210314, uint32_t(3)); }); });
(void)({ const Value t210317 = p_83442; ({ const Value t210318[] = {listed({listed({({ const Value t210319[] = {Value(0.06), element(m3_83448, 0.0), Value(0.55)}; call(G.mix11_3708, undefined, t210319, uint32_t(3)); }), ({ const Value t210320[] = {Value(0.62), element(m3_83448, 1.0), Value(0.55)}; call(G.mix11_3708, undefined, t210320, uint32_t(3)); })}), m3_83448}), TX(13048), Value(0.032)}; invoke(t210317, NM(215), SITE(131293), t210318, uint32_t(3)); }); });
(void)({ const Value t210321 = p_83442; ({ const Value t210322[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_83444)))), Value((1.42 + (0.62 * std::sin(num(a2_83444)))))})}), Y_83447, Value(0.085)}; invoke(t210321, NM(215), SITE(131294), t210322, uint32_t(3)); }); });
(void)({ const Value t210323 = p_83442; ({ const Value t210324[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_83444)))), Value((1.42 + (0.6 * std::sin(num(a2_83444)))))}), e_83446}), TX(13049), Value(0.06)}; invoke(t210323, NM(215), SITE(131295), t210324, uint32_t(3)); }); });
(void)({ const Value t210325 = p_83442; ({ const Value t210326[] = {Value(0.0), Value(1.42), Value(0.035), TX(2407)}; invoke(t210325, NM(80), SITE(131296), t210326, uint32_t(4)); }); });
if (({ Value t210327 = get(s2_83443, NM(847), SITE(131297)); !equal(t210327, ({ 0.0; undefined; })); })) {
(void)({ const Value t210328 = p_83442; ({ const Value t210329[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_83443, NM(847), SITE(131298))))))})}), G.STEEL6_3715, Value(0.022)}; invoke(t210328, NM(215), SITE(131299), t210329, uint32_t(3)); }); });
}
return e_83446;
}
// function 126734
Value w14319(const Call& c) { (void)c;     Value p2_83499 = c[0]; 
return ({ const Value t210535 = p2_83499; ({ const Value t210536[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(13072), TX(13073)}; invoke(t210535, NM(97), SITE(131403), t210536, uint32_t(6)); }); });
}
// function 127172
Value w14375(const Call& c) { (void)c;   const Value s2_83654 = c.fn->held_()[0];  Value p2_83656 = c[0]; 
return f4167(p2_83656, s2_83654);
}
// grain 127434
Value w14410(const Call& c) { (void)c;     Value n3_83772 = c[0]; 
(void)(n3_83772 = Value(Jimul(({ Value t211260 = n3_83772; double(i32(num(t211260)) ^ i32(double(u32(num(n3_83772)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_83772 = Value(Jimul(({ Value t211261 = n3_83772; double(i32(num(t211261)) ^ i32(double(u32(num(n3_83772)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t211262 = n3_83772; double(i32(num(t211262)) ^ i32(double(u32(num(n3_83772)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// burns 128705
Value w14509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84203 = c[0]; 
return Value(((!!truthy(get(self, NM(2003), SITE(132641))) && less(get(get(self, NM(2003), SITE(132642)), NM(1127), SITE(132643)), Value(0.55), 1)) && less(({ const Value t212367 = get(t_84203, NM(2242), SITE(132644)); !t212367.none() ? t212367 : Value(5.0); }), Value(0.05), 1)));
}
// rand 130190
Value w14603(const Call& c) { (void)c;     Value n3_84958 = c[0]; 
double s2_84959 = (std::sin(((num(n3_84958) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_84959 - std::floor(s2_84959)));
}
// function 131581
Value w14715(const Call& c) { (void)c;     Value c2_85718 = c[0]; 
return Value(equal(get(get(c2_85718, NM(1175), SITE(136777)), NM(3290), SITE(136778)), Value(10.0)));
}
// ease26 132862
Value f14852(Value v_86056, double to_86057, double s2_86058, Value dt_86053) { 
return add(v_86056, Value(({ double t218365 = (to_86057 - num(v_86056)); (t218365 * Jmin(1.0, (num(dt_86053) / s2_86058))); })));
}
// drop 132986
Value w14880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86149 = c[0]; Value t218657 = c[1]; if (t218657.undef()) t218657 = Value(0.4); Value s2_86150 = t218657; 
(void)({ const double t218659 = ({ Value t218658 = get(v_86149, NM(479), SITE(138496)); Jmin(num(t218658), num(add(get(self, NM(93), SITE(138497)), s2_86150))); }); set(v_86149, NM(479), Value(t218659), SITE(138498)); t218659; });
(void)({ const Value t218664 = ({ Arr* t218660 = array(2); spread(t218660, ({ const Value t218662 = ({ const Value t218661 = get(self, NM(928), SITE(138499)); truthy(t218661) ? t218661 : Value(array()); }); ({ const Value t218663[] = {Value(function(w14881, "", 1, {v_86149, self}, 2))}; invoke(t218662, NM(4), SITE(138500), t218663, uint32_t(1)); }); })); t218660->push(v_86149); Value{t218660}; }); set(self, NM(928), t218664, SITE(138501)); t218664; });
(void)({ Value t218666; t218666 = ({ const Value t218667 = self; const Value t218668 = get(t218667, NM(1802), SITE(138502)); if (t218668.none()) goto L218665; ({ const Value t218669[] = {made(SHAPE(2081), {get(self, NM(93), SITE(138503)), get(v_86149, NM(1), SITE(138504)), s2_86150})}; call(t218668, t218667, t218669, uint32_t(1)); }); }); L218665: t218666; });
Value g_86151 = get(v_86149, NM(590), SITE(138505));
if (truthy(g_86151)) {
{
Value c2_86154 = get(self, NM(3377), SITE(138506)); Value a2_86155 = get(c2_86154, NM(3378), SITE(138507));
{ try {
(void)({ const Value t218671 = get(g_86151, NM(590), SITE(138508)); ({ const Value t218672[] = {a2_86155}; invoke(t218671, NM(3379), SITE(138509), t218672, uint32_t(1)); }); });
(void)({ const Value t218673 = get(g_86151, NM(590), SITE(138510)); ({ const Value t218674[] = {Value(0.0), a2_86155, Value((num(s2_86150) / 4.0))}; invoke(t218673, NM(3380), SITE(138511), t218674, uint32_t(3)); }); });
(void)({ const Value t218675 = get(v_86149, NM(814), SITE(138512)); ({ const Value t218676[] = {add(a2_86155, Value((num(s2_86150) * 1.2)))}; invoke(t218675, NM(912), SITE(138513), t218676, uint32_t(1)); }); });
}
 catch (Thrown& t218670) { (void)t218670; 
} }
}
} else {
(void)({ const bool t218677 = true; set(v_86149, NM(1993), Value(t218677), SITE(138514)); t218677; });
}
Value i_86152 = ({ const Value t218678 = get(self, NM(1323), SITE(138515)); ({ const Value t218679[] = {v_86149}; invoke(t218678, NM(328), SITE(138516), t218679, uint32_t(1)); }); });
if (less(i_86152, Value(0.0), 3)) {
(void)({ const Value t218680 = get(self, NM(1323), SITE(138517)); ({ const Value t218681[] = {i_86152, Value(1.0)}; invoke(t218680, NM(284), SITE(138518), t218681, uint32_t(2)); }); });
}
return undefined;
}
// chain 133071
Value w14896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_86189 = get(get(self, NM(155), SITE(138632)), NM(3377), SITE(138633)); Value to_86190 = (equal(({ Value t218798; t218798 = ({ const Value t218799 = get(get(self, NM(155), SITE(138637)), NM(392), SITE(138638)); if (t218799.none()) goto L218797; get(t218799, NM(3387), SITE(138639)); }); L218797: t218798; }), c2_86189) ? get(get(self, NM(155), SITE(138634)), NM(392), SITE(138635)) : get(c2_86189, NM(3386), SITE(138636)));
if (equal(c2_86189, get(self, NM(3377), SITE(138640)))) {
{
if (!equal(to_86190, get(self, NM(479), SITE(138641)))) {
{
(void)({ const Value t218800 = get(self, NM(892), SITE(138642)); invoke(t218800, NM(3315), SITE(138643), nullptr, uint32_t(0)); });
(void)({ const Value t218801 = get(self, NM(892), SITE(138644)); ({ const Value t218802[] = {({ const Value t218803 = to_86190; set(self, NM(479), t218803, SITE(138645)); t218803; })}; invoke(t218801, NM(3388), SITE(138646), t218802, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t218804 = c2_86189; set(self, NM(3377), t218804, SITE(138647)); t218804; });
(void)({ const Value t218805 = to_86190; set(self, NM(479), t218805, SITE(138648)); t218805; });
(void)({ const Value t218806 = null; set(self, NM(540), t218806, SITE(138649)); t218806; });
(void)({ const Value t218807 = Value(object()); set(self, NM(465), t218807, SITE(138650)); t218807; });
(void)({ const Value t218808 = get(self, NM(1323), SITE(138651)); ({ const Value t218809[] = {Value(function(w14897, "", 1, {}, 2))}; invoke(t218808, NM(12), SITE(138652), t218809, uint32_t(1)); }); });

(void)({ const Value t218810 = f14898(0.0, c2_86189); set(self, NM(892), t218810, SITE(138653)); t218810; });
Value lim__86193 = ({ const Value t218811 = c2_86189; invoke(t218811, NM(3389), SITE(138654), nullptr, uint32_t(0)); });
(void)({ const double t218812 = (-12.0); set(get(lim__86193, NM(3390), SITE(138655)), NM(470), Value(t218812), SITE(138656)); t218812; });
(void)({ const double t218813 = 8.0; set(get(lim__86193, NM(628), SITE(138657)), NM(470), Value(t218813), SITE(138658)); t218813; });
(void)({ const double t218814 = 8.0; set(get(lim__86193, NM(1750), SITE(138659)), NM(470), Value(t218814), SITE(138660)); t218814; });
(void)({ const double t218815 = 0.004; set(get(lim__86193, NM(3391), SITE(138661)), NM(470), Value(t218815), SITE(138662)); t218815; });
(void)({ const double t218816 = 0.22; set(get(lim__86193, NM(3392), SITE(138663)), NM(470), Value(t218816), SITE(138664)); t218816; });
(void)({ const Value t218817 = f14899(TX(13494), 16000.0, c2_86189); set(self, NM(248), t218817, SITE(138665)); t218817; });
Value cut3_86194 = f14899(TX(13495), 110.0, c2_86189);
(void)({ const Value t218818 = f14898(1.0, c2_86189); set(self, NM(173), t218818, SITE(138666)); t218818; });
(void)({ const Value t218819 = get(self, NM(173), SITE(138667)); ({ const Value t218820[] = {cut3_86194}; invoke(t218819, NM(3388), SITE(138668), t218820, uint32_t(1)); }); });
(void)({ const Value t218821 = f14898(1.0, c2_86189); set(self, NM(508), t218821, SITE(138669)); t218821; });
(void)({ const Value t218822 = get(self, NM(508), SITE(138670)); ({ const Value t218823[] = {cut3_86194}; invoke(t218822, NM(3388), SITE(138671), t218823, uint32_t(1)); }); });
(void)({ const Value t218824 = cut3_86194; ({ const Value t218825[] = {get(self, NM(248), SITE(138672))}; invoke(t218824, NM(3388), SITE(138673), t218825, uint32_t(1)); }); });
(void)({ const Value t218826 = get(self, NM(248), SITE(138674)); ({ const Value t218827[] = {lim__86193}; invoke(t218826, NM(3388), SITE(138675), t218827, uint32_t(1)); }); });
(void)({ const Value t218828 = lim__86193; ({ const Value t218829[] = {get(self, NM(892), SITE(138676))}; invoke(t218828, NM(3388), SITE(138677), t218829, uint32_t(1)); }); });
(void)({ const Value t218830 = get(self, NM(892), SITE(138678)); ({ const Value t218831[] = {to_86190}; invoke(t218830, NM(3388), SITE(138679), t218831, uint32_t(1)); }); });
Value d_86195 = ({ const Value t218832 = c2_86189; ({ const Value t218833[] = {Value(0.3)}; invoke(t218832, NM(3393), SITE(138680), t218833, uint32_t(1)); }); }); Value l_86196 = f14899(TX(13494), 2100.0, c2_86189); Value e_86197 = f14898(0.2, c2_86189);
(void)({ const double t218834 = 0.094; set(get(d_86195, NM(3394), SITE(138681)), NM(470), Value(t218834), SITE(138682)); t218834; });
(void)({ const Value t218835 = get(self, NM(173), SITE(138683)); ({ const Value t218836[] = {d_86195}; invoke(t218835, NM(3388), SITE(138684), t218836, uint32_t(1)); }); });
(void)({ const Value t218837 = d_86195; ({ const Value t218838[] = {l_86196}; invoke(t218837, NM(3388), SITE(138685), t218838, uint32_t(1)); }); });
(void)({ const Value t218839 = l_86196; ({ const Value t218840[] = {e_86197}; invoke(t218839, NM(3388), SITE(138686), t218840, uint32_t(1)); }); });
(void)({ const Value t218841 = e_86197; ({ const Value t218842[] = {cut3_86194}; invoke(t218841, NM(3388), SITE(138687), t218842, uint32_t(1)); }); });
Value fb2_86198 = f14898(0.42, c2_86189);
(void)({ const Value t218843 = l_86196; ({ const Value t218844[] = {fb2_86198}; invoke(t218843, NM(3388), SITE(138688), t218844, uint32_t(1)); }); });
(void)({ const Value t218845 = fb2_86198; ({ const Value t218846[] = {d_86195}; invoke(t218845, NM(3388), SITE(138689), t218846, uint32_t(1)); }); });
(void)({ const Value t218847 = f14898(1.0, c2_86189); set(self, NM(263), t218847, SITE(138690)); t218847; });
(void)({ const Value t218848 = get(self, NM(263), SITE(138691)); ({ const Value t218849[] = {get(self, NM(173), SITE(138692))}; invoke(t218848, NM(3388), SITE(138693), t218849, uint32_t(1)); }); });
Value w_86199 = ({ const Value t218850 = c2_86189; ({ const Value t218851[] = {Value(0.05)}; invoke(t218850, NM(3393), SITE(138694), t218851, uint32_t(1)); }); }); Value a2_86200 = f14898(0.55, c2_86189); Value b_86201 = f14898((-0.55), c2_86189); Value m3_86202 = ({ const Value t218852 = c2_86189; ({ const Value t218853[] = {Value(2.0)}; invoke(t218852, NM(3395), SITE(138695), t218853, uint32_t(1)); }); });
(void)({ const double t218854 = 0.0127; set(get(w_86199, NM(3394), SITE(138696)), NM(470), Value(t218854), SITE(138697)); t218854; });
(void)({ const Value t218855 = get(self, NM(263), SITE(138698)); ({ const Value t218856[] = {w_86199}; invoke(t218855, NM(3388), SITE(138699), t218856, uint32_t(1)); }); });
(void)({ const Value t218857 = w_86199; ({ const Value t218858[] = {a2_86200}; invoke(t218857, NM(3388), SITE(138700), t218858, uint32_t(1)); }); });
(void)({ const Value t218859 = w_86199; ({ const Value t218860[] = {b_86201}; invoke(t218859, NM(3388), SITE(138701), t218860, uint32_t(1)); }); });
(void)({ const Value t218861 = a2_86200; ({ const Value t218862[] = {m3_86202, Value(0.0), Value(0.0)}; invoke(t218861, NM(3388), SITE(138702), t218862, uint32_t(3)); }); });
(void)({ const Value t218863 = b_86201; ({ const Value t218864[] = {m3_86202, Value(0.0), Value(1.0)}; invoke(t218863, NM(3388), SITE(138703), t218864, uint32_t(3)); }); });
(void)({ const Value t218865 = m3_86202; ({ const Value t218866[] = {get(self, NM(173), SITE(138704))}; invoke(t218865, NM(3388), SITE(138705), t218866, uint32_t(1)); }); });
return undefined;
}
// decode 133134
Value w14900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86209 = c[0]; 
return ({ const Value t218877 = ({ const Value t218875 = ({ const Value t218873 = self; ({ const Value t218874[] = {id_86209}; invoke(t218873, NM(1213), SITE(138714), t218874, uint32_t(1)); }); }); ({ const Value t218876[] = {Value(function(w14901, "", 1, {self}, 2))}; invoke(t218875, NM(1224), SITE(138715), t218876, uint32_t(1)); }); }); ({ const Value t218878[] = {Value(function(w14903, "", 0, {}, 2))}; invoke(t218877, NM(2313), SITE(138716), t218878, uint32_t(1)); }); });
}
// fade 133183
Value w14907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86229 = c[0]; Value to_86230 = c[1]; Value s2_86231 = c[2]; Value end_86232 = c[3]; 
if (!truthy(({ Value t218951; t218951 = ({ const Value t218952 = b_86229; if (t218952.none()) goto L218950; get(t218952, NM(590), SITE(138793)); }); L218950: t218951; }))) {
{
if (truthy(b_86229)) {
(void)({ const bool t218953 = true; set(b_86229, NM(1993), Value(t218953), SITE(138794)); t218953; });
}
return undefined;
}
}
Value a2_86233 = get(get(self, NM(3377), SITE(138795)), NM(3378), SITE(138796));
(void)({ const Value t218954 = get(get(b_86229, NM(590), SITE(138797)), NM(590), SITE(138798)); ({ const Value t218955[] = {to_86230, a2_86233, Value(Jmax(0.02, (num(s2_86231) / 3.0)))}; invoke(t218954, NM(3380), SITE(138799), t218955, uint32_t(3)); }); });
if (truthy(end_86232)) {
{ try {
(void)({ const Value t218957 = get(b_86229, NM(814), SITE(138800)); ({ const Value t218958[] = {add(a2_86233, Value((num(s2_86231) * 1.6)))}; invoke(t218957, NM(912), SITE(138801), t218958, uint32_t(1)); }); });
}
 catch (Thrown& t218956) { (void)t218956; 
} }
}
return undefined;
}
// function 133418
Value w15022(const Call& c) { (void)c;     Value e_86383 = c[0]; 
return Value((({ Value t219867 = ({ Value t219865 = ({ const Value t219861 = e_86383; ({ const Value t219862[] = {TX(7391)}; invoke(t219861, NM(6), SITE(139333), t219862, uint32_t(1)); }); }); add(t219865, Value((0.4 * num(({ const Value t219863 = e_86383; ({ const Value t219864[] = {TX(168)}; invoke(t219863, NM(6), SITE(139334), t219864, uint32_t(1)); }); }))))); }); (num(t219867) * num(({ Value t219866 = get(e_86383, NM(292), SITE(139335)); add(t219866, Value((0.7 * num(get(e_86383, NM(3417), SITE(139336)))))); }))); }) * 0.7));
}
// function 133441
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value e_86404 = c[0]; 
return Value(({ double t220018 = ({ Value t220015 = ({ Value t220012 = ({ const Value t220009[] = {e_86404, TX(2212)}; call(G.at9_3983, undefined, t220009, uint32_t(2)); }); add(t220012, Value(({ Value t220011 = get(e_86404, NM(1582), SITE(139403)); (num(t220011) * num(({ const Value t220010[] = {e_86404, TX(1879)}; call(G.at9_3983, undefined, t220010, uint32_t(2)); }))); }))); }); (num(t220015) * num(({ Value t220014 = ({ Value t220013 = get(e_86404, NM(223), SITE(139404)); add(t220013, get(e_86404, NM(3417), SITE(139405))); }); add(t220014, get(e_86404, NM(3416), SITE(139406))); }))); }); (t220018 * num(({ const Value t220016 = e_86404; ({ const Value t220017[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t220016, NM(368), SITE(139407), t220017, uint32_t(3)); }); }))); }));
}
// function 133525
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value e_86486 = c[0]; 
return ({ const Value t220560[] = {get(e_86486, NM(70), SITE(139659)), Value(2.0), Value(6.0)}; call(G.up3_3981, undefined, t220560, uint32_t(3)); });
}
// function 133538
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value e_86491 = c[0]; 
return Value(({ Value t220576 = get(e_86491, NM(816), SITE(139663)); (num(t220576) * num(({ const Value t220574 = ({ const Value t220573[] = {Value(8.6), Value(16.4)}; call(G.run6_4000, undefined, t220573, uint32_t(2)); }); ({ const Value t220575[] = {e_86491}; call(t220574, undefined, t220575, uint32_t(1)); }); }))); }));
}
// function 133666
Value w15203(const Call& c) { (void)c;     Value e_86572 = c[0]; 
return Value(({ Value t221040 = ({ const Value t221036 = e_86572; ({ const Value t221037[] = {TX(77), TX(1760), TX(7226), TX(1708), TX(1654)}; invoke(t221036, NM(6), SITE(139893), t221037, uint32_t(5)); }); }); (num(t221040) * ({ double t221039 = ({ double t221038 = (num(get(e_86572, NM(3416), SITE(139894))) * 1.6); (t221038 + (num(get(e_86572, NM(3417), SITE(139895))) * 1.3)); }); (t221039 + (0.2 * num(get(e_86572, NM(223), SITE(139896))))); })); }));
}
// function 134566
Value w15390(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_87047 = c.fn->held_()[0];  Value k_87049 = c[0]; 
return ({ const Value t223110 = ({ const bool t223102 = equal(k_87049, name_87047); t223102 ? Value(t223102) : ({ const Value t223101 = ({ const Value t223095 = k_87049; ({ const Value t223096[] = {name_87047}; invoke(t223095, NM(325), SITE(141605), t223096, uint32_t(1)); }); }); !truthy(t223101) ? t223101 : ({ const Value t223097 = regex(TX(13604), ""); ({ const Value t223098[] = {({ const Value t223099 = k_87049; ({ const Value t223100[] = {lengthOf(name_87047, SITE(141606))}; invoke(t223099, NM(187), SITE(141607), t223100, uint32_t(1)); }); })}; invoke(t223097, NM(186), SITE(141608), t223098, uint32_t(1)); }); }); }); }); !truthy(t223110) ? t223110 : ({ const Value t223109 = ({ const Value t223104 = ({ const Value t223103 = get(element(get(self, NM(3329), SITE(141609)), k_87049), NM(868), SITE(141610)); truthy(t223103) ? t223103 : listed({get(self, NM(62), SITE(141611))}); }); ({ const Value t223105[] = {get(self, NM(62), SITE(141612))}; invoke(t223104, NM(241), SITE(141613), t223105, uint32_t(1)); }); }); truthy(t223109) ? t223109 : ({ const bool t223108 = equal(get(self, NM(62), SITE(141614)), TX(1553)); !t223108 ? Value(t223108) : ({ const Value t223106 = G.UNDER_GLASS_4027; ({ const Value t223107[] = {name_87047}; invoke(t223106, NM(10), SITE(141615), t223107, uint32_t(1)); }); }); }); }); });
}
// function 134602
Value w15395(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_87060 = c.fn->held_()[0]; const Value what_87054 = c.fn->held_()[1];  Value k2_87066 = c[0]; 
return Value((less(lengthOf(all6_87060, SITE(141687)), Value(2.0), 0) || !equal(k2_87066, ({ Value t223188; t223188 = ({ const Value t223189 = get(self, NM(1784), SITE(141688)); if (t223189.none()) goto L223187; element(t223189, what_87054); }); L223187: t223188; }))));
}
// function 134981
Value w15436(const Call& c) { (void)c;     Value r_87212 = c[0]; 
return (truthy(get(r_87212, NM(1220), SITE(142224))) ? ({ const Value t223738 = r_87212; invoke(t223738, NM(3383), SITE(142223), nullptr, uint32_t(0)); }) : null);
}
// function 135925
Value w15559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t225148 = listOf(c[0]); Value c2_87684 = element(t225148, 1.0); 
return Value(({ Value t225150 = get(c2_87684, NM(1010), SITE(143548)); less(t225150, add(({ Value t225149 = G.LIMIT_4046; element(t225149, get(get(self, NM(150), SITE(143549)), NM(1010), SITE(143550))); }), Value(0.001)), 1); }));
}
// total 140259
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value l_89268 = c[0]; 
return ({ const Value t229810[] = {({ const Value t229816 = ({ const Value t229814 = ({ const Value t229812 = ({ Arr* t229811 = array(1); spread(t229811, l_89268); Value{t229811}; }); ({ const Value t229813[] = {Value(function(w15947, "", 1, {}, 2))}; invoke(t229812, NM(4), SITE(148083), t229813, uint32_t(1)); }); }); ({ const Value t229815[] = {Value(function(w15948, "", 2, {}, 2))}; invoke(t229814, NM(21), SITE(148084), t229815, uint32_t(1)); }); }); ({ const Value t229817[] = {Value(0.0), Value(8.0)}; invoke(t229816, NM(187), SITE(148085), t229817, uint32_t(2)); }); })}; call(G.sum3_4149, undefined, t229810, uint32_t(1)); });
}
// function 140259
Value w15947(const Call& c) { (void)c;     Value x_89269 = c[0]; 
return Value(!looseEqual(x_89269, null));
}
// few 140633
Value w15989(const Call& c) { (void)c;     Value s2_89339 = c[0]; Value t229980 = c[1]; if (t229980.undef()) t229980 = Value(4.0); Value n3_89340 = t229980; 
return made(SHAPE(2236), {TX(2940), n3_89340, glue({TX(13860), n3_89340, TX(13861)})});
}
// title 140714
Value w16061(const Call& c) { (void)c;      
return TX(13908);
}
// spanner 141007
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89500 = c[0]; Value id_89501 = c[1]; 
(void)({ const Value t230391[] = {s2_89500}; call(G.free2_4308, undefined, t230391, uint32_t(1)); });
Value c2_89502 = ({ const Value t230392[] = {s2_89500, id_89501}; call(G.own7_4244, undefined, t230392, uint32_t(2)); });
(void)({ const Value t230393[] = {({ const Value t230397 = ({ Value t230395; t230395 = ({ const Value t230396 = c2_89502; if (t230396.none()) goto L230394; get(t230396, NM(1804), SITE(148525)); }); L230394: t230395; }); !truthy(t230397) ? t230397 : Value(less(get(get(c2_89502, NM(1804), SITE(148526)), NM(37), SITE(148527)), Value(0.0), 1)); }), TX(13961)}; call(G.need2_4307, undefined, t230393, uint32_t(2)); });
(void)({ const Value t230398[] = {s2_89500}; call(G.evening_4309, undefined, t230398, uint32_t(1)); });
(void)({ const Value t230401 = ({ const Value t230399[] = {({ Value t230400 = get(s2_89500, NM(1862), SITE(148528)); add(t230400, Value(((100.0 - num(get(s2_89500, NM(1862), SITE(148529)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4146, undefined, t230399, uint32_t(3)); }); set(s2_89500, NM(1862), t230401, SITE(148530)); t230401; });
(void)({ const Value t230402[] = {c2_89502, Value(0.05)}; call(G.learn_4262, undefined, t230402, uint32_t(2)); });
if (equal(get(get(c2_89502, NM(1804), SITE(148531)), NM(140), SITE(148532)), TX(2565))) {
{
Value x_89503 = ({ const Value t230403 = G.W5_4366; ({ const Value t230404[] = {c2_89502}; invoke(t230403, NM(1795), SITE(148533), t230404, uint32_t(1)); }); }); Value i_89504 = get(c2_89502, NM(78), SITE(148534));
if ((({ const Value t230405 = get(c2_89502, NM(1804), SITE(148535)); const Value t230407 = get(t230405, NM(37), SITE(148536)); const double t230408 = (num(t230407) - 1.0); set(t230405, NM(37), Value(t230408), SITE(148537)); t230408; }) <= 0.0)) {
{
Value bad_89505 = ({ const Value t230409[] = {s2_89500, get(get(c2_89502, NM(1804), SITE(148538)), NM(884), SITE(148539))}; call(G.hit_4157, undefined, t230409, uint32_t(2)); }); Value t_89506 = ({ const Value t230410 = G.W5_4366; ({ const Value t230411[] = {s2_89500, c2_89502, get(get(c2_89502, NM(1804), SITE(148540)), NM(370), SITE(148541)), bad_89505, TX(2704)}; invoke(t230410, NM(1791), SITE(148542), t230411, uint32_t(5)); }); });
(void)({ const Value t230412[] = {s2_89500, t_89506}; call(G.note_4217, undefined, t230412, uint32_t(2)); });
(void)({ const Value t230413[] = {s2_89500, TX(2704), i_89504, ({ const Value t230417 = ({ Value t230415; t230415 = ({ const Value t230416 = x_89503; if (t230416.none()) goto L230414; get(t230416, NM(18), SITE(148543)); }); L230414: t230415; }); truthy(t230417) ? t230417 : TX(2686); }), ({ const Value t230421 = ({ Value t230419; t230419 = ({ const Value t230420 = x_89503; if (t230420.none()) goto L230418; get(t230420, NM(506), SITE(148544)); }); L230418: t230419; }); truthy(t230421) ? t230421 : listed({TX(1091)}); }), Value((3.0 * num(({ const Value t230425 = ({ Value t230423; t230423 = ({ const Value t230424 = x_89503; if (t230424.none()) goto L230422; get(t230424, NM(1849), SITE(148545)); }); L230422: t230423; }); truthy(t230425) ? t230425 : Value(3.0); })))), bad_89505}; call(G.show2_4304, undefined, t230413, uint32_t(7)); });
}
} else {
(void)({ const Value t230426[] = {s2_89500, TX(2704), i_89504, ({ const Value t230430 = ({ Value t230428; t230428 = ({ const Value t230429 = x_89503; if (t230429.none()) goto L230427; get(t230429, NM(18), SITE(148546)); }); L230427: t230428; }); truthy(t230430) ? t230430 : TX(2686); }), ({ const Value t230434 = ({ Value t230432; t230432 = ({ const Value t230433 = x_89503; if (t230433.none()) goto L230431; get(t230433, NM(506), SITE(148547)); }); L230431: t230432; }); truthy(t230434) ? t230434 : listed({TX(1091)}); }), Value(3.0)}; call(G.show2_4304, undefined, t230426, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t230435[] = {s2_89500, TX(2704), get(c2_89502, NM(78), SITE(148548)), ({ const Value t230441 = ({ Value t230437; t230437 = ({ const Value t230439 = ({ Value t230438 = G.JOBS_4301; element(t230438, get(get(c2_89502, NM(1804), SITE(148549)), NM(140), SITE(148550))); }); if (t230439.none()) goto L230436; get(t230439, NM(18), SITE(148551)); }); L230436: t230437; }); truthy(t230441) ? t230441 : get(({ Value t230440 = G.FAULTS_4177; element(t230440, get(get(c2_89502, NM(1804), SITE(148552)), NM(140), SITE(148553))); }), NM(18), SITE(148554)); }), ({ const Value t230443 = ({ Value t230442 = G.BENCH2_4303; element(t230442, get(get(c2_89502, NM(1804), SITE(148555)), NM(140), SITE(148556))); }); truthy(t230443) ? t230443 : listed({TX(2982)}); }), Value(3.0)}; call(G.show2_4304, undefined, t230435, uint32_t(6)); });
if ((({ const Value t230444 = get(c2_89502, NM(1804), SITE(148557)); const Value t230446 = get(t230444, NM(37), SITE(148558)); const double t230447 = (num(t230446) - 1.0); set(t230444, NM(37), Value(t230447), SITE(148559)); t230447; }) <= 0.0)) {
{
Value j_89507 = get(c2_89502, NM(1804), SITE(148560));
(void)({ const Value t230448 = null; set(c2_89502, NM(1804), t230448, SITE(148561)); t230448; });
(void)({ const Value t230449[] = {s2_89500, ({ Value t230452 = ({ const Value t230450[] = {s2_89500, TX(13962), listed({TX(13963), TX(13964), TX(13965), TX(26)})}; call(G.say2_4159, undefined, t230450, uint32_t(3)); }); add(t230452, ({ Value t230451 = get(j_89507, NM(140), SITE(148562)); f4470(s2_89500, c2_89502, t230451, get(j_89507, NM(884), SITE(148563)), TX(2704)); })); })}; call(G.note_4217, undefined, t230449, uint32_t(2)); });
}
}
return undefined;
}
// market 142791
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90006 = c[0]; Value id_90007 = c[1]; 
Value l_90008 = ({ const Value t232421 = get(s2_90006, NM(1654), SITE(150393)); ({ const Value t232422[] = {Value(function(w16335, "", 1, {id_90007}, 2))}; invoke(t232421, NM(326), SITE(150394), t232422, uint32_t(1)); }); });
if (!truthy(l_90008)) {
return made(SHAPE(2305), {TX(3347), TX(1791), ({ Value t232424 = listed({TX(14455), TX(14456), TX(14457), TX(14458)}); element(t232424, ({ const Value t232423[] = {s2_90006}; call(G.tier_4290, undefined, t232423, uint32_t(1)); })); }), G.SCREENS_4362, ({ Arr* t232425 = array(3); spread(t232425, ({ const Value t232429 = ({ const Value t232427 = ({ Arr* t232426 = array(1); spread(t232426, get(s2_90006, NM(1654), SITE(150395))); Value{t232426}; }); ({ const Value t232428[] = {Value(function(w16336, "", 2, {}, 2))}; invoke(t232427, NM(21), SITE(150396), t232428, uint32_t(1)); }); }); ({ const Value t232430[] = {Value(function(w16337, "", 1, {s2_90006}, 2))}; invoke(t232429, NM(41), SITE(150397), t232430, uint32_t(1)); }); })); t232425->push(made(SHAPE(633), {TX(26), listed({made(SHAPE(2291), {TX(14448), listed({TX(14447)}), TX(14459)})})})); t232425->push(made(SHAPE(661), {Value(1.0), TX(14460), (truthy(({ const Value t232436 = lengthOf(get(s2_90006, NM(1896), SITE(150402)), SITE(150403)); !truthy(t232436) ? t232436 : Value(!truthy(get(s2_90006, NM(1890), SITE(150404)))); })) ? glue({TX(14382), ({ const Value t232431[] = {({ const Value t232432 = global(NM(39), SITE(150398)); ({ Arr* t232433 = array(1); spread(t232433, ({ const Value t232434 = get(s2_90006, NM(1896), SITE(150399)); ({ const Value t232435[] = {Value(function(w16338, "", 1, {}, 2))}; invoke(t232434, NM(41), SITE(150400), t232435, uint32_t(1)); }); })); const Value t232433r = invoke(t232432, NM(251), SITE(150401), t232433->a, uint32_t(t232433->n)); keep(t232433); t232433r; }); })}; call(G.money_4150, undefined, t232431, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_90006, NM(1890), SITE(150407))) ? glue({TX(14461), ({ const Value t232437[] = {get(get(s2_90006, NM(1890), SITE(150405)), NM(78), SITE(150406))}; call(G.a_4174, undefined, t232437, uint32_t(1)); }), TX(14462)}) : TX(14463)), (truthy(({ const Value t232440 = get(s2_90006, NM(1890), SITE(150410)); truthy(t232440) ? t232440 : get(s2_90006, NM(1889), SITE(150411)); })) ? Value(array()) : ({ const Value t232438 = get(s2_90006, NM(1896), SITE(150408)); ({ const Value t232439[] = {Value(function(w16339, "", 2, {s2_90006}, 2))}; invoke(t232438, NM(447), SITE(150409), t232439, uint32_t(1)); }); }))})); Value{t232425}; })});
}
Value c2_90009 = get(l_90008, NM(898), SITE(150412)); Value clues_90010 = ({ const Value t232441 = get(l_90008, NM(1784), SITE(150413)); ({ const Value t232442[] = {Value(function(w16340, "", 1, {}, 2))}; invoke(t232441, NM(41), SITE(150414), t232442, uint32_t(1)); }); }); Value k_90011 = get(l_90008, NM(1951), SITE(150415));
return made(SHAPE(2306), {TX(3347), glue({({ const Value t232443[] = {get(c2_90009, NM(78), SITE(150416))}; call(G.carName_4167, undefined, t232443, uint32_t(1)); }), TX(2680), get(({ Value t232444 = G.CARS3_4161; element(t232444, get(c2_90009, NM(78), SITE(150417))); }), NM(368), SITE(150418))}), glue({get(l_90008, NM(127), SITE(150419)), TX(183), (truthy(get(l_90008, NM(1205), SITE(150421))) ? glue({TX(14464), ({ const Value t232445[] = {get(l_90008, NM(1205), SITE(150420))}; call(G.money_4150, undefined, t232445, uint32_t(1)); }), TX(2624)}) : TX(26))}), get(c2_90009, NM(78), SITE(150422)), ({ const Value t232446[] = {c2_90009}; call(G.coatOf_4230, undefined, t232446, uint32_t(1)); }), get(l_90008, NM(1), SITE(150423)), (truthy(get(l_90008, NM(3626), SITE(150424))) ? TX(26) : TX(14465)), listed({listed({TX(14466), ({ const Value t232447[] = {get(l_90008, NM(492), SITE(150425))}; call(G.money_4150, undefined, t232447, uint32_t(1)); })}), listed({TX(14467), glue({({ const Value t232448[] = {get(({ Value t232449 = G.CARS3_4161; element(t232449, get(c2_90009, NM(78), SITE(150426))); }), NM(1874), SITE(150427))}; call(G.money_4150, undefined, t232448, uint32_t(1)); }), TX(2653), ({ const Value t232450[] = {get(({ Value t232451 = G.CARS3_4161; element(t232451, get(c2_90009, NM(78), SITE(150428))); }), NM(1878), SITE(150429))}; call(G.money_4150, undefined, t232450, uint32_t(1)); })})}), listed({TX(14238), glue({get(({ Value t232452 = G.TYRES2_4175; element(t232452, get(get(c2_90009, NM(1824), SITE(150430)), NM(9), SITE(150431))); }), NM(18), SITE(150432)), TX(2680), get(get(c2_90009, NM(1824), SITE(150433)), NM(37), SITE(150434)), TX(4425)})}), listed({TX(3364), ({ const Value t232453[] = {get(s2_90006, NM(852), SITE(150435))}; call(G.money_4150, undefined, t232453, uint32_t(1)); })})}), f4511(s2_90006, c2_90009), listed({TX(3347)}), listed({made(SHAPE(636), {TX(14468), ({ const Value t232472 = ({ Arr* t232454 = array(3); spread(t232454, (truthy(({ const Value t232455 = get(l_90008, NM(3626), SITE(150439)); truthy(t232455) ? t232455 : get(l_90008, NM(1950), SITE(150440)); })) ? (truthy(lengthOf(clues_90010, SITE(150437))) ? clues_90010 : listed({(truthy(get(l_90008, NM(1950), SITE(150436))) ? TX(14370) : TX(14469))})) : (truthy(get(l_90008, NM(3316), SITE(150438))) ? Value(array()) : listed({TX(14470)})))); spread(t232454, (truthy(get(l_90008, NM(3316), SITE(150448))) ? listed({(truthy(lengthOf(get(l_90008, NM(3316), SITE(150446)), SITE(150447))) ? ({ const Value t232460 = ({ const Value t232458 = ({ const Value t232456 = get(l_90008, NM(3316), SITE(150441)); ({ const Value t232457[] = {Value(function(w16341, "", 1, {}, 2))}; invoke(t232456, NM(41), SITE(150442), t232457, uint32_t(1)); }); }); ({ const Value t232459[] = {global(NM(476), SITE(150443))}; invoke(t232458, NM(4), SITE(150444), t232459, uint32_t(1)); }); }); ({ const Value t232461[] = {TX(183)}; invoke(t232460, NM(42), SITE(150445), t232461, uint32_t(1)); }); }) : TX(14471))}) : Value(array()))); spread(t232454, (truthy(k_90011) ? listed({glue({get(({ Value t232462 = G.HANDS_4185; element(t232462, get(k_90011, NM(877), SITE(150449))); }), NM(18), SITE(150450)), TX(14472), ({ const Value t232463[] = {get(k_90011, NM(1780), SITE(150451))}; call(G.cond_4358, undefined, t232463, uint32_t(1)); }), TX(14473), ({ const Value t232464[] = {get(k_90011, NM(1800), SITE(150452))}; call(G.cond_4358, undefined, t232464, uint32_t(1)); }), TX(14474), ({ const Value t232465[] = {get(k_90011, NM(1808), SITE(150453))}; call(G.cond_4358, undefined, t232465, uint32_t(1)); }), TX(2585), (truthy(({ const Value t232471 = lengthOf(get(k_90011, NM(3627), SITE(150459)), SITE(150460)); truthy(t232471) ? t232471 : get(l_90008, NM(950), SITE(150461)); })) ? add(({ const Value t232469 = ({ const Value t232467 = ({ Arr* t232466 = array(2); spread(t232466, get(k_90011, NM(3627), SITE(150454))); spread(t232466, (truthy(get(l_90008, NM(950), SITE(150456))) ? listed({get(l_90008, NM(950), SITE(150455))}) : Value(array()))); Value{t232466}; }); ({ const Value t232468[] = {Value(function(w16342, "", 1, {}, 2))}; invoke(t232467, NM(41), SITE(150457), t232468, uint32_t(1)); }); }); ({ const Value t232470[] = {TX(2585)}; invoke(t232469, NM(42), SITE(150458), t232470, uint32_t(1)); }); }), TX(2624)) : TX(14475))})}) : Value(array()))); Value{t232454}; }); ({ const Value t232473[] = {TX(183)}; invoke(t232472, NM(42), SITE(150462), t232473, uint32_t(1)); }); }), listed({({ const Value t232474[] = {TX(14476), listed({TX(14477), get(l_90008, NM(1), SITE(150463))}), made(SHAPE(646), {TX(14465), (truthy(get(l_90008, NM(3626), SITE(150464))) ? TX(14478) : TX(26))})}; call(G.ch_4359, undefined, t232474, uint32_t(3)); }), ({ const Value t232475[] = {TX(14479), listed({TX(14480), get(l_90008, NM(1), SITE(150465))}), made(SHAPE(642), {Value(1.0), TX(14481), (truthy(get(l_90008, NM(1950), SITE(150466))) ? TX(13916) : TX(26))})}; call(G.ch_4359, undefined, t232475, uint32_t(3)); }), ({ const Value t232476[] = {TX(14482), listed({TX(13254), get(l_90008, NM(1), SITE(150467)), TX(2708)}), made(SHAPE(641), {Value(50.0), TX(14483), (truthy(k_90011) ? TX(13917) : TX(26))})}; call(G.ch_4359, undefined, t232476, uint32_t(3)); }), ({ const Value t232477[] = {TX(14484), listed({TX(13254), get(l_90008, NM(1), SITE(150468)), TX(2710)}), made(SHAPE(641), {Value(140.0), TX(14378), (truthy(k_90011) ? TX(13917) : TX(26))})}; call(G.ch_4359, undefined, t232477, uint32_t(3)); })})}), made(SHAPE(636), {TX(14485), ({ const Value t232478[] = {s2_90006, c2_90009}; call(G.toRace_4246, undefined, t232478, uint32_t(2)); }), Value(array())}), made(SHAPE(633), {TX(14486), ({ Arr* t232479 = array(3); t232479->push(({ const Value t232480[] = {TX(14487), listed({TX(4301), get(l_90008, NM(1), SITE(150469))}), made(SHAPE(646), {TX(14488), (truthy(get(l_90008, NM(1952), SITE(150470))) ? TX(13918) : TX(26))})}; call(G.ch_4359, undefined, t232480, uint32_t(3)); })); t232479->push(({ const Value t232481[] = {TX(14489), listed({TX(4303), get(l_90008, NM(1), SITE(150471))}), made(SHAPE(2307), {get(l_90008, NM(492), SITE(150472)), Value(true), (less(lengthOf(get(s2_90006, NM(1363), SITE(150473)), SITE(150474)), Value(4.0), 3) ? TX(14490) : TX(26))})}; call(G.ch_4359, undefined, t232481, uint32_t(3)); })); spread(t232479, (less(get(l_90008, NM(492), SITE(150485)), Value(12000.0), 3) ? listed({({ const Value t232482[] = {TX(14491), listed({TX(4304), get(l_90008, NM(1), SITE(150475))}), made(SHAPE(641), {({ const Value t232483[] = {Value((num(get(l_90008, NM(492), SITE(150476))) * 0.35))}; call(G.round52_4151, undefined, t232483, uint32_t(1)); }), glue({TX(14492), ({ const Value t232484[] = {Value((({ Value t232486 = get(l_90008, NM(492), SITE(150477)); (num(t232486) - num(({ const Value t232485[] = {Value((num(get(l_90008, NM(492), SITE(150478))) * 0.35))}; call(G.round52_4151, undefined, t232485, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4150, undefined, t232484, uint32_t(1)); }), TX(14493)}), (less(get(s2_90006, NM(18), SITE(150484)), Value(40.0), 0) ? TX(14494) : (truthy(get(s2_90006, NM(1851), SITE(150483))) ? TX(14495) : (({ Value t232488 = get(get(s2_90006, NM(1815), SITE(150481)), NM(3628), SITE(150482)); less(t232488, ({ const Value t232487[] = {s2_90006}; call(G.stamp2_4243, undefined, t232487, uint32_t(1)); }), 1); }) ? TX(14007) : (less(lengthOf(get(s2_90006, NM(1363), SITE(150479)), SITE(150480)), Value(4.0), 3) ? TX(14490) : TX(26)))))})}; call(G.ch_4359, undefined, t232482, uint32_t(3)); })}) : Value(array()))); Value{t232479}; })})})});
}
// LOW 143147
Value w16421(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4390);
}
// function 143731
Value w16460(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90267 = c.fn->held_()[0];  Value p2_90269 = c[0]; 
return ({ const Value t233209[] = {p2_90269, made(SHAPE(2329), {get(c2_90267, NM(93), SITE(151403)), ({ const Value t233210[] = {get(c2_90267, NM(93), SITE(151404)), get(c2_90267, NM(81), SITE(151405))}; call(G.pumping_4395, undefined, t233210, uint32_t(2)); }), ({ const Value t233211 = get(get(c2_90267, NM(81), SITE(151406)), NM(545), SITE(151407)); !t233211.none() ? t233211 : Value((0.35 + (0.5 * (Jmod(num(get(c2_90267, NM(93), SITE(151408))), 53.0) / 53.0)))); })})}; call(G.compressor_3743, undefined, t233209, uint32_t(2)); });
}
// function 144155
Value w16503(const Call& c) { (void)c;     Value c2_90431 = c[0]; 
return ({ const Value t233648 = c2_90431; ({ const Value t233649[] = {TX(3498), Value(function(w16504, "", 1, {c2_90431}, 2))}; invoke(t233648, NM(2073), SITE(151811), t233649, uint32_t(2)); }); });
}
// function 144307
Value w16540(const Call& c) { (void)c;   const Value k_90510 = c.fn->held_()[0]; const Value dB_90511 = c.fn->held_()[1]; const Value at11_90512 = c.fn->held_()[2];  Value t_90513 = c[0]; 
return listed({t_90513, k_90510, dB_90511, at11_90512});
}
// state 145259
Value w16679(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90820 = c[0]; Value s2_90821 = c[1]; Value r_90822 = c[2]; Value touch2_90823 = c[3]; Value n3_90824 = c[4]; 
Value cold3_90825 = ({ const Value t234569 = ({ const Value t234568 = ({ const Value t234567 = get(get(shop2_90820, NM(524), SITE(152527)), NM(945), SITE(152528)); truthy(t234567) ? t234567 : get(get(shop2_90820, NM(141), SITE(152529)), NM(1647), SITE(152530)); }); truthy(t234568) ? t234568 : get(get(shop2_90820, NM(398), SITE(152531)), NM(1140), SITE(152532)); }); truthy(t234569) ? t234569 : Value(!truthy(get(get(shop2_90820, NM(398), SITE(152533)), NM(898), SITE(152534)))); }); Value G14_90826 = get(shop2_90820, NM(398), SITE(152535)); Value run9_90827 = get(shop2_90820, NM(304), SITE(152536)); double x_90828 = (truthy(get(G14_90826, NM(525), SITE(152541))) ? ({ Value t234570 = get(G14_90826, NM(1805), SITE(152537)); Jmax(num(t234570), num(add(get(G14_90826, NM(509), SITE(152538)), Value(0.3)))); }) : ({ Value t234571 = add(get(G14_90826, NM(1805), SITE(152539)), Value(0.1)); Jmin(num(t234571), (num(get(G14_90826, NM(507), SITE(152540))) - 0.35)); })); Value lid6_90829 = ({ const bool t234573 = (!truthy(cold3_90825) && !truthy(get(get(shop2_90820, NM(524), SITE(152542)), NM(425), SITE(152543)))); !t234573 ? Value(t234573) : ({ const Value t234572[] = {shop2_90820, Value(x_90828)}; call(G.lidAt_4488, undefined, t234572, uint32_t(2)); }); });
if (truthy(({ const Value t234574 = run9_90827; !truthy(t234574) ? t234574 : Value(!truthy(get(get(shop2_90820, NM(141), SITE(152544)), NM(1647), SITE(152545)))); }))) {
(void)({ const double t234575 = 1.0; set(get(shop2_90820, NM(141), SITE(152546)), NM(1647), Value(t234575), SITE(152547)); t234575; });
}
if ((equal(({ Value t234577; t234577 = ({ const Value t234578 = run9_90827; if (t234578.none()) goto L234576; get(t234578, NM(1), SITE(152548)); }); L234576: t234577; }), TX(2565)) && ({ Value t234579 = get(run9_90827, NM(818), SITE(152549)); less(t234579, Value((num(get(run9_90827, NM(11), SITE(152550))) - 0.5)), 1); }))) {
(void)({ const double t234580 = 0.0; set(get(shop2_90820, NM(141), SITE(152551)), NM(1647), Value(t234580), SITE(152552)); t234580; });
}
return made(SHAPE(2341), {(equal(r_90822, TX(14753)) ? TX(3663) : (truthy(({ const Value t234581 = lid6_90829; !truthy(t234581) ? t234581 : Value(!truthy(run9_90827)); })) ? TX(1090) : TX(3663))), ({ const Value t234583 = lid6_90829; !truthy(t234583) ? t234583 : ({ Arr* t234582 = array(2); t234582->push(Value(x_90828)); spread(t234582, lid6_90829); Value{t234582}; }); }), Value((less(({ const Value t234584[] = {TX(3663)}; call(touch2_90823, undefined, t234584, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t234585[] = {TX(891)}; call(touch2_90823, undefined, t234585, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t234586[] = {TX(3661)}; call(touch2_90823, undefined, t234586, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t234587[] = {TX(3653)}; call(touch2_90823, undefined, t234587, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t234588[] = {TX(14754)}; call(n3_90824, undefined, t234588, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t234589[] = {TX(14755)}; call(n3_90824, undefined, t234589, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t234590[] = {TX(14754)}; call(touch2_90823, undefined, t234590, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t234591[] = {TX(14755)}; call(touch2_90823, undefined, t234591, uint32_t(1)); })) / 4.0)))), Value((equal(r_90822, TX(32)) || (less(({ const Value t234592[] = {TX(3656)}; call(touch2_90823, undefined, t234592, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t234593[] = {TX(3656)}; call(n3_90824, undefined, t234593, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_90822, TX(1569))), (equal(r_90822, TX(7993)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_90822, TX(6483))), Value(equal(r_90822, TX(14753))), Value(equal(r_90822, TX(14756))), Value(less(({ const Value t234594[] = {TX(14757)}; call(touch2_90823, undefined, t234594, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_90822, TX(14756))), Value(equal(r_90822, TX(3617))), Value(equal(r_90822, TX(14758))), Value(equal(r_90822, TX(14759))), Value(0.0)});
}
// state 145597
Value w16771(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4567;
}
// function 146006
Value w16808(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91014 = c.fn->held_()[0];  Value p2_91017 = c[0]; 
return ({ const Value t235113[] = {p2_91017, made(SHAPE(789), {q2_91014})}; call(G.mug_3750, undefined, t235113, uint32_t(2)); });
}
// function 146756
Value w16883(const Call& c) { (void)c;   const double o_91226 = num(c.fn->held_()[0]); const Value t_91224 = c.fn->held_()[1]; const Value s2_91223 = c.fn->held_()[2];  Value p_91229 = c[0]; 
return ({ const Value t235745 = p_91229; ({ const Value t235746[] = {Value(0.0), Value(0.0), Value(function(w16884, "", 1, {Value(o_91226)}, 2)), Value(({ double t235749 = (0.02 * std::sin((num(t_91224) * 0.8))); (t235749 + ({ double t235748 = (num(({ const Value t235747 = get(s2_91223, NM(2054), SITE(153379)); truthy(t235747) ? t235747 : Value(0.0); })) * 0.2); (t235748 * std::sin((num(t_91224) * 5.0))); })); }))}; invoke(t235745, NM(404), SITE(153380), t235746, uint32_t(4)); }); });
}
// door3 146964
Value w16920(const Call& c) { (void)c;     Value P14_91309 = c[0]; 
return Value((num(get(P14_91309, NM(37), SITE(153582))) - 0.5));
}
// function 147030
Value w16939(const Call& c) { (void)c;   const Value x_91359 = c.fn->held_()[0];  Value p_91363 = c[0]; 
return ({ const Value t236121 = p_91363; ({ const Value t236122[] = {Value((num(x_91359) - 0.56)), Value(0.0), Value(function(w16940, "", 1, {}, 2))}; invoke(t236121, NM(404), SITE(153694), t236122, uint32_t(3)); }); });
}
// function 147647
Value w17052(const Call& c) { (void)c;   const Value who4_91670 = c.fn->held_()[0];  Value l_91678 = c[0]; Value n3_91679 = c[1]; 
return listed({Value((1.6 + (num(n3_91679) * 3.4))), who4_91670, l_91678});
}
// function 149448
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92161 = c[0]; 
const Value t238040 = c2_92161; needObject(t238040); Value P14_92162 = get(t238040, NM(601), SITE(154982)); Value x_92163 = add(get(get(get(P14_92162, NM(6), SITE(154983)), NM(2896), SITE(154984)), NM(0), SITE(154985)), Value(0.62)); Value w_92164 = ({ const Value t238041[] = {TX(2710), get(P14_92162, NM(420), SITE(154986)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t238041, uint32_t(3)); });
(void)({ const Value t238044 = ({ const Value t238042 = w_92164; ({ const Value t238043[] = {x_92163, Value(1.1)}; invoke(t238042, NM(886), SITE(154987), t238043, uint32_t(2)); }); }); ({ const Value t238045[] = {Value((-1.0))}; invoke(t238044, NM(613), SITE(154988), t238045, uint32_t(1)); }); });
Value t0_92165 = get(w_92164, NM(93), SITE(154989));
(void)({ const Value t238050 = ({ const Value t238048 = ({ const Value t238046 = w_92164; ({ const Value t238047[] = {TX(638), Value(3.2), made(SHAPE(795), {made(SHAPE(2349), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t238046, NM(890), SITE(154990), t238047, uint32_t(3)); }); }); ({ const Value t238049[] = {get(P14_92162, NM(420), SITE(154991)), Value(1.1)}; invoke(t238048, NM(886), SITE(154992), t238049, uint32_t(2)); }); }); invoke(t238050, NM(82), SITE(154993), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92164, NM(93), SITE(154994)), listed({listed({add(t0_92165, Value(1.4)), TX(2710), TX(15103)})}), listed({listed({t0_92165, TX(1187), Value(0.0), Value(0.75), add(t0_92165, Value(3.2))})}), Value(function(w17234, "at", 1, {w_92164, t0_92165, x_92163}, 2))});
}
// function 149472
Value w17239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92175 = c[0]; 
const Value t238074 = c2_92175; needObject(t238074); Value P14_92176 = get(t238074, NM(601), SITE(155008)); Value G14_92177 = get(t238074, NM(398), SITE(155009)); double d_92178 = (truthy(get(G14_92177, NM(525), SITE(155010))) ? 1.0 : (-1.0)); Value x_92179 = add(get(G14_92177, NM(99), SITE(155011)), Value((d_92178 * 0.95))); double b_92180 = 1.0; double UP3_92181 = 3.62; double t1_92182 = (b_92180 + UP3_92181); Value w_92183 = ({ const Value t238075[] = {TX(2710), get(P14_92176, NM(420), SITE(155012))}; construct(G.Way2_4423, t238075, uint32_t(2)); });
(void)({ const Value t238082 = ({ const Value t238080 = ({ const Value t238078 = ({ const Value t238076 = w_92183; ({ const Value t238077[] = {Value((-1.0))}; invoke(t238076, NM(613), SITE(155013), t238077, uint32_t(1)); }); }); ({ const Value t238079[] = {TX(3795), Value((t1_92182 + 0.3)), made(SHAPE(92), {TX(82)})}; invoke(t238078, NM(890), SITE(155014), t238079, uint32_t(3)); }); }); ({ const Value t238081[] = {add(x_92179, Value(0.5)), Value(1.2)}; invoke(t238080, NM(886), SITE(155015), t238081, uint32_t(2)); }); }); ({ const Value t238083[] = {Value((-1.0))}; invoke(t238082, NM(613), SITE(155016), t238083, uint32_t(1)); }); });
(void)({ const Value t238090 = ({ const Value t238088 = ({ const Value t238086 = ({ const Value t238084 = w_92183; ({ const Value t238085[] = {TX(166), Value(2.8), made(SHAPE(92), {TX(6252)})}; invoke(t238084, NM(890), SITE(155017), t238085, uint32_t(3)); }); }); ({ const Value t238087[] = {TX(743), Value(0.6)}; invoke(t238086, NM(890), SITE(155018), t238087, uint32_t(2)); }); }); ({ const Value t238089[] = {get(P14_92176, NM(420), SITE(155019)), Value(1.2)}; invoke(t238088, NM(886), SITE(155020), t238089, uint32_t(2)); }); }); ({ const Value t238091[] = {Value((-1.0))}; invoke(t238090, NM(613), SITE(155021), t238091, uint32_t(1)); }); });
Value t3_92184 = add(get(w_92183, NM(93), SITE(155022)), Value(0.3)); double DOWN4_92185 = 2.4;
(void)({ const Value t238094 = ({ const Value t238092 = w_92183; ({ const Value t238093[] = {TX(3795), Value((DOWN4_92185 + 1.1)), made(SHAPE(92), {TX(82)})}; invoke(t238092, NM(890), SITE(155023), t238093, uint32_t(3)); }); }); invoke(t238094, NM(82), SITE(155024), nullptr, uint32_t(0)); });

return made(SHAPE(2343), {get(w_92183, NM(93), SITE(155025)), Value(array()), listed({listed({Value(b_92180), TX(4137), Value(0.0), Value(0.5)}), listed({add(t3_92184, Value(0.15)), TX(3646), Value(0.0), Value(0.5), Value((num(add(t3_92184, Value(DOWN4_92185))) - 0.08))})}), Value(function(w17241, "at", 1, {w_92183, Value(b_92180), Value(UP3_92181), t3_92184, Value(DOWN4_92185)}, 2))});
}
// lim8 149842
Value w17299(const Call& c) { (void)c;     Value v_92307 = c[0]; Value t238440 = c[1]; if (t238440.undef()) t238440 = Value(0.0); Value a2_92308 = t238440; Value t238441 = c[2]; if (t238441.undef()) t238441 = Value(1.0); Value b_92309 = t238441; 
return (less(v_92307, a2_92308, 0) ? a2_92308 : (less(v_92307, b_92309, 1) ? b_92309 : v_92307));
}
// back 150482
Value w17379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239328 = null; set(self, NM(479), t239328, SITE(156213)); t239328; });
return undefined;
}
// touch2 150586
Value w17401(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92581 = c.fn->held_()[0];  Value id_92584 = c[0]; 
Value u_92585 = element(get(self, NM(1288), SITE(156498)), id_92584);
return Value((truthy(u_92585) ? (num(t_92581) - num(get(u_92585, NM(6), SITE(156499)))) : 99.0));
}
// hold 150901
Value w17459(const Call& c) { (void)c;   const Value snd_92780 = c.fn->held_()[0];  Value q2_92784 = restArgs(c, 0); 
return ({ const Value t240186 = snd_92780; ({ Arr* t240187 = array(1); spread(t240187, q2_92784); const Value t240187r = invoke(t240186, NM(474), SITE(157060), t240187->a, uint32_t(t240187->n)); keep(t240187); t240187r; }); });
}
// won 151564
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value d_93063 = c[0]; 
return made(SHAPE(2375), {({ Value t240814 = made(SHAPE(2457), {TX(15232), glue({({ const Value t240813 = get(d_93063, NM(1925), SITE(157603)); truthy(t240813) ? t240813 : TX(15233); }), TX(15234)}), TX(15235)}); element(t240814, get(d_93063, NM(9), SITE(157604))); }), (equal(get(d_93063, NM(9), SITE(157605)), TX(3012)) ? listed({({ const Value t240815[] = {d_93063, made(SHAPE(2456), {TX(3064), Value(15.0), Value(0.0), Value(function(w17573, "play", 1, {d_93063}, 2))})}; call(G.at10_4763, undefined, t240815, uint32_t(2)); }), ({ const Value t240816[] = {d_93063, made(SHAPE(2456), {TX(3064), Value(15.6), Value(0.0), Value(function(w17574, "play", 1, {d_93063}, 2))})}; call(G.at10_4763, undefined, t240816, uint32_t(2)); })}) : listed({({ const Value t240817[] = {d_93063, made(SHAPE(2456), {TX(3064), Value(18.4), Value(0.0), Value(function(w17575, "play", 1, {d_93063}, 2))})}; call(G.at10_4763, undefined, t240817, uint32_t(2)); }), ({ const Value t240818[] = {d_93063, made(SHAPE(2456), {TX(3064), Value(18.6), Value(0.0), Value(function(w17576, "play", 1, {d_93063}, 2))})}; call(G.at10_4763, undefined, t240818, uint32_t(2)); })}))});
}
// tree4 151840
Value w17625(const Call& c) { (void)c;     Value p_93190 = c[0]; Value x_93191 = c[1]; Value y_93192 = c[2]; Value h4_93193 = c[3]; Value R3_93194 = c[4]; 
Box* arm3_93195 = box();
arm3_93195->v = Value(function(w17626, "arm3", 5, {p_93190, Value(reinterpret_cast<uint64_t>(arm3_93195), 0), R3_93194}, 2));
(void)({ const Value t241178[] = {x_93191, y_93192, Value((num(h4_93193) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_93193) * 0.032))}; call(arm3_93195->v, undefined, t241178, uint32_t(5)); });
return undefined;
}
// function 152289
Value w17685(const Call& c) { (void)c;   const double o_93497 = num(c.fn->held_()[0]);  Value h4_93499 = c[0]; 
return ({ const Value t241874 = add(TX(33), ({ const Value t241872 = Value(double(i32((num(({ const Value t241871[] = {h4_93499, Value(16.0)}; call(global(NM(1075), SITE(158234)), undefined, t241871, uint32_t(2)); })) * o_93497)) | i32(0.0))); ({ const Value t241873[] = {Value(16.0)}; invoke(t241872, NM(954), SITE(158235), t241873, uint32_t(1)); }); })); ({ const Value t241875[] = {Value((-2.0))}; invoke(t241874, NM(187), SITE(158236), t241875, uint32_t(1)); }); });
}
// inked 152528
Value w17713(const Call& c) { (void)c;     Value p_93595 = c[0]; Value L2_93596 = c[1]; Value u_93597 = c[2]; Value col_93598 = c[3]; Value w_93599 = c[4]; 
double all6_93600 = 0.0; Box* was_93601 = box(null);
Value len_93602 = Value(array());
for (Walk t242197(L2_93596); t242197.next();) { Value q2_93605 = t242197.now();
{
double d_93606 = (truthy(({ const Value t242201 = q2_93605; !truthy(t242201) ? t242201 : was_93601->v; })) ? ({ double t242200 = ({ Value t242198 = element(q2_93605, 0.0); (num(t242198) - num(element(was_93601->v, 0.0))); }); Jhypot(t242200, ({ Value t242199 = element(q2_93605, 1.0); (num(t242199) - num(element(was_93601->v, 1.0))); })); }) : 0.0);
(void)({ const Value t242202 = len_93602; ({ const Value t242203[] = {Value(d_93606)}; invoke(t242202, NM(5), SITE(158446), t242203, uint32_t(1)); }); });
(void)(all6_93600 = (all6_93600 + d_93606));
(void)(was_93601->v = ({ const Value t242204 = q2_93605; truthy(t242204) ? t242204 : null; }));
}
}
Box* left_93603 = box(Value((all6_93600 * num(u_93597)))); Box* tip2_93604 = box(element(L2_93596, 0.0));
(void)(was_93601->v = null);
(void)({ const Value t242205 = get(p_93595, NM(0), SITE(158447)); invoke(t242205, NM(132), SITE(158448), nullptr, uint32_t(0)); });
(void)({ const Value t242206 = L2_93596; ({ const Value t242207[] = {Value(function(w17714, "", 2, {Value(reinterpret_cast<uint64_t>(was_93601), 0), Value(reinterpret_cast<uint64_t>(left_93603), 0), p_93595, len_93602, Value(reinterpret_cast<uint64_t>(tip2_93604), 0)}, 2))}; invoke(t242206, NM(12), SITE(158449), t242207, uint32_t(1)); }); });
(void)({ const Value t242208 = col_93598; set(get(p_93595, NM(0), SITE(158450)), NM(131), t242208, SITE(158451)); t242208; });
(void)({ Value t242210 = get(p_93595, NM(0), SITE(158453)); ({ const double t242209 = Jmax(num(w_93599), (0.8 / num(get(p_93595, NM(107), SITE(158452))))); set(t242210, NM(135), Value(t242209), SITE(158454)); t242209; }); });
(void)({ Value t242213 = get(p_93595, NM(0), SITE(158457)); ({ const Value t242212 = ({ const Value t242211 = TX(70); set(get(p_93595, NM(0), SITE(158455)), NM(130), t242211, SITE(158456)); t242211; }); set(t242213, NM(129), t242212, SITE(158458)); t242212; }); });
if (less(u_93597, Value(0.0), 1)) {
(void)({ const Value t242214 = get(p_93595, NM(0), SITE(158459)); invoke(t242214, NM(136), SITE(158460), nullptr, uint32_t(0)); });
}
return tip2_93604->v;
}
// function 153187
Value w17775(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_93921 = num(c.fn->held_()[0]); const Value on13_93920 = c.fn->held_()[1]; const Value T4_93916 = c.fn->held_()[2];  Value p2_93923 = c[0]; 
(void)({ const Value t243178 = p2_93923; ({ const Value t243179[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15490), Value(1.0), Value(0.0), Value(0.006)}; invoke(t243178, NM(97), SITE(159426), t243179, uint32_t(8)); }); });
(void)({ const Value t243180 = p2_93923; ({ const Value t243181[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t243182 = p2_93923; ({ const Value t243183[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15491)}), listed({Value(1.0), TX(15492)})}; invoke(t243182, NM(192), SITE(159427), t243183, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t243180, NM(97), SITE(159428), t243181, uint32_t(8)); }); });
(void)({ const Value t243184 = p2_93923; ({ const Value t243185[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15493), Value(1.0), Value(0.0), Value(0.006)}; invoke(t243184, NM(97), SITE(159429), t243185, uint32_t(8)); }); });
(void)({ const Value t243186 = p2_93923; ({ const Value t243187[] = {TX(15494), Value(0.5), Value((-0.19)), Value(0.15), TX(15495)}; invoke(t243186, NM(93), SITE(159430), t243187, uint32_t(5)); }); });
(void)({ const Value t243188 = p2_93923; ({ const Value t243189[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15081), Value(0.0)}; invoke(t243188, NM(97), SITE(159431), t243189, uint32_t(6)); }); });
(void)({ const Value t243190 = p2_93923; ({ const Value t243191[] = {Value(0.5), Value(0.012), Value(0.016), TX(13040), G.INK18_4832, Value(0.006)}; invoke(t243190, NM(80), SITE(159432), t243191, uint32_t(6)); }); });
double W6_93924 = (0.92 / 4.0); double H5_93925 = (1.06 / 5.0);
{ double i_93933 = 0.0;
for (; ({ double t243193 = i_93933; (t243193 < G.weeksOf_4853); }); (i_93933 = (i_93933 + 1.0))) {
{
double a2_93934 = (0.04 + (Jmod(i_93933, 4.0) * W6_93924)); double b_93935 = ((-0.32) - (double(i32((i_93933 / 4.0)) | i32(0.0)) * H5_93925));
(void)({ const Value t243194 = p2_93923; ({ const Value t243195[] = {Value(a2_93934), Value((b_93935 - H5_93925)), Value(W6_93924), Value(H5_93925), Value(0.0), TX(15496), Value(0.0), Value(0.007)}; invoke(t243194, NM(97), SITE(159433), t243195, uint32_t(8)); }); });
if ((z_93921 > 70.0)) {
(void)({ const Value t243196 = p2_93923; ({ const Value t243197[] = {Value(toStr(Value((i_93933 + 1.0)))), Value((a2_93934 + (W6_93924 / 2.0))), Value(((b_93935 - (H5_93925 * 0.5)) - 0.036)), Value(0.1), TX(15497)}; invoke(t243196, NM(93), SITE(159434), t243197, uint32_t(5)); }); });
}
}
} }
{ Box* i_93936 = box(Value(0.0));
for (bool t243198 = false;; t243198 = true) { if (t243198) { i_93936 = box(i_93936->v); (i_93936->v = Value((num(i_93936->v) + 1.0)));
 } if (!({ Value t243199 = i_93936->v; less(t243199, Value(G.weeksOf_4853), 0); })) break;
{
Value u_93937 = ({ const Value t243200[] = {on13_93920, Value(({ double t243202 = G.RING2_4844; (t243202 + ({ Value t243201 = i_93936->v; (num(t243201) * G.STEP11_4845); })); })), Value(({ double t243205 = ({ double t243204 = G.RING2_4844; (t243204 + ({ Value t243203 = i_93936->v; (num(t243203) * G.STEP11_4845); })); }); (t243205 + (G.STEP11_4845 * 0.92)); }))}; call(G.st2_4836, undefined, t243200, uint32_t(3)); });
if (less(u_93937, Value(0.0), 2)) {
break;
}
double a2_93938 = (0.04 + ((Jmod(num(i_93936->v), 4.0) + 0.5) * W6_93924)); double b_93939 = ((-0.32) - ((double(i32((num(i_93936->v) / 4.0)) | i32(0.0)) + 0.5) * H5_93925)); Value q2_93940 = ({ const Value t243206[] = {Value(function(w17776, "", 1, {Value(reinterpret_cast<uint64_t>(i_93936), 0), Value(a2_93938), Value(b_93939)}, 2))}; call(G.curve4_4849, undefined, t243206, uint32_t(1)); });
Value tip3_93941 = ({ const Value t243207[] = {p2_93923, q2_93940, u_93937, TX(15498), Value(0.017)}; call(G.inked_4848, undefined, t243207, uint32_t(5)); });
if (less(u_93937, Value(1.0), 0)) {
(void)({ const Value t243208 = tip3_93941; set(self, NM(760), t243208, SITE(159435)); t243208; });
}
}
} }
double busy3_93926 = ({ Value t243215 = ({ const Value t243209[] = {on13_93920, Value((G.RING2_4844 - 0.5)), Value((G.RING2_4844 - 0.05))}; call(G.st2_4836, undefined, t243209, uint32_t(3)); }); (num(t243215) * (1.0 - num(({ const Value t243210[] = {on13_93920, Value((({ double t243212 = G.RING2_4844; (t243212 + ({ double t243211 = G.weeksOf_4853; (t243211 * G.STEP11_4845); })); }) + 0.1)), Value((({ double t243214 = G.RING2_4844; (t243214 + ({ double t243213 = G.weeksOf_4853; (t243213 * G.STEP11_4845); })); }) + 0.7))}; call(G.st2_4836, undefined, t243210, uint32_t(3)); })))); }); Value hang_93927 = listed({Value((1.035 + (0.006 * std::sin((num(T4_93916) * 0.8))))), Value((-0.78))}); Value tip2_93928 = (truthy(({ const Value t243217 = ({ const bool t243216 = (busy3_93926 > 0.0); !t243216 ? Value(t243216) : get(self, NM(760), SITE(159437)); }); !truthy(t243217) ? t243217 : Value(less(on13_93920, Value(G.RING2_4844), 1)); })) ? get(self, NM(760), SITE(159436)) : listed({Value(0.15), Value((-0.42))})); Value A3_93929 = listed({({ const Value t243218[] = {element(hang_93927, 0.0), element(tip2_93928, 0.0), Value(busy3_93926)}; call(G.mix35_4834, undefined, t243218, uint32_t(3)); }), ({ const Value t243219[] = {element(hang_93927, 1.0), element(tip2_93928, 1.0), Value(busy3_93926)}; call(G.mix35_4834, undefined, t243219, uint32_t(3)); })}); double l_93930 = 0.3; Value rot_93931 = ({ const Value t243220[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_93916) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_93926)}; call(G.mix35_4834, undefined, t243220, uint32_t(3)); }); Value B8_93932 = listed({Value((num(element(A3_93929, 0.0)) - (std::cos(num(rot_93931)) * l_93930))), Value((num(element(A3_93929, 1.0)) - (std::sin(num(rot_93931)) * l_93930)))});
(void)({ const Value t243221 = TX(15499); set(get(p2_93923, NM(0), SITE(159438)), NM(131), t243221, SITE(159439)); t243221; });
(void)({ const double t243222 = 0.008; set(get(p2_93923, NM(0), SITE(159440)), NM(135), Value(t243222), SITE(159441)); t243222; });
(void)({ const Value t243223 = get(p2_93923, NM(0), SITE(159442)); invoke(t243223, NM(132), SITE(159443), nullptr, uint32_t(0)); });
(void)({ const Value t243224 = get(p2_93923, NM(0), SITE(159444)); ({ const Value t243225[] = {Value(0.99), Value(0.0)}; invoke(t243224, NM(139), SITE(159445), t243225, uint32_t(2)); }); });
(void)({ const Value t243226 = get(p2_93923, NM(0), SITE(159446)); ({ Arr* t243227 = array(3); t243227->push(Value(((num(add(Value(0.99), element(B8_93932, 0.0))) / 2.0) + (0.1 * busy3_93926)))); t243227->push(Value(((num(element(B8_93932, 1.0)) / 2.0) - (0.22 * busy3_93926)))); spread(t243227, B8_93932); const Value t243227r = invoke(t243226, NM(322), SITE(159447), t243227->a, uint32_t(t243227->n)); keep(t243227); t243227r; }); });
(void)({ const Value t243228 = get(p2_93923, NM(0), SITE(159448)); invoke(t243228, NM(136), SITE(159449), nullptr, uint32_t(0)); });
(void)({ const Value t243229 = p2_93923; ({ Arr* t243230 = array(3); spread(t243230, B8_93932); t243230->push(Value(function(w17777, "", 1, {Value(l_93930)}, 2))); t243230->push(rot_93931); const Value t243230r = invoke(t243229, NM(404), SITE(159450), t243230->a, uint32_t(t243230->n)); keep(t243230); t243230r; }); });
return undefined;
}
// function 153203
Value w17776(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_93938 = num(c.fn->held_()[1]); const double b_93939 = num(c.fn->held_()[2]);  Value v_93942 = c[0]; 
Value e_93943 = ({ double t243232 = (1.1 + (num(v_93942) * 6.9)); add(Value(t243232), ({ const Value t243231[] = {Value(2.0), i_93936->v}; call(G.hash_29, undefined, t243231, uint32_t(2)); })); });
return listed({Value((a2_93938 + (std::cos(num(e_93943)) * ({ double t243234 = (0.088 + (0.008 * num(({ const Value t243233[] = {Value(3.0), i_93936->v}; call(G.hash_29, undefined, t243233, uint32_t(2)); })))); (t243234 - (0.01 * num(v_93942))); })))), Value(({ double t243237 = (b_93939 + (std::sin(num(e_93943)) * ({ double t243236 = (0.078 + (0.01 * num(({ const Value t243235[] = {Value(4.0), i_93936->v}; call(G.hash_29, undefined, t243235, uint32_t(2)); })))); (t243236 - (0.007 * num(v_93942))); }))); (t243237 + (0.008 * (num(v_93942) - 0.5))); }))});
}
// key 153289
Value w17786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_93995 = ({ const Value t243356 = get(get(self, NM(3344), SITE(159544)), NM(1886), SITE(159545)); truthy(t243356) ? t243356 : Value(0.0); }); double turn4_93996 = (truthy(get(self, NM(3742), SITE(159546))) ? 1.0 : 0.0);
(void)({ const Value t243360 = (truthy(get(self, NM(497), SITE(159549))) ? Value(0.0) : ({ Value t243359 = ({ const Value t243357 = get(self, NM(3158), SITE(159547)); truthy(t243357) ? t243357 : Value(0.0); }); add(t243359, Value(((turn4_93996 - num(({ const Value t243358 = get(self, NM(3158), SITE(159548)); truthy(t243358) ? t243358 : Value(0.0); }))) * 0.3))); })); set(self, NM(3158), t243360, SITE(159550)); t243360; });
Value q2_93997 = get(self, NM(3158), SITE(159551)); double z_93998 = (0.012 * num(a2_93995));
(void)({ const Value t243361 = self; ({ const Value t243362[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t243361, NM(3755), SITE(159552), t243362, uint32_t(6)); }); });
(void)({ const Value t243363 = self; ({ const Value t243364[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t243363, NM(3755), SITE(159553), t243364, uint32_t(6)); }); });
for (Walk t243365(listed({Value(0.0), Value(0.004), Value(0.008)})); t243365.next();) { Value e_93999 = t243365.now();
(void)({ const Value t243366 = self; ({ const Value t243367[] = {Value(0.0), add(e_93999, Value(z_93998)), Value(function(w17787, "", 1, {e_93999, q2_93997}, 2))}; invoke(t243366, NM(1198), SITE(159554), t243367, uint32_t(3)); }); });
}
(void)({ const Value t243368 = self; ({ const Value t243369[] = {Value(0.0), Value((0.006 + z_93998)), Value(function(w17789, "", 1, {}, 2))}; invoke(t243368, NM(1198), SITE(159555), t243369, uint32_t(3)); }); });
(void)({ const Value t243370 = self; ({ const Value t243371[] = {Value(0.0), Value((0.007 + z_93998)), Value(function(w17790, "", 1, {q2_93997}, 2))}; invoke(t243370, NM(1198), SITE(159556), t243371, uint32_t(3)); }); });
return undefined;
}
// function 153376
Value w17811(const Call& c) { (void)c;   const double w_94026 = num(c.fn->held_()[0]);  Value p_94065 = c[0]; 
(void)({ const Value t243522 = p_94065; ({ const Value t243523[] = {Value((((-w_94026) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15541), Value(0.0062)}; invoke(t243522, NM(586), SITE(159618), t243523, uint32_t(7)); }); });
(void)({ const Value t243524 = p_94065; ({ const Value t243525[] = {Value((((-w_94026) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15542), Value(0.004)}; invoke(t243524, NM(586), SITE(159619), t243525, uint32_t(7)); }); });
return undefined;
}
// begin 153558
Value w17841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94160 = c[0]; Value P14_94161 = c[1]; Value runs4_94162 = c[2]; 
(void)({ const Value t243660 = d_94160; set(self, NM(755), t243660, SITE(159696)); t243660; });
(void)({ const Value t243661 = P14_94161; set(self, NM(601), t243661, SITE(159697)); t243661; });
(void)({ const Value t243663 = (truthy(({ const Value t243662 = runs4_94162; !truthy(t243662) ? t243662 : Value(!truthy(get(self, NM(497), SITE(159699)))); })) ? Value(0.0) : get(P14_94161, NM(82), SITE(159698))); set(self, NM(93), t243663, SITE(159700)); t243663; });
(void)({ const double t243664 = 0.0; set(self, NM(3374), Value(t243664), SITE(159701)); t243664; });
(void)({ const Value t243665 = get(P14_94161, NM(1982), SITE(159702)); ({ const Value t243666[] = {Value(function(w17842, "", 2, {}, 2))}; invoke(t243665, NM(21), SITE(159703), t243666, uint32_t(1)); }); });
(void)({ const Value t243667 = null; set(self, NM(799), t243667, SITE(159704)); t243667; });
(void)({ const bool t243668 = true; set(self, NM(1313), Value(t243668), SITE(159705)); t243668; });
(void)({ const Value t243669 = self; invoke(t243669, NM(2147), SITE(159706), nullptr, uint32_t(0)); });
return undefined;
}
// smoke5 154335
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value p_94594 = c[0]; Value t_94595 = c[1]; Value a2_94596 = c[2]; Value y_94597 = c[3]; Value n3_94598 = c[4]; Value rate_94599 = c[5]; Value size2_94600 = c[6]; Value col_94601 = c[7]; Value al_94602 = c[8]; Value t244769 = c[9]; if (t244769.undef()) t244769 = Value(0.4); Value way2_94603 = t244769; Value t244770 = c[10]; if (t244770.undef()) t244770 = Value(0.5); Value up6_94604 = t244770; Value t244771 = c[11]; if (t244771.undef()) t244771 = Value(3.0); Value seed2_94605 = t244771; 
return ({ const Value t244772[] = {p_94594, a2_94596, y_94597, Value(function(w17943, "", 2, {n3_94598, t_94595, rate_94599, seed2_94605, way2_94603, up6_94604, size2_94600, col_94601, al_94602}, 2))}; call(G.px2_4787, undefined, t244772, uint32_t(4)); });
}
// night9 154342
Value w17945(const Call& c) { (void)c;     Value p_94616 = c[0]; Value w_94617 = c[1]; Value h4_94618 = c[2]; Value a2_94619 = c[3]; Value b_94620 = c[4]; 
(void)({ const Value t244784 = p_94616; ({ const Value t244785[] = {Value((-0.1)), Value((-0.1)), add(w_94617, Value(0.2)), add(h4_94618, Value(0.2)), ({ const Value t244786 = p_94616; ({ const Value t244787[] = {Value(0.0), Value(0.0), Value(0.0), h4_94618, listed({Value(0.0), b_94620}), listed({Value(1.0), a2_94619})}; invoke(t244786, NM(192), SITE(160484), t244787, uint32_t(6)); }); }), Value(0.0)}; invoke(t244784, NM(97), SITE(160485), t244785, uint32_t(6)); }); });
return undefined;
}
// trailer 154490
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94726 = c[0]; 
bool big3_94727 = less(({ const Value t245049[] = {get(q2_94726, NM(3006), SITE(160589))}; call(G.long2_4916, undefined, t245049, uint32_t(1)); }), Value(7.0), 1); double T4_94728 = (big3_94727 ? 1.1 : 3.3); double V3_94729 = (big3_94727 ? 3.5 : 6.95); double C3_94730 = (big3_94727 ? 0.0 : 1.0);
return made(SHAPE(2487), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_94727 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6449), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6277), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1616), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6277), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w17967, "back", 3, {}, 2)), Value(function(w17968, "live", 2, {Value(T4_94728), Value(C3_94730), q2_94726, Value(big3_94727), Value(V3_94729)}, 2)), Value(function(w17971, "over", 2, {Value(V3_94729)}, 2))});
}
// function 155587
Value w18148(const Call& c) { (void)c;     Value q2_95189 = c[0]; 
return element(q2_95189, 1.0);
}
// lamp 155625
Value w18156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95211 = c[0]; Value more7_95212 = c[1]; 
Value E2_95213 = get(self, NM(399), SITE(161200)); Value y_95214 = ({ const Value t246464 = l_95211; ({ const Value t246465[] = {TX(304)}; invoke(t246464, NM(592), SITE(161201), t246465, uint32_t(1)); }); }); Value M6_95215 = get(self, NM(1122), SITE(161202));
(void)({ const Value t246466 = TX(98); set(y_95214, NM(273), t246466, SITE(161203)); t246466; });
(void)({ const Value t246467 = glue({TX(2251), get(E2_95213, NM(1151), SITE(161204)), TX(74)}); set(y_95214, NM(49), t246467, SITE(161205)); t246467; });
(void)({ const Value t246468 = y_95214; ({ const Value t246469[] = {Value(0.0), Value(0.0), get(l_95211, NM(51), SITE(161206)), get(l_95211, NM(338), SITE(161207))}; invoke(t246468, NM(235), SITE(161208), t246469, uint32_t(4)); }); });
(void)({ const Value t246470 = TX(283); set(y_95214, NM(273), t246470, SITE(161209)); t246470; });
for (Walk t246471(({ Arr* t246473 = array(2); spread(t246473, ({ const Value t246474 = get(E2_95213, NM(218), SITE(161210)); truthy(t246474) ? t246474 : Value(array()); })); spread(t246473, more7_95212); Value{t246473}; })); t246471.next();) { const Value t246472 = listOf(t246471.now()); Value a2_95216 = element(t246472, 0.0); Value b_95217 = element(t246472, 1.0); Value r_95218 = element(t246472, 2.0); Value q2_95219 = element(t246472, 3.0); Value c2_95220 = element(t246472, 4.0); Value al_95221 = element(t246472, 5.0);
(void)({ double t246476 = (num(a2_95216) * num(M6_95215)); double t246477 = ({ Value t246475 = get(self, NM(598), SITE(161211)); (num(t246475) - (num(b_95217) * num(M6_95215))); }); double t246478 = (num(r_95218) * num(M6_95215)); f1825(y_95214, Value(t246476), Value(t246477), Value(t246478), Value((num(q2_95219) * num(M6_95215))), c2_95220, al_95221); });
}
return undefined;
}
// tell 155788
Value w18191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_95267 = c[0]; 
Value g_95268 = f4516(was_95267, get(self, NM(81), SITE(161384)));
if (truthy(g_95268)) {
(void)({ Value t246667; t246667 = ({ const Value t246668 = get(self, NM(3285), SITE(161385)); const Value t246669 = get(t246668, NM(1980), SITE(161386)); if (t246669.none()) goto L246666; ({ const Value t246670[] = {g_95268}; call(t246669, t246668, t246670, uint32_t(1)); }); }); L246666: t246667; });
}
return undefined;
}
// function 156085
Value w18226(const Call& c) { (void)c;     Value c2_95344 = c[0]; 
return Value(!looseEqual(get(c2_95344, NM(78), SITE(161919)), null));
}
// function 156177
Value w18282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95455 = c[0]; 
return glue({TX(16033), Value((num(({ const Value t247508 = get(self, NM(83), SITE(162293)); ({ const Value t247509[] = {c2_95455}; invoke(t247508, NM(5), SITE(162294), t247509, uint32_t(1)); }); })) - 1.0)), TX(13425), (truthy(get(c2_95455, NM(820), SITE(162295))) ? TX(13426) : TX(26)), TX(13432), ({ const Value t247510[] = {get(c2_95455, NM(1844), SITE(162296))}; call(G.h3_4949, undefined, t247510, uint32_t(1)); }), (truthy(({ const Value t247512[] = {c2_95455}; call(G.sum4_4952, undefined, t247512, uint32_t(1)); })) ? glue({TX(15955), ({ const Value t247511[] = {c2_95455}; call(G.sum4_4952, undefined, t247511, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(4448)});
}
// function 156893
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
if (!truthy(call(G.ended_5016, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_95650 = !truthy(get(({ const Value t248246[] = {TX(4370)}; call(G.__4957, undefined, t248246, uint32_t(1)); }), NM(919), SITE(163012)));
if (truthy(({ const bool t248249 = up6_95650; !t248249 ? Value(t248249) : ({ const Value t248247 = get(e_95649, NM(3301), SITE(163013)); ({ const Value t248248[] = {TX(16239)}; invoke(t248247, NM(3302), SITE(163014), t248248, uint32_t(1)); }); }); }))) {
{
(void)f5398(false);
(void)(G.swallow_5018 = ({ const Value t248250 = global(NM(997), SITE(163015)); invoke(t248250, NM(907), SITE(163016), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t248251 = get(e_95649, NM(3301), SITE(163017)); ({ const Value t248252[] = {TX(16240)}; invoke(t248251, NM(3302), SITE(163018), t248252, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_95651 = ({ const Value t248253 = get(e_95649, NM(3301), SITE(163019)); ({ const Value t248254[] = {TX(16241)}; invoke(t248253, NM(3302), SITE(163020), t248254, uint32_t(1)); }); });
if (truthy(({ const Value t248255 = pedal2_95651; !truthy(t248255) ? t248255 : Value(!up6_95650); }))) {
return undefined;
}
(void)f5398(!up6_95650);
(void)({ const Value t248256 = e_95649; invoke(t248256, NM(2218), SITE(163021), nullptr, uint32_t(0)); });
if (truthy(pedal2_95651)) {
(void)({ const Value t248257 = e_95649; invoke(t248257, NM(3324), SITE(163022), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5017 = ({ const Value t248258 = global(NM(997), SITE(163023)); invoke(t248258, NM(907), SITE(163024), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 156943
Value w18389(const Call& c) { (void)c;     Value e_95653 = c[0]; 
Value x_95654 = get(get(get(e_95653, NM(3301), SITE(163029)), NM(2223), SITE(163030)), NM(0), SITE(163031));
if (equal(x_95654, TX(4352))) {
(void)f5426(TX(178));
}
if (equal(x_95654, TX(13441))) {
{
(void)f5384();
(void)f5404();
}
}
if (equal(x_95654, TX(4501))) {
(void)f5404();
}
if (equal(x_95654, TX(4415))) {
(void)f5426(TX(4415));
}
return undefined;
}
// function 157050
Value w18396(const Call& c) { (void)c;   Box* id_95661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_95658 = c.fn->held_()[1]; const Value up6_95660 = c.fn->held_()[2];  Value e_95664 = c[0]; 
if (({ Value t248301 = get(e_95664, NM(2219), SITE(163061)); equal(t248301, id_95661->v); })) {
{
(void)(id_95661->v = null);
(void)({ const Value t248302 = get(el2_95658, NM(43), SITE(163062)); ({ const Value t248303[] = {TX(4424)}; invoke(t248302, NM(2239), SITE(163063), t248303, uint32_t(1)); }); });
(void)({ Value t248305; t248305 = ({ const Value t248306 = up6_95660; if (t248306.none()) goto L248304; call(t248306, undefined, nullptr, uint32_t(0)); }); L248304: t248305; });
}
}
return undefined;
}
// rules 157592
Value w18507(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_95755 = ({ const Value t248734[] = {get(G.S36_4984, NM(395), SITE(163507)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.changed_3524, undefined, t248734, uint32_t(2)); }); Value fr_95756 = get(({ Value t248735 = G.LEVELS3_3523; element(t248735, get(G.S36_4984, NM(395), SITE(163508))); }), NM(445), SITE(163509));
return glue({TX(16345), (truthy(get(G.S36_4984, NM(2158), SITE(163510))) ? TX(4639) : TX(26)), TX(13432), ({ const Value t248736[] = {get(G.S36_4984, NM(395), SITE(163511)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.levelName_3525, undefined, t248736, uint32_t(2)); }), TX(2585), (truthy(lengthOf(m3_95755, SITE(163512))) ? TX(16346) : TX(16347)), TX(4445), ({ const Value t248739 = ({ const Value t248737 = G.GROUPS_3521; ({ const Value t248738[] = {Value(function(w18508, "", 1, {fr_95756, m3_95755}, 2))}; invoke(t248737, NM(41), SITE(163513), t248738, uint32_t(1)); }); }); ({ const Value t248740[] = {TX(26)}; invoke(t248739, NM(42), SITE(163514), t248740, uint32_t(1)); }); })});
}
// room6 158246
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5110) ? G.shEl_5112 : (!truthy(get(({ const Value t249561[] = {TX(16688)}; call(G.__4957, undefined, t249561, uint32_t(1)); }), NM(919), SITE(164244))) ? ({ const Value t249556[] = {TX(16688)}; call(G.__4957, undefined, t249556, uint32_t(1)); }) : (!truthy(get(G.S36_4984, NM(2198), SITE(164243))) ? ({ const Value t249557[] = {TX(4619)}; call(G.__4957, undefined, t249557, uint32_t(1)); }) : (truthy(call(G.open8_5161, undefined, nullptr, uint32_t(0))) ? ({ const Value t249558[] = {TX(4370)}; call(G.__4957, undefined, t249558, uint32_t(1)); }) : (truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0))) ? ({ const Value t249559[] = {(equal(get(G.S36_4984, NM(288), SITE(164242)), TX(178)) ? TX(4490) : TX(4491))}; call(G.__4957, undefined, t249559, uint32_t(1)); }) : ({ const Value t249560[] = {TX(4489)}; call(G.__4957, undefined, t249560, uint32_t(1)); }))))));
}
// function 158317
Value w18689(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5097, undefined, nullptr, uint32_t(0));
}
// onmessage 159084
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_95999 = c[0]; 
if (truthy(get(get(e_95999, NM(594), SITE(164530)), NM(1970), SITE(164531)))) {
{
(void)(G.open9_5201 = Value(({ Value t249862 = G.open9_5201; (num(t249862) - num(get(get(e_95999, NM(594), SITE(164532)), NM(1970), SITE(164533)))); })));
(void)call(G.wake5_5209, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5210 = ({ const Value t249863 = G.row6_5210; ({ const Value t249864[] = {Value(function(w18743, "", 0, {e_95999}, 2))}; invoke(t249863, NM(1224), SITE(164534), t249864, uint32_t(1)); }); }));
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w65, "shadows.js:37 function"},
{(const void*)w125, "germanykit.js:64 function"},
{(const void*)w170, "germanyview.js:120 function"},
{(const void*)w277, "road.js:129 function"},
{(const void*)w280, "road.js:129 function"},
{(const void*)f332, "road.js:42 joints"},
{(const void*)w569, "figure.js:199 probe"},
{(const void*)w582, "figure.js:200 skis"},
{(const void*)f661, "wildkin.js:96 s2"},
{(const void*)f690, "stationroom.js:11 side7"},
{(const void*)w829, "stationlocal.js:54 function"},
{(const void*)g958, "stationlocal.js:127 function"}, {(const void*)w958, "stationlocal.js:127 function"},
{(const void*)g1187, "stationrest.js:51 function"}, {(const void*)w1187, "stationrest.js:51 function"},
{(const void*)w1369, "stationmoon.js:31 function"},
{(const void*)w1470, "bodylight.js:34 function"},
{(const void*)w1520, "carart.js:1235 moveTo"},
{(const void*)w1687, "roadpaint.js:36 function"},
{(const void*)w1733, "roadpaint.js:80 function"},
{(const void*)w1765, "cloudpaint.js:13 function"},
{(const void*)f1789, "clouds.js:100 small9"},
{(const void*)w1801, "clouds.js:220 function"},
{(const void*)f1819, "weather.js:182 f3"},
{(const void*)w1970, "roadview.js:427 function"},
{(const void*)w1975, "roadview.js:443 function"},
{(const void*)f2069, "roadview.js:640 veh_"},
{(const void*)f2113, "roadview.js:162 fade"},
{(const void*)w2187, "roadview.js:591 function"},
{(const void*)w2221, "alpsvillage.js:35 function"},
{(const void*)f2244, "alpsland.js:70 r"}, {(const void*)w2244, "alpsland.js:70 r"},
{(const void*)f2260, "nevadaview.js:75 outline2"},
{(const void*)w2291, "nevadaview.js:130 function"},
{(const void*)w2320, "nevadaland.js:50 function"},
{(const void*)f2323, "nevadaland.js:54 r"},
{(const void*)w2351, "nevadaland.js:122 r"},
{(const void*)w2365, "nevadaland.js:136 function"},
{(const void*)f2390, "nevadaland.js:177 r"}, {(const void*)w2390, "nevadaland.js:177 r"},
{(const void*)f2401, "nevadacanyon.js:51 r"},
{(const void*)f2621, "asiaview.js:385 at11"},
{(const void*)w2718, "africaplaces.js:97 function"},
{(const void*)w2827, "floridaplaces.js:116 function"},
{(const void*)w2858, "moonlock.js:46 function"},
{(const void*)w2880, "moontown.js:140 who"},
{(const void*)f2917, "mooncity.js:62 r"},
{(const void*)f3002, "mooncity.js:147 litAt"},
{(const void*)f3020, "mooncity.js:180 boats"},
{(const void*)f3112, "moonsky.js:85 flash2"},
{(const void*)f3137, "moonlockview.js:95 at11"},
{(const void*)f3144, "moonlockview.js:108 stands"},
{(const void*)w3214, "dreamview.js:169 function"},
{(const void*)f3227, "japankit.js:126 y"},
{(const void*)w3355, "japantokyo.js:190 function"},
{(const void*)f3482, "japancars.js:22 f3"},
{(const void*)w3503, "mould.js:20 fillText"},
{(const void*)w3523, "gallery.js:17 function"},
{(const void*)f3562, "form3.js:14 shape8"},
{(const void*)w3571, "form3.js:29 function"},
{(const void*)f3595, "form3.js:99 faces2"},
{(const void*)f3778, "meet.js:43 disc"},
{(const void*)f3904, "solid.js:43 soft9"},
{(const void*)w3925, "solid.js:59 function"},
{(const void*)w3929, "solid.js:60 function"},
{(const void*)f4060, "traffic.js:336 tail2"},
{(const void*)f4078, "traffic.js:519 stripes22"},
{(const void*)f4100, "rows.js:7 out7"},
{(const void*)w4109, "rows.js:12 function"},
{(const void*)w4190, "crash.js:132 function"},
{(const void*)w4289, "builder.js:111 function"},
{(const void*)f4326, "builder.js:21 keepOld"},
{(const void*)f4367, "builder.js:98 steps3"},
{(const void*)w4565, "career.js:825 function"},
{(const void*)w4601, "career.js:851 hint"},
{(const void*)f4712, "shopunder.js:15 down3"},
{(const void*)w4854, "shopdrive.js:41 function"},
{(const void*)f5014, "shopshed.js:198 sink"},
{(const void*)w5142, "shoppaint.js:52 function"},
{(const void*)w5225, "shopacts.js:133 function"},
{(const void*)f5399, "main.js:170 slip2"},
{(const void*)w5457, "shim.js:2 createElement"},
{(const void*)w5461, "shim.js:2 getItem"},
{(const void*)w5489, "report.js:27 start"},
{(const void*)w5509, "beat.js:9 constructor"},
{(const void*)w5512, "beat.js:12 tick"},
{(const void*)w5633, "draw.js:111 function"},
{(const void*)w5679, "draw.js:208 draw"},
{(const void*)f5839, "dials2.js:339 T4"},
{(const void*)w5841, "dials2.js:344 live"},
{(const void*)w5863, "dials2.js:391 live"},
{(const void*)w5885, "swaps.js:8 bodyOf"},
{(const void*)w5936, "dials.js:107 small"},
{(const void*)w6180, "form.js:18 solid"},
{(const void*)w6227, "water.js:81 wet"},
{(const void*)w6334, "germanydom.js:36 oldfront"},
{(const void*)w6394, "alpsview.js:41 refuge"},
{(const void*)f6404, "alpsview.js:54 foot7"},
{(const void*)w6647, "germanyland.js:159 function"},
{(const void*)w6790, "roadcars.js:5 hashOf"},
{(const void*)w6963, "roadroom.js:51 function"},
{(const void*)w7136, "figure.js:86 spray"},
{(const void*)w7150, "figure.js:100 toss"},
{(const void*)w7223, "wildkin.js:92 iguanaReady"},
{(const void*)w7228, "wildkin.js:137 macaque"},
{(const void*)w7240, "roadbeasts.js:33 reach"},
{(const void*)w7252, "roadside.js:29 ground"},
{(const void*)w7310, "roadyard.js:66 function"},
{(const void*)w7383, "roadstop.js:121 come"},
{(const void*)w7475, "stationrest.js:30 function"},
{(const void*)w7586, "stationmoon.js:6 moonFits"},
{(const void*)g7610, "stationlife.js:54 shop"}, {(const void*)w7610, "stationlife.js:54 shop"},
{(const void*)w7659, "stationlife.js:111 function"},
{(const void*)w7672, "stationlife.js:136 play"},
{(const void*)w7712, "stationlife.js:176 like"},
{(const void*)w7842, "roadsky.js:69 glider"},
{(const void*)w8045, "roadage.js:74 function"},
{(const void*)w8093, "roadage.js:138 earth"},
{(const void*)w8148, "cloudpaint.js:119 arc"},
{(const void*)w8189, "skylight.js:7 place2"},
{(const void*)w8301, "wild.js:90 function"},
{(const void*)w8323, "wild.js:135 function"},
{(const void*)w8335, "wild.js:146 function"},
{(const void*)w8436, "light.js:154 step"},
{(const void*)w8471, "roadview.js:79 tan"},
{(const void*)w8480, "roadview.js:96 firBig"},
{(const void*)w8489, "roadview.js:106 spiky"},
{(const void*)w8521, "alpssights.js:7 afloat2"},
{(const void*)w8644, "alpsland.js:9 crag"},
{(const void*)w8675, "alpsland.js:59 sign2"},
{(const void*)w8770, "alps.js:4 snowy4"},
{(const void*)w8773, "alps.js:15 firs"},
{(const void*)w8775, "alps.js:23 rock"},
{(const void*)w8789, "alps.js:79 room"},
{(const void*)w8795, "tow.js:6 function"},
{(const void*)w8845, "nevadaview.js:88 sunSide"},
{(const void*)w9154, "nevadasights.js:81 function"},
{(const void*)f9203, "nevadasights.js:137 y"},
{(const void*)w9284, "nevadalittles.js:74 balloons"},
{(const void*)w9298, "nevadalittles.js:93 skaters"},
{(const void*)w9376, "nevadalittles.js:181 r"},
{(const void*)w9437, "nevadacity.js:113 raftcamp"},
{(const void*)w9558, "africalittles.js:33 function"},
{(const void*)w9599, "africalittles.js:56 sheepflock"},
{(const void*)w9603, "africalittles.js:60 function"},
{(const void*)w9615, "africalittles.js:68 function"},
{(const void*)w9619, "africalittles.js:74 craft"},
{(const void*)f9712, "africaview.js:63 top2"},
{(const void*)w9775, "africamarket.js:5 seller"},
{(const void*)w9896, "asiaview.js:68 heads"},
{(const void*)w9918, "asiaview.js:228 longhouses"},
{(const void*)f10009, "asiaview.js:418 mat5"}, {(const void*)w10009, "asiaview.js:418 mat5"},
{(const void*)w10014, "asiaview.js:425 B"},
{(const void*)w10036, "asiaplaces.js:85 louvre"},
{(const void*)w10083, "asiaplaces.js:199 function"},
{(const void*)w10084, "asiaplaces.js:199 function"},
{(const void*)w10119, "asiaplaces.js:245 scooterpark"},
{(const void*)w10137, "africaplaces.js:17 roll"},
{(const void*)w10141, "africaplaces.js:22 function"},
{(const void*)w10215, "africaplaces.js:184 berghouse"},
{(const void*)w10247, "africaplaces.js:229 woolmules"},
{(const void*)w10274, "africa.js:32 byCape"},
{(const void*)w10301, "africa.js:120 species"},
{(const void*)w10402, "asia.js:13 steep"},
{(const void*)w10463, "floridaview.js:31 royal"},
{(const void*)w10510, "floridaview.js:168 marina"},
{(const void*)w10511, "floridaview.js:169 function"},
{(const void*)w10538, "floridaview.js:201 funpark"},
{(const void*)w10541, "floridaview.js:206 speedway"},
{(const void*)w10552, "floridaview.js:220 parasol2"},
{(const void*)w10556, "floridaview.js:226 volley"},
{(const void*)w10561, "floridaview.js:230 surfers"},
{(const void*)w10573, "floridaview.js:242 parrothead"},
{(const void*)w10582, "floridaview.js:251 iguana"},
{(const void*)w10598, "floridaview.js:268 gatoreyes"},
{(const void*)w10669, "floridaplaces.js:145 function"},
{(const void*)w10716, "floridaplaces.js:197 at11"},
{(const void*)w10744, "floridaplaces.js:220 canefire"},
{(const void*)w10809, "floridaplaces.js:290 blackbear"},
{(const void*)w10890, "florida.js:80 species"},
{(const void*)w10907, "florida.js:121 function"},
{(const void*)w10929, "moonlock.js:28 function"},
{(const void*)w11061, "moontown.js:71 flight2"},
{(const void*)w11456, "japankit.js:100 sasa"},
{(const void*)w11672, "japanlittles.js:53 mirror"},
{(const void*)w11703, "japanlittles.js:81 function"},
{(const void*)w11763, "japanlittles.js:141 cyclists"},
{(const void*)w11819, "japan.js:21 knolls2"},
{(const void*)w11833, "japan.js:61 species"},
{(const void*)w11870, "stamps.js:20 paint_"},
{(const void*)w11941, "rails.js:68 function"},
{(const void*)w12084, "moon.js:77 function"},
{(const void*)w12103, "moon.js:98 lock"},
{(const void*)w12289, "form3.js:9 function"},
{(const void*)w12443, "scene.js:83 function"},
{(const void*)w12526, "scene.js:170 relight"},
{(const void*)w12543, "scene.js:178 function"},
{(const void*)f12621, "sky.js:70 r"},
{(const void*)w12722, "traffic.js:131 nose"},
{(const void*)w12818, "traffic.js:293 first"},
{(const void*)w12937, "traffic.js:505 nose"},
{(const void*)w12956, "traffic.js:542 flat7"},
{(const void*)w12997, "traffic.js:618 first"},
{(const void*)w12999, "traffic.js:619 function"},
{(const void*)f13129, "v12.js:70 vent5"},
{(const void*)w13153, "young.js:20 pane5"},
{(const void*)w13277, "street.js:198 dash"},
{(const void*)w13288, "street.js:304 bonnet"},
{(const void*)w13299, "street.js:392 front"},
{(const void*)w13332, "icons.js:17 one6"},
{(const void*)w13346, "icons.js:105 dash"},
{(const void*)w13364, "icons.js:340 front"},
{(const void*)w13471, "cars2.js:177 function"},
{(const void*)w13503, "groupc.js:6 flick2"},
{(const void*)w13593, "hoods.js:103 draw"},
{(const void*)w13681, "moonview.js:5 function"},
{(const void*)w13961, "clocks.js:258 dial"},
{(const void*)w13980, "clocks.js:322 reel"},
{(const void*)f13989, "room.js:12 D9"},
{(const void*)w14034, "room.js:61 function"},
{(const void*)w14042, "young.js:39 door"},
{(const void*)w14045, "young.js:53 door"},
{(const void*)w14049, "street.js:5 opener"},
{(const void*)w14077, "eight.js:75 function"},
{(const void*)w14139, "cab.js:20 constructor"},
{(const void*)w14148, "cab.js:32 layers"},
{(const void*)w14179, "crash.js:1 bag"},
{(const void*)w14218, "shopthings.js:1 drum"},
{(const void*)w14229, "shopthings.js:1 hubclock"},
{(const void*)w14290, "shopthings.js:54 function"},
{(const void*)w14303, "shopthings.js:92 hoist"},
{(const void*)w14319, "shopthings.js:106 function"},
{(const void*)w14375, "shopwrecks.js:62 function"},
{(const void*)w14410, "heat.js:4 grain"},
{(const void*)w14509, "scene.js:344 burns"},
{(const void*)w14603, "crash.js:9 rand"},
{(const void*)w14715, "order.js:4 function"},
{(const void*)f14852, "crowd.js:203 ease26"},
{(const void*)w14880, "crowd.js:249 drop"},
{(const void*)w14896, "crowd.js:269 chain"},
{(const void*)w14900, "crowd.js:278 decode"},
{(const void*)w14907, "crowd.js:287 fade"},
{(const void*)w15022, "surroundlife.js:114 function"},
{(const void*)w15043, "surroundlife.js:136 function"},
{(const void*)w15122, "surroundlife.js:208 function"},
{(const void*)w15127, "surroundlife.js:210 function"},
{(const void*)w15203, "surround.js:94 function"},
{(const void*)w15390, "station.js:67 function"},
{(const void*)w15395, "station.js:76 function"},
{(const void*)w15436, "station.js:153 function"},
{(const void*)w15559, "announcer.js:73 function"},
{(const void*)w15946, "career.js:267 total"},
{(const void*)w15947, "career.js:267 function"},
{(const void*)w15989, "career.js:420 few"},
{(const void*)w16061, "career.js:462 title"},
{(const void*)w16114, "career.js:529 spanner"},
{(const void*)w16334, "career.js:945 market"},
{(const void*)w16421, "shoprudy.js:1 LOW"},
{(const void*)w16460, "shoprudy.js:70 function"},
{(const void*)w16503, "shopmarta.js:32 function"},
{(const void*)w16540, "shopway.js:18 function"},
{(const void*)w16679, "shopollie.js:121 state"},
{(const void*)w16771, "shophome.js:1 state"},
{(const void*)w16808, "shopdrive.js:59 function"},
{(const void*)w16883, "shophome.js:89 function"},
{(const void*)w16920, "shophome.js:128 door3"},
{(const void*)w16939, "shophome.js:135 function"},
{(const void*)w17052, "shopshed.js:109 function"},
{(const void*)w17233, "shoplife.js:46 function"},
{(const void*)w17239, "shoplife.js:48 function"},
{(const void*)w17299, "shopsound.js:5 lim8"},
{(const void*)w17379, "shop.js:56 back"},
{(const void*)w17401, "shop.js:72 touch2"},
{(const void*)w17459, "shopview.js:18 hold"},
{(const void*)w17572, "shopbig.js:62 won"},
{(const void*)w17625, "firstplaces.js:18 tree4"},
{(const void*)w17685, "firstplaces.js:124 function"},
{(const void*)w17713, "firstevening.js:28 inked"},
{(const void*)w17775, "firstevening.js:146 function"},
{(const void*)w17776, "firstevening.js:149 function"},
{(const void*)w17786, "firstevening.js:164 key"},
{(const void*)w17811, "firstevening.js:179 function"},
{(const void*)w17841, "tin.js:43 begin"},
{(const void*)w17942, "weekcard.js:30 smoke5"},
{(const void*)w17945, "weekcard.js:32 night9"},
{(const void*)w17966, "weekcard.js:60 trailer"},
{(const void*)w18148, "weekcard.js:193 function"},
{(const void*)w18156, "weekcard.js:205 lamp"},
{(const void*)w18191, "careerview.js:78 tell"},
{(const void*)w18226, "careerview.js:138 function"},
{(const void*)w18282, "careerview.js:188 function"},
{(const void*)w18387, "main.js:165 function"},
{(const void*)w18389, "main.js:184 function"},
{(const void*)w18396, "main.js:205 function"},
{(const void*)w18507, "main.js:306 rules"},
{(const void*)w18654, "main.js:429 room6"},
{(const void*)w18689, "main.js:439 function"},
{(const void*)w18742, "makerwork.js:5 onmessage"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
