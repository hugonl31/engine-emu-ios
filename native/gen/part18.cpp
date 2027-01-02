#include "game.hpp"
// speak 262
Value f2(Value spot7_8572, Value el2_8573) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8572; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8572; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8574 = (truthy(spot7_8572) ? glue({get(spot7_8572, NM(7), SITE(11)), TX(1), get(spot7_8572, NM(4), SITE(12)), TX(1), get(spot7_8572, NM(8), SITE(13)), TX(1), get(spot7_8572, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8574, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8574);
Value B14_8575 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8576 = ({ const Value t25 = spot7_8572; !truthy(t25) ? t25 : ({ const Value t24 = el2_8573; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8577 = (truthy(spot7_8572) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8576, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8572, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8572, NM(4), SITE(23)))); })), get(spot7_8572, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8576, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8572, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8572, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8572, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8577, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8577);
(void)({ const Value t35 = get(B14_8575, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8572))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8572)) {
(void)({ const Value t39 = ({ const Value t37 = k_8577; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8575}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// free4 9584
bool f46(Value a2_9039, Value b_9040, bool all6_9041, Value items_9031) { 
return !truthy(({ const Value t617 = items_9031; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_9041), b_9040, a2_9039}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// h4 9640
Value f53(double e_9093, Value seed2_9066, Value id_9067, Box* k_9086) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9066, Value((990.0 + e_9093)), id_9067, k_9086->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// function 19302
Value w170(const Call& c) { (void)c;     Value q2_9789 = c[0]; 
return element(q2_9789, 1.0);
}
// function 19932
Value w214(const Call& c) { (void)c;     Value h4_10214 = c[0]; Value v_10215 = c[1]; 
return ((((std::fabs(num(h4_10214)) < 72.0) && less(v_10215, Value((-8.0)), 1)) && less(v_10215, Value(10.0), 0)) ? TX(198) : TX(208));
}
// bezierCurveTo 23627
Value w266(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double c2_10585 = num(c.fn->held_()[1]); const double d_10586 = num(c.fn->held_()[2]);  Value a2_10596 = c[0]; Value b_10597 = c[1]; Value e_10598 = c[2]; Value g_10599 = c[3]; Value x_10600 = c[4]; Value y_10601 = c[5]; 
return ({ const Value t3691 = o_10590; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10596, b_10597, c2_10585, d_10586)); spread(t3692, f263(e_10598, g_10599, c2_10585, d_10586)); spread(t3692, f263(x_10600, y_10601, c2_10585, d_10586)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// closePath 23627
Value w267(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10590; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// rect 37912
Value w409(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11469 = c[0]; Value y_11470 = c[1]; Value w_11471 = c[2]; Value h4_11472 = c[3]; 
(void)(cur_11378->v = null);
for (Walk t6027(listed({listed({x_11469, y_11470}), listed({add(x_11469, w_11471), y_11470}), listed({add(x_11469, w_11471), add(y_11470, h4_11472)}), listed({x_11469, add(y_11470, h4_11472)})})); t6027.next();) { const Value t6028 = listOf(t6027.now()); Value e_11473 = element(t6028, 0.0); Value g_11474 = element(t6028, 1.0);
(void)f394(self, e_11473, g_11474, undefined, cur_11378, subs_11377, M7_11376);
}
(void)(cur_11378->v = null);
(void)({ const Value t6029 = get(own9_11375, NM(120), SITE(3640)); ({ const Value t6030[] = {self, x_11469, y_11470, w_11471, h4_11472}; invoke(t6029, NM(467), SITE(3641), t6030, uint32_t(5)); }); });
return undefined;
}
// shift 38087
Value w423(const Call& c) { (void)c;   Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11550 = c[0]; Value f3_11551 = c[1]; 
(void)(ox_11545->v = add(ox_11545->v, a2_11550));
(void)call(f3_11551, undefined, nullptr, uint32_t(0));
(void)(ox_11545->v = Value((num(ox_11545->v) - num(a2_11550))));
return undefined;
}
// lit8 41611
Value f530(double n3_12474, Value K2_12468, Value L5_12470) { Globals& G = *now_; 
return ({ const Value t7987 = K2_12468; ({ const Value t7988[] = {({ const Value t7989 = K2_12468; ({ const Value t7990[] = {({ const Value t7991 = L5_12470; ({ const Value t7992[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t7991, NM(193), SITE(4889), t7992, uint32_t(1)); }); }), G.WARM5_1266, Value((0.8 * num(({ const Value t7993 = L5_12470; ({ const Value t7994[] = {Value(n3_12474), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t7993, NM(220), SITE(4890), t7994, uint32_t(4)); }); }))))}; invoke(t7989, NM(480), SITE(4891), t7990, uint32_t(3)); }); })}; invoke(t7987, NM(479), SITE(4892), t7988, uint32_t(1)); }); });
}
// function 45585
Value w595(const Call& c) { (void)c;     Value v_13021 = c[0]; 
return Value((num(v_13021) * 0.9));
}
// function 48147
Value w757(const Call& c) { (void)c;     Value R6_13764 = c[0]; 
return Value((truthy(get(R6_13764, NM(719), SITE(6542))) ? 1.0 : 0.0));
}
// strip6 48578
Value f804(Value o0_14018, double h0_14019, Value o1_14020, double h1_14021, Value c2_14022, double k_14023, Value L5_13986, Value p_14015, Value q2_14016, Value out10_13987) { if (missing(k_14023)) k_14023 = 3.0; 
return ({ const Value t10849 = L5_13986; ({ const Value t10850[] = {f800(p_14015, ({ const Value t10851[] = {p_14015}; call(o0_14018, undefined, t10851, uint32_t(1)); }), h0_14019, out10_13987), f800(q2_14016, ({ const Value t10852[] = {q2_14016}; call(o0_14018, undefined, t10852, uint32_t(1)); }), h0_14019, out10_13987), f800(q2_14016, ({ const Value t10853[] = {q2_14016}; call(o1_14020, undefined, t10853, uint32_t(1)); }), h1_14021, out10_13987), f800(p_14015, ({ const Value t10854[] = {p_14015}; call(o1_14020, undefined, t10854, uint32_t(1)); }), h1_14021, out10_13987), c2_14022, Value(k_14023)}; invoke(t10849, NM(767), SITE(6745), t10850, uint32_t(6)); }); });
}
// limb4 49452
Value f843(Value p_14308, double w_14309, Value col_14310, Value L5_14294) { 
return ({ const Value t11290 = L5_14294; ({ const Value t11291[] = {listed({Value(0.0), p_14308, Value(w_14309), col_14310})}; invoke(t11290, NM(2), SITE(7100), t11291, uint32_t(1)); }); });
}
// beacon2 51229
Value f902(Value kind3_14841, Value time_14842, Value id_14843) { if (missing(id_14843)) id_14843 = Value(0.0); 
double t_14844 = ({ double t12336 = (num(time_14842) * (equal(kind3_14841, TX(750)) ? 2.3 : 2.0)); (t12336 + (num(id_14843) * 0.37)); });
return listed({Value(f903(0.0, t_14844)), Value(f903((equal(kind3_14841, TX(59)) ? 0.4 : 0.5), t_14844))});
}
// bread 58247
Value w1005(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14320 = (num(x_15593) - 0.03); f991(Value(t14320), y_15594, 0.16, 0.055, ({ const Value t14319[] = {TX(814)}; call(tint4_15585, undefined, t14319, uint32_t(1)); }), undefined, area6_15588); });
}
// hose 58321
Value w1025(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4]; const Value time_15592 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6];   
(void)({ Value t14404 = listed({listed({Value((num(x_15593) - 0.4)), Value(0.02)}), listed({Value((num(x_15593) - 0.2)), Value((num(y_15594) - 0.4))}), listed({x_15593, y_15594}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.04))})}); f992(t14404, 0.035, ({ const Value t14403[] = {TX(835)}; call(tint4_15585, undefined, t14403, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14406 = ({ const Value t14405[] = {TX(809)}; call(tint4_15585, undefined, t14405, uint32_t(1)); }); set(c2_15582, NM(289), t14406, SITE(9377)); t14406; });
(void)({ const Value t14408 = ({ const Value t14407[] = {Value(0.02), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14407, uint32_t(2)); }); set(c2_15582, NM(290), t14408, SITE(9378)); t14408; });
(void)({ const Value t14409 = c2_15582; invoke(t14409, NM(119), SITE(9379), nullptr, uint32_t(0)); });
{ double i_15628 = 0.0;
for (; (i_15628 < 6.0); (i_15628 = (i_15628 + 1.0))) {
{
Value u_15629 = f379(time_15592, 2.2, i_15628, Value(6.0), undefined); Value X_15630 = ({ Value t14411 = add(x_15593, Value(0.12)); add(t14411, Value((num(u_15629) * 1.3))); }); double Y_15631 = ({ Value t14413 = ({ Value t14412 = add(y_15594, Value(0.05)); add(t14412, Value((num(u_15629) * 0.25))); }); (num(t14413) - ((num(u_15629) * num(u_15629)) * 0.8)); });
(void)({ const Value t14414 = c2_15582; ({ const Value t14415[] = {X_15630, Value(Y_15631)}; invoke(t14414, NM(326), SITE(9380), t14415, uint32_t(2)); }); });
(void)({ const Value t14416 = c2_15582; ({ const Value t14417[] = {add(X_15630, Value(0.1)), Value((Y_15631 - 0.02))}; invoke(t14416, NM(276), SITE(9381), t14417, uint32_t(2)); }); });
}
} }
(void)({ const Value t14418 = c2_15582; invoke(t14418, NM(291), SITE(9382), nullptr, uint32_t(0)); });
return undefined;
}
// crate 58513
Value w1078(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value area6_15588 = c.fn->held_()[5];   
(void)({ Value t14642 = add(element(S44_15590, 0.0), Value(0.1)); double t14643 = (num(y_15594) - 0.04); f991(t14642, Value(t14643), 0.46, 0.28, ({ const Value t14641[] = {TX(890)}; call(tint4_15585, undefined, t14641, uint32_t(1)); }), undefined, area6_15588); });
{ double i_15652 = 0.0;
for (; (i_15652 < 4.0); (i_15652 = (i_15652 + 1.0))) {
(void)({ const Value t14645[] = {({ Value t14646 = add(element(S44_15590, 0.0), Value(0.17)); add(t14646, Value((i_15652 * 0.1))); }), add(y_15594, Value(0.26)), Value(0.055), ({ const Value t14647[] = {({ const Value t14649 = get(o_15591, NM(792), SITE(9401)); truthy(t14649) ? t14649 : ({ Value t14648 = listed({TX(867), TX(891)}); element(t14648, double(i32(i_15652) & i32(1.0))); }); })}; call(tint4_15585, undefined, t14647, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14645, uint32_t(5)); });
} }
return undefined;
}
// at19 58987
Value f1099(double t_15844, Value l_15837) { 
double u_15845 = (1.0 - t_15844);
if (equal(lengthOf(l_15837, SITE(9733)), Value(3.0))) {
return listed({Value(({ double t15292 = ({ double t15291 = ((u_15845 * u_15845) * num(element(element(l_15837, 0.0), 0.0))); (t15291 + (((2.0 * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 0.0)))); }); (t15292 + ((t_15844 * t_15844) * num(element(element(l_15837, 2.0), 0.0)))); })), Value(({ double t15294 = ({ double t15293 = ((u_15845 * u_15845) * num(element(element(l_15837, 0.0), 1.0))); (t15293 + (((2.0 * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 1.0)))); }); (t15294 + ((t_15844 * t_15844) * num(element(element(l_15837, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t15297 = ({ double t15296 = ({ double t15295 = (((u_15845 * u_15845) * u_15845) * num(element(element(l_15837, 0.0), 0.0))); (t15295 + ((((3.0 * u_15845) * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 0.0)))); }); (t15296 + ((((3.0 * u_15845) * t_15844) * t_15844) * num(element(element(l_15837, 2.0), 0.0)))); }); (t15297 + (((t_15844 * t_15844) * t_15844) * num(element(element(l_15837, 3.0), 0.0)))); })), Value(({ double t15300 = ({ double t15299 = ({ double t15298 = (((u_15845 * u_15845) * u_15845) * num(element(element(l_15837, 0.0), 1.0))); (t15298 + ((((3.0 * u_15845) * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 1.0)))); }); (t15299 + ((((3.0 * u_15845) * t_15844) * t_15844) * num(element(element(l_15837, 2.0), 1.0)))); }); (t15300 + (((t_15844 * t_15844) * t_15844) * num(element(element(l_15837, 3.0), 1.0)))); }))});
}
// function 59343
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15675 = c.fn->held_()[1]; const Value base11_15697 = c.fn->held_()[2]; const Value other2_15699 = c.fn->held_()[3]; const Value pat_15698 = c.fn->held_()[4]; const bool fine2_15689 = truthy(c.fn->held_()[5]); const bool close3_15691 = truthy(c.fn->held_()[6]); const Value id_15686 = c.fn->held_()[7]; const Value given3_15696 = c.fn->held_()[8]; const Value suit2_15694 = c.fn->held_()[9]; const double drop4_15721 = num(c.fn->held_()[10]); const Value q2_15680 = c.fn->held_()[11]; const Value o_15679 = c.fn->held_()[12]; const double m3_15683 = num(c.fn->held_()[13]);   
return ({ const Value t15646[] = {c2_15674->v, glue({name_15675, TX(254), base11_15697, TX(254), other2_15699, TX(254), pat_15698, TX(254), Value(fine2_15689), Value(close3_15691), TX(254), Value(Jmod(num(id_15686), 997.0)), TX(254), Value((truthy(given3_15696) ? 1.0 : 0.0)), (truthy(suit2_15694) ? TX(295) : TX(2)), TX(254), ({ const Value t15647 = Value(drop4_15721); ({ const Value t15648[] = {Value(2.0)}; invoke(t15647, NM(437), SITE(9971), t15648, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1118(Value(function(w1121, "", 0, {base11_15697, Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680, Value(fine2_15689), suit2_15694, pat_15698, other2_15699, id_15686, o_15679, Value(drop4_15721), Value(close3_15691), Value(m3_15683)}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15646, uint32_t(4)); });
}
// function 63036
Value w1279(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17166 = c.fn->held_()[0]; const Value K2_17164 = c.fn->held_()[1]; const Value i_17165 = c.fn->held_()[2]; const bool m3_17169 = truthy(c.fn->held_()[3]); const Value x_17168 = c.fn->held_()[4];  Value p_17171 = c[0]; Value n3_17172 = c[1]; 
return ({ const Value t19635 = B14_17166; ({ const Value t19636[] = {({ const Value t19640 = ({ const Value t19637[] = {get(K2_17164, NM(515), SITE(12471)), get(i_17165, NM(103), SITE(12472)), p_17171}; call(G.moneyAt_1194, undefined, t19637, uint32_t(3)); }); !t19640.none() ? t19640 : ({ const Value t19638 = (m3_17169 ? Value((num(p_17171) * 1.9)) : p_17171); ({ const Value t19639[] = {Value(2.0)}; invoke(t19638, NM(437), SITE(12473), t19639, uint32_t(1)); }); }); }), x_17168, Value((4.55 - (num(n3_17172) * 0.72))), Value(0.62), ({ const Value t19641 = K2_17164; ({ const Value t19642[] = {(truthy(n3_17172) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19641, NM(479), SITE(12474), t19642, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19635, NM(39), SITE(12475), t19636, uint32_t(7)); }); });
}
// function 64474
Value w1401(const Call& c) { (void)c;     Value q2_17613 = c[0]; 
return get(q2_17613, NM(862), SITE(13379));
}
// function 65447
Value w1563(const Call& c) { (void)c;     Value q2_17947 = c[0]; 
return Value(({ const bool t23351 = true; set(q2_17947, NM(1144), Value(t23351), SITE(14825)); t23351; }));
}
// function 65496
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17961 = c[0]; 
Value c2_17962 = TX(1580); Value a2_17963 = ({ const Value t23455 = S44_17961; ({ const Value t23456[] = {made(SHAPE(322), {c2_17962, c2_17962, c2_17962, c2_17962, Value(2.0), c2_17962, c2_17962, TX(1123)}), TX(13)}; invoke(t23455, NM(1138), SITE(14900), t23456, uint32_t(2)); }); }); Value h4_17964 = ({ const Value t23457 = S44_17961; ({ const Value t23458[] = {TX(88), add(get(S44_17961, NM(7), SITE(14901)), Value(0.8)), Value((num(get(S44_17961, NM(522), SITE(14902))) - 0.06))}; invoke(t23457, NM(411), SITE(14903), t23458, uint32_t(3)); }); }); Value b_17965 = ({ const Value t23459 = S44_17961; ({ const Value t23460[] = {TX(178), get(S44_17961, NM(7), SITE(14904)), add(get(S44_17961, NM(522), SITE(14905)), Value(0.02))}; invoke(t23459, NM(411), SITE(14906), t23460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23461 = a2_17963; ({ const Value t23462[] = {get(S44_17961, NM(7), SITE(14907)), get(S44_17961, NM(522), SITE(14908))}; invoke(t23461, NM(1136), SITE(14909), t23462, uint32_t(2)); }); })});
(void)({ const double t23463 = 0.32; set(a2_17963, NM(145), Value(t23463), SITE(14910)); t23463; });
(void)({ const Value t23465 = ({ const Value t23464 = TX(1379); set(a2_17963, NM(361), t23464, SITE(14911)); t23464; }); set(a2_17963, NM(698), t23465, SITE(14912)); t23465; });
{ double i_17966 = 0.0;
for (; (i_17966 < 3.0); (i_17966 = (i_17966 + 1.0))) {
{
Value q2_17967 = ({ const Value t23467 = S44_17961; ({ const Value t23468[] = {TX(1135), ({ const Value t23469 = S44_17961; ({ const Value t23470[] = {TX(13), TX(9)}; invoke(t23469, NM(1137), SITE(14913), t23470, uint32_t(2)); }); })}; invoke(t23467, NM(1138), SITE(14914), t23468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23471 = q2_17967; ({ const Value t23472[] = {add(get(S44_17961, NM(7), SITE(14915)), Value(1.3)), get(S44_17961, NM(522), SITE(14916))}; invoke(t23471, NM(1136), SITE(14917), t23472, uint32_t(2)); }); })});
(void)({ const double t23473 = (-1.0); set(q2_17967, NM(370), Value(t23473), SITE(14918)); t23473; });
(void)(co_await Each{({ const Value t23474 = q2_17967; ({ const Value t23475[] = {TX(1213), Value(3.0)}; invoke(t23474, NM(1140), SITE(14919), t23475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23476 = q2_17967; ({ const Value t23477[] = {TX(117), Value(1.0)}; invoke(t23476, NM(1140), SITE(14920), t23477, uint32_t(2)); }); })});
(void)({ const Value t23478 = S44_17961; ({ const Value t23479[] = {TX(1409), Value((-22.0)), q2_17967}; invoke(t23478, NM(1122), SITE(14921), t23479, uint32_t(3)); }); });
(void)({ const Value t23481 = ({ const Value t23480 = TX(1368); set(a2_17963, NM(698), t23480, SITE(14922)); t23480; }); set(a2_17963, NM(361), t23481, SITE(14923)); t23481; });
if (truthy(({ const Value t23482 = S44_17961; ({ const Value t23483[] = {Value(0.5)}; invoke(t23482, NM(124), SITE(14924), t23483, uint32_t(1)); }); }))) {
{
(void)({ const Value t23484 = S44_17961; ({ const Value t23485[] = {TX(1444), Value((-16.0)), q2_17967}; invoke(t23484, NM(1122), SITE(14925), t23485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23486 = q2_17967; ({ const Value t23487[] = {TX(1386), Value(1.6)}; invoke(t23486, NM(1140), SITE(14926), t23487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23488 = q2_17967; ({ const Value t23489[] = {TX(1183), Value(1.8)}; invoke(t23488, NM(1140), SITE(14927), t23489, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23490 = S44_17961; ({ const Value t23491[] = {Value(2.4)}; invoke(t23490, NM(859), SITE(14928), t23491, uint32_t(1)); }); })});
}
(void)({ const Value t23495 = ({ const Value t23494 = ({ const Value t23492 = S44_17961; ({ const Value t23493[] = {TX(1379), TX(929), TX(1417)}; invoke(t23492, NM(1137), SITE(14929), t23493, uint32_t(3)); }); }); set(a2_17963, NM(698), t23494, SITE(14930)); t23494; }); set(a2_17963, NM(361), t23495, SITE(14931)); t23495; });
(void)({ const Value t23496 = S44_17961; ({ const Value t23497[] = {({ const Value t23498 = q2_17967; invoke(t23498, NM(143), SITE(14932), nullptr, uint32_t(0)); })}; invoke(t23496, NM(453), SITE(14933), t23497, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23499 = S44_17961; ({ const Value t23500[] = {({ const Value t23501 = S44_17961; ({ const Value t23502[] = {Value(2.0), Value(5.0)}; invoke(t23501, NM(126), SITE(14934), t23502, uint32_t(2)); }); })}; invoke(t23499, NM(859), SITE(14935), t23500, uint32_t(1)); }); })});
}
} }
(void)({ const double t23503 = 0.0; set(a2_17963, NM(698), Value(t23503), SITE(14936)); t23503; });
(void)({ const double t23504 = 0.0; set(a2_17963, NM(145), Value(t23504), SITE(14937)); t23504; });
(void)({ const bool t23506 = ({ const bool t23505 = true; set(h4_17964, NM(1144), Value(t23505), SITE(14938)); t23505; }); set(b_17965, NM(1144), Value(t23506), SITE(14939)); t23506; });
(void)(co_await Each{({ const Value t23507 = a2_17963; ({ const Value t23508[] = {TX(1511), Value(3.0)}; invoke(t23507, NM(1140), SITE(14940), t23508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23509 = a2_17963; ({ const Value t23510[] = {Value((-1.0))}; invoke(t23509, NM(143), SITE(14941), t23510, uint32_t(1)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65554
Value w1574(const Call& c) { (void)c;     Value b_17979 = c[0]; 
return ({ const Value t23596 = b_17979; invoke(t23596, NM(143), SITE(14992), nullptr, uint32_t(0)); });
}
// function 67074
static Sleeper g1747(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18398 = c.fn->held_()[0]; const Value o_18402 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26709 = S44_18398; ({ const Value t26710[] = {Value(9.0)}; invoke(t26709, NM(859), SITE(17102), t26710, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26711 = o_18402; ({ const Value t26712[] = {Value((num(get(S44_18398, NM(7), SITE(17103))) - 1.2)), get(S44_18398, NM(522), SITE(17104))}; invoke(t26711, NM(1136), SITE(17105), t26712, uint32_t(2)); }); })});
(void)({ const double t26713 = 1.0; set(o_18402, NM(370), Value(t26713), SITE(17106)); t26713; });
(void)(co_await Each{({ const Value t26714 = o_18402; ({ const Value t26715[] = {TX(1213), Value(5.0)}; invoke(t26714, NM(1140), SITE(17107), t26715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26716 = o_18402; ({ const Value t26717[] = {TX(1265), Value(2.0)}; invoke(t26716, NM(1140), SITE(17108), t26717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26718 = o_18402; ({ const Value t26719[] = {Value((-1.0))}; invoke(t26718, NM(143), SITE(17109), t26719, uint32_t(1)); }); })});
co_return undefined;
}
Value w1747(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1747(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67496
Value w1786(const Call& c) { (void)c;     Value q2_18545 = c[0]; 
return Value(!truthy(get(q2_18545, NM(862), SITE(17674))));
}
// touch 69641
Value w1922(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18966 = c[0]; Value a2_18967 = c[1]; Value x_18968 = c[2]; Value z_18969 = c[3]; Value t29836 = c[4]; if (t29836.undef()) t29836 = Value(object()); const Value t29837 = t29836; needObject(t29837); Value t29838 = get(t29837, NM(757), SITE(19153)); if (t29838.undef()) t29838 = Value(false); Value still13_18970 = t29838; Value t29839 = get(t29837, NM(1194), SITE(19154)); if (t29839.undef()) t29839 = Value(true); Value solid3_18971 = t29839; Value t29840 = get(t29837, NM(1195), SITE(19155)); if (t29840.undef()) t29840 = Value(true); Value others_18972 = t29840; 
const Value t29842 = listOf(({ const Value t29841 = f1909(a2_18967); truthy(t29841) ? t29841 : listed({Value(0.2), Value(0.15)}); })); Value w_18973 = element(t29842, 0.0); Value d_18974 = element(t29842, 1.0);
if (truthy(solid3_18971)) {
{
for (Walk t29843(({ const Value t29844 = L5_18966; invoke(t29844, NM(1196), SITE(19156), nullptr, uint32_t(0)); })); t29843.next();) { Value s2_18975 = t29843.now();
if ((({ Value t29847 = ({ const Value t29845[] = {Value((num(x_18968) - num(get(s2_18975, NM(7), SITE(19157)))))}; call(G.abs7_2194, undefined, t29845, uint32_t(1)); }); less(t29847, ({ Value t29846 = get(s2_18975, NM(4), SITE(19158)); add(t29846, Value((num(w_18973) * 0.8))); }), 0); }) && ({ Value t29850 = ({ const Value t29848[] = {Value((num(z_18969) - num(get(s2_18975, NM(522), SITE(19159)))))}; call(G.abs7_2194, undefined, t29848, uint32_t(1)); }); less(t29850, ({ Value t29849 = get(s2_18975, NM(473), SITE(19160)); add(t29849, Value((num(d_18974) * 0.8))); }), 0); }))) {
return s2_18975;
}
}
}
}
if (!truthy(others_18972)) {
return null;
}
for (Walk t29851(f1921(L5_18966)); t29851.next();) { Value b_18976 = t29851.now();
if ((((((!equal(get(b_18976, NM(60), SITE(19161)), a2_18967) && !truthy(({ const Value t29853 = still13_18970; !truthy(t29853) ? t29853 : Value(({ Value t29852 = get(get(b_18976, NM(60), SITE(19162)), NM(784), SITE(19163)); !equal(t29852, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18976, NM(60), SITE(19164)), NM(1172), SITE(19165)), a2_18967)) && ({ Value t29854 = get(a2_18967, NM(1172), SITE(19166)); !equal(t29854, get(b_18976, NM(60), SITE(19167))); })) && !truthy(({ const Value t29855[] = {a2_18967, get(b_18976, NM(60), SITE(19168))}; call(G.own5_2206, undefined, t29855, uint32_t(2)); }))) && less(({ const Value t29856[] = {x_18968, z_18969, b_18976, get(get(b_18976, NM(60), SITE(19169)), NM(7), SITE(19170)), get(get(b_18976, NM(60), SITE(19171)), NM(522), SITE(19172)), ({ Value t29857 = add(w_18973, get(b_18976, NM(4), SITE(19173))); add(t29857, Value(G.AIR5_2205)); }), ({ Value t29858 = add(d_18974, get(b_18976, NM(473), SITE(19174))); add(t29858, Value(G.AIR5_2205)); })}; call(G.deep_2207, undefined, t29856, uint32_t(7)); }), Value(1.0), 0))) {
return b_18976;
}
}
return null;
}
// function 75789
Value w2030(const Call& c) { (void)c;   const Value stop2_20396 = c.fn->held_()[0];   
return ({ const Value t32672 = stop2_20396; invoke(t32672, NM(1338), SITE(21146), nullptr, uint32_t(0)); });
}
// function 78764
Value w2059(const Call& c) { (void)c;     Value p2_20578 = c[0]; 
(void)({ const Value t33101 = p2_20578; ({ const Value t33102[] = {Value(0.0), Value(0.0), Value(0.06), TX(1863)}; invoke(t33101, NM(171), SITE(21373), t33102, uint32_t(4)); }); });
(void)({ const Value t33103 = p2_20578; ({ const Value t33104[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1867)}; invoke(t33103, NM(124), SITE(21374), t33104, uint32_t(2)); }); });
{ double e_20579 = 0.0;
for (; (e_20579 < 4.0); (e_20579 = (e_20579 + 1.0))) {
(void)({ const Value t33106 = p2_20578; ({ const Value t33107[] = {listed({listed({Value(((-0.01) + (e_20579 * 0.014))), Value(0.02)}), listed({Value((e_20579 * 0.014)), Value(0.1)})}), TX(1884), Value(0.004)}; invoke(t33106, NM(117), SITE(21375), t33107, uint32_t(3)); }); });
} }
return undefined;
}
// function 79597
Value w2120(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21025 = c[0]; Value x_21026 = c[1]; Value y_21027 = c[2]; Value k_21028 = c[3]; 
if (equal(get(p_21025, NM(152), SITE(21792)), TX(1952))) {
(void)f2119(p_21025, x_21026, y_21027, k_21028, ((-0.08) * num(k_21028)), 1.06, c2_20930);
}
return undefined;
}
// function 80229
Value w2162(const Call& c) { (void)c;   const Value z_21282 = c.fn->held_()[0]; const Value w_21283 = c.fn->held_()[1]; const Value noise4_21255 = c.fn->held_()[2]; const Value sd_21259 = c.fn->held_()[3];  Value X_21286 = c[0]; 
return ({ Value t34435 = add(z_21282, w_21283); add(t34435, Value((0.16 * num(({ const Value t34434[] = {sd_21259, Value((1750.0 + double(i32(num(z_21282)) | i32(0.0)))), Value((num(X_21286) / 19.0))}; call(noise4_21255, undefined, t34434, uint32_t(3)); }))))); });
}
// hornOn 82166
Value f2275(Value w_22164, double dark5_22165) { Globals& G = *now_; if (missing(dark5_22165)) dark5_22165 = 0.0; 
Value l_22166 = ({ const Value t35917[] = {w_22164}; call(G.landOf_2691, undefined, t35917, uint32_t(1)); }); Value t_22167 = ({ const Value t35918 = get(get(l_22166, NM(843), SITE(22897)), NM(507), SITE(22898)); !t35918.none() ? t35918 : Value(0.0); });
(void)({ const Value t35919 = get(get(l_22166, NM(843), SITE(22899)), NM(1454), SITE(22900)); invoke(t35919, NM(1028), SITE(22901), nullptr, uint32_t(0)); });
if (((num(t_22167) - num(({ const Value t35920 = get(l_22166, NM(1455), SITE(22902)); !t35920.none() ? t35920 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35921 = t_22167; set(l_22166, NM(1455), t35921, SITE(22903)); t35921; });
if ((dark5_22165 < 0.4)) {
(void)({ const Value t35922 = get(l_22166, NM(732), SITE(22904)); invoke(t35922, NM(1456), SITE(22905), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35927 = ({ const Value t35924 = ({ const Value t35923 = get(l_22166, NM(589), SITE(22906)); truthy(t35923) ? t35923 : Value(array()); }); ({ const Value t35925[] = {Value(function(w2276, "", 1, {l_22166}, 2))}; invoke(t35924, NM(73), SITE(22907), t35925, uint32_t(1)); }); }); !truthy(t35927) ? t35927 : Value(less(({ const Value t35926[] = {get(w_22164, NM(516), SITE(22908)), Value(990.0), Value(double(i32(num(t_22167)) | i32(0.0)))}; call(G.hash_268, undefined, t35926, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35928 = get(l_22166, NM(1457), SITE(22909)); ({ const Value t35929[] = {made(SHAPE(423), {TX(970), Value(60.0), Value((num(({ const Value t35930[] = {Value(double(i32(num(t_22167)) | i32(0.0)))}; call(G.hash_268, undefined, t35930, uint32_t(1)); })) - 0.5))})}; invoke(t35928, NM(2), SITE(22910), t35929, uint32_t(1)); }); });
}
return undefined;
}
// fronts14 84066
Value f2386(Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* smear_22281, Value world_22181, Box* near14_22331, Box* clearOf_22338, Box* PX_22215, Box* PY_22216, Box* line10_22276, Box* c2_22179, Box* L5_22237, Box* hour_22255, Box* win3_22259, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* kit__22287) { Globals& G = *now_; 
double z_23315 = 60.0; double m3_23316 = (num(f3_22200->v) / num(add(Value(z_23315), dz_22192->v))); double G23_23317 = 17.0; double a2_23318 = std::floor((((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24904)))) / m3_23316)) - 30.0) / G23_23317)); double b_23319 = std::ceil((num(add(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_23316))), Value(12.0))) / G23_23317)); double blur3_23320 = (num(smear_22281->v) * m3_23316);
{ Box* i_23321 = box(Value(a2_23318));
for (bool t39178 = false;; t39178 = true) { if (t39178) { i_23321 = box(i_23321->v); (i_23321->v = Value((num(i_23321->v) + 1.0)));
 } if (!less(i_23321->v, Value(b_23319), 2)) break;
{
double X_23322 = (num(i_23321->v) * G23_23317); Value t_23324 = ({ const Value t39179[] = {made(SHAPE(468), {world_22181, near14_22331->v}), Value(X_23322)}; call(G.homeAt_996, undefined, t39179, uint32_t(2)); });
if (((!truthy(t_23324) || less(f2387(0.0, world_22181, i_23321), Value(0.66), 1)) || !f2648(Value((X_23322 + 8.0)), Value(24.0), near14_22331))) {
continue;
}
double W9_23325 = ((10.0 + (6.0 * num(f2387(1.0, world_22181, i_23321)))) * m3_23316); double fl_23326 = (1.0 + double(i32((num(f2387(2.0, world_22181, i_23321)) * 3.0)) | i32(0.0))); double H7_23327 = (((fl_23326 * 2.9) + 0.8) * m3_23316); Value x_23328 = f2590(Value(X_23322), Value(z_23315), carX_22210, s2_22202, f3_22200, dz_22192); double y_23329 = (f2591(({ const Value t39180 = world_22181; ({ const Value t39181[] = {Value((X_23322 + 7.0))}; invoke(t39180, NM(42), SITE(24905), t39181, uint32_t(1)); }); }), Value(z_23315), yh_22212, H0_22209, f3_22200, dz_22192) + 2.0); Value gable_23330 = f2387(3.0, world_22181, i_23321); double roof6_23331 = (less(gable_23330, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2387(4.0, world_22181, i_23321)))) * m3_23316) : (0.5 * m3_23316)); Value wall6_23332 = ({ Value t39182 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39182, double(i32((num(f2387(5.0, world_22181, i_23321)) * 5.0)) | i32(0.0))); }); Value ink2_23333 = ({ const Value t39183[] = {line10_22276->v, Value(0.55)}; call(G.css2_2578, undefined, t39183, uint32_t(2)); });
(void)({ const Value t39184 = ink2_23333; set(c2_22179->v, NM(289), t39184, SITE(24906)); t39184; });
(void)({ const double t39185 = 1.0; set(c2_22179->v, NM(290), Value(t39185), SITE(24907)); t39185; });
if (truthy(({ const Value t39186 = get(get(world_22181, NM(104), SITE(24908)), NM(631), SITE(24909)); !truthy(t39186) ? t39186 : Value(less(f2387(9.0, world_22181, i_23321), Value(0.42), 0)); }))) {
{
(void)({ const Value t39187 = get(world_22181, NM(104), SITE(24910)); ({ const Value t39188[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_23328, Value(y_23329), Value(m3_23316), made(SHAPE(469), {Value((7.4 + (2.0 * num(f2387(1.0, world_22181, i_23321))))), Value(2.0), ({ Value t39189 = get(world_22181, NM(516), SITE(24911)); add(t39189, Value((num(i_23321->v) * 7.0))); })})}; invoke(t39187, NM(631), SITE(24912), t39188, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39190 = c2_22179->v; invoke(t39190, NM(119), SITE(24913), nullptr, uint32_t(0)); });
(void)({ const Value t39191 = c2_22179->v; ({ const Value t39192[] = {x_23328, Value((y_23329 - H7_23327)), Value(W9_23325), Value(H7_23327)}; invoke(t39191, NM(120), SITE(24914), t39192, uint32_t(4)); }); });
(void)({ Value t39198 = c2_22179->v; ({ const Value t39197 = ({ const Value t39193[] = {({ const Value t39194[] = {({ const Value t39195 = L5_22237->v; ({ const Value t39196[] = {wall6_23332}; invoke(t39195, NM(193), SITE(24915), t39196, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24916)), Value(0.2)}; call(G.mixc3_2579, undefined, t39194, uint32_t(3)); })}; call(G.css2_2578, undefined, t39193, uint32_t(1)); }); set(t39198, NM(27), t39197, SITE(24917)); t39197; }); });
(void)({ const Value t39199 = c2_22179->v; invoke(t39199, NM(204), SITE(24918), nullptr, uint32_t(0)); });
(void)({ const Value t39200 = c2_22179->v; invoke(t39200, NM(291), SITE(24919), nullptr, uint32_t(0)); });
(void)({ const Value t39201 = c2_22179->v; invoke(t39201, NM(119), SITE(24920), nullptr, uint32_t(0)); });
if (less(gable_23330, Value(0.3), 0)) {
{
(void)({ const Value t39202 = c2_22179->v; ({ const Value t39203[] = {Value((num(x_23328) - (0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39202, NM(326), SITE(24921), t39203, uint32_t(2)); }); });
(void)({ const Value t39204 = c2_22179->v; ({ const Value t39205[] = {add(x_23328, Value((W9_23325 / 2.0))), Value(((y_23329 - H7_23327) - (roof6_23331 * 1.3)))}; invoke(t39204, NM(276), SITE(24922), t39205, uint32_t(2)); }); });
(void)({ const Value t39206 = c2_22179->v; ({ const Value t39207[] = {add(add(x_23328, Value(W9_23325)), Value((0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39206, NM(276), SITE(24923), t39207, uint32_t(2)); }); });
}
} else {
if (less(gable_23330, Value(0.75), 0)) {
{
(void)({ const Value t39208 = c2_22179->v; ({ const Value t39209[] = {Value((num(x_23328) - (0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39208, NM(326), SITE(24924), t39209, uint32_t(2)); }); });
(void)({ const Value t39210 = c2_22179->v; ({ const Value t39211[] = {add(x_23328, Value((0.9 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331))}; invoke(t39210, NM(276), SITE(24925), t39211, uint32_t(2)); }); });
(void)({ const Value t39212 = c2_22179->v; ({ const Value t39213[] = {Value((num(add(x_23328, Value(W9_23325))) - (0.9 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331))}; invoke(t39212, NM(276), SITE(24926), t39213, uint32_t(2)); }); });
(void)({ const Value t39214 = c2_22179->v; ({ const Value t39215[] = {add(add(x_23328, Value(W9_23325)), Value((0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39214, NM(276), SITE(24927), t39215, uint32_t(2)); }); });
Value q2_23338 = add(x_23328, Value((W9_23325 * 0.72)));
(void)({ const Value t39216 = c2_22179->v; ({ const Value t39217[] = {q2_23338, Value(((y_23329 - H7_23327) - (roof6_23331 * 0.8)))}; invoke(t39216, NM(326), SITE(24928), t39217, uint32_t(2)); }); });
(void)({ const Value t39218 = c2_22179->v; ({ const Value t39219[] = {q2_23338, Value((((y_23329 - H7_23327) - roof6_23331) - (1.0 * m3_23316)))}; invoke(t39218, NM(276), SITE(24929), t39219, uint32_t(2)); }); });
(void)({ const Value t39220 = c2_22179->v; ({ const Value t39221[] = {add(q2_23338, Value((0.8 * m3_23316))), Value((((y_23329 - H7_23327) - roof6_23331) - (1.0 * m3_23316)))}; invoke(t39220, NM(276), SITE(24930), t39221, uint32_t(2)); }); });
(void)({ const Value t39222 = c2_22179->v; ({ const Value t39223[] = {add(q2_23338, Value((0.8 * m3_23316))), Value(((y_23329 - H7_23327) - (roof6_23331 * 0.8)))}; invoke(t39222, NM(276), SITE(24931), t39223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39224 = c2_22179->v; ({ const Value t39225[] = {Value((num(x_23328) - (0.2 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331)), Value((W9_23325 + (0.4 * m3_23316))), Value(roof6_23331)}; invoke(t39224, NM(120), SITE(24932), t39225, uint32_t(4)); }); });
}
}
(void)({ const Value t39226 = c2_22179->v; invoke(t39226, NM(277), SITE(24933), nullptr, uint32_t(0)); });
(void)({ Value t39232 = c2_22179->v; ({ const Value t39231 = ({ const Value t39227[] = {({ const Value t39228[] = {({ const Value t39229 = L5_22237->v; ({ const Value t39230[] = {(less(gable_23330, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39229, NM(624), SITE(24934), t39230, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24935)), Value(0.2)}; call(G.mixc3_2579, undefined, t39228, uint32_t(3)); })}; call(G.css2_2578, undefined, t39227, uint32_t(1)); }); set(t39232, NM(27), t39231, SITE(24936)); t39231; }); });
(void)({ const Value t39233 = c2_22179->v; invoke(t39233, NM(204), SITE(24937), nullptr, uint32_t(0)); });
(void)({ const Value t39234 = c2_22179->v; invoke(t39234, NM(291), SITE(24938), nullptr, uint32_t(0)); });
double nw_23334 = Jmax(2.0, Jround(((W9_23325 / m3_23316) / 3.0))); bool shopF_23335 = less(f2387(6.0, world_22181, i_23321), Value(0.4), 0); double open__23336 = ({ double t39238 = ({ Value t39237 = ({ const Value t39235[] = {get(L5_22237->v, NM(577), SITE(24939)), f2387(8.0, world_22181, i_23321), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2614, undefined, t39235, uint32_t(5)); }); (num(t39237) * (1.0 - (0.8 * num(({ const Value t39236[] = {hour_22255->v, add(Value(22.0), f2387(9.0, world_22181, i_23321)), add(Value(22.1), f2387(9.0, world_22181, i_23321))}; call(G.ease_267, undefined, t39236, uint32_t(3)); }))))); }); (t39238 * (less(hour_22255->v, add(Value(5.0), f2387(9.0, world_22181, i_23321)), 0) ? 0.2 : 1.0)); });
{ double u_23339 = 0.0;
for (; (u_23339 < fl_23326); (u_23339 = (u_23339 + 1.0))) {
{ double j_23340 = 0.0;
for (; (j_23340 < nw_23334); (j_23340 = (j_23340 + 1.0))) {
{
double wx_23341 = (num(add(x_23328, Value(((W9_23325 * (j_23340 + 0.5)) / nw_23334)))) - (0.55 * m3_23316)); double wy_23342 = (y_23329 - (((u_23339 * 2.9) + 2.3) * m3_23316)); Value on14_23343 = ({ const Value t39241[] = {({ const Value t39242[] = {i_23321->v, Value(j_23340), Value((u_23339 + 7.0))}; call(G.hash_268, undefined, t39242, uint32_t(3)); }), ({ const Value t39243[] = {i_23321->v, Value(j_23340), Value((u_23339 + 8.0))}; call(G.hash_268, undefined, t39243, uint32_t(3)); })}; call(win3_22259->v, undefined, t39241, uint32_t(2)); });
if ((!truthy(u_23339) && shopF_23335)) {
continue;
}
(void)({ Value t39250 = c2_22179->v; ({ const Value t39249 = ({ const Value t39244[] = {({ const Value t39245[] = {({ const Value t39246[] = {({ const Value t39247 = L5_22237->v; ({ const Value t39248[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39247, NM(193), SITE(24940), t39248, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24941)), Value(0.3)}; call(G.mixc3_2579, undefined, t39246, uint32_t(3)); }), G.WARM11_2654, Value((0.85 * num(on14_23343)))}; call(G.mixc3_2579, undefined, t39245, uint32_t(3)); })}; call(G.css2_2578, undefined, t39244, uint32_t(1)); }); set(t39250, NM(27), t39249, SITE(24942)); t39249; }); });
(void)({ const Value t39251 = c2_22179->v; ({ const Value t39252[] = {Value(wx_23341), Value(wy_23342), Value((1.1 * m3_23316)), Value((1.35 * m3_23316))}; invoke(t39251, NM(46), SITE(24943), t39252, uint32_t(4)); }); });
if (truthy(({ const bool t39253 = (blur3_23320 < 9.0); !t39253 ? Value(t39253) : Value(u_23339); }))) {
(void)({ const Value t39254 = c2_22179->v; ({ const Value t39255[] = {Value(wx_23341), Value(wy_23342), Value((1.1 * m3_23316)), Value((1.35 * m3_23316))}; invoke(t39254, NM(607), SITE(24944), t39255, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23335) {
{
(void)({ Value t39261 = c2_22179->v; ({ const Value t39260 = ({ const Value t39256[] = {({ const Value t39257[] = {({ const Value t39258 = L5_22237->v; ({ const Value t39259[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39258, NM(193), SITE(24945), t39259, uint32_t(1)); }); }), G.WARM11_2654, Value((0.55 * open__23336))}; call(G.mixc3_2579, undefined, t39257, uint32_t(3)); })}; call(G.css2_2578, undefined, t39256, uint32_t(1)); }); set(t39261, NM(27), t39260, SITE(24946)); t39260; }); });
(void)({ const Value t39262 = c2_22179->v; ({ const Value t39263[] = {add(x_23328, Value((0.6 * m3_23316))), Value((y_23329 - (2.4 * m3_23316))), Value((W9_23325 - (1.2 * m3_23316))), Value((2.0 * m3_23316))}; invoke(t39262, NM(46), SITE(24947), t39263, uint32_t(4)); }); });
(void)({ Value t39269 = c2_22179->v; ({ const Value t39268 = ({ const Value t39264[] = {({ const Value t39265 = L5_22237->v; ({ const Value t39266[] = {({ Value t39267 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39267, double(i32((num(f2387(7.0, world_22181, i_23321)) * 3.0)) | i32(0.0))); })}; invoke(t39265, NM(193), SITE(24948), t39266, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t39264, uint32_t(1)); }); set(t39269, NM(27), t39268, SITE(24949)); t39268; }); });
(void)({ const Value t39270 = c2_22179->v; invoke(t39270, NM(119), SITE(24950), nullptr, uint32_t(0)); });
(void)({ const Value t39271 = c2_22179->v; ({ const Value t39272[] = {add(x_23328, Value((0.4 * m3_23316))), Value((y_23329 - (2.9 * m3_23316)))}; invoke(t39271, NM(326), SITE(24951), t39272, uint32_t(2)); }); });
(void)({ const Value t39273 = c2_22179->v; ({ const Value t39274[] = {Value((num(add(x_23328, Value(W9_23325))) - (0.4 * m3_23316))), Value((y_23329 - (2.9 * m3_23316)))}; invoke(t39273, NM(276), SITE(24952), t39274, uint32_t(2)); }); });
(void)({ const Value t39275 = c2_22179->v; ({ const Value t39276[] = {add(x_23328, Value(W9_23325)), Value((y_23329 - (2.3 * m3_23316)))}; invoke(t39275, NM(276), SITE(24953), t39276, uint32_t(2)); }); });
(void)({ const Value t39277 = c2_22179->v; ({ const Value t39278[] = {x_23328, Value((y_23329 - (2.3 * m3_23316)))}; invoke(t39277, NM(276), SITE(24954), t39278, uint32_t(2)); }); });
(void)({ const Value t39279 = c2_22179->v; invoke(t39279, NM(204), SITE(24955), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2386(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22181 = c.fn->held_()[7]; Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22182 = c.fn->held_()[19]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2386(f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, world_22181, near14_22331, clearOf_22338, PX_22215, PY_22216, line10_22276, c2_22179, L5_22237, hour_22255, win3_22259, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, kit__22287)); }
// inner 84396
Value f2413(Value l_23520, Value name_23521, Value paint4_23522, Value leaf4_23523, Value z_23524, double crisp_23525, Box* c2_22179, Box* L5_22237, Box* airy2_22278, Box* WX_22238, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
double s0_23527 = f2414(0.0, l_23520);
{ double i_23539 = 5.0;
for (; ({ double t39755 = i_23539; less(Value(t39755), lengthOf(l_23520, SITE(25274)), 0); }); (void)(i_23539 = (i_23539 + 5.0))) {
if (!(f2414(i_23539, l_23520) == s0_23527)) {
{
Value parts5_23540 = construct(global(NM(653), SITE(25275)), nullptr, uint32_t(0));
{ double e_23541 = 0.0;
for (; ({ double t39757 = e_23541; less(Value(t39757), lengthOf(l_23520, SITE(25276)), 0); }); (void)(e_23541 = (e_23541 + 5.0))) {
{
double k2_23542 = f2414(e_23541, l_23520);
if ((k2_23542 > 0.0)) {
(void)({ const Value t39765 = ({ const Value t39764 = ({ const Value t39758 = parts5_23540; ({ const Value t39759[] = {Value(k2_23542)}; invoke(t39758, NM(75), SITE(25277), t39759, uint32_t(1)); }); }); truthy(t39764) ? t39764 : ({ const Value t39762 = ({ const Value t39760 = parts5_23540; ({ const Value t39761[] = {Value(k2_23542), Value(array())}; invoke(t39760, NM(76), SITE(25278), t39761, uint32_t(2)); }); }); ({ const Value t39763[] = {Value(k2_23542)}; invoke(t39762, NM(75), SITE(25279), t39763, uint32_t(1)); }); }); }); ({ const Value t39766[] = {element(l_23520, e_23541), element(l_23520, (e_23541 + 1.0)), element(l_23520, (e_23541 + 2.0)), element(l_23520, (e_23541 + 3.0)), element(l_23520, (e_23541 + 4.0))}; invoke(t39765, NM(2), SITE(25280), t39766, uint32_t(5)); }); });
}
}
} }
for (Walk t39767(({ const Value t39768 = parts5_23540; invoke(t39768, NM(1419), SITE(25281), nullptr, uint32_t(0)); })); t39767.next();) { Value p_23543 = t39767.now();
(void)f2413(p_23543, name_23521, paint4_23522, leaf4_23523, z_23524, crisp_23525, c2_22179, L5_22237, airy2_22278, WX_22238, st6_22182, here3_22207);
}
return undefined;
}
}
} }
Value P16_23528 = ({ const Value t39769 = global(NM(50), SITE(25282)); ({ const Value t39770[] = {c2_22179->v}; invoke(t39769, NM(463), SITE(25283), t39770, uint32_t(1)); }); }); Value move__23529 = ({ const Value t39771 = get(P16_23528, NM(326), SITE(25284)); truthy(t39771) ? t39771 : get(c2_22179->v, NM(326), SITE(25285)); }); Value line_2_23530 = ({ const Value t39772 = get(P16_23528, NM(276), SITE(25286)); truthy(t39772) ? t39772 : get(c2_22179->v, NM(276), SITE(25287)); });
double day17_23531 = (0.28 + (0.72 * num(get(L5_22237->v, NM(502), SITE(25288))))); Value sun_23532 = ({ const Value t39773[] = {Value((0.45 + (0.55 * ({ Value t39775 = get(L5_22237->v, NM(501), SITE(25289)); Jmax(num(t39775), ({ const double t39774 = (0.7 * num(get(L5_22237->v, NM(513), SITE(25290)))); truthy(t39774) ? t39774 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39773, uint32_t(1)); }); Value big5_23534 = ({ const Value t39776 = l_23520; ({ const Value t39777[] = {Value(function(w2416, "", 3, {l_23520}, 2)), Value(0.0)}; invoke(t39776, NM(132), SITE(25291), t39777, uint32_t(2)); }); }); double A4_23535 = ({ double t39778 = ((crisp_23525 * num(f2415(big5_23534))) * day17_23531); (t39778 * (1.0 - f2609(z_23524, st6_22182, here3_22207))); });
if ((A4_23535 < 0.03)) {
return undefined;
}

if (((crisp_23525 * num(f2415(big5_23534))) <= 0.85)) {
(void)({ Value t39779 = Value(function(w2419, "", 1, {}, 2)); f2417(t39779, paint4_23522, (crisp_23525 * num(f2415(big5_23534))), 22.0, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
} else {
{
(void)({ Value t39782 = c2_22179->v; ({ const Value t39781 = ({ const Value t39780[] = {paint4_23522, Value((crisp_23525 * num(f2415(big5_23534))))}; call(G.css2_2578, undefined, t39780, uint32_t(2)); }); set(t39782, NM(27), t39781, SITE(25292)); t39781; }); });
{ Box* i_23564 = box(Value(0.0));
for (bool t39783 = false;; t39783 = true) { if (t39783) { i_23564 = box(i_23564->v); (void)(i_23564->v = add(i_23564->v, Value(5.0)));
 } if (!({ Value t39784 = i_23564->v; less(t39784, lengthOf(l_23520, SITE(25293)), 0); })) break;
{
Value T7_23565 = element(l_23520, add(i_23564->v, Value(3.0))); Value X_23566 = element(l_23520, add(i_23564->v, Value(1.0))); Value Y2_23567 = element(l_23520, add(i_23564->v, Value(2.0))); Value w2_23568 = ({ const Value t39785[] = {name_23521, element(l_23520, i_23564->v)}; call(G.workOf_284, undefined, t39785, uint32_t(2)); });
if ((!truthy(w2_23568) || !truthy(lengthOf(get(w2_23568, NM(68), SITE(25294)), SITE(25295))))) {
continue;
}
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39786 = WX_22238->v; ({ const Value t39787[] = {X_23566, element(l_23520, add(i_23564->v, Value(4.0))), name_23521}; invoke(t39786, NM(683), SITE(25296), t39787, uint32_t(3)); }); }));
}
const Value t39791 = listOf(({ const Value t39789 = w2_23568; Value t39788 = get(t39789, NM(488), SITE(25297)); if (!truthy(t39788)) { t39788 = ({ const Value t39790 = Value(function(w2420, "", 0, {l_23520, Value(reinterpret_cast<uint64_t>(i_23564), 0)}, 2)); call(t39790, undefined, nullptr, uint32_t(0)); }); set(t39789, NM(488), t39788, SITE(25298)); } t39788; })); Value a2_23569 = element(t39791, 0.0); Value b_23570 = element(t39791, 1.0); Value d_23571 = element(t39791, 2.0); Value e_23572 = element(t39791, 3.0);
(void)({ const Value t39792 = c2_22179->v; invoke(t39792, NM(119), SITE(25299), nullptr, uint32_t(0)); });
if (equal(get(c2_22179->v, NM(537), SITE(25300)), Value(true))) {
(void)({ const Value t39793 = c2_22179->v; ({ const Value t39794[] = {({ const Value t39795[] = {get(w2_23568, NM(68), SITE(25301))}; call(G.massOf_283, undefined, t39795, uint32_t(1)); }), X_23566, Y2_23567, T7_23565, Value(1.0), G.BEND_2694}; invoke(t39793, NM(1463), SITE(25302), t39794, uint32_t(6)); }); });
} else {
for (Walk t39796(get(w2_23568, NM(68), SITE(25303))); t39796.next();) { Value q2_23580 = t39796.now();
{ double o_23581 = 0.0;
for (; ({ double t39798 = o_23581; less(Value(t39798), lengthOf(q2_23580, SITE(25304)), 0); }); (o_23581 = (o_23581 + 1.0))) {
{
Value y_23582 = element(element(q2_23580, o_23581), 1.0); Value x_23583 = add(X_23566, Value((num(({ Value t39799 = element(element(q2_23580, o_23581), 0.0); add(t39799, Value(((num(G.BEND_2694) * num(y_23582)) * num(y_23582)))); })) * num(T7_23565))));
if (truthy(o_23581)) { (void)({ const Value t39800 = c2_22179->v; ({ const Value t39801[] = {x_23583, Value((num(Y2_23567) - (num(y_23582) * num(T7_23565))))}; invoke(t39800, NM(276), SITE(25305), t39801, uint32_t(2)); }); });
 } else { (void)({ const Value t39802 = c2_22179->v; ({ const Value t39803[] = {x_23583, Value((num(Y2_23567) - (num(y_23582) * num(T7_23565))))}; invoke(t39802, NM(326), SITE(25306), t39803, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39804[] = {add(X_23566, Value((num(a2_23569) * num(T7_23565)))), Value((num(Y2_23567) - (num(e_23572) * num(T7_23565)))), add(X_23566, Value((num(b_23570) * num(T7_23565)))), Value((num(Y2_23567) - (num(d_23571) * num(T7_23565)))), Value(function(w2421, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.partOf_1076, undefined, t39804, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39806 = Value(function(w2422, "", 1, {}, 2)); f2417(t39806, ({ const Value t39805[] = {paint4_23522, G.BLACK8_2658, Value(0.36)}; call(G.mixc3_2579, undefined, t39805, uint32_t(3)); }), (0.6 * A4_23535), MISSING, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
Value light5_23537 = ({ const Value t39807[] = {paint4_23522, ({ const Value t39808[] = {({ const Value t39809 = L5_22237->v; ({ const Value t39810[] = {leaf4_23523}; invoke(t39809, NM(66), SITE(25307), t39810, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(25308)), Value(0.22)}; call(G.mixc3_2579, undefined, t39808, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2579, undefined, t39807, uint32_t(3)); });
(void)({ const Value t39811[] = {({ const Value t39812[] = {({ const Value t39813 = get(L5_22237->v, NM(271), SITE(25309)); truthy(t39813) ? t39813 : Value(0.0); })}; call(G.sunLean_1026, undefined, t39812, uint32_t(1)); }), Value(function(w2423, "", 2, {light5_23537, Value(A4_23535), sun_23532, Value(reinterpret_cast<uint64_t>(c2_22179), 0), l_23520, name_23521, Value(reinterpret_cast<uint64_t>(WX_22238), 0), line_2_23530, move__23529}, 2))}; call(G.halves_1028, undefined, t39811, uint32_t(2)); });
(void)({ Value t39815 = Value(function(w2425, "", 1, {}, 2)); f2417(t39815, ({ const Value t39814[] = {paint4_23522, G.BLACK8_2658, Value(0.72)}; call(G.mixc3_2579, undefined, t39814, uint32_t(3)); }), (0.6 * A4_23535), 34.0, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
return undefined;
}
// at19 85778
Value f2500(Value z_24171, double d_24172, double z0_24166, Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double wide4_24173 = (1.35 + (1.5 * (1.0 - num(({ const Value t41617[] = {z_24171, Value(z0_24166), Value((z0_24166 + 5.0))}; call(G.ease_267, undefined, t41617, uint32_t(3)); }))))); Value X_24174 = add(get(q2_24165, NM(103), SITE(26354)), Value((d_24172 * wide4_24173))); Value h5_24175 = (less(z_24171, Value(46.0), 0) ? ({ const Value t41618 = world_22181; ({ const Value t41619[] = {X_24174}; invoke(t41618, NM(42), SITE(26355), t41619, uint32_t(1)); }); }) : (less(z_24171, Value(53.0), 0) ? ({ const Value t41620[] = {({ const Value t41621 = world_22181; ({ const Value t41622[] = {X_24174}; invoke(t41621, NM(42), SITE(26356), t41622, uint32_t(1)); }); }), ({ const Value t41623 = land3_22197->v; ({ const Value t41624[] = {X_24174, Value(53.0)}; invoke(t41623, NM(81), SITE(26357), t41624, uint32_t(2)); }); }), Value(((num(z_24171) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41620, uint32_t(3)); }) : ({ const Value t41625 = land3_22197->v; ({ const Value t41626[] = {X_24174, z_24171}; invoke(t41625, NM(81), SITE(26358), t41626, uint32_t(2)); }); })));
return listed({f2590(X_24174, z_24171, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(h5_24175, z_24171, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// airy2 82290
double f2609(Value z_24840, Value st6_22182, Box* here3_22207) { 
return (truthy(get(st6_22182, NM(1463), SITE(27351))) ? 0.0 : (1.0 - std::exp(({ double t43293 = ((-3.912) * num(z_24840)); (t43293 / num(get(here3_22207->v, NM(730), SITE(27350)))); }))));
}
Value w2609(const Call& c) { (void)c; const Value st6_22182 = c.fn->held_()[0]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2609(c[0], st6_22182, here3_22207)); }
// rimFrom 82901
Value f2660(Value wet7_25021, double N8_25022, Value edge9_25023, Value RIM3_22351) { Globals& G = *now_; 
double P16_25024 = 70.0; double E2_25025 = (N8_25022 + P16_25024); Value G23_25026 = ({ const Value t43584 = G.drawRoad_7658; Value t43583 = get(t43584, NM(359), SITE(27552)); if (!truthy(t43583)) { t43583 = ({ const Value t43585[] = {Value(900.0)}; construct(global(NM(205), SITE(27554)), t43585, uint32_t(1)); }); set(t43584, NM(359), t43583, SITE(27553)); } t43583; });
{ double i_25028 = (-P16_25024);
for (; (i_25028 < E2_25025); (i_25028 = (i_25028 + 1.0))) {
{
if (truthy(({ const Value t43587[] = {Value(i_25028)}; call(wet7_25021, undefined, t43587, uint32_t(1)); }))) {
{
(void)({ const double t43588 = (-1.0); put(G23_25026, Value((i_25028 + P16_25024)), Value(t43588)); t43588; });
continue;
}
}
double q2_25029 = i_25028;
while ((((q2_25029 + 1.0) < E2_25025) && !truthy(({ const Value t43589[] = {Value((q2_25029 + 1.0))}; call(wet7_25021, undefined, t43589, uint32_t(1)); })))) {
(q2_25029 = (q2_25029 + 1.0));
}
double wide4_25030 = ({ double t43594 = ({ double t43592 = ({ double t43590 = q2_25029; (t43590 - i_25028); }); (t43592 + ((i_25028 > (-P16_25024)) ? (1.0 - num(({ const Value t43591[] = {Value((i_25028 - 1.0)), Value((-1.0))}; call(edge9_25023, undefined, t43591, uint32_t(2)); }))) : 9.0)); }); (t43594 + ((q2_25029 < (E2_25025 - 1.0)) ? (1.0 - num(({ const Value t43593[] = {Value((q2_25029 + 1.0)), Value(1.0)}; call(edge9_25023, undefined, t43593, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43595 = G23_25026; ({ const Value t43596[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_25030 / 8.0))))), Value((i_25028 + P16_25024)), Value(((q2_25029 + P16_25024) + 1.0))}; invoke(t43595, NM(204), SITE(27555), t43596, uint32_t(3)); }); });
(void)(i_25028 = q2_25029);
}
} }
Value d_25027 = Value(1000000000.0);
{ double i_25031 = (-P16_25024);
for (; (i_25031 < N8_25022); (i_25031 = (i_25031 + 1.0))) {
{
Value g_25032 = element(G23_25026, (i_25031 + P16_25024));
(void)(d_25027 = (less(g_25032, Value(0.0), 3) ? Value(Jmin(num(add(d_25027, Value(1.0))), num(g_25032))) : ({ Value t43599 = d_25027; add(t43599, (((i_25031 > (-P16_25024)) && less(element(G23_25026, ((i_25031 + P16_25024) - 1.0)), Value(0.0), 3)) ? ({ const Value t43598[] = {Value(i_25031), Value(1.0)}; call(edge9_25023, undefined, t43598, uint32_t(2)); }) : Value(1.0))); })));
if ((i_25031 >= 0.0)) {
(void)({ double t43601 = i_25031; ({ const Value t43600 = d_25027; put(RIM3_22351, Value(t43601), t43600); t43600; }); });
}
}
} }
(void)(d_25027 = Value(1000000000.0));
{ double i_25033 = (E2_25025 - 1.0);
for (; (i_25033 >= 0.0); (i_25033 = (i_25033 - 1.0))) {
{
Value g_25034 = element(G23_25026, (i_25033 + P16_25024));
(void)(d_25027 = (less(g_25034, Value(0.0), 3) ? Value(Jmin(num(add(d_25027, Value(1.0))), num(g_25034))) : ({ Value t43604 = d_25027; add(t43604, (((i_25033 < (E2_25025 - 1.0)) && less(element(G23_25026, ((i_25033 + P16_25024) + 1.0)), Value(0.0), 3)) ? ({ const Value t43603[] = {Value(i_25033), Value((-1.0))}; call(edge9_25023, undefined, t43603, uint32_t(2)); }) : Value(1.0))); })));
if (((i_25033 < N8_25022) && ({ Value t43605 = d_25027; less(t43605, element(RIM3_22351, i_25033), 0); }))) {
(void)({ double t43607 = i_25033; ({ const Value t43606 = d_25027; put(RIM3_22351, Value(t43607), t43606); t43606; }); });
}
}
} }
return undefined;
}
// function 88143
Value w2746(const Call& c) { (void)c;   const Value K2_25493 = c.fn->held_()[0]; const Value R6_25499 = c.fn->held_()[1]; const double d_25510 = num(c.fn->held_()[2]);  Value z_25511 = c[0]; 
return listed({({ const Value t44359 = K2_25493; ({ const Value t44360[] = {({ Value t44365 = ({ const Value t44361 = R6_25499; ({ const Value t44362[] = {z_25511}; invoke(t44361, NM(481), SITE(28131), t44362, uint32_t(1)); }); }); add(t44365, Value(((d_25510 * num(({ const Value t44363 = R6_25499; ({ const Value t44364[] = {z_25511}; invoke(t44363, NM(4), SITE(28132), t44364, uint32_t(1)); }); }))) / 2.0))); }), z_25511}; invoke(t44359, NM(523), SITE(28133), t44360, uint32_t(2)); }); }), ({ const Value t44366 = K2_25493; ({ const Value t44367[] = {({ const Value t44368 = get(K2_25493, NM(104), SITE(28134)); ({ const Value t44369[] = {({ Value t44374 = ({ const Value t44370 = R6_25499; ({ const Value t44371[] = {z_25511}; invoke(t44370, NM(481), SITE(28135), t44371, uint32_t(1)); }); }); add(t44374, Value(((d_25510 * num(({ const Value t44372 = R6_25499; ({ const Value t44373[] = {z_25511}; invoke(t44372, NM(4), SITE(28136), t44373, uint32_t(1)); }); }))) / 2.0))); }), z_25511}; invoke(t44368, NM(81), SITE(28137), t44369, uint32_t(2)); }); }), z_25511}; invoke(t44366, NM(524), SITE(28138), t44367, uint32_t(2)); }); })});
}
// function 91946
Value w2845(const Call& c) { (void)c;   const Value W9_26132 = c.fn->held_()[0]; const Value i0_26119 = c.fn->held_()[1]; const Value dx_26122 = c.fn->held_()[2]; const Value want_26125 = c.fn->held_()[3];  Value i_26134 = c[0]; 
return Value(less(({ const Value t45607 = W9_26132; ({ const Value t45608[] = {Value((num(add(i0_26119, i_26134)) * num(dx_26122))), want_26125}; invoke(t45607, NM(267), SITE(28901), t45608, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 97261
Value w2963(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26976 = num(c.fn->held_()[0]); const double b_26977 = num(c.fn->held_()[1]);  Value v_26985 = c[0]; 
return listed({Value((a2_26976 + (1.3 * std::cos((num(v_26985) * G.TAU7_1029))))), Value(((b_26977 + 8.6) + (1.3 * std::sin((num(v_26985) * G.TAU7_1029)))))});
}
// front 98129
Value w2999(const Call& c) { (void)c;   const double x_27169 = num(c.fn->held_()[0]); const double r4_27170 = num(c.fn->held_()[1]); const Value s2_27171 = c.fn->held_()[2]; const Value P15_27167 = c.fn->held_()[3]; const Value wood5_27172 = c.fn->held_()[4];   
return f2997((-0.7), 9.0, x_27169, r4_27170, s2_27171, P15_27167, wood5_27172);
}
// function 98918
Value w3016(const Call& c) { (void)c;   const Value z_27325 = c.fn->held_()[0]; const Value K2_27323 = c.fn->held_()[1];  Value X1_27335 = c[0]; 
return (less(z_27325, Value(52.0), 1) ? ({ const Value t48151 = get(K2_27323, NM(104), SITE(30413)); ({ const Value t48152[] = {X1_27335, z_27325}; invoke(t48151, NM(81), SITE(30414), t48152, uint32_t(2)); }); }) : ({ const Value t48153 = get(K2_27323, NM(515), SITE(30415)); ({ const Value t48154[] = {X1_27335}; invoke(t48153, NM(42), SITE(30416), t48154, uint32_t(1)); }); }));
}
// r4 100249
Value f3058(Value n3_27666, double i_27653) { Globals& G = *now_; 
return ({ const Value t48890[] = {Value(i_27653), add(Value(8800.0), n3_27666)}; call(G.hash_268, undefined, t48890, uint32_t(2)); });
}
Value w3058(const Call& c) { (void)c; const double i_27653 = num(c.fn->held_()[0]); return Value(f3058(c[0], i_27653)); }
// function 100272
Value w3063(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27661 = c.fn->held_()[0]; const double out10_27663 = num(c.fn->held_()[1]); const Value P15_27658 = c.fn->held_()[2]; const Value K2_27650 = c.fn->held_()[3]; const double m3_27655 = num(c.fn->held_()[4]);  Value x_27684 = c[0]; Value b_27685 = c[1]; Value t48917 = c[2]; if (t48917.undef()) t48917 = Value(2.6); Value R6_27686 = t48917; Value t48918 = c[3]; if (t48918.undef()) t48918 = G.WARM14_3158; Value col_27687 = t48918; 
if (less(get(L5_27661, NM(65), SITE(30894)), Value(0.03), 0)) {
return undefined;
}
double v_27688 = (num(get(L5_27661, NM(65), SITE(30895))) * (0.35 + (0.65 * out10_27663)));
(void)({ const Value t48919 = P15_27658; ({ const Value t48920[] = {x_27684, b_27685, Value(0.1), ({ const Value t48921 = K2_27650; ({ const Value t48922[] = {col_27687, Value((0.95 * v_27688))}; invoke(t48921, NM(479), SITE(30896), t48922, uint32_t(2)); }); }), Value(false)}; invoke(t48919, NM(349), SITE(30897), t48920, uint32_t(5)); }); });
(void)({ const Value t48923[] = {K2_27650, ({ const Value t48924 = P15_27658; ({ const Value t48925[] = {x_27684}; invoke(t48924, NM(481), SITE(30898), t48925, uint32_t(1)); }); }), ({ const Value t48926 = P15_27658; ({ const Value t48927[] = {b_27685}; invoke(t48926, NM(485), SITE(30899), t48927, uint32_t(1)); }); }), Value((num(R6_27686) * m3_27655)), col_27687, Value((0.34 * v_27688))}; call(G.glow2_2850, undefined, t48923, uint32_t(6)); });
return undefined;
}
// stallRow 100341
Value f3072(Value K2_27775, Value o_27776) { Globals& G = *now_; 
const Value t49033 = K2_27775; needObject(t49033); Value world_27777 = get(t49033, NM(515), SITE(30965)); Value box11_27778 = get(t49033, NM(488), SITE(30966)); Value right3_27779 = get(t49033, NM(526), SITE(30967)); Value PX_27780 = get(t49033, NM(523), SITE(30968)); Value around2_27781 = get(t49033, NM(450), SITE(30969)); Value z_27782 = ({ const Value t49034 = get(o_27776, NM(522), SITE(30970)); truthy(t49034) ? t49034 : Value(47.0); }); double m3_27783 = ({ Value t49035 = get(K2_27775, NM(116), SITE(30971)); (num(t49035) / num(add(z_27782, get(K2_27775, NM(517), SITE(30972))))); }); Value G23_27784 = ({ const Value t49036 = get(o_27776, NM(678), SITE(30973)); truthy(t49036) ? t49036 : Value(5.4); }); Value sd_27785 = ({ const Value t49037 = get(o_27776, NM(516), SITE(30974)); truthy(t49037) ? t49037 : Value(2700.0); }); Value xl_27786 = ({ const Value t49038[] = {get(K2_27775, NM(103), SITE(30975)), z_27782}; call(PX_27780, undefined, t49038, uint32_t(2)); }); double a2_27787 = (std::floor((({ Value t49039 = get(K2_27775, NM(103), SITE(30976)); (num(t49039) - ((num(xl_27786) - num(get(box11_27778, NM(7), SITE(30977)))) / m3_27783)); }) / num(G23_27784))) - 1.0); double b_27788 = (std::ceil((num(({ Value t49040 = get(K2_27775, NM(103), SITE(30978)); add(t49040, Value(((num(right3_27779) - num(xl_27786)) / m3_27783))); })) / num(G23_27784))) + 1.0);
(void)({ const double t49041 = 0.9; set(get(K2_27775, NM(186), SITE(30979)), NM(290), Value(t49041), SITE(30980)); t49041; });
(void)({ const Value t49042 = TX(225); set(get(K2_27775, NM(186), SITE(30981)), NM(303), t49042, SITE(30982)); t49042; });
{ double i_27789 = a2_27787;
for (; (i_27789 <= b_27788); (i_27789 = (i_27789 + 1.0))) {
{
double X_27790 = (({ double t49046 = (i_27789 + 0.5); (t49046 + ({ double t49045 = (truthy(get(get(K2_27775, NM(268), SITE(30983)), NM(1463), SITE(30984))) ? 0.0 : 0.24); (t49045 * (num(({ const Value t49044[] = {get(world_27777, NM(516), SITE(30985)), sd_27785, Value(i_27789)}; call(G.hash_268, undefined, t49044, uint32_t(3)); })) - 0.5)); })); }) * num(G23_27784)); Value t_27791 = ({ const Value t49047 = around2_27781; ({ const Value t49048[] = {Value(function(w3073, "", 1, {Value(X_27790)}, 2))}; invoke(t49047, NM(208), SITE(30986), t49048, uint32_t(1)); }); });
if (!truthy(t_27791)) {
continue;
}
Value kinds4_27792 = ({ const Value t49049 = o_27776; ({ const Value t49050[] = {({ Value t49053 = get(K2_27775, NM(619), SITE(30987)); element(t49053, get(({ const Value t49051 = world_27777; ({ const Value t49052[] = {Value(X_27790)}; invoke(t49051, NM(455), SITE(30988), t49052, uint32_t(1)); }); }), NM(199), SITE(30989))); })}; invoke(t49049, NM(1673), SITE(30990), t49050, uint32_t(1)); }); });
if (!truthy(kinds4_27792)) {
continue;
}
Value crowd6_27793 = ({ const Value t49054[] = {({ const Value t49055[] = {get(world_27777, NM(516), SITE(30991)), add(sd_27785, Value(1.0)), Value((X_27790 / 210.0))}; call(G.noise_269, undefined, t49055, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t49054, uint32_t(3)); });
if (truthy(({ const bool t49067 = (({ Value t49062 = ({ const Value t49056[] = {get(world_27777, NM(516), SITE(30992)), add(sd_27785, Value(2.0)), Value(i_27789)}; call(G.hash_268, undefined, t49056, uint32_t(3)); }); less(t49062, Value(({ Value t49061 = ({ const Value t49057 = get(o_27776, NM(710), SITE(30993)); !t49057.none() ? t49057 : Value(0.86); }); (num(t49061) * num(({ Value t49060 = ({ const Value t49058 = get(o_27776, NM(1674), SITE(30994)); !t49058.none() ? t49058 : Value(0.22); }); add(t49060, Value(((1.0 - num(({ const Value t49059 = get(o_27776, NM(1674), SITE(30995)); !t49059.none() ? t49059 : Value(0.22); }))) * num(crowd6_27793)))); }))); })), 1); }) || !truthy(({ const Value t49063 = K2_27775; ({ const Value t49064[] = {Value(X_27790), Value(((num(G23_27784) * 0.6) + 9.0))}; invoke(t49063, NM(530), SITE(30996), t49064, uint32_t(2)); }); }))); t49067 ? Value(t49067) : ({ const Value t49065 = around2_27781; ({ const Value t49066[] = {Value(function(w3074, "", 1, {Value(X_27790), o_27776, G23_27784}, 2))}; invoke(t49065, NM(73), SITE(30997), t49066, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27794 = lengthOf(kinds4_27792, SITE(30998)); double R6_27795 = std::floor((i_27789 / num(n3_27794))); double e_27796 = Jmod(num(add(Value(Jmod(i_27789, num(n3_27794))), n3_27794)), num(n3_27794)); double off3_27797 = double(i32((num(({ const Value t49068[] = {get(world_27777, NM(516), SITE(30999)), add(sd_27785, Value(3.0)), Value(R6_27795)}; call(G.hash_268, undefined, t49068, uint32_t(3)); })) * num(n3_27794))) | i32(0.0)); Value step5_27798 = ({ const Value t49069 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t49070[] = {Value(function(w3075, "", 1, {n3_27794}, 2))}; invoke(t49069, NM(208), SITE(31000), t49070, uint32_t(1)); }); }); Value name_27799 = element(kinds4_27792, Jmod(((e_27796 * num(step5_27798)) + off3_27797), num(n3_27794))); Value S44_27800 = ({ double t49071 = double(i32(num(add(Value((i_27789 * 7.0)), sd_27785))) & i32(65535.0)); f3056(K2_27775, Value(X_27790), z_27782, t49071, made(SHAPE(527), {get(o_27776, NM(579), SITE(31001)), get(o_27776, NM(629), SITE(31002))})); }); Value alone_27801 = get(get(K2_27775, NM(268), SITE(31003)), NM(1463), SITE(31004));
if (truthy(alone_27801)) {
{
(void)({ const Value t49072 = get(K2_27775, NM(186), SITE(31005)); invoke(t49072, NM(35), SITE(31006), nullptr, uint32_t(0)); });
(void)({ const Value t49073 = get(K2_27775, NM(186), SITE(31007)); invoke(t49073, NM(119), SITE(31008), nullptr, uint32_t(0)); });
(void)({ const Value t49074 = get(K2_27775, NM(186), SITE(31009)); ({ const Value t49075[] = {({ const Value t49076[] = {Value((i_27789 * num(G23_27784))), z_27782}; call(PX_27780, undefined, t49076, uint32_t(2)); }), Value((num(get(box11_27778, NM(8), SITE(31010))) - 4000.0)), Value((num(G23_27784) * m3_27783)), Value(9000.0)}; invoke(t49074, NM(120), SITE(31011), t49075, uint32_t(4)); }); });
(void)({ const Value t49077 = get(K2_27775, NM(186), SITE(31012)); invoke(t49077, NM(121), SITE(31013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49078 = get(o_27776, NM(451), SITE(31014)); const Value t49079 = element(t49078, name_27799); ({ const Value t49080[] = {S44_27800}; call(t49079, t49078, t49080, uint32_t(1)); }); });
if (less(({ const Value t49081 = S44_27800; ({ const Value t49082[] = {Value(77.0)}; invoke(t49081, NM(61), SITE(31015), t49082, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t49083 = S44_27800; ({ const Value t49084[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t49083, NM(1672), SITE(31016), t49084, uint32_t(3)); }); });
}
if (truthy(alone_27801)) {
(void)({ const Value t49085 = get(K2_27775, NM(186), SITE(31017)); invoke(t49085, NM(40), SITE(31018), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// r4 101765
Value f3138(double n3_28275, Value sd_28216, Value q2_28269, Box* e_28270) { Globals& G = *now_; 
return ({ const Value t50121[] = {sd_28216, Value((1930.0 + n3_28275)), element(q2_28269, 3.0), e_28270->v}; call(G.hash_268, undefined, t50121, uint32_t(4)); });
}
// function 101839
Value w3148(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28355 = c[0]; Value i_28356 = c[1]; 
return ({ const Value t50276 = c2_28320; const Value t50277 = element(t50276, (truthy(i_28356) ? TX(257) : TX(258))); ({ const Value t50278[] = {element(p_28355, 0.0), Value((num(element(p_28355, 1.0)) - 1.0))}; call(t50277, t50276, t50278, uint32_t(2)); }); });
}
// function 103778
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28639 = c.fn->held_()[0]; const double a2_28640 = num(c.fn->held_()[1]); const double w_28651 = num(c.fn->held_()[2]); const Value h4_28641 = c.fn->held_()[3]; const Value K2_28638 = c.fn->held_()[4];  Value d_28668 = c[0]; Value share9_28669 = c[1]; 
return ({ const Value t51009 = P15_28639; ({ const Value t51010[] = {listed({listed({Value((a2_28640 - ({ double t51011 = ((num(d_28668) * w_28651) * 0.3); (t51011 * num(get(P15_28639, NM(370), SITE(32107)))); }))), Value(0.0)}), listed({Value((a2_28640 - ({ double t51012 = ((num(d_28668) * w_28651) * 0.3); (t51012 * num(get(P15_28639, NM(370), SITE(32108)))); }))), Value((num(h4_28641) * 0.4))}), listed({Value((a2_28640 - ({ double t51013 = ((num(d_28668) * w_28651) * 0.05); (t51013 * num(get(P15_28639, NM(370), SITE(32109)))); }))), Value((num(h4_28641) * 0.7))}), listed({Value((a2_28640 - ({ double t51014 = ((num(d_28668) * w_28651) * 0.5); (t51014 * num(get(P15_28639, NM(370), SITE(32110)))); }))), Value((num(h4_28641) * 0.42))}), listed({Value((a2_28640 - ({ double t51015 = ((num(d_28668) * w_28651) * 0.84); (t51015 * num(get(P15_28639, NM(370), SITE(32111)))); }))), Value((num(h4_28641) * 0.3))}), listed({Value((a2_28640 - ({ double t51016 = ((num(d_28668) * w_28651) * 0.84); (t51016 * num(get(P15_28639, NM(370), SITE(32112)))); }))), Value(0.0)})}), ({ const Value t51017[] = {K2_28638, Value(((0.14 * num(get(get(K2_28638, NM(207), SITE(32113)), NM(501), SITE(32114)))) * num(share9_28669)))}; call(G.shade7_3279, undefined, t51017, uint32_t(2)); }), Value(false)}; invoke(t51009, NM(487), SITE(32115), t51010, uint32_t(3)); }); });
}
// function 117737
Value w3500(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 51.0, 1.15, 9.0, (0.5 * S44_31324), 1.0, st6_31310);
}
// edge6 118712
Value f3606(Value K2_32101, Value Q6_32102) { Globals& G = *now_; 
const Value t58828 = K2_32101; needObject(t58828); Value X0_32103 = get(t58828, NM(613), SITE(36677)); Value X1_32104 = get(t58828, NM(614), SITE(36678)); Value world_32105 = get(t58828, NM(515), SITE(36679)); double z_32106 = 22.6;
if ((less(get(K2_32101, NM(517), SITE(36680)), Value(1.0), 0) && less(add(Value(z_32106), get(K2_32101, NM(517), SITE(36681))), Value(10.0), 1))) {
{ Box* i_32107 = box(Value(std::floor((num(X0_32103) / 13.0))));
for (bool t58829 = false;; t58829 = true) { if (t58829) { i_32107 = box(i_32107->v); (i_32107->v = Value((num(i_32107->v) + 1.0)));
 } if (!({ Value t58830 = i_32107->v; less(t58830, Value(std::ceil((num(X1_32104) / 13.0))), 2); })) break;
{
double X_32108 = (num(add(i_32107->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58839 = ({ const bool t58836 = ((less(f3607(0.0, Q6_32102, i_32107), Value(0.5), 1) || less(Value(X_32108), add(({ const Value t58831 = Q6_32102; ({ const Value t58832[] = {Value(z_32106)}; invoke(t58831, NM(60), SITE(36682), t58832, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_32108 > (num(({ const Value t58833 = Q6_32102; ({ const Value t58834[] = {Value(z_32106)}; invoke(t58833, NM(129), SITE(36683), t58834, uint32_t(1)); }); })) - 14.0))); t58836 ? Value(t58836) : ({ const Value t58835[] = {world_32105, Value(X_32108)}; call(G.lockAt_3613, undefined, t58835, uint32_t(2)); }); }); truthy(t58839) ? t58839 : ({ const Value t58837 = get(K2_32101, NM(450), SITE(36684)); ({ const Value t58838[] = {Value(function(w3610, "", 1, {Value(X_32108)}, 2))}; invoke(t58837, NM(73), SITE(36685), t58838, uint32_t(1)); }); }); }))) {
continue;
}
Value o_32112 = get(get(K2_32101, NM(186), SITE(36686)), NM(30), SITE(36687));
(void)({ Value t58842 = get(K2_32101, NM(186), SITE(36689)); ({ const double t58841 = (num(o_32112) * (1.0 - (0.5 * num(({ const Value t58840[] = {Value((num(get(K2_32101, NM(618), SITE(36688))) / 1.6))}; call(G.clamp4_264, undefined, t58840, uint32_t(1)); }))))); set(t58842, NM(30), Value(t58841), SITE(36690)); t58841; }); });
if (equal(get(Q6_32102, NM(83), SITE(36691)), TX(2297))) {
(void)({ const Value t58843[] = {K2_32101, glue({TX(2348), Value(f3609(6.0, i_32107, Q6_32102))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58844 = K2_32101; ({ const Value t58845[] = {Value(X_32108), Value(z_32106)}; invoke(t58844, NM(523), SITE(36692), t58845, uint32_t(2)); }); }), ({ const Value t58846 = K2_32101; ({ const Value t58847[] = {({ const Value t58848 = world_32105; ({ const Value t58849[] = {Value(X_32108)}; invoke(t58848, NM(42), SITE(36693), t58849, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58846, NM(524), SITE(36694), t58847, uint32_t(2)); }); }), Value(({ Value t58850 = get(K2_32101, NM(116), SITE(36695)); (num(t58850) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36696))))); })), Value(function(w3611, "", 1, {Value(reinterpret_cast<uint64_t>(i_32107), 0), Q6_32102}, 2))}; call(G.lay2_7829, undefined, t58843, uint32_t(9)); });
} else {
if (equal(get(Q6_32102, NM(83), SITE(36697)), TX(1995))) {
(void)({ const Value t58851[] = {K2_32101, TX(2349), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58852 = K2_32101; ({ const Value t58853[] = {Value(X_32108), Value(z_32106)}; invoke(t58852, NM(523), SITE(36698), t58853, uint32_t(2)); }); }), ({ const Value t58854 = K2_32101; ({ const Value t58855[] = {({ const Value t58856 = world_32105; ({ const Value t58857[] = {Value(X_32108)}; invoke(t58856, NM(42), SITE(36699), t58857, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58854, NM(524), SITE(36700), t58855, uint32_t(2)); }); }), Value(({ Value t58858 = get(K2_32101, NM(116), SITE(36701)); (num(t58858) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36702))))); })), Value(function(w3612, "", 1, {}, 2))}; call(G.lay2_7829, undefined, t58851, uint32_t(9)); });
} else {
(void)({ const Value t58859[] = {K2_32101, glue({TX(2350), Value(f3609(8.0, i_32107, Q6_32102))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58860 = K2_32101; ({ const Value t58861[] = {Value(X_32108), Value(z_32106)}; invoke(t58860, NM(523), SITE(36703), t58861, uint32_t(2)); }); }), ({ const Value t58862 = K2_32101; ({ const Value t58863[] = {({ const Value t58864 = world_32105; ({ const Value t58865[] = {Value(X_32108)}; invoke(t58864, NM(42), SITE(36704), t58865, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58862, NM(524), SITE(36705), t58863, uint32_t(2)); }); }), Value(({ Value t58866 = get(K2_32101, NM(116), SITE(36706)); (num(t58866) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36707))))); })), Value(function(w3613, "", 1, {Value(reinterpret_cast<uint64_t>(i_32107), 0), Q6_32102}, 2))}; call(G.lay2_7829, undefined, t58859, uint32_t(9)); });
}
}
(void)({ const Value t58867 = o_32112; set(get(K2_32101, NM(186), SITE(36708)), NM(30), t58867, SITE(36709)); t58867; });
}
} }
}
return undefined;
}
// function 118763
Value w3625(const Call& c) { (void)c;     Value q2_32151 = c[0]; 
return q2_32151;
}
// comet 118940
Value f3644(Value c2_32264, double w_32265) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32266 = ({ const Value t59130 = G.tails_3762; ({ const Value t59131[] = {TX(76)}; invoke(t59130, NM(75), SITE(36898), t59131, uint32_t(1)); }); });
if (!truthy(el2_32266)) {
{
(void)(el2_32266 = ({ const Value t59132 = global(NM(5), SITE(36899)); ({ const Value t59133[] = {TX(19)}; invoke(t59132, NM(41), SITE(36900), t59133, uint32_t(1)); }); }));
(void)({ const double t59134 = 300.0; set(el2_32266, NM(29), Value(t59134), SITE(36901)); t59134; });
(void)({ const double t59135 = 110.0; set(el2_32266, NM(42), Value(t59135), SITE(36902)); t59135; });
Value g_32268 = ({ const Value t59136 = el2_32266; ({ const Value t59137[] = {TX(20)}; invoke(t59136, NM(43), SITE(36903), t59137, uint32_t(1)); }); });
Value im_32269 = ({ Value t59139; t59139 = ({ const Value t59140 = g_32268; if (t59140.none()) goto L59138; const Value t59141 = get(t59140, NM(887), SITE(36904)); if (t59141.none()) goto L59138; ({ const Value t59142[] = {Value(300.0), Value(110.0)}; call(t59141, t59140, t59142, uint32_t(2)); }); }); L59138: t59139; });
if (!truthy(({ Value t59144; t59144 = ({ const Value t59145 = im_32269; if (t59145.none()) goto L59143; get(t59145, NM(235), SITE(36905)); }); L59143: t59144; }))) {
return undefined;
}
{ double j_32270 = 0.0;
for (; (j_32270 < 110.0); (j_32270 = (j_32270 + 1.0))) {
{ double i_32271 = 0.0;
for (; (i_32271 < 300.0); (i_32271 = (i_32271 + 1.0))) {
{
double u_32272 = ((i_32271 - 14.0) / 286.0); double v_32273 = (j_32270 - 55.0); double o_32274 = (({ double t59148 = (j_32270 * 300.0); (t59148 + i_32271); }) * 4.0);
Box* R6_32275 = box(Value(0.0)); Box* G23_32276 = box(Value(0.0)); Box* B14_32277 = box(Value(0.0));

if ((u_32272 > 0.0)) {
{
(void)f3645(((-6.0) * u_32272), (1.3 + (8.0 * u_32272)), (0.75 * Jpow((1.0 - u_32272), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32273, u_32272, R6_32275, G23_32276, B14_32277);
(void)f3645(((9.0 * u_32272) + ((24.0 * u_32272) * u_32272)), (1.8 + (21.0 * u_32272)), (0.62 * Jpow((1.0 - u_32272), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32273, u_32272, R6_32275, G23_32276, B14_32277);
}
}
double r4_32279 = Jhypot((i_32271 - 14.0), v_32273);
double h5_32280 = ((1.25 * std::exp((-Jpow((r4_32279 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32279) / 7.0))) * Jmax(0.0, (1.0 - (r4_32279 / 14.0)))));
(void)(R6_32275->v = add(R6_32275->v, Value((236.0 * h5_32280))));
(void)(G23_32276->v = add(G23_32276->v, Value((248.0 * h5_32280))));
(void)(B14_32277->v = add(B14_32277->v, Value((255.0 * h5_32280))));
double a2_32281 = Jmin(1.0, (({ Value t59149 = R6_32275->v; Value t59150 = G23_32276->v; Jmax(Jmax(num(t59149), num(t59150)), num(B14_32277->v)); }) / 255.0));
(void)({ Value t59152 = get(im_32269, NM(235), SITE(36906)); ({ const double t59151 = (truthy(a2_32281) ? (num(R6_32275->v) / a2_32281) : 0.0); put(t59152, Value(o_32274), Value(t59151)); t59151; }); });
(void)({ Value t59154 = get(im_32269, NM(235), SITE(36907)); ({ const double t59153 = (truthy(a2_32281) ? (num(G23_32276->v) / a2_32281) : 0.0); put(t59154, Value((o_32274 + 1.0)), Value(t59153)); t59153; }); });
(void)({ Value t59156 = get(im_32269, NM(235), SITE(36908)); ({ const double t59155 = (truthy(a2_32281) ? (num(B14_32277->v) / a2_32281) : 0.0); put(t59156, Value((o_32274 + 2.0)), Value(t59155)); t59155; }); });
(void)({ const double t59157 = (255.0 * a2_32281); put(get(im_32269, NM(235), SITE(36909)), Value((o_32274 + 3.0)), Value(t59157)); t59157; });
}
} }
} }
(void)({ const Value t59158 = g_32268; ({ const Value t59159[] = {im_32269, Value(0.0), Value(0.0)}; invoke(t59158, NM(243), SITE(36910), t59159, uint32_t(3)); }); });
(void)({ const Value t59160 = G.tails_3762; ({ const Value t59161[] = {TX(76), el2_32266}; invoke(t59160, NM(76), SITE(36911), t59161, uint32_t(2)); }); });
}
}
(void)({ const bool t59162 = true; set(c2_32264, NM(1263), Value(t59162), SITE(36912)); t59162; });
double h4_32267 = (w_32265 * 0.5);
(void)({ const Value t59163 = c2_32264; ({ const Value t59164[] = {el2_32266, Value((((-w_32265) * 14.0) / 300.0)), Value((((-h4_32267) * 55.0) / 110.0)), Value(w_32265), Value(((h4_32267 * 0.74) / 0.74))}; invoke(t59163, NM(47), SITE(36913), t59164, uint32_t(5)); }); });
return undefined;
}
// roof3 119601
Value f3664(Value K2_32551, Value q2_32552, double a2_32553, double b_32554) { Globals& G = *now_; 
const Value t59677 = K2_32551; needObject(t59677); Value c2_32555 = get(t59677, NM(186), SITE(37223)); Value f3_32556 = get(t59677, NM(116), SITE(37224)); Value dz_32557 = get(t59677, NM(517), SITE(37225)); Value PX_32558 = get(t59677, NM(523), SITE(37226)); Value PY_32559 = get(t59677, NM(524), SITE(37227)); double m3_32560 = (num(f3_32556) / num(add(G.Z0_3771, dz_32557)));
{ Box* i_32565 = box(Value(std::floor((a2_32553 / G.P12_3779))));
for (bool t59678 = false;; t59678 = true) { if (t59678) { i_32565 = box(i_32565->v); (i_32565->v = Value((num(i_32565->v) + 1.0)));
 } if (!({ Value t59679 = i_32565->v; less(t59679, Value(std::ceil((b_32554 / G.P12_3779))), 2); })) break;
{
double X2_32566 = ({ Value t59680 = add(i_32565->v, Value(0.5)); (num(t59680) * G.P12_3779); });
if ((((X2_32566 - 6.0) < (num(get(q2_32552, NM(60), SITE(37228))) - 1.0)) || less(Value((X2_32566 + 6.0)), add(get(q2_32552, NM(129), SITE(37229)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59681[] = {K2_32551, glue({TX(2378), Value(Jmod((Jmod(num(i_32565->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59682[] = {Value(X2_32566), G.Z0_3771}; call(PX_32558, undefined, t59682, uint32_t(2)); }), ({ const Value t59683[] = {Value((num(({ Value t59684 = f3665(Value(X2_32566), K2_32551); add(t59684, Value(G.H4_3773)); })) - 0.04)), G.Z0_3771}; call(PY_32559, undefined, t59683, uint32_t(2)); }), Value(m3_32560), Value(function(w3666, "", 1, {Value(reinterpret_cast<uint64_t>(i_32565), 0)}, 2))}; call(G.lay2_7829, undefined, t59681, uint32_t(9)); });
}
} }
Value X_32562 = ({ Value t59687 = add(get(q2_32552, NM(60), SITE(37230)), Value(52.0)); add(t59687, Value((30.0 * num(({ const Value t59685[] = {({ const Value t59686[] = {q2_32552}; call(G.sum2_3795, undefined, t59686, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59685, uint32_t(2)); }))))); }); Value x_32563 = ({ const Value t59688[] = {X_32562, G.Z0_3771}; call(PX_32558, undefined, t59688, uint32_t(2)); });
if (((less(({ const Value t59689[] = {({ const Value t59690[] = {q2_32552}; call(G.sum2_3795, undefined, t59690, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59689, uint32_t(2)); }), Value(0.7), 0) && less(x_32563, Value((num(get(get(K2_32551, NM(488), SITE(37231)), NM(7), SITE(37232))) - 30.0)), 1)) && less(x_32563, add(get(K2_32551, NM(526), SITE(37233)), Value(30.0)), 0))) {
{
(void)({ Value t59696 = ({ const Value t59691[] = {add(({ Value t59692 = f3665(X_32562, K2_32551); add(t59692, Value(G.H4_3773)); }), Value(1.48)), G.Z0_3771}; call(PY_32559, undefined, t59691, uint32_t(2)); }); f3713(K2_32551, x_32563, t59696, m3_32560, made(SHAPE(590), {({ const Value t59693 = K2_32551; ({ const Value t59694[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59693, NM(479), SITE(37234), t59694, uint32_t(2)); }); }), add(({ const Value t59695[] = {q2_32552}; call(G.sum2_3795, undefined, t59695, uint32_t(1)); }), Value(3.0)), TX(1239), Value(1.0)})); });
double t_32568 = Jmod((num(get(K2_32551, NM(507), SITE(37235))) * 1.7), 5.0);
if ((t_32568 < 1.6)) {
{
double s2_32569 = (0.4 + (0.6 * num(({ const Value t59697[] = {Value(std::floor((num(get(K2_32551, NM(507), SITE(37236))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59697, uint32_t(2)); }))));
(void)({ const Value t59698[] = {K2_32551, add(x_32563, Value((0.5 * m3_32560))), ({ const Value t59699[] = {add(({ Value t59700 = f3665(X_32562, K2_32551); add(t59700, Value(G.H4_3773)); }), Value(1.8)), G.Z0_3771}; call(PY_32559, undefined, t59699, uint32_t(2)); }), Value((1.6 * m3_32560)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32569))}; call(G.glow3_3199, undefined, t59698, uint32_t(6)); });
}
}
}
}
return undefined;
}
// tar3 121022
Value f3728(Value K2_33038) { Globals& G = *now_; 
for (Walk t60793(({ const Value t60794[] = {get(K2_33038, NM(515), SITE(37858)), Value((num(get(K2_33038, NM(613), SITE(37859))) - 60.0)), add(get(K2_33038, NM(614), SITE(37860)), Value(60.0))}; call(G.domesNear_3641, undefined, t60794, uint32_t(3)); })); t60793.next();) { Value d_33048 = t60793.now();
(void)f3590(K2_33038, made(SHAPE(600), {add(get(d_33048, NM(103), SITE(37861)), Value(2.0)), Value((num(get(d_33048, NM(101), SITE(37862))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_33038, NM(528), SITE(37863)))) {
return undefined;
}
const Value t60795 = K2_33038; needObject(t60795); Value c2_33039 = get(t60795, NM(186), SITE(37864)); Value L5_33040 = get(t60795, NM(207), SITE(37865)); Value PX_33041 = get(t60795, NM(523), SITE(37866)); Value PY_33042 = get(t60795, NM(524), SITE(37867)); Value css12_33043 = get(t60795, NM(479), SITE(37868)); Value mixc18_33044 = get(t60795, NM(480), SITE(37869)); Value world_33045 = get(t60795, NM(515), SITE(37870)); Value f3_33046 = get(t60795, NM(116), SITE(37871)); Value dz_33047 = get(t60795, NM(517), SITE(37872));
if (less(get(K2_33038, NM(618), SITE(37873)), Value(1.4), 0)) {
{
Value l_33049 = Value(array()); double q2_33050 = (1.0 - (num(get(K2_33038, NM(618), SITE(37874))) / 1.4));
{ Box* e_33051 = box(Value(0.0));
for (bool t60796 = false;; t60796 = true) { if (t60796) { e_33051 = box(e_33051->v); (e_33051->v = Value((num(e_33051->v) + 1.0)));
 } if (!less(e_33051->v, Value(3.0), 0)) break;
{
double z_33052 = ({ Value t60798 = ({ Value t60797 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60797, e_33051->v); }); (num(t60798) - num((less(get(K2_33038, NM(517), SITE(37876)), Value(0.0), 1) ? get(K2_33038, NM(517), SITE(37875)) : Value(0.0)))); }); double m3_33053 = (num(f3_33046) / num(add(Value(z_33052), dz_33047)));
if (less(add(Value(z_33052), dz_33047), Value(12.0), 0)) {
continue;
}
double G23_33054 = 5.2; double a2_33055 = (std::floor((({ Value t60801 = get(K2_33038, NM(103), SITE(37877)); (num(t60801) - (({ Value t60800 = ({ const Value t60799[] = {get(K2_33038, NM(103), SITE(37878)), Value(z_33052)}; call(PX_33041, undefined, t60799, uint32_t(2)); }); (num(t60800) - num(get(get(K2_33038, NM(488), SITE(37879)), NM(7), SITE(37880)))); }) / m3_33053)); }) / G23_33054)) - 1.0); double b_33056 = (std::ceil((num(({ Value t60804 = get(K2_33038, NM(103), SITE(37881)); add(t60804, Value((({ Value t60803 = get(K2_33038, NM(526), SITE(37882)); (num(t60803) - num(({ const Value t60802[] = {get(K2_33038, NM(103), SITE(37883)), Value(z_33052)}; call(PX_33041, undefined, t60802, uint32_t(2)); }))); }) / m3_33053))); })) / G23_33054)) + 1.0);
{ Box* i_33057 = box(Value(a2_33055));
for (bool t60805 = false;; t60805 = true) { if (t60805) { i_33057 = box(i_33057->v); (i_33057->v = Value((num(i_33057->v) + 1.0)));
 } if (!less(i_33057->v, Value(b_33056), 2)) break;
{
double X_33059 = (num(({ Value t60806 = i_33057->v; add(t60806, f3729(1.0, world_33045, e_33051, i_33057)); })) * G23_33054);
if (truthy(({ const Value t60817 = ({ const Value t60814 = ({ const bool t60811 = (less(f3729(0.0, world_33045, e_33051, i_33057), Value(0.5), 1) || !truthy(({ const Value t60807 = K2_33038; ({ const Value t60808[] = {Value(X_33059), Value(26.0)}; invoke(t60807, NM(530), SITE(37884), t60808, uint32_t(2)); }); }))); t60811 ? Value(t60811) : ({ const Value t60809 = get(K2_33038, NM(450), SITE(37885)); ({ const Value t60810[] = {Value(function(w3730, "", 1, {Value(X_33059)}, 2))}; invoke(t60809, NM(73), SITE(37886), t60810, uint32_t(1)); }); }); }); truthy(t60814) ? t60814 : Value(less(({ const Value t60812 = get(K2_33038, NM(104), SITE(37887)); ({ const Value t60813[] = {Value(X_33059), Value(30.0)}; invoke(t60812, NM(531), SITE(37888), t60813, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60817) ? t60817 : Value(less(({ const Value t60815 = world_33045; ({ const Value t60816[] = {Value(X_33059), Value(function(w3731, "", 1, {}, 2))}; invoke(t60815, NM(267), SITE(37889), t60816, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_33060 = (0.25 + (0.9 * Jpow(num(f3729(2.0, world_33045, e_33051, i_33057)), 2.0)));
(void)({ const Value t60818 = l_33049; ({ const Value t60819[] = {listed({({ const Value t60820[] = {Value(X_33059), Value(z_33052)}; call(PX_33041, undefined, t60820, uint32_t(2)); }), add(({ const Value t60821[] = {({ const Value t60822 = world_33045; ({ const Value t60823[] = {Value(X_33059)}; invoke(t60822, NM(42), SITE(37890), t60823, uint32_t(1)); }); }), Value(z_33052)}; call(PY_33042, undefined, t60821, uint32_t(2)); }), Value(2.0)), Value((R6_33060 * m3_33053)), Value(((R6_33060 * m3_33053) * 0.2))})}; invoke(t60818, NM(2), SITE(37891), t60819, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_33049, SITE(37892)))) {
{

(void)f3732(1.14, 0.0, 0.0, c2_33039, l_33049);
(void)({ const Value t60826 = ({ const Value t60824[] = {({ const Value t60825[] = {get(K2_33038, NM(611), SITE(37893)), G.WHITE24_3852, Value(0.14)}; call(mixc18_33044, undefined, t60825, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60824, uint32_t(2)); }); set(c2_33039, NM(27), t60826, SITE(37894)); t60826; });
(void)({ const Value t60827 = c2_33039; invoke(t60827, NM(204), SITE(37895), nullptr, uint32_t(0)); });
(void)f3732(1.0, 0.0, 0.0, c2_33039, l_33049);
(void)({ const Value t60830 = ({ const Value t60828[] = {({ const Value t60829[] = {get(K2_33038, NM(611), SITE(37896)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_33040, NM(502), SITE(37897))))))}; call(mixc18_33044, undefined, t60829, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60828, uint32_t(2)); }); set(c2_33039, NM(27), t60830, SITE(37898)); t60830; });
(void)({ const Value t60831 = c2_33039; invoke(t60831, NM(204), SITE(37899), nullptr, uint32_t(0)); });
(void)f3732(0.72, ((-num(get(L5_33040, NM(271), SITE(37900)))) * 0.2), 0.2, c2_33039, l_33049);
(void)({ const Value t60834 = ({ const Value t60832[] = {({ const Value t60833[] = {get(K2_33038, NM(611), SITE(37901)), G.BLACK20_3853, Value(0.14)}; call(mixc18_33044, undefined, t60833, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60832, uint32_t(2)); }); set(c2_33039, NM(27), t60834, SITE(37902)); t60834; });
(void)({ const Value t60835 = c2_33039; invoke(t60835, NM(204), SITE(37903), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0])); }
// house5 121734
Value f3757(Value K2_33236, Value P15_33237, Value r4_33238, Value mat5_33239, double i_33240, double G23_33241, Value name_33242) { Globals& G = *now_; 
const Value t61160 = K2_33236; needObject(t61160); Value L5_33243 = get(t61160, NM(207), SITE(38125)); Value c2_33244 = get(t61160, NM(186), SITE(38126)); Value kind3_33246 = (truthy(double(i32(i_33240) & i32(1.0))) ? ({ const Value t61163 = ({ const Value t61161 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61162[] = {Value(function(w3759, "", 1, {Value(i_33240), K2_33236}, 2))}; invoke(t61161, NM(16), SITE(38127), t61162, uint32_t(1)); }); }); ({ const Value t61164[] = {Value(function(w3760, "", 1, {Value(i_33240), K2_33236}, 2))}; invoke(t61163, NM(208), SITE(38128), t61164, uint32_t(1)); }); }) : Value(f3758(i_33240, K2_33236))); Value wall6_33247 = ({ const Value t61165[] = {({ Value t61167 = G.HULL4_3859; element(t61167, double(i32((num(({ const Value t61166[] = {Value(2.0)}; call(r4_33238, undefined, t61166, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33239, undefined, t61165, uint32_t(1)); }); Value dark5_33248 = ({ const Value t61168[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33239, undefined, t61168, uint32_t(1)); }); Value col_33249 = ({ Value t61170 = listed({G.CYAN2_3854, G.AMBER3_3856, G.ROSE3_3857, G.MINT2_3858, G.VIOLET2_3855}); element(t61170, double(i32((num(({ const Value t61169[] = {Value(3.0)}; call(r4_33238, undefined, t61169, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33250 = ({ const Value t61171 = K2_33236; ({ const Value t61172[] = {({ const Value t61173 = K2_33236; ({ const Value t61174[] = {({ const Value t61175 = mat5_33239; ({ const Value t61176[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t61175, NM(1757), SITE(38129), t61176, uint32_t(1)); }); }), G.WARM24_3851, Value((0.82 * num(({ const Value t61177 = L5_33243; ({ const Value t61178[] = {({ const Value t61179[] = {Value(4.0)}; call(r4_33238, undefined, t61179, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t61177, NM(220), SITE(38130), t61178, uint32_t(4)); }); }))))}; invoke(t61173, NM(480), SITE(38131), t61174, uint32_t(3)); }); })}; invoke(t61171, NM(479), SITE(38132), t61172, uint32_t(1)); }); });

if (equal(kind3_33246, Value(0.0))) {
{
(void)f3739(K2_33236, P15_33237, Value(9.0), Value(8.4), made(SHAPE(603), {mat5_33239, Value(i_33240), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, 8.6, 1.1, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(1.0))) {
{
for (Walk t61180(({ Arr* t61182 = array(3); t61182->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t61182->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t61182, (less(({ const Value t61183[] = {Value(6.0)}; call(r4_33238, undefined, t61183, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t61182}; })); t61180.next();) { const Value t61181 = listOf(t61180.now()); Value x_33263 = element(t61181, 0.0); Value y_33264 = element(t61181, 1.0); Value w_33265 = element(t61181, 2.0);
{
(void)({ const Value t61184 = P15_33237; ({ const Value t61185[] = {listed({listed({add(x_33263, Value(1.0)), y_33264}), listed({x_33263, add(y_33264, Value(0.4)), x_33263, add(y_33264, Value(2.2))}), listed({x_33263, add(y_33264, Value(4.2)), add(x_33263, Value(1.2)), add(y_33264, Value(4.4))}), listed({Value((num(add(x_33263, w_33265)) - 1.2)), add(y_33264, Value(4.4))}), listed({add(x_33263, w_33265), add(y_33264, Value(4.2)), add(x_33263, w_33265), add(y_33264, Value(2.2))}), listed({add(x_33263, w_33265), add(y_33264, Value(0.4)), Value((num(add(x_33263, w_33265)) - 1.0)), y_33264})}), wall6_33247}; invoke(t61184, NM(722), SITE(38133), t61185, uint32_t(2)); }); });
(void)({ const Value t61186 = P15_33237; ({ const Value t61187[] = {listed({listed({listed({add(x_33263, Value((num(w_33265) * 0.3))), add(y_33264, Value(0.1))}), listed({add(x_33263, Value((num(w_33265) * 0.3))), add(y_33264, Value(4.3))})}), listed({listed({add(x_33263, Value((num(w_33265) * 0.7))), add(y_33264, Value(0.1))}), listed({add(x_33263, Value((num(w_33265) * 0.7))), add(y_33264, Value(4.3))})})}), null, Value(0.7)}; invoke(t61186, NM(210), SITE(38134), t61187, uint32_t(3)); }); });
{ double e_33266 = 0.0;
for (; ({ double t61189 = e_33266; (t61189 < std::floor((num(w_33265) / 3.4))); }); (e_33266 = (e_33266 + 1.0))) {
if (truthy(({ const Value t61191 = y_33264; truthy(t61191) ? t61191 : Value((std::fabs((num(({ Value t61190 = add(x_33263, Value(2.0)); add(t61190, Value((e_33266 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t61192 = P15_33237; ({ const Value t61193[] = {({ Value t61194 = add(x_33263, Value(2.0)); add(t61194, Value((e_33266 * 3.4))); }), add(y_33264, Value(2.5)), Value(0.85), ({ const Value t61195[] = {K2_33236, ({ const Value t61196[] = {Value(i_33240), Value(e_33266), Value(double(i32(num(y_33264)) | i32(0.0)))}; call(G.hash_268, undefined, t61196, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61195, uint32_t(2)); }), Value(true)}; invoke(t61192, NM(349), SITE(38135), t61193, uint32_t(5)); }); });
}
} }
}
}
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, (less(({ const Value t61197[] = {Value(6.0)}; call(r4_33238, undefined, t61197, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(2.0))) {
{
(void)({ const Value t61198 = P15_33237; ({ const Value t61199[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33247}; invoke(t61198, NM(722), SITE(38136), t61199, uint32_t(2)); }); });
for (Walk t61200(listed({Value(0.82), Value(0.64)})); t61200.next();) { Value u_33267 = t61200.now();
(void)({ const Value t61201 = P15_33237; ({ const Value t61202[] = {listed({({ const Value t61203 = global(NM(122), SITE(38137)); ({ const Value t61204[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3764, "", 2, {u_33267}, 2))}; invoke(t61203, NM(123), SITE(38138), t61204, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t61201, NM(210), SITE(38139), t61202, uint32_t(3)); }); });
}
(void)({ const Value t61205 = P15_33237; ({ const Value t61206[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33250}; invoke(t61205, NM(722), SITE(38140), t61206, uint32_t(2)); }); });
(void)({ const Value t61207 = P15_33237; ({ const Value t61208[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61207, NM(210), SITE(38141), t61208, uint32_t(3)); }); });
if (less(({ const Value t61209[] = {Value(7.0)}; call(r4_33238, undefined, t61209, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61210 = P15_33237; ({ const Value t61211[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61212[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33239, undefined, t61212, uint32_t(1)); })}; invoke(t61210, NM(722), SITE(38142), t61211, uint32_t(2)); }); });
}
}
(void)f3761(9.0, 7.3, 1.05, 0.0, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(3.0))) {
{
double h4_33271 = (8.0 + (5.0 * num(({ const Value t61213[] = {Value(8.0)}; call(r4_33238, undefined, t61213, uint32_t(1)); }))));
(void)({ const Value t61214 = P15_33237; ({ const Value t61215[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33271 * 0.6))}), listed({Value(1.6), Value(h4_33271), Value(5.0), Value(h4_33271)}), listed({Value(11.0), Value((h4_33271 * 1.04))}), listed({Value(16.6), Value(h4_33271), Value(16.8), Value((h4_33271 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33247}; invoke(t61214, NM(722), SITE(38143), t61215, uint32_t(2)); }); });
(void)({ const Value t61216 = c2_33244; const Value t61218 = get(t61216, NM(30), SITE(38144)); const double t61219 = (num(t61218) * 0.45); set(t61216, NM(30), Value(t61219), SITE(38145)); t61219; });
(void)({ const Value t61220 = P15_33237; ({ const Value t61221[] = {({ const Value t61222 = global(NM(122), SITE(38146)); ({ const Value t61223[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3765, "", 2, {Value(h4_33271)}, 2))}; invoke(t61222, NM(123), SITE(38147), t61223, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61220, NM(210), SITE(38148), t61221, uint32_t(3)); }); });
(void)({ const Value t61224 = c2_33244; const Value t61226 = get(t61224, NM(30), SITE(38149)); const double t61227 = (num(t61226) / 0.45); set(t61224, NM(30), Value(t61227), SITE(38150)); t61227; });
{ double y_33274 = 4.0;
for (; (y_33274 < (h4_33271 - 2.0)); (void)(y_33274 = (y_33274 + 3.4))) {
{ double e_33275 = 0.0;
for (; (e_33275 < 4.0); (e_33275 = (e_33275 + 1.0))) {
(void)({ const Value t61230 = P15_33237; ({ const Value t61231[] = {listed({listed({Value((3.4 + (e_33275 * 3.4))), Value(y_33274)}), listed({Value((3.4 + (e_33275 * 3.4))), Value((y_33274 + 1.7)), Value((4.2 + (e_33275 * 3.4))), Value((y_33274 + 1.7))}), listed({Value((5.0 + (e_33275 * 3.4))), Value((y_33274 + 1.7)), Value((5.0 + (e_33275 * 3.4))), Value(y_33274)})}), ({ const Value t61232[] = {K2_33236, ({ const Value t61233[] = {Value(i_33240), Value(e_33275), Value(double(i32(y_33274) | i32(0.0)))}; call(G.hash_268, undefined, t61233, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61232, uint32_t(2)); })}; invoke(t61230, NM(722), SITE(38151), t61231, uint32_t(2)); }); });
} }
} }
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, (h4_33271 + 0.8), MISSING, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
{
double tall2_33276 = (2.0 + double(i32((num(({ const Value t61234[] = {Value(9.0)}; call(r4_33238, undefined, t61234, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3761(9.0, (1.55 + (tall2_33276 * 4.0)), 1.1, 0.7, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
{ double e_33277 = 0.0;
for (; (e_33277 < 3.0); (e_33277 = (e_33277 + 1.0))) {
{ double y_33278 = 0.0;
for (; (y_33278 < tall2_33276); (y_33278 = (y_33278 + 1.0))) {
{
(void)({ const Value t61237 = P15_33237; ({ const Value t61238[] = {Value((0.6 + (e_33277 * 5.8))), Value((1.2 + (y_33278 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61240 = double(i32(y_33278) & i32(1.0)); double(i32(t61240) ^ i32(double(i32(e_33277) & i32(1.0)))); })) ? wall6_33247 : ({ const Value t61239[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33239, undefined, t61239, uint32_t(1)); }))}; invoke(t61237, NM(488), SITE(38152), t61238, uint32_t(5)); }); });
if (truthy(({ const bool t61241 = !(e_33277 == 1.0); t61241 ? Value(t61241) : Value(y_33278); }))) {
(void)({ const Value t61242 = P15_33237; ({ const Value t61243[] = {Value((1.6 + (e_33277 * 5.8))), Value((2.2 + (y_33278 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61244[] = {K2_33236, ({ const Value t61245[] = {Value(i_33240), Value(e_33277), Value(y_33278)}; call(G.hash_268, undefined, t61245, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61244, uint32_t(2)); })}; invoke(t61242, NM(488), SITE(38153), t61243, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61246 = P15_33237; ({ const Value t61247[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61246, NM(210), SITE(38154), t61247, uint32_t(3)); }); });
(void)({ const Value t61248 = P15_33237; ({ const Value t61249[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61250[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33239, undefined, t61250, uint32_t(1)); })}; invoke(t61248, NM(487), SITE(38155), t61249, uint32_t(2)); }); });
(void)f3763(9.0, 1.25, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3743(K2_33236, P15_33237, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61251[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33239, undefined, t61251, uint32_t(1)); }), dark5_33248);
}
}
}
}
}
return undefined;
}
// r4 123583
Value f3863(double n3_34078, Value s2_34065) { Globals& G = *now_; 
return ({ const Value t63074[] = {s2_34065, Value(n3_34078), Value(35.0)}; call(G.hash_268, undefined, t63074, uint32_t(3)); });
}
// function 124191
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34511 = c.fn->held_()[0];  Value X_34513 = c[0]; 
return ({ Value t64164; t64164 = ({ const Value t64166 = ({ const Value t64165[] = {K2_34511, X_34513}; call(G.lookAt2_3985, undefined, t64165, uint32_t(2)); }); if (t64166.none()) goto L64163; get(t64166, NM(256), SITE(39689)); }); L64163: t64164; });
}
// function 124211
Value w3936(const Call& c) { (void)c;     Value q2_34531 = c[0]; 
return Value((num(({ const Value t64202 = ({ const Value t64201 = get(q2_34531, NM(1703), SITE(39736)); truthy(t64201) ? t64201 : get(q2_34531, NM(1765), SITE(39737)); }); truthy(t64202) ? t64202 : Value(0.0); })) * 0.7));
}
// function 129491
Value w4060(const Call& c) { (void)c;   const Value w_35591 = c.fn->held_()[0]; const double S03_35588 = num(c.fn->held_()[1]); const Value len3_35589 = c.fn->held_()[2];  Value u_35594 = c[0]; 
return Value(less(({ const Value t67017 = w_35591; ({ const Value t67018[] = {Value((S03_35588 + (num(u_35594) * num(len3_35589)))), Value(function(w4061, "", 1, {}, 2))}; invoke(t67017, NM(267), SITE(41089), t67018, uint32_t(2)); }); }), Value(0.1), 1));
}
// box11 129787
Value f4105(double x02_35966, Value x12_35967, double y02_35968, double y12_35969, Value t_35970, Value col_35971, double k_35972, Value F6_35936, Value s2_35939, Value R6_35937, Value H7_35946, Value out10_35941, Value L5_35935) { Globals& G = *now_; if (missing(k_35972)) k_35972 = 1.0; 
Value a2_35973 = ({ const Value t67478[] = {Value((num(s2_35939) - (num(t_35970) / 2.0)))}; call(F6_35936, undefined, t67478, uint32_t(1)); }); Value c2_35974 = ({ const Value t67479[] = {add(s2_35939, Value((num(t_35970) / 2.0)))}; call(F6_35936, undefined, t67479, uint32_t(1)); }); Value a22_35975 = ({ const Value t67480[] = {Value((num(s2_35939) - ((num(t_35970) / 2.0) * k_35972)))}; call(F6_35936, undefined, t67480, uint32_t(1)); }); Value c22_35976 = ({ const Value t67481[] = {add(s2_35939, Value(((num(t_35970) / 2.0) * k_35972)))}; call(F6_35936, undefined, t67481, uint32_t(1)); }); double m3_35977 = (num(add(Value(x02_35966), x12_35967)) / 2.0); double u0_35978 = (m3_35977 + ((x02_35966 - m3_35977) * k_35972)); double u1_35979 = (m3_35977 + ((num(x12_35967) - m3_35977) * k_35972));
(void)({ Value t67483 = f4106(a22_35975, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67484 = f4106(a22_35975, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67485 = f4106(a2_35973, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); Value t67486 = f4106(a2_35973, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67483, t67484, t67485, t67486, ({ const Value t67482[] = {col_35971, Value(0.86)}; call(G.dim5_4208, undefined, t67482, uint32_t(2)); }), L5_35935); });
(void)({ Value t67488 = f4106(c22_35976, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67489 = f4106(c22_35976, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67490 = f4106(c2_35974, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); Value t67491 = f4106(c2_35974, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67488, t67489, t67490, t67491, ({ const Value t67487[] = {col_35971, Value(0.86)}; call(G.dim5_4208, undefined, t67487, uint32_t(2)); }), L5_35935); });
(void)({ Value t67493 = f4106(c22_35976, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67494 = f4106(a22_35975, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67495 = f4106(a2_35973, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); Value t67496 = f4106(c2_35974, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67493, t67494, t67495, t67496, ({ const Value t67492[] = {col_35971, Value(0.98)}; call(G.dim5_4208, undefined, t67492, uint32_t(2)); }), L5_35935); });
(void)({ Value t67498 = f4106(a22_35975, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67499 = f4106(c22_35976, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67500 = f4106(c2_35974, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); Value t67501 = f4106(a2_35973, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67498, t67499, t67500, t67501, ({ const Value t67497[] = {col_35971, Value(0.76)}; call(G.dim5_4208, undefined, t67497, uint32_t(2)); }), L5_35935); });
return undefined;
}
// function 130047
Value w4133(const Call& c) { (void)c;     Value e_36212 = c[0]; 
return get(get(e_36212, NM(1204), SITE(41761)), NM(259), SITE(41762));
}
// wide4 130055
Value f4135(Value A3_36220, Value N8_36132) { 
return ({ const Value t68029 = A3_36220; ({ const Value t68030[] = {Value(function(w4136, "", 2, {A3_36220, N8_36132}, 2))}; invoke(t68029, NM(16), SITE(41763), t68030, uint32_t(1)); }); });
}
// function 130132
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36306 = c[0]; 
return ({ const Value t68204[] = {sc_36278, get(e_36306, NM(1204), SITE(41957))}; call(G.H_2_4237, undefined, t68204, uint32_t(2)); });
}
// function 130240
Value w4203(const Call& c) { (void)c;     Value e_36419 = c[0]; 
return ({ const Value t68339 = get(e_36419, NM(58), SITE(42155)); truthy(t68339) ? t68339 : Value(!equal(get(e_36419, NM(729), SITE(42156)), null)); });
}
// function 130580
Value w4253(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36917 = c[0]; 
return Value((std::fabs(({ Value t69116 = s2_36899->v; (num(t69116) - num(get(q2_36917, NM(103), SITE(42650)))); })) < 150.0));
}
// craters 130970
Value f4326(Value sc_37422, Value L5_37423, Value out10_37424, double S03_37425, Value len3_37426, Value free4_37427, Value toFro4_37428) { Globals& G = *now_; 
Value w_37429 = get(sc_37422, NM(4), SITE(43278)); Value sd_37430 = get(w_37429, NM(516), SITE(43279)); Value M7_37431 = get(sc_37422, NM(548), SITE(43280));
for (Walk t69991(listed({Value((-1.0)), Value(1.0)})); t69991.next();) { Value side8_37432 = t69991.now();
{ Box* n3_37433 = box(Value(0.0));
for (bool t69992 = false;; t69992 = true) { if (t69992) { n3_37433 = box(n3_37433->v); (n3_37433->v = Value((num(n3_37433->v) + 1.0)));
 } if (!({ Value t69993 = n3_37433->v; less(t69993, lengthOf(G.KINDS10_4284, SITE(43281)), 0); })) break;
{
const Value t69995 = listOf(({ Value t69994 = G.KINDS10_4284; element(t69994, n3_37433->v); })); Value G23_37434 = element(t69995, 0.0); Value often3_37435 = element(t69995, 1.0); Value r0_37436 = element(t69995, 2.0); Value r12_37437 = element(t69995, 3.0); Value d0_37438 = element(t69995, 4.0); Value d1_37439 = element(t69995, 5.0);
{ Box* i_37440 = box(Value(std::ceil(((S03_37425 - (num(G23_37434) * 0.5)) / num(G23_37434)))));
for (bool t69996 = false;; t69996 = true) { if (t69996) { i_37440 = box(i_37440->v); (i_37440->v = Value((num(i_37440->v) + 1.0)));
 } if (!({ double t69997 = (num(add(i_37440->v, Value(0.5))) * num(G23_37434)); less(Value(t69997), add(Value(S03_37425), len3_37426), 0); })) break;
{
double X_37442 = (num(({ Value t69998 = add(i_37440->v, Value(0.2)); add(t69998, Value((0.6 * num(f4327(1.0, sd_37430, n3_37433, side8_37432, i_37440))))); })) * num(G23_37434));
if (((less(f4327(0.0, sd_37430, n3_37433, side8_37432, i_37440), often3_37435, 1) || (X_37442 < S03_37425)) || less(Value(X_37442), add(Value(S03_37425), len3_37426), 3))) {
continue;
}
Value R6_37443 = add(r0_37436, Value(({ double t69999 = (num(r12_37437) - num(r0_37436)); (t69999 * Jpow(num(f4327(2.0, sd_37430, n3_37433, side8_37432, i_37440)), 1.7)); }))); Value D11_37444 = ({ const Value t70000[] = {add(d0_37438, Value((2.1 * num(R6_37443)))), d1_37439, Value(Jpow(num(f4327(3.0, sd_37430, n3_37433, side8_37432, i_37440)), 1.6))}; call(G.mix3_265, undefined, t70000, uint32_t(3)); }); double wide4_37445 = (2.1 * num(R6_37443));
if (truthy(({ const Value t70010 = ({ const Value t70007 = ({ const bool t70005 = (((num(D11_37444) - wide4_37445) < 14.0) || !truthy(({ const Value t70001[] = {Value(X_37442), Value(wide4_37445)}; call(free4_37427, undefined, t70001, uint32_t(2)); }))); t70005 ? Value(t70005) : ({ const Value t70004 = M7_37431; !truthy(t70004) ? t70004 : lengthOf(({ const Value t70002 = M7_37431; ({ const Value t70003[] = {Value((X_37442 - wide4_37445)), Value((X_37442 + wide4_37445))}; invoke(t70002, NM(1818), SITE(43282), t70003, uint32_t(2)); }); }), SITE(43283)); }); }); truthy(t70007) ? t70007 : ({ const Value t70006[] = {w_37429, Value(X_37442)}; call(G.domeAt_3631, undefined, t70006, uint32_t(2)); }); }); truthy(t70010) ? t70010 : Value(less(({ const Value t70008 = w_37429; ({ const Value t70009[] = {Value(X_37442), Value(function(w4328, "", 1, {}, 2))}; invoke(t70008, NM(267), SITE(43284), t70009, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t70013 = ({ const Value t70011 = w_37429; ({ const Value t70012[] = {Value(((X_37442 - wide4_37445) - 20.0)), Value(((X_37442 + wide4_37445) + 20.0))}; invoke(t70011, NM(100), SITE(43285), t70012, uint32_t(2)); }); }); ({ const Value t70014[] = {Value(function(w4329, "", 1, {D11_37444, Value(wide4_37445), Value(X_37442)}, 2))}; invoke(t70013, NM(73), SITE(43286), t70014, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37446 = less(f4327(4.0, sd_37430, n3_37433, side8_37432, i_37440), Value(0.2), 0); double N8_37447 = (less(R6_37443, Value(9.0), 1) ? 16.0 : (less(R6_37443, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37448 = ({ double t70015 = ((fresh5_37446 ? 0.4 : (0.24 + (0.1 * num(f4327(5.0, sd_37430, n3_37433, side8_37432, i_37440))))) * num(R6_37443)); Jmin(t70015, (1.3 + (0.13 * num(R6_37443)))); }); double low__37449 = (0.05 * num(R6_37443)); double lift6_37450 = (0.05 + (0.006 * num(R6_37443))); Value rows6_37451 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37452 = Value(array());
Value p0_37453 = ({ const Value t70016 = sc_37422; ({ const Value t70017[] = {Value(X_37442), out10_37424}; invoke(t70016, NM(178), SITE(43287), t70017, uint32_t(2)); }); }); Value e0_37454 = (less(side8_37432, Value(0.0), 0) ? get(p0_37453, NM(768), SITE(43288)) : get(p0_37453, NM(774), SITE(43289))); Value H0_37455 = ({ const Value t70018 = sc_37422; ({ const Value t70019[] = {p0_37453, side8_37432, add(e0_37454, D11_37444), Value(X_37442)}; invoke(t70018, NM(775), SITE(43290), t70019, uint32_t(4)); }); }); Value K2_37456 = get(({ const Value t70020 = sc_37422; ({ const Value t70021[] = {Value(X_37442), add(Value(30.0), D11_37444), H0_37455, side8_37432}; invoke(t70020, NM(1792), SITE(43291), t70021, uint32_t(4)); }); }), NM(186), SITE(43292)); Value pale2_37457 = ({ const Value t70022 = K2_37456; ({ const Value t70023[] = {Value(function(w4330, "", 1, {Value(fresh5_37446)}, 2))}; invoke(t70022, NM(16), SITE(43293), t70023, uint32_t(1)); }); }); Value wall6_37458 = ({ const Value t70024 = K2_37456; ({ const Value t70025[] = {Value(function(w4331, "", 1, {Value(fresh5_37446)}, 2))}; invoke(t70024, NM(16), SITE(43294), t70025, uint32_t(1)); }); }); Value dim15_37459 = ({ const Value t70026 = K2_37456; ({ const Value t70027[] = {Value(function(w4332, "", 1, {}, 2))}; invoke(t70026, NM(16), SITE(43295), t70027, uint32_t(1)); }); }); Value tint4_37460 = listed({K2_37456, K2_37456, pale2_37457, wall6_37458, wall6_37458, dim15_37459}); Value tilt2_37461 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37462 = false;
{ double j_37469 = 0.0;
for (; (({ double t70029 = j_37469; less(Value(t70029), lengthOf(rows6_37451, SITE(43296)), 0); }) && !bad_37462); (j_37469 = (j_37469 + 1.0))) {
{
const Value t70030 = listOf(element(rows6_37451, j_37469)); Value q2_37470 = element(t70030, 0.0); Value u_37471 = element(t70030, 1.0); Value l_37472 = Value(array());
{ double e_37473 = 0.0;
for (; ({ double t70032 = e_37473; (t70032 < (truthy(q2_37470) ? N8_37447 : 1.0)); }); (e_37473 = (e_37473 + 1.0))) {
{
double a2_37474 = ({ double t70033 = (e_37473 / N8_37447); (t70033 * G.TAU55_4283); }); double k_37475 = ({ double t70036 = (num(R6_37443) * num(q2_37470)); (t70036 * (1.0 + (less(q2_37470, Value(0.3), 1) ? ({ double t70035 = (0.1 * (num(({ const Value t70034[] = {sd_37430, Value((1970.0 + e_37473)), i_37440->v, n3_37433->v}; call(G.hash_268, undefined, t70034, uint32_t(4)); })) - 0.5)); (t70035 + (0.07 * std::sin(((2.0 * a2_37474) + (6.0 * num(f4327(6.0, sd_37430, n3_37433, side8_37432, i_37440))))))); }) : 0.0))); }); Value high4_37476 = ({ const Value t70037[] = {Value(low__37449), Value(top3_37448), Value(Jpow((0.5 + (0.5 * std::cos((a2_37474 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t70037, uint32_t(3)); }); double x_37477 = (X_37442 + (k_37475 * std::cos(a2_37474))); Value d_37478 = add(D11_37444, Value((k_37475 * std::sin(a2_37474)))); Value p_37479 = ({ const Value t70038 = sc_37422; ({ const Value t70039[] = {Value(x_37477), out10_37424}; invoke(t70038, NM(178), SITE(43297), t70039, uint32_t(2)); }); }); Value o_37480 = add((less(side8_37432, Value(0.0), 0) ? get(p_37479, NM(768), SITE(43298)) : get(p_37479, NM(774), SITE(43299))), d_37478); Value h4_37481 = ({ const Value t70040 = sc_37422; ({ const Value t70041[] = {p_37479, side8_37432, o_37480, Value(x_37477)}; invoke(t70040, NM(775), SITE(43300), t70041, uint32_t(4)); }); }); Value v_37482 = ({ const Value t70042[] = {p_37479, Value((num(side8_37432) * num(o_37480)))}; call(G.lay3_4171, undefined, t70042, uint32_t(2)); });
if (({ double t70043 = std::fabs((num(h4_37481) - num(H0_37455))); (t70043 > ((1.1 * num(R6_37443)) + 1.0)); })) {
{
(void)(bad_37462 = true);
break;
}
}
Value y_37483 = ({ Value t70046 = add(h4_37481, Value(lift6_37450)); add(t70046, Value(({ double t70045 = (num(high4_37476) * num(u_37471)); (t70045 * (less(u_37471, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t70044[] = {sd_37430, Value((1990.0 + e_37473)), i_37440->v, n3_37433->v}; call(G.hash_268, undefined, t70044, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37484 = ({ const Value t70047[] = {side8_37432, Value((num(element(tilt2_37461, j_37469)) * std::sin(a2_37474))), Value((num(element(tilt2_37461, j_37469)) * std::cos(a2_37474)))}; call(G.light3_4217, undefined, t70047, uint32_t(3)); }); double f3_37485 = Jmax(0.55, (less(g_37484, Value(1.0), 1) ? (1.0 + ({ double t70048 = (((j_37469 > 2.0) && (j_37469 < 5.0)) ? 2.6 : 1.0); (t70048 * (num(g_37484) - 1.0)); })) : (1.0 + (1.5 * (num(g_37484) - 1.0)))));
(void)({ const Value t70049 = l_37472; ({ const Value t70050[] = {made(SHAPE(672), {({ const Value t70051 = element(tint4_37460, j_37469); ({ const Value t70052[] = {Value(function(w4333, "", 1, {Value(f3_37485)}, 2))}; invoke(t70051, NM(16), SITE(43301), t70052, uint32_t(1)); }); }), listed({({ Value t70053 = get(p_37479, NM(7), SITE(43302)); add(t70053, element(v_37482, 0.0)); }), Value((num(y_37483) - num(get(out10_37424, NM(8), SITE(43303))))), ({ Value t70054 = get(p_37479, NM(522), SITE(43304)); add(t70054, element(v_37482, 1.0)); })}), listed({({ Value t70056 = ({ const Value t70055[] = {Value(x_37477)}; call(toFro4_37428, undefined, t70055, uint32_t(1)); }); add(t70056, Value((0.6 * num(y_37483)))); }), Value(({ double t70057 = (num(side8_37432) * num(d_37478)); (t70057 + (0.8 * num(y_37483))); }))})})}; invoke(t70049, NM(2), SITE(43305), t70050, uint32_t(1)); }); });
}
} }
(void)({ const Value t70058 = net5_37452; ({ const Value t70059[] = {l_37472}; invoke(t70058, NM(2), SITE(43306), t70059, uint32_t(1)); }); });
}
} }
if (bad_37462) {
continue;
}
{ double j_37487 = 0.0;
for (; ({ double t70061 = (j_37487 + 1.0); less(Value(t70061), lengthOf(net5_37452, SITE(43307)), 0); }); (j_37487 = (j_37487 + 1.0))) {
{ double e_37488 = 0.0;
for (; (e_37488 < N8_37447); (e_37488 = (e_37488 + 1.0))) {
{
Value A3_37489 = ({ Value t70063 = element(net5_37452, j_37487); element(t70063, e_37488); }); Value B14_37490 = ({ Value t70064 = element(net5_37452, j_37487); element(t70064, Jmod((e_37488 + 1.0), N8_37447)); }); Value C7_37491 = ({ const Value t70066 = ({ Value t70065 = element(net5_37452, (j_37487 + 1.0)); element(t70065, Jmod((e_37488 + 1.0), N8_37447)); }); truthy(t70066) ? t70066 : element(element(net5_37452, (j_37487 + 1.0)), 0.0); }); Value E2_37492 = ({ const Value t70068 = ({ Value t70067 = element(net5_37452, (j_37487 + 1.0)); element(t70067, e_37488); }); truthy(t70068) ? t70068 : element(element(net5_37452, (j_37487 + 1.0)), 0.0); });
for (Walk t70069((less(lengthOf(element(net5_37452, (j_37487 + 1.0)), SITE(43308)), Value(1.0), 1) ? (less(side8_37432, Value(0.0), 0) ? listed({A3_37489, B14_37490, C7_37491, A3_37489, C7_37491, E2_37492}) : listed({B14_37490, A3_37489, E2_37492, B14_37490, E2_37492, C7_37491})) : (less(side8_37432, Value(0.0), 0) ? listed({A3_37489, B14_37490, E2_37492}) : listed({B14_37490, A3_37489, E2_37492})))); t70069.next();) { Value q2_37493 = t70069.now();
(void)({ const Value t70070 = L5_37423; ({ const Value t70071[] = {get(q2_37493, NM(124), SITE(43309)), get(q2_37493, NM(186), SITE(43310)), Value(0.0), element(get(q2_37493, NM(4), SITE(43311)), 0.0), element(get(q2_37493, NM(4), SITE(43312)), 1.0)}; invoke(t70070, NM(691), SITE(43313), t70071, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// function 130993
Value w4333(const Call& c) { (void)c;   const double f3_37485 = num(c.fn->held_()[0]);  Value t_37486 = c[0]; 
return Value((num(t_37486) * f3_37485));
}
// rod3 131361
Value f4348(Value L5_37593, Value a2_37594, Value s2_37595, double o_37596, double r0_37597, double y02_37598, double y12_37599, Value c2_37600, double k_37601, Value lid6_37602, double r12_37603) { Globals& G = *now_; if (missing(r12_37603)) r12_37603 = r0_37597; 

{ double e_37608 = 0.0;
for (; (e_37608 < 8.0); (e_37608 = (e_37608 + 1.0))) {
(void)({ const Value t70230 = L5_37593; ({ const Value t70231[] = {f4349(Value((e_37608 + 1.0)), y02_37598, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value(e_37608), y02_37598, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value(e_37608), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value((e_37608 + 1.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), ((k_37601 == G.UNDER3_4297) ? c2_37600 : ({ const Value t70232[] = {c2_37600, ({ Value t70233 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70233, e_37608); })}; call(G.dim7_4295, undefined, t70232, uint32_t(2)); })), Value(k_37601)}; invoke(t70230, NM(767), SITE(43431), t70231, uint32_t(6)); }); });
} }
if (truthy(lid6_37602)) {
for (Walk t70234(listed({Value(0.0), Value(2.0), Value(4.0)})); t70234.next();) { Value e_37609 = t70234.now();
(void)({ const Value t70235 = L5_37593; ({ const Value t70236[] = {f4349(Value(7.0), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(add(e_37609, Value(2.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(add(e_37609, Value(1.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(e_37609, y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), ((k_37601 == G.UNDER3_4297) ? c2_37600 : ({ const Value t70237[] = {c2_37600, Value(1.05)}; call(G.dim7_4295, undefined, t70237, uint32_t(2)); })), Value(k_37601)}; invoke(t70235, NM(767), SITE(43432), t70236, uint32_t(6)); }); });
}
}
return undefined;
}
// function 132447
Value w4413(const Call& c) { (void)c;     Value u_38183 = c[0]; 
return u_38183;
}
// x 132785
Value f4441(double t_38456, Value a2_38447, Value b_38448) { 
return ({ Value t71575 = element(a2_38447, 0.0); add(t71575, Value((({ Value t71574 = element(b_38448, 0.0); (num(t71574) - num(element(a2_38447, 0.0))); }) * t_38456))); });
}
// fields 134706
Value w4446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38497 = c[0]; Value X_38498 = c[1]; Value near14_38499 = c[2]; Value s2_38500 = c[3]; const Value t71614 = c[4]; needObject(t71614); Value t71615 = get(t71614, NM(1178), SITE(44115)); if (t71615.undef()) t71615 = Value(1.0); Value food_38501 = t71615; Value t71616 = get(t71614, NM(1808), SITE(44116)); if (t71616.undef()) t71616 = Value(0.0); Value alps2_38502 = t71616; 
(void)({ const Value t71617 = K2_38497; ({ const Value t71618[] = {add(X_38498, Value(12.0)), Value(1.0)}; invoke(t71617, NM(81), SITE(44117), t71618, uint32_t(2)); }); });
(void)({ const double t71619 = (0.25 + (0.75 * num(near14_38499))); set(K2_38497, NM(280), Value(t71619), SITE(44118)); t71619; });
if (less(near14_38499, Value(0.06), 1)) {
(void)({ const Value t71620 = K2_38497; ({ const Value t71621[] = {X_38498, add(X_38498, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near14_38499)))))}; invoke(t71620, NM(1838), SITE(44119), t71621, uint32_t(4)); }); });
}
(void)({ const double t71622 = 1.0; set(K2_38497, NM(280), Value(t71622), SITE(44120)); t71622; });
Value x_38503 = X_38498;
Value n3_38504 = get(K2_38497, NM(126), SITE(44121));
if ((equal(n3_38504, Value(0.0)) || (equal(n3_38504, Value(1.0)) && less(s2_38500, Value(0.0), 1)))) {
{
(void)({ const Value t71623 = K2_38497; ({ const Value t71624[] = {add(X_38498, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71623, NM(885), SITE(44122), t71624, uint32_t(4)); }); });
(void)(x_38503 = add(X_38498, Value(26.0)));
}
}
if (truthy(({ const Value t71625 = food_38501; !truthy(t71625) ? t71625 : Value(equal(n3_38504, Value((less(s2_38500, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71626 = K2_38497; ({ const Value t71627[] = {x_38503, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71626, NM(1839), SITE(44123), t71627, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(7.4)));
(void)({ const Value t71628 = K2_38497; ({ const Value t71629[] = {x_38503, Value(5.0), Value(3.2), get(G.C2_4392, NM(24), SITE(44124)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71628, NM(1840), SITE(44125), t71629, uint32_t(5)); }); });
(void)(x_38503 = add(x_38503, Value(4.4)));
(void)({ const Value t71630 = K2_38497; ({ const Value t71631[] = {add(x_38503, Value(1.5)), Value(6.0), get(G.C2_4392, NM(1841), SITE(44126))}; invoke(t71630, NM(1842), SITE(44127), t71631, uint32_t(3)); }); });
(void)({ const Value t71632 = K2_38497; ({ const Value t71633[] = {add(x_38503, Value(4.6)), Value(6.5), get(G.C2_4392, NM(1626), SITE(44128))}; invoke(t71632, NM(1842), SITE(44129), t71633, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(6.0)));
}
}
while (({ Value t71634 = x_38503; less(t71634, add(X_38498, Value(23.0)), 0); })) {
{
Value q2_38505 = ({ const Value t71635 = K2_38497; invoke(t71635, NM(61), SITE(44130), nullptr, uint32_t(0)); }); double d_38506 = (7.0 + (4.0 * num(({ const Value t71636 = K2_38497; invoke(t71636, NM(61), SITE(44131), nullptr, uint32_t(0)); }))));
if (({ Value t71638 = ({ const Value t71637 = K2_38497; invoke(t71637, NM(61), SITE(44132), nullptr, uint32_t(0)); }); less(t71638, Value((0.15 + (0.85 * num(near14_38499)))), 1); })) {
{
(void)(x_38503 = add(x_38503, Value(7.0)));
continue;
}
}
if (less(q2_38505, Value(0.26), 0)) {
{
(void)({ const Value t71639 = K2_38497; ({ const Value t71640[] = {x_38503, Value(d_38506), ({ const Value t71641 = K2_38497; ({ const Value t71642[] = {G.CARS3_4395}; invoke(t71641, NM(1137), SITE(44133), t71642, uint32_t(1)); }); })}; invoke(t71639, NM(1843), SITE(44134), t71640, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(6.4)));
}
} else {
if (less(q2_38505, Value(0.44), 0)) {
{
(void)({ const Value t71643 = K2_38497; ({ const Value t71644[] = {x_38503, Value(d_38506), ({ const Value t71645 = K2_38497; ({ const Value t71646[] = {G.CARS3_4395}; invoke(t71645, NM(1137), SITE(44135), t71646, uint32_t(1)); }); }), Value(less(({ const Value t71647 = K2_38497; invoke(t71647, NM(61), SITE(44136), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71643, NM(1146), SITE(44137), t71644, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(5.2)));
}
} else {
if (less(q2_38505, Value(0.64), 0)) {
{
Value c2_38507 = ({ const Value t71648 = K2_38497; ({ const Value t71649[] = {G.TENTS_4393}; invoke(t71648, NM(1137), SITE(44138), t71649, uint32_t(1)); }); });
(void)({ const Value t71650 = K2_38497; ({ const Value t71651[] = {x_38503, Value((d_38506 - 1.0)), Value(3.6), c2_38507}; invoke(t71650, NM(1844), SITE(44139), t71651, uint32_t(4)); }); });
(void)({ const Value t71652 = K2_38497; ({ const Value t71653[] = {Value((num(x_38503) - 0.4)), Value((d_38506 - 0.6)), ({ const Value t71654 = K2_38497; ({ const Value t71655[] = {G.CARS3_4395}; invoke(t71654, NM(1137), SITE(44140), t71655, uint32_t(1)); }); })}; invoke(t71652, NM(1146), SITE(44141), t71653, uint32_t(3)); }); });
(void)({ const Value t71656 = K2_38497; ({ const Value t71657[] = {add(x_38503, Value(4.2)), Value((d_38506 - 1.2))}; invoke(t71656, NM(1845), SITE(44142), t71657, uint32_t(2)); }); });
(void)(x_38503 = add(x_38503, Value(6.0)));
}
} else {
if (less(q2_38505, Value(0.78), 0)) {
{
(void)({ const Value t71658 = K2_38497; ({ const Value t71659[] = {x_38503, Value((d_38506 + 1.0))}; invoke(t71658, NM(1846), SITE(44143), t71659, uint32_t(2)); }); });
(void)(x_38503 = add(x_38503, Value(7.6)));
}
} else {
if (truthy(alps2_38502)) {
{
(void)({ const Value t71660 = K2_38497; ({ const Value t71661[] = {x_38503, Value(d_38506)}; invoke(t71660, NM(81), SITE(44144), t71661, uint32_t(2)); }); });
(void)({ const Value t71662 = K2_38497; ({ const Value t71663[] = {x_38503, add(x_38503, Value(2.6)), Value(d_38506), Value((d_38506 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4392, NM(53), SITE(44145))}; invoke(t71662, NM(488), SITE(44146), t71663, uint32_t(7)); }); });
(void)({ const Value t71664 = K2_38497; ({ const Value t71665[] = {add(x_38503, Value(0.4)), Value((d_38506 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44147))}; invoke(t71664, NM(700), SITE(44148), t71665, uint32_t(6)); }); });
(void)({ const Value t71666 = K2_38497; ({ const Value t71667[] = {add(x_38503, Value(2.2)), Value((d_38506 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44149))}; invoke(t71666, NM(700), SITE(44150), t71667, uint32_t(6)); }); });
(void)({ const Value t71668 = K2_38497; ({ const Value t71669[] = {add(x_38503, Value(0.7)), Value((d_38506 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71668, NM(1785), SITE(44151), t71669, uint32_t(4)); }); });
(void)({ const Value t71670 = K2_38497; ({ const Value t71671[] = {add(x_38503, Value(1.8)), Value((d_38506 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71670, NM(1785), SITE(44152), t71671, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(4.0)));
}
} else {
{
(void)({ const Value t71672 = K2_38497; ({ const Value t71673[] = {x_38503, Value(d_38506), ({ const Value t71674 = K2_38497; ({ const Value t71675[] = {G.CARS3_4395}; invoke(t71674, NM(1137), SITE(44153), t71675, uint32_t(1)); }); }), Value(3.0)}; invoke(t71672, NM(1847), SITE(44154), t71673, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(6.2)));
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
// marks 135137
Value w4498(const Call& c) { (void)c;      
return Value(array());
}
// push 137687
Value f4593(Value s2_39657, Value x_39658, double d_39659) { 
(void)({ const Value t73700 = ({ const Value t73698 = get(s2_39657, NM(124), SITE(45425)); ({ const Value t73699[] = {Value(function(w4594, "", 1, {x_39658, Value(d_39659)}, 2))}; invoke(t73698, NM(16), SITE(45426), t73699, uint32_t(1)); }); }); set(s2_39657, NM(124), t73700, SITE(45427)); t73700; });
return undefined;
}
// go4 137793
Value f4604(Value s2_39694) { 
if (truthy(get(s2_39694, NM(1878), SITE(45603)))) {
return get(s2_39694, NM(1878), SITE(45604));
}
Value u_39695 = get(s2_39694, NM(176), SITE(45605)); Value d_39696 = (truthy(u_39695) ? (equal(get(u_39695, NM(1870), SITE(45607)), TX(2613)) ? f4604(u_39695) : get(u_39695, NM(129), SITE(45606))) : Value(0.0));
(void)({ const Value t73834 = ({ const Value t73833 = d_39696; truthy(t73833) ? t73833 : Value(1e-9); }); set(s2_39694, NM(1878), t73834, SITE(45608)); t73834; });
(void)({ const Value t73835 = s2_39694; const Value t73837 = get(t73835, NM(129), SITE(45609)); const Value t73838 = add(t73837, d_39696); set(t73835, NM(129), t73838, SITE(45610)); t73838; });
return get(s2_39694, NM(1878), SITE(45611));
}
// Y 140601
double f4923(Value h4_41647, double u_41640) { Globals& G = *now_; 
return ({ double t77168 = (G.H5_4664 - 4.0); (t77168 - (num(h4_41647) * u_41640)); });
}
// function 144151
Value w5012(const Call& c) { (void)c;   const Value from4_42152 = c.fn->held_()[0]; const Value len3_42151 = c.fn->held_()[1]; const Value corner5_42156 = c.fn->held_()[2]; const Value turn8_42160 = c.fn->held_()[3]; const Value W9_42148 = c.fn->held_()[4]; const double reach9_42159 = num(c.fn->held_()[5]); const Value X_42149 = c.fn->held_()[6];  Value y_42184 = c[0]; 
return f5009(y_42184, (-1.0), from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, reach9_42159, X_42149);
}
// function 144279
Value w5041(const Call& c) { (void)c;   const Value b_42355 = c.fn->held_()[0];  Value v_42357 = c[0]; Value e_42358 = c[1]; 
return Value((num(element(b_42355, e_42358)) - num(v_42357)));
}
// function 144961
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42807 = c.fn->held_()[0]; const Value l_43033 = c.fn->held_()[1];  Value y_43034 = c[0]; 
Value v_43035 = ({ const Value t79687[] = {Value((num(y_43034) - num(base11_42807))), Value(0.0), Value((num(lengthOf(l_43033, SITE(49453))) - 1.0))}; call(G.clamp4_264, undefined, t79687, uint32_t(3)); }); double a2_43036 = std::floor(num(v_43035)); double b_43037 = Jmin((num(lengthOf(l_43033, SITE(49454))) - 1.0), (a2_43036 + 1.0));
return ((equal(element(l_43033, a2_43036), null) || equal(element(l_43033, b_43037), null)) ? null : ((std::fabs(({ Value t79689 = element(l_43033, a2_43036); (num(t79689) - num(element(l_43033, b_43037))); })) > 4.0) ? element(l_43033, a2_43036) : ({ const Value t79688[] = {element(l_43033, a2_43036), element(l_43033, b_43037), Value((num(v_43035) - a2_43036))}; call(G.mix3_265, undefined, t79688, uint32_t(3)); })));
}
// function 145007
Value w5190(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1]; const Value nor_42822 = c.fn->held_()[2];  const Value t79724 = listOf(c[0]); Value a2_43090 = element(t79724, 0.0); Value b_43091 = element(t79724, 1.0); 
Value p_43092 = ({ const Value t79725[] = {element(element(ring7_42818, a2_43090), b_43091)}; call(q2_43076, undefined, t79725, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43092, 0.0)) * 0.996)), Value((num(element(p_43092, 1.0)) - 0.3)), element(p_43092, 2.0)}), ({ const Value t79726[] = {element(element(nor_42822, a2_43090), b_43091)}; call(q2_43076, undefined, t79726, uint32_t(1)); })});
}
// feet 145301
Value w5254(const Call& c) { (void)c;   const Value feet4_42573 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value l_43552 = restArgs(c, 0); 
for (Walk t79924(l_43552); t79924.next();) { const Value t79925 = listOf(t79924.now()); Value x_43553 = element(t79925, 0.0); Value z_43554 = element(t79925, 1.0); Value b_43555 = element(t79925, 2.0);
(void)({ const Value t79926 = feet4_42573; ({ const Value t79927[] = {listed({Value(((num(x_43553) - (num(len3_42562) / 2.0)) / 100.0)), Value((num(z_43554) / 100.0)), Value((num(b_43555) / 100.0))})}; invoke(t79926, NM(2), SITE(49540), t79927, uint32_t(1)); }); });
}
return undefined;
}
// lamps4 145344
Value f5262(Value l_43592, double dir_43593, Value V5_42603, Value len3_42562, Value E2_42547) { 
return ({ const Value t79958 = l_43592; ({ const Value t79959[] = {Value(function(w5263, "", 1, {Value(dir_43593), V5_42603, len3_42562, E2_42547}, 2))}; invoke(t79958, NM(16), SITE(49548), t79959, uint32_t(1)); }); });
}
// function 145352
Value w5268(const Call& c) { (void)c;     Value v_43608 = c[0]; 
return Value((num(v_43608) / 255.0));
}
// settle2 157112
Value f5448(Value l_44956, double n3_44957) { Globals& G = *now_; 
double m3_44958 = (-1.0);
{ double i_44959 = 0.0;
for (; (i_44959 < n3_44957); (i_44959 = (i_44959 + 1.0))) {
if (truthy(get(element(l_44956, i_44959), NM(1077), SITE(51439)))) {
(void)(m3_44958 = i_44959);
}
} }
if ((m3_44958 < 0.0)) {
(void)(m3_44958 = 0.0);
}
for (Walk t82680(listed({Value(1.0), Value((-1.0))})); t82680.next();) { Value d_44960 = t82680.now();
{
double c2_44961 = 0.0;
(void)({ Value t82683 = G.SEEN7_5228; double t82684 = ({ const double t82681 = c2_44961; c2_44961 = (t82681 + 1.0); t82681; }); ({ const Value t82682 = element(l_44956, m3_44958); put(t82683, Value(t82684), t82682); t82682; }); });
{ Value i_44962 = add(Value(m3_44958), d_44960);
for (; (less(i_44962, Value(0.0), 3) && less(i_44962, Value(n3_44957), 0)); (void)(i_44962 = add(i_44962, d_44960))) {
{
Value o_44963 = element(l_44956, i_44962);
{ double again4_44964 = 0.0;
for (; (again4_44964 < 6.0); (again4_44964 = (again4_44964 + 1.0))) {
{
bool moved2_44965 = false;
{ double q2_44966 = 0.0;
for (; ({ double t82688 = q2_44966; (t82688 < c2_44961); }); (q2_44966 = (q2_44966 + 1.0))) {
{
Value p_44967 = ({ Value t82689 = G.SEEN7_5228; element(t82689, q2_44966); }); double hs_44968 = (num(({ Value t82690 = get(p_44967, NM(85), SITE(51440)); add(t82690, get(o_44963, NM(85), SITE(51441))); })) / 2.0);
if (((((({ Value t82691 = get(o_44963, NM(103), SITE(51442)); (num(t82691) - num(get(p_44967, NM(103), SITE(51443)))); }) * num(d_44960)) < hs_44968) && (std::fabs(({ Value t82692 = get(o_44963, NM(103), SITE(51444)); (num(t82692) - num(get(p_44967, NM(103), SITE(51445)))); })) < hs_44968)) && ({ double t82697 = std::fabs(({ Value t82693 = get(o_44963, NM(8), SITE(51446)); (num(t82693) - num(get(p_44967, NM(8), SITE(51447)))); })); less(Value(t82697), ({ Value t82696 = ({ const Value t82694[] = {o_44963}; call(G.halfWide_5220, undefined, t82694, uint32_t(1)); }); add(t82696, ({ const Value t82695[] = {p_44967}; call(G.halfWide_5220, undefined, t82695, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82699 = ({ Value t82698 = get(p_44967, NM(103), SITE(51448)); add(t82698, Value((num(d_44960) * (hs_44968 + 0.003)))); }); set(o_44963, NM(103), t82699, SITE(51449)); t82699; });
(void)(moved2_44965 = true);
}
}
}
} }
if (!moved2_44965) {
break;
}
}
} }
(void)({ Value t82702 = G.SEEN7_5228; ({ const Value t82701 = o_44963; put(t82702, Value(({ const double t82700 = c2_44961; c2_44961 = (t82700 + 1.0); t82700; })), t82701); t82701; }); });
}
} }
}
}
return undefined;
}
// programme 162446
Value f5461(Value songs_45167, Value lines7_45168, Value rnd5_45169) { Globals& G = *now_; if (missing(rnd5_45169)) rnd5_45169 = get(global(NM(14), SITE(51755)), NM(1392), SITE(51756)); 

Value l_45171 = null;
{ double i_45186 = 0.0;
for (; ((i_45186 < 200.0) && !truthy(l_45171)); (i_45186 = (i_45186 + 1.0))) {
(void)(l_45171 = f5462(songs_45167, rnd5_45169));
} }
(void)({ Value t83091 = l_45171; if (t83091.none()) { t83091 = ({ const Value t83092[] = {songs_45167, rnd5_45169}; call(G.mix14_5422, undefined, t83092, uint32_t(2)); }); l_45171 = t83091; } t83091; });
if (!truthy(lengthOf(lines7_45168, SITE(51757)))) {
return l_45171;
}
Value blocks4_45172 = Value(array());
{ Box* n3_45187 = box(lengthOf(l_45171, SITE(51758)));
for (bool t83093 = false;; t83093 = true) { if (t83093) { n3_45187 = box(n3_45187->v);  } if (!less(n3_45187->v, Value(0.0), 1)) break;
{
Value g_45188 = ({ const Value t83094 = listed({Value(3.0), Value(4.0)}); ({ const Value t83095[] = {Value(function(w5466, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45187), 0)}, 2))}; invoke(t83094, NM(70), SITE(51759), t83095, uint32_t(1)); }); }); Value k_45189 = (truthy(lengthOf(g_45188, SITE(51761))) ? element(g_45188, double(i32(({ Value t83096 = call(rnd5_45169, undefined, nullptr, uint32_t(0)); (num(t83096) * num(lengthOf(g_45188, SITE(51760)))); })) | i32(0.0))) : n3_45187->v);
(void)({ const Value t83097 = blocks4_45172; ({ const Value t83098[] = {({ const Value t83099 = l_45171; ({ const Value t83100[] = {Value(0.0), k_45189}; invoke(t83099, NM(540), SITE(51762), t83100, uint32_t(2)); }); })}; invoke(t83097, NM(2), SITE(51763), t83098, uint32_t(1)); }); });
(void)(n3_45187->v = Value((num(n3_45187->v) - num(k_45189))));
}
} }
double far8_45173 = Jmin(3.0, (num(lengthOf(lines7_45168, SITE(51764))) - 1.0)); Value said2_45174 = Value(array());
{ double i_45191 = 0.0;
for (; ({ double t83102 = i_45191; less(Value(t83102), lengthOf(blocks4_45172, SITE(51765)), 0); }); (i_45191 = (i_45191 + 1.0))) {
{
Value near14_45192 = ({ Arr* t83103 = array(2); spread(t83103, ({ const Value t83104 = said2_45174; ({ const Value t83105[] = {Value((-far8_45173))}; invoke(t83104, NM(74), SITE(51766), t83105, uint32_t(1)); }); })); spread(t83103, (({ double t83109 = (i_45191 + far8_45173); less(Value(t83109), lengthOf(blocks4_45172, SITE(51769)), 3); }) ? ({ const Value t83106 = said2_45174; ({ const Value t83107[] = {Value(0.0), Value((({ double t83108 = (i_45191 + far8_45173); (t83108 - num(lengthOf(blocks4_45172, SITE(51767)))); }) + 1.0))}; invoke(t83106, NM(74), SITE(51768), t83107, uint32_t(2)); }); }) : Value(array()))); Value{t83103}; }); Value f3_45194 = ({ const Value t83113 = ({ const Value t83111 = ({ const Value t83110[] = {lines7_45168, rnd5_45169}; call(G.mix14_5422, undefined, t83110, uint32_t(2)); }); ({ const Value t83112[] = {Value(function(w5469, "", 1, {Value(far8_45173), near14_45192}, 2))}; invoke(t83111, NM(70), SITE(51770), t83112, uint32_t(1)); }); }); ({ const Value t83114[] = {Value(function(w5470, "", 2, {said2_45174}, 2))}; invoke(t83113, NM(78), SITE(51771), t83114, uint32_t(1)); }); });
(void)({ const Value t83115 = said2_45174; ({ const Value t83116[] = {({ const Value t83118 = element(f3_45194, 0.0); !t83118.none() ? t83118 : element(lines7_45168, ({ double t83117 = i_45191; Jmod(t83117, num(lengthOf(lines7_45168, SITE(51772)))); })); })}; invoke(t83115, NM(2), SITE(51773), t83116, uint32_t(1)); }); });
}
} }
return ({ const Value t83119 = blocks4_45172; ({ const Value t83120[] = {Value(function(w5471, "", 2, {said2_45174}, 2))}; invoke(t83119, NM(206), SITE(51774), t83120, uint32_t(1)); }); });
}
// shelfGroup 172163
Value f5665(Value s2_46058, Box* cap5_45690, Box* ch2_45679, Box* cond2_45681, Box* round53_45693) { 
Value e_46059 = f5598(s2_46058); Value t_46060 = f5599(s2_46058);
return (truthy(({ const Value t85028 = lengthOf(e_46059, SITE(53599)); truthy(t85028) ? t85028 : lengthOf(t_46060, SITE(53600)); })) ? ({ Arr* t85016 = array(2); t85016->push(made(SHAPE(875), {Value(1.0), TX(3227), TX(2), add(({ const Value t85022 = ({ Arr* t85017 = array(2); spread(t85017, ({ const Value t85018 = e_46059; ({ const Value t85019[] = {Value(function(w5666, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45690), 0)}, 2))}; invoke(t85018, NM(16), SITE(53594), t85019, uint32_t(1)); }); })); spread(t85017, ({ const Value t85020 = t_46060; ({ const Value t85021[] = {Value(function(w5667, "", 1, {}, 2))}; invoke(t85020, NM(16), SITE(53595), t85021, uint32_t(1)); }); })); Value{t85017}; }); ({ const Value t85023[] = {TX(3039)}; invoke(t85022, NM(17), SITE(53596), t85023, uint32_t(1)); }); }), TX(2884)), ({ const Value t85024 = e_46059; ({ const Value t85025[] = {Value(function(w5668, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(cond2_45681), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0)}, 2))}; invoke(t85024, NM(16), SITE(53597), t85025, uint32_t(1)); }); })})); spread(t85016, ({ const Value t85026 = t_46060; ({ const Value t85027[] = {Value(function(w5669, "", 1, {}, 2))}; invoke(t85026, NM(16), SITE(53598), t85027, uint32_t(1)); }); })); Value{t85016}; }) : Value(array()));
}
Value w5665(const Call& c) { (void)c; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5665(c[0], cap5_45690, ch2_45679, cond2_45681, round53_45693)); }
// week 173401
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46223 = c.fn->held_()[0]; const Value may_46246 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value ready7_46233 = c.fn->held_()[3];  Value s2_46296 = c[0]; 
Value now5_46297 = ({ const Value t85423[] = {s2_46296}; call(stamp3_46223, undefined, t85423, uint32_t(1)); }); Value W9_46298 = get(s2_46296, NM(2090), SITE(54009));
if (truthy(W9_46298)) {
(void)({ const Value t85424 = null; set(W9_46298, NM(219), t85424, SITE(54010)); t85424; });
}
if ((!truthy(({ const Value t85425 = get(s2_46296, NM(1516), SITE(54011)); ({ const Value t85426[] = {Value(function(w5733, "", 1, {may_46246, s2_46296, D11_46220, stamp3_46223, ready7_46233}, 2))}; invoke(t85425, NM(73), SITE(54012), t85426, uint32_t(1)); }); })) || (!truthy(W9_46298) && (less(now5_46297, Value(G.FIRST4_5739), 0) || less(get(get(s2_46296, NM(2104), SITE(54013)), NM(293), SITE(54014)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46299 = (truthy(W9_46298) ? (num(now5_46297) - num(get(W9_46298, NM(1294), SITE(54015)))) : 9.0);
if (!((gap3_46299 > 2.0) || less(f5714(s2_46296, 1.0, stamp3_46223), Value(((gap3_46299 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46300 = ({ const Value t85428 = ({ const Value t85427 = D11_46220; invoke(t85427, NM(1120), SITE(54016), nullptr, uint32_t(0)); }); ({ const Value t85429[] = {Value(function(w5734, "", 1, {}, 2))}; invoke(t85428, NM(70), SITE(54017), t85429, uint32_t(1)); }); }); Value home2_46301 = (truthy(({ const Value t85431 = all6_46300; ({ const Value t85432[] = {({ const Value t85433 = D11_46220; invoke(t85433, NM(504), SITE(54019), nullptr, uint32_t(0)); })}; invoke(t85431, NM(443), SITE(54020), t85432, uint32_t(1)); }); })) ? ({ const Value t85430 = D11_46220; invoke(t85430, NM(504), SITE(54018), nullptr, uint32_t(0)); }) : element(all6_46300, 0.0));
if (!truthy(home2_46301)) {
return undefined;
}
Value w_46302 = ({ const Value t85435 = s2_46296; Value t85434 = get(t85435, NM(2090), SITE(54021)); if (!truthy(t85434)) { t85434 = made(SHAPE(890), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85435, NM(2090), t85434, SITE(54022)); } t85434; });
Value rest5_46303 = ({ const Value t85436 = all6_46300; ({ const Value t85437[] = {Value(function(w5736, "", 1, {home2_46301}, 2))}; invoke(t85436, NM(70), SITE(54023), t85437, uint32_t(1)); }); }); Value land3_46304 = (((!truthy(get(w_46302, NM(81), SITE(54024))) || !truthy(lengthOf(rest5_46303, SITE(54025)))) || less(f5714(s2_46296, 2.0, stamp3_46223), Value(0.5), 0)) ? home2_46301 : f5715(s2_46296, 3.0, rest5_46303, stamp3_46223)); Value x_46305 = f5714(s2_46296, 4.0, stamp3_46223); Value l_46306 = ({ const Value t85438 = G.COURSES_5325; ({ const Value t85439[] = {Value(function(w5737, "", 1, {land3_46304}, 2))}; invoke(t85438, NM(70), SITE(54026), t85439, uint32_t(1)); }); });
double k_46307 = ((less(get(w_46302, NM(126), SITE(54027)), Value(3.0), 0) || less(x_46305, Value(0.45), 0)) ? 0.0 : (less(x_46305, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85440 = get(element(l_46306, k_46307), NM(80), SITE(54028)); equal(t85440, get(w_46302, NM(81), SITE(54029))); })) {
(void)(k_46307 = ({ double t85441 = (k_46307 + 1.0); Jmod(t85441, (less(get(w_46302, NM(126), SITE(54030)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85442 = made(SHAPE(891), {now5_46297, get(element(l_46306, k_46307), NM(80), SITE(54031)), land3_46304, Value(((less(get(w_46302, NM(126), SITE(54032)), Value(1.0), 1) && less(f5714(s2_46296, 5.0, stamp3_46223), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46302, NM(126), SITE(54033)), Value(0.0), 1) && less(f5714(s2_46296, 6.0, stamp3_46223), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46302, NM(219), t85442, SITE(54034)); t85442; });
(void)({ const Value t85443 = now5_46297; set(w_46302, NM(1294), t85443, SITE(54035)); t85443; });
(void)({ const Value t85444 = get(element(l_46306, k_46307), NM(80), SITE(54036)); set(w_46302, NM(81), t85444, SITE(54037)); t85444; });
return undefined;
}
// function 174386
Value w5834(const Call& c) { (void)c;   const Value now5_46665 = c.fn->held_()[0];  Value l_46671 = c[0]; 
return Value(less(get(l_46671, NM(1091), SITE(55146)), now5_46665, 3));
}
// function 174429
Value w5847(const Call& c) { (void)c;     Value x_46701 = c[0]; Value y_46702 = c[1]; 
return Value(({ double t86777 = f5779(x_46701, undefined, undefined); (t86777 - f5779(y_46702, undefined, undefined)); }));
}
// function 176407
Value w5957(const Call& c) { (void)c;     Value x_47133 = c[0]; Value y_47134 = c[1]; 
return Value(({ double t88654 = f5778(y_47134); (t88654 - f5778(x_47133)); }));
}
// function 176496
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value j_47154 = c[0]; 
return Value((!truthy(({ const Value t88719 = G.GONE2_5151; ({ const Value t88720[] = {get(j_47154, NM(532), SITE(57208))}; invoke(t88719, NM(84), SITE(57209), t88720, uint32_t(1)); }); })) && !truthy(({ const Value t88721 = G.GONE2_5151; ({ const Value t88722[] = {({ Value t88724; t88724 = ({ const Value t88725 = get(j_47154, NM(1146), SITE(57210)); if (t88725.none()) goto L88723; get(t88725, NM(532), SITE(57211)); }); L88723: t88724; })}; invoke(t88721, NM(84), SITE(57212), t88722, uint32_t(1)); }); }))));
}
// function 176587
Value w6004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47227 = c.fn->held_()[0];  Value c2_47231 = c[0]; 
return ({ const Value t89019[] = {s2_47227, c2_47231}; call(G.ready6_5868, undefined, t89019, uint32_t(2)); });
}
// floor9 177312
Value f6016(Value c2_47279, double h4_47280, Value p2_47268, double x02_47262, double y02_47263, double W9_47260) { if (missing(h4_47280)) h4_47280 = 0.062; 
return ({ const Value t89249 = p2_47268; ({ const Value t89250[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(h4_47280), c2_47279, Value(0.0)}; invoke(t89249, NM(61), SITE(57649), t89250, uint32_t(6)); }); });
}
// function 177706
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47477 = c[0]; 
return ({ const Value t89608[] = {p2_47477}; call(G.bench_2461, undefined, t89608, uint32_t(1)); });
}
// still9 178886
Value f6155(Value x_47809, Value V5_47810, Value P15_47811, Value s2_47812) { Globals& G = *now_; 
const Value t90235 = V5_47810; needObject(t90235); Value k_47813 = get(t90235, NM(152), SITE(58263)); Value X_47814 = get(t90235, NM(481), SITE(58264)); Value g_47815 = get(t90235, NM(8), SITE(58265)); Value w_47816 = get(t90235, NM(4), SITE(58266)); Value h4_47817 = get(t90235, NM(140), SITE(58267)); Value B14_47818 = get(V5_47810, NM(456), SITE(58268)); Value p_47819 = ({ const Value t90236[] = {x_47809, k_47813}; construct(G.Pen2_2429, t90236, uint32_t(2)); }); Value R6_47820 = ({ const Value t90237[] = {Value(29.0)}; call(G.rng3_6115, undefined, t90237, uint32_t(1)); }); double top3_47821 = (num(B14_47818) - (G.HIGH8_6108 * num(k_47813))); double y02_47822 = Jmax(0.0, top3_47821);
Value G23_47823 = undefined;
{ double a2_47828 = ((-0.2) * num(k_47813));
for (; less(Value(a2_47828), w_47816, 0); ) {
{
double b_47829 = ((0.11 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47813)); Value u_47830 = call(R6_47820, undefined, nullptr, uint32_t(0));
(void)({ const Value t90239 = glue({TX(470), Value(double(i32((88.0 + (num(u_47830) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47830) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47830) * 13.0))) | i32(0.0))), TX(22)}); set(x_47809, NM(27), t90239, SITE(58269)); t90239; });
(void)({ const Value t90240 = x_47809; ({ const Value t90241[] = {Value(a2_47828), Value(y02_47822), Value(b_47829), Value((num(B14_47818) - y02_47822))}; invoke(t90240, NM(46), SITE(58270), t90241, uint32_t(4)); }); });
(void)({ const Value t90242 = TX(4264); set(x_47809, NM(27), t90242, SITE(58271)); t90242; });
(void)({ const Value t90243 = x_47809; ({ const Value t90244[] = {Value(({ double t90245 = (a2_47828 + b_47829); (t90245 - Jmax(1.0, (0.008 * num(k_47813)))); })), Value(y02_47822), Value(Jmax(1.0, (0.008 * num(k_47813)))), Value((num(B14_47818) - y02_47822))}; invoke(t90243, NM(46), SITE(58272), t90244, uint32_t(4)); }); });
{ double n3_47831 = 0.0;
for (; (n3_47831 < 3.0); (n3_47831 = (n3_47831 + 1.0))) {
{
double q3_47832 = (y02_47822 + ({ Value t90247 = call(R6_47820, undefined, nullptr, uint32_t(0)); (num(t90247) * (num(B14_47818) - y02_47822)); }));
(void)({ const Value t90248 = TX(4265); set(x_47809, NM(27), t90248, SITE(58273)); t90248; });
(void)({ const Value t90249 = x_47809; invoke(t90249, NM(119), SITE(58274), nullptr, uint32_t(0)); });
(void)({ const Value t90250 = x_47809; ({ const Value t90251[] = {Value(({ double t90252 = a2_47828; (t90252 + (b_47829 * (0.3 + (0.4 * num(call(R6_47820, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47832), Value((0.012 * num(k_47813))), Value((0.02 * num(k_47813))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90250, NM(324), SITE(58275), t90251, uint32_t(7)); }); });
(void)({ const Value t90253 = x_47809; invoke(t90253, NM(204), SITE(58276), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47828 = (a2_47828 + b_47829));
}
} }
(void)(G23_47823 = ({ const Value t90254 = x_47809; ({ const Value t90255[] = {Value(0.0), Value(y02_47822), Value(0.0), B14_47818}; invoke(t90254, NM(301), SITE(58277), t90255, uint32_t(4)); }); }));
(void)({ const Value t90256 = G23_47823; ({ const Value t90257[] = {Value(0.0), TX(4266)}; invoke(t90256, NM(45), SITE(58278), t90257, uint32_t(2)); }); });
(void)({ const Value t90258 = G23_47823; ({ const Value t90259[] = {Value(0.4), TX(4267)}; invoke(t90258, NM(45), SITE(58279), t90259, uint32_t(2)); }); });
(void)({ const Value t90260 = G23_47823; ({ const Value t90261[] = {Value(1.0), TX(4268)}; invoke(t90260, NM(45), SITE(58280), t90261, uint32_t(2)); }); });
(void)({ const Value t90262 = G23_47823; set(x_47809, NM(27), t90262, SITE(58281)); t90262; });
(void)({ const Value t90263 = x_47809; ({ const Value t90264[] = {Value(0.0), Value(y02_47822), w_47816, Value((num(B14_47818) - y02_47822))}; invoke(t90263, NM(46), SITE(58282), t90264, uint32_t(4)); }); });
(void)({ const Value t90265 = p_47819; ({ const Value t90266[] = {Value(0.0), B14_47818, Value(function(w6156, "", 1, {w_47816, k_47813}, 2))}; invoke(t90265, NM(81), SITE(58283), t90266, uint32_t(3)); }); });
if ((top3_47821 > 0.0)) {
{
(void)({ const Value t90267 = TX(4269); set(x_47809, NM(27), t90267, SITE(58284)); t90267; });
(void)({ const Value t90268 = x_47809; ({ const Value t90269[] = {Value(0.0), Value(0.0), w_47816, Value(top3_47821)}; invoke(t90268, NM(46), SITE(58285), t90269, uint32_t(4)); }); });
(void)({ const Value t90270 = p_47819; ({ const Value t90271[] = {Value(0.0), Value(top3_47821), Value(function(w6157, "", 1, {w_47816, k_47813, Value(top3_47821), X_47814, P15_47811}, 2))}; invoke(t90270, NM(81), SITE(58286), t90271, uint32_t(3)); }); });
if ((top3_47821 > (0.55 * num(k_47813)))) {
(void)({ const Value t90272 = p_47819; ({ const Value t90273[] = {({ const Value t90274[] = {Value((num(get(P15_47811, NM(186), SITE(58287))) - 1.9))}; call(X_47814, undefined, t90274, uint32_t(1)); }), Value((top3_47821 - (0.15 * num(k_47813)))), Value(function(w6158, "", 1, {}, 2))}; invoke(t90272, NM(81), SITE(58288), t90273, uint32_t(3)); }); });
}
}
}
(void)({ const Value t90275 = p_47819; ({ const Value t90276[] = {Value(0.0), Value(top3_47821), Value(function(w6159, "", 1, {w_47816, k_47813, X_47814, P15_47811}, 2))}; invoke(t90275, NM(81), SITE(58289), t90276, uint32_t(3)); }); });
(void)({ const Value t90277 = p_47819; ({ const Value t90278[] = {Value(0.0), Value((num(g_47815) - (G.BEAM2_6113 * num(k_47813)))), Value(function(w6160, "", 1, {w_47816, k_47813, X_47814, P15_47811}, 2))}; invoke(t90277, NM(81), SITE(58290), t90278, uint32_t(3)); }); });
(void)(G23_47823 = ({ const Value t90279 = x_47809; ({ const Value t90280[] = {Value(0.0), B14_47818, Value(0.0), g_47815}; invoke(t90279, NM(301), SITE(58291), t90280, uint32_t(4)); }); }));
(void)({ const Value t90281 = G23_47823; ({ const Value t90282[] = {Value(0.0), TX(4270)}; invoke(t90281, NM(45), SITE(58292), t90282, uint32_t(2)); }); });
(void)({ const Value t90283 = G23_47823; ({ const Value t90284[] = {Value(1.0), TX(4271)}; invoke(t90283, NM(45), SITE(58293), t90284, uint32_t(2)); }); });
(void)({ const Value t90285 = G23_47823; set(x_47809, NM(27), t90285, SITE(58294)); t90285; });
(void)({ const Value t90286 = x_47809; ({ const Value t90287[] = {Value(0.0), B14_47818, w_47816, Value((num(g_47815) - num(B14_47818)))}; invoke(t90286, NM(46), SITE(58295), t90287, uint32_t(4)); }); });
{ double r4_47845 = 0.0;
for (; (r4_47845 < 4.0); (r4_47845 = (r4_47845 + 1.0))) {
{ double a2_47846 = 0.0;
for (; less(Value(a2_47846), w_47816, 0); (void)(a2_47846 = ({ double t90289 = a2_47846; (t90289 + (0.16 * num(k_47813))); }))) {
{
(void)({ const Value t90291 = glue({TX(218), (less(call(R6_47820, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4272) : TX(4273)), TX(1), Value((0.08 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47809, NM(27), t90291, SITE(58296)); t90291; });
(void)({ const Value t90292 = x_47809; ({ const Value t90293[] = {Value((({ double t90294 = a2_47846; (t90294 + (truthy(double(i32(r4_47845) & i32(1.0))) ? (0.08 * num(k_47813)) : 0.0)); }) + 0.5)), add(add(B14_47818, Value((({ double t90295 = r4_47845; (t90295 * (num(g_47815) - num(B14_47818))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47813)) - 1.0)), Value((((num(g_47815) - num(B14_47818)) / 4.0) - 1.0))}; invoke(t90292, NM(46), SITE(58297), t90293, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t90296 = TX(4274); set(x_47809, NM(27), t90296, SITE(58298)); t90296; });
for (Walk t90297(listed({listed({add(get(P15_47811, NM(186), SITE(58299)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47811, NM(186), SITE(58300))) - 0.9)), Value(0.18)})})); t90297.next();) { const Value t90298 = listOf(t90297.now()); Value a2_47847 = element(t90298, 0.0); Value r4_47848 = element(t90298, 1.0);
{
(void)({ const Value t90299 = x_47809; invoke(t90299, NM(119), SITE(58301), nullptr, uint32_t(0)); });
(void)({ const Value t90300 = x_47809; ({ const Value t90301[] = {({ const Value t90302[] = {a2_47847}; call(X_47814, undefined, t90302, uint32_t(1)); }), Value((num(g_47815) - (0.17 * num(k_47813)))), Value((num(r4_47848) * num(k_47813))), Value((0.05 * num(k_47813))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90300, NM(324), SITE(58302), t90301, uint32_t(7)); }); });
(void)({ const Value t90303 = x_47809; invoke(t90303, NM(204), SITE(58303), nullptr, uint32_t(0)); });
}
}
(void)(G23_47823 = ({ const Value t90304 = x_47809; ({ const Value t90305[] = {Value(0.0), g_47815, Value(0.0), h4_47817}; invoke(t90304, NM(301), SITE(58304), t90305, uint32_t(4)); }); }));
(void)({ const Value t90306 = G23_47823; ({ const Value t90307[] = {Value(0.0), TX(4275)}; invoke(t90306, NM(45), SITE(58305), t90307, uint32_t(2)); }); });
(void)({ const Value t90308 = G23_47823; ({ const Value t90309[] = {Value(1.0), TX(4276)}; invoke(t90308, NM(45), SITE(58306), t90309, uint32_t(2)); }); });
(void)({ const Value t90310 = G23_47823; set(x_47809, NM(27), t90310, SITE(58307)); t90310; });
(void)({ const Value t90311 = x_47809; ({ const Value t90312[] = {Value(0.0), g_47815, w_47816, Value((num(h4_47817) - num(g_47815)))}; invoke(t90311, NM(46), SITE(58308), t90312, uint32_t(4)); }); });
{ double n3_47849 = double(i32(((num(w_47816) * (num(h4_47817) - num(g_47815))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t90314 = n3_47849; n3_47849 = (t90314 - 1.0); t90314; })); ) {
{
(void)({ const Value t90316 = ({ Value t90315 = listed({TX(4171), TX(4172), TX(4173)}); element(t90315, Jmod(n3_47849, 3.0)); }); set(x_47809, NM(27), t90316, SITE(58309)); t90316; });
double r4_47850 = (0.6 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t90317 = x_47809; ({ const Value t90318[] = {Value((num(call(R6_47820, undefined, nullptr, uint32_t(0))) * num(w_47816))), ({ Value t90320 = add(g_47815, Value((0.12 * num(k_47813)))); add(t90320, Value(({ Value t90319 = call(R6_47820, undefined, nullptr, uint32_t(0)); (num(t90319) * (num(h4_47817) - num(g_47815))); }))); }), Value((r4_47850 * 1.7)), Value(r4_47850)}; invoke(t90317, NM(46), SITE(58310), t90318, uint32_t(4)); }); });
}
} }
{ double a2_47851 = 0.0;
for (; less(Value(a2_47851), w_47816, 0); (void)(a2_47851 = ({ double t90321 = a2_47851; (t90321 + (0.085 * num(k_47813))); }))) {
{
Value u_47852 = call(R6_47820, undefined, nullptr, uint32_t(0));
(void)({ const Value t90323 = glue({TX(470), Value(double(i32((104.0 + (num(u_47852) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47852) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47852) * 14.0))) | i32(0.0))), TX(22)}); set(x_47809, NM(27), t90323, SITE(58311)); t90323; });
(void)({ const Value t90324 = x_47809; ({ const Value t90325[] = {Value((a2_47851 + 0.5)), g_47815, Value(((0.085 * num(k_47813)) - 1.0)), Value((0.11 * num(k_47813)))}; invoke(t90324, NM(46), SITE(58312), t90325, uint32_t(4)); }); });
}
} }
(void)({ const Value t90326 = TX(4277); set(x_47809, NM(27), t90326, SITE(58313)); t90326; });
(void)({ const Value t90327 = x_47809; ({ const Value t90328[] = {Value(0.0), g_47815, w_47816, Value(1.0)}; invoke(t90327, NM(46), SITE(58314), t90328, uint32_t(4)); }); });

(void)({ Value t90329 = add(get(P15_47811, NM(61), SITE(58315)), Value(1.0)); f6161(t90329, 0.36, Value(function(w6163, "", 1, {}, 2)), 0.2, MISSING, p_47819, X_47814, g_47815, k_47813); });
(void)({ double t90330 = (num(get(P15_47811, NM(117), SITE(58316))) - 1.1); f6161(Value(t90330), 0.4, Value(function(w6165, "", 1, {}, 2)), 0.2, 1.2, p_47819, X_47814, g_47815, k_47813); });
(void)({ const Value t90331[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.burrow_6138, undefined, t90331, uint32_t(4)); });

(void)f6167(TX(4252), Value(function(w6168, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4253), Value(function(w6169, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4254), Value(function(w6171, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4255), Value(function(w6172, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4256), Value(function(w6174, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(1075), Value(function(w6175, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4251), Value(function(w6177, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4261), Value(function(w6180, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
Value q2_47827 = f6166(TX(4257), P15_47811);
(void)({ const Value t90332 = p_47819; ({ const Value t90333[] = {({ const Value t90334[] = {add(get(q2_47827, NM(7), SITE(58317)), Value(0.21))}; call(X_47814, undefined, t90334, uint32_t(1)); }), B14_47818, Value(function(w6183, "", 1, {}, 2))}; invoke(t90332, NM(81), SITE(58318), t90333, uint32_t(3)); }); });
(void)f6167(TX(4259), Value(function(w6184, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4260), Value(function(w6185, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4263), Value(function(w6186, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4262), Value(function(w6187, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
if (truthy(({ const Value t90335 = get(s2_47812, NM(294), SITE(58319)); !truthy(t90335) ? t90335 : f6166(TX(4259), P15_47811); }))) {
(void)({ const Value t90336 = p_47819; ({ const Value t90337[] = {({ const Value t90338[] = {add(get(f6166(TX(4259), P15_47811), NM(7), SITE(58320)), Value(1.06))}; call(X_47814, undefined, t90338, uint32_t(1)); }), Value((num(B14_47818) - (0.03 * num(k_47813)))), Value(function(w6188, "", 1, {}, 2))}; invoke(t90336, NM(81), SITE(58321), t90337, uint32_t(3)); }); });
}
if (!truthy(get(P15_47811, NM(898), SITE(58322)))) {
(void)({ const Value t90339[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.parked_6139, undefined, t90339, uint32_t(4)); });
}
(void)({ const Value t90340[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.cups_6137, undefined, t90340, uint32_t(4)); });
return undefined;
}
Value w6155(const Call& c) { (void)c;  return Value(f6155(c[0], c[1], c[2], c[3])); }
// bury 178978
Value f6161(Value m3_47853, double y_47854, Value f3_47855, double rot_47856, double sc_47857, Value p_47819, Value X_47814, Value g_47815, Value k_47813) { if (missing(rot_47856)) rot_47856 = 0.0; if (missing(sc_47857)) sc_47857 = 1.0; 
return ({ const Value t90381 = p_47819; ({ const Value t90382[] = {({ const Value t90383[] = {m3_47853}; call(X_47814, undefined, t90383, uint32_t(1)); }), add(g_47815, Value((y_47854 * num(k_47813)))), Value(function(w6162, "", 1, {f3_47855, Value(rot_47856), Value(sc_47857)}, 2))}; invoke(t90381, NM(81), SITE(58343), t90382, uint32_t(3)); }); });
}
// function 179087
Value w6182(const Call& c) { (void)c;     Value p3_47909 = c[0]; 
(void)({ const Value t90556 = p3_47909; ({ const Value t90557[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4355), Value(1.0), Value(0.008)}; invoke(t90556, NM(61), SITE(58425), t90557, uint32_t(7)); }); });
(void)({ const Value t90558 = p3_47909; ({ const Value t90559[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t90558, NM(61), SITE(58426), t90559, uint32_t(7)); }); });
(void)({ const Value t90560 = p3_47909; ({ const Value t90561[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4354)}; invoke(t90560, NM(61), SITE(58427), t90561, uint32_t(5)); }); });
return undefined;
}
// function 180039
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48200 = c[0]; 
for (Walk t91393(listed({Value(0.04), Value(2.12)})); t91393.next();) { Value a2_48201 = t91393.now();
(void)({ const Value t91394 = p2_48200; ({ const Value t91395[] = {a2_48201, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91396[] = {TX(1867)}; call(dim15_48099, undefined, t91396, uint32_t(1)); })}; invoke(t91394, NM(61), SITE(58851), t91395, uint32_t(5)); }); });
}
(void)({ const Value t91397 = p2_48200; ({ const Value t91398[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91399[] = {TX(4470)}; call(dim15_48099, undefined, t91399, uint32_t(1)); })}; invoke(t91397, NM(124), SITE(58852), t91398, uint32_t(2)); }); });
{ double a2_48202 = (-0.1);
for (; (a2_48202 < 2.2); (void)(a2_48202 = (a2_48202 + 0.3))) {
(void)({ const Value t91401 = p2_48200; ({ const Value t91402[] = {listed({listed({Value(a2_48202), Value(1.98)}), listed({Value((a2_48202 + 0.3)), Value(1.98)}), listed({Value((a2_48202 + 0.15)), Value(1.84)})}), ({ const Value t91403[] = {TX(4470)}; call(dim15_48099, undefined, t91403, uint32_t(1)); }), G.INK12_6171, Value(0.008)}; invoke(t91401, NM(124), SITE(58853), t91402, uint32_t(4)); }); });
} }
(void)({ const Value t91404 = p2_48200; ({ const Value t91405[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91406[] = {TX(4471)}; call(dim15_48099, undefined, t91406, uint32_t(1)); })}; invoke(t91404, NM(61), SITE(58854), t91405, uint32_t(5)); }); });
for (Walk t91407(listed({Value(0.45), Value(1.6)})); t91407.next();) { Value a2_48203 = t91407.now();
(void)({ const Value t91408 = p2_48200; ({ const Value t91409[] = {listed({listed({a2_48203, Value(0.0)}), listed({a2_48203, Value(0.72)})}), ({ const Value t91410[] = {TX(1843)}; call(dim15_48099, undefined, t91410, uint32_t(1)); }), Value(0.03)}; invoke(t91408, NM(117), SITE(58855), t91409, uint32_t(3)); }); });
}
(void)({ const Value t91411 = p2_48200; ({ const Value t91412[] = {Value(1.2), Value(0.77), Value(function(w6264, "", 1, {}, 2))}; invoke(t91411, NM(638), SITE(58856), t91412, uint32_t(3)); }); });
(void)({ const Value t91413 = p2_48200; ({ const Value t91414[] = {Value(0.8), Value(0.77), Value(function(w6265, "", 1, {}, 2))}; invoke(t91413, NM(638), SITE(58857), t91414, uint32_t(3)); }); });
(void)({ const Value t91415 = p2_48200; ({ const Value t91416[] = {Value(1.75), Value(0.31), Value(function(w6266, "", 1, {dim15_48099}, 2))}; invoke(t91415, NM(638), SITE(58858), t91416, uint32_t(3)); }); });
return undefined;
}
// function 180732
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48326 = c[0]; 
if (truthy(({ const Value t91872[] = {H7_48258, TX(2021)}; call(G.has9_6206, undefined, t91872, uint32_t(2)); }))) {
{
(void)({ const Value t91873[] = {p2_48326}; call(G.bench_2461, undefined, t91873, uint32_t(1)); });
if (!truthy(({ const Value t91874[] = {H7_48258, TX(4497)}; call(G.has9_6206, undefined, t91874, uint32_t(2)); }))) {
(void)({ const Value t91875[] = {p2_48326}; call(G.under10_6211, undefined, t91875, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91876[] = {p2_48326}; call(G.trestle_6210, undefined, t91876, uint32_t(1)); });
}
return undefined;
}
// shedBlown 181871
Value w6384(const Call& c) { Globals& G = *now_; (void)c;     const Value t92472 = c[0]; needObject(t92472); Value P15_48521 = get(t92472, NM(892), SITE(59407)); 
Value X_48522 = add(get(P15_48521, NM(186), SITE(59408)), Value(0.05)); Value r4_48523 = ({ const Value t92473[] = {TX(3052), add(X_48522, Value(1.15))}; construct(G.Way2_6083, t92473, uint32_t(2)); }); Value y_48524 = ({ const Value t92474[] = {TX(3155), Value((num(X_48522) - 2.3))}; construct(G.Way2_6083, t92474, uint32_t(2)); });
(void)({ const Value t92485 = ({ const Value t92483 = ({ const Value t92481 = ({ const Value t92479 = ({ const Value t92477 = ({ const Value t92475 = r4_48523; ({ const Value t92476[] = {Value((-1.0))}; invoke(t92475, NM(169), SITE(59409), t92476, uint32_t(1)); }); }); ({ const Value t92478[] = {TX(1213), Value(3.0)}; invoke(t92477, NM(1140), SITE(59410), t92478, uint32_t(2)); }); }); ({ const Value t92480[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92479, NM(1140), SITE(59411), t92480, uint32_t(3)); }); }); ({ const Value t92482[] = {TX(1379), Value(9.0)}; invoke(t92481, NM(1140), SITE(59412), t92482, uint32_t(2)); }); }); ({ const Value t92484[] = {TX(1241), Value(40.0)}; invoke(t92483, NM(1140), SITE(59413), t92484, uint32_t(2)); }); }); invoke(t92485, NM(101), SITE(59414), nullptr, uint32_t(0)); });
(void)({ const Value t92496 = ({ const Value t92494 = ({ const Value t92492 = ({ const Value t92490 = ({ const Value t92488 = ({ const Value t92486 = y_48524; ({ const Value t92487[] = {Value((num(X_48522) - 1.2)), Value(0.9)}; invoke(t92486, NM(1136), SITE(59415), t92487, uint32_t(2)); }); }); ({ const Value t92489[] = {Value(1.0)}; invoke(t92488, NM(169), SITE(59416), t92489, uint32_t(1)); }); }); ({ const Value t92491[] = {TX(509), Value(4.0)}; invoke(t92490, NM(1140), SITE(59417), t92491, uint32_t(2)); }); }); ({ const Value t92493[] = {TX(1238), Value(1.4)}; invoke(t92492, NM(1140), SITE(59418), t92493, uint32_t(2)); }); }); ({ const Value t92495[] = {TX(4670), Value(40.0)}; invoke(t92494, NM(1140), SITE(59419), t92495, uint32_t(2)); }); }); invoke(t92496, NM(101), SITE(59420), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6385, "view", 1, {X_48522}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4673)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6386, "at", 1, {r4_48523, y_48524, X_48522}, 0))});
}
// function 181880
Value w6387(const Call& c) { (void)c;   const Value X_48522 = c.fn->held_()[0];  Value p_48529 = c[0]; 
return ({ const Value t92520 = p_48529; ({ const Value t92521[] = {X_48522, Value(0.19), Value(function(w6388, "", 1, {}, 2))}; invoke(t92520, NM(638), SITE(59424), t92521, uint32_t(3)); }); });
}
// fx 182255
Value w6497(const Call& c) { (void)c;   const double hit3_48841 = num(c.fn->held_()[0]); const Value t_48849 = c.fn->held_()[1];  Value x__48862 = c[0]; Value V5_48863 = c[1]; 
{ double n3_48864 = 0.0;
for (; (n3_48864 < 10.0); (n3_48864 = (n3_48864 + 1.0))) {
{
double s2_48865 = ((n3_48864 / 10.0) * hit3_48841); double u_48866 = ((num(t_48849) - s2_48865) / 1.7);
if (((u_48866 > 0.0) && (u_48866 < 1.0))) {
(void)({ Value t93062 = ({ const Value t93059 = V5_48863; ({ const Value t93060[] = {Value((f6488(Value(s2_48865), hit3_48841) + 0.2))}; invoke(t93059, NM(481), SITE(59839), t93060, uint32_t(1)); }); }); double t93063 = ({ Value t93061 = get(V5_48863, NM(8), SITE(59840)); (num(t93061) - ((0.15 + (u_48866 * 0.6)) * num(get(V5_48863, NM(152), SITE(59841))))); }); double t93064 = ((0.2 + (u_48866 * 0.5)) * num(get(V5_48863, NM(152), SITE(59842)))); Value t93065 = listed({Value(206.0), Value(184.0), Value(138.0)}); f417(x__48862, t93062, Value(t93063), t93064, t93065, Value((0.55 * (1.0 - u_48866))), Value(n3_48864)); });
}
}
} }
return undefined;
}
// function 182768
Value w6599(const Call& c) { (void)c;   const Value X_49278 = c.fn->held_()[0]; const double F6_49276 = num(c.fn->held_()[1]); const Value y_49286 = c.fn->held_()[2]; const bool engine3_49277 = truthy(c.fn->held_()[3]); const Value G23_49273 = c.fn->held_()[4]; const double down5_49285 = num(c.fn->held_()[5]); const Value show4_49287 = c.fn->held_()[6]; const Value mx_49281 = c.fn->held_()[7]; const double dir_49282 = num(c.fn->held_()[8]); const bool fresh5_49288 = truthy(c.fn->held_()[9]);  Value p_49291 = c[0]; 
(void)({ const Value t93839 = p_49291; ({ const Value t93840[] = {X_49278, Value(F6_49276), Value(function(w6600, "", 1, {y_49286, Value(F6_49276)}, 2))}; invoke(t93839, NM(638), SITE(60316), t93840, uint32_t(3)); }); });
(void)({ const Value t93841 = p_49291; ({ const Value t93842[] = {X_49278, y_49286, Value(function(w6601, "", 1, {Value(engine3_49277), G23_49273, Value(down5_49285)}, 2))}; invoke(t93841, NM(638), SITE(60317), t93842, uint32_t(3)); }); });
if (truthy(show4_49287)) {
(void)({ const Value t93843 = p_49291; ({ const Value t93844[] = {add(mx_49281, Value((dir_49282 * 0.36))), Value((F6_49276 + 1.46)), Value(function(w6603, "", 1, {Value(fresh5_49288)}, 2)), Value(0.0), Value(1.15)}; invoke(t93843, NM(638), SITE(60318), t93844, uint32_t(5)); }); });
}
return undefined;
}
// function 182832
Value w6622(const Call& c) { (void)c;   const bool gas_49346 = truthy(c.fn->held_()[0]);  Value p2_49354 = c[0]; 
if (gas_49346) {
{
(void)({ const Value t93958 = p2_49354; ({ const Value t93959[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93960 = p2_49354; ({ const Value t93961[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1941)}), listed({Value(1.0), TX(4820)})}; invoke(t93960, NM(127), SITE(60368), t93961, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93958, NM(61), SITE(60369), t93959, uint32_t(7)); }); });
(void)({ const Value t93962 = p2_49354; ({ const Value t93963[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4148)}; invoke(t93962, NM(61), SITE(60370), t93963, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93964 = p2_49354; ({ const Value t93965[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1836), Value(1.0), Value(0.015)}; invoke(t93964, NM(61), SITE(60371), t93965, uint32_t(7)); }); });
(void)({ const Value t93966 = p2_49354; ({ const Value t93967[] = {Value(0.03), Value(0.005), Value(0.03), TX(798)}; invoke(t93966, NM(171), SITE(60372), t93967, uint32_t(4)); }); });
(void)({ const Value t93968 = p2_49354; ({ const Value t93969[] = {TX(4822), Value(0.0), TX(4285), Value(0.014)}; invoke(t93968, NM(473), SITE(60373), t93969, uint32_t(4)); }); });
}
}
return undefined;
}
// at 182975
Value w6653(const Call& c) { (void)c;   const Value a2_49474 = c.fn->held_()[0]; const Value c2_49471 = c.fn->held_()[1];  Value t_49477 = c[0]; 
return (less(t_49477, Value(4.0), 0) ? ({ const Value t94168 = a2_49474; ({ const Value t94169[] = {t_49477}; invoke(t94168, NM(81), SITE(60502), t94169, uint32_t(1)); }); }) : (less(t_49477, Value(5.4), 0) ? ({ const Value t94170 = a2_49474; ({ const Value t94171[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49477) - 4.0) / 1.4)))))}; invoke(t94170, NM(81), SITE(60503), t94171, uint32_t(1)); }); }) : made(SHAPE(1147), {made(SHAPE(1148), {Value((less(t_49477, Value(5.6), 1) ? (0.008 * std::sin((num(t_49477) * 66.0))) : 0.0)), Value(less(t_49477, Value(6.2), 1))}), listed({({ Value t94172 = get(c2_49471, NM(425), SITE(60504)); Value t94173 = listed({listed({Value(5.4), add(element(get(a2_49474, NM(545), SITE(60505)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49474, NM(545), SITE(60506)), 0.0), Value(0.3)), TX(1265)})}); f6115(t_49477, t94172, t94173, made(SHAPE(273), {Value((-1.0))})); })}), (less(t_49477, Value(6.0), 1) ? made(SHAPE(929), {Value((num(t_49477) - 6.0))}) : null)})));
}
// function 185255
Value w6679(const Call& c) { (void)c;   const Value L5_49620 = c.fn->held_()[0];  Value q2_49626 = c[0]; 
return Value((({ Value t94445 = element(q2_49626, 0.0); less(t94445, get(L5_49620, NM(321), SITE(60709)), 1); }) && ({ Value t94446 = element(q2_49626, 0.0); less(t94446, get(L5_49620, NM(322), SITE(60710)), 0); })));
}
// function 185500
Value w6703(const Call& c) { (void)c;   const Value P15_49739 = c.fn->held_()[0];  Value p_49763 = c[0]; 
return ({ const Value t94693 = p_49763; ({ const Value t94694[] = {Value((num(get(P15_49739, NM(526), SITE(60909))) - 0.4)), Value(0.02), Value(function(w6704, "", 1, {}, 2))}; invoke(t94693, NM(638), SITE(60910), t94694, uint32_t(3)); }); });
}
// over 191396
Value w6797(const Call& c) { (void)c;   const double held6_50121 = num(c.fn->held_()[0]);  Value p_50131 = c[0]; 
return ({ const Value t95432 = p_50131; ({ const Value t95433[] = {Value((truthy(held6_50121) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95432, NM(470), SITE(61482), t95433, uint32_t(6)); }); });
}
// byPlace 194391
Value f6814(Value list5_50179, Value more8_50180) { Globals& G = *now_; 
Value all6_50181 = Value(array()); Value l_50182 = ({ const Value t95541[] = {list5_50179}; call(G.inPlay_5152, undefined, t95541, uint32_t(1)); });
for (Walk t95542(({ Arr* t95543 = array(2); spread(t95543, list5_50179); spread(t95543, more8_50180); Value{t95543}; })); t95542.next();) { Value c2_50183 = t95542.now();
(void)({ const Value t95544 = c2_50183; put(all6_50181, get(c2_50183, NM(532), SITE(61552)), t95544); t95544; });
}
(void)({ Value t95546 = get(global(NM(2530), SITE(61553)), NM(2531), SITE(61554)); ({ const Value t95545 = Value(function(w6815, "", 0, {l_50182}, 2)); put(all6_50181, t95546, t95545); t95545; }); });
(void)({ const Value t95547 = Value(function(w6816, "", 1, {list5_50179}, 2)); set(all6_50181, NM(208), t95547, SITE(61555)); t95547; });
return all6_50181;
}
// sitIn 197244
Value f6883() { Globals& G = *now_; 
if (!G.shut2_6825) {
return undefined;
}
(void)({ const Value t96594 = G.tour_7129; invoke(t96594, NM(460), SITE(62695), nullptr, uint32_t(0)); });
(void)(G.shut2_6825 = truthy((G.inD_7133 = Value(false))));
(void)({ const Value t96595 = get(G.body2_6784, NM(18), SITE(62696)); ({ const Value t96596[] = {TX(638)}; invoke(t96595, NM(2593), SITE(62697), t96596, uint32_t(1)); }); });
return undefined;
}
// startHeat 197359
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     const Value t96608 = c[0]; needObject(t96608); Value course2_50396 = get(t96608, NM(1831), SITE(62703)); Value t96609 = get(t96608, NM(2181), SITE(62704)); if (t96609.undef()) t96609 = Value(3.0); Value rivals_50397 = t96609; Value t96610 = get(t96608, NM(677), SITE(62705)); if (t96610.undef()) t96610 = get(G.S43_6810, NM(677), SITE(62706)); Value level2_50398 = t96610; Value own9_50399 = get(t96608, NM(2085), SITE(62707)); Value two11_50400 = get(t96608, NM(736), SITE(62708)); 
Value c2_50401 = ({ const Value t96611 = G.COURSES_5325; ({ const Value t96612[] = {Value(function(w6887, "", 1, {course2_50396}, 2))}; invoke(t96611, NM(208), SITE(62709), t96612, uint32_t(1)); }); });
if (!truthy(c2_50401)) {
return Value(false);
}
(void)({ const Value t96613[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96613, uint32_t(1)); });
{
Value no_50404 = ({ const Value t96614[] = {({ const Value t96615[] = {get(G.S43_6810, NM(532), SITE(62710))}; call(G.bodyOf_127, undefined, t96615, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t96614, uint32_t(1)); });
if (truthy(no_50404)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
(void)({ const Value t96616[] = {no_50404, TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t96616, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6829();
(void)f6891();
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
(void)(G.starting_7151 = true);
(void)f6877(TX(3063), undefined);
(void)(G.starting_7151 = false);
if (!truthy(get(G.S43_6810, NM(2558), SITE(62711)))) {
(void)call(G.begin3_8561, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96617 = G.tour_7129; ({ const Value t96618[] = {made(SHAPE(1229), {({ const Value t96619 = G.LANDS2_4153; ({ const Value t96620[] = {Value(function(w6888, "", 1, {c2_50401}, 2))}; invoke(t96619, NM(686), SITE(62712), t96620, uint32_t(1)); }); }), get(c2_50401, NM(516), SITE(62713)), get(c2_50401, NM(516), SITE(62714)), ({ const Value t96622 = ({ Value t96621 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96621, get(c2_50401, NM(1468), SITE(62715))); }); !t96622.none() ? t96622 : ({ 0.0; undefined; }); }), get(c2_50401, NM(2475), SITE(62716)), Value(1.0), Value(1.0)})}; invoke(t96617, NM(2599), SITE(62717), t96618, uint32_t(1)); }); });
(void)({ const Value t96623 = global(NM(50), SITE(62718)); ({ const Value t96624[] = {get(G.tour_7129, NM(76), SITE(62719)), made(SHAPE(1230), {get(c2_50401, NM(633), SITE(62720)), Value(0.0), Value(0.0)})}; invoke(t96623, NM(55), SITE(62721), t96624, uint32_t(2)); }); });
(void)({ Value t96627 = G.tour_7129; ({ const Value t96626 = ({ const Value t96625 = G.tour_7129; invoke(t96625, NM(1148), SITE(62722), nullptr, uint32_t(0)); }); set(t96627, NM(633), t96626, SITE(62723)); t96626; }); });
(void)({ const Value t96628 = null; set(G.tour_7129, NM(1231), t96628, SITE(62724)); t96628; });
(void)({ const Value t96629[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96629, uint32_t(1)); });
(void)({ const Value t96630 = get(G.tour_7129, NM(2475), SITE(62725)); ({ const Value t96631[] = {Value(0.02), made(SHAPE(1231), {get(c2_50401, NM(103), SITE(62726)), Value(0.0), get(G.tour_7129, NM(633), SITE(62727)), Value(1.0), Value(0.0)})}; invoke(t96630, NM(655), SITE(62728), t96631, uint32_t(2)); }); });
Value h4_50402 = ({ const Value t96632[] = {({ Obj* t96633 = object(11); t96633->put(NM(1520), get(G.tour_7129, NM(2600), SITE(62729))); t96633->put(NM(2020), ({ const Value t96634[] = {get(get(G.tour_7129, NM(2475), SITE(62730)), NM(1294), SITE(62731))}; call(G.ground6_5272, undefined, t96634, uint32_t(1)); })); t96633->put(NM(1831), ({ const Value t96635[] = {get(c2_50401, NM(80), SITE(62732)), get(G.tour_7129, NM(515), SITE(62733))}; call(G.courseOf_5326, undefined, t96635, uint32_t(2)); })); t96633->put(NM(515), get(G.tour_7129, NM(515), SITE(62734))); t96633->put(NM(1146), made(SHAPE(1232), {({ const Value t96636[] = {get(G.S43_6810, NM(532), SITE(62735))}; call(G.bodyOf_127, undefined, t96636, uint32_t(1)); }), ({ const Value t96637[] = {get(G.S43_6810, NM(532), SITE(62736))}; call(G.worn_383, undefined, t96637, uint32_t(1)); }), get(get(({ Value t96638 = G.cars5_6788; element(t96638, get(G.S43_6810, NM(532), SITE(62737))); }), NM(1274), SITE(62738)), NM(2529), SITE(62739)), ({ const Value t96639[] = {({ Value t96640 = G.cars5_6788; element(t96640, get(G.S43_6810, NM(532), SITE(62740))); })}; call(G.called_5178, undefined, t96639, uint32_t(1)); }), get(get(get(G.S43_6810, NM(1146), SITE(62741)), NM(2359), SITE(62742)), NM(2070), SITE(62743))})); t96633->put(NM(1516), ({ const Value t96644 = ({ const Value t96642 = ({ const Value t96641[] = {G.cars5_6788}; call(G.inPlay_5152, undefined, t96641, uint32_t(1)); }); ({ const Value t96643[] = {Value(function(w6889, "", 1, {}, 2))}; invoke(t96642, NM(16), SITE(62744), t96643, uint32_t(1)); }); }); ({ const Value t96645[] = {G.hasPace_5285}; invoke(t96644, NM(70), SITE(62745), t96645, uint32_t(1)); }); })); t96633->put(NM(2181), rivals_50397); t96633->put(NM(677), level2_50398); t96633->put(NM(516), Value((1.0 + Jmod(num(({ Value t96647 = ({ const Value t96646 = global(NM(745), SITE(62746)); invoke(t96646, NM(219), SITE(62747), nullptr, uint32_t(0)); }); add(t96647, Value(((G.heats_7152 = (G.heats_7152 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96633, (truthy(own9_50399) ? made(SHAPE(1233), {get(own9_50399, NM(2601), SITE(62748)), get(own9_50399, NM(516), SITE(62749)), made(SHAPE(1232), {({ const Value t96648[] = {get(G.S43_6810, NM(532), SITE(62750))}; call(G.bodyOf_127, undefined, t96648, uint32_t(1)); }), ({ const Value t96649[] = {get(G.S43_6810, NM(532), SITE(62751))}; call(G.worn_383, undefined, t96649, uint32_t(1)); }), get(own9_50399, NM(2011), SITE(62752)), get(own9_50399, NM(91), SITE(62753)), get(own9_50399, NM(449), SITE(62754))})}) : Value(object()))); copyInto(t96633, ({ const Value t96650 = two11_50400; truthy(t96650) ? t96650 : Value(object()); })); Value{t96633}; })}; construct(G.Heat2_5697, t96632, uint32_t(1)); });
if (truthy(own9_50399)) {
{
(void)({ const Value t96651 = made(SHAPE(1234), {get(own9_50399, NM(183), SITE(62755))}); set(h4_50402, NM(2085), t96651, SITE(62756)); t96651; });
(void)({ const Value t96652 = get(own9_50399, NM(1000), SITE(62757)); ({ const Value t96653[] = {Value(function(w6890, "", 2, {h4_50402}, 2))}; invoke(t96652, NM(21), SITE(62758), t96653, uint32_t(1)); }); });
}
}
(void)({ const Value t96654 = global(NM(50), SITE(62759)); ({ const Value t96655[] = {h4_50402, made(SHAPE(1235), {made(SHAPE(1236), {course2_50396, (truthy(two11_50400) ? get(G.pick6_7139, NM(2181), SITE(62760)) : rivals_50397), (truthy(two11_50400) ? get(G.S43_6810, NM(677), SITE(62761)) : level2_50398)}), Value(0.0), get(get(h4_50402, NM(1145), SITE(62762)), NM(103), SITE(62763)), Value(false), Value(false)})}; invoke(t96654, NM(55), SITE(62764), t96655, uint32_t(2)); }); });
(void)({ const bool t96656 = true; set(get(h4_50402, NM(219), SITE(62765)), NM(1576), Value(t96656), SITE(62766)); t96656; });
(void)({ const Value t96657 = get(G.S43_6810, NM(532), SITE(62767)); set(h4_50402, NM(818), t96657, SITE(62768)); t96657; });
(void)({ Value t96659 = G.tour_7129; ({ const Value t96658 = get(get(h4_50402, NM(1145), SITE(62769)), NM(103), SITE(62770)); set(t96659, NM(1912), t96658, SITE(62771)); t96658; }); });
(void)({ const double t96660 = 0.0; set(G.tour_7129, NM(2603), Value(t96660), SITE(62772)); t96660; });
(void)({ const Value t96661 = h4_50402; set(G.tour_7129, NM(2540), t96661, SITE(62773)); t96661; });
(void)({ Value t96663 = G.news_7153; ({ const Value t96662 = construct(G.News_5495, nullptr, uint32_t(0)); set(t96663, NM(219), t96662, SITE(62774)); t96662; }); });
(void)({ const double t96664 = 0.0; set(G.trip3_7216, NM(13), Value(t96664), SITE(62775)); t96664; });
(void)({ const Value t96665 = get(G.body2_6784, NM(18), SITE(62776)); ({ const Value t96666[] = {TX(5201)}; invoke(t96665, NM(307), SITE(62777), t96666, uint32_t(1)); }); });
if (truthy(({ const Value t96671 = ({ const Value t96667 = get(G.tour_7129, NM(1771), SITE(62778)); truthy(t96667) ? t96667 : get(G.tour_7129, NM(2604), SITE(62779)); }); truthy(t96671) ? t96671 : ({ Value t96669; t96669 = ({ const Value t96670 = get(G.tour_7129, NM(1603), SITE(62780)); if (t96670.none()) goto L96668; get(t96670, NM(2373), SITE(62781)); }); L96668: t96669; }); }))) {
(void)({ const Value t96672 = G.tour_7129; invoke(t96672, NM(2605), SITE(62782), nullptr, uint32_t(0)); });
}
(void)({ const Value t96673 = G.wipers_6940; invoke(t96673, NM(478), SITE(62783), nullptr, uint32_t(0)); });
(void)({ const Value t96674 = G.host4_6791; ({ const Value t96675[] = {TX(5102)}; invoke(t96674, NM(2539), SITE(62784), t96675, uint32_t(1)); }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(62785)))) {
(void)({ const Value t96676 = G.host4_6791; ({ const Value t96677[] = {TX(3519)}; invoke(t96676, NM(2539), SITE(62786), t96677, uint32_t(1)); }); });
}
(void)({ const Value t96678 = G.host4_6791; ({ const Value t96679[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ const Value t96680[] = {c2_50401}; call(G.fuelTo_7150, undefined, t96680, uint32_t(1)); })})}; invoke(t96678, NM(2539), SITE(62787), t96679, uint32_t(2)); }); });
if (!less(get(get(G.host4_6791, NM(219), SITE(62788)), NM(2543), SITE(62789)), Value(0.0), 1)) {
(void)({ const Value t96681 = G.host4_6791; ({ const Value t96682[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96681, NM(2539), SITE(62790), t96682, uint32_t(2)); }); });
}
(void)({ const bool t96683 = true; set(G.host4_6791, NM(2606), Value(t96683), SITE(62791)); t96683; });
(void)({ const double t96684 = 0.0; set(G.tour_7129, NM(1823), Value(t96684), SITE(62792)); t96684; });
(void)f6873();
return Value(true);
}
// band 722
Value w7029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98661 = ({ const Value t98659 = ({ const bool t98658 = (equal(get(G.HUD_71, NM(474), SITE(64961)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64962)), Value(2.0))); !t98658 ? Value(t98658) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98659) ? t98659 : get(G.upright_67, NM(2579), SITE(64963)); }); !truthy(t98661) ? t98661 : ({ const Value t98660 = get(G.HUD_71, NM(800), SITE(64964)); truthy(t98660) ? t98660 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// function 1330
Value w7133(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51297 = num(c.fn->held_()[0]); const Value w_51292 = c.fn->held_()[1]; const bool two11_51294 = truthy(c.fn->held_()[2]); const Value h4_51293 = c.fn->held_()[3];  Value q2_51305 = c[0]; 
(void)({ const Value t99702 = get(G.C_30, NM(49), SITE(65871)); set(q2_51305, NM(27), t99702, SITE(65872)); t99702; });
(void)({ const Value t99703 = q2_51305; ({ const Value t99704[] = {Value(0.0), Value(base11_51297), w_51292, Value(1.0)}; invoke(t99703, NM(46), SITE(65873), t99704, uint32_t(4)); }); });
Value marks5_51306 = (two11_51294 ? listed({listed({Value(0.0), TX(3003)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3003)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51294) {
(void)({ const Value t99705 = listed({TX(5475), TX(5476), TX(2824), TX(4241)}); ({ const Value t99706[] = {Value(function(w7134, "", 2, {q2_51305, w_51292, h4_51293}, 2))}; invoke(t99705, NM(21), SITE(65874), t99706, uint32_t(1)); }); });
}
for (Walk t99707(marks5_51306); t99707.next();) { const Value t99708 = listOf(t99707.now()); Value f3_51309 = element(t99708, 0.0); Value n4_51310 = element(t99708, 1.0);
{
(void)({ const Value t99709 = TX(357); set(q2_51305, NM(27), t99709, SITE(65875)); t99709; });
if (truthy(({ const Value t99710 = f3_51309; !truthy(t99710) ? t99710 : Value(less(f3_51309, Value(1.0), 0)); }))) {
(void)({ const Value t99711 = q2_51305; ({ const Value t99712[] = {Value((num(w_51292) * num(f3_51309))), Value(0.0), Value(1.0), Value(base11_51297)}; invoke(t99711, NM(46), SITE(65876), t99712, uint32_t(4)); }); });
}
(void)({ const Value t99713[] = {q2_51305, n4_51310, ({ const Value t99714[] = {Value(({ double t99715 = (num(f3_51309) * num(w_51292)); (t99715 + (truthy(f3_51309) ? 0.0 : 0.0)); })), Value(0.0), w_51292}; call(G.clamp_34, undefined, t99714, uint32_t(3)); }), Value((num(h4_51293) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65877)), (equal(f3_51309, Value(0.0)) ? TX(13) : (equal(f3_51309, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99713, uint32_t(7)); });
}
}
return undefined;
}
// X 1454
double f7156(double v_51393, double vmax_51386, Value w_51380) { 
return ((v_51393 / vmax_51386) * num(w_51380));
}
// Y 1454
double f7157(Value r4_51394, Value h4_51381, double foot8_51383, Value red_51384) { 
return ({ double t99864 = (num(h4_51381) - foot8_51383); (t99864 - ({ double t99863 = (num(r4_51394) / (num(red_51384) * 1.08)); (t99863 * ((num(h4_51381) - foot8_51383) - 6.0)); })); });
}
// pick7 1536
Value f7169(Value e_51487, Value t_51488, double n3_51473, Value skip_51469, Value from4_51472) { 
Value l2_51489 = Value(array());
{ double i_51490 = 0.0;
for (; (i_51490 <= n3_51473); (i_51490 = (i_51490 + 1.0))) {
if (((!truthy(({ const Value t99950 = skip_51469; !truthy(t99950) ? t99950 : Value((i_51490 == n3_51473)); })) && less(Value((i_51490 * 10.0)), from4_51472, 3)) && (less(Value((i_51490 * 10.0)), t_51488, 2) ? (Jmod(((i_51490 * 10.0) - num(from4_51472)), num(e_51487)) == 0.0) : (({ double t99951 = ((i_51490 * 10.0) - num(t_51488)); Jmod(t99951, (2.0 * num(e_51487))); }) == 0.0)))) {
(void)({ const Value t99952 = l2_51489; ({ const Value t99953[] = {Value(i_51490)}; invoke(t99952, NM(2), SITE(66082), t99953, uint32_t(1)); }); });
}
} }
return l2_51489;
}
// max 2282
Value w7225(const Call& c) { (void)c;      
return Value(6000.0);
}
// doomOf 4313
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52757 = c[0]; 
return ({ const Value t103249 = ({ const Value t103247 = ({ const Value t103245 = global(NM(50), SITE(67999)); ({ const Value t103246[] = {G.DOOMED_131}; invoke(t103245, NM(112), SITE(68000), t103246, uint32_t(1)); }); }); ({ const Value t103248[] = {Value(function(w7356, "", 1, {place9_52757}, 2))}; invoke(t103247, NM(208), SITE(68001), t103248, uint32_t(1)); }); }); truthy(t103249) ? t103249 : TX(2); });
}
// rect 4639
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53000 = c[0]; Value t_53001 = c[1]; Value w_53002 = c[2]; Value h4_53003 = c[3]; Value c2_53004 = c[4]; 
(void)({ const Value t103618 = c2_53004; set(get(self, NM(7), SITE(68246)), NM(27), t103618, SITE(68247)); t103618; });
(void)({ const Value t103619 = get(self, NM(7), SITE(68248)); ({ const Value t103620[] = {l_53000, t_53001, w_53002, h4_53003}; invoke(t103619, NM(46), SITE(68249), t103620, uint32_t(4)); }); });
return undefined;
}
// back 5952
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_53667 = c[0]; Value S44_53668 = c[1]; 
(void)({ const Value t105560 = p_53667; ({ const Value t105561[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105560, NM(509), SITE(69499), t105561, uint32_t(5)); }); });
(void)({ const Value t105562 = p_53667; ({ const Value t105563[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105562, NM(509), SITE(69500), t105563, uint32_t(3)); }); });
(void)({ const Value t105564 = p_53667; ({ const Value t105565[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105564, NM(349), SITE(69501), t105565, uint32_t(4)); }); });
(void)({ const Value t105566 = p_53667; ({ const Value t105567[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105566, NM(930), SITE(69502), t105567, uint32_t(5)); }); });
(void)({ const Value t105568 = p_53667; ({ const Value t105569[] = {S44_53668, Value(85.0), made(SHAPE(1343), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105568, NM(2748), SITE(69503), t105569, uint32_t(3)); }); });
(void)({ const Value t105570 = p_53667; ({ const Value t105571[] = {S44_53668, get(S44_53668, NM(24), SITE(69504)), get(S44_53668, NM(130), SITE(69505)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105570, NM(1121), SITE(69506), t105571, uint32_t(6)); }); });
(void)({ const Value t105572 = p_53667; ({ const Value t105573[] = {S44_53668, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1298), {({ Obj* t105574 = object(2); copyInto(t105574, G.SANS_166); t105574->put(NM(174), Value(0.14)); Value{t105574}; }), TX(6450)})}; invoke(t105572, NM(2749), SITE(69507), t105573, uint32_t(5)); }); });
(void)({ const Value t105575 = p_53667; ({ const Value t105576[] = {add(TX(5584), get(S44_53668, NM(2750), SITE(69508))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105575, NM(440), SITE(69509), t105576, uint32_t(5)); }); });
for (Walk t105577(listed({listed({Value(55.0), TX(1391)}), listed({Value(105.0), TX(1830)})})); t105577.next();) { const Value t105578 = listOf(t105577.now()); Value px3_53669 = element(t105578, 0.0); Value a2_53670 = element(t105578, 1.0);
{
double y_53671 = (equal(px3_53669, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53672 = 24.0;
(void)({ const Value t105579 = p_53667; ({ const Value t105580[] = {px3_53669, Value(y_53671), Value(r4_53672), TX(6444)}; invoke(t105579, NM(349), SITE(69510), t105580, uint32_t(4)); }); });
(void)({ const Value t105581 = p_53667; ({ const Value t105582[] = {px3_53669, Value(y_53671), Value((r4_53672 - 1.2)), TX(6445), TX(6446)}; invoke(t105581, NM(930), SITE(69511), t105582, uint32_t(5)); }); });
{ double i_53673 = 0.0;
for (; (i_53673 <= 4.0); (i_53673 = (i_53673 + 1.0))) {
{
Value q2_53674 = ({ const Value t105584[] = {Value(((-70.0) + (i_53673 * 35.0)))}; call(G.clk_137, undefined, t105584, uint32_t(1)); }); double c2_53675 = std::cos(num(q2_53674)); double s2_53676 = std::sin(num(q2_53674));
(void)({ const Value t105585 = p_53667; ({ const Value t105586[] = {(equal(px3_53669, Value(55.0)) ? ((i_53673 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53673) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53673, 2.0)) ? 1.2 : 2.2)), add(px3_53669, Value((c2_53675 * 20.6))), Value(((y_53671 + 5.0) + (s2_53676 * 20.6))), add(px3_53669, Value((c2_53675 * 15.0))), Value(((y_53671 + 5.0) + (s2_53676 * 15.0)))}; invoke(t105585, NM(49), SITE(69512), t105586, uint32_t(6)); }); });
}
} }
(void)({ const Value t105587 = p_53667; ({ const Value t105588[] = {(equal(px3_53669, Value(55.0)) ? TX(5494) : TX(5491)), px3_53669, Value((y_53671 + 15.0)), Value(7.6), TX(6447), made(SHAPE(186), {Value(6.4)})}; invoke(t105587, NM(440), SITE(69513), t105588, uint32_t(6)); }); });
}
}
(void)({ const Value t105589 = p_53667; ({ const Value t105590[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105589, NM(488), SITE(69514), t105590, uint32_t(8)); }); });
(void)({ const Value t105591 = p_53667; ({ const Value t105592[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105591, NM(49), SITE(69515), t105592, uint32_t(6)); }); });
return undefined;
}
// pos 6535
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53963 = c[0]; Value r4_53964 = c[1]; 
Value f3_53965 = ({ const Value t106422[] = {Value((num(r4_53964) / num(get(S44_53963, NM(130), SITE(70055)))))}; call(G.clamp2_136, undefined, t106422, uint32_t(1)); });
return listed({({ const Value t106423 = self; ({ const Value t106424[] = {f3_53965}; invoke(t106423, NM(481), SITE(70056), t106424, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// back 6563
Value w7585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53972 = c[0]; Value S44_53973 = c[1]; 
(void)({ const Value t106443 = p_53972; ({ const Value t106444[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106443, NM(509), SITE(70076), t106444, uint32_t(5)); }); });
(void)({ const Value t106445 = p_53972; ({ const Value t106446[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106445, NM(488), SITE(70077), t106446, uint32_t(7)); }); });
(void)({ const Value t106447 = p_53972; ({ const Value t106448[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106447, NM(488), SITE(70078), t106448, uint32_t(7)); }); });
{ double i_53977 = 0.0;
for (; (i_53977 < 5.0); (i_53977 = (i_53977 + 1.0))) {
(void)({ const Value t106450 = p_53972; ({ const Value t106451[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53977 * 24.0))), Value(22.0), Value((34.0 - (i_53977 * 24.0)))}; invoke(t106450, NM(49), SITE(70079), t106451, uint32_t(6)); }); });
} }
(void)({ const Value t106452[] = {Value(36.0), Value(function(w7586, "", 2, {p_53972, S44_53973, self}, 2))}; call(G.rowOf_175, undefined, t106452, uint32_t(2)); });
double n3_53974 = ({ Value t106453 = get(S44_53973, NM(130), SITE(70080)); (num(t106453) / num(get(S44_53973, NM(2770), SITE(70081)))); }); Value e_53975 = ({ const Value t106454 = p_53972; ({ const Value t106455[] = {S44_53973, Value((152.0 / n3_53974)), Value(9.6)}; invoke(t106454, NM(529), SITE(70082), t106455, uint32_t(3)); }); });
{ Value i_53980 = Value(0.0);
for (; less(i_53980, Value(n3_53974), 2); (void)(i_53980 = add(i_53980, e_53975))) {
(void)({ const Value t106457 = p_53972; ({ const Value t106458[] = {Value(({ double t106460 = ({ Value t106459 = i_53980; (num(t106459) * num(get(S44_53973, NM(2770), SITE(70083)))); }); (t106460 / num(get(S44_53973, NM(2750), SITE(70084)))); })), ({ const Value t106461[] = {({ const Value t106462 = self; ({ const Value t106463[] = {Value((num(i_53980) / n3_53974))}; invoke(t106462, NM(481), SITE(70085), t106463, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106461, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106465 = ({ Value t106464 = i_53980; (num(t106464) * num(get(S44_53973, NM(2770), SITE(70086)))); }); less(Value(t106465), get(S44_53973, NM(24), SITE(70087)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106466 = object(2); copyInto(t106466, G.SQUARE_169); t106466->put(NM(174), Value(0.13)); Value{t106466}; })}; invoke(t106457, NM(2747), SITE(70088), t106458, uint32_t(6)); }); });
} }
Value x_53976 = get(p_53972, NM(7), SITE(70089));
(void)({ const Value t106467 = TX(6612); set(x_53976, NM(289), t106467, SITE(70090)); t106467; });
(void)({ const double t106468 = 1.4; set(x_53976, NM(290), Value(t106468), SITE(70091)); t106468; });
(void)({ const Value t106469 = x_53976; invoke(t106469, NM(119), SITE(70092), nullptr, uint32_t(0)); });
{ double i_53981 = 0.0;
for (; (i_53981 <= 40.0); (i_53981 = (i_53981 + 1.0))) {
(void)({ const Value t106471 = x_53976; ({ const Value t106472[] = {({ const Value t106473 = self; ({ const Value t106474[] = {Value((i_53981 / 40.0))}; invoke(t106473, NM(481), SITE(70093), t106474, uint32_t(1)); }); }), Value((num(({ const Value t106475 = self; ({ const Value t106476[] = {Value((i_53981 / 40.0))}; invoke(t106475, NM(807), SITE(70094), t106476, uint32_t(1)); }); })) - 3.0))}; invoke(t106471, NM(276), SITE(70095), t106472, uint32_t(2)); }); });
} }
(void)({ const Value t106477 = x_53976; invoke(t106477, NM(291), SITE(70096), nullptr, uint32_t(0)); });
(void)({ const Value t106478 = p_53972; ({ const Value t106479[] = {add(TX(5781), get(S44_53973, NM(2750), SITE(70097))), Value((-56.0)), Value(64.0), Value(7.8), TX(4471)}; invoke(t106478, NM(440), SITE(70098), t106479, uint32_t(5)); }); });
(void)({ const Value t106480 = p_53972; ({ const Value t106481[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4471)}; invoke(t106480, NM(440), SITE(70099), t106481, uint32_t(5)); }); });
(void)({ const Value t106482 = p_53972; ({ const Value t106483[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106482, NM(49), SITE(70100), t106483, uint32_t(6)); }); });
return undefined;
}
// X 6722
Value w7603(const Call& c) { (void)c;     Value f3_54046 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_54046))));
}
// function 7034
Value w7636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54216 = c.fn->held_()[0]; const Value f3_54218 = c.fn->held_()[1];  Value q2_54219 = c[0]; Value i_54220 = c[1]; 
(void)({ const Value t107115 = (truthy(get(q2_54219, NM(61), SITE(70594))) ? listed({Value(({ double t107107 = ({ Value t107106 = get(q2_54219, NM(302), SITE(70577)); (num(t107106) - num(get(q2_54219, NM(7), SITE(70578)))); }); (t107107 / num(get(q2_54219, NM(152), SITE(70579)))); })), Value(({ double t107109 = ({ Value t107108 = get(q2_54219, NM(186), SITE(70580)); (num(t107108) - num(get(q2_54219, NM(8), SITE(70581)))); }); (t107109 / num(get(q2_54219, NM(152), SITE(70582)))); })), Value(({ Value t107110 = get(q2_54219, NM(61), SITE(70583)); (num(t107110) / num(get(q2_54219, NM(152), SITE(70584)))); }))}) : (truthy(get(self, NM(15), SITE(70593))) ? listed({get(get(self, NM(863), SITE(70585)), NM(7), SITE(70586)), get(get(self, NM(863), SITE(70587)), NM(8), SITE(70588)), Value(({ double t107114 = (num(get(get(self, NM(863), SITE(70589)), NM(61), SITE(70590))) * 1.17); (t107114 * num(({ const Value t107113 = ({ Value t107112 = G.CLEAN_180; element(t107112, ({ const Value t107111[] = {get(get(self, NM(1146), SITE(70591)), NM(532), SITE(70592))}; call(G.bodyOf_127, undefined, t107111, uint32_t(1)); })); }); truthy(t107113) ? t107113 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t107115, SITE(70595)); t107115; });
(void)({ const Value t107116 = x_54216; invoke(t107116, NM(35), SITE(70596), nullptr, uint32_t(0)); });
if (truthy(get(q2_54219, NM(61), SITE(70597)))) {
{
(void)({ const Value t107117 = x_54216; invoke(t107117, NM(119), SITE(70598), nullptr, uint32_t(0)); });
(void)({ const Value t107118 = x_54216; ({ const Value t107119[] = {get(q2_54219, NM(302), SITE(70599)), get(q2_54219, NM(186), SITE(70600)), get(q2_54219, NM(61), SITE(70601)), Value(0.0), Value(G.TAU2_135)}; invoke(t107118, NM(275), SITE(70602), t107119, uint32_t(5)); }); });
(void)({ const Value t107120 = x_54216; invoke(t107120, NM(121), SITE(70603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107121 = x_54216; ({ const Value t107122[] = {get(q2_54219, NM(7), SITE(70604)), get(q2_54219, NM(8), SITE(70605))}; invoke(t107121, NM(187), SITE(70606), t107122, uint32_t(2)); }); });
(void)({ const Value t107123 = x_54216; ({ const Value t107124[] = {get(q2_54219, NM(152), SITE(70607)), get(q2_54219, NM(152), SITE(70608))}; invoke(t107123, NM(188), SITE(70609), t107124, uint32_t(2)); }); });
(void)({ const Value t107125[] = {get(q2_54219, NM(152), SITE(70610)), i_54220}; call(f3_54218, undefined, t107125, uint32_t(2)); });
(void)({ const Value t107126 = x_54216; invoke(t107126, NM(40), SITE(70611), nullptr, uint32_t(0)); });
return undefined;
}
// worn 7307
Value w7653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54347 = c[0]; Value t_54348 = c[1]; 
if (truthy(({ const Value t107526 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107526) ? t107526 : get(G.EYE_113, NM(654), SITE(71071)); }))) {
return undefined;
}
double w_54349 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54350 = (truthy(({ const Value t107527 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107527) ? t107527 : Value(!truthy(get(G.EYE_113, NM(654), SITE(71072)))); })) ? 40.0 : 0.0); double y_54351 = (((truthy(({ const double t107528 = hi_54350; !truthy(t107528) ? Value(t107528) : Value(less(get(G.HUD_71, NM(2714), SITE(71075)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(71073)), NM(140), SITE(71074))) - hi_54350) / 4.0)) - 6.0) + hi_54350); double l0_54352 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107529 = get(get(self, NM(103), SITE(71076)), NM(4), SITE(71077)); (num(t107529) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54353 = listed({Value(l0_54352), Value(((l0_54352 + w_54349) + 8.0))});
(void)({ const Value t107530 = listed({listed({TX(5453), get(t_54348, NM(2001), SITE(71078))}), listed({TX(5454), get(t_54348, NM(2008), SITE(71079))})}); ({ const Value t107531[] = {Value(function(w7654, "", 2, {x_54347, at19_54353, Value(y_54351), Value(w_54349), self}, 2))}; invoke(t107530, NM(21), SITE(71080), t107531, uint32_t(1)); }); });
return undefined;
}
// css 7475
Value w7672(const Call& c) { (void)c;     Value v_54457 = c[0]; Value t107732 = c[1]; if (t107732.undef()) t107732 = Value(1.0); Value a2_54458 = t107732; 
return glue({TX(218), ({ const Value t107733 = v_54457; ({ const Value t107734[] = {Value(function(w7673, "", 1, {}, 2))}; invoke(t107733, NM(16), SITE(71302), t107734, uint32_t(1)); }); }), TX(1), a2_54458, TX(22)});
}
// function 8003
Value w7732(const Call& c) { (void)c;     Value c2_54681 = c[0]; 
return Value(({ Value t108120 = get(c2_54681, NM(7), SITE(71609)); (num(t108120) - num(f7731(c2_54681))); }));
}
// function 8014
Value w7742(const Call& c) { (void)c;   const Value D11_54699 = c.fn->held_()[0];  Value c2_54700 = c[0]; Value j_54701 = c[1]; 
return Value(((((!equal(j_54701, get(D11_54699, NM(1131), SITE(71636))) && !truthy(get(c2_54700, NM(150), SITE(71637)))) && !truthy(get(c2_54700, NM(2191), SITE(71638)))) && (!equal(get(c2_54700, NM(152), SITE(71639)), TX(6760)) || (({ Value t108153 = get(c2_54700, NM(4), SITE(71640)); (num(t108153) * num(get(c2_54700, NM(140), SITE(71641)))); }) < 260.0))) && (equal(get(c2_54700, NM(152), SITE(71642)), TX(6760)) || ({ double t108157 = ({ double t108156 = ({ Value t108154 = get(c2_54700, NM(7), SITE(71643)); (num(t108154) - num(get(D11_54699, NM(7), SITE(71644)))); }); Jhypot(t108156, ({ Value t108155 = get(c2_54700, NM(8), SITE(71645)); (num(t108155) - num(get(D11_54699, NM(8), SITE(71646)))); })); }); (t108157 > (num(get(D11_54699, NM(61), SITE(71647))) * 0.95)); }))));
}
// function 8276
Value w7779(const Call& c) { (void)c;   const Value l_54849 = c.fn->held_()[0]; Box* n3_54850 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54849, ({ const double t108541 = num(n3_54850->v); n3_54850->v = Value((t108541 + 1.0)); t108541; }));
}
// ruby 10631
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55965 = c[0]; Value b_55966 = c[1]; Value lamp8_55967 = c[2]; 
Value r4_55968 = element(q2_55965, 0.0);
if (((((less(r4_55968, Value(40.0), 2) || (less(r4_55968, Value(190.0), 3) && !truthy(lamp8_55967))) || less(r4_55968, Value((num(element(q2_55965, 1.0)) * 2.4)), 0)) || less(r4_55968, Value((num(element(q2_55965, 2.0)) * 2.0)), 0)) || (less(element(q2_55965, 1.0), Value(58.0), 1) && ({ Value t111000 = element(q2_55965, 1.0); less(t111000, Value((num(element(q2_55965, 2.0)) * 1.8)), 1); })))) {
return q2_55965;
}
bool red_55969 = (({ Value t111001 = element(b_55966, 0.0); less(t111001, Value((num(element(b_55966, 1.0)) * 1.8)), 1); }) && ({ Value t111002 = element(b_55966, 0.0); less(t111002, Value((num(element(b_55966, 2.0)) * 1.4)), 1); })); double low9_55970 = (red_55969 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55966, 0.0))) / 34.0))) : 0.0); double to2_55971 = (truthy(({ const Value t111003[] = {b_55966}; call(G.darkRed_389, undefined, t111003, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55968) * 0.92))) : Jmin(Jmin(num(r4_55968), (97.0 - (low9_55970 * 14.0))), ((38.0 - (low9_55970 * 10.0)) + (num(r4_55968) * (0.37 - (low9_55970 * 0.09)))))); double k_55972 = (to2_55971 / num(r4_55968));
return listed({Value(to2_55971), Value((num(element(q2_55965, 1.0)) * k_55972)), Value((num(element(q2_55965, 2.0)) * k_55972))});
}
// function 10861
Value w8024(const Call& c) { (void)c;   const double g_56078 = num(c.fn->held_()[0]);  Value t_56079 = c[0]; 
return Value((num(t_56079) / g_56078));
}
// function 11063
Value w8045(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56191 = c.fn->held_()[0]; const Value x02_56192 = c.fn->held_()[1]; const Value y_56194 = c.fn->held_()[2]; const Value drop4_56198 = c.fn->held_()[3]; const Value w_56195 = c.fn->held_()[4]; const Value x12_56193 = c.fn->held_()[5]; const double mid6_56203 = num(c.fn->held_()[6]); const double rise_56204 = num(c.fn->held_()[7]); const Value k2_56199 = c.fn->held_()[8];  Value s2_56210 = c[0]; 
(void)({ const Value t111278[] = {K2_56191, listed({listed({x02_56192, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({x12_56193, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({x12_56193, add(y_56194, Value(0.5)), Value((num(s2_56210) * num(w_56195)))}), listed({Value(mid6_56203), add(add(y_56194, Value(rise_56204)), Value(0.5)), Value((num(s2_56210) * num(w_56195)))})}), k2_56199, listed({Value(0.0), Value(0.0), s2_56210})}; call(G.flat_431, undefined, t111278, uint32_t(4)); });
(void)({ const Value t111279[] = {K2_56191, listed({listed({x02_56192, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({Value(mid6_56203), add(add(y_56194, Value(rise_56204)), Value(0.5)), Value((num(s2_56210) * num(w_56195)))}), listed({x02_56192, add(y_56194, Value(0.5)), Value((num(s2_56210) * num(w_56195)))})}), k2_56199, listed({Value(0.0), Value(0.0), s2_56210})}; call(G.flat_431, undefined, t111279, uint32_t(4)); });
return undefined;
}
// face 12038
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56473 = c[0]; 
if (equal(({ const Value t112178 = get(get(P15_56473, NM(171), SITE(74381)), NM(829), SITE(74382)); truthy(t112178) ? t112178 : TX(727); }), TX(727))) {
(void)({ const Value t112179[] = {P15_56473, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t112179, uint32_t(3)); });
}
return undefined;
}
// function 12179
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56516 = c.fn->held_()[0];   
return ({ const Value t112290 = P15_56516; ({ const Value t112291[] = {({ const Value t112292[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t112292, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t112290, NM(116), SITE(74421), t112291, uint32_t(3)); }); });
}
// dash 16936
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57425 = c[0]; 
(void)({ const Value t118218 = P15_57425; ({ const Value t118219[] = {({ const Value t118220[] = {TX(7591)}; call(G.s_576, undefined, t118220, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t118218, NM(116), SITE(76326), t118219, uint32_t(2)); }); });
(void)({ const Value t118221 = P15_57425; ({ const Value t118222[] = {({ const Value t118223[] = {TX(7592)}; call(G.s_576, undefined, t118223, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t118221, NM(127), SITE(76327), t118222, uint32_t(4)); }); });
(void)({ const Value t118224 = P15_57425; ({ const Value t118225[] = {({ const Value t118226[] = {TX(7593)}; call(G.s_576, undefined, t118226, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118224, NM(117), SITE(76328), t118225, uint32_t(4)); }); });
(void)({ const Value t118227 = P15_57425; ({ const Value t118228[] = {({ const Value t118229[] = {TX(7594)}; call(G.s_576, undefined, t118229, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118227, NM(117), SITE(76329), t118228, uint32_t(4)); }); });
(void)({ const Value t118230 = P15_57425; ({ const Value t118231[] = {({ const Value t118232[] = {TX(7595)}; call(G.s_576, undefined, t118232, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118230, NM(117), SITE(76330), t118231, uint32_t(4)); }); });
(void)({ const Value t118233 = P15_57425; ({ const Value t118234[] = {({ const Value t118235[] = {TX(7596)}; call(G.s_576, undefined, t118235, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118233, NM(117), SITE(76331), t118234, uint32_t(4)); }); });
(void)({ const Value t118236 = P15_57425; ({ const Value t118237[] = {({ const Value t118238[] = {TX(7597)}; call(G.s_576, undefined, t118238, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118236, NM(116), SITE(76332), t118237, uint32_t(2)); }); });
for (Walk t118239(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t118239.next();) { const Value t118240 = listOf(t118239.now()); Value x_57427 = element(t118240, 0.0); Value y_57428 = element(t118240, 1.0); Value t118241 = element(t118240, 2.0); if (t118241.undef()) t118241 = Value(1.0); Value z_57429 = t118241;
{

Value A3_57431 = f8491(TX(7598), x_57427, z_57429, y_57428);
(void)({ const Value t118242 = P15_57425; ({ const Value t118243[] = {A3_57431, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118242, NM(116), SITE(76333), t118243, uint32_t(2)); }); });
(void)({ const Value t118244 = P15_57425; ({ const Value t118245[] = {A3_57431, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t118244, NM(127), SITE(76334), t118245, uint32_t(4)); }); });
Value C7_57432 = f8491(TX(7599), x_57427, z_57429, y_57428);
(void)({ const Value t118246 = P15_57425; ({ const Value t118247[] = {C7_57432, TX(70)}; invoke(t118246, NM(116), SITE(76335), t118247, uint32_t(2)); }); });
(void)({ const Value t118248 = P15_57425; ({ const Value t118249[] = {C7_57432, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t118248, NM(117), SITE(76336), t118249, uint32_t(4)); }); });
{ double i_57438 = 0.0;
for (; (i_57438 < 4.0); (i_57438 = (i_57438 + 1.0))) {
(void)({ const Value t118251 = P15_57425; ({ const Value t118252[] = {glue({TX(89), Value((num(x_57427) - (((i_57438 > 2.0) ? 8.2 : 9.0) * num(z_57429)))), TX(1), Value((num(y_57428) - ((28.0 + (i_57438 * 1.9)) * num(z_57429)))), TX(7341), add(x_57427, Value((((i_57438 > 2.0) ? 8.2 : 9.0) * num(z_57429))))}), Value((0.5 * num(z_57429))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t118251, NM(117), SITE(76337), t118252, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t118253 = P15_57425; ({ const Value t118254[] = {({ const Value t118255[] = {TX(7600)}; call(G.s_576, undefined, t118255, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118253, NM(116), SITE(76338), t118254, uint32_t(2)); }); });
(void)({ const Value t118256 = P15_57425; ({ const Value t118257[] = {({ const Value t118258[] = {TX(7601)}; call(G.s_576, undefined, t118258, uint32_t(1)); }), TX(70)}; invoke(t118256, NM(116), SITE(76339), t118257, uint32_t(2)); }); });
for (Walk t118259(listed({Value(60.4), Value(68.0), Value(75.6)})); t118259.next();) { Value x_57439 = t118259.now();
(void)({ const Value t118260 = P15_57425; ({ const Value t118261[] = {glue({TX(89), Value((num(x_57439) - 2.4)), TX(7602), add(x_57439, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t118260, NM(117), SITE(76340), t118261, uint32_t(4)); }); });
}
(void)({ const Value t118262 = P15_57425; ({ const Value t118263[] = {({ const Value t118264[] = {TX(7604)}; call(G.s_576, undefined, t118264, uint32_t(1)); }), TX(70)}; invoke(t118262, NM(116), SITE(76341), t118263, uint32_t(2)); }); });
{ double i_57440 = 0.0;
for (; (i_57440 < 7.0); (i_57440 = (i_57440 + 1.0))) {
{
(void)({ const Value t118266 = P15_57425; ({ const Value t118267[] = {({ const Value t118268[] = {Value((53.4 + (i_57440 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t118268, uint32_t(5)); }), ((i_57440 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t118266, NM(116), SITE(76342), t118267, uint32_t(2)); }); });
(void)({ const Value t118269 = P15_57425; ({ const Value t118270[] = {({ const Value t118271[] = {Value((53.4 + (i_57440 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t118271, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t118269, NM(116), SITE(76343), t118270, uint32_t(3)); }); });
}
} }
{ double i_57441 = 0.0;
for (; (i_57441 < 5.0); (i_57441 = (i_57441 + 1.0))) {
{
(void)({ const Value t118273 = P15_57425; ({ const Value t118274[] = {({ const Value t118275[] = {Value(((-62.0) + (i_57441 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118275, uint32_t(5)); }), TX(70)}; invoke(t118273, NM(116), SITE(76344), t118274, uint32_t(2)); }); });
(void)({ const Value t118276 = P15_57425; ({ const Value t118277[] = {({ const Value t118278[] = {Value(((-62.0) + (i_57441 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118278, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t118276, NM(117), SITE(76345), t118277, uint32_t(4)); }); });
}
} }
Value H7_57426 = ({ const Value t118279[] = {TX(7605)}; call(G.m_577, undefined, t118279, uint32_t(1)); });
(void)({ const Value t118280 = P15_57425; ({ const Value t118281[] = {H7_57426, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118280, NM(116), SITE(76346), t118281, uint32_t(2)); }); });
(void)({ const Value t118282 = P15_57425; ({ const Value t118283[] = {H7_57426, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t118282, NM(127), SITE(76347), t118283, uint32_t(4)); }); });
(void)({ const Value t118284 = P15_57425; ({ const Value t118285[] = {H7_57426, Value(0.35), TX(70), Value(0.7)}; invoke(t118284, NM(117), SITE(76348), t118285, uint32_t(4)); }); });
(void)({ const Value t118286 = P15_57425; ({ const Value t118287[] = {({ const Value t118288[] = {TX(7606)}; call(G.m_577, undefined, t118288, uint32_t(1)); }), TX(70)}; invoke(t118286, NM(116), SITE(76349), t118287, uint32_t(2)); }); });
(void)({ const Value t118289 = P15_57425; ({ const Value t118290[] = {({ const Value t118291[] = {TX(7607)}; call(G.s_576, undefined, t118291, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118289, NM(128), SITE(76350), t118290, uint32_t(4)); }); });
(void)({ const Value t118292 = P15_57425; ({ const Value t118293[] = {({ const Value t118294[] = {TX(7608)}; call(G.m_577, undefined, t118294, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t118292, NM(116), SITE(76351), t118293, uint32_t(2)); }); });
(void)({ const Value t118295 = P15_57425; ({ const Value t118296[] = {({ const Value t118297[] = {TX(7515)}; call(G.s_576, undefined, t118297, uint32_t(1)); }), TX(70)}; invoke(t118295, NM(116), SITE(76352), t118296, uint32_t(2)); }); });
(void)({ const Value t118298 = P15_57425; ({ const Value t118299[] = {({ const Value t118300[] = {TX(7609)}; call(G.s_576, undefined, t118300, uint32_t(1)); }), TX(70)}; invoke(t118298, NM(116), SITE(76353), t118299, uint32_t(2)); }); });
(void)({ const Value t118301 = P15_57425; ({ const Value t118302[] = {({ const Value t118303[] = {TX(7610)}; call(G.s_576, undefined, t118303, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118301, NM(116), SITE(76354), t118302, uint32_t(2)); }); });
return undefined;
}
// room 19364
Value w8554(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57891 = 0.0;
for (Walk t121337(({ const Value t121338 = G.kept3_617; invoke(t121338, NM(1419), SITE(77429), nullptr, uint32_t(0)); })); t121337.next();) { Value m3_57892 = t121337.now();
(void)(sum5_57891 = ({ double t121340 = sum5_57891; (t121340 + (truthy(m3_57892) ? (({ Value t121339 = get(get(m3_57892, NM(189), SITE(77430)), NM(29), SITE(77431)); (num(t121339) * num(get(get(m3_57892, NM(189), SITE(77432)), NM(42), SITE(77433)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121341(G.kept3_617); t121341.next();) { const Value t121342 = listOf(t121341.now()); Value k_57893 = element(t121342, 0.0); Value m3_57894 = element(t121342, 1.0);
{
if (({ double t121343 = sum5_57891; (t121343 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121344 = m3_57894; !truthy(t121344) ? t121344 : Value(less(get(G.kept3_617, NM(111), SITE(77434)), Value(1.0), 1)); }))) {
{
(void)(sum5_57891 = ({ double t121346 = sum5_57891; (t121346 - (({ Value t121345 = get(get(m3_57894, NM(189), SITE(77435)), NM(29), SITE(77436)); (num(t121345) * num(get(get(m3_57894, NM(189), SITE(77437)), NM(42), SITE(77438)))); }) * 8.0)); }));
(void)({ Value t121349 = get(m3_57894, NM(189), SITE(77441)); ({ const double t121348 = ({ const double t121347 = 0.0; set(get(m3_57894, NM(239), SITE(77439)), NM(29), Value(t121347), SITE(77440)); t121347; }); set(t121349, NM(29), Value(t121348), SITE(77442)); t121348; }); });
if (truthy(get(m3_57894, NM(216), SITE(77443)))) {
(void)({ const double t121350 = 0.0; set(get(m3_57894, NM(216), SITE(77444)), NM(29), Value(t121350), SITE(77445)); t121350; });
}
(void)({ const Value t121351 = G.kept3_617; ({ const Value t121352[] = {k_57893}; invoke(t121351, NM(115), SITE(77446), t121352, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bonnet 26411
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58600 = c[0]; 
Value b_58601 = ({ const Value t124360[] = {TX(8571)}; call(G.shut_739, undefined, t124360, uint32_t(1)); });
(void)({ const Value t124361 = P15_58600; ({ const Value t124362[] = {b_58601, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124361, NM(127), SITE(78646), t124362, uint32_t(4)); }); });
(void)({ const Value t124363 = P15_58600; ({ const Value t124364[] = {({ const Value t124365[] = {TX(8572)}; call(G.run2_740, undefined, t124365, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124363, NM(117), SITE(78647), t124364, uint32_t(4)); }); });
(void)({ const Value t124366 = P15_58600; ({ const Value t124367[] = {({ const Value t124368[] = {TX(8573)}; call(G.run2_740, undefined, t124368, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124366, NM(117), SITE(78648), t124367, uint32_t(4)); }); });
return undefined;
}
// ring7 27083
Value f8786(Value x_58709, double y_58710, double r4_58711, Value a2_58712, Value P15_58701) { Globals& G = *now_; 
(void)({ const Value t125782 = P15_58701; ({ const Value t125783[] = {({ const Value t125784[] = {x_58709, Value(y_58710), Value(r4_58711)}; call(G.ov4_741, undefined, t125784, uint32_t(3)); }), TX(116)}; invoke(t125782, NM(116), SITE(79116), t125783, uint32_t(2)); }); });
(void)({ const Value t125785 = P15_58701; ({ const Value t125786[] = {({ const Value t125787[] = {x_58709, Value(y_58710), Value(r4_58711)}; call(G.ov4_741, undefined, t125787, uint32_t(3)); }), Value((y_58710 - r4_58711)), Value((y_58710 + r4_58711)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125785, NM(127), SITE(79117), t125786, uint32_t(4)); }); });
(void)({ const Value t125788 = P15_58701; ({ const Value t125789[] = {({ const Value t125790[] = {x_58709, Value(y_58710), Value((r4_58711 * 0.82))}; call(G.ov4_741, undefined, t125790, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125788, NM(116), SITE(79118), t125789, uint32_t(2)); }); });
return undefined;
}
// pane3 28253
Value w8860(const Call& c) { (void)c;     Value P15_59008 = c[0]; Value frame5_59009 = c[1]; Value glass3_59010 = c[2]; Value y02_59011 = c[3]; Value y12_59012 = c[4]; 
(void)({ const Value t126967 = P15_59008; ({ const Value t126968[] = {frame5_59009, TX(70)}; invoke(t126967, NM(116), SITE(79557), t126968, uint32_t(2)); }); });
(void)({ const Value t126969 = P15_59008; ({ const Value t126970[] = {glass3_59010, y02_59011, y12_59012, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126969, NM(127), SITE(79558), t126970, uint32_t(4)); }); });
return undefined;
}
// slats2 28293
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59034 = c[0]; Value x_59035 = c[1]; Value y_59036 = c[2]; Value w_59037 = c[3]; Value h4_59038 = c[4]; Value t127005 = c[5]; if (t127005.undef()) t127005 = Value(4.0); Value n3_59039 = t127005; Value t127006 = c[6]; if (t127006.undef()) t127006 = TX(119); Value rim4_59040 = t127006; 
Value b_59041 = ({ const Value t127007[] = {x_59035, y_59036, w_59037, h4_59038, Value(1.0)}; call(G.box5_806, undefined, t127007, uint32_t(5)); });
(void)({ const Value t127008 = P15_59034; ({ const Value t127009[] = {b_59041, TX(70)}; invoke(t127008, NM(116), SITE(79567), t127009, uint32_t(2)); }); });
{ double i_59042 = 1.0;
for (; less(Value(i_59042), n3_59039, 2); (i_59042 = (i_59042 + 1.0))) {
(void)({ const Value t127011 = P15_59034; ({ const Value t127012[] = {glue({TX(89), Value(((num(x_59035) - (num(w_59037) / 2.0)) + 1.0)), TX(1), Value(({ double t127014 = (num(y_59036) - (num(h4_59038) / 2.0)); (t127014 + ({ double t127013 = (i_59042 * num(h4_59038)); (t127013 / num(add(n3_59039, Value(1.0)))); })); })), TX(2726), Value((num(w_59037) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t127011, NM(117), SITE(79568), t127012, uint32_t(4)); }); });
} }
(void)({ const Value t127015 = P15_59034; ({ const Value t127016[] = {glue({TX(89), x_59035, TX(1), Value(((num(y_59036) - (num(h4_59038) / 2.0)) + 1.0)), TX(2727), Value((num(h4_59038) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127015, NM(117), SITE(79569), t127016, uint32_t(4)); }); });
(void)({ const Value t127017 = P15_59034; ({ const Value t127018[] = {b_59041, Value(0.6), rim4_59040, Value(0.9)}; invoke(t127017, NM(117), SITE(79570), t127018, uint32_t(4)); }); });
return undefined;
}
// p 29100
Value f8893(Value r4_59194, double t_59195, double c2_59190, double s2_59191) { 
return glue({({ const Value t128359 = Value(((num(r4_59194) * c2_59190) - (t_59195 * s2_59191))); ({ const Value t128360[] = {Value(2.0)}; invoke(t128359, NM(437), SITE(80113), t128360, uint32_t(1)); }); }), TX(1), ({ const Value t128361 = Value(((num(r4_59194) * s2_59191) + (t_59195 * c2_59190))); ({ const Value t128362[] = {Value(2.0)}; invoke(t128361, NM(437), SITE(80114), t128362, uint32_t(1)); }); })});
}
// bonnet 29502
Value w8907(const Call& c) { (void)c;     Value P15_59274 = c[0]; 
Value N8_59275 = TX(9454);
(void)({ const Value t129017 = P15_59274; ({ const Value t129018[] = {N8_59275, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129017, NM(127), SITE(80382), t129018, uint32_t(4)); }); });
(void)({ const Value t129019 = P15_59274; ({ const Value t129020[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t129019, NM(117), SITE(80383), t129020, uint32_t(4)); }); });
(void)({ const Value t129021 = P15_59274; ({ const Value t129022[] = {TX(9456)}; invoke(t129021, NM(116), SITE(80384), t129022, uint32_t(1)); }); });
(void)({ const Value t129023 = P15_59274; ({ const Value t129024[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129023, NM(127), SITE(80385), t129024, uint32_t(4)); }); });
return undefined;
}
// dash 33313
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60341 = c[0]; 
(void)({ const Value t135560 = P15_60341; ({ const Value t135561[] = {({ const Value t135562[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135562, uint32_t(5)); }), TX(70)}; invoke(t135560, NM(116), SITE(82934), t135561, uint32_t(2)); }); });
(void)({ const Value t135563 = P15_60341; ({ const Value t135564[] = {({ const Value t135565[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135565, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135563, NM(127), SITE(82935), t135564, uint32_t(4)); }); });
(void)({ const Value t135566 = P15_60341; ({ const Value t135567[] = {({ const Value t135568[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135568, uint32_t(4)); }), TX(70)}; invoke(t135566, NM(116), SITE(82936), t135567, uint32_t(2)); }); });
Value d_60342 = ({ const Value t135569[] = {TX(10728)}; call(G.shut_739, undefined, t135569, uint32_t(1)); });
(void)({ const Value t135570 = P15_60341; ({ const Value t135571[] = {d_60342, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135570, NM(116), SITE(82937), t135571, uint32_t(2)); }); });
(void)({ const Value t135572 = P15_60341; ({ const Value t135573[] = {d_60342, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135572, NM(127), SITE(82938), t135573, uint32_t(4)); }); });
for (Walk t135574(listed({Value(46.0), Value(86.0)})); t135574.next();) { Value x_60344 = t135574.now();
{
(void)({ const Value t135575 = P15_60341; ({ const Value t135576[] = {({ const Value t135577[] = {x_60344, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135577, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135575, NM(117), SITE(82939), t135576, uint32_t(4)); }); });
(void)({ const Value t135578 = P15_60341; ({ const Value t135579[] = {({ const Value t135580[] = {x_60344, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135580, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135578, NM(116), SITE(82940), t135579, uint32_t(3)); }); });
}
}
(void)({ const Value t135581 = P15_60341; ({ const Value t135582[] = {({ const Value t135583[] = {TX(10729)}; call(G.shut_739, undefined, t135583, uint32_t(1)); }), TX(70)}; invoke(t135581, NM(116), SITE(82941), t135582, uint32_t(2)); }); });
(void)({ const Value t135584 = P15_60341; ({ const Value t135585[] = {({ const Value t135586[] = {TX(10730)}; call(G.shut_739, undefined, t135586, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135584, NM(127), SITE(82942), t135585, uint32_t(4)); }); });
(void)({ const Value t135587 = P15_60341; ({ const Value t135588[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135587, NM(117), SITE(82943), t135588, uint32_t(4)); }); });
(void)({ const Value t135589 = P15_60341; ({ const Value t135590[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135589, NM(117), SITE(82944), t135590, uint32_t(4)); }); });
(void)({ const Value t135591 = P15_60341; ({ const Value t135592[] = {({ const Value t135593[] = {TX(10733)}; call(G.shut_739, undefined, t135593, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135591, NM(127), SITE(82945), t135592, uint32_t(4)); }); });
(void)({ const Value t135594 = P15_60341; ({ const Value t135595[] = {({ const Value t135596[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135596, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135594, NM(116), SITE(82946), t135595, uint32_t(2)); }); });
(void)({ const Value t135597 = P15_60341; ({ const Value t135598[] = {({ const Value t135599[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135599, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135597, NM(117), SITE(82947), t135598, uint32_t(4)); }); });
(void)({ const Value t135600 = P15_60341; ({ const Value t135601[] = {({ const Value t135602[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135602, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135600, NM(116), SITE(82948), t135601, uint32_t(2)); }); });
for (Walk t135603(listed({Value(40.4), Value(54.8)})); t135603.next();) { Value x_60345 = t135603.now();
(void)({ const Value t135604 = P15_60341; ({ const Value t135605[] = {({ const Value t135606[] = {x_60345, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135606, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135604, NM(116), SITE(82949), t135605, uint32_t(2)); }); });
}
(void)({ const Value t135607 = P15_60341; ({ const Value t135608[] = {({ const Value t135609[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135609, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135607, NM(116), SITE(82950), t135608, uint32_t(2)); }); });
for (Walk t135610(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135610.next();) { const Value t135611 = listOf(t135610.now()); Value y_60346 = element(t135611, 0.0); Value x_60347 = element(t135611, 1.0);
{
(void)({ const Value t135612 = P15_60341; ({ const Value t135613[] = {glue({TX(10734), y_60346, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135612, NM(117), SITE(82951), t135613, uint32_t(3)); }); });
(void)({ const Value t135614 = P15_60341; ({ const Value t135615[] = {({ const Value t135616[] = {x_60347, Value((num(y_60346) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135616, uint32_t(5)); }), TX(152)}; invoke(t135614, NM(116), SITE(82952), t135615, uint32_t(2)); }); });
}
}
for (Walk t135617(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135617.next();) { Value x_60348 = t135617.now();
{
(void)({ const Value t135618 = P15_60341; ({ const Value t135619[] = {({ const Value t135620[] = {x_60348, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135620, uint32_t(3)); }), TX(70)}; invoke(t135618, NM(116), SITE(82953), t135619, uint32_t(2)); }); });
(void)({ const Value t135621 = P15_60341; ({ const Value t135622[] = {({ const Value t135623[] = {x_60348, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135623, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135621, NM(117), SITE(82954), t135622, uint32_t(3)); }); });
(void)({ const Value t135624 = P15_60341; ({ const Value t135625[] = {({ const Value t135626[] = {x_60348, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135626, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135624, NM(116), SITE(82955), t135625, uint32_t(3)); }); });
}
}
(void)({ const Value t135627[] = {P15_60341, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135627, uint32_t(7)); });
(void)({ const Value t135628[] = {P15_60341, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135628, uint32_t(7)); });
Value h4_60343 = ({ const Value t135629[] = {TX(10736)}; call(G.shut_739, undefined, t135629, uint32_t(1)); });
(void)({ const Value t135630 = P15_60341; ({ const Value t135631[] = {h4_60343, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135630, NM(116), SITE(82956), t135631, uint32_t(2)); }); });
(void)({ const Value t135632 = P15_60341; ({ const Value t135633[] = {h4_60343, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135632, NM(127), SITE(82957), t135633, uint32_t(4)); }); });
(void)({ const Value t135634 = P15_60341; ({ const Value t135635[] = {({ const Value t135636[] = {TX(10737)}; call(G.shut_739, undefined, t135636, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135634, NM(127), SITE(82958), t135635, uint32_t(4)); }); });
(void)({ const Value t135637 = P15_60341; ({ const Value t135638[] = {({ const Value t135639[] = {TX(10738)}; call(G.run2_740, undefined, t135639, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135637, NM(117), SITE(82959), t135638, uint32_t(4)); }); });
(void)({ const Value t135640 = P15_60341; ({ const Value t135641[] = {({ const Value t135642[] = {TX(10739)}; call(G.shut_739, undefined, t135642, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135640, NM(127), SITE(82960), t135641, uint32_t(4)); }); });
(void)({ const Value t135643 = P15_60341; ({ const Value t135644[] = {({ const Value t135645[] = {TX(10740)}; call(G.run2_740, undefined, t135645, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135643, NM(117), SITE(82961), t135644, uint32_t(4)); }); });
(void)({ const Value t135646 = P15_60341; ({ const Value t135647[] = {({ const Value t135648[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135648, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135646, NM(127), SITE(82962), t135647, uint32_t(4)); }); });
(void)({ const Value t135649 = P15_60341; ({ const Value t135650[] = {({ const Value t135651[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135651, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135649, NM(116), SITE(82963), t135650, uint32_t(3)); }); });
return undefined;
}
// top 34422
Value w9106(const Call& c) { (void)c;     Value P15_60557 = c[0]; 
return (truthy(get(get(P15_60557, NM(171), SITE(83683)), NM(328), SITE(83684))) ? TX(165) : TX(120));
}
// dash 34770
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60662 = c[0]; 
Value tube8_60663 = TX(11250);
(void)({ const Value t138409 = P15_60662; ({ const Value t138410[] = {tube8_60663, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138409, NM(117), SITE(83923), t138410, uint32_t(4)); }); });
(void)({ const Value t138411 = P15_60662; ({ const Value t138412[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138411, NM(117), SITE(83924), t138412, uint32_t(4)); }); });
(void)({ const Value t138413 = P15_60662; ({ const Value t138414[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138413, NM(117), SITE(83925), t138414, uint32_t(4)); }); });
(void)({ const Value t138415 = P15_60662; ({ const Value t138416[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138415, NM(116), SITE(83926), t138416, uint32_t(2)); }); });
(void)({ const Value t138417 = P15_60662; ({ const Value t138418[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138417, NM(116), SITE(83927), t138418, uint32_t(2)); }); });
Value A3_60664 = ({ const Value t138419[] = {TX(11255)}; call(G.shut_739, undefined, t138419, uint32_t(1)); });
(void)({ const Value t138420 = P15_60662; ({ const Value t138421[] = {A3_60664, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138420, NM(116), SITE(83928), t138421, uint32_t(2)); }); });
(void)({ const Value t138422 = P15_60662; ({ const Value t138423[] = {A3_60664, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138422, NM(127), SITE(83929), t138423, uint32_t(4)); }); });
(void)({ const Value t138424 = P15_60662; ({ const Value t138425[] = {({ const Value t138426[] = {TX(11256)}; call(G.run2_740, undefined, t138426, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138424, NM(117), SITE(83930), t138425, uint32_t(4)); }); });
{ double x_60669 = (-70.0);
for (; (x_60669 < 27.0); (void)(x_60669 = (x_60669 + 5.6))) {
{
(void)({ const Value t138428 = P15_60662; ({ const Value t138429[] = {({ const Value t138430[] = {Value(x_60669), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138430, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138428, NM(116), SITE(83931), t138429, uint32_t(2)); }); });
(void)({ const Value t138431 = P15_60662; ({ const Value t138432[] = {({ const Value t138433[] = {Value((x_60669 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138433, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138431, NM(116), SITE(83932), t138432, uint32_t(2)); }); });
}
} }
for (Walk t138434(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138434.next();) { const Value t138435 = listOf(t138434.now()); Value x_60670 = element(t138435, 0.0); Value y_60671 = element(t138435, 1.0);
(void)({ const Value t138436 = P15_60662; ({ const Value t138437[] = {({ const Value t138438[] = {x_60670, y_60671, Value(0.5)}; call(G.ov4_741, undefined, t138438, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138436, NM(116), SITE(83933), t138437, uint32_t(2)); }); });
}
(void)({ const Value t138439 = P15_60662; ({ const Value t138440[] = {({ const Value t138441[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138441, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138439, NM(116), SITE(83934), t138440, uint32_t(2)); }); });
(void)({ const Value t138442 = P15_60662; ({ const Value t138443[] = {({ const Value t138444[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138444, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138442, NM(127), SITE(83935), t138443, uint32_t(4)); }); });
{ double i_60672 = 0.0;
for (; (i_60672 < 6.0); (i_60672 = (i_60672 + 1.0))) {
{
double t_60673 = ((i_60672 * M_PI) / 3.0);
(void)({ const Value t138446 = P15_60662; ({ const Value t138447[] = {({ const Value t138448[] = {Value((30.6 + (std::cos(t_60673) * 2.7))), Value(((-42.8) + (std::sin(t_60673) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138448, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138446, NM(116), SITE(83936), t138447, uint32_t(2)); }); });
}
} }
(void)({ const Value t138449 = P15_60662; ({ const Value t138450[] = {({ const Value t138451[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138451, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138449, NM(116), SITE(83937), t138450, uint32_t(2)); }); });
Value H7_60665 = ({ const Value t138452[] = {TX(11257)}; call(G.shut_739, undefined, t138452, uint32_t(1)); });
(void)({ const Value t138453 = P15_60662; ({ const Value t138454[] = {H7_60665, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138453, NM(116), SITE(83938), t138454, uint32_t(2)); }); });
(void)({ const Value t138455 = P15_60662; ({ const Value t138456[] = {H7_60665, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138455, NM(127), SITE(83939), t138456, uint32_t(4)); }); });
(void)({ const Value t138457 = P15_60662; ({ const Value t138458[] = {({ const Value t138459[] = {TX(11258)}; call(G.run2_740, undefined, t138459, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138457, NM(117), SITE(83940), t138458, uint32_t(4)); }); });
Value X_60666 = ({ const Value t138460[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138460, uint32_t(5)); });
(void)({ const Value t138461 = P15_60662; ({ const Value t138462[] = {X_60666, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138461, NM(116), SITE(83941), t138462, uint32_t(2)); }); });
(void)({ const Value t138463 = P15_60662; ({ const Value t138464[] = {X_60666, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138463, NM(117), SITE(83942), t138464, uint32_t(4)); }); });
(void)({ const Value t138465 = P15_60662; ({ const Value t138466[] = {({ const Value t138467[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138467, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138465, NM(116), SITE(83943), t138466, uint32_t(2)); }); });
(void)({ const Value t138468 = P15_60662; ({ const Value t138469[] = {({ const Value t138470[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138470, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138468, NM(116), SITE(83944), t138469, uint32_t(2)); }); });
Value R6_60667 = ({ const Value t138471[] = {TX(11259)}; call(G.shut_739, undefined, t138471, uint32_t(1)); });
(void)({ const Value t138472 = P15_60662; ({ const Value t138473[] = {R6_60667, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138472, NM(116), SITE(83945), t138473, uint32_t(2)); }); });
(void)({ const Value t138474 = P15_60662; ({ const Value t138475[] = {R6_60667, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138474, NM(127), SITE(83946), t138475, uint32_t(4)); }); });
(void)({ const Value t138476[] = {P15_60662, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138476, uint32_t(5)); });
(void)({ const Value t138477[] = {P15_60662, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138477, uint32_t(5)); });
(void)({ const Value t138478[] = {P15_60662, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138478, uint32_t(5)); });
(void)({ const Value t138479[] = {P15_60662, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138479, uint32_t(5)); });
(void)({ const Value t138480[] = {P15_60662, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138480, uint32_t(5)); });
for (Walk t138481(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138481.next();) { Value x_60674 = t138481.now();
(void)({ const Value t138482[] = {P15_60662, x_60674, Value((-33.4))}; call(G.flick_912, undefined, t138482, uint32_t(3)); });
}
for (Walk t138483(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138483.next();) { const Value t138484 = listOf(t138483.now()); Value x_60675 = element(t138484, 0.0); Value y_60676 = element(t138484, 1.0); Value w_60677 = element(t138484, 2.0);
{
(void)({ const Value t138485 = P15_60662; ({ const Value t138486[] = {({ const Value t138487[] = {Value((num(x_60675) - (num(w_60677) / 2.0))), Value((num(y_60676) - 0.55)), w_60677, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138487, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138485, NM(116), SITE(83947), t138486, uint32_t(3)); }); });
(void)({ const Value t138488 = P15_60662; ({ const Value t138489[] = {glue({TX(89), Value(((num(x_60675) - (num(w_60677) / 2.0)) + 0.7)), TX(1), y_60676, TX(7341), Value((num(add(x_60675, Value((num(w_60677) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138488, NM(117), SITE(83948), t138489, uint32_t(4)); }); });
}
}
(void)({ const Value t138490[] = {P15_60662, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138490, uint32_t(2)); });
(void)({ const Value t138491 = P15_60662; ({ const Value t138492[] = {({ const Value t138493[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138493, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138491, NM(116), SITE(83949), t138492, uint32_t(2)); }); });
(void)({ const Value t138494 = P15_60662; ({ const Value t138495[] = {({ const Value t138496[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138496, uint32_t(3)); }), TX(70)}; invoke(t138494, NM(116), SITE(83950), t138495, uint32_t(2)); }); });
(void)({ const Value t138497 = P15_60662; ({ const Value t138498[] = {({ const Value t138499[] = {TX(11260)}; call(G.shut_739, undefined, t138499, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138497, NM(116), SITE(83951), t138498, uint32_t(2)); }); });
(void)({ const Value t138500 = P15_60662; ({ const Value t138501[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138500, NM(117), SITE(83952), t138501, uint32_t(4)); }); });
(void)({ const Value t138502 = P15_60662; ({ const Value t138503[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138502, NM(117), SITE(83953), t138503, uint32_t(4)); }); });
Value K2_60668 = ({ const Value t138504[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138504, uint32_t(5)); });
(void)({ const Value t138505 = P15_60662; ({ const Value t138506[] = {K2_60668, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138505, NM(116), SITE(83954), t138506, uint32_t(2)); }); });
(void)({ const Value t138507 = P15_60662; ({ const Value t138508[] = {K2_60668, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138507, NM(127), SITE(83955), t138508, uint32_t(4)); }); });
return undefined;
}
// draw 35364
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61007 = c[0]; Value L5_61008 = c[1]; Value X_61009 = c[2]; 
const Value t139467 = listOf(({ const Value t139466[] = {P15_61007, L5_61008, X_61009, made(SHAPE(1479), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139466, uint32_t(4)); })); Value x_61010 = element(t139467, 0.0); Value y_61011 = element(t139467, 1.0);
(void)({ const Value t139468[] = {P15_61007, ({ const Value t139469[] = {Value((num(x_61010) * 0.44)), Value((num(L5_61008) * 0.2)), Value((num(x_61010) * 0.52)), Value((num(y_61011) - 4.0))}; call(G.two3_935, undefined, t139469, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139468, uint32_t(4)); });
(void)({ const Value t139470[] = {P15_61007, ({ const Value t139471[] = {Value((num(x_61010) * 0.47)), Value((num(L5_61008) * 0.2)), Value((num(x_61010) * 0.55)), Value((num(y_61011) - 4.0))}; call(G.two3_935, undefined, t139471, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139470, uint32_t(4)); });
Value q2_61012 = listed({Value((num(x_61010) * 0.22)), Value((num(L5_61008) * 0.16)), Value((num(x_61010) * 0.6)), Value((num(L5_61008) * 0.34))});
(void)({ const Value t139472[] = {P15_61007, Value((num(x_61010) * 0.6)), Value((num(x_61010) * 0.6)), Value((num(L5_61008) * 0.16)), Value((num(L5_61008) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139472, uint32_t(8)); });
(void)({ const Value t139473[] = {P15_61007, Value((num(x_61010) * 0.22)), Value((num(x_61010) * 0.22)), Value((num(L5_61008) * 0.16)), Value((num(L5_61008) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139473, uint32_t(8)); });
(void)({ const Value t139474[] = {P15_61007, Value((num(x_61010) * 0.48)), Value((num(x_61010) * 0.56)), Value((num(L5_61008) * 0.2)), Value((num(y_61011) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1483), {Value(30.0)})}; call(G.swell_923, undefined, t139474, uint32_t(8)); });
if (!truthy(get(get(P15_61007, NM(171), SITE(84214)), NM(628), SITE(84215)))) {
(void)({ const Value t139475 = P15_61007; ({ const Value t139476[] = {({ Arr* t139477 = array(2); spread(t139477, q2_61012); t139477->push(Value(3.0)); const Value t139477r = call(G.box6_932, undefined, t139477->a, uint32_t(t139477->n)); keep(t139477); t139477r; }), TX(70), Value(0.3)}; invoke(t139475, NM(129), SITE(84216), t139476, uint32_t(3)); }); });
}
(void)({ const Value t139478 = P15_61007; ({ const Value t139479[] = {({ Arr* t139480 = array(2); spread(t139480, q2_61012); t139480->push(Value(3.0)); const Value t139480r = call(G.box6_932, undefined, t139480->a, uint32_t(t139480->n)); keep(t139480); t139480r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139478, NM(128), SITE(84217), t139479, uint32_t(4)); }); });
(void)({ const Value t139481[] = {P15_61007, Value((num(x_61010) * 0.41)), Value((num(L5_61008) * 0.2)), Value((num(L5_61008) * 0.3)), Value((num(x_61010) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139481, uint32_t(6)); });
return undefined;
}
// door 36303
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61527 = c[0]; 
(void)({ const Value t140886 = D11_61527; ({ const Value t140887[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140886, NM(117), SITE(84786), t140887, uint32_t(4)); }); });
(void)({ const Value t140888 = D11_61527; ({ const Value t140889[] = {({ const Value t140890 = D11_61527; ({ const Value t140891[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140890, NM(15), SITE(84787), t140891, uint32_t(3)); }); }), TX(70)}; invoke(t140888, NM(116), SITE(84788), t140889, uint32_t(2)); }); });
(void)({ const Value t140892 = D11_61527; ({ const Value t140893[] = {({ const Value t140894 = D11_61527; ({ const Value t140895[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140894, NM(15), SITE(84789), t140895, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140892, NM(48), SITE(84790), t140893, uint32_t(4)); }); });
(void)({ const Value t140896[] = {D11_61527, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140896, uint32_t(4)); });
Value I2_61528 = TX(11419);
(void)({ const Value t140897 = D11_61527; ({ const Value t140898[] = {I2_61528, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140897, NM(116), SITE(84791), t140898, uint32_t(2)); }); });
(void)({ const Value t140899 = D11_61527; ({ const Value t140900[] = {I2_61528, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140899, NM(127), SITE(84792), t140900, uint32_t(2)); }); });
(void)({ const Value t140901 = D11_61527; ({ const Value t140902[] = {I2_61528, Value(0.4), TX(70), Value(0.7)}; invoke(t140901, NM(48), SITE(84793), t140902, uint32_t(4)); }); });
(void)({ const Value t140903 = D11_61527; ({ const Value t140904[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140903, NM(116), SITE(84794), t140904, uint32_t(4)); }); });
(void)({ const Value t140905 = D11_61527; ({ const Value t140906[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140905, NM(117), SITE(84795), t140906, uint32_t(5)); }); });
(void)({ const Value t140907 = D11_61527; ({ const Value t140908[] = {({ const Value t140909 = D11_61527; ({ const Value t140910[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140909, NM(488), SITE(84796), t140910, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140907, NM(116), SITE(84797), t140908, uint32_t(4)); }); });
(void)({ const Value t140911[] = {D11_61527, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140911, uint32_t(5)); });
return undefined;
}
// frac 37670
Value w9387(const Call& c) { (void)c;     Value x_61871 = c[0]; 
return Value((num(x_61871) - std::floor(num(x_61871))));
}
// function 39624
Value w9499(const Call& c) { (void)c;   const Value l_62438 = c.fn->held_()[0]; const Value g_62439 = c.fn->held_()[1]; const Value go4_62435 = c.fn->held_()[2]; const double up6_62437 = num(c.fn->held_()[3]);  Value j_62440 = c[0]; 
Value a2_62441 = element(l_62438, j_62440); Value b_62442 = element(g_62439, j_62440); Value m3_62443 = ({ const Value t143636 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143637[] = {Value(function(w9500, "", 1, {a2_62441, b_62442, go4_62435}, 2))}; invoke(t143636, NM(16), SITE(86492), t143637, uint32_t(1)); }); }); Value n3_62444 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t143638 = m3_62443; ({ const Value t143639[] = {Value(function(w9501, "", 2, {n3_62444, Value(up6_62437)}, 2))}; invoke(t143638, NM(16), SITE(86493), t143639, uint32_t(1)); }); });
}
// function 41457
Value w9724(const Call& c) { (void)c;   const Value x_63430 = c.fn->held_()[0];  Value y_63433 = c[0]; 
return listed({listed({x_63430, y_63433}), listed({add(x_63430, Value(3.6)), y_63433})});
}
// alphorn 42963
Value w9849(const Call& c) { (void)c;     Value K2_64138 = c[0]; Value q2_64139 = c[1]; Value T6_64140 = c[2]; 
const Value t148056 = K2_64138; needObject(t148056); Value c2_64141 = get(t148056, NM(186), SITE(89394)); const Value t148057 = T6_64140; needObject(t148057); Value m3_64142 = get(t148057, NM(302), SITE(89395));
{ double j_64143 = 0.0;
for (; (j_64143 < 3.0); (j_64143 = (j_64143 + 1.0))) {
{
double X_64144 = (num(({ Value t148059 = get(q2_64139, NM(103), SITE(89396)); add(t148059, Value((j_64143 * 4.6))); })) - 4.0); const Value t148062 = listOf(({ const Value t148060 = T6_64140; ({ const Value t148061[] = {Value(X_64144)}; invoke(t148060, NM(81), SITE(89397), t148061, uint32_t(1)); }); })); Value x_64145 = element(t148062, 0.0); Value y_64146 = element(t148062, 1.0);
(void)({ const Value t148063 = K2_64138; ({ const Value t148064[] = {Value(X_64144), get(q2_64139, NM(522), SITE(89398)), made(SHAPE(1544), {TX(11697), TX(1429), Value(2.0), TX(1429), TX(1078), Value(1.0)})}; invoke(t148063, NM(579), SITE(89399), t148064, uint32_t(3)); }); });
(void)({ const Value t148067 = ({ const Value t148065 = T6_64140; ({ const Value t148066[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148065, NM(204), SITE(89400), t148066, uint32_t(1)); }); }); set(c2_64141, NM(289), t148067, SITE(89401)); t148067; });
(void)({ const Value t148068 = TX(225); set(c2_64141, NM(325), t148068, SITE(89402)); t148068; });
(void)({ const double t148069 = Jmax(1.2, (0.09 * num(m3_64142))); set(c2_64141, NM(290), Value(t148069), SITE(89403)); t148069; });
(void)({ const Value t148070 = c2_64141; invoke(t148070, NM(119), SITE(89404), nullptr, uint32_t(0)); });
(void)({ const Value t148071 = c2_64141; ({ const Value t148072[] = {add(x_64145, Value((0.2 * num(m3_64142)))), Value((num(y_64146) - (1.48 * num(m3_64142))))}; invoke(t148071, NM(326), SITE(89405), t148072, uint32_t(2)); }); });
(void)({ const Value t148073 = c2_64141; ({ const Value t148074[] = {add(x_64145, Value((2.9 * num(m3_64142)))), Value((num(y_64146) - (0.2 * num(m3_64142))))}; invoke(t148073, NM(276), SITE(89406), t148074, uint32_t(2)); }); });
(void)({ const Value t148075 = c2_64141; invoke(t148075, NM(291), SITE(89407), nullptr, uint32_t(0)); });
(void)({ const double t148076 = Jmax(1.8, (0.2 * num(m3_64142))); set(c2_64141, NM(290), Value(t148076), SITE(89408)); t148076; });
(void)({ const Value t148077 = c2_64141; invoke(t148077, NM(119), SITE(89409), nullptr, uint32_t(0)); });
(void)({ const Value t148078 = c2_64141; ({ const Value t148079[] = {add(x_64145, Value((2.5 * num(m3_64142)))), Value((num(y_64146) - (0.32 * num(m3_64142))))}; invoke(t148078, NM(326), SITE(89410), t148079, uint32_t(2)); }); });
(void)({ const Value t148080 = c2_64141; ({ const Value t148081[] = {add(x_64145, Value((3.1 * num(m3_64142)))), y_64146, add(x_64145, Value((3.4 * num(m3_64142)))), Value((num(y_64146) - (0.42 * num(m3_64142))))}; invoke(t148080, NM(327), SITE(89411), t148081, uint32_t(4)); }); });
(void)({ const Value t148082 = c2_64141; invoke(t148082, NM(291), SITE(89412), nullptr, uint32_t(0)); });
(void)({ const Value t148083 = TX(241); set(c2_64141, NM(325), t148083, SITE(89413)); t148083; });
}
} }
(void)({ double t148085 = ({ Value t148084 = get(T6_64140, NM(7), SITE(89414)); (num(t148084) - (7.0 * num(m3_64142))); }); Value t148086 = get(T6_64140, NM(8), SITE(89415)); f535(K2_64138, Value(t148085), t148086, m3_64142, 5.0, get(q2_64139, NM(532), SITE(89416))); });
return undefined;
}
// sandstone 44940
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65126 = c[0]; Value X_65127 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151275[] = {sd_65126, Value(1424.0), Value((num(X_65127) / 1800.0))}; call(G.noise_269, undefined, t151275, uint32_t(3)); })))));
}
// function 45670
Value w10035(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65526 = c.fn->held_()[0]; const double G23_65528 = num(c.fn->held_()[1]);  Value g_65531 = c[0]; 
return ({ const bool t152024 = equal(({ const Value t152020[] = {world_65526, Value((num(add(g_65531, Value(0.5))) * G23_65528)), g_65531}; call(G.lookOf2_1351, undefined, t152020, uint32_t(3)); }), TX(53)); !t152024 ? Value(t152024) : ({ const Value t152021[] = {({ const Value t152022 = world_65526; ({ const Value t152023[] = {Value(((num(g_65531) * G23_65528) - 3000.0)), Value(((num(g_65531) * G23_65528) + 3000.0))}; invoke(t152022, NM(100), SITE(91911), t152023, uint32_t(2)); }); }), Value((num(add(g_65531, Value(0.5))) * G23_65528)), Value(46.0)}; call(G.clear_999, undefined, t152021, uint32_t(3)); }); });
}
// coaltub 46392
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65705 = c[0]; Value q2_65706 = c[1]; Value T6_65707 = c[2]; 
Value P15_65708 = f419(K2_65705, T6_65707, undefined);
(void)({ const Value t152381 = T6_65707; ({ const Value t152382[] = {get(T6_65707, NM(7), SITE(92160)), get(T6_65707, NM(8), SITE(92161)), Value(1.4)}; invoke(t152381, NM(239), SITE(92162), t152382, uint32_t(3)); }); });
(void)({ const Value t152383 = P15_65708; ({ const Value t152384[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152383, NM(488), SITE(92163), t152384, uint32_t(5)); }); });
(void)({ const Value t152385 = P15_65708; ({ const Value t152386[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152385, NM(487), SITE(92164), t152386, uint32_t(2)); }); });
for (Walk t152387(listed({Value((-0.7)), Value(0.7)})); t152387.next();) { Value a2_65709 = t152387.now();
(void)({ const Value t152388 = P15_65708; ({ const Value t152389[] = {a2_65709, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152388, NM(349), SITE(92165), t152389, uint32_t(4)); }); });
}
if (less(get(K2_65705, NM(294), SITE(92166)), Value(0.4), 0)) {
(void)({ const Value t152390[] = {P15_65708, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1393, undefined, t152390, uint32_t(7)); });
}
(void)({ const Value t152391 = P15_65708; ({ const Value t152392[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152391, NM(210), SITE(92167), t152392, uint32_t(3)); }); });
return undefined;
}
// cafe 46759
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65913 = c[0]; Value q2_65914 = c[1]; Value T6_65915 = c[2]; 
Value P15_65916 = f419(K2_65913, T6_65915, undefined);
if ((!truthy(({ const Value t152954[] = {K2_65913}; call(G.warm3_1387, undefined, t152954, uint32_t(1)); })) || less(get(get(K2_65913, NM(504), SITE(92516)), NM(542), SITE(92517)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_65913, NM(207), SITE(92518)), NM(577), SITE(92519)), Value((-11.0)), 1)) {
{
Value g_65917 = ({ const Value t152955[] = {K2_65913, Value(4.0), Value(0.8), ({ const Value t152956 = T6_65915; ({ const Value t152957[] = {Value(9.0)}; invoke(t152956, NM(61), SITE(92520), t152957, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152955, uint32_t(4)); });
(void)({ const Value t152958 = K2_65913; ({ const Value t152959[] = {({ Value t152960 = get(q2_65914, NM(103), SITE(92521)); add(t152960, get(g_65917, NM(7), SITE(92522))); }), add(get(q2_65914, NM(522), SITE(92523)), Value(0.6)), made(SHAPE(1582), {TX(11767), TX(11768), TX(653), TX(1078), Value((num(get(g_65917, NM(762), SITE(92524))) * 4.4)), get(g_65917, NM(370), SITE(92525))})}; invoke(t152958, NM(579), SITE(92526), t152959, uint32_t(3)); }); });
}
}
{ double e_65918 = 0.0;
for (; (e_65918 < 3.0); (e_65918 = (e_65918 + 1.0))) {
{
double a2_65919 = ((e_65918 - 1.0) * 3.6);
(void)({ const Value t152962[] = {P15_65916, Value(a2_65919), Value(2.5), Value(1.35), ({ Value t152964 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t152964, Jmod(double(i32(num(({ double t152963 = e_65918; add(Value(t152963), get(q2_65914, NM(532), SITE(92527))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1391, undefined, t152962, uint32_t(5)); });
(void)({ const Value t152965 = P15_65916; ({ const Value t152966[] = {Value(a2_65919), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152965, NM(490), SITE(92528), t152966, uint32_t(5)); }); });
(void)({ const Value t152967 = P15_65916; ({ const Value t152968[] = {listed({listed({listed({Value(a2_65919), Value(0.0)}), listed({Value(a2_65919), Value(0.74)})})}), get(P15_65916, NM(190), SITE(92529)), Value(1.0)}; invoke(t152967, NM(210), SITE(92530), t152968, uint32_t(3)); }); });
if (less(get(get(K2_65913, NM(207), SITE(92531)), NM(577), SITE(92532)), Value((-11.0)), 1)) {
{
(void)({ const Value t152969[] = {K2_65913, q2_65914, Value((a2_65919 - 0.85)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), (truthy(double(i32(e_65918) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_65918 * 2.0))}; call(G.one4_1388, undefined, t152969, uint32_t(5)); });
if (less(({ const Value t152970 = T6_65915; ({ const Value t152971[] = {Value(e_65918)}; invoke(t152970, NM(61), SITE(92533), t152971, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t152972[] = {K2_65913, q2_65914, Value((a2_65919 + 0.85)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(((e_65918 * 2.0) + 1.0))}; call(G.one4_1388, undefined, t152972, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// rampOf 47489
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66162 = c[0]; 
return ({ const Value t153632[] = {Value(((0.36 * num(r4_66162)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153632, uint32_t(3)); });
}
// dice2 47560
Value w10171(const Call& c) { (void)c;     Value a2_66164 = c[0]; Value b_66165 = c[1]; Value c2_66166 = c[2]; 
Box* n3_66167 = box(Value(0.0));
Value r4_66168 = Value(function(w10172, "r4", 0, {a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2));
(void)({ const Value t153634 = Value(function(w10173, "", 2, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(638), t153634, SITE(92929)); t153634; });
(void)({ const Value t153635 = Value(function(w10174, "", 1, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(267), t153635, SITE(92930)); t153635; });
(void)({ const Value t153636 = Value(function(w10175, "", 1, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(642), t153636, SITE(92931)); t153636; });
(void)({ const Value t153637 = Value(function(w10176, "", 0, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(626), t153637, SITE(92932)); t153637; });
return r4_66168;
}
// shrubsAt 48719
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value w_66264 = c[0]; Value X_66265 = c[1]; 
Value T6_66266 = ({ Value t153767 = G.SHRUBS_1498; element(t153767, get(get(w_66264, NM(104), SITE(93028)), NM(80), SITE(93029))); });
if (truthy(({ const bool t153768 = !truthy(T6_66266); t153768 ? Value(t153768) : get(w_66264, NM(457), SITE(93030)); }))) {
return null;
}
const Value t153771 = listOf(({ const Value t153769 = w_66264; ({ const Value t153770[] = {X_66265}; invoke(t153769, NM(658), SITE(93031), t153770, uint32_t(1)); }); })); Value a2_66267 = element(t153771, 0.0); Value b_66268 = element(t153771, 1.0); Value t_66269 = element(t153771, 2.0);
return ({ const Value t153772 = element(T6_66266, (less(t_66269, Value(0.5), 0) ? a2_66267 : b_66268)); truthy(t153772) ? t153772 : null; });
}
// shut 48792
Value w10219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66301 = c[0]; Value side8_66302 = c[1]; Value t153813 = c[2]; if (t153813.undef()) t153813 = Value(0.0); Value r4_66303 = t153813; 
Value w_66304 = get(self, NM(4), SITE(93074)); Value l_66305 = ({ const Value t153814 = w_66304; ({ const Value t153815[] = {Value((({ double t153816 = (num(X_66301) - num(r4_66303)); (t153816 - num(get(G.STOP_1423, NM(123), SITE(93075)))); }) - 60.0)), add(({ Value t153817 = add(X_66301, r4_66303); add(t153817, get(G.STOP_1423, NM(123), SITE(93076))); }), Value(60.0))}; invoke(t153814, NM(100), SITE(93077), t153815, uint32_t(2)); }); });
for (Walk t153818(l_66305); t153818.next();) { Value i_66307 = t153818.now();
{
Value k_66308 = get(i_66307, NM(83), SITE(93078));
if (((((equal(k_66308, TX(592)) || equal(k_66308, TX(61))) || equal(k_66308, TX(62))) || equal(k_66308, TX(779))) || equal(k_66308, TX(1105)))) {
{
if ((({ Value t153819 = add(X_66301, r4_66303); less(t153819, get(i_66307, NM(103), SITE(93079)), 1); }) && ({ double t153820 = (num(X_66301) - num(r4_66303)); less(Value(t153820), get(i_66307, NM(101), SITE(93080)), 0); }))) {
return k_66308;
}
}
} else {
if (equal(k_66308, TX(486))) {
{
if ((({ Value t153821 = add(X_66301, r4_66303); less(t153821, get(i_66307, NM(103), SITE(93081)), 1); }) && ({ double t153823 = (num(X_66301) - num(r4_66303)); less(Value(t153823), ({ const Value t153822 = get(i_66307, NM(101), SITE(93082)); !t153822.none() ? t153822 : get(i_66307, NM(103), SITE(93083)); }), 0); }))) {
return k_66308;
}
}
} else {
if ((equal(k_66308, TX(54)) || equal(k_66308, TX(55)))) {
{
if (truthy((less(side8_66302, Value(0.0), 1) ? Value(({ double t153824 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93084))))); less(Value(t153824), add(add(get(G.STOP_1423, NM(123), SITE(93085)), Value(45.0)), r4_66303), 0); })) : ({ const Value t153826 = get(i_66307, NM(159), SITE(93086)); !truthy(t153826) ? t153826 : Value(({ double t153825 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93087))))); less(Value(t153825), add(Value(60.0), r4_66303), 0); })); })))) {
return k_66308;
}
}
} else {
if (equal(k_66308, TX(616))) {
{
if (({ double t153827 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93088))))); less(Value(t153827), add(Value(30.0), r4_66303), 0); })) {
return k_66308;
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(548), SITE(93089)))) {
{
Value c2_66309 = ({ const Value t153828 = w_66304; ({ const Value t153829[] = {X_66301}; invoke(t153828, NM(455), SITE(93090), t153829, uint32_t(1)); }); });
for (Walk t153830(({ const Value t153838 = ({ const Value t153837 = ({ Value t153832; t153832 = ({ const Value t153833 = get(c2_66309, NM(1075), SITE(93091)); if (t153833.none()) goto L153831; get(t153833, NM(2939), SITE(93092)); }); L153831: t153832; }); truthy(t153837) ? t153837 : ({ Value t153835; t153835 = ({ const Value t153836 = get(c2_66309, NM(176), SITE(93093)); if (t153836.none()) goto L153834; get(t153836, NM(2939), SITE(93094)); }); L153834: t153835; }); }); truthy(t153838) ? t153838 : Value(array()); })); t153830.next();) { Value q2_66310 = t153830.now();
if ((({ Value t153839 = add(X_66301, r4_66303); less(t153839, Value((num(get(q2_66310, NM(60), SITE(93095))) - 3.0)), 1); }) && ({ double t153840 = (num(X_66301) - num(r4_66303)); less(Value(t153840), add(get(q2_66310, NM(129), SITE(93096)), Value(3.0)), 0); }))) {
return TX(1105);
}
}
}
}
Value C7_66306 = get(w_66304, NM(1515), SITE(93097));
if (truthy(({ Value t153842; t153842 = ({ const Value t153843 = C7_66306; if (t153843.none()) goto L153841; get(t153843, NM(1059), SITE(93098)); }); L153841: t153842; }))) {
{
double n3_66311 = std::floor((num(X_66301) / 6000.0));
{ double j_66312 = (n3_66311 - 1.0);
for (; (j_66312 <= (n3_66311 + 1.0)); (j_66312 = (j_66312 + 1.0))) {
{
Value q2_66313 = ({ const Value t153845 = C7_66306; ({ const Value t153846[] = {Value(j_66312)}; invoke(t153845, NM(1059), SITE(93099), t153846, uint32_t(1)); }); });
if (truthy(({ const Value t153848 = q2_66313; !truthy(t153848) ? t153848 : Value(({ double t153847 = std::fabs((num(get(q2_66313, NM(103), SITE(93100))) - num(X_66301))); less(Value(t153847), add(Value(34.0), r4_66303), 0); })); }))) {
return TX(11794);
}
}
} }
}
}
if (truthy(({ const Value t153849 = lengthOf(l_66305, SITE(93101)); !truthy(t153849) ? t153849 : Value(equal(r4_66303, Value(0.0))); }))) {
{
for (Walk t153850(l_66305); t153850.next();) { Value i_66314 = t153850.now();
if ((((equal(get(i_66314, NM(83), SITE(93102)), TX(587)) && less(side8_66302, Value(0.0), 0)) && less(get(i_66314, NM(522), SITE(93103)), Value(130.0), 0)) && (std::fabs((num(get(i_66314, NM(103), SITE(93104))) - num(X_66301))) < 26.0))) {
{
if (truthy(({ const Value t153851[] = {w_66304, X_66301, null, side8_66302}; call(G.deckOn_1470, undefined, t153851, uint32_t(4)); }))) {
return TX(1806);
}
return TX(587);
}
}
}
}
}
return (truthy(({ const Value t153852[] = {w_66304, X_66301, null, side8_66302}; call(G.deckOn_1470, undefined, t153852, uint32_t(4)); })) ? TX(1806) : TX(2));
}
// niche 49278
Value w10285(const Call& c) { (void)c;     Value q2_66668 = c[0]; 
return (equal(get(q2_66668, NM(603), SITE(93577)), TX(632)) ? made(SHAPE(1606), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_66668, NM(603), SITE(93576)), TX(633)) ? made(SHAPE(1606), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// h4 49566
Value f10295(double e_66702, Value n3_66692, Value kind3_66689) { Globals& G = *now_; 
return ({ const Value t154631[] = {Value((1462.0 + e_66702)), n3_66692, lengthOf(kind3_66689, SITE(93615))}; call(G.hash_268, undefined, t154631, uint32_t(3)); });
}
// function 49615
Value w10306(const Call& c) { (void)c;     Value i_66751 = c[0]; 
return listed({Value((num(get(i_66751, NM(103), SITE(93701))) - 9.0)), add(get(i_66751, NM(101), SITE(93702)), Value(9.0))});
}
// line4 50427
Value w10383(const Call& c) { (void)c;     Value c2_67162 = c[0]; Value p_67163 = c[1]; 
(void)({ const Value t155350 = c2_67162; invoke(t155350, NM(119), SITE(94095), nullptr, uint32_t(0)); });
(void)({ const Value t155351 = p_67163; ({ const Value t155352[] = {Value(function(w10384, "", 2, {c2_67162}, 2))}; invoke(t155351, NM(21), SITE(94096), t155352, uint32_t(1)); }); });
return undefined;
}
// put7 52071
Value f10501(Value k_67544, Value x_67545, Value prep_67546, Value T6_67520, double dir_67532, Value moto2_67528, Value st6_67519, Value L5_67537, Value V5_67531) { 
Value o_67547 = ({ const Value t156329 = T6_67520; ({ const Value t156330[] = {x_67545, Value(dir_67532), ({ const Value t156331 = get(T6_67520, NM(4), SITE(94961)); ({ const Value t156332[] = {x_67545, Value(0.0)}; invoke(t156331, NM(81), SITE(94962), t156332, uint32_t(2)); }); }), Value((truthy(moto2_67528) ? 1.0 : 0.0)), get(st6_67519, NM(1518), SITE(94963)), listed({k_67544, Value(1.0), Value(1.0)}), Value(function(w10502, "", 1, {prep_67546, L5_67537, V5_67531, moto2_67528}, 2))}; invoke(t156329, NM(307), SITE(94964), t156330, uint32_t(7)); }); });
if (truthy(o_67547)) {
(void)({ const Value t156333 = L5_67537; ({ const Value t156334[] = {o_67547}; invoke(t156333, NM(2), SITE(94965), t156334, uint32_t(1)); }); });
}
return o_67547;
}
// function 52090
Value w10503(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_67525 = c.fn->held_()[0]; const Value e_67524 = c.fn->held_()[1]; const Value S44_67523 = c.fn->held_()[2];  Value o_67549 = c[0]; 
(void)({ const Value t156349 = self; ({ const Value t156350[] = {o_67549, k0_67525, e_67524, S44_67523}; invoke(t156349, NM(1575), SITE(94981), t156350, uint32_t(4)); }); });
(void)({ const Value t156351 = TX(11836); set(o_67549, NM(765), t156351, SITE(94982)); t156351; });
(void)({ const bool t156352 = true; set(o_67549, NM(2980), Value(t156352), SITE(94983)); t156352; });
return undefined;
}
// soft 54126
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68601 = c[0]; Value t158945 = c[1]; if (t158945.undef()) t158945 = Value(1.0); Value dir_68602 = t158945; Value t158946 = c[2]; if (t158946.undef()) t158946 = Value(0.0); Value v_68603 = t158946; 
return Value((!truthy(get(({ const Value t158947 = get(get(self, NM(807), SITE(97573)), NM(762), SITE(97574)); ({ const Value t158948[] = {s2_68601}; invoke(t158947, NM(81), SITE(97575), t158948, uint32_t(1)); }); }), NM(695), SITE(97576))) && less(({ const Value t158949 = get(self, NM(807), SITE(97577)); ({ const Value t158950[] = {made(SHAPE(1666), {s2_68601, dir_68602, v_68603})}; invoke(t158949, NM(647), SITE(97578), t158950, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// P4 56397
Value w10856(const Call& c) { (void)c;     Value t_69556 = c[0]; 
return ({ const Value t162335[] = {t_69556}; construct(global(NM(274), SITE(101570)), t162335, uint32_t(1)); });
}
// lost 56923
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_69619 = c[0]; 
return ({ const Value t162433[] = {Value(((0.72 - num(paint4_69619)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t162433, uint32_t(3)); });
}
// soft_ 56924
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value x_69620 = c[0]; Value a2_69621 = c[1]; Value b_69622 = c[2]; 
(void)(x_69620 = ({ const Value t162434[] = {Value(({ double t162435 = (num(x_69620) - num(a2_69621)); (t162435 / (num(b_69622) - num(a2_69621))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162434, uint32_t(3)); }));
return Value(({ double t162437 = ({ Value t162436 = x_69620; (num(t162436) * num(x_69620)); }); (t162437 * (3.0 - (2.0 * num(x_69620)))); }));
}
// function 57021
Value w10900(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69710 = c[0]; 
return Value(((-({ double t162641 = G.OURS_289; (t162641 - num(({ const Value t162638[] = {({ const Value t162639 = w_69689; ({ const Value t162640[] = {X_69710}; invoke(t162639, NM(661), SITE(101793), t162640, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162638, uint32_t(1)); }))); })) + 0.25));
}
// dirt2 57305
Value w10957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70054 = c[0]; 
return Value(equal(get(({ const Value t163214 = self; ({ const Value t163215[] = {X_70054}; invoke(t163214, NM(256), SITE(101982), t163215, uint32_t(1)); }); }), NM(83), SITE(101983)), TX(42)));
}
// fill 57575
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value t_70274 = c[0]; 
return made(SHAPE(1733), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t163627[] = {Value((num(t_70274) * 0.5))}; call(G.sin4_1932, undefined, t163627, uint32_t(1)); }))))});
}
// bend 58717
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_70390 = c[0]; Value ay2_70391 = c[1]; Value bx4_70392 = c[2]; Value by3_70393 = c[3]; Value la_70394 = c[4]; Value lb_70395 = c[5]; Value sg_70396 = c[6]; 
double dx_70397 = (num(bx4_70392) - num(ax2_70390)); double dy_70398 = (num(by3_70393) - num(ay2_70391)); Value d_70399 = ({ const Value t163837 = ({ const Value t163836[] = {Value(dx_70397), Value(dy_70398)}; call(G.hypot3_1961, undefined, t163836, uint32_t(2)); }); truthy(t163837) ? t163837 : Value(0.000001); });
double m3_70400 = (num(add(la_70394, lb_70395)) * 0.9995);
if (less(d_70399, Value(m3_70400), 1)) {
(void)(d_70399 = Value(m3_70400));
}
Value a2_70401 = ({ const Value t163838[] = {Value(({ double t163842 = ({ double t163841 = ({ double t163839 = (num(la_70394) * num(la_70394)); (t163839 - (num(lb_70395) * num(lb_70395))); }); (t163841 + ({ Value t163840 = d_70399; (num(t163840) * num(d_70399)); })); }); (t163842 / (2.0 * num(d_70399))); })), Value((-num(la_70394))), la_70394}; call(G.clamp4_264, undefined, t163838, uint32_t(3)); }); Value h4_70402 = ({ const Value t163843[] = {({ const Value t163844[] = {Value(0.0), Value(({ double t163845 = (num(la_70394) * num(la_70394)); (t163845 - (num(a2_70401) * num(a2_70401))); }))}; call(G.max5_1957, undefined, t163844, uint32_t(2)); })}; call(G.sqrt4_1959, undefined, t163843, uint32_t(1)); }); Value l_70403 = ({ const Value t163847 = ({ const Value t163846[] = {Value(dx_70397), Value(dy_70398)}; call(G.hypot3_1961, undefined, t163846, uint32_t(2)); }); truthy(t163847) ? t163847 : Value(0.000001); });
(void)(dx_70397 = (dx_70397 / num(l_70403)));
(void)(dy_70398 = (dy_70398 / num(l_70403)));
return listed({Value(({ Value t163848 = add(ax2_70390, Value((dx_70397 * num(a2_70401)))); (num(t163848) - ((dy_70398 * num(h4_70402)) * num(sg_70396))); })), ({ Value t163849 = add(ay2_70391, Value((dy_70398 * num(a2_70401)))); add(t163849, Value(((dx_70397 * num(h4_70402)) * num(sg_70396)))); })});
}
// keep 61886
static Sleeper g11216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70711 = c[0]; Value k_70712 = c[1]; 
Value p_70713 = get(self, NM(124), SITE(102604));
{ for (; ; ) {
{
if (truthy(get(self, NM(3138), SITE(102605)))) {
{
(void)({ const double t164501 = (-num(get(p_70713, NM(103), SITE(102606)))); set(k_70712, NM(370), Value(t164501), SITE(102607)); t164501; });
(void)({ const Value t164503 = ({ const Value t164502 = TX(286); set(k_70712, NM(698), t164502, SITE(102608)); t164502; }); set(k_70712, NM(361), t164503, SITE(102609)); t164503; });
(void)(co_await Each{({ const Value t164504 = S44_70711; ({ const Value t164505[] = {Value(function(w11217, "", 0, {self}, 2)), Value(60.0)}; invoke(t164504, NM(1151), SITE(102610), t164505, uint32_t(2)); }); })});
(void)({ const double t164506 = 0.0; set(k_70712, NM(698), Value(t164506), SITE(102611)); t164506; });
(void)(co_await Each{({ const Value t164507 = k_70712; ({ const Value t164508[] = {TX(1386), Value(2.4)}; invoke(t164507, NM(1140), SITE(102612), t164508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164509 = k_70712; ({ const Value t164510[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t164509, NM(1140), SITE(102613), t164510, uint32_t(3)); }); })});
continue;
}
}
Value a2_70714 = element(get(self, NM(779), SITE(102614)), 0.0);
if (truthy(({ const Value t164516 = ({ const Value t164514 = ({ const Value t164511 = a2_70714; !truthy(t164511) ? t164511 : get(a2_70714, NM(638), SITE(102615)); }); !truthy(t164514) ? t164514 : Value(less(({ const Value t164512[] = {Value(({ Value t164513 = get(a2_70714, NM(7), SITE(102616)); (num(t164513) - num(get(p_70713, NM(1085), SITE(102617)))); }))}; call(G.abs6_2073, undefined, t164512, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t164516) ? t164516 : Value(({ Value t164515 = get(a2_70714, NM(784), SITE(102618)); equal(t164515, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t164517 = (-num(get(p_70713, NM(103), SITE(102619)))); set(k_70712, NM(370), Value(t164517), SITE(102620)); t164517; });
(void)(co_await Each{({ const Value t164518 = k_70712; ({ const Value t164519[] = {(truthy(get(self, NM(3137), SITE(102622))) ? ({ const Value t164520 = S44_70711; ({ const Value t164521[] = {TX(117), TX(635)}; invoke(t164520, NM(1137), SITE(102621), t164521, uint32_t(2)); }); }) : TX(637)), ({ const Value t164522 = S44_70711; ({ const Value t164523[] = {Value(0.8), Value(1.8)}; invoke(t164522, NM(126), SITE(102623), t164523, uint32_t(2)); }); })}; invoke(t164518, NM(1140), SITE(102624), t164519, uint32_t(2)); }); })});
if (truthy(({ const bool t164526 = !truthy(get(self, NM(3137), SITE(102625))); !t164526 ? Value(t164526) : ({ const Value t164524 = S44_70711; ({ const Value t164525[] = {Value(0.5)}; invoke(t164524, NM(124), SITE(102626), t164525, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164527 = k_70712; ({ const Value t164528[] = {TX(1417), Value(1.0)}; invoke(t164527, NM(1140), SITE(102627), t164528, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70715 = Value(function(w11218, "busy3", 0, {self}, 2)); Value r4_70716 = ({ const Value t164529 = S44_70711; invoke(t164529, NM(61), SITE(102628), nullptr, uint32_t(0)); });
if (less(r4_70716, Value(0.22), 0)) {
{
(void)({ const Value t164530 = get(p_70713, NM(103), SITE(102629)); set(k_70712, NM(370), t164530, SITE(102630)); t164530; });
(void)(co_await Each{({ const Value t164531 = k_70712; ({ const Value t164532[] = {TX(929), ({ const Value t164533 = S44_70711; ({ const Value t164534[] = {Value(1.0), Value(3.0)}; invoke(t164533, NM(126), SITE(102631), t164534, uint32_t(2)); }); })}; invoke(t164531, NM(1140), SITE(102632), t164532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164535 = k_70712; ({ const Value t164536[] = {TX(117), ({ const Value t164537 = S44_70711; ({ const Value t164538[] = {Value(1.0), Value(4.0)}; invoke(t164537, NM(126), SITE(102633), t164538, uint32_t(2)); }); }), made(SHAPE(273), {get(p_70713, NM(103), SITE(102634))})}; invoke(t164535, NM(1140), SITE(102635), t164536, uint32_t(3)); }); })});
(void)({ const double t164539 = (-num(get(p_70713, NM(103), SITE(102636)))); set(k_70712, NM(370), Value(t164539), SITE(102637)); t164539; });
}
} else {
if (less(r4_70716, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t164540 = k_70712; ({ const Value t164541[] = {TX(1673), Value(3.4)}; invoke(t164540, NM(1140), SITE(102638), t164541, uint32_t(2)); }); })});
}
} else {
{
Value T6_70717 = ({ Value t164544 = get(S44_70711, NM(174), SITE(102639)); add(t164544, ({ const Value t164542 = S44_70711; ({ const Value t164543[] = {Value(3.0), Value(9.0)}; invoke(t164542, NM(126), SITE(102640), t164543, uint32_t(2)); }); })); }); Value o_70718 = ({ const Value t164545 = S44_70711; ({ const Value t164546[] = {TX(637), TX(1400), TX(636), TX(1142), TX(117), TX(637), TX(1213), TX(1385)}; invoke(t164545, NM(1137), SITE(102641), t164546, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t164547 = k_70712; ({ const Value t164548[] = {o_70718, Value(function(w11219, "", 0, {busy3_70715, S44_70711, T6_70717}, 2)), made(SHAPE(182), {(equal(o_70718, TX(636)) ? TX(636) : (equal(o_70718, TX(1385)) ? TX(1143) : (equal(o_70718, TX(1142)) ? TX(1231) : ({ 0.0; undefined; }))))})}; invoke(t164547, NM(1140), SITE(102642), t164548, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rice 62635
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70975 = c[0]; Value i_70976 = c[1]; Value B14_70977 = c[2]; Value T6_70978 = c[3]; 
Value P15_70979 = get(T6_70978, NM(892), SITE(103074)); Value tile2_70980 = ({ const Value t165434[] = {K2_70975, T6_70978, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2093, undefined, t165434, uint32_t(3)); }); Value white2_70981 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70982 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t165435 = B14_70977; ({ const Value t165436[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t165437[] = {white2_70981}; call(P15_70979, undefined, t165437, uint32_t(1)); })}; invoke(t165435, NM(120), SITE(103075), t165436, uint32_t(5)); }); });
(void)({ const Value t165438 = B14_70977; ({ const Value t165439[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t165440[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70979, undefined, t165440, uint32_t(1)); }), Value(false)}; invoke(t165438, NM(120), SITE(103076), t165439, uint32_t(6)); }); });
if (less(get(B14_70977, NM(302), SITE(103077)), Value(6.0), 1)) {
(void)({ const Value t165441 = B14_70977; ({ const Value t165442[] = {({ Arr* t165443 = array(2); spread(t165443, ({ const Value t165444 = global(NM(122), SITE(103078)); ({ const Value t165445[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11258, "", 2, {}, 2))}; invoke(t165444, NM(123), SITE(103079), t165445, uint32_t(2)); }); })); spread(t165443, ({ const Value t165446 = global(NM(122), SITE(103080)); ({ const Value t165447[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11259, "", 2, {}, 2))}; invoke(t165446, NM(123), SITE(103081), t165447, uint32_t(2)); }); })); Value{t165443}; }), Value(0.8), Value(0.8), white2_70981}; invoke(t165441, NM(210), SITE(103082), t165442, uint32_t(4)); }); });
}
(void)({ const Value t165448 = B14_70977; ({ const Value t165449[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70980}; invoke(t165448, NM(509), SITE(103083), t165449, uint32_t(2)); }); });
if (!truthy(get(T6_70978, NM(656), SITE(103084)))) {
(void)({ const Value t165450 = B14_70977; ({ const Value t165451[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70980}; invoke(t165450, NM(120), SITE(103085), t165451, uint32_t(5)); }); });
}
if (less(get(B14_70977, NM(302), SITE(103086)), Value(5.0), 1)) {
(void)({ const Value t165452 = B14_70977; ({ const Value t165453[] = {({ const Value t165454[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2092, undefined, t165454, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t165452, NM(210), SITE(103087), t165453, uint32_t(3)); }); });
}
(void)({ const Value t165455[] = {B14_70977, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t165456[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70979, undefined, t165456, uint32_t(1)); })}; call(G.lone2_2097, undefined, t165455, uint32_t(6)); });
(void)({ const Value t165457[] = {B14_70977, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t165458[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70979, undefined, t165458, uint32_t(1)); }), Value(false)}; call(G.lone2_2097, undefined, t165457, uint32_t(7)); });
(void)({ const Value t165459 = B14_70977; ({ const Value t165460[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t165461[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70979, undefined, t165461, uint32_t(1)); })}; invoke(t165459, NM(120), SITE(103088), t165460, uint32_t(5)); }); });
if (less(get(B14_70977, NM(302), SITE(103089)), Value(6.0), 1)) {
(void)({ const Value t165462 = B14_70977; ({ const Value t165463[] = {({ const Value t165464[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2092, undefined, t165464, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t165462, NM(210), SITE(103090), t165463, uint32_t(3)); }); });
}
(void)({ const Value t165465 = B14_70977; ({ const Value t165466[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t165467[] = {K2_70975, T6_70978, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2093, undefined, t165467, uint32_t(3)); })}; invoke(t165465, NM(509), SITE(103091), t165466, uint32_t(2)); }); });
(void)({ const Value t165468 = T6_70978; ({ const Value t165469[] = {B14_70977}; invoke(t165468, NM(647), SITE(103092), t165469, uint32_t(1)); }); });
(void)({ const Value t165470 = B14_70977; ({ const Value t165471[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t165472[] = {band7_70982}; call(P15_70979, undefined, t165472, uint32_t(1)); })}; invoke(t165470, NM(120), SITE(103093), t165471, uint32_t(5)); }); });
(void)({ const Value t165473 = B14_70977; ({ const Value t165474[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t165475[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70979, undefined, t165475, uint32_t(1)); }), Value(false)}; invoke(t165473, NM(120), SITE(103094), t165474, uint32_t(6)); }); });
(void)({ const Value t165476[] = {K2_70975, B14_70977, T6_70978, TX(11907), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2090, undefined, t165476, uint32_t(8)); });
(void)({ const Value t165477 = B14_70977; ({ const Value t165478[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165479[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70979, undefined, t165479, uint32_t(1)); })}; invoke(t165477, NM(120), SITE(103095), t165478, uint32_t(5)); }); });
(void)({ const Value t165480 = B14_70977; ({ const Value t165481[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165482[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70979, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(120), SITE(103096), t165481, uint32_t(5)); }); });
if (!truthy(get(T6_70978, NM(656), SITE(103097)))) {
{ double e_70987 = 0.0;
for (; (e_70987 < 3.0); (e_70987 = (e_70987 + 1.0))) {
{
double x_70988 = ((-21.0) + (e_70987 * 3.7)); Value q2_70989 = ({ const Value t165484[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70979, undefined, t165484, uint32_t(1)); });
(void)({ const Value t165485 = B14_70977; ({ const Value t165486[] = {listed({listed({Value(x_70988), Value(0.4)}), listed({Value(x_70988), Value(1.02)}), listed({Value((x_70988 + 1.9)), Value(1.02)}), listed({Value((x_70988 + 1.9)), Value(1.75)}), listed({Value((x_70988 + 2.7)), Value(1.75)}), listed({Value((x_70988 + 3.15)), Value(1.1)}), listed({Value((x_70988 + 3.15)), Value(0.4)})}), q2_70989}; invoke(t165485, NM(509), SITE(103098), t165486, uint32_t(2)); }); });
(void)({ const Value t165487 = B14_70977; ({ const Value t165488[] = {listed({listed({Value((x_70988 + 2.0)), Value(1.1)}), listed({Value((x_70988 + 2.0)), Value(1.62)}), listed({Value((x_70988 + 2.62)), Value(1.62)}), listed({Value((x_70988 + 2.95)), Value(1.1)})}), ({ const Value t165489[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70979, undefined, t165489, uint32_t(1)); })}; invoke(t165487, NM(509), SITE(103099), t165488, uint32_t(2)); }); });
for (Walk t165490(listed({Value(0.55), Value(2.6)})); t165490.next();) { Value u_70990 = t165490.now();
(void)({ const Value t165491 = B14_70977; ({ const Value t165492[] = {add(Value(x_70988), u_70990), Value(0.3), Value(0.3), ({ const Value t165493[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70979, undefined, t165493, uint32_t(1)); })}; invoke(t165491, NM(349), SITE(103100), t165492, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 63456
Value w11323(const Call& c) { (void)c;   const double gone2_71262 = num(c.fn->held_()[0]);  Value e_71263 = c[0]; 
return Value(less(get(e_71263, NM(81), SITE(104017)), Value((gone2_71262 - 0.4)), 1));
}
// merge 63519
Value w11329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71291 = c[0]; Value i_71292 = c[1]; Value dt_71293 = c[2]; 
if (truthy(({ const Value t166524 = get(g_71291, NM(478), SITE(104061)); truthy(t166524) ? t166524 : Value(!truthy(({ Value t166522; t166522 = ({ const Value t166523 = get(self, NM(670), SITE(104062)); if (t166523.none()) goto L166521; get(t166523, NM(117), SITE(104063)); }); L166521: t166522; }))); }))) {
return Value(true);
}
(void)({ const Value t166527 = ({ Value t166526 = ({ const Value t166525 = get(g_71291, NM(1576), SITE(104064)); truthy(t166525) ? t166525 : Value(0.0); }); add(t166526, (less(get(g_71291, NM(296), SITE(104065)), Value(0.5), 0) ? dt_71293 : Value(0.0))); }); set(g_71291, NM(1576), t166527, SITE(104066)); t166527; });
if (less(get(g_71291, NM(1576), SITE(104067)), Value(25.0), 1)) {
return Value(({ const bool t166528 = true; set(g_71291, NM(478), Value(t166528), SITE(104068)); t166528; }));
}
for (Walk t166529(get(get(self, NM(670), SITE(104069)), NM(117), SITE(104070))); t166529.next();) { Value o_71294 = t166529.now();
if (((less(get(o_71294, NM(370), SITE(104071)), Value(0.0), 1) && less(({ const Value t166530 = get(o_71294, NM(81), SITE(104072)); !t166530.none() ? t166530 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_71294, NM(757), SITE(104073))))) {
{
Value m3_71295 = add(({ Value t166531 = get(i_71292, NM(103), SITE(104074)); add(t166531, get(G.STOP_1423, NM(123), SITE(104075))); }), Value(90.0)); double his2_71296 = ({ double t166532 = (num(m3_71295) - num(get(o_71294, NM(103), SITE(104076)))); (t166532 / Jmax(4.0, num(get(o_71294, NM(296), SITE(104077))))); }); double mine7_71297 = ({ double t166533 = (num(m3_71295) - num(get(g_71291, NM(103), SITE(104078)))); (t166533 / Jmax(9.0, num(add(get(g_71291, NM(296), SITE(104079)), Value(5.0))))); });
if (((less(get(o_71294, NM(103), SITE(104080)), m3_71295, 0) && (his2_71296 < (mine7_71297 + 1.5))) && ({ Value t166534 = get(o_71294, NM(103), SITE(104081)); less(t166534, Value((num(get(g_71291, NM(103), SITE(104082))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t166536 = get(g_71291, NM(103), SITE(104084)); less(t166536, add(get(i_71292, NM(103), SITE(104085)), Value(140.0)), 1); }) ? ({ const bool t166535 = true; set(g_71291, NM(478), Value(t166535), SITE(104083)); t166535; }) : true));
}
// function 64005
static Sleeper g11358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71386 = c.fn->held_()[0]; const Value eat_71387 = c.fn->held_()[1]; Value S44_71388 = c[0]; 
Value c2_71389 = ({ const Value t166836 = S44_71388; ({ const Value t166837[] = {TX(1617), get(S44_71388, NM(7), SITE(104309)), get(S44_71388, NM(522), SITE(104310)), ({ Obj* t166838 = object(3); t166838->put(NM(62), Value(1.6)); copyInto(t166838, get(o_71386, NM(1127), SITE(104311))); t166838->put(NM(39), ({ const Value t166847 = (({ Value t166843 = get(get(S44_71388, NM(1093), SITE(104318)), NM(81), SITE(104319)); equal(t166843, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166839[] = {get(get(S44_71388, NM(1093), SITE(104312)), NM(4), SITE(104313)), get(get(S44_71388, NM(1093), SITE(104314)), NM(81), SITE(104315)), ({ Value t166841; t166841 = ({ const Value t166842 = get(o_71386, NM(1127), SITE(104316)); if (t166842.none()) goto L166840; get(t166842, NM(39), SITE(104317)); }); L166840: t166841; })}; call(G.wordAt_1196, undefined, t166839, uint32_t(3)); })); !t166847.none() ? t166847 : ({ Value t166845; t166845 = ({ const Value t166846 = get(o_71386, NM(1127), SITE(104320)); if (t166846.none()) goto L166844; get(t166846, NM(39), SITE(104321)); }); L166844: t166845; }); })); Value{t166838}; })}; invoke(t166836, NM(411), SITE(104322), t166837, uint32_t(4)); }); }); Value a2_71390 = ({ const Value t166848 = S44_71388; ({ const Value t166849[] = {({ const Value t166850 = get(o_71386, NM(425), SITE(104323)); truthy(t166850) ? t166850 : TX(1165); }), TX(13), add(get(S44_71388, NM(522), SITE(104324)), Value(0.12))}; invoke(t166848, NM(1138), SITE(104325), t166849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166851 = a2_71390; ({ const Value t166852[] = {Value((num(get(S44_71388, NM(7), SITE(104326))) - 0.3)), add(get(S44_71388, NM(522), SITE(104327)), Value(0.12))}; invoke(t166851, NM(1136), SITE(104328), t166852, uint32_t(2)); }); })});
(void)({ const double t166853 = 1.0; set(a2_71390, NM(370), Value(t166853), SITE(104329)); t166853; });
{ double i_71391 = 0.0;
for (; ({ double t166857 = i_71391; less(Value(t166857), ({ const Value t166855 = S44_71388; ({ const Value t166856[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166855, NM(1137), SITE(104330), t166856, uint32_t(3)); }); }), 0); }); (i_71391 = (i_71391 + 1.0))) {
{
Value b_71392 = ({ const Value t166858 = S44_71388; ({ const Value t166859[] = {({ const Value t166860 = get(o_71386, NM(1128), SITE(104331)); truthy(t166860) ? t166860 : TX(1135); }), TX(9)}; invoke(t166858, NM(1138), SITE(104332), t166859, uint32_t(2)); }); });
if (truthy(get(o_71386, NM(1122), SITE(104333)))) {
(void)({ const Value t166861 = S44_71388; ({ const Value t166862[] = {get(o_71386, NM(1122), SITE(104334)), ({ const Value t166863 = get(o_71386, NM(1123), SITE(104335)); truthy(t166863) ? t166863 : Value((-24.0)); }), c2_71389}; invoke(t166861, NM(1122), SITE(104336), t166862, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166864 = S44_71388; ({ const Value t166865[] = {({ const Value t166866 = b_71392; ({ const Value t166867[] = {add(get(S44_71388, NM(7), SITE(104337)), Value(1.5)), get(S44_71388, NM(522), SITE(104338))}; invoke(t166866, NM(1136), SITE(104339), t166867, uint32_t(2)); }); }), ({ const Value t166868 = a2_71390; ({ const Value t166869[] = {({ const Value t166870 = S44_71388; ({ const Value t166871[] = {TX(117), TX(1142), TX(1213), TX(1246)}; invoke(t166870, NM(1137), SITE(104340), t166871, uint32_t(4)); }); }), ({ const Value t166872 = S44_71388; ({ const Value t166873[] = {Value(4.0), Value(8.0)}; invoke(t166872, NM(126), SITE(104341), t166873, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t166868, NM(1140), SITE(104342), t166869, uint32_t(3)); }); })}; invoke(t166864, NM(292), SITE(104343), t166865, uint32_t(2)); }); })});
(void)({ const double t166874 = (-1.0); set(b_71392, NM(370), Value(t166874), SITE(104344)); t166874; });
(void)(co_await Each{({ const Value t166875 = b_71392; ({ const Value t166876[] = {TX(929), Value(1.4)}; invoke(t166875, NM(1140), SITE(104345), t166876, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166877 = S44_71388; ({ const Value t166878[] = {({ const Value t166879 = a2_71390; ({ const Value t166880[] = {({ const Value t166881 = get(o_71386, NM(1296), SITE(104346)); truthy(t166881) ? t166881 : TX(117); }), ({ const Value t166882 = S44_71388; ({ const Value t166883[] = {Value(3.0), Value(6.0)}; invoke(t166882, NM(126), SITE(104347), t166883, uint32_t(2)); }); })}; invoke(t166879, NM(1140), SITE(104348), t166880, uint32_t(2)); }); }), ({ const Value t166884 = b_71392; ({ const Value t166885[] = {TX(637), ({ const Value t166886 = S44_71388; ({ const Value t166887[] = {Value(3.0), Value(5.0)}; invoke(t166886, NM(126), SITE(104349), t166887, uint32_t(2)); }); })}; invoke(t166884, NM(1140), SITE(104350), t166885, uint32_t(2)); }); })}; invoke(t166877, NM(292), SITE(104351), t166878, uint32_t(2)); }); })});
(void)({ const Value t166889 = ({ const Value t166888 = get(o_71386, NM(84), SITE(104352)); truthy(t166888) ? t166888 : TX(1283); }); set(b_71392, NM(84), t166889, SITE(104353)); t166889; });
if (truthy(get(o_71386, NM(792), SITE(104354)))) {
(void)({ const Value t166892 = ({ const Value t166890 = S44_71388; ({ const Value t166891[] = {get(o_71386, NM(792), SITE(104355))}; invoke(t166890, NM(1137), SITE(104356), t166891, uint32_t(1)); }); }); set(b_71392, NM(792), t166892, SITE(104357)); t166892; });
}
(void)(co_await Each{({ const Value t166893 = b_71392; ({ const Value t166894[] = {({ Value t166897 = get(S44_71388, NM(7), SITE(104358)); add(t166897, ({ const Value t166895 = S44_71388; ({ const Value t166896[] = {Value(2.0), Value(3.0)}; invoke(t166895, NM(126), SITE(104359), t166896, uint32_t(2)); }); })); }), get(S44_71388, NM(522), SITE(104360))}; invoke(t166893, NM(1136), SITE(104361), t166894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166898 = b_71392; ({ const Value t166899[] = {eat_71387, ({ const Value t166900 = S44_71388; ({ const Value t166901[] = {Value(6.0), Value(14.0)}; invoke(t166900, NM(126), SITE(104362), t166901, uint32_t(2)); }); })}; invoke(t166898, NM(1140), SITE(104363), t166899, uint32_t(2)); }); })});
if (truthy(({ const Value t166902 = S44_71388; ({ const Value t166903[] = {Value(0.35)}; invoke(t166902, NM(124), SITE(104364), t166903, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166904 = b_71392; ({ const Value t166905[] = {TX(1265), Value(1.6)}; invoke(t166904, NM(1140), SITE(104365), t166905, uint32_t(2)); }); })});
}
(void)({ const Value t166906 = ({ 0.0; undefined; }); set(b_71392, NM(84), t166906, SITE(104366)); t166906; });
(void)({ const Value t166907 = S44_71388; ({ const Value t166908[] = {({ const Value t166909 = b_71392; ({ const Value t166910[] = {Value(1.0)}; invoke(t166909, NM(143), SITE(104367), t166910, uint32_t(1)); }); })}; invoke(t166907, NM(453), SITE(104368), t166908, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166911 = a2_71390; ({ const Value t166912[] = {TX(1213), Value(3.0)}; invoke(t166911, NM(1140), SITE(104369), t166912, uint32_t(2)); }); })});
(void)({ const bool t166913 = true; set(c2_71389, NM(1144), Value(t166913), SITE(104370)); t166913; });
(void)(co_await Each{({ const Value t166914 = a2_71390; ({ const Value t166915[] = {Value((-1.0))}; invoke(t166914, NM(143), SITE(104371), t166915, uint32_t(1)); }); })});
co_return undefined;
}
Value w11358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68710
Value w11460(const Call& c) { (void)c;   const Value S44_71667 = c.fn->held_()[0];  Value a2_71676 = c[0]; 
return ({ const Value t168686 = a2_71676; ({ const Value t168687[] = {({ const Value t168688 = S44_71667; ({ const Value t168689[] = {TX(286), TX(1417), TX(1265), TX(1183)}; invoke(t168688, NM(1137), SITE(105641), t168689, uint32_t(4)); }); }), Value(2.6)}; invoke(t168686, NM(1140), SITE(105642), t168687, uint32_t(2)); }); });
}
// function 69790
Value w11516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71841 = c[0]; 
return Value((((((!equal(b_71841, self) && !truthy(get(b_71841, NM(1152), SITE(106313)))) && !truthy(get(b_71841, NM(1144), SITE(106314)))) && !equal(get(b_71841, NM(1172), SITE(106315)), self)) && less(({ const Value t169607[] = {Value(({ Value t169608 = get(b_71841, NM(7), SITE(106316)); (num(t169608) - num(get(self, NM(7), SITE(106317)))); }))}; call(G.abs8_2214, undefined, t169607, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t169609[] = {Value(({ Value t169610 = get(b_71841, NM(522), SITE(106318)); (num(t169610) - num(get(self, NM(522), SITE(106319)))); }))}; call(G.abs8_2214, undefined, t169609, uint32_t(1)); }), Value(0.3), 0)));
}
// function 70219
Value w11559(const Call& c) { (void)c;   const Value g_72006 = c.fn->held_()[0];   
return Value(less(get(g_72006, NM(174), SITE(106723)), Value(0.0), 3));
}
// dart 71001
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72478 = c[0]; Value a2_72479 = c[1]; Value x_72480 = c[2]; Value y_72481 = c[3]; Value m3_72482 = c[4]; Value t_72483 = c[5]; Value line10_72484 = c[6]; 
Value P15_72485 = ({ const Value t171359[] = {K2_72478, a2_72479, x_72480, y_72481, m3_72482, line10_72484}; call(G.pen2_2236, undefined, t171359, uint32_t(6)); });
(void)({ const Value t171360 = P15_72485; ({ const Value t171361[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t171362[] = {TX(11984)}; call(t_72483, undefined, t171362, uint32_t(1)); })}; invoke(t171360, NM(509), SITE(107865), t171361, uint32_t(2)); }); });
(void)({ const Value t171363 = P15_72485; ({ const Value t171364[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171365[] = {TX(11985)}; call(t_72483, undefined, t171365, uint32_t(1)); }), Value(0.01)}; invoke(t171363, NM(49), SITE(107866), t171364, uint32_t(3)); }); });
return undefined;
}
// crate 71119
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72712 = c[0]; Value a2_72713 = c[1]; Value x_72714 = c[2]; Value y_72715 = c[3]; Value m3_72716 = c[4]; Value t_72717 = c[5]; Value line10_72718 = c[6]; 
Value P15_72719 = ({ const Value t171583[] = {K2_72712, a2_72713, x_72714, y_72715, m3_72716, line10_72718}; call(G.pen2_2236, undefined, t171583, uint32_t(6)); });
(void)({ const Value t171584 = P15_72719; ({ const Value t171585[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t171586[] = {TX(890)}; call(t_72717, undefined, t171586, uint32_t(1)); })}; invoke(t171584, NM(488), SITE(107951), t171585, uint32_t(5)); }); });
{ double i_72720 = 0.0;
for (; (i_72720 < 5.0); (i_72720 = (i_72720 + 1.0))) {
(void)({ const Value t171588 = P15_72719; ({ const Value t171589[] = {Value(((-0.26) + (i_72720 * 0.13))), Value(0.36), Value(0.07), ({ const Value t171590[] = {({ const Value t171592 = get(a2_72713, NM(792), SITE(107952)); truthy(t171592) ? t171592 : ({ Value t171591 = listed({TX(867), TX(891), TX(869)}); element(t171591, Jmod(i_72720, 3.0)); }); })}; call(t_72717, undefined, t171590, uint32_t(1)); }), Value(false)}; invoke(t171588, NM(349), SITE(107953), t171589, uint32_t(5)); }); });
} }
return undefined;
}
// h4 72540
Value f11788(double e2_73120, double j_73121, Value w_73108, Value p_73107) { Globals& G = *now_; if (missing(j_73121)) j_73121 = 0.0; 
return ({ const Value t172708[] = {get(w_73108, NM(516), SITE(108767)), Value((1950.0 + e2_73120)), get(p_73107, NM(126), SITE(108768)), Value(j_73121)}; call(G.hash_268, undefined, t172708, uint32_t(4)); });
}
// net 72902
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2513;
}
// packed 72904
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2515;
}
// function 73240
Value w11898(const Call& c) { (void)c;   const Value x_73333 = c.fn->held_()[0]; const Value out10_73336 = c.fn->held_()[1]; const Value foot8_73334 = c.fn->held_()[2]; const Value up6_73335 = c.fn->held_()[3]; const double R6_73337 = num(c.fn->held_()[4]);  Value q2_73338 = c[0]; 
return listed({add(x_73333, Value(((num(element(q2_73338, 0.0)) - num(x_73333)) * num(out10_73336)))), add(foot8_73334, Value(((num(element(q2_73338, 1.0)) - num(foot8_73334)) * num(up6_73335)))), Value((num(element(q2_73338, 2.0)) * num(out10_73336))), Value((num(element(q2_73338, 3.0)) * R6_73337))});
}
// u 75687
Value f12034(double n3_74327, double a2_74328, double b_74329, Value h4_74303) { Globals& G = *now_; 
return ({ const Value t175429[] = {Value(a2_74328), Value(b_74329), ({ const Value t175430[] = {Value(n3_74327)}; call(h4_74303, undefined, t175430, uint32_t(1)); })}; call(G.mix3_265, undefined, t175429, uint32_t(3)); });
}
// dwarf 76267
Value w12083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74547 = c[0]; Value P15_74548 = c[1]; Value y_74549 = c[2]; Value t176104 = c[3]; if (t176104.undef()) t176104 = Value(1.0); Value k_74550 = t176104; 
(void)({ const Value t176105 = c2_74547; invoke(t176105, NM(35), SITE(111203), nullptr, uint32_t(0)); });
(void)({ const Value t176106 = c2_74547; ({ const Value t176107[] = {Value(0.0), y_74549}; invoke(t176106, NM(187), SITE(111204), t176107, uint32_t(2)); }); });
(void)({ const Value t176108 = c2_74547; ({ const Value t176109[] = {k_74550, k_74550}; invoke(t176108, NM(188), SITE(111205), t176109, uint32_t(2)); }); });
(void)({ const Value t176111 = ({ const Value t176110[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74548, undefined, t176110, uint32_t(1)); }); set(c2_74547, NM(27), t176111, SITE(111206)); t176111; });
(void)({ const Value t176112 = c2_74547; invoke(t176112, NM(119), SITE(111207), nullptr, uint32_t(0)); });
(void)({ const Value t176113 = c2_74547; ({ const Value t176114[] = {Value((-0.17)), Value(0.0)}; invoke(t176113, NM(326), SITE(111208), t176114, uint32_t(2)); }); });
(void)({ const Value t176115 = c2_74547; ({ const Value t176116[] = {Value((-0.14)), Value(0.32)}; invoke(t176115, NM(276), SITE(111209), t176116, uint32_t(2)); }); });
(void)({ const Value t176117 = c2_74547; ({ const Value t176118[] = {Value(0.12), Value(0.32)}; invoke(t176117, NM(276), SITE(111210), t176118, uint32_t(2)); }); });
(void)({ const Value t176119 = c2_74547; ({ const Value t176120[] = {Value(0.16), Value(0.0)}; invoke(t176119, NM(276), SITE(111211), t176120, uint32_t(2)); }); });
(void)({ const Value t176121 = c2_74547; invoke(t176121, NM(277), SITE(111212), nullptr, uint32_t(0)); });
(void)({ const Value t176122 = c2_74547; invoke(t176122, NM(204), SITE(111213), nullptr, uint32_t(0)); });
(void)({ const Value t176123 = c2_74547; invoke(t176123, NM(291), SITE(111214), nullptr, uint32_t(0)); });
(void)({ const Value t176125 = ({ const Value t176124[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74548, undefined, t176124, uint32_t(1)); }); set(c2_74547, NM(27), t176125, SITE(111215)); t176125; });
(void)({ const Value t176126 = c2_74547; invoke(t176126, NM(119), SITE(111216), nullptr, uint32_t(0)); });
(void)({ const Value t176127 = c2_74547; ({ const Value t176128[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2404)}; invoke(t176127, NM(275), SITE(111217), t176128, uint32_t(5)); }); });
(void)({ const Value t176129 = c2_74547; invoke(t176129, NM(204), SITE(111218), nullptr, uint32_t(0)); });
(void)({ const Value t176131 = ({ const Value t176130[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74548, undefined, t176130, uint32_t(1)); }); set(c2_74547, NM(27), t176131, SITE(111219)); t176131; });
(void)({ const Value t176132 = c2_74547; invoke(t176132, NM(119), SITE(111220), nullptr, uint32_t(0)); });
(void)({ const Value t176133 = c2_74547; ({ const Value t176134[] = {Value((-0.06)), Value(0.38)}; invoke(t176133, NM(326), SITE(111221), t176134, uint32_t(2)); }); });
(void)({ const Value t176135 = c2_74547; ({ const Value t176136[] = {Value(0.12), Value(0.4)}; invoke(t176135, NM(276), SITE(111222), t176136, uint32_t(2)); }); });
(void)({ const Value t176137 = c2_74547; ({ const Value t176138[] = {Value(0.07), Value(0.2)}; invoke(t176137, NM(276), SITE(111223), t176138, uint32_t(2)); }); });
(void)({ const Value t176139 = c2_74547; invoke(t176139, NM(277), SITE(111224), nullptr, uint32_t(0)); });
(void)({ const Value t176140 = c2_74547; invoke(t176140, NM(204), SITE(111225), nullptr, uint32_t(0)); });
(void)({ const Value t176142 = ({ const Value t176141[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74548, undefined, t176141, uint32_t(1)); }); set(c2_74547, NM(27), t176142, SITE(111226)); t176142; });
(void)({ const Value t176143 = c2_74547; invoke(t176143, NM(119), SITE(111227), nullptr, uint32_t(0)); });
(void)({ const Value t176144 = c2_74547; ({ const Value t176145[] = {Value((-0.12)), Value(0.44)}; invoke(t176144, NM(326), SITE(111228), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = c2_74547; ({ const Value t176147[] = {Value(0.13), Value(0.44)}; invoke(t176146, NM(276), SITE(111229), t176147, uint32_t(2)); }); });
(void)({ const Value t176148 = c2_74547; ({ const Value t176149[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t176148, NM(327), SITE(111230), t176149, uint32_t(4)); }); });
(void)({ const Value t176150 = c2_74547; invoke(t176150, NM(277), SITE(111231), nullptr, uint32_t(0)); });
(void)({ const Value t176151 = c2_74547; invoke(t176151, NM(204), SITE(111232), nullptr, uint32_t(0)); });
(void)({ const Value t176152 = c2_74547; invoke(t176152, NM(291), SITE(111233), nullptr, uint32_t(0)); });
(void)({ const Value t176153 = c2_74547; invoke(t176153, NM(119), SITE(111234), nullptr, uint32_t(0)); });
(void)({ const Value t176154 = c2_74547; ({ const Value t176155[] = {Value(0.1), Value(0.24)}; invoke(t176154, NM(326), SITE(111235), t176155, uint32_t(2)); }); });
(void)({ const Value t176156 = c2_74547; ({ const Value t176157[] = {Value(0.62), Value(0.56)}; invoke(t176156, NM(276), SITE(111236), t176157, uint32_t(2)); }); });
(void)({ const Value t176158 = c2_74547; ({ const Value t176159[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t176158, NM(327), SITE(111237), t176159, uint32_t(4)); }); });
(void)({ const Value t176160 = c2_74547; invoke(t176160, NM(291), SITE(111238), nullptr, uint32_t(0)); });
(void)({ const Value t176161 = c2_74547; invoke(t176161, NM(40), SITE(111239), nullptr, uint32_t(0)); });
return undefined;
}
// things 76317
Value w12086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74562 = c[0]; 
Value out10_74563 = Value(array()); double G23_74564 = 620.0;
if (truthy(get(get(K2_74562, NM(504), SITE(111266)), NM(695), SITE(111267)))) {
return out10_74563;
}
for (Walk t176185(get(self, NM(117), SITE(111268))); t176185.next();) { Value e_74565 = t176185.now();
if (less(get(e_74565, NM(522), SITE(111269)), Value(45.0), 3)) {
(void)({ const Value t176186 = out10_74563; ({ const Value t176187[] = {made(SHAPE(437), {get(e_74565, NM(522), SITE(111270)), Value(function(w12087, "draw", 0, {K2_74562, e_74565, self}, 2))})}; invoke(t176186, NM(2), SITE(111271), t176187, uint32_t(1)); }); });
}
}
{ double i_74566 = std::floor(((num(get(K2_74562, NM(613), SITE(111272))) - 90.0) / G23_74564));
for (; ({ double t176189 = i_74566; (t176189 <= std::ceil((num(add(get(K2_74562, NM(614), SITE(111273)), Value(90.0))) / G23_74564))); }); (i_74566 = (i_74566 + 1.0))) {
{
Value y_74567 = ({ const Value t176190 = self; ({ const Value t176191[] = {K2_74562, Value(i_74566)}; invoke(t176190, NM(1533), SITE(111274), t176191, uint32_t(2)); }); });
if (!truthy(y_74567)) {
continue;
}
Value x_74568 = ({ const Value t176192 = K2_74562; ({ const Value t176193[] = {get(y_74567, NM(481), SITE(111275)), get(y_74567, NM(522), SITE(111276))}; invoke(t176192, NM(523), SITE(111277), t176193, uint32_t(2)); }); }); double m3_74569 = ({ Value t176195 = get(K2_74562, NM(116), SITE(111278)); (num(t176195) / num(({ Value t176194 = get(y_74567, NM(522), SITE(111279)); add(t176194, get(K2_74562, NM(517), SITE(111280))); }))); });
if ((((less(x_74568, Value((num(get(get(K2_74562, NM(488), SITE(111281)), NM(7), SITE(111282))) - (14.0 * m3_74569))), 0) || less(x_74568, add(get(K2_74562, NM(526), SITE(111283)), Value((14.0 * m3_74569))), 1)) || less(({ const Value t176196 = get(K2_74562, NM(104), SITE(111284)); ({ const Value t176197[] = {get(y_74567, NM(481), SITE(111285)), get(y_74567, NM(522), SITE(111286))}; invoke(t176196, NM(531), SITE(111287), t176197, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74567, NM(522), SITE(111288)), Value(52.0), 1) && (std::fabs(({ Value t176202 = ({ const Value t176198 = get(K2_74562, NM(104), SITE(111289)); ({ const Value t176199[] = {Value((num(get(y_74567, NM(481), SITE(111290))) - 8.0)), get(y_74567, NM(522), SITE(111291))}; invoke(t176198, NM(81), SITE(111292), t176199, uint32_t(2)); }); }); (num(t176202) - num(({ const Value t176200 = get(K2_74562, NM(104), SITE(111293)); ({ const Value t176201[] = {add(get(y_74567, NM(481), SITE(111294)), Value(8.0)), get(y_74567, NM(522), SITE(111295))}; invoke(t176200, NM(81), SITE(111296), t176201, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t176203 = out10_74563; ({ const Value t176204[] = {made(SHAPE(437), {get(y_74567, NM(522), SITE(111297)), Value(function(w12088, "draw", 0, {K2_74562, y_74567, x_74568, Value(m3_74569), self}, 2))})}; invoke(t176203, NM(2), SITE(111298), t176204, uint32_t(1)); }); });
}
} }
return out10_74563;
}
// all6 77300
Value f12172(Value l2_75152, Value plain12_75153, Value c2_75109) { Globals& G = *now_; 
(void)({ const Value t177689 = c2_75109; invoke(t177689, NM(119), SITE(112524), nullptr, uint32_t(0)); });
for (Walk t177690(l2_75152); t177690.next();) { const Value t177691 = listOf(t177690.now()); Value x_75154 = element(t177691, 0.0); Value y_75155 = element(t177691, 1.0); Value rx_75156 = element(t177691, 2.0); Value ry_75157 = element(t177691, 3.0); Value p_75158 = element(t177691, 4.0);
{
double u_75159 = (num(rx_75156) * 0.45); double d_75160 = (num(ry_75157) * 0.3);
(void)({ const Value t177692 = c2_75109; ({ const Value t177693[] = {add(x_75154, rx_75156), y_75155}; invoke(t177692, NM(326), SITE(112525), t177693, uint32_t(2)); }); });
(void)({ const Value t177694 = c2_75109; ({ const Value t177695[] = {x_75154, y_75155, rx_75156, ry_75157, Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177694, NM(324), SITE(112526), t177695, uint32_t(7)); }); });
if (truthy(plain12_75153)) {
continue;
}
(void)({ const Value t177696 = c2_75109; ({ const Value t177697[] = {Value((num(x_75154) - (u_75159 * 0.2))), add(y_75155, Value(d_75160))}; invoke(t177696, NM(326), SITE(112527), t177697, uint32_t(2)); }); });
(void)({ const Value t177698 = c2_75109; ({ const Value t177699[] = {Value((num(x_75154) - (num(rx_75156) * 0.75))), add(y_75155, Value(d_75160)), Value(u_75159), Value((num(ry_75157) * 0.62)), Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177698, NM(324), SITE(112528), t177699, uint32_t(7)); }); });
(void)({ const Value t177700 = c2_75109; ({ const Value t177701[] = {add(add(x_75154, Value((num(rx_75156) * 0.7))), Value(u_75159)), Value((num(y_75155) - d_75160))}; invoke(t177700, NM(326), SITE(112529), t177701, uint32_t(2)); }); });
(void)({ const Value t177702 = c2_75109; ({ const Value t177703[] = {add(x_75154, Value((num(rx_75156) * 0.7))), Value((num(y_75155) - d_75160)), Value(u_75159), Value((num(ry_75157) * 0.55)), Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177702, NM(324), SITE(112530), t177703, uint32_t(7)); }); });
}
}
return undefined;
}
// look 77518
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75346 = c[0]; 
double m3_75347 = ({ Value t178037 = get(K2_75346, NM(116), SITE(112822)); (num(t178037) / num(add(Value(30.0), get(K2_75346, NM(517), SITE(112823))))); }); Value X_75348 = ({ Value t178042 = get(K2_75346, NM(103), SITE(112824)); add(t178042, Value((({ Value t178041 = ({ Value t178038 = get(get(K2_75346, NM(488), SITE(112825)), NM(7), SITE(112826)); add(t178038, Value((num(get(get(K2_75346, NM(488), SITE(112827)), NM(4), SITE(112828))) / 2.0))); }); (num(t178041) - num(({ const Value t178039 = K2_75346; ({ const Value t178040[] = {get(K2_75346, NM(103), SITE(112829)), Value(30.0)}; invoke(t178039, NM(523), SITE(112830), t178040, uint32_t(2)); }); }))); }) / m3_75347))); }); Value own9_75349 = ({ const Value t178043 = get(get(K2_75346, NM(268), SITE(112831)), NM(296), SITE(112832)); truthy(t178043) ? t178043 : Value(0.0); }); double d_75350 = ((({ Value t178045 = get(self, NM(3248), SITE(112835)); equal(t178045, ({ 0.0; undefined; })); }) || !less(get(self, NM(2649), SITE(112836)), Value(0.002), 1)) ? 0.0 : (({ double t178044 = (num(X_75348) - num(get(self, NM(3248), SITE(112833)))); (t178044 / num(get(self, NM(2649), SITE(112834)))); }) - num(own9_75349)));
(void)({ const Value t178046 = X_75348; set(self, NM(3248), t178046, SITE(112837)); t178046; });
(void)({ const Value t178051 = ((std::fabs(d_75350) > 25.0) ? Value(0.0) : ({ Value t178050 = ({ const Value t178047 = get(self, NM(1143), SITE(112838)); truthy(t178047) ? t178047 : Value(0.0); }); add(t178050, Value(({ double t178049 = (d_75350 - num(({ const Value t178048 = get(self, NM(1143), SITE(112839)); truthy(t178048) ? t178048 : Value(0.0); }))); (t178049 * Jmin(1.0, (num(get(self, NM(2649), SITE(112840))) * 10.0))); }))); })); set(self, NM(1143), t178051, SITE(112841)); t178051; });
return undefined;
}
// p 77949
Value w12213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75769 = c[0]; Value f3_75770 = c[1]; Value t178686 = c[2]; if (t178686.undef()) t178686 = Value(1.0); Value s2_75771 = t178686; Value lw_75772 = c[3]; 
Value x_75773 = get(self, NM(7), SITE(113357));
(void)({ const Value t178687 = x_75773; invoke(t178687, NM(119), SITE(113358), nullptr, uint32_t(0)); });
(void)({ const Value t178688 = q2_75769; ({ const Value t178689[] = {Value(function(w12214, "", 2, {x_75773}, 2))}; invoke(t178688, NM(21), SITE(113359), t178689, uint32_t(1)); }); });
(void)({ const Value t178690 = x_75773; invoke(t178690, NM(277), SITE(113360), nullptr, uint32_t(0)); });
if (truthy(f3_75770)) {
{
(void)({ const Value t178691 = f3_75770; set(x_75773, NM(27), t178691, SITE(113361)); t178691; });
(void)({ const Value t178692 = x_75773; invoke(t178692, NM(204), SITE(113362), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178693 = self; ({ const Value t178694[] = {s2_75771, lw_75772}; invoke(t178693, NM(190), SITE(113363), t178694, uint32_t(2)); }); });
return undefined;
}
// function 78101
Value w12233(const Call& c) { (void)c;   const Value s2_75871 = c.fn->held_()[0]; const Value R6_75872 = c.fn->held_()[1];  Value p2_75874 = c[0]; 
return ({ const Value t178858 = p2_75874; ({ const Value t178859[] = {({ const Value t178860 = get(s2_75871, NM(349), SITE(113478)); !t178860.none() ? t178860 : Value(1.0); }), Value(function(w12234, "", 0, {p2_75874, R6_75872, s2_75871}, 2))}; invoke(t178858, NM(1200), SITE(113479), t178859, uint32_t(2)); }); });
}
// function 78537
Value w12274(const Call& c) { (void)c;   const Value p_76012 = c.fn->held_()[0]; const Value w_76015 = c.fn->held_()[1];  const Value t179406 = listOf(c[0]); Value t_76018 = element(t179406, 0.0); Value y_76019 = element(t179406, 1.0); Value z_76020 = element(t179406, 2.0); Value c2_76021 = element(t179406, 3.0); 
return ({ const Value t179407 = p_76012; ({ const Value t179408[] = {t_76018, Value((num(w_76015) / 2.0)), y_76019, z_76020, ({ const Value t179409 = c2_76021; truthy(t179409) ? t179409 : TX(12179); })}; invoke(t179407, NM(174), SITE(113763), t179408, uint32_t(5)); }); });
}
// function 78896
Value w12329(const Call& c) { (void)c;   const Value G23_76162 = c.fn->held_()[0]; const Value j_76164 = c.fn->held_()[1]; const Value o_76165 = c.fn->held_()[2];  Value p2_76166 = c[0]; 
(void)({ const Value t179767 = p2_76166; ({ const Value t179768[] = {Value((num(get(G23_76162, NM(166), SITE(113957))) - 0.06)), add(Value((0.79 - num(get(G23_76162, NM(61), SITE(113958))))), j_76164), Value(function(w12330, "", 1, {o_76165}, 2))}; invoke(t179767, NM(638), SITE(113959), t179768, uint32_t(3)); }); });
(void)({ const Value t179769 = p2_76166; ({ const Value t179770[] = {Value(0.66), Value((1.45 - num(get(G23_76162, NM(61), SITE(113960))))), Value(function(w12331, "", 1, {o_76165}, 2))}; invoke(t179769, NM(638), SITE(113961), t179770, uint32_t(3)); }); });
return undefined;
}
// plan 78916
Value w12336(const Call& c) { (void)c;     Value i_76179 = c[0]; Value wide4_76180 = c[1]; Value G23_76181 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_76181, NM(186), SITE(113981)), Value((num(get(G23_76181, NM(186), SITE(113982))) - 2.3)), add(get(G23_76181, NM(186), SITE(113983)), Value(2.3)), add(get(G23_76181, NM(186), SITE(113984)), Value(2.6)), add(get(G23_76181, NM(186), SITE(113985)), Value(0.5))});
}
// function 79042
Value w12356(const Call& c) { (void)c;     Value p3_76252 = c[0]; 
(void)({ const Value t179962 = p3_76252; ({ const Value t179963[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179962, NM(117), SITE(114081), t179963, uint32_t(3)); }); });
(void)({ const Value t179964 = p3_76252; ({ const Value t179965[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1843)}; invoke(t179964, NM(61), SITE(114082), t179965, uint32_t(5)); }); });
(void)({ const Value t179966 = p3_76252; ({ const Value t179967[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179966, NM(470), SITE(114083), t179967, uint32_t(5)); }); });
return undefined;
}
// function 81238
Value w12475(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76860 = c.fn->held_()[0];  Value p_76861 = c[0]; 
return ({ Obj* t181077 = object(2); copyInto(t181077, p_76861); t181077->put(NM(550), add(view10_76860, ({ const Value t181078[] = {Value((num(get(p_76861, NM(550), SITE(114734))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181078, uint32_t(1)); }))); Value{t181077}; });
}
// skijump 87811
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77865 = c[0]; Value i_77866 = c[1]; Value T6_77867 = c[2]; 
Value g_77868 = ({ const Value t183446 = K2_77865; ({ const Value t183447[] = {Value(0.5), get(T6_77867, NM(302), SITE(116160))}; invoke(t183446, NM(34), SITE(116161), t183447, uint32_t(2)); }); }); Value P15_77869 = f419(K2_77865, T6_77867, made(SHAPE(1560), {g_77868, Value((less(({ const Value t183448 = T6_77867; ({ const Value t183449[] = {Value(1.0)}; invoke(t183448, NM(61), SITE(116162), t183449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77870 = ({ const Value t183450 = K2_77865; ({ const Value t183451[] = {(less(get(K2_77865, NM(559), SITE(116170)), Value(0.3), 1) ? ({ const Value t183452 = K2_77865; ({ const Value t183453[] = {get(get(K2_77865, NM(207), SITE(116163)), NM(104), SITE(116164)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77865, NM(207), SITE(116165)), NM(502), SITE(116166))))))}; invoke(t183452, NM(480), SITE(116167), t183453, uint32_t(3)); }); }) : ({ const Value t183454 = get(K2_77865, NM(207), SITE(116168)); ({ const Value t183455[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t183454, NM(193), SITE(116169), t183455, uint32_t(1)); }); }))}; invoke(t183450, NM(479), SITE(116171), t183451, uint32_t(1)); }); });
(void)({ const Value t183456 = P15_77869; ({ const Value t183457[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t183458[] = {K2_77865, get(i_77866, NM(522), SITE(116172)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1295, undefined, t183458, uint32_t(3)); })}; invoke(t183456, NM(487), SITE(116173), t183457, uint32_t(2)); }); });
(void)({ const Value t183459 = P15_77869; ({ const Value t183460[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t183459, NM(487), SITE(116174), t183460, uint32_t(2)); }); });
(void)({ const Value t183461 = P15_77869; ({ const Value t183462[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77870}; invoke(t183461, NM(487), SITE(116175), t183462, uint32_t(2)); }); });
(void)({ const Value t183463 = P15_77869; ({ const Value t183464[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t183463, NM(488), SITE(116176), t183464, uint32_t(5)); }); });
(void)({ const Value t183465 = P15_77869; ({ const Value t183466[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183465, NM(487), SITE(116177), t183466, uint32_t(2)); }); });
(void)({ const Value t183467 = P15_77869; ({ const Value t183468[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77866, NM(516), SITE(116178)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183467, NM(495), SITE(116179), t183468, uint32_t(10)); }); });
(void)({ const Value t183469 = P15_77869; ({ const Value t183470[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t183469, NM(487), SITE(116180), t183470, uint32_t(2)); }); });
(void)({ const Value t183471 = P15_77869; ({ const Value t183472[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77869, NM(302), SITE(116181))))))}; invoke(t183471, NM(210), SITE(116182), t183472, uint32_t(3)); }); });
(void)({ const Value t183473 = P15_77869; ({ const Value t183474[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t183473, NM(133), SITE(116183), t183474, uint32_t(4)); }); });
(void)({ const Value t183475 = P15_77869; ({ const Value t183476[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_1031, Value(0.3)}; invoke(t183475, NM(498), SITE(116184), t183476, uint32_t(5)); }); });
if ((less(get(K2_77865, NM(559), SITE(116185)), Value(0.4), 1) && less(get(get(K2_77865, NM(207), SITE(116186)), NM(577), SITE(116187)), Value((-6.0)), 1))) {
{
double u_77871 = Jmod(num(({ double t183479 = (num(get(K2_77865, NM(507), SITE(116188))) / 9.0); add(Value(t183479), ({ const Value t183477 = T6_77867; ({ const Value t183478[] = {Value(6.0)}; invoke(t183477, NM(61), SITE(116189), t183478, uint32_t(1)); }); })); })), 1.0); Value v_77872 = ({ const Value t183480[] = {Value((u_77871 / 0.5))}; call(G.clamp4_264, undefined, t183480, uint32_t(1)); });
if ((u_77871 < 0.5)) {
{
Value a2_77873 = ({ const Value t183481[] = {Value(118.0), Value(20.0), v_77872}; call(G.mix3_265, undefined, t183481, uint32_t(3)); }); Value b_77874 = (less(v_77872, Value(0.45), 0) ? ({ const Value t183482[] = {Value(112.0), Value(60.0), Value((num(v_77872) / 0.45))}; call(G.mix3_265, undefined, t183482, uint32_t(3)); }) : ({ const Value t183483[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77872) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t183483, uint32_t(3)); }));
(void)({ const Value t183484 = P15_77869; ({ const Value t183485[] = {a2_77873, b_77874, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t183484, NM(488), SITE(116190), t183485, uint32_t(6)); }); });
(void)({ const Value t183486 = P15_77869; ({ const Value t183487[] = {listed({listed({listed({Value((num(a2_77873) - 2.6)), Value((num(b_77874) - 0.2))}), listed({add(a2_77873, Value(2.0)), add(b_77874, Value(0.7))})})}), get(P15_77869, NM(190), SITE(116191)), Value(1.0)}; invoke(t183486, NM(210), SITE(116192), t183487, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 89374
Value w12804(const Call& c) { (void)c;   const Value l_78702 = c.fn->held_()[0]; const Value c2_78703 = c.fn->held_()[1]; const Value T6_78699 = c.fn->held_()[2];  const Value t185324 = listOf(c[0]); Value x_78708 = element(t185324, 0.0); Value y_78709 = element(t185324, 1.0); Value e_78710 = c[1]; 
if (truthy(e_78710)) {
{
const Value t185325 = listOf(element(l_78702, (num(e_78710) - 1.0))); Value a2_78711 = element(t185325, 0.0); Value b_78712 = element(t185325, 1.0);
(void)({ const Value t185326 = c2_78703; ({ const Value t185327[] = {Value((num(add(a2_78711, x_78708)) / 2.0)), Value(({ double t185328 = (num(add(b_78712, y_78709)) / 2.0); (t185328 + (0.3 * num(get(T6_78699, NM(302), SITE(117384))))); })), x_78708, y_78709}; invoke(t185326, NM(327), SITE(117385), t185327, uint32_t(4)); }); });
}
} else {
(void)({ const Value t185329 = c2_78703; ({ const Value t185330[] = {x_78708, y_78709}; invoke(t185329, NM(326), SITE(117386), t185330, uint32_t(2)); }); });
}
return undefined;
}
// crystals 89386
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78713 = c[0]; Value q2_78714 = c[1]; Value T6_78715 = c[2]; 
Value P15_78716 = f419(K2_78713, T6_78715, undefined);
(void)({ const Value t185331[] = {P15_78716, Value((-1.4)), Value(2.8)}; call(G.table4_2818, undefined, t185331, uint32_t(3)); });
{ double e_78717 = 0.0;
for (; (e_78717 < 7.0); (e_78717 = (e_78717 + 1.0))) {
{
double a2_78718 = ((-1.2) + (e_78717 * 0.38)); double h4_78719 = (0.16 + (0.22 * num(({ const Value t185333[] = {get(q2_78714, NM(532), SITE(117387)), Value(e_78717)}; call(G.hash_268, undefined, t185333, uint32_t(2)); }))));
(void)({ const Value t185334 = P15_78716; ({ const Value t185335[] = {listed({listed({Value((a2_78718 - 0.09)), Value(0.8)}), listed({Value((a2_78718 - 0.06)), Value((0.8 + (h4_78719 * 0.7)))}), listed({Value(a2_78718), Value((0.8 + h4_78719))}), listed({Value((a2_78718 + 0.08)), Value((0.8 + (h4_78719 * 0.66)))}), listed({Value((a2_78718 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78717, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t185334, NM(487), SITE(117388), t185335, uint32_t(2)); }); });
}
} }
(void)({ const Value t185336[] = {P15_78716, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2822, undefined, t185336, uint32_t(7)); });
if (truthy(({ const Value t185337[] = {K2_78713}; call(G.out4_2813, undefined, t185337, uint32_t(1)); }))) {
{
(void)({ const Value t185338[] = {K2_78713, q2_78714, Value((-2.3)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11708)})}; call(G.one6_2816, undefined, t185338, uint32_t(4)); });
(void)({ const Value t185339[] = {K2_78713, q2_78714, Value(2.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one6_2816, undefined, t185339, uint32_t(5)); });
}
}
return undefined;
}
// function 89961
Value w12854(const Call& c) { (void)c;   const Value h4_78898 = c.fn->held_()[0];  Value i_78899 = c[0]; 
return ({ const Value t185777[] = {({ const Value t185778 = h4_78898; ({ const Value t185779[] = {i_78899, add(i_78899, Value(2.0))}; invoke(t185778, NM(74), SITE(117661), t185779, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117660)), undefined, t185777, uint32_t(2)); });
}
// neonText 90040
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78963 = c[0]; Value P15_78964 = c[1]; Value t_78965 = c[2]; Value a2_78966 = c[3]; Value b_78967 = c[4]; Value h4_78968 = c[5]; Value col_78969 = c[6]; Value t185889 = c[7]; if (t185889.undef()) t185889 = Value(1.0); Value on14_78970 = t185889; Value t185890 = c[8]; if (t185890.undef()) t185890 = TX(11); Value al_78971 = t185890; 
double n3_78972 = (num(get(get(K2_78963, NM(207), SITE(117733)), NM(65), SITE(117734))) * num(on14_78970)); const Value t185891 = K2_78963; needObject(t185891); Value c2_78973 = get(t185891, NM(186), SITE(117735));
if (((num(h4_78968) * num(get(P15_78964, NM(302), SITE(117736)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185894 = ({ const Value t185892 = K2_78963; ({ const Value t185893[] = {Value((num(h4_78968) * num(get(P15_78964, NM(302), SITE(117737))))), Value(700.0)}; invoke(t185892, NM(514), SITE(117738), t185893, uint32_t(2)); }); }); set(c2_78973, NM(26), t185894, SITE(117739)); t185894; });
(void)({ const Value t185895 = al_78971; set(c2_78973, NM(31), t185895, SITE(117740)); t185895; });
Value q2_78974 = ({ const Value t185896[] = {Value(n3_78972), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185896, uint32_t(3)); });
if ((n3_78972 > 0.02)) {
{
(void)({ const Value t185899 = ({ const Value t185897 = K2_78963; ({ const Value t185898[] = {col_78969, Value((0.3 * n3_78972))}; invoke(t185897, NM(479), SITE(117741), t185898, uint32_t(2)); }); }); set(c2_78973, NM(289), t185899, SITE(117742)); t185899; });
(void)({ const double t185900 = 3.0; set(c2_78973, NM(290), Value(t185900), SITE(117743)); t185900; });
(void)({ const Value t185901 = c2_78973; ({ const Value t185902[] = {t_78965, ({ const Value t185903 = P15_78964; ({ const Value t185904[] = {a2_78966}; invoke(t185903, NM(481), SITE(117744), t185904, uint32_t(1)); }); }), ({ const Value t185905 = P15_78964; ({ const Value t185906[] = {b_78967}; invoke(t185905, NM(485), SITE(117745), t185906, uint32_t(1)); }); })}; invoke(t185901, NM(1896), SITE(117746), t185902, uint32_t(3)); }); });
}
}
(void)({ const Value t185919 = ({ const Value t185907 = K2_78963; ({ const Value t185908[] = {({ const Value t185909 = K2_78963; ({ const Value t185910[] = {({ const Value t185911 = K2_78963; ({ const Value t185912[] = {({ const Value t185913 = get(K2_78963, NM(207), SITE(117747)); ({ const Value t185914[] = {({ const Value t185915 = K2_78963; ({ const Value t185916[] = {col_78969, G.WHITE11_2842, Value(0.3)}; invoke(t185915, NM(480), SITE(117748), t185916, uint32_t(3)); }); })}; invoke(t185913, NM(193), SITE(117749), t185914, uint32_t(1)); }); }), get(get(K2_78963, NM(207), SITE(117750)), NM(104), SITE(117751)), Value(0.15)}; invoke(t185911, NM(480), SITE(117752), t185912, uint32_t(3)); }); }), ({ const Value t185917 = K2_78963; ({ const Value t185918[] = {col_78969, G.WHITE11_2842, Value(0.45)}; invoke(t185917, NM(480), SITE(117753), t185918, uint32_t(3)); }); }), q2_78974}; invoke(t185909, NM(480), SITE(117754), t185910, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78974) * 0.7) * (1.0 - n3_78972))))}; invoke(t185907, NM(479), SITE(117755), t185908, uint32_t(2)); }); }); set(c2_78973, NM(27), t185919, SITE(117756)); t185919; });
(void)({ const Value t185920 = c2_78973; ({ const Value t185921[] = {t_78965, ({ const Value t185922 = P15_78964; ({ const Value t185923[] = {a2_78966}; invoke(t185922, NM(481), SITE(117757), t185923, uint32_t(1)); }); }), ({ const Value t185924 = P15_78964; ({ const Value t185925[] = {b_78967}; invoke(t185924, NM(485), SITE(117758), t185925, uint32_t(1)); }); })}; invoke(t185920, NM(33), SITE(117759), t185921, uint32_t(3)); }); });
(void)({ const Value t185926 = TX(13); set(c2_78973, NM(31), t185926, SITE(117760)); t185926; });
(void)({ const double t185927 = 1.0; set(c2_78973, NM(290), Value(t185927), SITE(117761)); t185927; });
return undefined;
}
// bighorns 91285
Value w12972(const Call& c) { (void)c;     Value K2_79565 = c[0]; Value q2_79566 = c[1]; Value T6_79567 = c[2]; 
(void)({ const Value t187687 = K2_79565; ({ const Value t187688[] = {q2_79566, TX(12563), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187689 = T6_79567; ({ const Value t187690[] = {Value(1.0)}; invoke(t187689, NM(61), SITE(118812), t187690, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t187687, NM(1579), SITE(118813), t187688, uint32_t(3)); }); });
return undefined;
}
// devil 91444
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79700 = c[0]; Value q2_79701 = c[1]; Value T6_79702 = c[2]; 
const Value t188062 = K2_79700; needObject(t188062); Value c2_79703 = get(t188062, NM(186), SITE(119077)); double u_79704 = Jmod(num(({ double t188065 = (num(get(K2_79700, NM(507), SITE(119078))) * 0.035); add(Value(t188065), ({ const Value t188063 = T6_79702; ({ const Value t188064[] = {Value(1.0)}; invoke(t188063, NM(61), SITE(119079), t188064, uint32_t(1)); }); })); })), 1.0); Value X_79705 = add(get(q2_79701, NM(103), SITE(119080)), Value(((u_79704 - 0.5) * 260.0))); const Value t188068 = listOf(({ const Value t188066 = T6_79702; ({ const Value t188067[] = {X_79705}; invoke(t188066, NM(81), SITE(119081), t188067, uint32_t(1)); }); })); Value x_79706 = element(t188068, 0.0); Value y_79707 = element(t188068, 1.0); double life_79708 = ({ Value t188071 = ({ const Value t188069[] = {Value(u_79704), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t188069, uint32_t(3)); }); (num(t188071) * (1.0 - num(({ const Value t188070[] = {Value(u_79704), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188070, uint32_t(3)); })))); }); double H7_79709 = ({ double t188074 = (26.0 + (40.0 * num(({ const Value t188072 = T6_79702; ({ const Value t188073[] = {Value(2.0)}; invoke(t188072, NM(61), SITE(119082), t188073, uint32_t(1)); }); })))); (t188074 * num(get(T6_79702, NM(302), SITE(119083)))); }); Value dust2_79710 = ({ const Value t188075 = K2_79700; ({ const Value t188076[] = {({ const Value t188077 = K2_79700; ({ const Value t188078[] = {get(q2_79701, NM(522), SITE(119084)), ({ const Value t188079 = get(K2_79700, NM(207), SITE(119085)); ({ const Value t188080[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t188079, NM(193), SITE(119086), t188080, uint32_t(1)); }); })}; invoke(t188077, NM(372), SITE(119087), t188078, uint32_t(2)); }); }), get(get(K2_79700, NM(207), SITE(119088)), NM(506), SITE(119089)), Value(0.22)}; invoke(t188075, NM(480), SITE(119090), t188076, uint32_t(3)); }); }); double n3_79711 = 26.0;
{ double j_79712 = 0.0;
for (; (j_79712 < n3_79711); (j_79712 = (j_79712 + 1.0))) {
{
double v_79713 = (j_79712 / n3_79711); double w_79714 = ({ double t188083 = ((1.6 + ((9.0 * v_79713) * v_79713)) + (1.2 * std::sin(({ double t188082 = (j_79712 * 1.7); (t188082 + (num(get(K2_79700, NM(507), SITE(119091))) * 3.0)); })))); (t188083 * num(get(T6_79702, NM(302), SITE(119092)))); }); double sway2_79715 = ({ double t188085 = (({ double t188084 = (std::sin(((num(get(K2_79700, NM(507), SITE(119093))) * 0.7) + (v_79713 * 3.2))) * 5.0); (t188084 * num(get(T6_79702, NM(302), SITE(119094)))); }) * v_79713); (t188085 + (((v_79713 * v_79713) * 9.0) * num(get(T6_79702, NM(302), SITE(119095))))); }); double a2_79716 = ({ double t188086 = (num(get(K2_79700, NM(507), SITE(119096))) * 6.0); (t188086 - (j_79712 * 0.8)); });
(void)({ const Value t188089 = ({ const Value t188087 = K2_79700; ({ const Value t188088[] = {dust2_79710, Value(((0.3 * life_79708) * (1.0 - (v_79713 * 0.72))))}; invoke(t188087, NM(479), SITE(119097), t188088, uint32_t(2)); }); }); set(c2_79703, NM(27), t188089, SITE(119098)); t188089; });
(void)({ const Value t188090 = c2_79703; invoke(t188090, NM(119), SITE(119099), nullptr, uint32_t(0)); });
(void)({ const Value t188091 = c2_79703; ({ const Value t188092[] = {add(add(x_79706, Value(sway2_79715)), Value(((std::cos(a2_79716) * w_79714) * 0.28))), Value((num(y_79707) - (v_79713 * H7_79709))), Value(w_79714), Value(Jmax(1.4, ((H7_79709 / n3_79711) * 1.2))), Value((0.1 * std::sin(a2_79716))), Value(0.0), Value(G.TAU36_2841)}; invoke(t188091, NM(324), SITE(119100), t188092, uint32_t(7)); }); });
(void)({ const Value t188093 = c2_79703; invoke(t188093, NM(204), SITE(119101), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188096 = ({ const Value t188094 = K2_79700; ({ const Value t188095[] = {dust2_79710, Value((0.3 * life_79708))}; invoke(t188094, NM(479), SITE(119102), t188095, uint32_t(2)); }); }); set(c2_79703, NM(27), t188096, SITE(119103)); t188096; });
(void)({ const Value t188097 = c2_79703; invoke(t188097, NM(119), SITE(119104), nullptr, uint32_t(0)); });
(void)({ const Value t188098 = c2_79703; ({ const Value t188099[] = {x_79706, y_79707, Value((7.0 * num(get(T6_79702, NM(302), SITE(119105))))), Value((1.7 * num(get(T6_79702, NM(302), SITE(119106))))), Value(0.0), Value(0.0), Value(G.TAU36_2841)}; invoke(t188098, NM(324), SITE(119107), t188099, uint32_t(7)); }); });
(void)({ const Value t188100 = c2_79703; invoke(t188100, NM(204), SITE(119108), nullptr, uint32_t(0)); });
return undefined;
}
// regions5 92701
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value old3_80151 = c[0]; Value plain12_80152 = c[1]; 
const Value t188918 = old3_80151; needObject(t188918); Value basin2_80153 = get(t188918, NM(3303), SITE(119580)); Value mojave_80154 = get(t188918, NM(1811), SITE(119581)); Value buttes2_80155 = get(t188918, NM(1640), SITE(119582)); Value town2_80156 = get(t188918, NM(462), SITE(119583)); Value wild3_80157 = get(mojave_80154, NM(589), SITE(119584)); Value water5_80158 = made(SHAPE(1944), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_80159 = Value(function(w13106, "only2", 1, {}, 2));
return made(SHAPE(1945), {({ Obj* t188919 = object(36); copyInto(t188919, basin2_80153); t188919->put(NM(91), TX(12611)); t188919->put(NM(677), Value(1284.0)); t188919->put(NM(96), Value(14000.0)); t188919->put(NM(714), Value(1.4)); t188919->put(NM(655), listed({Value(1300.0), Value(2100.0)})); t188919->put(NM(715), Value(0.3)); t188919->put(NM(130), Value(3.0)); t188919->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188919->put(NM(682), Value(0.92)); t188919->put(NM(685), Value(30.0)); t188919->put(NM(505), Value(5.6)); t188919->put(NM(3256), Value(true)); t188919->put(NM(1395), Value(true)); t188919->put(NM(565), Value(false)); t188919->put(NM(1597), Value(0.0)); t188919->put(NM(192), get(G.SHAPE3_2915, NM(3304), SITE(119585))); t188919->put(NM(359), Value(2300.0)); t188919->put(NM(697), Value(3400.0)); t188919->put(NM(1469), listed({Value(124.0), Value(112.0), Value(112.0)})); t188919->put(NM(692), Value(array())); t188919->put(NM(611), listed({Value(244.0), Value(242.0), Value(236.0)})); t188919->put(NM(1081), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188919->put(NM(1539), Value(0.1)); t188919->put(NM(566), listed({Value(198.0), Value(190.0), Value(180.0)})); t188919->put(NM(450), Value(array())); t188919->put(NM(475), Value(0.02)); t188919->put(NM(454), Value(0.0)); t188919->put(NM(1480), Value(0.0)); t188919->put(NM(1537), listed({Value(190.0), Value(178.0), Value(136.0)})); t188919->put(NM(1114), Value(function(w13108, "species", 1, {}, 2))); t188919->put(NM(696), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1990), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188919->put(NM(342), Value(true)); t188919->put(NM(732), listed({listed({TX(11631), Value(1.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12010), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12368), Value(0.6)})})); t188919->put(NM(589), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2963}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13109, "", 1, {}, 2))}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188919->put(NM(1563), listed({listed({TX(616), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2960})})); Value{t188919}; }), ({ Obj* t188920 = object(29); copyInto(t188920, mojave_80154); t188920->put(NM(91), TX(12631)); t188920->put(NM(677), Value(1180.0)); t188920->put(NM(96), Value(7000.0)); t188920->put(NM(714), Value(44.0)); t188920->put(NM(655), listed({Value(600.0), Value(980.0)})); t188920->put(NM(715), Value(6.0)); t188920->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188920->put(NM(682), Value(0.52)); t188920->put(NM(685), Value(24.0)); t188920->put(NM(505), Value(4.0)); t188920->put(NM(342), Value(false)); t188920->put(NM(565), Value(false)); t188920->put(NM(3312), Value(true)); t188920->put(NM(192), ({ const Value t188921[] = {made(SHAPE(1946), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_80152, undefined, t188921, uint32_t(1)); })); t188920->put(NM(359), Value(1700.0)); t188920->put(NM(697), Value(2600.0)); t188920->put(NM(1469), listed({Value(150.0), Value(120.0), Value(98.0)})); t188920->put(NM(611), listed({Value(180.0), Value(152.0), Value(114.0)})); t188920->put(NM(1081), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188920->put(NM(566), listed({Value(186.0), Value(154.0), Value(124.0)})); t188920->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188920->put(NM(475), Value(1.5)); t188920->put(NM(1480), Value(0.12)); t188920->put(NM(87), Value(0.5)); t188920->put(NM(1114), Value(function(w13110, "species", 1, {}, 2))); t188920->put(NM(696), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188920->put(NM(589), ({ Arr* t188922 = array(10); t188922->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188922->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})); t188922->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2963})); t188922->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962})); t188922->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961})); t188922->push(listed({TX(1478), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); t188922->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2960})); t188922->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2960})); spread(t188922, ({ const Value t188923[] = {wild3_80157, TX(1227), TX(1228), TX(11922), TX(12647), TX(1075), TX(2016), TX(12353), TX(12648), TX(1400), TX(2019)}; call(only2_80159, undefined, t188923, uint32_t(11)); })); t188922->push(listed({TX(1748), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); Value{t188922}; })); t188920->put(NM(1563), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(616), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(1204), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963})})); Value{t188920}; }), ({ Obj* t188924 = object(35); copyInto(t188924, buttes2_80155); t188924->put(NM(91), TX(12650)); t188924->put(NM(737), Value(0.06)); t188924->put(NM(677), Value(1480.0)); t188924->put(NM(96), Value(5200.0)); t188924->put(NM(714), Value(60.0)); t188924->put(NM(655), listed({Value(420.0), Value(700.0)})); t188924->put(NM(715), Value(7.0)); t188924->put(NM(130), Value(7.6)); t188924->put(NM(672), Value(44.0)); t188924->put(NM(673), Value(24.0)); t188924->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188924->put(NM(682), Value(0.34)); t188924->put(NM(685), Value(24.0)); t188924->put(NM(505), Value(3.2)); t188924->put(NM(1640), Value(0.0)); t188924->put(NM(1986), Value(true)); t188924->put(NM(708), Value(90.0)); t188924->put(NM(192), get(G.SHAPE3_2915, NM(3306), SITE(119586))); t188924->put(NM(359), Value(1500.0)); t188924->put(NM(697), Value(2400.0)); t188924->put(NM(1469), listed({Value(172.0), Value(104.0), Value(78.0)})); t188924->put(NM(1555), Value(true)); t188924->put(NM(1597), Value(0.1)); t188924->put(NM(611), listed({Value(184.0), Value(116.0), Value(80.0)})); t188924->put(NM(1081), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188924->put(NM(566), listed({Value(190.0), Value(104.0), Value(70.0)})); t188924->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188924->put(NM(475), Value(0.72)); t188924->put(NM(1480), Value(0.5)); t188924->put(NM(1114), Value(function(w13111, "species", 1, {}, 2))); t188924->put(NM(692), listed({listed({TX(592), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188924->put(NM(696), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188924->put(NM(589), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2963}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2963}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2960}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(1210), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2963}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188924->put(NM(1563), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2963}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188924}; }), ({ Obj* t188925 = object(28); copyInto(t188925, town2_80156); t188925->put(NM(91), TX(12668)); t188925->put(NM(689), TX(52)); t188925->put(NM(342), Value(false)); t188925->put(NM(837), Value(true)); t188925->put(NM(677), Value(620.0)); t188925->put(NM(682), Value(0.84)); t188925->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188925->put(NM(685), Value(5.0)); t188925->put(NM(505), Value(2.2)); t188925->put(NM(701), Value(false)); t188925->put(NM(1098), TX(305)); t188925->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119587))); t188925->put(NM(177), listed({Value(500.0), Value(900.0)})); t188925->put(NM(611), listed({Value(150.0), Value(136.0), Value(118.0)})); t188925->put(NM(1081), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188925->put(NM(1539), Value(0.0)); t188925->put(NM(475), Value(0.02)); t188925->put(NM(454), Value(0.0)); t188925->put(NM(450), Value(array())); t188925->put(NM(87), Value(1.6)); t188925->put(NM(845), TX(52)); t188925->put(NM(721), Value(13.0)); t188925->put(NM(696), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188925->put(NM(1114), Value(function(w13112, "species", 1, {}, 2))); t188925->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12010), Value(1.0)}), listed({TX(11634), Value(0.6)})})); t188925->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)})})); t188925->put(NM(1563), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188925}; }), ({ Obj* t188926 = object(30); copyInto(t188926, town2_80156); t188926->put(NM(91), TX(12681)); t188926->put(NM(689), TX(2106)); t188926->put(NM(342), Value(false)); t188926->put(NM(2403), Value(true)); t188926->put(NM(1665), Value(1800.0)); t188926->put(NM(677), Value(690.0)); t188926->put(NM(655), listed({Value(460.0), Value(620.0)})); t188926->put(NM(682), Value(0.5)); t188926->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188926->put(NM(685), Value(5.0)); t188926->put(NM(505), Value(2.6)); t188926->put(NM(701), Value(false)); t188926->put(NM(1098), TX(305)); t188926->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119588))); t188926->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188926->put(NM(611), listed({Value(166.0), Value(142.0), Value(112.0)})); t188926->put(NM(1081), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188926->put(NM(1539), Value(0.22)); t188926->put(NM(475), Value(0.3)); t188926->put(NM(454), Value(0.62)); t188926->put(NM(450), Value(array())); t188926->put(NM(87), Value(1.2)); t188926->put(NM(845), TX(486)); t188926->put(NM(721), Value(15.0)); t188926->put(NM(696), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(769), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188926->put(NM(1114), Value(function(w13113, "species", 1, {}, 2))); t188926->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12011), Value(0.6)}), listed({TX(12010), Value(0.8)})})); t188926->put(NM(589), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960})})); t188926->put(NM(1563), listed({listed({TX(1227), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188926}; }), ({ Obj* t188927 = object(38); copyInto(t188927, mojave_80154); copyInto(t188927, water5_80158); t188927->put(NM(91), TX(12697)); t188927->put(NM(677), add(get(G.LEVEL5_2906, NM(1650), SITE(119589)), Value(10.0))); t188927->put(NM(96), Value(2600.0)); t188927->put(NM(714), Value(5.0)); t188927->put(NM(655), listed({Value(340.0), Value(480.0)})); t188927->put(NM(715), Value(2.6)); t188927->put(NM(130), Value(7.0)); t188927->put(NM(672), Value(55.0)); t188927->put(NM(673), Value(26.0)); t188927->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188927->put(NM(682), Value(0.24)); t188927->put(NM(685), Value(13.0)); t188927->put(NM(505), Value(4.0)); t188927->put(NM(175), add(get(G.LEVEL5_2906, NM(1650), SITE(119590)), Value(6.0))); t188927->put(NM(575), Value((-0.5))); t188927->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1650), SITE(119591)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188927->put(NM(567), get(G.BANK3_2907, NM(1650), SITE(119592))); t188927->put(NM(48), Value(true)); t188927->put(NM(192), get(G.SHAPE3_2915, NM(1650), SITE(119593))); t188927->put(NM(1469), listed({Value(146.0), Value(98.0), Value(78.0)})); t188927->put(NM(359), Value(900.0)); t188927->put(NM(697), Value(1700.0)); t188927->put(NM(1597), Value(0.0)); t188927->put(NM(708), Value(90.0)); t188927->put(NM(611), listed({Value(172.0), Value(128.0), Value(96.0)})); t188927->put(NM(1081), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188927->put(NM(1539), Value(0.2)); t188927->put(NM(566), listed({Value(152.0), Value(98.0), Value(76.0)})); t188927->put(NM(475), Value(0.34)); t188927->put(NM(454), Value(0.0)); t188927->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188927->put(NM(1114), Value(function(w13114, "species", 1, {}, 2))); t188927->put(NM(696), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188927->put(NM(732), listed({listed({TX(11631), Value(2.4)}), listed({TX(12368), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(0.6)})})); t188927->put(NM(589), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2283), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1221), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13115, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188927->put(NM(1563), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(616), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2961})})); Value{t188927}; }), ({ Obj* t188928 = object(46); copyInto(t188928, basin2_80153); t188928->put(NM(91), TX(12709)); t188928->put(NM(737), Value(0.15)); t188928->put(NM(719), Value(false)); t188928->put(NM(704), Value(true)); t188928->put(NM(677), Value(2360.0)); t188928->put(NM(96), Value(4200.0)); t188928->put(NM(714), Value(46.0)); t188928->put(NM(655), listed({Value(360.0), Value(540.0)})); t188928->put(NM(715), Value(7.0)); t188928->put(NM(130), Value(7.4)); t188928->put(NM(672), Value(44.0)); t188928->put(NM(673), Value(24.0)); t188928->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188928->put(NM(682), Value(0.3)); t188928->put(NM(685), Value(22.0)); t188928->put(NM(505), Value(4.0)); t188928->put(NM(575), Value(0.1)); t188928->put(NM(708), Value(90.0)); t188928->put(NM(192), get(G.SHAPE3_2915, NM(3313), SITE(119594))); t188928->put(NM(359), Value(1500.0)); t188928->put(NM(697), Value(2400.0)); t188928->put(NM(1469), listed({Value(112.0), Value(118.0), Value(92.0)})); t188928->put(NM(1597), Value(0.4)); t188928->put(NM(1555), Value(true)); t188928->put(NM(175), Value(1200.0)); t188928->put(NM(845), TX(12609)); t188928->put(NM(1098), TX(623)); t188928->put(NM(1538), Value(false)); t188928->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188929[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2908, undefined, t188929, uint32_t(2)); })})); t188928->put(NM(611), ({ const Value t188930[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2908, undefined, t188930, uint32_t(2)); })); t188928->put(NM(1081), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188928->put(NM(1539), Value(0.2)); t188928->put(NM(566), listed({Value(150.0), Value(132.0), Value(116.0)})); t188928->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188928->put(NM(475), Value(0.74)); t188928->put(NM(454), Value(0.01)); t188928->put(NM(1480), Value(0.24)); t188928->put(NM(1537), listed({Value(156.0), Value(158.0), Value(92.0)})); t188928->put(NM(1554), Value(3000.0)); t188928->put(NM(1114), Value(function(w13116, "species", 3, {}, 2))); t188928->put(NM(696), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188928->put(NM(732), listed({listed({TX(12717), Value(2.4)}), listed({TX(12368), Value(1.8)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188928->put(NM(692), listed({listed({TX(592), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188928->put(NM(589), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2964}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2966}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2965}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2965}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2967}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(1210), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188928->put(NM(1563), listed({listed({TX(1204), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188928}; }), ({ Obj* t188931 = object(47); copyInto(t188931, basin2_80153); copyInto(t188931, water5_80158); t188931->put(NM(91), TX(12730)); t188931->put(NM(737), Value(1.01)); t188931->put(NM(719), Value(false)); t188931->put(NM(704), Value(false)); t188931->put(NM(677), add(get(G.LEVEL5_2906, NM(1656), SITE(119595)), Value(9.0))); t188931->put(NM(96), Value(2600.0)); t188931->put(NM(714), Value(5.0)); t188931->put(NM(655), listed({Value(340.0), Value(470.0)})); t188931->put(NM(715), Value(2.6)); t188931->put(NM(130), Value(6.0)); t188931->put(NM(672), Value(55.0)); t188931->put(NM(673), Value(26.0)); t188931->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188931->put(NM(682), Value(0.24)); t188931->put(NM(685), Value(14.0)); t188931->put(NM(505), Value(3.0)); t188931->put(NM(175), add(get(G.LEVEL5_2906, NM(1656), SITE(119596)), Value(5.0))); t188931->put(NM(575), Value(0.1)); t188931->put(NM(708), Value(80.0)); t188931->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1656), SITE(119597)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188931->put(NM(567), get(G.BANK3_2907, NM(1656), SITE(119598))); t188931->put(NM(3314), Value(true)); t188931->put(NM(192), get(G.SHAPE3_2915, NM(1656), SITE(119599))); t188931->put(NM(1469), listed({Value(122.0), Value(122.0), Value(116.0)})); t188931->put(NM(359), Value(900.0)); t188931->put(NM(697), Value(1700.0)); t188931->put(NM(1597), Value(0.1)); t188931->put(NM(845), TX(12609)); t188931->put(NM(1538), Value(false)); t188931->put(NM(1098), TX(623)); t188931->put(NM(611), listed({Value(128.0), Value(118.0), Value(86.0)})); t188931->put(NM(1081), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188931->put(NM(1539), Value(0.16)); t188931->put(NM(566), listed({Value(168.0), Value(162.0), Value(152.0)})); t188931->put(NM(138), listed({add(get(G.LEVEL5_2906, NM(1656), SITE(119600)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188931->put(NM(475), Value(0.52)); t188931->put(NM(454), Value(0.05)); t188931->put(NM(450), Value(array())); t188931->put(NM(1537), listed({Value(150.0), Value(148.0), Value(92.0)})); t188931->put(NM(1554), Value(2700.0)); t188931->put(NM(1114), Value(function(w13117, "species", 1, {}, 2))); t188931->put(NM(696), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188931->put(NM(732), listed({listed({TX(11631), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12368), Value(1.2)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188931->put(NM(589), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(1559), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13118, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962})})); t188931->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(1204), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188931}; }), ({ Obj* t188932 = object(32); copyInto(t188932, mojave_80154); t188932->put(NM(91), TX(12742)); t188932->put(NM(677), Value(700.0)); t188932->put(NM(96), Value(12000.0)); t188932->put(NM(714), Value(8.0)); t188932->put(NM(655), listed({Value(900.0), Value(1500.0)})); t188932->put(NM(715), Value(1.4)); t188932->put(NM(130), Value(3.4)); t188932->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188932->put(NM(682), Value(0.8)); t188932->put(NM(685), Value(24.0)); t188932->put(NM(505), Value(5.0)); t188932->put(NM(342), Value(false)); t188932->put(NM(565), Value(true)); t188932->put(NM(1597), Value(1.0)); t188932->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119601))); t188932->put(NM(359), Value(1500.0)); t188932->put(NM(697), Value(2300.0)); t188932->put(NM(1098), TX(623)); t188932->put(NM(1469), listed({Value(142.0), Value(112.0), Value(94.0)})); t188932->put(NM(692), Value(array())); t188932->put(NM(611), listed({Value(192.0), Value(168.0), Value(132.0)})); t188932->put(NM(1081), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188932->put(NM(475), Value(0.26)); t188932->put(NM(454), Value(0.0)); t188932->put(NM(1480), Value(0.0)); t188932->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188932->put(NM(1114), Value(function(w13119, "species", 1, {}, 2))); t188932->put(NM(696), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188932->put(NM(732), listed({listed({TX(12010), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12368), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(1.0)})})); t188932->put(NM(589), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2960}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(1425), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(1227), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13120, "", 1, {}, 2))}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188932->put(NM(1563), listed({listed({TX(616), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2960}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2963})})); Value{t188932}; }), ({ Obj* t188933 = object(35); copyInto(t188933, get(old3_80151, NM(3316), SITE(119602))); t188933->put(NM(91), TX(12756)); t188933->put(NM(737), Value(0.15)); t188933->put(NM(677), Value(1420.0)); t188933->put(NM(96), Value(5000.0)); t188933->put(NM(714), Value(60.0)); t188933->put(NM(655), listed({Value(420.0), Value(680.0)})); t188933->put(NM(715), Value(7.0)); t188933->put(NM(130), Value(7.4)); t188933->put(NM(672), Value(44.0)); t188933->put(NM(673), Value(24.0)); t188933->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188933->put(NM(682), Value(0.36)); t188933->put(NM(685), Value(20.0)); t188933->put(NM(505), Value(4.0)); t188933->put(NM(3317), Value(true)); t188933->put(NM(708), Value(90.0)); t188933->put(NM(192), ({ const Value t188934[] = {made(SHAPE(1946), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_80152, undefined, t188934, uint32_t(1)); })); t188933->put(NM(359), Value(1300.0)); t188933->put(NM(697), Value(2100.0)); t188933->put(NM(1469), listed({Value(148.0), Value(104.0), Value(84.0)})); t188933->put(NM(1555), Value(true)); t188933->put(NM(1098), TX(623)); t188933->put(NM(575), Value((-0.44))); t188933->put(NM(611), listed({Value(162.0), Value(120.0), Value(90.0)})); t188933->put(NM(1081), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188933->put(NM(566), listed({Value(166.0), Value(104.0), Value(78.0)})); t188933->put(NM(475), Value(0.6)); t188933->put(NM(454), Value(0.03)); t188933->put(NM(1480), Value(0.42)); t188933->put(NM(1114), Value(function(w13121, "species", 1, {}, 2))); t188933->put(NM(696), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188933->put(NM(692), listed({listed({TX(592), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188933->put(NM(589), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2960}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1221), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1400), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2014), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(1075), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188933->put(NM(1563), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2963}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188933}; }), ({ Obj* t188935 = object(32); copyInto(t188935, buttes2_80155); t188935->put(NM(91), TX(12774)); t188935->put(NM(677), Value(1660.0)); t188935->put(NM(96), Value(6000.0)); t188935->put(NM(714), Value(36.0)); t188935->put(NM(655), listed({Value(480.0), Value(800.0)})); t188935->put(NM(715), Value(5.0)); t188935->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188935->put(NM(682), Value(0.46)); t188935->put(NM(685), Value(25.0)); t188935->put(NM(505), Value(5.0)); t188935->put(NM(1640), Value(0.0)); t188935->put(NM(184), Value(true)); t188935->put(NM(192), get(G.SHAPE3_2915, NM(3310), SITE(119603))); t188935->put(NM(359), Value(1700.0)); t188935->put(NM(697), Value(2700.0)); t188935->put(NM(1469), listed({Value(156.0), Value(108.0), Value(100.0)})); t188935->put(NM(1597), Value(0.1)); t188935->put(NM(611), listed({Value(186.0), Value(162.0), Value(140.0)})); t188935->put(NM(1081), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188935->put(NM(566), listed({Value(172.0), Value(128.0), Value(116.0)})); t188935->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188935->put(NM(475), Value(0.16)); t188935->put(NM(1480), Value(0.0)); t188935->put(NM(454), Value(0.0)); t188935->put(NM(1537), listed({Value(176.0), Value(156.0), Value(104.0)})); t188935->put(NM(1114), Value(function(w13122, "species", 1, {}, 2))); t188935->put(NM(692), listed({listed({TX(592), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188935->put(NM(696), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188935->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11634), Value(1.6)})})); t188935->put(NM(589), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2963}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2964}), listed({TX(935), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(1425), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960})})); t188935->put(NM(1563), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188935}; }), ({ Obj* t188936 = object(38); copyInto(t188936, basin2_80153); t188936->put(NM(91), TX(12785)); t188936->put(NM(719), Value(false)); t188936->put(NM(575), Value(0.1)); t188936->put(NM(677), Value(1500.0)); t188936->put(NM(96), Value(9000.0)); t188936->put(NM(714), Value(10.0)); t188936->put(NM(655), listed({Value(760.0), Value(1200.0)})); t188936->put(NM(715), Value(1.6)); t188936->put(NM(130), Value(4.0)); t188936->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188936->put(NM(682), Value(0.74)); t188936->put(NM(685), Value(18.0)); t188936->put(NM(505), Value(3.4)); t188936->put(NM(87), Value(0.6)); t188936->put(NM(1597), Value(0.8)); t188936->put(NM(3318), Value(true)); t188936->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119604))); t188936->put(NM(359), Value(1200.0)); t188936->put(NM(697), Value(2000.0)); t188936->put(NM(1098), TX(623)); t188936->put(NM(1538), Value(false)); t188936->put(NM(1469), listed({Value(128.0), Value(108.0), Value(94.0)})); t188936->put(NM(845), TX(179)); t188936->put(NM(708), Value(100.0)); t188936->put(NM(611), listed({Value(146.0), Value(138.0), Value(96.0)})); t188936->put(NM(1081), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188936->put(NM(1539), Value(0.72)); t188936->put(NM(475), Value(0.22)); t188936->put(NM(454), Value(0.1)); t188936->put(NM(1480), Value(0.0)); t188936->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188936->put(NM(1537), listed({Value(146.0), Value(156.0), Value(84.0)})); t188936->put(NM(1114), Value(function(w13123, "species", 1, {}, 2))); t188936->put(NM(696), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188936->put(NM(732), listed({listed({TX(11634), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188936->put(NM(589), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2963}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2967}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2967}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2012), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2964})})); t188936->put(NM(1563), listed({listed({TX(2003), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2963}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188936}; })});
}
// day5 93532
Value w13134(const Call& c) { (void)c;     Value e_80227 = c[0]; 
return Value(less(get(e_80227, NM(65), SITE(119618)), Value(0.6), 0));
}
// function 93838
Value w13168(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80383 = c[0]; 
return ({ Arr* t189258 = array(1); spread(t189258, p_80383); const Value t189258r = call(R6_80379, undefined, t189258->a, uint32_t(t189258->n)); keep(t189258); t189258r; });
}
// function 94934
Value w13270(const Call& c) { (void)c;     Value v_81045 = c[0]; 
return Value((num(v_81045) * 0.86));
}
// goldcar 95743
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81581 = c[0]; Value q2_81582 = c[1]; Value T6_81583 = c[2]; 
Value P15_81584 = f419(K2_81581, T6_81583, made(SHAPE(273), {Value((less(({ const Value t192487 = T6_81583; ({ const Value t192488[] = {Value(1.0)}; invoke(t192487, NM(61), SITE(121761), t192488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192489 = T6_81583; ({ const Value t192490[] = {get(T6_81583, NM(7), SITE(121762)), get(T6_81583, NM(8), SITE(121763)), Value(2.4)}; invoke(t192489, NM(239), SITE(121764), t192490, uint32_t(3)); }); });
(void)({ const Value t192491 = P15_81584; ({ const Value t192492[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t192491, NM(487), SITE(121765), t192492, uint32_t(2)); }); });
(void)({ const Value t192493 = P15_81584; ({ const Value t192494[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t192493, NM(487), SITE(121766), t192494, uint32_t(2)); }); });
for (Walk t192495(listed({Value((-1.4)), Value(1.4)})); t192495.next();) { Value a2_81585 = t192495.now();
(void)({ const Value t192496 = P15_81584; ({ const Value t192497[] = {a2_81585, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t192496, NM(349), SITE(121767), t192497, uint32_t(4)); }); });
}
{ double e_81586 = 0.0;
for (; (e_81586 < 5.0); (e_81586 = (e_81586 + 1.0))) {
(void)({ const Value t192499[] = {K2_81581, q2_81582, Value(((e_81586 < 3.0) ? ((-4.4) + (e_81586 * 0.8)) : (1.2 + (e_81586 * 0.8)))), made(SHAPE(1984), {Value(((e_81586 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81586) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; })), ((e_81586 == 2.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81586)}; call(G.one7_3028, undefined, t192499, uint32_t(5)); });
} }
return undefined;
}
// function 96086
Value w13406(const Call& c) { (void)c;     const Value t193026 = listOf(c[0]); Value a2_81788 = element(t193026, 0.0); Value b_81789 = element(t193026, 1.0); 
return listed({Value(({ double t193027 = (num(a2_81788) * 0.95); (t193027 - (num(b_81789) * 0.3)); })), Value(({ double t193028 = (4.8 + (num(b_81789) * 0.95)); (t193028 + (num(a2_81788) * 0.3)); }))});
}
// haultruck 96136
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81823 = c[0]; Value q2_81824 = c[1]; Value T6_81825 = c[2]; 
Value P15_81826 = f419(K2_81823, T6_81825, made(SHAPE(273), {Value((less(({ const Value t193100 = T6_81825; ({ const Value t193101[] = {Value(1.0)}; invoke(t193100, NM(61), SITE(122115), t193101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193102 = T6_81825; ({ const Value t193103[] = {get(T6_81825, NM(7), SITE(122116)), get(T6_81825, NM(8), SITE(122117)), Value(7.0)}; invoke(t193102, NM(239), SITE(122118), t193103, uint32_t(3)); }); });
(void)f2947(P15_81826, Value(0.0), 0.0, 1.0, less(({ const Value t193104 = T6_81825; ({ const Value t193105[] = {Value(2.0)}; invoke(t193104, NM(61), SITE(122119), t193105, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t193106[] = {K2_81823}; call(G.out5_3025, undefined, t193106, uint32_t(1)); }))) {
{
(void)({ const Value t193107[] = {K2_81823, q2_81824, Value((8.4 * num(get(P15_81826, NM(370), SITE(122120))))), made(SHAPE(2000), {Value((-num(get(P15_81826, NM(370), SITE(122121))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3028, undefined, t193107, uint32_t(4)); });
if (less(({ const Value t193108 = T6_81825; ({ const Value t193109[] = {Value(3.0)}; invoke(t193108, NM(61), SITE(122122), t193109, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t193110[] = {K2_81823, q2_81824, Value((9.4 * num(get(P15_81826, NM(370), SITE(122123))))), made(SHAPE(2002), {Value((-num(get(P15_81826, NM(370), SITE(122124))))), Value(4.0), TX(12860), TX(12949), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193110, uint32_t(5)); });
}
}
}
return undefined;
}
// gum 97901
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82665 = c[0]; 
Value L5_82667 = Value(array()); Value W9_82668 = listed({({ const Value t195095[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3079, undefined, t195095, uint32_t(6)); }), ({ const Value t195096[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3079, undefined, t195096, uint32_t(6)); })});
{ double i_82670 = 0.0;
for (; (i_82670 < 7.0); (i_82670 = (i_82670 + 1.0))) {
{
double y_82671 = (0.42 + (i_82670 * 0.08)); double d_82672 = (truthy(double(i32(i_82670) & i32(1.0))) ? 1.0 : (-1.0)); double x_82673 = ({ double t195098 = (d_82672 * (0.1 + (0.1 * num(f13555(i_82670, s2_82665))))); (t195098 * (1.0 - (i_82670 * 0.06))); });
(void)({ const Value t195099 = W9_82668; ({ const Value t195100[] = {({ const Value t195101[] = {Value(0.02), Value((y_82671 - 0.08)), Value(x_82673), Value(y_82671), Value(0.009), Value(0.004)}; call(G.stick2_3079, undefined, t195101, uint32_t(6)); })}; invoke(t195099, NM(2), SITE(123297), t195100, uint32_t(1)); }); });
(void)({ const Value t195102 = L5_82667; ({ const Value t195103[] = {({ const Value t195104[] = {Value(({ double t195105 = (num(s2_82665) * 5.0); (t195105 + i_82670); })), Value(x_82673), Value((y_82671 + 0.03)), Value((0.11 + (0.05 * num(f13555((20.0 + i_82670), s2_82665))))), Value((0.07 + (0.03 * num(f13555((30.0 + i_82670), s2_82665))))), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195104, uint32_t(7)); })}; invoke(t195102, NM(2), SITE(123298), t195103, uint32_t(1)); }); });
}
} }
(void)({ const Value t195106 = L5_82667; ({ const Value t195107[] = {({ const Value t195108[] = {Value(((num(s2_82665) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195108, uint32_t(7)); })}; invoke(t195106, NM(2), SITE(123299), t195107, uint32_t(1)); }); });
return ({ const Value t195109[] = {({ const Value t195110[] = {L5_82667, W9_82668}; call(G.many2_3078, undefined, t195110, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195109, uint32_t(2)); });
}
// floor5 98068
Value w13603(const Call& c) { (void)c;     Value K2_82829 = c[0]; Value X_82830 = c[1]; Value z_82831 = c[2]; 
return ({ Value t195290 = ({ const Value t195284 = K2_82829; ({ const Value t195285[] = {(less(z_82831, Value(52.0), 0) ? ({ const Value t195286 = get(K2_82829, NM(515), SITE(123337)); ({ const Value t195287[] = {X_82830}; invoke(t195286, NM(42), SITE(123338), t195287, uint32_t(1)); }); }) : ({ const Value t195288 = get(K2_82829, NM(104), SITE(123339)); ({ const Value t195289[] = {X_82830, z_82831}; invoke(t195288, NM(81), SITE(123340), t195289, uint32_t(2)); }); })), z_82831}; invoke(t195284, NM(524), SITE(123341), t195285, uint32_t(2)); }); }); add(t195290, Value((less(z_82831, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// panes3 98220
Value w13609(const Call& c) { (void)c;     Value a2_82853 = c[0]; Value b_82854 = c[1]; Value n3_82855 = c[2]; Value y02_82856 = c[3]; Value y12_82857 = c[4]; Value t195326 = c[5]; if (t195326.undef()) t195326 = Value(0.08); Value gap3_82858 = t195326; 
Value t_82859 = TX(2);
double w_82860 = (({ double t195327 = (num(b_82854) - num(a2_82853)); (t195327 - (num(gap3_82858) * (num(n3_82855) - 1.0))); }) / num(n3_82855));
{ double i_82861 = 0.0;
for (; less(Value(i_82861), n3_82855, 0); (i_82861 = (i_82861 + 1.0))) {
{
Value x_82862 = add(a2_82853, Value(({ double t195329 = i_82861; (t195329 * num(add(Value(w_82860), gap3_82858))); })));
(void)(t_82859 = ({ Value t195334 = t_82859; add(t195334, glue({TX(89), ({ const Value t195330 = x_82862; ({ const Value t195331[] = {Value(2.0)}; invoke(t195330, NM(437), SITE(123359), t195331, uint32_t(1)); }); }), TX(67), y02_82856, TX(1829), y12_82857, TX(2092), ({ const Value t195332 = add(x_82862, Value(w_82860)); ({ const Value t195333[] = {Value(2.0)}; invoke(t195332, NM(437), SITE(123360), t195333, uint32_t(1)); }); }), TX(1829), y02_82856, TX(4008)})); }));
}
} }
return t_82859;
}
// kudus 98460
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83047 = c[0]; Value q2_83048 = c[1]; Value T6_83049 = c[2]; 
(void)({ Value t195613 = ({ const Value t195612[] = {T6_83049, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195612, uint32_t(4)); }); f3002(K2_83047, q2_83048, T6_83049, TX(13036), t195613, 14.0, made(SHAPE(2035), {Value(function(w13653, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// hens 98636
Value w13688(const Call& c) { (void)c;     Value K2_83205 = c[0]; Value q2_83206 = c[1]; Value T6_83207 = c[2]; 
{ double j_83208 = 0.0;
for (; (j_83208 < 5.0); (j_83208 = (j_83208 + 1.0))) {
{
double t_83209 = ({ double t196031 = (num(get(K2_83205, NM(507), SITE(123783))) * 0.35); (t196031 + (j_83208 * 1.7)); });
(void)({ const Value t196032 = K2_83205; ({ const Value t196033[] = {TX(1486), add(({ Value t196034 = get(q2_83206, NM(103), SITE(123784)); add(t196034, Value((j_83208 * 0.9))); }), Value((std::sin(t_83209) * 0.7))), Value((num(({ Value t196035 = get(q2_83206, NM(522), SITE(123785)); add(t196035, Value((0.5 * Jmod(j_83208, 3.0)))); })) - 0.5)), made(SHAPE(2049), {Value(((std::cos(t_83209) > 0.0) ? 1.0 : (-1.0))), Value((t_83209 * 7.0)), Value(((std::sin(({ double t196036 = (num(get(K2_83205, NM(507), SITE(123786))) * 2.0); (t196036 + (j_83208 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t196037 = listed({TX(13056), TX(13057), TX(13058)}); element(t196037, Jmod(j_83208, 3.0)); })})}; invoke(t196032, NM(1161), SITE(123787), t196033, uint32_t(4)); }); });
}
} }
return undefined;
}
// whalebones 98831
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83334 = c[0]; Value q2_83335 = c[1]; Value T6_83336 = c[2]; 
Value P15_83337 = ({ const Value t196539[] = {K2_83334, q2_83335, T6_83336}; call(G.straight3_3121, undefined, t196539, uint32_t(3)); }); Value bone2_83338 = ({ const Value t196540 = T6_83336; ({ const Value t196541[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t196540, NM(204), SITE(124099), t196541, uint32_t(1)); }); }); Value dark5_83339 = ({ const Value t196542 = T6_83336; ({ const Value t196543[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t196542, NM(204), SITE(124100), t196543, uint32_t(1)); }); });
{ double e_83352 = 0.0;
for (; (e_83352 < 5.0); (e_83352 = (e_83352 + 1.0))) {
(void)({ const Value t196545 = P15_83337; ({ const Value t196546[] = {f13712(listed({listed({Value(((-3.0) - (e_83352 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352))), Value(((-2.82) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352)))}), listed({Value(((-2.64) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352))), Value(((-2.64) - (e_83352 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_83352) & i32(1.0))) ? dark5_83339 : bone2_83338)}; invoke(t196545, NM(487), SITE(124101), t196546, uint32_t(2)); }); });
} }
{ double e_83353 = 0.0;
for (; (e_83353 < 6.0); (e_83353 = (e_83353 + 1.0))) {
{
double a2_83354 = ((-2.3) + (e_83353 * 0.52)); double h4_83355 = ({ double t196548 = (2.2 - (0.17 * std::fabs((e_83353 - 2.0)))); (t196548 + (0.1 * std::sin((e_83353 * 5.0)))); });
(void)({ const Value t196549 = P15_83337; ({ const Value t196550[] = {f13712(listed({listed({Value(a2_83354), Value(0.0)}), listed({Value((a2_83354 - 0.12)), Value((h4_83355 * 0.72)), Value((a2_83354 + 0.42)), Value((h4_83355 * 0.95))}), listed({Value((a2_83354 + 0.62)), Value((h4_83355 * 1.03)), Value((a2_83354 + 1.0)), Value((h4_83355 * 1.02))}), listed({Value((a2_83354 + 0.66)), Value((h4_83355 * 0.96)), Value((a2_83354 + 0.5)), Value((h4_83355 * 0.86))}), listed({Value((a2_83354 + 0.12)), Value((h4_83355 * 0.62)), Value((a2_83354 + 0.17)), Value(0.0)})})), bone2_83338}; invoke(t196549, NM(487), SITE(124102), t196550, uint32_t(2)); }); });
}
} }
(void)({ const Value t196551 = P15_83337; ({ const Value t196552[] = {f13712(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_83338}; invoke(t196551, NM(487), SITE(124103), t196552, uint32_t(2)); }); });
(void)({ const Value t196553 = P15_83337; ({ const Value t196554[] = {f13712(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_83339}; invoke(t196553, NM(487), SITE(124104), t196554, uint32_t(2)); }); });
return undefined;
}
// function 99263
Value w13764(const Call& c) { (void)c;     Value __83623 = c[0]; Value e_83624 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83624) * 1.07))), Value((truthy(double(i32(num(e_83624)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83624) * 1.07))), Value((truthy(double(i32(num(e_83624)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// ferry 99324
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83660 = c[0]; Value i_83661 = c[1]; Value T6_83662 = c[2]; 
if (!truthy(({ const Value t197495[] = {K2_83660, i_83661, Value((-230.0)), Value(230.0)}; call(G.wide2_3142, undefined, t197495, uint32_t(4)); }))) {
return undefined;
}
double t_83663 = Jmod(num(({ double t197498 = (num(get(K2_83660, NM(507), SITE(124770))) / 130.0); add(Value(t197498), ({ const Value t197496 = T6_83662; ({ const Value t197497[] = {Value(1.0)}; invoke(t197496, NM(61), SITE(124771), t197497, uint32_t(1)); }); })); })), 2.0); Value u_83664 = ({ const Value t197499[] = {Value(((t_83663 < 1.0) ? t_83663 : (2.0 - t_83663))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t197499, uint32_t(3)); }); double a2_83665 = ((num(u_83664) - 0.5) * 380.0); Value y_83666 = ({ const Value t197500 = K2_83660; ({ const Value t197501[] = {Value(G.RIVER2_3150), get(i_83661, NM(522), SITE(124772))}; invoke(t197500, NM(524), SITE(124773), t197501, uint32_t(2)); }); }); Value P15_83667 = ({ const Value t197502[] = {K2_83660, ({ const Value t197503 = K2_83660; ({ const Value t197504[] = {add(get(i_83661, NM(103), SITE(124774)), Value(a2_83665)), get(i_83661, NM(522), SITE(124775))}; invoke(t197503, NM(523), SITE(124776), t197504, uint32_t(2)); }); }), y_83666, get(T6_83662, NM(302), SITE(124777)), get(T6_83662, NM(49), SITE(124778))}; call(G.pen4_2849, undefined, t197502, uint32_t(5)); });
(void)({ const Value t197505[] = {K2_83660, ({ const Value t197506 = P15_83667; ({ const Value t197507[] = {Value(0.0)}; invoke(t197506, NM(481), SITE(124779), t197507, uint32_t(1)); }); }), add(y_83666, Value(2.0)), Value((10.0 * num(get(T6_83662, NM(302), SITE(124780))))), Value(3.0)}; call(G.ripple_3148, undefined, t197505, uint32_t(5)); });
(void)({ const Value t197508 = P15_83667; ({ const Value t197509[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t197510 = T6_83662; ({ const Value t197511[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t197510, NM(484), SITE(124781), t197511, uint32_t(1)); }); })}; invoke(t197508, NM(487), SITE(124782), t197509, uint32_t(2)); }); });
for (Walk t197512(listed({listed({TX(1508), Value((-4.6)), TX(12836)}), listed({TX(1740), Value(2.2), TX(13062)})})); t197512.next();) { const Value t197513 = listOf(t197512.now()); Value k_83668 = element(t197513, 0.0); Value x_83669 = element(t197513, 1.0); Value c2_83670 = element(t197513, 2.0);
(void)({ const Value t197514 = K2_83660; ({ const Value t197515[] = {made(SHAPE(2057), {k_83668, add(add(get(i_83661, NM(103), SITE(124783)), Value(a2_83665)), x_83669), Value(1.0), Value(0.0), Value(5.0), c2_83670, Value(0.0), Value(1.0), Value(true), (equal(k_83668, TX(1508)) ? TX(13066) : TX(13063))}), get(i_83661, NM(522), SITE(124784)), Value(function(w13770, "", 0, {}, 2))}; invoke(t197514, NM(1604), SITE(124785), t197515, uint32_t(3)); }); });
}
(void)({ const Value t197516 = P15_83667; ({ const Value t197517[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t197518 = T6_83662; ({ const Value t197519[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t197518, NM(484), SITE(124786), t197519, uint32_t(1)); }); })}; invoke(t197516, NM(488), SITE(124787), t197517, uint32_t(5)); }); });
(void)({ const Value t197520 = P15_83667; ({ const Value t197521[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197522 = T6_83662; ({ const Value t197523[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t197522, NM(484), SITE(124788), t197523, uint32_t(1)); }); })}; invoke(t197520, NM(488), SITE(124789), t197521, uint32_t(5)); }); });
(void)({ const Value t197524 = P15_83667; ({ const Value t197525[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197526 = K2_83660; ({ const Value t197527[] = {G.WARM13_3110, Value((0.85 * num(({ const Value t197528[] = {K2_83660, get(i_83661, NM(516), SITE(124790))}; call(G.lamp4_3105, undefined, t197528, uint32_t(2)); }))))}; invoke(t197526, NM(479), SITE(124791), t197527, uint32_t(2)); }); }), Value(false)}; invoke(t197524, NM(488), SITE(124792), t197525, uint32_t(6)); }); });
(void)({ const Value t197529 = P15_83667; ({ const Value t197530[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83662, NM(49), SITE(124793)), Value(0.9)}; invoke(t197529, NM(210), SITE(124794), t197530, uint32_t(3)); }); });
return undefined;
}
// look2 100055
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value i_83914 = c[0]; 
return ({ const Value t198296[] = {TX(487), i_83914}; call(G.kindOf2_1242, undefined, t198296, uint32_t(2)); });
}
// function 100237
Value w13841(const Call& c) { (void)c;   const Value K3_84048 = c.fn->held_()[0]; const Value n3_84044 = c.fn->held_()[1]; const Value X_84045 = c.fn->held_()[2]; const Value z_84046 = c.fn->held_()[3]; const Value o_84047 = c.fn->held_()[4];   
return ({ const Value t198688 = K3_84048; ({ const Value t198689[] = {n3_84044, X_84045, z_84046, o_84047}; invoke(t198688, NM(1161), SITE(125572), t198689, uint32_t(4)); }); });
}
// function 100484
Value w13869(const Call& c) { (void)c;   const Value P15_84127 = c.fn->held_()[0]; const Value mat5_84128 = c.fn->held_()[1];   
{ double e_84137 = 0.0;
for (; (e_84137 < 3.0); (e_84137 = (e_84137 + 1.0))) {
{
double x_84138 = (1.5 + (e_84137 * 0.62)); double h4_84139 = 1.05;
(void)({ const Value t198925 = P15_84127; ({ const Value t198926[] = {listed({listed({Value((x_84138 - 0.24)), Value(0.0)}), listed({Value((x_84138 - 0.3)), Value(0.6)}), listed({Value((x_84138 - 0.2)), Value(h4_84139)}), listed({Value((x_84138 + 0.2)), Value(h4_84139)}), listed({Value((x_84138 + 0.3)), Value(0.6)}), listed({Value((x_84138 + 0.24)), Value(0.0)})}), ({ const Value t198927[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_84128, undefined, t198927, uint32_t(1)); })}; invoke(t198925, NM(487), SITE(125690), t198926, uint32_t(2)); }); });
(void)({ const Value t198928 = P15_84127; ({ const Value t198929[] = {listed({listed({Value((x_84138 - 0.22)), Value((h4_84139 - 0.04))}), listed({Value((x_84138 - 0.1)), Value((h4_84139 + 0.2))}), listed({Value((x_84138 + 0.12)), Value((h4_84139 + 0.2))}), listed({Value((x_84138 + 0.22)), Value((h4_84139 - 0.04))})}), ({ const Value t198930[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_84128, undefined, t198930, uint32_t(1)); })}; invoke(t198928, NM(487), SITE(125691), t198929, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101144
Value w13960(const Call& c) { Globals& G = *now_; (void)c;   const double x_84535 = num(c.fn->held_()[0]); const double l_84537 = num(c.fn->held_()[1]); Box* y_84540 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84541 = c.fn->held_()[3];  Value q2_84542 = c[0]; 
return ({ const Value t199862[] = {q2_84542, Value((x_84535 + (l_84537 * Jpow(num(add(y_84540->v, d_84541)), 2.0)))), add(y_84540->v, d_84541)}; call(G.inside7_3217, undefined, t199862, uint32_t(3)); });
}
// heads 101278
Value w13993(const Call& c) { (void)c;     Value l_84628 = c[0]; 
return ({ const Value t200033 = ({ const Value t200031 = l_84628; ({ const Value t200032[] = {Value(function(w13994, "", 1, {}, 2))}; invoke(t200031, NM(16), SITE(126226), t200032, uint32_t(1)); }); }); ({ const Value t200034[] = {TX(2)}; invoke(t200033, NM(17), SITE(126227), t200034, uint32_t(1)); }); });
}
// coneAt 103689
Value w14132(const Call& c) { (void)c;     Value d_85764 = c[0]; Value h4_85765 = c[1]; Value n3_85766 = c[2]; 
return Value(({ double t203308 = (num(h4_85765) * (less(d_85764, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85764)))) : ({ double t203307 = std::exp(((-(num(d_85764) - 300.0)) / 1750.0)); (t203307 * (1.0 - (0.05 * num(n3_85766)))); }))); (t203308 - (num(h4_85765) * 0.05)); }));
}
// function 105285
Value w14226(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86562) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86562) * 0.12))), Value(2.1)})});
}
// tasting 105923
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86765 = c[0]; Value i_86766 = c[1]; Value T6_86767 = c[2]; 
const Value t206035 = T6_86767; needObject(t206035); Value r4_86768 = get(t206035, NM(61), SITE(130057)); Value P15_86769 = ({ const Value t206036[] = {K2_86765, T6_86767, ({ const Value t206037[] = {T6_86767}; call(G.flip2_3317, undefined, t206037, uint32_t(1)); })}; call(G.P02_3314, undefined, t206036, uint32_t(3)); }); Value st6_86770 = ({ const Value t206038 = T6_86767; ({ const Value t206039[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t206038, NM(484), SITE(130058), t206039, uint32_t(1)); }); });
(void)({ const Value t206040 = P15_86769; ({ const Value t206041[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86770}; invoke(t206040, NM(488), SITE(130059), t206041, uint32_t(5)); }); });
(void)({ const Value t206042 = P15_86769; ({ const Value t206043[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t206044 = T6_86767; ({ const Value t206045[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t206044, NM(484), SITE(130060), t206045, uint32_t(1)); }); })}; invoke(t206042, NM(488), SITE(130061), t206043, uint32_t(5)); }); });
{ double e_86771 = 0.0;
for (; (e_86771 < 7.0); (e_86771 = (e_86771 + 1.0))) {
(void)({ const Value t206047 = P15_86769; ({ const Value t206048[] = {Value(((-2.4) + (e_86771 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t206049[] = {K2_86765, Value((0.2 + (0.1 * e_86771)))}; call(G.pane7_3197, undefined, t206049, uint32_t(2)); })}; invoke(t206047, NM(488), SITE(130062), t206048, uint32_t(5)); }); });
} }
(void)({ const Value t206050 = P15_86769; ({ const Value t206051[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t206052 = T6_86767; ({ const Value t206053[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t206052, NM(484), SITE(130063), t206053, uint32_t(1)); }); })}; invoke(t206050, NM(488), SITE(130064), t206051, uint32_t(5)); }); });
{ double e_86772 = 0.0;
for (; (e_86772 < 6.0); (e_86772 = (e_86772 + 1.0))) {
{
(void)({ const Value t206055 = P15_86769; ({ const Value t206056[] = {Value(((-15.6) + (e_86772 * 1.3))), Value(0.6), Value(0.6), ({ const Value t206057 = T6_86767; ({ const Value t206058[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t206057, NM(484), SITE(130065), t206058, uint32_t(1)); }); })}; invoke(t206055, NM(349), SITE(130066), t206056, uint32_t(4)); }); });
if ((e_86772 < 5.0)) {
(void)({ const Value t206059 = P15_86769; ({ const Value t206060[] = {Value(((-14.95) + (e_86772 * 1.3))), Value(1.66), Value(0.6), ({ const Value t206061 = T6_86767; ({ const Value t206062[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t206061, NM(484), SITE(130067), t206062, uint32_t(1)); }); })}; invoke(t206059, NM(349), SITE(130068), t206060, uint32_t(4)); }); });
}
}
} }
{ double e_86773 = 0.0;
for (; (e_86773 < 3.0); (e_86773 = (e_86773 + 1.0))) {
{
double a2_86774 = (20.0 + (e_86773 * 4.0));
(void)({ const Value t206064 = P15_86769; ({ const Value t206065[] = {listed({listed({listed({Value(a2_86774), Value(0.0)}), listed({Value(a2_86774), Value(2.4)})})}), ({ const Value t206066 = T6_86767; ({ const Value t206067[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t206066, NM(484), SITE(130069), t206067, uint32_t(1)); }); }), Value(1.1)}; invoke(t206064, NM(210), SITE(130070), t206065, uint32_t(3)); }); });
(void)({ const Value t206068 = P15_86769; ({ const Value t206069[] = {listed({listed({Value((a2_86774 - 1.5)), Value(2.1)}), listed({Value(a2_86774), Value(2.8)}), listed({Value((a2_86774 + 1.5)), Value(2.1)})}), ({ const Value t206070 = T6_86767; ({ const Value t206071[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t206070, NM(484), SITE(130071), t206071, uint32_t(1)); }); })}; invoke(t206068, NM(487), SITE(130072), t206069, uint32_t(2)); }); });
if (less(({ const Value t206072[] = {K2_86765, ({ Value t206073 = get(i_86766, NM(516), SITE(130073)); add(t206073, Value(e_86773)); })}; call(G.day10_3104, undefined, t206072, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206074 = K2_86765; ({ const Value t206075[] = {({ Value t206076 = get(i_86766, NM(103), SITE(130074)); add(t206076, Value((num(get(P15_86769, NM(370), SITE(130075))) * (a2_86774 - 0.8)))); }), Value((num(get(i_86766, NM(522), SITE(130076))) - 0.5)), ({ Obj* t206077 = object(5); copyInto(t206077, ({ const Value t206078 = K2_86765; ({ const Value t206079[] = {({ Value t206080 = get(i_86766, NM(516), SITE(130077)); add(t206080, Value(e_86773)); })}; invoke(t206078, NM(578), SITE(130078), t206079, uint32_t(1)); }); })); t206077->put(NM(361), TX(1324)); t206077->put(NM(818), TX(1501)); t206077->put(NM(370), get(P15_86769, NM(370), SITE(130079))); t206077->put(NM(84), TX(1078)); Value{t206077}; })}; invoke(t206074, NM(579), SITE(130080), t206075, uint32_t(3)); }); });
if (less(({ const Value t206081[] = {Value((e_86773 + 5.0))}; call(r4_86768, undefined, t206081, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t206082 = K2_86765; ({ const Value t206083[] = {({ Value t206084 = get(i_86766, NM(103), SITE(130081)); add(t206084, Value((num(get(P15_86769, NM(370), SITE(130082))) * (a2_86774 + 0.9)))); }), Value((num(get(i_86766, NM(522), SITE(130083))) - 0.5)), ({ Obj* t206085 = object(4); copyInto(t206085, ({ const Value t206086 = K2_86765; ({ const Value t206087[] = {add(({ Value t206088 = get(i_86766, NM(516), SITE(130084)); add(t206088, Value(e_86773)); }), Value(4.0))}; invoke(t206086, NM(578), SITE(130085), t206087, uint32_t(1)); }); })); t206085->put(NM(361), TX(1324)); t206085->put(NM(818), TX(1501)); t206085->put(NM(370), Value((-num(get(P15_86769, NM(370), SITE(130086)))))); Value{t206085}; })}; invoke(t206082, NM(579), SITE(130087), t206083, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// cloth 106585
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87239 = c[0]; Value X_87240 = c[1]; Value z_87241 = c[2]; Value dir_87242 = c[3]; Value l_87243 = c[4]; Value col_87244 = c[5]; Value ink2_87245 = c[6]; 
const Value t207670 = listOf(({ const Value t207669[] = {K2_87239, X_87240, z_87241}; call(G.foot4_3249, undefined, t207669, uint32_t(3)); })); Value x_87246 = element(t207670, 0.0); Value y_87247 = element(t207670, 1.0); Value m3_87248 = element(t207670, 2.0); Value P15_87249 = ({ const Value t207671[] = {K2_87239, x_87246, y_87247, m3_87248, ({ const Value t207672 = ink2_87245; truthy(t207672) ? t207672 : get(K2_87239, NM(190), SITE(131002)); }), dir_87242}; call(G.pen5_3198, undefined, t207671, uint32_t(6)); });
(void)({ const double t207673 = 0.8; set(get(K2_87239, NM(186), SITE(131003)), NM(290), Value(t207673), SITE(131004)); t207673; });
(void)({ const Value t207674 = P15_87249; ({ const Value t207675[] = {l_87243, ({ const Value t207676 = K2_87239; ({ const Value t207677[] = {({ const Value t207678 = K2_87239; ({ const Value t207679[] = {({ const Value t207680 = K2_87239; ({ const Value t207681[] = {z_87241, ({ const Value t207682 = get(K2_87239, NM(207), SITE(131005)); ({ const Value t207683[] = {col_87244}; invoke(t207682, NM(193), SITE(131006), t207683, uint32_t(1)); }); })}; invoke(t207680, NM(372), SITE(131007), t207681, uint32_t(2)); }); }), get(get(K2_87239, NM(207), SITE(131008)), NM(104), SITE(131009)), Value((0.3 * num(get(get(K2_87239, NM(207), SITE(131010)), NM(65), SITE(131011)))))}; invoke(t207678, NM(480), SITE(131012), t207679, uint32_t(3)); }); })}; invoke(t207676, NM(479), SITE(131013), t207677, uint32_t(1)); }); })}; invoke(t207674, NM(487), SITE(131014), t207675, uint32_t(2)); }); });
return P15_87249;
}
// dry 107613
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value d_87603 = c[0]; 
return Value(((0.2 * num(({ const Value t208343[] = {d_87603}; call(G.capeGreen_3368, undefined, t208343, uint32_t(1)); }))) - 0.04));
}
// species 107978
Value w14419(const Call& c) { (void)c;     Value r4_87617 = c[0]; 
return (less(r4_87617, Value(0.66), 0) ? listed({TX(2241), Value(8.0), Value(16.0)}) : (less(r4_87617, Value(0.8), 0) ? listed({TX(2178), Value(7.0), Value(12.0)}) : (less(r4_87617, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 108189
Value w14428(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87635 = c.fn->held_()[0]; const Value x_87636 = c.fn->held_()[1]; const Value e_87637 = c.fn->held_()[2];   
if (less(({ const Value t208376 = S44_87635; ({ const Value t208377[] = {Value(70.0)}; invoke(t208376, NM(61), SITE(131430), t208377, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208378[] = {get(S44_87635, NM(1204), SITE(131431)), add(get(S44_87635, NM(481), SITE(131432)), x_87636), add(get(S44_87635, NM(522), SITE(131433)), Value(0.4)), Value(double(i32(num(add(get(S44_87635, NM(532), SITE(131434)), e_87637))) & i32(4095.0))), made(SHAPE(273), {Value((less(({ const Value t208379 = S44_87635; ({ const Value t208380[] = {Value(72.0)}; invoke(t208379, NM(61), SITE(131435), t208380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t208378, uint32_t(5)); });
} else {
(void)({ const Value t208381 = S44_87635; ({ const Value t208382[] = {x_87636, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t208383 = S44_87635; ({ const Value t208384[] = {Value(72.0)}; invoke(t208383, NM(61), SITE(131436), t208384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208385 = S44_87635; ({ const Value t208386[] = {Value(71.0)}; invoke(t208385, NM(61), SITE(131437), t208386, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1080) : TX(509))}), e_87637}; invoke(t208381, NM(579), SITE(131438), t208382, uint32_t(3)); }); });
}
return undefined;
}
// species 108795
Value w14527(const Call& c) { (void)c;     Value r4_87975 = c[0]; 
return (less(r4_87975, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87975, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87975, Value(0.72), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_87975, Value(0.84), 0) ? listed({TX(2566), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// slashpine 109703
Value w14577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209488[] = {Value(6.0), ({ const Value t209489[] = {G.slashpine_3454}; call(G.mid3_3228, undefined, t209489, uint32_t(1)); })}; call(G.set7_3205, undefined, t209488, uint32_t(2)); });
}
// seagrape 109703
Value w14581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209496[] = {Value(5.0), ({ const Value t209497[] = {G.seagrape_3458}; call(G.mid3_3228, undefined, t209497, uint32_t(1)); })}; call(G.set7_3205, undefined, t209496, uint32_t(2)); });
}
// function 110606
Value w14638(const Call& c) { (void)c;     Value x_88559 = c[0]; 
return listed({listed({x_88559, Value(19.6)}), listed({x_88559, Value(22.0)})});
}
// shade 111790
Value w14741(const Call& c) { (void)c;      
return undefined;
}
// brickfort 113010
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89761 = c[0]; Value i_89762 = c[1]; Value T6_89763 = c[2]; 
Value P15_89764 = ({ const Value t214398[] = {K2_89761, T6_89763}; call(G.P04_3508, undefined, t214398, uint32_t(2)); }); const Value t214399 = T6_89763; needObject(t214399); Value mat5_89765 = get(t214399, NM(484), SITE(134981)); Value br_89766 = ({ const Value t214400[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89765, undefined, t214400, uint32_t(1)); }); Value dk_89767 = ({ const Value t214401[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89765, undefined, t214401, uint32_t(1)); }); Value g_89768 = ({ const Value t214402[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89765, undefined, t214402, uint32_t(1)); });
(void)({ const Value t214403 = P15_89764; ({ const Value t214404[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89766}; invoke(t214403, NM(487), SITE(134982), t214404, uint32_t(2)); }); });
(void)({ const Value t214405 = P15_89764; ({ const Value t214406[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89768}; invoke(t214405, NM(487), SITE(134983), t214406, uint32_t(2)); }); });
{ double e_89770 = 0.0;
for (; (e_89770 < 13.0); (e_89770 = (e_89770 + 1.0))) {
{
double x_89771 = ((-39.0) + (e_89770 * 6.5));
if ((e_89770 == 6.0)) {
continue;
}
(void)({ const Value t214408 = P15_89764; ({ const Value t214409[] = {listed({listed({Value((x_89771 - 1.9)), Value(0.4)}), listed({Value((x_89771 - 1.9)), Value(3.0)}), listed({Value(x_89771), Value(5.4), Value((x_89771 + 1.9)), Value(3.0)}), listed({Value((x_89771 + 1.9)), Value(0.4)})}), dk_89767}; invoke(t214408, NM(722), SITE(134984), t214409, uint32_t(2)); }); });
}
} }
(void)({ const Value t214410 = P15_89764; ({ const Value t214411[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t214412[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89765, undefined, t214412, uint32_t(1)); })}; invoke(t214410, NM(488), SITE(134985), t214411, uint32_t(5)); }); });
(void)({ const Value t214413 = P15_89764; ({ const Value t214414[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89767}; invoke(t214413, NM(722), SITE(134986), t214414, uint32_t(2)); }); });
(void)({ const Value t214415 = P15_89764; ({ const Value t214416[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t214417[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89765, undefined, t214417, uint32_t(1)); }), Value(false)}; invoke(t214415, NM(488), SITE(134987), t214416, uint32_t(6)); }); });
(void)({ const Value t214418 = P15_89764; ({ const Value t214419[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t214420[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89765, undefined, t214420, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89764, NM(302), SITE(134988))))))}; invoke(t214418, NM(210), SITE(134989), t214419, uint32_t(3)); }); });
(void)({ const Value t214421 = P15_89764; ({ const Value t214422[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214423[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89765, undefined, t214423, uint32_t(1)); })}; invoke(t214421, NM(488), SITE(134990), t214422, uint32_t(5)); }); });
(void)({ const Value t214424 = P15_89764; ({ const Value t214425[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t214426[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89765, undefined, t214426, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89764, NM(302), SITE(134991))))))}; invoke(t214424, NM(210), SITE(134992), t214425, uint32_t(3)); }); });
(void)({ const Value t214427 = P15_89764; ({ const Value t214428[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214429[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89765, undefined, t214429, uint32_t(1)); })}; invoke(t214427, NM(488), SITE(134993), t214428, uint32_t(5)); }); });
(void)({ const Value t214430 = P15_89764; ({ const Value t214431[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t214432[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89765, undefined, t214432, uint32_t(1)); }), Value(1.4)}; invoke(t214430, NM(210), SITE(134994), t214431, uint32_t(3)); }); });
double s2_89769 = (0.3 * std::sin((num(get(K2_89761, NM(507), SITE(134995))) * 2.0)));
{ double e_89772 = 0.0;
for (; (e_89772 < 5.0); (e_89772 = (e_89772 + 1.0))) {
(void)({ const Value t214434 = P15_89764; ({ const Value t214435[] = {listed({listed({Value(0.0), Value((18.8 - (e_89772 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89772 * 0.7)) + s2_89769))}), listed({Value(5.6), Value(((18.8 - (e_89772 * 0.7)) - (s2_89769 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89772 * 0.7)) - (s2_89769 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89772 * 0.7)) + s2_89769))}), listed({Value(0.0), Value((18.1 - (e_89772 * 0.7)))})}), ({ const Value t214436[] = {(truthy(double(i32(e_89772) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89765, undefined, t214436, uint32_t(1)); }), Value(false)}; invoke(t214434, NM(487), SITE(134996), t214435, uint32_t(3)); }); });
} }
(void)({ const Value t214437 = P15_89764; ({ const Value t214438[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t214439[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89765, undefined, t214439, uint32_t(1)); }), Value(false)}; invoke(t214437, NM(488), SITE(134997), t214438, uint32_t(6)); }); });
return undefined;
}
// yellowbridge 113258
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89951 = c[0]; Value i_89952 = c[1]; Value T6_89953 = c[2]; 
Value z_89954 = get(i_89952, NM(522), SITE(135295)); double m3_89955 = ({ Value t214986 = get(K2_89951, NM(116), SITE(135296)); (num(t214986) / num(add(z_89954, get(K2_89951, NM(517), SITE(135297))))); }); Value P15_89956 = ({ const Value t214987[] = {K2_89951, ({ const Value t214988 = K2_89951; ({ const Value t214989[] = {get(i_89952, NM(103), SITE(135298)), z_89954}; invoke(t214988, NM(523), SITE(135299), t214989, uint32_t(2)); }); }), ({ const Value t214990 = K2_89951; ({ const Value t214991[] = {Value(0.0), z_89954}; invoke(t214990, NM(524), SITE(135300), t214991, uint32_t(2)); }); }), Value(m3_89955), get(T6_89953, NM(49), SITE(135301))}; call(G.pen5_3198, undefined, t214987, uint32_t(5)); }); const Value t214992 = T6_89953; needObject(t214992); Value mat5_89957 = get(t214992, NM(484), SITE(135302)); Value con_89958 = ({ const Value t214993[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89957, undefined, t214993, uint32_t(1)); }); double E2_89960 = 3400.0; double x02_89961 = Jmax((-E2_89960), ((({ Value t214996 = get(get(K2_89951, NM(488), SITE(135303)), NM(7), SITE(135304)); (num(t214996) - num(({ const Value t214994 = P15_89956; ({ const Value t214995[] = {Value(0.0)}; invoke(t214994, NM(481), SITE(135305), t214995, uint32_t(1)); }); }))); }) / m3_89955) - 60.0)); double x12_89962 = Jmin(E2_89960, ((({ Value t214999 = get(K2_89951, NM(526), SITE(135306)); (num(t214999) - num(({ const Value t214997 = P15_89956; ({ const Value t214998[] = {Value(0.0)}; invoke(t214997, NM(481), SITE(135307), t214998, uint32_t(1)); }); }))); }) / m3_89955) + 60.0));
if ((x12_89962 <= x02_89961)) {
return undefined;
}
(void)({ const double t215000 = 0.7; set(get(K2_89951, NM(186), SITE(135308)), NM(290), Value(t215000), SITE(135309)); t215000; });
Value l_89963 = Value(array());
{ double e_89966 = 0.0;
for (; (e_89966 <= 60.0); (e_89966 = (e_89966 + 1.0))) {
{
Value x_89967 = ({ const Value t215002[] = {Value(x02_89961), Value(x12_89962), Value((e_89966 / 60.0))}; call(G.mix3_265, undefined, t215002, uint32_t(3)); });
(void)({ const Value t215003 = l_89963; ({ const Value t215004[] = {listed({x_89967, Value(f14840(x_89967))})}; invoke(t215003, NM(2), SITE(135310), t215004, uint32_t(1)); }); });
}
} }
(void)({ const Value t215005 = P15_89956; ({ const Value t215006[] = {({ const Value t215011 = ({ const Value t215009 = ({ const Value t215007 = global(NM(122), SITE(135311)); ({ const Value t215008[] = {made(SHAPE(6), {Value((std::floor(((x12_89962 - x02_89961) / 42.0)) + 1.0))}), Value(function(w14841, "", 2, {Value(x02_89961)}, 2))}; invoke(t215007, NM(123), SITE(135312), t215008, uint32_t(2)); }); }); ({ const Value t215010[] = {Value(function(w14842, "", 1, {Value(x12_89962)}, 2))}; invoke(t215009, NM(70), SITE(135313), t215010, uint32_t(1)); }); }); ({ const Value t215012[] = {Value(function(w14843, "", 1, {}, 2))}; invoke(t215011, NM(16), SITE(135314), t215012, uint32_t(1)); }); }), con_89958, Value(Jmax(1.0, (4.0 * m3_89955)))}; invoke(t215005, NM(210), SITE(135315), t215006, uint32_t(3)); }); });
(void)({ const Value t215013 = P15_89956; ({ const Value t215014[] = {({ Arr* t215015 = array(2); spread(t215015, ({ const Value t215016 = l_89963; ({ const Value t215017[] = {Value(function(w14844, "", 1, {}, 2))}; invoke(t215016, NM(16), SITE(135316), t215017, uint32_t(1)); }); })); spread(t215015, ({ const Value t215020 = ({ const Value t215019 = ({ const Value t215018 = l_89963; invoke(t215018, NM(74), SITE(135317), nullptr, uint32_t(0)); }); invoke(t215019, NM(59), SITE(135318), nullptr, uint32_t(0)); }); ({ const Value t215021[] = {Value(function(w14845, "", 1, {}, 2))}; invoke(t215020, NM(16), SITE(135319), t215021, uint32_t(1)); }); })); Value{t215015}; }), con_89958, Value(false)}; invoke(t215013, NM(487), SITE(135320), t215014, uint32_t(3)); }); });
(void)({ const Value t215022 = P15_89956; ({ const Value t215023[] = {listed({({ const Value t215024 = l_89963; ({ const Value t215025[] = {Value(function(w14846, "", 1, {}, 2))}; invoke(t215024, NM(16), SITE(135321), t215025, uint32_t(1)); }); })}), ({ const Value t215026[] = {K2_89951, Value(0.25)}; call(G.dark3_3510, undefined, t215026, uint32_t(2)); }), Value(1.0)}; invoke(t215022, NM(210), SITE(135322), t215023, uint32_t(3)); }); });
for (Walk t215027(listed({Value((-1.0)), Value(1.0)})); t215027.next();) { Value d_89978 = t215027.now();
{
double x_89979 = (num(d_89978) * 183.0);
(void)({ const Value t215028 = P15_89956; ({ const Value t215029[] = {Value((x_89979 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89958, Value(false)}; invoke(t215028, NM(488), SITE(135323), t215029, uint32_t(6)); }); });
(void)({ const Value t215030 = P15_89956; ({ const Value t215031[] = {listed({listed({Value((x_89979 - 3.6)), Value(0.0)}), listed({Value((x_89979 - 2.0)), Value(131.0)}), listed({Value((x_89979 + 2.0)), Value(131.0)}), listed({Value((x_89979 + 3.6)), Value(0.0)})}), con_89958, Value((m3_89955 > 0.5))}; invoke(t215030, NM(487), SITE(135324), t215031, uint32_t(3)); }); });
Value f3_89980 = Value(array());
{ double e_89981 = 1.0;
for (; (e_89981 <= 21.0); (e_89981 = (e_89981 + 1.0))) {
(void)({ const Value t215033 = f3_89980; ({ const Value t215034[] = {listed({listed({Value(x_89979), Value((76.0 + (e_89981 * 2.3)))}), listed({Value((x_89979 - (e_89981 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89979), Value((76.0 + (e_89981 * 2.3)))}), listed({Value((x_89979 + (e_89981 * 8.2))), Value(59.0)})})}; invoke(t215033, NM(2), SITE(135325), t215034, uint32_t(2)); }); });
} }
(void)({ const Value t215035 = P15_89956; ({ const Value t215036[] = {f3_89980, ({ const Value t215037 = K2_89951; ({ const Value t215038[] = {({ const Value t215039 = K2_89951; ({ const Value t215040[] = {({ const Value t215041 = K2_89951; ({ const Value t215042[] = {({ const Value t215043 = K2_89951; ({ const Value t215044[] = {z_89954, ({ const Value t215045 = get(K2_89951, NM(207), SITE(135326)); ({ const Value t215046[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t215045, NM(193), SITE(135327), t215046, uint32_t(1)); }); })}; invoke(t215043, NM(372), SITE(135328), t215044, uint32_t(2)); }); }), get(get(K2_89951, NM(207), SITE(135329)), NM(104), SITE(135330)), Value((0.4 * (1.0 - num(get(get(K2_89951, NM(207), SITE(135331)), NM(502), SITE(135332))))))}; invoke(t215041, NM(480), SITE(135333), t215042, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89951, NM(207), SITE(135334)), NM(65), SITE(135335)))))}; invoke(t215039, NM(480), SITE(135336), t215040, uint32_t(3)); }); })}; invoke(t215037, NM(479), SITE(135337), t215038, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89955)))}; invoke(t215035, NM(210), SITE(135338), t215036, uint32_t(3)); }); });
if (less(get(get(K2_89951, NM(207), SITE(135339)), NM(65), SITE(135340)), Value(0.01), 1)) {
(void)({ const Value t215047[] = {K2_89951, ({ const Value t215048 = P15_89956; ({ const Value t215049[] = {Value(x_89979)}; invoke(t215048, NM(481), SITE(135341), t215049, uint32_t(1)); }); }), ({ const Value t215050 = P15_89956; ({ const Value t215051[] = {Value(96.0)}; invoke(t215050, NM(485), SITE(135342), t215051, uint32_t(1)); }); }), Value((60.0 * m3_89955)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89951, NM(207), SITE(135343)), NM(65), SITE(135344)))))}; call(G.glow3_3199, undefined, t215047, uint32_t(6)); });
}
for (Walk t215052(listed({Value((-34.0)), Value(34.0)})); t215052.next();) { Value e_89982 = t215052.now();
(void)({ const Value t215053 = P15_89956; ({ const Value t215054[] = {Value((num(add(Value(x_89979), e_89982)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89958, Value(false)}; invoke(t215053, NM(488), SITE(135345), t215054, uint32_t(6)); }); });
}
}
}
(void)({ const Value t215055[] = {K2_89951, P15_89956, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215055, uint32_t(4)); });
(void)({ const Value t215056[] = {K2_89951, P15_89956, ({ const Value t215059 = ({ const Value t215057 = global(NM(122), SITE(135346)); ({ const Value t215058[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89962 - x02_89961) / 45.0))))}), Value(function(w14847, "", 2, {Value(x02_89961)}, 2))}; invoke(t215057, NM(123), SITE(135347), t215058, uint32_t(2)); }); }); ({ const Value t215060[] = {Value(function(w14848, "", 1, {}, 2))}; invoke(t215059, NM(16), SITE(135348), t215060, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3258, undefined, t215056, uint32_t(6)); });
{ double e_89986 = 0.0;
for (; (e_89986 < 7.0); (e_89986 = (e_89986 + 1.0))) {
{
double u_89987 = (Jmod((Jmod(({ double t215063 = ({ Value t215062 = get(K2_89951, NM(507), SITE(135349)); (num(t215062) * (truthy(double(i32(e_89986) & i32(1.0))) ? 26.0 : (-26.0))); }); (t215063 + (e_89986 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89987 > x02_89961) && (u_89987 < x12_89962))) {
{
(void)({ Value t215069 = get(K2_89951, NM(186), SITE(135353)); ({ const Value t215068 = (less(get(get(K2_89951, NM(207), SITE(135351)), NM(65), SITE(135352)), Value(0.4), 1) ? ({ const Value t215064 = K2_89951; ({ const Value t215065[] = {(truthy(double(i32(e_89986) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t215064, NM(479), SITE(135350), t215065, uint32_t(2)); }); }) : ({ const Value t215066[] = {({ Value t215067 = G.SHADE_3441; element(t215067, Jmod(e_89986, 6.0)); })}; call(mat5_89957, undefined, t215066, uint32_t(1)); })); set(t215069, NM(27), t215068, SITE(135354)); t215068; }); });
(void)({ const Value t215070 = get(K2_89951, NM(186), SITE(135355)); ({ const Value t215071[] = {({ const Value t215072 = P15_89956; ({ const Value t215073[] = {Value(u_89987)}; invoke(t215072, NM(481), SITE(135356), t215073, uint32_t(1)); }); }), ({ const Value t215074 = P15_89956; ({ const Value t215075[] = {Value((f14840(Value(u_89987)) + 4.6))}; invoke(t215074, NM(485), SITE(135357), t215075, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89955))), Value(Jmax(1.2, (2.4 * m3_89955)))}; invoke(t215070, NM(46), SITE(135358), t215071, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 113450
Value w14859(const Call& c) { (void)c;     Value __90107 = c[0]; Value e_90108 = c[1]; 
return listed({add(Value(20.0), e_90108), Value((3.3 + (truthy(double(i32(num(e_90108)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 113521
Value w14864(const Call& c) { (void)c;     Value __90144 = c[0]; Value e_90145 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_90145) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_90145) * 20.0)))})});
}
// at19 113603
Value f14873(double a2_90203, double k_90204, double R6_90196, double H7_90197) { if (missing(k_90204)) k_90204 = 1.0; 
return listed({Value(((std::cos(a2_90203) * R6_90196) * k_90204)), Value((H7_90197 + ((std::sin(a2_90203) * R6_90196) * k_90204)))});
}
// inTown 114156
Value w14931(const Call& c) { (void)c;     Value K2_90561 = c[0]; Value X_90562 = c[1]; Value t216903 = c[2]; if (t216903.undef()) t216903 = Value(60.0); Value e_90563 = t216903; 
return ({ const Value t216904 = get(K2_90561, NM(450), SITE(136327)); ({ const Value t216905[] = {Value(function(w14932, "", 1, {X_90562, e_90563}, 2))}; invoke(t216904, NM(73), SITE(136328), t216905, uint32_t(1)); }); });
}
// yachtrow 114323
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90626 = c[0]; Value i_90627 = c[1]; Value T6_90628 = c[2]; 
Value mat5_90629 = ({ const Value t217048[] = {K2_90626}; call(G.near6_3195, undefined, t217048, uint32_t(1)); }); Value z_90630 = get(i_90627, NM(522), SITE(136425)); double m3_90631 = ({ Value t217049 = get(K2_90626, NM(116), SITE(136426)); (num(t217049) / num(add(z_90630, get(K2_90626, NM(517), SITE(136427))))); }); const Value t217050 = K2_90626; needObject(t217050); Value L5_90632 = get(t217050, NM(207), SITE(136428)); Value night11_90633 = ({ const Value t217051 = L5_90632; ({ const Value t217052[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217051, NM(220), SITE(136429), t217052, uint32_t(4)); }); });
{ Box* e_90634 = box(Value(3.0));
for (bool t217053 = false;; t217053 = true) { if (t217053) { e_90634 = box(e_90634->v); (e_90634->v = Value((num(e_90634->v) - 1.0)));
 } if (!less(e_90634->v, Value(0.0), 3)) break;
{
double len3_90636 = (30.0 + (26.0 * num(f14954(1.0, i_90627, e_90634)))); double a2_90637 = ((-96.0) + (num(e_90634->v) * 58.0)); double h4_90638 = (len3_90636 / 34.0); Value P15_90639 = ({ const Value t217054[] = {K2_90626, ({ const Value t217055 = K2_90626; ({ const Value t217056[] = {add(get(i_90627, NM(103), SITE(136430)), Value(a2_90637)), z_90630}; invoke(t217055, NM(523), SITE(136431), t217056, uint32_t(2)); }); }), ({ const Value t217057 = K2_90626; ({ const Value t217058[] = {Value((0.08 * std::sin(num(({ double t217059 = (num(get(K2_90626, NM(507), SITE(136432))) * 0.7); add(Value(t217059), e_90634->v); }))))), z_90630}; invoke(t217057, NM(524), SITE(136433), t217058, uint32_t(2)); }); }), Value(m3_90631), get(T6_90628, NM(49), SITE(136434)), Value((truthy(double(i32(num(e_90634->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t217054, uint32_t(6)); }); Value hull6_90640 = ({ const Value t217060[] = {(less(f14954(2.0, i_90627, e_90634), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14954(2.0, i_90627, e_90634), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90629, undefined, t217060, uint32_t(1)); }); Value white2_90641 = ({ const Value t217061[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90629, undefined, t217061, uint32_t(1)); }); Value win3_90642 = ({ const Value t217062 = K2_90626; ({ const Value t217063[] = {({ const Value t217064 = K2_90626; ({ const Value t217065[] = {({ const Value t217066 = L5_90632; ({ const Value t217067[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t217066, NM(193), SITE(136435), t217067, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90633)))}; invoke(t217064, NM(480), SITE(136436), t217065, uint32_t(3)); }); })}; invoke(t217062, NM(479), SITE(136437), t217063, uint32_t(1)); }); });
(void)({ const double t217068 = 0.9; set(get(K2_90626, NM(186), SITE(136438)), NM(290), Value(t217068), SITE(136439)); t217068; });
if ((({ Value t217071 = ({ const Value t217069 = P15_90639; ({ const Value t217070[] = {Value((-60.0))}; invoke(t217069, NM(481), SITE(136440), t217070, uint32_t(1)); }); }); less(t217071, add(get(K2_90626, NM(526), SITE(136441)), Value(300.0)), 1); }) || ({ Value t217074 = ({ const Value t217072 = P15_90639; ({ const Value t217073[] = {Value(60.0)}; invoke(t217072, NM(481), SITE(136442), t217073, uint32_t(1)); }); }); less(t217074, Value((num(get(get(K2_90626, NM(488), SITE(136443)), NM(7), SITE(136444))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t217075 = P15_90639; ({ const Value t217076[] = {listed({listed({Value(((-len3_90636) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90636) / 2.0) - 0.4)), Value((2.4 * h4_90638))}), listed({Value((len3_90636 * 0.28)), Value((2.8 * h4_90638))}), listed({Value((len3_90636 / 2.0)), Value((4.0 * h4_90638))}), listed({Value((len3_90636 * 0.4)), Value(0.4)}), listed({Value((len3_90636 * 0.36)), Value((-0.4))})}), hull6_90640}; invoke(t217075, NM(487), SITE(136445), t217076, uint32_t(2)); }); });
(void)({ const Value t217077 = P15_90639; ({ const Value t217078[] = {listed({listed({listed({Value(((-len3_90636) / 2.0)), Value(0.5)}), listed({Value((len3_90636 * 0.39)), Value(0.7)})})}), ({ const Value t217079[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90629, undefined, t217079, uint32_t(1)); }), Value(1.0)}; invoke(t217077, NM(210), SITE(136446), t217078, uint32_t(3)); }); });
(void)({ const Value t217080 = P15_90639; ({ const Value t217081[] = {listed({listed({listed({Value(((-len3_90636) * 0.4)), Value((1.6 * h4_90638))}), listed({Value((len3_90636 * 0.26)), Value((1.9 * h4_90638))})})}), win3_90642, Value(Jmax(1.2, (0.5 * m3_90631)))}; invoke(t217080, NM(210), SITE(136447), t217081, uint32_t(3)); }); });
(void)({ const Value t217082 = P15_90639; ({ const Value t217083[] = {listed({listed({Value(((-len3_90636) * 0.42)), Value((2.5 * h4_90638))}), listed({Value(((-len3_90636) * 0.4)), Value((4.7 * h4_90638))}), listed({Value((len3_90636 * 0.16)), Value((4.7 * h4_90638))}), listed({Value((len3_90636 * 0.27)), Value((2.8 * h4_90638))})}), white2_90641}; invoke(t217082, NM(487), SITE(136448), t217083, uint32_t(2)); }); });
(void)({ const Value t217084 = P15_90639; ({ const Value t217085[] = {listed({listed({Value(((-len3_90636) * 0.36)), Value((3.0 * h4_90638))}), listed({Value(((-len3_90636) * 0.36)), Value((4.2 * h4_90638))}), listed({Value((len3_90636 * 0.14)), Value((4.2 * h4_90638))}), listed({Value((len3_90636 * 0.22)), Value((3.1 * h4_90638))})}), win3_90642}; invoke(t217084, NM(487), SITE(136449), t217085, uint32_t(2)); }); });
(void)({ const Value t217086 = P15_90639; ({ const Value t217087[] = {listed({listed({Value(((-len3_90636) * 0.3)), Value((4.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.28)), Value((6.7 * h4_90638))}), listed({Value((len3_90636 * 0.04)), Value((6.7 * h4_90638))}), listed({Value((len3_90636 * 0.13)), Value((4.7 * h4_90638))})}), white2_90641}; invoke(t217086, NM(487), SITE(136450), t217087, uint32_t(2)); }); });
(void)({ const Value t217088 = P15_90639; ({ const Value t217089[] = {listed({listed({Value(((-len3_90636) * 0.22)), Value((5.1 * h4_90638))}), listed({Value(((-len3_90636) * 0.22)), Value((6.2 * h4_90638))}), listed({Value((len3_90636 * 0.02)), Value((6.2 * h4_90638))}), listed({Value((len3_90636 * 0.09)), Value((5.1 * h4_90638))})}), win3_90642}; invoke(t217088, NM(487), SITE(136451), t217089, uint32_t(2)); }); });
if ((len3_90636 > 42.0)) {
{
(void)({ const Value t217090 = P15_90639; ({ const Value t217091[] = {listed({listed({Value(((-len3_90636) * 0.2)), Value((6.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.18)), Value((8.2 * h4_90638))}), listed({Value(((-len3_90636) * 0.02)), Value((8.2 * h4_90638))}), listed({Value((len3_90636 * 0.02)), Value((6.7 * h4_90638))})}), white2_90641}; invoke(t217090, NM(487), SITE(136452), t217091, uint32_t(2)); }); });
}
}
(void)({ const Value t217092 = P15_90639; ({ const Value t217093[] = {listed({listed({listed({Value(((-len3_90636) * 0.1)), Value((6.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.13)), Value((11.0 * h4_90638))})}), listed({listed({Value(((-len3_90636) * 0.16)), Value((9.4 * h4_90638))}), listed({Value(((-len3_90636) * 0.08)), Value((9.4 * h4_90638))})})}), white2_90641, Value(1.4)}; invoke(t217092, NM(210), SITE(136453), t217093, uint32_t(3)); }); });
(void)({ const Value t217094 = P15_90639; ({ const Value t217095[] = {Value(((-len3_90636) * 0.13)), Value((11.0 * h4_90638)), Value(0.2), ({ const Value t217096 = K2_90626; ({ const Value t217097[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90632, NM(65), SITE(136454))}; invoke(t217096, NM(479), SITE(136455), t217097, uint32_t(2)); }); }), Value(false)}; invoke(t217094, NM(349), SITE(136456), t217095, uint32_t(5)); }); });
if (less(night11_90633, Value(0.02), 1)) {
{
(void)({ const Value t217098 = P15_90639; ({ const Value t217099[] = {Value(((-len3_90636) * 0.45)), Value((-0.5)), Value((len3_90636 * 0.8)), Value(0.5), ({ const Value t217100 = K2_90626; ({ const Value t217101[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90633)))}; invoke(t217100, NM(479), SITE(136457), t217101, uint32_t(2)); }); }), Value(false)}; invoke(t217098, NM(488), SITE(136458), t217099, uint32_t(6)); }); });
(void)({ const Value t217102[] = {K2_90626, ({ const Value t217103 = P15_90639; ({ const Value t217104[] = {Value(0.0)}; invoke(t217103, NM(481), SITE(136459), t217104, uint32_t(1)); }); }), ({ const Value t217105 = P15_90639; ({ const Value t217106[] = {Value((-0.4))}; invoke(t217105, NM(485), SITE(136460), t217106, uint32_t(1)); }); }), Value(((len3_90636 * 0.4) * m3_90631)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90633)))}; call(G.glow3_3199, undefined, t217102, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 115668
Value w15049(const Call& c) { (void)c;     Value q2_90856 = c[0]; 
return Value(equal(get(q2_90856, NM(83), SITE(136693)), TX(572)));
}
// mixc4 115769
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90942 = c[0]; Value b_90943 = c[1]; Value t_90944 = c[2]; 
return listed({({ const Value t217532[] = {element(a2_90942, 0.0), element(b_90943, 0.0), t_90944}; call(G.mix3_265, undefined, t217532, uint32_t(3)); }), ({ const Value t217533[] = {element(a2_90942, 1.0), element(b_90943, 1.0), t_90944}; call(G.mix3_265, undefined, t217533, uint32_t(3)); }), ({ const Value t217534[] = {element(a2_90942, 2.0), element(b_90943, 2.0), t_90944}; call(G.mix3_265, undefined, t217534, uint32_t(3)); })});
}
// kid2 116670
Value w15177(const Call& c) { (void)c;     Value E2_91529 = c[0]; Value k_91530 = c[1]; Value x_91531 = c[2]; Value o_91532 = c[3]; 
return ({ const Value t218737 = E2_91529; ({ const Value t218738[] = {k_91530, x_91531, ({ Obj* t218739 = object(5); t218739->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t218740 = E2_91529; ({ const Value t218741[] = {add(k_91530, Value(30.0))}; invoke(t218740, NM(61), SITE(137323), t218741, uint32_t(1)); }); })))))); t218739->put(NM(788), Value(0.0)); t218739->put(NM(786), Value(0.0)); t218739->put(NM(790), Value(0.0)); copyInto(t218739, o_91532); Value{t218739}; })}; invoke(t218737, NM(425), SITE(137324), t218738, uint32_t(3)); }); });
}
// clock 116740
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91564 = c[0]; 
(void)({ const Value t218843 = E2_91564; ({ const Value t218844[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218843, NM(691), SITE(137395), t218844, uint32_t(5)); }); });
Value h4_91565 = get(get(E2_91564, NM(1204), SITE(137396)), NM(633), SITE(137397)); double y_91566 = 13.2; double a2_91567 = ((M_PI / 2.0) - ({ double t218845 = (num(h4_91565) / 12.0); (t218845 * G.TAU48_3666); })); double b_91568 = ((M_PI / 2.0) - ({ double t218846 = Jmod(num(h4_91565), 1.0); (t218846 * G.TAU48_3666); })); double m3_91569 = ({ Value t218848 = get(get(E2_91564, NM(1204), SITE(137398)), NM(116), SITE(137399)); (num(t218848) / num(({ Value t218847 = add(get(E2_91564, NM(522), SITE(137400)), Value(1.6)); add(t218847, get(get(E2_91564, NM(1204), SITE(137401)), NM(517), SITE(137402))); }))); }); Value P15_91570 = ({ const Value t218849[] = {get(E2_91564, NM(1204), SITE(137403)), ({ const Value t218850 = get(E2_91564, NM(1204), SITE(137404)); ({ const Value t218851[] = {get(E2_91564, NM(481), SITE(137405)), add(get(E2_91564, NM(522), SITE(137406)), Value(1.6))}; invoke(t218850, NM(523), SITE(137407), t218851, uint32_t(2)); }); }), ({ const Value t218852 = get(E2_91564, NM(1204), SITE(137408)); ({ const Value t218853[] = {add(({ const Value t218854 = get(E2_91564, NM(1262), SITE(137409)); ({ const Value t218855[] = {get(E2_91564, NM(481), SITE(137410))}; invoke(t218854, NM(611), SITE(137411), t218855, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91564, NM(522), SITE(137412)), Value(1.6))}; invoke(t218852, NM(524), SITE(137413), t218853, uint32_t(2)); }); }), Value(m3_91569), TX(713)}; call(G.pen5_3198, undefined, t218849, uint32_t(5)); });
(void)({ const Value t218856 = P15_91570; ({ const Value t218857[] = {listed({listed({listed({Value(0.0), Value(y_91566)}), listed({Value((std::cos(a2_91567) * 0.55)), Value((y_91566 + (std::sin(a2_91567) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91569)))}; invoke(t218856, NM(210), SITE(137414), t218857, uint32_t(3)); }); });
(void)({ const Value t218858 = P15_91570; ({ const Value t218859[] = {listed({listed({listed({Value(0.0), Value(y_91566)}), listed({Value((std::cos(b_91568) * 0.84)), Value((y_91566 + (std::sin(b_91568) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91569)))}; invoke(t218858, NM(210), SITE(137415), t218859, uint32_t(3)); }); });
if (less(get(E2_91564, NM(1141), SITE(137416)), Value(0.5), 1)) {
{
(void)({ const Value t218860 = E2_91564; ({ const Value t218861[] = {Value(1.0), Value(2.6), made(SHAPE(124), {TX(1075), Value((-1.0))})}; invoke(t218860, NM(425), SITE(137417), t218861, uint32_t(3)); }); });
(void)({ const Value t218862 = E2_91564; ({ const Value t218863[] = {Value(2.0), Value(3.3), made(SHAPE(124), {TX(929), Value((-1.0))})}; invoke(t218862, NM(425), SITE(137418), t218863, uint32_t(3)); }); });
}
}
return undefined;
}
// dish 121636
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92895 = c[0]; Value q2_92896 = c[1]; Value T6_92897 = c[2]; 
Value P15_92898 = ({ const Value t222246[] = {K2_92895, T6_92897}; call(G.small8_3863, undefined, t222246, uint32_t(2)); }); Value mat5_92899 = get(T6_92897, NM(204), SITE(139489));
(void)({ const Value t222247 = T6_92897; ({ const Value t222248[] = {get(T6_92897, NM(7), SITE(139490)), get(T6_92897, NM(8), SITE(139491)), Value(2.4)}; invoke(t222247, NM(239), SITE(139492), t222248, uint32_t(3)); }); });
(void)({ double t222253 = (0.5 + (0.5 * num(({ const Value t222249 = q2_92896; ({ const Value t222250[] = {Value(1.0)}; invoke(t222249, NM(61), SITE(139493), t222250, uint32_t(1)); }); })))); Value t222254 = ({ const Value t222251[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92899, undefined, t222251, uint32_t(1)); }); f3743(K2_92895, P15_92898, 0.0, Value(3.6), Value(2.5), Value(t222253), t222254, ({ const Value t222252[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92899, undefined, t222252, uint32_t(1)); })); });
(void)({ const Value t222255 = P15_92898; ({ const Value t222256[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t222257[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92899, undefined, t222257, uint32_t(1)); })}; invoke(t222255, NM(488), SITE(139494), t222256, uint32_t(5)); }); });
(void)({ const Value t222258[] = {K2_92895, P15_92898, Value((-2.6)), Value(1.4), G.MINT2_3858, Value(((Jmod(num(({ Value t222259 = get(K2_92895, NM(507), SITE(139495)); add(t222259, get(q2_92896, NM(532), SITE(139496))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3881, undefined, t222258, uint32_t(6)); });
return undefined;
}
// crown2 122379
Value w15560(const Call& c) { (void)c;     Value n3_93302 = c[0]; Value wide4_93303 = c[1]; Value low9_93304 = c[2]; Value high4_93305 = c[3]; Value rx_93306 = c[4]; Value ry_93307 = c[5]; Value t222999 = c[6]; if (t222999.undef()) t222999 = Value(0.0); Value lay5_93308 = t222999; 
return Value(function(w15561, "", 1, {low9_93304, n3_93302, wide4_93303, lay5_93308, high4_93305, rx_93306, ry_93307}, 2));
}
// function 122530
Value w15584(const Call& c) { (void)c;   const Value c2_93433 = c.fn->held_()[0]; const Value at19_93436 = c.fn->held_()[1];  Value p_93442 = c[0]; Value i_93443 = c[1]; 
return ({ const Value t223232 = c2_93433; const Value t223233 = element(t223232, (truthy(i_93443) ? TX(257) : TX(258))); ({ Arr* t223234 = array(1); spread(t223234, ({ const Value t223235[] = {p_93442}; call(at19_93436, undefined, t223235, uint32_t(1)); })); const Value t223234r = call(t223233, t223232, t223234->a, uint32_t(t223234->n)); keep(t223234); t223234r; }); });
}
// nightly 123137
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93614 = c[0]; Value x_93615 = c[1]; Value y_93616 = c[2]; Value w_93617 = c[3]; Value h4_93618 = c[4]; Value cw_93619 = c[5]; Value ch2_93620 = c[6]; Value seed2_93621 = c[7]; Value t223517 = c[8]; if (t223517.undef()) t223517 = Value(1.0); Value al_93622 = t223517; 
double n3_93623 = (num(({ const Value t223518[] = {K2_93614}; call(G.eve3_3928, undefined, t223518, uint32_t(1)); })) * num(al_93622));
if ((((n3_93623 < 0.03) || less(w_93617, Value(1.0), 0)) || less(h4_93618, Value(1.0), 0))) {
return undefined;
}
double u_93624 = ((double(i32((num(({ const Value t223519[] = {seed2_93621, Value(71.0)}; call(G.hash_268, undefined, t223519, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93625 = ((double(i32((num(({ const Value t223520[] = {seed2_93621, Value(72.0)}; call(G.hash_268, undefined, t223520, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93628 = (num(cw_93619) * 2.2); double px3_93629 = ((want_93628 > 10.0) ? 14.0 : ((want_93628 > 5.0) ? 7.0 : 4.0)); Value t_93630 = ({ const Value t223521[] = {K2_93614, Value(px3_93629), Value(f15615(({ double t223523 = (0.45 * num(({ const Value t223522[] = {K2_93614}; call(G.eve3_3928, undefined, t223522, uint32_t(1)); }))); Jmax(t223523, num(f15614(u_93624, 0.75, K2_93614))); }))), Value(f15615((num(f15614(v_93625, 0.35, K2_93614)) * 0.95))), Value(((u_93624 < 0.5) ? f15615((num(f15614(v_93625, 0.55, K2_93614)) * 0.8)) : 0.0))}; call(G.nightTex_3996, undefined, t223521, uint32_t(5)); });
if (!truthy(t_93630)) {
return undefined;
}
const Value t223524 = K2_93614; needObject(t223524); Value c2_93631 = get(t223524, NM(186), SITE(140100)); double sx_93632 = (num(cw_93619) / px3_93629); double sy_93633 = (num(ch2_93620) / px3_93629); double ox_93634 = (num(({ const Value t223525[] = {Value((num(seed2_93621) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223525, uint32_t(2)); })) * px3_93629); double oy_93635 = (num(({ const Value t223526[] = {Value((num(seed2_93621) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223526, uint32_t(2)); })) * px3_93629);
(void)({ const Value t223527 = c2_93631; invoke(t223527, NM(35), SITE(140101), nullptr, uint32_t(0)); });
(void)({ const Value t223528 = c2_93631; const Value t223530 = get(t223528, NM(30), SITE(140102)); const double t223531 = (num(t223530) * n3_93623); set(t223528, NM(30), Value(t223531), SITE(140103)); t223531; });
(void)({ const Value t223532 = c2_93631; ({ const Value t223533[] = {x_93615, y_93616}; invoke(t223532, NM(187), SITE(140104), t223533, uint32_t(2)); }); });
(void)({ const Value t223534 = c2_93631; ({ const Value t223535[] = {Value(sx_93632), Value(sy_93633)}; invoke(t223534, NM(188), SITE(140105), t223535, uint32_t(2)); }); });
(void)({ const Value t223536 = c2_93631; ({ const Value t223537[] = {Value((-ox_93634)), Value((-oy_93635))}; invoke(t223536, NM(187), SITE(140106), t223537, uint32_t(2)); }); });
(void)({ const Value t223538 = t_93630; set(c2_93631, NM(27), t223538, SITE(140107)); t223538; });
(void)({ const Value t223539 = c2_93631; ({ const Value t223540[] = {Value(ox_93634), Value(oy_93635), Value((num(w_93617) / sx_93632)), Value((num(h4_93618) / sy_93633))}; invoke(t223539, NM(46), SITE(140108), t223540, uint32_t(4)); }); });
(void)({ const Value t223541 = c2_93631; invoke(t223541, NM(40), SITE(140109), nullptr, uint32_t(0)); });
return undefined;
}
// brackets 124275
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93784 = c[0]; Value P15_93785 = c[1]; Value x_93786 = c[2]; Value w_93787 = c[3]; Value y_93788 = c[4]; Value h4_93789 = c[5]; Value red_93790 = c[6]; 
Value f3_93791 = ({ const Value t223729[] = {K2_93784}; call(G.near6_3195, undefined, t223729, uint32_t(1)); });
(void)({ const Value t223730 = P15_93785; ({ const Value t223731[] = {Value(((num(x_93786) - (num(w_93787) / 2.0)) - 0.5)), y_93788, add(w_93787, Value(1.0)), h4_93789, ({ const Value t223732[] = {(truthy(red_93790) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93791, undefined, t223732, uint32_t(1)); })}; invoke(t223730, NM(488), SITE(140187), t223731, uint32_t(5)); }); });
if (less(get(P15_93785, NM(302), SITE(140188)), Value(3.0), 0)) {
return undefined;
}
Value l_93792 = Value(array()); double n3_93793 = Jmax(4.0, Jround((num(w_93787) / 1.6)));
{ double e_93794 = 0.0;
for (; (e_93794 <= n3_93793); (e_93794 = (e_93794 + 1.0))) {
{
double a2_93795 = ({ double t223735 = ((num(x_93786) - (num(w_93787) / 2.0)) - 0.3); (t223735 + (({ double t223734 = e_93794; (t223734 * num(add(w_93787, Value(0.6)))); }) / n3_93793)); });
(void)({ const Value t223736 = l_93792; ({ const Value t223737[] = {listed({listed({Value((a2_93795 - 0.34)), add(y_93788, h4_93789)}), listed({Value((a2_93795 - 0.34)), add(y_93788, Value((num(h4_93789) * 0.5)))}), listed({Value(a2_93795), add(y_93788, Value((num(h4_93789) * 0.1)))}), listed({Value((a2_93795 + 0.34)), add(y_93788, Value((num(h4_93789) * 0.5)))}), listed({Value((a2_93795 + 0.34)), add(y_93788, h4_93789)})})}; invoke(t223736, NM(2), SITE(140189), t223737, uint32_t(1)); }); });
}
} }
(void)({ const Value t223738 = P15_93785; ({ const Value t223739[] = {l_93792, ({ const Value t223740[] = {(truthy(red_93790) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93791, undefined, t223740, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93785, NM(302), SITE(140190))))))}; invoke(t223738, NM(210), SITE(140191), t223739, uint32_t(3)); }); });
return undefined;
}
// sum 128814
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95814 = c[0]; 
const Value t229219 = ({ const Value t229217 = self; ({ const Value t229218[] = {s2_95814}; invoke(t229217, NM(3391), SITE(143147), t229218, uint32_t(1)); }); }); needObject(t229219); Value i_95815 = get(t229219, NM(532), SITE(143148)); Value u_95816 = get(t229219, NM(125), SITE(143149)); Value a2_95817 = element(get(self, NM(1510), SITE(143150)), i_95815);
return ({ Value t229224 = element(get(self, NM(1262), SITE(143151)), i_95815); add(t229224, Value((num(u_95816) * num(({ Value t229223 = element(get(self, NM(892), SITE(143152)), i_95815); add(t229223, Value((num(u_95816) * ({ double t229222 = (num(a2_95817) / 2.0); (t229222 + ({ double t229221 = (num(u_95816) * (num(({ Value t229220 = get(self, NM(1510), SITE(143153)); element(t229220, add(i_95815, Value(1.0))); })) - num(a2_95817))); (t229221 / (6.0 * G.STEP10_4154)); })); })))); }))))); });
}
// arc2 131854
Value f16217(double r4_96960, Value g_96961, double j_96962, double high4_96963, Value o_96898, Value R6_96957) { 
double t_96964 = ((M_PI * j_96962) / 6.0);
return listed({add(o_96898, Value(((num(R6_96957) * r4_96960) * std::cos(t_96964)))), Value(((num(g_96961) - 2.0) + (((high4_96963 + 2.0) * r4_96960) * std::sin(t_96964))))});
}
// up 134055
Value w16382(const Call& c) { (void)c;     Value X_98067 = c[0]; 
return (less(X_98067, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// function 134415
Value w16403(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98187 = c[0]; 
return ({ const Value t233595 = K2_98132; ({ const Value t233596[] = {a2_98187, Value(5.0), Value(3.0), Value(2.0)}; invoke(t233595, NM(3428), SITE(145624), t233596, uint32_t(4)); }); });
}
// function 135910
Value w16470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98451 = c.fn->held_()[0];  Value c2_98453 = c[0]; Value p_98454 = c[1]; 
Value n3_98455 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98451); Value g_98456 = ({ const Value t234179 = self; ({ const Value t234180[] = {c2_98453}; invoke(t234179, NM(239), SITE(146006), t234180, uint32_t(1)); }); });
{ double i_98457 = 0.0;
for (; less(Value(i_98457), n3_98455, 0); (i_98457 = (i_98457 + 1.0))) {
{
double u_98458 = (num(({ const Value t234182[] = {p_98454, Value(i_98457), add(Value(3.0), kind3_98451)}; call(G.hash_268, undefined, t234182, uint32_t(3)); })) - 0.5); double x_98459 = (u_98458 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98451))); double h4_98460 = ((0.45 + (0.55 * num(({ const Value t234183[] = {p_98454, Value(i_98457), Value(5.0)}; call(G.hash_268, undefined, t234183, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98458)))); double lean6_98461 = ({ double t234186 = (u_98458 * (0.5 + (0.5 * num(({ const Value t234184[] = {p_98454, Value(i_98457), Value(7.0)}; call(G.hash_268, undefined, t234184, uint32_t(3)); }))))); (t234186 + ((num(({ const Value t234185[] = {p_98454, Value(i_98457), Value(8.0)}; call(G.hash_268, undefined, t234185, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98462 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98451); double y02_98463 = ((0.15 * num(({ const Value t234187[] = {p_98454, Value(i_98457), Value(9.0)}; call(G.hash_268, undefined, t234187, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98458))));
(void)({ const Value t234188 = c2_98453; invoke(t234188, NM(119), SITE(146007), nullptr, uint32_t(0)); });
(void)({ const Value t234189 = c2_98453; ({ const Value t234190[] = {Value((x_98459 - (num(w_98462) * 0.6))), Value(y02_98463)}; invoke(t234189, NM(326), SITE(146008), t234190, uint32_t(2)); }); });
(void)({ const Value t234191 = c2_98453; ({ const Value t234192[] = {Value(((x_98459 - (num(w_98462) * 0.8)) + (lean6_98461 * 0.2))), Value((h4_98460 * 0.6)), Value((x_98459 + lean6_98461)), Value(h4_98460)}; invoke(t234191, NM(327), SITE(146009), t234192, uint32_t(4)); }); });
(void)({ const Value t234193 = c2_98453; ({ const Value t234194[] = {Value(((x_98459 + (num(w_98462) * 0.8)) + (lean6_98461 * 0.3))), Value((h4_98460 * 0.55)), Value((x_98459 + (num(w_98462) * 0.6))), Value(y02_98463)}; invoke(t234193, NM(327), SITE(146010), t234194, uint32_t(4)); }); });
(void)({ const Value t234195 = c2_98453; invoke(t234195, NM(277), SITE(146011), nullptr, uint32_t(0)); });
(void)({ const Value t234196 = (truthy(Jmod(i_98457, 3.0)) ? g_98456 : TX(13872)); set(c2_98453, NM(27), t234196, SITE(146012)); t234196; });
(void)({ const Value t234197 = c2_98453; invoke(t234197, NM(204), SITE(146013), nullptr, uint32_t(0)); });
if ((equal(kind3_98451, Value(1.0)) && (Jmod(i_98457, 3.0) == 0.0))) {
{
(void)({ const Value t234198 = c2_98453; invoke(t234198, NM(119), SITE(146014), nullptr, uint32_t(0)); });
(void)({ const Value t234199 = c2_98453; ({ const Value t234200[] = {Value((x_98459 + lean6_98461)), Value((h4_98460 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98461)), Value(0.0), Value(7.0)}; invoke(t234199, NM(324), SITE(146015), t234200, uint32_t(7)); }); });
(void)({ const Value t234201 = TX(200); set(c2_98453, NM(27), t234201, SITE(146016)); t234201; });
(void)({ const Value t234202 = c2_98453; invoke(t234202, NM(204), SITE(146017), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at19 136053
Value f16491(Value d_98579, double f3_98580, Value bay4_98571, Value cut3_98570, Value side8_98553, Value sc_98528, Value s2_98555, Value out10_98529, Box* p_98569) { Globals& G = *now_; 
if ((less(bay4_98571, Value(0.0), 1) && less(d_98579, add(bay4_98571, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98570, null) && less(d_98579, Value(0.9), 1)) && less(d_98579, add(({ const Value t234535[] = {cut3_98570}; call(G.wing3_4356, undefined, t234535, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98553, Value(0.0), 0) && less(d_98579, Value(1.4), 1)) && less(d_98579, Value(4.5), 0)) && less(({ const Value t234536 = sc_98528; ({ const Value t234537[] = {s2_98555}; invoke(t234536, NM(568), SITE(146242), t234537, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t234538 = p_98569->v; if (!truthy(t234538)) { t234538 = ({ const Value t234539 = sc_98528; ({ const Value t234540[] = {s2_98555, out10_98529}; invoke(t234539, NM(178), SITE(146243), t234540, uint32_t(2)); }); }); p_98569->v = t234538; } t234538; });
if ((less(side8_98553, Value(0.0), 1) && less(get(p_98569->v, NM(774), SITE(146244)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98581 = add(s2_98555, Value(f3_98580)); Value h4_98582 = f16489(p_98569->v, side8_98553, d_98579, sc_98528);
if ((less(side8_98553, Value(0.0), 0) && !equal(({ const Value t234541 = sc_98528; ({ const Value t234542[] = {X_98581, add(add(Value(30.0), get(p_98569->v, NM(768), SITE(146245))), d_98579), h4_98582}; invoke(t234541, NM(777), SITE(146246), t234542, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98583 = ({ const Value t234543[] = {p_98569->v, Value((num(side8_98553) * num(add((less(side8_98553, Value(0.0), 0) ? get(p_98569->v, NM(768), SITE(146247)) : get(p_98569->v, NM(774), SITE(146248))), d_98579))))}; call(G.lay3_4171, undefined, t234543, uint32_t(2)); });
return listed({({ Value t234545 = ({ Value t234544 = get(p_98569->v, NM(7), SITE(146249)); add(t234544, element(o_98583, 0.0)); }); add(t234545, Value((num(get(p_98569->v, NM(126), SITE(146250))) * f3_98580))); }), Value(((num(h4_98582) - num(get(out10_98529, NM(8), SITE(146251)))) - 0.03)), Value(({ Value t234547 = ({ Value t234546 = get(p_98569->v, NM(522), SITE(146252)); add(t234546, element(o_98583, 1.0)); }); (num(t234547) - (num(get(p_98569->v, NM(186), SITE(146253))) * f3_98580)); })), d_98579});
}
// E2 136546
Value f16587(Value q2_99096, Value pt_98968, Value o_99085, double R6_99086) { 
return Value(function(w16588, "", 2, {pt_98968, q2_99096, o_99085, Value(R6_99086)}, 2));
}
// V5 136685
Value f16618(double i_99281, double j_99282, double nu_99249, double nv_99250, Value d_99233, Value F6_99236, Value pt_99237, Value G23_99248, Value out10_99241) { 
double u_99283 = (((i_99281 / nu_99249) * M_PI) * 2.0); double e_99284 = ((Jpow((j_99282 / nv_99250), 0.86) * M_PI) / 2.0); double r4_99285 = std::cos(e_99284); Value X_99286 = ({ Value t235578 = get(d_99233, NM(331), SITE(146841)); add(t235578, Value(((num(get(d_99233, NM(329), SITE(146842))) * r4_99285) * std::cos(u_99283)))); }); Value z_99287 = ({ Value t235579 = get(d_99233, NM(1753), SITE(146843)); add(t235579, Value(((num(get(d_99233, NM(329), SITE(146844))) * r4_99285) * std::sin(u_99283)))); }); Value f3_99288 = ({ const Value t235580[] = {X_99286}; call(F6_99236, undefined, t235580, uint32_t(1)); }); Value p_99289 = ({ const Value t235581[] = {f3_99288, Value((30.0 - num(z_99287))), Value(0.0)}; call(pt_99237, undefined, t235581, uint32_t(3)); });
(void)({ const double t235583 = ({ double t235582 = (num(G23_99248) - num(get(out10_99241, NM(8), SITE(146845)))); (t235582 + (num(get(d_99233, NM(227), SITE(146846))) * std::sin(e_99284))); }); put(p_99289, Value(1.0), Value(t235583)); t235583; });
(void)({ const Value t235584 = p_99289; ({ const Value t235585[] = {X_99286, Value((30.0 - num(z_99287)))}; invoke(t235584, NM(2), SITE(146847), t235585, uint32_t(2)); }); });
return p_99289;
}
// function 137280
Value w16749(const Call& c) { (void)c;     Value e_99904 = c[0]; 
return Value(({ Value t236471 = get(get(e_99904, NM(473), SITE(147608)), NM(7), SITE(147609)); !equal(t236471, ({ 0.0; undefined; })); }));
}
// go 138956
Value w16853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236909 = 3.4; set(self, NM(103), Value(t236909), SITE(147967)); t236909; });
(void)({ const double t236910 = 1.5; set(self, NM(171), Value(t236910), SITE(147968)); t236910; });
(void)({ const double t236911 = 0.0; set(self, NM(174), Value(t236911), SITE(147969)); t236911; });
(void)({ const Value t236912 = null; set(self, NM(892), t236912, SITE(147970)); t236912; });
(void)({ const double t236913 = 0.0; set(self, NM(220), Value(t236913), SITE(147971)); t236913; });
return undefined;
}
// flow 139238
Value w16873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100309 = c[0]; Value rate_100310 = c[1]; Value dt_100311 = c[2]; 
Value a2_100312 = get(self, NM(808), SITE(148066));
(void)({ const Value t237031 = a2_100312; const Value t237032 = n3_100309; const Value t237033 = element(t237031, t237032); const Value t237034 = add(t237033, Value((num(rate_100310) * num(dt_100311)))); put(t237031, t237032, t237034); t237034; });
double k_100313 = double(i32(num(element(a2_100312, n3_100309))) | i32(0.0));
(void)({ const Value t237035 = a2_100312; const Value t237036 = n3_100309; const Value t237037 = element(t237035, t237036); const double t237038 = (num(t237037) - k_100313); put(t237035, t237036, Value(t237038)); t237038; });
return Value(Jmin(k_100313, 6.0));
}
// nevada 140850
Value w16911(const Call& c) { (void)c;     Value R6_100489 = c[0]; 
return (truthy(get(R6_100489, NM(1665), SITE(148397))) ? ({ Arr* t237562 = array(3); t237562->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t237562, (truthy(({ const bool t237563 = less(get(R6_100489, NM(1665), SITE(148393)), Value(1800.0), 2); t237563 ? Value(t237563) : get(R6_100489, NM(366), SITE(148394)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t237562, (truthy(({ const bool t237564 = less(get(R6_100489, NM(1665), SITE(148395)), Value(900.0), 2); t237564 ? Value(t237564) : get(R6_100489, NM(366), SITE(148396)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t237562}; }) : null);
}
// function 141177
Value w16942(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100567 = c.fn->held_()[0]; const Value gl_100561 = c.fn->held_()[1];   
double w_100568 = 96.0; Value c2_100569 = ({ const Value t237771 = global(NM(5), SITE(148570)); ({ const Value t237772[] = {TX(19)}; invoke(t237771, NM(41), SITE(148571), t237772, uint32_t(1)); }); });
(void)({ const double t237773 = (G.FANS_4370 * w_100568); set(c2_100569, NM(29), Value(t237773), SITE(148572)); t237773; });
(void)({ const double t237774 = ((G.FRAMES_4371 * 2.0) * w_100568); set(c2_100569, NM(42), Value(t237774), SITE(148573)); t237774; });
(void)({ Value t237777 = ({ const Value t237775 = c2_100569; ({ const Value t237776[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t237775, NM(43), SITE(148574), t237776, uint32_t(2)); }); }); f4443(t237777, w_100568, Value(function(w16943, "", 1, {}, 2)), who3_100567); });
Value t_100570 = ({ const Value t237778 = gl_100561; ({ const Value t237779[] = {get(c2_100569, NM(29), SITE(148575)), get(c2_100569, NM(42), SITE(148576))}; invoke(t237778, NM(1442), SITE(148577), t237779, uint32_t(2)); }); });
(void)({ const Value t237780 = gl_100561; ({ const Value t237781[] = {t_100570, c2_100569}; invoke(t237780, NM(204), SITE(148578), t237781, uint32_t(2)); }); });
return t_100570;
}
// colsOf 141482
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100795 = c[0]; 
return (truthy(({ const Value t238245 = self; ({ const Value t238246[] = {k_100795}; invoke(t238245, NM(1796), SITE(148941), t238246, uint32_t(1)); }); })) ? G.DALED_4709 : G.NEARD_4707);
}
// function 142097
Value w17076(const Call& c) { (void)c;   const Value tun_101121 = c.fn->held_()[0]; const Value bri_101122 = c.fn->held_()[1]; const Value town2_101123 = c.fn->held_()[2]; const Value stops2_101124 = c.fn->held_()[3];  Value X2_101368 = c[0]; Value r4_101369 = c[1]; 
return Value((((!truthy(({ const Value t239480 = tun_101121; ({ const Value t239481[] = {Value(function(w17077, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239480, NM(73), SITE(150015), t239481, uint32_t(1)); }); })) && !truthy(({ const Value t239482 = bri_101122; ({ const Value t239483[] = {Value(function(w17078, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239482, NM(73), SITE(150016), t239483, uint32_t(1)); }); }))) && !truthy(({ const Value t239484 = town2_101123; ({ const Value t239485[] = {Value(function(w17079, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239484, NM(73), SITE(150017), t239485, uint32_t(1)); }); }))) && !truthy(({ const Value t239486 = stops2_101124; ({ const Value t239487[] = {Value(function(w17080, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239486, NM(73), SITE(150018), t239487, uint32_t(1)); }); }))));
}
// put7 142157
Value f17098(Value p_101418, Value u_101419, Value lights4_101139, Value V5_101138, Value at19_101132, Value race2_101410, double lap2_101412, Value off3_101136, Value w_101105, Value P15_101117, Box* i_101408, Value M7_101118, Value C7_101414, Value oy_101110) { Globals& G = *now_; 
double o_101420 = (less(u_101419, Value(0.0), 0) ? ({ double t239518 = (-num(get(p_101418, NM(768), SITE(150063)))); (t239518 * (-num(u_101419))); }) : (num(get(p_101418, NM(774), SITE(150064))) * num(u_101419))); double base11_101421 = (30.0 - num(({ const Value t239519[] = {get(p_101418, NM(779), SITE(150065))}; call(G.nearOf_298, undefined, t239519, uint32_t(1)); }))); Value li_101422 = ({ const Value t239520 = lights4_101139; ({ const Value t239521[] = {Value(function(w17099, "", 1, {p_101418}, 2))}; invoke(t239520, NM(208), SITE(150066), t239521, uint32_t(1)); }); });
(void)({ const Value t239522 = V5_101138; ({ Arr* t239523 = array(18); spread(t239523, f17036(p_101418, Value(o_101420), get(p_101418, NM(552), SITE(150067)), oy_101110)); t239523->push(Value(o_101420)); t239523->push(Value((truthy(race2_101410) ? ({ Value t239524 = get(p_101418, NM(103), SITE(150068)); (num(t239524) - num(get(race2_101410, NM(103), SITE(150069)))); }) : (num(get(p_101418, NM(103), SITE(150070))) - lap2_101412)))); t239523->push(get(get(p_101418, NM(779), SITE(150071)), NM(126), SITE(150072))); t239523->push(get(get(p_101418, NM(779), SITE(150073)), NM(302), SITE(150074))); t239523->push(get(get(p_101418, NM(779), SITE(150075)), NM(1430), SITE(150076))); t239523->push(get(get(p_101418, NM(779), SITE(150077)), NM(740), SITE(150078))); t239523->push(get(get(p_101418, NM(779), SITE(150079)), NM(203), SITE(150080))); t239523->push(get(get(p_101418, NM(779), SITE(150081)), NM(57), SITE(150082))); t239523->push(get(get(p_101418, NM(779), SITE(150083)), NM(58), SITE(150084))); t239523->push((truthy(({ const Value t239525 = lengthOf(off3_101136, SITE(150087)); !truthy(t239525) ? t239525 : f17094(p_101418, off3_101136); })) ? Value(3.0) : get(get(p_101418, NM(779), SITE(150085)), NM(452), SITE(150086)))); t239523->push((truthy(race2_101410) ? get(race2_101410, NM(1853), SITE(150088)) : Value((truthy(({ const Value t239526 = w_101105; ({ const Value t239527[] = {get(p_101418, NM(103), SITE(150089))}; invoke(t239526, NM(662), SITE(150090), t239527, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t239523->push((truthy(race2_101410) ? ({ const Value t239528 = get(get(w_101105, NM(1903), SITE(150091)), NM(93), SITE(150092)); !t239528.none() ? t239528 : Value(3.0); }) : Value(f17097((num(({ Value t239529 = get(element(P15_101117, i_101408->v), NM(103), SITE(150093)); add(t239529, get(element(P15_101117, add(i_101408->v, Value(1.0))), NM(103), SITE(150094))); })) / 2.0), w_101105)))); t239523->push(Value((truthy(li_101422) ? ({ Value t239530 = add(Value(50.0), get(p_101418, NM(103), SITE(150095))); (num(t239530) - num(get(li_101422, NM(103), SITE(150096)))); }) : 0.0))); t239523->push((truthy(get(p_101418, NM(1797), SITE(150104))) ? (truthy(({ Value t239533; t239533 = ({ const Value t239534 = M7_101118; if (t239534.none()) goto L239532; get(t239534, NM(174), SITE(150099)); }); L239532: t239533; })) ? ({ const Value t239531[] = {get(M7_101118, NM(174), SITE(150097)), get(p_101418, NM(103), SITE(150098))}; call(G.share7_4505, undefined, t239531, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t239538; t239538 = ({ const Value t239540 = ({ const Value t239539 = M7_101118; if (t239539.none()) goto L239537; get(t239539, NM(2939), SITE(150102)); }); ({ const Value t239541[] = {Value(function(w17100, "", 1, {p_101418}, 2))}; invoke(t239540, NM(73), SITE(150103), t239541, uint32_t(1)); }); }); L239537: t239538; })) ? 0.5 : (truthy(({ const bool t239536 = !truthy(get(p_101418, NM(1797), SITE(150100))); !t239536 ? Value(t239536) : ({ const Value t239535[] = {w_101105, get(p_101418, NM(103), SITE(150101))}; call(G.roofed_1484, undefined, t239535, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t239523->push(element(C7_101414, 0.0)); t239523->push(element(C7_101414, 1.0)); t239523->push(element(C7_101414, 2.0)); const Value t239523r = invoke(t239522, NM(2), SITE(150105), t239523->a, uint32_t(t239523->n)); keep(t239523); t239523r; }); });
(void)({ base11_101421; undefined; });
return undefined;
}
// g 142378
Value f17133(Value q3_101620, double j2_101621, Value m3_101585) { Globals& G = *now_; 
double e_101622 = (M_PI * num(({ const Value t240020[] = {Value(((j2_101621 - 1.0) / (num(lengthOf(m3_101585, SITE(150453))) - 3.0)))}; call(G.clamp4_264, undefined, t240020, uint32_t(1)); })));
return listed({Value((num(element(q3_101620, 0.0)) - (0.6 * std::cos(e_101622)))), add(element(q3_101620, 1.0), Value((0.6 * std::sin(e_101622))))});
}
// paint4 142843
Value f17218(Value at19_102130, Value draw5_102131, Value st6_102119, Value i_102109, Value opt_102117, Value f3_102114, Value old3_102116) { 
Value t_102132 = get(st6_102119, NM(507), SITE(151811));
(void)({ const Value t241283 = ({ const Value t241282 = i_102109; Value t241281 = get(t241282, NM(1126), SITE(151812)); if (t241281.none()) { t241281 = t_102132; set(t241282, NM(1126), t241281, SITE(151813)); } t241281; }); set(st6_102119, NM(507), t241283, SITE(151814)); t241283; });
Value c2_102133 = undefined;
{ Finally fin_241284([&] {
(void)({ const Value t241285 = t_102132; set(st6_102119, NM(507), t241285, SITE(151815)); t241285; });
});
{
(void)(c2_102133 = ({ const Value t241286 = st6_102119; ({ const Value t241287[] = {({ Obj* t241288 = object(5); copyInto(t241288, at19_102130); copyInto(t241288, opt_102117); t241288->put(NM(152), Value((num(get(at19_102130, NM(152), SITE(151816))) * num(f3_102114)))); t241288->put(NM(3), Value(f17217(get(at19_102130, NM(3), SITE(151817)), f3_102114))); t241288->put(NM(226), ({ const Value t241289 = get(at19_102130, NM(226), SITE(151818)); !truthy(t241289) ? t241289 : Value(f17217(get(at19_102130, NM(226), SITE(151819)), f3_102114)); })); Value{t241288}; }), draw5_102131}; invoke(t241286, NM(193), SITE(151820), t241287, uint32_t(2)); }); }));
}
}
if (truthy(c2_102133)) {
{
(void)({ const Value t241290 = get(c2_102133, NM(488), SITE(151821)); set(i_102109, NM(488), t241290, SITE(151822)); t241290; });
(void)({ Value t241292 = c2_102133; ({ const Value t241291 = get(st6_102119, NM(66), SITE(151823)); set(t241292, NM(66), t241291, SITE(151824)); t241291; }); });
}
} else {
(void)({ const bool t241293 = true; set(i_102109, NM(1891), Value(t241293), SITE(151825)); t241293; });
}
if (truthy(old3_102116)) {
(void)({ const Value t241294 = old3_102116; invoke(t241294, NM(710), SITE(151826), nullptr, uint32_t(0)); });
}
return c2_102133;
}
Value w17218(const Call& c) { (void)c; const Value st6_102119 = c.fn->held_()[0]; const Value i_102109 = c.fn->held_()[1]; const Value opt_102117 = c.fn->held_()[2]; const Value f3_102114 = c.fn->held_()[3]; const Value old3_102116 = c.fn->held_()[4]; return Value(f17218(c[0], c[1], st6_102119, i_102109, opt_102117, f3_102114, old3_102116)); }
// move 143769
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102763 = c[0]; Value ds_102764 = c[1]; Value dt_102765 = c[2]; Value a2_102766 = c[3]; 
double z_102767 = Jmax(600.0, (num(get(e_102763, NM(522), SITE(153087))) - num(ds_102764))); Value d_102768 = ({ const Value t242442[] = {Value((num(get(e_102763, NM(1510), SITE(153088))) - num(a2_102766)))}; call(G.wrap_4736, undefined, t242442, uint32_t(1)); });
if ((std::fabs(num(d_102768)) < 1.45)) {
(void)({ const Value t242443 = e_102763; const Value t242445 = get(t242443, NM(1510), SITE(153089)); const Value t242446 = add(t242445, Value((num(d_102768) * ((num(get(e_102763, NM(522), SITE(153090))) / z_102767) - 1.0)))); set(t242443, NM(1510), t242446, SITE(153091)); t242446; });
}
(void)({ const Value t242447 = e_102763; const Value t242449 = get(t242447, NM(1510), SITE(153092)); const double t242450 = (num(t242449) - ((num(({ const Value t242454 = ({ Value t242452; t242452 = ({ const Value t242453 = get(self, NM(1377), SITE(153093)); if (t242453.none()) goto L242451; element(t242453, 0.0); }); L242451: t242452; }); truthy(t242454) ? t242454 : Value(0.0); })) * num(dt_102765)) / z_102767)); set(t242447, NM(1510), Value(t242450), SITE(153094)); t242450; });
(void)({ const double t242455 = z_102767; set(e_102763, NM(522), Value(t242455), SITE(153095)); t242455; });
(void)({ const Value t242456 = e_102763; const Value t242458 = get(t242456, NM(103), SITE(153096)); const Value t242459 = add(t242458, ds_102764); set(t242456, NM(103), t242459, SITE(153097)); t242459; });
return undefined;
}
// tex 145680
Value w17442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103301 = c[0]; Value h4_103302 = c[1]; Value t243472 = c[2]; if (t243472.undef()) t243472 = Value(true); Value mips_103303 = t243472; 
Value t_103304 = made(SHAPE(2372), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0))), w_103301, h4_103302, mips_103303});
(void)({ const Value t243473 = self; ({ const Value t243474[] = {TX(13935), get(t_103304, NM(80), SITE(153822)), w_103301, h4_103302, mips_103303}; invoke(t243473, NM(1182), SITE(153823), t243474, uint32_t(5)); }); });
return t_103304;
}
// paintSky 146009
Value w17480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103408 = c[0]; 
Value k_103409 = ({ const Value t243865 = get(self, NM(145), SITE(154317)); truthy(t243865) ? t243865 : get(self, NM(152), SITE(154318)); });
if (truthy(k_103409)) {
(void)({ const Value t243866 = k_103409; ({ const Value t243867[] = {made(SHAPE(586), {q2_103408})}; invoke(t243866, NM(2819), SITE(154319), t243867, uint32_t(1)); }); });
} else {
(void)({ const Value t243868 = get(self, NM(302), SITE(154320)); ({ const Value t243869[] = {q2_103408}; invoke(t243868, NM(3582), SITE(154321), t243869, uint32_t(1)); }); });
}
return undefined;
}
// function 146706
Value w17563(const Call& c) { (void)c;     Value v_103800 = c[0]; 
return Value((num(v_103800) / 255.0));
}
// round 147170
Value w17601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104106 = c[0]; 
double a2_104107 = (num(get(G.WC_2131, NM(60), SITE(155709))) - 0.3); Value b_104108 = add(get(G.WC_2131, NM(129), SITE(155710)), Value(0.3)); double F6_104109 = (num(get(G.WC_2131, NM(522), SITE(155711))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155712)), NM(83), SITE(155713)), TX(55)) || less(({ const Value t245559[] = {get(q2_104106, NM(7), SITE(155714)), get(q2_104106, NM(2791), SITE(155715))}; call(G.max11_4847, undefined, t245559, uint32_t(2)); }), Value(a2_104107), 2)) || less(({ const Value t245560[] = {get(q2_104106, NM(7), SITE(155716)), get(q2_104106, NM(2791), SITE(155717))}; call(G.min11_4846, undefined, t245560, uint32_t(2)); }), b_104108, 3)) || less(({ const Value t245561[] = {get(q2_104106, NM(171), SITE(155718)), get(q2_104106, NM(428), SITE(155719))}; call(G.max11_4847, undefined, t245561, uint32_t(2)); }), Value(F6_104109), 2))) {
return listed({get(q2_104106, NM(2791), SITE(155720)), get(q2_104106, NM(428), SITE(155721))});
}
return (less(get(q2_104106, NM(171), SITE(155724)), Value((F6_104109 + 0.02)), 1) ? listed({get(q2_104106, NM(7), SITE(155722)), Value(F6_104109)}) : listed({get(q2_104106, NM(2791), SITE(155723)), Value(F6_104109)}));
}
// draw 148394
Value w17673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104569 = c[0]; Value K2_104570 = c[1]; Value L5_104571 = c[2]; const Value t246870 = c[3]; needObject(t246870); Value E2_104572 = get(t246870, NM(679), SITE(156949)); Value V5_104573 = get(t246870, NM(806), SITE(156950)); Value wind_104574 = get(t246870, NM(505), SITE(156951)); Value dt_104575 = get(t246870, NM(2649), SITE(156952)); Value px3_104576 = get(t246870, NM(185), SITE(156953)); Value fw_104577 = get(t246870, NM(1823), SITE(156954)); Value y02_104578 = get(t246870, NM(368), SITE(156955)); Value grade_104579 = get(t246870, NM(648), SITE(156956)); Value eaves_104580 = get(t246870, NM(3636), SITE(156957)); Value glass3_104581 = get(t246870, NM(228), SITE(156958)); 
Value h4_104582 = get(K2_104570, NM(504), SITE(156959)); Value gl_104583 = get(self, NM(537), SITE(156960)); Value l_104584 = Value(array()); double r4_104585 = ({ Value t246871 = get(h4_104582, NM(542), SITE(156961)); (num(t246871) * (1.0 - num(get(h4_104582, NM(1111), SITE(156962))))); }); double q2_104586 = ({ Value t246872 = get(h4_104582, NM(542), SITE(156963)); (num(t246872) * num(get(h4_104582, NM(1111), SITE(156964)))); }); Value WHITE36_104587 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104588 = ({ const Value t246873 = K2_104570; ({ const Value t246874[] = {get(L5_104571, NM(506), SITE(156965)), WHITE36_104587, Value((0.08 + (0.27 * num(get(L5_104571, NM(502), SITE(156966))))))}; invoke(t246873, NM(480), SITE(156967), t246874, uint32_t(3)); }); }); double day17_104589 = (0.35 + (0.65 * num(get(L5_104571, NM(502), SITE(156968)))));
if (truthy(({ const Value t246875 = get(K2_104570, NM(528), SITE(156969)); truthy(t246875) ? t246875 : get(h4_104582, NM(491), SITE(156970)); }))) {
return Value(0.0);
}
(void)({ const Value t246878 = ({ const Value t246876[] = {({ Value t246877 = get(self, NM(819), SITE(156971)); add(t246877, Value(((less(dt_104575, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104575)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t246876, uint32_t(3)); }); set(self, NM(819), t246878, SITE(156972)); t246878; });
if ((r4_104585 > 0.015)) {
{
Value c2_104593 = ({ const Value t246879 = K2_104570; ({ const Value t246880[] = {sky3_104588, WHITE36_104587, Value((0.05 + (0.25 * num(get(L5_104571, NM(502), SITE(156973))))))}; invoke(t246879, NM(480), SITE(156974), t246880, uint32_t(3)); }); }); double g2_104594 = (truthy(glass3_104581) ? 0.5 : 1.0);
(void)({ const Value t246881 = l_104584; ({ const Value t246882[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104585))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104593, Value(((0.62 * g2_104594) * g2_104594))}), listed({TX(2565), Value((0.15 + (0.85 * r4_104585))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104593, Value((0.5 * g2_104594))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104585))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104593, Value((0.34 * (0.5 + (0.5 * g2_104594))))})}; invoke(t246881, NM(2), SITE(156975), t246882, uint32_t(3)); }); });
}
}
if ((q2_104586 > 0.02)) {
{
Value c2_104595 = ({ const Value t246887 = ({ const Value t246883 = K2_104570; ({ const Value t246884[] = {({ const Value t246885 = K2_104570; ({ const Value t246886[] = {get(L5_104571, NM(506), SITE(156976)), WHITE36_104587, Value((0.12 + (0.43 * num(get(L5_104571, NM(502), SITE(156977))))))}; invoke(t246885, NM(480), SITE(156978), t246886, uint32_t(3)); }); }), WHITE36_104587, Value((0.08 + (0.67 * num(get(L5_104571, NM(502), SITE(156979))))))}; invoke(t246883, NM(480), SITE(156980), t246884, uint32_t(3)); }); }); ({ const Value t246888[] = {Value(function(w17674, "", 1, {Value(day17_104589)}, 2))}; invoke(t246887, NM(16), SITE(156981), t246888, uint32_t(1)); }); }); Value st6_104596 = ({ const Value t246889 = get(h4_104582, NM(1286), SITE(156982)); truthy(t246889) ? t246889 : Value(0.0); }); double f3_104597 = (1.15 + (1.1 * num(st6_104596)));
(void)({ const Value t246890 = l_104584; ({ const Value t246891[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104586))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104597), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104595, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104586))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104597 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104595, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104586))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104597 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104595, Value(0.75), Value(0.3)})}; invoke(t246890, NM(2), SITE(156983), t246891, uint32_t(3)); }); });
}
}
if (less(get(h4_104582, NM(1376), SITE(156984)), Value(0.03), 1)) {
{
Value c2_104599 = ({ const Value t246894 = ({ const Value t246892 = K2_104570; ({ const Value t246893[] = {get(L5_104571, NM(49), SITE(156985)), WHITE36_104587, Value(0.75)}; invoke(t246892, NM(480), SITE(156986), t246893, uint32_t(3)); }); }); ({ const Value t246895[] = {Value(function(w17675, "", 1, {Value(day17_104589)}, 2))}; invoke(t246894, NM(16), SITE(156987), t246895, uint32_t(1)); }); });
(void)({ const Value t246896 = l_104584; ({ const Value t246897[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104582, NM(1376), SITE(156988)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104599, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104582, NM(1376), SITE(156989)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104599, Value(0.85)})}; invoke(t246896, NM(2), SITE(156990), t246897, uint32_t(2)); }); });
}
}
if (less(get(h4_104582, NM(564), SITE(156991)), Value(0.06), 1)) {
{
Value c2_104601 = ({ const Value t246898 = L5_104571; ({ const Value t246899[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t246898, NM(193), SITE(156992), t246899, uint32_t(1)); }); });
Value own9_104602 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t246900 = l_104584; ({ const Value t246901[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104582, NM(564), SITE(156993)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104601, Value(0.55), Value(0.5), Value(0.0), null, own9_104602}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104582, NM(564), SITE(156994)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104601, Value(0.4), Value(0.6), Value(0.0), null, own9_104602})}; invoke(t246900, NM(2), SITE(156995), t246901, uint32_t(2)); }); });
}
}
for (Walk t246902(({ Value t246903 = get(get(K2_104570, NM(515), SITE(156996)), NM(668), SITE(156997)); f2043(K2_104570, t246903, get(K2_104570, NM(103), SITE(156998))); })); t246902.next();) { Value q3_104603 = t246902.now();
(void)({ const Value t246904 = get(q3_104603, NM(1396), SITE(156999)); ({ const Value t246905[] = {Value(function(w17676, "", 2, {l_104584, q3_104603, L5_104571}, 2))}; invoke(t246904, NM(21), SITE(157000), t246905, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104584, SITE(157001)))) {
return Value(0.0);
}
Value g_104590 = get(gl_104583, NM(127), SITE(157002));
double n3_104591 = 0.0;
(void)({ const Value t246906 = gl_104583; ({ const Value t246907[] = {TX(13944), made(SHAPE(2412), {px3_104576, Value((1.0 - num(({ const Value t246908[] = {get(L5_104571, NM(65), SITE(157003)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t246908, uint32_t(3)); })))), element(eaves_104580, 0.0), element(eaves_104580, 1.0)})}; invoke(t246906, NM(855), SITE(157004), t246907, uint32_t(2)); }); });
(void)({ const Value t246909 = g_104590; ({ const Value t246910[] = {Value(false)}; invoke(t246909, NM(1828), SITE(157005), t246910, uint32_t(1)); }); });
for (Walk t246911(l_104584); t246911.next();) { const Value t246912 = listOf(t246911.now()); Value id_104607 = element(t246912, 0.0); Value share9_104608 = element(t246912, 1.0); Value box11_104609 = element(t246912, 2.0); Value fall3_104610 = element(t246912, 3.0); Value take3_104611 = element(t246912, 4.0); Value size2_104612 = element(t246912, 5.0); Value expo_104613 = element(t246912, 6.0); Value col_104614 = element(t246912, 7.0); Value a2_104615 = element(t246912, 8.0); Value t246913 = element(t246912, 9.0); if (t246913.undef()) t246913 = Value(0.0); Value wander2_104616 = t246913; Value t246914 = element(t246912, 10.0); if (t246914.undef()) t246914 = Value(0.0); Value leaf4_104617 = t246914; Value t246915 = element(t246912, 11.0); if (t246915.undef()) t246915 = null; Value puff3_104618 = t246915; Value t246916 = element(t246912, 12.0); if (t246916.undef()) t246916 = null; Value own9_104619 = t246916;
{
Value w_104620 = ({ const Value t246918 = get(self, NM(762), SITE(157006)); const Value t246919 = id_104607; Value t246917 = element(t246918, t246919); if (!truthy(t246917)) { t246917 = made(SHAPE(2413), {Value(0.0), Value(0.0), Value(0.0)}); put(t246918, t246919, t246917); } t246917; }); Value v_104621 = listed({Value((num(element(wind_104574, 0.0)) * num(take3_104611))), Value((-num(fall3_104610))), Value((num(element(wind_104574, 2.0)) * num(take3_104611)))});
(void)({ const Value t246922 = ({ const Value t246920[] = {({ Value t246921 = get(w_104620, NM(7), SITE(157007)); add(t246921, Value((num(element(v_104621, 0.0)) * num(dt_104575)))); }), element(box11_104609, 0.0)}; call(G.mod3_4931, undefined, t246920, uint32_t(2)); }); set(w_104620, NM(7), t246922, SITE(157008)); t246922; });
(void)({ const Value t246925 = ({ const Value t246923[] = {({ Value t246924 = get(w_104620, NM(8), SITE(157009)); add(t246924, Value((num(element(v_104621, 1.0)) * num(dt_104575)))); }), element(box11_104609, 1.0)}; call(G.mod3_4931, undefined, t246923, uint32_t(2)); }); set(w_104620, NM(8), t246925, SITE(157010)); t246925; });
(void)({ const Value t246928 = ({ const Value t246926[] = {({ Value t246927 = get(w_104620, NM(522), SITE(157011)); add(t246927, Value((num(element(v_104621, 2.0)) * num(dt_104575)))); }), element(box11_104609, 2.0)}; call(G.mod3_4931, undefined, t246926, uint32_t(2)); }); set(w_104620, NM(522), t246928, SITE(157012)); t246928; });
double m3_104622 = (truthy(puff3_104618) ? Jmax(1.0, Jround(({ double t246929 = (num(share9_104608) * G.MOST18_4932); (t246929 * num(get(self, NM(819), SITE(157013)))); }))) : Jround(({ double t246932 = ({ Value t246931 = ({ const Value t246930[] = {share9_104608}; call(G.clamp4_264, undefined, t246930, uint32_t(1)); }); (num(t246931) * G.MOST18_4932); }); (t246932 * num(get(self, NM(819), SITE(157014)))); })));
if (((m3_104622 < 4.0) && !truthy(puff3_104618))) {
continue;
}
(void)(n3_104591 = (n3_104591 + m3_104622));
double ahead3_104623 = 0.36; Value C7_104624 = listed({Value((({ Value t246933 = element(fw_104577, 0.0); (num(t246933) * num(element(box11_104609, 0.0))); }) * ahead3_104623)), Value((num(element(box11_104609, 1.0)) * 0.22)), Value((({ Value t246934 = element(fw_104577, 2.0); (num(t246934) * num(element(box11_104609, 2.0))); }) * ahead3_104623))});
(void)({ const Value t246935 = gl_104583; ({ const Value t246936[] = {TX(178), box11_104609}; invoke(t246935, NM(76), SITE(157015), t246936, uint32_t(2)); }); });
(void)({ const Value t246937 = gl_104583; ({ const Value t246938[] = {TX(5200), listed({({ const Value t246939[] = {Value(({ Value t246940 = get(w_104620, NM(7), SITE(157016)); (num(t246940) - num(element(E2_104572, 0.0))); })), element(box11_104609, 0.0)}; call(G.mod3_4931, undefined, t246939, uint32_t(2)); }), ({ const Value t246941[] = {Value(({ Value t246942 = get(w_104620, NM(8), SITE(157017)); (num(t246942) - num(element(E2_104572, 1.0))); })), element(box11_104609, 1.0)}; call(G.mod3_4931, undefined, t246941, uint32_t(2)); }), ({ const Value t246943[] = {Value(({ Value t246944 = get(w_104620, NM(522), SITE(157018)); (num(t246944) - num(element(E2_104572, 2.0))); })), element(box11_104609, 2.0)}; call(G.mod3_4931, undefined, t246943, uint32_t(2)); })})}; invoke(t246937, NM(76), SITE(157019), t246938, uint32_t(2)); }); });
(void)({ const Value t246945 = gl_104583; ({ const Value t246946[] = {TX(287), C7_104624}; invoke(t246945, NM(76), SITE(157020), t246946, uint32_t(2)); }); });
(void)({ const Value t246947 = gl_104583; ({ const Value t246948[] = {TX(13989), listed({Value((({ Value t246949 = element(v_104621, 0.0); (num(t246949) - num(element(V5_104573, 0.0))); }) * num(expo_104613))), Value((({ Value t246950 = element(v_104621, 1.0); (num(t246950) - num(element(V5_104573, 1.0))); }) * num(expo_104613))), Value((({ Value t246951 = element(v_104621, 2.0); (num(t246951) - num(element(V5_104573, 2.0))); }) * num(expo_104613)))})}; invoke(t246947, NM(76), SITE(157021), t246948, uint32_t(2)); }); });
(void)({ const Value t246952 = gl_104583; ({ const Value t246953[] = {TX(13990), listed({Value((num(element(col_104614, 0.0)) / 255.0)), Value((num(element(col_104614, 1.0)) / 255.0)), Value((num(element(col_104614, 2.0)) / 255.0)), a2_104615})}; invoke(t246952, NM(76), SITE(157022), t246953, uint32_t(2)); }); });
(void)({ const Value t246954 = gl_104583; ({ const Value t246955[] = {TX(13991), ({ const Value t246956 = own9_104619; truthy(t246956) ? t246956 : G.PALE4_4933; })}; invoke(t246954, NM(76), SITE(157023), t246955, uint32_t(2)); }); });
(void)({ const Value t246957 = gl_104583; ({ const Value t246958[] = {TX(13956), listed({size2_104612, wander2_104616, (truthy(puff3_104618) ? add(leaf4_104617, Value(4.0)) : leaf4_104617), Value((truthy(({ const bool t246959 = equal(element(id_104607, 0.0), TX(75)); t246959 ? Value(t246959) : leaf4_104617; })) ? 0.0 : 1.0))})}; invoke(t246957, NM(76), SITE(157024), t246958, uint32_t(2)); }); });
if (truthy(puff3_104618)) {
{
(void)({ const Value t246960 = gl_104583; ({ const Value t246961[] = {TX(1971), listed({Value((num(element(fw_104577, 0.0)) * num(grade_104579))), y02_104578, Value((num(element(fw_104577, 2.0)) * num(grade_104579)))})}; invoke(t246960, NM(76), SITE(157025), t246961, uint32_t(2)); }); });
(void)({ const Value t246962 = gl_104583; ({ const Value t246963[] = {TX(928), (truthy(get(puff3_104618, NM(757), SITE(157029))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104618, NM(87), SITE(157026))}) : listed({get(puff3_104618, NM(319), SITE(157027)), get(puff3_104618, NM(320), SITE(157028)), Value(0.0), Value(1.0)}))}; invoke(t246962, NM(76), SITE(157030), t246963, uint32_t(2)); }); });
}
}
(void)({ const Value t246964 = gl_104583; ({ const Value t246965[] = {get(self, NM(1890), SITE(157031)), Value(0.0), Value((m3_104622 * 6.0))}; invoke(t246964, NM(451), SITE(157032), t246965, uint32_t(3)); }); });
}
}
Value hit3_104592 = ((r4_104585 > 0.05) ? ({ const Value t246966[] = {Value((r4_104585 * 1.1))}; call(G.clamp4_264, undefined, t246966, uint32_t(1)); }) : (less(get(h4_104582, NM(1376), SITE(157034)), Value(0.05), 1) ? get(h4_104582, NM(1376), SITE(157033)) : Value(0.0)));
if (truthy(hit3_104592)) {
{
bool hail_104625 = (r4_104585 <= 0.05); Value box11_104626 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104627 = Jround(({ double t246967 = (num(hit3_104592) * 1500.0); (t246967 * num(get(self, NM(819), SITE(157035)))); })); Value c2_104628 = ({ const Value t246968 = K2_104570; ({ const Value t246969[] = {sky3_104588, WHITE36_104587, Value((0.03 + (0.45 * num(get(L5_104571, NM(502), SITE(157036))))))}; invoke(t246968, NM(480), SITE(157037), t246969, uint32_t(3)); }); });
(void)({ const Value t246970 = gl_104583; ({ const Value t246971[] = {TX(178), box11_104626}; invoke(t246970, NM(76), SITE(157038), t246971, uint32_t(2)); }); });
(void)({ const Value t246972 = gl_104583; ({ const Value t246973[] = {TX(5200), listed({({ const Value t246974[] = {Value((-num(element(E2_104572, 0.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246974, uint32_t(2)); }), Value(0.0), ({ const Value t246975[] = {Value((-num(element(E2_104572, 2.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246975, uint32_t(2)); })})}; invoke(t246972, NM(76), SITE(157039), t246973, uint32_t(2)); }); });
(void)({ const Value t246976 = gl_104583; ({ const Value t246977[] = {TX(287), listed({Value((num(element(fw_104577, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104577, 2.0)) * 11.0))})}; invoke(t246976, NM(76), SITE(157040), t246977, uint32_t(2)); }); });
(void)({ const Value t246978 = gl_104583; ({ const Value t246979[] = {TX(13989), listed({Value((num(element(fw_104577, 0.0)) * num(grade_104579))), y02_104578, Value((num(element(fw_104577, 2.0)) * num(grade_104579)))})}; invoke(t246978, NM(76), SITE(157041), t246979, uint32_t(2)); }); });
(void)({ const Value t246980 = gl_104583; ({ const Value t246981[] = {TX(13990), listed({Value((num(element(c2_104628, 0.0)) / 255.0)), Value((num(element(c2_104628, 1.0)) / 255.0)), Value((num(element(c2_104628, 2.0)) / 255.0)), Value((hail_104625 ? 0.9 : 0.5))})}; invoke(t246980, NM(76), SITE(157042), t246981, uint32_t(2)); }); });
(void)({ const Value t246982 = gl_104583; ({ const Value t246983[] = {TX(13991), G.PALE4_4933}; invoke(t246982, NM(76), SITE(157043), t246983, uint32_t(2)); }); });
(void)({ const Value t246984 = gl_104583; ({ const Value t246985[] = {TX(13956), listed({Value((hail_104625 ? 0.012 : 0.03)), Value(0.0), Value((hail_104625 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246984, NM(76), SITE(157044), t246985, uint32_t(2)); }); });
(void)({ const Value t246986 = gl_104583; ({ const Value t246987[] = {get(self, NM(1890), SITE(157045)), Value(0.0), Value((m3_104627 * 6.0))}; invoke(t246986, NM(451), SITE(157046), t246987, uint32_t(3)); }); });
}
}
(void)({ const Value t246988 = g_104590; ({ const Value t246989[] = {Value(true)}; invoke(t246988, NM(1828), SITE(157047), t246989, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104591);
}
// beside6 148550
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value w_104681 = c[0]; Value s2_104682 = c[1]; Value A3_104683 = c[2]; 
double k_104684 = std::floor((num(s2_104682) / G.LOT2_4953)); Value S44_104685 = get(A3_104683, NM(1298), SITE(157120));
if ((equal(({ Value t247095; t247095 = ({ const Value t247096 = S44_104685; if (t247096.none()) goto L247094; get(t247096, NM(152), SITE(157121)); }); L247094: t247095; }), Value(k_104684)) && equal(get(S44_104685, NM(4), SITE(157122)), w_104681))) {
return S44_104685;
}
Value n3_104686 = ({ const Value t247097 = made(SHAPE(2414), {Value(k_104684), w_104681, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104683, NM(1298), t247097, SITE(157123)); t247097; }); Value id_104687 = get(get(w_104681, NM(104), SITE(157124)), NM(80), SITE(157125)); double a2_104688 = ((num(s2_104682) - G.BACK5_4952) - 6.0); Value b_104689 = add(s2_104682, Value(G.LOT2_4953)); Value G23_104690 = element(G.GROWS_4951, id_104687);
if ((!truthy(G23_104690) || !truthy(element(G.TOWN3_4949, id_104687)))) {
return n3_104686;
}
Value shut3_104691 = ({ Arr* t247098 = array(2); spread(t247098, ({ const Value t247099 = w_104681; ({ const Value t247100[] = {Value(a2_104688), b_104689, TX(61)}; invoke(t247099, NM(100), SITE(157126), t247100, uint32_t(3)); }); })); spread(t247098, ({ const Value t247101 = w_104681; ({ const Value t247102[] = {Value(a2_104688), b_104689, TX(592)}; invoke(t247101, NM(100), SITE(157127), t247102, uint32_t(3)); }); })); Value{t247098}; });
(void)({ const Value t247103 = element(G23_104690, 2.0); set(n3_104686, NM(97), t247103, SITE(157128)); t247103; });
(void)({ const Value t247104 = element(G23_104690, 3.0); set(n3_104686, NM(3639), t247104, SITE(157129)); t247104; });
Value rows6_104693 = f378(w_104681, Value(a2_104688), b_104689);
for (Walk t247105(rows6_104693); t247105.next();) { Value t_104701 = t247105.now();
{
Value type_104702 = ({ const Value t247110 = ({ const Value t247109 = get(t_104701, NM(256), SITE(157130)); truthy(t247109) ? t247109 : get(({ const Value t247106 = w_104681; ({ const Value t247107[] = {Value((({ double t247108 = Jmax(num(get(t_104701, NM(60), SITE(157131))), a2_104688); (t247108 + Jmin(num(get(t_104701, NM(129), SITE(157132))), num(b_104689))); }) / 2.0))}; invoke(t247106, NM(455), SITE(157133), t247107, uint32_t(1)); }); }), NM(199), SITE(157134)); }); truthy(t247110) ? t247110 : TX(2); }); Value H7_104703 = (truthy(({ const Value t247111 = G.HIGH5_4950; ({ const Value t247112[] = {type_104702}; invoke(t247111, NM(72), SITE(157135), t247112, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4947}) : element(G.TOWN3_4949, id_104687)); Value g_104704 = ({ const Value t247113[] = {get(t_104701, NM(256), SITE(157136))}; call(G.lotOf_994, undefined, t247113, uint32_t(1)); });
(void)({ const Value t247114 = element(H7_104703, 2.0); set(n3_104686, NM(1206), t247114, SITE(157137)); t247114; });
{ double i_104705 = std::floor((Jmax(num(get(t_104701, NM(60), SITE(157138))), a2_104688) / num(g_104704)));
for (; ({ double t247116 = (i_104705 * num(g_104704)); (t247116 < Jmin(num(get(t_104701, NM(129), SITE(157139))), num(b_104689))); }); (i_104705 = (i_104705 + 1.0))) {
for (Walk t247117(listed({Value((-1.0)), Value(1.0)})); t247117.next();) { Value side8_104706 = t247117.now();
{
double p_104707 = ({ Value t247118 = get(t_104701, NM(60), SITE(157140)); Jmax(num(t247118), (i_104705 * num(g_104704))); }); double q2_104708 = ({ Value t247119 = get(t_104701, NM(129), SITE(157141)); Jmin(num(t247119), num(add(Value((i_104705 * num(g_104704))), g_104704))); });
if (truthy(({ const Value t247122 = ({ const bool t247120 = ((q2_104708 - p_104707) < 3.0); t247120 ? Value(t247120) : f17689(((p_104707 + q2_104708) / 2.0), shut3_104691); }); truthy(t247122) ? t247122 : Value(less(({ const Value t247121[] = {get(w_104681, NM(516), SITE(157142)), Value(881.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247121, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t247123 = get(n3_104686, NM(454), SITE(157143)); ({ const Value t247124[] = {listed({Value(p_104707), Value(q2_104708), side8_104706, ({ const Value t247125[] = {element(H7_104703, 0.0), element(H7_104703, 1.0), ({ const Value t247126[] = {get(w_104681, NM(516), SITE(157144)), Value(882.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247126, uint32_t(4)); })}; call(G.mix3_265, undefined, t247125, uint32_t(3)); }), Value(double(i32((num(({ const Value t247127[] = {get(w_104681, NM(516), SITE(157145)), Value(883.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247127, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t247123, NM(2), SITE(157146), t247124, uint32_t(1)); }); });
}
}
} }
{ double X_104709 = (std::ceil((Jmax(num(get(t_104701, NM(60), SITE(157147))), a2_104688) / 35.0)) * 35.0);
for (; ({ double t247129 = X_104709; (t247129 < Jmin(num(get(t_104701, NM(129), SITE(157148))), num(b_104689))); }); (void)(X_104709 = (X_104709 + 35.0))) {
(void)({ const Value t247130 = get(n3_104686, NM(197), SITE(157149)); ({ const Value t247131[] = {Value(X_104709)}; invoke(t247130, NM(2), SITE(157150), t247131, uint32_t(1)); }); });
} }
}
}
const Value t247134 = listOf(({ const Value t247132 = w_104681; ({ const Value t247133[] = {Value((num(s2_104682) - 40.0))}; invoke(t247132, NM(658), SITE(157151), t247133, uint32_t(1)); }); })); Value ra_104694 = element(t247134, 0.0); Value rb_104695 = element(t247134, 1.0); Value u_104696 = element(t247134, 2.0); Value R6_104697 = get(get(w_104681, NM(104), SITE(157152)), NM(649), SITE(157153)); double thick_104698 = Jmin(1.0, num(({ const Value t247135[] = {({ const Value t247139 = ({ Value t247137; t247137 = ({ const Value t247138 = element(R6_104697, ra_104694); if (t247138.none()) goto L247136; get(t247138, NM(475), SITE(157154)); }); L247136: t247137; }); truthy(t247139) ? t247139 : Value(0.0); }), ({ const Value t247143 = ({ Value t247141; t247141 = ({ const Value t247142 = element(R6_104697, rb_104695); if (t247142.none()) goto L247140; get(t247142, NM(475), SITE(157155)); }); L247140: t247141; }); truthy(t247143) ? t247143 : Value(0.0); }), u_104696}; call(G.mix3_265, undefined, t247135, uint32_t(3)); })));
{ double i_104710 = std::floor((a2_104688 / 8.0));
for (; less(Value((i_104710 * 8.0)), b_104689, 0); (i_104710 = (i_104710 + 1.0))) {
for (Walk t247145(listed({Value((-1.0)), Value(1.0)})); t247145.next();) { Value side8_104711 = t247145.now();
{ double r4_104712 = 0.0;
for (; (r4_104712 < 2.0); (r4_104712 = (r4_104712 + 1.0))) {
{
double X_104713 = (num(({ double t247148 = i_104710; add(Value(t247148), ({ const Value t247147[] = {get(w_104681, NM(516), SITE(157156)), Value((884.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247147, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t247153 = ({ const bool t247150 = less(({ const Value t247149[] = {get(w_104681, NM(516), SITE(157157)), Value((886.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247149, uint32_t(4)); }), Value((thick_104698 * 0.92)), 1); t247150 ? Value(t247150) : f17689(X_104713, shut3_104691); }); truthy(t247153) ? t247153 : ({ const Value t247151 = rows6_104693; ({ const Value t247152[] = {Value(function(w17691, "", 1, {Value(X_104713)}, 2))}; invoke(t247151, NM(73), SITE(157158), t247152, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t247154 = get(n3_104686, NM(475), SITE(157159)); ({ const Value t247155[] = {listed({Value(X_104713), side8_104711, Value(({ double t247157 = (7.0 + (13.0 * r4_104712)); (t247157 + (8.0 * num(({ const Value t247156[] = {get(w_104681, NM(516), SITE(157160)), Value((888.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247156, uint32_t(4)); })))); })), ({ const Value t247158[] = {element(G23_104690, 0.0), element(G23_104690, 1.0), ({ const Value t247159[] = {get(w_104681, NM(516), SITE(157161)), Value((890.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247159, uint32_t(4)); })}; call(G.mix3_265, undefined, t247158, uint32_t(3)); })})}; invoke(t247154, NM(2), SITE(157162), t247155, uint32_t(1)); }); });
}
} }
}
} }
return n3_104686;
}
// glassOf 148651
Value w17692(const Call& c) { (void)c;     Value G23_104715 = c[0]; 
Value p_104716 = ({ const Value t247162[] = {({ const Value t247163 = get(G23_104715, NM(473), SITE(157168)); truthy(t247163) ? t247163 : get(G23_104715, NM(267), SITE(157169)); })}; construct(global(NM(274), SITE(157170)), t247162, uint32_t(1)); });
if (truthy(get(G23_104715, NM(473), SITE(157171)))) {
return p_104716;
}
Value m3_104717 = construct(global(NM(274), SITE(157172)), nullptr, uint32_t(0));
(void)({ const Value t247164 = m3_104717; ({ const Value t247165[] = {p_104716, ({ const Value t247166[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3640), SITE(157173)), t247166, uint32_t(1)); })}; invoke(t247164, NM(379), SITE(157174), t247165, uint32_t(2)); }); });
return m3_104717;
}
// function 149658
Value w17786(const Call& c) { (void)c;     Value i_105142 = c[0]; 
return ({ Value t248652; t248652 = ({ const Value t248653 = i_105142; if (t248653.none()) goto L248651; get(t248653, NM(688), SITE(158477)); }); L248651: t248652; });
}
// eaves_ 149878
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105307 = c[0]; 
Value l_105308 = ({ const Value t249066 = self; Value t249065 = get(t249066, NM(2100), SITE(158891)); if (!truthy(t249065)) { t249065 = listed({({ const Value t249067[] = {Value(12.0)}; construct(global(NM(205), SITE(158893)), t249067, uint32_t(1)); }), ({ const Value t249068[] = {Value(12.0)}; construct(global(NM(205), SITE(158894)), t249068, uint32_t(1)); })}); set(t249066, NM(2100), t249065, SITE(158892)); } t249065; });
for (Walk t249069(l_105308); t249069.next();) { Value q2_105317 = t249069.now();
{ double n3_105318 = 0.0;
for (; (n3_105318 < 3.0); (n3_105318 = (n3_105318 + 1.0))) {
{
(void)({ double t249073 = (n3_105318 * 4.0); ({ const double t249072 = ({ const double t249071 = 0.0; put(q2_105317, Value(((n3_105318 * 4.0) + 1.0)), Value(t249071)); t249071; }); put(q2_105317, Value(t249073), Value(t249072)); t249072; }); });
(void)({ const double t249074 = (-1000000.0); put(q2_105317, Value(((n3_105318 * 4.0) + 2.0)), Value(t249074)); t249074; });
(void)({ const double t249075 = (-1000000.0); put(q2_105317, Value(((n3_105318 * 4.0) + 3.0)), Value(t249075)); t249075; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158895)), NM(457), SITE(158896)))) {
return l_105308;
}
Box* i_105309 = box(null);
for (Walk t249076(({ const Value t249077 = get(self, NM(4), SITE(158897)); ({ const Value t249078[] = {Value((num(s2_105307) - 80.0)), add(s2_105307, Value(260.0)), TX(54)}; invoke(t249077, NM(100), SITE(158898), t249078, uint32_t(3)); }); })); t249076.next();) { Value q2_105319 = t249076.now();
if ((!truthy(i_105309->v) || ({ double t249079 = std::fabs((num(get(q2_105319, NM(103), SITE(158899))) - num(s2_105307))); (t249079 < std::fabs((num(get(i_105309->v, NM(103), SITE(158900))) - num(s2_105307)))); }))) {
(void)(i_105309->v = q2_105319);
}
}
if ((!truthy(i_105309->v) || (std::fabs((num(get(i_105309->v, NM(103), SITE(158901))) - num(s2_105307))) > 260.0))) {
return l_105308;
}
Value R6_105310 = ({ const Value t249080[] = {get(self, NM(4), SITE(158902)), i_105309->v}; call(G.over20_4470, undefined, t249080, uint32_t(2)); }); Value e_105311 = get(self, NM(287), SITE(158903)); Value P15_105312 = ({ const Value t249081 = get(R6_105310, NM(124), SITE(158904)); ({ const Value t249082[] = {Value(function(w17803, "", 1, {Value(reinterpret_cast<uint64_t>(i_105309), 0), self}, 2))}; invoke(t249081, NM(16), SITE(158905), t249082, uint32_t(1)); }); }); Value N8_105313 = lengthOf(P15_105312, SITE(158906)); double y_105314 = ({ Value t249086 = ({ Value t249085 = ({ const Value t249083 = get(self, NM(4), SITE(158907)); ({ const Value t249084[] = {get(i_105309->v, NM(103), SITE(158908))}; invoke(t249083, NM(42), SITE(158909), t249084, uint32_t(1)); }); }); add(t249085, get(R6_105310, NM(8), SITE(158910))); }); (num(t249086) - num(element(e_105311, 1.0))); });
double mx_105315 = 0.0; double mz_105316 = 0.0;
for (Walk t249087(P15_105312); t249087.next();) { Value p_105322 = t249087.now();
{
(void)(mx_105315 = ({ double t249088 = mx_105315; (t249088 + (num(element(p_105322, 0.0)) / num(N8_105313))); }));
(void)(mz_105316 = ({ double t249089 = mz_105316; (t249089 + (num(element(p_105322, 2.0)) / num(N8_105313))); }));
}
}
{ double n3_105323 = 0.0;
for (; (n3_105323 < 6.0); (n3_105323 = (n3_105323 + 1.0))) {
{
Value p_105324 = element(P15_105312, Jmod(n3_105323, num(N8_105313))); Value q2_105325 = element(P15_105312, Jmod((n3_105323 + 1.0), num(N8_105313))); double d_105326 = ({ const double t249094 = ({ double t249093 = ({ Value t249091 = element(q2_105325, 0.0); (num(t249091) - num(element(p_105324, 0.0))); }); Jhypot(t249093, ({ Value t249092 = element(q2_105325, 2.0); (num(t249092) - num(element(p_105324, 2.0))); })); }); truthy(t249094) ? t249094 : 1.0; });
double x_105327 = (({ Value t249095 = element(q2_105325, 2.0); (num(t249095) - num(element(p_105324, 2.0))); }) / d_105326); double z_105328 = (({ Value t249096 = element(p_105324, 0.0); (num(t249096) - num(element(q2_105325, 0.0))); }) / d_105326);
if ((({ double t249101 = ({ double t249098 = x_105327; (t249098 * ({ double t249097 = mx_105315; (t249097 - num(element(p_105324, 0.0))); })); }); (t249101 + ({ double t249100 = z_105328; (t249100 * ({ double t249099 = mz_105316; (t249099 - num(element(p_105324, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_105327 = (-x_105327));
(void)(z_105328 = (-z_105328));
}
}
Value t_105329 = element(l_105308, ((n3_105323 < 3.0) ? 0.0 : 1.0)); double j_105330 = (Jmod(n3_105323, 3.0) * 4.0);
(void)({ const double t249102 = x_105327; put(t_105329, Value(j_105330), Value(t249102)); t249102; });
(void)({ const double t249103 = z_105328; put(t_105329, Value((j_105330 + 1.0)), Value(t249103)); t249103; });
(void)({ const double t249109 = ({ double t249108 = ({ double t249105 = x_105327; (t249105 * ({ Value t249104 = element(e_105311, 0.0); (num(t249104) - num(element(p_105324, 0.0))); })); }); (t249108 + ({ double t249107 = z_105328; (t249107 * ({ Value t249106 = element(e_105311, 2.0); (num(t249106) - num(element(p_105324, 2.0))); })); })); }); put(t_105329, Value((j_105330 + 2.0)), Value(t249109)); t249109; });
(void)({ const double t249110 = y_105314; put(t_105329, Value((j_105330 + 3.0)), Value(t249110)); t249110; });
}
} }
return l_105308;
}
// reds_ 150067
Value w17822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105475 = c[0]; 
Value at19_105476 = ({ const Value t249432 = self; Value t249431 = get(t249432, NM(3715), SITE(159192)); if (!truthy(t249431)) { t249431 = ({ const Value t249433[] = {Value(12.0)}; construct(global(NM(205), SITE(159194)), t249433, uint32_t(1)); }); set(t249432, NM(3715), t249431, SITE(159193)); } t249431; }); double on14_105477 = (0.55 * num(({ const Value t249434[] = {get(L5_105475, NM(65), SITE(159195)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t249434, uint32_t(3)); }))); Value O2_105478 = get(self, NM(1195), SITE(159196));
(void)({ const Value t249435 = at19_105476; ({ const Value t249436[] = {Value(0.0)}; invoke(t249435, NM(204), SITE(159197), t249436, uint32_t(1)); }); });
if ((on14_105477 < 0.01)) {
return at19_105476;
}
double n3_105479 = 0.0;
for (Walk t249437(({ Arr* t249438 = array(2); t249438->push(({ const bool t249439 = !truthy(get(self, NM(3633), SITE(159198))); !t249439 ? Value(t249439) : get(O2_105478, NM(1077), SITE(159199)); })); spread(t249438, get(O2_105478, NM(117), SITE(159200))); Value{t249438}; })); t249437.next();) { Value q2_105480 = t249437.now();
{
if ((n3_105479 > 2.0)) {
break;
}
if (truthy(({ const Value t249443 = ({ const Value t249442 = ({ const Value t249441 = ({ const bool t249440 = !truthy(q2_105480); t249440 ? Value(t249440) : get(q2_105480, NM(126), SITE(159201)); }); truthy(t249441) ? t249441 : Value(!(truthy(get(q2_105480, NM(171), SITE(159205))) ? less(get(get(q2_105480, NM(171), SITE(159202)), NM(392), SITE(159203)), Value(0.3), 1) : less(get(q2_105480, NM(392), SITE(159204)), Value(0.05), 1))); }); truthy(t249442) ? t249442 : Value(less(get(q2_105480, NM(473), SITE(159206)), Value(60.0), 1)); }); truthy(t249443) ? t249443 : Value(less(get(q2_105480, NM(473), SITE(159207)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105481 = ((num(get(get(q2_105480, NM(124), SITE(159208)), NM(85), SITE(159209))) / 2.0) + 0.2);
(void)({ const Value t249444 = at19_105476; ({ const Value t249445[] = {listed({Value(({ double t249447 = ({ Value t249446 = get(q2_105480, NM(7), SITE(159210)); (num(t249446) - (std::sin(num(get(q2_105480, NM(60), SITE(159211)))) * z_105481)); }); (t249447 - num(element(get(self, NM(287), SITE(159212)), 0.0))); })), Value(({ Value t249448 = add(get(q2_105480, NM(8), SITE(159213)), Value(0.75)); (num(t249448) - num(element(get(self, NM(287), SITE(159214)), 1.0))); })), Value(({ Value t249450 = ({ Value t249449 = get(q2_105480, NM(522), SITE(159215)); add(t249449, Value((std::cos(num(get(q2_105480, NM(60), SITE(159216)))) * z_105481))); }); (num(t249450) - num(element(get(self, NM(287), SITE(159217)), 2.0))); })), Value(on14_105477)}), Value((({ const double t249451 = n3_105479; n3_105479 = (t249451 + 1.0); t249451; }) * 4.0))}; invoke(t249444, NM(76), SITE(159218), t249445, uint32_t(2)); }); });
}
}
return at19_105476;
}
// constructor 150240
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t249674[] = {call(G.sheet6_4984, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t249674, uint32_t(1), fresh); });
(void)({ Value t249676 = get(self, NM(103), SITE(159331)); ({ const Value t249675 = Value(function(w17842, "", 0, {}, 2)); set(t249676, NM(1961), t249675, SITE(159332)); t249675; }); });
return self;
}
// function 151185
Value w17921(const Call& c) { (void)c;   const Value x_106137 = c.fn->held_()[0];  const Value t251074 = listOf(c[0]); Value a2_106185 = element(t251074, 0.0); Value b_106186 = element(t251074, 1.0); Value i_106187 = c[1]; 
return (truthy(i_106187) ? ({ const Value t251075 = x_106137; ({ const Value t251076[] = {a2_106185, b_106186}; invoke(t251075, NM(276), SITE(160632), t251076, uint32_t(2)); }); }) : ({ const Value t251077 = x_106137; ({ const Value t251078[] = {a2_106185, b_106186}; invoke(t251077, NM(326), SITE(160633), t251078, uint32_t(2)); }); }));
}
// helmOff 151914
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value o_106437 = c[0]; Value u_106438 = c[1]; Value d_106439 = c[2]; 
Value s2_106440 = ({ const Value t251512[] = {Value(((num(u_106438) / num(d_106439)) * 2.0))}; call(G.ease10_5039, undefined, t251512, uint32_t(1)); }); Value e_106441 = ({ const Value t251513[] = {Value((((num(u_106438) / num(d_106439)) * 2.0) - 1.0))}; call(G.ease10_5039, undefined, t251513, uint32_t(1)); });
(void)({ const Value t251514[] = {o_106437, Value(G.STAND2_5056), Value((4.0 * (1.0 - num(e_106441)))), Value(({ double t251515 = (12.0 * num(s2_106440)); (t251515 * (1.0 - num(e_106441))); })), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251514, uint32_t(6)); });
{ double h4_106442 = 9.0;
for (; (h4_106442 < 13.0); (void)(h4_106442 = (h4_106442 + 2.0))) {
{
(void)({ double t251519 = h4_106442; ({ const Value t251518 = ({ const Value t251517[] = {element(o_106437, h4_106442), Value(0.24), e_106441}; call(G.mix12_5038, undefined, t251517, uint32_t(3)); }); put(o_106437, Value(t251519), t251518); t251518; }); });
(void)({ double t251523 = (h4_106442 + 1.0); ({ const Value t251522 = ({ const Value t251520[] = {({ Value t251521 = element(o_106437, (h4_106442 + 1.0)); add(t251521, Value((0.08 * num(s2_106440)))); }), Value((-0.3)), e_106441}; call(G.mix12_5038, undefined, t251520, uint32_t(3)); }); put(o_106437, Value(t251523), t251522); t251522; }); });
}
} }
return undefined;
}
// camera 153242
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106923 = c[0]; Value dt_106924 = c[1]; 
Value c2_106925 = get(self, NM(1464), SITE(162368)); Value g_106926 = get(self, NM(3464), SITE(162369)); Value k_106927 = get(self, NM(83), SITE(162370)); bool big4_106928 = (equal(k_106927, TX(770)) || equal(k_106927, TX(529))); bool small11_106929 = (equal(k_106927, TX(776)) || equal(k_106927, TX(4198))); Value d_106930 = get(self, NM(482), SITE(162371)); Value v_106931 = get(self, NM(296), SITE(162372)); Value ph_106932 = ({ const Value t253395 = get(t_106923, NM(1913), SITE(162373)); truthy(t253395) ? t253395 : Value(0.0); }); double m3_106933 = (truthy(({ const Value t253397 = get(self, NM(1785), SITE(162377)); !truthy(t253397) ? t253397 : Value(!truthy(get(get(self, NM(1785), SITE(162378)), NM(862), SITE(162379)))); })) ? ({ Value t253396 = get(get(self, NM(1785), SITE(162374)), NM(7), SITE(162375)); (num(t253396) - num(get(self, NM(166), SITE(162376)))); }) : 0.0);
Value zoom_106934 = Value(1.0); Value off3_106935 = Value(0.0); Value at19_106936 = Value(0.36); double fast_106937 = 2.6;
if (less(get(self, NM(677), SITE(162380)), Value(1.0), 1)) {
{
if (truthy(({ const Value t253399 = ({ const Value t253398 = get(self, NM(101), SITE(162381)); !truthy(t253398) ? t253398 : Value(less(ph_106932, Value(2.0), 0)); }); !truthy(t253399) ? t253399 : Value(less(get(self, NM(166), SITE(162382)), Value(3.0), 0)); }))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.0 : (small11_106929 ? 1.8 : 1.35))));
(void)(at19_106936 = Value(0.6));
}
} else {
if ((equal(ph_106932, Value(2.0)) && less(get(self, NM(166), SITE(162383)), Value(14.0), 0))) {
{
Value f4_106939 = ({ const Value t253400[] = {Value((num(get(self, NM(166), SITE(162384))) / 14.0))}; call(G.clamp21_5037, undefined, t253400, uint32_t(1)); });
(void)(zoom_106934 = ({ const Value t253401[] = {Value((small11_106929 ? 1.8 : 1.35)), Value(1.0), f4_106939}; call(G.mix12_5038, undefined, t253401, uint32_t(3)); }));
(void)(at19_106936 = ({ const Value t253402[] = {Value(0.5), Value(0.36), f4_106939}; call(G.mix12_5038, undefined, t253402, uint32_t(3)); }));
(void)(fast_106937 = 4.0);
}
} else {
if (truthy(({ const Value t253404 = ({ const Value t253403 = get(self, NM(1930), SITE(162385)); !truthy(t253403) ? t253403 : Value(!truthy(get(get(self, NM(1930), SITE(162386)), NM(2053), SITE(162387)))); }); !truthy(t253404) ? t253404 : Value(less(v_106931, Value(3.0), 1)); }))) {
(void)(at19_106936 = Value(0.52));
} else {
if (truthy(({ const Value t253406 = get(self, NM(2210), SITE(162388)); !truthy(t253406) ? t253406 : ({ const double t253405 = m3_106933; truthy(t253405) ? Value(t253405) : Value(less(get(get(self, NM(2210), SITE(162389)), NM(174), SITE(162390)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.4 : 1.75)));
(void)(at19_106936 = Value(0.56));
(void)(off3_106935 = (truthy(m3_106933) ? ({ const Value t253407[] = {({ const Value t253408[] = {Value((num(d_106930) - 1.2)), Value(m3_106933), Value(0.55)}; call(G.mix12_5038, undefined, t253408, uint32_t(3)); }), Value((num(d_106930) - 14.0)), d_106930}; call(G.clamp21_5037, undefined, t253407, uint32_t(3)); }) : Value((num(d_106930) - 0.6))));
(void)(fast_106937 = (less(get(get(self, NM(2210), SITE(162391)), NM(174), SITE(162392)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106933 < (num(d_106930) - 14.0))) {
(void)(zoom_106934 = Value(1.0));
}
if ((equal(k_106927, TX(776)) && less(get(get(self, NM(2210), SITE(162393)), NM(174), SITE(162394)), Value(4.0), 0))) {
(void)(off3_106935 = Value((num(d_106930) - 0.3)));
}
}
} else {
if (truthy(m3_106933)) {
{
(void)(zoom_106934 = Value(((m3_106933 < (-14.0)) ? 1.0 : (big4_106928 ? 1.4 : 1.75))));
(void)(off3_106935 = ({ const Value t253409[] = {({ const Value t253410[] = {Value((({ Value t253411 = get(g_106926, NM(394), SITE(162395)); (num(t253411) - num(get(g_106926, NM(166), SITE(162396)))); }) / 2.0)), Value(m3_106933), Value(0.55)}; call(G.mix12_5038, undefined, t253410, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp21_5037, undefined, t253409, uint32_t(3)); }));
(void)(at19_106936 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(162397)))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.4 : 1.7)));
(void)(off3_106935 = Value((({ Value t253412 = get(g_106926, NM(394), SITE(162398)); (num(t253412) - num(get(g_106926, NM(166), SITE(162399)))); }) / 2.0)));
(void)(at19_106936 = Value(0.5));
}
} else {
if (truthy(({ const Value t253413 = get(self, NM(2270), SITE(162400)); !truthy(t253413) ? t253413 : Value(less(get(get(self, NM(2270), SITE(162401)), NM(174), SITE(162402)), Value(40.0), 0)); }))) {
{
(void)(zoom_106934 = Value(1.0));
(void)(off3_106935 = ({ double t253415 = ({ Value t253414 = get(g_106926, NM(394), SITE(162403)); (num(t253414) - num(get(g_106926, NM(166), SITE(162404)))); }); add(Value(t253415), get(get(self, NM(2270), SITE(162405)), NM(1580), SITE(162406))); }));
(void)(at19_106936 = Value(0.5));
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
double f3_106938 = (1.0 - std::exp(({ double t253416 = (-num(dt_106924)); (t253416 * fast_106937); })));
(void)({ const Value t253418 = ({ const Value t253417[] = {get(c2_106925, NM(1461), SITE(162407)), zoom_106934, Value(f3_106938)}; call(G.mix12_5038, undefined, t253417, uint32_t(3)); }); set(c2_106925, NM(1461), t253418, SITE(162408)); t253418; });
(void)({ const Value t253420 = ({ const Value t253419[] = {get(c2_106925, NM(81), SITE(162409)), at19_106936, Value(f3_106938)}; call(G.mix12_5038, undefined, t253419, uint32_t(3)); }); set(c2_106925, NM(81), t253420, SITE(162410)); t253420; });
(void)({ const Value t253422 = ({ const Value t253421[] = {get(c2_106925, NM(442), SITE(162411)), off3_106935, Value(f3_106938)}; call(G.mix12_5038, undefined, t253421, uint32_t(3)); }); set(c2_106925, NM(442), t253422, SITE(162412)); t253422; });
(void)({ const Value t253424 = ({ Value t253423 = get(self, NM(166), SITE(162413)); add(t253423, get(c2_106925, NM(442), SITE(162414))); }); set(c2_106925, NM(3758), t253424, SITE(162415)); t253424; });
(void)({ const double t253425 = Jmax(num(add(get(g_106926, NM(227), SITE(162416)), Value(0.5))), 2.2); set(c2_106925, NM(226), Value(t253425), SITE(162417)); t253425; });
return undefined;
}
// wall 153358
Value w18071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106976 = c[0]; Value v_106977 = c[1]; Value p_106978 = c[2]; 
Value k_106979 = get(v_106977, NM(152), SITE(162489)); Value y_106980 = get(v_106977, NM(8), SITE(162490)); Value c2_106981 = get(self, NM(2210), SITE(162491)); bool soft9_106982 = (equal(get(self, NM(83), SITE(162492)), TX(776)) || equal(get(self, NM(83), SITE(162493)), TX(4198))); Value push_106983 = (truthy(c2_106981) ? get(c2_106981, NM(127), SITE(162494)) : Value(0.0)); double deep4_106984 = (soft9_106982 ? 2.6 : 3.7); double most2_106985 = (soft9_106982 ? 0.9 : 0.55); double squeeze2_106986 = Jmin(num(push_106983), (deep4_106984 * most2_106985)); double slide4_106987 = (num(push_106983) - squeeze2_106986); Value X0_106988 = add(p_106978, Value((num(push_106983) * num(k_106979)))); Value X1_106989 = add(p_106978, Value(((deep4_106984 + slide4_106987) * num(k_106979)))); Value Tn_106990 = ({ const Value t253505 = get(self, NM(372), SITE(162495)); truthy(t253505) ? t253505 : Value(function(w18072, "", 1, {}, 2)); });
(void)({ const double t253506 = 1.0; set(x_106976, NM(290), Value(t253506), SITE(162496)); t253506; });
(void)({ const Value t253507 = x_106976; invoke(t253507, NM(35), SITE(162497), nullptr, uint32_t(0)); });
if (soft9_106982) {
{
double h4_106992 = (1.25 * num(k_106979)); double after_106993 = (truthy(c2_106981) ? ({ Value t253508 = get(c2_106981, NM(174), SITE(162498)); (num(t253508) - num(get(c2_106981, NM(807), SITE(162499)))); }) : 0.0); double dent_106994 = (truthy(c2_106981) ? ((num(add(push_106983, Value((0.25 * num(({ const Value t253509[] = {Value((num(get(c2_106981, NM(296), SITE(162500))) / 15.0))}; call(G.clamp21_5037, undefined, t253509, uint32_t(1)); })))))) * num(k_106979)) * ((after_106993 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106993) * 2.2))))) : 0.0); double wob_106995 = (truthy(c2_106981) ? ((({ double t253510 = std::sin((num(get(c2_106981, NM(174), SITE(162501))) * 21.0)); (t253510 * std::exp(((-num(get(c2_106981, NM(174), SITE(162502)))) * 2.4))); }) * 0.07) * num(k_106979)) : 0.0);
(void)({ const Value t253512 = ({ const Value t253511[] = {TX(4219)}; call(Tn_106990, undefined, t253511, uint32_t(1)); }); set(x_106976, NM(27), t253512, SITE(162503)); t253512; });
(void)({ const Value t253514 = ({ const Value t253513 = get(self, NM(2783), SITE(162504)); truthy(t253513) ? t253513 : G.EDGE6_5075; }); set(x_106976, NM(289), t253514, SITE(162505)); t253514; });
(void)({ const double t253515 = 1.2; set(x_106976, NM(290), Value(t253515), SITE(162506)); t253515; });
(void)({ const Value t253516 = x_106976; invoke(t253516, NM(119), SITE(162507), nullptr, uint32_t(0)); });
(void)({ const Value t253517 = x_106976; ({ const Value t253518[] = {p_106978, y_106980}; invoke(t253517, NM(326), SITE(162508), t253518, uint32_t(2)); }); });
(void)({ const Value t253519 = x_106976; ({ const Value t253520[] = {Value(({ Value t253521 = add(p_106978, Value((dent_106994 * 0.7))); (num(t253521) - (0.1 * num(k_106979))); })), Value((num(y_106980) - (h4_106992 * 0.25))), add(p_106978, Value(dent_106994)), Value((num(y_106980) - (h4_106992 * 0.4))), add(p_106978, Value((dent_106994 * 0.85))), Value((num(y_106980) - (h4_106992 * 0.62)))}; invoke(t253519, NM(338), SITE(162509), t253520, uint32_t(6)); }); });
(void)({ const Value t253522 = x_106976; ({ const Value t253523[] = {add(p_106978, Value((dent_106994 * 0.2))), Value(((num(y_106980) - (h4_106992 * 1.04)) - wob_106995)), add(add(p_106978, Value((0.3 * num(k_106979)))), Value((dent_106994 * 0.1))), Value(((num(y_106980) - h4_106992) - wob_106995))}; invoke(t253522, NM(327), SITE(162510), t253523, uint32_t(4)); }); });
(void)({ const Value t253524 = x_106976; ({ const Value t253525[] = {add(p_106978, Value((deep4_106984 * num(k_106979)))), Value(((num(y_106980) - h4_106992) + wob_106995))}; invoke(t253524, NM(276), SITE(162511), t253525, uint32_t(2)); }); });
(void)({ const Value t253526 = x_106976; ({ const Value t253527[] = {add(p_106978, Value((deep4_106984 * num(k_106979)))), y_106980}; invoke(t253526, NM(276), SITE(162512), t253527, uint32_t(2)); }); });
(void)({ const Value t253528 = x_106976; invoke(t253528, NM(277), SITE(162513), nullptr, uint32_t(0)); });
(void)({ const Value t253529 = x_106976; invoke(t253529, NM(204), SITE(162514), nullptr, uint32_t(0)); });
(void)({ const Value t253530 = x_106976; invoke(t253530, NM(291), SITE(162515), nullptr, uint32_t(0)); });
(void)({ const double t253531 = 0.45; set(x_106976, NM(30), Value(t253531), SITE(162516)); t253531; });
(void)({ const Value t253532 = x_106976; invoke(t253532, NM(119), SITE(162517), nullptr, uint32_t(0)); });
{ double n3_106996 = 1.0;
for (; (n3_106996 < 4.0); (n3_106996 = (n3_106996 + 1.0))) {
{
Value q2_106997 = ({ Value t253535 = add(p_106978, Value((({ double t253534 = (deep4_106984 * num(k_106979)); (t253534 * n3_106996); }) / 4.0))); add(t253535, Value((dent_106994 * (1.0 - (n3_106996 / 4.0))))); });
(void)({ const Value t253536 = x_106976; ({ const Value t253537[] = {q2_106997, y_106980}; invoke(t253536, NM(326), SITE(162518), t253537, uint32_t(2)); }); });
(void)({ const Value t253538 = x_106976; ({ const Value t253539[] = {add(add(q2_106997, Value((0.05 * num(k_106979)))), Value(wob_106995)), Value((num(y_106980) - (h4_106992 * 0.5))), q2_106997, Value(((num(y_106980) - h4_106992) + (wob_106995 * 0.5)))}; invoke(t253538, NM(327), SITE(162519), t253539, uint32_t(4)); }); });
}
} }
(void)({ const Value t253540 = x_106976; invoke(t253540, NM(291), SITE(162520), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106998 = 6.0; double cw_106999 = ((num(X1_106989) - num(X0_106988)) / rows6_106998); double th2_107000 = (0.205 * num(k_106979)); double bulge_107001 = (1.0 + ((0.25 * squeeze2_106986) / (deep4_106984 * most2_106985))); Value ink2_107002 = ({ const Value t253541 = get(self, NM(2783), SITE(162521)); truthy(t253541) ? t253541 : G.EDGE6_5075; }); Value PAINT5_107003 = listed({({ const Value t253542[] = {TX(14049)}; call(Tn_106990, undefined, t253542, uint32_t(1)); }), ({ const Value t253543[] = {TX(4219)}; call(Tn_106990, undefined, t253543, uint32_t(1)); })}); Value BLACK23_107004 = listed({({ const Value t253544[] = {TX(395)}; call(Tn_106990, undefined, t253544, uint32_t(1)); }), ({ const Value t253545[] = {TX(2778)}; call(Tn_106990, undefined, t253545, uint32_t(1)); }), ({ const Value t253546[] = {TX(6360)}; call(Tn_106990, undefined, t253546, uint32_t(1)); })});

(void)({ const Value t253547 = ink2_107002; set(x_106976, NM(289), t253547, SITE(162522)); t253547; });
(void)({ const double t253548 = (less(k_106979, Value(17.0), 1) ? 0.9 : 0.6); set(x_106976, NM(290), Value(t253548), SITE(162523)); t253548; });
{ double r4_107010 = 0.0;
for (; (r4_107010 < rows6_106998); (r4_107010 = (r4_107010 + 1.0))) {
{ double n3_107011 = 0.0;
for (; (n3_107011 < 5.0); (n3_107011 = (n3_107011 + 1.0))) {
{
if (truthy(({ double t253551 = r4_107010; f18073(t253551, n3_107011, c2_106981); }))) {
continue;
}
double s2_107012 = (truthy(c2_106981) ? (((std::sin(({ double t253552 = (r4_107010 * 2.1); (t253552 + (n3_107011 * 1.7)); })) * 0.05) * squeeze2_106986) * num(k_106979)) : 0.0); Value a2_107013 = add(add(add(X0_106988, Value((r4_107010 * cw_106999))), Value(s2_107012)), Value(0.5)); double b_107014 = (num(y_106980) - (((n3_107011 + 1.0) * th2_107000) * bulge_107001)); double w_107015 = Jmax(2.0, (cw_106999 - 1.0)); double h4_107016 = Jmax(1.0, (th2_107000 * bulge_107001));
if ((less(a2_107013, get(v_106977, NM(4), SITE(162524)), 1) || less(add(a2_107013, Value(w_107015)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t253554 = (truthy(r4_107010) ? element(BLACK23_107004, Jmod(({ double t253553 = (r4_107010 * 5.0); (t253553 + (n3_107011 * 7.0)); }), 3.0)) : element(PAINT5_107003, double(i32(n3_107011) & i32(1.0)))); set(x_106976, NM(27), t253554, SITE(162525)); t253554; });
(void)({ const Value t253555 = x_106976; invoke(t253555, NM(119), SITE(162526), nullptr, uint32_t(0)); });
if (less(k_106979, Value(12.0), 1)) {
(void)({ const Value t253556 = x_106976; ({ const Value t253557[] = {a2_107013, Value((b_107014 + 0.4)), Value(w_107015), Value((h4_107016 - 0.6)), Value((h4_107016 * 0.42))}; invoke(t253556, NM(1634), SITE(162527), t253557, uint32_t(5)); }); });
} else {
(void)({ const Value t253558 = x_106976; ({ const Value t253559[] = {a2_107013, Value(b_107014), Value(w_107015), Value((h4_107016 - 0.5))}; invoke(t253558, NM(120), SITE(162528), t253559, uint32_t(4)); }); });
}
(void)({ const Value t253560 = x_106976; invoke(t253560, NM(204), SITE(162529), nullptr, uint32_t(0)); });
(void)({ const Value t253561 = x_106976; invoke(t253561, NM(291), SITE(162530), nullptr, uint32_t(0)); });
if (less(k_106979, Value(17.0), 1)) {
{
(void)({ const Value t253562 = (truthy(r4_107010) ? TX(14050) : TX(14051)); set(x_106976, NM(27), t253562, SITE(162531)); t253562; });
(void)({ const Value t253563 = x_106976; ({ const Value t253564[] = {add(a2_107013, Value((h4_107016 * 0.4))), Value((b_107014 + (h4_107016 * 0.18))), Value((w_107015 - (h4_107016 * 0.8))), Value(Jmax(0.7, (h4_107016 * 0.12)))}; invoke(t253563, NM(46), SITE(162532), t253564, uint32_t(4)); }); });
(void)({ const Value t253565 = (truthy(r4_107010) ? TX(12073) : TX(4440)); set(x_106976, NM(289), t253565, SITE(162533)); t253565; });
(void)({ const Value t253566 = x_106976; invoke(t253566, NM(119), SITE(162534), nullptr, uint32_t(0)); });
{ double q2_107017 = 1.0;
for (; (q2_107017 < 7.0); (q2_107017 = (q2_107017 + 1.0))) {
{
Value u_107018 = add(a2_107013, Value(((w_107015 * q2_107017) / 7.0)));
(void)({ const Value t253568 = x_106976; ({ const Value t253569[] = {u_107018, Value((b_107014 + (h4_107016 * 0.3)))}; invoke(t253568, NM(326), SITE(162535), t253569, uint32_t(2)); }); });
(void)({ const Value t253570 = x_106976; ({ const Value t253571[] = {add(u_107018, Value((((truthy(double(i32(q2_107017) & i32(1.0))) ? 1.0 : (-1.0)) * h4_107016) * 0.12))), Value((b_107014 + (h4_107016 * 0.72)))}; invoke(t253570, NM(276), SITE(162536), t253571, uint32_t(2)); }); });
}
} }
(void)({ const Value t253572 = x_106976; invoke(t253572, NM(291), SITE(162537), nullptr, uint32_t(0)); });
(void)({ const Value t253573 = ink2_107002; set(x_106976, NM(289), t253573, SITE(162538)); t253573; });
}
}
}
} }
} }
double bend4_107006 = (truthy(c2_106981) ? (num(({ const Value t253574[] = {({ Value t253575 = get(c2_106981, NM(1991), SITE(162539)); add(t253575, Value((num(push_106983) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp21_5037, undefined, t253574, uint32_t(3)); })) * num(k_106979)) : 0.0);
(void)({ const Value t253577 = ({ const Value t253576 = TX(225); set(x_106976, NM(325), t253576, SITE(162540)); t253576; }); set(x_106976, NM(303), t253577, SITE(162541)); t253577; });
for (Walk t253578(listed({listed({ink2_107002, Value(Jmax(3.0, (0.085 * num(k_106979))))}), listed({({ const Value t253580[] = {TX(4203)}; call(Tn_106990, undefined, t253580, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106979))))})})); t253578.next();) { const Value t253579 = listOf(t253578.now()); Value col_107020 = element(t253579, 0.0); Value lw_107021 = element(t253579, 1.0);
{
(void)({ const Value t253581 = col_107020; set(x_106976, NM(289), t253581, SITE(162542)); t253581; });
(void)({ const Value t253582 = lw_107021; set(x_106976, NM(290), t253582, SITE(162543)); t253582; });
(void)({ const Value t253583 = x_106976; invoke(t253583, NM(119), SITE(162544), nullptr, uint32_t(0)); });
(void)({ const Value t253584 = x_106976; ({ const Value t253585[] = {Value((num(X0_106988) - (0.01 * num(k_106979)))), y_106980}; invoke(t253584, NM(326), SITE(162545), t253585, uint32_t(2)); }); });
(void)({ const Value t253586 = x_106976; ({ const Value t253587[] = {Value(f18074(4.0, X0_106988, k_106979, bend4_107006)), Value((num(y_106980) - (1.12 * num(k_106979))))}; invoke(t253586, NM(276), SITE(162546), t253587, uint32_t(2)); }); });
(void)({ const Value t253588 = x_106976; invoke(t253588, NM(291), SITE(162547), nullptr, uint32_t(0)); });
}
}
for (Walk t253589(listed({listed({ink2_107002, Value(Jmax(3.0, (0.075 * num(k_106979))))}), listed({({ const Value t253591[] = {TX(14052)}; call(Tn_106990, undefined, t253591, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106979))))})})); t253589.next();) { const Value t253590 = listOf(t253589.now()); Value col_107022 = element(t253590, 0.0); Value lw_107023 = element(t253590, 1.0);
{
(void)({ const Value t253592 = col_107022; set(x_106976, NM(289), t253592, SITE(162548)); t253592; });
(void)({ const Value t253593 = lw_107023; set(x_106976, NM(290), t253593, SITE(162549)); t253593; });
(void)({ const Value t253594 = x_106976; invoke(t253594, NM(119), SITE(162550), nullptr, uint32_t(0)); });
{ double i_107024 = 0.0;
for (; (i_107024 < 6.0); (void)(i_107024 = (i_107024 + 2.0))) {
{
double q2_107025 = ({ double t253596 = f18074(i_107024, X0_106988, k_106979, bend4_107006); (t253596 - (0.04 * num(k_106979))); }); double b_107026 = (num(y_106980) - (num(({ Value t253597 = G.RAILS_5102; element(t253597, i_107024); })) * num(k_106979))); double s2_107027 = (0.145 * num(k_106979));
(void)({ const Value t253598 = x_106976; ({ const Value t253599[] = {Value(q2_107025), Value((b_107026 + s2_107027))}; invoke(t253598, NM(326), SITE(162551), t253599, uint32_t(2)); }); });
(void)({ const Value t253600 = x_106976; ({ const Value t253601[] = {Value((q2_107025 - (0.075 * num(k_106979)))), Value((b_107026 + (s2_107027 * 0.55)))}; invoke(t253600, NM(276), SITE(162552), t253601, uint32_t(2)); }); });
(void)({ const Value t253602 = x_106976; ({ const Value t253603[] = {Value(q2_107025), Value(b_107026)}; invoke(t253602, NM(276), SITE(162553), t253603, uint32_t(2)); }); });
(void)({ const Value t253604 = x_106976; ({ const Value t253605[] = {Value((q2_107025 - (0.075 * num(k_106979)))), Value((b_107026 - (s2_107027 * 0.55)))}; invoke(t253604, NM(276), SITE(162554), t253605, uint32_t(2)); }); });
(void)({ const Value t253606 = x_106976; ({ const Value t253607[] = {Value(q2_107025), Value((b_107026 - s2_107027))}; invoke(t253606, NM(276), SITE(162555), t253607, uint32_t(2)); }); });
}
} }
(void)({ const Value t253608 = x_106976; invoke(t253608, NM(291), SITE(162556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253609 = TX(241); set(x_106976, NM(325), t253609, SITE(162557)); t253609; });
(void)({ const Value t253610 = ink2_107002; set(x_106976, NM(289), t253610, SITE(162558)); t253610; });
(void)({ const double t253611 = 1.1; set(x_106976, NM(290), Value(t253611), SITE(162559)); t253611; });
(void)({ const Value t253613 = ({ const Value t253612[] = {TX(435)}; call(Tn_106990, undefined, t253612, uint32_t(1)); }); set(x_106976, NM(27), t253613, SITE(162560)); t253613; });
(void)({ const Value t253614 = x_106976; invoke(t253614, NM(119), SITE(162561), nullptr, uint32_t(0)); });
(void)({ const Value t253615 = x_106976; ({ const Value t253616[] = {X1_106989, y_106980}; invoke(t253615, NM(326), SITE(162562), t253616, uint32_t(2)); }); });
(void)({ const Value t253617 = x_106976; ({ const Value t253618[] = {add(X1_106989, Value((0.08 * num(k_106979)))), Value((num(y_106980) - (1.05 * num(k_106979))))}; invoke(t253617, NM(276), SITE(162563), t253618, uint32_t(2)); }); });
(void)({ const Value t253619 = x_106976; ({ const Value t253620[] = {add(X1_106989, Value((0.52 * num(k_106979)))), Value((num(y_106980) - (1.05 * num(k_106979))))}; invoke(t253619, NM(276), SITE(162564), t253620, uint32_t(2)); }); });
(void)({ const Value t253621 = x_106976; ({ const Value t253622[] = {add(X1_106989, Value((0.6 * num(k_106979)))), y_106980}; invoke(t253621, NM(276), SITE(162565), t253622, uint32_t(2)); }); });
(void)({ const Value t253623 = x_106976; invoke(t253623, NM(277), SITE(162566), nullptr, uint32_t(0)); });
(void)({ const Value t253624 = x_106976; invoke(t253624, NM(204), SITE(162567), nullptr, uint32_t(0)); });
(void)({ const Value t253625 = x_106976; invoke(t253625, NM(291), SITE(162568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253626 = x_106976; invoke(t253626, NM(40), SITE(162569), nullptr, uint32_t(0)); });
return undefined;
}
// may 159833
Value w18621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109635 = c[0]; Value t261666 = c[1]; if (t261666.undef()) t261666 = Value(0.0); Value pri_109636 = t261666; 
Value k_109637 = element(G.KIND14_5351, g_109635);
return ({ const Value t261672 = ({ const Value t261669 = ({ const Value t261667 = k_109637; !truthy(t261667) ? t261667 : element(get(self, NM(1633), SITE(170455)), g_109635); }); !truthy(t261669) ? t261669 : Value(({ Value t261668 = get(self, NM(110), SITE(170456)); less(t261668, element(k_109637, 2.0), 3); })); }); !truthy(t261672) ? t261672 : Value((less(pri_109636, Value(1.0), 1) || ({ Value t261671 = get(self, NM(174), SITE(170457)); less(t261671, ({ const Value t261670 = element(get(self, NM(698), SITE(170458)), g_109635); !t261670.none() ? t261670 : Value((-1.0)); }), 3); }))); });
}
// function 160223
Value w18685(const Call& c) { (void)c;     Value e_109826 = c[0]; 
return Value(({ double t262367 = ({ double t262366 = ({ Value t262363 = ({ const Value t262359 = e_109826; ({ const Value t262360[] = {TX(2057)}; invoke(t262359, NM(81), SITE(171152), t262360, uint32_t(1)); }); }); (num(t262363) * num(({ const Value t262361 = e_109826; ({ const Value t262362[] = {Value((-1.0)), Value(4.0)}; invoke(t262361, NM(624), SITE(171153), t262362, uint32_t(2)); }); }))); }); (t262366 * (0.15 + (0.6 * num(({ const Value t262364 = e_109826; ({ const Value t262365[] = {Value(25.0), Value(150.0)}; invoke(t262364, NM(652), SITE(171154), t262365, uint32_t(2)); }); }))))); }); (t262367 * double(less(get(e_109826, NM(140), SITE(171155)), Value(1900.0), 0))); }));
}
// function 160247
Value w18709(const Call& c) { (void)c;     Value e_109850 = c[0]; 
return Value((({ double t262581 = ({ double t262578 = ({ bool t262577 = (less(get(e_109850, NM(140), SITE(171258)), Value(1400.0), 1) && less(get(e_109850, NM(140), SITE(171259)), Value(2350.0), 0)); (double(t262577) * num(({ const Value t262575 = e_109850; ({ const Value t262576[] = {TX(14450)}; invoke(t262575, NM(81), SITE(171260), t262576, uint32_t(1)); }); }))); }); (t262578 * num(get(e_109850, NM(4086), SITE(171261)))); }); (t262581 * num(({ const Value t262579 = e_109850; ({ const Value t262580[] = {Value(85.0), Value(150.0)}; invoke(t262579, NM(652), SITE(171262), t262580, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160304
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109903 = c[0]; 
return Value((({ Value t262940 = ({ const Value t262939[] = {e_109903, TX(13074), TX(594), TX(14463)}; call(G.at16_5367, undefined, t262939, uint32_t(4)); }); (num(t262940) * num(get(e_109903, NM(549), SITE(171431)))); }) * 0.4));
}
// function 160429
Value w18878(const Call& c) { Globals& G = *now_; (void)c;     Value e_110022 = c[0]; 
return ({ const Value t263731[] = {get(e_110022, NM(608), SITE(171809)), Value(2.0), Value(6.0)}; call(G.up3_5365, undefined, t263731, uint32_t(3)); });
}
// up4 160468
Value w18901(const Call& c) { Globals& G = *now_; (void)c;     Value x_110047 = c[0]; Value a2_110048 = c[1]; Value b_110049 = c[2]; 
Value t_110050 = ({ const Value t263766[] = {Value(({ double t263767 = (num(x_110047) - num(a2_110048)); (t263767 / (num(b_110049) - num(a2_110048))); }))}; call(G.lim4_5386, undefined, t263766, uint32_t(1)); });
return Value(({ double t263768 = (num(t_110050) * num(t_110050)); (t263768 * (3.0 - (2.0 * num(t_110050)))); }));
}
// function 160513
Value w18905(const Call& c) { (void)c;     Value e_110054 = c[0]; 
return Value((({ double t263802 = ({ Value t263799 = ({ const Value t263795 = e_110054; ({ const Value t263796[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263795, NM(81), SITE(171827), t263796, uint32_t(4)); }); }); (num(t263799) * num(({ const Value t263797 = e_110054; ({ const Value t263798[] = {Value((-3.0)), Value(2.0)}; invoke(t263797, NM(624), SITE(171828), t263798, uint32_t(2)); }); }))); }); (t263802 * num(({ const Value t263800 = e_110054; ({ const Value t263801[] = {Value(55.0), Value(250.0)}; invoke(t263800, NM(652), SITE(171829), t263801, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160559
Value w18950(const Call& c) { (void)c;     Value e_110099 = c[0]; 
return Value(({ Value t264148 = ({ Value t264145 = ({ Value t264144 = get(e_110099, NM(549), SITE(172009)); add(t264144, Value((0.7 * num(get(e_110099, NM(426), SITE(172010)))))); }); add(t264145, Value((0.5 * num(get(e_110099, NM(4086), SITE(172011)))))); }); (num(t264148) * (truthy(({ const Value t264146 = e_110099; ({ const Value t264147[] = {TX(486)}; invoke(t264146, NM(81), SITE(172012), t264147, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 160567
Value w18956(const Call& c) { (void)c;     Value e_110105 = c[0]; 
return Value(({ double t264189 = ({ Value t264186 = ({ const Value t264182 = e_110105; ({ const Value t264183[] = {TX(24), TX(13078), TX(179)}; invoke(t264182, NM(81), SITE(172031), t264183, uint32_t(3)); }); }); (num(t264186) * (truthy(({ const Value t264184 = e_110105; ({ const Value t264185[] = {TX(1952)}; invoke(t264184, NM(81), SITE(172032), t264185, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264189 * num(({ Value t264188 = ({ Value t264187 = get(e_110105, NM(4086), SITE(172033)); add(t264187, Value((num(get(e_110105, NM(426), SITE(172034))) * 1.4))); }); add(t264188, Value((0.3 * num(get(e_110105, NM(502), SITE(172035)))))); }))); }));
}
// function 160636
Value w19021(const Call& c) { Globals& G = *now_; (void)c;     Value e_110170 = c[0]; 
return Value(({ double t264627 = ({ double t264625 = ({ double t264622 = ({ Value t264620 = ({ const Value t264616 = e_110170; ({ const Value t264617[] = {Value(196.0), Value(280.0)}; invoke(t264616, NM(652), SITE(172277), t264617, uint32_t(2)); }); }); (num(t264620) * (0.5 + (0.5 * num(({ const Value t264618 = e_110170; ({ const Value t264619[] = {Value(51.0)}; invoke(t264618, NM(96), SITE(172278), t264619, uint32_t(1)); }); }))))); }); (t264622 * num(({ Value t264621 = get(e_110170, NM(426), SITE(172279)); add(t264621, get(e_110170, NM(549), SITE(172280))); }))); }); (t264625 * num(({ const Value t264623 = e_110170; ({ const Value t264624[] = {TX(265), TX(179), TX(14445), TX(14449), TX(486)}; invoke(t264623, NM(81), SITE(172281), t264624, uint32_t(5)); }); }))); }); (t264627 * num(({ const Value t264626[] = {get(e_110170, NM(608), SITE(172282)), Value(9.0), Value(14.0)}; call(G.up4_5387, undefined, t264626, uint32_t(3)); }))); }));
}
// do 161052
Value w19103(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110401 = c.fn->held_()[0]; const Value C7_110383 = c.fn->held_()[1]; const Value L5_110404 = c.fn->held_()[2]; const Value rate_110403 = c.fn->held_()[3];   
return ({ const Value t265601 = get(self, NM(171), SITE(173119)); ({ const Value t265602[] = {made(SHAPE(2598), {k_110401, TX(14431), get(C7_110383, NM(103), SITE(173120)), get(C7_110383, NM(522), SITE(173121)), Value(25.0), Value(({ Value t265606 = ({ const Value t265603 = self; ({ const Value t265604[] = {L5_110404, get(C7_110383, NM(103), SITE(173122)), get(C7_110383, NM(522), SITE(173123)), Value(25.0)}; invoke(t265603, NM(4110), SITE(173124), t265604, uint32_t(4)); }); }); (num(t265606) - (0.8 * num(({ const Value t265605 = self; invoke(t265605, NM(1391), SITE(173125), nullptr, uint32_t(0)); })))); })), rate_110403})}; invoke(t265601, NM(1112), SITE(173126), t265602, uint32_t(1)); }); });
}
// drone 161168
Value w19113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110454 = c[0]; Value k_110455 = c[1]; Value x_110456 = c[2]; Value z_110457 = c[3]; Value L5_110458 = c[4]; Value t265759 = c[5]; if (t265759.undef()) t265759 = Value(1.0); Value on14_110459 = t265759; Value t265760 = c[6]; if (t265760.undef()) t265760 = Value(object()); Value more8_110460 = t265760; 
Value T6_110461 = (equal(k_110455, TX(4092)) ? listed({TX(4092)}) : ({ const Value t265761 = self; ({ const Value t265762[] = {k_110455}; invoke(t265761, NM(4111), SITE(173263), t265762, uint32_t(1)); }); }));
if ((less(on14_110459, Value(0.02), 2) || !truthy(lengthOf(T6_110461, SITE(173264))))) {
return ({ ({ const Value t265763 = get(self, NM(4089), SITE(173265)); ({ const Value t265764[] = {id_110454}; invoke(t265763, NM(115), SITE(173266), t265764, uint32_t(1)); }); }); undefined; });
}
double spl_110462 = ({ Value t265769 = ({ const Value t265765 = get(more8_110460, NM(13), SITE(173267)); !t265765.none() ? t265765 : Value(99.0); }); Jmin(num(t265769), num(add(({ const Value t265766 = self; ({ const Value t265767[] = {L5_110458, x_110456, z_110457, ({ const Value t265768 = get(more8_110460, NM(140), SITE(173268)); truthy(t265768) ? t265768 : Value(6.0); })}; invoke(t265766, NM(4110), SITE(173269), t265767, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_110459))))))); });
if ((spl_110462 < 17.0)) {
return ({ ({ const Value t265770 = get(self, NM(4089), SITE(173270)); ({ const Value t265771[] = {id_110454}; invoke(t265770, NM(115), SITE(173271), t265771, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t265772 = get(self, NM(446), SITE(173272)); ({ const Value t265773[] = {id_110454}; invoke(t265772, NM(307), SITE(173273), t265773, uint32_t(1)); }); });
Value d_110463 = ({ const Value t265774 = get(self, NM(4089), SITE(173274)); ({ const Value t265775[] = {id_110454}; invoke(t265774, NM(75), SITE(173275), t265775, uint32_t(1)); }); });
if (truthy(d_110463)) {
(void)({ const Value t265776 = global(NM(50), SITE(173276)); ({ const Value t265777[] = {d_110463, made(SHAPE(2607), {x_110456, z_110457, Value(spl_110462), ({ const Value t265778 = get(more8_110460, NM(2877), SITE(173277)); truthy(t265778) ? t265778 : Value(0.0); }), ({ const Value t265779 = get(more8_110460, NM(62), SITE(173278)); truthy(t265779) ? t265779 : Value(0.0); })})}; invoke(t265776, NM(55), SITE(173279), t265777, uint32_t(2)); }); });
} else {
(void)({ const Value t265780 = get(self, NM(4089), SITE(173280)); ({ const Value t265781[] = {id_110454, made(SHAPE(2608), {id_110454, element(T6_110461, ({ double t265784 = double(i32(({ Value t265783 = ({ const Value t265782[] = {Value(double(i32(Jround(num(x_110456))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t265782, uint32_t(2)); }); (num(t265783) * num(lengthOf(T6_110461, SITE(173281)))); })) | i32(0.0)); Jmod(t265784, num(lengthOf(T6_110461, SITE(173282)))); })), x_110456, z_110457, ({ const Value t265785 = get(more8_110460, NM(140), SITE(173283)); truthy(t265785) ? t265785 : Value(6.0); }), Value(spl_110462), ({ const Value t265786 = get(more8_110460, NM(2877), SITE(173284)); truthy(t265786) ? t265786 : Value(0.0); }), ({ const Value t265787 = get(more8_110460, NM(62), SITE(173285)); truthy(t265787) ? t265787 : Value(0.0); }), ({ const Value t265788 = get(more8_110460, NM(1723), SITE(173286)); truthy(t265788) ? t265788 : Value(1.0); }), ({ const Value t265789 = get(more8_110460, NM(372), SITE(173287)); truthy(t265789) ? t265789 : Value(0.0); })})}; invoke(t265780, NM(76), SITE(173288), t265781, uint32_t(2)); }); });
}
return undefined;
}
// function 161404
Value w19140(const Call& c) { (void)c;     Value r4_110546 = c[0]; 
return ({ const Value t266113 = r4_110546; invoke(t266113, NM(1337), SITE(173625), nullptr, uint32_t(0)); });
}
// function 161742
Value w19173(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value a2_110694 = c[0]; Value b_110695 = c[1]; 
return Value(({ Value t266708 = element(element(H7_110677, b_110695), 1.0); (num(t266708) - num(element(element(H7_110677, a2_110694), 1.0))); }));
}
// hum 161803
Value w19182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110721 = c[0]; Value t266784 = c[1]; if (t266784.undef()) t266784 = Value((-44.0)); Value dB_110722 = t266784; Value t266785 = c[2]; if (t266785.undef()) t266785 = Value(3600.0); Value top3_110723 = t266785; 
if ((!truthy(get(self, NM(515), SITE(174244))) || !truthy(get(self, NM(2550), SITE(174245))))) {
return null;
}
if (!truthy(get(self, NM(2113), SITE(174246)))) {
{
if (!truthy(get(self, NM(2193), SITE(174247)))) {
(void)({ const Value t266786 = self; ({ const Value t266787[] = {({ const Value t266788 = get(self, NM(104), SITE(174248)); !t266788.none() ? t266788 : TX(49); })}; invoke(t266786, NM(834), SITE(174249), t266787, uint32_t(1)); }); });
}
return null;
}
}
Value l_110724 = ({ const Value t266789 = self; ({ const Value t266790[] = {k_110721}; invoke(t266789, NM(1124), SITE(174250), t266790, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110724, SITE(174251))) || !truthy(({ const Value t266791 = self; invoke(t266791, NM(780), SITE(174252), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110725 = get(self, NM(2220), SITE(174253)); Value b_110726 = Value(object());
(void)({ const Value t266794 = ({ const Value t266792 = self; ({ const Value t266793[] = {element(l_110724, 0.0)}; invoke(t266792, NM(4070), SITE(174254), t266793, uint32_t(1)); }); }); ({ const Value t266795[] = {Value(function(w19183, "", 1, {b_110726, c2_110725, l_110724, top3_110723, dB_110722, self}, 2))}; invoke(t266794, NM(1340), SITE(174255), t266795, uint32_t(1)); }); });
return Value(function(w19185, "", 0, {b_110726, self}, 2));
}
// function 162333
Value w19236(const Call& c) { (void)c;   const Value c2_110931 = c.fn->held_()[0]; Box* r4_110932 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110971 = c[0]; Value n3_110972 = c[1]; 
double y_110973 = 0.0; double a2_110974 = 0.0;
double p_110975 = (34.0 / num(get(c2_110931, NM(4162), SITE(175034))));
{ double i_110976 = 0.0;
for (; less(Value(i_110976), n3_110972, 0); (i_110976 = (i_110976 + 1.0))) {
{
if ((((f19230(r4_110932) * 0.5) + 0.5) < p_110975)) {
(void)(a2_110974 = ({ double t267603 = a2_110974; (t267603 + (0.12 / (0.06 + std::fabs(f19230(r4_110932))))); }));
}
(void)(a2_110974 = ({ double t267604 = a2_110974; (t267604 * (1.0 - (260.0 / num(get(c2_110931, NM(4162), SITE(175035)))))); }));
(void)(y_110973 = ({ double t267605 = f19230(r4_110932); (t267605 * Jmin(a2_110974, 1.6)); }));
(void)({ double t267607 = i_110976; ({ const double t267606 = (0.3 * y_110973); put(x_110971, Value(t267607), Value(t267606)); t267606; }); });
}
} }
return undefined;
}
// function 162510
Value w19253(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_111025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_111023 = c.fn->held_()[1]; const Value m3_111022 = c.fn->held_()[2];  const Value t267829 = c[0]; needObject(t267829); Value k_111031 = get(t267829, NM(152), SITE(175267)); Value style_111032 = get(t267829, NM(22), SITE(175268)); Value line10_111033 = get(t267829, NM(49), SITE(175269)); 
Value q2_111034 = made(SHAPE(2649), {at19_111025->v, k_111031, (truthy(line10_111033) ? get(element(r4_111023, k_111031), NM(103), SITE(175270)) : get(element(m3_111022, k_111031), NM(103), SITE(175271))), (truthy(line10_111033) ? element(G.LINES6_5415, k_111031) : element(element(G.SONGS_5414, style_111032), k_111031)), add(add((truthy(line10_111033) ? TX(14552) : TX(14547)), k_111031), TX(14440)), ({ const Value t267830 = style_111032; !t267830.none() ? t267830 : TX(969); })});
(void)(at19_111025->v = ({ Value t267833 = at19_111025->v; add(t267833, ({ Value t267832 = ({ double t267831 = G.GAP4_5416; add(Value(t267831), get(q2_111034, NM(103), SITE(175272))); }); add(t267832, Value((truthy(line10_111033) ? G.LATE5_5419 : 0.0))); })); }));
return q2_111034;
}
// grade 164473
Value w19484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270691 = (num(({ const Value t270685 = ({ const Value t270683 = global(NM(50), SITE(177646)); ({ const Value t270684[] = {G.GROUNDS_5184}; invoke(t270683, NM(1419), SITE(177647), t270684, uint32_t(1)); }); }); ({ const Value t270686[] = {get(self, NM(611), SITE(177648))}; invoke(t270685, NM(229), SITE(177649), t270686, uint32_t(1)); }); })) * 10000.0); (t270691 + (truthy(get(self, NM(575), SITE(177653))) ? 0.0 : ({ double t270690 = (1.0 + Jround((num(({ const Value t270687 = self; ({ const Value t270688[] = {Value(12.0)}; invoke(t270687, NM(87), SITE(177650), t270688, uint32_t(1)); }); })) * 12.0))); (t270690 + (100.0 * Jround((num(({ const Value t270689 = get(get(self, NM(504), SITE(177651)), NM(505), SITE(177652)); truthy(t270689) ? t270689 : Value(0.0); })) / 3.0)))); }))); }));
}
// put7 164607
Value f19502(Value col_112092, Value f__112093, Value heads2_112083) { 
Value l_112094 = ({ const Value t271153 = heads2_112083; ({ const Value t271154[] = {col_112092}; invoke(t271153, NM(75), SITE(178059), t271154, uint32_t(1)); }); });
if (!truthy(l_112094)) {
(void)({ const Value t271155 = heads2_112083; ({ const Value t271156[] = {col_112092, (l_112094 = Value(array()))}; invoke(t271155, NM(76), SITE(178060), t271156, uint32_t(2)); }); });
}
(void)({ const Value t271157 = l_112094; ({ const Value t271158[] = {f__112093}; invoke(t271157, NM(2), SITE(178061), t271158, uint32_t(1)); }); });
return undefined;
}
// function 164651
Value w19506(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_112063 = c.fn->held_()[0]; const Value I2_112115 = c.fn->held_()[1]; const double w_112114 = num(c.fn->held_()[2]); const Value now5_112080 = c.fn->held_()[3]; const double W1_112116 = num(c.fn->held_()[4]); const double H1_112117 = num(c.fn->held_()[5]);  Value px3_112121 = c[0]; Value py2_112122 = c[1]; Value k__112123 = c[2]; Value die2_112124 = c[3]; 
return ({ const Value t271165 = c2_112063; ({ const Value t271166[] = {I2_112115, Value((num(k__112123) * w_112114)), Value(((f4444(now5_112080, die2_112124, ({ const Value t271167 = get(self, NM(403), SITE(178065)); truthy(t271167) ? t271167 : Value(0.0); })) * 2.0) * w_112114)), Value(w_112114), Value((2.0 * w_112114)), Value((num(px3_112121) - (W1_112116 / 2.0))), Value((num(py2_112122) - H1_112117)), Value(W1_112116), Value(H1_112117)}; invoke(t271165, NM(47), SITE(178066), t271166, uint32_t(9)); }); });
}
// function 164959
Value w19550(const Call& c) { (void)c;   const Value f3_112400 = c.fn->held_()[0];  Value v_112403 = c[0]; Value i_112404 = c[1]; 
return Value(Jmin(250.0, (num(v_112403) * num(element(f3_112400, i_112404)))));
}
// halt 167097
Value w19723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113255 = c[0]; Value v_113256 = c[1]; 
Value T6_113257 = get(self, NM(807), SITE(180717)); Value t_113258 = get(self, NM(3870), SITE(180718)); Value mir2_113259 = ({ Value t273948; t273948 = ({ const Value t273950 = ({ const Value t273949 = get(t_113258, NM(1603), SITE(180719)); if (t273949.none()) goto L273947; get(t273949, NM(1510), SITE(180720)); }); if (t273950.none()) goto L273947; get(t273950, NM(173), SITE(180721)); }); L273947: t273948; }); Value O2_113260 = get(self, NM(104), SITE(180722));
if (truthy(({ const bool t273954 = ((((!truthy(ds_113255) || !truthy(get(self, NM(710), SITE(180723)))) || !truthy(O2_113260)) || !truthy(mir2_113259)) || !truthy(({ Value t273952; t273952 = ({ const Value t273953 = T6_113257; if (t273953.none()) goto L273951; get(t273953, NM(518), SITE(180724)); }); L273951: t273952; }))); t273954 ? Value(t273954) : get(get(t_113258, NM(515), SITE(180725)), NM(457), SITE(180726)); }))) {
return ds_113255;
}
Value s2_113261 = get(t_113258, NM(1912), SITE(180727)); double L5_113262 = (num(get(get(self, NM(1077), SITE(180728)), NM(85), SITE(180729))) / 2.0); double h4_113263 = (num(get(get(self, NM(1077), SITE(180730)), NM(4), SITE(180731))) / 2.0); Value y_113264 = get(get(self, NM(150), SITE(180732)), NM(8), SITE(180733)); double d_113265 = Jsign(num(ds_113255));
double r4_113266 = std::fabs(num(ds_113255)); Value at19_113267 = null;
for (Walk t273955(({ const Value t273956 = self; ({ const Value t273957[] = {O2_113260, T6_113257, mir2_113259, Value(({ double t273958 = ((num(s2_113261) - L5_113262) - 1.0); (t273958 - r4_113266); })), ({ Value t273959 = add(add(s2_113261, Value(L5_113262)), Value(1.0)); add(t273959, Value(r4_113266)); })}; invoke(t273956, NM(1851), SITE(180734), t273957, uint32_t(5)); }); })); t273955.next();) { Value b_113270 = t273955.now();
{
if (truthy(element(b_113270, 4.0))) {
continue;
}
if (({ double t273961 = ({ double t273960 = (num(add(element(b_113270, 3.0), Value(h4_113263))) - num(y_113264)); Jmin(t273960, ((num(y_113264) - num(element(b_113270, 2.0))) + h4_113263)); }); (t273961 <= G.GLANCE_5552); })) {
continue;
}
double gap3_113271 = ((d_113265 > 0.0) ? ((num(element(b_113270, 0.0)) - num(s2_113261)) - L5_113262) : ({ double t273962 = (num(s2_113261) - L5_113262); (t273962 - num(element(b_113270, 1.0))); }));
if (((gap3_113271 < (-0.7)) || (gap3_113271 >= r4_113266))) {
continue;
}
(void)(r4_113266 = Jmax(0.0, gap3_113271));
(void)(at19_113267 = b_113270);
}
}
if (!truthy(at19_113267)) {
return ds_113255;
}
double a2_113268 = std::fabs(num(v_113256)); double w_113269 = (num(({ const Value t273963 = global(NM(218), SITE(180735)); invoke(t273963, NM(219), SITE(180736), nullptr, uint32_t(0)); })) / 1000.0);
if (((a2_113268 > 0.6) && !((w_113269 - num(({ const Value t273964 = get(self, NM(4200), SITE(180737)); truthy(t273964) ? t273964 : Value((-9.0)); }))) < 0.5))) {
{
(void)({ const double t273965 = w_113269; set(self, NM(4200), Value(t273965), SITE(180738)); t273965; });
(void)({ const Value t273966 = get(t_113258, NM(3876), SITE(180739)); ({ const Value t273967[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value((a2_113268 * 3.6))})}; invoke(t273966, NM(2539), SITE(180740), t273967, uint32_t(2)); }); });
(void)({ const Value t273968 = self; ({ const Value t273969[] = {({ const Value t273970[] = {Value((a2_113268 / 12.0))}; call(G.clamp34_5549, undefined, t273970, uint32_t(1)); }), Value(0.0)}; invoke(t273968, NM(1852), SITE(180741), t273969, uint32_t(2)); }); });
(void)({ const Value t273971 = get(t_113258, NM(1460), SITE(180742)); ({ const Value t273972[] = {Value((1.2 + Jmin(2.0, (a2_113268 / 7.0))))}; invoke(t273971, NM(860), SITE(180743), t273972, uint32_t(1)); }); });
if (truthy(get(t_113258, NM(2201), SITE(180744)))) {
(void)({ const double t273973 = 1.0; set(get(t_113258, NM(2201), SITE(180745)), NM(1852), Value(t273973), SITE(180746)); t273973; });
}
(void)({ Value t273975; t273975 = ({ const Value t273976 = get(t_113258, NM(2540), SITE(180747)); if (t273976.none()) goto L273974; const Value t273977 = get(t273976, NM(196), SITE(180748)); if (t273977.none()) goto L273974; ({ const Value t273978[] = {Value(Jmin(14.0, (a2_113268 * 0.55)))}; call(t273977, t273976, t273978, uint32_t(1)); }); }); L273974: t273975; });
(void)({ const double t273979 = d_113265; set(self, NM(1877), Value(t273979), SITE(180749)); t273979; });
(void)({ const double t273980 = w_113269; set(self, NM(4221), Value(t273980), SITE(180750)); t273980; });
}
} else {
(void)({ const Value t273981 = get(t_113258, NM(3876), SITE(180751)); ({ const Value t273982[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t273981, NM(2539), SITE(180752), t273982, uint32_t(2)); }); });
}
(void)({ const double t273983 = 0.0; set(get(self, NM(150), SITE(180753)), NM(866), Value(t273983), SITE(180754)); t273983; });
return Value((d_113265 * r4_113266));
}
// strip6 168650
Value w19854(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113833 = c.fn->held_()[0]; const Value x_113822 = c.fn->held_()[1]; const Value w_113824 = c.fn->held_()[2];  Value Y_113857 = c[0]; Value air_113858 = c[1]; 
return ({ const Value t276480 = prof_113833; !truthy(t276480) ? t276480 : ({ const Value t276478 = self; ({ const Value t276479[] = {x_113822, made(SHAPE(2235), {Value(0.0), Y_113857, w_113824, (less(prof_113833, Value(30.0), 0) ? prof_113833 : Value(62.0))}), get(self, NM(515), SITE(183535)), made(SHAPE(343), {air_113858})}; invoke(t276478, NM(4275), SITE(183536), t276479, uint32_t(4)); }); }); });
}
// laid 168713
Value w19857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113869 = c.fn->held_()[0];  Value c2_113945 = c[0]; Value at19_113946 = c[1]; Value tone3_113947 = c[2]; Value w2_113948 = c[3]; 
double h5_113949 = (num(lengthOf(element(G.ART2_708, i_113869), SITE(184416))) / 2.0);
(void)({ const Value t277153 = get(self, NM(2217), SITE(184417)); ({ const Value t277154[] = {c2_113945, Value(function(w19858, "", 2, {at19_113946, Value(h5_113949)}, 2)), tone3_113947, w2_113948}; invoke(t277153, NM(1528), SITE(184418), t277154, uint32_t(4)); }); });
return undefined;
}
// fill 169745
Value w19985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114390 = c[0]; Value j_114391 = c[1]; 
Value w_114392 = get(f3_114390, NM(3865), SITE(185194)); Value h4_114393 = get(f3_114390, NM(3907), SITE(185195)); Value c2_114394 = ({ const Value t278050 = f3_114390; ({ const Value t278051[] = {TX(19)}; invoke(t278050, NM(2586), SITE(185196), t278051, uint32_t(1)); }); });
if ((!truthy(w_114392) || !truthy(h4_114393))) {
return undefined;
}
double k_114395 = ({ double t278052 = (num(w_114392) / num(get(j_114391, NM(4), SITE(185197)))); Jmax(t278052, (num(h4_114393) / num(get(j_114391, NM(140), SITE(185198))))); }); double W9_114396 = (num(get(j_114391, NM(4), SITE(185199))) * k_114395); double H7_114397 = (num(get(j_114391, NM(140), SITE(185200))) * k_114395);
(void)({ Value t278056 = get(c2_114394, NM(22), SITE(185202)); ({ const Value t278055 = add(({ const Value t278053 = Value(W9_114396); ({ const Value t278054[] = {Value(1.0)}; invoke(t278053, NM(437), SITE(185201), t278054, uint32_t(1)); }); }), TX(8)); set(t278056, NM(29), t278055, SITE(185203)); t278055; }); });
(void)({ Value t278060 = get(c2_114394, NM(22), SITE(185205)); ({ const Value t278059 = add(({ const Value t278057 = Value(H7_114397); ({ const Value t278058[] = {Value(1.0)}; invoke(t278057, NM(437), SITE(185204), t278058, uint32_t(1)); }); }), TX(8)); set(t278060, NM(42), t278059, SITE(185206)); t278059; }); });
(void)({ Value t278064 = get(c2_114394, NM(22), SITE(185208)); ({ const Value t278063 = add(({ const Value t278061 = Value(((num(w_114392) - W9_114396) / 2.0)); ({ const Value t278062[] = {Value(1.0)}; invoke(t278061, NM(437), SITE(185207), t278062, uint32_t(1)); }); }), TX(8)); set(t278064, NM(12), t278063, SITE(185209)); t278063; }); });
(void)({ Value t278068 = get(c2_114394, NM(22), SITE(185211)); ({ const Value t278067 = add(({ const Value t278065 = Value(((num(h4_114393) - H7_114397) / 2.0)); ({ const Value t278066[] = {Value(1.0)}; invoke(t278065, NM(437), SITE(185210), t278066, uint32_t(1)); }); }), TX(8)); set(t278068, NM(13), t278067, SITE(185212)); t278067; }); });
(void)({ Value t278070 = get(f3_114390, NM(105), SITE(185213)); ({ const Value t278069 = add(add(w_114392, TX(2687)), h4_114393); set(t278070, NM(81), t278069, SITE(185214)); t278069; }); });
return undefined;
}
// lines 172539
Value w20244(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15360)}), listed({TX(2), TX(15361)})});
}
// then 172673
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value x_115246 = c[0]; Value k_115247 = c[1]; 
return (equal(k_115247, TX(3992)) ? listed({listed({TX(2679), TX(15494), TX(3503)}), listed({TX(2), TX(15495)}), listed({TX(2), TX(15496)}), listed({TX(2679), TX(15497), TX(15498)})}) : (equal(k_115247, TX(15489)) ? listed({listed({TX(2), TX(15499)}), listed({TX(2679), TX(15500), TX(15498)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15501)}), listed({TX(2), glue({TX(15502), G.FOOT4_5710, TX(15503)})})}) : listed({listed({TX(2679), TX(15504), TX(15059)}), listed({TX(248), TX(600)}), listed({TX(2), TX(15505), TX(15506)})})));
}
// none 172700
Value w20303(const Call& c) { (void)c;     Value x_115258 = c[0]; 
(void)({ const double t280412 = 1.0; set(get(x_115258, NM(116), SITE(187688)), NM(2233), Value(t280412), SITE(187689)); t280412; });
return TX(15544);
}
// ok 173347
Value w20434(const Call& c) { (void)c;     Value q2_115393 = c[0]; 
return Value((less(get(get(q2_115393, NM(1013), SITE(187945)), NM(126), SITE(187946)), Value(5.0), 3) && !equal(get(q2_115393, NM(1914), SITE(187947)), TX(2652))));
}
// edgeOf4 173803
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value id_115481 = c[0]; Value m3_115482 = c[1]; Value s2_115483 = c[2]; 
return Value(({ double t280649 = ({ double t280647 = (num(element(G.EDGE7_5821, id_115481)) - 0.08); (t280647 + (0.07 * num(({ const Value t280646 = get(m3_115482, NM(2389), SITE(187995)); truthy(t280646) ? t280646 : Value(0.0); })))); }); (t280649 + (0.02 * Jmin(6.0, num(({ const Value t280648 = get(get(s2_115483, NM(2158), SITE(187996)), NM(1596), SITE(187997)); truthy(t280648) ? t280648 : Value(0.0); }))))); }));
}
// plus 173850
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value v_115497 = c[0]; 
return ({ Value t280673 = (less(v_115497, Value(0.0), 1) ? TX(2974) : TX(2)); add(t280673, ({ const Value t280672[] = {v_115497}; call(G.money_5756, undefined, t280672, uint32_t(1)); })); });
}
// over22 173947
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value i_115543 = c[0]; Value dist_115544 = c[1]; Value ground9_115545 = c[2]; 
return (truthy(({ const Value t280748 = ({ const Value t280744 = ground9_115545; !truthy(t280744) ? t280744 : Value(!equal(ground9_115545, TX(3992))); }); !truthy(t280748) ? t280748 : ({ Value t280746; t280746 = ({ const Value t280747 = element(G.T5_5772, i_115543); if (t280747.none()) goto L280745; get(t280747, NM(1198), SITE(188081)); }); L280745: t280746; }); })) ? ({ const Value t280742[] = {get(element(G.T5_5772, i_115543), NM(1198), SITE(188080)), (equal(ground9_115545, TX(14629)) ? TX(52) : ground9_115545), element(G.METRES_5855, dist_115544), made(SHAPE(2824), {(less(i_115543, Value(0.0), 0) ? ({ const Value t280743[] = {i_115543}; call(G.bodyOf_127, undefined, t280743, uint32_t(1)); }) : i_115543), Value(equal(ground9_115545, TX(14629)))})}; call(G.longer_8239, undefined, t280742, uint32_t(4)); }) : Value(1.0));
}
// hornOf 174078
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115630 = c[0]; 
return (truthy(({ const Value t280897 = car3_115630; !truthy(t280897) ? t280897 : ({ const Value t280896[] = {get(car3_115630, NM(1028), SITE(188176))}; call(G.hornAt_5883, undefined, t280896, uint32_t(1)); }); })) ? get(car3_115630, NM(1028), SITE(188175)) : Value(0.0));
}
// function 174469
Value w20614(const Call& c) { (void)c;     Value c3_115724 = c[0]; 
return Value(less(get(c3_115724, NM(2001), SITE(188326)), Value(0.0), 1));
}
// ok 174544
Value w20693(const Call& c) { (void)c;      
return Value(true);
}
// buy 174731
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115832 = c[0]; Value id_115833 = c[1]; 
(void)({ const Value t281336[] = {s2_115832}; call(G.free2_5944, undefined, t281336, uint32_t(1)); });
Value l_115834 = ({ const Value t281337 = get(s2_115832, NM(1318), SITE(188522)); ({ const Value t281338[] = {Value(function(w20722, "", 1, {id_115833}, 2))}; invoke(t281337, NM(208), SITE(188523), t281338, uint32_t(1)); }); });
(void)({ const Value t281339[] = {l_115834, TX(16025)}; call(G.need2_5943, undefined, t281339, uint32_t(2)); });
(void)({ const Value t281340[] = {Value(less(lengthOf(get(s2_115832, NM(1516), SITE(188524)), SITE(188525)), Value(4.0), 0)), TX(16033)}; call(G.need2_5943, undefined, t281340, uint32_t(2)); });
(void)({ const Value t281341[] = {s2_115832, get(l_115834, NM(751), SITE(188526))}; call(G.cash_5946, undefined, t281341, uint32_t(2)); });
(void)f5774(s2_115832, Value((-num(get(l_115834, NM(751), SITE(188527))))), TX(3573));
Value car3_115835 = get(l_115834, NM(1146), SITE(188528));
for (Walk t281342(get(l_115834, NM(2131), SITE(188529))); t281342.next();) { Value f3_115837 = t281342.now();
{
Value x_115838 = ({ const Value t281343 = get(car3_115835, NM(2147), SITE(188530)); ({ const Value t281344[] = {Value(function(w20723, "", 1, {f3_115837}, 2))}; invoke(t281343, NM(208), SITE(188531), t281344, uint32_t(1)); }); });
if (truthy(x_115838)) {
(void)({ const bool t281345 = true; set(x_115838, NM(2131), Value(t281345), SITE(188532)); t281345; });
}
}
}
(void)({ const Value t281346 = get(l_115834, NM(751), SITE(188533)); set(car3_115835, NM(2165), t281346, SITE(188534)); t281346; });
(void)({ const Value t281347 = get(s2_115832, NM(1516), SITE(188535)); ({ const Value t281348[] = {car3_115835}; invoke(t281347, NM(2), SITE(188536), t281348, uint32_t(1)); }); });
(void)({ const Value t281351 = ({ const Value t281349 = get(s2_115832, NM(1318), SITE(188537)); ({ const Value t281350[] = {Value(function(w20724, "", 1, {l_115834}, 2))}; invoke(t281349, NM(70), SITE(188538), t281350, uint32_t(1)); }); }); set(s2_115832, NM(1318), t281351, SITE(188539)); t281351; });
(void)({ Value t281354 = get(s2_115832, NM(2158), SITE(188542)); ({ const Value t281353 = add(({ const Value t281352 = get(get(s2_115832, NM(2158), SITE(188540)), NM(2362), SITE(188541)); truthy(t281352) ? t281352 : Value(0.0); }), Value(1.0)); set(t281354, NM(2362), t281353, SITE(188543)); t281353; }); });
(void)({ const Value t281355[] = {s2_115832, ({ const Value t281356[] = {s2_115832, TX(4891), listed({glue({TX(16034), ({ const Value t281357[] = {get(car3_115835, NM(532), SITE(188544))}; call(G.a_5785, undefined, t281357, uint32_t(1)); }), TX(3449), ({ const Value t281358[] = {get(l_115834, NM(751), SITE(188545))}; call(G.money_5756, undefined, t281358, uint32_t(1)); }), TX(3039), (truthy(({ const Value t281360 = get(l_115834, NM(2131), SITE(188547)); ({ const Value t281361[] = {Value(function(w20725, "", 1, {}, 2))}; invoke(t281360, NM(73), SITE(188548), t281361, uint32_t(1)); }); })) ? TX(16035) : ({ const Value t281359[] = {get(car3_115835, NM(532), SITE(188546)), TX(16036), TX(16037)}; call(G.by2_5784, undefined, t281359, uint32_t(3)); }))}), glue({({ const Value t281362[] = {get(l_115834, NM(751), SITE(188549))}; call(G.money_5756, undefined, t281362, uint32_t(1)); }), TX(16038), ({ const Value t281363[] = {get(car3_115835, NM(532), SITE(188550))}; call(G.a_5785, undefined, t281363, uint32_t(1)); }), TX(2884)}), glue({({ const Value t281364[] = {({ const Value t281365[] = {get(car3_115835, NM(532), SITE(188551))}; call(G.a_5785, undefined, t281365, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281364, uint32_t(1)); }), TX(16039), ({ const Value t281366[] = {get(l_115834, NM(751), SITE(188552))}; call(G.money_5756, undefined, t281366, uint32_t(1)); }), TX(16040), (truthy(get(l_115834, NM(2331), SITE(188553))) ? TX(16041) : TX(16042))})})}; call(G.say3_5765, undefined, t281356, uint32_t(3)); })}; call(G.note_5833, undefined, t281355, uint32_t(2)); });
return undefined;
}
// par 176829
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value i_116512 = c[0]; 
return element(get(element(G.T5_5772, i_116512), NM(2022), SITE(191042)), 2.0);
}
// wayTick 176949
Value w21064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116592 = c[0]; Value t_116593 = c[1]; 
Value N8_116594 = ({ Value t284232; t284232 = ({ const Value t284234 = get(({ const Value t284233 = get(self, NM(3876), SITE(191239)); invoke(t284233, NM(3870), SITE(191240), nullptr, uint32_t(0)); }), NM(2540), SITE(191241)); if (t284234.none()) goto L284231; get(t284234, NM(219), SITE(191242)); }); L284231: t284232; });
if (truthy(({ const bool t284235 = !truthy(N8_116594); t284235 ? Value(t284235) : get(r4_116592, NM(2251), SITE(191243)); }))) {
return undefined;
}
if ((equal(get(N8_116594, NM(1913), SITE(191244)), TX(2897)) || equal(get(N8_116594, NM(1913), SITE(191245)), TX(2896)))) {
{
if (!truthy(get(r4_116592, NM(3200), SITE(191246)))) {
{
(void)({ const bool t284236 = true; set(r4_116592, NM(3200), Value(t284236), SITE(191247)); t284236; });
(void)({ Value t284238; t284238 = ({ const Value t284239 = r4_116592; const Value t284240 = get(t284239, NM(3077), SITE(191248)); if (t284240.none()) goto L284237; call(t284240, t284239, nullptr, uint32_t(0)); }); L284237: t284238; });
}
}
if (equal(get(N8_116594, NM(1913), SITE(191249)), TX(2897))) {
(void)({ const double t284243 = ({ Value t284242 = get(r4_116592, NM(488), SITE(191250)); Jmin(num(t284242), num(({ const Value t284241 = get(self, NM(3876), SITE(191251)); invoke(t284241, NM(4373), SITE(191252), nullptr, uint32_t(0)); }))); }); set(r4_116592, NM(488), Value(t284243), SITE(191253)); t284243; });
}
}
}
if (truthy(({ const Value t284246 = get(N8_116594, NM(2087), SITE(191254)); !truthy(t284246) ? t284246 : ({ const bool t284245 = !truthy(get(r4_116592, NM(1316), SITE(191255))); t284245 ? Value(t284245) : ({ const Value t284244 = get(get(N8_116594, NM(2087), SITE(191256)), NM(2378), SITE(191257)); !truthy(t284244) ? t284244 : Value(!truthy(get(r4_116592, NM(2378), SITE(191258)))); }); }); }))) {
{
(void)({ const bool t284247 = true; set(r4_116592, NM(1316), Value(t284247), SITE(191259)); t284247; });
(void)({ const bool t284248 = !!truthy(get(get(N8_116594, NM(2087), SITE(191260)), NM(2378), SITE(191261))); set(r4_116592, NM(2378), Value(t284248), SITE(191262)); t284248; });
(void)({ Value t284250; t284250 = ({ const Value t284251 = r4_116592; const Value t284252 = get(t284251, NM(1576), SITE(191263)); if (t284252.none()) goto L284249; ({ const Value t284253[] = {({ const Value t284254 = self; ({ const Value t284255[] = {r4_116592, t_116593}; invoke(t284254, NM(4374), SITE(191264), t284255, uint32_t(2)); }); })}; call(t284252, t284251, t284253, uint32_t(1)); }); }); L284249: t284250; });
}
}
return undefined;
}
// over 177086
Value w21078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116640 = c[0]; Value t_116641 = c[1]; 
return ({ const Value t284461 = ({ const bool t284460 = (!truthy(get(r4_116640, NM(670), SITE(191493))) && !!truthy(({ const Value t284458[] = {get(get(r4_116640, NM(1146), SITE(191494)), NM(532), SITE(191495))}; call(G.doomOf_133, undefined, t284458, uint32_t(1)); }))); !t284460 ? Value(t284460) : ({ const Value t284459[] = {get(get(self, NM(3876), SITE(191496)), NM(863), SITE(191497)), r4_116640}; call(G.settled_6034, undefined, t284459, uint32_t(2)); }); }); !truthy(t284461) ? t284461 : Value((less(get(t_116641, NM(2001), SITE(191498)), Value(0.0), 2) || less(get(t_116641, NM(2008), SITE(191499)), Value(0.0), 2))); });
}
// DEEP 177291
Value w21112(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6048);
}
// function 177812
Value w21129(const Call& c) { (void)c;     Value c2_116758 = c[0]; 
return ({ const Value t284785 = c2_116758; ({ const Value t284786[] = {TX(630), Value(function(w21130, "", 1, {c2_116758}, 2))}; invoke(t284785, NM(2445), SITE(191953), t284786, uint32_t(2)); }); });
}
// function 178320
Value w21201(const Call& c) { (void)c;     Value c2_116977 = c[0]; 
return ({ const Value t285358 = get(c2_116977, NM(1621), SITE(192514)); ({ const Value t285359[] = {get(c2_116977, NM(7), SITE(192515))}; invoke(t285358, NM(2227), SITE(192516), t285359, uint32_t(1)); }); });
}
// function 178853
Value w21308(const Call& c) { (void)c;   const Value s2_117155 = c.fn->held_()[0];  Value p2_117158 = c[0]; 
(void)({ const Value t285804 = p2_117158; ({ const Value t285805[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16868)}; invoke(t285804, NM(61), SITE(192849), t285805, uint32_t(5)); }); });
(void)({ const Value t285806 = p2_117158; ({ const Value t285807[] = {get(s2_117155, NM(167), SITE(192850)), Value(0.0), Value((-0.012)), Value(0.045), TX(4605)}; invoke(t285806, NM(174), SITE(192851), t285807, uint32_t(5)); }); });
return undefined;
}
// function 179669
Value w21422(const Call& c) { (void)c;     Value q2_117479 = c[0]; 
return listed({q2_117479, TX(2785), Value(0.0), Value(0.2)});
}
// under10 180430
Value w21546(const Call& c) { (void)c;     Value p_117679 = c[0]; 
return ({ const Value t287158 = listed({listed({Value(0.5), TX(4378), TX(17034)}), listed({Value(0.72), TX(17035), TX(17036)}), listed({Value(0.94), TX(4481), TX(17037)})}); ({ const Value t287159[] = {Value(function(w21547, "", 2, {p_117679}, 2))}; invoke(t287158, NM(21), SITE(193889), t287159, uint32_t(1)); }); });
}
// state3 180991
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117822 = c[0]; Value s2_117823 = c[1]; Value r4_117824 = c[2]; Value touch3_117825 = c[3]; Value n3_117826 = c[4]; 
Value H7_117827 = ({ const Value t287576 = get(get(shop2_117822, NM(779), SITE(194192)), NM(690), SITE(194193)); truthy(t287576) ? t287576 : G.NONE11_6204; });
if (truthy(({ Value t287578; t287578 = ({ const Value t287579 = get(shop2_117822, NM(142), SITE(194194)); if (t287579.none()) goto L287577; get(t287579, NM(143), SITE(194195)); }); L287577: t287578; }))) {
return ({ Obj* t287580 = object(2); copyInto(t287580, ({ const Value t287581[] = {shop2_117822, s2_117823}; call(G.state2_6187, undefined, t287581, uint32_t(2)); })); t287580->put(NM(4412), ({ const Value t287582[] = {({ Obj* t287583 = object(2); copyInto(t287583, s2_117823); t287583->put(NM(98), Value(1.0)); Value{t287583}; })}; call(G.key5_6181, undefined, t287582, uint32_t(1)); })); Value{t287580}; });
}
return made(SHAPE(2960), {Value((truthy(({ const bool t287586 = less(({ const Value t287584[] = {TX(4492)}; call(touch3_117825, undefined, t287584, uint32_t(1)); }), Value(8.0), 0); t287586 ? Value(t287586) : ({ const Value t287585 = get(s2_117823, NM(4419), SITE(194196)); !truthy(t287585) ? t287585 : Value((Jmod(std::floor((num(get(shop2_117822, NM(174), SITE(194197))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t287587[] = {TX(77)}; call(touch3_117825, undefined, t287587, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t287588[] = {TX(4092)}; call(n3_117826, undefined, t287588, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117824, TX(17106))), (truthy(lengthOf(get(H7_117827, NM(2199), SITE(194202)), SITE(194203))) ? ({ const Value t287596 = ({ Value t287590; t287590 = ({ const Value t287591 = get(shop2_117822, NM(2428), SITE(194198)); const Value t287592 = get(t287591, NM(2146), SITE(194199)); if (t287592.none()) goto L287589; ({ const Value t287593[] = {({ const Value t287594 = get(H7_117827, NM(2199), SITE(194200)); ({ const Value t287595[] = {Value((-1.0))}; invoke(t287594, NM(81), SITE(194201), t287595, uint32_t(1)); }); })}; call(t287592, t287591, t287593, uint32_t(1)); }); }); L287589: t287590; }); !t287596.none() ? t287596 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t287601 = listed({Value(double(i32((num(get(H7_117827, NM(260), SITE(194204))) / 5.0)) | i32(0.0))), get(H7_117827, NM(2294), SITE(194205)), get(H7_117827, NM(1224), SITE(194206)), lengthOf(get(H7_117827, NM(2199), SITE(194207)), SITE(194208)), lengthOf(get(H7_117827, NM(1485), SITE(194209)), SITE(194210)), get(H7_117827, NM(1516), SITE(194211)), ({ const Value t287599 = ({ const Value t287597 = global(NM(50), SITE(194212)); ({ const Value t287598[] = {get(H7_117827, NM(38), SITE(194213))}; invoke(t287597, NM(112), SITE(194214), t287598, uint32_t(1)); }); }); ({ const Value t287600[] = {TX(2)}; invoke(t287599, NM(17), SITE(194215), t287600, uint32_t(1)); }); })}); ({ const Value t287602[] = {TX(2884)}; invoke(t287601, NM(17), SITE(194216), t287602, uint32_t(1)); }); }), Value(less(({ const Value t287603[] = {TX(1784)}; call(touch3_117825, undefined, t287603, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t287606 = double(i32(num(({ const Value t287604[] = {TX(1784)}; call(n3_117826, undefined, t287604, uint32_t(1)); }))) & i32(1.0)); !truthy(t287606) ? Value(t287606) : Value(less(({ const Value t287605[] = {TX(1784)}; call(touch3_117825, undefined, t287605, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t287607[] = {TX(1784)}; call(touch3_117825, undefined, t287607, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t287608[] = {TX(4096)}; call(touch3_117825, undefined, t287608, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117824, TX(17107))), Value(equal(r4_117824, TX(17108))), Value(equal(r4_117824, TX(1478))), Value(equal(r4_117824, TX(2618))), Value(equal(r4_117824, TX(17109))), Value(equal(r4_117824, TX(17110))), Value(equal(r4_117824, TX(17111))), Value(equal(r4_117824, TX(63))), Value(equal(r4_117824, TX(17112)))});
}
// function 181146
Value w21621(const Call& c) { (void)c;   const Value m3_117870 = c.fn->held_()[0];  Value p_117871 = c[0]; 
return ({ const Value t287725 = p_117871; ({ const Value t287726[] = {get(m3_117870, NM(7), SITE(194297)), Value(1.42), Value(function(w21622, "", 1, {}, 2)), Value((-0.05))}; invoke(t287725, NM(638), SITE(194298), t287726, uint32_t(4)); }); });
}
// function 181559
Value w21700(const Call& c) { (void)c;     Value c2_118050 = c[0]; 
const Value t288323 = c2_118050; needObject(t288323); Value P15_118051 = get(t288323, NM(892), SITE(194656)); Value V5_118052 = get(t288323, NM(806), SITE(194657)); Value t_118053 = get(t288323, NM(174), SITE(194658)); double u_118054 = Jmod((num(t_118053) * 0.5), 7.0);
if (!equal(get(get(get(c2_118050, NM(606), SITE(194659)), NM(779), SITE(194660)), NM(2161), SITE(194661)), TX(770))) {
return undefined;
}
Value a2_118055 = add(add(get(P15_118051, NM(186), SITE(194662)), Value(1.2)), Value(((u_118054 < 2.0) ? 0.0 : ((u_118054 < 3.0) ? ((u_118054 - 2.0) * 0.5) : ((u_118054 < 5.5) ? 0.5 : (0.5 - (((u_118054 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t288324 = get(c2_118050, NM(124), SITE(194663)); ({ const Value t288325[] = {({ const Value t288326 = c2_118050; ({ const Value t288327[] = {a2_118055}; invoke(t288326, NM(481), SITE(194664), t288327, uint32_t(1)); }); }), Value(({ Value t288328 = get(V5_118052, NM(456), SITE(194665)); (num(t288328) - (0.84 * num(get(V5_118052, NM(152), SITE(194666))))); })), Value(function(w21701, "", 1, {Value(u_118054)}, 2))}; invoke(t288324, NM(81), SITE(194667), t288325, uint32_t(3)); }); });
return undefined;
}
// function 181759
Value w21729(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_118164 = c.fn->held_()[0]; const Value t_118153 = c.fn->held_()[1];  Value p2_118165 = c[0]; 
(void)({ const Value t288626 = p2_118165; ({ const Value t288627[] = {Value(0.0), Value(0.0), r4_118164, TX(1916)}; invoke(t288626, NM(171), SITE(194843), t288627, uint32_t(4)); }); });
(void)({ const Value t288628 = p2_118165; ({ const Value t288629[] = {Value(0.0), Value(0.0), Value((num(r4_118164) * 0.55)), TX(4162)}; invoke(t288628, NM(171), SITE(194844), t288629, uint32_t(4)); }); });
(void)({ const Value t288630 = p2_118165; ({ const Value t288631[] = {Value(0.0), Value(0.0), Value((num(r4_118164) * 0.16)), TX(1916), Value(0.0)}; invoke(t288630, NM(171), SITE(194845), t288631, uint32_t(5)); }); });
{ double n3_118166 = 0.0;
for (; (n3_118166 < 12.0); (n3_118166 = (n3_118166 + 1.0))) {
(void)({ const Value t288633 = p2_118165; ({ const Value t288634[] = {listed({listed({Value(((std::cos(({ double t288636 = (({ double t288635 = n3_118166; (t288635 * num(G.TAU76_6240)); }) / 12.0); (t288636 + (num(t_118153) * 0.5)); })) * num(r4_118164)) * 0.78)), Value(((std::sin(({ double t288638 = (({ double t288637 = n3_118166; (t288637 * num(G.TAU76_6240)); }) / 12.0); (t288638 + (num(t_118153) * 0.5)); })) * num(r4_118164)) * 0.78))}), listed({Value((std::cos((({ double t288640 = (({ double t288639 = n3_118166; (t288639 * num(G.TAU76_6240)); }) / 12.0); (t288640 + (num(t_118153) * 0.5)); }) + 0.12)) * num(r4_118164))), Value((std::sin((({ double t288642 = (({ double t288641 = n3_118166; (t288641 * num(G.TAU76_6240)); }) / 12.0); (t288642 + (num(t_118153) * 0.5)); }) + 0.12)) * num(r4_118164)))})}), TX(5720), Value(0.05)}; invoke(t288633, NM(117), SITE(194846), t288634, uint32_t(3)); }); });
} }
return undefined;
}
// fumes2 182090
Value w21786(const Call& c) { (void)c;     Value x_118296 = c[0]; Value V5_118297 = c[1]; Value G23_118298 = c[2]; Value t_118299 = c[3]; Value a2_118300 = c[4]; Value t288884 = c[5]; if (t288884.undef()) t288884 = Value(0.0); Value dx_118301 = t288884; 
{ double q2_118302 = 0.0;
for (; (q2_118302 < 9.0); (q2_118302 = (q2_118302 + 1.0))) {
{
Value f3_118303 = f379(t_118299, 0.42, q2_118302, Value(9.0), undefined);
(void)({ Value t288894 = ({ const Value t288886 = V5_118297; ({ const Value t288887[] = {Value(({ Value t288889 = ({ Value t288888 = add(Value((num(get(G23_118298, NM(166), SITE(194985))) - 0.1)), dx_118301); add(t288888, Value((0.14 * std::sin((q2_118302 * 5.0))))); }); (num(t288889) - (num(f3_118303) * 0.3)); }))}; invoke(t288886, NM(481), SITE(194986), t288887, uint32_t(1)); }); }); double t288895 = ({ Value t288892 = get(V5_118297, NM(8), SITE(194987)); (num(t288892) - ({ double t288891 = ({ double t288890 = (0.5 + (Jmod(q2_118302, 4.0) * 0.24)); (t288890 + (num(f3_118303) * 0.9)); }); (t288891 * num(get(V5_118297, NM(152), SITE(194988)))); })); }); double t288896 = ({ double t288893 = (0.07 + (num(f3_118303) * 0.3)); (t288893 * num(get(V5_118297, NM(152), SITE(194989)))); }); Value t288897 = (truthy(double(i32(q2_118302) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t288898 = (num(a2_118300) * (1.0 - num(f3_118303))); f417(x_118296, t288894, Value(t288895), t288896, t288897, Value(t288898), Value(q2_118302)); });
}
} }
return undefined;
}
// function 183650
Value w21946(const Call& c) { (void)c;      
return Value(1.0);
}
// echoOf 183752
Value w21967(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118762 = c[0]; 
return (truthy(element(G.ROOMS4_6344, kind3_118762)) ? kind3_118762 : ({ const Value t289831 = element(G.SAME2_6342, kind3_118762); truthy(t289831) ? t289831 : TX(3123); }));
}
// speak 184463
Value w22045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118997 = c[0]; Value id_118998 = c[1]; Value t290691 = c[2]; if (t290691.undef()) t290691 = Value(0.0); Value wait_118999 = t290691; 
(void)({ const Value t290700 = made(SHAPE(3021), {who3_118997, id_118998, ({ const Value t290695 = ({ Value t290693; t290693 = ({ const Value t290694 = element(G.BY_6321, id_118998); if (t290694.none()) goto L290692; element(t290694, 3.0); }); L290692: t290693; }); truthy(t290695) ? t290695 : TX(2); }), Value((-num(wait_118999))), Value((1.5 + (num(lengthOf(({ const Value t290699 = ({ Value t290697; t290697 = ({ const Value t290698 = element(G.BY_6321, id_118998); if (t290698.none()) goto L290696; element(t290698, 3.0); }); L290696: t290697; }); truthy(t290699) ? t290699 : TX(2); }), SITE(196543))) * 0.055)))}); set(self, NM(2253), t290700, SITE(196544)); t290700; });
(void)({ Value t290702; t290702 = ({ const Value t290703 = self; const Value t290704 = get(t290703, NM(2785), SITE(196545)); if (t290704.none()) goto L290701; ({ const Value t290705[] = {id_118998}; call(t290704, t290703, t290705, uint32_t(1)); }); }); L290701: t290702; });
return undefined;
}
// function 184666
Value w22083(const Call& c) { (void)c;     Value a2_119080 = c[0]; Value b_119081 = c[1]; 
return Value(({ Value t291118 = element(a2_119080, 0.0); (num(t291118) - num(element(b_119081, 0.0))); }));
}
// extras 184972
Value w22131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119279 = c[0]; Value where_119280 = c[1]; 
const Value t291755 = c2_119279; needObject(t291755); Value p_119281 = get(t291755, NM(124), SITE(197627)); Value P15_119282 = get(t291755, NM(892), SITE(197628)); Value V5_119283 = get(t291755, NM(806), SITE(197629)); Value X_119284 = get(t291755, NM(481), SITE(197630)); Value s2_119285 = get(t291755, NM(103), SITE(197631)); Value t_119286 = get(t291755, NM(174), SITE(197632)); Value B14_119287 = get(V5_119283, NM(456), SITE(197633)); Value k_119288 = get(V5_119283, NM(152), SITE(197634)); Value at19_119289 = Value(function(w22132, "at19", 3, {p_119281, X_119284, B14_119287, k_119288}, 2));
if (truthy(({ Value t291756 = G.PLACE5_6283; element(t291756, get(self, NM(647), SITE(197635))); }))) {
(void)({ Value t291758; t291758 = ({ const Value t291760 = ({ Value t291759 = G.PLACE5_6283; element(t291759, get(self, NM(647), SITE(197636))); }); const Value t291761 = get(t291760, NM(3830), SITE(197637)); if (t291761.none()) goto L291757; ({ const Value t291762[] = {c2_119279, where_119280, at19_119289}; call(t291761, t291760, t291762, uint32_t(3)); }); }); L291757: t291758; });
} else {
if (equal(get(self, NM(647), SITE(197638)), TX(3159))) {
{
if (equal(where_119280, TX(1535))) {
{
if (truthy(get(s2_119285, NM(1116), SITE(197639)))) {
(void)({ Value t291763 = add(get(get(get(P15_119282, NM(81), SITE(197640)), NM(1574), SITE(197641)), NM(7), SITE(197642)), Value(0.16)); f22132(t291763, Value(0.0), Value(function(w22133, "", 1, {t_119286}, 2)), p_119281, X_119284, B14_119287, k_119288); });
} else {
(void)({ Value t291764 = add(get(get(get(P15_119282, NM(81), SITE(197643)), NM(1574), SITE(197644)), NM(7), SITE(197645)), Value(0.16)); f22132(t291764, Value(0.0), Value(function(w22135, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
}
}
if (truthy(({ const bool t291765 = equal(where_119280, TX(132)); !t291765 ? Value(t291765) : get(s2_119285, NM(4448), SITE(197646)); }))) {
{
double u_119298 = Jmod((num(t_119286) * 0.05), 1.0); Value a2_119299 = ({ const Value t291766[] = {add(element(get(P15_119282, NM(621), SITE(197647)), 1.0), Value(0.5)), add(get(P15_119282, NM(526), SITE(197648)), Value(0.3)), Value(u_119298)}; call(G.mix28_6366, undefined, t291766, uint32_t(3)); }); double y_119300 = (0.62 + (0.1 * std::sin((u_119298 * 9.0))));
(void)({ const Value t291767 = p_119281; ({ const Value t291768[] = {({ const Value t291769[] = {a2_119299}; call(X_119284, undefined, t291769, uint32_t(1)); }), ({ Value t291770 = get(V5_119283, NM(8), SITE(197649)); add(t291770, Value((y_119300 * num(k_119288)))); }), Value(function(w22137, "", 1, {t_119286}, 2))}; invoke(t291767, NM(81), SITE(197650), t291768, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t291771 = equal(where_119280, TX(132)); !t291771 ? Value(t291771) : get(s2_119285, NM(549), SITE(197651)); }))) {
(void)({ const Value t291772 = p_119281; ({ const Value t291773[] = {({ const Value t291774[] = {add(get(P15_119282, NM(690), SITE(197652)), Value(0.7))}; call(X_119284, undefined, t291774, uint32_t(1)); }), get(V5_119283, NM(8), SITE(197653)), Value(function(w22138, "", 1, {t_119286}, 2))}; invoke(t291772, NM(81), SITE(197654), t291773, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_119280, TX(1535))) {
(void)({ Value t291775 = get(get(get(P15_119282, NM(81), SITE(197655)), NM(4426), SITE(197656)), NM(7), SITE(197657)); Value t291776 = get(get(get(P15_119282, NM(81), SITE(197658)), NM(4426), SITE(197659)), NM(8), SITE(197660)); f22132(t291775, t291776, Value(function(w22140, "", 1, {s2_119285}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const bool t291777 = equal(where_119280, TX(1535)); !t291777 ? Value(t291777) : get(s2_119285, NM(4451), SITE(197661)); }))) {
(void)({ Value t291778 = add(get(P15_119282, NM(254), SITE(197662)), Value(0.6)); f22132(t291778, Value(1.6), Value(function(w22141, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
Value w_119305 = get(get(P15_119282, NM(81), SITE(197663)), NM(2420), SITE(197664));
if (truthy(({ const bool t291779 = equal(where_119280, TX(1535)); !t291779 ? Value(t291779) : get(s2_119285, NM(4452), SITE(197665)); }))) {
(void)({ Value t291781 = ({ Value t291780 = get(w_119305, NM(7), SITE(197666)); add(t291780, Value((num(get(w_119305, NM(4), SITE(197667))) * 0.62))); }); Value t291782 = add(get(w_119305, NM(8), SITE(197668)), Value(0.3)); f22132(t291781, t291782, Value(function(w22142, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const bool t291783 = equal(where_119280, TX(1535)); !t291783 ? Value(t291783) : get(s2_119285, NM(2930), SITE(197669)); }))) {
(void)({ Value t291785 = ({ Value t291784 = get(w_119305, NM(7), SITE(197670)); add(t291784, Value((num(get(w_119305, NM(4), SITE(197671))) * 0.3))); }); Value t291786 = add(get(w_119305, NM(8), SITE(197672)), Value(0.5)); f22132(t291785, t291786, Value(function(w22143, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const Value t291788 = ({ const bool t291787 = equal(where_119280, TX(132)); !t291787 ? Value(t291787) : get(s2_119285, NM(4454), SITE(197673)); }); !truthy(t291788) ? t291788 : Value(!truthy(get(self, NM(563), SITE(197674)))); }))) {
{
double L5_119311 = (({ Value t291789 = get(P15_119282, NM(526), SITE(197675)); (num(t291789) - num(get(P15_119282, NM(12), SITE(197676)))); }) + 1.0); double a2_119312 = ({ double t291790 = (num(get(P15_119282, NM(12), SITE(197677))) - 0.4); (t291790 + Jmod((num(t_119286) * 0.16), L5_119311)); });
(void)({ const Value t291791 = p_119281; ({ const Value t291792[] = {({ const Value t291793[] = {Value(a2_119312)}; call(X_119284, undefined, t291793, uint32_t(1)); }), get(V5_119283, NM(8), SITE(197678)), Value(function(w22144, "", 1, {t_119286}, 2))}; invoke(t291791, NM(81), SITE(197679), t291792, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// shows 185071
Value w22158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119328 = c[0]; 
return ({ const Value t291916 = ({ const bool t291915 = equal(({ Value t291910; t291910 = ({ const Value t291911 = v_119328; if (t291911.none()) goto L291909; get(t291911, NM(2185), SITE(197757)); }); L291909: t291910; }), TX(609)); t291915 ? Value(t291915) : ({ Value t291913; t291913 = ({ const Value t291914 = v_119328; if (t291914.none()) goto L291912; get(t291914, NM(647), SITE(197758)); }); L291912: t291913; }); }); !truthy(t291916) ? t291916 : Value(!looseEqual(get(v_119328, NM(532), SITE(197759)), null)); });
}
// engine 185124
Value w22175(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119348 = c.fn->held_()[0]; const Value c2_119354 = c.fn->held_()[1];  Value on14_119364 = c[0]; 
return ({ Value t292040; t292040 = ({ const Value t292041 = get(self, NM(3876), SITE(197897)); const Value t292042 = get(t292041, NM(2198), SITE(197898)); if (t292042.none()) goto L292039; ({ const Value t292043[] = {(truthy(on14_119364) ? f5907(next3_119348, c2_119354) : null)}; call(t292042, t292041, t292043, uint32_t(1)); }); }); L292039: t292040; });
}
// carton 185304
Value w22201(const Call& c) { (void)c;     Value p_119442 = c[0]; Value x_119443 = c[1]; Value y_119444 = c[2]; Value w_119445 = c[3]; Value h4_119446 = c[4]; Value s2_119447 = c[5]; 
return ({ const Value t292243 = p_119442; ({ const Value t292244[] = {x_119443, y_119444, Value(function(w22202, "", 1, {w_119445, h4_119446, s2_119447}, 2))}; invoke(t292243, NM(638), SITE(198097), t292244, uint32_t(3)); }); });
}
// won 185728
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value d_119619 = c[0]; 
return made(SHAPE(2974), {({ Value t292532 = made(SHAPE(3055), {(truthy(get(d_119619, NM(1771), SITE(198306))) ? TX(17415) : TX(17416)), glue({({ const Value t292531 = get(d_119619, NM(2310), SITE(198307)); truthy(t292531) ? t292531 : TX(17417); }), TX(17418)}), TX(17419)}); element(t292532, get(d_119619, NM(83), SITE(198308))); }), (equal(get(d_119619, NM(83), SITE(198309)), TX(3552)) ? listed({({ const Value t292533[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292534[] = {d_119619, Value(0.1), Value(15.0)}; call(G.late_6425, undefined, t292534, uint32_t(3)); }), Value(0.0), ({ const Value t292535[] = {d_119619, G.clock5_8482}; call(G.raced2_6423, undefined, t292535, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292533, uint32_t(2)); }), ({ const Value t292536[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292537[] = {d_119619, Value(0.5), Value(15.6)}; call(G.late_6425, undefined, t292537, uint32_t(3)); }), Value(0.0), ({ const Value t292538[] = {d_119619, G.book_8483}; call(G.raced2_6423, undefined, t292538, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292536, uint32_t(2)); })}) : listed({({ const Value t292539[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292540[] = {d_119619, Value(0.1), Value(18.4)}; call(G.late_6425, undefined, t292540, uint32_t(3)); }), Value(0.0), ({ const Value t292541[] = {d_119619, G.home_8480}; call(G.raced2_6423, undefined, t292541, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292539, uint32_t(2)); }), ({ const Value t292542[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292543[] = {d_119619, Value(0.4), Value(18.6)}; call(G.late_6425, undefined, t292543, uint32_t(3)); }), Value(0.0), ({ const Value t292544[] = {d_119619, G.cup2_8481}; call(G.raced2_6423, undefined, t292544, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292542, uint32_t(2)); })}))});
}
// line7 185943
Value w22304(const Call& c) { (void)c;     Value s2_119676 = c[0]; Value l_119677 = c[1]; 
return ({ const Value t292835 = listed({get(s2_119676, NM(516), SITE(198564)), get(l_119677, NM(8), SITE(198565)), get(l_119677, NM(4), SITE(198566)), ({ const Value t292833 = get(l_119677, NM(174), SITE(198567)); ({ const Value t292834[] = {Value(0.0), Value(24.0)}; invoke(t292833, NM(74), SITE(198568), t292834, uint32_t(2)); }); })}); ({ const Value t292836[] = {TX(254)}; invoke(t292835, NM(17), SITE(198569), t292836, uint32_t(1)); }); });
}
// function 186268
Value w22347(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119894 = c.fn->held_()[0]; const double jolt_119901 = num(c.fn->held_()[1]); const Value car3_119897 = c.fn->held_()[2]; const Value c2_119893 = c.fn->held_()[3]; const double u_119898 = num(c.fn->held_()[4]); const Value T6_119895 = c.fn->held_()[5]; const Value L5_119896 = c.fn->held_()[6];  Value p2_119902 = c[0]; 
(void)({ const Value t293276 = p2_119902; ({ const Value t293277[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t293276, NM(239), SITE(198761), t293277, uint32_t(4)); }); });
double door5_119903 = ({ Value t293280 = ({ const Value t293278[] = {t_119894, Value(3.35), Value(3.75)}; call(G.st3_6442, undefined, t293278, uint32_t(3)); }); (num(t293280) - num(({ const Value t293279[] = {t_119894, Value((G.SIT2_6464 + 0.1)), Value((G.SIT2_6464 + 0.35))}; call(G.st3_6442, undefined, t293279, uint32_t(3)); }))); }); bool sat_119904 = less(t_119894, Value(G.SIT2_6464), 1);
(void)({ const Value t293281[] = {p2_119902, Value(0.0), Value(0.0), Value(function(w22348, "", 2, {Value(jolt_119901), car3_119897, Value(door5_119903), Value(sat_119904), c2_119893}, 2))}; call(G.px2_6449, undefined, t293281, uint32_t(4)); });
if (((u_119898 < 1.0) || less(t_119894, Value(G.PULL_6463), 1))) {
(void)({ const Value t293282[] = {p2_119902, Value((less(t_119894, Value(0.0), 2) ? 0.0 : u_119898)), T6_119895}; call(G.cloth3_6471, undefined, t293282, uint32_t(3)); });
}
(void)({ const Value t293283[] = {p2_119902, c2_119893, Value(false)}; call(G.hens_6474, undefined, t293283, uint32_t(3)); });
if ((less(t_119894, Value(G.SIT2_6464), 0) && less(L5_119896, Value(0.01), 1))) {
{
Value m3_119910 = undefined;
if (less(t_119894, Value(2.75), 0)) {
{
double x_119911 = ((-1.36) - (0.28 * u_119898));
(void)(m3_119910 = made(SHAPE(3062), {Value(x_119911), Value(1.0), (less(t_119894, Value(G.PULL_6463), 0) ? TX(509) : TX(1387)), t_119894, Value((-0.04))}));
if ((u_119898 < 0.97)) {
(void)({ Value t293284 = m3_119910; f6116(t293284, Value(((-1.1) - (0.3 * u_119898))), Value(1.04), made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ const Value t293285 = TX(1213); set(m3_119910, NM(361), t293285, SITE(198762)); t293285; });
}
}
} else {
(void)(m3_119910 = ({ Value t293286 = listed({listed({Value(2.75), Value((-1.64)), TX(509)}), listed({Value(3.95), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})})}); f6115(t_119894, TX(3346), t293286, made(SHAPE(3063), {Value((-0.06))})); }));
}
if (less(t_119894, Value(3.95), 1)) {
{
Value q2_119912 = ({ const Value t293287[] = {t_119894, Value(3.95), Value(G.SIT2_6464)}; call(G.st3_6442, undefined, t293287, uint32_t(3)); });
(void)(m3_119910 = made(SHAPE(3064), {Value((1.05 + (0.2 * num(q2_119912)))), Value(((-0.06) + (0.1 * num(q2_119912)))), Value(1.0), TX(509), made(SHAPE(3065), {({ const Value t293288[] = {Value(0.9), Value(0.62), q2_119912}; call(G.mix31_6440, undefined, t293288, uint32_t(3)); }), Value((0.45 * num(q2_119912))), listed({listed({Value((0.1 + (0.2 * num(q2_119912)))), Value((0.12 * num(q2_119912)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t293289[] = {p2_119902, m3_119910, G.UNCLE_6462, T6_119895}; call(G.who2_6451, undefined, t293289, uint32_t(4)); });
}
}
if (less(L5_119896, Value(1.0), 0)) {
{
(void)({ Value t293291 = get(p2_119902, NM(7), SITE(198763)); ({ const Value t293290 = glue({TX(17512), Value((0.93 * (1.0 - num(L5_119896)))), TX(22)}); set(t293291, NM(27), t293290, SITE(198764)); t293290; }); });
(void)({ const Value t293292 = get(p2_119902, NM(7), SITE(198765)); ({ const Value t293293[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293294 = G.D1_6468; (t293294 - G.D0_6467); })), Value(({ double t293295 = G.DH2_6469; (t293295 - G.FLOOR4_6470); }))}; invoke(t293292, NM(46), SITE(198766), t293293, uint32_t(4)); }); });
}
}
return undefined;
}
// over 186304
Value w22351(const Call& c) { Globals& G = *now_; (void)c;     Value p_119916 = c[0]; Value c2_119917 = c[1]; 
Value L5_119918 = ({ const Value t293305 = G.barn_6475; ({ const Value t293306[] = {c2_119917}; invoke(t293305, NM(189), SITE(198773), t293306, uint32_t(1)); }); }); const Value t293307 = c2_119917; needObject(t293307); Value t_119919 = get(t293307, NM(174), SITE(198774)); Value T6_119920 = get(t293307, NM(807), SITE(198775));
(void)({ const Value t293308 = p_119916; ({ const Value t293309[] = {listed({listed({Value(0.7), Value(G.DH2_6469)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t293308, NM(496), SITE(198776), t293309, uint32_t(3)); }); });
(void)({ const Value t293310 = p_119916; ({ const Value t293311[] = {TX(17513), TX(17514)}; invoke(t293310, NM(473), SITE(198777), t293311, uint32_t(2)); }); });
(void)({ const Value t293312 = p_119916; ({ const Value t293313[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119918, Value(0.5), 1) ? TX(17515) : TX(17516)), Value(0.0)}; invoke(t293312, NM(171), SITE(198778), t293313, uint32_t(5)); }); });
if (less(L5_119918, Value(0.02), 1)) {
{
(void)({ const Value t293314 = p_119916; ({ const Value t293315[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6447, Value((0.6 * num(L5_119918)))}; invoke(t293314, NM(470), SITE(198779), t293315, uint32_t(5)); }); });
(void)({ const Value t293316 = p_119916; ({ const Value t293317[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6447, Value((0.12 * num(L5_119918)))}; invoke(t293316, NM(470), SITE(198780), t293317, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119917, NM(220), SITE(198781)))) {
{
(void)({ const Value t293318 = p_119916; ({ const Value t293319[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6448, Value(0.75)}; invoke(t293318, NM(470), SITE(198782), t293319, uint32_t(5)); }); });
(void)({ const Value t293320 = p_119916; ({ const Value t293321[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6448, Value(0.22), Value(0.5)}; invoke(t293320, NM(470), SITE(198783), t293321, uint32_t(6)); }); });
(void)({ const Value t293322 = p_119916; ({ const Value t293323[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t293322, NM(470), SITE(198784), t293323, uint32_t(5)); }); });
}
}
double dust2_119922 = ((num(t_119919) - G.PULL_6463) - 0.2);
if (((dust2_119922 > 0.0) && (dust2_119922 < 4.0))) {
{ double n3_119929 = 0.0;
for (; (n3_119929 < 16.0); (n3_119929 = (n3_119929 + 1.0))) {
{
double b_119930 = (n3_119929 * 0.07); double a2_119931 = (dust2_119922 - b_119930); double l_119932 = (1.6 + (num(({ const Value t293325[] = {Value(5.0), Value(n3_119929)}; call(G.hash_268, undefined, t293325, uint32_t(2)); })) * 1.2));
if (((a2_119931 <= 0.0) || (a2_119931 > l_119932))) {
continue;
}
double q2_119933 = (a2_119931 / l_119932); double X_119934 = ((2.9 - (n3_119929 * 0.24)) - (a2_119931 * 0.22)); double Y_119935 = ((1.25 - (0.4 * num(({ const Value t293326[] = {Value(6.0), Value(n3_119929)}; call(G.hash_268, undefined, t293326, uint32_t(2)); })))) + (0.22 * a2_119931));
(void)({ const Value t293327[] = {p_119916, Value(X_119934), Value(Y_119935), Value((0.12 + (0.3 * std::sqrt(q2_119933)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119933)) * Jmin(1.0, (a2_119931 * 6.0)))), Value(n3_119929)}; call(G.smoke4_6452, undefined, t293327, uint32_t(7)); });
}
} }
}
Value ex_119923 = ({ const Value t293329 = element(get(({ Value t293328 = G.ART2_708; element(t293328, get(get(get(c2_119917, NM(473), SITE(198785)), NM(2282), SITE(198786)), NM(532), SITE(198787))); }), NM(313), SITE(198788)), 0.0); truthy(t293329) ? t293329 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t293330 = G.TRY2_6465; ({ const Value t293331[] = {Value(function(w22355, "", 2, {t_119919, ex_119923, p_119916}, 2))}; invoke(t293330, NM(21), SITE(198789), t293331, uint32_t(1)); }); });
Value r4_119925 = get(c2_119917, NM(4463), SITE(198790));
if (!looseEqual(r4_119925, null)) {
{
{ double n3_119953 = 0.0;
for (; (n3_119953 < 26.0); (n3_119953 = (n3_119953 + 1.0))) {
(void)({ Value t293334 = add(r4_119925, Value((n3_119953 * 0.028))); double t293335 = (n3_119953 + 40.0); Value t293336 = (truthy(Jmod(n3_119953, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22353(t293334, t293335, 1.25, t293336, 0.8, add(Value(3.6), ({ const Value t293333[] = {Value(3.0), Value(n3_119953)}; call(G.hash_268, undefined, t293333, uint32_t(2)); })), t_119919, ex_119923, p_119916); });
} }
{ double n3_119954 = 0.0;
for (; (n3_119954 < 30.0); (n3_119954 = (n3_119954 + 1.0))) {
(void)({ Value t293340 = ({ Value t293338 = add(r4_119925, Value(0.35)); add(t293338, Value((n3_119954 * 0.085))); }); double t293341 = (n3_119954 + 80.0); Value t293342 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22353(t293340, t293341, 1.5, t293342, 0.5, Value((4.2 + (1.4 * num(({ const Value t293339[] = {Value(4.0), Value(n3_119954)}; call(G.hash_268, undefined, t293339, uint32_t(2)); }))))), t_119919, ex_119923, p_119916); });
} }
}
}
if (truthy(({ const Value t293344 = get(c2_119917, NM(563), SITE(198791)); !truthy(t293344) ? t293344 : Value(less(({ const Value t293343 = get(c2_119917, NM(2377), SITE(198792)); truthy(t293343) ? t293343 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119955 = 0.0;
for (; (n3_119955 < 9.0); (n3_119955 = (n3_119955 + 1.0))) {
{
const Value t293346 = listOf(f380(T6_119920, Value(0.42), Value(n3_119955), Value(3.0))); Value q2_119956 = element(t293346, 0.0); Value f3_119957 = element(t293346, 1.0); double X_119958 = ({ double t293347 = (num(get(ex_119923, NM(7), SITE(198793))) - 0.05); (t293347 - (1.1 * Jpow(num(q2_119956), 0.7))); }); Value Y_119959 = ({ Value t293350 = ({ Value t293348 = get(ex_119923, NM(8), SITE(198794)); add(t293348, Value((0.35 * num(q2_119956)))); }); add(t293350, Value((0.06 * (num(({ const Value t293349[] = {Value(1.0)}; call(f3_119957, undefined, t293349, uint32_t(1)); })) - 0.5)))); }); double g_119960 = f22352(X_119958, Y_119959);
(void)({ const Value t293351[] = {p_119916, Value(X_119958), Y_119959, Value((0.04 + (0.2 * num(q2_119956)))), ({ const Value t293352 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t293353[] = {Value(function(w22356, "", 1, {Value(g_119960)}, 2))}; invoke(t293352, NM(16), SITE(198795), t293353, uint32_t(1)); }); }), Value(({ double t293356 = ({ double t293355 = (0.2 * (1.0 - num(q2_119956))); (t293355 * Jmin(1.0, ((num(({ const Value t293354 = get(c2_119917, NM(2377), SITE(198796)); truthy(t293354) ? t293354 : Value(0.0); })) - 2.0) / 2.0))); }); (t293356 * Jmin(1.0, (num(q2_119956) * 8.0))); })), Value(n3_119955)}; call(G.smoke4_6452, undefined, t293351, uint32_t(7)); });
}
} }
}
double say6_119926 = ((num(t_119919) - G.START5_6466) - 3.2);
if (((say6_119926 > 0.0) && (say6_119926 < 4.4))) {
(void)({ const Value t293357[] = {p_119916, Value(1.36), Value(1.62), Value(function(w22357, "", 1, {Value(say6_119926), c2_119917}, 2))}; call(G.px2_6449, undefined, t293357, uint32_t(4)); });
}
return undefined;
}
// function 186618
Value w22396(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120112 = c.fn->held_()[0];  Value p3_120119 = c[0]; 
return ({ const Value t293853[] = {p3_120119, made(SHAPE(3068), {get(w_120112, NM(270), SITE(199101)), Value(({ double t293855 = ({ Value t293854 = get(w_120112, NM(481), SITE(199102)); (num(t293854) - num(get(w_120112, NM(613), SITE(199103)))); }); (t293855 / num(get(G.TRUCK2_6486, NM(61), SITE(199104)))); })), Value(1.0)})}; call(G.truck2_6487, undefined, t293853, uint32_t(2)); });
}
// function 187364
Value w22472(const Call& c) { (void)c;     Value p2_120480 = c[0]; 
return ({ const Value t294921 = p2_120480; ({ const Value t294922[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17666), Value(0.0)}; invoke(t294921, NM(61), SITE(200153), t294922, uint32_t(6)); }); });
}
// function 187541
Value w22505(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const double mouth2_120588 = num(c.fn->held_()[2]); const double rot_120586 = num(c.fn->held_()[3]);  Value p_120617 = c[0]; 
return ({ const Value t295250 = p_120617; ({ const Value t295251[] = {Value(0.0), Value(0.0), Value(function(w22506, "", 1, {Value(w_120584), Value(h4_120585), Value(mouth2_120588)}, 2)), Value(rot_120586)}; invoke(t295250, NM(638), SITE(200340), t295251, uint32_t(4)); }); });
}
// function 188649
Value w22663(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121270 = c.fn->held_()[0];  Value p2_121282 = c[0]; 
return ({ const Value t296798 = p2_121282; ({ const Value t296799[] = {get(q2_121270, NM(532), SITE(201324)), Value(((-num(({ const Value t296800[] = {q2_121270}; call(G.mid5_6580, undefined, t296800, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t296798, NM(1146), SITE(201325), t296799, uint32_t(5)); }); });
}
// back 188923
Value w22698(const Call& c) { Globals& G = *now_; (void)c;     Value p_121374 = c[0]; Value w_121375 = c[1]; Value h4_121376 = c[2]; 
(void)({ const Value t297083 = p_121374; ({ const Value t297084[] = {Value((-0.1)), Value(0.0), add(w_121375, Value(0.2)), add(h4_121376, Value(0.1)), TX(17939), Value(0.0)}; invoke(t297083, NM(61), SITE(201435), t297084, uint32_t(6)); }); });
(void)({ const Value t297085 = p_121374; ({ const Value t297086[] = {Value((-0.1)), Value(0.0), add(w_121375, Value(0.2)), Value(0.8), TX(17940), Value(0.0)}; invoke(t297085, NM(61), SITE(201436), t297086, uint32_t(6)); }); });
(void)({ const Value t297087 = p_121374; ({ const Value t297088[] = {Value((-0.1)), Value(0.8), add(w_121375, Value(0.2)), Value(0.03), TX(17941), Value(0.0)}; invoke(t297087, NM(61), SITE(201437), t297088, uint32_t(6)); }); });
{ double a2_121377 = 0.4;
for (; less(Value(a2_121377), w_121375, 0); (void)(a2_121377 = (a2_121377 + 1.2))) {
(void)({ const Value t297090 = p_121374; ({ const Value t297091[] = {listed({listed({Value(a2_121377), Value(0.83)}), listed({Value(a2_121377), h4_121376})}), TX(17942), Value(0.01)}; invoke(t297090, NM(117), SITE(201438), t297091, uint32_t(3)); }); });
} }
(void)({ const Value t297092 = p_121374; ({ const Value t297093[] = {Value(0.5), Value(1.05), Value(function(w22699, "", 1, {}, 2))}; invoke(t297092, NM(638), SITE(201439), t297093, uint32_t(3)); }); });
(void)({ const Value t297094 = p_121374; ({ const Value t297095[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17943), G.INK21_6567, Value(0.01)}; invoke(t297094, NM(61), SITE(201440), t297095, uint32_t(7)); }); });
(void)({ const Value t297096 = p_121374; ({ const Value t297097[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17850), Value(0.014)}; invoke(t297096, NM(117), SITE(201441), t297097, uint32_t(3)); }); });
(void)({ const Value t297098 = p_121374; ({ const Value t297099[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12076), Value(0.008)}; invoke(t297098, NM(117), SITE(201442), t297099, uint32_t(3)); }); });
(void)({ const Value t297100 = p_121374; ({ const Value t297101[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12076), Value(0.008)}; invoke(t297100, NM(117), SITE(201443), t297101, uint32_t(3)); }); });
(void)({ const Value t297102[] = {p_121374, w_121375, TX(17944), Value(0.06)}; call(G.tarmac2_6588, undefined, t297102, uint32_t(4)); });
return undefined;
}
// live 189192
Value w22744(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121497 = c.fn->held_()[0];  Value p_121498 = c[0]; Value t_121499 = c[1]; 
(void)({ const Value t297373[] = {p_121498, get(q2_121497, NM(1077), SITE(201571)), Value(6.4)}; call(G.auto_6581, undefined, t297373, uint32_t(3)); });
Value x_121500 = ({ const Value t297374[] = {Value((-0.9)), Value(2.35), ({ const Value t297375[] = {Value((num(t_121499) / 3.0))}; call(G.clamp64_6568, undefined, t297375, uint32_t(1)); })}; call(G.mix37_6569, undefined, t297374, uint32_t(3)); }); double r4_121501 = 0.31; double flat12_121502 = (0.02 * Jmax(0.0, num(({ const Value t297376[] = {Value((num(x_121500) / r4_121501))}; call(G.sin10_6572, undefined, t297376, uint32_t(1)); }))));
(void)({ const Value t297377[] = {p_121498, Value((num(x_121500) - 0.62)), get(q2_121497, NM(80), SITE(201572)), ({ Obj* t297378 = object(3); t297378->put(NM(174), t_121499); t297378->put(NM(370), Value(1.0)); copyInto(t297378, (less(t_121499, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121500) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_121499, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(1732), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297379[] = {Value(0.4), Value(0.55), ({ const Value t297380[] = {t_121499, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297380, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297379, uint32_t(3)); }), ({ const Value t297381[] = {Value((-0.5)), Value(0.02), ({ const Value t297382[] = {t_121499, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297382, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297381, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t297378}; })}; call(G.man2_6577, undefined, t297377, uint32_t(4)); });
(void)({ const Value t297383 = p_121498; ({ const Value t297384[] = {x_121500, Value(0.3), Value(0.5), Value(0.04)}; invoke(t297383, NM(239), SITE(201573), t297384, uint32_t(4)); }); });
(void)({ const Value t297385 = p_121498; ({ const Value t297386[] = {x_121500, Value((r4_121501 - flat12_121502)), Value(function(w22745, "", 1, {x_121500, Value(r4_121501), t_121499}, 2))}; invoke(t297385, NM(638), SITE(201574), t297386, uint32_t(3)); }); });
return undefined;
}
// function 189381
Value w22777(const Call& c) { (void)c;   const Value t_121578 = c.fn->held_()[0];  Value a2_121581 = c[0]; 
return Value(((less(t_121578, Value((num(a2_121581) - 0.25)), 1) && less(t_121578, add(a2_121581, Value(0.5)), 0)) ? (1.0 - ({ double t297639 = std::fabs((num(t_121578) - num(a2_121581))); (t297639 * (less(t_121578, a2_121581, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// back 189479
Value w22794(const Call& c) { Globals& G = *now_; (void)c;     Value p_121614 = c[0]; Value w_121615 = c[1]; Value h4_121616 = c[2]; 
(void)({ const Value t297763[] = {p_121614, Value((-0.1)), add(w_121615, Value(0.2)), h4_121616, TX(18016), TX(18017), Value(0.11), Value(0.34)}; call(G.block7_6589, undefined, t297763, uint32_t(8)); });
(void)({ const Value t297764 = p_121614; ({ const Value t297765[] = {Value((-0.1)), Value(0.0), add(w_121615, Value(0.2)), Value(0.42), TX(17199), Value(0.0)}; invoke(t297764, NM(61), SITE(201703), t297765, uint32_t(6)); }); });
for (Walk t297766(listed({Value(2.3), Value(4.6), Value(6.9)})); t297766.next();) { Value a2_121617 = t297766.now();
{
(void)({ const Value t297767 = p_121614; ({ const Value t297768[] = {Value((num(a2_121617) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4426)}; invoke(t297767, NM(61), SITE(201704), t297768, uint32_t(5)); }); });
{ double i_121618 = 0.0;
for (; (i_121618 < 3.0); (i_121618 = (i_121618 + 1.0))) {
(void)({ const Value t297770 = p_121614; ({ const Value t297771[] = {add(a2_121617, Value((i_121618 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t297772 = p_121614; ({ const Value t297773[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(1930)})}; invoke(t297772, NM(127), SITE(201705), t297773, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297770, NM(61), SITE(201706), t297771, uint32_t(6)); }); });
} }
{ Box* i_121619 = box(Value(0.0));
for (bool t297774 = false;; t297774 = true) { if (t297774) { i_121619 = box(i_121619->v); (i_121619->v = Value((num(i_121619->v) + 1.0)));
 } if (!less(i_121619->v, Value(4.0), 0)) break;
(void)({ const Value t297775 = p_121614; ({ const Value t297776[] = {({ Value t297777 = add(a2_121617, Value(0.14)); add(t297777, Value((num(i_121619->v) * 0.42))); }), Value(1.36), Value(function(w22795, "", 1, {Value(reinterpret_cast<uint64_t>(i_121619), 0), a2_121617}, 2))}; invoke(t297775, NM(638), SITE(201707), t297776, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297778 = p_121614; ({ const Value t297779[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(18019), G.INK21_6567}; invoke(t297778, NM(61), SITE(201708), t297779, uint32_t(6)); }); });
(void)({ const Value t297780 = p_121614; ({ const Value t297781[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18020), G.INK21_6567}; invoke(t297780, NM(61), SITE(201709), t297781, uint32_t(6)); }); });
(void)({ const Value t297782 = p_121614; ({ const Value t297783[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18020), G.INK21_6567}; invoke(t297782, NM(61), SITE(201710), t297783, uint32_t(6)); }); });
(void)({ const Value t297784 = p_121614; ({ const Value t297785[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6567, Value(0.02)}; invoke(t297784, NM(117), SITE(201711), t297785, uint32_t(3)); }); });
(void)({ const Value t297786[] = {p_121614, w_121615, TX(18021), Value(0.3)}; call(G.tarmac2_6588, undefined, t297786, uint32_t(4)); });
(void)({ const Value t297787 = p_121614; ({ const Value t297788[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18022), Value(0.04)}; invoke(t297787, NM(275), SITE(201712), t297788, uint32_t(7)); }); });
return undefined;
}
// live 189609
Value w22817(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121671 = c.fn->held_()[0];  Value p_121678 = c[0]; Value t_121679 = c[1]; 
Value u_121680 = ({ const Value t297962[] = {t_121679, Value(0.3), Value(1.2)}; call(G.st5_6524, undefined, t297962, uint32_t(3)); });
(void)({ const Value t297963[] = {p_121678, get(q2_121671, NM(1077), SITE(201767)), Value((6.6 + (num(({ const Value t297964[] = {get(q2_121671, NM(1077), SITE(201768))}; call(G.long3_6579, undefined, t297964, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t297963, uint32_t(4)); });
if (equal(get(q2_121671, NM(1633), SITE(201769)), TX(3052))) {
(void)({ const Value t297965[] = {p_121678, t_121679, TX(3052), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t297966 = object(2); t297966->put(NM(361), TX(1400)); copyInto(t297966, (less(t_121679, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297967[] = {Value(0.2), Value(0.4), ({ const Value t297968[] = {t_121679, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t297968, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297967, uint32_t(3)); }), ({ const Value t297969[] = {Value((-0.22)), Value((-0.14)), ({ const Value t297970[] = {t_121679, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t297970, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297969, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t297971[] = {Value((num(t_121679) * 3.0))}; call(G.sin10_6572, undefined, t297971, uint32_t(1)); }))))})}) : Value(0.0))); Value{t297966}; })}; call(G.walk4_6578, undefined, t297965, uint32_t(5)); });
} else {
(void)({ const Value t297972[] = {p_121678, t_121679, TX(3071), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(636), {TX(635)})}; call(G.walk4_6578, undefined, t297972, uint32_t(5)); });
}
(void)({ const Value t297973[] = {p_121678, Value(4.45), TX(3155), made(SHAPE(3091), {add(t_121679, Value(2.0)), Value((-1.0)), (less(t_121679, Value(4.0), 0) ? TX(509) : TX(1400)), (less(t_121679, Value(4.0), 0) ? TX(1231) : Value(0.0))})}; call(G.man2_6577, undefined, t297973, uint32_t(4)); });
return undefined;
}
// function 189704
Value w22831(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121717 = c[0]; 
(void)({ const Value t298085 = p3_121717; ({ const Value t298086[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4162), Value(0.01)}; invoke(t298085, NM(171), SITE(201812), t298086, uint32_t(6)); }); });
(void)({ const Value t298087 = p3_121717; ({ const Value t298088[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1867), G.INK21_6567, Value(0.0), Value(0.005)}; invoke(t298087, NM(61), SITE(201813), t298088, uint32_t(8)); }); });
(void)({ const Value t298089 = p3_121717; ({ const Value t298090[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4786), G.INK21_6567, Value(0.015), Value(0.005)}; invoke(t298089, NM(61), SITE(201814), t298090, uint32_t(8)); }); });
(void)({ const Value t298091 = p3_121717; ({ const Value t298092[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4383), G.INK21_6567, Value(0.008), Value(0.005)}; invoke(t298091, NM(61), SITE(201815), t298092, uint32_t(8)); }); });
return undefined;
}
// function 189867
Value w22863(const Call& c) { (void)c;   const Value E2_121796 = c.fn->held_()[0]; const Value t_121798 = c.fn->held_()[1];  Value p2_121805 = c[0]; 
return ({ const Value t298305 = E2_121796; ({ const Value t298306[] = {p2_121805, t_121798}; invoke(t298305, NM(159), SITE(201999), t298306, uint32_t(2)); }); });
}
// live 191146
Value w23048(const Call& c) { Globals& G = *now_; (void)c;     Value p_122358 = c[0]; Value t_122359 = c[1]; Value q2_122360 = c[2]; 
(void)({ const Value t299788 = p_122358; ({ const Value t299789[] = {Value(4.1), Value((-0.05)), Value(function(w23049, "", 1, {}, 2))}; invoke(t299788, NM(638), SITE(202657), t299789, uint32_t(3)); }); });
(void)({ const Value t299790 = q2_122360; ({ const Value t299791[] = {p_122358, t_122359, TX(2650), Value(4.1), made(SHAPE(3173), {TX(1385), TX(1143), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t299790, NM(2205), SITE(202658), t299791, uint32_t(6)); }); });
(void)({ const Value t299792 = q2_122360; ({ const Value t299793[] = {p_122358, t_122359, TX(14972), Value(2.0), made(SHAPE(3174), {TX(1400), Value((truthy(get(q2_122360, NM(1137), SITE(202659))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t299792, NM(2205), SITE(202660), t299793, uint32_t(6)); }); });
(void)({ const Value t299794 = q2_122360; ({ const Value t299795[] = {p_122358, t_122359, TX(15627), Value(0.65), made(SHAPE(636), {TX(1213)}), Value((-0.1))}; invoke(t299794, NM(2205), SITE(202661), t299795, uint32_t(6)); }); });
(void)({ const Value t299796 = q2_122360; ({ const Value t299797[] = {p_122358, t_122359, TX(3643), Value(1.3), made(SHAPE(636), {TX(1400)}), Value((-0.14))}; invoke(t299796, NM(2205), SITE(202662), t299797, uint32_t(6)); }); });
(void)({ const Value t299798 = q2_122360; ({ const Value t299799[] = {p_122358, t_122359, TX(15136), Value(2.8), made(SHAPE(1196), {TX(1400), Value(1.0)}), Value((-0.08))}; invoke(t299798, NM(2205), SITE(202663), t299799, uint32_t(6)); }); });
(void)({ const Value t299800 = q2_122360; ({ const Value t299801[] = {p_122358, t_122359, TX(15140), Value(3.35), (truthy(({ const Value t299802 = get(q2_122360, NM(504), SITE(202664)); ({ const Value t299803[] = {TX(3250)}; invoke(t299802, NM(84), SITE(202665), t299803, uint32_t(1)); }); })) ? made(SHAPE(1914), {Value((-1.0)), TX(1385), TX(1143)}) : made(SHAPE(1574), {Value(1.0), TX(637)})), Value((-0.14))}; invoke(t299800, NM(2205), SITE(202666), t299801, uint32_t(6)); }); });
Value held6_122361 = ({ const Value t299804 = get(q2_122360, NM(504), SITE(202667)); ({ const Value t299805[] = {TX(15185)}; invoke(t299804, NM(84), SITE(202668), t299805, uint32_t(1)); }); });
(void)({ const Value t299806 = q2_122360; ({ const Value t299807[] = {p_122358, t_122359, TX(2652), Value(6.25), made(SHAPE(1206), {Value((truthy(({ const bool t299812 = ({ Value t299811 = ({ Value t299809; t299809 = ({ const Value t299810 = get(q2_122360, NM(177), SITE(202669)); if (t299810.none()) goto L299808; get(t299810, NM(2214), SITE(202670)); }); L299808: t299809; }); !equal(t299811, ({ 0.0; undefined; })); }); t299812 ? Value(t299812) : held6_122361; })) ? 1.0 : (-1.0))), (truthy(held6_122361) ? TX(1379) : TX(1400)), Value(1.0)}), Value((-0.1))}; invoke(t299806, NM(2205), SITE(202671), t299807, uint32_t(6)); }); });
(void)({ const Value t299813 = q2_122360; ({ const Value t299814[] = {p_122358, t_122359, TX(2651), Value((truthy(held6_122361) ? 7.15 : 7.35)), made(SHAPE(3175), {Value((-1.0)), (truthy(held6_122361) ? TX(1379) : TX(637)), Value(9.2)}), Value((-0.12))}; invoke(t299813, NM(2205), SITE(202672), t299814, uint32_t(6)); }); });
if (truthy(held6_122361)) {
{
(void)({ const Value t299815 = p_122358; ({ const Value t299816[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299815, NM(61), SITE(202673), t299816, uint32_t(7)); }); });
(void)({ const Value t299817 = p_122358; ({ const Value t299818[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299817, NM(61), SITE(202674), t299818, uint32_t(7)); }); });
}
}
return undefined;
}
// live 192107
Value w23230(const Call& c) { Globals& G = *now_; (void)c;     Value p_122924 = c[0]; Value t_122925 = c[1]; Value q3_122926 = c[2]; 
double y_122927 = ((num(get(q3_122926, NM(552), SITE(203332))) / 2.0) - 0.15); Value u_122928 = ({ const Value t301222[] = {q3_122926, t_122925, Value(0.6), Value(0.5)}; call(G.since2_6671, undefined, t301222, uint32_t(4)); }); Value v_122929 = ({ const Value t301223[] = {q3_122926, t_122925, Value(1.4), Value(1.2)}; call(G.since2_6671, undefined, t301223, uint32_t(4)); });
(void)({ const Value t301224 = p_122924; ({ const Value t301225[] = {Value(0.13), Value(y_122927), Value(function(w23231, "", 1, {u_122928, v_122929}, 2)), Value(0.03)}; invoke(t301224, NM(638), SITE(203333), t301225, uint32_t(4)); }); });
(void)f6786(p_122924, TX(5017), Value(0.02), Value((y_122927 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6675, NM(85), SITE(203334)));
(void)({ double t301228 = ((y_122927 + 0.16) + (0.004 * num(({ const Value t301226[] = {t_122925}; call(G.sin12_6625, undefined, t301226, uint32_t(1)); })))); f6786(p_122924, TX(5017), Value(0.53), Value(t301228), Value(0.1), 0.75, ({ Obj* t301227 = object(2); copyInto(t301227, get(G.CUFF_6675, NM(3748), SITE(203335))); t301227->put(NM(370), Value((-1.0))); Value{t301227}; })); });
return undefined;
}
// live 192192
Value w23252(const Call& c) { Globals& G = *now_; (void)c;     Value p_122983 = c[0]; Value t_122984 = c[1]; Value q3_122985 = c[2]; 
Value s2_122986 = ({ const Value t301350 = ({ Value t301347; t301347 = ({ const Value t301349 = ({ const Value t301348 = get(q3_122985, NM(267), SITE(203387)); if (t301348.none()) goto L301346; get(t301348, NM(103), SITE(203388)); }); if (t301349.none()) goto L301346; get(t301349, NM(2212), SITE(203389)); }); L301346: t301347; }); truthy(t301350) ? t301350 : Value(object()); }); double all6_122987 = (truthy(({ const Value t301351 = get(s2_122986, NM(101), SITE(203390)); !truthy(t301351) ? t301351 : Value(!equal(get(s2_122986, NM(101), SITE(203391)), TX(3240))); })) ? 402.34 : 400.0); Value u_122988 = ({ const Value t301352[] = {q3_122985, t_122984, Value(0.1), Value(3.6)}; call(G.since2_6671, undefined, t301352, uint32_t(4)); }); double v_122989 = (all6_122987 - ((1.0 - num(u_122988)) * 9.6)); double y_122990 = (num(get(q3_122985, NM(552), SITE(203392))) / 2.0);
(void)({ const Value t301353 = p_122983; ({ const Value t301354[] = {Value(0.36), Value((y_122990 - 0.3)), Value(0.24), Value(0.0), TX(18381), Value(0.028)}; invoke(t301353, NM(171), SITE(203393), t301354, uint32_t(6)); }); });
(void)({ const Value t301355 = p_122983; ({ const Value t301356[] = {Value(0.36), Value((y_122990 - 0.3)), Value(0.24), Value(0.0), TX(18624), Value(0.003)}; invoke(t301355, NM(171), SITE(203394), t301356, uint32_t(6)); }); });
{ double i_122993 = 0.0;
for (; (i_122993 < 6.0); (i_122993 = (i_122993 + 1.0))) {
{
double a3_122994 = (((-v_122989) * 4.0) + ((i_122993 * M_PI) / 3.0));
(void)({ const Value t301358 = p_122983; ({ const Value t301359[] = {listed({listed({Value(0.36), Value((y_122990 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t301360[] = {Value(a3_122994)}; call(G.cos11_6626, undefined, t301360, uint32_t(1)); }))))), Value(((y_122990 - 0.3) + (0.225 * num(({ const Value t301361[] = {Value(a3_122994)}; call(G.sin12_6625, undefined, t301361, uint32_t(1)); })))))})}), TX(4471), Value(0.008)}; invoke(t301358, NM(117), SITE(203395), t301359, uint32_t(3)); }); });
}
} }
(void)({ const Value t301362 = p_122983; ({ const Value t301363[] = {listed({listed({Value(0.36), Value((y_122990 - 0.3))}), listed({Value(0.4), Value((y_122990 + 0.5))})}), TX(1843), Value(0.03)}; invoke(t301362, NM(496), SITE(203396), t301363, uint32_t(3)); }); });
(void)({ const Value t301364 = p_122983; ({ const Value t301365[] = {Value(0.2), Value((y_122990 - 0.035)), Value(0.34), Value(0.13), TX(4786), G.INK22_6622, Value(0.016), Value(0.003)}; invoke(t301364, NM(61), SITE(203397), t301365, uint32_t(8)); }); });
Value T6_122991 = ({ const Value t301368 = ({ const Value t301366 = Value(v_122989); ({ const Value t301367[] = {Value(2.0)}; invoke(t301366, NM(437), SITE(203398), t301367, uint32_t(1)); }); }); ({ const Value t301369[] = {Value(6.0), TX(10)}; invoke(t301368, NM(1203), SITE(203399), t301369, uint32_t(2)); }); });
double a2_122992 = 0.222;
for (Walk t301370(T6_122991); t301370.next();) { Value c2_122995 = t301370.now();
{
if (equal(c2_122995, TX(2884))) {
{
(void)({ const Value t301371 = p_122983; ({ const Value t301372[] = {Value((a2_122992 + 0.004)), Value((y_122990 - 0.004)), Value(0.005), TX(18166), Value(0.0)}; invoke(t301371, NM(171), SITE(203400), t301372, uint32_t(5)); }); });
(void)(a2_122992 = (a2_122992 + 0.014));
continue;
}
}
(void)({ const Value t301373 = p_122983; ({ const Value t301374[] = {Value(a2_122992), Value((y_122990 - 0.015)), Value(0.05), Value(0.09), ({ const Value t301375 = p_122983; ({ const Value t301376[] = {Value(0.0), Value((y_122990 - 0.015)), Value(0.0), Value((y_122990 + 0.075)), listed({Value(0.0), TX(16781)}), listed({Value(0.5), TX(16896)}), listed({Value(1.0), TX(16781)})}; invoke(t301375, NM(127), SITE(203401), t301376, uint32_t(7)); }); }), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301373, NM(61), SITE(203402), t301374, uint32_t(8)); }); });
(void)({ const Value t301377 = p_122983; ({ const Value t301378[] = {c2_122995, Value((a2_122992 + 0.025)), Value((y_122990 + 0.004)), Value(0.076), ((a2_122992 > 0.4) ? TX(18226) : TX(5700))}; invoke(t301377, NM(174), SITE(203403), t301378, uint32_t(5)); }); });
(void)(a2_122992 = (a2_122992 + 0.055));
}
}
(void)f6786(p_122983, TX(4985), Value(0.64), Value((y_122990 + 0.19)), Value(0.3), 0.95, ({ Obj* t301379 = object(2); copyInto(t301379, get(G.CUFF_6675, NM(4483), SITE(203404))); t301379->put(NM(370), Value((-1.0))); Value{t301379}; }));
return undefined;
}
// function 192762
Value w23342(const Call& c) { (void)c;     Value p_123234 = c[0]; 
return get(p_123234, NM(532), SITE(204141));
}
// back 192917
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value p_123401 = c[0]; Value w_123402 = c[1]; Value h4_123403 = c[2]; Value o_123404 = c[3]; 
(void)({ const Value t302529[] = {p_123401, w_123402, Value(0.9), Value(1.3), TX(18767), Value(11.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302529, uint32_t(7)); });
(void)({ const Value t302530[] = {p_123401, w_123402, Value(0.7), Value(0.95), TX(18768), Value(12.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302530, uint32_t(7)); });
{ double r4_123405 = 0.0;
for (; (r4_123405 < 7.0); (r4_123405 = (r4_123405 + 1.0))) {
{
double y_123406 = (0.62 + (r4_123405 * 0.11));
{ double i_123407 = 0.0;
for (; (i_123407 < 26.0); (i_123407 = (i_123407 + 1.0))) {
{
double x_123408 = ({ double t302534 = ({ double t302533 = (num(w_123402) * 0.52); (t302533 + (i_123407 * 0.2)); }); (t302534 + (r4_123405 * 0.09)); });
if (less(Value(x_123408), add(w_123402, Value(0.2)), 0)) {
(void)({ const Value t302535 = p_123401; ({ const Value t302536[] = {Value(x_123408), Value((y_123406 + (0.05 * num(({ const Value t302537[] = {Value((x_123408 * 0.7))}; call(G.sin13_6708, undefined, t302537, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t302538[] = {o_123404, TX(18769)}; call(G.leaves5_6737, undefined, t302538, uint32_t(2)); }), Value(0.0)}; invoke(t302535, NM(472), SITE(204479), t302536, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t302539[] = {p_123401, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6742, undefined, t302539, uint32_t(4)); });
(void)({ const Value t302540[] = {p_123401, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3237), {get(o_123404, NM(633), SITE(204480)), Value(1.0)})}; call(G.houses2_6741, undefined, t302540, uint32_t(6)); });
(void)({ const Value t302541[] = {p_123401, Value(3.5), Value((num(w_123402) * 0.56)), Value(0.6), ({ const Value t302542[] = {o_123404, TX(18770)}; call(G.leaves5_6737, undefined, t302542, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6738, undefined, t302541, uint32_t(6)); });
return undefined;
}
// shownCup 193066
Value w23399(const Call& c) { (void)c;     Value p_123480 = c[0]; Value land3_123481 = c[1]; Value a2_123482 = c[2]; Value y_123483 = c[3]; Value t302740 = c[4]; if (t302740.undef()) t302740 = Value(1.0); Value s2_123484 = t302740; 
return ({ const Value t302741 = p_123480; ({ const Value t302742[] = {a2_123482, y_123483, Value(function(w23400, "", 1, {land3_123481}, 2)), Value(0.0), s2_123484}; invoke(t302741, NM(638), SITE(204556), t302742, uint32_t(5)); }); });
}
// purse 194033
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123872 = get(self, NM(103), SITE(205609));
return glue({TX(18934), (less(get(s2_123872, NM(2121), SITE(205610)), Value(0.0), 0) ? TX(18904) : TX(2)), TX(5098), ({ const Value t304008[] = {get(s2_123872, NM(2121), SITE(205611))}; call(G.__2_6770, undefined, t304008, uint32_t(1)); }), TX(18935), get(s2_123872, NM(2188), SITE(205612)), TX(18936), ({ const Value t304011 = ({ const Value t304009 = global(NM(122), SITE(205613)); ({ const Value t304010[] = {made(SHAPE(6), {Value(G.EVENINGS_5751)}), Value(function(w23569, "", 2, {s2_123872}, 2))}; invoke(t304009, NM(123), SITE(205614), t304010, uint32_t(2)); }); }); ({ const Value t304012[] = {TX(2)}; invoke(t304011, NM(17), SITE(205615), t304012, uint32_t(1)); }); }), TX(18937)});
}
// function 194041
Value w23571(const Call& c) { (void)c;     Value c2_123887 = c[0]; 
return Value(!looseEqual(get(c2_123887, NM(532), SITE(205676)), null));
}
// road_ 194047
Value w23579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123895 = c[0]; Value v_123896 = c[1]; Value t304083 = c[2]; if (t304083.undef()) t304083 = Value(object()); Value more8_123897 = t304083; 
Value s2_123898 = get(self, NM(103), SITE(205698)); Value e_123899 = get(s2_123898, NM(2255), SITE(205699)); Value q2_123900 = get(v_123896, NM(1831), SITE(205700)); Value c2_123901 = (!looseEqual(get(v_123896, NM(532), SITE(205706)), null) ? made(SHAPE(1201), {get(v_123896, NM(532), SITE(205701)), get(v_123896, NM(1232), SITE(205702))}) : ({ const Value t304088 = ({ const Value t304087 = get(self, NM(2506), SITE(205703)); truthy(t304087) ? t304087 : ({ const Value t304084 = Value(function(w23580, "", 1, {}, 2)); ({ const Value t304085[] = {({ const Value t304086 = get(f5970(s2_123898), NM(1146), SITE(205704)); truthy(t304086) ? t304086 : element(get(s2_123898, NM(1516), SITE(205705)), 0.0); })}; call(t304084, undefined, t304085, uint32_t(1)); }); }); }); truthy(t304088) ? t304088 : made(SHAPE(1201), {Value(9.0), Value(0.0)}); })); Value pts3_123902 = ({ const Value t304091 = q2_123900; !truthy(t304091) ? t304091 : get(({ const Value t304089 = get(self, NM(670), SITE(205707)); ({ const Value t304090[] = {get(q2_123900, NM(80), SITE(205708))}; invoke(t304089, NM(1831), SITE(205709), t304090, uint32_t(1)); }); }), NM(562), SITE(205710)); }); Value span7_123904 = ({ const Value t304096 = pts3_123902; !truthy(t304096) ? t304096 : ({ const Value t304092 = global(NM(14), SITE(205711)); ({ Arr* t304093 = array(2); spread(t304093, ({ const Value t304094 = listed({Value(0.0), Value(1.0)}); ({ const Value t304095[] = {Value(function(w23583, "", 1, {pts3_123902}, 2))}; invoke(t304094, NM(16), SITE(205712), t304095, uint32_t(1)); }); })); t304093->push(Value(0.000001)); const Value t304093r = invoke(t304092, NM(130), SITE(205713), t304093->a, uint32_t(t304093->n)); keep(t304093); t304093r; }); }); }); Value them_123905 = ({ const Value t304107 = get(more8_123897, NM(2211), SITE(205714)); truthy(t304107) ? t304107 : (truthy(({ const bool t304106 = equal(({ Value t304104; t304104 = ({ const Value t304105 = e_123899; if (t304105.none()) goto L304103; get(t304105, NM(83), SITE(205719)); }); L304103: t304104; }), TX(3298)); !t304106 ? Value(t304106) : get(e_123899, NM(1320), SITE(205720)); })) ? ({ const Value t304102 = ({ Value t304098; t304098 = ({ const Value t304100 = ({ const Value t304099 = get(get(self, NM(670), SITE(205715)), NM(219), SITE(205716)); if (t304099.none()) goto L304097; get(t304099, NM(2601), SITE(205717)); }); ({ const Value t304101[] = {Value(function(w23585, "", 2, {self}, 2))}; invoke(t304100, NM(16), SITE(205718), t304101, uint32_t(1)); }); }); L304097: t304098; }); truthy(t304102) ? t304102 : Value(array()); }) : Value(array())); });
(void)({ const Value t304108 = get(self, NM(778), SITE(205721)); ({ const Value t304109[] = {made(SHAPE(3266), {({ const Value t304117 = listed({k_123895, get(s2_123898, NM(516), SITE(205722)), get(s2_123898, NM(652), SITE(205723)), get(s2_123898, NM(2136), SITE(205724)), ({ Value t304111; t304111 = ({ const Value t304112 = e_123899; if (t304112.none()) goto L304110; get(t304112, NM(80), SITE(205725)); }); L304110: t304111; }), ({ Value t304114; t304114 = ({ const Value t304116 = ({ const Value t304115 = e_123899; if (t304115.none()) goto L304113; get(t304115, NM(2104), SITE(205726)); }); if (t304116.none()) goto L304113; lengthOf(t304116, SITE(205727)); }); L304113: t304114; }), lengthOf(get(s2_123898, NM(2293), SITE(205728)), SITE(205729)), get(c2_123901, NM(532), SITE(205730)), get(c2_123901, NM(1232), SITE(205731))}); invoke(t304117, NM(17), SITE(205732), nullptr, uint32_t(0)); }), k_123895, ({ const Value t304118 = get(v_123896, NM(104), SITE(205733)); truthy(t304118) ? t304118 : TX(49); }), ({ const Value t304122 = ({ Value t304120; t304120 = ({ const Value t304121 = q2_123900; if (t304121.none()) goto L304119; get(t304121, NM(633), SITE(205734)); }); L304119: t304120; }); truthy(t304122) ? t304122 : Value(2.0); }), ({ const Value t304126 = ({ Value t304124; t304124 = ({ const Value t304125 = q2_123900; if (t304125.none()) goto L304123; get(t304125, NM(1468), SITE(205735)); }); L304123: t304124; }); truthy(t304126) ? t304126 : Value(2.0); }), c2_123901, them_123905, ({ Value t304128; t304128 = ({ const Value t304131 = ({ const Value t304129 = pts3_123902; if (t304129.none()) goto L304127; ({ const Value t304130[] = {Value(function(w23586, "", 2, {pts3_123902}, 2))}; invoke(t304129, NM(70), SITE(205736), t304130, uint32_t(1)); }); }); ({ const Value t304132[] = {Value(function(w23587, "", 1, {span7_123904, pts3_123902}, 2))}; invoke(t304131, NM(16), SITE(205737), t304132, uint32_t(1)); }); }); L304127: t304128; }), ({ const Value t304133 = get(more8_123897, NM(425), SITE(205738)); truthy(t304133) ? t304133 : TX(2); }), Value(!!truthy(get(more8_123897, NM(2234), SITE(205739)))), (truthy(get(more8_123897, NM(2234), SITE(205740))) ? TX(772) : TX(2)), Value(!!truthy(get(more8_123897, NM(2161), SITE(205741)))), element(G.TOLD__6776, k_123895)})}; invoke(t304108, NM(691), SITE(205742), t304109, uint32_t(1)); }); });
return TX(18944);
}
// facts 194099
Value w23605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123961 = c[0]; 
return glue({TX(18980), ({ const Value t304259 = ({ const Value t304257 = l_123961; ({ const Value t304258[] = {Value(function(w23606, "", 1, {}, 2))}; invoke(t304257, NM(16), SITE(205858), t304258, uint32_t(1)); }); }); ({ const Value t304260[] = {TX(2)}; invoke(t304259, NM(17), SITE(205859), t304260, uint32_t(1)); }); }), TX(2849)});
}
// function 194148
Value w23634(const Call& c) { (void)c;     Value c2_124020 = c[0]; 
return Value((equal(({ Value t304503; t304503 = ({ const Value t304504 = get(c2_124020, NM(1140), SITE(206096)); if (t304504.none()) goto L304502; element(t304504, 0.0); }); L304502: t304503; }), TX(2785)) && !truthy(get(c2_124020, NM(442), SITE(206097)))));
}
// function 194149
Value w23636(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124022 = c[0]; 
return ({ const Value t304505 = self; ({ const Value t304506[] = {c2_124022}; invoke(t304505, NM(1502), SITE(206098), t304506, uint32_t(1)); }); });
}
// function 194305
Value w23715(const Call& c) { (void)c;   const Value main_124187 = c.fn->held_()[0];  Value c2_124197 = c[0]; 
return Value((!equal(c2_124197, main_124187) && !equal(({ Value t305104; t305104 = ({ const Value t305105 = get(c2_124197, NM(1140), SITE(206708)); if (t305105.none()) goto L305103; element(t305105, 0.0); }); L305103: t305104; }), TX(16655))));
}
// function 195943
Value w23912(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
}
// atLine 195977
Value w23924(const Call& c) { Globals& G = *now_; (void)c;     Value e_124451 = c[0]; 
Value r4_124452 = (((equal(get(G.S43_6810, NM(545), SITE(207887)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(207888)), TX(52))) && !truthy(({ const Value t306358 = e_124451; ({ const Value t306359[] = {TX(19278)}; invoke(t306358, NM(2615), SITE(207889), t306359, uint32_t(1)); }); }))) ? ({ const Value t306357 = ({ const Value t306356[] = {TX(5058)}; call(G.__6783, undefined, t306356, uint32_t(1)); }); invoke(t306357, NM(11), SITE(207886), nullptr, uint32_t(0)); }) : null);
(void)({ Value t306363 = get(e_124451, NM(22), SITE(207893)); ({ const Value t306362 = ({ const Value t306360 = get(get(e_124451, NM(22), SITE(207890)), NM(4526), SITE(207891)); ({ const Value t306361[] = {regex(TX(19279), "g"), TX(2)}; invoke(t306360, NM(1662), SITE(207892), t306361, uint32_t(2)); }); }); set(t306363, NM(4526), t306362, SITE(207894)); t306362; }); });
if (truthy(({ Value t306365; t306365 = ({ const Value t306366 = r4_124452; if (t306366.none()) goto L306364; get(t306366, NM(29), SITE(207895)); }); L306364: t306365; }))) {
{
(void)({ Value t306369 = get(e_124451, NM(22), SITE(207898)); ({ const Value t306368 = add(Value(Jround(num(({ Value t306367 = get(r4_124452, NM(12), SITE(207896)); add(t306367, Value((num(get(r4_124452, NM(29), SITE(207897))) / 2.0))); })))), TX(8)); set(t306369, NM(12), t306368, SITE(207899)); t306368; }); });
(void)({ const Value t306370 = TX(307); set(get(e_124451, NM(22), SITE(207900)), NM(13), t306370, SITE(207901)); t306370; });
(void)({ Value t306373 = get(e_124451, NM(22), SITE(207904)); ({ const Value t306372 = add(Value(Jround((({ Value t306371 = global(NM(10), SITE(207902)); (num(t306371) - num(get(r4_124452, NM(2096), SITE(207903)))); }) + 1.0))), TX(8)); set(t306373, NM(2096), t306372, SITE(207905)); t306372; }); });
}
}
return undefined;
}
// function 196527
Value w24056(const Call& c) { Globals& G = *now_; (void)c;     const Value t307177 = listOf(c[0]); Value k_124662 = element(t307177, 0.0); Value n3_124663 = element(t307177, 1.0); 
return glue({TX(19717), k_124662, TX(5155), (equal(G.asking_7075, k_124662) ? TX(2613) : TX(2)), TX(14163), n3_124663, TX(17621), (equal(G.asking_7075, k_124662) ? TX(19718) : ({ const Value t307180 = ({ const Value t307178 = G.pad2_7200; ({ const Value t307179[] = {element(get(G.pad2_7200, NM(16), SITE(208628)), k_124662)}; invoke(t307178, NM(91), SITE(208629), t307179, uint32_t(1)); }); }); truthy(t307180) ? t307180 : TX(14372); })), TX(19028)});
}
// race 196603
Value w24074(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307265 = 2.0; set(G.S43_6810, NM(57), Value(t307265), SITE(208693)); t307265; });
(void)f6818(TX(2), Value(true));
(void)({ const Value t307266[] = {made(SHAPE(3292), {Value(2.0), TX(3004), Value(1.0), Value(0.0)})}; call(G.put6_7103, undefined, t307266, uint32_t(1)); });
(void)({ const double t307267 = 0.0; set(G.strip5_6802, NM(1895), Value(t307267), SITE(208694)); t307267; });
(void)f6831();
(void)f6823(undefined);
return undefined;
}
// display 196628
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307285[] = {made(SHAPE(3295), {({ Obj* t307286 = object(1); copyInto(t307286, G.DISPLAY_6807); Value{t307286}; }), ({ Obj* t307287 = object(2); copyInto(t307287, get(G.S43_6810, NM(2577), SITE(208704))); copyInto(t307287, ({ const Value t307288[] = {G.CONTROLS_6808, G.TOUCH_7107}; call(G.only_7109, undefined, t307288, uint32_t(2)); })); Value{t307287}; })})}; call(G.put6_7103, undefined, t307285, uint32_t(1)); });
(void)({ const Value t307289 = G.tour_7129; ({ const Value t307290[] = {TX(2904), get(G.TOUR_5588, NM(656), SITE(208705))}; invoke(t307289, NM(691), SITE(208706), t307290, uint32_t(2)); }); });
(void)({ const Value t307291 = G.tour_7129; invoke(t307291, NM(137), SITE(208707), nullptr, uint32_t(0)); });
(void)f6868();
return undefined;
}
// function 196652
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value k_124698 = c[0]; 
return Value(({ Value t307350 = element(get(G.S43_6810, NM(2515), SITE(208756)), k_124698); equal(t307350, element(G.TALKS_6809, k_124698)); }));
}
// labels 196727
Value w24110(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307450 = ({ const Value t307448 = G.shEl_7038; ({ const Value t307449[] = {TX(14823)}; invoke(t307448, NM(2590), SITE(208851), t307449, uint32_t(1)); }); }); ({ const Value t307451[] = {Value(function(w24111, "", 1, {}, 2))}; invoke(t307450, NM(21), SITE(208852), t307451, uint32_t(1)); }); });
}
// function 197318
Value w24193(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124790 = c.fn->held_()[0];  Value c2_124792 = c[0]; 
return Value(({ Value t307922 = get(c2_124792, NM(80), SITE(209260)); equal(t307922, element(get(G.pick6_7139, NM(1831), SITE(209261)), n3_124790)); }));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)w409, "mould.js:38 rect"},
{(const void*)w423, "germanykit.js:8 shift"},
{(const void*)f530, "germanystation.js:117 lit8"},
{(const void*)w595, "germanyland.js:130 function"},
{(const void*)w757, "road.js:203 function"},
{(const void*)f804, "gallery.js:16 strip6"},
{(const void*)f843, "townfolk.js:66 limb4"},
{(const void*)f902, "roadcars.js:138 beacon2"},
{(const void*)w1005, "figure.js:207 bread"},
{(const void*)w1025, "figure.js:210 hose"},
{(const void*)w1078, "figure.js:215 crate"},
{(const void*)f1099, "fauna.js:159 at19"},
{(const void*)w1120, "fauna.js:199 function"},
{(const void*)w1279, "roadstop.js:73 function"},
{(const void*)w1401, "stationlocal.js:81 function"},
{(const void*)w1563, "stationwild.js:19 function"},
{(const void*)g1569, "stationwild.js:22 function"}, {(const void*)w1569, "stationwild.js:22 function"},
{(const void*)w1574, "stationwild.js:24 function"},
{(const void*)g1747, "stationrest.js:66 function"}, {(const void*)w1747, "stationrest.js:66 function"},
{(const void*)w1786, "stationmoonrest.js:30 function"},
{(const void*)w1922, "stationway.js:37 touch"},
{(const void*)w2030, "weather.js:235 function"},
{(const void*)w2059, "shopwrecks.js:30 function"},
{(const void*)w2120, "groundwork.js:19 function"},
{(const void*)w2162, "roadpaint.js:50 function"},
{(const void*)f2275, "roadview.js:168 hornOn"},
{(const void*)f2386, "roadview.js:507 fronts14"}, {(const void*)w2386, "roadview.js:507 fronts14"},
{(const void*)f2413, "roadview.js:566 inner"},
{(const void*)f2500, "roadview.js:740 at19"},
{(const void*)f2609, "roadview.js:208 airy2"}, {(const void*)w2609, "roadview.js:208 airy2"},
{(const void*)f2660, "roadview.js:325 rimFrom"},
{(const void*)w2746, "alpsvillage.js:34 function"},
{(const void*)w2845, "nevadaland.js:40 function"},
{(const void*)w2963, "nevadacity.js:141 function"},
{(const void*)w2999, "africahouses.js:31 front"},
{(const void*)w3016, "africalittles.js:106 function"},
{(const void*)f3058, "stalls.js:27 r4"}, {(const void*)w3058, "stalls.js:27 r4"},
{(const void*)w3063, "stalls.js:32 function"},
{(const void*)f3072, "stalls.js:48 stallRow"},
{(const void*)f3138, "asiaview.js:177 r4"},
{(const void*)w3148, "asiaview.js:190 function"},
{(const void*)w3179, "asiaplaces.js:45 function"},
{(const void*)w3500, "mooncity.js:110 function"},
{(const void*)f3606, "mooncity.js:231 edge6"},
{(const void*)w3625, "mooncity.js:248 function"},
{(const void*)f3644, "moonsky.js:47 comet"},
{(const void*)f3664, "moonlockview.js:66 roof3"},
{(const void*)f3728, "dreamview.js:47 tar3"}, {(const void*)w3728, "dreamview.js:47 tar3"},
{(const void*)f3757, "dreamview.js:173 house5"},
{(const void*)f3863, "japantokyo.js:138 r4"},
{(const void*)w3932, "japantokyo.js:234 function"},
{(const void*)w3936, "japantokyo.js:237 function"},
{(const void*)w4060, "coarse.js:47 function"},
{(const void*)f4105, "bridges.js:31 box11"},
{(const void*)w4133, "earth.js:47 function"},
{(const void*)f4135, "earth.js:47 wide4"},
{(const void*)w4159, "earth.js:75 function"},
{(const void*)w4203, "earth.js:101 function"},
{(const void*)w4253, "gorge.js:74 function"},
{(const void*)f4326, "craters.js:5 craters"},
{(const void*)w4333, "craters.js:13 function"},
{(const void*)f4348, "roofs.js:95 rod3"},
{(const void*)w4413, "borewall.js:39 function"},
{(const void*)f4441, "fans.js:50 x"},
{(const void*)w4446, "sites.js:287 fields"},
{(const void*)w4498, "mend.js:12 marks"},
{(const void*)f4593, "form3.js:68 push"},
{(const void*)f4604, "form3.js:84 go4"},
{(const void*)f4923, "lines.js:7 Y"},
{(const void*)w5012, "skin.js:11 function"},
{(const void*)w5041, "skin.js:29 function"},
{(const void*)w5177, "solid.js:82 function"},
{(const void*)w5190, "solid.js:90 function"},
{(const void*)w5254, "solid.js:152 feet"},
{(const void*)f5262, "solid.js:160 lamps4"},
{(const void*)w5268, "solid.js:163 function"},
{(const void*)f5448, "body.js:60 settle2"},
{(const void*)f5461, "radio.js:21 programme"},
{(const void*)f5665, "builder.js:135 shelfGroup"}, {(const void*)w5665, "builder.js:135 shelfGroup"},
{(const void*)w5732, "careerroad.js:30 week"},
{(const void*)w5834, "career.js:423 function"},
{(const void*)w5847, "career.js:441 function"},
{(const void*)w5957, "career.js:892 function"},
{(const void*)w5965, "career.js:904 function"},
{(const void*)w6004, "career.js:947 function"},
{(const void*)f6016, "shopcal.js:10 floor9"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)f6155, "shopollie.js:49 still9"}, {(const void*)w6155, "shopollie.js:49 still9"},
{(const void*)f6161, "shopollie.js:62 bury"},
{(const void*)w6182, "shopollie.js:70 function"},
{(const void*)w6263, "shopdrive.js:48 function"},
{(const void*)w6306, "shophome.js:63 function"},
{(const void*)w6384, "shopshed.js:141 shedBlown"},
{(const void*)w6387, "shopshed.js:145 function"},
{(const void*)w6497, "shopshed.js:272 fx"},
{(const void*)w6599, "shopacts.js:76 function"},
{(const void*)w6622, "shopacts.js:105 function"},
{(const void*)w6653, "shopacts.js:177 at"},
{(const void*)w6679, "shopdeal.js:26 function"},
{(const void*)w6703, "shopdeal.js:100 function"},
{(const void*)w6797, "storyart.js:153 over"},
{(const void*)f6814, "main.js:19 byPlace"},
{(const void*)f6883, "main.js:544 sitIn"},
{(const void*)w6886, "main.js:563 startHeat"},
{(const void*)w7029, "draw.js:188 band"},
{(const void*)w7133, "draw.js:342 function"},
{(const void*)f7156, "draw.js:380 X"},
{(const void*)f7157, "draw.js:380 Y"},
{(const void*)f7169, "dials2.js:16 pick7"},
{(const void*)w7225, "dials2.js:163 max"},
{(const void*)w7355, "swaps.js:420 doomOf"},
{(const void*)w7388, "dials.js:80 rect"},
{(const void*)w7518, "dials.js:327 back"},
{(const void*)w7582, "dials.js:421 pos"},
{(const void*)w7585, "dials.js:424 back"},
{(const void*)w7603, "dials.js:445 X"},
{(const void*)w7636, "dials.js:526 function"},
{(const void*)w7653, "dials.js:578 worn"},
{(const void*)w7672, "clocks.js:7 css"},
{(const void*)w7732, "clocks.js:213 function"},
{(const void*)w7742, "clocks.js:217 function"},
{(const void*)w7779, "clocks.js:275 function"},
{(const void*)w7990, "paint.js:112 ruby"},
{(const void*)w8024, "loads.js:54 function"},
{(const void*)w8045, "threewheel.js:21 function"},
{(const void*)w8140, "traffic.js:141 face"},
{(const void*)w8152, "traffic.js:172 function"},
{(const void*)w8490, "eight.js:272 dash"},
{(const void*)w8554, "bodylight.js:12 room"},
{(const void*)w8760, "young.js:368 bonnet"},
{(const void*)f8786, "young.js:598 ring7"},
{(const void*)w8860, "street.js:15 pane3"},
{(const void*)w8864, "street.js:49 slats2"},
{(const void*)f8893, "street.js:318 p"},
{(const void*)w8907, "street.js:463 bonnet"},
{(const void*)w9067, "cars2.js:60 dash"},
{(const void*)w9106, "groupc.js:3 top"},
{(const void*)w9126, "groupc.js:122 dash"},
{(const void*)w9182, "hoods.js:77 draw"},
{(const void*)w9293, "street.js:53 door"},
{(const void*)w9387, "flow.js:5 frac"},
{(const void*)w9499, "germanyview.js:86 function"},
{(const void*)w9724, "germanystation.js:63 function"},
{(const void*)w9849, "alpsview.js:147 alphorn"},
{(const void*)w9967, "germanyland.js:6 sandstone"},
{(const void*)w10035, "germanyland.js:145 function"},
{(const void*)w10090, "germanylittles.js:24 coaltub"},
{(const void*)w10120, "germanylittles.js:82 cafe"},
{(const void*)w10169, "bends.js:9 rampOf"},
{(const void*)w10171, "road.js:7 dice2"},
{(const void*)w10209, "groves.js:56 shrubsAt"},
{(const void*)w10219, "roadside.js:38 shut"},
{(const void*)w10285, "tunnelwall.js:24 niche"},
{(const void*)f10295, "townside.js:18 h4"},
{(const void*)w10306, "townside.js:29 function"},
{(const void*)w10383, "roadfine.js:7 line4"},
{(const void*)f10501, "roadfast.js:49 put7"},
{(const void*)w10503, "roadfast.js:50 function"},
{(const void*)w10707, "roadhand.js:111 soft"},
{(const void*)w10856, "roadlife.js:4 P4"},
{(const void*)w10872, "roadage.js:44 lost"},
{(const void*)w10873, "roadage.js:47 soft_"},
{(const void*)w10900, "roadage.js:76 function"},
{(const void*)w10957, "roadage.js:151 dirt2"},
{(const void*)w11064, "figure.js:87 fill"},
{(const void*)w11127, "fauna.js:99 bend"},
{(const void*)g11216, "stationroom.js:50 keep"}, {(const void*)w11216, "stationroom.js:50 keep"},
{(const void*)w11257, "stationkinds.js:127 rice"},
{(const void*)w11323, "roadstop.js:174 function"},
{(const void*)w11329, "roadstop.js:188 merge"},
{(const void*)g11358, "stationlocal.js:20 function"}, {(const void*)w11358, "stationlocal.js:20 function"},
{(const void*)w11460, "stationplays.js:107 function"},
{(const void*)w11516, "stationlife.js:31 function"},
{(const void*)w11559, "stationlife.js:105 function"},
{(const void*)w11695, "stationlife.js:258 dart"},
{(const void*)w11724, "stationlife.js:263 crate"},
{(const void*)f11788, "roadherd.js:22 h4"},
{(const void*)w11811, "shopwrecks.js:1 net"},
{(const void*)w11813, "shopwrecks.js:1 packed"},
{(const void*)w11898, "cloudpaint.js:82 function"},
{(const void*)f12034, "weather.js:199 u"},
{(const void*)w12083, "wild.js:74 dwarf"},
{(const void*)w12086, "wild.js:78 things"},
{(const void*)f12172, "weatherview.js:101 all6"},
{(const void*)w12183, "weatherview.js:135 look"},
{(const void*)w12213, "shopthings.js:28 p"},
{(const void*)w12233, "shopthings.js:54 function"},
{(const void*)w12274, "shopthings.js:117 function"},
{(const void*)w12329, "shopwrecks.js:77 function"},
{(const void*)w12336, "shopwrecks.js:83 plan"},
{(const void*)w12356, "shopwrecks.js:110 function"},
{(const void*)w12475, "light.js:194 function"},
{(const void*)w12618, "alpssights.js:87 skijump"},
{(const void*)w12804, "alpslittles.js:58 function"},
{(const void*)w12805, "alpslittles.js:60 crystals"},
{(const void*)w12854, "tow.js:17 function"},
{(const void*)w12870, "nevadaview.js:21 neonText"},
{(const void*)w12972, "nevadaview.js:273 bighorns"},
{(const void*)w12998, "nevadaview.js:295 devil"},
{(const void*)w13105, "nevadaregions.js:7 regions5"},
{(const void*)w13134, "nevadathird.js:4 day5"},
{(const void*)w13168, "nevadasights.js:22 function"},
{(const void*)w13270, "nevadasights.js:135 function"},
{(const void*)w13365, "nevadalittles.js:90 goldcar"},
{(const void*)w13406, "nevadalittles.js:134 function"},
{(const void*)w13413, "nevadalittles.js:141 haultruck"},
{(const void*)w13554, "africaplants.js:19 gum"},
{(const void*)w13603, "africahouses.js:10 floor5"},
{(const void*)w13609, "africahouses.js:40 panes3"},
{(const void*)w13652, "africalittles.js:44 kudus"},
{(const void*)w13688, "africalittles.js:69 hens"},
{(const void*)w13711, "africalittles.js:94 whalebones"},
{(const void*)w13764, "africaview.js:46 function"},
{(const void*)w13769, "africaview.js:54 ferry"},
{(const void*)w13805, "africaview.js:149 look2"},
{(const void*)w13841, "stalls.js:22 function"},
{(const void*)w13869, "africamarket.js:21 function"},
{(const void*)w13960, "asiaview.js:50 function"},
{(const void*)w13993, "asiaview.js:80 heads"},
{(const void*)w14132, "asiaplaces.js:22 coneAt"},
{(const void*)w14226, "asiaplaces.js:245 function"},
{(const void*)w14262, "africaplaces.js:122 tasting"},
{(const void*)w14326, "africaplaces.js:195 cloth"},
{(const void*)w14407, "africa.js:117 dry"},
{(const void*)w14419, "africa.js:161 species"},
{(const void*)w14428, "asiabazaar.js:8 function"},
{(const void*)w14527, "asia.js:44 species"},
{(const void*)w14577, "floridaview.js:30 slashpine"},
{(const void*)w14581, "floridaview.js:30 seagrape"},
{(const void*)w14638, "floridaview.js:188 function"},
{(const void*)w14741, "floridaview.js:352 shade"},
{(const void*)w14816, "floridaplaces.js:183 brickfort"},
{(const void*)w14839, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14859, "floridaplaces.js:224 function"},
{(const void*)w14864, "floridaplaces.js:229 function"},
{(const void*)f14873, "floridaplaces.js:238 at19"},
{(const void*)w14931, "floridacity.js:8 inTown"},
{(const void*)w14953, "floridacity.js:48 yachtrow"},
{(const void*)w15049, "moonplace.js:14 function"},
{(const void*)w15070, "moonstamp.js:5 mixc4"},
{(const void*)w15177, "moontown.js:76 kid2"},
{(const void*)w15186, "moontown.js:89 clock"},
{(const void*)w15472, "dreamview.js:155 dish"},
{(const void*)w15560, "japankit.js:93 crown2"},
{(const void*)w15584, "japankit.js:116 function"},
{(const void*)w15613, "japantokyo.js:35 nightly"},
{(const void*)w15656, "japantowns.js:14 brackets"},
{(const void*)w15991, "track.js:41 sum"},
{(const void*)f16217, "rails.js:42 arc2"},
{(const void*)w16382, "sites.js:189 up"},
{(const void*)w16403, "sites.js:229 function"},
{(const void*)w16470, "close.js:14 function"},
{(const void*)f16491, "close.js:27 at19"},
{(const void*)f16587, "moon.js:101 E2"},
{(const void*)f16618, "moon.js:130 V5"},
{(const void*)w16749, "moon.js:221 function"},
{(const void*)w16853, "lineup.js:28 go"},
{(const void*)w16873, "loose.js:43 flow"},
{(const void*)w16911, "skyline.js:6 nevada"},
{(const void*)w16942, "scene.js:45 function"},
{(const void*)w16983, "scene.js:112 colsOf"},
{(const void*)w17076, "scene.js:224 function"},
{(const void*)f17098, "scene.js:237 put7"},
{(const void*)f17133, "scene.js:278 g"},
{(const void*)f17218, "scene.js:374 paint4"}, {(const void*)w17218, "scene.js:374 paint4"},
{(const void*)w17308, "sky.js:54 move"},
{(const void*)w17442, "maker.js:7 tex"},
{(const void*)w17480, "mirror.js:22 paintSky"},
{(const void*)w17563, "moonview.js:56 function"},
{(const void*)w17601, "yard.js:22 round"},
{(const void*)w17673, "fall.js:10 draw"},
{(const void*)w17688, "rear.js:12 beside6"},
{(const void*)w17692, "rear.js:34 glassOf"},
{(const void*)w17786, "view.js:100 function"},
{(const void*)w17802, "view.js:144 eaves_"},
{(const void*)w17822, "view.js:190 reds_"},
{(const void*)w17841, "cab.js:23 constructor"},
{(const void*)w17921, "glass.js:98 function"},
{(const void*)w17983, "scene.js:152 helmOff"},
{(const void*)w18066, "scene.js:504 camera"},
{(const void*)w18071, "scene.js:533 wall"},
{(const void*)w18621, "crowd.js:228 may"},
{(const void*)w18685, "surroundlife.js:17 function"},
{(const void*)w18709, "surroundlife.js:41 function"},
{(const void*)w18762, "surroundlife.js:97 function"},
{(const void*)w18878, "surroundlife.js:208 function"},
{(const void*)w18901, "surround.js:6 up4"},
{(const void*)w18905, "surround.js:38 function"},
{(const void*)w18950, "surround.js:84 function"},
{(const void*)w18956, "surround.js:91 function"},
{(const void*)w19021, "surround.js:160 function"},
{(const void*)w19103, "surround.js:253 do"},
{(const void*)w19113, "surround.js:278 drone"},
{(const void*)w19140, "station.js:44 function"},
{(const void*)w19173, "station.js:127 function"},
{(const void*)w19182, "station.js:140 hum"},
{(const void*)w19236, "station.js:227 function"},
{(const void*)w19253, "radio.js:35 function"},
{(const void*)w19484, "venue.js:66 grade"},
{(const void*)f19502, "venue.js:103 put7"},
{(const void*)w19506, "venue.js:107 function"},
{(const void*)w19550, "venue.js:158 function"},
{(const void*)w19723, "reins.js:81 halt"},
{(const void*)w19854, "tour.js:232 strip6"},
{(const void*)w19857, "tour.js:244 laid"},
{(const void*)w19985, "hello.js:58 fill"},
{(const void*)w20244, "story.js:217 lines"},
{(const void*)w20293, "story.js:291 then"},
{(const void*)w20303, "story.js:308 none"},
{(const void*)w20434, "roadwords.js:33 ok"},
{(const void*)w20480, "career.js:168 edgeOf4"},
{(const void*)w20490, "career.js:191 plus"},
{(const void*)w20512, "career.js:236 over22"},
{(const void*)w20552, "career.js:301 hornOf"},
{(const void*)w20614, "career.js:466 function"},
{(const void*)w20693, "career.js:505 ok"},
{(const void*)w20721, "career.js:558 buy"},
{(const void*)w21023, "career.js:1060 par"},
{(const void*)w21064, "careerrun.js:40 wayTick"},
{(const void*)w21078, "careerrun.js:72 over"},
{(const void*)w21112, "shoprudy.js:1 DEEP"},
{(const void*)w21129, "shoprudy.js:61 function"},
{(const void*)w21201, "shopmarta.js:34 function"},
{(const void*)w21308, "shopollie.js:39 function"},
{(const void*)w21422, "shopollie.js:184 function"},
{(const void*)w21546, "shophome.js:30 under10"},
{(const void*)w21604, "shophome.js:103 state3"},
{(const void*)w21621, "shophome.js:131 function"},
{(const void*)w21700, "shopshed.js:58 function"},
{(const void*)w21729, "shopshed.js:94 function"},
{(const void*)w21786, "shopshed.js:211 fumes2"},
{(const void*)w21946, "shoplife.js:55 function"},
{(const void*)w21967, "shopvoice.js:28 echoOf"},
{(const void*)w22045, "shop.js:25 speak"},
{(const void*)w22083, "shop.js:59 function"},
{(const void*)w22131, "shop.js:110 extras"},
{(const void*)w22158, "shopview.js:21 shows"},
{(const void*)w22175, "shopview.js:38 engine"},
{(const void*)w22201, "shopdeal.js:39 carton"},
{(const void*)w22272, "shopbig.js:66 won"},
{(const void*)w22304, "shopfilm.js:57 line7"},
{(const void*)w22347, "firstplaces.js:79 function"},
{(const void*)w22351, "firstplaces.js:87 over"},
{(const void*)w22396, "firstplaces.js:158 function"},
{(const void*)w22472, "firstevening.js:148 function"},
{(const void*)w22505, "firstevening.js:179 function"},
{(const void*)w22663, "weekcard.js:58 function"},
{(const void*)w22698, "weekcard.js:101 back"},
{(const void*)w22744, "weekcard.js:131 live"},
{(const void*)w22777, "weekcard.js:150 function"},
{(const void*)w22794, "weekcard.js:164 back"},
{(const void*)w22817, "weekcard.js:179 live"},
{(const void*)w22831, "weekcard.js:186 function"},
{(const void*)w22863, "weekcard.js:214 function"},
{(const void*)w23048, "storyart.js:136 live"},
{(const void*)w23230, "storyart.js:217 live"},
{(const void*)w23252, "storyart.js:226 live"},
{(const void*)w23342, "roadpages.js:27 function"},
{(const void*)w23381, "roadcards.js:32 back"},
{(const void*)w23399, "roadcards.js:48 shownCup"},
{(const void*)w23568, "careerview.js:143 purse"},
{(const void*)w23571, "careerview.js:146 function"},
{(const void*)w23579, "careerview.js:151 road_"},
{(const void*)w23605, "careerview.js:176 facts"},
{(const void*)w23634, "careerview.js:206 function"},
{(const void*)w23636, "careerview.js:206 function"},
{(const void*)w23715, "careerview.js:282 function"},
{(const void*)w23912, "main.js:315 function"},
{(const void*)w23924, "main.js:320 atLine"},
{(const void*)w24056, "main.js:450 function"},
{(const void*)w24074, "main.js:469 race"},
{(const void*)w24077, "main.js:471 display"},
{(const void*)w24092, "main.js:474 function"},
{(const void*)w24110, "main.js:492 labels"},
{(const void*)w24193, "main.js:557 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
