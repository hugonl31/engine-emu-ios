#include "game.hpp"
// h4 10508
Value f80(double u_8154, double t0_8146, Value H6_8133, Value memo2_8139) { 
double q2_8155 = Jmin(1.2, (u_8154 / t0_8146));
return ((q2_8155 < 0.5) ? add(H6_8133, Value((((num(get(memo2_8139, NM(126), SITE(631))) - num(H6_8133)) * q2_8155) * 2.0))) : ({ Value t798 = get(memo2_8139, NM(126), SITE(632)); add(t798, Value((({ Value t797 = get(memo2_8139, NM(127), SITE(633)); (num(t797) - num(get(memo2_8139, NM(126), SITE(634)))); }) * ((q2_8155 * 2.0) - 1.0)))); }));
}
// arc 11033
Value w129(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];  Value x_8512 = c[0]; Value y_8513 = c[1]; Value r_8514 = c[2]; Value a2_8515 = c[3]; Value b_8516 = c[4]; Value q2_8517 = c[5]; 
(void)({ const Value t1269 = get(get(NEW_8443->v, NM(181), SITE(867)), NM(132), SITE(868)); ({ const Value t1270[] = {self, x_8512, y_8513, r_8514, r_8514, Value(0.0), a2_8515, b_8516, q2_8517}; invoke(t1269, NM(237), SITE(869), t1270, uint32_t(9)); }); });
(void)({ const Value t1271 = get(own9_8432, NM(196), SITE(870)); ({ const Value t1272[] = {self, x_8512, y_8513, r_8514, a2_8515, b_8516, q2_8517}; invoke(t1271, NM(237), SITE(871), t1272, uint32_t(7)); }); });
return undefined;
}
// heading 20993
Value w477(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10770 = c[0]; 
Value c2_10771 = f436(s2_10770, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double u_10772 = ({ double t5640 = (num(s2_10770) - num(get(c2_10771, NM(129), SITE(3669)))); (t5640 / num(get(c2_10771, NM(192), SITE(3670)))); });
return ({ const Value t5641[] = {Value(f434(c2_10771, seed2_10105)), Value(f434(f406(c2_10771, journeys9_10115, JOURNEYS_10109, seed2_10105), seed2_10105)), ({ const Value t5642[] = {Value(u_10772)}; call(G.S2_258, undefined, t5642, uint32_t(1)); })}; call(G.mix3_257, undefined, t5641, uint32_t(3)); });
}
// function 23297
Value w549(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_11500 = c.fn->held_()[0]; const Value d_11499 = c.fn->held_()[1]; const Value tubes2_11502 = c.fn->held_()[2]; const Value tips_11501 = c.fn->held_()[3];  Value t_11512 = c[0]; Value n3_11513 = c[1]; 
if (truthy(({ Value t6811; t6811 = ({ const Value t6812 = get(out10_11500, NM(601), SITE(4271)); if (t6812.none()) goto L6810; ({ const Value t6813[] = {n3_11513}; invoke(t6812, NM(58), SITE(4272), t6813, uint32_t(1)); }); }); L6810: t6811; }))) {
return undefined;
}
Value l_11514 = ({ const Value t6814[] = {t_11512}; call(G.nums_938, undefined, t6814, uint32_t(1)); });
if (truthy(({ const Value t6815 = regex(TX(308), ""); ({ const Value t6816[] = {t_11512}; invoke(t6815, NM(231), SITE(4273), t6816, uint32_t(1)); }); }))) {
{
const Value t6823 = listOf(({ const Value t6821 = ({ const Value t6819 = ({ const Value t6817 = t_11512; ({ const Value t6818[] = {Value(2.0)}; invoke(t6817, NM(232), SITE(4274), t6818, uint32_t(1)); }); }); ({ const Value t6820[] = {TX(1)}; invoke(t6819, NM(20), SITE(4275), t6820, uint32_t(1)); }); }); ({ const Value t6822[] = {global(NM(597), SITE(4276))}; invoke(t6821, NM(16), SITE(4277), t6822, uint32_t(1)); }); })); Value x_11532 = element(t6823, 0.0); Value y_11533 = element(t6823, 1.0); Value w_11534 = element(t6823, 2.0); Value h4_11535 = element(t6823, 3.0);
(void)(l_11514 = listed({listed({Value((num(x_11532) - (num(w_11534) / 2.0))), Value((num(y_11533) - (num(h4_11535) / 2.0)))}), listed({add(x_11532, Value((num(w_11534) / 2.0))), Value((num(y_11533) - (num(h4_11535) / 2.0)))}), listed({add(x_11532, Value((num(w_11534) / 2.0))), add(y_11533, Value((num(h4_11535) / 2.0)))}), listed({Value((num(x_11532) - (num(w_11534) / 2.0))), add(y_11533, Value((num(h4_11535) / 2.0)))})}));
}
}
if (less(lengthOf(l_11514, SITE(4278)), Value(3.0), 0)) {
return undefined;
}
Value X_11515 = ({ const Value t6824 = l_11514; ({ const Value t6825[] = {Value(function(w550, "", 1, {}, 2))}; invoke(t6824, NM(16), SITE(4279), t6825, uint32_t(1)); }); }); Value Y_11516 = ({ const Value t6826 = l_11514; ({ const Value t6827[] = {Value(function(w551, "", 1, {}, 2))}; invoke(t6826, NM(16), SITE(4280), t6827, uint32_t(1)); }); }); double x02_11517 = num(({ const Value t6828 = global(NM(14), SITE(4281)); ({ Arr* t6829 = array(1); spread(t6829, X_11515); const Value t6829r = invoke(t6828, NM(252), SITE(4282), t6829->a, uint32_t(t6829->n)); keep(t6829); t6829r; }); })); double x12_11518 = num(({ const Value t6830 = global(NM(14), SITE(4283)); ({ Arr* t6831 = array(1); spread(t6831, X_11515); const Value t6831r = invoke(t6830, NM(251), SITE(4284), t6831->a, uint32_t(t6831->n)); keep(t6831); t6831r; }); })); double y02_11519 = num(({ const Value t6832 = global(NM(14), SITE(4285)); ({ Arr* t6833 = array(1); spread(t6833, Y_11516); const Value t6833r = invoke(t6832, NM(252), SITE(4286), t6833->a, uint32_t(t6833->n)); keep(t6833); t6833r; }); })); double y12_11520 = num(({ const Value t6834 = global(NM(14), SITE(4287)); ({ Arr* t6835 = array(1); spread(t6835, Y_11516); const Value t6835r = invoke(t6834, NM(251), SITE(4288), t6835->a, uint32_t(t6835->n)); keep(t6835); t6835r; }); }));
if ((((((x12_11518 - x02_11517) > 60.0) || ((y12_11520 - y02_11519) > 13.0)) || (y12_11520 > 45.0)) || !truthy(({ const Value t6836 = get(d_11499, NM(603), SITE(4289)); ({ const Value t6837[] = {Value(function(w552, "", 1, {Value(x02_11517), Value(x12_11518), Value(y02_11519), Value(y12_11520)}, 2))}; invoke(t6836, NM(56), SITE(4290), t6837, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t6840 = ({ const Value t6839 = out10_11500; Value t6838 = get(t6839, NM(601), SITE(4291)); if (!truthy(t6838)) { t6838 = construct(global(NM(483), SITE(4293)), nullptr, uint32_t(0)); set(t6839, NM(601), t6838, SITE(4292)); } t6838; }); ({ const Value t6841[] = {n3_11513}; invoke(t6840, NM(241), SITE(4294), t6841, uint32_t(1)); }); });
double mx_11521 = ({ Value t6844 = ({ const Value t6842 = X_11515; ({ const Value t6843[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t6842, NM(470), SITE(4295), t6843, uint32_t(1)); }); }); (num(t6844) / num(lengthOf(l_11514, SITE(4296)))); }); double my_11522 = ({ Value t6847 = ({ const Value t6845 = Y_11516; ({ const Value t6846[] = {Value(function(w554, "", 2, {}, 2))}; invoke(t6845, NM(470), SITE(4297), t6846, uint32_t(1)); }); }); (num(t6847) / num(lengthOf(l_11514, SITE(4298)))); });
double sx_11523 = 0.0; double sy_11524 = 0.0;
for (Walk t6848(l_11514); t6848.next();) { const Value t6849 = listOf(t6848.now()); Value x_11544 = element(t6849, 0.0); Value y_11545 = element(t6849, 1.0);
{
(void)(sx_11523 = ({ double t6850 = sx_11523; (t6850 + Jpow((num(x_11544) - mx_11521), 2.0)); }));
(void)(sy_11524 = ({ double t6852 = sy_11524; (t6852 + ({ double t6851 = (num(x_11544) - mx_11521); (t6851 * (num(y_11545) - my_11522)); })); }));
}
}
double lean5_11525 = Jmax((-0.7), Jmin(0.7, (truthy(sx_11523) ? ({ double t6853 = sy_11524; (t6853 / sx_11523); }) : 0.0))); double k_11526 = (1.0 / Jhypot(1.0, lean5_11525)); double nx_11527 = ((-lean5_11525) * k_11526); double ny_11528 = k_11526;
double lo_11529 = 1000000000.0; double hi_11530 = (-1000000000.0);
for (Walk t6854(l_11514); t6854.next();) { const Value t6855 = listOf(t6854.now()); Value x_11546 = element(t6855, 0.0); Value y_11547 = element(t6855, 1.0);
{
double v_11548 = ({ double t6856 = ((num(x_11546) - mx_11521) * nx_11527); (t6856 + ((num(y_11547) - my_11522) * ny_11528)); });
(void)(lo_11529 = Jmin(lo_11529, v_11548));
(void)(hi_11530 = Jmax(hi_11530, v_11548));
}
}
double yc_11531 = (my_11522 + ((x12_11518 - mx_11521) * lean5_11525));
(void)({ const Value t6857 = tubes2_11502; ({ const Value t6858[] = {made(SHAPE(87), {Value(Jmax(1.3, (({ double t6859 = hi_11530; (t6859 - lo_11529); }) * 0.36))), TX(60), ({ const Value t6860 = Value(function(w555, "", 1, {Value(x12_11518), Value(yc_11531)}, 2)); ({ const Value t6861[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_11518))))}; call(t6860, undefined, t6861, uint32_t(1)); }); })})}; invoke(t6857, NM(2), SITE(4299), t6858, uint32_t(1)); }); });
(void)({ const Value t6862 = tips_11501; ({ const Value t6863[] = {made(SHAPE(89), {t_11512, Value(mx_11521), Value(my_11522), Value(nx_11527), Value(ny_11528), Value(lo_11529), Value(hi_11530), Value(x02_11517), Value(x12_11518)})}; invoke(t6862, NM(2), SITE(4300), t6863, uint32_t(1)); }); });
return undefined;
}
// function 25853
Value w572(const Call& c) { (void)c;     Value t_11698 = c[0]; 
return get(t_11698, NM(571), SITE(4567));
}
// f3 25993
Value f598(Value r_11868, Value w_11869, double c2_11865, double s2_11866) { 
return listed({Value(({ double t7503 = (num(r_11868) * c2_11865); (t7503 - (num(w_11869) * s2_11866)); })), Value(({ double t7504 = (num(r_11868) * s2_11866); (t7504 + (num(w_11869) * c2_11865)); }))});
}
// seg2 26885
Value f661(double r0_12242, double r12_12243, double e_12244, Value h4_12245, double v_12246, Value ctx_12009, Value tone3_12027, Value base10_12037) { if (missing(v_12246)) v_12246 = 1.0; 
(void)({ const Value t8841 = ctx_12009; invoke(t8841, NM(180), SITE(5799), nullptr, uint32_t(0)); });
(void)({ const Value t8842 = ctx_12009; ({ const Value t8843[] = {Value(0.0), Value(0.0), Value(r12_12243), Value((-e_12244)), Value(e_12244)}; invoke(t8842, NM(196), SITE(5800), t8843, uint32_t(5)); }); });
(void)({ const Value t8844 = ctx_12009; ({ const Value t8845[] = {Value(0.0), Value(0.0), Value(r0_12242), Value((e_12244 * 0.94)), Value(((-e_12244) * 0.94)), Value(true)}; invoke(t8844, NM(196), SITE(5801), t8845, uint32_t(6)); }); });
(void)({ const Value t8846 = ctx_12009; invoke(t8846, NM(185), SITE(5802), nullptr, uint32_t(0)); });
(void)({ const Value t8848 = ({ const Value t8847[] = {h4_12245}; call(tone3_12027, undefined, t8847, uint32_t(1)); }); set(ctx_12009, NM(27), t8848, SITE(5803)); t8848; });
(void)({ const double t8849 = (num(base10_12037) * v_12246); set(ctx_12009, NM(30), Value(t8849), SITE(5804)); t8849; });
(void)({ const Value t8850 = ctx_12009; invoke(t8850, NM(182), SITE(5805), nullptr, uint32_t(0)); });
return undefined;
}
// function 27541
Value w688(const Call& c) { (void)c;     Value t_12394 = c[0]; 
return ({ const Value t9319[] = {element(({ const Value t9320 = t_12394; ({ const Value t9321[] = {TX(1)}; invoke(t9320, NM(20), SITE(6139), t9321, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(6138)), undefined, t9319, uint32_t(1)); });
}
// r 28523
double f723(double q2_12730, double t_12728) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_12728 + q2_12730) * G.TAU14_1022))), 2.0);
}
// function 36998
Value w978(const Call& c) { (void)c;     Value l_14253 = c[0]; 
return element(l_14253, 1.0);
}
// function 37569
Value w993(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14380 = c.fn->held_()[0]; const Value side7_14391 = c.fn->held_()[1];  Value X_14393 = c[0]; 
return Value((({ double t15873 = ((num(X_14393) - num(get(i_14380, NM(78), SITE(10355)))) * num(side7_14391)); less(Value(t15873), add(get(G.STOP_813, NM(534), SITE(10356)), Value(2.0)), 1); }) && ({ Value t15875 = ({ const Value t15874[] = {Value((num(X_14393) - num(get(i_14380, NM(78), SITE(10357)))))}; call(G.abs4_1340, undefined, t15874, uint32_t(1)); }); less(t15875, add(get(G.STOP_813, NM(131), SITE(10358)), Value(30.0)), 0); })));
}
// function 39789
Value w1127(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2];  Value B13_15157 = c[0]; 
return f1151(K_15093, B13_15157, P15_15106, r_15107);
}
// function 40515
Value w1206(const Call& c) { (void)c;     Value S38_15438 = c[0]; 
return ({ Obj* t18846 = object(9); copyInto(t18846, ({ const Value t18847 = S38_15438; ({ const Value t18848[] = {TX(996)}; invoke(t18847, NM(696), SITE(12194), t18848, uint32_t(1)); }); })); t18846->put(NM(104), Value(9.0)); t18846->put(NM(105), TX(1302)); t18846->put(NM(92), TX(1303)); t18846->put(NM(98), TX(1303)); t18846->put(NM(813), TX(1304)); t18846->put(NM(824), Value(1.0)); t18846->put(NM(101), Value(0.0)); t18846->put(NM(94), Value(0.0)); Value{t18846}; });
}
// function 40731
static Sleeper g1243(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15505 = c[0]; 
Value s2_15506 = ({ const Value t19283 = S37_15505; ({ const Value t19284[] = {TX(13), TX(9)}; invoke(t19283, NM(1063), SITE(12491), t19284, uint32_t(2)); }); }); Value a2_15507 = ({ const Value t19285 = S37_15505; ({ const Value t19286[] = {TX(1042), s2_15506}; invoke(t19285, NM(1064), SITE(12492), t19286, uint32_t(2)); }); }); Value b_15508 = ({ const Value t19287 = S37_15505; ({ const Value t19288[] = {TX(1335), get(a2_15507, NM(7), SITE(12493)), Value((num(get(S37_15505, NM(139), SITE(12494))) - 0.02))}; invoke(t19287, NM(684), SITE(12495), t19288, uint32_t(3)); }); }); double d_15509 = (equal(s2_15506, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t19290 = ({ const Value t19289 = TX(1336); set(a2_15507, NM(487), t19289, SITE(12496)); t19289; }); set(a2_15507, NM(144), t19290, SITE(12497)); t19290; });
(void)({ const double t19291 = 0.12; set(a2_15507, NM(664), Value(t19291), SITE(12498)); t19291; });
(void)({ const Value t19292 = S37_15505; ({ const Value t19293[] = {TX(1336), Value((-20.0)), a2_15507}; invoke(t19292, NM(1048), SITE(12499), t19293, uint32_t(3)); }); });
Value roll4_15510 = Value(function(w1244, "roll4", 1, {a2_15507, Value(d_15509), S37_15505, b_15508}, 0));
(void)(co_await Each{({ const Value t19294[] = {get(S37_15505, NM(7), SITE(12500))}; call(roll4_15510, undefined, t19294, uint32_t(1)); })});
double t_15511 = 0.0;
Value good_15512 = ({ const Value t19295 = S37_15505; ({ const Value t19296[] = {Value(0.65)}; invoke(t19295, NM(254), SITE(12501), t19296, uint32_t(1)); }); });
while ((t_15511 < 1.0)) {
{
(void)(t_15511 = ({ double t19297 = t_15511; (t19297 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t19298 = a2_15507; const Value t19300 = get(t19298, NM(7), SITE(12502)); const Value t19301 = add(t19300, Value((d_15509 * 0.035))); set(t19298, NM(7), t19301, SITE(12503)); t19301; });
(void)({ const Value t19302 = get(a2_15507, NM(7), SITE(12504)); set(b_15508, NM(7), t19302, SITE(12505)); t19302; });
(void)({ const double t19304 = (0.12 + ({ double t19303 = (2.2 * t_15511); (t19303 * (1.0 - t_15511)); })); set(a2_15507, NM(664), Value(t19304), SITE(12506)); t19304; });
(void)({ const double t19306 = Jmax(0.0, ({ double t19305 = (1.9 * t_15511); (t19305 * (1.0 - t_15511)); })); set(b_15508, NM(664), Value(t19306), SITE(12507)); t19306; });
}
}
(void)({ const double t19307 = 0.0; set(b_15508, NM(664), Value(t19307), SITE(12508)); t19307; });
(void)({ const double t19308 = 0.12; set(a2_15507, NM(664), Value(t19308), SITE(12509)); t19308; });
if (!truthy(good_15512)) {
{
(void)({ const double t19309 = 0.0; set(a2_15507, NM(664), Value(t19309), SITE(12510)); t19309; });
(void)({ const double t19310 = 0.0; set(a2_15507, NM(487), Value(t19310), SITE(12511)); t19310; });
(void)({ const Value t19311 = S37_15505; ({ const Value t19312[] = {TX(1299), Value((-14.0)), a2_15507}; invoke(t19311, NM(1048), SITE(12512), t19312, uint32_t(3)); }); });
(void)({ const Value t19313 = b_15508; const Value t19315 = get(t19313, NM(7), SITE(12513)); const Value t19316 = add(t19315, Value((d_15509 * 1.5))); set(t19313, NM(7), t19316, SITE(12514)); t19316; });
(void)(co_await Each{({ const Value t19317 = a2_15507; ({ const Value t19318[] = {TX(1337), Value(2.2)}; invoke(t19317, NM(1066), SITE(12515), t19318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19319 = a2_15507; ({ const Value t19320[] = {TX(1010), Value(2.0)}; invoke(t19319, NM(1066), SITE(12516), t19320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19321 = a2_15507; ({ const Value t19322[] = {get(b_15508, NM(7), SITE(12517)), get(S37_15505, NM(139), SITE(12518))}; invoke(t19321, NM(1062), SITE(12519), t19322, uint32_t(2)); }); })});
(void)({ const double t19323 = 0.12; set(a2_15507, NM(664), Value(t19323), SITE(12520)); t19323; });
(void)({ const Value t19325 = ({ const Value t19324 = TX(1336); set(a2_15507, NM(487), t19324, SITE(12521)); t19324; }); set(a2_15507, NM(144), t19325, SITE(12522)); t19325; });
}
} else {
if (truthy(({ const Value t19326 = S37_15505; ({ const Value t19327[] = {Value(0.4)}; invoke(t19326, NM(254), SITE(12523), t19327, uint32_t(1)); }); }))) {
(void)({ const Value t19328 = S37_15505; ({ const Value t19329[] = {TX(1113), Value((-22.0)), a2_15507}; invoke(t19328, NM(1048), SITE(12524), t19329, uint32_t(3)); }); });
}
}
(void)({ const Value t19330 = S37_15505; ({ const Value t19331[] = {TX(1336), Value((-20.0)), a2_15507}; invoke(t19330, NM(1048), SITE(12525), t19331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19332[] = {((d_15509 > 0.0) ? add(element(get(S37_15505, NM(348), SITE(12526)), 1.0), Value(2.0)) : Value((num(element(get(S37_15505, NM(348), SITE(12527)), 0.0)) - 2.0)))}; call(roll4_15510, undefined, t19332, uint32_t(1)); })});
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40987
Value w1288(const Call& c) { (void)c;   const Value S37_15594 = c.fn->held_()[0];  Value c2_15602 = c[0]; 
return Value(({ const double t19831 = (truthy(({ const Value t19829 = S37_15594; ({ const Value t19830[] = {Value(0.7)}; invoke(t19829, NM(254), SITE(12888), t19830, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_15602, NM(916), Value(t19831), SITE(12889)); t19831; }));
}
// n 41157
Value w1315(const Call& c) { (void)c;     Value S37_15658 = c[0]; 
return ({ const Value t20177 = S37_15658; ({ const Value t20178[] = {Value(3.0), Value(4.0)}; invoke(t20177, NM(1063), SITE(13146), t20178, uint32_t(2)); }); });
}
// function 42876
static Sleeper g1523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16139 = c[0]; 
Value a2_16140 = ({ const Value t23768 = S37_16139; ({ const Value t23769[] = {({ const Value t23770 = S37_16139; ({ const Value t23771[] = {TX(996), TX(1245), TX(1012)}; invoke(t23770, NM(1063), SITE(15533), t23771, uint32_t(3)); }); }), ({ const Value t23772 = S37_16139; ({ const Value t23773[] = {TX(13), TX(9)}; invoke(t23772, NM(1063), SITE(15534), t23773, uint32_t(2)); }); })}; invoke(t23768, NM(1064), SITE(15535), t23769, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23774 = a2_16140; ({ const Value t23775[] = {Value((num(get(G.WC_1448, NM(1005), SITE(15536))) - 0.5)), get(G.Z_1493, NM(367), SITE(15537)), made(SHAPE(240), {Value(true)})}; invoke(t23774, NM(1062), SITE(15538), t23775, uint32_t(3)); }); })});
{ double i_16142 = 0.0;
for (; (i_16142 < 3.0); (i_16142 = (i_16142 + 1.0))) {
{
(void)({ const double t23777 = 1.0; set(a2_16140, NM(145), Value(t23777), SITE(15539)); t23777; });
(void)({ const Value t23778 = S37_16139; ({ const Value t23779[] = {TX(1540), Value((-22.0)), a2_16140}; invoke(t23778, NM(1048), SITE(15540), t23779, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23780 = a2_16140; ({ const Value t23781[] = {TX(1479), Value(0.9)}; invoke(t23780, NM(1066), SITE(15541), t23781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23782 = a2_16140; ({ const Value t23783[] = {TX(1031), ({ const Value t23784 = S37_16139; ({ const Value t23785[] = {Value(2.0), Value(4.0)}; invoke(t23784, NM(146), SITE(15542), t23785, uint32_t(2)); }); })}; invoke(t23782, NM(1066), SITE(15543), t23783, uint32_t(2)); }); })});
}
} }
(void)({ const Value t23786 = a2_16140; ({ const Value t23787[] = {TX(1384), Value((-20.0))}; invoke(t23786, NM(1108), SITE(15544), t23787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23788 = a2_16140; ({ const Value t23789[] = {TX(1256), Value(2.4)}; invoke(t23788, NM(1066), SITE(15545), t23789, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23790 = a2_16140; ({ const Value t23791[] = {Value(16.5), get(G.Z_1493, NM(653), SITE(15546)), made(SHAPE(240), {Value(true)})}; invoke(t23790, NM(1062), SITE(15547), t23791, uint32_t(3)); }); })});
(void)({ const Value t23792 = S37_16139; ({ const Value t23793[] = {TX(1535), Value((-27.0)), a2_16140}; invoke(t23792, NM(1048), SITE(15548), t23793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23794 = a2_16140; ({ const Value t23795[] = {TX(1536), Value(8.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23794, NM(1066), SITE(15549), t23795, uint32_t(3)); }); })});
Value o_16141 = ({ const Value t23796 = S37_16139; ({ const Value t23797[] = {TX(995), get(G.WC_1448, NM(1005), SITE(15550)), get(G.Z_1493, NM(367), SITE(15551))}; invoke(t23796, NM(477), SITE(15552), t23797, uint32_t(3)); }); });
(void)({ const double t23798 = 1.0; set(o_16141, NM(145), Value(t23798), SITE(15553)); t23798; });
(void)({ const Value t23799 = S37_16139; ({ const Value t23800[] = {TX(1458), Value((-24.0)), o_16141}; invoke(t23799, NM(1048), SITE(15554), t23800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23801 = o_16141; ({ const Value t23802[] = {TX(1086), Value(2.0)}; invoke(t23801, NM(1066), SITE(15555), t23802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23803 = o_16141; ({ const Value t23804[] = {TX(1114), Value(2.4)}; invoke(t23803, NM(1066), SITE(15556), t23804, uint32_t(2)); }); })});
(void)({ const Value t23805 = S37_16139; ({ const Value t23806[] = {({ const Value t23807 = o_16141; ({ const Value t23808[] = {Value((-1.0))}; invoke(t23807, NM(581), SITE(15557), t23808, uint32_t(1)); }); })}; invoke(t23805, NM(343), SITE(15558), t23806, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23809 = a2_16140; ({ const Value t23810[] = {TX(1259), Value(2.0)}; invoke(t23809, NM(1066), SITE(15559), t23810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23811 = a2_16140; ({ const Value t23812[] = {Value(1.0)}; invoke(t23811, NM(581), SITE(15560), t23812, uint32_t(1)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43386
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16331 = c[0]; 
Value from3_16332 = ({ const Value t24875 = S37_16331; ({ const Value t24876[] = {TX(13), TX(9)}; invoke(t24875, NM(1063), SITE(16247), t24876, uint32_t(2)); }); }); Value o_16333 = ({ const Value t24877 = S37_16331; ({ const Value t24878[] = {({ const Value t24879 = S37_16331; ({ const Value t24880[] = {TX(1219), TX(996), TX(1042), TX(995), TX(40)}; invoke(t24879, NM(1063), SITE(16248), t24880, uint32_t(5)); }); }), from3_16332}; invoke(t24877, NM(1064), SITE(16249), t24878, uint32_t(2)); }); }); Value d_16334 = ({ const Value t24881 = S37_16331; ({ const Value t24882[] = {({ const Value t24883 = S37_16331; ({ const Value t24884[] = {G.DOGS_1488}; invoke(t24883, NM(1063), SITE(16250), t24884, uint32_t(1)); }); }), o_16333}; invoke(t24881, NM(1065), SITE(16251), t24882, uint32_t(2)); }); });
(void)({ const Value t24885 = ({ 0.0; undefined; }); set(o_16333, NM(58), t24885, SITE(16252)); t24885; });
(void)(co_await Each{({ const Value t24886 = o_16333; ({ const Value t24887[] = {get(S37_16331, NM(7), SITE(16253)), get(S37_16331, NM(139), SITE(16254)), G.slow2_1487}; invoke(t24886, NM(1062), SITE(16255), t24887, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24888 = S37_16331; ({ const Value t24889[] = {({ const Value t24890[] = {S37_16331, d_16334, ({ const Value t24891 = S37_16331; ({ const Value t24892[] = {Value(2.0), Value(3.0)}; invoke(t24891, NM(1063), SITE(16256), t24892, uint32_t(2)); }); })}; call(G.sniff_6627, undefined, t24890, uint32_t(3)); }), ({ const Value t24893 = o_16333; ({ const Value t24894[] = {({ const Value t24895 = S37_16331; ({ const Value t24896[] = {TX(68), TX(1086), TX(69)}; invoke(t24895, NM(1063), SITE(16257), t24896, uint32_t(3)); }); }), Value(6.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t24893, NM(1066), SITE(16258), t24894, uint32_t(3)); }); })}; invoke(t24888, NM(300), SITE(16259), t24889, uint32_t(2)); }); })});
if (truthy(({ const Value t24897 = S37_16331; ({ const Value t24898[] = {Value(0.5)}; invoke(t24897, NM(254), SITE(16260), t24898, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24899 = o_16333; ({ const Value t24900[] = {({ Value t24901 = get(S37_16331, NM(7), SITE(16261)); add(t24901, Value((num(get(o_16333, NM(145), SITE(16262))) * 1.6))); }), get(S37_16331, NM(139), SITE(16263)), G.slow2_1487}; invoke(t24899, NM(1062), SITE(16264), t24900, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24902 = S37_16331; ({ const Value t24903[] = {({ const Value t24904[] = {S37_16331, d_16334, Value(2.0)}; call(G.sniff_6627, undefined, t24904, uint32_t(3)); }), ({ const Value t24905 = o_16333; ({ const Value t24906[] = {TX(1006), Value(5.0)}; invoke(t24905, NM(1066), SITE(16265), t24906, uint32_t(2)); }); })}; invoke(t24902, NM(300), SITE(16266), t24903, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t24907 = S37_16331; ({ const Value t24908[] = {Value(0.4)}; invoke(t24907, NM(254), SITE(16267), t24908, uint32_t(1)); }); }))) {
{
(void)({ const bool t24909 = true; set(d_16334, NM(1067), Value(t24909), SITE(16268)); t24909; });
(void)(co_await Each{({ const Value t24910 = o_16333; ({ const Value t24911[] = {TX(1112), Value(3.0)}; invoke(t24910, NM(1066), SITE(16269), t24911, uint32_t(2)); }); })});
(void)({ const bool t24912 = false; set(d_16334, NM(1067), Value(t24912), SITE(16270)); t24912; });
}
}
(void)(co_await Each{({ const Value t24913 = o_16333; ({ const Value t24914[] = {Value((equal(from3_16332, TX(13)) ? 1.0 : (-1.0))), G.slow2_1487}; invoke(t24913, NM(581), SITE(16271), t24914, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43694
Value w1626(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16438 = c[0]; 
return ({ const Value t25655 = a2_16438; ({ const Value t25656[] = {Value((-1.0)), G.slow2_1487}; invoke(t25655, NM(581), SITE(16734), t25656, uint32_t(2)); }); });
}
// mist 57415
Value f2069(Value K_19728, double n3_19729, Value z_19730, double a2_19731, Value Y_19732, double n__19733) { Globals& G = *now_; 
if ((!truthy(({ const Value t33147 = G.ROWS3_1957; ({ const Value t33148[] = {Value(n3_19729)}; invoke(t33147, NM(58), SITE(21330), t33148, uint32_t(1)); }); })) || (a2_19731 < 0.02))) {
return undefined;
}
const Value t33149 = K_19728; needObject(t33149); Value c2_19734 = get(t33149, NM(160), SITE(21331)); Value box10_19735 = get(t33149, NM(113), SITE(21332)); Value right_19736 = get(t33149, NM(327), SITE(21333)); Value s2_19737 = get(t33149, NM(78), SITE(21334)); Value f3_19738 = get(t33149, NM(202), SITE(21335)); Value dz_19739 = get(t33149, NM(314), SITE(21336)); Value world_19740 = get(t33149, NM(150), SITE(21337)); Value L3_19741 = get(t33149, NM(192), SITE(21338)); Value css12_19742 = get(t33149, NM(263), SITE(21339)); Value mixc17_19743 = get(t33149, NM(264), SITE(21340)); double m3_19744 = (num(f3_19738) / num(add(z_19730, dz_19739))); double w_19745 = (num(right_19736) - num(get(box10_19735, NM(7), SITE(21341))));
double y02_19746 = 0.0; double lo_19747 = 0.0;
{ double i_19753 = 0.0;
for (; (i_19753 < n__19733); (i_19753 = (i_19753 + 1.0))) {
(void)(y02_19746 = ({ double t33151 = y02_19746; (t33151 + (num(element(Y_19732, i_19753)) / n__19733)); }));
} }
{ double i_19754 = 0.0;
for (; (i_19754 < n__19733); (i_19754 = (i_19754 + 1.0))) {
(void)(lo_19747 = ({ double t33154 = lo_19747; (t33154 + ((Jmax(0.0, ({ Value t33153 = element(Y_19732, i_19754); (num(t33153) - y02_19746); })) * 2.0) / n__19733)); }));
} }
(void)(y02_19746 = ({ double t33155 = y02_19746; (t33155 + lo_19747); }));
double N8_19748 = 16.0; double top3_19749 = (y02_19746 - (23.0 * (0.5 + (0.5 * m3_19744)))); double low9_19750 = (y02_19746 + 30.0); Value col_19751 = ({ const Value t33156[] = {({ const Value t33157[] = {get(L3_19741, NM(303), SITE(21342)), get(L3_19741, NM(363), SITE(21343)), Value((0.55 * (1.0 - num(({ const Value t33158[] = {get(L3_19741, NM(350), SITE(21344)), Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t33158, uint32_t(3)); })))))}; call(mixc17_19743, undefined, t33157, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19741, NM(293), SITE(21345))))))}; call(mixc17_19743, undefined, t33156, uint32_t(3)); }); Value g_19752 = ({ const Value t33159 = c2_19734; ({ const Value t33160[] = {Value(0.0), Value(top3_19749), Value(0.0), Value(low9_19750)}; invoke(t33159, NM(295), SITE(21346), t33160, uint32_t(4)); }); });
for (Walk t33161(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t33161.next();) { const Value t33162 = listOf(t33161.now()); Value u_19755 = element(t33162, 0.0); Value q2_19756 = element(t33162, 1.0);
(void)({ const Value t33163 = g_19752; ({ const Value t33164[] = {u_19755, ({ const Value t33165[] = {col_19751, Value((((0.5 * num(q2_19756)) * a2_19731) * ((n3_19729 == 4.0) ? 1.0 : ((n3_19729 == 6.0) ? 0.8 : 0.5))))}; call(css12_19742, undefined, t33165, uint32_t(2)); })}; invoke(t33163, NM(45), SITE(21347), t33164, uint32_t(2)); }); });
}
(void)({ const Value t33166 = g_19752; set(c2_19734, NM(27), t33166, SITE(21348)); t33166; });
for (Walk t33167(listed({Value(16.0), Value(10.0), Value(5.0)})); t33167.next();) { Value up6_19757 = t33167.now();
{
(void)({ const Value t33168 = c2_19734; invoke(t33168, NM(180), SITE(21349), nullptr, uint32_t(0)); });
{ double i_19759 = 0.0;
for (; (i_19759 <= N8_19748); (i_19759 = (i_19759 + 1.0))) {
{
Value X_19760 = add(s2_19737, Value(((((i_19759 / N8_19748) - 0.3) * w_19745) / m3_19744)));
(void)({ const Value t33170 = c2_19734; ({ const Value t33171[] = {({ Value t33172 = get(box10_19735, NM(7), SITE(21350)); add(t33172, Value(((w_19745 * i_19759) / N8_19748))); }), Value(({ double t33175 = y02_19746; (t33175 - ({ double t33174 = (num(up6_19757) * (0.5 + (0.5 * m3_19744))); (t33174 * (0.75 + (0.7 * num(({ const Value t33173[] = {get(world_19740, NM(137), SITE(21351)), Value((889.0 + n3_19729)), Value((num(X_19760) / (260.0 + (num(z_19730) * 0.4))))}; call(G.noise_261, undefined, t33173, uint32_t(3)); }))))); })); }))}; invoke(t33170, NM(186), SITE(21352), t33171, uint32_t(2)); }); });
}
} }
double y12_19758 = low9_19750;
(void)({ const Value t33176 = c2_19734; ({ const Value t33177[] = {right_19736, Value(y12_19758)}; invoke(t33176, NM(186), SITE(21353), t33177, uint32_t(2)); }); });
(void)({ const Value t33178 = c2_19734; ({ const Value t33179[] = {get(box10_19735, NM(7), SITE(21354)), Value(y12_19758)}; invoke(t33178, NM(186), SITE(21355), t33179, uint32_t(2)); }); });
(void)({ const Value t33180 = c2_19734; invoke(t33180, NM(182), SITE(21356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cirrus 58637
Value f2089(Value deg_20229, Value tan_20230, Box* time_19915, Value st4_19903, Box* k_19920, Box* dz_19913, Box* f3_19921, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Value world_19902, Box* L3_19957, Box* PX_19936, Box* yh_19933, Box* c2_19900, Box* here3_19928) { Globals& G = *now_; 
double z_20231 = 34000.0; double G17_20232 = 9000.0; double drift2_20233 = ({ double t34869 = (num(time_19915->v) * 9.0); (t34869 + (num(get(st4_19903, NM(153), SITE(22600))) * 14000.0)); }); double more8_20234 = (2.0 + std::ceil(((({ double t34870 = ((210.0 * num(k_19920->v)) / 11.0); (t34870 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v)) / G17_20232))); double a2_20235 = (std::floor((({ Value t34872 = add(s2_19923->v, Value(drift2_20233)); (num(t34872) - (({ double t34871 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22601)))); (t34871 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v))); }) / G17_20232)) - more8_20234); double b_20236 = (std::ceil((num(({ Value t34874 = add(s2_19923->v, Value(drift2_20233)); add(t34874, Value((({ double t34873 = (num(right_19935->v) - num(carX_19931->v)); (t34873 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v)))); })) / G17_20232)) + more8_20234); double lean5_20237 = (0.06 + (0.1 * num(({ const Value t34875[] = {get(world_19902, NM(137), SITE(22602)), Value(920.0), Value(std::floor((num(get(st4_19903, NM(153), SITE(22603))) / 24.0)))}; call(G.hash_260, undefined, t34875, uint32_t(3)); }))));
{ Box* i_20238 = box(Value(a2_20235));
for (bool t34876 = false;; t34876 = true) { if (t34876) { i_20238 = box(i_20238->v); (i_20238->v = Value((num(i_20238->v) + 1.0)));
 } if (!less(i_20238->v, Value(b_20236), 2)) break;
{ Box* j_20239 = box(Value(0.0));
for (bool t34877 = false;; t34877 = true) { if (t34877) { j_20239 = box(j_20239->v); (j_20239->v = Value((num(j_20239->v) + 1.0)));
 } if (!less(j_20239->v, Value(4.0), 0)) break;
{
Value come_20241 = ({ const Value t34878[] = {Value((({ double t34879 = (num(get(L3_19957->v, NM(455), SITE(22604))) * 1.1); (t34879 - num(f2090(0.0, world_19902, i_20238, j_20239))); }) / 0.25))}; call(G.clamp4_256, undefined, t34878, uint32_t(1)); });
if (less(come_20241, Value(0.0), 2)) {
continue;
}
Value X_20242 = f2364(Value(((num(({ Value t34880 = i_20238->v; add(t34880, f2090(1.0, world_19902, i_20238, j_20239)); })) * G17_20232) - drift2_20233)), Value(z_20231), carX_19931, s2_19923, f3_19921, dz_19913); double Y2_20243 = (num(yh_19933->v) - ({ double t34881 = (num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(22605)))); (t34881 * (0.34 + (0.62 * num(f2090(2.0, world_19902, i_20238, j_20239))))); })); double W9_20244 = (((60.0 + (150.0 * num(f2090(3.0, world_19902, i_20238, j_20239)))) * num(k_19920->v)) / 11.0);
if ((({ Value t34882 = add(X_20242, Value(W9_20244)); less(t34882, get(box10_19901, NM(7), SITE(22606)), 0); }) || less(Value((num(X_20242) - W9_20244)), right_19935->v, 1))) {
continue;
}
const Value t34888 = listOf(({ const Value t34883 = L3_19957->v; ({ const Value t34884[] = {({ const Value t34885[] = {({ const Value t34886[] = {X_20242, get(box10_19901, NM(7), SITE(22607)), right_19935->v}; call(G.clamp4_256, undefined, t34886, uint32_t(3)); })}; call(tan_20230, undefined, t34885, uint32_t(1)); }), ({ const Value t34887[] = {Value(Y2_20243)}; call(deg_20229, undefined, t34887, uint32_t(1)); }), Value(1.0)}; invoke(t34883, NM(207), SITE(22608), t34884, uint32_t(3)); }); })); Value rim4_20245 = element(t34888, 1.0); Value g_20246 = ({ const Value t34889 = c2_19900->v; ({ const Value t34890[] = {Value((num(X_20242) - W9_20244)), Value(0.0), add(X_20242, Value(W9_20244)), Value(0.0)}; invoke(t34889, NM(295), SITE(22609), t34890, uint32_t(4)); }); }); double A4_20247 = ({ double t34896 = ({ double t34893 = ({ double t34892 = ({ double t34891 = (0.2 * num(come_20241)); (t34891 * (0.5 + (0.5 * num(f2090(4.0, world_19902, i_20238, j_20239))))); }); (t34892 * (1.0 - (0.6 * num(get(L3_19957->v, NM(352), SITE(22610)))))); }); (t34893 * (1.0 - num(get(L3_19957->v, NM(1184), SITE(22611))))); }); (t34896 * (1.0 - num(({ const Value t34894[] = {({ const Value t34895 = get(here3_19928->v, NM(210), SITE(22612)); truthy(t34895) ? t34895 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34894, uint32_t(3)); })))); });
(void)({ const Value t34897 = g_20246; ({ const Value t34898[] = {Value(0.0), ({ const Value t34899[] = {rim4_20245, Value(0.0)}; call(G.css2_1896, undefined, t34899, uint32_t(2)); })}; invoke(t34897, NM(45), SITE(22613), t34898, uint32_t(2)); }); });
(void)({ const Value t34900 = g_20246; ({ const Value t34901[] = {Value(0.35), ({ const Value t34902[] = {rim4_20245, Value(A4_20247)}; call(G.css2_1896, undefined, t34902, uint32_t(2)); })}; invoke(t34900, NM(45), SITE(22614), t34901, uint32_t(2)); }); });
(void)({ const Value t34903 = g_20246; ({ const Value t34904[] = {Value(0.6), ({ const Value t34905[] = {rim4_20245, Value((A4_20247 * 0.7))}; call(G.css2_1896, undefined, t34905, uint32_t(2)); })}; invoke(t34903, NM(45), SITE(22615), t34904, uint32_t(2)); }); });
(void)({ const Value t34906 = g_20246; ({ const Value t34907[] = {Value(1.0), ({ const Value t34908[] = {rim4_20245, Value(0.0)}; call(G.css2_1896, undefined, t34908, uint32_t(2)); })}; invoke(t34906, NM(45), SITE(22616), t34907, uint32_t(2)); }); });
(void)({ const Value t34909 = g_20246; set(c2_19900->v, NM(179), t34909, SITE(22617)); t34909; });
{ double e_20249 = 0.0;
for (; (e_20249 < 4.0); (e_20249 = (e_20249 + 1.0))) {
{
double o_20250 = ((({ double t34911 = (e_20249 - 1.5); (t34911 * (1.6 + (3.0 * num(f2090(5.0, world_19902, i_20238, j_20239))))); }) * num(k_19920->v)) / 14.0); double h0_20251 = ((W9_20244 * lean5_20237) * (0.6 + (0.8 * num(({ const Value t34912[] = {get(world_19902, NM(137), SITE(22618)), Value(928.0), ({ double t34913 = (num(i_20238->v) * 9.0); add(Value(t34913), j_20239->v); }), Value(e_20249)}; call(G.hash_260, undefined, t34912, uint32_t(4)); })))));
(void)({ Value t34917 = c2_19900->v; ({ const double t34916 = (((0.7 + (1.7 * num(({ const Value t34914[] = {get(world_19902, NM(137), SITE(22619)), Value(929.0), ({ double t34915 = (num(i_20238->v) * 9.0); add(Value(t34915), j_20239->v); }), Value(e_20249)}; call(G.hash_260, undefined, t34914, uint32_t(4)); })))) * num(k_19920->v)) / 14.0); set(t34917, NM(183), Value(t34916), SITE(22620)); t34916; }); });
(void)({ const Value t34918 = c2_19900->v; invoke(t34918, NM(180), SITE(22621), nullptr, uint32_t(0)); });
(void)({ const Value t34919 = c2_19900->v; ({ const Value t34920[] = {Value((num(X_20242) - W9_20244)), Value(((Y2_20243 + (o_20250 * 0.5)) + (h0_20251 * 0.4)))}; invoke(t34919, NM(187), SITE(22622), t34920, uint32_t(2)); }); });
(void)({ const Value t34921 = c2_19900->v; ({ const Value t34922[] = {Value((num(X_20242) - (W9_20244 * 0.1))), Value((Y2_20243 + o_20250)), add(X_20242, Value(W9_20244)), Value(((Y2_20243 + (o_20250 * 1.7)) - h0_20251))}; invoke(t34921, NM(243), SITE(22623), t34922, uint32_t(4)); }); });
(void)({ const Value t34923 = c2_19900->v; invoke(t34923, NM(184), SITE(22624), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// H6 59176
double f2102(Value i_20352, Value P15_20038, Value V5_20039) { 
return ({ Value t35255 = element(P15_20038, i_20352); (num(t35255) - num(element(V5_20039, i_20352))); });
}
// foam 59645
double f2150(double i_20731, Value world_19902, double n3_20706, double i0_20709, Box* time_19915, Value z_20707) { Globals& G = *now_; 
return ({ Value t35948 = ({ const Value t35944[] = {Value(({ double t35946 = (0.35 + (0.9 * num(({ const Value t35945[] = {get(world_19902, NM(137), SITE(23127)), Value((759.0 + n3_20706)), Value(((i0_20709 + i_20731) * 0.83))}; call(G.noise_261, undefined, t35945, uint32_t(3)); })))); (t35946 + (0.35 * std::sin(((num(time_19915->v) * 0.8) + ((i0_20709 + i_20731) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_256, undefined, t35944, uint32_t(3)); }); (num(t35948) * num(({ const Value t35947[] = {Value((1500.0 / num(z_20707))), Value(0.5), Value(1.5)}; call(G.clamp4_256, undefined, t35947, uint32_t(3)); }))); });
}
// at15 59689
Value f2157(Value p_20789, Value t_20790, Value E2_20761, Value n3_20752, Box* land2_19918, Value b_20757, double turn7_20765, Box* f3_19921, Box* dz_19913, Box* WX_19958, Value FRONT3_20043) { Globals& G = *now_; 
Value A4_20791 = element(E2_20761, ((num(p_20789) - num(n3_20752)) + 1.0)); Value B14_20792 = element(E2_20761, ((num(p_20789) - num(n3_20752)) + 2.0));
if ((!truthy(A4_20791) || !truthy(B14_20792))) {
return null;
}
Value za_20793 = f2152(p_20789, FRONT3_20043); Value zb_20794 = f2152(add(p_20789, Value(1.0)), FRONT3_20043); Value zz_20795 = ({ const Value t36090[] = {za_20793, zb_20794, t_20790}; call(G.mix3_257, undefined, t36090, uint32_t(3)); });
return listed({({ Value t36096 = ({ Value t36092 = ({ const Value t36091[] = {element(A4_20791, 0.0), element(B14_20792, 0.0), t_20790}; call(G.mix3_257, undefined, t36091, uint32_t(3)); }); add(t36092, Value((((turn7_20765 * std::sin((std::log(num(zz_20795)) * 3.4))) * num(f3_19921->v)) / num(zz_20795)))); }); add(t36096, Value(({ double t36095 = ((less(zz_20795, Value(53.0), 0) ? 0.0 : ({ Value t36094 = f2158(zz_20795, land2_19918, b_20757); (num(t36094) - num(({ const Value t36093[] = {f2158(za_20793, land2_19918, b_20757), f2158(zb_20794, land2_19918, b_20757), t_20790}; call(G.mix3_257, undefined, t36093, uint32_t(3)); }))); })) * num(f3_19921->v)); (t36095 / num(add(zz_20795, dz_19913->v))); }))); }), ({ const Value t36097[] = {element(A4_20791, 1.0), element(B14_20792, 1.0), t_20790}; call(G.mix3_257, undefined, t36097, uint32_t(3)); }), Value(({ double t36098 = ((4.0 * num((truthy(WX_19958->v) ? get(WX_19958->v, NM(1451), SITE(23193)) : Value(1.0)))) * num(f3_19921->v)); (t36098 / num(add(zz_20795, dz_19913->v))); }))});
}
// function 59752
Value w2165(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20837 = c[0]; Value q2_20838 = c[1]; 
return ({ const Value t36131 = c2_19900->v; const Value t36132 = element(t36131, (truthy(q2_20838) ? TX(116) : TX(117))); ({ const Value t36133[] = {element(p_20837, 0.0), element(p_20837, 1.0)}; call(t36132, t36131, t36133, uint32_t(2)); }); });
}
// fronts14 59893
Value f2176(Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Value world_19902, Box* near13_20044, Box* clearOf_20051, Box* PX_19936, Box* PY_19937, Box* line9_19996, Box* c2_19900, Box* L3_19957, Box* hour_19975, Box* win3_19979, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* kit__20007) { Globals& G = *now_; 
double z_20905 = 60.0; double m3_20906 = (num(f3_19921->v) / num(add(Value(z_20905), dz_19913->v))); double G17_20907 = 17.0; double a2_20908 = std::floor((((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23331)))) / m3_20906)) - 30.0) / G17_20907)); double b_20909 = std::ceil((num(add(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_20906))), Value(12.0))) / G17_20907)); double blur3_20910 = (num(smear_20001->v) * m3_20906);
{ Box* i_20911 = box(Value(a2_20908));
for (bool t36328 = false;; t36328 = true) { if (t36328) { i_20911 = box(i_20911->v); (i_20911->v = Value((num(i_20911->v) + 1.0)));
 } if (!less(i_20911->v, Value(b_20909), 2)) break;
{
double X_20912 = (num(i_20911->v) * G17_20907); Value t_20914 = ({ const Value t36329[] = {made(SHAPE(414), {world_19902, near13_20044->v}), Value(X_20912)}; call(G.homeAt_374, undefined, t36329, uint32_t(2)); });
if (((!truthy(t_20914) || less(f2177(0.0, world_19902, i_20911), Value(0.66), 1)) || !f2417(Value((X_20912 + 8.0)), Value(24.0), near13_20044))) {
continue;
}
double W9_20915 = ((10.0 + (6.0 * num(f2177(1.0, world_19902, i_20911)))) * m3_20906); double fl_20916 = (1.0 + double(i32((num(f2177(2.0, world_19902, i_20911)) * 3.0)) | i32(0.0))); double H6_20917 = (((fl_20916 * 2.9) + 0.8) * m3_20906); Value x_20918 = f2364(Value(X_20912), Value(z_20905), carX_19931, s2_19923, f3_19921, dz_19913); double y_20919 = (f2365(({ const Value t36330 = world_19902; ({ const Value t36331[] = {Value((X_20912 + 7.0))}; invoke(t36330, NM(42), SITE(23332), t36331, uint32_t(1)); }); }), Value(z_20905), yh_19933, H0_19930, f3_19921, dz_19913) + 2.0); Value gable_20920 = f2177(3.0, world_19902, i_20911); double roof5_20921 = (less(gable_20920, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2177(4.0, world_19902, i_20911)))) * m3_20906) : (0.5 * m3_20906)); Value wall5_20922 = ({ Value t36332 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t36332, double(i32((num(f2177(5.0, world_19902, i_20911)) * 5.0)) | i32(0.0))); }); Value ink2_20923 = ({ const Value t36333[] = {line9_19996->v, Value(0.55)}; call(G.css2_1896, undefined, t36333, uint32_t(2)); });
(void)({ const Value t36334 = ink2_20923; set(c2_19900->v, NM(179), t36334, SITE(23333)); t36334; });
(void)({ const double t36335 = 1.0; set(c2_19900->v, NM(183), Value(t36335), SITE(23334)); t36335; });
if (truthy(({ const Value t36336 = get(get(world_19902, NM(79), SITE(23335)), NM(412), SITE(23336)); !truthy(t36336) ? t36336 : Value(less(f2177(9.0, world_19902, i_20911), Value(0.42), 0)); }))) {
{
(void)({ const Value t36337 = get(world_19902, NM(79), SITE(23337)); ({ const Value t36338[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), x_20918, Value(y_20919), Value(m3_20906), made(SHAPE(415), {Value((7.4 + (2.0 * num(f2177(1.0, world_19902, i_20911))))), Value(2.0), ({ Value t36339 = get(world_19902, NM(137), SITE(23338)); add(t36339, Value((num(i_20911->v) * 7.0))); })})}; invoke(t36337, NM(412), SITE(23339), t36338, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t36340 = c2_19900->v; invoke(t36340, NM(180), SITE(23340), nullptr, uint32_t(0)); });
(void)({ const Value t36341 = c2_19900->v; ({ const Value t36342[] = {x_20918, Value((y_20919 - H6_20917)), Value(W9_20915), Value(H6_20917)}; invoke(t36341, NM(245), SITE(23341), t36342, uint32_t(4)); }); });
(void)({ Value t36348 = c2_19900->v; ({ const Value t36347 = ({ const Value t36343[] = {({ const Value t36344[] = {({ const Value t36345 = L3_19957->v; ({ const Value t36346[] = {wall5_20922}; invoke(t36345, NM(297), SITE(23342), t36346, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23343)), Value(0.2)}; call(G.mixc2_1897, undefined, t36344, uint32_t(3)); })}; call(G.css2_1896, undefined, t36343, uint32_t(1)); }); set(t36348, NM(27), t36347, SITE(23344)); t36347; }); });
(void)({ const Value t36349 = c2_19900->v; invoke(t36349, NM(182), SITE(23345), nullptr, uint32_t(0)); });
(void)({ const Value t36350 = c2_19900->v; invoke(t36350, NM(184), SITE(23346), nullptr, uint32_t(0)); });
(void)({ const Value t36351 = c2_19900->v; invoke(t36351, NM(180), SITE(23347), nullptr, uint32_t(0)); });
if (less(gable_20920, Value(0.3), 0)) {
{
(void)({ const Value t36352 = c2_19900->v; ({ const Value t36353[] = {Value((num(x_20918) - (0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36352, NM(187), SITE(23348), t36353, uint32_t(2)); }); });
(void)({ const Value t36354 = c2_19900->v; ({ const Value t36355[] = {add(x_20918, Value((W9_20915 / 2.0))), Value(((y_20919 - H6_20917) - (roof5_20921 * 1.3)))}; invoke(t36354, NM(186), SITE(23349), t36355, uint32_t(2)); }); });
(void)({ const Value t36356 = c2_19900->v; ({ const Value t36357[] = {add(add(x_20918, Value(W9_20915)), Value((0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36356, NM(186), SITE(23350), t36357, uint32_t(2)); }); });
}
} else {
if (less(gable_20920, Value(0.75), 0)) {
{
(void)({ const Value t36358 = c2_19900->v; ({ const Value t36359[] = {Value((num(x_20918) - (0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36358, NM(187), SITE(23351), t36359, uint32_t(2)); }); });
(void)({ const Value t36360 = c2_19900->v; ({ const Value t36361[] = {add(x_20918, Value((0.9 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921))}; invoke(t36360, NM(186), SITE(23352), t36361, uint32_t(2)); }); });
(void)({ const Value t36362 = c2_19900->v; ({ const Value t36363[] = {Value((num(add(x_20918, Value(W9_20915))) - (0.9 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921))}; invoke(t36362, NM(186), SITE(23353), t36363, uint32_t(2)); }); });
(void)({ const Value t36364 = c2_19900->v; ({ const Value t36365[] = {add(add(x_20918, Value(W9_20915)), Value((0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36364, NM(186), SITE(23354), t36365, uint32_t(2)); }); });
Value q2_20928 = add(x_20918, Value((W9_20915 * 0.72)));
(void)({ const Value t36366 = c2_19900->v; ({ const Value t36367[] = {q2_20928, Value(((y_20919 - H6_20917) - (roof5_20921 * 0.8)))}; invoke(t36366, NM(187), SITE(23355), t36367, uint32_t(2)); }); });
(void)({ const Value t36368 = c2_19900->v; ({ const Value t36369[] = {q2_20928, Value((((y_20919 - H6_20917) - roof5_20921) - (1.0 * m3_20906)))}; invoke(t36368, NM(186), SITE(23356), t36369, uint32_t(2)); }); });
(void)({ const Value t36370 = c2_19900->v; ({ const Value t36371[] = {add(q2_20928, Value((0.8 * m3_20906))), Value((((y_20919 - H6_20917) - roof5_20921) - (1.0 * m3_20906)))}; invoke(t36370, NM(186), SITE(23357), t36371, uint32_t(2)); }); });
(void)({ const Value t36372 = c2_19900->v; ({ const Value t36373[] = {add(q2_20928, Value((0.8 * m3_20906))), Value(((y_20919 - H6_20917) - (roof5_20921 * 0.8)))}; invoke(t36372, NM(186), SITE(23358), t36373, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36374 = c2_19900->v; ({ const Value t36375[] = {Value((num(x_20918) - (0.2 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921)), Value((W9_20915 + (0.4 * m3_20906))), Value(roof5_20921)}; invoke(t36374, NM(245), SITE(23359), t36375, uint32_t(4)); }); });
}
}
(void)({ const Value t36376 = c2_19900->v; invoke(t36376, NM(185), SITE(23360), nullptr, uint32_t(0)); });
(void)({ Value t36382 = c2_19900->v; ({ const Value t36381 = ({ const Value t36377[] = {({ const Value t36378[] = {({ const Value t36379 = L3_19957->v; ({ const Value t36380[] = {(less(gable_20920, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36379, NM(405), SITE(23361), t36380, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23362)), Value(0.2)}; call(G.mixc2_1897, undefined, t36378, uint32_t(3)); })}; call(G.css2_1896, undefined, t36377, uint32_t(1)); }); set(t36382, NM(27), t36381, SITE(23363)); t36381; }); });
(void)({ const Value t36383 = c2_19900->v; invoke(t36383, NM(182), SITE(23364), nullptr, uint32_t(0)); });
(void)({ const Value t36384 = c2_19900->v; invoke(t36384, NM(184), SITE(23365), nullptr, uint32_t(0)); });
double nw_20924 = Jmax(2.0, Jround(((W9_20915 / m3_20906) / 3.0))); bool shopF_20925 = less(f2177(6.0, world_19902, i_20911), Value(0.4), 0); double open__20926 = ({ double t36388 = ({ Value t36387 = ({ const Value t36385[] = {get(L3_19957->v, NM(378), SITE(23366)), f2177(8.0, world_19902, i_20911), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1932, undefined, t36385, uint32_t(5)); }); (num(t36387) * (1.0 - (0.8 * num(({ const Value t36386[] = {hour_19975->v, add(Value(22.0), f2177(9.0, world_19902, i_20911)), add(Value(22.1), f2177(9.0, world_19902, i_20911))}; call(G.ease_259, undefined, t36386, uint32_t(3)); }))))); }); (t36388 * (less(hour_19975->v, add(Value(5.0), f2177(9.0, world_19902, i_20911)), 0) ? 0.2 : 1.0)); });
{ double u_20929 = 0.0;
for (; (u_20929 < fl_20916); (u_20929 = (u_20929 + 1.0))) {
{ double j_20930 = 0.0;
for (; (j_20930 < nw_20924); (j_20930 = (j_20930 + 1.0))) {
{
double wx_20931 = (num(add(x_20918, Value(((W9_20915 * (j_20930 + 0.5)) / nw_20924)))) - (0.55 * m3_20906)); double wy_20932 = (y_20919 - (((u_20929 * 2.9) + 2.3) * m3_20906)); Value on13_20933 = ({ const Value t36391[] = {({ const Value t36392[] = {i_20911->v, Value(j_20930), Value((u_20929 + 7.0))}; call(G.hash_260, undefined, t36392, uint32_t(3)); }), ({ const Value t36393[] = {i_20911->v, Value(j_20930), Value((u_20929 + 8.0))}; call(G.hash_260, undefined, t36393, uint32_t(3)); })}; call(win3_19979->v, undefined, t36391, uint32_t(2)); });
if ((!truthy(u_20929) && shopF_20925)) {
continue;
}
(void)({ Value t36400 = c2_19900->v; ({ const Value t36399 = ({ const Value t36394[] = {({ const Value t36395[] = {({ const Value t36396[] = {({ const Value t36397 = L3_19957->v; ({ const Value t36398[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36397, NM(297), SITE(23367), t36398, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23368)), Value(0.3)}; call(G.mixc2_1897, undefined, t36396, uint32_t(3)); }), G.WARM10_1971, Value((0.85 * num(on13_20933)))}; call(G.mixc2_1897, undefined, t36395, uint32_t(3)); })}; call(G.css2_1896, undefined, t36394, uint32_t(1)); }); set(t36400, NM(27), t36399, SITE(23369)); t36399; }); });
(void)({ const Value t36401 = c2_19900->v; ({ const Value t36402[] = {Value(wx_20931), Value(wy_20932), Value((1.1 * m3_20906)), Value((1.35 * m3_20906))}; invoke(t36401, NM(46), SITE(23370), t36402, uint32_t(4)); }); });
if (truthy(({ const bool t36403 = (blur3_20910 < 9.0); !t36403 ? Value(t36403) : Value(u_20929); }))) {
(void)({ const Value t36404 = c2_19900->v; ({ const Value t36405[] = {Value(wx_20931), Value(wy_20932), Value((1.1 * m3_20906)), Value((1.35 * m3_20906))}; invoke(t36404, NM(389), SITE(23371), t36405, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20925) {
{
(void)({ Value t36411 = c2_19900->v; ({ const Value t36410 = ({ const Value t36406[] = {({ const Value t36407[] = {({ const Value t36408 = L3_19957->v; ({ const Value t36409[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36408, NM(297), SITE(23372), t36409, uint32_t(1)); }); }), G.WARM10_1971, Value((0.55 * open__20926))}; call(G.mixc2_1897, undefined, t36407, uint32_t(3)); })}; call(G.css2_1896, undefined, t36406, uint32_t(1)); }); set(t36411, NM(27), t36410, SITE(23373)); t36410; }); });
(void)({ const Value t36412 = c2_19900->v; ({ const Value t36413[] = {add(x_20918, Value((0.6 * m3_20906))), Value((y_20919 - (2.4 * m3_20906))), Value((W9_20915 - (1.2 * m3_20906))), Value((2.0 * m3_20906))}; invoke(t36412, NM(46), SITE(23374), t36413, uint32_t(4)); }); });
(void)({ Value t36419 = c2_19900->v; ({ const Value t36418 = ({ const Value t36414[] = {({ const Value t36415 = L3_19957->v; ({ const Value t36416[] = {({ Value t36417 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36417, double(i32((num(f2177(7.0, world_19902, i_20911)) * 3.0)) | i32(0.0))); })}; invoke(t36415, NM(297), SITE(23375), t36416, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t36414, uint32_t(1)); }); set(t36419, NM(27), t36418, SITE(23376)); t36418; }); });
(void)({ const Value t36420 = c2_19900->v; invoke(t36420, NM(180), SITE(23377), nullptr, uint32_t(0)); });
(void)({ const Value t36421 = c2_19900->v; ({ const Value t36422[] = {add(x_20918, Value((0.4 * m3_20906))), Value((y_20919 - (2.9 * m3_20906)))}; invoke(t36421, NM(187), SITE(23378), t36422, uint32_t(2)); }); });
(void)({ const Value t36423 = c2_19900->v; ({ const Value t36424[] = {Value((num(add(x_20918, Value(W9_20915))) - (0.4 * m3_20906))), Value((y_20919 - (2.9 * m3_20906)))}; invoke(t36423, NM(186), SITE(23379), t36424, uint32_t(2)); }); });
(void)({ const Value t36425 = c2_19900->v; ({ const Value t36426[] = {add(x_20918, Value(W9_20915)), Value((y_20919 - (2.3 * m3_20906)))}; invoke(t36425, NM(186), SITE(23380), t36426, uint32_t(2)); }); });
(void)({ const Value t36427 = c2_19900->v; ({ const Value t36428[] = {x_20918, Value((y_20919 - (2.3 * m3_20906)))}; invoke(t36427, NM(186), SITE(23381), t36428, uint32_t(2)); }); });
(void)({ const Value t36429 = c2_19900->v; invoke(t36429, NM(182), SITE(23382), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2176(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19902 = c.fn->held_()[7]; Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19903 = c.fn->held_()[19]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2176(f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, world_19902, near13_20044, clearOf_20051, PX_19936, PY_19937, line9_19996, c2_19900, L3_19957, hour_19975, win3_19979, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, kit__20007)); }
// function 61354
Value w2457(const Call& c) { (void)c;   const Value RR__20126 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1933(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), RR__20126);
}
// flood2 62601
Value f2476(Value X_22782, Value z_22783, Value dir_22784, double E2_22785, Value reach8_22786, Value hi_22787, double gap3_22788, Box* dz_19913, Box* f3_19921, Box* PX_19936, Box* PY_19937, Value world_19902, Box* right_19935, Value box10_19901, Value pools5_20171, Box* c2_19900, Box* yh_19933, Box* white2_19951, Box* L3_19957, Box* carX_19931, Box* RG_19914, Box* here3_19928, Value edge5_20122, Value A3_20040, Value back5_20123, Value N__20041, Box* bot_19934, Box* s2_19923, Box* H0_19930, Box* ra_19952, Box* rt_19954, Box* rb_19953, double M7_20037, Box* X02_20035, double dX_20034, Value P15_20038) { Globals& G = *now_; if (missing(hi_22787)) hi_22787 = Value(0.0); if (missing(gap3_22788)) gap3_22788 = 0.55; 
Value Z6_22789 = add(z_22783, dz_19913->v); double m3_22790 = (num(f3_19921->v) / num(Z6_22789)); Value x_22791 = f2364(X_22782, z_22783, carX_19931, s2_19923, f3_19921, dz_19913); double y_22792 = f2365(({ const Value t40753 = world_19902; ({ const Value t40754[] = {X_22782}; invoke(t40753, NM(42), SITE(25938), t40754, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913);
if (((E2_22785 < 0.02) || (less(dir_22784, Value(0.0), 1) ? (less(x_22791, right_19935->v, 1) || less(x_22791, Value(({ Value t40755 = get(box10_19901, NM(7), SITE(25939)); (num(t40755) - ((num(reach8_22786) * m3_22790) * 1.2)); })), 0)) : (less(x_22791, get(box10_19901, NM(7), SITE(25940)), 0) || less(x_22791, add(right_19935->v, Value(((num(reach8_22786) * m3_22790) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22793 = add(X_22782, Value(((num(dir_22784) * num(reach8_22786)) * 0.3))); Value had_22794 = ({ const Value t40756 = pools5_20171; ({ const Value t40757[] = {Value(function(w2477, "", 2, {mid5_22793, reach8_22786}, 2)), Value(0.0)}; invoke(t40756, NM(470), SITE(25941), t40757, uint32_t(2)); }); });
(void)({ const Value t40758 = pools5_20171; ({ const Value t40759[] = {listed({mid5_22793, reach8_22786, Value(E2_22785)})}; invoke(t40758, NM(2), SITE(25942), t40759, uint32_t(1)); }); });
Value dodge_22795 = call(G.dodges_2027, undefined, nullptr, uint32_t(0)); double top3_22796 = 5.0; double steps3_22797 = (truthy(({ const Value t40760 = dodge_22795; !truthy(t40760) ? t40760 : Value(!equal(get(c2_19900->v, NM(339), SITE(25943)), Value(true))); })) ? 0.0 : 3.0); Value near__22798 = f2409(X_22782, world_19902); double tall2_22799 = Jmax(0.8, ((y_22792 - num(yh_19933->v)) / m3_22790)); Value T6_22800 = ({ const Value t40761[] = {made(SHAPE(439), {Z6_22789, Value(tall2_22799), f3_19921->v, dir_22784, hi_22787, reach8_22786, Value(gap3_22788), listed({Value((num((less(near__22798, Value(90.0), 0) ? near__22798 : Value((num(z_22783) - 2.0)))) - num(z_22783))), Value((num(f2408(X_22782, world_19902)) - num(z_22783)))}), Value(((less(f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.4), 1) || less(white2_19951->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22797), get(L3_19957->v, NM(783), SITE(25944)), Value(top3_22796)})}; call(G.patch2_6561, undefined, t40761, uint32_t(1)); });
if (!truthy(T6_22800)) {
return undefined;
}
Value k2_22801 = ({ const Value t40762[] = {Value(((E2_22785 / num(add(Value(1.0), had_22794))) / top3_22796))}; call(G.clamp4_256, undefined, t40762, uint32_t(1)); }); double up6_22802 = (({ double t40767 = f2365(({ const Value t40763 = world_19902; ({ const Value t40764[] = {add(X_22782, Value((num(dir_22784) * 25.0)))}; invoke(t40763, NM(42), SITE(25945), t40764, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913); (t40767 - f2365(({ const Value t40765 = world_19902; ({ const Value t40766[] = {X_22782}; invoke(t40765, NM(42), SITE(25946), t40766, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913)); }) / (25.0 * m3_22790)); double lean5_22803 = ((num(x_22791) - num(carX_19931->v)) / (tall2_22799 * m3_22790));

(void)({ const Value t40768 = c2_19900->v; invoke(t40768, NM(35), SITE(25947), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19914->v, get(here3_19928->v, NM(404), SITE(25948))), NM(159), SITE(25949)))) {
{
(void)({ const Value t40769 = c2_19900->v; invoke(t40769, NM(180), SITE(25950), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t40770 = c2_19900->v; invoke(t40770, NM(317), SITE(25951), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19900->v, NM(339), SITE(25952)), Value(true))) {
{
(void)({ const Value t40771 = TX(1946); set(c2_19900->v, NM(238), t40771, SITE(25953)); t40771; });
(void)({ Value t40773 = c2_19900->v; ({ const double t40772 = ((Jpow((1.0 + (num(k2_22801) * top3_22796)), (1.0 / steps3_22797)) - 1.0) / (Jpow((1.0 + top3_22796), (1.0 / steps3_22797)) - 1.0)); set(t40773, NM(30), Value(t40772), SITE(25954)); t40772; }); });
(void)f2478(c2_19900->v, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
{ double i_22821 = 0.0;
for (; (i_22821 < steps3_22797); (i_22821 = (i_22821 + 1.0))) {
(void)({ const Value t40775 = c2_19900->v; ({ const Value t40776[] = {get(T6_22800, NM(792), SITE(25955)), get(T6_22800, NM(255), SITE(25956)), get(T6_22800, NM(257), SITE(25957)), Value(({ Value t40777 = get(T6_22800, NM(256), SITE(25958)); (num(t40777) - num(get(T6_22800, NM(255), SITE(25959)))); })), Value(({ Value t40778 = get(T6_22800, NM(258), SITE(25960)); (num(t40778) - num(get(T6_22800, NM(257), SITE(25961)))); }))}; invoke(t40775, NM(47), SITE(25962), t40776, uint32_t(5)); }); });
} }
(void)({ const Value t40779 = c2_19900->v; invoke(t40779, NM(40), SITE(25963), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22795)) {
{
(void)({ const Value t40780 = TX(1947); set(c2_19900->v, NM(238), t40780, SITE(25964)); t40780; });
(void)({ const Value t40781 = k2_22801; set(c2_19900->v, NM(30), t40781, SITE(25965)); t40781; });
(void)f2478(c2_19900->v, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
(void)({ const Value t40782 = c2_19900->v; ({ const Value t40783[] = {get(T6_22800, NM(792), SITE(25966)), get(T6_22800, NM(255), SITE(25967)), get(T6_22800, NM(257), SITE(25968)), Value(({ Value t40784 = get(T6_22800, NM(256), SITE(25969)); (num(t40784) - num(get(T6_22800, NM(255), SITE(25970)))); })), Value(({ Value t40785 = get(T6_22800, NM(258), SITE(25971)); (num(t40785) - num(get(T6_22800, NM(257), SITE(25972)))); }))}; invoke(t40782, NM(47), SITE(25973), t40783, uint32_t(5)); }); });
(void)({ const Value t40786 = c2_19900->v; invoke(t40786, NM(40), SITE(25974), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19900->v, NM(1535), SITE(25975))) || !truthy(get(c2_19900->v, NM(246), SITE(25976))))) {
{
(void)({ const Value t40787 = c2_19900->v; invoke(t40787, NM(40), SITE(25977), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22805 = ({ const Value t40788 = c2_19900->v; invoke(t40788, NM(246), SITE(25978), nullptr, uint32_t(0)); }); Value xs_22806 = ({ const Value t40789 = listed({get(T6_22800, NM(255), SITE(25979)), get(T6_22800, NM(256), SITE(25980))}); ({ const Value t40790[] = {Value(function(w2479, "", 1, {T6_22800, x_22791, dir_22784, Value(lean5_22803)}, 2))}; invoke(t40789, NM(501), SITE(25981), t40790, uint32_t(1)); }); }); Value ys_22807 = ({ const Value t40791 = listed({get(T6_22800, NM(255), SITE(25982)), get(T6_22800, NM(256), SITE(25983))}); ({ const Value t40792[] = {Value(function(w2481, "", 1, {T6_22800, Value(y_22792), Value(up6_22802)}, 2))}; invoke(t40791, NM(501), SITE(25984), t40792, uint32_t(1)); }); }); double x02_22808 = std::floor(num(({ double t40797 = ({ Value t40796 = get(M_2_22805, NM(126), SITE(25985)); (num(t40796) * ({ Value t40795 = get(box10_19901, NM(7), SITE(25986)); Jmax(num(t40795), num(({ const Value t40793 = global(NM(14), SITE(25987)); ({ Arr* t40794 = array(1); spread(t40794, xs_22806); const Value t40794r = invoke(t40793, NM(252), SITE(25988), t40794->a, uint32_t(t40794->n)); keep(t40794); t40794r; }); }))); })); }); add(Value(t40797), get(M_2_22805, NM(247), SITE(25989))); }))); double x2_22809 = std::ceil(num(({ double t40801 = ({ Value t40800 = get(M_2_22805, NM(126), SITE(25990)); (num(t40800) * Jmin(num(right_19935->v), num(({ const Value t40798 = global(NM(14), SITE(25991)); ({ Arr* t40799 = array(1); spread(t40799, xs_22806); const Value t40799r = invoke(t40798, NM(251), SITE(25992), t40799->a, uint32_t(t40799->n)); keep(t40799); t40799r; }); })))); }); add(Value(t40801), get(M_2_22805, NM(247), SITE(25993))); }))); double y02_22810 = std::floor(num(({ double t40806 = ({ Value t40805 = get(M_2_22805, NM(248), SITE(25994)); (num(t40805) * ({ Value t40804 = get(box10_19901, NM(8), SITE(25995)); Jmax(num(t40804), num(({ const Value t40802 = global(NM(14), SITE(25996)); ({ Arr* t40803 = array(1); spread(t40803, ys_22807); const Value t40803r = invoke(t40802, NM(252), SITE(25997), t40803->a, uint32_t(t40803->n)); keep(t40803); t40803r; }); }))); })); }); add(Value(t40806), get(M_2_22805, NM(202), SITE(25998))); }))); double y2_22811 = std::ceil(num(({ double t40810 = ({ Value t40809 = get(M_2_22805, NM(248), SITE(25999)); (num(t40809) * Jmin(num(bot_19934->v), num(({ const Value t40807 = global(NM(14), SITE(26000)); ({ Arr* t40808 = array(1); spread(t40808, ys_22807); const Value t40808r = invoke(t40807, NM(251), SITE(26001), t40808->a, uint32_t(t40808->n)); keep(t40808); t40808r; }); })))); }); add(Value(t40810), get(M_2_22805, NM(202), SITE(26002))); }))); double w0_22812 = (x2_22809 - x02_22808); double h0_22813 = (y2_22811 - y02_22810);
if (((w0_22812 < 2.0) || (h0_22813 < 2.0))) {
{
(void)({ const Value t40811 = c2_19900->v; invoke(t40811, NM(40), SITE(26003), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40812 = G.pool__2025; if (t40812.none()) { t40812 = ({ const Value t40813 = global(NM(5), SITE(26004)); ({ const Value t40814[] = {TX(19)}; invoke(t40813, NM(41), SITE(26005), t40814, uint32_t(1)); }); }); G.pool__2025 = t40812; } t40812; });
if ((less(get(G.pool__2025, NM(29), SITE(26006)), Value(w0_22812), 0) || less(get(G.pool__2025, NM(42), SITE(26007)), Value(h0_22813), 0))) {
{
(void)({ Value t40816 = G.pool__2025; ({ const double t40815 = Jmax(num(get(G.pool__2025, NM(29), SITE(26008))), w0_22812); set(t40816, NM(29), Value(t40815), SITE(26009)); t40815; }); });
(void)({ Value t40818 = G.pool__2025; ({ const double t40817 = Jmax(num(get(G.pool__2025, NM(42), SITE(26010))), h0_22813); set(t40818, NM(42), Value(t40817), SITE(26011)); t40817; }); });
}
}
Value p_22814 = ({ const Value t40819 = G.pool__2025; ({ const Value t40820[] = {TX(20)}; invoke(t40819, NM(43), SITE(26012), t40820, uint32_t(1)); }); });
(void)({ const Value t40821 = c2_19900->v; ({ const Value t40822[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40821, NM(568), SITE(26013), t40822, uint32_t(6)); }); });
(void)({ const Value t40823 = TX(623); set(c2_19900->v, NM(238), t40823, SITE(26014)); t40823; });
double part__22815 = ((Jpow((1.0 + (num(k2_22801) * top3_22796)), (1.0 / steps3_22797)) - 1.0) / (Jpow((1.0 + top3_22796), (1.0 / steps3_22797)) - 1.0));
{ double i_22826 = 0.0;
for (; (i_22826 < steps3_22797); (i_22826 = (i_22826 + 1.0))) {
{
(void)({ const Value t40825 = p_22814; ({ const Value t40826[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40825, NM(568), SITE(26015), t40826, uint32_t(6)); }); });
(void)({ const Value t40827 = TX(110); set(p_22814, NM(238), t40827, SITE(26016)); t40827; });
(void)({ const Value t40828 = p_22814; ({ const Value t40829[] = {get(c2_19900->v, NM(1535), SITE(26017)), Value(x02_22808), Value(y02_22810), Value(w0_22812), Value(h0_22813), Value(0.0), Value(0.0), Value(w0_22812), Value(h0_22813)}; invoke(t40828, NM(47), SITE(26018), t40829, uint32_t(9)); }); });
(void)({ const Value t40830 = TX(1948); set(p_22814, NM(238), t40830, SITE(26019)); t40830; });
(void)({ const Value t40831 = p_22814; ({ const Value t40832[] = {get(M_2_22805, NM(126), SITE(26020)), get(M_2_22805, NM(127), SITE(26021)), get(M_2_22805, NM(160), SITE(26022)), get(M_2_22805, NM(248), SITE(26023)), Value((num(get(M_2_22805, NM(247), SITE(26024))) - x02_22808)), Value((num(get(M_2_22805, NM(202), SITE(26025))) - y02_22810))}; invoke(t40831, NM(568), SITE(26026), t40832, uint32_t(6)); }); });
(void)f2478(p_22814, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
(void)({ const Value t40833 = p_22814; ({ const Value t40834[] = {get(T6_22800, NM(792), SITE(26027)), get(T6_22800, NM(255), SITE(26028)), get(T6_22800, NM(257), SITE(26029)), Value(({ Value t40835 = get(T6_22800, NM(256), SITE(26030)); (num(t40835) - num(get(T6_22800, NM(255), SITE(26031)))); })), Value(({ Value t40836 = get(T6_22800, NM(258), SITE(26032)); (num(t40836) - num(get(T6_22800, NM(257), SITE(26033)))); }))}; invoke(t40833, NM(47), SITE(26034), t40834, uint32_t(5)); }); });
(void)({ const Value t40837 = TX(1949); set(p_22814, NM(238), t40837, SITE(26035)); t40837; });
(void)({ const Value t40838 = TX(291); set(p_22814, NM(27), t40838, SITE(26036)); t40838; });
(void)({ const Value t40839 = p_22814; ({ const Value t40840[] = {add(get(T6_22800, NM(255), SITE(26037)), Value(2.0)), add(get(T6_22800, NM(257), SITE(26038)), Value(2.0)), Value((({ Value t40841 = get(T6_22800, NM(256), SITE(26039)); (num(t40841) - num(get(T6_22800, NM(255), SITE(26040)))); }) - 4.0)), Value((({ Value t40842 = get(T6_22800, NM(258), SITE(26041)); (num(t40842) - num(get(T6_22800, NM(257), SITE(26042)))); }) - 4.0))}; invoke(t40839, NM(46), SITE(26043), t40840, uint32_t(4)); }); });
(void)({ const double t40843 = part__22815; set(c2_19900->v, NM(30), Value(t40843), SITE(26044)); t40843; });
(void)({ const Value t40844 = c2_19900->v; ({ const Value t40845[] = {G.pool__2025, Value(0.0), Value(0.0), Value(w0_22812), Value(h0_22813), Value(x02_22808), Value(y02_22810), Value(w0_22812), Value(h0_22813)}; invoke(t40844, NM(47), SITE(26045), t40845, uint32_t(9)); }); });
}
} }
(void)({ const Value t40846 = c2_19900->v; invoke(t40846, NM(40), SITE(26046), nullptr, uint32_t(0)); });
return undefined;
}
// pinewood 67859
Value f2629(Value K_23814, Value n3_23815, Value z_23816, Value i0_23817, Value N8_23818, Value x02_23819, Value dx_23820, Value SP_23821, Value Y_23822) { Globals& G = *now_; 
const Value t42913 = K_23814; needObject(t42913); Value c2_23823 = get(t42913, NM(160), SITE(27421)); Value css12_23824 = get(t42913, NM(263), SITE(27422)); Value L3_23825 = get(t42913, NM(192), SITE(27423)); Value sd_23826 = get(get(K_23814, NM(150), SITE(27424)), NM(137), SITE(27425)); double m3_23827 = ({ Value t42914 = get(K_23814, NM(202), SITE(27426)); (num(t42914) / num(add(z_23816, get(K_23814, NM(314), SITE(27427))))); }); Value on13_23828 = ({ const Value t42915[] = {K_23814, TX(1983)}; call(G.share3_2231, undefined, t42915, uint32_t(2)); }); Value d_23829 = Value(array());
{ double i_23830 = 0.0;
for (; less(Value(i_23830), N8_23818, 0); (i_23830 = (i_23830 + 1.0))) {
{
double X_23831 = (num(add(i0_23817, Value(i_23830))) * num(dx_23820));
(void)({ const Value t42917 = d_23829; ({ const Value t42918[] = {((less(({ const Value t42922[] = {Value(X_23831)}; call(on13_23828, undefined, t42922, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42925 = element(Y_23822, i_23830); less(t42925, ({ const Value t42923 = K_23814; ({ const Value t42924[] = {add(get(G.LEVEL5_2220, NM(1566), SITE(27428)), Value(1.0)), z_23816}; invoke(t42923, NM(324), SITE(27429), t42924, uint32_t(2)); }); }), 0); })) ? add(({ Value t42921 = ({ const Value t42919[] = {sd_23826, add(Value(1820.0), n3_23815), Value((X_23831 / (num(z_23816) * 0.34)))}; call(G.noise_261, undefined, t42919, uint32_t(3)); }); add(t42921, Value((0.5 * num(({ const Value t42920[] = {sd_23826, add(Value(1825.0), n3_23815), Value((X_23831 / (num(z_23816) * 0.1)))}; call(G.noise_261, undefined, t42920, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42917, NM(2), SITE(27430), t42918, uint32_t(1)); }); });
}
} }
(void)({ const Value t42926 = c2_23823; invoke(t42926, NM(180), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42927[] = {N8_23818, Value(function(w2630, "", 1, {d_23829}, 2)), Value(function(w2631, "", 2, {c2_23823, x02_23819, SP_23821, Y_23822, d_23829, sd_23826, i0_23817, Value(m3_23827), K_23814, z_23816}, 2))}; call(G.runs_2247, undefined, t42927, uint32_t(3)); });
(void)({ const Value t42935 = ({ const Value t42928[] = {({ const Value t42929 = K_23814; ({ const Value t42930[] = {z_23816, ({ const Value t42931 = K_23814; ({ const Value t42932[] = {({ const Value t42933 = L3_23825; ({ const Value t42934[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42933, NM(297), SITE(27432), t42934, uint32_t(1)); }); }), Value(0.45)}; invoke(t42931, NM(310), SITE(27433), t42932, uint32_t(2)); }); })}; invoke(t42929, NM(313), SITE(27434), t42930, uint32_t(2)); }); })}; call(css12_23824, undefined, t42928, uint32_t(1)); }); set(c2_23823, NM(27), t42935, SITE(27435)); t42935; });
(void)({ const Value t42936 = c2_23823; invoke(t42936, NM(182), SITE(27436), nullptr, uint32_t(0)); });
return undefined;
}
// function 68269
Value w2671(const Call& c) { (void)c;   const double w_24065 = num(c.fn->held_()[0]); const double h4_24064 = num(c.fn->held_()[1]); const Value K3_24068 = c.fn->held_()[2];  Value e_24070 = c[0]; 
return listed({Value((((10.0 - (w_24065 / 2.0)) + 0.5) + (num(e_24070) * 1.07))), Value((h4_24064 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_24068, NM(154), SITE(27765))) * 2.0) - num(e_24070))))))});
}
// function 69058
Value w2695(const Call& c) { (void)c;     Value q2_24214 = c[0]; Value e_24215 = c[1]; 
return e_24215;
}
// haul2 70861
Value f2703(Value P15_24302, Value x_24303, double y_24304, double d_24305, bool full_24306) { 
Value q2_24307 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_24306) {
(void)({ const Value t43984 = P15_24302; ({ const Value t43985[] = {f2704(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_24303, d_24305, y_24304), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t43984, NM(275), SITE(28046), t43985, uint32_t(2)); }); });
}
(void)({ const Value t43986 = P15_24302; ({ const Value t43987[] = {f2704(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_24303, d_24305, y_24304), q2_24307}; invoke(t43986, NM(275), SITE(28047), t43987, uint32_t(2)); }); });
(void)({ const Value t43988 = P15_24302; ({ const Value t43989[] = {f2704(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_24303, d_24305, y_24304), q2_24307}; invoke(t43988, NM(275), SITE(28048), t43989, uint32_t(2)); }); });
(void)({ const Value t43990 = P15_24302; ({ const Value t43991[] = {f2704(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_24303, d_24305, y_24304), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t43990, NM(275), SITE(28049), t43991, uint32_t(2)); }); });
(void)({ const Value t43992 = P15_24302; ({ const Value t43993[] = {f2704(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_24303, d_24305, y_24304), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t43992, NM(275), SITE(28050), t43993, uint32_t(3)); }); });
for (Walk t43994(listed({Value((-3.6)), Value(3.8)})); t43994.next();) { Value a2_24312 = t43994.now();
{
(void)({ const Value t43995 = P15_24302; ({ const Value t43996[] = {add(x_24303, Value((num(a2_24312) * d_24305))), Value((y_24304 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t43995, NM(262), SITE(28051), t43996, uint32_t(4)); }); });
(void)({ const Value t43997 = P15_24302; ({ const Value t43998[] = {add(x_24303, Value((num(a2_24312) * d_24305))), Value((y_24304 + 1.75)), Value(0.8), q2_24307}; invoke(t43997, NM(262), SITE(28052), t43998, uint32_t(4)); }); });
}
}
(void)({ const Value t43999 = P15_24302; ({ const Value t44000[] = {add(x_24303, Value((6.4 * d_24305))), Value((y_24304 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t43999, NM(287), SITE(28053), t44000, uint32_t(4)); }); });
(void)({ const Value t44001 = P15_24302; ({ const Value t44002[] = {add(x_24303, Value((7.4 * d_24305))), Value((y_24304 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t44001, NM(289), SITE(28054), t44002, uint32_t(5)); }); });
return undefined;
}
// function 75425
Value w2793(const Call& c) { (void)c;     Value q2_24864 = c[0]; 
return element(q2_24864, 1.0);
}
// function 77076
Value w2873(const Call& c) { (void)c;     Value q2_25491 = c[0]; 
return Value((truthy(get(q2_25491, NM(1591), SITE(29623))) ? 1.0 : (truthy(get(q2_25491, NM(1592), SITE(29622))) ? 0.0 : 1.0)));
}
// function 79566
Value w2961(const Call& c) { (void)c;   const double a2_26257 = num(c.fn->held_()[0]); const double w_26234 = num(c.fn->held_()[1]);  Value y_26259 = c[0]; 
return listed({listed({Value(a2_26257), y_26259}), listed({Value((a2_26257 + (w_26234 * 0.2))), y_26259})});
}
// col 92536
Value f3178(Value q2_28270, Value K_28255) { 
double n3_28271 = (0.5 * num(get(get(K_28255, NM(192), SITE(33084)), NM(224), SITE(33085))));
return ({ const Value t52660 = K_28255; ({ const Value t52661[] = {({ const Value t52662 = K_28255; ({ const Value t52663[] = {({ const Value t52664 = get(K_28255, NM(192), SITE(33086)); ({ const Value t52665[] = {q2_28270}; invoke(t52664, NM(297), SITE(33087), t52665, uint32_t(1)); }); }), ({ const Value t52666 = q2_28270; ({ const Value t52667[] = {Value(function(w3179, "", 1, {}, 2))}; invoke(t52666, NM(16), SITE(33088), t52667, uint32_t(1)); }); }), Value(n3_28271)}; invoke(t52662, NM(264), SITE(33089), t52663, uint32_t(3)); }); })}; invoke(t52660, NM(263), SITE(33090), t52661, uint32_t(1)); }); });
}
Value w3178(const Call& c) { (void)c; const Value K_28255 = c.fn->held_()[0]; return Value(f3178(c[0], K_28255)); }
// put 92560
Value w3182(const Call& c) { (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]);  Value k_28283 = c[0]; Value x_28284 = c[1]; Value dz_28285 = c[2]; Value w_28286 = c[3]; Value h4_28287 = c[4]; Value t52679 = c[5]; if (t52679.undef()) t52679 = Value(0.0); Value sd_28288 = t52679; 
return ({ const Value t52680 = U2_28257; ({ const Value t52681[] = {add(TX(2184), k_28283), add(Value(X_28259), x_28284), add(Value(z_28260), dz_28285), w_28286, h4_28287, sd_28288, Value(function(w3183, "", 1, {k_28283, w_28286, h4_28287, sd_28288}, 2))}; invoke(t52680, NM(1078), SITE(33095), t52681, uint32_t(7)); }); });
}
// t 92978
Value f3222(Value q2_28611, Value K_28599) { 
return ({ const Value t53394 = K_28599; ({ const Value t53395[] = {({ const Value t53396 = K_28599; ({ const Value t53397[] = {({ const Value t53398 = get(K_28599, NM(192), SITE(33600)); ({ const Value t53399[] = {q2_28611}; invoke(t53398, NM(297), SITE(33601), t53399, uint32_t(1)); }); }), get(get(K_28599, NM(192), SITE(33602)), NM(79), SITE(33603)), Value(0.1)}; invoke(t53396, NM(264), SITE(33604), t53397, uint32_t(3)); }); })}; invoke(t53394, NM(263), SITE(33605), t53395, uint32_t(1)); }); });
}
// function 93343
Value w3275(const Call& c) { (void)c;   const Value K_28832 = c.fn->held_()[0];  Value q2_28844 = c[0]; 
return ({ const Value t53944 = get(K_28832, NM(150), SITE(33915)); ({ const Value t53945[] = {q2_28844}; invoke(t53944, NM(42), SITE(33916), t53945, uint32_t(1)); }); });
}
// at15 94074
Value f3347(Value X_29340, double z_29341, Value c2_29330, Value PX_29331, Value PY_29332, Value world_29333) { 
return ({ const Value t55365 = c2_29330; ({ const Value t55366[] = {({ const Value t55367[] = {X_29340, Value(z_29341)}; call(PX_29331, undefined, t55367, uint32_t(2)); }), ({ const Value t55368[] = {add(({ const Value t55369 = world_29333; ({ const Value t55370[] = {X_29340}; invoke(t55369, NM(42), SITE(34744), t55370, uint32_t(1)); }); }), Value(((z_29341 > 28.0) ? 0.06 : 0.0))), Value(z_29341)}; call(PY_29332, undefined, t55368, uint32_t(2)); })}; invoke(t55365, NM(186), SITE(34745), t55366, uint32_t(2)); }); });
}
// pond 94244
Value f3361(Value K_29463, Value Q6_29464, Value z_29465) { Globals& G = *now_; 
double X_29466 = ({ Value t55543 = get(get(Q6_29464, NM(248), SITE(34857)), NM(613), SITE(34858)); (num(t55543) - (num(get(get(Q6_29464, NM(248), SITE(34859)), NM(121), SITE(34860))) * 0.3)); });
if (truthy(get(K_29463, NM(1632), SITE(34861)))) {
{
(void)({ const Value t55544 = K_29463; ({ const Value t55545[] = {TX(2232), made(SHAPE(519), {Value(X_29466), z_29465, Value(150.0)})}; invoke(t55544, NM(1632), SITE(34862), t55545, uint32_t(2)); }); });
return undefined;
}
}
double m3_29467 = ({ Value t55546 = get(K_29463, NM(202), SITE(34863)); (num(t55546) / num(add(z_29465, get(K_29463, NM(314), SITE(34864))))); }); double w_29468 = 150.0; Value x_29469 = ({ const Value t55547 = K_29463; ({ const Value t55548[] = {Value(X_29466), z_29465}; invoke(t55547, NM(323), SITE(34865), t55548, uint32_t(2)); }); }); Value y_29470 = ({ const Value t55549 = K_29463; ({ const Value t55550[] = {({ const Value t55551 = Q6_29464; ({ const Value t55552[] = {Value(X_29466)}; invoke(t55551, NM(392), SITE(34866), t55552, uint32_t(1)); }); }), z_29465}; invoke(t55549, NM(324), SITE(34867), t55550, uint32_t(2)); }); });
if ((less(x_29469, Value((num(get(get(K_29463, NM(113), SITE(34868)), NM(7), SITE(34869))) - (w_29468 * m3_29467))), 0) || less(x_29469, add(get(K_29463, NM(327), SITE(34870)), Value((w_29468 * m3_29467))), 1))) {
return undefined;
}
(void)({ const Value t55553 = get(K_29463, NM(160), SITE(34871)); invoke(t55553, NM(180), SITE(34872), nullptr, uint32_t(0)); });
(void)({ const Value t55554 = get(K_29463, NM(160), SITE(34873)); ({ const Value t55555[] = {x_29469, add(y_29470, Value((3.0 * m3_29467))), Value((w_29468 * m3_29467)), Value(Jmax(2.0, (9.0 * m3_29467))), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t55554, NM(181), SITE(34874), t55555, uint32_t(7)); }); });
(void)({ Value t55563 = get(K_29463, NM(160), SITE(34879)); ({ const Value t55562 = ({ const Value t55556 = K_29463; ({ const Value t55557[] = {({ const Value t55558 = K_29463; ({ const Value t55559[] = {({ const Value t55560 = get(K_29463, NM(192), SITE(34875)); ({ const Value t55561[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55560, NM(297), SITE(34876), t55561, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55558, NM(264), SITE(34877), t55559, uint32_t(3)); }); })}; invoke(t55556, NM(263), SITE(34878), t55557, uint32_t(1)); }); }); set(t55563, NM(27), t55562, SITE(34880)); t55562; }); });
(void)({ const Value t55564 = get(K_29463, NM(160), SITE(34881)); invoke(t55564, NM(182), SITE(34882), nullptr, uint32_t(0)); });
return undefined;
}
// fb2 94544
double f3403(double k_29666, double x_29667, double y_29668, Value sd_29659) { Globals& G = *now_; 
double v_29669 = 0.0; double a2_29670 = 0.55;
{ double o_29671 = 0.0;
for (; (o_29671 < 4.0); (o_29671 = (o_29671 + 1.0))) {
{
double q3_29672 = Jpow(2.0, o_29671); double u_29673 = ((std::cos(x_29667) * 2.1) * q3_29672); double z_29674 = ((std::sin(x_29667) * 2.1) * q3_29672);
(void)(v_29669 = ({ double t55952 = v_29669; (t55952 + (({ double t55951 = a2_29670; (t55951 * num(({ Value t55950 = ({ const Value t55948[] = {sd_29659, Value((k_29666 + o_29671)), Value(((u_29673 * 1.7) + ((y_29668 * 2.3) * q3_29672)))}; call(G.noise_261, undefined, t55948, uint32_t(3)); }); add(t55950, ({ const Value t55949[] = {sd_29659, Value(((k_29666 + o_29671) + 9.0)), Value((((z_29674 * 1.9) - ((y_29668 * 1.7) * q3_29672)) + 40.0))}; call(G.noise_261, undefined, t55949, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_29670 = (a2_29670 * 0.5));
}
} }
return v_29669;
}
// frame2 95205
Value f3425(Value K_29953, Value q2_29954, Value S37_29955, Value X_29956) { Globals& G = *now_; 
Value k_29957 = ({ const Value t56491 = get(q2_29954, NM(1622), SITE(35471)); ({ const Value t56492[] = {X_29956}; invoke(t56491, NM(383), SITE(35472), t56492, uint32_t(1)); }); }); Value o_29958 = element(get(S37_29955, NM(143), SITE(35473)), k_29957); bool move3_29959 = (std::fabs(num(element(get(S37_29955, NM(188), SITE(35474)), k_29957))) > 0.01); const Value t56493 = K_29953; needObject(t56493); Value c2_29960 = get(t56493, NM(160), SITE(35475)); Value f3_29961 = get(t56493, NM(202), SITE(35476)); Value dz_29962 = get(t56493, NM(314), SITE(35477)); Value time_29963 = get(t56493, NM(154), SITE(35478)); double m3_29964 = (num(f3_29961) / num(add(G.Z0_3085, dz_29962))); double m1_29965 = (num(f3_29961) / num(add(G.Z1_3086, dz_29962))); const Value t56495 = ({ const Value t56494[] = {K_29953, X_29956}; call(G.quadOf_3113, undefined, t56494, uint32_t(2)); }); needObject(t56495); Value p_29966 = get(t56495, NM(254), SITE(35479)); Value quad2_29967 = get(t56495, NM(1663), SITE(35480)); double s2_29968 = (less(get(K_29953, NM(78), SITE(35481)), X_29956, 1) ? 1.0 : (-1.0)); double r_29969 = Jmax(0.0, (num(k_29957) - 1.0)); double light5_29970 = 0.8; Value steel_29971 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_29972 = ({ double t56497 = ({ double t56496 = G.GATE_2919; (t56496 - G.HALF3_3088); }); (t56497 + (G.HALF3_3088 * num(o_29958))); });
{
Value P16_29978 = ({ Arr* t56498 = array(4); t56498->push(K_29953); spread(t56498, ({ const Value t56499[] = {Value((num(G.Z1_3086) - 0.1)), Value(0.0)}; call(p_29966, undefined, t56499, uint32_t(2)); })); t56498->push(Value(m1_29965)); t56498->push(({ const Value t56500 = K_29953; ({ const Value t56501[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56500, NM(263), SITE(35482), t56501, uint32_t(2)); }); })); const Value t56498r = call(G.pen5_2513, undefined, t56498->a, uint32_t(t56498->n)); keep(t56498); t56498r; });
(void)({ const double t56502 = 0.8; set(c2_29960, NM(183), Value(t56502), SITE(35483)); t56502; });
(void)({ const Value t56503 = P16_29978; ({ const Value t56504[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3087), ({ const Value t56505[] = {K_29953, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56505, uint32_t(3)); }), Value(true)}; invoke(t56503, NM(113), SITE(35484), t56504, uint32_t(6)); }); });
(void)({ const Value t56506 = P16_29978; ({ const Value t56507[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3087), ({ const Value t56508[] = {K_29953, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56508, uint32_t(3)); }), Value(true)}; invoke(t56506, NM(113), SITE(35485), t56507, uint32_t(6)); }); });
for (Walk t56509(listed({Value((-0.42)), Value(0.3)})); t56509.next();) { Value e_29982 = t56509.now();
(void)({ const Value t56510 = P16_29978; ({ const Value t56511[] = {e_29982, Value(0.0), Value(0.12), Value(G.H3_3087), ({ const Value t56512[] = {K_29953, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56512, uint32_t(3)); }), Value(false)}; invoke(t56510, NM(113), SITE(35486), t56511, uint32_t(6)); }); });
}
double w2_29979 = (1.0 + (3.2 * (1.0 - num(o_29958))));
(void)({ const Value t56513 = P16_29978; ({ const Value t56514[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3087)}), listed({Value((-0.85)), Value((w2_29979 + 1.0))})})}), ({ const Value t56515[] = {K_29953, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56515, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_29965)))}; invoke(t56513, NM(276), SITE(35487), t56514, uint32_t(3)); }); });
(void)({ const Value t56516 = P16_29978; ({ const Value t56517[] = {Value((-1.1)), Value((w2_29979 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56518[] = {K_29953, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56518, uint32_t(3)); }), Value(true)}; invoke(t56516, NM(113), SITE(35488), t56517, uint32_t(6)); }); });
Value col_29980 = (less(o_29958, Value(0.97), 1) ? G.GREEN5_3092 : ((move3_29959 || less(o_29958, Value(0.0), 1)) ? G.AMBER_2966 : G.RED15_3091)); Value on13_29981 = ({ const bool t56519 = less(o_29958, Value(0.97), 1); t56519 ? Value(t56519) : (move3_29959 ? Value((Jmod((num(time_29963) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56520 = P16_29978; ({ const Value t56521[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56522[] = {K_29953, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56522, uint32_t(3)); }), Value(true)}; invoke(t56520, NM(113), SITE(35489), t56521, uint32_t(6)); }); });
for (Walk t56523(listed({listed({Value(0.0), G.GREEN5_3092}), listed({Value(1.0), G.AMBER_2966}), listed({Value(2.0), G.RED15_3091})})); t56523.next();) { const Value t56524 = listOf(t56523.now()); Value e_29983 = element(t56524, 0.0); Value q__29984 = element(t56524, 1.0);
(void)({ const Value t56525 = P16_29978; ({ const Value t56526[] = {Value(0.84), Value((2.5 + (num(e_29983) * 0.7))), Value(0.17), ({ const Value t56527 = K_29953; ({ const Value t56528[] = {q__29984, Value((truthy(({ const bool t56529 = equal(q__29984, col_29980); !t56529 ? Value(t56529) : on13_29981; })) ? 1.0 : 0.16))}; invoke(t56527, NM(263), SITE(35490), t56528, uint32_t(2)); }); }), Value(false)}; invoke(t56525, NM(262), SITE(35491), t56526, uint32_t(5)); }); });
}
if (truthy(on13_29981)) {
(void)({ const Value t56530[] = {K_29953, ({ const Value t56531 = P16_29978; ({ const Value t56532[] = {Value(0.84)}; invoke(t56531, NM(114), SITE(35492), t56532, uint32_t(1)); }); }), ({ const Value t56533 = P16_29978; ({ const Value t56534[] = {Value((2.5 + (num(({ const Value t56535 = listed({G.GREEN5_3092, G.AMBER_2966, G.RED15_3091}); ({ const Value t56536[] = {col_29980}; invoke(t56535, NM(383), SITE(35493), t56536, uint32_t(1)); }); })) * 0.7)))}; invoke(t56533, NM(271), SITE(35494), t56534, uint32_t(1)); }); }), Value((2.2 * m1_29965)), col_29980, Value(0.55)}; call(G.glow3_2514, undefined, t56530, uint32_t(6)); });
}
(void)({ const Value t56537 = P16_29978; ({ const Value t56538[] = {Value(toStr(add(k_29957, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56539[] = {K_29953, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56539, uint32_t(3)); })}; invoke(t56537, NM(39), SITE(35495), t56538, uint32_t(5)); }); });
}
double h1_29973 = (({ double t56540 = G.H3_3087; (t56540 + G.HALF3_3088); }) + 0.9); Value wall5_29974 = ({ const Value t56541[] = {K_29953, (equal(get(q2_29954, NM(57), SITE(35496)), TX(349)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29954, NM(57), SITE(35499)), TX(349)) ? ({ const Value t56542[] = {Value(0.9), Value(0.3), get(get(K_29953, NM(192), SITE(35497)), NM(224), SITE(35498))}; call(G.mix3_257, undefined, t56542, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3095, undefined, t56541, uint32_t(3)); });
(void)({ const Value t56543[] = {G.Z0_3085, G.Z1_3086, Value(G.H3_3087), Value(h1_29973), wall5_29974, Value((1.5 * s2_29968)), Value((1.5 * s2_29968)), Value(0.4)}; call(quad2_29967, undefined, t56543, uint32_t(8)); });
(void)({ const Value t56544[] = {G.Z0_3085, G.Z1_3086, Value((G.H3_3087 - 0.02)), Value((G.H3_3087 + 0.02)), wall5_29974, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29967, undefined, t56544, uint32_t(8)); });
Value P15_29975 = ({ Arr* t56545 = array(4); t56545->push(K_29953); spread(t56545, ({ const Value t56546[] = {G.Z0_3085, Value(0.0)}; call(p_29966, undefined, t56546, uint32_t(2)); })); t56545->push(Value(m3_29964)); t56545->push(({ const Value t56547 = K_29953; ({ const Value t56548[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56547, NM(263), SITE(35500), t56548, uint32_t(2)); }); })); const Value t56545r = call(G.pen5_2513, undefined, t56545->a, uint32_t(t56545->n)); keep(t56545); t56545r; });
(void)({ const double t56549 = 0.9; set(c2_29960, NM(183), Value(t56549), SITE(35501)); t56549; });
(void)({ const Value t56550 = P15_29975; ({ const Value t56551[] = {Value((-1.5)), Value(G.H3_3087), Value(3.0), Value((h1_29973 - G.H3_3087)), wall5_29974, Value(true)}; invoke(t56550, NM(113), SITE(35502), t56551, uint32_t(6)); }); });
(void)({ const Value t56552 = P15_29975; ({ const Value t56553[] = {Value((-1.15)), Value(G.H3_3087), Value(2.3), Value(((h1_29973 - G.H3_3087) - 0.3)), ({ const Value t56554[] = {K_29953, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56554, uint32_t(3)); }), Value(true)}; invoke(t56552, NM(113), SITE(35503), t56553, uint32_t(6)); }); });
for (Walk t56555(listed({Value(((-G.T2_3114) - 0.16)), Value((G.T2_3114 + 0.04))})); t56555.next();) { Value e_29985 = t56555.now();
(void)({ const Value t56556 = P15_29975; ({ const Value t56557[] = {e_29985, Value(G.H3_3087), Value(0.12), Value((G.HALF3_3088 + 0.3)), ({ const Value t56558[] = {K_29953, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3095, undefined, t56558, uint32_t(3)); }), Value(false)}; invoke(t56556, NM(113), SITE(35504), t56557, uint32_t(6)); }); });
}
double top3_29976 = (y_29972 + G.HALF3_3088);
if ((top3_29976 > G.H3_3087)) {
(void)f3426(K_29953, P15_29975, Jmax(G.H3_3087, y_29972), top3_29976, MISSING);
}
double w_29977 = (y_29972 * 1.4);
for (Walk t56559(listed({Value((-0.62)), Value(0.62)})); t56559.next();) { Value e_29986 = t56559.now();
{
(void)({ const Value t56560 = P15_29975; ({ const Value t56561[] = {e_29986, Value((h1_29973 - 0.62)), Value(0.27), ({ const Value t56562[] = {K_29953, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3095, undefined, t56562, uint32_t(3)); }), Value(true)}; invoke(t56560, NM(262), SITE(35505), t56561, uint32_t(5)); }); });
(void)({ const Value t56563 = P15_29975; ({ const Value t56564[] = {listed({listed({listed({Value((num(e_29986) - (0.24 * std::cos(w_29977)))), Value(((h1_29973 - 0.62) - (0.24 * std::sin(w_29977))))}), listed({add(e_29986, Value((0.24 * std::cos(w_29977)))), Value(((h1_29973 - 0.62) + (0.24 * std::sin(w_29977))))})})}), ({ const Value t56565[] = {K_29953, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56565, uint32_t(3)); }), Value(1.0)}; invoke(t56563, NM(276), SITE(35506), t56564, uint32_t(3)); }); });
}
}
(void)({ const Value t56566 = P15_29975; ({ const Value t56567[] = {listed({listed({listed({Value((-0.62)), Value((h1_29973 - 0.35))}), listed({Value(0.62), Value((h1_29973 - 0.35))})}), listed({listed({Value(0.0), Value((h1_29973 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3087, top3_29976))})})}), ({ const Value t56568[] = {K_29953, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3095, undefined, t56568, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29964)))}; invoke(t56566, NM(276), SITE(35507), t56567, uint32_t(3)); }); });
(void)({ const Value t56569[] = {K_29953, ({ const Value t56570 = P15_29975; ({ const Value t56571[] = {Value(0.0)}; invoke(t56570, NM(114), SITE(35508), t56571, uint32_t(1)); }); }), ({ const Value t56572 = P15_29975; ({ const Value t56573[] = {Value((h1_29973 - 0.5))}; invoke(t56572, NM(271), SITE(35509), t56573, uint32_t(1)); }); }), Value((1.6 * m3_29964)), G.WARM20_2962, Value(0.3)}; call(G.glow3_2514, undefined, t56569, uint32_t(6)); });
(void)({ r_29969; undefined; });
if ((equal(k_29957, Value(0.0)) || equal(k_29957, Value((num(lengthOf(get(q2_29954, NM(1622), SITE(35510)), SITE(35511))) - 1.0))))) {
{
double out10_29987 = (truthy(k_29957) ? 1.0 : (-1.0));
if (({ Value t56574 = get(q2_29954, NM(115), SITE(35512)); equal(t56574, Value((truthy(k_29957) ? (-1.0) : 1.0))); })) {
{
double Y_29988 = (h1_29973 + 0.3);
for (Walk t56575(listed({Value((-1.35)), Value(1.05)})); t56575.next();) { Value e_29989 = t56575.now();
(void)({ const Value t56576 = P15_29975; ({ const Value t56577[] = {e_29989, Value((h1_29973 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56578[] = {K_29953, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3095, undefined, t56578, uint32_t(3)); }), Value(true)}; invoke(t56576, NM(113), SITE(35513), t56577, uint32_t(6)); }); });
}
(void)({ const Value t56579 = P15_29975; ({ const Value t56580[] = {Value((-3.2)), Value(Y_29988), Value(6.4), Value(1.05), ({ const Value t56581[] = {K_29953, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3095, undefined, t56581, uint32_t(3)); }), Value(true)}; invoke(t56579, NM(113), SITE(35514), t56580, uint32_t(6)); }); });
(void)({ const Value t56582 = P15_29975; ({ const Value t56583[] = {({ const Value t56584 = get(q2_29954, NM(65), SITE(35515)); invoke(t56584, NM(1601), SITE(35516), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_29988 + 0.28)), Value(0.74), ({ const Value t56585 = K_29953; ({ const Value t56586[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56585, NM(263), SITE(35517), t56586, uint32_t(1)); }); })}; invoke(t56582, NM(39), SITE(35518), t56583, uint32_t(5)); }); });
}
}
(void)({ out10_29987; undefined; });
}
}
return undefined;
}
// function 95485
Value w3456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_30160 = c.fn->held_()[0]; const Value time_30165 = c.fn->held_()[1]; const Value q2_30161 = c.fn->held_()[2]; const Value S37_30162 = c.fn->held_()[3]; const Value i_30163 = c.fn->held_()[4]; const Value k_30164 = c.fn->held_()[5];  Value c2_30166 = c[0]; 
return ({ Value t56974 = ({ const Value t56972[] = {c2_30166, w_30160, Value((std::floor((num(time_30165) * 10.0)) / 10.0))}; call(G.FAKE_3115, undefined, t56972, uint32_t(3)); }); Value t56975 = element(get(S37_30162, NM(254), SITE(35724)), i_30163); f3417(t56974, q2_30161, S37_30162, i_30163, k_30164, Value(0.0), Value(0.0), Value(0.0), 20.0, t56975, (truthy(get(q2_30161, NM(115), SITE(35726))) ? ({ const Value t56973[] = {element(get(S37_30162, NM(254), SITE(35725)), i_30163)}; call(G.tone_3096, undefined, t56973, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// fuji 98127
Value f3523(Value K_30656) { Globals& G = *now_; 
const Value t58021 = K_30656; needObject(t58021); Value c2_30657 = get(t58021, NM(160), SITE(36386)); Value L3_30658 = get(t58021, NM(192), SITE(36387)); Value css12_30659 = get(t58021, NM(263), SITE(36388)); Value mixc17_30660 = get(t58021, NM(264), SITE(36389)); Value world_30661 = get(t58021, NM(150), SITE(36390)); Value here3_30662 = get(t58021, NM(151), SITE(36391)); Value here__30663 = ({ const Value t58022 = world_30661; ({ const Value t58023[] = {get(K_30656, NM(78), SITE(36392))}; invoke(t58022, NM(118), SITE(36393), t58023, uint32_t(1)); }); }); Value far7_30664 = get(get(here__30663, NM(121), SITE(36394)), NM(1666), SITE(36395)); double on13_30665 = std::fabs(((2.0 * num(({ const Value t58024 = world_30661; ({ const Value t58025[] = {get(K_30656, NM(78), SITE(36396)), Value(function(w3524, "", 1, {}, 2))}; invoke(t58024, NM(329), SITE(36397), t58025, uint32_t(2)); }); }))) - 1.0));
Value X_30666 = null;
if ((on13_30665 < 0.02)) {
return undefined;
}
if (truthy(far7_30664)) {
{
Value a2_30686 = get(here__30663, NM(129), SITE(36398)); Value b_30687 = get(here__30663, NM(76), SITE(36399));
{ Value q2_30688 = undefined;
for (; truthy(({ const Value t58030 = get(get((q2_30688 = ({ const Value t58027 = world_30661; ({ const Value t58028[] = {Value((num(a2_30686) - 1.0))}; invoke(t58027, NM(118), SITE(36400), t58028, uint32_t(1)); }); })), NM(121), SITE(36401)), NM(1666), SITE(36402)); !truthy(t58030) ? t58030 : Value((({ Value t58029 = get(here__30663, NM(129), SITE(36403)); (num(t58029) - num(a2_30686)); }) < 60000.0)); })); ) {
(void)(a2_30686 = get(q2_30688, NM(129), SITE(36404)));
} }
{ Value q2_30689 = undefined;
for (; truthy(({ const Value t58035 = get(get((q2_30689 = ({ const Value t58032 = world_30661; ({ const Value t58033[] = {add(b_30687, Value(1.0))}; invoke(t58032, NM(118), SITE(36405), t58033, uint32_t(1)); }); })), NM(121), SITE(36406)), NM(1666), SITE(36407)); !truthy(t58035) ? t58035 : Value((({ Value t58034 = b_30687; (num(t58034) - num(get(here__30663, NM(76), SITE(36408)))); }) < 60000.0)); })); ) {
(void)(b_30687 = get(q2_30689, NM(76), SITE(36409)));
} }
(void)(X_30666 = Value((num(({ Value t58036 = a2_30686; add(t58036, b_30687); })) / 2.0)));
}
} else {
(void)(X_30666 = ({ const Value t58037[] = {world_30661, get(K_30656, NM(78), SITE(36410))}; call(G.placeOf_3287, undefined, t58037, uint32_t(2)); }));
}
if (looseEqual(X_30666, null)) {
return undefined;
}
double D10_30667 = (truthy(far7_30664) ? 98000.0 : 14500.0); Value x_30668 = ({ const Value t58038 = K_30656; ({ const Value t58039[] = {X_30666, Value(D10_30667)}; invoke(t58038, NM(323), SITE(36411), t58039, uint32_t(2)); }); }); double u_30669 = ((num(get(K_30656, NM(202), SITE(36412))) / D10_30667) * 1000.0);
if ((less(x_30668, Value((num(get(get(K_30656, NM(113), SITE(36413)), NM(7), SITE(36414))) - (26.0 * u_30669))), 0) || less(x_30668, add(get(K_30656, NM(327), SITE(36415)), Value((26.0 * u_30669))), 1))) {
return undefined;
}
double clear2_30670 = ({ double t58045 = ({ double t58042 = (1.0 - num(({ const Value t58040[] = {get(here3_30662, NM(207), SITE(36416)), Value(0.62), Value(0.93)}; call(G.ease_259, undefined, t58040, uint32_t(3)); }))); (t58042 * (1.0 - num(({ const Value t58041[] = {get(here3_30662, NM(134), SITE(36417)), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t58041, uint32_t(3)); })))); }); (t58045 * (1.0 - num(({ const Value t58043[] = {({ const Value t58044 = get(here3_30662, NM(1184), SITE(36418)); truthy(t58044) ? t58044 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t58043, uint32_t(3)); })))); });
if ((clear2_30670 < 0.02)) {
return undefined;
}
Value d_30671 = ({ const Value t58046[] = {K_30656}; call(G.dayOf2_3230, undefined, t58046, uint32_t(1)); }); Value base10_30672 = ({ const Value t58047 = K_30656; ({ const Value t58048[] = {Value((truthy(far7_30664) ? 100.0 : 380.0)), Value(D10_30667)}; invoke(t58047, NM(324), SITE(36419), t58048, uint32_t(2)); }); }); double sun_30674 = ((std::sin(({ Value t58051 = get(get(get(K_30656, NM(347), SITE(36420)), NM(292), SITE(36421)), NM(353), SITE(36422)); (num(t58051) - (num(({ const Value t58049 = world_30661; ({ const Value t58050[] = {get(K_30656, NM(78), SITE(36423))}; invoke(t58049, NM(438), SITE(36424), t58050, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30675 = ({ const Value t58052[] = {d_30671, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3234, undefined, t58052, uint32_t(5)); }); double al_30676 = ((clear2_30670 * on13_30665) * (truthy(far7_30664) ? 0.75 : 1.0));
Value air_30677 = (truthy(far7_30664) ? Value(0.74) : ({ const Value t58053[] = {Value(0.56), Value(0.42), ({ const Value t58054[] = {get(get(get(K_30656, NM(347), SITE(36425)), NM(292), SITE(36426)), NM(350), SITE(36427)), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t58054, uint32_t(3)); })}; call(G.mix3_257, undefined, t58053, uint32_t(3)); })); Value rock3_30678 = ({ const Value t58055[] = {({ const Value t58056[] = {({ const Value t58057 = L3_30658; ({ const Value t58058[] = {({ const Value t58059[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30675}; call(G.rgb7_3237, undefined, t58059, uint32_t(3)); })}; invoke(t58057, NM(225), SITE(36428), t58058, uint32_t(1)); }); }), get(L3_30658, NM(303), SITE(36429)), air_30677}; call(mixc17_30660, undefined, t58056, uint32_t(3)); }), get(L3_30658, NM(79), SITE(36430)), Value((0.25 * (1.0 - num(get(L3_30658, NM(293), SITE(36431))))))}; call(mixc17_30660, undefined, t58055, uint32_t(3)); }); Value snow2_30679 = ({ const Value t58060[] = {({ const Value t58061[] = {({ const Value t58062 = L3_30658; ({ const Value t58063[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t58062, NM(225), SITE(36432), t58063, uint32_t(1)); }); }), get(L3_30658, NM(303), SITE(36433)), Value((num(air_30677) * 0.42))}; call(mixc17_30660, undefined, t58061, uint32_t(3)); }), get(L3_30658, NM(79), SITE(36434)), Value((0.5 * (1.0 - num(get(L3_30658, NM(293), SITE(36435))))))}; call(mixc17_30660, undefined, t58060, uint32_t(3)); });
Value flat11_30681 = ({ const Value t58064 = K_30656; ({ const Value t58065[] = {Value(0.0), Value(D10_30667)}; invoke(t58064, NM(324), SITE(36436), t58065, uint32_t(2)); }); });
if (!truthy(get(K_30656, NM(1509), SITE(36437)))) {
return f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
}
double w_30683 = ({ Value t58066 = get(K_30656, NM(327), SITE(36438)); (num(t58066) - num(get(get(K_30656, NM(113), SITE(36439)), NM(7), SITE(36440)))); });
(void)({ const Value t58067 = c2_30657; invoke(t58067, NM(35), SITE(36441), nullptr, uint32_t(0)); });
(void)({ const Value t58068 = c2_30657; invoke(t58068, NM(180), SITE(36442), nullptr, uint32_t(0)); });
(void)({ const Value t58069 = c2_30657; ({ const Value t58070[] = {get(get(K_30656, NM(113), SITE(36443)), NM(7), SITE(36444)), get(get(K_30656, NM(113), SITE(36445)), NM(8), SITE(36446)), Value(w_30683), Value((({ Value t58071 = get(K_30656, NM(776), SITE(36447)); (num(t58071) - num(get(get(K_30656, NM(113), SITE(36448)), NM(8), SITE(36449)))); }) + 0.5))}; invoke(t58069, NM(245), SITE(36450), t58070, uint32_t(4)); }); });
(void)({ const Value t58072 = c2_30657; invoke(t58072, NM(317), SITE(36451), nullptr, uint32_t(0)); });
(void)f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
(void)({ const Value t58073 = c2_30657; invoke(t58073, NM(40), SITE(36452), nullptr, uint32_t(0)); });
double calm2_30684 = (0.5 * (1.0 - (1.15 * num(({ const Value t58074[] = {K_30656}; call(G.roughOf_521, undefined, t58074, uint32_t(1)); })))));
if (truthy(({ const bool t58078 = ((calm2_30684 > 0.04) && !truthy(far7_30664)); !t58078 ? Value(t58078) : ({ const Value t58077 = get(({ Value t58075 = get(K_30656, NM(400), SITE(36453)); element(t58075, get(K_30656, NM(401), SITE(36454))); }), NM(448), SITE(36455)); truthy(t58077) ? t58077 : get(({ Value t58076 = get(K_30656, NM(400), SITE(36456)); element(t58076, get(K_30656, NM(403), SITE(36457))); }), NM(448), SITE(36458)); }); }))) {
{
(void)({ const Value t58079 = c2_30657; invoke(t58079, NM(35), SITE(36459), nullptr, uint32_t(0)); });
(void)({ const Value t58080 = c2_30657; invoke(t58080, NM(180), SITE(36460), nullptr, uint32_t(0)); });
(void)({ const Value t58081 = c2_30657; ({ const Value t58082[] = {get(get(K_30656, NM(113), SITE(36461)), NM(7), SITE(36462)), get(K_30656, NM(776), SITE(36463)), Value(w_30683), Value(({ Value t58083 = get(K_30656, NM(321), SITE(36464)); (num(t58083) - num(get(K_30656, NM(776), SITE(36465)))); }))}; invoke(t58081, NM(245), SITE(36466), t58082, uint32_t(4)); }); });
(void)({ const Value t58084 = c2_30657; invoke(t58084, NM(317), SITE(36467), nullptr, uint32_t(0)); });
(void)({ const Value t58085 = c2_30657; ({ const Value t58086[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30681)))}; invoke(t58085, NM(1536), SITE(36468), t58086, uint32_t(6)); }); });
(void)({ const Value t58087 = c2_30657; const Value t58089 = get(t58087, NM(30), SITE(36469)); const double t58090 = (num(t58089) * calm2_30684); set(t58087, NM(30), Value(t58090), SITE(36470)); t58090; });
(void)f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
(void)({ const Value t58091 = c2_30657; invoke(t58091, NM(40), SITE(36471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// behindCity 99702
Value f3679(Value K_31861, Value flat11_31862) { Globals& G = *now_; if (missing(flat11_31862)) flat11_31862 = Value(false); 
Value l_31863 = ({ const Value t60842 = listed({Value((num(get(K_31861, NM(148), SITE(37870))) - 40.0)), get(K_31861, NM(78), SITE(37871)), add(get(K_31861, NM(149), SITE(37872)), Value(40.0))}); ({ const Value t60843[] = {Value(function(w3680, "", 1, {K_31861}, 2))}; invoke(t60842, NM(16), SITE(37873), t60843, uint32_t(1)); }); }); Value has10_31864 = Value(function(w3681, "has10", 0, {l_31863}, 2));
if (truthy(({ const Value t60844[] = {TX(1990)}; call(has10_31864, undefined, t60844, uint32_t(1)); }))) {
(void)({ double t60845 = G.FZ_3295; Value t60846 = listed({TX(1990)}); f3562(K_31861, t60845, 15.0, t60846, get(G.cellOf_3325, NM(742), SITE(37874)), undefined); });
}
if (truthy(({ const Value t60847[] = {TX(647)}; call(has10_31864, undefined, t60847, uint32_t(1)); }))) {
{
(void)({ double t60848 = G.FZ_3295; Value t60849 = listed({TX(647)}); f3562(K_31861, t60848, 38.0, t60849, G.plazaCell_7042, made(SHAPE(568), {Value(function(w3683, "skip", 2, {}, 2))})); });
if (truthy(flat11_31862)) {
return undefined;
}
(void)f3687(K_31861);
(void)f3640(K_31861, Value(function(w3684, "", 1, {K_31861}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60850[] = {TX(2280)}; call(has10_31864, undefined, t60850, uint32_t(1)); }))) {
(void)({ double t60851 = G.FZ_3295; Value t60852 = listed({TX(2280)}); f3562(K_31861, t60851, 14.0, t60852, get(G.cellOf_3325, NM(1680), SITE(37875)), undefined); });
}
if (truthy(({ const Value t60853[] = {TX(2281)}; call(has10_31864, undefined, t60853, uint32_t(1)); }))) {
(void)({ double t60854 = G.FZ_3295; Value t60855 = listed({TX(2281)}); f3562(K_31861, t60854, 12.0, t60855, get(G.cellOf_3325, NM(1681), SITE(37876)), undefined); });
}
if (truthy(({ const Value t60856[] = {TX(1985)}; call(has10_31864, undefined, t60856, uint32_t(1)); }))) {
(void)({ double t60857 = G.FZ_3295; Value t60858 = listed({TX(1985)}); f3562(K_31861, t60857, 15.0, t60858, get(G.cellOf_3325, NM(1682), SITE(37877)), undefined); });
}
if (truthy(flat11_31862)) {
return undefined;
}
if (truthy(({ const Value t60859[] = {TX(2279)}; call(has10_31864, undefined, t60859, uint32_t(1)); }))) {
(void)f3654(K_31861, undefined);
}
if (truthy(({ const Value t60860[] = {TX(2281), TX(1985), TX(2280)}; call(has10_31864, undefined, t60860, uint32_t(3)); }))) {
(void)f3664(K_31861);
}
return undefined;
}
// function 99987
Value w3710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32028 = c[0]; Value P15_32029 = c[1]; Value r_32030 = c[2]; Value i_32031 = c[3]; Value G17_32032 = c[4]; Value X_32033 = c[5]; 
double n3_32034 = ((std::fabs(num(i_32031)) * 3.0) + 1.0);
if (less(({ const Value t61291[] = {Value(1.0)}; call(r_32030, undefined, t61291, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61292 = P15_32029; ({ const Value t61293[] = {Value(0.0), Value(0.0), G17_32032, Value(2.0), ({ const Value t61295 = ({ const Value t61294[] = {K2_32028}; call(G.near6_2510, undefined, t61294, uint32_t(1)); }); ({ const Value t61296[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61295, undefined, t61296, uint32_t(1)); }); })}; invoke(t61292, NM(113), SITE(38089), t61293, uint32_t(5)); }); });
(void)({ const Value t61297 = P15_32029; ({ const Value t61298[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_32032) - 0.1)), Value(2.5)}), listed({add(G17_32032, Value(0.2)), Value(2.0)})}), ({ const Value t61300 = ({ const Value t61299[] = {K2_32028}; call(G.near6_2510, undefined, t61299, uint32_t(1)); }); ({ const Value t61301[] = {element(G.TILE5_3337, 0.0)}; call(t61300, undefined, t61301, uint32_t(1)); }); })}; invoke(t61297, NM(275), SITE(38090), t61298, uint32_t(2)); }); });
(void)({ const Value t61302[] = {K2_32028, P15_32029, Value(4.0), Value(6.5), TX(2326), ({ const Value t61303[] = {Value(n3_32034), Value(6.0)}; call(G.mod2_3296, undefined, t61303, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3283, undefined, t61302, uint32_t(8)); });
(void)({ const Value t61304[] = {K2_32028, P15_32029, Value(9.6), Value(6.0), TX(2365), ({ const Value t61305[] = {Value((n3_32034 + 1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t61305, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3283, undefined, t61304, uint32_t(8)); });
(void)({ const Value t61306 = P15_32029; ({ const Value t61307[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61309 = ({ const Value t61308[] = {K2_32028}; call(G.near6_2510, undefined, t61308, uint32_t(1)); }); ({ const Value t61310[] = {element(G.WOOD4_3338, 1.0)}; call(t61309, undefined, t61310, uint32_t(1)); }); })}; invoke(t61306, NM(113), SITE(38091), t61307, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61311[] = {Value(1.0)}; call(r_32030, undefined, t61311, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3707(K2_32028, P15_32029, 0.4, (num(G17_32032) - 0.8), n3_32034, X_32033);
}
} else {
{
(void)f3701(K2_32028, P15_32029, 0.0, (num(G17_32032) * 0.5), n3_32034, X_32033, undefined);
(void)({ double t61312 = (num(G17_32032) * 0.5); f3701(K2_32028, P15_32029, t61312, (num(G17_32032) * 0.5), (n3_32034 + 1.0), X_32033, undefined); });
}
}
}
return undefined;
}
// signal 100221
Value f3719(Value K_32109, Value P15_32110, double a2_32111, double kind3_32112, Value s2_32113) { Globals& G = *now_; 
Value f3_32114 = ({ const Value t61578[] = {K_32109}; call(G.near6_2510, undefined, t61578, uint32_t(1)); }); Value st4_32115 = ({ const Value t61584 = ({ Value t61580; t61580 = ({ const Value t61581 = get(K_32109, NM(150), SITE(38200)); const Value t61582 = get(t61581, NM(1688), SITE(38201)); if (t61582.none()) goto L61579; ({ const Value t61583[] = {get(K_32109, NM(78), SITE(38202)), s2_32113}; call(t61582, t61581, t61583, uint32_t(2)); }); }); L61579: t61580; }); !t61584.none() ? t61584 : Value(0.0); });
if (!truthy(kind3_32112)) {
{
(void)({ const Value t61585 = P15_32110; ({ const Value t61586[] = {listed({listed({listed({Value(a2_32111), Value(0.0)}), listed({Value(a2_32111), Value(5.7)})}), listed({listed({Value(a2_32111), Value(5.5)}), listed({Value((a2_32111 + 2.6)), Value(5.7)})})}), ({ const Value t61587[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32114, undefined, t61587, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_32110, NM(265), SITE(38203))))))}; invoke(t61585, NM(276), SITE(38204), t61586, uint32_t(3)); }); });
(void)({ const Value t61588 = P15_32110; ({ const Value t61589[] = {Value((a2_32111 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61590[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32114, undefined, t61590, uint32_t(1)); })}; invoke(t61588, NM(113), SITE(38205), t61589, uint32_t(5)); }); });
(void)({ const Value t61591 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61592[] = {Value(function(w3720, "", 2, {Value(a2_32111), st4_32115, P15_32110, K_32109, f3_32114}, 2))}; invoke(t61591, NM(21), SITE(38206), t61592, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61593 = P15_32110; ({ const Value t61594[] = {listed({listed({listed({Value(a2_32111), Value(0.0)}), listed({Value(a2_32111), Value(3.3)})})}), ({ const Value t61595[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32114, undefined, t61595, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_32110, NM(265), SITE(38207))))))}; invoke(t61593, NM(276), SITE(38208), t61594, uint32_t(3)); }); });
(void)({ const Value t61596 = P15_32110; ({ const Value t61597[] = {Value((a2_32111 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61598[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32114, undefined, t61598, uint32_t(1)); })}; invoke(t61596, NM(113), SITE(38209), t61597, uint32_t(5)); }); });
bool go4_32120 = equal(st4_32115, Value(0.0));
(void)({ const Value t61599 = P15_32110; ({ const Value t61600[] = {Value((a2_32111 - 0.15)), Value((go4_32120 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61601 = K_32109; ({ const Value t61602[] = {(go4_32120 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61601, NM(263), SITE(38210), t61602, uint32_t(1)); }); }), Value(false)}; invoke(t61599, NM(113), SITE(38211), t61600, uint32_t(6)); }); });
(void)({ const Value t61603[] = {K_32109, ({ const Value t61604 = P15_32110; ({ const Value t61605[] = {Value(a2_32111)}; invoke(t61604, NM(114), SITE(38212), t61605, uint32_t(1)); }); }), ({ const Value t61606 = P15_32110; ({ const Value t61607[] = {Value((go4_32120 ? 2.7 : 3.1))}; invoke(t61606, NM(271), SITE(38213), t61607, uint32_t(1)); }); }), Value((1.1 * num(get(P15_32110, NM(265), SITE(38214))))), (go4_32120 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61608[] = {K_32109}; call(G.eve3_3242, undefined, t61608, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t61603, uint32_t(6)); });
}
}
return undefined;
}
// school2 100415
Value f3738(Value K_32263, Value i_32264, Value T5_32265) { Globals& G = *now_; 
Value P15_32266 = ({ const Value t62010[] = {K_32263, T5_32265}; call(G.at7_3349, undefined, t62010, uint32_t(2)); }); Value f3_32267 = ({ const Value t62011[] = {K_32263}; call(G.near6_2510, undefined, t62011, uint32_t(1)); }); const Value t62012 = K_32263; needObject(t62012); Value L3_32268 = get(t62012, NM(192), SITE(38381)); Value s2_32269 = get(i_32264, NM(137), SITE(38382));
(void)({ const Value t62013 = P15_32266; ({ const Value t62014[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t62015[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_32267, undefined, t62015, uint32_t(1)); })}; invoke(t62013, NM(113), SITE(38383), t62014, uint32_t(5)); }); });
(void)({ const Value t62016[] = {K_32263, P15_32266, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_32269, made(SHAPE(558), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3249, undefined, t62016, uint32_t(10)); });
for (Walk t62017(listed({Value(3.7), Value(7.4), Value(11.1)})); t62017.next();) { Value y_32271 = t62017.now();
(void)({ const Value t62018 = P15_32266; ({ const Value t62019[] = {Value((-26.2)), y_32271, Value(40.4), Value(0.3), ({ const Value t62020[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_32267, undefined, t62020, uint32_t(1)); }), Value(false)}; invoke(t62018, NM(113), SITE(38384), t62019, uint32_t(6)); }); });
}
(void)({ const Value t62021 = P15_32266; ({ const Value t62022[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t62023[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_32267, undefined, t62023, uint32_t(1)); })}; invoke(t62021, NM(113), SITE(38385), t62022, uint32_t(5)); }); });
(void)({ const Value t62024 = P15_32266; ({ const Value t62025[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t62026 = K_32263; ({ const Value t62027[] = {({ const Value t62028 = K_32263; ({ const Value t62029[] = {({ const Value t62030 = L3_32268; ({ const Value t62031[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t62030, NM(297), SITE(38386), t62031, uint32_t(1)); }); }), G.WHITE24_3222, Value(0.3)}; invoke(t62028, NM(264), SITE(38387), t62029, uint32_t(3)); }); })}; invoke(t62026, NM(263), SITE(38388), t62027, uint32_t(1)); }); })}; invoke(t62024, NM(262), SITE(38389), t62025, uint32_t(4)); }); });
Value h4_32270 = ({ const Value t62032[] = {K_32263}; call(G.hourOf_3231, undefined, t62032, uint32_t(1)); });
(void)({ const Value t62033 = P15_32266; ({ const Value t62034[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62035 = (num(h4_32270) / 12.0); (t62035 * G.TAU53_3221); })) * 0.5))), Value((12.8 + (std::cos(({ double t62036 = (num(h4_32270) / 12.0); (t62036 * G.TAU53_3221); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62037 = Jmod(num(h4_32270), 1.0); (t62037 * G.TAU53_3221); })) * 0.8))), Value((12.8 + (std::cos(({ double t62038 = Jmod(num(h4_32270), 1.0); (t62038 * G.TAU53_3221); })) * 0.8)))})})}), ({ const Value t62039[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_32267, undefined, t62039, uint32_t(1)); }), Value(1.2)}; invoke(t62033, NM(276), SITE(38390), t62034, uint32_t(3)); }); });
(void)({ const Value t62040 = P15_32266; ({ const Value t62041[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t62042[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_32267, undefined, t62042, uint32_t(1)); })}; invoke(t62040, NM(513), SITE(38391), t62041, uint32_t(2)); }); });
(void)({ const Value t62043 = P15_32266; ({ const Value t62044[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t62045[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_32267, undefined, t62045, uint32_t(1)); })}; invoke(t62043, NM(113), SITE(38392), t62044, uint32_t(5)); }); });
(void)({ const Value t62046[] = {K_32263, P15_32266, listed({listed({Value((-31.0)), Value(7.0), TX(1701)}), listed({Value((-27.0)), Value(6.4), TX(1701)}), listed({Value((-20.0)), Value(6.8), TX(1701)}), listed({Value((-13.0)), Value(6.2), TX(1701)}), listed({Value(2.0), Value(6.6), TX(1701)}), listed({Value(9.0), Value(6.4), TX(1701)})}), s2_32269}; call(G.trees_3354, undefined, t62046, uint32_t(4)); });
(void)({ const Value t62047 = P15_32266; ({ const Value t62048[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t62049[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_32267, undefined, t62049, uint32_t(1)); })}; invoke(t62047, NM(113), SITE(38393), t62048, uint32_t(5)); }); });
if (((less(h4_32270, Value(8.0), 1) && less(h4_32270, Value(16.5), 0)) && less(get(get(K_32263, NM(151), SITE(38394)), NM(134), SITE(38395)), Value(0.1), 0))) {
(void)({ const Value t62050[] = {K_32263, add(get(i_32264, NM(78), SITE(38396)), Value(8.0)), Value((num(get(i_32264, NM(139), SITE(38397))) - 3.0)), Value(6.0), s2_32269, Value(20.0), made(SHAPE(588), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_32269)) & i32(1.0))) ? TX(2409) : TX(1330)), TX(2410), TX(2411)})}; call(G.crowd_3351, undefined, t62050, uint32_t(7)); });
}
return undefined;
}
Value w3738(const Call& c) { (void)c;  return Value(f3738(c[0], c[1], c[2])); }
// H6 101812
Value f3779(Value X_32622, Value world_32613) { 
return ({ const Value t63126 = world_32613; ({ const Value t63127[] = {X_32622}; invoke(t63126, NM(42), SITE(38960), t63127, uint32_t(1)); }); });
}
// corner4 105417
Value f3911(Value t_33749, Value k_33750, Value L3_33690, Value m3_33745) { 
bool out__33751 = (equal(k_33750, TX(351)) || equal(k_33750, TX(2451))); Value c2_33752 = (equal(element(k_33750, 0.0), TX(2450)) ? get(t_33749, NM(339), SITE(39937)) : get(t_33749, NM(1717), SITE(39938)));
(void)({ const Value t64850 = L3_33690; ({ const Value t64851[] = {element(t_33749, k_33750), c2_33752, Value(0.0), Value(({ double t64852 = Jmod(num(get(t_33749, NM(114), SITE(39939))), 4000.0); (t64852 + (equal(k_33750, TX(351)) ? (-9.0) : (equal(k_33750, TX(2450)) ? (-4.0) : (equal(k_33750, TX(325)) ? 4.0 : 9.0)))); })), get(t_33749, NM(139), SITE(39940)), m3_33745, Value((out__33751 ? 0.06 : 1.0))}; invoke(t64850, NM(477), SITE(39941), t64851, uint32_t(7)); }); });
return undefined;
}
// function 105757
Value w3986(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34062 = c.fn->held_()[0];  Value e_34069 = c[0]; 
return ({ const Value t65540[] = {sc_34062, get(e_34069, NM(1130), SITE(40566))}; call(G.R__3554, undefined, t65540, uint32_t(2)); });
}
// function 106196
Value w4020(const Call& c) { (void)c;   const Value a2_34315 = c.fn->held_()[0]; const Value dock_34312 = c.fn->held_()[1]; const double o_34336 = num(c.fn->held_()[2]);  const Value t65931 = listOf(c[0]); Value x_34338 = element(t65931, 0.0); Value y_34339 = element(t65931, 1.0); 
return ({ const Value t65932[] = {add(dock_34312, x_34338), Value(o_34336), y_34339}; call(a2_34315, undefined, t65932, uint32_t(3)); });
}
// outline2 106294
Value f4025(Value land2_34374, Value i_34375, bool high4_34376, bool gable_34377) { Globals& G = *now_; 
Value k_34378 = ({ const Value t65976[] = {land2_34374, i_34375}; call(G.kindOf_641, undefined, t65976, uint32_t(2)); }); Value S37_34379 = element(G.SLABS_606, k_34378); Value W9_34380 = G.SWEPT_642; Value A3_34381 = G.PLANE_643;
if (truthy(S37_34379)) {
return (truthy(get(S37_34379, NM(408), SITE(40874))) ? ({ const Value t65977[] = {Value((num(get(S37_34379, NM(126), SITE(40862))) - 0.3)), add(get(S37_34379, NM(127), SITE(40863)), Value(0.3)), Value((num(get(S37_34379, NM(1017), SITE(40864))) - 0.3)), add(get(S37_34379, NM(1018), SITE(40865)), Value(0.3)), ({ Value t65980 = ({ const Value t65978 = S37_34379; ({ const Value t65979[] = {get(S37_34379, NM(1017), SITE(40866))}; invoke(t65978, NM(203), SITE(40867), t65979, uint32_t(1)); }); }); add(t65980, get(S37_34379, NM(153), SITE(40868))); })}; call(G.around_3584, undefined, t65977, uint32_t(5)); }) : made(SHAPE(103), {({ const Value t65981[] = {S37_34379}; call(G.rimOf_610, undefined, t65981, uint32_t(1)); }), ({ double t65987 = ({ Value t65986 = ({ const Value t65982 = S37_34379; ({ const Value t65983[] = {get(S37_34379, NM(1017), SITE(40869))}; invoke(t65982, NM(203), SITE(40870), t65983, uint32_t(1)); }); }); Jmax(num(t65986), num(({ const Value t65984 = S37_34379; ({ const Value t65985[] = {get(S37_34379, NM(1018), SITE(40871))}; invoke(t65984, NM(203), SITE(40872), t65985, uint32_t(1)); }); }))); }); add(Value(t65987), get(S37_34379, NM(153), SITE(40873))); })}));
}
if (equal(k_34378, TX(145))) {
{
Value c2_34383 = element(get(W9_34380, NM(1728), SITE(40875)), 3.0); Value p_34384 = listed({listed({get(W9_34380, NM(559), SITE(40876)), ({ const Value t65988 = W9_34380; ({ const Value t65989[] = {get(W9_34380, NM(559), SITE(40877))}; invoke(t65988, NM(218), SITE(40878), t65989, uint32_t(1)); }); })}), listed({get(W9_34380, NM(76), SITE(40879)), ({ const Value t65990 = W9_34380; ({ const Value t65991[] = {get(W9_34380, NM(76), SITE(40880))}; invoke(t65990, NM(218), SITE(40881), t65991, uint32_t(1)); }); })}), listed({get(W9_34380, NM(76), SITE(40882)), ({ const Value t65992 = W9_34380; ({ const Value t65993[] = {get(W9_34380, NM(76), SITE(40883))}; invoke(t65992, NM(363), SITE(40884), t65993, uint32_t(1)); }); })}), listed({c2_34383, ({ const Value t65994 = W9_34380; ({ const Value t65995[] = {c2_34383}; invoke(t65994, NM(363), SITE(40885), t65995, uint32_t(1)); }); })}), listed({get(W9_34380, NM(559), SITE(40886)), ({ const Value t65996 = W9_34380; ({ const Value t65997[] = {get(W9_34380, NM(559), SITE(40887))}; invoke(t65996, NM(363), SITE(40888), t65997, uint32_t(1)); }); })})});
return made(SHAPE(103), {p_34384, ({ Value t66002 = ({ const Value t65998 = global(NM(14), SITE(40889)); ({ Arr* t65999 = array(1); spread(t65999, ({ const Value t66000 = p_34384; ({ const Value t66001[] = {Value(function(w4026, "", 1, {W9_34380}, 2))}; invoke(t66000, NM(16), SITE(40890), t66001, uint32_t(1)); }); })); const Value t65999r = invoke(t65998, NM(251), SITE(40891), t65999->a, uint32_t(t65999->n)); keep(t65999); t65999r; }); }); add(t66002, get(W9_34380, NM(227), SITE(40892))); })});
}
}
if (equal(k_34378, TX(144))) {
return made(SHAPE(103), {listed({listed({Value((-num(get(A3_34381, NM(662), SITE(40893))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_34381, NM(662), SITE(40894)), Value(9.2)}), listed({get(A3_34381, NM(662), SITE(40895)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_34381, NM(662), SITE(40896))))), Value(16.2)})}), ({ Value t66003 = get(A3_34381, NM(1019), SITE(40897)); add(t66003, get(A3_34381, NM(1729), SITE(40898))); })});
}
if (equal(k_34378, TX(149))) {
return made(SHAPE(103), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t66006 = ({ const Value t66004 = G.FLYING_626; ({ const Value t66005[] = {Value(7.2)}; invoke(t66004, NM(203), SITE(40899), t66005, uint32_t(1)); }); }); add(t66006, get(G.FLYING_626, NM(153), SITE(40900))); })});
}
if (equal(k_34378, TX(978))) {
{
const Value t66007 = listOf(element(get(G.THATCH2_644, NM(220), SITE(40901)), 0.0)); Value x_34387 = element(t66007, 0.0); Value o_34388 = element(t66007, 1.0); Value y_34389 = element(t66007, 2.0);
return ({ const Value t66008[] = {Value((-num(x_34387))), x_34387, Value((num(get(G.THATCH2_644, NM(620), SITE(40902))) - num(o_34388))), add(get(G.THATCH2_644, NM(620), SITE(40903)), o_34388), y_34389}; call(G.around_3584, undefined, t66008, uint32_t(5)); });
}
}
if (equal(k_34378, TX(1882))) {
return ({ const Value t66009[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3584, undefined, t66009, uint32_t(5)); });
}
if (equal(k_34378, TX(143))) {
return ({ const Value t66010[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3584, undefined, t66010, uint32_t(5)); });
}
if (equal(k_34378, TX(139))) {
return ({ const Value t66011[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3584, undefined, t66011, uint32_t(5)); });
}
if (equal(k_34378, TX(148))) {
return ({ const Value t66012[] = {get(G.FAMILY_628, NM(126), SITE(40904)), get(G.FAMILY_628, NM(127), SITE(40905)), get(G.FAMILY_628, NM(1017), SITE(40906)), get(G.FAMILY_628, NM(1018), SITE(40907)), ({ Value t66015 = ({ const Value t66013 = G.FAMILY_628; ({ const Value t66014[] = {get(G.FAMILY_628, NM(1017), SITE(40908))}; invoke(t66013, NM(203), SITE(40909), t66014, uint32_t(1)); }); }); add(t66015, get(G.FAMILY_628, NM(153), SITE(40910))); })}; call(G.around_3584, undefined, t66012, uint32_t(5)); });
}
double e_34382 = (gable_34377 ? 0.5 : 0.0);
return ({ const Value t66016[] = {Value((-num(get(G.PLAIN4_3583, NM(7), SITE(40911))))), get(G.PLAIN4_3583, NM(7), SITE(40912)), Value((num(get(G.PLAIN4_3583, NM(1017), SITE(40913))) - e_34382)), add(get(G.PLAIN4_3583, NM(1018), SITE(40914)), Value(e_34382)), add((high4_34376 ? get(G.PLAIN4_3583, NM(455), SITE(40915)) : get(G.PLAIN4_3583, NM(13), SITE(40916))), Value(0.4))}; call(G.around_3584, undefined, t66016, uint32_t(5)); });
}
// function 106299
Value w4026(const Call& c) { (void)c;   const Value W9_34380 = c.fn->held_()[0];  const Value t66017 = listOf(c[0]); Value x_34385 = element(t66017, 0.0); Value o_34386 = element(t66017, 1.0); 
return ({ const Value t66018 = W9_34380; ({ const Value t66019[] = {x_34385, o_34386}; invoke(t66018, NM(203), SITE(40917), t66019, uint32_t(2)); }); });
}
// function 112809
Value w4316(const Call& c) { (void)c;     Value a2_36571 = c[0]; Value b_36572 = c[1]; 
return Value((num(a2_36571) - num(b_36572)));
}
// ring7 112852
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36524 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_36506 = c.fn->held_()[5]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_36628 = c[0]; Value y02_36629 = c[1]; Value y12_36630 = c[2]; Value c2_36631 = c[3]; 
double N8_36632 = 12.0; double x_36633 = (num(({ Value t69903 = get(s2_36524, NM(255), SITE(43336)); add(t69903, get(s2_36524, NM(256), SITE(43337))); })) / 2.0); Value z_36634 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0)));
{ double e_36635 = 0.0;
for (; (e_36635 < N8_36632); (e_36635 = (e_36635 + 1.0))) {
{
double a2_36636 = ((e_36635 / N8_36632) * 6.2832); double b_36637 = (((e_36635 + 1.0) / N8_36632) * 6.2832); Value n3_36639 = f4339(Value(std::sin(((a2_36636 + b_36637) / 2.0))), 0.0, (-std::cos(((a2_36636 + b_36637) / 2.0))), ex_36531, eb_36532);
(void)({ Value t69905 = listed({f4327(a2_36636, y02_36629, x_36633, w_36628, z_36634), f4327(b_36637, y02_36629, x_36633, w_36628, z_36634), f4327(b_36637, y12_36630, x_36633, w_36628, z_36634), f4327(a2_36636, y12_36630, x_36633, w_36628, z_36634)}); f4342(t69905, G.PLAIN5_3817, c2_36631, n3_36639, undefined, undefined, V5_36506, at15_36530); });
}
} }
return undefined;
}
// above2 112952
Value f4351(Value q2_36767, Value h4_36768, double up6_36769) { Globals& G = *now_; 
Value out10_36770 = Value(array());
{ double i_36771 = 0.0; double j_36772 = (num(lengthOf(q2_36767, SITE(43411))) - 1.0);
for (; ({ double t70006 = i_36771; less(Value(t70006), lengthOf(q2_36767, SITE(43412)), 0); }); (void)(j_36772 = ({ const double t70004 = i_36771; i_36771 = (t70004 + 1.0); t70004; }))) {
{
double e2_36773 = ((num(element(element(q2_36767, j_36772), 1.0)) - num(h4_36768)) * up6_36769); double g_36774 = ((num(element(element(q2_36767, i_36771), 1.0)) - num(h4_36768)) * up6_36769);
if (!((e2_36773 >= 0.0) == (g_36774 >= 0.0))) {
{
double t_36775 = (e2_36773 / (e2_36773 - g_36774));
(void)({ const Value t70007 = out10_36770; ({ const Value t70008[] = {listed({element(element(q2_36767, i_36771), 0.0), h4_36768, ({ const Value t70009[] = {element(element(q2_36767, j_36772), 2.0), element(element(q2_36767, i_36771), 2.0), Value(t_36775)}; call(G.mix3_257, undefined, t70009, uint32_t(3)); })})}; invoke(t70007, NM(2), SITE(43413), t70008, uint32_t(1)); }); });
}
}
if ((g_36774 >= 0.0)) {
(void)({ const Value t70010 = out10_36770; ({ const Value t70011[] = {element(q2_36767, i_36771)}; invoke(t70010, NM(2), SITE(43414), t70011, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_36770, SITE(43415)), Value(2.0), 1) ? out10_36770 : null);
}
// function 113160
Value w4393(const Call& c) { (void)c;     Value s2_36971 = c[0]; 
return get(s2_36971, NM(127), SITE(43650));
}
// function 113223
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_37018 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_37019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_36974 = c.fn->held_()[2]; const double q2_36986 = num(c.fn->held_()[3]); const double k_36980 = num(c.fn->held_()[4]);  Value s2_37052 = c[0]; 
return Value(less(({ const Value t70455[] = {get(s2_37052, NM(255), SITE(43768)), get(s2_37052, NM(256), SITE(43769)), f4400(x02_37018->v, card4_36974, q2_36986, k_36980), f4400(x12_37019->v, card4_36974, q2_36986, k_36980)}; call(G.cross3_3796, undefined, t70455, uint32_t(4)); }), Value(0.0), 1));
}
// function 115202
Value w4579(const Call& c) { Globals& G = *now_; (void)c;     Value v_38188 = c[0]; 
return ({ const Value t72535[] = {v_38188, Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72535, uint32_t(3)); });
}
// ok2 115438
Value f4615(double X_38410, Value q2_38401, Value out10_38400) { Globals& G = *now_; 
return ({ const bool t72851 = (less(Value(X_38410), get(q2_38401, NM(126), SITE(45436)), 1) && less(Value(X_38410), get(q2_38401, NM(127), SITE(45437)), 0)); !t72851 ? Value(t72851) : ({ const Value t72850[] = {get(out10_38400, NM(75), SITE(45438)), Value(X_38410), Value(14.0)}; call(G.clear_377, undefined, t72850, uint32_t(3)); }); });
}
// mean 118636
Value f4684(Value l_38805, Value p_38806, Value least_38807, Value D10_38762) { 
double a2_38808 = 0.0; double b_38809 = 0.0; double g_38810 = 0.0; double w_38811 = 0.0;
for (Walk t73435(l_38805); t73435.next();) { Value i_38812 = t73435.now();
{
double k_38813 = f4682(i_38812, p_38806, least_38807, D10_38762);
(void)(w_38811 = (w_38811 + k_38813));
(void)(a2_38808 = ({ double t73436 = a2_38808; (t73436 + (num(element(D10_38762, i_38812)) * k_38813)); }));
(void)(b_38809 = ({ double t73437 = b_38809; (t73437 + (num(element(D10_38762, add(i_38812, Value(1.0)))) * k_38813)); }));
(void)(g_38810 = ({ double t73438 = g_38810; (t73438 + (num(element(D10_38762, add(i_38812, Value(2.0)))) * k_38813)); }));
}
}
return (({ double t73442 = w_38811; (t73442 > (num(lengthOf(l_38805, SITE(45741))) * 0.4)); }) ? listed({Value(({ double t73439 = a2_38808; (t73439 / w_38811); })), Value(({ double t73440 = b_38809; (t73440 / w_38811); })), Value(({ double t73441 = g_38810; (t73441 / w_38811); }))}) : null);
}
// function 119335
Value w4814(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39499 = c[0]; 
return Value(({ Value t74904 = get(skin3_39339, NM(13), SITE(46573)); (num(t74904) - num(element(p_39499, 1.0))); }));
}
// b 119504
Value f4855(double e2_39753, double g2_39754, Value x02_39727, Value H6_39726, Value z0_39728, Value R5_39729) { 
const Value t75048 = listOf(f4853(e2_39753, g2_39754, R5_39729, x02_39727, H6_39726, z0_39728)); Value n4_39755 = element(t75048, 1.0);
return listed({listed({add(x02_39727, Value((num(element(n4_39755, 0.0)) * 19.0))), Value(({ double t75049 = (num(get(H6_39726, NM(8), SITE(46632))) - 29.0); (t75049 + (num(element(n4_39755, 1.0)) * 16.0)); })), Value(({ double t75050 = (num(z0_39728) - 2.0); (t75050 + (num(element(n4_39755, 2.0)) * 9.0)); }))}), n4_39755});
}
// run9 124744
Value f4967(double i_40371, Value side7_40372, Value shut3_40362, Value p_40361, Value n3_40363) { 
Value a2_40373 = f4965((i_40371 - 1.0), shut3_40362, p_40361, n3_40363); Value b_40374 = f4965(i_40371, shut3_40362, p_40361, n3_40363); Value c2_40375 = f4965((i_40371 + 1.0), shut3_40362, p_40361, n3_40363);
if (truthy(({ const Value t76268 = ({ const Value t76267 = get(b_40374, NM(1344), SITE(47169)); truthy(t76267) ? t76267 : Value(!truthy(a2_40373)); }); truthy(t76268) ? t76268 : Value(!truthy(c2_40375)); }))) {
return null;
}
double u_40376 = f4966(a2_40373, b_40374); double v_40377 = f4966(b_40374, c2_40375); double x_40378 = (({ Value t76269 = get(c2_40375, NM(7), SITE(47170)); (num(t76269) - num(get(a2_40373, NM(7), SITE(47171)))); }) / (u_40376 + v_40377)); double y_40379 = (({ Value t76270 = get(c2_40375, NM(8), SITE(47172)); (num(t76270) - num(get(a2_40373, NM(8), SITE(47173)))); }) / (u_40376 + v_40377));
return listed({Value(x_40378), Value(y_40379)});
}
// y 144583
double f5070(double u_41269, double bow4_41262) { 
return ((-bow4_41262) * (1.0 - ((4.0 * u_41269) * u_41269)));
}
// function 148939
Value w5125(const Call& c) { (void)c;   const double d_41557 = num(c.fn->held_()[0]);  Value p_41559 = c[0]; 
return Value(less(p_41559, Value(d_41557), 3));
}
// much2 152417
Value f5145(Value k_41678, Value said_41657) { 
return lengthOf(({ const Value t78817 = said_41657; ({ const Value t78818[] = {Value(function(w5146, "", 1, {k_41678}, 2))}; invoke(t78817, NM(53), SITE(48840), t78818, uint32_t(1)); }); }), SITE(48841));
}
// keepOld 158379
Value f5233(Value c2_42061, Box* bodily_41838, Box* OWNED2_41837, Box* FAULTS2_41780) { 
(void)({ const Value t79582 = made(SHAPE(764), {made(SHAPE(765), {get(get(c2_42061, NM(715), SITE(49656)), NM(1994), SITE(49657))}), get(c2_42061, NM(1993), SITE(49658)), ({ const Value t79580 = get(c2_42061, NM(1992), SITE(49659)); ({ const Value t79581[] = {Value(function(w5234, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79580, NM(53), SITE(49660), t79581, uint32_t(1)); }); })}); set(c2_42061, NM(87), t79582, SITE(49661)); t79582; });
for (Walk t79583(OWNED2_41837->v); t79583.next();) { Value f3_42063 = t79583.now();
if (({ Value t79584 = element(c2_42061, f3_42063); !equal(t79584, ({ 0.0; undefined; })); })) {
(void)({ Value t79587 = get(c2_42061, NM(87), SITE(49663)); ({ const Value t79586 = ({ const Value t79585[] = {element(c2_42061, f3_42063)}; call(global(NM(2053), SITE(49662)), undefined, t79585, uint32_t(1)); }); put(t79587, f3_42063, t79586); t79586; }); });
}
}
return undefined;
}
// buildable 158438
Value f5237(Value s2_42068, Value c2_42069, Value k_42070, Value need3_41787, Box* stamp3_41790) { Globals& G = *now_; 
Value q2_42071 = element(G.KITS_122, k_42070);
(void)({ const Value t79596[] = {({ const Value t79597 = q2_42071; !truthy(t79597) ? t79597 : element(f5218(s2_42068), k_42070); }), TX(2981)}; call(need3_41787, undefined, t79596, uint32_t(2)); });
(void)({ const Value t79598[] = {({ const Value t79601 = ({ const Value t79600 = c2_42069; !truthy(t79600) ? t79600 : Value(({ Value t79599 = get(c2_42069, NM(141), SITE(49673)); equal(t79599, get(q2_42071, NM(6), SITE(49674))); })); }); !truthy(t79601) ? t79601 : Value(!truthy(get(c2_42069, NM(87), SITE(49675)))); }), TX(2982)}; call(need3_41787, undefined, t79598, uint32_t(2)); });
(void)({ const Value t79602[] = {f5215(s2_42068, c2_42069, stamp3_41790), TX(2883)}; call(need3_41787, undefined, t79602, uint32_t(2)); });
return q2_42071;
}
// function 160744
Value w5394(const Call& c) { (void)c;     Value l_42595 = c[0]; 
return get(l_42595, NM(131), SITE(50989));
}
// function 162670
Value w5506(const Call& c) { (void)c;     Value id_43029 = c[0]; 
return id_43029;
}
// function 164960
Value w5714(const Call& c) { (void)c;     Value q2_43719 = c[0]; 
return Value((less(element(q2_43719, 0.0), Value(7.94), 0) || less(element(q2_43719, 0.0), Value(8.5), 1)));
}
// function 165324
Value w5738(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43821 = c[0]; 
(void)({ const Value t84931 = p2_43821; ({ const Value t84932[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4058)}; invoke(t84931, NM(158), SITE(54292), t84932, uint32_t(5)); }); });
(void)({ const Value t84933 = p2_43821; ({ const Value t84934[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4085)}; invoke(t84933, NM(158), SITE(54293), t84934, uint32_t(5)); }); });
(void)({ const Value t84935 = p2_43821; ({ const Value t84936[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4086), Value(0.0)}; invoke(t84935, NM(247), SITE(54294), t84936, uint32_t(6)); }); });
Value C6_43822 = TX(4087); Value q3_43823 = ({ const Value t84939 = ({ Value t84938 = G.SAID_5434; element(t84938, ({ const Value t84937 = get(s2_43745, NM(2277), SITE(54295)); !t84937.none() ? t84937 : Value(0.0); })); }); ({ const Value t84940[] = {TX(333)}; invoke(t84939, NM(20), SITE(54296), t84940, uint32_t(1)); }); });
(void)({ const Value t84941 = p2_43821; ({ const Value t84942[] = {element(q3_43823, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43822}; invoke(t84941, NM(153), SITE(54297), t84942, uint32_t(5)); }); });
(void)({ const Value t84943 = p2_43821; ({ const Value t84944[] = {element(q3_43823, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43822}; invoke(t84943, NM(153), SITE(54298), t84944, uint32_t(5)); }); });
(void)({ const Value t84945 = p2_43821; ({ const Value t84946[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4088), Value(0.008)}; invoke(t84945, NM(204), SITE(54299), t84946, uint32_t(3)); }); });
(void)({ const Value t84947 = p2_43821; ({ const Value t84948[] = {TX(4089), Value(0.2), Value(0.17), Value(0.06), TX(4090)}; invoke(t84947, NM(153), SITE(54300), t84948, uint32_t(5)); }); });
(void)({ const Value t84949 = p2_43821; ({ const Value t84950[] = {TX(4091), Value(0.2), Value(0.1), Value(0.06), TX(4090)}; invoke(t84949, NM(153), SITE(54301), t84950, uint32_t(5)); }); });
(void)({ const Value t84951 = p2_43821; ({ const Value t84952[] = {TX(4092), Value(0.2), Value(0.03), Value(0.06), TX(4090)}; invoke(t84951, NM(153), SITE(54302), t84952, uint32_t(5)); }); });
{ double n3_43824 = 0.0;
for (; ({ double t84955 = n3_43824; less(Value(t84955), ({ const Value t84954 = get(s2_43745, NM(2278), SITE(54303)); truthy(t84954) ? t84954 : Value(1.0); }), 0); }); (n3_43824 = (n3_43824 + 1.0))) {
{
double a2_43825 = ({ double t84956 = (0.46 + (n3_43824 * 0.035)); (t84956 + (double(i32((n3_43824 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43824, 5.0) == 4.0)) {
(void)({ const Value t84957 = p2_43821; ({ const Value t84958[] = {listed({listed({Value((a2_43825 - 0.13)), Value(0.07)}), listed({Value((a2_43825 - 0.02)), Value(0.15)})}), C6_43822, Value(0.008)}; invoke(t84957, NM(204), SITE(54304), t84958, uint32_t(3)); }); });
} else {
(void)({ const Value t84959 = p2_43821; ({ const Value t84960[] = {listed({listed({Value(a2_43825), Value(0.06)}), listed({Value((a2_43825 + 0.004)), Value(0.16)})}), C6_43822, Value(0.008)}; invoke(t84959, NM(204), SITE(54305), t84960, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84961 = p2_43821; ({ const Value t84962[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4093)}; invoke(t84961, NM(158), SITE(54306), t84962, uint32_t(5)); }); });
(void)({ const Value t84963 = p2_43821; ({ const Value t84964[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4094)}; invoke(t84963, NM(158), SITE(54307), t84964, uint32_t(5)); }); });
return undefined;
}
// idle2 165746
Value f5766(Value t_43892, Value P15_43893, Value s2_43894) { 
Value l_43895 = listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(4143)})}), listed({TX(1258), made(SHAPE(140), {TX(1016)})}), listed({TX(1086)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(69)}), listed({TX(1385)}), listed({TX(1320)})}); double q2_43896 = (num(t_43892) / 7.4); double i_43897 = std::floor(q2_43896); const Value t85177 = listOf(element(l_43895, ({ Value t85176 = add(Value((i_43897 * 3.0)), ({ const Value t85175 = get(s2_43894, NM(146), SITE(54395)); truthy(t85175) ? t85175 : Value(0.0); })); Jmod(num(t85176), num(lengthOf(l_43895, SITE(54396)))); }))); Value pose3_43898 = element(t85177, 0.0); Value o_43899 = element(t85177, 1.0);
return ({ Obj* t85178 = object(6); t85178->put(NM(696), TX(2957)); t85178->put(NM(7), get(P15_43893, NM(476), SITE(54397))); t85178->put(NM(144), pose3_43898); t85178->put(NM(153), Value(((q2_43896 - i_43897) * 7.4))); t85178->put(NM(145), Value(1.0)); copyInto(t85178, o_43899); Value{t85178}; });
}
Value w5766(const Call& c) { (void)c;  return Value(f5766(c[0], c[1], c[2])); }
// function 166347
Value w5830(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44139 = c[0]; 
(void)({ const Value t85900 = p3_44139; ({ const Value t85901[] = {Value(0.0), Value(0.0), Value(0.31), TX(1796)}; invoke(t85900, NM(143), SITE(54775), t85901, uint32_t(4)); }); });
(void)({ const Value t85902 = p3_44139; ({ const Value t85903[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85904[] = {TX(1783)}; call(dim15_44032, undefined, t85904, uint32_t(1)); })}; invoke(t85902, NM(143), SITE(54776), t85903, uint32_t(4)); }); });
return undefined;
}
// function 168120
Value w5928(const Call& c) { (void)c;     Value p2_44422 = c[0]; 
return f5911(p2_44422, undefined);
}
// folds2 168328
Value f5975(Value c2_44538, Value d_44539) { 
const Value t87138 = c2_44538; needObject(t87138); Value P15_44540 = get(t87138, NM(794), SITE(55442)); Value G17_44541 = get(t87138, NM(452), SITE(55443)); Value X_44542 = add(get(G17_44541, NM(716), SITE(55444)), Value(0.42)); double t0_44543 = 5.0; double t1_44544 = 6.5; double len2_44545 = 15.4; Value f3_44546 = get(G17_44541, NM(387), SITE(55445)); double mid5_44547 = (num(add(add(get(G17_44541, NM(665), SITE(55446)), X_44542), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44545), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_44545 - 0.1)), Value(function(w5976, "view", 1, {Value(mid5_44547), f3_44546}, 2)), listed({listed({Value(1.4), TX(2848), TX(4468)}), listed({Value(9.0), TX(2848), TX(4469)})}), listed({listed({Value(0.8), TX(4470), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4470), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4470), Value(1.0), Value(0.3)}), listed({Value((t0_44543 - 0.3)), TX(4471), Value(6.0), Value(0.7), Value(t1_44544)}), listed({Value(t1_44544), TX(4472), Value(3.0), Value(0.7)}), listed({Value((t1_44544 + 0.01)), TX(4007), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1347), Value(0.0), Value(0.3)})}), Value(function(w5977, "at", 1, {Value(t0_44543), Value(t1_44544), X_44542, G17_44541, d_44539, f3_44546}, 0))});
}
Value w5975(const Call& c) { (void)c;  return Value(f5975(c[0], c[1])); }
// at 168399
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const double dies_44610 = num(c.fn->held_()[0]); const Value X_44609 = c.fn->held_()[1]; const Value G17_44608 = c.fn->held_()[2]; const Value d_44606 = c.fn->held_()[3]; const Value pitch_44614 = c.fn->held_()[4]; const double len2_44611 = num(c.fn->held_()[5]);  Value t_44617 = c[0]; 
Value run9_44618 = ({ const Value t87226[] = {t_44617, Value(0.6), Value(dies_44610)}; call(G.on6_5544, undefined, t87226, uint32_t(3)); }); Value bad_44619 = ({ const Value t87227[] = {t_44617, Value((dies_44610 - 1.6)), Value(dies_44610)}; call(G.on6_5544, undefined, t87227, uint32_t(3)); }); double hop2_44620 = Jmax(0.0, (1.0 - (std::fabs((num(t_44617) - dies_44610)) * 7.0))); double j_44621 = (truthy(run9_44618) ? ({ double t87228 = (truthy(bad_44619) ? 0.016 : 0.007); (t87228 * std::sin((num(t_44617) * (truthy(bad_44619) ? 47.0 : 83.0)))); }) : 0.0); Value y_44622 = ({ Value t87229 = listed({listed({Value(0.0), X_44609, TX(1086)}), listed({Value(3.4), X_44609, TX(4476)}), listed({Value((dies_44610 + 0.4)), X_44609, TX(70)}), listed({Value(10.6), Value((num(X_44609) - 0.3)), TX(4152)}), listed({Value(12.0), Value((num(X_44609) - 0.3)), TX(999)}), listed({Value(14.4), Value((num(X_44609) - 0.3)), TX(1252)})}); f5679(t_44617, TX(2952), t87229, made(SHAPE(231), {Value((-1.0))})); }); Value z_44623 = ({ Value t87230 = listed({listed({Value(0.0), add(X_44609, Value(0.85)), TX(1113)}), listed({Value(3.4), add(X_44609, Value(0.85)), TX(1138)}), listed({Value((dies_44610 - 0.5)), add(X_44609, Value(0.85)), TX(70)}), listed({Value((dies_44610 + 0.4)), add(X_44609, Value(0.85)), TX(1259)}), listed({Value(11.4), add(X_44609, Value(0.85)), TX(1320)})}); f5679(t_44617, TX(2867), t87230, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(y_44622, NM(144), SITE(55528)), TX(4476))) {
{
(void)({ const Value t87231 = TX(70); set(y_44622, NM(144), t87231, SITE(55529)); t87231; });
(void)({ const Value t87232 = made(SHAPE(951), {Value(((-0.18) + (0.05 * std::sin((num(t_44617) * 9.0)))))}); set(y_44622, NM(794), t87232, SITE(55530)); t87232; });
}
}
if (truthy(({ const Value t87233[] = {t_44617, Value(10.7), Value(12.0)}; call(G.on6_5544, undefined, t87233, uint32_t(3)); }))) {
(void)({ double t87236 = (num(get(G17_44608, NM(716), SITE(55531))) - 0.02); f5680(y_44622, Value(t87236), ({ const Value t87234[] = {Value(0.3), Value(1.1), ({ const Value t87235[] = {t_44617, Value(11.3), Value(12.0)}; call(G.S19_5543, undefined, t87235, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87234, uint32_t(3)); }), undefined); });
}
return made(SHAPE(953), {({ Obj* t87237 = object(4); copyInto(t87237, ({ const Value t87238[] = {d_44606}; call(G.low7_5565, undefined, t87238, uint32_t(1)); })); t87237->put(NM(73), run9_44618); t87237->put(NM(2291), Value(j_44621)); t87237->put(NM(190), Value((num(pitch_44614) - (0.02 * hop2_44620)))); Value{t87237}; }), listed({z_44623, y_44622}), listed({({ const Value t87239[] = {d_44606, G17_44608, Value((num(pitch_44614) - (0.02 * hop2_44620))), Value(0.0), Value(j_44621), made(SHAPE(954), {Value(f5995(t_44617, dies_44610))})}; call(G.ghost_5568, undefined, t87239, uint32_t(6)); })}), ({ const Value t87242 = ({ const Value t87240 = listed({Value(9.2), Value(9.9)}); ({ const Value t87241[] = {Value(function(w5998, "", 1, {t_44617}, 2))}; invoke(t87240, NM(53), SITE(55532), t87241, uint32_t(1)); }); }); ({ const Value t87243[] = {Value(function(w5999, "", 1, {G17_44608}, 2))}; invoke(t87242, NM(16), SITE(55533), t87243, uint32_t(1)); }); }), made(SHAPE(941), {Value(({ Value t87246 = ({ const Value t87244[] = {t_44617, Value(1.6), Value(3.0)}; call(G.S19_5543, undefined, t87244, uint32_t(3)); }); (num(t87246) * (1.0 - num(({ const Value t87245[] = {t_44617, Value(12.0), Value(13.5)}; call(G.S19_5543, undefined, t87245, uint32_t(3)); })))); }))}), Value(function(w6002, "fx", 2, {t_44617, Value(dies_44610), G17_44608, d_44606, Value(len2_44611)}, 2)), listed({Value(function(w6003, "", 1, {t_44617, X_44609}, 2))})});
}
// corner3 168473
Value f6027(Value c2_44709) { Globals& G = *now_; 
const Value t87367 = c2_44709; needObject(t87367); Value P15_44710 = get(t87367, NM(794), SITE(55621)); Value G17_44711 = get(t87367, NM(452), SITE(55622)); double hit3_44712 = 1.7; double len2_44714 = 12.6; Value C6_44715 = add(get(G17_44711, NM(160), SITE(55623)), Value(0.3)); Value d_44716 = ({ const Value t87368[] = {TX(4481), C6_44715, made(SHAPE(966), {Value(4.2), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87368, uint32_t(3)); });
(void)({ const Value t87371 = ({ const Value t87369 = d_44716; ({ const Value t87370[] = {add(get(G17_44711, NM(716), SITE(55624)), Value(0.25)), Value(1.0)}; invoke(t87369, NM(1062), SITE(55625), t87370, uint32_t(2)); }); }); ({ const Value t87372[] = {Value((-1.0))}; invoke(t87371, NM(801), SITE(55626), t87372, uint32_t(1)); }); });
Value wave_44717 = get(d_44716, NM(153), SITE(55627));
(void)({ const Value t87381 = ({ const Value t87379 = ({ const Value t87377 = ({ const Value t87375 = ({ const Value t87373 = d_44716; ({ const Value t87374[] = {TX(1291), Value(1.6)}; invoke(t87373, NM(1066), SITE(55628), t87374, uint32_t(2)); }); }); ({ const Value t87376[] = {TX(1320), Value(1.0)}; invoke(t87375, NM(1066), SITE(55629), t87376, uint32_t(2)); }); }); ({ const Value t87378[] = {TX(1111), Value(1.8)}; invoke(t87377, NM(1066), SITE(55630), t87378, uint32_t(2)); }); }); ({ const Value t87380[] = {TX(1114), Value(9.0)}; invoke(t87379, NM(1066), SITE(55631), t87380, uint32_t(2)); }); }); invoke(t87381, NM(76), SITE(55632), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(len2_44714), Value(function(w6029, "view", 1, {P15_44710}, 2)), listed({listed({Value(8.2), TX(2848), TX(4482)})}), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value(hit3_44712)}), listed({Value(hit3_44712), TX(4472), Value(4.0), Value(0.2)}), listed({Value((hit3_44712 + 0.01)), TX(4484), Value(4.0), Value(0.15)}), listed({add(wave_44717, Value(0.2)), TX(1297), Value(4.0)})}), Value(function(w6030, "at", 1, {Value(hit3_44712), d_44716, P15_44710, G17_44711}, 0))});
}
Value w6027(const Call& c) { (void)c;  return Value(f6027(c[0])); }
// function 168639
Value w6084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44870 = c[0]; 
return ({ const Value t87677[] = {p2_44870, Value(1.15)}; call(G.bow3_5581, undefined, t87677, uint32_t(2)); });
}
// at 169073
Value w6169(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45230 = c.fn->held_()[0]; const Value c2_45229 = c.fn->held_()[1]; const Value mx_45232 = c.fn->held_()[2]; const Value d_45231 = c.fn->held_()[3]; const double gx_45233 = num(c.fn->held_()[4]);  Value t_45234 = c[0]; 
Value out10_45235 = ({ const Value t88334[] = {t_45234, Value(0.75), Value(1.2)}; call(G.S21_5601, undefined, t88334, uint32_t(3)); }); Value away3_45236 = ({ const Value t88335[] = {t_45234, Value(2.0), Value(2.35)}; call(G.S21_5601, undefined, t88335, uint32_t(3)); }); Value put7_45237 = ({ const Value t88336[] = {t_45234, Value(2.75), Value(3.15)}; call(G.S21_5601, undefined, t88336, uint32_t(3)); }); Value y_45238 = get(G17_45230, NM(2257), SITE(56238)); Value m3_45239 = ({ Value t88337 = get(c2_45229, NM(696), SITE(56239)); Value t88338 = listed({listed({Value(0.0), mx_45232, TX(1441)}), listed({Value(0.7), mx_45232, TX(4152)}), listed({Value(2.35), mx_45232, TX(4152)}), listed({Value(3.15), mx_45232, TX(1441)}), listed({Value(4.0), mx_45232, TX(4431)})}); f5679(t_45234, t88337, t88338, made(SHAPE(231), {Value((-num(d_45231)))})); }); Value hy2_45240 = (less(t_45234, Value(2.35), 0) ? ({ const Value t88339[] = {Value((num(y_45238) - 0.1)), Value(1.36), out10_45235}; call(G.mix27_5597, undefined, t88339, uint32_t(3)); }) : ({ const Value t88340[] = {Value(1.36), Value((num(y_45238) - 0.1)), put7_45237}; call(G.mix27_5597, undefined, t88340, uint32_t(3)); })); Value hx7_45241 = ({ const Value t88341[] = {Value((gx_45233 - (num(d_45231) * 0.06))), Value((num(mx_45232) - (num(d_45231) * 0.44))), (less(t_45234, Value(2.35), 0) ? out10_45235 : Value((1.0 - num(put7_45237))))}; call(G.mix27_5597, undefined, t88341, uint32_t(3)); });
if ((less(t_45234, Value(0.7), 1) && less(t_45234, Value(3.15), 0))) {
(void)({ Value t88342 = add(hx7_45241, Value((num(d_45231) * 0.03))); Value t88343 = add(hy2_45240, Value(0.02)); f5680(m3_45239, t88342, t88343, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)({ const Value t88344 = made(SHAPE(1023), {Value(0.6)}); set(m3_45239, NM(794), t88344, SITE(56240)); t88344; });
(void)f5680(m3_45239, Value(gx_45233), add(y_45238, Value((less(t_45234, Value(4.0), 0) ? (0.035 * num(({ const Value t88345[] = {t_45234, Value((less(t_45234, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5378, undefined, t88345, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t88346 = TX(4002); set(m3_45239, NM(58), t88346, SITE(56241)); t88346; });
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88349 = ({ const Value t88347[] = {t_45234, Value(0.08), Value(0.38)}; call(G.S21_5601, undefined, t88347, uint32_t(3)); }); (num(t88349) * (less(t_45234, Value(4.1), 1) ? (1.0 - num(({ const Value t88348[] = {t_45234, Value(4.1), Value(4.45)}; call(G.S21_5601, undefined, t88348, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_45239}), listed({Value(function(w6170, "", 1, {t_45234, hx7_45241, hy2_45240}, 2))})});
}
// function 169190
Value w6195(const Call& c) { (void)c;   const Value wx_45317 = c.fn->held_()[0]; const Value wy_45318 = c.fn->held_()[1]; const Value t_45320 = c.fn->held_()[2]; const Value wux_45323 = c.fn->held_()[3]; const Value arc2_45321 = c.fn->held_()[4]; const Value gx_45326 = c.fn->held_()[5];  Value p_45328 = c[0]; 
(void)({ const Value t88494 = p_45328; ({ const Value t88495[] = {Value((num(wx_45317) - 0.03)), Value((num(wy_45318) - 0.055)), Value(0.27), Value(0.1), (less(t_45320, Value(3.0), 0) ? TX(4593) : TX(4594)), Value(0.6), Value(0.01)}; invoke(t88494, NM(158), SITE(56321), t88495, uint32_t(7)); }); });
if (less(t_45320, Value(0.5), 1)) {
(void)({ const Value t88496 = p_45328; ({ const Value t88497[] = {listed({listed({Value((num(wx_45317) - 0.03)), add(wy_45318, Value(0.045))}), listed({wux_45323, add(wy_45318, Value(0.045))})}), (truthy(arc2_45321) ? TX(4595) : TX(4596)), Value(0.012)}; invoke(t88496, NM(204), SITE(56322), t88497, uint32_t(3)); }); });
}
if (less(t_45320, Value(3.4), 1)) {
(void)({ const Value t88498 = p_45328; ({ const Value t88499[] = {listed({listed({Value((num(wx_45317) - 0.03)), add(wy_45318, Value(0.045))}), listed({gx_45326, add(wy_45318, Value(0.045))})}), TX(1747), Value(0.014)}; invoke(t88498, NM(204), SITE(56323), t88499, uint32_t(3)); }); });
}
return undefined;
}
// function 171554
Value w6246(const Call& c) { (void)c;     Value a3_45570 = c[0]; Value b2_45571 = c[1]; 
return Value(({ Value t88934 = element(a3_45570, 1.0); (num(t88934) - num(element(b2_45571, 1.0))); }));
}
// function 180638
Value w6407(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46212 = c.fn->held_()[1]; const Value key7_46213 = c.fn->held_()[2]; Box* box10_46215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_46216 = c.fn->held_()[4];  Value e_46227 = c[0]; 
if (({ Value t90509 = get(e_46227, NM(2425), SITE(58058)); equal(t90509, id_46214->v); })) {
(void)f6405(e_46227, el2_46212, key7_46213, box10_46215, set8_46216);
}
return undefined;
}
// fuelOn 182324
Value f6427() { Globals& G = *now_; 
if ((less(get(get(G.host3_6020, NM(577), SITE(58472)), NM(2447), SITE(58473)), Value(0.0), 2) && less(get(get(G.host3_6020, NM(577), SITE(58474)), NM(1907), SITE(58475)), Value(2.0), 0))) {
return ({ const Value t90912 = G.host3_6020; ({ const Value t90913[] = {TX(41), made(SHAPE(1112), {Value(Jmin(10.0, num(get(get(get(G.S36_6039, NM(1072), SITE(58476)), NM(548), SITE(58477)), NM(251), SITE(58478)))))})}; invoke(t90912, NM(2387), SITE(58479), t90913, uint32_t(2)); }); });
}
(void)({ Value t90916 = G.tour_6330; ({ const bool t90915 = ({ const bool t90914 = true; set(G.tour_6330, NM(2448), Value(t90914), SITE(58480)); t90914; }); set(t90916, NM(547), Value(t90915), SITE(58481)); t90915; }); });
(void)({ const Value t90917[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90917, uint32_t(1)); });
if (less(get(G.HUD_66, NM(249), SITE(58482)), Value(2.0), 1)) {
{
(void)({ const Value t90918 = get(G.body2_6013, NM(18), SITE(58483)); ({ const Value t90919[] = {TX(3029)}; invoke(t90918, NM(241), SITE(58484), t90919, uint32_t(1)); }); });
(void)({ const Value t90920[] = {G.tellT_6332}; call(global(NM(1250), SITE(58485)), undefined, t90920, uint32_t(1)); });
(void)(G.tellT_6332 = ({ const Value t90921[] = {Value(function(w6428, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(579), SITE(58486)), undefined, t90921, uint32_t(2)); }));
}
}
return undefined;
}
// free3 182821
Value f6443(Value t_46319) { Globals& G = *now_; 
(void)({ Value t91100 = get(G.HUD_66, NM(362), SITE(58672)); ({ const Value t91099 = ({ const Value t91098 = TX(2); set(get(G.HUD_66, NM(362), SITE(58670)), NM(330), t91098, SITE(58671)); t91098; }); set(t91100, NM(154), t91099, SITE(58673)); t91099; }); });
(void)({ const Value t91101[] = {(equal(get(G.S36_6039, NM(1158), SITE(58674)), TX(39)) ? call(G.rivalData_6071, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside5_6368, undefined, t91101, uint32_t(1)); });
if (equal(get(G.S36_6039, NM(1158), SITE(58675)), TX(2859))) {
{
(void)({ Value t91104 = G.ck_6366; ({ const Value t91103 = ({ const Value t91102 = TX(2); set(G.cs_6367, NM(84), t91102, SITE(58676)); t91102; }); set(t91104, NM(84), t91103, SITE(58677)); t91103; }); });
return undefined;
}
}
if (equal(get(G.S36_6039, NM(1158), SITE(58678)), TX(2273))) {
{
Value b_46320 = get(G.stage_6032, NM(2085), SITE(58679));
(void)({ Value t91108 = G.ck_6366; ({ const Value t91107 = (truthy(b_46320) ? glue({({ const Value t91105 = G.U_21; ({ const Value t91106[] = {TX(2742), element(element(b_46320, 0.0), 1.0)}; invoke(t91105, NM(78), SITE(58680), t91106, uint32_t(2)); }); }), TX(2779), element(element(b_46320, 0.0), 0.0)}) : TX(2)); set(t91108, NM(84), t91107, SITE(58681)); t91107; }); });
(void)({ Value t91112 = G.cs_6367; ({ const Value t91111 = (truthy(b_46320) ? glue({({ const Value t91109 = G.U_21; ({ const Value t91110[] = {TX(2745), element(element(b_46320, 1.0), 1.0)}; invoke(t91109, NM(78), SITE(58682), t91110, uint32_t(2)); }); }), TX(2779), element(element(b_46320, 1.0), 0.0)}) : TX(2)); set(t91112, NM(84), t91111, SITE(58683)); t91111; }); });
return undefined;
}
}
(void)({ Value t91117 = G.ck_6366; ({ const Value t91116 = (!looseEqual(get(G.trip3_6369, NM(577), SITE(58687)), null) ? ({ Value t91115 = ({ const Value t91113 = get(G.trip3_6369, NM(577), SITE(58684)); ({ const Value t91114[] = {Value(2.0)}; invoke(t91113, NM(195), SITE(58685), t91114, uint32_t(1)); }); }); add(t91115, glue({TX(4996), Value((less(get(G.U_21, NM(164), SITE(58686)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t91117, NM(84), t91116, SITE(58688)); t91116; }); });
(void)({ Value t91121 = G.cs_6367; ({ const Value t91120 = (less(get(G.trip3_6369, NM(13), SITE(58692)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t91118 = G.U_21; ({ const Value t91119[] = {get(G.trip3_6369, NM(13), SITE(58689))}; invoke(t91118, NM(188), SITE(58690), t91119, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(58691))}) : TX(2)); set(t91121, NM(84), t91120, SITE(58693)); t91120; }); });
return undefined;
}
// v 64
Value w6488(const Call& c) { (void)c; Value self = c.self;    Value kmh_46421 = c[0]; Value t91965 = c[1]; if (t91965.undef()) t91965 = Value(0.0); Value d_46422 = t91965; 
return ({ const Value t91966 = Value((num(kmh_46421) * num(get(self, NM(164), SITE(59693))))); ({ const Value t91967[] = {d_46422}; invoke(t91966, NM(195), SITE(59694), t91967, uint32_t(1)); }); });
}
// at 467
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46532 = c[0]; Value v_46533 = c[1]; Value span7_46534 = c[2]; Value dec_46535 = c[3]; Value t92348 = c[4]; if (t92348.undef()) t92348 = ({ const Value t92349 = global(NM(576), SITE(60091)); invoke(t92349, NM(577), SITE(60092), nullptr, uint32_t(0)); }); Value now4_46536 = t92348; 
double unit3_46537 = Jpow(10.0, (-num(dec_46535)));
Value o_46538 = element(get(self, NM(265), SITE(60093)), k_46532);
if (((!truthy(o_46538) || ((num(now4_46536) - num(get(o_46538, NM(153), SITE(60094)))) > 400.0)) || less(now4_46536, get(o_46538, NM(153), SITE(60095)), 0))) {
(void)(o_46538 = ({ Value t92353 = get(self, NM(265), SITE(60097)); ({ const Value t92352 = made(SHAPE(1128), {v_46533, Value(0.0), Value(0.0), v_46533, now4_46536, Value(num(({ const Value t92350 = v_46533; ({ const Value t92351[] = {dec_46535}; invoke(t92350, NM(195), SITE(60096), t92351, uint32_t(1)); }); }))), Value(0.0)}); put(t92353, k_46532, t92352); t92352; }); }));
}
double dt_46539 = ((num(now4_46536) - num(get(o_46538, NM(153), SITE(60098)))) / 1000.0);
if ((dt_46539 > 0.0)) {
{
double step4_46541 = (num(v_46533) - num(get(o_46538, NM(1664), SITE(60099))));
(void)({ const Value t92354 = o_46538; const Value t92356 = get(t92354, NM(248), SITE(60100)); const Value t92357 = add(t92356, Value(({ double t92358 = ((step4_46541 / dt_46539) - num(get(o_46538, NM(248), SITE(60101)))); (t92358 * f6529(Value(2.2), dt_46539)); }))); set(t92354, NM(248), t92357, SITE(60102)); t92357; });
(void)({ const Value t92359 = o_46538; const Value t92361 = get(t92359, NM(146), SITE(60103)); const Value t92362 = add(t92361, Value(({ double t92365 = ({ double t92364 = ({ double t92363 = std::fabs((step4_46541 - (num(get(o_46538, NM(248), SITE(60104))) * dt_46539))); Jmin(t92363, (num(span7_46534) * 0.1)); }); (t92364 - num(get(o_46538, NM(146), SITE(60105)))); }); (t92365 * f6529(Value(0.6), dt_46539)); }))); set(t92359, NM(146), t92362, SITE(60106)); t92362; });
double real3_46542 = Jmax(0.0, ({ double t92366 = std::fabs(num(get(o_46538, NM(248), SITE(60107)))); (t92366 - ((num(get(o_46538, NM(146), SITE(60108))) * 0.25) / dt_46539)); }));
double go4_46543 = ((Jsign(num(get(o_46538, NM(248), SITE(60109)))) * real3_46542) * dt_46539); double left_46544 = (num(v_46533) - num(get(o_46538, NM(7), SITE(60110))));
if (((go4_46543 * left_46544) > 0.0)) {
(void)({ const Value t92367 = o_46538; const Value t92369 = get(t92367, NM(7), SITE(60111)); const Value t92370 = add(t92369, Value(((std::fabs(go4_46543) < std::fabs(left_46544)) ? go4_46543 : left_46544))); set(t92367, NM(7), t92370, SITE(60112)); t92370; });
}
(void)({ const Value t92371 = o_46538; const Value t92373 = get(t92371, NM(7), SITE(60113)); const Value t92374 = add(t92373, Value(({ double t92376 = (num(v_46533) - num(get(o_46538, NM(7), SITE(60114)))); (t92376 * f6529(({ Value t92375 = get(self, NM(2535), SITE(60115)); add(t92375, Value(((num(get(self, NM(2536), SITE(60116))) * real3_46542) / num(span7_46534)))); }), dt_46539)); }))); set(t92371, NM(7), t92374, SITE(60117)); t92374; });
(void)({ const Value t92377 = v_46533; set(o_46538, NM(1664), t92377, SITE(60118)); t92377; });
(void)({ const Value t92378 = now4_46536; set(o_46538, NM(153), t92378, SITE(60119)); t92378; });
}
}
if ((less(now4_46536, get(o_46538, NM(526), SITE(60120)), 3) && ({ double t92380 = std::fabs(({ Value t92379 = get(o_46538, NM(7), SITE(60121)); (num(t92379) - num(get(o_46538, NM(355), SITE(60122)))); })); (t92380 > Jmax((unit3_46537 * 0.7), (num(get(o_46538, NM(146), SITE(60123))) * 0.8))); }))) {
{
(void)({ Value t92384 = o_46538; ({ const double t92383 = num(({ const Value t92381 = get(o_46538, NM(7), SITE(60124)); ({ const Value t92382[] = {dec_46535}; invoke(t92381, NM(195), SITE(60125), t92382, uint32_t(1)); }); })); set(t92384, NM(355), Value(t92383), SITE(60126)); t92383; }); });
(void)({ Value t92386 = o_46538; ({ const Value t92385 = add(now4_46536, get(self, NM(331), SITE(60127))); set(t92386, NM(526), t92385, SITE(60128)); t92385; }); });
}
}
return get(o_46538, NM(355), SITE(60129));
}
// function 725
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46673 = c.fn->held_()[0];  Value k_46674 = c[0]; 
Value o_46675 = ({ Arr* t92674 = array(1); spread(t92674, element(all6_46673, k_46674)); Value{t92674}; });
(void)({ const Value t92676 = ({ const Value t92675 = element(G.NAMES_80, k_46674); truthy(t92675) ? t92675 : element(G.SIDE_108, k_46674); }); put(o_46675, Value(1.0), t92676); t92676; });
return o_46675;
}
// mph 1460
bool f6683(Value U2_47203) { 
return equal(get(U2_47203, NM(146), SITE(61370)), TX(982));
}
// max 1564
Value w6697(const Call& c) { (void)c;     Value r_47327 = c[0]; 
return Value(((std::ceil(((num(r_47327) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1809
Value w6719(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value volt2_47200 = c.fn->held_()[3]; const Value SOFT9_47210 = c.fn->held_()[4];  Value p_47429 = c[0]; Value S37_47430 = c[1]; Value D10_47431 = c[2]; Value v_47432 = c[3]; 
Value t_47433 = get(v_47432, NM(153), SITE(61670));
double y_47434 = (12.0 - (76.0 * num(({ const Value t94292[] = {t_47433, D10_47431}; call(fuel2_47198, undefined, t94292, uint32_t(2)); }))));
(void)({ const Value t94293 = p_47429; ({ const Value t94294[] = {Value(81.0), Value((y_47434 - 1.4)), Value(12.0), Value(2.8), TX(5410)}; invoke(t94293, NM(245), SITE(61671), t94294, uint32_t(5)); }); });
(void)({ const Value t94295 = p_47429; ({ const Value t94296[] = {Value(114.0), Value((-34.0)), ({ const Value t94297[] = {Value(((-44.0) + (88.0 * num(({ const Value t94298[] = {({ const Value t94299[] = {t_47433}; call(volt2_47200, undefined, t94299, uint32_t(1)); })}; call(clamp54_47194, undefined, t94298, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94297, uint32_t(1)); }), TX(1266), Value(25.0), Value(1.8), TX(5404), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94295, NM(681), SITE(61672), t94296, uint32_t(9)); }); });
(void)({ const Value t94300 = p_47429; ({ const Value t94301[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5411), ({ const Value t94302 = get(v_47432, NM(132), SITE(61673)); !truthy(t94302) ? t94302 : Value(!truthy(get(t_47433, NM(2391), SITE(61674)))); }), TX(5400)}; invoke(t94300, NM(287), SITE(61675), t94301, uint32_t(6)); }); });
(void)f6680(p_47429, get(v_47432, NM(1045), SITE(61676)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5404), TX(5412), SOFT9_47210);
(void)({ const Value t94303 = p_47429; ({ const Value t94304[] = {get(v_47432, NM(2590), SITE(61677)), Value((-34.0)), Value(50.4), Value(7.0), TX(5407), made(SHAPE(1168), {Value(1.0), Value(40.0)})}; invoke(t94303, NM(39), SITE(61678), t94304, uint32_t(6)); }); });
(void)({ const Value t94305 = p_47429; ({ const Value t94306[] = {get(v_47432, NM(38), SITE(61679)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t94307 = v_47432; ({ const Value t94308[] = {TX(5404), TX(5413)}; invoke(t94307, NM(269), SITE(61680), t94308, uint32_t(2)); }); }), ({ Obj* t94309 = object(2); copyInto(t94309, SOFT9_47210); t94309->put(NM(2433), Value(18.0)); Value{t94309}; })}; invoke(t94305, NM(2582), SITE(61681), t94306, uint32_t(6)); }); });
(void)({ const Value t94310 = p_47429; ({ const Value t94311[] = {Value((-34.0)), Value((-14.0)), ({ const Value t94312 = p_47429; ({ const Value t94313[] = {S37_47430, get(v_47432, NM(0), SITE(61682))}; invoke(t94312, NM(1425), SITE(61683), t94313, uint32_t(2)); }); }), TX(1266), Value(62.0), Value(2.8), TX(5414), Value(12.0)}; invoke(t94310, NM(681), SITE(61684), t94311, uint32_t(8)); }); });
(void)({ const Value t94314 = p_47429; ({ const Value t94315[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5408)}; invoke(t94314, NM(262), SITE(61685), t94315, uint32_t(4)); }); });
return undefined;
}
// back 1880
Value w6722(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47465 = c[0]; Value S37_47466 = c[1]; Value D10_47467 = c[2]; 
Value W9_47468 = TX(5431); Value dim15_47469 = TX(5432);
(void)({ const Value t94391 = p_47465; ({ const Value t94392[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5433), TX(5434), Value(1.4)}; invoke(t94391, NM(307), SITE(61728), t94392, uint32_t(5)); }); });
(void)({ const Value t94393 = p_47465; ({ const Value t94394[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5435), TX(5436)}; invoke(t94393, NM(113), SITE(61729), t94394, uint32_t(7)); }); });
for (Walk t94395(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t94395.next();) { const Value t94396 = listOf(t94395.now()); Value x_47471 = element(t94396, 0.0); Value r_47472 = element(t94396, 1.0);
{
(void)({ const Value t94397 = p_47465; ({ const Value t94398[] = {x_47471, Value((-38.0)), r_47472, TX(5437)}; invoke(t94397, NM(262), SITE(61730), t94398, uint32_t(4)); }); });
(void)({ const Value t94399 = p_47465; ({ const Value t94400[] = {x_47471, Value((-38.0)), Value((num(r_47472) - 1.4)), TX(5438), TX(5439)}; invoke(t94399, NM(838), SITE(61731), t94400, uint32_t(5)); }); });
}
}
(void)({ const Value t94401 = p_47465; ({ const Value t94402[] = {S37_47466, Value(51.0), made(SHAPE(1162), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47468, W9_47468, W9_47468}), TX(5440)})}; invoke(t94401, NM(2583), SITE(61732), t94402, uint32_t(3)); }); });
(void)({ const Value t94403 = p_47465; ({ const Value t94404[] = {S37_47466, get(S37_47466, NM(24), SITE(61733)), get(S37_47466, NM(251), SITE(61734)), Value(49.0), Value(4.6), TX(5441)}; invoke(t94403, NM(1047), SITE(61735), t94404, uint32_t(6)); }); });
(void)({ const Value t94405 = p_47465; ({ const Value t94406[] = {S37_47466, Value(35.0), Value(12.0), W9_47468, made(SHAPE(1178), {SANS3_47206})}; invoke(t94405, NM(2584), SITE(61736), t94406, uint32_t(5)); }); });
(void)({ const Value t94407 = p_47465; ({ const Value t94408[] = {add(TX(5270), get(S37_47466, NM(2585), SITE(61737))), Value(97.0), Value((-55.0)), Value(7.0), dim15_47469, made(SHAPE(1176), {Value(5.4), Value(26.0)})}; invoke(t94407, NM(109), SITE(61738), t94408, uint32_t(6)); }); });
(void)({ Value t94409 = f6681(D10_47467, TOP13_47214, bodyOf3_47204); f6692(p_47465, (-11.0), (-38.0), 54.0, t94409, made(SHAPE(1174), {Value(20.0), W9_47468, Value((-124.0)), Value(124.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94410 = p_47465; ({ const Value t94411[] = {get(U2_47203, NM(146), SITE(61739)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_47469}; invoke(t94410, NM(109), SITE(61740), t94411, uint32_t(5)); }); });

(void)f6723((-90.0), TX(5229), 4.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)f6723(0.0, TX(5226), 0.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)f6723(90.0, TX(3907), 4.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)({ const Value t94412 = p_47465; ({ const Value t94413[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5333), TX(4178), Value(1.3)}; invoke(t94412, NM(113), SITE(61741), t94413, uint32_t(8)); }); });
for (Walk t94414(get(self, NM(1130), SITE(61742))); t94414.next();) { const Value t94415 = listOf(t94414.now()); Value x_47481 = element(t94415, 0.0); Value n3_47482 = element(t94415, 1.0);
{
(void)({ const Value t94416 = p_47465; ({ const Value t94417[] = {x_47481, Value(65.0), Value(29.0), TX(5253)}; invoke(t94416, NM(262), SITE(61743), t94417, uint32_t(4)); }); });
(void)({ const Value t94418 = p_47465; ({ const Value t94419[] = {x_47481, Value(65.0), Value(28.0), Value(1.6), TX(5442)}; invoke(t94418, NM(48), SITE(61744), t94419, uint32_t(5)); }); });
(void)({ const Value t94420 = p_47465; ({ const Value t94421[] = {x_47481, Value(65.0), Value(26.0), Value((truthy(x_47481) ? (-120.0) : 0.0)), Value((truthy(x_47481) ? 120.0 : 360.0)), made(SHAPE(1164), {Value((truthy(x_47481) ? 6.0 : 12.0)), n3_47482, TX(5443), Value(1.2), W9_47468, Value(6.8), Value(0.5), (less(x_47481, Value(0.0), 0) ? TX(5440) : null)})}; invoke(t94420, NM(93), SITE(61745), t94421, uint32_t(6)); }); });
}
}
for (Walk t94422(listed({Value((-132.0)), Value(132.0)})); t94422.next();) { Value x_47483 = t94422.now();
(void)({ const Value t94423 = p_47465; ({ const Value t94424[] = {Value((num(x_47483) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5333), TX(5422), Value(1.0)}; invoke(t94423, NM(113), SITE(61746), t94424, uint32_t(8)); }); });
}
return undefined;
}
// max 2232
Value w6745(const Call& c) { (void)c;      
return Value(6000.0);
}
// live 2493
Value w6766(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_47801 = c[0]; Value S37_47802 = c[1]; Value D10_47803 = c[2]; Value v_47804 = c[3]; 
Value t_47805 = get(v_47804, NM(153), SITE(62240)); Value N8_47806 = TX(5610); const Value t95260 = listOf(get(self, NM(192), SITE(62241))); Value l_47807 = element(t95260, 0.0); Value m3_47808 = element(t95260, 1.0); Value q2_47809 = element(t95260, 2.0); const Value t95261 = listOf(get(self, NM(121), SITE(62242))); Value a2_47810 = element(t95261, 0.0); Value b_47811 = element(t95261, 1.0); Value r_47812 = element(t95261, 2.0);
(void)({ const Value t95267 = listed({listed({TX(5569), ({ const Value t95262 = get(v_47804, NM(132), SITE(62243)); !truthy(t95262) ? t95262 : Value(!truthy(get(t_47805, NM(2391), SITE(62244)))); })}), listed({TX(5569), ({ const Value t95265 = ({ const Value t95263 = get(v_47804, NM(132), SITE(62245)); !truthy(t95263) ? t95263 : get(t_47805, NM(2391), SITE(62246)); }); !truthy(t95265) ? t95265 : Value(less(({ const Value t95264 = get(t_47805, NM(2541), SITE(62247)); truthy(t95264) ? t95264 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95266 = get(v_47804, NM(132), SITE(62248)); !truthy(t95266) ? t95266 : Value(!!truthy(get(t_47805, NM(2542), SITE(62249)))); })}), listed({TX(5569), Value(!!truthy(get(t_47805, NM(681), SITE(62250))))})}); ({ const Value t95268[] = {Value(function(w6767, "", 2, {p_47801}, 2))}; invoke(t95267, NM(21), SITE(62251), t95268, uint32_t(1)); }); });
(void)({ const Value t95272 = listed({listed({({ const Value t95269[] = {t_47805}; call(water5_47197, undefined, t95269, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t95270[] = {t_47805, D10_47803}; call(fuel2_47198, undefined, t95270, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t95271[] = {t_47805}; call(oilP2_47195, undefined, t95271, uint32_t(1)); }), Value(72.0)})}); ({ const Value t95273[] = {Value(function(w6768, "", 1, {clk2_47192, clamp54_47194, p_47801, N8_47806, l_47807, q2_47809, m3_47808}, 2))}; invoke(t95272, NM(21), SITE(62252), t95273, uint32_t(1)); }); });
(void)({ Value t95274 = get(v_47804, NM(1045), SITE(62253)); f6680(p_47801, t95274, a2_47810, add(b_47811, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_47210); });
(void)({ const Value t95275 = p_47801; ({ const Value t95276[] = {get(v_47804, NM(38), SITE(62254)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t95277 = v_47804; ({ const Value t95278[] = {TX(5600), TX(5611)}; invoke(t95277, NM(269), SITE(62255), t95278, uint32_t(2)); }); }), ({ Obj* t95279 = object(2); copyInto(t95279, SANS3_47206); t95279->put(NM(2433), Value(18.0)); Value{t95279}; })}; invoke(t95275, NM(2582), SITE(62256), t95276, uint32_t(6)); }); });
for (Walk t95280(listed({listed({a2_47810, b_47811, ({ const Value t95282[] = {Value(((-132.0) + (264.0 * num(f6685(v_47804, Value(400.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95282, uint32_t(1)); }), Value((num(r_47812) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t95283 = p_47801; ({ const Value t95284[] = {S37_47802, get(v_47804, NM(0), SITE(62257))}; invoke(t95283, NM(1425), SITE(62258), t95284, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t95280.next();) { const Value t95281 = listOf(t95280.now()); Value X_47819 = element(t95281, 0.0); Value y_47820 = element(t95281, 1.0); Value w_47821 = element(t95281, 2.0); Value n3_47822 = element(t95281, 3.0); Value h4_47823 = element(t95281, 4.0);
{
(void)({ const Value t95285 = p_47801; ({ const Value t95286[] = {X_47819, y_47820, w_47821, TX(5273), n3_47822, Value(3.6), N8_47806, Value(10.0)}; invoke(t95285, NM(681), SITE(62259), t95286, uint32_t(8)); }); });
(void)({ const Value t95287 = p_47801; ({ const Value t95288[] = {X_47819, y_47820, h4_47823, TX(565)}; invoke(t95287, NM(262), SITE(62260), t95288, uint32_t(4)); }); });
(void)({ const Value t95289 = p_47801; ({ const Value t95290[] = {X_47819, y_47820, h4_47823, Value(1.0), TX(4177)}; invoke(t95289, NM(48), SITE(62261), t95290, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2956
Value w6804(const Call& c) { (void)c;      
return Value(10000.0);
}
// two6 4769
Value w6935(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48959 = c[0]; 
return ({ const Value t97722 = ({ const Value t97720 = Value(Jround(num(({ const Value t97719[] = {n3_48959, Value(0.0), Value(255.0)}; call(G.clamp2_128, undefined, t97719, uint32_t(3)); })))); ({ const Value t97721[] = {Value(16.0)}; invoke(t97720, NM(1128), SITE(63736), t97721, uint32_t(1)); }); }); ({ const Value t97723[] = {Value(2.0), TX(10)}; invoke(t97722, NM(1129), SITE(63737), t97723, uint32_t(2)); }); });
}
// hole5 6129
Value f7064(Value x_49588, Value y_49589, Value r_49590, Value p_49584) { 
(void)({ const Value t99762 = p_49584; ({ const Value t99763[] = {x_49588, y_49589, add(r_49590, Value(6.0)), ({ const Value t99764 = p_49584; ({ const Value t99765[] = {Value(0.0), Value(((num(y_49589) - num(r_49590)) - 6.0)), Value(0.0), add(add(y_49589, r_49590), Value(6.0)), TX(6261), TX(6260)}; invoke(t99764, NM(618), SITE(65038), t99765, uint32_t(6)); }); })}; invoke(t99762, NM(262), SITE(65039), t99763, uint32_t(4)); }); });
(void)({ const Value t99766 = p_49584; ({ const Value t99767[] = {x_49588, y_49589, add(r_49590, Value(1.5)), TX(6259)}; invoke(t99766, NM(262), SITE(65040), t99767, uint32_t(4)); }); });
(void)({ const Value t99768 = p_49584; ({ const Value t99769[] = {x_49588, y_49589, r_49590, TX(6262), TX(6263)}; invoke(t99768, NM(838), SITE(65041), t99769, uint32_t(5)); }); });
return undefined;
}
// bare 6826
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100737 = ({ const Value t100736 = get(G.EYE_105, NM(1847), SITE(65689)); !truthy(t100736) ? t100736 : Value(!truthy(get(self, NM(34), SITE(65690)))); }); !truthy(t100737) ? t100737 : Value(less(global(NM(10), SITE(65691)), Value(520.0), 2)); });
}
// function 6931
Value w7153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_50016 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4];  Value k_50017 = c[0]; 
Value p_50018 = ({ const Value t101070[] = {b_50016, k_50017}; construct(G.Pen_139, t101070, uint32_t(2)); });
(void)({ const Value t101071 = get(self, NM(577), SITE(66102)); set(p_50018, NM(322), t101071, SITE(66103)); t101071; });
(void)({ const Value t101072 = quiet4_49986; set(p_50018, NM(2181), t101072, SITE(66104)); t101072; });
(void)({ const Value t101073 = none2_49988; set(p_50018, NM(1798), t101073, SITE(66105)); t101073; });
(void)({ const Value t101074 = get(D10_49978, NM(653), SITE(66106)); ({ const Value t101075[] = {D10_49978, p_50018, S37_49979, self}; invoke(t101074, NM(237), SITE(66107), t101075, uint32_t(4)); }); });
return undefined;
}
// parts 7331
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50211 = c[0]; 
Value q2_50212 = ({ const Value t101435 = G.RGBA_186; ({ const Value t101436[] = {s2_50211}; invoke(t101435, NM(197), SITE(66507), t101436, uint32_t(1)); }); });
if (!truthy(q2_50212)) {
{
if (less(get(G.RGBA_186, NM(198), SITE(66508)), Value(4000.0), 1)) {
(void)({ const Value t101437 = G.RGBA_186; invoke(t101437, NM(199), SITE(66509), nullptr, uint32_t(0)); });
}
(void)({ const Value t101438 = G.RGBA_186; ({ const Value t101439[] = {s2_50211, (q2_50212 = (equal(element(s2_50211, 0.0), TX(533)) ? ({ Arr* t101440 = array(2); spread(t101440, ({ const Value t101441[] = {s2_50211}; call(G.rgb_184, undefined, t101441, uint32_t(1)); })); t101440->push(Value(1.0)); Value{t101440}; }) : ({ const Value t101448 = ({ const Value t101446 = ({ const Value t101442 = s2_50211; ({ const Value t101443[] = {add(({ const Value t101444 = s2_50211; ({ const Value t101445[] = {TX(330)}; invoke(t101444, NM(383), SITE(66510), t101445, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t101442, NM(232), SITE(66511), t101443, uint32_t(2)); }); }); ({ const Value t101447[] = {TX(1)}; invoke(t101446, NM(20), SITE(66512), t101447, uint32_t(1)); }); }); ({ const Value t101449[] = {global(NM(597), SITE(66513))}; invoke(t101448, NM(16), SITE(66514), t101449, uint32_t(1)); }); })))}; invoke(t101438, NM(200), SITE(66515), t101439, uint32_t(2)); }); });
}
}
return q2_50212;
}
// a2 7717
Value f7235(double f3_50400) { Globals& G = *now_; 
return ({ const Value t101742[] = {({ const Value t101743[] = {Value((-140.0)), Value(140.0), ({ const Value t101744[] = {Value(f3_50400)}; call(G.clamp3_180, undefined, t101744, uint32_t(1)); })}; call(G.mix2_181, undefined, t101743, uint32_t(3)); })}; call(G.rad_182, undefined, t101742, uint32_t(1)); });
}
// stop 8573
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(67943)))) {
return undefined;
}
Value t_50869 = call(G.now_234, undefined, nullptr, uint32_t(0)); double own9_50870 = (num(t_50869) - num(get(self, NM(1175), SITE(67944))));
(void)({ const Value t102960 = get(self, NM(125), SITE(67945)); ({ const Value t102961[] = {Value(own9_50870)}; invoke(t102960, NM(2), SITE(67946), t102961, uint32_t(1)); }); });
for (Keys t102962(get(self, NM(254), SITE(67947))); t102962.next();) { Value k_50873 = t102962.now();
{
Value e_50874 = ({ const Value t102964 = get(self, NM(715), SITE(67948)); const Value t102965 = k_50873; Value t102963 = element(t102964, t102965); if (!truthy(t102963)) { t102963 = listed({Value(0.0), Value(0.0)}); put(t102964, t102965, t102963); } t102963; });
(void)({ const Value t102966 = e_50874; const Value t102967 = Value(0.0); const Value t102968 = element(t102966, t102967); const Value t102969 = add(t102968, element(get(self, NM(254), SITE(67949)), k_50873)); put(t102966, t102967, t102969); t102969; });
(void)({ const double t102971 = ({ Value t102970 = element(e_50874, 1.0); Jmax(num(t102970), num(element(get(self, NM(254), SITE(67950)), k_50873))); }); put(e_50874, Value(1.0), Value(t102971)); t102971; });
}
}
double up6_50871 = 0.0; Value sh3_50872 = Value(0.0);
{ try {
const Value t102974 = ({ const Value t102973 = self; invoke(t102973, NM(2654), SITE(67951), nullptr, uint32_t(0)); }); needObject(t102974); Value F7_50875 = get(t102974, NM(312), SITE(67952)); Value A3_50876 = get(t102974, NM(1425), SITE(67953)); Value ride6_50877 = get(t102974, NM(1512), SITE(67954)); Value chip3_50878 = (truthy(({ const Value t102981 = ({ Value t102979; t102979 = ({ const Value t102980 = ride6_50877; if (t102980.none()) goto L102978; get(t102980, NM(2472), SITE(67957)); }); L102978: t102979; }); !truthy(t102981) ? t102981 : A3_50876; })) ? get(A3_50876, NM(339), SITE(67955)) : (truthy(({ Value t102976; t102976 = ({ const Value t102977 = F7_50875; if (t102977.none()) goto L102975; get(t102977, NM(2267), SITE(67956)); }); L102975: t102976; })) ? F7_50875 : null));
if (truthy(F7_50875)) {
{
(void)(up6_50871 = ({ Value t102983 = get(get(F7_50875, NM(2683), SITE(67958)), NM(664), SITE(67959)); (num(t102983) - num(({ const Value t102982 = get(self, NM(2684), SITE(67960)); truthy(t102982) ? t102982 : Value(0.0); }))); }));
(void)({ const Value t102984 = get(get(F7_50875, NM(2683), SITE(67961)), NM(664), SITE(67962)); set(self, NM(2684), t102984, SITE(67963)); t102984; });
(void)(sh3_50872 = ({ const Value t102988 = ({ Value t102986; t102986 = ({ const Value t102987 = get(F7_50875, NM(2267), SITE(67964)); if (t102987.none()) goto L102985; get(t102987, NM(2685), SITE(67965)); }); L102985: t102986; }); truthy(t102988) ? t102988 : Value(0.0); }));
}
}
if (truthy(({ const Value t102990 = ({ const Value t102989 = ride6_50877; !truthy(t102989) ? t102989 : Value(less(get(ride6_50877, NM(164), SITE(67966)), Value(1.0), 3)); }); !truthy(t102990) ? t102990 : Value(!truthy(get(ride6_50877, NM(2094), SITE(67967)))); }))) {
{
if ((({ const Value t102991 = self; const Value t102993 = get(t102991, NM(1482), SITE(67968)); const double t102994 = (num(t102993) + 1.0); set(t102991, NM(1482), Value(t102994), SITE(67969)); t102994; }) == 4.0)) {
(void)({ const Value t102995 = self; ({ const Value t102996[] = {TX(3030), made(SHAPE(1264), {(truthy(({ Value t102998; t102998 = ({ const Value t102999 = A3_50876; if (t102999.none()) goto L102997; get(t102999, NM(1731), SITE(67981)); }); L102997: t102998; })) ? listed({get(get(get(A3_50876, NM(1731), SITE(67970)), NM(218), SITE(67971)), NM(198), SITE(67972)), get(get(get(A3_50876, NM(1731), SITE(67973)), NM(785), SITE(67974)), NM(198), SITE(67975)), lengthOf(get(get(A3_50876, NM(1731), SITE(67976)), NM(726), SITE(67977)), SITE(67978)), get(get(A3_50876, NM(1731), SITE(67979)), NM(1889), SITE(67980))}) : Value(0.0)), get(ride6_50877, NM(2210), SITE(67982))})}; invoke(t102995, NM(2113), SITE(67983), t102996, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1482), SITE(67984)))) {
{
if (less(get(self, NM(1482), SITE(67985)), Value(3.0), 1)) {
(void)({ const Value t103000 = self; ({ const Value t103001[] = {TX(348), made(SHAPE(1265), {get(self, NM(1482), SITE(67986))})}; invoke(t103000, NM(2113), SITE(67987), t103001, uint32_t(2)); }); });
}
(void)({ const double t103002 = 0.0; set(self, NM(1482), Value(t103002), SITE(67988)); t103002; });
}
}
}
Value g_50879 = ({ Value t103004; t103004 = ({ const Value t103005 = chip3_50878; if (t103005.none()) goto L103003; get(t103005, NM(266), SITE(67989)); }); L103003: t103004; });
if (truthy(({ const Value t103010 = ({ Value t103007; t103007 = ({ const Value t103008 = g_50879; if (t103008.none()) goto L103006; get(t103008, NM(2687), SITE(67990)); }); L103006: t103007; }); !truthy(t103010) ? t103010 : Value(!truthy(({ const Value t103009 = g_50879; invoke(t103009, NM(2688), SITE(67991), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_50880 = ({ const Value t103011 = g_50879; ({ const Value t103012[] = {get(g_50879, NM(2689), SITE(67992)), Value(0.0)}; invoke(t103011, NM(2687), SITE(67993), t103012, uint32_t(2)); }); });
(void)({ const Value t103013 = g_50879; invoke(t103013, NM(2690), SITE(67994), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(893), SITE(67995))) && ((num(t_50869) - num(({ const Value t103014 = get(self, NM(2691), SITE(67996)); truthy(t103014) ? t103014 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_50881 = box();
(void)({ const bool t103015 = true; set(self, NM(893), Value(t103015), SITE(67997)); t103015; });
(void)({ const Value t103016 = t_50869; set(self, NM(2691), t103016, SITE(67998)); t103016; });
look7_50881->v = Value(function(w7347, "look7", 0, {g_50879, s2_50880, t_50869, Value(reinterpret_cast<uint64_t>(look7_50881), 0), self}, 2));
(void)({ const Value t103017[] = {look7_50881->v, Value(1.0)}; call(global(NM(579), SITE(67999)), undefined, t103017, uint32_t(2)); });
}
} else {
(void)({ const Value t103018 = made(SHAPE(1266), {g_50879, s2_50880}); set(self, NM(2677), t103018, SITE(68000)); t103018; });
}
}
}
}
 catch (Thrown& t102972) { (void)t102972; 
} }
(void)({ const Value t103019 = self; const Value t103021 = get(t103019, NM(664), SITE(68001)); const Value t103022 = add(t103021, Value(up6_50871)); set(t103019, NM(664), t103022, SITE(68002)); t103022; });
(void)({ const Value t103023 = self; const Value t103025 = get(t103023, NM(2646), SITE(68003)); const Value t103026 = add(t103025, sh3_50872); set(t103023, NM(2646), t103026, SITE(68004)); t103026; });
(void)({ const Value t103039 = ({ const Value t103037 = ({ Arr* t103027 = array(4); t103027->push(Value(Jround(own9_50870))); spread(t103027, ({ const Value t103034 = ({ const Value t103032 = ({ const Value t103030 = ({ const Value t103028 = global(NM(51), SITE(68005)); ({ const Value t103029[] = {get(self, NM(254), SITE(68006))}; invoke(t103028, NM(52), SITE(68007), t103029, uint32_t(1)); }); }); ({ const Value t103031[] = {Value(function(w7348, "", 2, {}, 2))}; invoke(t103030, NM(68), SITE(68008), t103031, uint32_t(1)); }); }); ({ const Value t103033[] = {Value(0.0), Value(2.0)}; invoke(t103032, NM(232), SITE(68009), t103033, uint32_t(2)); }); }); ({ const Value t103035[] = {Value(function(w7349, "", 1, {}, 2))}; invoke(t103034, NM(16), SITE(68010), t103035, uint32_t(1)); }); })); t103027->push(((up6_50871 > 0.0) ? add(TX(361), ({ const Value t103036[] = {Value((up6_50871 / 1000000.0))}; call(G.r1_236, undefined, t103036, uint32_t(1)); })) : TX(2))); t103027->push((truthy(sh3_50872) ? add(TX(6541), sh3_50872) : TX(2))); Value{t103027}; }); ({ const Value t103038[] = {Value(function(w7350, "", 1, {}, 2))}; invoke(t103037, NM(53), SITE(68011), t103038, uint32_t(1)); }); }); set(self, NM(1235), t103039, SITE(68012)); t103039; });
if (({ double t103040 = (num(t_50869) - num(get(self, NM(131), SITE(68013)))); (t103040 > G.EVERY_232); })) {
{
(void)({ const Value t103041 = self; invoke(t103041, NM(49), SITE(68014), nullptr, uint32_t(0)); });
(void)({ const Value t103042 = self; invoke(t103042, NM(2387), SITE(68015), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2675), SITE(68016)))) {
(void)({ const Value t103043 = self; invoke(t103043, NM(2387), SITE(68017), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roughOf 12094
Value w7605(const Call& c) { (void)c;     Value K_52016 = c[0]; 
return ({ const Value t105048 = K_52016; Value t105047 = get(t105048, NM(2727), SITE(69605)); if (t105047.none()) { t105047 = ({ Value t105049 = get(K_52016, NM(151), SITE(69607)); f184(t105049, get(get(K_52016, NM(152), SITE(69608)), NM(153), SITE(69609))); }); set(t105048, NM(2727), t105047, SITE(69606)); } t105047; });
}
// ground2 12663
Value w7641(const Call& c) { (void)c;     Value K_52270 = c[0]; Value X_52271 = c[1]; 
Value h4_52272 = Value(array());
{ double e_52273 = 0.0;
for (; (e_52273 < 7.0); (e_52273 = (e_52273 + 1.0))) {
(void)({ const Value t105748 = h4_52272; ({ const Value t105749[] = {({ const Value t105750 = get(K_52270, NM(79), SITE(70061)); ({ const Value t105751[] = {Value(({ double t105752 = (num(X_52271) - 27.0); (t105752 + (e_52273 * 9.0)); })), Value(53.0)}; invoke(t105750, NM(54), SITE(70062), t105751, uint32_t(2)); }); })}; invoke(t105748, NM(2), SITE(70063), t105749, uint32_t(1)); }); });
} }
return Value(function(w7642, "", 1, {X_52271, K_52270, h4_52272}, 2));
}
// function 12981
Value w7671(const Call& c) { (void)c;   const Value u_52451 = c.fn->held_()[0]; const Value w_52449 = c.fn->held_()[1]; const Value b_52448 = c.fn->held_()[2]; const double k_52453 = num(c.fn->held_()[3]);  const Value t106069 = listOf(c[0]); Value x_52456 = element(t106069, 0.0); Value y_52457 = element(t106069, 1.0); 
return listed({add(u_52451, Value((num(x_52456) * num(w_52449)))), add(b_52448, Value(((num(y_52457) * k_52453) * 1.5)))});
}
// age2 13229
Value f7691(Value k2_52559, Value used_52546) { 
return ({ const Value t106450 = used_52546; ({ const Value t106451[] = {k2_52559}; invoke(t106450, NM(582), SITE(70469), t106451, uint32_t(1)); }); });
}
// function 13495
Value w7713(const Call& c) { (void)c;   const Value l_52650 = c.fn->held_()[0]; const Value T5_52651 = c.fn->held_()[1];  Value p_52656 = c[0]; 
return listed({listed({Value(f7712(p_52656, l_52650, T5_52651)), Value((-0.2))}), listed({Value(f7712(p_52656, l_52650, T5_52651)), Value(1.05)})});
}
// h 13978
Value w7757(const Call& c) { (void)c;     Value o_52930 = c[0]; 
return Value((4.45 + ((18.6 - num(o_52930)) * 0.052)));
}
// shop 14281
Value w7828(const Call& c) { Globals& G = *now_; (void)c;     Value K_53165 = c[0]; Value i_53166 = c[1]; Value B13_53167 = c[2]; Value T5_53168 = c[3]; 
Value P15_53169 = get(T5_53168, NM(794), SITE(71487)); const Value t108010 = ({ const Value t108009[] = {i_53166}; call(G.familyOf_627, undefined, t108009, uint32_t(1)); }); needObject(t108010); Value alp2_53170 = get(t108010, NM(780), SITE(71488)); Value wall5_53171 = get(t108010, NM(367), SITE(71489)); Value tile_53172 = get(t108010, NM(1685), SITE(71490)); Value ridge8_53173 = get(t108010, NM(624), SITE(71491)); double e0_53174 = (truthy(alp2_53170) ? 6.4 : 5.5); Value door4_53175 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t108011 = K_53165; needObject(t108011); Value L3_53176 = get(t108011, NM(192), SITE(71492));
(void)({ const Value t108012 = B13_53167; ({ const Value t108013[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t108014[] = {wall5_53171}; call(P15_53169, undefined, t108014, uint32_t(1)); })}; invoke(t108012, NM(245), SITE(71493), t108013, uint32_t(5)); }); });
(void)({ const Value t108015 = B13_53167; ({ const Value t108016[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t108017[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_53169, undefined, t108017, uint32_t(1)); }), Value(false)}; invoke(t108015, NM(245), SITE(71494), t108016, uint32_t(6)); }); });
(void)({ const Value t108018 = B13_53167; ({ const Value t108019[] = {listed({listed({Value((-e0_53174)), Value(5.8)}), listed({Value(((-e0_53174) + 0.2)), ridge8_53173}), listed({Value((e0_53174 - 0.2)), ridge8_53173}), listed({Value(e0_53174), Value(5.8)})}), ({ const Value t108020[] = {tile_53172}; call(P15_53169, undefined, t108020, uint32_t(1)); })}; invoke(t108018, NM(307), SITE(71495), t108019, uint32_t(2)); }); });
(void)({ const Value t108021 = B13_53167; ({ const Value t108022[] = {Value(2.9), Value((num(ridge8_53173) - 0.4)), Value(0.8), Value(1.5), ({ const Value t108023[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53169, undefined, t108023, uint32_t(1)); })}; invoke(t108021, NM(245), SITE(71496), t108022, uint32_t(5)); }); });
if (less(get(B13_53167, NM(265), SITE(71497)), Value(6.0), 1)) {
(void)({ const Value t108024 = B13_53167; ({ const Value t108025[] = {({ const Value t108028 = ({ const Value t108026 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t108027[] = {Value(function(w7830, "", 1, {ridge8_53173}, 2))}; invoke(t108026, NM(53), SITE(71498), t108027, uint32_t(1)); }); }); ({ const Value t108029[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t108028, NM(16), SITE(71499), t108029, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108024, NM(276), SITE(71500), t108025, uint32_t(3)); }); });
}
(void)({ const Value t108030 = T5_53168; ({ const Value t108031[] = {B13_53167}; invoke(t108030, NM(446), SITE(71501), t108031, uint32_t(1)); }); });
{ double n3_53181 = 0.0;
for (; (n3_53181 < 3.0); (n3_53181 = (n3_53181 + 1.0))) {
{
double x_53182 = ((-3.9) + (n3_53181 * 3.1));
(void)({ const Value t108033 = B13_53167; ({ const Value t108034[] = {Value(x_53182), Value(3.95), Value(1.3), Value(1.35), ({ const Value t108035[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_53169, undefined, t108035, uint32_t(1)); })}; invoke(t108033, NM(245), SITE(71502), t108034, uint32_t(5)); }); });
(void)({ const Value t108036 = B13_53167; ({ const Value t108037[] = {Value((x_53182 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7829(n3_53181, K_53165, P15_53169, L3_53176), Value(false)}; invoke(t108036, NM(245), SITE(71503), t108037, uint32_t(6)); }); });
(void)({ const Value t108038 = B13_53167; ({ const Value t108039[] = {listed({listed({listed({Value((x_53182 + 0.65)), Value(4.05)}), listed({Value((x_53182 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t108038, NM(276), SITE(71504), t108039, uint32_t(2)); }); });
for (Walk t108040(listed({Value((x_53182 - 0.5)), Value((x_53182 + 1.3))})); t108040.next();) { Value q2_53183 = t108040.now();
(void)({ const Value t108041 = B13_53167; ({ const Value t108042[] = {q2_53183, Value(3.95), Value(0.5), Value(1.35), ({ const Value t108043[] = {door4_53175}; call(P15_53169, undefined, t108043, uint32_t(1)); })}; invoke(t108041, NM(245), SITE(71505), t108042, uint32_t(5)); }); });
}
(void)({ const Value t108044 = B13_53167; ({ const Value t108045[] = {Value((x_53182 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t108046[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_53169, undefined, t108046, uint32_t(1)); })}; invoke(t108044, NM(245), SITE(71506), t108045, uint32_t(5)); }); });
{ double e_53184 = 0.0;
for (; (e_53184 < 6.0); (e_53184 = (e_53184 + 1.0))) {
(void)({ const Value t108048 = B13_53167; ({ const Value t108049[] = {Value(((x_53182 + 0.1) + (e_53184 * 0.24))), Value(3.95), Value(0.1), ({ const Value t108050[] = {(truthy(double(i32(e_53184) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53169, undefined, t108050, uint32_t(1)); })}; invoke(t108048, NM(262), SITE(71507), t108049, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_53170)) {
{
(void)({ const Value t108051 = B13_53167; ({ const Value t108052[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t108053[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53169, undefined, t108053, uint32_t(1)); })}; invoke(t108051, NM(245), SITE(71508), t108052, uint32_t(5)); }); });
if (less(get(B13_53167, NM(265), SITE(71509)), Value(6.0), 1)) {
(void)({ const Value t108054 = B13_53167; ({ const Value t108055[] = {({ const Value t108056 = global(NM(175), SITE(71510)); ({ const Value t108057[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7832, "", 2, {}, 2))}; invoke(t108056, NM(131), SITE(71511), t108057, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t108054, NM(276), SITE(71512), t108055, uint32_t(3)); }); });
}
{ double e_53187 = 0.0;
for (; (e_53187 < 24.0); (e_53187 = (e_53187 + 1.0))) {
(void)({ const Value t108059 = B13_53167; ({ const Value t108060[] = {Value(((-4.6) + (e_53187 * 0.4))), Value((3.92 + (0.05 * double(i32(e_53187) & i32(1.0))))), Value(0.15), ({ const Value t108061[] = {(truthy(Jmod(e_53187, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53169, undefined, t108061, uint32_t(1)); })}; invoke(t108059, NM(262), SITE(71513), t108060, uint32_t(4)); }); });
} }
for (Walk t108062(listed({Value((-4.8)), Value(4.65)})); t108062.next();) { Value x_53188 = t108062.now();
(void)({ const Value t108063 = B13_53167; ({ const Value t108064[] = {x_53188, Value(3.05), Value(0.15), Value(2.8), ({ const Value t108065[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53169, undefined, t108065, uint32_t(1)); }), Value(false)}; invoke(t108063, NM(245), SITE(71514), t108064, uint32_t(6)); }); });
}
}
}
(void)({ const Value t108066 = B13_53167; ({ const Value t108067[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t108068[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_53169, undefined, t108068, uint32_t(1)); })}; invoke(t108066, NM(245), SITE(71515), t108067, uint32_t(5)); }); });
(void)({ const Value t108069 = B13_53167; ({ const Value t108070[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t108071[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_53169, undefined, t108071, uint32_t(1)); })}; invoke(t108069, NM(245), SITE(71516), t108070, uint32_t(5)); }); });
for (Walk t108072(listed({Value(5.6), Value(10.0)})); t108072.next();) { Value x_53189 = t108072.now();
{
bool open11_53190 = less(x_53189, Value(6.0), 0);
(void)({ const Value t108073 = B13_53167; ({ const Value t108074[] = {x_53189, Value(0.0), Value(3.6), Value(3.1), ({ const Value t108075[] = {(open11_53190 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_53175)}; call(P15_53169, undefined, t108075, uint32_t(1)); })}; invoke(t108073, NM(245), SITE(71517), t108074, uint32_t(5)); }); });
if (open11_53190) {
{
(void)({ const Value t108076 = B13_53167; ({ const Value t108077[] = {add(x_53189, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108078[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53169, undefined, t108078, uint32_t(1)); }), Value(false)}; invoke(t108076, NM(245), SITE(71518), t108077, uint32_t(6)); }); });
(void)({ const Value t108079 = B13_53167; ({ const Value t108080[] = {add(x_53189, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108081[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53169, undefined, t108081, uint32_t(1)); }), Value(false)}; invoke(t108079, NM(245), SITE(71519), t108080, uint32_t(6)); }); });
(void)({ const Value t108082 = B13_53167; ({ const Value t108083[] = {listed({listed({add(x_53189, Value(0.5)), Value(1.75)}), listed({add(x_53189, Value(0.55)), Value(2.1)}), listed({add(x_53189, Value(1.1)), Value(2.2)}), listed({add(x_53189, Value(1.4)), Value(2.6)}), listed({add(x_53189, Value(2.4)), Value(2.6)}), listed({add(x_53189, Value(2.75)), Value(2.2)}), listed({add(x_53189, Value(3.05)), Value(2.1)}), listed({add(x_53189, Value(3.05)), Value(1.75)})}), ({ const Value t108084[] = {({ Value t108085 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t108085, Jmod(num(get(i_53166, NM(137), SITE(71520))), 3.0)); })}; call(P15_53169, undefined, t108084, uint32_t(1)); })}; invoke(t108082, NM(307), SITE(71521), t108083, uint32_t(2)); }); });
for (Walk t108086(listed({add(x_53189, Value(1.0)), add(x_53189, Value(2.6))})); t108086.next();) { Value q2_53191 = t108086.now();
(void)({ const Value t108087 = B13_53167; ({ const Value t108088[] = {q2_53191, Value(1.75), Value(0.28), ({ const Value t108089[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_53169, undefined, t108089, uint32_t(1)); })}; invoke(t108087, NM(262), SITE(71522), t108088, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t108090 = B13_53167; ({ const Value t108091[] = {({ const Value t108092 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t108093[] = {Value(function(w7833, "", 1, {x_53189}, 2))}; invoke(t108092, NM(16), SITE(71523), t108093, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t108090, NM(276), SITE(71524), t108091, uint32_t(3)); }); });
}
}
}
(void)({ const Value t108094 = B13_53167; ({ const Value t108095[] = {TX(6638), Value(9.7), Value(3.36), Value(0.44), ({ const Value t108096 = K_53165; ({ const Value t108097[] = {({ const Value t108098[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_53169, undefined, t108098, uint32_t(1)); })}; invoke(t108096, NM(263), SITE(71525), t108097, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108094, NM(39), SITE(71526), t108095, uint32_t(7)); }); });
{ double q2_53193 = 0.0;
for (; (q2_53193 < 4.0); (q2_53193 = (q2_53193 + 1.0))) {
(void)({ const Value t108100 = B13_53167; ({ const Value t108101[] = {Value(14.6), Value((q2_53193 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108102[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_53169, undefined, t108102, uint32_t(1)); })}; invoke(t108100, NM(245), SITE(71527), t108101, uint32_t(5)); }); });
} }
(void)({ const Value t108103 = B13_53167; ({ const Value t108104[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t108105[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_53169, undefined, t108105, uint32_t(1)); })}; invoke(t108103, NM(307), SITE(71528), t108104, uint32_t(2)); }); });
(void)({ const Value t108106 = B13_53167; ({ const Value t108107[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t108108[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_53169, undefined, t108108, uint32_t(1)); }), Value(false)}; invoke(t108106, NM(307), SITE(71529), t108107, uint32_t(3)); }); });
return undefined;
}
// alphorn 15793
Value w7950(const Call& c) { (void)c;     Value K_53889 = c[0]; Value q2_53890 = c[1]; Value T5_53891 = c[2]; 
const Value t110075 = K_53889; needObject(t110075); Value c2_53892 = get(t110075, NM(160), SITE(72929)); const Value t110076 = T5_53891; needObject(t110076); Value m3_53893 = get(t110076, NM(265), SITE(72930));
{ double j_53894 = 0.0;
for (; (j_53894 < 3.0); (j_53894 = (j_53894 + 1.0))) {
{
double X_53895 = (num(({ Value t110078 = get(q2_53890, NM(78), SITE(72931)); add(t110078, Value((j_53894 * 4.6))); })) - 4.0); const Value t110081 = listOf(({ const Value t110079 = T5_53891; ({ const Value t110080[] = {Value(X_53895)}; invoke(t110079, NM(54), SITE(72932), t110080, uint32_t(1)); }); })); Value x_53896 = element(t110081, 0.0); Value y_53897 = element(t110081, 1.0);
(void)({ const Value t110082 = K_53889; ({ const Value t110083[] = {Value(X_53895), get(q2_53890, NM(139), SITE(72933)), made(SHAPE(1316), {TX(6663), TX(1303), Value(2.0), TX(1303), TX(949), Value(1.0)})}; invoke(t110082, NM(157), SITE(72934), t110083, uint32_t(3)); }); });
(void)({ const Value t110086 = ({ const Value t110084 = T5_53891; ({ const Value t110085[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t110084, NM(182), SITE(72935), t110085, uint32_t(1)); }); }); set(c2_53892, NM(179), t110086, SITE(72936)); t110086; });
(void)({ const Value t110087 = TX(91); set(c2_53892, NM(178), t110087, SITE(72937)); t110087; });
(void)({ const double t110088 = Jmax(1.2, (0.09 * num(m3_53893))); set(c2_53892, NM(183), Value(t110088), SITE(72938)); t110088; });
(void)({ const Value t110089 = c2_53892; invoke(t110089, NM(180), SITE(72939), nullptr, uint32_t(0)); });
(void)({ const Value t110090 = c2_53892; ({ const Value t110091[] = {add(x_53896, Value((0.2 * num(m3_53893)))), Value((num(y_53897) - (1.48 * num(m3_53893))))}; invoke(t110090, NM(187), SITE(72940), t110091, uint32_t(2)); }); });
(void)({ const Value t110092 = c2_53892; ({ const Value t110093[] = {add(x_53896, Value((2.9 * num(m3_53893)))), Value((num(y_53897) - (0.2 * num(m3_53893))))}; invoke(t110092, NM(186), SITE(72941), t110093, uint32_t(2)); }); });
(void)({ const Value t110094 = c2_53892; invoke(t110094, NM(184), SITE(72942), nullptr, uint32_t(0)); });
(void)({ const double t110095 = Jmax(1.8, (0.2 * num(m3_53893))); set(c2_53892, NM(183), Value(t110095), SITE(72943)); t110095; });
(void)({ const Value t110096 = c2_53892; invoke(t110096, NM(180), SITE(72944), nullptr, uint32_t(0)); });
(void)({ const Value t110097 = c2_53892; ({ const Value t110098[] = {add(x_53896, Value((2.5 * num(m3_53893)))), Value((num(y_53897) - (0.32 * num(m3_53893))))}; invoke(t110097, NM(187), SITE(72945), t110098, uint32_t(2)); }); });
(void)({ const Value t110099 = c2_53892; ({ const Value t110100[] = {add(x_53896, Value((3.1 * num(m3_53893)))), y_53897, add(x_53896, Value((3.4 * num(m3_53893)))), Value((num(y_53897) - (0.42 * num(m3_53893))))}; invoke(t110099, NM(243), SITE(72946), t110100, uint32_t(4)); }); });
(void)({ const Value t110101 = c2_53892; invoke(t110101, NM(184), SITE(72947), nullptr, uint32_t(0)); });
(void)({ const Value t110102 = TX(320); set(c2_53892, NM(178), t110102, SITE(72948)); t110102; });
}
} }
(void)({ double t110104 = ({ Value t110103 = get(T5_53891, NM(7), SITE(72949)); (num(t110103) - (7.0 * num(m3_53893))); }); Value t110105 = get(T5_53891, NM(8), SITE(72950)); f249(K_53889, Value(t110104), t110105, m3_53893, 5.0, get(q2_53890, NM(141), SITE(72951))); });
return undefined;
}
// slew 18052
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55101 = c[0]; Value r_55102 = c[1]; Value s2_55103 = c[2]; 
for (Walk t113742(listed({Value((-30.0)), Value(6.0)})); t113742.next();) { Value a2_55104 = t113742.now();
{
double d_55105 = (less(({ const Value t113743[] = {s2_55103, a2_55104}; call(G.hash_260, undefined, t113743, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_55106 = ({ Value t113745 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t113745, double(i32((num(({ const Value t113744[] = {Value(2.0)}; call(r_55102, undefined, t113744, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_55107 = (0.9 + (0.25 * num(({ const Value t113746[] = {s2_55103, a2_55104, Value(1.0)}; call(G.hash_260, undefined, t113746, uint32_t(3)); }))));
(void)({ const Value t113747 = P15_55101; ({ const Value t113748[] = {listed({listed({listed({Value((num(a2_55104) - 4.0)), Value(0.0)}), listed({Value((num(a2_55104) - 2.0)), Value(14.0)})}), listed({listed({add(a2_55104, Value(4.0)), Value(0.0)}), listed({add(a2_55104, Value(2.0)), Value(14.0)})})}), q2_55106, Value(Jmax(1.2, (1.2 * num(get(P15_55101, NM(265), SITE(75250))))))}; invoke(t113747, NM(276), SITE(75251), t113748, uint32_t(3)); }); });
(void)({ const Value t113749 = P15_55101; ({ const Value t113750[] = {Value((num(a2_55104) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_55106}; invoke(t113749, NM(113), SITE(75252), t113750, uint32_t(5)); }); });
(void)({ const Value t113751 = P15_55101; ({ const Value t113752[] = {listed({listed({add(a2_55104, Value((d_55105 * 3.0))), Value(19.0)}), listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value((19.0 + (34.0 * std::sin(u_55107))))})}), listed({listed({add(a2_55104, Value((d_55105 * 5.0))), Value(17.0)}), listed({add(a2_55104, Value((d_55105 * (3.6 + (30.0 * std::cos(u_55107)))))), Value((18.0 + (34.0 * std::sin(u_55107))))})}), Value(7.0), q2_55106, Value(0.8)}; invoke(t113751, NM(286), SITE(75253), t113752, uint32_t(5)); }); });
(void)({ const Value t113753 = P15_55101; ({ const Value t113754[] = {listed({listed({listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value((19.0 + (34.0 * std::sin(u_55107))))}), listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value(11.0)})})}), get(P15_55101, NM(269), SITE(75254)), Value(0.8)}; invoke(t113753, NM(276), SITE(75255), t113754, uint32_t(3)); }); });
}
}
(void)({ const Value t113755 = P15_55101; ({ const Value t113756[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t113755, NM(96), SITE(75256), t113756, uint32_t(8)); }); });
(void)({ const Value t113757 = P15_55101; ({ const Value t113758[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_55103, made(SHAPE(460), {Value(0.5)})}; invoke(t113757, NM(284), SITE(75257), t113758, uint32_t(10)); }); });
return undefined;
}
// species 18904
Value w8169(const Call& c) { (void)c;     Value r_55362 = c[0]; 
return (less(r_55362, Value(0.62), 0) ? listed({TX(119), Value(11.0), Value(21.0)}) : (less(r_55362, Value(0.82), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : (less(r_55362, Value(0.94), 0) ? listed({TX(91), Value(8.0), Value(14.0)}) : listed({TX(97), Value(1.5), Value(3.0)}))));
}
// function 19747
Value w8236(const Call& c) { (void)c;     Value a2_55766 = c[0]; 
return listed({listed({a2_55766, Value(0.0)}), listed({a2_55766, Value(1.1)})});
}
// species 20256
Value w8266(const Call& c) { (void)c;     Value r_55906 = c[0]; 
return (less(r_55906, Value(0.85), 0) ? listed({TX(119), Value(9.0), Value(22.0)}) : listed({TX(97), Value(1.0), Value(2.5)}));
}
// draw 22949
Value w8363(const Call& c) { (void)c;     Value x_56274 = c[0]; Value w_56275 = c[1]; Value h4_56276 = c[2]; Value r_56277 = c[3]; 
(void)({ const Value t116195 = TX(6801); set(x_56274, NM(27), t116195, SITE(76679)); t116195; });
(void)({ const Value t116196 = x_56274; ({ const Value t116197[] = {Value(0.0), Value(0.0), w_56275, h4_56276}; invoke(t116196, NM(46), SITE(76680), t116197, uint32_t(4)); }); });
for (Walk t116198(listed({listed({Value(1.0), TX(6802), TX(6803)}), listed({Value(0.82), TX(6804), TX(6805)}), listed({Value(0.6), TX(6806), TX(6807)})})); t116198.next();) { const Value t116199 = listOf(t116198.now()); Value s2_56278 = element(t116199, 0.0); Value a2_56279 = element(t116199, 1.0); Value b_56280 = element(t116199, 2.0);
{
Value g_56281 = ({ const Value t116200 = x_56274; ({ const Value t116201[] = {Value((num(w_56275) * 0.45)), Value(0.0), w_56275, Value(0.0)}; invoke(t116200, NM(295), SITE(76681), t116201, uint32_t(4)); }); });
(void)({ const Value t116202 = g_56281; ({ const Value t116203[] = {Value(0.0), a2_56279}; invoke(t116202, NM(45), SITE(76682), t116203, uint32_t(2)); }); });
(void)({ const Value t116204 = g_56281; ({ const Value t116205[] = {Value(1.0), b_56280}; invoke(t116204, NM(45), SITE(76683), t116205, uint32_t(2)); }); });
(void)({ const Value t116206 = g_56281; set(x_56274, NM(27), t116206, SITE(76684)); t116206; });
(void)({ const Value t116207 = x_56274; invoke(t116207, NM(180), SITE(76685), nullptr, uint32_t(0)); });
(void)({ const Value t116208 = x_56274; ({ const Value t116209[] = {w_56275, Value(0.0)}; invoke(t116208, NM(187), SITE(76686), t116209, uint32_t(2)); }); });
(void)({ const Value t116210 = x_56274; ({ const Value t116211[] = {w_56275, h4_56276}; invoke(t116210, NM(186), SITE(76687), t116211, uint32_t(2)); }); });
double n3_56282 = 7.0;
{ double i_56283 = 0.0;
for (; (i_56283 < n3_56282); (i_56283 = (i_56283 + 1.0))) {
{
double y12_56284 = (num(h4_56276) * (1.0 - (i_56283 / n3_56282))); double y02_56285 = (num(h4_56276) * (1.0 - ((i_56283 + 1.0) / n3_56282))); double L3_56286 = ((num(w_56275) * (0.2 + (0.36 * num(({ Value t116213 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t116213, i_56283); }))))) * num(s2_56278)); double X_56287 = (num(w_56275) - L3_56286); double ym_56288 = ((y02_56285 + y12_56284) / 2.0);
(void)({ const Value t116214 = x_56274; ({ const Value t116215[] = {Value((num(w_56275) - (L3_56286 * 0.35))), Value(y12_56284), Value((X_56287 + (L3_56286 * 0.3))), Value((ym_56288 + (num(h4_56276) * 0.06))), Value(X_56287), Value((ym_56288 - ({ double t116216 = (num(h4_56276) * 0.03); (t116216 * (truthy(Jmod(i_56283, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t116214, NM(244), SITE(76688), t116215, uint32_t(6)); }); });
(void)({ const Value t116217 = x_56274; ({ const Value t116218[] = {Value((X_56287 + (L3_56286 * 0.35))), Value((ym_56288 - (num(h4_56276) * 0.05))), Value((num(w_56275) - (L3_56286 * 0.3))), Value((y02_56285 + (num(h4_56276) * 0.03))), Value((num(w_56275) - ((num(w_56275) * 0.13) * num(s2_56278)))), Value(y02_56285)}; invoke(t116217, NM(244), SITE(76689), t116218, uint32_t(6)); }); });
}
} }
(void)({ const Value t116219 = x_56274; ({ const Value t116220[] = {w_56275, Value(0.0)}; invoke(t116219, NM(186), SITE(76690), t116220, uint32_t(2)); }); });
(void)({ const Value t116221 = x_56274; invoke(t116221, NM(182), SITE(76691), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// keeps 23074
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value i_56350 = c[0]; Value p_56351 = c[1]; 
Value l_56352 = element(G.PAINTS_912, i_56350);
return (truthy(l_56352) ? ({ Obj* t116342 = object(3); copyInto(t116342, p_56351); t116342->put(NM(227), get(element(l_56352, 0.0), NM(227), SITE(76756))); t116342->put(NM(666), get(element(l_56352, 0.0), NM(666), SITE(76757))); Value{t116342}; }) : p_56351);
}
// apart2 26359
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56572 = c[0]; Value b_56573 = c[1]; 
Value p_56574 = ({ const Value t116852[] = {a2_56572}; call(G.rgb3_987, undefined, t116852, uint32_t(1)); }); Value q2_56575 = ({ const Value t116853[] = {b_56573}; call(G.rgb3_987, undefined, t116853, uint32_t(1)); });
return Value(({ double t116857 = ({ Value t116854 = element(p_56574, 0.0); (num(t116854) - num(element(q2_56575, 0.0))); }); double t116858 = ({ Value t116855 = element(p_56574, 1.0); (num(t116855) - num(element(q2_56575, 1.0))); }); Jhypot({t116857, t116858, ({ Value t116856 = element(p_56574, 2.0); (num(t116856) - num(element(q2_56575, 2.0))); })}); }));
}
// function 26376
Value w8464(const Call& c) { (void)c;   const Value open11_56601 = c.fn->held_()[0]; const Value t_56599 = c.fn->held_()[1]; const Value e_56594 = c.fn->held_()[2]; const double ux_56597 = num(c.fn->held_()[3]); const double uy_56598 = num(c.fn->held_()[4]);  Value k_56617 = c[0]; 
return f601(glue({f8463(5.0, (num(k_56617) * 2.6), 1.7, t_56599, e_56594, ux_56597, uy_56598), TX(231), ({ double t116916 = (5.0 + (9.0 * num(open11_56601))); f8463(t116916, (num(k_56617) * 4.4), 1.5, t_56599, e_56594, ux_56597, uy_56598); })}));
}
// plan 29596
Value w8576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57008 = c[0]; Value v_57009 = c[1]; Value c2_57010 = c[2]; 
Value T5_57011 = get(self, NM(562), SITE(78021)); Value w_57012 = get(T5_57011, NM(4), SITE(78022));
{ Box* x_57013 = box(add(s2_57008, Value(Jmax(1900.0, (num(v_57009) * num(({ const Value t117938 = self; ({ const Value t117939[] = {Value(55.0), Value(100.0)}; invoke(t117938, NM(458), SITE(78023), t117939, uint32_t(2)); }); }))))))); double n3_57014 = 0.0;
for (bool t117937 = false;; t117937 = true) { if (t117937) { x_57013 = box(x_57013->v); (n3_57014 = (n3_57014 + 1.0));
(void)(x_57013->v = add(x_57013->v, Value(130.0)));
 } if (!(n3_57014 < 60.0)) break;
{
bool ok2_57015 = true;
for (Walk t117940(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t117940.next();) { Value a2_57016 = t117940.now();
{
Value q2_57017 = ({ const Value t117941 = get(T5_57011, NM(111), SITE(78024)); ({ const Value t117942[] = {add(x_57013->v, a2_57016)}; invoke(t117941, NM(54), SITE(78025), t117942, uint32_t(1)); }); });
if (truthy(({ const Value t117950 = ({ const Value t117946 = ({ const Value t117945 = ({ const Value t117944 = ({ const Value t117943 = get(q2_57017, NM(130), SITE(78026)); truthy(t117943) ? t117943 : get(q2_57017, NM(482), SITE(78027)); }); truthy(t117944) ? t117944 : Value(less(get(q2_57017, NM(513), SITE(78028)), Value((1.0 / 420.0)), 1)); }); truthy(t117945) ? t117945 : Value((std::fabs(num(get(q2_57017, NM(418), SITE(78029)))) > 0.045)); }); truthy(t117946) ? t117946 : Value(equal(get(q2_57017, NM(439), SITE(78030)), TX(207))); }); truthy(t117950) ? t117950 : Value(({ Value t117949 = get(q2_57017, NM(629), SITE(78031)); !equal(t117949, get(({ const Value t117947 = get(T5_57011, NM(111), SITE(78032)); ({ const Value t117948[] = {x_57013->v}; invoke(t117947, NM(54), SITE(78033), t117948, uint32_t(1)); }); }), NM(629), SITE(78034))); })); }))) {
(void)(ok2_57015 = false);
}
}
}
if (truthy(({ const bool t117951 = ok2_57015; !t117951 ? Value(t117951) : get(T5_57011, NM(316), SITE(78035)); }))) {
{
for (Walk t117952(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t117952.next();) { Value a2_57018 = t117952.now();
if (truthy(({ const Value t117960 = ({ const Value t117957 = ({ const Value t117953 = get(T5_57011, NM(316), SITE(78036)); ({ const Value t117954[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117953, NM(535), SITE(78037), t117954, uint32_t(2)); }); }); truthy(t117957) ? t117957 : ({ const Value t117955 = get(T5_57011, NM(316), SITE(78038)); ({ const Value t117956[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117955, NM(410), SITE(78039), t117956, uint32_t(2)); }); }); }); truthy(t117960) ? t117960 : Value(less(({ const Value t117958 = get(T5_57011, NM(316), SITE(78040)); ({ const Value t117959[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117958, NM(1329), SITE(78041), t117959, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_57015 = false);
}
}
}
}
if (truthy(({ const bool t117965 = !ok2_57015; t117965 ? Value(t117965) : ({ const Value t117963 = ({ const Value t117961 = w_57012; ({ const Value t117962[] = {Value((num(x_57013->v) - 420.0)), add(x_57013->v, Value(420.0))}; invoke(t117961, NM(75), SITE(78042), t117962, uint32_t(2)); }); }); ({ const Value t117964[] = {Value(function(w8577, "", 1, {Value(reinterpret_cast<uint64_t>(x_57013), 0)}, 2))}; invoke(t117963, NM(56), SITE(78043), t117964, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t117966 = made(SHAPE(1398), {x_57013->v, get(c2_57010, NM(204), SITE(78044)), null}); set(self, NM(2067), t117966, SITE(78045)); t117966; });
return undefined;
}
} }
return undefined;
}
// halts 30079
Value w8630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57272 = c[0]; Value back5_57273 = c[1]; Value R5_57274 = c[2]; Value time_57275 = c[3]; 
Value T5_57276 = get(self, NM(562), SITE(78778)); Value w_57277 = get(T5_57276, NM(4), SITE(78779)); Value l_57278 = ({ const Value t118639 = ({ const Value t118637 = w_57277; ({ const Value t118638[] = {Value((num(s2_57272) - num(back5_57273))), add(s2_57272, R5_57274), TX(230)}; invoke(t118637, NM(75), SITE(78780), t118638, uint32_t(3)); }); }); set(self, NM(204), t118639, SITE(78781)); t118639; }); Value out10_57279 = Value(array());
for (Walk t118640(l_57278); t118640.next();) { Value i_57280 = t118640.now();
{
const Value t118641 = listOf(f23(i_57280, time_57275, get(w_57277, NM(79), SITE(78782)))); Value c2_57281 = element(t118641, 0.0); Value left_57282 = element(t118641, 1.0);
Value F7_57283 = ({ const Value t118642 = get(self, NM(499), SITE(78783)); ({ const Value t118643[] = {get(i_57280, NM(78), SITE(78784))}; invoke(t118642, NM(197), SITE(78785), t118643, uint32_t(1)); }); });
if (!truthy(F7_57283)) {
{
if (less(get(get(self, NM(499), SITE(78786)), NM(198), SITE(78787)), Value(30.0), 1)) {
(void)({ const Value t118644 = get(self, NM(499), SITE(78788)); invoke(t118644, NM(199), SITE(78789), nullptr, uint32_t(0)); });
}
(void)({ const Value t118645 = get(self, NM(499), SITE(78790)); ({ const Value t118646[] = {get(i_57280, NM(78), SITE(78791)), (F7_57283 = construct(global(NM(483), SITE(78792)), nullptr, uint32_t(0)))}; invoke(t118645, NM(200), SITE(78793), t118646, uint32_t(2)); }); });
}
}
if (equal(c2_57281, TX(44))) {
{
(void)({ const Value t118647 = F7_57283; invoke(t118647, NM(199), SITE(78794), nullptr, uint32_t(0)); });
(void)({ const bool t118648 = false; set(F7_57283, NM(24), Value(t118648), SITE(78795)); t118648; });
continue;
}
}
if (!truthy(get(F7_57283, NM(24), SITE(78796)))) {
{
(void)({ const bool t118649 = true; set(F7_57283, NM(24), Value(t118649), SITE(78797)); t118649; });
for (Walk t118650(get(T5_57276, NM(204), SITE(78798))); t118650.next();) { Value o_57284 = t118650.now();
{
double x_57285 = ({ double t118653 = (({ double t118652 = ({ Value t118651 = get(i_57280, NM(78), SITE(78799)); (num(t118651) - num(get(o_57284, NM(78), SITE(78800)))); }); (t118652 * num(get(o_57284, NM(145), SITE(78801)))); }) - 7.5); (t118653 - (num(get(o_57284, NM(59), SITE(78802))) / 2.0)); });
if (((x_57285 > (-2.0)) && (((({ Value t118654 = get(o_57284, NM(188), SITE(78803)); (num(t118654) * num(get(o_57284, NM(188), SITE(78804)))); }) / 2.0) / Jmax(0.1, (x_57285 - 1.0))) > 2.6))) {
(void)({ const Value t118655 = F7_57283; ({ const Value t118656[] = {o_57284}; invoke(t118655, NM(241), SITE(78805), t118656, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t118657 = out10_57279; ({ const Value t118658[] = {made(SHAPE(1411), {get(i_57280, NM(78), SITE(78806)), Value(1.0), Value(true), Value(true), F7_57283, Value(true), left_57282})}; invoke(t118657, NM(2), SITE(78807), t118658, uint32_t(1)); }); });
}
}
return out10_57279;
}
// tailOf 30251
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value o_57319 = c[0]; 
Value p_57320 = ({ const Value t118772[] = {o_57319}; call(G.partsOf_1125, undefined, t118772, uint32_t(1)); }); double way3_57321 = (truthy(({ Value t118775; t118775 = ({ const Value t118776 = p_57320; if (t118776.none()) goto L118774; element(t118776, 1.0); }); L118774: t118775; })) ? (num(get(element(p_57320, 1.0), NM(59), SITE(78921))) * 0.75) : (less(({ const Value t118773 = get(o_57319, NM(59), SITE(78923)); truthy(t118773) ? t118773 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_57319, NM(59), SITE(78922))) * 0.4) : 0.0));
return Value((truthy(way3_57321) ? Jmin(1.6, ((1.45 * way3_57321) / Jmax(5.0, num(({ const Value t118777 = get(o_57319, NM(188), SITE(78924)); truthy(t118777) ? t118777 : Value(0.0); }))))) : 0.0));
}
// secs 30437
Value w8658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57415 = c[0]; Value dz_57416 = c[1]; 
return ({ Value t118996 = ({ const Value t118993 = self; ({ const Value t118994[] = {o_57415, dz_57416}; invoke(t118993, NM(716), SITE(79159), t118994, uint32_t(2)); }); }); add(t118996, ({ const Value t118995[] = {o_57415}; call(G.tailOf_1127, undefined, t118995, uint32_t(1)); })); });
}
// slip 30464
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57442 = c[0]; Value z_57443 = c[1]; 
return Value((less(get(o_57442, NM(145), SITE(79179)), Value(0.0), 1) ? ({ double t119037 = (num(z_57443) - G.OURS_265); (t119037 / G.LANE_264); }) : ({ double t119040 = (num(get(get(o_57442, NM(726), SITE(79176)), NM(265), SITE(79177))) - 1.0); (t119040 - ({ double t119039 = (num(z_57443) - num(({ const Value t119038[] = {get(o_57442, NM(726), SITE(79178))}; call(G.base_271, undefined, t119038, uint32_t(1)); }))); (t119039 / G.LANE_264); })); })));
}
// near13 31438
bool f8747(Value s2_57982, Value v_57983, Value len2_57984, Value o_57976, double t_57980) { 
double d_57985 = ({ double t120459 = ({ double t120458 = (num(s2_57982) - num(get(o_57976, NM(78), SITE(80657)))); (t120458 * num(get(o_57976, NM(145), SITE(80658)))); }); (t120459 - (num(add(len2_57984, get(o_57976, NM(59), SITE(80659)))) / 2.0)); });
return ((d_57985 > 0.0) && (d_57985 < (num(add(get(o_57976, NM(188), SITE(80660)), v_57983)) * t_57980)));
}
// often 31511
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value k_58014 = c[0]; Value id_58015 = c[1]; Value now4_58016 = c[2]; 
return (truthy(({ const Value t120571 = G.FARM2_1157; ({ const Value t120572[] = {k_58014}; invoke(t120571, NM(58), SITE(80750), t120572, uint32_t(1)); }); })) ? ({ const Value t120570[] = {id_58015, now4_58016}; call(G.fieldwork_1160, undefined, t120570, uint32_t(2)); }) : Value(1.0));
}
// sane 31683
Value w8775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58094 = c[0]; Value s2_58095 = c[1]; 
Value v_58096 = ({ const Value t120881 = self; ({ const Value t120882[] = {o_58094, ({ const Value t120883 = get(self, NM(111), SITE(81034)); ({ const Value t120884[] = {s2_58095}; invoke(t120883, NM(54), SITE(81035), t120884, uint32_t(1)); }); })}; invoke(t120881, NM(1436), SITE(81036), t120882, uint32_t(2)); }); });
{ double q2_58097 = 1.0;
for (; ({ double t120888 = q2_58097; (t120888 < (6.0 + ({ double t120887 = (({ Value t120886 = v_58096; (num(t120886) * num(v_58096)); }) / 1.6); (t120887 / G.STEP_1079); }))); }); (q2_58097 = (q2_58097 + 1.0))) {
{
Value x_58098 = ({ const Value t120889 = self; ({ const Value t120890[] = {o_58094, ({ const Value t120891 = get(self, NM(111), SITE(81037)); ({ const Value t120892[] = {add(s2_58095, Value(({ double t120894 = ({ Value t120893 = get(o_58094, NM(145), SITE(81038)); (num(t120893) * q2_58097); }); (t120894 * G.STEP_1079); })))}; invoke(t120891, NM(54), SITE(81039), t120892, uint32_t(1)); }); })}; invoke(t120889, NM(1436), SITE(81040), t120890, uint32_t(2)); }); });
if (less(x_58098, v_58096, 0)) {
(void)(v_58096 = Value(({ Value t120897 = v_58096; Jmin(num(t120897), std::sqrt(({ double t120896 = (num(x_58098) * num(x_58098)); (t120896 + ({ double t120895 = (1.6 * (q2_58097 - 1.0)); (t120895 * G.STEP_1079); })); }))); })));
}
}
} }
return v_58096;
}
// function 31970
Value w8803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58246 = c[0]; 
return Value((((((less(get(o_58246, NM(145), SITE(81554)), Value(0.0), 1) && !truthy(get(o_58246, NM(553), SITE(81555)))) && less(get(o_58246, NM(54), SITE(81556)), Value(0.6), 0)) && ({ Value t121338 = get(o_58246, NM(78), SITE(81557)); less(t121338, get(self, NM(78), SITE(81558)), 1); })) && ({ Value t121339 = get(self, NM(188), SITE(81559)); less(t121339, add(get(o_58246, NM(188), SITE(81560)), Value(0.5)), 1); })) && (({ double t121342 = ({ Value t121340 = get(o_58246, NM(78), SITE(81561)); (num(t121340) - num(get(self, NM(78), SITE(81562)))); }); (t121342 / ({ Value t121341 = get(self, NM(188), SITE(81563)); (num(t121341) - num(get(o_58246, NM(188), SITE(81564)))); })); }) < 9.0)));
}
// spell 34385
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58807 = c[0]; Value id_58808 = c[1]; Value every2_58809 = c[2]; Value chance_58810 = c[3]; Value from3_58811 = c[4]; Value to2_58812 = c[5]; Value ramp_58813 = c[6]; Value n3_58814 = c[7]; 
double u_58815 = ({ double t122975 = (num(T5_58807) / num(every2_58809)); (t122975 + Jmod(({ double t122974 = (num(id_58808) * 0.37); (t122974 + (num(n3_58814) * 0.619)); }), 1.0)); }); Value i_58816 = ({ const Value t122976[] = {Value(u_58815)}; call(G.floor_1222, undefined, t122976, uint32_t(1)); }); double f3_58817 = (u_58815 - num(i_58816));
return Value((less(({ const Value t122980[] = {Value(double(i32(num(id_58808)) | i32(0.0))), n3_58814, i_58816}; call(G.hash_260, undefined, t122980, uint32_t(3)); }), chance_58810, 0) ? ({ Value t122979 = ({ const Value t122977[] = {Value(f3_58817), from3_58811, add(from3_58811, ramp_58813)}; call(G.ease_259, undefined, t122977, uint32_t(3)); }); (num(t122979) * (1.0 - num(({ const Value t122978[] = {Value(f3_58817), Value((num(to2_58812) - num(ramp_58813))), to2_58812}; call(G.ease_259, undefined, t122978, uint32_t(3)); })))); }) : 0.0));
}
// function 37495
Value w9060(const Call& c) { (void)c;     Value q2_59181 = c[0]; 
return ({ Arr* t123657 = array(3); t123657->push(element(q2_59181, 0.0)); t123657->push(Value((num(element(q2_59181, 1.0)) * 0.06))); spread(t123657, ({ const Value t123658 = q2_59181; ({ const Value t123659[] = {Value(2.0)}; invoke(t123658, NM(232), SITE(83606), t123659, uint32_t(1)); }); })); Value{t123657}; });
}
// function 37495
Value w9061(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59182 = c[0]; 
return ({ const Value t123662 = ({ const Value t123660 = get(self, NM(1470), SITE(83607)); ({ const Value t123661[] = {element(q2_59182, 0.0)}; invoke(t123660, NM(58), SITE(83608), t123661, uint32_t(1)); }); }); !truthy(t123662) ? t123662 : Value(!truthy(element(q2_59182, 2.0))); });
}
// doorOf 39199
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value world_59745 = c[0]; Value i_59746 = c[1]; 
Value R5_59747 = ({ const Value t125361[] = {world_59745, i_59746}; call(G.roomOf_1429, undefined, t125361, uint32_t(2)); });
return (truthy(R5_59747) ? ({ Value t125362 = element(get(R5_59747, NM(1005), SITE(84647)), 0.0); add(t125362, Value((num(element(get(R5_59747, NM(1005), SITE(84648)), 1.0)) / 2.0))); }) : ({ const Value t125366 = ({ Value t125364; t125364 = ({ const Value t125365 = get(get(world_59745, NM(79), SITE(84649)), NM(552), SITE(84650)); if (t125365.none()) goto L125363; get(t125365, NM(1005), SITE(84651)); }); L125363: t125364; }); !t125366.none() ? t125366 : Value(3.2); }));
}
// come 39314
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_59791 = ((equal(get(get(self, NM(141), SITE(84806)), NM(57), SITE(84807)), TX(42)) || less(({ const Value t125560 = self; invoke(t125560, NM(158), SITE(84808), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1439) : TX(6920)); Value land2_59792 = get(get(get(self, NM(4), SITE(84809)), NM(79), SITE(84810)), NM(748), SITE(84811)); Value g_59793 = ({ const Value t125561 = self; ({ const Value t125562[] = {made(SHAPE(292), {lane3_59791, element(({ const Value t125563[] = {({ const Value t125572 = ({ const Value t125571 = ({ const Value t125570 = ({ const Value t125569 = ({ Value t125565; t125565 = ({ const Value t125566 = get(get(self, NM(4), SITE(84812)), NM(79), SITE(84813)); const Value t125567 = get(t125566, NM(385), SITE(84814)); if (t125567.none()) goto L125564; ({ const Value t125568[] = {get(self, NM(4), SITE(84815)), get(get(self, NM(141), SITE(84816)), NM(78), SITE(84817))}; call(t125567, t125566, t125568, uint32_t(2)); }); }); L125564: t125565; }); !truthy(t125569) ? t125569 : get(land2_59792, NM(1770), SITE(84818)); }); truthy(t125570) ? t125570 : get(land2_59792, NM(1439), SITE(84819)); }); truthy(t125571) ? t125571 : G.KINDS5_1437; }); ({ const Value t125573[] = {Value(function(w9209, "", 1, {}, 2))}; invoke(t125572, NM(53), SITE(84820), t125573, uint32_t(1)); }); }), ({ const Value t125574 = self; invoke(t125574, NM(158), SITE(84821), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125563, uint32_t(2)); }), 0.0)})}; invoke(t125561, NM(2906), SITE(84822), t125562, uint32_t(1)); }); });
if (truthy(g_59793)) {
(void)({ const bool t125576 = ({ const bool t125575 = true; set(g_59793, NM(530), Value(t125575), SITE(84823)); t125575; }); set(g_59793, NM(1313), Value(t125576), SITE(84824)); t125576; });
}
return g_59793;
}
// function 39352
Value w9226(const Call& c) { (void)c;     Value q2_59851 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59851, 0.0))), TX(112)));
}
// function 40026
Value w9265(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value s2_60021 = c.fn->held_()[1]; const Value scared_60027 = c.fn->held_()[2]; const Value v_60025 = c.fn->held_()[3];  Value c2_60036 = c[0]; Value i_60037 = c[1]; 
return ({ const Value t126395 = Value(function(w9266, "", 0, {S37_60019, i_60037, c2_60036, s2_60021, scared_60027, v_60025}, 0)); call(t126395, undefined, nullptr, uint32_t(0)); });
}
// function 42728
Value w9308(const Call& c) { (void)c;   const Value from3_60130 = c.fn->held_()[0];  Value a2_60149 = c[0]; 
return ({ const Value t126984 = a2_60149; ({ const Value t126985[] = {Value((equal(from3_60130, TX(13)) ? (-1.0) : 1.0))}; invoke(t126984, NM(581), SITE(86076), t126985, uint32_t(1)); }); });
}
// roll4 44471
static Sleeper g9347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60263 = c.fn->held_()[0]; const Value b_60264 = c.fn->held_()[1]; const Value S37_60261 = c.fn->held_()[2]; Value x_60266 = c[0]; Value end_60267 = c[1]; 
(void)({ const Value t127687 = TX(1938); set(a2_60263, NM(487), t127687, SITE(86600)); t127687; });
(void)({ const Value t127688 = TX(1938); set(a2_60263, NM(144), t127688, SITE(86601)); t127688; });
double dir_60268 = (less(x_60266, get(a2_60263, NM(7), SITE(86602)), 0) ? (-1.0) : 1.0);
(void)({ const double t127690 = ({ const double t127689 = dir_60268; set(b_60264, NM(145), Value(t127689), SITE(86603)); t127689; }); set(a2_60263, NM(145), Value(t127690), SITE(86604)); t127690; });
while ((((num(x_60266) - num(get(a2_60263, NM(7), SITE(86605)))) * dir_60268) > 0.0)) {
{
Value dt_60269 = (co_await Rest{undefined});
if (truthy(({ const Value t127691 = get(S37_60261, NM(1015), SITE(86606)); ({ const Value t127692[] = {add(get(a2_60263, NM(7), SITE(86607)), Value((dir_60268 * 1.2))), get(a2_60263, NM(139), SITE(86608)), get(a2_60263, NM(7), SITE(86609)), get(a2_60263, NM(139), SITE(86610))}; invoke(t127691, NM(1082), SITE(86611), t127692, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t127693 = a2_60263; const Value t127695 = get(t127693, NM(7), SITE(86612)); const Value t127696 = add(t127695, Value(((dir_60268 * 3.4) * num(dt_60269)))); set(t127693, NM(7), t127696, SITE(86613)); t127696; });
(void)({ const Value t127697 = add(get(a2_60263, NM(7), SITE(86614)), Value((dir_60268 * 0.1))); set(b_60264, NM(7), t127697, SITE(86615)); t127697; });
}
}
co_return undefined;
}
Value w9347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 45730
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60477 = c[0]; Value x_60478 = c[1]; Value z_60479 = c[2]; Value w_60480 = c[3]; Value d_60481 = c[4]; 
return ({ const Value t129110 = ({ const Value t129107 = ({ const Value t129104 = get(L3_60477, NM(994), SITE(87587)); !truthy(t129104) ? t129104 : Value(!equal(get(get(L3_60477, NM(1071), SITE(87588)), NM(57), SITE(87589)), TX(42))); }); !truthy(t129107) ? t129107 : Value(({ Value t129106 = ({ const Value t129105[] = {Value((num(x_60478) - num(get(get(L3_60477, NM(994), SITE(87590)), NM(7), SITE(87591)))))}; call(G.abs6_1512, undefined, t129105, uint32_t(1)); }); less(t129106, add(Value((num(get(get(L3_60477, NM(994), SITE(87592)), NM(59), SITE(87593))) / 2.0)), w_60480), 0); })); }); !truthy(t129110) ? t129110 : Value(({ Value t129109 = ({ const Value t129108[] = {Value((num(z_60479) - num(get(get(L3_60477, NM(994), SITE(87594)), NM(139), SITE(87595)))))}; call(G.abs6_1512, undefined, t129108, uint32_t(1)); }); less(t129109, add(Value(0.8), d_60481), 0); })); });
}
// function 46822
Value w9564(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60949 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t130688 = listOf(c[0]); Value zb_60969 = element(t130688, 0.0); Value a3_60970 = element(t130688, 1.0); Value b_60971 = element(t130688, 2.0); 
return Value(((less(({ const Value t130689[] = {Value((num(zb_60969) - num(z0_60950->v)))}; call(G.abs7_1532, undefined, t130689, uint32_t(1)); }), Value(1.0), 0) && less(x02_60949->v, a3_60970, 1)) && less(x02_60949->v, b_60971, 0)));
}
// dirt 47073
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_61163 = c[0]; Value a2_61164 = c[1]; Value x_61165 = c[2]; Value y_61166 = c[3]; Value m3_61167 = c[4]; Value t_61168 = c[5]; Value line9_61169 = c[6]; 
Value P15_61170 = ({ const Value t131010[] = {K_61163, a2_61164, x_61165, y_61166, m3_61167, line9_61169}; call(G.pen2_1554, undefined, t131010, uint32_t(6)); }); Value k_61171 = ({ const Value t131011 = get(a2_61164, NM(198), SITE(89259)); truthy(t131011) ? t131011 : Value(1.0); });
(void)({ const Value t131012 = P15_61170; ({ const Value t131013[] = {Value(0.0), Value((0.02 * num(k_61171))), Value((0.09 * num(k_61171))), Value((0.035 * num(k_61171))), ({ const Value t131014[] = {TX(7038)}; call(t_61168, undefined, t131014, uint32_t(1)); })}; invoke(t131012, NM(278), SITE(89260), t131013, uint32_t(5)); }); });
(void)({ const Value t131015 = P15_61170; ({ const Value t131016[] = {Value(0.01), Value((0.06 * num(k_61171))), Value((0.06 * num(k_61171))), Value((0.03 * num(k_61171))), ({ const Value t131017[] = {TX(7039)}; call(t_61168, undefined, t131017, uint32_t(1)); })}; invoke(t131015, NM(278), SITE(89261), t131016, uint32_t(5)); }); });
(void)({ const Value t131018 = P15_61170; ({ const Value t131019[] = {Value(0.0), Value((0.095 * num(k_61171))), Value((0.03 * num(k_61171))), Value((0.025 * num(k_61171))), ({ const Value t131020[] = {TX(7040)}; call(t_61168, undefined, t131020, uint32_t(1)); })}; invoke(t131018, NM(278), SITE(89262), t131019, uint32_t(5)); }); });
return undefined;
}
// guitarcase 47143
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_61304 = c[0]; Value a2_61305 = c[1]; Value x_61306 = c[2]; Value y_61307 = c[3]; Value m3_61308 = c[4]; Value t_61309 = c[5]; Value line9_61310 = c[6]; 
Value P15_61311 = ({ const Value t131143[] = {K_61304, a2_61305, x_61306, y_61307, m3_61308, line9_61310}; call(G.pen2_1554, undefined, t131143, uint32_t(6)); });
(void)({ const Value t131144 = P15_61311; ({ const Value t131145[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t131146[] = {TX(84)}; call(t_61309, undefined, t131146, uint32_t(1)); })}; invoke(t131144, NM(307), SITE(89311), t131145, uint32_t(2)); }); });
if (truthy(get(a2_61305, NM(2913), SITE(89312)))) {
{ double i_61312 = 0.0;
for (; ({ double t131149 = i_61312; less(Value(t131149), ({ const Value t131148[] = {Value(5.0), get(a2_61305, NM(2913), SITE(89313))}; call(G.min8_1530, undefined, t131148, uint32_t(2)); }), 0); }); (i_61312 = (i_61312 + 1.0))) {
(void)({ const Value t131150 = P15_61311; ({ const Value t131151[] = {Value(((-0.3) + (i_61312 * 0.14))), Value(0.13), Value(0.025), ({ const Value t131152[] = {TX(652)}; call(t_61309, undefined, t131152, uint32_t(1)); }), Value(false)}; invoke(t131150, NM(262), SITE(89314), t131151, uint32_t(5)); }); });
} }
}
return undefined;
}
// come 47462
Value w9667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61603 = c[0]; Value seen2_61604 = c[1]; 
Value R5_61605 = ({ Value t131686 = get(get(get(self, NM(4), SITE(89642)), NM(79), SITE(89643)), NM(419), SITE(89644)); element(t131686, element(({ const Value t131684 = get(self, NM(4), SITE(89645)); ({ const Value t131685[] = {get(st4_61603, NM(78), SITE(89646))}; invoke(t131684, NM(427), SITE(89647), t131685, uint32_t(1)); }); }), 0.0)); }); Value list5_61606 = ({ const Value t131689 = ({ const Value t131688 = ({ const Value t131687 = get(R5_61605, NM(522), SITE(89648)); truthy(t131687) ? t131687 : get(get(get(self, NM(4), SITE(89649)), NM(79), SITE(89650)), NM(522), SITE(89651)); }); truthy(t131688) ? t131688 : listed({listed({TX(6604), Value(1.0)})}); }); ({ const Value t131690[] = {Value(function(w9668, "", 1, {st4_61603, self}, 2))}; invoke(t131689, NM(53), SITE(89652), t131690, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_61606, SITE(89653))) || less(lengthOf(get(self, NM(204), SITE(89654)), SITE(89655)), Value(3.0), 1))) {
return undefined;
}
double a2_61607 = ({ Value t131694 = ({ const Value t131691 = self; invoke(t131691, NM(1305), SITE(89656), nullptr, uint32_t(0)); }); (num(t131694) * num(({ const Value t131692 = list5_61606; ({ const Value t131693[] = {Value(function(w9669, "", 2, {}, 2)), Value(0.0)}; invoke(t131692, NM(470), SITE(89657), t131693, uint32_t(2)); }); }))); }); Value k_61608 = element(element(list5_61606, 0.0), 0.0);
for (Walk t131695(list5_61606); t131695.next();) { Value r_61623 = t131695.now();
if (((a2_61607 = ({ double t131696 = a2_61607; (t131696 - num(element(r_61623, 1.0))); })) <= 0.0)) {
{
(void)(k_61608 = element(r_61623, 0.0));
break;
}
}
}
(void)({ const Value t131697 = get(self, NM(1311), SITE(89658)); ({ const Value t131698[] = {k_61608}; invoke(t131697, NM(2), SITE(89659), t131698, uint32_t(1)); }); });
if (({ Value t131701 = lengthOf(get(self, NM(1311), SITE(89660)), SITE(89661)); less(t131701, Value(Jmin(3.0, (num(lengthOf(({ const Value t131700 = ({ const Value t131699 = get(R5_61605, NM(522), SITE(89662)); truthy(t131699) ? t131699 : get(get(get(self, NM(4), SITE(89663)), NM(79), SITE(89664)), NM(522), SITE(89665)); }); truthy(t131700) ? t131700 : Value(array()); }), SITE(89666))) - 1.0))), 1); })) {
(void)({ const Value t131702 = get(self, NM(1311), SITE(89667)); invoke(t131702, NM(272), SITE(89668), nullptr, uint32_t(0)); });
}
Value K_61609 = ({ Value t131703 = G.KIND8_1558; element(t131703, k_61608); }); Value z_61610 = ({ Arr* t131704 = array(2); spread(t131704, get(K_61609, NM(139), SITE(89669))); t131704->push(({ const Value t131705 = self; invoke(t131705, NM(1305), SITE(89670), nullptr, uint32_t(0)); })); const Value t131704r = call(G.mix3_257, undefined, t131704->a, uint32_t(t131704->n)); keep(t131704); t131704r; }); Value v_61611 = ({ Arr* t131706 = array(2); spread(t131706, get(K_61609, NM(188), SITE(89671))); t131706->push(({ const Value t131707 = self; invoke(t131707, NM(1305), SITE(89672), nullptr, uint32_t(0)); })); const Value t131706r = call(G.mix3_257, undefined, t131706->a, uint32_t(t131706->n)); keep(t131706); t131706r; }); double n3_61612 = Jround(num(({ Arr* t131708 = array(2); spread(t131708, get(K_61609, NM(146), SITE(89673))); t131708->push(Value(Jpow(num(({ const Value t131709 = self; invoke(t131709, NM(1305), SITE(89674), nullptr, uint32_t(0)); })), 1.5))); const Value t131708r = call(G.mix3_257, undefined, t131708->a, uint32_t(t131708->n)); keep(t131708); t131708r; }))); Value pad3_61613 = add(({ Value t131712 = ({ const Value t131710 = get(K_61609, NM(485), SITE(89675)); truthy(t131710) ? t131710 : Value(6.0); }); add(t131712, Value((truthy(({ const Value t131711 = get(K_61609, NM(970), SITE(89676)); truthy(t131711) ? t131711 : get(K_61609, NM(49), SITE(89677)); })) ? (n3_61612 * 2.4) : 0.0))); }), Value(8.0)); double dir_61614 = (less(({ const Value t131713 = self; invoke(t131713, NM(1305), SITE(89678), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_61615 = ({ double t131716 = ({ double t131715 = (num(v_61611) * dir_61614); (t131715 - (num(({ const Value t131714 = get(st4_61603, NM(302), SITE(89679)); truthy(t131714) ? t131714 : Value(0.0); })) / 0.72)); }); (t131716 - num(get(st4_61603, NM(188), SITE(89680)))); }); double side7_61616 = ((std::fabs(rel_61615) < 2.0) ? (less(get(st4_61603, NM(188), SITE(89681)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_61615 < 0.0) ? 1.0 : (-1.0)));
Value g_61617 = made(SHAPE(1555), {k_61608, K_61609, z_61610, v_61611, Value(n3_61612), pad3_61613, Value(dir_61614), (truthy(seen2_61604) ? ({ Value t131719 = get(st4_61603, NM(78), SITE(89682)); add(t131719, Value((num(({ const Value t131717[] = {Value((-num(get(st4_61603, NM(12), SITE(89683))))), get(st4_61603, NM(327), SITE(89684)), Value((0.15 + (0.75 * num(({ const Value t131718 = self; invoke(t131718, NM(1305), SITE(89685), nullptr, uint32_t(0)); })))))}; call(G.mix3_257, undefined, t131717, uint32_t(3)); })) * num(z_61610)))); }) : ({ Value t131720 = get(st4_61603, NM(78), SITE(89686)); add(t131720, ((side7_61616 > 0.0) ? add(Value((num(get(st4_61603, NM(327), SITE(89687))) * num(z_61610))), pad3_61613) : Value((((-num(get(st4_61603, NM(12), SITE(89688)))) * num(z_61610)) - num(pad3_61613))))); })), ({ Value t131723 = get(st4_61603, NM(777), SITE(89689)); add(t131723, Value((num(z_61610) * num(({ Arr* t131721 = array(2); spread(t131721, get(K_61609, NM(664), SITE(89690))); t131721->push(({ const Value t131722 = self; invoke(t131722, NM(1305), SITE(89691), nullptr, uint32_t(0)); })); const Value t131721r = call(G.mix3_257, undefined, t131721->a, uint32_t(t131721->n)); keep(t131721); t131721r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t131724 = self; invoke(t131724, NM(1305), SITE(89692), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t131728 = (16.0 * num(({ const Value t131725 = get(K_61609, NM(1133), SITE(89693)); truthy(t131725) ? t131725 : Value(1.0); }))); (t131728 * num(({ const Value t131726[] = {Value(0.8), Value(1.3), ({ const Value t131727 = self; invoke(t131727, NM(1305), SITE(89694), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131726, uint32_t(3)); }))); })), Value((less(({ const Value t131729 = self; invoke(t131729, NM(1305), SITE(89695), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t131730 = self; invoke(t131730, NM(1305), SITE(89696), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(89697)), Value(((num(({ const Value t131731 = self; invoke(t131731, NM(1305), SITE(89698), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach8_61618 = ((num(({ Value t131732 = get(st4_61603, NM(12), SITE(89699)); add(t131732, get(st4_61603, NM(327), SITE(89700))); })) * num(z_61610)) / Jmax(4.0, std::fabs(rel_61615)));
(void)({ const double t131735 = (reach8_61618 * num(({ const Value t131733[] = {Value(0.12), Value(0.4), ({ const Value t131734 = self; invoke(t131734, NM(1305), SITE(89701), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131733, uint32_t(3)); }))); set(g_61617, NM(458), Value(t131735), SITE(89702)); t131735; });
(void)({ const Value t131739 = ({ Value t131738 = get(g_61617, NM(458), SITE(89703)); add(t131738, ({ const Value t131736[] = {Value(14.0), Value(55.0), ({ const Value t131737 = self; invoke(t131737, NM(1305), SITE(89704), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131736, uint32_t(3)); })); }); set(g_61617, NM(581), t131739, SITE(89705)); t131739; });
(void)({ const Value t131740 = get(self, NM(204), SITE(89706)); ({ const Value t131741[] = {g_61617}; invoke(t131740, NM(2), SITE(89707), t131741, uint32_t(1)); }); });
if (truthy(get(K_61609, NM(2194), SITE(89708)))) {
(void)({ const Value t131742 = get(self, NM(1373), SITE(89709)); ({ const Value t131743[] = {made(SHAPE(374), {get(K_61609, NM(2194), SITE(89710)), z_61610, Value((side7_61616 * 0.8))})}; invoke(t131742, NM(2), SITE(89711), t131743, uint32_t(1)); }); });
}
return undefined;
}
// function 47491
Value w9672(const Call& c) { (void)c;   const Value K_61629 = c.fn->held_()[0];  Value g_61630 = c[0]; 
return made(SHAPE(1556), {get(g_61630, NM(139), SITE(89746)), g_61630, Value(function(w9673, "draw", 0, {K_61629, g_61630}, 2))});
}
// function 48686
Value w9709(const Call& c) { (void)c;   const Value q2_61839 = c.fn->held_()[0]; const Value a2_61844 = c.fn->held_()[1]; const Value b_61845 = c.fn->held_()[2]; const Value K_61823 = c.fn->held_()[3]; const double T5_61850 = num(c.fn->held_()[4]);  Value x_61853 = c[0]; Value y_61854 = c[1]; 
return Value(({ double t132512 = f9708(x_61853, q2_61839, a2_61844, b_61845, K_61823, T5_61850); (t132512 - f9708(y_61854, q2_61839, a2_61844, b_61845, K_61823, T5_61850)); }));
}
// clamp 48984
Value w9750(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1757;
}
// lamp 49004
Value w9770(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1824;
}
// worn2 49102
Value w9795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61893 = c[0]; Value k_61894 = c[1]; 
double x_61895 = Jmod(num(s2_61893), G.LOOP_1612);
return Value(({ double t132567 = ({ double t132565 = (0.5 + (0.23 * num(({ const Value t132563[] = {Value(((x_61895 * 0.83) + (num(k_61894) * 2.1)))}; call(G.sin8_1604, undefined, t132563, uint32_t(1)); })))); (t132565 + (0.15 * num(({ const Value t132564[] = {Value(((x_61895 * 0.197) + (num(k_61894) * 4.3)))}; call(G.sin8_1604, undefined, t132564, uint32_t(1)); })))); }); (t132567 + (0.12 * num(({ const Value t132566[] = {Value(((x_61895 * 2.17) + (num(k_61894) * 1.3)))}; call(G.sin8_1604, undefined, t132566, uint32_t(1)); })))); }));
}
// function 49344
Value w9861(const Call& c) { (void)c;   const Value h4_62169 = c.fn->held_()[0]; Box* e_62174 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62175 = c[0]; 
return ({ const Value t133102[] = {add(q2_62175, Value((20.0 * num(e_62174->v))))}; call(h4_62169, undefined, t133102, uint32_t(1)); });
}
// function 49548
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value b_62388 = c.fn->held_()[0]; const Value a2_62387 = c.fn->held_()[1];  Value i_62390 = c[0]; 
return Value((less(b_62388, Value((({ Value t133476 = get(i_62390, NM(78), SITE(90781)); (num(t133476) - num(get(G.STOP_813, NM(131), SITE(90782)))); }) - 28.0)), 1) && less(a2_62387, add(({ Value t133477 = get(i_62390, NM(78), SITE(90783)); add(t133477, get(G.STOP_813, NM(131), SITE(90784))); }), Value(28.0)), 0)));
}
// fog 50123
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62850 = c[0]; Value seed2_62851 = c[1]; Value ph_62852 = c[2]; 
Value s2_62853 = ({ const Value t134106[] = {seed2_62851, Value(5.0)}; call(G.hash_260, undefined, t134106, uint32_t(2)); }); Value s22_62854 = ({ const Value t134107[] = {seed2_62851, Value(6.0)}; call(G.hash_260, undefined, t134107, uint32_t(2)); });
return Value(function(w9951, "", 2, {s2_62853, ph_62852, s22_62854, W9_62850}, 2));
}
// function 50826
Value w9990(const Call& c) { (void)c;   const Value k_63094 = c.fn->held_()[0];  Value q2_63095 = c[0]; 
return Value((truthy(element(q2_63095, k_63094)) ? 1.0 : 0.0));
}
// dwarf 52569
Value w10095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63645 = c[0]; Value P15_63646 = c[1]; Value y_63647 = c[2]; Value t136388 = c[3]; if (t136388.undef()) t136388 = Value(1.0); Value k_63648 = t136388; 
(void)({ const Value t136389 = c2_63645; invoke(t136389, NM(35), SITE(92763), nullptr, uint32_t(0)); });
(void)({ const Value t136390 = c2_63645; ({ const Value t136391[] = {Value(0.0), y_63647}; invoke(t136390, NM(201), SITE(92764), t136391, uint32_t(2)); }); });
(void)({ const Value t136392 = c2_63645; ({ const Value t136393[] = {k_63648, k_63648}; invoke(t136392, NM(176), SITE(92765), t136393, uint32_t(2)); }); });
(void)({ const Value t136395 = ({ const Value t136394[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_63646, undefined, t136394, uint32_t(1)); }); set(c2_63645, NM(27), t136395, SITE(92766)); t136395; });
(void)({ const Value t136396 = c2_63645; invoke(t136396, NM(180), SITE(92767), nullptr, uint32_t(0)); });
(void)({ const Value t136397 = c2_63645; ({ const Value t136398[] = {Value((-0.17)), Value(0.0)}; invoke(t136397, NM(187), SITE(92768), t136398, uint32_t(2)); }); });
(void)({ const Value t136399 = c2_63645; ({ const Value t136400[] = {Value((-0.14)), Value(0.32)}; invoke(t136399, NM(186), SITE(92769), t136400, uint32_t(2)); }); });
(void)({ const Value t136401 = c2_63645; ({ const Value t136402[] = {Value(0.12), Value(0.32)}; invoke(t136401, NM(186), SITE(92770), t136402, uint32_t(2)); }); });
(void)({ const Value t136403 = c2_63645; ({ const Value t136404[] = {Value(0.16), Value(0.0)}; invoke(t136403, NM(186), SITE(92771), t136404, uint32_t(2)); }); });
(void)({ const Value t136405 = c2_63645; invoke(t136405, NM(185), SITE(92772), nullptr, uint32_t(0)); });
(void)({ const Value t136406 = c2_63645; invoke(t136406, NM(182), SITE(92773), nullptr, uint32_t(0)); });
(void)({ const Value t136407 = c2_63645; invoke(t136407, NM(184), SITE(92774), nullptr, uint32_t(0)); });
(void)({ const Value t136409 = ({ const Value t136408[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_63646, undefined, t136408, uint32_t(1)); }); set(c2_63645, NM(27), t136409, SITE(92775)); t136409; });
(void)({ const Value t136410 = c2_63645; invoke(t136410, NM(180), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t136411 = c2_63645; ({ const Value t136412[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1739)}; invoke(t136411, NM(196), SITE(92777), t136412, uint32_t(5)); }); });
(void)({ const Value t136413 = c2_63645; invoke(t136413, NM(182), SITE(92778), nullptr, uint32_t(0)); });
(void)({ const Value t136415 = ({ const Value t136414[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_63646, undefined, t136414, uint32_t(1)); }); set(c2_63645, NM(27), t136415, SITE(92779)); t136415; });
(void)({ const Value t136416 = c2_63645; invoke(t136416, NM(180), SITE(92780), nullptr, uint32_t(0)); });
(void)({ const Value t136417 = c2_63645; ({ const Value t136418[] = {Value((-0.06)), Value(0.38)}; invoke(t136417, NM(187), SITE(92781), t136418, uint32_t(2)); }); });
(void)({ const Value t136419 = c2_63645; ({ const Value t136420[] = {Value(0.12), Value(0.4)}; invoke(t136419, NM(186), SITE(92782), t136420, uint32_t(2)); }); });
(void)({ const Value t136421 = c2_63645; ({ const Value t136422[] = {Value(0.07), Value(0.2)}; invoke(t136421, NM(186), SITE(92783), t136422, uint32_t(2)); }); });
(void)({ const Value t136423 = c2_63645; invoke(t136423, NM(185), SITE(92784), nullptr, uint32_t(0)); });
(void)({ const Value t136424 = c2_63645; invoke(t136424, NM(182), SITE(92785), nullptr, uint32_t(0)); });
(void)({ const Value t136426 = ({ const Value t136425[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_63646, undefined, t136425, uint32_t(1)); }); set(c2_63645, NM(27), t136426, SITE(92786)); t136426; });
(void)({ const Value t136427 = c2_63645; invoke(t136427, NM(180), SITE(92787), nullptr, uint32_t(0)); });
(void)({ const Value t136428 = c2_63645; ({ const Value t136429[] = {Value((-0.12)), Value(0.44)}; invoke(t136428, NM(187), SITE(92788), t136429, uint32_t(2)); }); });
(void)({ const Value t136430 = c2_63645; ({ const Value t136431[] = {Value(0.13), Value(0.44)}; invoke(t136430, NM(186), SITE(92789), t136431, uint32_t(2)); }); });
(void)({ const Value t136432 = c2_63645; ({ const Value t136433[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t136432, NM(243), SITE(92790), t136433, uint32_t(4)); }); });
(void)({ const Value t136434 = c2_63645; invoke(t136434, NM(185), SITE(92791), nullptr, uint32_t(0)); });
(void)({ const Value t136435 = c2_63645; invoke(t136435, NM(182), SITE(92792), nullptr, uint32_t(0)); });
(void)({ const Value t136436 = c2_63645; invoke(t136436, NM(184), SITE(92793), nullptr, uint32_t(0)); });
(void)({ const Value t136437 = c2_63645; invoke(t136437, NM(180), SITE(92794), nullptr, uint32_t(0)); });
(void)({ const Value t136438 = c2_63645; ({ const Value t136439[] = {Value(0.1), Value(0.24)}; invoke(t136438, NM(187), SITE(92795), t136439, uint32_t(2)); }); });
(void)({ const Value t136440 = c2_63645; ({ const Value t136441[] = {Value(0.62), Value(0.56)}; invoke(t136440, NM(186), SITE(92796), t136441, uint32_t(2)); }); });
(void)({ const Value t136442 = c2_63645; ({ const Value t136443[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t136442, NM(243), SITE(92797), t136443, uint32_t(4)); }); });
(void)({ const Value t136444 = c2_63645; invoke(t136444, NM(184), SITE(92798), nullptr, uint32_t(0)); });
(void)({ const Value t136445 = c2_63645; invoke(t136445, NM(40), SITE(92799), nullptr, uint32_t(0)); });
return undefined;
}
// draw 52622
Value w10099(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63660 = c.fn->held_()[0]; const Value e_63663 = c.fn->held_()[1];   
return ({ const Value t136489 = self; ({ const Value t136490[] = {K_63660, e_63663}; invoke(t136489, NM(1081), SITE(92859), t136490, uint32_t(2)); }); });
}
// shelter 53007
Value w10128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63800 = c[0]; Value out10_63801 = c[1]; 
const Value t137049 = K_63800; needObject(t137049); Value here3_63802 = get(t137049, NM(151), SITE(93268)); Value time_63803 = get(t137049, NM(154), SITE(93269)); Value near13_63804 = get(t137049, NM(218), SITE(93270)); Value q2_63805 = ({ const Value t137052 = get(self, NM(726), SITE(93271)); truthy(t137052) ? t137052 : ({ const Value t137050 = self; ({ const Value t137051[] = {here3_63802}; invoke(t137050, NM(550), SITE(93272), t137051, uint32_t(1)); }); }); }); Value st4_63806 = ({ const Value t137053 = near13_63804; ({ const Value t137054[] = {Value(function(w10129, "", 1, {K_63800}, 2))}; invoke(t137053, NM(381), SITE(93273), t137054, uint32_t(1)); }); }); double wet7_63807 = ({ Value t137055 = get(q2_63805, NM(134), SITE(93274)); Jmax(num(t137055), (0.8 * num(get(here3_63802, NM(1291), SITE(93275))))); });
(void)({ const Value t137058 = ({ const Value t137056 = get(self, NM(1488), SITE(93276)); ({ const Value t137057[] = {Value(function(w10130, "", 1, {time_63803}, 2))}; invoke(t137056, NM(53), SITE(93277), t137057, uint32_t(1)); }); }); set(self, NM(1488), t137058, SITE(93278)); t137058; });
if (truthy(({ const Value t137061 = ({ const Value t137059 = st4_63806; !truthy(t137059) ? t137059 : Value((wet7_63807 > 0.28)); }); !truthy(t137061) ? t137061 : Value(!({ Value t137060 = get(self, NM(3010), SITE(93279)); less(t137060, add(time_63803, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3010), SITE(93280)), time_63803, 1)) {
{
Value r_63810 = get(self, NM(1305), SITE(93281)); bool first3_63811 = (({ Value t137062 = get(self, NM(3010), SITE(93282)); equal(t137062, ({ 0.0; undefined; })); }) || ((num(time_63803) - num(get(self, NM(3010), SITE(93283)))) > 60.0));
(void)({ const Value t137064 = ({ Value t137063 = add(time_63803, Value(7.0)); add(t137063, Value((26.0 * num(call(r_63810, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3010), t137064, SITE(93284)); t137064; });
if ((!first3_63811 || less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_63812 = (less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_63813 = ({ Value t137069 = get(st4_63806, NM(78), SITE(93285)); add(t137069, ({ const Value t137068 = ({ Value t137066; t137066 = ({ const Value t137067 = get(get(get(self, NM(4), SITE(93286)), NM(79), SITE(93287)), NM(552), SITE(93288)); if (t137067.none()) goto L137065; get(t137067, NM(1005), SITE(93289)); }); L137065: t137066; }); !t137068.none() ? t137068 : Value(3.2); })); }); double edge5_63814 = ((side7_63812 < 0.0) ? (num(door4_63813) - num(get(K_63800, NM(148), SITE(93290)))) : (num(get(K_63800, NM(149), SITE(93291))) - num(door4_63813))); double a2_63815 = ({ double t137070 = (27.0 + (8.0 * num(call(r_63810, undefined, nullptr, uint32_t(0))))); Jmax(t137070, ((edge5_63814 + 3.0) + (3.0 * num(call(r_63810, undefined, nullptr, uint32_t(0)))))); });
if ((a2_63815 < 75.0)) {
(void)({ const Value t137071 = get(self, NM(1488), SITE(93292)); ({ const Value t137072[] = {made(SHAPE(1622), {door4_63813, time_63803, Value(side7_63812), Value((a2_63815 / 3.6)), Value(a2_63815), Value(double(i32((num(call(r_63810, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t137071, NM(2), SITE(93293), t137072, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_63806)) {
(void)({ const Value t137073 = ({ 0.0; undefined; }); set(self, NM(3010), t137073, SITE(93294)); t137073; });
}
}
for (Walk t137074(get(self, NM(1488), SITE(93295))); t137074.next();) { Value e_63816 = t137074.now();
{
double v_63817 = 3.6; Value X_63818 = ({ Value t137077 = get(e_63816, NM(78), SITE(93296)); add(t137077, Value(({ Value t137076 = get(e_63816, NM(115), SITE(93297)); (num(t137076) * Jmax(0.0, ({ Value t137075 = get(e_63816, NM(126), SITE(93298)); (num(t137075) - (v_63817 * (num(time_63803) - num(get(e_63816, NM(1175), SITE(93299)))))); }))); }))); });
double left_63819 = ({ Value t137078 = get(e_63816, NM(562), SITE(93300)); (num(t137078) - (num(time_63803) - num(get(e_63816, NM(1175), SITE(93301))))); });
if ((left_63819 <= 0.0)) {
continue;
}
(void)({ const Value t137079 = out10_63801; ({ const Value t137080[] = {listed({get(e_63816, NM(139), SITE(93302)), Value(function(w10131, "", 0, {K_63800, Value(left_63819), X_63818, e_63816, time_63803, here3_63802, self}, 2))})}; invoke(t137079, NM(2), SITE(93303), t137080, uint32_t(1)); }); });
}
}
return undefined;
}
// band7 53488
Value f10173(Value a2_64143, Value b_64144, Value c2_64119, Value R5_64118) { 
(void)({ const Value t137841 = c2_64119; invoke(t137841, NM(180), SITE(93985), nullptr, uint32_t(0)); });
(void)({ const Value t137842 = R5_64118; ({ const Value t137843[] = {a2_64143}; invoke(t137842, NM(208), SITE(93986), t137843, uint32_t(1)); }); });
(void)({ const Value t137844 = R5_64118; ({ const Value t137845[] = {b_64144}; invoke(t137844, NM(653), SITE(93987), t137845, uint32_t(1)); }); });
(void)({ const Value t137846 = c2_64119; invoke(t137846, NM(185), SITE(93988), nullptr, uint32_t(0)); });
return undefined;
}
// engineSize 54448
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64989 = c[0]; 
Value i_64990 = ({ const Value t139202[] = {place9_64989}; call(G.engineOf_120, undefined, t139202, uint32_t(1)); }); const Value t139204 = listOf(({ const Value t139203 = element(G.ENGINES_1780, i_64990); truthy(t139203) ? t139203 : listed({Value(4.0), TX(1708)}); })); Value n3_64991 = element(t139204, 0.0); Value k_64992 = element(t139204, 1.0); Value across3_64993 = element(t139204, 2.0); Value bank7_64994 = ((equal(k_64992, TX(1709)) || equal(k_64992, TX(1710))) ? Value((num(n3_64991) / 2.0)) : n3_64991);
return (truthy(({ const Value t139205 = across3_64993; !truthy(t139205) ? t139205 : Value(equal(k_64992, TX(1708))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_64992, TX(1728)) ? listed({Value((0.26 + (0.13 * num(n3_64991)))), Value(0.46)}) : (equal(k_64992, TX(1710)) ? listed({Value((0.3 + (0.12 * num(bank7_64994)))), Value(0.4)}) : (equal(k_64992, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_64992, TX(1709)) ? listed({Value((truthy(across3_64993) ? 0.5 : (0.26 + (0.115 * num(bank7_64994))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_64994)))), Value(0.6)}))))));
}
// pieces 55998
Value w10403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65521 = c[0]; 
if (!truthy(lengthOf(get(self, NM(204), SITE(95892)), SITE(95893)))) {
return Value(array());
}
const Value t140596 = K_65521; needObject(t140596); Value box10_65522 = get(t140596, NM(113), SITE(95894)); Value right_65523 = get(t140596, NM(327), SITE(95895)); Value PX_65524 = get(t140596, NM(323), SITE(95896)); Value PY_65525 = get(t140596, NM(324), SITE(95897)); Value world_65526 = get(t140596, NM(150), SITE(95898)); Value f3_65527 = get(t140596, NM(202), SITE(95899)); Value dz_65528 = get(t140596, NM(314), SITE(95900)); Value css12_65529 = get(t140596, NM(263), SITE(95901)); Value mixc17_65530 = get(t140596, NM(264), SITE(95902)); Value L3_65531 = get(t140596, NM(192), SITE(95903)); Value c2_65532 = get(t140596, NM(160), SITE(95904)); Value WHITE34_65533 = get(t140596, NM(1162), SITE(95905)); Value BLACK22_65534 = get(t140596, NM(1163), SITE(95906)); Value H6_65535 = get(world_65526, NM(42), SITE(95907)); Value rows4_65536 = construct(global(NM(423), SITE(95908)), nullptr, uint32_t(0));
for (Walk t140597(get(self, NM(204), SITE(95909))); t140597.next();) { Value p_65537 = t140597.now();
{
double k_65538 = Jround((num(get(p_65537, NM(139), SITE(95910))) / 1.2));
(void)({ const Value t140605 = ({ const Value t140604 = ({ const Value t140598 = rows4_65536; ({ const Value t140599[] = {Value(k_65538)}; invoke(t140598, NM(197), SITE(95911), t140599, uint32_t(1)); }); }); truthy(t140604) ? t140604 : ({ const Value t140602 = ({ const Value t140600 = rows4_65536; ({ const Value t140601[] = {Value(k_65538), Value(array())}; invoke(t140600, NM(200), SITE(95912), t140601, uint32_t(2)); }); }); ({ const Value t140603[] = {Value(k_65538)}; invoke(t140602, NM(197), SITE(95913), t140603, uint32_t(1)); }); }); }); ({ const Value t140606[] = {p_65537}; invoke(t140605, NM(2), SITE(95914), t140606, uint32_t(1)); }); });
}
}
return ({ const Value t140608 = ({ Arr* t140607 = array(1); spread(t140607, rows4_65536); Value{t140607}; }); ({ const Value t140609[] = {Value(function(w10404, "", 1, {f3_65527, dz_65528, PX_65524, PY_65525, H6_65535, box10_65522, right_65523, c2_65532, css12_65529, mixc17_65530, K_65521, L3_65531, WHITE34_65533, BLACK22_65534}, 2))}; invoke(t140608, NM(16), SITE(95915), t140609, uint32_t(1)); }); });
}
// clamp11 56033
Value w10406(const Call& c) { (void)c;     Value x_65550 = c[0]; Value t140641 = c[1]; if (t140641.undef()) t140641 = Value(0.0); Value a2_65551 = t140641; Value t140642 = c[2]; if (t140642.undef()) t140642 = Value(1.0); Value b_65552 = t140642; 
return (less(x_65550, a2_65551, 0) ? a2_65551 : (less(x_65550, b_65552, 1) ? b_65552 : x_65550));
}
// tan 57889
Value w10494(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66033 = c.fn->held_()[0]; const Value H6_66039 = c.fn->held_()[1];  Value q2_66042 = c[0]; 
return Value(((num(({ const Value t141667 = self; ({ const Value t141668[] = {get(i_66033, NM(78), SITE(96578)), q2_66042}; invoke(t141667, NM(54), SITE(96579), t141668, uint32_t(2)); }); })) - num(H6_66039)) / num(q2_66042)));
}
// romanchurch 63090
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_66467 = c[0]; Value i_66468 = c[1]; Value T5_66469 = c[2]; 
Value P15_66470 = ({ const Value t142454[] = {K_66467, T5_66469, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t142455 = T5_66469; ({ const Value t142456[] = {Value(1.0)}; invoke(t142455, NM(158), SITE(96979), t142456, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142454, uint32_t(3)); }); Value q2_66471 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t142457 = P15_66470; ({ const Value t142458[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_66471, G.TERRA_2035, Value(0.0)}; invoke(t142457, NM(96), SITE(96980), t142458, uint32_t(8)); }); });
(void)({ const Value t142459 = P15_66470; ({ const Value t142460[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_66468, NM(137), SITE(96981)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t142459, NM(284), SITE(96982), t142460, uint32_t(10)); }); });
(void)({ const Value t142461 = P15_66470; ({ const Value t142462[] = {listed({({ const Value t142463 = global(NM(175), SITE(96983)); ({ const Value t142464[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10562, "", 2, {}, 2))}; invoke(t142463, NM(131), SITE(96984), t142464, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t142461, NM(276), SITE(96985), t142462, uint32_t(3)); }); });
(void)({ const Value t142465 = P15_66470; ({ const Value t142466[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_66471}; invoke(t142465, NM(275), SITE(96986), t142466, uint32_t(2)); }); });
(void)({ const Value t142467[] = {P15_66470, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t142468 = T5_66469; ({ const Value t142469[] = {Value(2.0)}; invoke(t142468, NM(158), SITE(96987), t142469, uint32_t(1)); }); }))))), Value(5.4), get(i_66468, NM(137), SITE(96988)), Value((less(({ const Value t142470 = T5_66469; ({ const Value t142471[] = {Value(3.0)}; invoke(t142470, NM(158), SITE(96989), t142471, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_66471}; call(G.bell3_2046, undefined, t142467, uint32_t(8)); });
(void)({ const Value t142472 = P15_66470; ({ const Value t142473[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t142472, NM(275), SITE(96990), t142473, uint32_t(2)); }); });
(void)({ const Value t142474 = P15_66470; ({ const Value t142475[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t142474, NM(282), SITE(96991), t142475, uint32_t(3)); }); });
for (Walk t142476(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t142476.next();) { Value a2_66474 = t142476.now();
if (less(get(get(K_66467, NM(151), SITE(96992)), NM(42), SITE(96993)), Value(900.0), 0)) {
(void)({ const Value t142477[] = {P15_66470, a2_66474, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t142478[] = {get(i_66468, NM(137), SITE(96994)), a2_66474}; call(G.hash_260, undefined, t142478, uint32_t(2)); }))))), Value(double(i32(num(a2_66474)) & i32(3.0)))}; call(G.cypress_2042, undefined, t142477, uint32_t(5)); });
} else {
(void)({ const Value t142479 = P15_66470; ({ const Value t142480[] = {a2_66474, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t142481[] = {get(i_66468, NM(137), SITE(96995)), a2_66474}; call(G.hash_260, undefined, t142481, uint32_t(2)); }))))), TX(119), Value(double(i32(num(a2_66474)) & i32(3.0)))}; invoke(t142479, NM(291), SITE(96996), t142480, uint32_t(5)); }); });
}
}
return undefined;
}
// grandhotel 63156
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_66494 = c[0]; Value i_66495 = c[1]; Value T5_66496 = c[2]; 
Value wetHere_66497 = ({ const Value t142577[] = {K_66494}; call(G.river3_2033, undefined, t142577, uint32_t(1)); }); Value A3_66498 = (truthy(wetHere_66497) ? ({ const Value t142578[] = {K_66494, i_66495, T5_66496, Value(16.0)}; call(G.across_2039, undefined, t142578, uint32_t(4)); }) : null);
if (truthy(({ const Value t142579 = wetHere_66497; !truthy(t142579) ? t142579 : Value(!truthy(A3_66498)); }))) {
return undefined;
}
Value P15_66499 = ({ const Value t142580[] = {K_66494, (truthy(A3_66498) ? get(A3_66498, NM(562), SITE(97060)) : T5_66496), made(SHAPE(1296), {Value((truthy(A3_66498) ? 0.0 : 1.0))})}; call(G.kit2_2044, undefined, t142580, uint32_t(3)); }); Value q2_66500 = ({ Value t142583 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t142583, double(i32((num(({ const Value t142581 = T5_66496; ({ const Value t142582[] = {Value(1.0)}; invoke(t142581, NM(158), SITE(97061), t142582, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_66501 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t142584 = P15_66499; ({ const Value t142585[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_66500}; invoke(t142584, NM(113), SITE(97062), t142585, uint32_t(5)); }); });
for (Walk t142586(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t142586.next();) { Value a2_66502 = t142586.now();
{
(void)({ const Value t142587 = P15_66499; ({ const Value t142588[] = {a2_66502, Value((-1.0)), Value(14.0), Value(26.0), q2_66500}; invoke(t142587, NM(113), SITE(97063), t142588, uint32_t(5)); }); });
(void)({ const Value t142589 = P15_66499; ({ const Value t142590[] = {listed({listed({Value((num(a2_66502) - 0.6)), Value(25.0)}), listed({add(a2_66502, Value(2.0)), Value(30.0)}), listed({add(a2_66502, Value(12.0)), Value(30.0)}), listed({add(a2_66502, Value(14.6)), Value(25.0)})}), ({ const Value t142591 = P15_66499; ({ const Value t142592[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142591, NM(279), SITE(97064), t142592, uint32_t(1)); }); })}; invoke(t142589, NM(275), SITE(97065), t142590, uint32_t(2)); }); });
}
}
(void)({ const Value t142593 = P15_66499; ({ const Value t142594[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t142595 = P15_66499; ({ const Value t142596[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142595, NM(279), SITE(97066), t142596, uint32_t(1)); }); })}; invoke(t142593, NM(275), SITE(97067), t142594, uint32_t(2)); }); });
(void)({ const Value t142597 = P15_66499; ({ const Value t142598[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t142599 = P15_66499; ({ const Value t142600[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142599, NM(279), SITE(97068), t142600, uint32_t(1)); }); })}; invoke(t142597, NM(275), SITE(97069), t142598, uint32_t(2)); }); });
(void)({ const Value t142601 = P15_66499; ({ const Value t142602[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_66495, NM(137), SITE(97070))}; invoke(t142601, NM(284), SITE(97071), t142602, uint32_t(9)); }); });
{ double e_66503 = 0.0;
for (; (e_66503 < 20.0); (void)(e_66503 = (e_66503 + 1.0))) {
if (((less(get(get(K_66494, NM(192), SITE(97072)), NM(293), SITE(97073)), Value(0.1), 1) && less(get(K_66494, NM(358), SITE(97074)), Value(0.3), 0)) && less(get(P15_66499, NM(265), SITE(97075)), Value(1.0), 1))) {
(void)({ const Value t142604 = P15_66499; ({ const Value t142605[] = {listed({listed({Value(((-42.4) + (e_66503 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_66503 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_66503 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_66503 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t142604, NM(275), SITE(97076), t142605, uint32_t(3)); }); });
}
} }
(void)({ const Value t142606 = P15_66499; ({ const Value t142607[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_66501}; invoke(t142606, NM(113), SITE(97077), t142607, uint32_t(5)); }); });
(void)({ const Value t142608 = P15_66499; ({ const Value t142609[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_66495, NM(137), SITE(97078)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142608, NM(284), SITE(97079), t142609, uint32_t(10)); }); });
for (Walk t142610(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t142610.next();) { Value a2_66504 = t142610.now();
{
(void)({ const Value t142611 = P15_66499; ({ const Value t142612[] = {listed({listed({listed({a2_66504, Value(30.0)}), listed({a2_66504, Value(36.0)})})}), get(P15_66499, NM(269), SITE(97080)), Value(0.9)}; invoke(t142611, NM(276), SITE(97081), t142612, uint32_t(3)); }); });
(void)({ const Value t142613 = P15_66499; ({ const Value t142614[] = {listed({listed({a2_66504, Value(36.0)}), listed({add(a2_66504, Value(3.0)), Value(35.6)}), listed({add(a2_66504, Value(3.0)), Value(33.8)}), listed({a2_66504, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t142613, NM(275), SITE(97082), t142614, uint32_t(3)); }); });
}
}
(void)({ const Value t142615 = P15_66499; ({ const Value t142616[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t142615, NM(282), SITE(97083), t142616, uint32_t(3)); }); });
if (truthy(A3_66498)) {
(void)({ const Value t142617[] = {K_66494, P15_66499, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_471, undefined, t142617, uint32_t(6)); });
}
return undefined;
}
// room2 63793
Value w10621(const Call& c) { (void)c;     Value K_66914 = c[0]; Value X_66915 = c[1]; Value wide4_66916 = c[2]; 
return ({ const Value t143760 = get(K_66914, NM(218), SITE(97815)); ({ const Value t143761[] = {Value(function(w10622, "", 1, {X_66915, wide4_66916}, 2))}; invoke(t143760, NM(56), SITE(97816), t143761, uint32_t(1)); }); });
}
// function 64256
Value w10687(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_67211 = c.fn->held_()[0];  Value K_67212 = c[0]; Value n3_67213 = c[1]; Value z_67214 = c[2]; Value i0_67215 = c[3]; Value N8_67216 = c[4]; Value x02_67217 = c[5]; Value dx_67218 = c[6]; Value SP_67219 = c[7]; Value Y_67220 = c[8]; 
(void)({ const Value t144477[] = {K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220}; call(first3_67211, undefined, t144477, uint32_t(9)); });
Value sd_67221 = get(get(K_67212, NM(150), SITE(98253)), NM(137), SITE(98254)); const Value t144478 = K_67212; needObject(t144478); Value c2_67222 = get(t144478, NM(160), SITE(98255)); Value css12_67223 = get(t144478, NM(263), SITE(98256)); double m3_67224 = ({ Value t144479 = get(K_67212, NM(202), SITE(98257)); (num(t144479) / num(add(z_67214, get(K_67212, NM(314), SITE(98258))))); });
if (truthy(({ const Value t144481 = ({ const Value t144480[] = {K_67212, TX(1680)}; call(G.has4_2095, undefined, t144480, uint32_t(2)); }); !truthy(t144481) ? t144481 : Value((equal(z_67214, Value(900.0)) || equal(z_67214, Value(1800.0)))); }))) {
(void)f170(K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220, made(SHAPE(1342), {Value(function(w10688, "share", 2, {K_67212, sd_67221, n3_67213}, 2)), Value((equal(z_67214, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_67214, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t144483 = ({ const Value t144482[] = {K_67212, TX(1691)}; call(G.has4_2095, undefined, t144482, uint32_t(2)); }); !truthy(t144483) ? t144483 : Value(equal(z_67214, Value(1800.0))); }))) {
(void)f170(K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220, made(SHAPE(1342), {Value(function(w10690, "share", 1, {sd_67221, K_67212}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t144486 = ({ const Value t144485 = ({ const Value t144484[] = {K_67212, TX(1691)}; call(G.has4_2095, undefined, t144484, uint32_t(2)); }); !truthy(t144485) ? t144485 : Value(less(get(K_67212, NM(358), SITE(98259)), Value(0.5), 0)); }); !truthy(t144486) ? t144486 : Value((((equal(z_67214, Value(260.0)) || equal(z_67214, Value(480.0))) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
double G17_67231 = (num(z_67214) * 0.2); double a2_67232 = (std::floor(((num(i0_67215) * num(dx_67218)) / G17_67231)) - 1.0); double b_67233 = (std::ceil(((num(add(i0_67215, N8_67216)) * num(dx_67218)) / G17_67231)) + 1.0); Value y02_67234 = ({ Value t144487 = get(get(K_67212, NM(113), SITE(98260)), NM(8), SITE(98261)); add(t144487, get(get(K_67212, NM(113), SITE(98262)), NM(203), SITE(98263))); });
(void)({ const Value t144488 = c2_67222; invoke(t144488, NM(180), SITE(98264), nullptr, uint32_t(0)); });
double any2_67235 = 0.0;
{ Box* g_67236 = box(Value(a2_67232));
for (bool t144489 = false;; t144489 = true) { if (t144489) { g_67236 = box(g_67236->v); (g_67236->v = Value((num(g_67236->v) + 1.0)));
 } if (!less(g_67236->v, Value(b_67233), 2)) break;
{
double X_67238 = (num(({ Value t144490 = g_67236->v; add(t144490, f10692(1.0, sd_67221, g_67236, n3_67213)); })) * G17_67231);
if ((less(f10692(0.0, sd_67221, g_67236, n3_67213), Value(0.5), 1) || less(({ const Value t144491 = get(K_67212, NM(150), SITE(98265)); ({ const Value t144492[] = {Value(X_67238), Value(function(w10693, "", 1, {}, 2))}; invoke(t144491, NM(329), SITE(98266), t144492, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_67239 = ({ const Value t144493 = K_67212; ({ const Value t144494[] = {Value(X_67238), z_67214}; invoke(t144493, NM(323), SITE(98267), t144494, uint32_t(2)); }); }); Value y_67240 = ({ Value t144499 = ({ const Value t144495 = K_67212; ({ const Value t144496[] = {({ const Value t144497 = get(K_67212, NM(79), SITE(98268)); ({ const Value t144498[] = {Value(X_67238), z_67214}; invoke(t144497, NM(54), SITE(98269), t144498, uint32_t(2)); }); }), z_67214}; invoke(t144495, NM(324), SITE(98270), t144496, uint32_t(2)); }); }); add(t144499, Value(((num(z_67214) * (0.02 + (0.045 * num(f10692(2.0, sd_67221, g_67236, n3_67213))))) * m3_67224))); }); double w_67241 = ((num(z_67214) * (0.03 + (0.05 * num(f10692(3.0, sd_67221, g_67236, n3_67213))))) * m3_67224); double h4_67242 = (w_67241 * (0.1 + (0.1 * num(f10692(4.0, sd_67221, g_67236, n3_67213)))));
if ((less(y_67240, y02_67234, 1) || (h4_67242 < 0.8))) {
continue;
}
(void)(any2_67235 = 1.0);
{ double e_67245 = 0.0;
for (; (e_67245 <= 9.0); (e_67245 = (e_67245 + 1.0))) {
{
double t_67246 = ({ double t144501 = (e_67245 / 9.0); (t144501 * G.TAU7_458); }); double k_67247 = (0.8 + (0.35 * num(({ const Value t144502[] = {sd_67221, g_67236->v, Value(Jmod(e_67245, 9.0))}; call(G.hash_260, undefined, t144502, uint32_t(3)); }))));
(void)({ const Value t144503 = c2_67222; const Value t144504 = element(t144503, (truthy(e_67245) ? TX(116) : TX(117))); ({ const Value t144505[] = {add(add(x_67239, Value(((std::cos(t_67246) * w_67241) * k_67247))), Value((h4_67242 * std::sin(t_67246)))), add(y_67240, Value(((std::sin(t_67246) * h4_67242) * k_67247)))}; call(t144504, t144503, t144505, uint32_t(2)); }); });
}
} }
(void)({ const Value t144506 = c2_67222; invoke(t144506, NM(185), SITE(98271), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_67235)) {
{
(void)({ const Value t144512 = ({ const Value t144507[] = {({ const Value t144508 = K_67212; ({ const Value t144509[] = {z_67214, ({ const Value t144510 = get(K_67212, NM(192), SITE(98272)); ({ const Value t144511[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t144510, NM(297), SITE(98273), t144511, uint32_t(1)); }); })}; invoke(t144508, NM(313), SITE(98274), t144509, uint32_t(2)); }); }), Value(0.85)}; call(css12_67223, undefined, t144507, uint32_t(2)); }); set(c2_67222, NM(27), t144512, SITE(98275)); t144512; });
(void)({ const Value t144513 = c2_67222; invoke(t144513, NM(182), SITE(98276), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t144515 = ({ const Value t144514[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144514, uint32_t(2)); }); !truthy(t144515) ? t144515 : Value((((equal(z_67214, Value(260.0)) || equal(z_67214, Value(480.0))) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
Value l_67248 = Value(array()); double gap3_67249 = (num(element(made(SHAPE(1652), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_67214)) * m3_67224); double rows4_67250 = (equal(z_67214, Value(260.0)) ? 5.0 : 7.0);
{ double q2_67251 = 0.0;
for (; (q2_67251 < rows4_67250); (q2_67251 = (q2_67251 + 1.0))) {
{
double G17_67252 = 14.0;
bool on13_67253 = false;
{ double i_67254 = 0.0;
for (; less(Value(i_67254), N8_67216, 0); (i_67254 = (i_67254 + 1.0))) {
{
double X_67255 = (num(add(i0_67215, Value(i_67254))) * num(dx_67218)); double g_67256 = std::floor((num(add(i0_67215, Value(i_67254))) / G17_67252)); bool yes_67257 = (less(({ const Value t144518[] = {sd_67221, Value((1680.0 + q2_67251)), Value(g_67256), n3_67213}; call(G.hash_260, undefined, t144518, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t144519 = get(K_67212, NM(150), SITE(98277)); ({ const Value t144520[] = {Value(X_67255), Value(function(w10694, "", 1, {}, 2))}; invoke(t144519, NM(329), SITE(98278), t144520, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_67257) {
{
(void)(on13_67253 = false);
continue;
}
}
Value x_67258 = add(x02_67217, Value((i_67254 * num(SP_67219)))); Value y_67259 = ({ Value t144525 = ({ Value t144523 = element(Y_67220, i_67254); add(t144523, Value((gap3_67249 * ({ double t144522 = (q2_67251 + 0.6); (t144522 + (0.3 * num(({ const Value t144521[] = {sd_67221, Value(1685.0), Value(g_67256), Value(q2_67251)}; call(G.hash_260, undefined, t144521, uint32_t(4)); })))); })))); }); add(t144525, Value((1.6 * num(({ const Value t144524[] = {sd_67221, Value((1690.0 + q2_67251)), Value((X_67255 / (num(z_67214) * 0.1)))}; call(G.noise_261, undefined, t144524, uint32_t(3)); }))))); });
(void)({ const Value t144526 = l_67248; ({ const Value t144527[] = {listed({x_67258, y_67259, Value(on13_67253)})}; invoke(t144526, NM(2), SITE(98279), t144527, uint32_t(1)); }); });
(void)(on13_67253 = true);
}
} }
}
} }
(void)({ const Value t144528 = c2_67222; invoke(t144528, NM(180), SITE(98280), nullptr, uint32_t(0)); });
for (Walk t144529(l_67248); t144529.next();) { const Value t144530 = listOf(t144529.now()); Value x_67261 = element(t144530, 0.0); Value y_67262 = element(t144530, 1.0); Value on13_67263 = element(t144530, 2.0);
(void)({ const Value t144531 = c2_67222; const Value t144532 = element(t144531, (truthy(on13_67263) ? TX(116) : TX(117))); ({ const Value t144533[] = {x_67261, y_67262}; call(t144532, t144531, t144533, uint32_t(2)); }); });
}
(void)({ const Value t144541 = ({ const Value t144534[] = {({ const Value t144535 = K_67212; ({ const Value t144536[] = {z_67214, ({ const Value t144537 = K_67212; ({ const Value t144538[] = {({ const Value t144539 = get(K_67212, NM(192), SITE(98281)); ({ const Value t144540[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t144539, NM(297), SITE(98282), t144540, uint32_t(1)); }); }), Value(0.5)}; invoke(t144537, NM(310), SITE(98283), t144538, uint32_t(2)); }); })}; invoke(t144535, NM(313), SITE(98284), t144536, uint32_t(2)); }); }), Value(0.62)}; call(css12_67223, undefined, t144534, uint32_t(2)); }); set(c2_67222, NM(179), t144541, SITE(98285)); t144541; });
(void)({ const double t144542 = Jmax(0.7, (1.1 * m3_67224)); set(c2_67222, NM(183), Value(t144542), SITE(98286)); t144542; });
(void)({ const Value t144543 = c2_67222; invoke(t144543, NM(184), SITE(98287), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t144545 = ({ const Value t144544[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144544, uint32_t(2)); }); !truthy(t144545) ? t144545 : Value((equal(z_67214, Value(260.0)) || equal(z_67214, Value(150.0)))); }))) {
for (Walk t144546(({ const Value t144548 = (equal(z_67214, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t144548, NM(52), SITE(98288), nullptr, uint32_t(0)); })); t144546.next();) { const Value t144547 = listOf(t144546.now()); Value e_67264 = element(t144547, 0.0); Value zz_67265 = element(t144547, 1.0);
(void)f173(K_67212, made(SHAPE(1341), {zz_67265, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_67265) / 46.0)) | i32(0.0)))), Value(function(w10695, "has", 1, {}, 2)), G.strip_2099}));
}
}
if (truthy(({ const Value t144550 = ({ const Value t144549[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144549, uint32_t(2)); }); !truthy(t144550) ? t144550 : Value((equal(z_67214, Value(95.0)) || equal(z_67214, Value(68.0)))); }))) {
for (Walk t144551((equal(z_67214, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t144551.next();) { Value zz_67267 = t144551.now();
(void)f173(K_67212, made(SHAPE(1341), {zz_67267, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_67214, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10696, "has", 1, {}, 2)), G.strip_2099}));
}
}
if (truthy(({ const Value t144553 = ({ const Value t144552[] = {K_67212, TX(2449)}; call(G.has4_2095, undefined, t144552, uint32_t(2)); }); !truthy(t144553) ? t144553 : Value(((equal(z_67214, Value(480.0)) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
Value d_67270 = Value(array()); Value D10_67271 = Value(array());
{ double i_67277 = 0.0;
for (; less(Value(i_67277), N8_67216, 0); (i_67277 = (i_67277 + 1.0))) {
{
double X_67278 = (num(add(i0_67215, Value(i_67277))) * num(dx_67218)); Value w_67279 = f10697(X_67278, K_67212); double v_67280 = (truthy(w_67279) ? Jmax(0.0, (num(add(({ Value t144557 = ({ const Value t144555[] = {sd_67221, add(Value(1700.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.34)))}; call(G.noise_261, undefined, t144555, uint32_t(3)); }); add(t144557, Value((0.5 * num(({ const Value t144556[] = {sd_67221, add(Value(1705.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.1)))}; call(G.noise_261, undefined, t144556, uint32_t(3)); }))))); }), w_67279)) - 0.42)) : 0.0);
(void)({ const Value t144558 = d_67270; ({ const Value t144559[] = {Value(v_67280)}; invoke(t144558, NM(2), SITE(98289), t144559, uint32_t(1)); }); });
(void)({ const Value t144560 = D10_67271; ({ const Value t144561[] = {Value(((((Jmin(1.0, (v_67280 * 1.7)) * (0.72 + (0.5 * num(({ const Value t144562[] = {sd_67221, add(Value(1707.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.07)))}; call(G.noise_261, undefined, t144562, uint32_t(3)); }))))) * num(z_67214)) * 0.07) * m3_67224))}; invoke(t144560, NM(2), SITE(98290), t144561, uint32_t(1)); }); });
}
} }
Value base10_67272 = ({ const Value t144563 = K_67212; ({ const Value t144564[] = {({ const Value t144565 = get(K_67212, NM(192), SITE(98291)); ({ const Value t144566[] = {(truthy(({ const Value t144571[] = {K_67212, TX(7411)}; call(G.has4_2095, undefined, t144571, uint32_t(2)); })) ? ({ const Value t144567 = K_67212; ({ const Value t144568[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_67212, NM(309), SITE(98292))) * 0.7))}; invoke(t144567, NM(264), SITE(98293), t144568, uint32_t(3)); }); }) : ({ const Value t144569 = K_67212; ({ const Value t144570[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_67212, NM(309), SITE(98294))) * 0.35))}; invoke(t144569, NM(264), SITE(98295), t144570, uint32_t(3)); }); }))}; invoke(t144565, NM(297), SITE(98296), t144566, uint32_t(1)); }); }), Value(0.45)}; invoke(t144563, NM(310), SITE(98297), t144564, uint32_t(2)); }); }); double R5_67273 = (equal(z_67214, Value(480.0)) ? 5.0 : (equal(z_67214, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_67283 = box(Value(0.0));
for (bool t144572 = false;; t144572 = true) { if (t144572) { e_67283 = box(e_67283->v); (e_67283->v = Value((num(e_67283->v) + 1.0)));
 } if (!less(e_67283->v, Value(R5_67273), 0)) break;
{
double a2_67284 = (-1.0);

(void)({ const Value t144573 = c2_67222; invoke(t144573, NM(180), SITE(98298), nullptr, uint32_t(0)); });
{ double i_67289 = 0.0;
for (; less(Value(i_67289), N8_67216, 2); (i_67289 = (i_67289 + 1.0))) {
{
if ((f10700(i_67289, N8_67216, d_67270, e_67283) && (a2_67284 < 0.0))) {
(void)(a2_67284 = i_67289);
}
if ((f10700(i_67289, N8_67216, d_67270, e_67283) || (a2_67284 < 0.0))) {
continue;
}
if ((({ double t144575 = i_67289; (t144575 - a2_67284); }) > 2.0)) {
{
(void)({ const Value t144576 = c2_67222; ({ const Value t144577[] = {add(x02_67217, Value((a2_67284 * num(SP_67219)))), f10701(a2_67284, Y_67220, D10_67271, e_67283, R5_67273)}; invoke(t144576, NM(187), SITE(98299), t144577, uint32_t(2)); }); });
{ double q2_67290 = (a2_67284 + 1.0);
for (; ({ double t144579 = q2_67290; (t144579 < i_67289); }); (q2_67290 = (q2_67290 + 1.0))) {
(void)({ const Value t144580 = c2_67222; ({ const Value t144581[] = {add(x02_67217, Value(((q2_67290 - 0.5) * num(SP_67219)))), Value(({ double t144584 = (num(({ Value t144582 = f10701(q2_67290, Y_67220, D10_67271, e_67283, R5_67273); add(t144582, f10701((q2_67290 - 1.0), Y_67220, D10_67271, e_67283, R5_67273)); })) / 2.0); (t144584 - (1.6 * ({ double t144583 = q2_67290; f10699(t144583, num(e_67283->v), d_67270, sd_67221, i0_67215, m3_67224); }))); })), add(x02_67217, Value((q2_67290 * num(SP_67219)))), Value(({ Value t144586 = f10701(q2_67290, Y_67220, D10_67271, e_67283, R5_67273); (num(t144586) - (0.2 * ({ double t144585 = q2_67290; f10699(t144585, num(e_67283->v), d_67270, sd_67221, i0_67215, m3_67224); }))); }))}; invoke(t144580, NM(243), SITE(98300), t144581, uint32_t(4)); }); });
} }
{ double q2_67291 = (i_67289 - 1.0);
for (; ({ double t144588 = q2_67291; (t144588 >= a2_67284); }); (q2_67291 = (q2_67291 - 1.0))) {
(void)({ const Value t144589 = c2_67222; ({ const Value t144590[] = {add(x02_67217, Value((q2_67291 * num(SP_67219)))), ({ Value t144593 = ({ Value t144591 = f10701(q2_67291, Y_67220, D10_67271, e_67283, R5_67273); add(t144591, Value((num(element(D10_67271, q2_67291)) / R5_67273))); }); add(t144593, Value(((0.5 + (2.4 * num(({ const Value t144592[] = {sd_67221, Value(1708.0), add(i0_67215, Value(q2_67291)), e_67283->v}; call(G.hash_260, undefined, t144592, uint32_t(4)); })))) * m3_67224))); })}; invoke(t144589, NM(186), SITE(98301), t144590, uint32_t(2)); }); });
} }
(void)({ const Value t144594 = c2_67222; invoke(t144594, NM(185), SITE(98302), nullptr, uint32_t(0)); });
}
}
(void)(a2_67284 = (-1.0));
}
} }
(void)({ const Value t144601 = ({ const Value t144595[] = {({ const Value t144596 = K_67212; ({ const Value t144597[] = {z_67214, ({ const Value t144598 = K_67212; ({ const Value t144599[] = {base10_67272, (truthy(double(i32(num(e_67283->v)) & i32(1.0))) ? G.BLACK2_461 : G.WHITE2_459), Value((truthy(double(i32(num(e_67283->v)) & i32(1.0))) ? 0.1 : ({ double t144600 = (0.035 * (R5_67273 - num(e_67283->v))); (t144600 * num(get(get(K_67212, NM(192), SITE(98303)), NM(293), SITE(98304)))); })))}; invoke(t144598, NM(264), SITE(98305), t144599, uint32_t(3)); }); })}; invoke(t144596, NM(313), SITE(98306), t144597, uint32_t(2)); }); })}; call(css12_67223, undefined, t144595, uint32_t(1)); }); set(c2_67222, NM(27), t144601, SITE(98307)); t144601; });
(void)({ const Value t144602[] = {Value(function(w10702, "", 0, {c2_67222}, 2))}; call(G.plain_506, undefined, t144602, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t144604 = ({ const Value t144603[] = {K_67212, TX(7411)}; call(G.has4_2095, undefined, t144603, uint32_t(2)); }); !truthy(t144604) ? t144604 : Value(equal(z_67214, Value(53.0))); }))) {
(void)f173(K_67212, made(SHAPE(1295), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10703, "has", 1, {}, 2)), G.shore_2098}));
}
return undefined;
}
// function 64551
Value w10728(const Call& c) { (void)c;   const double y_67372 = num(c.fn->held_()[0]); const Value k_67373 = c.fn->held_()[1];  Value q2_67376 = c[0]; Value e_67377 = c[1]; 
return Value((less(Value(y_67372), element(q2_67376, 0.0), 3) && less(Value(y_67372), element(element(k_67373, add(e_67377, Value(1.0))), 0.0), 2)));
}
// scooters 64885
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_67463 = c[0]; Value q2_67464 = c[1]; Value T5_67465 = c[2]; 
Value P15_67466 = f139(K_67463, T5_67465, undefined);
{ double e_67467 = 0.0;
for (; (e_67467 < 4.0); (e_67467 = (e_67467 + 1.0))) {
{
double a2_67468 = ((-4.0) + (e_67467 * 1.9)); Value c2_67469 = ({ Value t144900 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t144900, double(i32(num(({ double t144899 = e_67467; add(Value(t144899), get(q2_67464, NM(141), SITE(98536))); }))) & i32(3.0))); });
for (Walk t144901(listed({Value((-0.55)), Value(0.6)})); t144901.next();) { Value b_67470 = t144901.now();
(void)({ const Value t144902 = P15_67466; ({ const Value t144903[] = {add(Value(a2_67468), b_67470), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144902, NM(262), SITE(98537), t144903, uint32_t(4)); }); });
}
(void)({ const Value t144904 = P15_67466; ({ const Value t144905[] = {listed({listed({Value((a2_67468 - 0.9)), Value(0.4)}), listed({Value((a2_67468 - 0.75)), Value(0.85)}), listed({Value((a2_67468 - 0.1)), Value(0.8)}), listed({Value((a2_67468 + 0.05)), Value(0.38)}), listed({Value((a2_67468 + 0.35)), Value(0.36)}), listed({Value((a2_67468 + 0.5)), Value(1.02)}), listed({Value((a2_67468 + 0.64)), Value(0.98)}), listed({Value((a2_67468 + 0.55)), Value(0.24)}), listed({Value((a2_67468 - 0.3)), Value(0.22)})}), c2_67469}; invoke(t144904, NM(275), SITE(98538), t144905, uint32_t(2)); }); });
(void)({ const Value t144906 = P15_67466; ({ const Value t144907[] = {listed({listed({Value((a2_67468 - 0.75)), Value(0.85)}), listed({Value((a2_67468 - 0.7)), Value(0.98)}), listed({Value((a2_67468 - 0.05)), Value(0.95)}), listed({Value((a2_67468 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t144906, NM(275), SITE(98539), t144907, uint32_t(2)); }); });
(void)({ const Value t144908 = P15_67466; ({ const Value t144909[] = {listed({listed({listed({Value((a2_67468 + 0.5)), Value(1.02)}), listed({Value((a2_67468 + 0.36)), Value(1.12)})})}), get(P15_67466, NM(269), SITE(98540)), Value(1.1)}; invoke(t144908, NM(276), SITE(98541), t144909, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144910[] = {K_67463}; call(G.out4_2129, undefined, t144910, uint32_t(1)); }))) {
{
(void)({ const Value t144911[] = {K_67463, q2_67464, Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one3_2132, undefined, t144911, uint32_t(4)); });
(void)({ const Value t144912[] = {K_67463, q2_67464, Value(4.9), made(SHAPE(1346), {Value((-1.0)), TX(1291)}), Value(1.0)}; call(G.one3_2132, undefined, t144912, uint32_t(5)); });
}
}
return undefined;
}
// boccia 64900
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67471 = c[0]; Value q2_67472 = c[1]; Value T5_67473 = c[2]; 
Value P15_67474 = f139(K_67471, T5_67473, undefined);
(void)({ const Value t144913 = P15_67474; ({ const Value t144914[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t144913, NM(113), SITE(98542), t144914, uint32_t(5)); }); });
(void)({ const Value t144915 = P15_67474; ({ const Value t144916[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t144915, NM(276), SITE(98543), t144916, uint32_t(3)); }); });
for (Walk t144917(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t144917.next();) { const Value t144918 = listOf(t144917.now()); Value a2_67476 = element(t144918, 0.0); Value c2_67477 = element(t144918, 1.0);
(void)({ const Value t144919 = P15_67474; ({ const Value t144920[] = {a2_67476, Value(0.22), Value(0.11), c2_67477}; invoke(t144919, NM(262), SITE(98544), t144920, uint32_t(4)); }); });
}
(void)({ const Value t144921 = P15_67474; ({ const Value t144922[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_459}; invoke(t144921, NM(262), SITE(98545), t144922, uint32_t(4)); }); });
if (!truthy(({ const Value t144923[] = {K_67471}; call(G.out4_2129, undefined, t144923, uint32_t(1)); }))) {
return undefined;
}
double u_67475 = Jmod(num(get(K_67471, NM(154), SITE(98546))), 7.0);
(void)({ const Value t144924[] = {K_67471, q2_67472, Value((-7.4)), made(SHAPE(1349), {((u_67475 < 1.2) ? TX(1291) : TX(70)), Value(1.0), Value(2.0), TX(7513)})}; call(G.one3_2132, undefined, t144924, uint32_t(4)); });
if (((u_67475 > 0.9) && (u_67475 < 3.0))) {
(void)({ const Value t144925 = P15_67474; ({ const Value t144926[] = {Value(((-6.6) + (9.6 * num(({ const Value t144927[] = {Value(u_67475), Value(0.9), Value(3.0)}; call(G.ease_259, undefined, t144927, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t144925, NM(262), SITE(98547), t144926, uint32_t(4)); }); });
}
{ double e_67478 = 0.0;
for (; (e_67478 < 3.0); (e_67478 = (e_67478 + 1.0))) {
(void)({ const Value t144929[] = {K_67471, q2_67472, Value((6.4 + (e_67478 * 1.1))), made(SHAPE(1661), {Value((-1.0)), Value((truthy(double(i32(e_67478) & i32(1.0))) ? 2.0 : 0.0)), TX(7514), ((e_67478 == 2.0) ? TX(1266) : ({ 0.0; undefined; }))}), Value((e_67478 + 1.0))}; call(G.one3_2132, undefined, t144929, uint32_t(5)); });
} }
return undefined;
}
// species 65399
Value w10809(const Call& c) { (void)c;     Value r_67728 = c[0]; 
return (less(r_67728, Value(0.4), 0) ? listed({TX(119), Value(10.0), Value(20.0)}) : (less(r_67728, Value(0.85), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// creosote 65910
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67963 = c[0]; 
Value m3_67964 = Value(array());
{ double i_67965 = 0.0;
for (; (i_67965 < 9.0); (i_67965 = (i_67965 + 1.0))) {
{
double a2_67966 = ({ double t145941 = ((-1.05) + ((2.1 * i_67965) / 8.0)); (t145941 + (0.14 * (num(({ const Value t145940[] = {s2_67963, Value(i_67965)}; call(G.hash_260, undefined, t145940, uint32_t(2)); })) - 0.5))); }); double L3_67967 = (0.7 + (0.3 * num(({ const Value t145942[] = {s2_67963, Value(i_67965), Value(2.0)}; call(G.hash_260, undefined, t145942, uint32_t(3)); })))); double x_67968 = (std::sin(a2_67966) * L3_67967); double y_67969 = (std::cos(a2_67966) * L3_67967);
(void)({ const Value t145943 = m3_67964; ({ const Value t145944[] = {({ const Value t145945[] = {Value(0.0), Value(0.0), Value((x_67968 * 0.9)), Value((y_67969 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2173, undefined, t145945, uint32_t(6)); })}; invoke(t145943, NM(2), SITE(99131), t145944, uint32_t(1)); }); });
for (Walk t145946(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t145946.next();) { const Value t145947 = listOf(t145946.now()); Value u_67970 = element(t145947, 0.0); Value r_67971 = element(t145947, 1.0);
(void)({ const Value t145948 = m3_67964; ({ const Value t145949[] = {({ const Value t145950[] = {add(s2_67963, Value(i_67965)), Value(({ double t145952 = (x_67968 * num(u_67970)); (t145952 + (0.05 * (num(({ const Value t145951[] = {s2_67963, Value(i_67965), Value(double(i32((5.0 + (num(u_67970) * 9.0))) | i32(0.0)))}; call(G.hash_260, undefined, t145951, uint32_t(3)); })) - 0.5))); })), Value((y_67969 * num(u_67970))), Value((num(r_67971) * (0.8 + (0.5 * num(({ const Value t145953[] = {s2_67963, Value(i_67965), Value(3.0)}; call(G.hash_260, undefined, t145953, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2180, undefined, t145950, uint32_t(5)); })}; invoke(t145948, NM(2), SITE(99132), t145949, uint32_t(1)); }); });
}
}
} }
return ({ const Value t145954[] = {({ const Value t145955[] = {m3_67964}; call(G.many_2171, undefined, t145955, uint32_t(1)); }), Value(0.8)}; call(G.low3_2172, undefined, t145954, uint32_t(2)); });
}
// function 67010
Value w10946(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68435 = c.fn->held_()[0]; const Value q2_68436 = c.fn->held_()[1]; const Value T5_68437 = c.fn->held_()[2];   
return ({ const Value t147583 = G.littles3_2210; ({ const Value t147584[] = {K_68435, q2_68436, T5_68437}; invoke(t147583, NM(3071), SITE(100165), t147584, uint32_t(3)); }); });
}
// dogs 67069
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_68493 = c[0]; Value q2_68494 = c[1]; Value T5_68495 = c[2]; 
Value P15_68496 = ({ const Value t147708[] = {K_68493, q2_68494, T5_68495}; call(G.straight_2202, undefined, t147708, uint32_t(3)); });
Value lies3_68497 = (less(({ const Value t147712 = T5_68495; ({ const Value t147713[] = {Value(1.0)}; invoke(t147712, NM(158), SITE(100269), t147713, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t147709[] = {K_68493, ({ const Value t147710 = T5_68495; ({ const Value t147711[] = {Value(5.0)}; invoke(t147710, NM(158), SITE(100268), t147711, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2197, undefined, t147709, uint32_t(4)); }));
(void)({ const Value t147714[] = {K_68493, lies3_68497, Value(function(w10957, "", 0, {K_68493, P15_68496, q2_68494, T5_68495}, 2))}; call(G.shown_2198, undefined, t147714, uint32_t(3)); });
if (less(lies3_68497, Value(0.985), 0)) {
{
double u_68498 = Jmod(num(({ double t147717 = (num(get(K_68493, NM(154), SITE(100270))) / 30.0); add(Value(t147717), ({ const Value t147715 = T5_68495; ({ const Value t147716[] = {Value(3.0)}; invoke(t147715, NM(158), SITE(100271), t147716, uint32_t(1)); }); })); })), 2.0); double go4_68499 = (((u_68498 < 1.0) ? u_68498 : (2.0 - u_68498)) * 34.0); double dir_68500 = ((u_68498 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t147718[] = {K_68493, Value((1.0 - num(lies3_68497))), Value(function(w10958, "", 0, {K_68493, q2_68494, Value(go4_68499), Value(dir_68500)}, 2))}; call(G.shown_2198, undefined, t147718, uint32_t(3)); });
}
}
return undefined;
}
// function 67301
Value w10981(const Call& c) { (void)c;   const Value k_68659 = c.fn->held_()[0];  Value q2_68664 = c[0]; 
return Value(equal(q2_68664, k_68659));
}
// roof 67501
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value K_68700 = c[0]; Value i_68701 = c[1]; Value B13_68702 = c[2]; Value T5_68703 = c[3]; Value box10_68704 = c[4]; 
if (equal(({ const Value t148314[] = {TX(35), i_68701}; call(G.kindOf_641, undefined, t148314, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t148315 = G.SIDE2_662; ({ const Value t148316[] = {K_68700, i_68701, B13_68702, T5_68703, box10_68704}; invoke(t148315, NM(3073), SITE(100670), t148316, uint32_t(5)); }); });
return undefined;
}
}
Value P15_68705 = ({ const Value t148317[] = {K_68700, ({ const Value t148318 = B13_68702; ({ const Value t148319[] = {Value(0.0)}; invoke(t148318, NM(114), SITE(100671), t148319, uint32_t(1)); }); }), ({ const Value t148320 = B13_68702; ({ const Value t148321[] = {Value(0.0)}; invoke(t148320, NM(271), SITE(100672), t148321, uint32_t(1)); }); }), get(B13_68702, NM(265), SITE(100673)), get(T5_68703, NM(269), SITE(100674))}; call(G.pen4_2165, undefined, t148317, uint32_t(5)); }); Value F7_68706 = ({ const Value t148322[] = {Value(22.0)}; call(box10_68704, undefined, t148322, uint32_t(1)); }); double y_68707 = 4.5; const Value t148323 = K_68700; needObject(t148323); Value c2_68709 = get(t148323, NM(160), SITE(100675)); Value L3_68710 = get(t148323, NM(192), SITE(100676)); Value acc_68711 = ({ const Value t148324 = K_68700; ({ const Value t148325[] = {({ const Value t148326 = T5_68703; ({ const Value t148327[] = {get(T5_68703, NM(1011), SITE(100677))}; invoke(t148326, NM(794), SITE(100678), t148327, uint32_t(1)); }); })}; invoke(t148324, NM(263), SITE(100679), t148325, uint32_t(1)); }); });
for (Walk t148328(listed({Value((-11.5)), Value(11.5)})); t148328.next();) { Value a2_68713 = t148328.now();
(void)({ const Value t148329 = P15_68705; ({ const Value t148330[] = {Value((num(a2_68713) - 0.17)), Value(0.0), Value(0.34), Value(y_68707), f10995(listed({Value(170.0), Value(164.0), Value(150.0)}), K_68700, T5_68703)}; invoke(t148329, NM(113), SITE(100680), t148330, uint32_t(5)); }); });
}
(void)({ const Value t148331 = c2_68709; invoke(t148331, NM(180), SITE(100681), nullptr, uint32_t(0)); });
(void)({ const Value t148332 = c2_68709; ({ const Value t148333[] = {({ const Value t148334 = B13_68702; ({ const Value t148335[] = {Value((-13.0))}; invoke(t148334, NM(114), SITE(100682), t148335, uint32_t(1)); }); }), ({ const Value t148336 = B13_68702; ({ const Value t148337[] = {Value(y_68707)}; invoke(t148336, NM(271), SITE(100683), t148337, uint32_t(1)); }); })}; invoke(t148332, NM(187), SITE(100684), t148333, uint32_t(2)); }); });
(void)({ const Value t148338 = c2_68709; ({ const Value t148339[] = {({ const Value t148340 = B13_68702; ({ const Value t148341[] = {Value(13.0)}; invoke(t148340, NM(114), SITE(100685), t148341, uint32_t(1)); }); }), ({ const Value t148342 = B13_68702; ({ const Value t148343[] = {Value(y_68707)}; invoke(t148342, NM(271), SITE(100686), t148343, uint32_t(1)); }); })}; invoke(t148338, NM(186), SITE(100687), t148339, uint32_t(2)); }); });
(void)({ const Value t148344 = c2_68709; ({ const Value t148345[] = {({ const Value t148346 = F7_68706; ({ const Value t148347[] = {Value(13.0)}; invoke(t148346, NM(114), SITE(100688), t148347, uint32_t(1)); }); }), ({ const Value t148348 = F7_68706; ({ const Value t148349[] = {Value(y_68707)}; invoke(t148348, NM(271), SITE(100689), t148349, uint32_t(1)); }); })}; invoke(t148344, NM(186), SITE(100690), t148345, uint32_t(2)); }); });
(void)({ const Value t148350 = c2_68709; ({ const Value t148351[] = {({ const Value t148352 = F7_68706; ({ const Value t148353[] = {Value((-13.0))}; invoke(t148352, NM(114), SITE(100691), t148353, uint32_t(1)); }); }), ({ const Value t148354 = F7_68706; ({ const Value t148355[] = {Value(y_68707)}; invoke(t148354, NM(271), SITE(100692), t148355, uint32_t(1)); }); })}; invoke(t148350, NM(186), SITE(100693), t148351, uint32_t(2)); }); });
(void)({ const Value t148356 = c2_68709; invoke(t148356, NM(185), SITE(100694), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = ({ const Value t148357 = K_68700; ({ const Value t148358[] = {({ const Value t148359 = K_68700; ({ const Value t148360[] = {({ const Value t148361 = T5_68703; ({ const Value t148362[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t148361, NM(794), SITE(100695), t148362, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_68710, NM(224), SITE(100696)))))}; invoke(t148359, NM(264), SITE(100697), t148360, uint32_t(3)); }); })}; invoke(t148357, NM(263), SITE(100698), t148358, uint32_t(1)); }); }); set(c2_68709, NM(27), t148363, SITE(100699)); t148363; });
(void)({ const Value t148364 = c2_68709; invoke(t148364, NM(182), SITE(100700), nullptr, uint32_t(0)); });
(void)({ const Value t148365 = P15_68705; ({ const Value t148366[] = {listed({listed({Value((-13.6)), Value((y_68707 - 0.1))}), listed({Value((-13.1)), Value((y_68707 + 0.85))}), listed({Value(13.1), Value((y_68707 + 0.85))}), listed({Value(13.6), Value((y_68707 - 0.1))})}), f10995(listed({Value(222.0), Value(212.0), Value(188.0)}), K_68700, T5_68703)}; invoke(t148365, NM(275), SITE(100701), t148366, uint32_t(2)); }); });
(void)({ const Value t148367 = P15_68705; ({ const Value t148368[] = {Value((-13.5)), Value((y_68707 - 0.1)), Value(27.0), Value(0.3), acc_68711, Value(false)}; invoke(t148367, NM(113), SITE(100702), t148368, uint32_t(6)); }); });
(void)({ const Value t148369[] = {K_68700, P15_68705, listed({listed({listed({Value((-13.4)), Value((y_68707 + 0.32))}), listed({Value(13.4), Value((y_68707 + 0.32))})})}), ({ Value t148371 = G.NEON2_2162; element(t148371, ({ Value t148370 = listed({TX(46), TX(2140), TX(2064)}); element(t148370, Jmod(num(get(i_68701, NM(137), SITE(100703))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2167, undefined, t148369, uint32_t(5)); });
(void)({ const Value t148372[] = {K_68700, P15_68705, ({ Value t148373 = listed({TX(7660), TX(5024), TX(7661), TX(7662)}); element(t148373, Jmod(num(get(i_68701, NM(137), SITE(100704))), 4.0)); }), Value(0.0), Value((y_68707 + 1.05)), Value(1.15), ({ Value t148375 = G.NEON2_2162; element(t148375, ({ Value t148374 = listed({TX(2064), TX(46), TX(2140)}); element(t148374, Jmod(num(get(i_68701, NM(137), SITE(100705))), 3.0)); })); }), ({ const Value t148376[] = {K_68700, get(i_68701, NM(137), SITE(100706))}; call(G.flick_2169, undefined, t148376, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148372, uint32_t(8)); });
if (less(get(L3_68710, NM(224), SITE(100707)), Value(0.01), 1)) {
{
(void)({ const Value t148379 = ({ const Value t148377 = K_68700; ({ const Value t148378[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_68710, NM(224), SITE(100708))))))}; invoke(t148377, NM(263), SITE(100709), t148378, uint32_t(2)); }); }); set(c2_68709, NM(27), t148379, SITE(100710)); t148379; });
{ double e_68714 = (-10.0);
for (; (e_68714 <= 10.0); (void)(e_68714 = (e_68714 + 4.0))) {
(void)({ const Value t148381 = c2_68709; ({ const Value t148382[] = {({ const Value t148383 = B13_68702; ({ const Value t148384[] = {Value(e_68714)}; invoke(t148383, NM(114), SITE(100711), t148384, uint32_t(1)); }); }), ({ const Value t148385 = B13_68702; ({ const Value t148386[] = {Value((y_68707 - 0.2))}; invoke(t148385, NM(271), SITE(100712), t148386, uint32_t(1)); }); }), Value((1.4 * num(get(B13_68702, NM(265), SITE(100713))))), Value(1.6)}; invoke(t148381, NM(46), SITE(100714), t148382, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// jeffrey 67650
Value w11031(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148539[] = {Value(6.0), G.jeffrey_2237}; call(G.set5_2232, undefined, t148539, uint32_t(2)); });
}
// function 68744
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value e_69050 = c[0]; 
return ({ const Value t148840 = ({ const Value t148839[] = {e_69050}; call(G.warm8_2279, undefined, t148839, uint32_t(1)); }); !truthy(t148840) ? t148840 : Value(less(get(get(e_69050, NM(151), SITE(100959)), NM(135), SITE(100960)), Value(19.0), 1)); });
}
// bulbs 72165
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value K_70953 = c[0]; Value P15_70954 = c[1]; Value a2_70955 = c[2]; Value b_70956 = c[3]; Value d_70957 = c[4]; Value e_70958 = c[5]; Value n3_70959 = c[6]; Value t153638 = c[7]; if (t153638.undef()) t153638 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_70960 = t153638; Value t153639 = c[8]; if (t153639.undef()) t153639 = Value(1.6); Value r_70961 = t153639; Value t153640 = c[9]; if (t153640.undef()) t153640 = Value(2.4); Value v_70962 = t153640; 
if (less(get(get(K_70953, NM(192), SITE(103889)), NM(224), SITE(103890)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t153641[] = {K_70953, P15_70954, Value(function(w11431, "", 2, {n3_70959, a2_70955, d_70957, b_70956, e_70958, v_70962, r_70961, q2_70960}, 2))}; call(G.alive_1950, undefined, t153641, uint32_t(3)); });
return undefined;
}
// rapids 72702
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_71293 = c[0]; Value i_71294 = c[1]; Value T5_71295 = c[2]; 
Value c2_71296 = get(K_71293, NM(160), SITE(104454)); Value R5_71297 = ({ const Value t154634 = get(({ Value t154632 = get(K_71293, NM(400), SITE(104455)); element(t154632, get(K_71293, NM(401), SITE(104456))); }), NM(448), SITE(104457)); truthy(t154634) ? t154634 : get(({ Value t154633 = get(K_71293, NM(400), SITE(104458)); element(t154633, get(K_71293, NM(403), SITE(104459))); }), NM(448), SITE(104460)); });
if (!truthy(R5_71297)) {
return undefined;
}
Value day_2_71298 = get(get(K_71293, NM(192), SITE(104461)), NM(293), SITE(104462)); Value foam_71299 = ({ const Value t154635 = K_71293; ({ const Value t154636[] = {get(get(K_71293, NM(192), SITE(104463)), NM(79), SITE(104464)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_71298))))}; invoke(t154635, NM(264), SITE(104465), t154636, uint32_t(3)); }); });
for (Walk t154637(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t154637.next();) { const Value t154638 = listOf(t154637.now()); Value z_71300 = element(t154638, 0.0); Value n3_71301 = element(t154638, 1.0); Value w_71302 = element(t154638, 2.0);
{
double m3_71303 = ({ Value t154639 = get(K_71293, NM(202), SITE(104466)); (num(t154639) / num(add(z_71300, get(K_71293, NM(314), SITE(104467))))); }); Value y_71304 = ({ const Value t154640 = K_71293; ({ const Value t154641[] = {get(R5_71297, NM(449), SITE(104468)), z_71300}; invoke(t154640, NM(324), SITE(104469), t154641, uint32_t(2)); }); });
(void)({ const Value t154642 = c2_71296; invoke(t154642, NM(180), SITE(104470), nullptr, uint32_t(0)); });
{ Box* e_71305 = box(Value(0.0));
for (bool t154643 = false;; t154643 = true) { if (t154643) { e_71305 = box(e_71305->v); (e_71305->v = Value((num(e_71305->v) + 1.0)));
 } if (!less(e_71305->v, n3_71301, 0)) break;
{
double a2_71307 = ((num(f11475(1.0, i_71294, e_71305, z_71300)) - 0.5) * 92.0); double b_71308 = Jmax(0.0, (1.0 - (std::fabs(a2_71307) / 50.0))); double u_71309 = (0.6 + (0.4 * std::sin(({ double t154645 = ({ Value t154644 = get(K_71293, NM(154), SITE(104471)); (num(t154644) * num(add(Value(2.2), f11475(2.0, i_71294, e_71305, z_71300)))); }); (t154645 + (num(f11475(3.0, i_71294, e_71305, z_71300)) * 9.0)); })))); double H6_71310 = ((((0.5 + (1.1 * num(f11475(4.0, i_71294, e_71305, z_71300)))) * num(w_71302)) * u_71309) * b_71308); double W9_71311 = ((2.0 + (4.0 * num(f11475(5.0, i_71294, e_71305, z_71300)))) * b_71308); Value x_71312 = ({ const Value t154646 = K_71293; ({ const Value t154647[] = {add(get(i_71294, NM(78), SITE(104472)), Value(a2_71307)), z_71300}; invoke(t154646, NM(323), SITE(104473), t154647, uint32_t(2)); }); });
(void)({ const Value t154648 = c2_71296; ({ const Value t154649[] = {Value((num(x_71312) - (W9_71311 * m3_71303))), add(y_71304, Value(0.8))}; invoke(t154648, NM(187), SITE(104474), t154649, uint32_t(2)); }); });
(void)({ const Value t154650 = c2_71296; ({ const Value t154651[] = {Value((num(x_71312) - ((W9_71311 * 0.3) * m3_71303))), Value((num(y_71304) - ((H6_71310 * m3_71303) * 0.5))), x_71312, Value((num(y_71304) - (H6_71310 * m3_71303)))}; invoke(t154650, NM(243), SITE(104475), t154651, uint32_t(4)); }); });
(void)({ const Value t154652 = c2_71296; ({ const Value t154653[] = {add(x_71312, Value(((W9_71311 * 0.24) * m3_71303))), Value((num(y_71304) - ((H6_71310 * m3_71303) * 0.4))), add(x_71312, Value((W9_71311 * m3_71303))), add(y_71304, Value(0.8))}; invoke(t154652, NM(243), SITE(104476), t154653, uint32_t(4)); }); });
}
} }
(void)({ const Value t154656 = ({ const Value t154654 = K_71293; ({ const Value t154655[] = {foam_71299, Value(0.8)}; invoke(t154654, NM(263), SITE(104477), t154655, uint32_t(2)); }); }); set(c2_71296, NM(27), t154656, SITE(104478)); t154656; });
(void)({ const Value t154657 = c2_71296; invoke(t154657, NM(182), SITE(104479), nullptr, uint32_t(0)); });
if (less(z_71300, Value(100.0), 1)) {
{ Box* e_71314 = box(Value(0.0));
for (bool t154658 = false;; t154658 = true) { if (t154658) { e_71314 = box(e_71314->v); (e_71314->v = Value((num(e_71314->v) + 1.0)));
 } if (!less(e_71314->v, Value(5.0), 0)) break;
{
Value x_71316 = ({ const Value t154659 = K_71293; ({ const Value t154660[] = {({ Value t154661 = get(i_71294, NM(78), SITE(104480)); add(t154661, Value(((num(f11476(1.0, i_71294, e_71314, z_71300)) - 0.5) * 80.0))); }), z_71300}; invoke(t154659, NM(323), SITE(104481), t154660, uint32_t(2)); }); }); double r_71317 = ((0.8 + (1.6 * num(f11476(2.0, i_71294, e_71314, z_71300)))) * m3_71303);
(void)({ const Value t154662 = c2_71296; invoke(t154662, NM(180), SITE(104482), nullptr, uint32_t(0)); });
(void)({ const Value t154663 = c2_71296; ({ const Value t154664[] = {Value((num(x_71316) - (r_71317 * 1.4))), add(y_71304, Value(1.0))}; invoke(t154663, NM(187), SITE(104483), t154664, uint32_t(2)); }); });
(void)({ const Value t154665 = c2_71296; ({ const Value t154666[] = {Value((num(x_71316) - r_71317)), Value((num(y_71304) - (r_71317 * 0.7)))}; invoke(t154665, NM(186), SITE(104484), t154666, uint32_t(2)); }); });
(void)({ const Value t154667 = c2_71296; ({ const Value t154668[] = {add(x_71316, Value((r_71317 * 0.2))), Value((num(y_71304) - r_71317))}; invoke(t154667, NM(186), SITE(104485), t154668, uint32_t(2)); }); });
(void)({ const Value t154669 = c2_71296; ({ const Value t154670[] = {add(x_71316, Value((r_71317 * 1.2))), Value((num(y_71304) - (r_71317 * 0.5)))}; invoke(t154669, NM(186), SITE(104486), t154670, uint32_t(2)); }); });
(void)({ const Value t154671 = c2_71296; ({ const Value t154672[] = {add(x_71316, Value((r_71317 * 1.5))), add(y_71304, Value(1.0))}; invoke(t154671, NM(186), SITE(104487), t154672, uint32_t(2)); }); });
(void)({ const Value t154673 = c2_71296; invoke(t154673, NM(185), SITE(104488), nullptr, uint32_t(0)); });
(void)({ const Value t154680 = ({ const Value t154674 = K_71293; ({ const Value t154675[] = {({ const Value t154676 = K_71293; ({ const Value t154677[] = {z_71300, ({ const Value t154678 = get(K_71293, NM(192), SITE(104489)); ({ const Value t154679[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t154678, NM(297), SITE(104490), t154679, uint32_t(1)); }); })}; invoke(t154676, NM(313), SITE(104491), t154677, uint32_t(2)); }); })}; invoke(t154674, NM(263), SITE(104492), t154675, uint32_t(1)); }); }); set(c2_71296, NM(27), t154680, SITE(104493)); t154680; });
(void)({ const Value t154681 = c2_71296; invoke(t154681, NM(182), SITE(104494), nullptr, uint32_t(0)); });
}
} }
}
{ double e_71319 = 0.0;
for (; (e_71319 < 4.0); (e_71319 = (e_71319 + 1.0))) {
{
Value u_71320 = ({ Value t154683 = get(K_71293, NM(154), SITE(104495)); f61(t154683, 0.5, e_71319, Value(4.0), undefined); }); Value h4_71321 = ({ const Value t154684[] = {get(i_71294, NM(137), SITE(104496)), Value(e_71319), z_71300}; call(G.hash_260, undefined, t154684, uint32_t(3)); });
(void)({ Value t154689 = ({ const Value t154685 = K_71293; ({ const Value t154686[] = {({ Value t154688 = ({ Value t154687 = get(i_71294, NM(78), SITE(104497)); add(t154687, Value(((num(h4_71321) - 0.5) * 60.0))); }); add(t154688, Value((num(u_71320) * 4.0))); }), z_71300}; invoke(t154685, NM(323), SITE(104498), t154686, uint32_t(2)); }); }); double t154690 = (num(y_71304) - ((1.0 + (num(u_71320) * 1.6)) * m3_71303)); double t154691 = ((0.6 + (1.2 * num(u_71320))) * m3_71303); double t154692 = (0.22 * (1.0 - num(u_71320))); f69(c2_71296, t154689, Value(t154690), t154691, foam_71299, Value(t154692), Value(e_71319)); });
}
} }
}
}
return undefined;
}
// over32 72908
Value w11482(const Call& c) { (void)c;     Value first3_71350 = c[0]; 
return Value(function(w11483, "", 9, {first3_71350}, 2));
}
// umbrella4 73476
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71447 = c[0]; 
double lean5_71449 = (0.12 * (num(f11514(1.0, s2_71447)) - 0.5)); Value L3_71450 = Value(array()); Value W9_71451 = listed({({ const Value t154872[] = {Value(0.0), Value(0.0), Value((lean5_71449 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2394, undefined, t154872, uint32_t(6)); })}); double n3_71452 = (3.0 + double(i32((num(f11514(2.0, s2_71447)) * 2.6)) | i32(0.0))); double y02_71453 = (0.74 + (0.06 * num(f11514(3.0, s2_71447))));
{ double i_71455 = 0.0;
for (; (i_71455 < n3_71452); (i_71455 = (i_71455 + 1.0))) {
{
double u_71456 = ((n3_71452 > 1.0) ? (((i_71455 / (n3_71452 - 1.0)) * 2.0) - 1.0) : 0.0); double x_71457 = (lean5_71449 + (u_71456 * (0.46 + (0.14 * num(f11514(4.0, s2_71447)))))); double y_71458 = ((y02_71453 - ((0.05 * u_71456) * u_71456)) + (0.06 * num(f11514((10.0 + i_71455), s2_71447))));
(void)({ const Value t154874 = W9_71451; ({ const Value t154875[] = {({ const Value t154876[] = {Value((lean5_71449 * 0.6)), Value(0.33), Value((x_71457 * 0.55)), Value((y02_71453 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2394, undefined, t154876, uint32_t(6)); }), ({ const Value t154877[] = {Value((x_71457 * 0.55)), Value((y02_71453 - 0.16)), Value(x_71457), Value((y_71458 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2394, undefined, t154877, uint32_t(6)); })}; invoke(t154874, NM(2), SITE(104619), t154875, uint32_t(2)); }); });
(void)({ const Value t154878 = L3_71450; ({ const Value t154879[] = {({ const Value t154880[] = {Value(({ double t154881 = (num(s2_71447) * 9.0); (t154881 + i_71455); })), Value(x_71457), Value(y_71458), Value((0.27 + (0.12 * num(f11514((20.0 + i_71455), s2_71447))))), Value((0.13 + (0.07 * num(f11514((30.0 + i_71455), s2_71447)))))}; call(G.cushion_2396, undefined, t154880, uint32_t(5)); })}; invoke(t154878, NM(2), SITE(104620), t154879, uint32_t(1)); }); });
}
} }
(void)({ const Value t154882 = L3_71450; ({ const Value t154883[] = {({ const Value t154884[] = {Value(((num(s2_71447) * 9.0) + 8.0)), Value(lean5_71449), Value((y02_71453 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2396, undefined, t154884, uint32_t(5)); })}; invoke(t154882, NM(2), SITE(104621), t154883, uint32_t(1)); }); });
return ({ const Value t154885[] = {({ const Value t154886[] = {L3_71450, W9_71451}; call(G.many2_2393, undefined, t154886, uint32_t(2)); }), G.flat4_2398}; call(G.far3_2397, undefined, t154885, uint32_t(2)); });
}
// h4 73547
Value f11525(double n3_71540, Value s2_71536) { Globals& G = *now_; 
return ({ const Value t155003[] = {s2_71536, Value(n3_71540)}; call(G.hash_260, undefined, t155003, uint32_t(2)); });
}
// lamp4 73680
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value K_71654 = c[0]; Value t155145 = c[1]; if (t155145.undef()) t155145 = Value(0.0); Value s2_71655 = t155145; 
return ({ const Value t155146 = get(K_71654, NM(192), SITE(104671)); ({ const Value t155147[] = {({ const Value t155148[] = {s2_71655, Value(772.0)}; call(G.hash_260, undefined, t155148, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t155146, NM(132), SITE(104672), t155147, uint32_t(4)); }); });
}
// function 74115
Value w11629(const Call& c) { (void)c;   const Value T5_71913 = c.fn->held_()[0];  Value o_71916 = c[0]; 
return ({ const Value t155534 = T5_71913; ({ const Value t155535[] = {o_71916}; invoke(t155534, NM(182), SITE(104894), t155535, uint32_t(1)); }); });
}
// weddingtaxi 74351
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_72105 = c[0]; Value q2_72106 = c[1]; Value T5_72107 = c[2]; 
Value P15_72108 = ({ const Value t156121[] = {K_72105, q2_72106, T5_72107}; call(G.straight2_2436, undefined, t156121, uint32_t(3)); });
(void)({ const Value t156122[] = {K_72105, q2_72106, made(SHAPE(1807), {TX(1382), get(q2_72106, NM(78), SITE(105257)), Value(4.9), TX(8122), TX(8123)})}; call(G.van_2450, undefined, t156122, uint32_t(3)); });
{ double e_72109 = 0.0;
for (; (e_72109 < 9.0); (e_72109 = (e_72109 + 1.0))) {
(void)({ const Value t156124 = P15_72108; ({ const Value t156125[] = {Value(((-2.2) + (e_72109 * 0.55))), Value((2.22 + (0.12 * double(i32(e_72109) & i32(1.0))))), Value(0.13), ({ const Value t156126 = T5_72107; ({ const Value t156127[] = {({ Value t156128 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t156128, Jmod(e_72109, 3.0)); })}; invoke(t156126, NM(182), SITE(105258), t156127, uint32_t(1)); }); }), Value(true)}; invoke(t156124, NM(262), SITE(105259), t156125, uint32_t(5)); }); });
} }
{ double j_72110 = 0.0;
for (; (j_72110 < 7.0); (j_72110 = (j_72110 + 1.0))) {
{
Value X_72111 = ({ Value t156130 = add(get(q2_72106, NM(78), SITE(105260)), Value(3.4)); add(t156130, Value((j_72110 * 0.9))); }); double t_72112 = ({ double t156131 = (num(get(K_72105, NM(154), SITE(105261))) * 4.4); (t156131 + j_72110); });
if (truthy(double(i32(j_72110) & i32(1.0)))) { (void)({ const Value t156132 = K_72105; ({ const Value t156133[] = {X_72111, get(q2_72106, NM(139), SITE(105262)), ({ Obj* t156134 = object(4); copyInto(t156134, ({ const Value t156135 = K_72105; ({ const Value t156136[] = {({ Value t156137 = get(q2_72106, NM(141), SITE(105263)); add(t156137, Value(j_72110)); })}; invoke(t156135, NM(379), SITE(105264), t156136, uint32_t(1)); }); })); t156134->put(NM(144), TX(1291)); t156134->put(NM(142), ({ 0.0; undefined; })); t156134->put(NM(145), Value(((std::sin((t_72112 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t156134}; })}; invoke(t156132, NM(157), SITE(105265), t156133, uint32_t(3)); }); });
 } else { (void)({ Value t156139 = get(q2_72106, NM(139), SITE(105266)); Value t156140 = ({ Value t156138 = get(q2_72106, NM(141), SITE(105267)); add(t156138, Value(j_72110)); }); f2761(K_72105, X_72111, t156139, t156140, made(SHAPE(1315), {Value(t_72112), Value((truthy(Jmod(j_72110, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 74754
Value w11715(const Call& c) { (void)c;   const Value K_72369 = c.fn->held_()[0]; const Value i_72370 = c.fn->held_()[1];   
{ double j_72380 = 0.0;
for (; (j_72380 < 7.0); (j_72380 = (j_72380 + 1.0))) {
{
double u_72381 = ({ double t156897 = (num(get(K_72369, NM(154), SITE(105768))) * 0.22); (t156897 + (j_72380 * 1.9)); });
(void)({ const Value t156898 = K_72369; ({ const Value t156899[] = {add(add(get(i_72370, NM(78), SITE(105769)), Value(6.0)), Value((13.0 * std::sin(u_72381)))), Value(({ double t156900 = (num(get(i_72370, NM(139), SITE(105770))) - 6.0); (t156900 + (j_72380 * 0.4)); })), ({ Obj* t156901 = object(6); copyInto(t156901, ({ const Value t156902 = K_72369; ({ const Value t156903[] = {Value(Jmod(num(({ Value t156904 = get(i_72370, NM(137), SITE(105771)); add(t156904, Value(j_72380)); })), 89.0))}; invoke(t156902, NM(379), SITE(105772), t156903, uint32_t(1)); }); })); t156901->put(NM(164), Value(0.7)); t156901->put(NM(92), TX(8103)); t156901->put(NM(98), TX(8104)); t156901->put(NM(145), Value(((std::cos(u_72381) > 0.0) ? 1.0 : (-1.0)))); t156901->put(NM(142), Value(({ double t156905 = (num(get(K_72369, NM(154), SITE(105773))) * 7.0); (t156905 + j_72380); }))); Value{t156901}; })}; invoke(t156898, NM(157), SITE(105774), t156899, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75865
Value w11811(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_72895 = c.fn->held_()[0];  Value k_72897 = c[0]; Value P15_72898 = c[1]; 
return ({ const Value t158567[] = {({ const Value t158568[] = {k_72897}; call(G.onPavement_2480, undefined, t158568, uint32_t(1)); }), P15_72898}; call(paint4_72895, undefined, t158567, uint32_t(2)); });
}
// seller 76000
Value w11816(const Call& c) { (void)c;     Value S37_72914 = c[0]; Value t158625 = c[1]; if (t158625.undef()) t158625 = Value(0.0); Value x_72915 = t158625; Value t158626 = c[2]; if (t158626.undef()) t158626 = Value(0.0); Value e_72916 = t158626; 
return ({ const Value t158627 = S37_72914; ({ const Value t158628[] = {Value(function(w11817, "", 0, {S37_72914, x_72915, e_72916}, 2))}; invoke(t158627, NM(585), SITE(106943), t158628, uint32_t(1)); }); });
}
// ledboards 78179
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value K_73991 = c[0]; Value i_73992 = c[1]; Value T5_73993 = c[2]; 
const Value t161563 = T5_73993; needObject(t161563); Value r_73994 = get(t161563, NM(158), SITE(108699)); Value P15_73995 = ({ const Value t161564[] = {K_73991, get(T5_73993, NM(114), SITE(108700)), add(get(T5_73993, NM(8), SITE(108701)), Value(1.0)), get(T5_73993, NM(265), SITE(108702)), get(T5_73993, NM(49), SITE(108703))}; call(G.pen5_2513, undefined, t161564, uint32_t(5)); }); Value mat5_73996 = ({ const Value t161565[] = {K_73991}; call(G.near6_2510, undefined, t161565, uint32_t(1)); }); const Value t161566 = K_73991; needObject(t161566); Value c2_73997 = get(t161566, NM(160), SITE(108704)); Value css12_73998 = get(t161566, NM(263), SITE(108705)); Value L3_73999 = get(t161566, NM(192), SITE(108706)); Value time_74000 = get(t161566, NM(154), SITE(108707)); Value q2_74001 = ({ Value t161568 = G.NEON3_2508; element(t161568, ({ Value t161567 = G.COLS3_2509; element(t161567, Jmod(num(get(i_73992, NM(137), SITE(108708))), 7.0)); })); }); Value q22_74002 = ({ Value t161570 = G.NEON3_2508; element(t161570, ({ Value t161569 = G.COLS3_2509; element(t161569, Jmod(num(add(get(i_73992, NM(137), SITE(108709)), Value(3.0))), 7.0)); })); }); double H6_74003 = 9.0; double W9_74004 = 15.0; double on13_74005 = (0.45 + (0.55 * num(get(L3_73999, NM(224), SITE(108710)))));
(void)({ const double t161571 = 1.0; set(c2_73997, NM(183), Value(t161571), SITE(108711)); t161571; });
(void)({ const Value t161572 = P15_73995; ({ const Value t161573[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_74003), ({ const Value t161574[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_73996, undefined, t161574, uint32_t(1)); })}; invoke(t161572, NM(113), SITE(108712), t161573, uint32_t(5)); }); });
(void)({ const Value t161575 = P15_73995; ({ const Value t161576[] = {Value((((-W9_74004) / 2.0) - 0.3)), Value((H6_74003 - 0.3)), Value((W9_74004 + 0.6)), Value(7.6), ({ const Value t161577[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_73996, undefined, t161577, uint32_t(1)); })}; invoke(t161575, NM(113), SITE(108713), t161576, uint32_t(5)); }); });
(void)({ const Value t161578[] = {K_73991, ({ const Value t161579 = P15_73995; ({ const Value t161580[] = {Value(0.0)}; invoke(t161579, NM(114), SITE(108714), t161580, uint32_t(1)); }); }), ({ const Value t161581 = P15_73995; ({ const Value t161582[] = {Value((H6_74003 + 3.5))}; invoke(t161581, NM(271), SITE(108715), t161582, uint32_t(1)); }); }), Value((17.0 * num(get(T5_73993, NM(265), SITE(108716))))), q2_74001, Value((0.3 * num(get(L3_73999, NM(224), SITE(108717)))))}; call(G.glow3_2514, undefined, t161578, uint32_t(6)); });
(void)({ const Value t161583 = c2_73997; invoke(t161583, NM(35), SITE(108718), nullptr, uint32_t(0)); });
(void)({ const Value t161584 = c2_73997; invoke(t161584, NM(180), SITE(108719), nullptr, uint32_t(0)); });
(void)({ const Value t161585 = c2_73997; ({ const Value t161586[] = {({ const Value t161587 = P15_73995; ({ const Value t161588[] = {Value(((-W9_74004) / 2.0))}; invoke(t161587, NM(114), SITE(108720), t161588, uint32_t(1)); }); }), ({ const Value t161589 = P15_73995; ({ const Value t161590[] = {Value((H6_74003 + 7.0))}; invoke(t161589, NM(271), SITE(108721), t161590, uint32_t(1)); }); }), Value((W9_74004 * num(get(T5_73993, NM(265), SITE(108722))))), Value((7.0 * num(get(T5_73993, NM(265), SITE(108723)))))}; invoke(t161585, NM(245), SITE(108724), t161586, uint32_t(4)); }); });
(void)({ const Value t161591 = c2_73997; invoke(t161591, NM(317), SITE(108725), nullptr, uint32_t(0)); });
(void)({ const Value t161595 = ({ const Value t161592[] = {({ const Value t161593 = K_73991; ({ const Value t161594[] = {G.BLACK11_2505, q2_74001, Value((0.16 * on13_74005))}; invoke(t161593, NM(264), SITE(108726), t161594, uint32_t(3)); }); })}; call(css12_73998, undefined, t161592, uint32_t(1)); }); set(c2_73997, NM(27), t161595, SITE(108727)); t161595; });
(void)({ const Value t161596 = c2_73997; ({ const Value t161597[] = {({ const Value t161598 = P15_73995; ({ const Value t161599[] = {Value(((-W9_74004) / 2.0))}; invoke(t161598, NM(114), SITE(108728), t161599, uint32_t(1)); }); }), ({ const Value t161600 = P15_73995; ({ const Value t161601[] = {Value((H6_74003 + 7.0))}; invoke(t161600, NM(271), SITE(108729), t161601, uint32_t(1)); }); }), Value((W9_74004 * num(get(T5_73993, NM(265), SITE(108730))))), Value((7.0 * num(get(T5_73993, NM(265), SITE(108731)))))}; invoke(t161596, NM(46), SITE(108732), t161597, uint32_t(4)); }); });
double k_74006 = Jmod(std::floor(num(({ double t161602 = (num(time_74000) / 7.0); add(Value(t161602), get(i_73992, NM(137), SITE(108733))); }))), 3.0); double u_74007 = Jmod((num(time_74000) / 7.0), 1.0);
if ((k_74006 == 0.0)) {
{
Value x_74008 = ({ const Value t161603[] = {Value((-10.0)), Value(10.0), Value(u_74007)}; call(G.mix3_257, undefined, t161603, uint32_t(3)); });
(void)({ const Value t161604 = P15_73995; ({ const Value t161605[] = {listed({listed({Value((num(x_74008) - 3.0)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 1.0)), Value((H6_74003 + 6.2)), add(x_74008, Value(2.4)), Value((H6_74003 + 3.6))}), listed({Value((num(x_74008) - 1.0)), Value((H6_74003 + 1.0)), Value((num(x_74008) - 3.0)), Value((H6_74003 + 3.5))})}), ({ const Value t161606[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161606, uint32_t(2)); }), Value(false)}; invoke(t161604, NM(513), SITE(108734), t161605, uint32_t(3)); }); });
(void)({ const Value t161607 = P15_73995; ({ const Value t161608[] = {listed({listed({Value((num(x_74008) - 2.6)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 4.6)), Value((H6_74003 + 5.2))}), listed({Value((num(x_74008) - 4.2)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 4.6)), Value((H6_74003 + 1.9))})}), ({ const Value t161609[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161609, uint32_t(2)); }), Value(false)}; invoke(t161607, NM(275), SITE(108735), t161608, uint32_t(3)); }); });
(void)({ const Value t161610 = P15_73995; ({ const Value t161611[] = {add(x_74008, Value(1.2)), Value((H6_74003 + 4.0)), Value(0.3), ({ const Value t161612[] = {G.BLACK11_2505, Value(0.9)}; call(css12_73998, undefined, t161612, uint32_t(2)); })}; invoke(t161610, NM(262), SITE(108736), t161611, uint32_t(4)); }); });
{ double e_74009 = 0.0;
for (; (e_74009 < 6.0); (e_74009 = (e_74009 + 1.0))) {
{
const Value t161614 = listOf(f62(time_74000, Value(0.13), Value(e_74009), Value(53.0))); Value u2_74010 = element(t161614, 0.0); Value r4_74011 = element(t161614, 1.0);
(void)({ const Value t161615 = P15_73995; ({ const Value t161616[] = {Value(((-7.0) + (14.0 * num(({ const Value t161617[] = {Value(1.0)}; call(r4_74011, undefined, t161617, uint32_t(1)); }))))), Value((H6_74003 + (7.0 * num(u2_74010)))), Value((0.14 + (0.14 * num(({ const Value t161618[] = {Value(2.0)}; call(r4_74011, undefined, t161618, uint32_t(1)); }))))), ({ const Value t161619[] = {G.WHITE13_2503, Value((0.5 * on13_74005))}; call(css12_73998, undefined, t161619, uint32_t(2)); })}; invoke(t161615, NM(262), SITE(108737), t161616, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_74006 == 1.0)) {
{
double o_74012 = std::sin((u_74007 * M_PI));
{ double e_74013 = 0.0;
for (; (e_74013 < 8.0); (e_74013 = (e_74013 + 1.0))) {
{
double a2_74014 = ({ double t161622 = (({ double t161621 = e_74013; (t161621 * G.TAU40_2502); }) / 8.0); (t161622 + (num(time_74000) * 0.2)); });
(void)({ const Value t161623 = P15_73995; ({ const Value t161624[] = {listed({listed({Value(0.0), Value((H6_74003 + 3.5))}), listed({Value(((std::cos((a2_74014 - 0.3)) * 3.0) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin((a2_74014 - 0.3)) * 3.0) * o_74012))), Value(((std::cos(a2_74014) * 3.4) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin(a2_74014) * 3.4) * o_74012)))}), listed({Value(((std::cos((a2_74014 + 0.3)) * 3.0) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin((a2_74014 + 0.3)) * 3.0) * o_74012))), Value(0.0), Value((H6_74003 + 3.5))})}), ({ const Value t161625[] = {(truthy(double(i32(e_74013) & i32(1.0))) ? q2_74001 : q22_74002), Value(on13_74005)}; call(css12_73998, undefined, t161625, uint32_t(2)); }), Value(false)}; invoke(t161623, NM(513), SITE(108738), t161624, uint32_t(3)); }); });
}
} }
(void)({ const Value t161626 = P15_73995; ({ const Value t161627[] = {Value(0.0), Value((H6_74003 + 3.5)), Value(0.8), ({ const Value t161628[] = {get(G.NEON3_2508, NM(1042), SITE(108739)), Value(on13_74005)}; call(css12_73998, undefined, t161628, uint32_t(2)); })}; invoke(t161626, NM(262), SITE(108740), t161627, uint32_t(4)); }); });
}
} else {
{
Value t_74015 = ({ const Value t161629[] = {K_73991, get(i_73992, NM(78), SITE(108741)), get(i_73992, NM(137), SITE(108742))}; call(G.shopAt_2553, undefined, t161629, uint32_t(3)); });
(void)({ const Value t161630 = P15_73995; ({ const Value t161631[] = {t_74015, ({ const Value t161632[] = {Value(12.0), Value((-12.0)), Value(u_74007)}; call(G.mix3_257, undefined, t161632, uint32_t(3)); }), Value((H6_74003 + 2.2)), Value(3.4), ({ const Value t161633[] = {({ const Value t161634 = K_73991; ({ const Value t161635[] = {q2_74001, G.WHITE13_2503, Value(0.4)}; invoke(t161634, NM(264), SITE(108743), t161635, uint32_t(3)); }); }), Value(on13_74005)}; call(css12_73998, undefined, t161633, uint32_t(2)); })}; invoke(t161630, NM(39), SITE(108744), t161631, uint32_t(5)); }); });
(void)({ const Value t161636 = P15_73995; ({ const Value t161637[] = {Value(((-W9_74004) / 2.0)), Value((H6_74003 + 1.0)), Value((W9_74004 * u_74007)), Value(0.4), ({ const Value t161638[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161638, uint32_t(2)); }), Value(false)}; invoke(t161636, NM(113), SITE(108745), t161637, uint32_t(6)); }); });
}
}
}
if (less(get(T5_73993, NM(265), SITE(108746)), Value(4.0), 1)) {
{
(void)({ const Value t161639 = c2_73997; invoke(t161639, NM(180), SITE(108747), nullptr, uint32_t(0)); });
{ double e_74016 = 1.0;
for (; (e_74016 < 30.0); (e_74016 = (e_74016 + 1.0))) {
{
(void)({ const Value t161641 = c2_73997; ({ const Value t161642[] = {({ const Value t161643 = P15_73995; ({ const Value t161644[] = {Value((((-W9_74004) / 2.0) + (e_74016 * 0.5)))}; invoke(t161643, NM(114), SITE(108748), t161644, uint32_t(1)); }); }), ({ const Value t161645 = P15_73995; ({ const Value t161646[] = {Value(H6_74003)}; invoke(t161645, NM(271), SITE(108749), t161646, uint32_t(1)); }); })}; invoke(t161641, NM(187), SITE(108750), t161642, uint32_t(2)); }); });
(void)({ const Value t161647 = c2_73997; ({ const Value t161648[] = {({ const Value t161649 = P15_73995; ({ const Value t161650[] = {Value((((-W9_74004) / 2.0) + (e_74016 * 0.5)))}; invoke(t161649, NM(114), SITE(108751), t161650, uint32_t(1)); }); }), ({ const Value t161651 = P15_73995; ({ const Value t161652[] = {Value((H6_74003 + 7.0))}; invoke(t161651, NM(271), SITE(108752), t161652, uint32_t(1)); }); })}; invoke(t161647, NM(186), SITE(108753), t161648, uint32_t(2)); }); });
}
} }
(void)({ const Value t161654 = ({ const Value t161653[] = {G.BLACK11_2505, Value(0.28)}; call(css12_73998, undefined, t161653, uint32_t(2)); }); set(c2_73997, NM(179), t161654, SITE(108754)); t161654; });
(void)({ const double t161655 = 0.6; set(c2_73997, NM(183), Value(t161655), SITE(108755)); t161655; });
(void)({ const Value t161656 = c2_73997; invoke(t161656, NM(184), SITE(108756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161657 = c2_73997; invoke(t161657, NM(40), SITE(108757), nullptr, uint32_t(0)); });
(void)({ r_73994; undefined; });
return undefined;
}
// glow 78538
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_74259 = c[0]; Value q2_74260 = c[1]; Value T5_74261 = c[2]; 
const Value t162348 = K_74259; needObject(t162348); Value c2_74262 = get(t162348, NM(160), SITE(109243)); Value css12_74263 = get(t162348, NM(263), SITE(109244)); Value L3_74264 = get(t162348, NM(192), SITE(109245)); Value time_74265 = get(t162348, NM(154), SITE(109246));
if (less(get(get(K_74259, NM(151), SITE(109247)), NM(134), SITE(109248)), Value(0.3), 1)) {
return undefined;
}
{ double j_74266 = 0.0;
for (; (j_74266 < 26.0); (j_74266 = (j_74266 + 1.0))) {
{
double p_74267 = Jpow(Jmax(0.0, std::sin(({ double t162353 = ({ double t162350 = (num(time_74265) * 1.9); (t162350 + (truthy(Jmod(j_74266, 5.0)) ? 0.0 : 1.6)); }); (t162353 + (0.3 * num(({ const Value t162351 = T5_74261; ({ const Value t162352[] = {Value((60.0 + j_74266))}; invoke(t162351, NM(158), SITE(109249), t162352, uint32_t(1)); }); })))); }))), 3.0);
if ((p_74267 < 0.05)) {
continue;
}
const Value t162361 = listOf(({ const Value t162354 = T5_74261; ({ const Value t162355[] = {({ Value t162360 = ({ Value t162358 = get(q2_74260, NM(78), SITE(109250)); add(t162358, Value(((num(({ const Value t162356 = T5_74261; ({ const Value t162357[] = {Value((3.0 + j_74266))}; invoke(t162356, NM(158), SITE(109251), t162357, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t162360, Value((0.8 * std::sin(({ double t162359 = (num(time_74265) * 0.3); (t162359 + j_74266); }))))); })}; invoke(t162354, NM(54), SITE(109252), t162355, uint32_t(1)); }); })); Value x_74268 = element(t162361, 0.0); Value y_74269 = element(t162361, 1.0); double h4_74270 = ({ double t162366 = ({ double t162364 = (0.6 + (5.5 * num(({ const Value t162362 = T5_74261; ({ const Value t162363[] = {Value((30.0 + j_74266))}; invoke(t162362, NM(158), SITE(109253), t162363, uint32_t(1)); }); })))); (t162364 * num(get(T5_74261, NM(265), SITE(109254)))); }); (t162366 + (std::sin(({ double t162365 = (num(time_74265) * 0.5); (t162365 + (j_74266 * 2.0)); })) * 2.0)); });
(void)({ const Value t162368 = ({ const Value t162367[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_74267) * num(get(L3_74264, NM(224), SITE(109255)))))}; call(css12_74263, undefined, t162367, uint32_t(2)); }); set(c2_74262, NM(27), t162368, SITE(109256)); t162368; });
(void)({ const Value t162369 = c2_74262; invoke(t162369, NM(180), SITE(109257), nullptr, uint32_t(0)); });
(void)({ const Value t162370 = c2_74262; ({ const Value t162371[] = {x_74268, Value((num(y_74269) - h4_74270)), Value(2.8), Value(0.0), Value(G.TAU40_2502)}; invoke(t162370, NM(196), SITE(109258), t162371, uint32_t(5)); }); });
(void)({ const Value t162372 = c2_74262; invoke(t162372, NM(182), SITE(109259), nullptr, uint32_t(0)); });
(void)({ const Value t162374 = ({ const Value t162373[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_74267) * num(get(L3_74264, NM(224), SITE(109260)))))}; call(css12_74263, undefined, t162373, uint32_t(2)); }); set(c2_74262, NM(27), t162374, SITE(109261)); t162374; });
(void)({ const Value t162375 = c2_74262; ({ const Value t162376[] = {Value((num(x_74268) - 0.7)), Value(((num(y_74269) - h4_74270) - 0.7)), Value(1.4), Value(1.4)}; invoke(t162375, NM(46), SITE(109262), t162376, uint32_t(4)); }); });
}
} }
return undefined;
}
// washing 78582
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_74301 = c[0]; Value q2_74302 = c[1]; Value T5_74303 = c[2]; 
Value P15_74304 = ({ const Value t162447[] = {K_74301, get(T5_74303, NM(7), SITE(109310)), get(T5_74303, NM(8), SITE(109311)), get(T5_74303, NM(265), SITE(109312)), get(T5_74303, NM(269), SITE(109313))}; call(G.pen5_2513, undefined, t162447, uint32_t(5)); });
(void)({ const double t162448 = 0.9; set(get(K_74301, NM(160), SITE(109314)), NM(183), Value(t162448), SITE(109315)); t162448; });
(void)({ const Value t162449[] = {K_74301, P15_74304, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t162450 = T5_74303; ({ const Value t162451[] = {Value(1.0)}; invoke(t162450, NM(158), SITE(109316), t162451, uint32_t(1)); }); }))))), Value(1.9), get(q2_74302, NM(141), SITE(109317)), get(T5_74303, NM(182), SITE(109318))}; call(G.washing_2564, undefined, t162449, uint32_t(7)); });
if (less(({ const Value t162452 = T5_74303; ({ const Value t162453[] = {Value(2.0)}; invoke(t162452, NM(158), SITE(109319), t162453, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t162454 = K_74301; ({ const Value t162455[] = {Value((num(get(q2_74302, NM(78), SITE(109320))) - 3.8)), get(q2_74302, NM(139), SITE(109321)), ({ Obj* t162456 = object(3); copyInto(t162456, ({ const Value t162457 = K_74301; ({ const Value t162458[] = {get(q2_74302, NM(141), SITE(109322))}; invoke(t162457, NM(379), SITE(109323), t162458, uint32_t(1)); }); })); t162456->put(NM(144), TX(951)); t162456->put(NM(145), Value(1.0)); Value{t162456}; })}; invoke(t162454, NM(157), SITE(109324), t162455, uint32_t(3)); }); });
}
return undefined;
}
// function 80250
Value w12135(const Call& c) { (void)c;   const double u_74935 = num(c.fn->held_()[0]);  Value y_74943 = c[0]; 
double q2_74944 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_74943) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_74944) * u_74935)), Value((num(y_74943) * u_74935))}), listed({Value((q2_74944 * u_74935)), Value((num(y_74943) * u_74935))})});
}
// function 80732
Value w12173(const Call& c) { (void)c;     Value __75288 = c[0]; Value e_75289 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_75289) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_75289) * 0.58)))})});
}
// foodcarts 80801
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value K_75341 = c[0]; Value q2_75342 = c[1]; Value T5_75343 = c[2]; 
Value f3_75344 = get(T5_75343, NM(182), SITE(111186)); const Value t165456 = K_75341; needObject(t165456); Value L3_75345 = get(t165456, NM(192), SITE(111187)); Value c2_75346 = get(t165456, NM(160), SITE(111188)); Value time_75347 = get(t165456, NM(154), SITE(111189));
{ double j_75348 = 0.0;
for (; (j_75348 < 2.0); (j_75348 = (j_75348 + 1.0))) {
{
Value P15_75349 = ({ const Value t165458[] = {K_75341, ({ Value t165460 = get(T5_75343, NM(7), SITE(111190)); add(t165460, Value(({ double t165459 = (truthy(j_75348) ? 2.8 : (-2.4)); (t165459 * num(get(T5_75343, NM(265), SITE(111191)))); }))); }), get(T5_75343, NM(8), SITE(111192)), get(T5_75343, NM(265), SITE(111193)), get(T5_75343, NM(269), SITE(111194))}; call(G.pen5_2513, undefined, t165458, uint32_t(5)); });
(void)({ const double t165461 = 0.9; set(c2_75346, NM(183), Value(t165461), SITE(111195)); t165461; });
(void)({ const Value t165462 = P15_75349; ({ const Value t165463[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t165464[] = {(truthy(j_75348) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_75344, undefined, t165464, uint32_t(1)); })}; invoke(t165462, NM(113), SITE(111196), t165463, uint32_t(5)); }); });
(void)({ const Value t165465 = P15_75349; ({ const Value t165466[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t165467[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75344, undefined, t165467, uint32_t(1)); })}; invoke(t165465, NM(262), SITE(111197), t165466, uint32_t(4)); }); });
(void)({ const Value t165468 = P15_75349; ({ const Value t165469[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t165470[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75344, undefined, t165470, uint32_t(1)); })}; invoke(t165468, NM(262), SITE(111198), t165469, uint32_t(4)); }); });
(void)({ const Value t165471 = P15_75349; ({ const Value t165472[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t165471, NM(276), SITE(111199), t165472, uint32_t(1)); }); });
(void)({ const Value t165473 = P15_75349; ({ const Value t165474[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t165475[] = {(truthy(j_75348) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_75344, undefined, t165475, uint32_t(1)); })}; invoke(t165473, NM(275), SITE(111200), t165474, uint32_t(2)); }); });
if (truthy(j_75348)) {
{
(void)({ const Value t165476 = P15_75349; ({ const Value t165477[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t165478[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_75344, undefined, t165478, uint32_t(1)); })}; invoke(t165476, NM(262), SITE(111201), t165477, uint32_t(4)); }); });
(void)({ const Value t165479 = P15_75349; ({ const Value t165480[] = {({ const Value t165481 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t165482[] = {Value(function(w12183, "", 1, {}, 2))}; invoke(t165481, NM(16), SITE(111202), t165482, uint32_t(1)); }); }), ({ const Value t165483[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_75344, undefined, t165483, uint32_t(1)); }), Value(1.3)}; invoke(t165479, NM(276), SITE(111203), t165480, uint32_t(3)); }); });
}
} else {
{
{ double e_75351 = 0.0;
for (; (e_75351 < 6.0); (e_75351 = (e_75351 + 1.0))) {
(void)({ const Value t165485 = P15_75349; ({ const Value t165486[] = {listed({listed({listed({Value(((-0.8) + (e_75351 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_75351 * 0.28))), Value(1.42)})})}), ({ const Value t165487[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_75344, undefined, t165487, uint32_t(1)); }), Value(1.4)}; invoke(t165485, NM(276), SITE(111204), t165486, uint32_t(3)); }); });
} }
{ double e_75352 = 0.0;
for (; (e_75352 < 4.0); (e_75352 = (e_75352 + 1.0))) {
{
Value u_75353 = f61(time_75347, 0.26, e_75352, Value(4.0), undefined);
(void)({ Value t165496 = ({ const Value t165489 = P15_75349; ({ const Value t165490[] = {Value(((-0.2) + (num(u_75353) * 0.6)))}; invoke(t165489, NM(114), SITE(111205), t165490, uint32_t(1)); }); }); Value t165497 = ({ const Value t165491 = P15_75349; ({ const Value t165492[] = {Value((1.5 + (2.4 * num(u_75353))))}; invoke(t165491, NM(271), SITE(111206), t165492, uint32_t(1)); }); }); double t165498 = ({ double t165493 = (0.14 + (0.6 * num(u_75353))); (t165493 * num(get(T5_75343, NM(265), SITE(111207)))); }); Value t165499 = ({ const Value t165494 = K_75341; ({ const Value t165495[] = {get(L3_75345, NM(303), SITE(111208)), G.WHITE14_2585, Value(0.25)}; invoke(t165494, NM(264), SITE(111209), t165495, uint32_t(3)); }); }); double t165500 = (0.36 * (1.0 - num(u_75353))); f69(c2_75346, t165496, t165497, t165498, t165499, Value(t165500), Value(e_75352)); });
}
} }
}
}
(void)({ const Value t165501 = K_75341; ({ const Value t165502[] = {add(({ Value t165503 = get(q2_75342, NM(78), SITE(111210)); add(t165503, Value((truthy(j_75348) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_75342, NM(139), SITE(111211)), Value(0.3)), ({ Obj* t165504 = object(3); copyInto(t165504, ({ const Value t165505 = K_75341; ({ const Value t165506[] = {({ Value t165507 = get(q2_75342, NM(141), SITE(111212)); add(t165507, Value(j_75348)); })}; invoke(t165505, NM(379), SITE(111213), t165506, uint32_t(1)); }); })); t165504->put(NM(145), Value((-1.0))); t165504->put(NM(144), TX(951)); Value{t165504}; })}; invoke(t165501, NM(157), SITE(111214), t165502, uint32_t(3)); }); });
if (less(get(L3_75345, NM(224), SITE(111215)), Value(0.01), 1)) {
(void)({ const Value t165508[] = {K_75341, P15_75349, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2586, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t165508, uint32_t(6)); });
}
}
} }
{ double e_75354 = 0.0;
for (; (e_75354 < 3.0); (e_75354 = (e_75354 + 1.0))) {
(void)({ const Value t165510 = K_75341; ({ const Value t165511[] = {Value(({ double t165512 = (num(get(q2_75342, NM(78), SITE(111216))) - 5.0); (t165512 - (e_75354 * 0.8)); })), get(q2_75342, NM(139), SITE(111217)), ({ Obj* t165513 = object(3); copyInto(t165513, ({ const Value t165514 = K_75341; ({ const Value t165515[] = {({ Value t165516 = add(get(q2_75342, NM(141), SITE(111218)), Value(5.0)); add(t165516, Value(e_75354)); })}; invoke(t165514, NM(379), SITE(111219), t165515, uint32_t(1)); }); })); t165513->put(NM(145), Value(1.0)); t165513->put(NM(144), ((e_75354 == 1.0) ? TX(68) : TX(70))); Value{t165513}; })}; invoke(t165510, NM(157), SITE(111220), t165511, uint32_t(3)); }); });
} }
return undefined;
}
// function 80975
Value w12203(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_75461 = c.fn->held_()[0]; const Value high4_75460 = c.fn->held_()[1];  Value X_75462 = c[0]; Value z_75463 = c[1]; Value base10_75464 = c[2]; Value k_75465 = c[3]; Value sd_75466 = c[4]; 
Value shore6_75467 = ({ const Value t165718[] = {sd_75466, X_75462}; call(G.SHORE_2518, undefined, t165718, uint32_t(2)); }); Value n3_75468 = ({ const Value t165719[] = {sd_75466, k_75465, X_75462, z_75463}; call(G.roll_2634, undefined, t165719, uint32_t(4)); });
if (less(z_75463, shore6_75467, 0)) {
return ({ Value t165724 = ({ const Value t165720[] = {Value((num(base10_75464) - 0.6)), ({ const Value t165721[] = {Value(Jmax(2.2, (num(base10_75464) - 3.4))), Value(0.9), ({ const Value t165722[] = {z_75463, Value(58.0), shore6_75467}; call(G.ease_259, undefined, t165722, uint32_t(3)); })}; call(G.mix3_257, undefined, t165721, uint32_t(3)); }), ({ const Value t165723[] = {z_75463, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t165723, uint32_t(3)); })}; call(G.mix3_257, undefined, t165720, uint32_t(3)); }); add(t165724, Value((0.2 * num(n3_75468)))); });
}
double c2_75469 = (less(z_75463, far7_75461, 1) ? (num(({ const Value t165725[] = {sd_75466, add(k_75465, Value(200.0)), Value((num(X_75462) / ((num(z_75463) * 0.4) + 900.0)))}; call(G.noise_261, undefined, t165725, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_75469 > 0.0) ? ({ double t165728 = ((1.0 - std::exp(((-c2_75469) * 3.0))) * num(add(high4_75460, Value(((num(z_75463) * num(high4_75460)) * 0.0003))))); (t165728 * ({ double t165727 = (0.55 + (0.5 * num(({ const Value t165726[] = {sd_75466, add(k_75465, Value(60.0)), Value((num(X_75462) / ((num(z_75463) * 0.1) + 300.0)))}; call(G.ridge4_2635, undefined, t165726, uint32_t(3)); })))); (t165727 + (0.3 * num(n3_75468))); })); }) : (-8.0)));
}
// claymosque 81839
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value K_75842 = c[0]; Value i_75843 = c[1]; Value T5_75844 = c[2]; 
const Value t166793 = T5_75844; needObject(t166793); Value r_75845 = get(t166793, NM(158), SITE(111917)); Value P15_75846 = ({ const Value t166794[] = {K_75842, T5_75844, Value(1.0), Value(2.0)}; call(G.P02_2627, undefined, t166794, uint32_t(4)); }); Value q2_75847 = element(G.MUD_2644, 3.0); Value col_75848 = ({ const Value t166795 = T5_75844; ({ const Value t166796[] = {q2_75847}; invoke(t166795, NM(270), SITE(111918), t166796, uint32_t(1)); }); }); Value wood4_75849 = ({ const Value t166797 = T5_75844; ({ const Value t166798[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t166797, NM(270), SITE(111919), t166798, uint32_t(1)); }); }); Value l_75850 = Value(array());
(void)({ const Value t166799 = P15_75846; ({ const Value t166800[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t166801 = T5_75844; ({ const Value t166802[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t166801, NM(270), SITE(111920), t166802, uint32_t(1)); }); })}; invoke(t166799, NM(275), SITE(111921), t166800, uint32_t(2)); }); });
double w_75851 = 22.0;
(void)({ const Value t166803 = P15_75846; ({ const Value t166804[] = {Value((-w_75851)), Value(2.2), Value((2.0 * w_75851)), Value(8.0), col_75848}; invoke(t166803, NM(113), SITE(111922), t166804, uint32_t(5)); }); });
{ double e_75852 = 0.0;
for (; (e_75852 < 14.0); (e_75852 = (e_75852 + 1.0))) {
{
double a2_75853 = (((-w_75851) + 0.6) + (e_75852 * 3.3));
(void)({ const Value t166806 = P15_75846; ({ const Value t166807[] = {listed({listed({Value((a2_75853 - 0.7)), Value(2.2)}), listed({Value((a2_75853 - 0.5)), Value(9.0)}), listed({Value((a2_75853 - 0.5)), Value(11.6), Value(a2_75853), Value(12.2)}), listed({Value((a2_75853 + 0.5)), Value(11.6), Value((a2_75853 + 0.5)), Value(9.0)}), listed({Value((a2_75853 + 0.7)), Value(2.2)})}), col_75848}; invoke(t166806, NM(513), SITE(111923), t166807, uint32_t(2)); }); });
}
} }
for (Walk t166808(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t166808.next();) { const Value t166809 = listOf(t166808.now()); Value a2_75854 = element(t166809, 0.0); Value h4_75855 = element(t166809, 1.0); Value u_75856 = element(t166809, 2.0);
{
(void)({ const Value t166810 = P15_75846; ({ const Value t166811[] = {listed({listed({Value((num(a2_75854) - num(u_75856))), Value(2.2)}), listed({Value((num(a2_75854) - (num(u_75856) * 0.8))), Value((num(h4_75855) - 3.0))}), listed({Value((num(a2_75854) - (num(u_75856) * 0.7))), Value((num(h4_75855) - 1.4)), Value((num(a2_75854) - 0.3)), h4_75855}), listed({add(a2_75854, Value(0.3)), h4_75855}), listed({add(a2_75854, Value((num(u_75856) * 0.7))), Value((num(h4_75855) - 1.4)), add(a2_75854, Value((num(u_75856) * 0.8))), Value((num(h4_75855) - 3.0))}), listed({add(a2_75854, u_75856), Value(2.2)})}), col_75848}; invoke(t166810, NM(513), SITE(111924), t166811, uint32_t(2)); }); });
(void)({ const Value t166812 = P15_75846; ({ const Value t166813[] = {listed({listed({listed({a2_75854, h4_75855}), listed({a2_75854, add(h4_75855, Value(1.0))})})}), wood4_75849, Value(1.2)}; invoke(t166812, NM(276), SITE(111925), t166813, uint32_t(3)); }); });
(void)({ const Value t166814 = P15_75846; ({ const Value t166815[] = {a2_75854, add(h4_75855, Value(1.2)), Value(0.28), ({ const Value t166816 = T5_75844; ({ const Value t166817[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t166816, NM(270), SITE(111926), t166817, uint32_t(1)); }); })}; invoke(t166814, NM(262), SITE(111927), t166815, uint32_t(4)); }); });
{ double y_75857 = 0.0;
for (; (y_75857 < 4.0); (y_75857 = (y_75857 + 1.0))) {
for (Walk t166819(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t166819.next();) { Value d_75858 = t166819.now();
(void)({ const Value t166820 = l_75850; ({ const Value t166821[] = {listed({listed({Value((num(add(a2_75854, Value((num(d_75858) * num(u_75856))))) - 0.1)), Value((5.0 + (y_75857 * 2.5)))}), listed({add(add(a2_75854, Value((num(d_75858) * num(u_75856)))), Value(0.75)), Value((5.1 + (y_75857 * 2.5)))})})}; invoke(t166820, NM(2), SITE(111928), t166821, uint32_t(1)); }); });
}
} }
(void)({ const Value t166822 = P15_75846; ({ const Value t166823[] = {Value((num(a2_75854) - 0.3)), Value((num(h4_75855) - 3.6)), Value(0.6), Value(0.9), ({ const Value t166824[] = {K_75842, Value(0.5)}; call(G.shade6_2629, undefined, t166824, uint32_t(2)); })}; invoke(t166822, NM(113), SITE(111929), t166823, uint32_t(5)); }); });
(void)({ const Value t166825 = P15_75846; ({ const Value t166826[] = {Value((num(a2_75854) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_75849}; invoke(t166825, NM(113), SITE(111930), t166826, uint32_t(5)); }); });
}
}
{ double e_75859 = 0.0;
for (; (e_75859 < 11.0); (e_75859 = (e_75859 + 1.0))) {
if (!(Jmod(e_75859, 4.0) == 2.0)) {
(void)({ const Value t166828 = l_75850; ({ const Value t166829[] = {listed({listed({Value(((-19.0) + (e_75859 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_75859 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_75859 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_75859 * 3.7))), Value(9.1)})})}; invoke(t166828, NM(2), SITE(111931), t166829, uint32_t(2)); }); });
}
} }
(void)({ const Value t166830 = P15_75846; ({ const Value t166831[] = {l_75850, wood4_75849, Value(Jmax(1.0, (0.2 * num(get(T5_75844, NM(265), SITE(111932))))))}; invoke(t166830, NM(276), SITE(111933), t166831, uint32_t(3)); }); });
(void)({ const Value t166832[] = {K_75842, P15_75846, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2631, undefined, t166832, uint32_t(4)); });
(void)({ const Value t166833[] = {K_75842, ({ const Value t166834[] = {K_75842, get(i_75843, NM(137), SITE(111934))}; call(G.day10_2419, undefined, t166834, uint32_t(2)); }), Value(function(w12256, "", 0, {K_75842, i_75843}, 2))}; call(G.show_2421, undefined, t166833, uint32_t(3)); });
if (less(get(get(K_75842, NM(192), SITE(111935)), NM(224), SITE(111936)), Value(0.01), 1)) {
(void)({ const Value t166835[] = {K_75842, P15_75846, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2626, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t166835, uint32_t(6)); });
}
(void)({ r_75845; undefined; });
return undefined;
}
// folk3 82025
Value f12275(Value X_75984, Value z_75985, Value q2_75986, Value c2_75979, Value P15_75977, Value K_75974) { 
(void)({ const Value t167315 = c2_75979; invoke(t167315, NM(35), SITE(112233), nullptr, uint32_t(0)); });
(void)({ const Value t167316 = c2_75979; ({ const Value t167317[] = {Value(0.0), Value(({ double t167324 = (num(({ const Value t167318 = P15_75977; ({ const Value t167319[] = {Value(0.0)}; invoke(t167318, NM(271), SITE(112234), t167319, uint32_t(1)); }); })) - 1.0); (t167324 - num(({ const Value t167320 = K_75974; ({ const Value t167321[] = {({ const Value t167322 = get(K_75974, NM(79), SITE(112235)); ({ const Value t167323[] = {X_75984, z_75985}; invoke(t167322, NM(54), SITE(112236), t167323, uint32_t(2)); }); }), z_75985}; invoke(t167320, NM(324), SITE(112237), t167321, uint32_t(2)); }); }))); }))}; invoke(t167316, NM(201), SITE(112238), t167317, uint32_t(2)); }); });
(void)({ const Value t167325 = K_75974; ({ const Value t167326[] = {X_75984, z_75985, q2_75986}; invoke(t167325, NM(157), SITE(112239), t167326, uint32_t(3)); }); });
(void)({ const Value t167327 = c2_75979; invoke(t167327, NM(40), SITE(112240), nullptr, uint32_t(0)); });
return undefined;
}
// backhouse 82386
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_76241 = c[0]; Value P15_76242 = c[1]; Value mat5_76243 = c[2]; Value look7_76244 = c[3]; Value i_76245 = c[4]; Value r_76246 = c[5]; 
if (equal(look7_76244, TX(2063))) {
{
(void)({ Value t168009 = ({ const Value t168000[] = {K_76241, ({ const Value t168001 = P15_76242; ({ const Value t168002[] = {Value(4.0)}; invoke(t168001, NM(114), SITE(112712), t168002, uint32_t(1)); }); }), ({ const Value t168003 = P15_76242; ({ const Value t168004[] = {Value(0.0)}; invoke(t168003, NM(271), SITE(112713), t168004, uint32_t(1)); }); }), get(P15_76242, NM(265), SITE(112714)), get(P15_76242, NM(269), SITE(112715))}; call(G.pen5_2513, undefined, t168000, uint32_t(5)); }); double t168010 = (6.0 + (4.0 * num(({ const Value t168005[] = {Value(5.0)}; call(r_76246, undefined, t168005, uint32_t(1)); })))); double t168011 = (3.0 + (2.4 * num(({ const Value t168006[] = {Value(6.0)}; call(r_76246, undefined, t168006, uint32_t(1)); })))); Value t168012 = ({ Value t168008 = G.MUD_2644; element(t168008, double(i32((num(({ const Value t168007[] = {Value(20.0)}; call(r_76246, undefined, t168007, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3004(K_76241, t168009, mat5_76243, r_76246, Value(t168010), Value(t168011), t168012, less(get(P15_76242, NM(265), SITE(112716)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t168013[] = {K_76241, P15_76242, mat5_76243, i_76245, made(SHAPE(1867), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t168014[] = {Value(5.0)}; call(r_76246, undefined, t168014, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t168015[] = {Value(6.0)}; call(r_76246, undefined, t168015, uint32_t(1)); }))))), get(get(K_76241, NM(192), SITE(112717)), NM(224), SITE(112718)), Value(false)})}; call(G.tinhouse_6782, undefined, t168013, uint32_t(5)); });
return undefined;
}
// each2 83943
Value w12423(const Call& c) { (void)c;     Value K_76532 = c[0]; Value z_76533 = c[1]; Value G17_76534 = c[2]; Value f3_76535 = c[3]; 
double m3_76536 = ({ Value t168579 = get(K_76532, NM(202), SITE(113002)); (num(t168579) / num(add(z_76533, get(K_76532, NM(314), SITE(113003))))); }); Value x02_76537 = ({ const Value t168580 = K_76532; ({ const Value t168581[] = {get(K_76532, NM(78), SITE(113004)), z_76533}; invoke(t168580, NM(323), SITE(113005), t168581, uint32_t(2)); }); }); double a2_76538 = (std::floor((({ Value t168582 = get(K_76532, NM(78), SITE(113006)); (num(t168582) - (((num(x02_76537) - num(get(get(K_76532, NM(113), SITE(113007)), NM(7), SITE(113008)))) + 60.0) / m3_76536)); }) / num(G17_76534))) - 1.0); double b_76539 = std::ceil((num(({ Value t168583 = get(K_76532, NM(78), SITE(113009)); add(t168583, Value((((num(get(K_76532, NM(327), SITE(113010))) - num(x02_76537)) + 60.0) / m3_76536))); })) / num(G17_76534)));
(void)({ const double t168584 = 0.9; set(get(K_76532, NM(160), SITE(113011)), NM(183), Value(t168584), SITE(113012)); t168584; });
{ double i_76540 = a2_76538;
for (; (i_76540 <= b_76539); (i_76540 = (i_76540 + 1.0))) {
(void)({ const Value t168586[] = {Value(i_76540), Value((i_76540 * num(G17_76534))), Value(m3_76536)}; call(f3_76535, undefined, t168586, uint32_t(3)); });
} }
return undefined;
}
// steep 84216
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value X_76708 = c[0]; Value z_76709 = c[1]; Value base10_76710 = c[2]; Value k_76711 = c[3]; Value sd_76712 = c[4]; 
Value n3_76713 = ({ const Value t168982[] = {sd_76712, k_76711, X_76708, Value(((num(z_76709) * 0.42) + 230.0)), Value(((num(z_76709) * 0.15) + 70.0)), Value(((num(z_76709) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t168982, uint32_t(6)); }); double off3_76714 = Jmax(0.0, (num(z_76709) - 38.0)); double s2_76715 = std::tanh(((num(({ const Value t168983[] = {sd_76712, Value(610.0), Value((num(X_76708) / 3000.0))}; call(G.noise_261, undefined, t168983, uint32_t(3)); })) * 1.9) + 0.35)); Value r_76716 = ({ const Value t168984[] = {sd_76712, add(k_76711, Value(100.0)), X_76708, Value(((num(z_76709) * 0.3) + 700.0))}; call(G.ridge5_2727, undefined, t168984, uint32_t(4)); });
if (less(z_76709, Value(60.0), 0)) {
return add(base10_76710, Value(((off3_76714 * 0.1) * s2_76715)));
}
Value near13_76717 = ({ Value t168986 = add(base10_76710, Value(((s2_76715 > 0.0) ? (((Jmin(off3_76714, 1300.0) * 0.28) * s2_76715) * (0.75 + (0.6 * num(n3_76713)))) : ((Jmax(((-off3_76714) * 0.34), (-170.0)) * (-s2_76715)) + ((Jmax(0.0, (off3_76714 - 700.0)) * 0.2) * num(({ const Value t168985[] = {Value((-s2_76715)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t168985, uint32_t(3)); }))))))); add(t168986, Value(((off3_76714 * 0.03) * num(n3_76713)))); });
return ({ const Value t168987[] = {near13_76717, ({ Value t168990 = ({ Value t168989 = ({ Value t168988 = add(base10_76710, Value(260.0)); add(t168988, Value((less(z_76709, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t168989, Value(((700.0 * num(r_76716)) * num(r_76716)))); }); add(t168990, Value((260.0 * num(n3_76713)))); }), ({ const Value t168991[] = {Value(std::log(num(z_76709))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_259, undefined, t168991, uint32_t(3)); })}; call(G.mix3_257, undefined, t168987, uint32_t(3)); });
}
// function 84250
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value e_76753 = c[0]; 
return ({ const Value t169034 = ({ const Value t169033[] = {e_76753}; call(G.early_2723, undefined, t169033, uint32_t(1)); }); !truthy(t169034) ? t169034 : Value(less(get(get(e_76753, NM(151), SITE(113205)), NM(134), SITE(113206)), Value(0.3), 0)); });
}
// royal 85113
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76852 = c[0]; 
Value m3_76853 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_76855 = 0.0;
for (; (i_76855 < 10.0); (i_76855 = (i_76855 + 1.0))) {
{
Value a2_76856 = ({ Value t169162 = ({ const Value t169160[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_76855 / 9.0))}; call(G.mix3_257, undefined, t169160, uint32_t(3)); }); add(t169162, Value((0.1 * (num(({ const Value t169161[] = {s2_76852, Value(i_76855)}; call(G.hash_260, undefined, t169161, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t169163 = m3_76853; ({ const Value t169164[] = {({ const Value t169165[] = {Value(0.0), Value(0.84), a2_76856, Value((0.19 + (0.03 * num(({ const Value t169166[] = {s2_76852, Value(i_76855), Value(2.0)}; call(G.hash_260, undefined, t169166, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_76856)))))), Value(0.03)}; call(G.frond_2528, undefined, t169165, uint32_t(6)); })}; invoke(t169163, NM(2), SITE(113333), t169164, uint32_t(1)); }); });
}
} }
Value g_76854 = ({ const Value t169167[] = {m3_76853}; call(G.many3_2523, undefined, t169167, uint32_t(1)); });
(void)({ const Value t169168 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_76854, NM(230), t169168, SITE(113334)); t169168; });
(void)({ const double t169169 = 13.0; set(g_76854, NM(1459), Value(t169169), SITE(113335)); t169169; });
(void)({ const Value t169170 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_76854, NM(363), t169170, SITE(113336)); t169170; });
return g_76854;
}
// function 86104
Value w12589(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77332 = c.fn->held_()[0]; const Value w_77333 = c.fn->held_()[1]; const Value h4_77334 = c.fn->held_()[2];  Value u_77335 = c[0]; 
return listed({listed({Value((num(a2_77332) - (num(w_77333) * num(({ const Value t170559[] = {Value(0.6), Value(0.16), u_77335}; call(G.mix3_257, undefined, t170559, uint32_t(3)); }))))), Value((num(({ const Value t170560[] = {Value(2.6), Value(5.6), u_77335}; call(G.mix3_257, undefined, t170560, uint32_t(3)); })) * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * num(({ const Value t170561[] = {Value(0.6), Value(0.16), u_77335}; call(G.mix3_257, undefined, t170561, uint32_t(3)); }))))), Value((num(({ const Value t170562[] = {Value(2.6), Value(5.6), u_77335}; call(G.mix3_257, undefined, t170562, uint32_t(3)); })) * num(h4_77334)))})});
}
// shades 86549
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_77602 = c[0]; Value q2_77603 = c[1]; Value T5_77604 = c[2]; 
const Value t171530 = T5_77604; needObject(t171530); Value r_77605 = get(t171530, NM(158), SITE(114672)); Value m3_77606 = get(t171530, NM(265), SITE(114673)); Value f3_77607 = get(T5_77604, NM(182), SITE(114674)); Value two8_77608 = ({ Value t171532 = G.SHADE_2754; element(t171532, double(i32((num(({ const Value t171531[] = {Value(1.0)}; call(r_77605, undefined, t171531, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_77609 = ({ const Value t171533[] = {K_77602, T5_77604}; call(G.small6_2759, undefined, t171533, uint32_t(2)); });
{ double j_77611 = 0.0;
for (; (j_77611 < 7.0); (j_77611 = (j_77611 + 1.0))) {
{
double a2_77612 = ((-9.0) + (j_77611 * 3.0)); Value col_77613 = (less(({ const Value t171538[] = {Value(2.0)}; call(r_77605, undefined, t171538, uint32_t(1)); }), Value(0.6), 0) ? two8_77608 : ({ Value t171537 = G.SHADE_2754; element(t171537, Jmod(({ double t171536 = j_77611; (t171536 + double(i32((num(({ const Value t171535[] = {Value(3.0)}; call(r_77605, undefined, t171535, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t171539[] = {Value((10.0 + j_77611))}; call(r_77605, undefined, t171539, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t171540 = T5_77604; ({ const Value t171541[] = {({ const Value t171542 = P15_77609; ({ const Value t171543[] = {Value((a2_77612 + 0.8))}; invoke(t171542, NM(114), SITE(114675), t171543, uint32_t(1)); }); }), get(T5_77604, NM(8), SITE(114676)), Value(1.3)}; invoke(t171540, NM(341), SITE(114677), t171541, uint32_t(3)); }); });
(void)({ const Value t171544[] = {P15_77609, Value((a2_77612 - 0.7)), ({ const Value t171545[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77607, undefined, t171545, uint32_t(1)); }), Value(true)}; call(G.lounger_2794, undefined, t171544, uint32_t(4)); });
(void)({ const Value t171546[] = {P15_77609, Value((a2_77612 + 1.5)), ({ const Value t171547[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77607, undefined, t171547, uint32_t(1)); }), Value(less(({ const Value t171548[] = {Value((20.0 + j_77611))}; call(r_77605, undefined, t171548, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2794, undefined, t171546, uint32_t(4)); });
(void)({ const Value t171549[] = {K_77602, P15_77609, Value(a2_77612), Value(2.1), ({ const Value t171550[] = {col_77613}; call(f3_77607, undefined, t171550, uint32_t(1)); })}; call(G.parasol2_2795, undefined, t171549, uint32_t(5)); });
if (less(({ const Value t171551[] = {Value((30.0 + j_77611))}; call(r_77605, undefined, t171551, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t171552 = P15_77609; ({ const Value t171553[] = {Value((a2_77612 + 0.3)), Value(0.92), Value(0.13), ({ const Value t171554[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_77607, undefined, t171554, uint32_t(1)); }), Value(false)}; invoke(t171552, NM(262), SITE(114678), t171553, uint32_t(5)); }); });
(void)({ const Value t171555 = P15_77609; ({ const Value t171556[] = {listed({listed({listed({Value((a2_77612 - 1.4)), Value(0.42)}), listed({Value((a2_77612 - 0.4)), Value(0.46)}), listed({Value((a2_77612 + 0.2)), Value(0.8)})})}), ({ const Value t171557[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_77607, undefined, t171557, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_77606))))}; invoke(t171555, NM(276), SITE(114679), t171556, uint32_t(3)); }); });
(void)({ const Value t171558 = P15_77609; ({ const Value t171559[] = {listed({listed({listed({Value((a2_77612 - 0.7)), Value(0.46)}), listed({Value((a2_77612 - 0.3)), Value(0.48)})})}), ({ const Value t171560[] = {({ Value t171561 = G.SHADE_2754; element(t171561, Jmod(((j_77611 * 2.0) + 1.0), 6.0)); })}; call(f3_77607, undefined, t171560, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_77606))))}; invoke(t171558, NM(276), SITE(114680), t171559, uint32_t(3)); }); });
}
}
}
} }
double n3_77610 = double(i32((3.0 + (num(({ const Value t171562[] = {Value(5.0)}; call(r_77605, undefined, t171562, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_77614 = 0.0;
for (; (j_77614 < n3_77610); (j_77614 = (j_77614 + 1.0))) {
(void)({ const Value t171564[] = {K_77602, Value(({ double t171568 = ({ double t171566 = (num(get(q2_77603, NM(78), SITE(114681))) - 14.0); (t171566 + (30.0 * num(({ const Value t171565[] = {Value((40.0 + j_77614))}; call(r_77605, undefined, t171565, uint32_t(1)); })))); }); (t171568 + std::sin(({ double t171567 = (num(get(K_77602, NM(154), SITE(114682))) * 0.2); (t171567 + j_77614); }))); })), Value((124.0 + (30.0 * num(({ const Value t171569[] = {Value((50.0 + j_77614))}; call(r_77605, undefined, t171569, uint32_t(1)); }))))), Value(j_77614)}; call(G.swimmer_2796, undefined, t171564, uint32_t(4)); });
} }
return undefined;
}
// lev_ 87111
Value w12690(const Call& c) { (void)c;     Value K_78075 = c[0]; Value X_78076 = c[1]; 
return ({ Value t172869 = ({ const Value t172866 = ({ const Value t172865 = ({ Value t172858; t172858 = ({ const Value t172860 = get(({ Value t172859 = get(K_78075, NM(400), SITE(115591)); element(t172859, get(K_78075, NM(401), SITE(115592))); }), NM(448), SITE(115593)); if (t172860.none()) goto L172857; get(t172860, NM(449), SITE(115594)); }); L172857: t172858; }); truthy(t172865) ? t172865 : ({ Value t172862; t172862 = ({ const Value t172864 = get(({ Value t172863 = get(K_78075, NM(400), SITE(115595)); element(t172863, get(K_78075, NM(403), SITE(115596))); }), NM(448), SITE(115597)); if (t172864.none()) goto L172861; get(t172864, NM(449), SITE(115598)); }); L172861: t172862; }); }); truthy(t172866) ? t172866 : Value(0.0); }); add(t172869, Value(Jmax(0.0, (num(({ const Value t172867 = get(K_78075, NM(150), SITE(115599)); ({ const Value t172868[] = {X_78076}; invoke(t172867, NM(42), SITE(115600), t172868, uint32_t(1)); }); })) - 5.5)))); });
}
// B5 87362
Value w12700(const Call& c) { (void)c;     Value w_78106 = c[0]; Value d_78107 = c[1]; Value h4_78108 = c[2]; Value m3_78109 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_78106, d_78107, h4_78108}), m3_78109});
}
// f3 88380
Value f12759(Value q2_78463, bool s2_78464, Value mat5_78459) { 
return listed({({ const Value t173894[] = {q2_78463}; call(mat5_78459, undefined, t173894, uint32_t(1)); }), Value(s2_78464)});
}
// function 88793
Value w12793(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78746 = c[0]; Value e_78747 = c[1]; 
return listed({listed({Value((-num(f12790(((num(e_78747) * 5.0) + 5.0), H6_78739)))), Value(((num(e_78747) * 5.0) + 5.0))}), listed({f12790(((num(e_78747) * 5.0) + 5.0), H6_78739), Value(((num(e_78747) * 5.0) + 5.0))})});
}
// function 88815
Value w12797(const Call& c) { (void)c;   const double x02_78760 = num(c.fn->held_()[0]);  Value __78767 = c[0]; Value e_78768 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78760 / 42.0))), e_78768)) * 42.0));
}
// function 89965
Value w12917(const Call& c) { (void)c;     Value e_79465 = c[0]; 
return Value(less(get(get(e_79465, NM(151), SITE(117843)), NM(134), SITE(117844)), Value(0.3), 0));
}
// species 90586
Value w12963(const Call& c) { (void)c;     Value r_79546 = c[0]; 
return (less(r_79546, Value(0.7), 0) ? listed({TX(2125), Value(11.0), Value(18.0)}) : (less(r_79546, Value(0.86), 0) ? listed({TX(8581), Value(14.0), Value(22.0)}) : listed({TX(2134), Value(6.0), Value(10.0)})));
}
// airNow 91262
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value w_79698 = c[0]; Value s2_79699 = c[1]; 
return f3148(w_79698, s2_79699, G.airAt_2948);
}
// mixc3 91314
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79741 = c[0]; Value b_79742 = c[1]; Value t_79743 = c[2]; 
return listed({({ const Value t177356[] = {element(a2_79741, 0.0), element(b_79742, 0.0), t_79743}; call(G.mix3_257, undefined, t177356, uint32_t(3)); }), ({ const Value t177357[] = {element(a2_79741, 1.0), element(b_79742, 1.0), t_79743}; call(G.mix3_257, undefined, t177357, uint32_t(3)); }), ({ const Value t177358[] = {element(a2_79741, 2.0), element(b_79742, 2.0), t_79743}; call(G.mix3_257, undefined, t177358, uint32_t(3)); })});
}
// function 91806
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80056 = c.fn->held_()[0];  Value k_80058 = c[0]; Value i_80059 = c[1]; 
return listed({({ const Value t177948[] = {get(w_80056, NM(137), SITE(118403)), Value(7900.0), i_80059}; call(G.hash_260, undefined, t177948, uint32_t(3)); }), k_80058});
}
// who 96437
Value w13378(const Call& c) { (void)c;     Value K_81357 = c[0]; Value X_81358 = c[1]; Value z_81359 = c[2]; Value o_81360 = c[3]; 
(void)({ const Value t181194 = o_81360; Value t181193 = get(t181194, NM(50), SITE(120285)); if (t181193.none()) { t181193 = Value(Jround(num(X_81358))); set(t181194, NM(50), t181193, SITE(120286)); } t181193; });
double m3_81361 = ({ Value t181195 = get(K_81357, NM(202), SITE(120287)); (num(t181195) / num(add(z_81359, get(K_81357, NM(314), SITE(120288))))); }); Value x_81362 = ({ const Value t181196 = K_81357; ({ const Value t181197[] = {X_81358, z_81359}; invoke(t181196, NM(323), SITE(120289), t181197, uint32_t(2)); }); });
if ((less(x_81362, Value((num(get(get(K_81357, NM(113), SITE(120290)), NM(7), SITE(120291))) - 30.0)), 0) || less(x_81362, add(get(K_81357, NM(327), SITE(120292)), Value(30.0)), 1))) {
return undefined;
}
Value y_81363 = add(({ const Value t181198 = K_81357; ({ const Value t181199[] = {(less(z_81359, Value(52.0), 0) ? ({ const Value t181200 = get(K_81357, NM(150), SITE(120293)); ({ const Value t181201[] = {X_81358}; invoke(t181200, NM(42), SITE(120294), t181201, uint32_t(1)); }); }) : ({ const Value t181202 = get(K_81357, NM(79), SITE(120295)); ({ const Value t181203[] = {X_81358, z_81359}; invoke(t181202, NM(54), SITE(120296), t181203, uint32_t(2)); }); })), z_81359}; invoke(t181198, NM(324), SITE(120297), t181199, uint32_t(2)); }); }), Value(1.0)); const Value t181204 = K_81357; needObject(t181204); Value c2_81364 = get(t181204, NM(160), SITE(120298)); Value L3_81365 = get(t181204, NM(192), SITE(120299));
if (less(get(L3_81365, NM(292), SITE(120300)), Value(0.05), 1)) {
(void)({ Value t181206 = add(x_81362, Value(((num(({ const Value t181205 = get(o_81360, NM(664), SITE(120301)); truthy(t181205) ? t181205 : Value(0.0); })) * m3_81361) * 0.3))); Value t181207 = Value(function(w13379, "", 1, {K_81357}, 2)); f74(c2_81364, t181206, y_81363, (0.42 * m3_81361), Value(Jmax(1.0, (0.06 * m3_81361))), t181207, (0.4 * num(get(L3_81365, NM(292), SITE(120302))))); });
}
(void)f3469(K_81357, x_81362, y_81363, m3_81361, o_81360);
return undefined;
}
// veil2 96603
Value w13382(const Call& c) { (void)c;     Value K_81376 = c[0]; 
(void)f3370(K_81376);
(void)f3446(K_81376);
return undefined;
}
// function 97341
Value w13439(const Call& c) { (void)c;     Value s2_81751 = c[0]; 
return f3522(add(s2_81751, Value(60.0)), 1.05);
}
// wood 97682
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value d_81854 = c[0]; 
return ({ const Value t182369[] = {d_81854, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3234, undefined, t182369, uint32_t(5)); });
}
// function 97845
Value w13502(const Call& c) { (void)c;   const Value x_82005 = c.fn->held_()[0]; const Value R5_82006 = c.fn->held_()[1]; const Value k_82009 = c.fn->held_()[2]; const Value y_82007 = c.fn->held_()[3];  Value d_82011 = c[0]; 
return listed({listed({listed({Value(({ Value t182660 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); (num(t182660) - (0.5 * num(k_82009))); })), Value((num(y_82007) - 0.1))}), listed({({ Value t182661 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); add(t182661, Value((0.5 * num(k_82009)))); }), add(y_82007, Value((1.3 * num(k_82009))))})}), listed({listed({({ Value t182662 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); add(t182662, Value((0.5 * num(k_82009)))); }), Value((num(y_82007) - 0.1))}), listed({Value(({ Value t182663 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); (num(t182663) - (0.5 * num(k_82009))); })), add(y_82007, Value((1.3 * num(k_82009))))})})});
}
// function 98078
Value w13539(const Call& c) { (void)c;   const Value c2_82230 = c.fn->held_()[0]; const Value at15_82233 = c.fn->held_()[1];  Value p_82239 = c[0]; Value i_82240 = c[1]; 
return ({ const Value t183054 = c2_82230; const Value t183055 = element(t183054, (truthy(i_82240) ? TX(116) : TX(117))); ({ Arr* t183056 = array(1); spread(t183056, ({ const Value t183057[] = {p_82239}; call(at15_82233, undefined, t183057, uint32_t(1)); })); const Value t183056r = call(t183055, t183054, t183056->a, uint32_t(t183056->n)); keep(t183056); t183056r; }); });
}
// fishharbour 101280
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K_83099 = c[0]; Value i_83100 = c[1]; Value T5_83101 = c[2]; 
Value y02_83102 = ({ const Value t184960 = K_83099; ({ const Value t184961[] = {Value(0.0), get(i_83100, NM(139), SITE(122245))}; invoke(t184960, NM(324), SITE(122246), t184961, uint32_t(2)); }); }); Value P15_83103 = ({ const Value t184962[] = {K_83099, get(T5_83101, NM(114), SITE(122247)), y02_83102, get(T5_83101, NM(265), SITE(122248)), get(T5_83101, NM(49), SITE(122249))}; call(G.pen6_3233, undefined, t184962, uint32_t(5)); }); Value f3_83104 = ({ const Value t184963[] = {K_83099}; call(G.near6_2510, undefined, t184963, uint32_t(1)); }); Value s2_83105 = get(i_83100, NM(137), SITE(122250));
(void)({ const Value t184964 = P15_83103; ({ const Value t184965[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t184966[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_83104, undefined, t184966, uint32_t(1)); })}; invoke(t184964, NM(113), SITE(122251), t184965, uint32_t(5)); }); });
{ double e_83106 = 0.0;
for (; (e_83106 < 24.0); (e_83106 = (e_83106 + 1.0))) {
(void)({ const Value t184968[] = {P15_83103, Value((((-60.0) + (e_83106 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_83106) & i32(1.0))))), ({ const Value t184969[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_83104, undefined, t184969, uint32_t(1)); })}; call(G.tetra_3370, undefined, t184968, uint32_t(4)); });
} }
(void)({ const Value t184970 = P15_83103; ({ const Value t184971[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t184972[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_83104, undefined, t184972, uint32_t(1)); })}; invoke(t184970, NM(113), SITE(122252), t184971, uint32_t(5)); }); });
(void)({ const Value t184973 = P15_83103; ({ const Value t184974[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t184975 = K_83099; ({ const Value t184976[] = {({ const Value t184977 = K_83099; ({ const Value t184978[] = {({ const Value t184979 = get(K_83099, NM(192), SITE(122253)); ({ const Value t184980[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t184979, NM(297), SITE(122254), t184980, uint32_t(1)); }); }), G.RED16_3226, Value(({ Value t184982 = ({ const Value t184981[] = {K_83099}; call(G.eve3_3242, undefined, t184981, uint32_t(1)); }); (num(t184982) * ((std::sin((num(get(K_83099, NM(154), SITE(122255))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t184977, NM(264), SITE(122256), t184978, uint32_t(3)); }); })}; invoke(t184975, NM(263), SITE(122257), t184976, uint32_t(1)); }); })}; invoke(t184973, NM(262), SITE(122258), t184974, uint32_t(4)); }); });
if ((less(({ const Value t184983[] = {K_83099}; call(G.eve3_3242, undefined, t184983, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_83099, NM(154), SITE(122259))) * 1.4)) > 0.2))) {
(void)({ const Value t184984[] = {K_83099, ({ const Value t184985 = P15_83103; ({ const Value t184986[] = {Value(49.0)}; invoke(t184985, NM(114), SITE(122260), t184986, uint32_t(1)); }); }), ({ const Value t184987 = P15_83103; ({ const Value t184988[] = {Value(8.6)}; invoke(t184987, NM(271), SITE(122261), t184988, uint32_t(1)); }); }), Value((8.0 * num(get(P15_83103, NM(265), SITE(122262))))), G.RED16_3226, Value(0.5)}; call(G.glow3_2514, undefined, t184984, uint32_t(6)); });
}
{ double e_83107 = 0.0;
for (; (e_83107 < 6.0); (e_83107 = (e_83107 + 1.0))) {
{
double z_83108 = ({ double t184990 = (num(get(i_83100, NM(139), SITE(122263))) - 7.0); (t184990 - (2.0 * double(i32(e_83107) & i32(1.0)))); }); double m3_83109 = ({ Value t184991 = get(K_83099, NM(202), SITE(122264)); (num(t184991) / num(add(Value(z_83108), get(K_83099, NM(314), SITE(122265))))); }); Value Q6_83110 = ({ const Value t184992[] = {K_83099, ({ const Value t184993 = K_83099; ({ const Value t184994[] = {Value(({ double t184998 = ({ double t184995 = (num(get(i_83100, NM(78), SITE(122266))) - 36.0); (t184995 + (e_83107 * 13.0)); }); (t184998 + (3.0 * num(({ const Value t184996 = T5_83101; ({ const Value t184997[] = {Value(e_83107)}; invoke(t184996, NM(158), SITE(122267), t184997, uint32_t(1)); }); })))); })), Value(z_83108)}; invoke(t184993, NM(323), SITE(122268), t184994, uint32_t(2)); }); }), Value(({ Value t185002 = ({ const Value t184999 = K_83099; ({ const Value t185000[] = {Value(0.0), Value(z_83108)}; invoke(t184999, NM(324), SITE(122269), t185000, uint32_t(2)); }); }); (num(t185002) - ((0.1 * std::sin(({ double t185001 = (num(get(K_83099, NM(154), SITE(122270))) * 0.8); (t185001 + e_83107); }))) * m3_83109)); })), Value(m3_83109), get(T5_83101, NM(49), SITE(122271)), Value((truthy(double(i32(e_83107) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3233, undefined, t184992, uint32_t(6)); });
(void)({ const Value t185003[] = {K_83099, Q6_83110, add(Value(e_83107), s2_83105), f3_83104}; call(G.boat3_3369, undefined, t185003, uint32_t(4)); });
}
} }
(void)({ const Value t185004 = P15_83103; ({ const Value t185005[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t185006[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_83104, undefined, t185006, uint32_t(1)); }), Value(1.8)}; invoke(t185004, NM(276), SITE(122272), t185005, uint32_t(3)); }); });
return undefined;
}
// waterwheel 101362
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K_83157 = c[0]; Value i_83158 = c[1]; Value T5_83159 = c[2]; 
Value P15_83160 = ({ const Value t185167[] = {K_83157, T5_83159}; call(G.at7_3349, undefined, t185167, uint32_t(2)); }); Value f3_83161 = ({ const Value t185168[] = {K_83157}; call(G.near6_2510, undefined, t185168, uint32_t(1)); }); const Value t185169 = K_83157; needObject(t185169); Value c2_83162 = get(t185169, NM(160), SITE(122361)); Value a2_83163 = ({ const Value t185170 = K_83157; ({ const Value t185171[] = {add(TX(8130), ({ const Value t185172[] = {get(i_83158, NM(137), SITE(122362)), Value(9.0)}; call(G.mod2_3296, undefined, t185172, uint32_t(2)); })), Value(0.5)}; invoke(t185170, NM(391), SITE(122363), t185171, uint32_t(2)); }); }); double R5_83164 = 2.6;
(void)({ const Value t185173 = P15_83160; ({ const Value t185174[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t185175[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_83161, undefined, t185175, uint32_t(1)); })}; invoke(t185173, NM(113), SITE(122364), t185174, uint32_t(5)); }); });
(void)({ const Value t185176 = P15_83160; ({ const Value t185177[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t185178[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_83161, undefined, t185178, uint32_t(1)); })}; invoke(t185176, NM(113), SITE(122365), t185177, uint32_t(5)); }); });
(void)({ const Value t185179[] = {K_83157, P15_83160, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t185180[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_83161, undefined, t185180, uint32_t(1)); }), get(i_83158, NM(137), SITE(122366))}; call(G.lattice2_3342, undefined, t185179, uint32_t(8)); });
(void)({ const Value t185181[] = {K_83157, P15_83160, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t185182[] = {G.THATCH4_3364}; call(f3_83161, undefined, t185182, uint32_t(1)); }), made(SHAPE(1970), {Value(0.9), Value(1.0)})}; call(G.roof2_3251, undefined, t185181, uint32_t(8)); });
(void)({ const Value t185183 = P15_83160; ({ const Value t185184[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t185185[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_83161, undefined, t185185, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_83160, NM(265), SITE(122367))))))}; invoke(t185183, NM(276), SITE(122368), t185184, uint32_t(3)); }); });
(void)({ const Value t185187 = ({ const Value t185186[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83161, undefined, t185186, uint32_t(1)); }); set(c2_83162, NM(179), t185187, SITE(122369)); t185187; });
(void)({ const double t185188 = Jmax(1.4, (0.26 * num(get(P15_83160, NM(265), SITE(122370))))); set(c2_83162, NM(183), Value(t185188), SITE(122371)); t185188; });
(void)({ const Value t185189 = c2_83162; invoke(t185189, NM(180), SITE(122372), nullptr, uint32_t(0)); });
(void)({ const Value t185190 = c2_83162; ({ const Value t185191[] = {({ const Value t185192 = P15_83160; ({ const Value t185193[] = {Value(2.8)}; invoke(t185192, NM(114), SITE(122373), t185193, uint32_t(1)); }); }), ({ const Value t185194 = P15_83160; ({ const Value t185195[] = {Value(2.5)}; invoke(t185194, NM(271), SITE(122374), t185195, uint32_t(1)); }); }), Value((R5_83164 * num(get(P15_83160, NM(265), SITE(122375))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t185190, NM(196), SITE(122376), t185191, uint32_t(5)); }); });
(void)({ const Value t185196 = c2_83162; ({ const Value t185197[] = {({ const Value t185198 = P15_83160; ({ const Value t185199[] = {Value((2.8 + (R5_83164 * 0.8)))}; invoke(t185198, NM(114), SITE(122377), t185199, uint32_t(1)); }); }), ({ const Value t185200 = P15_83160; ({ const Value t185201[] = {Value(2.5)}; invoke(t185200, NM(271), SITE(122378), t185201, uint32_t(1)); }); })}; invoke(t185196, NM(187), SITE(122379), t185197, uint32_t(2)); }); });
(void)({ const Value t185202 = c2_83162; ({ const Value t185203[] = {({ const Value t185204 = P15_83160; ({ const Value t185205[] = {Value(2.8)}; invoke(t185204, NM(114), SITE(122380), t185205, uint32_t(1)); }); }), ({ const Value t185206 = P15_83160; ({ const Value t185207[] = {Value(2.5)}; invoke(t185206, NM(271), SITE(122381), t185207, uint32_t(1)); }); }), Value(((R5_83164 * 0.8) * num(get(P15_83160, NM(265), SITE(122382))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t185202, NM(196), SITE(122383), t185203, uint32_t(5)); }); });
(void)({ const Value t185208 = c2_83162; invoke(t185208, NM(184), SITE(122384), nullptr, uint32_t(0)); });
(void)({ const Value t185209 = P15_83160; ({ const Value t185210[] = {({ const Value t185211 = global(NM(175), SITE(122385)); ({ const Value t185212[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13683, "", 2, {a2_83163, Value(R5_83164)}, 2))}; invoke(t185211, NM(131), SITE(122386), t185212, uint32_t(2)); }); }), ({ const Value t185213[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_83161, undefined, t185213, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_83160, NM(265), SITE(122387))))))}; invoke(t185209, NM(276), SITE(122388), t185210, uint32_t(3)); }); });
{
Value wet7_83167 = ({ const Value t185214 = K_83157; ({ const Value t185215[] = {({ const Value t185216 = get(K_83157, NM(192), SITE(122389)); ({ const Value t185217[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t185216, NM(297), SITE(122390), t185217, uint32_t(1)); }); }), Value(0.62)}; invoke(t185214, NM(263), SITE(122391), t185215, uint32_t(2)); }); }); Value l_83168 = Value(array());
{ double e_83169 = 0.0;
for (; (e_83169 < 14.0); (e_83169 = (e_83169 + 1.0))) {
{
Value u_83170 = ({ Value t185219 = get(K_83157, NM(154), SITE(122392)); double t185220 = e_83169; f61(t185219, 0.5, t185220, Value(14.0), get(i_83158, NM(137), SITE(122393))); }); double g_83171 = ((-1.25) + (2.5 * num(u_83170))); double r_83172 = (R5_83164 * (1.06 + (0.1 * num(({ const Value t185221[] = {Value(e_83169), Value(3.0)}; call(G.hash_260, undefined, t185221, uint32_t(2)); }))))); double x_83173 = (2.8 + (std::cos(g_83171) * r_83172)); double y_83174 = Jmax(0.2, (2.5 - (std::sin(g_83171) * r_83172)));
(void)({ const Value t185222 = l_83168; ({ const Value t185223[] = {listed({listed({Value(x_83173), Value(y_83174)}), listed({Value((x_83173 + 0.02)), Value(Jmax(0.1, (y_83174 - 0.34)))})})}; invoke(t185222, NM(2), SITE(122394), t185223, uint32_t(1)); }); });
}
} }
(void)({ const Value t185224 = P15_83160; ({ const Value t185225[] = {l_83168, wet7_83167, Value(Jmax(1.0, (0.07 * num(get(P15_83160, NM(265), SITE(122395))))))}; invoke(t185224, NM(276), SITE(122396), t185225, uint32_t(3)); }); });
(void)({ const Value t185226 = P15_83160; ({ const Value t185227[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_83167}; invoke(t185226, NM(513), SITE(122397), t185227, uint32_t(3)); }); });
(void)({ const Value t185228 = P15_83160; ({ const Value t185229[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t185230[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83161, undefined, t185230, uint32_t(1)); }), Value(1.3)}; invoke(t185228, NM(276), SITE(122398), t185229, uint32_t(3)); }); });
}
(void)({ const Value t185231 = P15_83160; ({ const Value t185232[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t185233 = K_83157; ({ const Value t185234[] = {({ const Value t185235 = K_83157; ({ const Value t185236[] = {get(get(K_83157, NM(192), SITE(122399)), NM(303), SITE(122400)), ({ const Value t185237 = get(K_83157, NM(192), SITE(122401)); ({ const Value t185238[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t185237, NM(297), SITE(122402), t185238, uint32_t(1)); }); }), Value(0.4)}; invoke(t185235, NM(264), SITE(122403), t185236, uint32_t(3)); }); }), Value(0.9)}; invoke(t185233, NM(263), SITE(122404), t185234, uint32_t(2)); }); }), Value(false)}; invoke(t185231, NM(275), SITE(122405), t185232, uint32_t(3)); }); });
(void)({ const Value t185239[] = {K_83157, P15_83160, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_83158, NM(137), SITE(122406)), Value(9.0)}; call(G.rim_3372, undefined, t185239, uint32_t(7)); });
(void)({ const Value t185240[] = {K_83157, P15_83160, Value(11.4), Value(6.0), TX(2365), ({ const Value t185241[] = {get(i_83158, NM(137), SITE(122407)), Value(6.0)}; call(G.mod2_3296, undefined, t185241, uint32_t(2)); })}; call(G.grow2_3283, undefined, t185240, uint32_t(6)); });
return undefined;
}
// function 102098
Value w13757(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83608 = c.fn->held_()[0]; const Value q2_83609 = c.fn->held_()[1]; const bool small11_83611 = truthy(c.fn->held_()[2]);  Value X_83613 = c[0]; Value j_83614 = c[1]; Value dir_83615 = c[2]; Value u_83616 = c[3]; 
return ({ const Value t186393 = K_83608; ({ const Value t186394[] = {X_83613, ({ Value t186395 = get(q2_83609, NM(139), SITE(123006)); add(t186395, Value((0.3 * double(i32(num(j_83614)) & i32(1.0))))); }), (small11_83611 ? ({ Obj* t186396 = object(8); copyInto(t186396, ({ const Value t186397 = K_83608; ({ const Value t186398[] = {add(get(q2_83609, NM(141), SITE(123007)), j_83614)}; invoke(t186397, NM(379), SITE(123008), t186398, uint32_t(1)); }); })); t186396->put(NM(164), Value(0.68)); t186396->put(NM(145), dir_83615); t186396->put(NM(142), Value((num(({ const Value t186399[] = {u_83616}; call(G.step3_3393, undefined, t186399, uint32_t(1)); })) / 0.68))); t186396->put(NM(104), Value(1.0)); t186396->put(NM(105), TX(8809)); t186396->put(NM(58), TX(81)); t186396->put(NM(169), ({ Value t186400 = listed({TX(8810), TX(8811), TX(8812), TX(8813)}); element(t186400, Jmod(num(j_83614), 4.0)); })); Value{t186396}; }) : ({ Obj* t186401 = object(4); copyInto(t186401, ({ const Value t186402[] = {K_83608, get(q2_83609, NM(141), SITE(123009)), j_83614}; call(G.uni_3394, undefined, t186402, uint32_t(3)); })); t186401->put(NM(164), Value(0.94)); t186401->put(NM(145), dir_83615); t186401->put(NM(142), add(({ const Value t186403[] = {u_83616}; call(G.step3_3393, undefined, t186403, uint32_t(1)); }), j_83614)); Value{t186401}; }))}; invoke(t186393, NM(157), SITE(123010), t186394, uint32_t(3)); }); });
}
// logs 102785
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value K_84127 = c[0]; Value q2_84128 = c[1]; Value T5_84129 = c[2]; 
Value P15_84130 = ({ const Value t187963[] = {K_84127, T5_84129}; call(G.at8_3388, undefined, t187963, uint32_t(2)); }); Value f3_84131 = ({ const Value t187964[] = {K_84127}; call(G.near6_2510, undefined, t187964, uint32_t(1)); });
(void)({ const Value t187965 = T5_84129; ({ const Value t187966[] = {get(T5_84129, NM(7), SITE(123923)), get(T5_84129, NM(8), SITE(123924)), Value(2.4)}; invoke(t187965, NM(341), SITE(123925), t187966, uint32_t(3)); }); });
{ double y_84132 = 0.0;
for (; (y_84132 < 3.0); (y_84132 = (y_84132 + 1.0))) {
{ double e_84133 = 0.0;
for (; ({ double t187969 = e_84133; (t187969 < (5.0 - y_84132)); }); (e_84133 = (e_84133 + 1.0))) {
(void)({ const Value t187970 = P15_84130; ({ const Value t187971[] = {Value(({ double t187972 = ((-1.8) + (e_84133 * 0.82)); (t187972 + (y_84132 * 0.41)); })), Value((0.4 + (y_84132 * 0.7))), Value(0.4), ({ const Value t187973[] = {({ const Value t187974[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t187975[] = {get(q2_84128, NM(141), SITE(123926)), Value(e_84133), Value(y_84132)}; call(G.hash_260, undefined, t187975, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t187974, uint32_t(3)); })}; call(f3_84131, undefined, t187973, uint32_t(1)); })}; invoke(t187970, NM(262), SITE(123927), t187971, uint32_t(4)); }); });
} }
} }
(void)({ const Value t187976 = P15_84130; ({ const Value t187977[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t187978[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_84131, undefined, t187978, uint32_t(1)); }), Value(1.8)}; invoke(t187976, NM(276), SITE(123928), t187977, uint32_t(3)); }); });
return undefined;
}
// steamvent 102844
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value K_84177 = c[0]; Value q2_84178 = c[1]; Value T5_84179 = c[2]; 
Value P15_84180 = ({ const Value t188079[] = {K_84177, T5_84179}; call(G.at8_3388, undefined, t188079, uint32_t(2)); }); Value f3_84181 = ({ const Value t188080[] = {K_84177}; call(G.near6_2510, undefined, t188080, uint32_t(1)); });
(void)({ const Value t188081 = T5_84179; ({ const Value t188082[] = {get(T5_84179, NM(7), SITE(123975)), get(T5_84179, NM(8), SITE(123976)), Value(0.8)}; invoke(t188081, NM(341), SITE(123977), t188082, uint32_t(3)); }); });
(void)({ const Value t188083 = P15_84180; ({ const Value t188084[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t188085[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_84181, undefined, t188085, uint32_t(1)); })}; invoke(t188083, NM(113), SITE(123978), t188084, uint32_t(5)); }); });
(void)({ const Value t188086 = P15_84180; ({ const Value t188087[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t188088[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_84181, undefined, t188088, uint32_t(1)); }), Value(2.2)}; invoke(t188086, NM(276), SITE(123979), t188087, uint32_t(3)); }); });
{ double e_84182 = 0.0;
for (; (e_84182 < 3.0); (e_84182 = (e_84182 + 1.0))) {
(void)({ const Value t188090 = P15_84180; ({ const Value t188091[] = {Value(((-0.6) + (e_84182 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t188092[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84181, undefined, t188092, uint32_t(1)); }), Value(false)}; invoke(t188090, NM(113), SITE(123980), t188091, uint32_t(6)); }); });
} }
(void)({ const Value t188093[] = {K_84177, P15_84180, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_84178, NM(141), SITE(123981))}; call(G.steam_3291, undefined, t188093, uint32_t(8)); });
return undefined;
}
// function 103085
Value w13861(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_84299 = c.fn->held_()[0]; const Value b_84300 = c.fn->held_()[1];  Value __84301 = c[0]; Value e_84302 = c[1]; 
return listed({listed({({ const Value t188426[] = {a2_84299, b_84300, Value((num(add(e_84302, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188426, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t188427[] = {a2_84299, b_84300, Value((num(add(e_84302, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188427, uint32_t(3)); }), Value(2.0)})});
}
// lake3 103404
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value X_84439 = c[0]; Value z_84440 = c[1]; Value base10_84441 = c[2]; Value k_84442 = c[3]; Value sd_84443 = c[4]; 
Value n3_84444 = ({ const Value t188614[] = {sd_84443, k_84442, X_84439, Value(((num(z_84440) * 0.42) + 230.0)), Value(((num(z_84440) * 0.15) + 70.0)), Value(((num(z_84440) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188614, uint32_t(6)); }); double S37_84445 = (84.0 + (16.0 * num(({ const Value t188615[] = {sd_84443, Value(620.0), Value((num(X_84439) / 700.0))}; call(G.noise_261, undefined, t188615, uint32_t(3)); }))));
if (less(z_84440, Value(S37_84445), 0)) {
return ({ Value t188618 = ({ const Value t188616[] = {Value((num(base10_84441) - 0.6)), Value(0.7), ({ const Value t188617[] = {z_84440, Value(66.0), Value((S37_84445 + 4.0))}; call(G.ease_259, undefined, t188617, uint32_t(3)); })}; call(G.mix3_257, undefined, t188616, uint32_t(3)); }); add(t188618, Value((0.2 * num(n3_84444)))); });
}
if (less(z_84440, Value(1500.0), 0)) {
{
double cape2_84446 = (less(z_84440, Value(400.0), 1) ? (num(({ const Value t188619[] = {sd_84443, add(k_84442, Value(200.0)), Value((num(X_84439) / ((num(z_84440) * 0.5) + 420.0)))}; call(G.noise_261, undefined, t188619, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_84446 > 0.0) ? (((1.0 - std::exp(((-cape2_84446) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_84444)))) : (-8.0)));
}
}
return Value(({ double t188622 = (14.0 + ({ double t188621 = (less(z_84440, Value(3000.0), 1) ? 150.0 : 90.0); (t188621 * num(({ const Value t188620[] = {sd_84443, add(k_84442, Value(100.0)), X_84439, Value(((num(z_84440) * 0.3) + 300.0))}; call(G.ribs2_3439, undefined, t188620, uint32_t(4)); }))); })); (t188622 + (less(z_84440, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 103833
Value w13915(const Call& c) { (void)c;     Value r_84494 = c[0]; 
return (less(r_84494, Value(0.5), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : (less(r_84494, Value(0.7), 0) ? listed({TX(2365), Value(5.0), Value(8.0)}) : (less(r_84494, Value(0.86), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : listed({TX(2427), Value(3.0), Value(5.0)}))));
}
// true 104128
Value w13928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84521 = c[0]; 
if (({ Value t188725 = get(get(self, NM(4), SITE(124294)), NM(464), SITE(124295)); !equal(t188725, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(124296)), NM(464), SITE(124297));
}
Value c2_84522 = ({ const Value t188726 = get(self, NM(4), SITE(124298)); ({ const Value t188727[] = {s2_84521}; invoke(t188726, NM(118), SITE(124299), t188727, uint32_t(1)); }); });
return element(({ const Value t188728 = c2_84522; ({ const Value t188729[] = {Value((num(s2_84521) - num(get(c2_84522, NM(129), SITE(124300)))))}; invoke(t188728, NM(465), SITE(124301), t188729, uint32_t(1)); }); }), 1.0);
}
// function 104354
Value w13955(const Call& c) { (void)c;   const Value draw__84646 = c.fn->held_()[0]; const Value K_84677 = c.fn->held_()[1];   
return ({ const Value t189042[] = {K_84677}; call(draw__84646, undefined, t189042, uint32_t(1)); });
}
// function 106022
Value w14066(const Call& c) { (void)c;   const double o0_85169 = num(c.fn->held_()[0]); const double o1_85170 = num(c.fn->held_()[1]); const Value T5_85156 = c.fn->held_()[2];  Value s2_85177 = c[0]; 
return ({ const Value t189792 = listed({Value(o0_85169), Value(o1_85170)}); ({ const Value t189793[] = {Value(function(w14067, "", 1, {T5_85156, s2_85177}, 2))}; invoke(t189792, NM(16), SITE(125039), t189793, uint32_t(1)); }); });
}
// crop 108294
Value w14237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86239 = c[0]; Value d_86240 = c[1]; Value w_86241 = c[2]; Value deep4_86242 = c[3]; Value high4_86243 = c[4]; Value c2_86244 = c[5]; 
(void)({ const Value t191440 = self; ({ const Value t191441[] = {add(X_86239, Value((num(w_86241) / 2.0))), add(d_86240, Value((num(deep4_86242) / 2.0)))}; invoke(t191440, NM(54), SITE(125983), t191441, uint32_t(2)); }); });
(void)({ const Value t191442 = self; ({ const Value t191443[] = {X_86239, add(X_86239, w_86241), d_86240, add(d_86240, deep4_86242), Value((-0.6)), high4_86243, ({ const Value t191444[] = {c2_86244, Value(0.9)}; call(G.dim8_3669, undefined, t191444, uint32_t(2)); })}; invoke(t191442, NM(113), SITE(125984), t191443, uint32_t(7)); }); });
(void)({ const Value t191445 = self; ({ const Value t191446[] = {X_86239, add(X_86239, w_86241), d_86240, add(d_86240, deep4_86242), add(high4_86243, Value(0.01)), add(high4_86243, Value(0.01)), c2_86244}; invoke(t191445, NM(445), SITE(125985), t191446, uint32_t(7)); }); });
if (less(high4_86243, Value(1.5), 1)) {
{ double i_86245 = 0.0;
for (; ({ double t191448 = i_86245; (t191448 < (num(w_86241) / 1.3)); }); (i_86245 = (i_86245 + 1.0))) {
(void)({ const Value t191449 = self; ({ const Value t191450[] = {listed({listed({add(X_86239, Value((i_86245 * 1.3))), Value((num(high4_86243) - 0.3)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.5)), Value((num(high4_86243) - 0.3)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.7)), add(high4_86243, Value(0.5)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.2)), add(high4_86243, Value(0.3)), Value((num(d_86240) - 0.05))})}), ({ const Value t191451[] = {c2_86244, Value((truthy(double(i32(i_86245) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3669, undefined, t191451, uint32_t(2)); })}; invoke(t191449, NM(801), SITE(125986), t191450, uint32_t(2)); }); });
} }
}
return undefined;
}
// cane2 108621
Value f14269(Value X_86480, double d_86481, double h4_86482, double lean5_86483, Value K_86453, Value bam_86458) { Globals& G = *now_; if (missing(lean5_86483)) lean5_86483 = 0.0; 
(void)({ const Value t191956 = K_86453; ({ const Value t191957[] = {listed({listed({Value((num(X_86480) - 0.04)), Value(0.0), Value(d_86481)}), listed({add(X_86480, Value(0.04)), Value(0.0), Value(d_86481)}), listed({add(add(X_86480, Value(0.04)), Value(lean5_86483)), Value(h4_86482), Value(d_86481)}), listed({Value(((num(X_86480) - 0.04) + lean5_86483)), Value(h4_86482), Value(d_86481)})}), bam_86458}; invoke(t191956, NM(801), SITE(126218), t191957, uint32_t(2)); }); });
(void)({ const Value t191958 = K_86453; ({ const Value t191959[] = {listed({listed({X_86480, Value(0.0), Value((d_86481 - 0.04))}), listed({X_86480, Value(0.0), Value((d_86481 + 0.04))}), listed({add(X_86480, Value(lean5_86483)), Value(h4_86482), Value((d_86481 + 0.04))}), listed({add(X_86480, Value(lean5_86483)), Value(h4_86482), Value((d_86481 - 0.04))})}), ({ const Value t191960[] = {bam_86458, Value(0.8)}; call(G.dim8_3669, undefined, t191960, uint32_t(2)); })}; invoke(t191958, NM(801), SITE(126219), t191959, uint32_t(2)); }); });
return undefined;
}
// function 108708
Value w14288(const Call& c) { (void)c;   const Value B13_86574 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1];  Value X_86575 = c[0]; Value i_86576 = c[1]; Value h4_86577 = c[2]; 
if (less(add(X_86575, Value(7.0)), B13_86574, 0)) {
(void)({ const Value t192097 = K_86453; ({ const Value t192098[] = {add(X_86575, Value(0.8)), Value(0.9), (less(call(h4_86577, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t192097, NM(1053), SITE(126253), t192098, uint32_t(3)); }); });
}
return undefined;
}
// toFro2 110200
Value w14356(const Call& c) { (void)c;     Value X_86961 = c[0]; 
double m3_86962 = Jmod((Jmod(num(X_86961), 8000.0) + 8000.0), 8000.0);
return Value(((m3_86962 > 4000.0) ? (8000.0 - m3_86962) : m3_86962));
}
// function 111247
Value w14478(const Call& c) { (void)c;     Value f3_87491 = c[0]; 
return add(get(f3_87491, NM(1714), SITE(127711)), Value(0.8));
}
// front 111637
Value w14564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88018 = c[0]; Value i_88019 = c[1]; Value out10_88020 = c[2]; Value paint4_88021 = c[3]; 
Value Q6_88022 = ({ const Value t195155[] = {get(get(self, NM(152), SITE(128034)), NM(4), SITE(128035)), get(i_88019, NM(726), SITE(128036)), get(i_88019, NM(115), SITE(128037))}; call(G.place32_3061, undefined, t195155, uint32_t(3)); }); Value sum5_88023 = (({ Value t195157 = get(get(i_88019, NM(726), SITE(128044)), NM(126), SITE(128045)); !equal(t195157, ({ 0.0; undefined; })); }) ? ({ Value t195156 = get(get(i_88019, NM(726), SITE(128038)), NM(126), SITE(128039)); add(t195156, get(get(i_88019, NM(726), SITE(128040)), NM(127), SITE(128041))); }) : Value((2.0 * num(get(get(i_88019, NM(726), SITE(128042)), NM(613), SITE(128043)))))); Value X2_88024 = add((less(get(i_88019, NM(115), SITE(128048)), Value(0.0), 0) ? get(i_88019, NM(114), SITE(128046)) : Value(((num(sum5_88023) - num(get(i_88019, NM(114), SITE(128047)))) - 50.0))), Value(25.0)); Value g_88025 = ({ const Value t195158 = get(get(self, NM(152), SITE(128049)), NM(4), SITE(128050)); ({ const Value t195159[] = {({ const Value t195160 = Q6_88022; ({ const Value t195161[] = {X2_88024}; invoke(t195160, NM(78), SITE(128051), t195161, uint32_t(1)); }); })}; invoke(t195158, NM(42), SITE(128052), t195159, uint32_t(1)); }); }); Value flat11_88026 = ({ const Value t195162 = global(NM(51), SITE(128053)); ({ const Value t195163[] = {({ const Value t195164 = global(NM(51), SITE(128054)); ({ const Value t195165[] = {Q6_88022}; invoke(t195164, NM(1525), SITE(128055), t195165, uint32_t(1)); }); }), made(SHAPE(2045), {Value(function(w14565, "ground", 0, {g_88025}, 2))})}; invoke(t195162, NM(454), SITE(128056), t195163, uint32_t(2)); }); });
(void)({ const Value t195167 = ({ const Value t195166[] = {made(SHAPE(2046), {X2_88024, Value(60.0), add(g_88025, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_88019, NM(1901), SITE(128057)))), Value(25.2)}), Value(function(w14566, "", 1, {g_88025, flat11_88026, X2_88024, self}, 2))}; call(paint4_88021, undefined, t195166, uint32_t(2)); }); set(i_88019, NM(1730), t195167, SITE(128058)); t195167; });
if (!truthy(get(i_88019, NM(1730), SITE(128059)))) {
return undefined;
}
Value T5_88027 = ({ const Value t195174 = ({ Value t195169; t195169 = ({ const Value t195170 = get(get(i_88019, NM(1730), SITE(128060)), NM(367), SITE(128061)); if (t195170.none()) goto L195168; get(t195170, NM(431), SITE(128062)); }); L195168: t195169; }); truthy(t195174) ? t195174 : ({ Value t195172; t195172 = ({ const Value t195173 = get(i_88019, NM(1901), SITE(128063)); if (t195173.none()) goto L195171; get(t195173, NM(431), SITE(128064)); }); L195171: t195172; }); });
if (truthy(({ const Value t195179 = ({ const Value t195175 = T5_88027; !truthy(t195175) ? t195175 : Value(!truthy(lengthOf(get(T5_88027, NM(370), SITE(128065)), SITE(128066)))); }); !truthy(t195179) ? t195179 : Value((({ Value t195178 = lengthOf(({ const Value t195176 = get(T5_88027, NM(203), SITE(128067)); ({ const Value t195177[] = {Value(function(w14568, "", 1, {}, 2))}; invoke(t195176, NM(53), SITE(128068), t195177, uint32_t(1)); }); }), SITE(128069)); (num(t195178) * num(get(T5_88027, NM(424), SITE(128070)))); }) < 3.0)); }))) {
{
(void)({ const Value t195180 = get(i_88019, NM(1730), SITE(128071)); invoke(t195180, NM(499), SITE(128072), nullptr, uint32_t(0)); });
(void)({ const Value t195181 = null; set(i_88019, NM(1730), t195181, SITE(128073)); t195181; });
(void)({ const bool t195182 = true; set(i_88019, NM(1798), Value(t195182), SITE(128074)); t195182; });
return undefined;
}
}
(void)({ const Value t195183 = get(self, NM(224), SITE(128075)); set(i_88019, NM(146), t195183, SITE(128076)); t195183; });
(void)({ Value t195185 = get(i_88019, NM(1730), SITE(128077)); ({ const Value t195184 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t195185, NM(225), t195184, SITE(128078)); t195184; }); });
if (truthy(get(get(i_88019, NM(1730), SITE(128079)), NM(367), SITE(128080)))) {
(void)({ const Value t195186 = get(get(i_88019, NM(1730), SITE(128081)), NM(367), SITE(128082)); set(i_88019, NM(1901), t195186, SITE(128083)); t195186; });
}
(void)({ Value t195188 = get(i_88019, NM(1730), SITE(128085)); ({ const Value t195187 = get(i_88019, NM(1901), SITE(128084)); set(t195188, NM(367), t195187, SITE(128086)); t195187; }); });
(void)({ const Value t195189 = sc_88018; ({ const Value t195190[] = {i_88019, out10_88020}; invoke(t195189, NM(1417), SITE(128087), t195190, uint32_t(2)); }); });
return undefined;
}
// paint 111976
Value w14657(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88408 = c[0]; 
return ({ const Value t195730[] = {i_88407->v, B13_88408}; call(G.bystander_3119, undefined, t195730, uint32_t(2)); });
}
// beside3 113064
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value p_88776 = c[0]; Value l_88777 = c[1]; 
double g_88778 = 1000000000.0; double y02_88779 = 1000000000.0; double y12_88780 = (-1000000000.0);
for (Walk t196261(p_88776); t196261.next();) { Value q2_88781 = t196261.now();
{
(void)(y02_88779 = ({ double t196262 = y02_88779; Jmin(t196262, num(element(q2_88781, 1.0))); }));
(void)(y12_88780 = ({ double t196263 = y12_88780; Jmax(t196263, num(element(q2_88781, 1.0))); }));
}
}
{ double e_88782 = 0.0;
for (; (e_88782 < 4.0); (e_88782 = (e_88782 + 1.0))) {
{
Value s2_88783 = ({ const Value t196265[] = {p_88776, ({ const Value t196266[] = {({ const Value t196267[] = {element(l_88777, 1.0), element(l_88777, 3.0), Value((e_88782 / 3.0))}; call(G.mix3_257, undefined, t196267, uint32_t(3)); }), Value((y02_88779 + 0.01)), Value((y12_88780 - 0.01))}; call(G.clamp4_256, undefined, t196266, uint32_t(3)); })}; call(G.span5_3789, undefined, t196265, uint32_t(2)); });
if (truthy(s2_88783)) {
(void)(g_88778 = ({ double t196275 = g_88778; Jmin(t196275, ({ double t196274 = ({ double t196270 = ({ Value t196268 = element(s2_88783, 0.0); (num(t196268) - num(element(l_88777, 2.0))); }); Jmax(Jmax(0.0, t196270), ({ Value t196269 = element(l_88777, 0.0); (num(t196269) - num(element(s2_88783, 1.0))); })); }); Jhypot(t196274, ({ double t196273 = ({ double t196271 = y02_88779; (t196271 - num(element(l_88777, 3.0))); }); Jmax(Jmax(0.0, t196273), ({ Value t196272 = element(l_88777, 1.0); (num(t196272) - y12_88780); })); })); })); }));
}
}
} }
return Value(g_88778);
}
// function 116519
Value w14971(const Call& c) { (void)c;   const Value J4_89730 = c.fn->held_()[0];  Value q2_89822 = c[0]; Value j_89823 = c[1]; 
return ({ const bool t198802 = less(j_89823, J4_89730, 3); !t198802 ? Value(t198802) : get(get(q2_89822, NM(1130), SITE(131036)), NM(312), SITE(131037)); });
}
// function 116578
Value w14976(const Call& c) { Globals& G = *now_; (void)c;   const Value w_89662 = c.fn->held_()[0]; Box* j_89839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_89727 = c.fn->held_()[2];  Value v_89872 = c[0]; 
return Value((num(v_89872) * (0.93 + (0.13 * num(({ const Value t198807[] = {get(w_89662, NM(137), SITE(131047)), Value(84.0), j_89839->v, add(side7_89727, Value(1.0))}; call(G.hash_260, undefined, t198807, uint32_t(4)); }))))));
}
// growing 116798
Value w15021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90011 = c[0]; 
if ((!truthy(({ const Value t198978 = self; ({ const Value t198979[] = {Value((2.0 * num(k_90011)))}; invoke(t198978, NM(1718), SITE(131240), t198979, uint32_t(1)); }); })) && !truthy(({ const Value t198980 = self; ({ const Value t198981[] = {Value(((2.0 * num(k_90011)) + 1.0))}; invoke(t198980, NM(1718), SITE(131241), t198981, uint32_t(1)); }); })))) {
return ({ const Value t198982 = self; ({ const Value t198983[] = {k_90011}; invoke(t198982, NM(3286), SITE(131242), t198983, uint32_t(1)); }); });
}
Value g_90012 = get(self, NM(3287), SITE(131243));
if ((!truthy(g_90012) || !equal(get(g_90012, NM(164), SITE(131244)), k_90011))) {
{
Value out10_90013 = ({ const Value t198984 = self; ({ const Value t198985[] = {k_90011}; invoke(t198984, NM(1473), SITE(131245), t198985, uint32_t(1)); }); });
(void)({ const Value t198986 = self; ({ const Value t198987[] = {out10_90013, Value((num(k_90011) * G.WOOD6_3954))}; invoke(t198986, NM(3283), SITE(131246), t198987, uint32_t(2)); }); });
(void)({ const Value t198988 = made(SHAPE(2080), {k_90011, out10_90013}); set(self, NM(3287), t198988, SITE(131247)); t198988; });
return null;
}
}
(void)({ const Value t198989 = null; set(self, NM(3287), t198989, SITE(131248)); t198989; });
(void)({ const Value t198990 = self; ({ const Value t198991[] = {get(g_90012, NM(581), SITE(131249)), Value(((num(k_90011) * G.WOOD6_3954) + 100.0))}; invoke(t198990, NM(3283), SITE(131250), t198991, uint32_t(2)); }); });
return ({ const Value t198992 = self; ({ const Value t198993[] = {get(g_90012, NM(581), SITE(131251))}; invoke(t198992, NM(3284), SITE(131252), t198993, uint32_t(1)); }); });
}
// function 117211
Value w15102(const Call& c) { (void)c;   const Value X_90541 = c.fn->held_()[0]; const Value r_90542 = c.fn->held_()[1];  Value q2_90544 = c[0]; 
return Value((less(X_90541, Value((num(get(q2_90544, NM(78), SITE(132093))) - num(r_90542))), 1) && less(X_90541, add(get(q2_90544, NM(76), SITE(132094)), r_90542), 0)));
}
// function 117225
Value w15104(const Call& c) { (void)c;   const double X_90551 = num(c.fn->held_()[0]);  Value q2_90552 = c[0]; 
return Value((less(Value(X_90551), get(q2_90552, NM(78), SITE(132098)), 1) && less(Value(X_90551), get(q2_90552, NM(76), SITE(132099)), 0)));
}
// function 118151
Value w15206(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_91258 = c[0]; 
return Value((!equal(t2_91258, ({ Value t201564; t201564 = ({ const Value t201565 = element(get(self, NM(164), SITE(133907)), 0.0); if (t201565.none()) goto L201563; get(t201565, NM(153), SITE(133908)); }); L201563: t201564; })) && !equal(t2_91258, ({ Value t201567; t201567 = ({ const Value t201568 = element(get(self, NM(164), SITE(133909)), 1.0); if (t201568.none()) goto L201566; get(t201568, NM(153), SITE(133910)); }); L201566: t201567; }))));
}
// move 118241
Value w15211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91271 = c[0]; Value ds_91272 = c[1]; Value dt_91273 = c[2]; Value a2_91274 = c[3]; 
double z_91275 = Jmax(600.0, (num(get(e_91271, NM(139), SITE(134008))) - num(ds_91272))); Value d_91276 = ({ const Value t201645[] = {Value((num(get(e_91271, NM(1425), SITE(134009))) - num(a2_91274)))}; call(G.wrap_3990, undefined, t201645, uint32_t(1)); });
if ((std::fabs(num(d_91276)) < 1.45)) {
(void)({ const Value t201646 = e_91271; const Value t201648 = get(t201646, NM(1425), SITE(134010)); const Value t201649 = add(t201648, Value((num(d_91276) * ((num(get(e_91271, NM(139), SITE(134011))) / z_91275) - 1.0)))); set(t201646, NM(1425), t201649, SITE(134012)); t201649; });
}
(void)({ const Value t201650 = e_91271; const Value t201652 = get(t201650, NM(1425), SITE(134013)); const double t201653 = (num(t201652) - ((num(({ const Value t201657 = ({ Value t201655; t201655 = ({ const Value t201656 = get(self, NM(1292), SITE(134014)); if (t201656.none()) goto L201654; element(t201656, 0.0); }); L201654: t201655; }); truthy(t201657) ? t201657 : Value(0.0); })) * num(dt_91273)) / z_91275)); set(t201650, NM(1425), Value(t201653), SITE(134015)); t201653; });
(void)({ const double t201658 = z_91275; set(e_91271, NM(139), Value(t201658), SITE(134016)); t201658; });
(void)({ const Value t201659 = e_91271; const Value t201661 = get(t201659, NM(78), SITE(134017)); const Value t201662 = add(t201661, ds_91272); set(t201659, NM(78), t201662, SITE(134018)); t201662; });
return undefined;
}
// function 118508
Value w15253(const Call& c) { (void)c;   const double W9_91456 = num(c.fn->held_()[0]); const double H6_91457 = num(c.fn->held_()[1]);  Value e2_91464 = c[0]; 
(void)({ const double t202158 = W9_91456; set(e2_91464, NM(29), Value(t202158), SITE(134439)); t202158; });
(void)({ const double t202159 = H6_91457; set(e2_91464, NM(42), Value(t202159), SITE(134440)); t202159; });
return ({ const Value t202160 = e2_91464; ({ const Value t202161[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202160, NM(43), SITE(134441), t202161, uint32_t(2)); }); });
}
// function 119794
Value w15289(const Call& c) { (void)c;     const Value t202363 = listOf(c[0]); Value x_91606 = element(t202363, 0.0); Value y_91607 = element(t202363, 1.0); 
return listed({Value((-num(x_91606))), y_91607});
}
// back 120146
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91676 = c[0]; 
(void)({ const Value t202545[] = {P15_91676, TX(9022)}; call(G.line5_4048, undefined, t202545, uint32_t(2)); });
(void)({ const Value t202546 = P15_91676; ({ const Value t202547[] = {({ const Value t202548[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_4027, undefined, t202548, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202546, NM(202), SITE(134569), t202547, uint32_t(3)); }); });
(void)({ const Value t202549 = P15_91676; ({ const Value t202550[] = {({ const Value t202551[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx2_4025, undefined, t202551, uint32_t(5)); }), TX(2581)}; invoke(t202549, NM(202), SITE(134570), t202550, uint32_t(2)); }); });
(void)({ const Value t202552[] = {P15_91676, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(9023), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t202552, uint32_t(5)); });
(void)({ const Value t202553 = P15_91676; ({ const Value t202554[] = {({ const Value t202555[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_4027, undefined, t202555, uint32_t(5)); }), TX(2602), Value(0.75)}; invoke(t202553, NM(202), SITE(134571), t202554, uint32_t(3)); }); });
(void)({ const Value t202556 = P15_91676; ({ const Value t202557[] = {({ const Value t202558[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx2_4025, undefined, t202558, uint32_t(5)); }), TX(8997)}; invoke(t202556, NM(127), SITE(134572), t202557, uint32_t(2)); }); });
(void)({ const Value t202559 = P15_91676; ({ const Value t202560[] = {TX(362), ({ const Value t202561[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx2_4025, undefined, t202561, uint32_t(5)); })}; invoke(t202559, NM(287), SITE(134573), t202560, uint32_t(2)); }); });
return undefined;
}
// nose 121385
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91896 = c[0]; 
Value s2_91897 = ({ const Value t203890[] = {P15_91896, made(SHAPE(2124), {TX(9)})}; call(G.drv_4037, undefined, t203890, uint32_t(2)); });
(void)({ const Value t203891 = P15_91896; ({ const Value t203892[] = {({ const Value t203893[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4027, undefined, t203893, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t203891, NM(266), SITE(134959), t203892, uint32_t(4)); }); });
(void)({ const Value t203894 = P15_91896; ({ const Value t203895[] = {({ const Value t203896[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4027, undefined, t203896, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t203894, NM(204), SITE(134960), t203895, uint32_t(4)); }); });
(void)({ const Value t203897[] = {P15_91896, ({ const Value t203898[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx2_4025, undefined, t203898, uint32_t(4)); }), Value(function(w15404, "", 0, {P15_91896, s2_91897}, 2))}; call(G.inside9_4032, undefined, t203897, uint32_t(3)); });
(void)({ const Value t203899 = P15_91896; ({ const Value t203900[] = {({ const Value t203901[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4027, undefined, t203901, uint32_t(5)); }), Value(2.4), TX(2581), Value(1.0)}; invoke(t203899, NM(204), SITE(134961), t203900, uint32_t(4)); }); });
(void)({ const Value t203902 = P15_91896; ({ const Value t203903[] = {({ const Value t203904[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4027, undefined, t203904, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t203902, NM(202), SITE(134962), t203903, uint32_t(3)); }); });
Value g_91898 = ({ const Value t203905[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx2_4025, undefined, t203905, uint32_t(5)); });
(void)({ const Value t203906[] = {P15_91896, g_91898, Value(78.0), Value(112.0)}; call(G.hole2_4050, undefined, t203906, uint32_t(4)); });
(void)({ const Value t203907[] = {P15_91896, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203907, uint32_t(9)); });
(void)f4911(P15_91896, TX(212), Value(54.0), 96.0, 9.4, TX(2581), undefined);
(void)({ const Value t203908[] = {P15_91896, Value(77.0), Value(4.0), listed({listed({TX(1937), Value(102.0)})})}; call(G.discs_4087, undefined, t203908, uint32_t(4)); });
(void)({ const Value t203909 = P15_91896; ({ const Value t203910[] = {({ const Value t203911[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t203911, uint32_t(5)); }), TX(2581)}; invoke(t203909, NM(202), SITE(134963), t203910, uint32_t(2)); }); });
(void)({ const Value t203912 = P15_91896; ({ const Value t203913[] = {({ const Value t203914[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t203914, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203912, NM(266), SITE(134964), t203913, uint32_t(4)); }); });
(void)({ const Value t203915 = P15_91896; ({ const Value t203916[] = {TX(9121), Value(3.4), TX(2581), Value(1.0)}; invoke(t203915, NM(204), SITE(134965), t203916, uint32_t(4)); }); });
(void)({ const Value t203917 = P15_91896; ({ const Value t203918[] = {({ const Value t203919[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov2_4026, undefined, t203919, uint32_t(3)); }), TX(2581)}; invoke(t203917, NM(127), SITE(134966), t203918, uint32_t(2)); }); });
(void)({ const Value t203920 = P15_91896; ({ const Value t203921[] = {({ const Value t203922[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov2_4026, undefined, t203922, uint32_t(3)); }), TX(1681), Value(0.8)}; invoke(t203920, NM(127), SITE(134967), t203921, uint32_t(3)); }); });
(void)({ const Value t203923[] = {P15_91896, Value(58.0), TX(2597)}; call(G.plate5_7256, undefined, t203923, uint32_t(3)); });
(void)({ const Value t203924[] = {P15_91896, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2581)}; call(G.ears2_4041, undefined, t203924, uint32_t(6)); });
return undefined;
}
// back 123075
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92205 = c[0]; 
(void)({ const Value t205595 = P15_92205; ({ const Value t205596[] = {({ const Value t205597[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx2_4025, undefined, t205597, uint32_t(4)); }), TX(242), Value(0.25)}; invoke(t205595, NM(202), SITE(135463), t205596, uint32_t(3)); }); });
Value b_92206 = ({ const Value t205598[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx2_4025, undefined, t205598, uint32_t(5)); });
(void)({ const Value t205599 = P15_92205; ({ const Value t205600[] = {b_92206, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t205599, NM(202), SITE(135464), t205600, uint32_t(2)); }); });
(void)({ const Value t205601 = P15_92205; ({ const Value t205602[] = {b_92206, Value(0.6), TX(242), Value(0.7)}; invoke(t205601, NM(204), SITE(135465), t205602, uint32_t(4)); }); });
{ double i_92207 = 0.0;
for (; (i_92207 < 3.0); (i_92207 = (i_92207 + 1.0))) {
(void)({ const Value t205604 = P15_92205; ({ const Value t205605[] = {({ const Value t205606[] = {listed({Value((44.0 + (i_92207 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_92207 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_92207 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_92207 * 9.0))), Value(83.0)})}; call(G.pp_4024, undefined, t205606, uint32_t(4)); }), TX(46), Value(0.85)}; invoke(t205604, NM(127), SITE(135466), t205605, uint32_t(3)); }); });
} }
(void)({ const Value t205607[] = {P15_92205, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9208), Value(false), Value(1.4)}; call(G.lam_7252, undefined, t205607, uint32_t(5)); });
(void)({ const Value t205608 = P15_92205; ({ const Value t205609[] = {({ const Value t205610[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_4024, undefined, t205610, uint32_t(3)); }), TX(46)}; invoke(t205608, NM(127), SITE(135467), t205609, uint32_t(2)); }); });
(void)({ const Value t205611[] = {P15_92205, Value(75.0)}; call(G.plate5_7256, undefined, t205611, uint32_t(2)); });
(void)({ const Value t205612 = P15_92205; ({ const Value t205613[] = {({ const Value t205614[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx2_4025, undefined, t205614, uint32_t(4)); }), TX(2581)}; invoke(t205612, NM(127), SITE(135468), t205613, uint32_t(2)); }); });
return undefined;
}
// pts2 124738
Value w15659(const Call& c) { (void)c;     Value t_92529 = c[0]; 
return ({ const Value t207580 = ({ const Value t207578 = ({ const Value t207577 = t_92529; invoke(t207577, NM(611), SITE(136155), nullptr, uint32_t(0)); }); ({ const Value t207579[] = {regex(TX(323), "")}; invoke(t207578, NM(20), SITE(136156), t207579, uint32_t(1)); }); }); ({ const Value t207581[] = {Value(function(w15660, "", 1, {}, 2))}; invoke(t207580, NM(16), SITE(136157), t207581, uint32_t(1)); }); });
}
// function 126944
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93122 = c[0]; 
return ({ const Value t212076[] = {({ const Value t212077[] = {s2_93122}; call(G.list2_4178, undefined, t212077, uint32_t(1)); }), Value(true)}; call(G.curve3_4179, undefined, t212076, uint32_t(2)); });
}
// slats2 129359
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93720 = c[0]; Value x_93721 = c[1]; Value y_93722 = c[2]; Value w_93723 = c[3]; Value h4_93724 = c[4]; Value t216882 = c[5]; if (t216882.undef()) t216882 = Value(4.0); Value n3_93725 = t216882; Value t216883 = c[6]; if (t216883.undef()) t216883 = TX(2581); Value rim4_93726 = t216883; 
Value b_93727 = ({ const Value t216884[] = {x_93721, y_93722, w_93723, h4_93724, Value(1.0)}; call(G.box7_4235, undefined, t216884, uint32_t(5)); });
(void)({ const Value t216885 = P15_93720; ({ const Value t216886[] = {b_93727, TX(242)}; invoke(t216885, NM(202), SITE(139312), t216886, uint32_t(2)); }); });
{ double i_93728 = 1.0;
for (; less(Value(i_93728), n3_93725, 2); (i_93728 = (i_93728 + 1.0))) {
(void)({ const Value t216888 = P15_93720; ({ const Value t216889[] = {glue({TX(260), Value(((num(x_93721) - (num(w_93723) / 2.0)) + 1.0)), TX(1), Value(({ double t216891 = (num(y_93722) - (num(h4_93724) / 2.0)); (t216891 + ({ double t216890 = (i_93728 * num(h4_93724)); (t216890 / num(add(n3_93725, Value(1.0)))); })); })), TX(2577), Value((num(w_93723) - 2.0))}), Value(0.5), TX(2603), Value(0.5)}; invoke(t216888, NM(204), SITE(139313), t216889, uint32_t(4)); }); });
} }
(void)({ const Value t216892 = P15_93720; ({ const Value t216893[] = {glue({TX(260), x_93721, TX(1), Value(((num(y_93722) - (num(h4_93724) / 2.0)) + 1.0)), TX(2578), Value((num(h4_93724) - 2.0))}), Value(0.5), TX(2603), Value(0.55)}; invoke(t216892, NM(204), SITE(139314), t216893, uint32_t(4)); }); });
(void)({ const Value t216894 = P15_93720; ({ const Value t216895[] = {b_93727, Value(0.6), rim4_93726, Value(0.9)}; invoke(t216894, NM(204), SITE(139315), t216895, uint32_t(4)); }); });
return undefined;
}
// rear 129856
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93808 = c[0]; 
Value D10_93809 = ({ const Value t217666[] = {G.B21_4248}; call(G.sym_4232, undefined, t217666, uint32_t(1)); });
(void)({ const Value t217667 = P15_93808; ({ const Value t217668[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t217667, NM(719), SITE(139636), t217668, uint32_t(3)); }); });
(void)({ const Value t217669[] = {P15_93808, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4238, undefined, t217669, uint32_t(4)); });
(void)({ const Value t217670 = P15_93808; ({ const Value t217671[] = {D10_93809}; invoke(t217670, NM(202), SITE(139637), t217671, uint32_t(1)); }); });
(void)({ const Value t217672[] = {P15_93808, D10_93809, Value(89.8), Value(23.0), Value(144.2)}; call(G.round12_4236, undefined, t217672, uint32_t(5)); });
(void)({ const Value t217673[] = {P15_93808, D10_93809, Value(54.0), Value(62.0), Value(68.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t217673, uint32_t(7)); });
(void)({ const Value t217674[] = {P15_93808, D10_93809, Value(33.0), Value(45.0), Value(57.0), TX(356), Value(0.3)}; call(G.band6_4237, undefined, t217674, uint32_t(7)); });
Value W9_93810 = TX(11290);
(void)({ const Value t217675[] = {P15_93808, W9_93810, TX(11291), Value(103.0), Value(132.0)}; call(G.pane7_4239, undefined, t217675, uint32_t(5)); });
(void)({ const Value t217676 = P15_93808; ({ const Value t217677[] = {W9_93810, Value(0.45), TX(2576), Value(0.7)}; invoke(t217676, NM(204), SITE(139638), t217677, uint32_t(4)); }); });
Value S37_93811 = TX(11292);
(void)({ const Value t217678 = P15_93808; ({ const Value t217679[] = {S37_93811}; invoke(t217678, NM(202), SITE(139639), t217679, uint32_t(1)); }); });
(void)({ const Value t217680 = P15_93808; ({ const Value t217681[] = {S37_93811, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t217680, NM(266), SITE(139640), t217681, uint32_t(4)); }); });
(void)({ const Value t217682 = P15_93808; ({ const Value t217683[] = {TX(11293), Value(0.5), TX(2576), Value(0.8)}; invoke(t217682, NM(204), SITE(139641), t217683, uint32_t(4)); }); });
(void)({ const Value t217684 = P15_93808; ({ const Value t217685[] = {TX(362), TX(11294), TX(8997)}; invoke(t217684, NM(287), SITE(139642), t217685, uint32_t(3)); }); });
(void)({ const Value t217686 = P15_93808; ({ const Value t217687[] = {({ const Value t217688[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4234, undefined, t217688, uint32_t(4)); }), TX(242)}; invoke(t217686, NM(202), SITE(139643), t217687, uint32_t(2)); }); });
(void)({ const Value t217689 = P15_93808; ({ const Value t217690[] = {TX(11295), Value(1.2), TX(242), Value(1.0)}; invoke(t217689, NM(204), SITE(139644), t217690, uint32_t(4)); }); });
(void)({ const Value t217691 = P15_93808; ({ const Value t217692[] = {TX(11296), Value(0.8), TX(242), Value(1.0)}; invoke(t217691, NM(204), SITE(139645), t217692, uint32_t(4)); }); });
(void)({ const Value t217693 = P15_93808; ({ const Value t217694[] = {TX(11297), TX(2581)}; invoke(t217693, NM(202), SITE(139646), t217694, uint32_t(2)); }); });
(void)({ const Value t217695 = P15_93808; ({ const Value t217696[] = {TX(11298), Value(0.55), TX(2576), Value(0.85)}; invoke(t217695, NM(570), SITE(139647), t217696, uint32_t(4)); }); });
(void)({ const Value t217697 = P15_93808; ({ const Value t217698[] = {TX(11299), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t217697, NM(1869), SITE(139648), t217698, uint32_t(4)); }); });
(void)({ const Value t217699 = P15_93808; ({ const Value t217700[] = {TX(11300), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t217699, NM(1869), SITE(139649), t217700, uint32_t(4)); }); });
(void)({ const Value t217701 = P15_93808; ({ const Value t217702[] = {({ const Value t217703[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4234, undefined, t217703, uint32_t(3)); }), TX(2603)}; invoke(t217701, NM(202), SITE(139650), t217702, uint32_t(2)); }); });
(void)({ const Value t217704 = P15_93808; ({ const Value t217705[] = {({ const Value t217706[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4234, undefined, t217706, uint32_t(3)); }), TX(242)}; invoke(t217704, NM(202), SITE(139651), t217705, uint32_t(2)); }); });
(void)({ const Value t217707 = P15_93808; ({ const Value t217708[] = {({ const Value t217709[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4234, undefined, t217709, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217707, NM(204), SITE(139652), t217708, uint32_t(4)); }); });
Value L3_93812 = TX(11301);
(void)({ const Value t217710 = P15_93808; ({ const Value t217711[] = {L3_93812, TX(242)}; invoke(t217710, NM(127), SITE(139653), t217711, uint32_t(2)); }); });
(void)({ const Value t217712 = P15_93808; ({ const Value t217713[] = {TX(47), TX(11302), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t217712, NM(287), SITE(139654), t217713, uint32_t(3)); }); });
(void)({ const Value t217714 = P15_93808; ({ const Value t217715[] = {TX(11303), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217714, NM(127), SITE(139655), t217715, uint32_t(2)); }); });
(void)({ const Value t217716 = P15_93808; ({ const Value t217717[] = {TX(11304), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217716, NM(127), SITE(139656), t217717, uint32_t(2)); }); });
(void)({ const Value t217718 = P15_93808; ({ const Value t217719[] = {TX(1937), TX(11305), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t217718, NM(287), SITE(139657), t217719, uint32_t(3)); }); });
(void)({ const Value t217720 = P15_93808; ({ const Value t217721[] = {TX(2595), TX(11306), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t217720, NM(287), SITE(139658), t217721, uint32_t(3)); }); });
(void)({ const Value t217722 = P15_93808; ({ const Value t217723[] = {TX(11307), Value(0.7), TX(242), Value(1.0)}; invoke(t217722, NM(570), SITE(139659), t217723, uint32_t(4)); }); });
(void)({ const Value t217724 = P15_93808; ({ const Value t217725[] = {L3_93812, Value(0.45), TX(2576), Value(0.8)}; invoke(t217724, NM(570), SITE(139660), t217725, uint32_t(4)); }); });
(void)({ const Value t217726 = P15_93808; ({ const Value t217727[] = {TX(11308), Value(0.4), TX(2576), Value(0.45)}; invoke(t217726, NM(570), SITE(139661), t217727, uint32_t(4)); }); });
Value N8_93813 = TX(11309);
(void)({ const Value t217728 = P15_93808; ({ const Value t217729[] = {N8_93813, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t217728, NM(266), SITE(139662), t217729, uint32_t(4)); }); });
(void)({ const Value t217730 = P15_93808; ({ const Value t217731[] = {({ const Value t217732[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4235, undefined, t217732, uint32_t(5)); }), TX(242)}; invoke(t217730, NM(202), SITE(139663), t217731, uint32_t(2)); }); });
(void)({ const Value t217733 = P15_93808; ({ const Value t217734[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t217733, NM(631), SITE(139664), t217734, uint32_t(4)); }); });
(void)({ const Value t217735 = P15_93808; ({ const Value t217736[] = {TX(192), TX(11310), TX(8997)}; invoke(t217735, NM(287), SITE(139665), t217736, uint32_t(3)); }); });
Value U2_93814 = TX(11311);
(void)({ const Value t217737 = P15_93808; ({ const Value t217738[] = {U2_93814, TX(2581)}; invoke(t217737, NM(202), SITE(139666), t217738, uint32_t(2)); }); });
(void)({ const Value t217739 = P15_93808; ({ const Value t217740[] = {U2_93814, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t217739, NM(266), SITE(139667), t217740, uint32_t(4)); }); });
(void)({ const Value t217741 = P15_93808; ({ const Value t217742[] = {TX(11312), TX(242)}; invoke(t217741, NM(202), SITE(139668), t217742, uint32_t(2)); }); });
{ double x_93815 = (-40.0);
for (; (x_93815 <= 40.0); (void)(x_93815 = (x_93815 + 4.0))) {
(void)({ const Value t217744 = P15_93808; ({ const Value t217745[] = {glue({TX(260), Value(x_93815), TX(11313)}), Value(0.4), TX(2603), Value(0.5)}; invoke(t217744, NM(204), SITE(139669), t217745, uint32_t(4)); }); });
} }
(void)({ const Value t217746 = P15_93808; ({ const Value t217747[] = {U2_93814, Value(0.4), TX(2576), Value(0.6)}; invoke(t217746, NM(204), SITE(139670), t217747, uint32_t(4)); }); });
(void)({ const Value t217748 = P15_93808; ({ const Value t217749[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t217748, NM(898), SITE(139671), t217749, uint32_t(3)); }); });
(void)({ const Value t217750 = P15_93808; ({ const Value t217751[] = {({ const Value t217752[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4234, undefined, t217752, uint32_t(3)); }), Value(0.8), TX(363), Value(0.9)}; invoke(t217750, NM(570), SITE(139672), t217751, uint32_t(4)); }); });
return undefined;
}
// front 130385
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93915 = c[0]; 
Value D10_93916 = ({ const Value t218577[] = {G.F22_4255}; call(G.sym_4232, undefined, t218577, uint32_t(1)); }); Value R5_93917 = ({ const Value t218578[] = {TX(11499)}; call(G.sym_4232, undefined, t218578, uint32_t(1)); });
(void)({ const Value t218579 = P15_93915; ({ const Value t218580[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t218579, NM(719), SITE(139999), t218580, uint32_t(3)); }); });
(void)({ const Value t218581[] = {P15_93915, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t218581, uint32_t(4)); });
(void)({ const Value t218582 = P15_93915; ({ const Value t218583[] = {D10_93916}; invoke(t218582, NM(202), SITE(140000), t218583, uint32_t(1)); }); });
(void)({ const Value t218584[] = {P15_93915, D10_93916, Value(86.0), Value(34.0), Value(182.0)}; call(G.round12_4236, undefined, t218584, uint32_t(5)); });
(void)({ const Value t218585[] = {P15_93915, D10_93916, Value(88.0), Value(104.0), Value(126.0), TX(289), Value(0.2)}; call(G.band6_4237, undefined, t218585, uint32_t(7)); });
(void)({ const Value t218586 = P15_93915; ({ const Value t218587[] = {R5_93917, TX(2632)}; invoke(t218586, NM(202), SITE(140001), t218587, uint32_t(2)); }); });
(void)({ const Value t218588 = P15_93915; ({ const Value t218589[] = {R5_93917, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218588, NM(266), SITE(140002), t218589, uint32_t(4)); }); });
(void)({ const Value t218590 = P15_93915; ({ const Value t218591[] = {TX(11500), Value(0.8), TX(2576), Value(0.6)}; invoke(t218590, NM(204), SITE(140003), t218591, uint32_t(4)); }); });
Value W9_93918 = TX(11501);
(void)({ const Value t218592[] = {P15_93915, W9_93918, TX(11502), Value(133.0), Value(175.0)}; call(G.pane7_4239, undefined, t218592, uint32_t(5)); });
(void)({ const Value t218593 = P15_93915; ({ const Value t218594[] = {W9_93918, Value(0.6), TX(2619), Value(0.7)}; invoke(t218593, NM(204), SITE(140004), t218594, uint32_t(4)); }); });
(void)({ const Value t218595 = P15_93915; ({ const Value t218596[] = {W9_93918, Value(0.25), TX(2576), Value(0.4)}; invoke(t218595, NM(204), SITE(140005), t218596, uint32_t(4)); }); });
(void)({ const Value t218597 = P15_93915; ({ const Value t218598[] = {TX(11503), Value(0.9), TX(2619), Value(0.95)}; invoke(t218597, NM(204), SITE(140006), t218598, uint32_t(4)); }); });
(void)({ const Value t218599 = P15_93915; ({ const Value t218600[] = {TX(11504), Value(0.9), TX(2619), Value(0.95)}; invoke(t218599, NM(204), SITE(140007), t218600, uint32_t(4)); }); });
for (Walk t218601(listed({Value(11.0), Value(57.0)})); t218601.next();) { Value x_93922 = t218601.now();
(void)({ const Value t218602 = P15_93915; ({ const Value t218603[] = {({ const Value t218604[] = {x_93922, Value(131.6), Value(1.3)}; call(G.ell_4234, undefined, t218604, uint32_t(3)); }), TX(2619)}; invoke(t218602, NM(202), SITE(140008), t218603, uint32_t(2)); }); });
}
(void)({ const Value t218605 = P15_93915; ({ const Value t218606[] = {TX(11505), Value(0.45), TX(2576), Value(0.45)}; invoke(t218605, NM(570), SITE(140009), t218606, uint32_t(4)); }); });
(void)({ const Value t218607 = P15_93915; ({ const Value t218608[] = {TX(11506), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218607, NM(266), SITE(140010), t218608, uint32_t(4)); }); });
(void)({ const Value t218609 = P15_93915; ({ const Value t218610[] = {TX(11507), Value(0.45), TX(356), Value(0.6)}; invoke(t218609, NM(204), SITE(140011), t218610, uint32_t(4)); }); });
(void)({ const Value t218611 = P15_93915; ({ const Value t218612[] = {TX(11508), Value(0.4), TX(356), Value(0.55)}; invoke(t218611, NM(204), SITE(140012), t218612, uint32_t(4)); }); });
Value G17_93919 = TX(11509);
(void)({ const Value t218613 = P15_93915; ({ const Value t218614[] = {G17_93919}; invoke(t218613, NM(202), SITE(140013), t218614, uint32_t(1)); }); });
(void)({ const Value t218615 = P15_93915; ({ const Value t218616[] = {G17_93919, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t218615, NM(266), SITE(140014), t218616, uint32_t(4)); }); });
(void)({ const Value t218617 = P15_93915; ({ const Value t218618[] = {G17_93919, Value(0.8), TX(2619), Value(0.8)}; invoke(t218617, NM(204), SITE(140015), t218618, uint32_t(4)); }); });
(void)({ const Value t218619 = P15_93915; ({ const Value t218620[] = {G17_93919, Value(0.3), TX(2576), Value(0.5)}; invoke(t218619, NM(204), SITE(140016), t218620, uint32_t(4)); }); });
{ double x_93923 = 6.0;
for (; (x_93923 < 58.0); (void)(x_93923 = (x_93923 + 2.3))) {
(void)({ const Value t218622 = P15_93915; ({ const Value t218623[] = {glue({TX(260), Value(x_93923), TX(11510), Value(x_93923), TX(9139)}), Value(1.2), TX(242), Value(1.0)}; invoke(t218622, NM(570), SITE(140017), t218623, uint32_t(4)); }); });
} }
(void)({ const Value t218624 = P15_93915; ({ const Value t218625[] = {({ const Value t218626[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4234, undefined, t218626, uint32_t(3)); }), TX(356), Value(0.35)}; invoke(t218624, NM(202), SITE(140018), t218625, uint32_t(3)); }); });
(void)({ const Value t218627 = P15_93915; ({ const Value t218628[] = {({ const Value t218629[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4234, undefined, t218629, uint32_t(3)); })}; invoke(t218627, NM(202), SITE(140019), t218628, uint32_t(1)); }); });
(void)({ const Value t218630 = P15_93915; ({ const Value t218631[] = {({ const Value t218632[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4234, undefined, t218632, uint32_t(3)); }), Value(1.6), TX(2619), Value(0.95)}; invoke(t218630, NM(204), SITE(140020), t218631, uint32_t(4)); }); });
(void)({ const Value t218633 = P15_93915; ({ const Value t218634[] = {({ const Value t218635[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4234, undefined, t218635, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t218633, NM(204), SITE(140021), t218634, uint32_t(4)); }); });
(void)({ const Value t218636 = P15_93915; ({ const Value t218637[] = {({ const Value t218638[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4234, undefined, t218638, uint32_t(4)); }), TX(356), Value(0.5)}; invoke(t218636, NM(127), SITE(140022), t218637, uint32_t(3)); }); });
(void)({ const Value t218639 = P15_93915; ({ const Value t218640[] = {({ const Value t218641[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4234, undefined, t218641, uint32_t(3)); }), TX(363)}; invoke(t218639, NM(127), SITE(140023), t218640, uint32_t(2)); }); });
(void)({ const Value t218642 = P15_93915; ({ const Value t218643[] = {({ const Value t218644[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4234, undefined, t218644, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218642, NM(570), SITE(140024), t218643, uint32_t(4)); }); });
(void)({ const Value t218645 = P15_93915; ({ const Value t218646[] = {({ const Value t218647[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4234, undefined, t218647, uint32_t(3)); }), TX(2603)}; invoke(t218645, NM(127), SITE(140025), t218646, uint32_t(2)); }); });
(void)({ const Value t218648 = P15_93915; ({ const Value t218649[] = {TX(212), ({ const Value t218650[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4234, undefined, t218650, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t218648, NM(287), SITE(140026), t218649, uint32_t(3)); }); });
{ double x_93924 = 55.6;
for (; (x_93924 < 70.0); (void)(x_93924 = (x_93924 + 1.9))) {
(void)({ const Value t218652 = P15_93915; ({ const Value t218653[] = {glue({TX(260), Value(x_93924), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_93924 - 62.4), 2.0))))), TX(241), Value(x_93924), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_93924 - 62.4), 2.0)))))}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218652, NM(570), SITE(140027), t218653, uint32_t(4)); }); });
} }
Value V5_93920 = ({ const Value t218654[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4235, undefined, t218654, uint32_t(5)); });
(void)({ const Value t218655 = P15_93915; ({ const Value t218656[] = {V5_93920, TX(2619)}; invoke(t218655, NM(127), SITE(140028), t218656, uint32_t(2)); }); });
(void)({ const Value t218657 = P15_93915; ({ const Value t218658[] = {V5_93920, Value(0.35), TX(2576), Value(0.7)}; invoke(t218657, NM(570), SITE(140029), t218658, uint32_t(4)); }); });
(void)({ const Value t218659 = P15_93915; ({ const Value t218660[] = {TX(1937), ({ const Value t218661[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4235, undefined, t218661, uint32_t(5)); }), TX(365)}; invoke(t218659, NM(287), SITE(140030), t218660, uint32_t(3)); }); });
{ double x_93925 = 55.0;
for (; (x_93925 < 72.0); (void)(x_93925 = (x_93925 + 2.0))) {
(void)({ const Value t218663 = P15_93915; ({ const Value t218664[] = {glue({TX(260), Value(x_93925), TX(11511)}), Value(0.25), TX(2576), Value(0.25)}; invoke(t218663, NM(570), SITE(140031), t218664, uint32_t(4)); }); });
} }
Value K_93921 = ({ const Value t218665[] = {TX(11512)}; call(G.sym_4232, undefined, t218665, uint32_t(1)); });
(void)({ const Value t218666 = P15_93915; ({ const Value t218667[] = {K_93921, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218666, NM(202), SITE(140032), t218667, uint32_t(2)); }); });
(void)({ const Value t218668 = P15_93915; ({ const Value t218669[] = {K_93921, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2576), Value(0.6)}), listed({Value(0.25), TX(2576), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.68), TX(263), Value(0.5)}), listed({Value(0.82), TX(2576), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218668, NM(266), SITE(140033), t218669, uint32_t(4)); }); });
(void)({ const Value t218670 = P15_93915; ({ const Value t218671[] = {K_93921, Value(0.4), TX(2576), Value(0.7)}; invoke(t218670, NM(204), SITE(140034), t218671, uint32_t(4)); }); });
(void)({ const Value t218672 = P15_93915; ({ const Value t218673[] = {TX(11513), Value(0.4), TX(2576), Value(0.6)}; invoke(t218672, NM(570), SITE(140035), t218673, uint32_t(4)); }); });
(void)({ const Value t218674 = P15_93915; ({ const Value t218675[] = {({ const Value t218676[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t218676, uint32_t(5)); }), TX(242)}; invoke(t218674, NM(202), SITE(140036), t218675, uint32_t(2)); }); });
(void)({ const Value t218677 = P15_93915; ({ const Value t218678[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t218677, NM(631), SITE(140037), t218678, uint32_t(4)); }); });
return undefined;
}
// front 131272
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94193 = c[0]; 
(void)({ const Value t220140 = P15_94193; ({ const Value t220141[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t220140, NM(719), SITE(140617), t220141, uint32_t(3)); }); });
(void)({ const Value t220142 = P15_94193; ({ const Value t220143[] = {TX(11813), TX(242)}; invoke(t220142, NM(202), SITE(140618), t220143, uint32_t(2)); }); });
(void)({ const Value t220144 = P15_94193; ({ const Value t220145[] = {TX(11814), TX(1850)}; invoke(t220144, NM(202), SITE(140619), t220145, uint32_t(2)); }); });
(void)({ const Value t220146 = P15_94193; ({ const Value t220147[] = {TX(11815), TX(356)}; invoke(t220146, NM(127), SITE(140620), t220147, uint32_t(2)); }); });
Value O2_94194 = ({ const Value t220148[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4264, undefined, t220148, uint32_t(1)); });
(void)({ const Value t220149[] = {P15_94193, O2_94194, Value(89.2), Value(136.0), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t220149, uint32_t(5)); });
(void)({ const Value t220150[] = {P15_94193, ({ const Value t220151[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4264, undefined, t220151, uint32_t(1)); }), ({ const Value t220152[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4264, undefined, t220152, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane8_4269, undefined, t220150, uint32_t(5)); });
(void)({ const Value t220153 = P15_94193; ({ const Value t220154[] = {TX(11816), Value(0.9), TX(242)}; invoke(t220153, NM(204), SITE(140621), t220154, uint32_t(3)); }); });
(void)({ const Value t220155 = P15_94193; ({ const Value t220156[] = {TX(11817), Value(0.9), TX(242)}; invoke(t220155, NM(204), SITE(140622), t220156, uint32_t(3)); }); });
(void)({ const Value t220157 = P15_94193; ({ const Value t220158[] = {({ const Value t220159[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4264, undefined, t220159, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.45), TX(289), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t220157, NM(266), SITE(140623), t220158, uint32_t(4)); }); });
(void)({ const Value t220160 = P15_94193; ({ const Value t220161[] = {TX(11818), Value(0.5), TX(2576), Value(0.8)}; invoke(t220160, NM(570), SITE(140624), t220161, uint32_t(4)); }); });
(void)({ const Value t220162 = P15_94193; ({ const Value t220163[] = {TX(11819), TX(356), Value(0.5)}; invoke(t220162, NM(127), SITE(140625), t220163, uint32_t(3)); }); });
(void)({ const Value t220164 = P15_94193; ({ const Value t220165[] = {TX(11820), Value(0.8), TX(289), Value(0.6)}; invoke(t220164, NM(570), SITE(140626), t220165, uint32_t(4)); }); });
(void)({ const Value t220166 = P15_94193; ({ const Value t220167[] = {TX(11821), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220166, NM(1869), SITE(140627), t220167, uint32_t(4)); }); });
(void)({ const Value t220168 = P15_94193; ({ const Value t220169[] = {({ const Value t220170[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220170, uint32_t(1)); }), TX(387)}; invoke(t220168, NM(202), SITE(140628), t220169, uint32_t(2)); }); });
(void)({ const Value t220171 = P15_94193; ({ const Value t220172[] = {({ const Value t220173[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220173, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220171, NM(266), SITE(140629), t220172, uint32_t(4)); }); });
(void)({ const Value t220174 = P15_94193; ({ const Value t220175[] = {({ const Value t220177 = ({ const Value t220176[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220176, uint32_t(1)); }); ({ const Value t220178[] = {TX(3766), TX(2)}; invoke(t220177, NM(1573), SITE(140630), t220178, uint32_t(2)); }); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t220174, NM(204), SITE(140631), t220175, uint32_t(4)); }); });
Value g_94195 = ({ const Value t220179[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4264, undefined, t220179, uint32_t(1)); });
(void)({ const Value t220180 = P15_94193; ({ const Value t220181[] = {g_94195, TX(242)}; invoke(t220180, NM(202), SITE(140632), t220181, uint32_t(2)); }); });
{ double y_94199 = 55.6;
for (; (y_94199 < 64.6); (void)(y_94199 = (y_94199 + 1.8))) {
(void)({ const Value t220183 = P15_94193; ({ const Value t220184[] = {glue({TX(260), Value(((-37.0) - ((y_94199 - 56.0) * 0.2))), TX(1), Value(y_94199), TX(241), Value((37.0 + ((y_94199 - 56.0) * 0.2))), TX(1), Value(y_94199)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t220183, NM(204), SITE(140633), t220184, uint32_t(4)); }); });
} }
(void)({ const Value t220185 = P15_94193; ({ const Value t220186[] = {g_94195, Value(0.4), TX(2576), Value(0.8)}; invoke(t220185, NM(204), SITE(140634), t220186, uint32_t(4)); }); });
Value L3_94196 = TX(11822);
(void)({ const Value t220187 = P15_94193; ({ const Value t220188[] = {L3_94196, TX(242)}; invoke(t220187, NM(127), SITE(140635), t220188, uint32_t(2)); }); });
(void)({ const Value t220189 = P15_94193; ({ const Value t220190[] = {TX(212), L3_94196, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t220189, NM(287), SITE(140636), t220190, uint32_t(3)); }); });
if (!truthy(({ const Value t220191[] = {P15_94193, TX(212)}; call(G.on2_4270, undefined, t220191, uint32_t(2)); }))) {
{
(void)({ const Value t220192 = P15_94193; ({ const Value t220193[] = {L3_94196, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t220192, NM(1869), SITE(140637), t220193, uint32_t(4)); }); });
(void)({ const Value t220194 = P15_94193; ({ const Value t220195[] = {({ const Value t220196[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4267, undefined, t220196, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t220194, NM(127), SITE(140638), t220195, uint32_t(2)); }); });
(void)({ const Value t220197 = P15_94193; ({ const Value t220198[] = {({ const Value t220199[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4267, undefined, t220199, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t220197, NM(1869), SITE(140639), t220198, uint32_t(4)); }); });
(void)({ const Value t220200 = P15_94193; ({ const Value t220201[] = {({ const Value t220202[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4267, undefined, t220202, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t220200, NM(127), SITE(140640), t220201, uint32_t(2)); }); });
(void)({ const Value t220203 = P15_94193; ({ const Value t220204[] = {({ const Value t220205[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4267, undefined, t220205, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t220203, NM(127), SITE(140641), t220204, uint32_t(2)); }); });
(void)({ const Value t220206 = P15_94193; ({ const Value t220207[] = {({ const Value t220208[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4267, undefined, t220208, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t220206, NM(1869), SITE(140642), t220207, uint32_t(4)); }); });
(void)({ const Value t220209 = P15_94193; ({ const Value t220210[] = {({ const Value t220211[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4267, undefined, t220211, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t220209, NM(127), SITE(140643), t220210, uint32_t(2)); }); });
(void)({ const Value t220212 = P15_94193; ({ const Value t220213[] = {TX(11823), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t220212, NM(127), SITE(140644), t220213, uint32_t(3)); }); });
}
}
(void)({ const Value t220214 = P15_94193; ({ const Value t220215[] = {TX(11824), TX(263), Value(0.3)}; invoke(t220214, NM(127), SITE(140645), t220215, uint32_t(3)); }); });
(void)({ const Value t220216 = P15_94193; ({ const Value t220217[] = {L3_94196, Value(0.5), TX(242), Value(0.9)}; invoke(t220216, NM(570), SITE(140646), t220217, uint32_t(4)); }); });
(void)({ const Value t220218 = P15_94193; ({ const Value t220219[] = {TX(11825), Value(0.5), TX(2576), Value(0.8)}; invoke(t220218, NM(570), SITE(140647), t220219, uint32_t(4)); }); });
(void)({ const Value t220220 = P15_94193; ({ const Value t220221[] = {({ const Value t220222[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4264, undefined, t220222, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t220220, NM(266), SITE(140648), t220221, uint32_t(4)); }); });
(void)({ const Value t220223 = P15_94193; ({ const Value t220224[] = {TX(11826), TX(356)}; invoke(t220223, NM(127), SITE(140649), t220224, uint32_t(2)); }); });
(void)({ const Value t220225 = P15_94193; ({ const Value t220226[] = {TX(11827), TX(242)}; invoke(t220225, NM(127), SITE(140650), t220226, uint32_t(2)); }); });
(void)({ const Value t220227 = P15_94193; ({ const Value t220228[] = {TX(1937), TX(11828), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t220227, NM(287), SITE(140651), t220228, uint32_t(3)); }); });
{ double x_94200 = 70.4;
for (; (x_94200 < 79.0); (void)(x_94200 = (x_94200 + 1.5))) {
(void)({ const Value t220230 = P15_94193; ({ const Value t220231[] = {glue({TX(260), Value(x_94200), TX(11829), Value(x_94200), TX(11830)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t220230, NM(570), SITE(140652), t220231, uint32_t(4)); }); });
} }
(void)({ const Value t220232 = P15_94193; ({ const Value t220233[] = {TX(11831), TX(242)}; invoke(t220232, NM(127), SITE(140653), t220233, uint32_t(2)); }); });
(void)({ const Value t220234 = P15_94193; ({ const Value t220235[] = {TX(11832), Value(0.4), TX(2576), Value(0.45)}; invoke(t220234, NM(570), SITE(140654), t220235, uint32_t(4)); }); });
(void)({ const Value t220236 = P15_94193; ({ const Value t220237[] = {TX(11833), TX(289), Value(0.3)}; invoke(t220236, NM(127), SITE(140655), t220237, uint32_t(3)); }); });
Value m3_94197 = TX(11834);
(void)({ const Value t220238 = P15_94193; ({ const Value t220239[] = {m3_94197, TX(242)}; invoke(t220238, NM(202), SITE(140656), t220239, uint32_t(2)); }); });
(void)({ const Value t220240 = P15_94193; ({ const Value t220241[] = {TX(11835), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t220240, NM(266), SITE(140657), t220241, uint32_t(4)); }); });
{ double y_94201 = 29.8;
for (; (y_94201 < 42.6); (void)(y_94201 = (y_94201 + 1.7))) {
(void)({ const Value t220243 = P15_94193; ({ const Value t220244[] = {glue({TX(11836), Value(y_94201), TX(11837), Value(y_94201)}), Value(0.7), TX(242), Value(0.75)}; invoke(t220243, NM(204), SITE(140658), t220244, uint32_t(4)); }); });
} }
(void)({ const Value t220245 = P15_94193; ({ const Value t220246[] = {TX(11838), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220245, NM(127), SITE(140659), t220246, uint32_t(2)); }); });
(void)({ const Value t220247 = P15_94193; ({ const Value t220248[] = {m3_94197, Value(0.5), TX(2576), Value(0.8)}; invoke(t220247, NM(204), SITE(140660), t220248, uint32_t(4)); }); });
(void)({ const Value t220249 = P15_94193; ({ const Value t220250[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t220249, NM(631), SITE(140661), t220250, uint32_t(4)); }); });
(void)({ const Value t220251 = P15_94193; ({ const Value t220252[] = {TX(11839), TX(242)}; invoke(t220251, NM(127), SITE(140662), t220252, uint32_t(2)); }); });
(void)({ const Value t220253 = P15_94193; ({ const Value t220254[] = {TX(11840), Value(0.8), TX(356)}; invoke(t220253, NM(570), SITE(140663), t220254, uint32_t(3)); }); });
(void)({ const Value t220255 = P15_94193; ({ const Value t220256[] = {TX(11841), Value(0.4), TX(2576), Value(0.5)}; invoke(t220255, NM(204), SITE(140664), t220256, uint32_t(4)); }); });
Value li_94198 = TX(11842);
(void)({ const Value t220257 = P15_94193; ({ const Value t220258[] = {li_94198, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220257, NM(202), SITE(140665), t220258, uint32_t(2)); }); });
(void)({ const Value t220259 = P15_94193; ({ const Value t220260[] = {li_94198, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t220259, NM(266), SITE(140666), t220260, uint32_t(4)); }); });
(void)({ const Value t220261 = P15_94193; ({ const Value t220262[] = {TX(11843), Value(0.5), TX(2576), Value(0.5)}; invoke(t220261, NM(570), SITE(140667), t220262, uint32_t(4)); }); });
return undefined;
}
// dash 132837
Value w16018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94591 = c[0]; 
Value T5_94592 = TX(12331);
(void)({ const Value t222741 = P15_94591; ({ const Value t222742[] = {T5_94592, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t222741, NM(202), SITE(141635), t222742, uint32_t(2)); }); });
(void)({ const Value t222743 = P15_94591; ({ const Value t222744[] = {TX(12332), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t222743, NM(266), SITE(141636), t222744, uint32_t(4)); }); });
Value A3_94593 = TX(12333);
(void)({ const Value t222745[] = {P15_94591, A3_94593, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4300, undefined, t222745, uint32_t(6)); });
(void)({ const Value t222746 = P15_94591; ({ const Value t222747[] = {A3_94593, Value(0.5), TX(2619), Value(0.85)}; invoke(t222746, NM(204), SITE(141637), t222747, uint32_t(4)); }); });
for (Walk t222748(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t222748.next();) { const Value t222749 = listOf(t222748.now()); Value x_94596 = element(t222749, 0.0); Value y_94597 = element(t222749, 1.0);
{
(void)({ const Value t222750 = P15_94591; ({ const Value t222751[] = {({ const Value t222752[] = {x_94596, y_94597, Value(0.5)}; call(G.ell_4234, undefined, t222752, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t222750, NM(202), SITE(141638), t222751, uint32_t(2)); }); });
(void)({ const Value t222753 = P15_94591; ({ const Value t222754[] = {({ const Value t222755[] = {x_94596, y_94597, Value(0.5)}; call(G.ell_4234, undefined, t222755, uint32_t(3)); }), Value(0.15), TX(2619), Value(0.7)}; invoke(t222753, NM(204), SITE(141639), t222754, uint32_t(4)); }); });
}
}
for (Walk t222756(listed({Value((-42.0)), Value((-37.2))})); t222756.next();) { Value x_94598 = t222756.now();
{
(void)({ const Value t222757[] = {P15_94591, x_94598, Value((-26.0))}; call(G.rocker_4301, undefined, t222757, uint32_t(3)); });
}
}
(void)({ const Value t222758 = P15_94591; ({ const Value t222759[] = {({ const Value t222760[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4235, undefined, t222760, uint32_t(5)); }), TX(242)}; invoke(t222758, NM(202), SITE(141640), t222759, uint32_t(2)); }); });
(void)({ const Value t222761 = P15_94591; ({ const Value t222762[] = {({ const Value t222763[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4235, undefined, t222763, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t222761, NM(202), SITE(141641), t222762, uint32_t(2)); }); });
(void)({ const Value t222764 = P15_94591; ({ const Value t222765[] = {({ const Value t222766[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4235, undefined, t222766, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.85)}; invoke(t222764, NM(204), SITE(141642), t222765, uint32_t(4)); }); });
(void)({ const Value t222767[] = {P15_94591, Value((-37.2)), Value((-32.6))}; call(G.rocker_4301, undefined, t222767, uint32_t(3)); });
(void)({ const Value t222768[] = {P15_94591, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4301, undefined, t222768, uint32_t(5)); });
(void)({ const Value t222769[] = {P15_94591, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4301, undefined, t222769, uint32_t(5)); });
Value B13_94594 = TX(12334); Value G17_94595 = TX(12335);
(void)({ const Value t222770[] = {P15_94591, B13_94594, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4300, undefined, t222770, uint32_t(6)); });
(void)({ const Value t222771[] = {P15_94591, G17_94595, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4300, undefined, t222771, uint32_t(6)); });
(void)({ const Value t222772 = P15_94591; ({ const Value t222773[] = {G17_94595, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t222772, NM(266), SITE(141643), t222773, uint32_t(4)); }); });
(void)({ const Value t222774 = P15_94591; ({ const Value t222775[] = {TX(12336), Value(0.5), TX(2619), Value(0.8)}; invoke(t222774, NM(204), SITE(141644), t222775, uint32_t(4)); }); });
(void)({ const Value t222776 = P15_94591; ({ const Value t222777[] = {({ const Value t222778[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4235, undefined, t222778, uint32_t(5)); }), TX(242)}; invoke(t222776, NM(202), SITE(141645), t222777, uint32_t(2)); }); });
(void)({ const Value t222779 = P15_94591; ({ const Value t222780[] = {({ const Value t222781[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4235, undefined, t222781, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t222779, NM(204), SITE(141646), t222780, uint32_t(4)); }); });
(void)({ const Value t222782 = P15_94591; ({ const Value t222783[] = {({ const Value t222784[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4235, undefined, t222784, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t222782, NM(202), SITE(141647), t222783, uint32_t(2)); }); });
(void)({ const Value t222785 = P15_94591; ({ const Value t222786[] = {TX(12337), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t222785, NM(204), SITE(141648), t222786, uint32_t(4)); }); });
{ double i_94599 = 0.0;
for (; (i_94599 < 5.0); (i_94599 = (i_94599 + 1.0))) {
(void)({ const Value t222788 = P15_94591; ({ const Value t222789[] = {({ const Value t222790[] = {Value((30.8 + (i_94599 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4235, undefined, t222790, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t222788, NM(202), SITE(141649), t222789, uint32_t(2)); }); });
} }
for (Walk t222791(listed({Value(27.8), Value(41.4)})); t222791.next();) { Value x_94600 = t222791.now();
{
(void)({ const Value t222792 = P15_94591; ({ const Value t222793[] = {({ const Value t222794[] = {x_94600, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t222794, uint32_t(5)); }), TX(2619)}; invoke(t222792, NM(202), SITE(141650), t222793, uint32_t(2)); }); });
(void)({ const Value t222795 = P15_94591; ({ const Value t222796[] = {glue({TX(260), x_94600, TX(12338)}), Value(0.3), TX(242), Value(0.7)}; invoke(t222795, NM(204), SITE(141651), t222796, uint32_t(4)); }); });
}
}
(void)({ const Value t222797 = P15_94591; ({ const Value t222798[] = {TX(12339), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t222797, NM(202), SITE(141652), t222798, uint32_t(2)); }); });
(void)({ const Value t222799 = P15_94591; ({ const Value t222800[] = {TX(12340), Value(0.4), TX(242), Value(0.8)}; invoke(t222799, NM(204), SITE(141653), t222800, uint32_t(4)); }); });
(void)({ const Value t222801[] = {P15_94591, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2619)}; call(G.slats2_4261, undefined, t222801, uint32_t(7)); });
(void)({ const Value t222802[] = {P15_94591, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2619)}; call(G.slats2_4261, undefined, t222802, uint32_t(7)); });
(void)({ const Value t222803 = P15_94591; ({ const Value t222804[] = {TX(12341), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t222803, NM(202), SITE(141654), t222804, uint32_t(2)); }); });
(void)({ const Value t222805 = P15_94591; ({ const Value t222806[] = {TX(12342), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t222805, NM(266), SITE(141655), t222806, uint32_t(4)); }); });
(void)({ const Value t222807 = P15_94591; ({ const Value t222808[] = {TX(12343), Value(0.4), TX(242), Value(0.8)}; invoke(t222807, NM(204), SITE(141656), t222808, uint32_t(4)); }); });
(void)({ const Value t222809 = P15_94591; ({ const Value t222810[] = {({ const Value t222811[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4234, undefined, t222811, uint32_t(3)); }), TX(2619)}; invoke(t222809, NM(202), SITE(141657), t222810, uint32_t(2)); }); });
(void)({ const Value t222812 = P15_94591; ({ const Value t222813[] = {({ const Value t222814[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4234, undefined, t222814, uint32_t(3)); }), TX(242)}; invoke(t222812, NM(202), SITE(141658), t222813, uint32_t(2)); }); });
(void)({ const Value t222815 = P15_94591; ({ const Value t222816[] = {TX(12344), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t222815, NM(266), SITE(141659), t222816, uint32_t(4)); }); });
(void)({ const Value t222817 = P15_94591; ({ const Value t222818[] = {({ const Value t222819[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4234, undefined, t222819, uint32_t(3)); }), TX(242)}; invoke(t222817, NM(202), SITE(141660), t222818, uint32_t(2)); }); });
(void)({ const Value t222820 = P15_94591; ({ const Value t222821[] = {({ const Value t222822[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4234, undefined, t222822, uint32_t(3)); }), TX(2619)}; invoke(t222820, NM(202), SITE(141661), t222821, uint32_t(2)); }); });
(void)({ const Value t222823 = P15_94591; ({ const Value t222824[] = {TX(12345), Value(0.3), TX(242), Value(0.9)}; invoke(t222823, NM(204), SITE(141662), t222824, uint32_t(4)); }); });
(void)({ const Value t222825[] = {P15_94591, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4240, undefined, t222825, uint32_t(5)); });
return undefined;
}
// draw 134793
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95076 = c[0]; 
(void)({ const Value t226304[] = {P15_95076, Value(3.4), Value(25.0)}; call(G.stalks_4195, undefined, t226304, uint32_t(3)); });
Value c2_95077 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t226305(listed({Value((-1.0)), Value(1.0)})); t226305.next();) { Value k_95079 = t226305.now();
{
(void)({ const Value t226306[] = {P15_95076, listed({listed({Value((num(k_95079) * 4.0)), Value(2.4)}), listed({Value((num(k_95079) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_95077}; call(G.spoke2_4193, undefined, t226306, uint32_t(5)); });
(void)({ const Value t226307 = P15_95076; ({ const Value t226308[] = {glue({TX(260), Value((num(k_95079) * 8.0)), TX(13025), Value((num(k_95079) * 16.4)), TX(13026)}), Value(0.4), TX(263), Value(0.25)}; invoke(t226307, NM(204), SITE(142982), t226308, uint32_t(4)); }); });
}
}
(void)({ const Value t226309[] = {P15_95076, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_95077}; call(G.spoke2_4193, undefined, t226309, uint32_t(5)); });
(void)({ const Value t226310[] = {P15_95076, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4192, undefined, t226310, uint32_t(4)); });
Value h4_95078 = ({ const Value t226311[] = {TX(13027)}; call(G.half2_4181, undefined, t226311, uint32_t(1)); });
(void)({ const Value t226312 = P15_95076; ({ const Value t226313[] = {h4_95078, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t226312, NM(266), SITE(142983), t226313, uint32_t(4)); }); });
(void)({ const Value t226314 = P15_95076; ({ const Value t226315[] = {h4_95078, Value(0.45), TX(242), Value(0.8)}; invoke(t226314, NM(204), SITE(142984), t226315, uint32_t(4)); }); });
(void)({ const Value t226316 = P15_95076; ({ const Value t226317[] = {({ const Value t226318[] = {TX(13028)}; call(G.half2_4181, undefined, t226318, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t226316, NM(204), SITE(142985), t226317, uint32_t(4)); }); });
return undefined;
}
// bonnet 134912
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95098 = c[0]; 
Value d_95099 = ({ const Value t226546[] = {TX(13082)}; call(G.shut_4183, undefined, t226546, uint32_t(1)); });
(void)({ const Value t226547 = P15_95098; ({ const Value t226548[] = {d_95099}; invoke(t226547, NM(202), SITE(143061), t226548, uint32_t(1)); }); });
(void)({ const Value t226549 = P15_95098; ({ const Value t226550[] = {d_95099, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226549, NM(266), SITE(143062), t226550, uint32_t(4)); }); });
(void)({ const Value t226551 = P15_95098; ({ const Value t226552[] = {({ const Value t226553[] = {TX(13083)}; call(G.run4_4184, undefined, t226553, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226551, NM(204), SITE(143063), t226552, uint32_t(4)); }); });
(void)({ const Value t226554 = P15_95098; ({ const Value t226555[] = {({ const Value t226556[] = {TX(13084)}; call(G.run4_4184, undefined, t226556, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226554, NM(204), SITE(143064), t226555, uint32_t(4)); }); });
return undefined;
}
// bonnet 136093
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95393 = c[0]; 
for (Walk t228775(listed({Value(1.0), Value((-1.0))})); t228775.next();) { Value s2_95395 = t228775.now();
{
(void)({ const Value t228776[] = {P15_95393, Value((num(s2_95395) * 14.0)), Value((-15.0)), Value((num(s2_95395) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4346, undefined, t228776, uint32_t(6)); });
(void)({ const Value t228777[] = {P15_95393, Value((num(s2_95395) * 15.0)), Value((-21.0)), Value((num(s2_95395) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4346, undefined, t228777, uint32_t(6)); });
Value T5_95396 = ({ const Value t228778[] = {glue({Value((num(s2_95395) * 33.0)), TX(13468), Value((num(s2_95395) * 33.0)), TX(13469), Value((num(s2_95395) * 34.4)), TX(10827), Value((num(s2_95395) * 47.0)), TX(10827), Value((num(s2_95395) * 48.4)), TX(13469), Value((num(s2_95395) * 48.4)), TX(13470)})}; call(G.shut_4183, undefined, t228778, uint32_t(1)); });
(void)({ const Value t228779 = P15_95393; ({ const Value t228780[] = {T5_95396, TX(2621)}; invoke(t228779, NM(202), SITE(143846), t228780, uint32_t(2)); }); });
(void)({ const Value t228781 = P15_95393; ({ const Value t228782[] = {T5_95396, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t228781, NM(266), SITE(143847), t228782, uint32_t(4)); }); });
{ double y_95397 = (-42.0);
for (; (y_95397 < (-7.0)); (void)(y_95397 = (y_95397 + 2.6))) {
for (Walk t228784(listed({Value(35.4), Value(40.4)})); t228784.next();) { Value x_95398 = t228784.now();
(void)({ const Value t228785 = P15_95393; ({ const Value t228786[] = {glue({TX(260), Value((num(s2_95395) * num(x_95398))), TX(1), Value(y_95397), TX(2577), Value((num(s2_95395) * 2.5)), TX(13471), Value((num(s2_95395) * 2.5))}), Value(0.5), TX(242), Value(0.7)}; invoke(t228785, NM(204), SITE(143848), t228786, uint32_t(4)); }); });
}
} }
}
}
Value N8_95394 = ({ const Value t228787[] = {TX(13472)}; call(G.half2_4181, undefined, t228787, uint32_t(1)); });
(void)({ const Value t228788 = P15_95393; ({ const Value t228789[] = {N8_95394, TX(387)}; invoke(t228788, NM(202), SITE(143849), t228789, uint32_t(2)); }); });
(void)({ const Value t228790 = P15_95393; ({ const Value t228791[] = {N8_95394, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t228790, NM(266), SITE(143850), t228791, uint32_t(4)); }); });
(void)({ const Value t228792 = P15_95393; ({ const Value t228793[] = {N8_95394, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.28), TX(263), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.72), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228792, NM(1868), SITE(143851), t228793, uint32_t(4)); }); });
(void)({ const Value t228794 = P15_95393; ({ const Value t228795[] = {({ const Value t228796[] = {TX(13473)}; call(G.half2_4181, undefined, t228796, uint32_t(1)); }), ({ const Value t228797[] = {P15_95393}; call(G.T44_4345, undefined, t228797, uint32_t(1)); })}; invoke(t228794, NM(202), SITE(143852), t228795, uint32_t(2)); }); });
(void)({ const Value t228798 = P15_95393; ({ const Value t228799[] = {({ const Value t228800[] = {TX(13473)}; call(G.half2_4181, undefined, t228800, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228798, NM(266), SITE(143853), t228799, uint32_t(4)); }); });
(void)({ const Value t228801 = P15_95393; ({ const Value t228802[] = {({ const Value t228803[] = {TX(13474)}; call(G.shut_4183, undefined, t228803, uint32_t(1)); }), TX(242)}; invoke(t228801, NM(202), SITE(143854), t228802, uint32_t(2)); }); });
(void)({ const Value t228804 = P15_95393; ({ const Value t228805[] = {({ const Value t228806[] = {TX(13475)}; call(G.run4_4184, undefined, t228806, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228804, NM(204), SITE(143855), t228805, uint32_t(4)); }); });
return undefined;
}
// draw 136461
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95678 = c[0]; Value L3_95679 = c[1]; Value X_95680 = c[2]; 
const Value t229447 = listOf(({ const Value t229446[] = {P15_95678, L3_95679, X_95680, made(SHAPE(2154), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229446, uint32_t(4)); })); Value x_95681 = element(t229447, 0.0); Value y_95682 = element(t229447, 1.0);
(void)({ const Value t229448[] = {P15_95678, ({ const Value t229449[] = {Value((num(x_95681) * 0.72)), Value(0.0), Value((num(x_95681) * 0.34)), Value((num(y_95682) - 5.0)), Value(6.0)}; call(G.between4_4366, undefined, t229449, uint32_t(5)); }), Value(0.0), y_95682, Value(0.12)}; call(G.raise_4358, undefined, t229448, uint32_t(5)); });
(void)({ const Value t229450[] = {P15_95678, ({ const Value t229451[] = {Value((num(x_95681) * 0.72)), Value(0.0), Value((num(x_95681) * 0.34)), Value((num(y_95682) - 5.0)), Value(6.0)}; call(G.two7_4364, undefined, t229451, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4357, undefined, t229450, uint32_t(4)); });
return undefined;
}
// at0 136541
Value f16190(Value l_95740, Value X_95733, Value L3_95732) { 
return ({ const Value t229615 = l_95740; ({ const Value t229616[] = {Value(function(w16191, "", 1, {X_95733, L3_95732}, 2))}; invoke(t229615, NM(16), SITE(144020), t229616, uint32_t(1)); }); });
}
// function 139497
Value w16481(const Call& c) { (void)c;   const Value was_97203 = c.fn->held_()[0]; const Value i_97201 = c.fn->held_()[1]; const Value v_97202 = c.fn->held_()[2];  Value q2_97206 = c[0]; Value n3_97207 = c[1]; 
return ({ const Value t233234 = global(NM(51), SITE(146969)); ({ const Value t233235[] = {({ const Value t233236 = element(was_97203, n3_97207); truthy(t233236) ? t233236 : Value(object()); }), element(q2_97206, 3.0), made(SHAPE(2220), {Value(({ Value t233238 = ({ Value t233237 = get(i_97201, NM(114), SITE(146970)); add(t233237, element(q2_97206, 1.0)); }); (num(t233238) - num(get(v_97202, NM(78), SITE(146971)))); })), get(v_97202, NM(115), SITE(146972)), add(Value((num(get(v_97202, NM(141), SITE(146973))) * 8.0)), n3_97207), Value(0.0), ({ const Value t233239 = get(element(q2_97206, 3.0), NM(706), SITE(146974)); truthy(t233239) ? t233239 : Value(1.0); })})}; invoke(t233234, NM(454), SITE(146975), t233235, uint32_t(3)); }); });
}
// function 140961
Value w16617(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_97972 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t235439 = listOf(c[0]); Value x_97983 = element(t235439, 0.0); Value o_97984 = element(t235439, 1.0); 
return ({ const Value t235440 = get(self, NM(1471), SITE(148946)); ({ const Value t235441[] = {add(get(i_97972->v, NM(78), SITE(148947)), x_97983), o_97984}; invoke(t235440, NM(975), SITE(148948), t235441, uint32_t(2)); }); });
}
// door 142565
Value w16761(const Call& c) { (void)c;     Value D10_98672 = c[0]; 
(void)({ const Value t237712 = D10_98672; ({ const Value t237713[] = {TX(13782), Value(0.4), TX(242), Value(0.6)}; invoke(t237712, NM(204), SITE(150177), t237713, uint32_t(4)); }); });
Value I2_98673 = TX(13783);
(void)({ const Value t237714 = D10_98672; ({ const Value t237715[] = {I2_98673, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t237714, NM(202), SITE(150178), t237715, uint32_t(2)); }); });
(void)({ const Value t237716 = D10_98672; ({ const Value t237717[] = {I2_98673, listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.05)})})}; invoke(t237716, NM(266), SITE(150179), t237717, uint32_t(2)); }); });
(void)({ const Value t237718 = D10_98672; ({ const Value t237719[] = {I2_98673, Value(0.4), TX(242), Value(0.7)}; invoke(t237718, NM(48), SITE(150180), t237719, uint32_t(4)); }); });
(void)({ const Value t237720 = D10_98672; ({ const Value t237721[] = {({ const Value t237722 = D10_98672; ({ const Value t237723[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t237722, NM(113), SITE(150181), t237723, uint32_t(5)); }); }), TX(242)}; invoke(t237720, NM(202), SITE(150182), t237721, uint32_t(2)); }); });
(void)({ const Value t237724 = D10_98672; ({ const Value t237725[] = {({ const Value t237726 = D10_98672; ({ const Value t237727[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t237726, NM(113), SITE(150183), t237727, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t237724, NM(202), SITE(150184), t237725, uint32_t(4)); }); });
(void)({ const Value t237728 = D10_98672; ({ const Value t237729[] = {TX(13784), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t237728, NM(202), SITE(150185), t237729, uint32_t(4)); }); });
Value W9_98674 = TX(13785);
(void)({ const Value t237730 = D10_98672; ({ const Value t237731[] = {W9_98674, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t237730, NM(202), SITE(150186), t237731, uint32_t(4)); }); });
for (Walk t237732(listed({Value(18.0), Value(24.0), Value(30.0)})); t237732.next();) { Value x_98675 = t237732.now();
(void)({ const Value t237733 = D10_98672; ({ const Value t237734[] = {({ const Value t237735 = D10_98672; ({ const Value t237736[] = {Value((num(x_98675) - 2.0)), Value(24.7), add(x_98675, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t237735, NM(113), SITE(150187), t237736, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237733, NM(202), SITE(150188), t237734, uint32_t(4)); }); });
}
(void)({ const Value t237737 = D10_98672; ({ const Value t237738[] = {({ const Value t237739 = D10_98672; ({ const Value t237740[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237739, NM(15), SITE(150189), t237740, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237737, NM(202), SITE(150190), t237738, uint32_t(2)); }); });
(void)({ const Value t237741 = D10_98672; ({ const Value t237742[] = {({ const Value t237743 = D10_98672; ({ const Value t237744[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237743, NM(15), SITE(150191), t237744, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4)}; invoke(t237741, NM(48), SITE(150192), t237742, uint32_t(4)); }); });
{ double k_98676 = (-3.0);
for (; (k_98676 < 4.0); (k_98676 = (k_98676 + 1.0))) {
(void)({ const Value t237746 = D10_98672; ({ const Value t237747[] = {listed({listed({Value(4.0), Value((39.0 + (k_98676 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_98676 * 1.5)))})}), Value(0.3), TX(2603), Value(0.3)}; invoke(t237746, NM(204), SITE(150193), t237747, uint32_t(4)); }); });
} }
return undefined;
}
// door 142708
Value w16768(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98701 = c[0]; 
Value I2_98702 = TX(13808);
(void)({ const Value t237900 = D10_98701; ({ const Value t237901[] = {I2_98702, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t237900, NM(202), SITE(150266), t237901, uint32_t(2)); }); });
(void)({ const Value t237902 = D10_98701; ({ const Value t237903[] = {I2_98702, Value(0.4), TX(242), Value(0.7)}; invoke(t237902, NM(48), SITE(150267), t237903, uint32_t(4)); }); });
(void)({ const Value t237904 = D10_98701; ({ const Value t237905[] = {({ const Value t237906 = D10_98701; ({ const Value t237907[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t237906, NM(113), SITE(150268), t237907, uint32_t(5)); }); }), TX(242)}; invoke(t237904, NM(202), SITE(150269), t237905, uint32_t(2)); }); });
(void)({ const Value t237908 = D10_98701; ({ const Value t237909[] = {({ const Value t237910 = D10_98701; ({ const Value t237911[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t237910, NM(113), SITE(150270), t237911, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237908, NM(202), SITE(150271), t237909, uint32_t(4)); }); });
(void)({ const Value t237912 = D10_98701; ({ const Value t237913[] = {TX(13809), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237912, NM(202), SITE(150272), t237913, uint32_t(4)); }); });
(void)({ const Value t237914 = D10_98701; ({ const Value t237915[] = {TX(13810), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t237914, NM(204), SITE(150273), t237915, uint32_t(5)); }); });
(void)({ const Value t237916 = D10_98701; ({ const Value t237917[] = {TX(13811), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t237916, NM(202), SITE(150274), t237917, uint32_t(4)); }); });
(void)({ const Value t237918 = D10_98701; ({ const Value t237919[] = {TX(13811), Value(0.4), TX(242), Value(0.8)}; invoke(t237918, NM(48), SITE(150275), t237919, uint32_t(4)); }); });
(void)({ const Value t237920[] = {D10_98701, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4587, undefined, t237920, uint32_t(4)); });
return undefined;
}
// function 142806
Value w16773(const Call& c) { (void)c;   Box* u_98718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t238024 = listOf(c[0]); Value a2_98719 = element(t238024, 0.0); Value b_98720 = element(t238024, 1.0); 
return listed({add(u_98718->v, a2_98719), add(Value(((-28.0) - ((num(u_98718->v) - 46.0) * 0.12))), b_98720)});
}
// Y 143486
double f16847(Value d_99055, Value cy_99019, Value fy2_99045, double w_99051, Value k_99017) { 
return (num(cy_99019) - (num(add(fy2_99045, Value((std::sin(w_99051) * num(d_99055))))) * num(k_99017)));
}
// sh3 147004
Value f17083(Value v_100605, Value k_100606) { 
return ({ const Value t243420 = v_100605; ({ const Value t243421[] = {Value(function(w17084, "", 1, {k_100606}, 2))}; invoke(t243420, NM(16), SITE(154865), t243421, uint32_t(1)); }); });
}
// draw 147711
Value w17160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100967 = c[0]; Value rival_100968 = c[1]; Value dt_100969 = c[2]; 
(void)({ const Value t244330 = get(self, NM(78), SITE(155789)); ({ const Value t244331[] = {Value(!truthy(({ Value t244333; t244333 = ({ const Value t244334 = get(self, NM(1512), SITE(155790)); if (t244334.none()) goto L244332; get(t244334, NM(554), SITE(155791)); }); L244332: t244333; })))}; invoke(t244330, NM(2482), SITE(155792), t244331, uint32_t(1)); }); });
{ Finally fin_244335([&] {
(void)({ const Value t244336 = get(self, NM(78), SITE(155793)); invoke(t244336, NM(76), SITE(155794), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244337 = self; ({ const Value t244338[] = {t_100967, rival_100968, dt_100969}; invoke(t244337, NM(297), SITE(155795), t244338, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147770
Value w17164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_100973 = c.fn->held_()[0]; const double e_101037 = num(c.fn->held_()[1]); const Value M7_101034 = c.fn->held_()[2]; const double cw_101036 = num(c.fn->held_()[3]); const Value side7_100989 = c.fn->held_()[4]; const Value h4_100975 = c.fn->held_()[5]; const Value f3_100980 = c.fn->held_()[6]; const double y_101033 = num(c.fn->held_()[7]); const Value own9_101031 = c.fn->held_()[8];  Value q2_101042 = c[0]; Value i_101043 = c[1]; 
return ({ const Value t244792[] = {x_100973, q2_101042, Value(((e_101037 + 10.0) - ((num(lengthOf(M7_101034, SITE(156270))) - num(i_101043)) * cw_101036))), Value((truthy(side7_100989) ? ((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156271)))) + 30.0) : (y_101033 + (truthy(({ const Value t244793 = own9_101031; !truthy(t244793) ? t244793 : Value(equal(get(self, NM(57), SITE(156272)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(572), SITE(156273))}; call(G.figure_97, undefined, t244792, uint32_t(6)); });
}
// floor 147989
Value w17169(const Call& c) { (void)c;   const Value f3_100980 = c.fn->held_()[0];   
return Value((truthy(get(f3_100980, NM(2050), SITE(156481))) ? 0.797 : 0.715));
}
// function 148346
Value w17195(const Call& c) { (void)c;     Value c2_101226 = c[0]; 
return Value(equal(get(get(c2_101226, NM(1205), SITE(156790)), NM(3647), SITE(156791)), Value(5.0)));
}
// row4 148362
Value w17203(const Call& c) { (void)c;     Value cars6_101234 = c[0]; Value by3_101235 = c[1]; 
return ({ const Value t245349 = f5099(cars6_101234, by3_101235); ({ const Value t245350[] = {Value(function(w17204, "", 1, {}, 2))}; invoke(t245349, NM(501), SITE(156803), t245350, uint32_t(1)); }); });
}
// keys3 148388
Value w17211(const Call& c) { (void)c;     Value id_101246 = c[0]; 
return ({ const Value t245380 = ({ const Value t245378 = global(NM(51), SITE(156819)); ({ const Value t245379[] = {global(NM(3648), SITE(156820))}; invoke(t245378, NM(469), SITE(156821), t245379, uint32_t(1)); }); }); ({ const Value t245381[] = {Value(function(w17212, "", 1, {id_101246}, 2))}; invoke(t245380, NM(53), SITE(156822), t245381, uint32_t(1)); }); });
}
// function 148402
Value w17222(const Call& c) { (void)c;   const Value id_101255 = c.fn->held_()[0];  Value p_101256 = c[0]; 
return Value(equal(get(p_101256, NM(50), SITE(156844)), id_101255));
}
// clean2 148464
Value w17231(const Call& c) { Globals& G = *now_; (void)c;     Value v_101274 = c[0]; 
return ({ const Value t245500 = ({ const Value t245498 = ({ const Value t245497 = ({ const Value t245495 = ({ const Value t245493 = Value(toStr(({ const Value t245492 = v_101274; !t245492.none() ? t245492 : TX(2); }))); ({ const Value t245494[] = {regex(TX(13961), "g"), TX(231)}; invoke(t245493, NM(1573), SITE(156917), t245494, uint32_t(2)); }); }); ({ const Value t245496[] = {regex(TX(323), "g"), TX(231)}; invoke(t245495, NM(1573), SITE(156918), t245496, uint32_t(2)); }); }); invoke(t245497, NM(611), SITE(156919), nullptr, uint32_t(0)); }); ({ const Value t245499[] = {Value(0.0), Value(G.LONG9_4781)}; invoke(t245498, NM(232), SITE(156920), t245499, uint32_t(2)); }); }); invoke(t245500, NM(611), SITE(156921), nullptr, uint32_t(0)); });
}
// h 148539
Value w17234(const Call& c) { (void)c;     Value s2_101278 = c[0]; 
return ({ const Value t245504 = Value(toStr(s2_101278)); ({ const Value t245505[] = {regex(TX(13962), "g"), Value(function(w17235, "", 1, {}, 2))}; invoke(t245504, NM(1573), SITE(156925), t245505, uint32_t(2)); }); });
}
// function 148792
Value w17274(const Call& c) { (void)c;   const Value done2_101385 = c.fn->held_()[0];  Value e_101387 = c[0]; 
if ((equal(get(e_101387, NM(214), SITE(157341)), TX(14083)) && !truthy(get(e_101387, NM(3681), SITE(157342))))) {
{
(void)({ const Value t245894 = e_101387; invoke(t245894, NM(2424), SITE(157343), nullptr, uint32_t(0)); });
(void)({ const Value t245895[] = {Value(true)}; call(done2_101385, undefined, t245895, uint32_t(1)); });
}
} else {
if (equal(get(e_101387, NM(214), SITE(157344)), TX(14084))) {
{
(void)({ const Value t245896 = e_101387; invoke(t245896, NM(3682), SITE(157345), nullptr, uint32_t(0)); });
(void)({ const Value t245897[] = {Value(false)}; call(done2_101385, undefined, t245897, uint32_t(1)); });
}
}
}
return undefined;
}
// function 149891
Value w17379(const Call& c) { (void)c;     Value r_101706 = c[0]; 
return (truthy(get(r_101706, NM(1251), SITE(158629))) ? ({ const Value t247228 = r_101706; invoke(t247228, NM(3740), SITE(158628), nullptr, uint32_t(0)); }) : null);
}
// function 150194
Value w17444(const Call& c) { (void)c;     Value e_101842 = c[0]; 
return Value((({ double t247893 = ({ double t247890 = ({ bool t247888 = (less(get(e_101842, NM(203), SITE(159153)), Value(900.0), 1) && less(get(e_101842, NM(203), SITE(159154)), Value(1950.0), 0)); (double(t247888) * num(({ const Value t247886 = e_101842; ({ const Value t247887[] = {TX(1934)}; invoke(t247886, NM(54), SITE(159155), t247887, uint32_t(1)); }); }))); }); (t247890 * num(({ Value t247889 = get(e_101842, NM(3773), SITE(159156)); add(t247889, get(e_101842, NM(3774), SITE(159157))); }))); }); (t247893 * num(add(Value(0.3), ({ const Value t247891 = e_101842; ({ const Value t247892[] = {Value(250.0), Value(125.0)}; invoke(t247891, NM(422), SITE(159158), t247892, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150252
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value e_101896 = c[0]; 
return Value((({ Value t248253 = ({ const Value t248249[] = {e_101896, TX(14160)}; call(G.at13_4830, undefined, t248249, uint32_t(2)); }); (num(t248253) * num(({ Value t248252 = ({ Value t248251 = ({ Value t248250 = get(e_101896, NM(3774), SITE(159325)); add(t248250, Value((0.8 * num(get(e_101896, NM(352), SITE(159326)))))); }); add(t248251, Value((0.5 * num(get(e_101896, NM(3773), SITE(159327)))))); }); add(t248252, Value((0.25 * num(get(e_101896, NM(293), SITE(159328)))))); }))); }) * 0.8));
}
// function 150257
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value e_101900 = c[0]; 
return Value((({ Value t248281 = ({ const Value t248278[] = {e_101900, TX(8133), TX(14158), TX(61), TX(1982), TX(6556), TX(14157), TX(14161), TX(6632)}; call(G.at13_4830, undefined, t248278, uint32_t(9)); }); (num(t248281) * num(({ const Value t248279 = e_101900; ({ const Value t248280[] = {Value((-3.0)), Value(2.0)}; invoke(t248279, NM(405), SITE(159345), t248280, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150323
Value w17563(const Call& c) { Globals& G = *now_; (void)c;     Value e_101961 = c[0]; 
return Value((({ Value t248770 = ({ const Value t248766[] = {e_101961, TX(188), TX(131), TX(132), TX(6699)}; call(G.at13_4830, undefined, t248766, uint32_t(5)); }); (num(t248770) * num(({ Value t248769 = ({ Value t248767 = get(e_101961, NM(293), SITE(159553)); add(t248767, get(e_101961, NM(3774), SITE(159554))); }); add(t248769, Value(({ double t248768 = (0.3 * num(get(e_101961, NM(352), SITE(159555)))); (t248768 * ((less(get(e_101961, NM(133), SITE(159556)), Value(5.0), 1) && less(get(e_101961, NM(133), SITE(159557)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 150334
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value e_101972 = c[0]; 
return Value((({ Value t248845 = ({ const Value t248844[] = {e_101972, TX(198), TX(14142), TX(6626), TX(14189), TX(1846), TX(2160), TX(14171), TX(14160)}; call(G.at13_4830, undefined, t248844, uint32_t(9)); }); (num(t248845) * (equal(get(e_101972, NM(404), SITE(159588)), TX(14160)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 150390
Value w17619(const Call& c) { (void)c;     Value e_102020 = c[0]; 
return Value(1.0);
}
// function 150467
Value w17647(const Call& c) { (void)c;     Value e_102053 = c[0]; 
return Value(({ double t249177 = ({ double t249176 = ({ double t249173 = (num(({ const Value t249169 = e_102053; ({ const Value t249170[] = {TX(239), TX(1882), TX(14143), TX(61), TX(1934)}; invoke(t249169, NM(54), SITE(159749), t249170, uint32_t(5)); }); })) * 0.35); (t249173 + (0.9 * num(({ const Value t249171 = e_102053; ({ const Value t249172[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t249171, NM(422), SITE(159750), t249172, uint32_t(3)); }); })))); }); (t249176 * num(({ const Value t249174 = e_102053; ({ const Value t249175[] = {Value((-4.0)), Value(1.0)}; invoke(t249174, NM(405), SITE(159751), t249175, uint32_t(2)); }); }))); }); (t249177 * double(less(get(e_102053, NM(203), SITE(159752)), Value(1700.0), 0))); }));
}
// function 150489
Value w17669(const Call& c) { (void)c;     Value e_102075 = c[0]; 
return Value((({ double t249348 = ({ double t249347 = ({ Value t249344 = ({ const Value t249342 = e_102075; ({ const Value t249343[] = {Value(1100.0)}; invoke(t249342, NM(218), SITE(159840), t249343, uint32_t(1)); }); }); (num(t249344) * double((less(get(e_102075, NM(133), SITE(159841)), Value(13.5), 1) && less(get(e_102075, NM(133), SITE(159842)), Value(19.0), 0)))); }); (t249347 * num(({ const Value t249345 = e_102075; ({ const Value t249346[] = {Value(2.0), Value(8.0)}; invoke(t249345, NM(405), SITE(159843), t249346, uint32_t(2)); }); }))); }); (t249348 * double(less(get(e_102075, NM(135), SITE(159844)), Value(8.0), 1))); }) * 0.7));
}
// function 150532
Value w17709(const Call& c) { (void)c;     Value e_102115 = c[0]; 
return Value(({ double t249608 = ({ Value t249605 = add(({ const Value t249602 = e_102115; ({ const Value t249603[] = {Value(2000.0)}; invoke(t249602, NM(218), SITE(159987), t249603, uint32_t(1)); }); }), Value(0.06)); (num(t249605) * ({ double t249604 = (0.5 + (0.6 * num(get(e_102115, NM(3774), SITE(159988))))); (t249604 + (0.7 * num(get(e_102115, NM(352), SITE(159989))))); })); }); (t249608 * (truthy(({ const Value t249606 = e_102115; ({ const Value t249607[] = {TX(1828)}; invoke(t249606, NM(54), SITE(159990), t249607, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 150544
Value w17720(const Call& c) { (void)c;     Value e_102126 = c[0]; 
return Value((({ Value t249665 = ({ const Value t249661 = e_102126; ({ const Value t249662[] = {TX(3405), TX(214), TX(61), TX(8377)}; invoke(t249661, NM(54), SITE(160025), t249662, uint32_t(4)); }); }); (num(t249665) * num(({ Value t249664 = ({ Value t249663 = get(e_102126, NM(3773), SITE(160026)); add(t249663, get(e_102126, NM(3774), SITE(160027))); }); add(t249664, Value((0.25 * num(get(e_102126, NM(293), SITE(160028)))))); }))); }) * 0.35));
}
// function 150585
Value w17765(const Call& c) { (void)c;     Value e_102171 = c[0]; 
return ({ const Value t250004 = e_102171; ({ const Value t250005[] = {TX(233)}; invoke(t250004, NM(54), SITE(160210), t250005, uint32_t(1)); }); });
}
// function 151182
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t251211 = listOf(c[0]); Value k_102474 = element(t251211, 0.0); 
return lengthOf(({ const Value t251212 = self; ({ const Value t251213[] = {k_102474}; invoke(t251212, NM(3801), SITE(161304), t251213, uint32_t(1)); }); }), SITE(161305));
}
// level2 152311
Value w17972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_102973 = num(c.fn->held_()[0]);  Value spl_102981 = c[0]; 
return Value(({ Value t253047 = ({ const Value t253046[] = {Value(((((-18.0) + (0.7 * (num(spl_102981) - 45.0))) + 8.0) + ear_102973))}; call(G.db2_4863, undefined, t253046, uint32_t(1)); }); (num(t253047) * num(get(self, NM(995), SITE(163084)))); }));
}
// room 153352
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103499 = c[0]; Value w_103500 = c[1]; Value h4_103501 = c[2]; 
const Value t254525 = get(self, NM(188), SITE(164417)); needObject(t254525); Value k_103502 = get(t254525, NM(164), SITE(164418)); Value X_103503 = get(t254525, NM(114), SITE(164419)); Value g_103504 = get(get(self, NM(188), SITE(164420)), NM(8), SITE(164421)); Value A3_103505 = ({ Value t254526 = G.ART_971; element(t254526, get(self, NM(141), SITE(164422))); }); bool plane2_103506 = equal(get(get(self, NM(2067), SITE(164423)), NM(57), SITE(164424)), TX(144)); Value W9_103507 = get(self, NM(653), SITE(164425)); Value B13_103508 = get(self, NM(119), SITE(164426)); double top3_103509 = Jmax(8.0, (num(h4_103501) * 0.055)); Value box10_103510 = Value(function(w18143, "box10", 5, {x_103499}, 2)); Value foot8_103511 = Value(function(w18144, "foot8", 3, {x_103499, k_103502}, 2));
Value G17_103512 = ({ const Value t254527 = x_103499; ({ const Value t254528[] = {Value(0.0), Value(top3_103509), Value(0.0), W9_103507}; invoke(t254527, NM(295), SITE(164427), t254528, uint32_t(4)); }); });
(void)({ const Value t254529 = G17_103512; ({ const Value t254530[] = {Value(0.0), TX(407)}; invoke(t254529, NM(45), SITE(164428), t254530, uint32_t(2)); }); });
(void)({ const Value t254531 = G17_103512; ({ const Value t254532[] = {Value(0.22), TX(14267)}; invoke(t254531, NM(45), SITE(164429), t254532, uint32_t(2)); }); });
(void)({ const Value t254533 = G17_103512; ({ const Value t254534[] = {Value(1.0), TX(14268)}; invoke(t254533, NM(45), SITE(164430), t254534, uint32_t(2)); }); });
(void)({ const Value t254535 = G17_103512; set(x_103499, NM(27), t254535, SITE(164431)); t254535; });
(void)({ const Value t254536 = x_103499; ({ const Value t254537[] = {Value(0.0), Value(0.0), w_103500, W9_103507}; invoke(t254536, NM(46), SITE(164432), t254537, uint32_t(4)); }); });
(void)({ const Value t254538 = TX(14269); set(x_103499, NM(27), t254538, SITE(164433)); t254538; });
double P15_103513 = (2.1 * num(k_103502));
{ double q3_103533 = Jmod(({ Value t254541 = ({ const Value t254540[] = {get(A3_103505, NM(665), SITE(164434))}; call(X_103503, undefined, t254540, uint32_t(1)); }); (num(t254541) - (0.9 * num(k_103502))); }), P15_103513);
for (; less(Value(q3_103533), w_103500, 0); (void)(q3_103533 = (q3_103533 + P15_103513))) {
(void)({ const Value t254542 = x_103499; ({ const Value t254543[] = {Value(q3_103533), Value(top3_103509), Value(1.0), Value((num(W9_103507) - top3_103509))}; invoke(t254542, NM(46), SITE(164435), t254543, uint32_t(4)); }); });
} }
(void)({ const Value t254544 = TX(14270); set(x_103499, NM(27), t254544, SITE(164436)); t254544; });
(void)({ const Value t254545 = x_103499; ({ const Value t254546[] = {Value(0.0), Value((num(W9_103507) - (2.1 * num(k_103502)))), w_103500, Value(1.0)}; invoke(t254545, NM(46), SITE(164437), t254546, uint32_t(4)); }); });
(void)({ const Value t254547 = TX(3984); set(x_103499, NM(27), t254547, SITE(164438)); t254547; });
(void)({ const Value t254548 = x_103499; ({ const Value t254549[] = {Value(0.0), Value((num(W9_103507) - (0.32 * num(k_103502)))), w_103500, Value((0.32 * num(k_103502)))}; invoke(t254548, NM(46), SITE(164439), t254549, uint32_t(4)); }); });
(void)({ const Value t254550 = G.RED19_4913; set(x_103499, NM(27), t254550, SITE(164440)); t254550; });
(void)({ const Value t254551 = x_103499; ({ const Value t254552[] = {Value(0.0), Value((num(W9_103507) - (0.34 * num(k_103502)))), w_103500, Value(Jmax(1.0, (0.025 * num(k_103502))))}; invoke(t254551, NM(46), SITE(164441), t254552, uint32_t(4)); }); });
(void)({ const Value t254553 = TX(14271); set(x_103499, NM(27), t254553, SITE(164442)); t254553; });
(void)({ const Value t254554 = x_103499; ({ const Value t254555[] = {Value(0.0), Value(0.0), w_103500, Value(top3_103509)}; invoke(t254554, NM(46), SITE(164443), t254555, uint32_t(4)); }); });
(void)({ const Value t254556 = TX(14272); set(x_103499, NM(27), t254556, SITE(164444)); t254556; });
(void)({ const Value t254557 = x_103499; ({ const Value t254558[] = {Value(0.0), Value((top3_103509 - 1.0)), w_103500, Value(1.0)}; invoke(t254557, NM(46), SITE(164445), t254558, uint32_t(4)); }); });
(void)(G17_103512 = ({ const Value t254559 = x_103499; ({ const Value t254560[] = {Value(0.0), W9_103507, Value(0.0), g_103504}; invoke(t254559, NM(295), SITE(164446), t254560, uint32_t(4)); }); }));
(void)({ const Value t254561 = G17_103512; ({ const Value t254562[] = {Value(0.0), TX(3964)}; invoke(t254561, NM(45), SITE(164447), t254562, uint32_t(2)); }); });
(void)({ const Value t254563 = G17_103512; ({ const Value t254564[] = {Value(1.0), TX(501)}; invoke(t254563, NM(45), SITE(164448), t254564, uint32_t(2)); }); });
(void)({ const Value t254565 = G17_103512; set(x_103499, NM(27), t254565, SITE(164449)); t254565; });
(void)({ const Value t254566 = x_103499; ({ const Value t254567[] = {Value(0.0), W9_103507, w_103500, Value((num(g_103504) - num(W9_103507)))}; invoke(t254566, NM(46), SITE(164450), t254567, uint32_t(4)); }); });
for (Walk t254568(listed({Value(0.17), Value(0.5), Value(0.83)})); t254568.next();) { Value f3_103534 = t254568.now();
{
double L3_103535 = (num(w_103500) * num(f3_103534)); double l_103536 = Jmin(130.0, (num(w_103500) * 0.2));
(void)({ double t254569 = (num(h4_103501) * 0.3); f1856(x_103499, Value(L3_103535), Value((top3_103509 + 4.0)), Value((l_103536 * 0.95)), Value(t254569), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t254570 = (num(h4_103501) * 0.28); f1856(x_103499, Value(L3_103535), W9_103507, Value((l_103536 * 0.8)), Value(t254570), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t254571 = TX(14273); set(x_103499, NM(27), t254571, SITE(164451)); t254571; });
(void)({ const Value t254572 = x_103499; ({ const Value t254573[] = {Value((L3_103535 - (l_103536 / 2.0))), Value((top3_103509 - 3.0)), Value(l_103536), Value(3.0)}; invoke(t254572, NM(46), SITE(164452), t254573, uint32_t(4)); }); });
(void)({ const Value t254574 = TX(4616); set(x_103499, NM(27), t254574, SITE(164453)); t254574; });
(void)({ const Value t254575 = x_103499; ({ const Value t254576[] = {Value((L3_103535 - (l_103536 * 0.45))), add(W9_103507, Value(((num(g_103504) - num(W9_103507)) * 0.45))), Value((l_103536 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_103502))))}; invoke(t254575, NM(46), SITE(164454), t254576, uint32_t(4)); }); });
}
}
Box* q2_103514 = box(Value((0.16 * num(k_103502))));
bool door4_103515 = ((num(get(self, NM(3877), SITE(164455))) * 0.47) > 1.5);
if (door4_103515) {
{
(void)({ Value t254577 = q2_103514->v; double t254578 = (num(W9_103507) - (2.15 * num(k_103502))); double t254579 = (1.05 * num(k_103502)); f18143(t254577, Value(t254578), Value(t254579), Value((2.15 * num(k_103502))), TX(14274), TX(14275), Value(1.4), undefined, x_103499); });
(void)({ const Value t254580 = TX(13868); set(x_103499, NM(179), t254580, SITE(164456)); t254580; });
(void)({ const double t254581 = (0.1 * num(k_103502)); set(x_103499, NM(183), Value(t254581), SITE(164457)); t254581; });
(void)({ const Value t254582 = x_103499; invoke(t254582, NM(180), SITE(164458), nullptr, uint32_t(0)); });
(void)({ const Value t254583 = x_103499; ({ const Value t254584[] = {({ Value t254585 = q2_103514->v; add(t254585, Value((0.22 * num(k_103502)))); }), Value((num(W9_103507) - (1.95 * num(k_103502))))}; invoke(t254583, NM(187), SITE(164459), t254584, uint32_t(2)); }); });
(void)({ const Value t254586 = x_103499; ({ const Value t254587[] = {({ Value t254588 = q2_103514->v; add(t254588, Value((0.62 * num(k_103502)))); }), Value((num(W9_103507) - (0.3 * num(k_103502))))}; invoke(t254586, NM(186), SITE(164460), t254587, uint32_t(2)); }); });
(void)({ const Value t254589 = x_103499; invoke(t254589, NM(184), SITE(164461), nullptr, uint32_t(0)); });
(void)({ Value t254591 = ({ Value t254590 = q2_103514->v; add(t254590, Value((0.9 * num(k_103502)))); }); double t254592 = (num(W9_103507) - (1.15 * num(k_103502))); double t254593 = (0.05 * num(k_103502)); double t254594 = (0.34 * num(k_103502)); f18143(t254591, Value(t254592), Value(t254593), Value(t254594), G.DARK13_4912, null, undefined, undefined, x_103499); });
(void)(q2_103514->v = ({ Value t254595 = q2_103514->v; add(t254595, Value((1.35 * num(k_103502)))); }));
}
}
{
double cw_103537 = (0.98 * num(k_103502)); double ch2_103538 = (1.5 * num(k_103502)); double y_103539 = ({ double t254596 = (num(B13_103508) - ch2_103538); (t254596 - (0.1 * num(k_103502))); });
(void)f18144(add(q2_103514->v, Value((cw_103537 / 2.0))), B13_103508, Value((cw_103537 * 0.62)), undefined, x_103499, k_103502);
(void)(G17_103512 = ({ const Value t254597 = x_103499; ({ const Value t254598[] = {q2_103514->v, Value(0.0), add(q2_103514->v, Value(cw_103537)), Value(0.0)}; invoke(t254597, NM(295), SITE(164462), t254598, uint32_t(4)); }); }));
(void)({ const Value t254599 = G17_103512; ({ const Value t254600[] = {Value(0.0), TX(7285)}; invoke(t254599, NM(45), SITE(164463), t254600, uint32_t(2)); }); });
(void)({ const Value t254601 = G17_103512; ({ const Value t254602[] = {Value(0.35), TX(3966)}; invoke(t254601, NM(45), SITE(164464), t254602, uint32_t(2)); }); });
(void)({ const Value t254603 = G17_103512; ({ const Value t254604[] = {Value(1.0), TX(7285)}; invoke(t254603, NM(45), SITE(164465), t254604, uint32_t(2)); }); });
(void)({ Value t254605 = q2_103514->v; Value t254606 = G17_103512; f18143(t254605, Value(y_103539), Value(cw_103537), Value(ch2_103538), t254606, G.INK8_4908, Value(1.1), Value(2.0), x_103499); });
double Y_103540 = (y_103539 + (0.07 * num(k_103502)));
for (Walk t254607(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t254607.next();) { Value d_103542 = t254607.now();
{
(void)({ Value t254609 = ({ Value t254608 = q2_103514->v; add(t254608, Value((0.06 * num(k_103502)))); }); double t254610 = Y_103540; double t254611 = (cw_103537 - (0.12 * num(k_103502))); f18143(t254609, Value(t254610), Value(t254611), Value(((num(d_103542) * num(k_103502)) - 1.0)), TX(14276), TX(14277), Value(0.7), Value(0.8), x_103499); });
(void)({ const Value t254612 = TX(3828); set(x_103499, NM(27), t254612, SITE(164466)); t254612; });
(void)({ const Value t254613 = x_103499; ({ const Value t254614[] = {({ Value t254615 = q2_103514->v; add(t254615, Value((0.27 * num(k_103502)))); }), Value(({ double t254616 = Y_103540; (t254616 + Jmax(1.0, (0.025 * num(k_103502)))); })), Value((cw_103537 - (0.54 * num(k_103502)))), Value(Jmax(1.0, (0.03 * num(k_103502))))}; invoke(t254613, NM(46), SITE(164467), t254614, uint32_t(4)); }); });
(void)(Y_103540 = ({ double t254618 = Y_103540; (t254618 + ({ double t254617 = (num(d_103542) * num(k_103502)); (t254617 + (0.02 * num(k_103502))); })); }));
}
}
(void)({ const Value t254619 = G.INK8_4908; set(x_103499, NM(27), t254619, SITE(164468)); t254619; });
for (Walk t254620(listed({Value(0.14), Value(0.84)})); t254620.next();) { Value e_103543 = t254620.now();
{
(void)({ const Value t254621 = x_103499; invoke(t254621, NM(180), SITE(164469), nullptr, uint32_t(0)); });
(void)({ const Value t254622 = x_103499; ({ const Value t254623[] = {({ Value t254624 = q2_103514->v; add(t254624, Value((num(e_103543) * num(k_103502)))); }), Value((num(B13_103508) - (0.05 * num(k_103502)))), Value((0.055 * num(k_103502))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254622, NM(196), SITE(164470), t254623, uint32_t(5)); }); });
(void)({ const Value t254625 = x_103499; invoke(t254625, NM(182), SITE(164471), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254626 = listed({q2_103514->v, Value(y_103539), Value(cw_103537)}); set(self, NM(2258), t254626, SITE(164472)); t254626; });
(void)({ Value t254630 = get(self, NM(2067), SITE(164474)); ({ const double t254629 = (({ Value t254628 = ({ Value t254627 = add(q2_103514->v, Value(cw_103537)); add(t254627, Value((0.12 * num(k_103502)))); }); (num(t254628) - num(get(self, NM(613), SITE(164473)))); }) / num(k_103502)); set(t254630, NM(3235), Value(t254629), SITE(164475)); t254629; }); });
(void)({ const Value t254633 = listed({add(q2_103514->v, Value((cw_103537 / 2.0))), Value(({ double t254631 = (top3_103509 + (0.3 * num(k_103502))); Jmax(t254631, (y_103539 - (0.62 * num(k_103502)))); })), Value((({ double t254632 = (y_103539 - (0.62 * num(k_103502))); (t254632 > (top3_103509 + (0.27 * num(k_103502)))); }) ? (0.2 * num(k_103502)) : 0.0))}); set(self, NM(2132), t254633, SITE(164476)); t254633; });

(void)({ Value t254635 = ({ Value t254634 = q2_103514->v; add(t254634, Value((0.05 * num(k_103502)))); }); double t254636 = (y_103539 - (0.34 * num(k_103502))); double t254637 = (0.29 * num(k_103502)); double t254638 = (0.34 * num(k_103502)); f18143(t254635, Value(t254636), Value(t254637), Value(t254638), TX(3978), G.INK8_4908, Value(0.8), Value(1.5), x_103499); });
(void)({ const Value t254639 = G.DARK13_4912; set(x_103499, NM(27), t254639, SITE(164477)); t254639; });
(void)({ const Value t254640 = x_103499; ({ const Value t254641[] = {({ Value t254642 = q2_103514->v; add(t254642, Value((0.09 * num(k_103502)))); }), Value((y_103539 - (0.3 * num(k_103502)))), Value((0.21 * num(k_103502))), Value((0.07 * num(k_103502)))}; invoke(t254640, NM(46), SITE(164478), t254641, uint32_t(4)); }); });
(void)({ const Value t254643 = x_103499; ({ const Value t254644[] = {({ Value t254645 = q2_103514->v; add(t254645, Value((0.1 * num(k_103502)))); }), Value((y_103539 - (0.17 * num(k_103502)))), Value((0.19 * num(k_103502))), Value((0.13 * num(k_103502)))}; invoke(t254643, NM(46), SITE(164479), t254644, uint32_t(4)); }); });
(void)f18145(0.155, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.385, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.48, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.585, G.RED19_4913, box10_103510, q2_103514, k_103502, y_103539, x_103499);
{
double a2_103546 = num(({ Value t254646 = q2_103514->v; add(t254646, Value((0.69 * num(k_103502)))); })); double b_103547 = (y_103539 - (0.17 * num(k_103502))); double c2_103548 = (0.27 * num(k_103502)); double d_103549 = (0.17 * num(k_103502));
(void)({ const Value t254647 = G.INK8_4908; set(x_103499, NM(179), t254647, SITE(164480)); t254647; });
(void)({ const double t254648 = Jmax(0.9, (0.02 * num(k_103502))); set(x_103499, NM(183), Value(t254648), SITE(164481)); t254648; });
(void)({ const Value t254649 = x_103499; invoke(t254649, NM(180), SITE(164482), nullptr, uint32_t(0)); });
(void)({ const Value t254650 = x_103499; ({ const Value t254651[] = {Value((a2_103546 + (0.04 * num(k_103502)))), Value(b_103547)}; invoke(t254650, NM(187), SITE(164483), t254651, uint32_t(2)); }); });
(void)({ const Value t254652 = x_103499; ({ const Value t254653[] = {Value((a2_103546 + (0.04 * num(k_103502)))), Value((b_103547 - (0.045 * num(k_103502))))}; invoke(t254652, NM(186), SITE(164484), t254653, uint32_t(2)); }); });
(void)({ const Value t254654 = x_103499; ({ const Value t254655[] = {Value(((a2_103546 + c2_103548) - (0.04 * num(k_103502)))), Value((b_103547 - (0.045 * num(k_103502))))}; invoke(t254654, NM(186), SITE(164485), t254655, uint32_t(2)); }); });
(void)({ const Value t254656 = x_103499; ({ const Value t254657[] = {Value(((a2_103546 + c2_103548) - (0.04 * num(k_103502)))), Value(b_103547)}; invoke(t254656, NM(186), SITE(164486), t254657, uint32_t(2)); }); });
(void)({ const Value t254658 = x_103499; invoke(t254658, NM(184), SITE(164487), nullptr, uint32_t(0)); });
(void)({ const double t254659 = Jmax(0.6, (0.008 * num(k_103502))); set(x_103499, NM(183), Value(t254659), SITE(164488)); t254659; });
(void)({ const Value t254660 = TX(7211); set(x_103499, NM(179), t254660, SITE(164489)); t254660; });
(void)({ const Value t254661 = x_103499; invoke(t254661, NM(180), SITE(164490), nullptr, uint32_t(0)); });
(void)({ const Value t254662 = x_103499; ({ const Value t254663[] = {Value(((a2_103546 + c2_103548) - (0.02 * num(k_103502)))), Value(b_103547)}; invoke(t254662, NM(187), SITE(164491), t254663, uint32_t(2)); }); });
(void)({ const Value t254664 = x_103499; ({ const Value t254665[] = {Value(((a2_103546 + c2_103548) + (0.1 * num(k_103502)))), Value((b_103547 - (0.34 * num(k_103502))))}; invoke(t254664, NM(186), SITE(164492), t254665, uint32_t(2)); }); });
(void)({ const Value t254666 = x_103499; invoke(t254666, NM(184), SITE(164493), nullptr, uint32_t(0)); });
(void)f18143(Value(a2_103546), Value(b_103547), Value(c2_103548), Value(d_103549), TX(14278), G.INK8_4908, Value(0.8), Value(1.5), x_103499);
(void)({ const Value t254667 = TX(14279); set(x_103499, NM(27), t254667, SITE(164494)); t254667; });
(void)({ const Value t254668 = x_103499; invoke(t254668, NM(180), SITE(164495), nullptr, uint32_t(0)); });
(void)({ const Value t254669 = x_103499; ({ const Value t254670[] = {Value((a2_103546 + (d_103549 * 0.5))), Value((b_103547 + (d_103549 * 0.52))), Value((d_103549 * 0.37)), Value(0.0), Value(G.TAU65_4906)}; invoke(t254669, NM(196), SITE(164496), t254670, uint32_t(5)); }); });
(void)({ const Value t254671 = x_103499; invoke(t254671, NM(182), SITE(164497), nullptr, uint32_t(0)); });
if (less(k_103502, Value(34.0), 1)) {
{
(void)({ const Value t254672 = TX(489); set(x_103499, NM(179), t254672, SITE(164498)); t254672; });
(void)({ const double t254673 = 0.5; set(x_103499, NM(183), Value(t254673), SITE(164499)); t254673; });
for (Walk t254674(listed({Value(0.14), Value(0.26)})); t254674.next();) { Value r_103550 = t254674.now();
{
(void)({ const Value t254675 = x_103499; invoke(t254675, NM(180), SITE(164500), nullptr, uint32_t(0)); });
(void)({ const Value t254676 = x_103499; ({ const Value t254677[] = {Value((a2_103546 + (d_103549 * 0.5))), Value((b_103547 + (d_103549 * 0.52))), Value((d_103549 * num(r_103550))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254676, NM(196), SITE(164501), t254677, uint32_t(5)); }); });
(void)({ const Value t254678 = x_103499; invoke(t254678, NM(184), SITE(164502), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t254679 = TX(4743); set(x_103499, NM(27), t254679, SITE(164503)); t254679; });
(void)({ const Value t254680 = x_103499; ({ const Value t254681[] = {Value((a2_103546 + (d_103549 * 0.98))), Value((b_103547 + (d_103549 * 0.2))), Value((c2_103548 - (d_103549 * 1.1))), Value((d_103549 * 0.24))}; invoke(t254680, NM(46), SITE(164504), t254681, uint32_t(4)); }); });
(void)({ const Value t254682 = G.RED19_4913; set(x_103499, NM(27), t254682, SITE(164505)); t254682; });
(void)({ const Value t254683 = x_103499; ({ const Value t254684[] = {Value((a2_103546 + (d_103549 * 1.2))), Value((b_103547 + (d_103549 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_103502)))), Value((d_103549 * 0.24))}; invoke(t254683, NM(46), SITE(164506), t254684, uint32_t(4)); }); });
(void)({ const Value t254685 = TX(7211); set(x_103499, NM(27), t254685, SITE(164507)); t254685; });
for (Walk t254686(listed({Value(1.1), Value(1.42)})); t254686.next();) { Value e_103551 = t254686.now();
{
(void)({ const Value t254687 = x_103499; invoke(t254687, NM(180), SITE(164508), nullptr, uint32_t(0)); });
(void)({ const Value t254688 = x_103499; ({ const Value t254689[] = {Value((a2_103546 + (d_103549 * num(e_103551)))), Value((b_103547 + (d_103549 * 0.7))), Value((d_103549 * 0.1)), Value(0.0), Value(G.TAU65_4906)}; invoke(t254688, NM(196), SITE(164509), t254689, uint32_t(5)); }); });
(void)({ const Value t254690 = x_103499; invoke(t254690, NM(182), SITE(164510), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_103552 = (num(w_103500) - (0.1 * num(k_103502))); double s3_103553 = (0.34 * num(k_103502)); double y_103554 = (num(W9_103507) - (1.98 * num(k_103502))); const Value t254691 = listOf(get(self, NM(367), SITE(164511))); Value wx_103555 = element(t254691, 0.0); Value wy_103556 = element(t254691, 1.0); Value ww_103557 = element(t254691, 2.0); Value wh_103558 = element(t254691, 3.0); double r_103559 = ({ Value t254694 = ({ Value t254693 = ({ const Value t254692[] = {get(A3_103505, NM(716), SITE(164512))}; call(X_103503, undefined, t254692, uint32_t(1)); }); add(t254693, Value((1.52 * num(k_103502)))); }); Jmax(num(t254694), num((less(Value(y_103554), add(add(wy_103556, wh_103558), Value(4.0)), 0) ? add(add(wx_103555, ww_103557), Value(8.0)) : Value(0.0)))); });
if (((r_103559 + s3_103553) < e_103552)) {
{
(void)f18143(Value(r_103559), Value(y_103554), Value(s3_103553), Value(s3_103553), TX(14280), G.INK8_4908, Value(0.7), Value((s3_103553 / 2.0)), x_103499);
(void)({ const Value t254695 = TX(291); set(x_103499, NM(179), t254695, SITE(164513)); t254695; });
(void)({ const double t254696 = Jmax(1.0, (0.035 * num(k_103502))); set(x_103499, NM(183), Value(t254696), SITE(164514)); t254696; });
(void)({ const Value t254697 = x_103499; invoke(t254697, NM(180), SITE(164515), nullptr, uint32_t(0)); });
(void)({ const Value t254698 = x_103499; ({ const Value t254699[] = {Value((r_103559 + (s3_103553 / 2.0))), Value((y_103554 + (s3_103553 * 0.5))), Value((s3_103553 * 0.22)), Value(M_PI), Value(G.TAU65_4906)}; invoke(t254698, NM(196), SITE(164516), t254699, uint32_t(5)); }); });
(void)({ const Value t254700 = x_103499; invoke(t254700, NM(184), SITE(164517), nullptr, uint32_t(0)); });
(void)({ const Value t254701 = TX(291); set(x_103499, NM(27), t254701, SITE(164518)); t254701; });
for (Walk t254702(listed({Value((-1.0)), Value(1.0)})); t254702.next();) { Value d_103562 = t254702.now();
{
(void)({ const Value t254703 = x_103499; invoke(t254703, NM(180), SITE(164519), nullptr, uint32_t(0)); });
(void)({ const Value t254704 = x_103499; ({ const Value t254705[] = {Value(((r_103559 + (s3_103553 / 2.0)) + ((num(d_103562) * s3_103553) * 0.22))), Value((y_103554 + (s3_103553 * 0.56))), Value((s3_103553 * 0.08)), Value((s3_103553 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254704, NM(181), SITE(164520), t254705, uint32_t(7)); }); });
(void)({ const Value t254706 = x_103499; invoke(t254706, NM(182), SITE(164521), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_103563 = ({ Value t254708 = ({ const Value t254707[] = {get(A3_103505, NM(716), SITE(164522))}; call(X_103503, undefined, t254707, uint32_t(1)); }); add(t254708, Value((2.86 * num(k_103502)))); });
if ((less(add(a2_103563, Value((0.15 * num(k_103502)))), w_103500, 0) && !truthy(get(self, NM(2879), SITE(164523))))) {
{
(void)({ double t254709 = (num(W9_103507) - (1.2 * num(k_103502))); double t254710 = (0.155 * num(k_103502)); double t254711 = (0.5 * num(k_103502)); f18143(a2_103563, Value(t254709), Value(t254710), Value(t254711), TX(698), G.INK8_4908, Value(0.8), Value(2.5), x_103499); });
(void)({ Value t254712 = add(a2_103563, Value((0.048 * num(k_103502)))); double t254713 = (num(W9_103507) - (1.28 * num(k_103502))); double t254714 = (0.06 * num(k_103502)); double t254715 = (0.09 * num(k_103502)); f18143(t254712, Value(t254713), Value(t254714), Value(t254715), G.DARK13_4912, null, undefined, undefined, x_103499); });
(void)({ const Value t254716 = TX(2699); set(x_103499, NM(27), t254716, SITE(164524)); t254716; });
(void)({ const Value t254717 = x_103499; ({ const Value t254718[] = {add(a2_103563, Value((0.032 * num(k_103502)))), Value((num(W9_103507) - (1.0 * num(k_103502)))), Value((0.09 * num(k_103502))), Value((0.1 * num(k_103502)))}; invoke(t254717, NM(46), SITE(164525), t254718, uint32_t(4)); }); });
}
}
}
bool stand8_103560 = ((num(get(self, NM(3877), SITE(164526))) * 0.53) > 1.9);
double pw_103561 = ({ double t254721 = (1.5 * num(k_103502)); Jmin(t254721, ({ double t254720 = (e_103552 - num(({ const Value t254719[] = {get(A3_103505, NM(716), SITE(164527))}; call(X_103503, undefined, t254719, uint32_t(1)); }))); (t254720 - (3.2 * num(k_103502))); })); });
if (({ double t254722 = pw_103561; (t254722 > (1.05 * num(k_103502))); })) {
{
if (stand8_103560) {
(void)(pw_103561 = ({ double t254723 = pw_103561; Jmin(t254723, ((((num(B13_103508) - (1.28 * num(k_103502))) - top3_103509) - 5.0) / 0.56)); }));
}
double px3_103564 = ({ double t254724 = (e_103552 - pw_103561); (t254724 - (0.02 * num(k_103502))); }); double ph_103565 = (pw_103561 * 0.56); double py2_103566 = Jmax((top3_103509 + 5.0), ((num(W9_103507) - (2.62 * num(k_103502))) - (ph_103565 * 0.3)));
(void)({ double t254725 = pw_103561; f18143(Value(px3_103564), Value(py2_103566), Value(t254725), Value(ph_103565), TX(507), G.INK8_4908, Value(1.3), Value(0.5), x_103499); });
(void)({ double t254727 = ({ double t254726 = (px3_103564 + (pw_103561 * 0.5)); (t254726 - ((1.14 * pw_103561) * 0.185)); }); double t254728 = (pw_103561 * 0.185); f626(x_103499, Value(27.0), Value(t254727), Value((py2_103566 + (ph_103565 * 0.7))), Value(t254728), made(SHAPE(884), {TX(471), TX(1771)})); });
if ((pw_103561 > 58.0)) {
{
(void)({ const Value t254729 = TX(14281); set(x_103499, NM(27), t254729, SITE(164528)); t254729; });
(void)({ const Value t254731 = ({ const Value t254730[] = {Value(Jmax(7.0, (pw_103561 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t254730, uint32_t(2)); }); set(x_103499, NM(26), t254731, SITE(164529)); t254731; });
(void)({ const Value t254732 = TX(11); set(x_103499, NM(31), t254732, SITE(164530)); t254732; });
(void)({ const Value t254733 = x_103499; ({ const Value t254734[] = {TX(14282), Value((px3_103564 + (pw_103561 / 2.0))), Value((py2_103566 + (ph_103565 * 0.92)))}; invoke(t254733, NM(33), SITE(164531), t254734, uint32_t(3)); }); });
}
}
}
}
if (stand8_103560) {
(void)({ const Value t254735 = self; ({ const Value t254736[] = {x_103499, Value((num(w_103500) - (0.95 * num(k_103502)))), B13_103508, k_103502, box10_103510, foot8_103511}; invoke(t254735, NM(793), SITE(164532), t254736, uint32_t(6)); }); });
}
}
(void)(G17_103512 = ({ const Value t254737 = x_103499; ({ const Value t254738[] = {Value(0.0), g_103504, Value(0.0), h4_103501}; invoke(t254737, NM(295), SITE(164533), t254738, uint32_t(4)); }); }));
(void)({ const Value t254739 = G17_103512; ({ const Value t254740[] = {Value(0.0), TX(5902)}; invoke(t254739, NM(45), SITE(164534), t254740, uint32_t(2)); }); });
(void)({ const Value t254741 = G17_103512; ({ const Value t254742[] = {Value(1.0), TX(2560)}; invoke(t254741, NM(45), SITE(164535), t254742, uint32_t(2)); }); });
(void)({ const Value t254743 = G17_103512; set(x_103499, NM(27), t254743, SITE(164536)); t254743; });
(void)({ const Value t254744 = x_103499; ({ const Value t254745[] = {Value(0.0), g_103504, w_103500, Value((num(h4_103501) - num(g_103504)))}; invoke(t254744, NM(46), SITE(164537), t254745, uint32_t(4)); }); });
Box* s2_103516 = box(Value(7.0));

{ double n3_103567 = double(i32(((num(w_103500) * (num(h4_103501) - num(g_103504))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t254747 = n3_103567; n3_103567 = (t254747 - 1.0); t254747; })); ) {
{
(void)({ const Value t254748 = ((f18146(s2_103516) < 0.5) ? TX(14283) : TX(820)); set(x_103499, NM(27), t254748, SITE(164538)); t254748; });
double r_103568 = (0.5 + (f18146(s2_103516) * 1.1));
(void)({ const Value t254749 = x_103499; ({ const Value t254750[] = {Value((f18146(s2_103516) * num(w_103500))), ({ Value t254752 = add(g_103504, Value(3.0)); add(t254752, Value(({ double t254751 = f18146(s2_103516); (t254751 * (num(h4_103501) - num(g_103504))); }))); }), Value((r_103568 * 1.6)), Value(r_103568)}; invoke(t254749, NM(46), SITE(164539), t254750, uint32_t(4)); }); });
}
} }
(void)({ const Value t254753 = TX(4374); set(x_103499, NM(27), t254753, SITE(164540)); t254753; });
(void)({ const Value t254754 = x_103499; ({ const Value t254755[] = {Value(0.0), g_103504, w_103500, Value(1.2)}; invoke(t254754, NM(46), SITE(164541), t254755, uint32_t(4)); }); });
(void)({ const Value t254756 = TX(13879); set(x_103499, NM(27), t254756, SITE(164542)); t254756; });
(void)({ const Value t254757 = x_103499; ({ const Value t254758[] = {Value(0.0), add(g_103504, Value(1.2)), w_103500, Value(Jmax(1.0, (0.035 * num(k_103502))))}; invoke(t254757, NM(46), SITE(164543), t254758, uint32_t(4)); }); });
if (plane2_103506) {
return undefined;
}
double D10_103518 = (num(h4_103501) - num(g_103504)); Value rolls_103519 = get(self, NM(1112), SITE(164544)); Value ends4_103520 = Value(array());
for (Walk t254759(rolls_103519); t254759.next();) { Value a2_103569 = t254759.now();
{
Value c2_103570 = ({ const Value t254760[] = {get(a2_103569, NM(7), SITE(164545))}; call(X_103503, undefined, t254760, uint32_t(1)); }); double l_103571 = (num(c2_103570) - (0.92 * num(k_103502))); Value r_103572 = add(c2_103570, Value((0.92 * num(k_103502))));
if (truthy(({ const Value t254764 = lengthOf(ends4_103520, SITE(164546)); !truthy(t254764) ? t254764 : Value(less(Value(l_103571), ({ Value t254763 = element(({ const Value t254761 = ends4_103520; ({ const Value t254762[] = {Value((-1.0))}; invoke(t254761, NM(54), SITE(164547), t254762, uint32_t(1)); }); }), 1.0); add(t254763, Value((0.2 * num(k_103502)))); }), 0)); }))) {
(void)({ const Value t254767 = r_103572; put(({ const Value t254765 = ends4_103520; ({ const Value t254766[] = {Value((-1.0))}; invoke(t254765, NM(54), SITE(164548), t254766, uint32_t(1)); }); }), Value(1.0), t254767); t254767; });
} else {
(void)({ const Value t254768 = ends4_103520; ({ const Value t254769[] = {listed({Value(l_103571), r_103572})}; invoke(t254768, NM(2), SITE(164549), t254769, uint32_t(1)); }); });
}
}
}
for (Walk t254770(ends4_103520); t254770.next();) { const Value t254771 = listOf(t254770.now()); Value l_103573 = element(t254771, 0.0); Value r_103574 = element(t254771, 1.0);
{
(void)(G17_103512 = ({ const Value t254772 = x_103499; ({ const Value t254773[] = {Value(0.0), g_103504, Value(0.0), h4_103501}; invoke(t254772, NM(295), SITE(164550), t254773, uint32_t(4)); }); }));
(void)({ const Value t254774 = G17_103512; ({ const Value t254775[] = {Value(0.0), TX(14284)}; invoke(t254774, NM(45), SITE(164551), t254775, uint32_t(2)); }); });
(void)({ const Value t254776 = G17_103512; ({ const Value t254777[] = {Value(1.0), TX(14285)}; invoke(t254776, NM(45), SITE(164552), t254777, uint32_t(2)); }); });
(void)({ const Value t254778 = G17_103512; set(x_103499, NM(27), t254778, SITE(164553)); t254778; });
(void)({ const Value t254779 = x_103499; ({ const Value t254780[] = {l_103573, g_103504, Value((num(r_103574) - num(l_103573))), Value((D10_103518 - (0.05 * num(k_103502))))}; invoke(t254779, NM(46), SITE(164554), t254780, uint32_t(4)); }); });
(void)({ const Value t254781 = TX(3960); set(x_103499, NM(179), t254781, SITE(164555)); t254781; });
(void)({ const double t254782 = 1.0; set(x_103499, NM(183), Value(t254782), SITE(164556)); t254782; });
(void)({ const Value t254783 = x_103499; ({ const Value t254784[] = {add(l_103573, Value(0.5)), add(g_103504, Value(0.5)), Value(((num(r_103574) - num(l_103573)) - 1.0)), Value(((D10_103518 - (0.05 * num(k_103502))) - 1.0))}; invoke(t254783, NM(389), SITE(164557), t254784, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2067), SITE(164558)), NM(1925), SITE(164559)), Value(2.0)) && less(lengthOf(rolls_103519, SITE(164560)), Value(1.0), 1))) {
{
Value a2_103575 = ({ const Value t254785[] = {get(element(rolls_103519, 0.0), NM(7), SITE(164561))}; call(X_103503, undefined, t254785, uint32_t(1)); }); Value b_103576 = ({ const Value t254786[] = {get(({ const Value t254787 = rolls_103519; ({ const Value t254788[] = {Value((-1.0))}; invoke(t254787, NM(54), SITE(164562), t254788, uint32_t(1)); }); }), NM(7), SITE(164563))}; call(X_103503, undefined, t254786, uint32_t(1)); }); Value y_103577 = add(g_103504, Value((G.DRUM_4907 * num(k_103502))));
(void)({ const Value t254789 = TX(14286); set(x_103499, NM(27), t254789, SITE(164564)); t254789; });
(void)({ const Value t254790 = x_103499; ({ const Value t254791[] = {a2_103575, Value((num(y_103577) - (0.09 * num(k_103502)))), Value((num(b_103576) - num(a2_103575))), Value((0.18 * num(k_103502)))}; invoke(t254790, NM(46), SITE(164565), t254791, uint32_t(4)); }); });
(void)({ double t254792 = (num(y_103577) - (0.035 * num(k_103502))); double t254793 = (num(b_103576) - num(a2_103575)); double t254794 = (0.07 * num(k_103502)); Value t254795 = G.STEEL9_4911; f18143(a2_103575, Value(t254792), Value(t254793), Value(t254794), t254795, G.INK8_4908, Value(0.7), Value(0.0), x_103499); });
}
}
for (Walk t254796(rolls_103519); t254796.next();) { Value a2_103578 = t254796.now();
{
Value c2_103579 = ({ const Value t254797[] = {get(a2_103578, NM(7), SITE(164566))}; call(X_103503, undefined, t254797, uint32_t(1)); }); Value y_103580 = add(g_103504, Value((G.DRUM_4907 * num(k_103502))));
(void)({ const Value t254798 = TX(14287); set(x_103499, NM(27), t254798, SITE(164567)); t254798; });
(void)({ const Value t254799 = G.INK8_4908; set(x_103499, NM(179), t254799, SITE(164568)); t254799; });
(void)({ const double t254800 = 0.8; set(x_103499, NM(183), Value(t254800), SITE(164569)); t254800; });
(void)({ const Value t254801 = x_103499; invoke(t254801, NM(180), SITE(164570), nullptr, uint32_t(0)); });
(void)({ const Value t254802 = x_103499; ({ const Value t254803[] = {Value((num(c2_103579) - (0.1 * num(k_103502)))), y_103580}; invoke(t254802, NM(187), SITE(164571), t254803, uint32_t(2)); }); });
(void)({ const Value t254804 = x_103499; ({ const Value t254805[] = {add(c2_103579, Value((0.1 * num(k_103502)))), y_103580}; invoke(t254804, NM(186), SITE(164572), t254805, uint32_t(2)); }); });
(void)({ const Value t254806 = x_103499; ({ const Value t254807[] = {add(c2_103579, Value((0.3 * num(k_103502)))), Value((num(h4_103501) - (0.05 * num(k_103502))))}; invoke(t254806, NM(186), SITE(164573), t254807, uint32_t(2)); }); });
(void)({ const Value t254808 = x_103499; ({ const Value t254809[] = {Value((num(c2_103579) - (0.3 * num(k_103502)))), Value((num(h4_103501) - (0.05 * num(k_103502))))}; invoke(t254808, NM(186), SITE(164574), t254809, uint32_t(2)); }); });
(void)({ const Value t254810 = x_103499; invoke(t254810, NM(185), SITE(164575), nullptr, uint32_t(0)); });
(void)({ const Value t254811 = x_103499; invoke(t254811, NM(182), SITE(164576), nullptr, uint32_t(0)); });
(void)({ const Value t254812 = x_103499; invoke(t254812, NM(184), SITE(164577), nullptr, uint32_t(0)); });
}
}
for (Walk t254813(ends4_103520); t254813.next();) { const Value t254814 = listOf(t254813.now()); Value l_103581 = element(t254814, 0.0); Value r_103582 = element(t254814, 1.0);
{
Value cut3_103583 = ({ const Value t254817 = ({ const Value t254815 = rolls_103519; ({ const Value t254816[] = {Value(function(w18147, "", 1, {X_103503}, 2))}; invoke(t254815, NM(16), SITE(164578), t254816, uint32_t(1)); }); }); ({ const Value t254818[] = {Value(function(w18148, "", 1, {l_103581, r_103582}, 2))}; invoke(t254817, NM(53), SITE(164579), t254818, uint32_t(1)); }); });
Value p_103584 = l_103581;
for (Walk t254819(({ Arr* t254820 = array(2); spread(t254820, cut3_103583); t254820->push(null); Value{t254820}; })); t254819.next();) { Value c2_103587 = t254819.now();
{
Value e_103588 = (equal(c2_103587, null) ? r_103582 : Value((num(c2_103587) - (0.33 * num(k_103502)))));
if (less(e_103588, p_103584, 1)) {
{
(void)({ Value t254821 = p_103584; double t254822 = (num(g_103504) - 0.5); double t254823 = (num(e_103588) - num(p_103584)); double t254824 = Jmax(2.0, (0.05 * num(k_103502))); f18143(t254821, Value(t254822), Value(t254823), Value(t254824), TX(3959), G.INK8_4908, Value(0.6), Value(0.0), x_103499); });
{ Value u_103589 = add(p_103584, Value(1.0));
for (; ({ Value t254826 = u_103589; less(t254826, Value((num(e_103588) - 3.0)), 0); }); (void)(u_103589 = add(u_103589, Value(7.0)))) {
{
(void)({ const Value t254827 = TX(14288); set(x_103499, NM(27), t254827, SITE(164580)); t254827; });
(void)({ const Value t254828 = x_103499; ({ const Value t254829[] = {u_103589, add(g_103504, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_103502))))}; invoke(t254828, NM(46), SITE(164581), t254829, uint32_t(4)); }); });
}
} }
}
}
(void)(p_103584 = (equal(c2_103587, null) ? r_103582 : add(c2_103587, Value((0.33 * num(k_103502))))));
}
}
}
}
{
const Value t254830 = listOf(element(ends4_103520, 0.0)); Value l_103590 = element(t254830, 0.0); double y_103591 = ((num(h4_103501) - (0.05 * num(k_103502))) - 1.0);
(void)({ const Value t254831 = TX(1747); set(x_103499, NM(27), t254831, SITE(164582)); t254831; });
(void)({ const Value t254832 = x_103499; ({ const Value t254833[] = {add(l_103590, Value((0.13 * num(k_103502)))), Value((y_103591 - (0.055 * num(k_103502)))), Value((0.075 * num(k_103502))), Value((0.055 * num(k_103502)))}; invoke(t254832, NM(46), SITE(164583), t254833, uint32_t(4)); }); });
(void)({ const Value t254834 = TX(14284); set(x_103499, NM(27), t254834, SITE(164584)); t254834; });
(void)({ const Value t254835 = x_103499; ({ const Value t254836[] = {add(l_103590, Value((0.15 * num(k_103502)))), Value((y_103591 - (0.055 * num(k_103502)))), Value((0.035 * num(k_103502))), Value((0.02 * num(k_103502)))}; invoke(t254835, NM(46), SITE(164585), t254836, uint32_t(4)); }); });
}
return undefined;
}
// only 154328
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255862 = ({ Value t255860; t255860 = ({ const Value t255861 = get(self, NM(3885), SITE(165421)); if (t255861.none()) goto L255859; get(t255861, NM(1374), SITE(165422)); }); L255859: t255860; }); !t255862.none() ? t255862 : null; });
}
// constructor 155764
Value w18355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104781 = c[0]; Value app_104782 = c[1]; 
(void)({ const Value t257993 = self; ({ const Value t257994[] = {el2_104781}; invoke(t257993, NM(3565), SITE(167348), t257994, uint32_t(1)); }); });
(void)({ const Value t257996 = ({ const Value t257995[] = {el2_104781}; construct(G.Surface_48, t257995, uint32_t(1)); }); set(self, NM(78), t257996, SITE(167349)); t257996; });
(void)({ const bool t257997 = true; set(get(self, NM(78), SITE(167350)), NM(159), Value(t257997), SITE(167351)); t257997; });
(void)({ Value t258000 = get(self, NM(78), SITE(167352)); ({ const Value t257999 = ({ const Value t257998[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t257998, uint32_t(3)); }); set(t258000, NM(512), t257999, SITE(167353)); t257999; }); });
(void)({ const Value t258001 = app_104782; set(self, NM(3636), t258001, SITE(167354)); t258001; });
(void)({ const Value t258004 = ({ const Value t258002 = get(app_104782, NM(1555), SITE(167355)); ({ const Value t258003[] = {TX(14342), Value(object())}; invoke(t258002, NM(197), SITE(167356), t258003, uint32_t(2)); }); }); set(self, NM(1416), t258004, SITE(167357)); t258004; });
{
Value o_104783 = ({ Obj* t258005 = object(1); copyInto(t258005, ({ const Value t258006 = get(app_104782, NM(1555), SITE(167358)); ({ const Value t258007[] = {TX(14343), Value(object())}; invoke(t258006, NM(197), SITE(167359), t258007, uint32_t(2)); }); })); Value{t258005}; });
if ((({ Value t258008 = get(o_104783, NM(188), SITE(167360)); equal(t258008, ({ 0.0; undefined; })); }) && ({ Value t258009 = get(o_104783, NM(133), SITE(167361)); !equal(t258009, ({ 0.0; undefined; })); }))) {
(void)({ const Value t258012 = ({ const Value t258011 = ({ Value t258010 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t258010, get(o_104783, NM(133), SITE(167362))); }); !t258011.none() ? t258011 : Value(0.0); }); set(o_104783, NM(133), t258012, SITE(167363)); t258012; });
}
if (!equal(get(o_104783, NM(188), SITE(167364)), Value(3.0))) {
{
for (Walk t258013(listed({listed({TX(14344), Value(0.0)}), listed({TX(14345), Value(1.0)}), listed({TX(14346), Value(0.0)}), listed({TX(14347), Value(0.0)})})); t258013.next();) { const Value t258014 = listOf(t258013.now()); Value k_104784 = element(t258014, 0.0); Value was_104785 = element(t258014, 1.0);
if (equal(element(o_104783, k_104784), was_104785)) {
(void)eraseAt(o_104783, k_104784);
}
}
(void)({ const double t258015 = 3.0; set(o_104783, NM(188), Value(t258015), SITE(167365)); t258015; });
}
}
(void)({ const Value t258017 = ({ Obj* t258016 = object(2); copyInto(t258016, G.TOUR_4963); copyInto(t258016, o_104783); Value{t258016}; }); set(self, NM(200), t258017, SITE(167366)); t258017; });
}
{
Value b_104786 = ({ const Value t258018 = get(app_104782, NM(1555), SITE(167367)); ({ const Value t258019[] = {TX(14348), null}; invoke(t258018, NM(197), SITE(167368), t258019, uint32_t(2)); }); });
(void)({ const Value t258023 = (truthy(({ const Value t258022 = b_104786; !truthy(t258022) ? t258022 : Value((std::fabs(({ Value t258021 = ({ const Value t258020 = global(NM(541), SITE(167369)); invoke(t258020, NM(577), SITE(167370), nullptr, uint32_t(0)); }); (num(t258021) - num(get(b_104786, NM(54), SITE(167371)))); })) < 600000.0)); })) ? b_104786 : null); set(self, NM(653), t258023, SITE(167372)); t258023; });
}
if (!truthy(({ Value t258024 = G.LANDS2_3465; element(t258024, get(get(self, NM(200), SITE(167373)), NM(79), SITE(167374))); }))) {
(void)({ const double t258025 = 0.0; set(get(self, NM(200), SITE(167375)), NM(79), Value(t258025), SITE(167376)); t258025; });
}
(void)({ const Value t258028 = ({ const Value t258027 = ({ Value t258026 = get(self, NM(1416), SITE(167377)); element(t258026, get(self, NM(50), SITE(167378))); }); truthy(t258027) ? t258027 : (truthy(get(get(self, NM(200), SITE(167380)), NM(79), SITE(167381))) ? Value(object()) : get(self, NM(1416), SITE(167379))); }); set(self, NM(673), t258028, SITE(167382)); t258028; });
(void)({ const Value t258029 = Value(array()); set(self, NM(1373), t258029, SITE(167383)); t258029; });
(void)({ const double t258030 = 0.34; set(self, NM(54), Value(t258030), SITE(167384)); t258030; });
(void)({ const double t258031 = 0.0; set(self, NM(154), Value(t258031), SITE(167385)); t258031; });
(void)({ const double t258032 = 0.0; set(self, NM(719), Value(t258032), SITE(167386)); t258032; });
(void)({ const Value t258033 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t258033, SITE(167387)); t258033; });
(void)({ const bool t258034 = true; set(get(self, NM(2067), SITE(167388)), NM(3584), Value(t258034), SITE(167389)); t258034; });
(void)({ const Value t258035 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1376), t258035, SITE(167390)); t258035; });
(void)({ const bool t258036 = false; set(self, NM(547), Value(t258036), SITE(167391)); t258036; });
(void)({ const Value t258037 = made(SHAPE(2478), {TX(237), Value(0.0)}); set(self, NM(468), t258037, SITE(167392)); t258037; });
(void)({ const double t258038 = 0.0; set(self, NM(2180), Value(t258038), SITE(167393)); t258038; });
(void)({ const double t258039 = 0.0; set(self, NM(146), Value(t258039), SITE(167394)); t258039; });
(void)({ const Value t258041 = ({ const Value t258040 = get(get(self, NM(673), SITE(167395)), NM(78), SITE(167396)); !t258040.none() ? t258040 : Value(1200.0); }); set(self, NM(1819), t258041, SITE(167397)); t258041; });
(void)({ const Value t258043 = ({ const Value t258042 = get(get(self, NM(673), SITE(167398)), NM(2643), SITE(167399)); !t258042.none() ? t258042 : Value(0.0); }); set(self, NM(2643), t258043, SITE(167400)); t258043; });
(void)({ const Value t258044 = null; set(self, NM(150), t258044, SITE(167401)); t258044; });
return self;
}
// event 156157
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_104877 = c[0]; Value a2_104878 = c[1]; Value b_104879 = c[2]; 
(void)({ const Value t258464 = get(self, NM(2067), SITE(167957)); ({ const Value t258465[] = {e_104877, a2_104878, b_104879}; invoke(t258464, NM(2113), SITE(167958), t258465, uint32_t(3)); }); });
(void)({ const Value t258466 = get(self, NM(1376), SITE(167959)); ({ const Value t258467[] = {e_104877, a2_104878, b_104879}; invoke(t258466, NM(2113), SITE(167960), t258467, uint32_t(3)); }); });
return undefined;
}
// function 156401
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value m3_104974 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(168518)), Value(1.0), 0) ? (less(m3_104974, Value(800.0), 1) ? add(({ const Value t258951 = Value((num(m3_104974) / 1609.34)); ({ const Value t258952[] = {Value(1.0)}; invoke(t258951, NM(195), SITE(168516), t258952, uint32_t(1)); }); }), TX(1915)) : add(Value((Jround(((num(m3_104974) * 1.0936) / 10.0)) * 10.0)), TX(14381))) : (less(m3_104974, Value(1000.0), 3) ? add(({ const Value t258953 = Value((num(m3_104974) / 1000.0)); ({ const Value t258954[] = {Value(1.0)}; invoke(t258953, NM(195), SITE(168517), t258954, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(m3_104974) / 10.0)) * 10.0)), TX(1843))));
}
// function 156853
Value w18480(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105063 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double n3_105273 = num(c.fn->held_()[2]); const Value range3_105098 = c.fn->held_()[3]; const double e_105065 = num(c.fn->held_()[4]); const double y2_105266 = num(c.fn->held_()[5]); Box* X_105275 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_105267 = c.fn->held_()[10]; const double gap3_105274 = num(c.fn->held_()[11]);  const Value t259942 = listOf(c[0]); Value s2_105284 = element(t259942, 0.0); Value c2_105285 = element(t259942, 3.0); Value sign4_105286 = element(t259942, 4.0); Value k_105287 = c[1]; 
(void)({ const Value t259944 = ({ const Value t259943 = c2_105285; truthy(t259943) ? t259943 : soft9_105063; }); set(x_105038, NM(27), t259944, SITE(169766)); t259944; });
if (truthy(({ const bool t259946 = equal(k_105287, Value(n3_105273)); !t259946 ? Value(t259946) : ({ const double t259945 = n3_105273; truthy(t259945) ? Value(t259945) : Value(equal(s2_105284, range3_105098)); }); }))) {
{
(void)({ const Value t259947 = TX(9); set(x_105038, NM(31), t259947, SITE(169767)); t259947; });
(void)({ const Value t259948[] = {x_105038, s2_105284, Value(e_105065), Value(y2_105266), Value((equal(c2_105285, get(G.C_30, NM(32), SITE(169768))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259948, uint32_t(5)); });
(void)({ const Value t259949 = TX(13); set(x_105038, NM(31), t259949, SITE(169769)); t259949; });
}
} else {
{
if (truthy(({ const Value t259950 = sign4_105286; !truthy(t259950) ? t259950 : s2_105284; }))) {
(void)({ const Value t259951[] = {X_105275->v, Value(y2_105266)}; call(sign4_105286, undefined, t259951, uint32_t(2)); });
}
if (truthy(({ const Value t259952 = pour_105080->v; !truthy(t259952) ? t259952 : Value(equal(s2_105284, fuel2_105081->v)); }))) {
{
(void)({ const Value t259953[] = {X_105275->v, Value(y2_105266)}; call(level2_105083->v, undefined, t259953, uint32_t(2)); });
(void)({ const Value t259954 = TX(12); set(x_105038, NM(27), t259954, SITE(169770)); t259954; });
}
}
(void)({ const Value t259955[] = {x_105038, s2_105284, ({ Value t259956 = X_105275->v; add(t259956, Value((truthy(sign4_105286) ? 16.0 : 0.0))); }), Value(y2_105266), Value((equal(c2_105285, get(G.C_30, NM(32), SITE(169771))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259955, uint32_t(5)); });
}
}
(void)(X_105275->v = ({ Value t259957 = X_105275->v; add(t259957, add(f18475(element(L3_105267, k_105287), x_105038), Value(gap3_105274))); }));
return undefined;
}
// rumble 158074
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105787 = c[0]; Value t261225 = c[1]; if (t261225.undef()) t261225 = Value(0.7); Value strong_105788 = t261225; Value t261226 = c[2]; if (t261226.undef()) t261226 = Value(0.5); Value weak2_105789 = t261226; 
if (!truthy(get(self, NM(132), SITE(170897)))) {
return undefined;
}
Value p_105790 = ({ const Value t261227 = self; invoke(t261227, NM(381), SITE(170898), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t261230; t261230 = ({ const Value t261235 = ({ const Value t261232 = ({ const Value t261231 = p_105790; if (t261231.none()) goto L261229; get(t261231, NM(3984), SITE(170899)); }); if (t261232.none()) goto L261229; const Value t261233 = get(t261232, NM(3985), SITE(170900)); if (t261233.none()) goto L261229; ({ const Value t261234[] = {TX(14570), made(SHAPE(2523), {Value(Jmin(1500.0, num(ms_105787))), strong_105788, weak2_105789})}; call(t261233, t261232, t261234, uint32_t(2)); }); }); if (t261235.none()) goto L261229; const Value t261236 = get(t261235, NM(2666), SITE(170901)); if (t261236.none()) goto L261229; ({ const Value t261237[] = {Value(function(w18602, "", 0, {}, 2))}; call(t261236, t261235, t261237, uint32_t(1)); }); }); L261229: t261230; });
}
 catch (Thrown& t261228) { (void)t261228; 
} }
return undefined;
}
// function 159714
Value w18884(const Call& c) { (void)c;     Value x_106095 = c[0]; 
return get(get(x_106095, NM(202), SITE(171367)), NM(2080), SITE(171368));
}
// faultCost 160130
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value x_106195 = c[0]; Value b_106196 = c[1]; 
return Value(({ double t261700 = ({ Value t261696 = get(({ Value t261693 = G.FAULTS_5092; element(t261693, get(x_106195, NM(202), SITE(171454))); }), NM(555), SITE(171455)); (num(t261696) * num(({ const Value t261695 = element(b_106196, get(({ Value t261694 = G.FAULTS_5092; element(t261694, get(x_106195, NM(202), SITE(171456))); }), NM(1849), SITE(171457))); truthy(t261695) ? t261695 : Value(0.0); }))); }); (t261700 * num((truthy(({ const Value t261698 = G.ONCE3_5095; ({ const Value t261699[] = {get(x_106195, NM(202), SITE(171458))}; invoke(t261698, NM(306), SITE(171459), t261699, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t261697[] = {x_106195}; call(G.grown3_5094, undefined, t261697, uint32_t(1)); })))); }));
}
// his 160195
Value w18955(const Call& c) { (void)c;     Value r_106213 = c[0]; 
return (equal(get(r_106213, NM(4003), SITE(171479)), TX(329)) ? TX(15559) : TX(15563));
}
// ok 160931
Value w19168(const Call& c) { (void)c;      
return Value(true);
}
// function 161065
Value w19179(const Call& c) { (void)c;   const Value id_106526 = c.fn->held_()[0];  Value x_106528 = c[0]; 
return Value(({ Value t262323 = get(x_106528, NM(50), SITE(171926)); equal(t262323, Value(num(id_106526))); }));
}
// repay 161447
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106693 = c[0]; Value v_106694 = c[1]; 
(void)({ const Value t262969[] = {s2_106693}; call(G.free2_5247, undefined, t262969, uint32_t(1)); });
(void)({ const Value t262970[] = {get(s2_106693, NM(2038), SITE(172364)), TX(15746)}; call(G.need2_5246, undefined, t262970, uint32_t(2)); });
(void)(v_106694 = Value(({ double t262971 = num(v_106694); Jmin(t262971, std::ceil(num(get(get(s2_106693, NM(2038), SITE(172365)), NM(12), SITE(172366))))); })));
(void)({ const Value t262972[] = {s2_106693, v_106694}; call(G.cash_5249, undefined, t262972, uint32_t(2)); });
(void)f5338(s2_106693, Value((-num(v_106694))), TX(3095));
(void)({ const Value t262973 = get(s2_106693, NM(2038), SITE(172367)); const Value t262975 = get(t262973, NM(12), SITE(172368)); const double t262976 = (num(t262975) - num(v_106694)); set(t262973, NM(12), Value(t262976), SITE(172369)); t262976; });
if (less(get(get(s2_106693, NM(2038), SITE(172370)), NM(12), SITE(172371)), Value(0.0), 2)) {
{
(void)({ const Value t262977 = null; set(s2_106693, NM(2038), t262977, SITE(172372)); t262977; });
(void)({ const Value t262978[] = {s2_106693, TX(15747), TX(2858)}; call(G.note_5136, undefined, t262978, uint32_t(3)); });
}
}
return undefined;
}
// function 161529
Value w19240(const Call& c) { (void)c;     Value l_106721 = c[0]; 
return Value(equal(get(l_106721, NM(248), SITE(172624)), Value(2.0)));
}
// function 163073
Value w19392(const Call& c) { Globals& G = *now_; (void)c;     Value k_107064 = c[0]; 
return ({ const Value t264376[] = {element(({ const Value t264377 = G.ROADDO_5200; ({ const Value t264378[] = {Value(function(w19393, "", 1, {k_107064}, 2))}; invoke(t264377, NM(381), SITE(173720), t264378, uint32_t(1)); }); }), 1.0)}; call(G.low6_5134, undefined, t264376, uint32_t(1)); });
}
// people 163167
Value w19473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107203 = c[0]; 
return made(SHAPE(2625), {TX(3717), TX(3719), ({ Value t265037 = listed({TX(16316), TX(16317), TX(16318), TX(16319)}); element(t265037, ({ const Value t265036[] = {s2_107203}; call(G.tier_5229, undefined, t265036, uint32_t(1)); })); }), G.SCREENS_5319, ({ const Value t265040 = ({ const Value t265038 = global(NM(51), SITE(174396)); ({ const Value t265039[] = {G.RIVALS_5123}; invoke(t265038, NM(52), SITE(174397), t265039, uint32_t(1)); }); }); ({ const Value t265041[] = {Value(function(w19474, "", 1, {s2_107203}, 2))}; invoke(t265040, NM(16), SITE(174398), t265041, uint32_t(1)); }); })});
}
// bank 163179
Value w19480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107216 = c[0]; 
Value bad_107217 = ({ const Value t265078[] = {s2_107216}; call(G.hopeless_5257, undefined, t265078, uint32_t(1)); });
return made(SHAPE(2631), {TX(3095), TX(3723), glue({(truthy(get(s2_107216, NM(2038), SITE(174441))) ? glue({TX(16328), ({ const Value t265079[] = {get(get(s2_107216, NM(2038), SITE(174437)), NM(12), SITE(174438))}; call(G.money_5059, undefined, t265079, uint32_t(1)); }), TX(16329), ({ const Value t265080[] = {({ const Value t265081[] = {get(s2_107216, NM(2038), SITE(174439))}; call(G.weekly_5261, undefined, t265081, uint32_t(1)); })}; call(G.money_5059, undefined, t265080, uint32_t(1)); }), TX(16330)}) : (less(get(s2_107216, NM(1966), SITE(174440)), Value(0.0), 0) ? TX(16331) : TX(16332)))}), G.SCREENS_5319, ({ Arr* t265082 = array(3); spread(t265082, ({ const Value t265083[] = {s2_107216}; call(G.base9_5320, undefined, t265083, uint32_t(1)); })); t265082->push(listed({TX(16333), ({ const Value t265084[] = {({ const Value t265085[] = {({ const Value t265086 = get(s2_107216, NM(1431), SITE(174442)); ({ const Value t265087[] = {Value(function(w19481, "", 1, {s2_107216}, 2))}; invoke(t265086, NM(16), SITE(174443), t265087, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t265085, uint32_t(1)); })}; call(G.money_5059, undefined, t265084, uint32_t(1)); })})); spread(t265082, ({ const Value t265092 = ({ const Value t265090 = ({ const Value t265088 = global(NM(51), SITE(174444)); ({ const Value t265089[] = {get(s2_107216, NM(2027), SITE(174445))}; invoke(t265088, NM(52), SITE(174446), t265089, uint32_t(1)); }); }); ({ const Value t265091[] = {Value(function(w19482, "", 1, {}, 2))}; invoke(t265090, NM(53), SITE(174447), t265091, uint32_t(1)); }); }); ({ const Value t265093[] = {Value(function(w19483, "", 1, {}, 2))}; invoke(t265092, NM(16), SITE(174448), t265093, uint32_t(1)); }); })); Value{t265082}; }), listed({made(SHAPE(751), {TX(16334), (less(get(s2_107216, NM(1966), SITE(174449)), Value(0.0), 0) ? TX(16335) : TX(2)), ({ Arr* t265094 = array(4); spread(t265094, (less(get(s2_107216, NM(1966), SITE(174454)), Value(0.0), 0) ? listed({({ const Value t265095[] = {TX(16336), listed({TX(16337)}), made(SHAPE(2632), {Value(((-num(get(s2_107216, NM(1966), SITE(174450)))) + 500.0)), glue({TX(16338), ({ const Value t265096[] = {({ Value t265101 = ({ const Value t265100 = ({ Value t265098; t265098 = ({ const Value t265099 = get(s2_107216, NM(2038), SITE(174451)); if (t265099.none()) goto L265097; get(t265099, NM(12), SITE(174452)); }); L265097: t265098; }); truthy(t265100) ? t265100 : Value(0.0); }); add(t265101, Value((((-num(get(s2_107216, NM(1966), SITE(174453)))) + 500.0) * 1.12))); })}; call(G.money_5059, undefined, t265096, uint32_t(1)); }), TX(2873)}), Value(true)})}; call(G.ch_5316, undefined, t265095, uint32_t(3)); })}) : Value(array()))); spread(t265094, (truthy(({ const Value t265108 = get(s2_107216, NM(2038), SITE(174460)); !truthy(t265108) ? t265108 : Value(less(get(s2_107216, NM(1966), SITE(174461)), Value(0.0), 1)); })) ? ({ const Value t265106 = ({ const Value t265104 = ({ Arr* t265102 = array(1); spread(t265102, ({ const Value t265103[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_107216, NM(2038), SITE(174455)), NM(12), SITE(174456)))))})}; construct(global(NM(483), SITE(174457)), t265103, uint32_t(1)); })); Value{t265102}; }); ({ const Value t265105[] = {Value(function(w19484, "", 1, {s2_107216}, 2))}; invoke(t265104, NM(53), SITE(174458), t265105, uint32_t(1)); }); }); ({ const Value t265107[] = {Value(function(w19485, "", 1, {s2_107216}, 2))}; invoke(t265106, NM(16), SITE(174459), t265107, uint32_t(1)); }); }) : Value(array()))); spread(t265094, (truthy(({ const Value t265112 = get(s2_107216, NM(2038), SITE(174463)); truthy(t265112) ? t265112 : Value(less(get(s2_107216, NM(1966), SITE(174464)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t265110 = ({ const Value t265109[] = {s2_107216}; call(G.loanSizes_5262, undefined, t265109, uint32_t(1)); }); ({ const Value t265111[] = {Value(function(w19486, "", 1, {s2_107216}, 2))}; invoke(t265110, NM(16), SITE(174462), t265111, uint32_t(1)); }); }))); spread(t265094, (truthy(bad_107217) ? listed({({ const Value t265113[] = {TX(16339), listed({TX(3031)}), made(SHAPE(753), {TX(16340)})}; call(G.ch_5316, undefined, t265113, uint32_t(3)); })}) : Value(array()))); Value{t265094}; })}), made(SHAPE(751), {TX(16341), glue({(({ Value t265115 = get(s2_107216, NM(2108), SITE(174469)); less(t265115, ({ const Value t265114[] = {s2_107216}; call(G.stamp2_5173, undefined, t265114, uint32_t(1)); }), 1); }) ? TX(16342) : (truthy(get(s2_107216, NM(2106), SITE(174468))) ? glue({get(s2_107216, NM(2107), SITE(174465)), TX(16343), (less(get(s2_107216, NM(2107), SITE(174466)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16344), Value(Jround(((Jpow(1.45, num(get(s2_107216, NM(2106), SITE(174467)))) - 1.0) * 100.0))), TX(16345)}) : TX(16346)))}), Value(array())}), made(SHAPE(776), {Value(1.0), TX(16347), ({ Value t265116 = G.LEVELNAME_5114; element(t265116, get(s2_107216, NM(449), SITE(174470))); }), TX(16348), ({ const Value t265117 = G.LEVELNAME_5114; ({ const Value t265118[] = {Value(function(w19487, "", 2, {s2_107216}, 2))}; invoke(t265117, NM(16), SITE(174471), t265118, uint32_t(1)); }); })})})});
}
// to 163297
Value w19522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_107291 = c[0]; 
Value n3_107292 = (truthy(({ const Value t265281 = ({ const Value t265280 = land2_107291; !truthy(t265280) ? t265280 : Value(less(lengthOf(G.LANDS8_5329, SITE(174639)), Value(1.0), 1)); }); !truthy(t265281) ? t265281 : Value(!equal(get(self, NM(79), SITE(174640)), land2_107291)); })) ? ({ const Value t265278 = G.LANDS8_5329; ({ const Value t265279[] = {Value(function(w19523, "", 1, {land2_107291}, 2))}; invoke(t265278, NM(471), SITE(174638), t265279, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_107292, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_107292);
}
// function 164113
Value w19585(const Call& c) { (void)c;     Value c2_107446 = c[0]; 
return ({ const Value t265753 = c2_107446; ({ const Value t265754[] = {TX(3856), Value(function(w19586, "", 1, {c2_107446}, 2))}; invoke(t265753, NM(2286), SITE(175272), t265754, uint32_t(2)); }); });
}
// put 164511
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107647 = c[0]; Value car3_107648 = c[1]; Value w_107649 = c[2]; Value h4_107650 = c[3]; 
if ((!equal(get(self, NM(141), SITE(175784)), i_107647) || !equal(get(self, NM(1072), SITE(175785)), car3_107648))) {
(void)({ const Value t266291 = self; ({ const Value t266292[] = {i_107647, car3_107648}; invoke(t266291, NM(2385), SITE(175786), t266292, uint32_t(2)); }); });
}
(void)({ const Value t266293 = self; ({ const Value t266294[] = {w_107649, h4_107650}; invoke(t266293, NM(474), SITE(175787), t266294, uint32_t(2)); }); });
return self;
}
// function 165626
Value w19808(const Call& c) { (void)c;   const double a2_107969 = num(c.fn->held_()[0]);  Value q2_107981 = c[0]; Value r_107982 = c[1]; 
return Value(({ double t267109 = std::sin(num(add(Value(a2_107969), r_107982))); (t267109 - std::sin(num(add(Value(a2_107969), q2_107981)))); }));
}
// function 166506
Value w19961(const Call& c) { (void)c;     Value p_108266 = c[0]; 
return ({ const Value t267823 = p_108266; ({ const Value t267824[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16623), Value(0.0)}; invoke(t267823, NM(247), SITE(176985), t267824, uint32_t(6)); }); });
}
// mowed 166814
Value w20011(const Call& c) { (void)c;     Value p_108395 = c[0]; Value t_108396 = c[1]; Value run9_108397 = c[2]; 
(void)({ const Value t268268 = p_108395; ({ const Value t268269[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t268268, NM(341), SITE(177279), t268269, uint32_t(3)); }); });
double j_108398 = (truthy(run9_108397) ? (std::sin((num(t_108396) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t268270 = p_108395; ({ const Value t268271[] = {Value(0.0), Value(j_108398), Value(function(w20012, "", 1, {}, 2))}; invoke(t268270, NM(458), SITE(177280), t268271, uint32_t(3)); }); });
return undefined;
}
// shadesOn 167675
Value w20128(const Call& c) { (void)c;     Value p_108659 = c[0]; Value t268989 = c[1]; if (t268989.undef()) t268989 = Value(1.0); Value s2_108660 = t268989; 
(void)({ const Value t268990 = p_108659; ({ const Value t268991[] = {Value(((-0.07) * num(s2_108660))), Value(0.0), Value((0.06 * num(s2_108660))), Value((0.034 * num(s2_108660))), TX(14286), Value(0.0), Value(0.01)}; invoke(t268990, NM(158), SITE(177810), t268991, uint32_t(7)); }); });
(void)({ const Value t268992 = p_108659; ({ const Value t268993[] = {Value((0.01 * num(s2_108660))), Value(0.0), Value((0.06 * num(s2_108660))), Value((0.034 * num(s2_108660))), TX(14286), Value(0.0), Value(0.01)}; invoke(t268992, NM(158), SITE(177811), t268993, uint32_t(7)); }); });
(void)({ const Value t268994 = p_108659; ({ const Value t268995[] = {listed({listed({Value(((-0.07) * num(s2_108660))), Value((0.03 * num(s2_108660)))}), listed({Value((0.07 * num(s2_108660))), Value((0.03 * num(s2_108660)))})}), TX(14286), Value((0.008 * num(s2_108660)))}; invoke(t268994, NM(204), SITE(177812), t268995, uint32_t(3)); }); });
return undefined;
}
// function 168284
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108957 = c[0]; 
(void)({ const Value t269803 = p3_108957; ({ const Value t269804[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1724), Value(0.016)}; invoke(t269803, NM(204), SITE(178281), t269804, uint32_t(3)); }); });
(void)({ const Value t269805 = p3_108957; ({ const Value t269806[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1747), Value(0.009)}; invoke(t269805, NM(204), SITE(178282), t269806, uint32_t(3)); }); });
(void)({ const Value t269807 = p3_108957; ({ const Value t269808[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1747), Value(0.0)}; invoke(t269807, NM(158), SITE(178283), t269808, uint32_t(6)); }); });
(void)({ const Value t269809 = p3_108957; ({ const Value t269810[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16758), G.INK14_5542, Value(0.012)}; invoke(t269809, NM(158), SITE(178284), t269810, uint32_t(7)); }); });
(void)({ const Value t269811 = p3_108957; ({ const Value t269812[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6000)}; invoke(t269811, NM(153), SITE(178285), t269812, uint32_t(5)); }); });
return undefined;
}
// function 169629
Value w20296(const Call& c) { (void)c;   const Value P15_109133 = c.fn->held_()[0]; const Value c2_109132 = c.fn->held_()[1];  Value p_109140 = c[0]; 
return ({ const Value t270073 = p_109140; ({ const Value t270074[] = {Value((num(get(P15_109133, NM(160), SITE(178459))) - 0.02)), add(({ Value t270076 = get(get(c2_109132, NM(452), SITE(178460)), NM(455), SITE(178461)); add(t270076, ({ const Value t270075 = get(c2_109132, NM(664), SITE(178462)); truthy(t270075) ? t270075 : Value(0.0); })); }), Value(0.008)), Value(function(w20297, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t270073, NM(458), SITE(178463), t270074, uint32_t(4)); }); });
}
// function 169709
Value w20324(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109199 = c.fn->held_()[0]; const double x_109211 = num(c.fn->held_()[1]); const Value a2_109201 = c.fn->held_()[2]; const Value r_109200 = c.fn->held_()[3]; const Value c2_109197 = c.fn->held_()[4];  Value p2_109215 = c[0]; 
return ({ const Value t270235[] = {p2_109215, get(G17_109199, NM(141), SITE(178595)), get(G17_109199, NM(719), SITE(178596)), Value(((-(x_109211 - num(a2_109201))) / num(r_109200))), get(c2_109197, NM(1160), SITE(178597))}; call(G.wheel4_1772, undefined, t270235, uint32_t(5)); });
}
// function 169834
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109328 = c[0]; 
const Value t270535 = c2_109328; needObject(t270535); Value P15_109329 = get(t270535, NM(794), SITE(178835)); Value k_109330 = ({ const Value t270536[] = {TX(1276), Value((num(get(P15_109329, NM(12), SITE(178836))) - 0.5))}; construct(G.Way2_5384, t270536, uint32_t(2)); }); Value h4_109331 = ({ const Value t270537[] = {TX(2958), get(P15_109329, NM(476), SITE(178837))}; construct(G.Way2_5384, t270537, uint32_t(2)); }); Value x_109332 = add(get(P15_109329, NM(2258), SITE(178838)), Value(0.45));
(void)({ const Value t270546 = ({ const Value t270544 = ({ const Value t270542 = ({ const Value t270540 = ({ const Value t270538 = k_109330; ({ const Value t270539[] = {add(x_109332, Value(0.25)), Value(1.1)}; invoke(t270538, NM(1062), SITE(178839), t270539, uint32_t(2)); }); }); ({ const Value t270541[] = {Value((-1.0))}; invoke(t270540, NM(801), SITE(178840), t270541, uint32_t(1)); }); }); ({ const Value t270543[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.34), Value(0.18)})})})}; invoke(t270542, NM(1066), SITE(178841), t270543, uint32_t(3)); }); }); ({ const Value t270545[] = {get(P15_109329, NM(4081), SITE(178842)), Value(1.1), made(SHAPE(143), {TX(949), TX(3979)})}; invoke(t270544, NM(1062), SITE(178843), t270545, uint32_t(3)); }); }); ({ const Value t270547[] = {Value(1.0)}; invoke(t270546, NM(801), SITE(178844), t270547, uint32_t(1)); }); });
Value t0_109333 = get(k_109330, NM(153), SITE(178845));
(void)({ const Value t270554 = ({ const Value t270552 = ({ const Value t270550 = ({ const Value t270548 = k_109330; ({ const Value t270549[] = {TX(4004), Value(3.2), made(SHAPE(2685), {TX(949), TX(3979), made(SHAPE(2723), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t270548, NM(1066), SITE(178846), t270549, uint32_t(3)); }); }); ({ const Value t270551[] = {add(x_109332, Value(0.25)), Value(1.2), made(SHAPE(143), {TX(949), TX(3979)})}; invoke(t270550, NM(1062), SITE(178847), t270551, uint32_t(3)); }); }); ({ const Value t270553[] = {Value((num(get(P15_109329, NM(12), SITE(178848))) - 0.5)), Value(1.2)}; invoke(t270552, NM(1062), SITE(178849), t270553, uint32_t(2)); }); }); ({ const Value t270555[] = {Value(1.0)}; invoke(t270554, NM(76), SITE(178850), t270555, uint32_t(1)); }); });
(void)({ const Value t270562 = ({ const Value t270560 = ({ const Value t270558 = ({ const Value t270556 = h4_109331; ({ const Value t270557[] = {Value((num(t0_109333) - 0.4))}; invoke(t270556, NM(1077), SITE(178851), t270557, uint32_t(1)); }); }); ({ const Value t270559[] = {Value((-1.0))}; invoke(t270558, NM(801), SITE(178852), t270559, uint32_t(1)); }); }); ({ const Value t270561[] = {TX(1086), Value(3.8)}; invoke(t270560, NM(1066), SITE(178853), t270561, uint32_t(2)); }); }); invoke(t270562, NM(76), SITE(178854), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k_109330, NM(153), SITE(178855)), listed({listed({Value((num(t0_109333) - 0.2)), TX(1276), TX(16918)}), listed({add(t0_109333, Value(2.0)), TX(2958), TX(16919)})}), Value(array()), Value(function(w20364, "at", 1, {h4_109331, k_109330}, 2))});
}
// function 169960
Value w20412(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170472
Value w20469(const Call& c) { (void)c;   Box* top3_109582 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_109590 = c[0]; 
return Value(less(s2_109590, Value((num(top3_109582->v) * 0.0251)), 1));
}
// about 170477
Value w20471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109593 = c[0]; 
Value q2_109594 = ({ Value t271265; t271265 = ({ const Value t271266 = get(self, NM(4089), SITE(179461)); if (t271266.none()) goto L271264; element(t271266, n3_109593); }); L271264: t271265; }); Value s2_109595 = ({ Value t271268; t271268 = ({ const Value t271269 = get(get(self, NM(152), SITE(179462)), NM(3687), SITE(179463)); if (t271269.none()) goto L271267; element(t271269, n3_109593); }); L271267: t271268; });
Value o_109596 = ({ const Value t271279 = q2_109594; truthy(t271279) ? t271279 : ({ const Value t271278 = s2_109595; !truthy(t271278) ? t271278 : made(SHAPE(2733), {get(s2_109595, NM(78), SITE(179464)), ({ const Value t271273 = ({ Value t271271; t271271 = ({ const Value t271272 = element(G.KNOWN3_5662, n3_109593); if (t271272.none()) goto L271270; element(t271272, 0.0); }); L271270: t271271; }); !t271273.none() ? t271273 : Value((-20.0)); }), ({ const Value t271277 = ({ Value t271275; t271275 = ({ const Value t271276 = element(G.KNOWN3_5662, n3_109593); if (t271276.none()) goto L271274; element(t271276, 1.0); }); L271274: t271275; }); !t271277.none() ? t271277 : Value(0.0); })}); }); });
return (truthy(({ const Value t271286 = o_109596; !truthy(t271286) ? t271286 : get(self, NM(1069), SITE(179469)); })) ? ({ Obj* t271280 = object(3); copyInto(t271280, o_109596); t271280->put(NM(203), ({ Value t271281 = get(o_109596, NM(203), SITE(179465)); add(t271281, get(self, NM(1069), SITE(179466))); })); t271280->put(NM(1079), ({ Value t271283; t271283 = ({ const Value t271284 = get(o_109596, NM(1079), SITE(179467)); if (t271284.none()) goto L271282; ({ const Value t271285[] = {Value(function(w20472, "", 1, {self}, 2))}; invoke(t271284, NM(16), SITE(179468), t271285, uint32_t(1)); }); }); L271282: t271283; })); Value{t271280}; }) : o_109596);
}
// play 170519
Value w20475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109612 = c[0]; Value t271333 = c[1]; if (t271333.undef()) t271333 = Value(0.0); Value dB_109613 = t271333; Value t271334 = c[2]; if (t271334.undef()) t271334 = Value(0.5); Value at15_109614 = t271334; Value t271335 = c[3]; if (t271335.undef()) t271335 = Value(function(w20476, "due2", 0, {}, 2)); Value due2_109615 = t271335; Value t271336 = c[4]; if (t271336.undef()) t271336 = null; Value end_109616 = t271336; Value t271337 = c[5]; if (t271337.undef()) t271337 = Value(object()); Value o_109617 = t271337; 
Value c2_109618 = get(self, NM(2070), SITE(179515));
if ((!truthy(c2_109618) || !truthy(get(self, NM(790), SITE(179516))))) {
return null;
}
Value mine5_109619 = ({ const Value t271338[] = {({ const Value t271339 = get(self, NM(4089), SITE(179517)); truthy(t271339) ? t271339 : Value(object()); }), k_109612}; call(G.takes_5664, undefined, t271338, uint32_t(2)); }); Value all6_109620 = ({ const Value t271342 = (truthy(lengthOf(mine5_109619, SITE(179520))) ? mine5_109619 : ({ const Value t271340[] = {({ const Value t271341 = get(get(self, NM(152), SITE(179518)), NM(3687), SITE(179519)); truthy(t271341) ? t271341 : Value(object()); }), k_109612}; call(G.takes_5664, undefined, t271340, uint32_t(2)); })); ({ const Value t271343[] = {Value(function(w20477, "", 1, {self}, 2))}; invoke(t271342, NM(53), SITE(179521), t271343, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_109620, SITE(179522)))) {
return null;
}
Value n3_109621 = element(all6_109620, double(i32(({ Value t271345 = ({ const Value t271344 = self; invoke(t271344, NM(1305), SITE(179523), nullptr, uint32_t(0)); }); (num(t271345) * num(lengthOf(all6_109620, SITE(179524)))); })) | i32(0.0)));
if ((less(lengthOf(all6_109620, SITE(179525)), Value(1.0), 1) && ({ Value t271346 = n3_109621; equal(t271346, element(get(self, NM(1311), SITE(179526)), k_109612)); }))) {
(void)(n3_109621 = element(all6_109620, ({ Value t271349 = add(({ const Value t271347 = all6_109620; ({ const Value t271348[] = {n3_109621}; invoke(t271347, NM(383), SITE(179527), t271348, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t271349), num(lengthOf(all6_109620, SITE(179528)))); })));
}
(void)({ Value t271351 = get(self, NM(1311), SITE(179529)); ({ const Value t271350 = n3_109621; put(t271351, k_109612, t271350); t271350; }); });
Value q2_109622 = ({ const Value t271352 = self; ({ const Value t271353[] = {n3_109621}; invoke(t271352, NM(4093), SITE(179530), t271353, uint32_t(1)); }); }); Value v_109623 = made(SHAPE(2735), {k_109612, n3_109621, q2_109622, due2_109615, end_109616, o_109617, ({ const Value t271354[] = {add(Value(({ Value t271356 = ({ const Value t271355 = element(G.LEVEL11_5659, k_109612); !t271355.none() ? t271355 : Value((-34.0)); }); (num(t271356) - num(get(q2_109622, NM(204), SITE(179531)))); })), dB_109613)}; call(G.db4_5654, undefined, t271354, uint32_t(1)); }), ({ const Value t271357[] = {Value(((num(at15_109614) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5655, undefined, t271357, uint32_t(3)); }), ({ const Value t271358 = element(G.SOFT7_5663, k_109612); truthy(t271358) ? t271358 : Value(0.03); })});
(void)({ const Value t271359 = self; ({ const Value t271360[] = {c2_109618, v_109623}; invoke(t271359, NM(1224), SITE(179532), t271360, uint32_t(2)); }); });
(void)({ const Value t271361 = get(self, NM(1396), SITE(179533)); ({ const Value t271362[] = {v_109623}; invoke(t271361, NM(241), SITE(179534), t271362, uint32_t(1)); }); });
return v_109623;
}
// function 170959
Value w20533(const Call& c) { (void)c;   Box* X_109756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_109757 = c.fn->held_()[1];  Value q2_109760 = c[0]; 
double dx_109761 = ({ double t272071 = ({ Value t272068 = get(q2_109760, NM(7), SITE(180286)); (num(t272068) - num(X_109756->v)); }); Jmax(Jmax(t272071, 0.0), ({ double t272070 = ({ Value t272069 = X_109756->v; (num(t272069) - num(get(q2_109760, NM(7), SITE(180287)))); }); (t272070 - num(get(q2_109760, NM(4), SITE(180288)))); })); }); double dy_109762 = ({ double t272073 = (num(get(q2_109760, NM(8), SITE(180289))) - num(Y_109757)); Jmax(Jmax(t272073, 0.0), ({ double t272072 = (num(Y_109757) - num(get(q2_109760, NM(8), SITE(180290)))); (t272072 - num(get(q2_109760, NM(203), SITE(180291)))); })); });
return listed({Value(((Jhypot(dx_109761, dy_109762) * 40.0) + std::sqrt(({ Value t272074 = get(q2_109760, NM(4), SITE(180292)); (num(t272074) * num(get(q2_109760, NM(203), SITE(180293)))); })))), q2_109760, Value(Jhypot(dx_109761, dy_109762))});
}
// arm3 172301
Value w20774(const Call& c) { (void)c;   const Value p_110426 = c.fn->held_()[0]; Box* arm3_110431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R5_110430 = c.fn->held_()[2];  Value a2_110432 = c[0]; Value b_110433 = c[1]; Value l_110434 = c[2]; Value d_110435 = c[3]; Value w_110436 = c[4]; 
if (less(l_110434, Value(0.16), 0)) {
return undefined;
}
Value e_110437 = listed({add(a2_110432, Value((std::cos(num(d_110435)) * num(l_110434)))), add(b_110433, Value((std::sin(num(d_110435)) * num(l_110434))))});
(void)({ const Value t273862 = p_110426; ({ const Value t273863[] = {listed({listed({a2_110432, b_110433}), e_110437}), TX(17069), w_110436}; invoke(t273862, NM(204), SITE(181914), t273863, uint32_t(3)); }); });
double n3_110438 = (less(l_110434, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_110439 = 0.0;
for (; (i_110439 < n3_110438); (i_110439 = (i_110439 + 1.0))) {
(void)({ Arr* t273865 = array(4); spread(t273865, e_110437); t273865->push(Value((num(l_110434) * (0.62 + (0.16 * num(call(R5_110430, undefined, nullptr, uint32_t(0)))))))); t273865->push(({ Value t273867 = ({ Value t273866 = add(d_110435, Value(((i_110439 - ((n3_110438 - 1.0) / 2.0)) * 0.62))); add(t273866, Value(((num(call(R5_110430, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t273867, Value((((M_PI / 2.0) - num(d_110435)) * 0.08))); })); t273865->push(Value((num(w_110436) * 0.62))); const Value t273865r = call(arm3_110431->v, undefined, t273865->a, uint32_t(t273865->n)); keep(t273865); t273865r; });
} }
return undefined;
}
// hem 172394
double f20785(Value a2_110481, Value u_110474) { 
return ({ double t274030 = ({ double t274027 = (0.2 + (0.035 * std::sin((num(a2_110481) * 5.1)))); (t274027 + (0.02 * std::sin(((num(a2_110481) * 11.0) + 1.0)))); }); (t274030 + ({ double t274029 = (0.05 * std::sin(({ double t274028 = (num(u_110474) * 9.0); (t274028 + (num(a2_110481) * 2.0)); }))); (t274029 * Jmin(1.0, (num(u_110474) * 6.0))); })); });
}
// function 172640
Value w20809(const Call& c) { (void)c;   const double say6_110610 = num(c.fn->held_()[0]); const Value c2_110601 = c.fn->held_()[1];  Value x_110646 = c[0]; 
return f5150(x_110646, TX(17152), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_110610 * 5.0)), ((4.4 - say6_110610) * 4.0)), Value((truthy(get(c2_110601, NM(479), SITE(182112))) ? 150.0 : 128.0)));
}
// function 172711
Value w20821(const Call& c) { (void)c;     Value q2_110693 = c[0]; 
return ({ Value t274463 = get(q2_110693, NM(265), SITE(182196)); add(t274463, Value((num(lengthOf(get(q2_110693, NM(1425), SITE(182197)), SITE(182198))) * 0.28))); });
}
// function 173858
Value w20962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_111314 = c.fn->held_()[0]; const double u_111309 = num(c.fn->held_()[1]); const Value vv_111315 = c.fn->held_()[2]; const Value r_111313 = c.fn->held_()[3]; Box* i_111308 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_111320 = c[0]; 
return ({ const Value t276229 = p_111320; ({ const Value t276230[] = {Value((num(uu_111314) * u_111309)), Value((num(vv_111315) * u_111309)), Value(function(w20963, "", 1, {self}, 2)), Value(({ double t276232 = (num(r_111313) * u_111309); (t276232 + (((num(({ const Value t276231[] = {Value(5.0), i_111308->v}; call(G.hash_260, undefined, t276231, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_111309 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_111309 * M_PI))) * num(({ const Value t276233[] = {Value(6.0), i_111308->v}; call(G.hash_260, undefined, t276233, uint32_t(2)); })))))}; invoke(t276229, NM(458), SITE(183662), t276230, uint32_t(6)); }); });
}
// function 174634
Value w21070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_111697 = c.fn->held_()[0];  Value p2_111725 = c[0]; 
for (Walk t277293(fire4_111697); t277293.next();) { const Value t277294 = listOf(t277293.now()); Value u_111726 = element(t277294, 0.0); Value q2_111727 = element(t277294, 1.0);
(void)({ const Value t277295 = self; ({ const Value t277296[] = {p2_111725, u_111726, q2_111727}; invoke(t277295, NM(2149), SITE(184406), t277296, uint32_t(3)); }); });
}
return undefined;
}
// function 175117
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112024 = c[0]; 
(void)({ const Value t277962 = p3_112024; ({ const Value t277963[] = {Value(0.0), Value(0.07), Value(0.065), TX(17030), G.INK21_5868}; invoke(t277962, NM(143), SITE(184713), t277963, uint32_t(5)); }); });
(void)({ const Value t277964 = p3_112024; ({ const Value t277965[] = {Value(0.0), Value(0.07), Value(0.05), TX(4462), Value(0.0)}; invoke(t277964, NM(143), SITE(184714), t277965, uint32_t(5)); }); });
(void)({ const Value t277966 = p3_112024; ({ const Value t277967[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17569)}; invoke(t277966, NM(158), SITE(184715), t277967, uint32_t(5)); }); });
(void)({ const Value t277968 = p3_112024; ({ const Value t277969[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5868, Value(0.008)}; invoke(t277968, NM(204), SITE(184716), t277969, uint32_t(3)); }); });
return undefined;
}
// function 175188
Value w21145(const Call& c) { (void)c;     Value p3_112051 = c[0]; 
return f1863(p3_112051, Value(0.0), Value(object()));
}
// function 176030
Value w21289(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]);  Value p3_112419 = c[0]; 
(void)({ const Value t279083 = p3_112419; ({ const Value t279084[] = {TX(17706), Value((W9_112409 / 2.0)), Value((H6_112410 - 0.052)), Value(0.026), TX(17707)}; invoke(t279083, NM(153), SITE(185141), t279084, uint32_t(5)); }); });
for (Walk t279085(listed({Value(0.02), Value(0.19), Value(0.36)})); t279085.next();) { Value a2_112420 = t279085.now();
(void)({ const Value t279086[] = {p3_112419, a2_112420, Value((H6_112410 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5902, undefined, t279086, uint32_t(5)); });
}
return undefined;
}
// moth 176433
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_112517 = c[0]; Value t_112518 = c[1]; Value a2_112519 = c[2]; Value b_112520 = c[3]; Value t279290 = c[4]; if (t279290.undef()) t279290 = Value(0.16); Value r_112521 = t279290; Value t279291 = c[5]; if (t279291.undef()) t279291 = Value(1.0); Value k_112522 = t279291; 
double q2_112523 = (num(t_112518) * 2.1); Value x_112524 = add(a2_112519, Value((num(r_112521) * num(({ Value t279294 = ({ const Value t279292[] = {Value(q2_112523)}; call(G.sin10_5908, undefined, t279292, uint32_t(1)); }); add(t279294, Value((0.35 * num(({ const Value t279293[] = {Value(((q2_112523 * 2.7) + 1.0))}; call(G.sin10_5908, undefined, t279293, uint32_t(1)); }))))); }))))); Value y_112525 = add(b_112520, Value(({ double t279298 = (num(r_112521) * 0.7); (t279298 * num(({ Value t279297 = ({ const Value t279295[] = {Value((q2_112523 * 1.3))}; call(G.cos9_5909, undefined, t279295, uint32_t(1)); }); add(t279297, Value((0.3 * num(({ const Value t279296[] = {Value((q2_112523 * 3.1))}; call(G.sin10_5908, undefined, t279296, uint32_t(1)); }))))); }))); }))); double f3_112526 = (0.35 + (0.65 * num(({ const Value t279299[] = {({ const Value t279300[] = {Value((num(t_112518) * 31.0))}; call(G.sin10_5908, undefined, t279300, uint32_t(1)); })}; call(G.abs12_5910, undefined, t279299, uint32_t(1)); }))));
(void)({ const Value t279301 = p_112517; ({ const Value t279302[] = {x_112524, y_112525, Value(function(w21322, "", 1, {Value(f3_112526)}, 2)), Value((0.4 * num(({ const Value t279303[] = {Value((q2_112523 * 1.7))}; call(G.sin10_5908, undefined, t279303, uint32_t(1)); })))), k_112522}; invoke(t279301, NM(458), SITE(185333), t279302, uint32_t(5)); }); });
return undefined;
}
// function 177025
Value w21425(const Call& c) { (void)c;   const Value q3_112874 = c.fn->held_()[0];  Value p2_112876 = c[0]; 
(void)({ const Value t280202 = p2_112876; ({ const Value t280203[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17899)}; invoke(t280202, NM(158), SITE(185752), t280203, uint32_t(5)); }); });
if (!equal(get(q3_112874, NM(1063), SITE(185753)), TX(4007))) {
(void)({ const Value t280204 = p2_112876; ({ const Value t280205[] = {Value(0.5), Value(1.05), Value(function(w21426, "", 1, {}, 2))}; invoke(t280204, NM(458), SITE(185754), t280205, uint32_t(3)); }); });
}
if (equal(get(q3_112874, NM(1063), SITE(185755)), TX(2215))) {
{
(void)({ const Value t280206 = p2_112876; ({ const Value t280207[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17780)}; invoke(t280206, NM(158), SITE(185756), t280207, uint32_t(5)); }); });
(void)({ const Value t280208 = p2_112876; ({ const Value t280209[] = {TX(17906), Value(0.43), Value(1.49), Value(0.17), TX(3893)}; invoke(t280208, NM(153), SITE(185757), t280209, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t280212 = ({ const Value t280210 = q3_112874; ({ const Value t280211[] = {TX(2185), TX(2215)}; invoke(t280210, NM(4140), SITE(185758), t280211, uint32_t(2)); }); }); !truthy(t280212) ? t280212 : Value(!equal(get(q3_112874, NM(1063), SITE(185759)), TX(2215))); }))) {
(void)({ const Value t280213 = p2_112876; ({ const Value t280214[] = {Value(1.55), Value(1.05), Value(function(w21427, "", 1, {}, 2))}; invoke(t280213, NM(458), SITE(185760), t280214, uint32_t(3)); }); });
}
return undefined;
}
// function 177627
Value w21528(const Call& c) { (void)c;   const Value q3_113114 = c.fn->held_()[0];  Value b_113118 = c[0]; 
return ({ const Value t281033 = q3_113114; ({ const Value t281034[] = {b_113118}; invoke(t281033, NM(58), SITE(186098), t281034, uint32_t(1)); }); });
}
// waltnear 178192
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113476 = c[0]; 
return ({ const Value t281847[] = {Value(1.8), Value(0.0), Value(function(w21641, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4471), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4007), Value((-20.0)), Value(0.5)})}), Value(function(w21642, "live", 3, {}, 2)), Value(function(w21647, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281847, uint32_t(4)); });
}
// live 178420
Value w21688(const Call& c) { Globals& G = *now_; (void)c;     Value p_113624 = c[0]; Value t_113625 = c[1]; Value q3_113626 = c[2]; 
Value u_113627 = ({ const Value t282209[] = {q3_113626, t_113625, Value(3.0), Value(1.4)}; call(G.since_5971, undefined, t282209, uint32_t(4)); }); Value b_113628 = ({ const Value t282210[] = {q3_113626, Value(1.2)}; call(G.pit2_5970, undefined, t282210, uint32_t(2)); });
(void)f6342(p_113624, TX(2528), 0.4, b_113628, 1.2, made(SHAPE(2931), {t_113625, TX(1252), listed({Value(0.32), Value((-0.4))}), TX(4747), TX(2), ({ const Value t282211 = q3_113626; ({ const Value t282212[] = {TX(2528), t_113625}; invoke(t282211, NM(2357), SITE(186653), t282212, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t282217 = (num(b_113628) - 0.05); f6342(p_113624, TX(2527), 1.72, Value(t282217), 1.16, made(SHAPE(2932), {t_113625, Value((-1.0)), TX(1252), listed({({ const Value t282213[] = {Value(0.06), Value(0.33), u_113627}; call(G.mix39_5925, undefined, t282213, uint32_t(3)); }), ({ const Value t282214[] = {Value((-0.6)), Value((-0.37)), u_113627}; call(G.mix39_5925, undefined, t282214, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4747), ({ const Value t282215 = q3_113626; ({ const Value t282216[] = {TX(2527), t_113625}; invoke(t282215, NM(2357), SITE(186654), t282216, uint32_t(2)); }); }), (less(u_113627, Value(0.6), 0) ? TX(2797) : TX(4598)), Value(1.2), TX(4719)})); });
double y_113629 = (num(b_113628) - 0.5);
(void)({ const Value t282218 = p_113624; ({ const Value t282219[] = {listed({listed({Value(0.8), Value(y_113629)}), listed({Value(1.32), Value((y_113629 - ((0.01 * (1.0 - num(u_113627))) * 3.0)))}), listed({Value(1.32), Value(((y_113629 + 0.05) - (0.03 * (1.0 - num(u_113627)))))}), listed({Value(0.8), Value((y_113629 + 0.05))})}), ({ const Value t282220 = p_113624; ({ const Value t282221[] = {Value(0.0), Value(y_113629), Value(0.0), Value((y_113629 + 0.05)), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(4787)}), listed({Value(1.0), TX(4232)})}; invoke(t282220, NM(266), SITE(186655), t282221, uint32_t(7)); }); }), G.INK22_5923, Value(0.004)}; invoke(t282218, NM(254), SITE(186656), t282219, uint32_t(4)); }); });
for (Walk t282222(listed({Value(0.92), Value(1.2)})); t282222.next();) { Value a2_113630 = t282222.now();
(void)({ const Value t282223 = p_113624; ({ const Value t282224[] = {a2_113630, Value((y_113629 + 0.024)), Value(0.012), TX(4547), Value(0.0)}; invoke(t282223, NM(143), SITE(186657), t282224, uint32_t(5)); }); });
}
(void)({ double t282225 = (num(b_113628) - 0.475); f6350(p_113624, TX(4747), Value(0.76), Value(t282225), Value(0.0), 1.2, made(SHAPE(1079), {TX(18245), Value(0.5)})); });
return undefined;
}
// function 178523
Value w21710(const Call& c) { Globals& G = *now_; (void)c;     Value p_113691 = c[0]; Value w_113692 = c[1]; Value h4_113693 = c[2]; 
(void)({ const Value t282351[] = {p_113691, w_113692, h4_113693, made(SHAPE(2935), {Value(0.42), listed({TX(18021), TX(18022)}), listed({TX(18023), TX(18024)}), TX(18025), TX(18026), TX(18027)})}; call(G.FAR13_5974, undefined, t282351, uint32_t(4)); });
(void)({ const Value t282352 = p_113691; ({ const Value t282353[] = {Value(1.42), Value(((num(h4_113693) * 0.42) - 0.02)), Value(function(w21711, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t282352, NM(458), SITE(186724), t282353, uint32_t(5)); }); });
for (Walk t282354(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282354.next();) { const Value t282355 = listOf(t282354.now()); Value a2_113695 = element(t282355, 0.0); Value b_113696 = element(t282355, 1.0);
(void)({ const Value t282356 = p_113691; ({ const Value t282357[] = {a2_113695, Value((num(h4_113693) * num(b_113696))), Value(0.03), TX(17775), Value(0.0)}; invoke(t282356, NM(143), SITE(186725), t282357, uint32_t(5)); }); });
}
return undefined;
}
// function 179089
Value w21807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_113894 = c.fn->held_()[0];   
return ({ const bool t283146 = !truthy(get(el2_113894, NM(1093), SITE(187482))); !t283146 ? Value(t283146) : ({ const Value t283145 = self; invoke(t283145, NM(3959), SITE(187483), nullptr, uint32_t(0)); }); });
}
// quiet 179137
Value w21814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t283203; t283203 = ({ const Value t283204 = get(get(self, NM(3636), SITE(187546)), NM(2235), SITE(187547)); if (t283204.none()) goto L283202; invoke(t283204, NM(1085), SITE(187548), nullptr, uint32_t(0)); }); L283202: t283203; });
if (truthy(get(self, NM(132), SITE(187549)))) {
{
(void)({ const Value t283205 = null; set(self, NM(132), t283205, SITE(187550)); t283205; });
(void)({ Value t283207; t283207 = ({ const Value t283208 = get(self, NM(3636), SITE(187551)); const Value t283209 = get(t283208, NM(2047), SITE(187552)); if (t283209.none()) goto L283206; ({ const Value t283210[] = {null}; call(t283209, t283208, t283210, uint32_t(1)); }); }); L283206: t283207; });
}
}
return undefined;
}
// lasts 179927
Value w22017(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_6039, NM(2396), SITE(189242)), NM(468), SITE(189243))) ? (num(get(get(get(G.S36_6039, NM(1072), SITE(189239)), NM(1471), SITE(189240)), NM(1355), SITE(189241))) * 1.6) : 0.0));
}
// nosNow 180651
Value w22068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285281 = call(G.nosOn_6097, undefined, nullptr, uint32_t(0)); !truthy(t285281) ? t285281 : Value(less(get(G.S36_6039, NM(1943), SITE(189658)), Value(0.5), 1)); });
}
// hand6 180882
Value w22097(const Call& c) { Globals& G = *now_; (void)c;     Value v_114463 = c[0]; 
if (equal(v_114463, G.handOn_6131)) {
return undefined;
}
(void)(G.handOn_6131 = v_114463);
(void)({ const Value t285468 = G.host3_6020; ({ const Value t285469[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(num(v_114463))})}; invoke(t285468, NM(2387), SITE(189873), t285469, uint32_t(2)); }); });
(void)({ const Value t285470[] = {Value(10.0)}; call(G.buzz_6077, undefined, t285470, uint32_t(1)); });
return undefined;
}
// stands4 180894
Value w22098(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(1158), SITE(189874)), TX(2859)) && !G.shut2_6054) && (std::fabs(num(({ const Value t285471 = get(get(G.host3_6020, NM(577), SITE(189875)), NM(1907), SITE(189876)); truthy(t285471) ? t285471 : Value(0.0); }))) < 1.0)));
}
// function 180991
Value w22109(const Call& c) { Globals& G = *now_; (void)c;     Value j_114475 = c[0]; 
(void)(G.hornBook_6157 = j_114475);
(void)({ Value t285521 = G.tour_6330; ({ const Value t285520 = get(j_114475, NM(414), SITE(189931)); set(t285521, NM(414), t285520, SITE(189932)); t285520; }); });
return undefined;
}
// level 181679
Value w22265(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18843), ({ const Value t286208 = ({ const Value t286206 = G.LEVELS3_4411; ({ const Value t286207[] = {Value(function(w22266, "", 2, {}, 2))}; invoke(t286206, NM(16), SITE(190549), t286207, uint32_t(1)); }); }); ({ const Value t286209[] = {TX(2)}; invoke(t286208, NM(17), SITE(190550), t286209, uint32_t(1)); }); }), TX(2767), (truthy(lengthOf(({ const Value t286211[] = {get(G.S36_6039, NM(449), SITE(190554)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286211, uint32_t(2)); }), SITE(190555))) ? glue({TX(18844), get(G.S36_6039, NM(449), SITE(190551)), TX(18845), get(({ Value t286210 = G.LEVELS3_4411; element(t286210, get(G.S36_6039, NM(449), SITE(190552))); }), NM(65), SITE(190553)), TX(18819)}) : TX(2)), TX(18846)});
}
// function 181880
Value w22357(const Call& c) { Globals& G = *now_; (void)c;     Value e_114766 = c[0]; 
Value t_114767 = G.downAt_6324;
(void)(G.downAt_6324 = made(SHAPE(93), {get(e_114766, NM(2420), SITE(190995)), get(e_114766, NM(2421), SITE(190996))}));
if (truthy(({ const Value t286747 = ({ const Value t286741 = ({ const Value t286737 = t_114767; !truthy(t286737) ? t286737 : Value((({ Value t286736 = ({ const Value t286735 = global(NM(576), SITE(190997)); invoke(t286735, NM(577), SITE(190998), nullptr, uint32_t(0)); }); (num(t286736) - num(G.shutAt_6322)); }) < 450.0)); }); !truthy(t286741) ? t286741 : Value((({ double t286740 = ({ Value t286738 = get(e_114766, NM(2420), SITE(190999)); (num(t286738) - num(get(t_114767, NM(7), SITE(191000)))); }); Jhypot(t286740, ({ Value t286739 = get(e_114766, NM(2421), SITE(191001)); (num(t286739) - num(get(t_114767, NM(8), SITE(191002)))); })); }) < 60.0)); }); !truthy(t286747) ? t286747 : ({ Value t286743; t286743 = ({ const Value t286744 = get(e_114766, NM(3658), SITE(191003)); const Value t286745 = get(t286744, NM(3659), SITE(191004)); if (t286745.none()) goto L286742; ({ const Value t286746[] = {TX(19149)}; call(t286745, t286744, t286746, uint32_t(1)); }); }); L286742: t286743; }); }))) {
(void)({ const bool t286748 = true; set(G.downAt_6324, NM(2017), Value(t286748), SITE(191005)); t286748; });
} else {
if (truthy(({ const Value t286756 = ({ const Value t286750 = ({ const Value t286749 = G.sheet9_6243; !truthy(t286749) ? t286749 : Value(!equal(G.sheet9_6243, TX(3248))); }); !truthy(t286750) ? t286750 : Value(!equal(G.sheet9_6243, TX(3046))); }); !truthy(t286756) ? t286756 : ({ Value t286752; t286752 = ({ const Value t286753 = get(e_114766, NM(3658), SITE(191006)); const Value t286754 = get(t286753, NM(3659), SITE(191007)); if (t286754.none()) goto L286751; ({ const Value t286755[] = {TX(19149)}; call(t286754, t286753, t286755, uint32_t(1)); }); }); L286751: t286752; }); }))) {
(void)({ const bool t286757 = true; set(G.downAt_6324, NM(2017), Value(t286757), SITE(191008)); t286757; });
}
}
if (truthy(get(G.downAt_6324, NM(2017), SITE(191009)))) {
{
(void)({ const Value t286758 = e_114766; invoke(t286758, NM(4188), SITE(191010), nullptr, uint32_t(0)); });
(void)({ const Value t286759 = e_114766; invoke(t286759, NM(2424), SITE(191011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// set 182317
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value k_114809 = c[0]; Value v_114810 = c[1]; 
return ({ const Value t287060 = ({ const Value t287057 = get(G.S36_6039, NM(1847), SITE(191265)); !truthy(t287057) ? t287057 : Value(((equal(k_114809, TX(14342)) || equal(k_114809, TX(14343))) || equal(k_114809, TX(14348)))); }); truthy(t287060) ? t287060 : ({ const Value t287058 = G.store4_4778; ({ const Value t287059[] = {k_114809, v_114810}; invoke(t287058, NM(200), SITE(191266), t287059, uint32_t(2)); }); }); });
}
// function 182543
Value w22458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114862 = c[0]; 
(void)(G.byPad_6123 = q2_114862);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// page 182654
Value w22502(const Call& c) { Globals& G = *now_; (void)c;     Value d_114877 = c[0]; 
if (truthy(G.hello_6240)) {
return ({ const Value t287395 = G.hello_6240; ({ const Value t287396[] = {d_114877}; invoke(t287395, NM(391), SITE(191501), t287396, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_6039, NM(2406), SITE(191502)))) {
return undefined;
}
if (equal(G.sheet9_6243, TX(3248))) {
return undefined;
}
if (truthy(({ const Value t287397 = G.sheet9_6243; !truthy(t287397) ? t287397 : Value(!equal(G.sheet9_6243, TX(3046))); }))) {
{
(void)(G.openK_6248 = TX(2));
Value k_114878 = ({ const Value t287398 = G.PAGES3_6246; ({ const Value t287399[] = {Value(function(w22503, "", 1, {}, 2))}; invoke(t287398, NM(16), SITE(191503), t287399, uint32_t(1)); }); });
(void)f6419(element(k_114878, ({ Value t287403 = ({ Value t287402 = add(({ const Value t287400 = k_114878; ({ const Value t287401[] = {G.sheet9_6243}; invoke(t287400, NM(383), SITE(191504), t287401, uint32_t(1)); }); }), d_114877); add(t287402, lengthOf(k_114878, SITE(191505))); }); Jmod(num(t287403), num(lengthOf(k_114878, SITE(191506)))); })), Value(true));
(void)({ const Value t287404[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287404, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6243)) {
{
Value v_114880 = ({ const Value t287408 = ({ Arr* t287405 = array(1); spread(t287405, ({ const Value t287406 = global(NM(5), SITE(191507)); ({ const Value t287407[] = {TX(19217)}; invoke(t287406, NM(2441), SITE(191508), t287407, uint32_t(1)); }); })); Value{t287405}; }); ({ const Value t287409[] = {Value(function(w22504, "", 1, {}, 2))}; invoke(t287408, NM(16), SITE(191509), t287409, uint32_t(1)); }); });
(void)f6426(element(v_114880, ({ Value t287413 = ({ Value t287412 = add(({ const Value t287410 = v_114880; ({ const Value t287411[] = {(truthy(get(G.S36_6039, NM(1847), SITE(191511))) ? TX(4868) : get(G.S36_6039, NM(348), SITE(191510)))}; invoke(t287410, NM(383), SITE(191512), t287411, uint32_t(1)); }); }), d_114877); add(t287412, lengthOf(v_114880, SITE(191513))); }); Jmod(num(t287413), num(lengthOf(v_114880, SITE(191514)))); })), undefined);
(void)({ const Value t287414[] = {null}; call(G.point_6346, undefined, t287414, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f80, "shadows.js:28 h4"},
{(const void*)w129, "mould.js:37 arc"},
{(const void*)w477, "road.js:220 heading"},
{(const void*)w549, "carpipes.js:23 function"},
{(const void*)w572, "carart.js:1204 function"},
{(const void*)f598, "carart.js:1243 f3"},
{(const void*)f661, "carart.js:1420 seg2"},
{(const void*)w688, "carart.js:1484 function"},
{(const void*)f723, "roadcars.js:136 r"},
{(const void*)w978, "roadbeasts.js:46 function"},
{(const void*)w993, "roadyard.js:18 function"},
{(const void*)w1127, "restplace.js:48 function"},
{(const void*)w1206, "stationlocal.js:81 function"},
{(const void*)g1243, "stationlocal.js:109 function"}, {(const void*)w1243, "stationlocal.js:109 function"},
{(const void*)w1288, "stationlocal.js:128 function"},
{(const void*)w1315, "stationlocal.js:148 n"},
{(const void*)g1523, "stationrest.js:53 function"}, {(const void*)w1523, "stationrest.js:53 function"},
{(const void*)g1587, "stationmoonrest.js:15 function"}, {(const void*)w1587, "stationmoonrest.js:15 function"},
{(const void*)w1626, "stationmoonrest.js:41 function"},
{(const void*)f2069, "lightview.js:9 mist"},
{(const void*)f2089, "roadview.js:257 cirrus"},
{(const void*)f2102, "roadview.js:360 H6"},
{(const void*)f2150, "roadview.js:422 foam"},
{(const void*)f2157, "roadview.js:431 at15"},
{(const void*)w2165, "roadview.js:442 function"},
{(const void*)f2176, "roadview.js:460 fronts14"}, {(const void*)w2176, "roadview.js:460 fronts14"},
{(const void*)w2457, "roadview.js:646 function"},
{(const void*)f2476, "roadview.js:835 flood2"},
{(const void*)f2629, "nevadaland.js:69 pinewood"},
{(const void*)w2671, "nevadaland.js:159 function"},
{(const void*)w2695, "nevadacanyon.js:42 function"},
{(const void*)f2703, "nevadasights.js:168 haul2"},
{(const void*)w2793, "africaview.js:109 function"},
{(const void*)w2873, "asiaview.js:123 function"},
{(const void*)w2961, "asiaplaces.js:94 function"},
{(const void*)f3178, "moontown.js:139 col"}, {(const void*)w3178, "moontown.js:139 col"},
{(const void*)w3182, "moontown.js:143 put"},
{(const void*)f3222, "mooncity.js:66 t"},
{(const void*)w3275, "mooncity.js:118 function"},
{(const void*)f3347, "mooncity.js:205 at15"},
{(const void*)f3361, "mooncity.js:229 pond"},
{(const void*)f3403, "moonsky.js:56 fb2"},
{(const void*)f3425, "moonlockview.js:75 frame2"},
{(const void*)w3456, "moonlockview.js:131 function"},
{(const void*)f3523, "japankit.js:123 fuji"},
{(const void*)f3679, "japantokyo.js:230 behindCity"},
{(const void*)w3710, "japantowns.js:39 function"},
{(const void*)f3719, "japansights.js:37 signal"},
{(const void*)f3738, "japansights.js:64 school2"}, {(const void*)w3738, "japansights.js:64 school2"},
{(const void*)f3779, "japanroad.js:24 H6"},
{(const void*)f3911, "bridges.js:49 corner4"},
{(const void*)w3986, "earth.js:91 function"},
{(const void*)w4020, "roofs.js:100 function"},
{(const void*)f4025, "roofs.js:131 outline2"},
{(const void*)w4026, "roofs.js:133 function"},
{(const void*)w4316, "form3.js:146 function"},
{(const void*)w4326, "form3.js:156 ring7"},
{(const void*)f4351, "form3.js:132 above2"},
{(const void*)w4393, "form3.js:190 function"},
{(const void*)w4402, "form3.js:202 function"},
{(const void*)w4579, "meet.js:129 function"},
{(const void*)f4615, "tokyo.js:41 ok2"},
{(const void*)f4684, "skin.js:22 mean"},
{(const void*)w4814, "solid.js:77 function"},
{(const void*)f4855, "solid.js:110 b"},
{(const void*)f4967, "eight.js:7 run9"},
{(const void*)f5070, "scene.js:231 y"},
{(const void*)w5125, "ground.js:34 function"},
{(const void*)f5145, "radio.js:24 much2"},
{(const void*)f5233, "builder.js:21 keepOld"},
{(const void*)f5237, "builder.js:35 buildable"},
{(const void*)w5394, "career.js:413 function"},
{(const void*)w5506, "career.js:854 function"},
{(const void*)w5714, "shopunder.js:49 function"},
{(const void*)w5738, "shopollie.js:67 function"},
{(const void*)f5766, "shopollie.js:127 idle2"}, {(const void*)w5766, "shopollie.js:127 idle2"},
{(const void*)w5830, "shopdrive.js:48 function"},
{(const void*)w5928, "shopshed.js:123 function"},
{(const void*)f5975, "shopshed.js:189 folds2"}, {(const void*)w5975, "shopshed.js:189 folds2"},
{(const void*)w5997, "shopshed.js:216 at"},
{(const void*)f6027, "shopshed.js:249 corner3"}, {(const void*)w6027, "shopshed.js:249 corner3"},
{(const void*)w6084, "shopshed.js:296 function"},
{(const void*)w6169, "shopacts.js:82 at"},
{(const void*)w6195, "shopacts.js:133 function"},
{(const void*)w6246, "shopdeal.js:27 function"},
{(const void*)w6407, "main.js:215 function"},
{(const void*)f6427, "main.js:516 fuelOn"},
{(const void*)f6443, "main.js:588 free3"},
{(const void*)w6488, "units.js:18 v"},
{(const void*)w6528, "draw.js:92 at"},
{(const void*)w6570, "draw.js:194 function"},
{(const void*)f6683, "dials2.js:12 mph"},
{(const void*)w6697, "dials2.js:32 max"},
{(const void*)w6719, "dials2.js:79 live"},
{(const void*)w6722, "dials2.js:94 back"},
{(const void*)w6745, "dials2.js:163 max"},
{(const void*)w6766, "dials2.js:220 live"},
{(const void*)w6804, "dials2.js:320 max"},
{(const void*)w6935, "dials.js:129 two6"},
{(const void*)f7064, "dials.js:387 hole5"},
{(const void*)w7142, "dials.js:496 bare"},
{(const void*)w7153, "dials.js:533 function"},
{(const void*)w7188, "clocks.js:8 parts"},
{(const void*)f7235, "clocks.js:155 a2"},
{(const void*)w7346, "report.js:32 stop"},
{(const void*)w7605, "waterface.js:6 roughOf"},
{(const void*)w7641, "germanyview.js:87 ground2"},
{(const void*)w7671, "germanchurches.js:11 function"},
{(const void*)f7691, "germanchurches.js:62 age2"},
{(const void*)w7713, "germanydom.js:42 function"},
{(const void*)w7757, "pumproofs.js:16 h"},
{(const void*)w7828, "germanystation.js:57 shop"},
{(const void*)w7950, "alpsview.js:147 alphorn"},
{(const void*)w8096, "germanyland.js:47 slew"},
{(const void*)w8169, "germanyregions.js:38 species"},
{(const void*)w8236, "germanylittles.js:103 function"},
{(const void*)w8266, "europe.js:68 species"},
{(const void*)w8363, "paint.js:78 draw"},
{(const void*)w8376, "paint.js:93 keeps"},
{(const void*)w8453, "carart.js:1339 apart2"},
{(const void*)w8464, "carart.js:1345 function"},
{(const void*)w8576, "roadfast.js:66 plan"},
{(const void*)w8630, "roadclose.js:92 halts"},
{(const void*)w8640, "roadsolid.js:28 tailOf"},
{(const void*)w8658, "roadroom.js:17 secs"},
{(const void*)w8663, "roadroom.js:23 slip"},
{(const void*)f8747, "roadround.js:30 near13"},
{(const void*)w8753, "roadcount.js:11 often"},
{(const void*)w8775, "traffic.js:50 sane"},
{(const void*)w8803, "traffic.js:120 function"},
{(const void*)w8977, "fauna.js:113 spell"},
{(const void*)w9060, "roadside.js:87 function"},
{(const void*)w9061, "roadside.js:87 function"},
{(const void*)w9193, "roadstop.js:94 doorOf"},
{(const void*)w9208, "roadstop.js:123 come"},
{(const void*)w9226, "roadstop.js:137 function"},
{(const void*)w9265, "stationlocal.js:11 function"},
{(const void*)w9308, "stationrest.js:32 function"},
{(const void*)g9347, "stationplays.js:92 roll4"}, {(const void*)w9347, "stationplays.js:92 roll4"},
{(const void*)w9421, "stationway.js:47 deepIn"},
{(const void*)w9564, "stationlife.js:210 function"},
{(const void*)w9611, "stationlife.js:260 dirt"},
{(const void*)w9628, "stationlife.js:263 guitarcase"},
{(const void*)w9667, "roadsky.js:40 come"},
{(const void*)w9672, "roadsky.js:51 function"},
{(const void*)w9709, "roadherd.js:47 function"},
{(const void*)w9750, "shopthings.js:1 clamp"},
{(const void*)w9770, "shopthings.js:1 lamp"},
{(const void*)w9795, "roadage.js:44 worn2"},
{(const void*)w9861, "roadage.js:116 function"},
{(const void*)w9895, "roadage.js:166 function"},
{(const void*)w9950, "cloudpaint.js:157 fog"},
{(const void*)w9990, "clouds.js:119 function"},
{(const void*)w10095, "wild.js:74 dwarf"},
{(const void*)w10099, "wild.js:79 draw"},
{(const void*)w10128, "wild.js:134 shelter"},
{(const void*)f10173, "weatherview.js:83 band7"},
{(const void*)w10252, "shopthings.js:69 engineSize"},
{(const void*)w10403, "roaddust.js:55 pieces"},
{(const void*)w10406, "roadpaint.js:6 clamp11"},
{(const void*)w10494, "roadview.js:115 tan"},
{(const void*)w10561, "alpssights.js:33 romanchurch"},
{(const void*)w10566, "alpssights.js:39 grandhotel"},
{(const void*)w10621, "alpsvillage.js:13 room2"},
{(const void*)w10687, "alpsland.js:27 function"},
{(const void*)w10728, "alpsregions.js:7 function"},
{(const void*)w10758, "alpslittles.js:21 scooters"},
{(const void*)w10759, "alpslittles.js:23 boccia"},
{(const void*)w10809, "alps.js:35 species"},
{(const void*)w10864, "nevadaview.js:39 creosote"},
{(const void*)w10946, "nevadaview.js:269 function"},
{(const void*)w10956, "nevadaview.js:277 dogs"},
{(const void*)w10981, "nevadaview.js:312 function"},
{(const void*)w10994, "nevadaview.js:347 roof"},
{(const void*)w11031, "nevadaland.js:31 jeffrey"},
{(const void*)w11090, "nevadaregions.js:47 function"},
{(const void*)w11430, "nevadacity.js:11 bulbs"},
{(const void*)w11474, "nevadacity.js:109 rapids"},
{(const void*)w11482, "nevadacity.js:144 over32"},
{(const void*)w11513, "africaplants.js:9 umbrella4"},
{(const void*)f11525, "africaplants.js:19 h4"},
{(const void*)w11568, "africahouses.js:6 lamp4"},
{(const void*)w11629, "africalittles.js:48 function"},
{(const void*)w11666, "africalittles.js:79 weddingtaxi"},
{(const void*)w11715, "africaview.js:31 function"},
{(const void*)w11811, "stalls.js:23 function"},
{(const void*)w11816, "africamarket.js:5 seller"},
{(const void*)w12013, "asiaview.js:299 ledboards"},
{(const void*)w12041, "asiaview.js:345 glow"},
{(const void*)w12045, "asiaview.js:351 washing"},
{(const void*)w12135, "asiaplaces.js:193 function"},
{(const void*)w12173, "asiaplaces.js:237 function"},
{(const void*)w12182, "asiaplaces.js:247 foodcarts"},
{(const void*)w12203, "africaplaces.js:22 function"},
{(const void*)w12255, "africaplaces.js:164 claymosque"},
{(const void*)f12275, "africaplaces.js:184 folk3"},
{(const void*)w12313, "africaplaces.js:237 backhouse"},
{(const void*)w12423, "asiabazaar.js:41 each2"},
{(const void*)w12464, "asia.js:13 steep"},
{(const void*)w12471, "asia.js:24 function"},
{(const void*)w12519, "floridaview.js:20 royal"},
{(const void*)w12589, "floridaview.js:185 function"},
{(const void*)w12622, "floridaview.js:228 shades"},
{(const void*)w12690, "floridaview.js:300 lev_"},
{(const void*)w12700, "floridaview.js:359 B5"},
{(const void*)f12759, "floridaplaces.js:167 f3"},
{(const void*)w12793, "floridaplaces.js:206 function"},
{(const void*)w12797, "floridaplaces.js:209 function"},
{(const void*)w12917, "floridacity.js:60 function"},
{(const void*)w12963, "florida.js:88 species"},
{(const void*)w13017, "moonplace.js:35 airNow"},
{(const void*)w13026, "moonstamp.js:5 mixc3"},
{(const void*)w13078, "moontown.js:9 function"},
{(const void*)w13378, "dreamview.js:23 who"},
{(const void*)w13382, "dreamview.js:54 veil2"},
{(const void*)w13439, "dreamview.js:188 function"},
{(const void*)w13472, "japankit.js:16 wood"},
{(const void*)w13502, "japankit.js:71 function"},
{(const void*)w13539, "japankit.js:116 function"},
{(const void*)w13675, "japanplaces.js:62 fishharbour"},
{(const void*)w13682, "japanplaces.js:69 waterwheel"},
{(const void*)w13757, "japanlittles.js:61 function"},
{(const void*)w13831, "japanlittles.js:134 logs"},
{(const void*)w13839, "japanlittles.js:143 steamvent"},
{(const void*)w13861, "japancars.js:38 function"},
{(const void*)w13897, "japan.js:23 lake3"},
{(const void*)w13915, "japan.js:80 species"},
{(const void*)w13928, "track.js:10 true"},
{(const void*)w13955, "stamps.js:22 function"},
{(const void*)w14066, "roofs.js:47 function"},
{(const void*)w14237, "sites.js:94 crop"},
{(const void*)f14269, "sites.js:138 cane2"},
{(const void*)w14288, "sites.js:148 function"},
{(const void*)w14356, "canyon.js:9 toFro2"},
{(const void*)w14478, "moon.js:74 function"},
{(const void*)w14564, "moon.js:150 front"},
{(const void*)w14657, "moon.js:201 paint"},
{(const void*)w14731, "form3.js:169 beside3"},
{(const void*)w14971, "scene.js:198 function"},
{(const void*)w14976, "scene.js:201 function"},
{(const void*)w15021, "scene.js:244 growing"},
{(const void*)w15102, "scene.js:331 function"},
{(const void*)w15104, "scene.js:334 function"},
{(const void*)w15206, "sky.js:38 function"},
{(const void*)w15211, "sky.js:52 move"},
{(const void*)w15253, "pen.js:43 function"},
{(const void*)w15289, "traffic.js:16 function"},
{(const void*)w15312, "traffic.js:90 back"},
{(const void*)w15403, "traffic.js:268 nose"},
{(const void*)w15536, "traffic.js:499 back"},
{(const void*)w15659, "eight.js:4 pts2"},
{(const void*)w15747, "young.js:13 function"},
{(const void*)w15862, "street.js:49 slats2"},
{(const void*)w15879, "street.js:216 rear"},
{(const void*)w15899, "street.js:392 front"},
{(const void*)w15951, "icons.js:200 front"},
{(const void*)w16018, "cars3.js:83 dash"},
{(const void*)w16083, "cars2.js:203 draw"},
{(const void*)w16086, "cars2.js:245 bonnet"},
{(const void*)w16128, "groupc.js:186 bonnet"},
{(const void*)w16178, "hoods.js:74 draw"},
{(const void*)f16190, "hoods.js:87 at0"},
{(const void*)w16481, "others.js:52 function"},
{(const void*)w16617, "view.js:135 function"},
{(const void*)w16761, "cars3.js:26 door"},
{(const void*)w16768, "cars2.js:15 door"},
{(const void*)w16773, "cars2.js:40 function"},
{(const void*)f16847, "glass.js:23 Y"},
{(const void*)f17083, "crash.js:95 sh3"},
{(const void*)w17160, "strip.js:39 draw"},
{(const void*)w17164, "strip.js:43 function"},
{(const void*)w17169, "strip.js:72 floor"},
{(const void*)w17195, "order.js:4 function"},
{(const void*)w17203, "order.js:15 row4"},
{(const void*)w17211, "profile.js:5 keys3"},
{(const void*)w17222, "profile.js:14 function"},
{(const void*)w17231, "names.js:4 clean2"},
{(const void*)w17234, "garage.js:13 h"},
{(const void*)w17274, "garage.js:72 function"},
{(const void*)w17379, "crowd.js:260 function"},
{(const void*)w17444, "surroundlife.js:42 function"},
{(const void*)w17498, "surroundlife.js:99 function"},
{(const void*)w17502, "surroundlife.js:103 function"},
{(const void*)w17563, "surroundlife.js:168 function"},
{(const void*)w17574, "surroundlife.js:179 function"},
{(const void*)w17619, "surroundlife.js:210 function"},
{(const void*)w17647, "surround.js:46 function"},
{(const void*)w17669, "surround.js:68 function"},
{(const void*)w17709, "surround.js:110 function"},
{(const void*)w17720, "surround.js:122 function"},
{(const void*)w17765, "surround.js:163 function"},
{(const void*)w17851, "surround.js:288 function"},
{(const void*)w17972, "station.js:233 level2"},
{(const void*)w18142, "stage.js:82 room"},
{(const void*)w18194, "venue.js:35 only"},
{(const void*)w18355, "tour.js:21 constructor"},
{(const void*)w18403, "tour.js:94 event"},
{(const void*)w18417, "tour.js:141 function"},
{(const void*)w18480, "tour.js:254 function"},
{(const void*)w18601, "pad.js:67 rumble"},
{(const void*)w18884, "story.js:484 function"},
{(const void*)w18944, "career.js:113 faultCost"},
{(const void*)w18955, "career.js:170 his"},
{(const void*)w19168, "career.js:503 ok"},
{(const void*)w19179, "career.js:552 function"},
{(const void*)w19228, "career.js:590 repay"},
{(const void*)w19240, "career.js:599 function"},
{(const void*)w19392, "career.js:1001 function"},
{(const void*)w19473, "career.js:1046 people"},
{(const void*)w19480, "career.js:1048 bank"},
{(const void*)w19522, "careerrun.js:38 to"},
{(const void*)w19585, "shoprudy.js:62 function"},
{(const void*)w19648, "shopmarta.js:6 put"},
{(const void*)w19808, "shopollie.js:108 function"},
{(const void*)w19961, "shopdrive.js:63 function"},
{(const void*)w20011, "shophome.js:39 mowed"},
{(const void*)w20128, "shopshed.js:36 shadesOn"},
{(const void*)w20231, "shopshed.js:177 function"},
{(const void*)w20296, "shoplife.js:21 function"},
{(const void*)w20324, "shoplife.js:28 function"},
{(const void*)w20363, "shoplife.js:40 function"},
{(const void*)w20412, "shoplife.js:57 function"},
{(const void*)w20469, "shopsound.js:36 function"},
{(const void*)w20471, "shopsound.js:37 about"},
{(const void*)w20475, "shopsound.js:45 play"},
{(const void*)w20533, "shop.js:59 function"},
{(const void*)w20774, "firstplaces.js:18 arm3"},
{(const void*)f20785, "firstplaces.js:48 hem"},
{(const void*)w20809, "firstplaces.js:95 function"},
{(const void*)w20821, "firstplaces.js:117 function"},
{(const void*)w20962, "firstevening.js:182 function"},
{(const void*)w21070, "lastweek.js:71 function"},
{(const void*)w21132, "weekcard.js:84 function"},
{(const void*)w21145, "weekcard.js:95 function"},
{(const void*)w21289, "weekcard.js:191 function"},
{(const void*)w21321, "storynear.js:102 moth"},
{(const void*)w21425, "storyart.js:99 function"},
{(const void*)w21528, "storyart.js:145 function"},
{(const void*)w21640, "storyart.js:204 waltnear"},
{(const void*)w21688, "storyart.js:218 live"},
{(const void*)w21710, "storyart.js:228 function"},
{(const void*)w21807, "careerview.js:71 function"},
{(const void*)w21814, "careerview.js:80 quiet"},
{(const void*)w22017, "main.js:47 lasts"},
{(const void*)w22068, "main.js:219 nosNow"},
{(const void*)w22097, "main.js:261 hand6"},
{(const void*)w22098, "main.js:263 stands4"},
{(const void*)w22109, "main.js:270 function"},
{(const void*)w22265, "main.js:401 level"},
{(const void*)w22357, "main.js:458 function"},
{(const void*)w22391, "main.js:515 set"},
{(const void*)w22458, "main.js:551 function"},
{(const void*)w22502, "main.js:559 page"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
