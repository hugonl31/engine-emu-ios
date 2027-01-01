#include "game.hpp"
// function 10495
Value w76(const Call& c) { (void)c;   const Value sh3_8664 = c.fn->held_()[0];  Value u_8666 = c[0]; 
double w_8667 = 0.016;
double y_8668 = Jmax(0.012, num(u_8666));
{ double i_8669 = 0.0;
for (; ({ double t756 = i_8669; less(Value(t756), lengthOf(sh3_8664, SITE(603)), 0); }); (i_8669 = (i_8669 + 1.0))) {
{
const Value t757 = listOf(element(sh3_8664, i_8669)); Value a2_8670 = element(t757, 0.0); Value b_8671 = element(t757, 1.0); const Value t759 = listOf(element(sh3_8664, ({ double t758 = (i_8669 + 1.0); Jmod(t758, num(lengthOf(sh3_8664, SITE(604)))); }))); Value p_8672 = element(t759, 0.0); Value q2_8673 = element(t759, 1.0);
if (({ bool t760 = less(b_8671, Value(y_8668), 2); (t760 == less(q2_8673, Value(y_8668), 2)); })) {
continue;
}
(void)(w_8667 = ({ double t763 = w_8667; Jmax(t763, std::fabs(num(add(a2_8670, Value(({ double t762 = ({ double t761 = (num(p_8672) - num(a2_8670)); (t761 * (y_8668 - num(b_8671))); }); (t762 / (num(q2_8673) - num(b_8671))); })))))); }));
}
} }
return Value(w_8667);
}
// turn7 10566
double f85(Value o_8735, Value a2_8736, Value b_8737) { 
return ({ double t848 = ({ double t844 = ({ Value t842 = element(a2_8736, 0.0); (num(t842) - num(element(o_8735, 0.0))); }); (t844 * ({ Value t843 = element(b_8737, 1.0); (num(t843) - num(element(o_8735, 1.0))); })); }); (t848 - ({ double t847 = ({ Value t845 = element(a2_8736, 1.0); (num(t845) - num(element(o_8735, 1.0))); }); (t847 * ({ Value t846 = element(b_8737, 0.0); (num(t846) - num(element(o_8735, 0.0))); })); })); });
}
// function 11100
Value w136(const Call& c) { (void)c; Value self = c.self;  Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1]; const Value k_9110 = c.fn->held_()[2];   
(void)(M7_8983->v = null);
return ({ const Value t1311 = element(own9_8982, k_9110); ({ const Value t1312[] = {self, argumentsOf(c)}; invoke(t1311, NM(239), SITE(893), t1312, uint32_t(2)); }); });
}
// function 16489
Value w284(const Call& c) { Globals& G = *now_; (void)c;     Value v_10409 = c[0]; Value i_10410 = c[1]; 
return ({ const Value t4023[] = {v_10409, element(G.GLASS2_704, i_10410), Value(0.56)}; call(G.mix3_261, undefined, t4023, uint32_t(3)); });
}
// h4 18211
Value f291(double q2_10452, Value sd_10435, Value o_10430) { Globals& G = *now_; 
return ({ const Value t4110[] = {sd_10435, Value((763.0 + q2_10452)), get(o_10430, NM(141), SITE(2630)), get(o_10430, NM(146), SITE(2631))}; call(G.hash_264, undefined, t4110, uint32_t(4)); });
}
// grade 20554
Value f348(double m3_10795, Value H6_10799, Value X_10793, Value G21_10800) { 
{ double i_10871 = 0.0;
for (; (i_10871 < m3_10795); (i_10871 = (i_10871 + 1.0))) {
(void)({ double t5149 = i_10871; ({ const double t5148 = ({ double t5147 = ({ Value t5145 = element(H6_10799, (i_10871 + 1.0)); (num(t5145) - num(element(H6_10799, i_10871))); }); (t5147 / ({ Value t5146 = element(X_10793, (i_10871 + 1.0)); (num(t5146) - num(element(X_10793, i_10871))); })); }); put(G21_10800, Value(t5149), Value(t5148)); t5148; }); });
} }
return undefined;
}
// step5 21053
Value f478(Value s2_11333, Value t_11334, Value at18_10767, Box* find2_10747, Box* sky3_10762, Box* windAt_10765, Box* land2_10708, Box* self2_10773, Box* here3_10746, Box* seed2_10706, Box* of4_10761, Box* day0_10714, Box* journeys9_10716, Box* JOURNEYS_10710, Box* N9_10724, Box* chapters_10718, Box* build9_10742, Box* blend4_10751, Box* REG_10709, Box* EDGE7_10750) { if (missing(t_11334)) t_11334 = Value(12.0); 
Value a2_11335 = f406(s2_11333, t_11334, find2_10747, sky3_10762, windAt_10765, land2_10708, self2_10773, here3_10746, seed2_10706, of4_10761, day0_10714, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742, blend4_10751, REG_10709, EDGE7_10750);
return listed({get(a2_11335, NM(434), SITE(3692)), get(a2_11335, NM(42), SITE(3693)), get(a2_11335, NM(135), SITE(3694)), ({ const Value t5700 = get(a2_11335, NM(548), SITE(3695)); !t5700.none() ? t5700 : get(a2_11335, NM(529), SITE(3696)); }), get(a2_11335, NM(302), SITE(3697))});
}
Value w478(const Call& c) { (void)c; const Value at18_10767 = c.fn->held_()[0]; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_10762 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_10765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_10773 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_10761 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_10714 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_10751 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f478(c[0], c[1], at18_10767, find2_10747, sky3_10762, windAt_10765, land2_10708, self2_10773, here3_10746, seed2_10706, of4_10761, day0_10714, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742, blend4_10751, REG_10709, EDGE7_10750)); }
// function 23483
Value w590(const Call& c) { (void)c;     Value h4_12271 = c[0]; Value v_12272 = c[1]; 
return Value((less(v_12272, Value(12.0), 1) || (std::fabs(num(h4_12271)) > 95.0)));
}
// function 23787
Value w603(const Call& c) { (void)c;     Value a2_12365 = c[0]; Value b_12366 = c[1]; 
return add(a2_12365, b_12366);
}
// function 26716
Value w661(const Call& c) { (void)c;     Value e_12792 = c[0]; 
return element(e_12792, 1.0);
}
// function 26771
Value w674(const Call& c) { (void)c;     Value w_12831 = c[0]; 
return f646(get(w_12831, NM(22), SITE(5120)));
}
// grad 27587
Value f715(Value S37_13127, Value R5_13128, Value ctx_12832, Value tone3_12850) { 
Value g_13129 = ({ const Value t9342 = ctx_12832; ({ const Value t9343[] = {Value(0.0), R5_13128, Value(0.0), Value((-num(R5_13128)))}; invoke(t9342, NM(295), SITE(6144), t9343, uint32_t(4)); }); });
(void)({ const Value t9344 = S37_13127; ({ const Value t9345[] = {Value(function(w716, "", 2, {g_13129, S37_13127, tone3_12850}, 2))}; invoke(t9344, NM(21), SITE(6145), t9345, uint32_t(1)); }); });
return g_13129;
}
// book 35361
Value w886(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value it_14213 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12381 = (num(x_14211) - 0.02); f847(Value(t12381), Value((num(y_14212) - 0.04)), 0.14, 0.18, it_14213, undefined, area5_14206); });
}
// function 39645
Value w1078(const Call& c) { (void)c;     Value v_15497 = c[0]; 
return Value((num(v_15497) * 0.8));
}
// at18 41148
Value f1153(Value X_15944, Value z_15945, Value PX_15921, Value PY_15922, Value world_15917) { 
return listed({({ const Value t17946[] = {X_15944, z_15945}; call(PX_15921, undefined, t17946, uint32_t(2)); }), ({ const Value t17947[] = {({ const Value t17948 = world_15917; ({ const Value t17949[] = {X_15944}; invoke(t17948, NM(42), SITE(11711), t17949, uint32_t(1)); }); }), z_15945}; call(PY_15922, undefined, t17947, uint32_t(2)); })});
}
// function 41286
Value w1188(const Call& c) { (void)c;   const Value css12_16058 = c.fn->held_()[0]; const Value n3_16064 = c.fn->held_()[1];  Value t18159 = c[0]; if (t18159.undef()) t18159 = Value(1.0); Value a2_16065 = t18159; 
return ({ const Value t18160[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_16064))) * num(a2_16065)))}; call(css12_16058, undefined, t18160, uint32_t(2)); });
}
// function 41456
Value w1204(const Call& c) { (void)c;     Value y_16176 = c[0]; 
return listed({listed({Value((-19.2)), y_16176}), listed({Value((-18.65)), y_16176})});
}
// function 42249
Value w1298(const Call& c) { (void)c;     Value S38_16396 = c[0]; 
return ({ Obj* t19842 = object(5); copyInto(t19842, ({ const Value t19843 = S38_16396; ({ const Value t19844[] = {({ const Value t19845 = S38_16396; ({ const Value t19846[] = {TX(40), TX(1022)}; invoke(t19845, NM(1090), SITE(12837), t19846, uint32_t(2)); }); })}; invoke(t19843, NM(731), SITE(12838), t19844, uint32_t(1)); }); })); t19842->put(NM(632), Value(1.0)); t19842->put(NM(104), Value(2.0)); t19842->put(NM(105), TX(1366)); t19842->put(NM(94), Value(1.0)); Value{t19842}; });
}
// function 44812
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17168 = c[0]; 
Value a2_17169 = ({ const Value t25268 = S37_17168; ({ const Value t25269[] = {TX(1035), ({ const Value t25270 = S37_17168; ({ const Value t25271[] = {TX(13), TX(9)}; invoke(t25270, NM(1090), SITE(16486), t25271, uint32_t(2)); }); })}; invoke(t25268, NM(1091), SITE(16487), t25269, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25272 = a2_17169; ({ const Value t25273[] = {get(S37_17168, NM(7), SITE(16488)), get(S37_17168, NM(139), SITE(16489))}; invoke(t25272, NM(1089), SITE(16490), t25273, uint32_t(2)); }); })});
const Value t25275 = listOf(({ const Value t25274[] = {S37_17168}; call(G.snack_1615, undefined, t25274, uint32_t(1)); })); Value has10_17170 = element(t25275, 0.0); Value p_17171 = element(t25275, 1.0);
(void)(co_await Each{({ const Value t25276 = a2_17169; ({ const Value t25277[] = {p_17171, ({ const Value t25278 = S37_17168; ({ const Value t25279[] = {Value(8.0), Value(16.0)}; invoke(t25278, NM(146), SITE(16491), t25279, uint32_t(2)); }); }), made(SHAPE(172), {has10_17170, TX(1524)})}; invoke(t25276, NM(1093), SITE(16492), t25277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25280[] = {S37_17168, a2_17169, ({ const Value t25281 = S37_17168; ({ const Value t25282[] = {Value(10.0), Value(25.0)}; invoke(t25281, NM(146), SITE(16493), t25282, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t25280, uint32_t(3)); })});
if (truthy(({ const Value t25283 = S37_17168; ({ const Value t25284[] = {Value(0.3)}; invoke(t25283, NM(254), SITE(16494), t25284, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25285[] = {S37_17168, a2_17169, Value(14.0)}; call(G.smoker_7136, undefined, t25285, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t25286 = a2_17169; invoke(t25286, NM(590), SITE(16495), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45010
static Sleeper g1646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17249 = c[0]; 
Value r_17250 = ({ const Value t25681 = S37_17249; ({ const Value t25682[] = {TX(1631), Value((num(element(get(S37_17249, NM(348), SITE(16747)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(343), {Value(1.0), TX(1632)})}; invoke(t25681, NM(719), SITE(16748), t25682, uint32_t(4)); }); });
for (Walk t25683(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t25683.next();) { Value x_17251 = t25683.now();
{
if ((less(x_17251, element(get(S37_17249, NM(348), SITE(16749)), 0.0), 0) || less(x_17251, element(get(S37_17249, NM(348), SITE(16750)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t25684 = S37_17249; ({ const Value t25685[] = {r_17250, Value((num(x_17251) - 0.3)), Value(0.9)}; invoke(t25684, NM(1137), SITE(16751), t25685, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25686 = S37_17249; ({ const Value t25687[] = {Value(1.4)}; invoke(t25686, NM(1030), SITE(16752), t25687, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25688 = S37_17249; ({ const Value t25689[] = {r_17250, add(x_17251, Value(0.3)), Value(0.4)}; invoke(t25688, NM(1137), SITE(16753), t25689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25690 = S37_17249; ({ const Value t25691[] = {Value(2.2)}; invoke(t25690, NM(1030), SITE(16754), t25691, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t25692 = S37_17249; ({ const Value t25693[] = {r_17250, Value((G.BIN_1565 + 0.2)), Value(0.9)}; invoke(t25692, NM(1137), SITE(16755), t25693, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25694 = S37_17249; ({ const Value t25695[] = {Value(2.6)}; invoke(t25694, NM(1030), SITE(16756), t25695, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25696 = S37_17249; ({ const Value t25697[] = {r_17250, add(element(get(S37_17249, NM(348), SITE(16757)), 1.0), Value(2.0)), Value(1.2)}; invoke(t25696, NM(1137), SITE(16758), t25697, uint32_t(3)); }); })});
(void)({ const bool t25698 = true; set(r_17250, NM(1097), Value(t25698), SITE(16759)); t25698; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46715
static Sleeper g1708(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17470 = c[0]; 
Value l_17471 = ({ const Value t27069[] = {S37_17470, listed({TX(1023), TX(1246), TX(1303), TX(40)}), Value(4.0)}; call(G.group5_1620, undefined, t27069, uint32_t(3)); }); Value c2_17472 = element(l_17471, 0.0);
(void)(co_await Each{({ const Value t27070 = S37_17470; ({ Arr* t27071 = array(1); spread(t27071, ({ const Value t27072 = l_17471; ({ const Value t27073[] = {Value(function(w1709, "", 2, {S37_17470}, 2))}; invoke(t27072, NM(16), SITE(17642), t27073, uint32_t(1)); }); })); const Value t27071r = invoke(t27070, NM(300), SITE(17643), t27071->a, uint32_t(t27071->n)); keep(t27071); t27071r; }); })});
(void)({ const double t27074 = 1.0; set(c2_17472, NM(145), Value(t27074), SITE(17644)); t27074; });
(void)({ const Value t27077 = ({ const Value t27075 = l_17471; ({ const Value t27076[] = {Value(1.0)}; invoke(t27075, NM(232), SITE(17645), t27076, uint32_t(1)); }); }); ({ const Value t27078[] = {Value(function(w1710, "", 1, {}, 2))}; invoke(t27077, NM(21), SITE(17646), t27078, uint32_t(1)); }); });
{ double i_17476 = 0.0;
for (; (i_17476 < 3.0); (i_17476 = (i_17476 + 1.0))) {
(void)(co_await Each{({ const Value t27080 = S37_17470; ({ Arr* t27081 = array(2); t27081->push(({ const Value t27082 = c2_17472; ({ const Value t27083[] = {TX(974), Value(2.6), made(SHAPE(169), {TX(978)})}; invoke(t27082, NM(1093), SITE(17647), t27083, uint32_t(3)); }); })); spread(t27081, ({ const Value t27086 = ({ const Value t27084 = l_17471; ({ const Value t27085[] = {Value(1.0)}; invoke(t27084, NM(232), SITE(17648), t27085, uint32_t(1)); }); }); ({ const Value t27087[] = {Value(function(w1711, "", 1, {S37_17470}, 2))}; invoke(t27086, NM(16), SITE(17649), t27087, uint32_t(1)); }); })); const Value t27081r = invoke(t27080, NM(300), SITE(17650), t27081->a, uint32_t(t27081->n)); keep(t27081); t27081r; }); })});
} }
(void)(co_await Each{({ const Value t27088 = S37_17470; ({ Arr* t27089 = array(2); t27089->push(({ const Value t27090 = c2_17472; ({ const Value t27091[] = {TX(828), Value(2.4)}; invoke(t27090, NM(1093), SITE(17651), t27091, uint32_t(2)); }); })); spread(t27089, ({ const Value t27094 = ({ const Value t27092 = l_17471; ({ const Value t27093[] = {Value(1.0)}; invoke(t27092, NM(232), SITE(17652), t27093, uint32_t(1)); }); }); ({ const Value t27095[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t27094, NM(16), SITE(17653), t27095, uint32_t(1)); }); })); const Value t27089r = invoke(t27088, NM(300), SITE(17654), t27089->a, uint32_t(t27089->n)); keep(t27089); t27089r; }); })});
(void)(co_await Each{({ const Value t27096 = S37_17470; ({ Arr* t27097 = array(1); spread(t27097, ({ const Value t27098 = l_17471; ({ const Value t27099[] = {Value(function(w1713, "", 1, {}, 2))}; invoke(t27098, NM(16), SITE(17655), t27099, uint32_t(1)); }); })); const Value t27097r = invoke(t27096, NM(300), SITE(17656), t27097->a, uint32_t(t27097->n)); keep(t27097); t27097r; }); })});
co_return undefined;
}
Value w1708(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1708(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 52959
Value w1880(const Call& c) { (void)c;     Value q2_18876 = c[0]; 
return get(q2_18876, NM(204), SITE(20024));
}
// function 58308
Value w2049(const Call& c) { (void)c;   Box* l_20113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20114 = c[0]; 
return Value(({ Value t32736 = get(q2_20114, NM(146), SITE(21379)); less(t32736, add(l_20113->v, Value(0.55)), 1); }));
}
// on13 58428
bool f2086(Value i_20205, Value R5_20198) { 
return (less(get(element(get(R5_20198, NM(1216), SITE(21427)), i_20205), NM(208), SITE(21428)), Value(0.5), 2) && less(get(element(get(R5_20198, NM(1216), SITE(21429)), i_20205), NM(421), SITE(21430)), Value(0.4), 1));
}
Value w2086(const Call& c) { (void)c; const Value R5_20198 = c.fn->held_()[0]; return Value(f2086(c[0], R5_20198)); }
// arrows 58437
Value f2089(Value K2_20210, Value R5_20211, Value col_20212, Value at18_20213) { Globals& G = *now_; 
const Value t32826 = K2_20210; needObject(t32826); Value c2_20214 = get(t32826, NM(160), SITE(21433)); Value PX_20215 = get(t32826, NM(323), SITE(21434)); Value PY_20216 = get(t32826, NM(324), SITE(21435)); Value world_20217 = get(t32826, NM(150), SITE(21436)); Value css12_20218 = get(t32826, NM(263), SITE(21437)); Value smear_20219 = get(t32826, NM(398), SITE(21438)); Value H6_20220 = get(world_20217, NM(42), SITE(21439));
if (less(smear_20219, Value(6.0), 1)) {
return undefined;
}
for (Walk t32827(({ const Value t32828 = world_20217; ({ const Value t32829[] = {Value((num(get(R5_20211, NM(148), SITE(21440))) - 200.0)), add(get(R5_20211, NM(149), SITE(21441)), Value(60.0))}; invoke(t32828, NM(449), SITE(21442), t32829, uint32_t(2)); }); })); t32827.next();) { Value e_20221 = t32827.now();
{
if ((less(get(e_20221, NM(145), SITE(21443)), Value(0.0), 0) || !({ Value t32830 = get(e_20221, NM(543), SITE(21444)); less(t32830, get(e_20221, NM(131), SITE(21445)), 0); }))) {
continue;
}
for (Walk t32831(listed({Value(150.0), Value(100.0), Value(55.0)})); t32831.next();) { Value d_20222 = t32831.now();
{
double X_20223 = (num(get(e_20221, NM(78), SITE(21446))) - num(d_20222));
if (((X_20223 < (num(get(R5_20211, NM(148), SITE(21447))) - 8.0)) || less(Value(X_20223), add(get(R5_20211, NM(149), SITE(21448)), Value(2.0)), 1))) {
continue;
}
double z_20224 = ({ double t32833 = G.OURS_269; (t32833 + ({ double t32832 = G.LANE_268; (t32832 * (num(get(e_20221, NM(131), SITE(21449))) - 1.0)); })); }); Value p_20225 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at18_20213; undefined; });
(void)({ const Value t32834 = c2_20214; invoke(t32834, NM(180), SITE(21450), nullptr, uint32_t(0)); });
(void)({ const Value t32835 = p_20225; ({ const Value t32836[] = {Value(function(w2090, "", 2, {c2_20214, PX_20215, Value(X_20223), Value(z_20224), PY_20216, H6_20220}, 2))}; invoke(t32835, NM(21), SITE(21451), t32836, uint32_t(1)); }); });
(void)({ const Value t32837 = c2_20214; invoke(t32837, NM(185), SITE(21452), nullptr, uint32_t(0)); });
(void)({ const Value t32839 = ({ const Value t32838[] = {col_20212, Value((0.8 / (1.0 + (num(smear_20219) * 0.4))))}; call(css12_20218, undefined, t32838, uint32_t(2)); }); set(c2_20214, NM(27), t32839, SITE(21453)); t32839; });
(void)({ const Value t32840 = c2_20214; invoke(t32840, NM(182), SITE(21454), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// share9 58971
double f2111(double s2_20572, double k_20573) { 
return (s2_20572 / (s2_20572 + k_20573));
}
// digits 61634
Value f2159(Value K2_21030, Value X_21031, double y_21032, double d_21033, double n3_21034, Value c2_21035) { Globals& G = *now_; 
Value q2_21036 = element(G.SEG2_2123, n3_21034); double w_21037 = 0.9; double h4_21038 = 0.8; double t_21039 = 0.22;
for (Walk t34333(listed({listed({Value(0.0), listed({Value(0.0), Value(w_21037), Value((2.0 * h4_21038)), Value(((2.0 * h4_21038) + t_21039))})}), listed({Value(1.0), listed({Value(0.0), Value(t_21039), Value(h4_21038), Value((2.0 * h4_21038))})}), listed({Value(2.0), listed({Value((w_21037 - t_21039)), Value(w_21037), Value(h4_21038), Value((2.0 * h4_21038))})}), listed({Value(3.0), listed({Value(0.0), Value(w_21037), Value(h4_21038), Value((h4_21038 + t_21039))})}), listed({Value(4.0), listed({Value(0.0), Value(t_21039), Value(0.0), Value(h4_21038)})}), listed({Value(5.0), listed({Value((w_21037 - t_21039)), Value(w_21037), Value(0.0), Value(h4_21038)})}), listed({Value(6.0), listed({Value(0.0), Value(w_21037), Value(0.0), Value(t_21039)})})})); t34333.next();) { const Value t34334 = listOf(t34333.now()); Value i_21040 = element(t34334, 0.0); Value a2_21041 = element(t34334, 1.0);
if (truthy(element(q2_21036, i_21040))) {
(void)({ const Value t34335 = K2_21030; ({ const Value t34336[] = {(less(get(K2_21030, NM(78), SITE(22137)), Value(0.0), 1) ? Value(({ Value t34337 = add(X_21031, Value(w_21037)); (num(t34337) - num(element(a2_21041, 1.0))); })) : add(X_21031, element(a2_21041, 0.0))), (less(get(K2_21030, NM(78), SITE(22138)), Value(0.0), 1) ? Value(({ Value t34338 = add(X_21031, Value(w_21037)); (num(t34338) - num(element(a2_21041, 0.0))); })) : add(X_21031, element(a2_21041, 1.0))), Value(((y_21032 - 0.15) + (num(element(a2_21041, 2.0)) * 0.62))), Value(((y_21032 - 0.15) + (num(element(a2_21041, 3.0)) * 0.62))), Value(d_21033), c2_21035}; invoke(t34335, NM(367), SITE(22139), t34336, uint32_t(6)); }); });
}
}
return undefined;
}
// rivers 64397
Value f2317(Value n3_22514, Value Y2_22515, Value x02_22516, double N9_22517, double SP__22518, Box* SP_21763, Value world_21663, Box* land2_21679, Box* PX_21697, Box* PY_21698, Value box11_21662, Box* right2_21696, Box* water5_21777, Value seaAt_21774, Box* f3_21682, Box* dz_21674, Box* WX_21719, Box* s2_21684, Box* carX_21692, Value FRONT4_21804, Box* c2_21661, Box* tone3_21761, Box* frost_21751, Box* L5_21718, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* white2_21712, Box* ground7_21754, Box* RG_21675, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(SP__22518)) SP__22518 = num(SP_21763->v); 
if (truthy(get(get(world_21663, NM(79), SITE(24119)), NM(1025), SITE(24120)))) {
return undefined;
}
for (Walk t37803(({ const Value t37804 = get(land2_21679->v, NM(1490), SITE(24121)); truthy(t37804) ? t37804 : Value(array()); })); t37803.next();) { Value b_22519 = t37803.now();
{
Value under__22520 = Value(function(w2318, "under_", 1, {x02_22516, Value(SP__22518), Value(N9_22517), Y2_22515}, 0));
if (less(get(b_22519, NM(489), SITE(24122)), Value(15.0), 0)) {
continue;
}
double mid5_22521 = (num(({ Value t37805 = get(b_22519, NM(78), SITE(24123)); add(t37805, get(b_22519, NM(76), SITE(24124))); })) / 2.0); Value E2_22523 = ({ const Value t37806 = listed({Value((num(n3_22514) - 1.0)), n3_22514, add(n3_22514, Value(1.0)), add(n3_22514, Value(2.0))}); ({ const Value t37807[] = {Value(function(w2320, "", 1, {FRONT4_21804, Value(mid5_22521), Value(reinterpret_cast<uint64_t>(land2_21679), 0), b_22519, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t37806, NM(16), SITE(24125), t37807, uint32_t(1)); }); }); const Value t37808 = listOf(E2_22523); Value far8_22524 = element(t37808, 0.0); Value a2_22525 = element(t37808, 1.0); Value e_22526 = element(t37808, 2.0);
if (((((!truthy(a2_22525) || !truthy(e_22526)) || ({ Value t37809 = element(e_22526, 1.0); less(t37809, add(element(a2_22525, 1.0), Value(2.0)), 0); })) || ({ double t37811 = ({ Value t37810 = element(a2_22525, 0.0); Jmax(num(t37810), num(element(e_22526, 0.0))); }); (t37811 < (num(get(box11_21662, NM(7), SITE(24126))) - 300.0)); })) || ({ double t37813 = ({ Value t37812 = element(a2_22525, 0.0); Jmin(num(t37812), num(element(e_22526, 0.0))); }); less(Value(t37813), add(right2_21696->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t37814 = water5_21777->v; !truthy(t37814) ? t37814 : Value(f2567(Value(mid5_22521), land2_21679, world_21663, RG_21675)); }))) {
continue;
}
double turn8_22527 = ((less(({ const Value t37815[] = {Value(double(i32(num(get(b_22519, NM(78), SITE(24127)))) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t37815, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_22529 = (!truthy(far8_22524) || equal(n3_22514, Value(4.0)));
double gone_2_22530 = 0.0; double deep__22531 = 0.0;
if (truthy(({ const bool t37816 = !tip2_22529; !t37816 ? Value(t37816) : far8_22524; }))) {
{ double q2_22560 = 7.0; Value was_22561 = Value(0.0);
for (; (q2_22560 >= 1.0); (q2_22560 = (q2_22560 - 1.0))) {
{
Value p__22562 = ({ double t37818 = (num(n3_22514) - 1.0); f2321(Value(t37818), Value((q2_22560 / 8.0)), E2_22523, n3_22514, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804); }); Value v2_22563 = ({ const Value t37819[] = {p__22562}; call(under__22520, undefined, t37819, uint32_t(1)); });
if (less(v2_22563, Value(0.0), 2)) {
{
(void)(gone_2_22530 = ((q2_22560 < 7.0) ? (1.0 - (({ double t37821 = q2_22560; (t37821 + (truthy(was_22561) ? ({ double t37820 = (-num(v2_22563)); (t37820 / (num(was_22561) - num(v2_22563))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_22561 = v2_22563);
(void)(gone_2_22530 = (1.0 - (q2_22560 / 8.0)));
if (truthy(p__22562)) {
(void)(deep__22531 = ({ double t37823 = deep__22531; Jmax(t37823, ({ double t37822 = (4.0 * num(v2_22563)); (t37822 / num(element(p__22562, 2.0))); })); }));
}
}
} }
}
double share9_22532 = 0.0;
if (less(n3_22514, Value((num(lengthOf(G.Z3_2159, SITE(24128))) - 1.0)), 3)) {
{ double q2_22564 = 1.0; double k2_22565 = (num(lengthOf(G.Z3_2159, SITE(24129))) - 1.0);
for (; (q2_22564 < 8.0); (q2_22564 = (q2_22564 + 1.0))) {
{
Value p__22566 = f2321(Value(k2_22565), Value((q2_22564 / 8.0)), E2_22523, n3_22514, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804);
if (!truthy(p__22566)) {
{
(void)(share9_22532 = (share9_22532 + (1.0 / 7.0)));
continue;
}
}
Value X_22567 = add(s2_21684->v, Value((({ double t37825 = (num(element(p__22566, 0.0)) - num(carX_21692->v)); (t37825 * num(add(FRONT4_21804, dz_21674->v))); }) / num(f3_21682->v))));
(void)(share9_22532 = ({ double t37834 = share9_22532; (t37834 + (num(({ const Value t37826[] = {Value((({ double t37833 = (({ Value t37832 = element(p__22566, 1.0); (num(t37832) - f2529(Value(({ Value t37831 = ({ const Value t37827 = world_21663; ({ const Value t37828[] = {X_22567}; invoke(t37827, NM(42), SITE(24130), t37828, uint32_t(1)); }); }); (num(t37831) - num(({ const Value t37829 = land2_21679->v; ({ const Value t37830[] = {X_22567, Value(30.0)}; invoke(t37829, NM(333), SITE(24131), t37830, uint32_t(2)); }); }))); })), FRONT4_21804, yh_21694, H0_21691, f3_21682, dz_21674)); }) * 4.0); (t37833 / num(element(p__22566, 2.0))); }) / 1.5))}; call(G.clamp4_260, undefined, t37826, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__22533 = (less(n3_22514, Value(8.0), 1) ? 0.0 : ({ Value t37837 = ({ const Value t37835[] = {Value(gone_2_22530), Value(0.2), Value(0.4)}; call(G.ease_263, undefined, t37835, uint32_t(3)); }); Jmax(num(t37837), num(({ const Value t37836[] = {Value(deep__22531), Value(1.6), Value(3.6)}; call(G.ease_263, undefined, t37836, uint32_t(3)); }))); })); double over24_22534 = ((tip2_22529 || !truthy(far8_22524)) ? 0.0 : (less(n3_22514, Value(7.0), 0) ? 0.12 : ({ double t37841 = ((1.0 - hide__22533) * num(({ const Value t37838[] = {Value((gone_2_22530 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_260, undefined, t37838, uint32_t(3)); }))); Jmin(t37841, (((({ Value t37839 = get(G.ROCK_2161, NM(78), SITE(24133)); equal(t37839, get(b_22519, NM(78), SITE(24134))); }) && ({ Value t37840 = get(G.ROCK_2161, NM(763), SITE(24135)); equal(t37840, Value((num(n3_22514) - 1.0))); })) && less(get(G.ROCK_2161, NM(578), SITE(24136)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2161, NM(578), SITE(24132))))) : 1.0)); }))); double show__22535 = (1.0 - num(({ const Value t37842[] = {Value(share9_22532), Value(0.25), Value(0.5)}; call(G.ease_263, undefined, t37842, uint32_t(3)); }))); Value at__22536 = Value(function(w2323, "at_", 1, {n3_22514, E2_22523, Value(reinterpret_cast<uint64_t>(land2_21679), 0), b_22519, Value(turn8_22527), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), FRONT4_21804}, 2));
if ((show__22535 < 0.02)) {
continue;
}
Box* from__22537 = box(Value((-over24_22534)));
if (truthy(({ const Value t37845 = ({ const Value t37844 = ({ const Value t37843 = far8_22524; !truthy(t37843) ? t37843 : Value(less(n3_22514, Value(4.0), 1)); }); !truthy(t37844) ? t37844 : Value(less(n3_22514, Value(9.0), 0)); }); !truthy(t37845) ? t37845 : Value(equal(get(G.ROCK_2161, NM(146), SITE(24137)), n3_22514)); }))) {
{

{ double q2_22573 = 11.0;
for (; ((q2_22573 / 16.0) > (-over24_22534)); (q2_22573 = (q2_22573 - 1.0))) {
if (truthy(f2324((q2_22573 / 16.0), at__22536, n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804))) {
{
double lo_22574 = (q2_22573 / 16.0); double hi_22575 = (lo_22574 + (1.0 / 16.0));
{ double k2_22576 = 0.0;
for (; (k2_22576 < 6.0); (k2_22576 = (k2_22576 + 1.0))) {
{
double m3_22577 = (({ double t37848 = lo_22574; (t37848 + hi_22575); }) / 2.0);
if (truthy(f2324(m3_22577, at__22536, n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804))) {
(void)(lo_22574 = m3_22577);
} else {
(void)(hi_22575 = m3_22577);
}
}
} }
(void)(from__22537->v = Value(hi_22575));
break;
}
}
} }
}
}
(void)({ Value t37850 = G.ROCK_2161; ({ const Value t37849 = get(b_22519, NM(78), SITE(24138)); set(t37850, NM(78), t37849, SITE(24139)); t37849; }); });
(void)({ const Value t37851 = n3_22514; set(G.ROCK_2161, NM(763), t37851, SITE(24140)); t37851; });
(void)({ Value t37853 = G.ROCK_2161; ({ const Value t37852 = from__22537->v; set(t37853, NM(578), t37852, SITE(24141)); t37852; }); });
double hide_22538 = Jmax(hide__22533, num(({ const Value t37854[] = {add(from__22537->v, Value(over24_22534)), Value(0.0), Value(0.15)}; call(G.ease_263, undefined, t37854, uint32_t(3)); })));
Value T7_22539 = listed({from__22537->v});
{ double q2_22578 = (-7.0);
for (; (q2_22578 <= 8.0); (q2_22578 = (q2_22578 + 1.0))) {
if (({ double t37856 = (q2_22578 / 8.0); less(Value(t37856), add(element(T7_22539, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t37857 = T7_22539; ({ const Value t37858[] = {Value((q2_22578 / 8.0))}; invoke(t37857, NM(2), SITE(24142), t37858, uint32_t(1)); }); });
}
} }
Value l_22540 = ({ Arr* t37859 = array(3); t37859->push(f2323(Value((num(element(T7_22539, 0.0)) - 0.06)), n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804)); spread(t37859, ({ const Value t37860 = T7_22539; ({ const Value t37861[] = {at__22536}; invoke(t37860, NM(16), SITE(24143), t37861, uint32_t(1)); }); })); t37859->push(f2323(Value(1.06), n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804)); Value{t37859}; });
(void)({ const Value t37863 = l_22540; const Value t37864 = Value(0.0); Value t37862 = element(t37863, t37864); if (!truthy(t37862)) { t37862 = ({ const Value t37865 = element(l_22540, 1.0); ({ const Value t37866[] = {Value(function(w2326, "", 2, {l_22540}, 2))}; invoke(t37865, NM(16), SITE(24144), t37866, uint32_t(1)); }); }); put(t37863, t37864, t37862); } t37862; });
(void)({ const Value t37868 = l_22540; const Value t37869 = Value((num(lengthOf(l_22540, SITE(24145))) - 1.0)); Value t37867 = element(t37868, t37869); if (!truthy(t37867)) { t37867 = ({ const Value t37870 = element(l_22540, (num(lengthOf(l_22540, SITE(24146))) - 2.0)); ({ const Value t37871[] = {Value(function(w2327, "", 2, {l_22540}, 2))}; invoke(t37870, NM(16), SITE(24147), t37871, uint32_t(1)); }); }); put(t37868, t37869, t37867); } t37867; });

Value was__22542 = get(c2_21661->v, NM(30), SITE(24148));
(void)({ Value t37873 = c2_21661->v; ({ const double t37872 = (num(was__22542) * show__22535); set(t37873, NM(30), Value(t37872), SITE(24149)); t37872; }); });
if (equal(get(get(world_21663, NM(79), SITE(24150)), NM(50), SITE(24151)), TX(43))) {
{
(void)f2328(2.4, 0.3, l_22540, T7_22539, tip2_22529, hide_22538, from__22537, b_22519, n3_22514, c2_21661);
(void)({ Value t37879 = c2_21661->v; ({ const Value t37878 = ({ const Value t37874[] = {({ Value t37877 = f2316(n3_22514, FRONT4_21804); f2549(t37877, f2545(({ const Value t37875 = L5_21718->v; ({ const Value t37876[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t37875, NM(297), SITE(24152), t37876, uint32_t(1)); }); }), Value(0.5), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); })}; call(G.css2_2023, undefined, t37874, uint32_t(1)); }); set(t37879, NM(27), t37878, SITE(24153)); t37878; }); });
(void)({ const Value t37880[] = {Value(function(w2330, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t37880, uint32_t(1)); });
}
}
(void)f2328(1.0, 0.0, l_22540, T7_22539, tip2_22529, hide_22538, from__22537, b_22519, n3_22514, c2_21661);
(void)({ Value t37895 = c2_21661->v; ({ const Value t37894 = ({ const Value t37881[] = {({ const Value t37882[] = {f2549(f2316(n3_22514, FRONT4_21804), undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), (truthy(({ const Value t37888 = WX_21719->v; !truthy(t37888) ? t37888 : Value(less(get(WX_21719->v, NM(1524), SITE(24160)), Value(1.02), 1)); })) ? ({ const Value t37883[] = {({ const Value t37884[] = {get(L5_21718->v, NM(303), SITE(24154)), get(L5_21718->v, NM(49), SITE(24155)), Value(0.2)}; call(G.mixc2_2024, undefined, t37884, uint32_t(3)); }), ({ const Value t37885 = L5_21718->v; ({ const Value t37886[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t37885, NM(297), SITE(24156), t37886, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_21719->v, NM(1524), SITE(24157))) - 1.0)))}; call(G.mixc2_2024, undefined, t37883, uint32_t(3)); }) : ({ const Value t37887[] = {get(L5_21718->v, NM(303), SITE(24158)), get(L5_21718->v, NM(49), SITE(24159)), Value(0.2)}; call(G.mixc2_2024, undefined, t37887, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t37889[] = {Value((num(({ const Value t37893 = ({ Value t37891; t37891 = ({ const Value t37892 = WX_21719->v; if (t37892.none()) goto L37890; get(t37892, NM(1524), SITE(24161)); }); L37890: t37891; }); truthy(t37893) ? t37893 : Value(1.0); })) - 1.0))}; call(G.clamp4_260, undefined, t37889, uint32_t(1)); })))))}; call(G.mixc2_2024, undefined, t37882, uint32_t(3)); })}; call(G.css2_2023, undefined, t37881, uint32_t(1)); }); set(t37895, NM(27), t37894, SITE(24162)); t37894; }); });
(void)({ const Value t37896[] = {Value(function(w2331, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t37896, uint32_t(1)); });
(void)({ const Value t37897 = was__22542; set(c2_21661->v, NM(30), t37897, SITE(24163)); t37897; });
}
}
return undefined;
}
// footOf2 64565
Value f2336(double n3_22636, double dx_22637, double X_22638, double a2_22639, double b_22640, Box* land2_21679, Box* f3_21682, Value rill_21742) { 
Value R5_22641 = element(get(land2_21679->v, NM(813), SITE(24262)), n3_22636);
double low9_22642 = 1000000000.0;
{ double i_22643 = std::floor(((X_22638 + a2_22639) / dx_22637)); double e_22644 = std::ceil(((X_22638 + b_22640) / dx_22637)); double q2_22645 = Jmax(1.0, std::floor(((e_22644 - i_22643) / 8.0)));
for (; ; (void)(i_22643 = Jmin(e_22644, (i_22643 + q2_22645)))) {
{
Value k2_22646 = ({ const Value t38079 = land2_21679->v; ({ const Value t38080[] = {Value(n3_22636), f3_21682->v, Value(i_22643)}; invoke(t38079, NM(1436), SITE(24263), t38080, uint32_t(3)); }); });
(void)(low9_22642 = ({ double t38083 = low9_22642; Jmin(t38083, num((truthy(element(get(R5_22641, NM(497), SITE(24266)), k2_22646)) ? Value(({ Value t38082 = element(get(R5_22641, NM(203), SITE(24264)), k2_22646); Jmax(num(t38082), num(add(({ const Value t38081 = rill_21742; truthy(t38081) ? t38081 : Value(0.0); }), Value(0.3)))); })) : element(get(R5_22641, NM(203), SITE(24265)), k2_22646)))); }));
if ((i_22643 >= e_22644)) {
return Value(low9_22642);
}
}
} }
return undefined;
}
// function 66855
Value w2502(const Call& c) { (void)c;   Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23788 = c.fn->held_()[1]; Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_23826 = c[0]; 
return Value(f2529(h5_23826, z_23788, yh_21694, H0_21691, f3_21682, dz_21674));
}
// curb2 66988
Value f2509(Value rested_21866, Box* X02_21796, Box* X12_21797, Box* near14_21805, Box* f3_21682, Box* dz_21674, Box* smear_21762, Box* PX_21697, Box* PY_21698, Value world_21663, Box* L5_21718, Box* line10_21757, Box* c2_21661, Value box11_21662, Box* glare2_21735, Box* land2_21679, Box* white2_21712, Box* here3_21689, Box* bare6_21709, Box* autumn2_21708, Box* sunEl_21701, Box* doy_21707, Box* rests_21665, Box* airy2_21759, Box* tone3_21761, Box* SOFT10_21721, Box* herd_21876, Box* time_21676, Box* dust2_21877, Box* veh_21919, Box* turn7_21678, Box* blinkOn_21878, Box* folk4_21872, Box* looks_21871, Box* RG_21675, Box* v_21671, Box* s2_21684, Box* frost_21751, Box* LEAFS2_21746, Box* stroll2_21873, Box* carX_21692, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* right2_21696, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* pale2_21756, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* ride6_21917, Box* lives_21868, Box* animal_21874, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768, Box* WX_21719, Box* note2_21766, Box* gone__21677, Box* snowy7_21750, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { Globals& G = *now_; 
for (Walk t41591(({ double t41592 = (num(X02_21796->v) - 20.0); f2393(Value(t41592), add(X12_21797->v, Value(20.0)), Value(1.0), land2_21679, L5_21718, white2_21712, here3_21689, bare6_21709, autumn2_21708, sunEl_21701, doy_21707); })); t41591.next();) { Value q2_23865 = t41591.now();
if (truthy(({ const bool t41594 = ({ Value t41593 = get(q2_23865, NM(742), SITE(26368)); equal(t41593, get(G.BAY_1426, NM(1571), SITE(26369))); }); !t41594 ? Value(t41594) : f2628(get(q2_23865, NM(78), SITE(26370)), near14_21805); }))) {
(void)f2399(({ Obj* t41595 = object(2); copyInto(t41595, q2_23865); t41595->put(NM(139), Value(({ Value t41596 = f2573(get(q2_23865, NM(78), SITE(26371)), world_21663); (num(t41596) - num(get(G.BAY_1426, NM(1571), SITE(26372)))); }))); Value{t41595}; }), rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
}
for (Walk t41597(near14_21805->v); t41597.next();) { Value t_23866 = t41597.now();
if ((equal(get(t_23866, NM(57), SITE(26373)), TX(61)) && !truthy(get(t_23866, NM(125), SITE(26374))))) {
{ Box* X_23867 = box(Value((std::ceil((({ Value t41600 = ({ const Value t41599[] = {t_23866, near14_21805->v, Value(20.0)}; call(G.begins_382, undefined, t41599, uint32_t(3)); }); Jmax(num(t41600), (num(X02_21796->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t41598 = false;; t41598 = true) { if (t41598) { X_23867 = box(X_23867->v); (void)(X_23867->v = add(X_23867->v, Value(70.0)));
 } if (!({ Value t41602 = X_23867->v; less(t41602, Value(({ double t41601 = (num(get(t_23866, NM(76), SITE(26375))) - 20.0); Jmin(t41601, num(add(X12_21797->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t41603 = near14_21805->v; ({ const Value t41604[] = {Value(function(w2510, "", 1, {Value(reinterpret_cast<uint64_t>(X_23867), 0)}, 2))}; invoke(t41603, NM(56), SITE(26376), t41604, uint32_t(1)); }); }))) {
continue;
}
double z_23868 = (num(f2573(X_23867->v, world_21663)) - 1.3); double m3_23869 = (num(f3_21682->v) / num(add(Value(z_23868), dz_21674->v))); double soft9_23870 = ((num(smear_21762->v) * m3_23869) * 0.35); double q2_23871 = (1.0 / (1.0 + (soft9_23870 / 14.0))); Value x_23872 = f2528(X_23867->v, Value(z_23868), carX_21692, s2_21684, f3_21682, dz_21674); double y_23873 = f2529(({ const Value t41605 = world_21663; ({ const Value t41606[] = {X_23867->v}; invoke(t41605, NM(42), SITE(26377), t41606, uint32_t(1)); }); }), Value(z_23868), yh_21694, H0_21691, f3_21682, dz_21674); double top3_23874 = (y_23873 - (8.0 * m3_23869)); Value on13_23875 = ({ const Value t41607[] = {L5_21718->v, ({ const Value t41608[] = {get(world_21663, NM(137), SITE(26378)), Value(1400.0), Value(Jround((num(X_23867->v) / 35.0)))}; call(G.hash_264, undefined, t41608, uint32_t(3)); })}; call(G.street_2062, undefined, t41607, uint32_t(2)); });
(void)({ Value t41612 = c2_21661->v; ({ const Value t41611 = ({ const Value t41609[] = {({ const Value t41610[] = {line10_21757->v, G.WHITE11_2166, Value(0.1)}; call(G.mixc2_2024, undefined, t41610, uint32_t(3)); }), Value((0.85 * q2_23871))}; call(G.css2_2023, undefined, t41609, uint32_t(2)); }); set(t41612, NM(179), t41611, SITE(26379)); t41611; }); });
(void)({ const double t41613 = (Jmax(1.5, (0.13 * m3_23869)) + (soft9_23870 * 0.3)); set(c2_21661->v, NM(183), Value(t41613), SITE(26380)); t41613; });
(void)({ const Value t41614 = c2_21661->v; invoke(t41614, NM(180), SITE(26381), nullptr, uint32_t(0)); });
(void)({ const Value t41615 = c2_21661->v; ({ const Value t41616[] = {x_23872, Value(y_23873)}; invoke(t41615, NM(187), SITE(26382), t41616, uint32_t(2)); }); });
(void)({ const Value t41617 = c2_21661->v; ({ const Value t41618[] = {x_23872, Value((top3_23874 + 1.0))}; invoke(t41617, NM(186), SITE(26383), t41618, uint32_t(2)); }); });
(void)({ const Value t41619 = c2_21661->v; invoke(t41619, NM(184), SITE(26384), nullptr, uint32_t(0)); });
if ((top3_23874 < (num(get(box11_21662, NM(8), SITE(26385))) - 4.0))) {
continue;
}
(void)({ Value t41625 = c2_21661->v; ({ const Value t41624 = ({ const Value t41620[] = {({ const Value t41621[] = {line10_21757->v, ({ const Value t41622[] = {G.WARM10_2165, G.WHITE11_2166, Value(0.35)}; call(G.mixc2_2024, undefined, t41622, uint32_t(3)); }), on13_23875}; call(G.mixc2_2024, undefined, t41621, uint32_t(3)); }), ({ const Value t41623[] = {Value(q2_23871), Value((0.45 + (0.55 * q2_23871))), on13_23875}; call(G.mix3_261, undefined, t41623, uint32_t(3)); })}; call(G.css2_2023, undefined, t41620, uint32_t(2)); }); set(t41625, NM(27), t41624, SITE(26386)); t41624; }); });
(void)({ const Value t41626 = c2_21661->v; ({ const Value t41627[] = {Value(((num(x_23872) - (0.7 * m3_23869)) - (soft9_23870 / 2.0))), Value(top3_23874), Value(((1.4 * m3_23869) + soft9_23870)), Value(2.8)}; invoke(t41626, NM(46), SITE(26387), t41627, uint32_t(4)); }); });
if (less(on13_23875, Value(0.01), 1)) {
(void)({ Value t41629 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t41630 = G.WARM10_2165; f2130(t41629, x_23872, top3_23874, (7.0 * m3_23869), t41630, (({ double t41628 = (0.6 * num(on13_23875)); (t41628 * (0.12 + (0.88 * num(glare2_21735->v)))); }) * q2_23871)); });
}
}
} }
}
}
return undefined;
}
// paved3 67014
bool f2513(double X_23906, bool town2_23881, Value open__23882, Box* stop2_21809) { 
return (town2_23881 && !truthy(({ const Value t42047 = open__23882; !truthy(t42047) ? t42047 : Value(less(Value(std::fabs((X_23906 - num(get(stop2_21809->v, NM(78), SITE(26621)))))), open__23882, 0)); })));
}
// function 67048
Value w2516(const Call& c) { (void)c;     Value v2_23926 = c[0]; 
return Value((num(v2_23926) * 0.97));
}
// X 66883
double f2634(Value x_24517, Box* s2_21684, Box* carX_21692, Box* dz_21674, Box* f3_21682, Value at18_24513) { 
return ({ Value t42554 = add(s2_21684->v, Value((({ double t42549 = (num(x_24517) - num(carX_21692->v)); (t42549 * num(add(Value(21.5), dz_21674->v))); }) / num(f3_21682->v)))); (num(t42554) - num(({ const Value t42553 = ({ Value t42551; t42551 = ({ const Value t42552 = at18_24513; if (t42552.none()) goto L42550; get(t42552, NM(78), SITE(26909)); }); L42550: t42551; }); truthy(t42553) ? t42553 : Value(0.0); }))); });
}
// alone 67479
bool f2660(Value q2_24689, Value marks5_24647, double per_24642) { 
return (less(get(q2_24689, NM(158), SITE(27273)), Value(4.0), 3) || !truthy(({ const Value t42954 = marks5_24647; ({ const Value t42955[] = {Value(function(w2661, "", 1, {q2_24689, Value(per_24642)}, 2))}; invoke(t42954, NM(56), SITE(27274), t42955, uint32_t(1)); }); })));
}
// gab 69080
Value f2692(double a2_24841, double w2_24842, double H6_24843, double R5_24844, Value wall6_24845, Value roof6_24846, Value wood5_24847, Value walls2_24827, Value dim15_24822, Value css12_24816, Value mixc17_24817, Value K2_24810, Value o_24814, Value L5_24818, Value c2_24815, Value X_24824, Value Yb_24825, Value x_24811, Value m3_24813, Value y_24812) { 
(void)({ const Value t43277 = walls2_24827; ({ const Value t43278[] = {listed({Value(a2_24841), Value(w2_24842), Value(H6_24843), Value(R5_24844)})}; invoke(t43277, NM(2), SITE(27482), t43278, uint32_t(1)); }); });
(void)({ Value t43279 = listed({listed({Value(a2_24841), Value(0.0)}), listed({Value(a2_24841), Value(H6_24843)}), listed({Value((a2_24841 + (w2_24842 / 2.0))), Value((H6_24843 + R5_24844))}), listed({Value((a2_24841 + w2_24842)), Value(H6_24843)}), listed({Value((a2_24841 + w2_24842)), Value(0.0)})}); f2691(t43279, f2687(wall6_24845, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
if (truthy(wood5_24847)) {
(void)({ Value t43280 = listed({listed({Value(a2_24841), Value((H6_24843 * 0.45))}), listed({Value(a2_24841), Value(H6_24843)}), listed({Value((a2_24841 + (w2_24842 / 2.0))), Value((H6_24843 + R5_24844))}), listed({Value((a2_24841 + w2_24842)), Value(H6_24843)}), listed({Value((a2_24841 + w2_24842)), Value((H6_24843 * 0.45))})}); f2691(t43280, f2687(wood5_24847, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
(void)({ Value t43281 = listed({listed({Value((a2_24841 - 0.9)), Value((H6_24843 - 0.6))}), listed({Value((a2_24841 + (w2_24842 / 2.0))), Value(((H6_24843 + R5_24844) + 0.5))}), listed({Value(((a2_24841 + w2_24842) + 0.9)), Value((H6_24843 - 0.6))}), listed({Value((a2_24841 + (w2_24842 / 2.0))), Value(((H6_24843 + R5_24844) - 0.5))})}); f2691(t43281, f2688(roof6_24846, K2_24810, dim15_24822, css12_24816, mixc17_24817, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
return undefined;
}
// function 70908
Value w2732(const Call& c) { (void)c;     Value q2_25122 = c[0]; 
return Value((truthy(get(q2_25122, NM(364), SITE(27888))) ? 1.0 : 0.0));
}
// house2 72046
Value f2760(Value K2_25283, Value P15_25284, Value r_25285, Value mat5_25286, double i_25287) { Globals& G = *now_; 
const Value t44110 = K2_25283; needObject(t44110); Value L5_25288 = get(t44110, NM(192), SITE(28044)); Value c2_25289 = get(t44110, NM(160), SITE(28045)); double W9_25290 = (9.5 + (4.6 * num(({ const Value t44111[] = {Value(1.0)}; call(r_25285, undefined, t44111, uint32_t(1)); })))); Value k_25291 = ({ const Value t44112[] = {Value(2.0)}; call(r_25285, undefined, t44112, uint32_t(1)); }); Value wood5_25292 = ({ const Value t44113[] = {({ Value t44115 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t44115, double(i32((num(({ const Value t44114[] = {Value(3.0)}; call(r_25285, undefined, t44114, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25286, undefined, t44113, uint32_t(1)); }); Value trim_25293 = ({ const Value t44116[] = {({ Value t44118 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t44118, double(i32((num(({ const Value t44117[] = {Value(4.0)}; call(r_25285, undefined, t44117, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25286, undefined, t44116, uint32_t(1)); }); Value dark5_25294 = ({ const Value t44119[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25286, undefined, t44119, uint32_t(1)); }); bool all6_25295 = less(get(P15_25284, NM(265), SITE(28046)), Value(3.4), 1);


if (less(k_25291, Value(0.3), 0)) {
{
double H6_25318 = 3.3; double top3_25319 = (5.6 + (1.2 * num(({ const Value t44120[] = {Value(5.0)}; call(r_25285, undefined, t44120, uint32_t(1)); })))); Value n3_25320 = ({ Value t44123 = get(G.NAMES6_2388, NM(1624), SITE(28047)); element(t44123, double(i32(({ Value t44122 = ({ const Value t44121[] = {Value(6.0)}; call(r_25285, undefined, t44121, uint32_t(1)); }); (num(t44122) * num(lengthOf(get(G.NAMES6_2388, NM(1624), SITE(28048)), SITE(28049)))); })) | i32(0.0))); }); Value cut3_25321 = ({ const Value t44124[] = {Value(7.0)}; call(r_25285, undefined, t44124, uint32_t(1)); });
(void)({ const Value t44125 = P15_25284; ({ const Value t44126[] = {Value(0.0), Value(0.0), Value(W9_25290), Value(H6_25318), wood5_25292}; invoke(t44125, NM(113), SITE(28050), t44126, uint32_t(5)); }); });
(void)({ const Value t44127 = P15_25284; ({ const Value t44128[] = {(less(cut3_25321, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_25318)}), listed({Value(0.0), Value(top3_25319)}), listed({Value(W9_25290), Value(top3_25319)}), listed({Value(W9_25290), Value(H6_25318)})}) : (less(cut3_25321, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_25318)}), listed({Value(0.0), Value((top3_25319 - 0.8))}), listed({Value((W9_25290 * 0.22)), Value((top3_25319 - 0.8))}), listed({Value((W9_25290 * 0.22)), Value(top3_25319)}), listed({Value((W9_25290 * 0.78)), Value(top3_25319)}), listed({Value((W9_25290 * 0.78)), Value((top3_25319 - 0.8))}), listed({Value(W9_25290), Value((top3_25319 - 0.8))}), listed({Value(W9_25290), Value(H6_25318)})}) : listed({listed({Value(0.0), Value(H6_25318)}), listed({Value(0.0), Value((top3_25319 - 0.5))}), listed({Value((W9_25290 * 0.3)), Value((top3_25319 - 0.5))}), listed({Value((W9_25290 * 0.5)), Value((top3_25319 + 0.4))}), listed({Value((W9_25290 * 0.7)), Value((top3_25319 - 0.5))}), listed({Value(W9_25290), Value((top3_25319 - 0.5))}), listed({Value(W9_25290), Value(H6_25318)})}))), wood5_25292}; invoke(t44127, NM(275), SITE(28051), t44128, uint32_t(2)); }); });
(void)f2761(0.0, W9_25290, 0.0, (top3_25319 - 0.8), all6_25295, P15_25284, K2_25283);
(void)f2764(0.8, (W9_25290 * 0.34), 8.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)f2764(((W9_25290 - 0.8) - (W9_25290 * 0.34)), (W9_25290 * 0.34), 9.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)({ const Value t44129 = P15_25284; ({ const Value t44130[] = {Value(((W9_25290 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25294}; invoke(t44129, NM(113), SITE(28052), t44130, uint32_t(5)); }); });
(void)({ const Value t44131 = P15_25284; ({ const Value t44132[] = {Value((W9_25290 * 0.12)), Value((H6_25318 + 0.75)), Value((W9_25290 * 0.76)), Value(1.15), trim_25293}; invoke(t44131, NM(113), SITE(28053), t44132, uint32_t(5)); }); });
(void)({ const Value t44133 = P15_25284; ({ const Value t44134[] = {n3_25320, Value((W9_25290 / 2.0)), Value((H6_25318 + 1.03)), Value(Jmin(0.86, (((W9_25290 * 0.76) / num(lengthOf(n3_25320, SITE(28054)))) * 1.6))), ({ const Value t44135 = K2_25283; ({ const Value t44136[] = {(truthy(({ const Value t44137[] = {trim_25293}; call(G.cutColor_2410, undefined, t44137, uint32_t(1)); })) ? G.BLACK9_2354 : G.WHITE12_2352), Value(0.9)}; invoke(t44135, NM(263), SITE(28055), t44136, uint32_t(2)); }); })}; invoke(t44133, NM(39), SITE(28056), t44134, uint32_t(5)); }); });
(void)f2763(2.75, ({ const Value t44138[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25286, undefined, t44138, uint32_t(1)); }), P15_25284, W9_25290, trim_25293, mat5_25286, L5_25288, K2_25283, c2_25289);
if (less(({ const Value t44139[] = {Value(10.0)}; call(r_25285, undefined, t44139, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t44140[] = {K2_25283, ({ Obj* t44141 = object(3); copyInto(t44141, P15_25284); t44141->put(NM(114), Value(function(w2765, "X", 1, {P15_25284}, 2))); t44141->put(NM(271), Value(function(w2766, "Y", 1, {P15_25284}, 2))); Value{t44141}; }), Value((W9_25290 * 0.28)), Value(double(i32(i_25287) & i32(63.0)))}; call(G.sleeper_2400, undefined, t44140, uint32_t(4)); });
}
}
} else {
if (less(k_25291, Value(0.46), 0)) {
{
double H6_25324 = 6.6; Value n3_25325 = ({ Value t44143 = get(G.NAMES6_2388, NM(791), SITE(28057)); element(t44143, double(i32((num(({ const Value t44142[] = {Value(6.0)}; call(r_25285, undefined, t44142, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_25326 = ({ const Value t44144[] = {K2_25283, Value(i_25287)}; call(G.flick_2363, undefined, t44144, uint32_t(2)); });
(void)({ const Value t44145 = P15_25284; ({ const Value t44146[] = {Value(0.0), Value(0.0), Value(W9_25290), Value(H6_25324), wood5_25292}; invoke(t44145, NM(113), SITE(28058), t44146, uint32_t(5)); }); });
(void)f2761(0.0, W9_25290, 3.6, H6_25324, all6_25295, P15_25284, K2_25283);
(void)({ const Value t44147 = P15_25284; ({ const Value t44148[] = {listed({listed({Value((-0.3)), Value(H6_25324)}), listed({Value((-0.3)), Value((H6_25324 + 0.5))}), listed({Value((W9_25290 * 0.3)), Value((H6_25324 + 0.5))}), listed({Value((W9_25290 * 0.5)), Value((H6_25324 + 1.6))}), listed({Value((W9_25290 * 0.7)), Value((H6_25324 + 0.5))}), listed({Value((W9_25290 + 0.3)), Value((H6_25324 + 0.5))}), listed({Value((W9_25290 + 0.3)), Value(H6_25324)})}), trim_25293}; invoke(t44147, NM(275), SITE(28059), t44148, uint32_t(2)); }); });
{ double e_25328 = 0.0;
for (; (e_25328 < 3.0); (e_25328 = (e_25328 + 1.0))) {
(void)({ double t44150 = (W9_25290 * (0.14 + (0.29 * e_25328))); f2762(t44150, 3.95, 1.25, 1.9, (11.0 + e_25328), P15_25284, K2_25283, r_25285, all6_25295); });
} }
(void)f2764(0.7, (W9_25290 * 0.28), 8.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)f2764(((W9_25290 - 0.7) - (W9_25290 * 0.28)), (W9_25290 * 0.28), 9.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)({ const Value t44151 = P15_25284; ({ const Value t44152[] = {Value(((W9_25290 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t44153 = K2_25283; ({ const Value t44154[] = {({ const Value t44155 = K2_25283; ({ const Value t44156[] = {({ const Value t44157 = L5_25288; ({ const Value t44158[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t44157, NM(297), SITE(28060), t44158, uint32_t(1)); }); }), G.WARM11_2353, Value((0.75 * num(get(L5_25288, NM(224), SITE(28061)))))}; invoke(t44155, NM(264), SITE(28062), t44156, uint32_t(3)); }); })}; invoke(t44153, NM(263), SITE(28063), t44154, uint32_t(1)); }); })}; invoke(t44151, NM(113), SITE(28064), t44152, uint32_t(5)); }); });
(void)({ const Value t44159 = P15_25284; ({ const Value t44160[] = {listed({listed({Value(((W9_25290 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25290 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25290 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25290 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t44161[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25286, undefined, t44161, uint32_t(1)); })}; invoke(t44159, NM(275), SITE(28065), t44160, uint32_t(2)); }); });
(void)({ const Value t44162 = P15_25284; ({ const Value t44163[] = {listed({listed({Value(((W9_25290 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25290 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25290 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25290 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t44164[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25286, undefined, t44164, uint32_t(1)); })}; invoke(t44162, NM(275), SITE(28066), t44163, uint32_t(2)); }); });
(void)f2763(3.0, ({ const Value t44165[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25286, undefined, t44165, uint32_t(1)); }), P15_25284, W9_25290, trim_25293, mat5_25286, L5_25288, K2_25283, c2_25289);
Value l_25327 = Value(array());
{ double e_25329 = 0.0;
for (; (e_25329 <= 14.0); (e_25329 = (e_25329 + 1.0))) {
(void)({ const Value t44167 = l_25327; ({ const Value t44168[] = {listed({listed({Value(((W9_25290 * e_25329) / 14.0)), Value(3.75)}), listed({Value(((W9_25290 * e_25329) / 14.0)), Value(4.6)})})}; invoke(t44167, NM(2), SITE(28067), t44168, uint32_t(1)); }); });
} }
(void)({ const Value t44169 = P15_25284; ({ const Value t44170[] = {({ Arr* t44171 = array(2); spread(t44171, l_25327); t44171->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25290), Value(4.62)})})); Value{t44171}; }), trim_25293, Value(0.9)}; invoke(t44169, NM(276), SITE(28068), t44170, uint32_t(3)); }); });
(void)({ const Value t44172 = P15_25284; ({ const Value t44173[] = {Value((W9_25290 * 0.2)), Value(5.98), Value((W9_25290 * 0.6)), Value(0.82), ({ const Value t44174[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25286, undefined, t44174, uint32_t(1)); })}; invoke(t44172, NM(113), SITE(28069), t44173, uint32_t(5)); }); });
(void)({ const Value t44175[] = {K2_25283, P15_25284, n3_25325, Value((W9_25290 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25290 * 0.6) / num(lengthOf(n3_25325, SITE(28070)))) * 1.6))), get(G.NEON2_2356, NM(24), SITE(28071)), on13_25326}; call(G.neonText_2362, undefined, t44175, uint32_t(8)); });
if (less(get(L5_25288, NM(224), SITE(28072)), Value(0.01), 1)) {
(void)({ const Value t44176[] = {K2_25283, ({ const Value t44177 = P15_25284; ({ const Value t44178[] = {Value((W9_25290 / 2.0))}; invoke(t44177, NM(114), SITE(28073), t44178, uint32_t(1)); }); }), ({ const Value t44179 = P15_25284; ({ const Value t44180[] = {Value(6.0)}; invoke(t44179, NM(271), SITE(28074), t44180, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25284, NM(265), SITE(28075))))), get(G.NEON2_2356, NM(24), SITE(28076)), Value(((0.22 * num(get(L5_25288, NM(224), SITE(28077)))) * num(on13_25326)))}; call(G.glow2_2360, undefined, t44176, uint32_t(6)); });
}
}
} else {
if (less(k_25291, Value(0.62), 0)) {
{
double fl_25330 = (2.0 + (less(({ const Value t44181[] = {Value(5.0)}; call(r_25285, undefined, t44181, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_25331 = (3.3 + ((fl_25330 - 1.0) * 2.9)); Value brick2_25332 = ({ const Value t44182[] = {({ Value t44184 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t44184, double(i32((num(({ const Value t44183[] = {Value(6.0)}; call(r_25285, undefined, t44183, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25286, undefined, t44182, uint32_t(1)); });
(void)({ const Value t44185 = P15_25284; ({ const Value t44186[] = {Value(0.0), Value(0.0), Value(W9_25290), Value(H6_25331), brick2_25332}; invoke(t44185, NM(113), SITE(28078), t44186, uint32_t(5)); }); });
(void)({ const Value t44187 = P15_25284; ({ const Value t44188[] = {Value((-0.2)), Value((H6_25331 - 0.1)), Value((W9_25290 + 0.4)), Value(0.7), trim_25293}; invoke(t44187, NM(113), SITE(28079), t44188, uint32_t(5)); }); });
{ double u_25333 = 1.0;
for (; (u_25333 < fl_25330); (u_25333 = (u_25333 + 1.0))) {
{ double e_25334 = 0.0;
for (; (e_25334 < 4.0); (e_25334 = (e_25334 + 1.0))) {
(void)({ double t44192 = (W9_25290 * (0.08 + (0.235 * e_25334))); double t44193 = (3.7 + ((u_25333 - 1.0) * 2.9)); f2762(t44192, t44193, 1.15, 1.7, ({ double t44191 = (12.0 + (u_25333 * 5.0)); (t44191 + e_25334); }), P15_25284, K2_25283, r_25285, all6_25295); });
} }
} }
(void)f2764(0.6, (W9_25290 * 0.36), 8.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)f2764((W9_25290 * 0.56), (W9_25290 * 0.36), 9.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)({ const Value t44194 = P15_25284; ({ const Value t44195[] = {Value((W9_25290 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25294}; invoke(t44194, NM(113), SITE(28080), t44195, uint32_t(5)); }); });
(void)({ const Value t44196 = P15_25284; ({ const Value t44197[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25290 - 0.3)), Value(3.0)}), listed({Value((W9_25290 - 0.3)), Value(2.6)})}), ({ const Value t44198[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25286, undefined, t44198, uint32_t(1)); })}; invoke(t44196, NM(275), SITE(28081), t44197, uint32_t(2)); }); });
if (less(({ const Value t44199[] = {Value(7.0)}; call(r_25285, undefined, t44199, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25335 = (W9_25290 + 0.25); Value on13_25336 = ({ const Value t44200[] = {K2_25283, Value(i_25287)}; call(G.flick_2363, undefined, t44200, uint32_t(2)); }); Value w_25337 = listed({TX(2032), TX(2033), TX(481), TX(2034), TX(2035)});
(void)({ const Value t44201 = P15_25284; ({ const Value t44202[] = {Value(a2_25335), Value((H6_25331 - 4.6)), Value(1.15), Value(4.9), ({ const Value t44203[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25286, undefined, t44203, uint32_t(1)); })}; invoke(t44201, NM(113), SITE(28082), t44202, uint32_t(5)); }); });
(void)({ const Value t44204 = w_25337; ({ const Value t44205[] = {Value(function(w2767, "", 2, {K2_25283, P15_25284, Value(a2_25335), Value(H6_25331), Value(i_25287), on13_25336}, 2))}; invoke(t44204, NM(21), SITE(28083), t44205, uint32_t(1)); }); });
if (less(get(L5_25288, NM(224), SITE(28084)), Value(0.01), 1)) {
(void)({ const Value t44206[] = {K2_25283, ({ const Value t44207 = P15_25284; ({ const Value t44208[] = {Value((a2_25335 + 0.5))}; invoke(t44207, NM(114), SITE(28085), t44208, uint32_t(1)); }); }), ({ const Value t44209 = P15_25284; ({ const Value t44210[] = {Value((H6_25331 - 2.0))}; invoke(t44209, NM(271), SITE(28086), t44210, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25284, NM(265), SITE(28087))))), ({ Value t44211 = G.NEON2_2356; element(t44211, element(G.COLS2_2389, 0.0)); }), Value(((0.2 * num(get(L5_25288, NM(224), SITE(28088)))) * num(on13_25336)))}; call(G.glow2_2360, undefined, t44206, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25291, Value(0.74), 0)) {
{
double H6_25340 = (3.6 + (0.6 * num(({ const Value t44212[] = {Value(5.0)}; call(r_25285, undefined, t44212, uint32_t(1)); })))); Value wall6_25341 = ({ const Value t44213[] = {({ Value t44215 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t44215, double(i32((num(({ const Value t44214[] = {Value(6.0)}; call(r_25285, undefined, t44214, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25286, undefined, t44213, uint32_t(1)); });
(void)({ const Value t44216 = P15_25284; ({ const Value t44217[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_25340)}), listed({Value((W9_25290 * 0.3)), Value((H6_25340 + 0.5))}), listed({Value((W9_25290 * 0.7)), Value((H6_25340 + 0.5))}), listed({Value(W9_25290), Value(H6_25340)}), listed({Value((W9_25290 + 0.2)), Value(0.0)})}), wall6_25341}; invoke(t44216, NM(275), SITE(28089), t44217, uint32_t(2)); }); });
{ double e_25342 = 0.0;
for (; (e_25342 < 7.0); (e_25342 = (e_25342 + 1.0))) {
(void)({ const Value t44219 = P15_25284; ({ const Value t44220[] = {Value((W9_25290 * (0.08 + (0.14 * e_25342)))), Value((H6_25340 - 0.55)), Value(0.13), ({ const Value t44221[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25286, undefined, t44221, uint32_t(1)); }), Value(true)}; invoke(t44219, NM(262), SITE(28090), t44220, uint32_t(5)); }); });
} }
(void)f2762(1.1, 0.95, 1.3, 1.3, 11.0, P15_25284, K2_25283, r_25285, all6_25295);
(void)f2762((W9_25290 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25284, K2_25283, r_25285, all6_25295);
(void)({ const Value t44222 = P15_25284; ({ const Value t44223[] = {Value(((W9_25290 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t44224[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25286, undefined, t44224, uint32_t(1)); })}; invoke(t44222, NM(113), SITE(28091), t44223, uint32_t(5)); }); });
{ double e_25343 = 0.0;
for (; (e_25343 < 5.0); (e_25343 = (e_25343 + 1.0))) {
(void)({ const Value t44226 = P15_25284; ({ const Value t44227[] = {Value(((W9_25290 / 2.0) + 0.9)), Value((1.1 + (e_25343 * 0.16))), Value(0.22), Value(0.18), ({ const Value t44228[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25286, undefined, t44228, uint32_t(1)); }), Value(false)}; invoke(t44226, NM(113), SITE(28092), t44227, uint32_t(6)); }); });
} }
(void)({ const Value t44229 = P15_25284; ({ const Value t44230[] = {({ Value t44232 = listed({TX(2036), TX(2037), TX(2038), TX(2039)}); element(t44232, double(i32((num(({ const Value t44231[] = {Value(7.0)}; call(r_25285, undefined, t44231, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25290 / 2.0)), Value((H6_25340 - 0.15)), Value(0.62), ({ const Value t44233 = K2_25283; ({ const Value t44234[] = {G.BLACK9_2354, Value(0.6)}; invoke(t44233, NM(263), SITE(28093), t44234, uint32_t(2)); }); })}; invoke(t44229, NM(39), SITE(28094), t44230, uint32_t(5)); }); });
(void)({ const Value t44235 = P15_25284; ({ const Value t44236[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t44237[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25286, undefined, t44237, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25284, NM(265), SITE(28095))))))}; invoke(t44235, NM(276), SITE(28096), t44236, uint32_t(3)); }); });
}
} else {
if (less(k_25291, Value(0.88), 0)) {
{
bool cafe_25344 = less(({ const Value t44238[] = {Value(5.0)}; call(r_25285, undefined, t44238, uint32_t(1)); }), Value(0.6), 0); double H6_25345 = 3.5; Value wall6_25346 = ({ const Value t44239[] = {(cafe_25344 ? ({ Value t44241 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t44241, double(i32((num(({ const Value t44240[] = {Value(6.0)}; call(r_25285, undefined, t44240, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25286, undefined, t44239, uint32_t(1)); }); Value n3_25347 = (cafe_25344 ? ({ Value t44243 = get(G.NAMES6_2388, NM(1625), SITE(28097)); element(t44243, double(i32((num(({ const Value t44242[] = {Value(7.0)}; call(r_25285, undefined, t44242, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2040)); Value on13_25348 = ({ const Value t44244[] = {K2_25283, Value(i_25287)}; call(G.flick_2363, undefined, t44244, uint32_t(2)); }); Value col_25349 = ({ Value t44247 = G.NEON2_2356; element(t44247, ({ Value t44246 = G.COLS2_2389; element(t44246, double(i32((num(({ const Value t44245[] = {Value(8.0)}; call(r_25285, undefined, t44245, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t44248 = P15_25284; ({ const Value t44249[] = {Value(0.0), Value(0.0), Value(W9_25290), Value(H6_25345), wall6_25346}; invoke(t44248, NM(113), SITE(28098), t44249, uint32_t(5)); }); });
(void)({ const Value t44250 = P15_25284; ({ const Value t44251[] = {Value((-0.2)), Value(H6_25345), Value((W9_25290 + 0.4)), Value(0.35), ({ const Value t44252[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25286, undefined, t44252, uint32_t(1)); })}; invoke(t44250, NM(113), SITE(28099), t44251, uint32_t(5)); }); });
if (cafe_25344) {
{
(void)f2764(0.6, (W9_25290 * 0.55), 8.0, P15_25284, K2_25283, L5_25288, r_25285, all6_25295);
(void)({ const Value t44253 = P15_25284; ({ const Value t44254[] = {Value((W9_25290 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t44255[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25286, undefined, t44255, uint32_t(1)); })}; invoke(t44253, NM(113), SITE(28100), t44254, uint32_t(5)); }); });
(void)({ const Value t44256 = P15_25284; ({ const Value t44257[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25290 * 0.62)), Value(2.1)}), listed({Value((W9_25290 * 0.6)), Value(2.5)})}), ({ const Value t44258[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25286, undefined, t44258, uint32_t(1)); })}; invoke(t44256, NM(275), SITE(28101), t44257, uint32_t(2)); }); });
}
} else {
{
{ double e_25350 = 0.0;
for (; (e_25350 < 2.0); (e_25350 = (e_25350 + 1.0))) {
{
(void)({ const Value t44260 = P15_25284; ({ const Value t44261[] = {Value((0.6 + (e_25350 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t44262 = K2_25283; ({ const Value t44263[] = {({ const Value t44264 = K2_25283; ({ const Value t44265[] = {({ const Value t44266 = L5_25288; ({ const Value t44267[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t44266, NM(297), SITE(28102), t44267, uint32_t(1)); }); }), G.WARM11_2353, Value((0.3 * num(get(L5_25288, NM(224), SITE(28103)))))}; invoke(t44264, NM(264), SITE(28104), t44265, uint32_t(3)); }); })}; invoke(t44262, NM(263), SITE(28105), t44263, uint32_t(1)); }); })}; invoke(t44260, NM(113), SITE(28106), t44261, uint32_t(5)); }); });
}
} }
(void)({ const Value t44268 = P15_25284; ({ const Value t44269[] = {Value((W9_25290 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t44270[] = {K2_25283, ({ const Value t44271[] = {Value(9.0)}; call(r_25285, undefined, t44271, uint32_t(1)); })}; call(G.pane2_2358, undefined, t44270, uint32_t(2)); })}; invoke(t44268, NM(113), SITE(28107), t44269, uint32_t(5)); }); });
{ double e_25351 = 0.0;
for (; (e_25351 < 4.0); (e_25351 = (e_25351 + 1.0))) {
(void)({ const Value t44273 = P15_25284; ({ const Value t44274[] = {Value((W9_25290 + 0.2)), Value((e_25351 * 0.22)), Value(0.74), Value(0.22), ({ const Value t44275[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25286, undefined, t44275, uint32_t(1)); })}; invoke(t44273, NM(113), SITE(28108), t44274, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t44276 = P15_25284; ({ const Value t44277[] = {listed({listed({listed({Value((W9_25290 * 0.22)), Value((H6_25345 + 0.3))}), listed({Value((W9_25290 * 0.22)), Value((H6_25345 + 1.0))})}), listed({listed({Value((W9_25290 * 0.78)), Value((H6_25345 + 0.3))}), listed({Value((W9_25290 * 0.78)), Value((H6_25345 + 1.0))})})})}; invoke(t44276, NM(276), SITE(28109), t44277, uint32_t(1)); }); });
(void)({ const Value t44278 = P15_25284; ({ const Value t44279[] = {Value((W9_25290 * 0.1)), Value((H6_25345 + 0.9)), Value((W9_25290 * 0.8)), Value(1.3), ({ const Value t44280[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25286, undefined, t44280, uint32_t(1)); })}; invoke(t44278, NM(113), SITE(28110), t44279, uint32_t(5)); }); });
(void)({ const Value t44281[] = {K2_25283, P15_25284, n3_25347, Value((W9_25290 / 2.0)), Value((H6_25345 + 1.2)), Value(Jmin(1.0, (((W9_25290 * 0.8) / num(lengthOf(n3_25347, SITE(28111)))) * 1.5))), col_25349, on13_25348}; call(G.neonText_2362, undefined, t44281, uint32_t(8)); });
if (less(get(L5_25288, NM(224), SITE(28112)), Value(0.01), 1)) {
(void)({ const Value t44282[] = {K2_25283, ({ const Value t44283 = P15_25284; ({ const Value t44284[] = {Value((W9_25290 / 2.0))}; invoke(t44283, NM(114), SITE(28113), t44284, uint32_t(1)); }); }), ({ const Value t44285 = P15_25284; ({ const Value t44286[] = {Value((H6_25345 + 1.4))}; invoke(t44285, NM(271), SITE(28114), t44286, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25284, NM(265), SITE(28115))))), col_25349, Value(((0.26 * num(get(L5_25288, NM(224), SITE(28116)))) * num(on13_25348)))}; call(G.glow2_2360, undefined, t44282, uint32_t(6)); });
}
}
} else {
if (less(k_25291, Value(0.94), 0)) {
{
Value white2_25352 = ({ const Value t44287[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25286, undefined, t44287, uint32_t(1)); });
(void)({ const Value t44288 = P15_25284; ({ const Value t44289[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_25352}; invoke(t44288, NM(113), SITE(28117), t44289, uint32_t(5)); }); });
(void)({ const Value t44290 = P15_25284; ({ const Value t44291[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t44292[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25286, undefined, t44292, uint32_t(1)); })}; invoke(t44290, NM(275), SITE(28118), t44291, uint32_t(2)); }); });
(void)({ const Value t44293 = P15_25284; ({ const Value t44294[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_25352}; invoke(t44293, NM(275), SITE(28119), t44294, uint32_t(2)); }); });
(void)f2761(1.0, 9.0, 0.0, 4.0, all6_25295, P15_25284, K2_25283);
(void)({ const Value t44295 = P15_25284; ({ const Value t44296[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_25352}; invoke(t44295, NM(113), SITE(28120), t44296, uint32_t(5)); }); });
(void)({ const Value t44297 = P15_25284; ({ const Value t44298[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t44299[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25286, undefined, t44299, uint32_t(1)); })}; invoke(t44297, NM(275), SITE(28121), t44298, uint32_t(2)); }); });
(void)({ const Value t44300 = P15_25284; ({ const Value t44301[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t44300, NM(276), SITE(28122), t44301, uint32_t(1)); }); });
(void)({ const Value t44302 = P15_25284; ({ const Value t44303[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t44304[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25286, undefined, t44304, uint32_t(1)); })}; invoke(t44302, NM(113), SITE(28123), t44303, uint32_t(5)); }); });
(void)f2762(1.8, 1.1, 0.9, 1.9, 11.0, P15_25284, K2_25283, r_25285, all6_25295);
(void)f2762(7.3, 1.1, 0.9, 1.9, 12.0, P15_25284, K2_25283, r_25285, all6_25295);
(void)({ const Value t44305 = P15_25284; ({ const Value t44306[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t44307[] = {K2_25283, Value(0.2)}; call(G.pane2_2358, undefined, t44307, uint32_t(2)); }), Value(true)}; invoke(t44305, NM(262), SITE(28124), t44306, uint32_t(5)); }); });
}
} else {
{
Value Q6_25353 = ({ const Value t44308[] = {K2_25283, ({ const Value t44309 = P15_25284; ({ const Value t44310[] = {Value(6.0)}; invoke(t44309, NM(114), SITE(28125), t44310, uint32_t(1)); }); }), ({ const Value t44311 = P15_25284; ({ const Value t44312[] = {Value(0.0)}; invoke(t44311, NM(271), SITE(28126), t44312, uint32_t(1)); }); }), get(P15_25284, NM(265), SITE(28127)), get(P15_25284, NM(269), SITE(28128))}; call(G.pen4_2359, undefined, t44308, uint32_t(5)); }); Value rust2_25354 = ({ const Value t44313[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25286, undefined, t44313, uint32_t(1)); });
(void)({ const Value t44314 = Q6_25353; ({ const Value t44315[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_25354}; invoke(t44314, NM(275), SITE(28129), t44315, uint32_t(2)); }); });
(void)({ const Value t44316 = Q6_25353; ({ const Value t44317[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25294}; invoke(t44316, NM(275), SITE(28130), t44317, uint32_t(2)); }); });
for (Walk t44318(listed({Value((-1.9)), Value(1.6)})); t44318.next();) { Value a2_25355 = t44318.now();
{
(void)({ const Value t44319 = Q6_25353; ({ const Value t44320[] = {a2_25355, Value(0.42), Value(0.42), ({ const Value t44321[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25286, undefined, t44321, uint32_t(1)); }), Value(true)}; invoke(t44319, NM(262), SITE(28131), t44320, uint32_t(5)); }); });
(void)({ const Value t44322 = Q6_25353; ({ const Value t44323[] = {a2_25355, Value(0.42), Value(0.18), rust2_25354}; invoke(t44322, NM(262), SITE(28132), t44323, uint32_t(4)); }); });
}
}
(void)({ const Value t44324 = Q6_25353; ({ const Value t44325[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t44324, NM(262), SITE(28133), t44325, uint32_t(5)); }); });
(void)({ const Value t44326 = Q6_25353; ({ const Value t44327[] = {({ const Value t44328 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t44329[] = {Value(function(w2768, "", 1, {}, 2))}; invoke(t44328, NM(16), SITE(28134), t44329, uint32_t(1)); }); })}; invoke(t44326, NM(276), SITE(28135), t44327, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 72999
Value w2837(const Call& c) { (void)c;   const double w_25830 = num(c.fn->held_()[0]); const double h4_25829 = num(c.fn->held_()[1]); const Value K4_25833 = c.fn->held_()[2];  Value e_25835 = c[0]; 
return listed({Value((((10.0 - (w_25830 / 2.0)) + 0.5) + (num(e_25835) * 1.07))), Value((h4_25829 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_25833, NM(154), SITE(28745))) * 2.0) - num(e_25835))))))});
}
// function 77521
Value w2874(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26097 = c.fn->held_()[0]; const double w_26092 = num(c.fn->held_()[1]); const double a2_26091 = num(c.fn->held_()[2]);  Value K3_26100 = c[0]; Value P16_26101 = c[1]; 
const Value t45875 = K3_26100; needObject(t45875); Value c2_26102 = get(t45875, NM(160), SITE(29063)); Value L6_26103 = get(t45875, NM(192), SITE(29064)); double w92_26104 = (0.9 * num(get(P16_26101, NM(265), SITE(29065)))); double h9_26105 = (1.7 * num(get(P16_26101, NM(265), SITE(29066))));
{ double j_26106 = 0.0;
for (; (j_26106 < 7.0); (j_26106 = (j_26106 + 1.0))) {
{
(void)({ const Value t45877 = c2_26102; invoke(t45877, NM(180), SITE(29067), nullptr, uint32_t(0)); });
{ double e_26107 = Jmod((({ double t45879 = j_26106; (t45879 - Jmod(num(s2_26097), 7.0)); }) + 7.0), 7.0);
for (; (e_26107 < (w_26092 / 1.7)); (void)(e_26107 = (e_26107 + 7.0))) {
(void)({ const Value t45880 = c2_26102; ({ const Value t45881[] = {({ const Value t45882 = P16_26101; ({ const Value t45883[] = {Value(((a2_26091 + 0.5) + (e_26107 * 1.7)))}; invoke(t45882, NM(114), SITE(29068), t45883, uint32_t(1)); }); }), ({ const Value t45884 = P16_26101; ({ const Value t45885[] = {Value(2.0)}; invoke(t45884, NM(271), SITE(29069), t45885, uint32_t(1)); }); }), Value(w92_26104), Value(h9_26105)}; invoke(t45880, NM(245), SITE(29070), t45881, uint32_t(4)); }); });
} }
(void)({ const Value t45893 = ({ const Value t45886 = K3_26100; ({ const Value t45887[] = {({ const Value t45888 = K3_26100; ({ const Value t45889[] = {({ const Value t45890 = L6_26103; ({ const Value t45891[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t45890, NM(297), SITE(29071), t45891, uint32_t(1)); }); }), ({ const Value t45892[] = {K3_26100, Value(j_26106), Value(9.0)}; call(G.hue2_2445, undefined, t45892, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26103, NM(224), SITE(29072))))))}; invoke(t45888, NM(264), SITE(29073), t45889, uint32_t(3)); }); })}; invoke(t45886, NM(263), SITE(29074), t45887, uint32_t(1)); }); }); set(c2_26102, NM(27), t45893, SITE(29075)); t45893; });
(void)({ const Value t45894 = c2_26102; invoke(t45894, NM(182), SITE(29076), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 77559
Value w2879(const Call& c) { (void)c;     Value a2_26135 = c[0]; Value b_26136 = c[1]; 
return Value(({ Value t46060 = lengthOf(b_26136, SITE(29147)); (num(t46060) - num(lengthOf(a2_26135, SITE(29148)))); }));
}
// fire2 78505
Value f2922(Value K2_26361, Value P15_26362, double x_26363, double k_26364) { Globals& G = *now_; if (missing(k_26364)) k_26364 = 1.0; 
const Value t46511 = K2_26361; needObject(t46511); Value c2_26365 = get(t46511, NM(160), SITE(29453)); Value L5_26366 = get(t46511, NM(192), SITE(29454)); Value time_26367 = get(t46511, NM(154), SITE(29455)); double t_26368 = ((num(time_26367) * 7.0) + (x_26363 * 3.0));
{
double a2_26369 = ((0.14 + (0.3 * num(get(L5_26366, NM(224), SITE(29456))))) * (0.85 + (0.15 * std::sin(t_26368))));
(void)({ const Value t46512 = c2_26365; invoke(t46512, NM(35), SITE(29457), nullptr, uint32_t(0)); });
(void)({ const Value t46513 = c2_26365; ({ const Value t46514[] = {({ const Value t46515 = P15_26362; ({ const Value t46516[] = {Value(x_26363)}; invoke(t46515, NM(114), SITE(29458), t46516, uint32_t(1)); }); }), ({ const Value t46517 = P15_26362; ({ const Value t46518[] = {Value(0.05)}; invoke(t46517, NM(271), SITE(29459), t46518, uint32_t(1)); }); })}; invoke(t46513, NM(201), SITE(29460), t46514, uint32_t(2)); }); });
(void)({ const Value t46519 = c2_26365; ({ const Value t46520[] = {Value(1.0), Value(0.13)}; invoke(t46519, NM(176), SITE(29461), t46520, uint32_t(2)); }); });
(void)({ const Value t46521[] = {K2_26361, Value(0.0), Value(0.0), Value(((5.5 * k_26364) * num(get(P15_26362, NM(265), SITE(29462))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_26369)}; call(G.glow2_2360, undefined, t46521, uint32_t(6)); });
(void)({ const Value t46522 = c2_26365; invoke(t46522, NM(40), SITE(29463), nullptr, uint32_t(0)); });
(void)({ const Value t46523[] = {K2_26361, ({ const Value t46524 = P15_26362; ({ const Value t46525[] = {Value(x_26363)}; invoke(t46524, NM(114), SITE(29464), t46525, uint32_t(1)); }); }), ({ const Value t46526 = P15_26362; ({ const Value t46527[] = {Value((0.9 * k_26364))}; invoke(t46526, NM(271), SITE(29465), t46527, uint32_t(1)); }); }), Value(((1.5 * k_26364) * num(get(P15_26362, NM(265), SITE(29466))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_26369 * 0.8))}; call(G.glow2_2360, undefined, t46523, uint32_t(6)); });
}
(void)({ const Value t46528 = P15_26362; ({ const Value t46529[] = {listed({listed({listed({Value((x_26363 - (0.5 * k_26364))), Value(0.02)}), listed({Value((x_26363 + (0.4 * k_26364))), Value(0.2)})}), listed({listed({Value((x_26363 + (0.5 * k_26364))), Value(0.02)}), listed({Value((x_26363 - (0.35 * k_26364))), Value(0.2)})})}), ({ const Value t46530 = K2_26361; ({ const Value t46531[] = {({ const Value t46532 = K2_26361; ({ const Value t46533[] = {({ const Value t46534 = get(K2_26361, NM(192), SITE(29467)); ({ const Value t46535[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t46534, NM(297), SITE(29468), t46535, uint32_t(1)); }); }), get(get(K2_26361, NM(192), SITE(29469)), NM(79), SITE(29470)), Value(0.2)}; invoke(t46532, NM(264), SITE(29471), t46533, uint32_t(3)); }); })}; invoke(t46530, NM(263), SITE(29472), t46531, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_26362, NM(265), SITE(29473))))))}; invoke(t46528, NM(276), SITE(29474), t46529, uint32_t(3)); }); });
for (Walk t46536(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t46536.next();) { const Value t46537 = listOf(t46536.now()); Value a2_26370 = element(t46537, 0.0); Value h4_26371 = element(t46537, 1.0); Value w_26372 = element(t46537, 2.0); Value col_26373 = element(t46537, 3.0);
{
double H6_26374 = ({ double t46538 = (num(h4_26371) * k_26364); (t46538 * (0.8 + (0.25 * std::sin((t_26368 + (num(a2_26370) * 30.0)))))); }); double W9_26375 = (num(w_26372) * k_26364);
(void)({ const Value t46539 = P15_26362; ({ const Value t46540[] = {listed({listed({Value((num(add(Value(x_26363), a2_26370)) - W9_26375)), Value(0.1)}), listed({Value((num(add(Value(x_26363), a2_26370)) - (W9_26375 * 0.7))), Value((H6_26374 * 0.5))}), listed({({ Value t46541 = add(Value(x_26363), a2_26370); add(t46541, Value((0.05 * std::sin(((t_26368 * 1.3) + (num(a2_26370) * 9.0)))))); }), Value((H6_26374 + 0.1))}), listed({add(add(Value(x_26363), a2_26370), Value((W9_26375 * 0.8))), Value((H6_26374 * 0.45))}), listed({add(add(Value(x_26363), a2_26370), Value(W9_26375)), Value(0.1)})}), ({ const Value t46542 = K2_26361; ({ const Value t46543[] = {col_26373, Value(0.9)}; invoke(t46542, NM(263), SITE(29475), t46543, uint32_t(2)); }); }), Value(false)}; invoke(t46539, NM(275), SITE(29476), t46540, uint32_t(3)); }); });
}
}
if (less(get(L5_26366, NM(224), SITE(29477)), Value(0.01), 1)) {
{ double j_26376 = 0.0;
for (; (j_26376 < 5.0); (j_26376 = (j_26376 + 1.0))) {
{
Value u_26377 = f61(time_26367, 0.5, j_26376, Value(5.0), undefined);
(void)({ const Value t46548 = ({ const Value t46545 = K2_26361; ({ const Value t46546[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t46547 = ((1.0 - num(u_26377)) * 0.8); (t46547 * num(get(L5_26366, NM(224), SITE(29478)))); }))}; invoke(t46545, NM(263), SITE(29479), t46546, uint32_t(2)); }); }); set(c2_26365, NM(27), t46548, SITE(29480)); t46548; });
(void)({ const Value t46549 = c2_26365; ({ const Value t46550[] = {({ const Value t46551 = P15_26362; ({ const Value t46552[] = {Value((x_26363 + (0.3 * std::sin(({ double t46553 = (j_26376 * 5.0); (t46553 + (num(u_26377) * 4.0)); })))))}; invoke(t46551, NM(114), SITE(29481), t46552, uint32_t(1)); }); }), ({ const Value t46554 = P15_26362; ({ const Value t46555[] = {Value((0.5 + ((num(u_26377) * 2.4) * k_26364)))}; invoke(t46554, NM(271), SITE(29482), t46555, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t46549, NM(46), SITE(29483), t46550, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// stand3 80618
Value f2978(Value K2_26831, Value X_26832, Value z_26833, double i_26834, Value o_26835) { Globals& G = *now_; if (missing(o_26835)) o_26835 = Value(object()); 
double m3_26836 = ({ Value t47532 = get(K2_26831, NM(202), SITE(30089)); (num(t47532) / num(add(z_26833, get(K2_26831, NM(314), SITE(30090))))); }); Value y_26837 = ({ const Value t47539 = get(o_26835, NM(8), SITE(30091)); !t47539.none() ? t47539 : add(({ const Value t47533 = K2_26831; ({ const Value t47534[] = {(less(z_26833, Value(52.0), 0) ? ({ const Value t47535 = get(K2_26831, NM(150), SITE(30092)); ({ const Value t47536[] = {X_26832}; invoke(t47535, NM(42), SITE(30093), t47536, uint32_t(1)); }); }) : ({ const Value t47537 = get(K2_26831, NM(79), SITE(30094)); ({ const Value t47538[] = {X_26832, z_26833}; invoke(t47537, NM(54), SITE(30095), t47538, uint32_t(2)); }); })), z_26833}; invoke(t47533, NM(324), SITE(30096), t47534, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_26838 = ({ const Value t47540 = K2_26831; ({ const Value t47541[] = {get(K2_26831, NM(49), SITE(30097)), Value((0.72 * (1.0 - num(({ const Value t47542 = K2_26831; ({ const Value t47543[] = {z_26833}; invoke(t47542, NM(319), SITE(30098), t47543, uint32_t(1)); }); })))))}; invoke(t47540, NM(263), SITE(30099), t47541, uint32_t(2)); }); }); Value P15_26839 = ({ const Value t47544[] = {K2_26831, ({ const Value t47545 = K2_26831; ({ const Value t47546[] = {X_26832, z_26833}; invoke(t47545, NM(323), SITE(30100), t47546, uint32_t(2)); }); }), y_26837, Value(m3_26836), ink2_26838, ({ const Value t47547 = get(o_26835, NM(145), SITE(30101)); truthy(t47547) ? t47547 : Value(1.0); })}; call(G.pen4_2359, undefined, t47544, uint32_t(6)); }); Value mat5_26840 = (less(z_26833, Value(100.0), 0) ? ({ const Value t47548[] = {K2_26831}; call(G.near5_2357, undefined, t47548, uint32_t(1)); }) : Value(function(w2979, "", 1, {K2_26831, z_26833}, 2))); Value r_26841 = Value(function(w2980, "r", 1, {Value(i_26834)}, 2)); Value L5_26842 = get(K2_26831, NM(192), SITE(30102)); Value area5_26843 = get(P15_26839, NM(275), SITE(30103));
(void)({ const Value t47549 = Value(function(w2981, "", 2, {area5_26843, P15_26839, Value(m3_26836)}, 2)); set(P15_26839, NM(275), t47549, SITE(30104)); t47549; });
double out10_26844 = (1.0 - num(({ const Value t47550 = L5_26842; ({ const Value t47551[] = {f2980(Value(90.0), i_26834), ({ const Value t47552 = get(o_26835, NM(410), SITE(30105)); !t47552.none() ? t47552 : Value((-3.0)); }), Value((num(({ const Value t47553 = get(o_26835, NM(410), SITE(30106)); !t47553.none() ? t47553 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t47550, NM(132), SITE(30107), t47551, uint32_t(4)); }); }))); Value S37_26845 = made(SHAPE(512), {K2_26831, P15_26839, mat5_26840, r_26841, X_26832, z_26833, Value(i_26834), Value(m3_26836), Value(out10_26844), get(L5_26842, NM(224), SITE(30108)), ink2_26838, ({ const Value t47554[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_26840, undefined, t47554, uint32_t(1)); }), Value((m3_26836 > 4.5)), Value(function(w2982, "pick", 2, {r_26841, Value(i_26834)}, 2))});
(void)({ const Value t47555 = Value(function(w2983, "", 1, {Value(out10_26844), K2_26831}, 2)); set(S37_26845, NM(594), t47555, SITE(30109)); t47555; });
(void)({ const Value t47556 = Value(function(w2984, "", 1, {K2_26831, Value(i_26834), o_26835, S37_26845, X_26832, z_26833}, 2)); set(S37_26845, NM(157), t47556, SITE(30110)); t47556; });
(void)({ const Value t47557 = Value(function(w2985, "", 2, {L5_26842, Value(out10_26844), P15_26839, K2_26831, Value(m3_26836)}, 2)); set(S37_26845, NM(1653), t47557, SITE(30111)); t47557; });
(void)({ const double t47558 = Jmax(1.0, (0.07 * m3_26836)); set(S37_26845, NM(717), Value(t47558), SITE(30112)); t47558; });
return S37_26845;
}
// scene 97280
Value f3341(Value K2_30021, Value Q6_30022, Value U2_30023, Value what_30024, double X_30025, double z_30026, Value r_30027, Value i_30028, Value kiosk2_30029) { Globals& G = *now_; 
double m3_30030 = ({ Value t54472 = get(K2_30021, NM(202), SITE(34048)); (num(t54472) / num(add(Value(z_30026), get(K2_30021, NM(314), SITE(34049))))); }); Value P15_30031 = ({ const Value t54473[] = {K2_30021, ({ const Value t54474 = K2_30021; ({ const Value t54475[] = {Value(X_30025), Value(z_30026)}; invoke(t54474, NM(323), SITE(34050), t54475, uint32_t(2)); }); }), ({ const Value t54476 = K2_30021; ({ const Value t54477[] = {add(({ const Value t54478 = Q6_30022; ({ const Value t54479[] = {Value(X_30025)}; invoke(t54478, NM(392), SITE(34051), t54479, uint32_t(1)); }); }), Value(0.3)), Value(z_30026)}; invoke(t54476, NM(324), SITE(34052), t54477, uint32_t(2)); }); }), Value(m3_30030), ({ const Value t54480 = K2_30021; ({ const Value t54481[] = {({ const Value t54482 = K2_30021; ({ const Value t54483[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30021, NM(192), SITE(34053)), NM(224), SITE(34054))}; invoke(t54482, NM(264), SITE(34055), t54483, uint32_t(3)); }); }), Value(0.6)}; invoke(t54480, NM(263), SITE(34056), t54481, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t54473, uint32_t(5)); });
(void)({ const double t54484 = 0.8; set(get(K2_30021, NM(160), SITE(34057)), NM(183), Value(t54484), SITE(34058)); t54484; });
Value col_30033 = Value(function(w3343, "col", 1, {K2_30021}, 2));
Value E2_30034 = made(SHAPE(535), {K2_30021, Q6_30022, U2_30023, Value(X_30025), Value(z_30026), r_30027, i_30028, get(K2_30021, NM(154), SITE(34059)), get(U2_30023, NM(1094), SITE(34060)), Value((less(get(K2_30021, NM(133), SITE(34061)), Value(6.8), 1) && less(get(K2_30021, NM(133), SITE(34062)), Value(21.2), 0))), Value(m3_30030), P15_30031, col_30033, Value(function(w3345, "who", 2, {K2_30021, Value(X_30025), Value(z_30026), Q6_30022, i_30028}, 2)), Value(function(w3346, "fig", 3, {K2_30021, Value(z_30026), Q6_30022, i_30028}, 2)), Value(function(w3347, "put", 5, {U2_30023, Value(X_30025), Value(z_30026)}, 2)), Value(function(w3349, "tree", 5, {U2_30023, Value(X_30025), Value(z_30026)}, 2)), Value(function(w3350, "kiosk", 1, {U2_30023, Value(X_30025), Value(z_30026), kiosk2_30029}, 2))});
(void)({ const Value t54485 = G.ITEMS_3203; const Value t54486 = element(t54485, what_30024); ({ const Value t54487[] = {E2_30034}; call(t54486, t54485, t54487, uint32_t(1)); }); });
return undefined;
}
// edge6 99004
Value f3527(Value K2_31237, Value Q6_31238) { Globals& G = *now_; 
const Value t57394 = K2_31237; needObject(t57394); Value X02_31239 = get(t57394, NM(148), SITE(35863)); Value X12_31240 = get(t57394, NM(149), SITE(35864)); Value world_31241 = get(t57394, NM(150), SITE(35865)); double z_31242 = 22.6;
if ((less(get(K2_31237, NM(314), SITE(35866)), Value(1.0), 0) && less(add(Value(z_31242), get(K2_31237, NM(314), SITE(35867))), Value(10.0), 1))) {
{ Box* i_31243 = box(Value(std::floor((num(X02_31239) / 13.0))));
for (bool t57395 = false;; t57395 = true) { if (t57395) { i_31243 = box(i_31243->v); (i_31243->v = Value((num(i_31243->v) + 1.0)));
 } if (!({ Value t57396 = i_31243->v; less(t57396, Value(std::ceil((num(X12_31240) / 13.0))), 2); })) break;
{
double X_31244 = (num(add(i_31243->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t57405 = ({ const bool t57402 = ((less(f3528(0.0, Q6_31238, i_31243), Value(0.5), 1) || less(Value(X_31244), add(({ const Value t57397 = Q6_31238; ({ const Value t57398[] = {Value(z_31242)}; invoke(t57397, NM(126), SITE(35868), t57398, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_31244 > (num(({ const Value t57399 = Q6_31238; ({ const Value t57400[] = {Value(z_31242)}; invoke(t57399, NM(127), SITE(35869), t57400, uint32_t(1)); }); })) - 14.0))); t57402 ? Value(t57402) : ({ const Value t57401[] = {world_31241, Value(X_31244)}; call(G.lockAt_3121, undefined, t57401, uint32_t(2)); }); }); truthy(t57405) ? t57405 : ({ const Value t57403 = get(K2_31237, NM(218), SITE(35870)); ({ const Value t57404[] = {Value(function(w3531, "", 1, {Value(X_31244)}, 2))}; invoke(t57403, NM(56), SITE(35871), t57404, uint32_t(1)); }); }); }))) {
continue;
}
Value o_31248 = get(get(K2_31237, NM(160), SITE(35872)), NM(30), SITE(35873));
(void)({ Value t57408 = get(K2_31237, NM(160), SITE(35875)); ({ const double t57407 = (num(o_31248) * (1.0 - (0.5 * num(({ const Value t57406[] = {Value((num(get(K2_31237, NM(398), SITE(35874))) / 1.6))}; call(G.clamp4_260, undefined, t57406, uint32_t(1)); }))))); set(t57408, NM(30), Value(t57407), SITE(35876)); t57407; }); });
if (equal(get(Q6_31238, NM(57), SITE(35877)), TX(2245))) {
(void)({ const Value t57409[] = {K2_31237, glue({TX(2296), Value(f3530(6.0, i_31243, Q6_31238))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t57410 = K2_31237; ({ const Value t57411[] = {Value(X_31244), Value(z_31242)}; invoke(t57410, NM(323), SITE(35878), t57411, uint32_t(2)); }); }), ({ const Value t57412 = K2_31237; ({ const Value t57413[] = {({ const Value t57414 = world_31241; ({ const Value t57415[] = {Value(X_31244)}; invoke(t57414, NM(42), SITE(35879), t57415, uint32_t(1)); }); }), Value(z_31242)}; invoke(t57412, NM(324), SITE(35880), t57413, uint32_t(2)); }); }), Value(({ Value t57416 = get(K2_31237, NM(202), SITE(35881)); (num(t57416) / num(add(Value(z_31242), get(K2_31237, NM(314), SITE(35882))))); })), Value(function(w3532, "", 1, {Value(reinterpret_cast<uint64_t>(i_31243), 0), Q6_31238}, 2))}; call(G.lay_7423, undefined, t57409, uint32_t(9)); });
} else {
if (equal(get(Q6_31238, NM(57), SITE(35883)), TX(1931))) {
(void)({ const Value t57417[] = {K2_31237, TX(2297), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t57418 = K2_31237; ({ const Value t57419[] = {Value(X_31244), Value(z_31242)}; invoke(t57418, NM(323), SITE(35884), t57419, uint32_t(2)); }); }), ({ const Value t57420 = K2_31237; ({ const Value t57421[] = {({ const Value t57422 = world_31241; ({ const Value t57423[] = {Value(X_31244)}; invoke(t57422, NM(42), SITE(35885), t57423, uint32_t(1)); }); }), Value(z_31242)}; invoke(t57420, NM(324), SITE(35886), t57421, uint32_t(2)); }); }), Value(({ Value t57424 = get(K2_31237, NM(202), SITE(35887)); (num(t57424) / num(add(Value(z_31242), get(K2_31237, NM(314), SITE(35888))))); })), Value(function(w3533, "", 1, {}, 2))}; call(G.lay_7423, undefined, t57417, uint32_t(9)); });
} else {
(void)({ const Value t57425[] = {K2_31237, glue({TX(2298), Value(f3530(8.0, i_31243, Q6_31238))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t57426 = K2_31237; ({ const Value t57427[] = {Value(X_31244), Value(z_31242)}; invoke(t57426, NM(323), SITE(35889), t57427, uint32_t(2)); }); }), ({ const Value t57428 = K2_31237; ({ const Value t57429[] = {({ const Value t57430 = world_31241; ({ const Value t57431[] = {Value(X_31244)}; invoke(t57430, NM(42), SITE(35890), t57431, uint32_t(1)); }); }), Value(z_31242)}; invoke(t57428, NM(324), SITE(35891), t57429, uint32_t(2)); }); }), Value(({ Value t57432 = get(K2_31237, NM(202), SITE(35892)); (num(t57432) / num(add(Value(z_31242), get(K2_31237, NM(314), SITE(35893))))); })), Value(function(w3534, "", 1, {Value(reinterpret_cast<uint64_t>(i_31243), 0), Q6_31238}, 2))}; call(G.lay_7423, undefined, t57425, uint32_t(9)); });
}
}
(void)({ const Value t57433 = o_31248; set(get(K2_31237, NM(160), SITE(35894)), NM(30), t57433, SITE(35895)); t57433; });
}
} }
}
return undefined;
}
// r 99007
Value f3528(double n3_31249, Value Q6_31238, Box* i_31243) { Globals& G = *now_; 
return ({ const Value t57434[] = {get(Q6_31238, NM(137), SITE(35896)), Value((7800.0 + n3_31249)), i_31243->v}; call(G.hash_264, undefined, t57434, uint32_t(3)); });
}
// function 103470
Value w3742(const Call& c) { (void)c;   const Value c2_32882 = c.fn->held_()[0]; const double top3_32896 = num(c.fn->held_()[1]); const Value K2_32873 = c.fn->held_()[2]; const Value mixc17_32885 = c.fn->held_()[3]; const Value tone3_32886 = c.fn->held_()[4]; const Value z_32874 = c.fn->held_()[5]; const Value L5_32883 = c.fn->held_()[6]; const double dim15_32892 = num(c.fn->held_()[7]); const Value css12_32884 = c.fn->held_()[8];  Value q2_32902 = c[0]; 
Value g_32903 = ({ const Value t60835 = c2_32882; ({ const Value t60836[] = {Value(0.0), Value(top3_32896), Value(0.0), get(K2_32873, NM(814), SITE(38005))}; invoke(t60835, NM(295), SITE(38006), t60836, uint32_t(4)); }); });
Value b_32904 = ({ const Value t60837[] = {({ const Value t60838[] = {z_32874, ({ const Value t60839 = L5_32883; ({ const Value t60840[] = {q2_32902}; invoke(t60839, NM(297), SITE(38007), t60840, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60838, uint32_t(2)); }), get(L5_32883, NM(79), SITE(38008)), Value(dim15_32892)}; call(mixc17_32885, undefined, t60837, uint32_t(3)); });
(void)({ const Value t60841 = g_32903; ({ const Value t60842[] = {Value(0.0), ({ const Value t60843[] = {({ const Value t60844[] = {b_32904, get(L5_32883, NM(13), SITE(38009)), Value(((0.5 * num(get(L5_32883, NM(293), SITE(38010)))) + 0.06))}; call(mixc17_32885, undefined, t60844, uint32_t(3)); })}; call(css12_32884, undefined, t60843, uint32_t(1)); })}; invoke(t60841, NM(45), SITE(38011), t60842, uint32_t(2)); }); });
(void)({ const Value t60845 = g_32903; ({ const Value t60846[] = {Value(0.7), ({ const Value t60847[] = {({ const Value t60848[] = {b_32904, get(L5_32883, NM(303), SITE(38012)), Value(((0.34 * num(get(L5_32883, NM(293), SITE(38013)))) + 0.05))}; call(mixc17_32885, undefined, t60848, uint32_t(3)); })}; call(css12_32884, undefined, t60847, uint32_t(1)); })}; invoke(t60845, NM(45), SITE(38014), t60846, uint32_t(2)); }); });
(void)({ const Value t60849 = g_32903; ({ const Value t60850[] = {Value(1.0), ({ const Value t60851[] = {({ const Value t60852[] = {b_32904, get(L5_32883, NM(303), SITE(38015)), Value(((0.5 * num(get(L5_32883, NM(293), SITE(38016)))) + 0.08))}; call(mixc17_32885, undefined, t60852, uint32_t(3)); })}; call(css12_32884, undefined, t60851, uint32_t(1)); })}; invoke(t60849, NM(45), SITE(38017), t60850, uint32_t(2)); }); });
return g_32903;
}
// half6 103560
Value f3750(double h4_32962) { Globals& G = *now_; 
return ((h4_32962 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_32962 / 145.0)), 1.7)) + 11.0)) : ((h4_32962 < 250.0) ? ({ const Value t60931[] = {Value(9.0), Value(3.6), Value(((h4_32962 - 145.0) / 105.0))}; call(G.mix3_261, undefined, t60931, uint32_t(3)); }) : ({ const Value t60932[] = {Value(2.6), Value(0.8), Value(((h4_32962 - 250.0) / 83.0))}; call(G.mix3_261, undefined, t60932, uint32_t(3)); })));
}
// function 103769
Value w3768(const Call& c) { (void)c;     Value v_33126 = c[0]; 
return Value((num(v_33126) * 0.72));
}
// pagoda 104581
Value f3859(Value K2_33674, Value P15_33675, double x_33676, double H6_33677, double n3_33678, Value o_33679) { Globals& G = *now_; if (missing(H6_33677)) H6_33677 = 32.0; if (missing(n3_33678)) n3_33678 = 5.0; if (missing(o_33679)) o_33679 = Value(object()); 
Value f3_33680 = ({ const Value t62791[] = {K2_33674}; call(G.near6_2704, undefined, t62791, uint32_t(1)); }); Value red_33681 = get(o_33679, NM(24), SITE(38939)); Value s2_33682 = ({ const Value t62792 = get(o_33679, NM(78), SITE(38940)); truthy(t62792) ? t62792 : Value(1.0); }); Value tile2_33683 = ({ const Value t62793[] = {({ const Value t62796 = get(o_33679, NM(1752), SITE(38941)); truthy(t62796) ? t62796 : ({ Value t62795 = G.TILE5_3531; element(t62795, ({ const Value t62794[] = {s2_33682, Value(3.0)}; call(G.mod2_3490, undefined, t62794, uint32_t(2)); })); }); })}; call(f3_33680, undefined, t62793, uint32_t(1)); }); double body3_33684 = (H6_33677 * 0.7); double sh3_33685 = (body3_33684 / (n3_33678 + 0.2));
Box* y_33686 = box(Value(1.0));
(void)({ const Value t62797 = P15_33675; ({ const Value t62798[] = {Value((x_33676 - (H6_33677 * 0.15))), Value(0.0), Value((H6_33677 * 0.3)), Value(1.0), ({ const Value t62799[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_33680, undefined, t62799, uint32_t(1)); })}; invoke(t62797, NM(113), SITE(38942), t62798, uint32_t(5)); }); });
{ double e_33690 = 0.0;
for (; (e_33690 < n3_33678); (e_33690 = (e_33690 + 1.0))) {
{
double k_33691 = (1.0 - (e_33690 * 0.085)); double w_33692 = ((H6_33677 * 0.19) * k_33691); double h4_33693 = (sh3_33685 * (truthy(e_33690) ? 0.5 : 0.62));
(void)({ const Value t62801 = P15_33675; ({ const Value t62802[] = {Value((x_33676 - (w_33692 / 2.0))), y_33686->v, Value(w_33692), Value(h4_33693), ({ const Value t62803[] = {G.PLASTER4_3533}; call(f3_33680, undefined, t62803, uint32_t(1)); })}; invoke(t62801, NM(113), SITE(38943), t62802, uint32_t(5)); }); });
Value wood5_33694 = ({ const Value t62804[] = {(truthy(red_33681) ? G.VERM_3421 : element(G.WOOD4_3532, 1.0))}; call(f3_33680, undefined, t62804, uint32_t(1)); });
(void)({ const Value t62805 = P15_33675; ({ const Value t62806[] = {({ const Value t62807 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t62808[] = {Value(function(w3860, "", 1, {Value(x_33676), Value(w_33692), Value(reinterpret_cast<uint64_t>(y_33686), 0), Value(h4_33693)}, 2))}; invoke(t62807, NM(16), SITE(38944), t62808, uint32_t(1)); }); }), wood5_33694, Value(Jmax(1.0, (0.3 * num(get(P15_33675, NM(265), SITE(38945))))))}; invoke(t62805, NM(276), SITE(38946), t62806, uint32_t(3)); }); });
(void)({ const Value t62809 = P15_33675; ({ const Value t62810[] = {Value((x_33676 - (w_33692 * 0.16))), y_33686->v, Value((w_33692 * 0.32)), Value((h4_33693 * 0.74)), ({ const Value t62811 = K2_33674; ({ const Value t62812[] = {({ const Value t62813 = K2_33674; ({ const Value t62814[] = {({ const Value t62815 = get(K2_33674, NM(192), SITE(38947)); ({ const Value t62816[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t62815, NM(297), SITE(38948), t62816, uint32_t(1)); }); }), G.WARM24_3417, Value(({ double t62818 = (0.6 * num(({ const Value t62817[] = {K2_33674}; call(G.eve3_3436, undefined, t62817, uint32_t(1)); }))); (t62818 * (truthy(e_33690) ? 0.3 : 1.0)); }))}; invoke(t62813, NM(264), SITE(38949), t62814, uint32_t(3)); }); })}; invoke(t62811, NM(263), SITE(38950), t62812, uint32_t(1)); }); }), Value(false)}; invoke(t62809, NM(113), SITE(38951), t62810, uint32_t(6)); }); });
if (truthy(e_33690)) {
{
(void)({ const Value t62819 = P15_33675; ({ const Value t62820[] = {Value((x_33676 - (w_33692 * 0.66))), Value((num(y_33686->v) - 0.1)), Value((w_33692 * 1.32)), Value(0.24), wood5_33694, Value(false)}; invoke(t62819, NM(113), SITE(38952), t62820, uint32_t(6)); }); });
(void)({ const Value t62821 = P15_33675; ({ const Value t62822[] = {listed({listed({listed({Value((x_33676 - (w_33692 * 0.66))), add(y_33686->v, Value(0.8))}), listed({Value((x_33676 + (w_33692 * 0.66))), add(y_33686->v, Value(0.8))})})}), wood5_33694, Value(1.0)}; invoke(t62821, NM(276), SITE(38953), t62822, uint32_t(3)); }); });
}
}
(void)({ const Value t62823[] = {K2_33674, P15_33675, Value(x_33676), Value((w_33692 * 1.06)), Value((num(add(y_33686->v, Value(h4_33693))) - 0.1)), Value((sh3_33685 * 0.16)), red_33681}; call(G.brackets_3540, undefined, t62823, uint32_t(7)); });
(void)(y_33686->v = add(y_33686->v, Value((h4_33693 + (sh3_33685 * 0.08)))));
(void)({ const Value t62824[] = {K2_33674, P15_33675, Value(x_33676), Value(w_33692), y_33686->v, Value((sh3_33685 * ((e_33690 == (n3_33678 - 1.0)) ? 0.5 : 0.34))), tile2_33683, made(SHAPE(616), {TX(195), Value(((H6_33677 * 0.1) * k_33691)), Value((H6_33677 * 0.013)), Value(0.7), (truthy(red_33681) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3445, undefined, t62824, uint32_t(8)); });
(void)(y_33686->v = ({ Value t62825 = y_33686->v; add(t62825, Value((sh3_33685 * ((e_33690 == (n3_33678 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_33687 = ({ const Value t62826[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_33680, undefined, t62826, uint32_t(1)); }); double top3_33688 = H6_33677; Value l_33689 = Value(array());
(void)({ const Value t62827 = P15_33675; ({ const Value t62828[] = {listed({listed({listed({Value(x_33676), y_33686->v}), listed({Value(x_33676), Value(top3_33688)})})}), q2_33687, Value(Jmax(1.2, (0.22 * num(get(P15_33675, NM(265), SITE(38954))))))}; invoke(t62827, NM(276), SITE(38955), t62828, uint32_t(3)); }); });
{ double e_33696 = 0.0;
for (; (e_33696 < 9.0); (e_33696 = (e_33696 + 1.0))) {
(void)({ const Value t62830 = l_33689; ({ const Value t62831[] = {listed({listed({Value((x_33676 - ((H6_33677 * 0.017) * (1.0 - (e_33696 * 0.05))))), ({ Value t62833 = add(y_33686->v, Value(1.0)); add(t62833, Value((({ double t62832 = ((top3_33688 - num(y_33686->v)) - 3.0); (t62832 * e_33696); }) / 9.0))); })}), listed({Value((x_33676 + ((H6_33677 * 0.017) * (1.0 - (e_33696 * 0.05))))), ({ Value t62835 = add(y_33686->v, Value(1.0)); add(t62835, Value((({ double t62834 = ((top3_33688 - num(y_33686->v)) - 3.0); (t62834 * e_33696); }) / 9.0))); })})})}; invoke(t62830, NM(2), SITE(38956), t62831, uint32_t(1)); }); });
} }
(void)({ const Value t62836 = P15_33675; ({ const Value t62837[] = {l_33689, q2_33687, Value(Jmax(1.0, (0.24 * num(get(P15_33675, NM(265), SITE(38957))))))}; invoke(t62836, NM(276), SITE(38958), t62837, uint32_t(3)); }); });
(void)({ const Value t62838 = P15_33675; ({ const Value t62839[] = {Value(x_33676), Value(top3_33688), Value((H6_33677 * 0.008)), q2_33687, Value(false)}; invoke(t62838, NM(262), SITE(38959), t62839, uint32_t(5)); }); });
return undefined;
}
// function 105333
Value w3912(const Call& c) { (void)c;     Value __34160 = c[0]; Value k_34161 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34161) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34161) * 17.0) / 11.0))), Value(2.8)})});
}
// function 110104
Value w4035(const Call& c) { (void)c;     Value q2_35256 = c[0]; 
return Value(equal(element(q2_35256, 0.0), TX(124)));
}
// pier 110222
Value f4058(Value sc_35392, Value L5_35393, Value F7_35394, Value R5_35395, Value b_35396, Value s2_35397, double deep4_35398, Value out10_35399) { Globals& G = *now_; 
Value p_35400 = ({ const Value t66531[] = {s2_35397}; call(F7_35394, undefined, t66531, uint32_t(1)); }); double bed3_35401 = num(({ const Value t66532 = global(NM(14), SITE(40796)); ({ Arr* t66533 = array(1); spread(t66533, ({ const Value t66534 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t66535[] = {Value(function(w4059, "", 1, {p_35400, sc_35392, s2_35397}, 2))}; invoke(t66534, NM(16), SITE(40797), t66535, uint32_t(1)); }); })); const Value t66533r = invoke(t66532, NM(252), SITE(40798), t66533->a, uint32_t(t66533->n)); keep(t66533); t66533r; }); })); Value sea_35402 = (truthy(get(b_35396, NM(399), SITE(40800))) ? Value(0.0) : ({ const Value t66536 = sc_35392; ({ const Value t66537[] = {s2_35397, Value(40.0), Value(bed3_35401)}; invoke(t66536, NM(1579), SITE(40799), t66537, uint32_t(3)); }); })); double low9_35403 = (equal(sea_35402, null) ? bed3_35401 : Jmax(bed3_35401, num(sea_35402))); Value H6_35404 = get(p_35400, NM(221), SITE(40801)); double l_35405 = ((-num(get(p_35400, NM(1764), SITE(40802)))) + 0.9); double r_35406 = (num(get(p_35400, NM(1779), SITE(40803))) - 0.9); double W9_35407 = (r_35406 - l_35405); double tall2_35408 = ((num(H6_35404) - low9_35403) - deep4_35398); bool wide4_35409 = (W9_35407 > 12.0); double one9_35410 = (wide4_35409 ? 1.5 : (W9_35407 * 0.62)); Value X_35411 = (wide4_35409 ? ({ Arr* t66538 = array(3); t66538->push(Value((l_35405 + 1.6))); spread(t66538, ((W9_35407 > 20.0) ? listed({Value(((l_35405 + r_35406) / 2.0))}) : Value(array()))); t66538->push(Value((r_35406 - 1.6))); Value{t66538}; }) : listed({Value(((l_35405 + r_35406) / 2.0))})); Value T6_35412 = ({ const Value t66539[] = {Value((tall2_35408 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_260, undefined, t66539, uint32_t(3)); }); double grow3_35413 = (1.0 + (num(({ const Value t66540[] = {Value((tall2_35408 / 90.0))}; call(G.clamp4_260, undefined, t66540, uint32_t(1)); })) * 0.5));

double foot8_35416 = ((low9_35403 - num(H6_35404)) - 3.0);
for (Walk t66541(X_35411); t66541.next();) { Value x_35443 = t66541.now();
(void)({ double t66542 = (num(x_35443) - (one9_35410 / 2.0)); Value t66543 = add(x_35443, Value((one9_35410 / 2.0))); f4061(t66542, t66543, foot8_35416, ((-deep4_35398) - (wide4_35409 ? 1.1 : 0.9)), T6_35412, G.CONCRETE2_3731, grow3_35413, F7_35394, s2_35397, R5_35395, H6_35404, out10_35399, L5_35393); });
}
(void)({ Value t66544 = add(T6_35412, Value(0.4)); f4061((l_35405 + (wide4_35409 ? 0.2 : (W9_35407 * 0.06))), Value((r_35406 - (wide4_35409 ? 0.2 : (W9_35407 * 0.06)))), ((-deep4_35398) - (wide4_35409 ? 1.1 : 0.9)), (-deep4_35398), t66544, G.CONCRETE2_3731, MISSING, F7_35394, s2_35397, R5_35395, H6_35404, out10_35399, L5_35393); });
if (!equal(sea_35402, null)) {
for (Walk t66545(X_35411); t66545.next();) { Value x_35444 = t66545.now();
{
double y_35445 = (low9_35403 - num(H6_35404));
(void)({ double t66546 = ((num(x_35444) - (one9_35410 / 2.0)) - 0.8); Value t66547 = add(add(x_35444, Value((one9_35410 / 2.0))), Value(0.8)); Value t66548 = add(T6_35412, Value(1.8)); f4061(t66546, t66547, (y_35445 - 1.0), (y_35445 + 0.7), t66548, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F7_35394, s2_35397, R5_35395, H6_35404, out10_35399, L5_35393); });
}
}
}
return undefined;
}
// mid5 110265
Value f4066(Value z_35472, Value side8_35473, double c0_35465, Value sc_35455, Value b_35461, Value bend4_35466) { 
return ({ Value t66661 = add(Value(c0_35465), ({ const Value t66658 = get(sc_35455, NM(79), SITE(40883)); ({ const Value t66659[] = {b_35461, z_35472, side8_35473}; invoke(t66658, NM(605), SITE(40884), t66659, uint32_t(3)); }); })); add(t66661, ({ const Value t66660[] = {z_35472}; call(bend4_35466, undefined, t66660, uint32_t(1)); })); });
}
// function 110288
Value w4069(const Call& c) { (void)c;   const Value z_35484 = c.fn->held_()[0]; const Value Z6_35469 = c.fn->held_()[1]; Box* i_35483 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35481 = c.fn->held_()[3]; const double c0_35465 = num(c.fn->held_()[4]); const Value sc_35455 = c.fn->held_()[5]; const Value b_35461 = c.fn->held_()[6]; const Value bend4_35466 = c.fn->held_()[7]; const Value out10_35457 = c.fn->held_()[8];  Value e_35502 = c[0]; 
return ({ Value t66669 = add(f4066(Value((num(add(z_35484, element(Z6_35469, add(i_35483->v, Value(1.0))))) / 2.0)), side8_35481, c0_35465, sc_35455, b_35461, bend4_35466), e_35502); f4067(t66669, Value((num(add(z_35484, element(Z6_35469, add(i_35483->v, Value(1.0))))) / 2.0)), side8_35481, sc_35455, out10_35457); });
}
// function 110556
Value w4107(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35752 = c[0]; 
return ({ const Value t67264[] = {sc_35736, get(e_35752, NM(1157), SITE(41379))}; call(G.G__3761, undefined, t67264, uint32_t(2)); });
}
// own9 110562
Value f4110(Value e_35759, Value tiled2_35757, double j_35742, Value c2_35755) { Globals& G = *now_; 
return (truthy(tiled2_35757) ? ((less(get(e_35759, NM(248), SITE(41394)), Value(0.1), 0) || (j_35742 == 0.0)) ? G.KERBS_3766 : ({ const Value t67271[] = {c2_35755, Value(1.04)}; call(G.dim4_3742, undefined, t67271, uint32_t(2)); })) : c2_35755);
}
// tone3 110611
Value f4124(Value e_35789, Value k_35790, Value sc_35736) { Globals& G = *now_; 
return ({ const Value t67299[] = {({ const Value t67300 = sc_35736; ({ const Value t67301[] = {get(k_35790, NM(160), SITE(41433))}; invoke(t67300, NM(310), SITE(41434), t67301, uint32_t(1)); }); }), get(get(e_35789, NM(1157), SITE(41435)), NM(618), SITE(41436))}; call(G.dim4_3742, undefined, t67299, uint32_t(2)); });
}
// function 110632
Value w4137(const Call& c) { (void)c;   const Value o_35741 = c.fn->held_()[0];  Value e_35811 = c[0]; 
return listed({({ Value t67341 = ({ const Value t67339 = o_35741; ({ const Value t67340[] = {e_35811}; invoke(t67339, NM(7), SITE(41489), t67340, uint32_t(1)); }); }); add(t67341, Value((0.35 * num(get(e_35811, NM(139), SITE(41490)))))); }), get(e_35811, NM(203), SITE(41491))});
}
// function 112680
Value w4312(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_37127 = num(c.fn->held_()[0]); const Value light5_37131 = c.fn->held_()[1]; const double tone3_37138 = num(c.fn->held_()[2]); const Value air_37133 = c.fn->held_()[3]; const Value more8_37128 = c.fn->held_()[4];  Value u_37140 = c[0]; Value i_37141 = c[1]; 
return ({ const Value t69349[] = {Value((((num(u_37140) * lit8_37127) * num(light5_37131)) * tone3_37138)), element(G.AIR7_3884, i_37141), Value(Jmin(0.92, num(add(air_37133, more8_37128))))}; call(G.mix3_261, undefined, t69349, uint32_t(3)); });
}
// function 116684
Value w4577(const Call& c) { (void)c;   const Value X_38863 = c.fn->held_()[0]; const double u_38866 = num(c.fn->held_()[1]); const Value d_38864 = c.fn->held_()[2]; const double v_38867 = num(c.fn->held_()[3]);  const Value t72381 = listOf(c[0]); Value x_38870 = element(t72381, 0.0); Value y_38871 = element(t72381, 1.0); Value e_38872 = element(t72381, 2.0); 
return listed({Value(({ Value t72382 = add(X_38863, Value(((num(x_38870) - num(X_38863)) * u_38866))); (num(t72382) - ((num(e_38872) - num(d_38864)) * v_38867)); })), y_38871, ({ Value t72383 = add(d_38864, Value(((num(x_38870) - num(X_38863)) * v_38867))); add(t72383, Value(((num(e_38872) - num(d_38864)) * u_38866))); })});
}
// function 116782
Value w4586(const Call& c) { (void)c;     Value f3_38931 = c[0]; Value i_38932 = c[1]; 
return ({ const Value t72558 = i_38932; set(f3_38931, NM(141), t72558, SITE(45283)); t72558; });
}
// function 117213
Value w4620(const Call& c) { (void)c;   const Value y_39084 = c.fn->held_()[0]; const Value s2_39069 = c.fn->held_()[1]; const Value out10_39027 = c.fn->held_()[2]; const Value cache2_39032 = c.fn->held_()[3]; const Value sc_39025 = c.fn->held_()[4]; const Value S03_39029 = c.fn->held_()[5];  Value v_39086 = c[0]; 
return ({ Value t73110 = element(v_39086, 0.0); Value t73111 = f4618(element(v_39086, 2.0), s2_39069); f4632(t73110, t73111, add(element(v_39086, 1.0), y_39084), out10_39027, cache2_39032, sc_39025, S03_39029); });
}
// mast4 117803
bool f4698(double X_39638, double i0_39597, double G21_39592, double i1_39598) { 
return ((X_39638 > (i0_39597 * G21_39592)) && (X_39638 < (i1_39598 * G21_39592)));
}
// uH 121597
Value f4851(Value p_40500, Value xH_40430, double kH_40429, double S37_40398, double yH_40431, double zH_40427, double TT_40400) { 
return listed({Value((num(add(xH_40430, Value((num(element(p_40500, 0.0)) * kH_40429)))) / S37_40398)), Value(((yH_40431 - ((num(element(p_40500, 2.0)) - zH_40427) * kH_40429)) / TT_40400))});
}
Value w4851(const Call& c) { (void)c; const Value xH_40430 = c.fn->held_()[0]; const double kH_40429 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double yH_40431 = num(c.fn->held_()[3]); const double zH_40427 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]); return Value(f4851(c[0], xH_40430, kH_40429, S37_40398, yH_40431, zH_40427, TT_40400)); }
// W9 121735
Value f4872(Value y_40684, Value E2_40389) { Globals& G = *now_; 
Value s2_40685 = get(E2_40389, NM(1901), SITE(47268));
if (less(y_40684, element(element(s2_40685, 0.0), 1.0), 2)) {
return element(element(s2_40685, 0.0), 0.0);
}
{ double i_40686 = 1.0;
for (; ({ double t75890 = i_40686; less(Value(t75890), lengthOf(s2_40685, SITE(47269)), 0); }); (i_40686 = (i_40686 + 1.0))) {
if (less(y_40684, element(element(s2_40685, i_40686), 1.0), 2)) {
return ({ const Value t75891[] = {element(element(s2_40685, (i_40686 - 1.0)), 0.0), element(element(s2_40685, i_40686), 0.0), Value(({ double t75893 = (num(y_40684) - num(element(element(s2_40685, (i_40686 - 1.0)), 1.0))); (t75893 / Jmax(0.01, ({ Value t75892 = element(element(s2_40685, i_40686), 1.0); (num(t75892) - num(element(element(s2_40685, (i_40686 - 1.0)), 1.0))); }))); }))}; call(G.mix3_261, undefined, t75891, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4872(const Call& c) { (void)c; const Value E2_40389 = c.fn->held_()[0]; return Value(f4872(c[0], E2_40389)); }
// function 121753
Value w4878(const Call& c) { (void)c;     Value p_40702 = c[0]; Value q2_40703 = c[1]; 
return Value((num(p_40702) - num(q2_40703)));
}
// tube8 122250
Value f4994(Value S38_41354, Value k_41355, Value n3_41356, Value m3_41357, Value end2_41358, Value at__41317, Value V32_41318, Value N35_41319, Value put7_40446, Value names6_41313, Value c2_40411, double S37_40398, double TT_40400, Value V5_40445, Value len3_40404) { 
return f574(S38_41354, k_41355, f4988(Value(object()), Value(0.0), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404), n3_41356, m3_41357, end2_41358);
}
Value w4994(const Call& c) { (void)c; const Value at__41317 = c.fn->held_()[0]; const Value V32_41318 = c.fn->held_()[1]; const Value N35_41319 = c.fn->held_()[2]; const Value put7_40446 = c.fn->held_()[3]; const Value names6_41313 = c.fn->held_()[4]; const Value c2_40411 = c.fn->held_()[5]; const double S37_40398 = num(c.fn->held_()[6]); const double TT_40400 = num(c.fn->held_()[7]); const Value V5_40445 = c.fn->held_()[8]; const Value len3_40404 = c.fn->held_()[9]; return Value(f4994(c[0], c[1], c[2], c[3], c[4], at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404)); }
// of 140471
Value w5103(const Call& c) { (void)c;   const Value span7_41900 = c.fn->held_()[0];  Value i_41901 = c[0]; 
Value n3_41902 = ({ const Value t77783[] = {i_41901}; call(span7_41900, undefined, t77783, uint32_t(1)); });
return (less(n3_41902, Value(1.0), 1) ? glue({TX(2723), n3_41902}) : TX(2));
}
// function 140816
Value w5122(const Call& c) { (void)c;     Value d_41967 = c[0]; 
return listed({add(get(d_41967, NM(78), SITE(48191)), Value(40.0)), Value((num(get(d_41967, NM(76), SITE(48192))) - 40.0))});
}
// function 140822
Value w5124(const Call& c) { Globals& G = *now_; (void)c;   const double X_41971 = num(c.fn->held_()[0]);  Value q2_41977 = c[0]; 
return Value(({ double t77875 = std::fabs((num(get(q2_41977, NM(78), SITE(48194))) - X_41971)); (t77875 < (G.APART_393 + 8.0)); }));
}
// pits 142096
Value f5130(Value A3_42065, Value s2_42066, double from3_42067, Value K2_42068, Value L5_42069, double veil4_42070, double cover3_42071, Value wet7_42072) { Globals& G = *now_; 
Value w_42073 = get(A3_42065, NM(4), SITE(48259));
if (truthy(({ const Value t78002 = get(w_42073, NM(123), SITE(48260)); truthy(t78002) ? t78002 : get(A3_42065, NM(351), SITE(48261)); }))) {
return undefined;
}
Value age2_42074 = ({ const Value t78003[] = {w_42073}; call(G.ageOf_1733, undefined, t78003, uint32_t(1)); }); Value l_42075 = ({ const Value t78004 = age2_42074; ({ const Value t78005[] = {Value(from3_42067), add(s2_42066, Value(G.SEEN4_4681))}; invoke(t78004, NM(1942), SITE(48262), t78005, uint32_t(2)); }); }); Value gl_42076 = get(A3_42065, NM(339), SITE(48263)); Value T6_42077 = get(A3_42065, NM(1443), SITE(48264)); Value E2_42078 = get(A3_42065, NM(633), SITE(48265));
if (!truthy(lengthOf(l_42075, SITE(48266)))) {
return undefined;
}
double n3_42079 = 0.0;
for (Walk t78006(l_42075); t78006.next();) { Value p_42091 = t78006.now();
{
Value more8_42092 = ({ Value t78007 = G.MORE2_4689; element(t78007, get(p_42091, NM(164), SITE(48267))); }); double a0_42093 = (({ Value t78008 = get(p_42091, NM(78), SITE(48268)); (num(t78008) - num(get(p_42091, NM(59), SITE(48269)))); }) - num(more8_42092)); Value b0_42094 = add(({ Value t78009 = get(p_42091, NM(78), SITE(48270)); add(t78009, get(p_42091, NM(59), SITE(48271))); }), more8_42092); Value q2_42095 = ({ const Value t78010 = w_42073; ({ const Value t78011[] = {get(p_42091, NM(78), SITE(48272))}; invoke(t78010, NM(147), SITE(48273), t78011, uint32_t(1)); }); }); double r_42096 = (({ double t78013 = G.OURS_269; (t78013 - num(({ const Value t78012[] = {q2_42095}; call(G.nearOf_278, undefined, t78012, uint32_t(1)); }))); }) - 0.01); double left_42097 = (({ double t78015 = G.OURS_269; (t78015 - num(({ const Value t78014[] = {q2_42095}; call(G.farOf_279, undefined, t78014, uint32_t(1)); }))); }) + 0.01); double x02_42098 = ({ double t78017 = Jmax(left_42097, (({ Value t78016 = get(p_42091, NM(7), SITE(48274)); (num(t78016) - num(get(p_42091, NM(4), SITE(48275)))); }) - num(more8_42092))); (t78017 - num(get(p_42091, NM(7), SITE(48276)))); }); double x12_42099 = ({ double t78019 = Jmin(r_42096, num(add(({ Value t78018 = get(p_42091, NM(7), SITE(48277)); add(t78018, get(p_42091, NM(4), SITE(48278))); }), more8_42092))); (t78019 - num(get(p_42091, NM(7), SITE(48279)))); }); double m3_42100 = Jmax(1.0, std::ceil(({ double t78020 = (num(b0_42094) - a0_42093); (t78020 / G.STEP11_4683); })));
if ((((x12_42099 <= x02_42098) || less(b0_42094, Value(from3_42067), 0)) || ({ double t78022 = ({ double t78021 = n3_42079; (t78021 + ((m3_42100 * 6.0) * G.V2_4682)); }); less(Value(t78022), lengthOf(G.F4_4685, SITE(48280)), 1); }))) {
continue;
}
{ double i_42101 = 0.0;
for (; (i_42101 < m3_42100); (i_42101 = (i_42101 + 1.0))) {
{
double a3_42102 = (a0_42093 + (({ double t78024 = (num(b0_42094) - a0_42093); (t78024 * i_42101); }) / m3_42100)); double b2_42103 = (a0_42093 + (({ double t78025 = (num(b0_42094) - a0_42093); (t78025 * (i_42101 + 1.0)); }) / m3_42100)); Value ya_42104 = ({ const Value t78026 = w_42073; ({ const Value t78027[] = {Value(a3_42102)}; invoke(t78026, NM(42), SITE(48281), t78027, uint32_t(1)); }); }); Value yb_42105 = ({ const Value t78028 = w_42073; ({ const Value t78029[] = {Value(b2_42103)}; invoke(t78028, NM(42), SITE(48282), t78029, uint32_t(1)); }); });
(void)({ const Value t78030 = T6_42077; ({ const Value t78031[] = {Value(a3_42102), G.Q3_4686}; invoke(t78030, NM(54), SITE(48283), t78031, uint32_t(2)); }); });
(void)({ const Value t78032 = T6_42077; ({ const Value t78033[] = {Value(b2_42103), G.R2_4687}; invoke(t78032, NM(54), SITE(48284), t78033, uint32_t(2)); }); });
for (Walk t78034(G.CORNER3_4688); t78034.next();) { const Value t78035 = listOf(t78034.now()); Value e_42106 = element(t78035, 0.0); Value k2_42107 = element(t78035, 1.0);
{
Value t_42108 = (truthy(e_42106) ? G.R2_4687 : G.Q3_4686); double o_42109 = (less(k2_42107, Value(0.0), 0) ? x02_42098 : x12_42099); Value z_42110 = add(get(p_42091, NM(7), SITE(48285)), Value(o_42109));
(void)({ Value t78040 = G.F4_4685; double t78041 = ({ const double t78038 = n3_42079; n3_42079 = (t78038 + 1.0); t78038; }); ({ const double t78039 = ({ Value t78037 = ({ Value t78036 = get(t_42108, NM(7), SITE(48286)); add(t78036, Value((std::cos(num(get(t_42108, NM(126), SITE(48287)))) * num(z_42110)))); }); (num(t78037) - num(element(E2_42078, 0.0))); }); put(t78040, Value(t78041), Value(t78039)); t78039; }); });
(void)({ Value t78045 = G.F4_4685; double t78046 = ({ const double t78043 = n3_42079; n3_42079 = (t78043 + 1.0); t78043; }); ({ const double t78044 = ({ Value t78042 = (truthy(e_42106) ? yb_42105 : ya_42104); (num(t78042) - num(element(E2_42078, 1.0))); }); put(t78045, Value(t78046), Value(t78044)); t78044; }); });
(void)({ Value t78051 = G.F4_4685; double t78052 = ({ const double t78049 = n3_42079; n3_42079 = (t78049 + 1.0); t78049; }); ({ const double t78050 = ({ Value t78048 = ({ Value t78047 = get(t_42108, NM(139), SITE(48288)); add(t78047, Value((std::sin(num(get(t_42108, NM(126), SITE(48289)))) * num(z_42110)))); }); (num(t78048) - num(element(E2_42078, 2.0))); }); put(t78051, Value(t78052), Value(t78050)); t78050; }); });
(void)({ Value t78055 = G.F4_4685; ({ const double t78054 = o_42109; put(t78055, Value(({ const double t78053 = n3_42079; n3_42079 = (t78053 + 1.0); t78053; })), Value(t78054)); t78054; }); });
(void)({ Value t78059 = G.F4_4685; double t78060 = ({ const double t78057 = n3_42079; n3_42079 = (t78057 + 1.0); t78057; }); ({ const double t78058 = ({ double t78056 = (truthy(e_42106) ? b2_42103 : a3_42102); (t78056 - num(get(p_42091, NM(78), SITE(48290)))); }); put(t78059, Value(t78060), Value(t78058)); t78058; }); });
(void)({ Value t78064 = G.F4_4685; double t78065 = ({ const double t78062 = n3_42079; n3_42079 = (t78062 + 1.0); t78062; }); ({ const Value t78063 = ({ Value t78061 = get(p_42091, NM(164), SITE(48291)); add(t78061, Value(Jmin(0.9, num(get(p_42091, NM(159), SITE(48292)))))); }); put(t78064, Value(t78065), t78063); t78063; }); });
(void)({ Value t78068 = G.F4_4685; double t78069 = ({ const double t78066 = n3_42079; n3_42079 = (t78066 + 1.0); t78066; }); ({ const Value t78067 = get(p_42091, NM(7), SITE(48293)); put(t78068, Value(t78069), t78067); t78067; }); });
(void)({ Value t78072 = G.F4_4685; double t78073 = ({ const double t78070 = n3_42079; n3_42079 = (t78070 + 1.0); t78070; }); ({ const Value t78071 = get(p_42091, NM(137), SITE(48294)); put(t78072, Value(t78073), t78071); t78071; }); });
(void)({ Value t78076 = G.F4_4685; double t78077 = ({ const double t78074 = n3_42079; n3_42079 = (t78074 + 1.0); t78074; }); ({ const Value t78075 = get(p_42091, NM(247), SITE(48295)); put(t78076, Value(t78077), t78075); t78075; }); });
{ double c2_42111 = 0.0;
for (; (c2_42111 < 16.0); (c2_42111 = (c2_42111 + 1.0))) {
(void)({ Value t78082 = G.F4_4685; double t78083 = ({ const double t78080 = n3_42079; n3_42079 = (t78080 + 1.0); t78080; }); ({ const Value t78081 = ({ Value t78079 = get(p_42091, NM(684), SITE(48296)); element(t78079, c2_42111); }); put(t78082, Value(t78083), t78081); t78081; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_42079)) {
return undefined;
}
Value sun_42080 = get(get(K2_42068, NM(347), SITE(48297)), NM(292), SITE(48298)); double up6_42081 = Jmax(0.02, std::sin(num(get(sun_42080, NM(350), SITE(48299))))); double at18_42082 = ({ Value t78086 = add(s2_42066, Value(25.0)); Jmin(num(t78086), num(get(({ const Value t78084 = l_42075; ({ const Value t78085[] = {Value((-1.0))}; invoke(t78084, NM(54), SITE(48300), t78085, uint32_t(1)); }); }), NM(78), SITE(48301)))); }); Value k_42083 = ({ const Value t78087 = age2_42074; ({ const Value t78088[] = {Value(at18_42082)}; invoke(t78087, NM(122), SITE(48302), t78088, uint32_t(1)); }); }); Value Z6_42084 = ({ const Value t78089 = w_42073; ({ const Value t78090[] = {Value(at18_42082)}; invoke(t78089, NM(147), SITE(48303), t78090, uint32_t(1)); }); }); Value M7_42085 = f780(w_42073, Value(at18_42082)); Value a2_42087 = get(({ const Value t78091 = T6_42077; ({ const Value t78092[] = {s2_42066, G.Q3_4686}; invoke(t78091, NM(54), SITE(48304), t78092, uint32_t(2)); }); }), NM(126), SITE(48305)); Value b_42088 = get(({ const Value t78093 = T6_42077; ({ const Value t78094[] = {add(s2_42066, Value(60.0)), G.R2_4687}; invoke(t78093, NM(54), SITE(48306), t78094, uint32_t(2)); }); }), NM(126), SITE(48307)); const Value t78097 = listOf(({ const Value t78095 = age2_42074; ({ const Value t78096[] = {Value(at18_42082)}; invoke(t78095, NM(1521), SITE(48308), t78096, uint32_t(1)); }); })); Value mud_42089 = element(t78097, 0.0); Value sand3_42090 = element(t78097, 1.0);
(void)({ const Value t78098 = gl_42076; ({ const Value t78099[] = {TX(2725), made(SHAPE(755), {listed({Value(({ double t78100 = std::sin(num(get(sun_42080, NM(353), SITE(48309)))); (t78100 * std::cos(num(get(sun_42080, NM(350), SITE(48310))))); })), Value(up6_42081), Value(({ double t78101 = (-std::cos(num(get(sun_42080, NM(353), SITE(48311))))); (t78101 * std::cos(num(get(sun_42080, NM(350), SITE(48312))))); })), Value(({ double t78103 = Jmin(1.0, num(get(L5_42069, NM(311), SITE(48313)))); (t78103 * num(({ const Value t78102[] = {Value(std::sin(num(get(sun_42080, NM(350), SITE(48314))))), Value((-0.02)), Value(0.06)}; call(G.ease_263, undefined, t78102, uint32_t(3)); }))); }))}), listed({a2_42087, Value(((num(b_42088) - num(a2_42087)) / 60.0)), Value(cover3_42071), Value(veil4_42070)}), mud_42089, sand3_42090, wet7_42072, (truthy(({ const Value t78106 = get(M7_42085, NM(208), SITE(48318)); !truthy(t78106) ? t78106 : Value(!equal(get(M7_42085, NM(208), SITE(48319)), TX(267))); })) ? ({ const Value t78104 = f5131(get(M7_42085, NM(208), SITE(48315)), k_42083); ({ const Value t78105[] = {Value(function(w5133, "", 2, {}, 2))}; invoke(t78104, NM(16), SITE(48316), t78105, uint32_t(1)); }); }) : f5131(get(M7_42085, NM(208), SITE(48317)), k_42083)), listed({Value(1.78), Value((-num(add(({ double t78109 = (3.7 * (num(({ Value t78107 = get(Z6_42084, NM(146), SITE(48320)); add(t78107, get(Z6_42084, NM(265), SITE(48321))); })) - 1.0)); add(Value(t78109), ({ const Value t78108 = get(Z6_42084, NM(1385), SITE(48322)); truthy(t78108) ? t78108 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t78098, NM(797), SITE(48323), t78099, uint32_t(2)); }); });
(void)({ const Value t78110 = gl_42076; ({ const Value t78111[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t78110, NM(200), SITE(48324), t78111, uint32_t(2)); }); });
(void)({ const Value t78112 = gl_42076; ({ const Value t78113[] = {TX(2725), G.F4_4685, Value(n3_42079)}; invoke(t78112, NM(975), SITE(48325), t78113, uint32_t(3)); }); });
return undefined;
}
// dim15 146506
Value f5177(Value c2_42463, Value k_42464) { 
return ({ const Value t79012 = c2_42463; ({ const Value t79013[] = {Value(function(w5178, "", 1, {k_42464}, 2))}; invoke(t79012, NM(16), SITE(49031), t79013, uint32_t(1)); }); });
}
// function 156339
Value w5281(const Call& c) { (void)c;   const Value x_43124 = c.fn->held_()[0]; const Value l_43135 = c.fn->held_()[1]; const double W9_43133 = num(c.fn->held_()[2]); const double y_43136 = num(c.fn->held_()[3]);  Value s2_43141 = c[0]; Value n3_43142 = c[1]; 
return ({ const Value t80256 = x_43124; ({ const Value t80257[] = {s2_43141, add(l_43135, Value((W9_43133 / 2.0))), Value(((y_43136 + 15.0) + (num(n3_43142) * 14.0)))}; invoke(t80256, NM(33), SITE(49788), t80257, uint32_t(3)); }); });
}
// begin 164799
Value w5447(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* ready7_43755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_43740 = c.fn->held_()[6]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_44059 = c[0]; Value id_44060 = c[1]; Value eid_44061 = c[2]; 
(void)({ const Value t81892[] = {s2_44059}; call(free4_43779, undefined, t81892, uint32_t(1)); });
Value c2_44062 = ({ const Value t81893[] = {s2_44059, id_44060}; call(own9_43754->v, undefined, t81893, uint32_t(2)); }); Value e_44063 = ({ const Value t81894 = f5413(s2_44059); ({ const Value t81895[] = {Value(function(w5448, "", 1, {eid_44061}, 2))}; invoke(t81894, NM(381), SITE(51387), t81895, uint32_t(1)); }); });
(void)({ const Value t81896[] = {e_44063, TX(3161)}; call(need3_43750, undefined, t81896, uint32_t(2)); });
(void)f5439(s2_44059, c2_44062, get(e_44063, NM(164), SITE(51388)), need3_43750, stamp3_43753);
(void)({ const Value t81897[] = {({ const Value t81901 = ({ const Value t81900 = ({ const Value t81899 = ({ const Value t81898[] = {s2_44059, c2_44062}; call(ready7_43755->v, undefined, t81898, uint32_t(2)); }); truthy(t81899) ? t81899 : Value(less(get(c2_44062, NM(1968), SITE(51389)), Value(0.0), 2)); }); truthy(t81900) ? t81900 : Value(less(get(c2_44062, NM(1975), SITE(51390)), Value(0.0), 2)); }); truthy(t81901) ? t81901 : Value(less(get(c2_44062, NM(2096), SITE(51391)), Value(0.0), 2)); }), TX(3048)}; call(need3_43750, undefined, t81897, uint32_t(2)); });
(void)({ const Value t81902[] = {Value(!truthy(get(c2_44062, NM(2133), SITE(51392)))), TX(3061)}; call(need3_43750, undefined, t81902, uint32_t(2)); });
(void)({ const Value t81903[] = {Value(({ Value t81907 = ({ Value t81905; t81905 = ({ const Value t81906 = get(s2_44059, NM(2134), SITE(51393)); if (t81906.none()) goto L81904; get(t81906, NM(132), SITE(51394)); }); L81904: t81905; }); !equal(t81907, get(c2_44062, NM(50), SITE(51395))); })), TX(3078)}; call(need3_43750, undefined, t81903, uint32_t(2)); });
(void)({ const Value t81908[] = {Value(!truthy(get(c2_44062, NM(634), SITE(51396)))), TX(3094)}; call(need3_43750, undefined, t81908, uint32_t(2)); });
(void)({ const Value t81909[] = {Value(less(get(s2_44059, NM(2132), SITE(51397)), Value(0.0), 1)), TX(3162)}; call(need3_43750, undefined, t81909, uint32_t(2)); });
Value again4_44064 = ({ Value t81911; t81911 = ({ const Value t81912 = get(e_44063, NM(702), SITE(51398)); if (t81912.none()) goto L81910; get(t81912, NM(300), SITE(51399)); }); L81910: t81911; });
if (truthy(again4_44064)) {
(void)({ const Value t81913[] = {s2_44059, Value(G.GASKETS_5401)}; call(cash3_43748->v, undefined, t81913, uint32_t(2)); });
}
(void)({ Value t81917 = get(s2_44059, NM(683), SITE(51401)); ({ const Value t81916 = ({ const Value t81914 = f5413(s2_44059); ({ const Value t81915[] = {Value(function(w5449, "", 1, {e_44063}, 2))}; invoke(t81914, NM(53), SITE(51400), t81915, uint32_t(1)); }); }); set(t81917, NM(2143), t81916, SITE(51402)); t81916; }); });
(void)f5437(s2_44059, c2_44062, e_44063, bodily_43801, OWNED2_43800, FAULTS2_43743);
if (truthy(get(e_44063, NM(702), SITE(51403)))) {
{
(void)({ Value t81921 = get(c2_44062, NM(487), SITE(51407)); ({ const Value t81920 = ({ const Value t81918 = get(get(e_44063, NM(702), SITE(51404)), NM(1033), SITE(51405)); ({ const Value t81919[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t81918, NM(53), SITE(51406), t81919, uint32_t(1)); }); }); set(t81921, NM(1033), t81920, SITE(51408)); t81920; }); });
if (truthy(again4_44064)) {
{
(void)({ const Value t81922[] = {s2_44059, Value((-G.GASKETS_5401)), TX(3156)}; call(pay3_43747->v, undefined, t81922, uint32_t(3)); });
(void)({ Value t81929 = get(c2_44062, NM(487), SITE(51413)); ({ const Value t81928 = ({ const Value t81926 = ({ const Value t81924 = get(({ Value t81923 = G.KITS_126; element(t81923, get(e_44063, NM(164), SITE(51409))); }), NM(827), SITE(51410)); ({ const Value t81925[] = {Value(function(w5451, "", 1, {}, 2))}; invoke(t81924, NM(16), SITE(51411), t81925, uint32_t(1)); }); }); ({ const Value t81927[] = {Value(function(w5452, "", 1, {}, 2))}; invoke(t81926, NM(53), SITE(51412), t81927, uint32_t(1)); }); }); set(t81929, NM(1033), t81928, SITE(51414)); t81928; }); });
}
}
}
}
(void)({ const Value t81930 = made(SHAPE(836), {TX(2982), (truthy(again4_44064) ? TX(2989) : TX(2983)), Value((truthy(again4_44064) ? 4.0 : 1.0)), Value(0.0)}); set(c2_44062, NM(2092), t81930, SITE(51415)); t81930; });
(void)({ const Value t81931 = get(K2_43740, NM(2149), SITE(51416)); ({ const Value t81932[] = {s2_44059, id_44060}; invoke(t81931, NM(2150), SITE(51417), t81932, uint32_t(2)); }); });
return undefined;
}
// function 164817
Value w5451(const Call& c) { (void)c;     Value x_44068 = c[0]; 
return get(x_44068, NM(50), SITE(51419));
}
// gradeOf 166321
Value f5532(Value c2_44343, Value speedOf_44324, Value D10_44301) { Globals& G = *now_; 
return ({ const Value t82478 = G.GRADES_5433; ({ const Value t82479[] = {Value(function(w5533, "", 1, {speedOf_44324, c2_44343, D10_44301}, 2))}; invoke(t82478, NM(480), SITE(51965), t82479, uint32_t(1)); }); });
}
// function 167378
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44777 = c.fn->held_()[0];  Value c2_44781 = c[0]; 
return ({ const Value t83910 = ({ const Value t83909[] = {s2_44777, c2_44781}; call(G.ready6_5564, undefined, t83909, uint32_t(2)); }); !truthy(t83910) ? t83910 : Value(!truthy(get(c2_44781, NM(2105), SITE(53220)))); });
}
// k 168716
double f5718(Value i_44981, Value e_44977, Value s2_44976) { Globals& G = *now_; 
return ({ Value t84613 = ({ Value t84611 = get(element(G.T5_5468, i_44981), NM(1989), SITE(53882)); element(t84611, get(e_44977, NM(1431), SITE(53883))); }); (num(t84613) * num(({ const Value t84612[] = {s2_44976, e_44977, i_44981, get(e_44977, NM(1431), SITE(53884))}; call(G.flatK_5558, undefined, t84612, uint32_t(4)); }))); });
}
// function 169502
Value w5808(const Call& c) { (void)c;     Value g_45292 = c[0]; 
return Value(equal(get(g_45292, NM(82), SITE(55436)), TX(3087)));
}
// d 169776
double f5825(Value i_45325) { Globals& G = *now_; 
return (truthy(element(G.T5_5468, i_45325)) ? ({ double t86208 = G.SHORT5_5554; (t86208 / (num(element(get(element(G.T5_5468, i_45325), NM(1990), SITE(55558)), 2.0)) / 3.6)); }) : 0.0);
}
// function 171605
Value w5963(const Call& c) { (void)c;   const Value c2_45835 = c.fn->held_()[0];  const Value t87337 = listOf(c[0]); Value t_45863 = element(t87337, 0.0); Value q2_45864 = element(t87337, 2.0); 
return listed({t_45863, ({ const Value t87338 = get(c2_45835, NM(1469), SITE(56260)); truthy(t87338) ? t87338 : get(c2_45835, NM(731), SITE(56261)); }), q2_45864});
}
// function 173685
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_46338 = c.fn->held_()[0];  Value p2_46408 = c[0]; 
if (truthy(({ const Value t89017[] = {H6_46338, TX(4454)}; call(G.has9_5902, undefined, t89017, uint32_t(2)); }))) {
{
(void)({ const Value t89018 = p2_46408; ({ const Value t89019[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4546)}; invoke(t89018, NM(158), SITE(57135), t89019, uint32_t(5)); }); });
if (less(get(p2_46408, NM(164), SITE(57136)), Value(40.0), 1)) {
{ double a2_46410 = 0.06;
for (; (a2_46410 < 1.24); (void)(a2_46410 = (a2_46410 + 0.08))) {
{ double b_46411 = 0.06;
for (; (b_46411 < 0.76); (void)(b_46411 = (b_46411 + 0.08))) {
(void)({ const Value t89022 = p2_46408; ({ const Value t89023[] = {Value(a2_46410), Value(b_46411), Value(0.011), Value(0.011), TX(4547), Value(0.0)}; invoke(t89022, NM(158), SITE(57137), t89023, uint32_t(6)); }); });
} }
} }
}
Value n3_46409 = ({ const Value t89024[] = {Value(std::floor(((num(get(H6_46338, NM(619), SITE(57138))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp47_5885, undefined, t89024, uint32_t(3)); });
{ double i_46412 = 0.0;
for (; (i_46412 < 11.0); (i_46412 = (i_46412 + 1.0))) {
{
double a2_46413 = (0.08 + (i_46412 * 0.072)); double L5_46414 = (0.13 + (i_46412 * 0.017));
if ((i_46412 == 3.0)) {
{
(void)({ const Value t89026 = p2_46408; ({ const Value t89027[] = {Value(a2_46413), Value((0.68 - L5_46414)), Value(function(w6124, "", 1, {Value(L5_46414)}, 2))}; invoke(t89026, NM(419), SITE(57139), t89027, uint32_t(3)); }); });
(void)({ const Value t89028 = p2_46408; ({ const Value t89029[] = {TX(4548), Value(a2_46413), Value(((0.69 - L5_46414) - 0.06)), Value(0.035), TX(4449)}; invoke(t89028, NM(153), SITE(57140), t89029, uint32_t(5)); }); });
}
} else {
if (({ double t89030 = i_46412; less(Value(t89030), add(n3_46409, Value(1.0)), 0); })) {
(void)({ const Value t89031 = p2_46408; ({ const Value t89032[] = {Value(a2_46413), Value((0.68 - L5_46414)), Value(function(w6126, "", 1, {Value(L5_46414)}, 2))}; invoke(t89031, NM(419), SITE(57141), t89032, uint32_t(3)); }); });
} else {
(void)({ const Value t89033 = p2_46408; ({ const Value t89034[] = {Value(a2_46413), Value((0.68 - L5_46414)), Value(function(w6127, "", 1, {Value(L5_46414)}, 2))}; invoke(t89033, NM(419), SITE(57142), t89034, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t89035 = p2_46408; ({ const Value t89036[] = {Value(1.0), Value(0.3), Value(function(w6129, "", 1, {}, 2))}; invoke(t89035, NM(419), SITE(57143), t89036, uint32_t(3)); }); });
(void)({ const Value t89037 = p2_46408; ({ const Value t89038[] = {Value(1.14), Value(0.32), Value(function(w6130, "", 1, {}, 2))}; invoke(t89037, NM(419), SITE(57144), t89038, uint32_t(3)); }); });
(void)({ const Value t89039 = p2_46408; ({ const Value t89040[] = {Value(0.5), Value(0.16), Value(function(w6131, "", 1, {}, 2))}; invoke(t89039, NM(419), SITE(57145), t89040, uint32_t(3)); }); });
(void)({ const Value t89041 = p2_46408; ({ const Value t89042[] = {TX(4549), Value(0.3), Value(0.06), Value(0.035), TX(4449)}; invoke(t89041, NM(153), SITE(57146), t89042, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t89043 = p2_46408; ({ const Value t89044[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4262), Value(0.03)}; invoke(t89043, NM(285), SITE(57147), t89044, uint32_t(3)); }); });
for (Walk t89045(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t89045.next();) { const Value t89046 = listOf(t89045.now()); Value a2_46421 = element(t89046, 0.0); Value L5_46422 = element(t89046, 1.0);
{
(void)({ const Value t89047 = p2_46408; ({ const Value t89048[] = {listed({listed({a2_46421, Value(0.5)}), listed({a2_46421, Value(0.46)})}), G.INK13_5888, Value(0.008)}; invoke(t89047, NM(204), SITE(57148), t89048, uint32_t(3)); }); });
(void)({ const Value t89049 = p2_46408; ({ const Value t89050[] = {a2_46421, Value((0.44 - num(L5_46422))), Value(function(w6132, "", 1, {L5_46422}, 2))}; invoke(t89049, NM(419), SITE(57149), t89050, uint32_t(3)); }); });
}
}
(void)({ const Value t89051 = p2_46408; ({ const Value t89052[] = {Value(0.7), Value(0.16), Value(function(w6133, "", 1, {}, 2))}; invoke(t89051, NM(419), SITE(57150), t89052, uint32_t(3)); }); });
(void)({ const Value t89053 = p2_46408; ({ const Value t89054[] = {Value(0.98), Value(0.2), Value(function(w6134, "", 1, {}, 2))}; invoke(t89053, NM(419), SITE(57151), t89054, uint32_t(3)); }); });
}
}
return undefined;
}
// function 173696
Value w6127(const Call& c) { (void)c;   const double L5_46414 = num(c.fn->held_()[0]);  Value p3_46417 = c[0]; 
return ({ const Value t89059 = p3_46417; ({ const Value t89060[] = {Value(0.16), Value(function(w6128, "", 0, {p3_46417, Value(L5_46414)}, 2))}; invoke(t89059, NM(1153), SITE(57153), t89060, uint32_t(2)); }); });
}
// function 173737
Value w6136(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46328 = c.fn->held_()[0]; const Value H6_46338 = c.fn->held_()[1];  Value p2_46427 = c[0]; 
(void)({ const Value t89099 = p2_46427; ({ const Value t89100[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t89099, NM(341), SITE(57172), t89100, uint32_t(3)); }); });
for (Walk t89101(listed({Value(0.02), Value(0.36), Value(0.7)})); t89101.next();) { Value a2_46432 = t89101.now();
(void)({ const Value t89102 = p2_46427; ({ const Value t89103[] = {a2_46432, Value(0.0), Value(0.08), Value(0.09), TX(4262)}; invoke(t89102, NM(158), SITE(57173), t89103, uint32_t(5)); }); });
}
(void)({ const Value t89104 = p2_46427; ({ const Value t89105[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4326)}; invoke(t89104, NM(158), SITE(57174), t89105, uint32_t(5)); }); });
Value e_46428 = ({ const Value t89106 = get(s2_46328, NM(2410), SITE(57175)); !t89106.none() ? t89106 : Value(7.0); }); const Value t89108 = listOf(({ const Value t89107[] = {e_46428}; call(G.engineSize_1907, undefined, t89107, uint32_t(1)); })); Value W9_46429 = element(t89108, 0.0); Value Hh_46430 = element(t89108, 1.0); double z_46431 = ({ double t89109 = (0.72 / num(W9_46429)); Jmin(Jmin(1.0, t89109), (0.72 / num(Hh_46430))); });
(void)({ const Value t89110 = p2_46427; ({ const Value t89111[] = {Value(0.4), Value(0.12), Value(function(w6137, "", 1, {e_46428}, 2)), Value(0.0), Value(z_46431)}; invoke(t89110, NM(419), SITE(57176), t89111, uint32_t(5)); }); });
(void)({ const Value t89112 = p2_46427; ({ const Value t89113[] = {glue({TX(4561), Value((0.2 + (num(Hh_46430) * z_46431))), TX(3977), Value((0.22 + (num(Hh_46430) * z_46431))), TX(4562), Value((0.2 + (num(Hh_46430) * z_46431))), TX(4563)}), TX(4564), TX(4565), Value(0.006)}; invoke(t89112, NM(248), SITE(57177), t89113, uint32_t(4)); }); });
(void)({ const Value t89114 = p2_46427; ({ const Value t89115[] = {Value(0.62), Value(0.3), Value(function(w6138, "", 1, {}, 2)), Value((-0.08))}; invoke(t89114, NM(419), SITE(57178), t89115, uint32_t(4)); }); });
if (less(lengthOf(get(H6_46338, NM(2143), SITE(57179)), SITE(57180)), Value(1.0), 1)) {
(void)({ const Value t89116 = p2_46427; ({ const Value t89117[] = {glue({TX(4566), Value((num(lengthOf(get(H6_46338, NM(2143), SITE(57181)), SITE(57182))) - 1.0)), TX(4567)}), Value(0.4), Value(0.025), Value(0.036), TX(4274)}; invoke(t89116, NM(153), SITE(57183), t89117, uint32_t(5)); }); });
}
return undefined;
}
// ribbonAt 174833
Value f6207(Value G21_46614) { 
return listed({Value((({ double t89663 = (num(get(G21_46614, NM(752), SITE(57444))) - 1.2); Jmin(t89663, ((num(({ Value t89662 = get(get(G21_46614, NM(387), SITE(57445)), NM(7), SITE(57446)); add(t89662, get(G21_46614, NM(160), SITE(57447))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at 175112
Value w6277(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46852 = c.fn->held_()[0]; const bool v_46850 = truthy(c.fn->held_()[1]); const Value d_46847 = c.fn->held_()[2]; const Value G21_46849 = c.fn->held_()[3]; const Value z_46853 = c.fn->held_()[4]; const Value X_46851 = c.fn->held_()[5];  Value t_46854 = c[0]; 
Value k_46855 = ({ const Value t90018 = r_46852; ({ const Value t90019[] = {t_46854}; invoke(t90018, NM(54), SITE(57721), t90019, uint32_t(1)); }); });
if (v_46850) {
(void)({ const double t90020 = 1.0; set(k_46855, NM(632), Value(t90020), SITE(57722)); t90020; });
}
return ({ Obj* t90021 = object(2); copyInto(t90021, ({ const Value t90022[] = {d_46847, G21_46849, t_46854}; call(G.dead_5966, undefined, t90022, uint32_t(3)); })); t90021->put(NM(2376), listed({({ const Value t90023 = z_46853; ({ const Value t90024[] = {t_46854}; invoke(t90023, NM(54), SITE(57723), t90024, uint32_t(1)); }); }), k_46855, made(SHAPE(1047), {TX(3117), Value((num(X_46851) - 0.05)), Value(1.0), TX(1300), t_46854})})); Value{t90021}; });
}
// at 175278
Value w6332(const Call& c) { (void)c;   const Value v_47001 = c.fn->held_()[0]; const Value z_47008 = c.fn->held_()[1]; const Value y_47009 = c.fn->held_()[2]; const Value d_46998 = c.fn->held_()[3]; const double c22_47006 = num(c.fn->held_()[4]); const Value G21_47000 = c.fn->held_()[5]; const Value m3_47003 = c.fn->held_()[6]; const Value X_47004 = c.fn->held_()[7];  Value t_47011 = c[0]; 
Value run9_47012 = ({ const Value t90314 = v_47001; !truthy(t90314) ? t90314 : Value(less(t_47011, Value(9.1), 1)); }); Value a2_47013 = ({ const Value t90315 = z_47008; ({ const Value t90316[] = {t_47011}; invoke(t90315, NM(54), SITE(57928), t90316, uint32_t(1)); }); }); Value b_47014 = ({ const Value t90317 = y_47009; ({ const Value t90318[] = {t_47011}; invoke(t90317, NM(54), SITE(57929), t90318, uint32_t(1)); }); });
if ((equal(get(d_46998, NM(164), SITE(57930)), TX(669)) && less(t_47011, Value(c22_47006), 1))) {
(void)({ const Value t90319 = TX(1026); set(a2_47013, NM(144), t90319, SITE(57931)); t90319; });
(void)({ const Value t90320 = made(SHAPE(148), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_47013, NM(832), t90320, SITE(57932)); t90320; });
}
return made(SHAPE(1061), {made(SHAPE(1062), {Value((truthy(run9_47012) ? (0.013 * std::sin((num(t_47011) * 41.0))) : 0.0)), run9_47012, Value(0.0), Value((truthy(v_47001) ? 0.0 : (-0.012)))}), listed({a2_47013, b_47014}), listed({Value(function(w6333, "", 1, {d_46998, G21_47000, v_47001, m3_47003, t_47011, run9_47012, Value(c22_47006), X_47004}, 2))}), Value(function(w6339, "fx", 2, {run9_47012, G21_47000, t_47011}, 2))});
}
// function 175598
Value w6387(const Call& c) { (void)c;   const Value w_47249 = c.fn->held_()[0]; const Value G21_47247 = c.fn->held_()[1]; const Value n3_47248 = c.fn->held_()[2]; const Value c2_47246 = c.fn->held_()[3];  Value p2_47268 = c[0]; 
(void)({ const Value t90820 = p2_47268; ({ const Value t90821[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t90820, NM(341), SITE(58245), t90821, uint32_t(3)); }); });
(void)({ const Value t90822 = p2_47268; ({ const Value t90823[] = {Value(0.0), get(w_47249, NM(158), SITE(58246)), Value(function(w6388, "", 1, {G21_47247, n3_47248, c2_47246}, 2))}; invoke(t90822, NM(419), SITE(58247), t90823, uint32_t(3)); }); });
return undefined;
}
// function 175615
Value w6394(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47284 = c.fn->held_()[0];  Value p3_47294 = c[0]; 
return ({ const Value t90857[] = {p3_47294, made(SHAPE(983), {Value(less(t_47284, Value(1.0), 1))})}; call(G.pan_1944, undefined, t90857, uint32_t(2)); });
}
// starters 185630
Value f6618(Value me_48231, Value track3_48232, Value e_48233, Value level2_48234, Value prices_48235) { Globals& G = *now_; 
double n3_48236 = (truthy(get(e_48233, NM(2195), SITE(59528))) ? 1.0 : 3.0); Value time_48237 = ({ const Value t92631[] = {me_48231, track3_48232}; call(G.timeFor_6389, undefined, t92631, uint32_t(2)); }); Value who3_48238 = ({ Obj* t92632 = object(2); copyInto(t92632, me_48231); t92632->put(NM(154), time_48237); Value{t92632}; }); Value P15_48239 = ({ const Value t92633 = element(prices_48235, get(me_48231, NM(141), SITE(59529))); truthy(t92633) ? t92633 : Value(1.0); }); Value all6_48240 = ({ const Value t92638 = ({ const Value t92636 = ({ const Value t92634 = global(NM(51), SITE(59530)); ({ const Value t92635[] = {prices_48235}; invoke(t92634, NM(479), SITE(59531), t92635, uint32_t(1)); }); }); ({ const Value t92637[] = {global(NM(640), SITE(59532))}; invoke(t92636, NM(16), SITE(59533), t92637, uint32_t(1)); }); }); ({ const Value t92639[] = {Value(function(w6619, "", 1, {prices_48235}, 2))}; invoke(t92638, NM(53), SITE(59534), t92639, uint32_t(1)); }); }); Value out10_48242 = Value(array());
Box* m3_48243 = box(Value(0.0));
Value r_48244 = Value(function(w6622, "r", 0, {e_48233, Value(reinterpret_cast<uint64_t>(m3_48243), 0)}, 2));
Value q2_48245 = ({ const Value t92641 = get(e_48233, NM(1866), SITE(59535)); !truthy(t92641) ? t92641 : ({ Value t92640 = G.RIVALS_5516; element(t92640, get(e_48233, NM(1866), SITE(59536))); }); });
if (truthy(q2_48245)) {
{
Value l_48250 = element(f5355(who3_48238, track3_48232, listed({get(q2_48245, NM(141), SITE(59537))}), 1.0, level2_48234, r_48244), 0.0);
if (truthy(({ const Value t92643 = l_48250; !truthy(t92643) ? t92643 : Value(({ Value t92642 = get(l_48250, NM(141), SITE(59538)); equal(t92642, get(q2_48245, NM(141), SITE(59539))); })); }))) {
(void)({ const Value t92644 = out10_48242; ({ const Value t92645[] = {({ Obj* t92646 = object(3); copyInto(t92646, l_48250); t92646->put(NM(50), get(e_48233, NM(1866), SITE(59540))); t92646->put(NM(731), ({ Obj* t92647 = object(3); t92647->put(NM(65), get(q2_48245, NM(146), SITE(59541))); copyInto(t92647, ({ Value t92648 = G.MANNER_6388; element(t92648, get(e_48233, NM(1866), SITE(59542))); })); t92647->put(NM(49), get(({ Value t92649 = G.MEET_5430; element(t92649, get(e_48233, NM(1866), SITE(59543))); }), NM(1255), SITE(59544))); Value{t92647}; })); Value{t92646}; })}; invoke(t92644, NM(2), SITE(59545), t92645, uint32_t(1)); }); });
}
}
}

for (Walk t92650(listed({Value(2.5), Value(8.0)})); t92650.next();) { Value k_48252 = t92650.now();
if (less(lengthOf(out10_48242, SITE(59546)), Value(n3_48236), 0)) {
{
(void)(m3_48243->v = Value((100.0 * num(k_48252))));
(void)({ const Value t92651 = out10_48242; ({ Arr* t92652 = array(1); spread(t92652, ({ const Value t92656 = ({ Value t92655 = ({ const Value t92653 = f6620(k_48252, all6_48240, prices_48235, P15_48239); ({ const Value t92654[] = {Value(function(w6624, "", 1, {out10_48242}, 2))}; invoke(t92653, NM(53), SITE(59547), t92654, uint32_t(1)); }); }); f5355(who3_48238, track3_48232, t92655, (n3_48236 - num(lengthOf(out10_48242, SITE(59548)))), level2_48234, r_48244); }); ({ const Value t92657[] = {Value(function(w6626, "", 1, {out10_48242}, 2))}; invoke(t92656, NM(53), SITE(59549), t92657, uint32_t(1)); }); })); const Value t92652r = invoke(t92651, NM(2), SITE(59550), t92652->a, uint32_t(t92652->n)); keep(t92652); t92652r; }); });
}
}
}
while (less(lengthOf(out10_48242, SITE(59551)), Value(n3_48236), 0)) {
{
Value o_48257 = element(f5355(who3_48238, track3_48232, Value(array()), 1.0, level2_48234, r_48244), 0.0);
if (!truthy(({ const Value t92658 = out10_48242; ({ const Value t92659[] = {Value(function(w6628, "", 1, {o_48257}, 2))}; invoke(t92658, NM(56), SITE(59552), t92659, uint32_t(1)); }); }))) {
(void)({ const Value t92660 = out10_48242; ({ const Value t92661[] = {o_48257}; invoke(t92660, NM(2), SITE(59553), t92661, uint32_t(1)); }); });
}
}
}
return out10_48242;
}
// function 185642
Value w6626(const Call& c) { (void)c;   const Value out10_48242 = c.fn->held_()[0];  Value o_48255 = c[0]; 
return Value((!f6623(o_48255) && !truthy(({ const Value t92671 = out10_48242; ({ const Value t92672[] = {Value(function(w6627, "", 1, {o_48255}, 2))}; invoke(t92671, NM(56), SITE(59559), t92672, uint32_t(1)); }); }))));
}
// setLevel 189084
Value f6680(Value n3_48438, Value all6_48439) { Globals& G = *now_; 
if (truthy(get(G.S36_6506, NM(440), SITE(60406)))) {
return undefined;
}
Value l_48440 = element(G.LEVELS3_4609, n3_48438); Value keep4_48441 = (truthy(all6_48439) ? Value(object()) : ({ const Value t93414 = global(NM(51), SITE(60407)); ({ const Value t93415[] = {({ const Value t93416 = get(l_48440, NM(508), SITE(60408)); ({ const Value t93417[] = {Value(function(w6681, "", 1, {}, 2))}; invoke(t93416, NM(16), SITE(60409), t93417, uint32_t(1)); }); })}; invoke(t93414, NM(1344), SITE(60410), t93415, uint32_t(1)); }); }));
(void)({ const Value t93418 = n3_48438; set(G.S36_6506, NM(465), t93418, SITE(60411)); t93418; });
(void)({ Value t93421 = G.S36_6506; ({ const Value t93420 = ({ Obj* t93419 = object(2); copyInto(t93419, get(l_48440, NM(200), SITE(60412))); copyInto(t93419, keep4_48441); Value{t93419}; }); set(t93421, NM(2503), t93420, SITE(60413)); t93420; }); });
(void)({ const double t93422 = 0.0; set(G.S36_6506, NM(2539), Value(t93422), SITE(60414)); t93422; });
(void)({ const Value t93423 = G.store4_4979; ({ const Value t93424[] = {TX(5090), Value(0.0)}; invoke(t93423, NM(200), SITE(60415), t93424, uint32_t(2)); }); });
(void)f6677(undefined);
if (truthy(call(G.stands4_6610, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6618, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6680(const Call& c) { (void)c;  return Value(f6680(c[0], c[1])); }
// ask 191235
Value w6733(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t94817 = G.tilt_6709; invoke(t94817, NM(2603), SITE(61981), nullptr, uint32_t(0)); });
return ({ const Value t94818 = G.tilt_6709; ({ const Value t94819[] = {Value(true)}; invoke(t94818, NM(200), SITE(61982), t94819, uint32_t(1)); }); });
}
// function 579
Value w6820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_48817 = c[0]; 
return ({ Value t95411; t95411 = ({ const Value t95412 = get(self, NM(2493), SITE(62581)); if (t95412.none()) goto L95410; ({ const Value t95413[] = {element(get(i_48817, NM(160), SITE(62582)), 0.0)}; invoke(t95412, NM(58), SITE(62583), t95413, uint32_t(1)); }); }); L95410: t95411; });
}
// function 580
Value w6821(const Call& c) { (void)c;   const Value twice_48816 = c.fn->held_()[0];  Value i_48818 = c[0]; 
return Value(!truthy(({ const Value t95414 = twice_48816; ({ const Value t95415[] = {i_48818}; invoke(t95414, NM(306), SITE(62584), t95415, uint32_t(1)); }); })));
}
// byKey 730
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value car3_48881 = c[0]; 
return ({ const Value t95562 = global(NM(51), SITE(62743)); ({ const Value t95563[] = {({ const Value t95567 = ({ const Value t95565 = ({ const Value t95564[] = {car3_48881}; call(G.channels_62, undefined, t95564, uint32_t(1)); }); ({ const Value t95566[] = {Value(function(w6841, "", 1, {}, 2))}; invoke(t95565, NM(510), SITE(62744), t95566, uint32_t(1)); }); }); ({ const Value t95568[] = {Value(function(w6842, "", 1, {}, 2))}; invoke(t95567, NM(16), SITE(62745), t95568, uint32_t(1)); }); })}; invoke(t95562, NM(1344), SITE(62746), t95563, uint32_t(1)); }); });
}
// still 921
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49024 = c[0]; 
return Value((equal(c2_49024, get(G.C_30, NM(581), SITE(62941))) ? (1.0 - (num(get(G.EYE_109, NM(132), SITE(62940))) * 0.3)) : 1.0));
}
// function 937
Value w6880(const Call& c) { (void)c;   const Value car3_49030 = c.fn->held_()[0];  Value k_49035 = c[0]; 
return ((equal(k_49035, TX(5347)) && less(({ Value t95905; t95905 = ({ const Value t95906 = get(car3_49030, NM(2309), SITE(62989)); if (t95906.none()) goto L95904; get(t95906, NM(2251), SITE(62990)); }); L95904: t95905; }), Value(0.0), 1)) ? TX(1163) : (truthy(({ const bool t95903 = equal(k_49035, TX(294)); !t95903 ? Value(t95903) : get(car3_49030, NM(1552), SITE(62988)); })) ? TX(5321) : k_49035));
}
// live 2059
Value w7012(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value water5_49431 = c.fn->held_()[3]; const Value oilP2_49429 = c.fn->held_()[4]; const Value volt2_49434 = c.fn->held_()[5]; const Value U2_49437 = c.fn->held_()[6]; const Value num22_49435 = c.fn->held_()[7]; const Value SANS3_49440 = c.fn->held_()[8]; const Value TOP16_49448 = c.fn->held_()[9]; const Value bodyOf3_49438 = c.fn->held_()[10];  Value p_49771 = c[0]; Value S37_49772 = c[1]; Value D10_49773 = c[2]; Value v_49774 = c[3]; 
Value t_49775 = get(v_49774, NM(153), SITE(64254)); Value R5_49776 = TX(5684); Value I2_49777 = TX(5685);
(void)({ const Value t97558 = p_49771; ({ const Value t97559[] = {Value((-105.0)), Value((-36.0)), ({ const Value t97560[] = {Value((320.0 - (100.0 * num(({ const Value t97561[] = {Value((1.0 - num(({ const Value t97562[] = {t_49775, D10_49773}; call(fuel2_49432, undefined, t97562, uint32_t(2)); }))))}; call(clamp63_49428, undefined, t97561, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97560, uint32_t(1)); }), TX(1293), Value(35.0), Value(2.0), R5_49776, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97558, NM(1508), SITE(64255), t97559, uint32_t(9)); }); });
(void)({ const Value t97563 = p_49771; ({ const Value t97564[] = {Value((-105.0)), Value((-36.0)), ({ const Value t97565[] = {Value((140.0 - (100.0 * num(({ const Value t97566[] = {({ const Value t97567[] = {t_49775}; call(water5_49431, undefined, t97567, uint32_t(1)); })}; call(clamp63_49428, undefined, t97566, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97565, uint32_t(1)); }), TX(1293), Value(35.0), Value(2.0), R5_49776, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97563, NM(1508), SITE(64256), t97564, uint32_t(9)); }); });
(void)({ const Value t97568 = p_49771; ({ const Value t97569[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1820)}; invoke(t97568, NM(262), SITE(64257), t97569, uint32_t(4)); }); });
(void)({ const Value t97570 = p_49771; ({ const Value t97571[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4798)}; invoke(t97570, NM(48), SITE(64258), t97571, uint32_t(5)); }); });
(void)({ const Value t97572 = p_49771; ({ const Value t97573[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t97574[] = {t_49775}; call(oilP2_49429, undefined, t97574, uint32_t(1)); }), R5_49776}; invoke(t97572, NM(2693), SITE(64259), t97573, uint32_t(7)); }); });
(void)({ const Value t97575 = p_49771; ({ const Value t97576[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t97577[] = {t_49775}; call(volt2_49434, undefined, t97577, uint32_t(1)); }), R5_49776}; invoke(t97575, NM(2693), SITE(64260), t97576, uint32_t(7)); }); });
if (truthy(get(v_49774, NM(132), SITE(64261)))) {
(void)({ const Value t97578 = p_49771; ({ const Value t97579[] = {Value(toStr(Value(Jround(num(({ const Value t97580 = U2_49437; ({ const Value t97581[] = {TX(5236), ({ const Value t97582 = get(t_49775, NM(2499), SITE(64262)); !t97582.none() ? t97582 : Value(20.0); })}; invoke(t97580, NM(329), SITE(64263), t97581, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5424), TX(5686), made(SHAPE(1263), {Value(3.0), Value(32.0)})}; invoke(t97578, NM(2694), SITE(64264), t97579, uint32_t(7)); }); });
}
(void)({ const Value t97583[] = {p_49771, get(v_49774, NM(1072), SITE(64265)), Value(105.0), Value((-7.0)), Value(13.5), I2_49777, Value(34.0)}; call(num22_49435, undefined, t97583, uint32_t(7)); });
(void)({ const Value t97584 = p_49771; ({ const Value t97585[] = {get(v_49774, NM(38), SITE(64266)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t97586 = v_49774; ({ const Value t97587[] = {I2_49777, TX(5687)}; invoke(t97586, NM(269), SITE(64267), t97587, uint32_t(2)); }); }), ({ Obj* t97588 = object(2); copyInto(t97588, SANS3_49440); t97588->put(NM(1912), Value(20.0)); Value{t97588}; })}; invoke(t97584, NM(2687), SITE(64268), t97585, uint32_t(6)); }); });
for (Walk t97589(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t97591[] = {Value(((-128.0) + (256.0 * num(f6966(v_49774, f6962(D10_49773, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97591, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t97592 = p_49771; ({ const Value t97593[] = {S37_49772, get(v_49774, NM(0), SITE(64269))}; invoke(t97592, NM(1497), SITE(64270), t97593, uint32_t(2)); }); }), Value(54.0)})})); t97589.next();) { const Value t97590 = listOf(t97589.now()); Value x_49778 = element(t97590, 0.0); Value y_49779 = element(t97590, 1.0); Value w_49780 = element(t97590, 2.0); Value L5_49781 = element(t97590, 3.0);
{
(void)({ const Value t97594 = p_49771; ({ const Value t97595[] = {x_49778, y_49779, w_49780, TX(5471), L5_49781, Value(4.0), R5_49776, Value(0.0)}; invoke(t97594, NM(1508), SITE(64271), t97595, uint32_t(8)); }); });
(void)({ const Value t97596 = p_49771; ({ const Value t97597[] = {x_49778, y_49779, Value((truthy(x_49778) ? 7.4 : 10.0)), TX(1820)}; invoke(t97596, NM(262), SITE(64272), t97597, uint32_t(4)); }); });
(void)({ const Value t97598 = p_49771; ({ const Value t97599[] = {x_49778, y_49779, Value((truthy(x_49778) ? 7.4 : 10.0)), Value(1.0), TX(4798)}; invoke(t97598, NM(48), SITE(64273), t97599, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2660
Value w7059(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value clk2_49426 = c.fn->held_()[3]; const Value U2_49437 = c.fn->held_()[4];  Value p_50113 = c[0]; Value S37_50114 = c[1]; Value D10_50115 = c[2]; Value v_50116 = c[3]; 
Value t_50117 = get(v_50116, NM(153), SITE(64774)); Value I2_50118 = TX(5852); Value O2_50119 = TX(5853); const Value t98435 = listOf(get(self, NM(957), SITE(64775))); Value X_50120 = element(t98435, 0.0); Value Y_50121 = element(t98435, 1.0); Value q2_50122 = TX(5854);
(void)({ const Value t98436 = p_50113; ({ const Value t98437[] = {TX(5425), Value((-80.0)), Value((num(Y_50121) - 7.4)), Value(6.2), I2_50118, made(SHAPE(1289), {Value(1.0), Value(700.0)})}; invoke(t98436, NM(39), SITE(64776), t98437, uint32_t(6)); }); });
(void)({ const Value t98438 = p_50113; ({ const Value t98439[] = {TX(5426), Value(80.0), Value((num(Y_50121) - 7.4)), Value(6.2), I2_50118, made(SHAPE(1289), {Value(1.0), Value(700.0)})}; invoke(t98438, NM(39), SITE(64777), t98439, uint32_t(6)); }); });
for (Walk t98440(listed({listed({Value((-92.0)), ({ const Value t98442[] = {t_50117, D10_50115}; call(fuel2_49432, undefined, t98442, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t98443[] = {({ const Value t98444[] = {t_50117}; call(water5_49431, undefined, t98444, uint32_t(1)); })}; call(clamp63_49428, undefined, t98443, uint32_t(1)); })})})); t98440.next();) { const Value t98441 = listOf(t98440.now()); Value x_50126 = element(t98441, 0.0); Value f3_50127 = element(t98441, 1.0);
{ double i_50128 = 0.0;
for (; (i_50128 < 9.0); (i_50128 = (i_50128 + 1.0))) {
(void)({ const Value t98446 = p_50113; ({ const Value t98447[] = {add(x_50126, Value((i_50128 * 5.8))), Value((num(Y_50121) - 1.4)), Value(4.4), Value(8.0), (({ double t98449 = i_50128; (t98449 < Jround((num(({ const Value t98448[] = {f3_50127}; call(clamp63_49428, undefined, t98448, uint32_t(1)); })) * 9.0))); }) ? I2_50118 : q2_50122)}; invoke(t98446, NM(245), SITE(64778), t98447, uint32_t(5)); }); });
} }
}
(void)({ const Value t98450 = p_50113; ({ const Value t98451[] = {get(v_50116, NM(1072), SITE(64779)), Value((-13.0)), Y_50121, Value(15.0), I2_50118, O2_50119, made(SHAPE(1263), {Value(3.0), Value(36.0)})}; invoke(t98450, NM(2694), SITE(64780), t98451, uint32_t(7)); }); });
(void)({ const Value t98452 = p_50113; ({ const Value t98453[] = {get(v_50116, NM(38), SITE(64781)), Value(20.0), Y_50121, Value(15.0), ({ const Value t98454 = v_50116; ({ const Value t98455[] = {I2_50118, TX(5855)}; invoke(t98454, NM(269), SITE(64782), t98455, uint32_t(2)); }); }), O2_50119, made(SHAPE(1262), {Value(14.0)})}; invoke(t98452, NM(2694), SITE(64783), t98453, uint32_t(7)); }); });
(void)({ const Value t98461 = listed({listed({TX(5767), ({ const Value t98456 = get(v_50116, NM(132), SITE(64784)); !truthy(t98456) ? t98456 : Value(!truthy(get(t_50117, NM(2498), SITE(64785)))); })}), listed({TX(5767), ({ const Value t98459 = ({ const Value t98457 = get(v_50116, NM(132), SITE(64786)); !truthy(t98457) ? t98457 : get(t_50117, NM(2498), SITE(64787)); }); !truthy(t98459) ? t98459 : Value(less(({ const Value t98458 = get(t_50117, NM(2650), SITE(64788)); truthy(t98458) ? t98458 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t98460 = get(v_50116, NM(132), SITE(64789)); !truthy(t98460) ? t98460 : Value(!!truthy(get(t_50117, NM(2651), SITE(64790)))); })})}); ({ const Value t98462[] = {Value(function(w7060, "", 2, {p_50113}, 2))}; invoke(t98461, NM(21), SITE(64791), t98462, uint32_t(1)); }); });
(void)({ const Value t98463 = p_50113; ({ const Value t98464[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(737)}; invoke(t98463, NM(262), SITE(64792), t98464, uint32_t(4)); }); });
(void)({ const Value t98465 = p_50113; ({ const Value t98466[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_50116, NM(272), SITE(64793))) ? TX(5523) : TX(5856))}; invoke(t98465, NM(262), SITE(64794), t98466, uint32_t(4)); }); });
const Value t98467 = listOf(get(self, NM(121), SITE(64795))); Value a2_50123 = element(t98467, 0.0); Value b_50124 = element(t98467, 1.0); Value r_50125 = element(t98467, 2.0);
if (truthy(({ const Value t98468 = get(v_50116, NM(423), SITE(64796)); !truthy(t98468) ? t98468 : Value(!truthy(get(p_50113, NM(2298), SITE(64797)))); }))) {
{
(void)({ const Value t98469 = p_50113; ({ const Value t98470[] = {Value((num(a2_50123) - 19.0)), add(b_50124, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5850), TX(5851)}; invoke(t98469, NM(113), SITE(64798), t98470, uint32_t(7)); }); });
(void)({ const Value t98471 = p_50113; ({ const Value t98472[] = {get(v_50116, NM(1072), SITE(64799)), a2_50123, add(b_50124, Value(43.5)), Value(11.0), I2_50118, O2_50119, made(SHAPE(1263), {Value(3.0), Value(32.0)})}; invoke(t98471, NM(2694), SITE(64800), t98472, uint32_t(7)); }); });
}
}
for (Walk t98473(listed({listed({a2_50123, ({ const Value t98475[] = {Value(((-134.0) + (268.0 * num(f6966(v_50116, Value(280.0), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98475, uint32_t(1)); }), Value((num(r_50125) - 5.0))}), listed({Value((-76.0)), ({ const Value t98476 = p_50113; ({ const Value t98477[] = {S37_50114, get(v_50116, NM(0), SITE(64801))}; invoke(t98476, NM(1497), SITE(64802), t98477, uint32_t(2)); }); }), Value(59.0)})})); t98473.next();) { const Value t98474 = listOf(t98473.now()); Value x_50132 = element(t98474, 0.0); Value w_50133 = element(t98474, 1.0); Value n3_50134 = element(t98474, 2.0);
{
(void)({ const Value t98478 = p_50113; ({ const Value t98479[] = {x_50132, Value((-12.0)), w_50133, TX(5471), n3_50134, Value(3.8), TX(5857), Value(12.0)}; invoke(t98478, NM(1508), SITE(64803), t98479, uint32_t(8)); }); });
(void)({ const Value t98480 = p_50113; ({ const Value t98481[] = {x_50132, Value((-12.0)), Value(8.6), TX(5473)}; invoke(t98480, NM(262), SITE(64804), t98481, uint32_t(4)); }); });
(void)({ const Value t98482 = p_50113; ({ const Value t98483[] = {x_50132, Value((-12.0)), Value(8.6), Value(0.8), TX(5858)}; invoke(t98482, NM(48), SITE(64805), t98483, uint32_t(5)); }); });
}
}
return undefined;
}
// mix 4205
Value w7154(const Call& c) { (void)c;     Value a2_50750 = c[0]; Value b_50751 = c[1]; Value f3_50752 = c[2]; 
return add(a2_50750, Value(((num(b_50751) - num(a2_50750)) * num(f3_50752))));
}
// num2 4928
Value w7248(const Call& c) { (void)c;     Value p_51294 = c[0]; Value s2_51295 = c[1]; Value x_51296 = c[2]; Value y_51297 = c[3]; Value h4_51298 = c[4]; Value c2_51299 = c[5]; Value t100849 = c[6]; if (t100849.undef()) t100849 = Value(0.0); Value fit5_51300 = t100849; Value t100850 = c[7]; if (t100850.undef()) t100850 = Value(object()); Value o_51301 = t100850; 
return ({ const Value t100851 = p_51294; ({ const Value t100852[] = {Value(toStr(s2_51295)), x_51296, y_51297, h4_51298, c2_51299, ({ Obj* t100853 = object(3); t100853->put(NM(4), Value(600.0)); t100853->put(NM(1912), fit5_51300); copyInto(t100853, o_51301); Value{t100853}; })}; invoke(t100851, NM(39), SITE(66265), t100852, uint32_t(6)); }); });
}
// function 5746
Value w7310(const Call& c) { (void)c;     Value q2_51629 = c[0]; Value i_51630 = c[1]; 
return add(q2_51629, Value((truthy(double(i32(num(i_51630)) & i32(1.0))) ? 3.0 : 2.0)));
}
// back 5944
Value w7321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51719 = c[0]; Value S37_51720 = c[1]; Value D10_51721 = c[2]; 
Value V5_51722 = ({ const Value t102393 = self; ({ const Value t102394[] = {D10_51721}; invoke(t102393, NM(570), SITE(67225), t102394, uint32_t(1)); }); }); Value W9_51723 = TX(6387);
(void)({ const Value t102395 = p_51719; ({ const Value t102396[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t102397 = p_51719; ({ const Value t102398[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6388), TX(576), TX(5633)}; invoke(t102397, NM(658), SITE(67226), t102398, uint32_t(7)); }); }), TX(5451), Value(1.2)}; invoke(t102395, NM(307), SITE(67227), t102396, uint32_t(5)); }); });
for (Walk t102399(listed({Value((-74.0)), Value(74.0)})); t102399.next();) { Value m3_51724 = t102399.now();
{
(void)({ const Value t102400 = p_51719; ({ const Value t102401[] = {m3_51724, Value(0.0), Value(70.0), TX(528)}; invoke(t102400, NM(262), SITE(67228), t102401, uint32_t(4)); }); });
(void)({ const Value t102402 = p_51719; ({ const Value t102403[] = {m3_51724, Value(0.0), Value(68.0), Value(2.2), ({ const Value t102404 = p_51719; ({ const Value t102405[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(521), TX(6389), TX(5792)}; invoke(t102404, NM(658), SITE(67229), t102405, uint32_t(7)); }); })}; invoke(t102402, NM(48), SITE(67230), t102403, uint32_t(5)); }); });
(void)({ const Value t102406 = p_51719; ({ const Value t102407[] = {m3_51724, Value(0.0), Value(66.4), ({ const Value t102408 = p_51719; ({ const Value t102409[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5451), TX(494)}; invoke(t102408, NM(658), SITE(67231), t102409, uint32_t(6)); }); })}; invoke(t102406, NM(262), SITE(67232), t102407, uint32_t(4)); }); });
(void)({ const Value t102410 = p_51719; ({ const Value t102411[] = {m3_51724, Value(0.0), Value(62.0), TX(5453), TX(5557)}; invoke(t102410, NM(873), SITE(67233), t102411, uint32_t(5)); }); });
}
}
(void)({ const Value t102412 = p_51719; ({ const Value t102413[] = {S37_51720, get(S37_51720, NM(24), SITE(67234)), get(S37_51720, NM(251), SITE(67235)), Value(58.4), Value(3.0), TX(6390)}; invoke(t102412, NM(1074), SITE(67236), t102413, uint32_t(6)); }); });
(void)({ const Value t102414 = p_51719; ({ const Value t102415[] = {S37_51720, Value(60.0), made(SHAPE(1258), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_51723, TX(6391), TX(510)}), TX(6392)})}; invoke(t102414, NM(2688), SITE(67237), t102415, uint32_t(3)); }); });
(void)({ const Value t102416 = p_51719; ({ const Value t102417[] = {S37_51720, Value(43.0), Value(10.5), W9_51723, made(SHAPE(1259), {({ Obj* t102418 = object(2); copyInto(t102418, G.DIN_163); t102418->put(NM(153), Value(0.12)); Value{t102418}; }), TX(6393)})}; invoke(t102416, NM(2689), SITE(67238), t102417, uint32_t(5)); }); });
(void)({ const Value t102419 = p_51719; ({ const Value t102420[] = {add(TX(5518), get(S37_51720, NM(2690), SITE(67239))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6394), made(SHAPE(1272), {Value(6.0), Value(44.0)})}; invoke(t102419, NM(109), SITE(67240), t102420, uint32_t(6)); }); });
(void)({ const Value t102421 = p_51719; ({ const Value t102422[] = {V5_51722, Value(60.0), made(SHAPE(1316), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_51723, TX(6391), TX(510)})})}; invoke(t102421, NM(2688), SITE(67241), t102422, uint32_t(3)); }); });
(void)({ const Value t102423 = p_51719; ({ const Value t102424[] = {V5_51722, Value(41.6), Value(9.0), W9_51723, made(SHAPE(1274), {({ Obj* t102425 = object(2); copyInto(t102425, G.DIN_163); t102425->put(NM(153), Value(0.12)); Value{t102425}; })})}; invoke(t102423, NM(2689), SITE(67242), t102424, uint32_t(5)); }); });
(void)({ const Value t102426 = p_51719; ({ const Value t102427[] = {get(G.U_21, NM(146), SITE(67243)), Value(74.0), Value((-19.0)), Value(6.4), TX(6394), made(SHAPE(1272), {Value(6.0), Value(40.0)})}; invoke(t102426, NM(109), SITE(67244), t102427, uint32_t(6)); }); });
for (Walk t102428(listed({Value((-74.0)), Value(74.0)})); t102428.next();) { Value m3_51725 = t102428.now();
{ double k_51726 = 0.0;
for (; (k_51726 <= 4.0); (k_51726 = (k_51726 + 1.0))) {
{
Value w_51727 = ({ const Value t102430[] = {Value((212.0 - (16.0 * k_51726)))}; call(G.clk_133, undefined, t102430, uint32_t(1)); }); double c2_51728 = std::cos(num(w_51727)); double s2_51729 = std::sin(num(w_51727));
(void)({ const Value t102431 = p_51719; ({ const Value t102432[] = {(({ double t102433 = k_51726; (t102433 == (less(m3_51725, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6392) : W9_51723), Value((truthy(Jmod(k_51726, 2.0)) ? 0.9 : 1.7)), add(m3_51725, Value((c2_51728 * 58.0))), Value((s2_51729 * 58.0)), add(m3_51725, Value((c2_51728 * (truthy(Jmod(k_51726, 2.0)) ? 54.6 : 52.6)))), Value((s2_51729 * (truthy(Jmod(k_51726, 2.0)) ? 54.6 : 52.6)))}; invoke(t102431, NM(49), SITE(67245), t102432, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t102434 = p_51719; ({ const Value t102435[] = {TX(5428), Value((-74.0)), Value(46.0), Value(5.8), TX(6394), made(SHAPE(173), {Value(5.0)})}; invoke(t102434, NM(109), SITE(67246), t102435, uint32_t(6)); }); });
(void)({ const Value t102436 = p_51719; ({ const Value t102437[] = {TX(5425), Value(74.0), Value(46.0), Value(5.8), TX(6394), made(SHAPE(173), {Value(5.0)})}; invoke(t102436, NM(109), SITE(67247), t102437, uint32_t(6)); }); });
return undefined;
}
// function 6138
Value w7343(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_51813 = num(c.fn->held_()[0]); const Value p_51809 = c.fn->held_()[1];  Value i_51816 = c[0]; Value f3_51817 = c[1]; 
if (less(f3_51817, Value(k_51813), 2)) {
(void)({ const Value t102700 = self; ({ const Value t102701[] = {p_51809, f3_51817, TX(6445)}; invoke(t102700, NM(488), SITE(67433), t102701, uint32_t(3)); }); });
}
return undefined;
}
// hole5 6158
Value f7345(Value x_51822, Value y_51823, Value r_51824, Value p_51818) { 
(void)({ const Value t102722 = p_51818; ({ const Value t102723[] = {x_51822, y_51823, add(r_51824, Value(6.0)), ({ const Value t102724 = p_51818; ({ const Value t102725[] = {Value(0.0), Value(((num(y_51823) - num(r_51824)) - 6.0)), Value(0.0), add(add(y_51823, r_51824), Value(6.0)), TX(6456), TX(6455)}; invoke(t102724, NM(658), SITE(67447), t102725, uint32_t(6)); }); })}; invoke(t102722, NM(262), SITE(67448), t102723, uint32_t(4)); }); });
(void)({ const Value t102726 = p_51818; ({ const Value t102727[] = {x_51822, y_51823, add(r_51824, Value(1.5)), TX(6454)}; invoke(t102726, NM(262), SITE(67449), t102727, uint32_t(4)); }); });
(void)({ const Value t102728 = p_51818; ({ const Value t102729[] = {x_51822, y_51823, r_51824, TX(6457), TX(6458)}; invoke(t102728, NM(873), SITE(67450), t102729, uint32_t(5)); }); });
return undefined;
}
// constructor 6829
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_52120 = c[0]; 
(void)({ const Value t103640 = ({ const Value t103639[] = {el2_52120}; construct(G.Surface_52, t103639, uint32_t(1)); }); set(self, NM(78), t103640, SITE(68057)); t103640; });
(void)({ const Value t103641 = construct(G.Calm_58, nullptr, uint32_t(0)); set(self, NM(949), t103641, SITE(68058)); t103641; });
(void)({ const Value t103642 = null; set(self, NM(771), t103642, SITE(68059)); t103642; });
(void)({ const double t103643 = 0.0; set(self, NM(34), Value(t103643), SITE(68060)); t103643; });
(void)({ const double t103651 = ({ const double t103650 = ({ const double t103649 = ({ const double t103648 = ({ const double t103647 = ({ const double t103646 = ({ const double t103645 = ({ const double t103644 = 0.0; set(self, NM(2171), Value(t103644), SITE(68061)); t103644; }); set(self, NM(1554), Value(t103645), SITE(68062)); t103645; }); set(self, NM(391), Value(t103646), SITE(68063)); t103646; }); set(self, NM(1012), Value(t103647), SITE(68064)); t103647; }); set(self, NM(2717), Value(t103648), SITE(68065)); t103648; }); set(self, NM(463), Value(t103649), SITE(68066)); t103649; }); set(self, NM(2718), Value(t103650), SITE(68067)); t103650; }); set(self, NM(146), Value(t103651), SITE(68068)); t103651; });
return self;
}
// function 7737
Value w7515(const Call& c) { Globals& G = *now_; (void)c;   const Value p_52617 = c.fn->held_()[0];  const Value t104693 = listOf(c[0]); Value k_52629 = element(t104693, 0.0); Value f3_52630 = element(t104693, 1.0); Value hot3_52631 = element(t104693, 2.0); Value m3_52632 = element(t104693, 3.0); 
double x_52633 = (num(m3_52632) * 13.6);
(void)({ const Value t104694 = p_52617; ({ const Value t104695[] = {k_52629, Value(x_52633), Value(6.6), Value(1.5), (truthy(hot3_52631) ? TX(6632) : TX(1775))}; invoke(t104694, NM(1609), SITE(69156), t104695, uint32_t(5)); }); });
(void)({ const Value t104696 = p_52617; ({ const Value t104697[] = {Value((x_52633 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2756)}; invoke(t104696, NM(245), SITE(69157), t104697, uint32_t(5)); }); });
(void)({ const Value t104698 = p_52617; ({ const Value t104699[] = {Value((x_52633 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t104700[] = {f3_52630}; call(G.clamp3_184, undefined, t104700, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t104701[] = {f3_52630}; call(G.clamp3_184, undefined, t104701, uint32_t(1)); })))), (truthy(hot3_52631) ? TX(6632) : TX(4033))}; invoke(t104698, NM(245), SITE(69158), t104699, uint32_t(5)); }); });
return undefined;
}
// function 8079
Value w7564(const Call& c) { (void)c;   const Value g_52799 = c.fn->held_()[0]; const Value ink2_52775 = c.fn->held_()[1]; const Value tone3_52767 = c.fn->held_()[2]; const Value glow4_52768 = c.fn->held_()[3];  const Value t105112 = listOf(c[0]); Value a2_52800 = element(t105112, 0.0); Value q2_52801 = element(t105112, 1.0); 
return ({ const Value t105113 = g_52799; ({ const Value t105114[] = {a2_52800, f7561(q2_52801, undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105113, NM(45), SITE(69577), t105114, uint32_t(2)); }); });
}
// dial 8176
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52850 = c[0]; Value c2_52851 = c[1]; Value ink2_52852 = c[2]; Value on13_52853 = c[3]; 
const Value t105223 = c2_52851; needObject(t105223); Value X_52854 = get(t105223, NM(7), SITE(69665)); Value Y_52855 = get(t105223, NM(271), SITE(69666)); Value r_52856 = get(t105223, NM(158), SITE(69667)); Value hi_52857 = get(t105223, NM(431), SITE(69668)); Value step5_52858 = get(t105223, NM(441), SITE(69669)); Value kc_52859 = get(p_52850, NM(2729), SITE(69670)); Value x_52860 = get(p_52850, NM(7), SITE(69671)); Value I2_52861 = get(c2_52851, NM(1258), SITE(69672)); Value H6_52862 = ({ const Value t105224[] = {get(c2_52851, NM(88), SITE(69673)), ({ const Value t105225[] = {get(c2_52851, NM(88), SITE(69674)), c2_52851}; call(G.glowOf_235, undefined, t105225, uint32_t(2)); })}; call(ink2_52852, undefined, t105224, uint32_t(2)); }); double ro_52863 = (num(r_52856) * 0.95); Value sub3_52864 = (equal(get(c2_52851, NM(164), SITE(69678)), TX(5399)) ? ({ const Value t105226 = get(c2_52851, NM(1622), SITE(69675)); truthy(t105226) ? t105226 : get(c2_52851, NM(128), SITE(69676)); }) : ({ const Value t105227 = get(c2_52851, NM(1622), SITE(69677)); truthy(t105227) ? t105227 : Value((less(step5_52858, Value(1000.0), 3) ? (((num(r_52856) * num(kc_52859)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_52865 = (num(sub3_52864) / 2.0); Value redden_52866 = (less(get(c2_52851, NM(24), SITE(69680)), hi_52857, 0) ? get(c2_52851, NM(24), SITE(69679)) : Value(INFINITY));
if (truthy(get(c2_52851, NM(351), SITE(69681)))) {
(void)({ const Value t105228 = p_52850; ({ const Value t105229[] = {X_52854, Y_52855, Value((num(r_52856) * (truthy(get(c2_52851, NM(93), SITE(69682))) ? 0.42 : 0.52))), ({ const Value t105230[] = {get(c2_52851, NM(351), SITE(69683)), ({ Value t105232; t105232 = ({ const Value t105233 = get(c2_52851, NM(2735), SITE(69684)); if (t105233.none()) goto L105231; element(t105233, 0.0); }); L105231: t105232; })}; call(ink2_52852, undefined, t105230, uint32_t(2)); })}; invoke(t105228, NM(262), SITE(69685), t105229, uint32_t(4)); }); });
}
if (truthy(get(c2_52851, NM(48), SITE(69686)))) {
(void)({ const Value t105234 = p_52850; ({ const Value t105235[] = {X_52854, Y_52855, Value((num(r_52856) * num(element(get(c2_52851, NM(48), SITE(69687)), 1.0)))), Value(f7578(Value(0.03), r_52856, kc_52859)), ({ const Value t105236[] = {element(get(c2_52851, NM(48), SITE(69688)), 0.0), TX(5523)}; call(ink2_52852, undefined, t105236, uint32_t(2)); })}; invoke(t105234, NM(48), SITE(69689), t105235, uint32_t(5)); }); });
}
if (truthy(get(c2_52851, NM(725), SITE(69690)))) {
(void)({ const Value t105237 = p_52850; ({ const Value t105238[] = {X_52854, Y_52855, Value((num(r_52856) * 0.9)), Value((num(r_52856) * 0.06)), ({ const Value t105239[] = {get(c2_52851, NM(725), SITE(69691)), get(c2_52851, NM(146), SITE(69692))}; call(ink2_52852, undefined, t105239, uint32_t(2)); }), ({ const Value t105240 = self; ({ const Value t105241[] = {c2_52851, Value(0.0)}; invoke(t105240, NM(2595), SITE(69693), t105241, uint32_t(2)); }); }), ({ const Value t105242 = self; ({ const Value t105243[] = {c2_52851, hi_52857}; invoke(t105242, NM(2595), SITE(69694), t105243, uint32_t(2)); }); })}; invoke(t105237, NM(48), SITE(69695), t105238, uint32_t(7)); }); });
}
if (truthy(({ const Value t105245 = get(c2_52851, NM(72), SITE(69696)); !truthy(t105245) ? t105245 : Value(({ Value t105244 = element(get(c2_52851, NM(72), SITE(69697)), 1.0); less(t105244, get(c2_52851, NM(24), SITE(69698)), 0); })); }))) {
(void)({ const Value t105246 = p_52850; ({ const Value t105247[] = {X_52854, Y_52855, Value((num(r_52856) * 0.9)), Value((num(r_52856) * 0.07)), ({ const Value t105248[] = {TX(6691), TX(6691)}; call(ink2_52852, undefined, t105248, uint32_t(2)); }), ({ const Value t105249 = self; ({ const Value t105250[] = {c2_52851, element(get(c2_52851, NM(72), SITE(69699)), 0.0)}; invoke(t105249, NM(2595), SITE(69700), t105250, uint32_t(2)); }); }), ({ const Value t105251 = self; ({ const Value t105252[] = {c2_52851, element(get(c2_52851, NM(72), SITE(69701)), 1.0)}; invoke(t105251, NM(2595), SITE(69702), t105252, uint32_t(2)); }); })}; invoke(t105246, NM(48), SITE(69703), t105247, uint32_t(7)); }); });
}
Value kind3_52868 = (equal(get(c2_52851, NM(164), SITE(69705)), TX(5398)) ? ({ const Value t105253 = get(c2_52851, NM(946), SITE(69704)); truthy(t105253) ? t105253 : TX(6692); }) : Value(0.0));
if ((less(redden_52866, hi_52857, 0) && equal(kind3_52868, TX(1713)))) {
(void)({ const Value t105254 = p_52850; ({ const Value t105255[] = {X_52854, Y_52855, Value((num(r_52856) * 0.91)), Value((num(r_52856) * 0.07)), H6_52862, ({ const Value t105256 = self; ({ const Value t105257[] = {c2_52851, redden_52866}; invoke(t105256, NM(2595), SITE(69706), t105257, uint32_t(2)); }); }), ({ const Value t105258 = self; ({ const Value t105259[] = {c2_52851, hi_52857}; invoke(t105258, NM(2595), SITE(69707), t105259, uint32_t(2)); }); })}; invoke(t105254, NM(48), SITE(69708), t105255, uint32_t(7)); }); });
}
if ((less(redden_52866, hi_52857, 0) && equal(kind3_52868, TX(2387)))) {
{
double n4_52884 = Jmax(3.0, Jround(((num(hi_52857) - num(redden_52866)) / 125.0)));
{ double i_52885 = 0.0;
for (; (i_52885 < n4_52884); (i_52885 = (i_52885 + 1.0))) {
{
Value a2_52886 = ({ const Value t105261 = self; ({ const Value t105262[] = {c2_52851, ({ const Value t105263[] = {redden_52866, hi_52857, Value((i_52885 / n4_52884))}; call(G.mix2_185, undefined, t105263, uint32_t(3)); })}; invoke(t105261, NM(2595), SITE(69709), t105262, uint32_t(2)); }); }); Value b_52887 = ({ const Value t105264 = self; ({ const Value t105265[] = {c2_52851, ({ const Value t105266[] = {redden_52866, hi_52857, Value(((i_52885 + 0.6) / n4_52884))}; call(G.mix2_185, undefined, t105266, uint32_t(3)); })}; invoke(t105264, NM(2595), SITE(69710), t105265, uint32_t(2)); }); });
(void)({ const Value t105267 = p_52850; ({ const Value t105268[] = {X_52854, Y_52855, Value((num(r_52856) * 0.9)), Value((num(r_52856) * 0.1)), H6_52862, a2_52886, b_52887}; invoke(t105267, NM(48), SITE(69711), t105268, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t105269 = get(c2_52851, NM(706), SITE(69712)); !truthy(t105269) ? t105269 : Value(less(get(c2_52851, NM(706), SITE(69713)), redden_52866, 0)); }))) {
{
double n4_52888 = Jmax(2.0, Jround(((num(redden_52866) - num(get(c2_52851, NM(706), SITE(69714)))) / 250.0)));
{ double i_52889 = 0.0;
for (; (i_52889 < n4_52888); (i_52889 = (i_52889 + 1.0))) {
(void)({ const Value t105271 = p_52850; ({ const Value t105272[] = {X_52854, Y_52855, Value((num(r_52856) * 0.9)), Value((num(r_52856) * 0.07)), ({ const Value t105273[] = {TX(6693), TX(6693)}; call(ink2_52852, undefined, t105273, uint32_t(2)); }), ({ const Value t105274 = self; ({ const Value t105275[] = {c2_52851, ({ const Value t105276[] = {get(c2_52851, NM(706), SITE(69715)), redden_52866, Value((i_52889 / n4_52888))}; call(G.mix2_185, undefined, t105276, uint32_t(3)); })}; invoke(t105274, NM(2595), SITE(69716), t105275, uint32_t(2)); }); }), ({ const Value t105277 = self; ({ const Value t105278[] = {c2_52851, ({ const Value t105279[] = {get(c2_52851, NM(706), SITE(69717)), redden_52866, Value(((i_52889 + 0.6) / n4_52888))}; call(G.mix2_185, undefined, t105279, uint32_t(3)); })}; invoke(t105277, NM(2595), SITE(69718), t105278, uint32_t(2)); }); })}; invoke(t105271, NM(48), SITE(69719), t105272, uint32_t(7)); }); });
} }
}
}
double st6_52869 = (num(step5_52858) / num(sub3_52864));
double gap3_52870 = ((std::fabs(({ Value t105284 = ({ const Value t105280 = self; ({ const Value t105281[] = {c2_52851, Value(st6_52869)}; invoke(t105280, NM(2595), SITE(69720), t105281, uint32_t(2)); }); }); (num(t105284) - num(({ const Value t105282 = self; ({ const Value t105283[] = {c2_52851, Value(0.0)}; invoke(t105282, NM(2595), SITE(69721), t105283, uint32_t(2)); }); }))); })) * ro_52863) * num(kc_52859));
Value skip_52871 = ((gap3_52870 < 2.6) ? (truthy(Jmod(num(sub3_52864), 2.0)) ? sub3_52864 : Value(2.0)) : Value(1.0));
(void)(st6_52869 = (st6_52869 * num(skip_52871)));
double n3_52872 = Jround((num(hi_52857) / st6_52869));
{ double i_52890 = 0.0;
for (; (i_52890 <= n3_52872); (i_52890 = (i_52890 + 1.0))) {
{
double v_52891 = ({ double t105286 = i_52890; (t105286 * st6_52869); }); double b_52892 = ((std::fabs(({ double t105288 = (v_52891 / num(step5_52858)); (t105288 - Jround((v_52891 / num(step5_52858)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_52865, 1.0) == 0.0) && (std::fabs(({ double t105287 = ((v_52891 / num(step5_52858)) * 2.0); (t105287 - Jround(((v_52891 / num(step5_52858)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_52893 = ({ const Value t105289 = self; ({ const Value t105290[] = {c2_52851, Value(v_52891)}; invoke(t105289, NM(2595), SITE(69722), t105290, uint32_t(2)); }); }); double C7_52894 = std::cos(num(a2_52893)); double s2_52895 = std::sin(num(a2_52893)); double l_52896 = (num(element(listed({Value((truthy(get(c2_52851, NM(2734), SITE(69723))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_52892)) * num(r_52856));
(void)({ const Value t105291 = p_52850; ({ const Value t105292[] = {((v_52891 >= (num(redden_52866) - 1.0)) ? H6_52862 : I2_52861), Value(f7578(element(listed({Value((truthy(get(c2_52851, NM(2734), SITE(69724))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_52892), r_52856, kc_52859)), add(X_52854, Value((C7_52894 * ro_52863))), add(Y_52855, Value((s2_52895 * ro_52863))), add(X_52854, Value((C7_52894 * (ro_52863 - l_52896)))), add(Y_52855, Value((s2_52895 * (ro_52863 - l_52896))))}; invoke(t105291, NM(49), SITE(69725), t105292, uint32_t(6)); }); });
}
} }
Box* h4_52873 = box(Value(0.0));
double full_52874 = ({ double t105294 = (num(r_52856) * num(({ const Value t105293 = get(c2_52851, NM(2740), SITE(69726)); truthy(t105293) ? t105293 : Value((truthy(get(c2_52851, NM(93), SITE(69727))) ? 0.145 : 0.165)); }))); Jmax(t105294, (G.LEAST2_193 / num(kc_52859))); }); double least_52875 = (G.LEAST2_193 / num(kc_52859)); Value far8_52876 = ({ Value t105297 = ({ const Value t105295 = get(get(c2_52851, NM(152), SITE(69728)), NM(4), SITE(69729)); truthy(t105295) ? t105295 : Value(0.6); }); add(t105297, ({ const Value t105296 = get(get(c2_52851, NM(152), SITE(69730)), NM(330), SITE(69731)); !t105296.none() ? t105296 : Value(0.24); })); }); Value at18_52878 = Value(function(w7580, "at18", 1, {c2_52851, Value(reinterpret_cast<uint64_t>(h4_52873), 0), Value(ro_52863), r_52856, X_52854, Y_52855, far8_52876, self}, 2));
Value from3_52879 = ({ const Value t105298 = get(c2_52851, NM(131), SITE(69732)); truthy(t105298) ? t105298 : Value(0.0); });
Box* list5_52880 = box(Value(array()));
for (Walk t105299(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t105299.next();) { Value every2_52906 = t105299.now();
for (Walk t105300(listed({Value(1.0), Value(0.88), Value(0.77)})); t105300.next();) { Value f3_52907 = t105300.now();
{
(void)(h4_52873->v = Value(Jmax((full_52874 * num(f3_52907)), least_52875)));
(void)(list5_52880->v = Value(array()));
{ Value v_52908 = from3_52879;
for (; ({ Value t105303 = v_52908; less(t105303, add(hi_52857, Value(1.0)), 2); }); (void)(v_52908 = ({ Value t105301 = v_52908; add(t105301, Value((num(step5_52858) * num(every2_52906)))); }))) {
(void)({ const Value t105304 = list5_52880->v; ({ const Value t105305[] = {({ const Value t105306[] = {v_52908}; call(at18_52878, undefined, t105306, uint32_t(1)); })}; invoke(t105304, NM(2), SITE(69733), t105305, uint32_t(1)); }); });
} }
if (truthy(({ const Value t105307 = list5_52880->v; ({ const Value t105308[] = {Value(function(w7581, "", 2, {Value(reinterpret_cast<uint64_t>(list5_52880), 0), Value(reinterpret_cast<uint64_t>(h4_52873), 0)}, 2))}; invoke(t105307, NM(331), SITE(69734), t105308, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_52873->v, Value(least_52875), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t105309 = get(c2_52851, NM(164), SITE(69735)); set(self, NM(54), t105309, SITE(69736)); t105309; });
for (Walk t105310(list5_52880->v); t105310.next();) { const Value t105311 = listOf(t105310.now()); Value s2_52911 = element(t105311, 0.0); Value a2_52912 = element(t105311, 1.0); Value b_52913 = element(t105311, 2.0); Value v_52914 = element(t105311, 4.0);
(void)({ const Value t105312 = self; ({ const Value t105313[] = {p_52850, s2_52911, a2_52912, b_52913, h4_52873->v, ((less(v_52914, Value((num(redden_52866) - 1.0)), 3) && !equal(kind3_52868, TX(6694))) ? H6_52862 : I2_52861), get(c2_52851, NM(152), SITE(69737))}; invoke(t105312, NM(1854), SITE(69738), t105313, uint32_t(7)); }); });
}
double small11_52881 = Jmax((num(r_52856) * 0.115), least_52875); Value dim15_52882 = ({ const Value t105314[] = {get(c2_52851, NM(269), SITE(69739)), get(c2_52851, NM(146), SITE(69740)), Value(0.8)}; call(ink2_52852, undefined, t105314, uint32_t(3)); });
if ((small11_52881 < (num(r_52856) * 0.2))) {
{
if (equal(get(c2_52851, NM(164), SITE(69741)), TX(5399))) {
{
Value y_52915 = ({ const Value t105316 = get(c2_52851, NM(2741), SITE(69742)); !t105316.none() ? t105316 : Value((truthy(({ const bool t105315 = less(get(c2_52851, NM(933), SITE(69744)), Value(0.0), 1); t105315 ? Value(t105315) : get(c2_52851, NM(2712), SITE(69745)); })) ? (-0.34) : (equal(get(c2_52851, NM(209), SITE(69743)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t105317 = p_52850; ({ const Value t105318[] = {get(G.U_21, NM(146), SITE(69746)), X_52854, add(Y_52855, Value((num(r_52856) * num(y_52915)))), Value(small11_52881), (truthy(({ const Value t105320 = get(c2_52851, NM(351), SITE(69747)); !truthy(t105320) ? t105320 : get(c2_52851, NM(224), SITE(69748)); })) ? ({ const Value t105319[] = {TX(6695)}; call(ink2_52852, undefined, t105319, uint32_t(1)); }) : dim15_52882), TX(11), Value(500.0)}; invoke(t105317, NM(2731), SITE(69749), t105318, uint32_t(7)); }); });
}
} else {
for (Walk t105321(({ const Value t105323 = get(c2_52851, NM(109), SITE(69750)); truthy(t105323) ? t105323 : Value(array()); })); t105321.next();) { const Value t105322 = listOf(t105321.now()); Value s2_52916 = element(t105322, 0.0); Value a2_52917 = element(t105322, 1.0); Value b_52918 = element(t105322, 2.0);
if (((num(r_52856) * num(kc_52859)) > 34.0)) {
(void)({ const Value t105324 = p_52850; ({ const Value t105325[] = {s2_52916, add(X_52854, Value((num(a2_52917) * num(r_52856)))), add(Y_52855, Value((num(b_52918) * num(r_52856)))), Value(Jmin(small11_52881, (num(r_52856) * 0.125))), dim15_52882, TX(11), Value(500.0), Value(0.9)}; invoke(t105324, NM(2731), SITE(69751), t105325, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_52851, NM(209), SITE(69752)), Value(1.0))) {
{
(void)({ const Value t105326 = p_52850; ({ const Value t105327[] = {listed({Value((num(X_52854) - (num(r_52856) * 0.4))), add(Y_52855, Value((num(r_52856) * 0.5))), add(X_52854, Value((num(r_52856) * 0.4))), add(Y_52855, Value((num(r_52856) * 0.5))), add(X_52854, Value((num(r_52856) * 0.52))), add(Y_52855, Value((num(r_52856) * 0.97))), Value((num(X_52854) - (num(r_52856) * 0.52))), add(Y_52855, Value((num(r_52856) * 0.97)))}), Value(0.3), ({ const Value t105328[] = {TX(5843)}; call(ink2_52852, undefined, t105328, uint32_t(1)); }), ({ const Value t105329[] = {TX(6072)}; call(ink2_52852, undefined, t105329, uint32_t(1)); }), Value(0.14)}; invoke(t105326, NM(307), SITE(69753), t105327, uint32_t(5)); }); });
}
}
if (truthy(get(c2_52851, NM(2712), SITE(69754)))) {
{
double h1_52919 = Jmax((num(r_52856) * 0.15), least_52875);
(void)({ const Value t105330 = made(SHAPE(1354), {X_52854, add(Y_52855, Value((num(r_52856) * 0.52))), Value(Jmax((h1_52919 * 4.6), (num(r_52856) * 0.62))), Value((h1_52919 * 1.55)), get(c2_52851, NM(2712), SITE(69755)), (truthy(get(c2_52851, NM(2743), SITE(69756))) ? TX(6696) : TX(6697)), TX(6698), TX(6699), get(c2_52851, NM(2743), SITE(69757)), get(c2_52851, NM(152), SITE(69758))}); set(c2_52851, NM(299), t105330, SITE(69759)); t105330; });
(void)({ const Value t105331 = self; ({ const Value t105332[] = {p_52850, get(c2_52851, NM(299), SITE(69760)), ink2_52852, on13_52853}; invoke(t105331, NM(2712), SITE(69761), t105332, uint32_t(4)); }); });
}
}
if (truthy(get(c2_52851, NM(933), SITE(69762)))) {
{
double h1_52920 = Jmax((num(r_52856) * 0.125), least_52875);
(void)({ const Value t105333 = made(SHAPE(1355), {add(Y_52855, Value((num(r_52856) * num(get(c2_52851, NM(933), SITE(69763)))))), Value(h1_52920)}); set(c2_52851, NM(2739), t105333, SITE(69764)); t105333; });
(void)({ Value t105339 = get(c2_52851, NM(2739), SITE(69766)); ({ const Value t105338 = listed({({ const Value t105334[] = {TX(5633)}; call(ink2_52852, undefined, t105334, uint32_t(1)); }), ({ const Value t105335[] = {TX(6700), ({ const Value t105336 = get(c2_52851, NM(146), SITE(69765)); truthy(t105336) ? t105336 : TX(6701); })}; call(ink2_52852, undefined, t105335, uint32_t(2)); }), ({ const Value t105337[] = {TX(6702)}; call(ink2_52852, undefined, t105337, uint32_t(1)); })}); set(t105339, NM(194), t105338, SITE(69767)); t105338; }); });
}
}
return undefined;
}
// function 8540
Value w7618(const Call& c) { (void)c;     Value r_53084 = c[0]; 
return ({ const Value t105850 = r_53084; invoke(t105850, NM(1293), SITE(70283), nullptr, uint32_t(0)); });
}
// metres 9297
Value w7708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53410 = c[0]; Value k_53411 = c[1]; 
return Value(((num(get(self, NM(254), SITE(71005))) * Jmin(num(w_53410), 640.0)) / num(k_53411)));
}
// words 10596
Value w7807(const Call& c) { (void)c;     Value t_53926 = c[0]; 
return ({ const Value t107491[] = {({ const Value t107493 = ({ const Value t107492 = t_53926; invoke(t107492, NM(652), SITE(71600), nullptr, uint32_t(0)); }); ({ const Value t107494[] = {regex(TX(338), "")}; invoke(t107493, NM(20), SITE(71601), t107494, uint32_t(1)); }); })}; construct(global(NM(492), SITE(71602)), t107491, uint32_t(1)); });
}
// winter 12114
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value doy_54244 = c[0]; 
return ({ const Value t107995[] = {Value(std::cos(({ double t107996 = ((num(doy_54244) - 28.0) / 365.0); (t107996 * G.TAU9_522); }))), Value(0.72), Value(0.93)}; call(G.ease_263, undefined, t107995, uint32_t(3)); });
}
// function 12692
Value w7926(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_54506 = c.fn->held_()[0];  Value K2_54507 = c[0]; Value n3_54508 = c[1]; Value z_54509 = c[2]; Value i0_54510 = c[3]; Value N9_54511 = c[4]; Value x02_54512 = c[5]; Value dx_54513 = c[6]; Value SP_54514 = c[7]; Value Y_54515 = c[8]; 
if (truthy(({ const bool t108712 = equal(z_54509, Value(150.0)); !t108712 ? Value(t108712) : ({ const Value t108711 = get(({ Value t108709 = get(K2_54507, NM(400), SITE(72469)); element(t108709, get(K2_54507, NM(401), SITE(72470))); }), NM(64), SITE(72471)); truthy(t108711) ? t108711 : get(({ Value t108710 = get(K2_54507, NM(400), SITE(72472)); element(t108710, get(K2_54507, NM(403), SITE(72473))); }), NM(64), SITE(72474)); }); }))) {
(void)f206(K2_54507, i0_54510, N9_54511, x02_54512, dx_54513, SP_54514, Y_54515);
}
if (truthy(({ const bool t108716 = equal(z_54509, Value(95.0)); !t108716 ? Value(t108716) : ({ const Value t108715 = get(({ Value t108713 = get(K2_54507, NM(400), SITE(72475)); element(t108713, get(K2_54507, NM(401), SITE(72476))); }), NM(64), SITE(72477)); truthy(t108715) ? t108715 : get(({ Value t108714 = get(K2_54507, NM(400), SITE(72478)); element(t108714, get(K2_54507, NM(403), SITE(72479))); }), NM(64), SITE(72480)); }); }))) {
(void)f215(K2_54507, i0_54510, N9_54511, x02_54512, dx_54513, SP_54514, Y_54515);
}
Value R5_54516 = ({ const Value t108717[] = {K2_54507}; call(G.river_541, undefined, t108717, uint32_t(1)); });
if (!truthy(R5_54516)) {
return undefined;
}
if (equal(z_54509, Value(53.0))) {
{
double G21_54541 = 44.0; double m3_54542 = ({ Value t108718 = get(K2_54507, NM(202), SITE(72481)); (num(t108718) / num(add(Value(54.0), get(K2_54507, NM(314), SITE(72482))))); });
{ Box* i_54543 = box(Value(std::floor(((num(get(K2_54507, NM(78), SITE(72483))) - 110.0) / G21_54541))));
for (bool t108719 = false;; t108719 = true) { if (t108719) { i_54543 = box(i_54543->v); (i_54543->v = Value((num(i_54543->v) + 1.0)));
 } if (!({ Value t108720 = i_54543->v; less(t108720, Value(std::ceil((num(add(get(K2_54507, NM(78), SITE(72484)), Value(200.0))) / G21_54541))), 2); })) break;
{
double X_54544 = (num(add(i_54543->v, Value(0.5))) * G21_54541);
if ((({ Value t108722 = ({ const Value t108721[] = {K2_54507, Value((X_54544 + 27.0))}; call(G.PX0_546, undefined, t108721, uint32_t(2)); }); less(t108722, Value((num(get(get(K2_54507, NM(113), SITE(72485)), NM(7), SITE(72486))) - 20.0)), 0); }) || ({ Value t108724 = ({ const Value t108723[] = {K2_54507, Value((X_54544 - 27.0))}; call(G.PX0_546, undefined, t108723, uint32_t(2)); }); less(t108724, add(get(K2_54507, NM(327), SITE(72487)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t108733 = ({ const bool t108730 = (less(({ const Value t108725[] = {get(get(K2_54507, NM(150), SITE(72488)), NM(137), SITE(72489)), Value(X_54544)}; call(terrace4_54506, undefined, t108725, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t108726 = get(K2_54507, NM(150), SITE(72490)); ({ const Value t108727[] = {Value(X_54544), Value(function(w7927, "", 1, {}, 2))}; invoke(t108726, NM(329), SITE(72491), t108727, uint32_t(2)); }); }), Value(0.9), 0)); t108730 ? Value(t108730) : ({ const Value t108728 = get(K2_54507, NM(218), SITE(72492)); ({ const Value t108729[] = {Value(function(w7928, "", 1, {Value(X_54544)}, 2))}; invoke(t108728, NM(56), SITE(72493), t108729, uint32_t(1)); }); }); }); truthy(t108733) ? t108733 : Value(!truthy(({ const Value t108731 = K2_54507; ({ const Value t108732[] = {Value(X_54544), Value(45.0)}; invoke(t108731, NM(332), SITE(72494), t108732, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t108737 = made(SHAPE(1190), {i_54543->v}); f219(K2_54507, t108737, made(SHAPE(1384), {Value(m3_54542), Value(X_54544), Value(54.0), Value(function(w7929, "r", 1, {K2_54507, Value(reinterpret_cast<uint64_t>(i_54543), 0)}, 2)), ({ const Value t108734[] = {K2_54507, Value(X_54544)}; call(G.ground2_547, undefined, t108734, uint32_t(2)); }), ({ const Value t108735 = K2_54507; ({ const Value t108736[] = {get(K2_54507, NM(49), SITE(72495)), Value(0.8)}; invoke(t108735, NM(263), SITE(72496), t108736, uint32_t(2)); }); }), Value(function(w7930, "fill", 1, {K2_54507}, 2))})); });
}
} }
return undefined;
}
}
const Value t108738 = K2_54507; needObject(t108738); Value c2_54517 = get(t108738, NM(160), SITE(72497)); Value L5_54518 = get(t108738, NM(192), SITE(72498)); Value world_54519 = get(t108738, NM(150), SITE(72499)); Value land2_54520 = get(t108738, NM(79), SITE(72500)); Value PX_54521 = get(t108738, NM(323), SITE(72501)); Value PY_54522 = get(t108738, NM(324), SITE(72502)); Value css12_54523 = get(t108738, NM(263), SITE(72503)); Value mixc17_54524 = get(t108738, NM(264), SITE(72504)); Value tone3_54525 = get(t108738, NM(313), SITE(72505)); Value box11_54526 = get(t108738, NM(113), SITE(72506)); Value right2_54527 = get(t108738, NM(327), SITE(72507)); Value f3_54528 = get(t108738, NM(202), SITE(72508)); Value dz_54529 = get(t108738, NM(314), SITE(72509)); double doy_54530 = Jmod(num(({ Value t108739 = get(world_54519, NM(377), SITE(72510)); add(t108739, Value((num(get(get(K2_54507, NM(152), SITE(72511)), NM(153), SITE(72512))) / 24.0))); })), 365.0);
if (((equal(z_54509, Value(900.0)) || equal(z_54509, Value(1800.0))) || equal(z_54509, Value(480.0)))) {
{
double z2_54549 = (equal(z_54509, Value(1800.0)) ? 900.0 : (equal(z_54509, Value(900.0)) ? 480.0 : 260.0)); double W9_54550 = (equal(z_54509, Value(1800.0)) ? 300.0 : (equal(z_54509, Value(900.0)) ? 150.0 : 90.0)); double a2_54551 = (std::floor(((num(i0_54510) * num(dx_54513)) / W9_54550)) - 1.0); double b_54552 = (std::ceil(((num(add(i0_54510, N9_54511)) * num(dx_54513)) / W9_54550)) + 1.0); double dx2_54554 = ((num(get(K2_54507, NM(1576), SITE(72513))) * z2_54549) / num(f3_54528)); Value vine2_54556 = ({ const Value t108740[] = {Value(doy_54530)}; call(G.VINES_545, undefined, t108740, uint32_t(1)); }); double wide4_54557 = (((equal(z_54509, Value(480.0)) && !truthy(get(({ Value t108741 = get(K2_54507, NM(400), SITE(72514)); element(t108741, get(K2_54507, NM(401), SITE(72515))); }), NM(1953), SITE(72516)))) && !truthy(get(({ Value t108742 = get(K2_54507, NM(400), SITE(72517)); element(t108742, get(K2_54507, NM(403), SITE(72518))); }), NM(1953), SITE(72519)))) ? 0.4 : 0.9);
{ Box* i_54562 = box(Value(a2_54551));
for (bool t108743 = false;; t108743 = true) { if (t108743) { i_54562 = box(i_54562->v); (i_54562->v = Value((num(i_54562->v) + 1.0)));
 } if (!less(i_54562->v, Value(b_54552), 2)) break;
{
double X_54563 = (num(i_54562->v) * W9_54550);
if ((less(f7933(0.0, world_54519, i_54562, n3_54508), Value(wide4_54557), 1) || !truthy(({ const Value t108744 = world_54519; ({ const Value t108745[] = {Value((X_54563 + (W9_54550 / 2.0))), Value(function(w7934, "", 1, {}, 2))}; invoke(t108744, NM(329), SITE(72520), t108745, uint32_t(2)); }); })))) {
continue;
}
double xb_54565 = (X_54563 + (W9_54550 * (0.82 + (0.18 * num(f7933(1.0, world_54519, i_54562, n3_54508)))))); double top4_54566 = (equal(z_54509, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7933(2.0, world_54519, i_54562, n3_54508))))); double low9_54567 = (equal(z_54509, Value(480.0)) ? 0.6 : 0.97); Value L1_54568 = ({ const Value t108746[] = {Value(X_54563), z_54509}; call(PX_54521, undefined, t108746, uint32_t(2)); }); Value R1_54569 = ({ const Value t108747[] = {Value(xb_54565), z_54509}; call(PX_54521, undefined, t108747, uint32_t(2)); }); Value l2_54570 = ({ const Value t108748[] = {Value(X_54563), Value(z2_54549)}; call(PX_54521, undefined, t108748, uint32_t(2)); }); Value r22_54571 = ({ const Value t108749[] = {Value(xb_54565), Value(z2_54549)}; call(PX_54521, undefined, t108749, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_54569), num(r22_54571))), get(box11_54526, NM(7), SITE(72521)), 0) || less(Value(Jmin(num(L1_54568), num(l2_54570))), right2_54527, 1))) {
continue;
}
Value ya_54572 = f7931(X_54563, dx_54513, i0_54510, N9_54511, Y_54515); Value yb_54573 = f7931(xb_54565, dx_54513, i0_54510, N9_54511, Y_54515); Value yc_54574 = f7932(X_54563, PY_54522, land2_54520, n3_54508, f3_54528, dx2_54554, z2_54549); Value yd_54575 = f7932(xb_54565, PY_54522, land2_54520, n3_54508, f3_54528, dx2_54554, z2_54549);
if ((less(yc_54574, add(ya_54572, Value(5.0)), 0) || less(yd_54575, add(yb_54573, Value(5.0)), 0))) {
continue;
}
Value q2_54576 = ({ const Value t108750 = K2_54507; ({ const Value t108751[] = {({ const Value t108752 = L5_54518; ({ const Value t108753[] = {({ const Value t108754[] = {Value(double(i32((num(f7933(3.0, world_54519, i_54562, n3_54508)) * 3.0)) | i32(0.0)))}; call(vine2_54556, undefined, t108754, uint32_t(1)); })}; invoke(t108752, NM(297), SITE(72522), t108753, uint32_t(1)); }); })}; invoke(t108750, NM(310), SITE(72523), t108751, uint32_t(1)); }); }); Value col_54577 = ({ const Value t108755[] = {z_54509, q2_54576}; call(tone3_54525, undefined, t108755, uint32_t(2)); });
(void)({ const Value t108756 = c2_54517; invoke(t108756, NM(180), SITE(72524), nullptr, uint32_t(0)); });
for (Walk t108757(listed({listed({Value(0.0), Value(top4_54566)}), listed({Value(0.5), Value((top4_54566 - 0.05))}), listed({Value(1.0), Value((top4_54566 + 0.05))}), listed({Value(1.0), Value(low9_54567)}), listed({Value(0.0), Value(low9_54567)})})); t108757.next();) { const Value t108758 = listOf(t108757.now()); Value u_54585 = element(t108758, 0.0); Value v_54586 = element(t108758, 1.0);
(void)({ const Value t108759 = c2_54517; ({ Arr* t108760 = array(1); spread(t108760, f7935(u_54585, v_54586, L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108760r = invoke(t108759, NM(186), SITE(72525), t108760->a, uint32_t(t108760->n)); keep(t108760); t108760r; }); });
}
(void)({ const Value t108761 = c2_54517; invoke(t108761, NM(185), SITE(72526), nullptr, uint32_t(0)); });
(void)({ const Value t108763 = ({ const Value t108762[] = {col_54577, Value(0.95)}; call(css12_54523, undefined, t108762, uint32_t(2)); }); set(c2_54517, NM(27), t108763, SITE(72527)); t108763; });
(void)({ const Value t108764[] = {Value(function(w7936, "", 0, {c2_54517}, 2))}; call(G.plain_512, undefined, t108764, uint32_t(1)); });
double w_54579 = std::fabs((num(R1_54569) - num(L1_54568))); Value k_54580 = ({ const Value t108765[] = {Value(Jround((w_54579 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_260, undefined, t108765, uint32_t(3)); });
(void)({ const Value t108766 = c2_54517; invoke(t108766, NM(180), SITE(72528), nullptr, uint32_t(0)); });
{ double e_54587 = 1.0;
for (; less(Value(e_54587), k_54580, 0); (e_54587 = (e_54587 + 1.0))) {
{
double u_54588 = (e_54587 / num(k_54580));
(void)({ const Value t108768 = c2_54517; ({ Arr* t108769 = array(1); spread(t108769, f7935(Value(u_54588), Value(top4_54566), L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108769r = invoke(t108768, NM(187), SITE(72529), t108769->a, uint32_t(t108769->n)); keep(t108769); t108769r; }); });
(void)({ const Value t108770 = c2_54517; ({ Arr* t108771 = array(1); spread(t108771, f7935(Value((u_54588 + (0.04 * (num(f7933(4.0, world_54519, i_54562, n3_54508)) - 0.5)))), Value(low9_54567), L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108771r = invoke(t108770, NM(186), SITE(72530), t108771->a, uint32_t(t108771->n)); keep(t108771); t108771r; }); });
}
} }
(void)({ const Value t108774 = ({ const Value t108772[] = {({ const Value t108773[] = {col_54577, get(L5_54518, NM(79), SITE(72531)), Value(0.55)}; call(mixc17_54524, undefined, t108773, uint32_t(3)); }), Value(0.55)}; call(css12_54523, undefined, t108772, uint32_t(2)); }); set(c2_54517, NM(179), t108774, SITE(72532)); t108774; });
(void)({ const double t108775 = 0.8; set(c2_54517, NM(183), Value(t108775), SITE(72533)); t108775; });
(void)({ const Value t108776 = c2_54517; invoke(t108776, NM(184), SITE(72534), nullptr, uint32_t(0)); });
if ((equal(z_54509, Value(900.0)) && less(f7933(5.0, world_54519, i_54562, n3_54508), Value(0.75), 0))) {
{
(void)({ const Value t108777 = c2_54517; invoke(t108777, NM(180), SITE(72535), nullptr, uint32_t(0)); });
for (Walk t108778(listed({Value(0.42), Value(0.7)})); t108778.next();) { Value v_54589 = t108778.now();
{
(void)({ const Value t108779 = c2_54517; ({ Arr* t108780 = array(1); spread(t108780, f7935(Value(0.0), v_54589, L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108780r = invoke(t108779, NM(187), SITE(72536), t108780->a, uint32_t(t108780->n)); keep(t108780); t108780r; }); });
(void)({ const Value t108781 = c2_54517; ({ Arr* t108782 = array(1); spread(t108782, f7935(Value(0.5), add(v_54589, Value((0.03 * num(f7933(6.0, world_54519, i_54562, n3_54508))))), L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108782r = invoke(t108781, NM(186), SITE(72537), t108782->a, uint32_t(t108782->n)); keep(t108782); t108782r; }); });
(void)({ const Value t108783 = c2_54517; ({ Arr* t108784 = array(1); spread(t108784, f7935(Value(1.0), v_54589, L1_54568, R1_54569, l2_54570, r22_54571, ya_54572, yb_54573, yc_54574, yd_54575)); const Value t108784r = invoke(t108783, NM(186), SITE(72538), t108784->a, uint32_t(t108784->n)); keep(t108784); t108784r; }); });
}
}
(void)({ const Value t108789 = ({ const Value t108785[] = {({ const Value t108786[] = {z_54509, ({ const Value t108787 = L5_54518; ({ const Value t108788[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t108787, NM(297), SITE(72539), t108788, uint32_t(1)); }); })}; call(tone3_54525, undefined, t108786, uint32_t(2)); }), Value(0.8)}; call(css12_54523, undefined, t108785, uint32_t(2)); }); set(c2_54517, NM(179), t108789, SITE(72540)); t108789; });
(void)({ const double t108790 = 1.0; set(c2_54517, NM(183), Value(t108790), SITE(72541)); t108790; });
(void)({ const Value t108791 = c2_54517; invoke(t108791, NM(184), SITE(72542), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_54509, Value(260.0))) {
return undefined;
}
Value top3_54531 = Value(array()); double step5_54532 = 8.0;
bool any2_54533 = false;
{ double i_54590 = std::floor((num(({ Value t108796 = get(K2_54507, NM(78), SITE(72543)); add(t108796, Value((({ double t108795 = ({ double t108794 = (num(get(box11_54526, NM(7), SITE(72544))) - 20.0); (t108794 - num(({ const Value t108793[] = {get(K2_54507, NM(78), SITE(72545)), Value(300.0)}; call(PX_54521, undefined, t108793, uint32_t(2)); }))); }); (t108795 * num(add(Value(300.0), dz_54529))); }) / num(f3_54528)))); })) / step5_54532)); Value x_54591 = Value((-9000000000.0));
for (; ({ Value t108797 = x_54591; less(t108797, add(right2_54527, Value(20.0)), 2); }); (i_54590 = (i_54590 + 1.0))) {
{
(void)(x_54591 = ({ const Value t108798[] = {Value((i_54590 * step5_54532)), Value(300.0)}; call(PX_54521, undefined, t108798, uint32_t(2)); }));
Value zf_54592 = Value(300.0);
{ double e_54595 = 0.0;
for (; (e_54595 < 2.0); (e_54595 = (e_54595 + 1.0))) {
{
Value X2_54596 = ({ Value t108803 = get(K2_54507, NM(78), SITE(72546)); add(t108803, Value((({ double t108802 = ({ Value t108801 = x_54591; (num(t108801) - num(({ const Value t108800[] = {get(K2_54507, NM(78), SITE(72547)), Value(30.0)}; call(PX_54521, undefined, t108800, uint32_t(2)); }))); }); (t108802 * num(add(zf_54592, dz_54529))); }) / num(f3_54528)))); });
(void)(zf_54592 = ({ const Value t108804[] = {world_54519, X2_54596}; call(G.far2_549, undefined, t108804, uint32_t(2)); }));
}
} }
Value X_54593 = ({ Value t108808 = get(K2_54507, NM(78), SITE(72548)); add(t108808, Value((({ double t108807 = ({ Value t108806 = x_54591; (num(t108806) - num(({ const Value t108805[] = {get(K2_54507, NM(78), SITE(72549)), Value(30.0)}; call(PX_54521, undefined, t108805, uint32_t(2)); }))); }); (t108807 * num(add(zf_54592, dz_54529))); }) / num(f3_54528)))); }); Value y_54594 = ({ const Value t108809[] = {get(R5_54516, NM(465), SITE(72550)), zf_54592}; call(PY_54522, undefined, t108809, uint32_t(2)); });
if (less(zf_54592, Value(84.0), 1)) {
(void)(any2_54533 = true);
}
(void)({ const Value t108810 = top3_54531; ({ const Value t108811[] = {listed({x_54591, y_54594, X_54593})}; invoke(t108810, NM(2), SITE(72551), t108811, uint32_t(1)); }); });
}
} }
if (!any2_54533) {
return undefined;
}
Value y12_54534 = ({ const Value t108812[] = {get(R5_54516, NM(465), SITE(72552)), Value(78.0)}; call(PY_54522, undefined, t108812, uint32_t(2)); }); double y02_54535 = num(({ const Value t108813 = global(NM(14), SITE(72553)); ({ Arr* t108814 = array(1); spread(t108814, ({ const Value t108815 = top3_54531; ({ const Value t108816[] = {Value(function(w7937, "", 1, {}, 2))}; invoke(t108815, NM(16), SITE(72554), t108816, uint32_t(1)); }); })); const Value t108814r = invoke(t108813, NM(252), SITE(72555), t108814->a, uint32_t(t108814->n)); keep(t108814); t108814r; }); })); Value g_54536 = ({ const Value t108817 = c2_54517; ({ const Value t108818[] = {Value(0.0), Value(y02_54535), Value(0.0), Value(Jmax(num(y12_54534), (y02_54535 + 4.0)))}; invoke(t108817, NM(295), SITE(72556), t108818, uint32_t(4)); }); }); Value slope2_54537 = ({ const Value t108819[] = {({ const Value t108820[] = {Value(500.0)}; call(tone3_54525, undefined, t108820, uint32_t(1)); }), get(L5_54518, NM(79), SITE(72557)), Value(0.35)}; call(mixc17_54524, undefined, t108819, uint32_t(3)); }); Value sky3_54538 = ({ const Value t108821[] = {get(L5_54518, NM(13), SITE(72558)), get(L5_54518, NM(303), SITE(72559)), Value(0.55)}; call(mixc17_54524, undefined, t108821, uint32_t(3)); }); Value body3_54539 = ({ const Value t108822 = get(R5_54516, NM(318), SITE(72560)); truthy(t108822) ? t108822 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_54540 = ({ const Value t108823[] = {sky3_54538, ({ const Value t108824 = L5_54518; ({ const Value t108825[] = {body3_54539}; invoke(t108824, NM(297), SITE(72561), t108825, uint32_t(1)); }); }), Value((truthy(get(R5_54516, NM(318), SITE(72562))) ? 0.62 : 0.45))}; call(mixc17_54524, undefined, t108823, uint32_t(3)); });
(void)({ const Value t108826 = g_54536; ({ const Value t108827[] = {Value(0.0), ({ const Value t108828[] = {({ const Value t108829[] = {slope2_54537, deep4_54540, Value((truthy(get(R5_54516, NM(318), SITE(72563))) ? 0.6 : 0.25))}; call(mixc17_54524, undefined, t108829, uint32_t(3)); })}; call(css12_54523, undefined, t108828, uint32_t(1)); })}; invoke(t108826, NM(45), SITE(72564), t108827, uint32_t(2)); }); });
(void)({ const Value t108830 = g_54536; ({ const Value t108831[] = {Value(0.3), ({ const Value t108832[] = {({ const Value t108833[] = {slope2_54537, deep4_54540, Value((truthy(get(R5_54516, NM(318), SITE(72565))) ? 0.88 : 0.72))}; call(mixc17_54524, undefined, t108833, uint32_t(3)); })}; call(css12_54523, undefined, t108832, uint32_t(1)); })}; invoke(t108830, NM(45), SITE(72566), t108831, uint32_t(2)); }); });
(void)({ const Value t108834 = g_54536; ({ const Value t108835[] = {Value(0.75), ({ const Value t108836[] = {deep4_54540}; call(css12_54523, undefined, t108836, uint32_t(1)); })}; invoke(t108834, NM(45), SITE(72567), t108835, uint32_t(2)); }); });
(void)({ const Value t108837 = g_54536; ({ const Value t108838[] = {Value(1.0), ({ const Value t108839[] = {({ const Value t108840[] = {deep4_54540, get(L5_54518, NM(79), SITE(72568)), Value(0.3)}; call(mixc17_54524, undefined, t108840, uint32_t(3)); })}; call(css12_54523, undefined, t108839, uint32_t(1)); })}; invoke(t108837, NM(45), SITE(72569), t108838, uint32_t(2)); }); });
(void)({ const Value t108841 = c2_54517; invoke(t108841, NM(180), SITE(72570), nullptr, uint32_t(0)); });
(void)({ const Value t108842 = c2_54517; ({ const Value t108843[] = {element(element(top3_54531, 0.0), 0.0), y12_54534}; invoke(t108842, NM(187), SITE(72571), t108843, uint32_t(2)); }); });
for (Walk t108844(top3_54531); t108844.next();) { const Value t108845 = listOf(t108844.now()); Value x_54598 = element(t108845, 0.0); Value y_54599 = element(t108845, 1.0);
(void)({ const Value t108846 = c2_54517; ({ const Value t108847[] = {x_54598, y_54599}; invoke(t108846, NM(186), SITE(72572), t108847, uint32_t(2)); }); });
}
(void)({ const Value t108848 = c2_54517; ({ const Value t108849[] = {element(({ const Value t108850 = top3_54531; ({ const Value t108851[] = {Value((-1.0))}; invoke(t108850, NM(54), SITE(72573), t108851, uint32_t(1)); }); }), 0.0), y12_54534}; invoke(t108848, NM(186), SITE(72574), t108849, uint32_t(2)); }); });
(void)({ const Value t108852 = c2_54517; invoke(t108852, NM(185), SITE(72575), nullptr, uint32_t(0)); });
(void)({ const Value t108853 = g_54536; set(c2_54517, NM(27), t108853, SITE(72576)); t108853; });
(void)({ const Value t108854 = c2_54517; invoke(t108854, NM(182), SITE(72577), nullptr, uint32_t(0)); });
(void)f191(K2_54507, MISSING);
(void)({ const Value t108855 = c2_54517; invoke(t108855, NM(180), SITE(72578), nullptr, uint32_t(0)); });
(void)({ const Value t108856 = top3_54531; ({ const Value t108857[] = {Value(function(w7938, "", 2, {c2_54517}, 2))}; invoke(t108856, NM(21), SITE(72579), t108857, uint32_t(1)); }); });
(void)({ const Value t108860 = ({ const Value t108858[] = {({ const Value t108859[] = {get(K2_54507, NM(49), SITE(72580)), slope2_54537, Value(0.3)}; call(mixc17_54524, undefined, t108859, uint32_t(3)); }), Value(0.6)}; call(css12_54523, undefined, t108858, uint32_t(2)); }); set(c2_54517, NM(179), t108860, SITE(72581)); t108860; });
(void)({ const double t108861 = 0.9; set(c2_54517, NM(183), Value(t108861), SITE(72582)); t108861; });
(void)({ const Value t108862 = c2_54517; invoke(t108862, NM(184), SITE(72583), nullptr, uint32_t(0)); });
(void)({ const Value t108863 = c2_54517; invoke(t108863, NM(35), SITE(72584), nullptr, uint32_t(0)); });
(void)({ const Value t108864 = c2_54517; invoke(t108864, NM(180), SITE(72585), nullptr, uint32_t(0)); });
(void)({ const Value t108865 = c2_54517; ({ const Value t108866[] = {element(element(top3_54531, 0.0), 0.0), y12_54534}; invoke(t108865, NM(187), SITE(72586), t108866, uint32_t(2)); }); });
for (Walk t108867(top3_54531); t108867.next();) { const Value t108868 = listOf(t108867.now()); Value x_54603 = element(t108868, 0.0); Value y_54604 = element(t108868, 1.0);
(void)({ const Value t108869 = c2_54517; ({ const Value t108870[] = {x_54603, y_54604}; invoke(t108869, NM(186), SITE(72587), t108870, uint32_t(2)); }); });
}
(void)({ const Value t108871 = c2_54517; ({ const Value t108872[] = {element(({ const Value t108873 = top3_54531; ({ const Value t108874[] = {Value((-1.0))}; invoke(t108873, NM(54), SITE(72588), t108874, uint32_t(1)); }); }), 0.0), y12_54534}; invoke(t108871, NM(186), SITE(72589), t108872, uint32_t(2)); }); });
(void)({ const Value t108875 = c2_54517; invoke(t108875, NM(317), SITE(72590), nullptr, uint32_t(0)); });
(void)({ const Value t108876[] = {K2_54507, made(SHAPE(511), {get(R5_54516, NM(465), SITE(72591)), Value(80.0), Value(Jmax(120.0, num(({ const Value t108877 = global(NM(14), SITE(72592)); ({ Arr* t108878 = array(1); spread(t108878, ({ const Value t108879 = top3_54531; ({ const Value t108880[] = {Value(function(w7939, "", 1, {world_54519}, 2))}; invoke(t108879, NM(16), SITE(72593), t108880, uint32_t(1)); }); })); const Value t108878r = invoke(t108877, NM(251), SITE(72594), t108878->a, uint32_t(t108878->n)); keep(t108878); t108878r; }); })))), Value(91.0), body3_54539})}; call(G.waves_6948, undefined, t108876, uint32_t(2)); });
(void)({ const Value t108881 = c2_54517; invoke(t108881, NM(40), SITE(72595), nullptr, uint32_t(0)); });
return undefined;
}
// hi 12709
Value f7931(double X_54558, Value dx_54513, Value i0_54510, Value N9_54511, Value Y_54515) { Globals& G = *now_; 
Value u_54559 = ({ const Value t108889[] = {Value(((X_54558 / num(dx_54513)) - num(i0_54510))), Value(0.0), Value((num(N9_54511) - 1.001))}; call(G.clamp4_260, undefined, t108889, uint32_t(3)); }); double j_54560 = double(i32(num(u_54559)) | i32(0.0));
return ({ const Value t108890[] = {element(Y_54515, j_54560), element(Y_54515, (j_54560 + 1.0)), Value((num(u_54559) - j_54560))}; call(G.mix3_261, undefined, t108890, uint32_t(3)); });
}
// oldmarket 13812
Value w8025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55121 = c[0]; Value i_55122 = c[1]; Value T6_55123 = c[2]; 
Value P15_55124 = f139(K2_55121, T6_55123, undefined); Value doy_55125 = ({ const Value t110219[] = {K2_55121}; call(G.doyOf_474, undefined, t110219, uint32_t(1)); });
double a2_55126 = (-31.0);
{ double e_55130 = 0.0;
for (; (e_55130 < 8.0); (e_55130 = (e_55130 + 1.0))) {
{
double w_55131 = (6.6 + (2.0 * num(({ const Value t110221[] = {get(i_55122, NM(137), SITE(73393)), Value(e_55130), Value(1.0)}; call(G.hash_264, undefined, t110221, uint32_t(3)); }))));
(void)({ double t110226 = a2_55126; double t110227 = (14.0 + (4.5 * num(({ const Value t110222[] = {get(i_55122, NM(137), SITE(73394)), Value(e_55130), Value(2.0)}; call(G.hash_264, undefined, t110222, uint32_t(3)); })))); Value t110228 = ({ Value t110224 = G.TINTS_593; element(t110224, Jmod(num(({ double t110223 = (e_55130 * 4.0); add(Value(t110223), get(i_55122, NM(137), SITE(73395))); })), 9.0)); }); double t110229 = double(i32(num(({ Value t110225 = get(i_55122, NM(137), SITE(73396)); add(t110225, Value((e_55130 * 5.0))); }))) & i32(4095.0)); f237(P15_55124, t110226, w_55131, t110227, t110228, t110229, get(P15_55124, NM(265), SITE(73397))); });
(void)({ const Value t110230 = P15_55124; ({ const Value t110231[] = {Value((a2_55126 + 0.5)), Value(0.1), Value((w_55131 - 1.0)), Value(2.7), ({ const Value t110232 = K2_55121; ({ const Value t110233[] = {({ const Value t110234 = K2_55121; ({ const Value t110235[] = {({ const Value t110236 = get(K2_55121, NM(192), SITE(73398)); ({ const Value t110237[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t110236, NM(297), SITE(73399), t110237, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t110238 = get(K2_55121, NM(192), SITE(73400)); ({ const Value t110239[] = {Value((0.3 + (0.05 * e_55130))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t110238, NM(132), SITE(73401), t110239, uint32_t(4)); }); }))))}; invoke(t110234, NM(264), SITE(73402), t110235, uint32_t(3)); }); })}; invoke(t110232, NM(263), SITE(73403), t110233, uint32_t(1)); }); })}; invoke(t110230, NM(113), SITE(73404), t110231, uint32_t(5)); }); });
(void)({ const Value t110240 = P15_55124; ({ const Value t110241[] = {Value((a2_55126 + 0.2)), Value(2.7), Value((w_55131 - 0.4)), Value(1.15), ({ Value t110242 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t110242, Jmod(e_55130, 4.0)); })}; invoke(t110240, NM(113), SITE(73405), t110241, uint32_t(5)); }); });
(void)({ const Value t110243 = P15_55124; ({ const Value t110244[] = {({ Value t110246 = listed({TX(6780), TX(6781), TX(6782), TX(6783), TX(179), TX(6784), TX(6785), TX(6786)}); element(t110246, Jmod(num(({ double t110245 = e_55130; add(Value(t110245), get(i_55122, NM(137), SITE(73406))); })), 8.0)); }), Value((a2_55126 + (w_55131 / 2.0))), Value(2.88), Value(1.06)}; invoke(t110243, NM(39), SITE(73407), t110244, uint32_t(4)); }); });
(void)(a2_55126 = (a2_55126 + w_55131));
}
} }
double fz_55127 = (num(get(i_55122, NM(139), SITE(73408))) - 4.0); Value F7_55128 = f139(K2_55121, ({ Obj* t110247 = object(4); copyInto(t110247, T6_55123); t110247->put(NM(114), ({ const Value t110248 = K2_55121; ({ const Value t110249[] = {add(get(i_55122, NM(78), SITE(73409)), Value(2.0)), Value(fz_55127)}; invoke(t110248, NM(323), SITE(73410), t110249, uint32_t(2)); }); })); t110247->put(NM(8), add(({ const Value t110250 = K2_55121; ({ const Value t110251[] = {({ const Value t110252 = get(K2_55121, NM(150), SITE(73411)); ({ const Value t110253[] = {get(i_55122, NM(78), SITE(73412))}; invoke(t110252, NM(42), SITE(73413), t110253, uint32_t(1)); }); }), Value(fz_55127)}; invoke(t110250, NM(324), SITE(73414), t110251, uint32_t(2)); }); }), Value(1.0))); t110247->put(NM(265), Value(({ Value t110254 = get(K2_55121, NM(202), SITE(73415)); (num(t110254) / num(add(Value(fz_55127), get(K2_55121, NM(314), SITE(73416))))); }))); Value{t110247}; }), undefined);
(void)({ const Value t110255 = F7_55128; ({ const Value t110256[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t110255, NM(113), SITE(73417), t110256, uint32_t(5)); }); });
(void)({ const Value t110257 = F7_55128; ({ const Value t110258[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t110257, NM(285), SITE(73418), t110258, uint32_t(5)); }); });
(void)({ const Value t110259 = F7_55128; ({ const Value t110260[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t110259, NM(262), SITE(73419), t110260, uint32_t(4)); }); });
if (less(get(get(K2_55121, NM(151), SITE(73420)), NM(135), SITE(73421)), Value(2.0), 1)) {
for (Walk t110261(listed({Value((-1.0)), Value(1.0)})); t110261.next();) { Value d_55132 = t110261.now();
{
(void)({ const Value t110262 = get(F7_55128, NM(160), SITE(73422)); invoke(t110262, NM(180), SITE(73423), nullptr, uint32_t(0)); });
(void)({ const Value t110263 = get(F7_55128, NM(160), SITE(73424)); ({ const Value t110264[] = {({ const Value t110265 = F7_55128; ({ const Value t110266[] = {Value((num(d_55132) * 0.4))}; invoke(t110265, NM(114), SITE(73425), t110266, uint32_t(1)); }); }), ({ const Value t110267 = F7_55128; ({ const Value t110268[] = {Value(3.4)}; invoke(t110267, NM(271), SITE(73426), t110268, uint32_t(1)); }); })}; invoke(t110263, NM(187), SITE(73427), t110264, uint32_t(2)); }); });
(void)({ const Value t110269 = get(F7_55128, NM(160), SITE(73428)); ({ const Value t110270[] = {({ const Value t110271 = F7_55128; ({ const Value t110272[] = {Value((num(d_55132) * 1.6))}; invoke(t110271, NM(114), SITE(73429), t110272, uint32_t(1)); }); }), ({ const Value t110273 = F7_55128; ({ const Value t110274[] = {Value(3.8)}; invoke(t110273, NM(271), SITE(73430), t110274, uint32_t(1)); }); }), ({ const Value t110275 = F7_55128; ({ const Value t110276[] = {Value((num(d_55132) * 1.9))}; invoke(t110275, NM(114), SITE(73431), t110276, uint32_t(1)); }); }), ({ const Value t110277 = F7_55128; ({ const Value t110278[] = {Value(0.9)}; invoke(t110277, NM(271), SITE(73432), t110278, uint32_t(1)); }); })}; invoke(t110269, NM(243), SITE(73433), t110270, uint32_t(4)); }); });
(void)({ Value t110284 = get(F7_55128, NM(160), SITE(73438)); ({ const Value t110283 = ({ const Value t110279 = K2_55121; ({ const Value t110280[] = {({ const Value t110281 = K2_55121; ({ const Value t110282[] = {get(get(K2_55121, NM(192), SITE(73434)), NM(303), SITE(73435)), G.WHITE2_465, Value(0.5)}; invoke(t110281, NM(264), SITE(73436), t110282, uint32_t(3)); }); }), Value(0.7)}; invoke(t110279, NM(263), SITE(73437), t110280, uint32_t(2)); }); }); set(t110284, NM(179), t110283, SITE(73439)); t110283; }); });
(void)({ const double t110285 = 1.1; set(get(F7_55128, NM(160), SITE(73440)), NM(183), Value(t110285), SITE(73441)); t110285; });
(void)({ const Value t110286 = get(F7_55128, NM(160), SITE(73442)); invoke(t110286, NM(184), SITE(73443), nullptr, uint32_t(0)); });
}
}
}
bool mad_55129 = (less(doy_55125, Value(38.0), 1) && less(doy_55125, Value(62.0), 0));
if (mad_55129) {
{ double e_55133 = 0.0;
for (; (e_55133 < 18.0); (e_55133 = (e_55133 + 1.0))) {
{
double u_55134 = ({ double t110288 = (num(get(K2_55121, NM(154), SITE(73444))) * 0.8); (t110288 + e_55133); });
(void)({ const Value t110289 = K2_55121; ({ const Value t110290[] = {Value(({ double t110291 = (num(get(i_55122, NM(78), SITE(73445))) - 24.0); (t110291 + (e_55133 * 2.8)); })), Value((fz_55127 - (0.6 * Jmod(e_55133, 2.0)))), made(SHAPE(1394), {({ Value t110292 = listed({TX(6787), TX(6788), TX(6789), TX(6790), TX(6791), TX(6792)}); element(t110292, Jmod(e_55133, 6.0)); }), ({ Value t110293 = listed({TX(6789), TX(6787), TX(6788)}); element(t110293, Jmod(e_55133, 3.0)); }), TX(6793), Value((((Jmod(e_55133, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_55133, 3.0) + 1.0))), ({ Value t110294 = listed({TX(6788), TX(6789), TX(6787)}); element(t110294, Jmod((e_55133 + 1.0), 3.0)); }), ((std::sin(u_55134) > 0.0) ? TX(1317) : TX(70)), Value((truthy(double(i32(e_55133) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t110289, NM(157), SITE(73446), t110290, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_55121, NM(151), SITE(73447)), NM(135), SITE(73448)), Value(9.0), 1) && less(get(get(K2_55121, NM(151), SITE(73449)), NM(134), SITE(73450)), Value(0.2), 0)) && less(get(get(K2_55121, NM(192), SITE(73451)), NM(378), SITE(73452)), Value((-14.0)), 1))) {
{ double e_55135 = 0.0;
for (; (e_55135 < 5.0); (e_55135 = (e_55135 + 1.0))) {
{
Value x_55136 = ({ Value t110296 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t110296, e_55135); }); Value U2_55137 = F7_55128;
(void)({ const Value t110297 = U2_55137; ({ const Value t110298[] = {listed({listed({listed({Value((num(x_55136) - 2.0)), Value(0.0)}), listed({Value((num(x_55136) - 2.0)), Value(2.5)})})}), get(P15_55124, NM(269), SITE(73453)), Value(1.1)}; invoke(t110297, NM(276), SITE(73454), t110298, uint32_t(3)); }); });
(void)({ const Value t110299 = U2_55137; ({ const Value t110300[] = {listed({listed({Value((num(x_55136) - 3.6)), Value(2.2)}), listed({Value((num(x_55136) - 2.0)), Value(3.0)}), listed({Value((num(x_55136) - 0.4)), Value(2.2)})}), ({ Value t110301 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t110301, Jmod(e_55135, 3.0)); })}; invoke(t110299, NM(275), SITE(73455), t110300, uint32_t(2)); }); });
(void)({ const Value t110302 = U2_55137; ({ const Value t110303[] = {Value((num(x_55136) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t110302, NM(113), SITE(73456), t110303, uint32_t(5)); }); });
(void)({ const Value t110304[] = {K2_55121, ({ Obj* t110305 = object(2); copyInto(t110305, i_55122); t110305->put(NM(78), add(add(get(i_55122, NM(78), SITE(73457)), Value(2.0)), x_55136)); Value{t110305}; }), Value((fz_55127 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1395), {TX(1224), TX(1401), Value(1.0), TX(977)})}), listed({Value((-1.0)), made(SHAPE(1396), {TX(1224), TX(1401), Value((-1.0))}), Value(7.0)})})}; call(G.people_599, undefined, t110304, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t110306[] = {K2_55121, i_55122, Value(fz_55127), listed({listed({Value((-12.0)), made(SHAPE(1393), {Value(1.0), Value((num(get(K2_55121, NM(154), SITE(73458))) * 5.0))})}), listed({Value(8.0), made(SHAPE(623), {TX(70)})}), listed({Value(14.0), made(SHAPE(623), {TX(68)})})})}; call(G.people_599, undefined, t110306, uint32_t(4)); });
}
}
(void)({ const Value t110307 = P15_55124; ({ const Value t110308[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_466, Value(0.28)}; invoke(t110307, NM(289), SITE(73459), t110308, uint32_t(5)); }); });
(void)({ const Value t110309 = P15_55124; ({ const Value t110310[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_466, Value(0.28)}; invoke(t110309, NM(289), SITE(73460), t110310, uint32_t(5)); }); });
return undefined;
}
// function 14015
Value w8044(const Call& c) { (void)c;   const Value i_55165 = c.fn->held_()[0];  const Value t110358 = listOf(c[0]); Value s2_55167 = element(t110358, 1.0); 
return ({ const Value t110359 = s2_55167; ({ const Value t110360[] = {get(i_55165, NM(404), SITE(73528))}; invoke(t110359, NM(58), SITE(73529), t110360, uint32_t(1)); }); });
}
// function 14049
Value w8064(const Call& c) { (void)c;     Value x_55196 = c[0]; 
double a2_55197 = std::fabs(num(x_55196));
return Value(((a2_55197 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_55197 - 9.4) * 0.6)))));
}
// high4 15293
double f8208(double u_55936, Value i_55928) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_55936)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t112406[] = {get(i_55928, NM(137), SITE(74854)), Value(4.0), Value((u_55936 * 5.0))}; call(G.noise_265, undefined, t112406, uint32_t(3)); }))) * (1.0 - (u_55936 * u_55936))));
}
// haydry 15607
Value w8224(const Call& c) { (void)c;     Value K2_56024 = c[0]; Value q2_56025 = c[1]; Value T6_56026 = c[2]; 
const Value t112640 = K2_56024; needObject(t112640); Value c2_56027 = get(t112640, NM(160), SITE(75040)); const Value t112641 = T6_56026; needObject(t112641); Value m3_56028 = get(t112641, NM(265), SITE(75041)); Value fill_56029 = get(t112641, NM(182), SITE(75042)); Value ink2_56030 = get(t112641, NM(269), SITE(75043));
{ double j_56031 = 0.0;
for (; (j_56031 < 8.0); (j_56031 = (j_56031 + 1.0))) {
{
const Value t112649 = listOf(({ const Value t112643 = T6_56026; ({ const Value t112644[] = {({ Value t112648 = ({ Value t112645 = get(q2_56025, NM(78), SITE(75044)); add(t112645, Value(((j_56031 - 4.0) * 3.1))); }); add(t112648, Value((num(({ const Value t112646 = T6_56026; ({ const Value t112647[] = {Value(j_56031)}; invoke(t112646, NM(158), SITE(75045), t112647, uint32_t(1)); }); })) * 1.2))); })}; invoke(t112643, NM(54), SITE(75046), t112644, uint32_t(1)); }); })); Value x_56032 = element(t112649, 0.0); Value y_56033 = element(t112649, 1.0); double h4_56034 = ((1.5 + (0.3 * num(({ const Value t112650 = T6_56026; ({ const Value t112651[] = {Value((j_56031 + 9.0))}; invoke(t112650, NM(158), SITE(75047), t112651, uint32_t(1)); }); })))) * num(m3_56028));
(void)({ const Value t112652 = T6_56026; ({ const Value t112653[] = {x_56032, y_56033, Value(0.6)}; invoke(t112652, NM(341), SITE(75048), t112653, uint32_t(3)); }); });
(void)({ const Value t112655 = ({ const Value t112654[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_56029, undefined, t112654, uint32_t(1)); }); set(c2_56027, NM(27), t112655, SITE(75049)); t112655; });
(void)({ const Value t112656 = ink2_56030; set(c2_56027, NM(179), t112656, SITE(75050)); t112656; });
(void)({ const double t112657 = 0.7; set(c2_56027, NM(183), Value(t112657), SITE(75051)); t112657; });
(void)({ const Value t112658 = c2_56027; invoke(t112658, NM(180), SITE(75052), nullptr, uint32_t(0)); });
(void)({ const Value t112659 = c2_56027; ({ const Value t112660[] = {Value((num(x_56032) - (0.6 * num(m3_56028)))), y_56033}; invoke(t112659, NM(187), SITE(75053), t112660, uint32_t(2)); }); });
(void)({ const Value t112661 = c2_56027; ({ const Value t112662[] = {Value((num(x_56032) - (0.75 * num(m3_56028)))), Value((num(y_56033) - (h4_56034 * 0.6))), Value((num(x_56032) - (0.1 * num(m3_56028)))), Value((num(y_56033) - h4_56034))}; invoke(t112661, NM(243), SITE(75054), t112662, uint32_t(4)); }); });
(void)({ const Value t112663 = c2_56027; ({ const Value t112664[] = {add(x_56032, Value((0.1 * num(m3_56028)))), Value((num(y_56033) - h4_56034))}; invoke(t112663, NM(186), SITE(75055), t112664, uint32_t(2)); }); });
(void)({ const Value t112665 = c2_56027; ({ const Value t112666[] = {add(x_56032, Value((0.75 * num(m3_56028)))), Value((num(y_56033) - (h4_56034 * 0.6))), add(x_56032, Value((0.6 * num(m3_56028)))), y_56033}; invoke(t112665, NM(243), SITE(75056), t112666, uint32_t(4)); }); });
(void)({ const Value t112667 = c2_56027; invoke(t112667, NM(185), SITE(75057), nullptr, uint32_t(0)); });
(void)({ const Value t112668 = c2_56027; invoke(t112668, NM(182), SITE(75058), nullptr, uint32_t(0)); });
(void)({ const Value t112669 = c2_56027; invoke(t112669, NM(35), SITE(75059), nullptr, uint32_t(0)); });
(void)({ const Value t112670 = c2_56027; const Value t112672 = get(t112670, NM(30), SITE(75060)); const double t112673 = (num(t112672) * 0.6); set(t112670, NM(30), Value(t112673), SITE(75061)); t112673; });
(void)({ const Value t112674 = c2_56027; invoke(t112674, NM(184), SITE(75062), nullptr, uint32_t(0)); });
(void)({ const Value t112675 = c2_56027; invoke(t112675, NM(40), SITE(75063), nullptr, uint32_t(0)); });
(void)({ const Value t112676 = c2_56027; invoke(t112676, NM(180), SITE(75064), nullptr, uint32_t(0)); });
(void)({ const Value t112677 = c2_56027; ({ const Value t112678[] = {x_56032, Value((num(y_56033) - h4_56034))}; invoke(t112677, NM(187), SITE(75065), t112678, uint32_t(2)); }); });
(void)({ const Value t112679 = c2_56027; ({ const Value t112680[] = {x_56032, Value(({ double t112681 = (num(y_56033) - h4_56034); (t112681 - (0.35 * num(m3_56028))); }))}; invoke(t112679, NM(186), SITE(75066), t112680, uint32_t(2)); }); });
(void)({ const Value t112682 = c2_56027; invoke(t112682, NM(184), SITE(75067), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_56024, NM(192), SITE(75068)), NM(378), SITE(75069)), Value((-2.5)), 1)) {
(void)({ const Value t112683 = K2_56024; ({ const Value t112684[] = {add(get(q2_56025, NM(78), SITE(75070)), Value(14.0)), get(q2_56025, NM(139), SITE(75071)), ({ Obj* t112685 = object(6); copyInto(t112685, ({ const Value t112686 = K2_56024; ({ const Value t112687[] = {get(q2_56025, NM(141), SITE(75072))}; invoke(t112686, NM(379), SITE(75073), t112687, uint32_t(1)); }); })); t112685->put(NM(144), TX(979)); t112685->put(NM(58), TX(980)); t112685->put(NM(104), Value(2.0)); t112685->put(NM(105), TX(6851)); t112685->put(NM(145), Value((-1.0))); Value{t112685}; })}; invoke(t112683, NM(157), SITE(75074), t112684, uint32_t(3)); }); });
}
return undefined;
}
// wake2 16550
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56381 = c[0]; Value P15_56382 = c[1]; Value a2_56383 = c[2]; Value len3_56384 = c[3]; Value t113932 = c[4]; if (t113932.undef()) t113932 = Value(0.9); Value w_56385 = t113932; 
(void)({ const Value t113933 = P15_56382; ({ const Value t113934[] = {listed({listed({listed({a2_56383, Value(0.1)}), listed({Value((num(a2_56383) - num(len3_56384))), Value((-0.2))})}), listed({listed({Value((num(a2_56383) - (num(len3_56384) * 0.1))), Value((-0.35))}), listed({Value((num(a2_56383) - (num(len3_56384) * 0.8))), Value((-0.6))})})}), ({ const Value t113935 = K2_56381; ({ const Value t113936[] = {({ const Value t113937 = K2_56381; ({ const Value t113938[] = {get(get(K2_56381, NM(192), SITE(76027)), NM(49), SITE(76028)), G.WHITE2_465, Value((0.5 * num(get(get(K2_56381, NM(192), SITE(76029)), NM(293), SITE(76030)))))}; invoke(t113937, NM(264), SITE(76031), t113938, uint32_t(3)); }); }), Value(0.4)}; invoke(t113935, NM(263), SITE(76032), t113936, uint32_t(2)); }); }), w_56385}; invoke(t113933, NM(276), SITE(76033), t113934, uint32_t(3)); }); });
return undefined;
}
// tallship 16874
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56580 = c[0]; Value i_56581 = c[1]; Value T6_56582 = c[2]; 
Value R5_56583 = ({ const Value t114494[] = {K2_56580}; call(G.river2_714, undefined, t114494, uint32_t(1)); }); Value y_56584 = (truthy(R5_56583) ? ({ const Value t114495 = K2_56580; ({ const Value t114496[] = {get(R5_56583, NM(465), SITE(76356)), get(i_56581, NM(139), SITE(76357))}; invoke(t114495, NM(324), SITE(76358), t114496, uint32_t(2)); }); }) : get(T6_56582, NM(8), SITE(76359))); Value P15_56585 = ({ Value t114500 = ({ Obj* t114497 = object(2); copyInto(t114497, T6_56582); t114497->put(NM(8), y_56584); Value{t114497}; }); f139(K2_56580, t114500, made(SHAPE(260), {Value((less(({ const Value t114498 = T6_56582; ({ const Value t114499[] = {Value(1.0)}; invoke(t114498, NM(158), SITE(76360), t114499, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_56586 = (3.0 + (less(({ const Value t114501 = T6_56582; ({ const Value t114502[] = {Value(2.0)}; invoke(t114501, NM(158), SITE(76361), t114502, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__56587 = 46.0; Value q2_56588 = (less(({ const Value t114503 = T6_56582; ({ const Value t114504[] = {Value(3.0)}; invoke(t114503, NM(158), SITE(76362), t114504, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t114505 = P15_56585; ({ const Value t114506[] = {listed({listed({Value((-L__56587)), Value(5.6)}), listed({Value(((-L__56587) + 4.0)), Value(0.0)}), listed({Value((L__56587 - 7.0)), Value(0.0)}), listed({Value((L__56587 + 1.0)), Value(6.0)}), listed({Value((L__56587 + 1.0)), Value(7.0)}), listed({Value((-L__56587)), Value(6.6)})}), q2_56588}; invoke(t114505, NM(275), SITE(76363), t114506, uint32_t(2)); }); });
(void)({ const Value t114507 = P15_56585; ({ const Value t114508[] = {listed({listed({Value(((-L__56587) + 3.4)), Value(1.4)}), listed({Value(((-L__56587) + 4.0)), Value(0.0)}), listed({Value((L__56587 - 7.0)), Value(0.0)}), listed({Value((L__56587 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t114507, NM(275), SITE(76364), t114508, uint32_t(3)); }); });
(void)({ const Value t114509 = P15_56585; ({ const Value t114510[] = {listed({listed({listed({Value(L__56587), Value(6.6)}), listed({Value((L__56587 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_56582, NM(265), SITE(76365))))))}; invoke(t114509, NM(276), SITE(76366), t114510, uint32_t(3)); }); });
Value l_56589 = Value(array()); Value y__56590 = Value(array());
{ double e_56591 = 0.0;
for (; (e_56591 < n3_56586); (e_56591 = (e_56591 + 1.0))) {
{
double a2_56592 = ((L__56587 - 22.0) - ({ double t114513 = (e_56591 * ((L__56587 * 2.0) - 32.0)); (t114513 / ({ const double t114512 = (n3_56586 - 1.0); truthy(t114512) ? t114512 : 1.0; })); })); double h4_56593 = (44.0 - (5.0 * double((e_56591 == (n3_56586 - 1.0)))));
(void)({ const Value t114514 = l_56589; ({ const Value t114515[] = {listed({listed({Value(a2_56592), Value(6.0)}), listed({Value(a2_56592), Value(h4_56593)})})}; invoke(t114514, NM(2), SITE(76367), t114515, uint32_t(1)); }); });
if (((e_56591 < (n3_56586 - 1.0)) || (n3_56586 == 3.0))) {
for (Walk t114516(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t114516.next();) { Value b_56594 = t114516.now();
(void)({ const Value t114517 = y__56590; ({ const Value t114518[] = {listed({listed({Value(((a2_56592 - 10.0) + (num(b_56594) * 0.17))), b_56594}), listed({Value(((a2_56592 + 10.0) - (num(b_56594) * 0.17))), b_56594})})}; invoke(t114517, NM(2), SITE(76368), t114518, uint32_t(1)); }); });
}
}
(void)({ const Value t114519 = P15_56585; ({ const Value t114520[] = {listed({listed({listed({Value(a2_56592), Value(h4_56593)}), listed({Value((a2_56592 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_56592), Value(h4_56593)}), listed({Value((a2_56592 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_56592), Value((h4_56593 - 14.0))}), listed({Value((a2_56592 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_56592), Value((h4_56593 - 14.0))}), listed({Value((a2_56592 - 8.0)), Value(7.0)})})}), get(P15_56585, NM(269), SITE(76369)), Value(0.55)}; invoke(t114519, NM(276), SITE(76370), t114520, uint32_t(3)); }); });
}
} }
(void)({ const Value t114521 = P15_56585; ({ const Value t114522[] = {l_56589, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_56582, NM(265), SITE(76371))))))}; invoke(t114521, NM(276), SITE(76372), t114522, uint32_t(3)); }); });
(void)({ const Value t114523 = P15_56585; ({ const Value t114524[] = {y__56590, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_56582, NM(265), SITE(76373))))))}; invoke(t114523, NM(276), SITE(76374), t114524, uint32_t(3)); }); });
(void)({ const Value t114525 = P15_56585; ({ const Value t114526[] = {Value(((-L__56587) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t114525, NM(113), SITE(76375), t114526, uint32_t(5)); }); });
(void)({ const Value t114527 = P15_56585; ({ const Value t114528[] = {Value(((-L__56587) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_56581, NM(137), SITE(76376)), made(SHAPE(500), {Value(1.0)})}; invoke(t114527, NM(284), SITE(76377), t114528, uint32_t(10)); }); });
{ double e_56595 = 0.0;
for (; (e_56595 <= 22.0); (e_56595 = (e_56595 + 1.0))) {
{
double u_56596 = (e_56595 / 22.0);
(void)({ const Value t114530 = P15_56585; ({ const Value t114531[] = {({ const Value t114532[] = {Value((-L__56587)), Value((L__56587 + 15.0)), Value(u_56596)}; call(G.mix3_261, undefined, t114532, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_56596 - 0.5)))) + (3.0 * std::sin((e_56595 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t114533 = T6_56582; ({ const Value t114534[] = {Value(4.0)}; invoke(t114533, NM(158), SITE(76378), t114534, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t114530, NM(287), SITE(76379), t114531, uint32_t(5)); }); });
}
} }
(void)({ const Value t114535[] = {K2_56580, P15_56585, Value((-L__56587)), Value(L__56587), Value(2.0)}; call(G.mirror_477, undefined, t114535, uint32_t(5)); });
return undefined;
}
// sandstone 17791
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57106 = c[0]; Value X_57107 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t116244[] = {sd_57106, Value(1424.0), Value((num(X_57107) / 1800.0))}; call(G.noise_265, undefined, t116244, uint32_t(3)); })))));
}
// curve 21217
Value w8577(const Call& c) { (void)c;     Value d_58223 = c[0]; Value v_58224 = c[1]; Value a2_58225 = c[2]; Value j_58226 = c[3]; Value T6_58227 = c[4]; 
double V5_58228 = (num(v_58224) * num(T6_58227)); double A3_58229 = ((num(a2_58225) * num(T6_58227)) * num(T6_58227)); double J4_58230 = (((num(j_58226) * num(T6_58227)) * num(T6_58227)) * num(T6_58227)); double p_58231 = (((num(d_58223) - V5_58228) - (A3_58229 / 2.0)) - (J4_58230 / 6.0)); double q2_58232 = (((-V5_58228) - A3_58229) - (J4_58230 / 2.0)); double r_58233 = ((-A3_58229) - J4_58230); double s2_58234 = (-J4_58230);
return made(SHAPE(1465), {T6_58227, Value(V5_58228), Value(A3_58229), Value(J4_58230), listed({Value(((((35.0 * p_58231) - (15.0 * q2_58232)) + (2.5 * r_58233)) - (s2_58234 / 6.0))), Value((((((-84.0) * p_58231) + (39.0 * q2_58232)) - (7.0 * r_58233)) + (s2_58234 / 2.0))), Value(((((70.0 * p_58231) - (34.0 * q2_58232)) + (6.5 * r_58233)) - (s2_58234 / 2.0))), Value((((((-20.0) * p_58231) + (10.0 * q2_58232)) - (2.0 * r_58233)) + (s2_58234 / 6.0)))})});
}
// function 21581
Value w8614(const Call& c) { (void)c;   const double g_58350 = num(c.fn->held_()[0]);  Value t_58351 = c[0]; 
return Value((num(t_58351) / g_58350));
}
// len 23229
Value w8673(const Call& c) { (void)c;     Value a2_58617 = c[0]; 
return Value(({ Value t119347 = element(a2_58617, 0.0); Value t119348 = element(a2_58617, 1.0); Jhypot({num(t119347), num(t119348), num(element(a2_58617, 2.0))}); }));
}
// fine 23294
Value w8689(const Call& c) { (void)c;     Value S37_58670 = c[0]; Value m3_58671 = c[1]; 
Value q2_58672 = Value(array()); Value n3_58673 = lengthOf(S37_58670, SITE(79241));
{ double i_58676 = 0.0;
for (; ({ double t119443 = i_58676; (t119443 < (num(n3_58673) - 1.0)); }); (i_58676 = (i_58676 + 1.0))) {
{ double k_58677 = 0.0;
for (; less(Value(k_58677), m3_58671, 0); (k_58677 = (k_58677 + 1.0))) {
{
double t_58678 = (k_58677 / num(m3_58671)); Value a2_58679 = f8690((i_58676 - 1.0), S37_58670, n3_58673); Value b_58680 = f8690(i_58676, S37_58670, n3_58673); Value c2_58681 = f8690((i_58676 + 1.0), S37_58670, n3_58673); Value d_58682 = f8690((i_58676 + 2.0), S37_58670, n3_58673);
(void)({ const Value t119445 = q2_58672; ({ const Value t119446[] = {({ const Value t119447 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t119448[] = {Value(function(w8691, "", 1, {b_58680, c2_58681, a2_58679, Value(t_58678), d_58682}, 2))}; invoke(t119447, NM(16), SITE(79242), t119448, uint32_t(1)); }); })}; invoke(t119445, NM(2), SITE(79243), t119446, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t119449 = q2_58672; ({ const Value t119450[] = {element(S37_58670, (num(n3_58673) - 1.0))}; invoke(t119449, NM(2), SITE(79244), t119450, uint32_t(1)); }); });
return q2_58672;
}
// trike 28367
Value w8834(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t120240[] = {TX(7066)}; call(G.posed_1089, undefined, t120240, uint32_t(1)); }), NM(755), SITE(79709)), Value(0.0), Value(2.0)})});
}
// function 28501
Value w8852(const Call& c) { (void)c;   const Value n3_59092 = c.fn->held_()[0];  Value i_59093 = c[0]; 
return Value(equal(Value(Jmod(num(i_59093), 3.0)), n3_59092));
}
// gate 30279
Value w8980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59558 = c[0]; Value v_59559 = c[1]; Value hit3_59560 = c[2]; Value t_59561 = c[3]; 
Value T6_59562 = get(self, NM(571), SITE(80949));
if (truthy(({ const bool t121563 = !truthy(hit3_59560); t121563 ? Value(t121563) : get(self, NM(1208), SITE(80950)); }))) {
return Value(true);
}
double half6_59563 = (num(({ Value t121564 = get(hit3_59560, NM(59), SITE(80951)); add(t121564, get(T6_59562, NM(59), SITE(80952))); })) / 2.0);
if (truthy(({ const bool t121566 = ({ Value t121565 = get(T6_59562, NM(1186), SITE(80953)); less(t121565, get(T6_59562, NM(188), SITE(80954)), 1); }); !t121566 ? Value(t121566) : get(get(T6_59562, NM(4), SITE(80955)), NM(54), SITE(80956)); }))) {
{
Value c2_59565 = ({ const Value t121567 = get(T6_59562, NM(111), SITE(80957)); ({ const Value t121568[] = {add(s2_59558, Value(70.0))}; invoke(t121567, NM(54), SITE(80958), t121568, uint32_t(1)); }); });
if (truthy(({ const Value t121570 = ({ const Value t121569 = get(c2_59565, NM(447), SITE(80959)); truthy(t121569) ? t121569 : get(c2_59565, NM(491), SITE(80960)); }); truthy(t121570) ? t121570 : Value(less(get(c2_59565, NM(522), SITE(80961)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_59564 = add(({ const Value t121571 = self; ({ const Value t121572[] = {Value(((num(get(hit3_59560, NM(78), SITE(80962))) - num(s2_59558)) - half6_59563)), Value(half6_59563), Value((num(v_59559) - num(get(hit3_59560, NM(188), SITE(80963)))))}; invoke(t121571, NM(703), SITE(80964), t121572, uint32_t(3)); }); }), Value(1.0));
for (Walk t121573(get(T6_59562, NM(204), SITE(80965))); t121573.next();) { Value o_59566 = t121573.now();
if (((less(get(o_59566, NM(145), SITE(80966)), Value(0.0), 0) && !truthy(get(o_59566, NM(562), SITE(80967)))) && less(get(o_59566, NM(188), SITE(80968)), Value(3.0), 1))) {
{
double d_59567 = (num(get(o_59566, NM(78), SITE(80969))) - num(s2_59558));
if (((d_59567 < 0.0) || less(Value(d_59567), add(Value(G.FAR_1193), v_59559), 1))) {
continue;
}
double tm_59568 = ({ double t121575 = (d_59567 - (num(({ Value t121574 = get(o_59566, NM(59), SITE(80970)); add(t121574, get(T6_59562, NM(59), SITE(80971))); })) / 2.0)); (t121575 / num(add(v_59559, get(o_59566, NM(188), SITE(80972))))); });
if ((less(Value(tm_59568), need3_59564, 0) && (tm_59568 > (-0.2)))) {
{
if ((({ Value t121577 = get(T6_59562, NM(154), SITE(80973)); (num(t121577) - num(({ const Value t121576 = get(self, NM(1554), SITE(80974)); truthy(t121576) ? t121576 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t121578 = get(self, NM(1940), SITE(80975)); const Value t121580 = get(t121578, NM(1030), SITE(80976)); const double t121581 = (num(t121580) + 1.0); set(t121578, NM(1030), Value(t121581), SITE(80977)); t121581; });
}
(void)({ const Value t121582 = get(T6_59562, NM(154), SITE(80978)); set(self, NM(1554), t121582, SITE(80979)); t121582; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// comes 33076
Value w9214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60918 = c[0]; Value secs2_60919 = c[1]; 
Value E2_60920 = add(({ Value t125347 = ({ const Value t125345 = self; ({ const Value t125346[] = {o_60918}; invoke(t125345, NM(2992), SITE(84859), t125346, uint32_t(1)); }); }); add(t125347, Value((num(get(o_60918, NM(59), SITE(84860))) / 2.0))); }), Value(10.0));
return ({ const Value t125348 = get(self, NM(204), SITE(84861)); ({ const Value t125349[] = {Value(function(w9215, "", 1, {o_60918, secs2_60919, E2_60920}, 2))}; invoke(t125348, NM(56), SITE(84862), t125349, uint32_t(1)); }); });
}
// around 33129
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60943 = c[0]; Value A3_60944 = c[1]; Value a2_60945 = c[2]; Value gap3_60946 = c[3]; Value m3_60947 = c[4]; Value stands5_60948 = c[5]; 
Value was_60949 = get(o_60943, NM(2994), SITE(84953));
(void)({ const double t125411 = 0.0; set(o_60943, NM(2994), Value(t125411), SITE(84954)); t125411; });
if (truthy(({ const bool t125412 = !truthy(m3_60947); t125412 ? Value(t125412) : get(o_60943, NM(2911), SITE(84955)); }))) {
return ({ const Value t125413 = get(self, NM(2940), SITE(84956)); ({ const Value t125414[] = {o_60943, a2_60945, gap3_60946, A3_60944, was_60949}; invoke(t125413, NM(1994), SITE(84957), t125414, uint32_t(5)); }); });
}
if (truthy(({ const Value t125421 = ({ const Value t125419 = ({ const Value t125417 = ({ const bool t125416 = (((((!truthy(stands5_60948) || less(get(o_60943, NM(145), SITE(84958)), Value(0.0), 0)) || less(get(o_60943, NM(188), SITE(84959)), Value(2.4), 1)) || less(gap3_60946, Value(9.0), 1)) || !((({ Value t125415 = get(o_60943, NM(543), SITE(84960)); (num(t125415) - num(get(o_60943, NM(54), SITE(84961)))); }) > 0.1) || less(get(o_60943, NM(54), SITE(84962)), Value(0.4), 1))) || !equal(get(A3_60944, NM(731), SITE(84963)), self)); t125416 ? Value(t125416) : get(o_60943, NM(1557), SITE(84964)); }); truthy(t125417) ? t125417 : get(o_60943, NM(1097), SITE(84965)); }); truthy(t125419) ? t125419 : Value(({ Value t125418 = get(o_60943, NM(2646), SITE(84966)); !equal(t125418, ({ 0.0; undefined; })); })); }); truthy(t125421) ? t125421 : Value(({ Value t125420 = get(o_60943, NM(367), SITE(84967)); less(t125420, get(self, NM(154), SITE(84968)), 1); })); }))) {
return a2_60945;
}
Value miss_60951 = ({ const Value t125422 = self; ({ const Value t125423[] = {o_60943}; invoke(t125422, NM(2417), SITE(84969), t125423, uint32_t(1)); }); }); Value to2_60952 = (truthy(m3_60947) ? get(o_60943, NM(543), SITE(84970)) : Value(1.0)); bool room9_60953 = ({ Value t125424 = get(A3_60944, NM(694), SITE(84971)); less(t125424, Value((2.0 + (3.0 * num(get(A3_60944, NM(3001), SITE(84972)))))), 1); }); Value near14_60954 = Value(function(w9221, "near14", 3, {o_60943, self}, 2));
if (less(miss_60951, Value(0.03), 0)) {
return (truthy(({ const Value t125425 = get(self, NM(204), SITE(84973)); ({ const Value t125426[] = {Value(function(w9223, "", 1, {o_60943, near14_60954}, 2))}; invoke(t125425, NM(56), SITE(84974), t125426, uint32_t(1)); }); })) ? a2_60945 : Value(f9220(o_60943, a2_60945)));
}
if (truthy(({ const bool t125432 = (!truthy(m3_60947) && ({ Value t125427 = get(o_60943, NM(54), SITE(84975)); less(t125427, Value(G.OUT__1277), 0); })); !t125432 ? Value(t125432) : ({ const Value t125428 = self; ({ const Value t125429[] = {o_60943, ({ const Value t125430 = self; ({ const Value t125431[] = {o_60943, gap3_60946, miss_60951}; invoke(t125430, NM(3007), SITE(84976), t125431, uint32_t(3)); }); })}; invoke(t125428, NM(2144), SITE(84977), t125429, uint32_t(2)); }); }); }))) {
{
(void)({ const double t125433 = 0.0; set(o_60943, NM(3003), Value(t125433), SITE(84978)); t125433; });
return Value(Jmin(num(a2_60945), (less(get(o_60943, NM(188), SITE(84979)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t125436 = less(gap3_60946, Value((-0.2)), 0); t125436 ? Value(t125436) : ({ const Value t125434 = get(self, NM(204), SITE(84980)); ({ const Value t125435[] = {Value(function(w9224, "", 1, {near14_60954, to2_60952, o_60943}, 2))}; invoke(t125434, NM(56), SITE(84981), t125435, uint32_t(1)); }); }); }))) {
return a2_60945;
}
double need3_60956 = (0.9 + (num(miss_60951) / (G.LOCK2_1278 * 0.8)));
if ((room9_60953 && (equal(was_60949, Value(2.0)) ? less(gap3_60946, Value((need3_60956 + 0.3)), 0) : ((less(get(o_60943, NM(188), SITE(84982)), Value(0.1), 0) && less(gap3_60946, Value(need3_60956), 0)) && (!equal(was_60949, Value(1.0)) || less(gap3_60946, Value(0.8), 0)))))) {
{
(void)({ const double t125437 = 2.0; set(o_60943, NM(2994), Value(t125437), SITE(84983)); t125437; });
return Value(Jmin(num(a2_60945), 0.0));
}
}
return (less(gap3_60946, Value(0.65), 1) ? Value(f9220(o_60943, a2_60945)) : a2_60945);
}
// sip 34520
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value t_61405 = c[0]; 
Value u_61406 = ({ const Value t127020[] = {t_61405, Value(5.0), Value(2.0)}; call(G.tog_1310, undefined, t127020, uint32_t(3)); });
return made(SHAPE(1568), {({ const Value t127021[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_61406}; call(G.mid2_1311, undefined, t127021, uint32_t(3)); }), ({ const Value t127022[] = {G.E_1313, listed({Value(0.24), Value((-0.2))}), u_61406}; call(G.mid2_1311, undefined, t127022, uint32_t(3)); }), Value((0.16 * num(u_61406)))});
}
// function 35800
Value w9418(const Call& c) { (void)c;     Value x_61627 = c[0]; Value i_61628 = c[1]; 
return glue({TX(264), x_61627, TX(7125), add(x_61627, Value(0.06)), TX(7126), Value((num(x_61627) - 0.03)), TX(235), Value((0.56 + (0.05 * double(i32(num(i_61628)) & i32(1.0))))), TX(480), add(x_61627, Value(0.14)), TX(7126), add(x_61627, Value(0.09)), TX(7127)});
}
// edge3 38984
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value d_62041 = c[0]; Value side8_62042 = c[1]; 
return Value((30.0 - num(({ const Value t128181[] = {({ Value t128185 = ({ const Value t128182[] = {d_62041, get(G.STOP_824, NM(742), SITE(87562))}; call(G.lat_1465, undefined, t128182, uint32_t(2)); }); add(t128185, Value((2.2 * (({ Value t128184 = ({ const Value t128183[] = {d_62041}; call(G.abs4_1449, undefined, t128183, uint32_t(1)); }); less(t128184, Value((num(get(G.STOP_824, NM(131), SITE(87563))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t128186[] = {d_62041, add(get(G.STOP_824, NM(742), SITE(87564)), side8_62042)}; call(G.lat_1465, undefined, t128186, uint32_t(2)); })}; call(G.max5_1453, undefined, t128181, uint32_t(2)); }))));
}
// function 41569
static Sleeper g9722(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_62902 = c.fn->held_()[0]; Value S37_62903 = c[0]; 
Value a2_62904 = ({ const Value t131088 = S37_62903; ({ const Value t131089[] = {({ Obj* t131090 = object(2); copyInto(t131090, ({ const Value t131091 = S37_62903; ({ const Value t131092[] = {({ const Value t131093 = get(o_62902, NM(731), SITE(89776)); truthy(t131093) ? t131093 : TX(1023); })}; invoke(t131091, NM(731), SITE(89777), t131092, uint32_t(1)); }); })); copyInto(t131090, get(o_62902, NM(122), SITE(89778))); Value{t131090}; }), TX(13)}; invoke(t131088, NM(1091), SITE(89779), t131089, uint32_t(2)); }); });
(void)({ const Value t131094 = get(o_62902, NM(58), SITE(89780)); set(a2_62904, NM(58), t131094, SITE(89781)); t131094; });
bool st6_62905 = !equal(get(o_62902, NM(756), SITE(89782)), Value(false));
(void)(co_await Each{({ const Value t131095 = a2_62904; ({ const Value t131096[] = {get(S37_62903, NM(7), SITE(89783)), get(S37_62903, NM(139), SITE(89784))}; invoke(t131095, NM(1089), SITE(89785), t131096, uint32_t(2)); }); })});
Value t_62906 = ({ const bool t131099 = st6_62905; !t131099 ? Value(t131099) : ({ const Value t131097 = S37_62903; ({ const Value t131098[] = {TX(1401), get(S37_62903, NM(7), SITE(89786)), add(get(S37_62903, NM(139), SITE(89787)), Value(0.05))}; invoke(t131097, NM(719), SITE(89788), t131098, uint32_t(3)); }); }); }); Value h4_62907 = ({ const Value t131100 = S37_62903; ({ const Value t131101[] = {({ const Value t131102 = get(o_62902, NM(113), SITE(89789)); truthy(t131102) ? t131102 : TX(263); }), add(get(S37_62903, NM(7), SITE(89790)), Value(0.8)), Value((num(get(S37_62903, NM(139), SITE(89791))) - 0.08)), made(SHAPE(1636), {Value(0.0)})}; invoke(t131100, NM(719), SITE(89792), t131101, uint32_t(4)); }); });
(void)({ const double t131103 = 1.0; set(a2_62904, NM(145), Value(t131103), SITE(89793)); t131103; });
(void)({ const Value t131105 = ({ const Value t131104 = get(o_62902, NM(144), SITE(89794)); set(a2_62904, NM(144), t131104, SITE(89795)); t131104; }); set(a2_62904, NM(496), t131105, SITE(89796)); t131105; });
Value off3_62908 = ({ const Value t131106 = S37_62903; ({ const Value t131107[] = {get(o_62902, NM(1075), SITE(89797)), a2_62904, ({ const Value t131108 = get(o_62902, NM(1076), SITE(89798)); truthy(t131108) ? t131108 : Value((-12.0)); })}; invoke(t131106, NM(1106), SITE(89799), t131107, uint32_t(3)); }); }); Value more8_62909 = Value(array()); Value T6_62910 = ({ const Value t131109 = S37_62903; ({ const Value t131110[] = {({ const Value t131111 = get(o_62902, NM(131), SITE(89800)); truthy(t131111) ? t131111 : Value(45.0); }), ({ const Value t131112 = get(o_62902, NM(543), SITE(89801)); truthy(t131112) ? t131112 : Value(95.0); })}; invoke(t131109, NM(146), SITE(89802), t131110, uint32_t(2)); }); }); Value t0_62911 = get(S37_62903, NM(153), SITE(89803));
double n3_62912 = 0.0;
while (less(Value((num(get(S37_62903, NM(153), SITE(89804))) - num(t0_62911))), T6_62910, 0)) {
{
(void)(co_await Each{({ const Value t131113 = S37_62903; ({ const Value t131114[] = {({ const Value t131115 = S37_62903; ({ const Value t131116[] = {Value(3.0), Value(9.0)}; invoke(t131115, NM(146), SITE(89805), t131116, uint32_t(2)); }); })}; invoke(t131113, NM(1030), SITE(89806), t131114, uint32_t(1)); }); })});
if (truthy(({ const bool t131121 = less(lengthOf(({ const Value t131117 = more8_62909; ({ const Value t131118[] = {Value(function(w9723, "", 1, {}, 2))}; invoke(t131117, NM(53), SITE(89807), t131118, uint32_t(1)); }); }), SITE(89808)), Value(3.0), 0); !t131121 ? Value(t131121) : ({ const Value t131119 = S37_62903; ({ const Value t131120[] = {Value(0.75)}; invoke(t131119, NM(254), SITE(89809), t131120, uint32_t(1)); }); }); }))) {
{
double i_62914 = (n3_62912 = (n3_62912 + 1.0));
(void)({ const Value t131122 = more8_62909; ({ const Value t131123[] = {({ const Value t131124 = S37_62903; ({ const Value t131125[] = {({ const Value t131126 = Value(function(w9724, "", 0, {S37_62903, Value(i_62914), o_62902, h4_62907}, 0)); call(t131126, undefined, nullptr, uint32_t(0)); })}; invoke(t131124, NM(343), SITE(89810), t131125, uint32_t(1)); }); })}; invoke(t131122, NM(2), SITE(89811), t131123, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_62908, undefined, nullptr, uint32_t(0));
(void)({ const double t131127 = 0.0; set(a2_62904, NM(496), Value(t131127), SITE(89812)); t131127; });
(void)({ const Value t131128 = TX(70); set(a2_62904, NM(144), t131128, SITE(89813)); t131128; });
if (truthy(({ const Value t131129 = more8_62909; ({ const Value t131130[] = {Value(function(w9725, "", 1, {}, 2))}; invoke(t131129, NM(56), SITE(89814), t131130, uint32_t(1)); }); }))) {
(void)({ const Value t131131 = S37_62903; ({ const Value t131132[] = {TX(1323), Value((-16.0)), a2_62904}; invoke(t131131, NM(1075), SITE(89815), t131132, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t131133 = a2_62904; ({ const Value t131134[] = {TX(1268), Value(2.4)}; invoke(t131133, NM(1093), SITE(89816), t131134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131135 = S37_62903; ({ const Value t131136[] = {Value(function(w9726, "", 0, {more8_62909}, 2)), Value(45.0)}; invoke(t131135, NM(1104), SITE(89817), t131136, uint32_t(2)); }); })});
(void)({ const bool t131137 = true; set(h4_62907, NM(1097), Value(t131137), SITE(89818)); t131137; });
if (truthy(t_62906)) {
(void)({ const bool t131138 = true; set(t_62906, NM(1097), Value(t131138), SITE(89819)); t131138; });
}
(void)(co_await Each{({ const Value t131139 = a2_62904; ({ const Value t131140[] = {TX(1138), Value(1.4)}; invoke(t131139, NM(1093), SITE(89820), t131140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131141 = a2_62904; invoke(t131141, NM(590), SITE(89821), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41581
Value w9723(const Call& c) { (void)c;     Value q2_62913 = c[0]; 
return Value(!truthy(get(q2_62913, NM(1033), SITE(89822))));
}
// function 41677
Value w9739(const Call& c) { (void)c;     Value a2_62949 = c[0]; 
return ({ const Value t131346 = a2_62949; ({ const Value t131347[] = {Value(1.0)}; invoke(t131346, NM(590), SITE(89958), t131347, uint32_t(1)); }); });
}
// function 46134
static Sleeper g9809(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63147 = c[0]; 
Value a2_63148 = ({ const Value t132572 = S37_63147; ({ const Value t132573[] = {TX(1035)}; invoke(t132572, NM(1091), SITE(90851), t132573, uint32_t(1)); }); }); Value n3_63149 = ({ const Value t132574 = S37_63147; ({ const Value t132575[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t132574, NM(1090), SITE(90852), t132575, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t132576 = a2_63148; ({ const Value t132577[] = {get(S37_63147, NM(7), SITE(90853)), get(S37_63147, NM(139), SITE(90854))}; invoke(t132576, NM(1089), SITE(90855), t132577, uint32_t(2)); }); })});
{ double i_63150 = 0.0;
for (; less(Value(i_63150), n3_63149, 0); (i_63150 = (i_63150 + 1.0))) {
{
(void)({ const Value t132579 = S37_63147; ({ const Value t132580[] = {TX(1374), Value((-14.0)), a2_63148, Value(1.0)}; invoke(t132579, NM(1075), SITE(90856), t132580, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t132581 = a2_63148; ({ const Value t132582[] = {TX(1374), Value(2.0)}; invoke(t132581, NM(1093), SITE(90857), t132582, uint32_t(2)); }); })});
}
} }
if (less(n3_63149, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t132583 = a2_63148; ({ const Value t132584[] = {TX(1286), Value(1.6)}; invoke(t132583, NM(1093), SITE(90858), t132584, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t132585 = a2_63148; ({ const Value t132586[] = {TX(1042), Value(1.4), made(SHAPE(172), {TX(1131), TX(89)})}; invoke(t132585, NM(1093), SITE(90859), t132586, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132587 = a2_63148; invoke(t132587, NM(590), SITE(90860), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9809(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9809(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 47742
Value w9916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_63508 = c[0]; 
Value q2_63509 = made(SHAPE(1657), {gen_63508, Value(false)});
(void)({ const Value t134238 = get(self, NM(1602), SITE(92106)); ({ const Value t134239[] = {q2_63509}; invoke(t134238, NM(2), SITE(92107), t134239, uint32_t(1)); }); });
if (truthy(get(({ const Value t134240 = get(q2_63509, NM(1110), SITE(92108)); invoke(t134240, NM(535), SITE(92109), nullptr, uint32_t(0)); }), NM(1033), SITE(92110)))) {
(void)({ const bool t134241 = true; set(q2_63509, NM(1033), Value(t134241), SITE(92111)); t134241; });
}
return q2_63509;
}
// function 48250
Value w10007(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63777 = c.fn->held_()[0]; const Value P15_63769 = c.fn->held_()[1]; const Value b_63778 = c.fn->held_()[2];  const Value t135113 = c[0]; needObject(t135113); Value e_63779 = get(t135113, NM(113), SITE(92989)); 
double X_63780 = ({ Value t135114 = add(a2_63777, P15_63769); (num(t135114) - num(get(e_63779, NM(7), SITE(92990)))); }); double Y_63781 = ({ double t135115 = (30.0 - num(b_63778)); (t135115 - num(get(e_63779, NM(8), SITE(92991)))); });
return Value((({ Value t135118 = ({ const Value t135116[] = {Value(({ double t135117 = (X_63780 * num(get(e_63779, NM(160), SITE(92992)))); (t135117 + (Y_63781 * num(get(e_63779, NM(78), SITE(92993))))); }))}; call(G.abs7_1646, undefined, t135116, uint32_t(1)); }); less(t135118, add(get(e_63779, NM(126), SITE(92994)), Value(0.25)), 0); }) && ({ Value t135121 = ({ const Value t135119[] = {Value(({ double t135120 = (Y_63781 * num(get(e_63779, NM(160), SITE(92995)))); (t135120 - (X_63780 * num(get(e_63779, NM(78), SITE(92996))))); }))}; call(G.abs7_1646, undefined, t135119, uint32_t(1)); }); less(t135121, add(get(e_63779, NM(127), SITE(92997)), Value(0.25)), 0); })));
}
// function 48304
Value w10014(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_63797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_63796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_63798 = c.fn->held_()[2];  const Value t135236 = listOf(c[0]); Value zb_63819 = element(t135236, 0.0); Value a3_63820 = element(t135236, 1.0); Value b_63821 = element(t135236, 2.0); 
return Value((less(({ const Value t135237[] = {Value((num(zb_63819) - num(z0_63797->v)))}; call(G.abs7_1646, undefined, t135237, uint32_t(1)); }), Value(0.85), 0) && (less(x02_63796->v, a3_63820, 2) ? (({ Value t135238 = x02_63796->v; less(t135238, Value((num(a3_63820) - 1.0)), 1); }) && less(x12_63798, a3_63820, 1)) : (({ Value t135239 = x02_63796->v; less(t135239, add(b_63821, Value(1.0)), 0); }) && less(x12_63798, b_63821, 0)))));
}
// trolley 48724
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64279 = c[0]; Value a2_64280 = c[1]; Value x_64281 = c[2]; Value y_64282 = c[3]; Value m3_64283 = c[4]; Value t_64284 = c[5]; Value line10_64285 = c[6]; 
Value P15_64286 = ({ const Value t135875[] = {K2_64279, a2_64280, x_64281, y_64282, m3_64283, line10_64285}; call(G.pen2_1668, undefined, t135875, uint32_t(6)); });
(void)({ const Value t135876 = P15_64286; ({ const Value t135877[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t135878[] = {TX(754)}; call(t_64284, undefined, t135878, uint32_t(1)); }), Value(0.035)}; invoke(t135876, NM(49), SITE(93420), t135877, uint32_t(3)); }); });
(void)({ const Value t135879 = P15_64286; ({ const Value t135880[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_64280, NM(563), SITE(93421))) ? ({ const Value t135881[] = {TX(789)}; call(t_64284, undefined, t135881, uint32_t(1)); }) : null)}; invoke(t135879, NM(307), SITE(93422), t135880, uint32_t(2)); }); });
(void)({ const Value t135882[] = {P15_64286, t_64284, Value((-0.32)), Value(0.08)}; call(G.wheel3_1669, undefined, t135882, uint32_t(4)); });
(void)({ const Value t135883[] = {P15_64286, t_64284, Value(0.32), Value(0.08)}; call(G.wheel3_1669, undefined, t135883, uint32_t(4)); });
return undefined;
}
// function 50069
Value w10146(const Call& c) { Globals& G = *now_; (void)c;   const double s2_64608 = num(c.fn->held_()[0]);  Value q3_64613 = c[0]; 
return Value((((!equal(get(q3_64613, NM(57), SITE(94136)), TX(204)) && !equal(get(q3_64613, NM(57), SITE(94137)), TX(232))) && !equal(get(q3_64613, NM(57), SITE(94138)), TX(212))) || (equal(get(q3_64613, NM(57), SITE(94139)), TX(232)) && (std::fabs(({ double t136849 = (num(get(q3_64613, NM(78), SITE(94140))) - s2_64608); (t136849 + G.SIGN2_1696); })) < 40.0))));
}
// herdsman 50258
Value w10168(const Call& c) { (void)c;     Value m3_64734 = c[0]; Value K2_64735 = c[1]; 
return ({ Obj* t137105 = object(6); copyInto(t137105, ({ const Value t137106 = K2_64735; ({ const Value t137107[] = {get(m3_64734, NM(122), SITE(94427))}; invoke(t137106, NM(379), SITE(94428), t137107, uint32_t(1)); }); })); t137105->put(NM(58), TX(1293)); t137105->put(NM(104), Value(2.0)); t137105->put(NM(105), TX(2118)); t137105->put(NM(145), Value(1.0)); t137105->put(NM(142), (truthy(get(m3_64734, NM(132), SITE(94430))) ? Value(((num(get(m3_64734, NM(265), SITE(94429))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t137105}; });
}
// jacket 50493
Value w10218(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1931;
}
// lying 50496
Value w10221(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1896;
}
// moon 51000
Value w10335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_65198 = c[0]; Value S03_65199 = c[1]; Value k_65200 = c[2]; Value throwN_65201 = c[3]; Value area5_65202 = c[4]; Value line10_65203 = c[5]; Value near14_65204 = c[6]; Value far8_65205 = c[7]; Value on13_65206 = c[8]; 
Value w_65207 = get(self, NM(4), SITE(94774)); Value K2_65208 = get(self, NM(1157), SITE(94775)); Value rate_65209 = get(k_65200, NM(1696), SITE(94776));
{ double X_65210 = (std::ceil((num(S03_65199) / 8.0)) * 8.0);
for (; ({ double t137955 = X_65210; less(Value(t137955), add(S03_65199, Value(G.CELL7_1708)), 0); }); (void)(X_65210 = (X_65210 + 8.0))) {
if (({ Value t137958 = get(({ const Value t137956 = self; ({ const Value t137957[] = {Value(X_65210)}; invoke(t137956, NM(122), SITE(94777), t137957, uint32_t(1)); }); }), NM(214), SITE(94778)); equal(t137958, get(k_65200, NM(214), SITE(94779))); })) {
{
Value Q6_65211 = ({ const Value t137959 = w_65207; ({ const Value t137960[] = {Value(X_65210)}; invoke(t137959, NM(147), SITE(94780), t137960, uint32_t(1)); }); }); Value e_65212 = (less(get(Q6_65211, NM(544), SITE(94782)), Value(0.5), 1) ? Value(({ double t137961 = G.LANE_268; (t137961 * (num(get(Q6_65211, NM(146), SITE(94781))) - 0.5)); })) : ({ const Value t137962[] = {Value(X_65210)}; call(far8_65205, undefined, t137962, uint32_t(1)); }));
(void)({ const Value t137963[] = {listed({listed({Value(X_65210), ({ const Value t137964[] = {Value(X_65210)}; call(near14_65204, undefined, t137964, uint32_t(1)); })}), listed({Value(X_65210), e_65212})}), Value(0.035), Value(0.72), made(SHAPE(1698), {Value(1.0)})}; call(line10_65203, undefined, t137963, uint32_t(4)); });
}
}
} }
(void)({ const Value t137965[] = {Value(({ Value t137967 = get(K2_65208, NM(670), SITE(94783)); (num(t137967) * num(({ const Value t137966[] = {Value(0.2), rate_65209}; call(G.max9_1716, undefined, t137966, uint32_t(2)); }))); })), Value(0.0), Value(function(w10336, "", 1, {S03_65199, on13_65206, area5_65202, self}, 2))}; call(throwN_65201, undefined, t137965, uint32_t(3)); });
(void)({ const Value t137968[] = {Value((equal(get(({ const Value t137969 = self; ({ const Value t137970[] = {add(S03_65199, Value(25.0))}; invoke(t137969, NM(122), SITE(94785), t137970, uint32_t(1)); }); }), NM(57), SITE(94786)), TX(2252)) ? 0.0 : (num(get(K2_65208, NM(210), SITE(94784))) * 0.7))), Value(8.0), Value(function(w10337, "", 1, {S03_65199, on13_65206, near14_65204, far8_65205, j_65198, area5_65202, k_65200, self}, 2))}; call(throwN_65201, undefined, t137968, uint32_t(3)); });
(void)({ const Value t137971 = self; ({ const Value t137972[] = {j_65198, S03_65199, K2_65208, throwN_65201, on13_65206, line10_65203, Value(function(w10340, "", 2, {self}, 2))}; invoke(t137971, NM(3077), SITE(94787), t137972, uint32_t(7)); }); });
(void)({ const Value t137973 = self; ({ const Value t137974[] = {({ const Value t137975 = self; ({ const Value t137976[] = {add(S03_65199, Value(1.0))}; invoke(t137975, NM(1473), SITE(94788), t137976, uint32_t(1)); }); }), S03_65199, line10_65203, area5_65202}; invoke(t137973, NM(989), SITE(94789), t137974, uint32_t(4)); }); });
return undefined;
}
// cc 51665
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65753 = c[0]; Value ph_65754 = c[1]; Value r_65755 = c[2]; 
Value a2_65756 = ({ const Value t138781[] = {Value((-0.6)), Value(0.6)}; call(r_65755, undefined, t138781, uint32_t(2)); }); double ca_65757 = std::cos(num(a2_65756)); double sa_65758 = std::sin(num(a2_65756)); Value k_65759 = ({ const Value t138782[] = {Value(9.0), Value(12.0)}; call(r_65755, undefined, t138782, uint32_t(2)); }); Value s0_65760 = ({ const Value t138783[] = {s2_65753, Value(7.0)}; call(G.hash_264, undefined, t138783, uint32_t(2)); }); Value s1_65761 = ({ const Value t138784[] = {s2_65753, Value(8.0)}; call(G.hash_264, undefined, t138784, uint32_t(2)); });
return Value(function(w10406, "", 3, {s0_65760, s1_65761, ph_65754, Value(ca_65757), Value(sa_65758), k_65759}, 2));
}
// free 52588
Value w10458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66080 = c[0]; 
(void)({ const Value t139386 = self; const Value t139388 = get(t139386, NM(1554), SITE(95322)); const double t139389 = (num(t139388) - (truthy(get(q2_66080, NM(126), SITE(95326))) ? ({ double t139391 = ({ Value t139390 = get(q2_66080, NM(821), SITE(95323)); (num(t139390) * num(get(q2_66080, NM(1215), SITE(95324)))); }); (t139391 * (truthy(get(q2_66080, NM(127), SITE(95325))) ? 2.0 : 1.0)); }) : 0.0)); set(t139386, NM(1554), Value(t139389), SITE(95327)); t139389; });
(void)({ const Value t139393 = ({ const Value t139392 = null; set(q2_66080, NM(127), t139392, SITE(95328)); t139392; }); set(q2_66080, NM(126), t139393, SITE(95329)); t139393; });
if (equal(({ Value t139395; t139395 = ({ const Value t139396 = get(self, NM(2092), SITE(95330)); if (t139396.none()) goto L139394; get(t139396, NM(763), SITE(95331)); }); L139394: t139395; }), q2_66080)) {
(void)({ const Value t139397 = null; set(self, NM(2092), t139397, SITE(95332)); t139397; });
}
if (equal(({ Value t139399; t139399 = ({ const Value t139400 = get(self, NM(3085), SITE(95333)); if (t139400.none()) goto L139398; get(t139400, NM(763), SITE(95334)); }); L139398: t139399; }), q2_66080)) {
(void)({ const Value t139401 = null; set(self, NM(3085), t139401, SITE(95335)); t139401; });
}
if (equal(get(self, NM(87), SITE(95336)), q2_66080)) {
(void)({ const Value t139402 = null; set(self, NM(87), t139402, SITE(95337)); t139402; });
}
if (equal(get(self, NM(3086), SITE(95338)), q2_66080)) {
{
(void)({ const Value t139403 = null; set(self, NM(3086), t139403, SITE(95339)); t139403; });
(void)({ const double t139404 = 0.0; set(self, NM(2491), Value(t139404), SITE(95340)); t139404; });
}
}
if (truthy(get(q2_66080, NM(866), SITE(95341)))) {
{
(void)({ Value t139405 = get(q2_66080, NM(866), SITE(95342)); f1857(t139405, get(q2_66080, NM(266), SITE(95343))); });
(void)({ const Value t139407 = ({ const Value t139406 = null; set(q2_66080, NM(266), t139406, SITE(95344)); t139406; }); set(q2_66080, NM(866), t139407, SITE(95345)); t139407; });
}
}
if (truthy(get(q2_66080, NM(1282), SITE(95346)))) {
{
(void)({ Value t139408 = get(get(q2_66080, NM(1282), SITE(95347)), NM(866), SITE(95348)); f1857(t139408, get(get(q2_66080, NM(1282), SITE(95349)), NM(266), SITE(95350))); });
(void)({ const Value t139409 = null; set(q2_66080, NM(1282), t139409, SITE(95351)); t139409; });
}
}
if (truthy(get(q2_66080, NM(1281), SITE(95352)))) {
{
(void)({ const Value t139410 = self; ({ const Value t139411[] = {get(q2_66080, NM(1281), SITE(95353))}; invoke(t139410, NM(508), SITE(95354), t139411, uint32_t(1)); }); });
(void)({ const Value t139412 = null; set(q2_66080, NM(1281), t139412, SITE(95355)); t139412; });
}
}
return undefined;
}
// when 54035
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66452 = c[0]; 
return Value(({ Value t140776 = ({ const Value t140774[] = {get(q2_66452, NM(152), SITE(96655)), Value(0.3), Value(0.6)}; call(G.ease_263, undefined, t140774, uint32_t(3)); }); (num(t140776) * (1.0 - num(({ const Value t140775[] = {get(q2_66452, NM(152), SITE(96656)), Value(0.85), Value(1.0)}; call(G.ease_263, undefined, t140775, uint32_t(3)); })))); }));
}
// lamps 54754
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66723 = c[0]; Value o_66724 = c[1]; Value z_66725 = c[2]; 
const Value t141854 = K2_66723; needObject(t141854); Value c2_66726 = get(t141854, NM(160), SITE(97462)); Value here3_66727 = get(t141854, NM(151), SITE(97463)); Value time_66728 = get(t141854, NM(154), SITE(97464)); Value css12_66729 = get(t141854, NM(263), SITE(97465)); double m3_66730 = ({ Value t141855 = get(K2_66723, NM(202), SITE(97466)); (num(t141855) / num(add(z_66725, get(K2_66723, NM(314), SITE(97467))))); }); Value x_66731 = ({ const Value t141856 = K2_66723; ({ const Value t141857[] = {get(o_66724, NM(78), SITE(97468)), z_66725}; invoke(t141856, NM(323), SITE(97469), t141857, uint32_t(2)); }); }); double W9_66732 = (num(({ const Value t141858 = get(o_66724, NM(59), SITE(97470)); truthy(t141858) ? t141858 : Value(4.0); })) * m3_66730);
if ((less(x_66731, Value((num(get(get(K2_66723, NM(113), SITE(97471)), NM(7), SITE(97472))) - W9_66732)), 0) || less(x_66731, add(get(K2_66723, NM(327), SITE(97473)), Value(W9_66732)), 1))) {
return undefined;
}
Value H6_66733 = get(get(self, NM(4), SITE(97474)), NM(42), SITE(97475)); Value y_66734 = ({ const Value t141859 = K2_66723; ({ const Value t141860[] = {({ const Value t141861[] = {get(o_66724, NM(78), SITE(97476))}; call(H6_66733, undefined, t141861, uint32_t(1)); }), z_66725}; invoke(t141859, NM(324), SITE(97477), t141860, uint32_t(2)); }); }); Value g_66735 = ({ const Value t141862 = get(self, NM(188), SITE(97478)); ({ const Value t141863[] = {o_66724}; invoke(t141862, NM(296), SITE(97479), t141863, uint32_t(1)); }); });
if (!truthy(g_66735)) {
return undefined;
}
(void)({ const Value t141864 = c2_66726; invoke(t141864, NM(35), SITE(97480), nullptr, uint32_t(0)); });
(void)({ const Value t141865 = c2_66726; ({ const Value t141866[] = {x_66731, y_66734}; invoke(t141865, NM(201), SITE(97481), t141866, uint32_t(2)); }); });
(void)({ const Value t141867 = c2_66726; ({ const Value t141868[] = {Value((-std::atan((({ Value t141871 = ({ const Value t141869[] = {add(get(o_66724, NM(78), SITE(97482)), Value(1.0))}; call(H6_66733, undefined, t141869, uint32_t(1)); }); (num(t141871) - num(({ const Value t141870[] = {Value((num(get(o_66724, NM(78), SITE(97483))) - 1.0))}; call(H6_66733, undefined, t141870, uint32_t(1)); }))); }) / 2.0))))}; invoke(t141867, NM(629), SITE(97484), t141868, uint32_t(1)); }); });
(void)({ const Value t141872 = c2_66726; ({ const Value t141873[] = {get(o_66724, NM(145), SITE(97485)), Value(1.0)}; invoke(t141872, NM(176), SITE(97486), t141873, uint32_t(2)); }); });
Value id_66736 = ({ const Value t141874 = get(o_66724, NM(50), SITE(97487)); !t141874.none() ? t141874 : Value(double(i32((num(get(o_66724, NM(59), SITE(97488))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_66735, NM(4), SITE(97489)))) {
(void)({ const Value t141875 = self; ({ const Value t141876[] = {K2_66723, get(g_66735, NM(4), SITE(97490)), Value(m3_66730), Value((0.5 + (0.5 * std::sin(({ Value t141879 = ({ const Value t141877 = self; ({ const Value t141878[] = {here3_66727, id_66736}; invoke(t141877, NM(1000), SITE(97491), t141878, uint32_t(2)); }); }); (num(t141879) * G.TAU27_1862); }))))), Value(({ Value t141884 = ({ const Value t141880[] = {get(here3_66727, NM(134), SITE(97492)), Value(0.03), Value(0.1)}; call(G.ease_263, undefined, t141880, uint32_t(3)); }); Jmax(num(t141884), ({ Value t141883 = ({ const Value t141881[] = {get(here3_66727, NM(529), SITE(97493)), Value(0.4), Value(0.7)}; call(G.ease_263, undefined, t141881, uint32_t(3)); }); (num(t141883) * num(({ const Value t141882[] = {get(o_66724, NM(188), SITE(97494)), Value(8.0), Value(16.0)}; call(G.ease_263, undefined, t141882, uint32_t(3)); }))); })); }))}; invoke(t141875, NM(3149), SITE(97495), t141876, uint32_t(5)); }); });
}
if ((less(get(here3_66727, NM(205), SITE(97496)), Value(420.0), 0) && less(({ const Value t141885[] = {id_66736, Value(71.0)}; call(G.hash_264, undefined, t141885, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_66737 = (1.0 - num(({ const Value t141886[] = {get(here3_66727, NM(205), SITE(97497)), Value(160.0), Value(420.0)}; call(G.ease_263, undefined, t141886, uint32_t(3)); }))); double r_66738 = Jmax(2.2, (0.16 * m3_66730));
if (truthy(get(g_66735, NM(158), SITE(97498)))) {
{
(void)({ const Value t141887 = get(self, NM(188), SITE(97499)); ({ const Value t141888[] = {c2_66726, Value((num(element(get(g_66735, NM(158), SITE(97500)), 0.0)) * m3_66730)), Value(((-num(element(get(g_66735, NM(158), SITE(97501)), 1.0))) * m3_66730)), Value(((1.5 * m3_66730) * (0.5 + (0.5 * near14_66737)))), Value(((1.1 * m3_66730) * (0.5 + (0.5 * near14_66737)))), get(K2_66723, NM(1408), SITE(97502)), Value((0.8 * near14_66737))}; invoke(t141887, NM(581), SITE(97503), t141888, uint32_t(7)); }); });
(void)({ const Value t141891 = ({ const Value t141889[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t141890[] = {Value(near14_66737), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t141890, uint32_t(3)); })}; call(css12_66729, undefined, t141889, uint32_t(2)); }); set(c2_66726, NM(27), t141891, SITE(97504)); t141891; });
(void)({ const Value t141892 = c2_66726; ({ const Value t141893[] = {Value(((num(element(get(g_66735, NM(158), SITE(97505)), 0.0)) * m3_66730) - (r_66738 * 0.3))), Value((((-num(element(get(g_66735, NM(158), SITE(97506)), 1.0))) * m3_66730) - (r_66738 * 0.4))), Value((r_66738 * 0.8)), Value((r_66738 * 0.8))}; invoke(t141892, NM(46), SITE(97507), t141893, uint32_t(4)); }); });
}
}
if (truthy(get(g_66735, NM(202), SITE(97508)))) {
{
(void)({ const Value t141894 = get(self, NM(188), SITE(97509)); ({ const Value t141895[] = {c2_66726, Value((num(add(element(get(g_66735, NM(202), SITE(97510)), 0.0), Value(0.9))) * m3_66730)), Value(((-0.32) * m3_66730)), Value((2.2 * m3_66730)), Value((0.5 * m3_66730)), get(K2_66723, NM(1406), SITE(97511)), Value((0.34 * near14_66737))}; invoke(t141894, NM(581), SITE(97512), t141895, uint32_t(7)); }); });
(void)({ const Value t141898 = ({ const Value t141896[] = {get(K2_66723, NM(1406), SITE(97513)), Value((0.95 * num(({ const Value t141897[] = {Value(near14_66737), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t141897, uint32_t(3)); }))))}; call(css12_66729, undefined, t141896, uint32_t(2)); }); set(c2_66726, NM(27), t141898, SITE(97514)); t141898; });
(void)({ const Value t141899 = c2_66726; ({ const Value t141900[] = {Value(((num(element(get(g_66735, NM(202), SITE(97515)), 0.0)) * m3_66730) - 1.6)), Value(((-0.38) * m3_66730)), Value(2.2), Value(1.8)}; invoke(t141899, NM(46), SITE(97516), t141900, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t141901 = c2_66726; invoke(t141901, NM(40), SITE(97517), nullptr, uint32_t(0)); });
return undefined;
}
// function 54808
Value w10594(const Call& c) { (void)c;   const Value K2_66756 = c.fn->held_()[0];  Value i_66764 = c[0]; 
return Value((equal(get(i_66764, NM(57), SITE(97577)), TX(41)) && (std::fabs(({ Value t141968 = get(i_66764, NM(78), SITE(97578)); (num(t141968) - num(get(K2_66756, NM(1023), SITE(97579)))); })) < 95.0)));
}
// some2 55346
double f10643(Value X_67128, Value world_67084) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t142777[] = {get(world_67084, NM(137), SITE(98280)), Value(2116.0), Value(Jround(num(X_67128)))}; call(G.hash_264, undefined, t142777, uint32_t(3)); }))));
}
Value w10643(const Call& c) { (void)c; const Value world_67084 = c.fn->held_()[0]; return Value(f10643(c[0], world_67084)); }
// rest 56796
Value w10783(const Call& c) { (void)c;      
return Value(0.0);
}
// function 57143
Value w10833(const Call& c) { (void)c;     Value p3_68305 = c[0]; 
(void)({ const Value t145132 = p3_68305; ({ const Value t145133[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6098), Value(0.05)}; invoke(t145132, NM(204), SITE(99910), t145133, uint32_t(3)); }); });
(void)({ const Value t145134 = p3_68305; ({ const Value t145135[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1747)}; invoke(t145134, NM(158), SITE(99911), t145135, uint32_t(5)); }); });
(void)({ const Value t145136 = p3_68305; ({ const Value t145137[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t145136, NM(240), SITE(99912), t145137, uint32_t(5)); }); });
return undefined;
}
// street 59038
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68780 = c[0]; Value r_68781 = c[1]; 
return ({ const Value t146011[] = {({ const Value t146012[] = {get(L5_68780, NM(378), SITE(100469)), r_68781, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2059, undefined, t146012, uint32_t(5)); })}; call(G.stutter_2061, undefined, t146011, uint32_t(1)); });
}
// constructor 59052
Value w10924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t146038 = 0.0; set(self, NM(126), Value(t146038), SITE(100474)); t146038; });
(void)({ const double t146039 = 0.0; set(self, NM(78), Value(t146039), SITE(100475)); t146039; });
(void)({ const double t146040 = 0.0; set(self, NM(153), Value(t146040), SITE(100476)); t146040; });
return self;
}
// function 60564
Value w11039(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69541 = c.fn->held_()[0]; const Value S37_69530 = c.fn->held_()[1];  Value e_69542 = restArgs(c, 0); 
return ({ Arr* t147562 = array(4); t147562->push(Value(85.0)); t147562->push(Value(Jround((num(X_69541) * 10.0)))); t147562->push(S37_69530); spread(t147562, e_69542); const Value t147562r = call(G.hash_264, undefined, t147562->a, uint32_t(t147562->n)); keep(t147562); t147562r; });
}
// function 60640
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69524 = c.fn->held_()[0];  Value X_69626 = c[0]; Value i_69627 = c[1]; Value h4_69628 = c[2]; 
double top3_69629 = ({ double t147686 = (0.35 + (0.5 * std::fabs(std::sin((num(X_69626) * 0.9))))); (t147686 + (0.1 * num(({ const Value t147685[] = {Value(1.0)}; call(h4_69628, undefined, t147685, uint32_t(1)); })))); }); Value c2_69630 = ({ const Value t147687[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_69628, undefined, nullptr, uint32_t(0))))))}; call(G.dim_2106, undefined, t147687, uint32_t(2)); });
(void)f11040(X_69626, add(X_69626, Value(1.5)), 0.1, 0.5, 0.0, top3_69629, c2_69630, Value(1.0), K2_69524);
{ double y_69631 = 0.15;
for (; (y_69631 < (top3_69629 - 0.04)); (void)(y_69631 = (y_69631 + 0.16))) {
(void)({ const Value t147689 = K2_69524; ({ const Value t147690[] = {X_69626, add(X_69626, Value(1.5)), Value(y_69631), Value((y_69631 + 0.02)), Value(0.085), ({ const Value t147691[] = {c2_69630, Value(0.7)}; call(G.dim_2106, undefined, t147691, uint32_t(2)); })}; invoke(t147689, NM(367), SITE(101333), t147690, uint32_t(6)); }); });
} }
{ double e_69632 = 0.0;
for (; (e_69632 < 3.0); (e_69632 = (e_69632 + 1.0))) {
(void)({ const Value t147693 = K2_69524; ({ const Value t147694[] = {({ Value t147695 = add(X_69626, Value(0.15)); add(t147695, Value((e_69632 * 0.5))); }), ({ Value t147696 = add(X_69626, Value(0.17)); add(t147696, Value((e_69632 * 0.5))); }), Value(0.0), Value(top3_69629), Value(0.085), ({ const Value t147697[] = {c2_69630, Value(0.74)}; call(G.dim_2106, undefined, t147697, uint32_t(2)); })}; invoke(t147693, NM(367), SITE(101334), t147694, uint32_t(6)); }); });
} }
if (less(({ const Value t147698[] = {Value(2.0)}; call(h4_69628, undefined, t147698, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_69633 = 0.0;
for (; (e_69633 < 3.0); (e_69633 = (e_69633 + 1.0))) {
(void)({ const Value t147700 = K2_69524; ({ const Value t147701[] = {({ Value t147702 = add(X_69626, Value(0.2)); add(t147702, Value((e_69633 * 0.3))); }), ({ Value t147703 = add(X_69626, Value(0.42)); add(t147703, Value((e_69633 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_69633))), ({ const Value t147704[] = {c2_69630, Value(1.1)}; call(G.dim_2106, undefined, t147704, uint32_t(2)); })}; invoke(t147700, NM(113), SITE(101335), t147701, uint32_t(7)); }); });
} }
}
return undefined;
}
// zone 61372
Value f11106(Value q2_69914, Value ZONES_69910) { 
return element(ZONES_69910, std::floor(Jmod((Jmod((num(q2_69914) / 64.0), 4.0) + 4.0), 4.0)));
}
// bush2 62786
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70319 = c[0]; 
Value l_70320 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_70321 = (3.0 + Jmod(num(s2_70319), 3.0)); double p_70322 = (num(({ const Value t149754[] = {s2_70319, Value(7.0)}; call(G.hash_264, undefined, t149754, uint32_t(2)); })) * 0.8); double tilt2_70323 = ((num(({ const Value t149755[] = {s2_70319, Value(8.0)}; call(G.hash_264, undefined, t149755, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_70324 = 0.0;
for (; (i_70324 <= 16.0); (i_70324 = (i_70324 + 1.0))) {
{
double a2_70325 = (M_PI * (1.0 - (i_70324 / 16.0))); double r_70326 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_70321 * a2_70325) + p_70322))))) + (0.05 * (num(({ const Value t149757[] = {s2_70319, Value(i_70324)}; call(G.hash_264, undefined, t149757, uint32_t(2)); })) - 0.5)));
(void)({ const Value t149758 = l_70320; ({ const Value t149759[] = {listed({Value(((std::cos(a2_70325) * r_70326) * 0.66)), Value((((Jpow(std::sin(a2_70325), 0.7) * r_70326) * (0.92 + (tilt2_70323 * std::cos(a2_70325)))) + 0.02))})}; invoke(t149758, NM(2), SITE(102493), t149759, uint32_t(1)); }); });
}
} }
(void)({ const Value t149760 = l_70320; ({ const Value t149761[] = {listed({Value(0.5), Value(0.0)})}; invoke(t149760, NM(2), SITE(102494), t149761, uint32_t(1)); }); });
return l_70320;
}
// runOf 68595
Value w11289(const Call& c) { (void)c;     Value i_71149 = c[0]; 
double d_71150 = (truthy(double(i32(num(get(i_71149, NM(137), SITE(103734)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_71151 = get(i_71149, NM(137), SITE(103735));
return made(SHAPE(1805), {Value(function(w11290, "X", 1, {i_71149, Value(d_71150), sd_71151}, 2)), Value(function(w11291, "w", 1, {sd_71151}, 2))});
}
// function 68827
Value w11309(const Call& c) { (void)c;     Value __71241 = c[0]; Value e_71242 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_71242) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_71242) * 0.22))), Value(1.7)})});
}
// share 68989
Value w11341(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71373 = c.fn->held_()[0]; const Value sd_71382 = c.fn->held_()[1]; const Value n3_71374 = c.fn->held_()[2];  Value X_71386 = c[0]; Value zz_71387 = c[1]; 
Value o_71388 = ({ const Value t152522 = get(K2_71373, NM(150), SITE(104127)); ({ const Value t152523[] = {X_71386, Value(function(w11342, "", 1, {}, 2))}; invoke(t152522, NM(329), SITE(104128), t152523, uint32_t(2)); }); });
return Value((less(o_71388, Value(0.5), 0) ? 0.0 : ({ double t152531 = ({ Value t152526 = ({ const Value t152524[] = {sd_71382, X_71386, zz_71387}; call(G.crag_2283, undefined, t152524, uint32_t(3)); }); (num(t152526) * num(({ const Value t152525[] = {o_71388, Value(0.5), Value(0.95)}; call(G.ease_263, undefined, t152525, uint32_t(3)); }))); }); (t152531 * num(({ const Value t152527[] = {({ const Value t152528[] = {({ const Value t152529[] = {sd_71382, add(Value(700.0), n3_71374), X_71386, zz_71387}; call(G.jags_2282, undefined, t152529, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t152528, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t152530[] = {o_71388, Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t152530, uint32_t(3)); }))))}; call(G.mix3_261, undefined, t152527, uint32_t(3)); }))); })));
}
// wet3 69255
Value w11366(const Call& c) { (void)c;     Value K2_71508 = c[0]; Value i_71509 = c[1]; 
Value R5_71510 = ({ const Value t152657 = get(({ Value t152655 = get(K2_71508, NM(400), SITE(104220)); element(t152655, get(K2_71508, NM(401), SITE(104221))); }), NM(464), SITE(104222)); truthy(t152657) ? t152657 : get(({ Value t152656 = get(K2_71508, NM(400), SITE(104223)); element(t152656, get(K2_71508, NM(403), SITE(104224))); }), NM(464), SITE(104225)); });
return ({ const Value t152662 = ({ const Value t152658 = R5_71510; !truthy(t152658) ? t152658 : Value(less(get(i_71509, NM(139), SITE(104226)), Value(70.0), 1)); }); !truthy(t152662) ? t152662 : Value(({ Value t152661 = ({ const Value t152659 = get(K2_71508, NM(79), SITE(104227)); ({ const Value t152660[] = {get(i_71509, NM(78), SITE(104228)), get(i_71509, NM(139), SITE(104229))}; invoke(t152659, NM(54), SITE(104230), t152660, uint32_t(2)); }); }); less(t152661, add(get(R5_71510, NM(465), SITE(104231)), Value(0.3)), 0); })); });
}
// vintage 69701
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71674 = c[0]; Value q2_71675 = c[1]; Value T6_71676 = c[2]; 
Value P15_71677 = f139(K2_71674, T6_71676, undefined);
(void)({ const Value t152929 = P15_71677; ({ const Value t152930[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t152929, NM(276), SITE(104414), t152930, uint32_t(3)); }); });
double u_71678 = ((std::sin(num(({ double t152931 = (num(get(K2_71674, NM(154), SITE(104415))) * 0.12); add(Value(t152931), get(q2_71675, NM(141), SITE(104416))); }))) + 1.0) / 2.0); double a2_71679 = ((-9.0) + (5.6 * u_71678)); double b_71680 = ((u_71678 < 0.53) ? (0.3 + ((2.9 * u_71678) / 0.53)) : (3.2 + ((1.2 * (u_71678 - 0.53)) / 0.47)));
(void)({ const Value t152932 = P15_71677; ({ const Value t152933[] = {Value((a2_71679 - 0.7)), Value((b_71680 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t152932, NM(113), SITE(104417), t152933, uint32_t(5)); }); });
(void)({ const Value t152934 = P15_71677; ({ const Value t152935[] = {Value((a2_71679 - 0.6)), Value((b_71680 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t152934, NM(113), SITE(104418), t152935, uint32_t(6)); }); });
(void)({ const Value t152936 = P15_71677; ({ const Value t152937[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t152936, NM(113), SITE(104419), t152937, uint32_t(5)); }); });
for (Walk t152938(listed({Value(0.7), Value(2.5)})); t152938.next();) { Value e_71681 = t152938.now();
(void)({ const Value t152939 = P15_71677; ({ const Value t152940[] = {e_71681, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152939, NM(262), SITE(104420), t152940, uint32_t(4)); }); });
}
{ double e_71682 = 0.0;
for (; (e_71682 < 3.0); (e_71682 = (e_71682 + 1.0))) {
{
(void)({ const Value t152942 = P15_71677; ({ const Value t152943[] = {Value((0.1 + (e_71682 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t152942, NM(285), SITE(104421), t152943, uint32_t(5)); }); });
(void)({ const Value t152944 = P15_71677; ({ const Value t152945[] = {Value((0.57 + (e_71682 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_71682) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t152944, NM(278), SITE(104422), t152945, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t152946[] = {K2_71674}; call(G.out4_2323, undefined, t152946, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152947[] = {K2_71674, q2_71675, Value(4.0), made(SHAPE(1819), {TX(979), Value((-1.0)), TX(81), TX(7777)})}; call(G.one3_2326, undefined, t152947, uint32_t(4)); });
(void)({ const Value t152948[] = {K2_71674, q2_71675, Value(5.4), made(SHAPE(1820), {Value((-1.0)), TX(81), TX(7778), Value(2.0), TX(6921)}), Value(1.0)}; call(G.one3_2326, undefined, t152948, uint32_t(5)); });
(void)({ const Value t152949[] = {K2_71674, q2_71675, Value((-1.4)), made(SHAPE(4), {TX(1317), Value(1.0)}), Value(2.0)}; call(G.one3_2326, undefined, t152949, uint32_t(5)); });
return undefined;
}
// function 70207
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value e_71891 = c[0]; 
return ({ const Value t153405 = ({ const Value t153404[] = {e_71891}; call(G.open4_2337, undefined, t153404, uint32_t(1)); }); !truthy(t153405) ? t153405 : Value(less(get(get(e_71891, NM(151), SITE(104701)), NM(42), SITE(104702)), Value(1450.0), 1)); });
}
// add2 70697
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value name_72157 = c[0]; Value q2_72158 = c[1]; 
for (Walk t153912(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t153912.next();) { Value k_72159 = t153912.now();
if (equal(Value(kindOf(element(q2_72158, k_72159))), TX(112))) {
(void)({ const Value t153914 = ({ const Value t153913[] = {element(q2_72158, k_72159)}; call(G.P24_2355, undefined, t153913, uint32_t(1)); }); put(q2_72158, k_72159, t153914); t153914; });
}
}
(void)({ const Value t153916 = G.CARS_1108; const Value t153917 = name_72157; Value t153915 = element(t153916, t153917); if (!truthy(t153915)) { t153915 = q2_72158; put(t153916, t153917, t153915); } t153915; });
return undefined;
}
// function 72851
Value w11700(const Call& c) { (void)c;     Value a2_73115 = c[0]; Value b_73116 = c[1]; 
return Value(({ Value t156614 = element(a2_73115, 0.0); (num(t156614) - num(element(b_73116, 0.0))); }));
}
// archdam 74787
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73775 = c[0]; Value i_73776 = c[1]; Value T6_73777 = c[2]; 
Value o_73778 = ({ const Value t158094[] = {K2_73775, i_73776, T6_73777, Value(40.0)}; call(G.across_2233, undefined, t158094, uint32_t(4)); });
if (!truthy(o_73778)) {
return undefined;
}
Value up6_73779 = (truthy(get(i_73776, NM(1728), SITE(107536))) ? Value(0.0) : ({ const Value t158095[] = {K2_73775, get(i_73776, NM(78), SITE(107532)), get(o_73778, NM(139), SITE(107533)), get(get(o_73778, NM(121), SITE(107534)), NM(465), SITE(107535))}; call(G.hidden_2519, undefined, t158095, uint32_t(4)); }));
if (less(up6_73779, Value(60.0), 1)) {
return undefined;
}
Value P15_73780 = ({ const Value t158096[] = {K2_73775, ({ Obj* t158097 = object(2); copyInto(t158097, get(o_73778, NM(571), SITE(107537))); t158097->put(NM(8), Value(({ Value t158098 = get(get(o_73778, NM(571), SITE(107538)), NM(8), SITE(107539)); (num(t158098) - (num(up6_73779) * num(get(get(o_73778, NM(571), SITE(107540)), NM(265), SITE(107541))))); }))); Value{t158097}; }), made(SHAPE(1428), {Value(Jmax(1.0, (0.95 / num(get(get(o_73778, NM(571), SITE(107542)), NM(265), SITE(107543)))))), Value((less(({ const Value t158099 = T6_73777; ({ const Value t158100[] = {Value(1.0)}; invoke(t158099, NM(158), SITE(107544), t158100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158096, uint32_t(3)); }); Value rock3_73781 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_73782 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t158101 = P15_73780; ({ const Value t158102[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_73780, NM(265), SITE(107545))))))}; invoke(t158101, NM(276), SITE(107546), t158102, uint32_t(3)); }); });
Value arch4_73783 = Value(array()); Value st6_73784 = Value(array());
{ double e_73785 = 0.0;
for (; (e_73785 <= 20.0); (e_73785 = (e_73785 + 1.0))) {
{
double u_73786 = (((e_73785 / 20.0) * 2.0) - 1.0); double y_73787 = (14.0 + (58.0 * (1.0 - (u_73786 * u_73786))));
(void)({ const Value t158104 = arch4_73783; ({ const Value t158105[] = {listed({Value((u_73786 * 118.0)), Value(y_73787)})}; invoke(t158104, NM(2), SITE(107547), t158105, uint32_t(1)); }); });
if ((Jmod(e_73785, 2.0) == 0.0)) {
(void)({ const Value t158106 = st6_73784; ({ const Value t158107[] = {listed({listed({Value((u_73786 * 118.0)), Value(y_73787)}), listed({Value((u_73786 * 118.0)), Value(78.0)})})}; invoke(t158106, NM(2), SITE(107548), t158107, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t158108 = P15_73780; ({ const Value t158109[] = {listed({arch4_73783}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_73780, NM(265), SITE(107549))))))}; invoke(t158108, NM(276), SITE(107550), t158109, uint32_t(3)); }); });
(void)({ const Value t158110 = P15_73780; ({ const Value t158111[] = {st6_73784, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t158110, NM(276), SITE(107551), t158111, uint32_t(3)); }); });
for (Walk t158112(listed({Value((-1.0)), Value(1.0)})); t158112.next();) { Value d_73788 = t158112.now();
{
Value l_73789 = listed({listed({Value((num(d_73788) * 260.0)), Value((-20.0))})});
{ double e_73790 = 0.0;
for (; (e_73790 <= 10.0); (e_73790 = (e_73790 + 1.0))) {
(void)({ const Value t158114 = l_73789; ({ const Value t158115[] = {listed({Value((num(d_73788) * (250.0 - (e_73790 * 17.0)))), Value(({ double t158117 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_73790 / 10.0) * 0.62) + 0.02))))); (t158117 * (0.8 + (0.3 * num(({ const Value t158116[] = {get(i_73776, NM(137), SITE(107552)), Value(e_73790), add(d_73788, Value(1.0))}; call(G.hash_264, undefined, t158116, uint32_t(3)); }))))); }))})}; invoke(t158114, NM(2), SITE(107553), t158115, uint32_t(1)); }); });
} }
(void)({ const Value t158118 = l_73789; ({ const Value t158119[] = {listed({Value((num(d_73788) * 72.0)), Value(40.0)}), listed({Value((num(d_73788) * 66.0)), Value(18.0)}), listed({Value((num(d_73788) * 62.0)), Value((-20.0))})}; invoke(t158118, NM(2), SITE(107554), t158119, uint32_t(3)); }); });
(void)({ const Value t158120[] = {K2_73775, P15_73780, l_73789, rock3_73781, Value(9.0), Value(0.13)}; call(G.beds_2523, undefined, t158120, uint32_t(6)); });
(void)({ const Value t158121 = P15_73780; ({ const Value t158122[] = {listed({listed({Value((num(d_73788) * 66.0)), Value((-2.0))}), listed({Value((num(d_73788) * 66.0)), Value(9.0)}), listed({Value((num(d_73788) * 250.0)), Value(9.0)}), listed({Value((num(d_73788) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t158121, NM(275), SITE(107555), t158122, uint32_t(3)); }); });
}
}
(void)({ const Value t158123 = P15_73780; ({ const Value t158124[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_73782}; invoke(t158123, NM(275), SITE(107556), t158124, uint32_t(2)); }); });
(void)({ const Value t158125 = P15_73780; ({ const Value t158126[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t158125, NM(113), SITE(107557), t158126, uint32_t(5)); }); });
for (Walk t158127(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t158127.next();) { Value a2_73791 = t158127.now();
{
(void)({ const Value t158128 = P15_73780; ({ const Value t158129[] = {Value((num(a2_73791) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_73782, Value(7.6)}; invoke(t158128, NM(285), SITE(107558), t158129, uint32_t(6)); }); });
(void)({ const Value t158130 = P15_73780; ({ const Value t158131[] = {Value((num(a2_73791) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t158130, NM(113), SITE(107559), t158131, uint32_t(5)); }); });
(void)({ const Value t158132 = P15_73780; ({ const Value t158133[] = {listed({listed({Value((num(a2_73791) - 3.0)), Value(25.0)}), listed({Value((num(a2_73791) - 1.4)), Value(28.6)}), listed({add(a2_73791, Value(1.4)), Value(28.6)}), listed({add(a2_73791, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t158132, NM(275), SITE(107560), t158133, uint32_t(2)); }); });
(void)({ const Value t158134 = P15_73780; ({ const Value t158135[] = {Value((num(a2_73791) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_73776, NM(137), SITE(107561)), a2_73791), made(SHAPE(500), {Value(1.0)})}; invoke(t158134, NM(284), SITE(107562), t158135, uint32_t(10)); }); });
(void)({ const Value t158136 = P15_73780; ({ const Value t158137[] = {listed({listed({Value((num(a2_73791) - 4.0)), Value(0.0)}), listed({Value((num(a2_73791) - 4.0)), Value(24.0)}), listed({add(a2_73791, Value(4.0)), Value(24.0)}), listed({add(a2_73791, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t158136, NM(282), SITE(107563), t158137, uint32_t(3)); }); });
}
}
{ double e_73792 = 0.0;
for (; (e_73792 < 9.0); (e_73792 = (e_73792 + 1.0))) {
(void)({ const Value t158139 = P15_73780; ({ const Value t158140[] = {Value(((-64.0) + (e_73792 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t158139, NM(287), SITE(107564), t158140, uint32_t(4)); }); });
} }
(void)({ const Value t158141[] = {K2_73775, P15_73780, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_477, undefined, t158141, uint32_t(6)); });
return undefined;
}
// loghill 75428
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74150 = c[0]; Value i_74151 = c[1]; Value T6_74152 = c[2]; 
Value P15_74153 = ({ const Value t159201[] = {K2_74150, T6_74152, made(SHAPE(260), {Value((less(({ const Value t159202 = T6_74152; ({ const Value t159203[] = {Value(1.0)}; invoke(t159202, NM(158), SITE(108186), t159203, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159201, uint32_t(3)); }); Value s2_74154 = get(i_74151, NM(137), SITE(108187));
(void)({ const Value t159204 = P15_74153; ({ const Value t159205[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t159206 = K2_74150; ({ const Value t159207[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t159206, NM(310), SITE(108188), t159207, uint32_t(2)); }); })}; invoke(t159204, NM(275), SITE(108189), t159205, uint32_t(2)); }); });
(void)({ const Value t159208 = P15_74153; ({ const Value t159209[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t159208, NM(275), SITE(108190), t159209, uint32_t(3)); }); });
{ double e_74155 = 0.0;
for (; (e_74155 < 13.0); (e_74155 = (e_74155 + 1.0))) {
{
double a2_74156 = ({ double t159212 = ((-26.0) + (e_74155 * 4.4)); (t159212 + (2.0 * num(({ const Value t159211[] = {s2_74154, Value(e_74155)}; call(G.hash_264, undefined, t159211, uint32_t(2)); })))); }); double b_74157 = ((6.4 - (std::fabs(a2_74156) * 0.19)) * num(({ const Value t159213[] = {s2_74154, Value(e_74155), Value(1.0)}; call(G.hash_264, undefined, t159213, uint32_t(3)); }))); double len3_74158 = (2.0 + (5.0 * num(({ const Value t159214[] = {s2_74154, Value(e_74155), Value(2.0)}; call(G.hash_264, undefined, t159214, uint32_t(3)); })))); double t_74159 = (0.7 + (0.5 * num(({ const Value t159215[] = {s2_74154, Value(e_74155), Value(3.0)}; call(G.hash_264, undefined, t159215, uint32_t(3)); })))); double u_74160 = (0.3 * (num(({ const Value t159216[] = {s2_74154, Value(e_74155), Value(4.0)}; call(G.hash_264, undefined, t159216, uint32_t(3)); })) - 0.5));
(void)({ const Value t159217 = P15_74153; ({ const Value t159218[] = {Value(a2_74156), Value((b_74157 + (t_74159 / 2.0))), Value((a2_74156 + len3_74158)), Value(((b_74157 + (t_74159 / 2.0)) + (u_74160 * len3_74158))), Value(t_74159), ({ Value t159219 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t159219, Jmod(e_74155, 3.0)); })}; invoke(t159217, NM(277), SITE(108191), t159218, uint32_t(6)); }); });
(void)({ const Value t159220 = P15_74153; ({ const Value t159221[] = {Value(a2_74156), Value((b_74157 + (t_74159 / 2.0))), Value((t_74159 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t159220, NM(262), SITE(108192), t159221, uint32_t(4)); }); });
(void)({ const Value t159222 = P15_74153; ({ const Value t159223[] = {Value(a2_74156), Value((b_74157 + (t_74159 / 2.0))), Value((t_74159 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t159222, NM(262), SITE(108193), t159223, uint32_t(5)); }); });
}
} }
(void)({ const Value t159224[] = {K2_74150, i_74151, Value((num(get(i_74151, NM(139), SITE(108194))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(286), {TX(978), Value(1.0)})})})}; call(G.people3_2517, undefined, t159224, uint32_t(4)); });
return undefined;
}
// bulbs 76895
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75114 = c[0]; Value P15_75115 = c[1]; Value a2_75116 = c[2]; Value b_75117 = c[3]; Value d_75118 = c[4]; Value e_75119 = c[5]; Value n3_75120 = c[6]; Value t161555 = c[7]; if (t161555.undef()) t161555 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_75121 = t161555; Value t161556 = c[8]; if (t161556.undef()) t161556 = Value(1.6); Value r_75122 = t161556; Value t161557 = c[9]; if (t161557.undef()) t161557 = Value(2.4); Value v_75123 = t161557; 
if (less(get(get(K2_75114, NM(192), SITE(109708)), NM(224), SITE(109709)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t161558[] = {K2_75114, P15_75115, Value(function(w12084, "", 2, {n3_75120, a2_75116, d_75118, b_75117, e_75119, v_75123, r_75122, q2_75121}, 2))}; call(G.alive_2077, undefined, t161558, uint32_t(3)); });
return undefined;
}
// canalpalace 77156
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75273 = c[0]; Value i_75274 = c[1]; Value T6_75275 = c[2]; 
Value P15_75276 = ({ const Value t161995[] = {K2_75273, T6_75275}; call(G.kit4_2553, undefined, t161995, uint32_t(2)); }); Value d_75277 = get(get(K2_75273, NM(192), SITE(109958)), NM(224), SITE(109959)); Value W9_75278 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R5_75279 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t161996 = P15_75276; ({ const Value t161997[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t161996, NM(113), SITE(109960), t161997, uint32_t(5)); }); });
(void)({ const Value t161998 = P15_75276; ({ const Value t161999[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_75274, NM(137), SITE(109961))}; invoke(t161998, NM(284), SITE(109962), t161999, uint32_t(9)); }); });
(void)({ const Value t162000 = P15_75276; ({ const Value t162001[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t162000, NM(113), SITE(109963), t162001, uint32_t(5)); }); });
(void)({ const Value t162002[] = {K2_75273, P15_75276, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2558, undefined, t162002, uint32_t(5)); });
(void)({ const Value t162003 = P15_75276; ({ const Value t162004[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R5_75279}; invoke(t162003, NM(113), SITE(109964), t162004, uint32_t(5)); }); });
(void)({ const Value t162005 = P15_75276; ({ const Value t162006[] = {({ const Value t162007 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t162008[] = {Value(function(w12105, "", 1, {}, 2))}; invoke(t162007, NM(16), SITE(109965), t162008, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t162005, NM(276), SITE(109966), t162006, uint32_t(3)); }); });
(void)({ const Value t162009 = P15_75276; ({ const Value t162010[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_75278}; invoke(t162009, NM(113), SITE(109967), t162010, uint32_t(5)); }); });
{ double e_75284 = 0.0;
for (; (e_75284 < 4.0); (e_75284 = (e_75284 + 1.0))) {
(void)({ const Value t162012 = P15_75276; ({ const Value t162013[] = {listed({listed({Value((37.0 + (e_75284 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_75284 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_75284 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_75284 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_75284 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t162012, NM(275), SITE(109968), t162013, uint32_t(3)); }); });
} }
(void)({ const Value t162014 = P15_75276; ({ const Value t162015[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_75278}; invoke(t162014, NM(113), SITE(109969), t162015, uint32_t(5)); }); });
(void)({ const Value t162016 = P15_75276; ({ const Value t162017[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t162018 = P15_75276; ({ const Value t162019[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t162018, NM(279), SITE(109970), t162019, uint32_t(1)); }); })}; invoke(t162016, NM(275), SITE(109971), t162017, uint32_t(2)); }); });
(void)({ const Value t162020[] = {K2_75273, P15_75276, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2558, undefined, t162020, uint32_t(5)); });
(void)({ const Value t162021 = P15_75276; ({ const Value t162022[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_75278}; invoke(t162021, NM(113), SITE(109972), t162022, uint32_t(5)); }); });
(void)({ const Value t162023 = P15_75276; ({ const Value t162024[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t162023, NM(113), SITE(109973), t162024, uint32_t(5)); }); });
{ double e_75285 = 0.0;
for (; (e_75285 < 13.0); (e_75285 = (e_75285 + 1.0))) {
{
double a2_75286 = ((-32.6) + (e_75285 * 4.7));
(void)({ const Value t162026 = P15_75276; ({ const Value t162027[] = {listed({listed({Value(a2_75286), Value(1.0)}), listed({Value(a2_75286), Value(5.4)}), listed({Value((a2_75286 + 1.7)), Value(7.6)}), listed({Value((a2_75286 + 3.4)), Value(5.4)}), listed({Value((a2_75286 + 3.4)), Value(1.0)})}), ({ const Value t162028 = K2_75273; ({ const Value t162029[] = {({ const Value t162030 = K2_75273; ({ const Value t162031[] = {({ const Value t162032 = get(K2_75273, NM(192), SITE(109974)); ({ const Value t162033[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t162032, NM(297), SITE(109975), t162033, uint32_t(1)); }); }), G.WARM4_466, Value((0.74 * num(({ const Value t162034 = get(K2_75273, NM(192), SITE(109976)); ({ const Value t162035[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t162034, NM(132), SITE(109977), t162035, uint32_t(4)); }); }))))}; invoke(t162030, NM(264), SITE(109978), t162031, uint32_t(3)); }); })}; invoke(t162028, NM(263), SITE(109979), t162029, uint32_t(1)); }); }), Value(false)}; invoke(t162026, NM(275), SITE(109980), t162027, uint32_t(3)); }); });
if (truthy(Jmod(e_75285, 2.0))) {
(void)({ const Value t162036 = P15_75276; ({ const Value t162037[] = {listed({listed({Value((a2_75286 + 0.4)), Value(11.0)}), listed({Value((a2_75286 + 0.4)), Value(14.4)}), listed({Value((a2_75286 + 1.7)), Value(16.4)}), listed({Value((a2_75286 + 3.0)), Value(14.4)}), listed({Value((a2_75286 + 3.0)), Value(11.0)})}), ({ const Value t162038 = K2_75273; ({ const Value t162039[] = {({ const Value t162040 = K2_75273; ({ const Value t162041[] = {({ const Value t162042 = get(K2_75273, NM(192), SITE(109981)); ({ const Value t162043[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t162042, NM(297), SITE(109982), t162043, uint32_t(1)); }); }), G.WARM4_466, Value((0.6 * num(({ const Value t162044 = get(K2_75273, NM(192), SITE(109983)); ({ const Value t162045[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t162044, NM(132), SITE(109984), t162045, uint32_t(4)); }); }))))}; invoke(t162040, NM(264), SITE(109985), t162041, uint32_t(3)); }); })}; invoke(t162038, NM(263), SITE(109986), t162039, uint32_t(1)); }); })}; invoke(t162036, NM(275), SITE(109987), t162037, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t162046 = P15_75276; ({ const Value t162047[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t162046, NM(276), SITE(109988), t162047, uint32_t(3)); }); });
{ double e_75287 = 0.0;
for (; (e_75287 < 21.0); (e_75287 = (e_75287 + 1.0))) {
(void)({ const Value t162049 = P15_75276; ({ const Value t162050[] = {listed({listed({Value(((-34.0) + (e_75287 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_75287 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_75287 * 3.0))), Value(19.0)})}), W9_75278, Value(false)}; invoke(t162049, NM(275), SITE(109989), t162050, uint32_t(3)); }); });
} }
(void)({ const Value t162051[] = {K2_75273, P15_75276, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2558, undefined, t162051, uint32_t(5)); });
(void)({ const Value t162052[] = {K2_75273, P15_75276, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2563, undefined, t162052, uint32_t(5)); });
(void)({ const Value t162053 = P15_75276; ({ const Value t162054[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_75278}; invoke(t162053, NM(275), SITE(109990), t162054, uint32_t(2)); }); });
(void)({ const Value t162055 = P15_75276; ({ const Value t162056[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_75278}; invoke(t162055, NM(113), SITE(109991), t162056, uint32_t(5)); }); });
{ double e_75288 = 0.0;
for (; (e_75288 < 3.0); (e_75288 = (e_75288 + 1.0))) {
(void)({ const Value t162058 = P15_75276; ({ const Value t162059[] = {listed({listed({Value((8.8 + (e_75288 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_75288 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_75288 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_75288 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_75288 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t162058, NM(275), SITE(109992), t162059, uint32_t(3)); }); });
} }
(void)({ const Value t162060 = P15_75276; ({ const Value t162061[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t162062 = P15_75276; ({ const Value t162063[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t162062, NM(279), SITE(109993), t162063, uint32_t(1)); }); })}; invoke(t162060, NM(275), SITE(109994), t162061, uint32_t(2)); }); });
{ double e_75289 = 0.0;
for (; (e_75289 < 8.0); (e_75289 = (e_75289 + 1.0))) {
(void)({ const Value t162065 = P15_75276; ({ const Value t162066[] = {listed({listed({listed({Value(((-46.0) + (e_75289 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_75289 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_75289) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t162065, NM(276), SITE(109995), t162066, uint32_t(3)); }); });
} }
Value g_75280 = ({ const Value t162067[] = {K2_75273, Value(30.0), Value(0.8), Value((num(({ const Value t162068 = T6_75275; ({ const Value t162069[] = {Value(4.0)}; invoke(t162068, NM(158), SITE(109996), t162069, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t162067, uint32_t(4)); }); double x_75281 = ((-8.0) + (num(get(g_75280, NM(7), SITE(109997))) * 0.8)); Value s2_75282 = ({ const Value t162070 = get(g_75280, NM(145), SITE(109998)); truthy(t162070) ? t162070 : Value(1.0); });
(void)({ const Value t162071 = P15_75276; ({ const Value t162072[] = {listed({listed({Value((x_75281 - (5.6 * num(s2_75282)))), Value(2.0)}), listed({Value((x_75281 - (5.0 * num(s2_75282)))), Value(0.9)}), listed({Value((x_75281 + (4.6 * num(s2_75282)))), Value(0.9)}), listed({Value((x_75281 + (5.8 * num(s2_75282)))), Value(2.6)}), listed({Value((x_75281 + (5.2 * num(s2_75282)))), Value(1.5)}), listed({Value((x_75281 - (4.6 * num(s2_75282)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t162071, NM(275), SITE(109999), t162072, uint32_t(2)); }); });
if (truthy(({ const bool t162074 = less(get(P15_75276, NM(265), SITE(110000)), Value(1.6), 1); !t162074 ? Value(t162074) : ({ const Value t162073[] = {K2_75273}; call(G.day8_2554, undefined, t162073, uint32_t(1)); }); }))) {
{
(void)({ const Value t162075 = K2_75273; ({ const Value t162076[] = {({ Value t162078 = get(i_75274, NM(78), SITE(110001)); add(t162078, Value(({ double t162077 = (x_75281 - (4.2 * num(s2_75282))); (t162077 * num(get(P15_75276, NM(145), SITE(110002)))); }))); }), Value((num(get(i_75274, NM(139), SITE(110003))) - 1.0)), made(SHAPE(1885), {s2_75282, TX(8232), TX(8287), Value(2.0), TX(6937)})}; invoke(t162075, NM(157), SITE(110004), t162076, uint32_t(3)); }); });
}
}
(void)({ const Value t162079[] = {K2_75273, i_75274, Value((num(get(i_75274, NM(139), SITE(110005))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value((-28.0)), made(SHAPE(260), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(260), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1442), {Value(1.0), TX(1317)})})})}; call(G.people4_2556, undefined, t162079, uint32_t(4)); });
for (Walk t162080(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t162080.next();) { Value a2_75290 = t162080.now();
(void)({ const Value t162081[] = {P15_75276, a2_75290, Value(0.0), Value(11.0), Value(double(i32(num(a2_75290)) & i32(15.0)))}; call(G.palm2_2237, undefined, t162081, uint32_t(5)); });
}
return undefined;
}
// piles 78737
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value T6_75973 = c[0]; Value P15_75974 = c[1]; Value x_75975 = c[2]; Value y_75976 = c[3]; Value w_75977 = c[4]; Value n3_75978 = c[5]; Value t163257 = c[6]; if (t163257.undef()) t163257 = Value(0.075); Value k_75979 = t163257; 
double s2_75980 = (num(w_75977) / num(n3_75978));
{ double e_75981 = 0.0;
for (; less(Value(e_75981), n3_75978, 0); (e_75981 = (e_75981 + 1.0))) {
{
Value col_75982 = ({ const Value t163259 = T6_75973; ({ const Value t163260[] = {({ Value t163263 = G.FRUIT2_2642; element(t163263, double(i32((num(({ const Value t163261 = T6_75973; ({ const Value t163262[] = {Value((70.0 + e_75981))}; invoke(t163261, NM(158), SITE(110589), t163262, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t163259, NM(182), SITE(110590), t163260, uint32_t(1)); }); }); Value a2_75983 = add(x_75975, Value((s2_75980 * (e_75981 + 0.5))));
for (Walk t163264(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t163264.next();) { const Value t163265 = listOf(t163264.now()); Value u_75984 = element(t163265, 0.0); Value v_75985 = element(t163265, 1.0);
(void)({ const Value t163266 = P15_75974; ({ const Value t163267[] = {add(a2_75983, Value(((num(u_75984) * num(k_75979)) * 1.7))), ({ Value t163268 = add(y_75976, k_75979); add(t163268, Value(((num(v_75985) * num(k_75979)) * 1.6))); }), k_75979, col_75982, Value(less(get(P15_75974, NM(265), SITE(110591)), Value(9.0), 1))}; invoke(t163266, NM(262), SITE(110592), t163267, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// guineas 78824
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76068 = c[0]; Value q2_76069 = c[1]; Value T6_76070 = c[2]; 
(void)({ Value t163416 = ({ const Value t163415[] = {T6_76070, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2631, undefined, t163415, uint32_t(4)); }); f2926(K2_76068, q2_76069, T6_76070, TX(1231), t163416, 0.55, 0.55, 26.0, made(SHAPE(1931), {Value(function(w12272, "each", 1, {K2_76068}, 2))})); });
return undefined;
}
// crocs 78884
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76128 = c[0]; Value q2_76129 = c[1]; Value T6_76130 = c[2]; 
Value lv_76131 = ({ const Value t163510 = ({ Value t163503; t163503 = ({ const Value t163505 = get(({ Value t163504 = get(K2_76128, NM(400), SITE(110739)); element(t163504, get(K2_76128, NM(401), SITE(110740))); }), NM(464), SITE(110741)); if (t163505.none()) goto L163502; get(t163505, NM(465), SITE(110742)); }); L163502: t163503; }); !t163510.none() ? t163510 : ({ Value t163507; t163507 = ({ const Value t163509 = get(({ Value t163508 = get(K2_76128, NM(400), SITE(110743)); element(t163508, get(K2_76128, NM(403), SITE(110744))); }), NM(464), SITE(110745)); if (t163509.none()) goto L163506; get(t163509, NM(465), SITE(110746)); }); L163506: t163507; }); });
if (equal(lv_76131, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_76132 = ({ const Value t163511[] = {T6_76130, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163511, uint32_t(4)); }); Value y_76133 = ({ const Value t163512 = K2_76128; ({ const Value t163513[] = {lv_76131, get(q2_76129, NM(139), SITE(110747))}; invoke(t163512, NM(324), SITE(110748), t163513, uint32_t(2)); }); }); double m3_76134 = ({ Value t163515 = get(K2_76128, NM(202), SITE(110749)); (num(t163515) / num(({ Value t163514 = get(q2_76129, NM(139), SITE(110750)); add(t163514, get(K2_76128, NM(314), SITE(110751))); }))); }); Value P15_76135 = ({ const Value t163516[] = {K2_76128, ({ const Value t163517 = K2_76128; ({ const Value t163518[] = {get(q2_76129, NM(78), SITE(110752)), get(q2_76129, NM(139), SITE(110753))}; invoke(t163517, NM(323), SITE(110754), t163518, uint32_t(2)); }); }), y_76133, Value(m3_76134), get(T6_76130, NM(269), SITE(110755))}; call(G.pen4_2359, undefined, t163516, uint32_t(5)); }); double L5_76136 = (5.0 + (5.5 * num(n3_76132)));
(void)({ const Value t163519 = P15_76135; ({ const Value t163520[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_76136 * 0.4)), Value(0.34)}), listed({Value((L5_76136 * 0.8)), Value(0.16)}), listed({Value(L5_76136), Value((-0.1))})}), ({ const Value t163521 = T6_76130; ({ const Value t163522[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t163521, NM(182), SITE(110756), t163522, uint32_t(1)); }); })}; invoke(t163519, NM(275), SITE(110757), t163520, uint32_t(2)); }); });
{ double j_76137 = 0.0;
for (; less(Value(j_76137), n3_76132, 0); (j_76137 = (j_76137 + 1.0))) {
(void)({ const Value t163524 = K2_76128; ({ const Value t163525[] = {TX(8357), ({ Value t163526 = add(get(q2_76129, NM(78), SITE(110758)), Value(0.4)); add(t163526, Value((j_76137 * 5.5))); }), get(q2_76129, NM(139), SITE(110759)), made(SHAPE(1954), {Value((less(({ const Value t163527 = T6_76130; ({ const Value t163528[] = {Value((8.0 + j_76137))}; invoke(t163527, NM(158), SITE(110760), t163528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_76133) - (0.28 * m3_76134)))})}; invoke(t163524, NM(1114), SITE(110761), t163525, uint32_t(4)); }); });
} }
return undefined;
}
// pumpkids 79057
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76264 = c[0]; Value q2_76265 = c[1]; Value T6_76266 = c[2]; 
Value P15_76267 = ({ const Value t163947[] = {K2_76264, q2_76265, T6_76266}; call(G.straight2_2630, undefined, t163947, uint32_t(3)); }); Value iron_76268 = ({ const Value t163948 = T6_76266; ({ const Value t163949[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t163948, NM(182), SITE(111007), t163949, uint32_t(1)); }); }); double a2_76269 = (std::sin((num(get(K2_76264, NM(154), SITE(111008))) * 3.0)) * 0.3);
(void)({ const Value t163950 = P15_76267; ({ const Value t163951[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t163952 = T6_76266; ({ const Value t163953[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t163952, NM(182), SITE(111009), t163953, uint32_t(1)); }); })}; invoke(t163950, NM(113), SITE(111010), t163951, uint32_t(5)); }); });
(void)({ const Value t163954 = P15_76267; ({ const Value t163955[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_76268}; invoke(t163954, NM(113), SITE(111011), t163955, uint32_t(5)); }); });
(void)({ const Value t163956 = P15_76267; ({ const Value t163957[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_76269))})})}), iron_76268, Value(Jmax(1.8, (0.08 * num(get(P15_76267, NM(265), SITE(111012))))))}; invoke(t163956, NM(276), SITE(111013), t163957, uint32_t(3)); }); });
if (less(get(get(K2_76264, NM(192), SITE(111014)), NM(293), SITE(111015)), Value(0.2), 1)) {
(void)({ const Value t163958 = P15_76267; ({ const Value t163959[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t163960 = K2_76264; ({ const Value t163961[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t163960, NM(263), SITE(111016), t163961, uint32_t(2)); }); }), Value(1.4)}; invoke(t163958, NM(276), SITE(111017), t163959, uint32_t(3)); }); });
}
(void)({ const Value t163962[] = {P15_76267, ({ const Value t163963 = T6_76266; ({ const Value t163964[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t163963, NM(182), SITE(111018), t163964, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2636, undefined, t163962, uint32_t(3)); });
(void)({ const Value t163965 = P15_76267; ({ const Value t163966[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t163967 = T6_76266; ({ const Value t163968[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t163967, NM(182), SITE(111019), t163968, uint32_t(1)); }); })}; invoke(t163965, NM(275), SITE(111020), t163966, uint32_t(2)); }); });
(void)({ const Value t163969 = K2_76264; ({ const Value t163970[] = {Value((num(get(q2_76265, NM(78), SITE(111021))) - 1.25)), get(q2_76265, NM(139), SITE(111022)), ({ Obj* t163971 = object(4); copyInto(t163971, ({ const Value t163972 = K2_76264; ({ const Value t163973[] = {get(q2_76265, NM(141), SITE(111023))}; invoke(t163972, NM(379), SITE(111024), t163973, uint32_t(1)); }); })); t163971->put(NM(164), Value(0.74)); t163971->put(NM(144), TX(979)); t163971->put(NM(145), Value(1.0)); Value{t163971}; })}; invoke(t163969, NM(157), SITE(111025), t163970, uint32_t(3)); }); });
{ double j_76270 = 0.0;
for (; ({ double t163976 = j_76270; less(Value(t163976), ({ const Value t163975[] = {T6_76266, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163975, uint32_t(4)); }), 0); }); (j_76270 = (j_76270 + 1.0))) {
(void)({ const Value t163977 = K2_76264; ({ const Value t163978[] = {({ Value t163979 = add(get(q2_76265, NM(78), SITE(111026)), Value(1.5)); add(t163979, Value((j_76270 * 0.8))); }), ({ Value t163980 = get(q2_76265, NM(139), SITE(111027)); add(t163980, Value((0.2 * j_76270))); }), ({ Obj* t163981 = object(4); copyInto(t163981, ({ const Value t163982 = K2_76264; ({ const Value t163983[] = {add(({ Value t163984 = get(q2_76265, NM(141), SITE(111028)); add(t163984, Value(j_76270)); }), Value(1.0))}; invoke(t163982, NM(379), SITE(111029), t163983, uint32_t(1)); }); })); t163981->put(NM(164), Value((0.6 + (0.2 * num(({ const Value t163985 = T6_76266; ({ const Value t163986[] = {Value((9.0 + j_76270))}; invoke(t163985, NM(158), SITE(111030), t163986, uint32_t(1)); }); })))))); t163981->put(NM(144), ((j_76270 == 1.0) ? TX(1317) : TX(70))); t163981->put(NM(145), Value((-1.0))); Value{t163981}; })}; invoke(t163977, NM(157), SITE(111031), t163978, uint32_t(3)); }); });
} }
return undefined;
}
// ripple 79371
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76480 = c[0]; Value x_76481 = c[1]; Value y_76482 = c[2]; Value w_76483 = c[3]; Value t164564 = c[4]; if (t164564.undef()) t164564 = Value(3.0); Value n3_76484 = t164564; 
const Value t164565 = K2_76480; needObject(t164565); Value c2_76485 = get(t164565, NM(160), SITE(111414));
(void)({ const Value t164568 = ({ const Value t164566 = K2_76480; ({ const Value t164567[] = {G.WHITE13_2618, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_76480, NM(192), SITE(111415)), NM(293), SITE(111416)))))))}; invoke(t164566, NM(263), SITE(111417), t164567, uint32_t(2)); }); }); set(c2_76485, NM(179), t164568, SITE(111418)); t164568; });
(void)({ const double t164569 = 0.8; set(c2_76485, NM(183), Value(t164569), SITE(111419)); t164569; });
(void)({ const Value t164570 = c2_76485; invoke(t164570, NM(180), SITE(111420), nullptr, uint32_t(0)); });
{ double e_76486 = 0.0;
for (; less(Value(e_76486), n3_76484, 0); (e_76486 = (e_76486 + 1.0))) {
{
Value u_76487 = ({ Value t164572 = get(K2_76480, NM(154), SITE(111421)); f61(t164572, 0.3, e_76486, n3_76484, undefined); });
(void)({ const Value t164573 = c2_76485; ({ const Value t164574[] = {Value((num(x_76481) - (num(w_76483) * num(add(Value(0.6), u_76487))))), add(y_76482, Value((num(u_76487) * 3.0)))}; invoke(t164573, NM(187), SITE(111422), t164574, uint32_t(2)); }); });
(void)({ const Value t164575 = c2_76485; ({ const Value t164576[] = {add(x_76481, Value((num(w_76483) * num(add(Value(0.6), u_76487))))), add(y_76482, Value((num(u_76487) * 3.0)))}; invoke(t164575, NM(186), SITE(111423), t164576, uint32_t(2)); }); });
}
} }
(void)({ const Value t164577 = c2_76485; invoke(t164577, NM(184), SITE(111424), nullptr, uint32_t(0)); });
return undefined;
}
// function 79477
Value w12367(const Call& c) { (void)c;   const Value T6_76548 = c.fn->held_()[0]; const Value K2_76546 = c.fn->held_()[1]; const Value i_76547 = c.fn->held_()[2];   
return f12365(listed({listed({TX(8352), Value((-20.0)), Value(1.0)}), listed({TX(8352), Value((-15.0)), Value(1.0)}), listed({TX(1508), Value(20.0), Value((-1.0))}), listed({TX(1454), Value(32.0), Value((-1.0))})}), T6_76548, K2_76546, i_76547);
}
// mokoro 79685
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76680 = c[0]; Value i_76681 = c[1]; Value T6_76682 = c[2]; 
if (!truthy(({ const Value t165267[] = {K2_76680, i_76681, Value((-160.0)), Value(160.0)}; call(G.wide2_2651, undefined, t165267, uint32_t(4)); }))) {
return undefined;
}
double u_76683 = Jmod(num(({ double t165270 = ((num(get(K2_76680, NM(154), SITE(111894))) * 0.9) / 300.0); add(Value(t165270), ({ const Value t165268 = T6_76682; ({ const Value t165269[] = {Value(1.0)}; invoke(t165268, NM(158), SITE(111895), t165269, uint32_t(1)); }); })); })), 2.0); double a2_76684 = ((((u_76683 < 1.0) ? u_76683 : (2.0 - u_76683)) * 300.0) - 150.0); double d_76685 = ((u_76683 < 1.0) ? 1.0 : (-1.0)); Value x_76686 = ({ const Value t165271 = K2_76680; ({ const Value t165272[] = {add(get(i_76681, NM(78), SITE(111896)), Value(a2_76684)), get(i_76681, NM(139), SITE(111897))}; invoke(t165271, NM(323), SITE(111898), t165272, uint32_t(2)); }); }); double y_76687 = ({ Value t165275 = ({ const Value t165273 = K2_76680; ({ const Value t165274[] = {Value(G.RIVER2_2659), get(i_76681, NM(139), SITE(111899))}; invoke(t165273, NM(324), SITE(111900), t165274, uint32_t(2)); }); }); (num(t165275) - (0.3 * std::sin((num(get(K2_76680, NM(154), SITE(111901))) * 1.4)))); }); Value P15_76688 = ({ const Value t165276[] = {K2_76680, x_76686, Value(y_76687), get(T6_76682, NM(265), SITE(111902)), get(T6_76682, NM(49), SITE(111903)), Value(d_76685)}; call(G.pen4_2359, undefined, t165276, uint32_t(6)); });
(void)({ const Value t165277[] = {K2_76680, x_76686, Value((y_76687 + 2.0)), Value((4.0 * num(get(T6_76682, NM(265), SITE(111904))))), Value(2.0)}; call(G.ripple_2657, undefined, t165277, uint32_t(5)); });
double sway2_76689 = (std::sin((num(get(K2_76680, NM(154), SITE(111905))) * 0.9)) * 0.5);
Value Q6_76690 = ({ const Value t165278[] = {K2_76680, Value((num(add(get(i_76681, NM(78), SITE(111906)), Value(a2_76684))) - (d_76685 * 2.0))), get(i_76681, NM(139), SITE(111907)), get(T6_76682, NM(49), SITE(111908)), Value(d_76685), Value((y_76687 - (0.2 * num(get(T6_76682, NM(265), SITE(111909))))))}; call(G.spot_2624, undefined, t165278, uint32_t(6)); });
(void)({ const Value t165279 = K2_76680; ({ const Value t165280[] = {get(K2_76680, NM(160), SITE(111910)), ({ const Value t165281 = Q6_76690; ({ const Value t165282[] = {Value(0.0)}; invoke(t165281, NM(114), SITE(111911), t165282, uint32_t(1)); }); }), ({ const Value t165283 = Q6_76690; ({ const Value t165284[] = {Value(0.0)}; invoke(t165283, NM(271), SITE(111912), t165284, uint32_t(1)); }); }), get(T6_76682, NM(265), SITE(111913)), ({ Obj* t165285 = object(5); copyInto(t165285, ({ const Value t165286 = K2_76680; ({ const Value t165287[] = {Value(Jmod(num(get(i_76681, NM(137), SITE(111914))), 37.0))}; invoke(t165286, NM(379), SITE(111915), t165287, uint32_t(1)); }); })); t165285->put(NM(145), Value(d_76685)); t165285->put(NM(49), get(T6_76682, NM(49), SITE(111916))); t165285->put(NM(154), get(K2_76680, NM(154), SITE(111917))); t165285->put(NM(144), TX(979)); Value{t165285}; })}; invoke(t165279, NM(1593), SITE(111918), t165280, uint32_t(5)); }); });
Value S37_76691 = ({ const Value t165288[] = {K2_76680, add(add(get(i_76681, NM(78), SITE(111919)), Value(a2_76684)), Value((d_76685 * 0.8))), get(i_76681, NM(139), SITE(111920)), get(T6_76682, NM(49), SITE(111921)), Value(d_76685), Value((y_76687 - (0.12 * num(get(T6_76682, NM(265), SITE(111922))))))}; call(G.spot_2624, undefined, t165288, uint32_t(6)); });
(void)({ const Value t165289 = K2_76680; ({ const Value t165290[] = {get(K2_76680, NM(160), SITE(111923)), ({ const Value t165291 = S37_76691; ({ const Value t165292[] = {Value(0.0)}; invoke(t165291, NM(114), SITE(111924), t165292, uint32_t(1)); }); }), ({ const Value t165293 = S37_76691; ({ const Value t165294[] = {Value(0.0)}; invoke(t165293, NM(271), SITE(111925), t165294, uint32_t(1)); }); }), get(T6_76682, NM(265), SITE(111926)), ({ Obj* t165295 = object(5); copyInto(t165295, ({ const Value t165296 = K2_76680; ({ const Value t165297[] = {Value(Jmod(num(get(i_76681, NM(137), SITE(111927))), 41.0))}; invoke(t165296, NM(379), SITE(111928), t165297, uint32_t(1)); }); })); t165295->put(NM(145), Value(d_76685)); t165295->put(NM(49), get(T6_76682, NM(49), SITE(111929))); t165295->put(NM(154), get(K2_76680, NM(154), SITE(111930))); t165295->put(NM(144), TX(1224)); Value{t165295}; })}; invoke(t165289, NM(1593), SITE(111931), t165290, uint32_t(5)); }); });
(void)({ const Value t165298 = P15_76688; ({ const Value t165299[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_76689)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_76689 * 0.4))), Value(0.0)})})}), get(T6_76682, NM(49), SITE(111932)), Value(Jmax(0.8, (0.07 * num(get(T6_76682, NM(265), SITE(111933))))))}; invoke(t165298, NM(276), SITE(111934), t165299, uint32_t(3)); }); });
(void)({ const Value t165300 = P15_76688; ({ const Value t165301[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t165302 = T6_76682; ({ const Value t165303[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t165302, NM(270), SITE(111935), t165303, uint32_t(1)); }); })}; invoke(t165300, NM(275), SITE(111936), t165301, uint32_t(2)); }); });
return undefined;
}
// shop 80432
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76946 = c[0]; Value i_76947 = c[1]; Value B13_76948 = c[2]; Value T6_76949 = c[3]; 
Value P15_76950 = ({ const Value t166106[] = {K2_76946, ({ const Value t166107 = B13_76948; ({ const Value t166108[] = {Value(0.0)}; invoke(t166107, NM(114), SITE(112479), t166108, uint32_t(1)); }); }), ({ const Value t166109 = B13_76948; ({ const Value t166110[] = {Value(0.0)}; invoke(t166109, NM(271), SITE(112480), t166110, uint32_t(1)); }); }), get(B13_76948, NM(265), SITE(112481)), get(T6_76949, NM(269), SITE(112482))}; call(G.pen4_2359, undefined, t166106, uint32_t(5)); }); Value mat5_76951 = Value(function(w12431, "mat5", 1, {K2_76946, T6_76949}, 2)); Value acc_76952 = f12431(get(T6_76949, NM(1040), SITE(112483)), K2_76946, T6_76949); Value k_76953 = ({ const Value t166111[] = {i_76947}; call(G.look2_2663, undefined, t166111, uint32_t(1)); }); const Value t166112 = K2_76946; needObject(t166112); Value L5_76955 = get(t166112, NM(192), SITE(112484));
(void)({ const double t166113 = 1.0; set(get(K2_76946, NM(160), SITE(112485)), NM(183), Value(t166113), SITE(112486)); t166113; });
(void)({ Value t166115 = get(K2_76946, NM(160), SITE(112488)); ({ const Value t166114 = get(T6_76949, NM(269), SITE(112487)); set(t166115, NM(179), t166114, SITE(112489)); t166114; }); });
if (equal(k_76953, TX(144))) {
{
Value o_76958 = f12431(G.PLASTER_667, K2_76946, T6_76949); Value w_76959 = f12431(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_76946, T6_76949); Value glass3_76960 = ({ const Value t166116 = K2_76946; ({ const Value t166117[] = {({ const Value t166118 = K2_76946; ({ const Value t166119[] = {({ const Value t166120 = T6_76949; ({ const Value t166121[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t166120, NM(832), SITE(112490), t166121, uint32_t(1)); }); }), G.WARM12_2619, Value((0.7 * num(get(L5_76955, NM(224), SITE(112491)))))}; invoke(t166118, NM(264), SITE(112492), t166119, uint32_t(3)); }); })}; invoke(t166116, NM(263), SITE(112493), t166117, uint32_t(1)); }); });
if (!truthy(get(T6_76949, NM(442), SITE(112494)))) {
{
(void)({ const Value t166122 = P15_76950; ({ const Value t166123[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_76958}; invoke(t166122, NM(275), SITE(112495), t166123, uint32_t(2)); }); });
(void)({ const Value t166124 = P15_76950; ({ const Value t166125[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t166126 = K2_76946; ({ const Value t166127[] = {({ const Value t166128 = T6_76949; ({ const Value t166129[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t166128, NM(832), SITE(112496), t166129, uint32_t(1)); }); })}; invoke(t166126, NM(263), SITE(112497), t166127, uint32_t(1)); }); }), Value(1.2)}; invoke(t166124, NM(276), SITE(112498), t166125, uint32_t(3)); }); });
(void)({ const Value t166130 = P15_76950; ({ const Value t166131[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_76958}; invoke(t166130, NM(275), SITE(112499), t166131, uint32_t(2)); }); });
(void)({ const Value t166132 = P15_76950; ({ const Value t166133[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_76960}; invoke(t166132, NM(113), SITE(112500), t166133, uint32_t(5)); }); });
(void)({ const Value t166134 = P15_76950; ({ const Value t166135[] = {({ const Value t166136 = global(NM(175), SITE(112501)); ({ const Value t166137[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12433, "", 2, {}, 2))}; invoke(t166136, NM(131), SITE(112502), t166137, uint32_t(2)); }); }), w_76959, Value(1.2)}; invoke(t166134, NM(276), SITE(112503), t166135, uint32_t(3)); }); });
for (Walk t166138(listed({Value(5.75), Value(7.25)})); t166138.next();) { Value y_76963 = t166138.now();
(void)({ const Value t166139 = P15_76950; ({ const Value t166140[] = {Value((-3.6)), y_76963, Value(7.2), Value(0.1), w_76959, Value(false)}; invoke(t166139, NM(113), SITE(112504), t166140, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166141 = P15_76950; ({ const Value t166142[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_76958}; invoke(t166141, NM(275), SITE(112505), t166142, uint32_t(2)); }); });
for (Walk t166143(listed({Value(3.05), Value(3.3), Value(3.55)})); t166143.next();) { Value y_76964 = t166143.now();
(void)({ const Value t166144 = P15_76950; ({ const Value t166145[] = {Value((-8.9)), y_76964, Value(18.8), Value(0.09), w_76959, Value(false)}; invoke(t166144, NM(113), SITE(112506), t166145, uint32_t(6)); }); });
}
if (!truthy(get(T6_76949, NM(442), SITE(112507)))) {
{
(void)({ const Value t166146 = P15_76950; ({ const Value t166147[] = {G.NDEGE_666, Value(0.0), Value(9.45), ({ const Value t166148[] = {G.NDEGE_666, Value(2.15), Value(0.66)}; call(G.fitOf_358, undefined, t166148, uint32_t(3)); }), ({ const Value t166149 = K2_76946; ({ const Value t166150[] = {({ const Value t166151 = K2_76946; ({ const Value t166152[] = {({ const Value t166153 = T6_76949; ({ const Value t166154[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t166153, NM(832), SITE(112508), t166154, uint32_t(1)); }); }), G.WARM12_2619, Value((0.8 * num(get(L5_76955, NM(224), SITE(112509)))))}; invoke(t166151, NM(264), SITE(112510), t166152, uint32_t(3)); }); }), Value(0.96)}; invoke(t166149, NM(263), SITE(112511), t166150, uint32_t(2)); }); })}; invoke(t166146, NM(39), SITE(112512), t166147, uint32_t(5)); }); });
}
}
(void)({ const Value t166155 = T6_76949; ({ const Value t166156[] = {B13_76948}; invoke(t166155, NM(430), SITE(112513), t166156, uint32_t(1)); }); });
(void)({ const Value t166157 = P15_76950; ({ const Value t166158[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f12431(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_76946, T6_76949), Value(Jmax(1.4, (0.14 * num(get(B13_76948, NM(265), SITE(112514))))))}; invoke(t166157, NM(276), SITE(112515), t166158, uint32_t(3)); }); });
}
} else {
if (equal(k_76953, TX(143))) {
{
Value c2_76965 = ({ Value t166159 = G.STRONG_2621; element(t166159, double(i32((num(f12432(1.0, i_76947)) * 7.0)) | i32(0.0))); });
(void)({ const Value t166160 = P15_76950; ({ const Value t166161[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12431(c2_76965, K2_76946, T6_76949)}; invoke(t166160, NM(113), SITE(112516), t166161, uint32_t(5)); }); });
(void)({ const Value t166162 = P15_76950; ({ const Value t166163[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_76952, Value(false)}; invoke(t166162, NM(113), SITE(112517), t166163, uint32_t(6)); }); });
(void)({ const Value t166164 = P15_76950; ({ const Value t166165[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f12431(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_76946, T6_76949)}; invoke(t166164, NM(275), SITE(112518), t166165, uint32_t(2)); }); });
Value name_76966 = ({ const Value t166166[] = {({ const Value t166168 = ({ const Value t166167[] = {get(K2_76946, NM(150), SITE(112519)), get(i_76947, NM(78), SITE(112520)), TX(1493)}; call(G.wordAt_349, undefined, t166167, uint32_t(3)); }); truthy(t166168) ? t166168 : listed({TX(2120)}); }), get(i_76947, NM(137), SITE(112521))}; call(G.pickOf_351, undefined, t166166, uint32_t(2)); });
(void)({ const Value t166169 = T6_76949; ({ const Value t166170[] = {B13_76948}; invoke(t166169, NM(430), SITE(112522), t166170, uint32_t(1)); }); });
(void)({ const Value t166171 = P15_76950; ({ const Value t166172[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f12431(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_76946, T6_76949)}; invoke(t166171, NM(113), SITE(112523), t166172, uint32_t(5)); }); });
(void)({ const Value t166173 = P15_76950; ({ const Value t166174[] = {name_76966, Value(3.75), Value(3.12), ({ const Value t166175[] = {name_76966, Value(8.2), Value(0.54)}; call(G.fitOf_358, undefined, t166175, uint32_t(3)); }), ({ const Value t166176 = K2_76946; ({ const Value t166177[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t166176, NM(263), SITE(112524), t166177, uint32_t(2)); }); })}; invoke(t166173, NM(39), SITE(112525), t166174, uint32_t(5)); }); });
{ double e_76967 = 0.0;
for (; (e_76967 < 4.0); (e_76967 = (e_76967 + 1.0))) {
(void)({ const Value t166179 = P15_76950; ({ const Value t166180[] = {listed({listed({Value(((-7.4) + (e_76967 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_76967 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_76967 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_76967 * 1.25))), Value(3.0)})}), f12431((truthy(double(i32(e_76967) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_76949, NM(1040), SITE(112526))), K2_76946, T6_76949)}; invoke(t166179, NM(275), SITE(112527), t166180, uint32_t(2)); }); });
} }
(void)({ const Value t166181 = P15_76950; ({ const Value t166182[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f12431(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_76946, T6_76949)}; invoke(t166181, NM(113), SITE(112528), t166182, uint32_t(5)); }); });
(void)({ const Value t166183 = P15_76950; ({ const Value t166184[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t166185 = K2_76946; ({ const Value t166186[] = {G.WHITE13_2618, Value(0.9)}; invoke(t166185, NM(263), SITE(112529), t166186, uint32_t(2)); }); }), Value(false)}; invoke(t166183, NM(275), SITE(112530), t166184, uint32_t(3)); }); });
(void)f2917(K2_76946, P15_76950, mat5_76951, 11.8, 2.0);
}
} else {
if (equal(k_76953, TX(1005))) {
{
Value th2_76968 = f12431(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_76946, T6_76949); Value wood5_76969 = f12431(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_76946, T6_76949);
(void)({ const Value t166187[] = {K2_76946, P15_76950, mat5_76951, get(i_76947, NM(137), SITE(112531)), made(SHAPE(1978), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7304, undefined, t166187, uint32_t(5)); });
(void)({ const Value t166188 = P15_76950; ({ const Value t166189[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f12431(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_76946, T6_76949)}; invoke(t166188, NM(113), SITE(112532), t166189, uint32_t(5)); }); });
(void)({ const Value t166190 = P15_76950; ({ const Value t166191[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f12431(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_76946, T6_76949), Value(false)}; invoke(t166190, NM(113), SITE(112533), t166191, uint32_t(6)); }); });
(void)({ const Value t166192 = T6_76949; ({ const Value t166193[] = {B13_76948}; invoke(t166192, NM(430), SITE(112534), t166193, uint32_t(1)); }); });
(void)({ const Value t166194 = P15_76950; ({ const Value t166195[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_76968}; invoke(t166194, NM(275), SITE(112535), t166195, uint32_t(2)); }); });
(void)({ const Value t166196 = P15_76950; ({ const Value t166197[] = {({ const Value t166198 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t166199[] = {Value(function(w12434, "", 1, {}, 2))}; invoke(t166198, NM(16), SITE(112536), t166199, uint32_t(1)); }); }), ({ const Value t166200 = K2_76946; ({ const Value t166201[] = {G.BLACK10_2620, Value(0.16)}; invoke(t166200, NM(263), SITE(112537), t166201, uint32_t(2)); }); }), Value(0.8)}; invoke(t166196, NM(276), SITE(112538), t166197, uint32_t(3)); }); });
(void)({ const Value t166202 = P15_76950; ({ const Value t166203[] = {({ const Value t166204 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t166205[] = {Value(function(w12435, "", 1, {}, 2))}; invoke(t166204, NM(16), SITE(112539), t166205, uint32_t(1)); }); }), wood5_76969, Value(Jmax(1.6, (0.2 * num(get(B13_76948, NM(265), SITE(112540))))))}; invoke(t166202, NM(276), SITE(112541), t166203, uint32_t(3)); }); });
(void)({ const Value t166206 = P15_76950; ({ const Value t166207[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f12431(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_76946, T6_76949)}; invoke(t166206, NM(113), SITE(112542), t166207, uint32_t(5)); }); });
(void)({ const Value t166208 = P15_76950; ({ const Value t166209[] = {({ Value t166210 = (equal(get(i_76947, NM(404), SITE(112543)), TX(8420)) ? listed({TX(8414), TX(8415), TX(8416), TX(8417)}) : listed({TX(8418), TX(8415), TX(8419), TX(8417)})); element(t166210, Jmod(num(get(i_76947, NM(137), SITE(112544))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t166211 = K2_76946; ({ const Value t166212[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t166211, NM(263), SITE(112545), t166212, uint32_t(2)); }); })}; invoke(t166208, NM(39), SITE(112546), t166209, uint32_t(5)); }); });
if (less(get(L5_76955, NM(224), SITE(112547)), Value(0.01), 1)) {
for (Walk t166213(listed({Value((-8.6)), Value(8.2)})); t166213.next();) { Value a2_76972 = t166213.now();
(void)({ const Value t166214[] = {K2_76946, ({ const Value t166215 = P15_76950; ({ const Value t166216[] = {a2_76972}; invoke(t166215, NM(114), SITE(112548), t166216, uint32_t(1)); }); }), ({ const Value t166217 = P15_76950; ({ const Value t166218[] = {Value(2.4)}; invoke(t166217, NM(271), SITE(112549), t166218, uint32_t(1)); }); }), Value((3.0 * num(get(B13_76948, NM(265), SITE(112550))))), G.WARM12_2619, Value((0.5 * num(get(L5_76955, NM(224), SITE(112551)))))}; call(G.glow2_2360, undefined, t166214, uint32_t(6)); });
}
}
}
} else {
{
Value white2_76973 = f12431(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_76946, T6_76949);
(void)({ const Value t166219 = P15_76950; ({ const Value t166220[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_76973}; invoke(t166219, NM(113), SITE(112552), t166220, uint32_t(5)); }); });
(void)({ const Value t166221 = P15_76950; ({ const Value t166222[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f12431(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_76946, T6_76949)}; invoke(t166221, NM(275), SITE(112553), t166222, uint32_t(2)); }); });
(void)({ const Value t166223 = P15_76950; ({ const Value t166224[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_76973}; invoke(t166223, NM(275), SITE(112554), t166224, uint32_t(2)); }); });
(void)({ const Value t166225 = P15_76950; ({ const Value t166226[] = {TX(8421), Value(0.5), Value(4.7), Value(0.6), ({ const Value t166227 = K2_76946; ({ const Value t166228[] = {G.BLACK10_2620, Value(0.55)}; invoke(t166227, NM(263), SITE(112555), t166228, uint32_t(2)); }); })}; invoke(t166225, NM(39), SITE(112556), t166226, uint32_t(5)); }); });
(void)({ const Value t166229 = T6_76949; ({ const Value t166230[] = {B13_76948}; invoke(t166229, NM(430), SITE(112557), t166230, uint32_t(1)); }); });
(void)({ const Value t166231 = P15_76950; ({ const Value t166232[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f12431(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_76946, T6_76949)}; invoke(t166231, NM(275), SITE(112558), t166232, uint32_t(2)); }); });
(void)({ const Value t166233 = P15_76950; ({ const Value t166234[] = {({ const Value t166235 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t166236[] = {Value(function(w12436, "", 1, {}, 2))}; invoke(t166235, NM(16), SITE(112559), t166236, uint32_t(1)); }); }), f12431(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_76946, T6_76949), Value(Jmax(1.5, (0.13 * num(get(B13_76948, NM(265), SITE(112560))))))}; invoke(t166233, NM(276), SITE(112561), t166234, uint32_t(3)); }); });
(void)({ const Value t166237 = P15_76950; ({ const Value t166238[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f12431(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_76946, T6_76949)}; invoke(t166237, NM(113), SITE(112562), t166238, uint32_t(5)); }); });
Value name_76974 = ({ const Value t166239[] = {({ const Value t166241 = ({ const Value t166240[] = {get(K2_76946, NM(150), SITE(112563)), get(i_76947, NM(78), SITE(112564)), TX(1493)}; call(G.wordAt_349, undefined, t166240, uint32_t(3)); }); truthy(t166241) ? t166241 : listed({TX(8422)}); }), get(i_76947, NM(137), SITE(112565))}; call(G.pickOf_351, undefined, t166239, uint32_t(2)); });
(void)({ const Value t166242 = P15_76950; ({ const Value t166243[] = {name_76974, Value((-4.2)), Value(3.25), ({ const Value t166244[] = {name_76974, Value(4.8), Value(0.6)}; call(G.fitOf_358, undefined, t166244, uint32_t(3)); }), ({ const Value t166245 = K2_76946; ({ const Value t166246[] = {G.WHITE13_2618, Value(0.92)}; invoke(t166245, NM(263), SITE(112566), t166246, uint32_t(2)); }); })}; invoke(t166242, NM(39), SITE(112567), t166243, uint32_t(5)); }); });
Value w_76975 = f12431(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_76946, T6_76949);
(void)({ const Value t166247 = P15_76950; ({ const Value t166248[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_76975}; invoke(t166247, NM(113), SITE(112568), t166248, uint32_t(5)); }); });
(void)({ const Value t166249 = P15_76950; ({ const Value t166250[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_76975, Value(1.5)}; invoke(t166249, NM(276), SITE(112569), t166250, uint32_t(3)); }); });
{ double e_76977 = 0.0;
for (; (e_76977 < 7.0); (e_76977 = (e_76977 + 1.0))) {
(void)({ const Value t166252 = P15_76950; ({ const Value t166253[] = {Value((10.3 + (e_76977 * 0.5))), Value(0.94), Value(0.17), f12431(({ Value t166254 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t166254, Jmod(e_76977, 4.0)); }), K2_76946, T6_76949), Value(true)}; invoke(t166252, NM(262), SITE(112570), t166253, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// spices 81023
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77243 = c[0]; 
const Value t167013 = S37_77243; needObject(t167013); Value P15_77244 = get(t167013, NM(832), SITE(113029)); Value mat5_77245 = get(t167013, NM(270), SITE(113030));
(void)({ const Value t167014[] = {S37_77243, Value(0.0), Value(3.8), Value(2.1), ({ const Value t167015 = S37_77243; ({ const Value t167016[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t167015, NM(1090), SITE(113031), t167016, uint32_t(2)); }); }), made(SHAPE(1984), {(truthy(double(i32(num(get(S37_77243, NM(141), SITE(113032)))) & i32(1.0))) ? G.WHITE14_2668 : ({ 0.0; undefined; }))})}; call(G.tarp_7325, undefined, t167014, uint32_t(6)); });
(void)({ const Value t167017[] = {S37_77243, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2676, undefined, t167017, uint32_t(4)); });
(void)({ const Value t167018 = S37_77243; ({ const Value t167019[] = {Value(function(w12518, "", 0, {S37_77243, P15_77244, mat5_77245}, 2))}; invoke(t167018, NM(594), SITE(113033), t167019, uint32_t(1)); }); });
(void)({ const Value t167020[] = {S37_77243, Value(0.4)}; call(G.seller_2685, undefined, t167020, uint32_t(2)); });
(void)({ const Value t167021[] = {S37_77243, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2686, undefined, t167021, uint32_t(2)); });
(void)({ const Value t167022 = S37_77243; ({ const Value t167023[] = {Value(0.2), Value(1.95)}; invoke(t167022, NM(1653), SITE(113034), t167023, uint32_t(2)); }); });
return undefined;
}
// jungle 81609
Value w12594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167761[] = {Value(8.0), ({ const Value t167762[] = {G.jungle_2727}; call(G.mid3_2736, undefined, t167762, uint32_t(1)); })}; call(G.set7_2715, undefined, t167761, uint32_t(2)); });
}
// bunch 85519
Value f12833(double a2_79506, double b_79507, double e_79508, Value q2_79501, Value P15_79503, Value f3_79504, Value T6_79502) { Globals& G = *now_; 
Value l_79509 = Value(array());
{ double k_79510 = 0.0;
for (; (k_79510 < 11.0); (k_79510 = (k_79510 + 1.0))) {
{
double g_79511 = ({ double t173348 = (k_79510 / 11.0); (t173348 * G.TAU42_2778); }); double R5_79512 = ({ double t173350 = (truthy(double(i32(k_79510) & i32(1.0))) ? 0.25 : 0.2); (t173350 * (1.0 + (0.2 * num(({ const Value t173349[] = {get(q2_79501, NM(141), SITE(116981)), Value(e_79508), Value(k_79510)}; call(G.hash_264, undefined, t173349, uint32_t(3)); }))))); });
(void)({ const Value t173351 = l_79509; ({ const Value t173352[] = {listed({Value((a2_79506 + ((std::cos(g_79511) * R5_79512) * 1.1))), Value((b_79507 + (std::sin(g_79511) * R5_79512)))})}; invoke(t173351, NM(2), SITE(116982), t173352, uint32_t(1)); }); });
}
} }
(void)({ const Value t173353 = P15_79503; ({ const Value t173354[] = {l_79509, ({ const Value t173355[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_79508, 3.0))}; call(f3_79504, undefined, t173355, uint32_t(1)); }), Value(less(get(T6_79502, NM(265), SITE(116983)), Value(6.0), 1))}; invoke(t173353, NM(275), SITE(116984), t173354, uint32_t(3)); }); });
return undefined;
}
// cape 85709
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value X_79631 = c[0]; Value z_79632 = c[1]; Value base11_79633 = c[2]; Value k_79634 = c[3]; Value sd_79635 = c[4]; Value w_79636 = c[5]; Value land2_79637 = c[6]; 
Value n3_79638 = ({ const Value t173628[] = {sd_79635, k_79634, X_79631, z_79632}; call(G.roll_2828, undefined, t173628, uint32_t(4)); }); double off3_79639 = Jmax(0.0, (num(z_79632) - 45.0)); Value side8_79640 = ({ const Value t173629[] = {sd_79635, Value(616.0), Value((num(X_79631) / 5200.0))}; call(G.noise_265, undefined, t173629, uint32_t(3)); }); Value low9_79641 = ({ Value t173631 = add(base11_79633, Value(((num(({ const Value t173630[] = {Value(off3_79639), Value(10.0), Value(220.0)}; call(G.ease_263, undefined, t173630, uint32_t(3)); })) * 3.0) * num(n3_79638)))); add(t173631, Value(((Jmin(off3_79639, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_79638)))))); });
if (less(z_79632, Value(2400.0), 0)) {
return low9_79641;
}
Value a2_79642 = ({ const Value t173632[] = {sd_79635, k_79634, Value((num(X_79631) / ((num(z_79632) * 0.2) + 700.0)))}; call(G.ridge4_2829, undefined, t173632, uint32_t(3)); }); Value b_79643 = ({ const Value t173633[] = {sd_79635, add(k_79634, Value(40.0)), Value((num(X_79631) / ((num(z_79632) * 0.06) + 190.0)))}; call(G.ridge4_2829, undefined, t173633, uint32_t(3)); }); double high4_79644 = (less(z_79632, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_79640))));
double top3_79645 = high4_79644; double most2_79646 = 9999.0;
if (less(z_79632, Value(20000.0), 0)) {
{
for (Walk t173634(({ const Value t173635 = get(land2_79637, NM(360), SITE(117172)); ({ const Value t173636[] = {Value((num(X_79631) - 6000.0)), add(X_79631, Value(6000.0))}; invoke(t173635, NM(75), SITE(117173), t173636, uint32_t(2)); }); })); t173634.next();) { Value q2_79647 = t173634.now();
if (equal(get(q2_79647, NM(57), SITE(117174)), TX(2223))) {
{
double a3_79648 = ({ double t173637 = std::fabs((num(X_79631) - num(get(q2_79647, NM(78), SITE(117175))))); (t173637 / num(get(q2_79647, NM(371), SITE(117176)))); });
if (less(z_79632, get(q2_79647, NM(433), SITE(117177)), 0)) {
(void)(most2_79646 = ({ double t173642 = most2_79646; Jmin(t173642, num(({ Value t173641 = ({ Value t173639 = ({ Value t173638 = add(get(q2_79647, NM(192), SITE(117178)), Value(0.6)); add(t173638, Value(((num(get(q2_79647, NM(433), SITE(117179))) - num(z_79632)) * 0.07))); }); add(t173639, Value(((Jmax(0.0, (a3_79648 - 1.0)) * num(get(q2_79647, NM(371), SITE(117180)))) * 0.22))); }); add(t173641, Value((1800.0 * num(({ const Value t173640[] = {Value(a3_79648), Value(1.6), Value(3.2)}; call(G.ease_263, undefined, t173640, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_79645 = ({ double t173644 = top3_79645; (t173644 * num(({ const Value t173643[] = {Value(a3_79648), Value(0.85), Value(1.55)}; call(G.ease_263, undefined, t173643, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t173649 = most2_79646; Jmin(t173649, num(add(low9_79641, Value(({ double t173648 = ({ double t173646 = top3_79645; (t173646 * num(({ const Value t173645[] = {Value(std::log(num(z_79632))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_263, undefined, t173645, uint32_t(3)); }))); }); (t173648 * ({ double t173647 = (0.34 + (0.56 * Jpow(num(a2_79642), 1.6))); (t173647 + (((0.22 * num(b_79643)) * num(b_79643)) * num(a2_79642))); })); }))))); }));
}
// function 86924
Value w12944(const Call& c) { (void)c;   const Value q2_80260 = c.fn->held_()[0]; const Value K2_80259 = c.fn->held_()[1];  Value X_80266 = c[0]; 
return (less(get(q2_80260, NM(139), SITE(118224)), Value(52.0), 0) ? ({ const Value t175492 = get(K2_80259, NM(150), SITE(118219)); ({ const Value t175493[] = {X_80266}; invoke(t175492, NM(42), SITE(118220), t175493, uint32_t(1)); }); }) : ({ const Value t175494 = get(K2_80259, NM(79), SITE(118221)); ({ const Value t175495[] = {X_80266, get(q2_80260, NM(139), SITE(118222))}; invoke(t175494, NM(54), SITE(118223), t175495, uint32_t(2)); }); }));
}
// caravan 86960
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80291 = c[0]; Value q2_80292 = c[1]; Value T6_80293 = c[2]; 
double dir_80294 = (less(({ const Value t175572 = T6_80293; ({ const Value t175573[] = {Value(1.0)}; invoke(t175572, NM(158), SITE(118270), t175573, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t175575 = listOf(({ const Value t175574[] = {K2_80291, T6_80293, Value(0.9), Value(36.0)}; call(G.pace2_2849, undefined, t175574, uint32_t(4)); })); Value u_80295 = element(t175575, 0.0); Value a2_80296 = element(t175575, 1.0); double n3_80297 = (3.0 + double(i32((num(({ const Value t175576 = T6_80293; ({ const Value t175577[] = {Value(2.0)}; invoke(t175576, NM(158), SITE(118271), t175577, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_80298 = get(T6_80293, NM(182), SITE(118272));
(void)({ const Value t175578[] = {K2_80291, a2_80296, Value(function(w12951, "", 0, {K2_80291, q2_80292, Value(dir_80294), u_80295, Value(n3_80297), T6_80293, f3_80298}, 2))}; call(G.faded_2850, undefined, t175578, uint32_t(3)); });
return undefined;
}
// scarp 87192
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value X_80514 = c[0]; Value z_80515 = c[1]; Value base11_80516 = c[2]; Value k_80517 = c[3]; Value sd_80518 = c[4]; 
Value n3_80519 = ({ const Value t176037[] = {sd_80518, k_80517, X_80514, z_80515}; call(G.roll2_2864, undefined, t176037, uint32_t(4)); }); Value side8_80520 = ({ const Value t176038[] = {Value((num(({ const Value t176039[] = {sd_80518, Value(610.0), Value((num(X_80514) / 2300.0))}; call(G.noise_265, undefined, t176039, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t176038, uint32_t(3)); }); double off3_80521 = Jmax(0.0, (num(z_80515) - 45.0)); Value near14_80522 = ({ Value t176040 = add(base11_80516, Value((Jmin(off3_80521, 620.0) * (less(side8_80520, Value(0.0), 1) ? (0.3 * num(side8_80520)) : (0.42 * num(side8_80520)))))); add(t176040, Value(((off3_80521 * 0.06) * num(n3_80519)))); });
if (less(z_80515, Value(700.0), 0)) {
return near14_80522;
}
double r_80523 = (1.0 - std::fabs(num(({ const Value t176041[] = {sd_80518, k_80517, Value((num(X_80514) / ((num(z_80515) * 0.3) + 1500.0)))}; call(G.noise_265, undefined, t176041, uint32_t(3)); })))); double r22_80524 = (1.0 - std::fabs(num(({ const Value t176042[] = {sd_80518, add(k_80517, Value(40.0)), Value((num(X_80514) / ((num(z_80515) * 0.1) + 420.0)))}; call(G.noise_265, undefined, t176042, uint32_t(3)); })))); Value wall6_80525 = ({ const Value t176043[] = {sd_80518, add(k_80517, Value(300.0)), Value((num(X_80514) / ((num(z_80515) * 0.2) + 700.0)))}; call(G.noise_265, undefined, t176043, uint32_t(3)); }); Value top3_80526 = ({ const Value t176044[] = {Value(((760.0 + ((260.0 * r_80523) * r_80523)) + (90.0 * num(n3_80519)))), Value((((1500.0 + ((560.0 * r_80523) * r_80523)) + ((190.0 * r22_80524) * r22_80524)) + (210.0 * num(({ const Value t176045[] = {wall6_80525, Value(0.05), Value(0.13)}; call(G.ease_263, undefined, t176045, uint32_t(3)); }))))), ({ const Value t176046[] = {({ const Value t176047[] = {Value((num(({ const Value t176048[] = {sd_80518, Value(610.0), Value((num(X_80514) / (1900.0 + (num(z_80515) * 0.6))))}; call(G.noise_265, undefined, t176048, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t176047, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_263, undefined, t176046, uint32_t(3)); })}; call(G.mix3_261, undefined, t176044, uint32_t(3)); });
return ({ const Value t176049[] = {near14_80522, top3_80526, ({ const Value t176050[] = {Value(std::log(num(z_80515))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_263, undefined, t176050, uint32_t(3)); })}; call(G.mix3_261, undefined, t176049, uint32_t(3)); });
}
// strand 87198
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value X_80527 = c[0]; Value z_80528 = c[1]; Value base11_80529 = c[2]; Value k_80530 = c[3]; Value sd_80531 = c[4]; 
return (less(z_80528, Value(45.0), 0) ? base11_80529 : ({ const Value t176051[] = {base11_80529, Value((1.4 + (0.8 * num(({ const Value t176052[] = {sd_80531, k_80530, X_80527, z_80528}; call(G.roll2_2864, undefined, t176052, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t176053[] = {z_80528, Value(45.0), Value(92.0)}; call(G.ease_263, undefined, t176053, uint32_t(3)); })), 0.6))}; call(G.mix3_261, undefined, t176051, uint32_t(3)); }));
}
// dry 88337
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value d_80595 = c[0]; 
return Value(((0.3 * num(({ const Value t176089[] = {d_80595}; call(G.green2_2855, undefined, t176089, uint32_t(1)); }))) - 0.08));
}
// sit 88464
Value w13037(const Call& c) { (void)c;     Value S37_80606 = c[0]; Value x_80607 = c[1]; Value e_80608 = c[2]; Value t176104 = c[3]; if (t176104.undef()) t176104 = Value(object()); Value q2_80609 = t176104; 
return ({ const Value t176105 = get(S37_80606, NM(1157), SITE(118577)); ({ const Value t176106[] = {add(get(S37_80606, NM(114), SITE(118578)), x_80607), Value(({ Value t176108 = get(S37_80606, NM(139), SITE(118579)); (num(t176108) - num(({ const Value t176107 = get(q2_80609, NM(218), SITE(118580)); truthy(t176107) ? t176107 : Value(0.3); }))); })), ({ Obj* t176109 = object(4); copyInto(t176109, ({ const Value t176110 = get(S37_80606, NM(1157), SITE(118581)); ({ const Value t176111[] = {Value(double(i32(num(add(Value((num(get(S37_80606, NM(141), SITE(118582))) * 7.0)), e_80608))) & i32(4095.0)))}; invoke(t176110, NM(379), SITE(118583), t176111, uint32_t(1)); }); })); t176109->put(NM(144), TX(1224)); t176109->put(NM(756), TX(1401)); copyInto(t176109, q2_80609); Value{t176109}; })}; invoke(t176105, NM(157), SITE(118584), t176106, uint32_t(3)); }); });
}
// bikes 88678
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80707 = c[0]; 
const Value t176480 = S37_80707; needObject(t176480); Value K2_80708 = get(t176480, NM(1157), SITE(118797)); Value r_80709 = get(t176480, NM(158), SITE(118798)); double n3_80710 = (3.0 + double(i32((num(({ const Value t176481[] = {Value(1.0)}; call(r_80709, undefined, t176481, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_80711 = 0.0;
for (; (e_80711 < (n3_80710 + 1.0)); (e_80711 = (e_80711 + 1.0))) {
(void)({ const Value t176483[] = {({ const Value t176484[] = {K2_80708, ({ const Value t176485 = K2_80708; ({ const Value t176486[] = {({ Value t176487 = get(S37_80707, NM(114), SITE(118799)); add(t176487, Value(((e_80711 - (n3_80710 / 2.0)) * 0.86))); }), get(S37_80707, NM(139), SITE(118800))}; invoke(t176485, NM(323), SITE(118801), t176486, uint32_t(2)); }); }), ({ const Value t176488 = K2_80708; ({ const Value t176489[] = {({ const Value t176490 = get(K2_80708, NM(150), SITE(118802)); ({ const Value t176491[] = {get(S37_80707, NM(114), SITE(118803))}; invoke(t176490, NM(42), SITE(118804), t176491, uint32_t(1)); }); }), get(S37_80707, NM(139), SITE(118805))}; invoke(t176488, NM(324), SITE(118806), t176489, uint32_t(2)); }); }), Value(({ Value t176493 = get(K2_80708, NM(202), SITE(118807)); (num(t176493) / num(({ Value t176492 = get(S37_80707, NM(139), SITE(118808)); add(t176492, get(K2_80708, NM(314), SITE(118809))); }))); })), get(S37_80707, NM(269), SITE(118810))}; call(G.pen5_2707, undefined, t176484, uint32_t(5)); }), Value(double(i32(({ double t176494 = (num(get(S37_80707, NM(141), SITE(118811))) * 3.0); (t176494 + e_80711); })) & i32(1023.0))), get(S37_80707, NM(270), SITE(118812))}; call(G.rear_2769, undefined, t176483, uint32_t(3)); });
} }
(void)({ const Value t176495 = S37_80707; ({ const Value t176496[] = {Value(function(w13073, "", 0, {S37_80707}, 2))}; invoke(t176495, NM(594), SITE(118813), t176496, uint32_t(1)); }); });
return undefined;
}
// seagrape 89950
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81096 = c[0]; 
Value m3_81097 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_81099 = 0.0;
for (; (i_81099 < 9.0); (i_81099 = (i_81099 + 1.0))) {
{
double u_81100 = (((i_81099 / 8.0) * 2.0) - 1.0);
(void)({ const Value t177191 = m3_81097; ({ const Value t177192[] = {({ const Value t177193[] = {Value(({ double t177194 = (num(s2_81096) * 5.0); (t177194 + i_81099); })), Value((u_81100 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_81100 * u_81100))) * num(({ const Value t177195[] = {s2_81096, Value(i_81099)}; call(G.hash_264, undefined, t177195, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t177193, uint32_t(7)); })}; invoke(t177191, NM(2), SITE(119190), t177192, uint32_t(1)); }); });
}
} }
(void)({ const Value t177196 = m3_81097; ({ const Value t177197[] = {({ const Value t177198[] = {s2_81096, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t177198, uint32_t(7)); })}; invoke(t177196, NM(2), SITE(119191), t177197, uint32_t(1)); }); });
Value g_81098 = ({ const Value t177199[] = {m3_81097}; call(G.many3_2717, undefined, t177199, uint32_t(1)); });
(void)({ const Value t177200 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_81098, NM(363), t177200, SITE(119192)); t177200; });
return g_81098;
}
// pier 90396
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81180 = c[0]; Value i_81181 = c[1]; Value T6_81182 = c[2]; 
const Value t177332 = K2_81180; needObject(t177332); Value c2_81183 = get(t177332, NM(160), SITE(119239)); Value css12_81184 = get(t177332, NM(263), SITE(119240)); Value L5_81185 = get(t177332, NM(192), SITE(119241)); Value ink2_81187 = get(T6_81182, NM(49), SITE(119242));
(void)({ const double t177333 = 0.9; set(c2_81183, NM(183), Value(t177333), SITE(119243)); t177333; });
(void)({ const Value t177334 = ink2_81187; set(c2_81183, NM(179), t177334, SITE(119244)); t177334; });
Value Z6_81189 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_81190 = 5.2;
{ double e_81198 = (num(lengthOf(Z6_81189, SITE(119245))) - 1.0);
for (; (e_81198 >= 0.0); (e_81198 = (e_81198 - 1.0))) {
{
Value z_81199 = element(Z6_81189, e_81198); double m3_81200 = ({ Value t177336 = get(K2_81180, NM(202), SITE(119246)); (num(t177336) / num(add(z_81199, get(K2_81180, NM(314), SITE(119247))))); });
(void)({ const Value t177337 = c2_81183; invoke(t177337, NM(180), SITE(119248), nullptr, uint32_t(0)); });
for (Walk t177338(listed({Value((-2.6)), Value(2.6)})); t177338.next();) { Value x_81201 = t177338.now();
{
const Value t177339 = listOf(f13208(z_81199, x_81201, Value(D10_81190), K2_81180, i_81181)); Value px3_81202 = element(t177339, 0.0); Value py2_81203 = element(t177339, 1.0); const Value t177340 = listOf(f13208(z_81199, x_81201, Value((less(z_81199, Value(112.0), 0) ? 0.8 : 0.0)), K2_81180, i_81181)); Value y02_81204 = element(t177340, 1.0);
(void)({ const Value t177341 = c2_81183; ({ const Value t177342[] = {Value((num(px3_81202) - (0.22 * m3_81200))), py2_81203, Value((0.44 * m3_81200)), Value((num(y02_81204) - num(py2_81203)))}; invoke(t177341, NM(245), SITE(119249), t177342, uint32_t(4)); }); });
}
}
(void)({ const Value t177343 = f13209(z_81199, css12_81184, K2_81180, L5_81185); set(c2_81183, NM(27), t177343, SITE(119250)); t177343; });
(void)({ const Value t177344 = c2_81183; invoke(t177344, NM(182), SITE(119251), nullptr, uint32_t(0)); });
(void)({ const Value t177345 = c2_81183; invoke(t177345, NM(184), SITE(119252), nullptr, uint32_t(0)); });
(void)({ const Value t177346 = c2_81183; invoke(t177346, NM(180), SITE(119253), nullptr, uint32_t(0)); });
for (Walk t177347(listed({Value((-1.0)), Value(1.0)})); t177347.next();) { Value d_81205 = t177347.now();
{
(void)({ const Value t177348 = c2_81183; ({ Arr* t177349 = array(1); spread(t177349, f13208(z_81199, Value(((-2.6) * num(d_81205))), Value(1.6), K2_81180, i_81181)); const Value t177349r = invoke(t177348, NM(187), SITE(119254), t177349->a, uint32_t(t177349->n)); keep(t177349); t177349r; }); });
(void)({ const Value t177350 = c2_81183; ({ Arr* t177351 = array(1); spread(t177351, f13208(z_81199, Value((2.6 * num(d_81205))), Value((D10_81190 - 0.8)), K2_81180, i_81181)); const Value t177351r = invoke(t177350, NM(186), SITE(119255), t177351->a, uint32_t(t177351->n)); keep(t177351); t177351r; }); });
}
}
(void)({ const Value t177352 = c2_81183; invoke(t177352, NM(184), SITE(119256), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177353 = c2_81183; invoke(t177353, NM(180), SITE(119257), nullptr, uint32_t(0)); });
(void)({ const Value t177354 = c2_81183; ({ Arr* t177355 = array(1); spread(t177355, f13208(element(Z6_81189, 0.0), Value((-3.0)), Value(D10_81190), K2_81180, i_81181)); const Value t177355r = invoke(t177354, NM(187), SITE(119258), t177355->a, uint32_t(t177355->n)); keep(t177355); t177355r; }); });
(void)({ const Value t177356 = c2_81183; ({ Arr* t177357 = array(1); spread(t177357, f13208(Value(330.0), Value((-3.0)), Value(D10_81190), K2_81180, i_81181)); const Value t177357r = invoke(t177356, NM(186), SITE(119259), t177357->a, uint32_t(t177357->n)); keep(t177357); t177357r; }); });
(void)({ const Value t177358 = c2_81183; ({ Arr* t177359 = array(1); spread(t177359, f13208(Value(330.0), Value(3.0), Value(D10_81190), K2_81180, i_81181)); const Value t177359r = invoke(t177358, NM(186), SITE(119260), t177359->a, uint32_t(t177359->n)); keep(t177359); t177359r; }); });
(void)({ const Value t177360 = c2_81183; ({ Arr* t177361 = array(1); spread(t177361, f13208(element(Z6_81189, 0.0), Value(3.0), Value(D10_81190), K2_81180, i_81181)); const Value t177361r = invoke(t177360, NM(186), SITE(119261), t177361->a, uint32_t(t177361->n)); keep(t177361); t177361r; }); });
(void)({ const Value t177362 = c2_81183; invoke(t177362, NM(185), SITE(119262), nullptr, uint32_t(0)); });
(void)({ const Value t177363 = f13209(Value(110.0), css12_81184, K2_81180, L5_81185); set(c2_81183, NM(27), t177363, SITE(119263)); t177363; });
(void)({ const Value t177364 = c2_81183; invoke(t177364, NM(182), SITE(119264), nullptr, uint32_t(0)); });
(void)({ const Value t177365 = c2_81183; invoke(t177365, NM(184), SITE(119265), nullptr, uint32_t(0)); });
(void)({ const Value t177366 = c2_81183; invoke(t177366, NM(180), SITE(119266), nullptr, uint32_t(0)); });
for (Walk t177367(listed({Value((-3.0)), Value(3.0)})); t177367.next();) { Value x_81206 = t177367.now();
for (Walk t177368(listed({Value(0.55), Value(1.1)})); t177368.next();) { Value h4_81207 = t177368.now();
{
(void)({ const Value t177369 = c2_81183; ({ Arr* t177370 = array(1); spread(t177370, ({ Value t177371 = element(Z6_81189, 0.0); f13208(t177371, x_81206, add(Value(D10_81190), h4_81207), K2_81180, i_81181); })); const Value t177370r = invoke(t177369, NM(187), SITE(119267), t177370->a, uint32_t(t177370->n)); keep(t177370); t177370r; }); });
(void)({ const Value t177372 = c2_81183; ({ Arr* t177373 = array(1); spread(t177373, f13208(Value(330.0), x_81206, add(Value(D10_81190), h4_81207), K2_81180, i_81181)); const Value t177373r = invoke(t177372, NM(186), SITE(119268), t177373->a, uint32_t(t177373->n)); keep(t177373); t177373r; }); });
}
}
}
for (Walk t177374(Z6_81189); t177374.next();) { Value z_81208 = t177374.now();
for (Walk t177375(listed({Value((-3.0)), Value(3.0)})); t177375.next();) { Value x_81209 = t177375.now();
{
(void)({ const Value t177376 = c2_81183; ({ Arr* t177377 = array(1); spread(t177377, f13208(z_81208, x_81209, Value(D10_81190), K2_81180, i_81181)); const Value t177377r = invoke(t177376, NM(187), SITE(119269), t177377->a, uint32_t(t177377->n)); keep(t177377); t177377r; }); });
(void)({ const Value t177378 = c2_81183; ({ Arr* t177379 = array(1); spread(t177379, f13208(z_81208, x_81209, Value((D10_81190 + 1.1)), K2_81180, i_81181)); const Value t177379r = invoke(t177378, NM(186), SITE(119270), t177379->a, uint32_t(t177379->n)); keep(t177379); t177379r; }); });
}
}
}
(void)({ const Value t177380 = c2_81183; invoke(t177380, NM(184), SITE(119271), nullptr, uint32_t(0)); });
Value E2_81191 = ({ const Value t177381[] = {K2_81180, ({ const Value t177382 = K2_81180; ({ const Value t177383[] = {get(i_81181, NM(78), SITE(119272)), Value(330.0)}; invoke(t177382, NM(323), SITE(119273), t177383, uint32_t(2)); }); }), ({ const Value t177384 = K2_81180; ({ const Value t177385[] = {Value(D10_81190), Value(330.0)}; invoke(t177384, NM(324), SITE(119274), t177385, uint32_t(2)); }); }), Value(({ Value t177386 = get(K2_81180, NM(202), SITE(119275)); (num(t177386) / num(add(Value(330.0), get(K2_81180, NM(314), SITE(119276))))); })), ink2_81187}; call(G.pen5_2707, undefined, t177381, uint32_t(5)); }); Value mat5_81192 = get(T6_81182, NM(270), SITE(119277));
(void)({ const Value t177387 = E2_81191; ({ const Value t177388[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t177389[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_81192, undefined, t177389, uint32_t(1)); })}; invoke(t177387, NM(113), SITE(119278), t177388, uint32_t(5)); }); });
(void)({ const Value t177390 = E2_81191; ({ const Value t177391[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t177392[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_81192, undefined, t177392, uint32_t(1)); })}; invoke(t177390, NM(113), SITE(119279), t177391, uint32_t(5)); }); });
(void)({ const Value t177393 = E2_81191; ({ const Value t177394[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t177395[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_81192, undefined, t177395, uint32_t(1)); })}; invoke(t177393, NM(275), SITE(119280), t177394, uint32_t(2)); }); });
(void)({ const Value t177396 = E2_81191; ({ const Value t177397[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t177398[] = {K2_81180, ({ const Value t177399 = T6_81182; ({ const Value t177400[] = {Value(2.0)}; invoke(t177399, NM(158), SITE(119281), t177400, uint32_t(1)); }); })}; call(G.pane3_2706, undefined, t177398, uint32_t(2)); })}; invoke(t177396, NM(113), SITE(119282), t177397, uint32_t(5)); }); });
(void)({ const Value t177401 = E2_81191; ({ const Value t177402[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t177403[] = {K2_81180, ({ const Value t177404 = T6_81182; ({ const Value t177405[] = {Value(3.0)}; invoke(t177404, NM(158), SITE(119283), t177405, uint32_t(1)); }); })}; call(G.pane3_2706, undefined, t177403, uint32_t(2)); })}; invoke(t177401, NM(113), SITE(119284), t177402, uint32_t(5)); }); });
{ double e_81210 = 3.0;
for (; (e_81210 >= 0.0); (e_81210 = (e_81210 - 1.0))) {
{
double z_81211 = (104.0 + (40.0 * e_81210)); double m3_81212 = ({ Value t177407 = get(K2_81180, NM(202), SITE(119285)); (num(t177407) / num(add(Value(z_81211), get(K2_81180, NM(314), SITE(119286))))); }); const Value t177408 = listOf(f13208(Value(z_81211), Value(2.3), Value(D10_81190), K2_81180, i_81181)); Value x_81213 = element(t177408, 0.0); Value y_81214 = element(t177408, 1.0);
if ((less(({ const Value t177409 = T6_81182; ({ const Value t177410[] = {Value((20.0 + e_81210))}; invoke(t177409, NM(158), SITE(119287), t177410, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_81185, NM(224), SITE(119288)), Value(0.9), 0))) {
{
Value Q6_81215 = ({ const Value t177411[] = {K2_81180, x_81213, y_81214, Value(m3_81212), ink2_81187}; call(G.pen5_2707, undefined, t177411, uint32_t(5)); });
(void)({ const Value t177412 = Q6_81215; ({ const Value t177413[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t177414[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_81192, undefined, t177414, uint32_t(1)); }), Value(false)}; invoke(t177412, NM(113), SITE(119289), t177413, uint32_t(6)); }); });
(void)({ const Value t177415 = Q6_81215; ({ const Value t177416[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t177417[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_81192, undefined, t177417, uint32_t(1)); }), Value(false)}; invoke(t177415, NM(262), SITE(119290), t177416, uint32_t(5)); }); });
(void)({ const Value t177418 = Q6_81215; ({ const Value t177419[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t177420[] = {({ Value t177422 = G.SHADE_2948; element(t177422, Jmod(num(({ Value t177421 = get(i_81181, NM(137), SITE(119291)); add(t177421, Value(e_81210)); })), 6.0)); })}; call(mat5_81192, undefined, t177420, uint32_t(1)); }), Value(false)}; invoke(t177418, NM(113), SITE(119292), t177419, uint32_t(6)); }); });
(void)({ const Value t177423 = Q6_81215; ({ const Value t177424[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_81190))})})}), ({ const Value t177425[] = {get(K2_81180, NM(49), SITE(119293)), Value(0.5)}; call(css12_81184, undefined, t177425, uint32_t(2)); }), Value(0.7)}; invoke(t177423, NM(276), SITE(119294), t177424, uint32_t(3)); }); });
}
}
}
} }
Value F7_81193 = ({ const Value t177426[] = {K2_81180, ({ const Value t177427 = K2_81180; ({ const Value t177428[] = {get(i_81181, NM(78), SITE(119295)), Value(96.0)}; invoke(t177427, NM(323), SITE(119296), t177428, uint32_t(2)); }); }), ({ const Value t177429 = K2_81180; ({ const Value t177430[] = {Value(D10_81190), Value(96.0)}; invoke(t177429, NM(324), SITE(119297), t177430, uint32_t(2)); }); }), Value(({ Value t177431 = get(K2_81180, NM(202), SITE(119298)); (num(t177431) / num(add(Value(96.0), get(K2_81180, NM(314), SITE(119299))))); })), ink2_81187}; call(G.pen5_2707, undefined, t177426, uint32_t(5)); });
(void)({ const Value t177432 = F7_81193; ({ const Value t177433[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t177434[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_81192, undefined, t177434, uint32_t(1)); })}; invoke(t177432, NM(113), SITE(119300), t177433, uint32_t(5)); }); });
(void)({ const Value t177435 = F7_81193; ({ const Value t177436[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t177437[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_81192, undefined, t177437, uint32_t(1)); }), Value(1.6)}; invoke(t177435, NM(276), SITE(119301), t177436, uint32_t(3)); }); });
(void)({ const Value t177438 = F7_81193; ({ const Value t177439[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t177440[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_81192, undefined, t177440, uint32_t(1)); })}; invoke(t177438, NM(113), SITE(119302), t177439, uint32_t(5)); }); });
(void)({ const Value t177441 = F7_81193; ({ const Value t177442[] = {({ Value t177443 = listed({TX(8660), TX(8661), TX(8662)}); element(t177443, Jmod(num(get(i_81181, NM(137), SITE(119303))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t177444[] = {G.WHITE18_2941, Value(0.95)}; call(css12_81184, undefined, t177444, uint32_t(2)); })}; invoke(t177441, NM(39), SITE(119304), t177442, uint32_t(5)); }); });
(void)({ const Value t177445[] = {K2_81180, F7_81193, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t177445, uint32_t(4)); });
{ double e_81216 = 1.0;
for (; ({ double t177447 = e_81216; less(Value(t177447), lengthOf(Z6_81189, SITE(119305)), 0); }); (void)(e_81216 = (e_81216 + 2.0))) {
{
double m3_81217 = ({ Value t177449 = get(K2_81180, NM(202), SITE(119306)); (num(t177449) / num(({ Value t177448 = element(Z6_81189, e_81216); add(t177448, get(K2_81180, NM(314), SITE(119307))); }))); }); const Value t177450 = listOf(f13208(element(Z6_81189, e_81216), Value((-3.0)), Value((D10_81190 + 3.0)), K2_81180, i_81181)); Value x_81218 = element(t177450, 0.0); Value y_81219 = element(t177450, 1.0);
(void)({ const Value t177451[] = {K2_81180, made(SHAPE(2028), {Value(m3_81217), Value(function(w13210, "X", 0, {x_81218}, 2)), Value(function(w13211, "Y", 0, {y_81219}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t177451, uint32_t(4)); });
}
} }
return undefined;
}
// w 90488
Value f13215(double y_81250, double H6_81245) { Globals& G = *now_; 
return ({ const Value t177626[] = {Value(3.4), Value(2.1), Value((y_81250 / H6_81245))}; call(G.mix3_261, undefined, t177626, uint32_t(3)); });
}
// gatorpark 90865
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81529 = c[0]; Value i_81530 = c[1]; Value T6_81531 = c[2]; 
Value P15_81532 = ({ const Value t178497[] = {K2_81529, i_81530, T6_81531}; call(G.begin_2952, undefined, t178497, uint32_t(3)); }); Value mat5_81533 = ({ const Value t178498[] = {K2_81529}; call(G.near6_2704, undefined, t178498, uint32_t(1)); }); Value g_81534 = ({ const Value t178499[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_81533, undefined, t178499, uint32_t(1)); }); Value dk_81535 = ({ const Value t178500[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_81533, undefined, t178500, uint32_t(1)); }); const Value t178501 = K2_81529; needObject(t178501); Value L5_81536 = get(t178501, NM(192), SITE(119922));
(void)({ const Value t178502 = P15_81532; ({ const Value t178503[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t178504[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_81533, undefined, t178504, uint32_t(1)); })}; invoke(t178502, NM(113), SITE(119923), t178503, uint32_t(5)); }); });
(void)({ const Value t178505 = P15_81532; ({ const Value t178506[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t178507[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_81533, undefined, t178507, uint32_t(1)); })}; invoke(t178505, NM(275), SITE(119924), t178506, uint32_t(2)); }); });
(void)({ const Value t178508 = P15_81532; ({ const Value t178509[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t178510[] = {K2_81529, Value(0.3)}; call(G.pane3_2706, undefined, t178510, uint32_t(2)); })}; invoke(t178508, NM(113), SITE(119925), t178509, uint32_t(5)); }); });
(void)({ const Value t178511 = P15_81532; ({ const Value t178512[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t178513[] = {K2_81529, Value(0.5)}; call(G.pane3_2706, undefined, t178513, uint32_t(2)); })}; invoke(t178511, NM(113), SITE(119926), t178512, uint32_t(5)); }); });
(void)({ const Value t178514 = P15_81532; ({ const Value t178515[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t178516 = K2_81529; ({ const Value t178517[] = {({ const Value t178518 = K2_81529; ({ const Value t178519[] = {({ const Value t178520 = L5_81536; ({ const Value t178521[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t178520, NM(297), SITE(119927), t178521, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_81536, NM(224), SITE(119928)))))}; invoke(t178518, NM(264), SITE(119929), t178519, uint32_t(3)); }); })}; invoke(t178516, NM(263), SITE(119930), t178517, uint32_t(1)); }); })}; invoke(t178514, NM(113), SITE(119931), t178515, uint32_t(5)); }); });
(void)({ const Value t178522 = P15_81532; ({ const Value t178523[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_81534}; invoke(t178522, NM(522), SITE(119932), t178523, uint32_t(2)); }); });
{ double e_81537 = 0.0;
for (; (e_81537 < 9.0); (e_81537 = (e_81537 + 1.0))) {
{
double x_81538 = ((-5.7) + (e_81537 * 1.28));
(void)({ const Value t178525 = P15_81532; ({ const Value t178526[] = {listed({listed({Value(x_81538), Value((4.5 - ((0.28 * std::fabs((e_81537 - 4.0))) * 0.5)))}), listed({Value((x_81538 + 0.5)), Value(3.2)}), listed({Value((x_81538 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_81537 - 3.4))) * 0.5)))})}), ({ const Value t178527[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_81533, undefined, t178527, uint32_t(1)); })}; invoke(t178525, NM(275), SITE(119933), t178526, uint32_t(2)); }); });
}
} }
for (Walk t178528(listed({Value((-1.9)), Value(4.2)})); t178528.next();) { Value x_81539 = t178528.now();
{
(void)({ const Value t178529 = P15_81532; ({ const Value t178530[] = {x_81539, Value(7.8), Value(0.9), ({ const Value t178531[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_81533, undefined, t178531, uint32_t(1)); })}; invoke(t178529, NM(262), SITE(119934), t178530, uint32_t(4)); }); });
(void)({ const Value t178532 = P15_81532; ({ const Value t178533[] = {listed({listed({Value((num(x_81539) - 0.16)), Value(7.1)}), listed({x_81539, Value(8.5)}), listed({add(x_81539, Value(0.16)), Value(7.1)})}), ({ const Value t178534 = K2_81529; ({ const Value t178535[] = {G.BLACK15_2943}; invoke(t178534, NM(263), SITE(119935), t178535, uint32_t(1)); }); }), Value(false)}; invoke(t178532, NM(275), SITE(119936), t178533, uint32_t(3)); }); });
if (less(get(L5_81536, NM(224), SITE(119937)), Value(0.05), 1)) {
(void)({ const Value t178536[] = {K2_81529, ({ const Value t178537 = P15_81532; ({ const Value t178538[] = {x_81539}; invoke(t178537, NM(114), SITE(119938), t178538, uint32_t(1)); }); }), ({ const Value t178539 = P15_81532; ({ const Value t178540[] = {Value(7.8)}; invoke(t178539, NM(271), SITE(119939), t178540, uint32_t(1)); }); }), Value((2.2 * num(get(P15_81532, NM(265), SITE(119940))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_81536, NM(224), SITE(119941)))))}; call(G.glow3_2708, undefined, t178536, uint32_t(6)); });
}
}
}
(void)({ const Value t178541 = P15_81532; ({ const Value t178542[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_81535, Value(2.0)}; invoke(t178541, NM(276), SITE(119942), t178542, uint32_t(3)); }); });
(void)({ const Value t178543 = P15_81532; ({ const Value t178544[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t178545[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_81533, undefined, t178545, uint32_t(1)); })}; invoke(t178543, NM(113), SITE(119943), t178544, uint32_t(5)); }); });
(void)({ const Value t178546 = P15_81532; ({ const Value t178547[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_81534, Value(2.0)}; invoke(t178546, NM(276), SITE(119944), t178547, uint32_t(3)); }); });
(void)({ const Value t178548 = P15_81532; ({ const Value t178549[] = {TX(8680), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t178550 = K2_81529; ({ const Value t178551[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t178550, NM(263), SITE(119945), t178551, uint32_t(1)); }); })}; invoke(t178548, NM(39), SITE(119946), t178549, uint32_t(5)); }); });
(void)({ const Value t178552 = P15_81532; ({ const Value t178553[] = {TX(8681), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t178554 = K2_81529; ({ const Value t178555[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t178554, NM(263), SITE(119947), t178555, uint32_t(1)); }); })}; invoke(t178552, NM(39), SITE(119948), t178553, uint32_t(5)); }); });
(void)({ const Value t178556[] = {K2_81529, P15_81532, ({ const Value t178557 = global(NM(175), SITE(119949)); ({ const Value t178558[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13247, "", 2, {}, 2))}; invoke(t178557, NM(131), SITE(119950), t178558, uint32_t(2)); }); }), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178556, uint32_t(4)); });
(void)({ const Value t178559[] = {K2_81529, i_81530, Value((num(get(i_81530, NM(139), SITE(119951))) - 4.0)), listed({listed({Value(12.0), TX(6867), TX(7261), Value(1.0)}), listed({Value(24.0), TX(2100), ({ Value t178560 = G.COATS4_2957; element(t178560, Jmod(num(get(i_81530, NM(137), SITE(119952))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2955, undefined, t178559, uint32_t(4)); });
return undefined;
}
// ranch 91015
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81615 = c[0]; Value i_81616 = c[1]; Value T6_81617 = c[2]; 
const Value t178883 = T6_81617; needObject(t178883); Value r_81618 = get(t178883, NM(158), SITE(120172)); Value P15_81619 = ({ const Value t178884[] = {K2_81615, i_81616, T6_81617}; call(G.begin_2952, undefined, t178884, uint32_t(3)); }); Value q2_81620 = ({ const Value t178885 = T6_81617; ({ const Value t178886[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t178885, NM(270), SITE(120173), t178886, uint32_t(1)); }); });
(void)({ const Value t178887 = P15_81619; ({ const Value t178888[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t178889 = T6_81617; ({ const Value t178890[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t178889, NM(270), SITE(120174), t178890, uint32_t(1)); }); })}; invoke(t178887, NM(113), SITE(120175), t178888, uint32_t(5)); }); });
(void)({ const Value t178891 = P15_81619; ({ const Value t178892[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t178893 = T6_81617; ({ const Value t178894[] = {element(G.TIN4_2950, 1.0)}; invoke(t178893, NM(270), SITE(120176), t178894, uint32_t(1)); }); })}; invoke(t178891, NM(275), SITE(120177), t178892, uint32_t(2)); }); });
(void)({ const Value t178895 = P15_81619; ({ const Value t178896[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t178897 = T6_81617; ({ const Value t178898[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t178897, NM(270), SITE(120178), t178898, uint32_t(1)); }); })}; invoke(t178895, NM(113), SITE(120179), t178896, uint32_t(5)); }); });
(void)({ const Value t178899 = P15_81619; ({ const Value t178900[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_81620, Value(1.0)}; invoke(t178899, NM(276), SITE(120180), t178900, uint32_t(3)); }); });
(void)({ const Value t178901 = P15_81619; ({ const Value t178902[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_81620}; invoke(t178901, NM(113), SITE(120181), t178902, uint32_t(5)); }); });
(void)({ const Value t178903 = P15_81619; ({ const Value t178904[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t178905 = T6_81617; ({ const Value t178906[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t178905, NM(270), SITE(120182), t178906, uint32_t(1)); }); })}; invoke(t178903, NM(275), SITE(120183), t178904, uint32_t(2)); }); });
(void)({ const Value t178907 = P15_81619; ({ const Value t178908[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t178909[] = {K2_81615, ({ const Value t178910[] = {Value(1.0)}; call(r_81618, undefined, t178910, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178909, uint32_t(2)); })}; invoke(t178907, NM(113), SITE(120184), t178908, uint32_t(5)); }); });
(void)({ const Value t178911 = P15_81619; ({ const Value t178912[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t178913[] = {K2_81615, ({ const Value t178914[] = {Value(2.0)}; call(r_81618, undefined, t178914, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178913, uint32_t(2)); })}; invoke(t178911, NM(113), SITE(120185), t178912, uint32_t(5)); }); });
(void)({ const Value t178915 = P15_81619; ({ const Value t178916[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t178917 = T6_81617; ({ const Value t178918[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t178917, NM(270), SITE(120186), t178918, uint32_t(1)); }); })}; invoke(t178915, NM(113), SITE(120187), t178916, uint32_t(5)); }); });
Value l_81621 = Value(array());
{ double x_81622 = (-34.0);
for (; (x_81622 <= 34.0); (void)(x_81622 = (x_81622 + 3.4))) {
(void)({ const Value t178920 = l_81621; ({ const Value t178921[] = {listed({listed({Value(x_81622), Value((-1.4))}), listed({Value(x_81622), Value(0.1)})})}; invoke(t178920, NM(2), SITE(120188), t178921, uint32_t(1)); }); });
} }
for (Walk t178922(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t178922.next();) { Value y_81623 = t178922.now();
(void)({ const Value t178923 = l_81621; ({ const Value t178924[] = {listed({listed({Value((-34.0)), y_81623}), listed({Value(34.0), y_81623})})}; invoke(t178923, NM(2), SITE(120189), t178924, uint32_t(1)); }); });
}
(void)({ const Value t178925 = P15_81619; ({ const Value t178926[] = {l_81621, q2_81620, Value(1.2)}; invoke(t178925, NM(276), SITE(120190), t178926, uint32_t(3)); }); });
if (less(get(get(K2_81615, NM(192), SITE(120191)), NM(224), SITE(120192)), Value(0.7), 0)) {
{ double e_81624 = 0.0;
for (; (e_81624 < 4.0); (e_81624 = (e_81624 + 1.0))) {
(void)({ const Value t178928 = K2_81615; ({ const Value t178929[] = {TX(1335), Value(({ double t178932 = ({ double t178930 = (num(get(i_81616, NM(78), SITE(120193))) - 26.0); (t178930 + (e_81624 * 14.0)); }); (t178932 + (2.0 * std::sin(({ double t178931 = (num(get(K2_81615, NM(154), SITE(120194))) * 0.05); (t178931 + e_81624); })))); })), Value((num(get(i_81616, NM(139), SITE(120195))) - 3.0)), made(SHAPE(1839), {Value((less(({ const Value t178933[] = {Value((10.0 + e_81624))}; call(r_81618, undefined, t178933, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t178934 = (num(get(K2_81615, NM(154), SITE(120196))) * 0.2); (t178934 + (e_81624 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t178935 = listed({TX(7824), TX(7825), TX(7826), TX(8690)}); element(t178935, e_81624); }), TX(925), Value(({ double t178936 = (num(get(K2_81615, NM(154), SITE(120197))) * 1.3); (t178936 + e_81624); }))})}; invoke(t178928, NM(1114), SITE(120198), t178929, uint32_t(4)); }); });
} }
}
(void)({ Value t178939 = get(i_81616, NM(137), SITE(120199)); f3226(K2_81615, P15_81619, Value(25.0), Value(12.0), t178939, ({ const Value t178937 = T6_81617; ({ const Value t178938[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t178937, NM(270), SITE(120200), t178938, uint32_t(1)); }); }), TX(2188)); });
return undefined;
}
// swimmer 91264
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81771 = c[0]; Value X_81772 = c[1]; Value z_81773 = c[2]; Value seed2_81774 = c[3]; 
double m3_81775 = ({ Value t179383 = get(K2_81771, NM(202), SITE(120439)); (num(t179383) / num(add(z_81773, get(K2_81771, NM(314), SITE(120440))))); }); Value x_81776 = ({ const Value t179384 = K2_81771; ({ const Value t179385[] = {X_81772, z_81773}; invoke(t179384, NM(323), SITE(120441), t179385, uint32_t(2)); }); }); Value y_81777 = ({ const Value t179386 = K2_81771; ({ const Value t179387[] = {Value(0.0), z_81773}; invoke(t179386, NM(324), SITE(120442), t179387, uint32_t(2)); }); });
(void)({ Value t179395 = get(K2_81771, NM(160), SITE(120449)); ({ const Value t179394 = ({ const Value t179388 = K2_81771; ({ const Value t179389[] = {({ const Value t179390 = K2_81771; ({ const Value t179391[] = {({ const Value t179392 = get(K2_81771, NM(192), SITE(120443)); ({ const Value t179393[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t179392, NM(297), SITE(120444), t179393, uint32_t(1)); }); }), get(get(K2_81771, NM(192), SITE(120445)), NM(79), SITE(120446)), Value(0.25)}; invoke(t179390, NM(264), SITE(120447), t179391, uint32_t(3)); }); })}; invoke(t179388, NM(263), SITE(120448), t179389, uint32_t(1)); }); }); set(t179395, NM(27), t179394, SITE(120450)); t179394; }); });
(void)({ const Value t179396 = get(K2_81771, NM(160), SITE(120451)); invoke(t179396, NM(180), SITE(120452), nullptr, uint32_t(0)); });
(void)({ const Value t179397 = get(K2_81771, NM(160), SITE(120453)); ({ const Value t179398[] = {x_81776, Value((num(y_81777) - (0.2 * m3_81775))), Value(Jmax(1.0, (0.17 * m3_81775))), Value(0.0), Value(G.TAU44_2940)}; invoke(t179397, NM(196), SITE(120454), t179398, uint32_t(5)); }); });
(void)({ const Value t179399 = get(K2_81771, NM(160), SITE(120455)); invoke(t179399, NM(182), SITE(120456), nullptr, uint32_t(0)); });
(void)({ Value t179403 = get(K2_81771, NM(160), SITE(120460)); ({ const Value t179402 = ({ const Value t179400 = K2_81771; ({ const Value t179401[] = {G.WHITE18_2941, Value((0.3 + (0.3 * num(get(get(K2_81771, NM(192), SITE(120457)), NM(293), SITE(120458))))))}; invoke(t179400, NM(263), SITE(120459), t179401, uint32_t(2)); }); }); set(t179403, NM(27), t179402, SITE(120461)); t179402; }); });
(void)({ const Value t179404 = get(K2_81771, NM(160), SITE(120462)); ({ const Value t179405[] = {Value((num(x_81776) - (0.5 * m3_81775))), y_81777, Value(m3_81775), Value(1.0)}; invoke(t179404, NM(46), SITE(120463), t179405, uint32_t(4)); }); });
(void)({ seed2_81774; undefined; });
return undefined;
}
// bikesrow 91813
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82237 = c[0]; Value q2_82238 = c[1]; Value T6_82239 = c[2]; 
Value P15_82240 = ({ const Value t180691[] = {K2_82237, T6_82239}; call(G.small6_2953, undefined, t180691, uint32_t(2)); });
{ double e_82241 = 0.0;
for (; (e_82241 < 6.0); (e_82241 = (e_82241 + 1.0))) {
(void)({ const Value t180693[] = {({ const Value t180694[] = {K2_82237, ({ const Value t180695 = P15_82240; ({ const Value t180696[] = {Value(((-0.9) + (e_82241 * 0.92)))}; invoke(t180695, NM(114), SITE(121337), t180696, uint32_t(1)); }); }), ({ const Value t180697 = P15_82240; ({ const Value t180698[] = {Value(0.0)}; invoke(t180697, NM(271), SITE(121338), t180698, uint32_t(1)); }); }), get(P15_82240, NM(265), SITE(121339)), get(P15_82240, NM(269), SITE(121340))}; call(G.pen5_2707, undefined, t180694, uint32_t(5)); }), Value(std::fabs(num(({ Value t180699 = get(q2_82238, NM(141), SITE(121341)); add(t180699, Value((e_82241 * 2.0))); })))), get(T6_82239, NM(182), SITE(121342))}; call(G.rear_2769, undefined, t180693, uint32_t(3)); });
} }
(void)({ const Value t180700 = P15_82240; ({ const Value t180701[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t180702 = T6_82239; ({ const Value t180703[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t180702, NM(182), SITE(121343), t180703, uint32_t(1)); }); })}; invoke(t180700, NM(113), SITE(121344), t180701, uint32_t(5)); }); });
(void)({ const Value t180704 = P15_82240; ({ const Value t180705[] = {TX(8765), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t180706 = K2_82237; ({ const Value t180707[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t180706, NM(263), SITE(121345), t180707, uint32_t(1)); }); })}; invoke(t180704, NM(39), SITE(121346), t180705, uint32_t(5)); }); });
return undefined;
}
// axle 93714
Value f13468(Value x_83079, double k_83080, Value P15_83071, double y_83075, Value mat5_83072) { if (missing(k_83080)) k_83080 = 0.46; 
(void)({ const Value t183223 = P15_83071; ({ const Value t183224[] = {x_83079, Value(((y_83075 + k_83080) - 0.1)), Value(k_83080), ({ const Value t183225[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_83072, undefined, t183225, uint32_t(1)); })}; invoke(t183223, NM(262), SITE(122702), t183224, uint32_t(4)); }); });
return undefined;
}
// front2 94596
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83603 = c[0]; 
Value sd_83604 = get(get(K2_83603, NM(150), SITE(123576)), NM(137), SITE(123577)); double z_83605 = 60.0;
(void)({ const Value t184768[] = {K2_83603, Value(64.0), Value(G.BLOCK_3071), Value(function(w13561, "", 2, {K2_83603, sd_83604}, 2))}; call(G.each3_3078, undefined, t184768, uint32_t(4)); });
(void)({ const Value t184769[] = {K2_83603, Value(z_83605), Value(18.0), Value(function(w13562, "", 3, {sd_83604, K2_83603, Value(z_83605)}, 2))}; call(G.each3_3078, undefined, t184769, uint32_t(4)); });
return undefined;
}
// beach3 94725
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value X_83670 = c[0]; Value z_83671 = c[1]; Value base11_83672 = c[2]; Value k_83673 = c[3]; Value sd_83674 = c[4]; 
Value shore6_83675 = add(({ const Value t184957[] = {sd_83674, X_83670}; call(G.SHORE_2712, undefined, t184957, uint32_t(2)); }), Value(6.0)); Value n3_83676 = ({ const Value t184958[] = {sd_83674, k_83673, X_83670, Value(((num(z_83671) * 0.42) + 230.0)), Value(((num(z_83671) * 0.15) + 70.0)), Value(((num(z_83671) * 0.05) + 22.0))}; call(G.N32_3096, undefined, t184958, uint32_t(6)); });
if (less(z_83671, shore6_83675, 0)) {
return ({ Value t184963 = ({ const Value t184959[] = {Value((num(base11_83672) - 0.6)), ({ const Value t184960[] = {Value(Jmax(2.3, (num(base11_83672) - 3.2))), Value(0.9), ({ const Value t184961[] = {z_83671, Value(58.0), shore6_83675}; call(G.ease_263, undefined, t184961, uint32_t(3)); })}; call(G.mix3_261, undefined, t184960, uint32_t(3)); }), ({ const Value t184962[] = {z_83671, Value(40.0), Value(57.0)}; call(G.ease_263, undefined, t184962, uint32_t(3)); })}; call(G.mix3_261, undefined, t184959, uint32_t(3)); }); add(t184963, Value((0.25 * num(n3_83676)))); });
}
return Value(((less(z_83671, Value(1500.0), 1) && less(({ const Value t184964[] = {sd_83674, k_83673, X_83670, z_83671, Value(0.3)}; call(G.key_3097, undefined, t184964, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_83671))) : (-8.0)));
}
// lock 95660
Value w13641(const Call& c) { (void)c;     Value id_83781 = c[0]; Value gates2_83782 = c[1]; Value side8_83783 = c[2]; Value kind3_83784 = c[3]; Value name_83785 = c[4]; Value t185060 = c[5]; if (t185060.undef()) t185060 = Value(object()); Value o_83786 = t185060; 
return ({ Obj* t185061 = object(9); t185061->put(NM(50), id_83781); t185061->put(NM(126), Value((num(element(gates2_83782, 0.0)) - 3.0))); t185061->put(NM(127), add(({ const Value t185062 = gates2_83782; ({ const Value t185063[] = {Value((-1.0))}; invoke(t185062, NM(54), SITE(123776), t185063, uint32_t(1)); }); }), Value(3.0))); t185061->put(NM(1691), gates2_83782); t185061->put(NM(115), side8_83783); t185061->put(NM(1692), Value((num(lengthOf(gates2_83782, SITE(123777))) - 1.0))); t185061->put(NM(57), kind3_83784); t185061->put(NM(65), name_83785); copyInto(t185061, o_83786); Value{t185061}; });
}
// text 96189
Value w13695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84020 = c[0]; Value x_84021 = c[1]; Value y_84022 = c[2]; Value h4_84023 = c[3]; Value v_84024 = c[4]; Value t185448 = c[5]; if (t185448.undef()) t185448 = Value(700.0); Value w_84025 = t185448; Value t185449 = c[6]; if (t185449.undef()) t185449 = TX(11); Value al_84026 = t185449; 
const Value t185450 = self; needObject(t185450); Value c2_84027 = get(t185450, NM(160), SITE(124053));
(void)({ const Value t185451 = c2_84027; invoke(t185451, NM(35), SITE(124054), nullptr, uint32_t(0)); });
(void)({ const Value t185452 = c2_84027; ({ const Value t185453[] = {x_84021, y_84022}; invoke(t185452, NM(201), SITE(124055), t185453, uint32_t(2)); }); });
(void)({ const Value t185454 = c2_84027; ({ const Value t185455[] = {Value(1.0), Value((-1.0))}; invoke(t185454, NM(176), SITE(124056), t185455, uint32_t(2)); }); });
(void)({ const Value t185456 = glue({w_84025, TX(235), h4_84023, TX(5312)}); set(c2_84027, NM(26), t185456, SITE(124057)); t185456; });
(void)({ const Value t185457 = al_84026; set(c2_84027, NM(31), t185457, SITE(124058)); t185457; });
if (truthy(get(self, NM(146), SITE(124059)))) {
{
(void)({ const Value t185459 = ({ const Value t185458[] = {v_84024, Value(0.8)}; call(G.css3_3154, undefined, t185458, uint32_t(2)); }); set(c2_84027, NM(37), t185459, SITE(124060)); t185459; });
(void)({ const double t185460 = 5.0; set(c2_84027, NM(25), Value(t185460), SITE(124061)); t185460; });
}
}
(void)({ const Value t185463 = ({ const Value t185461 = self; ({ const Value t185462[] = {v_84024, Value(1.0), Value(0.8)}; invoke(t185461, NM(132), SITE(124062), t185462, uint32_t(3)); }); }); set(c2_84027, NM(27), t185463, SITE(124063)); t185463; });
(void)({ const Value t185464 = c2_84027; ({ const Value t185465[] = {t_84020, Value(0.0), Value(0.0)}; invoke(t185464, NM(33), SITE(124064), t185465, uint32_t(3)); }); });
(void)({ const Value t185466 = c2_84027; invoke(t185466, NM(40), SITE(124065), nullptr, uint32_t(0)); });
return undefined;
}
// furnace 96440
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84161 = c[0]; Value w_84162 = c[1]; Value h4_84163 = c[2]; Value sd_84164 = c[3]; 
Value st6_84165 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t185705 = B13_84161; ({ const Value t185706[] = {listed({listed({Value(((-num(w_84162)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_84162)) * 0.34)), Value((num(h4_84163) * 0.5))}), listed({Value(((-num(w_84162)) * 0.16)), Value((num(h4_84163) * 0.7))}), listed({Value(((-num(w_84162)) * 0.14)), h4_84163}), listed({Value((num(w_84162) * 0.14)), h4_84163}), listed({Value((num(w_84162) * 0.16)), Value((num(h4_84163) * 0.7))}), listed({Value((num(w_84162) * 0.34)), Value((num(h4_84163) * 0.5))}), listed({Value((num(w_84162) * 0.3)), Value(0.0)})}), st6_84165}; invoke(t185705, NM(275), SITE(124165), t185706, uint32_t(2)); }); });
(void)({ const Value t185707 = B13_84161; ({ const Value t185708[] = {Value(((-num(w_84162)) * 0.34)), Value(0.0), Value((num(w_84162) * 0.68)), Value((num(h4_84163) * 0.7)), Value(0.4)}; invoke(t185707, NM(15), SITE(124166), t185708, uint32_t(5)); }); });
(void)({ const Value t185709 = B13_84161; ({ const Value t185710[] = {Value(((-num(w_84162)) * 0.2)), Value((num(h4_84163) * 0.08)), Value((num(w_84162) * 0.4)), Value((num(h4_84163) * 0.1)), ({ const Value t185711[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3154, undefined, t185711, uint32_t(2)); }), Value(0.0)}; invoke(t185709, NM(113), SITE(124167), t185710, uint32_t(6)); }); });
(void)({ const Value t185712 = B13_84161; ({ const Value t185713[] = {Value(0.0), Value((num(h4_84163) * 0.13)), Value((num(w_84162) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t185712, NM(240), SITE(124168), t185713, uint32_t(5)); }); });
{ double i_84166 = 0.0;
for (; (i_84166 < 4.0); (i_84166 = (i_84166 + 1.0))) {
(void)({ const Value t185715 = B13_84161; ({ const Value t185716[] = {listed({listed({Value(((-num(w_84162)) * 0.33)), Value((num(h4_84163) * (0.26 + (0.07 * i_84166))))}), listed({Value((num(w_84162) * 0.33)), Value((num(h4_84163) * (0.26 + (0.07 * i_84166))))})}), null, Value(0.0), Value(0.5)}; invoke(t185715, NM(49), SITE(124169), t185716, uint32_t(4)); }); });
} }
(void)({ const Value t185717 = B13_84161; ({ const Value t185718[] = {listed({listed({Value(((-num(w_84162)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_84162)) * 0.5)), Value((num(h4_84163) * 0.8))}), listed({Value(((-num(w_84162)) * 0.14)), Value((num(h4_84163) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t185717, NM(49), SITE(124170), t185718, uint32_t(3)); }); });
(void)({ const Value t185719 = B13_84161; ({ const Value t185720[] = {listed({listed({Value((num(w_84162) * 0.5)), Value(0.0)}), listed({Value((num(w_84162) * 0.5)), Value((num(h4_84163) * 0.66))}), listed({Value((num(w_84162) * 0.2)), Value((num(h4_84163) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t185719, NM(49), SITE(124171), t185720, uint32_t(3)); }); });
(void)({ const Value t185721 = B13_84161; ({ const Value t185722[] = {Value((num(w_84162) * 0.26)), Value(0.0), Value((num(w_84162) * 0.26)), Value((num(h4_84163) * 0.3)), element(G.STONE3_3163, 3.0)}; invoke(t185721, NM(113), SITE(124172), t185722, uint32_t(5)); }); });
(void)({ const Value t185723 = B13_84161; ({ const Value t185724[] = {Value((num(w_84162) * 0.28)), Value((num(w_84162) * 0.5)), Value(1.0), Value((num(h4_84163) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_84164, Value(0.8)}; invoke(t185723, NM(1711), SITE(124173), t185724, uint32_t(10)); }); });
(void)({ const Value t185725 = B13_84161; ({ const Value t185726[] = {listed({listed({Value(((-num(w_84162)) * 0.14)), h4_84163}), listed({Value(((-num(w_84162)) * 0.14)), add(h4_84163, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t185725, NM(49), SITE(124174), t185726, uint32_t(3)); }); });
return undefined;
}
// dim2 96556
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84255 = c[0]; Value q2_84256 = c[1]; Value t185884 = c[2]; if (t185884.undef()) t185884 = Value(0.6); Value k_84257 = t185884; 
return (truthy(get(B13_84255, NM(146), SITE(124233))) ? ({ const Value t185885[] = {({ const Value t185886 = q2_84256; ({ const Value t185887[] = {Value(function(w13738, "", 1, {k_84257}, 2))}; invoke(t185886, NM(16), SITE(124232), t185887, uint32_t(1)); }); })}; call(G.css4_3181, undefined, t185885, uint32_t(1)); }) : q2_84256);
}
// sport 96731
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84384 = c[0]; Value w_84385 = c[1]; Value h4_84386 = c[2]; Value sd_84387 = c[3]; Value n3_84388 = c[4]; 
double t_84389 = Jmod((Jmod(num(n3_84388), 5.0) + 5.0), 5.0); double H6_84390 = Jmin(num(h4_84386), 10.0); Value st6_84391 = ({ Value t186160 = G.STONE3_3163; element(t186160, Jmod(num(sd_84387), 5.0)); }); double u_84392 = Jmod((Jmod(std::floor((num(n3_84388) / 5.0)), 3.0) + 3.0), 3.0); Value col_84393 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_84389 + (u_84392 * (truthy(t_84389) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t186161 = B13_84384; ({ const Value t186162[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_84390), st6_84391}; invoke(t186161, NM(113), SITE(124339), t186162, uint32_t(5)); }); });
(void)({ const Value t186163 = B13_84384; ({ const Value t186164[] = {listed({listed({Value((-7.2)), Value(H6_84390)}), listed({Value((-7.2)), Value((H6_84390 + 0.8))}), listed({Value(0.0), Value((H6_84390 + 2.0)), Value(7.2), Value((H6_84390 + 0.8))}), listed({Value(7.2), Value(H6_84390)})}), col_84393}; invoke(t186163, NM(275), SITE(124340), t186164, uint32_t(2)); }); });
(void)({ const Value t186165 = B13_84384; ({ const Value t186166[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_84390 - 2.2)), ({ const Value t186167 = B13_84384; ({ const Value t186168[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t186167, NM(132), SITE(124341), t186168, uint32_t(3)); }); }), Value(0.7)}; invoke(t186165, NM(113), SITE(124342), t186166, uint32_t(6)); }); });
Value F7_84394 = (truthy(get(B13_84384, NM(146), SITE(124343))) ? ({ const Value t186169[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3181, undefined, t186169, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_84389 == 0.0)) {
{
(void)({ const Value t186170 = B13_84384; ({ const Value t186171[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t186172[] = {B13_84384, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim2_3182, undefined, t186172, uint32_t(3)); }), Value(0.4)}; invoke(t186170, NM(113), SITE(124344), t186171, uint32_t(6)); }); });
for (Walk t186173(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t186173.next();) { Value x_84399 = t186173.now();
{
(void)({ const Value t186174 = B13_84384; ({ const Value t186175[] = {x_84399, Value(2.0), Value(0.15), F7_84394}; invoke(t186174, NM(262), SITE(124345), t186175, uint32_t(4)); }); });
(void)({ const Value t186176 = B13_84384; ({ const Value t186177[] = {listed({listed({Value((num(x_84399) - 0.2)), Value(1.95)}), listed({Value((num(x_84399) - 0.7)), Value(2.3)})}), F7_84394, Value(0.1)}; invoke(t186176, NM(49), SITE(124346), t186177, uint32_t(3)); }); });
}
}
(void)({ const Value t186178 = B13_84384; ({ const Value t186179[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t186178, NM(49), SITE(124347), t186179, uint32_t(3)); }); });
(void)({ const Value t186180 = B13_84384; ({ const Value t186181[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE20_3176}; invoke(t186180, NM(113), SITE(124348), t186181, uint32_t(5)); }); });
(void)f13755(Value(4.4), Value(4.75), 1.0, B13_84384, F7_84394);
}
} else {
if ((t_84389 == 1.0)) {
{
{ double i_84400 = 0.0;
for (; (i_84400 < 40.0); (i_84400 = (i_84400 + 1.0))) {
(void)({ const Value t186183 = B13_84384; ({ const Value t186184[] = {Value(((-6.2) + (12.4 * num(({ const Value t186185[] = {sd_84387, Value(i_84400)}; call(G.hash_264, undefined, t186185, uint32_t(2)); }))))), Value((1.0 + ((H6_84390 - 3.0) * num(({ const Value t186186[] = {sd_84387, Value(i_84400), Value(2.0)}; call(G.hash_264, undefined, t186186, uint32_t(3)); }))))), Value(0.12), ({ Value t186187 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t186187, double(i32(i_84400) & i32(3.0))); })}; invoke(t186183, NM(262), SITE(124349), t186184, uint32_t(4)); }); });
} }
for (Walk t186188(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t186188.next();) { const Value t186189 = listOf(t186188.now()); Value x_84401 = element(t186189, 0.0); Value y_84402 = element(t186189, 1.0);
{
(void)f13755(x_84401, y_84402, 1.0, B13_84384, F7_84394);
(void)({ const Value t186190 = B13_84384; ({ const Value t186191[] = {listed({listed({x_84401, add(y_84402, Value(1.2))}), listed({add(x_84401, Value(0.1)), Value((H6_84390 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t186190, NM(49), SITE(124350), t186191, uint32_t(3)); }); });
}
}
}
} else {
if ((t_84389 == 2.0)) {
{
for (Walk t186192(listed({Value((-5.6)), Value(4.0)})); t186192.next();) { Value x_84403 = t186192.now();
{
(void)({ const Value t186193 = B13_84384; ({ const Value t186194[] = {listed({listed({x_84403, Value(0.8)}), listed({x_84403, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t186193, NM(49), SITE(124351), t186194, uint32_t(3)); }); });
(void)({ const Value t186195 = B13_84384; ({ const Value t186196[] = {add(x_84403, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE20_3176, Value(0.5)}; invoke(t186195, NM(113), SITE(124352), t186196, uint32_t(6)); }); });
}
}
(void)f13755(Value((-2.8)), Value(2.6), 1.0, B13_84384, F7_84394);
(void)f13755(Value((-0.4)), Value(0.8), MISSING, B13_84384, F7_84394);
(void)f13755(Value(2.0), Value(1.4), 1.0, B13_84384, F7_84394);
(void)({ const Value t186197 = B13_84384; ({ const Value t186198[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t186197, NM(262), SITE(124353), t186198, uint32_t(4)); }); });
}
} else {
if ((t_84389 == 3.0)) {
{
for (Walk t186199(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t186199.next();) { Value x_84404 = t186199.now();
{
(void)f13755(x_84404, Value(0.8), 1.0, B13_84384, F7_84394);
(void)({ const Value t186200 = B13_84384; ({ const Value t186201[] = {listed({listed({Value((num(x_84404) - 0.5)), Value(0.85)}), listed({add(x_84404, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t186200, NM(49), SITE(124354), t186201, uint32_t(3)); }); });
(void)({ const Value t186202 = B13_84384; ({ const Value t186203[] = {listed({listed({add(x_84404, Value(0.9)), Value(1.0)}), listed({add(x_84404, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t186202, NM(49), SITE(124355), t186203, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t186204 = B13_84384; ({ const Value t186205[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t186204, NM(49), SITE(124356), t186205, uint32_t(3)); }); });
for (Walk t186206(listed({Value((-3.0)), Value(3.2)})); t186206.next();) { Value x_84405 = t186206.now();
(void)f13755(x_84405, Value(0.8), 1.0, B13_84384, F7_84394);
}
(void)({ const Value t186207 = B13_84384; ({ const Value t186208[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t186207, NM(49), SITE(124357), t186208, uint32_t(3)); }); });
}
}
}
}
}
{ double x_84406 = (-6.6);
for (; (x_84406 < 6.8); (void)(x_84406 = (x_84406 + 2.2))) {
(void)({ const Value t186210 = B13_84384; ({ const Value t186211[] = {listed({listed({Value(x_84406), Value(0.8)}), listed({Value(x_84406), Value((H6_84390 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t186210, NM(49), SITE(124358), t186211, uint32_t(3)); }); });
} }
(void)({ const Value t186212 = B13_84384; ({ const Value t186213[] = {Value((-3.4)), Value((H6_84390 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_84384, NM(146), SITE(124360))) ? ({ const Value t186214[] = {({ const Value t186215 = col_84393; ({ const Value t186216[] = {Value(function(w13756, "", 1, {}, 2))}; invoke(t186215, NM(16), SITE(124359), t186216, uint32_t(1)); }); })}; call(G.css4_3181, undefined, t186214, uint32_t(1)); }) : col_84393), Value(0.4)}; invoke(t186212, NM(113), SITE(124361), t186213, uint32_t(6)); }); });
(void)({ const Value t186217 = B13_84384; ({ const Value t186218[] = {element(element(G.HALLS2_3192, u_84392), t_84389), Value(0.0), Value((H6_84390 - 1.05)), Value(0.66), G.WHITE20_3176}; invoke(t186217, NM(39), SITE(124362), t186218, uint32_t(5)); }); });
(void)({ const Value t186219[] = {B13_84384, Value(5.3), Value(1.3), Value(2.3), col_84393}; call(G.door2_3184, undefined, t186219, uint32_t(5)); });
return undefined;
}
// swing 97003
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84536 = c[0]; 
(void)({ const Value t186561 = E2_84536; ({ const Value t186562[] = {TX(1688), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t186561, NM(486), SITE(124531), t186562, uint32_t(5)); }); });
double L5_84537 = 3.5;
for (Walk t186563(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t186563.next();) { const Value t186564 = listOf(t186563.now()); Value k_84538 = element(t186564, 0.0); Value x_84539 = element(t186564, 1.0); Value T6_84540 = element(t186564, 2.0);
{
double a2_84541 = (truthy(({ const bool t186568 = less(get(E2_84536, NM(1094), SITE(124533)), Value(0.3), 1); !t186568 ? Value(t186568) : get(E2_84536, NM(293), SITE(124534)); })) ? (0.55 * std::sin(({ double t186567 = ({ Value t186565 = add(get(E2_84536, NM(153), SITE(124532)), T6_84540); (num(t186565) * G.TAU48_3174); }); (t186567 / ({ double t186566 = G.TAU48_3174; (t186566 * std::sqrt((L5_84537 / G.G11_3175))); })); }))) : 0.0); Value sx_84542 = add(x_84539, Value((((equal(k_84538, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_84541)) * L5_84537))); double sy_84543 = (4.2 - (std::cos(a2_84541) * L5_84537));
(void)({ const Value t186569 = get(E2_84536, NM(832), SITE(124535)); ({ const Value t186570[] = {listed({listed({listed({x_84539, Value(4.2)}), listed({sx_84542, Value(sy_84543)})})}), ({ const Value t186571 = E2_84536; ({ const Value t186572[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t186571, NM(194), SITE(124536), t186572, uint32_t(1)); }); }), Value(1.0)}; invoke(t186569, NM(276), SITE(124537), t186570, uint32_t(3)); }); });
(void)({ const Value t186573 = get(E2_84536, NM(832), SITE(124538)); ({ const Value t186574[] = {Value((num(sx_84542) - 0.25)), Value((sy_84543 - 0.05)), Value(0.5), Value(0.06), ({ const Value t186575 = E2_84536; ({ const Value t186576[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t186575, NM(194), SITE(124539), t186576, uint32_t(1)); }); }), Value(false)}; invoke(t186573, NM(113), SITE(124540), t186574, uint32_t(6)); }); });
if (truthy(({ const bool t186577 = less(get(E2_84536, NM(1094), SITE(124541)), Value(0.3), 1); !t186577 ? Value(t186577) : get(E2_84536, NM(293), SITE(124542)); }))) {
(void)({ const Value t186578[] = {E2_84536, k_84538, Value((num(sx_84542) - 0.1)), made(SHAPE(2063), {TX(1224), Value(1.0), Value((sy_84543 - 0.3))})}; call(G.kid2_3202, undefined, t186578, uint32_t(4)); });
}
}
}
return undefined;
}
// dive 97218
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84639 = c[0]; 
(void)({ const Value t186851 = E2_84639; ({ const Value t186852[] = {TX(8938), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t186851, NM(486), SITE(124756), t186852, uint32_t(5)); }); });
if ((!truthy(get(E2_84639, NM(293), SITE(124757))) || less(get(E2_84639, NM(1094), SITE(124758)), Value(0.3), 0))) {
return undefined;
}
double T6_84640 = 9.0; double u_84641 = Jmod(num(({ Value t186855 = get(E2_84639, NM(153), SITE(124759)); add(t186855, Value((5.0 * num(({ const Value t186853 = E2_84639; ({ const Value t186854[] = {Value(4.0)}; invoke(t186853, NM(158), SITE(124760), t186854, uint32_t(1)); }); }))))); })), T6_84640); double F7_84642 = 3.9;
Value o_84643 = made(SHAPE(2082), {Value(1.0), TX(2269), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_84641 < 2.4)) {
(void)({ const Value t186856 = E2_84639; ({ const Value t186857[] = {Value(1.0), ({ const Value t186858[] = {Value((-0.4)), Value(2.0), ({ const Value t186859[] = {Value((u_84641 / 1.6))}; call(G.clamp4_260, undefined, t186859, uint32_t(1)); })}; call(G.mix3_261, undefined, t186858, uint32_t(3)); }), ({ Obj* t186860 = object(5); copyInto(t186860, o_84643); t186860->put(NM(144), ((u_84641 < 1.6) ? ({ 0.0; undefined; }) : TX(376))); t186860->put(NM(142), ((u_84641 < 1.6) ? Value((u_84641 * 5.0)) : ({ 0.0; undefined; }))); t186860->put(NM(145), Value(1.0)); t186860->put(NM(614), Value(7.55)); Value{t186860}; })}; invoke(t186856, NM(731), SITE(124761), t186857, uint32_t(3)); }); });
} else {
if ((u_84641 < (2.4 + F7_84642))) {
{
double q2_84644 = (u_84641 - 2.4); double y_84645 = ((7.55 + (1.2 * q2_84644)) - (((G.G11_3175 / 2.0) * q2_84644) * q2_84644)); const Value t186861 = get(E2_84639, NM(1157), SITE(124762)); needObject(t186861); Value c2_84646 = get(t186861, NM(160), SITE(124763));
if ((y_84645 > (-0.6))) {
{
(void)({ const Value t186862 = c2_84646; invoke(t186862, NM(35), SITE(124764), nullptr, uint32_t(0)); });
(void)({ const Value t186863 = c2_84646; ({ const Value t186864[] = {({ const Value t186865 = get(E2_84639, NM(832), SITE(124765)); ({ const Value t186866[] = {Value((2.1 + (0.5 * q2_84644)))}; invoke(t186865, NM(114), SITE(124766), t186866, uint32_t(1)); }); }), ({ const Value t186867 = get(E2_84639, NM(832), SITE(124767)); ({ const Value t186868[] = {Value((y_84645 + 0.9))}; invoke(t186867, NM(271), SITE(124768), t186868, uint32_t(1)); }); })}; invoke(t186863, NM(201), SITE(124769), t186864, uint32_t(2)); }); });
(void)({ const Value t186869 = c2_84646; ({ const Value t186870[] = {Value((((q2_84644 / F7_84642) * M_PI) * 3.0))}; invoke(t186869, NM(629), SITE(124770), t186870, uint32_t(1)); }); });
(void)({ const Value t186871 = E2_84639; ({ const Value t186872[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_84639, NM(265), SITE(124771))))), ({ Obj* t186873 = object(3); copyInto(t186873, o_84643); t186873->put(NM(144), TX(376)); t186873->put(NM(145), Value(1.0)); Value{t186873}; })}; invoke(t186871, NM(1702), SITE(124772), t186872, uint32_t(4)); }); });
(void)({ const Value t186874 = c2_84646; invoke(t186874, NM(40), SITE(124773), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t186875 = E2_84639; ({ const Value t186876[] = {Value(2.0), Value((-1.6)), ({ Obj* t186877 = object(3); copyInto(t186877, o_84643); t186877->put(NM(144), TX(69)); t186877->put(NM(145), Value(1.0)); Value{t186877}; })}; invoke(t186875, NM(731), SITE(124774), t186876, uint32_t(3)); }); });
return undefined;
}
// vents 99572
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84917 = c[0]; 
(void)({ const Value t187319[] = {B13_84917, G.HULL2_3296, G.DADO_3297}; call(G.base5_3295, undefined, t187319, uint32_t(3)); });
for (Walk t187320(listed({Value((-4.4)), Value(0.6)})); t187320.next();) { Value x_84918 = t187320.now();
{
(void)({ const Value t187321 = B13_84917; ({ const Value t187322[] = {x_84918, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t187321, NM(113), SITE(125095), t187322, uint32_t(6)); }); });
{ double y_84919 = 1.85;
for (; (y_84919 < 4.1); (void)(y_84919 = (y_84919 + 0.26))) {
(void)({ const Value t187324 = B13_84917; ({ const Value t187325[] = {add(x_84918, Value(0.14)), Value(y_84919), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t187324, NM(113), SITE(125096), t187325, uint32_t(6)); }); });
} }
(void)({ const Value t187326[] = {B13_84917, x_84918, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3299, undefined, t187326, uint32_t(5)); });
}
}
(void)({ const Value t187327[] = {B13_84917, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3298, undefined, t187327, uint32_t(4)); });
(void)({ const Value t187328[] = {B13_84917, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3298, undefined, t187328, uint32_t(4)); });
(void)({ const Value t187329[] = {B13_84917, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187329, uint32_t(2)); });
return undefined;
}
// onto3 100179
Value w13952(const Call& c) { (void)c;     Value B13_85056 = c[0]; Value f3_85057 = c[1]; 
const Value t187666 = B13_85056; needObject(t187666); Value c2_85058 = get(t187666, NM(160), SITE(125239));
(void)({ const Value t187667 = c2_85058; invoke(t187667, NM(35), SITE(125240), nullptr, uint32_t(0)); });
(void)({ const Value t187668 = c2_85058; ({ const Value t187669[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t187668, NM(176), SITE(125241), t187669, uint32_t(2)); }); });
{ Finally fin_187670([&] {
(void)({ const Value t187671 = c2_85058; invoke(t187671, NM(40), SITE(125242), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t187672[] = {c2_85058}; call(f3_85057, undefined, t187672, uint32_t(1)); });
}
}
return undefined;
}
// mystery 100485
Value w13977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85218 = c[0]; Value i_85219 = c[1]; Value T6_85220 = c[2]; 
const Value t188202 = K2_85218; needObject(t188202); Value c2_85221 = get(t188202, NM(160), SITE(125573)); Value L5_85222 = get(t188202, NM(192), SITE(125574)); Value time_85223 = get(t188202, NM(154), SITE(125575)); Value box11_85224 = get(t188202, NM(113), SITE(125576)); Value m3_85225 = get(T6_85220, NM(265), SITE(125577)); Value X_85226 = get(T6_85220, NM(114), SITE(125578)); Value y_85227 = get(T6_85220, NM(8), SITE(125579)); double k_85228 = Jmod(num(get(i_85219, NM(137), SITE(125580))), 5.0); double W9_85229 = (130.0 * num(m3_85225)); double q2_85230 = (0.34 + (0.66 * num(get(L5_85222, NM(224), SITE(125581))))); Value col_85231 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_85228);
if ((less(X_85226, Value((num(get(box11_85224, NM(7), SITE(125582))) - (W9_85229 * 2.4))), 0) || less(X_85226, add(get(K2_85218, NM(327), SITE(125583)), Value((W9_85229 * 2.4))), 1))) {
return undefined;
}
Value foot8_85233 = add(y_85227, Value((14.0 * num(m3_85225))));
if ((k_85228 == 0.0)) {
{
double a2_85238 = ((Jpow(Jmax(0.0, std::sin((num(time_85223) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t188203[] = {K2_85218, X_85226, foot8_85233, Value((W9_85229 * 1.6)), col_85231, Value(((0.85 * q2_85230) * a2_85238))}; call(G.glow3_2708, undefined, t188203, uint32_t(6)); });
(void)({ const Value t188204[] = {K2_85218, X_85226, foot8_85233, Value((W9_85229 * 0.6)), G.WHITE23_3317, Value(((0.5 * q2_85230) * a2_85238))}; call(G.glow3_2708, undefined, t188204, uint32_t(6)); });
}
} else {
if ((k_85228 == 1.0)) {
{
double a2_85239 = f13978(5.0, 34.0, 46.0, time_85223, i_85219);
(void)({ const Value t188205[] = {K2_85218, X_85226, foot8_85233, Value((W9_85229 * 1.4)), col_85231, Value((0.5 * q2_85230))}; call(G.glow3_2708, undefined, t188205, uint32_t(6)); });
Value g_85240 = ({ const Value t188206 = c2_85221; ({ const Value t188207[] = {Value(0.0), foot8_85233, Value(0.0), get(box11_85224, NM(8), SITE(125584))}; invoke(t188206, NM(295), SITE(125585), t188207, uint32_t(4)); }); });
(void)({ const Value t188208 = g_85240; ({ const Value t188209[] = {Value(0.0), ({ const Value t188210 = K2_85218; ({ const Value t188211[] = {col_85231, Value(((0.5 * a2_85239) * q2_85230))}; invoke(t188210, NM(263), SITE(125586), t188211, uint32_t(2)); }); })}; invoke(t188208, NM(45), SITE(125587), t188209, uint32_t(2)); }); });
(void)({ const Value t188212 = g_85240; ({ const Value t188213[] = {Value(1.0), ({ const Value t188214 = K2_85218; ({ const Value t188215[] = {col_85231, Value(0.0)}; invoke(t188214, NM(263), SITE(125588), t188215, uint32_t(2)); }); })}; invoke(t188212, NM(45), SITE(125589), t188213, uint32_t(2)); }); });
(void)({ const Value t188216 = g_85240; set(c2_85221, NM(27), t188216, SITE(125590)); t188216; });
(void)({ const Value t188217 = c2_85221; invoke(t188217, NM(180), SITE(125591), nullptr, uint32_t(0)); });
(void)({ const Value t188218 = c2_85221; ({ const Value t188219[] = {Value((num(X_85226) - (5.0 * num(m3_85225)))), foot8_85233}; invoke(t188218, NM(187), SITE(125592), t188219, uint32_t(2)); }); });
(void)({ const Value t188220 = c2_85221; ({ const Value t188221[] = {add(X_85226, Value((5.0 * num(m3_85225)))), foot8_85233}; invoke(t188220, NM(186), SITE(125593), t188221, uint32_t(2)); }); });
(void)({ const Value t188222 = c2_85221; ({ const Value t188223[] = {add(X_85226, Value((12.0 * num(m3_85225)))), get(box11_85224, NM(8), SITE(125594))}; invoke(t188222, NM(186), SITE(125595), t188223, uint32_t(2)); }); });
(void)({ const Value t188224 = c2_85221; ({ const Value t188225[] = {Value((num(X_85226) - (12.0 * num(m3_85225)))), get(box11_85224, NM(8), SITE(125596))}; invoke(t188224, NM(186), SITE(125597), t188225, uint32_t(2)); }); });
(void)({ const Value t188226 = c2_85221; invoke(t188226, NM(182), SITE(125598), nullptr, uint32_t(0)); });
}
} else {
if ((k_85228 == 2.0)) {
{
(void)({ const Value t188227[] = {K2_85218, X_85226, foot8_85233, Value((W9_85229 * 1.7)), col_85231, Value((0.7 * q2_85230))}; call(G.glow3_2708, undefined, t188227, uint32_t(6)); });
(void)({ const Value t188230 = ({ const Value t188228 = K2_85218; ({ const Value t188229[] = {G.BLACK19_3318, Value(0.8)}; invoke(t188228, NM(263), SITE(125599), t188229, uint32_t(2)); }); }); set(c2_85221, NM(27), t188230, SITE(125600)); t188230; });
{ double e_85241 = 0.0;
for (; (e_85241 < 3.0); (e_85241 = (e_85241 + 1.0))) {
{
double u_85242 = ((Jmod(({ double t188232 = (num(time_85223) * 0.012); (t188232 + (e_85241 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_85243 = add(X_85226, Value(((u_85242 * W9_85229) * 1.1))); double h4_85244 = ((30.0 + (16.0 * e_85241)) * num(m3_85225)); Value a2_85245 = ({ const Value t188233[] = {Value((1.0 - std::fabs(u_85242))), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t188233, uint32_t(3)); });
(void)({ const double t188234 = (num(a2_85245) * 0.85); set(c2_85221, NM(30), Value(t188234), SITE(125601)); t188234; });
(void)({ const Value t188235 = c2_85221; invoke(t188235, NM(180), SITE(125602), nullptr, uint32_t(0)); });
(void)({ const Value t188236 = c2_85221; ({ const Value t188237[] = {Value((num(x_85243) - (7.0 * num(m3_85225)))), foot8_85233}; invoke(t188236, NM(187), SITE(125603), t188237, uint32_t(2)); }); });
(void)({ const Value t188238 = c2_85221; ({ const Value t188239[] = {Value((num(x_85243) - (6.0 * num(m3_85225)))), Value((num(foot8_85233) - (h4_85244 * 0.8))), Value((num(x_85243) - (1.6 * num(m3_85225)))), Value((num(foot8_85233) - h4_85244))}; invoke(t188238, NM(243), SITE(125604), t188239, uint32_t(4)); }); });
(void)({ const Value t188240 = c2_85221; ({ const Value t188241[] = {x_85243, Value((num(foot8_85233) - (h4_85244 * 1.12))), add(x_85243, Value((1.6 * num(m3_85225)))), Value((num(foot8_85233) - h4_85244))}; invoke(t188240, NM(243), SITE(125605), t188241, uint32_t(4)); }); });
(void)({ const Value t188242 = c2_85221; ({ const Value t188243[] = {add(x_85243, Value((6.0 * num(m3_85225)))), Value((num(foot8_85233) - (h4_85244 * 0.8))), add(x_85243, Value((7.0 * num(m3_85225)))), foot8_85233}; invoke(t188242, NM(243), SITE(125606), t188243, uint32_t(4)); }); });
(void)({ const Value t188244 = c2_85221; invoke(t188244, NM(182), SITE(125607), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t188245 = 1.0; set(c2_85221, NM(30), Value(t188245), SITE(125608)); t188245; });
}
} else {
if ((k_85228 == 3.0)) {
{
{ double e_85246 = 0.0;
for (; (e_85246 < 5.0); (e_85246 = (e_85246 + 1.0))) {
{
double u_85247 = Jmod(std::floor((num(time_85223) * 0.9)), 8.0); double on13_85248 = (({ Value t188247 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_85247); equal(t188247, Value(e_85246)); }) ? 1.0 : 0.16); Value x_85249 = add(X_85226, Value((((e_85246 - 2.0) * 22.0) * num(m3_85225))));
(void)({ const Value t188248[] = {K2_85218, x_85249, foot8_85233, Value((W9_85229 * 0.5)), ({ Value t188249 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t188249, e_85246); }), Value(((0.85 * on13_85248) * q2_85230))}; call(G.glow3_2708, undefined, t188248, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t188250[] = {K2_85218, X_85226, foot8_85233, Value(W9_85229), col_85231, Value((0.45 * q2_85230))}; call(G.glow3_2708, undefined, t188250, uint32_t(6)); });
Value d_85250 = ({ const Value t188251 = L5_85222; ({ const Value t188252[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t188251, NM(297), SITE(125609), t188252, uint32_t(1)); }); });
{ double e_85251 = 0.0;
for (; (e_85251 < 46.0); (e_85251 = (e_85251 + 1.0))) {
{
const Value t188255 = listOf(({ double t188254 = e_85251; f62(time_85223, Value(0.035), Value(t188254), get(i_85219, NM(137), SITE(125610))); })); Value u_85252 = element(t188255, 0.0); Value r_85253 = element(t188255, 1.0); double a2_85254 = ({ double t188258 = ({ Value t188257 = ({ const Value t188256[] = {Value(1.0)}; call(r_85253, undefined, t188256, uint32_t(1)); }); (num(t188257) * G.TAU51_3316); }); (t188258 + (num(time_85223) * 0.16)); }); double R5_85255 = (({ double t188260 = (6.0 + (8.0 * num(({ const Value t188259[] = {Value(2.0)}; call(r_85253, undefined, t188259, uint32_t(1)); })))); (t188260 + (46.0 * num(u_85252))); }) * num(m3_85225));
(void)({ const Value t188265 = ({ const Value t188261 = K2_85218; ({ const Value t188262[] = {({ const Value t188263 = K2_85218; ({ const Value t188264[] = {d_85250, col_85231, Value(0.3)}; invoke(t188263, NM(264), SITE(125611), t188264, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_85252)))))}; invoke(t188261, NM(263), SITE(125612), t188262, uint32_t(2)); }); }); set(c2_85221, NM(27), t188265, SITE(125613)); t188265; });
(void)({ const Value t188266 = c2_85221; ({ const Value t188267[] = {add(X_85226, Value((std::cos(a2_85254) * R5_85255))), Value(((num(foot8_85233) - ((150.0 * num(m3_85225)) * num(u_85252))) + ((std::sin(a2_85254) * R5_85255) * 0.2))), Value(1.6), Value(1.6)}; invoke(t188266, NM(46), SITE(125614), t188267, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 100540
Value w13980(const Call& c) { (void)c;   const Value K2_85256 = c.fn->held_()[0]; const Value i_85257 = c.fn->held_()[1];  Value q2_85258 = c[0]; 
return ({ const Value t188275 = get(K2_85256, NM(79), SITE(125625)); ({ const Value t188276[] = {q2_85258, get(i_85257, NM(139), SITE(125626))}; invoke(t188275, NM(54), SITE(125627), t188276, uint32_t(2)); }); });
}
// L_ 101729
Value f14064(Value u_85739, Value A3_85734, Value B13_85735) { Globals& G = *now_; 
return listed({({ const Value t189663[] = {element(A3_85734, 0.0), element(B13_85735, 0.0), u_85739}; call(G.mix3_261, undefined, t189663, uint32_t(3)); }), Value(({ Value t189666 = add(({ const Value t189664[] = {element(A3_85734, 1.0), element(B13_85735, 1.0), u_85739}; call(G.mix3_261, undefined, t189664, uint32_t(3)); }), Value(1.0)); (num(t189666) - ({ double t189665 = (20.0 * num(u_85739)); (t189665 * (1.0 - num(u_85739))); })); }))});
}
// function 102093
Value w14096(const Call& c) { (void)c;   const Value g_85942 = c.fn->held_()[0];  Value q2_85943 = c[0]; 
return ({ const Value t190179[] = {q2_85943}; call(g_85942, undefined, t190179, uint32_t(1)); });
}
// laketorii 105923
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87216 = c[0]; Value i_87217 = c[1]; Value T6_87218 = c[2]; 
Value P15_87219 = ({ const Value t192655[] = {K2_87216, get(T6_87218, NM(114), SITE(127937)), ({ const Value t192656 = K2_87216; ({ const Value t192657[] = {Value(0.0), get(i_87217, NM(139), SITE(127938))}; invoke(t192656, NM(324), SITE(127939), t192657, uint32_t(2)); }); }), get(T6_87218, NM(265), SITE(127940)), get(T6_87218, NM(49), SITE(127941))}; call(G.pen6_3427, undefined, t192655, uint32_t(5)); });
(void)({ const Value t192658[] = {K2_87216, P15_87219, Value(0.0), Value(9.0), G.VERM_3421, made(SHAPE(2129), {Value(1.0)})}; call(G.torii_3447, undefined, t192658, uint32_t(6)); });
(void)({ const Value t192659[] = {K2_87216, P15_87219, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3565, undefined, t192659, uint32_t(4)); });
(void)({ const Value t192660 = P15_87219; ({ const Value t192661[] = {({ const Value t192662[] = {get(i_87217, NM(137), SITE(127942)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2721, undefined, t192662, uint32_t(7)); }), ({ const Value t192663 = T6_87218; ({ const Value t192664[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t192663, NM(270), SITE(127943), t192664, uint32_t(1)); }); })}; invoke(t192660, NM(275), SITE(127944), t192661, uint32_t(2)); }); });
return undefined;
}
// function 106185
Value w14346(const Call& c) { (void)c;   const Value T6_87401 = c.fn->held_()[0];  Value __87406 = c[0]; Value e_87407 = c[1]; 
return listed({Value(((-34.0) + (num(e_87407) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t193342 = T6_87401; ({ const Value t193343[] = {e_87407}; invoke(t193342, NM(158), SITE(128318), t193343, uint32_t(1)); }); }))))), ({ Value t193344 = listed({TX(2425), TX(2461), TX(1725)}); element(t193344, Jmod(num(e_87407), 3.0)); })});
}
// steamfield 106216
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87424 = c[0]; Value i_87425 = c[1]; Value T6_87426 = c[2]; 
Value P15_87427 = ({ const Value t193379[] = {K2_87424, T6_87426}; call(G.at9_3543, undefined, t193379, uint32_t(2)); }); Value f3_87428 = ({ const Value t193380[] = {K2_87424}; call(G.near6_2704, undefined, t193380, uint32_t(1)); }); Value s2_87429 = get(i_87425, NM(137), SITE(128329));
(void)({ const Value t193381 = P15_87427; ({ const Value t193382[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t193383[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_87428, undefined, t193383, uint32_t(1)); })}; invoke(t193381, NM(275), SITE(128330), t193382, uint32_t(2)); }); });
{ double e_87430 = 0.0;
for (; (e_87430 < 8.0); (e_87430 = (e_87430 + 1.0))) {
{
double a2_87431 = ((-18.0) + (e_87430 * 5.0));
(void)({ const Value t193385 = P15_87427; ({ const Value t193386[] = {Value(a2_87431), Value(0.5), Value(4.2), Value(0.5), ({ const Value t193387[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_87428, undefined, t193387, uint32_t(1)); })}; invoke(t193385, NM(113), SITE(128331), t193386, uint32_t(5)); }); });
(void)({ const Value t193388 = P15_87427; ({ const Value t193389[] = {Value((a2_87431 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t193390 = K2_87424; ({ const Value t193391[] = {({ const Value t193392 = K2_87424; ({ const Value t193393[] = {get(get(K2_87424, NM(192), SITE(128332)), NM(303), SITE(128333)), ({ const Value t193394 = get(K2_87424, NM(192), SITE(128334)); ({ const Value t193395[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t193394, NM(297), SITE(128335), t193395, uint32_t(1)); }); }), Value(0.5)}; invoke(t193392, NM(264), SITE(128336), t193393, uint32_t(3)); }); })}; invoke(t193390, NM(263), SITE(128337), t193391, uint32_t(1)); }); }), Value(false)}; invoke(t193388, NM(113), SITE(128338), t193389, uint32_t(6)); }); });
}
} }
{ double e_87432 = 0.0;
for (; (e_87432 < 6.0); (e_87432 = (e_87432 + 1.0))) {
(void)({ const Value t193397[] = {K2_87424, P15_87427, Value(((-17.0) + (e_87432 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_87429, Value((e_87432 * 3.0)))}; call(G.steam_3485, undefined, t193397, uint32_t(8)); });
} }
(void)({ const Value t193398 = P15_87427; ({ const Value t193399[] = {({ Arr* t193400 = array(3); t193400->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t193400->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t193400, ({ const Value t193401 = global(NM(175), SITE(128339)); ({ const Value t193402[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w14350, "", 2, {}, 2))}; invoke(t193401, NM(131), SITE(128340), t193402, uint32_t(2)); }); })); Value{t193400}; }), ({ const Value t193403[] = {element(G.WOOD4_3532, 0.0)}; call(f3_87428, undefined, t193403, uint32_t(1)); }), Value(1.3)}; invoke(t193398, NM(276), SITE(128341), t193399, uint32_t(3)); }); });
for (Walk t193404(listed({Value((-23.0)), Value(23.0)})); t193404.next();) { Value a2_87435 = t193404.now();
(void)({ const Value t193405[] = {K2_87424, P15_87427, a2_87435, Value(2.2)}; call(G.lantern_3537, undefined, t193405, uint32_t(4)); });
}
(void)({ const Value t193406[] = {K2_87424, P15_87427, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(9045), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(601), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3442, undefined, t193406, uint32_t(9)); });
(void)({ const Value t193407 = P15_87427; ({ const Value t193408[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t193409[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87428, undefined, t193409, uint32_t(1)); }), Value(1.6)}; invoke(t193407, NM(276), SITE(128342), t193408, uint32_t(3)); }); });
if (less(({ const Value t193410[] = {K2_87424}; call(G.eve3_3436, undefined, t193410, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t193411[] = {K2_87424, P15_87427, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3441, undefined, t193411, uint32_t(8)); });
}
(void)({ const Value t193412[] = {K2_87424, get(i_87425, NM(78), SITE(128343)), Value((num(get(i_87425, NM(139), SITE(128344))) - 1.0)), Value(5.0), s2_87429, Value(34.0), made(SHAPE(236), {TX(9046), TX(9046)})}; call(G.crowd3_3545, undefined, t193412, uint32_t(7)); });
return undefined;
}
// ring2 106662
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87679 = c[0]; Value P15_87680 = c[1]; Value a2_87681 = c[2]; Value b_87682 = c[3]; Value n3_87683 = c[4]; Value t193963 = c[5]; if (t193963.undef()) t193963 = Value(0.3); Value r_87684 = t193963; 
(void)({ const Value t193964 = P15_87680; ({ const Value t193965[] = {a2_87681, b_87682, r_87684, ({ const Value t193967 = ({ const Value t193966[] = {K2_87679}; call(G.near6_2704, undefined, t193966, uint32_t(1)); }); ({ const Value t193968[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t193967, undefined, t193968, uint32_t(1)); }); })}; invoke(t193964, NM(262), SITE(128635), t193965, uint32_t(4)); }); });
(void)({ const Value t193969 = P15_87680; ({ const Value t193970[] = {a2_87681, b_87682, Value((num(r_87684) * 0.76)), ({ const Value t193972 = ({ const Value t193971[] = {K2_87679}; call(G.near6_2704, undefined, t193971, uint32_t(1)); }); ({ const Value t193973[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t193972, undefined, t193973, uint32_t(1)); }); }), Value(false)}; invoke(t193969, NM(262), SITE(128636), t193970, uint32_t(5)); }); });
(void)({ const Value t193974 = P15_87680; ({ const Value t193975[] = {Value(toStr(n3_87683)), a2_87681, Value((num(b_87682) - (num(r_87684) * 0.36))), Value((num(r_87684) * 0.98)), ({ const Value t193977 = ({ const Value t193976[] = {K2_87679}; call(G.near6_2704, undefined, t193976, uint32_t(1)); }); ({ const Value t193978[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t193977, undefined, t193978, uint32_t(1)); }); })}; invoke(t193974, NM(39), SITE(128637), t193975, uint32_t(5)); }); });
return undefined;
}
// couple 107346
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88175 = c[0]; Value q2_88176 = c[1]; Value T6_88177 = c[2]; 
Value P15_88178 = ({ const Value t195519[] = {K2_88175, T6_88177}; call(G.at10_3582, undefined, t195519, uint32_t(2)); });
(void)({ const Value t195520 = P15_88178; ({ const Value t195521[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t195523 = ({ const Value t195522[] = {K2_88175}; call(G.near6_2704, undefined, t195522, uint32_t(1)); }); ({ const Value t195524[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t195523, undefined, t195524, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_88178, NM(265), SITE(129553))))))}; invoke(t195520, NM(276), SITE(129554), t195521, uint32_t(3)); }); });
(void)({ const Value t195525 = K2_88175; ({ const Value t195526[] = {Value((num(get(q2_88176, NM(78), SITE(129555))) - 0.3)), get(q2_88176, NM(139), SITE(129556)), ({ Obj* t195527 = object(3); copyInto(t195527, ({ const Value t195528 = K2_88175; ({ const Value t195529[] = {get(q2_88176, NM(141), SITE(129557))}; invoke(t195528, NM(379), SITE(129558), t195529, uint32_t(1)); }); })); t195527->put(NM(144), TX(1224)); t195527->put(NM(145), Value(1.0)); Value{t195527}; })}; invoke(t195525, NM(157), SITE(129559), t195526, uint32_t(3)); }); });
(void)({ const Value t195530 = K2_88175; ({ const Value t195531[] = {add(get(q2_88176, NM(78), SITE(129560)), Value(0.35)), get(q2_88176, NM(139), SITE(129561)), ({ Obj* t195532 = object(3); copyInto(t195532, ({ const Value t195533 = K2_88175; ({ const Value t195534[] = {add(get(q2_88176, NM(141), SITE(129562)), Value(47.0))}; invoke(t195533, NM(379), SITE(129563), t195534, uint32_t(1)); }); })); t195532->put(NM(144), TX(1224)); t195532->put(NM(145), Value((-1.0))); Value{t195532}; })}; invoke(t195530, NM(157), SITE(129564), t195531, uint32_t(3)); }); });
return undefined;
}
// glide 108849
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value d_88704 = c[0]; 
return Value((less(d_88704, Value(G.PLAIN4_3668), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_88704) - G.PLAIN4_3668)))));
}
// one9 109138
Value w14612(const Call& c) { (void)c;     const Value t197098 = listOf(c[0]); Value len3_88878 = element(t197098, 0.0); Value r_88879 = element(t197098, 1.0); Value ramp_88880 = element(t197098, 2.0); Value u_88881 = c[1]; 
if ((!truthy(r_88879) || less(u_88881, Value(0.0), 2))) {
return Value(0.0);
}
double k_88882 = (1.0 / num(r_88879)); double b_88884 = (num(len3_88878) - num(ramp_88880));
return Value((k_88882 * (less(u_88881, ramp_88880, 0) ? f14613((num(u_88881) / num(ramp_88880)), ramp_88880) : (less(u_88881, Value(b_88884), 0) ? (num(u_88881) - (num(ramp_88880) / 2.0)) : ({ double t197100 = ({ double t197099 = (b_88884 - (num(ramp_88880) / 2.0)); (t197099 + Jmin((num(u_88881) - b_88884), num(ramp_88880))); }); (t197100 - f14613((Jmin((num(u_88881) - b_88884), num(ramp_88880)) / num(ramp_88880)), ramp_88880)); })))));
}
// across2 110379
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value l_89217 = c[0]; Value d_89218 = c[1]; 
double j_89219 = 1.0;
while ((({ double t197607 = j_89219; (t197607 < (num(lengthOf(l_89217, SITE(130850))) - 1.0)); }) && less(get(element(l_89217, j_89219), NM(248), SITE(130851)), d_89218, 0))) {
(j_89219 = (j_89219 + 1.0));
}
Value a2_89220 = element(l_89217, (j_89219 - 1.0)); Value b_89221 = element(l_89217, j_89219);
return ({ const Value t197608[] = {get(a2_89220, NM(203), SITE(130852)), get(b_89221, NM(203), SITE(130853)), ({ const Value t197609[] = {Value(({ double t197611 = (num(d_89218) - num(get(a2_89220, NM(248), SITE(130854)))); (t197611 / Jmax(0.01, ({ Value t197610 = get(b_89221, NM(248), SITE(130855)); (num(t197610) - num(get(a2_89220, NM(248), SITE(130856)))); }))); }))}; call(G.clamp4_260, undefined, t197609, uint32_t(1)); })}; call(G.mix3_261, undefined, t197608, uint32_t(3)); });
}
// peak3 110891
Value f14729(Value p_89426, Value q2_89427, Value r_89428, Value c2_89429, Value L5_89407) { 
return ({ const Value t197883 = L5_89407; ({ const Value t197884[] = {p_89426, q2_89427, r_89428, r_89428, c2_89429, Value(3.0)}; invoke(t197883, NM(1437), SITE(130971), t197884, uint32_t(6)); }); });
}
// bare 111677
Value w14814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_89918 = c[0]; Value X_89919 = c[1]; Value z_89920 = c[2]; 
for (Walk t198657(lines7_89918); t198657.next();) { Value l_89921 = t198657.now();
if ((({ double t198658 = std::fabs((num(X_89919) - num(get(l_89921, NM(78), SITE(131426))))); (t198658 < (num(get(l_89921, NM(371), SITE(131427))) - 60.0)); }) && less(z_89920, Value(((num(get(l_89921, NM(139), SITE(131428))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 113680
Value w14980(const Call& c) { (void)c;     Value f3_90714 = c[0]; 
return add(get(f3_90714, NM(1779), SITE(132320)), Value(0.8));
}
// D10 114007
Value f15052(Value v_91174) { 
return listed({element(v_91174, 0.0), Value((num(element(v_91174, 1.0)) - 7.0)), element(v_91174, 2.0)});
}
// function 114093
Value w15073(const Call& c) { (void)c;   const Value o_91265 = c.fn->held_()[0]; const Value e_91274 = c.fn->held_()[1];  Value f3_91278 = c[0]; 
return add(({ const Value t200664[] = {f3_91278}; call(o_91265, undefined, t200664, uint32_t(1)); }), e_91274);
}
// o 114165
Value w15113(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_91408 = c.fn->held_()[0]; const Value z_91410 = c.fn->held_()[1]; const Value e_91415 = c.fn->held_()[2];  Value f3_91417 = c[0]; 
return add(({ const Value t200799 = self; ({ const Value t200800[] = {get(Q6_91408, NM(115), SITE(132815)), f3_91417, z_91410}; invoke(t200799, NM(437), SITE(132816), t200800, uint32_t(3)); }); }), e_91415);
}
// function 114223
Value w15132(const Call& c) { (void)c;   const Value h4_91507 = c.fn->held_()[0];  Value s2_91529 = c[0]; 
return Value((less(s2_91529, add(get(h4_91507, NM(126), SITE(132905)), Value(18.0)), 1) && less(s2_91529, Value((num(get(h4_91507, NM(127), SITE(132906))) - 18.0)), 0)));
}
// k 116224
double f15276(double q2_92071, Value dt_92059) { 
return (1.0 - std::exp(((-num(dt_92059)) * q2_92071)));
}
// below 119326
Value w15533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93300 = c[0]; Value o_93301 = c[1]; 
Value e_93302 = (less(o_93301, Value(0.0), 0) ? get(p_93300, NM(1764), SITE(135959)) : get(p_93300, NM(1765), SITE(135960))); double q2_93303 = std::fabs(num(o_93301));
if (truthy(({ const Value t204530 = ({ const Value t204528 = ({ const Value t204526 = ({ const Value t204525 = get(self, NM(351), SITE(135961)); truthy(t204525) ? t204525 : Value(less(Value(q2_93303), e_93302, 2)); }); truthy(t204526) ? t204526 : get(p_93300, NM(1775), SITE(135962)); }); truthy(t204528) ? t204528 : Value(({ Value t204527 = get(p_93300, NM(78), SITE(135963)); equal(t204527, ({ 0.0; undefined; })); })); }); truthy(t204530) ? t204530 : ({ const Value t204529[] = {get(self, NM(4), SITE(135964)), get(p_93300, NM(78), SITE(135965))}; call(G.at11_3739, undefined, t204529, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t204531[] = {Value(({ Value t204534 = ({ const Value t204532 = self; ({ const Value t204533[] = {p_93300, Value((less(o_93301, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_93303), get(p_93300, NM(78), SITE(135966))}; invoke(t204532, NM(1228), SITE(135967), t204533, uint32_t(4)); }); }); (num(t204534) - num(get(p_93300, NM(221), SITE(135968)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_260, undefined, t204531, uint32_t(3)); });
}
// B13 119337
Value f15536(Value q2_93324, double dx_93317, double dz_93318) { 
return listed({add(element(q2_93324, 0.0), Value(dx_93317)), element(q2_93324, 1.0), add(element(q2_93324, 2.0), Value(dz_93318))});
}
// o 119482
Value w15570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_93488 = c.fn->held_()[0]; const Value side8_93471 = c.fn->held_()[1];  Value p_93499 = c[0]; 
double u_93500 = 0.0;
for (Walk t204973(to2_93488); t204973.next();) { Value i_93501 = t204973.now();
(void)(u_93500 = ({ double t204979 = u_93500; Jmax(t204979, (1.0 - num(({ const Value t204974[] = {Value((({ Value t204978 = get(p_93499, NM(78), SITE(136272)); less(t204978, get(i_93501, NM(78), SITE(136273)), 0); }) ? ({ Value t204975 = get(i_93501, NM(78), SITE(136266)); (num(t204975) - num(get(p_93499, NM(78), SITE(136267)))); }) : (({ Value t204977 = get(p_93499, NM(78), SITE(136270)); less(t204977, get(i_93501, NM(76), SITE(136271)), 1); }) ? ({ Value t204976 = get(p_93499, NM(78), SITE(136268)); (num(t204976) - num(get(i_93501, NM(76), SITE(136269)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t204974, uint32_t(3)); })))); }));
}
return Value((num(side8_93471) * num(({ Value t204986 = (less(side8_93471, Value(0.0), 0) ? get(p_93499, NM(1764), SITE(136274)) : get(p_93499, NM(1779), SITE(136275))); add(t204986, ({ const Value t204980[] = {({ const Value t204981[] = {({ const Value t204983 = p_93499; Value t204982 = get(t204983, NM(763), SITE(136276)); if (!truthy(t204982)) { t204982 = ({ const Value t204984 = get(self, NM(4), SITE(136278)); ({ const Value t204985[] = {get(p_93499, NM(78), SITE(136279))}; invoke(t204984, NM(147), SITE(136280), t204985, uint32_t(1)); }); }); set(t204983, NM(763), t204982, SITE(136277)); } t204982; }), side8_93471}; call(G.railOff_1437, undefined, t204981, uint32_t(2)); }), Value(0.24), Value(u_93500)}; call(G.mix3_261, undefined, t204980, uint32_t(3)); })); }))));
}
// along 120095
Value w15647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94010 = c[0]; Value out10_94011 = c[1]; 
Value c2_94012 = get(i_94010, NM(1794), SITE(137504)); double n3_94013 = Jmax(1.0, std::ceil((({ Value t206078 = get(c2_94012, NM(256), SITE(137505)); (num(t206078) - num(get(c2_94012, NM(255), SITE(137506)))); }) / 40.0))); Value V5_94014 = Value(array()); bool wet7_94015 = !equal(({ const Value t206079 = self; ({ const Value t206080[] = {get(i_94010, NM(114), SITE(137507)), ({ const Value t206081 = self; ({ const Value t206082[] = {({ const Value t206083 = self; ({ const Value t206084[] = {get(i_94010, NM(114), SITE(137508)), out10_94011}; invoke(t206083, NM(194), SITE(137509), t206084, uint32_t(2)); }); }), get(i_94010, NM(437), SITE(137510))}; invoke(t206081, NM(1772), SITE(137511), t206082, uint32_t(2)); }); }), Value((num(get(i_94010, NM(209), SITE(137512))) - 3.0))}; invoke(t206079, NM(1579), SITE(137513), t206080, uint32_t(3)); }); }), null); Value at18_94016 = Value(function(w15648, "at18", 1, {Value(n3_94013), i_94010, c2_94012, out10_94011, Value(wet7_94015), self}, 2)); Value y02_94017 = ({ double t206086 = ({ Value t206085 = get(i_94010, NM(209), SITE(137514)); (num(t206085) - num(get(out10_94011, NM(8), SITE(137515)))); }); add(Value(t206086), get(c2_94012, NM(257), SITE(137516))); }); Value y12_94018 = ({ double t206088 = ({ Value t206087 = get(i_94010, NM(209), SITE(137517)); (num(t206087) - num(get(out10_94011, NM(8), SITE(137518)))); }); add(Value(t206088), get(c2_94012, NM(258), SITE(137519))); });
Value a2_94019 = ({ const Value t206089[] = {Value(0.0)}; call(at18_94016, undefined, t206089, uint32_t(1)); });
{ double e_94028 = 1.0;
for (; (e_94028 <= n3_94013); (e_94028 = (e_94028 + 1.0))) {
{
Value b_94029 = ({ const Value t206091[] = {Value(e_94028)}; call(at18_94016, undefined, t206091, uint32_t(1)); });
(void)({ const Value t206092 = V5_94014; ({ const Value t206093[] = {get(a2_94019, NM(7), SITE(137520)), y02_94017, get(a2_94019, NM(139), SITE(137521)), get(a2_94019, NM(578), SITE(137522)), Value(0.995), get(b_94029, NM(7), SITE(137523)), y02_94017, get(b_94029, NM(139), SITE(137524)), get(b_94029, NM(578), SITE(137525)), Value(0.995), get(b_94029, NM(7), SITE(137526)), y12_94018, get(b_94029, NM(139), SITE(137527)), get(b_94029, NM(578), SITE(137528)), Value(0.0), get(a2_94019, NM(7), SITE(137529)), y02_94017, get(a2_94019, NM(139), SITE(137530)), get(a2_94019, NM(578), SITE(137531)), Value(0.995), get(b_94029, NM(7), SITE(137532)), y12_94018, get(b_94029, NM(139), SITE(137533)), get(b_94029, NM(578), SITE(137534)), Value(0.0), get(a2_94019, NM(7), SITE(137535)), y12_94018, get(a2_94019, NM(139), SITE(137536)), get(a2_94019, NM(578), SITE(137537)), Value(0.0)}; invoke(t206092, NM(2), SITE(137538), t206093, uint32_t(30)); }); });
if ((less(get(a2_94019, NM(488), SITE(137539)), Value((-0.1)), 0) || less(get(b_94029, NM(488), SITE(137540)), Value((-0.1)), 0))) {
(void)({ const Value t206094 = V5_94014; ({ const Value t206095[] = {get(a2_94019, NM(7), SITE(137541)), add(y02_94017, get(a2_94019, NM(488), SITE(137542))), get(a2_94019, NM(139), SITE(137543)), get(a2_94019, NM(578), SITE(137544)), Value(0.995), get(b_94029, NM(7), SITE(137545)), add(y02_94017, get(b_94029, NM(488), SITE(137546))), get(b_94029, NM(139), SITE(137547)), get(b_94029, NM(578), SITE(137548)), Value(0.995), get(b_94029, NM(7), SITE(137549)), y02_94017, get(b_94029, NM(139), SITE(137550)), get(b_94029, NM(578), SITE(137551)), Value(0.99), get(a2_94019, NM(7), SITE(137552)), add(y02_94017, get(a2_94019, NM(488), SITE(137553))), get(a2_94019, NM(139), SITE(137554)), get(a2_94019, NM(578), SITE(137555)), Value(0.995), get(b_94029, NM(7), SITE(137556)), y02_94017, get(b_94029, NM(139), SITE(137557)), get(b_94029, NM(578), SITE(137558)), Value(0.99), get(a2_94019, NM(7), SITE(137559)), y02_94017, get(a2_94019, NM(139), SITE(137560)), get(a2_94019, NM(578), SITE(137561)), Value(0.99)}; invoke(t206094, NM(2), SITE(137562), t206095, uint32_t(30)); }); });
}
(void)(a2_94019 = b_94029);
}
} }
(void)({ const Value t206099 = ({ const Value t206096 = get(self, NM(339), SITE(137563)); ({ const Value t206097[] = {TX(2524), ({ const Value t206098[] = {V5_94014}; construct(global(NM(549), SITE(137564)), t206098, uint32_t(1)); })}; invoke(t206096, NM(1440), SITE(137565), t206097, uint32_t(2)); }); }); set(i_94010, NM(265), t206099, SITE(137566)); t206099; });
return undefined;
}
// foot8 120174
Value f15663(Value X_94166, Value o_94167, double dx_94168, Value dy_94169, Value F7_94135, Value land2_94141) { 
double r_94170 = 0.0; Value h4_94171 = F7_94135;
{ double e_94172 = 0.0;
for (; (e_94172 < 3.0); (e_94172 = (e_94172 + 1.0))) {
{
(void)(h4_94171 = Value(({ double t206304 = (num(F7_94135) - 0.05); Jmin(t206304, num(({ const Value t206303[] = {add(X_94166, Value((dx_94168 * r_94170))), add(o_94167, Value((num(dy_94169) * r_94170)))}; call(land2_94141, undefined, t206303, uint32_t(2)); }))); })));
(void)(r_94170 = f15657(Jmax(0.0, (num(F7_94135) - num(h4_94171)))));
}
} }
return listed({add(X_94166, Value((dx_94168 * r_94170))), add(o_94167, Value((num(dy_94169) * r_94170))), Value((num(h4_94171) - 0.15))});
}
// one9 120507
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_94462 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_94458 = c.fn->held_()[1]; const Value c2_94452 = c.fn->held_()[2]; const Value W9_94454 = c.fn->held_()[3]; const Value H6_94455 = c.fn->held_()[4]; const Value q2_94451 = c.fn->held_()[5]; const Value F7_94456 = c.fn->held_()[6]; const Value a2_94453 = c.fn->held_()[7]; const double low9_94459 = num(c.fn->held_()[8]); Box* r_94460 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_94472 = c[0]; 
Value was_94473 = get(kind3_94462->v, NM(1117), SITE(138417));
(void)({ const bool t206927 = true; set(kind3_94462->v, NM(1117), Value(t206927), SITE(138418)); t206927; });
(void)({ const double t206928 = 0.0; set(get(stay_94458, NM(75), SITE(138419)), NM(55), Value(t206928), SITE(138420)); t206928; });
(void)({ const Value t206929 = c2_94452; invoke(t206929, NM(35), SITE(138421), nullptr, uint32_t(0)); });
{ Finally fin_206930([&] {
(void)({ const Value t206931 = c2_94452; invoke(t206931, NM(40), SITE(138422), nullptr, uint32_t(0)); });
(void)({ const Value t206932 = was_94473; set(kind3_94462->v, NM(1117), t206932, SITE(138423)); t206932; });
});
{
(void)({ const Value t206933 = c2_94452; ({ const Value t206934[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t206933, NM(577), SITE(138424), t206934, uint32_t(6)); }); });
if (truthy(dry6_94472)) {
{
(void)({ const Value t206935 = c2_94452; invoke(t206935, NM(180), SITE(138425), nullptr, uint32_t(0)); });
(void)({ const Value t206936 = c2_94452; ({ const Value t206937[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t206936, NM(245), SITE(138426), t206937, uint32_t(4)); }); });
(void)({ const Value t206938 = c2_94452; invoke(t206938, NM(317), SITE(138427), nullptr, uint32_t(0)); });
}
}
(void)(r_94460->v = ({ Value t206944 = made(SHAPE(2146), {Value(0.0), Value(0.0), W9_94454, H6_94455}); Value t206945 = get(self, NM(4), SITE(138428)); f2246(c2_94452, t206944, t206945, ({ Obj* t206939 = object(14); copyInto(t206939, get(q2_94451, NM(152), SITE(138429))); t206939->put(NM(154), ({ const Value t206940 = self; const Value t206942 = get(t206940, NM(2171), SITE(138430)); const Value t206943 = add(t206942, Value(0.2)); set(t206940, NM(2171), t206943, SITE(138431)); t206943; })); t206939->put(NM(1451), null); t206939->put(NM(54), Value(0.5)); t206939->put(NM(176), Value((num(F7_94456) / 30.0))); t206939->put(NM(1452), Value(1.0)); t206939->put(NM(218), Value(0.0)); t206939->put(NM(122), Value(0.0)); t206939->put(NM(742), Value(0.0)); t206939->put(NM(348), a2_94453); t206939->put(NM(322), TX(1622)); t206939->put(NM(488), Value(low9_94459)); t206939->put(NM(15), Value(true)); t206939->put(NM(1085), stay_94458); Value{t206939}; })); }));
}
}
return undefined;
}
// bolt 120874
Value w15727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94600 = c[0]; Value time_94601 = c[1]; Value dark5_94602 = c[2]; 
double on13_94603 = Jmax(0.0, Jmin(1.0, ((num(dark5_94602) - 0.25) / 0.55)));
if ((on13_94603 < 0.05)) {
return Value(0.0);
}
double P15_94604 = 5.5; double n3_94606 = std::floor(({ double t207432 = (num(time_94601) / P15_94604); (t207432 + f15728(1.0, e_94600)); })); double u_94607 = ({ double t207434 = ((({ double t207433 = (num(time_94601) / P15_94604); (t207433 + f15728(1.0, e_94600)); }) - n3_94606) * P15_94604); (t207434 - (4.0 * f15728((n3_94606 + 2.0), e_94600))); });
if ((((f15728((n3_94606 + 9.0), e_94600) > 0.62) || (u_94607 < 0.0)) || (u_94607 > 0.7))) {
return Value(0.0);
}
return Value((on13_94603 * ((Jmin(1.0, (u_94607 / 0.05)) * std::exp(((-u_94607) * 6.0))) + ((u_94607 > 0.32) ? (0.5 * std::exp(((-(u_94607 - 0.32)) * 9.0))) : 0.0))));
}
// function 122701
Value w15831(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95013 = c[0]; 
(void)({ const Value t208160[] = {K2_95008, Value((-66.0)), Value(30.0), Value((num(s2_95013) * 66.0)), Value(9.0), TX(9232)}; call(G.roll4_4213, undefined, t208160, uint32_t(6)); });
(void)({ const Value t208161[] = {K2_95008, listed({Value(40.0), Value(48.0), Value((num(s2_95013) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK13_4196}; call(G.rod2_4211, undefined, t208161, uint32_t(5)); });
return undefined;
}
// back 123129
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95151 = c[0]; 
(void)({ const Value t208465[] = {P15_95151, TX(9251)}; call(G.line5_4246, undefined, t208465, uint32_t(2)); });
(void)({ const Value t208466 = P15_95151; ({ const Value t208467[] = {({ const Value t208468[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_4225, undefined, t208468, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208466, NM(202), SITE(139386), t208467, uint32_t(3)); }); });
(void)({ const Value t208469 = P15_95151; ({ const Value t208470[] = {({ const Value t208471[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_4223, undefined, t208471, uint32_t(5)); }), TX(2634)}; invoke(t208469, NM(202), SITE(139387), t208470, uint32_t(2)); }); });
(void)({ const Value t208472[] = {P15_95151, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(9252), Value(true), Value(2.4)}; call(G.lam_7763, undefined, t208472, uint32_t(5)); });
(void)({ const Value t208473 = P15_95151; ({ const Value t208474[] = {({ const Value t208475[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_4225, undefined, t208475, uint32_t(5)); }), TX(2655), Value(0.75)}; invoke(t208473, NM(202), SITE(139388), t208474, uint32_t(3)); }); });
(void)({ const Value t208476 = P15_95151; ({ const Value t208477[] = {({ const Value t208478[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_4223, undefined, t208478, uint32_t(5)); }), TX(9213)}; invoke(t208476, NM(127), SITE(139389), t208477, uint32_t(2)); }); });
(void)({ const Value t208479 = P15_95151; ({ const Value t208480[] = {TX(377), ({ const Value t208481[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_4223, undefined, t208481, uint32_t(5)); })}; invoke(t208479, NM(287), SITE(139390), t208480, uint32_t(2)); }); });
return undefined;
}
// back 125485
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95549 = c[0]; 
(void)({ const Value t210905 = P15_95549; ({ const Value t210906[] = {TX(9402), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t210905, NM(202), SITE(140091), t210906, uint32_t(2)); }); });
for (Walk t210907(listed({Value(40.0), Value(84.0)})); t210907.next();) { Value x_95552 = t210907.now();
(void)({ const Value t210908 = P15_95549; ({ const Value t210909[] = {glue({TX(264), x_95552, TX(9403), Value((num(x_95552) - 4.0)), TX(9404), add(x_95552, Value(5.0)), TX(9405), x_95552, TX(9406)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t210908, NM(579), SITE(140092), t210909, uint32_t(4)); }); });
}
double y02_95550 = 98.0; double y12_95551 = 254.0;
{ double i_95553 = 0.0;
for (; (i_95553 < 6.0); (i_95553 = (i_95553 + 1.0))) {
{
Value y_95554 = ({ const Value t210911[] = {Value(y02_95550), Value(y12_95551), Value((i_95553 / 6.0))}; call(G.I_4221, undefined, t210911, uint32_t(3)); }); Value d_95555 = ({ const Value t210912[] = {Value((-114.0)), add(y_95554, Value(1.5)), Value(114.0), add(y_95554, Value(24.0)), Value(1.0)}; call(G.bx3_4223, undefined, t210912, uint32_t(5)); });
(void)({ const Value t210913 = P15_95549; ({ const Value t210914[] = {d_95555, (truthy(Jmod(i_95553, 2.0)) ? TX(403) : TX(293))}; invoke(t210913, NM(202), SITE(140093), t210914, uint32_t(2)); }); });
(void)({ const Value t210915 = P15_95549; ({ const Value t210916[] = {d_95555, y_95554, add(y_95554, Value(24.0)), listed({listed({Value(0.0), TX(246), Value(0.32)}), listed({Value(0.3), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t210915, NM(266), SITE(140094), t210916, uint32_t(4)); }); });
}
} }
for (Walk t210917(listed({Value(0.0), Value(78.0), Value(114.0)})); t210917.next();) { Value x_95556 = t210917.now();
(void)({ const Value t210918 = P15_95549; ({ const Value t210919[] = {({ const Value t210920[] = {Value((num(x_95556) - (truthy(x_95556) ? 4.0 : 0.0))), Value(y02_95550), add(x_95556, Value(4.0)), Value(y12_95551), Value(1.0)}; call(G.bx3_4223, undefined, t210920, uint32_t(5)); }), TX(2685)}; invoke(t210918, NM(127), SITE(140095), t210919, uint32_t(2)); }); });
}
for (Walk t210921(listed({Value(40.0)})); t210921.next();) { Value x_95557 = t210921.now();
{
(void)({ const Value t210922 = P15_95549; ({ const Value t210923[] = {({ const Value t210924[] = {x_95557, Value(176.0), Value(16.0)}; call(G.ov3_4224, undefined, t210924, uint32_t(3)); }), TX(2685)}; invoke(t210922, NM(127), SITE(140096), t210923, uint32_t(2)); }); });
(void)({ const Value t210925 = P15_95549; ({ const Value t210926[] = {({ const Value t210927[] = {x_95557, Value(176.0), Value(10.0)}; call(G.ov3_4224, undefined, t210927, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t210925, NM(127), SITE(140097), t210926, uint32_t(2)); }); });
(void)({ const Value t210928 = P15_95549; ({ const Value t210929[] = {({ const Value t210930[] = {x_95557, Value(176.0), Value(4.0)}; call(G.ov3_4224, undefined, t210930, uint32_t(3)); }), TX(2685)}; invoke(t210928, NM(127), SITE(140098), t210929, uint32_t(2)); }); });
}
}
(void)f5067(P15_95549, 96.0, made(SHAPE(2266), {Value(116.0), TX(40)}));
{ double x_95558 = 12.0;
for (; (x_95558 < 110.0); (void)(x_95558 = (x_95558 + 24.0))) {
(void)({ const Value t210932 = P15_95549; ({ const Value t210933[] = {({ const Value t210934[] = {Value(x_95558), Value(91.0), Value(2.6)}; call(G.ov3_4224, undefined, t210934, uint32_t(3)); }), ((Jmod(x_95558, 48.0) == 12.0) ? TX(380) : TX(46))}; invoke(t210932, NM(127), SITE(140099), t210933, uint32_t(2)); }); });
} }
return undefined;
}
// nose 125545
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95567 = c[0]; 
(void)({ const Value t210981 = P15_95567; ({ const Value t210982[] = {({ const Value t210983[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_4223, undefined, t210983, uint32_t(4)); }), TX(246), Value(0.3)}; invoke(t210981, NM(202), SITE(140115), t210982, uint32_t(3)); }); });
(void)f5066(P15_95567, made(SHAPE(2269), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2656)}), Value(function(w16049, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t210984[] = {P15_95567, Value(53.0), TX(662), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7767, undefined, t210984, uint32_t(5)); });
(void)({ const Value t210985[] = {P15_95567, Value(86.0), Value(278.0), TX(380)}; call(G.tops_4302, undefined, t210985, uint32_t(4)); });
return undefined;
}
// nose 126206
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95702 = c[0]; 
(void)({ Value t211706 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f5051(P15_95702, t211706, made(SHAPE(745), {Value(0.0), Value(3.0)})); });
(void)({ const Value t211707 = P15_95702; ({ const Value t211708[] = {TX(9450), Value(2.4), TX(246), Value(1.0)}; invoke(t211707, NM(204), SITE(140341), t211708, uint32_t(4)); }); });
(void)({ const Value t211709 = P15_95702; ({ const Value t211710[] = {TX(9451), Value(1.6), TX(246), Value(1.0)}; invoke(t211709, NM(579), SITE(140342), t211710, uint32_t(4)); }); });
for (Walk t211711(listed({Value(0.0)})); t211711.next();) { Value x_95704 = t211711.now();
(void)({ const Value t211712 = P15_95702; ({ const Value t211713[] = {({ const Value t211714[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_4223, undefined, t211714, uint32_t(5)); }), TX(371), Value(0.6)}; invoke(t211712, NM(202), SITE(140343), t211713, uint32_t(3)); }); });
}
for (Walk t211715(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t211715.next();) { Value x_95705 = t211715.now();
(void)({ const Value t211716 = P15_95702; ({ const Value t211717[] = {({ const Value t211718[] = {Value((num(x_95705) - 5.0)), Value(346.0), add(x_95705, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_4223, undefined, t211718, uint32_t(5)); }), TX(380)}; invoke(t211716, NM(202), SITE(140344), t211717, uint32_t(2)); }); });
}
(void)({ Value t211720 = ({ const Value t211719[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_4222, undefined, t211719, uint32_t(4)); }); f5033(P15_95702, t211720, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t211721 = P15_95702; ({ const Value t211722[] = {({ const Value t211723[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_4224, undefined, t211723, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.7)}; invoke(t211721, NM(579), SITE(140345), t211722, uint32_t(4)); }); });
(void)({ const Value t211724 = P15_95702; ({ const Value t211725[] = {TX(1999), ({ const Value t211726[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_4222, undefined, t211726, uint32_t(4)); })}; invoke(t211724, NM(287), SITE(140346), t211725, uint32_t(2)); }); });
Value g_95703 = ({ const Value t211727[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_4225, undefined, t211727, uint32_t(7)); });
(void)({ const Value t211728[] = {P15_95702, g_95703, Value(74.0), Value(105.0)}; call(G.hole2_4248, undefined, t211728, uint32_t(4)); });
(void)({ const Value t211729[] = {P15_95702, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2672), Value(0.7), Value(2.0)}; call(G.slats_4247, undefined, t211729, uint32_t(9)); });
(void)({ const Value t211730 = P15_95702; ({ const Value t211731[] = {g_95703, Value(1.2), TX(2672), Value(0.9)}; invoke(t211730, NM(204), SITE(140347), t211731, uint32_t(4)); }); });
(void)({ const Value t211732[] = {P15_95702, Value(36.0), Value(66.0), TX(403), Value(126.0), Value(121.0)}; call(G.bump2_7766, undefined, t211732, uint32_t(6)); });
(void)({ const Value t211733 = P15_95702; ({ const Value t211734[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t211733, NM(670), SITE(140348), t211734, uint32_t(4)); }); });
(void)({ const Value t211735 = P15_95702; ({ const Value t211736[] = {({ const Value t211737[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_4224, undefined, t211737, uint32_t(4)); }), TX(246)}; invoke(t211735, NM(127), SITE(140349), t211736, uint32_t(2)); }); });
(void)f5043(P15_95702, 94.0, 50.0, 4.4);
return undefined;
}
// bars3 126415
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95771 = c[0]; Value y_95772 = c[1]; Value w_95773 = c[2]; Value t211967 = c[3]; if (t211967.undef()) t211967 = Value(118.0); Value m3_95774 = t211967; 
(void)({ const Value t211968 = P15_95771; ({ const Value t211969[] = {glue({TX(264), Value((-num(w_95773))), TX(1), y_95772, TX(9463), Value((num(y_95772) - 3.0)), TX(9464), Value((num(y_95772) - 3.0)), TX(245), w_95773, TX(1), y_95772}), Value(3.0), TX(2634), Value(1.0)}; invoke(t211968, NM(204), SITE(140444), t211969, uint32_t(4)); }); });
if (truthy(m3_95774)) {
{
(void)({ const Value t211970 = P15_95771; ({ const Value t211971[] = {glue({TX(264), Value((num(w_95773) * 0.74)), TX(1), y_95772, TX(245), Value((num(w_95773) * 0.92)), TX(1), Value((num(m3_95774) - 4.0))}), Value(1.6), TX(2634), Value(1.0)}; invoke(t211970, NM(579), SITE(140445), t211971, uint32_t(4)); }); });
(void)({ const Value t211972 = P15_95771; ({ const Value t211973[] = {({ const Value t211974[] = {Value((num(w_95773) * 0.98)), m3_95774, Value(6.4), Value(4.4)}; call(G.ov3_4224, undefined, t211974, uint32_t(4)); }), TX(2634)}; invoke(t211972, NM(127), SITE(140446), t211973, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 128342
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96151 = c[0]; 
Value d_96152 = ({ const Value t214784[] = {TX(9880)}; call(G.s_4354, undefined, t214784, uint32_t(1)); });
(void)({ const Value t214785 = P15_96151; ({ const Value t214786[] = {d_96152}; invoke(t214785, NM(202), SITE(141414), t214786, uint32_t(1)); }); });
(void)({ const Value t214787 = P15_96151; ({ const Value t214788[] = {d_96152, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t214787, NM(266), SITE(141415), t214788, uint32_t(4)); }); });
return undefined;
}
// secOf 129868
Value w16307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96597 = c[0]; Value t217884 = c[1]; if (t217884.undef()) t217884 = Value(1.0); Value from3_96598 = t217884; 
Value a2_96599 = ({ const Value t217885[] = {s2_96597}; call(G.list2_4376, undefined, t217885, uint32_t(1)); }); Value out10_96600 = Value(array());
{ Value i_96601 = from3_96598;
for (; ({ Value t217887 = i_96601; less(t217887, lengthOf(a2_96599, SITE(142488)), 0); }); (i_96601 = Value((num(i_96601) + 1.0)))) {
{
Value p_96602 = element(a2_96599, i_96601); Value q2_96603 = element(a2_96599, add(i_96601, Value(1.0)));
(void)({ const Value t217888 = out10_96600; ({ const Value t217889[] = {listed({element(p_96602, 0.0), element(p_96602, 1.0)})}; invoke(t217888, NM(2), SITE(142489), t217889, uint32_t(1)); }); });
if (!truthy(q2_96603)) {
break;
}
Value u_96604 = ({ const Value t217890 = element(a2_96599, (num(i_96601) - 1.0)); truthy(t217890) ? t217890 : p_96602; }); Value v_96605 = ({ const Value t217891 = element(a2_96599, add(i_96601, Value(2.0))); truthy(t217891) ? t217891 : listed({Value((-num(element(p_96602, 0.0)))), element(p_96602, 1.0)}); }); double l_96607 = f16308(p_96602, q2_96603); Value A3_96609 = f16309(u_96604, p_96602, q2_96603, element(p_96602, 2.0), q2_96603, p_96602, l_96607); Value B13_96610 = f16309(p_96602, q2_96603, v_96605, element(q2_96603, 2.0), q2_96603, p_96602, l_96607);
if (!truthy(({ const Value t217892 = element(p_96602, 2.0); !truthy(t217892) ? t217892 : element(q2_96603, 2.0); }))) {
for (Walk t217893(listed({Value(0.33), Value(0.67)})); t217893.next();) { Value k_96617 = t217893.now();
{
double k2_96618 = (num(k_96617) * num(k_96617)); double k3_96619 = (k2_96618 * num(k_96617));
(void)({ const Value t217894 = out10_96600; ({ const Value t217895[] = {listed({({ const Value t217896[] = {Value(f16310(0.0, k3_96619, k2_96618, p_96602, k_96617, A3_96609, q2_96603, B13_96610))}; call(G.R_4375, undefined, t217896, uint32_t(1)); }), ({ const Value t217897[] = {Value(f16310(1.0, k3_96619, k2_96618, p_96602, k_96617, A3_96609, q2_96603, B13_96610))}; call(G.R_4375, undefined, t217897, uint32_t(1)); })})}; invoke(t217894, NM(2), SITE(142490), t217895, uint32_t(1)); }); });
}
}
}
}
} }
return out10_96600;
}
// m3 129894
Value f16314(Value b_96638, double t_96639, Value col_96634) { 
return ({ const Value t217930 = col_96634; ({ const Value t217931[] = {Value(function(w16315, "", 2, {b_96638, Value(t_96639)}, 2))}; invoke(t217930, NM(16), SITE(142499), t217931, uint32_t(1)); }); });
}
// draw 131614
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97007 = c[0]; 
Value c2_97008 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t221494 = P15_97007; ({ const Value t221495[] = {({ const Value t221496[] = {TX(11105)}; call(G.run4_4382, undefined, t221496, uint32_t(1)); }), Value(3.2), c2_97008, Value(1.0)}; invoke(t221494, NM(579), SITE(143689), t221495, uint32_t(4)); }); });
(void)({ const Value t221497 = P15_97007; ({ const Value t221498[] = {({ const Value t221499[] = {TX(11106)}; call(G.run4_4382, undefined, t221499, uint32_t(1)); }), Value(3.2), c2_97008, Value(1.0)}; invoke(t221497, NM(579), SITE(143690), t221498, uint32_t(4)); }); });
(void)({ const Value t221500 = P15_97007; ({ const Value t221501[] = {({ const Value t221502[] = {TX(11107)}; call(G.run4_4382, undefined, t221502, uint32_t(1)); }), Value(0.4), TX(267), Value(0.2)}; invoke(t221500, NM(579), SITE(143691), t221501, uint32_t(4)); }); });
(void)({ const Value t221503[] = {P15_97007, Value(23.4), Value(2.6), c2_97008}; call(G.rim2_4390, undefined, t221503, uint32_t(4)); });
Value p_97009 = ({ const Value t221504[] = {TX(11108)}; call(G.half2_4379, undefined, t221504, uint32_t(1)); });
(void)({ const Value t221505 = P15_97007; ({ const Value t221506[] = {p_97009, c2_97008}; invoke(t221505, NM(202), SITE(143692), t221506, uint32_t(2)); }); });
(void)({ const Value t221507 = P15_97007; ({ const Value t221508[] = {p_97009, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t221507, NM(266), SITE(143693), t221508, uint32_t(4)); }); });
(void)({ const Value t221509 = P15_97007; ({ const Value t221510[] = {p_97009, Value(0.4), TX(246), Value(0.7)}; invoke(t221509, NM(204), SITE(143694), t221510, uint32_t(4)); }); });
(void)({ const Value t221511 = P15_97007; ({ const Value t221512[] = {({ const Value t221513[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_4383, undefined, t221513, uint32_t(4)); }), Value(0.4), TX(2656), Value(0.6)}; invoke(t221511, NM(204), SITE(143695), t221512, uint32_t(4)); }); });
return undefined;
}
// dash 131911
Value w16395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97058 = c[0]; 
(void)({ const Value t222054 = P15_97058; ({ const Value t222055[] = {({ const Value t222056[] = {TX(11210)}; call(G.run4_4382, undefined, t222056, uint32_t(1)); }), Value(2.0), TX(246), Value(1.0)}; invoke(t222054, NM(579), SITE(143871), t222055, uint32_t(4)); }); });
Value m3_97059 = ({ const Value t222057[] = {TX(11211)}; call(G.shut_4381, undefined, t222057, uint32_t(1)); });
(void)({ const Value t222058 = P15_97058; ({ const Value t222059[] = {m3_97059, TX(246)}; invoke(t222058, NM(127), SITE(143872), t222059, uint32_t(2)); }); });
(void)({ const Value t222060 = P15_97058; ({ const Value t222061[] = {({ const Value t222062[] = {TX(11212)}; call(G.shut_4381, undefined, t222062, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t222060, NM(758), SITE(143873), t222061, uint32_t(4)); }); });
(void)({ const Value t222063 = P15_97058; ({ const Value t222064[] = {({ const Value t222065[] = {TX(11213)}; call(G.shut_4381, undefined, t222065, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t222063, NM(127), SITE(143874), t222064, uint32_t(2)); }); });
Value w_97060 = ({ const Value t222066[] = {TX(11214)}; call(G.shut_4381, undefined, t222066, uint32_t(1)); });
(void)({ const Value t222067 = P15_97058; ({ const Value t222068[] = {w_97060}; invoke(t222067, NM(127), SITE(143875), t222068, uint32_t(1)); }); });
(void)({ const Value t222069 = P15_97058; ({ const Value t222070[] = {w_97060, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.6), TX(1913), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222069, NM(1923), SITE(143876), t222070, uint32_t(4)); }); });
(void)({ const Value t222071 = P15_97058; ({ const Value t222072[] = {w_97060, Value(0.45), TX(2629), Value(0.7)}; invoke(t222071, NM(579), SITE(143877), t222072, uint32_t(4)); }); });
Value h4_97061 = ({ const Value t222073[] = {TX(11215)}; call(G.half2_4379, undefined, t222073, uint32_t(1)); });
(void)({ const Value t222074 = P15_97058; ({ const Value t222075[] = {h4_97061, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t222074, NM(202), SITE(143878), t222075, uint32_t(2)); }); });
(void)({ const Value t222076 = P15_97058; ({ const Value t222077[] = {h4_97061, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.8), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t222076, NM(266), SITE(143879), t222077, uint32_t(4)); }); });
(void)({ const Value t222078 = P15_97058; ({ const Value t222079[] = {h4_97061, Value(0.4), TX(246), Value(0.8)}; invoke(t222078, NM(204), SITE(143880), t222079, uint32_t(4)); }); });
(void)({ const Value t222080 = P15_97058; ({ const Value t222081[] = {({ const Value t222082[] = {TX(11216)}; call(G.half2_4379, undefined, t222082, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t222080, NM(202), SITE(143881), t222081, uint32_t(2)); }); });
for (Walk t222083(listed({listed({Value(14.6), Value((-21.0)), TX(2672)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(380)}), listed({Value((-15.6)), Value((-25.0)), TX(380)})})); t222083.next();) { const Value t222084 = listOf(t222083.now()); Value x_97064 = element(t222084, 0.0); Value y2_97065 = element(t222084, 1.0); Value q2_97066 = element(t222084, 2.0);
(void)({ const Value t222085 = P15_97058; ({ const Value t222086[] = {({ const Value t222087[] = {x_97064, y2_97065, Value(0.8)}; call(G.ov4_4383, undefined, t222087, uint32_t(3)); }), q2_97066, Value(0.75)}; invoke(t222085, NM(202), SITE(143882), t222086, uint32_t(3)); }); });
}
(void)({ const Value t222088 = P15_97058; ({ const Value t222089[] = {({ const Value t222090[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box7_4384, undefined, t222090, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t222088, NM(202), SITE(143883), t222089, uint32_t(2)); }); });
Value y_97062 = ({ const Value t222091[] = {TX(11217)}; call(G.half2_4379, undefined, t222091, uint32_t(1)); });
(void)({ const Value t222092 = P15_97058; ({ const Value t222093[] = {y_97062, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t222092, NM(202), SITE(143884), t222093, uint32_t(2)); }); });
(void)({ const Value t222094 = P15_97058; ({ const Value t222095[] = {y_97062, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t222094, NM(266), SITE(143885), t222095, uint32_t(4)); }); });
(void)({ const Value t222096 = P15_97058; ({ const Value t222097[] = {y_97062, Value(0.45), TX(246), Value(0.8)}; invoke(t222096, NM(204), SITE(143886), t222097, uint32_t(4)); }); });
(void)({ const Value t222098 = P15_97058; ({ const Value t222099[] = {({ const Value t222100[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_4383, undefined, t222100, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t222098, NM(127), SITE(143887), t222099, uint32_t(2)); }); });
(void)({ const Value t222101 = P15_97058; ({ const Value t222102[] = {({ const Value t222103[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_4383, undefined, t222103, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222101, NM(1923), SITE(143888), t222102, uint32_t(4)); }); });
(void)({ const Value t222104 = P15_97058; ({ const Value t222105[] = {({ const Value t222106[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_4383, undefined, t222106, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t222104, NM(127), SITE(143889), t222105, uint32_t(2)); }); });
(void)({ const Value t222107 = P15_97058; ({ const Value t222108[] = {({ const Value t222109[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_4383, undefined, t222109, uint32_t(3)); }), TX(2655)}; invoke(t222107, NM(202), SITE(143890), t222108, uint32_t(2)); }); });
(void)({ const Value t222110 = P15_97058; ({ const Value t222111[] = {({ const Value t222112[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_4383, undefined, t222112, uint32_t(3)); }), TX(246)}; invoke(t222110, NM(202), SITE(143891), t222111, uint32_t(2)); }); });
Value t_97063 = ({ const Value t222113[] = {TX(11218)}; call(G.half2_4379, undefined, t222113, uint32_t(1)); });
(void)({ const Value t222114 = P15_97058; ({ const Value t222115[] = {t_97063}; invoke(t222114, NM(202), SITE(143892), t222115, uint32_t(1)); }); });
(void)({ const Value t222116 = P15_97058; ({ const Value t222117[] = {t_97063, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t222116, NM(266), SITE(143893), t222117, uint32_t(4)); }); });
(void)({ const Value t222118 = P15_97058; ({ const Value t222119[] = {t_97063, Value(0.45), TX(2629), Value(0.7)}; invoke(t222118, NM(204), SITE(143894), t222119, uint32_t(4)); }); });
return undefined;
}
// bonnet 132780
Value w16435(const Call& c) { (void)c;     Value P15_97280 = c[0]; 
(void)({ const Value t223472 = P15_97280; ({ const Value t223473[] = {TX(11493), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t223472, NM(266), SITE(144404), t223473, uint32_t(4)); }); });
(void)({ const Value t223474 = P15_97280; ({ const Value t223475[] = {TX(11494), Value(0.4), TX(2629), Value(0.6)}; invoke(t223474, NM(204), SITE(144405), t223475, uint32_t(4)); }); });
(void)({ const Value t223476 = P15_97280; ({ const Value t223477[] = {TX(11495), Value(0.9), TX(246), Value(1.0)}; invoke(t223476, NM(204), SITE(144406), t223477, uint32_t(4)); }); });
(void)({ const Value t223478 = P15_97280; ({ const Value t223479[] = {TX(11496), Value(0.9), TX(246), Value(1.0)}; invoke(t223478, NM(204), SITE(144407), t223479, uint32_t(4)); }); });
return undefined;
}
// rear 133169
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97355 = c[0]; 
Value D10_97356 = ({ const Value t224152[] = {G.B35_4450}; call(G.sym_4430, undefined, t224152, uint32_t(1)); });
(void)({ const Value t224153 = P15_97355; ({ const Value t224154[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t224153, NM(754), SITE(144673), t224154, uint32_t(3)); }); });
(void)({ const Value t224155[] = {P15_97355, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4436, undefined, t224155, uint32_t(4)); });
(void)({ const Value t224156 = P15_97355; ({ const Value t224157[] = {({ const Value t224158[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box8_4433, undefined, t224158, uint32_t(5)); }), TX(2655)}; invoke(t224156, NM(202), SITE(144674), t224157, uint32_t(2)); }); });
(void)({ const Value t224159 = P15_97355; ({ const Value t224160[] = {({ const Value t224161[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box8_4433, undefined, t224161, uint32_t(5)); }), TX(246)}; invoke(t224159, NM(202), SITE(144675), t224160, uint32_t(2)); }); });
(void)({ const Value t224162 = P15_97355; ({ const Value t224163[] = {D10_97356}; invoke(t224162, NM(202), SITE(144676), t224163, uint32_t(1)); }); });
(void)({ const Value t224164[] = {P15_97355, D10_97356, Value(84.7), Value(27.0), Value(137.5)}; call(G.round12_4434, undefined, t224164, uint32_t(5)); });
(void)({ const Value t224165[] = {P15_97355, D10_97356, Value(55.0), Value(60.0), Value(64.4), TX(293), Value(0.55)}; call(G.band6_4435, undefined, t224165, uint32_t(7)); });
(void)({ const Value t224166[] = {P15_97355, D10_97356, Value(33.0), Value(41.0), Value(55.0), TX(371), Value(0.32)}; call(G.band6_4435, undefined, t224166, uint32_t(7)); });
(void)({ const Value t224167[] = {P15_97355, D10_97356, Value(27.0), Value(32.0), Value(36.0), TX(293), Value(0.22)}; call(G.band6_4435, undefined, t224167, uint32_t(7)); });
Value W9_97357 = TX(11642);
(void)({ const Value t224168[] = {P15_97355, W9_97357, TX(11643), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane7_4437, undefined, t224168, uint32_t(6)); });
(void)({ const Value t224169 = P15_97355; ({ const Value t224170[] = {W9_97357, Value(0.45), TX(2629), Value(0.7)}; invoke(t224169, NM(204), SITE(144677), t224170, uint32_t(4)); }); });
(void)({ const Value t224171 = P15_97355; ({ const Value t224172[] = {({ const Value t224173[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4432, undefined, t224173, uint32_t(4)); }), TX(246)}; invoke(t224171, NM(202), SITE(144678), t224172, uint32_t(2)); }); });
(void)({ const Value t224174 = P15_97355; ({ const Value t224175[] = {TX(11644), Value(1.2), TX(246), Value(1.0)}; invoke(t224174, NM(204), SITE(144679), t224175, uint32_t(4)); }); });
(void)({ const Value t224176 = P15_97355; ({ const Value t224177[] = {TX(11645), Value(0.8), TX(246), Value(1.0)}; invoke(t224176, NM(204), SITE(144680), t224177, uint32_t(4)); }); });
Value S37_97358 = TX(11646);
(void)({ const Value t224178 = P15_97355; ({ const Value t224179[] = {S37_97358}; invoke(t224178, NM(202), SITE(144681), t224179, uint32_t(1)); }); });
(void)({ const Value t224180 = P15_97355; ({ const Value t224181[] = {S37_97358, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(0.4), TX(371), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t224180, NM(266), SITE(144682), t224181, uint32_t(4)); }); });
(void)({ const Value t224182 = P15_97355; ({ const Value t224183[] = {TX(11647), Value(0.5), TX(2629), Value(0.85)}; invoke(t224182, NM(204), SITE(144683), t224183, uint32_t(4)); }); });
(void)({ const Value t224184 = P15_97355; ({ const Value t224185[] = {TX(377), TX(11648), TX(9213)}; invoke(t224184, NM(287), SITE(144684), t224185, uint32_t(3)); }); });
(void)({ const Value t224186 = P15_97355; ({ const Value t224187[] = {TX(11649), Value(0.55), TX(2629), Value(0.85)}; invoke(t224186, NM(579), SITE(144685), t224187, uint32_t(4)); }); });
(void)({ const Value t224188 = P15_97355; ({ const Value t224189[] = {TX(11650), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t224188, NM(1923), SITE(144686), t224189, uint32_t(4)); }); });
Value H6_97359 = TX(11651);
(void)({ const Value t224190 = P15_97355; ({ const Value t224191[] = {H6_97359, TX(2634)}; invoke(t224190, NM(202), SITE(144687), t224191, uint32_t(2)); }); });
(void)({ const Value t224192 = P15_97355; ({ const Value t224193[] = {H6_97359, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2656), Value(0.5)}), listed({Value(0.3), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.85)})})}; invoke(t224192, NM(266), SITE(144688), t224193, uint32_t(4)); }); });
(void)({ const Value t224194 = P15_97355; ({ const Value t224195[] = {H6_97359, Value(0.5), TX(2629), Value(0.7)}; invoke(t224194, NM(204), SITE(144689), t224195, uint32_t(4)); }); });
(void)({ const Value t224196 = P15_97355; ({ const Value t224197[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t224196, NM(670), SITE(144690), t224197, uint32_t(4)); }); });
(void)({ const Value t224198 = P15_97355; ({ const Value t224199[] = {({ const Value t224200[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box8_4433, undefined, t224200, uint32_t(5)); }), TX(246)}; invoke(t224198, NM(202), SITE(144691), t224199, uint32_t(2)); }); });
Value L5_97360 = TX(11652);
(void)({ const Value t224201 = P15_97355; ({ const Value t224202[] = {L5_97360, TX(246)}; invoke(t224201, NM(127), SITE(144692), t224202, uint32_t(2)); }); });
(void)({ const Value t224203 = P15_97355; ({ const Value t224204[] = {TX(47), TX(11653), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t224203, NM(287), SITE(144693), t224204, uint32_t(3)); }); });
(void)({ const Value t224205 = P15_97355; ({ const Value t224206[] = {TX(1999), TX(11654), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t224205, NM(287), SITE(144694), t224206, uint32_t(3)); }); });
(void)({ const Value t224207 = P15_97355; ({ const Value t224208[] = {TX(2648), TX(11655), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t224207, NM(287), SITE(144695), t224208, uint32_t(3)); }); });
for (Walk t224209(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t224209.next();) { Value y_97362 = t224209.now();
(void)({ const Value t224210 = P15_97355; ({ const Value t224211[] = {glue({TX(11656), y_97362, TX(245), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_97362) - 74.0)), 1.6) * 0.072)))), TX(1), y_97362}), Value(0.25), TX(9213), Value(0.55)}; invoke(t224210, NM(579), SITE(144696), t224211, uint32_t(4)); }); });
}
(void)({ const Value t224212 = P15_97355; ({ const Value t224213[] = {L5_97360, Value(0.45), TX(2629), Value(0.8)}; invoke(t224212, NM(579), SITE(144697), t224213, uint32_t(4)); }); });
(void)({ const Value t224214 = P15_97355; ({ const Value t224215[] = {TX(11657), Value(0.5), TX(2629), Value(0.7)}; invoke(t224214, NM(579), SITE(144698), t224215, uint32_t(4)); }); });
Value K2_97361 = TX(11658);
(void)({ const Value t224216 = P15_97355; ({ const Value t224217[] = {K2_97361, TX(2634)}; invoke(t224216, NM(127), SITE(144699), t224217, uint32_t(2)); }); });
(void)({ const Value t224218 = P15_97355; ({ const Value t224219[] = {K2_97361, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t224218, NM(1923), SITE(144700), t224219, uint32_t(4)); }); });
(void)({ const Value t224220 = P15_97355; ({ const Value t224221[] = {K2_97361, Value(0.4), TX(2629), Value(0.7)}; invoke(t224220, NM(579), SITE(144701), t224221, uint32_t(4)); }); });
return undefined;
}
// dash 134980
Value w16537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97829 = c[0]; 
(void)({ const Value t227300 = P15_97829; ({ const Value t227301[] = {TX(12282), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t227300, NM(202), SITE(145907), t227301, uint32_t(2)); }); });
Value s2_97830 = TX(12283);
(void)({ const Value t227302 = P15_97829; ({ const Value t227303[] = {s2_97830, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227302, NM(202), SITE(145908), t227303, uint32_t(2)); }); });
(void)({ const Value t227304 = P15_97829; ({ const Value t227305[] = {s2_97830, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t227304, NM(266), SITE(145909), t227305, uint32_t(4)); }); });
(void)({ const Value t227306 = P15_97829; ({ const Value t227307[] = {TX(12284), Value(0.5), TX(246), Value(0.9)}; invoke(t227306, NM(204), SITE(145910), t227307, uint32_t(4)); }); });
(void)({ const Value t227308 = P15_97829; ({ const Value t227309[] = {({ const Value t227310[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4464, undefined, t227310, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t227308, NM(202), SITE(145911), t227309, uint32_t(2)); }); });
{ double x_97833 = (-64.0);
for (; (x_97833 < (-33.0)); (void)(x_97833 = (x_97833 + 1.6))) {
(void)({ const Value t227312 = P15_97829; ({ const Value t227313[] = {glue({TX(264), Value(x_97833), TX(12285), Value(x_97833), TX(12286)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t227312, NM(204), SITE(145912), t227313, uint32_t(4)); }); });
} }
(void)({ const Value t227314 = P15_97829; ({ const Value t227315[] = {({ const Value t227316[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4464, undefined, t227316, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t227314, NM(202), SITE(145913), t227315, uint32_t(2)); }); });
{ double y_97834 = (-37.0);
for (; (y_97834 < (-30.6)); (void)(y_97834 = (y_97834 + 1.5))) {
(void)({ const Value t227318 = P15_97829; ({ const Value t227319[] = {glue({TX(11909), Value(y_97834), TX(12193), Value(y_97834)}), Value(0.35), TX(246), Value(0.8)}; invoke(t227318, NM(204), SITE(145914), t227319, uint32_t(4)); }); });
} }
(void)({ const Value t227320 = P15_97829; ({ const Value t227321[] = {({ const Value t227322[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4464, undefined, t227322, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227320, NM(202), SITE(145915), t227321, uint32_t(2)); }); });
(void)({ const Value t227323 = P15_97829; ({ const Value t227324[] = {({ const Value t227325[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4464, undefined, t227325, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t227323, NM(266), SITE(145916), t227324, uint32_t(4)); }); });
(void)({ const Value t227326 = P15_97829; ({ const Value t227327[] = {({ const Value t227328[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4464, undefined, t227328, uint32_t(5)); }), TX(246)}; invoke(t227326, NM(202), SITE(145917), t227327, uint32_t(2)); }); });
Value t_97831 = TX(12287);
(void)({ const Value t227329 = P15_97829; ({ const Value t227330[] = {t_97831, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t227329, NM(202), SITE(145918), t227330, uint32_t(2)); }); });
(void)({ const Value t227331 = P15_97829; ({ const Value t227332[] = {t_97831, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t227331, NM(204), SITE(145919), t227332, uint32_t(4)); }); });
Value f3_97832 = TX(12288);
(void)({ const Value t227333 = P15_97829; ({ const Value t227334[] = {f3_97832, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t227333, NM(202), SITE(145920), t227334, uint32_t(2)); }); });
(void)({ const Value t227335 = P15_97829; ({ const Value t227336[] = {f3_97832, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t227335, NM(266), SITE(145921), t227336, uint32_t(4)); }); });
(void)({ const Value t227337 = P15_97829; ({ const Value t227338[] = {f3_97832, Value(0.7), TX(2672), Value(0.9)}; invoke(t227337, NM(204), SITE(145922), t227338, uint32_t(4)); }); });
(void)({ const Value t227339 = P15_97829; ({ const Value t227340[] = {({ const Value t227341[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4464, undefined, t227341, uint32_t(5)); }), TX(246)}; invoke(t227339, NM(202), SITE(145923), t227340, uint32_t(2)); }); });
for (Walk t227342(listed({Value(16.6), Value(18.6)})); t227342.next();) { Value x_97835 = t227342.now();
(void)({ const Value t227343 = P15_97829; ({ const Value t227344[] = {({ const Value t227345[] = {x_97835, Value((-27.6)), Value(0.7)}; call(G.el_4465, undefined, t227345, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t227343, NM(202), SITE(145924), t227344, uint32_t(2)); }); });
}
for (Walk t227346(listed({Value((-33.0)), Value((-36.8))})); t227346.next();) { Value y_97836 = t227346.now();
{
(void)({ const Value t227347 = P15_97829; ({ const Value t227348[] = {({ const Value t227349[] = {Value(15.9), y_97836, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4464, undefined, t227349, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t227347, NM(202), SITE(145925), t227348, uint32_t(2)); }); });
(void)({ const Value t227350 = P15_97829; ({ const Value t227351[] = {({ const Value t227352[] = {Value(16.8), add(y_97836, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4464, undefined, t227352, uint32_t(5)); }), TX(2672)}; invoke(t227350, NM(202), SITE(145926), t227351, uint32_t(2)); }); });
}
}
(void)({ const Value t227353 = P15_97829; ({ const Value t227354[] = {({ const Value t227355[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4465, undefined, t227355, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t227353, NM(202), SITE(145927), t227354, uint32_t(2)); }); });
(void)({ const Value t227356 = P15_97829; ({ const Value t227357[] = {TX(12289), Value(1.2), TX(2655), Value(1.0)}; invoke(t227356, NM(204), SITE(145928), t227357, uint32_t(4)); }); });
(void)({ const Value t227358 = P15_97829; ({ const Value t227359[] = {({ const Value t227360[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4465, undefined, t227360, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227358, NM(202), SITE(145929), t227359, uint32_t(2)); }); });
(void)({ const Value t227361 = P15_97829; ({ const Value t227362[] = {({ const Value t227363[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4465, undefined, t227363, uint32_t(3)); }), TX(267), Value(0.5)}; invoke(t227361, NM(202), SITE(145930), t227362, uint32_t(3)); }); });
(void)({ const Value t227364[] = {P15_97829, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4477, undefined, t227364, uint32_t(5)); });
return undefined;
}
// dash 138664
Value w16678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98770 = c[0]; 
(void)({ const Value t233950 = P15_98770; ({ const Value t233951[] = {TX(13566), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t233950, NM(202), SITE(148390), t233951, uint32_t(2)); }); });
Value A3_98771 = ({ const Value t233952[] = {TX(13567)}; call(G.shut_4381, undefined, t233952, uint32_t(1)); });
(void)({ const Value t233953 = P15_98770; ({ const Value t233954[] = {A3_98771, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t233953, NM(202), SITE(148391), t233954, uint32_t(2)); }); });
(void)({ const Value t233955 = P15_98770; ({ const Value t233956[] = {A3_98771, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.8), TX(267), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t233955, NM(266), SITE(148392), t233956, uint32_t(4)); }); });
{ double x_98775 = (-108.0);
for (; (x_98775 < (-72.0)); (void)(x_98775 = (x_98775 + 5.0))) {
(void)({ const Value t233958 = P15_98770; ({ const Value t233959[] = {({ const Value t233960[] = {Value(x_98775), Value(((-42.6) + ((x_98775 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_4383, undefined, t233960, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t233958, NM(202), SITE(148393), t233959, uint32_t(2)); }); });
} }
Value Z6_98772 = ({ const Value t233961[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box7_4384, undefined, t233961, uint32_t(5)); });
(void)({ const Value t233962 = P15_98770; ({ const Value t233963[] = {Z6_98772, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t233962, NM(202), SITE(148394), t233963, uint32_t(2)); }); });
(void)({ const Value t233964 = P15_98770; ({ const Value t233965[] = {Z6_98772, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), TX(267), Value(0.05)}), listed({Value(0.8), TX(267), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.0)})})}; invoke(t233964, NM(266), SITE(148395), t233965, uint32_t(4)); }); });
(void)({ const Value t233966 = P15_98770; ({ const Value t233967[] = {({ const Value t233968[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box7_4384, undefined, t233968, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t233966, NM(202), SITE(148396), t233967, uint32_t(2)); }); });
for (Walk t233969(listed({Value((-90.0)), Value((-68.0))})); t233969.next();) { Value x_98776 = t233969.now();
(void)({ const Value t233970 = P15_98770; ({ const Value t233971[] = {({ const Value t233972[] = {x_98776, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box7_4384, undefined, t233972, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t233970, NM(202), SITE(148397), t233971, uint32_t(2)); }); });
}
(void)({ const Value t233973 = P15_98770; ({ const Value t233974[] = {TX(13568), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t233973, NM(202), SITE(148398), t233974, uint32_t(2)); }); });
Value H6_98773 = ({ const Value t233975[] = {TX(13569)}; call(G.shut_4381, undefined, t233975, uint32_t(1)); });
(void)({ const Value t233976 = P15_98770; ({ const Value t233977[] = {H6_98773, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t233976, NM(202), SITE(148399), t233977, uint32_t(2)); }); });
(void)({ const Value t233978 = P15_98770; ({ const Value t233979[] = {H6_98773, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t233978, NM(266), SITE(148400), t233979, uint32_t(4)); }); });
(void)({ const Value t233980 = P15_98770; ({ const Value t233981[] = {({ const Value t233982[] = {TX(13570)}; call(G.run4_4382, undefined, t233982, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t233980, NM(204), SITE(148401), t233981, uint32_t(4)); }); });
Value R5_98774 = ({ const Value t233983[] = {TX(13571)}; call(G.shut_4381, undefined, t233983, uint32_t(1)); });
(void)({ const Value t233984 = P15_98770; ({ const Value t233985[] = {R5_98774, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t233984, NM(202), SITE(148402), t233985, uint32_t(2)); }); });
(void)({ const Value t233986 = P15_98770; ({ const Value t233987[] = {R5_98774, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t233986, NM(266), SITE(148403), t233987, uint32_t(4)); }); });
(void)({ const Value t233988[] = {P15_98770, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4538, undefined, t233988, uint32_t(5)); });
(void)({ const Value t233989[] = {P15_98770, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4538, undefined, t233989, uint32_t(5)); });
(void)({ const Value t233990[] = {P15_98770, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4538, undefined, t233990, uint32_t(5)); });
(void)({ const Value t233991[] = {P15_98770, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4538, undefined, t233991, uint32_t(5)); });
(void)({ const Value t233992[] = {P15_98770, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4538, undefined, t233992, uint32_t(5)); });
(void)({ const Value t233993[] = {P15_98770, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4538, undefined, t233993, uint32_t(5)); });
(void)({ const Value t233994 = P15_98770; ({ const Value t233995[] = {({ const Value t233996[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_4383, undefined, t233996, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t233994, NM(202), SITE(148404), t233995, uint32_t(2)); }); });
(void)({ const Value t233997 = P15_98770; ({ const Value t233998[] = {({ const Value t233999[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_4383, undefined, t233999, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t233997, NM(266), SITE(148405), t233998, uint32_t(4)); }); });
(void)({ const Value t234000 = P15_98770; ({ const Value t234001[] = {({ const Value t234002[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_4383, undefined, t234002, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t234000, NM(202), SITE(148406), t234001, uint32_t(2)); }); });
(void)({ const Value t234003 = P15_98770; ({ const Value t234004[] = {({ const Value t234005[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_4383, undefined, t234005, uint32_t(3)); }), TX(246)}; invoke(t234003, NM(202), SITE(148407), t234004, uint32_t(2)); }); });
(void)({ const Value t234006 = P15_98770; ({ const Value t234007[] = {({ const Value t234008[] = {TX(13572)}; call(G.shut_4381, undefined, t234008, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t234006, NM(202), SITE(148408), t234007, uint32_t(2)); }); });
for (Walk t234009(listed({Value((-60.0)), Value((-56.4))})); t234009.next();) { Value x_98777 = t234009.now();
(void)({ const Value t234010[] = {P15_98770, x_98777, Value((-33.6))}; call(G.flick2_4539, undefined, t234010, uint32_t(3)); });
}
(void)({ const Value t234011[] = {P15_98770, Value((-24.6)), Value((-36.6))}; call(G.flick2_4539, undefined, t234011, uint32_t(3)); });
(void)({ const Value t234012[] = {P15_98770, Value((-20.6)), Value((-36.8))}; call(G.flick2_4539, undefined, t234012, uint32_t(3)); });
for (Walk t234013(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t234013.next();) { const Value t234014 = listOf(t234013.now()); Value x_98778 = element(t234014, 0.0); Value y_98779 = element(t234014, 1.0); Value w_98780 = element(t234014, 2.0);
{
(void)({ const Value t234015 = P15_98770; ({ const Value t234016[] = {({ const Value t234017[] = {Value((num(x_98778) - (num(w_98780) / 2.0))), Value((num(y_98779) - 0.6)), w_98780, Value(1.2), Value(0.2)}; call(G.box7_4384, undefined, t234017, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t234015, NM(202), SITE(148409), t234016, uint32_t(2)); }); });
(void)({ const Value t234018 = P15_98770; ({ const Value t234019[] = {glue({TX(264), Value(((num(x_98778) - (num(w_98780) / 2.0)) + 0.8)), TX(1), y_98779, TX(9638), Value((num(add(x_98778, Value((num(w_98780) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t234018, NM(204), SITE(148410), t234019, uint32_t(4)); }); });
}
}
(void)({ const Value t234020[] = {P15_98770, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4537, undefined, t234020, uint32_t(2)); });
(void)({ const Value t234021 = P15_98770; ({ const Value t234022[] = {({ const Value t234023[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_4383, undefined, t234023, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t234021, NM(202), SITE(148411), t234022, uint32_t(2)); }); });
(void)({ const Value t234024 = P15_98770; ({ const Value t234025[] = {({ const Value t234026[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_4383, undefined, t234026, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t234024, NM(266), SITE(148412), t234025, uint32_t(4)); }); });
(void)({ const Value t234027 = P15_98770; ({ const Value t234028[] = {({ const Value t234029[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_4383, undefined, t234029, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t234027, NM(202), SITE(148413), t234028, uint32_t(2)); }); });
(void)({ const Value t234030 = P15_98770; ({ const Value t234031[] = {TX(13573), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t234030, NM(204), SITE(148414), t234031, uint32_t(3)); }); });
(void)({ const Value t234032 = P15_98770; ({ const Value t234033[] = {TX(13574), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t234032, NM(204), SITE(148415), t234033, uint32_t(4)); }); });
(void)({ const Value t234034 = P15_98770; ({ const Value t234035[] = {TX(13575), Value(0.5), TX(267), Value(0.3)}; invoke(t234034, NM(204), SITE(148416), t234035, uint32_t(4)); }); });
(void)({ const Value t234036 = P15_98770; ({ const Value t234037[] = {({ const Value t234038[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_4383, undefined, t234038, uint32_t(3)); }), TX(246)}; invoke(t234036, NM(202), SITE(148417), t234037, uint32_t(2)); }); });
(void)({ const Value t234039 = P15_98770; ({ const Value t234040[] = {({ const Value t234041[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_4383, undefined, t234041, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t234039, NM(266), SITE(148418), t234040, uint32_t(4)); }); });
(void)({ const Value t234042 = P15_98770; ({ const Value t234043[] = {TX(13576), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t234042, NM(204), SITE(148419), t234043, uint32_t(3)); }); });
return undefined;
}
// wing2 139141
Value w16692(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98902 = c[0]; Value x02_98903 = c[1]; Value x12_98904 = c[2]; Value y02_98905 = c[3]; Value y12_98906 = c[4]; Value h4_98907 = c[5]; Value s2_98908 = c[6]; Value t234779 = c[7]; if (t234779.undef()) t234779 = Value(object()); Value o_98909 = t234779; 
return ({ const Value t234780[] = {P15_98902, x02_98903, x12_98904, y02_98905, y12_98906, h4_98907, s2_98908, ({ Obj* t234781 = object(2); t234781->put(NM(54), Value(1.0)); copyInto(t234781, o_98909); Value{t234781}; })}; call(G.swell_4550, undefined, t234780, uint32_t(8)); });
}
// function 139164
Value w16699(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98951 = c[0]; 
return glue({({ const Value t234894[] = {element(q2_98951, 0.0)}; call(G.N5_4549, undefined, t234894, uint32_t(1)); }), TX(1), ({ const Value t234895[] = {element(q2_98951, 1.0)}; call(G.N5_4549, undefined, t234895, uint32_t(1)); })});
}
// draw 139646
Value w16767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99315 = c[0]; Value L5_99316 = c[1]; Value X_99317 = c[2]; 
const Value t235694 = listOf(({ const Value t235693[] = {P15_99315, L5_99316, X_99317, made(SHAPE(2286), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4553, undefined, t235693, uint32_t(4)); })); Value x_99318 = element(t235694, 0.0); Value y_99319 = element(t235694, 1.0);
(void)({ const Value t235695[] = {P15_99315, ({ const Value t235696[] = {Value((num(x_99318) * 0.56)), Value(0.0), Value((num(x_99318) * 0.5)), Value((num(y_99319) - 3.0))}; call(G.between4_4564, undefined, t235696, uint32_t(4)); }), Value(0.0), y_99319, Value(0.08)}; call(G.raise_4556, undefined, t235695, uint32_t(5)); });
(void)({ const Value t235697[] = {P15_99315, ({ const Value t235698[] = {Value((num(x_99318) * 0.56)), Value(0.0), Value((num(x_99318) * 0.5)), Value((num(y_99319) - 3.0))}; call(G.two8_4562, undefined, t235698, uint32_t(4)); }), Value(0.34)}; call(G.fold_4555, undefined, t235697, uint32_t(3)); });
(void)({ const Value t235699[] = {P15_99315, Value((num(x_99318) * 0.34)), Value(14.0)}; call(G.jets_4561, undefined, t235699, uint32_t(3)); });
return undefined;
}
// at12 139777
Value w16807(const Call& c) { (void)c;     Value x_99455 = c[0]; Value tail3_99456 = c[1]; 
return Value(((num(x_99455) - num(tail3_99456)) * 100.0));
}
// end 140311
Value w16881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4593 = ({ Value t236506 = get(self, NM(164), SITE(149556)); f16882(t236506, G.spare2_4593); }));
(void)(G.spare22_4594 = ({ Value t236507 = get(self, NM(614), SITE(149557)); f16882(t236507, G.spare22_4594); }));
(void)({ const Value t236509 = ({ const Value t236508 = null; set(self, NM(614), t236508, SITE(149558)); t236508; }); set(self, NM(164), t236509, SITE(149559)); t236509; });
(void)({ const Value t236510[] = {G.tired_4596}; call(global(NM(1291), SITE(149560)), undefined, t236510, uint32_t(1)); });
(void)(G.tired_4596 = ({ const Value t236511[] = {Value(function(w16883, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(588), SITE(149561)), undefined, t236511, uint32_t(2)); }));
return undefined;
}
// function 140385
Value w16886(const Call& c) { (void)c;   const Value o_99723 = c.fn->held_()[0];  Value p_99725 = c[0]; 
Value m3_99726 = ({ const Value t236690 = o_99723; ({ const Value t236691[] = {get(p_99725, NM(1440), SITE(149721))}; invoke(t236690, NM(197), SITE(149722), t236691, uint32_t(1)); }); }); Value t_99727 = ({ const Value t236692 = o_99723; ({ const Value t236693[] = {get(p_99725, NM(1397), SITE(149723))}; invoke(t236692, NM(197), SITE(149724), t236693, uint32_t(1)); }); });
(void)({ const Value t236694 = o_99723; ({ const Value t236695[] = {get(p_99725, NM(1440), SITE(149725))}; invoke(t236694, NM(537), SITE(149726), t236695, uint32_t(1)); }); });
(void)({ const Value t236696 = o_99723; ({ const Value t236697[] = {get(p_99725, NM(1397), SITE(149727))}; invoke(t236696, NM(537), SITE(149728), t236697, uint32_t(1)); }); });
return ({ Obj* t236698 = object(3); copyInto(t236698, p_99725); t236698->put(NM(1440), m3_99726); t236698->put(NM(1397), t_99727); Value{t236698}; });
}
// function 140852
Value w16944(const Call& c) { (void)c;   Box* L5_100002 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_100003 = c.fn->held_()[1]; const Value m3_100004 = c.fn->held_()[2];  Value e_100007 = c[0]; Value i_100008 = c[1]; 
Value q2_100009 = ({ const Value t237206 = L5_100002->v; ({ const Value t237207[] = {e_100007}; invoke(t237206, NM(297), SITE(150155), t237207, uint32_t(1)); }); });
{ double k_100010 = 0.0;
for (; (k_100010 < 3.0); (k_100010 = (k_100010 + 1.0))) {
(void)({ double t237212 = ({ double t237210 = (num(i_100008) * 4.0); (t237210 + k_100010); }); ({ const double t237211 = (({ Value t237209 = element(q2_100009, k_100010); (num(t237209) - num(element(z_100003, k_100010))); }) / 255.0); put(m3_100004, Value(t237212), Value(t237211)); t237211; }); });
} }
return undefined;
}
// lift 141378
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100360 = c[0]; Value o_100361 = c[1]; 
Value i_100362 = get(self, NM(54), SITE(150830)); Value e_100363 = ({ const Value t238078[] = {i_100362, add(get(i_100362, NM(78), SITE(150831)), x_100360)}; call(G.tar4_3906, undefined, t238078, uint32_t(2)); });
if (equal(get(i_100362, NM(57), SITE(150832)), TX(42))) {
return Value((less(o_100361, add(e_100363, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t238079[] = {Value((num(o_100361) - 11.8))}; call(G.abs11_4638, undefined, t238079, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t238080[] = {x_100360}; call(G.abs11_4638, undefined, t238080, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_100361, e_100363, 1) && less(o_100361, add(e_100363, Value(1.9)), 0)) && less(({ const Value t238081[] = {e_100363, ({ const Value t238082[] = {i_100362, add(add(get(i_100362, NM(78), SITE(150833)), x_100360), Value(3.0))}; call(G.tar4_3906, undefined, t238082, uint32_t(2)); }), ({ const Value t238083[] = {i_100362, Value((num(add(get(i_100362, NM(78), SITE(150834)), x_100360)) - 3.0))}; call(G.tar4_3906, undefined, t238083, uint32_t(2)); })}; call(G.min11_4640, undefined, t238081, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R5_100364 = ({ Value t238085; t238085 = ({ const Value t238086 = get(self, NM(1005), SITE(150835)); if (t238086.none()) goto L238084; get(t238086, NM(430), SITE(150836)); }); L238084: t238085; });
return Value((less(o_100361, e_100363, 1) ? (((less(o_100361, Value((G.SHOP3_3904 + 0.1)), 0) && less(x_100360, Value(((-num((truthy(R5_100364) ? get(R5_100364, NM(127), SITE(150837)) : Value(7.0)))) - 3.1)), 1)) && less(x_100360, Value((3.1 - num((truthy(R5_100364) ? get(R5_100364, NM(126), SITE(150838)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 142437
Value w17042(const Call& c) { (void)c;     Value q2_100698 = c[0]; 
return Value((equal(element(q2_100698, 0.0), TX(1994)) && !truthy(get(element(q2_100698, 3.0), NM(188), SITE(151817)))));
}
// function 143120
Value w17091(const Call& c) { Globals& G = *now_; (void)c;     Value o_101004 = c[0]; 
return ({ const Value t239785[] = {o_101004, Value(0.84)}; call(G.put5_4747, undefined, t239785, uint32_t(2)); });
}
// unit4 143141
Value w17095(const Call& c) { (void)c;     Value c2_101008 = c[0]; 
return listed({Value((num(element(c2_101008, 0.0)) / 255.0)), Value((num(element(c2_101008, 1.0)) / 255.0)), Value((num(element(c2_101008, 2.0)) / 255.0))});
}
// spot 143228
Value w17114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101073 = c[0]; Value r_101074 = c[1]; Value c2_101075 = c[2]; Value a2_101076 = c[3]; Value flat12_101077 = c[4]; 
Value l_101078 = get(self, NM(3563), SITE(152471)); Value i_101079 = get(self, NM(3567), SITE(152472));
if ((({ Value t239936 = add(i_101079, Value(54.0)); less(t239936, lengthOf(l_101078, SITE(152473)), 1); }) || less(a2_101076, Value(0.01), 0))) {
return undefined;
}
Value e_101080 = get(self, NM(633), SITE(152474)); double x_101081 = ({ Value t239937 = element(p_101073, 0.0); (num(t239937) - num(element(e_101080, 0.0))); }); double y_101082 = ({ Value t239938 = element(p_101073, 1.0); (num(t239938) - num(element(e_101080, 1.0))); }); double z_101083 = ({ Value t239939 = element(p_101073, 2.0); (num(t239939) - num(element(e_101080, 2.0))); });
if ((({ double t239940 = (x_101081 * num(element(get(self, NM(1797), SITE(152475)), 0.0))); (t239940 + (z_101083 * num(element(get(self, NM(1797), SITE(152476)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_101084 = (truthy(flat12_101077) ? listed({r_101074, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1578), SITE(152477)), 0.0)) * num(r_101074))), Value(0.0), Value((num(element(get(self, NM(1578), SITE(152478)), 2.0)) * num(r_101074)))})); Value Y_101085 = (truthy(flat12_101077) ? listed({Value(0.0), Value((num(element(flat12_101077, 1.0)) * num(r_101074))), r_101074}) : listed({Value(0.0), r_101074, Value(0.0)}));
if (truthy(flat12_101077)) {
(void)({ const double t239941 = (num(element(flat12_101077, 0.0)) * num(r_101074)); put(X_101084, Value(1.0), Value(t239941)); t239941; });
}
Value j_101086 = i_101079;
for (Walk t239942(G.CORN2_4763); t239942.next();) { const Value t239943 = listOf(t239942.now()); Value u_101087 = element(t239943, 0.0); Value v_101088 = element(t239943, 1.0);
{
(void)({ double t239947 = ({ const double t239945 = num(j_101086); j_101086 = Value((t239945 + 1.0)); t239945; }); ({ const double t239946 = ({ double t239944 = (x_101081 + (num(element(X_101084, 0.0)) * num(u_101087))); (t239944 + (num(element(Y_101085, 0.0)) * num(v_101088))); }); put(l_101078, Value(t239947), Value(t239946)); t239946; }); });
(void)({ double t239951 = ({ const double t239949 = num(j_101086); j_101086 = Value((t239949 + 1.0)); t239949; }); ({ const double t239950 = ({ double t239948 = (y_101082 + (num(element(X_101084, 1.0)) * num(u_101087))); (t239948 + (num(element(Y_101085, 1.0)) * num(v_101088))); }); put(l_101078, Value(t239951), Value(t239950)); t239950; }); });
(void)({ double t239955 = ({ const double t239953 = num(j_101086); j_101086 = Value((t239953 + 1.0)); t239953; }); ({ const double t239954 = ({ double t239952 = (z_101083 + (num(element(X_101084, 2.0)) * num(u_101087))); (t239952 + (num(element(Y_101085, 2.0)) * num(v_101088))); }); put(l_101078, Value(t239955), Value(t239954)); t239954; }); });
(void)({ const Value t239957 = u_101087; put(l_101078, Value(({ const double t239956 = num(j_101086); j_101086 = Value((t239956 + 1.0)); t239956; })), t239957); t239957; });
(void)({ const Value t239959 = v_101088; put(l_101078, Value(({ const double t239958 = num(j_101086); j_101086 = Value((t239958 + 1.0)); t239958; })), t239959); t239959; });
(void)({ double t239962 = ({ const double t239960 = num(j_101086); j_101086 = Value((t239960 + 1.0)); t239960; }); ({ const Value t239961 = element(c2_101075, 0.0); put(l_101078, Value(t239962), t239961); t239961; }); });
(void)({ double t239965 = ({ const double t239963 = num(j_101086); j_101086 = Value((t239963 + 1.0)); t239963; }); ({ const Value t239964 = element(c2_101075, 1.0); put(l_101078, Value(t239965), t239964); t239964; }); });
(void)({ double t239968 = ({ const double t239966 = num(j_101086); j_101086 = Value((t239966 + 1.0)); t239966; }); ({ const Value t239967 = element(c2_101075, 2.0); put(l_101078, Value(t239968), t239967); t239967; }); });
(void)({ const Value t239970 = a2_101076; put(l_101078, Value(({ const double t239969 = num(j_101086); j_101086 = Value((t239969 + 1.0)); t239969; })), t239970); t239970; });
}
}
(void)({ const Value t239971 = j_101086; set(self, NM(3567), t239971, SITE(152479)); t239971; });
return undefined;
}
// function 145944
Value w17348(const Call& c) { (void)c;   const Value q2_102262 = c.fn->held_()[0];  Value i_102263 = c[0]; 
return ({ const Value t244199[] = {({ const Value t244200 = element(q2_102262, 1.0); ({ const Value t244201[] = {i_102263, add(i_102263, Value(2.0))}; invoke(t244200, NM(232), SITE(155332), t244201, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(155331)), undefined, t244199, uint32_t(2)); });
}
// constructor 146058
Value w17372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244287 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(694), t244287, SITE(155396)); t244287; });
(void)({ const Value t244288 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(227), t244288, SITE(155397)); t244288; });
(void)({ const Value t244289 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(3640), t244289, SITE(155398)); t244289; });
(void)({ const Value t244290 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(3641), t244290, SITE(155399)); t244290; });
(void)({ const Value t244291 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(87), t244291, SITE(155400)); t244291; });
(void)({ const Value t244292 = call(G.sheet6_4794, undefined, nullptr, uint32_t(0)); set(self, NM(3642), t244292, SITE(155401)); t244292; });
(void)({ const double t244293 = 1.0; set(self, NM(1153), Value(t244293), SITE(155402)); t244293; });
(void)({ const Value t244294 = TX(2); set(self, NM(3643), t244294, SITE(155403)); t244294; });
(void)({ const Value t244295 = construct(G.Clock_4805, nullptr, uint32_t(0)); set(self, NM(2171), t244295, SITE(155404)); t244295; });
(void)({ const Value t244297 = ({ const Value t244296[] = {G.chief_232}; construct(G.Clocks_233, t244296, uint32_t(1)); }); set(self, NM(2321), t244297, SITE(155405)); t244297; });
(void)({ const Value t244298 = TX(2); set(self, NM(1269), t244298, SITE(155406)); t244298; });
(void)({ const double t244299 = 0.0; set(self, NM(54), Value(t244299), SITE(155407)); t244299; });
return self;
}
// paper 146736
Value w17424(const Call& c) { (void)c;     Value c2_102591 = c[0]; Value w_102592 = c[1]; Value h4_102593 = c[2]; 
(void)(c2_102591 = ({ const Value t245027 = c2_102591; truthy(t245027) ? t245027 : ({ const Value t245025 = global(NM(5), SITE(156103)); ({ const Value t245026[] = {TX(19)}; invoke(t245025, NM(41), SITE(156104), t245026, uint32_t(1)); }); }); }));
if ((less(get(c2_102591, NM(29), SITE(156105)), w_102592, 0) || less(get(c2_102591, NM(42), SITE(156106)), h4_102593, 0))) {
{
(void)({ Value t245029 = c2_102591; ({ const double t245028 = Jmax(num(get(c2_102591, NM(29), SITE(156107))), num(w_102592)); set(t245029, NM(29), Value(t245028), SITE(156108)); t245028; }); });
(void)({ Value t245031 = c2_102591; ({ const double t245030 = Jmax(num(get(c2_102591, NM(42), SITE(156109))), num(h4_102593)); set(t245031, NM(42), Value(t245030), SITE(156110)); t245030; }); });
}
}
return c2_102591;
}
// clap 147137
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value o_102787 = c[0]; Value u_102788 = c[1]; 
(void)({ const Value t245372[] = {o_102787, Value(G.STAND2_4867), Value((-2.0)), Value((-6.0)), TX(14068), TX(14068)}; call(G.pose3_4883, undefined, t245372, uint32_t(6)); });
double s2_102789 = (std::fabs(std::sin(((num(u_102788) * G.TAU62_4843) * 1.9))) * 0.1);
(void)({ const Value t245373 = o_102787; const Value t245374 = Value(10.0); const Value t245375 = element(t245373, t245374); const Value t245376 = add(t245375, Value(s2_102789)); put(t245373, t245374, t245376); t245376; });
(void)({ const Value t245377 = o_102787; const Value t245378 = Value(12.0); const Value t245379 = element(t245377, t245378); const double t245380 = (num(t245379) - s2_102789); put(t245377, t245378, Value(t245380)); t245380; });
return undefined;
}
// constructor 147722
Value w17499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t245703 = 2.0; set(self, NM(465), Value(t245703), SITE(156493)); t245703; });
(void)({ const Value t245704 = Value(object()); set(self, NM(1250), t245704, SITE(156494)); t245704; });
(void)({ const Value t245705 = Value(array()); set(self, NM(161), t245705, SITE(156495)); t245705; });
(void)({ const Value t245706 = made(SHAPE(2398), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1455), t245706, SITE(156496)); t245706; });
(void)({ const Value t245707 = Value(object()); set(self, NM(2042), t245707, SITE(156497)); t245707; });
(void)({ const Value t245709 = ({ const Value t245708[] = {Value(6.0)}; construct(global(NM(549), SITE(156498)), t245708, uint32_t(1)); }); set(self, NM(3377), t245709, SITE(156499)); t245709; });
(void)({ const Value t245710 = listed({Value(0.0), Value(0.0)}); set(self, NM(797), t245710, SITE(156500)); t245710; });
(void)({ const Value t245711 = construct(G.Rubber_4667, nullptr, uint32_t(0)); set(self, NM(1939), t245711, SITE(156501)); t245711; });
(void)({ const double t245714 = ({ const double t245713 = ({ const double t245712 = 0.0; set(self, NM(391), Value(t245712), SITE(156502)); t245712; }); set(self, NM(115), Value(t245713), SITE(156503)); t245713; }); set(self, NM(371), Value(t245714), SITE(156504)); t245714; });
(void)({ const Value t245715 = null; set(self, NM(1499), t245715, SITE(156505)); t245715; });
(void)({ const Value t245716 = construct(G.Heat_4842, nullptr, uint32_t(0)); set(self, NM(2495), t245716, SITE(156506)); t245716; });
(void)({ const Value t245717 = made(SHAPE(2399), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2027), t245717, SITE(156507)); t245717; });
(void)({ const Value t245718 = null; set(self, NM(3379), t245718, SITE(156508)); t245718; });
(void)({ const double t245719 = 0.0; set(self, NM(752), Value(t245719), SITE(156509)); t245719; });
(void)({ const double t245720 = 0.0; set(self, NM(188), Value(t245720), SITE(156510)); t245720; });
(void)({ const double t245721 = 0.0; set(self, NM(154), Value(t245721), SITE(156511)); t245721; });
(void)({ const double t245722 = (-0.5); set(self, NM(302), Value(t245722), SITE(156512)); t245722; });
(void)({ const Value t245723 = Value(object()); set(self, NM(586), t245723, SITE(156513)); t245723; });
(void)({ const Value t245724 = null; set(self, NM(3665), t245724, SITE(156514)); t245724; });
(void)({ const double t245725 = 0.0; set(self, NM(3666), Value(t245725), SITE(156515)); t245725; });
(void)({ const Value t245726 = self; invoke(t245726, NM(2603), SITE(156516), nullptr, uint32_t(0)); });
return self;
}
// crashStep 147945
Value w17516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102993 = c[0]; Value t_102994 = c[1]; 
Value c2_102995 = get(self, NM(2154), SITE(156871)); Value g_102996 = get(self, NM(3379), SITE(156872)); Value old3_102997 = get(c2_102995, NM(153), SITE(156873)); Value h4_102998 = get(c2_102995, NM(421), SITE(156874)); Value ps_102999 = get(self, NM(2027), SITE(156875)); Value k_103000 = get(self, NM(57), SITE(156876)); bool bike3_103001 = equal(k_103000, TX(675));
(void)({ const Value t246042 = c2_102995; const Value t246044 = get(t246042, NM(153), SITE(156877)); const Value t246045 = add(t246044, dt_102993); set(t246042, NM(153), t246045, SITE(156878)); t246045; });
Value u_103002 = get(c2_102995, NM(153), SITE(156879));
(void)({ const Value t246047 = get(({ const Value t246046[] = {c2_102995, u_103002}; call(G.travel_4035, undefined, t246046, uint32_t(2)); }), NM(267), SITE(156880)); set(self, NM(267), t246047, SITE(156881)); t246047; });
if ((!truthy(get(c2_102995, NM(3170), SITE(156882))) && less(u_103002, Value((num(get(c2_102995, NM(571), SITE(156883))) * 0.3)), 1))) {
{
(void)({ const bool t246048 = true; set(c2_102995, NM(3170), Value(t246048), SITE(156884)); t246048; });
(void)({ const Value t246049 = self; ({ const Value t246050[] = {c2_102995}; invoke(t246049, NM(1108), SITE(156885), t246050, uint32_t(1)); }); });
}
}
if (!bike3_103001) {
{
if (less(u_103002, get(c2_102995, NM(79), SITE(156886)), 0)) {
(void)({ const Value t246052 = ({ const Value t246051[] = {c2_102995, u_103002, k_103000, get(self, NM(737), SITE(156887))}; call(G.tail_4036, undefined, t246051, uint32_t(4)); }); set(ps_102999, NM(839), t246052, SITE(156888)); t246052; });
} else {
if (!truthy(get(c2_102995, NM(953), SITE(156889)))) {
{
(void)({ const bool t246053 = true; set(c2_102995, NM(953), Value(t246053), SITE(156890)); t246053; });
(void)({ const double t246054 = 0.0; set(ps_102999, NM(839), Value(t246054), SITE(156891)); t246054; });
(void)({ const double t246055 = ((-0.9) * Jmin(1.0, num(h4_102998))); set(ps_102999, NM(3688), Value(t246055), SITE(156892)); t246055; });
(void)({ const Value t246056 = ps_102999; const Value t246058 = get(t246056, NM(3689), SITE(156893)); const Value t246059 = add(t246058, Value((0.5 * num(h4_102998)))); set(t246056, NM(3689), t246059, SITE(156894)); t246059; });
{ double n3_103003 = 0.0;
for (; ({ double t246061 = n3_103003; (t246061 < ((6.0 * num(h4_102998)) + 1.0)); }); (n3_103003 = (n3_103003 + 1.0))) {
(void)({ const Value t246062 = self; ({ const Value t246063[] = {Value(5.0), ({ Value t246064 = get(self, NM(255), SITE(156895)); add(t246064, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t246065 = get(self, NM(302), SITE(156896)); add(t246065, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t246062, NM(979), SITE(156897), t246063, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t246066 = get(c2_102995, NM(3698), SITE(156898)); equal(t246066, ({ 0.0; undefined; })); })) {
(void)({ const Value t246069 = ({ const Value t246067 = self; ({ const Value t246068[] = {get(c2_102995, NM(1959), SITE(156899)), h4_102998}; invoke(t246067, NM(3699), SITE(156900), t246068, uint32_t(2)); }); }); set(c2_102995, NM(3698), t246069, SITE(156901)); t246069; });
}
if (((less(get(c2_102995, NM(3698), SITE(156902)), Value(0.0), 1) && less(old3_102997, get(c2_102995, NM(3698), SITE(156903)), 0)) && less(u_103002, get(c2_102995, NM(3698), SITE(156904)), 3))) {
{
(void)({ const double t246070 = ((-0.42) * Jmin(1.0, num(h4_102998))); set(ps_102999, NM(3688), Value(t246070), SITE(156905)); t246070; });
(void)({ const Value t246071 = ps_102999; const Value t246073 = get(t246071, NM(3689), SITE(156906)); const double t246074 = (num(t246073) - (0.3 * Jmin(1.0, num(h4_102998)))); set(t246071, NM(3689), Value(t246074), SITE(156907)); t246074; });
{ double n3_103004 = 0.0;
for (; ({ double t246076 = n3_103004; (t246076 < ((4.0 * num(h4_102998)) + 1.0)); }); (n3_103004 = (n3_103004 + 1.0))) {
(void)({ const Value t246077 = self; ({ const Value t246078[] = {Value(5.0), ({ Value t246080 = ({ Value t246079 = get(self, NM(255), SITE(156908)); add(t246079, get(g_102996, NM(387), SITE(156909))); }); add(t246080, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t246081 = get(self, NM(302), SITE(156910)); add(t246081, call(G.bi_4020, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t246077, NM(979), SITE(156911), t246078, uint32_t(6)); }); });
} }
}
}
if (bike3_103001) {
{
(void)({ const double t246085 = (less(u_103002, Value(0.85), 0) ? (({ double t246084 = std::sin((num(({ const Value t246082[] = {Value((num(u_103002) / 0.85))}; call(G.clamp19_4848, undefined, t246082, uint32_t(1)); })) * M_PI)); (t246084 * num(({ const Value t246083[] = {Value((num(h4_102998) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4848, undefined, t246083, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_102999, NM(839), Value(t246085), SITE(156912)); t246085; });
if (truthy(get(c2_102995, NM(2122), SITE(156913)))) {
{
(void)({ const Value t246087 = ({ const Value t246086[] = {Value(((num(u_103002) - 0.75) / 0.45))}; call(G.ease10_4850, undefined, t246086, uint32_t(1)); }); set(c2_102995, NM(3114), t246087, SITE(156914)); t246087; });
if ((less(old3_102997, Value(1.2), 0) && less(u_103002, Value(1.2), 3))) {
{ double n3_103005 = 0.0;
for (; (n3_103005 < 5.0); (n3_103005 = (n3_103005 + 1.0))) {
(void)({ const Value t246089 = self; ({ const Value t246090[] = {Value(5.0), ({ Value t246091 = get(self, NM(255), SITE(156915)); add(t246091, Value((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4020, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t246089, NM(979), SITE(156916), t246090, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t246094 = ({ const Value t246093 = ({ const Value t246092 = get(self, NM(3681), SITE(156917)); !truthy(t246092) ? t246092 : Value(less(h4_102998, Value(0.35), 1)); }); !truthy(t246093) ? t246093 : Value(less(u_103002, add(Value(0.12), get(c2_102995, NM(571), SITE(156918))), 1)); }); !truthy(t246094) ? t246094 : Value(equal(k_103000, TX(2649))); }))) {
{
(void)({ const bool t246095 = false; set(self, NM(3681), Value(t246095), SITE(156919)); t246095; });
(void)({ const Value t246101 = ({ const Value t246096 = self; ({ const Value t246097[] = {get(G.BIT_4027, NM(109), SITE(156920)), Value((num(({ Value t246098 = get(self, NM(255), SITE(156921)); add(t246098, get(g_102996, NM(387), SITE(156922))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t246099[] = {Value(1.9), Value(3.0)}; call(G.between3_4021, undefined, t246099, uint32_t(2)); }))) - num(h4_102998))), ({ const Value t246100[] = {Value(0.8), Value(2.0)}; call(G.between3_4021, undefined, t246100, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t246096, NM(3380), SITE(156923), t246097, uint32_t(8)); }); }); set(c2_102995, NM(109), t246101, SITE(156924)); t246101; });
}
}
if (((less(h4_102998, Value(0.25), 1) && less(u_103002, Value(0.7), 1)) && !truthy(({ const Value t246102 = G.AIR_4; ({ const Value t246103[] = {get(self, NM(141), SITE(156925))}; invoke(t246102, NM(58), SITE(156926), t246103, uint32_t(1)); }); })))) {
{
double s2_103006 = ((0.9 * Jmin(1.0, num(h4_102998))) * std::exp(((-(num(u_103002) - 0.7)) * 0.22)));
if ((s2_103006 > 0.06)) {
{ Value n3_103007 = ({ const Value t246105 = self; ({ const Value t246106[] = {Value(0.0), Value((26.0 * s2_103006)), dt_102993}; invoke(t246105, NM(425), SITE(156927), t246106, uint32_t(3)); }); });
for (; truthy(({ const double t246107 = num(n3_103007); n3_103007 = Value((t246107 - 1.0)); t246107; })); ) {
(void)({ const Value t246108 = self; ({ const Value t246109[] = {Value(1.0), ({ Value t246115 = ({ Value t246114 = get(self, NM(255), SITE(156928)); add(t246114, Value((truthy(({ const Value t246112 = G.REAR_4858; ({ const Value t246113[] = {get(self, NM(141), SITE(156934))}; invoke(t246112, NM(58), SITE(156935), t246113, uint32_t(1)); }); })) ? (({ Value t246110 = get(g_102996, NM(752), SITE(156929)); (num(t246110) - num(get(c2_102995, NM(202), SITE(156930)))); }) - 0.4) : ({ Value t246111 = add(get(get(self, NM(160), SITE(156931)), NM(2093), SITE(156932)), Value(0.4)); (num(t246111) - (num(get(c2_102995, NM(202), SITE(156933))) * 0.6)); })))); }); add(t246115, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_102996, NM(471), SITE(156936))) * 0.55)), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t246116[] = {Value(1.2), Value(2.4)}; call(G.between3_4021, undefined, t246116, uint32_t(2)); }), Value((0.5 + s2_103006))}; invoke(t246108, NM(979), SITE(156937), t246109, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2196), SITE(156938))) && less(get(t_102994, NM(1865), SITE(156939)), Value(4.0), 3)) && less(u_103002, Value((truthy(({ const bool t246119 = less(get(t_102994, NM(1282), SITE(156942)), Value(0.0), 1); t246119 ? Value(t246119) : ({ const Value t246117 = self; ({ const Value t246118[] = {t_102994}; invoke(t246117, NM(3700), SITE(156943), t246118, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_102995, NM(2122), SITE(156941)), Value(0.0)) ? 1.0 : (equal(get(c2_102995, NM(2122), SITE(156940)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t246120 = true; set(self, NM(2196), Value(t246120), SITE(156944)); t246120; });
(void)({ const Value t246121 = self; ({ const Value t246122[] = {TX(8886), t_102994}; invoke(t246121, NM(3152), SITE(156945), t246122, uint32_t(2)); }); });
}
}
return undefined;
}
// function 149472
Value w17605(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103757 = c[0]; Value j_103758 = c[1]; 
Value own9_103759 = (truthy(({ const Value t248613 = get(self, NM(60), SITE(159024)); !truthy(t248613) ? t248613 : Value((equal(j_103758, Value(0.0)) || equal(j_103758, Value(5.0)))); })) ? get(self, NM(60), SITE(159023)) : element(m3_103757, 0.0)); Value t_103760 = (truthy(get(self, NM(313), SITE(159026))) ? ({ const Value t248614 = self; ({ const Value t248615[] = {own9_103759}; invoke(t248614, NM(313), SITE(159025), t248615, uint32_t(1)); }); }) : own9_103759);
return ((equal(element(t_103760, 0.0), TX(1692)) && less(lengthOf(t_103760, SITE(159029)), Value(6.0), 1)) ? add(TX(1692), ({ const Value t248618 = ({ const Value t248616 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t248617[] = {Value(function(w17606, "", 1, {t_103760}, 2))}; invoke(t248616, NM(16), SITE(159027), t248617, uint32_t(1)); }); }); ({ const Value t248619[] = {TX(2)}; invoke(t248618, NM(17), SITE(159028), t248619, uint32_t(1)); }); })) : own9_103759);
}
// naming 151741
Value w17830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_104872 = ({ Value t251895 = get(get(self, NM(3778), SITE(162270)), NM(1503), SITE(162271)); element(t251895, get(self, NM(141), SITE(162272))); }); Value s2_104873 = get(c2_104872, NM(1230), SITE(162273)); Value el2_104874 = ({ const Value t251896 = get(self, NM(113), SITE(162274)); ({ const Value t251897[] = {TX(14287)}; invoke(t251896, NM(2542), SITE(162275), t251897, uint32_t(1)); }); });
(void)({ const Value t251901 = glue({TX(14288), Value(G.LONG9_4982), TX(14289), ({ const Value t251898[] = {get(s2_104873, NM(65), SITE(162276))}; call(G.h_4987, undefined, t251898, uint32_t(1)); }), TX(14290), ({ const Value t251899[] = {({ const Value t251900[] = {get(c2_104872, NM(141), SITE(162277))}; call(G.own7_4985, undefined, t251900, uint32_t(1)); })}; call(G.h_4987, undefined, t251899, uint32_t(1)); }), TX(5058)}); set(el2_104874, NM(83), t251901, SITE(162278)); t251901; });
Value f3_104875 = get(el2_104874, NM(3796), SITE(162279));
Box* over24_104876 = box(Value(false));
(void)({ const Value t251902 = f3_104875; invoke(t251902, NM(3662), SITE(162280), nullptr, uint32_t(0)); });
(void)({ const Value t251903 = f3_104875; invoke(t251903, NM(3817), SITE(162281), nullptr, uint32_t(0)); });
Value done2_104877 = Value(function(w17831, "done2", 1, {Value(reinterpret_cast<uint64_t>(over24_104876), 0), c2_104872, f3_104875, self}, 2));
(void)({ const Value t251904 = Value(function(w17832, "", 1, {done2_104877}, 2)); set(f3_104875, NM(3818), t251904, SITE(162282)); t251904; });
(void)({ const Value t251905 = Value(function(w17833, "", 0, {done2_104877}, 2)); set(f3_104875, NM(3819), t251905, SITE(162283)); t251905; });
return undefined;
}
// asked4 152065
Value w17865(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_104973 = call(G.friend_5010, undefined, nullptr, uint32_t(0));
return ({ const bool t252129 = (!!truthy(n3_104973) && !G.coming_5008); !t252129 ? Value(t252129) : ({ const Value t252128 = n3_104973; invoke(t252128, NM(1737), SITE(162512), nullptr, uint32_t(0)); }); });
}
// function 153140
Value w17972(const Call& c) { (void)c;   const Value below5_105294 = c.fn->held_()[0];  Value p_105298 = c[0]; 
return ({ const bool t253551 = less(get(p_105298, NM(3895), SITE(163987)), below5_105294, 1); t253551 ? Value(t253551) : get(p_105298, NM(3883), SITE(163988)); });
}
// at15 153440
Value w18007(const Call& c) { (void)c;     Value e_105411 = c[0]; Value r_105412 = restArgs(c, 1); 
return Value((truthy(({ const Value t253984 = r_105412; ({ const Value t253985[] = {get(e_105411, NM(404), SITE(164424))}; invoke(t253984, NM(306), SITE(164425), t253985, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 153544
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value e_105513 = c[0]; 
return Value((({ Value t254675 = ({ Value t254672 = ({ const Value t254670[] = {e_105513, TX(2044)}; call(G.at15_5054, undefined, t254670, uint32_t(2)); }); add(t254672, Value((0.5 * num(({ const Value t254671[] = {e_105513, TX(14458), TX(6750), TX(14461), TX(14457)}; call(G.at15_5054, undefined, t254671, uint32_t(5)); }))))); }); (num(t254675) * num(({ Value t254674 = ({ Value t254673 = get(e_105513, NM(293), SITE(164764)); add(t254673, get(e_105513, NM(732), SITE(164765))); }); add(t254674, get(e_105513, NM(3949), SITE(164766))); }))); }) * 0.6));
}
// function 153840
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value e_105746 = c[0]; 
return Value((({ double t256114 = ({ double t256111 = ({ Value t256108 = ({ const Value t256105 = e_105746; ({ const Value t256106[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t256105, NM(438), SITE(165475), t256106, uint32_t(3)); }); }); (num(t256108) * num(({ const Value t256107[] = {get(e_105746, NM(135), SITE(165476)), Value(22.0), Value(27.0)}; call(G.up4_5074, undefined, t256107, uint32_t(3)); }))); }); (t256111 * num(({ const Value t256109 = e_105746; ({ const Value t256110[] = {Value(4.0), Value(14.0)}; invoke(t256109, NM(405), SITE(165477), t256110, uint32_t(2)); }); }))); }); (t256114 * num(({ const Value t256112 = e_105746; ({ const Value t256113[] = {TX(61), TX(218), TX(1996)}; invoke(t256112, NM(54), SITE(165478), t256113, uint32_t(3)); }); }))); }) * 2.0));
}
// function 153861
Value w18348(const Call& c) { (void)c;     Value e_105766 = c[0]; 
return Value((({ Value t256254 = ({ Value t256251 = ({ Value t256250 = get(e_105766, NM(352), SITE(165552)); add(t256250, Value((0.5 * num(get(e_105766, NM(732), SITE(165553)))))); }); add(t256251, Value((0.5 * num(get(e_105766, NM(3949), SITE(165554)))))); }); (num(t256254) * num(({ const Value t256252 = e_105766; ({ const Value t256253[] = {TX(14451)}; invoke(t256252, NM(54), SITE(165555), t256253, uint32_t(1)); }); }))); }) * 0.8));
}
// function 153873
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value e_105793 = c[0]; 
return Value(({ double t256469 = ({ double t256467 = ({ Value t256464 = ({ Value t256461 = get(e_105793, NM(352), SITE(165668)); add(t256461, Value((0.7 * num(get(e_105793, NM(732), SITE(165669)))))); }); (num(t256464) * num(({ const Value t256462 = e_105793; ({ const Value t256463[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t256462, NM(438), SITE(165670), t256463, uint32_t(3)); }); }))); }); (t256467 * num(({ const Value t256465 = e_105793; ({ const Value t256466[] = {TX(2185), TX(14451), TX(61)}; invoke(t256465, NM(54), SITE(165671), t256466, uint32_t(3)); }); }))); }); (t256469 * num(({ const Value t256468[] = {get(e_105793, NM(135), SITE(165672)), Value(14.0), Value(20.0)}; call(G.up4_5074, undefined, t256468, uint32_t(3)); }))); }));
}
// function 154202
Value w18421(const Call& c) { (void)c;   const Value r_105915 = c.fn->held_()[0];  Value q2_105940 = c[0]; 
return Value(({ Value t257118 = get(q2_105940, NM(188), SITE(166279)); equal(t257118, get(r_105915, NM(188), SITE(166280))); }));
}
// cools 154366
Value w18444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106047 = c[0]; Value dt_106048 = c[1]; 
Value t_106049 = get(self, NM(153), SITE(166531));
if (truthy(get(o_106047, NM(2498), SITE(166532)))) {
{
(void)({ const double t257400 = Jmin(1.0, num(({ Value t257399 = ({ const Value t257398 = get(self, NM(88), SITE(166533)); truthy(t257398) ? t257398 : Value(0.0); }); add(t257399, Value((num(dt_106048) / 90.0))); }))); set(self, NM(88), Value(t257400), SITE(166534)); t257400; });
(void)({ const Value t257403 = ({ Value t257402 = add(t_106049, Value(7.0)); add(t257402, Value((6.0 * num(({ const Value t257401 = self; invoke(t257401, NM(1347), SITE(166535), nullptr, uint32_t(0)); }))))); }); set(self, NM(3979), t257403, SITE(166536)); t257403; });
return undefined;
}
}
if (!less(get(self, NM(88), SITE(166537)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t257405 = Jmax(0.0, ({ Value t257404 = get(self, NM(88), SITE(166538)); (num(t257404) - (num(dt_106048) / 190.0)); })); set(self, NM(88), Value(t257405), SITE(166539)); t257405; });
if (((less(get(self, NM(562), SITE(166540)), Value(2.0), 0) || less(get(self, NM(88), SITE(166541)), Value(0.12), 0)) || less(t_106049, ({ const Value t257406 = get(self, NM(3979), SITE(166542)); !t257406.none() ? t257406 : Value(0.0); }), 0))) {
return undefined;
}
Value k_106050 = ({ Value t257409 = ({ const Value t257407 = self; ({ const Value t257408[] = {TX(14502)}; invoke(t257407, NM(3975), SITE(166543), t257408, uint32_t(1)); }); }); element(t257409, (less(get(self, NM(88), SITE(166544)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t257413 = ({ Value t257412 = add(t_106049, Value(15.0)); add(t257412, Value(({ double t257411 = (30.0 * (1.0 - num(get(self, NM(88), SITE(166545))))); (t257411 * num(add(Value(1.0), ({ const Value t257410 = self; invoke(t257410, NM(1347), SITE(166546), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3979), t257413, SITE(166547)); t257413; });
if (truthy(k_106050)) {
{
(void)({ Value t257415; t257415 = ({ const Value t257416 = get(self, NM(143), SITE(166548)); const Value t257417 = get(t257416, NM(3908), SITE(166549)); if (t257417.none()) goto L257414; ({ const Value t257418[] = {k_106050, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(88), SITE(166550)))))))}; call(t257417, t257416, t257418, uint32_t(2)); }); }); L257414: t257415; });
(void)({ Value t257420; t257420 = ({ const Value t257421 = self; const Value t257422 = get(t257421, NM(2091), SITE(166551)); if (t257422.none()) goto L257419; ({ const Value t257423[] = {made(SHAPE(2518), {t_106049, k_106050})}; call(t257422, t257421, t257423, uint32_t(1)); }); }); L257419: t257420; });
}
}
return undefined;
}
// function 155011
Value w18512(const Call& c) { (void)c;   const Value g_106309 = c.fn->held_()[0]; const Value s2_106308 = c.fn->held_()[1];   
{ try {
(void)({ const Value t258448 = g_106309; invoke(t258448, NM(3811), SITE(167524), nullptr, uint32_t(0)); });
(void)({ const Value t258449 = s2_106308; invoke(t258449, NM(3811), SITE(167525), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258447) { (void)t258447; 
} }
return undefined;
}
// at 155959
static Sleeper g18612(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_106717 = c[0]; 
if ((equal(id_106717, get(self, NM(1098), SITE(168829))) || !truthy(id_106717))) {
co_return undefined;
}
(void)({ const Value t259765 = id_106717; set(self, NM(1098), t259765, SITE(168830)); t259765; });
Value all6_106718 = (co_await Wait{({ const Value t259767 = self; Value t259766 = get(t259767, NM(1127), SITE(168831)); if (!truthy(t259766)) { t259766 = ({ const Value t259772 = ({ const Value t259770 = ({ const Value t259768[] = {({ const Value t259769[] = {TX(14553), TX(13736)}; construct(global(NM(3501), SITE(168834)), t259769, uint32_t(2)); })}; call(global(NM(1285), SITE(168833)), undefined, t259768, uint32_t(1)); }); ({ const Value t259771[] = {Value(function(w18613, "", 1, {}, 2))}; invoke(t259770, NM(1296), SITE(168835), t259771, uint32_t(1)); }); }); ({ const Value t259773[] = {Value(function(w18614, "", 0, {}, 2))}; invoke(t259772, NM(2770), SITE(168836), t259773, uint32_t(1)); }); }); set(t259767, NM(1127), t259766, SITE(168832)); } t259766; })});
if (!equal(get(self, NM(1098), SITE(168837)), id_106717)) {
co_return undefined;
}
Value was_106719 = get(self, NM(832), SITE(168838)); Value d_106720 = element(all6_106718, id_106717);
(void)({ const Value t259774 = null; set(self, NM(832), t259774, SITE(168839)); t259774; });
if (truthy(d_106720)) {
{
Value V5_106722 = Value(object());
for (Walk t259775(({ const Value t259781 = global(NM(51), SITE(168840)); ({ const Value t259782[] = {get(d_106720, NM(276), SITE(168841))}; invoke(t259781, NM(52), SITE(168842), t259782, uint32_t(1)); }); })); t259775.next();) { const Value t259776 = listOf(t259775.now()); Value name_106723 = element(t259776, 0.0); const Value t259777 = listOf(element(t259776, 1.0)); Value text2_106724 = element(t259777, 0.0); Value t259778 = element(t259777, 1.0); if (t259778.undef()) t259778 = Value(0.0); Value rank_106725 = t259778; Value t259779 = element(t259777, 2.0); if (t259779.undef()) t259779 = TX(1870); Value mood_106726 = t259779; Value t259780 = element(t259777, 3.0); if (t259780.undef()) t259780 = Value(0.2); Value wild3_106727 = t259780; Value when2_106728 = element(t259777, 4.0);
(void)({ const Value t259790 = ({ const Value t259784 = V5_106722; const Value t259785 = ({ const Value t259786 = name_106723; ({ const Value t259787[] = {Value(0.0), ({ const Value t259788 = name_106723; ({ const Value t259789[] = {TX(2852)}; invoke(t259788, NM(591), SITE(168843), t259789, uint32_t(1)); }); })}; invoke(t259786, NM(232), SITE(168844), t259787, uint32_t(2)); }); }); Value t259783 = element(t259784, t259785); if (!truthy(t259783)) { t259783 = Value(array()); put(t259784, t259785, t259783); } t259783; }); ({ const Value t259791[] = {made(SHAPE(2567), {add(add(id_106717, TX(129)), name_106723), name_106723, text2_106724, Value(Jmax(2.2, (num(lengthOf(text2_106724, SITE(168845))) / 17.0))), Value(true), rank_106725, mood_106726, wild3_106727, when2_106728})}; invoke(t259790, NM(2), SITE(168846), t259791, uint32_t(1)); }); });
}
(void)({ const Value t259792 = made(SHAPE(2568), {id_106717, Value(!!truthy(get(d_106720, NM(125), SITE(168847)))), get(d_106720, NM(1469), SITE(168848)), V5_106722}); set(self, NM(832), t259792, SITE(168849)); t259792; });
}
}
(void)({ const bool t259794 = !!truthy(({ const Value t259793 = get(self, NM(832), SITE(168850)); truthy(t259793) ? t259793 : was_106719; })); set(self, NM(762), Value(t259794), SITE(168851)); t259794; });
if (truthy(get(self, NM(2513), SITE(168852)))) {
{
if (truthy(({ const Value t259801 = ({ Value t259796; t259796 = ({ const Value t259797 = get(self, NM(832), SITE(168853)); if (t259797.none()) goto L259795; get(t259797, NM(125), SITE(168854)); }); L259795: t259796; }); truthy(t259801) ? t259801 : ({ Value t259799; t259799 = ({ const Value t259800 = was_106719; if (t259800.none()) goto L259798; get(t259800, NM(125), SITE(168855)); }); L259798: t259799; }); }))) {
{
(void)({ const Value t259802 = self; invoke(t259802, NM(2551), SITE(168856), nullptr, uint32_t(0)); });
(void)({ const Value t259803 = self; invoke(t259803, NM(775), SITE(168857), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(832), SITE(168858)))) {
(void)({ Value t259805; t259805 = ({ const Value t259806 = self; const Value t259807 = get(t259806, NM(169), SITE(168859)); if (t259807.none()) goto L259804; call(t259807, t259806, nullptr, uint32_t(0)); }); L259804: t259805; });
}
}
}
}
co_return undefined;
}
Value w18612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// open11 156033
static Sleeper g18627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_106749 = c.fn->held_()[0]; const Value on13_106745 = c.fn->held_()[1]; const Value more8_106748 = c.fn->held_()[2]; Value who3_106769 = c[0]; Value name_106770 = c[1]; 
Value j_106771 = (co_await Wait{({ const Value t259953[] = {f18624(add(name_106770, TX(14558)))}; call(global(NM(1285), SITE(168962)), undefined, t259953, uint32_t(1)); })});
if (!truthy(get(j_106771, NM(1292), SITE(168963)))) {
co_return undefined;
}
Value d_106772 = (co_await Wait{({ const Value t259954 = j_106771; invoke(t259954, NM(1293), SITE(168964), nullptr, uint32_t(0)); })}); Value files_106773 = ({ const Value t259955 = get(d_106772, NM(751), SITE(168965)); truthy(t259955) ? t259955 : listed({add(name_106770, TX(14434))}); }); Value all6_106774 = ({ const Value t259956 = global(NM(51), SITE(168966)); ({ const Value t259957[] = {({ const Value t259958 = get(d_106772, NM(3863), SITE(168967)); truthy(t259958) ? t259958 : d_106772; })}; invoke(t259956, NM(52), SITE(168968), t259957, uint32_t(1)); }); });
for (Walk t259959(all6_106774); t259959.next();) { const Value t259960 = listOf(t259959.now()); Value id_106778 = element(t259960, 0.0); Value c2_106779 = element(t259960, 1.0);
(void)({ const Value t259968 = ({ const Value t259962 = get(self, NM(300), SITE(168969)); const Value t259963 = add(who3_106769, ({ const Value t259964 = id_106778; ({ const Value t259965[] = {Value(0.0), ({ const Value t259966 = id_106778; ({ const Value t259967[] = {TX(2852)}; invoke(t259966, NM(591), SITE(168970), t259967, uint32_t(1)); }); })}; invoke(t259964, NM(232), SITE(168971), t259965, uint32_t(2)); }); })); Value t259961 = element(t259962, t259963); if (!truthy(t259961)) { t259961 = Value(array()); put(t259962, t259963, t259961); } t259961; }); ({ const Value t259969[] = {({ const Value t259970 = element(c2_106779, 4.0); !t259970.none() ? t259970 : Value(0.2); })}; invoke(t259968, NM(2), SITE(168972), t259969, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t259971[] = {who3_106769, element(files_106773, 0.0), f18628(Value(0.0), all6_106774), ({ const Value t259972 = get(d_106772, NM(1696), SITE(168973)); truthy(t259972) ? t259972 : Value(24000.0); })}; call(take3_106749, undefined, t259971, uint32_t(4)); })});
for (Walk t259973(({ const Value t259974 = get(d_106772, NM(1807), SITE(168974)); truthy(t259974) ? t259974 : Value(array()); })); t259973.next();) { Value n3_106780 = t259973.now();
if (truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t259977 = ({ const Value t259975[] = {who3_106769, element(files_106773, n3_106780), f18628(n3_106780, all6_106774), ({ const Value t259976 = get(d_106772, NM(1696), SITE(168975)); truthy(t259976) ? t259976 : Value(24000.0); })}; call(take3_106749, undefined, t259975, uint32_t(4)); }); ({ const Value t259978[] = {Value(function(w18630, "", 1, {files_106773, n3_106780}, 2))}; invoke(t259977, NM(2770), SITE(168976), t259978, uint32_t(1)); }); })});
}
}
(void)({ const Value t259981 = ({ const Value t259979 = files_106773; ({ const Value t259980[] = {Value(1.0)}; invoke(t259979, NM(232), SITE(168977), t259980, uint32_t(1)); }); }); ({ const Value t259982[] = {Value(function(w18631, "", 2, {d_106772, more8_106748, who3_106769, all6_106774}, 2))}; invoke(t259981, NM(21), SITE(168978), t259982, uint32_t(1)); }); });
co_return undefined;
}
Value w18627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 156086
Value w18643(const Call& c) { (void)c;   const Value news2_106801 = c.fn->held_()[0];  Value q2_106816 = c[0]; 
return listed({q2_106816, ({ const Value t260067[] = {q2_106816}; call(news2_106801, undefined, t260067, uint32_t(1)); })});
}
// function 156197
Value w18679(const Call& c) { (void)c;     Value c2_106909 = c[0]; 
return get(c2_106909, NM(39), SITE(169235));
}
// constructor 157523
Value w18787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107481 = c[0]; 
(void)({ const Value t262084 = tour2_107481; set(self, NM(3771), t262084, SITE(170686)); t262084; });
(void)({ const double t262085 = 0.0; set(self, NM(154), Value(t262085), SITE(170687)); t262085; });
(void)({ const Value t262086 = null; set(self, NM(151), t262086, SITE(170688)); t262086; });
(void)({ const Value t262087 = construct(G.Lamp_2072, nullptr, uint32_t(0)); set(self, NM(287), t262087, SITE(170689)); t262087; });
(void)({ const double t262088 = 0.0; set(self, NM(146), Value(t262088), SITE(170690)); t262088; });
(void)({ const Value t262089 = null; set(self, NM(348), t262089, SITE(170691)); t262089; });
(void)({ const bool t262090 = true; set(self, NM(1223), Value(t262090), SITE(170692)); t262090; });
(void)({ const double t262091 = 1.0; set(self, NM(3041), Value(t262091), SITE(170693)); t262091; });
return self;
}
// function 158022
Value w18862(const Call& c) { (void)c;      
return Value(0.0);
}
// function 158274
Value w18894(const Call& c) { (void)c;   const Value base11_108068 = c.fn->held_()[0]; const double m4_108065 = num(c.fn->held_()[1]); const Value f3_108067 = c.fn->held_()[2]; const Value c2_108036 = c.fn->held_()[3]; const Value box11_108037 = c.fn->held_()[4]; const Value K2_108035 = c.fn->held_()[5]; const Value s2_108039 = c.fn->held_()[6]; const Value k_108034 = c.fn->held_()[7];  const Value t263478 = listOf(c[0]); Value a2_108070 = element(t263478, 0.0); Value h4_108071 = element(t263478, 1.0); Value d_108072 = element(t263478, 2.0); Value i_108073 = c[1]; 
Value x_108074 = f18889(a2_108070, box11_108037, K2_108035, s2_108039, k_108034); double y_108075 = ({ double t263479 = (num(base11_108068) - (num(h4_108071) * m4_108065)); (t263479 + (((num(element(get(f3_108067, NM(266), SITE(171897)), 1.0)) - num(d_108072)) * m4_108065) * 0.25)); });
if (truthy(i_108073)) { (void)({ const Value t263480 = c2_108036; ({ const Value t263481[] = {x_108074, Value(y_108075)}; invoke(t263480, NM(186), SITE(171898), t263481, uint32_t(2)); }); });
 } else { (void)({ const Value t263482 = c2_108036; ({ const Value t263483[] = {x_108074, Value(y_108075)}; invoke(t263482, NM(187), SITE(171899), t263483, uint32_t(2)); }); });
 }
return undefined;
}
// function 158479
Value w18925(const Call& c) { (void)c;   const Value to2_108182 = c.fn->held_()[0]; const Value x_108156 = c.fn->held_()[1];  Value q2_108193 = c[0]; Value i_108194 = c[1]; 
const Value t263650 = listOf(({ const Value t263649[] = {q2_108193}; call(to2_108182, undefined, t263649, uint32_t(1)); })); Value u_108195 = element(t263650, 0.0); Value v_108196 = element(t263650, 1.0);
if (truthy(i_108194)) {
(void)({ const Value t263651 = x_108156; ({ const Value t263652[] = {u_108195, v_108196}; invoke(t263651, NM(186), SITE(172010), t263652, uint32_t(2)); }); });
} else {
(void)({ const Value t263653 = x_108156; ({ const Value t263654[] = {u_108195, v_108196}; invoke(t263653, NM(187), SITE(172011), t263654, uint32_t(2)); }); });
}
return undefined;
}
// function 158849
Value w18942(const Call& c) { (void)c;     Value c2_108273 = c[0]; 
return glue({TX(14176), ({ const Value t263823 = c2_108273; ({ const Value t263824[] = {Value(0.0)}; invoke(t263823, NM(172), SITE(172203), t263824, uint32_t(1)); }); }), TX(337)});
}
// shove 158952
Value w18956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108308 = c[0]; 
(void)({ const Value t263909 = self; const Value t263911 = get(t263909, NM(8), SITE(172251)); const Value t263912 = add(t263911, m3_108308); set(t263909, NM(8), t263912, SITE(172252)); t263912; });
return undefined;
}
// watch 160629
Value w19090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108945 = c[0]; 
(void)({ const double t266227 = ({ const double t266226 = ({ const double t266225 = ({ const double t266224 = 0.0; set(self, NM(705), Value(t266224), SITE(174610)); t266224; }); set(self, NM(4083), Value(t266225), SITE(174611)); t266225; }); set(self, NM(122), Value(t266226), SITE(174612)); t266226; }); set(self, NM(1010), Value(t266227), SITE(174613)); t266227; });
Box* at18_108946 = box(null); Box* tap_108947 = box(Value(0.0));
(void)({ const Value t266228 = TX(241); set(get(el2_108945, NM(22), SITE(174614)), NM(4084), t266228, SITE(174615)); t266228; });
Value end2_108948 = Value(function(w19091, "end2", 1, {Value(reinterpret_cast<uint64_t>(at18_108946), 0), Value(reinterpret_cast<uint64_t>(tap_108947), 0), self}, 2));
Box* go4_108949 = box(null);
(void)({ const Value t266229 = el2_108945; ({ const Value t266230[] = {TX(5069), Value(function(w19092, "", 1, {Value(reinterpret_cast<uint64_t>(go4_108949), 0), Value(reinterpret_cast<uint64_t>(at18_108946), 0), el2_108945, self}, 2))}; invoke(t266229, NM(2528), SITE(174616), t266230, uint32_t(2)); }); });
(void)({ const Value t266231 = el2_108945; ({ const Value t266232[] = {TX(5070), Value(function(w19093, "", 1, {Value(reinterpret_cast<uint64_t>(go4_108949), 0), Value(reinterpret_cast<uint64_t>(at18_108946), 0), self}, 2))}; invoke(t266231, NM(2528), SITE(174617), t266232, uint32_t(2)); }); });
(void)({ const Value t266233 = el2_108945; ({ const Value t266234[] = {TX(5071), end2_108948}; invoke(t266233, NM(2528), SITE(174618), t266234, uint32_t(2)); }); });
(void)({ const Value t266235 = el2_108945; ({ const Value t266236[] = {TX(5072), end2_108948}; invoke(t266235, NM(2528), SITE(174619), t266236, uint32_t(2)); }); });
return undefined;
}
// hold 160736
Value w19107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_108964 = c[0]; Value x_108965 = c[1]; 
if (!truthy(get(self, NM(2495), SITE(174720)))) {
return Value(false);
}
(void)({ const Value t266315 = ({ const Value t266313 = self; Value t266312 = get(t266313, NM(4086), SITE(174721)); if (!truthy(t266312)) { t266312 = ({ const Value t266314[] = {self}; construct(G.Reins_5244, t266314, uint32_t(1)); }); set(t266313, NM(4086), t266312, SITE(174722)); } t266312; }); ({ const Value t266316[] = {src_108964, x_108965}; invoke(t266315, NM(539), SITE(174723), t266316, uint32_t(2)); }); });
return Value(true);
}
// function 161516
Value w19178(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0]; const Value X_109391 = c.fn->held_()[1]; const Value Y_109392 = c.fn->held_()[2];  const Value t268069 = listOf(c[0]); Value a2_109393 = element(t268069, 0.0); Value b_109394 = element(t268069, 1.0); Value k_109395 = c[1]; 
return (truthy(k_109395) ? ({ const Value t268070 = x_109233; ({ const Value t268071[] = {add(X_109391, a2_109393), add(Y_109392, b_109394)}; invoke(t268070, NM(186), SITE(176901), t268071, uint32_t(2)); }); }) : ({ const Value t268072 = x_109233; ({ const Value t268073[] = {add(X_109391, a2_109393), add(Y_109392, b_109394)}; invoke(t268072, NM(187), SITE(176902), t268073, uint32_t(2)); }); }));
}
// arrow 162138
Value w19238(const Call& c) { (void)c;     Value d_109665 = c[0]; 
return glue({TX(14784), (less(d_109665, Value(0.0), 0) ? TX(14785) : TX(14786)), TX(14787)});
}
// loop2 162225
Value w19258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_109674 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_109705 = c[0]; 
if (truthy(get(self, NM(520), SITE(177368)))) {
return undefined;
}
(void)({ const Value t268660[] = {loop2_109674->v}; call(global(NM(2591), SITE(177369)), undefined, t268660, uint32_t(1)); });
if ((((num(now4_109705) - num(get(self, NM(1267), SITE(177370)))) < 11.5) && less(now4_109705, get(self, NM(1267), SITE(177371)), 3))) {
return undefined;
}
(void)({ const Value t268661 = now4_109705; set(self, NM(1267), t268661, SITE(177372)); t268661; });
(void)({ const Value t268662 = self; ({ const Value t268663[] = {now4_109705}; invoke(t268662, NM(4144), SITE(177373), t268663, uint32_t(1)); }); });
return undefined;
}
// then 165232
Value w19457(const Call& c) { (void)c;     Value x_110628 = c[0]; Value k_110629 = c[1]; 
return (equal(k_110629, TX(9178)) ? listed({listed({TX(2557), TX(14988), TX(14085)}), listed({TX(2557), TX(14989), TX(14085)}), listed({TX(2), TX(14990)})}) : listed({listed({TX(2), TX(14991)}), listed({TX(2557), TX(14992), TX(14993)}), listed({TX(2557), TX(14994), TX(14995)})}));
}
// act 165626
Value w19585(const Call& c) { (void)c;     Value x_110739 = c[0]; Value k_110740 = c[1]; 
if (equal(k_110740, TX(15460))) {
(void)({ Value t271232 = get(x_110739, NM(202), SITE(179969)); ({ const double t271231 = ({ const double t271230 = 1.0; set(get(x_110739, NM(202), SITE(179967)), NM(4192), Value(t271230), SITE(179968)); t271230; }); set(t271232, NM(2173), Value(t271231), SITE(179970)); t271231; }); });
}
(void)({ const Value t271233 = k_110740; set(get(x_110739, NM(202), SITE(179971)), NM(4195), t271233, SITE(179972)); t271233; });
return undefined;
}
// log 165651
Value w19593(const Call& c) { (void)c;     Value x_110747 = c[0]; Value k_110748 = c[1]; 
return glue({TX(15512), (equal(k_110748, TX(3194)) ? TX(15513) : TX(15514))});
}
// function 166023
Value w19692(const Call& c) { (void)c;     Value x_110848 = c[0]; 
return get(get(x_110848, NM(202), SITE(180160)), NM(2174), SITE(180161));
}
// function 167037
Value w19848(const Call& c) { (void)c;   const Value car3_111125 = c.fn->held_()[0];  Value l_111126 = c[0]; 
return Value(({ Value t271747 = ({ const Value t271746 = get(car3_111125, NM(2145), SITE(180475)); truthy(t271746) ? t271746 : Value(0.0); }); less(t271747, get(l_111126, NM(54), SITE(180476)), 3); }));
}
// short 167110
Value w19871(const Call& c) { (void)c;     Value n3_111164 = c[0]; 
return ({ const Value t271848 = ({ const Value t271844 = ({ const Value t271842 = ({ const Value t271841 = n3_111164; truthy(t271841) ? t271841 : TX(2); }); ({ const Value t271843[] = {TX(235)}; invoke(t271842, NM(20), SITE(180533), t271843, uint32_t(1)); }); }); ({ const Value t271845[] = {Value(0.0), Value((truthy(({ const Value t271846 = regex(TX(14643), ""); ({ const Value t271847[] = {n3_111164}; invoke(t271846, NM(231), SITE(180534), t271847, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t271844, NM(232), SITE(180535), t271845, uint32_t(2)); }); }); ({ const Value t271849[] = {TX(235)}; invoke(t271848, NM(17), SITE(180536), t271849, uint32_t(1)); }); });
}
// tier 167313
Value w19892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111188 = c[0]; 
return Value((truthy(({ const Value t271890 = ({ const Value t271889 = ({ const Value t271888 = get(get(s2_111188, NM(2241), SITE(180585)), NM(2300), SITE(180586)); truthy(t271888) ? t271888 : get(get(s2_111188, NM(2241), SITE(180587)), NM(2894), SITE(180588)); }); truthy(t271889) ? t271889 : get(get(s2_111188, NM(2241), SITE(180589)), NM(399), SITE(180590)); }); truthy(t271890) ? t271890 : Value(less(get(s2_111188, NM(65), SITE(180591)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t271887 = ({ const Value t271886 = ({ const Value t271885 = ({ const Value t271884 = get(get(s2_111188, NM(2241), SITE(180576)), NM(1848), SITE(180577)); truthy(t271884) ? t271884 : get(get(s2_111188, NM(2241), SITE(180578)), NM(3363), SITE(180579)); }); truthy(t271885) ? t271885 : get(get(s2_111188, NM(2241), SITE(180580)), NM(1721), SITE(180581)); }); truthy(t271886) ? t271886 : get(get(s2_111188, NM(2241), SITE(180582)), NM(34), SITE(180583)); }); truthy(t271887) ? t271887 : Value(less(get(s2_111188, NM(65), SITE(180584)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t271883 = ({ const Value t271880[] = {({ const Value t271881 = global(NM(51), SITE(180572)); ({ const Value t271882[] = {get(s2_111188, NM(2241), SITE(180573))}; invoke(t271881, NM(1374), SITE(180574), t271882, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t271880, uint32_t(1)); }); truthy(t271883) ? t271883 : Value(less(get(s2_111188, NM(65), SITE(180575)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 167494
Value w19985(const Call& c) { (void)c;      
return Value(true);
}
// function 168027
Value w20050(const Call& c) { (void)c;     Value x_111462 = c[0]; Value y_111463 = c[1]; 
return Value(({ double t272746 = f5593(x_111462); (t272746 - f5593(y_111463)); }));
}
// after 169816
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112027 = c[0]; Value id_112028 = c[1]; Value k_112029 = c[2]; 
return ({ const Value t274929 = G.TALE_5721; ({ const Value t274930[] = {s2_112027, id_112028, k_112029}; invoke(t274929, NM(1404), SITE(183342), t274930, uint32_t(3)); }); });
}
// function 169821
Value w20333(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112035 = c[0]; 
return (G.LANDS8_5724 = ({ const Value t274940 = get(m3_112035, NM(4225), SITE(183347)); truthy(t274940) ? t274940 : Value(array()); }));
}
// css9 170410
Value w20412(const Call& c) { (void)c;     Value c2_112239 = c[0]; Value t275591 = c[1]; if (t275591.undef()) t275591 = Value(1.0); Value a2_112240 = t275591; 
return glue({TX(94), element(c2_112239, 0.0), TX(1), element(c2_112239, 1.0), TX(1), element(c2_112239, 2.0), TX(1), a2_112240, TX(22)});
}
// function 170819
Value w20441(const Call& c) { (void)c;     Value c2_112292 = c[0]; 
return ({ const Value t275704 = c2_112292; ({ const Value t275705[] = {TX(4054), Value(function(w20442, "", 1, {c2_112292}, 2))}; invoke(t275704, NM(2395), SITE(184334), t275705, uint32_t(2)); }); });
}
// end 171430
Value w20529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_112550 = c[0]; 
(void)({ const Value t276346 = get(self, NM(164), SITE(184977)); ({ const Value t276347[] = {listed({get(self, NM(153), SITE(184978)), get(self, NM(7), SITE(184979)), TX(70), made(SHAPE(2842), {get(self, NM(145), SITE(184980)), gone2_112550})})}; invoke(t276346, NM(2), SITE(184981), t276347, uint32_t(1)); }); });
return self;
}
// cat 171459
Value w20546(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5827;
}
// function 172077
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112687 = c[0]; 
for (Walk t276714(listed({Value((-1.12)), Value(1.16)})); t276714.next();) { Value a2_112688 = t276714.now();
{
(void)({ const Value t276715 = p3_112687; ({ const Value t276716[] = {a2_112688, Value(0.27), Value(0.27), TX(6584)}; invoke(t276715, NM(143), SITE(185183), t276716, uint32_t(4)); }); });
(void)({ const Value t276717 = p3_112687; ({ const Value t276718[] = {a2_112688, Value(0.27), Value(0.14), TX(1747)}; invoke(t276717, NM(143), SITE(185184), t276718, uint32_t(4)); }); });
}
}
(void)({ const Value t276719 = p3_112687; ({ const Value t276720[] = {TX(16868), ({ const Value t276721 = p3_112687; ({ const Value t276722[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16832)}), listed({Value(1.0), TX(16869)})}; invoke(t276721, NM(266), SITE(185185), t276722, uint32_t(6)); }); })}; invoke(t276719, NM(248), SITE(185186), t276720, uint32_t(2)); }); });
(void)({ const Value t276723[] = {p3_112687, listed({TX(16870), TX(16871), TX(16872), TX(16873), TX(16874)})}; call(G.folds_5824, undefined, t276723, uint32_t(2)); });
(void)({ const Value t276724 = p3_112687; ({ const Value t276725[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16838)}; invoke(t276724, NM(158), SITE(185187), t276725, uint32_t(5)); }); });
(void)({ const Value t276726 = p3_112687; ({ const Value t276727[] = {TX(16875), Value(0.01), Value(0.545), Value(0.085), TX(4569)}; invoke(t276726, NM(153), SITE(185188), t276727, uint32_t(5)); }); });
return undefined;
}
// function 172133
Value w20616(const Call& c) { (void)c;   const Value up6_112714 = c.fn->held_()[0]; const Value deck4_112716 = c.fn->held_()[1]; const Value G21_112713 = c.fn->held_()[2];  Value p2_112718 = c[0]; 
Value h4_112719 = ({ double t276807 = (num(up6_112714) - num(deck4_112716)); add(Value(t276807), get(G21_112713, NM(749), SITE(185226))); });
(void)({ const Value t276808 = p2_112718; ({ const Value t276809[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16890)}; invoke(t276808, NM(158), SITE(185227), t276809, uint32_t(5)); }); });
(void)({ const Value t276810 = p2_112718; ({ const Value t276811[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_112719) * 0.55)), TX(4254)}; invoke(t276810, NM(158), SITE(185228), t276811, uint32_t(5)); }); });
(void)({ const Value t276812 = p2_112718; ({ const Value t276813[] = {Value((-0.02)), Value((num(h4_112719) * 0.5)), Value(0.04), Value(((num(h4_112719) * 0.5) - 0.03)), TX(16891)}; invoke(t276812, NM(158), SITE(185229), t276813, uint32_t(5)); }); });
(void)({ const Value t276814 = p2_112718; ({ const Value t276815[] = {Value((-0.06)), Value((num(h4_112719) - 0.035)), Value(0.12), Value(0.035), TX(445)}; invoke(t276814, NM(158), SITE(185230), t276815, uint32_t(5)); }); });
return undefined;
}
// weeks 172348
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112841 = c[0]; Value s2_112842 = c[1]; Value L5_112843 = c[2]; 
return made(SHAPE(2844), {Value((1.0 + Jmod(num(s2_112842), 5.0))), Value(Jmod(num(s2_112842), num(lengthOf(G.SAID_5829, SITE(185457))))), Value(Jmod(((num(s2_112842) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_112842), 20.0))), Value((1.0 + Jmod(num(s2_112842), 14.0))), ({ Value t277067 = listed({TX(2), TX(16908), TX(4580), TX(16909), TX(16910), TX(2)}); element(t277067, Jmod(num(s2_112842), 6.0)); })});
}
// function 173833
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113243 = c.fn->held_()[0];  Value p_113244 = c[0]; 
return ({ const Value t278227[] = {p_113244, Value(0.92), Value(0.72), get(c2_113243, NM(78), SITE(186295)), get(c2_113243, NM(153), SITE(186296))}; call(G.outside4_5918, undefined, t278227, uint32_t(5)); });
}
// rest4 174035
Value w20896(const Call& c) { (void)c;      
return Value(0.0);
}
// function 174940
Value w21070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113766 = c[0]; 
(void)({ const Value t279672 = p2_113766; ({ const Value t279673[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17210), G.INK14_5937, Value(0.08)}; invoke(t279672, NM(158), SITE(187250), t279673, uint32_t(7)); }); });
{ double a2_113767 = (-0.76);
for (; (a2_113767 < 0.8); (void)(a2_113767 = (a2_113767 + 0.09))) {
(void)({ const Value t279675 = p2_113766; ({ const Value t279676[] = {listed({listed({Value(a2_113767), Value((-0.38))}), listed({Value(a2_113767), Value(0.32)})}), TX(17211), Value(0.02)}; invoke(t279675, NM(204), SITE(187251), t279676, uint32_t(3)); }); });
} }
(void)({ const Value t279677 = p2_113766; ({ const Value t279678[] = {Value((-0.02)), Value((-0.02)), Value(function(w21071, "", 1, {}, 2)), Value(0.06)}; invoke(t279677, NM(419), SITE(187252), t279678, uint32_t(4)); }); });
(void)({ const Value t279679 = p2_113766; ({ const Value t279680[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4713), G.INK14_5937, Value(0.02)}; invoke(t279679, NM(158), SITE(187253), t279680, uint32_t(7)); }); });
return undefined;
}
// at 176361
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114025 = c.fn->held_()[0]; const double x_114024 = num(c.fn->held_()[1]); const Value P15_114023 = c.fn->held_()[2];  Value t_114027 = c[0]; 
return made(SHAPE(2860), {({ const Value t280107 = w_114025; ({ const Value t280108[] = {t_114027}; invoke(t280107, NM(54), SITE(187578), t280108, uint32_t(1)); }); }), made(SHAPE(2901), {({ const Value t280109[] = {Value((-0.07)), Value(0.1), ({ const Value t280110[] = {t_114027, Value((((x_114024 - num(get(P15_114023, NM(485), SITE(187579)))) / 1.15) + 1.6)), Value((((x_114024 - num(get(P15_114023, NM(485), SITE(187580)))) / 1.15) + 2.8))}; call(G.S23_6023, undefined, t280110, uint32_t(3)); })}; call(G.mix28_6020, undefined, t280109, uint32_t(3)); })})});
}
// function 176591
Value w21235(const Call& c) { (void)c;      
return Value(1.0);
}
// function 177076
Value w21296(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_114351 = c.fn->held_()[0];  Value k_114368 = c[0]; 
return ({ const Value t281065[] = {I2_114351, k_114368}; call(G.takes_6059, undefined, t281065, uint32_t(2)); });
}
// HOST 177323
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value room9_114460 = c[0]; 
return (truthy(element(G.OWN9_5977, room9_114460)) ? get(element(G.OWN9_5977, room9_114460), NM(2378), SITE(188693)) : room9_114460);
}
// wideOf3 177325
Value w21326(const Call& c) { Globals& G = *now_; (void)c;     Value x_114462 = c[0]; Value text2_114463 = c[1]; 
(void)({ const Value t281386 = ({ const Value t281385[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t281385, uint32_t(2)); }); set(x_114462, NM(26), t281386, SITE(188696)); t281386; });
Value all6_114464 = get(({ const Value t281387 = x_114462; ({ const Value t281388[] = {text2_114463}; invoke(t281387, NM(28), SITE(188697), t281388, uint32_t(1)); }); }), NM(29), SITE(188698));
if (less(all6_114464, Value(118.0), 0)) {
return Value(128.0);
}
Value w_114465 = ({ const Value t281389 = text2_114463; ({ const Value t281390[] = {TX(235)}; invoke(t281389, NM(20), SITE(188699), t281390, uint32_t(1)); }); });
double best2_114466 = 1000000000.0;
{ double i_114467 = 1.0;
for (; ({ double t281392 = i_114467; less(Value(t281392), lengthOf(w_114465, SITE(188700)), 0); }); (i_114467 = (i_114467 + 1.0))) {
(void)(best2_114466 = ({ double t281406 = best2_114466; Jmin(t281406, ({ Value t281405 = get(({ const Value t281393 = x_114462; ({ const Value t281394[] = {({ const Value t281397 = ({ const Value t281395 = w_114465; ({ const Value t281396[] = {Value(0.0), Value(i_114467)}; invoke(t281395, NM(232), SITE(188701), t281396, uint32_t(2)); }); }); ({ const Value t281398[] = {TX(235)}; invoke(t281397, NM(17), SITE(188702), t281398, uint32_t(1)); }); })}; invoke(t281393, NM(28), SITE(188703), t281394, uint32_t(1)); }); }), NM(29), SITE(188704)); Jmax(num(t281405), num(get(({ const Value t281399 = x_114462; ({ const Value t281400[] = {({ const Value t281403 = ({ const Value t281401 = w_114465; ({ const Value t281402[] = {Value(i_114467)}; invoke(t281401, NM(232), SITE(188705), t281402, uint32_t(1)); }); }); ({ const Value t281404[] = {TX(235)}; invoke(t281403, NM(17), SITE(188706), t281404, uint32_t(1)); }); })}; invoke(t281399, NM(28), SITE(188707), t281400, uint32_t(1)); }); }), NM(29), SITE(188708)))); })); }));
} }
return Value((best2_114466 + 1.0));
}
// function 177770
Value w21396(const Call& c) { (void)c;   const Value R5_114632 = c.fn->held_()[0]; const Value G21_114630 = c.fn->held_()[1]; const double up6_114638 = num(c.fn->held_()[2]); const Value a2_114634 = c.fn->held_()[3];  Value p2_114679 = c[0]; 
return ({ const Value t282407 = R5_114632; ({ const Value t282408[] = {p2_114679, G21_114630, Value(up6_114638), a2_114634}; invoke(t282407, NM(1429), SITE(189708), t282408, uint32_t(4)); }); });
}
// function 177891
Value w21415(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_114744 = c[0]; 
return ({ const Value t282531 = p_114744; ({ const Value t282532[] = {get(get(self, NM(2306), SITE(189857)), NM(2128), SITE(189858)), Value(0.0), Value(0.0), Value(0.085), TX(17301)}; invoke(t282531, NM(153), SITE(189859), t282532, uint32_t(5)); }); });
}
// done 178074
Value w21468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t282876 = true; set(self, NM(1354), Value(t282876), SITE(190196)); t282876; });
(void)({ const Value t282877 = self; invoke(t282877, NM(2128), SITE(190197), nullptr, uint32_t(0)); });
return undefined;
}
// back 178253
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value p_114938 = c[0]; Value P15_114939 = c[1]; Value t_114940 = c[2]; 
(void)({ const Value t283067[] = {p_114938, Value((num(get(P15_114939, NM(160), SITE(190377))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4833), TX(4834)}), Value(0.03)}; call(G.card3_6088, undefined, t283067, uint32_t(6)); });
(void)({ const Value t283068[] = {p_114938, Value((num(get(P15_114939, NM(160), SITE(190378))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4833), TX(4834)}), Value((-0.02))}; call(G.card3_6088, undefined, t283068, uint32_t(6)); });
return undefined;
}
// over22 178374
Value w21521(const Call& c) { (void)c;     Value p_115010 = c[0]; Value x_115011 = c[1]; Value y_115012 = c[2]; Value what_115013 = c[3]; 
return (equal(what_115013, TX(3306)) ? ({ const Value t283174 = p_115010; ({ const Value t283175[] = {x_115011, y_115012, Value(function(w21522, "", 1, {}, 2))}; invoke(t283174, NM(419), SITE(190464), t283175, uint32_t(3)); }); }) : ({ const Value t283176 = p_115010; ({ const Value t283177[] = {x_115011, y_115012, Value(function(w21524, "", 1, {}, 2))}; invoke(t283176, NM(419), SITE(190465), t283177, uint32_t(3)); }); }));
}
// function 179166
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value p2_115358 = c[0]; 
(void)({ const Value t284048 = p2_115358; ({ const Value t284049[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU82_6133), TX(1807), Value(0.035)}; invoke(t284048, NM(196), SITE(191006), t284049, uint32_t(7)); }); });
return undefined;
}
// light 179206
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115380 = c[0]; 
return Value(({ Value t284065 = ({ const Value t284064[] = {get(c2_115380, NM(153), SITE(191012)), Value(0.12), Value(0.3)}; call(G.st3_6138, undefined, t284064, uint32_t(3)); }); (num(t284065) * (1.0 - (0.05 * (truthy(get(c2_115380, NM(4318), SITE(191013))) ? 1.0 : 0.0)))); }));
}
// cam 179306
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115465 = c[0]; 
Value l_115466 = ({ const Value t284212 = G.lot3_6175; ({ const Value t284213[] = {c2_115465}; invoke(t284212, NM(983), SITE(191096), t284213, uint32_t(1)); }); }); Value e_115467 = ({ const Value t284214 = G.lot3_6175; ({ const Value t284215[] = {l_115466}; invoke(t284214, NM(76), SITE(191097), t284215, uint32_t(1)); }); }); double f3_115468 = Jmin(1.0, ({ Value t284216 = get(c2_115465, NM(188), SITE(191098)); (num(t284216) / num(add(e_115467, Value(2.4)))); }));
if (truthy(get(c2_115465, NM(488), SITE(191099)))) {
return made(SHAPE(275), {Value((num(e_115467) / 2.0)), Value(f3_115468)});
}
Value at18_115469 = ({ const Value t284217 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t284218[] = {Value(function(w21653, "", 2, {l_115466, c2_115465}, 2)), Value(0.0)}; invoke(t284217, NM(429), SITE(191100), t284218, uint32_t(2)); }); }); Value u_115470 = ({ const Value t284219[] = {get(c2_115465, NM(153), SITE(191101)), Value((G.SIGN3_6173 + 0.1)), Value((G.SIGN3_6173 + 1.9))}; call(G.st3_6138, undefined, t284219, uint32_t(3)); }); double z_115471 = Jmax(0.6, f3_115468);
return made(SHAPE(275), {({ const Value t284220[] = {at18_115469, ({ const Value t284221[] = {Value((num(get(element(l_115466, 3.0), NM(265), SITE(191102))) - 0.6)), Value(0.0), e_115467}; call(G.clamp56_6135, undefined, t284221, uint32_t(3)); }), u_115470}; call(G.mix34_6136, undefined, t284220, uint32_t(3)); }), ({ const Value t284222[] = {Value(1.0), Value(z_115471), u_115470}; call(G.mix34_6136, undefined, t284222, uint32_t(3)); })});
}
// rng8 179606
Value w21694(const Call& c) { (void)c;     Box* s2_115632 = box(c[0]); 
return Value(function(w21695, "", 0, {Value(reinterpret_cast<uint64_t>(s2_115632), 0)}, 2));
}
// plant 180273
Value w21754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285681 = self; needObject(t285681); Value x_115929 = get(t285681, NM(7), SITE(192376)); Value L5_115930 = get(t285681, NM(192), SITE(192377)); Value T6_115931 = get(t285681, NM(571), SITE(192378)); Value P15_115932 = get(L5_115930, NM(2857), SITE(192379)); Value r_115933 = get(L5_115930, NM(430), SITE(192380)); Value p_115934 = ({ const Value t285682[] = {x_115929, r_115933}; construct(G.Pen5_6188, t285682, uint32_t(2)); });
(void)({ const Value t285683 = p_115934; ({ const Value t285684[] = {Value(({ Value t285687 = ({ Value t285685 = get(P15_115932, NM(7), SITE(192381)); add(t285685, get(P15_115932, NM(4), SITE(192382))); }); (num(t285687) - (num(r_115933) * (({ Value t285686 = get(get(L5_115930, NM(2857), SITE(192383)), NM(4), SITE(192384)); less(t285686, Value((num(get(get(L5_115930, NM(2857), SITE(192385)), NM(203), SITE(192386))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t285689 = ({ Value t285688 = get(P15_115932, NM(8), SITE(192387)); add(t285688, get(P15_115932, NM(203), SITE(192388))); }); add(t285689, Value((num(r_115933) * 0.046))); }), Value(function(w21755, "", 1, {T6_115931}, 2))}; invoke(t285683, NM(54), SITE(192389), t285684, uint32_t(3)); }); });
return undefined;
}
// function 180935
Value w21860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_116319 = c.fn->held_()[0]; const Value h4_116320 = c.fn->held_()[1]; const Value i_116314 = c.fn->held_()[2]; const Value what_116312 = c.fn->held_()[3]; const Value size2_116310 = c.fn->held_()[4]; const Value v_116313 = c.fn->held_()[5];  Value p2_116323 = c[0]; 
(void)({ const Value t286598 = p2_116323; ({ const Value t286599[] = {({ Arr* t286600 = array(5); t286600->push(listed({Value(((-num(w_116319)) / 2.0)), Value(0.006)})); t286600->push(listed({Value((num(w_116319) / 2.0)), Value(0.006)})); t286600->push(listed({Value((num(w_116319) / 2.0)), Value(((-num(h4_116320)) + 0.004))})); spread(t286600, ({ const Value t286601 = global(NM(175), SITE(193030)); ({ const Value t286602[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w21861, "", 2, {w_116319, h4_116320}, 2))}; invoke(t286601, NM(131), SITE(193031), t286602, uint32_t(2)); }); })); t286600->push(listed({Value(((-num(w_116319)) / 2.0)), Value(((-num(h4_116320)) + 0.004))})); Value{t286600}; }), ({ Value t286603 = listed({TX(17750), TX(17751), TX(17752)}); element(t286603, Jmod(num(i_116314), 3.0)); }), G.INK19_6216, Value(0.0014)}; invoke(t286598, NM(254), SITE(193032), t286599, uint32_t(4)); }); });
(void)({ const Value t286604 = self; ({ const Value t286605[] = {p2_116323, (equal(what_116312, TX(17748)) ? TX(17753) : ({ const Value t286606 = get(self, NM(248), SITE(193033)); ({ const Value t286607[] = {what_116312}; invoke(t286606, NM(261), SITE(193034), t286607, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_116310, Value((num(w_116319) * 0.92)), TX(17754), Value(600.0)}; invoke(t286604, NM(39), SITE(193035), t286605, uint32_t(8)); }); });
(void)({ const Value t286608 = self; ({ const Value t286609[] = {p2_116323, ({ Value t286612 = (less(v_116313, Value(0.0), 1) ? TX(2936) : (equal(what_116312, TX(17748)) ? TX(2) : TX(5056))); add(t286612, ({ const Value t286610 = get(self, NM(248), SITE(193036)); ({ const Value t286611[] = {Value(std::fabs(num(v_116313)))}; invoke(t286610, NM(2064), SITE(193037), t286611, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_116310) * 1.12)), Value((num(w_116319) * 0.92)), (less(v_116313, Value(0.0), 1) ? TX(17755) : TX(17756)), Value(700.0)}; invoke(t286608, NM(39), SITE(193038), t286609, uint32_t(8)); }); });
for (Walk t286613(listed({Value((-0.004)), Value(0.004)})); t286613.next();) { Value d_116326 = t286613.now();
(void)({ const Value t286614 = p2_116323; ({ const Value t286615[] = {Value((num(d_116326) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_116326, Value(0.0), 0) ? TX(17757) : TX(17758)), G.INK19_6216, Value(0.002), Value(0.0012)}; invoke(t286614, NM(158), SITE(193039), t286615, uint32_t(8)); }); });
}
(void)({ const Value t286616 = p2_116323; ({ const Value t286617[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7369), Value(0.0)}; invoke(t286616, NM(158), SITE(193040), t286617, uint32_t(6)); }); });
return undefined;
}
// function 181481
Value w21938(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_116691 = c.fn->held_()[0];  Value p2_116693 = c[0]; 
(void)({ const Value t287381 = p2_116693; ({ const Value t287382[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17811), G.INK21_6263, Value(0.03)}; invoke(t287381, NM(158), SITE(193502), t287382, uint32_t(7)); }); });
(void)({ const Value t287383 = p2_116693; ({ const Value t287384[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t287385 = p2_116693; ({ const Value t287386[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5743)}), listed({Value(0.3), TX(17812)}), listed({Value(1.0), TX(17813)})}; invoke(t287385, NM(266), SITE(193503), t287386, uint32_t(7)); }); }), G.INK21_6263, Value(0.03)}; invoke(t287383, NM(158), SITE(193504), t287384, uint32_t(7)); }); });
(void)({ const Value t287387 = p2_116693; ({ const Value t287388[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17405)}; invoke(t287387, NM(158), SITE(193505), t287388, uint32_t(5)); }); });
(void)({ const Value t287389 = p2_116693; ({ const Value t287390[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17814), G.INK21_6263, Value(0.02)}; invoke(t287389, NM(158), SITE(193506), t287390, uint32_t(7)); }); });
for (Walk t287391(listed({listed({Value(1.3), TX(17815)}), listed({Value(1.12), TX(17816)})})); t287391.next();) { const Value t287392 = listOf(t287391.now()); Value y2_116694 = element(t287392, 0.0); Value s2_116695 = element(t287392, 1.0);
{
(void)({ const Value t287393 = p2_116693; ({ const Value t287394[] = {Value((-0.22)), y2_116694, Value(0.44), Value(0.13), TX(17817), Value(0.0)}; invoke(t287393, NM(158), SITE(193507), t287394, uint32_t(6)); }); });
(void)({ const Value t287395 = p2_116693; ({ const Value t287396[] = {s2_116695, Value(0.18), add(y2_116694, Value(0.025)), Value(0.1), TX(17818), TX(9), Value(600.0)}; invoke(t287395, NM(153), SITE(193508), t287396, uint32_t(7)); }); });
}
}
for (Walk t287397(listed({listed({Value((-0.16)), TX(17819)}), listed({Value(0.02), TX(4750)}), listed({Value(0.2), TX(17405)})})); t287397.next();) { const Value t287398 = listOf(t287397.now()); Value b_116696 = element(t287398, 0.0); Value c2_116697 = element(t287398, 1.0);
{
(void)({ const Value t287399 = p2_116693; ({ const Value t287400[] = {Value((num(b_116696) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_116697, G.INK21_6263, Value(0.02)}; invoke(t287399, NM(158), SITE(193509), t287400, uint32_t(7)); }); });
(void)({ const Value t287401 = p2_116693; ({ const Value t287402[] = {listed({listed({b_116696, Value(0.68)}), listed({add(b_116696, Value(0.03)), Value(0.44)}), listed({add(b_116696, Value(0.12)), Value(0.4)})}), TX(5473), Value(0.022)}; invoke(t287401, NM(285), SITE(193510), t287402, uint32_t(3)); }); });
}
}
(void)({ const Value t287403 = p2_116693; ({ const Value t287404[] = {Value(0.0), Value(1.84), Value(0.16), TX(17820), G.INK21_6263}; invoke(t287403, NM(143), SITE(193511), t287404, uint32_t(5)); }); });
(void)({ const Value t287405 = p2_116693; ({ const Value t287406[] = {Value(toStr(n3_116691)), Value(0.0), Value(1.76), Value(0.2), TX(17405)}; invoke(t287405, NM(153), SITE(193512), t287406, uint32_t(5)); }); });
return undefined;
}
// live 182370
Value w22076(const Call& c) { Globals& G = *now_; (void)c;     Value p_117085 = c[0]; Value t_117086 = c[1]; 
(void)({ const Value t288500 = p_117085; ({ const Value t288501[] = {Value(4.35), Value(0.0), Value(function(w22077, "", 1, {}, 2))}; invoke(t288500, NM(419), SITE(193953), t288501, uint32_t(3)); }); });
(void)({ const Value t288502[] = {p_117085, Value(1.3), TX(3600), made(SHAPE(3026), {TX(17983), Value(1.0), TX(4342), t_117086, made(SHAPE(1579), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6273, undefined, t288502, uint32_t(4)); });
(void)({ const Value t288503 = p_117085; ({ const Value t288504[] = {Value(2.0), Value(0.0), Value(function(w22079, "", 1, {}, 2))}; invoke(t288503, NM(419), SITE(193954), t288504, uint32_t(3)); }); });
Value w_117087 = ({ const Value t288505[] = {t_117086, Value(4.2), Value(4.6)}; call(G.st5_6220, undefined, t288505, uint32_t(3)); });
(void)({ const Value t288506[] = {p_117085, Value(3.35), TX(17984), ({ Obj* t288507 = object(2); t288507->put(NM(153), t_117086); copyInto(t288507, (less(t_117086, Value(4.2), 0) ? made(SHAPE(1009), {made(SHAPE(1568), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t288508[] = {Value((num(t_117086) * 2.0))}; call(G.sin9_6268, undefined, t288508, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_117086, Value(7.0), 0) ? made(SHAPE(1009), {made(SHAPE(1568), {listed({({ const Value t288509[] = {Value(0.36), Value(0.05), w_117087}; call(G.mix38_6265, undefined, t288509, uint32_t(3)); }), ({ const Value t288510[] = {Value(0.12), Value(0.22), w_117087}; call(G.mix38_6265, undefined, t288510, uint32_t(3)); })}), listed({({ const Value t288511[] = {Value(0.34), Value((-0.04)), w_117087}; call(G.mix38_6265, undefined, t288511, uint32_t(3)); }), ({ const Value t288512[] = {Value((-0.06)), Value(0.22), w_117087}; call(G.mix38_6265, undefined, t288512, uint32_t(3)); })}), Value((0.06 + ({ double t288514 = (0.12 * num(({ const Value t288513[] = {Value((num(t_117086) * 5.0))}; call(G.sin9_6268, undefined, t288513, uint32_t(1)); }))); (t288514 * (less(t_117086, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1009), {made(SHAPE(148), {listed({({ const Value t288515[] = {Value(0.05), Value(0.42), ({ const Value t288516[] = {t_117086, Value(7.0), Value(7.5)}; call(G.st5_6220, undefined, t288516, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288515, uint32_t(3)); }), ({ const Value t288517[] = {Value(0.22), Value((-0.05)), ({ const Value t288518[] = {t_117086, Value(7.0), Value(7.5)}; call(G.st5_6220, undefined, t288518, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288517, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t288507}; })}; call(G.man2_6273, undefined, t288506, uint32_t(4)); });
(void)({ const Value t288519 = p_117085; ({ const Value t288520[] = {Value(8.3), Value(0.0), Value(function(w22080, "", 1, {t_117086}, 2))}; invoke(t288519, NM(419), SITE(193955), t288520, uint32_t(3)); }); });
(void)({ const Value t288521[] = {p_117085, Value(9.35), TX(1072), made(SHAPE(3006), {t_117086, Value((-1.0)), (less(t_117086, Value(3.6), 0) ? TX(1113) : TX(1141))})}; call(G.man2_6273, undefined, t288521, uint32_t(4)); });
for (Walk t288522(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t288522.next();) { const Value t288523 = listOf(t288522.now()); Value a2_117095 = element(t288523, 0.0); Value k_117096 = element(t288523, 1.0);
{
double u_117097 = ((num(t_117086) - num(a2_117095)) / 2.8);
if (((u_117097 > 0.0) && (u_117097 < 1.0))) {
(void)({ const Value t288524[] = {p_117085, Value(7.8), Value(0.24), Value(function(w22081, "", 2, {Value(u_117097), k_117096}, 2))}; call(G.px2_6145, undefined, t288524, uint32_t(4)); });
}
}
}
return undefined;
}
// put 182744
Value w22137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_117243 = c[0]; 
(void)({ const Value t289008 = get(self, NM(113), SITE(194136)); ({ const Value t289009[] = {TX(51), get(d_117243, NM(39), SITE(194137))}; invoke(t289008, NM(81), SITE(194138), t289009, uint32_t(2)); }); });
if (({ Value t289013 = ({ Value t289011; t289011 = ({ const Value t289012 = get(self, NM(248), SITE(194139)); if (t289012.none()) goto L289010; get(t289012, NM(214), SITE(194140)); }); L289010: t289011; }); equal(t289013, get(d_117243, NM(214), SITE(194141))); })) {
return undefined;
}
Value E2_117244 = ({ const Value t289018 = ({ const Value t289014 = G.SHOW2_6299; const Value t289015 = element(t289014, ({ const Value t289016[] = {d_117243}; call(G.pick5_6300, undefined, t289016, uint32_t(1)); })); ({ const Value t289017[] = {d_117243}; call(t289015, t289014, t289017, uint32_t(1)); }); }); set(self, NM(469), t289018, SITE(194142)); t289018; }); Value P15_117245 = made(SHAPE(3031), {add(get(E2_117244, NM(76), SITE(194143)), Value(0.5)), ({ const Value t289020 = ({ const Value t289019 = get(E2_117244, NM(2308), SITE(194144)); truthy(t289019) ? t289019 : Value(array()); }); ({ const Value t289021[] = {Value(function(w22138, "", 1, {}, 2))}; invoke(t289020, NM(16), SITE(194145), t289021, uint32_t(1)); }); }), ({ const Value t289022 = get(E2_117244, NM(1508), SITE(194146)); truthy(t289022) ? t289022 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t289023 = get(E2_117244, NM(731), SITE(194147)); truthy(t289023) ? t289023 : TX(3117); })})})});
(void)({ const Value t289028 = ({ Arr* t289024 = array(1); spread(t289024, ({ const Value t289025[] = {({ const Value t289026 = get(P15_117245, NM(2308), SITE(194148)); ({ const Value t289027[] = {Value(function(w22139, "", 1, {}, 2))}; invoke(t289026, NM(16), SITE(194149), t289027, uint32_t(1)); }); })}; construct(global(NM(492), SITE(194150)), t289025, uint32_t(1)); })); Value{t289024}; }); set(self, NM(2074), t289028, SITE(194151)); t289028; });
(void)({ const Value t289029 = self; ({ const Value t289030[] = {d_117243, P15_117245, Value(true)}; invoke(t289029, NM(1249), SITE(194152), t289030, uint32_t(3)); }); });
return undefined;
}
// room7 183262
Value w22191(const Call& c) { (void)c;     Value p_117502 = c[0]; Value w_117503 = c[1]; Value h4_117504 = c[2]; Value wall6_117505 = c[3]; Value t289452 = c[4]; if (t289452.undef()) t289452 = Value(object()); Value o_117506 = t289452; 
(void)({ const Value t289453 = p_117502; ({ const Value t289454[] = {Value((-0.1)), Value(0.0), add(w_117503, Value(0.2)), add(h4_117504, Value(0.2)), ({ const Value t289455 = p_117502; ({ const Value t289456[] = {Value(0.0), Value(0.0), Value(0.0), h4_117504, listed({Value(0.0), element(wall6_117505, 1.0)}), listed({Value(1.0), element(wall6_117505, 0.0)})}; invoke(t289455, NM(266), SITE(194420), t289456, uint32_t(6)); }); }), Value(0.0)}; invoke(t289453, NM(158), SITE(194421), t289454, uint32_t(6)); }); });
if (truthy(get(o_117506, NM(1220), SITE(194422)))) {
{ double a2_117507 = 0.1;
for (; less(Value(a2_117507), w_117503, 0); (void)(a2_117507 = (a2_117507 + 0.3))) {
(void)({ const Value t289458 = p_117502; ({ const Value t289459[] = {Value(a2_117507), Value(0.0), Value(0.13), add(h4_117504, Value(0.2)), get(o_117506, NM(1220), SITE(194423)), Value(0.0)}; invoke(t289458, NM(158), SITE(194424), t289459, uint32_t(6)); }); });
} }
}
(void)({ const Value t289460 = p_117502; ({ const Value t289461[] = {Value((-0.1)), Value(0.0), add(w_117503, Value(0.2)), Value(0.12), ({ const Value t289462 = get(o_117506, NM(95), SITE(194425)); truthy(t289462) ? t289462 : TX(18123); })}; invoke(t289460, NM(158), SITE(194426), t289461, uint32_t(5)); }); });
(void)({ const Value t289463 = p_117502; ({ const Value t289464[] = {Value((-0.1)), Value((-2.0)), add(w_117503, Value(0.2)), Value(2.0), ({ const Value t289465 = p_117502; ({ const Value t289466[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t289467 = get(o_117506, NM(466), SITE(194427)); truthy(t289467) ? t289467 : listed({TX(17472), TX(18127)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t289468 = get(o_117506, NM(466), SITE(194428)); truthy(t289468) ? t289468 : listed({TX(17472), TX(18127)}); }), 1.0)})}; invoke(t289465, NM(266), SITE(194429), t289466, uint32_t(6)); }); }), Value(0.0)}; invoke(t289463, NM(158), SITE(194430), t289464, uint32_t(6)); }); });
{ double i_117508 = 0.0;
for (; (i_117508 < 5.0); (i_117508 = (i_117508 + 1.0))) {
(void)({ const Value t289470 = p_117502; ({ const Value t289471[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_117508 * 0.11)))}), listed({add(w_117503, Value(0.1)), Value(((-0.08) - (i_117508 * 0.11)))})}), TX(18128), Value(0.008)}; invoke(t289470, NM(204), SITE(194431), t289471, uint32_t(3)); }); });
} }
return undefined;
}
// function 183536
Value w22239(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117625 = c[0]; 
(void)({ const Value t289831 = p2_117625; ({ const Value t289832[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18145), G.INK22_6318, Value(0.003), Value(0.001)}; invoke(t289831, NM(158), SITE(194622), t289832, uint32_t(8)); }); });
(void)({ const Value t289833 = p2_117625; ({ const Value t289834[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4750), Value(0.0)}; invoke(t289833, NM(158), SITE(194623), t289834, uint32_t(6)); }); });
return undefined;
}
// live 183908
Value w22303(const Call& c) { Globals& G = *now_; (void)c;     Value p_117767 = c[0]; Value t_117768 = c[1]; Value q2_117769 = c[2]; 
double a2_117770 = (2.2 - (0.9 * num(({ const Value t290380[] = {Value((num(t_117768) - num(({ const Value t290381 = get(q2_117769, NM(2298), SITE(194847)); !t290381.none() ? t290381 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6220, undefined, t290380, uint32_t(3)); }))));
(void)({ const Value t290382[] = {p_117767, made(SHAPE(1169), {Value(13.0), Value(1.0)}), Value(a2_117770), Value(1.0), made(SHAPE(3064), {Value(false)})}; call(G.auto_6277, undefined, t290382, uint32_t(5)); });
(void)({ const Value t290383 = q2_117769; ({ const Value t290384[] = {p_117767, t_117768, TX(2557), Value((a2_117770 - 0.22)), made(SHAPE(3065), {Value(1.0), Value(1.0), TX(1224), TX(1368), Value(0.0), (truthy(({ const Value t290385 = q2_117769; ({ const Value t290386[] = {TX(2557), t_117768}; invoke(t290385, NM(2467), SITE(194848), t290386, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1602), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t290383, NM(2149), SITE(194849), t290384, uint32_t(6)); }); });
return undefined;
}
// function 184496
Value w22405(const Call& c) { Globals& G = *now_; (void)c;     Value p_118048 = c[0]; Value w_118049 = c[1]; Value h4_118050 = c[2]; 
(void)({ const Value t291115[] = {p_118048, w_118049, h4_118050, made(SHAPE(3098), {Value(0.42), listed({TX(18412), TX(18413)}), listed({TX(18414), TX(18415)}), TX(18416), TX(18417)})}; call(G.FAR13_6370, undefined, t291115, uint32_t(4)); });
return undefined;
}
// function 184853
Value w22483(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118297 = c[0]; 
(void)({ const Value t291741 = p2_118297; ({ const Value t291742[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4346), G.INK22_6318, Value(0.012), Value(0.003)}; invoke(t291741, NM(158), SITE(195469), t291742, uint32_t(8)); }); });
(void)({ const Value t291743 = p2_118297; ({ const Value t291744[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6490), G.INK22_6318, Value(0.004), Value(0.002)}; invoke(t291743, NM(158), SITE(195470), t291744, uint32_t(8)); }); });
(void)({ const Value t291745 = p2_118297; ({ const Value t291746[] = {TX(18184), Value(0.0), Value(0.06), Value(0.09), TX(18185)}; invoke(t291745, NM(153), SITE(195471), t291746, uint32_t(5)); }); });
return undefined;
}
// live 185017
Value w22514(const Call& c) { Globals& G = *now_; (void)c;     Value p_118401 = c[0]; Value t_118402 = c[1]; Value q3_118403 = c[2]; 
double y_118404 = ((num(get(q3_118403, NM(221), SITE(195589))) / 2.0) - 0.09);
(void)({ const Value t291992 = p_118401; ({ const Value t291993[] = {Value(0.27), Value(y_118404), Value(0.15), Value(0.15), ({ const Value t291994 = p_118401; ({ const Value t291995[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4435)}), listed({Value(0.4), TX(18495)}), listed({Value(1.0), TX(4435)})}; invoke(t291994, NM(266), SITE(195590), t291995, uint32_t(7)); }); }), G.INK22_6318, Value(0.008), Value(0.0025)}; invoke(t291992, NM(158), SITE(195591), t291993, uint32_t(8)); }); });
(void)({ const Value t291996 = p_118401; ({ const Value t291997[] = {Value(0.27), Value((y_118404 + 0.03)), Value(0.15), Value(0.085), TX(18232), G.INK22_6318, Value(0.0), Value(0.0018)}; invoke(t291996, NM(158), SITE(195592), t291997, uint32_t(8)); }); });
(void)({ const Value t291998 = p_118401; ({ const Value t291999[] = {TX(4426), Value(0.345), Value((y_118404 + 0.08)), Value(0.026), TX(18138)}; invoke(t291998, NM(153), SITE(195593), t291999, uint32_t(5)); }); });
(void)({ const Value t292000 = p_118401; ({ const Value t292001[] = {TX(2333), Value(0.345), Value((y_118404 + 0.04)), Value(0.04), TX(18116)}; invoke(t292000, NM(153), SITE(195594), t292001, uint32_t(5)); }); });
(void)({ const Value t292002 = p_118401; ({ const Value t292003[] = {Value(0.345), Value((y_118404 + 0.15)), Value(0.075), Value(0.014), TX(4750), G.INK22_6318, Value(0.002)}; invoke(t292002, NM(247), SITE(195595), t292003, uint32_t(7)); }); });
(void)({ const Value t292004 = p_118401; ({ const Value t292005[] = {Value(0.42), Value((y_118404 + 0.152)), Value(function(w22515, "", 1, {}, 2)), Value((-0.35))}; invoke(t292004, NM(419), SITE(195596), t292005, uint32_t(4)); }); });
{ double i_118406 = 0.0;
for (; (i_118406 < 5.0); (i_118406 = (i_118406 + 1.0))) {
{
double u_118407 = Jmod(({ double t292007 = (num(t_118402) * 0.22); (t292007 + (i_118406 / 5.0)); }), 1.0);
(void)({ const Value t292008 = p_118401; ({ const Value t292009[] = {Value(({ double t292011 = (0.12 + (i_118406 * 0.115)); (t292011 + (0.02 * num(({ const Value t292010[] = {add(t_118402, Value(i_118406))}; call(G.sin11_6321, undefined, t292010, uint32_t(1)); })))); })), Value(((y_118404 + 0.2) + (0.1 * u_118407))), Value((0.03 + (0.04 * u_118407))), Value((0.016 + (0.02 * u_118407))), glue({TX(18561), Value((0.3 * (1.0 - u_118407))), TX(22)}), Value(0.0)}; invoke(t292008, NM(247), SITE(195597), t292009, uint32_t(6)); }); });
}
} }
(void)f6601(p_118401, TX(4949), Value(0.16), Value((y_118404 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6371, NM(2259), SITE(195598)));
(void)({ const Value t292012[] = {p_118401, t_118402, Value(0.7), get(q3_118403, NM(221), SITE(195599)), Value(14.0)}; call(G.drops_6340, undefined, t292012, uint32_t(5)); });
return undefined;
}
// function 185169
Value w22547(const Call& c) { Globals& G = *now_; (void)c;     Value p_118496 = c[0]; Value w_118497 = c[1]; Value h4_118498 = c[2]; 
(void)({ const Value t292206[] = {p_118496, w_118497, h4_118498, made(SHAPE(3122), {Value(0.42), listed({TX(18355), TX(18356)}), listed({TX(18357), TX(18358)}), TX(18359), TX(18360), TX(18361)})}; call(G.FAR13_6370, undefined, t292206, uint32_t(4)); });
(void)({ const Value t292207 = p_118496; ({ const Value t292208[] = {Value(1.42), Value(((num(h4_118498) * 0.42) - 0.02)), Value(function(w22548, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t292207, NM(419), SITE(195686), t292208, uint32_t(5)); }); });
for (Walk t292209(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t292209.next();) { const Value t292210 = listOf(t292209.now()); Value a2_118500 = element(t292210, 0.0); Value b_118501 = element(t292210, 1.0);
(void)({ const Value t292211 = p_118496; ({ const Value t292212[] = {a2_118500, Value((num(h4_118498) * num(b_118501))), Value(0.03), TX(18109), Value(0.0)}; invoke(t292211, NM(143), SITE(195687), t292212, uint32_t(5)); }); });
}
return undefined;
}
// live 185187
Value w22554(const Call& c) { Globals& G = *now_; (void)c;     Value p_118518 = c[0]; Value t_118519 = c[1]; Value q3_118520 = c[2]; 
double y_118521 = (num(get(q3_118520, NM(221), SITE(195705))) / 2.0);
(void)({ const Value t292242 = p_118518; ({ const Value t292243[] = {Value(0.28), Value(y_118521), Value(function(w22555, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t292244[] = {Value((num(t_118519) * 0.8))}; call(G.sin11_6321, undefined, t292244, uint32_t(1)); })))))}; invoke(t292242, NM(419), SITE(195706), t292243, uint32_t(4)); }); });
(void)f6601(p_118518, TX(4981), Value(0.06), Value((y_118521 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6371, NM(2174), SITE(195707)));
(void)f6601(p_118518, TX(4981), Value(0.5), Value((y_118521 - 0.08)), Value(0.3), 0.85, ({ Obj* t292245 = object(2); copyInto(t292245, get(G.CUFF_6371, NM(2174), SITE(195708))); t292245->put(NM(145), Value((-1.0))); Value{t292245}; }));
return undefined;
}
// live 185201
Value w22558(const Call& c) { Globals& G = *now_; (void)c;     Value p_118527 = c[0]; Value t_118528 = c[1]; Value q3_118529 = c[2]; 
double y_118530 = ((num(get(q3_118529, NM(221), SITE(195713))) / 2.0) + 0.05); Value d_118531 = (equal(get(q3_118529, NM(1090), SITE(195714)), TX(8984)) ? ({ const Value t292257[] = {({ const Value t292258[] = {q3_118529, t_118528}; call(G.now3_6368, undefined, t292258, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6220, undefined, t292257, uint32_t(3)); }) : Value(0.0)); double s2_118532 = ({ double t292260 = (0.16 * num(({ const Value t292259[] = {Value((num(t_118528) * 1.9))}; call(G.sin11_6321, undefined, t292259, uint32_t(1)); }))); (t292260 * (truthy(get(q3_118529, NM(562), SITE(195715))) ? 0.0 : 1.0)); });
(void)f6601(p_118527, TX(4981), Value(0.14), Value((y_118530 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6371, NM(2174), SITE(195716)));
(void)({ const Value t292261 = p_118527; ({ const Value t292262[] = {Value(0.31), Value(((y_118530 + 0.01) - (0.06 * num(d_118531)))), Value(function(w22559, "", 1, {}, 2)), Value(s2_118532)}; invoke(t292261, NM(419), SITE(195717), t292262, uint32_t(4)); }); });
(void)({ double t292264 = (0.6 - (0.08 * num(d_118531))); double t292265 = ((y_118530 - 0.19) + (0.05 * num(d_118531))); f6601(p_118527, TX(243), Value(t292264), Value(t292265), Value(0.16), 0.95, ({ Obj* t292263 = object(2); copyInto(t292263, get(G.CUFF_6371, NM(2259), SITE(195718))); t292263->put(NM(145), Value((-1.0))); Value{t292263}; })); });
return undefined;
}
// way 185733
Value w22647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118768 = c[0]; 
Value V5_118769 = get(self, NM(188), SITE(196508)); Value h4_118770 = get(self, NM(203), SITE(196509)); Value t_118771 = get(v_118768, NM(2184), SITE(196510)); Value me_118772 = (truthy(({ const Value t293072 = get(v_118768, NM(1099), SITE(196513)); !truthy(t293072) ? t293072 : t_118771; })) ? ({ const Value t293070 = self; ({ const Value t293071[] = {get(v_118768, NM(1099), SITE(196511))}; invoke(t293070, NM(1023), SITE(196512), t293071, uint32_t(1)); }); }) : null); Value time_118773 = (truthy(me_118772) ? ({ const Value t293073[] = {me_118772, get(({ const Value t293074 = self; ({ const Value t293075[] = {get(get(v_118768, NM(1805), SITE(196514)), NM(50), SITE(196515))}; invoke(t293074, NM(1805), SITE(196516), t293075, uint32_t(1)); }); }), NM(1443), SITE(196517))}; call(G.timeFor_6389, undefined, t293073, uint32_t(2)); }) : Value(0.0)); Value c2_118774 = get(element(get(v_118768, NM(2130), SITE(196518)), 0.0), NM(2127), SITE(196519)); Value enter2_118775 = element(c2_118774, 0.0); Value best2_118776 = get(v_118768, NM(2179), SITE(196520)); Value can5_118777 = ({ const Value t293076 = c2_118774; ({ const Value t293077[] = {Value(1.0)}; invoke(t293076, NM(232), SITE(196521), t293077, uint32_t(1)); }); });
Value body3_118778 = listed({({ const Value t293078 = self; ({ const Value t293079[] = {v_118768, TX(3260)}; invoke(t293078, NM(1913), SITE(196522), t293079, uint32_t(2)); }); }), glue({TX(18666), ({ const Value t293080[] = {get(v_118768, NM(39), SITE(196523))}; call(h4_118770, undefined, t293080, uint32_t(1)); }), TX(2776)}), glue({TX(18661), ({ const Value t293081 = self; ({ const Value t293082[] = {v_118768, time_118773}; invoke(t293081, NM(16), SITE(196524), t293082, uint32_t(2)); }); }), (truthy(t_118771) ? ({ const Value t293083 = self; ({ const Value t293084[] = {get(t_118771, NM(2193), SITE(196525)), get(v_118768, NM(2195), SITE(196526))}; invoke(t293083, NM(2218), SITE(196527), t293084, uint32_t(2)); }); }) : TX(2)), (truthy(t_118771) ? glue({TX(18667), (truthy(get(v_118768, NM(2195), SITE(196528))) ? TX(18668) : TX(18669)), TX(18670), ({ const Value t293085[] = {get(t_118771, NM(61), SITE(196529))}; call(G.___6392, undefined, t293085, uint32_t(1)); }), TX(18671), ({ const Value t293086[] = {Value(G.TOW2_5442)}; call(G.___6392, undefined, t293086, uint32_t(1)); }), TX(18672), (({ Value t293089 = get(get(V5_118769, NM(78), SITE(196530)), NM(2064), SITE(196531)); less(t293089, ({ Value t293088 = get(t_118771, NM(3), SITE(196532)); add(t293088, Value(G.KEEP7_5443)); }), 0); }) ? glue({TX(18673), ({ const Value t293087[] = {Value(G.KEEP7_5443)}; call(G.___6392, undefined, t293087, uint32_t(1)); }), TX(18674)}) : TX(2)), (truthy(get(v_118768, NM(471), SITE(196533))) ? TX(18675) : TX(2)), TX(2776)}) : TX(2)), TX(2821)}), (truthy(best2_118776) ? glue({TX(18676), ({ const Value t293090[] = {element(best2_118776, 0.0)}; call(G.clock6_6394, undefined, t293090, uint32_t(1)); }), TX(18677), ({ const Value t293091[] = {({ const Value t293092[] = {element(best2_118776, 1.0)}; call(G.ours2_5472, undefined, t293092, uint32_t(1)); })}; call(h4_118770, undefined, t293091, uint32_t(1)); }), TX(16736)}) : TX(2)), ({ const Value t293093 = self; ({ const Value t293094[] = {get(v_118768, NM(2161), SITE(196534))}; invoke(t293093, NM(2196), SITE(196535), t293094, uint32_t(1)); }); }), (truthy(get(v_118768, NM(1099), SITE(196547))) ? glue({TX(18678), get(get(v_118768, NM(1099), SITE(196536)), NM(50), SITE(196537)), TX(18679), ({ const Value t293095[] = {({ const Value t293096[] = {get(get(v_118768, NM(1099), SITE(196538)), NM(141), SITE(196539))}; call(G.ours2_5472, undefined, t293096, uint32_t(1)); })}; call(h4_118770, undefined, t293095, uint32_t(1)); }), TX(18680), get(v_118768, NM(141), SITE(196540)), TX(18681), get(v_118768, NM(1185), SITE(196541)), TX(18682), (truthy(get(enter2_118775, NM(742), SITE(196543))) ? ({ const Value t293097[] = {get(enter2_118775, NM(742), SITE(196542))}; call(h4_118770, undefined, t293097, uint32_t(1)); }) : TX(18683)), TX(53), ({ const Value t293098 = V5_118769; ({ const Value t293099[] = {({ const Value t293100[] = {get(V5_118769, NM(78), SITE(196544)), get(v_118768, NM(1099), SITE(196545))}; call(G.asLeft_5715, undefined, t293100, uint32_t(2)); })}; invoke(t293098, NM(4347), SITE(196546), t293099, uint32_t(1)); }); }), TX(5108)}) : TX(2)), glue({TX(18661), ({ const Value t293103 = ({ const Value t293101 = can5_118777; ({ const Value t293102[] = {Value(function(w22648, "", 1, {V5_118769}, 2))}; invoke(t293101, NM(16), SITE(196548), t293102, uint32_t(1)); }); }); ({ const Value t293104[] = {TX(2)}; invoke(t293103, NM(17), SITE(196549), t293104, uint32_t(1)); }); }), TX(2821)})});
return made(SHAPE(3137), {get(v_118768, NM(82), SITE(196550)), get(v_118768, NM(1622), SITE(196551)), get(v_118768, NM(694), SITE(196552)), ({ const Value t293105 = body3_118778; ({ const Value t293106[] = {TX(2)}; invoke(t293105, NM(17), SITE(196553), t293106, uint32_t(1)); }); }), ({ const Value t293107 = V5_118769; ({ const Value t293108[] = {enter2_118775, (truthy(get(enter2_118775, NM(742), SITE(196554))) ? TX(2) : TX(18684))}; invoke(t293107, NM(2135), SITE(196555), t293108, uint32_t(2)); }); })});
}
// live 185919
Value w22675(const Call& c) { Globals& G = *now_; (void)c;     Value p_118925 = c[0]; Value t_118926 = c[1]; 
return ({ const Value t293419 = p_118925; ({ const Value t293420[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t293421[] = {Value((num(t_118926) * 1.1))}; call(G.sin12_6404, undefined, t293421, uint32_t(1)); }))))), Value(function(w22676, "", 1, {t_118926}, 2)), Value((0.008 * num(({ const Value t293422[] = {Value((num(t_118926) * 0.9))}; call(G.sin12_6404, undefined, t293422, uint32_t(1)); }))))}; invoke(t293419, NM(419), SITE(196780), t293420, uint32_t(4)); }); });
}
// back 185948
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p_118945 = c[0]; Value w_118946 = c[1]; Value h4_118947 = c[2]; Value o_118948 = c[3]; 
if (equal(get(o_118948, NM(133), SITE(196798)), Value(6.0))) {
{
{ double i_118949 = 0.0;
for (; (i_118949 < 15.0); (i_118949 = (i_118949 + 1.0))) {
{
double a2_118950 = (({ double t293473 = (i_118949 / 15.0); (t293473 * num(add(w_118946, Value(0.6)))); }) - 0.3); double b_118951 = (1.0 + (1.9 * num(({ const Value t293474[] = {Value(51.0), Value(i_118949)}; call(G.hash_264, undefined, t293474, uint32_t(2)); })))); double q2_118952 = (0.5 + (0.3 * num(({ const Value t293475[] = {Value(52.0), Value(i_118949)}; call(G.hash_264, undefined, t293475, uint32_t(2)); }))));
(void)({ const Value t293476 = p_118945; ({ const Value t293477[] = {Value(a2_118950), Value(0.5), Value(q2_118952), Value(b_118951), (truthy(Jmod(i_118949, 2.0)) ? TX(18784) : TX(18785)), Value(0.0)}; invoke(t293476, NM(158), SITE(196799), t293477, uint32_t(6)); }); });
{ double y_118953 = 0.7;
for (; (y_118953 < (b_118951 + 0.35)); (void)(y_118953 = (y_118953 + 0.16))) {
{ double x_118954 = 0.07;
for (; (x_118954 < (q2_118952 - 0.1)); (void)(x_118954 = (x_118954 + 0.13))) {
if (less(({ const Value t293480[] = {Value(i_118949), Value(double(i32((x_118954 * 99.0)) | i32(0.0))), Value(double(i32((y_118953 * 99.0)) | i32(0.0)))}; call(G.hash_264, undefined, t293480, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t293481 = p_118945; ({ const Value t293482[] = {Value((a2_118950 + x_118954)), Value(y_118953), Value(0.07), Value(0.07), (less(({ const Value t293483[] = {Value(i_118949), Value(double(i32((y_118953 * 50.0)) | i32(0.0)))}; call(G.hash_264, undefined, t293483, uint32_t(2)); }), Value(0.3), 1) ? TX(18733) : TX(18786)), Value(0.0)}; invoke(t293481, NM(158), SITE(196800), t293482, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t293484[] = {p_118945, Value((-0.1)), w_118946, Value(0.2)}; call(G.rail3_6413, undefined, t293484, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t293485[] = {p_118945, w_118946, Value(1.0), Value(1.3), TX(18787), Value(53.0), Value(6.0)}; call(G.ridge8_6431, undefined, t293485, uint32_t(7)); });
(void)({ const Value t293486[] = {p_118945, w_118946, Value(0.7), Value(1.1), TX(18788), Value(54.0), Value(7.0)}; call(G.ridge8_6431, undefined, t293486, uint32_t(7)); });
(void)({ const Value t293487[] = {p_118945, w_118946, Value(0.5), Value(0.7), (equal(get(o_118948, NM(1459), SITE(196801)), Value(3.0)) ? TX(18789) : TX(18790)), Value(55.0), Value(9.0)}; call(G.ridge8_6431, undefined, t293487, uint32_t(7)); });
{ double i_118955 = 0.0;
for (; (i_118955 < 8.0); (i_118955 = (i_118955 + 1.0))) {
(void)({ const Value t293489[] = {p_118945, Value(({ double t293490 = (num(w_118946) * 0.5); (t293490 + (i_118955 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t293491[] = {Value(56.0), Value(i_118955)}; call(G.hash_264, undefined, t293491, uint32_t(2)); }))))), TX(18791)}; call(G.spruce_6435, undefined, t293489, uint32_t(5)); });
} }
if (equal(get(o_118948, NM(1459), SITE(196802)), Value(3.0))) {
(void)({ const Value t293492[] = {p_118945, Value((num(w_118946) * 0.46)), w_118946, Value(0.5), listed({TX(4961), TX(18792), TX(16968)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6434, undefined, t293492, uint32_t(8)); });
}
(void)({ const Value t293493 = p_118945; ({ const Value t293494[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4272), TX(18793), Value(0.012)}; invoke(t293493, NM(158), SITE(196803), t293494, uint32_t(7)); }); });
{ double i_118956 = 0.0;
for (; (i_118956 < 6.0); (i_118956 = (i_118956 + 1.0))) {
(void)({ const Value t293496 = p_118945; ({ const Value t293497[] = {Value((0.56 + (i_118956 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18794), TX(18795), Value(0.016)}; invoke(t293496, NM(158), SITE(196804), t293497, uint32_t(7)); }); });
} }
(void)({ const Value t293498 = p_118945; ({ const Value t293499[] = {TX(18796), TX(18797), TX(18798), Value(0.014)}; invoke(t293498, NM(248), SITE(196805), t293499, uint32_t(4)); }); });
(void)({ const Value t293500 = p_118945; ({ const Value t293501[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5866), Value(0.0)}; invoke(t293500, NM(158), SITE(196806), t293501, uint32_t(6)); }); });
return undefined;
}
// back 186061
Value w22704(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119030 = c.fn->held_()[0]; const Value z_119033 = c.fn->held_()[1]; const Value o_119032 = c.fn->held_()[2];  Value p_119034 = c[0]; Value w_119035 = c[1]; Value h4_119036 = c[2]; 
(void)({ const Value t293649[] = {p_119034, w_119035, h4_119036, q2_119030}; call(G.sky2_6430, undefined, t293649, uint32_t(4)); });
(void)({ const Value t293650 = p_119034; ({ const Value t293651[] = {Value(0.0), Value(({ double t293652 = G.FAR14_6407; (t293652 - (G.FAR14_6407 * num(z_119033))); })), Value(function(w22705, "", 1, {q2_119030, w_119035, z_119033, h4_119036}, 2)), Value(0.0), z_119033}; invoke(t293650, NM(419), SITE(196866), t293651, uint32_t(5)); }); });
(void)({ const Value t293653[] = {p_119034, w_119035, q2_119030}; call(G.road6_6442, undefined, t293653, uint32_t(3)); });
(void)({ Value t293655; t293655 = ({ const Value t293656 = o_119032; const Value t293657 = get(t293656, NM(694), SITE(196867)); if (t293657.none()) goto L293654; ({ const Value t293658[] = {p_119034, w_119035, h4_119036}; call(t293657, t293656, t293658, uint32_t(3)); }); }); L293654: t293655; });
return undefined;
}
// function 186989
Value w22872(const Call& c) { (void)c;   const Value j_119397 = c.fn->held_()[0];  Value p_119398 = c[0]; 
return element(p_119398, j_119397);
}
// lasts 187477
Value w23040(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_6506, NM(2503), SITE(199143)), NM(478), SITE(199144))) ? (num(get(get(get(G.S36_6506, NM(1099), SITE(199140)), NM(1443), SITE(199141)), NM(1394), SITE(199142))) * 1.6) : 0.0));
}
// function 187608
Value w23051(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296141 = G.fresh4_6525; invoke(t296141, NM(556), SITE(199204), nullptr, uint32_t(0)); });
}
// starts 188398
Value w23113(const Call& c) { Globals& G = *now_; (void)c;      
Value t_119865 = get(G.host4_6487, NM(586), SITE(199746)); double v_119866 = std::fabs(num(({ const Value t296730 = get(t_119865, NM(1959), SITE(199747)); truthy(t296730) ? t296730 : Value(0.0); })));
return Value(((equal(get(t_119865, NM(38), SITE(199748)), Value(1.0)) && !((num(get(t_119865, NM(2728), SITE(199749))) - v_119866) > 8.0)) && ((v_119866 < 3.0) || (equal(get(G.S36_6506, NM(1183), SITE(199750)), TX(39)) && (equal(get(t_119865, NM(1865), SITE(199751)), Value(0.0)) || (equal(get(t_119865, NM(1865), SITE(199752)), Value(1.0)) && less(get(t_119865, NM(72), SITE(199753)), Value(0.0), 0)))))));
}
// function 188578
Value w23141(const Call& c) { (void)c;     Value c3_119888 = c[0]; 
return Value(equal(get(c3_119888, NM(164), SITE(199854)), TX(5398)));
}
// function 188847
Value w23203(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119923 = c.fn->held_()[0];   
return ({ const Value t297089[] = {e_119923}; call(G.atLine_6679, undefined, t297089, uint32_t(1)); });
}
// function 189096
Value w23226(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297203 = get(G.S36_6506, NM(1099), SITE(200218)); !truthy(t297203) ? t297203 : f6682(); });
}
// function 189290
Value w23318(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120095 = c.fn->held_()[0];  const Value t297700 = listOf(c[0]); Value a2_120096 = element(t297700, 0.0); 
return ({ const Value t297702 = ({ const Value t297701[] = {element(get(G.pad2_6847, NM(16), SITE(200642)), a2_120096)}; call(G.codes_5299, undefined, t297701, uint32_t(1)); }); ({ const Value t297703[] = {c2_120095}; invoke(t297702, NM(306), SITE(200643), t297703, uint32_t(1)); }); });
}
// function 189316
Value w23338(const Call& c) { Globals& G = *now_; (void)c;     const Value t297832 = listOf(c[0]); Value k_120132 = element(t297832, 0.0); Value n3_120133 = element(t297832, 1.0); 
return glue({TX(19671), k_120132, TX(5114), (equal(G.asking_6750, k_120132) ? TX(2519) : TX(2)), TX(14199), n3_120133, TX(17591), (equal(G.asking_6750, k_120132) ? TX(19672) : ({ const Value t297835 = ({ const Value t297833 = G.pad2_6847; ({ const Value t297834[] = {element(get(G.pad2_6847, NM(16), SITE(200740)), k_120132)}; invoke(t297833, NM(65), SITE(200741), t297834, uint32_t(1)); }); }); truthy(t297835) ? t297835 : TX(14364); })), TX(19002)});
}
// rolling 189445
Value w23382(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298037 = ({ const Value t298036 = get(G.S36_6506, NM(2513), SITE(200909)); !truthy(t298036) ? t298036 : Value((equal(get(G.S36_6506, NM(348), SITE(200910)), TX(3025)) || equal(get(G.S36_6506, NM(348), SITE(200911)), TX(39)))); }); !truthy(t298037) ? t298037 : Value((std::fabs(num(get(get(G.host4_6487, NM(586), SITE(200912)), NM(1959), SITE(200913)))) > 3.0)); });
}
// function 189784
Value w23407(const Call& c) { Globals& G = *now_; (void)c;     Value e_120212 = c[0]; 
if ((equal(get(get(e_120212, NM(3799), SITE(201174)), NM(50), SITE(201175)), TX(19708)) && !truthy(get(get(e_120212, NM(3799), SITE(201176)), NM(536), SITE(201177))))) {
{
(void)({ Value t298392 = get(e_120212, NM(3799), SITE(201183)); ({ const Value t298391 = (truthy(({ const Value t298389 = regex(TX(14328), ""); ({ const Value t298390[] = {get(get(G.drivers_4981, NM(586), SITE(201180)), NM(65), SITE(201181))}; invoke(t298389, NM(231), SITE(201182), t298390, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4981, NM(586), SITE(201178)), NM(65), SITE(201179))); set(t298392, NM(536), t298391, SITE(201184)); t298391; }); });
(void)({ Value t298394 = get(e_120212, NM(3799), SITE(201187)); ({ const Value t298393 = get(get(G.drivers_4981, NM(586), SITE(201185)), NM(65), SITE(201186)); set(t298394, NM(4395), t298393, SITE(201188)); t298393; }); });
}
}
return undefined;
}
// send 189945
Value w23422(const Call& c) { Globals& G = *now_; (void)c;     Value k_120221 = c[0]; Value v_120222 = c[1]; 
return ({ const Value t298421 = G.host4_6487; ({ const Value t298422[] = {k_120221, v_120222}; invoke(t298421, NM(2494), SITE(201227), t298422, uint32_t(2)); }); });
}
// paint 190024
Value w23434(const Call& c) { Globals& G = *now_; (void)c;     Value i_120229 = c[0]; Value v_120230 = c[1]; 
Value p_120231 = ({ const Value t298451 = G.store4_4979; ({ const Value t298452[] = {TX(143), Value(object())}; invoke(t298451, NM(197), SITE(201247), t298452, uint32_t(2)); }); });
(void)({ const Value t298453 = v_120230; put(p_120231, i_120229, t298453); t298453; });
(void)({ const Value t298454 = G.store4_4979; ({ const Value t298455[] = {TX(143), p_120231}; invoke(t298454, NM(200), SITE(201248), t298455, uint32_t(2)); }); });
(void)call(G.dress8_6522, undefined, nullptr, uint32_t(0));
return undefined;
}
// litNow 190209
Value w23488(const Call& c) { Globals& G = *now_; (void)c;      
Value k_120284 = call(G.lit7_6828, undefined, nullptr, uint32_t(0));
(void)({ const Value t298610 = ({ const Value t298608 = global(NM(5), SITE(201409)); ({ const Value t298609[] = {TX(19723)}; invoke(t298608, NM(2546), SITE(201410), t298609, uint32_t(1)); }); }); ({ const Value t298611[] = {Value(function(w23489, "", 1, {k_120284}, 2))}; invoke(t298610, NM(21), SITE(201411), t298611, uint32_t(1)); }); });
return undefined;
}
// press 190418
Value w23558(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_120324 = call(G.here2_6838, undefined, nullptr, uint32_t(0));
if (!truthy(c2_120324)) {
return ({ const Value t298856[] = {call(G.first3_6839, undefined, nullptr, uint32_t(0))}; call(G.point_6837, undefined, t298856, uint32_t(1)); });
}
if (truthy(({ const Value t298857 = c2_120324; ({ const Value t298858[] = {TX(19723)}; invoke(t298857, NM(2535), SITE(201568), t298858, uint32_t(1)); }); }))) {
{
(void)({ const Value t298859 = c2_120324; invoke(t298859, NM(4352), SITE(201569), nullptr, uint32_t(0)); });
return ({ const Value t298860[] = {(truthy(call(G.inMenu_6833, undefined, nullptr, uint32_t(0))) ? call(G.first3_6839, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6837, undefined, t298860, uint32_t(1)); });
}
}
(void)({ const Value t298861[] = {Value(function(w23559, "", 0, {c2_120324}, 2))}; call(G.keep3_6841, undefined, t298861, uint32_t(1)); });
return undefined;
}
// function 190459
Value w23563(const Call& c) { (void)c;     Value q2_120329 = c[0]; 
return element(q2_120329, 0.0);
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w76, "shadows.js:18 function"},
{(const void*)f85, "shadows.js:40 turn7"},
{(const void*)w136, "mould.js:44 function"},
{(const void*)w284, "window.js:20 function"},
{(const void*)f291, "germanyland.js:83 h4"},
{(const void*)f348, "road.js:75 grade"},
{(const void*)f478, "road.js:217 step5"}, {(const void*)w478, "road.js:217 step5"},
{(const void*)w590, "bones.js:90 function"},
{(const void*)w603, "carpipes.js:25 function"},
{(const void*)w661, "carart.js:1297 function"},
{(const void*)w674, "carart.js:1305 function"},
{(const void*)f715, "carart.js:1434 grad"},
{(const void*)w886, "figure.js:211 book"},
{(const void*)w1078, "stationroom.js:89 function"},
{(const void*)f1153, "restplace.js:23 at18"},
{(const void*)w1188, "restplace.js:57 function"},
{(const void*)w1204, "restplace.js:89 function"},
{(const void*)w1298, "stationlocal.js:110 function"},
{(const void*)g1632, "stationrest.js:75 function"}, {(const void*)w1632, "stationrest.js:75 function"},
{(const void*)g1646, "stationmoonrest.js:27 function"}, {(const void*)w1646, "stationmoonrest.js:27 function"},
{(const void*)g1708, "stationmoon.js:16 function"}, {(const void*)w1708, "stationmoon.js:16 function"},
{(const void*)w1880, "clouds.js:245 function"},
{(const void*)w2049, "roadpaint.js:72 function"},
{(const void*)f2086, "roadpaint.js:95 on13"}, {(const void*)w2086, "roadpaint.js:95 on13"},
{(const void*)f2089, "roadpaint.js:97 arrows"},
{(const void*)f2111, "light.js:119 share9"},
{(const void*)f2159, "sites.js:298 digits"},
{(const void*)f2317, "roadview.js:428 rivers"},
{(const void*)f2336, "roadview.js:454 footOf2"},
{(const void*)w2502, "roadview.js:766 function"},
{(const void*)f2509, "roadview.js:803 curb2"},
{(const void*)f2513, "roadview.js:809 paved3"},
{(const void*)w2516, "roadview.js:812 function"},
{(const void*)f2634, "roadview.js:772 X"},
{(const void*)f2660, "roadview.js:880 alone"},
{(const void*)f2692, "alpsland.js:51 gab"},
{(const void*)w2732, "nevadaview.js:113 function"},
{(const void*)f2760, "nevadaview.js:317 house2"},
{(const void*)w2837, "nevadaland.js:159 function"},
{(const void*)w2874, "nevadacity.js:126 function"},
{(const void*)w2879, "nevadacity.js:132 function"},
{(const void*)f2922, "africahouses.js:33 fire2"},
{(const void*)f2978, "stalls.js:26 stand3"},
{(const void*)f3341, "moontown.js:137 scene"},
{(const void*)f3527, "mooncity.js:231 edge6"},
{(const void*)f3528, "mooncity.js:231 r"},
{(const void*)w3742, "japantokyo.js:58 function"},
{(const void*)f3750, "japantokyo.js:72 half6"},
{(const void*)w3768, "japantokyo.js:119 function"},
{(const void*)f3859, "japantowns.js:19 pagoda"},
{(const void*)w3912, "japansights.js:83 function"},
{(const void*)w4035, "gorge.js:72 function"},
{(const void*)f4058, "bridges.js:29 pier"},
{(const void*)f4066, "bridges.js:43 mid5"},
{(const void*)w4069, "bridges.js:46 function"},
{(const void*)w4107, "earth.js:72 function"},
{(const void*)f4110, "earth.js:73 own9"},
{(const void*)f4124, "earth.js:82 tone3"},
{(const void*)w4137, "earth.js:85 function"},
{(const void*)w4312, "canyon.js:28 function"},
{(const void*)w4577, "storypeople.js:13 function"},
{(const void*)w4586, "storypeople.js:35 function"},
{(const void*)w4620, "meet.js:42 function"},
{(const void*)f4698, "tokyo.js:24 mast4"},
{(const void*)f4851, "solid.js:45 uH"}, {(const void*)w4851, "solid.js:45 uH"},
{(const void*)f4872, "solid.js:65 W9"}, {(const void*)w4872, "solid.js:65 W9"},
{(const void*)w4878, "solid.js:65 function"},
{(const void*)f4994, "solid.js:147 tube8"}, {(const void*)w4994, "solid.js:147 tube8"},
{(const void*)w5103, "rows.js:7 of"},
{(const void*)w5122, "moonview.js:38 function"},
{(const void*)w5124, "moonview.js:39 function"},
{(const void*)f5130, "pits.js:6 pits"},
{(const void*)f5177, "fork.js:14 dim15"},
{(const void*)w5281, "stage.js:15 function"},
{(const void*)w5447, "builder.js:45 begin"},
{(const void*)w5451, "builder.js:46 function"},
{(const void*)f5532, "careerroad.js:19 gradeOf"},
{(const void*)w5661, "career.js:439 function"},
{(const void*)f5718, "career.js:741 k"},
{(const void*)w5808, "career.js:933 function"},
{(const void*)f5825, "career.js:1063 d"},
{(const void*)w5963, "shopunder.js:49 function"},
{(const void*)w6123, "shophome.js:64 function"},
{(const void*)w6127, "shophome.js:64 function"},
{(const void*)w6136, "shophome.js:67 function"},
{(const void*)f6207, "shopshed.js:151 ribbonAt"},
{(const void*)w6277, "shopshed.js:247 at"},
{(const void*)w6332, "shopshed.js:294 at"},
{(const void*)w6387, "shopacts.js:39 function"},
{(const void*)w6394, "shopacts.js:47 function"},
{(const void*)f6618, "careerfield.js:11 starters"},
{(const void*)w6626, "careerfield.js:15 function"},
{(const void*)f6680, "main.js:342 setLevel"}, {(const void*)w6680, "main.js:342 setLevel"},
{(const void*)w6733, "main.js:753 ask"},
{(const void*)w6820, "draw.js:132 function"},
{(const void*)w6821, "draw.js:132 function"},
{(const void*)w6840, "draw.js:193 byKey"},
{(const void*)w6874, "draw.js:244 still"},
{(const void*)w6880, "draw.js:251 function"},
{(const void*)w7012, "dials2.js:122 live"},
{(const void*)w7059, "dials2.js:252 live"},
{(const void*)w7154, "dials.js:6 mix"},
{(const void*)w7248, "dials.js:164 num2"},
{(const void*)w7310, "dials.js:318 function"},
{(const void*)w7321, "dials.js:344 back"},
{(const void*)w7343, "dials.js:383 function"},
{(const void*)f7345, "dials.js:387 hole5"},
{(const void*)w7419, "dials.js:486 constructor"},
{(const void*)w7515, "clocks.js:154 function"},
{(const void*)w7564, "clocks.js:253 function"},
{(const void*)w7577, "clocks.js:277 dial"},
{(const void*)w7618, "report.js:20 function"},
{(const void*)w7708, "motion.js:75 metres"},
{(const void*)w7807, "many.js:4 words"},
{(const void*)w7886, "waterface.js:5 winter"},
{(const void*)w7926, "germanyview.js:88 function"},
{(const void*)f7931, "germanyview.js:91 hi"},
{(const void*)w8025, "germanydom.js:93 oldmarket"},
{(const void*)w8044, "pumproofs.js:23 function"},
{(const void*)w8064, "pumproofs.js:39 function"},
{(const void*)f8208, "alpsview.js:103 high4"},
{(const void*)w8224, "alpsview.js:138 haydry"},
{(const void*)w8268, "germanysights.js:10 wake2"},
{(const void*)w8286, "germanysights.js:66 tallship"},
{(const void*)w8350, "germanyland.js:6 sandstone"},
{(const void*)w8577, "roadlean.js:12 curve"},
{(const void*)w8614, "loads.js:54 function"},
{(const void*)w8673, "bones.js:5 len"},
{(const void*)w8689, "bones.js:29 fine"},
{(const void*)w8834, "roadfine.js:47 trike"},
{(const void*)w8852, "roadcars.js:10 function"},
{(const void*)w8980, "roadclose.js:18 gate"},
{(const void*)w9214, "traffic.js:83 comes"},
{(const void*)w9219, "traffic.js:99 around"},
{(const void*)w9300, "figure.js:43 sip"},
{(const void*)w9418, "fauna.js:119 function"},
{(const void*)w9516, "roadyard.js:21 edge3"},
{(const void*)g9722, "stationlocal.js:24 function"}, {(const void*)w9722, "stationlocal.js:24 function"},
{(const void*)w9723, "stationlocal.js:26 function"},
{(const void*)w9739, "stationlocal.js:38 function"},
{(const void*)g9809, "stationplays.js:100 function"}, {(const void*)w9809, "stationplays.js:100 function"},
{(const void*)w9916, "stationlife.js:101 also"},
{(const void*)w10007, "stationlife.js:201 function"},
{(const void*)w10014, "stationlife.js:210 function"},
{(const void*)w10093, "stationlife.js:264 trolley"},
{(const void*)w10146, "roadherd.js:17 function"},
{(const void*)w10168, "roadherd.js:69 herdsman"},
{(const void*)w10218, "shopthings.js:1 jacket"},
{(const void*)w10221, "shopthings.js:1 lying"},
{(const void*)w10335, "roadage.js:156 moon"},
{(const void*)w10405, "cloudpaint.js:182 cc"},
{(const void*)w10458, "clouds.js:173 free"},
{(const void*)w10534, "wild.js:20 when"},
{(const void*)w10589, "wild.js:124 lamps"},
{(const void*)w10594, "wild.js:135 function"},
{(const void*)f10643, "weatherview.js:89 some2"}, {(const void*)w10643, "weatherview.js:89 some2"},
{(const void*)w10783, "shopwrecks.js:4 rest"},
{(const void*)w10833, "shopwrecks.js:110 function"},
{(const void*)w10919, "light.js:151 street"},
{(const void*)w10924, "light.js:160 constructor"},
{(const void*)w11039, "sites.js:137 function"},
{(const void*)w11056, "sites.js:146 function"},
{(const void*)f11106, "sites.js:252 zone"},
{(const void*)w11164, "roadview.js:142 bush2"},
{(const void*)w11289, "alpsvillage.js:30 runOf"},
{(const void*)w11309, "alpsvillage.js:75 function"},
{(const void*)w11341, "alpsland.js:29 share"},
{(const void*)w11366, "alpsland.js:93 wet3"},
{(const void*)w11418, "alpslittles.js:34 vintage"},
{(const void*)w11464, "alps.js:45 function"},
{(const void*)w11531, "nevadaview.js:64 add2"},
{(const void*)w11700, "nevadaland.js:125 function"},
{(const void*)w11849, "nevadasights.js:84 archdam"},
{(const void*)w11905, "nevadasights.js:150 loghill"},
{(const void*)w12083, "nevadacity.js:11 bulbs"},
{(const void*)w12104, "nevadacity.js:56 canalpalace"},
{(const void*)w12248, "africalittles.js:26 piles"},
{(const void*)w12271, "africalittles.js:43 guineas"},
{(const void*)w12289, "africalittles.js:54 crocs"},
{(const void*)w12315, "africalittles.js:75 pumpkids"},
{(const void*)w12351, "africaview.js:14 ripple"},
{(const void*)w12367, "africaview.js:30 function"},
{(const void*)w12391, "africaview.js:52 mokoro"},
{(const void*)w12430, "africaview.js:151 shop"},
{(const void*)w12517, "africamarket.js:40 spices"},
{(const void*)w12594, "asiaview.js:61 jungle"},
{(const void*)f12833, "asiaplaces.js:243 bunch"},
{(const void*)w12856, "africaplaces.js:19 cape"},
{(const void*)w12944, "africaplaces.js:205 function"},
{(const void*)w12950, "africaplaces.js:213 caravan"},
{(const void*)w12987, "africa.js:24 scarp"},
{(const void*)w12988, "africa.js:27 strand"},
{(const void*)w13033, "africa.js:169 dry"},
{(const void*)w13037, "asiabazaar.js:8 sit"},
{(const void*)w13072, "asiabazaar.js:35 bikes"},
{(const void*)w13180, "floridaview.js:26 seagrape"},
{(const void*)w13207, "floridaview.js:137 pier"},
{(const void*)f13215, "floridaview.js:147 w"},
{(const void*)w13246, "floridaview.js:187 gatorpark"},
{(const void*)w13258, "floridaview.js:200 ranch"},
{(const void*)w13275, "floridaview.js:224 swimmer"},
{(const void*)w13341, "floridaview.js:294 bikesrow"},
{(const void*)f13468, "floridaplaces.js:222 axle"},
{(const void*)w13560, "floridacity.js:43 front2"},
{(const void*)w13579, "florida.js:11 beach3"},
{(const void*)w13641, "moonlock.js:13 lock"},
{(const void*)w13695, "moonstamp.js:30 text"},
{(const void*)w13723, "moonstamp.js:73 furnace"},
{(const void*)w13737, "moontown.js:13 dim2"},
{(const void*)w13754, "moontown.js:43 sport"},
{(const void*)w13794, "moontown.js:85 swing"},
{(const void*)w13818, "moontown.js:114 dive"},
{(const void*)w13922, "moonlockview.js:20 vents"},
{(const void*)w13952, "moonlockview.js:119 onto3"},
{(const void*)w13977, "moonsights.js:37 mystery"},
{(const void*)w13980, "moonsights.js:46 function"},
{(const void*)f14064, "dreamview.js:122 L_"},
{(const void*)w14096, "dreamview.js:192 function"},
{(const void*)w14321, "japanplaces.js:51 laketorii"},
{(const void*)w14346, "japanplaces.js:76 function"},
{(const void*)w14349, "japanplaces.js:79 steamfield"},
{(const void*)w14388, "japanlittles.js:29 ring2"},
{(const void*)w14465, "japanlittles.js:113 couple"},
{(const void*)w14582, "track.js:9 glide"},
{(const void*)w14612, "track.js:69 one9"},
{(const void*)w14702, "earth.js:25 across2"},
{(const void*)f14729, "roofs.js:38 peak3"},
{(const void*)w14814, "rails.js:49 bare"},
{(const void*)w14980, "moon.js:74 function"},
{(const void*)f15052, "moon.js:135 D10"},
{(const void*)w15073, "moon.js:152 function"},
{(const void*)w15113, "moon.js:161 o"},
{(const void*)w15132, "moon.js:167 function"},
{(const void*)f15276, "lineup.js:35 k"},
{(const void*)w15533, "scene.js:261 below"},
{(const void*)f15536, "scene.js:262 B13"},
{(const void*)w15570, "scene.js:289 o"},
{(const void*)w15647, "scene.js:386 along"},
{(const void*)f15663, "scene.js:413 foot8"},
{(const void*)w15704, "sky.js:17 one9"},
{(const void*)w15727, "sky.js:77 bolt"},
{(const void*)w15831, "threewheel.js:67 function"},
{(const void*)w15870, "traffic.js:91 back"},
{(const void*)w16043, "traffic.js:420 back"},
{(const void*)w16048, "traffic.js:426 nose"},
{(const void*)w16105, "traffic.js:512 nose"},
{(const void*)w16122, "traffic.js:546 bars3"},
{(const void*)w16246, "eight.js:270 bonnet"},
{(const void*)w16307, "young.js:16 secOf"},
{(const void*)f16314, "young.js:22 m3"},
{(const void*)w16385, "young.js:617 draw"},
{(const void*)w16395, "young.js:699 dash"},
{(const void*)w16435, "street.js:197 bonnet"},
{(const void*)w16452, "street.js:325 rear"},
{(const void*)w16537, "icons.js:499 dash"},
{(const void*)w16678, "groupc.js:60 dash"},
{(const void*)w16692, "hoods.js:7 wing2"},
{(const void*)w16699, "hoods.js:16 function"},
{(const void*)w16767, "hoods.js:108 draw"},
{(const void*)w16807, "out.js:36 at12"},
{(const void*)w16881, "mirror.js:24 end"},
{(const void*)w16886, "mirror.js:32 function"},
{(const void*)w16944, "moonview.js:48 function"},
{(const void*)w16990, "yard.js:29 lift"},
{(const void*)w17042, "others.js:52 function"},
{(const void*)w17091, "hall.js:10 function"},
{(const void*)w17095, "view.js:5 unit4"},
{(const void*)w17114, "view.js:25 spot"},
{(const void*)w17348, "cab.js:7 function"},
{(const void*)w17372, "cab.js:42 constructor"},
{(const void*)w17424, "heat.js:6 paper"},
{(const void*)w17466, "scene.js:145 clap"},
{(const void*)w17499, "scene.js:268 constructor"},
{(const void*)w17516, "scene.js:332 crashStep"},
{(const void*)w17605, "scene.js:666 function"},
{(const void*)w17830, "garage.js:69 naming"},
{(const void*)w17865, "together.js:17 asked4"},
{(const void*)w17972, "crowd.js:250 function"},
{(const void*)w18007, "surroundlife.js:6 at15"},
{(const void*)w18103, "surroundlife.js:105 function"},
{(const void*)w18328, "surround.js:132 function"},
{(const void*)w18348, "surround.js:153 function"},
{(const void*)w18375, "surround.js:166 function"},
{(const void*)w18421, "surround.js:235 function"},
{(const void*)w18444, "surround.js:271 cools"},
{(const void*)w18512, "station.js:133 function"},
{(const void*)g18612, "announcer.js:38 at"}, {(const void*)w18612, "announcer.js:38 at"},
{(const void*)g18627, "announcer.js:62 open11"}, {(const void*)w18627, "announcer.js:62 open11"},
{(const void*)w18643, "announcer.js:70 function"},
{(const void*)w18679, "announcer.js:103 function"},
{(const void*)w18787, "venue.js:14 constructor"},
{(const void*)w18862, "venue.js:128 function"},
{(const void*)w18894, "venue.js:166 function"},
{(const void*)w18925, "board.js:38 function"},
{(const void*)w18942, "board.js:115 function"},
{(const void*)w18956, "wheel.js:31 shove"},
{(const void*)w19090, "tour.js:55 watch"},
{(const void*)w19107, "tour.js:76 hold"},
{(const void*)w19178, "tour.js:249 function"},
{(const void*)w19238, "hello.js:19 arrow"},
{(const void*)w19258, "hello.js:36 loop2"},
{(const void*)w19457, "story.js:68 then"},
{(const void*)w19585, "story.js:294 act"},
{(const void*)w19593, "story.js:307 log"},
{(const void*)w19692, "story.js:484 function"},
{(const void*)w19848, "career.js:312 function"},
{(const void*)w19871, "career.js:354 short"},
{(const void*)w19892, "career.js:415 tier"},
{(const void*)w19985, "career.js:503 ok"},
{(const void*)w20050, "career.js:591 function"},
{(const void*)w20327, "career.js:1073 after"},
{(const void*)w20333, "careerrun.js:6 function"},
{(const void*)w20412, "shopyard.js:4 css9"},
{(const void*)w20441, "shoprudy.js:70 function"},
{(const void*)w20529, "shopway.js:25 end"},
{(const void*)w20546, "shopollie.js:1 cat"},
{(const void*)w20609, "shopollie.js:81 function"},
{(const void*)w20616, "shopollie.js:85 function"},
{(const void*)w20660, "shopollie.js:119 weeks"},
{(const void*)w20863, "shophome.js:88 function"},
{(const void*)w20896, "shophome.js:119 rest4"},
{(const void*)w21070, "shopshed.js:178 function"},
{(const void*)w21164, "shoplife.js:29 at"},
{(const void*)w21235, "shoplife.js:55 function"},
{(const void*)w21296, "shopsound.js:30 function"},
{(const void*)w21324, "shop.js:9 HOST"},
{(const void*)w21326, "shop.js:12 wideOf3"},
{(const void*)w21396, "shop.js:92 function"},
{(const void*)w21415, "shop.js:106 function"},
{(const void*)w21468, "shopview.js:40 done"},
{(const void*)w21492, "shopdeal.js:41 back"},
{(const void*)w21521, "shopdeal.js:83 over22"},
{(const void*)w21630, "firstplaces.js:68 function"},
{(const void*)w21634, "firstplaces.js:76 light"},
{(const void*)w21652, "firstplaces.js:106 cam"},
{(const void*)w21694, "firstevening.js:7 rng8"},
{(const void*)w21754, "firstevening.js:142 plant"},
{(const void*)w21860, "tin.js:99 function"},
{(const void*)w21938, "weekcard.js:37 function"},
{(const void*)w22076, "weekcard.js:157 live"},
{(const void*)w22137, "weekcard.js:200 put"},
{(const void*)w22191, "storyart.js:47 room7"},
{(const void*)w22239, "storyart.js:91 function"},
{(const void*)w22303, "storyart.js:121 live"},
{(const void*)w22405, "storyart.js:178 function"},
{(const void*)w22483, "storyart.js:205 function"},
{(const void*)w22514, "storyart.js:215 live"},
{(const void*)w22547, "storyart.js:229 function"},
{(const void*)w22554, "storyart.js:230 live"},
{(const void*)w22558, "storyart.js:231 live"},
{(const void*)w22647, "roadpages.js:40 way"},
{(const void*)w22675, "roadcards.js:37 live"},
{(const void*)w22679, "roadcards.js:40 back"},
{(const void*)w22704, "roadcards.js:59 back"},
{(const void*)w22872, "careerview.js:152 function"},
{(const void*)w23040, "main.js:48 lasts"},
{(const void*)w23051, "main.js:86 function"},
{(const void*)w23113, "main.js:256 starts"},
{(const void*)w23141, "main.js:275 function"},
{(const void*)w23203, "main.js:309 function"},
{(const void*)w23226, "main.js:343 function"},
{(const void*)w23318, "main.js:419 function"},
{(const void*)w23338, "main.js:434 function"},
{(const void*)w23382, "main.js:461 rolling"},
{(const void*)w23407, "main.js:499 function"},
{(const void*)w23422, "main.js:522 send"},
{(const void*)w23434, "main.js:531 paint"},
{(const void*)w23488, "main.js:562 litNow"},
{(const void*)w23558, "main.js:592 press"},
{(const void*)w23563, "main.js:595 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
