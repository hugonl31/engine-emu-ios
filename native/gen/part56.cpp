#include "game.hpp"
// function 9884
Value w32(const Call& c) { (void)c;   const Value side7_7848 = c.fn->held_()[0]; const Value X_7847 = c.fn->held_()[1];  Value q2_7849 = c[0]; 
return Value((equal(get(q2_7849, NM(123), SITE(279)), side7_7848) && (std::fabs((num(get(q2_7849, NM(122), SITE(280))) - num(X_7847))) < 7.0)));
}
// function 10054
Value w44(const Call& c) { (void)c;   const Value K_7949 = c.fn->held_()[0]; const Value w_7952 = c.fn->held_()[1]; const Value q2_7954 = c.fn->held_()[2];  Value p_7955 = c[0]; 
return listed({get(p_7955, NM(146), SITE(406)), Value(function(w45, "", 0, {K_7949, p_7955, w_7952, q2_7954}, 2))});
}
// h4 10069
Value f48(double e_7973, Value w_7956, Value side7_7970, Box* i_7964) { Globals& G = *now_; 
return ({ const Value t565[] = {get(w_7956, NM(144), SITE(434)), Value(((5600.0 + e_7973) + (less(side7_7970, Value(0.0), 1) ? 40.0 : 0.0))), i_7964->v}; call(G.hash_260, undefined, t565, uint32_t(3)); });
}
// function 11334
Value w165(const Call& c) { (void)c;   const Value c2_8605 = c.fn->held_()[0]; const Value r_8754 = c.fn->held_()[1]; const Value css12_8606 = c.fn->held_()[2]; const Value q2_8755 = c.fn->held_()[3];  Value g_8764 = c[0]; Value e_8765 = c[1]; 
(void)({ const Value t1568 = c2_8605; invoke(t1568, NM(186), SITE(1032), nullptr, uint32_t(0)); });
{ double k_8766 = 0.0;
for (; ({ double t1570 = k_8766; less(Value(t1570), lengthOf(g_8764, SITE(1033)), 0); }); (void)(k_8766 = (k_8766 + 2.0))) {
(void)({ const Value t1571 = c2_8605; ({ const Value t1572[] = {element(g_8764, k_8766), element(g_8764, (k_8766 + 1.0)), r_8754, r_8754}; invoke(t1571, NM(250), SITE(1034), t1572, uint32_t(4)); }); });
} }
(void)({ const Value t1574 = ({ const Value t1573[] = {q2_8755, Value((num(e_8765) / 20.0))}; call(css12_8606, undefined, t1573, uint32_t(2)); }); set(c2_8605, NM(27), t1574, SITE(1035)); t1574; });
(void)({ const Value t1575 = c2_8605; invoke(t1575, NM(188), SITE(1036), nullptr, uint32_t(0)); });
return undefined;
}
// f0 12821
Value f208(double X_9269, Value PY_9260, Value land2_9258) { 
return ({ const Value t2632[] = {({ const Value t2633 = land2_9258; ({ const Value t2634[] = {Value(X_9269), Value(112.0)}; invoke(t2633, NM(54), SITE(1757), t2634, uint32_t(2)); }); }), Value(112.0)}; call(PY_9260, undefined, t2632, uint32_t(2)); });
}
// function 13259
Value w231(const Call& c) { (void)c;   const Value z_9388 = c.fn->held_()[0]; const Value G17_9390 = c.fn->held_()[1]; const Value g_9389 = c.fn->held_()[2];  Value q2_9412 = c[0]; 
return Value((equal(get(q2_9412, NM(146), SITE(1877)), z_9388) && equal(Value(std::floor((num(get(q2_9412, NM(78), SITE(1878))) / num(G17_9390)))), g_9389)));
}
// joint3 20446
Value f421(Value c2_10631, Box* levels_10151, Box* wished_10164, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return ({ Value t5447 = f416(get(c2_10631, NM(387), SITE(3498)), levels_10151, wished_10164, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140); element(t5447, get(c2_10631, NM(148), SITE(3499))); });
}
// function 21513
Value w503(const Call& c) { (void)c;     Value p_11077 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_11077, 0.0))))), element(p_11077, 1.0), element(p_11077, 2.0)});
}
// function 22431
Value w524(const Call& c) { (void)c;     Value p_11205 = c[0]; 
return element(p_11205, 0.0);
}
// function 22684
Value w540(const Call& c) { (void)c;   const double x02_11316 = num(c.fn->held_()[0]); const double cm_11320 = num(c.fn->held_()[1]); const double W9_11318 = num(c.fn->held_()[2]);  const Value t6565 = listOf(c[0]); Value wx_11391 = element(t6565, 0.0); Value r_11392 = element(t6565, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_11391) - num(r_11392)) - 45.0) - x02_11316) / cm_11320)))), Value(Jmin(W9_11318, std::ceil(((num(add(add(wx_11391, r_11392), Value(45.0))) - x02_11316) / cm_11320))))});
}
// rim4 26484
Value f639(Value q2_12139, Value P16_12061, Value lv_12057, double W9_12069, Value edge5_12077, Value ctx_12044, Value lit7_12079, double fin2_12059, double u_12070, Value base10_12072, Value topL_12075, Value footL_12076, Value lum2_12065, Value fill_12064, Value d_12051) { 
(void)f635(q2_12139, lit7_12079, ctx_12044, W9_12069, lv_12057, fin2_12059, u_12070, base10_12072, P16_12061, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051);
(void)f629(Value((truthy(({ const Value t8082 = P16_12061; !truthy(t8082) ? t8082 : Value(less(lv_12057, Value(2.0), 0)); })) ? (W9_12069 * 0.9) : W9_12069)), Value(0.95), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8083 = edge5_12077; set(ctx_12044, NM(185), t8083, SITE(5208)); t8083; });
(void)({ const Value t8084 = ctx_12044; ({ const Value t8085[] = {q2_12139}; invoke(t8084, NM(190), SITE(5209), t8085, uint32_t(1)); }); });
return undefined;
}
// lorry 27249
Value f673(bool deep4_12349, double l_12350, double turn6_12351, Value blur3_12352, Value ctx_12044, Value tone3_12062, Value base10_12072) { 

(void)({ const Value t9020 = base10_12072; set(ctx_12044, NM(30), t9020, SITE(5932)); t9020; });
(void)({ const Value t9021 = TX(513); set(ctx_12044, NM(185), t9021, SITE(5933)); t9021; });
(void)({ const double t9022 = (0.8 * l_12350); set(ctx_12044, NM(189), Value(t9022), SITE(5934)); t9022; });
Value C6_12355 = listed({TX(514), TX(515), TX(516), TX(517), TX(518)});
(void)f674(1.0, C6_12355, ctx_12044, turn6_12351, tone3_12062);
if (deep4_12349) {
{
(void)f674(0.88, listed({TX(450), TX(481), TX(506), TX(518)}), ctx_12044, turn6_12351, tone3_12062);
(void)f676(10.0, 0.68, 0.1, TX(489), MISSING, ctx_12044, tone3_12062, base10_12072, blur3_12352);
(void)f674(0.63, listed({TX(503), TX(504), TX(518)}), ctx_12044, turn6_12351, tone3_12062);
(void)f676(8.0, 0.5, 0.06, TX(519), MISSING, ctx_12044, tone3_12062, base10_12072, blur3_12352);
(void)f674(0.33, listed({TX(520), TX(518), TX(506)}), ctx_12044, turn6_12351, tone3_12062);
(void)f674(0.2, C6_12355, ctx_12044, turn6_12351, tone3_12062);
}
} else {
{
(void)f674(0.9, listed({TX(518), TX(521), TX(512), TX(522), TX(515)}), ctx_12044, turn6_12351, tone3_12062);
(void)f676(10.0, 0.7, 0.095, TX(450), MISSING, ctx_12044, tone3_12062, base10_12072, blur3_12352);
(void)f674(0.54, listed({TX(515), TX(518), TX(523)}), ctx_12044, turn6_12351, tone3_12062);
(void)f676(10.0, 0.42, 0.055, TX(524), 0.5, ctx_12044, tone3_12062, base10_12072, blur3_12352);
(void)f674(0.29, C6_12355, ctx_12044, turn6_12351, tone3_12062);
}
}
return undefined;
}
// function 27969
Value w698(const Call& c) { Globals& G = *now_; (void)c;   const double id_12554 = num(c.fn->held_()[0]); const Value c2_12549 = c.fn->held_()[1]; const Value T5_12552 = c.fn->held_()[2]; const Value look7_12553 = c.fn->held_()[3];  Value p_12556 = c[0]; Value i_12557 = c[1]; 
if (less(({ const Value t9644[] = {Value(id_12554), Value(56.0), i_12557}; call(G.hash_260, undefined, t9644, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t9646 = element(p_12556, 0.0); Value t9647 = element(p_12556, 1.0); Value t9648 = add(Value((id_12554 * 7.0)), i_12557); f696(c2_12549, T5_12552, t9646, t9647, t9648, look7_12553, made(SHAPE(107), {({ const Value t9645 = element(p_12556, 2.0); !t9645.none() ? t9645 : Value(2.0); })})); });
}
return undefined;
}
// kindOf3 28176
Value f705(Value k_12609, Value rear2_12610) { Globals& G = *now_; if (missing(rear2_12610)) rear2_12610 = TX(2); 
Value id_12611 = add(k_12609, rear2_12610);
Value q2_12612 = ({ const Value t9759 = G.kinds2_1059; ({ const Value t9760[] = {id_12611}; invoke(t9759, NM(203), SITE(6442), t9760, uint32_t(1)); }); });
if (!truthy(q2_12612)) {
{
Value p_12613 = (truthy(element(G.JOINT_1057, k_12609)) ? ({ const Value t9761 = G.JOINT_1057; const Value t9762 = element(t9761, k_12609); ({ const Value t9763[] = {({ const Value t9764 = rear2_12610; truthy(t9764) ? t9764 : TX(78); })}; call(t9762, t9761, t9763, uint32_t(1)); }); }) : listed({element(G.CARS_1054, k_12609)})); Value nose2_12614 = get(element(p_12613, 0.0), NM(720), SITE(6443)); Value back5_12615 = (truthy(element(p_12613, 1.0)) ? ({ Value t9765 = element(get(element(p_12613, 0.0), NM(468), SITE(6444)), 0.0); add(t9765, get(element(p_12613, 1.0), NM(657), SITE(6445))); }) : get(element(p_12613, 0.0), NM(657), SITE(6446)));
(void)({ const Value t9766 = G.kinds2_1059; ({ const Value t9767[] = {id_12611, (q2_12612 = made(SHAPE(108), {p_12613, Value((num(nose2_12614) - num(back5_12615))), Value((num(add(nose2_12614, back5_12615)) / 2.0)), ({ const Value t9768 = global(NM(14), SITE(6447)); ({ Arr* t9769 = array(1); spread(t9769, ({ const Value t9770 = p_12613; ({ const Value t9771[] = {Value(function(w706, "", 1, {}, 2))}; invoke(t9770, NM(16), SITE(6448), t9771, uint32_t(1)); }); })); const Value t9769r = invoke(t9768, NM(256), SITE(6449), t9769->a, uint32_t(t9769->n)); keep(t9769); t9769r; }); }), element(p_12613, 0.0)}))}; invoke(t9766, NM(206), SITE(6450), t9767, uint32_t(2)); }); });
}
}
return q2_12612;
}
// function 35678
Value w935(const Call& c) { (void)c;   const Value o_13816 = c.fn->held_()[0];  Value v_13901 = c[0]; 
return (truthy(get(o_13816, NM(323), SITE(9411))) ? ({ const Value t14197 = o_13816; ({ const Value t14198[] = {v_13901}; invoke(t14197, NM(323), SITE(9410), t14198, uint32_t(1)); }); }) : v_13901);
}
// part2 36634
Value f967(Value key7_14171, Value box10_14172, Value f3_14173, Box* c2_14124, Value base10_14132, Value fine_14134, Value near13_14133, Value close3_14135, Value al_14136, Box* A3_14148, Value K_14129) { Globals& G = *now_; 
return ({ const Value t15175[] = {c2_14124->v, add(add(add(add(add(key7_14171, TX(943)), base10_14132), fine_14134), near13_14133), close3_14135), box10_14172, Value(function(w968, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14124), 0), al_14136, Value(reinterpret_cast<uint64_t>(A3_14148), 0), K_14129, f3_14173}, 2))}; call(G.still4_1253, undefined, t15175, uint32_t(4)); });
}
// at22 36677
Value f970(double X_14180, double Y_14181, Value N8_14146, double turn6_14147) { Globals& G = *now_; 
return listed({Value(({ Value t15235 = ({ Value t15233 = element(N8_14146, 0.0); add(t15233, Value((X_14180 * num(({ const Value t15232[] = {Value(turn6_14147)}; call(G.cos4_1286, undefined, t15232, uint32_t(1)); }))))); }); (num(t15235) - (Y_14181 * num(({ const Value t15234[] = {Value(turn6_14147)}; call(G.sin4_1285, undefined, t15234, uint32_t(1)); })))); })), ({ Value t15239 = ({ Value t15237 = element(N8_14146, 1.0); add(t15237, Value((X_14180 * num(({ const Value t15236[] = {Value(turn6_14147)}; call(G.sin4_1285, undefined, t15236, uint32_t(1)); }))))); }); add(t15239, Value((Y_14181 * num(({ const Value t15238[] = {Value(turn6_14147)}; call(G.cos4_1286, undefined, t15238, uint32_t(1)); }))))); })});
}
// function 37324
Value w990(const Call& c) { (void)c;     Value q2_14391 = c[0]; Value i_14392 = c[1]; 
return (equal(i_14392, Value(2.0)) ? f984(q2_14391, false) : q2_14391);
}
// function 38844
Value w1047(const Call& c) { (void)c;   const Value c2_14719 = c.fn->held_()[0];  const Value t16831 = listOf(c[0]); Value x_14771 = element(t16831, 0.0); Value u_14772 = element(t16831, 1.0); Value e_14773 = c[1]; 
return ({ const Value t16832 = c2_14719; const Value t16833 = element(t16832, (truthy(e_14773) ? TX(134) : TX(135))); ({ const Value t16834[] = {x_14771, u_14772}; call(t16833, t16832, t16834, uint32_t(2)); }); });
}
// function 40481
Value w1185(const Call& c) { (void)c;   const Value v_15433 = c.fn->held_()[0]; const Value S37_15432 = c.fn->held_()[1];  Value a2_15435 = c[0]; Value i_15436 = c[1]; 
return ({ const Value t18672 = a2_15435; ({ const Value t18673[] = {({ Value t18674 = add(get(v_15433, NM(7), SITE(12086)), Value(1.0)); add(t18674, Value((num(i_15436) * 0.75))); }), Value(({ Value t18675 = get(v_15433, NM(123), SITE(12087)); (num(t18675) - (equal(get(get(S37_15432, NM(1074), SITE(12088)), NM(57), SITE(12089)), TX(42)) ? 0.95 : 0.35)); })), made(SHAPE(240), {Value(less(get(a2_15435, NM(87), SITE(12090)), Value(0.8), 0))})}; invoke(t18672, NM(1065), SITE(12091), t18673, uint32_t(3)); }); });
}
// function 40526
Value w1201(const Call& c) { (void)c;     Value a2_15457 = c[0]; 
return ({ const Value t18774 = a2_15457; ({ const Value t18775[] = {Value(1.0)}; invoke(t18774, NM(585), SITE(12150), t18775, uint32_t(1)); }); });
}
// function 40529
static Sleeper g1203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15459 = c[0]; 
Value a2_15460 = ({ const Value t18781 = S37_15459; ({ const Value t18782[] = {({ Obj* t18783 = object(7); copyInto(t18783, ({ const Value t18784 = S37_15459; ({ const Value t18785[] = {TX(40)}; invoke(t18784, NM(700), SITE(12153), t18785, uint32_t(1)); }); })); t18783->put(NM(113), Value(2.0)); t18783->put(NM(114), TX(1313)); t18783->put(NM(813), TX(667)); t18783->put(NM(103), Value(1.0)); t18783->put(NM(171), Value(2.0)); t18783->put(NM(58), ({ 0.0; undefined; })); Value{t18783}; }), TX(13)}; invoke(t18781, NM(1067), SITE(12154), t18782, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18786 = a2_15460; ({ const Value t18787[] = {Value((num(get(S37_15459, NM(7), SITE(12155))) - 1.5)), get(S37_15459, NM(146), SITE(12156))}; invoke(t18786, NM(1065), SITE(12157), t18787, uint32_t(2)); }); })});
(void)({ const double t18788 = 1.0; set(a2_15460, NM(152), Value(t18788), SITE(12158)); t18788; });
(void)({ const Value t18790 = ({ const Value t18789 = TX(1102); set(a2_15460, NM(151), t18789, SITE(12159)); t18789; }); set(a2_15460, NM(492), t18790, SITE(12160)); t18790; });
Value h4_15461 = ({ const Value t18791 = S37_15459; ({ const Value t18792[] = {TX(665), Value((num(get(S37_15459, NM(7), SITE(12161))) - 0.9)), get(S37_15459, NM(146), SITE(12162))}; invoke(t18791, NM(688), SITE(12163), t18792, uint32_t(3)); }); });
{ double i_15462 = 0.0;
for (; (i_15462 < 3.0); (i_15462 = (i_15462 + 1.0))) {
{
(void)({ const Value t18794 = S37_15459; ({ const Value t18795[] = {TX(1075), Value((-10.0)), a2_15460}; invoke(t18794, NM(1051), SITE(12164), t18795, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18796 = S37_15459; ({ const Value t18797[] = {({ const Value t18798 = S37_15459; ({ const Value t18799[] = {Value(9.0), Value(13.0)}; invoke(t18798, NM(153), SITE(12165), t18799, uint32_t(2)); }); })}; invoke(t18796, NM(1004), SITE(12166), t18797, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18800 = true; set(h4_15461, NM(1073), Value(t18800), SITE(12167)); t18800; });
(void)({ const double t18801 = 0.0; set(a2_15460, NM(492), Value(t18801), SITE(12168)); t18801; });
(void)({ const Value t18802 = S37_15459; ({ const Value t18803[] = {TX(1314), Value((-18.0)), a2_15460}; invoke(t18802, NM(1051), SITE(12169), t18803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18804 = a2_15460; ({ const Value t18805[] = {TX(1258), Value(2.4)}; invoke(t18804, NM(1069), SITE(12170), t18805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18806 = a2_15460; ({ const Value t18807[] = {Value((-1.0))}; invoke(t18806, NM(585), SITE(12171), t18807, uint32_t(1)); }); })});
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40864
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15569 = c[0]; 
Value a2_15570 = ({ const Value t19454 = S37_15569; ({ const Value t19455[] = {TX(1236), TX(13)}; invoke(t19454, NM(1067), SITE(12619), t19455, uint32_t(2)); }); }); Value b_15571 = ({ const Value t19456 = S37_15569; ({ const Value t19457[] = {({ const Value t19458 = S37_15569; ({ const Value t19459[] = {TX(1293), TX(1062), TX(1013)}; invoke(t19458, NM(1066), SITE(12620), t19459, uint32_t(3)); }); }), TX(13)}; invoke(t19456, NM(1067), SITE(12621), t19457, uint32_t(2)); }); });
(void)({ const Value t19460 = b_15571; const Value t19462 = get(t19460, NM(7), SITE(12622)); const double t19463 = (num(t19462) - 0.8); set(t19460, NM(7), Value(t19463), SITE(12623)); t19463; });
(void)(co_await Each{({ const Value t19464 = S37_15569; ({ const Value t19465[] = {({ const Value t19466 = a2_15570; ({ const Value t19467[] = {Value((num(get(S37_15569, NM(7), SITE(12624))) - 0.4)), get(S37_15569, NM(146), SITE(12625))}; invoke(t19466, NM(1065), SITE(12626), t19467, uint32_t(2)); }); }), ({ const Value t19468 = b_15571; ({ const Value t19469[] = {add(get(S37_15569, NM(7), SITE(12627)), Value(0.3)), get(S37_15569, NM(146), SITE(12628))}; invoke(t19468, NM(1065), SITE(12629), t19469, uint32_t(2)); }); })}; invoke(t19464, NM(305), SITE(12630), t19465, uint32_t(2)); }); })});
(void)({ const double t19470 = 1.0; set(a2_15570, NM(152), Value(t19470), SITE(12631)); t19470; });
(void)({ const double t19471 = 1.0; set(b_15571, NM(152), Value(t19471), SITE(12632)); t19471; });
(void)(co_await Each{({ const Value t19472 = S37_15569; ({ const Value t19473[] = {({ const Value t19474 = a2_15570; ({ const Value t19475[] = {TX(1032), Value(6.0)}; invoke(t19474, NM(1069), SITE(12633), t19475, uint32_t(2)); }); }), ({ const Value t19476 = b_15571; ({ const Value t19477[] = {TX(1131), Value(6.0)}; invoke(t19476, NM(1069), SITE(12634), t19477, uint32_t(2)); }); })}; invoke(t19472, NM(305), SITE(12635), t19473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19478 = S37_15569; ({ const Value t19479[] = {({ const Value t19480 = b_15571; ({ const Value t19481[] = {TX(1365), Value(2.0)}; invoke(t19480, NM(1069), SITE(12636), t19481, uint32_t(2)); }); }), ({ const Value t19482 = a2_15570; ({ const Value t19483[] = {TX(1073), Value(2.0)}; invoke(t19482, NM(1069), SITE(12637), t19483, uint32_t(2)); }); })}; invoke(t19478, NM(305), SITE(12638), t19479, uint32_t(2)); }); })});
(void)({ const Value t19484 = S37_15569; ({ const Value t19485[] = {TX(1365), Value((-18.0)), b_15571}; invoke(t19484, NM(1051), SITE(12639), t19485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19486 = S37_15569; ({ const Value t19487[] = {({ const Value t19488 = a2_15570; ({ const Value t19489[] = {Value(1.0)}; invoke(t19488, NM(585), SITE(12640), t19489, uint32_t(1)); }); }), ({ const Value t19490 = b_15571; ({ const Value t19491[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t19490, NM(585), SITE(12641), t19491, uint32_t(2)); }); })}; invoke(t19486, NM(305), SITE(12642), t19487, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41106
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15660 = c[0]; 
Value a2_15661 = ({ const Value t19992 = S37_15660; ({ const Value t19993[] = {TX(1012), ({ const Value t19994 = S37_15660; ({ const Value t19995[] = {TX(13), TX(9)}; invoke(t19994, NM(1066), SITE(13010), t19995, uint32_t(2)); }); })}; invoke(t19992, NM(1067), SITE(13011), t19993, uint32_t(2)); }); });
(void)({ const Value t19996 = TX(1390); set(a2_15661, NM(58), t19996, SITE(13012)); t19996; });
(void)({ const Value t19998 = ({ const Value t19997 = TX(1269); set(a2_15661, NM(151), t19997, SITE(13013)); t19997; }); set(a2_15661, NM(492), t19998, SITE(13014)); t19998; });
(void)(co_await Each{({ const Value t19999 = a2_15661; ({ const Value t20000[] = {get(S37_15660, NM(7), SITE(13015)), get(S37_15660, NM(146), SITE(13016)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t19999, NM(1065), SITE(13017), t20000, uint32_t(3)); }); })});
Value b_15662 = ({ const Value t20001 = S37_15660; ({ const Value t20002[] = {TX(1025)}; invoke(t20001, NM(1067), SITE(13018), t20002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20003 = b_15662; ({ const Value t20004[] = {add(get(S37_15660, NM(7), SITE(13019)), Value(1.0)), get(S37_15660, NM(146), SITE(13020))}; invoke(t20003, NM(1065), SITE(13021), t20004, uint32_t(2)); }); })});
(void)({ const double t20005 = 1.0; set(a2_15661, NM(152), Value(t20005), SITE(13022)); t20005; });
(void)({ const double t20006 = (-1.0); set(b_15662, NM(152), Value(t20006), SITE(13023)); t20006; });
(void)(co_await Each{({ const Value t20007 = b_15662; ({ const Value t20008[] = {TX(817), Value(2.0)}; invoke(t20007, NM(1069), SITE(13024), t20008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20009 = b_15662; ({ const Value t20010[] = {TX(1337), Value(3.0)}; invoke(t20009, NM(1069), SITE(13025), t20010, uint32_t(2)); }); })});
(void)({ const Value t20011 = S37_15660; ({ const Value t20012[] = {TX(1300), Value((-24.0)), b_15662}; invoke(t20011, NM(1051), SITE(13026), t20012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20013 = b_15662; ({ const Value t20014[] = {TX(1269), Value(1.5), made(SHAPE(140), {TX(1391)})}; invoke(t20013, NM(1069), SITE(13027), t20014, uint32_t(3)); }); })});
Value hi_15663 = (equal(get(get(S37_15660, NM(1018), SITE(13028)), NM(168), SITE(13029)), TX(1167)) ? TX(1155) : TX(1375));
(void)(co_await Each{({ const Value t20015 = S37_15660; ({ const Value t20016[] = {({ const Value t20017 = a2_15661; ({ const Value t20018[] = {hi_15663, Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20017, NM(1069), SITE(13030), t20018, uint32_t(3)); }); }), ({ const Value t20019 = b_15662; ({ const Value t20020[] = {hi_15663, Value(2.0)}; invoke(t20019, NM(1069), SITE(13031), t20020, uint32_t(2)); }); })}; invoke(t20015, NM(305), SITE(13032), t20016, uint32_t(2)); }); })});
(void)({ const Value t20021 = S37_15660; ({ const Value t20022[] = {({ const Value t20023 = b_15662; invoke(t20023, NM(585), SITE(13033), nullptr, uint32_t(0)); })}; invoke(t20021, NM(348), SITE(13034), t20022, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20024 = a2_15661; ({ const Value t20025[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t20024, NM(585), SITE(13035), t20025, uint32_t(2)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41344
Value w1344(const Call& c) { (void)c;   const Value S37_15746 = c.fn->held_()[0];  Value a2_15750 = c[0]; Value i_15751 = c[1]; 
return ({ const Value t20587 = a2_15750; ({ const Value t20588[] = {element(listed({TX(1304), TX(1016), TX(1015)}), i_15751), ({ const Value t20589 = S37_15746; ({ const Value t20590[] = {Value(9.0), Value(14.0)}; invoke(t20589, NM(153), SITE(13398), t20590, uint32_t(2)); }); }), made(SHAPE(140), {element(listed({TX(890), TX(1017), TX(1034)}), i_15751)})}; invoke(t20587, NM(1069), SITE(13399), t20588, uint32_t(3)); }); });
}
// function 41964
static Sleeper g1427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15912 = c.fn->held_()[0]; Box* c2_15916 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_15914 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21989 = S37_15912; ({ const Value t21990[] = {Value(0.4)}; invoke(t21989, NM(1004), SITE(14334), t21990, uint32_t(1)); }); })});
(void)({ const bool t21991 = false; set(c2_15916->v, NM(1096), Value(t21991), SITE(14335)); t21991; });
if (truthy(get(c2_15916->v, NM(463), SITE(14336)))) {
(void)(co_await Each{({ const Value t21992 = c2_15916->v; ({ const Value t21993[] = {D10_15914, get(G.Z_1512, NM(149), SITE(14337)), made(SHAPE(240), {Value(true)})}; invoke(t21992, NM(1065), SITE(14338), t21993, uint32_t(3)); }); })});
}
(void)({ const Value t21994 = D10_15914; set(c2_15916->v, NM(7), t21994, SITE(14339)); t21994; });
(void)({ Value t21996 = c2_15916->v; ({ const Value t21995 = get(G.Z_1512, NM(149), SITE(14340)); set(t21996, NM(146), t21995, SITE(14341)); t21995; }); });
(void)({ const double t21997 = (-1.0); set(c2_15916->v, NM(152), Value(t21997), SITE(14342)); t21997; });
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42381
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_16018 = c.fn->held_()[0]; const Value S37_16017 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22801 = e_16018; ({ const Value t22802[] = {add(element(get(S37_16017, NM(353), SITE(14908)), 1.0), Value(6.0)), get(S37_16017, NM(146), SITE(14909)), made(SHAPE(229), {Value(1.2)})}; invoke(t22801, NM(1065), SITE(14910), t22802, uint32_t(3)); }); })});
(void)({ const bool t22803 = true; set(e_16018, NM(1073), Value(t22803), SITE(14911)); t22803; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42647
Value w1495(const Call& c) { (void)c;     Value q2_16090 = c[0]; 
return ({ const Value t23341 = q2_16090; ({ const Value t23342[] = {Value(1.0)}; invoke(t23341, NM(585), SITE(15293), t23342, uint32_t(1)); }); });
}
// function 43297
Value w1567(const Call& c) { (void)c;   const Value S37_16297 = c.fn->held_()[0];  Value __16301 = c[0]; Value i_16302 = c[1]; 
Value a2_16303 = ({ const Value t24672 = S37_16297; ({ const Value t24673[] = {({ const Value t24674 = S37_16297; ({ const Value t24675[] = {TX(40), TX(1012), TX(1236), TX(1013)}; invoke(t24674, NM(1066), SITE(16132), t24675, uint32_t(4)); }); }), TX(13)}; invoke(t24672, NM(1067), SITE(16133), t24673, uint32_t(2)); }); });
(void)({ const Value t24676 = a2_16303; const Value t24678 = get(t24676, NM(7), SITE(16134)); const double t24679 = (num(t24678) - (num(i_16302) * 0.8)); set(t24676, NM(7), Value(t24679), SITE(16135)); t24679; });
(void)({ const Value t24680 = TX(1580); set(a2_16303, NM(101), t24680, SITE(16136)); t24680; });
(void)({ const double t24682 = ({ double t24681 = (num(get(S37_16297, NM(7), SITE(16137))) - 1.8); (t24681 + (num(i_16302) * 0.85)); }); set(a2_16303, NM(80), Value(t24682), SITE(16138)); t24682; });
return a2_16303;
}
// bound 45215
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16588 = c[0]; Value a2_16589 = c[1]; Value x_16590 = c[2]; Value t26446 = c[3]; if (t26446.undef()) t26446 = Value(0.34); Value high4_16591 = t26446; 
double d_16592 = (less(x_16590, get(a2_16589, NM(7), SITE(17276)), 1) ? 1.0 : (-1.0));
(void)({ const double t26447 = d_16592; set(a2_16589, NM(152), Value(t26447), SITE(17277)); t26447; });
while ((((num(x_16590) - num(get(a2_16589, NM(7), SITE(17278)))) * d_16592) > 0.05)) {
{
{ double n3_16597 = 0.0;
for (; truthy(({ const bool t26452 = (n3_16597 < 600.0); !t26452 ? Value(t26452) : ({ const Value t26449 = get(S37_16588, NM(1018), SITE(17279)); ({ const Value t26450[] = {({ Value t26451 = get(a2_16589, NM(7), SITE(17280)); add(t26451, Value((d_16592 * Jmin(1.8, (std::fabs((num(x_16590) - num(get(a2_16589, NM(7), SITE(17281))))) + 0.3))))); }), get(a2_16589, NM(146), SITE(17282)), get(a2_16589, NM(7), SITE(17283)), get(a2_16589, NM(146), SITE(17284))}; invoke(t26449, NM(1085), SITE(17285), t26450, uint32_t(4)); }); }); })); (n3_16597 = (n3_16597 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16593 = 0.0;
Value x02_16594 = get(a2_16589, NM(7), SITE(17286)); double w_16595 = Jmin(1.5, std::fabs((num(x_16590) - num(x02_16594)))); double T5_16596 = (2.0 * std::sqrt(((2.0 * num(high4_16591)) / 1.62)));
(void)({ const Value t26453 = TX(1299); set(a2_16589, NM(151), t26453, SITE(17287)); t26453; });
while ((t_16593 < 1.0)) {
{
(void)(t_16593 = Jmin(1.0, ({ double t26454 = t_16593; (t26454 + (num((co_await Rest{undefined})) / T5_16596)); })));
(void)({ const Value t26455 = add(x02_16594, Value(((d_16592 * w_16595) * t_16593))); set(a2_16589, NM(7), t26455, SITE(17288)); t26455; });
(void)({ const double t26458 = ({ double t26457 = ({ double t26456 = (4.0 * num(high4_16591)); (t26456 * t_16593); }); (t26457 * (1.0 - t_16593)); }); set(a2_16589, NM(668), Value(t26458), SITE(17289)); t26458; });
}
}
(void)({ const double t26459 = 0.0; set(a2_16589, NM(668), Value(t26459), SITE(17290)); t26459; });
(void)({ const Value t26460 = TX(88); set(a2_16589, NM(151), t26460, SITE(17291)); t26460; });
(void)(co_await Each{({ const Value t26461 = S37_16588; ({ const Value t26462[] = {Value(0.16)}; invoke(t26461, NM(1004), SITE(17292), t26462, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45605
Value w1719(const Call& c) { (void)c;     Value a2_16765 = c[0]; 
return ({ const Value t27433 = a2_16765; ({ const Value t27434[] = {TX(1023), Value(4.0)}; invoke(t27433, NM(1069), SITE(17922), t27434, uint32_t(2)); }); });
}
// r 45681
Value f1726(Value n3_16789, Value P16_16774) { Globals& G = *now_; 
return ({ const Value t27472[] = {({ const Value t27473 = get(P16_16774, NM(144), SITE(17957)); truthy(t27473) ? t27473 : Value(1.0); }), n3_16789}; call(G.hash_260, undefined, t27472, uint32_t(2)); });
}
// mean 50493
double f1810(double i_17717, double j_17718, double r__17670, Value Q6_17669) { Globals& G = *now_; 
double a3_17719 = Jmax(0.0, (i_17717 - r__17670)); double b_17720 = Jmin(G.GW_1677, ((i_17717 + r__17670) + 1.0)); double e_17721 = Jmax(0.0, (j_17718 - r__17670)); double g_17722 = Jmin(G.GH_1678, ((j_17718 + r__17670) + 1.0)); double W_2_17723 = (G.GW_1677 + 1.0);
return (num(({ double t29531 = ({ double t29530 = ({ Value t29529 = element(Q6_17669, ((g_17722 * W_2_17723) + b_17720)); (num(t29529) - num(element(Q6_17669, ((e_17721 * W_2_17723) + b_17720)))); }); (t29530 - num(element(Q6_17669, ((g_17722 * W_2_17723) + a3_17719)))); }); add(Value(t29531), element(Q6_17669, ((e_17721 * W_2_17723) + a3_17719))); })) / ((b_17720 - a3_17719) * (g_17722 - e_17721)));
}
// function 56485
Value w2012(const Call& c) { (void)c;     Value q2_19220 = c[0]; 
return Value(less(get(q2_19220, NM(539), SITE(20950)), Value(0.02), 1));
}
// function 57117
Value w2058(const Call& c) { (void)c;   const Value M0_19510 = c.fn->held_()[0]; const double grey2_19489 = num(c.fn->held_()[1]); const Value land2_19513 = c.fn->held_()[2]; const Value dusty2_19491 = c.fn->held_()[3]; const Value share__19498 = c.fn->held_()[4];  Value o_19648 = c[0]; 
return f2057(o_19648, M0_19510, grey2_19489, land2_19513, dusty2_19491, share__19498);
}
// function 57157
Value w2064(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19441 = c.fn->held_()[0];  Value r_19683 = c[0]; Value t33046 = c[1]; if (t33046.undef()) t33046 = Value(0.0); Value from3_19684 = t33046; Value t33047 = c[2]; if (t33047.undef()) t33047 = Value((-4.0)); Value to2_19685 = t33047; Value t33048 = c[3]; if (t33048.undef()) t33048 = Value(0.8); Value soft9_19686 = t33048; 
return ({ const Value t33049[] = {get(L3_19441, NM(383), SITE(21279)), r_19683, from3_19684, to2_19685, soft9_19686}; call(G.lampAt_1951, undefined, t33049, uint32_t(5)); });
}
// within5 59281
bool f2112(Value P17_20453, Value x_20454, Value y_20455) { 
bool on13_20456 = false;
{ double i_20457 = 0.0; double j_20458 = (num(lengthOf(P17_20453, SITE(22835))) - 1.0);
for (; ({ double t35309 = i_20457; less(Value(t35309), lengthOf(P17_20453, SITE(22836)), 0); }); (void)(j_20458 = ({ const double t35307 = i_20457; i_20457 = (t35307 + 1.0); t35307; }))) {
if ((({ bool t35310 = less(element(element(P17_20453, i_20457), 1.0), y_20455, 1); !(t35310 == less(element(element(P17_20453, j_20458), 1.0), y_20455, 1)); }) && less(x_20454, ({ double t35315 = ({ double t35314 = ({ double t35312 = ({ Value t35311 = element(element(P17_20453, j_20458), 0.0); (num(t35311) - num(element(element(P17_20453, i_20457), 0.0))); }); (t35312 * (num(y_20455) - num(element(element(P17_20453, i_20457), 1.0)))); }); (t35314 / ({ Value t35313 = element(element(P17_20453, j_20458), 1.0); (num(t35313) - num(element(element(P17_20453, i_20457), 1.0))); })); }); add(Value(t35315), element(element(P17_20453, i_20457), 0.0)); }), 0))) {
(void)(on13_20456 = !on13_20456);
}
} }
return on13_20456;
}
// function 59780
Value w2163(const Call& c) { (void)c;   const Value l_20813 = c.fn->held_()[0];  Value v2_20852 = c[0]; Value i_20853 = c[1]; 
return Value(({ double t36134 = (2.0 * num(v2_20852)); (t36134 - num(element(element(l_20813, 2.0), i_20853))); }));
}
// lives 60885
Value f2235(Value q2_21421, Box* note2_20040, Box* rests_19939, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* land2_19953, Box* line9_20031, Box* airy2_20033, Box* tone3_20035, Box* L3_19992, Box* c2_19935, Box* SOFT9_19995, Box* herd_20150, Box* time_19950, Box* here3_19963, Box* dust2_20151, Box* veh_20192, Box* turn6_19952, Box* white2_19986, Box* blinkOn_20152, Box* folk3_20146, Box* looks_20145, Box* RG_19949, Box* v_19945, Box* s2_19958, Box* frost_20025, Box* LEAFS2_20020, Box* stroll2_20147, Value st4_19938, Box* carX_19966, Box* yh_19968, Box* H0_19965, Box* keep4_20046, Box* big4_20039, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* lives_20142, Box* animal_20148, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* WX_19993, Box* gone__19951, Box* snowy7_20024, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { 
Value l_21422 = (note2_20040->v = Value(array()));
{ Finally fin_37838([&] {
(void)(note2_20040->v = null);
});
{
(void)f2236(q2_21421, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
}
return l_21422;
}
Value w2235(const Call& c) { (void)c; Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19937 = c.fn->held_()[6]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_20020 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_19938 = c.fn->held_()[30]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_19936 = c.fn->held_()[40]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19951 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2235(c[0], note2_20040, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940)); }
// lum2 61889
Value f2314(Value X_21943, Box* L3_19992, Value hot4_21932) { Globals& G = *now_; 
return ({ const Value t39337[] = {Value(({ double t39339 = (0.55 + (0.45 * (1.0 - num(get(L3_19992->v, NM(357), SITE(25116)))))); (t39339 + (0.45 * num(({ const Value t39338[] = {X_21943}; call(hot4_21932, undefined, t39338, uint32_t(1)); })))); }))}; call(G.clamp4_256, undefined, t39337, uint32_t(1)); });
}
// function 62133
Value w2328(const Call& c) { (void)c;   Box* o_22056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22057 = c.fn->held_()[1]; const Value H6_22058 = c.fn->held_()[2]; const Value beam2_22059 = c.fn->held_()[3]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19937 = c.fn->held_()[6]; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19938 = c.fn->held_()[25]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19936 = c.fn->held_()[32]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2329(o_22056->v, z_22057, H6_22058, beam2_22059, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, c2_19935, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
// get 58398
Value w2397(const Call& c) { (void)c;   const Value q2_22422 = c.fn->held_()[0]; const Value v2_22423 = c.fn->held_()[1];   
Value w2_22424 = ({ const Value t40388 = ({ const Value t40386 = ({ const Value t40384 = ({ const Value t40382 = get(construct(global(NM(1530), SITE(25727)), nullptr, uint32_t(0)), NM(1531), SITE(25728)); ({ const Value t40383[] = {TX(1961)}; invoke(t40382, NM(20), SITE(25729), t40383, uint32_t(1)); }); }); ({ const Value t40385[] = {Value(2.0), Value(4.0)}; invoke(t40384, NM(237), SITE(25730), t40385, uint32_t(2)); }); }); ({ const Value t40387[] = {Value(function(w2398, "", 1, {}, 2))}; invoke(t40386, NM(16), SITE(25731), t40387, uint32_t(1)); }); }); ({ const Value t40389[] = {TX(1962)}; invoke(t40388, NM(17), SITE(25732), t40389, uint32_t(1)); }); });
(void)({ Value t40393 = global(NM(1528), SITE(25734)); Value t40394 = add(add(q2_22422, TX(249)), w2_22424); ({ const Value t40392 = add(({ const Value t40391 = ({ Value t40390 = global(NM(1528), SITE(25733)); element(t40390, add(add(q2_22422, TX(249)), w2_22424)); }); truthy(t40391) ? t40391 : Value(0.0); }), Value(1.0)); put(t40393, t40394, t40392); t40392; }); });
return v2_22423;
}
// function 58892
Value w2424(const Call& c) { (void)c;   Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19937 = c.fn->held_()[1]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19936 = c.fn->held_()[4]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_22551 = c[0]; 
Value X_22552 = ({ Value t40598 = get(i_22551, NM(78), SITE(25876)); f2365(t40598, get(i_22551, NM(146), SITE(25877)), carX_19966, s2_19958, f3_19956, dz_19948); }); double far7_22553 = Jmax(260.0, ({ double t40603 = (num(add(Value(150.0), ({ const Value t40602 = ({ Value t40600; t40600 = ({ const Value t40601 = get(get(world_19937, NM(79), SITE(25878)), NM(1533), SITE(25879)); if (t40601.none()) goto L40599; element(t40601, get(i_22551, NM(124), SITE(25880))); }); L40599: t40600; }); truthy(t40602) ? t40602 : Value(0.0); }))) * num(f3_19956->v)); (t40603 / num(add(get(i_22551, NM(146), SITE(25881)), dz_19948->v))); }));
return Value(((less(X_22552, Value((num(get(box10_19936, NM(7), SITE(25882))) - far7_22553)), 1) && less(X_22552, add(right_19970->v, Value(far7_22553)), 0)) || ({ double t40608 = std::fabs((num(get(i_22551, NM(78), SITE(25883))) - num(s2_19958->v))); less(Value(t40608), (equal(get(i_22551, NM(124), SITE(25887)), TX(1883)) ? Value(3200.0) : ({ const Value t40607 = ({ Value t40605; t40605 = ({ const Value t40606 = get(get(world_19937, NM(79), SITE(25884)), NM(1533), SITE(25885)); if (t40606.none()) goto L40604; element(t40606, get(i_22551, NM(124), SITE(25886))); }); L40604: t40605; }); truthy(t40607) ? t40607 : Value(0.0); })), 0); })));
}
// function 62678
Value w2482(const Call& c) { (void)c;   const Value T6_22835 = c.fn->held_()[0]; const double y_22827 = num(c.fn->held_()[1]); const double up6_22837 = num(c.fn->held_()[2]);  Value a2_22859 = c[0]; 
return ({ const Value t40883 = listed({get(T6_22835, NM(262), SITE(26074)), get(T6_22835, NM(263), SITE(26075))}); ({ const Value t40884[] = {Value(function(w2483, "", 1, {Value(y_22827), Value(up6_22837), a2_22859}, 2))}; invoke(t40883, NM(16), SITE(26076), t40884, uint32_t(1)); }); });
}
// tint4 66019
Value f2552(Value q2_23245, Value mixc17_23222, Value L3_23220, Value glowK_23229, Value K_23213, Value z_23225) { 
return f2551(({ const Value t41812[] = {({ const Value t41813[] = {({ const Value t41814 = L3_23220; ({ const Value t41815[] = {q2_23245}; invoke(t41814, NM(302), SITE(26764), t41815, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_23229)))}; call(mixc17_23222, undefined, t41813, uint32_t(3)); }), get(L3_23220, NM(79), SITE(26765)), Value((0.24 * (1.0 - num(get(L3_23220, NM(298), SITE(26766))))))}; call(mixc17_23222, undefined, t41812, uint32_t(3)); }), mixc17_23222, L3_23220, K_23213, z_23225);
}
// function 67754
Value w2613(const Call& c) { (void)c;   const Value c2_23669 = c.fn->held_()[0];  const Value t42716 = listOf(c[0]); Value x_23685 = element(t42716, 0.0); Value y_23686 = element(t42716, 1.0); Value e_23687 = c[1]; 
return ({ const Value t42717 = c2_23669; const Value t42718 = element(t42717, (truthy(e_23687) ? TX(134) : TX(135))); ({ const Value t42719[] = {x_23685, y_23686}; call(t42718, t42717, t42719, uint32_t(2)); }); });
}
// graze 73968
Value f2759(Value K_24681, Value q2_24682, Value T5_24683, Value kind3_24684, Value n3_24685, double wide4_24686, Value o_24687) { Globals& G = *now_; if (missing(o_24687)) o_24687 = Value(object()); 
double dir_24688 = (less(({ const Value t44838 = T5_24683; ({ const Value t44839[] = {Value(31.0)}; invoke(t44838, NM(165), SITE(28580), t44839, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24689 = box(Value(0.0));
for (bool t44840 = false;; t44840 = true) { if (t44840) { j_24689 = box(j_24689->v); (j_24689->v = Value((num(j_24689->v) + 1.0)));
 } if (!less(j_24689->v, n3_24685, 0)) break;
{
Value r_24690 = Value(function(w2760, "r", 1, {q2_24682, Value(reinterpret_cast<uint64_t>(j_24689), 0)}, 2)); Value k_24691 = (truthy(({ const Value t44842 = global(NM(181), SITE(28582)); ({ const Value t44843[] = {kind3_24684}; invoke(t44842, NM(1506), SITE(28583), t44843, uint32_t(1)); }); })) ? element(kind3_24684, ({ Value t44841 = j_24689->v; Jmod(num(t44841), num(lengthOf(kind3_24684, SITE(28581)))); })) : kind3_24684); Value X02_24692 = ({ Value t44845 = ({ Value t44844 = get(q2_24682, NM(78), SITE(28584)); add(t44844, Value((((num(add(j_24689->v, Value(0.5))) / num(n3_24685)) - 0.5) * wide4_24686))); }); add(t44845, Value(((((num(f2760(Value(1.0), q2_24682, j_24689)) - 0.5) * wide4_24686) / num(n3_24685)) * 0.7))); }); Value z_24693 = ({ Value t44847 = get(q2_24682, NM(146), SITE(28585)); add(t44847, Value(({ double t44846 = (num(f2760(Value(2.0), q2_24682, j_24689)) - 0.5); (t44846 * (less(get(q2_24682, NM(146), SITE(28587)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24682, NM(146), SITE(28586))) - 52.0) * 1.2)) : 1.0)); }))); }); double P16_24694 = (13.0 + (12.0 * num(f2760(Value(3.0), q2_24682, j_24689)))); Value u_24695 = ({ double t44848 = (num(get(K_24681, NM(161), SITE(28588))) / P16_24694); add(Value(t44848), f2760(Value(4.0), q2_24682, j_24689)); }); double i_24696 = std::floor(num(u_24695)); double t_24697 = (num(u_24695) - i_24696); double W9_24698 = 0.34; Value st4_24699 = ({ const Value t44849 = get(o_24687, NM(429), SITE(28589)); !t44849.none() ? t44849 : Value(2.4); }); double dn_24700 = ((Jmod(i_24696, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24701 = ({ double t44850 = (((Jmod(i_24696, 8.0) < 4.0) ? Jmod(i_24696, 8.0) : (8.0 - Jmod(i_24696, 8.0))) * num(st4_24699)); (t44850 - (2.0 * num(st4_24699))); }); Value go4_24702 = ({ const Value t44851[] = {Value(t_24697), Value(0.0), Value(W9_24698)}; call(G.ease_259, undefined, t44851, uint32_t(3)); }); Value X_24703 = add(X02_24692, Value((dir_24688 * (base10_24701 + ((dn_24700 * num(go4_24702)) * num(st4_24699)))))); bool on13_24704 = (t_24697 < W9_24698);
double d_24705 = ((dir_24688 * dn_24700) * ((less(f2760(Value(5.0), q2_24682, j_24689), Value(0.22), 0) && !truthy(get(o_24687, NM(1583), SITE(28590)))) ? (-1.0) : 1.0)); bool back5_24706 = !(d_24705 == (dir_24688 * dn_24700));
if (!truthy(({ const Value t44852[] = {K_24681, X_24703, z_24693}; call(G.sees_2458, undefined, t44852, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44853 = K_24681; ({ const Value t44854[] = {k_24691, X_24703, z_24693, ({ Obj* t44855 = object(6); t44855->put(NM(152), Value(d_24705)); t44855->put(NM(149), (on13_24704 ? Value(((num(go4_24702) * num(st4_24699)) * (back5_24706 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44855->put(NM(919), Value((on13_24704 ? 0.12 : (truthy(get(o_24687, NM(668), SITE(28591))) ? 0.0 : (less(f2760(Value((6.0 + Jmod(i_24696, 5.0))), q2_24682, j_24689), Value(0.72), 0) ? ({ Value t44858 = ({ const Value t44856[] = {Value(t_24697), Value(W9_24698), Value((W9_24698 + 0.14))}; call(G.ease_259, undefined, t44856, uint32_t(3)); }); (num(t44858) * num(({ const Value t44857[] = {Value(t_24697), Value(1.0), Value(0.9)}; call(G.ease_259, undefined, t44857, uint32_t(3)); }))); }) : 0.06))))); t44855->put(NM(912), Value(({ double t44859 = (num(get(K_24681, NM(161), SITE(28592))) * 1.3); (t44859 + (num(j_24689->v) * 2.0)); }))); t44855->put(NM(87), Value(({ Value t44863 = ({ const Value t44860 = get(o_24687, NM(87), SITE(28593)); truthy(t44860) ? t44860 : Value(1.0); }); (num(t44863) * (({ Value t44862 = f2760(Value(9.0), q2_24682, j_24689); less(t44862, ({ const Value t44861 = get(o_24687, NM(985), SITE(28594)); !t44861.none() ? t44861 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2760(Value(10.0), q2_24682, j_24689)))))); }))); copyInto(t44855, ({ const Value t44869 = ({ Value t44865; t44865 = ({ const Value t44866 = o_24687; const Value t44867 = get(t44866, NM(1108), SITE(28595)); if (t44867.none()) goto L44864; ({ const Value t44868[] = {j_24689->v, r_24690}; call(t44867, t44866, t44868, uint32_t(2)); }); }); L44864: t44865; }); truthy(t44869) ? t44869 : Value(object()); })); Value{t44855}; })}; invoke(t44853, NM(1090), SITE(28596), t44854, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 77277
Value w2891(const Call& c) { (void)c;     Value q2_25651 = c[0]; 
return element(q2_25651, 1.0);
}
// function 77385
Value w2901(const Call& c) { (void)c;   const Value c2_25727 = c.fn->held_()[0];  Value p_25752 = c[0]; Value i_25753 = c[1]; 
return ({ const Value t47034 = c2_25727; const Value t47035 = element(t47034, (truthy(i_25753) ? TX(134) : TX(135))); ({ const Value t47036[] = {element(p_25752, 0.0), element(p_25752, 1.0)}; call(t47035, t47034, t47036, uint32_t(2)); }); });
}
// function 81141
Value w2997(const Call& c) { (void)c;   const Value c2_26572 = c.fn->held_()[0];   
return ({ const Value t48923 = c2_26572; invoke(t48923, NM(188), SITE(30967), nullptr, uint32_t(0)); });
}
// X 81448
Value w3027(const Call& c) { (void)c;   const Value P16_26892 = c.fn->held_()[0]; const Value w_26898 = c.fn->held_()[1];  Value a2_26902 = c[0]; 
return ({ const Value t49554 = P16_26892; ({ const Value t49555[] = {add(a2_26902, Value((num(w_26898) / 2.0)))}; invoke(t49554, NM(122), SITE(31254), t49555, uint32_t(1)); }); });
}
// function 81458
Value w3029(const Call& c) { (void)c;     Value v_26905 = c[0]; 
return Value((num(v_26905) * 0.94));
}
// function 85423
Value w3045(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27035 = c.fn->held_()[0]; const Value css12_27036 = c.fn->held_()[1]; const Value mixc17_27037 = c.fn->held_()[2];  Value l_27081 = c[0]; Value k_27082 = c[1]; 
if (!truthy(lengthOf(l_27081, SITE(31471)))) {
return undefined;
}
(void)({ const Value t49916 = c2_27035; invoke(t49916, NM(186), SITE(31472), nullptr, uint32_t(0)); });
{ double e_27083 = 0.0;
for (; ({ double t49918 = e_27083; less(Value(t49918), lengthOf(l_27081, SITE(31473)), 0); }); (void)(e_27083 = (e_27083 + 2.0))) {
(void)({ const Value t49919 = c2_27035; ({ const Value t49920[] = {element(l_27081, e_27083), element(l_27081, (e_27083 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49919, NM(250), SITE(31474), t49920, uint32_t(4)); }); });
} }
(void)({ const Value t49923 = ({ const Value t49921[] = {({ const Value t49922[] = {G.WARM17_2767, G.WHITE16_2766, Value(0.2)}; call(mixc17_27037, undefined, t49922, uint32_t(3)); }), Value(((0.85 * num(add(k_27082, Value(1.0)))) / 3.0))}; call(css12_27036, undefined, t49921, uint32_t(2)); }); set(c2_27035, NM(27), t49923, SITE(31475)); t49923; });
(void)({ const Value t49924 = c2_27035; invoke(t49924, NM(188), SITE(31476), nullptr, uint32_t(0)); });
return undefined;
}
// lev 85474
Value f3050(Value X_27143, Value K_27120, Value world_27127) { 
return ({ Value t50029 = ({ Value t50024; t50024 = ({ const Value t50026 = get(({ Value t50025 = get(K_27120, NM(405), SITE(31565)); element(t50025, get(K_27120, NM(406), SITE(31566))); }), NM(453), SITE(31567)); if (t50026.none()) goto L50023; get(t50026, NM(454), SITE(31568)); }); L50023: t50024; }); add(t50029, Value(Jmax(0.0, (num(({ const Value t50027 = world_27127; ({ const Value t50028[] = {X_27143}; invoke(t50027, NM(42), SITE(31569), t50028, uint32_t(1)); }); })) - 5.5)))); });
}
// at15 87159
Value f3068(double n3_27352, Value f3_27353, Value K_27345, Value o_27346, Value z_27347, Value H6_27348) { 
return f2545(K_27345, o_27346, z_27347, H6_27348, n3_27352, Value(function(w3069, "", 4, {f3_27353}, 2)));
}
// bayblock 87871
Value f3115(Value K_27748, Value P16_27749, Value r_27750, Value mat5_27751, Value i_27752, Value W9_27753, Value X_27754) { Globals& G = *now_; 
const Value t51159 = K_27748; needObject(t51159); Value L3_27755 = get(t51159, NM(198), SITE(32241)); Value walls2_27756 = ({ const Value t51163 = ({ const Value t51160[] = {get(K_27748, NM(157), SITE(32242)), ({ const Value t51162 = ({ const Value t51161[] = {K_27748, X_27754}; call(G.townAt_452, undefined, t51161, uint32_t(2)); }); truthy(t51162) ? t51162 : made(SHAPE(480), {Value(0.0), Value(100000.0)}); }), W9_27753, Value(2.0), Value(5.0)}; call(G.once_451, undefined, t51160, uint32_t(5)); }); ({ const Value t51164[] = {i_27752}; invoke(t51163, NM(388), SITE(32243), t51164, uint32_t(1)); }); }); Value u_27757 = (less(walls2_27756, Value(0.0), 3) ? Value(0.8) : ({ const Value t51165[] = {Value(1.0)}; call(r_27750, undefined, t51165, uint32_t(1)); })); double w_27758 = (num(W9_27753) - 2.6); bool big4_27759 = less(get(P16_27749, NM(270), SITE(32244)), Value(3.0), 1);
if (less(u_27757, Value(0.34), 0)) {
{
double fl_27764 = (15.0 + double(i32((num(({ const Value t51166[] = {Value(2.0)}; call(r_27750, undefined, t51166, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27765 = 10.0; double h4_27766 = (fl_27764 * 3.2); Value wall5_27767 = ({ const Value t51167[] = {({ Value t51170 = G.PASTEL_2770; element(t51170, ({ Value t51169 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t51169, double(i32((num(({ const Value t51168[] = {Value(3.0)}; call(r_27750, undefined, t51168, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27751, undefined, t51167, uint32_t(1)); }); Value pale2_27768 = ({ const Value t51171[] = {G.CREAM5_2840}; call(mat5_27751, undefined, t51171, uint32_t(1)); }); double a2_27769 = 1.6; double ww_27770 = (w_27758 - 3.2); double n3_27771 = (3.0 + double(i32((num(({ const Value t51172[] = {Value(4.0)}; call(r_27750, undefined, t51172, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3116(y02_27765, listed({Value(220.0), Value(212.0), Value(196.0)}), P16_27749, w_27758, mat5_27751, K_27748, L3_27755, i_27752);
(void)({ const Value t51173 = P16_27749; ({ const Value t51174[] = {Value(a2_27769), Value(y02_27765), Value(ww_27770), Value(h4_27766), wall5_27767}; invoke(t51173, NM(84), SITE(32245), t51174, uint32_t(5)); }); });
(void)({ const Value t51175 = P16_27749; ({ const Value t51176[] = {listed({listed({Value((a2_27769 + (ww_27770 * 0.86))), Value(y02_27765)}), listed({Value((a2_27769 + (ww_27770 * 0.86))), Value((y02_27765 + h4_27766))}), listed({Value((a2_27769 + ww_27770)), Value((y02_27765 + h4_27766))}), listed({Value((a2_27769 + ww_27770)), Value(y02_27765)})}), ({ const Value t51177[] = {K_27748, Value(0.1)}; call(G.dark2_2843, undefined, t51177, uint32_t(2)); }), Value(false)}; invoke(t51175, NM(280), SITE(32246), t51176, uint32_t(3)); }); });
(void)({ const Value t51178[] = {K_27748, P16_27749, Value((a2_27769 + 0.5)), Value(y02_27765), Value((ww_27770 - 1.0)), Value(h4_27766), Value((n3_27771 * 2.0)), Value(fl_27764), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27752)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2850, undefined, t51178, uint32_t(12)); });
if ((big4_27759 || (h4_27766 > 0.0))) {
{
Value l_27772 = Value(array());
{ double e_27773 = 1.0;
for (; (e_27773 <= fl_27764); (e_27773 = (e_27773 + 1.0))) {
for (Walk t51180((less(({ const Value t51181[] = {Value(5.0)}; call(r_27750, undefined, t51181, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t51180.next();) { Value k_27774 = t51180.now();
{
double len2_27775 = (less(({ const Value t51182[] = {Value(5.0)}; call(r_27750, undefined, t51182, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t51183 = l_27772; ({ const Value t51184[] = {listed({listed({Value((a2_27769 + (ww_27770 * num(k_27774)))), Value(((y02_27765 + (e_27773 * 3.2)) - 2.9))}), listed({Value((a2_27769 + (ww_27770 * num(add(k_27774, Value(len2_27775)))))), Value(((y02_27765 + (e_27773 * 3.2)) - 2.9))})})}; invoke(t51183, NM(2), SITE(32247), t51184, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51185 = P16_27749; ({ const Value t51186[] = {l_27772, pale2_27768, Value(Jmax(1.1, (0.55 * num(get(P16_27749, NM(270), SITE(32248))))))}; invoke(t51185, NM(281), SITE(32249), t51186, uint32_t(3)); }); });
}
}
(void)({ const Value t51187 = P16_27749; ({ const Value t51188[] = {Value((a2_27769 - 0.4)), Value((y02_27765 + h4_27766)), Value((ww_27770 + 0.8)), Value(0.9), pale2_27768}; invoke(t51187, NM(84), SITE(32250), t51188, uint32_t(5)); }); });
if (less(({ const Value t51189[] = {Value(6.0)}; call(r_27750, undefined, t51189, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51190 = P16_27749; ({ const Value t51191[] = {listed({listed({Value((a2_27769 + (ww_27770 * 0.3))), Value(((y02_27765 + h4_27766) + 0.9))}), listed({Value((a2_27769 + (ww_27770 * 0.3))), Value(((y02_27765 + h4_27766) + 6.0))}), listed({Value((a2_27769 + (ww_27770 * 0.62))), Value(((y02_27765 + h4_27766) + 8.0))}), listed({Value((a2_27769 + (ww_27770 * 0.7))), Value(((y02_27765 + h4_27766) + 0.9))})}), wall5_27767}; invoke(t51190, NM(280), SITE(32251), t51191, uint32_t(2)); }); });
} else {
(void)({ const Value t51192 = P16_27749; ({ const Value t51193[] = {listed({listed({Value(a2_27769), Value(((y02_27765 + h4_27766) + 0.9))}), listed({Value((a2_27769 + (ww_27770 * 0.5))), Value(((y02_27765 + h4_27766) + 8.0)), Value((a2_27769 + ww_27770)), Value(((y02_27765 + h4_27766) + 0.9))})}), pale2_27768}; invoke(t51192, NM(518), SITE(32252), t51193, uint32_t(2)); }); });
}
for (Walk t51194(listed({Value(0.12), Value(0.5), Value(0.88)})); t51194.next();) { Value e_27776 = t51194.now();
(void)({ Value t51201 = ({ const Value t51195[] = {K_27748, ({ const Value t51196 = P16_27749; ({ const Value t51197[] = {Value(0.0)}; invoke(t51196, NM(122), SITE(32253), t51197, uint32_t(1)); }); }), ({ const Value t51198 = P16_27749; ({ const Value t51199[] = {Value(y02_27765)}; invoke(t51198, NM(276), SITE(32254), t51199, uint32_t(1)); }); }), get(P16_27749, NM(270), SITE(32255)), get(P16_27749, NM(274), SITE(32256))}; call(G.pen5_2532, undefined, t51195, uint32_t(5)); }); double t51202 = (w_27758 * num(e_27776)); double t51203 = double(i32(num(add(i_27752, Value((num(e_27776) * 9.0))))) | i32(0.0)); f3062(K_27748, t51201, Value(t51202), Value(5.0), Value(t51203), ({ const Value t51200[] = {G.LEAF2_2837}; call(mat5_27751, undefined, t51200, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27757, Value(0.56), 0)) {
{
double h4_27777 = (62.0 + (34.0 * num(({ const Value t51204[] = {Value(2.0)}; call(r_27750, undefined, t51204, uint32_t(1)); })))); Value col_27778 = ({ Value t51206 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t51206, double(i32((num(({ const Value t51205[] = {Value(3.0)}; call(r_27750, undefined, t51205, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27779 = ({ Value t51209 = G.NEON3_2527; element(t51209, ({ Value t51208 = listed({TX(2157), TX(2158), TX(2159), TX(2160)}); element(t51208, double(i32((num(({ const Value t51207[] = {Value(4.0)}; call(r_27750, undefined, t51207, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27780 = less(({ const Value t51210[] = {Value(5.0)}; call(r_27750, undefined, t51210, uint32_t(1)); }), Value(0.5), 0); double a2_27781 = 1.4; double b_27782 = (w_27758 - 1.4);
(void)({ const Value t51211 = P16_27749; ({ const Value t51212[] = {Value(0.0), Value(0.0), Value(w_27758), Value(6.0), ({ const Value t51213[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27751, undefined, t51213, uint32_t(1)); })}; invoke(t51211, NM(84), SITE(32257), t51212, uint32_t(5)); }); });
(void)({ const Value t51214 = P16_27749; ({ const Value t51215[] = {Value(1.0), Value(0.1), Value((w_27758 - 2.0)), Value(4.6), ({ const Value t51216[] = {K_27748, Value(0.2)}; call(G.glass_2849, undefined, t51216, uint32_t(2)); })}; invoke(t51214, NM(84), SITE(32258), t51215, uint32_t(5)); }); });
(void)({ double t51219 = ((num(i_27752) * 3.0) + 1.0); f283(K_27748, P16_27749, Value(1.0), 0.1, (w_27758 - 2.0), 4.6, Value(t51219), ({ const Value t51217 = L3_27755; ({ const Value t51218[] = {Value(0.2), Value(0.7)}; invoke(t51217, NM(304), SITE(32259), t51218, uint32_t(2)); }); })); });
Value l_27783 = (form2_27780 ? listed({listed({Value(a2_27781), Value(6.0)}), listed({Value(a2_27781), Value(h4_27777)}), listed({Value(b_27782), Value((h4_27777 + 9.0))}), listed({Value(b_27782), Value(6.0)})}) : listed({listed({Value(a2_27781), Value(6.0)}), listed({Value((a2_27781 + 1.0)), Value((h4_27777 * 0.6))}), listed({Value((a2_27781 + 2.6)), Value(h4_27777)}), listed({Value((b_27782 - 2.6)), Value(h4_27777)}), listed({Value((b_27782 - 1.0)), Value((h4_27777 * 0.6))}), listed({Value(b_27782), Value(6.0)})}));
(void)({ const Value t51220 = P16_27749; ({ const Value t51221[] = {l_27783, ({ const Value t51222[] = {col_27778}; call(mat5_27751, undefined, t51222, uint32_t(1)); })}; invoke(t51220, NM(280), SITE(32260), t51221, uint32_t(2)); }); });
(void)({ const Value t51223[] = {K_27748, P16_27749, Value((a2_27781 + 2.8)), Value(7.0), Value(((b_27782 - a2_27781) - 5.6)), Value((h4_27777 - 9.0)), Value(7.0), Value(double(i32((h4_27777 / 3.8)) | i32(0.0))), ({ const Value t51224 = K_27748; ({ const Value t51225[] = {col_27778, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t51224, NM(269), SITE(32261), t51225, uint32_t(3)); }); }), Value(double(i32(num(i_27752)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2850, undefined, t51223, uint32_t(12)); });
(void)({ const Value t51226 = P16_27749; ({ const Value t51227[] = {listed({listed({Value((b_27782 - (form2_27780 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27782 - (form2_27780 ? 3.0 : 4.4))), Value((h4_27777 * 0.6))}), listed({Value((b_27782 - (form2_27780 ? 3.0 : 5.6))), Value((h4_27777 + (form2_27780 ? 7.4 : 0.0)))}), (form2_27780 ? listed({Value(b_27782), Value((h4_27777 + 9.0))}) : listed({Value((b_27782 - 2.6)), Value(h4_27777)})), (form2_27780 ? listed({Value(b_27782), Value((h4_27777 * 0.5))}) : listed({Value((b_27782 - 1.0)), Value((h4_27777 * 0.6))})), listed({Value(b_27782), Value(6.0)})}), ({ const Value t51228[] = {K_27748, Value(0.14)}; call(G.dark2_2843, undefined, t51228, uint32_t(2)); }), Value(false)}; invoke(t51226, NM(280), SITE(32262), t51227, uint32_t(3)); }); });
(void)({ const Value t51229[] = {K_27748, P16_27749, listed({(form2_27780 ? listed({listed({Value(a2_27781), Value((h4_27777 + 0.4))}), listed({Value(b_27782), Value((h4_27777 + 9.4))})}) : listed({listed({Value((a2_27781 + 2.6)), Value((h4_27777 + 0.4))}), listed({Value((b_27782 - 2.6)), Value((h4_27777 + 0.4))})})), listed({listed({Value(a2_27781), Value(6.2)}), (form2_27780 ? listed({Value(a2_27781), Value(h4_27777)}) : listed({Value((a2_27781 + 1.0)), Value((h4_27777 * 0.6))}))})}), q2_27779, Value(1.4), ({ const Value t51230 = L3_27755; ({ const Value t51231[] = {({ const Value t51232[] = {Value(6.0)}; call(r_27750, undefined, t51232, uint32_t(1)); }), Value(0.7)}; invoke(t51230, NM(304), SITE(32263), t51231, uint32_t(2)); }); })}; call(G.tube4_2534, undefined, t51229, uint32_t(6)); });
}
} else {
if (less(u_27757, Value(0.72), 0)) {
{
double fl_27784 = (5.0 + double(i32((num(({ const Value t51233[] = {Value(2.0)}; call(r_27750, undefined, t51233, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27785 = ({ const Value t51234[] = {({ Value t51236 = G.PASTEL_2770; element(t51236, double(i32((num(({ const Value t51235[] = {Value(3.0)}; call(r_27750, undefined, t51235, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27751, undefined, t51234, uint32_t(1)); }); Value t2_27786 = ({ const Value t51237[] = {({ Value t51239 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t51239, double(i32((num(({ const Value t51238[] = {Value(4.0)}; call(r_27750, undefined, t51238, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27751, undefined, t51237, uint32_t(1)); }); double h4_27787 = (4.0 + (fl_27784 * 3.1));
(void)({ const Value t51240 = P16_27749; ({ const Value t51241[] = {Value(0.0), Value(0.0), Value(w_27758), Value(h4_27787), wall5_27785}; invoke(t51240, NM(84), SITE(32264), t51241, uint32_t(5)); }); });
(void)({ const Value t51242 = P16_27749; ({ const Value t51243[] = {Value((w_27758 * 0.08)), Value(0.0), Value((w_27758 * 0.84)), Value(3.3), ({ const Value t51244[] = {K_27748, Value(0.25)}; call(G.glass_2849, undefined, t51244, uint32_t(2)); })}; invoke(t51242, NM(84), SITE(32265), t51243, uint32_t(5)); }); });
(void)({ double t51247 = ((num(i_27752) * 3.0) + 2.0); f283(K_27748, P16_27749, Value((w_27758 * 0.08)), 0.0, (w_27758 * 0.84), 3.3, Value(t51247), ({ const Value t51245 = L3_27755; ({ const Value t51246[] = {Value(0.25), Value(0.7)}; invoke(t51245, NM(304), SITE(32266), t51246, uint32_t(2)); }); })); });
{ double e_27788 = 0.0;
for (; (e_27788 < fl_27784); (e_27788 = (e_27788 + 1.0))) {
{
(void)({ const Value t51249 = P16_27749; ({ const Value t51250[] = {Value((w_27758 * 0.3)), Value((4.6 + (e_27788 * 3.1))), Value((w_27758 * 0.66)), Value(1.5), ({ const Value t51251[] = {K_27748, ({ const Value t51252[] = {i_27752, Value(e_27788), Value(1.0)}; call(G.hash_260, undefined, t51252, uint32_t(3)); })}; call(G.pane3_2531, undefined, t51251, uint32_t(2)); })}; invoke(t51249, NM(84), SITE(32267), t51250, uint32_t(5)); }); });
(void)({ const Value t51253 = P16_27749; ({ const Value t51254[] = {Value((w_27758 * 0.3)), Value((6.2 + (e_27788 * 3.1))), Value((w_27758 * 0.68)), Value(0.3), ({ const Value t51255[] = {G.CREAM5_2840}; call(mat5_27751, undefined, t51255, uint32_t(1)); }), Value(false)}; invoke(t51253, NM(84), SITE(32268), t51254, uint32_t(6)); }); });
}
} }
(void)({ const Value t51256 = P16_27749; ({ const Value t51257[] = {Value((w_27758 * 0.08)), Value(3.6), Value((w_27758 * 0.16)), Value((h4_27787 - 0.8)), t2_27786}; invoke(t51256, NM(84), SITE(32269), t51257, uint32_t(5)); }); });
if (big4_27759) {
{ double e_27789 = 0.0;
for (; (e_27789 < (fl_27784 * 3.0)); (e_27789 = (e_27789 + 1.0))) {
(void)({ const Value t51259 = P16_27749; ({ const Value t51260[] = {Value(((w_27758 * 0.12) + (Jmod(e_27789, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27789 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t51261[] = {G.CREAM5_2840}; call(mat5_27751, undefined, t51261, uint32_t(1)); }), Value(false)}; invoke(t51259, NM(84), SITE(32270), t51260, uint32_t(6)); }); });
} }
}
(void)({ const Value t51262 = P16_27749; ({ const Value t51263[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27758 * 0.2)), Value(4.5)}), listed({Value((w_27758 * 0.4)), Value(3.6)}), listed({Value((w_27758 * 0.6)), Value(4.5)}), listed({Value((w_27758 * 0.8)), Value(3.6)}), listed({Value((w_27758 + 0.4)), Value(4.3)})})}), ({ const Value t51264[] = {G.CREAM5_2840}; call(mat5_27751, undefined, t51264, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P16_27749, NM(270), SITE(32271))))))}; invoke(t51262, NM(281), SITE(32272), t51263, uint32_t(3)); }); });
(void)({ const Value t51265[] = {K_27748, P16_27749, ({ Value t51267 = listed({TX(2161), TX(2162), TX(2163), TX(2164)}); element(t51267, double(i32((num(({ const Value t51266[] = {Value(5.0)}; call(r_27750, undefined, t51266, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27758 * 0.6)), Value((h4_27787 + 0.5)), Value(1.8), get(G.NEON3_2527, NM(1576), SITE(32273)), Value(1.0)}; call(G.neonText2_2535, undefined, t51265, uint32_t(8)); });
}
} else {
if (less(u_27757, Value(0.86), 0)) {
{
double h4_27790 = 17.0;
(void)f3116(h4_27790, listed({Value(198.0), Value(196.0), Value(188.0)}), P16_27749, w_27758, mat5_27751, K_27748, L3_27755, i_27752);
double a2_27791 = 1.2; double b_27792 = (w_27758 - 2.4);
(void)({ const Value t51268 = P16_27749; ({ const Value t51269[] = {Value(a2_27791), Value(4.0), Value(b_27792), Value(12.0), ({ const Value t51270[] = {({ Value t51272 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t51272, double(i32((num(({ const Value t51271[] = {Value(2.0)}; call(r_27750, undefined, t51271, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27751, undefined, t51270, uint32_t(1)); })}; invoke(t51268, NM(84), SITE(32274), t51269, uint32_t(5)); }); });
if (less(walls2_27756, Value(0.0), 0)) {
{
Value q1_27793 = ({ const Value t51273[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27751, undefined, t51273, uint32_t(1)); }); Value q2_27794 = ({ const Value t51274[] = {({ Value t51276 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t51276, double(i32((num(({ const Value t51275[] = {Value(4.0)}; call(r_27750, undefined, t51275, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27751, undefined, t51274, uint32_t(1)); }); double o_27795 = Jmod((Jmod(num(i_27752), 4.0) + 4.0), 4.0);
if ((o_27795 == 0.0)) {
{ double e_27796 = 0.0;
for (; (e_27796 < 5.0); (e_27796 = (e_27796 + 1.0))) {
(void)({ const Value t51278 = P16_27749; ({ const Value t51279[] = {({ const Value t51280 = listed({listed({Value((a2_27791 + (b_27792 * (0.02 + (e_27796 * 0.19))))), Value(4.0)}), listed({Value((a2_27791 + (b_27792 * (0.1 + (e_27796 * 0.19))))), Value(4.0)}), listed({Value((a2_27791 + (b_27792 * (0.24 + (e_27796 * 0.19))))), Value(16.0)}), listed({Value((a2_27791 + (b_27792 * (0.16 + (e_27796 * 0.19))))), Value(16.0)})}); ({ const Value t51281[] = {Value(function(w3117, "", 1, {Value(a2_27791), Value(b_27792)}, 2))}; invoke(t51280, NM(16), SITE(32275), t51281, uint32_t(1)); }); }), (truthy(double(i32(e_27796) & i32(1.0))) ? q1_27793 : q2_27794), Value(false)}; invoke(t51278, NM(280), SITE(32276), t51279, uint32_t(3)); }); });
} }
} else {
if ((o_27795 == 1.0)) {
{ double e_27799 = 0.0;
for (; (e_27799 < 12.0); (e_27799 = (e_27799 + 1.0))) {
(void)({ const Value t51283 = P16_27749; ({ const Value t51284[] = {Value((a2_27791 + (b_27792 * (0.1 + (0.16 * Jmod(e_27799, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27799 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t51285 = e_27799; (t51285 + double(i32((e_27799 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27793 : q2_27794), Value(false)}; invoke(t51283, NM(267), SITE(32277), t51284, uint32_t(5)); }); });
} }
} else {
if ((o_27795 == 2.0)) {
{ Box* v_27800 = box(Value(0.0));
for (bool t51286 = false;; t51286 = true) { if (t51286) { v_27800 = box(v_27800->v); (v_27800->v = Value((num(v_27800->v) + 1.0)));
 } if (!less(v_27800->v, Value(3.0), 0)) break;
(void)({ const Value t51287 = P16_27749; ({ const Value t51288[] = {listed({({ const Value t51289 = global(NM(181), SITE(32278)); ({ const Value t51290[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3118, "", 2, {Value(a2_27791), Value(b_27792), Value(reinterpret_cast<uint64_t>(v_27800), 0)}, 2))}; invoke(t51289, NM(139), SITE(32279), t51290, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27800->v)) & i32(1.0))) ? q1_27793 : q2_27794), Value(Jmax(1.6, (0.9 * num(get(P16_27749, NM(270), SITE(32280))))))}; invoke(t51287, NM(281), SITE(32281), t51288, uint32_t(3)); }); });
} }
} else {
{ double e_27803 = 0.0;
for (; (e_27803 < 7.0); (e_27803 = (e_27803 + 1.0))) {
(void)({ const Value t51292 = P16_27749; ({ const Value t51293[] = {listed({listed({Value((a2_27791 + ((b_27792 * e_27803) / 7.0))), Value(4.0)}), listed({Value((a2_27791 + ((b_27792 * (e_27803 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t51294[] = {Value((30.0 + e_27803))}; call(r_27750, undefined, t51294, uint32_t(1)); })))))}), listed({Value((a2_27791 + ((b_27792 * (e_27803 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27803) & i32(1.0))) ? q1_27793 : q2_27794), Value(false)}; invoke(t51292, NM(280), SITE(32282), t51293, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27756)) {
{
(void)({ const Value t51295 = P16_27749; ({ const Value t51296[] = {Value((a2_27791 + (b_27792 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51297[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27751, undefined, t51297, uint32_t(1)); }), Value(false)}; invoke(t51295, NM(267), SITE(32283), t51296, uint32_t(5)); }); });
{ double e_27804 = 0.0;
for (; (e_27804 < 5.0); (e_27804 = (e_27804 + 1.0))) {
(void)({ const Value t51299 = P16_27749; ({ const Value t51300[] = {listed({listed({Value((a2_27791 + (b_27792 * (0.06 + (0.17 * e_27804))))), Value(4.2)}), listed({Value((a2_27791 + (b_27792 * (0.1 + (0.17 * e_27804))))), Value((7.0 + (Jmod(e_27804, 2.0) * 2.0))), Value((a2_27791 + (b_27792 * (0.2 + (0.17 * e_27804))))), Value(4.2)})}), ({ const Value t51301[] = {({ Value t51302 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51302, double(i32(e_27804) & i32(1.0))); })}; call(mat5_27751, undefined, t51301, uint32_t(1)); }), Value(false)}; invoke(t51299, NM(518), SITE(32284), t51300, uint32_t(3)); }); });
} }
(void)f3062(K_27748, P16_27749, Value((a2_27791 + 3.6)), Value(9.4), i_27752, ({ const Value t51303[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27751, undefined, t51303, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51304 = P16_27749; ({ const Value t51305[] = {listed({listed({Value((a2_27791 + 2.0)), Value(6.0)}), listed({Value((a2_27791 + 5.0)), Value(14.0), Value((a2_27791 + 9.0)), Value(10.0)}), listed({Value((a2_27791 + 13.0)), Value(6.0), Value((a2_27791 + 16.0)), Value(13.0)}), listed({Value((a2_27791 + 12.0)), Value(8.0), Value((a2_27791 + 9.0)), Value(8.0)}), listed({Value((a2_27791 + 5.0)), Value(9.0), Value((a2_27791 + 2.0)), Value(6.0)})}), ({ const Value t51306[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27751, undefined, t51306, uint32_t(1)); }), Value(false)}; invoke(t51304, NM(518), SITE(32285), t51305, uint32_t(3)); }); });
(void)({ const Value t51307 = P16_27749; ({ const Value t51308[] = {Value((a2_27791 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51309[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27751, undefined, t51309, uint32_t(1)); }), Value(false)}; invoke(t51307, NM(267), SITE(32286), t51308, uint32_t(5)); }); });
(void)({ const Value t51310 = P16_27749; ({ const Value t51311[] = {listed({listed({Value((a2_27791 + 16.8)), Value(13.4)}), listed({Value((a2_27791 + 18.6)), Value(12.6)}), listed({Value((a2_27791 + 16.9)), Value(12.2)})}), ({ const Value t51312[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27751, undefined, t51312, uint32_t(1)); }), Value(false)}; invoke(t51310, NM(280), SITE(32287), t51311, uint32_t(3)); }); });
(void)({ const Value t51313 = P16_27749; ({ const Value t51314[] = {listed({listed({listed({Value((a2_27791 + 8.0)), Value(7.8)}), listed({Value((a2_27791 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27791 + 9.6)), Value(7.8)}), listed({Value((a2_27791 + 9.6)), Value(4.2)})})}), ({ const Value t51315[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27751, undefined, t51315, uint32_t(1)); }), Value(2.0)}; invoke(t51313, NM(281), SITE(32288), t51314, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51316(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51316.next();) { const Value t51317 = listOf(t51316.now()); Value e_27805 = element(t51317, 0.0); Value k_27806 = element(t51317, 1.0);
(void)({ double t51320 = (9.0 + (3.0 * num(({ const Value t51318[] = {add(Value(20.0), k_27806)}; call(r_27750, undefined, t51318, uint32_t(1)); })))); Value t51321 = add(Value((num(i_27752) * 3.0)), k_27806); Value t51322 = ({ const Value t51319[] = {G.LEAF2_2837}; call(mat5_27751, undefined, t51319, uint32_t(1)); }); f3062(K_27748, P16_27749, e_27805, Value(t51320), t51321, t51322, (equal(k_27806, Value(1.0)) ? TX(2141) : TX(2140))); });
}
for (Walk t51323(listed({Value(4.0), Value(12.6)})); t51323.next();) { Value a2_27807 = t51323.now();
{
Value q2_27808 = ({ const Value t51325 = ({ Value t51324 = G.SHADE_2773; element(t51324, double(i32(Jmod(double(i32(num(add(Value((num(i_27752) * 5.0)), a2_27807))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51325) ? t51325 : element(G.SHADE_2773, 0.0); });
(void)({ const Value t51326 = P16_27749; ({ const Value t51327[] = {a2_27807, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51328[] = {q2_27808}; call(mat5_27751, undefined, t51328, uint32_t(1)); })}; invoke(t51326, NM(84), SITE(32289), t51327, uint32_t(5)); }); });
(void)({ const Value t51329 = P16_27749; ({ const Value t51330[] = {add(a2_27807, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51331 = K_27748; ({ const Value t51332[] = {({ const Value t51333 = K_27748; ({ const Value t51334[] = {({ const Value t51335 = L3_27755; ({ const Value t51336[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51335, NM(302), SITE(32290), t51336, uint32_t(1)); }); }), G.WARM18_2834, Value((0.8 * num(get(L3_27755, NM(230), SITE(32291)))))}; invoke(t51333, NM(269), SITE(32292), t51334, uint32_t(3)); }); })}; invoke(t51331, NM(268), SITE(32293), t51332, uint32_t(1)); }); })}; invoke(t51329, NM(84), SITE(32294), t51330, uint32_t(5)); }); });
(void)({ const Value t51337 = P16_27749; ({ const Value t51338[] = {listed({listed({add(a2_27807, Value(0.8)), Value(2.4)}), listed({add(a2_27807, Value(0.5)), Value(3.0)}), listed({add(a2_27807, Value(4.6)), Value(3.0)}), listed({add(a2_27807, Value(4.4)), Value(2.4)})}), ({ const Value t51339[] = {G.CREAM5_2840}; call(mat5_27751, undefined, t51339, uint32_t(1)); })}; invoke(t51337, NM(280), SITE(32295), t51338, uint32_t(2)); }); });
for (Walk t51340(listed({Value(1.2), Value(4.8)})); t51340.next();) { Value x_27809 = t51340.now();
(void)({ const Value t51341 = P16_27749; ({ const Value t51342[] = {add(a2_27807, x_27809), Value(0.45), Value(0.45), ({ const Value t51343[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27751, undefined, t51343, uint32_t(1)); })}; invoke(t51341, NM(267), SITE(32296), t51342, uint32_t(4)); }); });
}
(void)({ const Value t51344 = P16_27749; ({ const Value t51345[] = {({ Value t51346 = listed({TX(2165), TX(2166), TX(2167), TX(2168)}); element(t51346, double(i32(double(i32(num(add(i_27752, a2_27807))) | i32(0.0))) & i32(3.0))); }), add(a2_27807, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51347[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27751, undefined, t51347, uint32_t(1)); })}; invoke(t51344, NM(39), SITE(32297), t51345, uint32_t(5)); }); });
if (less(get(get(K_27748, NM(159), SITE(32298)), NM(160), SITE(32299)), Value(9.0), 1)) {
(void)({ const Value t51348[] = {K_27748, add(add(X_27754, a2_27807), Value(2.6)), Value(double(i32(num(add(i_27752, a2_27807))) | i32(0.0))), made(SHAPE(231), {Value(1.0)})}; call(G.person2_2874, undefined, t51348, uint32_t(4)); });
}
}
}
(void)({ const Value t51349[] = {K_27748, P16_27749, ({ const Value t51350 = global(NM(181), SITE(32300)); ({ const Value t51351[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3119, "", 2, {}, 2))}; invoke(t51350, NM(139), SITE(32301), t51351, uint32_t(2)); }); }), G.WARM18_2834, Value(1.0), Value(1.0)}; call(G.lampRow_2588, undefined, t51349, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27757, Value(0.86), 0) && less(({ const Value t51352[] = {Value(9.0)}; call(r_27750, undefined, t51352, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51355 = (8.0 + (3.0 * num(({ const Value t51353[] = {Value(10.0)}; call(r_27750, undefined, t51353, uint32_t(1)); })))); double t51356 = ((num(i_27752) * 5.0) + 1.0); f3062(K_27748, P16_27749, Value((w_27758 + 1.2)), Value(t51355), Value(t51356), ({ const Value t51354[] = {G.LEAF2_2837}; call(mat5_27751, undefined, t51354, uint32_t(1)); }), TX(2141)); });
}
return undefined;
}
Value w3115(const Call& c) { (void)c;  return Value(f3115(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// fronts12 88121
Value f3134(Value K_27940) { Globals& G = *now_; 
Value t_27941 = ({ const Value t51752 = get(K_27940, NM(224), SITE(32454)); ({ const Value t51753[] = {Value(function(w3135, "", 1, {K_27940}, 2))}; invoke(t51752, NM(386), SITE(32455), t51753, uint32_t(1)); }); }); Value look7_27942 = ({ const Value t51757 = t_27941; !truthy(t51757) ? t51757 : get(get(({ const Value t51754 = get(K_27940, NM(157), SITE(32456)); ({ const Value t51755[] = {Value((num(({ Value t51756 = get(t_27941, NM(78), SITE(32457)); add(t51756, get(t_27941, NM(76), SITE(32458))); })) / 2.0))}; invoke(t51754, NM(126), SITE(32459), t51755, uint32_t(1)); }); }), NM(129), SITE(32460)), NM(130), SITE(32461)); });
if (equal(look7_27942, TX(2177))) {
{
(void)f3021(K_27940, 24.0, G.bayblock_6904, 0.95, G.ROOM7_2878);
(void)f3130(K_27940, t_27941);
}
} else {
if (equal(look7_27942, TX(2178))) {
(void)f3021(K_27940, 9.4, G.spanishhouse_6905, 0.95, G.ROOM7_2878);
} else {
if (equal(look7_27942, TX(2179))) {
(void)f3021(K_27940, 9.0, G.callehouse_6906, 0.95, G.ROOM7_2878);
} else {
(void)({ const Value t51758 = G.view6_2827; ({ const Value t51759[] = {K_27940}; invoke(t51758, NM(1408), SITE(32462), t51759, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3134(const Call& c) { (void)c;  return Value(f3134(c[0])); }
// x 92817
Value f3208(double i_28503, Value PX_28486, double i0_28491, double dx_28490, Value z_28480) { 
return ({ const Value t53091[] = {Value(((i0_28491 + i_28503) * dx_28490)), z_28480}; call(PX_28486, undefined, t53091, uint32_t(2)); });
}
// puffs2 92967
Value f3216(Value K_28604, double X_28605, double z_28606, Value g_28607, double r_28608, double seed2_28609) { Globals& G = *now_; 
if (truthy(get(K_28604, NM(1634), SITE(33540)))) {
return undefined;
}
({ const Value t53336 = G.fumes_3053; const Value t53338 = get(t53336, NM(153), SITE(33541)); const double t53339 = (num(t53338) + 1.0); set(t53336, NM(153), Value(t53339), SITE(33542)); t53339; });
{ double i_28610 = 0.0;
for (; (i_28610 < 4.0); (i_28610 = (i_28610 + 1.0))) {
{
Value u_28611 = ({ Value t53342 = get(K_28604, NM(161), SITE(33543)); double t53343 = i_28610; f62(t53342, 0.07, t53343, Value(4.0), ({ const Value t53341[] = {Value(seed2_28609), Value(3.0)}; call(G.hash_260, undefined, t53341, uint32_t(2)); })); }); double m3_28612 = ({ Value t53344 = get(K_28604, NM(208), SITE(33544)); (num(t53344) / num(add(Value(z_28606), get(K_28604, NM(319), SITE(33545))))); });
(void)({ const Value t53345[] = {K_28604, ({ const Value t53346 = K_28604; ({ const Value t53347[] = {Value((X_28605 + ({ double t53349 = (6.0 * num(u_28611)); (t53349 * std::sin(({ double t53348 = i_28610; (t53348 + (num(get(K_28604, NM(161), SITE(33546))) * 0.1)); }))); }))), Value(z_28606)}; invoke(t53346, NM(328), SITE(33547), t53347, uint32_t(2)); }); }), ({ const Value t53350 = K_28604; ({ const Value t53351[] = {add(g_28607, Value(((24.0 * num(u_28611)) * r_28608))), Value(z_28606)}; invoke(t53350, NM(329), SITE(33548), t53351, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28611))) * r_28608) * m3_28612)), ({ const Value t53352 = K_28604; ({ const Value t53353[] = {({ const Value t53354 = get(K_28604, NM(198), SITE(33549)); ({ const Value t53355[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53354, NM(302), SITE(33550), t53355, uint32_t(1)); }); }), get(get(K_28604, NM(198), SITE(33551)), NM(79), SITE(33552)), Value(0.2)}; invoke(t53352, NM(269), SITE(33553), t53353, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28611)))))}; call(G.glow3_2533, undefined, t53345, uint32_t(6)); });
}
} }
return undefined;
}
// cyclists 93332
Value f3267(Value K_28829, Value Q6_28830, double z_28831, Value v_28832, Value G17_28833, double share9_28834, Value key7_28835) { Globals& G = *now_; 
if (truthy(get(K_28829, NM(1634), SITE(33877)))) {
return undefined;
}
double off3_28836 = (num(v_28832) * num(get(K_28829, NM(161), SITE(33878)))); const Value t53872 = listOf(({ const Value t53871[] = {K_28829, Value(z_28831), Value(4.0)}; call(G.span3_3038, undefined, t53871, uint32_t(3)); })); Value x02_28837 = element(t53872, 0.0); Value x12_28838 = element(t53872, 1.0);
{ Box* i_28839 = box(Value((std::floor(((num(x02_28837) - off3_28836) / num(G17_28833))) - 1.0)));
for (bool t53873 = false;; t53873 = true) { if (t53873) { i_28839 = box(i_28839->v); (i_28839->v = Value((num(i_28839->v) + 1.0)));
 } if (!({ Value t53874 = i_28839->v; less(t53874, Value(std::ceil(((num(x12_28838) - off3_28836) / num(G17_28833)))), 2); })) break;
{

if (less(f3268(0.0, Q6_28830, key7_28835, i_28839), Value(share9_28834), 1)) {
continue;
}
double X_28841 = ((num(({ Value t53875 = i_28839->v; add(t53875, Value((0.7 * num(f3268(1.0, Q6_28830, key7_28835, i_28839))))); })) * num(G17_28833)) + off3_28836);
if ((less(Value(X_28841), add(({ const Value t53876 = Q6_28830; ({ const Value t53877[] = {Value(z_28831)}; invoke(t53876, NM(134), SITE(33879), t53877, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28841 > (num(({ const Value t53878 = Q6_28830; ({ const Value t53879[] = {Value(z_28831)}; invoke(t53878, NM(135), SITE(33880), t53879, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53880 = K_28829; ({ const Value t53881[] = {made(SHAPE(504), {TX(2065), Value(Jmod(std::fabs(num(i_28839->v)), 7.0)), Value(X_28841), Value(Jsign(num(v_28832))), Value(std::fabs(num(v_28832))), Value(1.8), ({ Value t53882 = listed({TX(2224), TX(2225), TX(2226), TX(2227)}); element(t53882, Jmod(std::fabs(num(i_28839->v)), 4.0)); }), Value(std::fabs(X_28841)), Value(0.0), Value(true)}), Value(z_28831), Value(function(w3269, "", 1, {Q6_28830}, 2))}; invoke(t53880, NM(1515), SITE(33881), t53881, uint32_t(3)); }); });
double m3_28842 = ({ Value t53883 = get(K_28829, NM(208), SITE(33882)); (num(t53883) / num(add(Value(z_28831), get(K_28829, NM(319), SITE(33883))))); }); double n3_28843 = (0.74 * num(get(get(K_28829, NM(198), SITE(33884)), NM(230), SITE(33885))));
(void)({ Value t53893 = ({ const Value t53884[] = {K_28829, ({ const Value t53885 = K_28829; ({ const Value t53886[] = {Value(X_28841), Value(z_28831)}; invoke(t53885, NM(328), SITE(33886), t53886, uint32_t(2)); }); }), ({ const Value t53887 = K_28829; ({ const Value t53888[] = {add(({ const Value t53889 = Q6_28830; ({ const Value t53890[] = {Value(X_28841)}; invoke(t53889, NM(397), SITE(33887), t53890, uint32_t(1)); }); }), Value(0.3)), Value(z_28831)}; invoke(t53887, NM(329), SITE(33888), t53888, uint32_t(2)); }); }), Value(m3_28842), ({ const Value t53891 = K_28829; ({ const Value t53892[] = {get(K_28829, NM(49), SITE(33889)), Value(0.6)}; invoke(t53891, NM(268), SITE(33890), t53892, uint32_t(2)); }); }), Value(Jsign(num(v_28832)))}; call(G.pen5_2532, undefined, t53884, uint32_t(6)); }); Value t53894 = f3217(Value(std::floor((num(f3268(2.0, Q6_28830, key7_28835, i_28839)) * 1000000.0)))); f2743(t53893, std::fabs(X_28841), t53894, Value(function(w3270, "", 1, {K_28829, Value(n3_28843)}, 2)), undefined); });
}
} }
return undefined;
}
// P16 93622
Value f3304(Value q2_29056, Value mixc17_29037, Value L3_29035) { 
return ({ const Value t54547[] = {({ const Value t54548 = L3_29035; ({ const Value t54549[] = {q2_29056}; invoke(t54548, NM(302), SITE(34232), t54549, uint32_t(1)); }); }), get(L3_29035, NM(79), SITE(34233)), Value(0.12)}; call(mixc17_29037, undefined, t54547, uint32_t(3)); });
}
// ripples 93892
Value f3325(Value K_29209, Value Q6_29210) { Globals& G = *now_; 
if (truthy(get(K_29209, NM(1634), SITE(34435)))) {
return undefined;
}
const Value t54897 = K_29209; needObject(t54897); Value c2_29211 = get(t54897, NM(167), SITE(34436)); Value l_29212 = Value(array());
{ double i_29213 = 0.0;
for (; (i_29213 < 46.0); (i_29213 = (i_29213 + 1.0))) {
{
double z_29214 = (66.0 * Jpow(6.6, num(({ const Value t54899[] = {Value(9.0), Value(i_29213)}; call(G.hash_260, undefined, t54899, uint32_t(2)); })))); double G17_29215 = (z_29214 * 1.5); double n3_29216 = std::floor((num(({ Value t54901 = get(K_29209, NM(78), SITE(34437)); add(t54901, Value(((num(({ const Value t54900[] = {Value(8.0), Value(i_29213)}; call(G.hash_260, undefined, t54900, uint32_t(2)); })) - 0.5) * G17_29215))); })) / G17_29215)); double X_29217 = ({ double t54906 = (num(({ Value t54904 = add(Value(n3_29216), ({ const Value t54902[] = {Value(7.0), Value(i_29213)}; call(G.hash_260, undefined, t54902, uint32_t(2)); })); add(t54904, Value(((num(({ const Value t54903[] = {Value(6.0), Value(i_29213), Value(n3_29216)}; call(G.hash_260, undefined, t54903, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_29215); (t54906 + ((std::sin(({ double t54905 = (num(get(K_29209, NM(161), SITE(34438))) * 0.4); (t54905 + i_29213); })) * z_29214) * 0.01)); });
if ((less(Value(X_29217), add(({ const Value t54907 = Q6_29210; ({ const Value t54908[] = {Value(z_29214)}; invoke(t54907, NM(134), SITE(34439), t54908, uint32_t(1)); }); }), Value(6.0)), 0) || (X_29217 > (num(({ const Value t54909 = Q6_29210; ({ const Value t54910[] = {Value(z_29214)}; invoke(t54909, NM(135), SITE(34440), t54910, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54911 = l_29212; ({ const Value t54912[] = {listed({({ const Value t54913 = K_29209; ({ const Value t54914[] = {Value(X_29217), Value(z_29214)}; invoke(t54913, NM(328), SITE(34441), t54914, uint32_t(2)); }); }), ({ const Value t54915 = K_29209; ({ const Value t54916[] = {Value(({ Value t54919 = ({ const Value t54917 = Q6_29210; ({ const Value t54918[] = {Value(X_29217)}; invoke(t54917, NM(397), SITE(34442), t54918, uint32_t(1)); }); }); (num(t54919) - G.DEEP2_3074); })), Value(z_29214)}; invoke(t54915, NM(329), SITE(34443), t54916, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54920[] = {Value(5.0), Value(i_29213)}; call(G.hash_260, undefined, t54920, uint32_t(2)); })))))})}; invoke(t54911, NM(2), SITE(34444), t54912, uint32_t(1)); }); });
}
} }
(void)({ const Value t54925 = ({ const Value t54921 = K_29209; ({ const Value t54922[] = {({ const Value t54923 = K_29209; ({ const Value t54924[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2981, Value((0.4 * num(get(get(K_29209, NM(198), SITE(34445)), NM(230), SITE(34446)))))}; invoke(t54923, NM(269), SITE(34447), t54924, uint32_t(3)); }); }), Value(0.22)}; invoke(t54921, NM(268), SITE(34448), t54922, uint32_t(2)); }); }); set(c2_29211, NM(27), t54925, SITE(34449)); t54925; });
for (Walk t54926(l_29212); t54926.next();) { const Value t54927 = listOf(t54926.now()); Value x_29218 = element(t54927, 0.0); Value y_29219 = element(t54927, 1.0); Value w_29220 = element(t54927, 2.0);
(void)({ const Value t54928 = c2_29211; ({ const Value t54929[] = {Value((num(x_29218) - (num(w_29220) / 2.0))), y_29219, w_29220, Value(0.9)}; invoke(t54928, NM(46), SITE(34450), t54929, uint32_t(4)); }); });
}
return undefined;
}
// function 94000
Value w3334(const Call& c) { (void)c;     Value v_29292 = c[0]; 
return Value((num(v_29292) * 0.5));
}
// at15 96489
Value f3475(double X_30359, Value dx_30332, Value i0_30329, Value N8_30330) { Globals& G = *now_; 
return ({ const Value t57526[] = {Value(((X_30359 / num(dx_30332)) - num(i0_30329))), Value(0.0), Value((num(N8_30330) - 1.0))}; call(G.clamp4_256, undefined, t57526, uint32_t(3)); });
}
// function 97094
Value w3506(const Call& c) { (void)c;   const Value x_30589 = c.fn->held_()[0]; const double C6_30601 = num(c.fn->held_()[1]); const double S37_30602 = num(c.fn->held_()[2]); const double R5_30591 = num(c.fn->held_()[3]); const double y_30590 = num(c.fn->held_()[4]);  const Value t57888 = listOf(c[0]); Value u_30604 = element(t57888, 0.0); Value v_30605 = element(t57888, 1.0); 
return listed({add(x_30589, Value((({ double t57889 = (num(u_30604) * C6_30601); (t57889 - (num(v_30605) * S37_30602)); }) * R5_30591))), Value((y_30590 + (({ double t57890 = (num(u_30604) * S37_30602); (t57890 + (num(v_30605) * C6_30601)); }) * R5_30591)))});
}
// behindCity 99740
Value f3680(Value K_31896, Value flat11_31897) { Globals& G = *now_; if (missing(flat11_31897)) flat11_31897 = Value(false); 
Value l_31898 = ({ const Value t60869 = listed({Value((num(get(K_31896, NM(155), SITE(37892))) - 40.0)), get(K_31896, NM(78), SITE(37893)), add(get(K_31896, NM(156), SITE(37894)), Value(40.0))}); ({ const Value t60870[] = {Value(function(w3681, "", 1, {K_31896}, 2))}; invoke(t60869, NM(16), SITE(37895), t60870, uint32_t(1)); }); }); Value has10_31899 = Value(function(w3682, "has10", 0, {l_31898}, 2));
if (truthy(({ const Value t60871[] = {TX(2007)}; call(has10_31899, undefined, t60871, uint32_t(1)); }))) {
(void)({ double t60872 = G.FZ_3314; Value t60873 = listed({TX(2007)}); f3563(K_31896, t60872, 15.0, t60873, get(G.cellOf_3344, NM(745), SITE(37896)), undefined); });
}
if (truthy(({ const Value t60874[] = {TX(664)}; call(has10_31899, undefined, t60874, uint32_t(1)); }))) {
{
(void)({ double t60875 = G.FZ_3314; Value t60876 = listed({TX(664)}); f3563(K_31896, t60875, 38.0, t60876, G.plazaCell_7065, made(SHAPE(568), {Value(function(w3684, "skip", 2, {}, 2))})); });
if (truthy(flat11_31897)) {
return undefined;
}
(void)f3688(K_31896);
(void)f3641(K_31896, Value(function(w3685, "", 1, {K_31896}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60877[] = {TX(2297)}; call(has10_31899, undefined, t60877, uint32_t(1)); }))) {
(void)({ double t60878 = G.FZ_3314; Value t60879 = listed({TX(2297)}); f3563(K_31896, t60878, 14.0, t60879, get(G.cellOf_3344, NM(1682), SITE(37897)), undefined); });
}
if (truthy(({ const Value t60880[] = {TX(2298)}; call(has10_31899, undefined, t60880, uint32_t(1)); }))) {
(void)({ double t60881 = G.FZ_3314; Value t60882 = listed({TX(2298)}); f3563(K_31896, t60881, 12.0, t60882, get(G.cellOf_3344, NM(1683), SITE(37898)), undefined); });
}
if (truthy(({ const Value t60883[] = {TX(2002)}; call(has10_31899, undefined, t60883, uint32_t(1)); }))) {
(void)({ double t60884 = G.FZ_3314; Value t60885 = listed({TX(2002)}); f3563(K_31896, t60884, 15.0, t60885, get(G.cellOf_3344, NM(1684), SITE(37899)), undefined); });
}
if (truthy(flat11_31897)) {
return undefined;
}
if (truthy(({ const Value t60886[] = {TX(2296)}; call(has10_31899, undefined, t60886, uint32_t(1)); }))) {
(void)f3655(K_31896, undefined);
}
if (truthy(({ const Value t60887[] = {TX(2298), TX(2002), TX(2297)}; call(has10_31899, undefined, t60887, uint32_t(3)); }))) {
(void)f3665(K_31896);
}
return undefined;
}
// function 99963
Value w3704(const Call& c) { (void)c;   const double a2_31998 = num(c.fn->held_()[0]); const double w_31999 = num(c.fn->held_()[1]); const double y12_32007 = num(c.fn->held_()[2]);  Value __32018 = c[0]; Value e_32019 = c[1]; 
return listed({listed({Value((a2_31998 + (w_31999 * (0.1 + (0.1 * num(e_32019)))))), Value((y12_32007 + 0.8))}), listed({Value((a2_31998 + (w_31999 * (0.1 + (0.1 * num(e_32019)))))), Value((y12_32007 + 1.15))})});
}
// bounds 104677
Value f3794(Value c2_32783, double W9_32784, double H6_32785, double least_32786) { if (missing(least_32786)) least_32786 = 24.0; 
Value d_32787 = ({ const Value t63454[] = {get(get(({ const Value t63455 = c2_32783; ({ const Value t63456[] = {Value(0.0), Value(0.0), Value(W9_32784), Value(H6_32785)}; invoke(t63455, NM(596), SITE(39151), t63456, uint32_t(4)); }); }), NM(591), SITE(39152)), NM(1697), SITE(39153))}; construct(global(NM(1698), SITE(39154)), t63454, uint32_t(1)); });
double x02_32788 = W9_32784; double x12_32789 = (-1.0); double y02_32790 = H6_32785; double y12_32791 = (-1.0);
{ double y_32792 = 0.0;
for (; (y_32792 < H6_32785); (y_32792 = (y_32792 + 1.0))) {
{ double x_32793 = 0.0; double i_32794 = (y_32792 * W9_32784);
for (; (x_32793 < W9_32784); (x_32793 = (x_32793 + 1.0)), (i_32794 = (i_32794 + 1.0))) {
if ((double(u32(num(element(d_32787, i_32794))) >> (u32(24.0) & 31)) > least_32786)) {
{
if (({ double t63459 = x_32793; (t63459 < x02_32788); })) {
(void)(x02_32788 = x_32793);
}
if (({ double t63460 = x_32793; (t63460 > x12_32789); })) {
(void)(x12_32789 = x_32793);
}
if (({ double t63461 = y_32792; (t63461 < y02_32790); })) {
(void)(y02_32790 = y_32792);
}
if (({ double t63462 = y_32792; (t63462 > y12_32791); })) {
(void)(y12_32791 = y_32792);
}
}
}
} }
} }
return ((x12_32789 < 0.0) ? null : listed({Value(x02_32788), Value(y02_32790), Value(x12_32789), Value(y12_32791)}));
}
// function 104811
Value w3804(const Call& c) { (void)c;     Value q2_32889 = c[0]; 
return ({ const Value t63603 = get(q2_32889, NM(1593), SITE(39199)); truthy(t63603) ? t63603 : Value(0.0); });
}
// box10 105381
Value f3897(double x02_33693, Value x12_33694, double y02_33695, double y12_33696, Value t_33697, Value col_33698, double k_33699, Value F7_33663, Value s2_33666, Value R5_33664, Value H6_33673, Value out10_33668, Value L3_33662) { Globals& G = *now_; if (missing(k_33699)) k_33699 = 1.0; 
Value a2_33700 = ({ const Value t64756[] = {Value((num(s2_33666) - (num(t_33697) / 2.0)))}; call(F7_33663, undefined, t64756, uint32_t(1)); }); Value c2_33701 = ({ const Value t64757[] = {add(s2_33666, Value((num(t_33697) / 2.0)))}; call(F7_33663, undefined, t64757, uint32_t(1)); }); Value a22_33702 = ({ const Value t64758[] = {Value((num(s2_33666) - ((num(t_33697) / 2.0) * k_33699)))}; call(F7_33663, undefined, t64758, uint32_t(1)); }); Value c22_33703 = ({ const Value t64759[] = {add(s2_33666, Value(((num(t_33697) / 2.0) * k_33699)))}; call(F7_33663, undefined, t64759, uint32_t(1)); }); double m3_33704 = (num(add(Value(x02_33693), x12_33694)) / 2.0); double u0_33705 = (m3_33704 + ((x02_33693 - m3_33704) * k_33699)); double u1_33706 = (m3_33704 + ((num(x12_33694) - m3_33704) * k_33699));
(void)({ Value t64761 = f3898(a22_33702, Value(u0_33705), y02_33695, R5_33664, H6_33673, out10_33668); Value t64762 = f3898(a22_33702, Value(u1_33706), y02_33695, R5_33664, H6_33673, out10_33668); Value t64763 = f3898(a2_33700, x12_33694, y12_33696, R5_33664, H6_33673, out10_33668); Value t64764 = f3898(a2_33700, Value(x02_33693), y12_33696, R5_33664, H6_33673, out10_33668); f3896(t64761, t64762, t64763, t64764, ({ const Value t64760[] = {col_33698, Value(0.86)}; call(G.dim2_3548, undefined, t64760, uint32_t(2)); }), L3_33662); });
(void)({ Value t64766 = f3898(c22_33703, Value(u1_33706), y02_33695, R5_33664, H6_33673, out10_33668); Value t64767 = f3898(c22_33703, Value(u0_33705), y02_33695, R5_33664, H6_33673, out10_33668); Value t64768 = f3898(c2_33701, Value(x02_33693), y12_33696, R5_33664, H6_33673, out10_33668); Value t64769 = f3898(c2_33701, x12_33694, y12_33696, R5_33664, H6_33673, out10_33668); f3896(t64766, t64767, t64768, t64769, ({ const Value t64765[] = {col_33698, Value(0.86)}; call(G.dim2_3548, undefined, t64765, uint32_t(2)); }), L3_33662); });
(void)({ Value t64771 = f3898(c22_33703, Value(u0_33705), y02_33695, R5_33664, H6_33673, out10_33668); Value t64772 = f3898(a22_33702, Value(u0_33705), y02_33695, R5_33664, H6_33673, out10_33668); Value t64773 = f3898(a2_33700, Value(x02_33693), y12_33696, R5_33664, H6_33673, out10_33668); Value t64774 = f3898(c2_33701, Value(x02_33693), y12_33696, R5_33664, H6_33673, out10_33668); f3896(t64771, t64772, t64773, t64774, ({ const Value t64770[] = {col_33698, Value(0.98)}; call(G.dim2_3548, undefined, t64770, uint32_t(2)); }), L3_33662); });
(void)({ Value t64776 = f3898(a22_33702, Value(u1_33706), y02_33695, R5_33664, H6_33673, out10_33668); Value t64777 = f3898(c22_33703, Value(u1_33706), y02_33695, R5_33664, H6_33673, out10_33668); Value t64778 = f3898(c2_33701, x12_33694, y12_33696, R5_33664, H6_33673, out10_33668); Value t64779 = f3898(a2_33700, x12_33694, y12_33696, R5_33664, H6_33673, out10_33668); f3896(t64776, t64777, t64778, t64779, ({ const Value t64775[] = {col_33698, Value(0.76)}; call(G.dim2_3548, undefined, t64775, uint32_t(2)); }), L3_33662); });
return undefined;
}
// function 105451
Value w3907(const Call& c) { (void)c;     Value t_33774 = c[0]; 
return get(t_33774, NM(209), SITE(39953));
}
// age2 107229
double f4082(double s2_34855, Value t_34806, Value K_34810) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t67147[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41475)))) | i32(0.0))), Value(1242.0), Value(f4081(s2_34855, t_34806, K_34810))}; call(G.hash_260, undefined, t67147, uint32_t(3)); }))));
}
// g 107380
double f4100(double v_35027, double s__35028, double w0_35011) { 
return (((s__35028 * w0_35011) * 0.5) * Jpow((1.0 - (v_35027 / 5.0)), 0.7));
}
// canyon 110279
Value f4212(Value sc_35835, Value L3_35836, double S03_35837, Value len2_35838, Value line9_35839, Value at15_35840) { Globals& G = *now_; 
Value w_35841 = get(sc_35835, NM(4), SITE(41891));
if (truthy(({ const Value t68186 = ({ const Value t68178 = get(w_35841, NM(131), SITE(41892)); truthy(t68178) ? t68178 : Value(!equal(get(get(w_35841, NM(79), SITE(41893)), NM(50), SITE(41894)), TX(35))); }); truthy(t68186) ? t68186 : Value((({ Value t68183 = ({ const Value t68179[] = {w_35841, Value((S03_35837 - 1500.0))}; call(G.rimAt_3743, undefined, t68179, uint32_t(2)); }); Value t68184 = ({ const Value t68180[] = {w_35841, Value(S03_35837)}; call(G.rimAt_3743, undefined, t68180, uint32_t(2)); }); Value t68185 = ({ const Value t68181[] = {w_35841, Value((S03_35837 + (num(len2_35838) / 2.0)))}; call(G.rimAt_3743, undefined, t68181, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t68183), num(t68184)), num(t68185)), num(({ const Value t68182[] = {w_35841, add(add(Value(S03_35837), len2_35838), Value(1500.0))}; call(G.rimAt_3743, undefined, t68182, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_35842 = get(w_35841, NM(144), SITE(41895)); double N8_35843 = (less(len2_35838, Value(100.0), 1) ? Jround((num(len2_35838) / 80.0)) : 2.0); double STEP16_35844 = (num(len2_35838) / N8_35843); Value P16_35845 = Value(array());
{ double i_35846 = (-1.0);
for (; (i_35846 <= (N8_35843 + 1.0)); (i_35846 = (i_35846 + 1.0))) {
(void)({ const Value t68188 = P16_35845; ({ const Value t68189[] = {({ const Value t68190[] = {Value((S03_35837 + (i_35846 * STEP16_35844)))}; call(line9_35839, undefined, t68190, uint32_t(1)); })}; invoke(t68188, NM(2), SITE(41896), t68189, uint32_t(1)); }); });
} }
for (Walk t68191(listed({Value((-1.0)), Value(1.0)})); t68191.next();) { Value side7_35847 = t68191.now();
{

Value cols3_35849 = ({ const Value t68192 = P16_35845; ({ const Value t68193[] = {Value(function(w4214, "", 1, {side7_35847, sd_35842, sc_35835, at15_35840}, 2))}; invoke(t68192, NM(16), SITE(41897), t68193, uint32_t(1)); }); });
{ double i_35883 = 1.0;
for (; (i_35883 <= N8_35843); (i_35883 = (i_35883 + 1.0))) {
{
Value a2_35884 = element(cols3_35849, i_35883); Value b_35885 = element(cols3_35849, (i_35883 + 1.0));
if ((less(get(a2_35884, NM(668), SITE(41898)), Value(0.02), 0) && less(get(b_35885, NM(668), SITE(41899)), Value(0.02), 0))) {
continue;
}
{ Box* j_35886 = box(Value(0.0));
for (bool t68195 = false;; t68195 = true) { if (t68195) { j_35886 = box(j_35886->v); (j_35886->v = Value((num(j_35886->v) + 1.0)));
 } if (!({ Value t68196 = add(j_35886->v, Value(1.0)); less(t68196, lengthOf(G.BEDS_3739, SITE(41900)), 0); })) break;
{
Value q2_35888 = listed({listed({get(a2_35884, NM(210), SITE(41901)), Value(0.0)}), listed({get(b_35885, NM(210), SITE(41902)), Value(0.0)}), listed({get(b_35885, NM(210), SITE(41903)), Value(1.0)}), listed({get(a2_35884, NM(210), SITE(41904)), Value(0.0)}), listed({get(b_35885, NM(210), SITE(41905)), Value(1.0)}), listed({get(a2_35884, NM(210), SITE(41906)), Value(1.0)})});
for (Walk t68197((less(side7_35847, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t68197.next();) { Value n3_35894 = t68197.now();
{
const Value t68198 = listOf(element(q2_35888, n3_35894)); Value l_35895 = element(t68198, 0.0); Value last4_35896 = element(t68198, 1.0); Value c2_35897 = f4217(l_35895, last4_35896, j_35886);
(void)({ const Value t68199 = L3_35836; ({ Arr* t68200 = array(6); t68200->push(get(element(l_35895, add(j_35886->v, last4_35896)), NM(259), SITE(41907))); t68200->push(c2_35897); t68200->push(Value(0.0)); spread(t68200, get(element(l_35895, add(j_35886->v, last4_35896)), NM(4), SITE(41908))); t68200->push(c2_35897); t68200->push(Value(1.0)); const Value t68200r = invoke(t68199, NM(482), SITE(41909), t68200->a, uint32_t(t68200->n)); keep(t68200); t68200r; }); });
}
}
}
} }
}
} }
}
}
(void)f4219(sc_35835, L3_35836, S03_35837, len2_35838, line9_35839, at15_35840);
return undefined;
}
// mine5 110444
bool f4232(Value s2_36055, Value S03_36043, Value S110_36044) { 
return (less(s2_36055, S03_36043, 3) && less(s2_36055, S110_36044, 0));
}
// beam2 110512
Value f4240(Value p_36158, Value q2_36159, double w_36160, Value c2_36161, Value a2_36111, Value m3_36115, Value L3_36107) { 

(void)({ const Value t68674 = L3_36107; ({ const Value t68675[] = {f4241(p_36158, 0.0, (-w_36160), 0.0, a2_36111, m3_36115), f4241(p_36158, 0.0, w_36160, 0.0, a2_36111, m3_36115), f4241(q2_36159, 0.0, w_36160, 0.0, a2_36111, m3_36115), f4241(q2_36159, 0.0, (-w_36160), 0.0, a2_36111, m3_36115), c2_36161, Value(3.0)}; invoke(t68674, NM(1665), SITE(42149), t68675, uint32_t(6)); }); });
(void)({ const Value t68676 = L3_36107; ({ const Value t68677[] = {f4241(p_36158, (-w_36160), 0.0, 0.0, a2_36111, m3_36115), f4241(p_36158, w_36160, 0.0, 0.0, a2_36111, m3_36115), f4241(q2_36159, w_36160, 0.0, 0.0, a2_36111, m3_36115), f4241(q2_36159, (-w_36160), 0.0, 0.0, a2_36111, m3_36115), f4239(c2_36161, 0.84), Value(3.0)}; invoke(t68676, NM(1665), SITE(42150), t68677, uint32_t(6)); }); });
(void)({ const Value t68678 = L3_36107; ({ const Value t68679[] = {f4241(p_36158, 0.0, 0.0, (-w_36160), a2_36111, m3_36115), f4241(p_36158, 0.0, 0.0, w_36160, a2_36111, m3_36115), f4241(q2_36159, 0.0, 0.0, w_36160, a2_36111, m3_36115), f4241(q2_36159, 0.0, 0.0, (-w_36160), a2_36111, m3_36115), f4239(c2_36161, 0.92), Value(3.0)}; invoke(t68678, NM(1665), SITE(42151), t68679, uint32_t(6)); }); });
return undefined;
}
// shape8 112294
Value f4256(Value notes_36334, Value H6_36335) { Globals& G = *now_; if (missing(H6_36335)) H6_36335 = Value(object()); 
Value G17_36336 = get(H6_36335, NM(397), SITE(42261));
Value l_36337 = Value(array()); Value L3_36338 = ({ const Value t68947 = notes_36334; ({ const Value t68948[] = {Value(function(w4257, "", 1, {H6_36335}, 2))}; invoke(t68947, NM(53), SITE(42262), t68948, uint32_t(1)); }); });
for (Walk t68949(L3_36338); t68949.next();) { Value q2_36344 = t68949.now();
{
(void)({ const double t68956 = (truthy(G17_36336) ? ({ Value t68954 = ({ const Value t68950[] = {get(q2_36344, NM(260), SITE(42263))}; call(G17_36336, undefined, t68950, uint32_t(1)); }); Value t68955 = ({ const Value t68951[] = {Value((num(({ Value t68952 = get(q2_36344, NM(260), SITE(42264)); add(t68952, get(q2_36344, NM(261), SITE(42265))); })) / 2.0))}; call(G17_36336, undefined, t68951, uint32_t(1)); }); Jmax(Jmax(num(t68954), num(t68955)), num(({ const Value t68953[] = {get(q2_36344, NM(261), SITE(42266))}; call(G17_36336, undefined, t68953, uint32_t(1)); }))); }) : 0.0); set(q2_36344, NM(271), Value(t68956), SITE(42267)); t68956; });
(void)({ const Value t68967 = ({ const bool t68966 = !truthy(get(H6_36335, NM(72), SITE(42268))); !t68966 ? Value(t68966) : ({ const Value t68965 = ({ const Value t68959 = ({ const Value t68957[] = {get(q2_36344, NM(167), SITE(42269))}; call(G.green3_3813, undefined, t68957, uint32_t(1)); }); !truthy(t68959) ? t68959 : ({ const Value t68958 = get(q2_36344, NM(15), SITE(42270)); truthy(t68958) ? t68958 : Value(less(lengthOf(get(q2_36344, NM(259), SITE(42271)), SITE(42272)), Value(14.0), 1)); }); }); truthy(t68965) ? t68965 : ({ const Value t68964 = ({ const Value t68961 = ({ const Value t68960[] = {get(q2_36344, NM(167), SITE(42273))}; call(G.leafy__3814, undefined, t68960, uint32_t(1)); }); !truthy(t68961) ? t68961 : Value(less(get(q2_36344, NM(4), SITE(42274)), Value(14.0), 0)); }); !truthy(t68964) ? t68964 : ({ const bool t68963 = less(lengthOf(get(q2_36344, NM(259), SITE(42275)), SITE(42276)), Value(5.0), 1); t68963 ? Value(t68963) : ({ const Value t68962 = get(q2_36344, NM(15), SITE(42277)); !truthy(t68962) ? t68962 : Value(less(get(q2_36344, NM(262), SITE(42278)), Value(1.0), 1)); }); }); }); }); }); set(q2_36344, NM(1002), t68967, SITE(42279)); t68967; });
(void)({ const Value t68976 = ({ const Value t68975 = ({ const Value t68971 = ({ const Value t68969 = ({ const Value t68968[] = {get(q2_36344, NM(167), SITE(42280))}; call(G.green3_3813, undefined, t68968, uint32_t(1)); }); !truthy(t68969) ? t68969 : Value(less(get(q2_36344, NM(209), SITE(42281)), Value(1.2), 0)); }); !truthy(t68971) ? t68971 : Value(({ Value t68970 = get(q2_36344, NM(262), SITE(42282)); less(t68970, add(get(q2_36344, NM(271), SITE(42283)), Value(0.6)), 0); })); }); truthy(t68975) ? t68975 : Value(((((((({ Value t68972 = get(q2_36344, NM(4), SITE(42284)); less(t68972, Value((5.0 * num(get(q2_36344, NM(209), SITE(42285))))), 1); }) && ({ Value t68973 = get(q2_36344, NM(262), SITE(42286)); less(t68973, add(get(q2_36344, NM(271), SITE(42287)), Value(0.8)), 0); })) && less(get(q2_36344, NM(209), SITE(42288)), Value(5.0), 0)) && less(lengthOf(get(q2_36344, NM(259), SITE(42289)), SITE(42290)), Value(9.0), 0)) && less(get(q2_36344, NM(188), SITE(42291)), Value(0.97), 0)) && ({ Value t68974 = get(q2_36344, NM(263), SITE(42292)); less(t68974, add(get(q2_36344, NM(271), SITE(42293)), Value(5.0)), 0); })) && !truthy(get(H6_36335, NM(484), SITE(42294))))); }); set(q2_36344, NM(1317), t68976, SITE(42295)); t68976; });
Value t_36345 = ({ const Value t68977[] = {get(q2_36344, NM(259), SITE(42296)), ({ Value t68978 = get(q2_36344, NM(262), SITE(42297)); add(t68978, Value((num(get(q2_36344, NM(209), SITE(42298))) * 0.93))); })}; call(G.span5_3808, undefined, t68977, uint32_t(2)); }); Value b_36346 = ({ const Value t68979[] = {get(q2_36344, NM(259), SITE(42299)), ({ Value t68980 = get(q2_36344, NM(262), SITE(42300)); add(t68980, Value((num(get(q2_36344, NM(209), SITE(42301))) * 0.07))); })}; call(G.span5_3808, undefined, t68979, uint32_t(2)); });
(void)({ const double t68982 = (truthy(t_36345) ? ({ Value t68981 = element(t_36345, 1.0); (num(t68981) - num(element(t_36345, 0.0))); }) : 0.0); set(q2_36344, NM(13), Value(t68982), SITE(42302)); t68982; });
(void)({ const Value t68984 = (truthy(b_36346) ? Value(({ Value t68983 = element(b_36346, 1.0); (num(t68983) - num(element(b_36346, 0.0))); })) : get(q2_36344, NM(4), SITE(42303))); set(q2_36344, NM(484), t68984, SITE(42304)); t68984; });
(void)({ const double t68986 = (truthy(t_36345) ? ({ Value t68985 = element(t_36345, 0.0); (num(t68985) - num(get(q2_36344, NM(260), SITE(42305)))); }) : (num(get(q2_36344, NM(4), SITE(42306))) / 2.0)); set(q2_36344, NM(221), Value(t68986), SITE(42307)); t68986; });
(void)({ const double t68988 = (truthy(t_36345) ? ({ Value t68987 = get(q2_36344, NM(261), SITE(42308)); (num(t68987) - num(element(t_36345, 1.0))); }) : (num(get(q2_36344, NM(4), SITE(42309))) / 2.0)); set(q2_36344, NM(1774), Value(t68988), SITE(42310)); t68988; });
}
}

Value roofs_36340 = construct(global(NM(428), SITE(42311)), nullptr, uint32_t(0));
if (!truthy(get(H6_36335, NM(1775), SITE(42312)))) {
(void)({ const Value t68989 = L3_36338; ({ const Value t68990[] = {Value(function(w4259, "", 2, {notes_36334, L3_36338, roofs_36340}, 2))}; invoke(t68989, NM(21), SITE(42313), t68990, uint32_t(1)); }); });
}

for (Walk t68991(L3_36338); t68991.next();) { Value q2_36369 = t68991.now();
{
if (truthy(({ const Value t68993 = ({ const Value t68992 = get(q2_36369, NM(1776), SITE(42314)); truthy(t68992) ? t68992 : get(q2_36369, NM(1002), SITE(42315)); }); truthy(t68993) ? t68993 : get(q2_36369, NM(1317), SITE(42316)); }))) {
continue;
}
Value roof5_36370 = ({ const Value t68994 = roofs_36340; ({ const Value t68995[] = {q2_36369}; invoke(t68994, NM(203), SITE(42317), t68995, uint32_t(1)); }); }); double mid5_36371 = (num(({ Value t68996 = get(q2_36369, NM(260), SITE(42318)); add(t68996, get(q2_36369, NM(261), SITE(42319))); })) / 2.0); bool foot8_36372 = (({ Value t68999 = get(q2_36369, NM(262), SITE(42320)); less(t68999, ({ Value t68998 = get(q2_36369, NM(271), SITE(42321)); add(t68998, ({ const Value t68997 = get(H6_36335, NM(215), SITE(42322)); !t68997.none() ? t68997 : Value(1.35); })); }), 0); }) || ((((((({ Value t69000 = get(H6_36335, NM(215), SITE(42323)); equal(t69000, ({ 0.0; undefined; })); }) && ({ Value t69001 = get(q2_36369, NM(262), SITE(42324)); less(t69001, add(get(q2_36369, NM(271), SITE(42325)), Value(3.4)), 0); })) && less(get(q2_36369, NM(209), SITE(42326)), Value(4.0), 1)) && less(get(q2_36369, NM(4), SITE(42327)), Value(4.0), 1)) && !truthy(get(q2_36369, NM(1777), SITE(42328)))) && f4258(q2_36369)) && !truthy(({ const Value t69002 = l_36337; ({ const Value t69003[] = {Value(function(w4263, "", 1, {q2_36369}, 2))}; invoke(t69002, NM(56), SITE(42329), t69003, uint32_t(1)); }); }))));
if (truthy(get(q2_36369, NM(1777), SITE(42330)))) {
{
Value s2_36377 = ({ const Value t69004[] = {q2_36369, null, TX(2506)}; call(G.make4_3818, undefined, t69004, uint32_t(3)); });
(void)({ const bool t69005 = true; set(s2_36377, NM(635), Value(t69005), SITE(42331)); t69005; });
(void)({ const Value t69006 = l_36337; ({ const Value t69007[] = {s2_36377}; invoke(t69006, NM(2), SITE(42332), t69007, uint32_t(1)); }); });
continue;
}
}
Value on13_36373 = ({ const Value t69008 = l_36337; ({ const Value t69009[] = {Value(function(w4264, "", 1, {q2_36369, Value(mid5_36371)}, 2))}; invoke(t69008, NM(1778), SITE(42333), t69009, uint32_t(1)); }); });
if (truthy(({ const Value t69012 = on13_36373; !truthy(t69012) ? t69012 : Value(!truthy(({ const Value t69011 = ({ const Value t69010 = roof5_36370; !truthy(t69010) ? t69010 : Value(foot8_36372); }); !truthy(t69011) ? t69011 : Value(less(get(q2_36369, NM(4), SITE(42334)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_36369, NM(4), SITE(42335)), Value(0.25), 1) && less(get(q2_36369, NM(4), SITE(42336)), Value(4.0), 0)) && less(get(q2_36369, NM(209), SITE(42337)), Value(0.4), 1)) && less(get(q2_36369, NM(209), SITE(42338)), Value(3.4), 0)) && less(lengthOf(get(q2_36369, NM(259), SITE(42339)), SITE(42340)), Value(7.0), 0)) && ({ Value t69013 = get(q2_36369, NM(4), SITE(42341)); less(t69013, Value((num(get(on13_36373, NM(4), SITE(42342))) * 0.6)), 0); })) && less(({ const Value t69014[] = {get(q2_36369, NM(167), SITE(42343)), get(on13_36373, NM(167), SITE(42344))}; call(G.far4_3812, undefined, t69014, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_36369, NM(188), SITE(42345)), Value(0.8), 1)) && !({ Value t69015 = get(q2_36369, NM(262), SITE(42346)); less(t69015, add(get(on13_36373, NM(262), SITE(42347)), Value(0.35)), 0); }))) {
(void)({ const Value t69016 = get(on13_36373, NM(289), SITE(42348)); ({ const Value t69017[] = {q2_36369}; invoke(t69016, NM(2), SITE(42349), t69017, uint32_t(1)); }); });
}
if (((({ Value t69018 = get(q2_36369, NM(4), SITE(42350)); less(t69018, Value((0.8 * num(get(on13_36373, NM(4), SITE(42351))))), 1); }) && ({ Value t69019 = get(q2_36369, NM(209), SITE(42352)); less(t69019, Value((0.4 * num(get(on13_36373, NM(209), SITE(42353))))), 0); })) && less(get(q2_36369, NM(188), SITE(42354)), Value(0.9), 1))) {
(void)({ const Value t69021 = add(({ const Value t69020 = get(on13_36373, NM(989), SITE(42355)); truthy(t69020) ? t69020 : Value(0.0); }), Value(1.0)); set(on13_36373, NM(989), t69021, SITE(42356)); t69021; });
}
({ const Value t69022 = on13_36373; const Value t69024 = get(t69022, NM(1622), SITE(42357)); const double t69025 = (num(t69024) + 1.0); set(t69022, NM(1622), Value(t69025), SITE(42358)); t69025; });
continue;
}
}
if (((less(get(q2_36369, NM(188), SITE(42359)), Value(0.5), 0) && less(lengthOf(get(q2_36369, NM(259), SITE(42360)), SITE(42361)), Value(4.0), 1)) && less(get(q2_36369, NM(4), SITE(42362)), Value(2.0), 1))) {
{
Value s2_36379 = ({ const Value t69026 = l_36337; ({ const Value t69027[] = {Value(function(w4265, "", 1, {q2_36369}, 2))}; invoke(t69026, NM(1778), SITE(42363), t69027, uint32_t(1)); }); });
if (truthy(({ const Value t69028 = s2_36379; !truthy(t69028) ? t69028 : Value(!truthy(get(s2_36379, NM(1208), SITE(42364)))); }))) {
{
(void)({ const Value t69029 = q2_36369; set(s2_36379, NM(1208), t69029, SITE(42365)); t69029; });
continue;
}
}
}
}
if (foot8_36372) {
{
if (!f4258(q2_36369)) {
{
if ((((less(get(q2_36369, NM(4), SITE(42366)), Value(0.9), 1) && less(get(q2_36369, NM(4), SITE(42367)), Value(2.2), 0)) && less(get(q2_36369, NM(209), SITE(42368)), Value(5.0), 1)) && less(get(q2_36369, NM(188), SITE(42369)), Value(0.5), 1))) {
(void)({ const Value t69030 = l_36337; ({ const Value t69031[] = {({ const Value t69032[] = {q2_36369, null, TX(1880)}; call(G.make4_3818, undefined, t69032, uint32_t(3)); })}; invoke(t69030, NM(2), SITE(42370), t69031, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t69033 = l_36337; ({ const Value t69034[] = {({ const Value t69035[] = {q2_36369, roof5_36370, TX(88)}; call(G.make4_3818, undefined, t69035, uint32_t(3)); })}; invoke(t69033, NM(2), SITE(42371), t69034, uint32_t(1)); }); });
continue;
}
}
Value under14_36374 = ({ const Value t69036 = l_36337; ({ const Value t69037[] = {Value(function(w4266, "", 1, {q2_36369}, 2))}; invoke(t69036, NM(1778), SITE(42372), t69037, uint32_t(1)); }); });
const Value t69038 = listOf(f4262(mid5_36371, l_36337)); Value t_36375 = element(t69038, 0.0);
if (truthy(({ const Value t69043 = ({ const Value t69042 = ({ const Value t69039 = under14_36374; !truthy(t69039) ? t69039 : Value(less(get(q2_36369, NM(4), SITE(42373)), Value(0.35), 1)); }); !truthy(t69042) ? t69042 : Value((less(get(q2_36369, NM(209), SITE(42374)), Value(0.5), 1) || ((less(get(q2_36369, NM(209), SITE(42375)), Value(0.4999), 1) && ({ Value t69040 = get(H6_36335, NM(15), SITE(42376)); !equal(t69040, ({ 0.0; undefined; })); })) && ({ Value t69041 = get(under14_36374, NM(209), SITE(42377)); less(t69041, get(H6_36335, NM(15), SITE(42378)), 3); })))); }); !truthy(t69043) ? t69043 : Value(less(get(q2_36369, NM(188), SITE(42379)), Value(0.4), 1)); }))) {
{
if ((({ Value t69044 = get(q2_36369, NM(263), SITE(42380)); less(t69044, Value((num(t_36375) - 0.15)), 0); }) && !truthy(({ const Value t69049 = ({ const Value t69047 = ({ const Value t69046 = ({ const Value t69045 = get(under14_36374, NM(284), SITE(42381)); !truthy(t69045) ? t69045 : Value(less(get(q2_36369, NM(4), SITE(42382)), Value(0.8), 1)); }); !truthy(t69046) ? t69046 : Value(less(get(q2_36369, NM(4), SITE(42383)), Value(7.0), 0)); }); !truthy(t69047) ? t69047 : Value(less(get(q2_36369, NM(209), SITE(42384)), Value(0.7), 1)); }); !truthy(t69049) ? t69049 : Value(({ Value t69048 = get(q2_36369, NM(263), SITE(42385)); less(t69048, add(get(under14_36374, NM(263), SITE(42386)), Value(0.3)), 1); })); })))) {
{
({ const Value t69050 = under14_36374; const Value t69052 = get(t69050, NM(1622), SITE(42387)); const double t69053 = (num(t69052) + 1.0); set(t69050, NM(1622), Value(t69053), SITE(42388)); t69053; });
continue;
}
}
if (((((((((!truthy(get(under14_36374, NM(284), SITE(42389))) && equal(lengthOf(get(q2_36369, NM(259), SITE(42390)), SITE(42391)), Value(4.0))) && equal(lengthOf(get(under14_36374, NM(259), SITE(42392)), SITE(42393)), Value(4.0))) && less(get(q2_36369, NM(188), SITE(42394)), Value(0.97), 1)) && less(get(under14_36374, NM(188), SITE(42395)), Value(0.97), 1)) && less(({ const Value t69054[] = {Value(({ Value t69055 = get(q2_36369, NM(260), SITE(42396)); (num(t69055) - num(get(under14_36374, NM(260), SITE(42397)))); }))}; call(G.abs10_3806, undefined, t69054, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69056[] = {Value(({ Value t69057 = get(q2_36369, NM(261), SITE(42398)); (num(t69057) - num(get(under14_36374, NM(261), SITE(42399)))); }))}; call(G.abs10_3806, undefined, t69056, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69058[] = {Value(({ Value t69059 = get(q2_36369, NM(262), SITE(42400)); (num(t69059) - num(get(under14_36374, NM(263), SITE(42401)))); }))}; call(G.abs10_3806, undefined, t69058, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t69060[] = {get(q2_36369, NM(167), SITE(42402)), get(under14_36374, NM(167), SITE(42403))}; call(G.far4_3812, undefined, t69060, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t69061 = under14_36374; needObject(t69061); Value x02_36383 = get(t69061, NM(260), SITE(42404)); Value x12_36384 = get(t69061, NM(261), SITE(42405)); Value y02_36385 = get(t69061, NM(262), SITE(42406));
(void)({ const Value t69062 = listed({listed({x02_36383, y02_36385}), listed({x12_36384, y02_36385}), listed({x12_36384, get(q2_36369, NM(263), SITE(42407))}), listed({x02_36383, get(q2_36369, NM(263), SITE(42408))})}); set(under14_36374, NM(259), t69062, SITE(42409)); t69062; });
(void)({ const Value t69063 = get(q2_36369, NM(263), SITE(42410)); set(under14_36374, NM(263), t69063, SITE(42411)); t69063; });
(void)({ const double t69064 = (num(get(q2_36369, NM(263), SITE(42412))) - num(y02_36385)); set(under14_36374, NM(209), Value(t69064), SITE(42413)); t69064; });
(void)({ const double t69066 = ({ Value t69065 = get(under14_36374, NM(4), SITE(42414)); (num(t69065) * num(get(under14_36374, NM(209), SITE(42415)))); }); set(under14_36374, NM(769), Value(t69066), SITE(42416)); t69066; });
(void)({ const Value t69068 = add(({ const Value t69067 = get(under14_36374, NM(989), SITE(42417)); truthy(t69067) ? t69067 : Value(0.0); }), Value(1.0)); set(under14_36374, NM(989), t69068, SITE(42418)); t69068; });
if (truthy(roof5_36370)) {
(void)({ const Value t69069 = roof5_36370; set(under14_36374, NM(284), t69069, SITE(42419)); t69069; });
}
continue;
}
}
Value s2_36382 = ({ const Value t69070[] = {q2_36369, roof5_36370, TX(2507)}; call(G.make4_3818, undefined, t69070, uint32_t(3)); });
(void)({ const Value t69071 = under14_36374; set(s2_36382, NM(1022), t69071, SITE(42420)); t69071; });
(void)({ const Value t69072 = l_36337; ({ const Value t69073[] = {s2_36382}; invoke(t69072, NM(2), SITE(42421), t69073, uint32_t(1)); }); });
continue;
}
}
{
Value s2_36386 = ({ const bool t69076 = (((!truthy(under14_36374) && equal(lengthOf(get(q2_36369, NM(259), SITE(42422)), SITE(42423)), Value(4.0))) && less(get(q2_36369, NM(209), SITE(42424)), Value(2.0), 1)) && less(get(q2_36369, NM(4), SITE(42425)), Value(4.0), 1)); !t69076 ? Value(t69076) : ({ const Value t69074 = l_36337; ({ const Value t69075[] = {Value(function(w4267, "", 1, {q2_36369}, 2))}; invoke(t69074, NM(1778), SITE(42426), t69075, uint32_t(1)); }); }); });
if (truthy(s2_36386)) {
{
(void)({ const Value t69077 = listed({listed({get(q2_36369, NM(260), SITE(42427)), get(s2_36386, NM(263), SITE(42428))}), listed({get(q2_36369, NM(261), SITE(42429)), get(s2_36386, NM(263), SITE(42430))}), listed({get(q2_36369, NM(261), SITE(42431)), get(q2_36369, NM(263), SITE(42432))}), listed({get(q2_36369, NM(260), SITE(42433)), get(q2_36369, NM(263), SITE(42434))})}); set(q2_36369, NM(259), t69077, SITE(42435)); t69077; });
(void)({ const Value t69078 = get(s2_36386, NM(263), SITE(42436)); set(q2_36369, NM(262), t69078, SITE(42437)); t69078; });
(void)({ const double t69080 = ({ Value t69079 = get(q2_36369, NM(263), SITE(42438)); (num(t69079) - num(get(q2_36369, NM(262), SITE(42439)))); }); set(q2_36369, NM(209), Value(t69080), SITE(42440)); t69080; });
Value e_36388 = ({ const Value t69081[] = {q2_36369, null, TX(2507)}; call(G.make4_3818, undefined, t69081, uint32_t(3)); });
(void)({ const Value t69082 = s2_36386; set(e_36388, NM(1022), t69082, SITE(42441)); t69082; });
(void)({ const Value t69083 = l_36337; ({ const Value t69084[] = {e_36388}; invoke(t69083, NM(2), SITE(42442), t69084, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_36369, NM(209), SITE(42443)), Value(2.6), 1) && less(get(q2_36369, NM(4), SITE(42444)), Value(2.4), 1)) && ({ Value t69085 = get(q2_36369, NM(4), SITE(42445)); less(t69085, Value((1.45 * num(get(q2_36369, NM(209), SITE(42446))))), 0); })) && less(get(q2_36369, NM(188), SITE(42447)), Value(0.55), 1)) && !truthy(get(H6_36335, NM(635), SITE(42448))))) {
{
(void)({ const Value t69086 = l_36337; ({ const Value t69087[] = {({ const Value t69088[] = {q2_36369, roof5_36370, TX(2203)}; call(G.make4_3818, undefined, t69088, uint32_t(3)); })}; invoke(t69086, NM(2), SITE(42449), t69087, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t69092 = ((less(get(q2_36369, NM(4), SITE(42450)), Value(1.4), 1) && ({ Value t69089 = get(q2_36369, NM(209), SITE(42451)); less(t69089, Value((truthy(get(H6_36335, NM(635), SITE(42452))) ? 0.3 : 0.8)), 1); })) && ({ Value t69090 = get(q2_36369, NM(188), SITE(42453)); less(t69090, Value((truthy(get(H6_36335, NM(635), SITE(42454))) ? 0.3 : 0.6)), 1); })); !t69092 ? Value(t69092) : ({ const Value t69091 = get(H6_36335, NM(635), SITE(42455)); truthy(t69091) ? t69091 : Value(!truthy(get(q2_36369, NM(15), SITE(42456)))); }); }))) {
{
Value s2_36389 = ({ const Value t69093[] = {q2_36369, null, TX(2506)}; call(G.make4_3818, undefined, t69093, uint32_t(3)); });
(void)({ const bool t69094 = true; set(s2_36389, NM(635), Value(t69094), SITE(42457)); t69094; });
(void)({ const Value t69095 = l_36337; ({ const Value t69096[] = {s2_36389}; invoke(t69095, NM(2), SITE(42458), t69096, uint32_t(1)); }); });
}
}
}
}
if (({ Value t69098 = lengthOf(l_36337, SITE(42459)); less(t69098, ({ const Value t69097 = get(H6_36335, NM(3), SITE(42460)); truthy(t69097) ? t69097 : Value(64.0); }), 1); })) {
{
Value base10_36390 = ({ const Value t69099[] = {({ const Value t69100 = l_36337; ({ const Value t69101[] = {Value(function(w4268, "", 1, {}, 2))}; invoke(t69100, NM(16), SITE(42461), t69101, uint32_t(1)); }); })}; construct(global(NM(488), SITE(42462)), t69099, uint32_t(1)); }); Value k_36391 = ({ const Value t69106 = ({ const Value t69104 = ({ const Value t69102 = l_36337; ({ const Value t69103[] = {Value(function(w4269, "", 1, {base10_36390}, 2))}; invoke(t69102, NM(53), SITE(42463), t69103, uint32_t(1)); }); }); ({ const Value t69105[] = {Value(function(w4270, "", 2, {}, 2))}; invoke(t69104, NM(68), SITE(42464), t69105, uint32_t(1)); }); }); ({ const Value t69107[] = {Value(0.0), Value(({ Value t69109 = lengthOf(l_36337, SITE(42465)); (num(t69109) - num(({ const Value t69108 = get(H6_36335, NM(3), SITE(42466)); truthy(t69108) ? t69108 : Value(64.0); }))); }))}; invoke(t69106, NM(237), SITE(42467), t69107, uint32_t(2)); }); });
Value out10_36392 = ({ const Value t69110[] = {k_36391}; construct(global(NM(488), SITE(42468)), t69110, uint32_t(1)); });
{ Value i_36397 = lengthOf(l_36337, SITE(42469));
for (; truthy(({ const double t69112 = num(i_36397); i_36397 = Value((t69112 - 1.0)); t69112; })); ) {
if (truthy(({ const Value t69113 = out10_36392; ({ const Value t69114[] = {element(l_36337, i_36397)}; invoke(t69113, NM(58), SITE(42470), t69114, uint32_t(1)); }); }))) {
(void)({ const Value t69115 = l_36337; ({ const Value t69116[] = {i_36397, Value(1.0)}; invoke(t69115, NM(349), SITE(42471), t69116, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_36335, NM(145), SITE(42472)))) {
{
for (Walk t69117(l_36337); t69117.next();) { Value s2_36398 = t69117.now();
if ((equal(get(s2_36398, NM(1779), SITE(42473)), TX(88)) && less(get(s2_36398, NM(262), SITE(42474)), Value(0.5), 1))) {
{
Value q2_36399 = ({ const Value t69118 = l_36337; ({ const Value t69119[] = {Value(function(w4271, "", 1, {s2_36398}, 2))}; invoke(t69118, NM(386), SITE(42475), t69119, uint32_t(1)); }); });
if (truthy(q2_36399)) {
{
(void)({ const Value t69120 = TX(2507); set(s2_36398, NM(1779), t69120, SITE(42476)); t69120; });
(void)({ const Value t69121 = q2_36399; set(s2_36398, NM(1022), t69121, SITE(42477)); t69121; });
}
}
}
}
}
}
}
for (Walk t69122(l_36337); t69122.next();) { Value s2_36401 = t69122.now();
{
(void)f4272(s2_36401, H6_36335);
(void)({ const Value t69123 = get(H6_36335, NM(145), SITE(42478)); set(s2_36401, NM(145), t69123, SITE(42479)); t69123; });
}
}
if (!truthy(get(H6_36335, NM(1009), SITE(42480)))) {
{ Value i_36402 = lengthOf(l_36337, SITE(42481));
for (; truthy(({ const double t69125 = num(i_36402); i_36402 = Value((t69125 - 1.0)); t69125; })); ) {
{
Value s2_36403 = element(l_36337, i_36402); Value u_36404 = get(s2_36403, NM(1022), SITE(42482));
if (truthy(({ const Value t69131 = ({ const Value t69130 = ({ const Value t69128 = ({ const Value t69126 = u_36404; !truthy(t69126) ? t69126 : Value(!truthy(get(u_36404, NM(284), SITE(42483)))); }); !truthy(t69128) ? t69128 : Value(({ Value t69127 = get(s2_36403, NM(1009), SITE(42484)); less(t69127, get(u_36404, NM(1009), SITE(42485)), 1); })); }); !truthy(t69130) ? t69130 : Value(({ Value t69129 = get(s2_36403, NM(4), SITE(42486)); less(t69129, Value((0.82 * num(get(u_36404, NM(4), SITE(42487))))), 1); })); }); !truthy(t69131) ? t69131 : Value(equal(get(u_36404, NM(57), SITE(42488)), TX(2508))); }))) {
(void)({ const Value t69132 = get(s2_36403, NM(1009), SITE(42489)); set(u_36404, NM(1009), t69132, SITE(42490)); t69132; });
}
}
} }
}
for (Walk t69133(l_36337); t69133.next();) { Value s2_36405 = t69133.now();
if (equal(get(s2_36405, NM(1779), SITE(42491)), TX(2507))) {
(void)f4284(s2_36405);
}
}
(void)f4285(l_36337);
if (truthy(get(H6_36335, NM(1780), SITE(42492)))) {
{
for (Walk t69134(l_36337); t69134.next();) { Value s2_36406 = t69134.now();
if (equal(get(s2_36406, NM(1779), SITE(42493)), TX(1880))) {
{
(void)({ const Value t69136 = ({ const Value t69135[] = {get(s2_36406, NM(135), SITE(42494)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t69135, uint32_t(3)); }); set(s2_36406, NM(135), t69136, SITE(42495)); t69136; });
(void)({ const double t69138 = ({ Value t69137 = get(H6_36335, NM(1780), SITE(42496)); (num(t69137) - num(get(s2_36406, NM(135), SITE(42497)))); }); set(s2_36406, NM(1009), Value(t69138), SITE(42498)); t69138; });
}
}
}
}
}
for (Walk t69139(({ const Value t69140 = l_36337; invoke(t69140, NM(237), SITE(42499), nullptr, uint32_t(0)); })); t69139.next();) { Value s2_36407 = t69139.now();
{
Value a2_36408 = f4273(s2_36407);
if (truthy(a2_36408)) {
(void)({ const Value t69141 = l_36337; ({ const Value t69142[] = {a2_36408}; invoke(t69141, NM(2), SITE(42500), t69142, uint32_t(1)); }); });
}
}
}
(void)f4274(l_36337);
Value f3_36342 = made(SHAPE(634), {l_36337, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t69143(l_36337); t69143.next();) { Value s2_36409 = t69143.now();
{
(void)({ const double t69145 = ({ Value t69144 = get(f3_36342, NM(260), SITE(42501)); Jmin(num(t69144), num(get(s2_36409, NM(260), SITE(42502)))); }); set(f3_36342, NM(260), Value(t69145), SITE(42503)); t69145; });
(void)({ const double t69147 = ({ Value t69146 = get(f3_36342, NM(261), SITE(42504)); Jmax(num(t69146), num(get(s2_36409, NM(261), SITE(42505)))); }); set(f3_36342, NM(261), Value(t69147), SITE(42506)); t69147; });
(void)({ const double t69149 = ({ Value t69148 = get(f3_36342, NM(1781), SITE(42507)); Jmin(num(t69148), num(get(s2_36409, NM(135), SITE(42508)))); }); set(f3_36342, NM(1781), Value(t69149), SITE(42509)); t69149; });
(void)({ const double t69152 = ({ Value t69151 = get(f3_36342, NM(1782), SITE(42510)); Jmax(num(t69151), num(({ Value t69150 = get(s2_36409, NM(135), SITE(42511)); add(t69150, get(s2_36409, NM(1009), SITE(42512))); }))); }); set(f3_36342, NM(1782), Value(t69152), SITE(42513)); t69152; });
}
}
return f3_36342;
}
// n3 112910
Value f4339(Value t_36722, double sl_36716, Box* ex_36566, Box* eb_36567) { 
return f4340(Value(std::sin(num(t_36722))), sl_36716, (-std::cos(num(t_36722))), ex_36566, eb_36567);
}
// nor 112923
Value f4340(Value x_36728, double y_36729, double b_36730, Box* ex_36566, Box* eb_36567) { 
Value v_36731 = listed({Value(({ double t69978 = (num(element(ex_36566->v, 0.0)) * num(x_36728)); (t69978 + (num(element(eb_36567->v, 0.0)) * b_36730)); })), Value(y_36729), Value(({ double t69979 = (num(element(ex_36566->v, 1.0)) * num(x_36728)); (t69979 + (num(element(eb_36567->v, 1.0)) * b_36730)); }))}); double g_36732 = num(({ const Value t69982 = ({ const Value t69980 = global(NM(14), SITE(43391)); ({ Arr* t69981 = array(1); spread(t69981, v_36731); const Value t69981r = invoke(t69980, NM(1791), SITE(43392), t69981->a, uint32_t(t69981->n)); keep(t69981); t69981r; }); }); truthy(t69982) ? t69982 : Value(1.0); }));
return ({ const Value t69983 = v_36731; ({ const Value t69984[] = {Value(function(w4341, "", 1, {Value(g_36732)}, 2))}; invoke(t69983, NM(16), SITE(43393), t69984, uint32_t(1)); }); });
}
// function 113041
Value w4367(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36850 = c.fn->held_()[0]; const Value y_36859 = c.fn->held_()[1]; const Value e2_36861 = c.fn->held_()[2];  Value q2_36873 = c[0]; 
return Value(((((less(({ const Value t70113[] = {Value((num(get(q2_36873, NM(7), SITE(43481))) - num(x_36850)))}; call(G.abs10_3806, undefined, t70113, uint32_t(1)); }), Value(1.5), 0) && ({ Value t70114 = get(q2_36873, NM(8), SITE(43482)); less(t70114, add(y_36859, Value(2.6)), 0); })) && ({ Value t70116 = ({ Value t70115 = get(q2_36873, NM(8), SITE(43483)); add(t70115, get(q2_36873, NM(209), SITE(43484))); }); less(t70116, add(y_36859, Value(1.5)), 1); })) && ({ Value t70117 = get(q2_36873, NM(135), SITE(43485)); less(t70117, add(e2_36861, Value(1.7)), 0); })) && ({ Value t70119 = ({ Value t70118 = get(q2_36873, NM(135), SITE(43486)); add(t70118, get(q2_36873, NM(4), SITE(43487))); }); less(t70119, Value((num(e2_36861) - 0.5)), 1); })));
}
// P16 114336
Value f4486(double a2_37627, double b_37628, double h0_37629, double h1_37630, Value c2_37631, double z_37632, Value K_37614, Value x_37624, Value e_37625) { if (missing(z_37632)) z_37632 = 0.0; 
return ({ const Value t71377 = K_37614; ({ const Value t71378[] = {add(x_37624, Value(a2_37627)), add(x_37624, Value(b_37628)), Value(h0_37629), Value(h1_37630), Value((num(e_37625) - z_37632)), c2_37631}; invoke(t71377, NM(372), SITE(44524), t71378, uint32_t(6)); }); });
}
// thin2 119156
double f4765(double z_39295, Value E2_39104) { 
return (truthy(({ const Value t74660 = get(E2_39104, NM(1016), SITE(46468)); !truthy(t74660) ? t74660 : Value(less(Value(z_39295), get(E2_39104, NM(1016), SITE(46469)), 1)); })) ? 0.5 : 1.0);
}
// uS 119186
Value f4769(Value x_39320, Value y_39321, double kS_39118, double S37_39110, double sideY_39119, double TT_39112) { 
return listed({Value((((3.0 * kS_39118) + (num(x_39320) * kS_39118)) / S37_39110)), Value((((sideY_39119 - 3.0) - (num(y_39321) * kS_39118)) / TT_39112))});
}
// lam 119845
Value w4903(const Call& c) { Globals& G = *now_; (void)c;     Value P16_40087 = c[0]; const Value t75194 = listOf(c[1]); Value a2_40088 = element(t75194, 0.0); Value b_40089 = element(t75194, 1.0); Value c2_40090 = element(t75194, 2.0); Value d_40091 = element(t75194, 3.0); Value parts4_40092 = c[2]; Value t75195 = c[3]; if (t75195.undef()) t75195 = Value(false); Value up6_40093 = t75195; Value t75196 = c[4]; if (t75196.undef()) t75196 = Value(1.2); Value r_40094 = t75196; Value t75197 = c[5]; if (t75197.undef()) t75197 = TX(260); Value house7_40095 = t75197; 
(void)({ const Value t75198 = P16_40087; ({ const Value t75199[] = {({ Arr* t75200 = array(1); spread(t75200, ({ const Value t75201 = listed({a2_40088, b_40089, c2_40090, d_40091}); ({ const Value t75202[] = {Value(function(w4904, "", 1, {r_40094}, 2))}; invoke(t75201, NM(16), SITE(46711), t75202, uint32_t(1)); }); })); const Value t75200r = call(G.pp_4043, undefined, t75200->a, uint32_t(t75200->n)); keep(t75200); t75200r; }), house7_40095}; invoke(t75198, NM(135), SITE(46712), t75199, uint32_t(2)); }); });
(void)({ const Value t75203 = P16_40087; ({ const Value t75204[] = {({ Arr* t75205 = array(1); spread(t75205, ({ const Value t75206 = listed({a2_40088, b_40089, c2_40090, d_40091}); ({ const Value t75207[] = {Value(function(w4905, "", 1, {r_40094}, 2))}; invoke(t75206, NM(16), SITE(46713), t75207, uint32_t(1)); }); })); const Value t75205r = call(G.pp_4043, undefined, t75205->a, uint32_t(t75205->n)); keep(t75205); t75205r; }), Value(1.7), house7_40095, Value(1.0)}; invoke(t75203, NM(574), SITE(46714), t75204, uint32_t(4)); }); });
Value l_40096 = ({ const Value t75210 = ({ const Value t75208 = parts4_40092; ({ const Value t75209[] = {TX(249)}; invoke(t75208, NM(20), SITE(46715), t75209, uint32_t(1)); }); }); ({ const Value t75211[] = {Value(function(w4906, "", 1, {}, 2))}; invoke(t75210, NM(16), SITE(46716), t75211, uint32_t(1)); }); }); Value all6_40097 = ({ const Value t75212 = l_40096; ({ const Value t75213[] = {Value(function(w4907, "", 2, {}, 2)), Value(0.0)}; invoke(t75212, NM(475), SITE(46717), t75213, uint32_t(2)); }); });
double t_40099 = 0.0;
for (Walk t75214(l_40096); t75214.next();) { const Value t75215 = listOf(t75214.now()); Value k_40107 = element(t75215, 0.0); Value n3_40108 = element(t75215, 1.0);
{
double t0_40109 = ({ double t75216 = t_40099; (t75216 + (truthy(t_40099) ? 0.012 : 0.0)); }); double t1_40110 = (t_40099 = ({ double t75217 = t_40099; (t75217 + (num(n3_40108) / num(all6_40097))); })); Value q2_40111 = (truthy(up6_40093) ? listed({f4908(0.0, t0_40109, a2_40088, b_40089, d_40091, c2_40090), f4908(1.0, t0_40109, a2_40088, b_40089, d_40091, c2_40090), f4908(1.0, t1_40110, a2_40088, b_40089, d_40091, c2_40090), f4908(0.0, t1_40110, a2_40088, b_40089, d_40091, c2_40090)}) : listed({f4908(t0_40109, 0.0, a2_40088, b_40089, d_40091, c2_40090), f4908(t1_40110, 0.0, a2_40088, b_40089, d_40091, c2_40090), f4908(t1_40110, 1.0, a2_40088, b_40089, d_40091, c2_40090), f4908(t0_40109, 1.0, a2_40088, b_40089, d_40091, c2_40090)})); Value e_40112 = ({ Arr* t75218 = array(1); spread(t75218, ({ const Value t75219 = q2_40111; ({ const Value t75220[] = {Value(function(w4909, "", 1, {r_40094}, 2))}; invoke(t75219, NM(16), SITE(46718), t75220, uint32_t(1)); }); })); const Value t75218r = call(G.pp_4043, undefined, t75218->a, uint32_t(t75218->n)); keep(t75218); t75218r; });
if (equal(k_40107, TX(324))) {
continue;
}
(void)({ const Value t75221 = P16_40087; ({ const Value t75222[] = {k_40107, e_40112}; invoke(t75221, NM(292), SITE(46719), t75222, uint32_t(2)); }); });
if (truthy(({ const Value t75223[] = {P16_40087}; call(G.dim12_4053, undefined, t75223, uint32_t(1)); }))) {
{
double y02_40114 = num(({ const Value t75224 = global(NM(14), SITE(46720)); ({ Arr* t75225 = array(1); spread(t75225, ({ const Value t75226 = q2_40111; ({ const Value t75227[] = {Value(function(w4910, "", 1, {}, 2))}; invoke(t75226, NM(16), SITE(46721), t75227, uint32_t(1)); }); })); const Value t75225r = invoke(t75224, NM(257), SITE(46722), t75225->a, uint32_t(t75225->n)); keep(t75225); t75225r; }); })); double y12_40115 = num(({ const Value t75228 = global(NM(14), SITE(46723)); ({ Arr* t75229 = array(1); spread(t75229, ({ const Value t75230 = q2_40111; ({ const Value t75231[] = {Value(function(w4911, "", 1, {}, 2))}; invoke(t75230, NM(16), SITE(46724), t75231, uint32_t(1)); }); })); const Value t75229r = invoke(t75228, NM(256), SITE(46725), t75229->a, uint32_t(t75229->n)); keep(t75229); t75229r; }); }));
(void)({ const Value t75232 = P16_40087; ({ const Value t75233[] = {e_40112, Value(y02_40114), Value(y12_40115), listed({listed({Value(0.0), TX(260), Value(0.32)}), listed({Value(0.45), TX(260), Value(0.0)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t75232, NM(1871), SITE(46726), t75233, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// folk2 120313
Value f4924(Value P16_40178, Value x_40179, Value y_40180, double s2_40181, Value coat3_40182, Value skin3_40183, Value hair_40184, Value face5_40185) { Globals& G = *now_; if (missing(s2_40181)) s2_40181 = 1.0; if (missing(coat3_40182)) coat3_40182 = TX(2598); if (missing(skin3_40183)) skin3_40183 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_40184)) hair_40184 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_40185)) face5_40185 = Value(false); 
if (truthy(get(get(P16_40178, NM(150), SITE(46837)), NM(724), SITE(46838)))) {
return undefined;
}
Value d_40186 = glue({TX(278), ({ const Value t75459[] = {Value((num(x_40179) - (22.0 * s2_40181)))}; call(G.N4_4041, undefined, t75459, uint32_t(1)); }), TX(1), ({ const Value t75460[] = {Value((num(y_40180) - (38.0 * s2_40181)))}; call(G.N4_4041, undefined, t75460, uint32_t(1)); }), TX(2616), ({ const Value t75461[] = {Value((num(x_40179) - (23.0 * s2_40181)))}; call(G.N4_4041, undefined, t75461, uint32_t(1)); }), TX(1), ({ const Value t75462[] = {Value((num(y_40180) - (20.0 * s2_40181)))}; call(G.N4_4041, undefined, t75462, uint32_t(1)); }), TX(249), ({ const Value t75463[] = {Value((num(x_40179) - (12.0 * s2_40181)))}; call(G.N4_4041, undefined, t75463, uint32_t(1)); }), TX(1), ({ const Value t75464[] = {Value((num(y_40180) - (16.0 * s2_40181)))}; call(G.N4_4041, undefined, t75464, uint32_t(1)); }), TX(249), x_40179, TX(1), ({ const Value t75465[] = {Value((num(y_40180) - (15.0 * s2_40181)))}; call(G.N4_4041, undefined, t75465, uint32_t(1)); }), TX(2616), ({ const Value t75466[] = {add(x_40179, Value((12.0 * s2_40181)))}; call(G.N4_4041, undefined, t75466, uint32_t(1)); }), TX(1), ({ const Value t75467[] = {Value((num(y_40180) - (16.0 * s2_40181)))}; call(G.N4_4041, undefined, t75467, uint32_t(1)); }), TX(249), ({ const Value t75468[] = {add(x_40179, Value((23.0 * s2_40181)))}; call(G.N4_4041, undefined, t75468, uint32_t(1)); }), TX(1), ({ const Value t75469[] = {Value((num(y_40180) - (20.0 * s2_40181)))}; call(G.N4_4041, undefined, t75469, uint32_t(1)); }), TX(249), ({ const Value t75470[] = {add(x_40179, Value((22.0 * s2_40181)))}; call(G.N4_4041, undefined, t75470, uint32_t(1)); }), TX(1), ({ const Value t75471[] = {Value((num(y_40180) - (38.0 * s2_40181)))}; call(G.N4_4041, undefined, t75471, uint32_t(1)); }), TX(280)});
(void)({ const Value t75472 = P16_40178; ({ const Value t75473[] = {d_40186, coat3_40182}; invoke(t75472, NM(208), SITE(46839), t75473, uint32_t(2)); }); });
(void)({ const Value t75474 = P16_40178; ({ const Value t75475[] = {d_40186, Value((num(y_40180) - (38.0 * s2_40181))), Value((num(y_40180) - (14.0 * s2_40181))), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t75474, NM(271), SITE(46840), t75475, uint32_t(4)); }); });
(void)({ const Value t75476 = P16_40178; ({ const Value t75477[] = {({ const Value t75478[] = {Value((num(x_40179) - (4.0 * s2_40181))), Value((num(y_40180) - (18.0 * s2_40181))), add(x_40179, Value((4.0 * s2_40181))), Value((num(y_40180) - (8.0 * s2_40181))), Value(2.0)}; call(G.bx2_4044, undefined, t75478, uint32_t(5)); }), skin3_40183}; invoke(t75476, NM(208), SITE(46841), t75477, uint32_t(2)); }); });
(void)({ const Value t75479 = P16_40178; ({ const Value t75480[] = {({ const Value t75481[] = {x_40179, y_40180, Value((8.0 * s2_40181)), Value((10.6 * s2_40181))}; call(G.ov2_4045, undefined, t75481, uint32_t(4)); }), (truthy(face5_40185) ? skin3_40183 : hair_40184)}; invoke(t75479, NM(208), SITE(46842), t75480, uint32_t(2)); }); });
if (truthy(face5_40185)) {
(void)({ const Value t75482 = P16_40178; ({ const Value t75483[] = {glue({TX(278), ({ const Value t75484[] = {Value((num(x_40179) - (8.4 * s2_40181)))}; call(G.N4_4041, undefined, t75484, uint32_t(1)); }), TX(1), ({ const Value t75485[] = {add(y_40180, Value((1.0 * s2_40181)))}; call(G.N4_4041, undefined, t75485, uint32_t(1)); }), TX(2616), ({ const Value t75486[] = {Value((num(x_40179) - (9.0 * s2_40181)))}; call(G.N4_4041, undefined, t75486, uint32_t(1)); }), TX(1), ({ const Value t75487[] = {add(y_40180, Value((14.0 * s2_40181)))}; call(G.N4_4041, undefined, t75487, uint32_t(1)); }), TX(249), ({ const Value t75488[] = {add(x_40179, Value((9.0 * s2_40181)))}; call(G.N4_4041, undefined, t75488, uint32_t(1)); }), TX(1), ({ const Value t75489[] = {add(y_40180, Value((14.0 * s2_40181)))}; call(G.N4_4041, undefined, t75489, uint32_t(1)); }), TX(249), ({ const Value t75490[] = {add(x_40179, Value((8.4 * s2_40181)))}; call(G.N4_4041, undefined, t75490, uint32_t(1)); }), TX(1), ({ const Value t75491[] = {add(y_40180, Value((1.0 * s2_40181)))}; call(G.N4_4041, undefined, t75491, uint32_t(1)); }), TX(2616), ({ const Value t75492[] = {add(x_40179, Value((5.0 * s2_40181)))}; call(G.N4_4041, undefined, t75492, uint32_t(1)); }), TX(1), ({ const Value t75493[] = {add(y_40180, Value((6.0 * s2_40181)))}; call(G.N4_4041, undefined, t75493, uint32_t(1)); }), TX(249), ({ const Value t75494[] = {Value((num(x_40179) - (5.0 * s2_40181)))}; call(G.N4_4041, undefined, t75494, uint32_t(1)); }), TX(1), ({ const Value t75495[] = {add(y_40180, Value((6.0 * s2_40181)))}; call(G.N4_4041, undefined, t75495, uint32_t(1)); }), TX(249), ({ const Value t75496[] = {Value((num(x_40179) - (8.4 * s2_40181)))}; call(G.N4_4041, undefined, t75496, uint32_t(1)); }), TX(1), ({ const Value t75497[] = {add(y_40180, Value((1.0 * s2_40181)))}; call(G.N4_4041, undefined, t75497, uint32_t(1)); }), TX(280)}), hair_40184}; invoke(t75482, NM(208), SITE(46843), t75483, uint32_t(2)); }); });
} else {
(void)({ const Value t75498 = P16_40178; ({ const Value t75499[] = {({ const Value t75500[] = {x_40179, Value((num(y_40180) - (8.6 * s2_40181))), Value((4.6 * s2_40181)), Value((3.0 * s2_40181))}; call(G.ov2_4045, undefined, t75500, uint32_t(4)); }), skin3_40183}; invoke(t75498, NM(208), SITE(46844), t75499, uint32_t(2)); }); });
}
return undefined;
}
// o 136992
Value f4972(double R5_40456, Value c2_40457, Value P16_40441) { 
return ({ const Value t76417 = P16_40441; ({ const Value t76418[] = {glue({TX(278), Value((30.0 - R5_40456)), TX(2681), Value(R5_40456), TX(1), Value(R5_40456), TX(2682), Value((30.0 + R5_40456)), TX(2681), Value(R5_40456), TX(1), Value(R5_40456), TX(2682), Value((30.0 - R5_40456)), TX(2683)}), c2_40457}; invoke(t76417, NM(208), SITE(47246), t76418, uint32_t(2)); }); });
}
// Y 140015
Value f5034(Value d_40933, Value G17_40925, double F7_40926, Value R5_40918, double h4_40927) { Globals& G = *now_; 
return ({ Value t77406 = get(G17_40925, NM(8), SITE(47997)); add(t77406, Value(((F7_40926 * (num(({ const Value t77405[] = {R5_40918, get(R5_40918, NM(8), SITE(47998)), d_40933}; call(G.lay2_4562, undefined, t77405, uint32_t(3)); })) - h4_40927)) / num(d_40933)))); });
}
Value w5034(const Call& c) { (void)c; const Value G17_40925 = c.fn->held_()[0]; const double F7_40926 = num(c.fn->held_()[1]); const Value R5_40918 = c.fn->held_()[2]; const double h4_40927 = num(c.fn->held_()[3]); return Value(f5034(c[0], G17_40925, F7_40926, R5_40918, h4_40927)); }
// function 143616
Value w5059(const Call& c) { (void)c;   const Value P16_41060 = c.fn->held_()[0]; const double e_41130 = num(c.fn->held_()[1]);  const Value t77695 = listOf(c[0]); Value z_41131 = element(t77695, 0.0); Value w_41132 = element(t77695, 1.0); Value h4_41133 = element(t77695, 2.0); 
return ({ const Value t77696[] = {Value((e_41130 * num(w_41132))), Value((num(h4_41133) - 0.012)), z_41131}; call(P16_41060, undefined, t77696, uint32_t(3)); });
}
// function 147212
Value w5081(const Call& c) { (void)c;   const Value x_41339 = c.fn->held_()[0]; const Value P16_41354 = c.fn->held_()[1];  Value p_41373 = c[0]; Value n3_41374 = c[1]; 
return ({ const Value t78172 = x_41339; const Value t78173 = element(t78172, (truthy(n3_41374) ? TX(134) : TX(135))); ({ Arr* t78174 = array(1); spread(t78174, ({ Arr* t78175 = array(1); spread(t78175, p_41373); const Value t78175r = call(P16_41354, undefined, t78175->a, uint32_t(t78175->n)); keep(t78175); t78175r; })); const Value t78174r = call(t78173, t78172, t78174->a, uint32_t(t78174->n)); keep(t78174); t78174r; }); });
}
// function 147291
Value w5089(const Call& c) { (void)c;     Value v_41453 = c[0]; 
return Value(((num(v_41453) * 0.98) + 6.0));
}
// function 148375
Value w5105(const Call& c) { (void)c;   const Value k_41497 = c.fn->held_()[0];  Value a2_41498 = c[0]; Value b_41499 = c[1]; 
return Value(({ const double t78460 = ({ Value t78458 = element(a2_41498, k_41497); (num(t78458) - num(element(b_41499, k_41497))); }); truthy(t78460) ? t78460 : ({ Value t78459 = get(a2_41498, NM(1921), SITE(48640)); (num(t78459) - num(get(b_41499, NM(1921), SITE(48641)))); }); }));
}
// function 158379
Value w5167(const Call& c) { (void)c;   Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41908 = c[0]; 
return Value(!equal(get(element(FAULTS2_41815->v, get(x_41908, NM(208), SITE(49067))), NM(1851), SITE(49068)), TX(78)));
}
// function 158767
Value w5199(const Call& c) { (void)c;   const Value s2_41992 = c.fn->held_()[0];  Value k_42011 = c[0]; 
return Value((!truthy(element(f5219(s2_41992), k_42011)) && f5220(s2_41992, k_42011)));
}
// nextRun 162190
Value f5481(Value s2_42911) { Globals& G = *now_; 
Value e_42912 = get(s2_42911, NM(2115), SITE(51990));
if ((!truthy(e_42912) || !equal(get(e_42912, NM(1822), SITE(51991)), TX(857)))) {
return null;
}
Value car3_42913 = ({ const Value t82140[] = {s2_42911}; call(G.carOf_5289, undefined, t82140, uint32_t(1)); }); Value race_42914 = ({ const bool t82141 = equal(get(e_42912, NM(1161), SITE(51992)), TX(3111)); !t82141 ? Value(t82141) : get(e_42912, NM(2180), SITE(51993)); }); Value t_42915 = (truthy(race_42914) ? get(e_42912, NM(2063), SITE(51994)) : null); double w_42916 = (truthy(({ const Value t82143 = race_42914; !truthy(t82143) ? t82143 : get(e_42912, NM(2133), SITE(51997)); })) ? ({ Value t82142 = get(e_42912, NM(2134), SITE(51995)); Jmax(num(t82142), num(get(t_42915, NM(2134), SITE(51996)))); }) : 0.0);
return ({ Obj* t82144 = object(23); t82144->put(NM(57), get(e_42912, NM(57), SITE(51998))); t82144->put(NM(298), ({ const Value t82145[] = {s2_42911}; call(G.dayOf3_5323, undefined, t82145, uint32_t(1)); })); t82144->put(NM(1074), made(SHAPE(845), {({ const Value t82146 = get(e_42912, NM(1488), SITE(51999)); truthy(t82146) ? t82146 : TX(2); }), ({ const Value t82147 = get(e_42912, NM(1812), SITE(52000)); truthy(t82147) ? t82147 : (truthy(get(e_42912, NM(1488), SITE(52004))) ? null : (equal(get(e_42912, NM(57), SITE(52003)), TX(3311)) ? TX(3419) : (equal(get(e_42912, NM(57), SITE(52002)), TX(3341)) ? (equal(get(e_42912, NM(220), SITE(52001)), TX(3366)) ? TX(2116) : TX(3419)) : TX(3420)))); })})); copyInto(t82144, (truthy(({ const Value t82148[] = {s2_42911, e_42912, get(e_42912, NM(1377), SITE(52005))}; call(G.flat9_5183, undefined, t82148, uint32_t(3)); })) ? made(SHAPE(650), {Value(400.0)}) : Value(object()))); t82144->put(NM(700), (((!truthy(get(e_42912, NM(1488), SITE(52008))) && !truthy(get(e_42912, NM(1812), SITE(52009)))) && !truthy(({ const Value t82152 = listed({TX(3311), TX(3341)}); ({ const Value t82153[] = {get(e_42912, NM(57), SITE(52010))}; invoke(t82152, NM(311), SITE(52011), t82153, uint32_t(1)); }); }))) ? ({ const Value t82149 = G.TALE_5345; ({ const Value t82150[] = {s2_42911, made(SHAPE(846), {({ const Value t82151[] = {s2_42911}; call(G.dayOf3_5323, undefined, t82151, uint32_t(1)); }), (truthy(race_42914) ? get(e_42912, NM(2180), SITE(52006)) : TX(2))})}; invoke(t82149, NM(2071), SITE(52007), t82150, uint32_t(2)); }); }) : TX(2))); t82144->put(NM(352), ({ Obj* t82154 = object(5); copyInto(t82154, ({ const Value t82155[] = {e_42912}; call(G.skyAt_5284, undefined, t82155, uint32_t(1)); })); t82154->put(NM(298), ({ const Value t82156[] = {get(s2_42911, NM(1983), SITE(52012)), ({ const Value t82159 = ({ Value t82158 = made(SHAPE(847), {Value(4.0), Value(5.0), Value(6.0)}); element(t82158, ({ const Value t82157[] = {s2_42911}; call(G.dayOf3_5323, undefined, t82157, uint32_t(1)); })); }); truthy(t82159) ? t82159 : Value(0.0); })}; call(G.yearDay_5041, undefined, t82156, uint32_t(2)); })); t82154->put(NM(144), ({ const Value t82160[] = {s2_42911}; call(G.landSeed_5285, undefined, t82160, uint32_t(1)); })); t82154->put(NM(1063), Value(std::floor((num(({ const Value t82161[] = {({ const Value t82162 = get(s2_42911, NM(144), SITE(52013)); truthy(t82162) ? t82162 : Value(1.0); }), ({ const Value t82163[] = {s2_42911}; call(G.stamp2_5192, undefined, t82163, uint32_t(1)); }), lengthOf(get(e_42912, NM(220), SITE(52014)), SITE(52015)), Value(5.0)}; call(G.hash_260, undefined, t82161, uint32_t(4)); })) * 1000000.0)))); t82154->put(NM(54), Value(1.0)); Value{t82154}; })); t82144->put(NM(2208), Value(!!truthy(get(e_42912, NM(525), SITE(52016))))); t82144->put(NM(2093), Value(({ Value t82167 = ({ const Value t82164[] = {get(car3_42913, NM(148), SITE(52017)), get(e_42912, NM(1377), SITE(52018)), ({ const Value t82165[] = {e_42912}; call(G.groundOf_5179, undefined, t82165, uint32_t(1)); })}; call(G.over20_5178, undefined, t82164, uint32_t(3)); }); (num(t82167) * num(({ const Value t82166[] = {s2_42911, e_42912, get(car3_42913, NM(148), SITE(52019)), get(e_42912, NM(1377), SITE(52020))}; call(G.flatK_5184, undefined, t82166, uint32_t(4)); }))); }))); t82144->put(NM(1161), get(e_42912, NM(1161), SITE(52021))); t82144->put(NM(1377), get(e_42912, NM(1377), SITE(52022))); t82144->put(NM(296), (truthy(get(e_42912, NM(1804), SITE(52023))) ? TX(3421) : TX(997))); t82144->put(NM(1075), f5472(s2_42911, car3_42913)); t82144->put(NM(2134), (truthy(({ const Value t82168 = get(e_42912, NM(2133), SITE(52025)); !truthy(t82168) ? t82168 : race_42914; })) ? get(e_42912, NM(2134), SITE(52024)) : null)); t82144->put(NM(454), get(s2_42911, NM(454), SITE(52026))); t82144->put(NM(491), Value(!truthy(lengthOf(get(e_42912, NM(1995), SITE(52027)), SITE(52028))))); t82144->put(NM(2209), Value((truthy(get(e_42912, NM(1364), SITE(52030))) ? (truthy(get(e_42912, NM(2191), SITE(52029))) ? 30.0 : 12.0) : 45.0))); t82144->put(NM(2210), Value(!truthy(get(e_42912, NM(2183), SITE(52031))))); t82144->put(NM(242), f5476(s2_42911)); t82144->put(NM(2133), get(e_42912, NM(2133), SITE(52032))); t82144->put(NM(576), Value(!!truthy(get(e_42912, NM(576), SITE(52033))))); t82144->put(NM(1072), get(e_42912, NM(1072), SITE(52034))); t82144->put(NM(1004), (truthy(race_42914) ? made(SHAPE(848), {({ const Value t82169[] = {Value((truthy(get(e_42912, NM(2133), SITE(52037))) ? (w_42916 - num(get(e_42912, NM(2134), SITE(52035)))) : Jmax(0.0, (-num(get(e_42912, NM(1072), SITE(52036)))))))}; call(G.r2_5075, undefined, t82169, uint32_t(1)); }), ({ const Value t82170[] = {Value((truthy(get(e_42912, NM(2133), SITE(52040))) ? (w_42916 - num(get(t_42915, NM(2134), SITE(52038)))) : Jmax(0.0, num(get(e_42912, NM(1072), SITE(52039))))))}; call(G.r2_5075, undefined, t82170, uint32_t(1)); })}) : made(SHAPE(848), {Value(0.0), Value(0.0)}))); t82144->put(NM(2063), (truthy(race_42914) ? made(SHAPE(849), {get(e_42912, NM(2180), SITE(52041)), (truthy(get(e_42912, NM(2188), SITE(52044))) ? ({ const Value t82171[] = {get(e_42912, NM(2188), SITE(52042))}; call(G.carName_5095, undefined, t82171, uint32_t(1)); }) : ({ const Value t82172[] = {s2_42911, get(e_42912, NM(2180), SITE(52043))}; call(G.nameOf_5198, undefined, t82172, uint32_t(2)); })), get(t_42915, NM(148), SITE(52045)), get(t_42915, NM(1510), SITE(52046)), get(t_42915, NM(2132), SITE(52047)), get(t_42915, NM(2134), SITE(52048)), (truthy(get(t_42915, NM(2132), SITE(52057))) ? ({ const Value t82173[] = {Value(({ double t82181 = ({ double t82179 = ({ Value t82176 = get(t_42915, NM(2132), SITE(52049)); (num(t82176) / num(({ Value t82175 = get(({ Value t82174 = G.T4_5094; element(t82174, get(t_42915, NM(148), SITE(52050))); }), NM(1940), SITE(52051)); element(t82175, get(e_42912, NM(1377), SITE(52052))); }))); }); (t82179 / num(({ const Value t82177[] = {get(t_42915, NM(148), SITE(52053)), get(e_42912, NM(1377), SITE(52054)), ({ const Value t82178[] = {e_42912}; call(G.groundOf_5179, undefined, t82178, uint32_t(1)); })}; call(G.over20_5178, undefined, t82177, uint32_t(3)); }))); }); (t82181 / num(({ const Value t82180[] = {s2_42911, e_42912, get(t_42915, NM(148), SITE(52055)), get(e_42912, NM(1377), SITE(52056))}; call(G.flatK_5184, undefined, t82180, uint32_t(4)); }))); }))}; call(G.r3_5076, undefined, t82173, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t82144}; });
}
// function 162907
Value w5538(const Call& c) { (void)c;   const Value s2_43130 = c.fn->held_()[0];  Value k_43151 = c[0]; 
return f5436(s2_43130, k_43151);
}
// function 162939
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     Value k_43194 = c[0]; 
return get(element(G.GEAR_5194, k_43194), NM(513), SITE(53384));
}
// hint 162941
Value w5568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43195 = c[0]; Value screen5_43196 = c[1]; Value arg_43197 = c[2]; 
if ((!equal(screen5_43196, TX(3705)) && (less(get(get(s2_43195, NM(1995), SITE(53385)), NM(1106), SITE(53386)), Value(2.0), 1) || less(get(s2_43195, NM(427), SITE(53387)), Value(1.0), 1)))) {
return TX(2);
}
Value e_43198 = get(s2_43195, NM(2115), SITE(53388));
if (truthy(e_43198)) {
return (equal(get(e_43198, NM(1822), SITE(53399)), TX(857)) ? (truthy(get(e_43198, NM(1804), SITE(53389))) ? TX(3751) : TX(3752)) : ((!equal(get(e_43198, NM(1822), SITE(53397)), TX(3401)) || !truthy(get(e_43198, NM(2133), SITE(53398)))) ? TX(2) : ((less(get(e_43198, NM(2171), SITE(53394)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t83499[] = {({ const Value t83501 = ({ const Value t83500[] = {s2_43195}; call(G.carOf_5289, undefined, t83500, uint32_t(1)); }); truthy(t83501) ? t83501 : made(SHAPE(871), {Value(array())}); }), get(e_43198, NM(1377), SITE(53395)), ({ const Value t83502[] = {e_43198}; call(G.groundOf_5179, undefined, t83502, uint32_t(1)); })}; call(G.lastRuns_5185, undefined, t83499, uint32_t(3)); }), SITE(53396)))) ? (truthy(get(e_43198, NM(576), SITE(53391))) ? TX(3753) : glue({TX(3754), ({ const Value t83497[] = {get(e_43198, NM(148), SITE(53390))}; call(G.marked_5105, undefined, t83497, uint32_t(1)); }), TX(2888)})) : (truthy(get(e_43198, NM(576), SITE(53393))) ? TX(2) : glue({TX(3755), ({ const Value t83498[] = {get(e_43198, NM(148), SITE(53392))}; call(G.marked_5105, undefined, t83498, uint32_t(1)); }), TX(3756)})))));
}
if (equal(screen5_43196, TX(2979))) {
return (truthy(({ const Value t83507 = get(s2_43195, NM(2106), SITE(53410)); truthy(t83507) ? t83507 : get(s2_43195, NM(2074), SITE(53411)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_43195, NM(1434), SITE(53407)), SITE(53408))) && !truthy(get(s2_43195, NM(2107), SITE(53409)))) ? TX(3757) : (truthy(({ const Value t83506 = ({ const Value t83505 = get(get(s2_43195, NM(1995), SITE(53400)), NM(1106), SITE(53401)); truthy(t83505) ? t83505 : Value((!truthy(get(s2_43195, NM(2107), SITE(53402))) && !truthy(({ const Value t83503 = get(s2_43195, NM(1434), SITE(53403)); ({ const Value t83504[] = {Value(function(w5569, "", 1, {s2_43195}, 2))}; invoke(t83503, NM(56), SITE(53404), t83504, uint32_t(1)); }); })))); }); truthy(t83506) ? t83506 : Value(!truthy(get(element(get(f5535(s2_43195), NM(2239), SITE(53405)), 1.0), NM(2087), SITE(53406)))); })) ? TX(2) : f5565(s2_43195))));
}
if (equal(screen5_43196, TX(3718))) {
return (truthy(lengthOf(get(s2_43195, NM(1434), SITE(53412)), SITE(53413))) ? TX(2) : TX(3758));
}
if (equal(screen5_43196, TX(3705))) {
{
Value q2_43200 = f5436(s2_43195, arg_43197); Value c2_43201 = ({ const Value t83510 = get(s2_43195, NM(2107), SITE(53414)); truthy(t83510) ? t83510 : element(({ const Value t83508 = get(s2_43195, NM(1434), SITE(53415)); ({ const Value t83509[] = {Value(function(w5570, "", 1, {q2_43200}, 2))}; invoke(t83508, NM(53), SITE(53416), t83509, uint32_t(1)); }); }), 0.0); }); double late3_43202 = (truthy(({ const Value t83517 = c2_43201; !truthy(t83517) ? t83517 : get(q2_43200, NM(2173), SITE(53421)); })) ? ({ Value t83516 = ({ const Value t83511[] = {c2_43201}; call(G.expected_5186, undefined, t83511, uint32_t(1)); }); (num(t83516) - num(({ const Value t83512 = global(NM(14), SITE(53417)); ({ Arr* t83513 = array(1); spread(t83513, ({ const Value t83514 = get(q2_43200, NM(1434), SITE(53418)); ({ const Value t83515[] = {Value(function(w5571, "", 1, {}, 2))}; invoke(t83514, NM(16), SITE(53419), t83515, uint32_t(1)); }); })); const Value t83513r = invoke(t83512, NM(257), SITE(53420), t83513->a, uint32_t(t83513->n)); keep(t83513); t83513r; }); }))); }) : 0.0);
if ((late3_43202 > 0.4)) {
return glue({TX(3759), ((late3_43202 > 1.5) ? add(Value(Jround(late3_43202)), TX(3760)) : TX(3761)), TX(3762)});
}
return (truthy(({ const Value t83523 = ({ const Value t83522 = ({ const bool t83521 = !truthy(({ Value t83519; t83519 = ({ const Value t83520 = q2_43200; if (t83520.none()) goto L83518; get(t83520, NM(2133), SITE(53422)); }); L83518: t83519; })); t83521 ? Value(t83521) : get(q2_43200, NM(576), SITE(53423)); }); truthy(t83522) ? t83522 : Value(less(get(get(s2_43195, NM(1995), SITE(53424)), NM(1106), SITE(53425)), Value(2.0), 1)); }); truthy(t83523) ? t83523 : Value(less(get(s2_43195, NM(427), SITE(53426)), Value(1.0), 1)); })) ? TX(2) : TX(3763));
}
}
return TX(2);
}
// function 163760
Value w5589(const Call& c) { (void)c;   const Value d_43299 = c.fn->held_()[0];  Value q2_43308 = c[0]; 
return Value((num(q2_43308) * (0.2 + (0.8 * num(d_43299)))));
}
// function 163951
Value w5610(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43422 = c[0]; 
return ({ const Value t84045 = p2_43422; ({ const Value t84046[] = {Value(0.21), Value(0.62), Value(function(w5611, "", 1, {s2_43380}, 2)), Value((-0.035))}; invoke(t84045, NM(463), SITE(53751), t84046, uint32_t(4)); }); });
}
// function 163954
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43426 = c[0]; 
(void)({ const Value t84051[] = {p2_43426, listed({listed({TX(3908), Value(0.295), Value(0.052), TX(3909)}), listed({TX(3910), Value(0.242), Value(0.052), TX(3909)}), listed({Value(toStr(({ const Value t84052 = get(s2_43380, NM(2128), SITE(53758)); !t84052.none() ? t84052 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3770)})}), made(SHAPE(883), {Value(0.62), Value(0.36), TX(3911), TX(3912)})}; call(G.plate3_1828, undefined, t84051, uint32_t(3)); });
(void)({ const Value t84053 = p2_43426; ({ const Value t84054[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3913)}; invoke(t84053, NM(259), SITE(53759), t84054, uint32_t(3)); }); });
return undefined;
}
// function 163975
Value w5621(const Call& c) { (void)c;     Value p2_43439 = c[0]; 
return ({ const Value t84078 = p2_43439; ({ const Value t84079[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3919)}; invoke(t84078, NM(165), SITE(53773), t84079, uint32_t(5)); }); });
}
// function 164003
Value w5632(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43450 = c[0]; 
return ({ const Value t84117[] = {p3_43450, Value(2.0)}; call(G.lying_1792, undefined, t84117, uint32_t(2)); });
}
// view 164903
Value w5696(const Call& c) { (void)c;   const double cut3_43688 = num(c.fn->held_()[0]); const Value ex_43689 = c.fn->held_()[1]; const double d_43690 = num(c.fn->held_()[2]); const Value a2_43685 = c.fn->held_()[3];  Value t_43693 = c[0]; 
return (less(t_43693, Value(cut3_43688), 0) ? listed({add(ex_43689, Value((d_43690 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t84602 = a2_43685; ({ const Value t84603[] = {t_43693}; invoke(t84602, NM(353), SITE(54130), t84603, uint32_t(1)); }); }));
}
// at 164903
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_43688 = num(c.fn->held_()[0]); const Value a2_43685 = c.fn->held_()[1]; const Value c2_43683 = c.fn->held_()[2]; const Value x_43691 = c.fn->held_()[3]; const double d_43690 = num(c.fn->held_()[4]); const Value ex_43689 = c.fn->held_()[5]; const Value y02_43692 = c.fn->held_()[6]; const Value up6_43687 = c.fn->held_()[7];  Value t_43696 = c[0]; 
if (less(t_43696, Value(cut3_43688), 3)) {
{
Value q2_43699 = ({ const Value t84606 = a2_43685; ({ const Value t84607[] = {t_43696}; invoke(t84606, NM(54), SITE(54133), t84607, uint32_t(1)); }); });
for (Walk t84608(get(q2_43699, NM(2267), SITE(54134))); t84608.next();) { Value m4_43700 = t84608.now();
(void)({ const Value t84609 = get(c2_43683, NM(700), SITE(54135)); set(m4_43700, NM(700), t84609, SITE(54136)); t84609; });
}
return q2_43699;
}
}
double run9_43697 = ({ Value t84612 = ({ const Value t84610[] = {t_43696, Value(0.6), Value(0.75)}; call(G.S16_5409, undefined, t84610, uint32_t(3)); }); (num(t84612) * (1.0 - (0.55 * num(({ const Value t84611[] = {t_43696, Value(1.5), Value(cut3_43688)}; call(G.S16_5409, undefined, t84611, uint32_t(3)); }))))); }); Value m3_43698 = ({ const Value t84613[] = {t_43696, get(c2_43683, NM(700), SITE(54137)), x_43691, Value(d_43690), made(SHAPE(140), {(less(t_43696, Value(0.7), 0) ? TX(4016) : ({ 0.0; undefined; }))})}; call(G.lies2_5416, undefined, t84613, uint32_t(5)); });
if (less(t_43696, Value(0.7), 0)) {
(void)({ const Value t84614[] = {m3_43698, add(ex_43689, Value((d_43690 * 0.12))), add(y02_43692, Value((0.03 * num(({ const Value t84615[] = {Value(Jmin(num(t_43696), 0.6)), Value(0.02)}; call(G.swing2_5397, undefined, t84615, uint32_t(2)); })))))}; call(G.reach6_5412, undefined, t84614, uint32_t(3)); });
} else {
(void)({ const Value t84616[] = {m3_43698, add(ex_43689, Value((d_43690 * 0.5))), Value((G.LIE_5411 + 0.34))}; call(G.reach6_5412, undefined, t84616, uint32_t(3)); });
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43687}), listed({m3_43698}), listed({({ const Value t84617[] = {x_43691, Value(d_43690)}; call(G.board8_5413, undefined, t84617, uint32_t(2)); })}), listed({Value(function(w5699, "", 1, {ex_43689, t_43696, Value(run9_43697), y02_43692}, 2))})});
}
// function 165500
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const double w_43888 = num(c.fn->held_()[0]); const double h4_43889 = num(c.fn->held_()[1]); const Value lo_43896 = c.fn->held_()[2]; const Value up6_43895 = c.fn->held_()[3]; const Value wet7_43893 = c.fn->held_()[4]; const Value z_43897 = c.fn->held_()[5]; const Value t_43891 = c.fn->held_()[6]; const Value s2_43890 = c.fn->held_()[7]; const Value d_43892 = c.fn->held_()[8];  Value p2_43902 = c[0]; 
(void)({ const Value t85115 = p2_43902; ({ const Value t85116[] = {Value(0.0), Value(0.0), Value(w_43888), Value(h4_43889), ({ const Value t85117 = p2_43902; ({ const Value t85118[] = {Value(0.0), Value((h4_43889 * 0.3)), Value(0.0), Value(h4_43889), listed({Value(0.0), ({ const Value t85119[] = {lo_43896}; call(G.css10_5464, undefined, t85119, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85120[] = {up6_43895}; call(G.css10_5464, undefined, t85120, uint32_t(1)); })})}; invoke(t85117, NM(271), SITE(54382), t85118, uint32_t(6)); }); }), Value(0.0)}; invoke(t85115, NM(165), SITE(54383), t85116, uint32_t(6)); }); });
(void)({ const Value t85121 = p2_43902; ({ const Value t85122[] = {glue({TX(4142), Value((h4_43889 * 0.34)), TX(479), Value((w_43888 * 0.4)), TX(249), Value((h4_43889 * 0.52)), TX(249), Value(w_43888), TX(249), Value((h4_43889 * 0.36)), TX(4143)}), f5755((equal(wet7_43893, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43892), Value(0.0)}; invoke(t85121, NM(253), SITE(54384), t85122, uint32_t(3)); }); });
(void)({ const Value t85123 = p2_43902; ({ const Value t85124[] = {glue({TX(4142), Value((h4_43889 * 0.25)), TX(479), Value((w_43888 * 0.6)), TX(249), Value((h4_43889 * 0.33)), TX(249), Value(w_43888), TX(249), Value((h4_43889 * 0.22)), TX(4143)}), f5755((equal(wet7_43893, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43897, TX(4144)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43892), Value(0.0)}; invoke(t85123, NM(253), SITE(54385), t85124, uint32_t(3)); }); });
(void)({ const Value t85125 = p2_43902; ({ const Value t85126[] = {Value((w_43888 * 0.72)), Value((h4_43889 * 0.2)), Value(function(w5760, "", 1, {z_43897, t_43891, d_43892}, 2))}; invoke(t85125, NM(463), SITE(54386), t85126, uint32_t(3)); }); });
(void)({ const Value t85127 = p2_43902; ({ const Value t85128[] = {listed({listed({Value(0.0), Value((h4_43889 * 0.47))}), listed({Value((w_43888 * 0.62)), Value((h4_43889 * 0.46))})}), f5755(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43892), Value(0.006)}; invoke(t85127, NM(210), SITE(54387), t85128, uint32_t(3)); }); });
if (!truthy(wet7_43893)) {
(void)({ const Value t85129 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t85130[] = {Value(function(w5761, "", 2, {p2_43902, Value(h4_43889), t_43891, d_43892}, 2))}; invoke(t85129, NM(21), SITE(54388), t85130, uint32_t(1)); }); });
}
(void)({ const Value t85131 = p2_43902; ({ const Value t85132[] = {({ const Value t85133[] = {Value((w_43888 * 0.1)), Value((w_43888 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43891) * 0.11)))))}; call(G.mix22_5421, undefined, t85133, uint32_t(3)); }), Value((h4_43889 * 0.1)), Value(function(w5763, "", 1, {t_43891, d_43892}, 2)), Value(0.0), Value(((std::cos((num(t_43891) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t85131, NM(463), SITE(54389), t85132, uint32_t(6)); }); });
if (({ Value t85134 = get(s2_43890, NM(2281), SITE(54390)); !equal(t85134, ({ 0.0; undefined; })); })) {
{
double u_43915 = (Jmod(num(t_43891), 26.0) / 9.0);
if ((u_43915 < 1.0)) {
(void)({ const Value t85135 = p2_43902; ({ const Value t85136[] = {({ const Value t85137[] = {Value((-0.2)), Value((w_43888 + 0.2)), Value(u_43915)}; call(G.mix22_5421, undefined, t85137, uint32_t(3)); }), Value(((h4_43889 * 0.8) + (0.03 * std::sin((num(t_43891) * 1.3))))), Value(function(w5764, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43891) * 3.0))))}; invoke(t85135, NM(463), SITE(54391), t85136, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t85138 = get(s2_43890, NM(2282), SITE(54392)); !truthy(t85138) ? t85138 : Value(!equal(wet7_43893, Value(1.0))); }))) {
(void)({ const Value t85139 = p2_43902; ({ const Value t85140[] = {Value((w_43888 * 0.3)), Value((h4_43889 * 0.15)), Value(function(w5765, "", 1, {}, 2))}; invoke(t85139, NM(463), SITE(54393), t85140, uint32_t(3)); }); });
}
if ((less(d_43892, Value(0.35), 0) && !truthy(wet7_43893))) {
{ double n3_43920 = 0.0;
for (; (n3_43920 < 8.0); (n3_43920 = (n3_43920 + 1.0))) {
(void)({ const Value t85142 = p2_43902; ({ const Value t85143[] = {Value(((Jmod((n3_43920 * 37.0), 100.0) / 100.0) * w_43888)), Value((h4_43889 * (0.6 + (Jmod((n3_43920 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3857), Value(((0.35 - num(d_43892)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t85142, NM(165), SITE(54394), t85143, uint32_t(6)); }); });
} }
}
if (equal(wet7_43893, Value(1.0))) {
{ double n3_43921 = 0.0;
for (; (n3_43921 < 30.0); (n3_43921 = (n3_43921 + 1.0))) {
{
double a2_43922 = ((Jmod((n3_43921 * 61.0), 100.0) / 100.0) * w_43888); double b_43923 = (h4_43889 - Jmod(({ double t85145 = ((Jmod((n3_43921 * 37.0), 100.0) / 100.0) * h4_43889); (t85145 + (num(t_43891) * 2.6)); }), h4_43889));
(void)({ const Value t85146 = p2_43902; ({ const Value t85147[] = {listed({listed({Value(a2_43922), Value(b_43923)}), listed({Value((a2_43922 - 0.008)), Value((b_43923 - 0.05))})}), TX(3859), Value(0.004)}; invoke(t85146, NM(210), SITE(54395), t85147, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43893, Value(2.0))) {
{ double n3_43924 = 0.0;
for (; (n3_43924 < 30.0); (n3_43924 = (n3_43924 + 1.0))) {
(void)({ const Value t85149 = p2_43902; ({ const Value t85150[] = {Value(Jmod(({ double t85152 = ((Jmod((n3_43924 * 61.0), 100.0) / 100.0) * w_43888); (t85152 + (0.03 * std::sin(({ double t85151 = (num(t_43891) * 0.8); (t85151 + n3_43924); })))); }), w_43888)), Value((h4_43889 - Jmod(({ double t85153 = ((Jmod((n3_43924 * 37.0), 100.0) / 100.0) * h4_43889); (t85153 + (num(t_43891) * 0.22)); }), h4_43889))), Value(0.012), Value(0.012), TX(3860), Value(0.0)}; invoke(t85149, NM(165), SITE(54396), t85150, uint32_t(6)); }); });
} }
}
if (equal(wet7_43893, Value(3.0))) {
(void)({ const Value t85154 = p2_43902; ({ const Value t85155[] = {Value(0.0), Value(0.0), Value(w_43888), Value(h4_43889), ({ const Value t85156[] = {({ const Value t85157[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43892}; call(G.mixc15_5463, undefined, t85157, uint32_t(3)); }), Value(0.6)}; call(G.css10_5464, undefined, t85156, uint32_t(2)); }), Value(0.0)}; invoke(t85154, NM(165), SITE(54397), t85155, uint32_t(6)); }); });
}
return undefined;
}
// function 165769
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43943 = c.fn->held_()[0];  Value p4_43961 = c[0]; 
return ({ const Value t85255[] = {p4_43961, made(SHAPE(908), {t_43943, Value(1.0)})}; call(G.mouse_1835, undefined, t85255, uint32_t(2)); });
}
// function 167640
Value w5923(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44427 = c.fn->held_()[0]; const Value n3_44432 = c.fn->held_()[1]; const double x_44428 = num(c.fn->held_()[2]); const Value t_44430 = c.fn->held_()[3]; const double y_44429 = num(c.fn->held_()[4]);  const Value t86769 = listOf(c[0]); Value a2_44434 = element(t86769, 0.0); Value b_44435 = element(t86769, 1.0); Value i_44436 = c[1]; 
Value e_44437 = ({ const Value t86770[] = {Value(({ double t86771 = (num(u_44427) * 1.6); (t86771 - ((1.0 - (less(i_44436, Value(9.0), 0) ? (num(i_44436) / 8.0) : ((num(n3_44432) - num(i_44436)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5558, undefined, t86770, uint32_t(1)); }); double g_44438 = ((num(i_44436) * num(G.TAU74_5560)) / num(n3_44432)); Value f3_44439 = ({ const Value t86772[] = {e_44437}; call(G.ease17_5559, undefined, t86772, uint32_t(1)); });
return listed({({ Value t86775 = ({ const Value t86773[] = {a2_44434, Value((x_44428 + (0.17 * std::cos(g_44438)))), f3_44439}; call(G.mix25_5557, undefined, t86773, uint32_t(3)); }); add(t86775, Value((({ double t86774 = ((0.02 * std::sin(num(add(Value((num(t_44430) * 7.0)), i_44436)))) * num(u_44427)); (t86774 * (1.0 - num(u_44427))); }) * 4.0))); }), ({ Value t86777 = ({ const Value t86776[] = {b_44435, Value(((y_44429 - 0.16) + ((0.3 * std::sin(g_44438)) * 0.8))), f3_44439}; call(G.mix25_5557, undefined, t86776, uint32_t(3)); }); add(t86777, Value((0.34 * std::sin((M_PI * num(f3_44439)))))); })});
}
// function 168310
Value w5975(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44561 = c.fn->held_()[0]; const double x02_44557 = num(c.fn->held_()[1]);  Value p_44570 = c[0]; 
if (less(t_44561, Value(6.6), 1)) {
{
Value q2_44571 = ({ const Value t87158[] = {t_44561, Value(6.6), Value(9.6)}; call(G.S19_5562, undefined, t87158, uint32_t(3)); });
(void)({ const Value t87159[] = {p_44570, Value(x02_44557), q2_44571, t_44561}; call(G.glitter_5593, undefined, t87159, uint32_t(4)); });
double f3_44572 = Jmod((num(t_44561) * 1.1), 1.0);
if (less(t_44561, Value(12.0), 0)) {
(void)({ const Value t87160 = p_44570; ({ const Value t87161[] = {Value((x02_44557 + 0.01)), ({ const Value t87162[] = {Value(0.21), Value(0.015), Value((f3_44572 * f3_44572))}; call(G.mix25_5557, undefined, t87162, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4481), Value(0.0)}; invoke(t87160, NM(252), SITE(55462), t87161, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 168571
Value w6068(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_44847 = truthy(c.fn->held_()[0]); const double s2_44848 = num(c.fn->held_()[1]); const Value t_44846 = c.fn->held_()[2];  Value p2_44860 = c[0]; 
return ({ const Value t87588[] = {p2_44860, Value((second4_44847 && (s2_44848 > 3.7))), t_44846}; call(G.wreck2_5575, undefined, t87588, uint32_t(3)); });
}
// lamp7 168787
Value f6112(Value p_45037, Value X_45038, double y_45039, Value hot3_45040, Value G17_45041) { 
(void)({ const Value t87908 = p_45037; ({ const Value t87909[] = {X_45038, Value(0.0), Value(function(w6113, "", 1, {}, 2))}; invoke(t87908, NM(463), SITE(56024), t87909, uint32_t(3)); }); });
(void)({ const Value t87910 = p_45037; ({ const Value t87911[] = {listed({listed({Value((num(X_45038) - 0.42)), Value(0.075)}), listed({add(X_45038, Value(0.34)), Value(0.075)})}), TX(3980), Value(0.05)}; invoke(t87910, NM(290), SITE(56025), t87911, uint32_t(3)); }); });
for (Walk t87912(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87912.next();) { Value q2_45043 = t87912.now();
(void)({ const Value t87913 = p_45037; ({ const Value t87914[] = {add(X_45038, q2_45043), Value(0.035), Value(0.035), TX(716)}; invoke(t87913, NM(150), SITE(56026), t87914, uint32_t(4)); }); });
}
(void)({ const Value t87915 = p_45037; ({ const Value t87916[] = {listed({listed({X_45038, Value(0.08)}), listed({X_45038, Value((y_45039 + 0.34))})}), TX(4499), Value(0.055)}; invoke(t87915, NM(290), SITE(56027), t87916, uint32_t(3)); }); });
(void)({ const Value t87917 = p_45037; ({ const Value t87918[] = {Value((num(X_45038) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1733), Value(1.0), Value(0.015)}; invoke(t87917, NM(165), SITE(56028), t87918, uint32_t(7)); }); });
(void)({ const Value t87919 = p_45037; ({ const Value t87920[] = {add(X_45038, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_45040, Value(0.5), 1) ? TX(4557) : TX(519)), Value(0.5)}; invoke(t87919, NM(150), SITE(56029), t87920, uint32_t(5)); }); });
(void)({ const Value t87921 = p_45037; ({ const Value t87922[] = {listed({listed({add(X_45038, Value(0.16)), Value((y_45039 + 0.26))}), listed({X_45038, Value((y_45039 + 0.3))}), listed({Value((num(X_45038) - 0.95)), Value((y_45039 + 0.18))})}), TX(3980), Value(0.04)}; invoke(t87921, NM(290), SITE(56030), t87922, uint32_t(3)); }); });
(void)({ const Value t87923 = p_45037; ({ const Value t87924[] = {listed({listed({X_45038, Value((y_45039 - 0.12))}), listed({Value((num(X_45038) - 0.42)), Value((y_45039 + 0.2))})}), TX(518), Value(0.022)}; invoke(t87923, NM(290), SITE(56031), t87924, uint32_t(3)); }); });
(void)({ const Value t87925 = p_45037; ({ const Value t87926[] = {listed({listed({Value((num(X_45038) - 1.05)), Value((y_45039 + 0.19))}), listed({Value((num(X_45038) - 1.05)), Value((y_45039 + 0.06))})}), TX(1740), Value(0.035)}; invoke(t87925, NM(290), SITE(56032), t87926, uint32_t(3)); }); });
(void)({ const Value t87927 = p_45037; ({ const Value t87928[] = {listed({listed({Value((num(X_45038) - 1.6)), Value((y_45039 + 0.09))}), listed({Value((num(X_45038) - 0.5)), Value((y_45039 + 0.09))}), listed({Value((num(X_45038) - 0.44)), Value((y_45039 - 0.03))}), listed({Value((num(X_45038) - 1.66)), Value((y_45039 - 0.03))})}), TX(4558)}; invoke(t87927, NM(259), SITE(56033), t87928, uint32_t(2)); }); });
(void)({ const Value t87929 = p_45037; ({ const Value t87930[] = {Value((num(X_45038) - 1.62)), Value((y_45039 - 0.055)), Value(1.14), Value(0.035), (less(hot3_45040, Value(0.05), 1) ? glue({TX(4559), Value(double(i32((120.0 + (90.0 * num(hot3_45040)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_45040)))) | i32(0.0))), TX(22)}) : TX(4560)), Value(0.6)}; invoke(t87929, NM(165), SITE(56034), t87930, uint32_t(6)); }); });
{ double n3_45044 = 0.0;
for (; (n3_45044 < 6.0); (n3_45044 = (n3_45044 + 1.0))) {
(void)({ const Value t87932 = p_45037; ({ const Value t87933[] = {listed({listed({Value(({ double t87934 = (num(X_45038) - 1.52); (t87934 + (n3_45044 * 0.19)); })), Value((y_45039 - 0.06))}), listed({Value(({ double t87935 = (num(X_45038) - 1.52); (t87935 + (n3_45044 * 0.19)); })), Value((y_45039 - 0.02))})}), TX(4561), Value(0.01)}; invoke(t87932, NM(210), SITE(56035), t87933, uint32_t(3)); }); });
} }
return undefined;
}
// function 169089
Value w6179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45297 = c[0]; 
return ({ const Value t88412[] = {p2_45297, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1807, undefined, t88412, uint32_t(2)); });
}
// function 172222
Value w6333(const Call& c) { (void)c;   const Value f3_45936 = c.fn->held_()[0];  Value c3_45938 = c[0]; 
return Value(({ Value t89533 = get(c3_45938, NM(148), SITE(57118)); equal(t89533, get(get(f3_45936, NM(253), SITE(57119)), NM(148), SITE(57120))); }));
}
// live 177677
Value w6360(const Call& c) { (void)c;   const double held6_46089 = num(c.fn->held_()[0]);  Value p_46095 = c[0]; Value t_46096 = c[1]; Value q2_46097 = c[2]; 
(void)({ const Value t89925 = p_46095; ({ const Value t89926[] = {Value(4.45), Value(0.12), Value(function(w6361, "", 1, {}, 2)), Value((truthy(held6_46089) ? (-0.05) : 0.34))}; invoke(t89925, NM(463), SITE(57412), t89926, uint32_t(4)); }); });
(void)({ const Value t89927 = q2_46097; ({ const Value t89928[] = {p_46095, t_46096, TX(3046), Value(2.55), (truthy(held6_46089) ? made(SHAPE(1082), {TX(87), Value(1.0)}) : made(SHAPE(1083), {TX(972), TX(972), Value(1.0)}))}; invoke(t89927, NM(2057), SITE(57413), t89928, uint32_t(5)); }); });
return undefined;
}
// core 25
Value w6480(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_221;
}
// set 59
Value w6488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_46455 = c[0]; Value car3_46456 = c[1]; 
if (!looseEqual(mode_46455, null)) {
(void)({ const double t91976 = num(mode_46455); set(self, NM(1161), Value(t91976), SITE(59684)); t91976; });
}
(void)({ const Value t91979 = (equal(get(self, NM(1161), SITE(59688)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91978 = equal(get(self, NM(1161), SITE(59687)), Value(2.0)); !t91978 ? Value(t91978) : car3_46456; })) ? ({ const Value t91977[] = {get(car3_46456, NM(505), SITE(59685)), get(car3_46456, NM(427), SITE(59686))}; call(G.own_20, undefined, t91977, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(730), t91979, SITE(59689)); t91979; });
(void)({ const Value t91980 = get(get(self, NM(730), SITE(59692)), NM(1048), SITE(59693)); const Value t91981 = listOf(t91980); ({ const Value t91982 = element(t91981, 0.0); set(self, NM(87), t91982, SITE(59690)); t91982; }); ({ const Value t91983 = element(t91981, 1.0); set(self, NM(153), t91983, SITE(59691)); t91983; }); t91980; });
return undefined;
}
// at 467
Value w6529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46568 = c[0]; Value v_46569 = c[1]; Value span7_46570 = c[2]; Value dec_46571 = c[3]; Value t92367 = c[4]; if (t92367.undef()) t92367 = ({ const Value t92368 = global(NM(580), SITE(60092)); invoke(t92368, NM(581), SITE(60093), nullptr, uint32_t(0)); }); Value now4_46572 = t92367; 
double unit3_46573 = Jpow(10.0, (-num(dec_46571)));
Value o_46574 = element(get(self, NM(270), SITE(60094)), k_46568);
if (((!truthy(o_46574) || ((num(now4_46572) - num(get(o_46574, NM(160), SITE(60095)))) > 400.0)) || less(now4_46572, get(o_46574, NM(160), SITE(60096)), 0))) {
(void)(o_46574 = ({ Value t92372 = get(self, NM(270), SITE(60098)); ({ const Value t92371 = made(SHAPE(1131), {v_46569, Value(0.0), Value(0.0), v_46569, now4_46572, Value(num(({ const Value t92369 = v_46569; ({ const Value t92370[] = {dec_46571}; invoke(t92369, NM(201), SITE(60097), t92370, uint32_t(1)); }); }))), Value(0.0)}); put(t92372, k_46568, t92371); t92371; }); }));
}
double dt_46575 = ((num(now4_46572) - num(get(o_46574, NM(160), SITE(60099)))) / 1000.0);
if ((dt_46575 > 0.0)) {
{
double step4_46577 = (num(v_46569) - num(get(o_46574, NM(1666), SITE(60100))));
(void)({ const Value t92373 = o_46574; const Value t92375 = get(t92373, NM(253), SITE(60101)); const Value t92376 = add(t92375, Value(({ double t92377 = ((step4_46577 / dt_46575) - num(get(o_46574, NM(253), SITE(60102)))); (t92377 * f6530(Value(2.2), dt_46575)); }))); set(t92373, NM(253), t92376, SITE(60103)); t92376; });
(void)({ const Value t92378 = o_46574; const Value t92380 = get(t92378, NM(153), SITE(60104)); const Value t92381 = add(t92380, Value(({ double t92384 = ({ double t92383 = ({ double t92382 = std::fabs((step4_46577 - (num(get(o_46574, NM(253), SITE(60105))) * dt_46575))); Jmin(t92382, (num(span7_46570) * 0.1)); }); (t92383 - num(get(o_46574, NM(153), SITE(60106)))); }); (t92384 * f6530(Value(0.6), dt_46575)); }))); set(t92378, NM(153), t92381, SITE(60107)); t92381; });
double real3_46578 = Jmax(0.0, ({ double t92385 = std::fabs(num(get(o_46574, NM(253), SITE(60108)))); (t92385 - ((num(get(o_46574, NM(153), SITE(60109))) * 0.25) / dt_46575)); }));
double go4_46579 = ((Jsign(num(get(o_46574, NM(253), SITE(60110)))) * real3_46578) * dt_46575); double left_46580 = (num(v_46569) - num(get(o_46574, NM(7), SITE(60111))));
if (((go4_46579 * left_46580) > 0.0)) {
(void)({ const Value t92386 = o_46574; const Value t92388 = get(t92386, NM(7), SITE(60112)); const Value t92389 = add(t92388, Value(((std::fabs(go4_46579) < std::fabs(left_46580)) ? go4_46579 : left_46580))); set(t92386, NM(7), t92389, SITE(60113)); t92389; });
}
(void)({ const Value t92390 = o_46574; const Value t92392 = get(t92390, NM(7), SITE(60114)); const Value t92393 = add(t92392, Value(({ double t92395 = (num(v_46569) - num(get(o_46574, NM(7), SITE(60115)))); (t92395 * f6530(({ Value t92394 = get(self, NM(2537), SITE(60116)); add(t92394, Value(((num(get(self, NM(2538), SITE(60117))) * real3_46578) / num(span7_46570)))); }), dt_46575)); }))); set(t92390, NM(7), t92393, SITE(60118)); t92393; });
(void)({ const Value t92396 = v_46569; set(o_46574, NM(1666), t92396, SITE(60119)); t92396; });
(void)({ const Value t92397 = now4_46572; set(o_46574, NM(160), t92397, SITE(60120)); t92397; });
}
}
if ((less(now4_46572, get(o_46574, NM(531), SITE(60121)), 3) && ({ double t92399 = std::fabs(({ Value t92398 = get(o_46574, NM(7), SITE(60122)); (num(t92398) - num(get(o_46574, NM(360), SITE(60123)))); })); (t92399 > Jmax((unit3_46573 * 0.7), (num(get(o_46574, NM(153), SITE(60124))) * 0.8))); }))) {
{
(void)({ Value t92403 = o_46574; ({ const double t92402 = num(({ const Value t92400 = get(o_46574, NM(7), SITE(60125)); ({ const Value t92401[] = {dec_46571}; invoke(t92400, NM(201), SITE(60126), t92401, uint32_t(1)); }); })); set(t92403, NM(360), Value(t92402), SITE(60127)); t92402; }); });
(void)({ Value t92405 = o_46574; ({ const Value t92404 = add(now4_46572, get(self, NM(336), SITE(60128))); set(t92405, NM(531), t92404, SITE(60129)); t92404; }); });
}
}
return get(o_46574, NM(360), SITE(60130));
}
// raced 721
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46702 = c[0]; Value t_46703 = c[1]; Value calm2_46704 = c[2]; Value all__46705 = c[3]; 
Value id_46706 = ({ Value t92672 = ({ Value t92669 = ({ Value t92666 = get(G.U_21, NM(1161), SITE(60375)); add(t92666, get(G.U_21, NM(153), SITE(60376))); }); add(t92669, ({ const Value t92667 = G.U_21; ({ const Value t92668[] = {TX(5050)}; invoke(t92667, NM(65), SITE(60377), t92668, uint32_t(1)); }); })); }); add(t92672, ({ const Value t92670 = G.U_21; ({ const Value t92671[] = {TX(2759)}; invoke(t92670, NM(65), SITE(60378), t92671, uint32_t(1)); }); })); });
if ((!equal(({ Value t92674; t92674 = ({ const Value t92675 = G.ran_85; if (t92675.none()) goto L92673; get(t92675, NM(1075), SITE(60379)); }); L92673: t92674; }), car3_46702) || !equal(get(G.ran_85, NM(50), SITE(60380)), id_46706))) {
{
Value all6_46709 = ({ const Value t92676[] = {car3_46702}; call(G.byKey_81, undefined, t92676, uint32_t(1)); });
(void)(G.ran_85 = made(SHAPE(1134), {car3_46702, id_46706, ({ const Value t92679 = ({ const Value t92677 = G.RUN_83; ({ const Value t92678[] = {Value(0.0), Value(4.0)}; invoke(t92677, NM(237), SITE(60381), t92678, uint32_t(2)); }); }); ({ const Value t92680[] = {Value(function(w6571, "", 1, {all6_46709}, 2))}; invoke(t92679, NM(16), SITE(60382), t92680, uint32_t(1)); }); })}));
}
}
Value dry6_46707 = ({ const Value t92681[] = {t_46703, car3_46702}; call(G.thirsty_84, undefined, t92681, uint32_t(2)); }); double n3_46708 = (equal(get(G.HUD_66, NM(254), SITE(60384)), Value(0.0)) ? 4.0 : (truthy(({ const bool t92682 = equal(get(G.HUD_66, NM(254), SITE(60383)), Value(1.0)); t92682 ? Value(t92682) : all__46705; })) ? 2.0 : 0.0));
return ({ Arr* t92683 = array(2); spread(t92683, ({ const Value t92686 = ({ const Value t92684 = get(G.ran_85, NM(198), SITE(60385)); ({ const Value t92685[] = {Value(0.0), Value(n3_46708)}; invoke(t92684, NM(237), SITE(60386), t92685, uint32_t(2)); }); }); ({ const Value t92687[] = {Value(function(w6572, "", 1, {t_46703, calm2_46704}, 2))}; invoke(t92686, NM(16), SITE(60387), t92687, uint32_t(1)); }); })); spread(t92683, (truthy(({ const Value t92692 = ({ const bool t92691 = (n3_46708 == 4.0); t92691 ? Value(t92691) : dry6_46707; }); truthy(t92692) ? t92692 : get(G.HUD_66, NM(1654), SITE(60392)); })) ? listed({listed({TX(4972), ({ const Value t92688[] = {get(t_46703, NM(2449), SITE(60388))}; call(G.litres_82, undefined, t92688, uint32_t(1)); }), ({ const Value t92689 = G.U_21; ({ const Value t92690[] = {TX(5075)}; invoke(t92689, NM(65), SITE(60389), t92690, uint32_t(1)); }); }), (truthy(dry6_46707) ? get(G.C_30, NM(32), SITE(60390)) : get(G.C_30, NM(39), SITE(60391))), TX(5187)})}) : Value(array()))); Value{t92683}; });
}
// at15 1460
Value f6686(Value v_47277, Value km_47278, Value clamp54_47230, Value U2_47239) { 
return ({ const Value t93789[] = {Value(({ double t93791 = ({ Value t93790 = get(v_47277, NM(1909), SITE(61372)); (num(t93790) / (f6684(U2_47239) ? 1.609 : 1.0)); }); (t93791 / num(f6685(km_47278, U2_47239))); })), Value(0.0), Value(1.03)}; call(clamp54_47230, undefined, t93789, uint32_t(3)); });
}
// wood 4565
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48839 = c[0]; Value t_48840 = c[1]; Value w_48841 = c[2]; Value h4_48842 = c[3]; Value r_48843 = c[4]; Value dark5_48844 = c[5]; Value light5_48845 = c[6]; Value t97420 = c[7]; if (t97420.undef()) t97420 = Value(5.0); Value seed2_48846 = t97420; 
Value x_48847 = get(self, NM(7), SITE(63518));
(void)({ const Value t97421 = self; ({ const Value t97422[] = {l_48839, t_48840, w_48841, h4_48842, r_48843, ({ const Value t97423 = self; ({ const Value t97424[] = {l_48839, t_48840, add(l_48839, Value((num(w_48841) * 0.3))), add(t_48840, h4_48842), light5_48845, dark5_48844, light5_48845, dark5_48844}; invoke(t97423, NM(622), SITE(63519), t97424, uint32_t(8)); }); })}; invoke(t97421, NM(84), SITE(63520), t97422, uint32_t(6)); }); });
(void)({ const Value t97425 = x_48847; invoke(t97425, NM(35), SITE(63521), nullptr, uint32_t(0)); });
(void)({ const Value t97426 = x_48847; invoke(t97426, NM(322), SITE(63522), nullptr, uint32_t(0)); });
Box* s2_48848 = box(seed2_48846);

{ double i_48850 = 0.0;
for (; (i_48850 < 46.0); (i_48850 = (i_48850 + 1.0))) {
{
Value y_48851 = add(t_48840, Value(((num(h4_48842) * i_48850) / 45.0))); double a2_48852 = (2.0 + (f6916(s2_48848) * 5.0)); double f3_48853 = (0.02 + (f6916(s2_48848) * 0.03)); double p_48854 = (f6916(s2_48848) * 9.0);
(void)({ const Value t97428 = (truthy(double(i32(i_48850) & i32(1.0))) ? TX(5880) : TX(5881)); set(x_48847, NM(185), t97428, SITE(63523)); t97428; });
(void)({ const double t97429 = (0.5 + (f6916(s2_48848) * 1.6)); set(x_48847, NM(189), Value(t97429), SITE(63524)); t97429; });
(void)({ const Value t97430 = x_48847; invoke(t97430, NM(186), SITE(63525), nullptr, uint32_t(0)); });
{ Value q2_48855 = l_48839;
for (; ({ Value t97432 = q2_48855; less(t97432, add(l_48839, w_48841), 2); }); (void)(q2_48855 = add(q2_48855, Value(5.0)))) {
(void)({ const Value t97433 = x_48847; ({ const Value t97434[] = {q2_48855, ({ Value t97435 = add(y_48851, Value((std::sin(((num(q2_48855) * f3_48853) + p_48854)) * a2_48852))); add(t97435, Value(((std::sin((((num(q2_48855) * f3_48853) * 2.7) + (p_48854 * 2.0))) * a2_48852) * 0.4))); })}; invoke(t97433, NM(192), SITE(63526), t97434, uint32_t(2)); }); });
} }
(void)({ const Value t97436 = x_48847; invoke(t97436, NM(190), SITE(63527), nullptr, uint32_t(0)); });
}
} }
{ double i_48856 = 0.0;
for (; (i_48856 < 9.0); (i_48856 = (i_48856 + 1.0))) {
{
Value px3_48857 = add(l_48839, Value((f6916(s2_48848) * num(w_48841)))); Value py2_48858 = add(t_48840, Value((f6916(s2_48848) * num(h4_48842)))); double q2_48859 = (2.0 + (f6916(s2_48848) * 4.0));
{ double j_48860 = 3.0;
for (; (j_48860 > 0.0); (j_48860 = (j_48860 - 1.0))) {
(void)({ const Value t97439 = self; ({ const Value t97440[] = {px3_48857, py2_48858, Value(((q2_48859 * j_48860) * 0.7)), Value(0.8), glue({TX(5882), Value((0.5 - (j_48860 * 0.1))), TX(22)})}; invoke(t97439, NM(48), SITE(63528), t97440, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97441 = x_48847; invoke(t97441, NM(40), SITE(63529), nullptr, uint32_t(0)); });
return undefined;
}
// back 4984
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value p_49127 = c[0]; Value S37_49128 = c[1]; 
(void)({ const Value t98039 = p_49127; ({ const Value t98040[] = {Value(0.0), Value(0.0), Value(100.0), TX(5929)}; invoke(t98039, NM(267), SITE(63929), t98040, uint32_t(4)); }); });
(void)({ const Value t98041 = p_49127; ({ const Value t98042[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t98043 = p_49127; ({ const Value t98044[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5293), TX(5393), TX(5705)}; invoke(t98043, NM(622), SITE(63930), t98044, uint32_t(7)); }); })}; invoke(t98041, NM(267), SITE(63931), t98042, uint32_t(4)); }); });
{ double i_49129 = 0.0;
for (; (i_49129 < 4.0); (i_49129 = (i_49129 + 1.0))) {
(void)({ const Value t98046 = p_49127; ({ const Value t98047[] = {Value(0.0), Value((i_49129 * 0.4)), Value((96.0 - (i_49129 * 2.7))), Value(1.0), glue({TX(485), Value((0.04 + (i_49129 * 0.02))), TX(22)})}; invoke(t98046, NM(48), SITE(63932), t98047, uint32_t(5)); }); });
} }
(void)({ const Value t98048 = p_49127; ({ const Value t98049[] = {Value(0.0), Value(1.0), Value(87.5), TX(5276)}; invoke(t98048, NM(267), SITE(63933), t98049, uint32_t(4)); }); });
(void)({ const Value t98050 = p_49127; ({ const Value t98051[] = {Value(0.0), Value(1.0), Value(85.5), TX(5930), TX(5931)}; invoke(t98050, NM(841), SITE(63934), t98051, uint32_t(5)); }); });
(void)({ const Value t98052 = p_49127; ({ const Value t98053[] = {S37_49128, get(S37_49128, NM(24), SITE(63935)), get(S37_49128, NM(256), SITE(63936)), Value(81.5), Value(8.0), TX(5932)}; invoke(t98052, NM(1050), SITE(63937), t98053, uint32_t(6)); }); });
(void)({ const Value t98054 = p_49127; ({ const Value t98055[] = {S37_49128, Value(84.0), made(SHAPE(1168), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5933), TX(5933), TX(5934)})})}; invoke(t98054, NM(2585), SITE(63938), t98055, uint32_t(3)); }); });
(void)({ const Value t98056 = p_49127; ({ const Value t98057[] = {S37_49128, Value(61.0), Value(12.5), TX(5933), made(SHAPE(1166), {({ Obj* t98058 = object(2); copyInto(t98058, G.WIDE_160); t98058->put(NM(160), Value(0.17)); Value{t98058}; }), TX(5935)})}; invoke(t98056, NM(2586), SITE(63939), t98057, uint32_t(5)); }); });
(void)({ const Value t98059 = p_49127; ({ const Value t98060[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5933), ({ const Value t98061[] = {Value(188.0)}; call(G.clk_129, undefined, t98061, uint32_t(1)); }), ({ const Value t98062[] = {Value(442.0)}; call(G.clk_129, undefined, t98062, uint32_t(1)); })}; invoke(t98059, NM(48), SITE(63940), t98060, uint32_t(7)); }); });
(void)({ const Value t98063 = p_49127; ({ const Value t98064[] = {TX(5281), Value(26.0), Value((-13.0)), Value(8.0), TX(5933), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98063, NM(118), SITE(63941), t98064, uint32_t(6)); }); });
(void)({ const Value t98065 = p_49127; ({ const Value t98066[] = {add(TX(5283), get(S37_49128, NM(2587), SITE(63942))), Value(26.0), Value((-3.0)), Value(7.0), TX(5933), made(SHAPE(1209), {TX(5727), Value(700.0), Value(26.0)})}; invoke(t98065, NM(118), SITE(63943), t98066, uint32_t(6)); }); });
if (!truthy(get(p_49127, NM(2183), SITE(63944)))) {
(void)({ const Value t98067 = p_49127; ({ const Value t98068[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5936), TX(5933), Value(1.6)}; invoke(t98067, NM(312), SITE(63945), t98068, uint32_t(5)); }); });
}
(void)({ const Value t98069 = p_49127; ({ const Value t98070[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5933), TX(5937)}; invoke(t98069, NM(304), SITE(63946), t98070, uint32_t(7)); }); });
return undefined;
}
// max 5651
Value w7020(const Call& c) { (void)c;     Value r_49390 = c[0]; 
return Value((less(r_49390, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// live 6324
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49715 = c[0]; Value S37_49716 = c[1]; Value D10_49717 = c[2]; Value v_49718 = c[3]; 
Value x_49719 = get(p_49715, NM(7), SITE(65208));
if (truthy(get(v_49718, NM(81), SITE(65209)))) {
{
(void)({ const double t100065 = Jmod(num(({ Value t100064 = ({ const Value t100061 = get(D10_49717, NM(553), SITE(65210)); truthy(t100061) ? t100061 : Value(0.0); }); add(t100064, Value(({ Value t100063 = ({ const Value t100062[] = {Value((num(get(v_49718, NM(1909), SITE(65211))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_128, undefined, t100062, uint32_t(3)); }); (num(t100063) * num(get(v_49718, NM(2483), SITE(65212)))); }))); })), 1.0); set(D10_49717, NM(553), Value(t100065), SITE(65213)); t100065; });
{ double i_49721 = 0.0;
for (; (i_49721 < 4.0); (i_49721 = (i_49721 + 1.0))) {
{
double f3_49722 = Jpow((num(({ double t100067 = i_49721; add(Value(t100067), get(D10_49717, NM(553), SITE(65214))); })) / 4.0), 2.0); double y_49723 = ((-32.0) + (122.0 * f3_49722)); double h4_49724 = (2.0 + (15.0 * f3_49722));
(void)({ const Value t100068 = p_49715; ({ const Value t100069[] = {Value(((-0.6) - (2.0 * f3_49722))), Value(y_49723), Value((1.2 + (4.0 * f3_49722))), Value(Jmin(h4_49724, (89.0 - y_49723))), TX(6317)}; invoke(t100068, NM(250), SITE(65215), t100069, uint32_t(5)); }); });
}
} }
(void)({ const Value t100070 = p_49715; ({ const Value t100071[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6309), TX(6313), Value(1.8)}; invoke(t100070, NM(312), SITE(65216), t100071, uint32_t(5)); }); });
(void)({ const Value t100072 = p_49715; ({ const Value t100073[] = {TX(6313), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t100072, NM(49), SITE(65217), t100073, uint32_t(6)); }); });
for (Walk t100074(listed({Value((-1.0)), Value(1.0)})); t100074.next();) { Value m3_49725 = t100074.now();
{
(void)({ const Value t100075 = p_49715; ({ const Value t100076[] = {Value(((num(m3_49725) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_49718, NM(160), SITE(65218)), NM(670), SITE(65219)), Value(0.05), 1) ? TX(6318) : TX(6313))}; invoke(t100075, NM(250), SITE(65220), t100076, uint32_t(5)); }); });
(void)({ const Value t100077 = p_49715; ({ const Value t100078[] = {Value(((num(m3_49725) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6313)}; invoke(t100077, NM(250), SITE(65221), t100078, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t100079[] = {Value(26.0), Value(function(w7089, "", 2, {v_49718, S37_49716, p_49715, self}, 2))}; call(G.rowOf_167, undefined, t100079, uint32_t(2)); });
Value b_49720 = (truthy(get(v_49718, NM(88), SITE(65224))) ? Value(1.0) : (truthy(get(v_49718, NM(81), SITE(65223))) ? ({ const Value t100080[] = {({ const Value t100081[] = {get(v_49718, NM(160), SITE(65222)), D10_49717}; call(G.press_150, undefined, t100081, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100080, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t100082[] = {Value(14.0), Value(function(w7090, "", 2, {b_49720, p_49715, self}, 2))}; call(G.rowOf_167, undefined, t100082, uint32_t(2)); });
(void)({ const Value t100083 = p_49715; ({ const Value t100084[] = {get(v_49718, NM(2612), SITE(65225)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6319), TX(6320), made(SHAPE(1170), {Value(4.0), Value(60.0)})}; invoke(t100083, NM(2591), SITE(65226), t100084, uint32_t(7)); }); });
(void)({ const Value t100085 = p_49715; ({ const Value t100086[] = {get(v_49718, NM(1048), SITE(65227)), Value(30.0), Value((-69.0)), Value(27.0), TX(6319), TX(6320), made(SHAPE(1170), {Value(3.0), Value(58.0)})}; invoke(t100085, NM(2591), SITE(65228), t100086, uint32_t(7)); }); });
(void)({ const Value t100087 = p_49715; ({ const Value t100088[] = {get(v_49718, NM(2592), SITE(65229)), Value(75.0), Value((-60.0)), Value(8.4), TX(6314), made(SHAPE(1169), {Value(26.0)})}; invoke(t100087, NM(39), SITE(65230), t100088, uint32_t(6)); }); });
(void)({ const Value t100089 = p_49715; ({ const Value t100090[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6321), TX(6310), Value(1.2)}; invoke(t100089, NM(84), SITE(65231), t100090, uint32_t(8)); }); });
(void)({ const Value t100091 = p_49715; ({ const Value t100092[] = {get(v_49718, NM(38), SITE(65232)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t100093 = v_49718; ({ const Value t100094[] = {TX(6319), TX(6322)}; invoke(t100093, NM(274), SITE(65233), t100094, uint32_t(2)); }); }), TX(6316), made(SHAPE(1169), {Value(28.0)})}; invoke(t100091, NM(2591), SITE(65234), t100092, uint32_t(7)); }); });
return undefined;
}
// wear 7159
Value w7169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50136 = c[0]; Value a2_50137 = restArgs(c, 1); 
(void)({ const Value t101231 = x_50136; invoke(t101231, NM(35), SITE(66271), nullptr, uint32_t(0)); });
(void)({ const Value t101232 = TX(1968); set(x_50136, NM(37), t101232, SITE(66272)); t101232; });
(void)({ const double t101233 = (4.0 * num(get(get(self, NM(78), SITE(66273)), NM(253), SITE(66274)))); set(x_50136, NM(25), Value(t101233), SITE(66275)); t101233; });
(void)({ Arr* t101234 = array(2); t101234->push(x_50136); spread(t101234, a2_50137); const Value t101234r = call(G.wear_104, undefined, t101234->a, uint32_t(t101234->n)); keep(t101234); t101234r; });
(void)({ const Value t101235 = x_50136; invoke(t101235, NM(40), SITE(66276), nullptr, uint32_t(0)); });
return undefined;
}
// function 7333
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50244 = c.fn->held_()[0]; const Value q2_50245 = c.fn->held_()[1]; const Value f3_50243 = c.fn->held_()[2];  Value i_50246 = c[0]; 
return ({ const Value t101454[] = {element(p_50244, i_50246), element(q2_50245, i_50246), f3_50243}; call(G.mix2_181, undefined, t101454, uint32_t(3)); });
}
// TEMPS 7399
Value w7207(const Call& c) { (void)c;     Value p_50299 = c[0]; Value v_50300 = c[1]; Value x_50301 = c[2]; Value y_50302 = c[3]; Value w_50303 = c[4]; Value col_50304 = c[5]; Value dim15_50305 = c[6]; Value t101512 = c[7]; if (t101512.undef()) t101512 = Value(2.5); Value gap3_50306 = t101512; 
(void)({ const Value t101513 = listed({listed({TX(5724), Value(((num(get(v_50300, NM(1511), SITE(66545))) - 40.0) / 90.0)), Value(less(get(v_50300, NM(1511), SITE(66546)), Value(116.0), 1))}), listed({TX(5725), Value(((num(get(v_50300, NM(2394), SITE(66547))) - 40.0) / 110.0)), Value(less(get(v_50300, NM(2394), SITE(66548)), Value(135.0), 1))}), listed({TX(256), get(v_50300, NM(473), SITE(66549)), Value(less(get(v_50300, NM(473), SITE(66550)), Value(0.1), 0))})}); ({ const Value t101514[] = {Value(function(w7208, "", 2, {p_50299, x_50301, y_50302, gap3_50306, dim15_50305, w_50303, col_50304}, 2))}; invoke(t101513, NM(21), SITE(66551), t101514, uint32_t(1)); }); });
return undefined;
}
// function 7843
Value w7244(const Call& c) { (void)c;     Value c2_50458 = c[0]; 
return Value(!truthy(get(c2_50458, NM(723), SITE(66794))));
}
// mark 7957
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50550 = c[0]; Value glow4_50551 = c[1]; 
return ({ Value t101990 = ({ Value t101989 = get(G.U_21, NM(153), SITE(66999)); add(t101989, (truthy(get(self, NM(231), SITE(67000))) ? Value(num(({ const Value t101988[] = {t_50550}; call(G.lit_230, undefined, t101988, uint32_t(1)); }))) : TX(2))); }); add(t101990, Value(Jround((num(glow4_50551) * 8.0)))); });
}
// line 8623
Value w7351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(68012)))) {
return undefined;
}
Value G17_50917 = get(self, NM(1346), SITE(68013)); Value n3_50918 = lengthOf(G17_50917, SITE(68014));
if (less(n3_50918, Value(3.0), 1)) {
{
Value s2_50920 = ({ const Value t103057 = G17_50917; ({ const Value t103058[] = {Value(function(w7352, "", 2, {}, 2)), Value(0.0)}; invoke(t103057, NM(475), SITE(68015), t103058, uint32_t(2)); }); });
Value at15_50921 = undefined; Value chip4_50922 = Value(object());
{ try {
(void)(at15_50921 = ({ const Value t103060 = self; invoke(t103060, NM(554), SITE(68016), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t103059) { (void)t103059; 
} }
{ try {
const Value t103063 = ({ const Value t103062 = self; invoke(t103062, NM(2656), SITE(68017), nullptr, uint32_t(0)); }); needObject(t103063); Value F7_50925 = get(t103063, NM(317), SITE(68018)); Value A3_50926 = get(t103063, NM(1428), SITE(68019)); Value ride6_50927 = get(t103063, NM(1514), SITE(68020)); Value pace5_50928 = get(t103063, NM(517), SITE(68021));
double tex2_50929 = 0.0;
if (truthy(F7_50925)) {
for (Walk t103064(({ const Value t103065 = get(F7_50925, NM(1361), SITE(68022)); invoke(t103065, NM(1336), SITE(68023), nullptr, uint32_t(0)); })); t103064.next();) { Value q2_50930 = t103064.now();
(void)(tex2_50929 = ({ double t103068 = tex2_50929; (t103068 + ({ double t103067 = (({ Value t103066 = get(q2_50930, NM(927), SITE(68024)); (num(t103066) * num(get(q2_50930, NM(227), SITE(68025)))); }) * 4.0); (t103067 * (truthy(get(q2_50930, NM(2694), SITE(68026))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip4_50922 = made(SHAPE(1268), {({ const Value t103069[] = {({ const Value t103070 = pace5_50928; !t103070.none() ? t103070 : Value(0.0); })}; call(G.r1_236, undefined, t103069, uint32_t(1)); }), (truthy(({ Value t103073; t103073 = ({ const Value t103074 = F7_50925; if (t103074.none()) goto L103072; get(t103074, NM(2269), SITE(68037)); }); L103072: t103073; })) ? listed({get(get(F7_50925, NM(795), SITE(68027)), NM(29), SITE(68028)), get(get(F7_50925, NM(795), SITE(68029)), NM(42), SITE(68030)), get(get(F7_50925, NM(2685), SITE(68031)), NM(2516), SITE(68032)), get(get(F7_50925, NM(2685), SITE(68033)), NM(194), SITE(68034)), get(get(F7_50925, NM(1361), SITE(68035)), NM(204), SITE(68036)), ({ const Value t103071[] = {Value((tex2_50929 / 1000000.0))}; call(G.r1_236, undefined, t103071, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_50926) ? listed({get(get(A3_50926, NM(795), SITE(68038)), NM(29), SITE(68039)), get(get(A3_50926, NM(795), SITE(68040)), NM(42), SITE(68041)), get(get(A3_50926, NM(344), SITE(68042)), NM(2695), SITE(68043)), lengthOf(get(get(A3_50926, NM(1733), SITE(68044)), NM(730), SITE(68045)), SITE(68046)), get(get(get(A3_50926, NM(1733), SITE(68047)), NM(150), SITE(68048)), NM(204), SITE(68049)), get(get(get(A3_50926, NM(1733), SITE(68050)), NM(1434), SITE(68051)), NM(204), SITE(68052)), ({ const Value t103075[] = {Value((num(({ const Value t103076 = get(get(A3_50926, NM(344), SITE(68053)), NM(2696), SITE(68054)); truthy(t103076) ? t103076 : Value(0.0); })) / 1000000.0))}; call(G.r1_236, undefined, t103075, uint32_t(1)); }), Value((truthy(({ Value t103078; t103078 = ({ const Value t103079 = ride6_50927; if (t103079.none()) goto L103077; get(t103079, NM(2474), SITE(68055)); }); L103077: t103078; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t103061) { (void)t103061; 
} }
(void)({ const Value t103080 = self; ({ const Value t103081[] = {({ Obj* t103082 = object(15); t103082->put(NM(87), TX(4544)); t103082->put(NM(54), at15_50921); t103082->put(NM(2697), ({ const Value t103083[] = {Value(((num(n3_50918) / num(s2_50920)) * 1000.0))}; call(G.r1_236, undefined, t103083, uint32_t(1)); })); t103082->put(NM(1680), lengthOf(({ const Value t103084 = G17_50917; ({ const Value t103085[] = {Value(function(w7353, "", 1, {}, 2))}; invoke(t103084, NM(53), SITE(68056), t103085, uint32_t(1)); }); }), SITE(68057))); t103082->put(NM(153), n3_50918); t103082->put(NM(209), ({ const Value t103086 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t103087[] = {Value(function(w7354, "", 3, {G17_50917}, 2))}; invoke(t103086, NM(16), SITE(68058), t103087, uint32_t(1)); }); })); t103082->put(NM(256), Value(Jround(num(({ const Value t103088 = global(NM(14), SITE(68059)); ({ Arr* t103089 = array(1); spread(t103089, G17_50917); const Value t103089r = invoke(t103088, NM(256), SITE(68060), t103089->a, uint32_t(t103089->n)); keep(t103089); t103089r; }); }))))); t103082->put(NM(133), listed({({ const Value t103090[] = {get(self, NM(133), SITE(68061)), Value(0.5)}; call(G.mid_237, undefined, t103090, uint32_t(2)); }), ({ const Value t103091[] = {get(self, NM(133), SITE(68062)), Value(0.95)}; call(G.mid_237, undefined, t103091, uint32_t(2)); }), ({ const Value t103092[] = {get(self, NM(133), SITE(68063)), Value(1.0)}; call(G.mid_237, undefined, t103092, uint32_t(2)); })})); t103082->put(NM(719), ({ const Value t103093 = global(NM(51), SITE(68064)); ({ const Value t103094[] = {({ const Value t103097 = ({ const Value t103095 = global(NM(51), SITE(68065)); ({ const Value t103096[] = {get(self, NM(719), SITE(68066))}; invoke(t103095, NM(52), SITE(68067), t103096, uint32_t(1)); }); }); ({ const Value t103098[] = {Value(function(w7356, "", 1, {self}, 2))}; invoke(t103097, NM(16), SITE(68068), t103098, uint32_t(1)); }); })}; invoke(t103093, NM(646), SITE(68069), t103094, uint32_t(1)); }); })); t103082->put(NM(2647), (truthy(lengthOf(get(self, NM(2647), SITE(68072)), SITE(68073))) ? listed({({ const Value t103099[] = {get(self, NM(2647), SITE(68070)), Value(0.5)}; call(G.mid_237, undefined, t103099, uint32_t(2)); }), ({ const Value t103100[] = {get(self, NM(2647), SITE(68071)), Value(1.0)}; call(G.mid_237, undefined, t103100, uint32_t(2)); })}) : Value(0.0))); t103082->put(NM(1425), get(self, NM(1425), SITE(68074))); t103082->put(NM(668), ({ const Value t103101[] = {Value((num(get(self, NM(668), SITE(68075))) / 1000000.0))}; call(G.r1_236, undefined, t103101, uint32_t(1)); })); t103082->put(NM(2648), get(self, NM(2648), SITE(68076))); t103082->put(NM(1092), get(self, NM(1092), SITE(68077))); copyInto(t103082, chip4_50922); Value{t103082}; })}; invoke(t103080, NM(2), SITE(68078), t103081, uint32_t(1)); }); });
}
}
Value held6_50919 = get(self, NM(82), SITE(68079));
(void)({ const Value t103102 = self; invoke(t103102, NM(205), SITE(68080), nullptr, uint32_t(0)); });
(void)({ const Value t103103 = held6_50919; set(self, NM(82), t103103, SITE(68081)); t103103; });
return undefined;
}
// fields 9379
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51311 = c[0]; 
Value q2_51312 = ({ const Value t103935[] = {Value(std::fabs(num(get(K_51311, NM(194), SITE(68725))))), Value(9.0), Value(40.0)}; call(G.ease_259, undefined, t103935, uint32_t(3)); });
if ((!truthy(get(self, NM(1498), SITE(68726))) || less(q2_51312, Value(0.02), 0))) {
return undefined;
}
const Value t103936 = K_51311; needObject(t103936); Value c2_51313 = get(t103936, NM(167), SITE(68727)); Value f3_51314 = get(t103936, NM(208), SITE(68728)); Value dz_51315 = get(t103936, NM(319), SITE(68729)); Value PX_51316 = get(t103936, NM(328), SITE(68730)); Value PY_51317 = get(t103936, NM(329), SITE(68731)); Value world_51318 = get(t103936, NM(157), SITE(68732)); Value s2_51319 = get(t103936, NM(78), SITE(68733)); Value L3_51320 = get(t103936, NM(198), SITE(68734)); Value css12_51321 = get(t103936, NM(268), SITE(68735)); Value mixc17_51322 = get(t103936, NM(269), SITE(68736)); Value right_51323 = get(t103936, NM(332), SITE(68737)); Value box10_51324 = get(t103936, NM(84), SITE(68738)); Value here3_51325 = get(t103936, NM(158), SITE(68739)); Value R5_51326 = ({ Value t103937 = get(K_51311, NM(405), SITE(68740)); element(t103937, get(here3_51325, NM(409), SITE(68741))); });
if (truthy(({ const Value t103939 = get(R5_51326, NM(138), SITE(68742)); truthy(t103939) ? t103939 : ({ const Value t103938 = get(K_51311, NM(1511), SITE(68743)); !truthy(t103938) ? t103938 : Value(less(get(L3_51320, NM(298), SITE(68744)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_51327 = ({ const Value t103940 = K_51311; ({ const Value t103941[] = {({ const Value t103942 = L3_51320; ({ const Value t103943[] = {({ const Value t103944 = K_51311; ({ const Value t103945[] = {({ const Value t103948 = ({ const Value t103946 = K_51311; ({ const Value t103947[] = {get(R5_51326, NM(1450), SITE(68745))}; invoke(t103946, NM(581), SITE(68746), t103947, uint32_t(1)); }); }); truthy(t103948) ? t103948 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103944, NM(381), SITE(68747), t103945, uint32_t(1)); }); })}; invoke(t103942, NM(302), SITE(68748), t103943, uint32_t(1)); }); })}; invoke(t103940, NM(315), SITE(68749), t103941, uint32_t(1)); }); }); double sm_51328 = (std::fabs(num(get(K_51311, NM(194), SITE(68750)))) * 0.034); Value z0_51329 = add(get(K_51311, NM(1512), SITE(68751)), Value(2.2)); Value cx_51330 = ({ const Value t103949[] = {s2_51319, Value(1000000000.0)}; call(PX_51316, undefined, t103949, uint32_t(2)); });
for (Walk t103950(listed({Value(0.0), Value(1.0)})); t103950.next();) { Value two8_51331 = t103950.now();
{
(void)({ const Value t103951 = c2_51313; invoke(t103951, NM(186), SITE(68752), nullptr, uint32_t(0)); });
{ Value e_51332 = two8_51331;
for (; less(e_51332, Value(8.0), 0); (void)(e_51332 = add(e_51332, Value(2.0)))) {
{
Value z_51333 = ({ Value t103954 = add(z0_51329, Value((num(e_51332) * 1.9))); add(t103954, Value((({ Value t103953 = e_51332; (num(t103953) * num(e_51332)); }) * 0.12))); }); double gap3_51334 = (5.3 + (num(e_51332) * 0.9)); double k_51335 = (num(add(z_51333, dz_51315)) / num(f3_51314)); double a2_51336 = (num(s2_51319) - ((num(cx_51330) - num(get(box10_51324, NM(7), SITE(68753)))) * k_51335)); Value b_51337 = add(s2_51319, Value(((num(right_51323) - num(cx_51330)) * k_51335)));
{ double i_51338 = (std::floor(((a2_51336 - sm_51328) / gap3_51334)) - 1.0);
for (; ({ double t103956 = (i_51338 * gap3_51334); less(Value(t103956), add(b_51337, Value(sm_51328)), 0); }); (i_51338 = (i_51338 + 1.0))) {
{
Value r_51339 = ({ const Value t103957[] = {get(world_51318, NM(144), SITE(68754)), add(Value(1580.0), e_51332), Value(i_51338)}; call(G.hash_260, undefined, t103957, uint32_t(3)); });
if (less(r_51339, Value(0.66), 1)) {
continue;
}
double X_51340 = (({ double t103958 = i_51338; (t103958 + (num(r_51339) / 0.66)); }) * gap3_51334); double l_51341 = (0.3 + (sm_51328 * (0.5 + (0.8 * num(({ const Value t103959[] = {get(world_51318, NM(144), SITE(68755)), add(Value(1590.0), e_51332), Value(i_51338)}; call(G.hash_260, undefined, t103959, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_51338, 5.0)) && !truthy(({ const Value t103960 = self; ({ const Value t103961[] = {K_51311, Value(X_51340)}; invoke(t103960, NM(404), SITE(68756), t103961, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t103962 = c2_51313; ({ const Value t103963[] = {({ const Value t103964[] = {Value((X_51340 - l_51341)), z_51333}; call(PX_51316, undefined, t103964, uint32_t(2)); }), ({ const Value t103965[] = {({ const Value t103966 = world_51318; ({ const Value t103967[] = {Value((X_51340 - l_51341))}; invoke(t103966, NM(42), SITE(68757), t103967, uint32_t(1)); }); }), z_51333}; call(PY_51317, undefined, t103965, uint32_t(2)); })}; invoke(t103962, NM(193), SITE(68758), t103963, uint32_t(2)); }); });
(void)({ const Value t103968 = c2_51313; ({ const Value t103969[] = {({ const Value t103970[] = {Value((X_51340 + l_51341)), z_51333}; call(PX_51316, undefined, t103970, uint32_t(2)); }), ({ const Value t103971[] = {({ const Value t103972 = world_51318; ({ const Value t103973[] = {Value((X_51340 + l_51341))}; invoke(t103972, NM(42), SITE(68759), t103973, uint32_t(1)); }); }), z_51333}; call(PY_51317, undefined, t103971, uint32_t(2)); })}; invoke(t103968, NM(192), SITE(68760), t103969, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103978 = ({ const Value t103974[] = {(truthy(two8_51331) ? ({ const Value t103975[] = {leaf4_51327, G.WHITE_295, Value((0.16 * num(get(L3_51320, NM(298), SITE(68761)))))}; call(mixc17_51322, undefined, t103975, uint32_t(3)); }) : ({ const Value t103976[] = {leaf4_51327, G.BLACK_294, Value(0.45)}; call(mixc17_51322, undefined, t103976, uint32_t(3)); })), Value(({ double t103977 = ((truthy(two8_51331) ? 0.34 : 0.5) * num(q2_51312)); (t103977 * (0.35 + (0.65 * num(get(L3_51320, NM(298), SITE(68762)))))); }))}; call(css12_51321, undefined, t103974, uint32_t(2)); }); set(c2_51313, NM(185), t103978, SITE(68763)); t103978; });
(void)({ const double t103979 = 1.2; set(c2_51313, NM(189), Value(t103979), SITE(68764)); t103979; });
(void)({ const Value t103980 = c2_51313; invoke(t103980, NM(190), SITE(68765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// round 9615
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value d_51526 = c[0]; Value on13_51527 = c[1]; 
return ({ const Value t104260[] = {Value(32.0), glue({G.RINGS_332, TX(6570), Value((less(on13_51527, Value(1.0), 1) ? 7.0 : 7.6)), TX(6571), (equal(on13_51527, Value(1.0)) ? G.FULL__331 : (truthy(on13_51527) ? TX(6572) : TX(2))), TX(6573), d_51526, TX(6571), (equal(on13_51527, Value(1.0)) ? TX(6574) : TX(2)), TX(6575)})}; call(G.pic_327, undefined, t104260, uint32_t(2)); });
}
// roundRect 11777
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51897 = restArgs(c, 0); 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104769 = get(G.P3_491, NM(1546), SITE(69316)); ({ const Value t104770[] = {self, l_51897}; invoke(t104769, NM(244), SITE(69317), t104770, uint32_t(2)); }); });
return undefined;
}
// roughOf 12144
Value w7610(const Call& c) { (void)c;     Value K_52053 = c[0]; 
return ({ const Value t105052 = K_52053; Value t105051 = get(t105052, NM(2729), SITE(69590)); if (t105051.none()) { t105051 = ({ Value t105053 = get(K_52053, NM(158), SITE(69592)); f185(t105053, get(get(K_52053, NM(159), SITE(69593)), NM(160), SITE(69594))); }); set(t105052, NM(2729), t105051, SITE(69591)); } t105051; });
}
// cab 13596
Value w7729(const Call& c) { (void)c;     Value K_52737 = c[0]; Value X_52738 = c[1]; Value z_52739 = c[2]; Value t106777 = c[3]; if (t106777.undef()) t106777 = TX(2150); Value k_52740 = t106777; Value t106778 = c[4]; if (t106778.undef()) t106778 = TX(6601); Value paint4_52741 = t106778; 
return ({ const Value t106779 = K_52737; ({ const Value t106780[] = {made(SHAPE(462), {k_52740, X_52738, Value(1.0), Value(0.0), Value(4.6), paint4_52741, Value(0.0), Value(1.0), Value(true)}), z_52739, Value(function(w7730, "", 1, {K_52737, z_52739}, 2))}; invoke(t106779, NM(1515), SITE(70678), t106780, uint32_t(3)); }); });
}
// H6 14948
Value f7889(Value X_53495, Value i_53478, Value K_53477, Value z_53485, Value deck4_53491) { Globals& G = *now_; 
double q2_53496 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_53495) - num(get(i_53478, NM(78), SITE(72047))))) - 75.0)) / 150.0)));
return ({ const Value t108874[] = {add(({ const Value t108875 = get(K_53477, NM(79), SITE(72048)); ({ const Value t108876[] = {X_53495, z_53485}; invoke(t108875, NM(54), SITE(72049), t108876, uint32_t(2)); }); }), Value(1.0)), deck4_53491, Value(((q2_53496 * q2_53496) * (3.0 - (2.0 * q2_53496))))}; call(G.mix3_257, undefined, t108874, uint32_t(3)); });
}
// heap 16670
Value w7997(const Call& c) { (void)c;     Value K_54259 = c[0]; Value i_54260 = c[1]; Value T5_54261 = c[2]; 
Value P16_54262 = f140(K_54259, T5_54261, made(SHAPE(1326), {Value(1.0), Value(0.0)})); double h4_54263 = (62.0 + (26.0 * num(({ const Value t111143 = T5_54261; ({ const Value t111144[] = {Value(1.0)}; invoke(t111143, NM(165), SITE(73696), t111144, uint32_t(1)); }); })))); double W9_54264 = (270.0 + (90.0 * num(({ const Value t111145 = T5_54261; ({ const Value t111146[] = {Value(2.0)}; invoke(t111145, NM(165), SITE(73697), t111146, uint32_t(1)); }); })))); Value l_54265 = listed({listed({Value((-W9_54264)), Value((-14.0))}), listed({Value(((-W9_54264) * 0.72)), Value((h4_54263 * 0.28))}), listed({Value(((-W9_54264) * 0.55)), Value((h4_54263 * 0.3))}), listed({Value(((-W9_54264) * 0.3)), Value((h4_54263 * 0.82))}), listed({Value(((-W9_54264) * 0.2)), Value((h4_54263 * 0.97))}), listed({Value((-20.0)), Value(h4_54263)}), listed({Value((W9_54264 * 0.16)), Value(h4_54263)}), listed({Value((W9_54264 * 0.34)), Value((h4_54263 * 0.7))}), listed({Value((W9_54264 * 0.5)), Value((h4_54263 * 0.66))}), listed({Value((W9_54264 * 0.76)), Value((h4_54263 * 0.2))}), listed({Value(W9_54264), Value((-14.0))})});
(void)({ const Value t111147 = P16_54262; ({ const Value t111148[] = {l_54265, ({ const Value t111149 = K_54259; ({ const Value t111150[] = {({ const Value t111151 = K_54259; ({ const Value t111152[] = {({ const Value t111153 = K_54259; ({ const Value t111154[] = {get(i_54260, NM(146), SITE(73698)), ({ const Value t111155 = K_54259; ({ const Value t111156[] = {({ const Value t111157 = get(K_54259, NM(198), SITE(73699)); ({ const Value t111158[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t111157, NM(302), SITE(73700), t111158, uint32_t(1)); }); })}; invoke(t111155, NM(315), SITE(73701), t111156, uint32_t(1)); }); })}; invoke(t111153, NM(318), SITE(73702), t111154, uint32_t(2)); }); }), get(get(K_54259, NM(198), SITE(73703)), NM(79), SITE(73704)), Value((0.5 * (1.0 - num(get(get(K_54259, NM(198), SITE(73705)), NM(298), SITE(73706))))))}; invoke(t111151, NM(269), SITE(73707), t111152, uint32_t(3)); }); })}; invoke(t111149, NM(268), SITE(73708), t111150, uint32_t(1)); }); })}; invoke(t111147, NM(280), SITE(73709), t111148, uint32_t(2)); }); });
(void)({ const Value t111159 = P16_54262; ({ const Value t111160[] = {listed({listed({Value((W9_54264 * 0.16)), Value(h4_54263)}), listed({Value((W9_54264 * 0.34)), Value((h4_54263 * 0.7))}), listed({Value((W9_54264 * 0.5)), Value((h4_54263 * 0.66))}), listed({Value((W9_54264 * 0.76)), Value((h4_54263 * 0.2))}), listed({Value(W9_54264), Value((-14.0))}), listed({Value((W9_54264 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t111159, NM(285), SITE(73710), t111160, uint32_t(2)); }); });
(void)({ const Value t111161 = P16_54262; ({ const Value t111162[] = {listed({listed({listed({Value(((-W9_54264) * 0.72)), Value((h4_54263 * 0.2))}), listed({Value(((-W9_54264) * 0.1)), Value((h4_54263 * 0.5))}), listed({Value((W9_54264 * 0.3)), Value((h4_54263 * 0.5))})}), listed({listed({Value((W9_54264 * 0.5)), Value((h4_54263 * 0.4))}), listed({Value(((-W9_54264) * 0.05)), Value((h4_54263 * 0.72))}), listed({Value(((-W9_54264) * 0.2)), Value((h4_54263 * 0.95))})})}), ({ const Value t111163 = K_54259; ({ const Value t111164[] = {({ const Value t111165 = K_54259; ({ const Value t111166[] = {get(i_54260, NM(146), SITE(73711)), ({ const Value t111167 = get(K_54259, NM(198), SITE(73712)); ({ const Value t111168[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t111167, NM(302), SITE(73713), t111168, uint32_t(1)); }); })}; invoke(t111165, NM(318), SITE(73714), t111166, uint32_t(2)); }); }), Value(0.8)}; invoke(t111163, NM(268), SITE(73715), t111164, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_54261, NM(270), SITE(73716))))))}; invoke(t111161, NM(281), SITE(73717), t111162, uint32_t(3)); }); });
double k_54266 = double(i32((num(({ const Value t111169 = T5_54261; ({ const Value t111170[] = {Value(3.0)}; invoke(t111169, NM(165), SITE(73718), t111170, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_54267 = (-6.0);
if ((k_54266 == 0.0)) {
{
(void)({ const Value t111171 = P16_54262; ({ const Value t111172[] = {listed({listed({Value((a2_54267 - 28.0)), Value(h4_54263)}), listed({Value(a2_54267), Value((h4_54263 + 50.0))})}), listed({listed({Value((a2_54267 + 28.0)), Value(h4_54263)}), listed({Value(a2_54267), Value((h4_54263 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t111171, NM(291), SITE(73719), t111172, uint32_t(5)); }); });
(void)({ const Value t111173 = P16_54262; ({ const Value t111174[] = {listed({listed({listed({Value((a2_54267 - 28.0)), Value(h4_54263)}), listed({Value(a2_54267), Value((h4_54263 + 50.0))}), listed({Value((a2_54267 + 28.0)), Value(h4_54263)}), listed({Value((a2_54267 - 28.0)), Value(h4_54263)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_54261, NM(270), SITE(73720))))))}; invoke(t111173, NM(281), SITE(73721), t111174, uint32_t(3)); }); });
}
} else {
if ((k_54266 == 1.0)) {
{
(void)({ const Value t111175 = P16_54262; ({ const Value t111176[] = {listed({listed({Value((a2_54267 - 8.0)), Value((h4_54263 - 2.0))}), listed({Value((a2_54267 - 8.6)), Value((h4_54263 + 15.0))}), listed({Value((a2_54267 + 8.0)), Value((h4_54263 + 14.0))}), listed({Value((a2_54267 + 8.4)), Value((h4_54263 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t111175, NM(280), SITE(73722), t111176, uint32_t(2)); }); });
}
} else {
{
Value q2_54268 = Value(array());
{ double e_54269 = 0.0;
for (; (e_54269 <= 26.0); (e_54269 = (e_54269 + 1.0))) {
{
double u_54270 = (e_54269 / 26.0);
(void)({ const Value t111178 = q2_54268; ({ const Value t111179[] = {listed({Value(((a2_54267 - 21.0) + (42.0 * u_54270))), Value(((h4_54263 + 3.0) + ((15.0 * std::fabs(std::sin((u_54270 * 7.2)))) * (0.4 + (0.6 * u_54270)))))})}; invoke(t111178, NM(2), SITE(73723), t111179, uint32_t(1)); }); });
}
} }
(void)({ const Value t111180 = P16_54262; ({ const Value t111181[] = {listed({q2_54268, ({ const Value t111182 = q2_54268; ({ const Value t111183[] = {Value(function(w7998, "", 1, {}, 2))}; invoke(t111182, NM(16), SITE(73724), t111183, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54261, NM(270), SITE(73725))))))}; invoke(t111180, NM(281), SITE(73726), t111181, uint32_t(3)); }); });
(void)({ const Value t111184 = P16_54262; ({ const Value t111185[] = {listed({listed({listed({Value((a2_54267 - 14.0)), Value(h4_54263)}), listed({Value((a2_54267 - 14.0)), Value((h4_54263 + 11.0))})}), listed({listed({Value((a2_54267 + 2.0)), Value(h4_54263)}), listed({Value((a2_54267 + 2.0)), Value((h4_54263 + 10.0))})}), listed({listed({Value((a2_54267 + 17.0)), Value(h4_54263)}), listed({Value((a2_54267 + 17.0)), Value((h4_54263 + 15.0))})})}), get(P16_54262, NM(274), SITE(73727)), Value(0.7)}; invoke(t111184, NM(281), SITE(73728), t111185, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_54259, NM(198), SITE(73729)), NM(383), SITE(73730)), Value((-4.0)), 1) && less(get(T5_54261, NM(270), SITE(73731)), Value(0.3), 1))) {
{ double e_54273 = 0.0;
for (; (e_54273 < 5.0); (e_54273 = (e_54273 + 1.0))) {
{
(void)({ Value t111191 = get(K_54259, NM(167), SITE(73733)); ({ const Value t111190 = ({ const Value t111187 = T5_54261; ({ const Value t111188[] = {({ Value t111189 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t111189, Jmod(e_54273, 3.0)); })}; invoke(t111187, NM(275), SITE(73732), t111188, uint32_t(1)); }); }); set(t111191, NM(27), t111190, SITE(73734)); t111190; }); });
(void)({ const Value t111192 = get(K_54259, NM(167), SITE(73735)); ({ const Value t111193[] = {({ const Value t111194 = P16_54262; ({ const Value t111195[] = {Value(({ double t111197 = ((-40.0) + (e_54273 * 13.0)); (t111197 + (5.0 * std::sin(({ double t111196 = (num(get(K_54259, NM(161), SITE(73736))) * 0.05); (t111196 + (e_54273 * 2.0)); })))); }))}; invoke(t111194, NM(122), SITE(73737), t111195, uint32_t(1)); }); }), ({ const Value t111198 = P16_54262; ({ const Value t111199[] = {Value((h4_54263 + 1.8))}; invoke(t111198, NM(276), SITE(73738), t111199, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_54261, NM(270), SITE(73739)))))), Value(Jmax(1.5, (1.8 * num(get(T5_54261, NM(270), SITE(73740))))))}; invoke(t111192, NM(46), SITE(73741), t111193, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t111200 = P16_54262; ({ const Value t111201[] = {Value(a2_54267), Value((h4_54263 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t111200, NM(294), SITE(73742), t111201, uint32_t(5)); }); });
return undefined;
}
// interchange 17533
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value K_54748 = c[0]; Value i_54749 = c[1]; Value T5_54750 = c[2]; 
Value P16_54751 = f140(K_54748, T5_54750, undefined); double D10_54752 = 8.4; double W9_54753 = 230.0;
if (truthy(get(get(K_54748, NM(159), SITE(74625)), NM(1382), SITE(74626)))) {
(void)({ const Value t112699 = P16_54751; ({ const Value t112700[] = {listed({listed({Value(((-W9_54753) - 136.0)), Value((-0.9))}), listed({Value((W9_54753 + 136.0)), Value((-0.9))}), listed({Value((W9_54753 + 136.0)), Value((-50.0))}), listed({Value(((-W9_54753) - 136.0)), Value((-50.0))})}), get(T5_54750, NM(1330), SITE(74627)), Value(false)}; invoke(t112699, NM(280), SITE(74628), t112700, uint32_t(3)); }); });
}
(void)({ const Value t112701 = P16_54751; ({ const Value t112702[] = {listed({listed({Value(((-W9_54753) - 130.0)), Value((-1.0))}), listed({Value((-W9_54753)), Value((D10_54752 - 1.6))}), listed({Value(W9_54753), Value((D10_54752 - 1.6))}), listed({Value((W9_54753 + 130.0)), Value((-1.0))})}), get(T5_54750, NM(1330), SITE(74629)), Value(false)}; invoke(t112701, NM(280), SITE(74630), t112702, uint32_t(3)); }); });
(void)({ const Value t112703 = P16_54751; ({ const Value t112704[] = {listed({listed({Value(((-W9_54753) - 130.0)), Value((-0.6))}), listed({Value((-W9_54753)), Value(D10_54752)}), listed({Value(W9_54753), Value(D10_54752)}), listed({Value((W9_54753 + 130.0)), Value((-0.6))}), listed({Value((W9_54753 + 130.0)), Value((-2.0))}), listed({Value(W9_54753), Value((D10_54752 - 1.7))}), listed({Value((-W9_54753)), Value((D10_54752 - 1.7))}), listed({Value(((-W9_54753) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t112703, NM(280), SITE(74631), t112704, uint32_t(2)); }); });
(void)({ const Value t112705 = P16_54751; ({ const Value t112706[] = {listed({listed({Value((-60.0)), Value((D10_54752 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_54752 - 1.6))})}), ({ const Value t112707 = K_54748; ({ const Value t112708[] = {({ const Value t112709 = K_54748; ({ const Value t112710[] = {({ const Value t112711 = K_54748; ({ const Value t112712[] = {get(i_54749, NM(146), SITE(74632))}; invoke(t112711, NM(318), SITE(74633), t112712, uint32_t(1)); }); }), get(get(K_54748, NM(198), SITE(74634)), NM(79), SITE(74635)), Value(0.45)}; invoke(t112709, NM(269), SITE(74636), t112710, uint32_t(3)); }); })}; invoke(t112707, NM(268), SITE(74637), t112708, uint32_t(1)); }); }), Value(false)}; invoke(t112705, NM(280), SITE(74638), t112706, uint32_t(3)); }); });
for (Walk t112713(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t112713.next();) { Value a2_54755 = t112713.now();
(void)({ const Value t112714 = P16_54751; ({ const Value t112715[] = {Value((num(a2_54755) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_54752 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112714, NM(84), SITE(74639), t112715, uint32_t(5)); }); });
}
(void)({ const Value t112716 = P16_54751; ({ const Value t112717[] = {listed({listed({listed({Value((-W9_54753)), Value((D10_54752 + 1.0))}), listed({Value(W9_54753), Value((D10_54752 + 1.0))})})}), get(P16_54751, NM(274), SITE(74640)), Value(0.8)}; invoke(t112716, NM(281), SITE(74641), t112717, uint32_t(3)); }); });

{ double e_54757 = 0.0;
for (; (e_54757 < 13.0); (e_54757 = (e_54757 + 1.0))) {
{
double d_54758 = (truthy(double(i32(e_54757) & i32(1.0))) ? 1.0 : (-1.0)); Value x_54759 = ({ const Value t112719[] = {K_54748, Value(1300.0), Value(({ double t112721 = ((Jmod(e_54757, 4.0) == 1.0) ? 23.0 : 31.0); (t112721 + (2.0 * num(({ const Value t112720[] = {get(i_54749, NM(144), SITE(74642)), Value(e_54757)}; call(G.hash_260, undefined, t112720, uint32_t(2)); })))); })), ({ const Value t112722[] = {get(i_54749, NM(144), SITE(74643)), Value((e_54757 + 9.0))}; call(G.hash_260, undefined, t112722, uint32_t(2)); }), Value(d_54758)}; call(G.run_485, undefined, t112719, uint32_t(5)); });
if ((std::fabs(num(x_54759)) > (W9_54753 + 120.0))) {
continue;
}
bool lorry_54760 = (Jmod(e_54757, 4.0) == 1.0); double b_54761 = f8049(x_54759, D10_54752, W9_54753);
if (lorry_54760) {
{
(void)({ const Value t112723 = P16_54751; ({ const Value t112724[] = {Value((num(x_54759) - 6.0)), Value((b_54761 + 1.0)), Value(12.0), Value(2.9), ({ Value t112725 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112725, Jmod(double(i32(e_54757) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t112723, NM(84), SITE(74644), t112724, uint32_t(5)); }); });
(void)({ const Value t112726 = P16_54751; ({ const Value t112727[] = {((d_54758 > 0.0) ? add(x_54759, Value(6.4)) : Value((num(x_54759) - 8.6))), Value((b_54761 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t112726, NM(84), SITE(74645), t112727, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t112728 = P16_54751; ({ const Value t112729[] = {listed({listed({Value((num(x_54759) - 2.2)), Value((b_54761 + 0.3))}), listed({Value((num(x_54759) - 2.1)), Value((b_54761 + 0.9))}), listed({Value((num(x_54759) - 1.2)), Value((b_54761 + 1.45))}), listed({add(x_54759, Value(0.8)), Value((b_54761 + 1.45))}), listed({add(x_54759, Value(1.6)), Value((b_54761 + 0.95))}), listed({add(x_54759, Value(2.2)), Value((b_54761 + 0.8))}), listed({add(x_54759, Value(2.2)), Value((b_54761 + 0.3))})}), ({ Value t112730 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t112730, Jmod(e_54757, 4.0)); }), Value(less(get(T5_54750, NM(270), SITE(74646)), Value(1.4), 1))}; invoke(t112728, NM(280), SITE(74647), t112729, uint32_t(3)); }); });
}
}
(void)({ const Value t112731 = P16_54751; ({ const Value t112732[] = {add(x_54759, Value((d_54758 * (lorry_54760 ? 8.4 : 2.2)))), Value((b_54761 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t112731, NM(292), SITE(74648), t112732, uint32_t(6)); }); });
(void)({ const Value t112733 = P16_54751; ({ const Value t112734[] = {Value((num(x_54759) - (d_54758 * (lorry_54760 ? 6.0 : 2.2)))), Value((b_54761 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t112733, NM(292), SITE(74649), t112734, uint32_t(6)); }); });
}
} }
(void)({ const Value t112735 = P16_54751; ({ const Value t112736[] = {Value((-128.0)), Value(D10_54752), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t112735, NM(84), SITE(74650), t112736, uint32_t(5)); }); });
(void)({ const Value t112737 = P16_54751; ({ const Value t112738[] = {Value((-128.0)), Value((D10_54752 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t112737, NM(84), SITE(74651), t112738, uint32_t(5)); }); });
if (less(get(T5_54750, NM(270), SITE(74652)), Value(1.0), 1)) {
(void)({ const Value t112739 = P16_54751; ({ const Value t112740[] = {listed({listed({listed({Value((-126.0)), Value((D10_54752 + 6.6))}), listed({Value((-119.0)), Value((D10_54752 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_54752 + 5.4))}), listed({Value((-121.0)), Value((D10_54752 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t112739, NM(281), SITE(74653), t112740, uint32_t(3)); }); });
}
return undefined;
}
// function 17700
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_54842 = c[0]; Value i_54843 = c[1]; Value T5_54844 = c[2]; 
double g_54845 = (num(({ const Value t113040 = K_54842; ({ const Value t113041[] = {Value(0.55), get(T5_54844, NM(270), SITE(74843))}; invoke(t113040, NM(34), SITE(74844), t113041, uint32_t(2)); }); })) * 1.15); Value B13_54846 = f140(K_54842, T5_54844, made(SHAPE(850), {Value(g_54845)})); double up6_54847 = 30.0; double k_54848 = double(i32((num(({ const Value t113042 = T5_54844; ({ const Value t113043[] = {Value(1.0)}; invoke(t113042, NM(165), SITE(74845), t113043, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54849 = (less(({ const Value t113044 = T5_54844; ({ const Value t113045[] = {Value(2.0)}; invoke(t113044, NM(165), SITE(74846), t113045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_54850 = f140(K_54842, T5_54844, made(SHAPE(1332), {Value(g_54845), Value(up6_54847), Value(dir_54849)})); Value wall5_54851 = ({ Value t113048 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t113048, double(i32((num(({ const Value t113046 = T5_54844; ({ const Value t113047[] = {Value(3.0)}; invoke(t113046, NM(165), SITE(74847), t113047, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_54852 = ({ const Value t113049 = wall5_54851; ({ const Value t113050[] = {Value(function(w8063, "", 1, {}, 2))}; invoke(t113049, NM(16), SITE(74848), t113050, uint32_t(1)); }); }); Value roof5_54853 = (less(({ const Value t113051 = T5_54844; ({ const Value t113052[] = {Value(4.0)}; invoke(t113051, NM(165), SITE(74849), t113052, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_483 : G.SLATE_482);
(void)({ const Value t113053 = B13_54846; ({ const Value t113054[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_54847 + 1.0))}), listed({Value(44.0), Value((up6_54847 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_54844, NM(1330), SITE(74850))}; invoke(t113053, NM(280), SITE(74851), t113054, uint32_t(2)); }); });
(void)({ const Value t113055 = B13_54846; ({ const Value t113056[] = {listed({listed({Value(30.0), Value(up6_54847)}), listed({Value(44.0), Value((up6_54847 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t113055, NM(285), SITE(74852), t113056, uint32_t(2)); }); });
{ double e_54863 = 0.0;
for (; (e_54863 < 9.0); (e_54863 = (e_54863 + 1.0))) {
{
double a2_54864 = ({ double t113060 = ((-92.0) + (e_54863 * 23.0)); (t113060 + (9.0 * num(({ const Value t113058 = T5_54844; ({ const Value t113059[] = {Value(5.0), Value(e_54863)}; invoke(t113058, NM(165), SITE(74853), t113059, uint32_t(2)); }); })))); }); double b_54865 = ((std::fabs(a2_54864) < 44.0) ? (10.0 + (8.0 * num(({ const Value t113061 = T5_54844; ({ const Value t113062[] = {Value(6.0), Value(e_54863)}; invoke(t113061, NM(165), SITE(74854), t113062, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_54864) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t113063 = B13_54846; ({ const Value t113064[] = {Value(a2_54864), Value(b_54865), Value((9.0 + (6.0 * num(({ const Value t113065 = T5_54844; ({ const Value t113066[] = {Value(7.0), Value(e_54863)}; invoke(t113065, NM(165), SITE(74855), t113066, uint32_t(2)); }); }))))), (less(({ const Value t113067 = T5_54844; ({ const Value t113068[] = {Value(8.0), Value(e_54863)}; invoke(t113067, NM(165), SITE(74856), t113068, uint32_t(2)); }); }), Value(0.4), 0) ? TX(137) : TX(109)), Value(e_54863)}; invoke(t113063, NM(296), SITE(74857), t113064, uint32_t(5)); }); });
}
} }
(void)({ const Value t113069 = P16_54850; ({ const Value t113070[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t113069, NM(280), SITE(74858), t113070, uint32_t(2)); }); });
if ((k_54848 == 0.0)) {
{
(void)({ const Value t113071 = P16_54850; ({ const Value t113072[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_54852}; invoke(t113071, NM(290), SITE(74859), t113072, uint32_t(5)); }); });
(void)({ const Value t113073 = P16_54850; ({ const Value t113074[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t113075 = P16_54850; ({ const Value t113076[] = {roof5_54853}; invoke(t113075, NM(284), SITE(74860), t113076, uint32_t(1)); }); })}; invoke(t113073, NM(280), SITE(74861), t113074, uint32_t(2)); }); });
(void)({ const Value t113077 = P16_54850; ({ const Value t113078[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_54843, NM(144), SITE(74862))}; invoke(t113077, NM(289), SITE(74863), t113078, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t113079 = P16_54850; ({ const Value t113080[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_54848 == 1.0) ? 29.0 : 32.0)), shade8_54852}; invoke(t113079, NM(84), SITE(74864), t113080, uint32_t(5)); }); });
(void)({ const Value t113081 = P16_54850; ({ const Value t113082[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_54843, NM(144), SITE(74865))}; invoke(t113081, NM(289), SITE(74866), t113082, uint32_t(9)); }); });
if ((k_54848 == 1.0)) {
(void)({ const Value t113083 = P16_54850; ({ const Value t113084[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t113085 = P16_54850; ({ const Value t113086[] = {roof5_54853}; invoke(t113085, NM(284), SITE(74867), t113086, uint32_t(1)); }); })}; invoke(t113083, NM(280), SITE(74868), t113084, uint32_t(2)); }); });
} else {
{
(void)({ const Value t113087 = P16_54850; ({ const Value t113088[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_54852}; invoke(t113087, NM(84), SITE(74869), t113088, uint32_t(5)); }); });
(void)f8064((-7.8), 32.4, 12.6, shade8_54852, P16_54850, T5_54844, g_54845);
}
}
}
}
(void)({ const Value t113089 = P16_54850; ({ const Value t113090[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_54851, roof5_54853, Value(1.5)}; invoke(t113089, NM(105), SITE(74870), t113090, uint32_t(8)); }); });
(void)({ const Value t113091 = P16_54850; ({ const Value t113092[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_54843, NM(144), SITE(74871)), Value(1.0))}; invoke(t113091, NM(289), SITE(74872), t113092, uint32_t(9)); }); });
(void)({ const Value t113093 = P16_54850; ({ const Value t113094[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_54843, NM(144), SITE(74873)), Value(2.0))}; invoke(t113093, NM(289), SITE(74874), t113094, uint32_t(9)); }); });
(void)({ const Value t113095 = P16_54850; ({ const Value t113096[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_54851, roof5_54853, Value(1.0)}; invoke(t113095, NM(105), SITE(74875), t113096, uint32_t(8)); }); });
(void)({ const Value t113097 = P16_54850; ({ const Value t113098[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_54843, NM(144), SITE(74876)), Value(3.0))}; invoke(t113097, NM(289), SITE(74877), t113098, uint32_t(9)); }); });
(void)({ const Value t113099 = P16_54850; ({ const Value t113100[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_54851}; invoke(t113099, NM(84), SITE(74878), t113100, uint32_t(5)); }); });
(void)f8064((-38.0), 5.6, 80.0, wall5_54851, P16_54850, T5_54844, g_54845);
(void)({ const Value t113101 = P16_54850; ({ const Value t113102[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_54843, NM(144), SITE(74879)), Value(5.0)), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t113101, NM(289), SITE(74880), t113102, uint32_t(10)); }); });
for (Walk t113103(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t113103.next();) { const Value t113104 = listOf(t113103.now()); Value a2_54866 = element(t113104, 0.0); Value h4_54867 = element(t113104, 1.0);
{
(void)({ const Value t113105 = P16_54850; ({ const Value t113106[] = {a2_54866, Value((-5.0)), Value(8.0), add(h4_54867, Value(5.0)), wall5_54851}; invoke(t113105, NM(290), SITE(74881), t113106, uint32_t(5)); }); });
(void)({ const Value t113107 = P16_54850; ({ const Value t113108[] = {listed({listed({Value((num(a2_54866) - 0.7)), Value((num(h4_54867) - 0.2))}), listed({add(a2_54866, Value(4.0)), add(h4_54867, Value(8.0))}), listed({add(a2_54866, Value(8.7)), Value((num(h4_54867) - 0.2))})}), ({ const Value t113109 = P16_54850; ({ const Value t113110[] = {roof5_54853}; invoke(t113109, NM(284), SITE(74882), t113110, uint32_t(1)); }); })}; invoke(t113107, NM(280), SITE(74883), t113108, uint32_t(2)); }); });
(void)({ const Value t113111 = P16_54850; ({ const Value t113112[] = {add(a2_54866, Value(3.3)), Value((num(h4_54867) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_54843, NM(144), SITE(74884)), a2_54866)}; invoke(t113111, NM(289), SITE(74885), t113112, uint32_t(9)); }); });
}
}
(void)({ const Value t113113 = P16_54850; ({ const Value t113114[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_54851}; invoke(t113113, NM(84), SITE(74886), t113114, uint32_t(5)); }); });
(void)({ const Value t113115 = P16_54850; ({ const Value t113116[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t113117 = P16_54850; ({ const Value t113118[] = {roof5_54853}; invoke(t113117, NM(284), SITE(74887), t113118, uint32_t(1)); }); })}; invoke(t113115, NM(280), SITE(74888), t113116, uint32_t(2)); }); });
(void)({ const Value t113119 = P16_54850; ({ const Value t113120[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t113119, NM(280), SITE(74889), t113120, uint32_t(2)); }); });
(void)({ const Value t113121 = P16_54850; ({ const Value t113122[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_54848)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_54848)})})}), get(P16_54850, NM(274), SITE(74890)), Value(0.9)}; invoke(t113121, NM(281), SITE(74891), t113122, uint32_t(3)); }); });
Value f3_54855 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_54848); double t_54856 = (num(get(K_54842, NM(161), SITE(74892))) * 2.6);
(void)({ const Value t113123 = P16_54850; ({ const Value t113124[] = {listed({listed({Value((-1.5)), f3_54855}), listed({Value(2.6), Value(((num(f3_54855) - 0.4) + (0.3 * std::sin(t_54856))))}), listed({Value(2.6), Value(((num(f3_54855) - 2.2) + (0.3 * std::sin(t_54856))))}), listed({Value((-1.5)), Value((num(f3_54855) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t113123, NM(280), SITE(74893), t113124, uint32_t(2)); }); });
(void)({ const Value t113125 = P16_54850; ({ const Value t113126[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t113125, NM(287), SITE(74894), t113126, uint32_t(3)); }); });
(void)({ const Value t113127 = P16_54850; ({ const Value t113128[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t113127, NM(287), SITE(74895), t113128, uint32_t(3)); }); });
(void)({ const Value t113129 = P16_54850; ({ const Value t113130[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t113129, NM(287), SITE(74896), t113130, uint32_t(3)); }); });
return undefined;
}
// mesa 17822
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54920 = c[0]; Value X_54921 = c[1]; Value z_54922 = c[2]; 
return ({ const Value t113302[] = {({ Value t113305 = ({ const Value t113303[] = {sd_54920, Value((1660.0 + double(i32((num(z_54922) / 700.0)) | i32(0.0)))), Value((num(X_54921) / ((num(z_54922) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t113303, uint32_t(3)); }); add(t113305, Value((0.12 * num(({ const Value t113304[] = {sd_54920, Value(1661.0), Value((num(X_54921) / ((num(z_54922) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t113304, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_259, undefined, t113302, uint32_t(3)); });
}
// pt 19706
Value f8232(double a2_55743, Value o_55744, Value T5_55731, Value X_55733, Value d_55734, Value K_55729, Value P16_55737) { 
const Value t115092 = listOf(({ const Value t115089 = T5_55731; ({ const Value t115090[] = {Value(({ double t115091 = (num(X_55733) - (num(d_55734) * 3.8)); (t115091 + (a2_55743 * num(d_55734))); }))}; invoke(t115089, NM(54), SITE(76122), t115090, uint32_t(1)); }); })); Value x12_55745 = element(t115092, 0.0); Value y12_55746 = element(t115092, 1.0);
(void)({ const Value t115093 = K_55729; ({ const Value t115094[] = {get(P16_55737, NM(167), SITE(76123)), x12_55745, Value((num(y12_55746) - (0.62 * num(get(T5_55731, NM(270), SITE(76124)))))), get(T5_55731, NM(270), SITE(76125)), ({ Obj* t115095 = object(9); copyInto(t115095, o_55744); t115095->put(NM(101), ({ const Value t115096 = T5_55731; ({ const Value t115097[] = {get(o_55744, NM(167), SITE(76126))}; invoke(t115096, NM(188), SITE(76127), t115097, uint32_t(1)); }); })); t115095->put(NM(107), ({ const Value t115098 = T5_55731; ({ const Value t115099[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t115098, NM(188), SITE(76128), t115099, uint32_t(1)); }); })); t115095->put(NM(99), ({ const Value t115100 = T5_55731; ({ const Value t115101[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t115100, NM(188), SITE(76129), t115101, uint32_t(1)); }); })); t115095->put(NM(114), ({ const Value t115102 = T5_55731; ({ const Value t115103[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115102, NM(188), SITE(76130), t115103, uint32_t(1)); }); })); t115095->put(NM(151), TX(1214)); t115095->put(NM(152), d_55734); t115095->put(NM(49), get(T5_55731, NM(274), SITE(76131))); t115095->put(NM(161), get(K_55729, NM(161), SITE(76132))); Value{t115095}; })}; invoke(t115093, NM(1525), SITE(76133), t115094, uint32_t(5)); }); });
return undefined;
}
// function 20373
Value w8280(const Call& c) { (void)c;   const Value r_55954 = c.fn->held_()[0]; const Value a2_55950 = c.fn->held_()[1]; const Value b_55951 = c.fn->held_()[2]; const Value c2_55952 = c.fn->held_()[3]; Box* n3_55953 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8276(a2_55950, b_55951, c2_55952, n3_55953), Value(0.5), 0) ? (-1.0) : 1.0));
}
// secs 21169
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value m3_56025 = c[0]; Value a2_56026 = c[1]; Value top3_56027 = c[2]; Value fast_56028 = c[3]; 
return Value(({ double t115753 = ((2.19 * num(m3_56025)) / num(top3_56027)); double t115754 = std::sqrt(((7.52 * num(m3_56025)) / num(a2_56026))); double t115755 = Jcbrt((({ double t115750 = (52.5 * num(m3_56025)); (t115750 / G.G3_856); }) / num(fast_56028))); Jmax(Jmax(Jmax(Jmax(0.3, t115753), t115754), t115755), std::sqrt(std::sqrt(({ double t115752 = (({ double t115751 = (840.0 * num(m3_56025)); (t115751 / G.G3_856); }) / num(fast_56028)); (t115752 / G.SOFT2_861); })))); }));
}
// darkRed 23168
Value w8389(const Call& c) { (void)c;     Value b_56407 = c[0]; 
return Value((((less(element(b_56407, 0.0), Value(124.0), 0) && less(element(b_56407, 0.0), Value(34.0), 1)) && ({ Value t116383 = element(b_56407, 0.0); less(t116383, Value((num(element(b_56407, 1.0)) * 1.8)), 1); })) && ({ Value t116384 = element(b_56407, 0.0); less(t116384, Value((num(element(b_56407, 2.0)) * 1.4)), 1); })));
}
// function 23206
Value w8393(const Call& c) { (void)c;     Value q2_56418 = c[0]; 
return ({ const Value t116400 = q2_56418; invoke(t116400, NM(615), SITE(76756), nullptr, uint32_t(0)); });
}
// function 26342
Value w8425(const Call& c) { (void)c;     const Value t116681 = listOf(c[0]); Value x_56549 = element(t116681, 0.0); Value r_56550 = element(t116681, 1.0); Value rim4_56551 = element(t116681, 2.0); Value style_56552 = element(t116681, 3.0); Value kind3_56553 = element(t116681, 4.0); 
return made(SHAPE(1380), {Value((num(x_56549) / 100.0)), Value((num(r_56550) / 100.0)), Value((num(r_56550) / 100.0)), Value((num(rim4_56551) / 100.0)), style_56552, ({ const Value t116682 = kind3_56553; truthy(t116682) ? t116682 : TX(2); })});
}
// panes2 26369
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value i_56559 = c[0]; 
return (truthy(get(element(G.D2_968, i_56559), NM(301), SITE(76926))) ? made(SHAPE(1382), {get(f607(i_56559), NM(301), SITE(76922)), Value(function(w8430, "one", 1, {i_56559}, 2)), ({ const Value t116698 = ({ const Value t116696 = Value(array()); ({ const Value t116697[] = {get(element(G.D2_968, i_56559), NM(301), SITE(76923))}; invoke(t116696, NM(418), SITE(76924), t116697, uint32_t(1)); }); }); ({ const Value t116699[] = {Value(function(w8432, "", 1, {}, 2))}; invoke(t116698, NM(16), SITE(76925), t116699, uint32_t(1)); }); })}) : null);
}
// function 28095
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value i_56693 = c[0]; 
double row7_56694 = Jmod(num(i_56693), 6.0); double y_56695 = (1.36 + (row7_56694 * 0.36)); double a2_56696 = ({ double t116981 = (less(i_56693, Value(6.0), 0) ? (-11.75) : (-5.05)); (t116981 + (0.3 * num(({ const Value t116980[] = {i_56693, Value(61.0)}; call(G.hash_260, undefined, t116980, uint32_t(2)); })))); }); double b_56697 = ({ double t116983 = (less(i_56693, Value(6.0), 0) ? (-5.75) : 1.05); (t116983 - (0.35 * num(({ const Value t116982[] = {i_56693, Value(62.0)}; call(G.hash_260, undefined, t116982, uint32_t(2)); })))); });
return glue({TX(278), ({ const Value t116984 = Value(a2_56696); ({ const Value t116985[] = {Value(2.0)}; invoke(t116984, NM(201), SITE(77063), t116985, uint32_t(1)); }); }), TX(249), ({ const Value t116986 = Value((y_56695 + 0.02)); ({ const Value t116987[] = {Value(2.0)}; invoke(t116986, NM(201), SITE(77064), t116987, uint32_t(1)); }); }), TX(479), ({ const Value t116988 = Value((a2_56696 - 0.06)); ({ const Value t116989[] = {Value(2.0)}; invoke(t116988, NM(201), SITE(77065), t116989, uint32_t(1)); }); }), TX(249), ({ const Value t116990 = Value((y_56695 + 0.18)); ({ const Value t116991[] = {Value(2.0)}; invoke(t116990, NM(201), SITE(77066), t116991, uint32_t(1)); }); }), TX(249), ({ const Value t116992 = Value(a2_56696); ({ const Value t116993[] = {Value(2.0)}; invoke(t116992, NM(201), SITE(77067), t116993, uint32_t(1)); }); }), TX(249), ({ const Value t116994 = Value((y_56695 + 0.35)); ({ const Value t116995[] = {Value(2.0)}; invoke(t116994, NM(201), SITE(77068), t116995, uint32_t(1)); }); }), TX(1990), ({ const Value t116996 = Value(b_56697); ({ const Value t116997[] = {Value(2.0)}; invoke(t116996, NM(201), SITE(77069), t116997, uint32_t(1)); }); }), TX(249), ({ const Value t116998 = Value((y_56695 + 0.32)); ({ const Value t116999[] = {Value(2.0)}; invoke(t116998, NM(201), SITE(77070), t116999, uint32_t(1)); }); }), TX(479), ({ const Value t117000 = Value((b_56697 + 0.05)); ({ const Value t117001[] = {Value(2.0)}; invoke(t117000, NM(201), SITE(77071), t117001, uint32_t(1)); }); }), TX(249), ({ const Value t117002 = Value((y_56695 + 0.18)); ({ const Value t117003[] = {Value(2.0)}; invoke(t117002, NM(201), SITE(77072), t117003, uint32_t(1)); }); }), TX(249), ({ const Value t117004 = Value(b_56697); ({ const Value t117005[] = {Value(2.0)}; invoke(t117004, NM(201), SITE(77073), t117005, uint32_t(1)); }); }), TX(249), ({ const Value t117006 = Value((y_56695 + 0.04)); ({ const Value t117007[] = {Value(2.0)}; invoke(t117006, NM(201), SITE(77074), t117007, uint32_t(1)); }); }), TX(3780)});
}
// step 30410
Value w8655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57419 = c[0]; Value off3_57420 = c[1]; 
Value T5_57421 = get(self, NM(566), SITE(79047));
if (truthy(({ const Value t118901 = off3_57420; truthy(t118901) ? t118901 : Value(less(dt_57419, Value(0.0), 2)); }))) {
return undefined;
}
Value me_57422 = ({ const Value t118902[] = {T5_57421}; call(G.mine2_1145, undefined, t118902, uint32_t(1)); });
for (Walk t118903(get(T5_57421, NM(210), SITE(79048))); t118903.next();) { Value o_57423 = t118903.now();
{
if (truthy(({ const Value t118907 = get(o_57423, NM(557), SITE(79049)); truthy(t118907) ? t118907 : Value(({ double t118906 = std::fabs(({ Value t118904 = get(o_57423, NM(78), SITE(79050)); (num(t118904) - num(get(T5_57421, NM(78), SITE(79051)))); })); (t118906 > (({ double t118905 = (num(get(o_57423, NM(59), SITE(79052))) / 2.0); (t118905 + (num(get(T5_57421, NM(59), SITE(79053))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_57424 = f744(T5_57421, o_57423, G.B_1150);
{ double n3_57425 = 0.0;
for (; ({ double t118909 = n3_57425; less(Value(t118909), lengthOf(l_57424, SITE(79054)), 0); }); (n3_57425 = (n3_57425 + 1.0))) {
{
Value x_57426 = ({ Value t118910 = me_57422; f746(t118910, element(l_57424, n3_57425)); });
if ((!truthy(x_57426) || less(get(x_57426, NM(166), SITE(79055)), Value(0.0), 2))) {
continue;
}
double u_57427 = ({ Value t118912 = get(T5_57421, NM(194), SITE(79056)); (num(t118912) - ({ Value t118911 = get(o_57423, NM(194), SITE(79057)); (num(t118911) * num(get(o_57423, NM(152), SITE(79058)))); })); }); double weight_57428 = (truthy(({ const Value t118915 = G.HEAVY2_1152; ({ const Value t118916[] = {get(T5_57421, NM(57), SITE(79064))}; invoke(t118915, NM(58), SITE(79065), t118916, uint32_t(1)); }); })) ? (truthy(get(o_57423, NM(758), SITE(79059))) ? 0.5 : 0.12) : (truthy(({ const Value t118913 = G.LIGHT_1153; ({ const Value t118914[] = {get(T5_57421, NM(57), SITE(79062))}; invoke(t118913, NM(58), SITE(79063), t118914, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_57423, NM(758), SITE(79061))) ? 0.85 : (less(get(o_57423, NM(59), SITE(79060)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_57429 = (-num(get(x_57426, NM(123), SITE(79066))));
if (truthy(({ const Value t118921 = ({ const Value t118919 = ({ const bool t118918 = ((less(get(o_57423, NM(152), SITE(79067)), Value(0.0), 1) && ({ double t118917 = n3_57425; (t118917 == (num(lengthOf(l_57424, SITE(79068))) - 1.0)); })) && less(get(x_57426, NM(166), SITE(79069)), Value(0.45), 1)); !t118918 ? Value(t118918) : get(x_57426, NM(392), SITE(79070)); }); !truthy(t118919) ? t118919 : Value((u_57427 > 0.0)); }); !truthy(t118921) ? t118921 : Value(({ Value t118920 = get(x_57426, NM(105), SITE(79071)); less(t118920, Value((1.2 + ((u_57427 * num(dt_57419)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t118923 = o_57423; Value t118922 = get(t118923, NM(2829), SITE(79072)); if (t118922.none()) { t118922 = get(o_57423, NM(194), SITE(79074)); set(t118923, NM(2829), t118922, SITE(79073)); } t118922; });
(void)({ const double t118926 = ({ Value t118925 = add(get(T5_57421, NM(194), SITE(79075)), Value(0.6)); Jmin(num(t118925), num(add(({ Value t118924 = get(o_57423, NM(194), SITE(79076)); add(t118924, Value((60.0 * num(dt_57419)))); }), Value((u_57427 * 0.5))))); }); set(o_57423, NM(194), Value(t118926), SITE(79077)); t118926; });
(void)({ const Value t118927 = o_57423; const Value t118929 = get(t118927, NM(78), SITE(79078)); const Value t118930 = add(t118929, Value(({ Value t118931 = get(x_57426, NM(105), SITE(79079)); Jmin(num(t118931), (16.0 * num(dt_57419))); }))); set(t118927, NM(78), t118930, SITE(79080)); t118930; });
}
}
double part2_57430 = ({ Value t118932 = get(x_57426, NM(166), SITE(79081)); Jmin(num(t118932), (7.0 * num(dt_57419))); }); double ours3_57431 = Jmin((part2_57430 * weight_57428), (5.5 * num(dt_57419))); Value y_57432 = add(get(me_57422, NM(8), SITE(79082)), Value((side7_57429 * ours3_57431))); double a2_57433 = ({ double t118933 = (-num(y_57432)); (t118933 / G.LANE3_1147); });
const Value t118936 = listOf(({ const Value t118934 = self; ({ const Value t118935[] = {Value(0.0)}; invoke(t118934, NM(451), SITE(79083), t118935, uint32_t(1)); }); })); Value lo_57434 = element(t118936, 0.0); Value hi_57435 = element(t118936, 1.0); bool free4_57436 = ((side7_57429 > 0.0) ? less(y_57432, add(hi_57435, Value(0.05)), 2) : less(y_57432, Value((num(lo_57434) - 0.05)), 3));
if (free4_57436) {
{
(void)({ const Value t118939 = ((a2_57433 < 0.0) ? Value(((-num(y_57432)) / 2.4)) : ({ const Value t118937 = get(T5_57421, NM(685), SITE(79084)); ({ const Value t118938[] = {Value(a2_57433)}; invoke(t118937, NM(585), SITE(79085), t118938, uint32_t(1)); }); })); set(T5_57421, NM(585), t118939, SITE(79086)); t118939; });
if (((num(get(T5_57421, NM(1502), SITE(79087))) * (-side7_57429)) < 0.0)) {
(void)({ const Value t118940 = T5_57421; const Value t118942 = get(t118940, NM(1502), SITE(79088)); const double t118943 = (num(t118942) * 0.3); set(t118940, NM(1502), Value(t118943), SITE(79089)); t118943; });
}
(void)(me_57422 = ({ const Value t118944[] = {T5_57421}; call(G.mine2_1145, undefined, t118944, uint32_t(1)); }));
}
}
double his2_57437 = (part2_57430 - (free4_57436 ? ours3_57431 : 0.0));
{
double s2_57438 = ((-side7_57429) * his2_57437);
if (truthy(n3_57425)) {
{
Value g_57439 = get(o_57423, NM(776), SITE(79090)); double L3_57440 = (num(get(element(l_57424, n3_57425), NM(209), SITE(79091))) * 2.0);
if (truthy(g_57439)) {
{
(void)({ const Value t118945 = g_57439; const Value t118947 = get(t118945, NM(669), SITE(79092)); const Value t118948 = add(t118947, Value((s2_57438 * num(get(o_57423, NM(152), SITE(79093)))))); set(t118945, NM(669), t118948, SITE(79094)); t118948; });
(void)({ const Value t118949 = g_57439; const Value t118951 = get(t118949, NM(771), SITE(79095)); const double t118952 = (num(t118951) - ((s2_57438 * num(get(o_57423, NM(152), SITE(79096)))) / (L3_57440 * 0.75))); set(t118949, NM(771), Value(t118952), SITE(79097)); t118952; });
(void)({ const Value t118954 = ({ const Value t118953 = get(g_57439, NM(775), SITE(79098)); !t118953.none() ? t118953 : Value(0.0); }); set(g_57439, NM(775), t118954, SITE(79099)); t118954; });
}
}
}
} else {
{
double k_57441 = (({ Value t118959 = ({ const Value t118955 = get(T5_57421, NM(4), SITE(79100)); ({ const Value t118956[] = {get(o_57423, NM(78), SITE(79101)), add(get(o_57423, NM(54), SITE(79102)), Value(0.01)), get(o_57423, NM(152), SITE(79103))}; invoke(t118955, NM(146), SITE(79104), t118956, uint32_t(3)); }); }); (num(t118959) - num(({ const Value t118957 = get(T5_57421, NM(4), SITE(79105)); ({ const Value t118958[] = {get(o_57423, NM(78), SITE(79106)), get(o_57423, NM(54), SITE(79107)), get(o_57423, NM(152), SITE(79108))}; invoke(t118957, NM(146), SITE(79109), t118958, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t118960 = o_57423; const Value t118962 = get(t118960, NM(54), SITE(79110)); const Value t118963 = add(t118962, Value(((-s2_57438) / ({ const double t118964 = k_57441; truthy(t118964) ? t118964 : 3.7; })))); set(t118960, NM(54), t118963, SITE(79111)); t118963; });
}
}
}
if ((({ Value t118966 = get(T5_57421, NM(161), SITE(79112)); (num(t118966) - num(({ const Value t118965 = get(o_57423, NM(1005), SITE(79113)); !t118965.none() ? t118965 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_57442 = ({ const Value t118967[] = {Value(({ double t118969 = (0.12 + (std::fabs(u_57427) * (truthy(({ const Value t118968 = get(x_57426, NM(392), SITE(79114)); !truthy(t118968) ? t118968 : Value(less(get(x_57426, NM(166), SITE(79115)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t118969 + (num(get(x_57426, NM(166), SITE(79116))) * 0.5)); }))}; call(G.clamp4_256, undefined, t118967, uint32_t(1)); });
({ const Value t118970 = self; const Value t118972 = get(t118970, NM(1890), SITE(79117)); const double t118973 = (num(t118972) + 1.0); set(t118970, NM(1890), Value(t118973), SITE(79118)); t118973; });
(void)({ const Value t118974 = made(SHAPE(1415), {hard_57442, Value(side7_57429), Value(std::fabs(u_57427)), o_57423}); set(self, NM(1764), t118974, SITE(79119)); t118974; });
(void)({ const double t118975 = ((-side7_57429) * num(hard_57442)); set(o_57423, NM(2830), Value(t118975), SITE(79120)); t118975; });
}
}
(void)({ const Value t118976 = get(T5_57421, NM(161), SITE(79121)); set(o_57423, NM(1005), t118976, SITE(79122)); t118976; });
}
} }
}
}
return undefined;
}
// function 30691
Value w8690(const Call& c) { (void)c;   const Value e_57625 = c.fn->held_()[0];  Value x_57635 = c[0]; 
return Value(!equal(x_57635, e_57625));
}
// m3 30695
Value w8691(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_57627 = c.fn->held_()[0]; const Value o_57617 = c.fn->held_()[1]; const Value h4_57629 = c.fn->held_()[2];  Value k_57636 = c[0]; 
return made(SHAPE(1421), {Value(({ double t119318 = (num(get(r_57627, NM(146), SITE(79400))) - num(k_57636)); Jmin(t119318, (num(({ const Value t119316 = self; ({ const Value t119317[] = {o_57617}; invoke(t119316, NM(146), SITE(79401), t119317, uint32_t(1)); }); })) - num(h4_57629))); })), Value(({ Value t119321 = add(get(r_57627, NM(146), SITE(79402)), k_57636); Jmax(num(t119321), num(add(({ const Value t119319 = self; ({ const Value t119320[] = {o_57617}; invoke(t119319, NM(146), SITE(79403), t119320, uint32_t(1)); }); }), h4_57629))); }))});
}
// meets 31331
Value w8739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57933 = c[0]; Value dt_57934 = c[1]; Value s2_57935 = c[2]; Value v_57936 = c[3]; Value d_57937 = c[4]; Value half6_57938 = c[5]; 
Value T5_57939 = get(self, NM(566), SITE(80393));
if (less(d_57937, Value((-num(half6_57938))), 0)) {
{
if (({ Value t120240 = get(o_57933, NM(2806), SITE(80394)); !equal(t120240, ({ 0.0; undefined; })); })) {
(void)({ const Value t120241 = self; ({ const Value t120242[] = {o_57933}; invoke(t120241, NM(481), SITE(80395), t120242, uint32_t(1)); }); });
}
return undefined;
}
}
double t_57940 = ({ double t120243 = Jmax(0.0, (num(d_57937) - num(half6_57938))); (t120243 / Jmax(2.0, num(add(v_57936, get(o_57933, NM(194), SITE(80396)))))); });
if ((t_57940 > 4.6)) {
{
if ((({ Value t120244 = get(o_57933, NM(2806), SITE(80397)); !equal(t120244, ({ 0.0; undefined; })); }) && !less(get(o_57933, NM(2804), SITE(80398)), Value(0.0), 1))) {
(void)({ const Value t120245 = ({ 0.0; undefined; }); set(o_57933, NM(2806), t120245, SITE(80399)); t120245; });
}
return undefined;
}
}
double far7_57941 = ({ double t120246 = (2.0 * num(half6_57938)); (t120246 / Jmax(2.0, num(add(v_57936, get(o_57933, NM(194), SITE(80400)))))); }); Value B13_57942 = ({ const Value t120247 = self; ({ const Value t120248[] = {Value(t_57940), Value((t_57940 + far7_57941)), o_57933}; invoke(t120247, NM(1208), SITE(80401), t120248, uint32_t(3)); }); }); Value z_57943 = ({ const Value t120249 = get(T5_57939, NM(4), SITE(80402)); ({ const Value t120250[] = {get(o_57933, NM(78), SITE(80403)), get(o_57933, NM(54), SITE(80404)), Value((-1.0))}; invoke(t120249, NM(146), SITE(80405), t120250, uint32_t(3)); }); }); double y_57944 = ({ double t120251 = (num(z_57943) - G.OURS_265); (t120251 / G.LANE_264); }); bool mine5_57945 = ({ double t120256 = std::fabs((y_57944 - num(({ const Value t120252 = self; ({ const Value t120253[] = {get(T5_57939, NM(585), SITE(80406))}; invoke(t120252, NM(8), SITE(80407), t120253, uint32_t(1)); }); })))); less(Value(t120256), ({ const Value t120254 = self; ({ const Value t120255[] = {o_57933}; invoke(t120254, NM(224), SITE(80408), t120255, uint32_t(1)); }); }), 0); }); Value hit3_57946 = ({ const Value t120257 = self; ({ const Value t120258[] = {o_57933, B13_57942, z_57943}; invoke(t120257, NM(1902), SITE(80409), t120258, uint32_t(3)); }); });
if (truthy(({ const Value t120262 = ({ const bool t120259 = mine5_57945; t120259 ? Value(t120259) : hit3_57946; }); !truthy(t120262) ? t120262 : ({ const Value t120260 = T5_57939; ({ const Value t120261[] = {o_57933, Value(t_57940)}; invoke(t120260, NM(2817), SITE(80410), t120261, uint32_t(2)); }); }); }))) {
{
(void)({ const double t120264 = Jmax(num(({ const Value t120263 = get(o_57933, NM(231), SITE(80411)); truthy(t120263) ? t120263 : Value(0.0); })), 0.3); set(o_57933, NM(231), Value(t120264), SITE(80412)); t120264; });
if (!truthy(get(o_57933, NM(2862), SITE(80413)))) {
{
(void)({ const double t120265 = 1.0; set(o_57933, NM(2862), Value(t120265), SITE(80414)); t120265; });
(void)({ const Value t120266 = self; ({ const Value t120267[] = {o_57933, Value(G.LONG2_1080), TX(6925), Value(0.2)}; invoke(t120266, NM(2192), SITE(80415), t120267, uint32_t(4)); }); });
}
}
}
}
if (({ Value t120268 = get(o_57933, NM(2806), SITE(80416)); !equal(t120268, ({ 0.0; undefined; })); })) {
{
Value to2_57952 = ({ const Value t120269 = get(T5_57939, NM(4), SITE(80417)); ({ const Value t120270[] = {get(o_57933, NM(78), SITE(80418)), Value(({ Value t120271 = get(o_57933, NM(2806), SITE(80419)); (num(t120271) - num(get(get(o_57933, NM(730), SITE(80420)), NM(270), SITE(80421)))); })), Value((-1.0))}; invoke(t120269, NM(146), SITE(80422), t120270, uint32_t(3)); }); });
if (truthy(({ const Value t120275 = ({ const Value t120272 = self; ({ const Value t120273[] = {o_57933, B13_57942, to2_57952, Value(0.05)}; invoke(t120272, NM(1902), SITE(80423), t120273, uint32_t(4)); }); }); !truthy(t120275) ? t120275 : Value(!({ Value t120274 = get(o_57933, NM(1672), SITE(80424)); less(t120274, get(T5_57939, NM(161), SITE(80425)), 1); })); }))) {
{
Value r4_57953 = ({ const Value t120276 = self; ({ const Value t120277[] = {o_57933, Value(t_57940), B13_57942, Value(((t_57940 + far7_57941) + 1.6))}; invoke(t120276, NM(120), SITE(80426), t120277, uint32_t(4)); }); });
if (truthy(r4_57953)) {
{
(void)({ const Value t120278 = add(get(T5_57939, NM(161), SITE(80427)), Value(0.2)); set(o_57933, NM(1672), t120278, SITE(80428)); t120278; });
(void)({ const Value t120279 = self; ({ const Value t120280[] = {o_57933, r4_57953, Value(t_57940), (truthy(get(r4_57953, NM(710), SITE(80429))) ? TX(6928) : TX(6929))}; invoke(t120279, NM(2850), SITE(80430), t120280, uint32_t(4)); }); });
}
}
}
}
if ((t_57940 < 1.9)) {
{
double step4_57954 = (({ Value t120283 = ({ const Value t120281 = get(self, NM(769), SITE(80431)); ({ const Value t120282[] = {o_57933}; invoke(t120281, NM(1629), SITE(80432), t120282, uint32_t(1)); }); }); (num(t120283) * G.LANE_264); }) * t_57940); Value z1_57955 = add(z_57943, ({ const Value t120284[] = {Value((num(to2_57952) - num(z_57943))), Value((-step4_57954)), Value(step4_57954)}; call(G.clamp4_256, undefined, t120284, uint32_t(3)); }));
(void)({ const Value t120288 = (truthy(({ const Value t120286 = self; ({ const Value t120287[] = {o_57933, B13_57942, z1_57955, Value(0.0)}; invoke(t120286, NM(1902), SITE(80434), t120287, uint32_t(4)); }); })) ? z1_57955 : ({ const Value t120285 = get(o_57933, NM(2844), SITE(80433)); !truthy(t120285) ? t120285 : Value(Jmax(num(z1_57955), num(z_57943))); })); set(o_57933, NM(2844), t120288, SITE(80435)); t120288; });
}
}
(void)({ const Value t120289 = get(T5_57939, NM(984), SITE(80436)); ({ const Value t120290[] = {o_57933, get(o_57933, NM(2806), SITE(80437)), Value(0.5), Value(true)}; invoke(t120289, NM(2074), SITE(80438), t120290, uint32_t(4)); }); });
if (truthy(get(o_57933, NM(2848), SITE(80439)))) {
(void)({ const double t120292 = Jmax(num(({ const Value t120291 = get(o_57933, NM(2002), SITE(80440)); truthy(t120291) ? t120291 : Value(0.0); })), 0.2); set(o_57933, NM(2002), Value(t120292), SITE(80441)); t120292; });
}
if (((({ double t120297 = std::fabs((y_57944 - num(({ const Value t120293 = self; ({ const Value t120294[] = {get(T5_57939, NM(585), SITE(80442))}; invoke(t120293, NM(8), SITE(80443), t120294, uint32_t(1)); }); })))); (t120297 < (num(({ const Value t120295 = self; ({ const Value t120296[] = {o_57933}; invoke(t120295, NM(224), SITE(80444), t120296, uint32_t(1)); }); })) - 0.1)); }) && (t_57940 < 0.3)) && less(get(o_57933, NM(194), SITE(80445)), Value(3.0), 1))) {
(void)({ const Value t120298 = o_57933; const Value t120300 = get(t120298, NM(54), SITE(80446)); const Value t120301 = add(t120300, Value((((less(Value(y_57944), ({ const Value t120302 = self; ({ const Value t120303[] = {get(T5_57939, NM(585), SITE(80447))}; invoke(t120302, NM(8), SITE(80448), t120303, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_57934)))); set(t120298, NM(54), t120301, SITE(80449)); t120301; });
}
return undefined;
}
}
if (!truthy(hit3_57946)) {
return undefined;
}
double nerve_57947 = (0.2 + (1.5 * num(({ const Value t120304 = self; ({ const Value t120305[] = {o_57933}; invoke(t120304, NM(2847), SITE(80450), t120305, uint32_t(1)); }); })))); Value r_57948 = ({ const Value t120306 = self; ({ const Value t120307[] = {o_57933, Value(t_57940), B13_57942, Value(((t_57940 + far7_57941) + 1.6))}; invoke(t120306, NM(120), SITE(80451), t120307, uint32_t(4)); }); });
if (truthy(r_57948)) {
{
if ((less(get(r_57948, NM(2835), SITE(80452)), Value(nerve_57947), 1) || less(get(r_57948, NM(1004), SITE(80453)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t120312 = ({ const bool t120308 = ((std::fabs(num(v_57936)) < 4.0) && less(get(o_57933, NM(194), SITE(80454)), Value(7.0), 0)); !t120308 ? Value(t120308) : get(r_57948, NM(2836), SITE(80455)); }); !truthy(t120312) ? t120312 : Value((({ double t120311 = ({ Value t120310 = ({ const Value t120309 = get(o_57933, NM(561), SITE(80456)); truthy(t120309) ? t120309 : Value(0.0); }); (num(t120310) * num(get(o_57933, NM(152), SITE(80457)))); }); (t120311 * (num(get(r_57948, NM(146), SITE(80458))) - num(z_57943))); }) < (-0.05))); }))) {
{
(void)({ const Value t120313 = add(get(T5_57939, NM(161), SITE(80459)), Value(0.2)); set(o_57933, NM(372), t120313, SITE(80460)); t120313; });
return undefined;
}
}
(void)({ const Value t120314 = self; ({ const Value t120315[] = {o_57933, r_57948, Value(t_57940), (truthy(get(r_57948, NM(710), SITE(80461))) ? TX(6928) : TX(6929))}; invoke(t120314, NM(2850), SITE(80462), t120315, uint32_t(4)); }); });
if (truthy(get(r_57948, NM(710), SITE(80463)))) {
({ const Value t120316 = get(self, NM(1890), SITE(80464)); const Value t120318 = get(t120316, NM(131), SITE(80465)); const double t120319 = (num(t120318) + 1.0); set(t120316, NM(131), Value(t120319), SITE(80466)); t120319; });
}
return undefined;
}
}
if ((std::fabs(num(v_57936)) < 4.0)) {
{
(void)({ const Value t120320 = add(get(T5_57939, NM(161), SITE(80467)), Value(0.2)); set(o_57933, NM(372), t120320, SITE(80468)); t120320; });
return undefined;
}
}
if ((t_57940 > 1.9)) {
return undefined;
}
Value E2_57949 = ({ const Value t120321 = get(self, NM(769), SITE(80469)); ({ const Value t120322[] = {o_57933, Value(1.0)}; invoke(t120321, NM(1345), SITE(80470), t120322, uint32_t(2)); }); }); Value h4_57950 = ({ const Value t120323[] = {o_57933}; call(G.halfOf_1155, undefined, t120323, uint32_t(1)); }); Value up6_57951 = ({ const Value t120324 = get(self, NM(769), SITE(80471)); ({ const Value t120325[] = {o_57933, ((less(z_57943, Value((num(({ Value t120326 = get(B13_57942, NM(134), SITE(80474)); add(t120326, get(B13_57942, NM(135), SITE(80475))); })) / 2.0)), 1) || less(get(get(T5_57939, NM(501), SITE(80476)), NM(153), SITE(80477)), Value(1.5), 0)) ? Value(((num(get(E2_57949, NM(613), SITE(80472))) - num(h4_57950)) - 0.05)) : add(add(get(E2_57949, NM(612), SITE(80473)), h4_57950), Value(0.05)))}; invoke(t120324, NM(3), SITE(80478), t120325, uint32_t(2)); }); });
({ const Value t120327 = get(self, NM(1890), SITE(80479)); const Value t120329 = get(t120327, NM(131), SITE(80480)); const double t120330 = (num(t120329) + 1.0); set(t120327, NM(131), Value(t120330), SITE(80481)); t120330; });
(void)({ const double t120331 = 1.0; set(self, NM(2293), Value(t120331), SITE(80482)); t120331; });
(void)({ const Value t120332 = TX(6929); set(self, NM(1314), t120332, SITE(80483)); t120332; });
(void)({ const double t120334 = Jmax(num(({ const Value t120333 = get(o_57933, NM(2002), SITE(80484)); truthy(t120333) ? t120333 : Value(0.0); })), 0.5); set(o_57933, NM(2002), Value(t120334), SITE(80485)); t120334; });
(void)({ const Value t120335 = self; ({ const Value t120336[] = {o_57933, made(SHAPE(1428), {up6_57951, Value(false), Value(true)}), Value(t_57940), TX(6929)}; invoke(t120335, NM(2850), SITE(80486), t120336, uint32_t(4)); }); });
if ((!truthy(get(self, NM(335), SITE(80487))) && less(get(get(T5_57939, NM(501), SITE(80488)), NM(153), SITE(80489)), Value(1.5), 0))) {
{
(void)({ const double t120337 = 0.5; set(self, NM(2842), Value(t120337), SITE(80490)); t120337; });
for (Walk t120338(get(T5_57939, NM(210), SITE(80491))); t120338.next();) { Value q2_57956 = t120338.now();
if ((((less(get(q2_57956, NM(152), SITE(80492)), Value(0.0), 1) && !truthy(get(q2_57956, NM(557), SITE(80493)))) && ({ double t120340 = std::fabs((num(get(q2_57956, NM(78), SITE(80494))) - num(s2_57935))); (t120340 < ((num(({ Value t120339 = get(q2_57956, NM(59), SITE(80495)); add(t120339, get(T5_57939, NM(59), SITE(80496))); })) / 2.0) + 12.0)); })) && less(get(q2_57956, NM(54), SITE(80497)), Value(0.5), 0))) {
(void)({ const Value t120341 = get(T5_57939, NM(984), SITE(80498)); ({ const Value t120342[] = {q2_57956, Value((-0.22)), Value(0.5), Value(true)}; invoke(t120341, NM(2074), SITE(80499), t120342, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// pace 31628
Value w8765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58061 = c[0]; 
return (truthy(get(p_58061, NM(138), SITE(80818))) ? get(get(get(self, NM(566), SITE(80806)), NM(1048), SITE(80807)), NM(138), SITE(80808)) : ({ const Value t120650 = ({ const Value t120649 = ({ const bool t120647 = !equal(get(p_58061, NM(444), SITE(80809)), TX(224)); !t120647 ? Value(t120647) : get(({ Value t120646 = get(get(get(self, NM(4), SITE(80810)), NM(79), SITE(80811)), NM(424), SITE(80812)); element(t120646, get(p_58061, NM(409), SITE(80813))); }), NM(517), SITE(80814)); }); truthy(t120649) ? t120649 : ({ Value t120648 = get(get(self, NM(566), SITE(80815)), NM(1048), SITE(80816)); element(t120648, get(p_58061, NM(444), SITE(80817))); }); }); truthy(t120650) ? t120650 : Value(25.0); }));
}
// sane 31733
Value w8780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58131 = c[0]; Value s2_58132 = c[1]; 
Value v_58133 = ({ const Value t120885 = self; ({ const Value t120886[] = {o_58131, ({ const Value t120887 = get(self, NM(120), SITE(81019)); ({ const Value t120888[] = {s2_58132}; invoke(t120887, NM(54), SITE(81020), t120888, uint32_t(1)); }); })}; invoke(t120885, NM(1439), SITE(81021), t120886, uint32_t(2)); }); });
{ double q2_58134 = 1.0;
for (; ({ double t120892 = q2_58134; (t120892 < (6.0 + ({ double t120891 = (({ Value t120890 = v_58133; (num(t120890) * num(v_58133)); }) / 1.6); (t120891 / G.STEP_1098); }))); }); (q2_58134 = (q2_58134 + 1.0))) {
{
Value x_58135 = ({ const Value t120893 = self; ({ const Value t120894[] = {o_58131, ({ const Value t120895 = get(self, NM(120), SITE(81022)); ({ const Value t120896[] = {add(s2_58132, Value(({ double t120898 = ({ Value t120897 = get(o_58131, NM(152), SITE(81023)); (num(t120897) * q2_58134); }); (t120898 * G.STEP_1098); })))}; invoke(t120895, NM(54), SITE(81024), t120896, uint32_t(1)); }); })}; invoke(t120893, NM(1439), SITE(81025), t120894, uint32_t(2)); }); });
if (less(x_58135, v_58133, 0)) {
(void)(v_58133 = Value(({ Value t120901 = v_58133; Jmin(num(t120901), std::sqrt(({ double t120900 = (num(x_58135) * num(x_58135)); (t120900 + ({ double t120899 = (1.6 * (q2_58134 - 1.0)); (t120899 * G.STEP_1098); })); }))); })));
}
}
} }
return v_58133;
}
// talk 33118
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value t_58611 = c[0]; 
return made(SHAPE(1445), {listed({Value((0.3 + (0.08 * num(({ const Value t122576[] = {Value((num(t_58611) * 2.3))}; call(G.sin2_1211, undefined, t122576, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122577[] = {Value((num(t_58611) * 3.1))}; call(G.sin2_1211, undefined, t122577, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t122578[] = {Value((num(t_58611) * 1.7))}; call(G.sin2_1211, undefined, t122578, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t122579[] = {Value(0.0), ({ const Value t122580[] = {Value((num(t_58611) * 1.9))}; call(G.sin2_1211, undefined, t122580, uint32_t(1)); })}; call(G.max2_1214, undefined, t122579, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t122581[] = {Value((num(t_58611) * 2.0))}; call(G.sin2_1211, undefined, t122581, uint32_t(1)); }))))});
}
// siteat 33167
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value t_58643 = c[0]; 
Value u_58644 = ({ const Value t122633[] = {t_58643, Value(3.6), Value(0.5)}; call(G.tog_1222, undefined, t122633, uint32_t(3)); });
return made(SHAPE(1452), {Value(0.47), Value(0.06), ({ const Value t122634[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_58644}; call(G.mid2_1223, undefined, t122634, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// golf 33273
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_58714 = c[0]; 
double u_58715 = Jmod(num(t_58714), 5.0); double a2_58716 = ({ Value t122754 = ({ const Value t122752[] = {Value(u_58715), Value(0.8), Value(1.8)}; call(G.ease3_1221, undefined, t122752, uint32_t(3)); }); (num(t122754) * (1.0 - num(({ const Value t122753[] = {Value(u_58715), Value(2.1), Value(2.3)}; call(G.ease3_1221, undefined, t122753, uint32_t(3)); })))); }); double b_58717 = ({ Value t122757 = ({ const Value t122755[] = {Value(u_58715), Value(2.1), Value(2.5)}; call(G.ease3_1221, undefined, t122755, uint32_t(3)); }); (num(t122757) * (1.0 - num(({ const Value t122756[] = {Value(u_58715), Value(3.6), Value(4.4)}; call(G.ease3_1221, undefined, t122756, uint32_t(3)); })))); });
return made(SHAPE(1450), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_58716)) + (0.25 * b_58717))), Value((((-0.4) + (0.55 * a2_58716)) + (0.6 * b_58717)))}), listed({Value(((0.28 - (0.5 * a2_58716)) + (0.25 * b_58717))), Value((((-0.38) + (0.5 * a2_58716)) + (0.58 * b_58717)))}), Value((0.25 - (0.4 * b_58717)))});
}
// iguana 36925
Value w9011(const Call& c) { (void)c;      
return Value(0.24);
}
// function 37574
Value w9072(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_59239 = c.fn->held_()[0]; const Value side7_59240 = c.fn->held_()[1];   
return ({ const Value t123692 = self; ({ const Value t123693[] = {Value(((std::floor((num(s2_59239) / 10.0)) * 10.0) + 5.0)), side7_59240}; invoke(t123692, NM(2898), SITE(83611), t123693, uint32_t(2)); }); });
}
// function 37908
Value w9125(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59378 = c.fn->held_()[0];  Value a2_59379 = c[0]; 
return ({ const Value t123989 = ({ const Value t123986 = ({ const Value t123983 = get(a2_59379, NM(463), SITE(83866)); !truthy(t123983) ? t123983 : Value(!truthy(get(a2_59379, NM(1073), SITE(83867)))); }); !truthy(t123986) ? t123986 : Value(less(({ const Value t123984[] = {Value(({ Value t123985 = get(a2_59379, NM(7), SITE(83868)); (num(t123985) - num(get(q2_59378, NM(7), SITE(83869)))); }))}; call(G.abs5_1409, undefined, t123984, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t123989) ? t123989 : Value(less(({ const Value t123987[] = {Value(({ Value t123988 = get(a2_59379, NM(146), SITE(83870)); (num(t123988) - num(get(q2_59378, NM(146), SITE(83871)))); }))}; call(G.abs5_1409, undefined, t123987, uint32_t(1)); }), Value(0.5), 0)); });
}
// tube 38593
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value K_59583 = c[0]; Value i_59584 = c[1]; Value B13_59585 = c[2]; Value T5_59586 = c[3]; 
Value P16_59587 = get(T5_59586, NM(797), SITE(84341)); Value wall5_59588 = ({ Value t124736 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t124736, Jmod(num(get(i_59584, NM(144), SITE(84342))), 4.0)); }); Value white2_59589 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_59590 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_59591 = get(get(K_59583, NM(198), SITE(84343)), NM(230), SITE(84344));
(void)({ const Value t124737 = B13_59585; ({ const Value t124738[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t124739[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P16_59587, undefined, t124739, uint32_t(1)); })}; invoke(t124737, NM(250), SITE(84345), t124738, uint32_t(5)); }); });
(void)({ const Value t124740 = B13_59585; ({ const Value t124741[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t124742[] = {sheet10_59590}; call(P16_59587, undefined, t124742, uint32_t(1)); })}; invoke(t124740, NM(312), SITE(84346), t124741, uint32_t(2)); }); });
(void)({ const Value t124743 = B13_59585; ({ const Value t124744[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t124745[] = {wall5_59588}; call(P16_59587, undefined, t124745, uint32_t(1)); })}; invoke(t124743, NM(250), SITE(84347), t124744, uint32_t(5)); }); });
(void)({ const Value t124746 = T5_59586; ({ const Value t124747[] = {B13_59585}; invoke(t124746, NM(451), SITE(84348), t124747, uint32_t(1)); }); });
(void)({ const Value t124748 = B13_59585; ({ const Value t124749[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t124750 = K_59583; ({ const Value t124751[] = {({ const Value t124752[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P16_59587, undefined, t124752, uint32_t(1)); })}; invoke(t124750, NM(268), SITE(84349), t124751, uint32_t(1)); }); })}; invoke(t124748, NM(250), SITE(84350), t124749, uint32_t(5)); }); });
(void)({ const Value t124753[] = {K_59583, B13_59585, T5_59586, TX(6980), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1426, undefined, t124753, uint32_t(8)); });
{ double f3_59592 = 0.0;
for (; (f3_59592 < 3.0); (f3_59592 = (f3_59592 + 1.0))) {
{
double y_59593 = (4.1 + (f3_59592 * 3.0));
(void)({ const Value t124755[] = {B13_59585, Value((-2.3)), Value((y_59593 + 0.1)), Value(1.5), Value(2.1), ({ const Value t124756[] = {K_59583, T5_59586, ({ const Value t124757[] = {get(i_59584, NM(144), SITE(84351)), Value(f3_59592)}; call(G.hash_260, undefined, t124757, uint32_t(2)); })}; call(G.lit4_1425, undefined, t124756, uint32_t(3)); })}; call(G.lone2_1433, undefined, t124755, uint32_t(6)); });
(void)({ const Value t124758[] = {B13_59585, Value(0.2), Value((y_59593 + 0.1)), Value(1.7), Value(2.1), ({ const Value t124759[] = {K_59583, T5_59586, ({ const Value t124760[] = {get(i_59584, NM(144), SITE(84352)), Value((f3_59592 + 5.0))}; call(G.hash_260, undefined, t124760, uint32_t(2)); })}; call(G.lit4_1425, undefined, t124759, uint32_t(3)); })}; call(G.lone2_1433, undefined, t124758, uint32_t(6)); });
(void)({ const Value t124761 = B13_59585; ({ const Value t124762[] = {listed({listed({listed({Value((-1.55)), Value((y_59593 + 0.1))}), listed({Value((-1.55)), Value((y_59593 + 2.2))})}), listed({listed({Value(1.05), Value((y_59593 + 0.1))}), listed({Value(1.05), Value((y_59593 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t124761, NM(281), SITE(84353), t124762, uint32_t(4)); }); });
(void)({ const Value t124763 = B13_59585; ({ const Value t124764[] = {Value((-3.1)), Value((y_59593 - 0.22)), Value(5.8), Value(0.24), ({ const Value t124765[] = {white2_59589}; call(P16_59587, undefined, t124765, uint32_t(1)); })}; invoke(t124763, NM(250), SITE(84354), t124764, uint32_t(5)); }); });
if (less(get(B13_59585, NM(270), SITE(84355)), Value(5.0), 1)) {
(void)({ const Value t124766 = B13_59585; ({ const Value t124767[] = {({ Arr* t124768 = array(2); spread(t124768, ({ const Value t124769[] = {Value(y_59593), Value((y_59593 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1428, undefined, t124769, uint32_t(5)); })); t124768->push(listed({listed({Value((-3.0)), Value((y_59593 + 0.85))}), listed({Value(2.6), Value((y_59593 + 0.85))})})); Value{t124768}; }), Value(0.9), Value(0.95), white2_59589}; invoke(t124766, NM(281), SITE(84356), t124767, uint32_t(4)); }); });
}
{ double e_59594 = 0.0;
for (; (e_59594 < 5.0); (e_59594 = (e_59594 + 1.0))) {
if (less(({ const Value t124771[] = {get(i_59584, NM(144), SITE(84357)), Value(f3_59592), Value((e_59594 + 9.0))}; call(G.hash_260, undefined, t124771, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t124772 = B13_59585; ({ const Value t124773[] = {Value(((-2.6) + (e_59594 * 1.15))), Value(((y_59593 + 0.95) + (0.1 * double(i32(e_59594) & i32(1.0))))), Value(0.26), ({ const Value t124774[] = {((Jmod(e_59594, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P16_59587, undefined, t124774, uint32_t(1)); })}; invoke(t124772, NM(267), SITE(84358), t124773, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t124775 = B13_59585; ({ const Value t124776[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t124777[] = {white2_59589}; call(P16_59587, undefined, t124777, uint32_t(1)); })}; invoke(t124775, NM(312), SITE(84359), t124776, uint32_t(2)); }); });
(void)({ const Value t124778[] = {K_59583, B13_59585, T5_59586, TX(6981), Value(6.2), Value(3.02), Value(0.44), white2_59589}; call(G.say2_1426, undefined, t124778, uint32_t(8)); });
{ double e_59595 = 0.0;
for (; (e_59595 < 4.0); (e_59595 = (e_59595 + 1.0))) {
(void)({ const Value t124780 = B13_59585; ({ const Value t124781[] = {Value(9.6), Value((e_59595 * 0.24)), Value(0.86), Value(0.24), ({ const Value t124782[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P16_59587, undefined, t124782, uint32_t(1)); })}; invoke(t124780, NM(250), SITE(84360), t124781, uint32_t(5)); }); });
} }
if (!truthy(get(T5_59586, NM(430), SITE(84361)))) {
{
(void)({ const Value t124783 = B13_59585; ({ const Value t124784[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t124785[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P16_59587, undefined, t124785, uint32_t(1)); })}; invoke(t124783, NM(250), SITE(84362), t124784, uint32_t(5)); }); });
(void)({ const Value t124786 = B13_59585; ({ const Value t124787[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t124788[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P16_59587, undefined, t124788, uint32_t(1)); })}; invoke(t124786, NM(250), SITE(84363), t124787, uint32_t(5)); }); });
(void)({ const Value t124789 = B13_59585; ({ const Value t124790[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t124791[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P16_59587, undefined, t124791, uint32_t(1)); })}; invoke(t124789, NM(267), SITE(84364), t124790, uint32_t(4)); }); });
(void)({ const Value t124792 = B13_59585; ({ const Value t124793[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t124794[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P16_59587, undefined, t124794, uint32_t(1)); })}; invoke(t124792, NM(267), SITE(84365), t124793, uint32_t(4)); }); });
{ double e_59596 = 0.0;
for (; (e_59596 < 4.0); (e_59596 = (e_59596 + 1.0))) {
{
double x_59597 = ((-4.4) - (e_59596 * 0.62)); Value q2_59598 = ({ const Value t124796[] = {(truthy(double(i32(e_59596) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P16_59587, undefined, t124796, uint32_t(1)); });
(void)({ const Value t124797 = B13_59585; ({ const Value t124798[] = {listed({listed({Value(x_59597), Value(0.0)}), listed({Value((x_59597 + 0.06)), Value(0.42)}), listed({Value((x_59597 + 0.4)), Value(0.42)}), listed({Value((x_59597 + 0.46)), Value(0.0)})}), q2_59598}; invoke(t124797, NM(312), SITE(84366), t124798, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t124799 = B13_59585; ({ const Value t124800[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t124801[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P16_59587, undefined, t124801, uint32_t(1)); })}; invoke(t124799, NM(312), SITE(84367), t124800, uint32_t(2)); }); });
(void)({ const Value t124802 = B13_59585; ({ const Value t124803[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t124804 = K_59583; ({ const Value t124805[] = {({ const Value t124806 = K_59583; ({ const Value t124807[] = {({ const Value t124808[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P16_59587, undefined, t124808, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_59591)))}; invoke(t124806, NM(269), SITE(84368), t124807, uint32_t(3)); }); })}; invoke(t124804, NM(268), SITE(84369), t124805, uint32_t(1)); }); }), Value(false)}; invoke(t124802, NM(250), SITE(84370), t124803, uint32_t(6)); }); });
(void)({ const Value t124809 = B13_59585; ({ const Value t124810[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t124809, NM(281), SITE(84371), t124810, uint32_t(4)); }); });
(void)({ const Value t124811[] = {B13_59585, T5_59586, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1431, undefined, t124811, uint32_t(6)); });
return undefined;
}
// function 38771
Value w9177(const Call& c) { (void)c;     Value __59688 = c[0]; Value e_59689 = c[1]; 
return listed({listed({Value((4.6 + (num(e_59689) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_59689) * 0.72))), Value(1.5)})});
}
// function 39170
Value w9193(const Call& c) { (void)c;   const Value w_59742 = c.fn->held_()[0]; const Value th2_59741 = c.fn->held_()[1]; const Value q2_59743 = c.fn->held_()[2];  Value K_59744 = c[0]; Value i_59745 = c[1]; Value B13_59746 = c[2]; Value T5_59747 = c[3]; Value box10_59748 = c[4]; 
const Value t125204 = K_59744; needObject(t125204); Value css12_59749 = get(t125204, NM(268), SITE(84552)); Value L3_59750 = get(t125204, NM(198), SITE(84553)); Value c2_59751 = get(t125204, NM(167), SITE(84554)); Value F7_59752 = ({ const Value t125205[] = {Value(22.0)}; call(box10_59748, undefined, t125205, uint32_t(1)); }); double y_59753 = 4.75;
(void)({ const Value t125206 = c2_59751; invoke(t125206, NM(186), SITE(84555), nullptr, uint32_t(0)); });
(void)({ const Value t125207 = c2_59751; ({ const Value t125208[] = {({ const Value t125209 = B13_59746; ({ const Value t125210[] = {Value((-num(w_59742)))}; invoke(t125209, NM(122), SITE(84556), t125210, uint32_t(1)); }); }), ({ const Value t125211 = B13_59746; ({ const Value t125212[] = {Value(y_59753)}; invoke(t125211, NM(276), SITE(84557), t125212, uint32_t(1)); }); })}; invoke(t125207, NM(193), SITE(84558), t125208, uint32_t(2)); }); });
(void)({ const Value t125213 = c2_59751; ({ const Value t125214[] = {({ const Value t125215 = B13_59746; ({ const Value t125216[] = {w_59742}; invoke(t125215, NM(122), SITE(84559), t125216, uint32_t(1)); }); }), ({ const Value t125217 = B13_59746; ({ const Value t125218[] = {Value(y_59753)}; invoke(t125217, NM(276), SITE(84560), t125218, uint32_t(1)); }); })}; invoke(t125213, NM(192), SITE(84561), t125214, uint32_t(2)); }); });
(void)({ const Value t125219 = c2_59751; ({ const Value t125220[] = {({ const Value t125221 = F7_59752; ({ const Value t125222[] = {w_59742}; invoke(t125221, NM(122), SITE(84562), t125222, uint32_t(1)); }); }), ({ const Value t125223 = F7_59752; ({ const Value t125224[] = {Value(y_59753)}; invoke(t125223, NM(276), SITE(84563), t125224, uint32_t(1)); }); })}; invoke(t125219, NM(192), SITE(84564), t125220, uint32_t(2)); }); });
(void)({ const Value t125225 = c2_59751; ({ const Value t125226[] = {({ const Value t125227 = F7_59752; ({ const Value t125228[] = {Value((-num(w_59742)))}; invoke(t125227, NM(122), SITE(84565), t125228, uint32_t(1)); }); }), ({ const Value t125229 = F7_59752; ({ const Value t125230[] = {Value(y_59753)}; invoke(t125229, NM(276), SITE(84566), t125230, uint32_t(1)); }); })}; invoke(t125225, NM(192), SITE(84567), t125226, uint32_t(2)); }); });
(void)({ const Value t125231 = c2_59751; invoke(t125231, NM(191), SITE(84568), nullptr, uint32_t(0)); });
(void)({ const Value t125237 = ({ const Value t125232[] = {({ const Value t125233 = K_59744; ({ const Value t125234[] = {({ const Value t125235 = T5_59747; ({ const Value t125236[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t125235, NM(797), SITE(84569), t125236, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_59750, NM(230), SITE(84570)))))}; invoke(t125233, NM(269), SITE(84571), t125234, uint32_t(3)); }); })}; call(css12_59749, undefined, t125232, uint32_t(1)); }); set(c2_59751, NM(27), t125237, SITE(84572)); t125237; });
(void)({ const Value t125238 = c2_59751; invoke(t125238, NM(188), SITE(84573), nullptr, uint32_t(0)); });
(void)({ const Value t125239 = B13_59746; ({ const Value t125240[] = {Value((-num(w_59742))), Value(y_59753), Value((2.0 * num(w_59742))), th2_59741, ({ const Value t125241 = T5_59747; ({ const Value t125242[] = {q2_59743}; invoke(t125241, NM(797), SITE(84574), t125242, uint32_t(1)); }); })}; invoke(t125239, NM(250), SITE(84575), t125240, uint32_t(5)); }); });
(void)({ const Value t125243 = B13_59746; ({ const Value t125244[] = {Value((-num(w_59742))), Value((y_59753 + (num(th2_59741) * 0.32))), Value((2.0 * num(w_59742))), Value((num(th2_59741) * 0.36)), ({ const Value t125245[] = {({ const Value t125246 = T5_59747; ({ const Value t125247[] = {get(T5_59747, NM(1014), SITE(84576))}; invoke(t125246, NM(797), SITE(84577), t125247, uint32_t(1)); }); })}; call(css12_59749, undefined, t125245, uint32_t(1)); }), Value(false)}; invoke(t125243, NM(250), SITE(84578), t125244, uint32_t(6)); }); });
if (less(get(L3_59750, NM(230), SITE(84579)), Value(0.01), 1)) {
{
(void)({ const Value t125251 = ({ const Value t125248[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t125249 = L3_59750; ({ const Value t125250[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t125249, NM(81), SITE(84580), t125250, uint32_t(4)); }); }))))}; call(css12_59749, undefined, t125248, uint32_t(2)); }); set(c2_59751, NM(27), t125251, SITE(84581)); t125251; });
(void)({ const Value t125252 = c2_59751; ({ const Value t125253[] = {({ const Value t125254 = B13_59746; ({ const Value t125255[] = {Value((-num(w_59742)))}; invoke(t125254, NM(122), SITE(84582), t125255, uint32_t(1)); }); }), Value((num(({ const Value t125256 = B13_59746; ({ const Value t125257[] = {Value(y_59753)}; invoke(t125256, NM(276), SITE(84583), t125257, uint32_t(1)); }); })) - 1.0)), Value(({ double t125258 = (2.0 * num(w_59742)); (t125258 * num(get(B13_59746, NM(270), SITE(84584)))); })), Value(1.4)}; invoke(t125252, NM(46), SITE(84585), t125253, uint32_t(4)); }); });
}
}
return undefined;
}
// flight 43415
Value w9320(const Call& c) { (void)c;     Value u0_60200 = c[0]; Value up1_60201 = c[1]; Value high4_60202 = c[2]; 
return Value(({ double t127013 = std::sqrt(((2.0 * num(high4_60202)) / 1.62)); (t127013 + std::sqrt(((2.0 * (num(add(high4_60202, u0_60200)) - num(up1_60201))) / 1.62))); }));
}
// function 44481
static Sleeper g9348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60292 = c[0]; 
Value a2_60293 = ({ const Value t127578 = S37_60292; ({ const Value t127579[] = {({ const Value t127580 = S37_60292; ({ const Value t127581[] = {TX(1236), TX(1013), TX(1012)}; invoke(t127580, NM(1066), SITE(86506), t127581, uint32_t(3)); }); }), ({ const Value t127582 = S37_60292; ({ const Value t127583[] = {TX(13), TX(9)}; invoke(t127582, NM(1066), SITE(86507), t127583, uint32_t(2)); }); })}; invoke(t127578, NM(1067), SITE(86508), t127579, uint32_t(2)); }); }); Value c2_60294 = ({ const Value t127584 = S37_60292; ({ const Value t127585[] = {TX(1568), ({ Value t127586 = get(a2_60293, NM(7), SITE(86509)); add(t127586, Value((num(get(a2_60293, NM(152), SITE(86510))) * 0.7))); }), Value((num(get(S37_60292, NM(146), SITE(86511))) - 0.05)), made(SHAPE(238), {({ const Value t127587 = S37_60292; ({ const Value t127588[] = {TX(7002), TX(1205), TX(6777)}; invoke(t127587, NM(1066), SITE(86512), t127588, uint32_t(3)); }); })})}; invoke(t127584, NM(688), SITE(86513), t127585, uint32_t(4)); }); });
(void)({ const Value t127589 = S37_60292; ({ const Value t127590[] = {({ const Value t127591 = Value(function(w9349, "", 0, {a2_60293, c2_60294}, 0)); call(t127591, undefined, nullptr, uint32_t(0)); })}; invoke(t127589, NM(348), SITE(86514), t127590, uint32_t(1)); }); });
(void)({ const Value t127592 = TX(1269); set(a2_60293, NM(151), t127592, SITE(86515)); t127592; });
(void)({ const double t127593 = 1.0; set(a2_60293, NM(677), Value(t127593), SITE(86516)); t127593; });
(void)(co_await Each{({ const Value t127594 = a2_60293; ({ const Value t127595[] = {get(S37_60292, NM(7), SITE(86517)), get(S37_60292, NM(146), SITE(86518)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127594, NM(1065), SITE(86519), t127595, uint32_t(3)); }); })});
if (truthy(({ const Value t127596 = S37_60292; ({ const Value t127597[] = {Value(0.6)}; invoke(t127596, NM(259), SITE(86520), t127597, uint32_t(1)); }); }))) {
{
(void)({ const Value t127598 = S37_60292; ({ const Value t127599[] = {TX(1569), Value((-22.0)), c2_60294}; invoke(t127598, NM(1051), SITE(86521), t127599, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127600 = a2_60293; ({ const Value t127601[] = {TX(230), Value(3.0)}; invoke(t127600, NM(1069), SITE(86522), t127601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127602 = a2_60293; ({ const Value t127603[] = {TX(1570), ({ const Value t127604 = S37_60292; ({ const Value t127605[] = {Value(8.0), Value(16.0)}; invoke(t127604, NM(153), SITE(86523), t127605, uint32_t(2)); }); }), made(SHAPE(140), {TX(7003)})}; invoke(t127602, NM(1069), SITE(86524), t127603, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127606 = a2_60293; ({ const Value t127607[] = {TX(230), Value(2.0)}; invoke(t127606, NM(1069), SITE(86525), t127607, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t127608 = a2_60293; ({ const Value t127609[] = {TX(230), Value(3.0)}; invoke(t127608, NM(1069), SITE(86526), t127609, uint32_t(2)); }); })});
}
(void)({ const Value t127610 = TX(1269); set(a2_60293, NM(151), t127610, SITE(86527)); t127610; });
(void)(co_await Each{({ const Value t127611 = a2_60293; ({ const Value t127612[] = {Value((equal(get(a2_60293, NM(139), SITE(86528)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127611, NM(585), SITE(86529), t127612, uint32_t(2)); }); })});
co_return undefined;
}
Value w9348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 44521
static Sleeper g9352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60300 = c.fn->held_()[0]; const Value b_60301 = c.fn->held_()[1]; const Value S37_60298 = c.fn->held_()[2]; Value x_60303 = c[0]; Value end_60304 = c[1]; 
(void)({ const Value t127691 = TX(1955); set(a2_60300, NM(492), t127691, SITE(86585)); t127691; });
(void)({ const Value t127692 = TX(1955); set(a2_60300, NM(151), t127692, SITE(86586)); t127692; });
double dir_60305 = (less(x_60303, get(a2_60300, NM(7), SITE(86587)), 0) ? (-1.0) : 1.0);
(void)({ const double t127694 = ({ const double t127693 = dir_60305; set(b_60301, NM(152), Value(t127693), SITE(86588)); t127693; }); set(a2_60300, NM(152), Value(t127694), SITE(86589)); t127694; });
while ((((num(x_60303) - num(get(a2_60300, NM(7), SITE(86590)))) * dir_60305) > 0.0)) {
{
Value dt_60306 = (co_await Rest{undefined});
if (truthy(({ const Value t127695 = get(S37_60298, NM(1018), SITE(86591)); ({ const Value t127696[] = {add(get(a2_60300, NM(7), SITE(86592)), Value((dir_60305 * 1.2))), get(a2_60300, NM(146), SITE(86593)), get(a2_60300, NM(7), SITE(86594)), get(a2_60300, NM(146), SITE(86595))}; invoke(t127695, NM(1085), SITE(86596), t127696, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t127697 = a2_60300; const Value t127699 = get(t127697, NM(7), SITE(86597)); const Value t127700 = add(t127699, Value(((dir_60305 * 3.4) * num(dt_60306)))); set(t127697, NM(7), t127700, SITE(86598)); t127700; });
(void)({ const Value t127701 = add(get(a2_60300, NM(7), SITE(86599)), Value((dir_60305 * 0.1))); set(b_60301, NM(7), t127701, SITE(86600)); t127701; });
}
}
co_return undefined;
}
Value w9352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45140
static Sleeper g9415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60472 = c[0]; 
Value a2_60473 = ({ const Value t128956 = S37_60472; ({ const Value t128957[] = {({ const Value t128958 = S37_60472; ({ const Value t128959[] = {TX(1013), TX(1236), TX(1257)}; invoke(t128958, NM(1066), SITE(87460), t128959, uint32_t(3)); }); })}; invoke(t128956, NM(1067), SITE(87461), t128957, uint32_t(1)); }); });
(void)({ const Value t128960 = TX(1331); set(a2_60473, NM(58), t128960, SITE(87462)); t128960; });
(void)(co_await Each{({ const Value t128961 = a2_60473; ({ const Value t128962[] = {get(S37_60472, NM(7), SITE(87463)), get(S37_60472, NM(146), SITE(87464)), made(SHAPE(229), {Value(1.0)})}; invoke(t128961, NM(1065), SITE(87465), t128962, uint32_t(3)); }); })});
Value f3_60474 = ({ const Value t128963 = S37_60472; ({ const Value t128964[] = {TX(1461), add(get(S37_60472, NM(7), SITE(87466)), Value(1.0)), get(S37_60472, NM(146), SITE(87467))}; invoke(t128963, NM(688), SITE(87468), t128964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128965 = a2_60473; ({ const Value t128966[] = {TX(230), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128965, NM(1069), SITE(87469), t128966, uint32_t(3)); }); })});
(void)({ const Value t128967 = S37_60472; ({ const Value t128968[] = {TX(1332), Value((-24.0)), a2_60473}; invoke(t128967, NM(1051), SITE(87470), t128968, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128969 = a2_60473; ({ const Value t128970[] = {TX(1103), Value(3.0)}; invoke(t128969, NM(1069), SITE(87471), t128970, uint32_t(2)); }); })});
if (truthy(({ const Value t128971 = S37_60472; ({ const Value t128972[] = {Value(0.4)}; invoke(t128971, NM(259), SITE(87472), t128972, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128973 = a2_60473; ({ const Value t128974[] = {TX(1129), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128973, NM(1069), SITE(87473), t128974, uint32_t(3)); }); })});
}
(void)({ const Value t128975 = TX(1331); set(a2_60473, NM(58), t128975, SITE(87474)); t128975; });
(void)(co_await Each{({ const Value t128976 = a2_60473; invoke(t128976, NM(585), SITE(87475), nullptr, uint32_t(0)); })});
(void)({ const bool t128977 = true; set(f3_60474, NM(1073), Value(t128977), SITE(87476)); t128977; });
co_return undefined;
}
Value w9415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 46675
Value w9527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_60841 = ({ const Value t130264 = self; ({ const Value t130265[] = {Value(0.0), G.CALM_1566}; invoke(t130264, NM(1066), SITE(88643), t130265, uint32_t(2)); }); });
if (!truthy(p_60841)) {
return undefined;
}
Value S37_60842 = ({ const Value t130266 = self; ({ const Value t130267[] = {p_60841, get(p_60841, NM(978), SITE(88644))}; invoke(t130266, NM(1040), SITE(88645), t130267, uint32_t(2)); }); }); double T5_60843 = (6.0 + (40.0 * num(({ const Value t130268 = self; invoke(t130268, NM(1308), SITE(88646), nullptr, uint32_t(0)); }))));
{ try {
{ double t_60844 = 0.0;
for (; truthy(({ const bool t130273 = (t_60844 < T5_60843); !t130273 ? Value(t130273) : ({ const Value t130271 = get(self, NM(2932), SITE(88647)); ({ const Value t130272[] = {S37_60842}; invoke(t130271, NM(311), SITE(88648), t130272, uint32_t(1)); }); }); })); (void)(t_60844 = (t_60844 + 0.1))) {
{
(void)({ const Value t130274 = self; const Value t130276 = get(t130274, NM(160), SITE(88649)); const Value t130277 = add(t130276, Value(0.1)); set(t130274, NM(160), t130277, SITE(88650)); t130277; });
if (!truthy(({ const Value t130278 = S37_60842; ({ const Value t130279[] = {Value(0.1)}; invoke(t130278, NM(429), SITE(88651), t130279, uint32_t(1)); }); }))) {
(void)({ const Value t130280 = self; ({ const Value t130281[] = {S37_60842}; invoke(t130280, NM(76), SITE(88652), t130281, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t130269) { (void)t130269; Value e_60845 = t130269.v;
(void)({ const Value t130282 = self; ({ const Value t130283[] = {S37_60842}; invoke(t130282, NM(76), SITE(88653), t130283, uint32_t(1)); }); });
if (truthy(get(self, NM(2934), SITE(88654)))) {
throw Thrown{({ const Value t130284 = global(NM(51), SITE(88655)); ({ const Value t130285[] = {e_60845, made(SHAPE(1539), {get(p_60841, NM(50), SITE(88656))})}; invoke(t130284, NM(459), SITE(88657), t130285, uint32_t(2)); }); })};
}
} }
(void)({ const double t130286 = 0.0; set(get(self, NM(585), SITE(88658)), NM(55), Value(t130286), SITE(88659)); t130286; });
return undefined;
}
// function 48810
Value w9722(const Call& c) { (void)c;   const Value K_61915 = c.fn->held_()[0]; const Value p_61922 = c.fn->held_()[1]; const Value q2_61921 = c.fn->held_()[2];   
return ({ const Value t132555 = K_61915; ({ const Value t132556[] = {get(p_61922, NM(87), SITE(90376)), get(q2_61921, NM(122), SITE(90377)), get(q2_61921, NM(146), SITE(90378)), get(p_61922, NM(150), SITE(90379))}; invoke(t132555, NM(1090), SITE(90380), t132556, uint32_t(4)); }); });
}
// laptop 49055
Value w9776(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1839;
}
// make 49285
Value w9841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62052 = c[0]; 
Value out10_62053 = Value(array()); Value w_62054 = get(self, NM(4), SITE(90552)); Value K_62055 = get(self, NM(1133), SITE(90553)); double S03_62056 = (num(j_62052) * G.CELL7_1613); Value N8_62057 = ({ const Value t132803 = self; ({ const Value t132804[] = {Value((S03_62056 + 1.0))}; invoke(t132803, NM(1402), SITE(90554), t132804, uint32_t(1)); }); }); bool stony_62058 = equal(get(self, NM(50), SITE(90555)), TX(82)); double busy3_62059 = ({ double t132810 = (0.35 + (1.3 * Jpow(num(({ const Value t132805 = self; ({ const Value t132806[] = {Value(50.0), ({ const Value t132807[] = {Value((num(j_62052) / 5.0))}; call(G.floor4_1618, undefined, t132807, uint32_t(1)); })}; invoke(t132805, NM(209), SITE(90556), t132806, uint32_t(2)); }); })), 1.4))); (t132810 + (0.3 * num(({ const Value t132808 = self; ({ const Value t132809[] = {Value(51.0), j_62052}; invoke(t132808, NM(209), SITE(90557), t132809, uint32_t(2)); }); })))); }); Value region2_62060 = ({ const Value t132811 = w_62054; ({ const Value t132812[] = {Value((S03_62056 + 25.0))}; invoke(t132811, NM(438), SITE(90558), t132812, uint32_t(1)); }); }); Value town2_62061 = ({ const Value t132813 = get(region2_62060, NM(138), SITE(90559)); !truthy(t132813) ? t132813 : Value(!truthy(get(region2_62060, NM(1022), SITE(90560)))); });
Value area5_62062 = Value(function(w9842, "area5", 2, {out10_62053}, 2)); Value line9_62063 = Value(function(w9843, "line9", 3, {out10_62053}, 2));
Value free4_62064 = Value(function(w9844, "free4", 2, {self}, 2)); Value near13_62065 = Value(function(w9845, "near13", 1, {w_62054}, 2)); Value far7_62066 = Value(function(w9846, "far7", 1, {w_62054}, 2));
Value throwN_62068 = Value(function(w9849, "throwN", 3, {Value(busy3_62059), j_62052, self}, 2));
Value someLane_62070 = Value(function(w9852, "someLane", 2, {w_62054}, 2));
{ double X_62121 = S03_62056;
for (; ({ double t132816 = X_62121; (t132816 < (S03_62056 + G.CELL7_1613)); }); (void)(X_62121 = ({ double t132814 = X_62121; (t132814 + G.STEP5_1614); }))) {
{
Value p_62122 = ({ const Value t132817 = self; ({ const Value t132818[] = {Value((X_62121 - 1.0))}; invoke(t132817, NM(130), SITE(90561), t132818, uint32_t(1)); }); }); Value q2_62123 = ({ const Value t132819 = self; ({ const Value t132820[] = {Value((X_62121 + 1.0))}; invoke(t132819, NM(130), SITE(90562), t132820, uint32_t(1)); }); });
if (((((({ Value t132821 = get(p_62122, NM(220), SITE(90563)); !equal(t132821, get(q2_62123, NM(220), SITE(90564))); }) && !equal(get(p_62122, NM(57), SITE(90565)), TX(29))) && !equal(get(q2_62123, NM(57), SITE(90566)), TX(29))) && !equal(get(p_62122, NM(57), SITE(90567)), TX(245))) && !equal(get(q2_62123, NM(57), SITE(90568)), TX(245)))) {
{
Value Q6_62124 = ({ const Value t132822 = w_62054; ({ const Value t132823[] = {Value(X_62121)}; invoke(t132822, NM(154), SITE(90569), t132823, uint32_t(1)); }); }); bool div_62125 = less(get(Q6_62124, NM(539), SITE(90570)), Value(0.5), 1);
(void)({ Value t132825 = listed({listed({Value(X_62121), Value(f9845(Value(X_62121), w_62054))}), listed({Value(X_62121), Value((div_62125 ? (({ double t132824 = G.LANE_264; (t132824 * (num(get(Q6_62124, NM(153), SITE(90571))) - 0.5)); }) + 0.2) : f9846(Value(X_62121), w_62054)))})}); f9843(t132825, Value(0.055), Value(0.5), made(SHAPE(1572), {Value(1.0), Value(1.0)}), out10_62053); });
}
}
if (less(get(({ const Value t132826 = w_62054; ({ const Value t132827[] = {Value(X_62121)}; invoke(t132826, NM(154), SITE(90572), t132827, uint32_t(1)); }); }), NM(539), SITE(90573)), Value(0.5), 1)) {
{
Value c2_62126 = ({ const Value t132828 = self; ({ const Value t132829[] = {Value((X_62121 - 1.0)), Value((-1.0))}; invoke(t132828, NM(130), SITE(90574), t132829, uint32_t(2)); }); }); Value d_62127 = ({ const Value t132830 = self; ({ const Value t132831[] = {Value((X_62121 + 1.0)), Value((-1.0))}; invoke(t132830, NM(130), SITE(90575), t132831, uint32_t(2)); }); });
if (((({ Value t132832 = get(c2_62126, NM(220), SITE(90576)); !equal(t132832, get(d_62127, NM(220), SITE(90577))); }) && !equal(get(c2_62126, NM(57), SITE(90578)), TX(29))) && !equal(get(d_62127, NM(57), SITE(90579)), TX(29)))) {
(void)({ Value t132837 = listed({listed({Value(X_62121), Value((({ Value t132836 = ({ const Value t132833[] = {({ const Value t132834 = w_62054; ({ const Value t132835[] = {Value(X_62121)}; invoke(t132834, NM(154), SITE(90580), t132835, uint32_t(1)); }); })}; call(G.base_271, undefined, t132833, uint32_t(1)); }); (num(t132836) - G.OURS_265); }) - 2.2))}), listed({Value(X_62121), Value(f9846(Value(X_62121), w_62054))})}); f9843(t132837, Value(0.055), Value(0.5), made(SHAPE(1573), {Value(1.0)}), out10_62053); });
}
}
}
}
} }
for (Walk t132838(get(N8_62057, NM(1713), SITE(90581))); t132838.next();) { Value b_62128 = t132838.now();
for (Walk t132839(listed({listed({Value(({ double t132844 = ({ Value t132843 = ({ const Value t132841[] = {Value(({ double t132842 = (num(get(b_62128, NM(78), SITE(90582))) - 5.0); (t132842 / G.STEP5_1614); }))}; call(G.floor4_1618, undefined, t132841, uint32_t(1)); }); (num(t132843) * G.STEP5_1614); }); (t132844 + G.STEP5_1614); })), Value(1.0)}), listed({Value(({ double t132846 = std::ceil(({ double t132845 = (num(get(b_62128, NM(76), SITE(90583))) - 5.0); (t132845 / G.STEP5_1614); })); (t132846 * G.STEP5_1614); })), Value((-1.0))})})); t132839.next();) { const Value t132840 = listOf(t132839.now()); Value X_62129 = element(t132840, 0.0); Value d_62130 = element(t132840, 1.0);
if ((less(X_62129, Value(S03_62056), 3) && less(X_62129, Value((S03_62056 + G.CELL7_1613)), 0))) {
{
(void)({ Value t132847 = listed({listed({X_62129, Value(f9845(X_62129, w_62054))}), listed({X_62129, Value(f9846(X_62129, w_62054))})}); f9843(t132847, Value(0.16), Value(0.42), made(SHAPE(1572), {Value(1.0), Value(1.0)}), out10_62053); });
(void)({ Value t132848 = listed({listed({add(X_62129, Value((0.22 * num(d_62130)))), Value(f9845(X_62129, w_62054))}), listed({add(X_62129, Value((0.22 * num(d_62130)))), Value(f9846(X_62129, w_62054))})}); f9843(t132848, Value(0.05), Value(1.35), made(SHAPE(1573), {Value(1.0)}), out10_62053); });
}
}
}
}
Value pit3_62071 = Value(function(w9853, "pit3", 4, {j_62052, out10_62053, area5_62062, self}, 2));

Value k0_62074 = ({ const Value t132849 = self; ({ const Value t132850[] = {Value((S03_62056 + 25.0))}; invoke(t132849, NM(130), SITE(90584), t132850, uint32_t(1)); }); });
if (equal(get(k0_62074, NM(57), SITE(90585)), TX(245))) {
return out10_62053;
}
if (equal(get(k0_62074, NM(57), SITE(90586)), TX(29))) {
{
(void)({ const Value t132851 = self; ({ const Value t132852[] = {j_62052, Value(S03_62056), k0_62074, throwN_62068, area5_62062, line9_62063, near13_62065, far7_62066}; invoke(t132851, NM(1317), SITE(90587), t132852, uint32_t(8)); }); });
return out10_62053;
}
}
bool slabs2_62075 = (equal(get(k0_62074, NM(57), SITE(90588)), TX(33)) || equal(get(k0_62074, NM(57), SITE(90589)), TX(1853))); Value rate_62076 = get(k0_62074, NM(1629), SITE(90590)); bool fresh4_62077 = equal(get(k0_62074, NM(57), SITE(90591)), TX(5012)); bool plain11_62078 = (!equal(get(k0_62074, NM(57), SITE(90592)), TX(2206)) && !equal(get(k0_62074, NM(57), SITE(90593)), TX(1701))); Value D10_62079 = get(K_62055, NM(230), SITE(90594)); Value tar5_62080 = (slabs2_62075 ? Value(0.66) : D10_62079);
Value on13_62082 = Value(function(w9859, "on13", 2, {free4_62064, N8_62057}, 2));
if (stony_62058) {
return ({ ({ const Value t132853 = self; ({ const Value t132854[] = {j_62052, Value(S03_62056), k0_62074, throwN_62068, area5_62062, line9_62063, near13_62065, far7_62066, on13_62082}; invoke(t132853, NM(356), SITE(90595), t132854, uint32_t(9)); }); }); (out10_62053); });
}
if (slabs2_62075) {
{
(void)({ const Value t132855[] = {Value((2.2 * num(rate_62076))), Value(0.0), Value(function(w9860, "", 1, {Value(S03_62056), someLane_62070, on13_62082, k0_62074, area5_62062, w_62054, free4_62064, N8_62057, out10_62053, self}, 2))}; call(throwN_62068, undefined, t132855, uint32_t(3)); });
(void)({ const Value t132856[] = {Value((1.6 * num(rate_62076))), Value(1.0), Value(function(w9861, "", 1, {Value(S03_62056), someLane_62070, on13_62082, area5_62062, w_62054, free4_62064, N8_62057, out10_62053}, 2))}; call(throwN_62068, undefined, t132856, uint32_t(3)); });
}
} else {
{
(void)({ const Value t132857[] = {Value(({ double t132858 = (num(get(K_62055, NM(136), SITE(90596))) * num(rate_62076)); (t132858 * (truthy(town2_62061) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9862, "", 1, {Value(S03_62056), someLane_62070, on13_62082, area5_62062, w_62054, free4_62064, N8_62057, Value(fresh4_62077), D10_62079, out10_62053, self}, 2))}; call(throwN_62068, undefined, t132857, uint32_t(3)); });
(void)({ const Value t132859[] = {Value((plain11_62078 ? ({ double t132862 = ({ Value t132861 = get(K_62055, NM(2942), SITE(90597)); (num(t132861) * num(({ const Value t132860[] = {rate_62076, Value(0.2)}; call(G.max9_1621, undefined, t132860, uint32_t(2)); }))); }); (t132862 * (truthy(town2_62061) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9863, "", 1, {Value(S03_62056), on13_62082, w_62054, near13_62065, far7_62066, area5_62062, free4_62064, N8_62057, Value(fresh4_62077), D10_62079, out10_62053}, 2))}; call(throwN_62068, undefined, t132859, uint32_t(3)); });
(void)({ const Value t132863[] = {Value((plain11_62078 ? ({ double t132866 = ({ Value t132865 = get(K_62055, NM(105), SITE(90598)); (num(t132865) * num(({ const Value t132864[] = {rate_62076, Value(0.3)}; call(G.max9_1621, undefined, t132864, uint32_t(2)); }))); }); (t132866 * (truthy(town2_62061) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9864, "", 1, {Value(S03_62056), someLane_62070, on13_62082, area5_62062, w_62054, Value(fresh4_62077), D10_62079, free4_62064, N8_62057, out10_62053, self}, 2))}; call(throwN_62068, undefined, t132863, uint32_t(3)); });
(void)({ const Value t132867[] = {Value((plain11_62078 ? (num(get(K_62055, NM(2943), SITE(90599))) * num(rate_62076)) : 0.0)), Value(3.0), Value(function(w9865, "", 2, {Value(S03_62056), someLane_62070, on13_62082, pit3_62071, D10_62079, w_62054, free4_62064, N8_62057}, 2))}; call(throwN_62068, undefined, t132867, uint32_t(3)); });
double sick_62173 = (truthy(({ const Value t132871 = get(K_62055, NM(645), SITE(90603)); !truthy(t132871) ? t132871 : Value(less(rate_62076, Value(0.7), 1)); })) ? ({ Value t132870 = get(K_62055, NM(645), SITE(90600)); (num(t132870) * num((equal(get(self, NM(50), SITE(90602)), TX(97)) ? ({ const Value t132868 = w_62054; ({ const Value t132869[] = {Value((S03_62056 + 25.0)), Value(function(w9867, "", 1, {}, 2))}; invoke(t132868, NM(334), SITE(90601), t132869, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t132872[] = {Value((plain11_62078 ? (sick_62173 * num(rate_62076)) : 0.0)), Value(4.0), Value(function(w9868, "", 1, {Value(S03_62056), far7_62066, near13_62065, someLane_62070, on13_62082, j_62052, pit3_62071, w_62054, free4_62064, N8_62057, self}, 2))}; call(throwN_62068, undefined, t132872, uint32_t(3)); });
double wide4_62174 = (equal(get(self, NM(50), SITE(90604)), TX(35)) ? 0.085 : 0.065);
(void)({ const Value t132873[] = {Value((plain11_62078 ? (num(get(K_62055, NM(1873), SITE(90605))) * num(rate_62076)) : 0.0)), Value(5.0), Value(function(w9870, "", 1, {Value(S03_62056), on13_62082, w_62054, far7_62066, near13_62065, j_62052, line9_62063, Value(wide4_62174), free4_62064, N8_62057, out10_62053, self}, 2))}; call(throwN_62068, undefined, t132873, uint32_t(3)); });
(void)({ const Value t132874[] = {Value((plain11_62078 ? (num(get(K_62055, NM(399), SITE(90606))) * num(rate_62076)) : 0.0)), Value(6.0), Value(function(w9871, "", 1, {Value(S03_62056), someLane_62070, on13_62082, j_62052, line9_62063, Value(wide4_62174), w_62054, free4_62064, N8_62057, out10_62053, self}, 2))}; call(throwN_62068, undefined, t132874, uint32_t(3)); });
bool rail3_62175 = less(get(({ const Value t132875 = w_62054; ({ const Value t132876[] = {Value((S03_62056 + 25.0))}; invoke(t132875, NM(154), SITE(90607), t132876, uint32_t(1)); }); }), NM(539), SITE(90608)), Value(0.3), 1);
(void)({ const Value t132877[] = {Value((((plain11_62078 && !truthy(town2_62061)) && !rail3_62175) ? (num(({ const Value t132878 = get(K_62055, NM(214), SITE(90609)); truthy(t132878) ? t132878 : Value(0.0); })) * num(rate_62076)) : 0.0)), Value(7.0), Value(function(w9872, "", 1, {Value(S03_62056), on13_62082, free4_62064, N8_62057, near13_62065, far7_62066, pit3_62071, self}, 2))}; call(throwN_62068, undefined, t132877, uint32_t(3)); });
}
}
{
bool rail3_62246 = less(get(({ const Value t132879 = w_62054; ({ const Value t132880[] = {Value((S03_62056 + 25.0))}; invoke(t132879, NM(154), SITE(90610), t132880, uint32_t(1)); }); }), NM(539), SITE(90611)), Value(0.3), 1); double dry6_62247 = 1.0;
if (truthy(({ const Value t132882 = ({ const Value t132881 = get(K_62055, NM(216), SITE(90612)); !truthy(t132881) ? t132881 : Value(plain11_62078); }); !truthy(t132882) ? t132882 : Value(!truthy(town2_62061)); }))) {
(void)({ const Value t132883[] = {Value((({ Value t132884 = get(K_62055, NM(216), SITE(90613)); (num(t132884) * (0.4 + (num(rate_62076) * 0.5))); }) * (rail3_62246 ? 0.4 : 1.0))), Value(8.0), Value(function(w9873, "", 1, {Value(S03_62056), on13_62082, Value(dry6_62247), free4_62064, N8_62057, near13_62065, far7_62066, pit3_62071, self}, 2))}; call(throwN_62068, undefined, t132883, uint32_t(3)); });
}
}
if (less(({ const Value t132885 = get(K_62055, NM(2273), SITE(90614)); truthy(t132885) ? t132885 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_62252 = Value(function(w9874, "drip2", 4, {Value(S03_62056), pit3_62071, Value(slabs2_62075), self}, 2)); Value much2_62253 = ({ const Value t132886[] = {Value(1.0), Value((0.45 + (num(get(K_62055, NM(2273), SITE(90615))) * 0.3)))}; call(G.min9_1620, undefined, t132886, uint32_t(2)); });
for (Walk t132887(get(N8_62057, NM(73), SITE(90616))); t132887.next();) { Value i_62261 = t132887.now();
for (Walk t132888(listed({Value(1.0), Value((-1.0))})); t132888.next();) { Value side7_62262 = t132888.now();
{
Value Q6_62263 = ({ const Value t132889 = w_62054; ({ const Value t132890[] = {get(i_62261, NM(78), SITE(90617))}; invoke(t132889, NM(154), SITE(90618), t132890, uint32_t(1)); }); });
{ double l_62264 = 0.0;
for (; ({ double t132893 = l_62264; less(Value(t132893), ({ const Value t132892[] = {Q6_62263, side7_62262}; call(G.lanesOf_276, undefined, t132892, uint32_t(2)); }), 0); }); (l_62264 = (l_62264 + 1.0))) {
{
Value o_62265 = ({ const Value t132894 = self; ({ const Value t132895[] = {get(i_62261, NM(78), SITE(90619)), side7_62262, Value(l_62264)}; invoke(t132894, NM(553), SITE(90620), t132895, uint32_t(3)); }); });
if (!equal(o_62265, null)) {
{ double e_62266 = 0.0;
for (; (e_62266 < 4.0); (e_62266 = (e_62266 + 1.0))) {
{ double p_62267 = 0.0;
for (; (p_62267 < 2.0); (p_62267 = (p_62267 + 1.0))) {
(void)({ const Value t132898[] = {Value(({ Value t132900 = get(i_62261, NM(78), SITE(90621)); (num(t132900) - (num(side7_62262) * ({ double t132899 = (10.4 + (6.6 * e_62266)); (t132899 + (1.5 * p_62267)); }))); })), o_62265, Value((num(much2_62253) * (1.0 - (0.2 * e_62266)))), Value(({ double t132903 = ({ double t132902 = ({ double t132901 = (l_62264 * 8.0); (t132901 + (e_62266 * 2.0)); }); (t132902 + p_62267); }); (t132903 + (less(side7_62262, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_62252, undefined, t132898, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t132904(get(N8_62057, NM(1088), SITE(90622))); t132904.next();) { Value i_62268 = t132904.now();
{ double e_62269 = 0.0;
for (; (e_62269 < 5.0); (e_62269 = (e_62269 + 1.0))) {
(void)({ const Value t132906[] = {Value(({ double t132908 = (({ Value t132907 = get(i_62268, NM(78), SITE(90623)); (num(t132907) - num(get(G.STOP_832, NM(139), SITE(90624)))); }) - 24.0); (t132908 + (6.0 * e_62269)); })), Value(0.0), Value((num(much2_62253) * 0.55)), Value((200.0 + e_62269))}; call(drip2_62252, undefined, t132906, uint32_t(4)); });
} }
}
}
}
for (Walk t132909(({ const Value t132910 = w_62054; ({ const Value t132911[] = {Value((S03_62056 - 90.0)), Value(((S03_62056 + G.CELL7_1613) + 90.0))}; invoke(t132910, NM(436), SITE(90625), t132911, uint32_t(2)); }); })); t132909.next();) { Value t_62270 = t132909.now();
if (equal(get(t_62270, NM(67), SITE(90626)), TX(29))) {
for (Walk t132912(listed({listed({get(t_62270, NM(135), SITE(90627)), Value(1.0)}), listed({get(t_62270, NM(134), SITE(90628)), Value((-1.0))})})); t132912.next();) { const Value t132913 = listOf(t132912.now()); Value X02_62271 = element(t132913, 0.0); Value d_62272 = element(t132913, 1.0);
for (Walk t132914(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132914.next();) { Value u_62273 = t132914.now();
{ Box* e_62274 = box(Value(0.0)); double m3_62275 = 0.0;
for (bool t132915 = false;; t132915 = true) { if (t132915) { e_62274 = box(e_62274->v); (e_62274->v = Value((num(e_62274->v) + 1.0)));
 } if (!less(e_62274->v, Value(7.0), 0)) break;
{
Value h4_62276 = Value(function(w9876, "h4", 1, {X02_62271, Value(reinterpret_cast<uint64_t>(e_62274), 0), u_62273, d_62272, self}, 2)); double l_62277 = (6.0 + (4.0 * num(({ const Value t132916[] = {Value(0.0)}; call(h4_62276, undefined, t132916, uint32_t(1)); })))); Value X_62278 = add(X02_62271, Value((num(d_62272) * ((m3_62275 + (l_62277 / 2.0)) + 0.2)))); Value o_62279 = (less(d_62272, Value(0.0), 1) ? Value(0.0) : ({ const Value t132917 = self; ({ const Value t132918[] = {X_62278, Value((-1.0)), Value(0.0)}; invoke(t132917, NM(553), SITE(90629), t132918, uint32_t(3)); }); }));
(void)(m3_62275 = ({ double t132919 = m3_62275; (t132919 + (l_62277 * (0.8 + (0.14 * num(e_62274->v))))); }));
if ((((equal(o_62279, null) || less(X_62278, Value(S03_62056), 0)) || less(X_62278, Value((S03_62056 + G.CELL7_1613)), 3)) || equal(get(({ const Value t132920 = self; ({ const Value t132921[] = {X_62278}; invoke(t132920, NM(130), SITE(90630), t132921, uint32_t(1)); }); }), NM(57), SITE(90631)), TX(29)))) {
continue;
}
double r_62280 = (0.24 - (0.012 * num(e_62274->v))); double v_62281 = (less(({ const Value t132922[] = {Value(1.0)}; call(h4_62276, undefined, t132922, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t132923[] = {Value(3.0), X_62278, add(o_62279, u_62273), listed({Value(0.0), Value(0.0), Value(r_62280), Value((l_62277 * 0.3)), Value((0.05 * v_62281)), Value((l_62277 * 0.24)), Value((r_62280 * 0.8)), Value((l_62277 * 0.2)), Value(((-0.05) * v_62281)), Value(((-l_62277) * 0.22)), Value((r_62280 * 0.85)), Value((l_62277 * 0.22)), Value(0.03), Value(((l_62277 * 0.4) * v_62281)), Value((r_62280 * 0.5)), Value((l_62277 * 0.12))}), made(SHAPE(1574), {Value((0.95 * (1.0 - (num(e_62274->v) / 7.5))))})}; call(pit3_62071, undefined, t132923, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t132924 = self; ({ const Value t132925[] = {j_62052, Value(S03_62056), K_62055, throwN_62068, on13_62082, line9_62063, someLane_62070}; invoke(t132924, NM(2944), SITE(90632), t132925, uint32_t(7)); }); });
(void)({ const Value t132926 = self; ({ const Value t132927[] = {N8_62057, Value(S03_62056), line9_62063, area5_62062}; invoke(t132926, NM(961), SITE(90633), t132927, uint32_t(4)); }); });
return out10_62053;
}
// function 49396
Value w9867(const Call& c) { (void)c;     Value q2_62213 = c[0]; 
return ({ const Value t133107 = get(q2_62213, NM(1597), SITE(90674)); truthy(t133107) ? t133107 : Value(0.0); });
}
// function 49603
Value w9903(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_62436 = c.fn->held_()[0]; const double g3_62437 = num(c.fn->held_()[1]);  Value v_62440 = c[0]; Value i_62441 = c[1]; 
return ({ const Value t133500[] = {Value((((num(element(m3_62436, i_62441)) * 0.72) + (g3_62437 * 0.26)) / num(v_62440))), Value(0.4), Value(1.4)}; call(G.clamp4_256, undefined, t133500, uint32_t(3)); });
}
// ac 50195
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62918 = c[0]; Value ph_62919 = c[1]; Value r_62920 = c[2]; 
Value a2_62921 = ({ const Value t134141[] = {Value((-0.9)), Value(0.9)}; call(r_62920, undefined, t134141, uint32_t(2)); }); double ca_62922 = std::cos(num(a2_62921)); double sa_62923 = std::sin(num(a2_62921)); Value k_62924 = ({ const Value t134142[] = {Value(4.2), Value(6.0)}; call(r_62920, undefined, t134142, uint32_t(2)); }); Value s0_62925 = ({ const Value t134143[] = {s2_62918, Value(7.0)}; call(G.hash_260, undefined, t134143, uint32_t(2)); }); Value s1_62926 = ({ const Value t134144[] = {s2_62918, Value(8.0)}; call(G.hash_260, undefined, t134144, uint32_t(2)); });
return Value(function(w9960, "", 3, {s0_62925, s1_62926, ph_62919, Value(ca_62922), Value(sa_62923), k_62924}, 2));
}
// function 50217
Value w9964(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62960 = c.fn->held_()[0]; const Value s1_62961 = c.fn->held_()[1]; const Value ph_62954 = c.fn->held_()[2]; const double ca_62957 = num(c.fn->held_()[3]); const double sa_62958 = num(c.fn->held_()[4]); const Value k_62959 = c.fn->held_()[5]; const Value s2_62953 = c.fn->held_()[6];  Value U2_62962 = c[0]; Value Z6_62963 = c[1]; Value lod_62964 = c[2]; 
Value m3_62965 = ({ const Value t134180[] = {add(Value((num(U2_62962) * 0.12)), s0_62960), ({ Value t134181 = add(Value((num(Z6_62963) * 0.12)), s1_62961); add(t134181, Value((num(ph_62954) * 0.003))); })}; call(G.fb_1651, undefined, t134180, uint32_t(2)); }); Value n3_62966 = ({ const Value t134182[] = {add(Value((num(U2_62962) * 0.5)), s1_62961), Value((num(Z6_62963) * 0.5))}; call(G.fb_1651, undefined, t134182, uint32_t(2)); }); double X_62967 = (({ double t134185 = ({ double t134184 = ({ double t134183 = (num(U2_62962) * ca_62957); (t134183 + (num(Z6_62963) * sa_62958)); }); (t134184 + (0.16 * num(m3_62965))); }); (t134185 + (0.06 * num(n3_62966))); }) * num(k_62959)); double Y_62968 = (({ double t134187 = (({ double t134186 = ((-num(U2_62962)) * sa_62958); (t134186 + (num(Z6_62963) * ca_62957)); }) * 0.62); (t134187 + (0.16 * num(m3_62965))); }) * num(k_62959));
double best2_62969 = 0.0; double foot8_62970 = 9.0;
double i_62971 = std::floor(X_62967); double j_62972 = std::floor(Y_62968);
{ double e_62974 = (-1.0);
for (; (e_62974 < 2.0); (e_62974 = (e_62974 + 1.0))) {
{ double q2_62975 = (-1.0);
for (; (q2_62975 < 2.0); (q2_62975 = (q2_62975 + 1.0))) {
{
double cx_62976 = ({ double t134191 = ((i_62971 + q2_62975) + 0.5); (t134191 + (0.62 * (num(({ const Value t134190[] = {s2_62953, Value(41.0), Value((i_62971 + q2_62975)), Value((j_62972 + e_62974))}; call(G.hash_260, undefined, t134190, uint32_t(4)); })) - 0.5))); }); double cy_62977 = ({ double t134193 = ((j_62972 + e_62974) + 0.5); (t134193 + (0.62 * (num(({ const Value t134192[] = {s2_62953, Value(42.0), Value((i_62971 + q2_62975)), Value((j_62972 + e_62974))}; call(G.hash_260, undefined, t134192, uint32_t(4)); })) - 0.5))); }); double R5_62978 = (0.46 + (0.22 * num(({ const Value t134194[] = {s2_62953, Value(43.0), Value((i_62971 + q2_62975)), Value((j_62972 + e_62974))}; call(G.hash_260, undefined, t134194, uint32_t(4)); })))); double d_62979 = ((Jpow((X_62967 - cx_62976), 2.0) + Jpow((Y_62968 - cy_62977), 2.0)) / (R5_62978 * R5_62978));
if ((d_62979 < foot8_62970)) {
(void)(foot8_62970 = d_62979);
}
double h4_62980 = (1.0 - d_62979);
if ((h4_62980 > 0.0)) {
(void)(best2_62969 = Jmax(best2_62969, (R5_62978 * std::sqrt(h4_62980))));
}
}
} }
} }
Value thick_62973 = ({ const Value t134195[] = {({ Value t134197 = ({ const Value t134196[] = {add(Value((num(U2_62962) * 0.1)), s1_62961), add(Value((num(Z6_62963) * 0.1)), s0_62960)}; call(G.fb_1651, undefined, t134196, uint32_t(2)); }); add(t134197, Value((0.3 * num(n3_62966)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_259, undefined, t134195, uint32_t(3)); });
(void)(G.A_1653 = ({ const Value t134198[] = {Value((num(thick_62973) * (0.86 + (0.2 * num(m3_62965)))))}; call(G.clamp4_256, undefined, t134198, uint32_t(1)); }));
(void)(G.H2_1654 = Value((((0.42 * best2_62969) * num(lod_62964)) * num(thick_62973))));
(void)(G.O_1655 = ({ const Value t134199[] = {Value(({ double t134202 = ({ double t134201 = (0.3 + ((0.42 * num(({ const Value t134200[] = {Value(foot8_62970), Value(0.45), Value(1.5)}; call(G.ease_259, undefined, t134200, uint32_t(3)); }))) * num(lod_62964))); (t134201 - (0.16 * best2_62969)); }); (t134202 + (0.3 * num(m3_62965))); }))}; call(G.clamp4_256, undefined, t134199, uint32_t(1)); }));
return undefined;
}
// u 52027
Value f10049(double n3_63458, double a2_63459, double b_63460, Value h4_63434) { Globals& G = *now_; 
return ({ const Value t135711[] = {Value(a2_63459), Value(b_63460), ({ const Value t135712[] = {Value(n3_63458)}; call(h4_63434, undefined, t135712, uint32_t(1)); })}; call(G.mix3_257, undefined, t135711, uint32_t(3)); });
}
// bin 52501
Value w10091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63637 = c[0]; Value e_63638 = c[1]; Value c2_63639 = c[2]; Value P16_63640 = c[3]; Value t_63641 = c[4]; 
(void)({ const Value t136232 = c2_63639; ({ const Value t136233[] = {Value(0.0), Value(0.45)}; invoke(t136232, NM(207), SITE(92643), t136233, uint32_t(2)); }); });
(void)({ const Value t136234 = c2_63639; ({ const Value t136235[] = {Value(({ double t136236 = ((-num(t_63641)) * 3.4); (t136236 * Jsign(num(get(e_63638, NM(3000), SITE(92644))))); }))}; invoke(t136234, NM(654), SITE(92645), t136235, uint32_t(1)); }); });
(void)({ const Value t136237 = self; ({ const Value t136238[] = {c2_63639, ({ const Value t136239[] = {({ Value t136240 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t136240, double(i32((num(get(e_63638, NM(1135), SITE(92646))) * 4.0)) | i32(0.0))); })}; call(P16_63640, undefined, t136239, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_63641) * 8.0)))))}; invoke(t136237, NM(3005), SITE(92647), t136238, uint32_t(4)); }); });
return undefined;
}
// constructor 53294
Value w10154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63987 = c[0]; 
(void)({ const Value t137395 = world_63987; set(self, NM(4), t137395, SITE(93524)); t137395; });
(void)({ const Value t137396 = null; set(self, NM(161), t137396, SITE(93525)); t137396; });
(void)({ const double t137397 = 0.0; set(self, NM(1231), Value(t137397), SITE(93526)); t137397; });
(void)({ const double t137398 = 0.0; set(self, NM(1723), Value(t137398), SITE(93527)); t137398; });
(void)({ const double t137399 = 0.0; set(self, NM(3014), Value(t137399), SITE(93528)); t137399; });
(void)({ const double t137400 = 0.0; set(self, NM(559), Value(t137400), SITE(93529)); t137400; });
(void)({ const double t137401 = 1.0; set(self, NM(1044), Value(t137401), SITE(93530)); t137401; });
(void)({ const Value t137403 = ({ const Value t137402[] = {self}; construct(G.Wild_1763, t137402, uint32_t(1)); }); set(self, NM(599), t137403, SITE(93531)); t137403; });
(void)({ const Value t137404 = G.soft3_6716; set(self, NM(576), t137404, SITE(93532)); t137404; });
return self;
}
// all6 53640
Value f10187(Value l2_64283, Value plain11_64284, Value c2_64240) { Globals& G = *now_; 
(void)({ const Value t137971 = c2_64240; invoke(t137971, NM(186), SITE(94058), nullptr, uint32_t(0)); });
for (Walk t137972(l2_64283); t137972.next();) { const Value t137973 = listOf(t137972.now()); Value x_64285 = element(t137973, 0.0); Value y_64286 = element(t137973, 1.0); Value rx_64287 = element(t137973, 2.0); Value ry_64288 = element(t137973, 3.0); Value p_64289 = element(t137973, 4.0);
{
double u_64290 = (num(rx_64287) * 0.45); double d_64291 = (num(ry_64288) * 0.3);
(void)({ const Value t137974 = c2_64240; ({ const Value t137975[] = {add(x_64285, rx_64287), y_64286}; invoke(t137974, NM(193), SITE(94059), t137975, uint32_t(2)); }); });
(void)({ const Value t137976 = c2_64240; ({ const Value t137977[] = {x_64285, y_64286, rx_64287, ry_64288, Value((-num(p_64289))), Value(0.0), Value(G.TAU28_1767)}; invoke(t137976, NM(187), SITE(94060), t137977, uint32_t(7)); }); });
if (truthy(plain11_64284)) {
continue;
}
(void)({ const Value t137978 = c2_64240; ({ const Value t137979[] = {Value((num(x_64285) - (u_64290 * 0.2))), add(y_64286, Value(d_64291))}; invoke(t137978, NM(193), SITE(94061), t137979, uint32_t(2)); }); });
(void)({ const Value t137980 = c2_64240; ({ const Value t137981[] = {Value((num(x_64285) - (num(rx_64287) * 0.75))), add(y_64286, Value(d_64291)), Value(u_64290), Value((num(ry_64288) * 0.62)), Value((-num(p_64289))), Value(0.0), Value(G.TAU28_1767)}; invoke(t137980, NM(187), SITE(94062), t137981, uint32_t(7)); }); });
(void)({ const Value t137982 = c2_64240; ({ const Value t137983[] = {add(add(x_64285, Value((num(rx_64287) * 0.7))), Value(u_64290)), Value((num(y_64286) - d_64291))}; invoke(t137982, NM(193), SITE(94063), t137983, uint32_t(2)); }); });
(void)({ const Value t137984 = c2_64240; ({ const Value t137985[] = {add(x_64285, Value((num(rx_64287) * 0.7))), Value((num(y_64286) - d_64291)), Value(u_64290), Value((num(ry_64288) * 0.55)), Value((-num(p_64289))), Value(0.0), Value(G.TAU28_1767)}; invoke(t137984, NM(187), SITE(94064), t137985, uint32_t(7)); }); });
}
}
return undefined;
}
// function 54280
Value w10226(const Call& c) { (void)c;   const Value x_64893 = c.fn->held_()[0];  Value p_64894 = c[0]; Value i_64895 = c[1]; 
return (truthy(i_64895) ? ({ const Value t138959 = x_64893; ({ const Value t138960[] = {element(p_64894, 0.0), element(p_64894, 1.0)}; invoke(t138959, NM(192), SITE(94882), t138960, uint32_t(2)); }); }) : ({ const Value t138961 = x_64893; ({ const Value t138962[] = {element(p_64894, 0.0), element(p_64894, 1.0)}; invoke(t138961, NM(193), SITE(94883), t138962, uint32_t(2)); }); }));
}
// turbo 54605
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value p_65035 = c[0]; Value t139240 = c[1]; if (t139240.undef()) t139240 = Value(object()); Value s2_65036 = t139240; 
Value C6_65037 = (truthy(get(s2_65036, NM(1316), SITE(95055))) ? TX(1735) : TX(7179)); Value H6_65038 = (truthy(get(s2_65036, NM(1316), SITE(95056))) ? TX(7180) : G.RUST_1785);
(void)({ const Value t139241 = p_65035; ({ const Value t139242[] = {TX(7181), H6_65038}; invoke(t139241, NM(253), SITE(95057), t139242, uint32_t(2)); }); });
(void)({ const Value t139243 = p_65035; ({ const Value t139244[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7182)}; invoke(t139243, NM(150), SITE(95058), t139244, uint32_t(4)); }); });
(void)({ const Value t139245 = p_65035; ({ const Value t139246[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1740)}; invoke(t139245, NM(165), SITE(95059), t139246, uint32_t(5)); }); });
(void)({ const Value t139247 = p_65035; ({ const Value t139248[] = {Value(0.085), Value(0.1), Value(0.085), C6_65037}; invoke(t139247, NM(150), SITE(95060), t139248, uint32_t(4)); }); });
(void)({ const Value t139249 = p_65035; ({ const Value t139250[] = {Value(0.085), Value(0.1), Value(0.045), TX(1733)}; invoke(t139249, NM(150), SITE(95061), t139250, uint32_t(4)); }); });
(void)({ const Value t139251 = p_65035; ({ const Value t139252[] = {Value(0.085), Value(0.1), Value(function(w10259, "", 1, {}, 2)), ({ const Value t139253 = get(s2_65036, NM(689), SITE(95062)); truthy(t139253) ? t139253 : Value(0.0); })}; invoke(t139251, NM(463), SITE(95063), t139252, uint32_t(4)); }); });
(void)({ const Value t139254 = p_65035; ({ const Value t139255[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_65037}; invoke(t139254, NM(259), SITE(95064), t139255, uint32_t(2)); }); });
return undefined;
}
// vice 54685
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value p_65073 = c[0]; 
(void)({ const Value t139374 = p_65073; ({ const Value t139375[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5681)}; invoke(t139374, NM(165), SITE(95124), t139375, uint32_t(5)); }); });
(void)({ const Value t139376 = p_65073; ({ const Value t139377[] = {TX(7192), TX(1734)}; invoke(t139376, NM(253), SITE(95125), t139377, uint32_t(2)); }); });
(void)({ const Value t139378 = p_65073; ({ const Value t139379[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1734)}; invoke(t139378, NM(165), SITE(95126), t139379, uint32_t(5)); }); });
(void)({ const Value t139380 = p_65073; ({ const Value t139381[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1784, Value(0.02)}; invoke(t139380, NM(290), SITE(95127), t139381, uint32_t(3)); }); });
(void)({ const Value t139382 = p_65073; ({ const Value t139383[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1784, Value(0.012)}; invoke(t139382, NM(210), SITE(95128), t139383, uint32_t(3)); }); });
(void)({ const Value t139384 = p_65073; ({ const Value t139385[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1784}; invoke(t139384, NM(165), SITE(95129), t139385, uint32_t(5)); }); });
(void)({ const Value t139386 = p_65073; ({ const Value t139387[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1784}; invoke(t139386, NM(165), SITE(95130), t139387, uint32_t(5)); }); });
return undefined;
}
// drum 54771
Value w10279(const Call& c) { (void)c;     Value p_65105 = c[0]; Value t139512 = c[1]; if (t139512.undef()) t139512 = Value(object()); Value s2_65106 = t139512; 
(void)({ const Value t139513 = p_65105; ({ const Value t139514[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t139513, NM(346), SITE(95195), t139514, uint32_t(3)); }); });
Value C6_65107 = ({ const Value t139515 = get(s2_65106, NM(167), SITE(95196)); truthy(t139515) ? t139515 : TX(7215); });
(void)({ const Value t139516 = p_65105; ({ const Value t139517[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t139518 = p_65105; ({ const Value t139519[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7216)}), listed({Value(0.3), C6_65107}), listed({Value(0.42), TX(3939)}), listed({Value(1.0), TX(7217)})}; invoke(t139518, NM(271), SITE(95197), t139519, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t139516, NM(165), SITE(95198), t139517, uint32_t(7)); }); });
for (Walk t139520(listed({Value(0.29), Value(0.59)})); t139520.next();) { Value y_65108 = t139520.now();
{
(void)({ const Value t139521 = p_65105; ({ const Value t139522[] = {listed({listed({Value(0.0), y_65108}), listed({Value(0.585), y_65108})}), TX(7218), Value(0.022)}; invoke(t139521, NM(210), SITE(95199), t139522, uint32_t(3)); }); });
(void)({ const Value t139523 = p_65105; ({ const Value t139524[] = {listed({listed({Value(0.01), add(y_65108, Value(0.012))}), listed({Value(0.575), add(y_65108, Value(0.012))})}), TX(7219), Value(0.008)}; invoke(t139523, NM(210), SITE(95200), t139524, uint32_t(3)); }); });
}
}
if (truthy(get(s2_65106, NM(1225), SITE(95201)))) {
{
(void)({ const Value t139525 = p_65105; ({ const Value t139526[] = {TX(7220), Value(0.29), Value(0.5), Value(0.05), TX(7221), TX(11), Value(600.0)}; invoke(t139525, NM(160), SITE(95202), t139526, uint32_t(7)); }); });
double l_65109 = (less(lengthOf(get(s2_65106, NM(1225), SITE(95203)), SITE(95204)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t139527 = p_65105; ({ const Value t139528[] = {get(s2_65106, NM(1225), SITE(95205)), Value(0.29), Value(0.42), Value(l_65109), TX(7221)}; invoke(t139527, NM(160), SITE(95206), t139528, uint32_t(5)); }); });
}
}
(void)({ const Value t139529 = p_65105; ({ const Value t139530[] = {TX(7222), TX(7223), Value(0.0)}; invoke(t139529, NM(253), SITE(95207), t139530, uint32_t(3)); }); });
return undefined;
}
// hand7 54896
Value f10295(double u_65171, double l_65172, double w_65173, Value c2_65174, Value p_65165) { Globals& G = *now_; if (missing(c2_65174)) c2_65174 = G.INK4_1779; 
return ({ const Value t139739 = p_65165; ({ const Value t139740[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_65171 * G.TAU29_1775)) * l_65172)), Value((std::cos((u_65171 * G.TAU29_1775)) * l_65172))})}), c2_65174, Value(w_65173)}; invoke(t139739, NM(210), SITE(95318), t139740, uint32_t(3)); }); });
}
// function 56016
Value w10398(const Call& c) { (void)c;     Value v_65525 = c[0]; 
return Value((num(v_65525) * 0.95));
}
// malga 63370
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_66640 = c[0]; Value i_66641 = c[1]; Value T5_66642 = c[2]; 
Value P16_66643 = f140(K_66640, T5_66642, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t142884 = T5_66642; ({ const Value t142885[] = {Value(1.0)}; invoke(t142884, NM(165), SITE(97220), t142885, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_66644 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t142886 = P16_66643; ({ const Value t142887[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2055, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t142886, NM(105), SITE(97221), t142887, uint32_t(9)); }); });
(void)({ const Value t142888 = P16_66643; ({ const Value t142889[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_66644, Value(false)}; invoke(t142888, NM(84), SITE(97222), t142889, uint32_t(6)); }); });
(void)({ const Value t142890 = P16_66643; ({ const Value t142891[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_66641, NM(144), SITE(97223))}; invoke(t142890, NM(289), SITE(97224), t142891, uint32_t(9)); }); });
(void)({ const Value t142892 = P16_66643; ({ const Value t142893[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t142892, NM(105), SITE(97225), t142893, uint32_t(9)); }); });
(void)({ const Value t142894 = P16_66643; ({ const Value t142895[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_66644}; invoke(t142894, NM(84), SITE(97226), t142895, uint32_t(5)); }); });
(void)({ const Value t142896 = P16_66643; ({ const Value t142897[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_66641, NM(144), SITE(97227)), Value(1.0))}; invoke(t142896, NM(289), SITE(97228), t142897, uint32_t(9)); }); });
(void)({ const Value t142898 = P16_66643; ({ const Value t142899[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_66641, NM(144), SITE(97229)), Value(2.0))}; invoke(t142898, NM(289), SITE(97230), t142899, uint32_t(9)); }); });
(void)({ const Value t142900 = P16_66643; ({ const Value t142901[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t142900, NM(84), SITE(97231), t142901, uint32_t(5)); }); });
(void)({ const Value t142902 = P16_66643; ({ const Value t142903[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t142902, NM(84), SITE(97232), t142903, uint32_t(5)); }); });
(void)({ const Value t142904 = P16_66643; ({ const Value t142905[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t142904, NM(295), SITE(97233), t142905, uint32_t(7)); }); });
(void)({ const Value t142906 = P16_66643; ({ const Value t142907[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P16_66643, NM(274), SITE(97234)), Value(0.9)}; invoke(t142906, NM(281), SITE(97235), t142907, uint32_t(3)); }); });
(void)({ const Value t142908 = P16_66643; ({ const Value t142909[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t142908, NM(280), SITE(97236), t142909, uint32_t(3)); }); });
{ double e_66645 = 0.0;
for (; (e_66645 < 4.0); (e_66645 = (e_66645 + 1.0))) {
(void)({ const Value t142911 = P16_66643; ({ const Value t142912[] = {Value(((-5.0) + (e_66645 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t142911, NM(84), SITE(97237), t142912, uint32_t(6)); }); });
} }
if (less(get(K_66640, NM(363), SITE(97238)), Value(0.3), 0)) {
(void)({ Value t142914; t142914 = ({ const Value t142915 = K_66640; const Value t142916 = get(t142915, NM(1487), SITE(97239)); if (t142916.none()) goto L142913; ({ const Value t142917[] = {made(SHAPE(1648), {get(i_66641, NM(78), SITE(97240)), get(i_66641, NM(146), SITE(97241)), Value(double(i32(num(get(i_66641, NM(144), SITE(97242)))) & i32(4095.0))), get(T5_66642, NM(165), SITE(97243))}), TX(6671), made(SHAPE(1003), {Value(5.0)})}; call(t142916, t142915, t142917, uint32_t(3)); }); }); L142913: t142914; });
}
return undefined;
}
// lift6 63544
double f10595(Value x_66771, Value a2_66763, double flat11_66766, Value w_66764, Value h4_66765, Value i_66756) { Globals& G = *now_; 
double d_66772 = ({ double t143318 = Jmax(0.0, (std::fabs((num(x_66771) - num(a2_66763))) - flat11_66766)); (t143318 / (num(w_66764) - flat11_66766)); }); double n3_66773 = Jmin(1.0, (d_66772 * 6.0));
return ({ double t143320 = ((num(h4_66765) * (0.98 - (0.98 * Jpow(d_66772, 1.15)))) - 8.0); (t143320 + ((n3_66773 * (1.0 - d_66772)) * ((9.0 * num(({ const Value t143319[] = {get(i_66756, NM(144), SITE(97463)), add(a2_66763, Value(200.0)), Value((num(x_66771) / 13.0))}; call(G.noise_261, undefined, t143319, uint32_t(3)); }))) - 4.0))); });
}
// glacier 64246
Value w10679(const Call& c) { Globals& G = *now_; (void)c;     Value X_67198 = c[0]; Value z_67199 = c[1]; Value base10_67200 = c[2]; Value k_67201 = c[3]; Value sd_67202 = c[4]; 
double off3_67203 = Jmax(0.0, (num(z_67199) - 36.0)); Value R5_67204 = ({ const Value t144395[] = {sd_67202, add(Value(1430.0), k_67201), Value((num(X_67198) / ((num(z_67199) * 0.8) + 260.0)))}; call(G.noise_261, undefined, t144395, uint32_t(3)); }); Value q2_67205 = ({ const Value t144396[] = {sd_67202, add(Value(1440.0), k_67201), Value((num(X_67198) / ((num(z_67199) * 0.12) + 40.0)))}; call(G.noise_261, undefined, t144396, uint32_t(3)); });
if (less(z_67199, Value(620.0), 0)) {
return Value(({ Value t144399 = ({ Value t144397 = add(base10_67200, Value((off3_67203 * (0.02 + (0.05 * num(R5_67204)))))); add(t144397, Value(((1.0 + (off3_67203 * 0.012)) * num(q2_67205)))); }); (num(t144399) - (2.0 * num(({ const Value t144398[] = {Value(off3_67203), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144398, uint32_t(3)); })))); }));
}
return ({ Value t144400 = add(base10_67200, Value((less(z_67199, Value(1200.0), 0) ? (40.0 + (46.0 * num(R5_67204))) : (96.0 + (84.0 * num(R5_67204)))))); add(t144400, Value((9.0 * num(q2_67205)))); });
}
// r 64455
Value f10710(Value n3_67354, Value o_67343) { Globals& G = *now_; 
return ({ const Value t144715[] = {get(o_67343, NM(144), SITE(98359)), n3_67354}; call(G.hash_260, undefined, t144715, uint32_t(2)); });
}
Value w10710(const Call& c) { (void)c; const Value o_67343 = c.fn->held_()[0]; return Value(f10710(c[0], o_67343)); }
// species 65402
Value w10811(const Call& c) { (void)c;     Value r_67758 = c[0]; Value d_67759 = c[1]; Value H6_67760 = c[2]; 
return (less(r_67758, Value(0.45), 0) ? listed({TX(137), Value(12.0), Value(24.0)}) : (less(r_67758, Value(0.58), 0) ? listed({TX(1875), Value(12.0), Value(22.0)}) : (less(r_67758, Value(0.86), 0) ? listed({TX(109), Value(8.0), Value(15.0)}) : listed({TX(115), Value(1.2), Value(3.0)}))));
}
// motel 66386
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_68059 = c[0]; Value i_68060 = c[1]; Value T5_68061 = c[2]; 
const Value t146027 = T5_68061; needObject(t146027); Value r_68062 = get(t146027, NM(165), SITE(99141)); Value P16_68063 = ({ const Value t146028[] = {K_68059, get(T5_68061, NM(122), SITE(99142)), add(get(T5_68061, NM(8), SITE(99143)), Value(1.0)), get(T5_68061, NM(270), SITE(99144)), get(T5_68061, NM(49), SITE(99145))}; call(G.pen4_2184, undefined, t146028, uint32_t(5)); }); Value mat5_68064 = ({ const Value t146029[] = {K_68059}; call(G.near5_2182, undefined, t146029, uint32_t(1)); }); double n3_68065 = 7.0; Value wall5_68066 = ({ const Value t146030[] = {({ Value t146032 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t146032, double(i32((num(({ const Value t146031[] = {Value(1.0)}; call(r_68062, undefined, t146031, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68064, undefined, t146030, uint32_t(1)); }); Value door4_68067 = ({ const Value t146033[] = {({ Value t146035 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t146035, double(i32((num(({ const Value t146034[] = {Value(2.0)}; call(r_68062, undefined, t146034, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68064, undefined, t146033, uint32_t(1)); }); Value roof5_68068 = ({ const Value t146036[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_68064, undefined, t146036, uint32_t(1)); }); const Value t146037 = K_68059; needObject(t146037); Value c2_68069 = get(t146037, NM(167), SITE(99146));
(void)({ const double t146038 = 0.9; set(c2_68069, NM(189), Value(t146038), SITE(99147)); t146038; });
(void)({ const Value t146039 = P16_68063; ({ const Value t146040[] = {Value(4.0), Value(0.0), Value((n3_68065 * 4.3)), Value(2.9), wall5_68066}; invoke(t146039, NM(84), SITE(99148), t146040, uint32_t(5)); }); });
{ double e_68072 = 0.0;
for (; (e_68072 < n3_68065); (e_68072 = (e_68072 + 1.0))) {
{
double a2_68073 = (4.0 + (e_68072 * 4.3));
(void)({ const Value t146042 = P16_68063; ({ const Value t146043[] = {Value((a2_68073 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_68067}; invoke(t146042, NM(84), SITE(99149), t146043, uint32_t(5)); }); });
(void)({ const Value t146044 = P16_68063; ({ const Value t146045[] = {Value((a2_68073 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t146046[] = {K_68059, ({ const Value t146047[] = {Value((20.0 + e_68072))}; call(r_68062, undefined, t146047, uint32_t(1)); })}; call(G.pane2_2183, undefined, t146046, uint32_t(2)); }), Value(true)}; invoke(t146044, NM(84), SITE(99150), t146045, uint32_t(6)); }); });
(void)({ const Value t146048 = P16_68063; ({ const Value t146049[] = {Value((a2_68073 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t146050[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_68064, undefined, t146050, uint32_t(1)); }), Value(false)}; invoke(t146048, NM(84), SITE(99151), t146049, uint32_t(6)); }); });
if (less(get(get(K_68059, NM(198), SITE(99152)), NM(230), SITE(99153)), Value(0.01), 1)) {
{
(void)({ const Value t146053 = ({ const Value t146051 = K_68059; ({ const Value t146052[] = {G.WARM11_2178, get(get(K_68059, NM(198), SITE(99154)), NM(230), SITE(99155))}; invoke(t146051, NM(268), SITE(99156), t146052, uint32_t(2)); }); }); set(c2_68069, NM(27), t146053, SITE(99157)); t146053; });
(void)({ const Value t146054 = c2_68069; ({ const Value t146055[] = {Value((num(({ const Value t146056 = P16_68063; ({ const Value t146057[] = {Value((a2_68073 + 1.62))}; invoke(t146056, NM(122), SITE(99158), t146057, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t146058 = P16_68063; ({ const Value t146059[] = {Value(2.2)}; invoke(t146058, NM(276), SITE(99159), t146059, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t146054, NM(46), SITE(99160), t146055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146060 = P16_68063; ({ const Value t146061[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_68065 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_68065 * 4.3))), Value(2.8)})}), roof5_68068}; invoke(t146060, NM(280), SITE(99161), t146061, uint32_t(2)); }); });
Value eave_68070 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_68065 * 4.3))), Value(3.3)})});
if (less(get(get(K_68059, NM(198), SITE(99162)), NM(230), SITE(99163)), Value(0.01), 1)) {
(void)({ const Value t146062[] = {K_68059, P16_68063, listed({eave_68070}), ({ Value t146064 = G.NEON2_2181; element(t146064, ({ Value t146063 = G.COLS2_2214; element(t146063, Jmod(num(get(i_68060, NM(144), SITE(99164))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2186, undefined, t146062, uint32_t(5)); });
} else {
(void)({ const Value t146065[] = {c2_68069, ({ const Value t146066 = eave_68070; ({ const Value t146067[] = {Value(function(w10890, "", 1, {P16_68063}, 2))}; invoke(t146066, NM(16), SITE(99165), t146067, uint32_t(1)); }); })}; call(G.strung_476, undefined, t146065, uint32_t(2)); });
}
(void)({ const Value t146068 = P16_68063; ({ const Value t146069[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_68066}; invoke(t146068, NM(280), SITE(99166), t146069, uint32_t(2)); }); });
(void)({ const Value t146070 = P16_68063; ({ const Value t146071[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_68068}; invoke(t146070, NM(280), SITE(99167), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = P16_68063; ({ const Value t146073[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t146074 = K_68059; ({ const Value t146075[] = {({ const Value t146076 = K_68059; ({ const Value t146077[] = {({ const Value t146078 = get(K_68059, NM(198), SITE(99168)); ({ const Value t146079[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t146078, NM(302), SITE(99169), t146079, uint32_t(1)); }); }), G.WARM11_2178, Value((0.75 * num(get(get(K_68059, NM(198), SITE(99170)), NM(230), SITE(99171)))))}; invoke(t146076, NM(269), SITE(99172), t146077, uint32_t(3)); }); })}; invoke(t146074, NM(268), SITE(99173), t146075, uint32_t(1)); }); })}; invoke(t146072, NM(280), SITE(99174), t146073, uint32_t(2)); }); });
(void)({ const Value t146080 = P16_68063; ({ const Value t146081[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t146080, NM(281), SITE(99175), t146081, uint32_t(1)); }); });
(void)({ const Value t146082 = P16_68063; ({ const Value t146083[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_68067}; invoke(t146082, NM(84), SITE(99176), t146083, uint32_t(5)); }); });
(void)({ const Value t146084 = P16_68063; ({ const Value t146085[] = {TX(7585), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t146086 = K_68059; ({ const Value t146087[] = {G.WHITE10_2177, Value(0.8)}; invoke(t146086, NM(268), SITE(99177), t146087, uint32_t(2)); }); })}; invoke(t146084, NM(39), SITE(99178), t146085, uint32_t(5)); }); });
if (less(({ const Value t146088[] = {Value(3.0)}; call(r_68062, undefined, t146088, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146089 = P16_68063; ({ const Value t146090[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t146091[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_68064, undefined, t146091, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_68061, NM(270), SITE(99179))))))}; invoke(t146089, NM(281), SITE(99180), t146090, uint32_t(3)); }); });
Value l2_68076 = Value(array());
{ double e_68077 = 0.0;
for (; (e_68077 < 11.0); (e_68077 = (e_68077 + 1.0))) {
{
double t_68078 = ((-0.35) + ((e_68077 / 10.0) * 3.85));
(void)({ const Value t146093 = l2_68076; ({ const Value t146094[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_68078) * 1.4))), Value((8.3 + (std::sin(t_68078) * 1.2)))}), listed({Value((37.2 + (std::cos(t_68078) * 2.3))), Value((7.9 + (std::sin(t_68078) * 1.0)))})})}; invoke(t146093, NM(2), SITE(99181), t146094, uint32_t(1)); }); });
}
} }
(void)({ const Value t146095 = P16_68063; ({ const Value t146096[] = {l2_68076, ({ const Value t146097[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_68064, undefined, t146097, uint32_t(1)); }), Value(1.5)}; invoke(t146095, NM(281), SITE(99182), t146096, uint32_t(3)); }); });
}
}
(void)f2587(K_68059, P16_68063, (-17.0), made(SHAPE(1683), {get(i_68060, NM(144), SITE(99183)), ({ Value t146098 = get(G.NAMES6_2213, NM(3071), SITE(99184)); element(t146098, Jmod(num(get(i_68060, NM(144), SITE(99185))), 6.0)); })}));
Value l_68071 = Value(array());
{ double e_68079 = 0.0;
for (; (e_68079 < 4.0); (e_68079 = (e_68079 + 1.0))) {
if (less(({ const Value t146100[] = {Value((40.0 + e_68079))}; call(r_68062, undefined, t146100, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t146101 = l_68071; ({ const Value t146102[] = {listed({Value((7.0 + (e_68079 * 8.2))), ({ Value t146104 = listed({TX(1631), TX(2055), TX(2148), TX(6699), TX(656)}); element(t146104, double(i32((num(({ const Value t146103[] = {Value((44.0 + e_68079))}; call(r_68062, undefined, t146103, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t146106 = listed({TX(2059), TX(2056), TX(711), TX(7586), TX(7587)}); element(t146106, double(i32((num(({ const Value t146105[] = {Value((48.0 + e_68079))}; call(r_68062, undefined, t146105, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t146107[] = {Value((52.0 + e_68079))}; call(r_68062, undefined, t146107, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t146101, NM(2), SITE(99186), t146102, uint32_t(1)); }); });
}
} }
(void)({ const Value t146108[] = {K_68059, i_68060, Value((num(get(i_68060, NM(146), SITE(99187))) - 6.0)), l_68071}; call(G.cars_2215, undefined, t146108, uint32_t(4)); });
if (less(({ const Value t146109[] = {Value(6.0)}; call(r_68062, undefined, t146109, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t146110[] = {K_68059, Value((1.0 - num(({ const Value t146111[] = {K_68059, ({ const Value t146112[] = {Value(61.0)}; call(r_68062, undefined, t146112, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2216, undefined, t146111, uint32_t(4)); })))), Value(function(w10891, "", 0, {K_68059, i_68060, r_68062}, 2))}; call(G.shown_2217, undefined, t146110, uint32_t(3)); });
}
return undefined;
}
// rider4 66967
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_68396 = c[0]; Value X_68397 = c[1]; Value z_68398 = c[2]; Value dir_68399 = c[3]; Value seed2_68400 = c[4]; Value walk6_68401 = c[5]; 
double m3_68402 = ({ Value t147382 = get(K_68396, NM(208), SITE(99991)); (num(t147382) / num(add(z_68398, get(K_68396, NM(319), SITE(99992))))); }); Value x_68403 = ({ const Value t147383 = K_68396; ({ const Value t147384[] = {X_68397, z_68398}; invoke(t147383, NM(328), SITE(99993), t147384, uint32_t(2)); }); }); Value y_68404 = ({ const Value t147385 = K_68396; ({ const Value t147386[] = {({ const Value t147387 = get(K_68396, NM(79), SITE(99994)); ({ const Value t147388[] = {X_68397, z_68398}; invoke(t147387, NM(54), SITE(99995), t147388, uint32_t(2)); }); }), z_68398}; invoke(t147385, NM(329), SITE(99996), t147386, uint32_t(2)); }); }); Value P16_68405 = ({ const Value t147389[] = {K_68396, x_68403, y_68404, Value(m3_68402), ({ const Value t147390 = K_68396; ({ const Value t147391[] = {get(K_68396, NM(49), SITE(99997)), Value(0.85)}; invoke(t147390, NM(268), SITE(99998), t147391, uint32_t(2)); }); }), dir_68399}; call(G.pen4_2184, undefined, t147389, uint32_t(6)); }); Value o_68406 = ({ const Value t147392 = K_68396; ({ const Value t147393[] = {seed2_68400}; invoke(t147392, NM(384), SITE(99999), t147393, uint32_t(1)); }); }); double bob_68408 = (equal(walk6_68401, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_68401) * 2.0)))); const Value t147394 = K_68396; needObject(t147394); Value c2_68409 = get(t147394, NM(167), SITE(100000));
(void)({ const Value t147395 = K_68396; ({ const Value t147396[] = {TX(2038), X_68397, z_68398, made(SHAPE(481), {dir_68399, walk6_68401, Value(((equal(walk6_68401, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_68396, NM(161), SITE(100001))) * 0.13)), seed2_68400))) > 0.3)) ? 1.0 : 0.0)), ({ Value t147397 = listed({TX(7615), TX(788), TX(7616), TX(7617)}); element(t147397, Jmod(num(seed2_68400), 4.0)); }), TX(7618), add(Value((num(get(K_68396, NM(161), SITE(100002))) * 1.4)), seed2_68400)})}; invoke(t147395, NM(1090), SITE(100003), t147396, uint32_t(4)); }); });
(void)({ const Value t147398 = TX(109); set(c2_68409, NM(184), t147398, SITE(100004)); t147398; });
Value leg3_68410 = listed({listed({Value(0.02), Value((1.66 + bob_68408))}), listed({Value(0.26), Value((1.22 + bob_68408))}), listed({Value(0.14), Value((0.82 + bob_68408))}), listed({Value(0.3), Value((0.8 + bob_68408))})}); double w_68411 = Jmax(1.3, (0.15 * m3_68402));
(void)({ const Value t147399 = P16_68405; ({ const Value t147400[] = {listed({leg3_68410}), ({ const Value t147401 = K_68396; ({ const Value t147402[] = {get(K_68396, NM(49), SITE(100005)), Value(0.8)}; invoke(t147401, NM(268), SITE(100006), t147402, uint32_t(2)); }); }), Value((w_68411 + 1.4))}; invoke(t147399, NM(281), SITE(100007), t147400, uint32_t(3)); }); });
(void)({ const Value t147403 = P16_68405; ({ const Value t147404[] = {listed({leg3_68410}), f10934(get(o_68406, NM(107), SITE(100008)), K_68396, z_68398), Value(w_68411)}; invoke(t147403, NM(281), SITE(100009), t147404, uint32_t(3)); }); });
(void)({ const Value t147405 = P16_68405; ({ const Value t147406[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_68408))}), listed({Value(0.03), Value((2.2 + bob_68408))})})}), f10934(get(o_68406, NM(101), SITE(100010)), K_68396, z_68398), Value(Jmax(2.0, (0.26 * m3_68402)))}; invoke(t147405, NM(281), SITE(100011), t147406, uint32_t(3)); }); });
(void)({ const Value t147407 = P16_68405; ({ const Value t147408[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_68408))}), listed({Value(0.2), Value((1.86 + bob_68408))}), listed({Value(0.46), Value((1.84 + bob_68408))})})}), f10934(get(o_68406, NM(101), SITE(100012)), K_68396, z_68398), Value(Jmax(1.1, (0.1 * m3_68402)))}; invoke(t147407, NM(281), SITE(100013), t147408, uint32_t(3)); }); });
(void)({ const Value t147409 = P16_68405; ({ const Value t147410[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_68408))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t147411 = K_68396; ({ const Value t147412[] = {get(K_68396, NM(49), SITE(100014)), Value(0.6)}; invoke(t147411, NM(268), SITE(100015), t147412, uint32_t(2)); }); }), Value(0.7)}; invoke(t147409, NM(281), SITE(100016), t147410, uint32_t(3)); }); });
(void)({ const Value t147413 = P16_68405; ({ const Value t147414[] = {Value(0.05), Value((2.4 + bob_68408)), Value(0.125), f10934(get(o_68406, NM(99), SITE(100017)), K_68396, z_68398)}; invoke(t147413, NM(267), SITE(100018), t147414, uint32_t(4)); }); });
(void)({ const Value t147415 = P16_68405; ({ const Value t147416[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_68408))}), listed({Value((-0.08)), Value((2.47 + bob_68408))}), listed({Value((-0.06)), Value((2.66 + bob_68408))}), listed({Value(0.14), Value((2.66 + bob_68408))}), listed({Value(0.17), Value((2.47 + bob_68408))}), listed({Value(0.32), Value((2.45 + bob_68408))}), listed({Value(0.3), Value((2.42 + bob_68408))}), listed({Value((-0.18)), Value((2.42 + bob_68408))})}), f10934(({ Value t147417 = G.HATS2_2222; element(t147417, Jmod(num(seed2_68400), 4.0)); }), K_68396, z_68398), Value((m3_68402 > 6.0))}; invoke(t147415, NM(280), SITE(100019), t147416, uint32_t(3)); }); });
(void)({ const Value t147418 = TX(338); set(c2_68409, NM(184), t147418, SITE(100020)); t147418; });
return undefined;
}
// hitcher 67125
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_68539 = c[0]; Value q2_68540 = c[1]; Value T5_68541 = c[2]; 
Value P16_68542 = ({ const Value t147751[] = {K_68539, q2_68540, T5_68541}; call(G.straight_2221, undefined, t147751, uint32_t(3)); }); Value o_68543 = ({ const Value t147752 = K_68539; ({ const Value t147753[] = {get(q2_68540, NM(148), SITE(100270))}; invoke(t147752, NM(384), SITE(100271), t147753, uint32_t(1)); }); }); Value word4_68544 = ({ Value t147754 = listed({TX(7657), TX(7658), TX(7659), TX(7660), TX(7661)}); element(t147754, Jmod(num(get(q2_68540, NM(148), SITE(100272))), 5.0)); });
(void)({ const Value t147755 = K_68539; ({ const Value t147756[] = {get(q2_68540, NM(78), SITE(100273)), get(q2_68540, NM(146), SITE(100274)), ({ Obj* t147757 = object(5); copyInto(t147757, o_68543); t147757->put(NM(113), Value((less(({ const Value t147758 = T5_68541; ({ const Value t147759[] = {Value(2.0)}; invoke(t147758, NM(165), SITE(100275), t147759, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147757->put(NM(114), ({ Value t147760 = G.HATS2_2222; element(t147760, Jmod(num(get(q2_68540, NM(148), SITE(100276))), 4.0)); })); t147757->put(NM(151), ((std::fabs(({ Value t147761 = get(q2_68540, NM(78), SITE(100277)); (num(t147761) - num(get(K_68539, NM(78), SITE(100278)))); })) < 70.0) ? TX(1308) : TX(88))); t147757->put(NM(152), Value((-1.0))); Value{t147757}; })}; invoke(t147755, NM(164), SITE(100279), t147756, uint32_t(3)); }); });
(void)({ const Value t147762 = P16_68542; ({ const Value t147763[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t147764 = T5_68541; ({ const Value t147765[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t147764, NM(188), SITE(100280), t147765, uint32_t(1)); }); })}; invoke(t147762, NM(280), SITE(100281), t147763, uint32_t(2)); }); });
(void)({ const Value t147766 = P16_68542; ({ const Value t147767[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t147768 = T5_68541; ({ const Value t147769[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t147768, NM(188), SITE(100282), t147769, uint32_t(1)); }); })}; invoke(t147766, NM(280), SITE(100283), t147767, uint32_t(2)); }); });
(void)({ const Value t147770 = P16_68542; ({ const Value t147771[] = {word4_68544, Value(1.6), Value(0.14), Value(0.28), ({ const Value t147772 = K_68539; ({ const Value t147773[] = {G.BLACK8_2179, Value(0.85)}; invoke(t147772, NM(268), SITE(100284), t147773, uint32_t(2)); }); })}; invoke(t147770, NM(39), SITE(100285), t147771, uint32_t(5)); }); });
return undefined;
}
// function 69524
Value w11144(const Call& c) { (void)c;   const Value R5_69285 = c.fn->held_()[0];  Value p_69291 = c[0]; 
return ({ Arr* t149151 = array(1); spread(t149151, p_69291); const Value t149151r = call(R5_69285, undefined, t149151->a, uint32_t(t149151->n)); keep(t149151); t149151r; });
}
// function 69740
Value w11165(const Call& c) { (void)c;   const Value c2_69434 = c.fn->held_()[0]; const Value P16_69433 = c.fn->held_()[1];  Value p_69440 = c[0]; 
return ({ const Value t149566 = c2_69434; ({ const Value t149567[] = {({ const Value t149568 = P16_69433; ({ const Value t149569[] = {element(p_69440, 0.0)}; invoke(t149568, NM(122), SITE(101309), t149569, uint32_t(1)); }); }), ({ const Value t149570 = P16_69433; ({ const Value t149571[] = {element(p_69440, 1.0)}; invoke(t149570, NM(276), SITE(101310), t149571, uint32_t(1)); }); })}; invoke(t149566, NM(192), SITE(101311), t149567, uint32_t(2)); }); });
}
// stonepier 70403
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_69811 = c[0]; Value i_69812 = c[1]; Value T5_69813 = c[2]; 
Value o_69814 = ({ const Value t150685[] = {K_69811, i_69812, T5_69813, Value(0.0), Value(1.0)}; call(G.afloat2_2059, undefined, t150685, uint32_t(5)); });
if (!truthy(o_69814)) {
return undefined;
}
Value P16_69815 = ({ const Value t150686[] = {K_69811, get(o_69814, NM(566), SITE(102024))}; call(G.kit3_2336, undefined, t150686, uint32_t(2)); });
(void)({ const Value t150687 = P16_69815; ({ const Value t150688[] = {({ const Value t150689 = global(NM(181), SITE(102025)); ({ const Value t150690[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11224, "", 2, {}, 2))}; invoke(t150689, NM(139), SITE(102026), t150690, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t150687, NM(281), SITE(102027), t150688, uint32_t(3)); }); });
(void)({ const Value t150691 = P16_69815; ({ const Value t150692[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t150691, NM(84), SITE(102028), t150692, uint32_t(5)); }); });
(void)({ const Value t150693 = P16_69815; ({ const Value t150694[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t150693, NM(84), SITE(102029), t150694, uint32_t(5)); }); });
(void)({ const Value t150695 = P16_69815; ({ const Value t150696[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t150697 = P16_69815; ({ const Value t150698[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t150697, NM(284), SITE(102030), t150698, uint32_t(1)); }); })}; invoke(t150695, NM(280), SITE(102031), t150696, uint32_t(2)); }); });
for (Walk t150699(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t150699.next();) { const Value t150700 = listOf(t150699.now()); Value a2_69818 = element(t150700, 0.0); Value q2_69819 = element(t150700, 1.0);
{
double b_69820 = (0.08 * std::sin(num(add(get(K_69811, NM(161), SITE(102032)), a2_69818))));
(void)({ const Value t150701 = P16_69815; ({ const Value t150702[] = {listed({listed({Value((num(a2_69818) - 2.6)), Value(b_69820)}), listed({Value((num(a2_69818) - 2.8)), Value((0.9 + b_69820))}), listed({add(a2_69818, Value(2.0)), Value((0.9 + b_69820))}), listed({add(a2_69818, Value(3.2)), Value((1.0 + b_69820))}), listed({add(a2_69818, Value(2.4)), Value(b_69820)})}), q2_69819}; invoke(t150701, NM(280), SITE(102033), t150702, uint32_t(2)); }); });
(void)({ const Value t150703 = P16_69815; ({ const Value t150704[] = {listed({listed({Value((num(a2_69818) - 0.2)), Value((0.9 + b_69820))}), listed({a2_69818, Value((1.6 + b_69820))}), listed({add(a2_69818, Value(0.8)), Value((0.9 + b_69820))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t150703, NM(280), SITE(102034), t150704, uint32_t(2)); }); });
(void)({ const Value t150705[] = {K_69811, P16_69815, Value((num(a2_69818) - 2.6)), add(a2_69818, Value(2.6)), Value(0.6)}; call(G.mirror_490, undefined, t150705, uint32_t(5)); });
}
}
if (truthy(({ const Value t150706[] = {K_69811}; call(G.day6_2337, undefined, t150706, uint32_t(1)); }))) {
{
(void)({ const Value t150707 = P16_69815; ({ const Value t150708[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t150707, NM(84), SITE(102035), t150708, uint32_t(5)); }); });
(void)({ const Value t150709[] = {K_69811, get(i_69812, NM(146), SITE(102036)), ({ const Value t150710 = P16_69815; ({ const Value t150711[] = {Value((-7.0))}; invoke(t150710, NM(122), SITE(102037), t150711, uint32_t(1)); }); }), ({ const Value t150712 = P16_69815; ({ const Value t150713[] = {Value(1.4)}; invoke(t150712, NM(276), SITE(102038), t150713, uint32_t(1)); }); }), get(i_69812, NM(144), SITE(102039)), made(SHAPE(4), {TX(1214), Value((-1.0))})}; call(G.manAt_2363, undefined, t150709, uint32_t(6)); });
}
}
(void)({ const double t150714 = 1.0; set(get(K_69811, NM(167), SITE(102040)), NM(30), Value(t150714), SITE(102041)); t150714; });
return undefined;
}
// function 70811
Value w11263(const Call& c) { (void)c;     Value a2_70078 = c[0]; 
return listed({listed({a2_70078, Value(0.0)}), listed({a2_70078, Value(11.0)})});
}
// guitar 71186
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_70348 = c[0]; Value q2_70349 = c[1]; Value T5_70350 = c[2]; 
Value P16_70351 = f140(K_70348, T5_70350, undefined);
(void)({ const Value t152069[] = {P16_70351, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_70349, NM(148), SITE(102885))}; call(G.rockOf_2373, undefined, t152069, uint32_t(6)); });
(void)({ const Value t152070[] = {K_70348, q2_70349, Value(0.0), made(SHAPE(1724), {Value(1.0), TX(1095), TX(1094), Value(1.0), Value(2.0), TX(7969)})}; call(G.doer_2364, undefined, t152070, uint32_t(4)); });
(void)({ const Value t152071[] = {K_70348, q2_70349, Value(2.6), made(SHAPE(4), {TX(1214), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t152071, uint32_t(5)); });
if (less(get(get(K_70348, NM(198), SITE(102886)), NM(230), SITE(102887)), Value(0.5), 1)) {
(void)({ const Value t152072[] = {K_70348, P16_70351, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2374, undefined, t152072, uint32_t(5)); });
}
return undefined;
}
// function 72178
Value w11429(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70958 = c.fn->held_()[0]; const Value i_70959 = c.fn->held_()[1]; const Value z_70960 = c.fn->held_()[2];  const Value t153592 = listOf(c[0]); Value d_70962 = element(t153592, 0.0); Value o_70963 = element(t153592, 1.0); Value e_70964 = c[1]; 
if (equal(get(o_70963, NM(151), SITE(103834)), TX(1214))) {
(void)({ const Value t153593[] = {K_70958, add(get(i_70959, NM(78), SITE(103835)), d_70962), z_70960, ({ const Value t153594 = get(o_70963, NM(152), SITE(103836)); truthy(t153594) ? t153594 : Value(1.0); }), add(get(i_70959, NM(144), SITE(103837)), e_70964)}; call(G.chair_2356, undefined, t153593, uint32_t(5)); });
}
(void)({ const Value t153595 = K_70958; ({ const Value t153596[] = {add(get(i_70959, NM(78), SITE(103838)), d_70962), z_70960, ({ Obj* t153597 = object(2); copyInto(t153597, ({ const Value t153598 = K_70958; ({ const Value t153599[] = {({ Value t153600 = get(i_70959, NM(144), SITE(103839)); add(t153600, Value((num(e_70964) * 7.0))); })}; invoke(t153598, NM(384), SITE(103840), t153599, uint32_t(1)); }); })); copyInto(t153597, o_70963); Value{t153597}; })}; invoke(t153595, NM(164), SITE(103841), t153596, uint32_t(3)); }); });
return undefined;
}
// species 73410
Value w11505(const Call& c) { (void)c;     Value r_71435 = c[0]; 
return (less(r_71435, Value(0.6), 0) ? listed({TX(7712), Value(0.8), Value(2.0)}) : (less(r_71435, Value(0.82), 0) ? listed({TX(7890), Value(2.0), Value(4.6)}) : listed({TX(7713), Value(0.8), Value(1.8)})));
}
// function 73697
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71679 = c[0]; 
return ({ const Value t155116[] = {s2_71679, made(SHAPE(1773), {Value(0.3), Value(0.44)})}; call(G.round7_2420, undefined, t155116, uint32_t(2)); });
}
// sampans 77918
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73797 = c[0]; Value i_73798 = c[1]; Value T5_73799 = c[2]; 
const Value t160825 = T5_73799; needObject(t160825); Value r_73800 = get(t160825, NM(165), SITE(108193)); const Value t160826 = K_73797; needObject(t160826); Value c2_73801 = get(t160826, NM(167), SITE(108194)); double end_73802 = (less(({ Value t160829; t160829 = ({ const Value t160833 = get(({ Value t160832 = get(K_73797, NM(405), SITE(108197)); element(t160832, get(({ const Value t160830 = get(K_73797, NM(157), SITE(108198)); ({ const Value t160831[] = {get(i_73798, NM(78), SITE(108199)), Value(12.0)}; invoke(t160830, NM(54), SITE(108200), t160831, uint32_t(2)); }); }), NM(409), SITE(108201))); }), NM(453), SITE(108202)); if (t160833.none()) goto L160828; get(t160833, NM(454), SITE(108203)); }); L160828: t160829; }), Value(1.0), 1) ? (num(({ const Value t160827[] = {get(K_73797, NM(157), SITE(108195)), get(i_73798, NM(78), SITE(108196))}; call(G.far2_562, undefined, t160827, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_73802 < 130.0)) {
return undefined;
}
{ double j_73803 = 0.0;
for (; (j_73803 < 4.0); (j_73803 = (j_73803 + 1.0))) {
{
const Value t160839 = listOf((truthy(get(K_73797, NM(557), SITE(108205))) ? listed({Value(((j_73803 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_73803) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t160835[] = {({ Value t160837 = get(K_73797, NM(161), SITE(108204)); add(t160837, Value((300.0 * num(({ const Value t160836[] = {Value((4.0 + j_73803))}; call(r_73800, undefined, t160836, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t160838[] = {Value(j_73803)}; call(r_73800, undefined, t160838, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2330, undefined, t160835, uint32_t(4)); }))); Value run9_73804 = element(t160839, 0.0); Value off3_73805 = element(t160839, 1.0); Value turned3_73806 = element(t160839, 2.0); Value z_73807 = (truthy(get(K_73797, NM(557), SITE(108207))) ? get(i_73798, NM(146), SITE(108206)) : add(Value((104.0 + (((end_73802 - 104.0) * j_73803) / 3.0))), off3_73805)); double m3_73808 = ({ Value t160840 = get(K_73797, NM(208), SITE(108208)); (num(t160840) / num(add(z_73807, get(K_73797, NM(319), SITE(108209))))); }); Value P16_73809 = ({ const Value t160841[] = {K_73797, ({ const Value t160842 = K_73797; ({ const Value t160843[] = {add(get(i_73798, NM(78), SITE(108210)), run9_73804), z_73807}; invoke(t160842, NM(328), SITE(108211), t160843, uint32_t(2)); }); }), ({ const Value t160844 = K_73797; ({ const Value t160845[] = {({ const Value t160846[] = {K_73797}; call(G.level_2587, undefined, t160846, uint32_t(1)); }), z_73807}; invoke(t160844, NM(329), SITE(108212), t160845, uint32_t(2)); }); }), Value(m3_73808), get(T5_73799, NM(49), SITE(108213)), ({ const Value t160847[] = {turned3_73806, Value(0.4)}; call(G.broad_2332, undefined, t160847, uint32_t(2)); })}; call(G.pen5_2532, undefined, t160841, uint32_t(6)); });
(void)({ const double t160848 = 0.9; set(c2_73801, NM(189), Value(t160848), SITE(108214)); t160848; });
bool barge_73810 = ((j_73803 == 3.0) && less(({ const Value t160849[] = {Value(9.0)}; call(r_73800, undefined, t160849, uint32_t(1)); }), Value(0.7), 0));
if (barge_73810) {
{
(void)({ const Value t160850 = P16_73809; ({ const Value t160851[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t160852 = T5_73799; ({ const Value t160853[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t160852, NM(275), SITE(108215), t160853, uint32_t(1)); }); })}; invoke(t160850, NM(518), SITE(108216), t160851, uint32_t(2)); }); });
(void)({ const Value t160854 = P16_73809; ({ const Value t160855[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t160856 = T5_73799; ({ const Value t160857[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t160856, NM(275), SITE(108217), t160857, uint32_t(1)); }); })}; invoke(t160854, NM(84), SITE(108218), t160855, uint32_t(5)); }); });
(void)({ const Value t160858 = P16_73809; ({ const Value t160859[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t160860 = T5_73799; ({ const Value t160861[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t160860, NM(275), SITE(108219), t160861, uint32_t(1)); }); })}; invoke(t160858, NM(280), SITE(108220), t160859, uint32_t(2)); }); });
(void)({ const Value t160862 = P16_73809; ({ const Value t160863[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t160864[] = {K_73797, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t160864, uint32_t(3)); })}; invoke(t160862, NM(84), SITE(108221), t160863, uint32_t(5)); }); });
(void)({ const Value t160865 = P16_73809; ({ const Value t160866[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t160867 = T5_73799; ({ const Value t160868[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160867, NM(275), SITE(108222), t160868, uint32_t(1)); }); })}; invoke(t160865, NM(267), SITE(108223), t160866, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t160869[] = {K_73797, P16_73809, Value(0.0), Value(7.0), ({ const Value t160870 = T5_73799; ({ const Value t160871[] = {({ Value t160872 = G.TEAK_2575; element(t160872, j_73803); })}; invoke(t160870, NM(275), SITE(108224), t160871, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t160869, uint32_t(5)); });
if ((m3_73808 > 1.6)) {
{
Value Q6_73811 = ({ const Value t160873[] = {K_73797, ({ const Value t160874 = P16_73809; ({ const Value t160875[] = {Value((-2.4))}; invoke(t160874, NM(122), SITE(108225), t160875, uint32_t(1)); }); }), ({ const Value t160876 = P16_73809; ({ const Value t160877[] = {Value(0.6)}; invoke(t160876, NM(276), SITE(108226), t160877, uint32_t(1)); }); }), Value(m3_73808), get(T5_73799, NM(49), SITE(108227)), get(P16_73809, NM(152), SITE(108228))}; call(G.pen5_2532, undefined, t160873, uint32_t(6)); }); double w_73812 = (std::sin(({ double t160878 = (num(get(K_73797, NM(161), SITE(108229))) * 1.6); (t160878 + j_73803); })) * 0.2);
(void)({ const Value t160879 = Q6_73811; ({ const Value t160880[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t160881 = T5_73799; ({ const Value t160882[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t160881, NM(275), SITE(108230), t160882, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_73808)))}; invoke(t160879, NM(281), SITE(108231), t160880, uint32_t(3)); }); });
(void)({ const Value t160883 = Q6_73811; ({ const Value t160884[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_73812 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_73812 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t160885 = T5_73799; ({ const Value t160886[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t160885, NM(275), SITE(108232), t160886, uint32_t(1)); }); })}; invoke(t160883, NM(280), SITE(108233), t160884, uint32_t(2)); }); });
(void)({ const Value t160887 = Q6_73811; ({ const Value t160888[] = {listed({listed({listed({Value((0.2 + (w_73812 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_73812)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_73812)), Value(1.9)}), listed({Value((1.8 - w_73812)), Value((-0.7))})})}), get(T5_73799, NM(49), SITE(108234)), Value(1.0)}; invoke(t160887, NM(281), SITE(108235), t160888, uint32_t(3)); }); });
(void)({ const Value t160889[] = {K_73797, ({ const Value t160890 = Q6_73811; ({ const Value t160891[] = {Value((0.1 + (w_73812 * 0.4)))}; invoke(t160890, NM(122), SITE(108236), t160891, uint32_t(1)); }); }), ({ const Value t160892 = P16_73809; ({ const Value t160893[] = {Value(0.6)}; invoke(t160892, NM(276), SITE(108237), t160893, uint32_t(1)); }); }), Value(m3_73808), Value(1.62), Value(0.3), z_73807}; call(G.cone4_2577, undefined, t160889, uint32_t(7)); });
}
}
}
}
(void)({ const Value t160894 = P16_73809; ({ const Value t160895[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t160896 = K_73797; ({ const Value t160897[] = {({ const Value t160898 = K_73797; ({ const Value t160899[] = {get(get(K_73797, NM(198), SITE(108238)), NM(49), SITE(108239)), G.WHITE13_2522, Value((0.4 * num(get(get(K_73797, NM(198), SITE(108240)), NM(298), SITE(108241)))))}; invoke(t160898, NM(269), SITE(108242), t160899, uint32_t(3)); }); }), Value(0.35)}; invoke(t160896, NM(268), SITE(108243), t160897, uint32_t(2)); }); }), Value(0.8)}; invoke(t160894, NM(281), SITE(108244), t160895, uint32_t(3)); }); });
if (less(get(get(K_73797, NM(198), SITE(108245)), NM(230), SITE(108246)), Value(0.01), 1)) {
(void)({ const Value t160900[] = {K_73797, P16_73809, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2573, Value(0.9), Value(2.0)}; call(G.lampRow_2588, undefined, t160900, uint32_t(6)); });
}
}
} }
return undefined;
}
// dragonfruit 78095
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_73925 = c[0]; Value i_73926 = c[1]; Value T5_73927 = c[2]; 
const Value t161263 = K_73925; needObject(t161263); Value c2_73928 = get(t161263, NM(167), SITE(108481)); Value css12_73929 = get(t161263, NM(268), SITE(108482)); Value L3_73930 = get(t161263, NM(198), SITE(108483)); Value P16_73931 = ({ const Value t161264[] = {K_73925, get(T5_73927, NM(122), SITE(108484)), add(get(T5_73927, NM(8), SITE(108485)), Value(1.0)), get(T5_73927, NM(270), SITE(108486)), get(T5_73927, NM(49), SITE(108487))}; call(G.pen5_2532, undefined, t161264, uint32_t(5)); }); Value col_73932 = ({ const Value t161265 = T5_73927; ({ const Value t161266[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t161265, NM(275), SITE(108488), t161266, uint32_t(1)); }); });
(void)({ const double t161267 = 0.8; set(c2_73928, NM(189), Value(t161267), SITE(108489)); t161267; });
{ double j_73933 = (-9.0);
for (; (j_73933 <= 9.0); (j_73933 = (j_73933 + 1.0))) {
{
double a2_73934 = (j_73933 * 3.1);
(void)({ const Value t161269 = P16_73931; ({ const Value t161270[] = {listed({listed({listed({Value(a2_73934), Value(0.0)}), listed({Value(a2_73934), Value(1.3)})})}), ({ const Value t161271 = T5_73927; ({ const Value t161272[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t161271, NM(275), SITE(108490), t161272, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73927, NM(270), SITE(108491))))))}; invoke(t161269, NM(281), SITE(108492), t161270, uint32_t(3)); }); });
(void)({ const Value t161273 = P16_73931; ({ const Value t161274[] = {listed({listed({Value((a2_73934 - 0.2)), Value(1.5)}), listed({Value((a2_73934 - 1.2)), Value(2.0), Value((a2_73934 - 1.1)), Value(0.5)}), listed({Value((a2_73934 - 0.7)), Value(1.4), Value(a2_73934), Value(1.7)}), listed({Value((a2_73934 + 0.7)), Value(1.4), Value((a2_73934 + 1.1)), Value(0.5)}), listed({Value((a2_73934 + 1.2)), Value(2.0), Value((a2_73934 + 0.2)), Value(1.5)}), listed({Value(a2_73934), Value(1.9)})}), col_73932}; invoke(t161273, NM(518), SITE(108493), t161274, uint32_t(2)); }); });
if (less(({ const Value t161275[] = {get(i_73926, NM(144), SITE(108494)), Value((j_73933 + 20.0))}; call(G.hash_260, undefined, t161275, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t161276 = P16_73931; ({ const Value t161277[] = {Value((a2_73934 + 0.7)), Value(1.0), Value(0.15), ({ const Value t161278 = T5_73927; ({ const Value t161279[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t161278, NM(275), SITE(108495), t161279, uint32_t(1)); }); }), Value(false)}; invoke(t161276, NM(267), SITE(108496), t161277, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_73930, NM(230), SITE(108497)), Value(0.01), 1)) {
{
(void)({ const Value t161280 = c2_73928; invoke(t161280, NM(35), SITE(108498), nullptr, uint32_t(0)); });
(void)({ const Value t161281 = c2_73928; ({ const Value t161282[] = {get(T5_73927, NM(122), SITE(108499)), ({ const Value t161283 = P16_73931; ({ const Value t161284[] = {Value(1.6)}; invoke(t161283, NM(276), SITE(108500), t161284, uint32_t(1)); }); })}; invoke(t161281, NM(207), SITE(108501), t161282, uint32_t(2)); }); });
(void)({ const Value t161285 = c2_73928; ({ const Value t161286[] = {Value(1.0), Value(0.12)}; invoke(t161285, NM(182), SITE(108502), t161286, uint32_t(2)); }); });
(void)({ const Value t161287[] = {K_73925, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_73927, NM(270), SITE(108503))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_73930, NM(230), SITE(108504)))))}; call(G.glow3_2533, undefined, t161287, uint32_t(6)); });
(void)({ const Value t161288 = c2_73928; invoke(t161288, NM(40), SITE(108505), nullptr, uint32_t(0)); });
Value l_73935 = Value(array());
for (Walk t161289(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t161289.next();) { const Value t161290 = listOf(t161289.now()); Value dz__73936 = element(t161290, 0.0); Value n3_73937 = element(t161290, 1.0);
{
Value z_73938 = add(get(i_73926, NM(146), SITE(108506)), dz__73936); double m3_73939 = ({ Value t161291 = get(K_73925, NM(208), SITE(108507)); (num(t161291) / num(add(z_73938, get(K_73925, NM(319), SITE(108508))))); }); double y_73940 = (num(({ const Value t161292 = K_73925; ({ const Value t161293[] = {Value(1.5), z_73938}; invoke(t161292, NM(329), SITE(108509), t161293, uint32_t(2)); }); })) - (2.0 * m3_73939));
{ double j_73941 = (-num(n3_73937));
for (; less(Value(j_73941), n3_73937, 2); (j_73941 = (j_73941 + 1.0))) {
(void)({ const Value t161295 = l_73935; ({ const Value t161296[] = {listed({({ const Value t161297 = K_73925; ({ const Value t161298[] = {({ Value t161299 = get(i_73926, NM(78), SITE(108510)); add(t161299, Value((j_73941 * 3.1))); }), z_73938}; invoke(t161297, NM(328), SITE(108511), t161298, uint32_t(2)); }); }), Value(y_73940)})}; invoke(t161295, NM(2), SITE(108512), t161296, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t161301 = ({ const Value t161300[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_73930, NM(230), SITE(108513))}; call(css12_73929, undefined, t161300, uint32_t(2)); }); set(c2_73928, NM(27), t161301, SITE(108514)); t161301; });
for (Walk t161302(l_73935); t161302.next();) { const Value t161303 = listOf(t161302.now()); Value x_73942 = element(t161303, 0.0); Value y_73943 = element(t161303, 1.0);
(void)({ const Value t161304 = c2_73928; ({ const Value t161305[] = {Value((num(x_73942) - 0.7)), Value((num(y_73943) - 0.7)), Value(1.5), Value(1.5)}; invoke(t161304, NM(46), SITE(108515), t161305, uint32_t(4)); }); });
}
}
}
return undefined;
}
// PT 79205
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_74550 = c[0]; Value i_74551 = c[1]; Value T5_74552 = c[2]; 
(void)({ const double t163057 = 0.9; set(get(K_74550, NM(167), SITE(109744)), NM(189), Value(t163057), SITE(109745)); t163057; });
return ({ const Value t163058[] = {K_74550, get(T5_74552, NM(122), SITE(109746)), add(({ const Value t163059 = K_74550; ({ const Value t163060[] = {({ const Value t163061 = get(K_74550, NM(157), SITE(109747)); ({ const Value t163062[] = {get(i_74551, NM(78), SITE(109748))}; invoke(t163061, NM(42), SITE(109749), t163062, uint32_t(1)); }); }), get(i_74551, NM(146), SITE(109750))}; invoke(t163059, NM(329), SITE(109751), t163060, uint32_t(2)); }); }), Value(2.0)), get(T5_74552, NM(270), SITE(109752)), get(T5_74552, NM(49), SITE(109753))}; call(G.pen5_2532, undefined, t163058, uint32_t(5)); });
}
// bunch 80809
Value f12181(double a2_75350, double b_75351, double e_75352, Value q2_75345, Value P16_75347, Value f3_75348, Value T5_75346) { Globals& G = *now_; 
Value l_75353 = Value(array());
{ double k_75354 = 0.0;
for (; (k_75354 < 11.0); (k_75354 = (k_75354 + 1.0))) {
{
double g_75355 = ({ double t165415 = (k_75354 / 11.0); (t165415 * G.TAU41_2603); }); double R5_75356 = ({ double t165417 = (truthy(double(i32(k_75354) & i32(1.0))) ? 0.25 : 0.2); (t165417 * (1.0 + (0.2 * num(({ const Value t165416[] = {get(q2_75345, NM(148), SITE(111133)), Value(e_75352), Value(k_75354)}; call(G.hash_260, undefined, t165416, uint32_t(3)); }))))); });
(void)({ const Value t165418 = l_75353; ({ const Value t165419[] = {listed({Value((a2_75350 + ((std::cos(g_75355) * R5_75356) * 1.1))), Value((b_75351 + (std::sin(g_75355) * R5_75356)))})}; invoke(t165418, NM(2), SITE(111134), t165419, uint32_t(1)); }); });
}
} }
(void)({ const Value t165420 = P16_75347; ({ const Value t165421[] = {l_75353, ({ const Value t165422[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_75352, 3.0))}; call(f3_75348, undefined, t165422, uint32_t(1)); }), Value(less(get(T5_75346, NM(270), SITE(111135)), Value(6.0), 1))}; invoke(t165420, NM(280), SITE(111136), t165421, uint32_t(3)); }); });
return undefined;
}
// side7 81611
Value f12230(double d_75671, Value a2_75665) { 
return ({ const Value t166160 = global(NM(181), SITE(111551)); ({ const Value t166161[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12231, "", 2, {a2_75665, Value(d_75671)}, 2))}; invoke(t166160, NM(139), SITE(111552), t166161, uint32_t(2)); }); });
}
// function 81957
Value w12266(const Call& c) { (void)c;     Value __75938 = c[0]; Value e_75939 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_75939) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_75939) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_75939), 3.0))))})});
}
// function 84067
Value w12431(const Call& c) { (void)c;     Value e_76593 = c[0]; 
return Value(!equal(e_76593, TX(1017)));
}
// roof5 84162
Value f12448(double a2_76665, double y_76666, double h4_76667, double k_76668, Value P16_76652, Value red_76656, Value rim4_76657, Value T5_76651, Value gold2_76655) { 
(void)({ const Value t168866 = P16_76652; ({ const Value t168867[] = {listed({listed({Value((-a2_76665)), Value(y_76666)}), listed({Value(((-a2_76665) + (h4_76667 * k_76668))), Value((y_76666 + h4_76667))}), listed({Value((a2_76665 - (h4_76667 * k_76668))), Value((y_76666 + h4_76667))}), listed({Value(a2_76665), Value(y_76666)})}), red_76656}; invoke(t168866, NM(280), SITE(113136), t168867, uint32_t(2)); }); });
(void)({ const Value t168868 = P16_76652; ({ const Value t168869[] = {listed({listed({listed({Value(((-a2_76665) + 0.3)), Value((y_76666 + 0.35))}), listed({Value((a2_76665 - 0.3)), Value((y_76666 + 0.35))})})}), rim4_76657, Value(Jmax(1.4, (0.5 * num(get(T5_76651, NM(270), SITE(113137))))))}; invoke(t168868, NM(281), SITE(113138), t168869, uint32_t(3)); }); });
for (Walk t168870(listed({Value((-1.0)), Value(1.0)})); t168870.next();) { Value d_76669 = t168870.now();
(void)({ const Value t168871 = P16_76652; ({ const Value t168872[] = {listed({listed({Value((num(d_76669) * (a2_76665 - 0.3))), Value(y_76666)}), listed({Value((num(d_76669) * (a2_76665 + 1.2))), Value((y_76666 + 0.2)), Value((num(d_76669) * (a2_76665 + 1.7))), Value((y_76666 + 2.2))})}), null, gold2_76655, Value(Jmax(1.4, (0.24 * num(get(T5_76651, NM(270), SITE(113139))))))}; invoke(t168871, NM(518), SITE(113140), t168872, uint32_t(4)); }); });
}
return undefined;
}
// species 84408
Value w12488(const Call& c) { (void)c;     Value r_76797 = c[0]; 
return (less(r_76797, Value(0.44), 0) ? listed({TX(7690), Value(8.0), Value(15.0)}) : (less(r_76797, Value(0.56), 0) ? listed({TX(8400), Value(7.0), Value(12.0)}) : (less(r_76797, Value(0.8), 0) ? listed({TX(1385), Value(2.6), Value(4.8)}) : listed({TX(8402), Value(7.0), Value(13.0)}))));
}
// keydeer 86824
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77843 = c[0]; Value q2_77844 = c[1]; Value T5_77845 = c[2]; 
double n3_77846 = (1.0 + double(i32((num(({ const Value t172043 = T5_77845; ({ const Value t172044[] = {Value(1.0)}; invoke(t172043, NM(165), SITE(115005), t172044, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77848 = 0.0;
for (; (j_77848 < n3_77846); (j_77848 = (j_77848 + 1.0))) {
(void)({ const Value t172046 = K_77843; ({ const Value t172047[] = {TX(1927), ({ Value t172048 = get(q2_77844, NM(78), SITE(115006)); add(t172048, Value((j_77848 * 1.8))); }), ({ Value t172049 = get(q2_77844, NM(146), SITE(115007)); add(t172049, Value((0.4 * j_77848))); }), made(SHAPE(1880), {Value((less(({ const Value t172050 = T5_77845; ({ const Value t172051[] = {Value((4.0 + j_77848))}; invoke(t172050, NM(165), SITE(115008), t172051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172052 = (num(get(K_77843, NM(161), SITE(115009))) * 0.3); (t172052 + (j_77848 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8503), Value(({ double t172053 = (num(get(K_77843, NM(161), SITE(115010))) * 2.0); (t172053 + j_77848); }))})}; invoke(t172046, NM(1090), SITE(115011), t172047, uint32_t(4)); }); });
} }
Value P16_77847 = ({ const Value t172054[] = {K_77843, T5_77845}; call(G.small6_2778, undefined, t172054, uint32_t(2)); });
(void)({ const Value t172055 = P16_77847; ({ const Value t172056[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t172057 = T5_77845; ({ const Value t172058[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t172057, NM(188), SITE(115012), t172058, uint32_t(1)); }); }), Value(1.6)}; invoke(t172055, NM(281), SITE(115013), t172056, uint32_t(3)); }); });
(void)({ const Value t172059 = P16_77847; ({ const Value t172060[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t172061 = T5_77845; ({ const Value t172062[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t172061, NM(188), SITE(115014), t172062, uint32_t(1)); }); })}; invoke(t172059, NM(280), SITE(115015), t172060, uint32_t(2)); }); });
(void)({ const Value t172063 = P16_77847; ({ const Value t172064[] = {TX(8504), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t172065 = K_77843; ({ const Value t172066[] = {G.BLACK14_2768}; invoke(t172065, NM(268), SITE(115016), t172066, uint32_t(1)); }); })}; invoke(t172063, NM(39), SITE(115017), t172064, uint32_t(5)); }); });
return undefined;
}
// day15 90009
Value w12921(const Call& c) { (void)c;     Value e_79499 = c[0]; 
return Value(less(get(e_79499, NM(230), SITE(117819)), Value(0.6), 0));
}
// night6 90010
Value w12922(const Call& c) { (void)c;     Value e_79500 = c[0]; 
return Value(less(get(e_79500, NM(230), SITE(117820)), Value(0.7), 1));
}
// glow 91428
Value w13039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79809 = c[0]; Value y_79810 = c[1]; Value r_79811 = c[2]; Value v_79812 = c[3]; Value a2_79813 = c[4]; 
const Value t177436 = self; needObject(t177436); Value c2_79814 = get(t177436, NM(167), SITE(118168)); Value g_79815 = ({ const Value t177437 = c2_79814; ({ const Value t177438[] = {x_79809, y_79810, Value(0.0), x_79809, y_79810, r_79811}; invoke(t177437, NM(44), SITE(118169), t177438, uint32_t(6)); }); });
(void)({ const Value t177439 = g_79815; ({ const Value t177440[] = {Value(0.0), ({ const Value t177441[] = {v_79812, a2_79813}; call(G.css3_2979, undefined, t177441, uint32_t(2)); })}; invoke(t177439, NM(45), SITE(118170), t177440, uint32_t(2)); }); });
(void)({ const Value t177442 = g_79815; ({ const Value t177443[] = {Value(0.4), ({ const Value t177444[] = {v_79812, Value((num(a2_79813) * 0.3))}; call(G.css3_2979, undefined, t177444, uint32_t(2)); })}; invoke(t177442, NM(45), SITE(118171), t177443, uint32_t(2)); }); });
(void)({ const Value t177445 = g_79815; ({ const Value t177446[] = {Value(1.0), ({ const Value t177447[] = {v_79812, Value(0.0)}; call(G.css3_2979, undefined, t177447, uint32_t(2)); })}; invoke(t177445, NM(45), SITE(118172), t177446, uint32_t(2)); }); });
(void)({ const Value t177448 = g_79815; set(c2_79814, NM(27), t177448, SITE(118173)); t177448; });
(void)({ const Value t177449 = c2_79814; ({ const Value t177450[] = {Value((num(x_79809) - num(r_79811))), Value((num(y_79810) - num(r_79811))), Value((2.0 * num(r_79811))), Value((2.0 * num(r_79811)))}; invoke(t177449, NM(46), SITE(118174), t177450, uint32_t(4)); }); });
return undefined;
}
// hall 91744
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80011 = c[0]; Value w_80012 = c[1]; Value h4_80013 = c[2]; Value sd_80014 = c[3]; 
double n3_80015 = 4.0; double W9_80016 = (num(w_80012) / n3_80015);
(void)({ const Value t177793 = B13_80011; ({ const Value t177794[] = {Value(((-num(w_80012)) / 2.0)), Value(0.0), w_80012, Value((num(h4_80013) * 0.72)), ({ Value t177795 = G.STONE3_2988; element(t177795, Jmod(num(add(sd_80014, Value(3.0))), 5.0)); })}; invoke(t177793, NM(84), SITE(118325), t177794, uint32_t(5)); }); });
{ double i_80017 = 0.0;
for (; (i_80017 < n3_80015); (i_80017 = (i_80017 + 1.0))) {
{
double x_80018 = ({ double t177797 = ((-num(w_80012)) / 2.0); (t177797 + (i_80017 * W9_80016)); });
(void)({ const Value t177798 = B13_80011; ({ const Value t177799[] = {listed({listed({Value(x_80018), Value((num(h4_80013) * 0.72))}), listed({Value((x_80018 + (W9_80016 * 0.2))), h4_80013}), listed({Value((x_80018 + W9_80016)), Value((num(h4_80013) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t177798, NM(280), SITE(118326), t177799, uint32_t(2)); }); });
(void)({ const Value t177800 = B13_80011; ({ const Value t177801[] = {listed({listed({Value((x_80018 + 0.4)), Value((num(h4_80013) * 0.74))}), listed({Value((x_80018 + (W9_80016 * 0.2))), Value((num(h4_80013) * 0.97))}), listed({Value((x_80018 + (W9_80016 * 0.26))), Value((num(h4_80013) * 0.92))}), listed({Value((x_80018 + (W9_80016 * 0.1))), Value((num(h4_80013) * 0.74))})}), ({ const Value t177802 = B13_80011; ({ const Value t177803[] = {G.WARM20_2981, Value(0.9), Value(0.3)}; invoke(t177802, NM(81), SITE(118327), t177803, uint32_t(3)); }); }), Value(0.0)}; invoke(t177800, NM(280), SITE(118328), t177801, uint32_t(3)); }); });
}
} }
(void)({ const Value t177804 = B13_80011; ({ const Value t177805[] = {Value((((-num(w_80012)) / 2.0) + 1.0)), Value(((num(w_80012) / 2.0) - 1.0)), Value((num(h4_80013) * 0.4)), Value((num(h4_80013) * 0.66)), Value(4.0), Value((num(h4_80013) * 0.13)), Value(0.8), Value(0.6), sd_80014, Value(0.86)}; invoke(t177804, NM(1645), SITE(118329), t177805, uint32_t(10)); }); });
{ double i_80019 = 0.0;
for (; (i_80019 < 3.0); (i_80019 = (i_80019 + 1.0))) {
{
double x_80020 = ({ double t177807 = ((-num(w_80012)) * 0.36); (t177807 + ((i_80019 * num(w_80012)) * 0.3)); });
(void)({ const Value t177808 = B13_80011; ({ const Value t177809[] = {Value(x_80020), Value(0.0), Value((num(w_80012) * 0.16)), Value((num(h4_80013) * 0.3)), ({ const Value t177810 = B13_80011; ({ const Value t177811[] = {G.AMBER_2985, Value(0.8), Value(0.25)}; invoke(t177810, NM(81), SITE(118330), t177811, uint32_t(3)); }); }), Value(0.5)}; invoke(t177808, NM(84), SITE(118331), t177809, uint32_t(6)); }); });
}
} }
(void)({ const Value t177812 = B13_80011; ({ const Value t177813[] = {add(TX(8659), Value((1.0 + Jmod(num(sd_80014), 9.0)))), Value((num(w_80012) * 0.22)), Value((num(h4_80013) * 0.52)), Value((num(h4_80013) * 0.12)), G.WARM20_2981}; invoke(t177812, NM(39), SITE(118332), t177813, uint32_t(5)); }); });
return undefined;
}
// charOf 91844
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value w_80089 = c[0]; Value t_80090 = c[1]; 
return ({ const Value t177937 = t_80090; Value t177936 = get(t177937, NM(3125), SITE(118369)); if (!truthy(t177936)) { t177936 = element(({ Value t177945 = ({ const Value t177940 = ({ const Value t177938 = G.CHARS_3003; ({ const Value t177939[] = {Value(function(w13081, "", 2, {w_80089}, 2))}; invoke(t177938, NM(16), SITE(118371), t177939, uint32_t(1)); }); }); ({ const Value t177941[] = {Value(function(w13082, "", 2, {}, 2))}; invoke(t177940, NM(68), SITE(118372), t177941, uint32_t(1)); }); }); element(t177945, Jmod(num(get(({ const Value t177942 = w_80089; ({ const Value t177943[] = {Value((num(({ Value t177944 = get(t_80090, NM(78), SITE(118373)); add(t177944, get(t_80090, NM(76), SITE(118374))); })) / 2.0))}; invoke(t177942, NM(126), SITE(118375), t177943, uint32_t(1)); }); }), NM(50), SITE(118376))), 6.0)); }), 1.0); set(t177937, NM(3125), t177936, SITE(118370)); } t177936; });
}
// hives 92263
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80368 = c[0]; 
(void)({ const Value t178574 = E2_80368; ({ const Value t178575[] = {TX(8689), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t178574, NM(482), SITE(118643), t178575, uint32_t(5)); }); });
(void)({ const Value t178576 = E2_80368; ({ const Value t178577[] = {Value(1.0), Value(2.7), made(SHAPE(1905), {TX(230), Value((-1.0)), Value(2.0), TX(8690), TX(8690), TX(8690), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178576, NM(700), SITE(118644), t178577, uint32_t(3)); }); });
(void)({ Value t178581 = get(get(E2_80368, NM(1133), SITE(118646)), NM(167), SITE(118647)); ({ const Value t178580 = ({ const Value t178578 = E2_80368; ({ const Value t178579[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t178578, NM(200), SITE(118645), t178579, uint32_t(1)); }); }); set(t178581, NM(27), t178580, SITE(118648)); t178580; }); });
{ double i_80369 = 0.0;
for (; (i_80369 < 9.0); (i_80369 = (i_80369 + 1.0))) {
{
double a2_80370 = ({ double t178585 = ({ Value t178584 = get(E2_80368, NM(160), SITE(118649)); (num(t178584) * num(add(Value(1.2), ({ const Value t178583[] = {Value(i_80369), Value(3.0)}; call(G.hash_260, undefined, t178583, uint32_t(2)); })))); }); (t178585 + (i_80369 * 2.0)); });
(void)({ const Value t178586 = get(get(E2_80368, NM(1133), SITE(118650)), NM(167), SITE(118651)); ({ const Value t178587[] = {({ const Value t178588 = get(E2_80368, NM(797), SITE(118652)); ({ const Value t178589[] = {Value((std::sin(a2_80370) * num(add(Value(1.0), ({ const Value t178590[] = {Value(i_80369), Value(4.0)}; call(G.hash_260, undefined, t178590, uint32_t(2)); })))))}; invoke(t178588, NM(122), SITE(118653), t178589, uint32_t(1)); }); }), ({ const Value t178591 = get(E2_80368, NM(797), SITE(118654)); ({ const Value t178592[] = {Value((1.1 + (0.7 * std::sin(((a2_80370 * 1.7) + i_80369)))))}; invoke(t178591, NM(276), SITE(118655), t178592, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t178586, NM(46), SITE(118656), t178587, uint32_t(4)); }); });
}
} }
return undefined;
}
// painter 92356
Value w13149(const Call& c) { (void)c;     Value E2_80409 = c[0]; 
if ((less(get(E2_80409, NM(1070), SITE(118751)), Value(0.35), 0) || !truthy(get(E2_80409, NM(298), SITE(118752))))) {
return undefined;
}
(void)({ const Value t178719 = E2_80409; ({ const Value t178720[] = {TX(8695), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178719, NM(482), SITE(118753), t178720, uint32_t(5)); }); });
(void)({ const Value t178721 = E2_80409; ({ const Value t178722[] = {Value(1.0), Value((-0.95)), made(SHAPE(1912), {TX(1270), Value(1.0), Value(2.0), TX(8696), Value(0.0)})}; invoke(t178721, NM(700), SITE(118754), t178722, uint32_t(3)); }); });
if (less(({ const Value t178723 = E2_80409; ({ const Value t178724[] = {Value(4.0)}; invoke(t178723, NM(165), SITE(118755), t178724, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178725 = E2_80409; ({ const Value t178726[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(1103), Value(1.0)})}; invoke(t178725, NM(700), SITE(118756), t178726, uint32_t(3)); }); });
}
return undefined;
}
// function 92707
Value w13186(const Call& c) { (void)c;   const Value h4_80554 = c.fn->held_()[0]; const Value w_80553 = c.fn->held_()[1];   

return made(SHAPE(1930), {h4_80554, add(TX(867), get(h4_80554, NM(144), SITE(118979))), get(h4_80554, NM(144), SITE(118980)), get(h4_80554, NM(57), SITE(118981)), Value(true), f13187(0.0, h4_80554), f13187(1.0, h4_80554), Value(function(w13189, "ground", 1, {w_80553, h4_80554}, 2)), Value(function(w13190, "roof", 2, {h4_80554, w_80553}, 2)), Value(function(w13191, "top", 1, {h4_80554}, 2)), Value(function(w13192, "may", 2, {h4_80554, w_80553}, 2))});
}
// function 92708
Value w13188(const Call& c) { (void)c;   const double q2_80556 = num(c.fn->held_()[0]); const Value h4_80554 = c.fn->held_()[1];  Value z_80557 = c[0]; 
return (truthy(q2_80556) ? Value(({ double t179037 = (num(get(h4_80554, NM(135), SITE(118982))) - 5.0); (t179037 - (less(z_80557, Value(40.0), 1) ? (num(z_80557) * 0.02) : 0.0)); })) : ({ Value t179038 = add(get(h4_80554, NM(134), SITE(118983)), Value(5.0)); add(t179038, Value((less(z_80557, Value(40.0), 1) ? (num(z_80557) * 0.02) : 0.0))); }));
}
// PX 95469
Value w13293(const Call& c) { (void)c;   const Value X_80888 = c.fn->held_()[0]; const Value S37_80887 = c.fn->held_()[1];  Value x_80890 = c[0]; 
return Value(((num(x_80890) - num(X_80888)) * num(S37_80887)));
}
// function 95497
Value w13305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80908 = c.fn->held_()[0];  Value c2_80911 = c[0]; 
return f3445(({ const Value t179748[] = {c2_80911, null, Value(3.0), Value(20.0), get(w_80908, NM(122), SITE(119396)), get(w_80908, NM(146), SITE(119397))}; call(G.FAKE_3134, undefined, t179748, uint32_t(6)); }), w_80908);
}
// leaves2 95978
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K_81148 = c[0]; Value P16_81149 = c[1]; Value x02_81150 = c[2]; Value x12_81151 = c[3]; Value y_81152 = c[4]; Value h4_81153 = c[5]; Value sd_81154 = c[6]; Value mat5_81155 = c[7]; Value t180476 = c[8]; if (t180476.undef()) t180476 = Value(0.0); Value n3_81156 = t180476; 
const Value t180477 = K_81148; needObject(t180477); Value c2_81157 = get(t180477, NM(167), SITE(119863));
(void)({ Value t180478 = n3_81156; if (!truthy(t180478)) { t180478 = Value(Jround((((num(x12_81151) - num(x02_81150)) / num(h4_81153)) * 1.7))); n3_81156 = t180478; } t180478; });
{ double e_81158 = 0.0;
for (; (e_81158 < 3.0); (e_81158 = (e_81158 + 1.0))) {
{
(void)({ const Value t180480 = c2_81157; invoke(t180480, NM(186), SITE(119864), nullptr, uint32_t(0)); });
{ double i_81159 = e_81158;
for (; ({ double t180482 = i_81159; less(Value(t180482), n3_81156, 0); }); (void)(i_81159 = (i_81159 + 3.0))) {
{
Value X_81160 = ({ const Value t180483[] = {x02_81150, x12_81151, Value(({ double t180486 = ({ double t180485 = i_81159; (t180485 + (0.5 * num(({ const Value t180484[] = {sd_81154, Value(i_81159)}; call(G.hash_260, undefined, t180484, uint32_t(2)); })))); }); (t180486 / num(n3_81156)); }))}; call(G.mix3_257, undefined, t180483, uint32_t(3)); }); double r_81161 = (num(h4_81153) * (0.4 + (0.35 * num(({ const Value t180487[] = {sd_81154, Value(i_81159), Value(1.0)}; call(G.hash_260, undefined, t180487, uint32_t(3)); }))))); Value Y_81162 = ({ Value t180490 = add(y_81152, Value((r_81161 * 0.55))); add(t180490, Value(({ double t180489 = (num(h4_81153) * 0.5); (t180489 * num(({ const Value t180488[] = {sd_81154, Value(i_81159), Value(2.0)}; call(G.hash_260, undefined, t180488, uint32_t(3)); }))); }))); });
(void)({ const Value t180491 = c2_81157; ({ const Value t180492[] = {({ Value t180495 = ({ const Value t180493 = P16_81149; ({ const Value t180494[] = {X_81160}; invoke(t180493, NM(122), SITE(119865), t180494, uint32_t(1)); }); }); add(t180495, Value((r_81161 * num(get(P16_81149, NM(270), SITE(119866)))))); }), ({ const Value t180496 = P16_81149; ({ const Value t180497[] = {Y_81162}; invoke(t180496, NM(276), SITE(119867), t180497, uint32_t(1)); }); })}; invoke(t180491, NM(193), SITE(119868), t180492, uint32_t(2)); }); });
(void)({ const Value t180498 = c2_81157; ({ const Value t180499[] = {({ const Value t180500 = P16_81149; ({ const Value t180501[] = {X_81160}; invoke(t180500, NM(122), SITE(119869), t180501, uint32_t(1)); }); }), ({ const Value t180502 = P16_81149; ({ const Value t180503[] = {Y_81162}; invoke(t180502, NM(276), SITE(119870), t180503, uint32_t(1)); }); }), Value((r_81161 * num(get(P16_81149, NM(270), SITE(119871))))), Value(0.0), Value(G.TAU51_3150)}; invoke(t180498, NM(202), SITE(119872), t180499, uint32_t(5)); }); });
}
} }
(void)({ const Value t180506 = ({ const Value t180504[] = {({ Value t180505 = G.LEAF4_3158; element(t180505, e_81158); })}; call(mat5_81155, undefined, t180504, uint32_t(1)); }); set(c2_81157, NM(27), t180506, SITE(119873)); t180506; });
(void)({ const Value t180507 = c2_81157; invoke(t180507, NM(188), SITE(119874), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96071
Value w13346(const Call& c) { (void)c;     Value v_81214 = c[0]; 
return Value(Jmin(255.0, (num(v_81214) * 1.25)));
}
// function 96866
Value w13398(const Call& c) { (void)c;   const double x_81467 = num(c.fn->held_()[0]); const double w_81469 = num(c.fn->held_()[1]); const double y_81468 = num(c.fn->held_()[2]); const double h4_81470 = num(c.fn->held_()[3]); const double k_81471 = num(c.fn->held_()[4]);  Value u_81472 = c[0]; 
return listed({listed({Value((x_81467 + (num(u_81472) * w_81469))), Value(((y_81468 - h4_81470) - ((num(u_81472) * k_81471) * 0.5)))}), listed({Value((x_81467 + (num(u_81472) * w_81469))), Value(((y_81468 + h4_81470) - ((num(u_81472) * k_81471) * 0.5)))})});
}
// N33 97426
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value sd_81792 = c[0]; Value k_81793 = c[1]; Value X_81794 = c[2]; Value a2_81795 = c[3]; Value b_81796 = c[4]; Value c2_81797 = c[5]; 
return Value(({ double t182250 = ({ double t182248 = (num(({ const Value t182246[] = {sd_81792, k_81793, Value((num(X_81794) / num(a2_81795)))}; call(G.noise_261, undefined, t182246, uint32_t(3)); })) * 0.6); (t182248 + (num(({ const Value t182247[] = {sd_81792, add(k_81793, Value(40.0)), Value((num(X_81794) / num(b_81796)))}; call(G.noise_261, undefined, t182247, uint32_t(3)); })) * 0.27)); }); (t182250 + (num(({ const Value t182249[] = {sd_81792, add(k_81793, Value(80.0)), Value((num(X_81794) / num(c2_81797)))}; call(G.noise_261, undefined, t182249, uint32_t(3)); })) * 0.13)); }));
}
// pen6 97696
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K_81858 = c[0]; Value x_81859 = c[1]; Value y_81860 = c[2]; Value m3_81861 = c[3]; Value ink2_81862 = c[4]; Value dir_81863 = c[5]; 
Value P16_81864 = ({ const Value t182336[] = {K_81858, x_81859, y_81860, m3_81861, ({ const Value t182339 = ink2_81862; !t182339.none() ? t182339 : ({ const Value t182337 = K_81858; ({ const Value t182338[] = {get(K_81858, NM(49), SITE(120948)), Value(0.6)}; invoke(t182337, NM(268), SITE(120949), t182338, uint32_t(2)); }); }); }), dir_81863}; call(G.pen5_2532, undefined, t182336, uint32_t(6)); });
(void)({ const Value t182340 = Value(function(w13464, "", 5, {m3_81861, K_81858, P16_81864}, 2)); set(P16_81864, NM(39), t182340, SITE(120950)); t182340; });
return P16_81864;
}
// plate4 97814
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value K_81955 = c[0]; Value P16_81956 = c[1]; Value a2_81957 = c[2]; Value b_81958 = c[3]; Value w_81959 = c[4]; Value h4_81960 = c[5]; Value t_81961 = c[6]; Value q2_81962 = c[7]; Value t182496 = c[8]; if (t182496.undef()) t182496 = Value(object()); Value o_81963 = t182496; 
Value ink2_81964 = ({ const Value t182499 = get(o_81963, NM(274), SITE(121030)); truthy(t182499) ? t182499 : (less(({ Value t182498 = ({ Value t182497 = element(q2_81962, 0.0); add(t182497, element(q2_81962, 1.0)); }); add(t182498, element(q2_81962, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_81965 = ({ const Value t182500 = get(o_81963, NM(81), SITE(121031)); !t182500.none() ? t182500 : Value(1.0); });
if (!equal(get(o_81963, NM(1223), SITE(121032)), Value(0.0))) {
(void)({ const Value t182501[] = {K_81955, P16_81956, a2_81957, b_81958, w_81959, h4_81960, q2_81962, Value(((num(({ const Value t182502 = get(o_81963, NM(1223), SITE(121033)); !t182502.none() ? t182502 : Value(1.0); })) * 0.5) * num(on13_81965)))}; call(G.halo4_3266, undefined, t182501, uint32_t(8)); });
}
(void)({ const Value t182503[] = {Value(function(w13497, "", 0, {P16_81956, a2_81957, b_81958, w_81959, h4_81960, K_81955, q2_81962, on13_81965, o_81963}, 2))}; call(G.plain_525, undefined, t182503, uint32_t(1)); });
if (!truthy(t_81961)) {
return undefined;
}
Value col_81966 = ({ const Value t182504 = K_81955; ({ const Value t182505[] = {({ const Value t182506 = K_81955; ({ const Value t182507[] = {({ const Value t182508 = get(K_81955, NM(198), SITE(121034)); ({ const Value t182509[] = {ink2_81964}; invoke(t182508, NM(302), SITE(121035), t182509, uint32_t(1)); }); }), ink2_81964, Value((num(({ const Value t182510[] = {K_81955}; call(G.eve3_3261, undefined, t182510, uint32_t(1)); })) * num(on13_81965)))}; invoke(t182506, NM(269), SITE(121036), t182507, uint32_t(3)); }); }), Value(0.97)}; invoke(t182504, NM(268), SITE(121037), t182505, uint32_t(2)); }); });
if (truthy(get(o_81963, NM(922), SITE(121038)))) {
{
Value n3_81967 = lengthOf(({ Arr* t182511 = array(1); spread(t182511, t_81961); Value{t182511}; }), SITE(121039)); double e_81968 = ({ double t182512 = (num(w_81959) * 0.82); Jmin(t182512, ((num(h4_81960) / num(n3_81967)) / 1.1)); });
(void)({ const Value t182513[] = {K_81955, P16_81956, t_81961, add(a2_81957, Value((num(w_81959) / 2.0))), Value(({ Value t182514 = add(b_81958, h4_81960); (num(t182514) - ((num(h4_81960) - ((num(n3_81967) * e_81968) * 1.08)) / 2.0)); })), Value(e_81968), col_81966, get(o_81963, NM(4), SITE(121040))}; call(G.down2_3260, undefined, t182513, uint32_t(8)); });
}
} else {
{
Value n3_81969 = ({ const Value t182516 = ({ Arr* t182515 = array(1); spread(t182515, t_81961); Value{t182515}; }); ({ const Value t182517[] = {Value(function(w13498, "", 2, {}, 2)), Value(0.0)}; invoke(t182516, NM(475), SITE(121041), t182517, uint32_t(2)); }); }); double e_81970 = ({ double t182518 = (num(h4_81960) * 0.74); Jmin(t182518, ((num(w_81959) * 0.92) / num(n3_81969))); });
(void)({ const Value t182519 = P16_81956; ({ const Value t182520[] = {t_81961, add(a2_81957, Value((num(w_81959) / 2.0))), Value((num(add(b_81958, Value((num(h4_81960) / 2.0)))) - (e_81970 * 0.36))), Value(e_81970), col_81966, TX(11), ({ const Value t182521 = get(o_81963, NM(4), SITE(121042)); truthy(t182521) ? t182521 : Value(700.0); })}; invoke(t182519, NM(39), SITE(121043), t182520, uint32_t(7)); }); });
}
}
return undefined;
}
// chaRow 98020
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82185 = c[0]; 
Value l_82186 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_82187 = (5.0 + Jmod(num(s2_82185), 3.0)); double p_82188 = (3.0 * num(({ const Value t182892[] = {s2_82185, Value(7.0)}; call(G.hash_260, undefined, t182892, uint32_t(2)); })));
{ double i_82189 = 0.0;
for (; (i_82189 <= 44.0); (i_82189 = (i_82189 + 1.0))) {
{
double a2_82190 = (M_PI * (1.0 - (i_82189 / 44.0))); double k_82191 = ({ double t182895 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_82187 * a2_82190) + p_82188))))) + (0.035 * (num(({ const Value t182894[] = {s2_82185, Value(i_82189)}; call(G.hash_260, undefined, t182894, uint32_t(2)); })) - 0.5))); (t182895 + (truthy(double(i32(i_82189) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_82192 = std::cos(a2_82190);
(void)({ const Value t182896 = l_82186; ({ const Value t182897[] = {listed({Value((((Jsign(q2_82192) * Jpow(std::fabs(q2_82192), 0.85)) * 0.72) * k_82191)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_82190), 0.72)) * k_82191)))})}; invoke(t182896, NM(2), SITE(121199), t182897, uint32_t(1)); }); });
}
} }
(void)({ const Value t182898 = l_82186; ({ const Value t182899[] = {listed({Value(0.54), Value(0.0)})}; invoke(t182898, NM(2), SITE(121200), t182899, uint32_t(1)); }); });
return l_82186;
}
// flats2 99121
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value l_82481 = restArgs(c, 0); 
return ({ Arr* t183380 = array(3); t183380->push(TX(2302)); t183380->push(G.flats__7053); spread(t183380, l_82481); const Value t183380r = call(G.whole_3319, undefined, t183380->a, uint32_t(t183380->n)); keep(t183380); t183380r; });
}
// function 101481
Value w13694(const Call& c) { (void)c;   const Value T5_83245 = c.fn->held_()[0];  Value __83250 = c[0]; Value e_83251 = c[1]; 
return listed({Value(((-34.0) + (num(e_83251) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t185408 = T5_83245; ({ const Value t185409[] = {e_83251}; invoke(t185408, NM(165), SITE(122468), t185409, uint32_t(1)); }); }))))), ({ Value t185410 = listed({TX(2382), TX(2418), TX(1718)}); element(t185410, Jmod(num(e_83251), 3.0)); })});
}
// tanukis 102351
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K_83807 = c[0]; Value q2_83808 = c[1]; Value T5_83809 = c[2]; 
double n3_83810 = (1.0 + double(i32((num(({ const Value t186899 = T5_83809; ({ const Value t186900[] = {Value(1.0)}; invoke(t186899, NM(165), SITE(123278), t186900, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186901[] = {K_83807, get(q2_83808, NM(78), SITE(123279)), get(q2_83808, NM(146), SITE(123280)), get(q2_83808, NM(148), SITE(123281)), Value(24.0), Value(0.8), Value(object()), Value(function(w13781, "", 3, {Value(n3_83810), K_83807, q2_83808}, 2))}; call(G.goes_3372, undefined, t186901, uint32_t(8)); });
if (less(({ const Value t186902[] = {K_83807}; call(G.eve3_3261, undefined, t186902, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P16_83815 = ({ const Value t186903[] = {K_83807, T5_83809}; call(G.at8_3407, undefined, t186903, uint32_t(2)); });
(void)({ const Value t186904 = P16_83815; ({ const Value t186905[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t186907 = ({ const Value t186906[] = {K_83807}; call(G.near6_2529, undefined, t186906, uint32_t(1)); }); ({ const Value t186908[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t186907, undefined, t186908, uint32_t(1)); }); }), Value(1.0)}; invoke(t186904, NM(281), SITE(123282), t186905, uint32_t(3)); }); });
}
}
return undefined;
}
// potplants 102506
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K_83926 = c[0]; Value q2_83927 = c[1]; Value T5_83928 = c[2]; 
Value P16_83929 = ({ const Value t187267[] = {K_83926, T5_83928}; call(G.at8_3407, undefined, t187267, uint32_t(2)); }); Value f3_83930 = ({ const Value t187268[] = {K_83926}; call(G.near6_2529, undefined, t187268, uint32_t(1)); }); double n3_83931 = 6.0; Value d_83932 = ({ const Value t187269[] = {K_83926}; call(G.dayOf2_3249, undefined, t187269, uint32_t(1)); });
(void)({ const Value t187270 = T5_83928; ({ const Value t187271[] = {get(T5_83928, NM(7), SITE(123482)), get(T5_83928, NM(8), SITE(123483)), Value(1.7)}; invoke(t187270, NM(346), SITE(123484), t187271, uint32_t(3)); }); });
{ double e_83933 = 0.0;
for (; (e_83933 < n3_83931); (e_83933 = (e_83933 + 1.0))) {
{
double a2_83934 = ((e_83933 - ((n3_83931 - 1.0) / 2.0)) * 0.55); double h4_83935 = (0.5 + (0.6 * num(({ const Value t187273[] = {get(q2_83927, NM(148), SITE(123485)), Value(e_83933)}; call(G.hash_260, undefined, t187273, uint32_t(2)); }))));
(void)({ const Value t187274 = P16_83929; ({ const Value t187275[] = {Value((a2_83934 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t187276[] = {({ Value t187279 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t187279, ({ const Value t187277[] = {({ Value t187278 = get(q2_83927, NM(148), SITE(123486)); add(t187278, Value(e_83933)); }), Value(3.0)}; call(G.mod2_3315, undefined, t187277, uint32_t(2)); })); })}; call(f3_83930, undefined, t187276, uint32_t(1)); })}; invoke(t187274, NM(84), SITE(123487), t187275, uint32_t(5)); }); });
(void)({ const Value t187280 = P16_83929; ({ const Value t187281[] = {({ const Value t187282[] = {({ Value t187283 = get(q2_83927, NM(148), SITE(123488)); add(t187283, Value(e_83933)); }), Value(a2_83934), Value((0.28 + (h4_83935 * 0.5))), Value(0.26), Value((h4_83935 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2546, undefined, t187282, uint32_t(7)); }), ({ const Value t187284[] = {({ Value t187285 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t187285, Jmod(e_83933, 3.0)); })}; call(f3_83930, undefined, t187284, uint32_t(1)); }), Value(less(get(P16_83929, NM(270), SITE(123489)), Value(12.0), 1))}; invoke(t187280, NM(280), SITE(123490), t187281, uint32_t(3)); }); });
if ((less(({ const Value t187286[] = {get(q2_83927, NM(148), SITE(123491)), Value(e_83933), Value(4.0)}; call(G.hash_260, undefined, t187286, uint32_t(3)); }), Value(0.6), 0) && less(get(K_83926, NM(363), SITE(123492)), Value(0.3), 0))) {
{ double k_83936 = 0.0;
for (; (k_83936 < 4.0); (k_83936 = (k_83936 + 1.0))) {
(void)({ const Value t187288 = P16_83929; ({ const Value t187289[] = {Value((a2_83934 + (0.28 * (num(({ const Value t187290[] = {get(q2_83927, NM(148), SITE(123493)), Value(e_83933), Value((k_83936 + 5.0))}; call(G.hash_260, undefined, t187290, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_83935 * (0.25 + (0.5 * num(({ const Value t187291[] = {get(q2_83927, NM(148), SITE(123494)), Value(e_83933), Value((k_83936 + 9.0))}; call(G.hash_260, undefined, t187291, uint32_t(3)); }))))))), Value(0.055), ({ const Value t187292[] = {((less(d_83932, Value(154.0), 1) && less(d_83932, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_83932, Value(200.0), 1) && less(d_83932, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t187293 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t187293, Jmod(k_83936, 3.0)); })))}; call(f3_83930, undefined, t187292, uint32_t(1)); }), Value(false)}; invoke(t187288, NM(267), SITE(123495), t187289, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// yatai 102526
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K_83942 = c[0]; Value q2_83943 = c[1]; Value T5_83944 = c[2]; 
Value P16_83945 = ({ const Value t187313[] = {K_83942, T5_83944}; call(G.at8_3407, undefined, t187313, uint32_t(2)); }); Value f3_83946 = ({ const Value t187314[] = {K_83942}; call(G.near6_2529, undefined, t187314, uint32_t(1)); }); Value red_83947 = ({ Value t187316 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t187316, ({ const Value t187315[] = {get(q2_83943, NM(148), SITE(123511)), Value(3.0)}; call(G.mod2_3315, undefined, t187315, uint32_t(2)); })); }); const Value t187319 = listOf(({ Value t187318 = listed({listed({TX(2306), Value(1.0)}), listed({TX(8875), Value(0.0)}), listed({TX(2308), Value(1.0)}), listed({TX(8876), Value(0.0)})}); element(t187318, ({ const Value t187317[] = {get(q2_83943, NM(148), SITE(123512)), Value(4.0)}; call(G.mod2_3315, undefined, t187317, uint32_t(2)); })); })); Value name_83948 = element(t187319, 0.0); Value big4_83949 = element(t187319, 1.0);
(void)({ const Value t187320 = T5_83944; ({ const Value t187321[] = {get(T5_83944, NM(7), SITE(123513)), get(T5_83944, NM(8), SITE(123514)), Value(2.4)}; invoke(t187320, NM(346), SITE(123515), t187321, uint32_t(3)); }); });
(void)({ const Value t187322 = P16_83945; ({ const Value t187323[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t187324[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_83946, undefined, t187324, uint32_t(1)); }), Value(1.6)}; invoke(t187322, NM(281), SITE(123516), t187323, uint32_t(3)); }); });
(void)({ const Value t187325 = P16_83945; ({ const Value t187326[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t187327[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_83946, undefined, t187327, uint32_t(1)); })}; invoke(t187325, NM(84), SITE(123517), t187326, uint32_t(5)); }); });
(void)({ const Value t187328 = P16_83945; ({ const Value t187329[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t187330[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_83946, undefined, t187330, uint32_t(1)); })}; invoke(t187328, NM(280), SITE(123518), t187329, uint32_t(2)); }); });
(void)({ const Value t187331[] = {K_83942, P16_83945, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_83947, name_83948}; call(G.noren_3275, undefined, t187331, uint32_t(8)); });
for (Walk t187332(listed({Value((-2.5)), Value(2.5)})); t187332.next();) { Value a2_83950 = t187332.now();
(void)({ const Value t187333[] = {K_83942, P16_83945, a2_83950, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3274, undefined, t187333, uint32_t(7)); });
}
if (less(({ const Value t187334[] = {K_83942}; call(G.eve3_3261, undefined, t187334, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t187335[] = {K_83942, ({ const Value t187336 = P16_83945; ({ const Value t187337[] = {Value(0.0)}; invoke(t187336, NM(122), SITE(123519), t187337, uint32_t(1)); }); }), ({ const Value t187338 = P16_83945; ({ const Value t187339[] = {Value(1.5)}; invoke(t187338, NM(276), SITE(123520), t187339, uint32_t(1)); }); }), Value((3.6 * num(get(P16_83945, NM(270), SITE(123521))))), G.WARM24_3242, Value((0.75 * num(({ const Value t187340[] = {K_83942}; call(G.eve3_3261, undefined, t187340, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t187335, uint32_t(6)); });
}
(void)({ const Value t187341[] = {K_83942, P16_83945, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_83943, NM(148), SITE(123522))}; call(G.steam_3310, undefined, t187341, uint32_t(8)); });
(void)({ const Value t187342 = K_83942; ({ const Value t187343[] = {add(get(q2_83943, NM(78), SITE(123523)), Value(0.4)), add(get(q2_83943, NM(146), SITE(123524)), Value(0.5)), ({ Obj* t187344 = object(6); copyInto(t187344, ({ const Value t187345 = K_83942; ({ const Value t187346[] = {get(q2_83943, NM(148), SITE(123525))}; invoke(t187345, NM(384), SITE(123526), t187346, uint32_t(1)); }); })); t187344->put(NM(101), TX(7551)); t187344->put(NM(113), Value(1.0)); t187344->put(NM(114), TX(2189)); t187344->put(NM(151), TX(968)); t187344->put(NM(161), get(K_83942, NM(161), SITE(123527))); Value{t187344}; })}; invoke(t187342, NM(164), SITE(123528), t187343, uint32_t(3)); }); });
{ double e_83951 = 0.0;
for (; (e_83951 < 3.0); (e_83951 = (e_83951 + 1.0))) {
(void)({ const Value t187348 = K_83942; ({ const Value t187349[] = {Value(({ double t187350 = (num(get(q2_83943, NM(78), SITE(123529))) - 1.4); (t187350 + (e_83951 * 1.2)); })), Value((num(get(q2_83943, NM(146), SITE(123530))) - 0.35)), ({ Obj* t187351 = object(4); copyInto(t187351, ({ const Value t187352 = K_83942; ({ const Value t187353[] = {({ Value t187354 = add(get(q2_83943, NM(148), SITE(123531)), Value(3.0)); add(t187354, Value(e_83951)); })}; invoke(t187352, NM(384), SITE(123532), t187353, uint32_t(1)); }); })); t187351->put(NM(151), (truthy(big4_83949) ? TX(1214) : TX(88))); t187351->put(NM(722), (truthy(big4_83949) ? TX(1392) : ({ 0.0; undefined; }))); t187351->put(NM(152), Value((truthy(double(i32(e_83951) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t187351}; })}; invoke(t187348, NM(164), SITE(123533), t187349, uint32_t(3)); }); });
} }
return undefined;
}
// shovellers 102927
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value K_84246 = c[0]; Value q2_84247 = c[1]; Value T5_84248 = c[2]; 
Value P16_84249 = ({ const Value t188187[] = {K_84246, T5_84248}; call(G.at8_3407, undefined, t188187, uint32_t(2)); }); Value w_84250 = ({ const Value t188188 = K_84246; ({ const Value t188189[] = {({ const Value t188190 = K_84246; ({ const Value t188191[] = {({ const Value t188192 = get(K_84246, NM(198), SITE(124013)); ({ const Value t188193[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188192, NM(302), SITE(124014), t188193, uint32_t(1)); }); }), get(get(K_84246, NM(198), SITE(124015)), NM(79), SITE(124016)), Value(0.1)}; invoke(t188190, NM(269), SITE(124017), t188191, uint32_t(3)); }); })}; invoke(t188188, NM(268), SITE(124018), t188189, uint32_t(1)); }); }); Value f3_84251 = ({ const Value t188194[] = {K_84246}; call(G.near6_2529, undefined, t188194, uint32_t(1)); });
(void)({ const Value t188195 = P16_84249; ({ const Value t188196[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_84250}; invoke(t188195, NM(518), SITE(124019), t188196, uint32_t(2)); }); });
{ double j_84252 = 0.0;
for (; (j_84252 < 2.0); (j_84252 = (j_84252 + 1.0))) {
{
(void)({ const Value t188198 = K_84246; ({ const Value t188199[] = {({ Value t188200 = get(q2_84247, NM(78), SITE(124020)); add(t188200, Value((j_84252 * (-1.8)))); }), get(q2_84247, NM(146), SITE(124021)), ({ Obj* t188201 = object(6); copyInto(t188201, ({ const Value t188202 = K_84246; ({ const Value t188203[] = {({ Value t188204 = get(q2_84247, NM(148), SITE(124022)); add(t188204, Value(j_84252)); })}; invoke(t188202, NM(384), SITE(124023), t188203, uint32_t(1)); }); })); t188201->put(NM(151), TX(968)); t188201->put(NM(161), Value(({ double t188205 = (num(get(K_84246, NM(161), SITE(124024))) * 0.5); (t188205 + (j_84252 * 1.6)); }))); t188201->put(NM(152), Value(1.0)); t188201->put(NM(113), Value(3.0)); t188201->put(NM(114), ({ Value t188206 = listed({TX(8845), TX(8907)}); element(t188206, j_84252); })); Value{t188201}; })}; invoke(t188198, NM(164), SITE(124025), t188199, uint32_t(3)); }); });
(void)({ const Value t188207 = P16_84249; ({ const Value t188208[] = {listed({listed({listed({Value(((j_84252 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_84252 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t188209[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84251, undefined, t188209, uint32_t(1)); }), Value(1.3)}; invoke(t188207, NM(281), SITE(124026), t188208, uint32_t(3)); }); });
(void)({ const Value t188210 = P16_84249; ({ const Value t188211[] = {Value(((j_84252 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t188212[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84251, undefined, t188212, uint32_t(1)); })}; invoke(t188210, NM(84), SITE(124027), t188211, uint32_t(5)); }); });
}
} }
return undefined;
}
// roof 103151
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value K_84343 = c[0]; Value i_84344 = c[1]; Value B13_84345 = c[2]; Value T5_84346 = c[3]; Value box10_84347 = c[4]; 
Value own9_84348 = ({ const Value t188426[] = {i_84344, T5_84346}; call(G.lark_3434, undefined, t188426, uint32_t(2)); }); Value P16_84349 = ({ const Value t188427[] = {K_84343, ({ const Value t188428 = B13_84345; ({ const Value t188429[] = {Value(0.0)}; invoke(t188428, NM(122), SITE(124143), t188429, uint32_t(1)); }); }), ({ const Value t188430 = B13_84345; ({ const Value t188431[] = {Value(0.0)}; invoke(t188430, NM(276), SITE(124144), t188431, uint32_t(1)); }); }), get(B13_84345, NM(270), SITE(124145)), get(T5_84346, NM(274), SITE(124146))}; call(G.pen6_3252, undefined, t188427, uint32_t(5)); }); Value F7_84350 = ({ const Value t188432[] = {Value(22.0)}; call(box10_84347, undefined, t188432, uint32_t(1)); }); double y_84351 = 4.9; const Value t188433 = K_84343; needObject(t188433); Value c2_84353 = get(t188433, NM(167), SITE(124147)); Value L3_84354 = get(t188433, NM(198), SITE(124148)); Value acc_84355 = f13867(get(T5_84346, NM(1014), SITE(124149)), K_84343, T5_84346);
(void)({ const Value t188434 = c2_84353; invoke(t188434, NM(186), SITE(124150), nullptr, uint32_t(0)); });
(void)({ const Value t188435 = c2_84353; ({ const Value t188436[] = {({ const Value t188437 = B13_84345; ({ const Value t188438[] = {Value((-13.0))}; invoke(t188437, NM(122), SITE(124151), t188438, uint32_t(1)); }); }), ({ const Value t188439 = B13_84345; ({ const Value t188440[] = {Value(y_84351)}; invoke(t188439, NM(276), SITE(124152), t188440, uint32_t(1)); }); })}; invoke(t188435, NM(193), SITE(124153), t188436, uint32_t(2)); }); });
(void)({ const Value t188441 = c2_84353; ({ const Value t188442[] = {({ const Value t188443 = B13_84345; ({ const Value t188444[] = {Value(13.0)}; invoke(t188443, NM(122), SITE(124154), t188444, uint32_t(1)); }); }), ({ const Value t188445 = B13_84345; ({ const Value t188446[] = {Value(y_84351)}; invoke(t188445, NM(276), SITE(124155), t188446, uint32_t(1)); }); })}; invoke(t188441, NM(192), SITE(124156), t188442, uint32_t(2)); }); });
(void)({ const Value t188447 = c2_84353; ({ const Value t188448[] = {({ const Value t188449 = F7_84350; ({ const Value t188450[] = {Value(13.0)}; invoke(t188449, NM(122), SITE(124157), t188450, uint32_t(1)); }); }), ({ const Value t188451 = F7_84350; ({ const Value t188452[] = {Value(y_84351)}; invoke(t188451, NM(276), SITE(124158), t188452, uint32_t(1)); }); })}; invoke(t188447, NM(192), SITE(124159), t188448, uint32_t(2)); }); });
(void)({ const Value t188453 = c2_84353; ({ const Value t188454[] = {({ const Value t188455 = F7_84350; ({ const Value t188456[] = {Value((-13.0))}; invoke(t188455, NM(122), SITE(124160), t188456, uint32_t(1)); }); }), ({ const Value t188457 = F7_84350; ({ const Value t188458[] = {Value(y_84351)}; invoke(t188457, NM(276), SITE(124161), t188458, uint32_t(1)); }); })}; invoke(t188453, NM(192), SITE(124162), t188454, uint32_t(2)); }); });
(void)({ const Value t188459 = c2_84353; invoke(t188459, NM(191), SITE(124163), nullptr, uint32_t(0)); });
(void)({ const Value t188467 = ({ const Value t188460 = K_84343; ({ const Value t188461[] = {({ const Value t188462 = K_84343; ({ const Value t188463[] = {({ const Value t188464 = T5_84346; ({ const Value t188465[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t188464, NM(797), SITE(124164), t188465, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t188466[] = {K_84343}; call(G.eve3_3261, undefined, t188466, uint32_t(1)); }))))}; invoke(t188462, NM(269), SITE(124165), t188463, uint32_t(3)); }); })}; invoke(t188460, NM(268), SITE(124166), t188461, uint32_t(1)); }); }); set(c2_84353, NM(27), t188467, SITE(124167)); t188467; });
(void)({ const Value t188468 = c2_84353; invoke(t188468, NM(188), SITE(124168), nullptr, uint32_t(0)); });
(void)({ const Value t188469 = P16_84349; ({ const Value t188470[] = {Value((-13.4)), Value((y_84351 - 0.05)), Value(26.8), Value(1.1), f13867(listed({Value(240.0), Value(240.0), Value(236.0)}), K_84343, T5_84346)}; invoke(t188469, NM(84), SITE(124169), t188470, uint32_t(5)); }); });
(void)({ const Value t188471 = P16_84349; ({ const Value t188472[] = {Value((-13.4)), Value((y_84351 - 0.05)), Value(26.8), Value(0.34), acc_84355, Value(false)}; invoke(t188471, NM(84), SITE(124170), t188472, uint32_t(6)); }); });
if (truthy(own9_84348)) {
{
(void)({ const Value t188473 = P16_84349; ({ const Value t188474[] = {Value((-13.4)), Value((y_84351 + 0.29)), Value(26.8), Value(0.09), f13867(G.PERSIMMON_634, K_84343, T5_84346), Value(false)}; invoke(t188473, NM(84), SITE(124171), t188474, uint32_t(6)); }); });
(void)({ const Value t188475 = P16_84349; ({ const Value t188476[] = {Value((-3.0)), Value((y_84351 + 0.02)), Value(6.0), Value(0.98), acc_84355, Value(false)}; invoke(t188475, NM(84), SITE(124172), t188476, uint32_t(6)); }); });
(void)({ const Value t188477 = P16_84349; ({ const Value t188478[] = {TX(6658), Value(0.0), Value((y_84351 + 0.22)), Value(0.72), ({ const Value t188479 = K_84343; ({ const Value t188480[] = {(less(({ const Value t188483[] = {K_84343}; call(G.eve3_3261, undefined, t188483, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3241 : ({ const Value t188481 = L3_84354; ({ const Value t188482[] = {G.WHITE24_3241}; invoke(t188481, NM(302), SITE(124173), t188482, uint32_t(1)); }); })), Value(0.98)}; invoke(t188479, NM(268), SITE(124174), t188480, uint32_t(2)); }); })}; invoke(t188477, NM(39), SITE(124175), t188478, uint32_t(5)); }); });
}
}
for (Walk t188484(({ Arr* t188486 = array(3); t188486->push(listed({Value((-8.0)), TX(8913), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t188486, (truthy(own9_84348) ? Value(array()) : listed({listed({Value(0.0), TX(8914), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t188486->push(listed({Value(8.0), TX(8915), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t188486}; })); t188484.next();) { const Value t188485 = listOf(t188484.now()); Value a2_84357 = element(t188485, 0.0); Value t_84358 = element(t188485, 1.0); Value q2_84359 = element(t188485, 2.0);
(void)({ const Value t188487 = P16_84349; ({ const Value t188488[] = {t_84358, a2_84357, Value((y_84351 + 0.42)), Value(0.46), ({ const Value t188489 = K_84343; ({ const Value t188490[] = {(less(({ const Value t188495[] = {K_84343}; call(G.eve3_3261, undefined, t188495, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t188491 = K_84343; ({ const Value t188492[] = {q2_84359, G.WHITE24_3241, Value(0.1)}; invoke(t188491, NM(269), SITE(124176), t188492, uint32_t(3)); }); }) : ({ const Value t188493 = L3_84354; ({ const Value t188494[] = {q2_84359}; invoke(t188493, NM(302), SITE(124177), t188494, uint32_t(1)); }); })), Value(0.96)}; invoke(t188489, NM(268), SITE(124178), t188490, uint32_t(2)); }); })}; invoke(t188487, NM(39), SITE(124179), t188488, uint32_t(5)); }); });
}
if (less(({ const Value t188496[] = {K_84343}; call(G.eve3_3261, undefined, t188496, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t188501 = ({ const Value t188497 = K_84343; ({ const Value t188498[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t188499[] = {({ const Value t188500[] = {K_84343}; call(G.eve3_3261, undefined, t188500, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t188499, uint32_t(3)); }))))}; invoke(t188497, NM(268), SITE(124180), t188498, uint32_t(2)); }); }); set(c2_84353, NM(27), t188501, SITE(124181)); t188501; });
{ double e_84360 = (-11.0);
for (; (e_84360 <= 11.0); (void)(e_84360 = (e_84360 + 3.2))) {
(void)({ const Value t188503 = c2_84353; ({ const Value t188504[] = {({ const Value t188505 = B13_84345; ({ const Value t188506[] = {Value(e_84360)}; invoke(t188505, NM(122), SITE(124182), t188506, uint32_t(1)); }); }), ({ const Value t188507 = B13_84345; ({ const Value t188508[] = {Value((y_84351 - 0.12))}; invoke(t188507, NM(276), SITE(124183), t188508, uint32_t(1)); }); }), Value((1.7 * num(get(B13_84345, NM(270), SITE(124184))))), Value(1.7)}; invoke(t188503, NM(46), SITE(124185), t188504, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 106025
Value w14062(const Call& c) { (void)c;   const Value W9_85149 = c.fn->held_()[0];  Value x_85165 = c[0]; Value o_85166 = c[1]; 
return ({ const Value t189734 = W9_85149; ({ const Value t189735[] = {o_85166}; invoke(t189734, NM(209), SITE(124997), t189735, uint32_t(1)); }); });
}
// function 106706
Value w14126(const Call& c) { (void)c;   const Value g_85505 = c.fn->held_()[0];  Value i_85514 = c[0]; 
return Value(({ Value t190278 = get(i_85514, NM(78), SITE(125309)); !equal(t190278, get(g_85505, NM(78), SITE(125310))); }));
}
// box10 106872
Value f14160(double u0_85739, double u1_85740, double y02_85741, double y12_85742, double w2_85743, Value c3_85744, Value roof5_85745, double back5_85707, Value L3_85698, double near13_85706, Value m3_85703, Value U2_85701, Value V5_85702) { if (missing(roof5_85745)) roof5_85745 = f14157(c3_85744, 1.12); 
(void)f14159(Value(u0_85739), Value(u1_85740), y02_85741, y12_85742, w2_85743, c3_85744, MISSING, MISSING, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
double u_85746 = ((back5_85707 > 0.0) ? u1_85740 : u0_85739);
(void)({ const Value t190606 = L3_85698; ({ const Value t190607[] = {f14156(Value(u_85746), Value(y02_85741), Value((-w2_85743)), m3_85703, U2_85701, V5_85702), f14156(Value(u_85746), Value(y02_85741), Value(w2_85743), m3_85703, U2_85701, V5_85702), f14156(Value(u_85746), Value(y12_85742), Value(w2_85743), m3_85703, U2_85701, V5_85702), f14156(Value(u_85746), Value(y12_85742), Value((-w2_85743)), m3_85703, U2_85701, V5_85702), f14157(c3_85744, 0.8), Value(3.0)}; invoke(t190606, NM(1665), SITE(125535), t190607, uint32_t(6)); }); });
(void)({ const Value t190608 = L3_85698; ({ const Value t190609[] = {f14156(Value(u0_85739), Value(y12_85742), Value((-w2_85743)), m3_85703, U2_85701, V5_85702), f14156(Value(u1_85740), Value(y12_85742), Value((-w2_85743)), m3_85703, U2_85701, V5_85702), f14156(Value(u1_85740), Value(y12_85742), Value(w2_85743), m3_85703, U2_85701, V5_85702), f14156(Value(u0_85739), Value(y12_85742), Value(w2_85743), m3_85703, U2_85701, V5_85702), roof5_85745, Value(3.0)}; invoke(t190608, NM(1665), SITE(125536), t190609, uint32_t(6)); }); });
return undefined;
}
// wheels2 106878
Value f14161(double h4_85704, Value L3_85698, double near13_85706, Value m3_85703, Value U2_85701, Value V5_85702) { Globals& G = *now_; 
for (Walk t190610(listed({Value(((-h4_85704) * 0.64)), Value((h4_85704 * 0.64))})); t190610.next();) { Value u_85747 = t190610.now();
(void)({ double t190611 = (num(u_85747) - 1.5); Value t190612 = add(u_85747, Value(1.5)); f14159(Value(t190611), t190612, 0.0, 1.0, 1.05, G.DARK7_3631, MISSING, MISSING, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702); });
}
(void)f14159(Value(((-h4_85704) * 0.9)), Value((h4_85704 * 0.9)), 0.55, 1.0, 1.2, f14157(G.DARK7_3631, 0.8), MISSING, MISSING, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
return undefined;
}
// function 109483
Value w14339(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86874 = c.fn->held_()[0]; const Value K_86866 = c.fn->held_()[1]; const Value wallc_86870 = c.fn->held_()[2];  Value x_86883 = c[0]; Value i_86884 = c[1]; Value h4_86885 = c[2]; 
if (less(x_86883, end_86874, 1)) {
return undefined;
}
for (Walk t193312(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t193312.next();) { const Value t193313 = listOf(t193312.now()); Value d0_86886 = element(t193313, 0.0); Value d1_86887 = element(t193313, 1.0);
{
Value y_86888 = get(get(K_86866, NM(1812), SITE(126861)), NM(284), SITE(126862));
(void)({ const Value t193314 = K_86866; ({ const Value t193315[] = {x_86883, add(x_86883, Value(8.0)), d0_86886, d1_86887, y_86888, y_86888, ({ const Value t193316[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3688, undefined, t193316, uint32_t(2)); })}; invoke(t193314, NM(450), SITE(126863), t193315, uint32_t(7)); }); });
(void)({ const Value t193317 = K_86866; ({ const Value t193318[] = {Value((num(x_86883) - 0.2)), add(x_86883, Value(0.2)), d0_86886, d1_86887, Value((num(y_86888) - 0.3)), Value((num(y_86888) - 0.3)), ({ const Value t193319[] = {wallc_86870, Value(0.5)}; call(G.dim8_3688, undefined, t193319, uint32_t(2)); })}; invoke(t193317, NM(450), SITE(126864), t193318, uint32_t(7)); }); });
}
}
(void)({ const Value t193320 = K_86866; ({ const Value t193321[] = {Value((num(x_86883) - 0.2)), add(x_86883, Value(0.2)), Value((num(get(get(K_86866, NM(1812), SITE(126865)), NM(284), SITE(126866))) - 0.3)), get(get(K_86866, NM(1812), SITE(126867)), NM(284), SITE(126868)), Value(0.0), ({ const Value t193322[] = {wallc_86870, Value(0.8)}; call(G.dim8_3688, undefined, t193322, uint32_t(2)); })}; invoke(t193320, NM(372), SITE(126869), t193321, uint32_t(6)); }); });
for (Walk t193323(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t193323.next();) { const Value t193324 = listOf(t193323.now()); Value d_86889 = element(t193324, 0.0); Value long4_86890 = element(t193324, 1.0);
{
bool on13_86891 = less(({ const Value t193325[] = {d_86889}; call(h4_86885, undefined, t193325, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t193326 = K_86866; ({ const Value t193327[] = {Value((num(add(x_86883, Value(4.0))) - num(long4_86890))), add(add(x_86883, Value(4.0)), long4_86890), d_86889, add(d_86889, Value(0.16)), Value((num(get(get(K_86866, NM(1812), SITE(126870)), NM(284), SITE(126871))) - 0.2)), Value((num(get(get(K_86866, NM(1812), SITE(126872)), NM(284), SITE(126873))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t193326, NM(84), SITE(126874), t193327, uint32_t(7)); }); });
(void)({ const Value t193328 = K_86866; ({ const Value t193329[] = {Value((num(add(x_86883, Value(4.0))) - num(long4_86890))), add(add(x_86883, Value(4.0)), long4_86890), d_86889, add(d_86889, Value(0.16)), Value((num(get(get(K_86866, NM(1812), SITE(126875)), NM(284), SITE(126876))) - 0.21)), Value((num(get(get(K_86866, NM(1812), SITE(126877)), NM(284), SITE(126878))) - 0.21)), (on13_86891 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86891 ? 2.0 : 3.0))}; invoke(t193328, NM(450), SITE(126879), t193329, uint32_t(8)); }); });
(void)({ const Value t193330 = K_86866; ({ const Value t193331[] = {Value((num(add(x_86883, Value(4.0))) - num(long4_86890))), add(add(x_86883, Value(4.0)), long4_86890), Value((num(get(get(K_86866, NM(1812), SITE(126880)), NM(284), SITE(126881))) - 0.2)), Value((num(get(get(K_86866, NM(1812), SITE(126882)), NM(284), SITE(126883))) - 0.12)), Value((num(d_86889) - 0.01)), (on13_86891 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86891 ? 2.0 : 3.0))}; invoke(t193330, NM(372), SITE(126884), t193331, uint32_t(7)); }); });
if ((on13_86891 && (Jmod(num(i_86884), 2.0) == 0.0))) {
(void)({ const Value t193332 = get(K_86866, NM(293), SITE(126885)); ({ const Value t193333[] = {made(SHAPE(2027), {add(x_86883, Value(4.0)), d_86889, Value((num(get(get(K_86866, NM(1812), SITE(126886)), NM(284), SITE(126887))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(629), {Value(1.0)})})}; invoke(t193332, NM(2), SITE(126888), t193333, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t193334[] = {Value(3.0)}; call(h4_86885, undefined, t193334, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t193335 = get(K_86866, NM(293), SITE(126889)); ({ const Value t193336[] = {made(SHAPE(2028), {add(x_86883, Value(2.0)), Value((-3.45)), Value((num(get(get(K_86866, NM(1812), SITE(126890)), NM(284), SITE(126891))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2029), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t193335, NM(2), SITE(126892), t193336, uint32_t(1)); }); });
}
return undefined;
}
// box 110427
Value w14373(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_87013 = c.fn->held_()[0]; const Value a2_87016 = c.fn->held_()[1]; const Value sc_87012 = c.fn->held_()[2]; const Value out10_87015 = c.fn->held_()[3]; const Value at15_87014 = c.fn->held_()[4];  Value s0_87038 = c[0]; Value s1_87039 = c[1]; Value o0_87040 = c[2]; Value o1_87041 = c[3]; Value y02_87042 = c[4]; Value y12_87043 = c[5]; Value c2_87044 = c[6]; Value t193555 = c[7]; if (t193555.undef()) t193555 = Value(3.0); Value k_87045 = t193555; Value t193556 = c[8]; if (t193556.undef()) t193556 = Value(0.0); Value lamps3_87046 = t193556; 
(void)({ const Value t193557 = L3_87013; ({ const Value t193558[] = {f14369(s0_87038, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14371(c2_87044, 0.86, k_87045), k_87045}; invoke(t193557, NM(1665), SITE(127033), t193558, uint32_t(6)); }); });
(void)({ const Value t193559 = L3_87013; ({ const Value t193560[] = {f14369(s1_87039, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14371(c2_87044, 0.7, k_87045), k_87045}; invoke(t193559, NM(1665), SITE(127034), t193560, uint32_t(6)); }); });
(void)({ const Value t193561 = L3_87013; ({ const Value t193562[] = {f14369(s1_87039, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14371(c2_87044, 0.76, k_87045), k_87045}; invoke(t193561, NM(1665), SITE(127035), t193562, uint32_t(6)); }); });
if (less(y12_87043, Value(0.5), 1)) {
(void)({ const Value t193563 = L3_87013; ({ const Value t193564[] = {f14369(s0_87038, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14371(c2_87044, 0.92, k_87045), k_87045}; invoke(t193563, NM(1665), SITE(127036), t193564, uint32_t(6)); }); });
}
(void)({ const Value t193565 = L3_87013; ({ const Value t193566[] = {f14369(s0_87038, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o1_87041, y12_87043, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o0_87040, y12_87043, sc_87012, out10_87015, at15_87014), f14371(c2_87044, 1.05, k_87045), k_87045}; invoke(t193565, NM(1665), SITE(127037), t193566, uint32_t(6)); }); });
if (truthy(({ const bool t193567 = less(y02_87042, Value(1.0), 1); !t193567 ? Value(t193567) : lamps3_87046; }))) {
{
double x_87047 = ((num(s1_87039) - num(s0_87038)) / 2.0);
(void)({ const Value t193568[] = {made(SHAPE(2033), {a2_87016}), L3_87013, add(s0_87038, Value(x_87047)), listed({listed({Value(x_87047), o0_87040}), listed({Value(x_87047), o1_87041}), listed({Value((-x_87047)), o1_87041}), listed({Value((-x_87047)), o0_87040})}), Value(function(w14374, "", 0, {y02_87042}, 2)), c2_87044, listed({Value((-x_87047)), Value(x_87047), o0_87040, o1_87041}), lamps3_87046}; call(G.soffit_3592, undefined, t193568, uint32_t(8)); });
}
} else {
if (less(y02_87042, Value(1.0), 1)) {
(void)({ const Value t193569 = L3_87013; ({ const Value t193570[] = {f14369(s1_87039, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s1_87039, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o1_87041, y02_87042, sc_87012, out10_87015, at15_87014), f14369(s0_87038, o0_87040, y02_87042, sc_87012, out10_87015, at15_87014), f14371(c2_87044, (equal(k_87045, Value(3.0)) ? 0.95 : 0.55), k_87045), (equal(k_87045, Value(3.0)) ? Value(G.CEIL_3591) : k_87045)}; invoke(t193569, NM(1665), SITE(127038), t193570, uint32_t(6)); }); });
}
}
return undefined;
}
// u 111489
double f14528(Value v_87798, double x_87796, Value e_87795) { 
return (x_87796 + (({ Value t194839 = add(v_87798, Value(6.0)); (num(t194839) * num(get(e_87795, NM(927), SITE(127849)))); }) / 12.0));
}
// crane 111711
Value w14580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88104 = c[0]; Value h4_88105 = c[1]; Value Q6_88106 = c[2]; Value l_88107 = c[3]; const Value t195246 = c[4]; needObject(t195246); Value z_88108 = get(t195246, NM(146), SITE(128092)); Value H6_88109 = get(t195246, NM(227), SITE(128093)); Value a2_88110 = c[5]; Value b_88111 = c[6]; 
const Value t195247 = k_88104; needObject(t195247); Value L3_88112 = get(t195247, NM(198), SITE(128094)); Value F7_88113 = get(t195247, NM(317), SITE(128095)); Value pt_88114 = get(t195247, NM(3217), SITE(128096)); Value band7_88115 = get(t195247, NM(694), SITE(128097)); Value sc_88116 = get(t195247, NM(1186), SITE(128098)); Value o_88117 = Value(function(w14581, "o", 1, {Q6_88106, z_88108, self}, 2)); Value st4_88118 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_88119 = Value(function(w14582, "at15", 3, {pt_88114}, 2)); Value m3_88120 = ({ const Value t195248 = l_88107; ({ const Value t195249[] = {Value(function(w14583, "", 1, {h4_88105}, 2))}; invoke(t195248, NM(53), SITE(128099), t195249, uint32_t(1)); }); });
if (less(lengthOf(m3_88120, SITE(128100)), Value(2.0), 0)) {
return undefined;
}
double e_88121 = (less(H6_88109, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t195250[] = {m3_88120, Value(function(w14584, "", 1, {o_88117, Value(e_88121)}, 2)), Value((num(H6_88109) - e_88121)), Value(function(w14585, "", 1, {o_88117, Value(e_88121)}, 2)), add(H6_88109, Value(e_88121)), st4_88118, get(self, NM(3223), SITE(128101))}; call(band7_88115, undefined, t195250, uint32_t(7)); });
(void)({ const Value t195251[] = {m3_88120, Value(function(w14586, "", 1, {o_88117, Value(e_88121)}, 2)), Value((num(H6_88109) - e_88121)), Value(function(w14587, "", 1, {o_88117, Value(e_88121)}, 2)), add(H6_88109, Value(e_88121)), st4_88118, get(self, NM(3223), SITE(128102))}; call(band7_88115, undefined, t195251, uint32_t(7)); });
(void)({ const Value t195252[] = {m3_88120, Value(function(w14588, "", 1, {o_88117, Value(e_88121)}, 2)), Value((num(H6_88109) - e_88121)), Value(function(w14589, "", 1, {o_88117, Value(e_88121)}, 2)), Value((num(H6_88109) - e_88121)), ({ const Value t195253[] = {st4_88118, Value(0.5)}; call(G.dim10_3786, undefined, t195253, uint32_t(2)); }), get(self, NM(3223), SITE(128103))}; call(band7_88115, undefined, t195252, uint32_t(7)); });
{ double s2_88133 = (std::ceil((num(a2_88110) / 64.0)) * 64.0);
for (; less(Value(s2_88133), b_88111, 0); (void)(s2_88133 = (s2_88133 + 64.0))) {
if ((({ double t195255 = s2_88133; less(Value(t195255), add(get(h4_88105, NM(134), SITE(128104)), Value(26.0)), 1); }) && ({ double t195256 = s2_88133; (t195256 < (num(get(h4_88105, NM(135), SITE(128105))) - 26.0)); }))) {
(void)({ const Value t195257 = sc_88116; ({ const Value t195258[] = {L3_88112, ({ const Value t195259[] = {Value(s2_88133)}; call(F7_88113, undefined, t195259, uint32_t(1)); }), at15_88119, ({ const Value t195260[] = {({ const Value t195261[] = {Value(s2_88133)}; call(F7_88113, undefined, t195261, uint32_t(1)); })}; call(o_88117, undefined, t195260, uint32_t(1)); }), Value((e_88121 * 1.5)), H6_88109, Value((e_88121 * 1.5)), st4_88118, Value((-0.4)), get(self, NM(3223), SITE(128106))}; invoke(t195257, NM(1034), SITE(128107), t195258, uint32_t(10)); }); });
}
} }
{ double i_88134 = std::floor((num(a2_88110) / 230.0));
for (; less(Value(((i_88134 + 0.5) * 230.0)), b_88111, 0); (i_88134 = (i_88134 + 1.0))) {
{
double s2_88135 = ({ double t195264 = ((i_88134 + 0.5) * 230.0); (t195264 + (74.0 * std::sin((num(({ const Value t195263[] = {get(Q6_88106, NM(144), SITE(128108)), Value(7670.0), Value(double(i32(num(z_88108)) | i32(0.0))), Value(i_88134)}; call(G.hash_260, undefined, t195263, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_88135), a2_88110, 0) || less(Value(s2_88135), b_88111, 3)) || less(Value(s2_88135), add(get(h4_88105, NM(134), SITE(128109)), Value(30.0)), 0)) || (s2_88135 > (num(get(h4_88105, NM(135), SITE(128110))) - 30.0)))) {
continue;
}
Value p_88136 = ({ const Value t195265[] = {Value(s2_88135)}; call(F7_88113, undefined, t195265, uint32_t(1)); }); double dn_88137 = (num(H6_88109) * (0.35 + (0.3 * num(({ const Value t195266[] = {get(Q6_88106, NM(144), SITE(128111)), Value(7671.0), Value(i_88134)}; call(G.hash_260, undefined, t195266, uint32_t(3)); })))));
(void)({ const Value t195267 = sc_88116; ({ const Value t195268[] = {L3_88112, p_88136, at15_88119, ({ const Value t195269[] = {p_88136}; call(o_88117, undefined, t195269, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_88109) - 1.4)), get(self, NM(3223), SITE(128112))}; invoke(t195267, NM(1034), SITE(128113), t195268, uint32_t(10)); }); });
for (Walk t195270(listed({Value((-2.0)), Value(2.0)})); t195270.next();) { Value q2_88138 = t195270.now();
(void)({ const Value t195271 = sc_88116; ({ const Value t195272[] = {L3_88112, p_88136, at15_88119, add(({ const Value t195273[] = {p_88136}; call(o_88117, undefined, t195273, uint32_t(1)); }), q2_88138), Value(0.16), Value(dn_88137), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_88109) - 1.4) - dn_88137)), get(self, NM(3223), SITE(128114))}; invoke(t195271, NM(1034), SITE(128115), t195272, uint32_t(10)); }); });
}
(void)({ const Value t195274 = sc_88116; ({ const Value t195275[] = {L3_88112, p_88136, at15_88119, ({ const Value t195276[] = {p_88136}; call(o_88117, undefined, t195276, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t195277 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t195277, Jmod(std::fabs(i_88134), 3.0)); }), Value(((num(H6_88109) - 4.2) - dn_88137)), get(self, NM(3223), SITE(128116))}; invoke(t195274, NM(1034), SITE(128117), t195275, uint32_t(10)); }); });
}
} }
return undefined;
}
// roam 113691
Value w14766(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7249;
}
// mark 114134
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88958 = c[0]; Value x_88959 = c[1]; Value dark5_88960 = c[2]; Value kind3_88961 = c[3]; 
Value M7_88962 = get(self, NM(1341), SITE(129172)); Value A3_88963 = get(self, NM(1428), SITE(129173)); Value z_88964 = get(self, NM(146), SITE(129174)); bool on13_88965 = (less(n3_88958, Value(0.0), 3) && ({ Value t196507 = element(M7_88962, ((num(n3_88958) * 4.0) + 3.0)); equal(t196507, add(kind3_88961, Value(1.0))); })); bool k_88966 = (std::fabs((num(z_88964) - num(element(A3_88963, ((num(n3_88958) * 2.0) + 1.0))))) < 0.8);
if (((((on13_88965 && (std::fabs((num(element(M7_88962, ((num(n3_88958) * 4.0) + 2.0))) - num(dark5_88960))) < 0.12)) && less(x_88959, Value((num(element(M7_88962, ((num(n3_88958) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_88959) - num(element(M7_88962, ((num(n3_88958) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_88964) - num(element(A3_88963, (num(n3_88958) * 2.0))))) < 0.12))) {
{
if (less(x_88959, element(M7_88962, ((num(n3_88958) * 4.0) + 1.0)), 1)) {
(void)({ const Value t196508 = z_88964; put(A3_88963, Value(((num(n3_88958) * 2.0) + 1.0)), t196508); t196508; });
}
(void)({ double t196510 = ((num(n3_88958) * 4.0) + 1.0); ({ const double t196509 = Jmax(num(element(M7_88962, ((num(n3_88958) * 4.0) + 1.0))), num(x_88959)); put(M7_88962, Value(t196510), Value(t196509)); t196509; }); });
return n3_88958;
}
}
bool go4_88967 = ((on13_88965 && k_88966) && ((num(x_88959) - num(element(M7_88962, ((num(n3_88958) * 4.0) + 1.0)))) < 6.0)); Value from3_88968 = (go4_88967 ? element(M7_88962, ((num(n3_88958) * 4.0) + 1.0)) : Value((num(x_88959) - 0.12))); Value was_88969 = (go4_88967 ? element(A3_88963, ((num(n3_88958) * 2.0) + 1.0)) : z_88964);
(void)(n3_88958 = get(self, NM(1), SITE(129175)));
(void)({ const double t196512 = ({ Value t196511 = add(get(self, NM(1), SITE(129176)), Value(1.0)); Jmod(num(t196511), G.NM3_3880); }); set(self, NM(1), Value(t196512), SITE(129177)); t196512; });
(void)({ const Value t196513 = from3_88968; put(M7_88962, Value((num(n3_88958) * 4.0)), t196513); t196513; });
(void)({ const Value t196514 = x_88959; put(M7_88962, Value(((num(n3_88958) * 4.0) + 1.0)), t196514); t196514; });
(void)({ const Value t196515 = dark5_88960; put(M7_88962, Value(((num(n3_88958) * 4.0) + 2.0)), t196515); t196515; });
(void)({ double t196517 = ((num(n3_88958) * 4.0) + 3.0); ({ const Value t196516 = add(kind3_88961, Value(1.0)); put(M7_88962, Value(t196517), t196516); t196516; }); });
(void)({ const Value t196518 = was_88969; put(A3_88963, Value((num(n3_88958) * 2.0)), t196518); t196518; });
(void)({ const Value t196519 = z_88964; put(A3_88963, Value(((num(n3_88958) * 2.0) + 1.0)), t196519); t196519; });
return n3_88958;
}
// florida 115504
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value K_89109 = c[0]; Value n3_89110 = c[1]; Value l_89111 = restArgs(c, 2); 
return ({ Arr* t196994 = array(2); t196994->push(K_89109); spread(t196994, l_89111); const Value t196994r = call(G.skyline3_6855, undefined, t196994->a, uint32_t(t196994->n)); keep(t196994); t196994r; });
}
// data 115767
Value w14855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t197137[] = {get(self, NM(135), SITE(129578)), Value(0.0), Value((num(get(self, NM(153), SITE(129579))) * 28.0))}; construct(global(NM(1177), SITE(129580)), t197137, uint32_t(3)); });
}
// function 116400
Value w14937(const Call& c) { (void)c;     Value q2_89687 = c[0]; 
return ({ const Value t198174 = get(q2_89687, NM(1047), SITE(130407)); truthy(t198174) ? t198174 : Value(0.0); });
}
// G17 116606
Value f14978(Value q2_89899, Value up6_89888, Value LG_89719, Box* i_89871, Value lp_89889, Value at15_89722, double o_89890, Value oy_89700) { 
Value p_89900 = (equal(q2_89899, up6_89888) ? (truthy(get(element(LG_89719, i_89871->v), NM(1712), SITE(131019))) ? element(LG_89719, i_89871->v) : element(LG_89719, add(i_89871->v, Value(1.0)))) : lp_89889);
return f14952(p_89900, Value(o_89890), Value((num(get(p_89900, NM(227), SITE(131020))) - 0.6)), oy_89700);
}
// open11 116732
Value f15005(Value p_89985, Value off3_89726) { 
return ({ const Value t198846 = off3_89726; ({ const Value t198847[] = {Value(function(w15006, "", 1, {p_89985}, 2))}; invoke(t198846, NM(56), SITE(131070), t198847, uint32_t(1)); }); });
}
// function 117479
Value w15136(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value p2_90721 = c[0]; 
return (less(get(i_90660, NM(123), SITE(132760)), Value(0.0), 0) ? Value(({ double t200541 = (-num(get(p2_90721, NM(1700), SITE(132756)))); (t200541 - num(({ const Value t200540 = get(i_90660, NM(710), SITE(132757)); truthy(t200540) ? t200540 : Value(11.0); }))); })) : ({ Value t200543 = get(p2_90721, NM(1701), SITE(132758)); add(t200543, ({ const Value t200542 = get(i_90660, NM(710), SITE(132759)); truthy(t200542) ? t200542 : Value(11.0); })); }));
}
// function 121108
Value w15383(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91880 = c.fn->held_()[0];   
return ({ const Value t203592 = P16_91880; ({ const Value t203593[] = {({ const Value t203594[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx2_4044, undefined, t203594, uint32_t(4)); }), TX(260), Value(0.34)}; invoke(t203592, NM(208), SITE(134824), t203593, uint32_t(3)); }); });
}
// nose 121408
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91926 = c[0]; 
Value s2_91927 = ({ const Value t203867[] = {P16_91926, made(SHAPE(2125), {TX(9)})}; call(G.drv_4056, undefined, t203867, uint32_t(2)); });
(void)({ const Value t203868 = P16_91926; ({ const Value t203869[] = {({ const Value t203870[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4046, undefined, t203870, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t203868, NM(271), SITE(134903), t203869, uint32_t(4)); }); });
(void)({ const Value t203871 = P16_91926; ({ const Value t203872[] = {({ const Value t203873[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4046, undefined, t203873, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.7)}; invoke(t203871, NM(210), SITE(134904), t203872, uint32_t(4)); }); });
(void)({ const Value t203874[] = {P16_91926, ({ const Value t203875[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx2_4044, undefined, t203875, uint32_t(4)); }), Value(function(w15406, "", 0, {P16_91926, s2_91927}, 2))}; call(G.inside9_4051, undefined, t203874, uint32_t(3)); });
(void)({ const Value t203876 = P16_91926; ({ const Value t203877[] = {({ const Value t203878[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4046, undefined, t203878, uint32_t(5)); }), Value(2.4), TX(2598), Value(1.0)}; invoke(t203876, NM(210), SITE(134905), t203877, uint32_t(4)); }); });
(void)({ const Value t203879 = P16_91926; ({ const Value t203880[] = {({ const Value t203881[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4046, undefined, t203881, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t203879, NM(208), SITE(134906), t203880, uint32_t(3)); }); });
Value g_91928 = ({ const Value t203882[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx2_4044, undefined, t203882, uint32_t(5)); });
(void)({ const Value t203883[] = {P16_91926, g_91928, Value(78.0), Value(112.0)}; call(G.hole2_4069, undefined, t203883, uint32_t(4)); });
(void)({ const Value t203884[] = {P16_91926, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2620), Value(0.8), Value(1.6)}; call(G.slats_4068, undefined, t203884, uint32_t(9)); });
(void)f4912(P16_91926, TX(230), Value(54.0), 96.0, 9.4, TX(2598), undefined);
(void)({ const Value t203885[] = {P16_91926, Value(77.0), Value(4.0), listed({listed({TX(1954), Value(102.0)})})}; call(G.discs_4106, undefined, t203885, uint32_t(4)); });
(void)({ const Value t203886 = P16_91926; ({ const Value t203887[] = {({ const Value t203888[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4044, undefined, t203888, uint32_t(5)); }), TX(2598)}; invoke(t203886, NM(208), SITE(134907), t203887, uint32_t(2)); }); });
(void)({ const Value t203889 = P16_91926; ({ const Value t203890[] = {({ const Value t203891[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4044, undefined, t203891, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t203889, NM(271), SITE(134908), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P16_91926; ({ const Value t203893[] = {TX(9146), Value(3.4), TX(2598), Value(1.0)}; invoke(t203892, NM(210), SITE(134909), t203893, uint32_t(4)); }); });
(void)({ const Value t203894 = P16_91926; ({ const Value t203895[] = {({ const Value t203896[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov2_4045, undefined, t203896, uint32_t(3)); }), TX(2598)}; invoke(t203894, NM(135), SITE(134910), t203895, uint32_t(2)); }); });
(void)({ const Value t203897 = P16_91926; ({ const Value t203898[] = {({ const Value t203899[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov2_4045, undefined, t203899, uint32_t(3)); }), TX(1698), Value(0.8)}; invoke(t203897, NM(135), SITE(134911), t203898, uint32_t(3)); }); });
(void)({ const Value t203900[] = {P16_91926, Value(58.0), TX(2614)}; call(G.plate5_7279, undefined, t203900, uint32_t(3)); });
(void)({ const Value t203901[] = {P16_91926, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2598)}; call(G.ears2_4060, undefined, t203901, uint32_t(6)); });
return undefined;
}
// back 121853
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91991 = c[0]; 
(void)({ const Value t204410[] = {P16_91991, TX(9166)}; call(G.line5_4067, undefined, t204410, uint32_t(2)); });
(void)({ const Value t204411 = P16_91991; ({ const Value t204412[] = {({ const Value t204413[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_4046, undefined, t204413, uint32_t(5)); }), TX(373), Value(0.7)}; invoke(t204411, NM(208), SITE(135053), t204412, uint32_t(3)); }); });
(void)({ const Value t204414 = P16_91991; ({ const Value t204415[] = {({ const Value t204416[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx2_4044, undefined, t204416, uint32_t(5)); }), TX(380), Value(0.85)}; invoke(t204414, NM(208), SITE(135054), t204415, uint32_t(3)); }); });
(void)({ const Value t204417[] = {P16_91991, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9167), Value(true), Value(3.0), TX(9022)}; call(G.lam_7275, undefined, t204417, uint32_t(6)); });
(void)({ const Value t204418 = P16_91991; ({ const Value t204419[] = {TX(379), ({ const Value t204420[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx2_4044, undefined, t204420, uint32_t(5)); })}; invoke(t204418, NM(292), SITE(135055), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P16_91991; ({ const Value t204422[] = {({ const Value t204423[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx2_4044, undefined, t204423, uint32_t(5)); }), TX(9022)}; invoke(t204421, NM(135), SITE(135056), t204422, uint32_t(2)); }); });
return undefined;
}
// back 121894
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91994 = c[0]; 
(void)({ const Value t204442[] = {P16_91994, TX(9168)}; call(G.line5_4067, undefined, t204442, uint32_t(2)); });
(void)({ const Value t204443 = P16_91994; ({ const Value t204444[] = {({ const Value t204445[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_4046, undefined, t204445, uint32_t(5)); }), TX(373), Value(0.7)}; invoke(t204443, NM(208), SITE(135061), t204444, uint32_t(3)); }); });
(void)({ const Value t204446[] = {P16_91994, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9169), Value(true), Value(2.6), TX(9022)}; call(G.lam_7275, undefined, t204446, uint32_t(6)); });
(void)({ const Value t204447 = P16_91994; ({ const Value t204448[] = {TX(379), ({ const Value t204449[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx2_4044, undefined, t204449, uint32_t(5)); })}; invoke(t204447, NM(292), SITE(135062), t204448, uint32_t(2)); }); });
(void)({ const Value t204450 = P16_91994; ({ const Value t204451[] = {({ const Value t204452[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx2_4044, undefined, t204452, uint32_t(5)); }), TX(380), Value(0.8)}; invoke(t204450, NM(208), SITE(135063), t204451, uint32_t(3)); }); });
(void)f4932(P16_91994);
(void)({ const Value t204453[] = {P16_91994, Value(76.0), TX(661), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7279, undefined, t204453, uint32_t(5)); });
return undefined;
}
// first 122881
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92184 = c[0]; 
(void)({ const Value t205304 = P16_92184; ({ const Value t205305[] = {TX(9221), Value(2.6), TX(2636), Value(1.0)}; invoke(t205304, NM(210), SITE(135328), t205305, uint32_t(4)); }); });
(void)({ const Value t205306 = P16_92184; ({ const Value t205307[] = {({ const Value t205308[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx2_4044, undefined, t205308, uint32_t(4)); }), TX(2598)}; invoke(t205306, NM(135), SITE(135329), t205307, uint32_t(2)); }); });
return undefined;
}
// front 123563
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92342 = c[0]; 
Value c2_92343 = ({ const Value t206199[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx2_4044, undefined, t206199, uint32_t(5)); });
(void)({ const Value t206200 = P16_92342; ({ const Value t206201[] = {c2_92343, TX(404)}; invoke(t206200, NM(135), SITE(135640), t206201, uint32_t(2)); }); });
(void)({ const Value t206202 = P16_92342; ({ const Value t206203[] = {c2_92343, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.15)})})}; invoke(t206202, NM(1871), SITE(135641), t206203, uint32_t(4)); }); });
(void)({ const Value t206204[] = {P16_92342, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4146}; call(G.arm_4149, undefined, t206204, uint32_t(5)); });
(void)({ const Value t206205[] = {P16_92342, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4146}; call(G.leg_4148, undefined, t206205, uint32_t(5)); });
(void)({ const Value t206206[] = {P16_92342, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4146}; call(G.trunk2_4150, undefined, t206206, uint32_t(6)); });
if (!truthy(get(get(P16_92342, NM(150), SITE(135642)), NM(724), SITE(135643)))) {
(void)({ const Value t206207 = P16_92342; ({ const Value t206208[] = {TX(9272), Value(0.8), TX(260), Value(0.7)}; invoke(t206207, NM(210), SITE(135644), t206208, uint32_t(4)); }); });
}
(void)({ const Value t206209 = P16_92342; ({ const Value t206210[] = {({ const Value t206211[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov2_4045, undefined, t206211, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206209, NM(135), SITE(135645), t206210, uint32_t(2)); }); });
(void)({ const Value t206212 = P16_92342; ({ const Value t206213[] = {({ const Value t206214[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov2_4045, undefined, t206214, uint32_t(4)); }), Value(1.0), TX(260), Value(0.7)}; invoke(t206212, NM(574), SITE(135646), t206213, uint32_t(4)); }); });
(void)({ const Value t206215[] = {P16_92342, Value(33.0), Value(13.0)}; call(G.tyre_4145, undefined, t206215, uint32_t(3)); });
(void)({ const Value t206216 = P16_92342; ({ const Value t206217[] = {TX(9273), Value(4.8), TX(2619), Value(1.0)}; invoke(t206216, NM(574), SITE(135647), t206217, uint32_t(4)); }); });
(void)({ const Value t206218 = P16_92342; ({ const Value t206219[] = {TX(9274), Value(1.2), TX(260), Value(0.4)}; invoke(t206218, NM(574), SITE(135648), t206219, uint32_t(4)); }); });
(void)({ const Value t206220 = P16_92342; ({ const Value t206221[] = {({ const Value t206222[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx2_4044, undefined, t206222, uint32_t(5)); }), TX(2636)}; invoke(t206220, NM(135), SITE(135649), t206221, uint32_t(2)); }); });
(void)({ const Value t206223 = P16_92342; ({ const Value t206224[] = {({ const Value t206225[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx2_4044, undefined, t206225, uint32_t(5)); }), TX(2598)}; invoke(t206223, NM(135), SITE(135650), t206224, uint32_t(2)); }); });
(void)({ const Value t206226 = P16_92342; ({ const Value t206227[] = {TX(9275), TX(404)}; invoke(t206226, NM(208), SITE(135651), t206227, uint32_t(2)); }); });
(void)({ const Value t206228[] = {P16_92342, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4156, undefined, t206228, uint32_t(4)); });
Value f3_92344 = ({ const Value t206229[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_4043, undefined, t206229, uint32_t(6)); });
(void)({ const Value t206230 = P16_92342; ({ const Value t206231[] = {f3_92344, TX(404)}; invoke(t206230, NM(208), SITE(135652), t206231, uint32_t(2)); }); });
(void)({ const Value t206232 = P16_92342; ({ const Value t206233[] = {f3_92344, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206232, NM(271), SITE(135653), t206233, uint32_t(4)); }); });
(void)({ const Value t206234 = P16_92342; ({ const Value t206235[] = {f3_92344, Value(0.6), TX(2593), Value(0.7)}; invoke(t206234, NM(210), SITE(135654), t206235, uint32_t(4)); }); });
(void)({ const Value t206236 = P16_92342; ({ const Value t206237[] = {({ const Value t206238[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t206238, uint32_t(7)); }), G.SKY3_4054, Value(0.55)}; invoke(t206236, NM(208), SITE(135655), t206237, uint32_t(3)); }); });
(void)({ const Value t206239 = P16_92342; ({ const Value t206240[] = {({ const Value t206241[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t206241, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t206239, NM(271), SITE(135656), t206240, uint32_t(4)); }); });
(void)({ const Value t206242 = P16_92342; ({ const Value t206243[] = {({ const Value t206244[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t206244, uint32_t(7)); }), Value(0.8), TX(2598), Value(0.9)}; invoke(t206242, NM(210), SITE(135657), t206243, uint32_t(4)); }); });
(void)({ const Value t206245 = P16_92342; ({ const Value t206246[] = {({ const Value t206247[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov2_4045, undefined, t206247, uint32_t(4)); }), TX(260)}; invoke(t206245, NM(208), SITE(135658), t206246, uint32_t(2)); }); });
(void)({ const Value t206248 = P16_92342; ({ const Value t206249[] = {TX(230), ({ const Value t206250[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_4043, undefined, t206250, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206248, NM(292), SITE(135659), t206249, uint32_t(3)); }); });
(void)({ const Value t206251 = P16_92342; ({ const Value t206252[] = {TX(1954), ({ const Value t206253[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_4043, undefined, t206253, uint32_t(4)); })}; invoke(t206251, NM(292), SITE(135660), t206252, uint32_t(2)); }); });
Value g_92345 = ({ const Value t206254[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx2_4044, undefined, t206254, uint32_t(5)); });
(void)({ const Value t206255 = P16_92342; ({ const Value t206256[] = {g_92345, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206255, NM(135), SITE(135661), t206256, uint32_t(2)); }); });
(void)({ const Value t206257 = P16_92342; ({ const Value t206258[] = {g_92345, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t206257, NM(1871), SITE(135662), t206258, uint32_t(4)); }); });
(void)({ const Value t206259[] = {P16_92342, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4151, undefined, t206259, uint32_t(4)); });
return undefined;
}
// tan 126943
Value f15744(Value i_93129, Value shut3_93120, Value n3_93121, Value a2_93119) { 
Value p_93130 = f15742(i_93129, shut3_93120, a2_93119, n3_93121); Value u_93131 = f15742(Value((num(i_93129) - 1.0)), shut3_93120, a2_93119, n3_93121); Value v_93132 = f15742(add(i_93129, Value(1.0)), shut3_93120, a2_93119, n3_93121); double l_93133 = ({ double t212034 = f15743(p_93130, u_93131); (t212034 + f15743(v_93132, p_93130)); });
return (truthy(({ const Value t212037 = element(p_93130, 2.0); truthy(t212037) ? t212037 : Value((!truthy(shut3_93120) && (equal(i_93129, Value(0.0)) || equal(i_93129, Value((num(n3_93121) - 1.0)))))); })) ? null : listed({Value((({ Value t212035 = element(v_93132, 0.0); (num(t212035) - num(element(u_93131, 0.0))); }) / l_93133)), Value((({ Value t212036 = element(v_93132, 1.0); (num(t212036) - num(element(u_93131, 1.0))); }) / l_93133))}));
}
// flip2 126955
Value w15745(const Call& c) { (void)c;     Value a2_93142 = c[0]; 
return ({ const Value t212040 = ({ const Value t212038 = a2_93142; ({ const Value t212039[] = {Value(function(w15746, "", 1, {}, 2))}; invoke(t212038, NM(16), SITE(137652), t212039, uint32_t(1)); }); }); invoke(t212040, NM(228), SITE(137653), nullptr, uint32_t(0)); });
}
// bonnet 128115
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93466 = c[0]; 
Value b_93467 = ({ const Value t214458[] = {TX(10715)}; call(G.shut_4202, undefined, t214458, uint32_t(1)); });
(void)({ const Value t214459 = P16_93466; ({ const Value t214460[] = {b_93467, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t214459, NM(271), SITE(138458), t214460, uint32_t(4)); }); });
(void)({ const Value t214461 = P16_93466; ({ const Value t214462[] = {({ const Value t214463[] = {TX(10716)}; call(G.run4_4203, undefined, t214463, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t214461, NM(210), SITE(138459), t214462, uint32_t(4)); }); });
(void)({ const Value t214464 = P16_93466; ({ const Value t214465[] = {({ const Value t214466[] = {TX(10717)}; call(G.run4_4203, undefined, t214466, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t214464, NM(210), SITE(138460), t214465, uint32_t(4)); }); });
(void)({ const Value t214467 = P16_93466; ({ const Value t214468[] = {({ const Value t214469[] = {TX(10718)}; call(G.run4_4203, undefined, t214469, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214467, NM(210), SITE(138461), t214468, uint32_t(4)); }); });
(void)({ const Value t214470 = P16_93466; ({ const Value t214471[] = {({ const Value t214472[] = {TX(10719)}; call(G.run4_4203, undefined, t214472, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214470, NM(210), SITE(138462), t214471, uint32_t(4)); }); });
return undefined;
}
// rr 130878
Value w15926(const Call& c) { (void)c;     Value x_94093 = c[0]; Value y_94094 = c[1]; Value w_94095 = c[2]; Value h4_94096 = c[3]; Value t219372 = c[4]; if (t219372.undef()) t219372 = Value(1.0); Value r_94097 = t219372; 
return glue({TX(278), add(x_94093, r_94097), TX(1), y_94094, TX(259), Value((num(add(x_94093, w_94095)) - num(r_94097))), TX(1), y_94094, TX(279), add(x_94093, w_94095), TX(1), y_94094, TX(249), add(x_94093, w_94095), TX(1), add(y_94094, r_94097), TX(259), add(x_94093, w_94095), TX(1), Value((num(add(y_94094, h4_94096)) - num(r_94097))), TX(279), add(x_94093, w_94095), TX(1), add(y_94094, h4_94096), TX(249), Value((num(add(x_94093, w_94095)) - num(r_94097))), TX(1), add(y_94094, h4_94096), TX(259), add(x_94093, r_94097), TX(1), add(y_94094, h4_94096), TX(279), x_94093, TX(1), add(y_94094, h4_94096), TX(249), x_94093, TX(1), Value((num(add(y_94094, h4_94096)) - num(r_94097))), TX(259), x_94093, TX(1), add(y_94094, r_94097), TX(279), x_94093, TX(1), y_94094, TX(249), add(x_94093, r_94097), TX(1), y_94094, TX(280)});
}
// dash 136134
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95429 = c[0]; 
Value W9_95430 = ({ const Value t228784[] = {TX(13501)}; call(G.half2_4200, undefined, t228784, uint32_t(1)); });
(void)({ const Value t228785 = P16_95429; ({ const Value t228786[] = {W9_95430, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t228785, NM(208), SITE(143800), t228786, uint32_t(3)); }); });
(void)({ const Value t228787 = P16_95429; ({ const Value t228788[] = {W9_95430, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t228787, NM(271), SITE(143801), t228788, uint32_t(4)); }); });
(void)({ const Value t228789 = P16_95429; ({ const Value t228790[] = {({ const Value t228791[] = {TX(13502)}; call(G.run4_4203, undefined, t228791, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t228789, NM(210), SITE(143802), t228790, uint32_t(4)); }); });
(void)({ const Value t228792 = P16_95429; ({ const Value t228793[] = {({ const Value t228794[] = {TX(13503)}; call(G.run4_4203, undefined, t228794, uint32_t(1)); }), Value(1.6), TX(281), Value(0.1)}; invoke(t228792, NM(210), SITE(143803), t228793, uint32_t(4)); }); });
Value R5_95431 = ({ const Value t228795[] = {TX(13504)}; call(G.half2_4200, undefined, t228795, uint32_t(1)); });
(void)({ const Value t228796 = P16_95429; ({ const Value t228797[] = {R5_95431, TX(404)}; invoke(t228796, NM(208), SITE(143804), t228797, uint32_t(2)); }); });
(void)({ const Value t228798 = P16_95429; ({ const Value t228799[] = {R5_95431, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228798, NM(271), SITE(143805), t228799, uint32_t(4)); }); });
{ double x_95434 = 3.0;
for (; (x_95434 < 34.0); (void)(x_95434 = (x_95434 + 3.1))) {
for (Walk t228801(listed({Value(1.0), Value((-1.0))})); t228801.next();) { Value s2_95435 = t228801.now();
(void)({ const Value t228802 = P16_95429; ({ const Value t228803[] = {({ const Value t228804[] = {Value((num(s2_95435) * x_95434)), Value(((-18.5) - (Jpow((x_95434 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov3_4204, undefined, t228804, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t228802, NM(208), SITE(143806), t228803, uint32_t(3)); }); });
}
} }
Value I2_95432 = ({ const Value t228805[] = {TX(13505)}; call(G.half2_4200, undefined, t228805, uint32_t(1)); });
(void)({ const Value t228806 = P16_95429; ({ const Value t228807[] = {I2_95432, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t228806, NM(208), SITE(143807), t228807, uint32_t(2)); }); });
(void)({ const Value t228808 = P16_95429; ({ const Value t228809[] = {I2_95432, Value(1.1), TX(260), Value(0.85)}; invoke(t228808, NM(210), SITE(143808), t228809, uint32_t(4)); }); });
(void)({ const Value t228810 = P16_95429; ({ const Value t228811[] = {I2_95432, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t228810, NM(271), SITE(143809), t228811, uint32_t(4)); }); });
Value D10_95433 = ({ const Value t228812[] = {TX(13506)}; call(G.half2_4200, undefined, t228812, uint32_t(1)); });
(void)({ const Value t228813 = P16_95429; ({ const Value t228814[] = {D10_95433, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228813, NM(208), SITE(143810), t228814, uint32_t(2)); }); });
(void)({ const Value t228815 = P16_95429; ({ const Value t228816[] = {D10_95433, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t228815, NM(271), SITE(143811), t228816, uint32_t(4)); }); });
(void)({ const Value t228817 = P16_95429; ({ const Value t228818[] = {D10_95433, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t228817, NM(210), SITE(143812), t228818, uint32_t(4)); }); });
(void)({ const Value t228819[] = {P16_95429, Value(10.6), Value((-34.0))}; call(G.flick2_4360, undefined, t228819, uint32_t(3)); });
(void)({ const Value t228820[] = {P16_95429, Value((-10.6)), Value((-34.0))}; call(G.flick2_4360, undefined, t228820, uint32_t(3)); });
(void)({ const Value t228821 = P16_95429; ({ const Value t228822[] = {({ const Value t228823[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov3_4204, undefined, t228823, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t228821, NM(208), SITE(143813), t228822, uint32_t(2)); }); });
(void)({ const Value t228824[] = {P16_95429, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4359, undefined, t228824, uint32_t(5)); });
(void)({ const Value t228825 = P16_95429; ({ const Value t228826[] = {TX(13507), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228825, NM(210), SITE(143814), t228826, uint32_t(4)); }); });
(void)({ const Value t228827 = P16_95429; ({ const Value t228828[] = {TX(13508), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228827, NM(210), SITE(143815), t228828, uint32_t(4)); }); });
(void)({ const Value t228829 = P16_95429; ({ const Value t228830[] = {TX(13509), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228829, NM(210), SITE(143816), t228830, uint32_t(4)); }); });
(void)({ const Value t228831 = P16_95429; ({ const Value t228832[] = {({ const Value t228833[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov3_4204, undefined, t228833, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228831, NM(208), SITE(143817), t228832, uint32_t(2)); }); });
(void)({ const Value t228834 = P16_95429; ({ const Value t228835[] = {({ const Value t228836[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov3_4204, undefined, t228836, uint32_t(3)); }), TX(281), Value(0.4)}; invoke(t228834, NM(208), SITE(143818), t228835, uint32_t(3)); }); });
return undefined;
}
// id 137232
Value f16298(Value m3_96200) { 
return ({ const Value t230424 = ({ Value t230422; t230422 = ({ const Value t230423 = m3_96200; if (t230423.none()) goto L230421; get(t230423, NM(50), SITE(144483)); }); L230421: t230422; }); truthy(t230424) ? t230424 : Value(0.0); });
}
// skyJob 137276
Value w16303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96218 = c[0]; 
(void)({ const Value t230453 = made(SHAPE(2193), {get(q2_96218, NM(153), SITE(144529)), ({ const Value t230451 = get(self, NM(352), SITE(144530)); ({ const Value t230452[] = {q2_96218}; invoke(t230451, NM(3308), SITE(144531), t230452, uint32_t(1)); }); })}); set(self, NM(1997), t230453, SITE(144532)); t230453; });
return undefined;
}
// car 137383
Value w16317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_96236 = c[0]; Value spec2_96237 = c[1]; 
Value q2_96238 = ({ const Value t230552 = get(self, NM(1434), SITE(144644)); ({ const Value t230553[] = {key7_96236}; invoke(t230552, NM(203), SITE(144645), t230553, uint32_t(1)); }); });
if (!truthy(q2_96238)) {
{
(void)({ const Value t230554 = get(self, NM(1434), SITE(144646)); ({ const Value t230555[] = {key7_96236, (q2_96238 = made(SHAPE(2196), {null}))}; invoke(t230554, NM(206), SITE(144647), t230555, uint32_t(2)); }); });
Value m3_96239 = ({ Obj* t230556 = object(2); t230556->put(NM(220), key7_96236); copyInto(t230556, spec2_96237); Value{t230556}; });
if (truthy(get(self, NM(87), SITE(144648)))) {
(void)({ const Value t230557 = get(self, NM(87), SITE(144649)); ({ const Value t230558[] = {made(SHAPE(2197), {m3_96239})}; invoke(t230557, NM(2657), SITE(144650), t230558, uint32_t(1)); }); });
} else {
(void)({ const Value t230559 = get(self, NM(270), SITE(144651)); ({ const Value t230560[] = {m3_96239}; invoke(t230559, NM(1075), SITE(144652), t230560, uint32_t(1)); }); });
}
}
}
(void)({ Value t230563 = q2_96238; ({ const Value t230562 = ({ const Value t230561 = global(NM(580), SITE(144653)); invoke(t230561, NM(581), SITE(144654), nullptr, uint32_t(0)); }); set(t230563, NM(713), t230562, SITE(144655)); t230562; }); });
return get(q2_96238, NM(719), SITE(144656));
}
// function 137643
Value w16343(const Call& c) { Globals& G = *now_; (void)c;   const Value r_96322 = c.fn->held_()[0];  const Value t230843 = listOf(c[0]); Value k_96324 = element(t230843, 0.0); Value n3_96325 = element(t230843, 3.0); 
return listed({n3_96325, (truthy(({ const Value t230845 = listed({TX(1458), TX(13547), TX(3179)}); ({ const Value t230846[] = {k_96324}; invoke(t230845, NM(311), SITE(144899), t230846, uint32_t(1)); }); })) ? ({ Value t230844 = G.DAMAGE_4426; element(t230844, element(r_96322, k_96324)); }) : (equal(k_96324, TX(41)) ? Value((1.0 - num(element(r_96322, k_96324)))) : element(r_96322, k_96324)))});
}
// gates 138047
Value w16399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_96613 = get(self, NM(1428), SITE(145406)); Value gl_96614 = get(self, NM(344), SITE(145407)); Value s2_96615 = get(A3_96613, NM(1238), SITE(145408)); Value w_96616 = get(self, NM(4), SITE(145409)); Value l_96617 = ({ const Value t231423 = ({ const Value t231421 = ({ const Value t231420[] = {w_96616, Value((num(s2_96615) - 40.0)), add(s2_96615, Value(1500.0))}; call(G.locksNear_2947, undefined, t231420, uint32_t(3)); }); ({ const Value t231422[] = {Value(function(w16400, "", 2, {}, 2))}; invoke(t231421, NM(68), SITE(145410), t231422, uint32_t(1)); }); }); set(self, NM(75), t231423, SITE(145411)); t231423; });
if (!truthy(lengthOf(l_96617, SITE(145412)))) {
return undefined;
}
Value t_96618 = ({ const Value t231424 = self; invoke(t231424, NM(1206), SITE(145413), nullptr, uint32_t(0)); }); Value v_96619 = get(self, NM(1128), SITE(145414));
Box* n3_96620 = box(Value(0.0));

double paints_96622 = 0.0;
for (Walk t231425(l_96617); t231425.next();) { Value q2_96637 = t231425.now();
{
Value S37_96638 = ({ const Value t231426[] = {w_96616, q2_96637}; call(G.lockState_2954, undefined, t231426, uint32_t(2)); }); double jr_96639 = ((30.0 - num(({ const Value t231427[] = {({ const Value t231428 = w_96616; ({ const Value t231429[] = {get(q2_96637, NM(134), SITE(145415))}; invoke(t231428, NM(154), SITE(145416), t231429, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231427, uint32_t(1)); }))) + 0.7); double jl_96640 = (-7.7); double T5_96641 = 0.27; bool first3_96642 = equal(q2_96637, ({ const Value t231430 = l_96617; ({ const Value t231431[] = {Value((-1.0))}; invoke(t231430, NM(54), SITE(145417), t231431, uint32_t(1)); }); }));
if ((first3_96642 && ((num(get(q2_96637, NM(134), SITE(145418))) - num(s2_96615)) < 500.0))) {
{
if (({ Value t231432 = get(self, NM(334), SITE(145419)); !equal(t231432, get(q2_96637, NM(50), SITE(145420))); })) {
{
(void)({ const Value t231433 = get(q2_96637, NM(50), SITE(145421)); set(self, NM(334), t231433, SITE(145422)); t231433; });
(void)({ const Value t231434 = get(self, NM(266), SITE(145423)); invoke(t231434, NM(205), SITE(145424), nullptr, uint32_t(0)); });
}
}
Value all6_96643 = ({ const Value t231436 = self; Value t231435 = get(t231436, NM(1477), SITE(145425)); if (!truthy(t231435)) { t231435 = construct(global(NM(428), SITE(145427)), nullptr, uint32_t(0)); set(t231436, NM(1477), t231435, SITE(145426)); } t231435; });
Value list5_96644 = ({ const Value t231437 = all6_96643; ({ const Value t231438[] = {get(q2_96637, NM(50), SITE(145428))}; invoke(t231437, NM(203), SITE(145429), t231438, uint32_t(1)); }); });
if (!truthy(list5_96644)) {
{
(void)({ const Value t231439 = all6_96643; invoke(t231439, NM(205), SITE(145430), nullptr, uint32_t(0)); });
(void)({ const Value t231440 = all6_96643; ({ const Value t231441[] = {get(q2_96637, NM(50), SITE(145431)), (list5_96644 = ({ const Value t231442 = f3449(q2_96637); ({ const Value t231443[] = {Value(function(w16402, "", 1, {}, 2))}; invoke(t231442, NM(53), SITE(145432), t231443, uint32_t(1)); }); }))}; invoke(t231440, NM(206), SITE(145433), t231441, uint32_t(2)); }); });
}
}
for (Walk t231444(list5_96644); t231444.next();) { Value e_96646 = t231444.now();
{
if (({ Value t231445 = get(e_96646, NM(122), SITE(145434)); less(t231445, Value((num(s2_96615) - 30.0)), 0); })) {
continue;
}
double col_96647 = (equal(get(e_96646, NM(87), SITE(145435)), TX(2260)) ? 0.0 : 1.0); Value box10_96648 = ({ Value t231446 = G.BOARD3_3139; element(t231446, get(e_96646, NM(87), SITE(145436))); }); double W9_96649 = 512.0; double H6_96650 = 176.0; Value word4_96651 = ({ const Value t231447[] = {q2_96637, S37_96638, get(e_96646, NM(148), SITE(145437)), get(e_96646, NM(87), SITE(145438)), get(A3_96613, NM(1314), SITE(145439))}; call(G.boardWord_3140, undefined, t231447, uint32_t(5)); }); Value id_96652 = ({ Value t231448 = get(e_96646, NM(87), SITE(145440)); add(t231448, get(e_96646, NM(148), SITE(145441))); }); double d_96653 = std::fabs((num(get(e_96646, NM(122), SITE(145442))) - num(s2_96615)));
if ((!equal(({ const Value t231449 = get(self, NM(266), SITE(145443)); ({ const Value t231450[] = {id_96652}; invoke(t231449, NM(203), SITE(145444), t231450, uint32_t(1)); }); }), word4_96651) && (!truthy(({ const Value t231451 = get(self, NM(266), SITE(145445)); ({ const Value t231452[] = {id_96652}; invoke(t231451, NM(58), SITE(145446), t231452, uint32_t(1)); }); })) || (((paints_96622 < 2.0) && (d_96653 < 160.0)) && ({ double t231453 = Jmod(num(get(A3_96613, NM(153), SITE(145447))), 4.0); (t231453 == double(i32(num(get(e_96646, NM(148), SITE(145448)))) & i32(3.0))); }))))) {
{
(void)({ const Value t231454 = get(self, NM(266), SITE(145449)); ({ const Value t231455[] = {id_96652, word4_96651}; invoke(t231454, NM(206), SITE(145450), t231455, uint32_t(2)); }); });
(paints_96622 = (paints_96622 + 1.0));
Value c2_96663 = get(self, NM(167), SITE(145451));
(void)({ const double t231456 = W9_96649; set(get(c2_96663, NM(1537), SITE(145452)), NM(29), Value(t231456), SITE(145453)); t231456; });
(void)({ const double t231457 = H6_96650; set(get(c2_96663, NM(1537), SITE(145454)), NM(42), Value(t231457), SITE(145455)); t231457; });
(void)({ const Value t231458 = c2_96663; ({ const Value t231459[] = {Value((W9_96649 / ({ Value t231460 = element(box10_96648, 2.0); (num(t231460) - num(element(box10_96648, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_96650) / ({ Value t231461 = element(box10_96648, 3.0); (num(t231461) - num(element(box10_96648, 1.0))); }))), Value(({ double t231463 = ((-num(element(box10_96648, 0.0))) * W9_96649); (t231463 / ({ Value t231462 = element(box10_96648, 2.0); (num(t231462) - num(element(box10_96648, 0.0))); })); })), Value(({ double t231465 = (num(element(box10_96648, 3.0)) * H6_96650); (t231465 / ({ Value t231464 = element(box10_96648, 3.0); (num(t231464) - num(element(box10_96648, 1.0))); })); }))}; invoke(t231458, NM(572), SITE(145456), t231459, uint32_t(6)); }); });
(void)({ Value t231467 = ({ const Value t231466[] = {c2_96663, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2991, t231466, uint32_t(3)); }); Value t231468 = get(e_96646, NM(148), SITE(145457)); Value t231469 = get(e_96646, NM(87), SITE(145458)); f3456(t231467, w_96616, q2_96637, S37_96638, t231468, t231469, get(A3_96613, NM(1314), SITE(145459))); });
(void)({ const Value t231470 = gl_96614; ({ const Value t231471[] = {t_96618, get(c2_96663, NM(1537), SITE(145460)), Value((col_96647 * 512.0)), Value((num(get(e_96646, NM(148), SITE(145461))) * 184.0)), Value(false)}; invoke(t231470, NM(188), SITE(145462), t231471, uint32_t(5)); }); });
(void)({ const bool t231472 = true; set(self, NM(2432), Value(t231472), SITE(145463)); t231472; });
}
}
double u0_96654 = (((col_96647 * 512.0) + 1.0) / 1024.0); double u1_96655 = (((col_96647 * 512.0) + 511.0) / 1024.0); double v0_96656 = (((num(get(e_96646, NM(148), SITE(145464))) * 184.0) + 175.0) / 1024.0); double v1_96657 = (((num(get(e_96646, NM(148), SITE(145465))) * 184.0) + 1.0) / 1024.0); double k_96658 = (num(get(e_96646, NM(927), SITE(145466))) / 12.0); Value a2_96659 = ({ Value t231473 = get(e_96646, NM(122), SITE(145467)); add(t231473, Value((num(element(box10_96648, 0.0)) * k_96658))); }); Value b_96660 = ({ Value t231474 = get(e_96646, NM(122), SITE(145468)); add(t231474, Value((num(element(box10_96648, 2.0)) * k_96658))); });
(void)({ Value t231483 = ({ const Value t231475 = self; ({ const Value t231476[] = {a2_96659, Value((jl_96640 - 0.46)), element(box10_96648, 1.0)}; invoke(t231475, NM(54), SITE(145469), t231476, uint32_t(3)); }); }); Value t231484 = ({ const Value t231477 = self; ({ const Value t231478[] = {b_96660, Value((jl_96640 - 0.46)), element(box10_96648, 1.0)}; invoke(t231477, NM(54), SITE(145470), t231478, uint32_t(3)); }); }); Value t231485 = ({ const Value t231479 = self; ({ const Value t231480[] = {b_96660, Value((jl_96640 - 0.46)), element(box10_96648, 3.0)}; invoke(t231479, NM(54), SITE(145471), t231480, uint32_t(3)); }); }); f16401(t231483, t231484, t231485, ({ const Value t231481 = self; ({ const Value t231482[] = {a2_96659, Value((jl_96640 - 0.46)), element(box10_96648, 3.0)}; invoke(t231481, NM(54), SITE(145472), t231482, uint32_t(3)); }); }), u0_96654, v0_96656, u1_96655, v1_96657, 0.96, n3_96620, v_96619); });
double a22_96661 = ({ Value t231486 = get(e_96646, NM(122), SITE(145473)); (num(t231486) - (num(element(box10_96648, 2.0)) * k_96658)); }); double b2_96662 = ({ Value t231487 = get(e_96646, NM(122), SITE(145474)); (num(t231487) - (num(element(box10_96648, 0.0)) * k_96658)); });
(void)({ Value t231496 = ({ const Value t231488 = self; ({ const Value t231489[] = {Value(b2_96662), Value((jr_96639 + 0.46)), element(box10_96648, 1.0)}; invoke(t231488, NM(54), SITE(145475), t231489, uint32_t(3)); }); }); Value t231497 = ({ const Value t231490 = self; ({ const Value t231491[] = {Value(a22_96661), Value((jr_96639 + 0.46)), element(box10_96648, 1.0)}; invoke(t231490, NM(54), SITE(145476), t231491, uint32_t(3)); }); }); Value t231498 = ({ const Value t231492 = self; ({ const Value t231493[] = {Value(a22_96661), Value((jr_96639 + 0.46)), element(box10_96648, 3.0)}; invoke(t231492, NM(54), SITE(145477), t231493, uint32_t(3)); }); }); f16401(t231496, t231497, t231498, ({ const Value t231494 = self; ({ const Value t231495[] = {Value(b2_96662), Value((jr_96639 + 0.46)), element(box10_96648, 3.0)}; invoke(t231494, NM(54), SITE(145478), t231495, uint32_t(3)); }); }), u0_96654, v0_96656, u1_96655, v1_96657, 0.96, n3_96620, v_96619); });
}
}
}
}
{ Value k_96664 = lengthOf(get(q2_96637, NM(1624), SITE(145479)), SITE(145480));
for (; truthy(({ const double t231500 = num(k_96664); k_96664 = Value((t231500 - 1.0)); t231500; })); ) {
{
Value g_96665 = ({ Value t231501 = get(q2_96637, NM(1624), SITE(145481)); element(t231501, k_96664); }); Value o_96666 = ({ Value t231502 = get(S37_96638, NM(150), SITE(145482)); element(t231502, k_96664); }); double up6_96667 = (2.8 * num(o_96666));
if ((less(o_96666, Value(0.999), 1) || less(g_96665, Value((num(s2_96615) - 30.0)), 0))) {
continue;
}
double inner2_96668 = (truthy(({ const Value t231505 = get(q2_96637, NM(123), SITE(145483)); !truthy(t231505) ? t231505 : Value(equal(({ const Value t231503[] = {q2_96637, Value(({ double t231504 = (num(get(q2_96637, NM(1625), SITE(145484))) - 1.0); Jmin(t231504, num(k_96664)); }))}; call(G.role_3116, undefined, t231503, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_96669 = (((inner2_96668 * 512.0) + 1.0) / 1024.0); double U1_96670 = (((inner2_96668 * 512.0) + 511.0) / 1024.0);
for (Walk t231506((less(g_96665, s2_96615, 1) ? listed({Value(T5_96641), Value((-T5_96641))}) : listed({Value((-T5_96641)), Value(T5_96641)}))); t231506.next();) { Value d_96673 = t231506.now();
for (Walk t231507(listed({listed({Value(up6_96667), Value(2.8), Value((-up6_96667))}), listed({Value(2.8), Value((5.6 - up6_96667)), Value(up6_96667)})})); t231507.next();) { const Value t231508 = listOf(t231507.now()); Value y02_96674 = element(t231508, 0.0); Value y12_96675 = element(t231508, 1.0); Value dy_96676 = element(t231508, 2.0);
if (((num(y12_96675) - num(y02_96674)) > 0.01)) {
(void)({ Value t231517 = ({ const Value t231509 = self; ({ const Value t231510[] = {add(g_96665, d_96673), Value(jl_96640), add(y02_96674, dy_96676)}; invoke(t231509, NM(54), SITE(145485), t231510, uint32_t(3)); }); }); Value t231518 = ({ const Value t231511 = self; ({ const Value t231512[] = {add(g_96665, d_96673), Value(jr_96639), add(y02_96674, dy_96676)}; invoke(t231511, NM(54), SITE(145486), t231512, uint32_t(3)); }); }); Value t231519 = ({ const Value t231513 = self; ({ const Value t231514[] = {add(g_96665, d_96673), Value(jr_96639), add(y12_96675, dy_96676)}; invoke(t231513, NM(54), SITE(145487), t231514, uint32_t(3)); }); }); Value t231520 = ({ const Value t231515 = self; ({ const Value t231516[] = {add(g_96665, d_96673), Value(jl_96640), add(y12_96675, dy_96676)}; invoke(t231515, NM(54), SITE(145488), t231516, uint32_t(3)); }); }); double t231521 = f16403(y02_96674); double t231522 = f16403(y12_96675); f16401(t231517, t231518, t231519, t231520, U0_96669, t231521, U1_96670, t231522, (less(d_96673, Value(0.0), 0) ? 0.95 : 0.82), n3_96620, v_96619); });
}
}
}
for (Walk t231523(listed({Value((2.8 - up6_96667)), Value((2.8 + up6_96667))})); t231523.next();) { Value y_96677 = t231523.now();
if (less(o_96666, Value(0.004), 1)) {
(void)({ Value t231532 = ({ const Value t231524 = self; ({ const Value t231525[] = {Value((num(g_96665) - T5_96641)), Value(jl_96640), y_96677}; invoke(t231524, NM(54), SITE(145489), t231525, uint32_t(3)); }); }); Value t231533 = ({ const Value t231526 = self; ({ const Value t231527[] = {Value((num(g_96665) - T5_96641)), Value(jr_96639), y_96677}; invoke(t231526, NM(54), SITE(145490), t231527, uint32_t(3)); }); }); Value t231534 = ({ const Value t231528 = self; ({ const Value t231529[] = {add(g_96665, Value(T5_96641)), Value(jr_96639), y_96677}; invoke(t231528, NM(54), SITE(145491), t231529, uint32_t(3)); }); }); Value t231535 = ({ const Value t231530 = self; ({ const Value t231531[] = {add(g_96665, Value(T5_96641)), Value(jl_96640), y_96677}; invoke(t231530, NM(54), SITE(145492), t231531, uint32_t(3)); }); }); double t231536 = f16403(Value(2.72)); f16401(t231532, t231533, t231534, t231535, (U0_96669 + 0.01), t231536, (U0_96669 + 0.012), f16403(Value(2.7)), 0.9, n3_96620, v_96619); });
}
}
}
} }
}
}
if (truthy(({ const Value t231537 = get(self, NM(2432), SITE(145493)); !truthy(t231537) ? t231537 : Value((Jmod(num(get(A3_96613, NM(153), SITE(145494))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t231538 = gl_96614; ({ const Value t231539[] = {t_96618}; invoke(t231538, NM(3174), SITE(145495), t231539, uint32_t(1)); }); });
(void)({ const bool t231540 = false; set(self, NM(2432), Value(t231540), SITE(145496)); t231540; });
}
}
if (truthy(n3_96620->v)) {
{
(void)({ const Value t231541 = gl_96614; ({ const Value t231542[] = {t_96618}; invoke(t231541, NM(1066), SITE(145497), t231542, uint32_t(1)); }); });
(void)({ const Value t231543 = gl_96614; ({ const Value t231544[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231543, NM(206), SITE(145498), t231544, uint32_t(2)); }); });
(void)({ const Value t231545 = gl_96614; ({ const Value t231546[] = {TX(8708), v_96619, n3_96620->v}; invoke(t231545, NM(945), SITE(145499), t231546, uint32_t(3)); }); });
}
}
return undefined;
}
// function 138913
Value w16447(const Call& c) { (void)c;     Value i_97048 = c[0]; 
return Value(equal(get(i_97048, NM(57), SITE(146351)), TX(83)));
}
// draw 139632
Value w16498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97330 = c[0]; Value K_97331 = c[1]; Value L3_97332 = c[2]; const Value t233370 = c[3]; needObject(t233370); Value E2_97333 = get(t233370, NM(458), SITE(147103)); Value V5_97334 = get(t233370, NM(565), SITE(147104)); Value wind_97335 = get(t233370, NM(307), SITE(147105)); Value dt_97336 = get(t233370, NM(2483), SITE(147106)); Value px3_97337 = get(t233370, NM(1883), SITE(147107)); Value fw_97338 = get(t233370, NM(1735), SITE(147108)); Value y02_97339 = get(t233370, NM(262), SITE(147109)); Value grade_97340 = get(t233370, NM(423), SITE(147110)); Value eaves_97341 = get(t233370, NM(3414), SITE(147111)); 
Value h4_97342 = get(K_97331, NM(158), SITE(147112)); Value gl_97343 = get(self, NM(344), SITE(147113)); Value l_97344 = Value(array()); double r_97345 = ({ Value t233371 = get(h4_97342, NM(141), SITE(147114)); (num(t233371) * (1.0 - num(get(h4_97342, NM(1039), SITE(147115))))); }); double q2_97346 = ({ Value t233372 = get(h4_97342, NM(141), SITE(147116)); (num(t233372) * num(get(h4_97342, NM(1039), SITE(147117)))); }); Value WHITE34_97347 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_97348 = ({ const Value t233373 = K_97331; ({ const Value t233374[] = {get(L3_97332, NM(308), SITE(147118)), WHITE34_97347, Value((0.08 + (0.27 * num(get(L3_97332, NM(298), SITE(147119))))))}; invoke(t233373, NM(269), SITE(147120), t233374, uint32_t(3)); }); }); double day17_97349 = (0.35 + (0.65 * num(get(L3_97332, NM(298), SITE(147121)))));
if (truthy(({ const Value t233375 = get(K_97331, NM(162), SITE(147122)); truthy(t233375) ? t233375 : get(h4_97342, NM(284), SITE(147123)); }))) {
return Value(0.0);
}
(void)({ const Value t233378 = ({ const Value t233376[] = {({ Value t233377 = get(self, NM(1044), SITE(147124)); add(t233377, Value(((less(dt_97336, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_97336)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_256, undefined, t233376, uint32_t(3)); }); set(self, NM(1044), t233378, SITE(147125)); t233378; });
if ((r_97345 > 0.015)) {
{
Value c2_97353 = ({ const Value t233379 = K_97331; ({ const Value t233380[] = {sky2_97348, WHITE34_97347, Value((0.05 + (0.25 * num(get(L3_97332, NM(298), SITE(147126))))))}; invoke(t233379, NM(269), SITE(147127), t233380, uint32_t(3)); }); });
(void)({ const Value t233381 = l_97344; ({ const Value t233382[] = {listed({TX(13574), Value((0.12 + (0.7 * r_97345))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_97353, Value(0.62)}), listed({TX(2468), Value((0.15 + (0.85 * r_97345))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_97353, Value(0.5)}), listed({TX(13575), Value((0.1 + (0.7 * r_97345))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_97353, Value(0.34)})}; invoke(t233381, NM(2), SITE(147128), t233382, uint32_t(3)); }); });
}
}
if ((q2_97346 > 0.02)) {
{
Value c2_97354 = ({ const Value t233387 = ({ const Value t233383 = K_97331; ({ const Value t233384[] = {({ const Value t233385 = K_97331; ({ const Value t233386[] = {get(L3_97332, NM(308), SITE(147129)), WHITE34_97347, Value((0.12 + (0.43 * num(get(L3_97332, NM(298), SITE(147130))))))}; invoke(t233385, NM(269), SITE(147131), t233386, uint32_t(3)); }); }), WHITE34_97347, Value((0.08 + (0.67 * num(get(L3_97332, NM(298), SITE(147132))))))}; invoke(t233383, NM(269), SITE(147133), t233384, uint32_t(3)); }); }); ({ const Value t233388[] = {Value(function(w16499, "", 1, {Value(day17_97349)}, 2))}; invoke(t233387, NM(16), SITE(147134), t233388, uint32_t(1)); }); }); Value st4_97355 = ({ const Value t233389 = get(h4_97342, NM(1220), SITE(147135)); truthy(t233389) ? t233389 : Value(0.0); }); double f3_97356 = (1.15 + (1.1 * num(st4_97355)));
(void)({ const Value t233390 = l_97344; ({ const Value t233391[] = {listed({TX(13576), Value((0.08 + (0.5 * q2_97346))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_97356), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_97354, Value(0.92), Value(0.5)}), listed({TX(13577), Value((0.2 + (0.8 * q2_97346))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_97356 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_97354, Value(0.9), Value(0.4)}), listed({TX(13578), Value((0.2 + (0.8 * q2_97346))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_97356 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_97354, Value(0.75), Value(0.3)})}; invoke(t233390, NM(2), SITE(147136), t233391, uint32_t(3)); }); });
}
}
if (less(get(h4_97342, NM(1294), SITE(147137)), Value(0.03), 1)) {
{
Value c2_97358 = ({ const Value t233394 = ({ const Value t233392 = K_97331; ({ const Value t233393[] = {get(L3_97332, NM(49), SITE(147138)), WHITE34_97347, Value(0.75)}; invoke(t233392, NM(269), SITE(147139), t233393, uint32_t(3)); }); }); ({ const Value t233395[] = {Value(function(w16500, "", 1, {Value(day17_97349)}, 2))}; invoke(t233394, NM(16), SITE(147140), t233395, uint32_t(1)); }); });
(void)({ const Value t233396 = l_97344; ({ const Value t233397[] = {listed({TX(13579), Value((0.05 + (0.16 * num(get(h4_97342, NM(1294), SITE(147141)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_97358, Value(0.95)}), listed({TX(13580), Value((0.1 + (0.4 * num(get(h4_97342, NM(1294), SITE(147142)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_97358, Value(0.85)})}; invoke(t233396, NM(2), SITE(147143), t233397, uint32_t(2)); }); });
}
}
if (less(get(h4_97342, NM(216), SITE(147144)), Value(0.06), 1)) {
{
Value c2_97360 = ({ const Value t233398 = L3_97332; ({ const Value t233399[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t233398, NM(302), SITE(147145), t233399, uint32_t(1)); }); });
(void)({ const Value t233400 = l_97344; ({ const Value t233401[] = {listed({TX(13581), Value((0.1 + (0.5 * num(get(h4_97342, NM(216), SITE(147146)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_97360, Value(0.55), Value(0.5)}), listed({TX(13582), Value((0.2 + (0.7 * num(get(h4_97342, NM(216), SITE(147147)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_97360, Value(0.4), Value(0.6)})}; invoke(t233400, NM(2), SITE(147148), t233401, uint32_t(2)); }); });
}
}
for (Walk t233402(({ Value t233403 = get(get(K_97331, NM(157), SITE(147149)), NM(442), SITE(147150)); f1854(K_97331, t233403, get(K_97331, NM(78), SITE(147151))); })); t233402.next();) { Value q3_97361 = t233402.now();
(void)({ const Value t233404 = get(q3_97361, NM(1313), SITE(147152)); ({ const Value t233405[] = {Value(function(w16501, "", 2, {l_97344, q3_97361, L3_97332}, 2))}; invoke(t233404, NM(21), SITE(147153), t233405, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_97344, SITE(147154)))) {
return Value(0.0);
}
Value g_97350 = get(gl_97343, NM(271), SITE(147155));
double n3_97351 = 0.0;
(void)({ const Value t233406 = gl_97343; ({ const Value t233407[] = {TX(13538), made(SHAPE(2222), {px3_97337, element(eaves_97341, 0.0), element(eaves_97341, 1.0)})}; invoke(t233406, NM(763), SITE(147156), t233407, uint32_t(2)); }); });
(void)({ const Value t233408 = g_97350; ({ const Value t233409[] = {Value(false)}; invoke(t233408, NM(1740), SITE(147157), t233409, uint32_t(1)); }); });
for (Walk t233410(l_97344); t233410.next();) { const Value t233411 = listOf(t233410.now()); Value id_97364 = element(t233411, 0.0); Value share9_97365 = element(t233411, 1.0); Value box10_97366 = element(t233411, 2.0); Value fall3_97367 = element(t233411, 3.0); Value take3_97368 = element(t233411, 4.0); Value size2_97369 = element(t233411, 5.0); Value expo_97370 = element(t233411, 6.0); Value col_97371 = element(t233411, 7.0); Value a2_97372 = element(t233411, 8.0); Value t233412 = element(t233411, 9.0); if (t233412.undef()) t233412 = Value(0.0); Value wander2_97373 = t233412; Value t233413 = element(t233411, 10.0); if (t233413.undef()) t233413 = Value(0.0); Value leaf4_97374 = t233413; Value t233414 = element(t233411, 11.0); if (t233414.undef()) t233414 = null; Value puff3_97375 = t233414;
{
Value w_97376 = ({ const Value t233416 = get(self, NM(120), SITE(147158)); const Value t233417 = id_97364; Value t233415 = element(t233416, t233417); if (!truthy(t233415)) { t233415 = made(SHAPE(2223), {Value(0.0), Value(0.0), Value(0.0)}); put(t233416, t233417, t233415); } t233415; }); Value v_97377 = listed({Value((num(element(wind_97335, 0.0)) * num(take3_97368))), Value((-num(fall3_97367))), Value((num(element(wind_97335, 2.0)) * num(take3_97368)))});
(void)({ const Value t233420 = ({ const Value t233418[] = {({ Value t233419 = get(w_97376, NM(7), SITE(147159)); add(t233419, Value((num(element(v_97377, 0.0)) * num(dt_97336)))); }), element(box10_97366, 0.0)}; call(G.mod3_4536, undefined, t233418, uint32_t(2)); }); set(w_97376, NM(7), t233420, SITE(147160)); t233420; });
(void)({ const Value t233423 = ({ const Value t233421[] = {({ Value t233422 = get(w_97376, NM(8), SITE(147161)); add(t233422, Value((num(element(v_97377, 1.0)) * num(dt_97336)))); }), element(box10_97366, 1.0)}; call(G.mod3_4536, undefined, t233421, uint32_t(2)); }); set(w_97376, NM(8), t233423, SITE(147162)); t233423; });
(void)({ const Value t233426 = ({ const Value t233424[] = {({ Value t233425 = get(w_97376, NM(146), SITE(147163)); add(t233425, Value((num(element(v_97377, 2.0)) * num(dt_97336)))); }), element(box10_97366, 2.0)}; call(G.mod3_4536, undefined, t233424, uint32_t(2)); }); set(w_97376, NM(146), t233426, SITE(147164)); t233426; });
double m3_97378 = (truthy(puff3_97375) ? Jmax(1.0, Jround(({ double t233427 = (num(share9_97365) * G.MOST17_4537); (t233427 * num(get(self, NM(1044), SITE(147165)))); }))) : Jround(({ double t233430 = ({ Value t233429 = ({ const Value t233428[] = {share9_97365}; call(G.clamp4_256, undefined, t233428, uint32_t(1)); }); (num(t233429) * G.MOST17_4537); }); (t233430 * num(get(self, NM(1044), SITE(147166)))); })));
if (((m3_97378 < 4.0) && !truthy(puff3_97375))) {
continue;
}
(void)(n3_97351 = (n3_97351 + m3_97378));
double ahead3_97379 = 0.36; Value C6_97380 = listed({Value((({ Value t233431 = element(fw_97338, 0.0); (num(t233431) * num(element(box10_97366, 0.0))); }) * ahead3_97379)), Value((num(element(box10_97366, 1.0)) * 0.22)), Value((({ Value t233432 = element(fw_97338, 2.0); (num(t233432) * num(element(box10_97366, 2.0))); }) * ahead3_97379))});
(void)({ const Value t233433 = gl_97343; ({ const Value t233434[] = {TX(78), box10_97366}; invoke(t233433, NM(206), SITE(147167), t233434, uint32_t(2)); }); });
(void)({ const Value t233435 = gl_97343; ({ const Value t233436[] = {TX(4974), listed({({ const Value t233437[] = {Value(({ Value t233438 = get(w_97376, NM(7), SITE(147168)); (num(t233438) - num(element(E2_97333, 0.0))); })), element(box10_97366, 0.0)}; call(G.mod3_4536, undefined, t233437, uint32_t(2)); }), ({ const Value t233439[] = {Value(({ Value t233440 = get(w_97376, NM(8), SITE(147169)); (num(t233440) - num(element(E2_97333, 1.0))); })), element(box10_97366, 1.0)}; call(G.mod3_4536, undefined, t233439, uint32_t(2)); }), ({ const Value t233441[] = {Value(({ Value t233442 = get(w_97376, NM(146), SITE(147170)); (num(t233442) - num(element(E2_97333, 2.0))); })), element(box10_97366, 2.0)}; call(G.mod3_4536, undefined, t233441, uint32_t(2)); })})}; invoke(t233435, NM(206), SITE(147171), t233436, uint32_t(2)); }); });
(void)({ const Value t233443 = gl_97343; ({ const Value t233444[] = {TX(379), C6_97380}; invoke(t233443, NM(206), SITE(147172), t233444, uint32_t(2)); }); });
(void)({ const Value t233445 = gl_97343; ({ const Value t233446[] = {TX(13583), listed({Value((({ Value t233447 = element(v_97377, 0.0); (num(t233447) - num(element(V5_97334, 0.0))); }) * num(expo_97370))), Value((({ Value t233448 = element(v_97377, 1.0); (num(t233448) - num(element(V5_97334, 1.0))); }) * num(expo_97370))), Value((({ Value t233449 = element(v_97377, 2.0); (num(t233449) - num(element(V5_97334, 2.0))); }) * num(expo_97370)))})}; invoke(t233445, NM(206), SITE(147173), t233446, uint32_t(2)); }); });
(void)({ const Value t233450 = gl_97343; ({ const Value t233451[] = {TX(13584), listed({Value((num(element(col_97371, 0.0)) / 255.0)), Value((num(element(col_97371, 1.0)) / 255.0)), Value((num(element(col_97371, 2.0)) / 255.0)), a2_97372})}; invoke(t233450, NM(206), SITE(147174), t233451, uint32_t(2)); }); });
(void)({ const Value t233452 = gl_97343; ({ const Value t233453[] = {TX(13550), listed({size2_97369, wander2_97373, (truthy(puff3_97375) ? add(leaf4_97374, Value(4.0)) : leaf4_97374), Value((truthy(({ const bool t233454 = equal(element(id_97364, 0.0), TX(265)); t233454 ? Value(t233454) : leaf4_97374; })) ? 0.0 : 1.0))})}; invoke(t233452, NM(206), SITE(147175), t233453, uint32_t(2)); }); });
if (truthy(puff3_97375)) {
{
(void)({ const Value t233455 = gl_97343; ({ const Value t233456[] = {TX(1864), listed({Value((num(element(fw_97338, 0.0)) * num(grade_97340))), y02_97339, Value((num(element(fw_97338, 2.0)) * num(grade_97340)))})}; invoke(t233455, NM(206), SITE(147176), t233456, uint32_t(2)); }); });
(void)({ const Value t233457 = gl_97343; ({ const Value t233458[] = {TX(816), (truthy(get(puff3_97375, NM(557), SITE(147180))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_97375, NM(61), SITE(147177))}) : listed({get(puff3_97375, NM(612), SITE(147178)), get(puff3_97375, NM(613), SITE(147179)), Value(0.0), Value(1.0)}))}; invoke(t233457, NM(206), SITE(147181), t233458, uint32_t(2)); }); });
}
}
(void)({ const Value t233459 = gl_97343; ({ const Value t233460[] = {get(self, NM(1799), SITE(147182)), Value(0.0), Value((m3_97378 * 6.0))}; invoke(t233459, NM(339), SITE(147183), t233460, uint32_t(3)); }); });
}
}
Value hit3_97352 = ((r_97345 > 0.05) ? ({ const Value t233461[] = {Value((r_97345 * 1.1))}; call(G.clamp4_256, undefined, t233461, uint32_t(1)); }) : (less(get(h4_97342, NM(1294), SITE(147185)), Value(0.05), 1) ? get(h4_97342, NM(1294), SITE(147184)) : Value(0.0)));
if (truthy(hit3_97352)) {
{
bool hail_97381 = (r_97345 <= 0.05); Value box10_97382 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_97383 = Jround(({ double t233462 = (num(hit3_97352) * 1500.0); (t233462 * num(get(self, NM(1044), SITE(147186)))); })); Value c2_97384 = ({ const Value t233463 = K_97331; ({ const Value t233464[] = {sky2_97348, WHITE34_97347, Value((0.03 + (0.45 * num(get(L3_97332, NM(298), SITE(147187))))))}; invoke(t233463, NM(269), SITE(147188), t233464, uint32_t(3)); }); });
(void)({ const Value t233465 = gl_97343; ({ const Value t233466[] = {TX(78), box10_97382}; invoke(t233465, NM(206), SITE(147189), t233466, uint32_t(2)); }); });
(void)({ const Value t233467 = gl_97343; ({ const Value t233468[] = {TX(4974), listed({({ const Value t233469[] = {Value((-num(element(E2_97333, 0.0)))), Value(26.0)}; call(G.mod3_4536, undefined, t233469, uint32_t(2)); }), Value(0.0), ({ const Value t233470[] = {Value((-num(element(E2_97333, 2.0)))), Value(26.0)}; call(G.mod3_4536, undefined, t233470, uint32_t(2)); })})}; invoke(t233467, NM(206), SITE(147190), t233468, uint32_t(2)); }); });
(void)({ const Value t233471 = gl_97343; ({ const Value t233472[] = {TX(379), listed({Value((num(element(fw_97338, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_97338, 2.0)) * 11.0))})}; invoke(t233471, NM(206), SITE(147191), t233472, uint32_t(2)); }); });
(void)({ const Value t233473 = gl_97343; ({ const Value t233474[] = {TX(13583), listed({Value((num(element(fw_97338, 0.0)) * num(grade_97340))), y02_97339, Value((num(element(fw_97338, 2.0)) * num(grade_97340)))})}; invoke(t233473, NM(206), SITE(147192), t233474, uint32_t(2)); }); });
(void)({ const Value t233475 = gl_97343; ({ const Value t233476[] = {TX(13584), listed({Value((num(element(c2_97384, 0.0)) / 255.0)), Value((num(element(c2_97384, 1.0)) / 255.0)), Value((num(element(c2_97384, 2.0)) / 255.0)), Value((hail_97381 ? 0.9 : 0.5))})}; invoke(t233475, NM(206), SITE(147193), t233476, uint32_t(2)); }); });
(void)({ const Value t233477 = gl_97343; ({ const Value t233478[] = {TX(13550), listed({Value((hail_97381 ? 0.012 : 0.03)), Value(0.0), Value((hail_97381 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t233477, NM(206), SITE(147194), t233478, uint32_t(2)); }); });
(void)({ const Value t233479 = gl_97343; ({ const Value t233480[] = {get(self, NM(1799), SITE(147195)), Value(0.0), Value((m3_97383 * 6.0))}; invoke(t233479, NM(339), SITE(147196), t233480, uint32_t(3)); }); });
}
}
(void)({ const Value t233481 = g_97350; ({ const Value t233482[] = {Value(true)}; invoke(t233481, NM(1740), SITE(147197), t233482, uint32_t(1)); }); });
(void)({ G.mix3_257; undefined; });
return Value(n3_97351);
}
// gl2 140195
Value w16533(const Call& c) { (void)c;     Value A3_97542 = c[0]; 
return ((less(({ Value t233823; t233823 = ({ const Value t233824 = get(get(A3_97542, NM(344), SITE(147430)), NM(3371), SITE(147431)); if (t233824.none()) goto L233822; get(t233824, NM(3368), SITE(147432)); }); L233822: t233823; }), Value(0.02), 1) && ({ Value t233825 = get(get(get(A3_97542, NM(344), SITE(147433)), NM(3371), SITE(147434)), NM(3367), SITE(147435)); !equal(t233825, get(get(get(A3_97542, NM(344), SITE(147436)), NM(3371), SITE(147437)), NM(231), SITE(147438))); })) ? get(get(get(A3_97542, NM(344), SITE(147427)), NM(3371), SITE(147428)), NM(3367), SITE(147429)) : null);
}
// function 140216
Value w16538(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97548 = c[0]; 
return ({ const Value t233879 = get(self, NM(1733), SITE(147498)); ({ const Value t233880[] = {({ Obj* t233881 = object(2); copyInto(t233881, q2_97548); t233881->put(NM(159), ({ const Value t233882 = self; ({ const Value t233883[] = {get(q2_97548, NM(159), SITE(147499))}; invoke(t233882, NM(632), SITE(147500), t233883, uint32_t(1)); }); })); Value{t233881}; })}; invoke(t233879, NM(3362), SITE(147501), t233880, uint32_t(1)); }); });
}
// at 141293
Value w16653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98273 = c[0]; Value h4_98274 = c[1]; Value t235918 = c[2]; if (t235918.undef()) t235918 = Value(0.0); Value o_98275 = t235918; 
double z_98276 = Jmax(8.0, (num(get(self, NM(146), SITE(149237))) - num(b_98273))); double u0_98277 = (({ double t235919 = G.F5_4582; (t235919 * num(get(self, NM(4), SITE(149238)))); }) / z_98276);
return listed({Value((({ double t235920 = G.F5_4582; (t235920 * (num(get(self, NM(4), SITE(149239))) - num(o_98275))); }) / z_98276)), Value(({ Value t235923 = ({ const Value t235921 = self; ({ const Value t235922[] = {Value(u0_98277)}; invoke(t235921, NM(13), SITE(149240), t235922, uint32_t(1)); }); }); (num(t235923) - ((G.F5_4582 * num(h4_98274)) / z_98276)); }))});
}
// gap 141370
Value w16674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236068 = c[0]; if (t236068.undef()) t236068 = Value(0.5); Value deep4_98369 = t236068; Value t236069 = c[1]; if (t236069.undef()) t236069 = Value(0.9); Value w_98370 = t236069; 
Value e_98371 = ({ const Value t236070[] = {get(self, NM(922), SITE(149308))}; call(G.list3_4586, undefined, t236070, uint32_t(1)); }); Value n3_98372 = lengthOf(e_98371, SITE(149309)); Value q2_98373 = ({ Arr* t236071 = array(2); spread(t236071, e_98371); spread(t236071, ({ const Value t236074 = ({ const Value t236073 = ({ Arr* t236072 = array(1); spread(t236072, e_98371); Value{t236072}; }); invoke(t236073, NM(228), SITE(149310), nullptr, uint32_t(0)); }); ({ const Value t236075[] = {Value(function(w16675, "", 1, {}, 2))}; invoke(t236074, NM(16), SITE(149311), t236075, uint32_t(1)); }); })); Value{t236071}; });
(void)({ const Value t236076 = get(self, NM(797), SITE(149312)); ({ const Value t236077[] = {({ const Value t236078 = self; ({ const Value t236079[] = {q2_98373}; invoke(t236078, NM(259), SITE(149313), t236079, uint32_t(1)); }); }), Value(({ Value t236080 = get(self, NM(78), SITE(149314)); (num(t236080) * (num(element(element(e_98371, 0.0), 0.0)) - 5.0)); })), Value(({ Value t236081 = get(self, NM(78), SITE(149315)); (num(t236081) * num(add(element(element(e_98371, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), deep4_98369})})}; invoke(t236076, NM(1870), SITE(149316), t236077, uint32_t(4)); }); });
(void)({ const Value t236082 = get(self, NM(797), SITE(149317)); ({ const Value t236083[] = {({ const Value t236084 = self; ({ const Value t236085[] = {e_98371, Value(false)}; invoke(t236084, NM(259), SITE(149318), t236085, uint32_t(2)); }); }), w_98370, TX(260), Value(0.95)}; invoke(t236082, NM(210), SITE(149319), t236083, uint32_t(4)); }); });
(void)({ const Value t236086 = get(self, NM(797), SITE(149320)); ({ const Value t236087[] = {({ const Value t236088 = self; ({ const Value t236089[] = {({ const Value t236090 = e_98371; ({ const Value t236091[] = {Value(function(w16676, "", 1, {w_98370}, 2))}; invoke(t236090, NM(16), SITE(149321), t236091, uint32_t(1)); }); }), Value(false)}; invoke(t236088, NM(259), SITE(149322), t236089, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t236086, NM(210), SITE(149323), t236087, uint32_t(4)); }); });
(void)({ n3_98372; undefined; });
return undefined;
}
// crank 141498
Value w16698(const Call& c) { (void)c;     Value D10_98502 = c[0]; Value b_98503 = c[1]; Value h4_98504 = c[2]; Value x_98505 = c[3]; Value y_98506 = c[4]; Value t236341 = c[5]; if (t236341.undef()) t236341 = TX(2636); Value col_98507 = t236341; 
(void)({ const Value t236342 = D10_98502; ({ const Value t236343[] = {({ const Value t236344 = D10_98502; ({ const Value t236345[] = {b_98503, h4_98504, Value(2.4)}; invoke(t236344, NM(15), SITE(149480), t236345, uint32_t(3)); }); }), TX(2598), Value(1.0), Value(1.0)}; invoke(t236342, NM(208), SITE(149481), t236343, uint32_t(4)); }); });
(void)({ const Value t236346 = D10_98502; ({ const Value t236347[] = {({ const Value t236348 = D10_98502; ({ const Value t236349[] = {b_98503, h4_98504, Value(2.4)}; invoke(t236348, NM(15), SITE(149482), t236349, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.8), Value(1.0)}; invoke(t236346, NM(48), SITE(149483), t236347, uint32_t(5)); }); });
(void)({ const Value t236350 = D10_98502; ({ const Value t236351[] = {listed({listed({b_98503, h4_98504}), listed({add(b_98503, x_98505), add(h4_98504, y_98506)})}), Value(1.7), col_98507, Value(1.0), Value(3.0)}; invoke(t236350, NM(210), SITE(149484), t236351, uint32_t(5)); }); });
(void)({ const Value t236352 = D10_98502; ({ const Value t236353[] = {listed({listed({Value((num(b_98503) - 0.3)), h4_98504}), listed({Value((num(add(b_98503, x_98505)) - 0.3)), add(h4_98504, y_98506)})}), Value(0.3), TX(281), Value(0.3), Value(3.0)}; invoke(t236352, NM(210), SITE(149485), t236353, uint32_t(5)); }); });
(void)({ const Value t236354 = D10_98502; ({ const Value t236355[] = {({ const Value t236356 = D10_98502; ({ const Value t236357[] = {add(b_98503, x_98505), add(h4_98504, y_98506), Value(2.0)}; invoke(t236356, NM(15), SITE(149486), t236357, uint32_t(3)); }); }), TX(260), Value(1.0), Value(6.0)}; invoke(t236354, NM(208), SITE(149487), t236355, uint32_t(4)); }); });
(void)({ const Value t236358 = D10_98502; ({ const Value t236359[] = {({ const Value t236360 = D10_98502; ({ const Value t236361[] = {add(b_98503, x_98505), add(h4_98504, y_98506), Value(2.0)}; invoke(t236360, NM(15), SITE(149488), t236361, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.7), Value(6.0)}; invoke(t236358, NM(48), SITE(149489), t236359, uint32_t(5)); }); });
return undefined;
}
// door 142414
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98679 = c[0]; 
(void)({ const Value t237483 = D10_98679; ({ const Value t237484[] = {TX(13710), Value(0.45), TX(260), Value(0.75)}; invoke(t237483, NM(210), SITE(150020), t237484, uint32_t(4)); }); });
Value I2_98680 = TX(13771);
(void)({ const Value t237485 = D10_98679; ({ const Value t237486[] = {I2_98680, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t237485, NM(208), SITE(150021), t237486, uint32_t(2)); }); });
for (Walk t237487(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t237487.next();) { Value h4_98681 = t237487.now();
{
(void)({ const Value t237488 = D10_98679; ({ const Value t237489[] = {listed({listed({Value(4.0), h4_98681}), listed({Value(60.0), h4_98681})}), Value(0.4), TX(260), Value(0.65)}; invoke(t237488, NM(210), SITE(150022), t237489, uint32_t(4)); }); });
(void)({ const Value t237490 = D10_98679; ({ const Value t237491[] = {listed({listed({Value(4.0), add(h4_98681, Value(0.5))}), listed({Value(60.0), add(h4_98681, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t237490, NM(210), SITE(150023), t237491, uint32_t(4)); }); });
}
}
(void)({ const Value t237492 = D10_98679; ({ const Value t237493[] = {I2_98680, Value(0.4), TX(260), Value(0.7)}; invoke(t237492, NM(48), SITE(150024), t237493, uint32_t(4)); }); });
(void)({ const Value t237494 = D10_98679; ({ const Value t237495[] = {({ const Value t237496 = D10_98679; ({ const Value t237497[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t237496, NM(84), SITE(150025), t237497, uint32_t(5)); }); }), TX(260)}; invoke(t237494, NM(208), SITE(150026), t237495, uint32_t(2)); }); });
(void)({ const Value t237498 = D10_98679; ({ const Value t237499[] = {({ const Value t237500 = D10_98679; ({ const Value t237501[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t237500, NM(84), SITE(150027), t237501, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t237498, NM(208), SITE(150028), t237499, uint32_t(4)); }); });
(void)({ const Value t237502[] = {D10_98679, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4599}; call(G.crank3_4601, undefined, t237502, uint32_t(6)); });
(void)({ const Value t237503 = D10_98679; ({ const Value t237504[] = {TX(13772), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t237503, NM(208), SITE(150029), t237504, uint32_t(4)); }); });
(void)({ const Value t237505 = D10_98679; ({ const Value t237506[] = {TX(13773), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t237505, NM(210), SITE(150030), t237506, uint32_t(5)); }); });
(void)({ const Value t237507[] = {D10_98679, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4600, undefined, t237507, uint32_t(4)); });
return undefined;
}
// door 142857
Value w16777(const Call& c) { (void)c;     Value D10_98752 = c[0]; 
(void)({ const Value t238011 = D10_98752; ({ const Value t238012[] = {TX(13695), Value(0.4), TX(260), Value(0.8)}; invoke(t238011, NM(210), SITE(150270), t238012, uint32_t(4)); }); });
{ double b_98753 = 4.0;
for (; (b_98753 < 60.0); (void)(b_98753 = (b_98753 + 6.0))) {
(void)({ const Value t238014 = D10_98752; ({ const Value t238015[] = {({ const Value t238016 = D10_98752; ({ const Value t238017[] = {Value(b_98753), Value(1.7), Value(0.5)}; invoke(t238016, NM(15), SITE(150271), t238017, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t238014, NM(208), SITE(150272), t238015, uint32_t(2)); }); });
} }
(void)({ const Value t238018 = D10_98752; ({ const Value t238019[] = {({ const Value t238020 = D10_98752; ({ const Value t238021[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238020, NM(84), SITE(150273), t238021, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t238018, NM(208), SITE(150274), t238019, uint32_t(2)); }); });
(void)({ const Value t238022 = D10_98752; ({ const Value t238023[] = {({ const Value t238024 = D10_98752; ({ const Value t238025[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238024, NM(84), SITE(150275), t238025, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t238022, NM(48), SITE(150276), t238023, uint32_t(4)); }); });
(void)({ const Value t238026 = D10_98752; ({ const Value t238027[] = {({ const Value t238028 = D10_98752; ({ const Value t238029[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t238028, NM(84), SITE(150277), t238029, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238026, NM(208), SITE(150278), t238027, uint32_t(2)); }); });
(void)({ const Value t238030 = D10_98752; ({ const Value t238031[] = {TX(13855), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t238030, NM(210), SITE(150279), t238031, uint32_t(5)); }); });
(void)({ const Value t238032 = D10_98752; ({ const Value t238033[] = {TX(13854), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238032, NM(48), SITE(150280), t238033, uint32_t(4)); }); });
return undefined;
}
// hop 144163
Value w16901(const Call& c) { Globals& G = *now_; (void)c;     Value o_99293 = c[0]; Value u_99294 = c[1]; 
double h4_99295 = (std::fabs(std::sin(((num(u_99294) * G.TAU62_4661) * 1.05))) * 0.07);
(void)({ const Value t239313[] = {o_99293, Value(((G.STAND2_4685 - 0.03) + h4_99295)), Value(10.0), Value(18.0), TX(13871), TX(13871)}; call(G.pose2_4701, undefined, t239313, uint32_t(6)); });
(void)({ const double t239314 = (G.AN_4681 + h4_99295); put(o_99293, Value(4.0), Value(t239314)); t239314; });
(void)({ const double t239315 = 0.24; put(o_99293, Value(6.0), Value(t239315)); t239315; });
(void)({ const double t239316 = (0.5 + h4_99295); put(o_99293, Value(7.0), Value(t239316)); t239316; });
(void)({ const double t239317 = ((-20.0) * G.D6_4662); put(o_99293, Value(8.0), Value(t239317)); t239317; });
return undefined;
}
// function 144744
Value w16934(const Call& c) { (void)c;   const double up6_99424 = num(c.fn->held_()[0]);  Value v_99427 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_99427) * up6_99424))) | i32(0.0)));
}
// down 147404
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2358), SITE(155118)))) {
{
(void)({ const Value t243748 = get(self, NM(2358), SITE(155119)); invoke(t243748, NM(2446), SITE(155120), nullptr, uint32_t(0)); });
(void)({ const Value t243749 = null; set(self, NM(2358), t243749, SITE(155121)); t243749; });
}
}
if (truthy(get(self, NM(516), SITE(155122)))) {
{
(void)({ const Value t243750 = TX(2); set(get(get(self, NM(516), SITE(155123)), NM(22), SITE(155124)), NM(3620), t243750, SITE(155125)); t243750; });
(void)({ const Value t243751 = null; set(self, NM(516), t243751, SITE(155126)); t243751; });
}
}
return undefined;
}
// function 148368
Value w17201(const Call& c) { (void)c;     Value c2_101259 = c[0]; 
return Value(equal(get(get(c2_101259, NM(1208), SITE(156731)), NM(3648), SITE(156732)), Value(12.0)));
}
// function 148384
Value w17206(const Call& c) { (void)c;     Value g_101265 = c[0]; 
return ({ const Value t245314 = get(g_101265, NM(1434), SITE(156737)); ({ const Value t245315[] = {Value(function(w17207, "", 1, {}, 2))}; invoke(t245314, NM(16), SITE(156738), t245315, uint32_t(1)); }); });
}
// function 148410
Value w17214(const Call& c) { Globals& G = *now_; (void)c;   const Value id_101275 = c.fn->held_()[0];  Value k_101276 = c[0]; 
return ({ const Value t245345[] = {id_101275, k_101276}; call(G.mine3_4793, undefined, t245345, uint32_t(2)); });
}
// wetShare 148931
Value w17292(const Call& c) { Globals& G = *now_; (void)c;     Value v_101462 = c[0]; Value h4_101463 = c[1]; 
double mm_101464 = Jmin(60.0, num(h4_101463)); double vf_101465 = (22.2 * Jpow((Jmax(mm_101464, 0.3) / 7.0), (-0.259))); double swim2_101466 = ({ Value t246001 = ({ const Value t245999[] = {Value(mm_101464), Value(0.6), Value(1.8)}; call(G.ease_259, undefined, t245999, uint32_t(3)); }); (num(t246001) * num(({ const Value t246000[] = {v_101462, Value((0.66 * vf_101465)), Value((1.21 * vf_101465))}; call(G.ease_259, undefined, t246000, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_101464)) * Jmin(num(v_101462), 36.0)) / 36.0)) * (1.0 - ({ double t246003 = (0.09 * num(({ const Value t246002[] = {Value(mm_101464), Value(1.0), Value(2.5)}; call(G.ease_259, undefined, t246002, uint32_t(3)); }))); (t246003 * Jmin(1.0, (num(v_101462) / 14.0))); }))) * (1.0 - (0.9 * swim2_101466))));
}
// function 150269
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value e_101920 = c[0]; 
return Value((({ Value t248193 = ({ const Value t248190[] = {e_101920, TX(14183)}; call(G.at13_4849, undefined, t248190, uint32_t(2)); }); (num(t248193) * num(({ const Value t248191 = e_101920; ({ const Value t248192[] = {Value(0.0), Value(5.0)}; invoke(t248191, NM(410), SITE(159247), t248192, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150283
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value e_101932 = c[0]; 
return Value((({ Value t248258 = ({ const Value t248255[] = {e_101932, TX(14186), TX(1999), TX(14187), TX(14188), TX(8351)}; call(G.at13_4849, undefined, t248255, uint32_t(6)); }); (num(t248258) * num(({ Value t248257 = ({ double t248256 = (0.7 * num(get(e_101932, NM(298), SITE(159283)))); add(Value(t248256), get(e_101932, NM(3775), SITE(159284))); }); add(t248257, Value((0.5 * num(get(e_101932, NM(357), SITE(159285)))))); }))); }) * 0.9));
}
// function 150328
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value e_101973 = c[0]; 
return Value((({ double t248562 = ({ Value t248560 = ({ Value t248558 = ({ const Value t248554 = e_101973; ({ const Value t248555[] = {Value(1800.0)}; invoke(t248554, NM(224), SITE(159421), t248555, uint32_t(1)); }); }); add(t248558, Value((0.5 * num(({ const Value t248556 = e_101973; ({ const Value t248557[] = {TX(79)}; invoke(t248556, NM(54), SITE(159422), t248557, uint32_t(1)); }); }))))); }); (num(t248560) * num(({ const Value t248559[] = {e_101973}; call(G.work_4852, undefined, t248559, uint32_t(1)); }))); }); (t248562 * num(({ const Value t248561[] = {get(e_101973, NM(142), SITE(159423)), Value((-4.0)), Value(3.0)}; call(G.up3_4847, undefined, t248561, uint32_t(3)); }))); }) * 0.5));
}
// function 150332
Value w17552(const Call& c) { Globals& G = *now_; (void)c;     Value e_101977 = c[0]; 
return Value((({ Value t248607 = ({ double t248601 = (0.6 * num(({ const Value t248585 = e_101977; ({ const Value t248586[] = {TX(79)}; invoke(t248585, NM(54), SITE(159430), t248586, uint32_t(1)); }); }))); add(Value(t248601), ({ const Value t248600 = ({ const Value t248597 = ({ const Value t248594 = ({ const Value t248591 = ({ const Value t248587 = e_101977; ({ const Value t248588[] = {TX(14203), Value(1400.0)}; invoke(t248587, NM(2270), SITE(159431), t248588, uint32_t(2)); }); }); truthy(t248591) ? t248591 : ({ const Value t248589 = e_101977; ({ const Value t248590[] = {TX(14204), Value(1400.0)}; invoke(t248589, NM(2270), SITE(159432), t248590, uint32_t(2)); }); }); }); truthy(t248594) ? t248594 : ({ const Value t248592 = e_101977; ({ const Value t248593[] = {TX(14205), Value(900.0)}; invoke(t248592, NM(2270), SITE(159433), t248593, uint32_t(2)); }); }); }); truthy(t248597) ? t248597 : ({ const Value t248595 = e_101977; ({ const Value t248596[] = {TX(14202), Value(1500.0)}; invoke(t248595, NM(2270), SITE(159434), t248596, uint32_t(2)); }); }); }); truthy(t248600) ? t248600 : ({ const Value t248598 = e_101977; ({ const Value t248599[] = {TX(7899), Value(900.0)}; invoke(t248598, NM(2270), SITE(159435), t248599, uint32_t(2)); }); }); })); }); (num(t248607) * ({ Value t248606 = ({ const Value t248602[] = {e_101977}; call(G.work_4852, undefined, t248602, uint32_t(1)); }); Jmax(num(t248606), ({ double t248605 = (0.5 * num(({ const Value t248603[] = {e_101977}; call(G.week_4851, undefined, t248603, uint32_t(1)); }))); (t248605 * num(({ const Value t248604[] = {e_101977, Value(5.5), Value(7.2)}; call(G.hours_4850, undefined, t248604, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 150428
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value e_102061 = c[0]; 
return ({ const Value t249023 = ({ const Value t249022[] = {Value(18.0), Value(22.0)}; call(G.run6_4866, undefined, t249022, uint32_t(2)); }); ({ const Value t249024[] = {e_102061}; call(t249023, undefined, t249024, uint32_t(1)); }); });
}
// function 150507
Value w17667(const Call& c) { (void)c;     Value e_102100 = c[0]; 
return Value(({ double t249278 = ({ double t249277 = ({ Value t249274 = ({ const Value t249270 = e_102100; ({ const Value t249271[] = {TX(14168), TX(1899)}; invoke(t249270, NM(54), SITE(159756), t249271, uint32_t(2)); }); }); (num(t249274) * num(({ const Value t249272 = e_102100; ({ const Value t249273[] = {Value(1.0), Value(8.0)}; invoke(t249272, NM(410), SITE(159757), t249273, uint32_t(2)); }); }))); }); (t249277 * num(({ const Value t249275 = e_102100; ({ const Value t249276[] = {Value(150.0), Value(270.0)}; invoke(t249275, NM(427), SITE(159758), t249276, uint32_t(2)); }); }))); }); (t249278 * (truthy(get(e_102100, NM(1796), SITE(159759))) ? 0.02 : 0.09)); }));
}
// function 150566
Value w17722(const Call& c) { (void)c;     Value e_102155 = c[0]; 
return Value((({ Value t249628 = ({ const Value t249624 = e_102155; ({ const Value t249625[] = {TX(3419), TX(232), TX(79), TX(8402)}; invoke(t249624, NM(54), SITE(159958), t249625, uint32_t(4)); }); }); (num(t249628) * num(({ Value t249627 = ({ Value t249626 = get(e_102155, NM(3774), SITE(159959)); add(t249626, get(e_102155, NM(3775), SITE(159960))); }); add(t249627, Value((0.25 * num(get(e_102155, NM(298), SITE(159961)))))); }))); }) * 0.35));
}
// function 151710
Value w17910(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0]; const double few2_102701 = num(c.fn->held_()[1]);  Value k2_102716 = c[0]; 
return Value(equal(element(element(H6_102697, k2_102716), 0.0), Value(few2_102701)));
}
// function 152478
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_103045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_103043 = c.fn->held_()[1]; const Value m3_103042 = c.fn->held_()[2];  const Value t253096 = c[0]; needObject(t253096); Value k_103051 = get(t253096, NM(87), SITE(163090)); Value style_103052 = get(t253096, NM(22), SITE(163091)); Value line9_103053 = get(t253096, NM(49), SITE(163092)); 
Value q2_103054 = made(SHAPE(2424), {at15_103045->v, k_103051, (truthy(line9_103053) ? get(element(r_103043, k_103051), NM(78), SITE(163093)) : get(element(m3_103042, k_103051), NM(78), SITE(163094))), (truthy(line9_103053) ? element(G.LINES6_4897, k_103051) : element(element(G.SONGS_4896, style_103052), k_103051)), add(add((truthy(line9_103053) ? TX(14271) : TX(14266)), k_103051), TX(14158)), ({ const Value t253097 = style_103052; !t253097.none() ? t253097 : TX(857); })});
(void)(at15_103045->v = ({ Value t253100 = at15_103045->v; add(t253100, ({ Value t253099 = ({ double t253098 = G.GAP3_4898; add(Value(t253098), get(q2_103054, NM(78), SITE(163095))); }); add(t253099, Value((truthy(line9_103053) ? G.LATE4_4901 : 0.0))); })); }));
return q2_103054;
}
// function 152865
Value w18061(const Call& c) { (void)c;   const Value ago_103256 = c.fn->held_()[0]; const Value old3_103257 = c.fn->held_()[1]; const Value past_103254 = c.fn->held_()[2]; const double rare4_103255 = num(c.fn->held_()[3]);  Value c2_103277 = c[0]; 
return Value(less(Value(f18059(c2_103277, past_103254, rare4_103255)), old3_103257, 3));
}
// function 152936
Value w18084(const Call& c) { (void)c;     Value c2_103330 = c[0]; 
return get(c2_103330, NM(39), SITE(163753));
}
// helps 153193
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103435 = c[0]; Value dt_103436 = c[1]; 
Value m3_103437 = get(self, NM(1694), SITE(164053)); Value sc_103438 = get(self, NM(2069), SITE(164054)); Value A3_103439 = ({ Value t254255 = G.ART_990; element(t254255, get(self, NM(148), SITE(164055))); }); Value home2_103440 = add(({ Value t254256 = get(A3_103439, NM(720), SITE(164056)); add(t254256, Value((equal(get(sc_103438, NM(57), SITE(164057)), TX(162)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_103441 = add(get(A3_103439, NM(720), SITE(164058)), Value(0.47)); Value bad_103442 = (less(get(t_103435, NM(1244), SITE(164063)), Value(0.02), 1) ? TX(13924) : (less(get(t_103435, NM(1919), SITE(164062)), Value(0.0), 2) ? TX(1458) : (less(get(t_103435, NM(1926), SITE(164061)), Value(0.0), 2) ? TX(78) : (less(get(t_103435, NM(2151), SITE(164060)), Value(0.0), 1) ? TX(7012) : (less(get(t_103435, NM(2449), SITE(164059)), Value(0.0), 2) ? TX(13890) : TX(2))))));
if ((equal(get(m3_103437, NM(7), SITE(164064)), null) || ({ Value t254257 = get(m3_103437, NM(148), SITE(164065)); !equal(t254257, get(self, NM(148), SITE(164066))); }))) {
{
(void)({ const Value t254258 = home2_103440; set(m3_103437, NM(7), t254258, SITE(164067)); t254258; });
(void)({ const Value t254259 = get(self, NM(148), SITE(164068)); set(m3_103437, NM(148), t254259, SITE(164069)); t254259; });
(void)({ const Value t254260 = Value(array()); set(m3_103437, NM(730), t254260, SITE(164070)); t254260; });
(void)({ const Value t254261 = TX(2); set(m3_103437, NM(58), t254261, SITE(164071)); t254261; });
(void)({ const double t254262 = 0.0; set(m3_103437, NM(2540), Value(t254262), SITE(164072)); t254262; });
}
}
if (truthy(({ const Value t254267 = get(self, NM(2359), SITE(164073)); !truthy(t254267) ? t254267 : Value((({ const Value t254263 = get(self, NM(2359), SITE(164074)); const Value t254265 = get(t254263, NM(160), SITE(164075)); const double t254266 = (num(t254265) - num(dt_103436)); set(t254263, NM(160), Value(t254266), SITE(164076)); t254266; }) <= 0.0)); }))) {
(void)({ const Value t254268 = null; set(self, NM(2359), t254268, SITE(164077)); t254268; });
}
if ((!equal(bad_103442, get(m3_103437, NM(1597), SITE(164078))) && !truthy(({ const Value t254270 = ({ const bool t254269 = equal(get(m3_103437, NM(1597), SITE(164079)), TX(13924)); !t254269 ? Value(t254269) : bad_103442; }); !truthy(t254270) ? t254270 : Value(less(get(sc_103438, NM(2472), SITE(164080)), Value(0.95), 0)); })))) {
{
Value was_103445 = get(m3_103437, NM(1597), SITE(164081));
(void)({ const Value t254271 = bad_103442; set(m3_103437, NM(1597), t254271, SITE(164082)); t254271; });
(void)({ const Value t254272 = Value(array()); set(m3_103437, NM(730), t254272, SITE(164083)); t254272; });
(void)({ const Value t254273 = TX(2); set(m3_103437, NM(58), t254273, SITE(164084)); t254273; });
if (!truthy(bad_103442)) {
{
if ((std::fabs((num(get(m3_103437, NM(7), SITE(164085))) - num(home2_103440))) > 0.05)) {
(void)({ const Value t254274 = listed({made(SHAPE(2437), {home2_103440, Value(2.2)})}); set(m3_103437, NM(730), t254274, SITE(164086)); t254274; });
}
(void)({ const double t254275 = 0.0; set(m3_103437, NM(160), Value(t254275), SITE(164087)); t254275; });
}
} else {
if (!equal(was_103445, TX(13924))) {
{
Value back5_103449 = listed({made(SHAPE(2438), {Value(0.0)}), f18127(home2_103440, MISSING), made(SHAPE(2439), {Value(0.0)})}); Value still12_103450 = made(SHAPE(2440), {Value(1.0), TX(1276)}); Value w_103451 = (equal(get(sc_103438, NM(1927), SITE(164091)), Value(1.0)) ? get(({ const Value t254276 = get(A3_103439, NM(592), SITE(164088)); ({ const Value t254277[] = {Value((-1.0))}; invoke(t254276, NM(54), SITE(164089), t254277, uint32_t(1)); }); }), NM(7), SITE(164090)) : Value(0.0));
(void)({ const Value t254290 = element(made(SHAPE(2441), {({ Arr* t254278 = array(9); t254278->push(f18126(({ const Value t254279[] = {get(G.SAY4_4934, NM(1244), SITE(164092))}; call(G.any_4933, undefined, t254279, uint32_t(1)); }))); t254278->push(f18128(TX(1276), 0.5, undefined)); t254278->push(made(SHAPE(2439), {Value(1.0)})); t254278->push(f18127(near13_103441, 3.0)); t254278->push(made(SHAPE(2442), {Value(6.6), TX(1107), TX(2721)})); t254278->push(f18128(TX(88), 1.2, TX(2721))); t254278->push(f18126(({ const Value t254280[] = {get(G.SAY4_4934, NM(585), SITE(164093))}; call(G.any_4933, undefined, t254280, uint32_t(1)); }))); t254278->push(f18128(TX(88), 2.4, TX(2721))); spread(t254278, back5_103449); Value{t254278}; }), ({ Arr* t254281 = array(8); t254281->push(still12_103450); t254281->push(f18128(TX(1276), 1.0, undefined)); t254281->push(f18127(near13_103441, MISSING)); t254281->push(f18128(TX(1103), 1.6, undefined)); t254281->push(f18126(({ const Value t254282[] = {get(G.SAY4_4934, NM(1919), SITE(164094))}; call(G.any_4933, undefined, t254282, uint32_t(1)); }))); t254281->push(f18128(TX(1337), 2.6, undefined)); t254281->push(f18128(TX(1270), 3.4, TX(4396))); spread(t254281, back5_103449); Value{t254281}; }), ({ Arr* t254283 = array(8); t254283->push(still12_103450); t254283->push(f18128(TX(1276), 0.8, undefined)); t254283->push(f18127(near13_103441, MISSING)); t254283->push(f18128(TX(1463), 2.6, undefined)); t254283->push(f18126(({ const Value t254284[] = {get(G.SAY4_4934, NM(84), SITE(164095))}; call(G.any_4933, undefined, t254284, uint32_t(1)); }))); t254283->push(f18128(TX(1103), 2.6, undefined)); t254283->push(f18128(TX(1270), 3.2, TX(4396))); spread(t254283, back5_103449); Value{t254283}; }), ({ Arr* t254285 = array(12); t254285->push(still12_103450); t254285->push(f18128(TX(1103), 1.4, undefined)); t254285->push(f18126(({ const Value t254286[] = {get(G.SAY4_4934, NM(908), SITE(164096))}; call(G.any_4933, undefined, t254286, uint32_t(1)); }))); t254285->push(f18128(TX(1131), 2.6, undefined)); t254285->push(f18127(near13_103441, MISSING)); t254285->push(made(SHAPE(2438), {Value(1.0)})); t254285->push(made(SHAPE(2443), {add(w_103451, Value(0.5)), Value(1.1), Value(1.0)})); t254285->push(made(SHAPE(2444), {TX(970), Value(5.0), TX(969), Value(1.0)})); t254285->push(made(SHAPE(2445), {Value(({ double t254288 = (num(get(A3_103439, NM(669), SITE(164097))) - 0.1); Jmin(t254288, num(add(({ const Value t254287 = get(sc_103438, NM(3237), SITE(164098)); !t254287.none() ? t254287 : Value((num(get(A3_103439, NM(669), SITE(164099))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(970)})); t254285->push(f18128(TX(1103), 1.4, undefined)); t254285->push(f18127(near13_103441, 1.5)); spread(t254285, back5_103449); Value{t254285}; }), listed({f18128(TX(1103), 1.5, undefined), f18126(({ const Value t254289[] = {get(G.SAY4_4934, NM(381), SITE(164100))}; call(G.any_4933, undefined, t254289, uint32_t(1)); })), f18128(TX(1073), 2.6, undefined)})}), bad_103442); set(m3_103437, NM(730), t254290, SITE(164101)); t254290; });
}
}
}
}
}
Value s2_103443 = element(get(m3_103437, NM(730), SITE(164102)), 0.0);
(void)({ const double t254291 = 0.0; set(m3_103437, NM(120), Value(t254291), SITE(164103)); t254291; });
if (!truthy(s2_103443)) {
{
if (truthy(({ const Value t254292 = get(m3_103437, NM(1597), SITE(164104)); !truthy(t254292) ? t254292 : Value(less(get(m3_103437, NM(160), SITE(164105)), Value(0.0), 2)); }))) {
{
(void)({ const Value t254294 = ({ const Value t254293[] = {listed({TX(1290), TX(120), TX(1103), TX(964), TX(120)})}; call(G.any_4933, undefined, t254293, uint32_t(1)); }); set(m3_103437, NM(151), t254294, SITE(164106)); t254294; });
(void)({ const double t254295 = (5.0 + (chance() * 6.0)); set(m3_103437, NM(160), Value(t254295), SITE(164107)); t254295; });
}
}
return undefined;
}
}
if (({ Value t254296 = get(s2_103443, NM(160), SITE(164108)); equal(t254296, ({ 0.0; undefined; })); })) {
(void)({ const double t254297 = 0.0; set(s2_103443, NM(160), Value(t254297), SITE(164109)); t254297; });
}
(void)({ const Value t254298 = s2_103443; const Value t254300 = get(t254298, NM(160), SITE(164110)); const Value t254301 = add(t254300, dt_103436); set(t254298, NM(160), t254301, SITE(164111)); t254301; });
bool done2_103444 = true;
if (({ Value t254302 = get(s2_103443, NM(58), SITE(164112)); !equal(t254302, ({ 0.0; undefined; })); })) {
(void)({ const Value t254303 = get(s2_103443, NM(58), SITE(164113)); set(m3_103437, NM(58), t254303, SITE(164114)); t254303; });
}
if (truthy(get(s2_103443, NM(557), SITE(164115)))) {
{
(void)({ const Value t254304 = get(s2_103443, NM(151), SITE(164116)); set(m3_103437, NM(151), t254304, SITE(164117)); t254304; });
(void)(done2_103444 = less(get(self, NM(1048), SITE(164118)), Value(0.4), 0));
}
} else {
if (({ Value t254305 = get(s2_103443, NM(2540), SITE(164119)); !equal(t254305, ({ 0.0; undefined; })); })) {
(void)({ const Value t254306 = get(s2_103443, NM(2540), SITE(164120)); set(m3_103437, NM(2540), t254306, SITE(164121)); t254306; });
} else {
if (truthy(get(s2_103443, NM(1111), SITE(164122)))) {
(void)({ const Value t254307 = made(SHAPE(2446), {get(s2_103443, NM(1111), SITE(164123)), Value(3.4)}); set(self, NM(2359), t254307, SITE(164124)); t254307; });
} else {
if (({ Value t254308 = get(s2_103443, NM(2288), SITE(164125)); !equal(t254308, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t254309 = (truthy(get(s2_103443, NM(2288), SITE(164126))) ? TX(2721) : TX(2)); set(m3_103437, NM(58), t254309, SITE(164127)); t254309; });
if (({ Value t254310 = get(self, NM(2881), SITE(164128)); !equal(t254310, Value(!!truthy(get(s2_103443, NM(2288), SITE(164129))))); })) {
{
(void)({ const bool t254311 = !!truthy(get(s2_103443, NM(2288), SITE(164130))); set(self, NM(2881), Value(t254311), SITE(164131)); t254311; });
(void)({ const bool t254312 = true; set(get(self, NM(78), SITE(164132)), NM(2432), Value(t254312), SITE(164133)); t254312; });
}
}
}
} else {
if (({ Value t254313 = get(s2_103443, NM(80), SITE(164134)); !equal(t254313, ({ 0.0; undefined; })); })) {
{
double d_103458 = ({ Value t254314 = get(s2_103443, NM(80), SITE(164135)); (num(t254314) - num(get(m3_103437, NM(7), SITE(164136)))); }); double e_103459 = (num(get(s2_103443, NM(194), SITE(164137))) * num(dt_103436));
(void)(done2_103444 = (std::fabs(d_103458) <= e_103459));
(void)({ const Value t254315 = (done2_103444 ? get(s2_103443, NM(80), SITE(164138)) : add(get(m3_103437, NM(7), SITE(164139)), Value((Jsign(d_103458) * e_103459)))); set(m3_103437, NM(7), t254315, SITE(164140)); t254315; });
(void)({ const Value t254317 = ({ const double t254316 = Jsign(d_103458); truthy(t254316) ? Value(t254316) : get(m3_103437, NM(152), SITE(164141)); }); set(m3_103437, NM(152), t254317, SITE(164142)); t254317; });
(void)({ const double t254318 = (truthy(get(s2_103443, NM(151), SITE(164143))) ? 0.0 : 1.0); set(m3_103437, NM(120), Value(t254318), SITE(164144)); t254318; });
(void)({ const Value t254320 = add(({ const Value t254319 = get(m3_103437, NM(429), SITE(164145)); truthy(t254319) ? t254319 : Value(0.0); }), Value((e_103459 / 0.42))); set(m3_103437, NM(429), t254320, SITE(164146)); t254320; });
if (truthy(get(s2_103443, NM(151), SITE(164147)))) {
(void)({ const Value t254321 = get(s2_103443, NM(151), SITE(164148)); set(m3_103437, NM(151), t254321, SITE(164149)); t254321; });
}
if (truthy(get(s2_103443, NM(851), SITE(164150)))) {
{
(void)({ const Value t254322 = TX(969); set(m3_103437, NM(58), t254322, SITE(164151)); t254322; });
(void)({ const Value t254323 = self; ({ const Value t254324[] = {m3_103437}; invoke(t254323, NM(3876), SITE(164152), t254324, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t254325 = get(s2_103443, NM(151), SITE(164153)); set(m3_103437, NM(151), t254325, SITE(164154)); t254325; });
(void)(done2_103444 = ({ Value t254327 = get(s2_103443, NM(160), SITE(164155)); less(t254327, ({ const Value t254326 = get(s2_103443, NM(78), SITE(164156)); !t254326.none() ? t254326 : get(s2_103443, NM(1727), SITE(164157)); }), 3); }));
if (truthy(get(s2_103443, NM(851), SITE(164158)))) {
(void)({ const Value t254328 = self; ({ const Value t254329[] = {m3_103437}; invoke(t254328, NM(3876), SITE(164159), t254329, uint32_t(1)); }); });
}
if (truthy(get(s2_103443, NM(1727), SITE(164160)))) {
{
(void)({ const Value t254331 = ({ const Value t254330 = get(sc_103438, NM(856), SITE(164161)); truthy(t254330) ? t254330 : Value(object()); }); set(sc_103438, NM(856), t254331, SITE(164162)); t254331; });
(void)({ const Value t254332 = sc_103438; ({ const Value t254333[] = {made(SHAPE(2447), {add(get(m3_103437, NM(7), SITE(164163)), Value(0.1)), Value(M_PI), get(s2_103443, NM(160), SITE(164164))}), dt_103436}; invoke(t254332, NM(3579), SITE(164165), t254333, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_103443, NM(80), SITE(164166))) && !equal(get(s2_103443, NM(80), SITE(164167)), Value(0.0)))) {
(void)({ const double t254337 = (truthy(({ const Value t254336 = get(m3_103437, NM(2540), SITE(164171)); !truthy(t254336) ? t254336 : get(s2_103443, NM(851), SITE(164172)); })) ? (-1.0) : (truthy(({ const bool t254335 = ({ Value t254334 = get(m3_103437, NM(7), SITE(164168)); less(t254334, get(A3_103439, NM(720), SITE(164169)), 1); }); t254335 ? Value(t254335) : get(m3_103437, NM(2540), SITE(164170)); })) ? (-1.0) : 1.0)); set(m3_103437, NM(152), Value(t254337), SITE(164173)); t254337; });
}
if (done2_103444) {
{
(void)({ const Value t254338 = get(m3_103437, NM(730), SITE(164174)); invoke(t254338, NM(277), SITE(164175), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_103437, NM(730), SITE(164176)), SITE(164177)))) {
{
(void)({ const double t254339 = 0.0; set(m3_103437, NM(160), Value(t254339), SITE(164178)); t254339; });
(void)({ const Value t254340 = TX(2); set(m3_103437, NM(58), t254340, SITE(164179)); t254340; });
}
}
}
}
return undefined;
}
// stand 153626
Value w18151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103621 = c[0]; Value c2_103622 = c[1]; Value B13_103623 = c[2]; Value k_103624 = c[3]; Value box10_103625 = c[4]; Value foot8_103626 = c[5]; 
(void)({ const Value t254817[] = {c2_103622, B13_103623, Value((0.6 * num(k_103624)))}; call(foot8_103626, undefined, t254817, uint32_t(3)); });
(void)({ const Value t254818 = G.DARK13_4931; set(x_103621, NM(185), t254818, SITE(164529)); t254818; });
(void)({ const double t254819 = Jmax(1.5, (0.06 * num(k_103624))); set(x_103621, NM(189), Value(t254819), SITE(164530)); t254819; });
(void)({ const Value t254820 = x_103621; invoke(t254820, NM(186), SITE(164531), nullptr, uint32_t(0)); });
(void)({ const Value t254821 = x_103621; ({ const Value t254822[] = {Value((num(c2_103622) - (0.5 * num(k_103624)))), Value((num(B13_103623) - (0.05 * num(k_103624))))}; invoke(t254821, NM(193), SITE(164532), t254822, uint32_t(2)); }); });
(void)({ const Value t254823 = x_103621; ({ const Value t254824[] = {add(c2_103622, Value((0.5 * num(k_103624)))), Value((num(B13_103623) - (0.05 * num(k_103624))))}; invoke(t254823, NM(192), SITE(164533), t254824, uint32_t(2)); }); });
(void)({ const Value t254825 = x_103621; ({ const Value t254826[] = {add(c2_103622, Value((0.4 * num(k_103624)))), Value((num(B13_103623) - (0.05 * num(k_103624))))}; invoke(t254825, NM(193), SITE(164534), t254826, uint32_t(2)); }); });
(void)({ const Value t254827 = x_103621; ({ const Value t254828[] = {add(c2_103622, Value((0.4 * num(k_103624)))), Value((num(B13_103623) - (0.85 * num(k_103624))))}; invoke(t254827, NM(192), SITE(164535), t254828, uint32_t(2)); }); });
(void)({ const Value t254829 = x_103621; ({ const Value t254830[] = {add(c2_103622, Value((0.28 * num(k_103624)))), Value((num(B13_103623) - (0.85 * num(k_103624))))}; invoke(t254829, NM(192), SITE(164536), t254830, uint32_t(2)); }); });
(void)({ const Value t254831 = x_103621; invoke(t254831, NM(190), SITE(164537), nullptr, uint32_t(0)); });
(void)({ const Value t254832 = G.INK8_4927; set(x_103621, NM(27), t254832, SITE(164538)); t254832; });
for (Walk t254833(listed({Value((-0.48)), Value(0.48)})); t254833.next();) { Value d_103627 = t254833.now();
{
(void)({ const Value t254834 = x_103621; invoke(t254834, NM(186), SITE(164539), nullptr, uint32_t(0)); });
(void)({ const Value t254835 = x_103621; ({ const Value t254836[] = {add(c2_103622, Value((num(d_103627) * num(k_103624)))), Value((num(B13_103623) - (0.03 * num(k_103624)))), Value((0.05 * num(k_103624))), Value(0.0), Value(G.TAU65_4925)}; invoke(t254835, NM(202), SITE(164540), t254836, uint32_t(5)); }); });
(void)({ const Value t254837 = x_103621; invoke(t254837, NM(188), SITE(164541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254838[] = {Value((num(c2_103622) - (0.45 * num(k_103624)))), Value((num(B13_103623) - (1.02 * num(k_103624)))), Value((0.74 * num(k_103624))), Value((0.34 * num(k_103624))), TX(3977), G.INK8_4927, Value(0.9), Value(1.0)}; call(box10_103625, undefined, t254838, uint32_t(8)); });
(void)({ const Value t254839[] = {Value((num(c2_103622) - (0.42 * num(k_103624)))), Value((num(B13_103623) - (0.68 * num(k_103624)))), Value((0.66 * num(k_103624))), Value((0.13 * num(k_103624))), TX(3998), G.INK8_4927, Value(0.8), Value(1.5)}; call(box10_103625, undefined, t254839, uint32_t(8)); });
(void)({ const Value t254840[] = {Value((num(c2_103622) - (0.43 * num(k_103624)))), Value((num(B13_103623) - (1.17 * num(k_103624)))), Value((0.7 * num(k_103624))), Value((0.15 * num(k_103624))), TX(1733), G.INK8_4927, Value(0.8), Value(1.5)}; call(box10_103625, undefined, t254840, uint32_t(8)); });
{ double n3_103628 = 0.0;
for (; (n3_103628 < 6.0); (n3_103628 = (n3_103628 + 1.0))) {
{
(void)({ const Value t254842 = TX(1764); set(x_103621, NM(27), t254842, SITE(164542)); t254842; });
(void)({ const Value t254843 = x_103621; ({ const Value t254844[] = {Value(({ double t254845 = (num(c2_103622) - (0.38 * num(k_103624))); (t254845 + ((n3_103628 * 0.115) * num(k_103624))); })), Value((num(B13_103623) - (1.23 * num(k_103624)))), Value((0.035 * num(k_103624))), Value((0.06 * num(k_103624)))}; invoke(t254843, NM(46), SITE(164543), t254844, uint32_t(4)); }); });
}
} }
(void)({ const Value t254846 = TX(1733); set(x_103621, NM(27), t254846, SITE(164544)); t254846; });
(void)({ const Value t254847 = G.INK8_4927; set(x_103621, NM(185), t254847, SITE(164545)); t254847; });
(void)({ const Value t254848 = x_103621; invoke(t254848, NM(186), SITE(164546), nullptr, uint32_t(0)); });
(void)({ const Value t254849 = x_103621; ({ const Value t254850[] = {Value((num(c2_103622) - (0.47 * num(k_103624)))), Value((num(B13_103623) - (0.78 * num(k_103624)))), Value((0.1 * num(k_103624))), Value(0.0), Value(G.TAU65_4925)}; invoke(t254849, NM(202), SITE(164547), t254850, uint32_t(5)); }); });
(void)({ const Value t254851 = x_103621; invoke(t254851, NM(188), SITE(164548), nullptr, uint32_t(0)); });
(void)({ const Value t254852 = x_103621; invoke(t254852, NM(190), SITE(164549), nullptr, uint32_t(0)); });
return undefined;
}
// function 154646
Value w18246(const Call& c) { (void)c;   const Value c2_104083 = c.fn->held_()[0]; const Value X_104092 = c.fn->held_()[1]; const Value y_104080 = c.fn->held_()[2]; const double m3_104091 = num(c.fn->held_()[3]); const Value box10_104084 = c.fn->held_()[4]; const Value s2_104088 = c.fn->held_()[5];  const Value t256442 = listOf(c[0]); Value a2_104169 = element(t256442, 0.0); Value h4_104170 = element(t256442, 1.0); Value i_104171 = c[1]; 
return (truthy(i_104171) ? ({ const Value t256443 = c2_104083; ({ const Value t256444[] = {f18236(a2_104169, box10_104084, s2_104088, m3_104091), Value((num(y_104080) - (num(h4_104170) * m3_104091)))}; invoke(t256443, NM(192), SITE(165892), t256444, uint32_t(2)); }); }) : ({ const Value t256445 = c2_104083; ({ const Value t256446[] = {f18236(a2_104169, box10_104084, s2_104088, m3_104091), Value((num(y_104080) - (num(h4_104170) * m3_104091)))}; invoke(t256445, NM(193), SITE(165893), t256446, uint32_t(2)); }); }));
}
// function 154652
Value w18247(const Call& c) { Globals& G = *now_; (void)c;   const Value X_104092 = c.fn->held_()[0]; const Value y_104080 = c.fn->held_()[1]; const double m3_104091 = num(c.fn->held_()[2]); const Value c2_104083 = c.fn->held_()[3]; const Value box10_104084 = c.fn->held_()[4]; const Value s2_104088 = c.fn->held_()[5];  const Value t256447 = listOf(c[0]); Value u_104173 = element(t256447, 0.0); Value v_104174 = element(t256447, 1.0); Value i_104175 = c[1]; 
Value a2_104176 = f18236(({ Value t256449 = ({ Value t256448 = get(G.TOWER3_3708, NM(122), SITE(165894)); add(t256448, get(G.TOWER3_3708, NM(81), SITE(165895))); }); add(t256449, Value((num(u_104173) * num(get(G.TOWER3_3708, NM(165), SITE(165896)))))); }), box10_104084, s2_104088, m3_104091); double b_104177 = (num(y_104080) - (num(({ Value t256450 = get(G.TOWER3_3708, NM(8), SITE(165897)); add(t256450, Value((num(v_104174) * num(get(G.TOWER3_3708, NM(165), SITE(165898)))))); })) * m3_104091));
if (truthy(i_104175)) { (void)({ const Value t256451 = c2_104083; ({ const Value t256452[] = {a2_104176, Value(b_104177)}; invoke(t256451, NM(192), SITE(165899), t256452, uint32_t(2)); }); });
 } else { (void)({ const Value t256453 = c2_104083; ({ const Value t256454[] = {a2_104176, Value(b_104177)}; invoke(t256453, NM(193), SITE(165900), t256454, uint32_t(2)); }); });
 }
return undefined;
}
// today 155781
Value w18356(const Call& c) { (void)c;      
Value d_104809 = construct(global(NM(545), SITE(167278)), nullptr, uint32_t(0));
return Value(Jround(((num(d_104809) - num(({ const Value t257954[] = {({ const Value t257955 = d_104809; invoke(t257955, NM(3906), SITE(167279), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(545), SITE(167280)), t257954, uint32_t(3)); }))) / 86400000.0)));
}
// id 155823
Value w18358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t258008 = G.LANDS2_3484; element(t258008, get(get(self, NM(206), SITE(167335)), NM(79), SITE(167336))); }), NM(50), SITE(167337));
}
// feet 158014
Value w18596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105789 = c[0]; Value dt_105790 = c[1]; Value side7_105791 = c[2]; 
for (Walk t261063(listed({TX(4897), TX(4977)})); t261063.next();) { Value n3_105792 = t261063.now();
{
Value v_105793 = ({ const Value t261064 = self; ({ const Value t261065[] = {p_105789, n3_105792, dt_105790}; invoke(t261064, NM(3979), SITE(170701), t261065, uint32_t(3)); }); });
if (((std::fabs((num(v_105793) - num(({ const Value t261066 = element(get(self, NM(194), SITE(170702)), n3_105792); truthy(t261066) ? t261066 : Value(0.0); })))) > 0.004) || (!equal(v_105793, element(get(self, NM(194), SITE(170703)), n3_105792)) && (equal(v_105793, Value(0.0)) || equal(v_105793, Value(1.0)))))) {
{
(void)({ const Value t261067 = v_105793; put(get(self, NM(194), SITE(170704)), n3_105792, t261067); t261067; });
(void)({ const Value t261068 = get(self, NM(209), SITE(170705)); ({ const Value t261069[] = {n3_105792, v_105793}; invoke(t261068, NM(726), SITE(170706), t261069, uint32_t(2)); }); });
}
}
}
}
{
Value v_105794 = ({ const Value t261070[] = {Value(((num(({ const Value t261071 = global(NM(14), SITE(170707)); ({ Arr* t261072 = array(2); t261072->push(Value(0.0)); spread(t261072, ({ const Value t261076 = ({ const Value t261074 = ({ const Value t261073[] = {get(get(self, NM(16), SITE(170708)), NM(685), SITE(170709))}; call(G.codes_5025, undefined, t261073, uint32_t(1)); }); ({ const Value t261075[] = {side7_105791}; invoke(t261074, NM(53), SITE(170710), t261075, uint32_t(1)); }); }); ({ const Value t261077[] = {Value(function(w18597, "", 1, {p_105789, self}, 2))}; invoke(t261076, NM(16), SITE(170711), t261077, uint32_t(1)); }); })); const Value t261072r = invoke(t261071, NM(256), SITE(170712), t261072->a, uint32_t(t261072->n)); keep(t261072); t261072r; }); })) - 0.12) / 0.8))}; call(G.clamp29_5034, undefined, t261070, uint32_t(1)); });
if (((std::fabs((num(v_105794) - num(({ const Value t261078 = get(get(self, NM(194), SITE(170713)), NM(685), SITE(170714)); truthy(t261078) ? t261078 : Value(0.0); })))) > 0.02) || (!equal(v_105794, ({ const Value t261079 = get(get(self, NM(194), SITE(170715)), NM(685), SITE(170716)); truthy(t261079) ? t261079 : Value(0.0); })) && (equal(v_105794, Value(0.0)) || equal(v_105794, Value(1.0)))))) {
{
(void)({ const Value t261080 = v_105794; set(get(self, NM(194), SITE(170717)), NM(685), t261080, SITE(170718)); t261080; });
(void)({ const Value t261081 = get(self, NM(209), SITE(170719)); ({ const Value t261082[] = {TX(4704), v_105794}; invoke(t261081, NM(726), SITE(170720), t261082, uint32_t(2)); }); });
}
}
}
{
Value r_105796 = ({ const Value t261083 = self; ({ const Value t261084[] = {p_105789, get(get(self, NM(16), SITE(170721)), NM(2001), SITE(170722))}; invoke(t261083, NM(1666), SITE(170723), t261084, uint32_t(2)); }); }); Value v_105797 = (less(r_105796, Value(0.97), 1) ? Value(1.0) : ({ const Value t261085[] = {({ const Value t261086[] = {Value(((num(r_105796) - 0.06) / 0.9))}; call(G.clamp29_5034, undefined, t261086, uint32_t(1)); })}; call(G.clutch2_5032, undefined, t261085, uint32_t(1)); }));
if (((std::fabs((num(v_105797) - num(({ const Value t261087 = get(get(self, NM(194), SITE(170724)), NM(2001), SITE(170725)); truthy(t261087) ? t261087 : Value(0.0); })))) > 0.008) || (!equal(v_105797, ({ const Value t261088 = get(get(self, NM(194), SITE(170726)), NM(2001), SITE(170727)); truthy(t261088) ? t261088 : Value(0.0); })) && (equal(v_105797, Value(0.0)) || equal(v_105797, Value(1.0)))))) {
{
(void)({ const Value t261089 = v_105797; set(get(self, NM(194), SITE(170728)), NM(2001), t261089, SITE(170729)); t261089; });
(void)({ const Value t261090 = get(self, NM(209), SITE(170730)); ({ const Value t261091[] = {TX(2817), v_105797}; invoke(t261090, NM(726), SITE(170731), t261091, uint32_t(2)); }); });
}
}
}
return undefined;
}
// on13 158139
Value f18611(double a2_105833, double b_105834, Box* s2_105827, Box* w_105828) { 
(void)(s2_105827->v = Value(Jmax(num(s2_105827->v), a2_105833)));
(void)(w_105828->v = Value(Jmax(num(w_105828->v), b_105834)));
return undefined;
}
// log 159364
Value w18793(const Call& c) { (void)c;     Value x_106025 = c[0]; Value k_106026 = c[1]; 
return element(made(SHAPE(2530), {TX(15238), TX(15239), TX(15240), TX(15241)}), k_106026);
}
// ask 159609
Value w18852(const Call& c) { (void)c;     Value x_106096 = c[0]; 
Value e_106097 = get(get(get(x_106096, NM(78), SITE(171224)), NM(2064), SITE(171225)), NM(76), SITE(171226));
return ((equal(e_106097, TX(3050)) || equal(e_106097, TX(3051))) ? listed({TX(2), listed({listed({TX(3044), TX(15499), TX(15500)}), listed({TX(2574), TX(14895), TX(15501)})})}) : listed({TX(15502), listed({listed({TX(8754), TX(2875), TX(15503)}), listed({TX(4807), TX(15504), TX(15505)})})}));
}
// with 159634
Value w18862(const Call& c) { (void)c;      
return made(SHAPE(2534), {TX(15532)});
}
// clamp31 159958
Value w18911(const Call& c) { (void)c;     Value x_106150 = c[0]; Value t261540 = c[1]; if (t261540.undef()) t261540 = Value(0.0); Value a2_106151 = t261540; Value t261541 = c[2]; if (t261541.undef()) t261541 = Value(1.0); Value b_106152 = t261541; 
return (less(x_106150, a2_106151, 0) ? a2_106151 : (less(x_106150, b_106152, 1) ? b_106152 : x_106150));
}
// coatFor 160281
Value w18974(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_106271 = c[0]; Value i_106272 = c[1]; Value id_106273 = c[2]; 
Value q2_106274 = ({ const Value t261704[] = {seed2_106271, id_106273, Value(1.0)}; call(G.die_5166, undefined, t261704, uint32_t(3)); }); Value r_106275 = ({ const Value t261705[] = {seed2_106271, id_106273, Value(2.0)}; call(G.die_5166, undefined, t261705, uint32_t(3)); }); Value l_106276 = ({ const Value t261709 = ({ Value t261707; t261707 = ({ const Value t261708 = element(G.PAINTS_931, i_106272); if (t261708.none()) goto L261706; lengthOf(t261708, SITE(171408)); }); L261706: t261707; }); truthy(t261709) ? t261709 : Value(1.0); });
return (less(q2_106274, Value(0.86), 0) ? Value(std::floor(({ double t261710 = (((num(r_106275) * num(r_106275)) * 0.55) * num(l_106276)); (t261710 + ((num(r_106275) * 0.45) * num(l_106276))); }))) : (less(q2_106274, Value(0.97), 0) ? get(({ Value t261711 = G.PLAIN2_936; element(t261711, std::floor((num(r_106275) * num(lengthOf(G.PLAIN2_936, SITE(171409)))))); }), NM(167), SITE(171410)) : (less(r_106275, Value(0.7), 0) ? TX(2845) : TX(15587))));
}
// sprayPrice 160286
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value i_106278 = c[0]; Value v_106279 = c[1]; 
Value c2_106280 = element(G.CARS4_5089, i_106278); double base10_106281 = ({ Value t261717 = ({ const Value t261714[] = {Value((500.0 + (num(get(c2_106280, NM(2096), SITE(171414))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_5074, undefined, t261714, uint32_t(3)); }); (num(t261717) * num(({ const Value t261716 = ({ Value t261715 = made(SHAPE(2543), {Value(0.4), Value(0.12), Value(2.2)}); element(t261715, get(c2_106280, NM(57), SITE(171415))); }); truthy(t261716) ? t261716 : Value(1.0); }))); });
return ({ const Value t261718[] = {Value((base10_106281 * num((equal(Value(kindOf(v_106279)), TX(1856)) ? Value(1.15) : (truthy(({ const Value t261722 = v_106279; ({ const Value t261723[] = {TX(4543)}; invoke(t261722, NM(385), SITE(171418), t261723, uint32_t(1)); }); })) ? get(({ Value t261721 = G.WILD_934; element(t261721, ({ const Value t261719 = v_106279; ({ const Value t261720[] = {Value(2.0)}; invoke(t261719, NM(237), SITE(171416), t261720, uint32_t(1)); }); })); }), NM(87), SITE(171417)) : Value(1.0))))))}; call(G.round52_5079, undefined, t261718, uint32_t(1)); });
}
// flatK 160330
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106302 = c[0]; Value e_106303 = c[1]; Value i_106304 = c[2]; Value dist_106305 = c[3]; 
return (truthy(({ const Value t261771[] = {s2_106302, e_106303, dist_106305}; call(G.flat9_5183, undefined, t261771, uint32_t(3)); })) ? ({ const Value t261770[] = {i_106304}; call(G.shortK_5181, undefined, t261770, uint32_t(1)); }) : Value(1.0));
}
// function 160727
Value w19067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106438 = c[0]; 
return ({ const Value t262042 = ({ const Value t262041 = ({ const Value t262040[] = {q2_106438}; call(G.wet5_5244, undefined, t262040, uint32_t(1)); }); truthy(t262041) ? t262041 : Value(equal(get(q2_106438, NM(148), SITE(171642)), Value(30.0))); }); truthy(t262042) ? t262042 : Value(equal(get(q2_106438, NM(148), SITE(171643)), Value(22.0))); });
}
// function 160908
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106499 = c.fn->held_()[0];  Value c2_106500 = c[0]; 
return ({ const Value t262144 = ({ const Value t262143 = ({ const Value t262142 = ({ const Value t262140[] = {s2_106499, c2_106500}; call(G.fit2_5257, undefined, t262140, uint32_t(2)); }); !truthy(t262142) ? t262142 : Value(!equal(get(({ Value t262141 = G.CARS4_5089; element(t262141, get(c2_106500, NM(148), SITE(171729))); }), NM(57), SITE(171730)), TX(1508))); }); !truthy(t262143) ? t262143 : Value(less(get(get(c2_106500, NM(1757), SITE(171731)), NM(12), SITE(171732)), Value(35.0), 1)); }); !truthy(t262144) ? t262144 : Value(less(get(c2_106500, NM(2001), SITE(171733)), Value(30.0), 1)); });
}
// title 160914
Value w19144(const Call& c) { (void)c;      
return TX(15657);
}
// function 161687
Value w19250(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106768 = c[0]; 
return ({ const bool t263235 = (!truthy(get(c3_106768, NM(1997), SITE(172528))) && ({ Value t263232 = get(c3_106768, NM(585), SITE(172529)); less(t263232, ({ const Value t263231[] = {s2_106736}; call(G.stamp2_5192, undefined, t263231, uint32_t(1)); }), 2); })); !t263235 ? Value(t263235) : ({ const Value t263233 = get(c3_106768, NM(1994), SITE(172530)); ({ const Value t263234[] = {Value(function(w19251, "", 1, {}, 2))}; invoke(t263233, NM(56), SITE(172531), t263234, uint32_t(1)); }); }); });
}
// k 161893
bool f19294(Value i_106865) { Globals& G = *now_; 
return ((!truthy(({ const Value t263474 = listed({TX(3111), TX(1508)}); ({ const Value t263475[] = {({ Value t263477; t263477 = ({ const Value t263478 = element(G.CARS4_5089, i_106865); if (t263478.none()) goto L263476; get(t263478, NM(57), SITE(172758)); }); L263476: t263477; })}; invoke(t263474, NM(311), SITE(172759), t263475, uint32_t(1)); }); })) && !equal(({ Value t263480; t263480 = ({ const Value t263481 = element(G.CARS4_5089, i_106865); if (t263481.none()) goto L263479; get(t263481, NM(133), SITE(172760)); }); L263479: t263480; }), TX(2469))) && !equal(({ Value t263483; t263483 = ({ const Value t263484 = element(G.CARS4_5089, i_106865); if (t263484.none()) goto L263482; get(t263484, NM(133), SITE(172761)); }); L263482: t263483; }), TX(3116)));
}
// function 163073
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     const Value t264356 = listOf(c[0]); Value k_107097 = element(t264356, 0.0); Value v_107098 = element(t264356, 1.0); 
return listed({({ const Value t264357[] = {k_107097}; call(G.cap3_5152, undefined, t264357, uint32_t(1)); }), ({ const Value t264358[] = {v_107098}; call(G.plus_5157, undefined, t264358, uint32_t(1)); })});
}
// trap 163180
Value w19491(const Call& c) { Globals& G = *now_; (void)c;     Value i_107255 = c[0]; 
return element(get(element(G.T4_5094, i_107255), NM(1941), SITE(174382)), 2.0);
}
// things 164823
Value w19726(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5472;
}
// function 165567
Value w19788(const Call& c) { (void)c;     Value c2_107961 = c[0]; 
return ({ const Value t266931 = c2_107961; ({ const Value t266932[] = {TX(4027), Value(function(w19789, "", 1, {c2_107961}, 2))}; invoke(t266931, NM(2288), SITE(176205), t266932, uint32_t(2)); }); });
}
// function 165669
Value w19821(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108035 = c.fn->held_()[0]; const Value t_108037 = c.fn->held_()[1]; const Value pull2_108038 = c.fn->held_()[2]; const Value side7_108039 = c.fn->held_()[3];  Value p2_108041 = c[0]; 
(void)({ const Value t267113 = p2_108041; ({ const Value t267114[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3927)}; invoke(t267113, NM(150), SITE(176371), t267114, uint32_t(4)); }); });
(void)({ const Value t267115 = p2_108041; ({ const Value t267116[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4064)}; invoke(t267115, NM(150), SITE(176372), t267116, uint32_t(4)); }); });
double L3_108042 = (G.BEAM2_5433 - num(hook_108035));
(void)({ const Value t267117[] = {p2_108041, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_108042 - 0.06))))})}; call(G.chain_1810, undefined, t267117, uint32_t(3)); });
(void)({ const Value t267118 = p2_108041; ({ const Value t267119[] = {Value(0.0), Value((-L3_108042)), Value(0.035), Value((-2.4)), Value(1.6), TX(7161), Value(0.018)}; invoke(t267118, NM(202), SITE(176373), t267119, uint32_t(7)); }); });
double H6_108043 = (G.BEAM2_5433 - 1.02); double j_108044 = Jmod(((num(t_108037) * 1.2) * num(pull2_108038)), 0.09);
for (Walk t267120((truthy(pull2_108038) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t267120.next();) { Value q2_108045 = t267120.now();
{ double n3_108046 = 0.0;
for (; (n3_108046 < std::floor(((H6_108043 - 0.25) / 0.045))); (n3_108046 = (n3_108046 + 1.0))) {
(void)({ const Value t267122 = p2_108041; ({ const Value t267123[] = {Value((num(side7_108039) * num(q2_108045))), Value(({ double t267124 = ((-0.24) - (n3_108046 * 0.045)); (t267124 - Jmod((less(q2_108045, Value(0.1), 1) ? j_108044 : (0.045 - j_108044)), 0.045)); })), Value(0.011), Value(0.0), TX(7257), Value(0.005)}; invoke(t267122, NM(150), SITE(176374), t267123, uint32_t(6)); }); });
} }
}
(void)({ const Value t267125 = p2_108041; ({ const Value t267126[] = {Value((num(side7_108039) * 0.1)), Value(((-H6_108043) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_5419, TX(7257), Value(0.008)}; invoke(t267125, NM(202), SITE(176375), t267126, uint32_t(7)); }); });
return undefined;
}
// lidAt 165680
Value w19822(const Call& c) { (void)c;     Value shop2_108047 = c[0]; Value x_108048 = c[1]; 
Value L3_108049 = get(get(get(shop2_108047, NM(1075), SITE(176376)), NM(1186), SITE(176377)), NM(1002), SITE(176378)); Value q2_108050 = ({ const Value t267127 = L3_108049; !truthy(t267127) ? t267127 : (truthy(get(get(shop2_108047, NM(457), SITE(176381)), NM(731), SITE(176382))) ? get(L3_108049, NM(681), SITE(176379)) : get(L3_108049, NM(1321), SITE(176380))); });
Value y_108051 = Value(0.0); double r_108052 = 0.0;
if (truthy(q2_108050)) {
{ double n3_108053 = 1.0;
for (; ({ double t267129 = n3_108053; less(Value(t267129), lengthOf(q2_108050, SITE(176383)), 0); }); (n3_108053 = (n3_108053 + 1.0))) {
{
const Value t267130 = listOf(element(q2_108050, (n3_108053 - 1.0))); Value a2_108054 = element(t267130, 0.0); Value b_108055 = element(t267130, 1.0); const Value t267131 = listOf(element(q2_108050, n3_108053)); Value c2_108056 = element(t267131, 0.0); Value d_108057 = element(t267131, 1.0);
if ((((std::fabs((num(c2_108056) - num(a2_108054))) > 0.01) && less(x_108048, Value(Jmin(num(a2_108054), num(c2_108056))), 3)) && less(x_108048, Value(Jmax(num(a2_108054), num(c2_108056))), 2))) {
{
Value v_108058 = add(b_108055, Value(({ double t267133 = ({ double t267132 = (num(d_108057) - num(b_108055)); (t267132 * (num(x_108048) - num(a2_108054))); }); (t267133 / (num(c2_108056) - num(a2_108054))); })));
if (less(v_108058, y_108051, 1)) {
{
(void)(y_108051 = v_108058);
(void)(r_108052 = std::atan(({ double t267134 = (num(d_108057) - num(b_108055)); (t267134 / (num(c2_108056) - num(a2_108054))); })));
}
}
}
}
}
} }
}
return (less(y_108051, Value(0.3), 1) ? listed({y_108051, Value(r_108052)}) : null);
}
// function 165811
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108117 = c.fn->held_()[0]; const Value x_108115 = c.fn->held_()[1]; const Value a2_108116 = c.fn->held_()[2];  Value p_108118 = c[0]; 
double y_108119 = (1.42 + (0.24 * std::sin((num(t_108117) * 7.0))));
(void)({ const Value t267235[] = {p_108118, listed({x_108115, Value((G.BEAM2_5433 - 0.24))}), listed({a2_108116, Value(y_108119)})}; call(G.chain_1810, undefined, t267235, uint32_t(3)); });
(void)({ const Value t267236[] = {p_108118, listed({a2_108116, Value(y_108119)}), listed({add(a2_108116, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_108117) * 7.0)))))})}; call(G.chain_1810, undefined, t267236, uint32_t(3)); });
return undefined;
}
// function 165990
Value w19885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108212 = c[0]; 
const Value t267562 = c2_108212; needObject(t267562); Value P16_108213 = get(t267562, NM(797), SITE(176694)); Value w_108214 = ({ const Value t267563[] = {TX(2972), get(P16_108213, NM(481), SITE(176695))}; construct(G.Way2_5403, t267563, uint32_t(2)); });
(void)({ const Value t267568 = ({ const Value t267566 = ({ const Value t267564 = w_108214; ({ const Value t267565[] = {TX(88), Value(0.6)}; invoke(t267564, NM(1069), SITE(176696), t267565, uint32_t(2)); }); }); ({ const Value t267567[] = {Value((num(get(get(get(P16_108213, NM(54), SITE(176697)), NM(542), SITE(176698)), NM(7), SITE(176699))) - 0.3)), Value(1.05)}; invoke(t267566, NM(1065), SITE(176700), t267567, uint32_t(2)); }); }); ({ const Value t267569[] = {Value(1.0)}; invoke(t267568, NM(804), SITE(176701), t267569, uint32_t(1)); }); });
Value t0_108215 = get(w_108214, NM(160), SITE(176702));
(void)({ const Value t267578 = ({ const Value t267576 = ({ const Value t267574 = ({ const Value t267572 = ({ const Value t267570 = w_108214; ({ const Value t267571[] = {TX(4166), Value(1.4), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t267570, NM(1069), SITE(176703), t267571, uint32_t(3)); }); }); ({ const Value t267573[] = {TX(365), Value(1.2)}; invoke(t267572, NM(1069), SITE(176704), t267573, uint32_t(2)); }); }); ({ const Value t267575[] = {TX(1258), Value(2.4)}; invoke(t267574, NM(1069), SITE(176705), t267575, uint32_t(2)); }); }); ({ const Value t267577[] = {get(P16_108213, NM(481), SITE(176706)), Value(1.05)}; invoke(t267576, NM(1065), SITE(176707), t267577, uint32_t(2)); }); }); invoke(t267578, NM(76), SITE(176708), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108214, NM(160), SITE(176709)), listed({listed({add(t0_108215, Value(2.2)), TX(2972), TX(16603)})}), listed({listed({add(t0_108215, Value(1.2)), TX(7009), Value(0.0), Value(0.9)})}), Value(function(w19886, "at", 1, {w_108214, t0_108215}, 2))});
}
// function 166512
Value w19964(const Call& c) { (void)c;     Value c2_108298 = c[0]; 
if (!equal(get(get(c2_108298, NM(797), SITE(176899)), NM(1074), SITE(176900)), TX(1899))) {
return undefined;
}
for (Walk t267763(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t267763.next();) { const Value t267764 = listOf(t267763.now()); Value n3_108299 = element(t267764, 0.0); Value z_108300 = element(t267764, 1.0);
{
double u_108301 = ({ double t267765 = (num(get(c2_108298, NM(160), SITE(176901))) * 0.11); (t267765 + (num(n3_108299) * 2.1)); }); Value a2_108302 = add(get(get(c2_108298, NM(797), SITE(176902)), NM(167), SITE(176903)), Value((std::sin(u_108301) * 2.4))); double pk_108303 = ((Jmod(num(({ Value t267766 = get(c2_108298, NM(160), SITE(176905)); add(t267766, Value((num(n3_108299) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_108298, NM(160), SITE(176904))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t267767 = get(c2_108298, NM(259), SITE(176906)); ({ const Value t267768[] = {({ const Value t267769 = c2_108298; ({ const Value t267770[] = {a2_108302}; invoke(t267769, NM(122), SITE(176907), t267770, uint32_t(1)); }); }), Value(({ Value t267771 = get(get(c2_108298, NM(565), SITE(176908)), NM(8), SITE(176909)); (num(t267771) - (0.3 * num(get(get(c2_108298, NM(565), SITE(176910)), NM(87), SITE(176911))))); })), Value(function(w19965, "", 1, {n3_108299, Value(pk_108303), Value(u_108301), z_108300}, 2))}; invoke(t267767, NM(54), SITE(176912), t267768, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167529
Value w20104(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_108657 = c.fn->held_()[0];  Value c2_108659 = c[0]; 
return (truthy(get(get(c2_108659, NM(797), SITE(177679)), NM(585), SITE(177680))) ? ({ const Value t268874 = get(G.STORIES2_5554, NM(1814), SITE(177678)); const Value t268875 = element(t268874, Value(1.0)); ({ const Value t268876[] = {c2_108659}; call(t268875, t268874, t268876, uint32_t(1)); }); }) : ({ const Value t268877[] = {c2_108659}; call(f3_108657, undefined, t268877, uint32_t(1)); }));
}
// function 167538
Value w20112(const Call& c) { (void)c;      
return Value(1.0);
}
// kin3 167557
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value d_108673 = c[0]; 
return Value(equal(get(({ Value t268891 = G.DOOMED_123; element(t268891, get(d_108673, NM(87), SITE(177689))); }), NM(1545), SITE(177690)), TX(2882)));
}
// brought 168093
Value w20204(const Call& c) { (void)c;     Value d_108932 = c[0]; 
return made(SHAPE(2692), {TX(15221), listed({({ Obj* t269632 = object(6); copyInto(t269632, d_108932); t269632->put(NM(451), TX(2290)); t269632->put(NM(1074), TX(3420)); t269632->put(NM(140), Value(3.4)); t269632->put(NM(525), Value(0.0)); t269632->put(NM(1040), Value(function(w20205, "play", 1, {d_108932}, 2))); Value{t269632}; }), ({ Obj* t269633 = object(6); copyInto(t269633, d_108932); t269633->put(NM(451), TX(2290)); t269633->put(NM(1074), TX(3420)); t269633->put(NM(140), Value(7.6)); t269633->put(NM(525), Value(0.0)); t269633->put(NM(1040), Value(function(w20206, "play", 1, {d_108932}, 2))); Value{t269633}; })})});
}
// amends 168096
Value w20214(const Call& c) { (void)c;     Value d_108942 = c[0]; 
return made(SHAPE(2692), {TX(16887), listed({({ Obj* t269653 = object(8); copyInto(t269653, d_108942); t269653->put(NM(451), TX(2290)); t269653->put(NM(1074), TX(3420)); t269653->put(NM(148), Value(19.0)); t269653->put(NM(1163), TX(2845)); t269653->put(NM(140), Value(9.2)); t269653->put(NM(525), Value(0.0)); t269653->put(NM(1040), Value(function(w20215, "play", 1, {d_108942}, 2))); Value{t269653}; })})});
}
// at 169632
Value w20299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109167 = c.fn->held_()[0]; const double hit3_109169 = num(c.fn->held_()[1]);  Value t_109170 = c[0]; 
Value m3_109171 = ({ const Value t270022 = w_109167; ({ const Value t270023[] = {t_109170}; invoke(t270022, NM(54), SITE(178370), t270023, uint32_t(1)); }); });
if (equal(get(m3_109171, NM(151), SITE(178371)), TX(16913))) {
(void)({ const Value t270025 = made(SHAPE(119), {listed({Value((0.32 - (0.24 * num((less(t_109170, Value(hit3_109169), 0) ? Value(Jmin(1.0, ((hit3_109169 - num(t_109170)) / 0.1))) : ({ const Value t270024[] = {Value(((num(t_109170) - hit3_109169) / 0.25))}; call(G.clamp43_5643, undefined, t270024, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_109170, Value(hit3_109169), 0) ? Jmin(1.0, ((hit3_109169 - num(t_109170)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_109171, NM(797), t270025, SITE(178372)); t270025; });
}
return made(SHAPE(2673), {m3_109171, made(SHAPE(2704), {Value((less(t_109170, Value(hit3_109169), 0) ? 0.08 : 1.0)), Value((less(t_109170, Value((hit3_109169 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_109170) - hit3_109169) - 0.4)))))})});
}
// function 169716
Value w20330(const Call& c) { (void)c;     Value c2_109254 = c[0]; 
return get(get(c2_109254, NM(457), SITE(178530)), NM(1075), SITE(178531));
}
// function 169834
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109358 = c[0]; 
const Value t270490 = c2_109358; needObject(t270490); Value P16_109359 = get(t270490, NM(797), SITE(178747)); Value x_109360 = add(get(get(get(P16_109359, NM(54), SITE(178748)), NM(4079), SITE(178749)), NM(7), SITE(178750)), Value(0.2)); Value w_109361 = ({ const Value t270491[] = {TX(2973), get(P16_109359, NM(481), SITE(178751)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270491, uint32_t(3)); });
(void)({ const Value t270504 = ({ const Value t270502 = ({ const Value t270500 = ({ const Value t270498 = ({ const Value t270496 = ({ const Value t270494 = ({ const Value t270492 = w_109361; ({ const Value t270493[] = {x_109360, Value(1.0)}; invoke(t270492, NM(1065), SITE(178752), t270493, uint32_t(2)); }); }); ({ const Value t270495[] = {Value((-1.0))}; invoke(t270494, NM(804), SITE(178753), t270495, uint32_t(1)); }); }); ({ const Value t270497[] = {TX(1103), Value(1.2), made(SHAPE(914), {Value(1.0)})}; invoke(t270496, NM(1069), SITE(178754), t270497, uint32_t(3)); }); }); ({ const Value t270499[] = {TX(378), Value(1.8), made(SHAPE(927), {made(SHAPE(1445), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t270498, NM(1069), SITE(178755), t270499, uint32_t(3)); }); }); ({ const Value t270501[] = {TX(1103), Value(1.6)}; invoke(t270500, NM(1069), SITE(178756), t270501, uint32_t(2)); }); }); ({ const Value t270503[] = {get(P16_109359, NM(481), SITE(178757)), Value(1.0)}; invoke(t270502, NM(1065), SITE(178758), t270503, uint32_t(2)); }); }); invoke(t270504, NM(76), SITE(178759), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109361, NM(160), SITE(178760)), listed({listed({Value(3.2), TX(2973), TX(16942)})}), Value(array()), Value(function(w20366, "at", 1, {w_109361}, 2))});
}
// clock3 170251
Value w20441(const Call& c) { (void)c;      
return Value((num(({ const Value t271010 = global(NM(580), SITE(179202)); invoke(t271010, NM(581), SITE(179203), nullptr, uint32_t(0)); })) / 1000.0));
}
// skip 170785
Value w20503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109721 = get(self, NM(367), SITE(179820));
if (!truthy(r_109721)) {
return Value(false);
}
(void)({ const Value t271640 = null; set(self, NM(2119), t271640, SITE(179821)); t271640; });
(void)({ Value t271642; t271642 = ({ const Value t271643 = get(self, NM(2269), SITE(179822)); const Value t271644 = get(t271643, NM(2183), SITE(179823)); if (t271644.none()) goto L271641; call(t271644, t271643, nullptr, uint32_t(0)); }); L271641: t271642; });
(void)({ const double t271645 = 1.0; set(r_109721, NM(4093), Value(t271645), SITE(179824)); t271645; });
(void)({ const Value t271646 = self; ({ const Value t271647[] = {Value(true)}; invoke(t271646, NM(538), SITE(179825), t271647, uint32_t(1)); }); });
(void)({ Value t271649; t271649 = ({ const Value t271650 = get(self, NM(2269), SITE(179826)); const Value t271651 = get(t271650, NM(2480), SITE(179827)); if (t271651.none()) goto L271648; ({ const Value t271652[] = {Value(array())}; call(t271651, t271650, t271652, uint32_t(1)); }); }); L271648: t271649; });
return Value(true);
}
// X 171016
Value w20544(const Call& c) { (void)c;   const double cx_109816 = num(c.fn->held_()[0]); const double k_109812 = num(c.fn->held_()[1]);  Value m3_109818 = c[0]; 
return Value((cx_109816 + (num(m3_109818) * k_109812)));
}
// function 171135
Value w20569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_109848 = c.fn->held_()[0]; const Value car3_109855 = c.fn->held_()[1];  Value p2_109909 = c[0]; 
Value q2_109910 = get(G17_109848, NM(657), SITE(180650));
if (equal(get(self, NM(451), SITE(180651)), TX(2290))) {
{
if ((!truthy(get(car3_109855, NM(680), SITE(180652))) && !truthy(get(car3_109855, NM(272), SITE(180653))))) {
(void)({ const Value t272495 = p2_109909; ({ const Value t272496[] = {listed({listed({({ const Value t272497[] = {get(q2_109910, NM(7), SITE(180654)), get(get(G17_109848, NM(392), SITE(180655)), NM(7), SITE(180656)), Value(0.42)}; call(G.mix29_5686, undefined, t272497, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t272498[] = {get(q2_109910, NM(7), SITE(180657)), get(get(G17_109848, NM(392), SITE(180658)), NM(7), SITE(180659)), Value(0.37)}; call(G.mix29_5686, undefined, t272498, uint32_t(3)); }), Value(0.012)})}), TX(552), Value(0.02)}; invoke(t272495, NM(290), SITE(180660), t272496, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t272499(listed({Value((-1.0)), Value(1.0)})); t272499.next();) { Value d2_109911 = t272499.now();
(void)({ const Value t272500 = p2_109909; ({ const Value t272501[] = {listed({listed({get(q2_109910, NM(7), SITE(180661)), Value((num(get(q2_109910, NM(8), SITE(180662))) * 0.95))}), listed({Value((num(({ Value t272502 = get(q2_109910, NM(7), SITE(180663)); add(t272502, Value((num(d2_109911) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7155), Value(0.024)}; invoke(t272500, NM(290), SITE(180664), t272501, uint32_t(3)); }); });
}
(void)({ const Value t272503 = p2_109909; ({ const Value t272504[] = {listed({listed({Value((num(get(q2_109910, NM(7), SITE(180665))) - 0.22)), Value(0.015)}), listed({add(get(q2_109910, NM(7), SITE(180666)), Value(0.18)), Value(0.015)})}), TX(7155), Value(0.026)}; invoke(t272503, NM(290), SITE(180667), t272504, uint32_t(3)); }); });
return undefined;
}
// function 171398
Value w20623(const Call& c) { (void)c;   const Value c3_110066 = c.fn->held_()[0];  Value q2_110067 = c[0]; 
return Value(({ Value t272916 = get(q2_110067, NM(50), SITE(181093)); equal(t272916, get(c3_110066, NM(50), SITE(181094))); }));
}
// raced2 172000
Value w20714(const Call& c) { (void)c;     Value d_110305 = c[0]; Value play_110306 = c[1]; 
return Value(function(w20715, "", 1, {play_110306, d_110305}, 2));
}
// won 172016
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value d_110326 = c[0]; 
return made(SHAPE(2692), {({ Value t273412 = made(SHAPE(2773), {(truthy(get(d_110326, NM(1680), SITE(181507))) ? TX(17072) : TX(17073)), glue({({ const Value t273411 = get(d_110326, NM(2138), SITE(181508)); truthy(t273411) ? t273411 : TX(17074); }), TX(17075)}), TX(17076)}); element(t273412, get(d_110326, NM(57), SITE(181509))); }), (equal(get(d_110326, NM(57), SITE(181510)), TX(3311)) ? listed({({ const Value t273413[] = {d_110326, made(SHAPE(2772), {TX(3401), ({ const Value t273414[] = {d_110326, Value(0.1), Value(15.0)}; call(G.late_5745, undefined, t273414, uint32_t(3)); }), Value(0.0), ({ const Value t273415[] = {d_110326, G.clock4_7555}; call(G.raced2_5743, undefined, t273415, uint32_t(2)); })})}; call(G.at14_5746, undefined, t273413, uint32_t(2)); }), ({ const Value t273416[] = {d_110326, made(SHAPE(2772), {TX(3401), ({ const Value t273417[] = {d_110326, Value(0.5), Value(15.6)}; call(G.late_5745, undefined, t273417, uint32_t(3)); }), Value(0.0), ({ const Value t273418[] = {d_110326, G.book_7556}; call(G.raced2_5743, undefined, t273418, uint32_t(2)); })})}; call(G.at14_5746, undefined, t273416, uint32_t(2)); })}) : listed({({ const Value t273419[] = {d_110326, made(SHAPE(2772), {TX(3401), ({ const Value t273420[] = {d_110326, Value(0.1), Value(18.4)}; call(G.late_5745, undefined, t273420, uint32_t(3)); }), Value(0.0), ({ const Value t273421[] = {d_110326, G.home_7553}; call(G.raced2_5743, undefined, t273421, uint32_t(2)); })})}; call(G.at14_5746, undefined, t273419, uint32_t(2)); }), ({ const Value t273422[] = {d_110326, made(SHAPE(2772), {TX(3401), ({ const Value t273423[] = {d_110326, Value(0.4), Value(18.6)}; call(G.late_5745, undefined, t273423, uint32_t(3)); }), Value(0.0), ({ const Value t273424[] = {d_110326, G.cup2_7554}; call(G.raced2_5743, undefined, t273424, uint32_t(2)); })})}; call(G.at14_5746, undefined, t273422, uint32_t(2)); })}))});
}
// function 172507
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110574 = c[0]; 
return ({ const Value t274115[] = {p2_110574, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4152), TX(3938)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1734)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17164), TX(17165)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7179)})})}; call(G.tins_1830, undefined, t274115, uint32_t(2)); });
}
// function 173767
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111269 = c[0]; 
(void)({ const Value t276009 = p2_111269; ({ const Value t276010[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t276011 = p2_111269; ({ const Value t276012[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5783)}), listed({Value(0.5), TX(17355)}), listed({Value(1.0), TX(1737)})}; invoke(t276011, NM(271), SITE(183492), t276012, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t276009, NM(259), SITE(183493), t276010, uint32_t(4)); }); });
{ double i_111270 = 0.0;
for (; (i_111270 < 5.0); (i_111270 = (i_111270 + 1.0))) {
(void)({ const Value t276014 = p2_111269; ({ const Value t276015[] = {listed({listed({Value((0.036 + (i_111270 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_111270 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_111270, 2.0))))}), listed({Value((0.041 + (i_111270 * 0.0075))), Value((-0.0048))})}), TX(7197), Value(0.0)}; invoke(t276014, NM(259), SITE(183494), t276015, uint32_t(3)); }); });
} }
(void)({ const Value t276016 = p2_111269; ({ const Value t276017[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1801), Value(0.0014)}; invoke(t276016, NM(210), SITE(183495), t276017, uint32_t(3)); }); });
(void)({ const Value t276018 = p2_111269; ({ const Value t276019[] = {TX(17356), TX(552)}; invoke(t276018, NM(253), SITE(183496), t276019, uint32_t(2)); }); });
(void)({ const Value t276020 = p2_111269; ({ const Value t276021[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7197), G.INK18_5814, Value(0.001)}; invoke(t276020, NM(150), SITE(183497), t276021, uint32_t(6)); }); });
(void)({ const Value t276022 = p2_111269; ({ const Value t276023[] = {TX(17357), TX(5973), Value(0.0)}; invoke(t276022, NM(253), SITE(183498), t276023, uint32_t(3)); }); });
(void)({ const Value t276024 = p2_111269; ({ const Value t276025[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17358), Value(0.0014)}; invoke(t276024, NM(210), SITE(183499), t276025, uint32_t(3)); }); });
return undefined;
}
// land2 173795
Value f20946(double i_111298) { Globals& G = *now_; 
double s2_111299 = double(i32((i_111298 / 10.0)) | i32(0.0)); double q2_111300 = Jmod(i_111298, 10.0);
return ({ const Value t276090[] = {f20945(s2_111299), Value((num(element(G.LOTTIME_5810, s2_111299)) - 0.02)), Value(((q2_111300 + 1.0) / 10.0))}; call(G.mix35_5816, undefined, t276090, uint32_t(3)); });
}
// function 176541
Value w21342(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112654 = c.fn->held_()[0];  Value p2_112655 = c[0]; 
(void)({ const Value t279404 = p2_112655; ({ const Value t279405[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17123)}; invoke(t279404, NM(165), SITE(185294), t279405, uint32_t(5)); }); });
(void)({ const Value t279406[] = {p2_112655, Value((-1.1)), Value(2.2), Value(2.7), TX(17799), Value(0.22)}; call(G.planks3_5918, undefined, t279406, uint32_t(6)); });
(void)({ const Value t279407 = p2_112655; ({ const Value t279408[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17512)}; invoke(t279407, NM(165), SITE(185295), t279408, uint32_t(5)); }); });
(void)({ const Value t279409 = p2_112655; ({ const Value t279410[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_112654, NM(231), SITE(185296))) ? TX(4201) : TX(17800))}; invoke(t279409, NM(165), SITE(185297), t279410, uint32_t(5)); }); });
for (Walk t279411(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t279411.next();) { Value x_112656 = t279411.now();
(void)({ const Value t279412 = p2_112655; ({ const Value t279413[] = {Value((num(x_112656) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17801), Value(0.0)}; invoke(t279412, NM(165), SITE(185298), t279413, uint32_t(6)); }); });
}
(void)({ const Value t279414 = p2_112655; ({ const Value t279415[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4560)}; invoke(t279414, NM(259), SITE(185299), t279415, uint32_t(2)); }); });
(void)({ const Value t279416 = p2_112655; ({ const Value t279417[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1740)}; invoke(t279416, NM(165), SITE(185300), t279417, uint32_t(5)); }); });
(void)({ const Value t279418 = p2_112655; ({ const Value t279419[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1773)}; invoke(t279418, NM(165), SITE(185301), t279419, uint32_t(5)); }); });
if (!truthy(get(o_112654, NM(310), SITE(185302)))) {
{
(void)({ Arr* t279420 = array(5); t279420->push(p2_112655); t279420->push(Value(0.0)); t279420->push(Value(2.32)); t279420->push(Value(0.29)); spread(t279420, ({ const Value t279421 = get(o_112654, NM(161), SITE(185303)); truthy(t279421) ? t279421 : listed({Value(10.0), Value(0.0)}); })); const Value t279420r = call(G.clockface_5961, undefined, t279420->a, uint32_t(t279420->n)); keep(t279420); t279420r; });
}
}
(void)({ const Value t279422 = p2_112655; ({ const Value t279423[] = {TX(4237), Value(0.0), Value(2.78), Value(0.2), TX(17802)}; invoke(t279422, NM(160), SITE(185304), t279423, uint32_t(5)); }); });
return undefined;
}
// over 177470
Value w21505(const Call& c) { (void)c;     Value p_113080 = c[0]; 
return ({ const Value t280727 = p_113080; ({ const Value t280728[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t280727, NM(245), SITE(185887), t280728, uint32_t(5)); }); });
}
// function 178184
Value w21641(const Call& c) { Globals& G = *now_; (void)c;     Value p_113500 = c[0]; Value w_113501 = c[1]; Value h4_113502 = c[2]; 
(void)({ const Value t281771[] = {p_113500, Value((-0.1)), add(w_113501, Value(0.2)), add(h4_113502, Value(0.2)), TX(17863), Value(0.16)}; call(G.planks3_5918, undefined, t281771, uint32_t(6)); });
(void)({ const Value t281772 = p_113500; ({ const Value t281773[] = {Value(1.02), Value((num(h4_113502) * 0.4)), Value(0.9), Value((num(h4_113502) * 0.5)), ({ const Value t281774 = p_113500; ({ const Value t281775[] = {Value(0.0), Value((num(h4_113502) * 0.4)), Value(0.0), Value((num(h4_113502) * 0.9)), listed({Value(0.0), TX(17864)}), listed({Value(1.0), TX(17993)})}; invoke(t281774, NM(271), SITE(186380), t281775, uint32_t(6)); }); }), TX(17815), Value(0.0), Value(0.05)}; invoke(t281772, NM(165), SITE(186381), t281773, uint32_t(8)); }); });
{ double i_113503 = 0.0;
for (; (i_113503 < 6.0); (i_113503 = (i_113503 + 1.0))) {
(void)({ const Value t281777 = p_113500; ({ const Value t281778[] = {Value((1.1 + (i_113503 * 0.13))), Value(({ double t281780 = (num(h4_113502) * 0.56); (t281780 + (0.015 * num(({ const Value t281779[] = {Value(i_113503)}; call(G.sin11_5945, undefined, t281779, uint32_t(1)); })))); })), Value(0.011), TX(4201), Value(0.0)}; invoke(t281777, NM(150), SITE(186382), t281778, uint32_t(5)); }); });
} }
(void)({ const Value t281781 = p_113500; ({ const Value t281782[] = {Value((-0.1)), Value((-0.1)), add(w_113501, Value(0.2)), Value(((num(h4_113502) * 0.22) + 0.1)), ({ const Value t281783 = p_113500; ({ const Value t281784[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113502) * 0.22)), listed({Value(0.0), TX(17401)}), listed({Value(1.0), TX(18210)})}; invoke(t281783, NM(271), SITE(186383), t281784, uint32_t(6)); }); }), G.INK22_5942, Value(0.0), Value(0.004)}; invoke(t281781, NM(165), SITE(186384), t281782, uint32_t(8)); }); });
return undefined;
}
// function 178381
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113630 = c[0]; 
(void)({ const Value t282087[] = {p2_113630, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5995, undefined, t282087, uint32_t(4)); });
(void)({ const Value t282088[] = {p2_113630, TX(17880), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5986, undefined, t282088, uint32_t(5)); });
(void)({ const Value t282089[] = {p2_113630, TX(17881), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5986, undefined, t282089, uint32_t(5)); });
(void)({ const Value t282090[] = {p2_113630, TX(17882), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5986, undefined, t282090, uint32_t(5)); });
(void)({ const Value t282091[] = {p2_113630, TX(17883), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5986, undefined, t282091, uint32_t(5)); });
(void)({ const Value t282092 = p2_113630; ({ const Value t282093[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18251), Value(0.003)}; invoke(t282092, NM(210), SITE(186529), t282093, uint32_t(3)); }); });
(void)({ const Value t282094 = p2_113630; ({ const Value t282095[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18251), Value(0.003)}; invoke(t282094, NM(210), SITE(186530), t282095, uint32_t(3)); }); });
(void)({ const Value t282096[] = {p2_113630, TX(17884), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5986, undefined, t282096, uint32_t(5)); });
(void)({ const Value t282097[] = {p2_113630, TX(17885), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5986, undefined, t282097, uint32_t(5)); });
(void)({ const Value t282098 = p2_113630; ({ const Value t282099[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17506), Value(0.002)}; invoke(t282098, NM(210), SITE(186531), t282099, uint32_t(3)); }); });
(void)({ const Value t282100 = p2_113630; ({ const Value t282101[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17506), Value(0.002)}; invoke(t282100, NM(210), SITE(186532), t282101, uint32_t(3)); }); });
return undefined;
}
// function 178619
Value w21731(const Call& c) { (void)c;     Value a2_113774 = c[0]; Value b_113775 = c[1]; 
return Value(({ Value t282439 = element(a2_113774, 0.0); (num(t282439) - num(element(b_113775, 0.0))); }));
}
// function 178856
Value w21762(const Call& c) { (void)c;     Value q2_113874 = c[0]; 
return ({ const Value t282792 = element(q2_113874, 0.0); !truthy(t282792) ? t282792 : Value(!equal(element(q2_113874, 0.0), TX(345))); });
}
// function 179594
Value w21927(const Call& c) { (void)c;      
return TX(2);
}
// function 179627
Value w21942(const Call& c) { Globals& G = *now_; (void)c;     const Value t284251 = listOf(c[0]); Value n3_114235 = element(t284251, 0.0); Value y_114236 = element(t284251, 1.0); 
return glue({TX(18534), (truthy(y_114236) ? TX(2507) : TX(2)), TX(4879), ({ const Value t284252[] = {n3_114235}; call(G.h3_6018, undefined, t284252, uint32_t(1)); }), TX(58)});
}
// function 179663
Value w21971(const Call& c) { (void)c;     Value c2_114294 = c[0]; 
return Value(equal(element(get(c2_114294, NM(1069), SITE(188832)), 0.0), TX(968)));
}
// best 180164
Value w22041(const Call& c) { Globals& G = *now_; (void)c;     Value i_114396 = c[0]; 
return (truthy(get(G.S36_6058, NM(1849), SITE(189233))) ? null : ({ const Value t284829 = G.store4_4797; ({ const Value t284830[] = {({ const Value t284831[] = {i_114396}; call(G.bestKey_6064, undefined, t284831, uint32_t(1)); }), null}; invoke(t284829, NM(203), SITE(189232), t284830, uint32_t(2)); }); }));
}
// nextMuch 181326
Value w22186(const Call& c) { Globals& G = *now_; (void)c;      
Value k_114560 = call(G.muchKey_6236, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t285788 = !truthy(k_114560); t285788 ? Value(t285788) : call(G.away2_6349, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t285790 = get(G.S36_6058, NM(589), SITE(190129)); ({ const double t285789 = Jmod(num(add(element(get(G.S36_6058, NM(589), SITE(190128)), k_114560), Value(1.0))), 4.0); put(t285790, k_114560, Value(t285789)); t285789; }); });
(void)({ const Value t285791 = G.store4_4797; ({ const Value t285792[] = {TX(3257), get(G.S36_6058, NM(589), SITE(190130))}; invoke(t285791, NM(206), SITE(190131), t285792, uint32_t(2)); }); });
(void)f6411();
(void)({ const Value t285793[] = {({ Value t285794 = G.MUCH_6235; element(t285794, element(get(G.S36_6058, NM(589), SITE(190132)), k_114560)); }), TX(18735)}; call(G.showEar_6231, undefined, t285793, uint32_t(2)); });
if ((equal(G.sheet9_6262, TX(18736)) || equal(G.sheet9_6262, TX(4871)))) {
(void)f6420(G.sheet9_6262, Value(true));
}
return undefined;
}
// function 181654
Value w22253(const Call& c) { (void)c;     Value c2_114662 = c[0]; 
return glue({TX(13988), ({ const Value t286043 = c2_114662; ({ const Value t286044[] = {Value(0.0)}; invoke(t286043, NM(178), SITE(190345), t286044, uint32_t(1)); }); }), TX(340)});
}
// rules 181861
Value w22342(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114787 = get(({ Value t286611 = G.LEVELS3_4430; element(t286611, get(G.S36_6058, NM(454), SITE(190805))); }), NM(206), SITE(190806));
return ({ const Value t286614 = ({ const Value t286612 = global(NM(51), SITE(190807)); ({ const Value t286613[] = {l_114787}; invoke(t286612, NM(474), SITE(190808), t286613, uint32_t(1)); }); }); ({ const Value t286615[] = {Value(function(w22343, "", 1, {l_114787}, 2))}; invoke(t286614, NM(336), SITE(190809), t286615, uint32_t(1)); }); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w32, "tunnelwall.js:21 function"},
{(const void*)w44, "townfolk.js:46 function"},
{(const void*)f48, "townfolk.js:50 h4"},
{(const void*)w165, "germanykit.js:31 function"},
{(const void*)f208, "germanyview.js:106 f0"},
{(const void*)w231, "germanchurches.js:51 function"},
{(const void*)f421, "road.js:46 joint3"},
{(const void*)w503, "loads.js:50 function"},
{(const void*)w524, "carforms.js:384 function"},
{(const void*)w540, "bodylight.js:36 function"},
{(const void*)f639, "carart.js:1362 rim4"},
{(const void*)f673, "carart.js:1440 lorry"},
{(const void*)w698, "roadfine.js:50 function"},
{(const void*)f705, "roadcars.js:72 kindOf3"},
{(const void*)w935, "fauna.js:275 function"},
{(const void*)f967, "wildkin.js:99 part2"},
{(const void*)f970, "wildkin.js:104 at22"},
{(const void*)w990, "nature.js:22 function"},
{(const void*)w1047, "stationkinds.js:142 function"},
{(const void*)w1185, "stationlocal.js:65 function"},
{(const void*)w1201, "stationlocal.js:71 function"},
{(const void*)g1203, "stationlocal.js:73 function"}, {(const void*)w1203, "stationlocal.js:73 function"},
{(const void*)g1255, "stationlocal.js:112 function"}, {(const void*)w1255, "stationlocal.js:112 function"},
{(const void*)g1302, "stationlocal.js:135 function"}, {(const void*)w1302, "stationlocal.js:135 function"},
{(const void*)w1344, "stationlocal.js:163 function"},
{(const void*)g1427, "stationwild.js:42 function"}, {(const void*)w1427, "stationwild.js:42 function"},
{(const void*)g1460, "stationwild.js:56 function"}, {(const void*)w1460, "stationwild.js:56 function"},
{(const void*)w1495, "stationwild.js:64 function"},
{(const void*)w1567, "stationrest.js:71 function"},
{(const void*)g1649, "stationmoon.js:9 bound"}, {(const void*)w1649, "stationmoon.js:9 bound"},
{(const void*)w1719, "stationmoon.js:35 function"},
{(const void*)f1726, "stationway.js:22 r"},
{(const void*)f1810, "skylight.js:26 mean"},
{(const void*)w2012, "roadpaint.js:85 function"},
{(const void*)w2058, "light.js:127 function"},
{(const void*)w2064, "light.js:140 function"},
{(const void*)f2112, "roadview.js:370 within5"},
{(const void*)w2163, "roadview.js:441 function"},
{(const void*)f2235, "roadview.js:567 lives"}, {(const void*)w2235, "roadview.js:567 lives"},
{(const void*)f2314, "roadview.js:725 lum2"},
{(const void*)w2328, "roadview.js:760 function"},
{(const void*)w2397, "roadview.js:215 get"},
{(const void*)w2424, "roadview.js:304 function"},
{(const void*)w2482, "roadview.js:845 function"},
{(const void*)f2552, "nevadaview.js:77 tint4"},
{(const void*)w2613, "nevadaland.js:46 function"},
{(const void*)f2759, "africalittles.js:6 graze"},
{(const void*)w2891, "asiaview.js:145 function"},
{(const void*)w2901, "asiaview.js:163 function"},
{(const void*)w2997, "africaplaces.js:46 function"},
{(const void*)w3027, "africaplaces.js:113 X"},
{(const void*)w3029, "africaplaces.js:113 function"},
{(const void*)w3045, "floridaview.js:81 function"},
{(const void*)f3050, "floridaview.js:91 lev"},
{(const void*)f3068, "floridaview.js:305 at15"},
{(const void*)f3115, "floridaplaces.js:91 bayblock"}, {(const void*)w3115, "floridaplaces.js:91 bayblock"},
{(const void*)f3134, "floridaplaces.js:133 fronts12"}, {(const void*)w3134, "floridaplaces.js:133 fronts12"},
{(const void*)f3208, "mooncity.js:45 x"},
{(const void*)f3216, "mooncity.js:58 puffs2"},
{(const void*)f3267, "mooncity.js:115 cyclists"},
{(const void*)f3304, "mooncity.js:147 P16"},
{(const void*)f3325, "mooncity.js:181 ripples"},
{(const void*)w3334, "mooncity.js:188 function"},
{(const void*)f3475, "dreamview.js:30 at15"},
{(const void*)w3506, "dreamview.js:131 function"},
{(const void*)f3680, "japantokyo.js:230 behindCity"},
{(const void*)w3704, "japantowns.js:30 function"},
{(const void*)f3794, "stamps.js:62 bounds"},
{(const void*)w3804, "coarse.js:22 function"},
{(const void*)f3897, "bridges.js:31 box10"},
{(const void*)w3907, "bridges.js:48 function"},
{(const void*)f4082, "borewall.js:8 age2"},
{(const void*)f4100, "borewall.js:41 g"},
{(const void*)f4212, "canyon.js:18 canyon"},
{(const void*)f4232, "stop.js:18 mine5"},
{(const void*)f4240, "stop.js:37 beam2"},
{(const void*)f4256, "form3.js:15 shape8"},
{(const void*)f4339, "form3.js:160 n3"},
{(const void*)f4340, "form3.js:116 nor"},
{(const void*)w4367, "form3.js:136 function"},
{(const void*)f4486, "storypeople.js:24 P16"},
{(const void*)f4765, "solid.js:53 thin2"},
{(const void*)f4769, "solid.js:57 uS"},
{(const void*)w4903, "traffic.js:25 lam"},
{(const void*)f4924, "traffic.js:109 folk2"},
{(const void*)f4972, "out.js:76 o"},
{(const void*)f5034, "rear.js:58 Y"}, {(const void*)w5034, "rear.js:58 Y"},
{(const void*)w5059, "fork.js:26 function"},
{(const void*)w5081, "crash.js:132 function"},
{(const void*)w5089, "crash.js:143 function"},
{(const void*)w5105, "order.js:10 function"},
{(const void*)w5167, "builder.js:25 function"},
{(const void*)w5199, "builder.js:113 function"},
{(const void*)f5481, "career.js:761 nextRun"},
{(const void*)w5538, "career.js:923 function"},
{(const void*)w5567, "career.js:936 function"},
{(const void*)w5568, "career.js:938 hint"},
{(const void*)w5589, "shopyard.js:7 function"},
{(const void*)w5610, "shoprudy.js:31 function"},
{(const void*)w5614, "shoprudy.js:32 function"},
{(const void*)w5621, "shoprudy.js:35 function"},
{(const void*)w5632, "shoprudy.js:39 function"},
{(const void*)w5696, "shopunder.js:33 view"},
{(const void*)w5698, "shopunder.js:33 at"},
{(const void*)w5759, "shopollie.js:89 function"},
{(const void*)w5780, "shopollie.js:132 function"},
{(const void*)w5923, "shopshed.js:30 function"},
{(const void*)w5975, "shopshed.js:186 function"},
{(const void*)w6068, "shopshed.js:280 function"},
{(const void*)f6112, "shoppaint.js:51 lamp7"},
{(const void*)w6179, "shopacts.js:91 function"},
{(const void*)w6333, "shopfilm.js:52 function"},
{(const void*)w6360, "storyart.js:152 live"},
{(const void*)w6480, "clocks.js:1 core"},
{(const void*)w6488, "units.js:17 set"},
{(const void*)w6529, "draw.js:92 at"},
{(const void*)w6570, "draw.js:194 raced"},
{(const void*)f6686, "dials2.js:12 at15"},
{(const void*)w6915, "dials.js:90 wood"},
{(const void*)w6974, "dials.js:182 back"},
{(const void*)w7020, "dials.js:307 max"},
{(const void*)w7088, "dials.js:414 live"},
{(const void*)w7169, "dials.js:582 wear"},
{(const void*)w7190, "clocks.js:8 function"},
{(const void*)w7207, "clocks.js:40 TEMPS"},
{(const void*)w7244, "clocks.js:209 function"},
{(const void*)w7273, "clocks.js:236 mark"},
{(const void*)w7351, "report.js:40 line"},
{(const void*)w7438, "motion.js:106 fields"},
{(const void*)w7456, "keysigns.js:15 round"},
{(const void*)w7573, "form.js:43 roundRect"},
{(const void*)w7610, "waterface.js:6 roughOf"},
{(const void*)w7729, "germanydom.js:56 cab"},
{(const void*)f7889, "alpsview.js:51 H6"},
{(const void*)w7997, "germanysights.js:31 heap"},
{(const void*)w8048, "germanysights.js:131 interchange"},
{(const void*)w8062, "germanysights.js:160 function"},
{(const void*)w8076, "germanyland.js:8 mesa"},
{(const void*)f8232, "germanylittles.js:91 pt"},
{(const void*)w8280, "road.js:7 function"},
{(const void*)w8297, "roadlean.js:10 secs"},
{(const void*)w8389, "paint.js:108 darkRed"},
{(const void*)w8393, "carvents.js:37 function"},
{(const void*)w8425, "carart.js:1310 function"},
{(const void*)w8429, "carart.js:1320 panes2"},
{(const void*)w8485, "roadcars.js:10 function"},
{(const void*)w8655, "roadsolid.js:56 step"},
{(const void*)w8690, "roadroom.js:67 function"},
{(const void*)w8691, "roadroom.js:67 m3"},
{(const void*)w8739, "roadhand.js:139 meets"},
{(const void*)w8765, "traffic.js:23 pace"},
{(const void*)w8780, "traffic.js:50 sane"},
{(const void*)w8846, "figure.js:18 talk"},
{(const void*)w8868, "figure.js:40 siteat"},
{(const void*)w8931, "figure.js:104 golf"},
{(const void*)w9011, "wildkin.js:139 iguana"},
{(const void*)w9072, "roadside.js:95 function"},
{(const void*)w9125, "stationroom.js:26 function"},
{(const void*)w9161, "stationkinds.js:74 tube"},
{(const void*)w9177, "stationkinds.js:129 function"},
{(const void*)w9193, "roadstop.js:74 function"},
{(const void*)w9320, "stationmoonrest.js:10 flight"},
{(const void*)g9348, "stationplays.js:90 function"}, {(const void*)w9348, "stationplays.js:90 function"},
{(const void*)g9352, "stationplays.js:92 roll4"}, {(const void*)w9352, "stationplays.js:92 roll4"},
{(const void*)g9415, "stationplays.js:128 function"}, {(const void*)w9415, "stationplays.js:128 function"},
{(const void*)w9527, "stationlife.js:164 before"},
{(const void*)w9722, "roadherd.js:64 function"},
{(const void*)w9776, "shopthings.js:1 laptop"},
{(const void*)w9841, "roadage.js:86 make"},
{(const void*)w9867, "roadage.js:118 function"},
{(const void*)w9903, "roadage.js:168 function"},
{(const void*)w9959, "cloudpaint.js:165 ac"},
{(const void*)w9964, "cloudpaint.js:169 function"},
{(const void*)f10049, "weather.js:194 u"},
{(const void*)w10091, "wild.js:66 bin"},
{(const void*)w10154, "weatherview.js:29 constructor"},
{(const void*)f10187, "weatherview.js:101 all6"},
{(const void*)w10226, "shopthings.js:26 function"},
{(const void*)w10258, "shopthings.js:86 turbo"},
{(const void*)w10268, "shopthings.js:96 vice"},
{(const void*)w10279, "shopthings.js:107 drum"},
{(const void*)f10295, "shopthings.js:120 hand7"},
{(const void*)w10398, "roaddust.js:49 function"},
{(const void*)w10582, "alpssights.js:57 malga"},
{(const void*)f10595, "alpssights.js:80 lift6"},
{(const void*)w10679, "alpsland.js:20 glacier"},
{(const void*)f10710, "alpsland.js:70 r"}, {(const void*)w10710, "alpsland.js:70 r"},
{(const void*)w10811, "alps.js:29 species"},
{(const void*)w10889, "nevadaview.js:154 motel"},
{(const void*)w10933, "nevadaview.js:252 rider4"},
{(const void*)w10963, "nevadaview.js:279 hitcher"},
{(const void*)w11144, "nevadasights.js:22 function"},
{(const void*)w11165, "nevadasights.js:47 function"},
{(const void*)w11223, "nevadasights.js:114 stonepier"},
{(const void*)w11263, "nevadasights.js:157 function"},
{(const void*)w11314, "nevadalittles.js:55 guitar"},
{(const void*)w11429, "nevadacity.js:7 function"},
{(const void*)w11505, "nevada.js:57 species"},
{(const void*)w11549, "africaplants.js:32 function"},
{(const void*)w11994, "asiaview.js:264 sampans"},
{(const void*)w12005, "asiaview.js:290 dragonfruit"},
{(const void*)w12081, "asiaplaces.js:8 PT"},
{(const void*)f12181, "asiaplaces.js:243 bunch"},
{(const void*)f12230, "africaplaces.js:134 side7"},
{(const void*)w12266, "africaplaces.js:172 function"},
{(const void*)w12431, "asiabazaar.js:53 function"},
{(const void*)f12448, "asiabazaar.js:72 roof5"},
{(const void*)w12488, "asia.js:49 species"},
{(const void*)w12651, "floridaview.js:253 keydeer"},
{(const void*)w12921, "florida.js:5 day15"},
{(const void*)w12922, "florida.js:5 night6"},
{(const void*)w13039, "moonstamp.js:19 glow"},
{(const void*)w13072, "moonstamp.js:74 hall"},
{(const void*)w13080, "moontown.js:9 charOf"},
{(const void*)w13138, "moontown.js:80 hives"},
{(const void*)w13149, "moontown.js:93 painter"},
{(const void*)w13186, "mooncity.js:15 function"},
{(const void*)w13188, "mooncity.js:15 function"},
{(const void*)w13293, "moonlockview.js:118 PX"},
{(const void*)w13305, "moonlockview.js:123 function"},
{(const void*)w13340, "moonstation.js:15 leaves2"},
{(const void*)w13346, "moonstation.js:41 function"},
{(const void*)w13398, "dreamview.js:109 function"},
{(const void*)w13446, "dream.js:6 N33"},
{(const void*)w13463, "japankit.js:10 pen6"},
{(const void*)w13496, "japankit.js:50 plate4"},
{(const void*)w13526, "japankit.js:98 chaRow"},
{(const void*)w13577, "japantokyo.js:134 flats2"},
{(const void*)w13694, "japanplaces.js:76 function"},
{(const void*)w13780, "japanlittles.js:81 tanukis"},
{(const void*)w13799, "japanlittles.js:98 potplants"},
{(const void*)w13801, "japanlittles.js:101 yatai"},
{(const void*)w13848, "japanlittles.js:148 shovellers"},
{(const void*)w13866, "japancars.js:43 roof"},
{(const void*)w14062, "roofs.js:38 function"},
{(const void*)w14126, "rails.js:19 function"},
{(const void*)f14160, "rails.js:76 box10"},
{(const void*)f14161, "rails.js:77 wheels2"},
{(const void*)w14339, "sites.js:256 function"},
{(const void*)w14373, "stop.js:16 box"},
{(const void*)f14528, "moon.js:115 u"},
{(const void*)w14580, "moon.js:155 crane"},
{(const void*)w14766, "meet.js:1 roam"},
{(const void*)w14799, "loose.js:46 mark"},
{(const void*)w14832, "skyline.js:8 florida"},
{(const void*)w14855, "scene.js:33 data"},
{(const void*)w14937, "scene.js:174 function"},
{(const void*)f14978, "scene.js:199 G17"},
{(const void*)f15005, "scene.js:224 open11"},
{(const void*)w15136, "scene.js:364 function"},
{(const void*)w15383, "traffic.js:231 function"},
{(const void*)w15405, "traffic.js:268 nose"},
{(const void*)w15441, "traffic.js:319 back"},
{(const void*)w15443, "traffic.js:323 back"},
{(const void*)w15513, "traffic.js:466 first"},
{(const void*)w15570, "traffic.js:554 front"},
{(const void*)f15744, "young.js:8 tan"},
{(const void*)w15745, "young.js:11 flip2"},
{(const void*)w15806, "young.js:416 bonnet"},
{(const void*)w15926, "icons.js:6 rr"},
{(const void*)w16131, "groupc.js:192 dash"},
{(const void*)f16298, "maker.js:31 id"},
{(const void*)w16303, "maker.js:39 skyJob"},
{(const void*)w16317, "mirror.js:19 car"},
{(const void*)w16343, "rules.js:49 function"},
{(const void*)w16399, "moonview.js:71 gates"},
{(const void*)w16447, "sunmap.js:25 function"},
{(const void*)w16498, "fall.js:10 draw"},
{(const void*)w16533, "view.js:4 gl2"},
{(const void*)w16538, "view.js:7 function"},
{(const void*)w16653, "room.js:23 at"},
{(const void*)w16674, "room.js:45 gap"},
{(const void*)w16698, "young.js:3 crank"},
{(const void*)w16755, "icons.js:48 door"},
{(const void*)w16777, "cars2.js:52 door"},
{(const void*)w16901, "scene.js:143 hop"},
{(const void*)w16934, "scene.js:258 function"},
{(const void*)w17114, "ride.js:25 down"},
{(const void*)w17201, "order.js:4 function"},
{(const void*)w17206, "order.js:15 function"},
{(const void*)w17214, "profile.js:5 function"},
{(const void*)w17292, "ground.js:22 wetShare"},
{(const void*)w17495, "surroundlife.js:94 function"},
{(const void*)w17507, "surroundlife.js:107 function"},
{(const void*)w17548, "surroundlife.js:151 function"},
{(const void*)w17552, "surroundlife.js:155 function"},
{(const void*)w17633, "surroundlife.js:212 function"},
{(const void*)w17667, "surround.js:64 function"},
{(const void*)w17722, "surround.js:122 function"},
{(const void*)w17910, "station.js:127 function"},
{(const void*)w17989, "radio.js:35 function"},
{(const void*)w18061, "announcer.js:82 function"},
{(const void*)w18084, "announcer.js:103 function"},
{(const void*)w18125, "stage.js:41 helps"},
{(const void*)w18151, "stage.js:110 stand"},
{(const void*)w18246, "venue.js:108 function"},
{(const void*)w18247, "venue.js:109 function"},
{(const void*)w18356, "tour.js:19 today"},
{(const void*)w18358, "tour.js:22 id"},
{(const void*)w18596, "pad.js:56 feet"},
{(const void*)f18611, "rumble.js:17 on13"},
{(const void*)w18793, "story.js:321 log"},
{(const void*)w18852, "story.js:422 ask"},
{(const void*)w18862, "story.js:435 with"},
{(const void*)w18911, "career.js:14 clamp31"},
{(const void*)w18974, "career.js:210 coatFor"},
{(const void*)w18976, "career.js:212 sprayPrice"},
{(const void*)w18989, "career.js:237 flatK"},
{(const void*)w19067, "career.js:407 function"},
{(const void*)w19121, "career.js:493 function"},
{(const void*)w19144, "career.js:499 title"},
{(const void*)w19250, "career.js:618 function"},
{(const void*)f19294, "career.js:667 k"},
{(const void*)w19400, "career.js:1006 function"},
{(const void*)w19491, "career.js:1052 trap"},
{(const void*)w19726, "shopollie.js:1 things"},
{(const void*)w19788, "shopollie.js:102 function"},
{(const void*)w19821, "shopollie.js:116 function"},
{(const void*)w19822, "shopollie.js:118 lidAt"},
{(const void*)w19842, "shopollie.js:151 function"},
{(const void*)w19885, "shopollie.js:188 function"},
{(const void*)w19964, "shopdrive.js:65 function"},
{(const void*)w20104, "shophome.js:144 function"},
{(const void*)w20112, "shophome.js:146 function"},
{(const void*)w20125, "shopshed.js:6 kin3"},
{(const void*)w20204, "shopshed.js:113 brought"},
{(const void*)w20214, "shopshed.js:116 amends"},
{(const void*)w20299, "shoplife.js:22 at"},
{(const void*)w20330, "shoplife.js:30 function"},
{(const void*)w20365, "shoplife.js:41 function"},
{(const void*)w20441, "shopvoice.js:75 clock3"},
{(const void*)w20503, "shop.js:32 skip"},
{(const void*)w20544, "shop.js:69 X"},
{(const void*)w20569, "shop.js:93 function"},
{(const void*)w20623, "shopview.js:34 function"},
{(const void*)w20714, "shopbig.js:60 raced2"},
{(const void*)w20724, "shopbig.js:66 won"},
{(const void*)w20792, "firstplaces.js:68 function"},
{(const void*)w20941, "firstevening.js:169 function"},
{(const void*)f20946, "firstevening.js:175 land2"},
{(const void*)w21342, "storyart.js:36 function"},
{(const void*)w21505, "storyart.js:136 over"},
{(const void*)w21641, "storyart.js:204 function"},
{(const void*)w21681, "storyart.js:216 function"},
{(const void*)w21731, "storyart.js:246 function"},
{(const void*)w21762, "storyview.js:43 function"},
{(const void*)w21927, "careerview.js:217 function"},
{(const void*)w21942, "careerview.js:242 function"},
{(const void*)w21971, "careerview.js:259 function"},
{(const void*)w22041, "main.js:109 best"},
{(const void*)w22186, "main.js:314 nextMuch"},
{(const void*)w22253, "main.js:387 function"},
{(const void*)w22342, "main.js:452 rules"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
