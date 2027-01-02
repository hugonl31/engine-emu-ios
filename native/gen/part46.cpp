#include "game.hpp"
// cell3 446
Value f5(Value c2_8594, Value w_8588, Value x_8581) { 
return ((less(c2_8594, TX(10), 3) && less(c2_8594, TX(14), 2)) ? w_8588 : get(({ const Value t63 = x_8581; ({ const Value t64[] = {c2_8594}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// taxi 13454
Value f116(Value P15_9430) { Globals& G = *now_; 
Value d_9431 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9430; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9430; ({ const Value t1351[] = {d_9431, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9430; ({ const Value t1353[] = {d_9431, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9430; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9430; ({ const Value t1358[] = {d_9431, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// function 23894
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10723 = c.fn->held_()[0];  Value t_10735 = c[0]; 
Value P15_10736 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10736, t_10735, ax2_10723, undefined);
Value Y_10737 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10736, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10735, ax2_10723), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10737); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10737); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// hollow 24249
Value f323(Value q2_10937, double inward_10938, Value ctx_10778, Value rgb12_10816, Value base11_10806, double fin2_10793, double u_10804) { 
Value g_10939 = ({ const Value t4580 = ctx_10778; ({ const Value t4581[] = {Value(0.0), get(q2_10937, NM(369), SITE(2605)), Value(0.0), get(q2_10937, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10940 = glue({TX(218), rgb12_10816, TX(1), Value((truthy(inward_10938) ? 0.2 : 0.3)), TX(22)}); Value down5_10941 = glue({TX(363), Value((truthy(inward_10938) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10939; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10938) ? down5_10941 : up6_10940)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10939; ({ const Value t4585[] = {Value((truthy(inward_10938) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10939; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10938) ? up6_10940 : down5_10941)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10939; set(ctx_10778, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10778; ({ const Value t4591[] = {get(q2_10937, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10938)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10793)), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4592 = TX(373); set(ctx_10778, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10778; ({ const Value t4594[] = {get(q2_10937, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// function 25325
Value w363(const Call& c) { (void)c;     Value v_11206 = c[0]; 
return Value((num(v_11206) * 100.0));
}
// function 47933
Value w668(const Call& c) { (void)c;     Value q2_13477 = c[0]; 
return element(q2_13477, 0.0);
}
// function 48216
Value w767(const Call& c) { (void)c;   const Value b_13788 = c.fn->held_()[0]; const Value a2_13787 = c.fn->held_()[1]; const Value kind4_13789 = c.fn->held_()[2]; const Value out10_13790 = c.fn->held_()[3];  Value c2_13791 = c[0]; 
for (Walk t10575(get(c2_13791, NM(637), SITE(6561))); t10575.next();) { Value i_13792 = t10575.now();
if (((less(get(i_13792, NM(103), SITE(6562)), b_13788, 0) && less(({ const Value t10576 = get(i_13792, NM(101), SITE(6563)); !t10576.none() ? t10576 : get(i_13792, NM(103), SITE(6564)); }), a2_13787, 3)) && (!truthy(kind4_13789) || equal(get(i_13792, NM(83), SITE(6565)), kind4_13789)))) {
(void)({ const Value t10577 = out10_13790; ({ const Value t10578[] = {i_13792}; invoke(t10577, NM(2), SITE(6566), t10578, uint32_t(1)); }); });
}
}
return undefined;
}
// turn8 50172
double f864(Value o_14454, Value a2_14455, Value b_14456) { 
return ({ double t11463 = ({ double t11459 = ({ Value t11457 = element(a2_14455, 0.0); (num(t11457) - num(element(o_14454, 0.0))); }); (t11459 * ({ Value t11458 = element(b_14456, 1.0); (num(t11458) - num(element(o_14454, 1.0))); })); }); (t11463 - ({ double t11462 = ({ Value t11460 = element(a2_14455, 1.0); (num(t11460) - num(element(o_14454, 1.0))); }); (t11462 * ({ Value t11461 = element(b_14456, 0.0); (num(t11461) - num(element(o_14454, 0.0))); })); })); });
}
// limb4 51380
Value f909(Value l_14929, double t_14930, Value col_14931, Value c2_14914, Value line10_14918, double w_14917, Value tone3_14919) { 
(void)({ const Value t12613 = TX(225); set(c2_14914, NM(325), t12613, SITE(8172)); t12613; });
(void)({ const Value t12614 = c2_14914; invoke(t12614, NM(119), SITE(8173), nullptr, uint32_t(0)); });
(void)({ const Value t12615 = l_14929; ({ const Value t12616[] = {Value(function(w910, "", 2, {c2_14914}, 2))}; invoke(t12615, NM(21), SITE(8174), t12616, uint32_t(1)); }); });
(void)({ const Value t12617 = line10_14918; set(c2_14914, NM(289), t12617, SITE(8175)); t12617; });
(void)({ const double t12618 = (t_14930 + (1.6 * w_14917)); set(c2_14914, NM(290), Value(t12618), SITE(8176)); t12618; });
(void)({ const Value t12619 = c2_14914; invoke(t12619, NM(291), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12621 = ({ const Value t12620[] = {col_14931}; call(tone3_14919, undefined, t12620, uint32_t(1)); }); set(c2_14914, NM(289), t12621, SITE(8178)); t12621; });
(void)({ const double t12622 = t_14930; set(c2_14914, NM(290), Value(t12622), SITE(8179)); t12622; });
(void)({ const Value t12623 = c2_14914; invoke(t12623, NM(291), SITE(8180), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 52413
Value f922(Value kind3_15027, Value mid6_15028, Value land3_15029) { Globals& G = *now_; 
if (equal(kind3_15027, TX(55))) {
return Value(array());
}
Value l_15030 = listed({made(SHAPE(157), {({ const Value t12849[] = {mid6_15028, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_1759, undefined, t12849, uint32_t(4)); }), Value(true)})});
for (Walk t12850((equal(land3_15029, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land3_15029, TX(49)) || equal(land3_15029, TX(531))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12850.next();) { Value x_15031 = t12850.now();
(void)({ const Value t12851 = l_15030; ({ const Value t12852[] = {made(SHAPE(157), {({ const Value t12853[] = {add(mid6_15028, x_15031), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_1759, undefined, t12853, uint32_t(4)); }), Value(true)})}; invoke(t12851, NM(2), SITE(8356), t12852, uint32_t(1)); }); });
}
return l_15030;
}
// ln 58170
Value f992(Value p_15607, double W9_15608, Value col_15609, Value line10_15587, Value c2_15583, Value w_15584) { Globals& G = *now_; if (missing(col_15609)) col_15609 = line10_15587; 
(void)({ const Value t14226 = col_15609; set(c2_15583, NM(289), t14226, SITE(9325)); t14226; });
(void)({ const Value t14228 = ({ const Value t14227[] = {Value(W9_15608), w_15584}; call(G.max4_1935, undefined, t14227, uint32_t(2)); }); set(c2_15583, NM(290), t14228, SITE(9326)); t14228; });
(void)({ const Value t14229 = c2_15583; invoke(t14229, NM(119), SITE(9327), nullptr, uint32_t(0)); });
(void)({ const Value t14230 = p_15607; ({ const Value t14231[] = {Value(function(w993, "", 2, {c2_15583}, 2))}; invoke(t14230, NM(21), SITE(9328), t14231, uint32_t(1)); }); });
(void)({ const Value t14232 = c2_15583; invoke(t14232, NM(291), SITE(9329), nullptr, uint32_t(0)); });
return undefined;
}
// function 59528
Value w1124(const Call& c) { (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15695 = c.fn->held_()[1]; const bool fine2_15690 = truthy(c.fn->held_()[2]);   
double Y_15985 = 0.98;
(void)({ const Value t15772 = c2_15675->v; invoke(t15772, NM(119), SITE(10072), nullptr, uint32_t(0)); });
(void)({ const Value t15773 = c2_15675->v; ({ const Value t15774[] = {Value((-0.28)), Value((Y_15985 + 0.02))}; invoke(t15773, NM(326), SITE(10073), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15675->v; ({ const Value t15776[] = {Value(0.12), Value((Y_15985 + 0.03))}; invoke(t15775, NM(276), SITE(10074), t15776, uint32_t(2)); }); });
(void)({ Value t15778 = c2_15675->v; ({ const Value t15777 = get(suit2_15695, NM(790), SITE(10075)); set(t15778, NM(289), t15777, SITE(10076)); t15777; }); });
(void)({ const double t15779 = 0.1; set(c2_15675->v, NM(290), Value(t15779), SITE(10077)); t15779; });
(void)({ const Value t15780 = c2_15675->v; invoke(t15780, NM(291), SITE(10078), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15781 = get(suit2_15695, NM(348), SITE(10079)); !truthy(t15781) ? t15781 : Value(fine2_15690); }))) {
{
(void)({ const Value t15782 = c2_15675->v; invoke(t15782, NM(119), SITE(10080), nullptr, uint32_t(0)); });
(void)({ const Value t15783 = c2_15675->v; ({ const Value t15784[] = {Value((-0.55)), Value(0.74)}; invoke(t15783, NM(326), SITE(10081), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15675->v; ({ const Value t15786[] = {Value(0.4), Value(0.72)}; invoke(t15785, NM(276), SITE(10082), t15786, uint32_t(2)); }); });
(void)({ Value t15788 = c2_15675->v; ({ const Value t15787 = get(suit2_15695, NM(348), SITE(10083)); set(t15788, NM(289), t15787, SITE(10084)); t15787; }); });
(void)({ const double t15789 = 0.035; set(c2_15675->v, NM(290), Value(t15789), SITE(10085)); t15789; });
(void)({ const Value t15790 = c2_15675->v; invoke(t15790, NM(291), SITE(10086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64419
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17589 = c[0]; 
Value a2_17590 = ({ const Value t21063 = S44_17589; ({ const Value t21064[] = {({ Obj* t21065 = object(7); copyInto(t21065, ({ const Value t21066 = S44_17589; ({ const Value t21067[] = {TX(53)}; invoke(t21066, NM(425), SITE(13294), t21067, uint32_t(1)); }); })); t21065->put(NM(297), Value(2.0)); t21065->put(NM(597), TX(1422)); t21065->put(NM(906), TX(780)); t21065->put(NM(590), Value(1.0)); t21065->put(NM(786), Value(2.0)); t21065->put(NM(84), ({ 0.0; undefined; })); Value{t21065}; }), TX(13)}; invoke(t21063, NM(1138), SITE(13295), t21064, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21068 = a2_17590; ({ const Value t21069[] = {Value((num(get(S44_17589, NM(7), SITE(13296))) - 1.5)), get(S44_17589, NM(522), SITE(13297))}; invoke(t21068, NM(1136), SITE(13298), t21069, uint32_t(2)); }); })});
(void)({ const double t21070 = 1.0; set(a2_17590, NM(370), Value(t21070), SITE(13299)); t21070; });
(void)({ const Value t21072 = ({ const Value t21071 = TX(1212); set(a2_17590, NM(361), t21071, SITE(13300)); t21071; }); set(a2_17590, NM(698), t21072, SITE(13301)); t21072; });
Value h4_17591 = ({ const Value t21073 = S44_17589; ({ const Value t21074[] = {TX(778), Value((num(get(S44_17589, NM(7), SITE(13302))) - 0.9)), get(S44_17589, NM(522), SITE(13303))}; invoke(t21073, NM(411), SITE(13304), t21074, uint32_t(3)); }); });
{ double i_17592 = 0.0;
for (; (i_17592 < 3.0); (i_17592 = (i_17592 + 1.0))) {
{
(void)({ const Value t21076 = S44_17589; ({ const Value t21077[] = {TX(1185), Value((-10.0)), a2_17590}; invoke(t21076, NM(1122), SITE(13305), t21077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21078 = S44_17589; ({ const Value t21079[] = {({ const Value t21080 = S44_17589; ({ const Value t21081[] = {Value(9.0), Value(13.0)}; invoke(t21080, NM(126), SITE(13306), t21081, uint32_t(2)); }); })}; invoke(t21078, NM(859), SITE(13307), t21079, uint32_t(1)); }); })});
}
} }
(void)({ const bool t21082 = true; set(h4_17591, NM(1144), Value(t21082), SITE(13308)); t21082; });
(void)({ const double t21083 = 0.0; set(a2_17590, NM(698), Value(t21083), SITE(13309)); t21083; });
(void)({ const Value t21084 = S44_17589; ({ const Value t21085[] = {TX(1423), Value((-18.0)), a2_17590}; invoke(t21084, NM(1122), SITE(13310), t21085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21086 = a2_17590; ({ const Value t21087[] = {TX(1368), Value(2.4)}; invoke(t21086, NM(1140), SITE(13311), t21087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21088 = a2_17590; ({ const Value t21089[] = {Value((-1.0))}; invoke(t21088, NM(143), SITE(13312), t21089, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64482
static Sleeper g1403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17616 = c[0]; 
Value o_17617 = ({ const Value t21189 = S44_17616; ({ const Value t21190[] = {TX(1210), TX(13)}; invoke(t21189, NM(1138), SITE(13381), t21190, uint32_t(2)); }); }); Value h4_17618 = ({ const Value t21191 = S44_17616; ({ const Value t21192[] = {TX(1435), o_17617, made(SHAPE(286), {({ const Value t21193 = S44_17616; ({ const Value t21194[] = {TX(1436), TX(1437), TX(1438)}; invoke(t21193, NM(1137), SITE(13382), t21194, uint32_t(3)); }); }), TX(1439)})}; invoke(t21191, NM(1139), SITE(13383), t21192, uint32_t(3)); }); });
(void)({ const double t21195 = (-1.6); set(h4_17618, NM(1154), Value(t21195), SITE(13384)); t21195; });
(void)(co_await Each{({ const Value t21196 = o_17617; ({ const Value t21197[] = {add(get(S44_17616, NM(7), SITE(13385)), Value(1.8)), get(S44_17616, NM(522), SITE(13386)), made(SHAPE(271), {Value(1.0)})}; invoke(t21196, NM(1136), SITE(13387), t21197, uint32_t(3)); }); })});
(void)({ const double t21198 = (-1.0); set(o_17617, NM(370), Value(t21198), SITE(13388)); t21198; });
Value b_17619 = ({ const Value t21199 = S44_17616; ({ const Value t21200[] = {TX(1440), add(get(S44_17616, NM(7), SITE(13389)), Value(0.9)), Value((num(get(S44_17616, NM(522), SITE(13390))) - 0.05))}; invoke(t21199, NM(411), SITE(13391), t21200, uint32_t(3)); }); });
(void)({ const Value t21201 = S44_17616; ({ const Value t21202[] = {TX(1441), Value((-22.0)), b_17619}; invoke(t21201, NM(1122), SITE(13392), t21202, uint32_t(3)); }); });
(void)({ const bool t21203 = true; set(h4_17618, NM(1141), Value(t21203), SITE(13393)); t21203; });
(void)(co_await Each{({ const Value t21204 = h4_17618; ({ const Value t21205[] = {Value((num(get(S44_17616, NM(7), SITE(13394))) - 0.35)), Value((num(get(S44_17616, NM(522), SITE(13395))) - 0.08)), made(SHAPE(271), {Value(0.7)})}; invoke(t21204, NM(1136), SITE(13396), t21205, uint32_t(3)); }); })});
(void)({ const double t21206 = 1.0; set(h4_17618, NM(370), Value(t21206), SITE(13397)); t21206; });
(void)({ const double t21207 = 1.0; set(h4_17618, NM(1006), Value(t21207), SITE(13398)); t21207; });
(void)(co_await Each{({ const Value t21208 = o_17617; ({ const Value t21209[] = {TX(1213), ({ const Value t21210 = S44_17616; ({ const Value t21211[] = {Value(8.0), Value(14.0)}; invoke(t21210, NM(126), SITE(13399), t21211, uint32_t(2)); }); })}; invoke(t21208, NM(1140), SITE(13400), t21209, uint32_t(2)); }); })});
if (truthy(({ const Value t21212 = S44_17616; ({ const Value t21213[] = {Value(0.6)}; invoke(t21212, NM(124), SITE(13401), t21213, uint32_t(1)); }); }))) {
(void)({ const Value t21214 = S44_17616; ({ const Value t21215[] = {TX(1435), Value((-14.0)), h4_17618}; invoke(t21214, NM(1122), SITE(13402), t21215, uint32_t(3)); }); });
}
(void)({ const double t21216 = 0.0; set(h4_17618, NM(1006), Value(t21216), SITE(13403)); t21216; });
if (truthy(({ const Value t21217 = S44_17616; ({ const Value t21218[] = {Value(0.5)}; invoke(t21217, NM(124), SITE(13404), t21218, uint32_t(1)); }); }))) {
{
Value p_17620 = ({ const Value t21219 = S44_17616; ({ const Value t21220[] = {TX(42), Value((num(get(h4_17618, NM(7), SITE(13405))) - 1.0)), get(S44_17616, NM(522), SITE(13406)), Value(160.0), made(SHAPE(287), {Value(2.2)})}; invoke(t21219, NM(1149), SITE(13407), t21220, uint32_t(5)); }); });
(void)({ p_17620; undefined; });
(void)({ const Value t21221 = S44_17616; ({ const Value t21222[] = {TX(1442), Value((-26.0)), h4_17618}; invoke(t21221, NM(1122), SITE(13408), t21222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21223 = o_17617; ({ const Value t21224[] = {TX(1241), Value(2.0)}; invoke(t21223, NM(1140), SITE(13409), t21224, uint32_t(2)); }); })});
}
}
(void)({ const bool t21225 = true; set(b_17619, NM(1144), Value(t21225), SITE(13410)); t21225; });
(void)({ const bool t21226 = false; set(h4_17618, NM(1141), Value(t21226), SITE(13411)); t21226; });
(void)(co_await Each{({ const Value t21227 = o_17617; ({ const Value t21228[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t21227, NM(143), SITE(13412), t21228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64615
Value w1423(const Call& c) { (void)c;     Value S44_17657 = c[0]; 
return ({ Obj* t21485 = object(4); copyInto(t21485, ({ const Value t21486 = S44_17657; ({ const Value t21487[] = {({ const Value t21488 = S44_17657; ({ const Value t21489[] = {TX(1123), TX(1346), TX(1169)}; invoke(t21488, NM(1137), SITE(13577), t21489, uint32_t(3)); }); })}; invoke(t21486, NM(425), SITE(13578), t21487, uint32_t(1)); }); })); t21485->put(NM(590), Value(1.0)); t21485->put(NM(594), Value(1.0)); t21485->put(NM(286), Value(1.0)); Value{t21485}; });
}
// h4 64719
Value f1435(Value S44_17681) { 
return ({ const Value t21688 = S44_17681; ({ const Value t21689[] = {listed({TX(1324)}), listed({TX(1467), TX(1078)}), listed({TX(1468)}), listed({TX(1469)}), listed({TX(1324), TX(1470)})}; invoke(t21688, NM(1137), SITE(13729), t21689, uint32_t(5)); }); });
}
// function 65401
Value w1552(const Call& c) { (void)c;     Value a2_17931 = c[0]; 
return ({ const Value t23223 = a2_17931; ({ const Value t23224[] = {TX(1431), Value(6.0)}; invoke(t23223, NM(1140), SITE(14747), t23224, uint32_t(2)); }); });
}
// function 66370
Value w1658(const Call& c) { (void)c;   const Value S44_18164 = c.fn->held_()[0];   
return ({ const Value t25302 = get(get(S44_18164, NM(219), SITE(16208)), NM(1028), SITE(16209)); truthy(t25302) ? t25302 : Value(less(get(get(S44_18164, NM(219), SITE(16210)), NM(1162), SITE(16211)), Value(0.4), 1)); });
}
// function 66385
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18172 = c[0]; 
Value L5_18173 = get(get(S44_18172, NM(219), SITE(16212)), NM(104), SITE(16213)); Value b_18174 = ({ const Value t25303 = S44_18172; ({ const Value t25304[] = {(equal(L5_18173, TX(48)) ? TX(1613) : (equal(L5_18173, TX(487)) ? TX(1614) : TX(910))), null, made(SHAPE(332), {Value((num(element(get(S44_18172, NM(545), SITE(16214)), 0.0)) - 3.0)), get(S44_18172, NM(522), SITE(16215)), Value(3.0), ({ const Value t25305 = S44_18172; ({ const Value t25306[] = {TX(1615), TX(1616), TX(1438)}; invoke(t25305, NM(1137), SITE(16216), t25306, uint32_t(3)); }); })})}; invoke(t25303, NM(1139), SITE(16217), t25304, uint32_t(3)); }); }); Value l_18175 = ({ const Value t25307[] = {S44_18172, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25307, uint32_t(4)); });
(void)({ const Value t25308 = S44_18172; ({ const Value t25309[] = {TX(910), Value((-6.0)), b_18174}; invoke(t25308, NM(1122), SITE(16218), t25309, uint32_t(3)); }); });
(void)({ const Value t25310 = S44_18172; ({ const Value t25311[] = {({ const Value t25312 = S44_18172; ({ Arr* t25313 = array(1); spread(t25313, ({ const Value t25314 = l_18175; ({ const Value t25315[] = {Value(function(w1660, "", 2, {S44_18172}, 2))}; invoke(t25314, NM(16), SITE(16219), t25315, uint32_t(1)); }); })); const Value t25313r = invoke(t25312, NM(292), SITE(16220), t25313->a, uint32_t(t25313->n)); keep(t25313); t25313r; }); })}; invoke(t25310, NM(453), SITE(16221), t25311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25316 = b_18174; ({ const Value t25317[] = {get(S44_18172, NM(7), SITE(16222)), get(S44_18172, NM(522), SITE(16223)), made(SHAPE(271), {Value(3.0)})}; invoke(t25316, NM(1136), SITE(16224), t25317, uint32_t(3)); }); })});
(void)({ const Value t25318 = S44_18172; ({ const Value t25319[] = {TX(1444), Value((-8.0)), element(l_18175, 0.0)}; invoke(t25318, NM(1122), SITE(16225), t25319, uint32_t(3)); }); });
(void)({ const Value t25320 = S44_18172; ({ const Value t25321[] = {({ const Value t25322 = S44_18172; ({ Arr* t25323 = array(1); spread(t25323, ({ const Value t25324 = l_18175; ({ const Value t25325[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25324, NM(16), SITE(16226), t25325, uint32_t(1)); }); })); const Value t25323r = invoke(t25322, NM(292), SITE(16227), t25323->a, uint32_t(t25323->n)); keep(t25323); t25323r; }); })}; invoke(t25320, NM(453), SITE(16228), t25321, uint32_t(1)); }); });
(void)({ const double t25326 = 1.0; set(b_18174, NM(1006), Value(t25326), SITE(16229)); t25326; });
(void)(co_await Each{({ const Value t25327 = S44_18172; ({ const Value t25328[] = {Value(4.0)}; invoke(t25327, NM(859), SITE(16230), t25328, uint32_t(1)); }); })});
(void)({ const double t25329 = 0.0; set(b_18174, NM(1006), Value(t25329), SITE(16231)); t25329; });
Value m3_18176 = ({ const Value t25330 = S44_18172; ({ const Value t25331[] = {(equal(L5_18173, TX(48)) ? TX(1210) : TX(53)), TX(13)}; invoke(t25330, NM(1138), SITE(16232), t25331, uint32_t(2)); }); });
(void)({ const Value t25332 = (equal(L5_18173, TX(48)) ? TX(1131) : TX(1393)); set(m3_18176, NM(84), t25332, SITE(16233)); t25332; });
(void)(co_await Each{({ const Value t25333 = m3_18176; ({ const Value t25334[] = {Value((num(get(S44_18172, NM(7), SITE(16234))) - 3.0)), get(S44_18172, NM(522), SITE(16235)), made(SHAPE(282), {Value(true)})}; invoke(t25333, NM(1136), SITE(16236), t25334, uint32_t(3)); }); })});
(void)({ const Value t25335 = S44_18172; ({ const Value t25336[] = {TX(1189), Value((-10.0)), m3_18176}; invoke(t25335, NM(1122), SITE(16237), t25336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25337 = m3_18176; ({ const Value t25338[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25337, NM(1140), SITE(16238), t25338, uint32_t(3)); }); })});
{ double i_18180 = 0.0;
for (; (i_18180 < 2.0); (i_18180 = (i_18180 + 1.0))) {
{
(void)(co_await Each{({ const Value t25340 = b_18174; ({ const Value t25341[] = {add(get(S44_18172, NM(7), SITE(16239)), Value(3.6)), get(S44_18172, NM(522), SITE(16240)), made(SHAPE(271), {Value(2.6)})}; invoke(t25340, NM(1136), SITE(16241), t25341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25342 = m3_18176; ({ const Value t25343[] = {Value((num(get(b_18174, NM(7), SITE(16242))) - 1.7)), get(S44_18172, NM(522), SITE(16243)), made(SHAPE(282), {Value(true)})}; invoke(t25342, NM(1136), SITE(16244), t25343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25344 = b_18174; ({ const Value t25345[] = {Value((num(get(S44_18172, NM(7), SITE(16245))) - 1.0)), get(S44_18172, NM(522), SITE(16246)), made(SHAPE(271), {Value(2.0)})}; invoke(t25344, NM(1136), SITE(16247), t25345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25346 = m3_18176; ({ const Value t25347[] = {TX(1386), Value(1.4)}; invoke(t25346, NM(1140), SITE(16248), t25347, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25348 = m3_18176; ({ const Value t25349[] = {TX(1394), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t25348, NM(1140), SITE(16249), t25349, uint32_t(3)); }); })});
(void)({ const Value t25350 = ({ 0.0; undefined; }); set(m3_18176, NM(84), t25350, SITE(16250)); t25350; });
(void)({ const Value t25351 = m3_18176; set(b_18174, NM(1172), t25351, SITE(16251)); t25351; });
(void)({ const bool t25352 = true; set(b_18174, NM(1143), Value(t25352), SITE(16252)); t25352; });
(void)({ const double t25353 = 1.9; set(b_18174, NM(1154), Value(t25353), SITE(16253)); t25353; });
(void)({ const double t25354 = 1.0; set(b_18174, NM(1173), Value(t25354), SITE(16254)); t25354; });
(void)(co_await Each{({ const Value t25355 = m3_18176; ({ const Value t25356[] = {TX(1133), Value(2.4)}; invoke(t25355, NM(1140), SITE(16255), t25356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25357 = m3_18176; ({ const Value t25358[] = {Value((-1.0)), made(SHAPE(271), {Value(1.0)})}; invoke(t25357, NM(143), SITE(16256), t25358, uint32_t(2)); }); })});
co_return undefined;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66524
Value w1680(const Call& c) { (void)c;   const Value b_18214 = c.fn->held_()[0]; const Value z_18211 = c.fn->held_()[1];  Value q2_18218 = c[0]; Value i_18219 = c[1]; 
return ({ const Value t25620 = q2_18218; ({ const Value t25621[] = {({ Value t25622 = add(get(b_18214, NM(7), SITE(16432)), Value(0.7)); add(t25622, Value((num(i_18219) * 0.8))); }), z_18211}; invoke(t25620, NM(1136), SITE(16433), t25621, uint32_t(2)); }); });
}
// function 67011
static Sleeper g1740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18372 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18370 = c.fn->held_()[1]; const Value b_18371 = c.fn->held_()[2];  
while (truthy(on14_18372->v)) {
{
(void)({ const Value t26554 = l_18370; ({ const Value t26555[] = {Value(function(w1741, "", 2, {b_18371}, 2))}; invoke(t26554, NM(21), SITE(16994), t26555, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69599
Value w1918(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18947 = c.fn->held_()[1];  Value a2_18951 = c[0]; Value b_18952 = c[1]; 
return (({ Value t29807 = ({ Value t29803 = ({ const Value t29801[] = {Value((num(b_18952) - num(x2_18945->v)))}; call(G.abs7_2194, undefined, t29801, uint32_t(1)); }); add(t29803, Value((num(({ const Value t29802[] = {Value((num(b_18952) - num(X_18947)))}; call(G.abs7_2194, undefined, t29802, uint32_t(1)); })) * 0.5))); }); less(t29807, ({ Value t29806 = ({ const Value t29804[] = {Value((num(a2_18951) - num(x2_18945->v)))}; call(G.abs7_2194, undefined, t29804, uint32_t(1)); }); add(t29806, Value((num(({ const Value t29805[] = {Value((num(a2_18951) - num(X_18947)))}; call(G.abs7_2194, undefined, t29805, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18952 : a2_18951);
}
// liveAt 75802
Value f2031(Value place9_20401, Value done2_20402, Value get_20403, Value now5_20404) { Globals& G = *now_; if (missing(now5_20404)) now5_20404 = ({ const Value t32673 = global(NM(745), SITE(21147)); invoke(t32673, NM(219), SITE(21148), nullptr, uint32_t(0)); }); 
Value q2_20405 = ({ const Value t32674 = G.asked2_2390; ({ const Value t32675[] = {get(place9_20401, NM(91), SITE(21149))}; invoke(t32674, NM(75), SITE(21150), t32675, uint32_t(1)); }); });
if ((!truthy(q2_20405) || ({ double t32676 = (num(now5_20404) - num(get(q2_20405, NM(81), SITE(21151)))); (t32676 >= G.EVERY4_2373); }))) {
(void)({ const Value t32677 = G.asked2_2390; ({ const Value t32678[] = {get(place9_20401, NM(91), SITE(21152)), (q2_20405 = made(SHAPE(395), {now5_20404, ({ const Value t32679[] = {place9_20401, get_20403}; call(G.fetchLive_7611, undefined, t32679, uint32_t(2)); })}))}; invoke(t32677, NM(76), SITE(21153), t32678, uint32_t(2)); }); });
}
(void)({ const Value t32680 = get(q2_20405, NM(1339), SITE(21154)); ({ const Value t32681[] = {done2_20402}; invoke(t32680, NM(1340), SITE(21155), t32681, uint32_t(1)); }); });
return undefined;
}
// find2 75829
Value f2038(double a2_20432, double b_20433, Value world_20426, double day17_20427, double el2_20428) { 
if ((({ double t32718 = f2037(a2_20432, world_20426, day17_20427, el2_20428); (t32718 * f2037(b_20433, world_20426, day17_20427, el2_20428)); }) > 0.0)) {
return null;
}
bool up6_20434 = (f2037(b_20433, world_20426, day17_20427, el2_20428) > 0.0);
{ double i_20435 = 0.0;
for (; (i_20435 < 24.0); (i_20435 = (i_20435 + 1.0))) {
{
double m3_20436 = (({ double t32720 = a2_20432; (t32720 + b_20433); }) / 2.0);
if (((f2037(m3_20436, world_20426, day17_20427, el2_20428) > 0.0) == up6_20434)) {
(void)(b_20433 = m3_20436);
} else {
(void)(a2_20432 = m3_20436);
}
}
} }
return Value((({ double t32721 = a2_20432; (t32721 + b_20433); }) / 2.0));
}
// h4 80153
Value f2150(double e_21201, Value hash3_21186, Value m3_21195, Box* i_21196) { 
return ({ const Value t34286[] = {get(get(m3_21195, NM(621), SITE(22104)), NM(532), SITE(22105)), Value((1760.0 + e_21201)), i_21196->v}; call(hash3_21186, undefined, t34286, uint32_t(3)); });
}
// wide4 80381
bool f2200(Value q2_21449) { 
return less(({ Value t34680 = get(q2_21449, NM(126), SITE(22329)); add(t34680, get(q2_21449, NM(302), SITE(22330))); }), Value(2.1), 1);
}
// r4 80846
Value f2244(double q3_21810, Value LT_21701, double j0_21803, double i0_21802, Value n3_21801) { Globals& G = *now_; 
return ({ const Value t35480[] = {element(LT_21701, (j0_21803 + q3_21810)), element(LT_21701, (i0_21802 + q3_21810)), n3_21801}; call(G.mix3_265, undefined, t35480, uint32_t(3)); });
}
// function 81077
Value w2262(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21693 = c.fn->held_()[0];  Value r4_21935 = c[0]; Value t35594 = c[1]; if (t35594.undef()) t35594 = Value(0.0); Value from4_21936 = t35594; Value t35595 = c[2]; if (t35595.undef()) t35595 = Value((-4.0)); Value to2_21937 = t35595; Value t35596 = c[3]; if (t35596.undef()) t35596 = Value(0.8); Value soft9_21938 = t35596; 
return ({ const Value t35597[] = {get(L5_21693, NM(577), SITE(22665)), r4_21935, from4_21936, to2_21937, soft9_21938}; call(G.lampAt_2614, undefined, t35597, uint32_t(5)); });
}
// tailGlow 81469
Value f2274(Value K2_22139, double x_22140, double y_22141, double m3_22142, Value a2_22143, Value wet7_22144) { if (missing(wet7_22144)) wet7_22144 = Value(0.0); 
const Value t35883 = K2_22139; needObject(t35883); Value c2_22145 = get(t35883, NM(186), SITE(22865)); Value css12_22146 = get(t35883, NM(479), SITE(22866)); Value RED22_22147 = get(t35883, NM(1453), SITE(22867)); Value glare2_22148 = get(t35883, NM(1452), SITE(22868)); double A3_22149 = (num(a2_22143) * (0.1 + (0.34 * num(glare2_22148)))); double R6_22150 = ((2.6 + (2.2 * num(wet7_22144))) * m3_22142);
(void)({ const Value t35884 = c2_22145; invoke(t35884, NM(35), SITE(22869), nullptr, uint32_t(0)); });
(void)({ const Value t35885 = c2_22145; ({ const Value t35886[] = {Value((x_22140 - (0.35 * R6_22150))), Value((y_22141 + (0.05 * m3_22142)))}; invoke(t35885, NM(187), SITE(22870), t35886, uint32_t(2)); }); });
(void)({ const Value t35887 = c2_22145; ({ const Value t35888[] = {Value(1.0), Value(0.2)}; invoke(t35887, NM(188), SITE(22871), t35888, uint32_t(2)); }); });
Value g_22151 = ({ const Value t35889 = c2_22145; ({ const Value t35890[] = {Value((0.3 * R6_22150)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_22150)}; invoke(t35889, NM(44), SITE(22872), t35890, uint32_t(6)); }); });
(void)({ const Value t35891 = g_22151; ({ const Value t35892[] = {Value(0.0), ({ const Value t35893[] = {RED22_22147, Value(A3_22149)}; call(css12_22146, undefined, t35893, uint32_t(2)); })}; invoke(t35891, NM(45), SITE(22873), t35892, uint32_t(2)); }); });
(void)({ const Value t35894 = g_22151; ({ const Value t35895[] = {Value(0.4), ({ const Value t35896[] = {RED22_22147, Value((A3_22149 * 0.38))}; call(css12_22146, undefined, t35896, uint32_t(2)); })}; invoke(t35894, NM(45), SITE(22874), t35895, uint32_t(2)); }); });
(void)({ const Value t35897 = g_22151; ({ const Value t35898[] = {Value(1.0), ({ const Value t35899[] = {RED22_22147, Value(0.0)}; call(css12_22146, undefined, t35899, uint32_t(2)); })}; invoke(t35897, NM(45), SITE(22875), t35898, uint32_t(2)); }); });
(void)({ const Value t35900 = g_22151; set(c2_22145, NM(27), t35900, SITE(22876)); t35900; });
(void)({ const Value t35901 = c2_22145; invoke(t35901, NM(119), SITE(22877), nullptr, uint32_t(0)); });
(void)({ const Value t35902 = c2_22145; ({ const Value t35903[] = {Value(0.0), Value(0.0), Value(R6_22150), Value(0.0), Value(7.0)}; invoke(t35902, NM(275), SITE(22878), t35903, uint32_t(5)); }); });
(void)({ const Value t35904 = c2_22145; invoke(t35904, NM(204), SITE(22879), nullptr, uint32_t(0)); });
(void)({ const Value t35905 = c2_22145; invoke(t35905, NM(40), SITE(22880), nullptr, uint32_t(0)); });
(void)({ Value t35906 = made(SHAPE(422), {c2_22145, css12_22146, Value((0.16 + (0.84 * num(get(K2_22139, NM(1214), SITE(22881))))))}); double t35907 = ((1.2 + (1.6 * num(get(K2_22139, NM(1214), SITE(22882))))) * m3_22142); f2271(t35906, Value(x_22140), (y_22141 - (0.7 * m3_22142)), t35907, RED22_22147, (num(a2_22143) * (0.35 + (0.6 * num(glare2_22148))))); });
return undefined;
}
// ragged 83391
Value f2325(Value j_22848, double u_22849, double k2_22850, Value R6_22771, Box* land3_22205, double n3_22761, Box* f3_22208, double i0_22764, Value way4_22815, double dx_22763, double M_2_22825, Value world_22189, Box* bot_22221, Value z_22762, Value from4_22770, Value x02_22766, Box* SP_22290, Box* PX_22223, Value z2_22778, Value Y2_22767, Box* PY_22224, Value R22_22780, double dx2_22779, double G23_22822, Box* carX_22218, Box* s2_22210, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
const Value t38211 = listOf(f2324(j_22848, u_22849, i0_22764, dx_22763, way4_22815, from4_22770, world_22189, n3_22761, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R6_22771, land3_22205, f3_22208, z_22762, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217)); Value x_22851 = element(t38211, 0.0); Value y_22852 = element(t38211, 1.0);
if (!truthy(k2_22850)) {
return listed({x_22851, y_22852});
}
double H7_22853 = ({ double t38215 = (num(({ Value t38214 = get(R6_22771, NM(140), SITE(24434)); element(t38214, ({ const Value t38212 = land3_22205->v; ({ const Value t38213[] = {Value(n3_22761), f3_22208->v, add(Value(i0_22764), j_22848)}; invoke(t38212, NM(1502), SITE(24435), t38213, uint32_t(3)); }); })); })) * num(way4_22815)); (t38215 + ((num(add(Value(i0_22764), j_22848)) * dx_22763) * 0.4)); });
return listed({add(x_22851, Value(({ double t38219 = ((num(way4_22815) * M_2_22825) * k2_22850); (t38219 * Jmax(0.0, ({ double t38218 = (1.3 + (1.8 * num(({ const Value t38216[] = {get(world_22189, NM(516), SITE(24436)), Value((1750.0 + n3_22761)), Value((H7_22853 / 2.3))}; call(G.noise_269, undefined, t38216, uint32_t(3)); })))); (t38218 + (1.5 * (num(({ const Value t38217[] = {get(world_22189, NM(516), SITE(24437)), Value((1751.0 + n3_22761)), Value(Jround((H7_22853 / 0.9)))}; call(G.hash_268, undefined, t38217, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22852, Value((((u_22849 < 1.0) || less(y_22852, bot_22221->v, 1)) ? 0.0 : ({ double t38226 = (M_2_22825 * num(({ const Value t38220[] = {({ const Value t38221 = land3_22205->v; ({ const Value t38222[] = {Value((num(add(Value(i0_22764), j_22848)) * dx_22763)), z_22762}; invoke(t38221, NM(531), SITE(24438), t38222, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38220, uint32_t(3)); }))); (t38226 * (({ double t38225 = (1.1 * num(({ const Value t38223[] = {get(world_22189, NM(516), SITE(24439)), Value((1757.0 + n3_22761)), Value(((num(add(Value(i0_22764), j_22848)) * dx_22763) / 7.0))}; call(G.noise_269, undefined, t38223, uint32_t(3)); }))); (t38225 + (2.4 * num(({ const Value t38224[] = {get(world_22189, NM(516), SITE(24440)), Value((1758.0 + n3_22761)), Value(((num(add(Value(i0_22764), j_22848)) * dx_22763) / 2.6))}; call(G.noise_269, undefined, t38224, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// done2 84579
Value f2441(Box* c2_22187) { 
(void)({ const Value t40627 = c2_22187->v; invoke(t40627, NM(204), SITE(25785), nullptr, uint32_t(0)); });
(void)({ const Value t40628 = c2_22187->v; invoke(t40628, NM(291), SITE(25786), nullptr, uint32_t(0)); });
return undefined;
}
Value w2441(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2441(c2_22187)); }
// function 85698
Value w2491(const Call& c) { (void)c;   const double X_24121 = num(c.fn->held_()[0]);  Value g_24124 = c[0]; 
return Value(((equal(get(g_24124, NM(83), SITE(26301)), TX(62)) && (X_24121 > (num(get(g_24124, NM(103), SITE(26302))) - 3.0))) && less(Value(X_24121), add(get(g_24124, NM(101), SITE(26303)), Value(3.0)), 0)));
}
// function 86587
Value w2574(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24648 = c[0]; 
return Value(({ Value t43197 = get(q3_24648, NM(442), SITE(27315)); equal(t43197, get(G.BAY2_1500, NM(1593), SITE(27316))); }));
}
// lit 86733
Value w2580(const Call& c) { (void)c;   Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24736 = c[0]; Value n3_24737 = c[1]; 
return ({ Value t43218 = ({ const Value t43212 = L5_22245->v; ({ const Value t43213[] = {v2_24736}; invoke(t43212, NM(193), SITE(27323), t43213, uint32_t(1)); }); }); Value t43219 = add(TX(1791), ({ const Value t43216 = ({ const Value t43214 = v2_24736; ({ const Value t43215[] = {Value(function(w2581, "", 1, {}, 2))}; invoke(t43214, NM(16), SITE(27324), t43215, uint32_t(1)); }); }); ({ const Value t43217[] = {TX(2)}; invoke(t43216, NM(17), SITE(27325), t43217, uint32_t(1)); }); })); f2640(t43218, t43219, (num(n3_24737) / 32.0)); });
}
// function 85545
Value w2689(const Call& c) { (void)c;   Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22322 = num(c.fn->held_()[2]); const Value N__22329 = c.fn->held_()[3]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22326 = c.fn->held_()[5]; const Value V5_22327 = c.fn->held_()[6]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25196 = c[0]; Value k2_25197 = c[1]; 
Value x_25198 = ({ Value t43698 = add(X0_22323->v, Value((num(i_25196) * dX_22322))); f2592(t43698, element(N__22329, i_25196), carX_22218, s2_22210, f3_22208, dz_22200); }); double y_25199 = ({ double t43701 = ({ double t43700 = ({ Value t43699 = element(P15_22326, i_25196); (num(t43699) - num(element(V5_22327, i_25196))); }); (t43700 + (less(element(V5_22327, i_25196), Value(1.0), 1) ? 0.0 : 0.02)); }); f2593(Value(t43701), element(N__22329, i_25196), yh_22220, H0_22217, f3_22208, dz_22200); });
if (truthy(k2_25197)) { (void)({ const Value t43702 = c2_22187->v; ({ const Value t43703[] = {x_25198, Value(y_25199)}; invoke(t43702, NM(276), SITE(27606), t43703, uint32_t(2)); }); });
 } else { (void)({ const Value t43704 = c2_22187->v; ({ const Value t43705[] = {x_25198, Value(y_25199)}; invoke(t43704, NM(326), SITE(27607), t43705, uint32_t(2)); }); });
 }
return undefined;
}
// function 85628
Value w2690(const Call& c) { (void)c;   const double X_25229 = num(c.fn->held_()[0]);  Value q2_25230 = c[0]; 
return Value(((equal(get(q2_25230, NM(93), SITE(27608)), TX(42)) && less(Value(X_25229), get(q2_25230, NM(60), SITE(27609)), 1)) && less(Value(X_25229), get(q2_25230, NM(129), SITE(27610)), 0)));
}
// piste 88151
Value f2746(Value K2_25501, Value i_25502, Value T6_25503) { Globals& G = *now_; 
const Value t44188 = K2_25501; needObject(t44188); Value c2_25504 = get(t44188, NM(186), SITE(28033)); Value css12_25505 = get(t44188, NM(479), SITE(28034)); Value L5_25506 = get(t44188, NM(207), SITE(28035)); Value R6_25507 = ({ const Value t44189[] = {i_25502}; call(G.runOf_2755, undefined, t44189, uint32_t(1)); }); Value white2_25508 = ({ const Value t44190[] = {K2_25501}; call(G.snowy_2742, undefined, t44190, uint32_t(1)); }); Value zs_25509 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25511 = f2747((-1.0), zs_25509, K2_25501, R6_25507); Value r4_25512 = f2747(1.0, zs_25509, K2_25501, R6_25507);
if ((({ Value t44195 = ({ const Value t44191 = global(NM(14), SITE(28036)); ({ Arr* t44192 = array(1); spread(t44192, ({ const Value t44193 = l_25511; ({ const Value t44194[] = {Value(function(w2749, "", 1, {}, 2))}; invoke(t44193, NM(16), SITE(28037), t44194, uint32_t(1)); }); })); const Value t44192r = invoke(t44191, NM(134), SITE(28038), t44192->a, uint32_t(t44192->n)); keep(t44192); t44192r; }); }); less(t44195, add(get(K2_25501, NM(526), SITE(28039)), Value(60.0)), 1); }) || ({ Value t44200 = ({ const Value t44196 = global(NM(14), SITE(28040)); ({ Arr* t44197 = array(1); spread(t44197, ({ const Value t44198 = r4_25512; ({ const Value t44199[] = {Value(function(w2750, "", 1, {}, 2))}; invoke(t44198, NM(16), SITE(28041), t44199, uint32_t(1)); }); })); const Value t44197r = invoke(t44196, NM(130), SITE(28042), t44197->a, uint32_t(t44197->n)); keep(t44197); t44197r; }); }); less(t44200, Value((num(get(get(K2_25501, NM(488), SITE(28043)), NM(7), SITE(28044))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t44201(listed({l_25511, r4_25512})); t44201.next();) { Value q2_25522 = t44201.now();
{ double n3_25523 = 1.0;
for (; ({ double t44203 = n3_25523; less(Value(t44203), lengthOf(q2_25522, SITE(28045)), 0); }); (n3_25523 = (n3_25523 + 1.0))) {
(void)({ Value t44206 = element(q2_25522, n3_25523); ({ const double t44205 = ({ Value t44204 = element(element(q2_25522, n3_25523), 1.0); Jmin(num(t44204), (num(element(element(q2_25522, (n3_25523 - 1.0)), 1.0)) - 0.3)); }); put(t44206, Value(1.0), Value(t44205)); t44205; }); });
} }
}
(void)({ const Value t44207 = c2_25504; invoke(t44207, NM(119), SITE(28046), nullptr, uint32_t(0)); });
(void)({ const Value t44208 = l_25511; ({ const Value t44209[] = {Value(function(w2751, "", 2, {c2_25504}, 2))}; invoke(t44208, NM(21), SITE(28047), t44209, uint32_t(1)); }); });
(void)({ const Value t44212 = ({ const Value t44211 = ({ const Value t44210 = r4_25512; invoke(t44210, NM(74), SITE(28048), nullptr, uint32_t(0)); }); invoke(t44211, NM(59), SITE(28049), nullptr, uint32_t(0)); }); ({ const Value t44213[] = {Value(function(w2752, "", 1, {c2_25504}, 2))}; invoke(t44212, NM(21), SITE(28050), t44213, uint32_t(1)); }); });
(void)({ const Value t44214 = c2_25504; invoke(t44214, NM(277), SITE(28051), nullptr, uint32_t(0)); });
Value g_25513 = ({ const Value t44215 = c2_25504; ({ const Value t44216[] = {Value(0.0), element(element(l_25511, 0.0), 1.0), Value(0.0), element(({ const Value t44217 = l_25511; ({ const Value t44218[] = {Value((-1.0))}; invoke(t44217, NM(81), SITE(28052), t44218, uint32_t(1)); }); }), 1.0)}; invoke(t44215, NM(301), SITE(28053), t44216, uint32_t(4)); }); }); Value a2_25514 = (truthy(white2_25508) ? ({ const Value t44219 = K2_25501; ({ const Value t44220[] = {get(L5_25506, NM(104), SITE(28054)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25506, NM(502), SITE(28055))))))}; invoke(t44219, NM(480), SITE(28056), t44220, uint32_t(3)); }); }) : ({ const Value t44221 = L5_25506; ({ const Value t44222[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44221, NM(193), SITE(28057), t44222, uint32_t(1)); }); })); Value b_25515 = (truthy(white2_25508) ? ({ const Value t44223 = K2_25501; ({ const Value t44224[] = {a2_25514, get(L5_25506, NM(506), SITE(28058)), Value(0.35)}; invoke(t44223, NM(480), SITE(28059), t44224, uint32_t(3)); }); }) : ({ const Value t44225 = K2_25501; ({ const Value t44226[] = {({ const Value t44227 = L5_25506; ({ const Value t44228[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44227, NM(193), SITE(28060), t44228, uint32_t(1)); }); }), get(L5_25506, NM(506), SITE(28061)), Value(0.3)}; invoke(t44225, NM(480), SITE(28062), t44226, uint32_t(3)); }); }));
(void)({ const Value t44229 = g_25513; ({ const Value t44230[] = {Value(0.0), ({ const Value t44231[] = {({ const Value t44232 = K2_25501; ({ const Value t44233[] = {a2_25514, get(L5_25506, NM(104), SITE(28063)), Value((truthy(white2_25508) ? 0.0 : (0.3 * (1.0 - num(get(L5_25506, NM(502), SITE(28064)))))))}; invoke(t44232, NM(480), SITE(28065), t44233, uint32_t(3)); }); })}; call(css12_25505, undefined, t44231, uint32_t(1)); })}; invoke(t44229, NM(45), SITE(28066), t44230, uint32_t(2)); }); });
(void)({ const Value t44234 = g_25513; ({ const Value t44235[] = {Value(1.0), ({ const Value t44236[] = {({ const Value t44237 = K2_25501; ({ const Value t44238[] = {b_25515, get(L5_25506, NM(104), SITE(28067)), Value((truthy(white2_25508) ? 0.0 : (0.3 * (1.0 - num(get(L5_25506, NM(502), SITE(28068)))))))}; invoke(t44237, NM(480), SITE(28069), t44238, uint32_t(3)); }); })}; call(css12_25505, undefined, t44236, uint32_t(1)); })}; invoke(t44234, NM(45), SITE(28070), t44235, uint32_t(2)); }); });
(void)({ const Value t44239 = g_25513; set(c2_25504, NM(27), t44239, SITE(28071)); t44239; });
(void)({ const Value t44240 = c2_25504; invoke(t44240, NM(204), SITE(28072), nullptr, uint32_t(0)); });
if (truthy(white2_25508)) {
{
(void)({ const Value t44241 = c2_25504; invoke(t44241, NM(119), SITE(28073), nullptr, uint32_t(0)); });
{ Box* u_25527 = box(Value((-3.0)));
for (bool t44242 = false;; t44242 = true) { if (t44242) { u_25527 = box(u_25527->v); (u_25527->v = Value((num(u_25527->v) + 1.0)));
 } if (!less(u_25527->v, Value(3.0), 2)) break;
(void)({ const Value t44245 = ({ const Value t44243 = zs_25509; ({ const Value t44244[] = {Value(0.0), Value(9.0)}; invoke(t44243, NM(74), SITE(28074), t44244, uint32_t(2)); }); }); ({ const Value t44246[] = {Value(function(w2753, "", 2, {R6_25507, Value(reinterpret_cast<uint64_t>(u_25527), 0), c2_25504, K2_25501}, 2))}; invoke(t44245, NM(21), SITE(28075), t44246, uint32_t(1)); }); });
} }
(void)({ const Value t44250 = ({ const Value t44247[] = {({ const Value t44248 = K2_25501; ({ const Value t44249[] = {get(L5_25506, NM(104), SITE(28076)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25506, NM(502), SITE(28077))))))}; invoke(t44248, NM(480), SITE(28078), t44249, uint32_t(3)); }); }), Value(0.3)}; call(css12_25505, undefined, t44247, uint32_t(2)); }); set(c2_25504, NM(289), t44250, SITE(28079)); t44250; });
(void)({ const double t44251 = 0.8; set(c2_25504, NM(290), Value(t44251), SITE(28080)); t44251; });
(void)({ const Value t44252 = c2_25504; invoke(t44252, NM(291), SITE(28081), nullptr, uint32_t(0)); });
}
}
for (Walk t44253(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44253.next();) { Value z_25531 = t44253.now();
for (Walk t44254(listed({Value((-1.0)), Value(1.0)})); t44254.next();) { Value d_25532 = t44254.now();
{
Value P15_25533 = ({ const Value t44255[] = {K2_25501, ({ Value t44260 = ({ const Value t44256 = R6_25507; ({ const Value t44257[] = {z_25531}; invoke(t44256, NM(481), SITE(28082), t44257, uint32_t(1)); }); }); add(t44260, Value((num(d_25532) * ((num(({ const Value t44258 = R6_25507; ({ const Value t44259[] = {z_25531}; invoke(t44258, NM(4), SITE(28083), t44259, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25531, get(i_25502, NM(516), SITE(28084))}; call(G.at7_2741, undefined, t44255, uint32_t(4)); });
(void)({ const Value t44261 = P15_25533; ({ const Value t44262[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25508) ? (less(d_25532, Value(0.0), 1) ? G.RED10_2736 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25533, NM(302), SITE(28085))))))}; invoke(t44261, NM(210), SITE(28086), t44262, uint32_t(3)); }); });
}
}
}
bool lateRun_25516 = (Jmod(Jmod(num(({ Value t44263 = get(get(K2_25501, NM(515), SITE(28087)), NM(576), SITE(28088)); add(t44263, Value(double(i32((num(get(get(K2_25501, NM(268), SITE(28089)), NM(174), SITE(28090))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25517 = (((less(get(L5_25506, NM(65), SITE(28091)), Value(0.3), 1) && lateRun_25516) && less(get(K2_25501, NM(633), SITE(28092)), Value(16.0), 1)) && less(get(K2_25501, NM(633), SITE(28093)), Value(21.6), 0));
if (truthy(({ const Value t44264 = white2_25508; !truthy(t44264) ? t44264 : Value(night11_25517); }))) {
for (Walk t44265(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44265.next();) { Value z_25534 = t44265.now();
{
Value P15_25535 = ({ const Value t44266[] = {K2_25501, Value((({ Value t44271 = ({ const Value t44267 = R6_25507; ({ const Value t44268[] = {z_25534}; invoke(t44267, NM(481), SITE(28094), t44268, uint32_t(1)); }); }); (num(t44271) - (num(({ const Value t44269 = R6_25507; ({ const Value t44270[] = {z_25534}; invoke(t44269, NM(4), SITE(28095), t44270, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25534, Value(3.0)}; call(G.at7_2741, undefined, t44266, uint32_t(4)); });
(void)({ const Value t44272 = P15_25535; ({ const Value t44273[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44272, NM(210), SITE(28096), t44273, uint32_t(3)); }); });
(void)({ const Value t44274 = P15_25535; ({ const Value t44275[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44274, NM(133), SITE(28097), t44275, uint32_t(5)); }); });
(void)({ const Value t44276 = P15_25535; ({ const Value t44277[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44276, NM(498), SITE(28098), t44277, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44279 = ({ const Value t44278 = white2_25508; !truthy(t44278) ? t44278 : Value(less(get(L5_25506, NM(65), SITE(28099)), Value(0.3), 1)); }); !truthy(t44279) ? t44279 : Value(!night11_25517); }))) {
{
Value a3_25536 = ({ const Value t44280[] = {K2_25501, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1038, undefined, t44280, uint32_t(4)); }); double z_25537 = (150.0 + ((130.0 * num(add(get(a3_25536, NM(7), SITE(28100)), Value(1.0)))) / 2.0)); Value P15_25538 = ({ const Value t44281[] = {K2_25501, add(({ const Value t44282 = R6_25507; ({ const Value t44283[] = {Value(z_25537)}; invoke(t44282, NM(481), SITE(28101), t44283, uint32_t(1)); }); }), Value(6.0)), Value(z_25537)}; call(G.at7_2741, undefined, t44281, uint32_t(3)); });
(void)({ const Value t44284 = P15_25538; ({ const Value t44285[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2736}; invoke(t44284, NM(488), SITE(28102), t44285, uint32_t(5)); }); });
(void)({ const Value t44286 = P15_25538; ({ const Value t44287[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44286, NM(488), SITE(28103), t44287, uint32_t(5)); }); });
(void)({ const Value t44288 = P15_25538; ({ const Value t44289[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44288, NM(488), SITE(28104), t44289, uint32_t(5)); }); });
(void)({ const Value t44290 = P15_25538; ({ const Value t44291[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44290, NM(133), SITE(28105), t44291, uint32_t(5)); }); });
(void)({ const Value t44292 = P15_25538; ({ const Value t44293[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44292, NM(498), SITE(28106), t44293, uint32_t(5)); }); });
}
}
if (truthy(white2_25508)) {
{
if ((less(get(L5_25506, NM(577), SITE(28107)), Value(0.0), 1) || night11_25517)) {
{ Box* j_25539 = box(Value(15.0));
for (bool t44294 = false;; t44294 = true) { if (t44294) { j_25539 = box(j_25539->v); (j_25539->v = Value((num(j_25539->v) - 1.0)));
 } if (!less(j_25539->v, Value(0.0), 3)) break;
{
double u_25541 = Jmod(num(({ double t44296 = ({ Value t44295 = get(K2_25501, NM(507), SITE(28108)); (num(t44295) / (40.0 + (26.0 * num(f2754(1.0, i_25502, j_25539))))); }); add(Value(t44296), f2754(2.0, i_25502, j_25539)); })), 1.0); double z_25542 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25541)))); double f3_25543 = ({ double t44298 = ({ Value t44297 = get(K2_25501, NM(507), SITE(28109)); (num(t44297) * (1.1 + (0.5 * num(f2754(3.0, i_25502, j_25539))))); }); (t44298 + (6.0 * num(f2754(4.0, i_25502, j_25539)))); }); Value w_25544 = ({ const Value t44299 = R6_25507; ({ const Value t44300[] = {Value(z_25542)}; invoke(t44299, NM(4), SITE(28110), t44300, uint32_t(1)); }); }); Value X_25545 = ({ Value t44303 = ({ const Value t44301 = R6_25507; ({ const Value t44302[] = {Value(z_25542)}; invoke(t44301, NM(481), SITE(28111), t44302, uint32_t(1)); }); }); add(t44303, Value((num(w_25544) * ((0.22 * std::sin(f3_25543)) + (0.22 * (num(f2754(5.0, i_25502, j_25539)) - 0.5)))))); }); double m3_25546 = ({ Value t44304 = get(K2_25501, NM(116), SITE(28112)); (num(t44304) / num(add(Value(z_25542), get(K2_25501, NM(517), SITE(28113))))); }); double s2_25547 = ((1.72 * m3_25546) * (less(f2754(6.0, i_25502, j_25539), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25547 < 1.6)) {
continue;
}
Value x_25548 = ({ const Value t44305 = K2_25501; ({ const Value t44306[] = {X_25545, Value(z_25542)}; invoke(t44305, NM(523), SITE(28114), t44306, uint32_t(2)); }); }); Value y_25549 = ({ const Value t44307 = K2_25501; ({ const Value t44308[] = {({ const Value t44309 = get(K2_25501, NM(104), SITE(28115)); ({ const Value t44310[] = {X_25545, Value(z_25542)}; invoke(t44309, NM(81), SITE(28116), t44310, uint32_t(2)); }); }), Value(z_25542)}; invoke(t44307, NM(524), SITE(28117), t44308, uint32_t(2)); }); }); double lean6_25550 = std::cos(f3_25543);
if (((s2_25547 > 5.0) && (std::fabs(lean6_25550) < 0.55))) {
(void)({ double t44311 = (num(x_25548) - ((Jsign(std::sin(f3_25543)) * s2_25547) * 0.3)); double t44312 = (num(y_25549) - (s2_25547 * 0.08)); Value t44313 = listed({Value(236.0), Value(240.0), Value(244.0)}); f417(c2_25504, Value(t44311), Value(t44312), (s2_25547 * 0.22), t44313, Value(0.4), j_25539->v); });
}
(void)({ const Value t44314[] = {K2_25501, x_25548, y_25549, Value(s2_25547), Value(lean6_25550), ({ const Value t44315[] = {({ const Value t44316 = L5_25506; ({ const Value t44317[] = {({ const Value t44318[] = {({ Value t44320 = G.SUITS2_2739; element(t44320, Jmod(num(({ Value t44319 = j_25539->v; add(t44319, get(i_25502, NM(516), SITE(28118))); })), 9.0)); })}; call(G.hex6_2757, undefined, t44318, uint32_t(1)); })}; invoke(t44316, NM(193), SITE(28119), t44317, uint32_t(1)); }); })}; call(css12_25505, undefined, t44315, uint32_t(1)); }), Value(less(f2754(7.0, i_25502, j_25539), Value(0.3), 0))}; call(G.rider3_2756, undefined, t44314, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44321 = c2_25504; invoke(t44321, NM(119), SITE(28120), nullptr, uint32_t(0)); });
{ double n3_25552 = 0.0;
for (; (n3_25552 <= 60.0); (n3_25552 = (n3_25552 + 1.0))) {
{
double z_25553 = (95.0 * std::exp(((std::log(5.0) * n3_25552) / 60.0))); Value X_25554 = ({ Value t44328 = ({ const Value t44323 = R6_25507; ({ const Value t44324[] = {Value(z_25553)}; invoke(t44323, NM(481), SITE(28121), t44324, uint32_t(1)); }); }); add(t44328, Value(({ double t44327 = (num(({ const Value t44325 = R6_25507; ({ const Value t44326[] = {Value(z_25553)}; invoke(t44325, NM(4), SITE(28122), t44326, uint32_t(1)); }); })) * 0.36); (t44327 * std::sin((n3_25552 * 0.62))); }))); });
(void)({ const Value t44329 = c2_25504; const Value t44330 = element(t44329, (truthy(n3_25552) ? TX(257) : TX(258))); ({ const Value t44331[] = {({ const Value t44332 = K2_25501; ({ const Value t44333[] = {X_25554, Value(z_25553)}; invoke(t44332, NM(523), SITE(28123), t44333, uint32_t(2)); }); }), ({ const Value t44334 = K2_25501; ({ const Value t44335[] = {({ const Value t44336 = get(K2_25501, NM(104), SITE(28124)); ({ const Value t44337[] = {X_25554, Value(z_25553)}; invoke(t44336, NM(81), SITE(28125), t44337, uint32_t(2)); }); }), Value(z_25553)}; invoke(t44334, NM(524), SITE(28126), t44335, uint32_t(2)); }); })}; call(t44330, t44329, t44331, uint32_t(2)); }); });
}
} }
(void)({ const Value t44340 = ({ const Value t44338 = T6_25503; ({ const Value t44339[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44338, NM(484), SITE(28127), t44339, uint32_t(1)); }); }); set(c2_25504, NM(289), t44340, SITE(28128)); t44340; });
(void)({ const double t44341 = 2.2; set(c2_25504, NM(290), Value(t44341), SITE(28129)); t44341; });
(void)({ const Value t44342 = TX(225); set(c2_25504, NM(303), t44342, SITE(28130)); t44342; });
(void)({ const Value t44343 = c2_25504; invoke(t44343, NM(291), SITE(28131), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44345 = ({ const Value t44344[] = {K2_25501}; call(G.out3_2743, undefined, t44344, uint32_t(1)); }); !truthy(t44345) ? t44345 : Value(less(get(L5_25506, NM(577), SITE(28132)), Value(0.0), 1)); }))) {
{ double j_25555 = 0.0;
for (; (j_25555 < 5.0); (j_25555 = (j_25555 + 1.0))) {
{
double u_25556 = Jmod(({ double t44349 = (num(get(K2_25501, NM(507), SITE(28133))) / 48.0); (t44349 + (({ double t44348 = j_25555; (t44348 + (0.8 * num(({ const Value t44347[] = {Value(j_25555), get(i_25502, NM(516), SITE(28134))}; call(G.hash_268, undefined, t44347, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25557 = (60.0 * (1.0 - u_25556)); double z_25558 = (95.0 * std::exp(((std::log(5.0) * n3_25557) / 60.0))); Value X_25559 = ({ Value t44354 = ({ const Value t44350 = R6_25507; ({ const Value t44351[] = {Value(z_25558)}; invoke(t44350, NM(481), SITE(28135), t44351, uint32_t(1)); }); }); add(t44354, Value(((num(({ const Value t44352 = R6_25507; ({ const Value t44353[] = {Value(z_25558)}; invoke(t44352, NM(4), SITE(28136), t44353, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25557 * 0.62))))); }); Value P15_25560 = ({ const Value t44355[] = {K2_25501, X_25559, Value(z_25558), Value(j_25555)}; call(G.at7_2741, undefined, t44355, uint32_t(4)); }); double dir_25561 = ((std::cos((n3_25557 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25562 = ((std::fabs(std::sin((n3_25557 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25560, NM(302), SITE(28137)), Value(1.1), 0)) {
continue;
}
for (Walk t44356(listed({Value((-0.55)), Value(0.55)})); t44356.next();) { Value b2_25563 = t44356.now();
(void)({ const Value t44357 = P15_25560; ({ const Value t44358[] = {b2_25563, Value((0.36 + f3_25562)), Value(0.34), null}; invoke(t44357, NM(349), SITE(28138), t44358, uint32_t(4)); }); });
}
(void)({ const Value t44359 = P15_25560; ({ const Value t44360[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25562))}), listed({Value((-0.1)), Value((0.85 + f3_25562))}), listed({Value(0.4), Value((0.9 + f3_25562))}), listed({Value(0.55), Value((0.36 + f3_25562))})})}), ({ Value t44361 = G.SUITS__2754; element(t44361, Jmod(j_25555, 6.0)); }), Value(1.2)}; invoke(t44359, NM(210), SITE(28139), t44360, uint32_t(3)); }); });
(void)({ const Value t44362 = P15_25560; ({ const Value t44363[] = {Value((-0.2)), Value((0.95 + f3_25562)), Value((0.25 * dir_25561)), Value((1.5 + f3_25562)), Value(0.36), ({ Value t44364 = G.SUITS__2754; element(t44364, Jmod((j_25555 + 2.0), 6.0)); })}; invoke(t44362, NM(489), SITE(28140), t44363, uint32_t(6)); }); });
(void)({ const Value t44365 = P15_25560; ({ const Value t44366[] = {Value((0.34 * dir_25561)), Value((1.72 + f3_25562)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44365, NM(349), SITE(28141), t44366, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2746(const Call& c) { (void)c;  return Value(f2746(c[0], c[1], c[2])); }
// X 88591
Value f2759(Value a2_25590, Value x_25565, Value m3_25567) { 
return add(x_25565, Value((num(a2_25590) * num(m3_25567))));
}
Value w2759(const Call& c) { (void)c; const Value x_25565 = c.fn->held_()[0]; const Value m3_25567 = c.fn->held_()[1]; return Value(f2759(c[0], x_25565, m3_25567)); }
// function 90534
Value w2814(const Call& c) { (void)c;   const Value x_25921 = c.fn->held_()[0]; const double w_25922 = num(c.fn->held_()[1]); Box* y_25926 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25925 = num(c.fn->held_()[3]);  const Value t45115 = listOf(c[0]); Value a2_25929 = element(t45115, 0.0); Value b_25930 = element(t45115, 1.0); 
return listed({add(x_25921, Value((num(a2_25929) * w_25922))), add(({ Value t45116 = y_25926->v; add(t45116, Value((num(a2_25929) * tilt2_25925))); }), b_25930)});
}
// h4 92215
Value f2876(double q2_26414, Value K2_26397, Value o_26401) { Globals& G = *now_; 
return ({ const Value t46089[] = {get(get(K2_26397, NM(515), SITE(29211)), NM(516), SITE(29212)), Value((763.0 + q2_26414)), get(o_26401, NM(532), SITE(29213)), get(o_26401, NM(126), SITE(29214))}; call(G.hash_268, undefined, t46089, uint32_t(4)); });
}
// area6 92215
Value f2881(Value l_26419, Value q2_26420, Value c2_26402, Value o_26401, Value x_26398, Value m3_26400, Value y_26399) { 
(void)({ const Value t46102 = c2_26402; invoke(t46102, NM(119), SITE(29226), nullptr, uint32_t(0)); });
{ double i_26421 = 0.0;
for (; ({ double t46104 = i_26421; less(Value(t46104), lengthOf(l_26419, SITE(29227)), 0); }); (i_26421 = (i_26421 + 1.0))) {
(void)({ const Value t46105 = c2_26402; const Value t46106 = element(t46105, (truthy(i_26421) ? TX(257) : TX(258))); ({ const Value t46107[] = {f2879(element(element(l_26419, i_26421), 0.0), x_26398, m3_26400), Value(f2880(element(element(l_26419, i_26421), 1.0), y_26399, m3_26400))}; call(t46106, t46105, t46107, uint32_t(2)); }); });
} }
(void)({ const Value t46108 = c2_26402; invoke(t46108, NM(277), SITE(29228), nullptr, uint32_t(0)); });
(void)({ const Value t46109 = q2_26420; set(c2_26402, NM(27), t46109, SITE(29229)); t46109; });
(void)({ const Value t46110 = c2_26402; invoke(t46110, NM(204), SITE(29230), nullptr, uint32_t(0)); });
if (less(get(o_26401, NM(522), SITE(29231)), Value(1000.0), 0)) {
(void)({ const Value t46111 = c2_26402; invoke(t46111, NM(291), SITE(29232), nullptr, uint32_t(0)); });
}
return undefined;
}
// hotel 92312
Value f2882(Value K2_26429, Value P15_26430, Value W9_26431, Value H7_26432, Value k_26433, double s2_26434, Value name_26435) { Globals& G = *now_; if (missing(name_26435)) name_26435 = TX(2); 
Value q2_26437 = ({ Value t46112 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t46112, double(i32((num(f2883(1.0, s2_26434)) * 7.0)) | i32(0.0))); }); Value q22_26438 = ({ const Value t46113 = q2_26437; ({ const Value t46114[] = {Value(function(w2884, "", 1, {}, 2))}; invoke(t46113, NM(16), SITE(29233), t46114, uint32_t(1)); }); }); double C7_26439 = Jmod(s2_26434, 17.0); double low9_26440 = (-30.0);
if (equal(k_26433, Value(0.0))) {
{
(void)({ const Value t46115 = P15_26430; ({ const Value t46116[] = {listed({listed({Value(0.0), Value(low9_26440)}), listed({Value(0.0), Value((num(H7_26432) * 0.94))}), listed({Value((num(W9_26431) * 0.5)), H7_26432}), listed({W9_26431, Value((num(H7_26432) * 0.94))}), listed({W9_26431, Value(low9_26440)})}), q2_26437}; invoke(t46115, NM(487), SITE(29234), t46116, uint32_t(2)); }); });
(void)({ const Value t46117 = P15_26430; ({ const Value t46118[] = {listed({listed({Value((num(W9_26431) * 0.5)), H7_26432}), listed({W9_26431, Value((num(H7_26432) * 0.94))}), listed({W9_26431, Value(low9_26440)}), listed({Value((num(W9_26431) * 0.5)), Value(low9_26440)})}), Value(0.16)}; invoke(t46117, NM(215), SITE(29235), t46118, uint32_t(2)); }); });
(void)({ const Value t46119[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.93))}; call(G.floors_2938, undefined, t46119, uint32_t(6)); });
(void)({ const Value t46120[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.9)), Value(s2_26434)}; call(G.rooms_2939, undefined, t46120, uint32_t(7)); });
(void)({ const Value t46121[] = {K2_26429, P15_26430, listed({listed({listed({Value(0.0), Value((num(H7_26432) * 0.94))}), listed({Value((num(W9_26431) * 0.5)), H7_26432}), listed({W9_26431, Value((num(H7_26432) * 0.94))})})}), Value(C7_26439)}; call(G.lightLine_2937, undefined, t46121, uint32_t(4)); });
if (truthy(name_26435)) {
(void)({ const Value t46122 = P15_26430; ({ const Value t46123[] = {name_26435, Value((num(W9_26431) * 0.5)), Value((num(H7_26432) * 0.86)), Value((num(W9_26431) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26429, NM(207), SITE(29236)), NM(65), SITE(29237))))))}; invoke(t46122, NM(39), SITE(29238), t46123, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26433, Value(1.0))) {
{
double n3_26446 = 3.0;
{ double e_26447 = 0.0;
for (; (e_26447 < n3_26446); (e_26447 = (e_26447 + 1.0))) {
{
double a2_26448 = ((num(W9_26431) * e_26447) / n3_26446); double h4_26449 = (num(H7_26432) * (0.8 + (0.1 * e_26447)));
(void)({ const Value t46125 = P15_26430; ({ const Value t46126[] = {Value(a2_26448), Value(low9_26440), Value(((num(W9_26431) / n3_26446) + 0.4)), Value((h4_26449 - low9_26440)), (truthy(double(i32(e_26447) & i32(1.0))) ? q22_26438 : q2_26437)}; invoke(t46125, NM(488), SITE(29239), t46126, uint32_t(5)); }); });
(void)({ const Value t46127[] = {K2_26429, P15_26430, Value(a2_26448), Value(0.0), Value((num(W9_26431) / n3_26446)), Value(h4_26449)}; call(G.floors_2938, undefined, t46127, uint32_t(6)); });
(void)({ const Value t46128[] = {K2_26429, P15_26430, Value(a2_26448), Value(0.0), Value((num(W9_26431) / n3_26446)), Value((h4_26449 - 4.0)), Value((s2_26434 + e_26447))}; call(G.rooms_2939, undefined, t46128, uint32_t(7)); });
(void)({ const Value t46129[] = {K2_26429, P15_26430, listed({listed({listed({Value(a2_26448), Value(h4_26449)}), listed({Value((a2_26448 + (num(W9_26431) / n3_26446))), Value(h4_26449)})})}), Value(double(i32((s2_26434 + e_26447)) & i32(15.0)))}; call(G.lightLine_2937, undefined, t46129, uint32_t(4)); });
}
} }
(void)({ const Value t46130 = P15_26430; ({ const Value t46131[] = {Value((num(W9_26431) * 0.92)), Value(0.0), Value((num(W9_26431) * 0.08)), H7_26432, Value(0.2)}; invoke(t46130, NM(492), SITE(29240), t46131, uint32_t(5)); }); });
}
} else {
if (equal(k_26433, Value(2.0))) {
{
Value g_26450 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26451 = listed({listed({Value(0.0), Value(low9_26440)}), listed({Value(0.0), Value((num(H7_26432) * 0.9))})});
{ double e_26452 = 0.0;
for (; (e_26452 <= 10.0); (e_26452 = (e_26452 + 1.0))) {
(void)({ const Value t46133 = l_26451; ({ const Value t46134[] = {listed({Value(((num(W9_26431) * e_26452) / 10.0)), Value((num(H7_26432) * (0.9 + (0.1 * std::sin(((M_PI * e_26452) / 10.0))))))})}; invoke(t46133, NM(2), SITE(29241), t46134, uint32_t(1)); }); });
} }
(void)({ const Value t46135 = l_26451; ({ const Value t46136[] = {listed({W9_26431, Value(low9_26440)})}; invoke(t46135, NM(2), SITE(29242), t46136, uint32_t(1)); }); });
(void)({ const Value t46137 = P15_26430; ({ const Value t46138[] = {l_26451, (less(f2883(2.0, s2_26434), Value(0.5), 0) ? g_26450 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t46137, NM(487), SITE(29243), t46138, uint32_t(2)); }); });
(void)({ const Value t46139 = P15_26430; ({ const Value t46140[] = {listed({listed({Value((num(W9_26431) * 0.7)), Value((num(H7_26432) * 0.98))}), listed({W9_26431, Value((num(H7_26432) * 0.9))}), listed({W9_26431, Value(low9_26440)}), listed({Value((num(W9_26431) * 0.7)), Value(low9_26440)})}), Value(0.2)}; invoke(t46139, NM(215), SITE(29244), t46140, uint32_t(2)); }); });
(void)({ const Value t46141[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.9))}; call(G.floors_2938, undefined, t46141, uint32_t(6)); });
(void)({ const Value t46142 = P15_26430; ({ const Value t46143[] = {({ const Value t46144 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t46145[] = {Value(function(w2885, "", 1, {W9_26431, H7_26432}, 2))}; invoke(t46144, NM(16), SITE(29245), t46145, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t46142, NM(210), SITE(29246), t46143, uint32_t(3)); }); });
(void)({ const Value t46146[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.88)), Value(s2_26434)}; call(G.rooms_2939, undefined, t46146, uint32_t(7)); });
(void)({ const Value t46147[] = {K2_26429, P15_26430, listed({({ const Value t46148 = l_26451; ({ const Value t46149[] = {Value(1.0), Value((-1.0))}; invoke(t46148, NM(74), SITE(29247), t46149, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2937, undefined, t46147, uint32_t(4)); });
}
} else {
if (equal(k_26433, Value(3.0))) {
{
(void)({ const Value t46150 = P15_26430; ({ const Value t46151[] = {Value(0.0), Value(low9_26440), W9_26431, Value(((num(H7_26432) * 0.7) - low9_26440)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t46150, NM(488), SITE(29248), t46151, uint32_t(5)); }); });
(void)({ const Value t46152[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.7))}; call(G.floors_2938, undefined, t46152, uint32_t(6)); });
(void)({ const Value t46153[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) * 0.66)), Value(s2_26434)}; call(G.rooms_2939, undefined, t46153, uint32_t(7)); });
for (Walk t46154(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t46154.next();) { const Value t46155 = listOf(t46154.now()); Value u_26454 = element(t46155, 0.0); Value h4_26455 = element(t46155, 1.0); Value w_26456 = element(t46155, 2.0);
{
double a2_26457 = (num(W9_26431) * num(u_26454)); double w__26458 = (num(W9_26431) * num(w_26456)); Value t_26459 = ({ Value t46156 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t46156, Jmod(double(i32((s2_26434 + (num(u_26454) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t46157 = P15_26430; ({ const Value t46158[] = {Value(a2_26457), Value((num(H7_26432) * 0.6)), Value(w__26458), Value((num(H7_26432) * (num(h4_26455) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t46157, NM(488), SITE(29249), t46158, uint32_t(5)); }); });
(void)({ const Value t46159 = P15_26430; ({ const Value t46160[] = {Value((a2_26457 + (w__26458 * 0.3))), Value((num(H7_26432) * (num(h4_26455) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26458 * 0.4)), Value((num(H7_26432) * 0.04)), Value((s2_26434 + (num(u_26454) * 30.0))), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46159, NM(495), SITE(29250), t46160, uint32_t(10)); }); });
(void)({ const Value t46161 = P15_26430; ({ const Value t46162[] = {listed({listed({Value((a2_26457 - (w__26458 * 0.1))), Value((num(H7_26432) * (num(h4_26455) - 0.14)))}), listed({Value((a2_26457 + (w__26458 / 2.0))), Value((num(H7_26432) * num(h4_26455)))}), listed({Value((a2_26457 + (w__26458 * 1.1))), Value((num(H7_26432) * (num(h4_26455) - 0.14)))})}), t_26459}; invoke(t46161, NM(487), SITE(29251), t46162, uint32_t(2)); }); });
}
}
(void)({ const Value t46163 = P15_26430; ({ const Value t46164[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26432) * 0.7))}), listed({W9_26431, Value((num(H7_26432) * 0.7))}), listed({W9_26431, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t46163, NM(493), SITE(29252), t46164, uint32_t(3)); }); });
}
} else {
if (equal(k_26433, Value(4.0))) {
{
double n3_26460 = 6.0; double st6_26461 = (num(H7_26432) / n3_26460);
{ double e_26462 = 0.0;
for (; (e_26462 < n3_26460); (e_26462 = (e_26462 + 1.0))) {
{
double u_26463 = ((e_26462 / n3_26460) * 0.44);
(void)({ const Value t46166 = P15_26430; ({ const Value t46167[] = {Value((num(W9_26431) * u_26463)), Value(({ double t46168 = (e_26462 * st6_26461); (t46168 + (truthy(e_26462) ? 0.0 : low9_26440)); })), Value((num(W9_26431) * (1.0 - (2.0 * u_26463)))), Value(((st6_26461 + 1.0) - (truthy(e_26462) ? 0.0 : low9_26440))), listed({Value((74.0 - (e_26462 * 3.0))), Value((82.0 - (e_26462 * 3.0))), Value((92.0 - (e_26462 * 3.0)))})}; invoke(t46166, NM(488), SITE(29253), t46167, uint32_t(5)); }); });
(void)({ const Value t46169[] = {K2_26429, P15_26430, listed({listed({listed({Value((num(W9_26431) * u_26463)), Value(((e_26462 + 1.0) * st6_26461))}), listed({Value((num(W9_26431) * (1.0 - u_26463))), Value(((e_26462 + 1.0) * st6_26461))})})}), Value(Jmod((s2_26434 + e_26462), 13.0))}; call(G.lightLine_2937, undefined, t46169, uint32_t(4)); });
(void)({ const Value t46170[] = {K2_26429, P15_26430, Value((num(W9_26431) * u_26463)), Value((e_26462 * st6_26461)), Value((num(W9_26431) * (1.0 - (2.0 * u_26463)))), Value(st6_26461), Value((s2_26434 + e_26462))}; call(G.rooms_2939, undefined, t46170, uint32_t(7)); });
}
} }
(void)({ const Value t46171 = P15_26430; ({ const Value t46172[] = {listed({listed({Value((num(W9_26431) * 0.5)), H7_26432}), listed({W9_26431, Value(0.0)}), listed({Value((num(W9_26431) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t46171, NM(215), SITE(29254), t46172, uint32_t(2)); }); });
}
} else {
if (equal(k_26433, Value(5.0))) {
{
(void)({ const Value t46173 = P15_26430; ({ const Value t46174[] = {Value(0.0), Value(low9_26440), W9_26431, Value((num(H7_26432) - low9_26440)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t46173, NM(488), SITE(29255), t46174, uint32_t(5)); }); });
(void)({ const Value t46175[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, H7_26432}; call(G.floors_2938, undefined, t46175, uint32_t(6)); });
(void)({ const Value t46176[] = {K2_26429, P15_26430, Value(0.0), Value(0.0), W9_26431, Value((num(H7_26432) - 6.0)), Value(s2_26434)}; call(G.rooms_2939, undefined, t46176, uint32_t(7)); });
(void)({ const Value t46177 = P15_26430; ({ const Value t46178[] = {Value((-1.0)), Value((num(H7_26432) - 5.0)), add(W9_26431, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t46177, NM(488), SITE(29256), t46178, uint32_t(5)); }); });
(void)({ const Value t46179 = P15_26430; ({ const Value t46180[] = {Value((num(W9_26431) * 0.82)), Value(0.0), Value((num(W9_26431) * 0.18)), H7_26432, Value(0.2)}; invoke(t46179, NM(492), SITE(29257), t46180, uint32_t(5)); }); });
Value c1_26464 = ({ Value t46181 = G.NEON2_2846; element(t46181, element(G.COLS3_2881, Jmod(s2_26434, 6.0))); });
{ double e_26465 = 0.0;
for (; (e_26465 < 5.0); (e_26465 = (e_26465 + 1.0))) {
(void)({ const Value t46183[] = {K2_26429, P15_26430, listed({listed({listed({Value((num(W9_26431) * (0.14 + (0.18 * e_26465)))), Value(8.0)}), listed({Value((num(W9_26431) * (0.14 + (0.18 * e_26465)))), Value((num(H7_26432) - 8.0))})})}), c1_26464, Value(1.2)}; call(G.lightLine_2937, undefined, t46183, uint32_t(5)); });
} }
}
} else {
{
Value t_26466 = listed({listed({Value(0.0), Value((num(H7_26432) * 0.82))}), listed({Value((num(W9_26431) * 0.36)), H7_26432}), listed({Value((num(W9_26431) * 0.7)), Value((num(H7_26432) * 0.9))})});
for (Walk t46184(t_26466); t46184.next();) { const Value t46185 = listOf(t46184.now()); Value a2_26467 = element(t46185, 0.0); Value h4_26468 = element(t46185, 1.0);
{
double w_26469 = (num(W9_26431) * 0.32);
(void)({ const Value t46186 = P15_26430; ({ const Value t46187[] = {listed({listed({a2_26467, Value(low9_26440)}), listed({a2_26467, Value((num(h4_26468) - (w_26469 * 0.3)))}), listed({add(a2_26467, Value((w_26469 * 0.2))), h4_26468}), listed({add(a2_26467, Value((w_26469 * 0.8))), h4_26468}), listed({add(a2_26467, Value(w_26469)), Value((num(h4_26468) - (w_26469 * 0.3)))}), listed({add(a2_26467, Value(w_26469)), Value(low9_26440)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t46186, NM(487), SITE(29258), t46187, uint32_t(2)); }); });
(void)({ const Value t46188 = P15_26430; ({ const Value t46189[] = {listed({listed({add(a2_26467, Value((w_26469 * 0.6))), Value(0.0)}), listed({add(a2_26467, Value((w_26469 * 0.6))), h4_26468}), listed({add(a2_26467, Value((w_26469 * 0.8))), h4_26468}), listed({add(a2_26467, Value(w_26469)), Value((num(h4_26468) - (w_26469 * 0.3)))}), listed({add(a2_26467, Value(w_26469)), Value(0.0)})}), Value(0.18)}; invoke(t46188, NM(215), SITE(29259), t46189, uint32_t(2)); }); });
(void)({ const Value t46190[] = {K2_26429, P15_26430, a2_26467, Value(0.0), Value(w_26469), Value((num(h4_26468) - (w_26469 * 0.3)))}; call(G.floors_2938, undefined, t46190, uint32_t(6)); });
(void)({ const Value t46191[] = {K2_26429, P15_26430, a2_26467, Value(0.0), Value(w_26469), Value((num(h4_26468) - (w_26469 * 0.4))), add(Value(s2_26434), a2_26467)}; call(G.rooms_2939, undefined, t46191, uint32_t(7)); });
(void)({ const Value t46192[] = {K2_26429, P15_26430, listed({listed({listed({add(a2_26467, Value((w_26469 * 0.2))), h4_26468}), listed({add(a2_26467, Value((w_26469 * 0.8))), h4_26468})})}), Value(Jmod(double(i32(num(add(Value(s2_26434), a2_26467))) | i32(0.0)), 11.0))}; call(G.lightLine_2937, undefined, t46192, uint32_t(4)); });
}
}
for (Walk t46193(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t46193.next();) { const Value t46194 = listOf(t46193.now()); Value a2_26470 = element(t46194, 0.0); Value w_26471 = element(t46194, 1.0);
(void)({ const Value t46195 = P15_26430; ({ const Value t46196[] = {Value((num(W9_26431) * num(a2_26470))), Value((num(H7_26432) * 0.5)), Value((num(W9_26431) * num(w_26471))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t46195, NM(488), SITE(29260), t46196, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26441 = ({ const Value t46197 = element(made(SHAPE(512), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26433); truthy(t46197) ? t46197 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26442 = (less(f2883(8.0, s2_26434), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26442)) {
(void)f2886(K2_26429, P15_26430, glow__26442, k_26433, W9_26431, H7_26432, tops2_26441);
} else {
(void)({ const Value t46198[] = {K2_26429, P15_26430, Value(function(w2888, "", 2, {Value(C7_26439), k_26433, W9_26431, H7_26432, tops2_26441}, 2))}; call(G.alive_2632, undefined, t46198, uint32_t(3)); });
}
if (less(H7_26432, Value(60.0), 1)) {
{
(void)({ const Value t46199 = P15_26430; ({ const Value t46200[] = {Value((num(W9_26431) * 0.3)), add(H7_26432, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t46199, NM(133), SITE(29261), t46200, uint32_t(6)); }); });
(void)({ const Value t46201 = P15_26430; ({ const Value t46202[] = {Value((num(W9_26431) * 0.7)), add(H7_26432, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t46201, NM(133), SITE(29262), t46202, uint32_t(6)); }); });
}
}
return undefined;
}
// suburbWall 92681
Value f2926(Value K2_26660) { Globals& G = *now_; 
double z_26661 = 92.0; double m3_26662 = ({ Value t46702 = get(K2_26660, NM(116), SITE(29547)); (num(t46702) / num(add(Value(z_26661), get(K2_26660, NM(517), SITE(29548))))); }); Value sd_26663 = get(get(K2_26660, NM(515), SITE(29549)), NM(516), SITE(29550)); double G23_26664 = 23.0; Value xl_26665 = ({ const Value t46703 = K2_26660; ({ const Value t46704[] = {get(K2_26660, NM(103), SITE(29551)), Value(z_26661)}; invoke(t46703, NM(523), SITE(29552), t46704, uint32_t(2)); }); }); double a2_26666 = (std::floor((({ Value t46705 = get(K2_26660, NM(103), SITE(29553)); (num(t46705) - ((num(xl_26665) - num(get(get(K2_26660, NM(488), SITE(29554)), NM(7), SITE(29555)))) / m3_26662)); }) / G23_26664)) - 1.0); double b_26667 = std::ceil((num(({ Value t46706 = get(K2_26660, NM(103), SITE(29556)); add(t46706, Value(((num(get(K2_26660, NM(526), SITE(29557))) - num(xl_26665)) / m3_26662))); })) / G23_26664)); Value on14_26668 = ({ const Value t46707[] = {K2_26660, TX(2139)}; call(G.share3_2917, undefined, t46707, uint32_t(2)); });
{ Box* i_26669 = box(Value(a2_26666));
for (bool t46708 = false;; t46708 = true) { if (t46708) { i_26669 = box(i_26669->v); (i_26669->v = Value((num(i_26669->v) + 1.0)));
 } if (!less(i_26669->v, Value(b_26667), 2)) break;
{
double X_26670 = (num(i_26669->v) * G23_26664);
if (truthy(({ const bool t46716 = ((less(({ const Value t46709[] = {Value(X_26670)}; call(on14_26668, undefined, t46709, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46710 = get(K2_26660, NM(450), SITE(29558)); ({ const Value t46711[] = {Value(function(w2927, "", 1, {Value(X_26670), Value(G23_26664)}, 2))}; invoke(t46710, NM(73), SITE(29559), t46711, uint32_t(1)); }); }))) || !truthy(({ const Value t46712 = K2_26660; ({ const Value t46713[] = {Value(X_26670), Value(40.0)}; invoke(t46712, NM(530), SITE(29560), t46713, uint32_t(2)); }); }))); t46716 ? Value(t46716) : ({ const Value t46714 = get(K2_26660, NM(450), SITE(29561)); ({ const Value t46715[] = {Value(function(w2928, "", 1, {Value(X_26670), Value(G23_26664)}, 2))}; invoke(t46714, NM(73), SITE(29562), t46715, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26671 = Value(function(w2929, "r4", 1, {sd_26663, Value(reinterpret_cast<uint64_t>(i_26669), 0)}, 2)); Value P15_26672 = ({ const Value t46717 = global(NM(50), SITE(29563)); ({ const Value t46718[] = {f419(K2_26660, made(SHAPE(76), {({ const Value t46719 = K2_26660; ({ const Value t46720[] = {Value(X_26670), Value(z_26661)}; invoke(t46719, NM(523), SITE(29564), t46720, uint32_t(2)); }); }), add(({ const Value t46721 = K2_26660; ({ const Value t46722[] = {({ const Value t46723 = get(K2_26660, NM(104), SITE(29565)); ({ const Value t46724[] = {Value((X_26670 + (G23_26664 / 2.0))), Value(z_26661)}; invoke(t46723, NM(81), SITE(29566), t46724, uint32_t(2)); }); }), Value(z_26661)}; invoke(t46721, NM(524), SITE(29567), t46722, uint32_t(2)); }); }), Value(2.0)), Value(m3_26662), ({ const Value t46725[] = {K2_26660, Value(z_26661)}; call(G.near23_2780, undefined, t46725, uint32_t(2)); }), ({ const Value t46726 = K2_26660; ({ const Value t46727[] = {get(K2_26660, NM(49), SITE(29568)), Value(0.5)}; invoke(t46726, NM(479), SITE(29569), t46727, uint32_t(2)); }); }), r4_26671}), undefined), made(SHAPE(508), {K2_26660})}; invoke(t46717, NM(55), SITE(29570), t46718, uint32_t(2)); }); });
if (less(f2929(Value(0.0), sd_26663, i_26669), Value(0.84), 0)) {
(void)({ double t46728 = double(i32(num(i_26669->v)) & i32(1023.0)); f2917(P15_26672, 19.0, t46728, less(f2929(Value(2.0), sd_26663, i_26669), Value(0.5), 0)); });
} else {
(void)({ const Value t46729[] = {P15_26672, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26669->v)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46729, uint32_t(5)); });
}
(void)({ const Value t46730 = P15_26672; ({ const Value t46731[] = {Value((-0.5)), Value((-0.6)), Value((G23_26664 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46730, NM(488), SITE(29571), t46731, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 97270
Value w2965(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26984 = num(c.fn->held_()[0]); const double b_26985 = num(c.fn->held_()[1]);  Value v_26993 = c[0]; 
return listed({Value((a2_26984 + (1.3 * std::cos((num(v_26993) * G.TAU7_1029))))), Value(((b_26985 + 8.6) + (1.3 * std::sin((num(v_26993) * G.TAU7_1029)))))});
}
// graze 98308
Value f3004(Value K2_27238, Value q2_27239, Value T6_27240, Value kind3_27241, Value n3_27242, double wide4_27243, Value o_27244) { Globals& G = *now_; if (missing(o_27244)) o_27244 = Value(object()); 
double dir_27245 = (less(({ const Value t47971 = T6_27240; ({ const Value t47972[] = {Value(31.0)}; invoke(t47971, NM(61), SITE(30311), t47972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27246 = box(Value(0.0));
for (bool t47973 = false;; t47973 = true) { if (t47973) { j_27246 = box(j_27246->v); (j_27246->v = Value((num(j_27246->v) + 1.0)));
 } if (!less(j_27246->v, n3_27242, 0)) break;
{
Value r4_27247 = Value(function(w3005, "r4", 1, {q2_27239, Value(reinterpret_cast<uint64_t>(j_27246), 0)}, 2)); Value k_27248 = (truthy(({ const Value t47975 = global(NM(122), SITE(30313)); ({ const Value t47976[] = {kind3_27241}; invoke(t47975, NM(773), SITE(30314), t47976, uint32_t(1)); }); })) ? element(kind3_27241, ({ Value t47974 = j_27246->v; Jmod(num(t47974), num(lengthOf(kind3_27241, SITE(30312)))); })) : kind3_27241); Value X0_27249 = ({ Value t47978 = ({ Value t47977 = get(q2_27239, NM(103), SITE(30315)); add(t47977, Value((((num(add(j_27246->v, Value(0.5))) / num(n3_27242)) - 0.5) * wide4_27243))); }); add(t47978, Value(((((num(f3005(Value(1.0), q2_27239, j_27246)) - 0.5) * wide4_27243) / num(n3_27242)) * 0.7))); }); Value z_27250 = ({ Value t47980 = get(q2_27239, NM(522), SITE(30316)); add(t47980, Value(({ double t47979 = (num(f3005(Value(2.0), q2_27239, j_27246)) - 0.5); (t47979 * (less(get(q2_27239, NM(522), SITE(30318)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27239, NM(522), SITE(30317))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27251 = (13.0 + (12.0 * num(f3005(Value(3.0), q2_27239, j_27246)))); Value u_27252 = ({ double t47981 = (num(get(K2_27238, NM(507), SITE(30319))) / P15_27251); add(Value(t47981), f3005(Value(4.0), q2_27239, j_27246)); }); double i_27253 = std::floor(num(u_27252)); double t_27254 = (num(u_27252) - i_27253); double W9_27255 = 0.34; Value st6_27256 = ({ const Value t47982 = get(o_27244, NM(655), SITE(30320)); !t47982.none() ? t47982 : Value(2.4); }); double dn_27257 = ((Jmod(i_27253, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27258 = ({ double t47983 = (((Jmod(i_27253, 8.0) < 4.0) ? Jmod(i_27253, 8.0) : (8.0 - Jmod(i_27253, 8.0))) * num(st6_27256)); (t47983 - (2.0 * num(st6_27256))); }); Value go4_27259 = ({ const Value t47984[] = {Value(t_27254), Value(0.0), Value(W9_27255)}; call(G.ease_267, undefined, t47984, uint32_t(3)); }); Value X_27260 = add(X0_27249, Value((dir_27245 * (base11_27258 + ((dn_27257 * num(go4_27259)) * num(st6_27256)))))); bool on14_27261 = (t_27254 < W9_27255);
double d_27262 = ((dir_27245 * dn_27257) * ((less(f3005(Value(5.0), q2_27239, j_27246), Value(0.22), 0) && !truthy(get(o_27244, NM(1670), SITE(30321)))) ? (-1.0) : 1.0)); bool back6_27263 = !(d_27262 == (dir_27245 * dn_27257));
if (!truthy(({ const Value t47985[] = {K2_27238, X_27260, z_27250}; call(G.sees_3124, undefined, t47985, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47986 = K2_27238; ({ const Value t47987[] = {k_27248, X_27260, z_27250, ({ Obj* t47988 = object(6); t47988->put(NM(370), Value(d_27262)); t47988->put(NM(784), (on14_27261 ? Value(((num(go4_27259) * num(st6_27256)) * (back6_27263 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47988->put(NM(1006), Value((on14_27261 ? 0.12 : (truthy(get(o_27244, NM(145), SITE(30322))) ? 0.0 : (less(f3005(Value((6.0 + Jmod(i_27253, 5.0))), q2_27239, j_27246), Value(0.72), 0) ? ({ Value t47991 = ({ const Value t47989[] = {Value(t_27254), Value(W9_27255), Value((W9_27255 + 0.14))}; call(G.ease_267, undefined, t47989, uint32_t(3)); }); (num(t47991) * num(({ const Value t47990[] = {Value(t_27254), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47990, uint32_t(3)); }))); }) : 0.06))))); t47988->put(NM(999), Value(({ double t47992 = (num(get(K2_27238, NM(507), SITE(30323))) * 1.3); (t47992 + (num(j_27246->v) * 2.0)); }))); t47988->put(NM(152), Value(({ Value t47996 = ({ const Value t47993 = get(o_27244, NM(152), SITE(30324)); truthy(t47993) ? t47993 : Value(1.0); }); (num(t47996) * (({ Value t47995 = f3005(Value(9.0), q2_27239, j_27246); less(t47995, ({ const Value t47994 = get(o_27244, NM(1065), SITE(30325)); !t47994.none() ? t47994 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3005(Value(10.0), q2_27239, j_27246)))))); }))); copyInto(t47988, ({ const Value t48002 = ({ Value t47998; t47998 = ({ const Value t47999 = o_27244; const Value t48000 = get(t47999, NM(1179), SITE(30326)); if (t48000.none()) goto L47997; ({ const Value t48001[] = {j_27246->v, r4_27247}; call(t48000, t47999, t48001, uint32_t(2)); }); }); L47997: t47998; }); truthy(t48002) ? t48002 : Value(object()); })); Value{t47988}; })}; invoke(t47986, NM(1161), SITE(30327), t47987, uint32_t(4)); }); });
}
} }
return undefined;
}
// path4 99812
Value f3040(Value c2_27423, Value top3_27437, Value y12_27440) { 
(void)({ const Value t48471 = c2_27423; invoke(t48471, NM(119), SITE(30610), nullptr, uint32_t(0)); });
(void)({ const Value t48472 = c2_27423; ({ const Value t48473[] = {element(element(top3_27437, 0.0), 0.0), y12_27440}; invoke(t48472, NM(326), SITE(30611), t48473, uint32_t(2)); }); });
for (Walk t48474(top3_27437); t48474.next();) { const Value t48475 = listOf(t48474.now()); Value x_27457 = element(t48475, 0.0); Value y_27458 = element(t48475, 1.0);
(void)({ const Value t48476 = c2_27423; ({ const Value t48477[] = {x_27457, y_27458}; invoke(t48476, NM(276), SITE(30612), t48477, uint32_t(2)); }); });
}
(void)({ const Value t48478 = c2_27423; ({ const Value t48479[] = {element(({ const Value t48480 = top3_27437; ({ const Value t48481[] = {Value((-1.0))}; invoke(t48480, NM(81), SITE(30613), t48481, uint32_t(1)); }); }), 0.0), y12_27440}; invoke(t48478, NM(276), SITE(30614), t48479, uint32_t(2)); }); });
(void)({ const Value t48482 = c2_27423; invoke(t48482, NM(277), SITE(30615), nullptr, uint32_t(0)); });
return undefined;
}
// hi 101316
Value f3098(double X_27927, Value dx_27904, Value i0_27901, Value N8_27902, Value Y_27906) { Globals& G = *now_; 
Value u_27928 = ({ const Value t49419[] = {Value(((X_27927 / num(dx_27904)) - num(i0_27901))), Value(0.0), Value((num(N8_27902) - 1.001))}; call(G.clamp4_264, undefined, t49419, uint32_t(3)); }); double j_27929 = double(i32(num(u_27928)) | i32(0.0));
return ({ const Value t49420[] = {element(Y_27906, j_27929), element(Y_27906, (j_27929 + 1.0)), Value((num(u_27928) - j_27929))}; call(G.mix3_265, undefined, t49420, uint32_t(3)); });
}
// function 103450
Value w3173(const Call& c) { (void)c;   const double w_28568 = num(c.fn->held_()[0]);  Value y_28580 = c[0]; 
return listed({listed({Value(0.3), y_28580}), listed({Value((w_28568 - 0.3)), y_28580})});
}
// rr2 104203
Value f3217(Value n3_29025, Value K2_28943, double i_28947, Box* e_29022) { Globals& G = *now_; 
return ({ const Value t51837[] = {get(get(K2_28943, NM(515), SITE(32536)), NM(516), SITE(32537)), add(Value(2100.0), n3_29025), add(Value((i_28947 * 5.0)), e_29022->v)}; call(G.hash_268, undefined, t51837, uint32_t(3)); });
}
Value w3217(const Call& c) { (void)c; const Value K2_28943 = c.fn->held_()[0]; const double i_28947 = num(c.fn->held_()[1]); Box* e_29022 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3217(c[0], K2_28943, i_28947, e_29022)); }
// at19 105550
Value f3239(double j_29202, Value i0_29169, Value dx_29172, Value sd_29180, Box* e_29196, Value z_29168, Value K2_29166, double H7_29197, Value Y_29174, double thick_29198, double m3_29183) { Globals& G = *now_; 
double X_29203 = (num(add(i0_29169, Value(j_29202))) * num(dx_29172)); Value on14_29204 = ({ const Value t52158[] = {({ Value t52161 = ({ const Value t52159[] = {sd_29180, add(Value(2572.0), e_29196->v), Value((X_29203 / (num(z_29168) * 0.06)))}; call(G.noise_269, undefined, t52159, uint32_t(3)); }); add(t52161, Value((0.35 * num(({ const Value t52160[] = {sd_29180, add(Value(2580.0), e_29196->v), Value((X_29203 / (num(z_29168) * 0.015)))}; call(G.noise_269, undefined, t52160, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t52158, uint32_t(3)); }); Value y_29205 = ({ const Value t52162 = K2_29166; ({ const Value t52163[] = {Value((H7_29197 + (26.0 * num(({ const Value t52164[] = {sd_29180, add(Value(2590.0), e_29196->v), Value((X_29203 / (num(z_29168) * 0.05)))}; call(G.noise_269, undefined, t52164, uint32_t(3)); }))))), z_29168}; invoke(t52162, NM(524), SITE(32749), t52163, uint32_t(2)); }); }); double hi_29206 = Jmax(num(element(Y_29174, j_29202)), num(y_29205));
return listed({Value(hi_29206), Value(Jmax(hi_29206, num(add(y_29205, Value(((thick_29198 * num(on14_29204)) * m3_29183))))))});
}
// r4 112104
Value f3344(double e_30187, Value world_30167, Value n3_30158, Box* i_30181) { Globals& G = *now_; 
return ({ const Value t54153[] = {get(world_30167, NM(516), SITE(33873)), Value(((1750.0 + e_30187) + (num(n3_30158) * 7.0))), i_30181->v}; call(G.hash_268, undefined, t54153, uint32_t(3)); });
}
// seacow 112568
Value f3382(Value K2_30563, Value x_30564, Value y_30565, double m3_30566, Value dir_30567, double k_30568, Value T6_30569) { Globals& G = *now_; 
Value f3_30570 = ({ const Value t55037 = get(T6_30569, NM(484), SITE(34264)); truthy(t55037) ? t55037 : get(T6_30569, NM(204), SITE(34265)); }); Value P15_30571 = ({ const Value t55038[] = {K2_30563, x_30564, y_30565, Value((m3_30566 * k_30568)), TX(308), dir_30567}; call(G.pen5_3198, undefined, t55038, uint32_t(6)); }); const Value t55039 = K2_30563; needObject(t55039); Value c2_30572 = get(t55039, NM(186), SITE(34266)); double a2_30573 = (num(get(K2_30563, NM(507), SITE(34267))) * 0.8); Value g0_30574 = get(c2_30572, NM(30), SITE(34268));
(void)({ const double t55040 = (num(g0_30574) * 0.85); set(c2_30572, NM(30), Value(t55040), SITE(34269)); t55040; });
(void)({ const Value t55041 = P15_30571; ({ const Value t55042[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30573)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t55043[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30570, undefined, t55043, uint32_t(1)); }), Value(false)}; invoke(t55041, NM(722), SITE(34270), t55042, uint32_t(3)); }); });
(void)({ const Value t55044 = P15_30571; ({ const Value t55045[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t55046[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30570, undefined, t55046, uint32_t(1)); }), Value(false)}; invoke(t55044, NM(722), SITE(34271), t55045, uint32_t(3)); }); });
(void)({ const Value t55047 = g0_30574; set(c2_30572, NM(30), t55047, SITE(34272)); t55047; });
if ((std::sin(((num(get(K2_30563, NM(507), SITE(34273))) * 0.4) + (k_30568 * 9.0))) > 0.5)) {
{
(void)({ const Value t55048 = P15_30571; ({ const Value t55049[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55050[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30570, undefined, t55050, uint32_t(1)); }), Value(false)}; invoke(t55048, NM(722), SITE(34274), t55049, uint32_t(3)); }); });
(void)({ const Value t55055 = ({ const Value t55051 = K2_30563; ({ const Value t55052[] = {({ const Value t55053 = K2_30563; ({ const Value t55054[] = {get(get(K2_30563, NM(207), SITE(34275)), NM(506), SITE(34276)), G.WHITE18_3500, Value(0.4)}; invoke(t55053, NM(480), SITE(34277), t55054, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30563, NM(207), SITE(34278)), NM(502), SITE(34279)))) + 0.1))}; invoke(t55051, NM(479), SITE(34280), t55052, uint32_t(2)); }); }); set(c2_30572, NM(27), t55055, SITE(34281)); t55055; });
(void)({ const Value t55056 = c2_30572; invoke(t55056, NM(119), SITE(34282), nullptr, uint32_t(0)); });
(void)({ const Value t55057 = c2_30572; ({ const Value t55058[] = {({ const Value t55059 = P15_30571; ({ const Value t55060[] = {Value(1.6)}; invoke(t55059, NM(481), SITE(34283), t55060, uint32_t(1)); }); }), ({ const Value t55061 = P15_30571; ({ const Value t55062[] = {Value(0.02)}; invoke(t55061, NM(485), SITE(34284), t55062, uint32_t(1)); }); }), Value((0.9 * m3_30566)), Value((0.14 * m3_30566)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t55057, NM(324), SITE(34285), t55058, uint32_t(7)); }); });
(void)({ const Value t55063 = c2_30572; invoke(t55063, NM(204), SITE(34286), nullptr, uint32_t(0)); });
(void)({ const Value t55064 = P15_30571; ({ const Value t55065[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55066[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30570, undefined, t55066, uint32_t(1)); }), Value(false)}; invoke(t55064, NM(722), SITE(34287), t55065, uint32_t(3)); }); });
}
}
return undefined;
}
// make6 115936
Value f3420(double n3_30868, double W9_30865, double H7_30866, Value q2_30862, Value lo_30858, Value paint4_30861) { Globals& G = *now_; 
Value el2_30869 = ({ const Value t55866 = global(NM(5), SITE(34836)); ({ const Value t55867[] = {TX(19)}; invoke(t55866, NM(41), SITE(34837), t55867, uint32_t(1)); }); });
(void)({ const double t55868 = W9_30865; set(el2_30869, NM(29), Value(t55868), SITE(34838)); t55868; });
(void)({ const double t55869 = H7_30866; set(el2_30869, NM(42), Value(t55869), SITE(34839)); t55869; });
Value c2_30870 = ({ const Value t55870 = el2_30869; ({ const Value t55871[] = {TX(20)}; invoke(t55870, NM(43), SITE(34840), t55871, uint32_t(1)); }); });
if (!truthy(c2_30870)) {
return null;
}
(void)({ const Value t55872 = c2_30870; ({ const Value t55873[] = {q2_30862, Value(0.0), Value(0.0), Value((-num(q2_30862))), Value((W9_30865 / 2.0)), Value(((H7_30866 - 1.0) + (num(lo_30858) * num(q2_30862))))}; invoke(t55872, NM(118), SITE(34841), t55873, uint32_t(6)); }); });
(void)({ const Value t55874[] = {({ const Value t55875[] = {c2_30870, Value(n3_30868), Value(({ double t55876 = (1.0 / num(q2_30862)); (t55876 * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3658, t55875, uint32_t(3)); })}; call(paint4_30861, undefined, t55874, uint32_t(1)); });
return el2_30869;
}
// function 117618
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31317 = c.fn->held_()[0]; const Value own9_31359 = c.fn->held_()[1]; const double sd_31358 = num(c.fn->held_()[2]); const Value i_31354 = c.fn->held_()[3];  Value B14_31361 = c[0]; 
return ({ const Value t57029 = G.FRONT2_3685; const Value t57030 = element(t57029, get(Q6_31317, NM(1261), SITE(35616))); ({ const Value t57031[] = {B14_31361, Value(14.4), get(own9_31359, NM(140), SITE(35617)), Value(sd_31358), i_31354}; call(t57030, t57029, t57031, uint32_t(5)); }); });
}
// at19 117657
Value f3489(Value z_31384, Value f__31385, Value row9_31329) { 
return ({ const Value t57033 = row9_31329; ({ const Value t57034[] = {listed({z_31384, f__31385})}; invoke(t57033, NM(2), SITE(35619), t57034, uint32_t(1)); }); });
}
Value w3489(const Call& c) { (void)c; const Value row9_31329 = c.fn->held_()[0]; return Value(f3489(c[0], c[1], row9_31329)); }
// y 117975
Value f3541(double X_31605, double h4_31606, Value K2_31591, Value Q6_31592, double z_31594) { 
return ({ const Value t57617 = K2_31591; ({ const Value t57618[] = {add(({ const Value t57619 = Q6_31592; ({ const Value t57620[] = {Value(X_31605)}; invoke(t57619, NM(611), SITE(35911), t57620, uint32_t(1)); }); }), Value(h4_31606)), Value(z_31594)}; invoke(t57617, NM(524), SITE(35912), t57618, uint32_t(2)); }); });
}
// rockAt 118048
Value f3547(double u_31657, Value mixc18_31640, Value day17_31647) { 
return ({ const Value t57789[] = {({ const Value t57790[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31657)}; call(mixc18_31640, undefined, t57790, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31647))))}; call(mixc18_31640, undefined, t57789, uint32_t(3)); });
}
// frontRow 118775
Value f3628(Value K0_32160, Value Q6_32161, Value X_32162, double W9_32163) { 
double z_32164 = 60.0; double m3_32165 = ({ Value t58927 = get(K0_32160, NM(116), SITE(36763)); (num(t58927) / num(add(Value(z_32164), get(K0_32160, NM(517), SITE(36764))))); }); Value x_32166 = ({ const Value t58928 = K0_32160; ({ const Value t58929[] = {X_32162, Value(z_32164)}; invoke(t58928, NM(523), SITE(36765), t58929, uint32_t(2)); }); }); double r4_32167 = (((W9_32163 / 2.0) + 9.0) * m3_32165);
(void)f3478(({ Obj* t58930 = object(4); copyInto(t58930, K0_32160); t58930->put(NM(1739), Value(true)); t58930->put(NM(488), ({ Obj* t58931 = object(3); copyInto(t58931, get(K0_32160, NM(488), SITE(36766))); t58931->put(NM(7), Value((num(x_32166) - r4_32167))); t58931->put(NM(4), Value((2.0 * r4_32167))); Value{t58931}; })); t58930->put(NM(526), add(x_32166, Value(r4_32167))); Value{t58930}; }), Q6_32161);
return undefined;
}
// due 118843
Value f3638(Value seed2_32200, Value kind3_32201, Value time_32202) { Globals& G = *now_; 
Value q2_32203 = element(G.SKY3_3756, kind3_32201); Value k_32204 = element(G.NO_3757, kind3_32201); double n3_32205 = std::floor((num(time_32202) / num(get(q2_32203, NM(1755), SITE(36814))))); Value r4_32206 = Value(function(w3639, "r4", 1, {seed2_32200, k_32204, Value(n3_32205)}, 2));
if (({ Value t59007 = f3639(Value(0.0), seed2_32200, k_32204, n3_32205); less(t59007, get(q2_32203, NM(87), SITE(36815)), 1); })) {
return null;
}
Value last4_32207 = ({ Arr* t59008 = array(2); spread(t59008, get(q2_32203, NM(1294), SITE(36816))); t59008->push(f3639(Value(1.0), seed2_32200, k_32204, n3_32205)); const Value t59008r = call(G.mix3_265, undefined, t59008->a, uint32_t(t59008->n)); keep(t59008); t59008r; }); double t_32208 = ({ double t59010 = ((num(time_32202) - (n3_32205 * num(get(q2_32203, NM(1755), SITE(36817))))) - 4.0); (t59010 - ({ Value t59009 = f3639(Value(2.0), seed2_32200, k_32204, n3_32205); (num(t59009) * ((num(get(q2_32203, NM(1755), SITE(36818))) - num(last4_32207)) - 8.0)); })); });
return (((t_32208 < 0.0) || less(Value(t_32208), last4_32207, 1)) ? null : made(SHAPE(583), {Value(n3_32205), Value(t_32208), last4_32207, Value((t_32208 / num(last4_32207))), r4_32206}));
}
// night7 118887
Value w3644(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32245 = c[0]; Value r4_32246 = c[1]; const Value t59057 = listOf(c[2]); Value a2_32247 = element(t59057, 0.0); Value k_32248 = element(t59057, 1.0); Value t59058 = c[3]; if (t59058.undef()) t59058 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32249 = t59058; Value t59059 = c[4]; if (t59059.undef()) t59059 = Value(0.95); Value deep4_32250 = t59059; 
(void)({ const Value t59060 = c2_32245; invoke(t59060, NM(35), SITE(36870), nullptr, uint32_t(0)); });
(void)({ const Value t59061 = c2_32245; ({ const Value t59062[] = {a2_32247}; invoke(t59061, NM(279), SITE(36871), t59062, uint32_t(1)); }); });
{ double i_32251 = 0.0;
for (; (i_32251 < 6.0); (i_32251 = (i_32251 + 1.0))) {
{
Value e_32252 = ({ const Value t59064[] = {Value(({ double t59065 = (1.0 - (2.0 * num(k_32248))); (t59065 + ((i_32251 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t59064, uint32_t(3)); });
(void)({ const Value t59066 = c2_32245; invoke(t59066, NM(119), SITE(36872), nullptr, uint32_t(0)); });
(void)({ const Value t59067 = c2_32245; ({ const Value t59068[] = {Value(0.0), Value(0.0), add(r4_32246, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t59067, NM(275), SITE(36873), t59068, uint32_t(5)); }); });
(void)({ const Value t59069 = c2_32245; ({ const Value t59070[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32252)) * num(add(r4_32246, Value(0.7))))), add(r4_32246, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32252, Value(0.0), 0))}; invoke(t59069, NM(324), SITE(36874), t59070, uint32_t(8)); }); });
(void)({ const Value t59072 = ({ const Value t59071[] = {dark5_32249, Value((1.0 - Jpow((1.0 - num(deep4_32250)), (1.0 / 5.0))))}; call(G.css2_2578, undefined, t59071, uint32_t(2)); }); set(c2_32245, NM(27), t59072, SITE(36875)); t59072; });
(void)({ const Value t59073 = c2_32245; invoke(t59073, NM(204), SITE(36876), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59074 = c2_32245; invoke(t59074, NM(40), SITE(36877), nullptr, uint32_t(0)); });
return undefined;
}
// squeeze2 119056
double f3651(double az_32343, double k_32344, double view10_32338) { Globals& G = *now_; if (missing(k_32344)) k_32344 = 0.3; 
double d_32345 = (az_32343 - view10_32338);
(void)(d_32345 = ({ double t59273 = d_32345; (t59273 - ({ double t59272 = G.TAU50_3750; (t59272 * Jround(({ double t59271 = d_32345; (t59271 / G.TAU50_3750); }))); })); }));
return (view10_32338 + (d_32345 * k_32344));
}
// function 122644
Value w3776(const Call& c) { (void)c;   const Value c2_33294 = c.fn->held_()[0]; const Value x_33305 = c.fn->held_()[1]; const double u_33306 = num(c.fn->held_()[2]); const Value base11_33309 = c.fn->held_()[3]; const Value css12_33296 = c.fn->held_()[4]; const Value mixc18_33297 = c.fn->held_()[5]; const Value rock3_33314 = c.fn->held_()[6]; const Value L5_33295 = c.fn->held_()[7]; const Value far8_33301 = c.fn->held_()[8];  Value sun_33348 = c[0]; Value share9_33349 = c[1]; 
(void)({ const Value t61438 = c2_33294; invoke(t61438, NM(119), SITE(38300), nullptr, uint32_t(0)); });
{ double i_33350 = 0.0;
for (; (i_33350 <= 30.0); (i_33350 = (i_33350 + 1.0))) {
{
double r4_33351 = ((i_33350 / 30.0) * 9.0);
(void)({ const Value t61440 = c2_33294; const Value t61441 = element(t61440, (truthy(i_33350) ? TX(257) : TX(258))); ({ const Value t61442[] = {Value((num(x_33305) - ((num(sun_33348) * r4_33351) * u_33306))), Value(f3771((f3772(Value(((-num(sun_33348)) * r4_33351)), far8_33301) - 380.0), base11_33309, u_33306))}; call(t61441, t61440, t61442, uint32_t(2)); }); });
}
} }
(void)({ const Value t61443 = c2_33294; ({ const Value t61444[] = {Value((num(x_33305) - ((num(sun_33348) * 3.2) * u_33306))), base11_33309}; invoke(t61443, NM(276), SITE(38301), t61444, uint32_t(2)); }); });
(void)({ const Value t61445 = c2_33294; ({ const Value t61446[] = {add(x_33305, Value(((num(sun_33348) * 0.5) * u_33306))), base11_33309}; invoke(t61445, NM(276), SITE(38302), t61446, uint32_t(2)); }); });
(void)({ const Value t61447 = c2_33294; ({ const Value t61448[] = {Value((num(x_33305) - ((num(sun_33348) * 0.5) * u_33306))), Value(f3771(1700.0, base11_33309, u_33306))}; invoke(t61447, NM(276), SITE(38303), t61448, uint32_t(2)); }); });
(void)({ const Value t61449 = c2_33294; ({ const Value t61450[] = {add(x_33305, Value(((num(sun_33348) * 0.12) * u_33306))), Value(f3771(2700.0, base11_33309, u_33306))}; invoke(t61449, NM(276), SITE(38304), t61450, uint32_t(2)); }); });
(void)({ const Value t61451 = c2_33294; invoke(t61451, NM(277), SITE(38305), nullptr, uint32_t(0)); });
(void)({ const Value t61455 = ({ const Value t61452[] = {({ const Value t61453[] = {rock3_33314, ({ const Value t61454[] = {get(L5_33295, NM(13), SITE(38306)), get(L5_33295, NM(104), SITE(38307)), Value(0.4)}; call(mixc18_33297, undefined, t61454, uint32_t(3)); }), Value(0.5)}; call(mixc18_33297, undefined, t61453, uint32_t(3)); }), Value((((0.3 * num(get(L5_33295, NM(501), SITE(38308)))) + 0.1) * num(share9_33349)))}; call(css12_33296, undefined, t61452, uint32_t(2)); }); set(c2_33294, NM(27), t61455, SITE(38309)); t61455; });
(void)({ const Value t61456 = c2_33294; invoke(t61456, NM(204), SITE(38310), nullptr, uint32_t(0)); });
return undefined;
}
// paddies2 122691
Value f3777(Value K2_33357, Value n3_33358, Value z_33359, Value i0_33360, Value N8_33361, Value x02_33362, Value dx_33363, Value SP_33364, Value Y_33365) { Globals& G = *now_; 
const Value t61457 = K2_33357; needObject(t61457); Value c2_33366 = get(t61457, NM(186), SITE(38311)); Value L5_33367 = get(t61457, NM(207), SITE(38312)); Value css12_33368 = get(t61457, NM(479), SITE(38313)); Value mixc18_33369 = get(t61457, NM(480), SITE(38314)); Value world_33370 = get(t61457, NM(515), SITE(38315)); Value land3_33371 = get(t61457, NM(104), SITE(38316)); Value PX_33372 = get(t61457, NM(523), SITE(38317)); Value PY_33373 = get(t61457, NM(524), SITE(38318)); Value tone3_33374 = get(t61457, NM(372), SITE(38319)); Value W9_33375 = element(G.PLOT2_3974, z_33359); Value z2_33376 = ({ const Value t61460 = ({ Value t61458 = G.ROWS6_3914; element(t61458, add(n3_33358, Value(1.0))); }); !t61460.none() ? t61460 : add(({ const Value t61459[] = {get(K2_33357, NM(515), SITE(38320)), get(K2_33357, NM(103), SITE(38321)), Value((-1.0))}; call(G.tarAt_1495, undefined, t61459, uint32_t(3)); }), Value(4.5)); }); Value sd_33377 = get(world_33370, NM(516), SITE(38322)); Value d0_33378 = ({ const Value t61461[] = {K2_33357}; call(G.dayOf2_3916, undefined, t61461, uint32_t(1)); }); double dx2_33379 = ({ double t61462 = (num(get(K2_33357, NM(1598), SITE(38323))) * num(z2_33376)); (t61462 / num(get(K2_33357, NM(116), SITE(38324)))); }); Value bunds_33382 = Value(array()); Value rows6_33383 = Value(object()); double m3_33384 = ({ Value t61463 = get(K2_33357, NM(116), SITE(38325)); (num(t61463) / num(add(z2_33376, get(K2_33357, NM(517), SITE(38326))))); }); bool white2_33385 = less(get(K2_33357, NM(559), SITE(38327)), Value(0.35), 1);
{ Box* i_33390 = box(Value((std::floor(((num(i0_33360) * num(dx_33363)) / num(W9_33375))) - 1.0))); double b_33391 = (std::ceil(((num(add(i0_33360, N8_33361)) * num(dx_33363)) / num(W9_33375))) + 1.0);
for (bool t61464 = false;; t61464 = true) { if (t61464) { i_33390 = box(i_33390->v); (i_33390->v = Value((num(i_33390->v) + 1.0)));
 } if (!less(i_33390->v, Value(b_33391), 2)) break;
{
double X_33393 = (num(({ Value t61465 = i_33390->v; add(t61465, Value((0.1 * num(f3780(9.0, sd_33377, i_33390, n3_33358))))); })) * num(W9_33375)); double xb_33394 = (num(({ Value t61467 = add(i_33390->v, Value(1.0)); add(t61467, Value((0.1 * num(({ const Value t61466[] = {sd_33377, Value(3409.0), add(i_33390->v, Value(1.0)), n3_33358}; call(G.hash_268, undefined, t61466, uint32_t(4)); }))))); })) * num(W9_33375)); Value kind3_33395 = ({ const Value t61468 = world_33370; ({ const Value t61469[] = {Value(((X_33393 + xb_33394) / 2.0)), Value(function(w3781, "", 1, {}, 2))}; invoke(t61468, NM(267), SITE(38328), t61469, uint32_t(2)); }); });
if ((((less(kind3_33395, Value(0.75), 0) || less(f3780(0.0, sd_33377, i_33390, n3_33358), Value(0.9), 1)) || less(({ const Value t61470 = land3_33371; ({ const Value t61471[] = {Value(X_33393), z_33359}; invoke(t61470, NM(531), SITE(38329), t61471, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61477 = ({ Value t61476 = ({ const Value t61472 = land3_33371; ({ const Value t61473[] = {Value(((X_33393 + xb_33394) / 2.0)), z_33359}; invoke(t61472, NM(81), SITE(38330), t61473, uint32_t(2)); }); }); (num(t61476) - num(({ const Value t61474 = world_33370; ({ const Value t61475[] = {Value(X_33393)}; invoke(t61474, NM(42), SITE(38331), t61475, uint32_t(1)); }); }))); }); (t61477 > (5.0 + (3.0 * num(f3780(8.0, sd_33377, i_33390, n3_33358))))); }))) {
continue;
}
Value l1_33396 = ({ const Value t61478[] = {Value(X_33393), z_33359}; call(PX_33372, undefined, t61478, uint32_t(2)); }); Value r12_33397 = ({ const Value t61479[] = {Value(xb_33394), z_33359}; call(PX_33372, undefined, t61479, uint32_t(2)); }); Value l2_33398 = ({ const Value t61480[] = {Value(X_33393), z2_33376}; call(PX_33372, undefined, t61480, uint32_t(2)); }); Value r22_33399 = ({ const Value t61481[] = {Value(xb_33394), z2_33376}; call(PX_33372, undefined, t61481, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33397), num(r22_33399))), get(get(K2_33357, NM(488), SITE(38332)), NM(7), SITE(38333)), 0) || less(Value(Jmin(num(l1_33396), num(l2_33398))), get(K2_33357, NM(526), SITE(38334)), 1))) {
continue;
}
Value ya_33400 = f3778(X_33393, dx_33363, i0_33360, N8_33361, Y_33365); Value yb_33401 = f3778(xb_33394, dx_33363, i0_33360, N8_33361, Y_33365); Value yc_33402 = f3779(X_33393, PY_33373, n3_33358, land3_33371, K2_33357, dx2_33379, z2_33376); Value yd_33403 = f3779(xb_33394, PY_33373, n3_33358, land3_33371, K2_33357, dx2_33379, z2_33376);
if ((less(yc_33402, add(ya_33400, Value(0.8)), 0) && less(yd_33403, add(yb_33401, Value(0.8)), 0))) {
continue;
}

const Value t61483 = listOf(({ const Value t61482[] = {add(d0_33378, Value(((num(f3780(1.0, sd_33377, i_33390, n3_33358)) - 0.5) * 16.0)))}; call(G.crop2_3922, undefined, t61482, uint32_t(1)); })); Value k_33406 = element(t61483, 0.0); Value u_33407 = element(t61483, 1.0);
if (less(f3780(7.0, sd_33377, i_33390, n3_33358), Value(0.1), 0)) {
(void)(k_33406 = TX(2388));
}
bool wet7_33408 = ((equal(k_33406, TX(634)) || equal(k_33406, TX(50))) || ((equal(k_33406, TX(2183)) && less(get(get(K2_33357, NM(504), SITE(38335)), NM(729), SITE(38336)), Value(0.5), 1)) && less(f3780(2.0, sd_33377, i_33390, n3_33358), Value(0.4), 0)));
(void)f3783(c2_33366, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403);
if ((wet7_33408 && !white2_33385)) {
{
(void)({ const Value t61485 = ({ const Value t61484[] = {K2_33357}; call(G.sheen_3232, undefined, t61484, uint32_t(1)); }); set(c2_33366, NM(27), t61485, SITE(38337)); t61485; });
(void)({ const Value t61486 = c2_33366; invoke(t61486, NM(204), SITE(38338), nullptr, uint32_t(0)); });
if (equal(k_33406, TX(50))) {
{
(void)({ const Value t61491 = ({ const Value t61487[] = {({ const Value t61488[] = {z_33359, ({ const Value t61489 = L5_33367; ({ const Value t61490[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61489, NM(193), SITE(38339), t61490, uint32_t(1)); }); })}; call(tone3_33374, undefined, t61488, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33407))))}; call(css12_33368, undefined, t61487, uint32_t(2)); }); set(c2_33366, NM(27), t61491, SITE(38340)); t61491; });
(void)({ const Value t61492 = c2_33366; invoke(t61492, NM(204), SITE(38341), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33413 = (equal(k_33406, TX(2388)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33406, TX(57)) ? ({ const Value t61493[] = {({ const Value t61494[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61495[] = {u_33407, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61495, uint32_t(3)); })}; call(mixc18_33369, undefined, t61494, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61497 = (num(({ const Value t61496[] = {u_33407, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61496, uint32_t(3)); })) * 0.7); (t61497 + (num(f3780(3.0, sd_33377, i_33390, n3_33358)) * 0.12)); }))}; call(mixc18_33369, undefined, t61493, uint32_t(3)); }) : (equal(k_33406, TX(2182)) ? ({ const Value t61498[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61499[] = {add(u_33407, Value((0.3 * (num(f3780(3.0, sd_33377, i_33390, n3_33358)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61499, uint32_t(3)); })}; call(mixc18_33369, undefined, t61498, uint32_t(3)); }) : ({ const Value t61500[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3780(4.0, sd_33377, i_33390, n3_33358)}; call(mixc18_33369, undefined, t61500, uint32_t(3)); }))));
(void)({ const Value t61507 = ({ const Value t61501[] = {({ const Value t61502[] = {z_33359, ({ const Value t61503 = K2_33357; ({ const Value t61504[] = {({ const Value t61505 = L5_33367; ({ const Value t61506[] = {q2_33413}; invoke(t61505, NM(193), SITE(38342), t61506, uint32_t(1)); }); }), Value(1.0)}; invoke(t61503, NM(512), SITE(38343), t61504, uint32_t(2)); }); })}; call(tone3_33374, undefined, t61502, uint32_t(2)); })}; call(css12_33368, undefined, t61501, uint32_t(1)); }); set(c2_33366, NM(27), t61507, SITE(38344)); t61507; });
(void)({ const Value t61508 = c2_33366; invoke(t61508, NM(204), SITE(38345), nullptr, uint32_t(0)); });
}
}
if (((less(z_33359, Value(260.0), 2) && less(get(L5_33367, NM(502), SITE(38346)), Value(0.05), 1)) && !white2_33385)) {
{
Value e1_33414 = ({ const Value t61509[] = {Value(Jround(({ double t61510 = (num(r22_33399) - num(l2_33398)); (t61510 / (equal(k_33406, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61509, uint32_t(3)); }); Value G23_33415 = ({ const Value t61512 = rows6_33383; const Value t61513 = k_33406; Value t61511 = element(t61512, t61513); if (!truthy(t61511)) { t61511 = made(SHAPE(604), {({ Value t61514 = made(SHAPE(605), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61514, k_33406); }), Value(array())}); put(t61512, t61513, t61511); } t61511; });
if (!equal(k_33406, TX(634))) {
{ double e_33416 = 1.0;
for (; less(Value(e_33416), e1_33414, 0); (e_33416 = (e_33416 + 1.0))) {
(void)({ const Value t61516 = get(G23_33415, NM(117), SITE(38347)); ({ const Value t61517[] = {listed({f3782((e_33416 / num(e1_33414)), 0.04, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403), f3782(({ double t61518 = (e_33416 / num(e1_33414)); (t61518 + (0.004 * (num(f3780(6.0, sd_33377, i_33390, n3_33358)) - 0.5))); }), 0.97, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)})}; invoke(t61516, NM(2), SITE(38348), t61517, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61519 = bunds_33382; ({ const Value t61520[] = {listed({f3782(0.0, 0.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403), f3782(0.0, 1.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)}), listed({f3782(0.0, 1.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403), f3782(1.0, 1.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)})}; invoke(t61519, NM(2), SITE(38349), t61520, uint32_t(2)); }); });
}
} }
for (Keys t61521(rows6_33383); t61521.next();) { Value k_33417 = t61521.now();
{
Value q2_33418 = element(rows6_33383, k_33417);
(void)({ const Value t61522 = c2_33366; invoke(t61522, NM(119), SITE(38350), nullptr, uint32_t(0)); });
for (Walk t61523(get(q2_33418, NM(117), SITE(38351))); t61523.next();) { const Value t61524 = listOf(t61523.now()); Value a2_33419 = element(t61524, 0.0); Value b_33420 = element(t61524, 1.0);
{
(void)({ const Value t61525 = c2_33366; ({ const Value t61526[] = {element(a2_33419, 0.0), element(a2_33419, 1.0)}; invoke(t61525, NM(326), SITE(38352), t61526, uint32_t(2)); }); });
(void)({ const Value t61527 = c2_33366; ({ const Value t61528[] = {element(b_33420, 0.0), element(b_33420, 1.0)}; invoke(t61527, NM(276), SITE(38353), t61528, uint32_t(2)); }); });
}
}
if (equal(k_33417, TX(50))) {
(void)({ const Value t61529 = c2_33366; ({ const Value t61530[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61529, NM(445), SITE(38354), t61530, uint32_t(1)); }); });
}
if (equal(k_33417, TX(2183))) {
(void)({ const Value t61531 = c2_33366; ({ const Value t61532[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61531, NM(445), SITE(38355), t61532, uint32_t(1)); }); });
}
(void)({ const Value t61536 = ({ const Value t61533[] = {({ const Value t61534 = L5_33367; ({ const Value t61535[] = {get(q2_33418, NM(779), SITE(38356))}; invoke(t61534, NM(193), SITE(38357), t61535, uint32_t(1)); }); }), Value((equal(k_33417, TX(50)) ? 0.8 : 0.28))}; call(css12_33368, undefined, t61533, uint32_t(2)); }); set(c2_33366, NM(289), t61536, SITE(38358)); t61536; });
(void)({ const double t61537 = (equal(k_33417, TX(50)) ? 1.1 : 0.7); set(c2_33366, NM(290), Value(t61537), SITE(38359)); t61537; });
(void)({ const Value t61538 = c2_33366; invoke(t61538, NM(291), SITE(38360), nullptr, uint32_t(0)); });
(void)({ const Value t61539 = c2_33366; ({ const Value t61540[] = {Value(array())}; invoke(t61539, NM(445), SITE(38361), t61540, uint32_t(1)); }); });
}
}
(void)({ const Value t61541 = c2_33366; invoke(t61541, NM(119), SITE(38362), nullptr, uint32_t(0)); });
for (Walk t61542(bunds_33382); t61542.next();) { const Value t61543 = listOf(t61542.now()); Value a2_33421 = element(t61543, 0.0); Value b_33422 = element(t61543, 1.0);
{
(void)({ const Value t61544 = c2_33366; ({ const Value t61545[] = {element(a2_33421, 0.0), element(a2_33421, 1.0)}; invoke(t61544, NM(326), SITE(38363), t61545, uint32_t(2)); }); });
(void)({ const Value t61546 = c2_33366; ({ const Value t61547[] = {element(b_33422, 0.0), element(b_33422, 1.0)}; invoke(t61546, NM(276), SITE(38364), t61547, uint32_t(2)); }); });
}
}
(void)({ const Value t61555 = ({ const Value t61548[] = {({ const Value t61549[] = {({ const Value t61550[] = {z_33359, ({ const Value t61551 = K2_33357; ({ const Value t61552[] = {({ const Value t61553 = L5_33367; ({ const Value t61554[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61553, NM(193), SITE(38365), t61554, uint32_t(1)); }); }), Value(1.0)}; invoke(t61551, NM(512), SITE(38366), t61552, uint32_t(2)); }); })}; call(tone3_33374, undefined, t61550, uint32_t(2)); }), get(L5_33367, NM(104), SITE(38367)), Value(0.2)}; call(mixc18_33369, undefined, t61549, uint32_t(3)); }), Value(0.95)}; call(css12_33368, undefined, t61548, uint32_t(2)); }); set(c2_33366, NM(289), t61555, SITE(38368)); t61555; });
(void)({ const Value t61557 = ({ const Value t61556[] = {Value((0.42 * m3_33384)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61556, uint32_t(3)); }); set(c2_33366, NM(290), t61557, SITE(38369)); t61557; });
(void)({ const Value t61558 = c2_33366; invoke(t61558, NM(291), SITE(38370), nullptr, uint32_t(0)); });
return undefined;
}
// street5 123032
Value f3810(Value K2_33655, double Z7_33656, double G23_33657, Value looks_33658, Value draw5_33659, Value o_33660) { Globals& G = *now_; if (missing(o_33660)) o_33660 = Value(object()); 
const Value t62025 = K2_33655; needObject(t62025); Value world_33661 = get(t62025, NM(515), SITE(38629)); Value box11_33662 = get(t62025, NM(488), SITE(38630)); Value right3_33663 = get(t62025, NM(526), SITE(38631)); Value PX_33664 = get(t62025, NM(523), SITE(38632)); Value PY_33665 = get(t62025, NM(524), SITE(38633)); Value f3_33666 = get(t62025, NM(116), SITE(38634)); Value dz_33667 = get(t62025, NM(517), SITE(38635)); Value s2_33668 = get(t62025, NM(103), SITE(38636)); Value around2_33669 = get(t62025, NM(450), SITE(38637)); Value clearOf_33670 = get(t62025, NM(530), SITE(38638)); Value c2_33671 = get(t62025, NM(186), SITE(38639)); double m3_33672 = (num(f3_33666) / num(add(Value(Z7_33656), dz_33667))); double a2_33673 = (std::floor(((num(s2_33668) - ((({ Value t62027 = ({ const Value t62026[] = {s2_33668, Value(Z7_33656)}; call(PX_33664, undefined, t62026, uint32_t(2)); }); (num(t62027) - num(get(box11_33662, NM(7), SITE(38640)))); }) + 30.0) / m3_33672)) / G23_33657)) - 1.0); double b_33674 = std::ceil((num(add(s2_33668, Value((((num(right3_33663) - num(({ const Value t62028[] = {s2_33668, Value(Z7_33656)}; call(PX_33664, undefined, t62028, uint32_t(2)); }))) + 30.0) / m3_33672)))) / G23_33657)); Value ink2_33675 = ({ const Value t62029 = K2_33655; ({ const Value t62030[] = {get(K2_33655, NM(49), SITE(38641)), Value(0.5)}; invoke(t62029, NM(479), SITE(38642), t62030, uint32_t(2)); }); }); Value B14_33676 = get(get(get(K2_33655, NM(515), SITE(38643)), NM(104), SITE(38644)), NM(1192), SITE(38645)); Value sights9_33677 = ({ const Value t62031 = around2_33669; ({ const Value t62032[] = {Value(function(w3811, "", 1, {}, 2))}; invoke(t62031, NM(70), SITE(38646), t62032, uint32_t(1)); }); });
(void)({ const double t62033 = 0.8; set(c2_33671, NM(290), Value(t62033), SITE(38647)); t62033; });
for (Walk t62034(({ const Value t62037 = ({ const Value t62035 = global(NM(122), SITE(38648)); ({ const Value t62036[] = {made(SHAPE(6), {Value(((b_33674 - a2_33673) + 1.0))}), Value(function(w3812, "", 2, {Value(a2_33673)}, 2))}; invoke(t62035, NM(123), SITE(38649), t62036, uint32_t(2)); }); }); ({ const Value t62038[] = {Value(function(w3813, "", 2, {Value(G23_33657), s2_33668}, 2))}; invoke(t62037, NM(78), SITE(38650), t62038, uint32_t(1)); }); })); t62034.next();) { Value i_33683 = t62034.now();
{
double X_33684 = (num(i_33683) * G23_33657); double mid6_33685 = (X_33684 + (G23_33657 / 2.0)); Value l_33686 = ({ const Value t62039[] = {K2_33655, Value(mid6_33685)}; call(G.lookAt2_3985, undefined, t62039, uint32_t(2)); });
if (truthy(({ const Value t62052 = ({ const bool t62046 = ((!truthy(l_33686) || !truthy(({ const Value t62040 = looks_33658; ({ const Value t62041[] = {get(l_33686, NM(256), SITE(38651))}; invoke(t62040, NM(443), SITE(38652), t62041, uint32_t(1)); }); }))) || !truthy(({ const Value t62042[] = {Value(mid6_33685), Value(((G23_33657 / 2.0) + 9.0))}; call(clearOf_33670, undefined, t62042, uint32_t(2)); }))); t62046 ? Value(t62046) : ({ const bool t62045 = !truthy(get(o_33660, NM(292), SITE(38653))); !t62045 ? Value(t62045) : ({ const Value t62043 = sights9_33677; ({ const Value t62044[] = {Value(function(w3814, "", 1, {Value(mid6_33685), B14_33676, Value(G23_33657)}, 2))}; invoke(t62043, NM(73), SITE(38654), t62044, uint32_t(1)); }); }); }); }); truthy(t62052) ? t62052 : ({ Value t62048; t62048 = ({ const Value t62049 = o_33660; const Value t62050 = get(t62049, NM(1764), SITE(38655)); if (t62050.none()) goto L62047; ({ const Value t62051[] = {Value(mid6_33685), l_33686}; call(t62050, t62049, t62051, uint32_t(2)); }); }); L62047: t62048; }); }))) {
continue;
}
Value H7_33687 = ((Z7_33656 < 52.0) ? ({ const Value t62053 = world_33661; ({ const Value t62054[] = {Value(mid6_33685)}; invoke(t62053, NM(42), SITE(38656), t62054, uint32_t(1)); }); }) : Value(({ Value t62059 = ({ const Value t62055 = world_33661; ({ const Value t62056[] = {Value(mid6_33685)}; invoke(t62055, NM(42), SITE(38657), t62056, uint32_t(1)); }); }); Jmin(num(t62059), num(add(({ const Value t62057 = get(K2_33655, NM(104), SITE(38658)); ({ const Value t62058[] = {Value(mid6_33685), Value(Z7_33656)}; invoke(t62057, NM(81), SITE(38659), t62058, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t62060[] = {K2_33655, ({ const Value t62061[] = {K2_33655, ({ const Value t62062[] = {Value(X_33684), Value(Z7_33656)}; call(PX_33664, undefined, t62062, uint32_t(2)); }), add(({ const Value t62063[] = {H7_33687, Value(Z7_33656)}; call(PY_33665, undefined, t62063, uint32_t(2)); }), Value(1.0)), Value(m3_33672), ink2_33675}; call(G.pen6_3919, undefined, t62061, uint32_t(5)); }), Value(function(w3815, "", 1, {world_33661, Value(Z7_33656), i_33683}, 2)), i_33683, Value(G23_33657), Value(X_33684), l_33686}; call(draw5_33659, undefined, t62060, uint32_t(7)); });
}
}
return undefined;
}
// function 123427
Value w3844(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33923 = c.fn->held_()[0]; const double w_33924 = num(c.fn->held_()[1]); const Value s2_33926 = c.fn->held_()[2];  Value K3_33944 = c[0]; Value P16_33945 = c[1]; 
return ({ const Value t62789[] = {K3_33944, P16_33945, add(a2_33923, Value((w_33924 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62790[] = {listed({TX(2428), TX(2406), TX(2429)}), ({ const Value t62791[] = {s2_33926, Value(9.0)}; call(G.hash_268, undefined, t62791, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62790, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3941, undefined, t62789, uint32_t(10)); });
}
// function 123601
Value w3868(const Call& c) { (void)c;   const Value a2_34071 = c.fn->held_()[0]; const Value w_34072 = c.fn->held_()[1]; const double g_34081 = num(c.fn->held_()[2]);  Value __34089 = c[0]; Value e_34090 = c[1]; 
return listed({listed({({ Value t63086 = add(a2_34071, Value(1.0)); add(t63086, Value(({ double t63085 = (num(e_34090) * (num(w_34072) - 2.0)); (t63085 / Jround((num(w_34072) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t63088 = add(a2_34071, Value(1.0)); add(t63088, Value(({ double t63087 = (num(e_34090) * (num(w_34072) - 2.0)); (t63087 / Jround((num(w_34072) / 3.0))); }))); }), Value((g_34081 - 1.0))})});
}
// H7 124151
Value f3925(Value X_34489, Value world_34482) { 
return ({ const Value t64135 = world_34482; ({ const Value t64136[] = {X_34489}; invoke(t64135, NM(42), SITE(39679), t64136, uint32_t(1)); }); });
}
// function 124352
Value w3945(const Call& c) { (void)c;   const double x_34582 = num(c.fn->held_()[0]); const Value d_34592 = c.fn->held_()[1]; const double w_34583 = num(c.fn->held_()[2]); const double h4_34587 = num(c.fn->held_()[3]);  Value __34593 = c[0]; Value e_34594 = c[1]; 
return listed({listed({Value(({ double t64366 = ((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - (w_34583 * 0.13)); (t64366 + (((num(e_34594) * w_34583) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64367 = ((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - (w_34583 * 0.13)); (t64367 + (((num(e_34594) * w_34583) * 0.26) / 6.0)); })), Value(h4_34587)})});
}
// r4 124389
Value f3950(double n3_34628, double s2_34613) { Globals& G = *now_; 
return ({ const Value t64456[] = {Value(s2_34613), Value(n3_34628), Value(61.0)}; call(G.hash_268, undefined, t64456, uint32_t(3)); });
}
// function 127696
Value w4043(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35440 = c.fn->held_()[0]; const Value K2_35438 = c.fn->held_()[1]; const Value n3_35439 = c.fn->held_()[2]; const Value i0_35441 = c.fn->held_()[3]; const Value N8_35442 = c.fn->held_()[4]; const Value x02_35443 = c.fn->held_()[5]; const Value dx_35444 = c.fn->held_()[6]; const Value SP_35445 = c.fn->held_()[7]; const Value Y_35446 = c.fn->held_()[8]; const Value A3_35447 = c.fn->held_()[9]; const Value B14_35448 = c.fn->held_()[10];   
if (truthy(({ const bool t66794 = equal(z_35440, Value(15000.0)); !t66794 ? Value(t66794) : ({ const Value t66793 = f4042(TX(2560), A3_35447, B14_35448); truthy(t66793) ? t66793 : f4042(TX(2561), A3_35447, B14_35448); }); }))) {
(void)f3769(K2_35438);
}
if (truthy(({ const bool t66795 = (less(z_35440, Value(1800.0), 2) && less(z_35440, Value(480.0), 1)); !t66795 ? Value(t66795) : f4042(TX(2562), A3_35447, B14_35448); }))) {
(void)f3793(K2_35438, n3_35439, z_35440, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446);
}
if (truthy(({ const Value t66798 = ({ const Value t66797 = element(G.FIELD4_4106, z_35440); truthy(t66797) ? t66797 : Value((equal(z_35440, Value(53.0)) && less(({ const Value t66796[] = {get(K2_35438, NM(515), SITE(41018)), get(K2_35438, NM(103), SITE(41019)), Value((-1.0))}; call(G.tarAt_1495, undefined, t66796, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66798) ? t66798 : f4042(TX(2184), A3_35447, B14_35448); }))) {
(void)f3777(K2_35438, n3_35439, z_35440, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446);
}
if (truthy(({ const Value t66799 = element(G.FIELD4_4106, z_35440); !truthy(t66799) ? t66799 : f4042(TX(1293), A3_35447, B14_35448); }))) {
(void)f3784(K2_35438, n3_35439, z_35440, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446);
}
return undefined;
}
// rows6 130283
double f4211(double H7_36478, Value afar2_36442) { 
return (truthy(afar2_36442) ? ((H7_36478 < 1.2) ? 3.0 : 4.0) : ((H7_36478 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36478 * 0.8))))));
}
// bedOf2 130285
double f4213(Value X_36480, double v_36481, double mid6_36452, Value Q6_36443, Value cut3_36439, Value sd_36444) { Globals& G = *now_; 
return ({ double t68505 = ({ double t68504 = ({ double t68502 = (v_36481 + ({ double t68500 = (num(X_36480) - mid6_36452); (t68500 * num((equal(get(Q6_36443, NM(152), SITE(42286)), Value(21.0)) ? get(cut3_36439, NM(1073), SITE(42285)) : Value(0.0)))); })); (t68502 + (1.1 * num(({ const Value t68501[] = {sd_36444, Value(990.0), Value((num(X_36480) / 17.0))}; call(G.noise_269, undefined, t68501, uint32_t(3)); })))); }); (t68504 + (0.35 * num(({ const Value t68503[] = {sd_36444, Value(991.0), Value((num(X_36480) / 4.3))}; call(G.noise_269, undefined, t68503, uint32_t(3)); })))); }); (t68505 / num(get(Q6_36443, NM(835), SITE(42287)))); });
}
// g 131356
Value f4349(Value v_37594, Value S44_37550, double z_37590, double mid6_37558) { 
return listed({({ Value t70237 = element(v_37594, 0.0); add(t70237, Value((({ Value t70236 = element(v_37594, 0.0); less(t70236, Value((num(({ Value t70235 = get(S44_37550, NM(60), SITE(43441)); add(t70235, get(S44_37550, NM(129), SITE(43442))); })) / 2.0)), 1); }) ? z_37590 : (-z_37590)))); }), ({ Value t70238 = element(v_37594, 1.0); add(t70238, Value((less(element(v_37594, 1.0), Value(mid6_37558), 1) ? z_37590 : (-z_37590)))); })});
}
// along4 134860
Value f4459(Value o_38578, double f3_38579, double w_38580, Value out10_38556, Value a2_38553, Value b_38554) { if (missing(f3_38579)) f3_38579 = 0.66; if (missing(w_38580)) w_38580 = 0.05; 
return ({ const Value t71870 = out10_38556; ({ const Value t71871[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38553) / 50.0)) * 50.0)), o_38578}), listed({Value((std::ceil((num(b_38554) / 50.0)) * 50.0)), o_38578})}), Value(w_38580), listed({Value(f3_38579), Value(f3_38579), Value(f3_38579)})})}; invoke(t71870, NM(2), SITE(44240), t71871, uint32_t(1)); }); });
}
// line10 134898
Value f4465(Value p_38617, double w_38618, double f3_38619, double z_38620, Value out10_38556) { 
return ({ const Value t71936 = out10_38556; ({ const Value t71937[] = {made(SHAPE(681), {p_38617, Value(w_38618), listed({Value(f3_38619), Value(f3_38619), Value(f3_38619)}), Value(z_38620)})}; invoke(t71936, NM(2), SITE(44249), t71937, uint32_t(1)); }); });
}
// marks 135146
Value w4500(const Call& c) { (void)c;      
return Value(array());
}
// shape9 137421
Value f4574(Value notes_39548, Value H7_39549) { Globals& G = *now_; if (missing(H7_39549)) H7_39549 = Value(object()); 
Value G23_39550 = get(H7_39549, NM(611), SITE(44809));
Value l_39551 = Value(array()); Value L5_39552 = ({ const Value t73230 = notes_39548; ({ const Value t73231[] = {Value(function(w4575, "", 1, {H7_39549}, 2))}; invoke(t73230, NM(70), SITE(44810), t73231, uint32_t(1)); }); });
for (Walk t73232(L5_39552); t73232.next();) { Value q2_39558 = t73232.now();
{
(void)({ const double t73239 = (truthy(G23_39550) ? ({ Value t73237 = ({ const Value t73233[] = {get(q2_39558, NM(321), SITE(44811))}; call(G23_39550, undefined, t73233, uint32_t(1)); }); Value t73238 = ({ const Value t73234[] = {Value((num(({ Value t73235 = get(q2_39558, NM(321), SITE(44812)); add(t73235, get(q2_39558, NM(322), SITE(44813))); })) / 2.0))}; call(G23_39550, undefined, t73234, uint32_t(1)); }); Jmax(Jmax(num(t73237), num(t73238)), num(({ const Value t73236[] = {get(q2_39558, NM(322), SITE(44814))}; call(G23_39550, undefined, t73236, uint32_t(1)); }))); }) : 0.0); set(q2_39558, NM(127), Value(t73239), SITE(44815)); t73239; });
(void)({ const Value t73250 = ({ const bool t73249 = !truthy(get(H7_39549, NM(97), SITE(44816))); !t73249 ? Value(t73249) : ({ const Value t73248 = ({ const Value t73242 = ({ const Value t73240[] = {get(q2_39558, NM(186), SITE(44817))}; call(G.green4_4516, undefined, t73240, uint32_t(1)); }); !truthy(t73242) ? t73242 : ({ const Value t73241 = get(q2_39558, NM(15), SITE(44818)); truthy(t73241) ? t73241 : Value(less(lengthOf(get(q2_39558, NM(124), SITE(44819)), SITE(44820)), Value(14.0), 1)); }); }); truthy(t73248) ? t73248 : ({ const Value t73247 = ({ const Value t73244 = ({ const Value t73243[] = {get(q2_39558, NM(186), SITE(44821))}; call(G.leafy__4517, undefined, t73243, uint32_t(1)); }); !truthy(t73244) ? t73244 : Value(less(get(q2_39558, NM(4), SITE(44822)), Value(14.0), 0)); }); !truthy(t73247) ? t73247 : ({ const bool t73246 = less(lengthOf(get(q2_39558, NM(124), SITE(44823)), SITE(44824)), Value(5.0), 1); t73246 ? Value(t73246) : ({ const Value t73245 = get(q2_39558, NM(15), SITE(44825)); !truthy(t73245) ? t73245 : Value(less(get(q2_39558, NM(368), SITE(44826)), Value(1.0), 1)); }); }); }); }); }); set(q2_39558, NM(1082), t73250, SITE(44827)); t73250; });
(void)({ const Value t73259 = ({ const Value t73258 = ({ const Value t73254 = ({ const Value t73252 = ({ const Value t73251[] = {get(q2_39558, NM(186), SITE(44828))}; call(G.green4_4516, undefined, t73251, uint32_t(1)); }); !truthy(t73252) ? t73252 : Value(less(get(q2_39558, NM(140), SITE(44829)), Value(1.2), 0)); }); !truthy(t73254) ? t73254 : Value(({ Value t73253 = get(q2_39558, NM(368), SITE(44830)); less(t73253, add(get(q2_39558, NM(127), SITE(44831)), Value(0.6)), 0); })); }); truthy(t73258) ? t73258 : Value(((((((({ Value t73255 = get(q2_39558, NM(4), SITE(44832)); less(t73255, Value((5.0 * num(get(q2_39558, NM(140), SITE(44833))))), 1); }) && ({ Value t73256 = get(q2_39558, NM(368), SITE(44834)); less(t73256, add(get(q2_39558, NM(127), SITE(44835)), Value(0.8)), 0); })) && less(get(q2_39558, NM(140), SITE(44836)), Value(5.0), 0)) && less(lengthOf(get(q2_39558, NM(124), SITE(44837)), SITE(44838)), Value(9.0), 0)) && less(get(q2_39558, NM(204), SITE(44839)), Value(0.97), 0)) && ({ Value t73257 = get(q2_39558, NM(369), SITE(44840)); less(t73257, add(get(q2_39558, NM(127), SITE(44841)), Value(5.0)), 0); })) && !truthy(get(H7_39549, NM(433), SITE(44842))))); }); set(q2_39558, NM(1399), t73259, SITE(44843)); t73259; });
Value t_39559 = ({ const Value t73260[] = {get(q2_39558, NM(124), SITE(44844)), ({ Value t73261 = get(q2_39558, NM(368), SITE(44845)); add(t73261, Value((num(get(q2_39558, NM(140), SITE(44846))) * 0.93))); })}; call(G.span5_4511, undefined, t73260, uint32_t(2)); }); Value b_39560 = ({ const Value t73262[] = {get(q2_39558, NM(124), SITE(44847)), ({ Value t73263 = get(q2_39558, NM(368), SITE(44848)); add(t73263, Value((num(get(q2_39558, NM(140), SITE(44849))) * 0.07))); })}; call(G.span5_4511, undefined, t73262, uint32_t(2)); });
(void)({ const double t73265 = (truthy(t_39559) ? ({ Value t73264 = element(t_39559, 1.0); (num(t73264) - num(element(t_39559, 0.0))); }) : 0.0); set(q2_39558, NM(13), Value(t73265), SITE(44850)); t73265; });
(void)({ const Value t73267 = (truthy(b_39560) ? Value(({ Value t73266 = element(b_39560, 1.0); (num(t73266) - num(element(b_39560, 0.0))); })) : get(q2_39558, NM(4), SITE(44851))); set(q2_39558, NM(433), t73267, SITE(44852)); t73267; });
(void)({ const double t73269 = (truthy(t_39559) ? ({ Value t73268 = element(t_39559, 0.0); (num(t73268) - num(get(q2_39558, NM(321), SITE(44853)))); }) : (num(get(q2_39558, NM(4), SITE(44854))) / 2.0)); set(q2_39558, NM(799), Value(t73269), SITE(44855)); t73269; });
(void)({ const double t73271 = (truthy(t_39559) ? ({ Value t73270 = get(q2_39558, NM(322), SITE(44856)); (num(t73270) - num(element(t_39559, 1.0))); }) : (num(get(q2_39558, NM(4), SITE(44857))) / 2.0)); set(q2_39558, NM(1865), Value(t73271), SITE(44858)); t73271; });
}
}

Value roofs_39554 = construct(global(NM(653), SITE(44859)), nullptr, uint32_t(0));
if (!truthy(get(H7_39549, NM(1866), SITE(44860)))) {
(void)({ const Value t73272 = L5_39552; ({ const Value t73273[] = {Value(function(w4577, "", 2, {notes_39548, L5_39552, roofs_39554}, 2))}; invoke(t73272, NM(21), SITE(44861), t73273, uint32_t(1)); }); });
}

for (Walk t73274(L5_39552); t73274.next();) { Value q2_39583 = t73274.now();
{
if (truthy(({ const Value t73276 = ({ const Value t73275 = get(q2_39583, NM(1867), SITE(44862)); truthy(t73275) ? t73275 : get(q2_39583, NM(1082), SITE(44863)); }); truthy(t73276) ? t73276 : get(q2_39583, NM(1399), SITE(44864)); }))) {
continue;
}
Value roof6_39584 = ({ const Value t73277 = roofs_39554; ({ const Value t73278[] = {q2_39583}; invoke(t73277, NM(75), SITE(44865), t73278, uint32_t(1)); }); }); double mid6_39585 = (num(({ Value t73279 = get(q2_39583, NM(321), SITE(44866)); add(t73279, get(q2_39583, NM(322), SITE(44867))); })) / 2.0); bool foot8_39586 = (({ Value t73282 = get(q2_39583, NM(368), SITE(44868)); less(t73282, ({ Value t73281 = get(q2_39583, NM(127), SITE(44869)); add(t73281, ({ const Value t73280 = get(H7_39549, NM(191), SITE(44870)); !t73280.none() ? t73280 : Value(1.35); })); }), 0); }) || ((((((({ Value t73283 = get(H7_39549, NM(191), SITE(44871)); equal(t73283, ({ 0.0; undefined; })); }) && ({ Value t73284 = get(q2_39583, NM(368), SITE(44872)); less(t73284, add(get(q2_39583, NM(127), SITE(44873)), Value(3.4)), 0); })) && less(get(q2_39583, NM(140), SITE(44874)), Value(4.0), 1)) && less(get(q2_39583, NM(4), SITE(44875)), Value(4.0), 1)) && !truthy(get(q2_39583, NM(1868), SITE(44876)))) && f4576(q2_39583)) && !truthy(({ const Value t73285 = l_39551; ({ const Value t73286[] = {Value(function(w4581, "", 1, {q2_39583}, 2))}; invoke(t73285, NM(73), SITE(44877), t73286, uint32_t(1)); }); }))));
if (truthy(get(q2_39583, NM(1868), SITE(44878)))) {
{
Value s2_39591 = ({ const Value t73287[] = {q2_39583, null, TX(2612)}; call(G.make4_4521, undefined, t73287, uint32_t(3)); });
(void)({ const bool t73288 = true; set(s2_39591, NM(136), Value(t73288), SITE(44879)); t73288; });
(void)({ const Value t73289 = l_39551; ({ const Value t73290[] = {s2_39591}; invoke(t73289, NM(2), SITE(44880), t73290, uint32_t(1)); }); });
continue;
}
}
Value on14_39587 = ({ const Value t73291 = l_39551; ({ const Value t73292[] = {Value(function(w4582, "", 1, {q2_39583, Value(mid6_39585)}, 2))}; invoke(t73291, NM(1869), SITE(44881), t73292, uint32_t(1)); }); });
if (truthy(({ const Value t73295 = on14_39587; !truthy(t73295) ? t73295 : Value(!truthy(({ const Value t73294 = ({ const Value t73293 = roof6_39584; !truthy(t73293) ? t73293 : Value(foot8_39586); }); !truthy(t73294) ? t73294 : Value(less(get(q2_39583, NM(4), SITE(44882)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39583, NM(4), SITE(44883)), Value(0.25), 1) && less(get(q2_39583, NM(4), SITE(44884)), Value(4.0), 0)) && less(get(q2_39583, NM(140), SITE(44885)), Value(0.4), 1)) && less(get(q2_39583, NM(140), SITE(44886)), Value(3.4), 0)) && less(lengthOf(get(q2_39583, NM(124), SITE(44887)), SITE(44888)), Value(7.0), 0)) && ({ Value t73296 = get(q2_39583, NM(4), SITE(44889)); less(t73296, Value((num(get(on14_39587, NM(4), SITE(44890))) * 0.6)), 0); })) && less(({ const Value t73297[] = {get(q2_39583, NM(186), SITE(44891)), get(on14_39587, NM(186), SITE(44892))}; call(G.far5_4515, undefined, t73297, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39583, NM(204), SITE(44893)), Value(0.8), 1)) && !({ Value t73298 = get(q2_39583, NM(368), SITE(44894)); less(t73298, add(get(on14_39587, NM(368), SITE(44895)), Value(0.35)), 0); }))) {
(void)({ const Value t73299 = get(on14_39587, NM(495), SITE(44896)); ({ const Value t73300[] = {q2_39583}; invoke(t73299, NM(2), SITE(44897), t73300, uint32_t(1)); }); });
}
if (((({ Value t73301 = get(q2_39583, NM(4), SITE(44898)); less(t73301, Value((0.8 * num(get(on14_39587, NM(4), SITE(44899))))), 1); }) && ({ Value t73302 = get(q2_39583, NM(140), SITE(44900)); less(t73302, Value((0.4 * num(get(on14_39587, NM(140), SITE(44901))))), 0); })) && less(get(q2_39583, NM(204), SITE(44902)), Value(0.9), 1))) {
(void)({ const Value t73304 = add(({ const Value t73303 = get(on14_39587, NM(1069), SITE(44903)); truthy(t73303) ? t73303 : Value(0.0); }), Value(1.0)); set(on14_39587, NM(1069), t73304, SITE(44904)); t73304; });
}
({ const Value t73305 = on14_39587; const Value t73307 = get(t73305, NM(1716), SITE(44905)); const double t73308 = (num(t73307) + 1.0); set(t73305, NM(1716), Value(t73308), SITE(44906)); t73308; });
continue;
}
}
if (((less(get(q2_39583, NM(204), SITE(44907)), Value(0.5), 0) && less(lengthOf(get(q2_39583, NM(124), SITE(44908)), SITE(44909)), Value(4.0), 1)) && less(get(q2_39583, NM(4), SITE(44910)), Value(2.0), 1))) {
{
Value s2_39593 = ({ const Value t73309 = l_39551; ({ const Value t73310[] = {Value(function(w4583, "", 1, {q2_39583}, 2))}; invoke(t73309, NM(1869), SITE(44911), t73310, uint32_t(1)); }); });
if (truthy(({ const Value t73311 = s2_39593; !truthy(t73311) ? t73311 : Value(!truthy(get(s2_39593, NM(1274), SITE(44912)))); }))) {
{
(void)({ const Value t73312 = q2_39583; set(s2_39593, NM(1274), t73312, SITE(44913)); t73312; });
continue;
}
}
}
}
if (foot8_39586) {
{
if (!f4576(q2_39583)) {
{
if ((((less(get(q2_39583, NM(4), SITE(44914)), Value(0.9), 1) && less(get(q2_39583, NM(4), SITE(44915)), Value(2.2), 0)) && less(get(q2_39583, NM(140), SITE(44916)), Value(5.0), 1)) && less(get(q2_39583, NM(204), SITE(44917)), Value(0.5), 1))) {
(void)({ const Value t73313 = l_39551; ({ const Value t73314[] = {({ const Value t73315[] = {q2_39583, null, TX(1990)}; call(G.make4_4521, undefined, t73315, uint32_t(3)); })}; invoke(t73313, NM(2), SITE(44918), t73314, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73316 = l_39551; ({ const Value t73317[] = {({ const Value t73318[] = {q2_39583, roof6_39584, TX(509)}; call(G.make4_4521, undefined, t73318, uint32_t(3)); })}; invoke(t73316, NM(2), SITE(44919), t73317, uint32_t(1)); }); });
continue;
}
}
Value under13_39588 = ({ const Value t73319 = l_39551; ({ const Value t73320[] = {Value(function(w4584, "", 1, {q2_39583}, 2))}; invoke(t73319, NM(1869), SITE(44920), t73320, uint32_t(1)); }); });
const Value t73321 = listOf(f4580(mid6_39585, l_39551)); Value t_39589 = element(t73321, 0.0);
if (truthy(({ const Value t73326 = ({ const Value t73325 = ({ const Value t73322 = under13_39588; !truthy(t73322) ? t73322 : Value(less(get(q2_39583, NM(4), SITE(44921)), Value(0.35), 1)); }); !truthy(t73325) ? t73325 : Value((less(get(q2_39583, NM(140), SITE(44922)), Value(0.5), 1) || ((less(get(q2_39583, NM(140), SITE(44923)), Value(0.4999), 1) && ({ Value t73323 = get(H7_39549, NM(15), SITE(44924)); !equal(t73323, ({ 0.0; undefined; })); })) && ({ Value t73324 = get(under13_39588, NM(140), SITE(44925)); less(t73324, get(H7_39549, NM(15), SITE(44926)), 3); })))); }); !truthy(t73326) ? t73326 : Value(less(get(q2_39583, NM(204), SITE(44927)), Value(0.4), 1)); }))) {
{
if ((({ Value t73327 = get(q2_39583, NM(369), SITE(44928)); less(t73327, Value((num(t_39589) - 0.15)), 0); }) && !truthy(({ const Value t73332 = ({ const Value t73330 = ({ const Value t73329 = ({ const Value t73328 = get(under13_39588, NM(491), SITE(44929)); !truthy(t73328) ? t73328 : Value(less(get(q2_39583, NM(4), SITE(44930)), Value(0.8), 1)); }); !truthy(t73329) ? t73329 : Value(less(get(q2_39583, NM(4), SITE(44931)), Value(7.0), 0)); }); !truthy(t73330) ? t73330 : Value(less(get(q2_39583, NM(140), SITE(44932)), Value(0.7), 1)); }); !truthy(t73332) ? t73332 : Value(({ Value t73331 = get(q2_39583, NM(369), SITE(44933)); less(t73331, add(get(under13_39588, NM(369), SITE(44934)), Value(0.3)), 1); })); })))) {
{
({ const Value t73333 = under13_39588; const Value t73335 = get(t73333, NM(1716), SITE(44935)); const double t73336 = (num(t73335) + 1.0); set(t73333, NM(1716), Value(t73336), SITE(44936)); t73336; });
continue;
}
}
if (((((((((!truthy(get(under13_39588, NM(491), SITE(44937))) && equal(lengthOf(get(q2_39583, NM(124), SITE(44938)), SITE(44939)), Value(4.0))) && equal(lengthOf(get(under13_39588, NM(124), SITE(44940)), SITE(44941)), Value(4.0))) && less(get(q2_39583, NM(204), SITE(44942)), Value(0.97), 1)) && less(get(under13_39588, NM(204), SITE(44943)), Value(0.97), 1)) && less(({ const Value t73337[] = {Value(({ Value t73338 = get(q2_39583, NM(321), SITE(44944)); (num(t73338) - num(get(under13_39588, NM(321), SITE(44945)))); }))}; call(G.abs10_4509, undefined, t73337, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73339[] = {Value(({ Value t73340 = get(q2_39583, NM(322), SITE(44946)); (num(t73340) - num(get(under13_39588, NM(322), SITE(44947)))); }))}; call(G.abs10_4509, undefined, t73339, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73341[] = {Value(({ Value t73342 = get(q2_39583, NM(368), SITE(44948)); (num(t73342) - num(get(under13_39588, NM(369), SITE(44949)))); }))}; call(G.abs10_4509, undefined, t73341, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73343[] = {get(q2_39583, NM(186), SITE(44950)), get(under13_39588, NM(186), SITE(44951))}; call(G.far5_4515, undefined, t73343, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73344 = under13_39588; needObject(t73344); Value x02_39597 = get(t73344, NM(321), SITE(44952)); Value x12_39598 = get(t73344, NM(322), SITE(44953)); Value y02_39599 = get(t73344, NM(368), SITE(44954));
(void)({ const Value t73345 = listed({listed({x02_39597, y02_39599}), listed({x12_39598, y02_39599}), listed({x12_39598, get(q2_39583, NM(369), SITE(44955))}), listed({x02_39597, get(q2_39583, NM(369), SITE(44956))})}); set(under13_39588, NM(124), t73345, SITE(44957)); t73345; });
(void)({ const Value t73346 = get(q2_39583, NM(369), SITE(44958)); set(under13_39588, NM(369), t73346, SITE(44959)); t73346; });
(void)({ const double t73347 = (num(get(q2_39583, NM(369), SITE(44960))) - num(y02_39599)); set(under13_39588, NM(140), Value(t73347), SITE(44961)); t73347; });
(void)({ const double t73349 = ({ Value t73348 = get(under13_39588, NM(4), SITE(44962)); (num(t73348) * num(get(under13_39588, NM(140), SITE(44963)))); }); set(under13_39588, NM(863), Value(t73349), SITE(44964)); t73349; });
(void)({ const Value t73351 = add(({ const Value t73350 = get(under13_39588, NM(1069), SITE(44965)); truthy(t73350) ? t73350 : Value(0.0); }), Value(1.0)); set(under13_39588, NM(1069), t73351, SITE(44966)); t73351; });
if (truthy(roof6_39584)) {
(void)({ const Value t73352 = roof6_39584; set(under13_39588, NM(491), t73352, SITE(44967)); t73352; });
}
continue;
}
}
Value s2_39596 = ({ const Value t73353[] = {q2_39583, roof6_39584, TX(2613)}; call(G.make4_4521, undefined, t73353, uint32_t(3)); });
(void)({ const Value t73354 = under13_39588; set(s2_39596, NM(176), t73354, SITE(44968)); t73354; });
(void)({ const Value t73355 = l_39551; ({ const Value t73356[] = {s2_39596}; invoke(t73355, NM(2), SITE(44969), t73356, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39600 = ({ const bool t73359 = (((!truthy(under13_39588) && equal(lengthOf(get(q2_39583, NM(124), SITE(44970)), SITE(44971)), Value(4.0))) && less(get(q2_39583, NM(140), SITE(44972)), Value(2.0), 1)) && less(get(q2_39583, NM(4), SITE(44973)), Value(4.0), 1)); !t73359 ? Value(t73359) : ({ const Value t73357 = l_39551; ({ const Value t73358[] = {Value(function(w4585, "", 1, {q2_39583}, 2))}; invoke(t73357, NM(1869), SITE(44974), t73358, uint32_t(1)); }); }); });
if (truthy(s2_39600)) {
{
(void)({ const Value t73360 = listed({listed({get(q2_39583, NM(321), SITE(44975)), get(s2_39600, NM(369), SITE(44976))}), listed({get(q2_39583, NM(322), SITE(44977)), get(s2_39600, NM(369), SITE(44978))}), listed({get(q2_39583, NM(322), SITE(44979)), get(q2_39583, NM(369), SITE(44980))}), listed({get(q2_39583, NM(321), SITE(44981)), get(q2_39583, NM(369), SITE(44982))})}); set(q2_39583, NM(124), t73360, SITE(44983)); t73360; });
(void)({ const Value t73361 = get(s2_39600, NM(369), SITE(44984)); set(q2_39583, NM(368), t73361, SITE(44985)); t73361; });
(void)({ const double t73363 = ({ Value t73362 = get(q2_39583, NM(369), SITE(44986)); (num(t73362) - num(get(q2_39583, NM(368), SITE(44987)))); }); set(q2_39583, NM(140), Value(t73363), SITE(44988)); t73363; });
Value e_39602 = ({ const Value t73364[] = {q2_39583, null, TX(2613)}; call(G.make4_4521, undefined, t73364, uint32_t(3)); });
(void)({ const Value t73365 = s2_39600; set(e_39602, NM(176), t73365, SITE(44989)); t73365; });
(void)({ const Value t73366 = l_39551; ({ const Value t73367[] = {e_39602}; invoke(t73366, NM(2), SITE(44990), t73367, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39583, NM(140), SITE(44991)), Value(2.6), 1) && less(get(q2_39583, NM(4), SITE(44992)), Value(2.4), 1)) && ({ Value t73368 = get(q2_39583, NM(4), SITE(44993)); less(t73368, Value((1.45 * num(get(q2_39583, NM(140), SITE(44994))))), 0); })) && less(get(q2_39583, NM(204), SITE(44995)), Value(0.55), 1)) && !truthy(get(H7_39549, NM(136), SITE(44996))))) {
{
(void)({ const Value t73369 = l_39551; ({ const Value t73370[] = {({ const Value t73371[] = {q2_39583, roof6_39584, TX(2301)}; call(G.make4_4521, undefined, t73371, uint32_t(3)); })}; invoke(t73369, NM(2), SITE(44997), t73370, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73375 = ((less(get(q2_39583, NM(4), SITE(44998)), Value(1.4), 1) && ({ Value t73372 = get(q2_39583, NM(140), SITE(44999)); less(t73372, Value((truthy(get(H7_39549, NM(136), SITE(45000))) ? 0.3 : 0.8)), 1); })) && ({ Value t73373 = get(q2_39583, NM(204), SITE(45001)); less(t73373, Value((truthy(get(H7_39549, NM(136), SITE(45002))) ? 0.3 : 0.6)), 1); })); !t73375 ? Value(t73375) : ({ const Value t73374 = get(H7_39549, NM(136), SITE(45003)); truthy(t73374) ? t73374 : Value(!truthy(get(q2_39583, NM(15), SITE(45004)))); }); }))) {
{
Value s2_39603 = ({ const Value t73376[] = {q2_39583, null, TX(2612)}; call(G.make4_4521, undefined, t73376, uint32_t(3)); });
(void)({ const bool t73377 = true; set(s2_39603, NM(136), Value(t73377), SITE(45005)); t73377; });
(void)({ const Value t73378 = l_39551; ({ const Value t73379[] = {s2_39603}; invoke(t73378, NM(2), SITE(45006), t73379, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73381 = lengthOf(l_39551, SITE(45007)); less(t73381, ({ const Value t73380 = get(H7_39549, NM(3), SITE(45008)); truthy(t73380) ? t73380 : Value(64.0); }), 1); })) {
{
Value base11_39604 = ({ const Value t73382[] = {({ const Value t73383 = l_39551; ({ const Value t73384[] = {Value(function(w4586, "", 1, {}, 2))}; invoke(t73383, NM(16), SITE(45009), t73384, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45010)), t73382, uint32_t(1)); }); Value k_39605 = ({ const Value t73389 = ({ const Value t73387 = ({ const Value t73385 = l_39551; ({ const Value t73386[] = {Value(function(w4587, "", 1, {base11_39604}, 2))}; invoke(t73385, NM(70), SITE(45011), t73386, uint32_t(1)); }); }); ({ const Value t73388[] = {Value(function(w4588, "", 2, {}, 2))}; invoke(t73387, NM(78), SITE(45012), t73388, uint32_t(1)); }); }); ({ const Value t73390[] = {Value(0.0), Value(({ Value t73392 = lengthOf(l_39551, SITE(45013)); (num(t73392) - num(({ const Value t73391 = get(H7_39549, NM(3), SITE(45014)); truthy(t73391) ? t73391 : Value(64.0); }))); }))}; invoke(t73389, NM(74), SITE(45015), t73390, uint32_t(2)); }); });
Value out10_39606 = ({ const Value t73393[] = {k_39605}; construct(global(NM(306), SITE(45016)), t73393, uint32_t(1)); });
{ Value i_39611 = lengthOf(l_39551, SITE(45017));
for (; truthy(({ const double t73395 = num(i_39611); i_39611 = Value((t73395 - 1.0)); t73395; })); ) {
if (truthy(({ const Value t73396 = out10_39606; ({ const Value t73397[] = {element(l_39551, i_39611)}; invoke(t73396, NM(84), SITE(45018), t73397, uint32_t(1)); }); }))) {
(void)({ const Value t73398 = l_39551; ({ const Value t73399[] = {i_39611, Value(1.0)}; invoke(t73398, NM(540), SITE(45019), t73399, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39549, NM(424), SITE(45020)))) {
{
for (Walk t73400(l_39551); t73400.next();) { Value s2_39612 = t73400.now();
if ((equal(get(s2_39612, NM(1870), SITE(45021)), TX(509)) && less(get(s2_39612, NM(368), SITE(45022)), Value(0.5), 1))) {
{
Value q2_39613 = ({ const Value t73401 = l_39551; ({ const Value t73402[] = {Value(function(w4589, "", 1, {s2_39612}, 2))}; invoke(t73401, NM(208), SITE(45023), t73402, uint32_t(1)); }); });
if (truthy(q2_39613)) {
{
(void)({ const Value t73403 = TX(2613); set(s2_39612, NM(1870), t73403, SITE(45024)); t73403; });
(void)({ const Value t73404 = q2_39613; set(s2_39612, NM(176), t73404, SITE(45025)); t73404; });
}
}
}
}
}
}
}
for (Walk t73405(l_39551); t73405.next();) { Value s2_39615 = t73405.now();
{
(void)f4590(s2_39615, H7_39549);
(void)({ const Value t73406 = get(H7_39549, NM(424), SITE(45026)); set(s2_39615, NM(424), t73406, SITE(45027)); t73406; });
}
}
if (!truthy(get(H7_39549, NM(1084), SITE(45028)))) {
{ Value i_39616 = lengthOf(l_39551, SITE(45029));
for (; truthy(({ const double t73408 = num(i_39616); i_39616 = Value((t73408 - 1.0)); t73408; })); ) {
{
Value s2_39617 = element(l_39551, i_39616); Value u_39618 = get(s2_39617, NM(176), SITE(45030));
if (truthy(({ const Value t73414 = ({ const Value t73413 = ({ const Value t73411 = ({ const Value t73409 = u_39618; !truthy(t73409) ? t73409 : Value(!truthy(get(u_39618, NM(491), SITE(45031)))); }); !truthy(t73411) ? t73411 : Value(({ Value t73410 = get(s2_39617, NM(1084), SITE(45032)); less(t73410, get(u_39618, NM(1084), SITE(45033)), 1); })); }); !truthy(t73413) ? t73413 : Value(({ Value t73412 = get(s2_39617, NM(4), SITE(45034)); less(t73412, Value((0.82 * num(get(u_39618, NM(4), SITE(45035))))), 1); })); }); !truthy(t73414) ? t73414 : Value(equal(get(u_39618, NM(83), SITE(45036)), TX(2614))); }))) {
(void)({ const Value t73415 = get(s2_39617, NM(1084), SITE(45037)); set(u_39618, NM(1084), t73415, SITE(45038)); t73415; });
}
}
} }
}
for (Walk t73416(l_39551); t73416.next();) { Value s2_39619 = t73416.now();
if (equal(get(s2_39619, NM(1870), SITE(45039)), TX(2613))) {
(void)f4602(s2_39619);
}
}
(void)f4603(l_39551);
if (truthy(get(H7_39549, NM(1871), SITE(45040)))) {
{
for (Walk t73417(l_39551); t73417.next();) { Value s2_39620 = t73417.now();
if (equal(get(s2_39620, NM(1870), SITE(45041)), TX(1990))) {
{
(void)({ const Value t73419 = ({ const Value t73418[] = {get(s2_39620, NM(129), SITE(45042)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73418, uint32_t(3)); }); set(s2_39620, NM(129), t73419, SITE(45043)); t73419; });
(void)({ const double t73421 = ({ Value t73420 = get(H7_39549, NM(1871), SITE(45044)); (num(t73420) - num(get(s2_39620, NM(129), SITE(45045)))); }); set(s2_39620, NM(1084), Value(t73421), SITE(45046)); t73421; });
}
}
}
}
}
for (Walk t73422(({ const Value t73423 = l_39551; invoke(t73423, NM(74), SITE(45047), nullptr, uint32_t(0)); })); t73422.next();) { Value s2_39621 = t73422.now();
{
Value a2_39622 = f4591(s2_39621);
if (truthy(a2_39622)) {
(void)({ const Value t73424 = l_39551; ({ const Value t73425[] = {a2_39622}; invoke(t73424, NM(2), SITE(45048), t73425, uint32_t(1)); }); });
}
}
}
(void)f4592(l_39551);
Value f3_39556 = made(SHAPE(702), {l_39551, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73426(l_39551); t73426.next();) { Value s2_39623 = t73426.now();
{
(void)({ const double t73428 = ({ Value t73427 = get(f3_39556, NM(321), SITE(45049)); Jmin(num(t73427), num(get(s2_39623, NM(321), SITE(45050)))); }); set(f3_39556, NM(321), Value(t73428), SITE(45051)); t73428; });
(void)({ const double t73430 = ({ Value t73429 = get(f3_39556, NM(322), SITE(45052)); Jmax(num(t73429), num(get(s2_39623, NM(322), SITE(45053)))); }); set(f3_39556, NM(322), Value(t73430), SITE(45054)); t73430; });
(void)({ const double t73432 = ({ Value t73431 = get(f3_39556, NM(1872), SITE(45055)); Jmin(num(t73431), num(get(s2_39623, NM(129), SITE(45056)))); }); set(f3_39556, NM(1872), Value(t73432), SITE(45057)); t73432; });
(void)({ const double t73435 = ({ Value t73434 = get(f3_39556, NM(1873), SITE(45058)); Jmax(num(t73434), num(({ Value t73433 = get(s2_39623, NM(129), SITE(45059)); add(t73433, get(s2_39623, NM(1084), SITE(45060))); }))); }); set(f3_39556, NM(1873), Value(t73435), SITE(45061)); t73435; });
}
}
return f3_39556;
}
// function 137976
Value w4637(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39794 = c.fn->held_()[0]; const Value ys_39811 = c.fn->held_()[1];  Value y_39825 = c[0]; Value i_39826 = c[1]; 
return listed({y_39825, ({ const Value t74164 = ({ const Value t74163[] = {get(r5_39794, NM(124), SITE(45883)), (equal(i_39826, Value(0.0)) ? add(get(r5_39794, NM(368), SITE(45884)), Value(0.02)) : (equal(i_39826, Value((num(lengthOf(ys_39811, SITE(45886))) - 1.0))) ? Value((num(get(r5_39794, NM(369), SITE(45885))) - 0.02)) : y_39825))}; call(G.span5_4511, undefined, t74163, uint32_t(2)); }); truthy(t74164) ? t74164 : listed({get(r5_39794, NM(321), SITE(45887)), get(r5_39794, NM(322), SITE(45888))}); })});
}
// ring7 138017
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39773 = c.fn->held_()[0]; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39780 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39781 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39755 = c.fn->held_()[5]; Box* at19_39779 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39877 = c[0]; Value y02_39878 = c[1]; Value y12_39879 = c[2]; Value c2_39880 = c[3]; 
double N8_39881 = 12.0; double x_39882 = (num(({ Value t74213 = get(s2_39773, NM(321), SITE(45906)); add(t74213, get(s2_39773, NM(322), SITE(45907))); })) / 2.0); Value z_39883 = add(B14_39785->v, Value((num(D11_39786->v) / 2.0)));
{ double e_39884 = 0.0;
for (; (e_39884 < N8_39881); (e_39884 = (e_39884 + 1.0))) {
{
double a2_39885 = ((e_39884 / N8_39881) * 6.2832); double b_39886 = (((e_39884 + 1.0) / N8_39881) * 6.2832); Value n3_39888 = f4658(Value(std::sin(((a2_39885 + b_39886) / 2.0))), 0.0, (-std::cos(((a2_39885 + b_39886) / 2.0))), ex_39780, eb_39781);
(void)({ Value t74215 = listed({f4646(a2_39885, y02_39878, x_39882, w_39877, z_39883), f4646(b_39886, y02_39878, x_39882, w_39877, z_39883), f4646(b_39886, y12_39879, x_39882, w_39877, z_39883), f4646(a2_39885, y12_39879, x_39882, w_39877, z_39883)}); f4661(t74215, G.PLAIN6_4539, c2_39880, n3_39888, undefined, undefined, V5_39755, at19_39779); });
}
} }
return undefined;
}
// function 144393
Value w5061(const Call& c) { (void)c;   const Value p2_42464 = c.fn->held_()[0];  Value w_42467 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78192 = element(w_42467, 0.0); (num(t78192) - num(get(p2_42464, NM(158), SITE(48629)))); }) * 100.0)), Value((num(element(w_42467, 1.0)) * 100.0))});
}
// function 144786
Value w5127(const Call& c) { (void)c;     Value p_42861 = c[0]; Value q2_42862 = c[1]; 
return Value((num(p_42861) - num(q2_42862)));
}
// function 144817
Value w5132(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42824 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1]; const Value E2_42555 = c.fn->held_()[2]; const double M7_42822 = num(c.fn->held_()[3]); const Value W9_42812 = c.fn->held_()[4]; const Value TOP17_42823 = c.fn->held_()[5]; const Value tub_42819 = c.fn->held_()[6]; const Value O2_42811 = c.fn->held_()[7]; Box* topH_42607 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42815 = c.fn->held_()[9]; Box* hem_42821 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42816 = c.fn->held_()[11]; const Value bay4_42817 = c.fn->held_()[12];  Value u_42880 = c[0]; 
Value z_42881 = add(back0_42824, Value((num(u_42880) * (num(len3_42570) - num(back0_42824))))); const Value t79432 = listOf(f5131(z_42881, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816, bay4_42817)); Value t_42882 = element(t79432, 0.0); Value b_42883 = element(t79432, 1.0); Value pl_42884 = ({ const Value t79433[] = {get(E2_42555, NM(142), SITE(49340)), Value((num(z_42881) / num(len3_42570)))}; call(G.line6_4765, undefined, t79433, uint32_t(2)); }); double d_42885 = Jmin(3.2, ((num(t_42882) - num(b_42883)) * 0.25)); Value l_42886 = Value(array());
{ double k_42888 = 0.0;
for (; (k_42888 <= M7_42822); (k_42888 = (k_42888 + 1.0))) {
{
Value y_42889 = (truthy(get(E2_42555, NM(1969), SITE(49342))) ? Value(({ double t79438 = ({ Value t79436 = add(b_42883, Value((k_42888 * 0.1))); Jmax(num(t79436), num(({ Value t79435 = get(E2_42555, NM(1969), SITE(49341)); element(t79435, k_42888); }))); }); Jmin(t79438, ({ double t79437 = (num(t_42882) - d_42885); (t79437 - ((M7_42822 - k_42888) * 0.1)); })); })) : add(b_42883, Value((({ double t79439 = ((num(t_42882) - d_42885) - num(b_42883)); (t79439 * k_42888); }) / M7_42822))));
(void)({ const Value t79440 = l_42886; ({ const Value t79441[] = {listed({f5130((num(f5123(y_42889, E2_42555)) * num(pl_42884)), y_42889, z_42881, E2_42555), y_42889, z_42881})}; invoke(t79440, NM(2), SITE(49343), t79441, uint32_t(1)); }); });
}
} }
Value we_42887 = element(element(l_42886, M7_42822), 0.0);
for (Walk t79442(TOP17_42823); t79442.next();) { Value q2_42890 = t79442.now();
(void)({ const Value t79443 = l_42886; ({ const Value t79444[] = {listed({Value((num(we_42887) * num(q2_42890))), (truthy(({ const Value t79447 = ({ const Value t79446 = ({ const Value t79445 = tub_42819; !truthy(t79445) ? t79445 : Value(less(q2_42890, get(tub_42819, NM(4), SITE(49345)), 0)); }); !truthy(t79446) ? t79446 : Value(less(z_42881, element(get(tub_42819, NM(522), SITE(49346)), 0.0), 1)); }); !truthy(t79447) ? t79447 : Value(less(z_42881, element(get(tub_42819, NM(522), SITE(49347)), 1.0), 0)); })) ? get(tub_42819, NM(8), SITE(49344)) : Value((num(t_42882) - (d_42885 * Jpow(num(q2_42890), 5.0))))), z_42881})}; invoke(t79443, NM(2), SITE(49348), t79444, uint32_t(1)); }); });
}
return l_42886;
}
// function 145305
Value w5253(const Call& c) { (void)c;     Value v_43550 = c[0]; 
return Value((-num(v_43550)));
}
// top3 145320
double f5260(Value m4_43575, Value len3_42570, Value Ol_42578) { 
return (num(f5103(Value((num(len3_42570) - num(m4_43575))), Ol_42578, len3_42570)) / 100.0);
}
// function 145353
Value w5265(const Call& c) { (void)c;   const double dir_43601 = num(c.fn->held_()[0]); const Value V5_42611 = c.fn->held_()[1]; const Value len3_42570 = c.fn->held_()[2]; const Value E2_42555 = c.fn->held_()[3];  Value q2_43602 = c[0]; 
double x02_43603 = (num(({ Value t79970 = element(get(q2_43602, NM(488), SITE(49561)), 0.0); add(t79970, element(get(q2_43602, NM(488), SITE(49562)), 2.0)); })) / 200.0); const Value t79973 = listOf(({ double t79972 = (num(({ Value t79971 = element(get(q2_43602, NM(488), SITE(49563)), 1.0); add(t79971, element(get(q2_43602, NM(488), SITE(49564)), 3.0)); })) / 200.0); f5263(x02_43603, t79972, dir_43601, get(q2_43602, NM(83), SITE(49565)), V5_42611, len3_42570, E2_42555); })); Value x_43604 = element(t79973, 0.0); Value y_43605 = element(t79973, 1.0); Value z_43606 = element(t79973, 2.0);
return made(SHAPE(775), {get(q2_43602, NM(83), SITE(49566)), ((x02_43603 < 0.0) ? Value((-num(x_43604))) : x_43604), y_43605, Value((({ double t79976 = ({ Value t79974 = element(get(q2_43602, NM(488), SITE(49567)), 2.0); (num(t79974) - num(element(get(q2_43602, NM(488), SITE(49568)), 0.0))); }); Jmax(t79976, ({ Value t79975 = element(get(q2_43602, NM(488), SITE(49569)), 3.0); (num(t79975) - num(element(get(q2_43602, NM(488), SITE(49570)), 1.0))); })); }) / 200.0)), z_43606});
}
// at19 145587
Value f5274(double u_43630, double v_43631, double S44_43627, double C7_43628) { 
return glue({({ const Value t80058 = Value(((30.0 + (S44_43627 * u_43630)) + (C7_43628 * v_43631))); ({ const Value t80059[] = {Value(1.0)}; invoke(t80058, NM(437), SITE(49606), t80059, uint32_t(1)); }); }), TX(1), ({ const Value t80060 = Value((((-13.0) + (C7_43628 * u_43630)) - (S44_43627 * v_43631))); ({ const Value t80061[] = {Value(1.0)}; invoke(t80060, NM(437), SITE(49607), t80061, uint32_t(1)); }); })});
}
// out10 146195
Value f5285(Value l_43702, Value all6_43703, Value span7_43704) { 
return made(SHAPE(782), {l_43702, glue({TX(2761), all6_43703, TX(2762)}), Value(function(w5286, "of", 1, {span7_43704}, 2))});
}
// share9 147965
Value f5314(Value c2_43918, Value k_43889) { Globals& G = *now_; 
return ({ const Value t80469 = ({ const Value t80468 = element(G.PAINT3_4417, c2_43918); truthy(t80468) ? t80468 : get(G.PAINT3_4417, NM(559), SITE(49868)); }); ({ const Value t80470[] = {Value(function(w5315, "", 2, {k_43889}, 2))}; invoke(t80469, NM(16), SITE(49869), t80470, uint32_t(1)); }); });
}
// band7 148760
Value f5334(Value c2_44088, double h0_44089, double h1_44090, Value x_44073, Value T6_44079, double far8_44081, Value X_44075, Value Y_44076, double F6_44077) { Globals& G = *now_; 
(void)({ const Value t80870 = ({ const Value t80869[] = {c2_44088}; call(G.css6_4957, undefined, t80869, uint32_t(1)); }); set(x_44073, NM(27), t80870, SITE(50223)); t80870; });
for (Walk t80871(listed({get(T6_44079, NM(117), SITE(50224)), get(T6_44079, NM(61), SITE(50225))})); t80871.next();) { Value e_44091 = t80871.now();
{
(void)({ const Value t80872 = x_44073; invoke(t80872, NM(119), SITE(50226), nullptr, uint32_t(0)); });
{ double i_44092 = 0.0;
for (; ({ double t80874 = i_44092; less(Value(t80874), lengthOf(G.AT3_4937, SITE(50227)), 0); }); (i_44092 = (i_44092 + 1.0))) {
{
double d_44093 = Jmin(far8_44081, num(({ Value t80875 = G.AT3_4937; element(t80875, i_44092); })));
(void)({ const Value t80876 = x_44073; const Value t80877 = element(t80876, (truthy(i_44092) ? TX(257) : TX(258))); ({ const Value t80878[] = {({ const Value t80879[] = {e_44091, Value(d_44093)}; call(X_44075, undefined, t80879, uint32_t(2)); }), f5333(d_44093, h0_44089, Y_44076, F6_44077)}; call(t80877, t80876, t80878, uint32_t(2)); }); });
}
} }
{ Value i_44094 = lengthOf(G.AT3_4937, SITE(50228));
for (; truthy(({ const double t80881 = num(i_44094); i_44094 = Value((t80881 - 1.0)); t80881; })); ) {
{
double d_44095 = Jmin(far8_44081, num(({ Value t80882 = G.AT3_4937; element(t80882, i_44094); })));
(void)({ const Value t80883 = x_44073; ({ const Value t80884[] = {({ const Value t80885[] = {e_44091, Value(d_44095)}; call(X_44075, undefined, t80885, uint32_t(2)); }), f5333(d_44095, h1_44090, Y_44076, F6_44077)}; invoke(t80883, NM(276), SITE(50229), t80884, uint32_t(2)); }); });
}
} }
(void)({ const Value t80886 = x_44073; invoke(t80886, NM(277), SITE(50230), nullptr, uint32_t(0)); });
(void)({ const Value t80887 = x_44073; invoke(t80887, NM(204), SITE(50231), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim15 151245
Value f5353(Value c2_44238, Value k_44239) { 
return ({ const Value t81380 = c2_44238; ({ const Value t81381[] = {Value(function(w5354, "", 1, {k_44239}, 2))}; invoke(t81380, NM(16), SITE(50612), t81381, uint32_t(1)); }); });
}
// function 162483
Value w5473(const Call& c) { (void)c;   const Value said2_45182 = c.fn->held_()[0];  Value b_45208 = c[0]; Value i_45209 = c[1]; 
return ({ Arr* t83168 = array(2); spread(t83168, b_45208); t83168->push(made(SHAPE(809), {element(said2_45182, i_45209), Value(true)})); Value{t83168}; });
}
// print 163122
Value f5477(Value x_45229, Value X_45230, double y_45231, Value k_45232, Value d_45233, Value wet7_45234, Value col_45235) { if (missing(col_45235)) col_45235 = TX(2895); 
double h4_45236 = Jmax(1.05, (0.026 * num(k_45232)));
(void)({ const Value t83228 = x_45229; invoke(t83228, NM(35), SITE(51852), nullptr, uint32_t(0)); });
(void)({ const Value t83229 = x_45229; ({ const Value t83230[] = {X_45230, Value(y_45231)}; invoke(t83229, NM(187), SITE(51853), t83230, uint32_t(2)); }); });
(void)({ const Value t83231 = x_45229; ({ const Value t83232[] = {Value((num(d_45233) * num(k_45232))), Value(h4_45236)}; invoke(t83231, NM(188), SITE(51854), t83232, uint32_t(2)); }); });
(void)({ const Value t83233 = glue({TX(218), col_45235, TX(1), Value((0.88 * num(wet7_45234))), TX(22)}); set(x_45229, NM(27), t83233, SITE(51855)); t83233; });
(void)({ const Value t83234 = x_45229; invoke(t83234, NM(119), SITE(51856), nullptr, uint32_t(0)); });
(void)({ const Value t83235 = x_45229; ({ const Value t83236[] = {Value((-0.035)), Value((-0.55))}; invoke(t83235, NM(326), SITE(51857), t83236, uint32_t(2)); }); });
(void)({ const Value t83237 = x_45229; ({ const Value t83238[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t83237, NM(338), SITE(51858), t83238, uint32_t(6)); }); });
(void)({ const Value t83239 = x_45229; ({ const Value t83240[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t83239, NM(338), SITE(51859), t83240, uint32_t(6)); }); });
(void)({ const Value t83241 = x_45229; ({ const Value t83242[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t83241, NM(327), SITE(51860), t83242, uint32_t(4)); }); });
(void)({ const Value t83243 = x_45229; invoke(t83243, NM(277), SITE(51861), nullptr, uint32_t(0)); });
(void)({ const Value t83244 = x_45229; ({ const Value t83245[] = {Value((-0.075)), Value((-0.6))}; invoke(t83244, NM(326), SITE(51862), t83245, uint32_t(2)); }); });
(void)({ const Value t83246 = x_45229; ({ const Value t83247[] = {Value((-0.075)), Value(0.6)}; invoke(t83246, NM(276), SITE(51863), t83247, uint32_t(2)); }); });
(void)({ const Value t83248 = x_45229; ({ const Value t83249[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t83248, NM(327), SITE(51864), t83249, uint32_t(4)); }); });
(void)({ const Value t83250 = x_45229; ({ const Value t83251[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t83250, NM(327), SITE(51865), t83251, uint32_t(4)); }); });
(void)({ const Value t83252 = x_45229; invoke(t83252, NM(204), SITE(51866), nullptr, uint32_t(0)); });
(void)({ const Value t83253 = x_45229; invoke(t83253, NM(40), SITE(51867), nullptr, uint32_t(0)); });
return undefined;
}
// late3 172121
Value f5660(Value s2_46051, Value answer3_45741, Box* stamp3_45680, Box* note2_45673, Box* a2_45694, Box* own9_45681, Box* cash3_45675, Box* pay3_45674, Box* worth3_45707, Box* bodily_45728, Box* show4_45709, Box* money2_45700, Box* between6_45684, Box* known5_45678, Box* OWNED2_45727, Box* makeCar2_45695, Box* pick7_45685, Box* carName2_45690, Box* low9_45699, Box* FAULTS2_45670) { 
Value q2_46052 = get(s2_46051, NM(244), SITE(53566));
if (truthy(({ const Value t84996 = q2_46052; !truthy(t84996) ? t84996 : ({ const Value t84994 = get(q2_46052, NM(152), SITE(53567)); ({ const Value t84995[] = {TX(3221)}; invoke(t84994, NM(201), SITE(53568), t84995, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84997 = null; set(s2_46051, NM(244), t84997, SITE(53569)); t84997; });
(void)f5570(s2_46051, q2_46052, Value((equal(get(q2_46052, NM(152), SITE(53570)), TX(3058)) ? 1.0 : 0.0)), stamp3_45680, note2_45673, a2_45694, own9_45681, cash3_45675, pay3_45674, worth3_45707, bodily_45728, show4_45709, money2_45700, between6_45684, known5_45678, OWNED2_45727, makeCar2_45695, pick7_45685, carName2_45690, low9_45699, FAULTS2_45670);
}
}
return undefined;
}
Value w5660(const Call& c) { (void)c; const Value answer3_45741 = c.fn->held_()[0]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45694 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45707 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45709 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45684 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45678 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45695 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45685 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45690 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45699 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5660(c[0], answer3_45741, stamp3_45680, note2_45673, a2_45694, own9_45681, cash3_45675, pay3_45674, worth3_45707, bodily_45728, show4_45709, money2_45700, between6_45684, known5_45678, OWNED2_45727, makeCar2_45695, pick7_45685, carName2_45690, low9_45699, FAULTS2_45670)); }
// late3 173239
Value f5682(Value s2_46132, Box* waiting_46090, Box* ctx_46088, Value D11_46086, Box* n3_46087) { Globals& G = *now_; 
if (!truthy(get(s2_46132, NM(2212), SITE(53708)))) {
return undefined;
}
double guard2_46133 = 0.0;
{ Value id_46135 = f5702(s2_46132, n3_46087, ctx_46088, D11_46086);
for (; truthy(({ const Value t85128 = id_46135; !truthy(t85128) ? t85128 : Value((({ const double t85127 = guard2_46133; guard2_46133 = (t85127 + 1.0); t85127; }) < 6.0)); })); (void)(id_46135 = f5702(s2_46132, n3_46087, ctx_46088, D11_46086))) {
{
Value c2_46136 = ({ Value t85129 = G.SCENES_5718; element(t85129, id_46135); }); Value x2_46137 = f5697(s2_46132, n3_46087, D11_46086);
if (truthy(({ const Value t85132 = ({ const Value t85131 = get(c2_46136, NM(1091), SITE(53709)); !truthy(t85131) ? t85131 : Value(({ Value t85130 = get(x2_46137, NM(126), SITE(53710)); less(t85130, get(c2_46136, NM(1091), SITE(53711)), 0); })); }); !truthy(t85132) ? t85132 : Value(!truthy(get(get(s2_46132, NM(2212), SITE(53712)), NM(142), SITE(53713)))); }))) {
{
(void)({ Value t85134 = get(x2_46137, NM(473), SITE(53714)); ({ const double t85133 = 1.0; put(t85134, add(TX(3059), id_46135), Value(t85133)); t85133; }); });
(void)({ const Value t85135 = D11_46086; ({ const Value t85136[] = {s2_46132, ({ const Value t85137 = c2_46136; ({ const Value t85138[] = {x2_46137, D11_46086}; invoke(t85137, NM(1891), SITE(53715), t85138, uint32_t(2)); }); })}; invoke(t85135, NM(717), SITE(53716), t85136, uint32_t(2)); }); });
break;
}
}
(void)({ Value t85140 = get(x2_46137, NM(473), SITE(53717)); ({ const Value t85139 = TX(2); put(t85140, id_46135, t85139); t85139; }); });
if ((equal(id_46135, TX(3247)) || equal(id_46135, TX(773)))) {
(void)({ Value t85142 = get(x2_46137, NM(116), SITE(53718)); ({ const double t85141 = (equal(id_46135, TX(3247)) ? 1.0 : 0.0); set(t85142, NM(154), Value(t85141), SITE(53719)); t85141; }); });
}
Value t_46138 = (truthy(({ Value t85145 = get(x2_46137, NM(473), SITE(53721)); element(t85145, add(TX(3059), id_46135)); })) ? TX(2) : ({ const Value t85143 = c2_46136; ({ const Value t85144[] = {x2_46137, D11_46086}; invoke(t85143, NM(1891), SITE(53720), t85144, uint32_t(2)); }); }));
if (truthy(t_46138)) {
(void)({ const Value t85146 = D11_46086; ({ const Value t85147[] = {s2_46132, t_46138}; invoke(t85146, NM(717), SITE(53722), t85147, uint32_t(2)); }); });
}
}
} }
Value x_46134 = f5697(s2_46132, n3_46087, D11_46086);
if (truthy(({ const bool t85148 = equal(get(x_46134, NM(126), SITE(53723)), Value(5.0)); !t85148 ? Value(t85148) : get(get(x_46134, NM(116), SITE(53724)), NM(2225), SITE(53725)); }))) {
(void)f5683(s2_46132, x_46134, D11_46086);
}
(void)({ const Value t85149 = TX(2); set(get(s2_46132, NM(2212), SITE(53726)), NM(2177), t85149, SITE(53727)); t85149; });
(void)({ const Value t85150 = TX(2); set(get(s2_46132, NM(2212), SITE(53728)), NM(1182), t85150, SITE(53729)); t85150; });
if (less(get(x_46134, NM(126), SITE(53730)), Value(17.0), 3)) {
(void)eraseName(get(s2_46132, NM(2212), SITE(53731)), NM(142));
}
return undefined;
}
Value w5682(const Call& c) { (void)c; Box* waiting_46090 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5682(c[0], waiting_46090, ctx_46088, D11_46086, n3_46087)); }
// roadraces 173398
Value f5715(Value D11_46228) { Globals& G = *now_; 
const Value t85339 = D11_46228; needObject(t85339); Value CARS7_46229 = get(t85339, NM(2106), SITE(53929)); Value RIVALS2_46230 = get(t85339, NM(2110), SITE(53930)); Value stamp3_46231 = get(t85339, NM(1463), SITE(53931)); Value need3_46232 = get(t85339, NM(1328), SITE(53932)); Value note2_46233 = get(t85339, NM(717), SITE(53933)); Value pay3_46234 = get(t85339, NM(1085), SITE(53934)); Value prize2_46235 = get(t85339, NM(2238), SITE(53935)); Value known5_46236 = get(t85339, NM(833), SITE(53936)); Value money2_46237 = get(t85339, NM(2121), SITE(53937)); Value round53_46238 = get(t85339, NM(2122), SITE(53938)); Value worth3_46239 = get(t85339, NM(2124), SITE(53939)); Value simOf2_46240 = get(t85339, NM(2197), SITE(53940)); Value ready7_46241 = get(t85339, NM(2113), SITE(53941)); Value evening3_46242 = get(t85339, NM(2111), SITE(53942)); Value free4_46243 = get(t85339, NM(710), SITE(53943)); Value own9_46244 = get(t85339, NM(459), SITE(53944)); Value cash3_46245 = get(t85339, NM(951), SITE(53945)); Value the2_46246 = get(t85339, NM(2117), SITE(53946)); Value The2_46247 = get(t85339, NM(2118), SITE(53947)); Value cap5_46248 = get(t85339, NM(440), SITE(53948));
Value speedOf_46251 = Value(function(w5718, "speedOf", 1, {D11_46228}, 2));
Value may_46254 = Value(function(w5722, "may", 2, {D11_46228, stamp3_46231, ready7_46241}, 2));
Value wrecks_46255 = Value(function(w5723, "wrecks", 1, {}, 2));
Value terms_46257 = Value(function(w5726, "terms", 2, {round53_46238, speedOf_46251, D11_46228, wrecks_46255, worth3_46239}, 2));

Value day17_46259 = Value(function(w5730, "day17", 1, {stamp3_46231}, 2));


return made(SHAPE(887), {may_46254, terms_46257, speedOf_46251, day17_46259, wrecks_46255, G.SPEED3_5736, Value(G.KEEP9_5747), Value(function(w5734, "week", 1, {stamp3_46231, may_46254, D11_46228, ready7_46241}, 0)), Value(function(w5740, "drop", 1, {free4_46243, need3_46232, stamp3_46231}, 0)), Value(function(w5741, "enter", 2, {free4_46243, own9_46244, need3_46232, may_46254, terms_46257, cash3_46245, evening3_46242, day17_46259, pay3_46234, stamp3_46231, D11_46228, ready7_46241, round53_46238, speedOf_46251, wrecks_46255, worth3_46239, RIVALS2_46230, CARS7_46229}, 0)), Value(function(w5742, "annul", 1, {need3_46232, pay3_46234}, 0)), Value(function(w5743, "hold", 2, {}, 0)), Value(function(w5744, "settle", 2, {need3_46232, own9_46244, CARS7_46229, simOf2_46240, D11_46228, round53_46238, prize2_46235, known5_46236, pay3_46234, stamp3_46231, the2_46246, money2_46237, The2_46247, cap5_46248, note2_46233}, 0)), Value(function(w5749, "home", 1, {note2_46233, money2_46237}, 0)), Value(function(w5750, "card", 1, {may_46254, speedOf_46251, cap5_46248, day17_46259, D11_46228, terms_46257, stamp3_46231, round53_46238, wrecks_46255, worth3_46239, ready7_46241}, 0)), Value(function(w5753, "page", 2, {may_46254, speedOf_46251, D11_46228, terms_46257, day17_46259, wrecks_46255, the2_46246, stamp3_46231, ready7_46241, round53_46238, worth3_46239}, 0)), Value(function(w5761, "grid", 1, {own9_46244, D11_46228}, 0)), Value(function(w5763, "done", 1, {own9_46244, D11_46228, cap5_46248}, 0))});
}
// function 173410
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46238 = c.fn->held_()[0]; const Value q2_46283 = c.fn->held_()[1];  Value v_46287 = c[0]; 
return ({ const Value t85380[] = {Value((num(v_46287) * num(({ Value t85382 = G.LONGER2_5738; element(t85382, get(({ const Value t85381[] = {get(q2_46283, NM(80), SITE(53981))}; call(G.courseIn_5748, undefined, t85381, uint32_t(1)); }), NM(111), SITE(53982))); }))))}; call(round53_46238, undefined, t85380, uint32_t(1)); });
}
// function 174393
Value w5833(const Call& c) { (void)c;   const Value here3_46663 = c.fn->held_()[0]; const Value had_46662 = c.fn->held_()[1];  Value t_46670 = c[0]; 
return Value((!truthy(({ const Value t86629 = here3_46663; ({ const Value t86630[] = {t_46670}; invoke(t86629, NM(443), SITE(55073), t86630, uint32_t(1)); }); })) && !truthy(({ const Value t86631 = had_46662; ({ const Value t86632[] = {t_46670}; invoke(t86631, NM(443), SITE(55074), t86632, uint32_t(1)); }); }))));
}
// function 175828
Value w5911(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46932 = c[0]; Value x_46933 = c[1]; 
return Value((num(m3_46932) / ({ Value t87596 = ((equal(get(({ Value t87593 = G.FAULTS_5789; element(t87593, get(x_46933, NM(116), SITE(55999))); }), NM(1946), SITE(56000)), TX(3028)) || equal(get(({ Value t87594 = G.FAULTS_5789; element(t87594, get(x_46933, NM(116), SITE(56001))); }), NM(1946), SITE(56002)), TX(3029))) ? get(({ Value t87592 = G.FAULTS_5789; element(t87592, get(x_46933, NM(116), SITE(55997))); }), NM(721), SITE(55998)) : Value(1.0)); Jpow(num(t87596), (3.0 * num(({ const Value t87595 = get(x_46933, NM(127), SITE(56003)); !t87595.none() ? t87595 : Value(1.0); })))); })));
}
// function 176581
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47170 = c.fn->held_()[0];  Value c2_47188 = c[0]; 
return ({ const Value t88903[] = {s2_47170, c2_47188}; call(G.ready6_5868, undefined, t88903, uint32_t(2)); });
}
// function 177786
Value w6083(const Call& c) { (void)c;   const Value f3_47522 = c.fn->held_()[0]; const double rot_47523 = num(c.fn->held_()[1]); const double sc_47524 = num(c.fn->held_()[2]);  Value p2_47525 = c[0]; 
return ({ const Value t89707 = p2_47525; ({ const Value t89708[] = {Value(0.0), Value(0.0), f3_47522, Value(rot_47523), Value(sc_47524)}; invoke(t89707, NM(638), SITE(57912), t89708, uint32_t(5)); }); });
}
// function 177799
Value w6087(const Call& c) { (void)c;     Value p2_47531 = c[0]; 
{ double n3_47532 = 0.0;
for (; (n3_47532 < 11.0); (n3_47532 = (n3_47532 + 1.0))) {
{
double u_47533 = (n3_47532 * 0.62); double r4_47534 = (0.075 - (n3_47532 * 0.006));
(void)({ const Value t89724 = p2_47531; ({ const Value t89725[] = {Value((std::cos(u_47533) * r4_47534)), Value((std::sin(u_47533) * r4_47534)), Value((0.022 - (n3_47532 * 0.0014))), TX(4183), TX(4184), Value(0.005)}; invoke(t89724, NM(171), SITE(57919), t89725, uint32_t(6)); }); });
}
} }
return undefined;
}
// cat 178427
Value f6116(Value p_47652, Value t_47653, Value s2_47654) { if (missing(s2_47654)) s2_47654 = Value(object()); 
Value f3_47655 = TX(4228); double tail4_47656 = (std::sin((num(t_47653) * 1.3)) * 0.05); bool blink2_47657 = (Jmod(num(t_47653), 5.3) < 0.15); Value up6_47658 = get(s2_47654, NM(2423), SITE(58130));
(void)({ const Value t89993 = p_47652; ({ const Value t89994[] = {glue({TX(4229), Value((0.37 + tail4_47656)), TX(4230), Value((0.36 + tail4_47656)), TX(4231), Value((0.33 + tail4_47656)), TX(4232)}), Value(0.0), f3_47655, Value(0.035)}; invoke(t89993, NM(473), SITE(58131), t89994, uint32_t(4)); }); });
(void)({ const Value t89995 = p_47652; ({ const Value t89996[] = {TX(4233), f3_47655}; invoke(t89995, NM(473), SITE(58132), t89996, uint32_t(2)); }); });
(void)({ const Value t89997 = p_47652; ({ const Value t89998[] = {TX(4234), f3_47655}; invoke(t89997, NM(473), SITE(58133), t89998, uint32_t(2)); }); });
(void)({ const Value t89999 = p_47652; ({ const Value t90000[] = {TX(4235), f3_47655, f3_47655, Value(0.008)}; invoke(t89999, NM(473), SITE(58134), t90000, uint32_t(4)); }); });
(void)({ const Value t90001 = p_47652; ({ const Value t90002[] = {TX(4236), TX(4237), Value(0.0)}; invoke(t90001, NM(473), SITE(58135), t90002, uint32_t(3)); }); });
for (Walk t90003(listed({Value(0.065), Value(0.13)})); t90003.next();) { Value a2_47659 = t90003.now();
if (blink2_47657) { (void)({ const Value t90004 = p_47652; ({ const Value t90005[] = {listed({listed({Value((num(a2_47659) - 0.014)), Value(0.2)}), listed({add(a2_47659, Value(0.014)), Value(0.2)})}), TX(1867), Value(0.006)}; invoke(t90004, NM(117), SITE(58136), t90005, uint32_t(3)); }); });
 } else { (void)({ const Value t90006 = p_47652; ({ const Value t90007[] = {a2_47659, Value(0.2), Value(0.015), Value((truthy(up6_47658) ? 0.018 : 0.012)), TX(4238), Value(0.0)}; invoke(t90006, NM(472), SITE(58137), t90007, uint32_t(6)); }); });
 }
}
(void)({ const Value t90008 = p_47652; ({ const Value t90009[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4239), Value(0.0)}; invoke(t90008, NM(124), SITE(58138), t90009, uint32_t(3)); }); });
return undefined;
}
Value w6116(const Call& c) { (void)c;  return Value(f6116(c[0], c[1], c[2])); }
// folds2 182066
Value f6413(Value c2_48613, Value d_48614) { 
const Value t92672 = c2_48613; needObject(t92672); Value P15_48615 = get(t92672, NM(892), SITE(59541)); Value G23_48616 = get(t92672, NM(678), SITE(59542)); Value X_48617 = add(get(G23_48616, NM(166), SITE(59543)), Value(0.42)); double t0_48618 = 5.0; double t1_48619 = 6.5; double len3_48620 = 15.4; Value f3_48621 = get(G23_48616, NM(149), SITE(59544)); double mid6_48622 = (num(add(add(get(G23_48616, NM(394), SITE(59545)), X_48617), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48620), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48620 - 0.1)), Value(function(w6414, "view", 1, {Value(mid6_48622), f3_48621}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.0), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4709), Value(1.0), Value(0.3)}), listed({Value((t0_48618 - 0.3)), TX(4710), Value(6.0), Value(0.7), Value(t1_48619)}), listed({Value(t1_48619), TX(4711), Value(3.0), Value(0.7)}), listed({Value((t1_48619 + 0.01)), TX(4247), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1473), Value(0.0), Value(0.3)})}), Value(function(w6415, "at", 1, {Value(t0_48618), Value(t1_48619), X_48617, G23_48616, d_48614, f3_48621}, 0))});
}
Value w6413(const Call& c) { (void)c;  return Value(f6413(c[0], c[1])); }
// function 182252
Value w6480(const Call& c) { (void)c;   const Value t_48824 = c.fn->held_()[0]; const bool off3_48829 = truthy(c.fn->held_()[1]);  Value p2_48833 = c[0]; 
return f2072(p2_48833, made(SHAPE(1086), {Value(less(t_48824, Value(3.6), 1)), Value(off3_48829)}));
}
// function 182254
Value w6485(const Call& c) { (void)c;     Value p4_48838 = c[0]; 
return f2055(p4_48838, undefined);
}
// haggle 185443
Value f6691(Value c2_49685, Value d_49686) { Globals& G = *now_; 
const Value t94539 = c2_49685; needObject(t94539); Value P15_49687 = get(t94539, NM(892), SITE(60785)); Value G23_49688 = get(t94539, NM(678), SITE(60786)); Value q2_49689 = ({ Value t94540 = G.SELLERS_6394; element(t94540, get(d_49686, NM(123), SITE(60787))); }); Value a2_49690 = ({ const Value t94541[] = {P15_49687}; call(G.spot5_6396, undefined, t94541, uint32_t(1)); }); double say6_49691 = 2.6; bool shut3_49692 = equal(get(d_49686, NM(101), SITE(60788)), TX(4862)); double len3_49693 = (shut3_49692 ? 9.6 : (equal(get(d_49686, NM(101), SITE(60789)), TX(4863)) ? 7.6 : 6.4)); Value door5_49694 = add(get(P15_49687, NM(186), SITE(60790)), Value(0.1)); Value line10_49695 = ({ Value t94542 = made(SHAPE(1163), {TX(4864), TX(4865), TX(4866), TX(4867)}); element(t94542, get(d_49686, NM(101), SITE(60791))); }); Value s2_49696 = ({ const Value t94543[] = {get(q2_49689, NM(425), SITE(60792)), add(a2_49690, Value(1.0))}; construct(G.Way2_6083, t94543, uint32_t(2)); });
(void)({ const Value t94546 = ({ const Value t94544 = s2_49696; ({ const Value t94545[] = {Value((-1.0))}; invoke(t94544, NM(169), SITE(60793), t94545, uint32_t(1)); }); }); ({ const Value t94547[] = {TX(1400), Value(say6_49691)}; invoke(t94546, NM(1140), SITE(60794), t94547, uint32_t(2)); }); });
if (shut3_49692) {
(void)({ const Value t94552 = ({ const Value t94550 = ({ const Value t94548 = s2_49696; ({ const Value t94549[] = {TX(929), Value(0.9)}; invoke(t94548, NM(1140), SITE(60795), t94549, uint32_t(2)); }); }); ({ const Value t94551[] = {door5_49694, Value(1.7)}; invoke(t94550, NM(1136), SITE(60796), t94551, uint32_t(2)); }); }); ({ const Value t94553[] = {Value(1.0)}; invoke(t94552, NM(101), SITE(60797), t94553, uint32_t(1)); }); });
} else {
(void)({ const Value t94556 = ({ const Value t94554 = s2_49696; ({ const Value t94555[] = {(equal(get(d_49686, NM(101), SITE(60799)), TX(4868)) ? TX(1241) : (equal(get(d_49686, NM(101), SITE(60798)), TX(4863)) ? TX(1187) : TX(1400))), Value(9.0), (equal(get(d_49686, NM(101), SITE(60800)), TX(4863)) ? made(SHAPE(182), {TX(636)}) : Value(object()))}; invoke(t94554, NM(1140), SITE(60801), t94555, uint32_t(3)); }); }); invoke(t94556, NM(101), SITE(60802), nullptr, uint32_t(0)); });
}
Value in__49697 = get(s2_49696, NM(174), SITE(60803)); Value y_49698 = G.man_8386;
return made(SHAPE(1078), {Value(len3_49693), ({ const Value t94557[] = {P15_49687, G23_49688}; call(G.look5_6397, undefined, t94557, uint32_t(2)); }), listed({listed({Value((shut3_49692 ? (say6_49691 + 0.1) : say6_49691)), get(q2_49689, NM(425), SITE(60804)), line10_49695})}), ({ Arr* t94558 = array(2); t94558->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_49693)})); spread(t94558, (shut3_49692 ? listed({listed({add(in__49697, Value(1.88)), TX(1509), Value(0.0), Value(0.5)}), listed({add(in__49697, Value(2.64)), TX(568), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94558}; }), Value(function(w6692, "at", 1, {y_49698, a2_49690, Value(say6_49691), d_49686, Value(shut3_49692), in__49697, q2_49689, c2_49685, G23_49688, s2_49696, P15_49687}, 0))});
}
// function 185550
Value w6715(const Call& c) { (void)c;   const Value q3_49788 = c.fn->held_()[0];  Value o2_49789 = c[0]; 
return Value(({ Value t94769 = get(o2_49789, NM(80), SITE(60966)); equal(t94769, get(q3_49788, NM(80), SITE(60967))); }));
}
// function 191420
Value w6795(const Call& c) { (void)c;     Value p2_50133 = c[0]; 
return ({ const Value t95426 = p2_50133; ({ const Value t95427[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95428 = p2_50133; ({ const Value t95429[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95428, NM(127), SITE(61486), t95429, uint32_t(7)); }); })}; invoke(t95426, NM(61), SITE(61487), t95427, uint32_t(5)); }); });
}
// live 191424
Value w6797(const Call& c) { (void)c;   const double held6_50129 = num(c.fn->held_()[0]);  Value p_50135 = c[0]; Value t_50136 = c[1]; Value q2_50137 = c[2]; 
(void)({ const Value t95434 = p_50135; ({ const Value t95435[] = {Value(4.45), Value(0.12), Value(function(w6798, "", 1, {}, 2)), Value((truthy(held6_50129) ? (-0.05) : 0.34))}; invoke(t95434, NM(638), SITE(61490), t95435, uint32_t(4)); }); });
(void)({ const Value t95436 = q2_50137; ({ const Value t95437[] = {p_50135, t_50136, TX(3235), Value(2.55), (truthy(held6_50129) ? made(SHAPE(1196), {TX(637), Value(1.0)}) : made(SHAPE(1197), {TX(1083), TX(1083), Value(1.0)}))}; invoke(t95436, NM(2205), SITE(61491), t95437, uint32_t(5)); }); });
return undefined;
}
// function 194574
Value w6824(const Call& c) { (void)c;   const Value d_50204 = c.fn->held_()[0];  Value r4_50211 = c[0]; Value k_50212 = c[1]; 
return Value((((num(element(get(d_50204, NM(1), SITE(61628)), k_50212)) * num(r4_50211)) * M_PI) / 30000.0));
}
// applyCar 194592
Value f6825(Value load_50213) { Globals& G = *now_; if (missing(load_50213)) load_50213 = Value(true); 
{
Value k_50215 = call(G.seated2_6828, undefined, nullptr, uint32_t(0));
if ((!equal(k_50215, ({ 0.0; undefined; })) && !equal(get(G.S43_6810, NM(532), SITE(61629)), k_50215))) {
{
(void)({ const Value t95617 = k_50215; set(G.S43_6810, NM(532), t95617, SITE(61630)); t95617; });
(void)({ const Value t95618[] = {TX(5046), TX(2), Value(3000.0)}; call(G.say4_8515, undefined, t95618, uint32_t(3)); });
return undefined;
}
}
}
(void)f6819();
(void)call(G.mineNow_6827, undefined, nullptr, uint32_t(0));
if (truthy(load_50213)) {
(void)f6885();
}
Value car3_50214 = ({ Value t95621 = G.S43_6810; ({ const Value t95620 = ({ Value t95619 = get(G.S43_6810, NM(532), SITE(61631)); f6822(t95619, get(G.S43_6810, NM(1230), SITE(61632))); }); set(t95621, NM(1146), t95620, SITE(61633)); t95620; }); });
(void)({ Value t95625 = G.S43_6810; ({ const Value t95624 = ({ const Value t95622 = G.BIKE_6906; ({ const Value t95623[] = {get(G.S43_6810, NM(532), SITE(61634))}; invoke(t95622, NM(443), SITE(61635), t95623, uint32_t(1)); }); }); set(t95625, NM(1905), t95624, SITE(61636)); t95624; }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(61637)))) {
(void)({ const Value t95626 = G.store4_5170; ({ const Value t95627[] = {TX(2744), get(G.S43_6810, NM(532), SITE(61638))}; invoke(t95626, NM(76), SITE(61639), t95627, uint32_t(2)); }); });
}
(void)({ const Value t95628 = G.U_21; ({ const Value t95629[] = {get(get(G.S43_6810, NM(233), SITE(61640)), NM(1087), SITE(61641)), ({ Value t95630 = G.cars5_6788; element(t95630, get(G.S43_6810, NM(532), SITE(61642))); })}; invoke(t95628, NM(76), SITE(61643), t95629, uint32_t(2)); }); });
(void)({ Value t95632 = G.mini_6798; ({ const Value t95631 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t95632, NM(2537), t95631, SITE(61644)); t95631; }); });
for (Walk t95633(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799, G.cyl_6800})); t95633.next();) { Value g_50216 = t95633.now();
(void)({ const Value t95634 = g_50216; ({ const Value t95635[] = {car3_50214, get(get(car3_50214, NM(2359), SITE(61645)), NM(2007), SITE(61646))}; invoke(t95634, NM(2538), SITE(61647), t95635, uint32_t(2)); }); });
}
(void)({ Value t95637 = G.chan_6797; ({ const Value t95636 = (truthy(get(get(G.mini_6798, NM(103), SITE(61649)), NM(4), SITE(61650))) ? get(G.mini_6798, NM(112), SITE(61648)) : null); set(t95637, NM(432), t95636, SITE(61651)); t95636; }); });
(void)({ const Value t95638 = G.curve8_6801; ({ const Value t95639[] = {car3_50214, get(car3_50214, NM(2066), SITE(61652)), get(car3_50214, NM(2102), SITE(61653))}; invoke(t95638, NM(76), SITE(61654), t95639, uint32_t(3)); }); });
(void)({ const Value t95640 = G.strip5_6802; ({ const Value t95641[] = {get(G.S43_6810, NM(532), SITE(61655)), car3_50214, get(car3_50214, NM(1565), SITE(61656))}; invoke(t95640, NM(2538), SITE(61657), t95641, uint32_t(3)); }); });
(void)({ const Value t95642 = G.stage_6803; ({ const Value t95643[] = {get(G.S43_6810, NM(532), SITE(61658)), car3_50214}; invoke(t95642, NM(2538), SITE(61659), t95643, uint32_t(2)); }); });
(void)({ Value t95646 = ({ const Value t95644[] = {TX(5047)}; call(G.__6783, undefined, t95644, uint32_t(1)); }); ({ const Value t95645 = get(car3_50214, NM(91), SITE(61660)); set(t95646, NM(109), t95645, SITE(61661)); t95645; }); });
(void)({ Value t95651 = ({ const Value t95649[] = {TX(5048)}; call(G.__6783, undefined, t95649, uint32_t(1)); }); ({ const Value t95650 = (truthy(({ const Value t95648 = get(G.S43_6810, NM(654), SITE(61666)); !truthy(t95648) ? t95648 : Value(!truthy(get(get(G.S43_6810, NM(654), SITE(61667)), NM(2194), SITE(61668)))); })) ? ({ const Value t95647 = G.runs4_7137; invoke(t95647, NM(107), SITE(61662), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(1230), SITE(61664)), TX(3063)) || equal(get(G.S43_6810, NM(1230), SITE(61665)), TX(52))) ? TX(2) : get(car3_50214, NM(1994), SITE(61663)))); set(t95651, NM(109), t95650, SITE(61669)); t95650; }); });
(void)({ const Value t95652 = get(G.body2_6784, NM(18), SITE(61670)); ({ const Value t95653[] = {TX(5049), Value(!!truthy(get(G.S43_6810, NM(654), SITE(61671))))}; invoke(t95652, NM(19), SITE(61672), t95653, uint32_t(2)); }); });
(void)({ const Value t95654 = get(G.body2_6784, NM(18), SITE(61673)); ({ const Value t95655[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(61674)), NM(91), SITE(61675))))}; invoke(t95654, NM(19), SITE(61676), t95655, uint32_t(2)); }); });
if (({ Value t95656 = G.wasCar_7028; !equal(t95656, get(G.S43_6810, NM(532), SITE(61677))); })) {
{
if (less(G.wasCar_7028, Value(0.0), 3)) {
(void)call(G.showName_7029, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_7028 = get(G.S43_6810, NM(532), SITE(61678)));
}
}
if ((!equal(get(G.S43_6810, NM(1230), SITE(61679)), TX(3063)) && G.handSelf_6912)) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t95657[] = {Value(false)}; call(G.hand6_6913, undefined, t95657, uint32_t(1)); });
}
}
if (truthy(load_50213)) {
{
(void)f6827(car3_50214);
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95658 = G.host4_6791; ({ const Value t95659[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50214, NM(2359), SITE(61680)), NM(995), SITE(61681)), get(get(car3_50214, NM(2359), SITE(61682)), NM(62), SITE(61683))})}; invoke(t95658, NM(2539), SITE(61684), t95659, uint32_t(2)); }); });
(void)({ const Value t95660 = G.host4_6791; ({ const Value t95661[] = {TX(5051), made(SHAPE(1209), {get(car3_50214, NM(2359), SITE(61685)), get(car3_50214, NM(2069), SITE(61686))})}; invoke(t95660, NM(2539), SITE(61687), t95661, uint32_t(2)); }); });
}
}
(void)f6833();
(void)f6841();
(void)f6875();
return undefined;
}
Value w6825(const Call& c) { (void)c;  return Value(f6825(c[0])); }
// function 196329
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value k_50372 = c[0]; 
return listed({k_50372, element(get(G.S43_6810, NM(2548), SITE(62419)), k_50372)});
}
// v 64
Value w6957(const Call& c) { (void)c; Value self = c.self;    Value kmh_50598 = c[0]; Value t98018 = c[1]; if (t98018.undef()) t98018 = Value(0.0); Value d_50599 = t98018; 
return ({ const Value t98019 = Value((num(kmh_50598) * num(get(self, NM(152), SITE(64310))))); ({ const Value t98020[] = {d_50599}; invoke(t98019, NM(437), SITE(64311), t98020, uint32_t(1)); }); });
}
// setCar 1256
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51257 = c[0]; 
(void)({ const Value t99565 = car3_51257; set(self, NM(1146), t99565, SITE(65758)); t99565; });
(void)({ const Value t99573 = listed({listed({TX(5463), TX(5466), Value((num(get(car3_51257, NM(2006), SITE(65759))) * 1.1)), get(G.C_30, NM(211), SITE(65760)), Value(0.0), Value(1.0), TX(5427)}), listed({TX(5464), TX(5467), get(car3_51257, NM(2536), SITE(65761)), get(G.C_30, NM(1119), SITE(65762)), Value(0.0), get(G.U_21, NM(152), SITE(65763)), get(G.U_21, NM(126), SITE(65764))}), listed({TX(5465), TX(5468), Value(1.0), get(G.C_30, NM(2027), SITE(65765)), Value(0.0), Value(100.0), TX(5114)}), listed({TX(5218), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65766)), Value(0.0), Value(100.0), TX(5114)}), (equal(get(car3_51257, NM(2073), SITE(65782)), TX(1330)) ? (truthy(get(car3_51257, NM(1574), SITE(65773))) ? listed({TX(5385), TX(2826), get(car3_51257, NM(2533), SITE(65767)), get(G.C_30, NM(2070), SITE(65768)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65769)), NM(2676), SITE(65770)), 0.0), ({ const Value t99566 = G.U_21; ({ const Value t99567[] = {TX(2827)}; invoke(t99566, NM(91), SITE(65771), t99567, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2070), SITE(65772)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5228), TX(5401), Value((num(get(car3_51257, NM(2070), SITE(65774))) * 1.8)), get(G.C_30, NM(2070), SITE(65775)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65776)), NM(2070), SITE(65777)), 0.0), ({ const Value t99568 = G.U_21; ({ const Value t99569[] = {TX(5228)}; invoke(t99568, NM(91), SITE(65778), t99569, uint32_t(1)); }); }), ({ const Value t99570 = element(get(get(G.U_21, NM(779), SITE(65779)), NM(2070), SITE(65780)), 2.0); truthy(t99570) ? t99570 : Value(0.0); }), ({ const Value t99571 = G.U_21; ({ const Value t99572[] = {TX(5228), Value(2.0)}; invoke(t99571, NM(2680), SITE(65781), t99572, uint32_t(2)); }); })}))}); set(self, NM(659), t99573, SITE(65783)); t99573; });
(void)({ const Value t99574 = self; invoke(t99574, NM(478), SITE(65784), nullptr, uint32_t(0)); });
(void)({ const bool t99575 = true; set(get(self, NM(103), SITE(65785)), NM(2580), Value(t99575), SITE(65786)); t99575; });
return undefined;
}
// function 1372
Value w7143(const Call& c) { (void)c;     Value d_51332 = c[0]; 
return get(d_51332, NM(1), SITE(65918));
}
// live 1634
Value w7182(const Call& c) { (void)c;   const Value clamp67_51412 = c.fn->held_()[0]; const Value press3_51417 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2]; const Value oilT2_51414 = c.fn->held_()[3]; const Value oilP2_51413 = c.fn->held_()[4]; const Value water5_51415 = c.fn->held_()[5];  Value p_51552 = c[0]; Value S44_51553 = c[1]; Value D11_51554 = c[2]; Value v_51555 = c[3]; 
Value t_51556 = get(v_51555, NM(174), SITE(66158)); Value B14_51557 = ({ const Value t100070[] = {({ const Value t100071[] = {t_51556, D11_51554}; call(press3_51417, undefined, t100071, uint32_t(2)); })}; call(clamp67_51412, undefined, t100070, uint32_t(1)); }); Value rows6_51558 = listed({listed({TX(5505), ({ const Value t100075 = ({ const Value t100072 = U2_51421; ({ const Value t100073[] = {TX(5388), Value(Jmax(0.0, num(({ const Value t100074 = get(t_51556, NM(2070), SITE(66159)); truthy(t100074) ? t100074 : Value(0.0); }))))}; invoke(t100072, NM(267), SITE(66160), t100073, uint32_t(2)); }); }); ({ const Value t100076[] = {({ const Value t100077 = U2_51421; ({ const Value t100078[] = {TX(5388), Value(2.0)}; invoke(t100077, NM(2680), SITE(66161), t100078, uint32_t(2)); }); })}; invoke(t100075, NM(437), SITE(66162), t100076, uint32_t(1)); }); }), B14_51557, TX(5557)}), listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t100079 = U2_51421; ({ const Value t100080[] = {TX(5297), get(t_51556, NM(2544), SITE(66163))}; invoke(t100079, NM(267), SITE(66164), t100080, uint32_t(2)); }); })))))), ({ const Value t100081[] = {t_51556}; call(oilT2_51414, undefined, t100081, uint32_t(1)); }), (less(({ const Value t100082 = get(t_51556, NM(2544), SITE(66165)); truthy(t100082) ? t100082 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t100086 = ({ const Value t100083 = U2_51421; ({ const Value t100084[] = {TX(5388), ({ const Value t100085 = get(t_51556, NM(2711), SITE(66166)); truthy(t100085) ? t100085 : Value(0.0); })}; invoke(t100083, NM(267), SITE(66167), t100084, uint32_t(2)); }); }); ({ const Value t100087[] = {({ const Value t100088 = U2_51421; ({ const Value t100089[] = {TX(5388), Value(1.0)}; invoke(t100088, NM(2680), SITE(66168), t100089, uint32_t(2)); }); })}; invoke(t100086, NM(437), SITE(66169), t100087, uint32_t(1)); }); }), ({ const Value t100090[] = {t_51556}; call(oilP2_51413, undefined, t100090, uint32_t(1)); }), (truthy(({ const Value t100092 = get(t_51556, NM(2543), SITE(66170)); !truthy(t100092) ? t100092 : Value(less(({ const Value t100091 = get(t_51556, NM(2711), SITE(66171)); truthy(t100091) ? t100091 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t100093 = U2_51421; ({ const Value t100094[] = {TX(5297), get(t_51556, NM(2710), SITE(66172))}; invoke(t100093, NM(267), SITE(66173), t100094, uint32_t(2)); }); })))))), ({ const Value t100095[] = {t_51556}; call(water5_51415, undefined, t100095, uint32_t(1)); }), (less(({ const Value t100096 = get(t_51556, NM(2710), SITE(66174)); truthy(t100096) ? t100096 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t100097 = get(t_51556, NM(820), SITE(66175)); truthy(t100097) ? t100097 : Value(0.0); }))))))), ({ const Value t100098 = get(t_51556, NM(820), SITE(66176)); truthy(t100098) ? t100098 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t100099 = get(v_51555, NM(220), SITE(66177)); !truthy(t100099) ? t100099 : Value(less(get(p_51552, NM(152), SITE(66178)), Value(0.68), 0)); }))) {
(void)({ const Value t100102 = ({ const Value t100100 = rows6_51558; ({ const Value t100101[] = {Value(0.0), Value(4.0)}; invoke(t100100, NM(74), SITE(66179), t100101, uint32_t(2)); }); }); ({ const Value t100103[] = {Value(function(w7183, "", 2, {p_51552, clamp67_51412}, 2))}; invoke(t100102, NM(21), SITE(66180), t100103, uint32_t(1)); }); });
} else {
if (truthy(get(v_51555, NM(220), SITE(66181)))) {
(void)({ const Value t100104 = rows6_51558; ({ const Value t100105[] = {Value(function(w7184, "", 2, {p_51552, clamp67_51412}, 2))}; invoke(t100104, NM(21), SITE(66182), t100105, uint32_t(1)); }); });
}
}
(void)({ const Value t100106 = p_51552; ({ const Value t100107[] = {get(v_51555, NM(38), SITE(66183)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t100108 = v_51555; ({ const Value t100109[] = {TX(5562), TX(5563)}; invoke(t100108, NM(190), SITE(66184), t100109, uint32_t(2)); }); }), TX(5564), made(SHAPE(1301), {Value(18.0)})}; invoke(t100106, NM(2754), SITE(66185), t100107, uint32_t(7)); }); });
(void)({ const Value t100110 = p_51552; ({ const Value t100111[] = {get(v_51555, NM(1119), SITE(66186)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t100110, NM(2754), SITE(66187), t100111, uint32_t(7)); }); });
(void)({ const Value t100112 = p_51552; ({ const Value t100113[] = {get(v_51555, NM(2755), SITE(66188)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t100112, NM(39), SITE(66189), t100113, uint32_t(6)); }); });
(void)({ const Value t100114 = p_51552; ({ const Value t100115[] = {Value((-56.0)), Value(0.0), ({ const Value t100116 = p_51552; ({ const Value t100117[] = {S44_51553, get(v_51555, NM(0), SITE(66190))}; invoke(t100116, NM(1510), SITE(66191), t100117, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t100114, NM(1520), SITE(66192), t100115, uint32_t(8)); }); });
(void)({ const Value t100118 = p_51552; ({ const Value t100119[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t100118, NM(349), SITE(66193), t100119, uint32_t(4)); }); });
(void)({ const Value t100120 = p_51552; ({ const Value t100121[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t100120, NM(48), SITE(66194), t100121, uint32_t(5)); }); });
return undefined;
}
// max 2609
Value w7255(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2740
Value w7265(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51414 = c.fn->held_()[0]; const Value volt2_51418 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value SANS3_51424 = c.fn->held_()[6]; const Value TOP17_51432 = c.fn->held_()[7]; const Value bodyOf3_51422 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_52136 = c[0]; Value S44_52137 = c[1]; Value D11_52138 = c[2]; Value v_52139 = c[3]; 
Value t_52140 = get(v_52139, NM(174), SITE(67122)); Value N8_52141 = TX(5933); Value hub2_52142 = TX(5934);
(void)({ const Value t101723 = listed({({ const Value t101719[] = {t_52140}; call(oilT2_51414, undefined, t101719, uint32_t(1)); }), ({ const Value t101720[] = {t_52140}; call(volt2_51418, undefined, t101720, uint32_t(1)); }), ({ const Value t101721[] = {t_52140}; call(water5_51415, undefined, t101721, uint32_t(1)); }), ({ const Value t101722[] = {t_52140, D11_52138}; call(fuel2_51416, undefined, t101722, uint32_t(2)); })}); ({ const Value t101724[] = {Value(function(w7266, "", 2, {p_52136, clk2_51410, clamp67_51412, N8_52141, hub2_52142, self}, 2))}; invoke(t101723, NM(21), SITE(67123), t101724, uint32_t(1)); }); });
(void)({ const Value t101725 = p_52136; ({ const Value t101726[] = {get(v_52139, NM(38), SITE(67124)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101727 = v_52139; ({ const Value t101728[] = {TX(5933), TX(5935)}; invoke(t101727, NM(190), SITE(67125), t101728, uint32_t(2)); }); }), ({ Obj* t101729 = object(2); copyInto(t101729, SANS3_51424); t101729->put(NM(1961), Value(14.0)); Value{t101729}; })}; invoke(t101725, NM(2747), SITE(67126), t101726, uint32_t(6)); }); });
(void)({ const Value t101730 = p_52136; ({ const Value t101731[] = {get(v_52139, NM(1119), SITE(67127)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101732 = v_52139; ({ const Value t101733[] = {TX(5933), TX(5935)}; invoke(t101732, NM(190), SITE(67128), t101733, uint32_t(2)); }); }), ({ Obj* t101734 = object(2); copyInto(t101734, SANS3_51424); t101734->put(NM(1961), Value(32.0)); Value{t101734}; })}; invoke(t101730, NM(2747), SITE(67129), t101731, uint32_t(6)); }); });
for (Walk t101735(listed({listed({Value(66.0), ({ const Value t101737[] = {Value(((-128.0) + (254.0 * num(f7167(v_52139, f7163(D11_52138, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101737, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101738 = p_52136; ({ const Value t101739[] = {S44_52137, get(v_52139, NM(0), SITE(67130))}; invoke(t101738, NM(1510), SITE(67131), t101739, uint32_t(2)); }); })})})); t101735.next();) { const Value t101736 = listOf(t101735.now()); Value X_52148 = element(t101736, 0.0); Value w_52149 = element(t101736, 1.0);
{
(void)({ const Value t101740 = p_52136; ({ const Value t101741[] = {X_52148, Value(6.0), w_52149, TX(5566), Value(48.0), Value(3.0), N8_52141, Value(0.0)}; invoke(t101740, NM(1520), SITE(67132), t101741, uint32_t(8)); }); });
(void)({ const Value t101742 = p_52136; ({ const Value t101743[] = {X_52148, Value(6.0), Value(7.4), hub2_52142}; invoke(t101742, NM(349), SITE(67133), t101743, uint32_t(4)); }); });
(void)({ const Value t101744 = p_52136; ({ const Value t101745[] = {X_52148, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101744, NM(48), SITE(67134), t101745, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2925
Value w7280(const Call& c) { (void)c;   const Value p_52260 = c.fn->held_()[0]; const Value v_52263 = c.fn->held_()[1]; const Value on14_52268 = c.fn->held_()[2];  const Value t102040 = listOf(c[0]); Value x02_52269 = element(t102040, 0.0); Value y_52270 = element(t102040, 1.0); Value c2_52271 = element(t102040, 2.0); Value i_52272 = c[1]; 
Value x_52273 = (truthy(({ const bool t102041 = ((6.0 * num(get(p_52260, NM(152), SITE(67310)))) <= 5.0); !t102041 ? Value(t102041) : i_52272; })) ? Value((num(x02_52269) - 10.0)) : x02_52269);
(void)({ const Value t102042 = p_52260; ({ const Value t102043[] = {x_52273, y_52270, Value(8.6), TX(4832)}; invoke(t102042, NM(349), SITE(67311), t102043, uint32_t(4)); }); });
(void)({ const Value t102044 = p_52260; ({ const Value t102045[] = {x_52273, y_52270, Value(7.0), c2_52271, ({ const Value t102046 = get(v_52263, NM(72), SITE(67312)); truthy(t102046) ? t102046 : element(on14_52268, i_52272); }), TX(5986)}; invoke(t102044, NM(133), SITE(67313), t102045, uint32_t(6)); }); });
return undefined;
}
// back 3071
Value w7293(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52347 = c[0]; Value S44_52348 = c[1]; Value D11_52349 = c[2]; 
Value W9_52350 = TX(6020); Value st6_52351 = made(SHAPE(1271), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t102238 = p_52347; ({ const Value t102239[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t102240 = p_52347; ({ const Value t102241[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t102240, NM(335), SITE(67421), t102241, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102238, NM(509), SITE(67422), t102239, uint32_t(5)); }); });
(void)({ const Value t102242 = get(p_52347, NM(7), SITE(67423)); ({ const Value t102243[] = {listed({Value(3.0), Value(2.4)})}; invoke(t102242, NM(445), SITE(67424), t102243, uint32_t(1)); }); });
(void)({ const Value t102244 = TX(6022); set(get(p_52347, NM(7), SITE(67425)), NM(289), t102244, SITE(67426)); t102244; });
(void)({ const double t102245 = 0.8; set(get(p_52347, NM(7), SITE(67427)), NM(290), Value(t102245), SITE(67428)); t102245; });
(void)({ const Value t102246 = get(p_52347, NM(7), SITE(67429)); ({ const Value t102247[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t102246, NM(607), SITE(67430), t102247, uint32_t(4)); }); });
(void)({ const Value t102248 = get(p_52347, NM(7), SITE(67431)); ({ const Value t102249[] = {Value(array())}; invoke(t102248, NM(445), SITE(67432), t102249, uint32_t(1)); }); });
(void)({ const Value t102250 = p_52347; ({ const Value t102251[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t102250, NM(488), SITE(67433), t102251, uint32_t(8)); }); });
for (Walk t102252(({ Arr* t102254 = array(3); t102254->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t102254->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t102254, ({ const Value t102255 = get(self, NM(1262), SITE(67434)); ({ const Value t102256[] = {Value(function(w7294, "", 1, {}, 2))}; invoke(t102255, NM(16), SITE(67435), t102256, uint32_t(1)); }); })); Value{t102254}; })); t102252.next();) { const Value t102253 = listOf(t102252.now()); Value x_52353 = element(t102253, 0.0); Value y_52354 = element(t102253, 1.0); Value r4_52355 = element(t102253, 2.0);
{
(void)({ const Value t102257 = p_52347; ({ const Value t102258[] = {x_52353, y_52354, r4_52355, Value(1.4), TX(6024)}; invoke(t102257, NM(48), SITE(67436), t102258, uint32_t(5)); }); });
(void)({ const Value t102259 = p_52347; ({ const Value t102260[] = {x_52353, y_52354, Value((num(r4_52355) - 1.0)), TX(5773)}; invoke(t102259, NM(349), SITE(67437), t102260, uint32_t(4)); }); });
}
}
(void)({ const Value t102261 = p_52347; ({ const Value t102262[] = {S44_52348, Value((num(get(S44_52348, NM(24), SITE(67438))) - 500.0)), get(S44_52348, NM(24), SITE(67439)), Value(50.4), Value(4.0), TX(6025)}; invoke(t102261, NM(1121), SITE(67440), t102262, uint32_t(6)); }); });
(void)({ const Value t102263 = p_52347; ({ const Value t102264[] = {S44_52348, get(S44_52348, NM(24), SITE(67441)), get(S44_52348, NM(130), SITE(67442)), Value(50.4), Value(4.0), TX(5951)}; invoke(t102263, NM(1121), SITE(67443), t102264, uint32_t(6)); }); });
(void)({ const Value t102265 = p_52347; ({ const Value t102266[] = {S44_52348, Value(53.0), made(SHAPE(1326), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52350, W9_52350, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102265, NM(2748), SITE(67444), t102266, uint32_t(3)); }); });
(void)({ const Value t102267 = p_52347; ({ const Value t102268[] = {S44_52348, Value(36.0), Value(8.4), W9_52350, made(SHAPE(1298), {({ Obj* t102269 = object(2); copyInto(t102269, st6_52351); t102269->put(NM(4), Value(0.6)); Value{t102269}; }), TX(5795)})}; invoke(t102267, NM(2749), SITE(67445), t102268, uint32_t(5)); }); });
(void)({ const Value t102270 = p_52347; ({ const Value t102271[] = {add(add(TX(5534), get(S44_52348, NM(2750), SITE(67446))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(40.0)})}; invoke(t102270, NM(440), SITE(67447), t102271, uint32_t(6)); }); });
(void)({ const Value t102272[] = {p_52347, Value((-57.0)), Value(14.0), Value(53.0), f7163(D11_52349, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52351, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51440, undefined, t102272, uint32_t(6)); });
(void)({ const Value t102273 = p_52347; ({ const Value t102274[] = {get(U2_51421, NM(126), SITE(67448)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t102273, NM(440), SITE(67449), t102274, uint32_t(5)); }); });
for (Walk t102275(({ const Value t102278 = get(self, NM(1262), SITE(67450)); invoke(t102278, NM(71), SITE(67451), nullptr, uint32_t(0)); })); t102275.next();) { const Value t102276 = listOf(t102275.now()); Value i_52356 = element(t102276, 0.0); const Value t102277 = listOf(element(t102276, 1.0)); Value X_52357 = element(t102277, 0.0); Value y_52358 = element(t102277, 1.0); Value n3_52359 = element(t102277, 2.0); Value a2_52360 = element(t102277, 3.0); Value b_52361 = element(t102277, 4.0); Value r4_52362 = element(t102277, 5.0);
{
double f3_52363 = (num(r4_52362) / 26.0);
{ double k_52364 = 0.0;
for (; (k_52364 <= 8.0); (k_52364 = (k_52364 + 1.0))) {
{
Value w_52365 = ({ const Value t102280[] = {Value(((-120.0) + (30.0 * k_52364)))}; call(clk2_51410, undefined, t102280, uint32_t(1)); }); double c2_52366 = std::cos(num(w_52365)); double s2_52367 = std::sin(num(w_52365)); bool q2_52368 = (Jmod(k_52364, 4.0) == 0.0);
(void)({ const Value t102281 = p_52347; ({ const Value t102282[] = {(((equal(i_52356, Value(1.0)) || equal(i_52356, Value(3.0))) ? (k_52364 == 8.0) : (k_52364 == 0.0)) ? TX(5954) : W9_52350), Value((q2_52368 ? 1.9 : 1.0)), add(X_52357, Value((c2_52366 * num(r4_52362)))), add(y_52358, Value((s2_52367 * num(r4_52362)))), add(X_52357, Value(((c2_52366 * (q2_52368 ? 20.0 : 22.6)) * f3_52363))), add(y_52358, Value(((s2_52367 * (q2_52368 ? 20.0 : 22.6)) * f3_52363)))}; invoke(t102281, NM(49), SITE(67452), t102282, uint32_t(6)); }); });
}
} }
if (equal(a2_52360, TX(2094))) {
{
(void)({ const Value t102283 = p_52347; ({ const Value t102284[] = {a2_52360, Value((num(X_52357) - 13.6)), add(y_52358, Value(11.0)), Value(7.0), W9_52350, made(SHAPE(186), {Value(5.0)})}; invoke(t102283, NM(440), SITE(67453), t102284, uint32_t(6)); }); });
(void)({ const Value t102285 = p_52347; ({ const Value t102286[] = {b_52361, add(X_52357, Value(13.6)), add(y_52358, Value(11.0)), Value(7.0), W9_52350, made(SHAPE(186), {Value(5.0)})}; invoke(t102285, NM(440), SITE(67454), t102286, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102287 = p_52347; ({ const Value t102288[] = {a2_52360, Value((num(X_52357) - (13.6 * f3_52363))), add(y_52358, Value((14.0 * f3_52363))), Value(6.0), W9_52350, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52363))})}; invoke(t102287, NM(2747), SITE(67455), t102288, uint32_t(6)); }); });
(void)({ const Value t102289 = p_52347; ({ const Value t102290[] = {b_52361, add(X_52357, Value((13.6 * f3_52363))), add(y_52358, Value((14.0 * f3_52363))), Value(6.0), W9_52350, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52363))})}; invoke(t102289, NM(2747), SITE(67456), t102290, uint32_t(6)); }); });
}
}
(void)({ const Value t102291 = p_52347; ({ const Value t102292[] = {({ const Value t102293 = n3_52359; truthy(t102293) ? t102293 : TX(4147); }), X_52357, add(y_52358, Value((21.5 * f3_52363))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102291, NM(440), SITE(67457), t102292, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3558
Value w7342(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52687 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52692 = c.fn->held_()[3]; const Value hub2_52693 = c.fn->held_()[4];  Value f3_52694 = c[0]; Value i_52695 = c[1]; 
const Value t103006 = listOf(element(get(self, NM(1262), SITE(67862)), i_52695)); Value X_52696 = element(t103006, 0.0); Value y_52697 = element(t103006, 1.0); Value d_52698 = element(t103006, 2.0);
(void)({ const Value t103007 = p_52687; ({ const Value t103008[] = {X_52696, y_52697, ({ const Value t103009[] = {Value((num(d_52698) * (90.0 - (96.0 * num(({ const Value t103010[] = {f3_52694, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t103010, uint32_t(3)); }))))))}; call(clk2_51410, undefined, t103009, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52692, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t103007, NM(1520), SITE(67863), t103008, uint32_t(9)); }); });
(void)({ const Value t103011 = p_52687; ({ const Value t103012[] = {X_52696, y_52697, Value(7.0), hub2_52693}; invoke(t103011, NM(349), SITE(67864), t103012, uint32_t(4)); }); });
return undefined;
}
// live 3669
Value w7348(const Call& c) { (void)c;   const Value SANS3_51424 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value SOFT11_51428 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value U2_51421 = c.fn->held_()[4];  Value p_52737 = c[0]; Value S44_52738 = c[1]; Value D11_52739 = c[2]; Value v_52740 = c[3]; 
Value t_52741 = get(v_52740, NM(174), SITE(67948));
(void)f7162(p_52737, get(v_52740, NM(1119), SITE(67949)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t103155 = p_52737; ({ const Value t103156[] = {get(v_52740, NM(38), SITE(67950)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t103157 = v_52740; ({ const Value t103158[] = {TX(5481), TX(6123)}; invoke(t103157, NM(190), SITE(67951), t103158, uint32_t(2)); }); }), ({ Obj* t103159 = object(2); copyInto(t103159, SANS3_51424); t103159->put(NM(1961), Value(18.0)); Value{t103159}; })}; invoke(t103155, NM(2747), SITE(67952), t103156, uint32_t(6)); }); });
for (Walk t103160(listed({listed({Value((-11.0)), TX(6130), ({ const Value t103163 = get(v_52740, NM(220), SITE(67953)); !truthy(t103163) ? t103163 : Value(less(({ const Value t103162 = get(t_52741, NM(2711), SITE(67954)); truthy(t103162) ? t103162 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t103164 = get(v_52740, NM(220), SITE(67955)); !truthy(t103164) ? t103164 : Value(!!truthy(get(t_52741, NM(2712), SITE(67956)))); })}), listed({Value(11.0), TX(6131), ({ const Value t103165 = get(v_52740, NM(220), SITE(67957)); !truthy(t103165) ? t103165 : Value(equal(get(v_52740, NM(38), SITE(67958)), TX(18))); })})})); t103160.next();) { const Value t103161 = listOf(t103160.now()); Value X_52742 = element(t103161, 0.0); Value c2_52743 = element(t103161, 1.0); Value on14_52744 = element(t103161, 2.0);
(void)({ const Value t103166 = p_52737; ({ const Value t103167[] = {X_52742, Value(87.0), Value(3.6), c2_52743, on14_52744, TX(5878)}; invoke(t103166, NM(133), SITE(67959), t103167, uint32_t(6)); }); });
}
(void)({ const Value t103168 = p_52737; ({ const Value t103169[] = {Value((-66.0)), Value((-12.0)), ({ const Value t103170[] = {Value(((-140.0) + (280.0 * num(f7167(v_52740, Value(220.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t103170, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t103168, NM(1520), SITE(67960), t103169, uint32_t(8)); }); });
(void)({ const Value t103171 = p_52737; ({ const Value t103172[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t103171, NM(349), SITE(67961), t103172, uint32_t(4)); }); });
(void)({ const Value t103173 = p_52737; ({ const Value t103174[] = {Value(84.0), Value(2.0), ({ const Value t103175 = p_52737; ({ const Value t103176[] = {S44_52738, get(v_52740, NM(0), SITE(67962))}; invoke(t103175, NM(1510), SITE(67963), t103176, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t103173, NM(1520), SITE(67964), t103174, uint32_t(8)); }); });
(void)({ const Value t103177 = p_52737; ({ const Value t103178[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t103177, NM(349), SITE(67965), t103178, uint32_t(4)); }); });
return undefined;
}
// toward 4914
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53215 = c[0]; Value n3_53216 = c[1]; Value f3_53217 = c[2]; 
Value a2_53218 = ({ const Value t104013[] = {c2_53215}; call(G.hue_149, undefined, t104013, uint32_t(1)); }); Value b_53219 = ({ const Value t104014[] = {n3_53216}; call(G.hue_149, undefined, t104014, uint32_t(1)); });
return ({ Value t104022 = ({ Value t104019 = add(TX(1791), ({ const Value t104015[] = {({ const Value t104016[] = {get(a2_53218, NM(61), SITE(68526)), get(b_53219, NM(61), SITE(68527)), f3_53217}; call(G.mix_138, undefined, t104016, uint32_t(3)); })}; call(G.two6_151, undefined, t104015, uint32_t(1)); })); add(t104019, ({ const Value t104017[] = {({ const Value t104018[] = {get(a2_53218, NM(127), SITE(68528)), get(b_53219, NM(127), SITE(68529)), f3_53217}; call(G.mix_138, undefined, t104018, uint32_t(3)); })}; call(G.two6_151, undefined, t104017, uint32_t(1)); })); }); add(t104022, ({ const Value t104020[] = {({ const Value t104021[] = {get(a2_53218, NM(129), SITE(68530)), get(b_53219, NM(129), SITE(68531)), f3_53217}; call(G.mix_138, undefined, t104021, uint32_t(3)); })}; call(G.two6_151, undefined, t104020, uint32_t(1)); })); });
}
// css 7475
Value w7674(const Call& c) { (void)c;     Value v_54465 = c[0]; Value t107742 = c[1]; if (t107742.undef()) t107742 = Value(1.0); Value a2_54466 = t107742; 
return glue({TX(218), ({ const Value t107743 = v_54465; ({ const Value t107744[] = {Value(function(w7675, "", 1, {}, 2))}; invoke(t107743, NM(16), SITE(71314), t107744, uint32_t(1)); }); }), TX(1), a2_54466, TX(22)});
}
// v 7499
Value w7679(const Call& c) { (void)c;     Value t_54476 = c[0]; Value s2_54477 = c[1]; 
return Value(({ Value t107775 = ({ const Value t107769 = get(t_54476, NM(2596), SITE(71325)); truthy(t107769) ? t107769 : Value(0.0); }); (num(t107775) / num(({ const Value t107774 = ({ const Value t107773 = ({ Value t107771; t107771 = ({ const Value t107772 = get(s2_54477, NM(752), SITE(71326)); if (t107772.none()) goto L107770; get(t107772, NM(130), SITE(71327)); }); L107770: t107771; }); truthy(t107773) ? t107773 : get(s2_54477, NM(752), SITE(71328)); }); truthy(t107774) ? t107774 : Value(60.0); }))); }));
}
// function 7998
Value w7730(const Call& c) { (void)c;     Value c2_54683 = c[0]; 
return ({ Arr* t108117 = array(4); t108117->push(get(c2_54683, NM(7), SITE(71603))); t108117->push(get(c2_54683, NM(8), SITE(71604))); t108117->push((truthy(get(c2_54683, NM(1100), SITE(71606))) ? Value(1.4) : get(c2_54683, NM(61), SITE(71605)))); spread(t108117, (truthy(get(c2_54683, NM(1100), SITE(71608))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54683, NM(60), SITE(71607)))); Value{t108117}; });
}
// learn 8845
Value w7853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55174 = c[0]; 
Value f3_55175 = get(self, NM(177), SITE(72955));
(void)({ const Value t109472 = f3_55175; ({ const Value t109473[] = {d_55174}; invoke(t109472, NM(2), SITE(72956), t109473, uint32_t(1)); }); });
if (less(lengthOf(f3_55175, SITE(72957)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_55176 = ({ const Value t109475 = ({ const Value t109474 = f3_55175; invoke(t109474, NM(74), SITE(72958), nullptr, uint32_t(0)); }); ({ const Value t109476[] = {Value(function(w7854, "", 2, {}, 2))}; invoke(t109475, NM(78), SITE(72959), t109476, uint32_t(1)); }); });
if (({ Value t109477 = lengthOf(f3_55175, SITE(72960)); less(t109477, Value(G.N_249), 1); })) {
(void)({ const Value t109478 = f3_55175; invoke(t109478, NM(224), SITE(72961), nullptr, uint32_t(0)); });
}
return element(l_55176, 1.0);
}
// farOf 9539
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55370 = c[0]; 
return ({ Value t109836 = ({ Value t109835 = ({ Value t109834 = ({ const Value t109832[] = {q2_55370}; call(G.base_295, undefined, t109832, uint32_t(1)); }); add(t109834, Value(({ double t109833 = G.LANE_288; (t109833 * (num(get(q2_55370, NM(302), SITE(73171))) - 1.0)); }))); }); add(t109835, Value(G.HALF_290)); }); add(t109836, get(q2_55370, NM(57), SITE(73172))); });
}
// rnd 9720
Value w7917(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109927 = G.dice_340; double(i32(t109927) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109928 = G.dice_340; double(i32(t109928) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109929 = G.dice_340; double(i32(t109929) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// trailOf 9953
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55555 = c[0]; Value o_55556 = c[1]; Value x_55557 = c[2]; Value y_55558 = c[3]; Value m3_55559 = c[4]; Value lit8_55560 = c[5]; 
if (((less(get(o_55556, NM(85), SITE(73522)), Value(8.0), 1) && less(get(o_55556, NM(296), SITE(73523)), Value(14.0), 1)) && less(get(get(K2_55555, NM(504), SITE(73524)), NM(729), SITE(73525)), Value(0.3), 0))) {
(void)({ const Value t110272 = self; ({ const Value t110273[] = {K2_55555, Value(({ Value t110275 = get(o_55556, NM(103), SITE(73526)); (num(t110275) - (({ Value t110274 = get(o_55556, NM(370), SITE(73527)); (num(t110274) * num(get(o_55556, NM(85), SITE(73528)))); }) * 0.5)); })), Value(({ Value t110276 = get(o_55556, NM(296), SITE(73529)); (num(t110276) * num(get(o_55556, NM(370), SITE(73530)))); })), Value(5.0), Value(({ double t110277 = (num(get(K2_55555, NM(116), SITE(73531))) / num(m3_55559)); (t110277 - num(get(K2_55555, NM(517), SITE(73532)))); })), Value(0.5)}; invoke(t110272, NM(2879), SITE(73533), t110273, uint32_t(6)); }); });
}
const Value t110278 = K2_55555; needObject(t110278); Value c2_55561 = get(t110278, NM(186), SITE(73534)); Value css12_55562 = get(t110278, NM(479), SITE(73535)); Value L5_55563 = get(t110278, NM(207), SITE(73536));
if (((!truthy(lit8_55560) || !truthy(get(self, NM(1588), SITE(73537)))) || less(get(L5_55563, NM(65), SITE(73538)), Value(0.25), 0))) {
return undefined;
}
double rel_55564 = ({ Value t110280 = get(K2_55555, NM(1527), SITE(73539)); (num(t110280) - ({ Value t110279 = get(o_55556, NM(370), SITE(73540)); (num(t110279) * num(get(o_55556, NM(296), SITE(73541)))); })); }); Value l_55565 = ({ const Value t110281[] = {Value(((rel_55564 * num(get(self, NM(1588), SITE(73542)))) * num(m3_55559))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t110281, uint32_t(3)); });
if ((std::fabs(num(l_55565)) < 5.0)) {
return undefined;
}
double a2_55566 = ({ double t110283 = Jmin(0.75, num(get(L5_55563, NM(65), SITE(73543)))); (t110283 * num(({ const Value t110282[] = {Value((std::fabs(num(l_55565)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t110282, uint32_t(3)); }))); });
for (Walk t110284((less(get(o_55556, NM(370), SITE(73547)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55555, NM(1453), SITE(73544)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55555, NM(1451), SITE(73545)), Value(2.0)}), listed({Value((-0.49)), get(K2_55555, NM(1453), SITE(73546)), Value(1.4)})}))); t110284.next();) { const Value t110285 = listOf(t110284.now()); Value e_55567 = element(t110285, 0.0); Value col_55568 = element(t110285, 1.0); Value w_55569 = element(t110285, 2.0);
(void)({ const Value t110286 = self; ({ const Value t110287[] = {c2_55561, css12_55562, add(x_55557, Value((({ double t110288 = (num(get(o_55556, NM(370), SITE(73548))) * num(e_55567)); (t110288 * num(get(o_55556, NM(85), SITE(73549)))); }) * num(m3_55559)))), Value((num(y_55558) - (0.72 * num(m3_55559)))), l_55565, col_55568, Value((a2_55566 * (less(e_55567, Value(0.0), 1) ? 0.8 : 1.0))), w_55569}; invoke(t110286, NM(49), SITE(73550), t110287, uint32_t(8)); }); });
}
return undefined;
}
// back 11598
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56417 = c[0]; 
(void)({ const Value t111782[] = {P15_56417, TX(6936)}; call(G.line_468, undefined, t111782, uint32_t(2)); });
(void)({ const Value t111783 = P15_56417; ({ const Value t111784[] = {({ const Value t111785[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111785, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111783, NM(116), SITE(74270), t111784, uint32_t(3)); }); });
(void)({ const Value t111786[] = {P15_56417, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t111786, uint32_t(5)); });
(void)({ const Value t111787 = P15_56417; ({ const Value t111788[] = {TX(287), ({ const Value t111789[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111789, uint32_t(5)); })}; invoke(t111787, NM(133), SITE(74271), t111788, uint32_t(2)); }); });
(void)({ const Value t111790 = P15_56417; ({ const Value t111791[] = {({ const Value t111792[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111792, uint32_t(5)); }), TX(119)}; invoke(t111790, NM(116), SITE(74272), t111791, uint32_t(2)); }); });
return undefined;
}
// nose 13670
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56771 = c[0]; 
(void)f125(P15_56771, 5.0);
(void)({ const Value t114015 = P15_56771; ({ const Value t114016[] = {({ const Value t114017[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t114017, uint32_t(5)); }), TX(129)}; invoke(t114015, NM(116), SITE(74907), t114016, uint32_t(2)); }); });
{ double y_56772 = 146.0;
for (; (y_56772 < 246.0); (void)(y_56772 = (y_56772 + 12.0))) {
(void)({ const Value t114019 = P15_56771; ({ const Value t114020[] = {glue({TX(7081), Value(y_56772), TX(7082), Value(y_56772)}), Value(1.0), TX(70), Value(0.4)}; invoke(t114019, NM(117), SITE(74908), t114020, uint32_t(4)); }); });
} }
(void)({ const Value t114021 = P15_56771; ({ const Value t114022[] = {({ const Value t114023[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114023, uint32_t(5)); }), TX(129)}; invoke(t114021, NM(129), SITE(74909), t114022, uint32_t(2)); }); });
(void)({ const Value t114024 = P15_56771; ({ const Value t114025[] = {({ const Value t114026[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114026, uint32_t(4)); }), TX(119)}; invoke(t114024, NM(129), SITE(74910), t114025, uint32_t(2)); }); });
return undefined;
}
// nose 13923
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56802 = c[0]; 
(void)({ const Value t114156 = P15_56802; ({ const Value t114157[] = {({ const Value t114158[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t114158, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114156, NM(116), SITE(74950), t114157, uint32_t(3)); }); });
(void)({ const Value t114159[] = {P15_56802, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t114159, uint32_t(4)); });
(void)f130(P15_56802, made(SHAPE(1424), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8280, "lamps", 1, {}, 0))}));
(void)({ const Value t114160 = P15_56802; ({ const Value t114161[] = {({ const Value t114162[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t114162, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114160, NM(117), SITE(74951), t114161, uint32_t(4)); }); });
(void)({ const Value t114163 = P15_56802; ({ const Value t114164[] = {({ const Value t114165[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t114165, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t114163, NM(116), SITE(74952), t114164, uint32_t(3)); }); });
return undefined;
}
// first 14388
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56899 = c[0]; 
(void)({ const Value t114617[] = {P15_56899, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114617, uint32_t(4)); });
return undefined;
}
// front 16518
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57356 = c[0]; 
Value B14_57357 = ({ const Value t117336[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t117336, uint32_t(2)); });
(void)({ const Value t117337 = P15_57356; ({ const Value t117338[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t117337, NM(150), SITE(76031), t117338, uint32_t(3)); }); });
(void)({ const Value t117339 = P15_57356; ({ const Value t117340[] = {({ const Value t117341[] = {TX(7383)}; call(G.m_577, undefined, t117341, uint32_t(1)); }), TX(70)}; invoke(t117339, NM(116), SITE(76032), t117340, uint32_t(2)); }); });
(void)({ const Value t117342 = P15_57356; ({ const Value t117343[] = {B14_57357}; invoke(t117342, NM(116), SITE(76033), t117343, uint32_t(1)); }); });
(void)({ const Value t117344[] = {P15_57356, B14_57357, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117344, uint32_t(6)); });
(void)({ const Value t117345 = P15_57356; ({ const Value t117346[] = {({ const Value t117347[] = {TX(7384)}; call(G.m_577, undefined, t117347, uint32_t(1)); }), TX(70)}; invoke(t117345, NM(116), SITE(76034), t117346, uint32_t(2)); }); });
(void)({ const Value t117348 = P15_57356; ({ const Value t117349[] = {({ const Value t117350[] = {TX(7385)}; call(G.m_577, undefined, t117350, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117348, NM(127), SITE(76035), t117349, uint32_t(4)); }); });
(void)({ const Value t117351 = P15_57356; ({ const Value t117352[] = {({ const Value t117353[] = {TX(7386)}; call(G.s_576, undefined, t117353, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117351, NM(128), SITE(76036), t117352, uint32_t(4)); }); });
Value K2_57358 = ({ const Value t117354[] = {TX(7387)}; call(G.m_577, undefined, t117354, uint32_t(1)); });
(void)({ const Value t117355 = P15_57356; ({ const Value t117356[] = {K2_57358, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117355, NM(127), SITE(76037), t117356, uint32_t(4)); }); });
(void)({ const Value t117357 = P15_57356; ({ const Value t117358[] = {({ const Value t117359[] = {TX(7388)}; call(G.s_576, undefined, t117359, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117357, NM(135), SITE(76038), t117358, uint32_t(4)); }); });
(void)({ const Value t117360 = P15_57356; ({ const Value t117361[] = {({ const Value t117362[] = {TX(7389)}; call(G.s_576, undefined, t117362, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117360, NM(128), SITE(76039), t117361, uint32_t(4)); }); });
(void)({ const Value t117363 = P15_57356; ({ const Value t117364[] = {({ const Value t117365[] = {TX(7390)}; call(G.s_576, undefined, t117365, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117363, NM(135), SITE(76040), t117364, uint32_t(4)); }); });
(void)({ const Value t117366 = P15_57356; ({ const Value t117367[] = {({ const Value t117368[] = {TX(7391)}; call(G.s_576, undefined, t117368, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117366, NM(117), SITE(76041), t117367, uint32_t(4)); }); });
(void)({ const Value t117369 = P15_57356; ({ const Value t117370[] = {({ const Value t117371[] = {TX(7392)}; call(G.s_576, undefined, t117371, uint32_t(1)); }), TX(70)}; invoke(t117369, NM(129), SITE(76042), t117370, uint32_t(2)); }); });
(void)({ const Value t117372 = P15_57356; ({ const Value t117373[] = {({ const Value t117374[] = {TX(7393)}; call(G.s_576, undefined, t117374, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117372, NM(129), SITE(76043), t117373, uint32_t(3)); }); });
Value L5_57359 = ({ const Value t117375[] = {TX(7394)}; call(G.s_576, undefined, t117375, uint32_t(1)); });
(void)({ const Value t117376 = P15_57356; ({ const Value t117377[] = {L5_57359, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117376, NM(129), SITE(76044), t117377, uint32_t(2)); }); });
(void)({ const Value t117378 = P15_57356; ({ const Value t117379[] = {L5_57359, Value(0.4), TX(123), Value(0.9)}; invoke(t117378, NM(128), SITE(76045), t117379, uint32_t(4)); }); });
(void)({ const Value t117380 = P15_57356; ({ const Value t117381[] = {L5_57359, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117380, NM(135), SITE(76046), t117381, uint32_t(4)); }); });
(void)({ const Value t117382 = P15_57356; ({ const Value t117383[] = {TX(117), ({ const Value t117384[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117384, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117382, NM(133), SITE(76047), t117383, uint32_t(3)); }); });
(void)({ const Value t117385 = P15_57356; ({ const Value t117386[] = {({ const Value t117387[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117387, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117385, NM(128), SITE(76048), t117386, uint32_t(4)); }); });
(void)({ const Value t117388 = P15_57356; ({ const Value t117389[] = {TX(7020), ({ const Value t117390[] = {TX(7395)}; call(G.s_576, undefined, t117390, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117388, NM(133), SITE(76049), t117389, uint32_t(3)); }); });
{ double y_57361 = 67.6;
for (; (y_57361 < 76.4); (void)(y_57361 = (y_57361 + 1.45))) {
(void)({ const Value t117392 = P15_57356; ({ const Value t117393[] = {glue({TX(7396), Value(y_57361), TX(7397), Value(y_57361)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117392, NM(128), SITE(76050), t117393, uint32_t(4)); }); });
} }
(void)({ const Value t117394 = P15_57356; ({ const Value t117395[] = {TX(143), ({ const Value t117396[] = {TX(7398)}; call(G.s_576, undefined, t117396, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117394, NM(133), SITE(76051), t117395, uint32_t(3)); }); });
(void)({ const Value t117397[] = {P15_57356, B14_57357, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117397, uint32_t(6)); });
(void)({ const Value t117398[] = {P15_57356, B14_57357, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117398, uint32_t(6)); });
(void)({ const Value t117399 = P15_57356; ({ const Value t117400[] = {({ const Value t117401[] = {TX(7399)}; call(G.s_576, undefined, t117401, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117399, NM(117), SITE(76052), t117400, uint32_t(4)); }); });
Value M7_57360 = ({ const Value t117402[] = {TX(7400)}; call(G.m_577, undefined, t117402, uint32_t(1)); });
(void)({ const Value t117403 = P15_57356; ({ const Value t117404[] = {M7_57360, TX(70)}; invoke(t117403, NM(116), SITE(76053), t117404, uint32_t(2)); }); });
(void)({ const Value t117405 = P15_57356; ({ const Value t117406[] = {M7_57360, Value(0.5), TX(123), Value(0.8)}; invoke(t117405, NM(117), SITE(76054), t117406, uint32_t(4)); }); });
(void)({ const Value t117407 = P15_57356; ({ const Value t117408[] = {({ const Value t117409[] = {TX(7401)}; call(G.s_576, undefined, t117409, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117407, NM(135), SITE(76055), t117408, uint32_t(4)); }); });
{ double x_57362 = 32.0;
for (; (x_57362 < 70.0); (void)(x_57362 = (x_57362 + 2.4))) {
(void)({ const Value t117411 = P15_57356; ({ const Value t117412[] = {glue({TX(89), Value(x_57362), TX(7402), Value(x_57362), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117411, NM(128), SITE(76056), t117412, uint32_t(4)); }); });
} }
(void)({ const Value t117413 = P15_57356; ({ const Value t117414[] = {({ const Value t117415[] = {TX(7404)}; call(G.m_577, undefined, t117415, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117413, NM(116), SITE(76057), t117414, uint32_t(2)); }); });
(void)({ const Value t117416 = P15_57356; ({ const Value t117417[] = {({ const Value t117418[] = {TX(7405)}; call(G.s_576, undefined, t117418, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117416, NM(128), SITE(76058), t117417, uint32_t(4)); }); });
(void)({ const Value t117419 = P15_57356; ({ const Value t117420[] = {({ const Value t117421[] = {TX(7406)}; call(G.s_576, undefined, t117421, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117419, NM(128), SITE(76059), t117420, uint32_t(4)); }); });
(void)({ const Value t117422 = P15_57356; ({ const Value t117423[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117422, NM(136), SITE(76060), t117423, uint32_t(4)); }); });
(void)({ const Value t117424 = P15_57356; ({ const Value t117425[] = {({ const Value t117426[] = {TX(7407)}; call(G.s_576, undefined, t117426, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117424, NM(128), SITE(76061), t117425, uint32_t(4)); }); });
return undefined;
}
// vent6 18301
Value f8533(double x_57802, double y_57803, double r4_57804, Value P15_57793) { Globals& G = *now_; 
(void)({ const Value t121131 = P15_57793; ({ const Value t121132[] = {({ const Value t121133[] = {Value(x_57802), Value(y_57803), Value((r4_57804 + 1.2))}; call(G.ring_579, undefined, t121133, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t121131, NM(116), SITE(77353), t121132, uint32_t(2)); }); });
(void)({ const Value t121134 = P15_57793; ({ const Value t121135[] = {({ const Value t121136[] = {Value(x_57802), Value(y_57803), Value((r4_57804 + 0.9))}; call(G.ring_579, undefined, t121136, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t121134, NM(117), SITE(77354), t121135, uint32_t(4)); }); });
(void)({ const Value t121137 = P15_57793; ({ const Value t121138[] = {({ const Value t121139[] = {Value(x_57802), Value(y_57803), Value((r4_57804 + 0.1))}; call(G.ring_579, undefined, t121139, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t121137, NM(116), SITE(77355), t121138, uint32_t(2)); }); });
(void)({ const Value t121140 = P15_57793; ({ const Value t121141[] = {({ const Value t121142[] = {Value(x_57802), Value(y_57803), Value((r4_57804 - 0.7))}; call(G.ring_579, undefined, t121142, uint32_t(3)); }), TX(152)}; invoke(t121140, NM(116), SITE(77356), t121141, uint32_t(2)); }); });
(void)({ const Value t121143 = P15_57793; ({ const Value t121144[] = {({ const Value t121145[] = {Value(x_57802), Value(y_57803), Value((r4_57804 - 1.4))}; call(G.ring_579, undefined, t121145, uint32_t(3)); }), TX(70)}; invoke(t121143, NM(116), SITE(77357), t121144, uint32_t(2)); }); });
{ double q2_57805 = 0.0;
for (; (q2_57805 < 5.0); (q2_57805 = (q2_57805 + 1.0))) {
{
double a2_57806 = (((q2_57805 * M_PI) * 0.4) + 0.3);
(void)({ const Value t121147 = P15_57793; ({ const Value t121148[] = {glue({TX(89), Value(x_57802), TX(1), Value(y_57803), TX(69), Value((x_57802 + (std::cos(a2_57806) * (r4_57804 - 1.6)))), TX(1), Value((y_57803 + (std::sin(a2_57806) * (r4_57804 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t121147, NM(117), SITE(77358), t121148, uint32_t(4)); }); });
}
} }
return undefined;
}
// rubyOf 24004
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58253 = c[0]; Value b_58254 = c[1]; 
return ({ const Value t122078 = G.RUBY_713; const Value t122079 = add(q2_58253, b_58254); Value t122077 = element(t122078, t122079); if (t122077.none()) { t122077 = add(TX(1791), ({ const Value t122085 = ({ const Value t122083 = ({ Arr* t122080 = array(2); spread(t122080, ({ const Value t122081 = listed({q2_58253, b_58254}); ({ const Value t122082[] = {Value(function(w8677, "", 1, {}, 2))}; invoke(t122081, NM(16), SITE(77890), t122082, uint32_t(1)); }); })); t122080->push(Value(1.0)); const Value t122080r = call(G.ruby_390, undefined, t122080->a, uint32_t(t122080->n)); keep(t122080); t122080r; }); ({ const Value t122084[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t122083, NM(16), SITE(77891), t122084, uint32_t(1)); }); }); ({ const Value t122086[] = {TX(2)}; invoke(t122085, NM(17), SITE(77892), t122086, uint32_t(1)); }); })); put(t122078, t122079, t122077); } t122077; });
}
// at19 27432
double f8816(double y_58832, Value r4_58825) { 
return (1.0 - (0.3 * std::fabs(((y_58832 / num(r4_58825)) - 1.0))));
}
// rear 29564
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59295 = c[0]; 
Value D11_59296 = ({ const Value t129127[] = {G.B23_829}; call(G.sym_803, undefined, t129127, uint32_t(1)); }); Value T6_59297 = (truthy(get(get(P15_59295, NM(171), SITE(80431)), NM(328), SITE(80432))) ? TX(165) : TX(120));
(void)({ const Value t129128 = P15_59295; ({ const Value t129129[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t129128, NM(150), SITE(80433), t129129, uint32_t(3)); }); });
(void)({ const Value t129130 = P15_59295; ({ const Value t129131[] = {TX(9469), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t129130, NM(116), SITE(80434), t129131, uint32_t(2)); }); });
(void)({ const Value t129132 = P15_59295; ({ const Value t129133[] = {TX(9470), Value(0.5), TX(129), Value(0.7)}; invoke(t129132, NM(117), SITE(80435), t129133, uint32_t(4)); }); });
(void)({ const Value t129134 = P15_59295; ({ const Value t129135[] = {D11_59296, T6_59297}; invoke(t129134, NM(116), SITE(80436), t129135, uint32_t(2)); }); });
(void)f8913(D11_59296, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59295);
(void)({ const Value t129136 = P15_59295; ({ const Value t129137[] = {TX(9471), TX(70), Value(0.6)}; invoke(t129136, NM(116), SITE(80437), t129137, uint32_t(3)); }); });
(void)({ const Value t129138 = P15_59295; ({ const Value t129139[] = {TX(9472), TX(120)}; invoke(t129138, NM(129), SITE(80438), t129139, uint32_t(2)); }); });
(void)({ const Value t129140 = P15_59295; ({ const Value t129141[] = {TX(9472), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129140, NM(135), SITE(80439), t129141, uint32_t(4)); }); });
(void)({ const Value t129142 = P15_59295; ({ const Value t129143[] = {TX(9473), Value(0.4), TX(70), Value(0.4)}; invoke(t129142, NM(128), SITE(80440), t129143, uint32_t(4)); }); });
Value C7_59299 = TX(9474);
(void)({ const Value t129144 = P15_59295; ({ const Value t129145[] = {C7_59299, TX(120)}; invoke(t129144, NM(129), SITE(80441), t129145, uint32_t(2)); }); });
(void)({ const Value t129146 = P15_59295; ({ const Value t129147[] = {TX(9475), T6_59297}; invoke(t129146, NM(129), SITE(80442), t129147, uint32_t(2)); }); });
(void)({ const Value t129148 = P15_59295; ({ const Value t129149[] = {C7_59299, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t129148, NM(135), SITE(80443), t129149, uint32_t(4)); }); });
(void)({ const Value t129150 = P15_59295; ({ const Value t129151[] = {TX(9476), TX(70)}; invoke(t129150, NM(129), SITE(80444), t129151, uint32_t(2)); }); });
{ double i_59307 = 0.0;
for (; (i_59307 < 4.0); (i_59307 = (i_59307 + 1.0))) {
(void)({ const Value t129153 = P15_59295; ({ const Value t129154[] = {glue({TX(89), Value((62.6 - i_59307)), TX(1), Value((55.6 - (i_59307 * 7.0))), TX(9477)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129153, NM(128), SITE(80445), t129154, uint32_t(4)); }); });
} }
(void)({ const Value t129155 = P15_59295; ({ const Value t129156[] = {C7_59299, Value(0.4), TX(123), Value(0.7)}; invoke(t129155, NM(128), SITE(80446), t129156, uint32_t(4)); }); });
Value O2_59300 = TX(9478);
(void)({ const Value t129157 = P15_59295; ({ const Value t129158[] = {O2_59300, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t129157, NM(116), SITE(80447), t129158, uint32_t(2)); }); });
(void)({ const Value t129159 = P15_59295; ({ const Value t129160[] = {O2_59300, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t129159, NM(127), SITE(80448), t129160, uint32_t(4)); }); });
(void)({ const Value t129161 = P15_59295; ({ const Value t129162[] = {TX(9479), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t129161, NM(116), SITE(80449), t129162, uint32_t(2)); }); });
(void)({ const Value t129163 = P15_59295; ({ const Value t129164[] = {({ const Value t129165[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129165, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t129163, NM(116), SITE(80450), t129164, uint32_t(2)); }); });
(void)({ const Value t129166 = P15_59295; ({ const Value t129167[] = {({ const Value t129168[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129168, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t129166, NM(117), SITE(80451), t129167, uint32_t(4)); }); });
(void)({ const Value t129169 = P15_59295; ({ const Value t129170[] = {({ const Value t129171[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t129171, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t129169, NM(116), SITE(80452), t129170, uint32_t(2)); }); });
(void)({ const Value t129172 = P15_59295; ({ const Value t129173[] = {TX(9480), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t129172, NM(128), SITE(80453), t129173, uint32_t(4)); }); });
(void)({ const Value t129174 = P15_59295; ({ const Value t129175[] = {TX(9481), Value(0.4), TX(152), Value(0.6)}; invoke(t129174, NM(128), SITE(80454), t129175, uint32_t(4)); }); });
(void)({ const Value t129176 = P15_59295; ({ const Value t129177[] = {TX(9482), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t129176, NM(128), SITE(80455), t129177, uint32_t(4)); }); });
(void)({ const Value t129178 = P15_59295; ({ const Value t129179[] = {TX(9483), TX(152)}; invoke(t129178, NM(116), SITE(80456), t129179, uint32_t(2)); }); });
(void)({ const Value t129180 = P15_59295; ({ const Value t129181[] = {TX(9484), Value(0.4), TX(123), Value(0.7)}; invoke(t129180, NM(117), SITE(80457), t129181, uint32_t(4)); }); });
(void)({ const Value t129182 = P15_59295; ({ const Value t129183[] = {({ const Value t129184[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t129184, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129182, NM(129), SITE(80458), t129183, uint32_t(2)); }); });
(void)({ const Value t129185 = P15_59295; ({ const Value t129186[] = {TX(143), ({ const Value t129187[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t129187, uint32_t(5)); })}; invoke(t129185, NM(133), SITE(80459), t129186, uint32_t(2)); }); });
(void)({ const Value t129188 = P15_59295; ({ const Value t129189[] = {({ const Value t129190[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t129190, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129188, NM(129), SITE(80460), t129189, uint32_t(2)); }); });
(void)({ const Value t129191 = P15_59295; ({ const Value t129192[] = {TX(60), ({ const Value t129193[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t129193, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t129191, NM(133), SITE(80461), t129192, uint32_t(3)); }); });
(void)({ const Value t129194 = P15_59295; ({ const Value t129195[] = {({ const Value t129196[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t129196, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129194, NM(116), SITE(80462), t129195, uint32_t(2)); }); });
(void)({ const Value t129197 = P15_59295; ({ const Value t129198[] = {TX(287), ({ const Value t129199[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t129199, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t129197, NM(133), SITE(80463), t129198, uint32_t(3)); }); });
if (!truthy(get(get(P15_59295, NM(171), SITE(80464)), NM(1194), SITE(80465)))) {
{
(void)({ const Value t129200 = P15_59295; ({ const Value t129201[] = {TX(9485), Value(1.6), TX(70), Value(1.0)}; invoke(t129200, NM(128), SITE(80466), t129201, uint32_t(4)); }); });
(void)({ const Value t129202 = P15_59295; ({ const Value t129203[] = {TX(9486), Value(0.35), TX(129), Value(0.8)}; invoke(t129202, NM(128), SITE(80467), t129203, uint32_t(4)); }); });
Value W9_59308 = TX(9487);
(void)({ const Value t129204 = P15_59295; ({ const Value t129205[] = {W9_59308, TX(120)}; invoke(t129204, NM(116), SITE(80468), t129205, uint32_t(2)); }); });
(void)({ const Value t129206 = P15_59295; ({ const Value t129207[] = {W9_59308, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t129206, NM(127), SITE(80469), t129207, uint32_t(4)); }); });
(void)({ const Value t129208 = P15_59295; ({ const Value t129209[] = {W9_59308, Value(0.4), TX(123), Value(0.7)}; invoke(t129208, NM(117), SITE(80470), t129209, uint32_t(4)); }); });
(void)({ const Value t129210 = P15_59295; ({ const Value t129211[] = {TX(9488), Value(0.4), TX(123), Value(0.4)}; invoke(t129210, NM(117), SITE(80471), t129211, uint32_t(4)); }); });
for (Walk t129212(listed({Value(1.0), Value((-1.0))})); t129212.next();) { Value s2_59309 = t129212.now();
{
(void)({ const Value t129213 = P15_59295; ({ const Value t129214[] = {glue({TX(89), Value((num(s2_59309) * 90.6)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9490), Value((num(s2_59309) * 90.6)), TX(9491)}), TX(120)}; invoke(t129213, NM(116), SITE(80472), t129214, uint32_t(2)); }); });
(void)({ const Value t129215 = P15_59295; ({ const Value t129216[] = {glue({TX(89), Value((num(s2_59309) * 90.6)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9490), Value((num(s2_59309) * 90.6)), TX(9491)}), TX(281), Value(0.3)}; invoke(t129215, NM(116), SITE(80473), t129216, uint32_t(3)); }); });
(void)({ const Value t129217 = P15_59295; ({ const Value t129218[] = {glue({TX(89), Value((num(s2_59309) * 90.6)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9489), Value((num(s2_59309) * 93.0)), TX(9490), Value((num(s2_59309) * 90.6)), TX(9491)}), Value(0.35), TX(123), Value(0.7)}; invoke(t129217, NM(117), SITE(80474), t129218, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t129219 = P15_59295; ({ const Value t129220[] = {TX(9492), TX(120)}; invoke(t129219, NM(129), SITE(80475), t129220, uint32_t(2)); }); });
(void)({ const Value t129221 = P15_59295; ({ const Value t129222[] = {TX(9493), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129221, NM(129), SITE(80476), t129222, uint32_t(2)); }); });
return undefined;
}
// front 30515
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59581 = c[0]; 
(void)({ const Value t130838 = P15_59581; ({ const Value t130839[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130838, NM(150), SITE(81090), t130839, uint32_t(3)); }); });
(void)({ const Value t130840 = P15_59581; ({ const Value t130841[] = {TX(9784), TX(70)}; invoke(t130840, NM(116), SITE(81091), t130841, uint32_t(2)); }); });
Value O2_59582 = ({ const Value t130842[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130842, uint32_t(1)); });
(void)({ const Value t130843[] = {P15_59581, O2_59582, Value(83.4), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130843, uint32_t(5)); });
(void)({ const Value t130844[] = {P15_59581, ({ const Value t130845[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130845, uint32_t(1)); }), ({ const Value t130846[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130846, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130844, uint32_t(5)); });
(void)({ const Value t130847 = P15_59581; ({ const Value t130848[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130847, NM(117), SITE(81092), t130848, uint32_t(3)); }); });
(void)({ const Value t130849 = P15_59581; ({ const Value t130850[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130849, NM(117), SITE(81093), t130850, uint32_t(3)); }); });
(void)({ const Value t130851 = P15_59581; ({ const Value t130852[] = {({ const Value t130853[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130853, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130851, NM(127), SITE(81094), t130852, uint32_t(4)); }); });
(void)({ const Value t130854 = P15_59581; ({ const Value t130855[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130854, NM(128), SITE(81095), t130855, uint32_t(4)); }); });
(void)({ const Value t130856 = P15_59581; ({ const Value t130857[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130856, NM(116), SITE(81096), t130857, uint32_t(3)); }); });
(void)({ const Value t130858 = P15_59581; ({ const Value t130859[] = {TX(9789), TX(70)}; invoke(t130858, NM(116), SITE(81097), t130859, uint32_t(2)); }); });
(void)({ const Value t130860[] = {P15_59581, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t130860, uint32_t(5)); });
(void)({ const Value t130861 = P15_59581; ({ const Value t130862[] = {TX(9791), TX(70)}; invoke(t130861, NM(116), SITE(81098), t130862, uint32_t(2)); }); });
for (Walk t130863(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130863.next();) { Value y_59584 = t130863.now();
(void)({ const Value t130864 = P15_59581; ({ const Value t130865[] = {glue({TX(9792), y_59584, TX(9793), y_59584}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130864, NM(117), SITE(81099), t130865, uint32_t(4)); }); });
}
(void)({ const Value t130866 = P15_59581; ({ const Value t130867[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130866, NM(117), SITE(81100), t130867, uint32_t(4)); }); });
Value L5_59583 = TX(9795);
(void)({ const Value t130868 = P15_59581; ({ const Value t130869[] = {L5_59583, TX(70)}; invoke(t130868, NM(129), SITE(81101), t130869, uint32_t(2)); }); });
(void)({ const Value t130870 = P15_59581; ({ const Value t130871[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130870, NM(133), SITE(81102), t130871, uint32_t(3)); }); });
if (!truthy(({ const Value t130872[] = {P15_59581, TX(117)}; call(G.on_841, undefined, t130872, uint32_t(2)); }))) {
{
(void)({ const Value t130873 = P15_59581; ({ const Value t130874[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130873, NM(135), SITE(81103), t130874, uint32_t(4)); }); });
(void)({ const Value t130875 = P15_59581; ({ const Value t130876[] = {({ const Value t130877[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130877, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130875, NM(129), SITE(81104), t130876, uint32_t(3)); }); });
(void)({ const Value t130878 = P15_59581; ({ const Value t130879[] = {({ const Value t130880[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130880, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130878, NM(129), SITE(81105), t130879, uint32_t(3)); }); });
}
}
{ double x_59585 = 44.2;
for (; (x_59585 < 63.4); (void)(x_59585 = (x_59585 + 1.7))) {
(void)({ const Value t130882 = P15_59581; ({ const Value t130883[] = {glue({TX(89), Value(x_59585), TX(9798), Value(x_59585), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130882, NM(128), SITE(81106), t130883, uint32_t(4)); }); });
} }
(void)({ const Value t130884 = P15_59581; ({ const Value t130885[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130884, NM(128), SITE(81107), t130885, uint32_t(4)); }); });
(void)({ const Value t130886 = P15_59581; ({ const Value t130887[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130886, NM(117), SITE(81108), t130887, uint32_t(4)); }); });
(void)({ const Value t130888 = P15_59581; ({ const Value t130889[] = {({ const Value t130890[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130890, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130888, NM(127), SITE(81109), t130889, uint32_t(4)); }); });
(void)({ const Value t130891 = P15_59581; ({ const Value t130892[] = {({ const Value t130893[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130893, uint32_t(5)); }), TX(70)}; invoke(t130891, NM(116), SITE(81110), t130892, uint32_t(2)); }); });
(void)({ const Value t130894 = P15_59581; ({ const Value t130895[] = {({ const Value t130896[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130896, uint32_t(5)); }), TX(70)}; invoke(t130894, NM(129), SITE(81111), t130895, uint32_t(2)); }); });
(void)({ const Value t130897 = P15_59581; ({ const Value t130898[] = {({ const Value t130899[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130899, uint32_t(5)); }), TX(70)}; invoke(t130897, NM(129), SITE(81112), t130898, uint32_t(2)); }); });
(void)({ const Value t130900 = P15_59581; ({ const Value t130901[] = {TX(143), TX(9802)}; invoke(t130900, NM(133), SITE(81113), t130901, uint32_t(2)); }); });
(void)({ const Value t130902 = P15_59581; ({ const Value t130903[] = {({ const Value t130904[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130904, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130902, NM(129), SITE(81114), t130903, uint32_t(2)); }); });
{ double x_59586 = 40.6;
for (; (x_59586 < 73.0); (void)(x_59586 = (x_59586 + 1.7))) {
(void)({ const Value t130906 = P15_59581; ({ const Value t130907[] = {glue({TX(89), Value(x_59586), TX(9803), Value(x_59586), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130906, NM(128), SITE(81115), t130907, uint32_t(4)); }); });
} }
(void)({ const Value t130908 = P15_59581; ({ const Value t130909[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130908, NM(117), SITE(81116), t130909, uint32_t(4)); }); });
(void)({ const Value t130910 = P15_59581; ({ const Value t130911[] = {TX(9806), TX(281)}; invoke(t130910, NM(116), SITE(81117), t130911, uint32_t(2)); }); });
(void)({ const Value t130912 = P15_59581; ({ const Value t130913[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130912, NM(127), SITE(81118), t130913, uint32_t(4)); }); });
(void)({ const Value t130914 = P15_59581; ({ const Value t130915[] = {({ const Value t130916[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130916, uint32_t(5)); }), TX(70)}; invoke(t130914, NM(129), SITE(81119), t130915, uint32_t(2)); }); });
for (Walk t130917(listed({Value(14.0)})); t130917.next();) { Value x_59587 = t130917.now();
(void)({ const Value t130918 = P15_59581; ({ const Value t130919[] = {glue({TX(89), Value((num(x_59587) - 1.4)), TX(9807), add(x_59587, Value(1.4)), TX(9807), add(x_59587, Value(2.0)), TX(9808), Value((num(x_59587) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130918, NM(129), SITE(81120), t130919, uint32_t(3)); }); });
}
(void)({ const Value t130920 = P15_59581; ({ const Value t130921[] = {({ const Value t130922[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130922, uint32_t(5)); }), TX(70)}; invoke(t130920, NM(129), SITE(81121), t130921, uint32_t(2)); }); });
(void)({ const Value t130923 = P15_59581; ({ const Value t130924[] = {({ const Value t130925[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130925, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130923, NM(129), SITE(81122), t130924, uint32_t(2)); }); });
{ double x_59588 = 45.4;
for (; (x_59588 < 57.0); (void)(x_59588 = (x_59588 + 1.6))) {
(void)({ const Value t130927 = P15_59581; ({ const Value t130928[] = {glue({TX(89), Value(x_59588), TX(9810), Value(x_59588), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130927, NM(128), SITE(81123), t130928, uint32_t(4)); }); });
} }
(void)({ const Value t130929 = P15_59581; ({ const Value t130930[] = {({ const Value t130931[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130931, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130929, NM(127), SITE(81124), t130930, uint32_t(4)); }); });
(void)({ const Value t130932 = P15_59581; ({ const Value t130933[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130932, NM(117), SITE(81125), t130933, uint32_t(4)); }); });
(void)({ const Value t130934 = P15_59581; ({ const Value t130935[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130934, NM(136), SITE(81126), t130935, uint32_t(4)); }); });
return undefined;
}
// draw 31308
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59774 = c[0]; 
Value s2_59775 = TX(10050);
(void)({ const Value t132172 = P15_59774; ({ const Value t132173[] = {s2_59775, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t132172, NM(129), SITE(81613), t132173, uint32_t(2)); }); });
(void)({ const Value t132174 = P15_59774; ({ const Value t132175[] = {s2_59775, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t132174, NM(135), SITE(81614), t132175, uint32_t(4)); }); });
(void)({ const Value t132176 = P15_59774; ({ const Value t132177[] = {s2_59775, Value(0.35), TX(70), Value(0.8)}; invoke(t132176, NM(128), SITE(81615), t132177, uint32_t(4)); }); });
(void)({ const Value t132178 = P15_59774; ({ const Value t132179[] = {({ const Value t132180[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132180, uint32_t(5)); }), TX(70)}; invoke(t132178, NM(129), SITE(81616), t132179, uint32_t(2)); }); });
(void)({ const Value t132181 = P15_59774; ({ const Value t132182[] = {({ const Value t132183[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132183, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t132181, NM(128), SITE(81617), t132182, uint32_t(4)); }); });
(void)({ const Value t132184 = P15_59774; ({ const Value t132185[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t132184, NM(116), SITE(81618), t132185, uint32_t(2)); }); });
(void)({ const Value t132186 = P15_59774; ({ const Value t132187[] = {TX(10052), TX(70)}; invoke(t132186, NM(116), SITE(81619), t132187, uint32_t(2)); }); });
Value r4_59776 = TX(10053);
(void)({ const Value t132188 = P15_59774; ({ const Value t132189[] = {r4_59776, Value(3.5), TX(70), Value(1.0)}; invoke(t132188, NM(117), SITE(81620), t132189, uint32_t(4)); }); });
(void)({ const Value t132190 = P15_59774; ({ const Value t132191[] = {r4_59776, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t132190, NM(117), SITE(81621), t132191, uint32_t(4)); }); });
(void)({ const Value t132192 = P15_59774; ({ const Value t132193[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t132192, NM(117), SITE(81622), t132193, uint32_t(4)); }); });
(void)({ const Value t132194 = P15_59774; ({ const Value t132195[] = {({ const Value t132196[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t132196, uint32_t(3)); }), TX(70)}; invoke(t132194, NM(116), SITE(81623), t132195, uint32_t(2)); }); });
(void)({ const Value t132197 = P15_59774; ({ const Value t132198[] = {({ const Value t132199[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132199, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132197, NM(116), SITE(81624), t132198, uint32_t(2)); }); });
(void)({ const Value t132200 = P15_59774; ({ const Value t132201[] = {({ const Value t132202[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132202, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t132200, NM(127), SITE(81625), t132201, uint32_t(4)); }); });
(void)({ const Value t132203 = P15_59774; ({ const Value t132204[] = {({ const Value t132205[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132205, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t132203, NM(116), SITE(81626), t132204, uint32_t(2)); }); });
(void)({ const Value t132206 = P15_59774; ({ const Value t132207[] = {({ const Value t132208[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132208, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t132206, NM(117), SITE(81627), t132207, uint32_t(4)); }); });
return undefined;
}
// rear 34261
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; 
(void)({ const Value t137471 = P15_60534; ({ const Value t137472[] = {({ const Value t137473[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137473, uint32_t(4)); }), TX(70)}; invoke(t137471, NM(116), SITE(83584), t137472, uint32_t(2)); }); });
(void)({ const Value t137474 = P15_60534; ({ const Value t137475[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137474, NM(150), SITE(83585), t137475, uint32_t(3)); }); });
(void)({ const Value t137476[] = {P15_60534, ({ const Value t137477[] = {G.E54r_900}; call(G.half_737, undefined, t137477, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137476, uint32_t(6)); });
Value T6_60535 = ({ const Value t137478[] = {TX(11060)}; call(G.half_737, undefined, t137478, uint32_t(1)); });
(void)({ const Value t137479 = P15_60534; ({ const Value t137480[] = {T6_60535, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137479, NM(116), SITE(83586), t137480, uint32_t(2)); }); });
(void)({ const Value t137481 = P15_60534; ({ const Value t137482[] = {T6_60535, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137481, NM(127), SITE(83587), t137482, uint32_t(4)); }); });
(void)({ const Value t137483[] = {P15_60534, ({ const Value t137484[] = {TX(11061)}; call(G.half_737, undefined, t137484, uint32_t(1)); }), ({ const Value t137485[] = {TX(11062)}; call(G.half_737, undefined, t137485, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137483, uint32_t(5)); });
for (Walk t137486(listed({Value(96.0), Value(101.0), Value(106.0)})); t137486.next();) { Value y_60539 = t137486.now();
(void)({ const Value t137487 = P15_60534; ({ const Value t137488[] = {({ const Value t137489[] = {glue({TX(8485), add(y_60539, Value(0.3)), TX(67), Value((66.0 - ((num(y_60539) - 80.0) * 0.74))), TX(1), y_60539})}; call(G.arch_738, undefined, t137489, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137487, NM(117), SITE(83588), t137488, uint32_t(4)); }); });
}
Value H7_60536 = ({ const Value t137490[] = {TX(11063)}; call(G.half_737, undefined, t137490, uint32_t(1)); });
(void)({ const Value t137491 = P15_60534; ({ const Value t137492[] = {H7_60536, TX(1974)}; invoke(t137491, NM(116), SITE(83589), t137492, uint32_t(2)); }); });
(void)({ const Value t137493 = P15_60534; ({ const Value t137494[] = {({ const Value t137495[] = {TX(11064)}; call(G.half_737, undefined, t137495, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137493, NM(127), SITE(83590), t137494, uint32_t(4)); }); });
(void)({ const Value t137496 = P15_60534; ({ const Value t137497[] = {H7_60536, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137496, NM(127), SITE(83591), t137497, uint32_t(4)); }); });
Value W9_60537 = ({ const Value t137498[] = {TX(11065)}; call(G.half_737, undefined, t137498, uint32_t(1)); });
(void)({ const Value t137499 = P15_60534; ({ const Value t137500[] = {W9_60537}; invoke(t137499, NM(116), SITE(83592), t137500, uint32_t(1)); }); });
(void)({ const Value t137501 = P15_60534; ({ const Value t137502[] = {W9_60537, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137501, NM(127), SITE(83593), t137502, uint32_t(4)); }); });
(void)({ const Value t137503 = P15_60534; ({ const Value t137504[] = {({ const Value t137505[] = {TX(11066)}; call(G.half_737, undefined, t137505, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137503, NM(117), SITE(83594), t137504, uint32_t(4)); }); });
(void)({ const Value t137506 = P15_60534; ({ const Value t137507[] = {({ const Value t137508[] = {TX(11067)}; call(G.arch_738, undefined, t137508, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137506, NM(117), SITE(83595), t137507, uint32_t(4)); }); });
Value B14_60538 = ({ const Value t137509[] = {TX(11068)}; call(G.half_737, undefined, t137509, uint32_t(1)); });
(void)({ const Value t137510 = P15_60534; ({ const Value t137511[] = {B14_60538, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137510, NM(116), SITE(83596), t137511, uint32_t(2)); }); });
(void)({ const Value t137512 = P15_60534; ({ const Value t137513[] = {TX(279), ({ const Value t137514[] = {TX(11069)}; call(G.shut_739, undefined, t137514, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137512, NM(133), SITE(83597), t137513, uint32_t(3)); }); });
(void)({ const Value t137515 = P15_60534; ({ const Value t137516[] = {TX(279), ({ const Value t137517[] = {TX(11070)}; call(G.shut_739, undefined, t137517, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137515, NM(133), SITE(83598), t137516, uint32_t(3)); }); });
(void)({ const Value t137518 = P15_60534; ({ const Value t137519[] = {TX(60), ({ const Value t137520[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137520, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137518, NM(133), SITE(83599), t137519, uint32_t(3)); }); });
(void)({ const Value t137521 = P15_60534; ({ const Value t137522[] = {TX(143), ({ const Value t137523[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137523, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137521, NM(133), SITE(83600), t137522, uint32_t(3)); }); });
(void)({ const Value t137524 = P15_60534; ({ const Value t137525[] = {TX(144), ({ const Value t137526[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137526, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137524, NM(133), SITE(83601), t137525, uint32_t(3)); }); });
(void)({ const Value t137527 = P15_60534; ({ const Value t137528[] = {({ const Value t137529[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137529, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137527, NM(116), SITE(83602), t137528, uint32_t(2)); }); });
(void)({ const Value t137530 = P15_60534; ({ const Value t137531[] = {({ const Value t137532[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137532, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137530, NM(117), SITE(83603), t137531, uint32_t(4)); }); });
for (Walk t137533(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137533.next();) { Value x_60540 = t137533.now();
(void)({ const Value t137534 = P15_60534; ({ const Value t137535[] = {glue({TX(89), x_60540, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137534, NM(128), SITE(83604), t137535, uint32_t(4)); }); });
}
for (Walk t137536(listed({Value(71.0), Value(73.8), Value(76.6)})); t137536.next();) { Value y_60541 = t137536.now();
(void)({ const Value t137537 = P15_60534; ({ const Value t137538[] = {glue({TX(11072), y_60541, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137537, NM(128), SITE(83605), t137538, uint32_t(4)); }); });
}
(void)({ const Value t137539 = P15_60534; ({ const Value t137540[] = {B14_60538, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137539, NM(127), SITE(83606), t137540, uint32_t(4)); }); });
(void)({ const Value t137541 = P15_60534; ({ const Value t137542[] = {({ const Value t137543[] = {TX(11073)}; call(G.half_737, undefined, t137543, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137541, NM(117), SITE(83607), t137542, uint32_t(4)); }); });
(void)({ const Value t137544 = P15_60534; ({ const Value t137545[] = {({ const Value t137546[] = {TX(11074)}; call(G.half_737, undefined, t137546, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137544, NM(127), SITE(83608), t137545, uint32_t(4)); }); });
(void)({ const Value t137547 = P15_60534; ({ const Value t137548[] = {({ const Value t137549[] = {TX(11075)}; call(G.arch_738, undefined, t137549, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137547, NM(117), SITE(83609), t137548, uint32_t(4)); }); });
(void)({ const Value t137550 = P15_60534; ({ const Value t137551[] = {({ const Value t137552[] = {TX(11076)}; call(G.half_737, undefined, t137552, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137550, NM(127), SITE(83610), t137551, uint32_t(4)); }); });
(void)({ const Value t137553 = P15_60534; ({ const Value t137554[] = {({ const Value t137555[] = {TX(11077)}; call(G.half_737, undefined, t137555, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137553, NM(127), SITE(83611), t137554, uint32_t(4)); }); });
(void)({ const Value t137556 = P15_60534; ({ const Value t137557[] = {({ const Value t137558[] = {TX(11078)}; call(G.half_737, undefined, t137558, uint32_t(1)); }), TX(70)}; invoke(t137556, NM(116), SITE(83612), t137557, uint32_t(2)); }); });
(void)({ const Value t137559 = P15_60534; ({ const Value t137560[] = {({ const Value t137561[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137561, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137559, NM(127), SITE(83613), t137560, uint32_t(4)); }); });
(void)({ const Value t137562 = P15_60534; ({ const Value t137563[] = {({ const Value t137564[] = {TX(11079)}; call(G.arch_738, undefined, t137564, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137562, NM(117), SITE(83614), t137563, uint32_t(4)); }); });
(void)({ const Value t137565 = P15_60534; ({ const Value t137566[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137565, NM(153), SITE(83615), t137566, uint32_t(4)); }); });
(void)({ const Value t137567 = P15_60534; ({ const Value t137568[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137567, NM(136), SITE(83616), t137568, uint32_t(4)); }); });
(void)({ const Value t137569 = P15_60534; ({ const Value t137570[] = {({ const Value t137571[] = {TX(11080)}; call(G.run2_740, undefined, t137571, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137569, NM(128), SITE(83617), t137570, uint32_t(4)); }); });
return undefined;
}
// T44 34440
Value w9114(const Call& c) { (void)c;     Value P15_60581 = c[0]; 
return ({ const Value t137834 = get(get(P15_60581, NM(171), SITE(83707)), NM(417), SITE(83708)); truthy(t137834) ? t137834 : (truthy(get(get(P15_60581, NM(171), SITE(83709)), NM(328), SITE(83710))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// bonnet 34983
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60722 = c[0]; 
for (Walk t138790(listed({Value(1.0), Value((-1.0))})); t138790.next();) { Value s2_60724 = t138790.now();
{
(void)({ const Value t138791[] = {P15_60722, Value((num(s2_60724) * 14.0)), Value((-15.0)), Value((num(s2_60724) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138791, uint32_t(6)); });
(void)({ const Value t138792[] = {P15_60722, Value((num(s2_60724) * 15.0)), Value((-21.0)), Value((num(s2_60724) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138792, uint32_t(6)); });
Value T6_60725 = ({ const Value t138793[] = {glue({Value((num(s2_60724) * 33.0)), TX(11305), Value((num(s2_60724) * 33.0)), TX(11306), Value((num(s2_60724) * 34.4)), TX(8771), Value((num(s2_60724) * 47.0)), TX(8771), Value((num(s2_60724) * 48.4)), TX(11306), Value((num(s2_60724) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138793, uint32_t(1)); });
(void)({ const Value t138794 = P15_60722; ({ const Value t138795[] = {T6_60725, TX(154)}; invoke(t138794, NM(116), SITE(84068), t138795, uint32_t(2)); }); });
(void)({ const Value t138796 = P15_60722; ({ const Value t138797[] = {T6_60725, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138796, NM(127), SITE(84069), t138797, uint32_t(4)); }); });
{ double y_60726 = (-42.0);
for (; (y_60726 < (-7.0)); (void)(y_60726 = (y_60726 + 2.6))) {
for (Walk t138799(listed({Value(35.4), Value(40.4)})); t138799.next();) { Value x_60727 = t138799.now();
(void)({ const Value t138800 = P15_60722; ({ const Value t138801[] = {glue({TX(89), Value((num(s2_60724) * num(x_60727))), TX(1), Value(y_60726), TX(2726), Value((num(s2_60724) * 2.5)), TX(11308), Value((num(s2_60724) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138800, NM(117), SITE(84070), t138801, uint32_t(4)); }); });
}
} }
}
}
Value N8_60723 = ({ const Value t138802[] = {TX(11309)}; call(G.half_737, undefined, t138802, uint32_t(1)); });
(void)({ const Value t138803 = P15_60722; ({ const Value t138804[] = {N8_60723, TX(120)}; invoke(t138803, NM(116), SITE(84071), t138804, uint32_t(2)); }); });
(void)({ const Value t138805 = P15_60722; ({ const Value t138806[] = {N8_60723, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138805, NM(127), SITE(84072), t138806, uint32_t(4)); }); });
(void)({ const Value t138807 = P15_60722; ({ const Value t138808[] = {N8_60723, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138807, NM(131), SITE(84073), t138808, uint32_t(4)); }); });
(void)({ const Value t138809 = P15_60722; ({ const Value t138810[] = {({ const Value t138811[] = {TX(11310)}; call(G.half_737, undefined, t138811, uint32_t(1)); }), ({ const Value t138812[] = {P15_60722}; call(G.T44_916, undefined, t138812, uint32_t(1)); })}; invoke(t138809, NM(116), SITE(84074), t138810, uint32_t(2)); }); });
(void)({ const Value t138813 = P15_60722; ({ const Value t138814[] = {({ const Value t138815[] = {TX(11310)}; call(G.half_737, undefined, t138815, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138813, NM(127), SITE(84075), t138814, uint32_t(4)); }); });
(void)({ const Value t138816 = P15_60722; ({ const Value t138817[] = {({ const Value t138818[] = {TX(11311)}; call(G.shut_739, undefined, t138818, uint32_t(1)); }), TX(70)}; invoke(t138816, NM(116), SITE(84076), t138817, uint32_t(2)); }); });
(void)({ const Value t138819 = P15_60722; ({ const Value t138820[] = {({ const Value t138821[] = {TX(11312)}; call(G.run2_740, undefined, t138821, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138819, NM(117), SITE(84077), t138820, uint32_t(4)); }); });
return undefined;
}
// dim2 35058
Value w9138(const Call& c) { (void)c;     Value P15_60761 = c[0]; Value d_60762 = c[1]; Value w_60763 = c[2]; Value a2_60764 = c[3]; 
if (!truthy(get(get(P15_60761, NM(171), SITE(84108)), NM(628), SITE(84109)))) {
(void)({ const Value t138916 = P15_60761; ({ const Value t138917[] = {d_60762, w_60763, TX(70), a2_60764}; invoke(t138916, NM(128), SITE(84110), t138917, uint32_t(4)); }); });
}
return undefined;
}
// function 35737
Value w9252(const Call& c) { (void)c;   const Value w_61338 = c.fn->held_()[0];  const Value t140139 = listOf(c[0]); Value u_61345 = element(t140139, 0.0); Value v_61346 = element(t140139, 1.0); Value c2_61347 = element(t140139, 2.0); 
return listed({add(u_61345, Value((num(w_61338) * 0.85))), Value((num(v_61346) - 0.3)), c2_61347});
}
// door 37001
Value w9341(const Call& c) { (void)c;     Value D11_61678 = c[0]; 
Value I2_61679 = TX(11544);
(void)({ const Value t141793 = D11_61678; ({ const Value t141794[] = {I2_61679, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141793, NM(116), SITE(85222), t141794, uint32_t(2)); }); });
(void)({ const Value t141795 = D11_61678; ({ const Value t141796[] = {I2_61679, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141795, NM(127), SITE(85223), t141796, uint32_t(2)); }); });
(void)({ const Value t141797 = D11_61678; ({ const Value t141798[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141797, NM(117), SITE(85224), t141798, uint32_t(4)); }); });
(void)({ const Value t141799 = D11_61678; ({ const Value t141800[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141799, NM(116), SITE(85225), t141800, uint32_t(4)); }); });
(void)({ const Value t141801 = D11_61678; ({ const Value t141802[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141801, NM(117), SITE(85226), t141802, uint32_t(5)); }); });
(void)({ const Value t141803 = D11_61678; ({ const Value t141804[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141803, NM(116), SITE(85227), t141804, uint32_t(4)); }); });
(void)({ const Value t141805 = D11_61678; ({ const Value t141806[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141805, NM(117), SITE(85228), t141806, uint32_t(5)); }); });
(void)({ const Value t141807 = D11_61678; ({ const Value t141808[] = {({ const Value t141809 = D11_61678; ({ const Value t141810[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141809, NM(15), SITE(85229), t141810, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141807, NM(116), SITE(85230), t141808, uint32_t(4)); }); });
(void)({ const Value t141811 = D11_61678; ({ const Value t141812[] = {({ const Value t141813 = D11_61678; ({ const Value t141814[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141813, NM(15), SITE(85231), t141814, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141811, NM(48), SITE(85232), t141812, uint32_t(5)); }); });
return undefined;
}
// door 37093
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61698 = c[0]; 
Value I2_61699 = TX(11561);
(void)({ const Value t141909 = D11_61698; ({ const Value t141910[] = {I2_61699, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141909, NM(116), SITE(85277), t141910, uint32_t(2)); }); });
(void)({ const Value t141911 = D11_61698; ({ const Value t141912[] = {I2_61699, Value(0.4), TX(70), Value(0.7)}; invoke(t141911, NM(48), SITE(85278), t141912, uint32_t(4)); }); });
(void)({ const Value t141913 = D11_61698; ({ const Value t141914[] = {({ const Value t141915 = D11_61698; ({ const Value t141916[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141915, NM(488), SITE(85279), t141916, uint32_t(5)); }); }), TX(70)}; invoke(t141913, NM(116), SITE(85280), t141914, uint32_t(2)); }); });
(void)({ const Value t141917 = D11_61698; ({ const Value t141918[] = {({ const Value t141919 = D11_61698; ({ const Value t141920[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141919, NM(488), SITE(85281), t141920, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141917, NM(116), SITE(85282), t141918, uint32_t(4)); }); });
(void)({ const Value t141921 = D11_61698; ({ const Value t141922[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141921, NM(116), SITE(85283), t141922, uint32_t(4)); }); });
(void)({ const Value t141923 = D11_61698; ({ const Value t141924[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141923, NM(117), SITE(85284), t141924, uint32_t(5)); }); });
(void)({ const Value t141925 = D11_61698; ({ const Value t141926[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141925, NM(116), SITE(85285), t141926, uint32_t(4)); }); });
(void)({ const Value t141927 = D11_61698; ({ const Value t141928[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141927, NM(48), SITE(85286), t141928, uint32_t(4)); }); });
(void)({ const Value t141929[] = {D11_61698, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141929, uint32_t(4)); });
return undefined;
}
// source 38004
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61924 = c[0]; Value x_61925 = c[1]; Value y_61926 = c[2]; Value dx_61927 = c[3]; Value dy_61928 = c[4]; Value r0_61929 = c[5]; Value r12_61930 = c[6]; Value col_61931 = c[7]; Value a2_61932 = c[8]; 
if (!truthy(G.list3_1021)) {
return Value(false);
}
Value M7_61933 = ({ const Value t142499 = c2_61924; invoke(t142499, NM(471), SITE(85652), nullptr, uint32_t(0)); }); double k_61934 = ({ Value t142500 = get(M7_61933, NM(60), SITE(85653)); Jhypot(num(t142500), num(get(M7_61933, NM(129), SITE(85654)))); });
(void)(G.last_1022 = null);
(void)({ const Value t142501 = G.list3_1021; ({ const Value t142502[] = {listed({({ double t142504 = ({ double t142503 = (num(get(M7_61933, NM(60), SITE(85655))) * num(x_61925)); (t142503 + (num(get(M7_61933, NM(186), SITE(85656))) * num(y_61926))); }); add(Value(t142504), get(M7_61933, NM(472), SITE(85657))); }), ({ double t142506 = ({ double t142505 = (num(get(M7_61933, NM(129), SITE(85658))) * num(x_61925)); (t142505 + (num(get(M7_61933, NM(473), SITE(85659))) * num(y_61926))); }); add(Value(t142506), get(M7_61933, NM(116), SITE(85660))); }), Value(({ double t142507 = (num(get(M7_61933, NM(60), SITE(85661))) * num(dx_61927)); (t142507 + (num(get(M7_61933, NM(186), SITE(85662))) * num(dy_61928))); })), Value(({ double t142508 = (num(get(M7_61933, NM(129), SITE(85663))) * num(dx_61927)); (t142508 + (num(get(M7_61933, NM(473), SITE(85664))) * num(dy_61928))); })), Value((num(r0_61929) * k_61934)), Value((num(r12_61930) * k_61934)), col_61931, Value((num(a2_61932) * num(get(c2_61924, NM(30), SITE(85665)))))})}; invoke(t142501, NM(2), SITE(85666), t142502, uint32_t(1)); }); });
return Value(true);
}
// spikes 40240
Value w9563(const Call& c) { (void)c;     Value P15_62779 = c[0]; Value l_62780 = c[1]; Value q2_62781 = c[2]; 
const Value t144430 = P15_62779; needObject(t144430); Value c2_62782 = get(t144430, NM(186), SITE(86953));
(void)({ const Value t144431 = c2_62782; invoke(t144431, NM(119), SITE(86954), nullptr, uint32_t(0)); });
for (Walk t144432(l_62780); t144432.next();) { const Value t144433 = listOf(t144432.now()); Value a2_62783 = element(t144433, 0.0); Value b_62784 = element(t144433, 1.0); Value w_62785 = element(t144433, 2.0); Value h4_62786 = element(t144433, 3.0);
{
(void)({ const Value t144434 = c2_62782; ({ const Value t144435[] = {({ const Value t144436 = P15_62779; ({ const Value t144437[] = {Value((num(a2_62783) - (num(w_62785) / 2.0)))}; invoke(t144436, NM(481), SITE(86955), t144437, uint32_t(1)); }); }), ({ const Value t144438 = P15_62779; ({ const Value t144439[] = {b_62784}; invoke(t144438, NM(485), SITE(86956), t144439, uint32_t(1)); }); })}; invoke(t144434, NM(326), SITE(86957), t144435, uint32_t(2)); }); });
(void)({ const Value t144440 = c2_62782; ({ const Value t144441[] = {({ const Value t144442 = P15_62779; ({ const Value t144443[] = {Value((num(a2_62783) - (num(w_62785) * 0.4)))}; invoke(t144442, NM(481), SITE(86958), t144443, uint32_t(1)); }); }), ({ const Value t144444 = P15_62779; ({ const Value t144445[] = {add(b_62784, Value((num(h4_62786) * 0.34)))}; invoke(t144444, NM(485), SITE(86959), t144445, uint32_t(1)); }); })}; invoke(t144440, NM(276), SITE(86960), t144441, uint32_t(2)); }); });
(void)({ const Value t144446 = c2_62782; ({ const Value t144447[] = {({ const Value t144448 = P15_62779; ({ const Value t144449[] = {Value((num(a2_62783) - (num(w_62785) * 0.62)))}; invoke(t144448, NM(481), SITE(86961), t144449, uint32_t(1)); }); }), ({ const Value t144450 = P15_62779; ({ const Value t144451[] = {add(b_62784, Value((num(h4_62786) * 0.36)))}; invoke(t144450, NM(485), SITE(86962), t144451, uint32_t(1)); }); })}; invoke(t144446, NM(276), SITE(86963), t144447, uint32_t(2)); }); });
(void)({ const Value t144452 = c2_62782; ({ const Value t144453[] = {({ const Value t144454 = P15_62779; ({ const Value t144455[] = {a2_62783}; invoke(t144454, NM(481), SITE(86964), t144455, uint32_t(1)); }); }), ({ const Value t144456 = P15_62779; ({ const Value t144457[] = {add(b_62784, h4_62786)}; invoke(t144456, NM(485), SITE(86965), t144457, uint32_t(1)); }); })}; invoke(t144452, NM(276), SITE(86966), t144453, uint32_t(2)); }); });
(void)({ const Value t144458 = c2_62782; ({ const Value t144459[] = {({ const Value t144460 = P15_62779; ({ const Value t144461[] = {add(a2_62783, Value((num(w_62785) * 0.62)))}; invoke(t144460, NM(481), SITE(86967), t144461, uint32_t(1)); }); }), ({ const Value t144462 = P15_62779; ({ const Value t144463[] = {add(b_62784, Value((num(h4_62786) * 0.36)))}; invoke(t144462, NM(485), SITE(86968), t144463, uint32_t(1)); }); })}; invoke(t144458, NM(276), SITE(86969), t144459, uint32_t(2)); }); });
(void)({ const Value t144464 = c2_62782; ({ const Value t144465[] = {({ const Value t144466 = P15_62779; ({ const Value t144467[] = {add(a2_62783, Value((num(w_62785) * 0.4)))}; invoke(t144466, NM(481), SITE(86970), t144467, uint32_t(1)); }); }), ({ const Value t144468 = P15_62779; ({ const Value t144469[] = {add(b_62784, Value((num(h4_62786) * 0.34)))}; invoke(t144468, NM(485), SITE(86971), t144469, uint32_t(1)); }); })}; invoke(t144464, NM(276), SITE(86972), t144465, uint32_t(2)); }); });
(void)({ const Value t144470 = c2_62782; ({ const Value t144471[] = {({ const Value t144472 = P15_62779; ({ const Value t144473[] = {add(a2_62783, Value((num(w_62785) / 2.0)))}; invoke(t144472, NM(481), SITE(86973), t144473, uint32_t(1)); }); }), ({ const Value t144474 = P15_62779; ({ const Value t144475[] = {b_62784}; invoke(t144474, NM(485), SITE(86974), t144475, uint32_t(1)); }); })}; invoke(t144470, NM(276), SITE(86975), t144471, uint32_t(2)); }); });
(void)({ const Value t144476 = c2_62782; invoke(t144476, NM(277), SITE(86976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144479 = ({ const Value t144477 = P15_62779; ({ const Value t144478[] = {q2_62781}; invoke(t144477, NM(178), SITE(86977), t144478, uint32_t(1)); }); }); set(c2_62782, NM(27), t144479, SITE(86978)); t144479; });
(void)({ const Value t144480 = c2_62782; invoke(t144480, NM(204), SITE(86979), nullptr, uint32_t(0)); });
if (less(get(P15_62779, NM(302), SITE(86980)), Value(1.2), 1)) {
{
(void)({ const Value t144481 = get(P15_62779, NM(581), SITE(86981)); set(c2_62782, NM(289), t144481, SITE(86982)); t144481; });
(void)({ const double t144482 = 0.7; set(c2_62782, NM(290), Value(t144482), SITE(86983)); t144482; });
(void)({ const Value t144483 = c2_62782; invoke(t144483, NM(291), SITE(86984), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sure 40483
Value w9583(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62848 = c.fn->held_()[0]; const Value z_62850 = c.fn->held_()[1];  Value g_62863 = c[0]; 
return ({ const Value t144610[] = {K2_62848, Value((equal(z_62850, Value(900.0)) ? 620.0 : 330.0)), g_62863, Value(104.0)}; call(G.kindAt_1142, undefined, t144610, uint32_t(4)); });
}
// sa 40953
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value p_63135 = c[0]; 
return ({ const Value t145320[] = {Value((Jround((num(p_63135) * 43.6)) * 10.0)), TX(67)}; call(G.dots_1192, undefined, t145320, uint32_t(2)); });
}
// kindOf2 41145
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63193 = c[0]; Value i_63194 = c[1]; 
return (equal(land3_63193, TX(49)) ? ({ const Value t145410[] = {i_63194}; call(G.german_1221, undefined, t145410, uint32_t(1)); }) : (equal(land3_63193, TX(531)) ? ({ const Value t145415 = ({ const Value t145411 = G.NEWER_1241; ({ const Value t145412[] = {i_63194}; invoke(t145411, NM(1433), SITE(87612), t145412, uint32_t(1)); }); }); truthy(t145415) ? t145415 : (truthy(({ const Value t145413 = G.LARKS_1214; ({ const Value t145414[] = {get(i_63194, NM(623), SITE(87613))}; invoke(t145413, NM(84), SITE(87614), t145414, uint32_t(1)); }); })) ? TX(532) : TX(2)); }) : (equal(land3_63193, TX(487)) ? (truthy(({ const bool t145417 = equal(get(i_63194, NM(623), SITE(87617)), TX(11666)); !t145417 ? Value(t145417) : get(i_63194, NM(177), SITE(87618)); })) ? TX(529) : ({ const Value t145416[] = {get(i_63194, NM(623), SITE(87615)), get(i_63194, NM(716), SITE(87616))}; call(G.pumpsOf_1187, undefined, t145416, uint32_t(2)); })) : (truthy(({ const bool t145429 = (equal(land3_63193, TX(48)) && equal(get(i_63194, NM(610), SITE(87619)), Value(0.0))); !t145429 ? Value(t145429) : ({ const Value t145428 = ({ const Value t145424 = G.TOWNS2_1212; ({ const Value t145425[] = {get(i_63194, NM(623), SITE(87620))}; invoke(t145424, NM(84), SITE(87621), t145425, uint32_t(1)); }); }); truthy(t145428) ? t145428 : ({ const Value t145426 = G.OPEN2_1213; ({ const Value t145427[] = {get(i_63194, NM(623), SITE(87622))}; invoke(t145426, NM(84), SITE(87623), t145427, uint32_t(1)); }); }); }); })) ? TX(530) : ({ const Value t145423 = ({ Value t145419; t145419 = ({ const Value t145420 = G.NEWER_1241; const Value t145421 = element(t145420, land3_63193); if (t145421.none()) goto L145418; ({ const Value t145422[] = {i_63194}; call(t145421, t145420, t145422, uint32_t(1)); }); }); L145418: t145419; }); truthy(t145423) ? t145423 : TX(2); })))));
}
// roof 41357
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63362 = c[0]; Value i_63363 = c[1]; Value B14_63364 = c[2]; Value T6_63365 = c[3]; Value box11_63366 = c[4]; 
Value W9_63367 = G.FLYING_1227; Value P15_63368 = get(T6_63365, NM(892), SITE(87885)); Value l_63369 = ({ const Value t145851 = ({ Arr* t145846 = array(2); spread(t145846, ({ const Value t145849 = ({ const Value t145848 = ({ const Value t145847 = get(W9_63367, NM(68), SITE(87886)); invoke(t145847, NM(74), SITE(87887), nullptr, uint32_t(0)); }); invoke(t145848, NM(59), SITE(87888), nullptr, uint32_t(0)); }); ({ const Value t145850[] = {Value(function(w9711, "", 1, {}, 2))}; invoke(t145849, NM(16), SITE(87889), t145850, uint32_t(1)); }); })); spread(t145846, get(W9_63367, NM(68), SITE(87890))); Value{t145846}; }); ({ const Value t145852[] = {Value(function(w9712, "", 1, {box11_63366, W9_63367}, 2))}; invoke(t145851, NM(16), SITE(87891), t145852, uint32_t(1)); }); }); Value N8_63370 = lengthOf(l_63369, SITE(87892)); const Value t145853 = K2_63362; needObject(t145853); Value c2_63371 = get(t145853, NM(186), SITE(87893));

(void)f9713(1.0, ({ const Value t145854[] = {K2_63362, P15_63368, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1271, undefined, t145854, uint32_t(3)); }), c2_63371, l_63369);
if (({ Value t145855 = element(element(l_63369, 5.0), 2.0); less(t145855, element(element(l_63369, 0.0), 2.0), 1); })) {
(void)f9713(2.0, ({ const Value t145856 = K2_63362; ({ const Value t145857[] = {({ const Value t145858[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63368, undefined, t145858, uint32_t(1)); })}; invoke(t145856, NM(479), SITE(87894), t145857, uint32_t(1)); }); }), c2_63371, l_63369);
}
(void)f9715(1.0, 2.0, ({ const Value t145859 = K2_63362; ({ const Value t145860[] = {({ const Value t145861[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63368, undefined, t145861, uint32_t(1)); })}; invoke(t145859, NM(479), SITE(87895), t145860, uint32_t(1)); }); }), c2_63371, N8_63370, l_63369);
(void)f9715(3.0, 4.0, ({ const Value t145862[] = {K2_63362, T6_63365, get(T6_63365, NM(1089), SITE(87896)), Value(0.95)}; call(G.glow_1269, undefined, t145862, uint32_t(4)); }), c2_63371, N8_63370, l_63369);
Value y02_63374 = ({ const Value t145863 = W9_63367; ({ const Value t145864[] = {Value(7.2)}; invoke(t145863, NM(140), SITE(87897), t145864, uint32_t(1)); }); });
if (less(get(get(K2_63362, NM(207), SITE(87898)), NM(65), SITE(87899)), Value(0.3), 0)) {
(void)({ const Value t145865[] = {B14_63364, TX(523), Value(0.0), add(add(y02_63374, get(W9_63367, NM(174), SITE(87900))), Value(0.06)), Value(0.78), ({ const Value t145866 = K2_63362; ({ const Value t145867[] = {({ const Value t145868[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63368, undefined, t145868, uint32_t(1)); })}; invoke(t145866, NM(479), SITE(87901), t145867, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t145865, uint32_t(6)); });
}
(void)({ const Value t145869[] = {K2_63362, B14_63364, T6_63365, TX(523), Value(0.0), add(add(y02_63374, get(W9_63367, NM(174), SITE(87902))), Value(0.06)), Value(0.78), ({ const Value t145870 = get(T6_63365, NM(1089), SITE(87903)); ({ const Value t145871[] = {Value(function(w9716, "", 1, {}, 2))}; invoke(t145870, NM(16), SITE(87904), t145871, uint32_t(1)); }); })}; call(G.word_1268, undefined, t145869, uint32_t(8)); });
for (Walk t145872(listed({Value((-2.4)), Value(2.4)})); t145872.next();) { Value x_63391 = t145872.now();
(void)({ const Value t145873 = B14_63364; ({ const Value t145874[] = {x_63391, add(y02_63374, get(W9_63367, NM(174), SITE(87905))), Value(0.05), Value(0.3), ({ const Value t145875[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63368, undefined, t145875, uint32_t(1)); }), Value(false)}; invoke(t145873, NM(120), SITE(87906), t145874, uint32_t(6)); }); });
}
return undefined;
}
// row9 42164
Value f9796(Value f3_63778, double n3_63779, double peak3_63747, double W9_63746) { 
Value g_63780 = Value(array());
{ double e_63781 = 0.0;
for (; (e_63781 <= n3_63779); (e_63781 = (e_63781 + 1.0))) {
{
double a3_63782 = ((peak3_63747 - W9_63746) + (((2.0 * W9_63746) * e_63781) / n3_63779));
(void)({ const Value t146991 = g_63780; ({ const Value t146992[] = {listed({Value(a3_63782), ({ const Value t146993[] = {Value(a3_63782), Value(e_63781)}; call(f3_63778, undefined, t146993, uint32_t(2)); })})}; invoke(t146991, NM(2), SITE(88615), t146992, uint32_t(1)); }); });
}
} }
return g_63780;
}
// cap 42475
Value w9829(const Call& c) { (void)c;     Value K2_63977 = c[0]; Value P15_63978 = c[1]; Value l_63979 = c[2]; Value down5_63980 = c[3]; 
if (less(lengthOf(l_63979, SITE(88934)), Value(3.0), 0)) {
return undefined;
}
Value low9_63981 = Value(array());
{ double e_63982 = (num(lengthOf(l_63979, SITE(88935))) - 1.0);
for (; (e_63982 >= 0.0); (e_63982 = (e_63982 - 1.0))) {
{
(void)({ const Value t147458 = low9_63981; ({ const Value t147459[] = {listed({element(element(l_63979, e_63982), 0.0), ({ const Value t147460[] = {element(l_63979, e_63982)}; call(down5_63980, undefined, t147460, uint32_t(1)); })})}; invoke(t147458, NM(2), SITE(88936), t147459, uint32_t(1)); }); });
if (truthy(e_63982)) {
{
double a2_63983 = (num(({ Value t147461 = element(element(l_63979, e_63982), 0.0); add(t147461, element(element(l_63979, (e_63982 - 1.0)), 0.0)); })) / 2.0);
double y_63984 = (num(({ Value t147462 = element(element(l_63979, e_63982), 1.0); add(t147462, element(element(l_63979, (e_63982 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147463 = low9_63981; ({ const Value t147464[] = {listed({Value(a2_63983), Value(Jmin((y_63984 - 3.0), ((num(({ Value t147467 = ({ const Value t147465[] = {element(l_63979, e_63982)}; call(down5_63980, undefined, t147465, uint32_t(1)); }); add(t147467, ({ const Value t147466[] = {element(l_63979, (e_63982 - 1.0))}; call(down5_63980, undefined, t147466, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147463, NM(2), SITE(88937), t147464, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147468 = P15_63978; ({ const Value t147469[] = {({ Arr* t147470 = array(2); spread(t147470, l_63979); spread(t147470, low9_63981); Value{t147470}; }), ({ const Value t147471 = K2_63977; ({ const Value t147472[] = {({ const Value t147473 = K2_63977; ({ const Value t147474[] = {get(get(K2_63977, NM(207), SITE(88938)), NM(104), SITE(88939)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_63977, NM(207), SITE(88940)), NM(502), SITE(88941))))))}; invoke(t147473, NM(480), SITE(88942), t147474, uint32_t(3)); }); })}; invoke(t147471, NM(479), SITE(88943), t147472, uint32_t(1)); }); }), Value(false)}; invoke(t147468, NM(487), SITE(88944), t147469, uint32_t(3)); }); });
return undefined;
}
// kid 42606
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63987 = c[0]; Value i_63988 = c[1]; Value t147480 = c[2]; if (t147480.undef()) t147480 = Value(object()); Value o_63989 = t147480; 
return ({ Obj* t147481 = object(5); copyInto(t147481, ({ const Value t147482 = K2_63987; ({ const Value t147483[] = {i_63988}; invoke(t147482, NM(578), SITE(88948), t147483, uint32_t(1)); }); })); t147481->put(NM(152), Value(0.64)); t147481->put(NM(297), Value((less(get(K2_63987, NM(559), SITE(88949)), Value(0.4), 1) ? 3.0 : 0.0))); t147481->put(NM(597), element(G.HATS_1298, Jmod(std::fabs(num(i_63988)), 5.0))); copyInto(t147481, o_63989); Value{t147481}; });
}
// furnace 43770
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64466 = c[0]; Value i_64467 = c[1]; Value T6_64468 = c[2]; 
Value P15_64469 = f419(K2_64466, T6_64468, made(SHAPE(1552), {Value((less(({ const Value t149093 = T6_64468; ({ const Value t149094[] = {Value(1.0)}; invoke(t149093, NM(61), SITE(90172), t149094, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64470 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64471 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149095(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149095.next();) { const Value t149096 = listOf(t149095.now()); Value a2_64472 = element(t149096, 0.0); Value h4_64473 = element(t149096, 1.0);
(void)({ const Value t149097 = P15_64469; ({ const Value t149098[] = {a2_64472, Value(0.0), Value(6.4), h4_64473, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149097, NM(496), SITE(90173), t149098, uint32_t(6)); }); });
}
for (Walk t149099(listed({Value((-44.0)), Value(14.0)})); t149099.next();) { Value a2_64474 = t149099.now();
{
{ double e_64475 = 0.0;
for (; (e_64475 < 3.0); (e_64475 = (e_64475 + 1.0))) {
{
(void)({ const Value t149101 = P15_64469; ({ const Value t149102[] = {Value(({ double t149103 = (num(a2_64474) - 15.0); (t149103 + (e_64475 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64470}; invoke(t149101, NM(496), SITE(90174), t149102, uint32_t(5)); }); });
(void)({ const Value t149104 = P15_64469; ({ const Value t149105[] = {listed({listed({Value(({ double t149106 = (num(a2_64474) - 15.0); (t149106 + (e_64475 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149107 = (num(a2_64474) - 13.4); (t149107 + (e_64475 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149108 = (num(a2_64474) - 9.4); (t149108 + (e_64475 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149109 = (num(a2_64474) - 7.8); (t149109 + (e_64475 * 8.4)); })), Value(31.0)})}), rust2_64470}; invoke(t149104, NM(487), SITE(90175), t149105, uint32_t(2)); }); });
}
} }
(void)({ const Value t149110 = P15_64469; ({ const Value t149111[] = {listed({listed({add(a2_64474, Value(14.0)), Value(0.0)}), listed({add(a2_64474, Value(12.0)), Value(13.0)}), listed({add(a2_64474, Value(14.4)), Value(34.0)}), listed({add(a2_64474, Value(24.6)), Value(34.0)}), listed({add(a2_64474, Value(27.0)), Value(13.0)}), listed({add(a2_64474, Value(25.0)), Value(0.0)})}), dark5_64471}; invoke(t149110, NM(487), SITE(90176), t149111, uint32_t(2)); }); });
(void)({ const Value t149112 = P15_64469; ({ const Value t149113[] = {listed({listed({add(a2_64474, Value(11.0)), Value(0.0)}), listed({add(a2_64474, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64474, Value(28.0)), Value(0.0)}), listed({add(a2_64474, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149112, NM(497), SITE(90177), t149113, uint32_t(5)); }); });
(void)({ const Value t149114 = P15_64469; ({ const Value t149115[] = {listed({listed({listed({add(a2_64474, Value(9.0)), Value(58.0)}), listed({add(a2_64474, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64474, Value(9.0)), Value(38.0)}), listed({add(a2_64474, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64474, Value(15.0)), Value(34.0)}), listed({add(a2_64474, Value(15.0)), Value(66.0)}), listed({add(a2_64474, Value(24.0)), Value(66.0)}), listed({add(a2_64474, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64474, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64474) - 18.0)), Value(38.0)}), listed({Value((num(a2_64474) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64468, NM(302), SITE(90178))))))}; invoke(t149114, NM(210), SITE(90179), t149115, uint32_t(3)); }); });
(void)({ const Value t149116 = P15_64469; ({ const Value t149117[] = {add(a2_64474, Value(13.0)), Value(48.0), Value((num(a2_64474) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149116, NM(489), SITE(90180), t149117, uint32_t(6)); }); });
}
}
(void)({ const Value t149118 = P15_64469; ({ const Value t149119[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1033}; invoke(t149118, NM(488), SITE(90181), t149119, uint32_t(5)); }); });
(void)({ const Value t149120 = P15_64469; ({ const Value t149121[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64467, NM(516), SITE(90182))}; invoke(t149120, NM(495), SITE(90183), t149121, uint32_t(9)); }); });
(void)({ const Value t149122 = P15_64469; ({ const Value t149123[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1033}; invoke(t149122, NM(488), SITE(90184), t149123, uint32_t(5)); }); });
(void)({ const Value t149124 = P15_64469; ({ const Value t149125[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64468, NM(302), SITE(90185))))))}; invoke(t149124, NM(210), SITE(90186), t149125, uint32_t(3)); }); });
for (Walk t149126(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149126.next();) { const Value t149127 = listOf(t149126.now()); Value a2_64476 = element(t149127, 0.0); Value b_64477 = element(t149127, 1.0); Value q2_64478 = element(t149127, 2.0);
(void)({ const Value t149128 = P15_64469; ({ const Value t149129[] = {a2_64476, b_64477, Value(34.0), q2_64478, Value(0.5), Value(0.3)}; invoke(t149128, NM(498), SITE(90187), t149129, uint32_t(6)); }); });
}
return undefined;
}
// function 46308
Value w10085(const Call& c) { (void)c;   const Value a2_65659 = c.fn->held_()[0]; const Value w_65660 = c.fn->held_()[1]; const Value b_65663 = c.fn->held_()[2]; const Value h4_65664 = c.fn->held_()[3];  Value __65665 = c[0]; Value e_65666 = c[1]; 
return listed({add(a2_65659, Value(((num(w_65660) * num(add(e_65666, Value(0.5)))) / 9.0))), add(b_65663, Value(({ double t152263 = (num(h4_65664) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65666, Value(0.5)))) / 9.0))))); (t152263 * (truthy(double(i32(num(e_65666)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 47563
Value w10175(const Call& c) { (void)c;   const Value r4_66176 = c.fn->held_()[0]; const Value a2_66172 = c.fn->held_()[1]; const Value b_66173 = c.fn->held_()[2]; const Value c2_66174 = c.fn->held_()[3]; Box* n3_66175 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66177 = c[0]; Value y_66178 = c[1]; 
return add(x_66177, Value(({ double t153649 = (num(y_66178) - num(x_66177)); (t153649 * num(f10174(a2_66172, b_66173, c2_66174, n3_66175))); })));
}
// brink 49163
Value w10279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66606 = c[0]; Value M7_66607 = c[1]; Value s2_66608 = c[2]; Value v_66609 = c[3]; Value side8_66610 = c[4]; 
Value w_66611 = get(T6_66606, NM(4), SITE(93506)); double l_66612 = (num(get(T6_66606, NM(85), SITE(93507))) / 2.0); double d_66613 = (less(v_66609, Value(0.0), 0) ? (-1.0) : 1.0); double a2_66614 = std::fabs(num(v_66609)); double far8_66615 = ((l_66612 + 6.0) + (a2_66614 * 2.5)); double rate_66616 = Jmin(3.0, (0.16 * a2_66614));
double y_66617 = 99.0;
{ double x_66618 = (-l_66612);
for (; ; (void)(x_66618 = Jmin(far8_66615, (x_66618 + 5.0)))) {
{
Value X_66619 = add(s2_66608, Value((d_66613 * x_66618))); Value q2_66620 = ({ const Value t154462 = w_66611; ({ const Value t154463[] = {X_66619}; invoke(t154462, NM(661), SITE(93508), t154463, uint32_t(1)); }); });
(void)(y_66617 = ({ double t154472 = y_66617; Jmin(t154472, num(({ Value t154471 = ({ double t154470 = (less(side8_66610, Value(0.0), 1) ? ({ double t154465 = G.OURS2_1529; (t154465 - num(({ const Value t154464[] = {q2_66620}; call(G.nearOf_298, undefined, t154464, uint32_t(1)); }))); }) : ({ Value t154467 = ({ const Value t154466[] = {q2_66620}; call(G.farOf_299, undefined, t154466, uint32_t(1)); }); (num(t154467) - G.OURS2_1529); })); add(Value(t154470), ({ const Value t154468 = self; ({ const Value t154469[] = {T6_66606, M7_66607, X_66619, side8_66610}; invoke(t154468, NM(57), SITE(93509), t154469, uint32_t(4)); }); })); }); add(t154471, Value((((a2_66614 > 3.0) && (x_66618 > (a2_66614 * 0.4))) ? (rate_66616 * ((x_66618 / a2_66614) - 0.4)) : 0.0))); }))); }));
if ((x_66618 >= far8_66615)) {
break;
}
}
} }
return Value(y_66617);
}
// two5 50270
Value w10376(const Call& c) { (void)c;     Value o_67136 = c[0]; 
return Value((truthy(get(o_67136, NM(1518), SITE(94092))) ? (((equal(get(o_67136, NM(152), SITE(94085)), Value(12.0)) || equal(get(o_67136, NM(152), SITE(94086)), Value(13.0))) || equal(get(o_67136, NM(152), SITE(94087)), Value(14.0))) || equal(get(o_67136, NM(152), SITE(94088)), Value(20.0))) : ((equal(get(o_67136, NM(152), SITE(94089)), TX(259)) || equal(get(o_67136, NM(152), SITE(94090)), TX(1618))) || equal(get(o_67136, NM(152), SITE(94091)), TX(2166)))));
}
// function 52223
Value w10527(const Call& c) { (void)c;   const Value T6_67615 = c.fn->held_()[0];  Value a2_67636 = c[0]; Value b2_67637 = c[1]; 
return Value(({ double t156598 = std::fabs(({ Value t156596 = get(b2_67637, NM(103), SITE(95245)); (num(t156596) - num(get(T6_67615, NM(103), SITE(95246)))); })); (t156598 - std::fabs(({ Value t156597 = get(a2_67636, NM(103), SITE(95247)); (num(t156597) - num(get(T6_67615, NM(103), SITE(95248)))); }))); }));
}
// roomy 52674
Value w10582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67852 = c[0]; Value b_67853 = c[1]; 
Value E2_67854 = get(get(self, NM(807), SITE(95751)), NM(518), SITE(95752));
if (truthy(E2_67854)) {
{
{ Value x_67855 = a2_67852;
for (; less(x_67855, b_67853, 0); (void)(x_67855 = add(x_67855, Value(20.0)))) {
if ((less(({ const Value t157088 = E2_67854; ({ const Value t157089[] = {x_67855, Value(1.0)}; invoke(t157088, NM(1415), SITE(95753), t157089, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t157090 = E2_67854; ({ const Value t157091[] = {x_67855, Value((-1.0))}; invoke(t157090, NM(1415), SITE(95754), t157091, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 52721
Value w10590(const Call& c) { (void)c;   const Value s2_67877 = c.fn->held_()[0]; const Value x_67887 = c.fn->held_()[1];  Value o_67893 = c[0]; 
return Value(((!truthy(get(o_67893, NM(757), SITE(95869))) && less(get(o_67893, NM(103), SITE(95870)), s2_67877, 1)) && ({ Value t157213 = get(o_67893, NM(103), SITE(95871)); less(t157213, add(x_67887, Value(120.0)), 0); })));
}
// function 53194
Value w10627(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_68068 = c.fn->held_()[0]; const double u_68078 = num(c.fn->held_()[1]); const double far8_68080 = num(c.fn->held_()[2]); const Value o_68077 = c.fn->held_()[3]; const Value T6_68067 = c.fn->held_()[4]; const Value want_68066 = c.fn->held_()[5]; Box* when2_68071 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_68070 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_68072 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_68081 = c[0]; Value n3_68082 = c[1]; 
double t0_68083 = Jmax(0.0, (({ double t157676 = ({ double t157675 = ({ Value t157674 = get(b_68081, NM(103), SITE(96381)); (num(t157674) - num(get(b_68081, NM(140), SITE(96382)))); }); (t157675 - num(get(me_68068, NM(103), SITE(96383)))); }); (t157676 - num(get(me_68068, NM(140), SITE(96384)))); }) / u_68078)); double t1_68084 = (num(({ double t157679 = ({ Value t157678 = ({ Value t157677 = get(b_68081, NM(103), SITE(96385)); add(t157677, get(b_68081, NM(140), SITE(96386))); }); (num(t157678) - num(get(me_68068, NM(103), SITE(96387)))); }); add(Value(t157679), get(me_68068, NM(140), SITE(96388))); })) / u_68078);
if (((t0_68083 > far8_68080) || (t1_68084 < 0.0))) {
return undefined;
}
double near14_68085 = ((({ double t157681 = ({ Value t157680 = get(b_68081, NM(103), SITE(96389)); (num(t157680) - num(get(b_68081, NM(140), SITE(96390)))); }); (t157681 - num(get(me_68068, NM(103), SITE(96391)))); }) < 0.0) ? 0.02 : t0_68083); Value y2_68086 = ({ const Value t157682 = self; ({ const Value t157683[] = {o_68077, b_68081, n3_68082, Value(near14_68085), Value(less(get(o_68077, NM(370), SITE(96392)), Value(0.0), 1))}; invoke(t157682, NM(2237), SITE(96393), t157683, uint32_t(5)); }); }); double dy_68087 = (num(({ const Value t157684 = self; ({ const Value t157685[] = {Value(near14_68085)}; invoke(t157684, NM(783), SITE(96394), t157685, uint32_t(1)); }); })) - num(y2_68086));
double p_68088 = (num(({ Value t157687 = ({ Value t157686 = get(b_68081, NM(4), SITE(96395)); add(t157686, get(me_68068, NM(4), SITE(96396))); }); add(t157687, Value(G.AIR3_1795)); })) - std::fabs(dy_68087));
bool home2_68089 = (((((less(get(o_68077, NM(370), SITE(96397)), Value(0.0), 0) && (dy_68087 < 0.0)) && (p_68088 > 0.0)) && less(get(T6_68067, NM(143), SITE(96398)), Value(0.3), 1)) && !truthy(({ const Value t157688 = get(get(T6_68067, NM(1520), SITE(96399)), NM(220), SITE(96400)); !truthy(t157688) ? t157688 : Value(!equal(get(get(T6_68067, NM(1520), SITE(96401)), NM(152), SITE(96402)), null)); }))) && ({ double t157694 = (num(({ Value t157691 = ({ const Value t157689 = self; ({ const Value t157690[] = {Value(near14_68085)}; invoke(t157689, NM(783), SITE(96403), t157690, uint32_t(1)); }); }); add(t157691, Value(p_68088)); })) - (2.0 * dy_68087)); less(Value(t157694), element(({ const Value t157692 = self; ({ const Value t157693[] = {Value((near14_68085 + 0.1))}; invoke(t157692, NM(647), SITE(96404), t157693, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_68089) {
(void)(p_68088 = (p_68088 - (2.0 * dy_68087)));
}
if (((p_68088 <= 0.0) || ((p_68088 > 2.3) && !home2_68089))) {
return undefined;
}
double side8_68090 = (home2_68089 ? 1.0 : (((std::fabs(dy_68087) < 0.9) && (std::fabs((num(want_68066) - num(get(T6_68067, NM(143), SITE(96408))))) > 0.3)) ? Jsign((num(get(T6_68067, NM(143), SITE(96405))) - num(want_68066))) : ((std::fabs(dy_68087) > 0.25) ? Jsign(dy_68087) : ({ const double t157696 = Jsign(({ Value t157695 = get(me_68068, NM(8), SITE(96406)); (num(t157695) - num(get(b_68081, NM(8), SITE(96407)))); })); truthy(t157696) ? t157696 : 1.0; }))));
if (((t0_68083 < (num(when2_68071->v) - 0.05)) || ((std::fabs((t0_68083 - num(when2_68071->v))) <= 0.05) && ({ double t157697 = p_68088; (t157697 > std::fabs(num(need3_68070->v))); })))) {
{
(void)(when2_68071->v = Value(t0_68083));
(void)(need3_68070->v = Value((p_68088 * side8_68090)));
(void)(who3_68072->v = o_68077);
}
}
return undefined;
}
// nose 53312
Value w10637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68128 = c[0]; Value dz_68129 = c[1]; 
double d_68130 = (std::fabs(num(dz_68129)) / G.LANE_288); double a2_68131 = ({ double t157817 = ({ Value t157815 = ({ const Value t157814[] = {o_68128, Value(2.0)}; call(G.sway_1808, undefined, t157814, uint32_t(2)); }); (num(t157815) * num(get(self, NM(183), SITE(96527)))); }); (t157817 * num(({ const Value t157816 = self; invoke(t157816, NM(3034), SITE(96528), nullptr, uint32_t(0)); }))); }); Value r4_68132 = ({ const Value t157818 = self; ({ const Value t157819[] = {o_68128}; invoke(t157818, NM(1723), SITE(96529), t157819, uint32_t(1)); }); }); double k_68133 = 0.98;
if (truthy(({ const Value t157823 = ({ const Value t157820[] = {o_68128}; call(G.two5_1617, undefined, t157820, uint32_t(1)); }); !truthy(t157823) ? t157823 : Value(({ Value t157822 = get(o_68128, NM(296), SITE(96530)); less(t157822, ({ const Value t157821[] = {o_68128}; call(G.walk_1623, undefined, t157821, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157824 = self; ({ const Value t157825[] = {o_68128, Value((std::fabs(num(dz_68129)) * 0.97)), dz_68129, Value(a2_68131)}; invoke(t157824, NM(3035), SITE(96531), t157825, uint32_t(4)); }); });
}
return add(({ Value t157829 = ({ const Value t157826 = self; ({ const Value t157827[] = {o_68128, dz_68129, Value(a2_68131)}; invoke(t157826, NM(1173), SITE(96532), t157827, uint32_t(3)); }); }); add(t157829, Value(((d_68130 < (((k_68133 * num(r4_68132)) * num(r4_68132)) / a2_68131)) ? (2.0 * std::sqrt(((d_68130 * k_68133) / a2_68131))) : ({ double t157828 = (d_68130 / num(r4_68132)); (t157828 + ((k_68133 * num(r4_68132)) / a2_68131)); })))); }), Value(0.04));
}
// waits 54134
Value w10711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68612 = c[0]; Value t_68613 = c[1]; 
return ({ const bool t158970 = (less(t_68613, ({ const Value t158965 = self; ({ const Value t158966[] = {o_68612}; invoke(t158965, NM(1771), SITE(97596), t158966, uint32_t(1)); }); }), 1) && less(t_68613, Value(13.0), 0)); !t158970 ? Value(t158970) : ({ const Value t158968 = o_68612; Value t158967 = get(t158968, NM(3058), SITE(97597)); if (t158967.none()) { t158967 = Value(less(({ const Value t158969 = get(self, NM(807), SITE(97599)); invoke(t158969, NM(1391), SITE(97600), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t158968, NM(3058), t158967, SITE(97598)); } t158967; }); });
}
// fieldwork 55017
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value id_69002 = c[0]; Value now5_69003 = c[1]; 
Value l_69004 = element(G.FIELDS2_1849, id_69002); double q2_69005 = (truthy(({ const Value t160264 = l_69004; !truthy(t160264) ? t160264 : ({ const Value t160262 = l_69004; ({ const Value t160263[] = {Value(function(w10775, "", 1, {now5_69003}, 2))}; invoke(t160262, NM(73), SITE(99007), t160263, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_69006 = ({ const Value t160265 = get(now5_69003, NM(633), SITE(99008)); !t160265.none() ? t160265 : Value(12.0); });
return Value(({ double t160270 = ({ double t160268 = (q2_69005 * num(({ const Value t160266[] = {Value((1.6 - (3.0 * num(({ const Value t160267 = get(now5_69003, NM(65), SITE(99009)); truthy(t160267) ? t160267 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t160266, uint32_t(1)); }))); (t160268 * ((less(h4_69006, Value(5.0), 0) || less(h4_69006, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t160270 * (less(({ const Value t160269 = get(now5_69003, NM(729), SITE(99010)); truthy(t160269) ? t160269 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// flute 57546
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value t_70262 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t163604[] = {Value((num(t_70262) * 9.0))}; call(G.sin4_1932, undefined, t163604, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t163605[] = {Value((num(t_70262) * 2.0))}; call(G.sin4_1932, undefined, t163605, uint32_t(1)); }))))});
}
// ride 57626
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value t_70321 = c[0]; 
return made(SHAPE(1743), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t163704[] = {Value((num(t_70321) * 5.0))}; call(G.cos3_1933, undefined, t163704, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t163705[] = {Value((num(t_70321) * 5.0))}; call(G.sin4_1932, undefined, t163705, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t163706[] = {Value((num(t_70321) * 5.0))}; call(G.cos3_1933, undefined, t163706, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t163707[] = {Value((num(t_70321) * 5.0))}; call(G.sin4_1932, undefined, t163707, uint32_t(1)); })))))})})});
}
// locked 61764
Value w11197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1093), SITE(102398)), NM(1135), SITE(102399))) ? ({ const Value t164287 = ({ const Value t164286 = get(self, NM(1093), SITE(102395)); invoke(t164286, NM(292), SITE(102396), nullptr, uint32_t(0)); }); ({ const Value t164288[] = {Value(function(w11198, "", 1, {}, 2))}; invoke(t164287, NM(70), SITE(102397), t164288, uint32_t(1)); }); }) : Value(array()));
}
// diner 62340
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70804 = c[0]; Value i_70805 = c[1]; Value B14_70806 = c[2]; Value T6_70807 = c[3]; 
Value P15_70808 = get(T6_70807, NM(892), SITE(102833)); const Value t164842 = K2_70804; needObject(t164842); Value L5_70809 = get(t164842, NM(207), SITE(102834)); Value red_70810 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70811 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70812 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164843 = B14_70806; ({ const Value t164844[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164845[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70808, undefined, t164845, uint32_t(1)); })}; invoke(t164843, NM(120), SITE(102835), t164844, uint32_t(5)); }); });
(void)({ const Value t164846 = B14_70806; ({ const Value t164847[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164848[] = {red_70810}; call(P15_70808, undefined, t164848, uint32_t(1)); }), Value(false)}; invoke(t164846, NM(120), SITE(102836), t164847, uint32_t(6)); }); });
(void)({ const Value t164849 = B14_70806; ({ const Value t164850[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164851[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70808, undefined, t164851, uint32_t(1)); })}; invoke(t164849, NM(120), SITE(102837), t164850, uint32_t(5)); }); });
(void)({ const Value t164852 = B14_70806; ({ const Value t164853[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164854[] = {sky3_70811}; call(P15_70808, undefined, t164854, uint32_t(1)); })}; invoke(t164852, NM(120), SITE(102838), t164853, uint32_t(5)); }); });
(void)({ const Value t164855 = B14_70806; ({ const Value t164856[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164857[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70808, undefined, t164857, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(120), SITE(102839), t164856, uint32_t(6)); }); });
(void)({ const Value t164858 = B14_70806; ({ const Value t164859[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164860[] = {low9_70812}; call(P15_70808, undefined, t164860, uint32_t(1)); }), Value(false)}; invoke(t164858, NM(120), SITE(102840), t164859, uint32_t(6)); }); });
(void)({ const Value t164861 = B14_70806; ({ const Value t164862[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164863[] = {red_70810}; call(P15_70808, undefined, t164863, uint32_t(1)); }), Value(false)}; invoke(t164861, NM(120), SITE(102841), t164862, uint32_t(6)); }); });
(void)({ const Value t164864 = B14_70806; ({ const Value t164865[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164866[] = {red_70810}; call(P15_70808, undefined, t164866, uint32_t(1)); }), Value(false)}; invoke(t164864, NM(120), SITE(102842), t164865, uint32_t(6)); }); });
for (Walk t164867(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164867.next();) { const Value t164868 = listOf(t164867.now()); Value x_70813 = element(t164868, 0.0); Value w_70814 = element(t164868, 1.0); Value k_70815 = element(t164868, 2.0);
(void)({ const Value t164869 = B14_70806; ({ const Value t164870[] = {x_70813, Value(0.62), w_70814, Value(3.05), ({ const Value t164871[] = {({ const Value t164872 = sky3_70811; ({ const Value t164873[] = {Value(function(w11235, "", 1, {k_70815}, 2))}; invoke(t164872, NM(16), SITE(102843), t164873, uint32_t(1)); }); })}; call(P15_70808, undefined, t164871, uint32_t(1)); }), Value(false)}; invoke(t164869, NM(120), SITE(102844), t164870, uint32_t(6)); }); });
}
if (less(get(B14_70806, NM(302), SITE(102845)), Value(6.0), 1)) {
(void)({ const Value t164874 = B14_70806; ({ const Value t164875[] = {({ Arr* t164876 = array(1); spread(t164876, ({ const Value t164877[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2091, undefined, t164877, uint32_t(3)); })); Value{t164876}; }), Value(0.6), Value(0.35)}; invoke(t164874, NM(210), SITE(102846), t164875, uint32_t(3)); }); });
}
(void)({ const Value t164878 = B14_70806; ({ const Value t164879[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164880[] = {K2_70804, T6_70807, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2093, undefined, t164880, uint32_t(3)); })}; invoke(t164878, NM(509), SITE(102847), t164879, uint32_t(2)); }); });
(void)({ const Value t164881 = T6_70807; ({ const Value t164882[] = {B14_70806}; invoke(t164881, NM(647), SITE(102848), t164882, uint32_t(1)); }); });
(void)({ const Value t164883 = B14_70806; ({ const Value t164884[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164885[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70808, undefined, t164885, uint32_t(1)); })}; invoke(t164883, NM(120), SITE(102849), t164884, uint32_t(5)); }); });
(void)({ const Value t164886 = B14_70806; ({ const Value t164887[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164888[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70808, undefined, t164888, uint32_t(1)); })}; invoke(t164886, NM(120), SITE(102850), t164887, uint32_t(5)); }); });
(void)({ const Value t164889 = B14_70806; ({ const Value t164890[] = {({ const Value t164891 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164892[] = {Value(function(w11236, "", 1, {}, 2))}; invoke(t164891, NM(16), SITE(102851), t164892, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70806, NM(302), SITE(102852)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164889, NM(210), SITE(102853), t164890, uint32_t(4)); }); });
(void)({ const Value t164893 = B14_70806; ({ const Value t164894[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164895[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70808, undefined, t164895, uint32_t(1)); })}; invoke(t164893, NM(120), SITE(102854), t164894, uint32_t(5)); }); });
(void)({ const Value t164896[] = {K2_70804, B14_70806, T6_70807, TX(11896), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2090, undefined, t164896, uint32_t(9)); });
(void)({ const Value t164897 = B14_70806; ({ const Value t164898[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70806, NM(302), SITE(102855)))))), Value(1.0), (less(get(L5_70809, NM(65), SITE(102856)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164897, NM(210), SITE(102857), t164898, uint32_t(4)); }); });
if (!truthy(get(T6_70807, NM(656), SITE(102858)))) {
{
double h4_70818 = Jmod(num(({ const Value t164899 = get(get(K2_70804, NM(268), SITE(102859)), NM(174), SITE(102860)); truthy(t164899) ? t164899 : Value(12.0); })), 24.0); double a2_70819 = (((h4_70818 / 12.0) * 2.0) * M_PI); double b_70820 = ((Jmod(h4_70818, 1.0) * 2.0) * M_PI);
(void)({ const Value t164900 = B14_70806; ({ const Value t164901[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164902[] = {red_70810}; call(P15_70808, undefined, t164902, uint32_t(1)); })}; invoke(t164900, NM(349), SITE(102861), t164901, uint32_t(4)); }); });
(void)({ const Value t164903 = B14_70806; ({ const Value t164904[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164905 = K2_70804; ({ const Value t164906[] = {({ const Value t164907 = K2_70804; ({ const Value t164908[] = {({ const Value t164909[] = {G.CREAM4_2086}; call(P15_70808, undefined, t164909, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70809, NM(65), SITE(102862)))))}; invoke(t164907, NM(480), SITE(102863), t164908, uint32_t(3)); }); })}; invoke(t164905, NM(479), SITE(102864), t164906, uint32_t(1)); }); })}; invoke(t164903, NM(349), SITE(102865), t164904, uint32_t(4)); }); });
(void)({ const Value t164910 = B14_70806; ({ const Value t164911[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70819)))), Value((5.1 + (0.24 * std::cos(a2_70819))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70820)))), Value((5.1 + (0.4 * std::cos(b_70820))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164910, NM(210), SITE(102866), t164911, uint32_t(4)); }); });
(void)({ const Value t164912[] = {B14_70806, T6_70807, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164912, uint32_t(4)); });
(void)({ const Value t164913 = B14_70806; ({ const Value t164914[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164915[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70808, undefined, t164915, uint32_t(1)); }), Value(false)}; invoke(t164913, NM(120), SITE(102867), t164914, uint32_t(6)); }); });
(void)({ const Value t164916 = B14_70806; ({ const Value t164917[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164918[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70808, undefined, t164918, uint32_t(1)); })}; invoke(t164916, NM(120), SITE(102868), t164917, uint32_t(5)); }); });
(void)({ const Value t164919[] = {K2_70804, B14_70806, T6_70807, TX(11897), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2086}; call(G.say2_2090, undefined, t164919, uint32_t(8)); });
}
}
return undefined;
}
// lone2 62743
Value w11262(const Call& c) { (void)c;     Value B14_71001 = c[0]; Value x_71002 = c[1]; Value y_71003 = c[2]; Value w_71004 = c[3]; Value h4_71005 = c[4]; Value c2_71006 = c[5]; Value o_71007 = c[6]; 
return ({ const Value t165508 = B14_71001; ({ const Value t165509[] = {listed({listed({x_71002, y_71003}), listed({add(x_71002, Value((num(w_71004) / 2.0))), y_71003}), listed({add(x_71002, w_71004), y_71003}), listed({add(x_71002, w_71004), add(y_71003, Value((num(h4_71005) / 2.0)))}), listed({add(x_71002, w_71004), add(y_71003, h4_71005)}), listed({add(x_71002, Value((num(w_71004) / 2.0))), add(y_71003, h4_71005)}), listed({x_71002, add(y_71003, h4_71005)})}), c2_71006, o_71007}; invoke(t165508, NM(509), SITE(103124), t165509, uint32_t(3)); }); });
}
// come 63252
Value w11298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_71137 = (equal(get(self, NM(1502), SITE(103426)), TX(1565)) || equal(get(self, NM(1502), SITE(103427)), TX(1391))); Value lane3_71138 = ((equal(get(get(self, NM(532), SITE(103428)), NM(83), SITE(103429)), TX(55)) || !(less(({ const Value t165940 = self; invoke(t165940, NM(61), SITE(103430), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_71137)) ? TX(1565) : TX(11838)); Value land3_71139 = get(get(get(self, NM(4), SITE(103431)), NM(104), SITE(103432)), NM(843), SITE(103433)); Value g_71140 = ({ const Value t165941 = self; ({ const Value t165942[] = {made(SHAPE(334), {lane3_71138, element(({ const Value t165943[] = {({ const Value t165952 = ({ const Value t165951 = ({ const Value t165950 = ({ const Value t165949 = ({ Value t165945; t165945 = ({ const Value t165946 = get(get(self, NM(4), SITE(103434)), NM(104), SITE(103435)); const Value t165947 = get(t165946, NM(601), SITE(103436)); if (t165947.none()) goto L165944; ({ const Value t165948[] = {get(self, NM(4), SITE(103437)), get(get(self, NM(532), SITE(103438)), NM(103), SITE(103439))}; call(t165947, t165946, t165948, uint32_t(2)); }); }); L165944: t165945; }); !truthy(t165949) ? t165949 : get(land3_71139, NM(1863), SITE(103440)); }); truthy(t165950) ? t165950 : get(land3_71139, NM(1524), SITE(103441)); }); truthy(t165951) ? t165951 : G.KINDS6_2120; }); ({ const Value t165953[] = {Value(function(w11299, "", 1, {}, 2))}; invoke(t165952, NM(70), SITE(103442), t165953, uint32_t(1)); }); }), ({ const Value t165954 = self; invoke(t165954, NM(61), SITE(103443), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165943, uint32_t(2)); }), 0.0)})}; invoke(t165941, NM(3143), SITE(103444), t165942, uint32_t(1)); }); });
if (truthy(g_71140)) {
(void)({ const bool t165956 = ({ const bool t165955 = true; set(g_71140, NM(737), Value(t165955), SITE(103445)); t165955; }); set(g_71140, NM(1398), Value(t165956), SITE(103446)); t165956; });
}
return g_71140;
}
// function 63253
Value w11299(const Call& c) { (void)c;     Value q2_71141 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71141, 0.0))), TX(495)));
}
// try_ 63388
Value f11319(Value V5_71248, double far8_71249, double back6_71250, Value tightest_71251, Value g_71208, Value i_71209, Value solid3_71243) { Globals& G = *now_; 
Value rec_71252 = Value(array()); Value q2_71253 = ({ Value t166473 = element(G.YARD_1743, V5_71248); Value t166474 = get(i_71209, NM(103), SITE(104013)); f920(g_71208, t166473, t166474, solid3_71243, Value(far8_71249), back6_71250, tightest_71251, rec_71252, Value(less(get(g_71208, NM(858), SITE(104014)), Value(6.0), 1))); });
return (({ Value t166476 = get(q2_71253, NM(862), SITE(104015)); equal(t166476, ({ 0.0; undefined; })); }) ? null : ({ Obj* t166475 = object(5); copyInto(t166475, q2_71253); t166475->put(NM(117), rec_71252); t166475->put(NM(428), V5_71248); t166475->put(NM(2059), tightest_71251); t166475->put(NM(158), Value(back6_71250)); Value{t166475}; }));
}
// lid4 63825
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71337 = c[0]; Value look7_71338 = c[1]; Value P15_71339 = c[2]; Value a2_71340 = c[3]; Value b_71341 = c[4]; Value y_71342 = c[5]; Value h4_71343 = c[6]; 
Value col_71344 = ({ const Value t166614[] = {get(look7_71338, NM(491), SITE(104160))}; call(P15_71339, undefined, t166614, uint32_t(1)); });
if (equal(get(look7_71338, NM(83), SITE(104161)), TX(577))) {
{
(void)({ const Value t166615 = B14_71337; ({ const Value t166616[] = {Value((num(a2_71340) - 0.4)), y_71342, Value(((num(b_71341) - num(a2_71340)) + 0.8)), Value(0.34), col_71344}; invoke(t166615, NM(120), SITE(104162), t166616, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_71338, NM(83), SITE(104163)), TX(1116))) {
{
(void)({ const Value t166617 = B14_71337; ({ const Value t166618[] = {listed({listed({Value((num(a2_71340) - 0.6)), Value((num(y_71342) - 0.18))}), listed({add(a2_71340, Value(0.5)), add(y_71342, Value((num(h4_71343) * 0.9)))}), listed({Value((num(add(a2_71340, b_71341)) / 2.0)), add(y_71342, Value((num(h4_71343) * 1.15)))}), listed({Value((num(b_71341) - 0.5)), add(y_71342, Value((num(h4_71343) * 0.9)))}), listed({add(b_71341, Value(0.6)), Value((num(y_71342) - 0.18))})}), col_71344}; invoke(t166617, NM(509), SITE(104164), t166618, uint32_t(2)); }); });
Value l2_71346 = Value(array());
{ double q2_71347 = 0.0;
for (; (q2_71347 < 11.0); (q2_71347 = (q2_71347 + 1.0))) {
{
double u_71348 = (q2_71347 / 10.0);
(void)({ const Value t166620 = l2_71346; ({ const Value t166621[] = {listed({listed({Value(({ double t166622 = (num(a2_71340) - 0.4); (t166622 + (((num(b_71341) - num(a2_71340)) + 0.8) * u_71348)); })), Value((num(y_71342) - 0.12))}), listed({({ const Value t166623[] = {add(a2_71340, Value(0.7)), Value((num(b_71341) - 0.7)), Value(u_71348)}; call(G.mix3_265, undefined, t166623, uint32_t(3)); }), add(y_71342, Value((num(h4_71343) * 0.85)))})})}; invoke(t166620, NM(2), SITE(104165), t166621, uint32_t(1)); }); });
}
} }
(void)({ const Value t166624 = B14_71337; ({ const Value t166625[] = {l2_71346, Value(0.7), Value(0.35)}; invoke(t166624, NM(210), SITE(104166), t166625, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_71338, NM(83), SITE(104167)), TX(588))) {
{
(void)({ const Value t166626 = B14_71337; ({ const Value t166627[] = {listed({listed({Value((num(a2_71340) - 0.8)), add(y_71342, Value(0.16))}), listed({Value((num(a2_71340) - 0.3)), y_71342}), listed({add(b_71341, Value(0.3)), y_71342}), listed({add(b_71341, Value(0.8)), add(y_71342, Value(0.16))}), listed({Value((num(b_71341) - 0.5)), add(y_71342, h4_71343)}), listed({add(a2_71340, Value(0.5)), add(y_71342, h4_71343)})}), col_71344}; invoke(t166626, NM(509), SITE(104168), t166627, uint32_t(2)); }); });
(void)({ const Value t166628 = B14_71337; ({ const Value t166629[] = {add(a2_71340, Value(0.4)), Value((num(add(y_71342, h4_71343)) - 0.06)), Value(((num(b_71341) - num(a2_71340)) - 0.8)), Value(0.14), ({ const Value t166630[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_71339, undefined, t166630, uint32_t(1)); })}; invoke(t166628, NM(120), SITE(104169), t166629, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166631 = B14_71337; ({ const Value t166632[] = {listed({listed({Value((num(a2_71340) - 0.5)), y_71342}), listed({add(a2_71340, Value(0.2)), add(y_71342, h4_71343)}), listed({Value((num(b_71341) - 0.2)), add(y_71342, h4_71343)}), listed({add(b_71341, Value(0.5)), y_71342})}), col_71344}; invoke(t166631, NM(509), SITE(104170), t166632, uint32_t(2)); }); });
}
Value l_71345 = Value(array());
{ double q2_71349 = 1.0;
for (; (q2_71349 < 4.0); (q2_71349 = (q2_71349 + 1.0))) {
(void)({ const Value t166634 = l_71345; ({ const Value t166635[] = {listed({listed({Value((num(a2_71340) - 0.3)), add(y_71342, Value(((num(h4_71343) * q2_71349) / 4.0)))}), listed({add(b_71341, Value(0.3)), add(y_71342, Value(((num(h4_71343) * q2_71349) / 4.0)))})})}; invoke(t166634, NM(2), SITE(104171), t166635, uint32_t(1)); }); });
} }
(void)({ const Value t166636 = B14_71337; ({ const Value t166637[] = {l_71345, Value(0.7), Value(0.3)}; invoke(t166636, NM(210), SITE(104172), t166637, uint32_t(3)); }); });
if ((less(get(look7_71338, NM(486), SITE(104173)), Value(0.25), 1) && equal(get(look7_71338, NM(83), SITE(104174)), TX(574)))) {
{
double s2_71350 = (0.3 * num(get(look7_71338, NM(486), SITE(104175))));
(void)({ const Value t166638 = B14_71337; ({ const Value t166639[] = {listed({listed({Value((num(a2_71340) - 0.42)), add(y_71342, Value(0.16))}), listed({add(a2_71340, Value(0.16)), add(y_71342, h4_71343)}), listed({add(a2_71340, Value(0.3)), add(add(y_71342, h4_71343), Value(s2_71350))}), listed({Value((num(b_71341) - 0.3)), add(add(y_71342, h4_71343), Value(s2_71350))}), listed({Value((num(b_71341) - 0.16)), add(y_71342, h4_71343)}), listed({add(b_71341, Value(0.42)), add(y_71342, Value(0.16))}), listed({add(b_71341, Value(0.1)), add(y_71342, Value(0.3))}), listed({({ const Value t166640[] = {a2_71340, b_71341, Value(0.7)}; call(G.mix3_265, undefined, t166640, uint32_t(3)); }), add(y_71342, Value(0.2))}), listed({({ const Value t166641[] = {a2_71340, b_71341, Value(0.45)}; call(G.mix3_265, undefined, t166641, uint32_t(3)); }), add(y_71342, Value(0.36))}), listed({({ const Value t166642[] = {a2_71340, b_71341, Value(0.2)}; call(G.mix3_265, undefined, t166642, uint32_t(3)); }), add(y_71342, Value(0.22))})}), get(look7_71338, NM(1111), SITE(104176))}; invoke(t166638, NM(509), SITE(104177), t166639, uint32_t(2)); }); });
}
}
return undefined;
}
// flight 67305
Value w11404(const Call& c) { (void)c;     Value u0_71511 = c[0]; Value up1_71512 = c[1]; Value high4_71513 = c[2]; 
return Value(({ double t167389 = std::sqrt(((2.0 * num(high4_71513)) / 1.62)); (t167389 + std::sqrt(((2.0 * (num(add(high4_71513, u0_71511)) - num(up1_71512))) / 1.62))); }));
}
// function 68173
static Sleeper g11420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71550 = c.fn->held_()[0]; const Value c2_71551 = c.fn->held_()[1];  
while ((!truthy(get(a2_71550, NM(1144), SITE(104876))) && !truthy(get(a2_71550, NM(1167), SITE(104877))))) {
{
(void)({ const Value t167591 = ({ Value t167590 = get(a2_71550, NM(7), SITE(104878)); add(t167590, Value((num(get(a2_71550, NM(370), SITE(104879))) * 0.5))); }); set(c2_71551, NM(7), t167591, SITE(104880)); t167591; });
(void)({ const Value t167592 = get(a2_71550, NM(370), SITE(104881)); set(c2_71551, NM(370), t167592, SITE(104882)); t167592; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68575
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71646 = c[0]; 
Value a2_71647 = ({ const Value t168381 = S44_71646; ({ const Value t168382[] = {TX(1135), TX(78)}; invoke(t168381, NM(1138), SITE(105447), t168382, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168383 = a2_71647; ({ const Value t168384[] = {get(S44_71646, NM(7), SITE(105448)), get(S44_71646, NM(522), SITE(105449))}; invoke(t168383, NM(1136), SITE(105450), t168384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168385 = a2_71647; ({ const Value t168386[] = {TX(1380), ({ const Value t168387 = S44_71646; ({ const Value t168388[] = {Value(4.0), Value(7.0)}; invoke(t168387, NM(126), SITE(105451), t168388, uint32_t(2)); }); }), made(SHAPE(182), {TX(1500)})}; invoke(t168385, NM(1140), SITE(105452), t168386, uint32_t(3)); }); })});
if (truthy(({ const Value t168389 = S44_71646; ({ const Value t168390[] = {Value(0.12)}; invoke(t168389, NM(124), SITE(105453), t168390, uint32_t(1)); }); }))) {
{
(void)({ const Value t168391 = S44_71646; ({ const Value t168392[] = {TX(1240), Value((-18.0)), a2_71647}; invoke(t168391, NM(1122), SITE(105454), t168392, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168393 = a2_71647; ({ const Value t168394[] = {TX(1240), Value(4.0)}; invoke(t168393, NM(1140), SITE(105455), t168394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168395 = a2_71647; ({ const Value t168396[] = {TX(1431), Value(5.0)}; invoke(t168395, NM(1140), SITE(105456), t168396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168397 = a2_71647; ({ const Value t168398[] = {TX(1187), Value(5.0), made(SHAPE(182), {TX(636)})}; invoke(t168397, NM(1140), SITE(105457), t168398, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t168399 = a2_71647; ({ const Value t168400[] = {TX(1241), Value(2.6)}; invoke(t168399, NM(1140), SITE(105458), t168400, uint32_t(2)); }); })});
(void)({ const Value t168401 = S44_71646; ({ const Value t168402[] = {TX(1144), get(a2_71647, NM(7), SITE(105459)), get(a2_71647, NM(522), SITE(105460)), Value(1.0)}; invoke(t168401, NM(1149), SITE(105461), t168402, uint32_t(4)); }); });
if (truthy(({ const Value t168403 = S44_71646; ({ const Value t168404[] = {Value(0.3)}; invoke(t168403, NM(124), SITE(105462), t168404, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168405 = a2_71647; ({ const Value t168406[] = {Value(9.0)}; invoke(t168405, NM(606), SITE(105463), t168406, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t168407 = a2_71647; ({ const Value t168408[] = {get(S44_71646, NM(7), SITE(105464)), get(S44_71646, NM(522), SITE(105465))}; invoke(t168407, NM(1136), SITE(105466), t168408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168409 = a2_71647; ({ const Value t168410[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1500)})}; invoke(t168409, NM(1140), SITE(105467), t168410, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168411 = a2_71647; ({ const Value t168412[] = {TX(1386), Value(2.0)}; invoke(t168411, NM(1140), SITE(105468), t168412, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t168413 = a2_71647; invoke(t168413, NM(143), SITE(105469), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72709
Value w11807(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73226 = c.fn->held_()[0]; const double up6_73231 = num(c.fn->held_()[1]); const Value m3_73234 = c.fn->held_()[2];   
(void)({ const Value t172941 = get(K2_73226, NM(186), SITE(109037)); invoke(t172941, NM(35), SITE(109038), nullptr, uint32_t(0)); });
(void)({ const double t172942 = up6_73231; set(get(K2_73226, NM(186), SITE(109039)), NM(30), Value(t172942), SITE(109040)); t172942; });
(void)({ const Value t172943 = K2_73226; ({ const Value t172944[] = {get(m3_73234, NM(481), SITE(109041)), get(m3_73234, NM(522), SITE(109042)), ({ const Value t172945[] = {m3_73234, K2_73226}; call(G.herdsman_2271, undefined, t172945, uint32_t(2)); })}; invoke(t172943, NM(579), SITE(109043), t172944, uint32_t(3)); }); });
(void)({ const Value t172946 = get(K2_73226, NM(186), SITE(109044)); invoke(t172946, NM(40), SITE(109045), nullptr, uint32_t(0)); });
return undefined;
}
// pan 72962
Value w11865(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2486;
}
// begin 74277
Value w11968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73941 = c[0]; 
Value dt_73942 = (equal(get(self, NM(507), SITE(109181)), null) ? Value(0.0) : ({ const Value t173918[] = {Value(({ Value t173919 = get(K2_73941, NM(507), SITE(109179)); (num(t173919) - num(get(self, NM(507), SITE(109180)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173918, uint32_t(3)); }));
if (((!equal(get(self, NM(507), SITE(109182)), null) && !truthy(get(get(K2_73941, NM(268), SITE(109183)), NM(1132), SITE(109184)))) && (({ Value t173920 = get(K2_73941, NM(507), SITE(109185)); (num(t173920) - num(get(self, NM(507), SITE(109186)))); }) > 0.4))) {
(void)({ const Value t173921 = add(get(self, NM(126), SITE(109187)), Value(24.0)); set(self, NM(1322), t173921, SITE(109188)); t173921; });
}
(void)({ const Value t173922 = get(K2_73941, NM(507), SITE(109189)); set(self, NM(507), t173922, SITE(109190)); t173922; });
({ const Value t173923 = self; const Value t173925 = get(t173923, NM(126), SITE(109191)); const double t173926 = (num(t173925) + 1.0); set(t173923, NM(126), Value(t173926), SITE(109192)); t173926; });
const Value t173927 = K2_73941; needObject(t173927); Value here3_73943 = get(t173927, NM(504), SITE(109193)); Value world_73944 = get(t173927, NM(515), SITE(109194)); Value s2_73945 = get(t173927, NM(103), SITE(109195)); Value st6_73946 = get(t173927, NM(268), SITE(109196)); Value sky3_73947 = get(t173927, NM(544), SITE(109197)); Value wind_73948 = ({ const Value t173928 = get(here3_73943, NM(541), SITE(109198)); !t173928.none() ? t173928 : Value(4.0); }); Value stay_73949 = get(st6_73946, NM(1132), SITE(109199));
if (truthy(stay_73949)) {
{
Value go4_73952 = ({ const Value t173929[] = {Value(({ Value t173931 = get(stay_73949, NM(219), SITE(109200)); (num(t173931) - num(({ const Value t173930 = get(self, NM(219), SITE(109201)); !t173930.none() ? t173930 : get(stay_73949, NM(219), SITE(109202)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173929, uint32_t(3)); });
(void)({ const Value t173932 = get(stay_73949, NM(219), SITE(109203)); set(self, NM(219), t173932, SITE(109204)); t173932; });
(void)({ const Value t173937 = listed({Value(({ Value t173934 = ({ const Value t173933[] = {Value((3.0 + (num(wind_73948) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173933, uint32_t(3)); }); (num(t173934) * (truthy(double(i32(num(get(self, NM(516), SITE(109205)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173935[] = {Value((num(({ const Value t173936 = get(here3_73943, NM(505), SITE(109206)); truthy(t173936) ? t173936 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173935, uint32_t(3)); })}); set(self, NM(1377), t173937, SITE(109207)); t173937; });
(void)({ const Value t173938 = get(self, NM(1308), SITE(109208)); const Value t173939 = Value(0.0); const Value t173940 = element(t173938, t173939); const Value t173941 = add(t173940, Value((num(go4_73952) * num(element(get(self, NM(1377), SITE(109209)), 0.0))))); put(t173938, t173939, t173941); t173941; });
(void)({ const Value t173942 = get(self, NM(1308), SITE(109210)); const Value t173943 = Value(1.0); const Value t173944 = element(t173942, t173943); const Value t173945 = add(t173944, Value((num(go4_73952) * num(({ const Value t173946[] = {Value((9.0 + (num(wind_73948) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173946, uint32_t(3)); }))))); put(t173942, t173943, t173945); t173945; });
(void)({ const Value t173947 = get(self, NM(1308), SITE(109211)); const Value t173948 = Value(2.0); const Value t173949 = element(t173947, t173948); const Value t173950 = add(t173949, Value((num(go4_73952) * num(({ const Value t173951[] = {Value((num(({ const Value t173952 = get(here3_73943, NM(505), SITE(109212)); truthy(t173952) ? t173952 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173951, uint32_t(3)); }))))); put(t173947, t173948, t173950); t173950; });
}
} else {
(void)({ const Value t173953 = get(self, NM(1308), SITE(109213)); const Value t173954 = Value(0.0); const Value t173955 = element(t173953, t173954); const Value t173956 = add(t173955, Value((num(dt_73942) * num(({ const Value t173957[] = {Value((num(({ const Value t173958 = get(here3_73943, NM(505), SITE(109214)); truthy(t173958) ? t173958 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173957, uint32_t(3)); }))))); put(t173953, t173954, t173956); t173956; });
}
if (!truthy(stay_73949)) {
(void)({ const Value t173959 = get(self, NM(1308), SITE(109215)); const Value t173960 = Value(1.0); const Value t173961 = element(t173959, t173960); const Value t173962 = add(t173961, Value((num(dt_73942) * num(({ const Value t173963[] = {Value((9.0 + (num(wind_73948) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173963, uint32_t(3)); }))))); put(t173959, t173960, t173962); t173962; });
}
Value W9_73950 = get(world_73944, NM(668), SITE(109216)); Value kind3_73951 = ({ const Value t173967 = ({ Value t173965; t173965 = ({ const Value t173966 = W9_73950; if (t173966.none()) goto L173964; get(t173966, NM(83), SITE(109217)); }); L173964: t173965; }); truthy(t173967) ? t173967 : TX(2); });
(void)({ const Value t173971 = ({ Value t173970 = made(SHAPE(1839), {get(get(world_73944, NM(104), SITE(109218)), NM(80), SITE(109219)), made(SHAPE(1840), {Value(function(w11969, "blend_", 1, {world_73944, s2_73945}, 2))}), get(world_73944, NM(516), SITE(109220)), s2_73945, get(st6_73946, NM(174), SITE(109221)), get(world_73944, NM(576), SITE(109222)), get(world_73944, NM(651), SITE(109223)), Value(({ Value t173968 = get(get(sky3_73947, NM(501), SITE(109224)), NM(547), SITE(109225)); (num(t173968) / G.RAD5_2327); }))}); f1995(here3_73943, t173970, ({ const Value t173969 = get(self, NM(329), SITE(109226)); truthy(t173969) ? t173969 : Value(object()); })); }); set(self, NM(329), t173971, SITE(109227)); t173971; });
(void)({ const Value t173972 = self; ({ const Value t173973[] = {kind3_73951, W9_73950, dt_73942, here3_73943}; invoke(t173972, NM(2600), SITE(109228), t173973, uint32_t(4)); }); });
if (truthy(get(st6_73946, NM(3181), SITE(109229)))) {
{
for (Keys t173974(get(get(self, NM(329), SITE(109230)), NM(60), SITE(109231))); t173974.next();) { Value k_73955 = t173974.now();
(void)({ const double t173975 = 0.0; put(get(get(self, NM(329), SITE(109232)), NM(60), SITE(109233)), k_73955, Value(t173975)); t173975; });
}
(void)({ Value t173980 = get(self, NM(329), SITE(109238)); ({ const double t173979 = ({ Value t173978 = get(self, NM(329), SITE(109236)); ({ const double t173977 = ({ const double t173976 = 0.0; set(get(self, NM(329), SITE(109234)), NM(1289), Value(t173976), SITE(109235)); t173976; }); set(t173978, NM(531), Value(t173977), SITE(109237)); t173977; }); }); set(t173980, NM(1255), Value(t173979), SITE(109239)); t173979; }); });
for (Keys t173981(get(st6_73946, NM(3181), SITE(109240))); t173981.next();) { Value k_73956 = t173981.now();
if (isIn(k_73956, get(self, NM(329), SITE(109241)))) {
(void)({ Value t173983 = get(self, NM(329), SITE(109243)); ({ const Value t173982 = element(get(st6_73946, NM(3181), SITE(109242)), k_73956); put(t173983, k_73956, t173982); t173982; }); });
} else {
(void)({ Value t173985 = get(get(self, NM(329), SITE(109245)), NM(60), SITE(109246)); ({ const Value t173984 = element(get(st6_73946, NM(3181), SITE(109244)), k_73956); put(t173985, k_73956, t173984); t173984; }); });
}
}
}
}
return undefined;
}
// twisters 75613
Value w12029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74277 = c[0]; Value o_74278 = c[1]; 
Value q2_74279 = get(self, NM(3201), SITE(110544));
bool on14_74280 = less(get(o_74278, NM(1466), SITE(110545)), Value(0.4), 1); Value r4_74281 = get(self, NM(1391), SITE(110546));
if (!truthy(q2_74279)) {
{
if (truthy(({ const Value t175249 = ({ const bool t175244 = !on14_74280; t175244 ? Value(t175244) : get(o_74278, NM(695), SITE(110547)); }); truthy(t175249) ? t175249 : Value((({ const Value t175245 = self; const Value t175247 = get(t175245, NM(3202), SITE(110548)); const double t175248 = (num(t175247) - num(dt_74277)); set(t175245, NM(3202), Value(t175248), SITE(110549)); t175248; }) > 0.0)); }))) {
return undefined;
}
bool near14_74285 = less(call(r4_74281, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_74286 = (near14_74285 ? ({ double t175250 = (210.0 + (160.0 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))); (t175250 + (3.0 * num(get(self, NM(296), SITE(110550))))); }) : ({ double t175251 = (480.0 + (700.0 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))); (t175251 + (5.0 * num(get(self, NM(296), SITE(110551))))); }));
(void)(q2_74279 = ({ const Value t175254 = made(SHAPE(1854), {Value(0.0), Value(z_74286), ({ Value t175253 = ({ Value t175252 = get(self, NM(103), SITE(110552)); add(t175252, Value(((0.14 + (0.16 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))) * z_74286))); }); add(t175253, Value((num(get(self, NM(296), SITE(110553))) * 1.5))); }), Value((near14_74285 ? (9.0 + (9.0 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_74281, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_74281, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_74281, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_74281, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3201), t175254, SITE(110554)); t175254; }));
}
}
(void)({ const Value t175255 = q2_74279; const Value t175257 = get(t175255, NM(174), SITE(110555)); const Value t175258 = add(t175257, dt_74277); set(t175255, NM(174), t175258, SITE(110556)); t175258; });
double back6_74282 = ({ Value t175259 = get(self, NM(103), SITE(110557)); (num(t175259) - num(get(q2_74279, NM(481), SITE(110558)))); });
if ((((!on14_74280 || (back6_74282 > (num(get(q2_74279, NM(522), SITE(110559))) * 0.75))) || (back6_74282 < ((-num(get(q2_74279, NM(522), SITE(110560)))) * 1.6))) && (({ Value t175260 = get(q2_74279, NM(1093), SITE(110561)); (num(t175260) - num(get(q2_74279, NM(174), SITE(110562)))); }) > 9.0))) {
(void)({ Value t175262 = q2_74279; ({ const Value t175261 = add(get(q2_74279, NM(174), SITE(110563)), Value(9.0)); set(t175262, NM(1093), t175261, SITE(110564)); t175261; }); });
}
Value n3_74283 = ({ const Value t175263[] = {get(self, NM(516), SITE(110565)), Value(121.0), ({ double t175264 = (num(get(q2_74279, NM(174), SITE(110566))) / 14.0); add(Value(t175264), get(q2_74279, NM(516), SITE(110567))); })}; call(G.noise_269, undefined, t175263, uint32_t(3)); }); Value n22_74284 = ({ const Value t175265[] = {get(self, NM(516), SITE(110568)), Value(122.0), ({ double t175266 = (num(get(q2_74279, NM(174), SITE(110569))) / 9.0); add(Value(t175266), get(q2_74279, NM(516), SITE(110570))); })}; call(G.noise_269, undefined, t175265, uint32_t(3)); });
(void)({ const Value t175267 = q2_74279; const Value t175269 = get(t175267, NM(481), SITE(110571)); const Value t175270 = add(t175269, Value((num(({ double t175278 = ({ double t175272 = ({ double t175271 = (num(get(self, NM(296), SITE(110572))) * 0.85); (t175271 + (4.0 * num(get(q2_74279, NM(370), SITE(110573))))); }); (t175272 + (9.0 * num(n3_74283))); }); add(Value(t175278), ({ const Value t175273[] = {Value((({ double t175277 = ({ Value t175276 = ({ Value t175275 = get(self, NM(103), SITE(110574)); add(t175275, Value(({ Value t175274 = get(q2_74279, NM(522), SITE(110575)); (num(t175274) * (0.1 + (0.2 * num(n22_74284)))); }))); }); (num(t175276) - num(get(q2_74279, NM(481), SITE(110576)))); }); (t175277 / num(get(q2_74279, NM(522), SITE(110577)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110578)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110579))))))}; call(G.clamp4_264, undefined, t175273, uint32_t(3)); })); })) * num(dt_74277)))); set(t175267, NM(481), t175270, SITE(110580)); t175270; });
(void)({ Value t175282 = q2_74279; ({ const Value t175281 = ({ const Value t175279[] = {({ Value t175280 = get(q2_74279, NM(522), SITE(110581)); add(t175280, Value(((7.0 * num(n22_74284)) * num(dt_74277)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t175279, uint32_t(3)); }); set(t175282, NM(522), t175281, SITE(110582)); t175281; }); });
(void)({ Value t175287 = q2_74279; ({ const double t175286 = ({ Value t175285 = ({ const Value t175283[] = {get(q2_74279, NM(174), SITE(110583)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t175283, uint32_t(3)); }); (num(t175285) * (1.0 - num(({ const Value t175284[] = {get(q2_74279, NM(174), SITE(110584)), Value((num(get(q2_74279, NM(1093), SITE(110585))) - 9.0)), get(q2_74279, NM(1093), SITE(110586))}; call(G.ease_267, undefined, t175284, uint32_t(3)); })))); }); set(t175287, NM(125), Value(t175286), SITE(110587)); t175286; }); });
(void)({ Value t175290 = q2_74279; ({ const Value t175289 = ({ const Value t175288[] = {get(q2_74279, NM(174), SITE(110588)), Value((num(get(q2_74279, NM(1093), SITE(110589))) - 26.0)), Value((num(get(q2_74279, NM(1093), SITE(110590))) - 4.0))}; call(G.ease_267, undefined, t175288, uint32_t(3)); }); set(t175290, NM(162), t175289, SITE(110591)); t175289; }); });
(void)({ Value t175299 = q2_74279; ({ const Value t175298 = ({ Value t175297 = ({ const Value t175291 = get(q2_74279, NM(1966), SITE(110592)); truthy(t175291) ? t175291 : Value(0.0); }); add(t175297, Value(({ double t175296 = ({ double t175295 = ({ double t175293 = (num(n3_74283) * 0.9); (t175293 + ({ double t175292 = (0.5 * num(get(q2_74279, NM(370), SITE(110593)))); (t175292 * num(get(q2_74279, NM(245), SITE(110594)))); })); }); (t175295 - num(({ const Value t175294 = get(q2_74279, NM(1966), SITE(110595)); truthy(t175294) ? t175294 : Value(0.0); }))); }); (t175296 * (1.0 - std::exp(((-num(dt_74277)) / 3.0)))); }))); }); set(t175299, NM(1966), t175298, SITE(110596)); t175298; }); });
if (({ Value t175300 = get(q2_74279, NM(174), SITE(110597)); less(t175300, get(q2_74279, NM(1093), SITE(110598)), 1); })) {
{
(void)({ const Value t175301 = null; set(self, NM(3201), t175301, SITE(110599)); t175301; });
(void)({ const double t175302 = (9.0 + (26.0 * num(call(r4_74281, undefined, nullptr, uint32_t(0))))); set(self, NM(3202), Value(t175302), SITE(110600)); t175302; });
}
}
return undefined;
}
// dent 75687
Value w12034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74312 = c[0]; 
Value h4_74313 = Value(function(w12035, "h4", 1, {i_74312, self}, 2)); Value w_74314 = get(self, NM(515), SITE(110695)); double s2_74315 = ({ double t175402 = ((num(i_74312) * G.CELL10_2379) + 8.0); (t175402 + ({ double t175401 = (G.CELL10_2379 - 16.0); (t175401 * num(({ const Value t175400[] = {Value(2102.0)}; call(h4_74313, undefined, t175400, uint32_t(1)); }))); })); }); Value r4_74316 = ({ const Value t175403[] = {Value(2104.0)}; call(h4_74313, undefined, t175403, uint32_t(1)); }); Value q2_74317 = ({ const Value t175404 = w_74314; ({ const Value t175405[] = {Value(s2_74315)}; invoke(t175404, NM(661), SITE(110696), t175405, uint32_t(1)); }); }); double right3_74318 = ({ double t175407 = G.OURS_289; (t175407 - num(({ const Value t175406[] = {q2_74317}; call(G.nearOf_298, undefined, t175406, uint32_t(1)); }))); }); double left_74319 = ({ double t175409 = G.OURS_289; (t175409 - num(({ const Value t175408[] = {q2_74317}; call(G.farOf_299, undefined, t175408, uint32_t(1)); }))); });
if (truthy(({ const Value t175423 = ({ const Value t175414 = lengthOf(({ const Value t175410 = w_74314; ({ const Value t175411[] = {Value((s2_74315 - 8.0)), Value((s2_74315 + 8.0)), TX(61)}; invoke(t175410, NM(100), SITE(110697), t175411, uint32_t(3)); }); }), SITE(110698)); truthy(t175414) ? t175414 : lengthOf(({ const Value t175412 = w_74314; ({ const Value t175413[] = {Value((s2_74315 - 8.0)), Value((s2_74315 + 8.0)), TX(592)}; invoke(t175412, NM(100), SITE(110699), t175413, uint32_t(3)); }); }), SITE(110700)); }); truthy(t175423) ? t175423 : ({ const Value t175415 = regex(TX(12060), ""); ({ const Value t175416[] = {({ const Value t175422 = ({ Value t175418; t175418 = ({ const Value t175419 = w_74314; const Value t175420 = get(t175419, NM(93), SITE(110701)); if (t175420.none()) goto L175417; ({ const Value t175421[] = {Value(s2_74315)}; call(t175420, t175419, t175421, uint32_t(1)); }); }); L175417: t175418; }); truthy(t175422) ? t175422 : TX(2); })}; invoke(t175415, NM(72), SITE(110702), t175416, uint32_t(1)); }); }); }))) {
return null;
}
double edge8_74320 = (((less(r4_74316, Value(0.5), 1) && less(r4_74316, Value(0.74), 0)) && (right3_74318 < 2.6)) ? 1.0 : (less(r4_74316, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_74321 = (1.15 + (1.35 * Jpow(num(({ const Value t175424[] = {Value(2103.0)}; call(h4_74313, undefined, t175424, uint32_t(1)); })), 0.8))); double W9_74322 = Jmin((truthy(edge8_74320) ? (0.52 + (0.18 * num(({ const Value t175425[] = {Value(2105.0)}; call(h4_74313, undefined, t175425, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t175426[] = {Value(2105.0)}; call(h4_74313, undefined, t175426, uint32_t(1)); }))))), (L5_74321 * 0.5)); double way4_74324 = (less(({ const Value t175427[] = {Value(2107.0)}; call(h4_74313, undefined, t175427, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_74325 = (({ Value t175432 = ({ const Value t175428 = w_74314; ({ const Value t175429[] = {Value((s2_74315 + 4.0))}; invoke(t175428, NM(42), SITE(110703), t175429, uint32_t(1)); }); }); less(t175432, ({ const Value t175430 = w_74314; ({ const Value t175431[] = {Value((s2_74315 - 4.0))}; invoke(t175430, NM(42), SITE(110704), t175431, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_74326 = (less(({ const Value t175433[] = {Value(2108.0)}; call(h4_74313, undefined, t175433, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_74327 = ((way4_74324 * L5_74321) * num(f12036(2109.0, 0.05, 0.2, h4_74313))); double y12_74328 = (y02_74327 - ((way4_74324 * L5_74321) * num(f12036(2110.0, 0.52, 0.68, h4_74313)))); double y2_74329 = (y02_74327 + ((way4_74324 * L5_74321) * num(f12036(2111.0, 0.42, 0.56, h4_74313)))); double side8_74330 = ((edge8_74320 * W9_74322) * 0.55);
Value B14_74331 = listed({Value((side8_74330 + (W9_74322 * num(f12036(2112.0, (-0.12), 0.12, h4_74313))))), Value(y02_74327), Value((W9_74322 * num(f12036(2113.0, 0.74, 0.88, h4_74313)))), Value((L5_74321 * num(f12036(2114.0, 0.36, 0.46, h4_74313)))), Value((truthy(edge8_74320) ? (side8_74330 - ((edge8_74320 * W9_74322) * 0.1)) : ((off3_74326 * W9_74322) * num(f12036(2115.0, 0.3, 0.55, h4_74313))))), Value(y12_74328), Value((W9_74322 * num(f12036(2116.0, 0.42, 0.62, h4_74313)))), Value((L5_74321 * num(f12036(2117.0, 0.22, 0.32, h4_74313)))), Value((truthy(edge8_74320) ? (side8_74330 + ((edge8_74320 * W9_74322) * 0.1)) : (((-off3_74326) * W9_74322) * num(f12036(2118.0, 0.35, 0.62, h4_74313))))), Value(y2_74329), Value((W9_74322 * num(f12036(2119.0, 0.32, 0.5, h4_74313)))), Value((L5_74321 * num(f12036(2120.0, 0.15, 0.25, h4_74313)))), Value((side8_74330 + ((off3_74326 * W9_74322) * num(f12036(2121.0, 0.05, 0.3, h4_74313))))), Value(((end2_74325 * L5_74321) * num(f12036(2122.0, 0.78, 0.92, h4_74313)))), f12036(2123.0, 0.13, 0.19, h4_74313), Value((L5_74321 * num(f12036(2124.0, 0.22, 0.34, h4_74313))))});
double cut3_74332 = (edge8_74320 * W9_74322); double x_74333 = (truthy(edge8_74320) ? ((edge8_74320 > 0.0) ? ((right3_74318 - 0.04) - W9_74322) : ((left_74319 + 0.04) + W9_74322)) : Jmax((left_74319 + (W9_74322 * 1.25)), Jmin((right3_74318 - (W9_74322 * 1.25)), (less(r4_74316, Value(0.27), 0) ? 0.78 : (less(r4_74316, Value(0.5), 0) ? (-0.78) : (less(r4_74316, Value(0.74), 0) ? 0.85 : ({ double t175434 = (-G.LANE_288); (t175434 + (less(r4_74316, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t175435 = listOf(f957(B14_74331)); Value len3_74334 = element(t175435, 0.0); Value wide4_74335 = element(t175435, 1.0);
if (truthy(({ const Value t175438 = ({ const Value t175436 = self; ({ const Value t175437[] = {Value((s2_74315 - num(len3_74334))), add(Value(s2_74315), len3_74334)}; invoke(t175436, NM(3220), SITE(110705), t175437, uint32_t(2)); }); }); ({ const Value t175439[] = {Value(function(w12037, "", 1, {Value(x_74333), wide4_74335}, 2))}; invoke(t175438, NM(73), SITE(110706), t175439, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1855), {i_74312, Value(s2_74315), Value(x_74333), len3_74334, wide4_74335, Value((0.6 + (5.0 * num(({ const Value t175440[] = {Value(2101.0)}; call(h4_74313, undefined, t175440, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t175441[] = {Value(2106.0)}; call(h4_74313, undefined, t175441, uint32_t(1)); })))), Value(cut3_74332), B14_74331, B14_74331, Value((-1.0)), Value(0.0)});
}
// fly 76014
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74456 = c[0]; Value e_74457 = c[1]; 
Value R6_74458 = ({ Value t175735 = G.RATES2_2405; element(t175735, get(e_74457, NM(152), SITE(110977))); }); const Value t175736 = K2_74456; needObject(t175736); Value c2_74459 = get(t175736, NM(186), SITE(110978)); double m3_74460 = ({ Value t175738 = get(K2_74456, NM(116), SITE(110979)); (num(t175738) / num(({ Value t175737 = get(e_74457, NM(522), SITE(110980)); add(t175737, get(K2_74456, NM(517), SITE(110981))); }))); }); Value t_74461 = get(e_74457, NM(174), SITE(110982)); Value x_74462 = ({ const Value t175739 = K2_74456; ({ const Value t175740[] = {get(e_74457, NM(481), SITE(110983)), get(e_74457, NM(522), SITE(110984))}; invoke(t175739, NM(523), SITE(110985), t175740, uint32_t(2)); }); }); double hop2_74463 = (truthy(get(R6_74458, NM(1053), SITE(110991))) ? ({ double t175742 = std::fabs(std::sin(num(({ double t175741 = (num(t_74461) * 2.6); add(Value(t175741), get(e_74457, NM(80), SITE(110986))); })))); (t175742 * num(get(R6_74458, NM(1053), SITE(110987)))); }) : ({ double t175746 = ({ Value t175744 = get(e_74457, NM(140), SITE(110988)); (num(t175744) * (0.8 + (0.35 * num(({ const Value t175743[] = {get(e_74457, NM(80), SITE(110989)), Value(5.0), Value((num(t_74461) * 0.5))}; call(G.noise_269, undefined, t175743, uint32_t(3)); }))))); }); (t175746 + (0.5 * std::sin(num(({ double t175745 = (num(t_74461) * 1.4); add(Value(t175745), get(e_74457, NM(80), SITE(110990))); }))))); }));
if ((less(x_74462, Value((num(get(get(K2_74456, NM(488), SITE(110992)), NM(7), SITE(110993))) - (6.0 * m3_74460))), 0) || less(x_74462, add(get(K2_74456, NM(526), SITE(110994)), Value((6.0 * m3_74460))), 1))) {
return undefined;
}
Value y_74464 = ({ const Value t175747 = K2_74456; ({ const Value t175748[] = {add(({ const Value t175749 = self; ({ const Value t175750[] = {K2_74456, get(e_74457, NM(481), SITE(110995)), get(e_74457, NM(522), SITE(110996))}; invoke(t175749, NM(611), SITE(110997), t175750, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74463))), get(e_74457, NM(522), SITE(110998))}; invoke(t175747, NM(524), SITE(110999), t175748, uint32_t(2)); }); }); Value P15_74465 = Value(function(w12069, "P15", 1, {K2_74456, e_74457, self}, 2)); Value ink2_74466 = get(K2_74456, NM(190), SITE(111000));
if (equal(get(e_74457, NM(152), SITE(111001)), TX(1003))) {
{
(void)({ const Value t175752 = ({ const Value t175751[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74465, undefined, t175751, uint32_t(1)); }); set(c2_74459, NM(289), t175752, SITE(111002)); t175752; });
(void)({ const double t175753 = 1.5; set(c2_74459, NM(290), Value(t175753), SITE(111003)); t175753; });
(void)({ const Value t175754 = c2_74459; invoke(t175754, NM(119), SITE(111004), nullptr, uint32_t(0)); });
(void)({ const Value t175755 = K2_74456; ({ const Value t175756[] = {c2_74459, x_74462, y_74464, Value(Jmax(4.0, (0.7 * m3_74460))), Value((num(t_74461) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74461) * 3.0)))), Value(1.0)}; invoke(t175755, NM(1612), SITE(111005), t175756, uint32_t(8)); }); });
(void)({ const Value t175757 = c2_74459; invoke(t175757, NM(291), SITE(111006), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74457, NM(152), SITE(111007)), TX(910))) {
{
(void)({ const Value t175758 = c2_74459; invoke(t175758, NM(35), SITE(111008), nullptr, uint32_t(0)); });
(void)({ const Value t175759 = c2_74459; ({ const Value t175760[] = {x_74462, y_74464}; invoke(t175759, NM(187), SITE(111009), t175760, uint32_t(2)); }); });
(void)({ const Value t175761 = c2_74459; ({ const Value t175762[] = {Value(({ double t175764 = (0.22 * std::sin(num(({ double t175763 = (num(t_74461) * 0.7); add(Value(t175763), get(e_74457, NM(80), SITE(111010))); })))); (t175764 + (0.1 * std::sin((num(t_74461) * 1.9)))); }))}; invoke(t175761, NM(279), SITE(111011), t175762, uint32_t(1)); }); });
(void)({ const Value t175765 = K2_74456; ({ const Value t175766[] = {c2_74459, TX(910), Value(0.0), Value((1.0 * m3_74460)), Value(m3_74460), made(SHAPE(1861), {Value((-num(get(e_74457, NM(169), SITE(111012))))), Value((std::sin((num(t_74461) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74461) * 7.5))))), ({ const Value t175767[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74465, undefined, t175767, uint32_t(1)); }), ({ const Value t175768[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74465, undefined, t175768, uint32_t(1)); }), ({ const Value t175769[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74465, undefined, t175769, uint32_t(1)); }), ({ const Value t175770[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74465, undefined, t175770, uint32_t(1)); }), ({ const Value t175771[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74465, undefined, t175771, uint32_t(1)); }), ink2_74466, Value((num(t_74461) * 1.6)), Value(0.8)})}; invoke(t175765, NM(1613), SITE(111013), t175766, uint32_t(6)); }); });
(void)({ const Value t175772 = c2_74459; invoke(t175772, NM(40), SITE(111014), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t175773 = c2_74459; invoke(t175773, NM(35), SITE(111015), nullptr, uint32_t(0)); });
(void)({ const Value t175774 = c2_74459; ({ const Value t175775[] = {x_74462, y_74464}; invoke(t175774, NM(187), SITE(111016), t175775, uint32_t(2)); }); });
{
Value b_74468 = ({ const Value t175777 = ({ Value t175776 = G.BIG3_2406; element(t175776, get(e_74457, NM(152), SITE(111017))); }); truthy(t175777) ? t175777 : Value(1.0); }); double M7_74469 = (m3_74460 * num(b_74468));
(void)({ const Value t175778 = c2_74459; ({ const Value t175779[] = {Value(M7_74469), Value((-M7_74469))}; invoke(t175778, NM(188), SITE(111018), t175779, uint32_t(2)); }); });
(void)({ const double t175780 = (Jmin(1.0, (M7_74469 / 22.0)) / M7_74469); set(c2_74459, NM(290), Value(t175780), SITE(111019)); t175780; });
}
(void)({ const Value t175782 = ({ const Value t175781 = TX(225); set(c2_74459, NM(325), t175781, SITE(111020)); t175781; }); set(c2_74459, NM(303), t175782, SITE(111021)); t175782; });
(void)({ const Value t175783 = ink2_74466; set(c2_74459, NM(289), t175783, SITE(111022)); t175783; });
(void)({ const Value t175784 = self; const Value t175785 = element(t175784, get(e_74457, NM(152), SITE(111023))); ({ const Value t175786[] = {K2_74456, e_74457, c2_74459, P15_74465, t_74461, Value(m3_74460)}; call(t175785, t175784, t175786, uint32_t(6)); }); });
(void)({ const Value t175787 = c2_74459; invoke(t175787, NM(40), SITE(111024), nullptr, uint32_t(0)); });
if (truthy(({ const Value t175788 = get(R6_74458, NM(2993), SITE(111025)); !truthy(t175788) ? t175788 : Value(less(get(e_74457, NM(522), SITE(111026)), Value(37.0), 1)); }))) {
(void)({ const Value t175789 = K2_74456; ({ const Value t175790[] = {Value(({ Value t175793 = get(e_74457, NM(481), SITE(111027)); (num(t175793) - ({ double t175792 = Jsign(num(({ const Value t175791 = get(e_74457, NM(3227), SITE(111028)); truthy(t175791) ? t175791 : Value(1.0); }))); (t175792 * (2.2 + (0.7 * std::sin((num(t_74461) * 0.8))))); })); })), get(e_74457, NM(522), SITE(111029)), ({ Obj* t175794 = object(5); copyInto(t175794, ({ const Value t175795 = K2_74456; ({ const Value t175796[] = {get(e_74457, NM(80), SITE(111030))}; invoke(t175795, NM(578), SITE(111031), t175796, uint32_t(1)); }); })); t175794->put(NM(784), Value((num(t_74461) * 9.5))); t175794->put(NM(563), Value(true)); t175794->put(NM(370), Value(Jsign(num(({ const Value t175797 = get(e_74457, NM(3227), SITE(111032)); truthy(t175797) ? t175797 : Value(1.0); }))))); t175794->put(NM(214), Value(true)); Value{t175794}; })}; invoke(t175789, NM(579), SITE(111033), t175790, uint32_t(3)); }); });
}
return undefined;
}
// function 76764
Value w12124(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74738 = c.fn->held_()[0]; const Value z_74745 = c.fn->held_()[1];  Value col_74748 = c[0]; Value a2_74749 = c[1]; 
return ({ const Value t176878 = self; ({ const Value t176879[] = {K2_74738, z_74745, col_74748, a2_74749}; invoke(t176878, NM(193), SITE(111844), t176879, uint32_t(4)); }); });
}
// function 77431
Value w12180(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_75237 = c.fn->held_()[0]; const Value q2_75272 = c.fn->held_()[1];   
return ({ const Value t177913 = get(self, NM(110), SITE(112735)); ({ const Value t177914[] = {K2_75237, q2_75272}; invoke(t177913, NM(3247), SITE(112736), t177914, uint32_t(2)); }); });
}
// sky_ 77590
Value w12188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75411 = c[0]; 
const Value t178171 = K2_75411; needObject(t178171); Value box11_75412 = get(t178171, NM(488), SITE(112991)); Value f3_75413 = get(t178171, NM(116), SITE(112992)); Value dz_75414 = get(t178171, NM(517), SITE(112993)); Value PX_75415 = get(t178171, NM(523), SITE(112994)); Value PY_75416 = get(t178171, NM(524), SITE(112995)); Value here3_75417 = get(t178171, NM(504), SITE(112996)); double E2_75418 = 26.0; Value own9_75419 = get(get(K2_75411, NM(268), SITE(112997)), NM(103), SITE(112998)); Value g_75420 = ({ const Value t178172 = get(here3_75417, NM(648), SITE(112999)); truthy(t178172) ? t178172 : Value(0.0); }); Value c0_75421 = ({ const Value t178173[] = {get(K2_75411, NM(103), SITE(113000)), Value(1.0)}; call(PX_75415, undefined, t178173, uint32_t(2)); }); Value o_75425 = made(SHAPE(1869), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1870), {Value(function(w12193, "more", 1, {box11_75412, f3_75413, Value(E2_75418)}, 2)), Value(function(w12194, "at", 6, {f3_75413, dz_75414, o_75425, PX_75415, box11_75412, PY_75416, here3_75417, g_75420, own9_75419, Value(E2_75418), K2_75411, c0_75421, self}, 2))});
}
// hand7 78560
Value f12282(double u_76051, double l_76052, double w_76053, Value c2_76054, Value p_76045) { Globals& G = *now_; if (missing(c2_76054)) c2_76054 = G.INK4_2425; 
return ({ const Value t179472 = p_76045; ({ const Value t179473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_76051 * G.TAU29_2421)) * l_76052)), Value((std::cos((u_76051 * G.TAU29_2421)) * l_76052))})}), c2_76054, Value(w_76053)}; invoke(t179472, NM(117), SITE(113811), t179473, uint32_t(3)); }); });
}
// soil 79946
Value w12422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76607 = c[0]; Value s2_76608 = c[1]; Value t180648 = c[2]; if (t180648.undef()) t180648 = null; Value own9_76609 = t180648; 
const Value t180649 = K2_76607; needObject(t180649); Value L5_76610 = get(t180649, NM(207), SITE(114512)); Value mixc18_76611 = get(t180649, NM(480), SITE(114513)); Value world_76612 = get(t180649, NM(515), SITE(114514)); Value S44_76613 = ({ const Value t180653 = ({ Value t180651; t180651 = ({ const Value t180652 = get(world_76612, NM(1903), SITE(114515)); if (t180652.none()) goto L180650; get(t180652, NM(93), SITE(114516)); }); L180650: t180651; }); !truthy(t180653) ? t180653 : get(world_76612, NM(1903), SITE(114517)); }); Value c2_76614 = ({ const Value t180654[] = {({ const Value t180655[] = {({ const Value t180656 = L5_76610; ({ const Value t180657[] = {(truthy(S44_76613) ? get(S44_76613, NM(168), SITE(114518)) : ({ const Value t180661 = own9_76609; truthy(t180661) ? t180661 : ({ const Value t180658[] = {get(world_76612, NM(104), SITE(114519)), ({ const Value t180659 = world_76612; ({ const Value t180660[] = {s2_76608}; invoke(t180659, NM(665), SITE(114520), t180660, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180658, uint32_t(2)); }); }))}; invoke(t180656, NM(193), SITE(114521), t180657, uint32_t(1)); }); }), get(L5_76610, NM(104), SITE(114522)), Value((0.15 * num(get(L5_76610, NM(65), SITE(114523)))))}; call(mixc18_76611, undefined, t180655, uint32_t(3)); }), ({ const Value t180662[] = {get(L5_76610, NM(506), SITE(114524)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76610, NM(502), SITE(114525)))))}; call(mixc18_76611, undefined, t180662, uint32_t(3)); }), Value((0.32 + (equal(({ Value t180664; t180664 = ({ const Value t180665 = S44_76613; if (t180665.none()) goto L180663; get(t180665, NM(724), SITE(114527)); }); L180663: t180664; }), TX(2607)) ? (0.3 * num(get(L5_76610, NM(502), SITE(114526)))) : 0.0)))}; call(mixc18_76611, undefined, t180654, uint32_t(3)); });
return (truthy(S44_76613) ? ({ const Value t180666[] = {c2_76614, ({ const Value t180667 = get(S44_76613, NM(168), SITE(114528)); ({ const Value t180668[] = {Value(function(w12423, "", 1, {}, 2))}; invoke(t180667, NM(16), SITE(114529), t180668, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76610, NM(65), SITE(114530)))))}; call(mixc18_76611, undefined, t180666, uint32_t(3)); }) : c2_76614);
}
// function 81935
Value w12524(const Call& c) { (void)c;   const double X_77185 = num(c.fn->held_()[0]); const double half6_77189 = num(c.fn->held_()[1]);  Value b2_77191 = c[0]; 
return Value((less(get(b2_77191, NM(450), SITE(115310)), Value(1300.0), 0) && ({ double t181835 = std::fabs((num(get(b2_77191, NM(103), SITE(115311))) - X_77185)); less(Value(t181835), add(get(b2_77191, NM(295), SITE(115312)), Value(half6_77189)), 0); })));
}
// branches 82077
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77305 = c[0]; Value wide4_77306 = c[1]; 
Value l_77307 = Value(array());
Box* n3_77308 = box(Value(0.0));

(void)f12541(0.0, 0.0, ((num(({ const Value t181972[] = {s2_77305, Value(1.0)}; call(G.hash_268, undefined, t181972, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_77307, wide4_77306, s2_77305, n3_77308);
double top3_77310 = num(({ const Value t181973 = global(NM(14), SITE(115358)); ({ Arr* t181974 = array(1); spread(t181974, ({ const Value t181975 = l_77307; ({ const Value t181976[] = {Value(function(w12542, "", 1, {}, 2))}; invoke(t181975, NM(16), SITE(115359), t181976, uint32_t(1)); }); })); const Value t181974r = invoke(t181973, NM(130), SITE(115360), t181974->a, uint32_t(t181974->n)); keep(t181974); t181974r; }); }));
return ({ const Value t181977 = l_77307; ({ const Value t181978[] = {Value(function(w12543, "", 1, {Value(top3_77310)}, 2))}; invoke(t181977, NM(16), SITE(115361), t181978, uint32_t(1)); }); });
}
// matAt2 88019
Value w12635(const Call& c) { (void)c;     Value K2_77991 = c[0]; Value z_77992 = c[1]; 
const Value t183810 = K2_77991; needObject(t183810); Value css12_77993 = get(t183810, NM(479), SITE(116441)); Value mixc18_77994 = get(t183810, NM(480), SITE(116442)); Value L5_77995 = get(t183810, NM(207), SITE(116443)); double dark5_77996 = (0.5 * (1.0 - num(get(L5_77995, NM(502), SITE(116444))))); Value mat5_77997 = Value(function(w12636, "mat5", 1, {css12_77993, mixc18_77994, K2_77991, z_77992, L5_77995, Value(dark5_77996)}, 2));
(void)({ const Value t183811 = Value(function(w12637, "", 1, {K2_77991, mat5_77997, css12_77993, mixc18_77994, z_77992, L5_77995, Value(dark5_77996)}, 2)); set(mat5_77997, NM(501), t183811, SITE(116445)); t183811; });
return mat5_77997;
}
// function 88676
Value w12733(const Call& c) { (void)c;   const Value w_78426 = c.fn->held_()[0]; const double H7_78427 = num(c.fn->held_()[1]);  Value __78439 = c[0]; Value e_78440 = c[1]; 
return listed({Value(((num(w_78426) * num(e_78440)) / 40.0)), Value(((H7_78427 * 0.62) + (double(i32(num(e_78440)) & i32(1.0)) * 0.35)))});
}
// regions4 88805
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78491 = c[0]; Value shape12_78492 = c[1]; 
const Value t184886 = old3_78491; needObject(t184886); Value valley4_78493 = get(t184886, NM(531), SITE(117115)); Value village_78494 = get(t184886, NM(2215), SITE(117116)); Value pass2_78495 = get(t184886, NM(674), SITE(117117)); Value high4_78496 = get(t184886, NM(227), SITE(117118)); Value water5_78497 = made(SHAPE(1901), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1902), {({ Obj* t184887 = object(32); copyInto(t184887, valley4_78493); copyInto(t184887, water5_78497); t184887->put(NM(91), TX(12360)); t184887->put(NM(677), add(get(G.LEVEL4_2770, NM(1638), SITE(117119)), Value(8.0))); t184887->put(NM(96), Value(2600.0)); t184887->put(NM(714), Value(4.0)); t184887->put(NM(655), listed({Value(320.0), Value(440.0)})); t184887->put(NM(715), Value(2.4)); t184887->put(NM(130), Value(7.0)); t184887->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184887->put(NM(682), Value(0.2)); t184887->put(NM(685), Value(13.0)); t184887->put(NM(505), Value(2.2)); t184887->put(NM(175), add(get(G.LEVEL4_2770, NM(1638), SITE(117120)), Value(5.0))); t184887->put(NM(575), Value((-0.05))); t184887->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(1638), SITE(117121)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184887->put(NM(567), get(G.BANK2_2771, NM(1638), SITE(117122))); t184887->put(NM(3289), Value(true)); t184887->put(NM(708), Value(80.0)); t184887->put(NM(1118), Value(0.8)); t184887->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(1638), SITE(117123)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184887->put(NM(192), get(G.SHAPE2_2778, NM(1638), SITE(117124))); t184887->put(NM(1597), Value(0.1)); t184887->put(NM(87), Value(1.2)); t184887->put(NM(611), listed({Value(92.0), Value(114.0), Value(58.0)})); t184887->put(NM(1081), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184887->put(NM(1539), Value(0.2)); t184887->put(NM(696), listed({listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(500.0), Value(900.0)}), listed({TX(12363), Value(180.0), Value(252.0)}), listed({TX(12364), Value(250.0), Value(258.0)}), listed({TX(12359), Value(110.0), Value(170.0)}), listed({TX(12362), Value(500.0), Value(900.0)}), listed({TX(12365), Value(500.0), Value(900.0)}), listed({TX(12366), Value(160.0), Value(252.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12367), Value(270.0), Value(420.0)}), listed({TX(12363), Value(160.0), Value(252.0)})})); t184887->put(NM(1114), Value(function(w12754, "species", 3, {}, 2))); t184887->put(NM(732), listed({listed({TX(11631), Value(2.0)}), listed({TX(11633), Value(2.4)}), listed({TX(12368), Value(1.4)}), listed({TX(12369), Value(1.0)})})); t184887->put(NM(589), listed({listed({TX(12370), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12373), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12376), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12377), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2804}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(11641), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12379), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2803}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184887->put(NM(1563), listed({listed({TX(11802), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1526), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(1534), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11642), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184887}; }), ({ Obj* t184888 = object(9); copyInto(t184888, village_78494); t184888->put(NM(91), TX(12380)); t184888->put(NM(689), TX(12381)); t184888->put(NM(1114), Value(function(w12755, "species", 1, {}, 2))); t184888->put(NM(685), Value(6.0)); t184888->put(NM(696), listed({listed({TX(12359), Value(120.0), Value(200.0)}), listed({TX(12362), Value(200.0), Value(380.0)}), listed({TX(12365), Value(140.0), Value(260.0)})})); t184888->put(NM(732), listed({listed({TX(11633), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11631), Value(1.4)})})); t184888->put(NM(589), listed({listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12374), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12373), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2803}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(3946), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2799}), listed({TX(2319), Value(1.0), Value(0.0), Value(0.0)})})); t184888->put(NM(1563), listed({listed({TX(1526), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11802), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1534), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184888}; }), ({ Obj* t184889 = object(27); copyInto(t184889, valley4_78493); copyInto(t184889, water5_78497); t184889->put(NM(91), TX(12382)); t184889->put(NM(677), add(get(G.LEVEL4_2770, NM(3292), SITE(117125)), Value(8.0))); t184889->put(NM(96), Value(2800.0)); t184889->put(NM(714), Value(4.0)); t184889->put(NM(655), listed({Value(340.0), Value(460.0)})); t184889->put(NM(715), Value(2.4)); t184889->put(NM(130), Value(6.0)); t184889->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184889->put(NM(682), Value(0.3)); t184889->put(NM(685), Value(12.0)); t184889->put(NM(505), Value(3.0)); t184889->put(NM(175), add(get(G.LEVEL4_2770, NM(3292), SITE(117126)), Value(5.0))); t184889->put(NM(575), Value((-0.03))); t184889->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(3292), SITE(117127)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184889->put(NM(567), get(G.BANK2_2771, NM(3292), SITE(117128))); t184889->put(NM(1118), Value(0.5)); t184889->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(3292), SITE(117129)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184889->put(NM(192), get(G.SHAPE2_2778, NM(3292), SITE(117130))); t184889->put(NM(454), Value(0.14)); t184889->put(NM(475), Value(0.36)); t184889->put(NM(1597), Value(0.4)); t184889->put(NM(696), listed({listed({TX(11639), Value(160.0), Value(252.0)}), listed({TX(12383), Value(250.0), Value(258.0)}), listed({TX(12384), Value(128.0), Value(129.0)}), listed({TX(12366), Value(160.0), Value(252.0)}), listed({TX(12367), Value(270.0), Value(420.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(11639), Value(150.0), Value(240.0)}), listed({TX(12365), Value(500.0), Value(900.0)}), listed({TX(12358), Value(104.0), Value(128.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184889->put(NM(732), listed({listed({TX(11631), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12369), Value(1.6)}), listed({TX(11634), Value(1.0)})})); t184889->put(NM(589), listed({listed({TX(11680), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12371), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12386), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12388), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2021), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2804}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11641), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12350), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12354), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11795), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2801})})); t184889->put(NM(1563), listed({listed({TX(1185), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12389), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184889}; }), ({ Obj* t184890 = object(32); copyInto(t184890, valley4_78493); copyInto(t184890, water5_78497); t184890->put(NM(91), TX(12390)); t184890->put(NM(677), add(get(G.LEVEL4_2770, NM(3288), SITE(117131)), Value(11.0))); t184890->put(NM(96), Value(2800.0)); t184890->put(NM(714), Value(4.0)); t184890->put(NM(655), listed({Value(360.0), Value(500.0)})); t184890->put(NM(715), Value(2.2)); t184890->put(NM(130), Value(5.0)); t184890->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184890->put(NM(682), Value(0.35)); t184890->put(NM(685), Value(12.0)); t184890->put(NM(505), Value(3.4)); t184890->put(NM(175), add(get(G.LEVEL4_2770, NM(3288), SITE(117132)), Value(7.0))); t184890->put(NM(575), Value(0.12)); t184890->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(3288), SITE(117133)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184890->put(NM(567), get(G.BANK2_2771, NM(3288), SITE(117134))); t184890->put(NM(1791), Value(true)); t184890->put(NM(1986), Value(true)); t184890->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(3288), SITE(117135)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184890->put(NM(192), get(G.SHAPE2_2778, NM(3288), SITE(117136))); t184890->put(NM(1469), listed({Value(96.0), Value(122.0), Value(60.0)})); t184890->put(NM(611), listed({Value(94.0), Value(116.0), Value(58.0)})); t184890->put(NM(1081), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184890->put(NM(1539), Value(0.1)); t184890->put(NM(475), Value(0.18)); t184890->put(NM(454), Value(0.12)); t184890->put(NM(696), listed({listed({TX(12391), Value(520.0), Value(860.0)}), listed({TX(12392), Value(260.0), Value(520.0)}), listed({TX(12358), Value(200.0), Value(340.0)}), listed({TX(12392), Value(320.0), Value(620.0)}), listed({TX(12393), Value(170.0), Value(240.0)}), listed({TX(603), Value(460.0), Value(800.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12395), Value(700.0), Value(1100.0)}), listed({TX(12392), Value(240.0), Value(420.0)}), listed({TX(12367), Value(270.0), Value(420.0)})})); t184890->put(NM(1114), Value(function(w12756, "species", 1, {}, 2))); t184890->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12396), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(2382), Value(0.6)})})); t184890->put(NM(589), listed({listed({TX(12397), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2802}), listed({TX(12398), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12399), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2802}), listed({TX(12400), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12401), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12402), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12403), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12388), Value(0.8), Value(0.0), Value(0.0)})})); t184890->put(NM(1563), listed({listed({TX(12404), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2803})})); Value{t184890}; }), ({ Obj* t184891 = object(27); copyInto(t184891, high4_78496); t184891->put(NM(91), TX(12405)); t184891->put(NM(677), Value(1560.0)); t184891->put(NM(96), Value(3400.0)); t184891->put(NM(714), Value(26.0)); t184891->put(NM(655), listed({Value(340.0), Value(480.0)})); t184891->put(NM(715), Value(5.0)); t184891->put(NM(130), Value(5.6)); t184891->put(NM(672), Value(55.0)); t184891->put(NM(673), Value(26.0)); t184891->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184891->put(NM(682), Value(0.28)); t184891->put(NM(505), Value(4.4)); t184891->put(NM(575), Value(0.02)); t184891->put(NM(1501), Value(true)); t184891->put(NM(192), get(G.SHAPE2_2778, NM(3293), SITE(117137))); t184891->put(NM(359), Value(1300.0)); t184891->put(NM(697), Value(2400.0)); t184891->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184891->put(NM(611), listed({Value(94.0), Value(118.0), Value(60.0)})); t184891->put(NM(1081), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184891->put(NM(475), Value(0.3)); t184891->put(NM(1480), Value(0.2)); t184891->put(NM(696), listed({listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(140.0), Value(280.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12409), Value(920.0), Value(1000.0)}), listed({TX(12358), Value(150.0), Value(260.0)}), listed({TX(12410), Value(420.0), Value(760.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(160.0), Value(320.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12409), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12412), Value(500.0), Value(900.0)}), listed({TX(12359), Value(180.0), Value(300.0)})})); t184891->put(NM(1114), Value(function(w12757, "species", 1, {}, 2))); t184891->put(NM(589), listed({listed({TX(11680), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2799}), listed({TX(1435), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2798}), listed({TX(12413), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12353), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12414), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12415), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12416), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12417), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2799}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1180), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12419), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(12420), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2800}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2029), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2798}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(1075), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12422), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184891->put(NM(1563), listed({listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2798}), listed({TX(12424), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2802}), listed({TX(11802), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12425), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2799})})); Value{t184891}; }), ({ Obj* t184892 = object(34); copyInto(t184892, high4_78496); t184892->put(NM(91), TX(12426)); t184892->put(NM(737), Value(0.9)); t184892->put(NM(677), Value(1960.0)); t184892->put(NM(96), Value(3200.0)); t184892->put(NM(714), Value(22.0)); t184892->put(NM(655), listed({Value(320.0), Value(460.0)})); t184892->put(NM(715), Value(6.0)); t184892->put(NM(130), Value(5.8)); t184892->put(NM(672), Value(30.0)); t184892->put(NM(673), Value(20.0)); t184892->put(NM(61), listed({Value(160.0), Value(900.0)})); t184892->put(NM(682), Value(0.24)); t184892->put(NM(505), Value(6.0)); t184892->put(NM(575), Value(0.0)); t184892->put(NM(3189), Value(true)); t184892->put(NM(192), get(G.SHAPE2_2778, NM(874), SITE(117138))); t184892->put(NM(359), Value(1000.0)); t184892->put(NM(697), Value(1900.0)); t184892->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184892->put(NM(611), listed({Value(120.0), Value(121.0), Value(112.0)})); t184892->put(NM(1081), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184892->put(NM(1539), Value(0.06)); t184892->put(NM(475), Value(0.1)); t184892->put(NM(454), Value(0.0)); t184892->put(NM(1480), Value(0.3)); t184892->put(NM(1537), listed({Value(138.0), Value(142.0), Value(104.0)})); t184892->put(NM(1469), listed({Value(120.0), Value(118.0), Value(112.0)})); t184892->put(NM(1554), Value(1500.0)); t184892->put(NM(681), Value(true)); t184892->put(NM(696), listed({listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12428), Value(320.0), Value(640.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12331), Value(1300.0), Value(1750.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12412), Value(500.0), Value(900.0)})})); t184892->put(NM(1114), Value(function(w12758, "species", 1, {}, 2))); t184892->put(NM(589), listed({listed({TX(12430), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12414), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(938), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2798}), listed({TX(2029), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2798}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12422), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2800}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(2021), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12354), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184892->put(NM(1563), listed({listed({TX(12425), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2799}), listed({TX(12434), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(1185), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2799})})); Value{t184892}; }), ({ Obj* t184893 = object(22); copyInto(t184893, high4_78496); t184893->put(NM(91), TX(12435)); t184893->put(NM(737), Value(0.85)); t184893->put(NM(677), Value(1770.0)); t184893->put(NM(714), Value(12.0)); t184893->put(NM(96), Value(4000.0)); t184893->put(NM(130), Value(5.0)); t184893->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184893->put(NM(682), Value(0.42)); t184893->put(NM(575), Value((-0.04))); t184893->put(NM(359), Value(1300.0)); t184893->put(NM(697), Value(2400.0)); t184893->put(NM(475), Value(0.62)); t184893->put(NM(454), Value(0.05)); t184893->put(NM(1480), Value(0.06)); t184893->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2806})); t184893->put(NM(611), listed({Value(104.0), Value(116.0), Value(66.0)})); t184893->put(NM(1081), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184893->put(NM(696), listed({listed({TX(12436), Value(300.0), Value(560.0)}), listed({TX(12437), Value(420.0), Value(760.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12393), Value(220.0), Value(400.0)}), listed({TX(12436), Value(340.0), Value(620.0)}), listed({TX(12358), Value(150.0), Value(260.0)}), listed({TX(12407), Value(150.0), Value(300.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12429), Value(520.0), Value(820.0)}), listed({TX(12411), Value(340.0), Value(700.0)})})); t184893->put(NM(1114), Value(function(w12759, "species", 1, {}, 2))); t184893->put(NM(589), listed({listed({TX(12349), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2800}), listed({TX(12419), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(12438), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2800}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(11680), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2799}), listed({TX(2027), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2028), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12760, "", 1, {}, 2))}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12413), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12440), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12441), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2798}), listed({TX(12388), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12354), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1435), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2798})})); t184893->put(NM(1563), listed({listed({TX(1185), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2799}), listed({TX(12434), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2800}), listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2798}), listed({TX(11802), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799})})); Value{t184893}; }), ({ Obj* t184894 = object(16); copyInto(t184894, pass2_78495); t184894->put(NM(91), TX(12442)); t184894->put(NM(681), Value(false)); t184894->put(NM(611), listed({Value(104.0), Value(110.0), Value(82.0)})); t184894->put(NM(1081), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184894->put(NM(1469), listed({Value(112.0), Value(114.0), Value(100.0)})); t184894->put(NM(475), Value(0.3)); t184894->put(NM(1480), Value(0.62)); t184894->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184894->put(NM(192), ({ const Value t184895[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78492, undefined, t184895, uint32_t(4)); })); t184894->put(NM(674), ({ Obj* t184896 = object(3); copyInto(t184896, get(pass2_78495, NM(674), SITE(117139))); t184896->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184896->put(NM(680), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184896}; })); t184894->put(NM(692), listed({listed({TX(592), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184894->put(NM(696), listed({listed({TX(12331), Value(1300.0), Value(1750.0)}), listed({TX(12410), Value(360.0), Value(700.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12394), Value(640.0), Value(1100.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12330), Value(340.0), Value(700.0)}), listed({TX(12332), Value(190.0), Value(420.0)}), listed({TX(12428), Value(300.0), Value(600.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12395), Value(760.0), Value(1200.0)}), listed({TX(12393), Value(260.0), Value(460.0)})})); t184894->put(NM(1114), Value(function(w12761, "species", 3, {}, 2))); t184894->put(NM(589), listed({listed({TX(12443), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12444), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12354), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11640), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12762, "", 1, {}, 2))}), listed({TX(938), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12763, "", 1, {}, 2))}), listed({TX(12445), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2799}), listed({TX(11680), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12764, "", 1, {}, 2))}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12422), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2800}), listed({TX(12446), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2800}), listed({TX(12432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2027), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12765, "", 1, {}, 2))})})); t184894->put(NM(1563), listed({listed({TX(11802), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12425), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2799}), listed({TX(3356), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2799})})); Value{t184894}; }), ({ Obj* t184897 = object(7); copyInto(t184897, village_78494); t184897->put(NM(91), TX(12447)); t184897->put(NM(689), TX(2078)); t184897->put(NM(685), Value(6.0)); t184897->put(NM(696), listed({listed({TX(12448), Value(420.0), Value(760.0)}), listed({TX(12449), Value(110.0), Value(180.0)}), listed({TX(12450), Value(380.0), Value(700.0)}), listed({TX(12451), Value(420.0), Value(760.0)}), listed({TX(12449), Value(120.0), Value(220.0)}), listed({TX(2076), Value(150.0), Value(260.0)})})); t184897->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12348), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12352), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12766, "", 1, {}, 2))}), listed({TX(12351), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12420), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2800}), listed({TX(12452), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12767, "", 1, {}, 2))}), listed({TX(12353), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12350), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(2319), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12416), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184897->put(NM(1563), listed({listed({TX(2399), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2799}), listed({TX(12453), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2800}), listed({TX(1526), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2798}), listed({TX(12423), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2798})})); Value{t184897}; })});
}
// species 89026
Value w12761(const Call& c) { (void)c;     Value r4_78507 = c[0]; Value d_78508 = c[1]; Value H7_78509 = c[2]; 
return (less(H7_78509, Value(1650.0), 1) ? (less(r4_78507, Value(0.2), 0) ? listed({TX(1985), Value(6.0), Value(13.0)}) : (less(r4_78507, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(3.2)}))) : (less(r4_78507, Value(0.5), 0) ? listed({TX(499), Value(10.0), Value(22.0)}) : (less(r4_78507, Value(0.7), 0) ? listed({TX(1985), Value(10.0), Value(20.0)}) : listed({TX(504), Value(0.8), Value(3.0)}))));
}
// wrestling 89305
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78667 = c[0]; Value q2_78668 = c[1]; Value T6_78669 = c[2]; 
if (!truthy(({ const Value t185236[] = {K2_78667}; call(G.out4_2813, undefined, t185236, uint32_t(1)); }))) {
return undefined;
}
Value P15_78670 = f419(K2_78667, T6_78669, undefined);
(void)({ const Value t185237 = P15_78670; ({ const Value t185238[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t185237, NM(490), SITE(117341), t185238, uint32_t(5)); }); });
{ double e_78672 = 0.0;
for (; (e_78672 < 9.0); (e_78672 = (e_78672 + 1.0))) {
(void)({ const Value t185240[] = {K2_78667, q2_78668, Value(({ double t185241 = ((-8.0) + (e_78672 * 0.8)); (t185241 + ((e_78672 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1574), {Value(((e_78672 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78667, NM(507), SITE(117342))), 9.0) > 7.4) ? TX(1417) : ((Jmod(e_78672, 3.0) == 0.0) ? TX(1324) : TX(509)))}), Value(e_78672)}; call(G.one6_2816, undefined, t185240, uint32_t(5)); });
} }
double u_78671 = (std::sin((num(get(K2_78667, NM(507), SITE(117343))) * 1.1)) * 0.25);
(void)({ const Value t185242 = K2_78667; ({ const Value t185243[] = {Value(((num(get(q2_78668, NM(103), SITE(117344))) - 0.42) + u_78671)), get(q2_78668, NM(522), SITE(117345)), ({ Obj* t185244 = object(5); copyInto(t185244, ({ const Value t185245 = K2_78667; ({ const Value t185246[] = {get(q2_78668, NM(532), SITE(117346))}; invoke(t185245, NM(578), SITE(117347), t185246, uint32_t(1)); }); })); t185244->put(NM(588), TX(12468)); t185244->put(NM(258), TX(12469)); t185244->put(NM(370), Value(1.0)); t185244->put(NM(361), TX(1080)); Value{t185244}; })}; invoke(t185242, NM(579), SITE(117348), t185243, uint32_t(3)); }); });
(void)({ const Value t185247 = K2_78667; ({ const Value t185248[] = {add(add(get(q2_78668, NM(103), SITE(117349)), Value(0.5)), Value(u_78671)), get(q2_78668, NM(522), SITE(117350)), ({ Obj* t185249 = object(5); copyInto(t185249, ({ const Value t185250 = K2_78667; ({ const Value t185251[] = {add(get(q2_78668, NM(532), SITE(117351)), Value(4.0))}; invoke(t185250, NM(578), SITE(117352), t185251, uint32_t(1)); }); })); t185249->put(NM(588), TX(12470)); t185249->put(NM(258), TX(12469)); t185249->put(NM(370), Value((-1.0))); t185249->put(NM(361), TX(1080)); Value{t185249}; })}; invoke(t185247, NM(579), SITE(117353), t185248, uint32_t(3)); }); });
return undefined;
}
// text 90024
Value w12868(const Call& c) { (void)c;   const Value m3_78920 = c.fn->held_()[0]; const Value K2_78917 = c.fn->held_()[1]; const Value c2_78923 = c.fn->held_()[2]; const Value X_78924 = c.fn->held_()[3]; const Value Y_78925 = c.fn->held_()[4]; const Value x_78918 = c.fn->held_()[5]; const Value dir_78922 = c.fn->held_()[6]; const Value y_78919 = c.fn->held_()[7];  Value t_78949 = c[0]; Value a2_78950 = c[1]; Value b_78951 = c[2]; Value h4_78952 = c[3]; Value col_78953 = c[4]; Value t185851 = c[5]; if (t185851.undef()) t185851 = TX(11); Value al_78954 = t185851; Value t185852 = c[6]; if (t185852.undef()) t185852 = Value(700.0); Value w_78955 = t185852; 
if (((num(h4_78952) * num(m3_78920)) < 3.4)) {
return undefined;
}
(void)({ const Value t185855 = ({ const Value t185853 = K2_78917; ({ const Value t185854[] = {Value((num(h4_78952) * num(m3_78920))), w_78955}; invoke(t185853, NM(514), SITE(117723), t185854, uint32_t(2)); }); }); set(c2_78923, NM(26), t185855, SITE(117724)); t185855; });
(void)({ const Value t185856 = al_78954; set(c2_78923, NM(31), t185856, SITE(117725)); t185856; });
(void)({ const Value t185857 = col_78953; set(c2_78923, NM(27), t185857, SITE(117726)); t185857; });
(void)({ const Value t185858 = c2_78923; ({ const Value t185859[] = {t_78949, f12862(a2_78950, x_78918, m3_78920, dir_78922), Value(f12863(b_78951, y_78919, m3_78920))}; invoke(t185858, NM(33), SITE(117727), t185859, uint32_t(3)); }); });
(void)({ const Value t185860 = TX(13); set(c2_78923, NM(31), t185860, SITE(117728)); t185860; });
return undefined;
}
// sage 90210
Value w12893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186100[] = {Value(6.0), Value(function(w12894, "", 1, {}, 2))}; call(G.set4_2854, undefined, t186100, uint32_t(2)); });
}
// thick 91233
Value f12965(Value l_79540, Value col_79541, double t_79542, Value c2_79530, Value P15_79526, Value w_79533) { 
(void)({ const Value t187603 = ({ const Value t187602 = TX(225); set(c2_79530, NM(303), t187602, SITE(118761)); t187602; }); set(c2_79530, NM(325), t187603, SITE(118762)); t187603; });
(void)({ const Value t187604 = P15_79526; ({ const Value t187605[] = {listed({l_79540}), get(P15_79526, NM(190), SITE(118763)), Value(((t_79542 * num(w_79533)) + 1.2))}; invoke(t187604, NM(210), SITE(118764), t187605, uint32_t(3)); }); });
(void)({ const Value t187606 = P15_79526; ({ const Value t187607[] = {listed({l_79540}), col_79541, Value((t_79542 * num(w_79533)))}; invoke(t187606, NM(210), SITE(118765), t187607, uint32_t(3)); }); });
return undefined;
}
// typeOf 92489
Value w13086(const Call& c) { (void)c;     Value K2_80113 = c[0]; Value t_80114 = c[1]; 
return get(({ const Value t188857 = get(K2_80113, NM(515), SITE(119536)); ({ const Value t188858[] = {Value((num(({ Value t188859 = get(t_80114, NM(103), SITE(119537)); add(t188859, get(t_80114, NM(101), SITE(119538))); })) / 2.0))}; invoke(t188857, NM(455), SITE(119539), t188858, uint32_t(1)); }); }), NM(199), SITE(119540));
}
// needle 94238
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80659 = c[0]; Value i_80660 = c[1]; Value T6_80661 = c[2]; 
double g_80662 = Jmin(1.0, ((158.0 / num(get(T6_80661, NM(302), SITE(120183)))) / 260.0)); Value P15_80663 = ({ const Value t189981[] = {K2_80659, T6_80661, made(SHAPE(965), {Value(g_80662)})}; call(G.kit3_3002, undefined, t189981, uint32_t(3)); }); Value q2_80664 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189982 = P15_80663; ({ const Value t189983[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80664}; invoke(t189982, NM(487), SITE(120184), t189983, uint32_t(2)); }); });
(void)({ const Value t189984 = P15_80663; ({ const Value t189985[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189984, NM(215), SITE(120185), t189985, uint32_t(2)); }); });
(void)({ const Value t189986 = P15_80663; ({ const Value t189987[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189986, NM(210), SITE(120186), t189987, uint32_t(3)); }); });
(void)({ const Value t189988 = P15_80663; ({ const Value t189989[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189988, NM(487), SITE(120187), t189989, uint32_t(2)); }); });
(void)({ const Value t189990 = P15_80663; ({ const Value t189991[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80660, NM(516), SITE(120188)), made(SHAPE(511), {Value(1.0), Value(0.95)})}; invoke(t189990, NM(495), SITE(120189), t189991, uint32_t(10)); }); });
(void)({ const Value t189992 = P15_80663; ({ const Value t189993[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80664}; invoke(t189992, NM(487), SITE(120190), t189993, uint32_t(2)); }); });
if (less(get(get(K2_80659, NM(207), SITE(120191)), NM(65), SITE(120192)), Value(0.02), 1)) {
{
Value C7_80665 = ({ const Value t189994[] = {K2_80659, Value(3.0), Value(18.0)}; call(G.hue2_2936, undefined, t189994, uint32_t(3)); });
(void)({ const Value t189995 = P15_80663; ({ const Value t189996[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189997 = K2_80659; ({ const Value t189998[] = {C7_80665, Value((0.9 * num(get(get(K2_80659, NM(207), SITE(120193)), NM(65), SITE(120194)))))}; invoke(t189997, NM(479), SITE(120195), t189998, uint32_t(2)); }); }), Value(2.0)}; invoke(t189995, NM(210), SITE(120196), t189996, uint32_t(3)); }); });
(void)({ const Value t189999 = P15_80663; ({ const Value t190000[] = {Value(0.0), Value(218.0), Value(46.0), C7_80665, Value(0.24)}; invoke(t189999, NM(498), SITE(120197), t190000, uint32_t(5)); }); });
}
}
(void)({ const Value t190001 = P15_80663; ({ const Value t190002[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t190001, NM(133), SITE(120198), t190002, uint32_t(5)); }); });
return undefined;
}
// blimphall 94880
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81008 = c[0]; Value i_81009 = c[1]; Value T6_81010 = c[2]; 
Value P15_81011 = ({ const Value t191072[] = {K2_81008, T6_81010, made(SHAPE(1560), {({ const Value t191073 = K2_81008; ({ const Value t191074[] = {Value(0.5), get(T6_81010, NM(302), SITE(120869))}; invoke(t191073, NM(34), SITE(120870), t191074, uint32_t(2)); }); }), Value((less(({ const Value t191075 = T6_81010; ({ const Value t191076[] = {Value(1.0)}; invoke(t191075, NM(61), SITE(120871), t191076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191072, uint32_t(3)); }); Value l_81012 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_81015 = 0.0;
for (; (e_81015 <= 16.0); (e_81015 = (e_81015 + 1.0))) {
{
double a2_81016 = (M_PI * (1.0 - (e_81015 / 16.0)));
(void)({ const Value t191078 = l_81012; ({ const Value t191079[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_81016)))), Value((56.0 * Jpow(std::sin(a2_81016), 0.8)))})}; invoke(t191078, NM(2), SITE(120872), t191079, uint32_t(1)); }); });
}
} }
(void)({ const Value t191080 = l_81012; ({ const Value t191081[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t191080, NM(2), SITE(120873), t191081, uint32_t(1)); }); });
(void)({ const Value t191082 = P15_81011; ({ const Value t191083[] = {l_81012, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t191082, NM(487), SITE(120874), t191083, uint32_t(2)); }); });
(void)({ const Value t191084 = P15_81011; ({ const Value t191085[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t191084, NM(210), SITE(120875), t191085, uint32_t(3)); }); });
(void)({ const Value t191086 = P15_81011; ({ const Value t191087[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t191086, NM(487), SITE(120876), t191087, uint32_t(2)); }); });
(void)({ const Value t191088 = P15_81011; ({ const Value t191089[] = {({ const Value t191090 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t191091[] = {Value(function(w13265, "", 1, {}, 2))}; invoke(t191090, NM(16), SITE(120877), t191091, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t191088, NM(210), SITE(120878), t191089, uint32_t(3)); }); });
double b_81013 = (20.0 + (1.2 * std::sin((num(get(K2_81008, NM(507), SITE(120879))) * 0.3)))); double a0_81014 = 112.0;
(void)({ const Value t191092 = P15_81011; ({ const Value t191093[] = {Value(a0_81014), Value(b_81013), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t191092, NM(490), SITE(120880), t191093, uint32_t(5)); }); });
(void)({ const Value t191094 = P15_81011; ({ const Value t191095[] = {listed({listed({Value((a0_81014 - 28.0)), Value((b_81013 - 2.0))}), listed({Value(a0_81014), Value((b_81013 - 8.2))}), listed({Value((a0_81014 + 28.0)), Value((b_81013 - 2.0))}), listed({Value((a0_81014 + 20.0)), Value((b_81013 - 5.6))}), listed({Value(a0_81014), Value((b_81013 - 8.4))}), listed({Value((a0_81014 - 20.0)), Value((b_81013 - 5.6))})}), Value(0.2)}; invoke(t191094, NM(215), SITE(120881), t191095, uint32_t(2)); }); });
(void)({ const Value t191096 = P15_81011; ({ const Value t191097[] = {Value((a0_81014 - 5.0)), Value((b_81013 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t191096, NM(488), SITE(120882), t191097, uint32_t(5)); }); });
(void)({ const Value t191098 = P15_81011; ({ const Value t191099[] = {listed({listed({Value((a0_81014 + 22.0)), Value((b_81013 + 4.0))}), listed({Value((a0_81014 + 29.0)), Value((b_81013 + 10.0))}), listed({Value((a0_81014 + 34.0)), Value((b_81013 + 10.0))}), listed({Value((a0_81014 + 30.0)), Value((b_81013 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t191098, NM(487), SITE(120883), t191099, uint32_t(2)); }); });
(void)({ const Value t191100 = P15_81011; ({ const Value t191101[] = {listed({listed({listed({Value((a0_81014 - 34.0)), Value((-6.0))}), listed({Value((a0_81014 - 34.0)), Value((b_81013 + 1.0))}), listed({Value((a0_81014 - 29.0)), Value(b_81013)})})}), get(P15_81011, NM(190), SITE(120884)), Value(1.2)}; invoke(t191100, NM(210), SITE(120885), t191101, uint32_t(3)); }); });
(void)({ const Value t191102 = P15_81011; ({ const Value t191103[] = {Value((a0_81014 - 34.0)), Value((b_81013 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191102, NM(133), SITE(120886), t191103, uint32_t(4)); }); });
return undefined;
}
// h4 95621
Value f13356(double j_81533, Value q2_81518, Box* e_81524) { Globals& G = *now_; 
return ({ const Value t192361[] = {get(q2_81518, NM(532), SITE(121680)), e_81524->v, Value((j_81533 + 80.0))}; call(G.hash_268, undefined, t192361, uint32_t(3)); });
}
// rimlodge 97019
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82407 = c[0]; Value i_82408 = c[1]; Value T6_82409 = c[2]; 
Value P15_82410 = ({ const Value t194668[] = {K2_82407, ({ const Value t194669[] = {K2_82407, i_82408, T6_82409}; call(G.atRoad_3046, undefined, t194669, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194668, uint32_t(2)); }); Value log_82411 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82412 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82413 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13503((-24.0), 19.0, 2.0, P15_82410, st6_82412, log_82411, i_82408, rf_82413);
(void)f13503(6.0, 19.0, 2.0, P15_82410, st6_82412, log_82411, i_82408, rf_82413);
(void)f13503((-6.0), 13.0, 3.0, P15_82410, st6_82412, log_82411, i_82408, rf_82413);
(void)({ const Value t194670 = P15_82410; ({ const Value t194671[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82411}; invoke(t194670, NM(487), SITE(123083), t194671, uint32_t(2)); }); });
(void)({ const Value t194672 = P15_82410; ({ const Value t194673[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t194674 = P15_82410; ({ const Value t194675[] = {rf_82413}; invoke(t194674, NM(491), SITE(123084), t194675, uint32_t(1)); }); })}; invoke(t194672, NM(487), SITE(123085), t194673, uint32_t(2)); }); });
(void)({ const Value t194676 = P15_82410; ({ const Value t194677[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82412}; invoke(t194676, NM(488), SITE(123086), t194677, uint32_t(5)); }); });
(void)({ const Value t194678 = P15_82410; ({ const Value t194679[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82412}; invoke(t194678, NM(488), SITE(123087), t194679, uint32_t(5)); }); });
(void)({ const Value t194680 = P15_82410; ({ const Value t194681[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t194682 = P15_82410; ({ const Value t194683[] = {rf_82413}; invoke(t194682, NM(491), SITE(123088), t194683, uint32_t(1)); }); })}; invoke(t194680, NM(487), SITE(123089), t194681, uint32_t(2)); }); });
for (Walk t194684(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t194684.next();) { Value a2_82422 = t194684.now();
(void)({ const Value t194685 = P15_82410; ({ const Value t194686[] = {Value((num(a2_82422) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82411, Value(false)}; invoke(t194685, NM(488), SITE(123090), t194686, uint32_t(6)); }); });
}
(void)({ const Value t194687 = P15_82410; ({ const Value t194688[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t194687, NM(488), SITE(123091), t194688, uint32_t(5)); }); });
(void)({ const Value t194689 = P15_82410; ({ const Value t194690[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_1031, Value(0.3)}; invoke(t194689, NM(498), SITE(123092), t194690, uint32_t(5)); }); });
(void)({ const Value t194691 = P15_82410; ({ const Value t194692[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t194691, NM(499), SITE(123093), t194692, uint32_t(7)); }); });
if (less(({ const Value t194693[] = {K2_82407}; call(G.doyOf_1039, undefined, t194693, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82423 = 0.0;
for (; (e_82423 < 30.0); (e_82423 = (e_82423 + 1.0))) {
(void)({ const Value t194695 = P15_82410; ({ const Value t194696[] = {Value(((-24.0) + (e_82423 * 1.7))), Value(8.2), Value(1.8), ({ Value t194697 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t194697, Jmod(e_82423, 3.0)); }), Value(0.9)}; invoke(t194695, NM(133), SITE(123094), t194696, uint32_t(5)); }); });
} }
}
(void)({ const Value t194698 = P15_82410; ({ const Value t194699[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(503), Value(1.0)}; invoke(t194698, NM(500), SITE(123095), t194699, uint32_t(5)); }); });
(void)({ const Value t194700[] = {K2_82407, i_82408, Value((num(get(i_82408, NM(522), SITE(123096))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(3.4), made(SHAPE(277), {Value((-1.0)), TX(1078)})}), listed({Value(10.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3047, undefined, t194700, uint32_t(4)); });
(void)({ const Value t194701[] = {K2_82407, i_82408, Value((num(get(i_82408, NM(522), SITE(123097))) - 0.6)), listed({listed({Value((-17.0)), TX(2193), TX(821), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3048, undefined, t194701, uint32_t(4)); });
return undefined;
}
// raftcamp 97101
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82463 = c[0]; Value i_82464 = c[1]; Value T6_82465 = c[2]; 
Value P15_82466 = ({ const Value t194821[] = {K2_82463, ({ const Value t194822[] = {K2_82463, i_82464, T6_82465}; call(G.atRoad_3046, undefined, t194822, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194821, uint32_t(2)); });
{
Value G23_82471 = get(({ Value t194825 = get(K2_82463, NM(619), SITE(123176)); element(t194825, get(({ const Value t194823 = get(K2_82463, NM(515), SITE(123177)); ({ const Value t194824[] = {get(i_82464, NM(103), SITE(123178)), Value(12.0)}; invoke(t194823, NM(81), SITE(123179), t194824, uint32_t(2)); }); }), NM(623), SITE(123180))); }), NM(611), SITE(123181));
(void)({ const Value t194826 = P15_82466; ({ const Value t194827[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194828 = K2_82463; ({ const Value t194829[] = {({ const Value t194830 = K2_82463; ({ const Value t194831[] = {Value(0.0), ({ const Value t194832 = get(K2_82463, NM(207), SITE(123182)); ({ const Value t194833[] = {(truthy(({ const Value t194834 = global(NM(122), SITE(123183)); ({ const Value t194835[] = {G23_82471}; invoke(t194834, NM(773), SITE(123184), t194835, uint32_t(1)); }); })) ? G23_82471 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194832, NM(193), SITE(123185), t194833, uint32_t(1)); }); })}; invoke(t194830, NM(372), SITE(123186), t194831, uint32_t(2)); }); })}; invoke(t194828, NM(479), SITE(123187), t194829, uint32_t(1)); }); }), Value(false)}; invoke(t194826, NM(487), SITE(123188), t194827, uint32_t(3)); }); });
}
(void)f13510((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82466);
(void)f13510((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82466);
for (Walk t194836(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194836.next();) { const Value t194837 = listOf(t194836.now()); Value a2_82472 = element(t194837, 0.0); Value q2_82473 = element(t194837, 1.0);
{
(void)({ const Value t194838 = P15_82466; ({ const Value t194839[] = {listed({listed({Value((num(a2_82472) - 1.7)), Value(0.0)}), listed({Value((num(a2_82472) - 0.3)), Value(1.3)}), listed({add(a2_82472, Value(0.4)), Value(1.3)}), listed({add(a2_82472, Value(1.7)), Value(0.0)})}), q2_82473}; invoke(t194838, NM(487), SITE(123189), t194839, uint32_t(2)); }); });
(void)({ const Value t194840 = P15_82466; ({ const Value t194841[] = {listed({listed({add(a2_82472, Value(0.4)), Value(1.3)}), listed({add(a2_82472, Value(1.7)), Value(0.0)}), listed({add(a2_82472, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194840, NM(215), SITE(123190), t194841, uint32_t(2)); }); });
if (less(get(get(K2_82463, NM(207), SITE(123191)), NM(65), SITE(123192)), Value(0.3), 1)) {
(void)({ const Value t194842 = P15_82466; ({ const Value t194843[] = {a2_82472, Value(0.5), Value(2.0), G.WARM3_1031, Value(0.5)}; invoke(t194842, NM(498), SITE(123193), t194843, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194844 = P15_82466; ({ const Value t194845[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194844, NM(488), SITE(123194), t194845, uint32_t(5)); }); });
(void)({ const Value t194846 = P15_82466; ({ const Value t194847[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82466, NM(190), SITE(123195)), Value(1.0)}; invoke(t194846, NM(210), SITE(123196), t194847, uint32_t(3)); }); });
(void)({ const Value t194848 = P15_82466; ({ const Value t194849[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194848, NM(488), SITE(123197), t194849, uint32_t(5)); }); });
(void)({ const Value t194850 = P15_82466; ({ const Value t194851[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194850, NM(499), SITE(123198), t194851, uint32_t(7)); }); });
if (less(get(get(K2_82463, NM(207), SITE(123199)), NM(65), SITE(123200)), Value(0.3), 1)) {
(void)({ const Value t194852 = P15_82466; ({ const Value t194853[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194852, NM(498), SITE(123201), t194853, uint32_t(5)); }); });
}
if (less(get(get(K2_82463, NM(504), SITE(123202)), NM(542), SITE(123203)), Value(0.3), 0)) {
(void)({ const Value t194854 = listed({listed({Value((-8.0)), made(SHAPE(1964), {Value((-1.0)), TX(1080), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1574), {Value(1.0), TX(1080)})}), listed({Value(4.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(5.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(9.6), made(SHAPE(277), {Value((-1.0)), TX(1078)})})}); ({ const Value t194855[] = {Value(function(w13512, "", 2, {K2_82463, i_82464}, 2))}; invoke(t194854, NM(21), SITE(123204), t194855, uint32_t(1)); }); });
}
return undefined;
}
// LIGHTS 97287
Value w13517(const Call& c) { (void)c;      
return Value(function(w13518, "", 1, {}, 2));
}
// h4 97902
Value f13555(double n4_82672, Value s2_82667) { Globals& G = *now_; 
return ({ const Value t195112[] = {s2_82667, Value(n4_82672)}; call(G.hash_268, undefined, t195112, uint32_t(2)); });
}
// sacks 98291
Value w13615(const Call& c) { (void)c;     Value c2_82899 = c[0]; Value a2_82900 = c[1]; Value b_82901 = c[2]; Value y_82902 = c[3]; 
{ double r4_82903 = 0.0;
for (; (r4_82903 < 3.0); (r4_82903 = (r4_82903 + 1.0))) {
{ Value x_82904 = add(a2_82900, Value((r4_82903 * 0.22)));
for (; ({ Value t195414 = x_82904; less(t195414, Value(({ double t195413 = (num(b_82901) - 0.4); (t195413 - (r4_82903 * 0.2)); })), 0); }); (void)(x_82904 = add(x_82904, Value(0.56)))) {
{
Value Y_82905 = add(y_82902, Value((r4_82903 * 0.24)));
(void)({ const Value t195415 = c2_82899; ({ const Value t195416[] = {add(x_82904, Value(0.06)), Y_82905}; invoke(t195415, NM(326), SITE(123407), t195416, uint32_t(2)); }); });
(void)({ const Value t195417 = c2_82899; ({ const Value t195418[] = {Value((num(x_82904) - 0.03)), add(Y_82905, Value(0.12)), add(x_82904, Value(0.08)), add(Y_82905, Value(0.24))}; invoke(t195417, NM(327), SITE(123408), t195418, uint32_t(4)); }); });
(void)({ const Value t195419 = c2_82899; ({ const Value t195420[] = {add(x_82904, Value(0.48)), add(Y_82905, Value(0.24))}; invoke(t195419, NM(276), SITE(123409), t195420, uint32_t(2)); }); });
(void)({ const Value t195421 = c2_82899; ({ const Value t195422[] = {add(x_82904, Value(0.58)), add(Y_82905, Value(0.12)), add(x_82904, Value(0.48)), Y_82905}; invoke(t195421, NM(327), SITE(123410), t195422, uint32_t(4)); }); });
(void)({ const Value t195423 = c2_82899; invoke(t195423, NM(277), SITE(123411), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// impala 98406
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82996 = c[0]; Value q2_82997 = c[1]; Value T6_82998 = c[2]; 
(void)({ Value t195515 = ({ const Value t195514[] = {T6_82998, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195514, uint32_t(4)); }); f3004(K2_82996, q2_82997, T6_82998, TX(1798), t195515, 22.0, made(SHAPE(2020), {Value(function(w13641, "each", 2, {}, 2))})); });
return undefined;
}
// bigfive 98819
Value w13709(const Call& c) { (void)c;     Value K2_83330 = c[0]; Value q2_83331 = c[1]; Value T6_83332 = c[2]; 
Value l_83333 = ({ Value t196513 = listed({listed({TX(1608), Value(1.0)}), listed({TX(1794), Value(1.0)}), listed({TX(1795), Value(3.0)}), listed({TX(1335), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t196513, double(i32((num(({ const Value t196511 = T6_83332; ({ const Value t196512[] = {Value(1.0)}; invoke(t196511, NM(61), SITE(124097), t196512, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t196515 = ({ Obj* t196514 = object(2); copyInto(t196514, q2_83331); t196514->put(NM(522), Value(Jmax(num(get(q2_83331, NM(522), SITE(124098))), 41.0))); Value{t196514}; }); Value t196516 = element(l_83333, 0.0); Value t196517 = element(l_83333, 1.0); f3004(K2_83330, t196515, T6_83332, t196516, t196517, 9.0, made(SHAPE(2052), {Value(0.0), Value(1.0)})); });
return undefined;
}
// picnic 98878
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83387 = c[0]; Value q2_83388 = c[1]; Value T6_83389 = c[2]; 
Value P15_83390 = ({ const Value t196621[] = {K2_83387, q2_83388, T6_83389}; call(G.straight3_3121, undefined, t196621, uint32_t(3)); }); Value stone3_83391 = ({ const Value t196622 = T6_83389; ({ const Value t196623[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t196622, NM(204), SITE(124163), t196623, uint32_t(1)); }); });
(void)({ double t196624 = (num(get(q2_83388, NM(103), SITE(124164))) - 1.4); Value t196625 = add(get(q2_83388, NM(522), SITE(124165)), Value(1.0)); Value t196626 = get(q2_83388, NM(532), SITE(124166)); f3003(K2_83387, TX(2230), Value(t196624), t196625, Value(4.6), t196626, Value(function(w13718, "", 1, {T6_83389}, 2)), undefined, undefined); });
(void)({ const Value t196627 = P15_83390; ({ const Value t196628[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_83391}; invoke(t196627, NM(488), SITE(124167), t196628, uint32_t(5)); }); });
(void)({ const Value t196629 = P15_83390; ({ const Value t196630[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_83391}; invoke(t196629, NM(488), SITE(124168), t196630, uint32_t(5)); }); });
for (Walk t196631(listed({Value((-1.5)), Value(1.1)})); t196631.next();) { Value a2_83393 = t196631.now();
(void)({ const Value t196632 = P15_83390; ({ const Value t196633[] = {a2_83393, Value(0.0), Value(0.5), Value(0.42), stone3_83391}; invoke(t196632, NM(488), SITE(124169), t196633, uint32_t(5)); }); });
}
if (less(({ const Value t196634 = T6_83389; ({ const Value t196635[] = {Value(2.0)}; invoke(t196634, NM(61), SITE(124170), t196635, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196636[] = {K2_83387, ({ const Value t196637[] = {K2_83387, get(q2_83388, NM(532), SITE(124171)), Value((-0.6))}; call(G.day10_3104, undefined, t196637, uint32_t(3)); }), Value(function(w13719, "", 0, {K2_83387, q2_83388, T6_83389}, 2))}; call(G.show_3106, undefined, t196636, uint32_t(3)); });
}
(void)({ const Value t196638 = P15_83390; ({ const Value t196639[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t196640 = T6_83389; ({ const Value t196641[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t196640, NM(204), SITE(124172), t196641, uint32_t(1)); }); })}; invoke(t196638, NM(488), SITE(124173), t196639, uint32_t(5)); }); });
return undefined;
}
// farm 99228
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83601 = c[0]; Value i_83602 = c[1]; Value T6_83603 = c[2]; 
if (!truthy(({ const Value t197260[] = {K2_83601, i_83602, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t197260, uint32_t(4)); }))) {
return undefined;
}
Value white2_83604 = ({ const Value t197261 = T6_83603; ({ const Value t197262[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t197261, NM(484), SITE(124614), t197262, uint32_t(1)); }); }); Value th2_83605 = ({ const Value t197263 = T6_83603; ({ const Value t197264[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t197263, NM(484), SITE(124615), t197264, uint32_t(1)); }); }); Value lit8_83606 = ({ const Value t197265[] = {K2_83601, get(i_83602, NM(516), SITE(124616))}; call(G.inside6_3140, undefined, t197265, uint32_t(2)); }); Value P15_83607 = ({ const Value t197266[] = {K2_83601, i_83602, T6_83603}; call(G.at9_3141, undefined, t197266, uint32_t(3)); });
for (Walk t197267(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t197267.next();) { const Value t197268 = listOf(t197267.now()); Value a2_83609 = element(t197268, 0.0); Value h4_83610 = element(t197268, 1.0);
(void)({ Value t197269 = add(get(i_83602, NM(103), SITE(124617)), a2_83609); Value t197270 = add(get(i_83602, NM(522), SITE(124618)), Value(3.0)); Value t197271 = add(get(i_83602, NM(516), SITE(124619)), a2_83609); f3003(K2_83601, TX(13083), t197269, t197270, h4_83610, t197271, get(T6_83603, NM(484), SITE(124620)), undefined, undefined); });
}
(void)({ const Value t197272 = P15_83607; ({ const Value t197273[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83605}; invoke(t197272, NM(487), SITE(124621), t197273, uint32_t(2)); }); });
(void)({ const Value t197274 = P15_83607; ({ const Value t197275[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83604}; invoke(t197274, NM(488), SITE(124622), t197275, uint32_t(5)); }); });
for (Walk t197276(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t197276.next();) { Value x_83611 = t197276.now();
{
double c2_83612 = (truthy(x_83611) ? 0.8 : 1.15);
(void)({ const Value t197277 = P15_83607; ({ const Value t197278[] = {listed({listed({Value((num(x_83611) - (2.6 * c2_83612))), Value(3.0)}), listed({Value((num(x_83611) - (2.5 * c2_83612))), Value(4.0)}), listed({Value((num(x_83611) - (1.9 * c2_83612))), Value(4.3)}), listed({Value((num(x_83611) - (1.8 * c2_83612))), Value(5.4)}), listed({Value((num(x_83611) - (1.1 * c2_83612))), Value(5.7)}), listed({Value((num(x_83611) - (0.8 * c2_83612))), Value(6.8)}), listed({x_83611, Value(7.3)}), listed({add(x_83611, Value((0.8 * c2_83612))), Value(6.8)}), listed({add(x_83611, Value((1.1 * c2_83612))), Value(5.7)}), listed({add(x_83611, Value((1.8 * c2_83612))), Value(5.4)}), listed({add(x_83611, Value((1.9 * c2_83612))), Value(4.3)}), listed({add(x_83611, Value((2.5 * c2_83612))), Value(4.0)}), listed({add(x_83611, Value((2.6 * c2_83612))), Value(3.0)})}), white2_83604}; invoke(t197277, NM(487), SITE(124623), t197278, uint32_t(2)); }); });
(void)({ const Value t197279 = P15_83607; ({ const Value t197280[] = {Value((num(x_83611) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t197281 = K2_83601; ({ const Value t197282[] = {({ const Value t197283 = K2_83601; ({ const Value t197284[] = {({ const Value t197285 = get(K2_83601, NM(207), SITE(124624)); ({ const Value t197286[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t197285, NM(193), SITE(124625), t197286, uint32_t(1)); }); }), G.WARM13_3110, lit8_83606}; invoke(t197283, NM(480), SITE(124626), t197284, uint32_t(3)); }); })}; invoke(t197281, NM(479), SITE(124627), t197282, uint32_t(1)); }); })}; invoke(t197279, NM(488), SITE(124628), t197280, uint32_t(5)); }); });
}
}
for (Walk t197287(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t197287.next();) { Value x_83613 = t197287.now();
(void)({ const Value t197288 = P15_83607; ({ const Value t197289[] = {x_83613, Value(0.9), Value(1.1), Value(1.6), ({ const Value t197290 = K2_83601; ({ const Value t197291[] = {({ const Value t197292 = K2_83601; ({ const Value t197293[] = {({ const Value t197294 = get(K2_83601, NM(207), SITE(124629)); ({ const Value t197295[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t197294, NM(193), SITE(124630), t197295, uint32_t(1)); }); }), G.WARM13_3110, Value((less(({ const Value t197296 = T6_83603; ({ const Value t197297[] = {add(x_83613, Value(40.0))}; invoke(t197296, NM(61), SITE(124631), t197297, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83606)) : 0.0))}; invoke(t197292, NM(480), SITE(124632), t197293, uint32_t(3)); }); })}; invoke(t197290, NM(479), SITE(124633), t197291, uint32_t(1)); }); })}; invoke(t197288, NM(488), SITE(124634), t197289, uint32_t(5)); }); });
}
(void)({ const Value t197298 = P15_83607; ({ const Value t197299[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t197300 = T6_83603; ({ const Value t197301[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t197300, NM(484), SITE(124635), t197301, uint32_t(1)); }); })}; invoke(t197298, NM(488), SITE(124636), t197299, uint32_t(5)); }); });
(void)({ const Value t197302 = P15_83607; ({ const Value t197303[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t197304 = T6_83603; ({ const Value t197305[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t197304, NM(484), SITE(124637), t197305, uint32_t(1)); }); })}; invoke(t197302, NM(488), SITE(124638), t197303, uint32_t(5)); }); });
Value Q6_83608 = ({ const Value t197306[] = {K2_83601, i_83602, T6_83603, Value(42.0)}; call(G.at9_3141, undefined, t197306, uint32_t(4)); });
(void)({ const Value t197307[] = {K2_83601, Q6_83608, get(T6_83603, NM(484), SITE(124639)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3144, undefined, t197307, uint32_t(5)); });
(void)({ const Value t197308[] = {K2_83601, Q6_83608, get(T6_83603, NM(484), SITE(124640)), Value(2.6), Value(7.0)}; call(G.dam_3145, undefined, t197308, uint32_t(5)); });
{ double j_83614 = 0.0;
for (; (j_83614 < 6.0); (j_83614 = (j_83614 + 1.0))) {
(void)({ const Value t197310 = K2_83601; ({ const Value t197311[] = {TX(1688), Value(({ double t197312 = (num(get(i_83602, NM(103), SITE(124641))) - 44.0); (t197312 + (j_83614 * 2.4)); })), Value((num(get(i_83602, NM(522), SITE(124642))) - 2.0)), made(SHAPE(2060), {Value((truthy(double(i32(j_83614) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t197310, NM(1161), SITE(124643), t197311, uint32_t(4)); }); });
} }
(void)({ const Value t197313 = K2_83601; ({ const Value t197314[] = {made(SHAPE(521), {TX(1738), add(get(i_83602, NM(103), SITE(124644)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83602, NM(522), SITE(124645))) - 2.0)), get(get(K2_83601, NM(515), SITE(124646)), NM(42), SITE(124647))}; invoke(t197313, NM(1604), SITE(124648), t197314, uint32_t(3)); }); });
return undefined;
}
// function 100229
Value w13835(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value i_84015 = c.fn->held_()[1];   
return ({ const Value t198681 = get(K2_84014, NM(515), SITE(125575)); ({ const Value t198682[] = {get(i_84015, NM(103), SITE(125576))}; invoke(t198681, NM(42), SITE(125577), t198682, uint32_t(1)); }); });
}
// S_wood 100827
Value w13912(const Call& c) { (void)c;     Value mat5_84272 = c[0]; 
return ({ const Value t199391[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_84272, undefined, t199391, uint32_t(1)); });
}
// function 103469
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85686 = c[0]; Value i_85687 = c[1]; Value T6_85688 = c[2]; 
Value P15_85689 = ({ const Value t203067[] = {K2_85686, get(T6_85688, NM(481), SITE(128327)), add(({ const Value t203068 = K2_85686; ({ const Value t203069[] = {({ const Value t203070 = get(K2_85686, NM(515), SITE(128328)); ({ const Value t203071[] = {get(i_85687, NM(103), SITE(128329))}; invoke(t203070, NM(42), SITE(128330), t203071, uint32_t(1)); }); }), get(i_85687, NM(522), SITE(128331))}; invoke(t203068, NM(524), SITE(128332), t203069, uint32_t(2)); }); }), Value(1.0)), get(T6_85688, NM(302), SITE(128333)), get(T6_85688, NM(49), SITE(128334))}; call(G.pen5_3198, undefined, t203067, uint32_t(5)); }); Value br_85690 = ({ const Value t203072 = T6_85688; ({ const Value t203073[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t203072, NM(484), SITE(128335), t203073, uint32_t(1)); }); }); Value pale2_85691 = ({ const Value t203074 = T6_85688; ({ const Value t203075[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t203074, NM(484), SITE(128336), t203075, uint32_t(1)); }); }); Value dk_85692 = ({ const Value t203076 = K2_85686; ({ const Value t203077[] = {G.BLACK12_3190, Value(0.55)}; invoke(t203076, NM(479), SITE(128337), t203077, uint32_t(2)); }); }); Value rows6_85693 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t203078 = 0.9; set(get(K2_85686, NM(186), SITE(128338)), NM(290), Value(t203078), SITE(128339)); t203078; });
(void)({ const Value t203079 = P15_85689; ({ const Value t203080[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t203081 = T6_85688; ({ const Value t203082[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t203081, NM(484), SITE(128340), t203082, uint32_t(1)); }); })}; invoke(t203079, NM(487), SITE(128341), t203080, uint32_t(2)); }); });
(void)({ const Value t203083 = P15_85689; ({ const Value t203084[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t203085 = T6_85688; ({ const Value t203086[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t203085, NM(484), SITE(128342), t203086, uint32_t(1)); }); })}; invoke(t203083, NM(488), SITE(128343), t203084, uint32_t(5)); }); });
for (Walk t203087(listed({Value((-16.0)), Value((-12.6))})); t203087.next();) { Value a2_85694 = t203087.now();
(void)({ const Value t203088 = P15_85689; ({ const Value t203089[] = {a2_85694, Value(1.4), Value(1.5), Value(0.45), dk_85692, Value(false)}; invoke(t203088, NM(488), SITE(128344), t203089, uint32_t(6)); }); });
}
(void)({ const Value t203090 = P15_85689; ({ const Value t203091[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85690}; invoke(t203090, NM(488), SITE(128345), t203091, uint32_t(5)); }); });
(void)({ const Value t203092 = P15_85689; ({ const Value t203093[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85690}; invoke(t203092, NM(487), SITE(128346), t203093, uint32_t(2)); }); });
(void)({ const Value t203094 = P15_85689; ({ const Value t203095[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85692}; invoke(t203094, NM(722), SITE(128347), t203095, uint32_t(2)); }); });
(void)({ const Value t203096 = P15_85689; ({ const Value t203097[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85691, Value(Jmax(1.2, (0.22 * num(get(T6_85688, NM(302), SITE(128348))))))}; invoke(t203096, NM(210), SITE(128349), t203097, uint32_t(3)); }); });
(void)({ const Value t203098 = P15_85689; ({ const Value t203099[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85691}; invoke(t203098, NM(488), SITE(128350), t203099, uint32_t(5)); }); });
(void)({ const Value t203100 = P15_85689; ({ const Value t203101[] = {({ const Value t203104 = ({ const Value t203102 = rows6_85693; ({ const Value t203103[] = {Value(function(w14108, "", 1, {}, 2))}; invoke(t203102, NM(16), SITE(128351), t203103, uint32_t(1)); }); }); ({ const Value t203105[] = {({ const Value t203106 = rows6_85693; ({ const Value t203107[] = {Value(function(w14109, "", 1, {}, 2))}; invoke(t203106, NM(16), SITE(128352), t203107, uint32_t(1)); }); })}; invoke(t203104, NM(358), SITE(128353), t203105, uint32_t(1)); }); }), ({ const Value t203108 = K2_85686; ({ const Value t203109[] = {G.BLACK12_3190, Value(0.16)}; invoke(t203108, NM(479), SITE(128354), t203109, uint32_t(2)); }); }), Value(0.6)}; invoke(t203100, NM(210), SITE(128355), t203101, uint32_t(3)); }); });
(void)({ const Value t203110 = P15_85689; ({ const Value t203111[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t203112 = T6_85688; ({ const Value t203113[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t203112, NM(484), SITE(128356), t203113, uint32_t(1)); }); })}; invoke(t203110, NM(488), SITE(128357), t203111, uint32_t(5)); }); });
(void)({ const Value t203114 = P15_85689; ({ const Value t203115[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85692, Value(false)}; invoke(t203114, NM(488), SITE(128358), t203115, uint32_t(6)); }); });
(void)({ const Value t203116 = P15_85689; ({ const Value t203117[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85692, Value(false)}; invoke(t203116, NM(488), SITE(128359), t203117, uint32_t(6)); }); });
for (Walk t203118(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t203118.next();) { const Value t203119 = listOf(t203118.now()); Value a2_85697 = element(t203119, 0.0); Value b_85698 = element(t203119, 1.0); Value w_85699 = element(t203119, 2.0);
(void)({ const Value t203120 = P15_85689; ({ const Value t203121[] = {({ const Value t203122[] = {Value(double(i32((num(a2_85697) * 10.0)) | i32(0.0))), a2_85697, b_85698, w_85699, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t203122, uint32_t(7)); }), ({ const Value t203123 = T6_85688; ({ const Value t203124[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t203123, NM(484), SITE(128360), t203124, uint32_t(1)); }); }), Value(false)}; invoke(t203120, NM(487), SITE(128361), t203121, uint32_t(3)); }); });
}
{ double e_85700 = 0.0;
for (; (e_85700 < 3.0); (e_85700 = (e_85700 + 1.0))) {
(void)({ const Value t203126[] = {K2_85686, ({ Value t203127 = add(get(i_85687, NM(103), SITE(128362)), Value(14.0)); add(t203127, Value((e_85700 * 2.1))); }), Value(50.6), Value(({ double t203128 = e_85700; (t203128 + double(i32(num(get(i_85687, NM(516), SITE(128363)))) & i32(3.0))); }))}; call(G.scoot_3265, undefined, t203126, uint32_t(4)); });
} }
(void)({ const Value t203129 = K2_85686; ({ const Value t203130[] = {Value((num(get(i_85687, NM(103), SITE(128364))) - 7.6)), Value(50.8), ({ Obj* t203131 = object(3); copyInto(t203131, ({ const Value t203132 = K2_85686; ({ const Value t203133[] = {get(i_85687, NM(516), SITE(128365))}; invoke(t203132, NM(578), SITE(128366), t203133, uint32_t(1)); }); })); t203131->put(NM(84), TX(1079)); t203131->put(NM(370), Value(1.0)); Value{t203131}; })}; invoke(t203129, NM(579), SITE(128367), t203130, uint32_t(3)); }); });
return undefined;
}
// oilpalm 103669
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85759 = c[0]; 
Value bark2_85760 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85761 = listed({bark2_85760});
{ double i_85763 = 0.0;
for (; (i_85763 < 13.0); (i_85763 = (i_85763 + 1.0))) {
{
double u_85764 = (i_85763 / 12.0); Value a2_85765 = ({ Value t203295 = ({ const Value t203293[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85764)}; call(G.mix3_265, undefined, t203293, uint32_t(3)); }); add(t203295, Value((0.1 * (num(({ const Value t203294[] = {s2_85759, Value(i_85763)}; call(G.hash_268, undefined, t203294, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203296 = m3_85761; ({ const Value t203297[] = {({ const Value t203298[] = {Value(0.0), Value(0.48), a2_85765, Value((0.5 + (0.08 * num(({ const Value t203299[] = {s2_85759, Value(i_85763), Value(2.0)}; call(G.hash_268, undefined, t203299, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85765)))))), Value(0.055), Value(4.0)}; call(G.frond_3212, undefined, t203298, uint32_t(7)); })}; invoke(t203296, NM(2), SITE(128476), t203297, uint32_t(1)); }); });
}
} }
Value g_85762 = ({ const Value t203300[] = {m3_85761}; call(G.many3_3207, undefined, t203300, uint32_t(1)); });
(void)({ const Value t203301 = bark2_85760; set(g_85762, NM(52), t203301, SITE(128477)); t203301; });
(void)({ const double t203302 = 14.0; set(g_85762, NM(56), Value(t203302), SITE(128478)); t203302; });
(void)({ const Value t203303 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85762, NM(57), t203303, SITE(128479)); t203303; });
return g_85762;
}
// treefern 103691
Value w14131(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203318[] = {Value(4.0), ({ const Value t203319[] = {G.treefern_3283}; call(G.mid3_3228, undefined, t203319, uint32_t(1)); })}; call(G.set7_3205, undefined, t203318, uint32_t(2)); });
}
// verge3 105011
Value w14206(const Call& c) { (void)c;     Value K2_86374 = c[0]; Value q2_86375 = c[1]; 
return Value(function(w14207, "", 1, {q2_86375, K2_86374}, 2));
}
// eve 106886
Value w14370(const Call& c) { (void)c;     Value e_87488 = c[0]; 
return Value((less(get(e_87488, NM(65), SITE(131420)), Value(0.35), 1) && less(get(get(e_87488, NM(504), SITE(131421)), NM(542), SITE(131422)), Value(0.2), 0)));
}
// stilthouse 110495
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88495 = c[0]; Value i_88496 = c[1]; Value T6_88497 = c[2]; 
const Value t210501 = T6_88497; needObject(t210501); Value r4_88498 = get(t210501, NM(61), SITE(132630)); Value P15_88499 = ({ const Value t210502[] = {K2_88495, i_88496, T6_88497}; call(G.float_3447, undefined, t210502, uint32_t(3)); }); double w_88500 = (9.0 + (3.0 * num(({ const Value t210503[] = {Value(1.0)}; call(r4_88498, undefined, t210503, uint32_t(1)); })))); Value q2_88501 = ({ const Value t210504 = T6_88497; ({ const Value t210505[] = {({ Value t210506 = G.CONCH_3444; element(t210506, Jmod(num(get(i_88496, NM(516), SITE(132631))), 6.0)); })}; invoke(t210504, NM(484), SITE(132632), t210505, uint32_t(1)); }); }); Value wood5_88502 = ({ const Value t210507 = T6_88497; ({ const Value t210508[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t210507, NM(484), SITE(132633), t210508, uint32_t(1)); }); });
(void)({ const Value t210509 = P15_88499; ({ const Value t210510[] = {({ const Value t210513 = ({ const Value t210511 = global(NM(122), SITE(132634)); ({ const Value t210512[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14630, "", 2, {Value(w_88500)}, 2))}; invoke(t210511, NM(123), SITE(132635), t210512, uint32_t(2)); }); }); ({ const Value t210514[] = {listed({listed({listed({Value((((-w_88500) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88500 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t210513, NM(358), SITE(132636), t210514, uint32_t(1)); }); }), wood5_88502, Value(Jmax(1.1, (0.22 * num(get(P15_88499, NM(302), SITE(132637))))))}; invoke(t210509, NM(210), SITE(132638), t210510, uint32_t(3)); }); });
(void)({ const Value t210515 = P15_88499; ({ const Value t210516[] = {Value((((-w_88500) / 2.0) - 2.6)), Value(3.3), Value((w_88500 + 5.2)), Value(0.4), wood5_88502}; invoke(t210515, NM(488), SITE(132639), t210516, uint32_t(5)); }); });
(void)({ const Value t210517 = P15_88499; ({ const Value t210518[] = {listed({listed({listed({Value((((-w_88500) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88500) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88500 / 2.0)), Value(4.7)}), listed({Value(((w_88500 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88500) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88500) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88500 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88500 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88502}; invoke(t210517, NM(210), SITE(132640), t210518, uint32_t(2)); }); });
(void)({ const Value t210519 = P15_88499; ({ const Value t210520[] = {Value(((-w_88500) / 2.0)), Value(3.7), Value(w_88500), Value(3.2), q2_88501}; invoke(t210519, NM(488), SITE(132641), t210520, uint32_t(5)); }); });
(void)({ const Value t210521 = P15_88499; ({ const Value t210522[] = {listed({listed({Value((((-w_88500) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88500) * 0.3)), Value(9.2)}), listed({Value((w_88500 * 0.3)), Value(9.2)}), listed({Value(((w_88500 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t210523 = T6_88497; ({ const Value t210524[] = {({ Value t210525 = G.TIN4_3443; element(t210525, Jmod(num(get(i_88496, NM(516), SITE(132642))), 3.0)); })}; invoke(t210523, NM(484), SITE(132643), t210524, uint32_t(1)); }); })}; invoke(t210521, NM(487), SITE(132644), t210522, uint32_t(2)); }); });
(void)({ const Value t210526 = P15_88499; ({ const Value t210527[] = {Value(((-w_88500) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210528[] = {K2_88495, ({ const Value t210529[] = {Value(2.0)}; call(r4_88498, undefined, t210529, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210528, uint32_t(2)); })}; invoke(t210526, NM(488), SITE(132645), t210527, uint32_t(5)); }); });
(void)({ const Value t210530 = P15_88499; ({ const Value t210531[] = {Value((w_88500 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210532[] = {K2_88495, ({ const Value t210533[] = {Value(3.0)}; call(r4_88498, undefined, t210533, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210532, uint32_t(2)); })}; invoke(t210530, NM(488), SITE(132646), t210531, uint32_t(5)); }); });
(void)({ const Value t210534 = P15_88499; ({ const Value t210535[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t210536 = T6_88497; ({ const Value t210537[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t210536, NM(484), SITE(132647), t210537, uint32_t(1)); }); })}; invoke(t210534, NM(488), SITE(132648), t210535, uint32_t(5)); }); });
(void)({ const Value t210538[] = {K2_88495, P15_88499, Value(((w_88500 / 2.0) + 6.0)), Value(5.0), ({ const Value t210539 = T6_88497; ({ const Value t210540[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t210539, NM(484), SITE(132649), t210540, uint32_t(1)); }); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3432, undefined, t210538, uint32_t(6)); });
{ double e_88505 = 0.0;
for (; (e_88505 < 5.0); (e_88505 = (e_88505 + 1.0))) {
{
(void)({ Value t210547 = get(K2_88495, NM(186), SITE(132654)); ({ const Value t210546 = ({ const Value t210542 = K2_88495; ({ const Value t210543[] = {({ const Value t210544 = K2_88495; ({ const Value t210545[] = {get(get(K2_88495, NM(207), SITE(132650)), NM(104), SITE(132651)), G.BLACK15_3436, Value(0.2)}; invoke(t210544, NM(480), SITE(132652), t210545, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88505)))}; invoke(t210542, NM(479), SITE(132653), t210543, uint32_t(2)); }); }); set(t210547, NM(27), t210546, SITE(132655)); t210546; }); });
double d_88506 = ({ double t210550 = ((num(({ const Value t210548[] = {Value((30.0 + e_88505))}; call(r4_88498, undefined, t210548, uint32_t(1)); })) - 0.5) * 1.6); (t210550 + (0.25 * std::sin(({ double t210549 = (num(get(K2_88495, NM(507), SITE(132656))) * 0.7); (t210549 + (e_88505 * 1.9)); })))); }); double g_88507 = ((w_88500 + 3.0) - (e_88505 * 1.1));
(void)({ const Value t210551 = get(K2_88495, NM(186), SITE(132657)); ({ const Value t210552[] = {({ const Value t210553 = P15_88499; ({ const Value t210554[] = {Value((d_88506 - (g_88507 / 2.0)))}; invoke(t210553, NM(481), SITE(132658), t210554, uint32_t(1)); }); }), ({ const Value t210555 = P15_88499; ({ const Value t210556[] = {Value(((-0.1) - (e_88505 * 0.42)))}; invoke(t210555, NM(485), SITE(132659), t210556, uint32_t(1)); }); }), Value((g_88507 * num(get(P15_88499, NM(302), SITE(132660))))), Value((0.26 * num(get(P15_88499, NM(302), SITE(132661)))))}; invoke(t210551, NM(46), SITE(132662), t210552, uint32_t(4)); }); });
}
} }
return undefined;
}
// gatorfloat 111416
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89157 = c[0]; Value q2_89158 = c[1]; Value T6_89159 = c[2]; 
Value lev_89160 = (truthy(get(({ Value t212637 = get(K2_89157, NM(619), SITE(133982)); element(t212637, get(K2_89157, NM(620), SITE(133983))); }), NM(3343), SITE(133984))) ? ({ const Value t212636[] = {K2_89157, get(q2_89158, NM(103), SITE(133981))}; call(G.lev__3484, undefined, t212636, uint32_t(2)); }) : Value(0.0)); Value z_89161 = get(q2_89158, NM(522), SITE(133985)); double m3_89162 = ({ Value t212638 = get(K2_89157, NM(116), SITE(133986)); (num(t212638) / num(add(z_89161, get(K2_89157, NM(517), SITE(133987))))); }); Value y_89163 = add(lev_89160, Value((0.05 * std::sin((num(get(K2_89157, NM(507), SITE(133988))) * 1.2))))); Value P15_89164 = ({ const Value t212639[] = {K2_89157, ({ const Value t212640 = K2_89157; ({ const Value t212641[] = {({ Value t212642 = get(q2_89158, NM(103), SITE(133989)); add(t212642, Value((2.0 * std::sin((num(get(K2_89157, NM(507), SITE(133990))) * 0.07))))); }), z_89161}; invoke(t212640, NM(523), SITE(133991), t212641, uint32_t(2)); }); }), ({ const Value t212643 = K2_89157; ({ const Value t212644[] = {y_89163, z_89161}; invoke(t212643, NM(524), SITE(133992), t212644, uint32_t(2)); }); }), Value((m3_89162 * 1.15)), get(T6_89159, NM(190), SITE(133993))}; call(G.pen5_3198, undefined, t212639, uint32_t(5)); }); Value pink_89165 = ({ const Value t212645 = T6_89159; ({ const Value t212646[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t212645, NM(204), SITE(133994), t212646, uint32_t(1)); }); });
(void)({ const Value t212647 = P15_89164; ({ const Value t212648[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_89165}; invoke(t212647, NM(722), SITE(133995), t212648, uint32_t(2)); }); });
(void)({ const Value t212649 = P15_89164; ({ const Value t212650[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t212651 = T6_89159; ({ const Value t212652[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t212651, NM(204), SITE(133996), t212652, uint32_t(1)); }); }), Value(false)}; invoke(t212649, NM(487), SITE(133997), t212650, uint32_t(3)); }); });
(void)({ const Value t212653 = P15_89164; ({ const Value t212654[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t212655 = K2_89157; ({ const Value t212656[] = {G.BLACK15_3436}; invoke(t212655, NM(479), SITE(133998), t212656, uint32_t(1)); }); }), Value(false)}; invoke(t212653, NM(349), SITE(133999), t212654, uint32_t(5)); }); });
(void)({ const Value t212657 = K2_89157; ({ const Value t212658[] = {TX(1454), Value((num(({ Value t212659 = get(q2_89158, NM(103), SITE(134000)); add(t212659, Value((2.0 * std::sin((num(get(K2_89157, NM(507), SITE(134001))) * 0.07))))); })) - 0.3)), z_89161, made(SHAPE(2127), {({ const Value t212660 = P15_89164; ({ const Value t212661[] = {Value(0.66)}; invoke(t212660, NM(485), SITE(134002), t212661, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t212657, NM(1161), SITE(134003), t212658, uint32_t(4)); }); });
return undefined;
}
// function 113921
Value w14912(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90442 = c.fn->held_()[0]; const double dir_90444 = num(c.fn->held_()[1]); const Value u_90445 = c.fn->held_()[2]; const Value K2_90441 = c.fn->held_()[3]; const Value T6_90443 = c.fn->held_()[4]; const Value f3_90447 = c.fn->held_()[5];   
Value X_90448 = ({ Value t216579 = get(q2_90442, NM(103), SITE(136176)); add(t216579, Value((dir_90444 * num(u_90445)))); }); const Value t216581 = listOf(({ const Value t216580[] = {K2_90441, X_90448, get(q2_90442, NM(522), SITE(136177))}; call(G.foot4_3249, undefined, t216580, uint32_t(3)); })); Value x_90449 = element(t216581, 0.0); Value y_90450 = element(t216581, 1.0); Value m3_90451 = element(t216581, 2.0); Value P15_90452 = ({ const Value t216582[] = {K2_90441, x_90449, y_90450, m3_90451, get(T6_90443, NM(190), SITE(136178)), Value(dir_90444)}; call(G.pen5_3198, undefined, t216582, uint32_t(6)); }); Value w_90453 = ({ const Value t216583[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90447, undefined, t216583, uint32_t(1)); }); Value red_90454 = ({ const Value t216584[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90447, undefined, t216584, uint32_t(1)); });
(void)({ const Value t216585 = K2_90441; ({ const Value t216586[] = {TX(1435), add(X_90448, Value((dir_90444 * 3.4))), get(q2_90442, NM(522), SITE(136179)), made(SHAPE(2133), {Value(dir_90444), Value((num(u_90445) * 1.6)), get(K2_90441, NM(507), SITE(136180)), ({ Value t216587 = listed({TX(11716), TX(12513), TX(12514)}); element(t216587, Jmod(double(i32(num(get(q2_90442, NM(532), SITE(136181)))) & i32(1023.0)), 3.0)); }), TX(1088)})}; invoke(t216585, NM(1161), SITE(136182), t216586, uint32_t(4)); }); });
(void)({ const Value t216588 = P15_90452; ({ const Value t216589[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t216590[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90447, undefined, t216590, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90451))))}; invoke(t216588, NM(210), SITE(136183), t216589, uint32_t(3)); }); });
(void)({ const Value t216591 = P15_90452; ({ const Value t216592[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90453}; invoke(t216591, NM(722), SITE(136184), t216592, uint32_t(2)); }); });
(void)({ const Value t216593 = P15_90452; ({ const Value t216594[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90454, Value(false)}; invoke(t216593, NM(488), SITE(136185), t216594, uint32_t(6)); }); });
(void)({ const Value t216595 = P15_90452; ({ const Value t216596[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t216597[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90447, undefined, t216597, uint32_t(1)); }), Value(1.2)}; invoke(t216595, NM(210), SITE(136186), t216596, uint32_t(3)); }); });
(void)({ const Value t216598 = P15_90452; ({ const Value t216599[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90454}; invoke(t216598, NM(487), SITE(136187), t216599, uint32_t(2)); }); });
if (less(m3_90451, Value(4.0), 1)) {
(void)({ const Value t216600 = P15_90452; ({ const Value t216601[] = {listed({({ const Value t216602 = global(NM(122), SITE(136188)); ({ const Value t216603[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14913, "", 2, {}, 2))}; invoke(t216602, NM(123), SITE(136189), t216603, uint32_t(2)); }); })}), w_90453, Value(1.0)}; invoke(t216600, NM(210), SITE(136190), t216601, uint32_t(3)); }); });
}
for (Walk t216604(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t216604.next();) { const Value t216605 = listOf(t216604.now()); Value a__90457 = element(t216605, 0.0); Value r4_90458 = element(t216605, 1.0);
{
const Value t216606 = K2_90441; needObject(t216606); Value c2_90459 = get(t216606, NM(186), SITE(136191));
(void)({ const Value t216607 = c2_90459; invoke(t216607, NM(119), SITE(136192), nullptr, uint32_t(0)); });
(void)({ const Value t216608 = c2_90459; ({ const Value t216609[] = {({ const Value t216610 = P15_90452; ({ const Value t216611[] = {a__90457}; invoke(t216610, NM(481), SITE(136193), t216611, uint32_t(1)); }); }), ({ const Value t216612 = P15_90452; ({ const Value t216613[] = {r4_90458}; invoke(t216612, NM(485), SITE(136194), t216613, uint32_t(1)); }); }), Value((num(r4_90458) * num(m3_90451))), Value(0.0), Value(G.TAU45_3499)}; invoke(t216608, NM(275), SITE(136195), t216609, uint32_t(5)); }); });
(void)({ const Value t216615 = ({ const Value t216614[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90447, undefined, t216614, uint32_t(1)); }); set(c2_90459, NM(289), t216615, SITE(136196)); t216615; });
(void)({ const double t216616 = Jmax(1.2, (0.09 * num(m3_90451))); set(c2_90459, NM(290), Value(t216616), SITE(136197)); t216616; });
(void)({ const Value t216617 = c2_90459; invoke(t216617, NM(291), SITE(136198), nullptr, uint32_t(0)); });
(void)({ const double t216618 = 0.8; set(c2_90459, NM(290), Value(t216618), SITE(136199)); t216618; });
(void)({ const Value t216619 = c2_90459; invoke(t216619, NM(119), SITE(136200), nullptr, uint32_t(0)); });
{ double e_90460 = 0.0;
for (; (e_90460 < 4.0); (e_90460 = (e_90460 + 1.0))) {
{
double g_90461 = ({ double t216621 = (num(u_90445) / num(r4_90458)); (t216621 + ((e_90460 * M_PI) / 4.0)); });
(void)({ const Value t216622 = c2_90459; ({ const Value t216623[] = {({ const Value t216624 = P15_90452; ({ const Value t216625[] = {Value((num(a__90457) - (std::cos(g_90461) * num(r4_90458))))}; invoke(t216624, NM(481), SITE(136201), t216625, uint32_t(1)); }); }), ({ const Value t216626 = P15_90452; ({ const Value t216627[] = {Value((num(r4_90458) - (std::sin(g_90461) * num(r4_90458))))}; invoke(t216626, NM(485), SITE(136202), t216627, uint32_t(1)); }); })}; invoke(t216622, NM(326), SITE(136203), t216623, uint32_t(2)); }); });
(void)({ const Value t216628 = c2_90459; ({ const Value t216629[] = {({ const Value t216630 = P15_90452; ({ const Value t216631[] = {add(a__90457, Value((std::cos(g_90461) * num(r4_90458))))}; invoke(t216630, NM(481), SITE(136204), t216631, uint32_t(1)); }); }), ({ const Value t216632 = P15_90452; ({ const Value t216633[] = {add(r4_90458, Value((std::sin(g_90461) * num(r4_90458))))}; invoke(t216632, NM(485), SITE(136205), t216633, uint32_t(1)); }); })}; invoke(t216628, NM(276), SITE(136206), t216629, uint32_t(2)); }); });
}
} }
(void)({ const Value t216634 = c2_90459; invoke(t216634, NM(291), SITE(136207), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216635[] = {K2_90441, P15_90452, Value(0.7), Value(1.24), ({ const Value t216636[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90447, undefined, t216636, uint32_t(1)); }), ({ const Value t216637[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90447, undefined, t216637, uint32_t(1)); })}; call(G.body_3518, undefined, t216635, uint32_t(6)); });
(void)({ const Value t216638 = P15_90452; ({ const Value t216639[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t216640[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90447, undefined, t216640, uint32_t(1)); }), Value(false)}; invoke(t216638, NM(488), SITE(136208), t216639, uint32_t(6)); }); });
(void)({ const Value t216641[] = {K2_90441, P15_90452, Value((-1.5)), Value(1.26), ({ const Value t216642[] = {({ Value t216643 = G.SHADE_3441; element(t216643, Jmod(double(i32(num(get(q2_90442, NM(532), SITE(136209)))) & i32(1023.0)), 6.0)); })}; call(f3_90447, undefined, t216642, uint32_t(1)); }), ({ const Value t216644[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90447, undefined, t216644, uint32_t(1)); })}; call(G.body_3518, undefined, t216641, uint32_t(6)); });
(void)({ const Value t216645[] = {K2_90441, P15_90452, Value((-0.9)), Value(1.2), ({ const Value t216646[] = {({ Value t216647 = G.SHADE_3441; element(t216647, Jmod((double(i32(num(get(q2_90442, NM(532), SITE(136210)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90447, undefined, t216646, uint32_t(1)); }), ({ const Value t216648[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90447, undefined, t216648, uint32_t(1)); })}; call(G.body_3518, undefined, t216645, uint32_t(6)); });
(void)({ const Value t216649[] = {K2_90441, P15_90452, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t216649, uint32_t(6)); });
return undefined;
}
// species 114846
Value w14996(const Call& c) { (void)c;     Value r4_90746 = c[0]; 
return (less(r4_90746, Value(0.5), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90746, Value(0.8), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(10.0)})));
}
// L5 116043
double f15101(double u_91107, Value w_91098) { 
return ({ double t217840 = ((-num(w_91098)) / 2.0); (t217840 + ((num(w_91098) * 0.5) * Jpow(u_91107, 2.2))); });
}
// column 116089
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91137 = c[0]; Value w_91138 = c[1]; Value h4_91139 = c[2]; Value sd_91140 = c[3]; 
Value l_91142 = Value(array()); double n3_91143 = 26.0;
{ double i_91146 = 0.0;
for (; (i_91146 <= n3_91143); (i_91146 = (i_91146 + 1.0))) {
(void)({ const Value t217882 = l_91142; ({ const Value t217883[] = {listed({Value((-f15108((i_91146 / n3_91143), w_91138))), Value(((num(h4_91139) * i_91146) / n3_91143))})}; invoke(t217882, NM(2), SITE(136989), t217883, uint32_t(1)); }); });
} }
{ double i_91147 = n3_91143;
for (; (i_91147 >= 0.0); (i_91147 = (i_91147 - 1.0))) {
(void)({ const Value t217885 = l_91142; ({ const Value t217886[] = {listed({Value(f15108((i_91147 / n3_91143), w_91138)), Value(((num(h4_91139) * i_91147) / n3_91143))})}; invoke(t217885, NM(2), SITE(136990), t217886, uint32_t(1)); }); });
} }
(void)({ const Value t217887 = B14_91137; ({ const Value t217888[] = {l_91142, ({ Value t217889 = G.STONE3_3655; element(t217889, Jmod(num(sd_91140), 5.0)); })}; invoke(t217887, NM(487), SITE(136991), t217888, uint32_t(2)); }); });
Value c2_91144 = get(B14_91137, NM(186), SITE(136992));
(void)({ const Value t217890 = c2_91144; invoke(t217890, NM(35), SITE(136993), nullptr, uint32_t(0)); });
(void)({ const Value t217891 = B14_91137; ({ const Value t217892[] = {l_91142}; invoke(t217891, NM(314), SITE(136994), t217892, uint32_t(1)); }); });
(void)({ const Value t217893 = c2_91144; invoke(t217893, NM(277), SITE(136995), nullptr, uint32_t(0)); });
(void)({ const Value t217894 = c2_91144; invoke(t217894, NM(121), SITE(136996), nullptr, uint32_t(0)); });
(void)({ const Value t217895 = B14_91137; ({ const Value t217896[] = {Value((-num(w_91138))), w_91138, Value(6.0), Value((num(h4_91139) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_91140, Value(0.62)}; invoke(t217895, NM(1738), SITE(136997), t217896, uint32_t(10)); }); });
{ double y_91148 = 30.0;
for (; less(Value(y_91148), h4_91139, 0); (void)(y_91148 = (y_91148 + 34.0))) {
{
(void)({ const Value t217898 = B14_91137; ({ const Value t217899[] = {Value((-num(w_91138))), Value(y_91148), Value((2.0 * num(w_91138))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217898, NM(488), SITE(136998), t217899, uint32_t(6)); }); });
(void)({ const Value t217900 = B14_91137; ({ const Value t217901[] = {Value((-num(w_91138))), Value((y_91148 + 0.3)), Value((2.0 * num(w_91138))), Value(3.0), add(sd_91140, Value(y_91148))}; invoke(t217900, NM(97), SITE(136999), t217901, uint32_t(5)); }); });
if (truthy(get(B14_91137, NM(126), SITE(137000)))) {
(void)({ const Value t217902 = B14_91137; ({ const Value t217903[] = {Value(0.0), Value((y_91148 + 3.0)), Value((num(w_91138) * 0.8)), G.WARM21_3648, Value(0.3)}; invoke(t217902, NM(470), SITE(137001), t217903, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217904 = B14_91137; ({ const Value t217905[] = {Value(((-num(w_91138)) * 0.7)), Value(0.0), Value((num(w_91138) * 1.4)), h4_91139, Value(0.5)}; invoke(t217904, NM(15), SITE(137002), t217905, uint32_t(5)); }); });
(void)({ const Value t217906 = c2_91144; invoke(t217906, NM(40), SITE(137003), nullptr, uint32_t(0)); });
(void)({ const Value t217907 = B14_91137; ({ const Value t217908[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_91139, ({ const Value t217909 = B14_91137; ({ const Value t217910[] = {G.COOL2_3649, Value(0.5), Value(0.16)}; invoke(t217909, NM(220), SITE(137004), t217910, uint32_t(3)); }); }), Value(0.0)}; invoke(t217907, NM(488), SITE(137005), t217908, uint32_t(6)); }); });
return undefined;
}
// tower 116649
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91509 = c[0]; 
for (Walk t218709(listed({Value((-0.7)), Value(0.7)})); t218709.next();) { Value x_91510 = t218709.now();
(void)({ const Value t218710 = B14_91509; ({ const Value t218711[] = {listed({listed({x_91510, Value(0.0)}), listed({Value((num(x_91510) * 0.8)), Value(7.4)})}), G.WHITE19_3668, Value(0.14)}; invoke(t218710, NM(49), SITE(137315), t218711, uint32_t(3)); }); });
}
{ double y_91511 = 0.4;
for (; (y_91511 < 7.2); (void)(y_91511 = (y_91511 + 0.4))) {
(void)({ const Value t218713 = B14_91509; ({ const Value t218714[] = {listed({listed({Value((-0.7)), Value(y_91511)}), listed({Value(0.7), Value(y_91511)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t218713, NM(49), SITE(137316), t218714, uint32_t(3)); }); });
} }
(void)({ const Value t218715 = B14_91509; ({ const Value t218716[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t218715, NM(488), SITE(137317), t218716, uint32_t(5)); }); });
(void)({ const Value t218717 = B14_91509; ({ const Value t218718[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218717, NM(49), SITE(137318), t218718, uint32_t(3)); }); });
(void)({ const Value t218719 = B14_91509; ({ const Value t218720[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218719, NM(49), SITE(137319), t218720, uint32_t(3)); }); });
return undefined;
}
// BENCH2 117551
Value w15253(const Call& c) { (void)c;     Value B14_91787 = c[0]; 
(void)({ const Value t219308 = B14_91787; ({ const Value t219309[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219308, NM(488), SITE(137757), t219309, uint32_t(5)); }); });
(void)({ const Value t219310 = B14_91787; ({ const Value t219311[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219310, NM(488), SITE(137758), t219311, uint32_t(5)); }); });
(void)({ const Value t219312 = B14_91787; ({ const Value t219313[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219312, NM(49), SITE(137759), t219313, uint32_t(3)); }); });
(void)({ const Value t219314 = B14_91787; ({ const Value t219315[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219314, NM(49), SITE(137760), t219315, uint32_t(3)); }); });
return undefined;
}
// function 119582
Value w15328(const Call& c) { (void)c;   const Value v_92030 = c.fn->held_()[0];  Value i_92031 = c[0]; 
return ({ const Value t219851[] = {({ const Value t219852 = v_92030; ({ const Value t219853[] = {i_92031, add(i_92031, Value(2.0))}; invoke(t219852, NM(74), SITE(138066), t219853, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138065)), undefined, t219851, uint32_t(2)); });
}
// function 120706
Value w15412(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92540 = c.fn->held_()[0];  Value x_92541 = c[0]; 
double o_92542 = 0.0; bool busy3_92543 = false;
for (Walk t221345(l_92540); t221345.next();) { Value a2_92544 = t221345.now();
{
if (truthy(({ const Value t221348 = ({ const Value t221347 = ({ const Value t221346 = get(a2_92544, NM(1152), SITE(138918)); truthy(t221346) ? t221346 : get(a2_92544, NM(1161), SITE(138919)); }); truthy(t221347) ? t221347 : get(a2_92544, NM(1144), SITE(138920)); }); truthy(t221348) ? t221348 : Value(less(get(a2_92544, NM(522), SITE(138921)), Value(22.0), 0)); }))) {
continue;
}
double d_92545 = std::fabs((num(get(a2_92544, NM(7), SITE(138922))) - num(x_92541)));
if (truthy(({ const Value t221349 = get(a2_92544, NM(1167), SITE(138923)); !truthy(t221349) ? t221349 : Value((d_92545 < 1.2)); }))) {
(void)(busy3_92543 = true);
} else {
if (!truthy(get(a2_92544, NM(1167), SITE(138924)))) {
(void)(o_92542 = ({ double t221351 = o_92542; Jmax(t221351, num(({ const Value t221350[] = {Value(((1.7 - d_92545) - (Jmax(0.0, (24.6 - num(get(a2_92544, NM(522), SITE(138925))))) * 0.8)))}; call(G.clamp4_264, undefined, t221350, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t221352[] = {Value(o_92542), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t221352, uint32_t(3)); }), Value(busy3_92543)});
}
// laid 121875
Value w15497(const Call& c) { (void)c;     Value f3_93014 = c[0]; 
return Value(function(w15498, "", 6, {f3_93014}, 2));
}
// sasa 122461
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93382 = c[0]; 
Value m3_93383 = Value(array());
{ double i_93384 = 0.0;
for (; (i_93384 < 11.0); (i_93384 = (i_93384 + 1.0))) {
{
double u_93385 = (((i_93384 / 10.0) * 2.0) - 1.0); Value H7_93386 = ({ Value t223111 = ({ Value t223109 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t223109, Jmod(i_93384, 3.0)); }); add(t223111, Value((0.18 * num(({ const Value t223110[] = {s2_93382, Value(i_93384)}; call(G.hash_268, undefined, t223110, uint32_t(2)); }))))); }); double x_93387 = ((u_93385 * 0.62) + (0.05 * (num(({ const Value t223112[] = {s2_93382, Value(i_93384), Value(1.0)}; call(G.hash_268, undefined, t223112, uint32_t(3)); })) - 0.5)));
(void)({ const Value t223113 = m3_93383; ({ const Value t223114[] = {({ const Value t223115[] = {Value((u_93385 * 0.5)), Value(0.0), Value(x_93387), H7_93386, Value(0.009), Value(0.007)}; call(G.stick3_3208, undefined, t223115, uint32_t(6)); })}; invoke(t223113, NM(2), SITE(139915), t223114, uint32_t(1)); }); });
{ double e_93388 = 0.0;
for (; (e_93388 < 4.0); (e_93388 = (e_93388 + 1.0))) {
{
double a2_93389 = ((-0.5) + (((M_PI + 1.0) * ({ double t223118 = e_93388; (t223118 + (0.7 * (num(({ const Value t223117[] = {s2_93382, Value(i_93384), Value((5.0 + e_93388))}; call(G.hash_268, undefined, t223117, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_93390 = (0.24 + (0.16 * num(({ const Value t223119[] = {s2_93382, Value(i_93384), Value((12.0 + e_93388))}; call(G.hash_268, undefined, t223119, uint32_t(3)); })))); double C7_93391 = std::cos(a2_93389); double S44_93392 = (std::sin(a2_93389) * 0.8); double w_93393 = 0.052; double X_93394 = (x_93387 + (C7_93391 * L5_93390)); double Y_93395 = (num(add(H7_93386, Value((S44_93392 * L5_93390)))) - (0.05 * std::fabs(C7_93391)));
(void)({ const Value t223120 = m3_93383; ({ const Value t223121[] = {listed({listed({Value(x_93387), H7_93386}), listed({Value(((x_93387 + ((C7_93391 * L5_93390) * 0.45)) - (S44_93392 * w_93393))), add(add(H7_93386, Value(((S44_93392 * L5_93390) * 0.5))), Value((C7_93391 * w_93393)))}), listed({Value(X_93394), Value(Jmax(0.01, Y_93395))}), listed({Value(((x_93387 + ((C7_93391 * L5_93390) * 0.45)) + (S44_93392 * w_93393))), Value((num(add(H7_93386, Value(((S44_93392 * L5_93390) * 0.5)))) - (C7_93391 * w_93393)))})})}; invoke(t223120, NM(2), SITE(139916), t223121, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223122[] = {m3_93383}; call(G.many3_3207, undefined, t223122, uint32_t(1)); });
}
// signOn 123027
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93524 = c[0]; 
Value t_93525 = ({ const Value t223392[] = {K2_93524}; call(G.hourOf_3917, undefined, t223392, uint32_t(1)); });
return Value(((less(t_93525, Value(5.0), 1) && less(t_93525, Value(15.5), 0)) ? 0.35 : ((less(t_93525, Value(2.0), 0) || less(t_93525, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// neon 123683
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93671 = c[0]; Value P15_93672 = c[1]; Value r4_93673 = c[2]; Value i_93674 = c[3]; Value G23_93675 = c[4]; Value X_93676 = c[5]; 
Value u_93677 = ({ const Value t223582[] = {Value(1.0)}; call(r4_93673, undefined, t223582, uint32_t(1)); }); double n3_93678 = (std::fabs(num(i_93674)) * 4.0);
if (less(u_93677, Value(0.1), 0)) {
{
(void)({ const Value t223583[] = {K2_93671, P15_93672, r4_93673, i_93674, G23_93675, X_93676}; call(G.cornershrineOr_4012, undefined, t223583, uint32_t(6)); });
return undefined;
}
}
if (less(u_93677, Value(0.24), 0)) {
{
(void)({ const Value t223584[] = {K2_93671, P15_93672, Value(0.2), Value((num(G23_93675) - 0.4)), i_93674, X_93676, Value((5.0 + double(i32((num(({ const Value t223585[] = {Value(2.0)}; call(r4_93673, undefined, t223585, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_4008, undefined, t223584, uint32_t(7)); });
(void)f3874(K2_93671, P15_93672, 2.0, 9.0, (num(G23_93675) - 4.0), 8.5, i_93674);
return undefined;
}
}

if (less(u_93677, Value(0.8), 0)) {
{
double w_93681 = (less(u_93677, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t223586[] = {K2_93671, X_93676, G23_93675, Value(function(w15627, "", 0, {K2_93671, P15_93672, G23_93675, Value(w_93681), Value(n3_93678), X_93676}, 2)), Value(function(w15628, "", 0, {K2_93671, P15_93672, G23_93675, Value(w_93681), Value(n3_93678), X_93676}, 2))}; call(G.pair2_4010, undefined, t223586, uint32_t(5)); });
}
} else {
(void)({ const Value t223587[] = {K2_93671, P15_93672, Value(0.0), G23_93675, Value((n3_93678 + 1.0)), X_93676, made(SHAPE(2208), {Value((7.0 + double(i32((num(({ const Value t223588[] = {Value(3.0)}; call(r4_93673, undefined, t223588, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_4006, undefined, t223587, uint32_t(7)); });
}
return undefined;
}
// at19 124539
Value f15664(double e_93831, Value z_93832, Value i_93822, Value x02_93823, Value x12_93824, double n3_93829, Value K2_93821) { Globals& G = *now_; 
Value X_93833 = ({ Value t223825 = get(i_93822, NM(103), SITE(140242)); add(t223825, ({ const Value t223824[] = {x02_93823, x12_93824, Value((e_93831 / n3_93829))}; call(G.mix3_265, undefined, t223824, uint32_t(3)); })); });
return listed({({ const Value t223826 = K2_93821; ({ const Value t223827[] = {X_93833, z_93832}; invoke(t223826, NM(523), SITE(140243), t223827, uint32_t(2)); }); }), add(({ const Value t223828 = K2_93821; ({ const Value t223829[] = {(less(z_93832, Value(52.0), 0) ? ({ const Value t223830 = get(K2_93821, NM(515), SITE(140244)); ({ const Value t223831[] = {X_93833}; invoke(t223830, NM(42), SITE(140245), t223831, uint32_t(1)); }); }) : ({ const Value t223832 = get(K2_93821, NM(104), SITE(140246)); ({ const Value t223833[] = {X_93833, z_93832}; invoke(t223832, NM(81), SITE(140247), t223833, uint32_t(2)); }); })), z_93832}; invoke(t223828, NM(524), SITE(140248), t223829, uint32_t(2)); }); }), Value(1.0))});
}
// function 125786
Value w15727(const Call& c) { (void)c;     Value __94343 = c[0]; Value q2_94344 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_94344) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_94344) * 2.5))), Value(0.9)})});
}
// skihill 126046
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94519 = c[0]; Value i_94520 = c[1]; Value T6_94521 = c[2]; 
Value P15_94522 = ({ const Value t225827[] = {K2_94519, T6_94521}; call(G.at10_4036, undefined, t225827, uint32_t(2)); }); Value q2_94523 = get(T6_94521, NM(484), SITE(141289)); bool white2_94524 = less(get(K2_94519, NM(559), SITE(141290)), Value(0.3), 1); Value s2_94525 = get(i_94520, NM(516), SITE(141291)); Value col_94526 = ({ const Value t225828 = K2_94519; ({ const Value t225829[] = {({ const Value t225830 = K2_94519; ({ const Value t225831[] = {get(i_94520, NM(522), SITE(141292)), ({ const Value t225832 = get(K2_94519, NM(207), SITE(141293)); ({ const Value t225833[] = {(white2_94524 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225832, NM(193), SITE(141294), t225833, uint32_t(1)); }); })}; invoke(t225830, NM(372), SITE(141295), t225831, uint32_t(2)); }); })}; invoke(t225828, NM(479), SITE(141296), t225829, uint32_t(1)); }); }); Value out10_94528 = Value(array());
{ double e_94532 = 0.0;
for (; (e_94532 <= 30.0); (e_94532 = (e_94532 + 1.0))) {
(void)({ const Value t225835 = out10_94528; ({ const Value t225836[] = {listed({Value(((-100.0) + (e_94532 * 6.6))), Value(f15753(((-100.0) + (e_94532 * 6.6))))})}; invoke(t225835, NM(2), SITE(141297), t225836, uint32_t(1)); }); });
} }
(void)({ const Value t225837 = P15_94522; ({ const Value t225838[] = {({ Arr* t225839 = array(3); t225839->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225839, out10_94528); t225839->push(listed({Value(98.0), Value((-6.0))})); Value{t225839}; }), ({ const Value t225840[] = {(white2_94524 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94523, undefined, t225840, uint32_t(1)); }), Value(false)}; invoke(t225837, NM(487), SITE(141298), t225838, uint32_t(3)); }); });
{ double y_94533 = 0.0;
for (; (y_94533 < 5.0); (y_94533 = (y_94533 + 1.0))) {
{ double e_94534 = 0.0;
for (; (e_94534 < 38.0); (e_94534 = (e_94534 + 1.0))) {
{
double x_94535 = ({ double t225843 = ((-96.0) + (e_94534 * 5.0)); (t225843 + (2.4 * double(i32(y_94533) & i32(1.0)))); }); double h4_94536 = ({ double t225844 = f15753(x_94535); (t225844 * (1.0 - (y_94533 * 0.2))); });
if ((h4_94536 > 3.0)) {
(void)({ const Value t225845[] = {K2_94519, P15_94522, Value(x_94535), Value((9.0 + (4.0 * num(({ const Value t225846[] = {s2_94525, Value(e_94534), Value(y_94533)}; call(G.hash_268, undefined, t225846, uint32_t(3)); }))))), (less(({ const Value t225847[] = {s2_94525, Value(e_94534), Value((y_94533 + 9.0))}; call(G.hash_268, undefined, t225847, uint32_t(3)); }), Value(0.7), 0) ? TX(2389) : TX(2390)), ({ const Value t225848[] = {Value(({ double t225849 = e_94534; (t225849 + y_94533); })), Value(6.0)}; call(G.mod2_3982, undefined, t225848, uint32_t(2)); }), (white2_94524 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94536 - 3.0))}; call(G.grow2_3969, undefined, t225845, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225850 = P15_94522; ({ const Value t225851[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94526, Value(false)}; invoke(t225850, NM(487), SITE(141299), t225851, uint32_t(3)); }); });
(void)({ const Value t225852 = P15_94522; ({ const Value t225853[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94526, Value(false)}; invoke(t225852, NM(487), SITE(141300), t225853, uint32_t(3)); }); });
Value l_94529 = Value(array()); double n3_94530 = 7.0;
{ double e_94537 = 0.0;
for (; (e_94537 <= n3_94530); (e_94537 = (e_94537 + 1.0))) {
{
double u_94538 = (e_94537 / n3_94530);
(void)({ const Value t225855 = l_94529; ({ const Value t225856[] = {listed({listed({Value(((-30.0) + (25.0 * u_94538))), Value(((62.0 * u_94538) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94538))), Value(((62.0 * u_94538) + 6.0))})})}; invoke(t225855, NM(2), SITE(141301), t225856, uint32_t(1)); }); });
}
} }
(void)({ const Value t225857 = P15_94522; ({ const Value t225858[] = {l_94529, ({ const Value t225859[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94523, undefined, t225859, uint32_t(1)); }), Value(1.0)}; invoke(t225857, NM(210), SITE(141302), t225858, uint32_t(3)); }); });
(void)({ const Value t225860 = P15_94522; ({ const Value t225861[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94521, NM(49), SITE(141303)), Value(0.7)}; invoke(t225860, NM(210), SITE(141304), t225861, uint32_t(3)); }); });
{ double e_94539 = 0.0;
for (; (e_94539 < 9.0); (e_94539 = (e_94539 + 1.0))) {
{
double u_94540 = Jmod(({ double t225863 = (num(get(K2_94519, NM(507), SITE(141305))) * 0.008); (t225863 + (e_94539 / 9.0)); }), 1.0);
(void)({ const Value t225864 = P15_94522; ({ const Value t225865[] = {Value(((-31.0) + (25.0 * u_94540))), Value(((62.0 * u_94540) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225866[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94523, undefined, t225866, uint32_t(1)); }), Value(false)}; invoke(t225864, NM(488), SITE(141306), t225865, uint32_t(6)); }); });
}
} }
(void)({ const Value t225867 = P15_94522; ({ const Value t225868[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225869[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94523, undefined, t225869, uint32_t(1)); })}; invoke(t225867, NM(488), SITE(141307), t225868, uint32_t(5)); }); });
(void)({ const Value t225870 = P15_94522; ({ const Value t225871[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225872[] = {(white2_94524 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94523, undefined, t225872, uint32_t(1)); })}; invoke(t225870, NM(487), SITE(141308), t225871, uint32_t(2)); }); });
if ((white2_94524 && less(get(get(K2_94519, NM(207), SITE(141309)), NM(502), SITE(141310)), Value(0.3), 1))) {
{ double e_94541 = 0.0;
for (; (e_94541 < 14.0); (e_94541 = (e_94541 + 1.0))) {
{
const Value t225875 = listOf(({ Value t225874 = get(K2_94519, NM(507), SITE(141311)); f380(t225874, Value(0.022), Value(e_94541), Value(47.0)); })); Value u_94542 = element(t225875, 0.0); Value r4_94543 = element(t225875, 1.0); double a2_94544 = ({ double t225876 = (num(u_94542) * 10.0); Jmin(Jmin(1.0, t225876), ((1.0 - num(u_94542)) * 10.0)); });
(void)({ const Value t225877 = P15_94522; ({ const Value t225878[] = {({ Value t225885 = ({ const Value t225879[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225880[] = {Value(1.0)}; call(r4_94543, undefined, t225880, uint32_t(1)); }))))), u_94542}; call(G.mix3_265, undefined, t225879, uint32_t(3)); }); add(t225885, Value(({ double t225884 = (2.5 + (3.0 * num(({ const Value t225881[] = {Value(2.0)}; call(r4_94543, undefined, t225881, uint32_t(1)); })))); (t225884 * std::sin(({ double t225883 = (num(u_94542) * (24.0 + (12.0 * num(({ const Value t225882[] = {Value(3.0)}; call(r4_94543, undefined, t225882, uint32_t(1)); }))))); (t225883 + e_94541); }))); }))); }), Value((58.0 - (56.0 * num(u_94542)))), Value(0.7), ({ const Value t225886 = K2_94519; ({ const Value t225887[] = {({ const Value t225888 = K2_94519; ({ const Value t225889[] = {get(({ const Value t225890 = K2_94519; ({ const Value t225891[] = {Value(e_94541)}; invoke(t225890, NM(578), SITE(141312), t225891, uint32_t(1)); }); }), NM(588), SITE(141313))}; invoke(t225888, NM(1602), SITE(141314), t225889, uint32_t(1)); }); }), Value(a2_94544)}; invoke(t225886, NM(479), SITE(141315), t225887, uint32_t(2)); }); }), Value(false)}; invoke(t225877, NM(349), SITE(141316), t225878, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225892[] = {K2_94519}; call(G.eve3_3928, undefined, t225892, uint32_t(1)); }), Value(0.2), 1) && white2_94524) && less(({ const Value t225893[] = {K2_94519}; call(G.hourOf_3917, undefined, t225893, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225894[] = {K2_94519}; call(G.hourOf_3917, undefined, t225894, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94545 = 0.0;
for (; (e_94545 < 7.0); (e_94545 = (e_94545 + 1.0))) {
(void)({ const Value t225896 = T6_94521; ({ const Value t225897[] = {({ const Value t225898 = P15_94522; ({ const Value t225899[] = {Value(((-28.0) + (4.0 * e_94545)))}; invoke(t225898, NM(481), SITE(141317), t225899, uint32_t(1)); }); }), ({ const Value t225900 = P15_94522; ({ const Value t225901[] = {Value((6.0 + (9.0 * e_94545)))}; invoke(t225900, NM(485), SITE(141318), t225901, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225896, NM(66), SITE(141319), t225897, uint32_t(4)); }); });
} }
}
return undefined;
}
// greensign 127248
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95297 = c[0]; Value q2_95298 = c[1]; Value T6_95299 = c[2]; 
Value P15_95300 = ({ const Value t228023[] = {K2_95297, T6_95299}; call(G.at11_4075, undefined, t228023, uint32_t(2)); }); Value f3_95301 = ({ const Value t228024[] = {K2_95297}; call(G.near6_3195, undefined, t228024, uint32_t(1)); }); Value W9_95302 = ({ const Value t228025[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95301, undefined, t228025, uint32_t(1)); }); Value k_95303 = ({ const Value t228026[] = {get(q2_95298, NM(532), SITE(142537)), Value(3.0)}; call(G.mod2_3982, undefined, t228026, uint32_t(2)); }); const Value t228029 = listOf(({ Value t228028 = G.ROUTES_4089; element(t228028, ({ const Value t228027[] = {get(q2_95298, NM(532), SITE(142538)), Value(8.0)}; call(G.mod2_3982, undefined, t228027, uint32_t(2)); })); })); Value near1_95304 = element(t228029, 0.0); Value far1_95305 = element(t228029, 1.0); Value gap3_95306 = element(t228029, 2.0); double w_95307 = 4.6;
(void)({ const Value t228030 = P15_95300; ({ const Value t228031[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t228032[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_95301, undefined, t228032, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_95300, NM(302), SITE(142539))))))}; invoke(t228030, NM(210), SITE(142540), t228031, uint32_t(3)); }); });
(void)({ const Value t228033 = P15_95300; ({ const Value t228034[] = {Value(((-w_95307) / 2.0)), Value(2.7), Value(w_95307), Value(2.7), W9_95302}; invoke(t228033, NM(488), SITE(142541), t228034, uint32_t(5)); }); });
(void)({ const Value t228035 = P15_95300; ({ const Value t228036[] = {Value((((-w_95307) / 2.0) + 0.07)), Value(2.77), Value((w_95307 - 0.14)), Value(2.56), ({ const Value t228037 = K2_95297; ({ const Value t228038[] = {({ const Value t228039 = K2_95297; ({ const Value t228040[] = {({ const Value t228041 = get(K2_95297, NM(207), SITE(142542)); ({ const Value t228042[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t228041, NM(193), SITE(142543), t228042, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t228043[] = {K2_95297}; call(G.eve3_3928, undefined, t228043, uint32_t(1)); }))))}; invoke(t228039, NM(480), SITE(142544), t228040, uint32_t(3)); }); })}; invoke(t228037, NM(479), SITE(142545), t228038, uint32_t(1)); }); }), Value(false)}; invoke(t228035, NM(488), SITE(142546), t228036, uint32_t(6)); }); });
if (equal(k_95303, Value(2.0))) {
{
(void)({ const Value t228044 = P15_95300; ({ const Value t228045[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_95302}; invoke(t228044, NM(39), SITE(142547), t228045, uint32_t(5)); }); });
(void)({ const Value t228046 = P15_95300; ({ const Value t228047[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_95302}; invoke(t228046, NM(39), SITE(142548), t228047, uint32_t(5)); }); });
(void)({ const Value t228048 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t228049[] = {Value(function(w15873, "", 1, {P15_95300, W9_95302, f3_95301}, 2))}; invoke(t228048, NM(21), SITE(142549), t228049, uint32_t(1)); }); });
}
} else {
{ double e_95310 = 0.0;
for (; (e_95310 < 2.0); (e_95310 = (e_95310 + 1.0))) {
{
const Value t228052 = listOf(({ Value t228051 = G.PLACES4_4088; element(t228051, (truthy(e_95310) ? far1_95305 : near1_95304)); })); Value jp_95311 = element(t228052, 0.0); Value en_95312 = element(t228052, 1.0); double y_95313 = (4.36 - (e_95310 * 1.24));
(void)({ const Value t228053 = P15_95300; ({ const Value t228054[] = {jp_95311, Value((-2.0)), Value(y_95313), Value(0.66), W9_95302, TX(13)}; invoke(t228053, NM(39), SITE(142550), t228054, uint32_t(6)); }); });
(void)({ const Value t228055 = P15_95300; ({ const Value t228056[] = {en_95312, Value((-2.0)), Value((y_95313 - 0.34)), Value(0.26), W9_95302, TX(13)}; invoke(t228055, NM(39), SITE(142551), t228056, uint32_t(6)); }); });
(void)({ const Value t228057 = P15_95300; ({ const Value t228058[] = {add(Value(({ double t228060 = (8.0 + double(i32((num(({ const Value t228059[] = {get(q2_95298, NM(532), SITE(142552)), Value(8.0)}; call(G.hash_268, undefined, t228059, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t228060 + (e_95310 * num(gap3_95306))); })), TX(627)), Value(2.05), Value(y_95313), Value(0.54), W9_95302, TX(9)}; invoke(t228057, NM(39), SITE(142553), t228058, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// deers 127292
Value w15876(const Call& c) { (void)c;     Value K2_95325 = c[0]; Value q2_95326 = c[1]; Value T6_95327 = c[2]; 
double n3_95328 = (2.0 + double(i32((num(({ const Value t228117 = T6_95327; ({ const Value t228118[] = {Value(1.0)}; invoke(t228117, NM(61), SITE(142574), t228118, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95329 = 0.0;
for (; (j_95329 < n3_95328); (j_95329 = (j_95329 + 1.0))) {
(void)({ const Value t228120 = K2_95325; ({ const Value t228121[] = {TX(13802), ({ Value t228125 = ({ Value t228122 = get(q2_95326, NM(103), SITE(142575)); add(t228122, Value(((j_95329 - (n3_95328 / 2.0)) * 2.0))); }); add(t228125, ({ const Value t228123 = T6_95327; ({ const Value t228124[] = {Value((3.0 + j_95329))}; invoke(t228123, NM(61), SITE(142576), t228124, uint32_t(1)); }); })); }), Value(({ Value t228126 = get(q2_95326, NM(522), SITE(142577)); (num(t228126) - (0.6 * double(i32(j_95329) & i32(1.0)))); })), made(SHAPE(2231), {Value((less(({ const Value t228127 = T6_95327; ({ const Value t228128[] = {Value((8.0 + j_95329))}; invoke(t228127, NM(61), SITE(142578), t228128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t228129 = (num(get(K2_95325, NM(507), SITE(142579))) * 0.23); (t228129 + (j_95329 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_95329 == (n3_95328 - 1.0)) ? 0.7 : 1.0)), Value(({ double t228130 = (num(get(K2_95325, NM(507), SITE(142580))) * 3.0); (t228130 + j_95329); }))})}; invoke(t228120, NM(1161), SITE(142581), t228121, uint32_t(4)); }); });
} }
return undefined;
}
// species 128553
Value w15974(const Call& c) { (void)c;     Value r4_95734 = c[0]; 
return (less(r4_95734, Value(0.34), 0) ? listed({TX(2479), Value(5.0), Value(10.0)}) : (less(r4_95734, Value(0.66), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95734, Value(0.92), 0) ? listed({TX(2389), Value(11.0), Value(20.0)}) : listed({TX(2441), Value(5.0), Value(9.0)}))));
}
// turn3 128636
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95742 = c[0]; Value a0_95743 = c[1]; Value want_95744 = c[2]; Value was_95745 = c[3]; 
Value k_95746 = ({ const Value t228911[] = {({ double t228914 = ({ double t228912 = (num(want_95744) - num(was_95745)); (t228912 / G.STEP10_4154); }); add(Value(t228914), ({ const Value t228913[] = {Value(((num(want_95744) - num(a0_95743)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228913, uint32_t(3)); })); }), Value((-G.BEND2_4159)), Value(G.BEND2_4159)}; call(G.clamp4_264, undefined, t228911, uint32_t(3)); });
return add(k0_95742, ({ const Value t228915[] = {Value((num(k_95746) - num(k0_95742))), Value(((-0.000022) * G.STEP10_4154)), Value((0.000022 * G.STEP10_4154))}; call(G.clamp4_264, undefined, t228915, uint32_t(3)); }));
}
// constructor 128647
Value w15981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95752 = c[0]; 
(void)({ const Value t228922 = w_95752; set(self, NM(4), t228922, SITE(142959)); t228922; });
(void)({ const bool t228923 = !!truthy(get(w_95752, NM(654), SITE(142960))); set(self, NM(1754), Value(t228923), SITE(142961)); t228923; });
(void)({ const Value t228924 = construct(global(NM(653), SITE(142962)), nullptr, uint32_t(0)); set(self, NM(514), t228924, SITE(142963)); t228924; });
(void)({ const Value t228925 = self; ({ const Value t228926[] = {Value(0.0)}; invoke(t228925, NM(2665), SITE(142964), t228926, uint32_t(1)); }); });
return self;
}
// function 129274
Value w16056(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96122 = c.fn->held_()[0]; const double n3_96124 = num(c.fn->held_()[1]); const double z_96123 = num(c.fn->held_()[2]); const Value q2_96121 = c.fn->held_()[3]; const double high4_96126 = num(c.fn->held_()[4]); const double k_96127 = num(c.fn->held_()[5]);  Value K2_96130 = c[0]; 
(void)eraseName(c2_96122, NM(121));
Value land3_96131 = get(K2_96130, NM(104), SITE(143587)); Value keep4_96132 = get(land3_96131, NM(1118), SITE(143588)); Value slot_96133 = element(get(K2_96130, NM(1492), SITE(143589)), n3_96124); double i0_96134 = Jround((num(get(K2_96130, NM(103), SITE(143590))) / num(slot_96133))); Value id_96135 = ({ const Value t229724[] = {Value(512.0)}; construct(global(NM(1411), SITE(143591)), t229724, uint32_t(1)); }); Value v_96136 = ({ const Value t229726 = ({ const Value t229725[] = {Value(512.0)}; construct(global(NM(122), SITE(143592)), t229725, uint32_t(1)); }); ({ const Value t229727[] = {null}; invoke(t229726, NM(204), SITE(143593), t229727, uint32_t(1)); }); });
{ double i_96148 = (i0_96134 - 256.0);
for (; (i_96148 < (i0_96134 + 256.0)); (i_96148 = (i_96148 + 1.0))) {
(void)({ double t229730 = double(i32(i_96148) & i32(511.0)); ({ const double t229729 = i_96148; put(id_96135, Value(t229730), Value(t229729)); t229729; }); });
} }
Value H7_96137 = ({ const Value t229731 = land3_96131; ({ const Value t229732[] = {get(K2_96130, NM(103), SITE(143594)), Value(z_96123)}; invoke(t229731, NM(81), SITE(143595), t229732, uint32_t(2)); }); });
(void)({ const Value t229733 = made(SHAPE(470), {get(K2_96130, NM(103), SITE(143596)), H7_96137, get(q2_96121, NM(91), SITE(143597)), Value(high4_96126), Value((num(add(get(q2_96121, NM(1137), SITE(143598)), Value(0.5))) / 4.0)), get(q2_96121, NM(580), SITE(143599))}); put(v_96136, Value(double(i32(i0_96134) & i32(511.0))), t229733); t229733; });
(void)({ const Value t229736 = ({ const Value t229734 = get(K2_96130, NM(883), SITE(143600)); ({ const Value t229735[] = {Value(function(w16057, "", 0, {id_96135, v_96136}, 2))}; invoke(t229734, NM(16), SITE(143601), t229735, uint32_t(1)); }); }); set(land3_96131, NM(1118), t229736, SITE(143602)); t229736; });
Value x_96138 = ({ const Value t229737 = K2_96130; ({ const Value t229738[] = {get(K2_96130, NM(103), SITE(143603)), Value(z_96123)}; invoke(t229737, NM(523), SITE(143604), t229738, uint32_t(2)); }); }); Value y_96139 = add(({ const Value t229739 = K2_96130; ({ const Value t229740[] = {H7_96137, Value(z_96123)}; invoke(t229739, NM(524), SITE(143605), t229740, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t229741 = c2_96122; ({ const Value t229742[] = {Value(k_96127), Value(0.0), Value(0.0), Value(k_96127), Value(({ double t229743 = (G.TREE_4178 / 2.0); (t229743 - (num(x_96138) * k_96127)); })), Value(({ double t229744 = (G.TREE_4178 * 0.97); (t229744 - (num(y_96139) * k_96127)); }))}; invoke(t229741, NM(118), SITE(143606), t229742, uint32_t(6)); }); });
Value L5_96140 = get(K2_96130, NM(207), SITE(143607)); Value P15_96141 = get(L5_96140, NM(193), SITE(143608)); Value Q6_96142 = get(L5_96140, NM(66), SITE(143609)); Value S44_96143 = get(L5_96140, NM(239), SITE(143610)); Value W9_96144 = ({ const Value t229745[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_96141, undefined, t229745, uint32_t(1)); });
(void)({ const Value t229746 = Value(function(w16060, "", 1, {}, 2)); set(L5_96140, NM(193), t229746, SITE(143611)); t229746; });
(void)({ const Value t229747 = Value(function(w16061, "", 1, {Q6_96142, W9_96144}, 2)); set(L5_96140, NM(66), t229747, SITE(143612)); t229747; });
(void)({ const Value t229748 = Value(function(w16062, "", 1, {S44_96143, W9_96144}, 2)); set(L5_96140, NM(239), t229748, SITE(143613)); t229748; });
Value faces3_96146 = ({ const Value t229750 = ({ Value t229749 = get(K2_96130, NM(508), SITE(143614)); element(t229749, get(q2_96121, NM(91), SITE(143615))); }); truthy(t229750) ? t229750 : Value(array()); }); Value as_96147 = ({ const Value t229751 = faces3_96146; invoke(t229751, NM(74), SITE(143616), nullptr, uint32_t(0)); });
(void)({ const Value t229752 = as_96147; ({ const Value t229753[] = {Value(function(w16063, "", 2, {faces3_96146}, 2))}; invoke(t229752, NM(21), SITE(143617), t229753, uint32_t(1)); }); });
{ Finally fin_229754([&] {
(void)({ const Value t229755 = as_96147; ({ const Value t229756[] = {Value(function(w16064, "", 2, {faces3_96146}, 2))}; invoke(t229755, NM(21), SITE(143618), t229756, uint32_t(1)); }); });
(void)({ const Value t229757 = keep4_96132; set(land3_96131, NM(1118), t229757, SITE(143619)); t229757; });
(void)({ const Value t229758 = P15_96141; set(L5_96140, NM(193), t229758, SITE(143620)); t229758; });
(void)({ const Value t229759 = Q6_96142; set(L5_96140, NM(66), t229759, SITE(143621)); t229759; });
(void)({ const Value t229760 = S44_96143; set(L5_96140, NM(239), t229760, SITE(143622)); t229760; });
});
{
(void)({ const Value t229761 = K2_96130; ({ const Value t229762[] = {Value(n3_96124), Value(z_96123)}; invoke(t229761, NM(475), SITE(143623), t229762, uint32_t(2)); }); });
Value big4_96157 = ({ const Value t229764 = ({ Value t229763 = get(K2_96130, NM(508), SITE(143624)); element(t229763, add(get(q2_96121, NM(91), SITE(143625)), TX(498))); }); truthy(t229764) ? t229764 : faces3_96146; }); Value g_96158 = ({ const bool t229766 = (equal(element(get(q2_96121, NM(1575), SITE(143626)), 0.0), TX(2290)) && !equal(get(q2_96121, NM(91), SITE(143627)), TX(1985))); !t229766 ? Value(t229766) : element(big4_96157, std::floor(({ double t229765 = (num(add(get(q2_96121, NM(1137), SITE(143628)), Value(0.5))) / 4.0); (t229765 * num(lengthOf(big4_96157, SITE(143629)))); }))); });
if (truthy(({ const Value t229767 = g_96158; !truthy(t229767) ? t229767 : get(g_96158, NM(486), SITE(143630)); }))) {
{
(void)({ const Value t229768 = TX(13826); set(c2_96122, NM(27), t229768, SITE(143631)); t229768; });
double tall2_96159 = ({ Value t229773 = ({ const Value t229769 = K2_96130; ({ const Value t229770[] = {H7_96137, Value(z_96123)}; invoke(t229769, NM(524), SITE(143632), t229770, uint32_t(2)); }); }); (num(t229773) - num(({ const Value t229771 = K2_96130; ({ const Value t229772[] = {add(H7_96137, Value(high4_96126)), Value(z_96123)}; invoke(t229771, NM(524), SITE(143633), t229772, uint32_t(2)); }); }))); });
for (Walk t229774(get(g_96158, NM(486), SITE(143634))); t229774.next();) { Value l_96160 = t229774.now();
{
(void)({ const Value t229775 = c2_96122; invoke(t229775, NM(119), SITE(143635), nullptr, uint32_t(0)); });
(void)({ const Value t229776 = K2_96130; ({ const Value t229777[] = {c2_96122, l_96160, x_96138, y_96139, Value(tall2_96159)}; invoke(t229776, NM(509), SITE(143636), t229777, uint32_t(5)); }); });
(void)({ const Value t229778 = c2_96122; invoke(t229778, NM(204), SITE(143637), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// function 129280
Value w16057(const Call& c) { (void)c;   const Value id_96135 = c.fn->held_()[0]; const Value v_96136 = c.fn->held_()[1];   
return made(SHAPE(411), {id_96135, v_96136});
}
// needles 129942
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96237 = c[0]; Value K2_96238 = c[1]; Value k_96239 = c[2]; 
Value d_96240 = ({ const Value t229873 = get(sc_96237, NM(560), SITE(143722)); !t229873.none() ? t229873 : Value(200.0); });
(void)({ const Value t229881 = ({ const Value t229874[] = {get(K2_96238, NM(186), SITE(143723)), ({ const Value t229875[] = {G.STRAW3_4222, G.RAINS_4223, Value(({ Value t229878 = ({ const Value t229876[] = {d_96240, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229876, uint32_t(3)); }); (num(t229878) * (1.0 - num(({ const Value t229877[] = {d_96240, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229877, uint32_t(3)); })))); }))}; call(G.mixc7_4214, undefined, t229875, uint32_t(3)); }), Value(({ double t229880 = (0.85 * num(k_96239)); (t229880 * num(({ const Value t229879[] = {get(K2_96238, NM(675), SITE(143724)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229879, uint32_t(3)); }))); }))}; call(G.mixc7_4214, undefined, t229874, uint32_t(3)); }); set(K2_96238, NM(186), t229881, SITE(143725)); t229881; });
(void)({ const Value t229882 = K2_96238; const Value t229884 = get(t229882, NM(1413), SITE(143726)); const double t229885 = (num(t229884) * (1.0 - (0.8 * num(k_96239)))); set(t229882, NM(1413), Value(t229885), SITE(143727)); t229885; });
if (truthy(get(K2_96238, NM(1082), SITE(143728)))) {
(void)({ const Value t229887 = ({ const Value t229886[] = {get(K2_96238, NM(1082), SITE(143729)), G.CHIR_4224, k_96239}; call(G.mixc7_4214, undefined, t229886, uint32_t(3)); }); set(K2_96238, NM(1082), t229887, SITE(143730)); t229887; });
}
return undefined;
}
// function 131232
Value w16152(const Call& c) { (void)c;   const double o0_96580 = num(c.fn->held_()[0]); const double o1_96581 = num(c.fn->held_()[1]); const Value T6_96567 = c.fn->held_()[2];  Value s2_96588 = c[0]; 
return ({ const Value t230332 = listed({Value(o0_96580), Value(o1_96581)}); ({ const Value t230333[] = {Value(function(w16153, "", 1, {T6_96567, s2_96588}, 2))}; invoke(t230332, NM(16), SITE(143935), t230333, uint32_t(1)); }); });
}
// plane 131300
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96676 = c[0]; Value sc_96677 = c[1]; Value L5_96678 = c[2]; Value i_96679 = c[3]; 
const Value t230494 = T6_96676; needObject(t230494); Value a2_96680 = get(t230494, NM(60), SITE(144053)); Value box11_96681 = get(t230494, NM(488), SITE(144054)); Value m3_96682 = get(i_96679, NM(103), SITE(144055)); Value W9_96683 = G.PLANE_1244; Value ochre_96684 = G.PLASTER_1262; Value white2_96685 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96686 = listed({get(W9_96683, NM(6), SITE(144056)), Value(6.4), Value(11.0), get(W9_96683, NM(390), SITE(144057))}); Value y_96689 = get(W9_96683, NM(176), SITE(144058));
for (Walk t230495(listed({Value((-1.0)), Value(1.0)})); t230495.next();) { Value e_96695 = t230495.now();
{
{ double n3_96698 = 0.0;
for (; (n3_96698 < 3.0); (n3_96698 = (n3_96698 + 1.0))) {
{
Value p_96699 = element(X_96686, n3_96698); Value q2_96700 = element(X_96686, (n3_96698 + 1.0)); const Value t230497 = listOf((less(e_96695, Value(0.0), 1) ? listed({p_96699, q2_96700}) : listed({q2_96700, p_96699}))); Value s2_96701 = element(t230497, 0.0); Value t_96702 = element(t230497, 1.0); Value S44_96703 = add(m3_96682, Value((num(e_96695) * num(s2_96701)))); Value V5_96704 = add(m3_96682, Value((num(e_96695) * num(t_96702))));
(void)({ const Value t230498 = L5_96678; ({ const Value t230499[] = {({ const Value t230500[] = {S44_96703, f16166(s2_96701, W9_96683), f16168(s2_96701, y_96689, W9_96683)}; call(a2_96680, undefined, t230500, uint32_t(3)); }), ({ const Value t230501[] = {S44_96703, f16167(s2_96701, W9_96683), f16168(s2_96701, y_96689, W9_96683)}; call(a2_96680, undefined, t230501, uint32_t(3)); }), ({ const Value t230502[] = {V5_96704, f16167(t_96702, W9_96683), f16168(t_96702, y_96689, W9_96683)}; call(a2_96680, undefined, t230502, uint32_t(3)); }), ({ const Value t230503[] = {V5_96704, f16166(t_96702, W9_96683), f16168(t_96702, y_96689, W9_96683)}; call(a2_96680, undefined, t230503, uint32_t(3)); }), ({ const Value t230504 = sc_96677; ({ const Value t230505[] = {ochre_96684}; invoke(t230504, NM(512), SITE(144059), t230505, uint32_t(1)); }); }), Value(3.0)}; invoke(t230498, NM(767), SITE(144060), t230499, uint32_t(6)); }); });
(void)({ const Value t230506[] = {T6_96676, L5_96678, m3_96682, listed({listed({Value((num(e_96695) * num(t_96702))), f16166(t_96702, W9_96683)}), listed({Value((num(e_96695) * num(t_96702))), f16167(t_96702, W9_96683)}), listed({Value((num(e_96695) * num(s2_96701))), f16167(s2_96701, W9_96683)}), listed({Value((num(e_96695) * num(s2_96701))), f16166(s2_96701, W9_96683)})}), Value(function(w16169, "", 0, {y_96689}, 2)), ochre_96684, listed({Value((-num(get(W9_96683, NM(390), SITE(144061))))), get(W9_96683, NM(390), SITE(144062)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4300, undefined, t230506, uint32_t(8)); });
(void)({ const Value t230507 = L5_96678; ({ const Value t230508[] = {({ const Value t230509[] = {V5_96704, f16166(t_96702, W9_96683), y_96689}; call(a2_96680, undefined, t230509, uint32_t(3)); }), ({ const Value t230510[] = {S44_96703, f16166(s2_96701, W9_96683), y_96689}; call(a2_96680, undefined, t230510, uint32_t(3)); }), ({ const Value t230511[] = {S44_96703, f16166(s2_96701, W9_96683), f16168(s2_96701, y_96689, W9_96683)}; call(a2_96680, undefined, t230511, uint32_t(3)); }), ({ const Value t230512[] = {V5_96704, f16166(t_96702, W9_96683), f16168(t_96702, y_96689, W9_96683)}; call(a2_96680, undefined, t230512, uint32_t(3)); }), ({ const Value t230513[] = {ochre_96684, Value(0.86)}; call(G.dim7_4295, undefined, t230513, uint32_t(2)); }), Value(3.0)}; invoke(t230507, NM(767), SITE(144063), t230508, uint32_t(6)); }); });
(void)({ const Value t230514 = L5_96678; ({ const Value t230515[] = {({ const Value t230516[] = {V5_96704, Value((num(f16166(t_96702, W9_96683)) - 0.02)), add(y_96689, Value(0.1))}; call(a2_96680, undefined, t230516, uint32_t(3)); }), ({ const Value t230517[] = {S44_96703, Value((num(f16166(s2_96701, W9_96683)) - 0.02)), add(y_96689, Value(0.1))}; call(a2_96680, undefined, t230517, uint32_t(3)); }), ({ const Value t230518[] = {S44_96703, Value((num(f16166(s2_96701, W9_96683)) - 0.02)), add(y_96689, Value(0.2))}; call(a2_96680, undefined, t230518, uint32_t(3)); }), ({ const Value t230519[] = {V5_96704, Value((num(f16166(t_96702, W9_96683)) - 0.02)), add(y_96689, Value(0.2))}; call(a2_96680, undefined, t230519, uint32_t(3)); }), white2_96685, Value(3.0)}; invoke(t230514, NM(767), SITE(144064), t230515, uint32_t(6)); }); });
(void)({ const Value t230520 = L5_96678; ({ const Value t230521[] = {({ const Value t230522[] = {S44_96703, f16167(s2_96701, W9_96683), y_96689}; call(a2_96680, undefined, t230522, uint32_t(3)); }), ({ const Value t230523[] = {V5_96704, f16167(t_96702, W9_96683), y_96689}; call(a2_96680, undefined, t230523, uint32_t(3)); }), ({ const Value t230524[] = {V5_96704, f16167(t_96702, W9_96683), f16168(t_96702, y_96689, W9_96683)}; call(a2_96680, undefined, t230524, uint32_t(3)); }), ({ const Value t230525[] = {S44_96703, f16167(s2_96701, W9_96683), f16168(s2_96701, y_96689, W9_96683)}; call(a2_96680, undefined, t230525, uint32_t(3)); }), ({ const Value t230526[] = {ochre_96684, Value(0.9)}; call(G.dim7_4295, undefined, t230526, uint32_t(2)); }), Value(3.0)}; invoke(t230520, NM(767), SITE(144065), t230521, uint32_t(6)); }); });
}
} }
Value x_96696 = add(m3_96682, Value((num(e_96695) * num(get(W9_96683, NM(390), SITE(144066)))))); Value o_96697 = listed({f16166(get(W9_96683, NM(390), SITE(144067)), W9_96683), f16167(get(W9_96683, NM(390), SITE(144068)), W9_96683)});
(void)({ const Value t230527 = L5_96678; ({ Arr* t230528 = array(3); spread(t230528, (less(e_96695, Value(0.0), 0) ? listed({({ const Value t230529[] = {x_96696, element(o_96697, 0.0), y_96689}; call(a2_96680, undefined, t230529, uint32_t(3)); }), ({ const Value t230530[] = {x_96696, element(o_96697, 1.0), y_96689}; call(a2_96680, undefined, t230530, uint32_t(3)); }), ({ const Value t230531[] = {x_96696, element(o_96697, 1.0), add(y_96689, get(W9_96683, NM(278), SITE(144069)))}; call(a2_96680, undefined, t230531, uint32_t(3)); }), ({ const Value t230532[] = {x_96696, element(o_96697, 0.0), add(y_96689, get(W9_96683, NM(278), SITE(144070)))}; call(a2_96680, undefined, t230532, uint32_t(3)); })}) : listed({({ const Value t230533[] = {x_96696, element(o_96697, 1.0), y_96689}; call(a2_96680, undefined, t230533, uint32_t(3)); }), ({ const Value t230534[] = {x_96696, element(o_96697, 0.0), y_96689}; call(a2_96680, undefined, t230534, uint32_t(3)); }), ({ const Value t230535[] = {x_96696, element(o_96697, 0.0), add(y_96689, get(W9_96683, NM(278), SITE(144071)))}; call(a2_96680, undefined, t230535, uint32_t(3)); }), ({ const Value t230536[] = {x_96696, element(o_96697, 1.0), add(y_96689, get(W9_96683, NM(278), SITE(144072)))}; call(a2_96680, undefined, t230536, uint32_t(3)); })}))); t230528->push((less(e_96695, Value(0.0), 0) ? ochre_96684 : ({ const Value t230537[] = {ochre_96684, Value(0.7)}; call(G.dim7_4295, undefined, t230537, uint32_t(2)); }))); t230528->push(Value(3.0)); const Value t230528r = invoke(t230527, NM(767), SITE(144073), t230528->a, uint32_t(t230528->n)); keep(t230528); t230528r; }); });
}
}
(void)({ const Value t230538[] = {Value((num(m3_96682) - num(get(W9_96683, NM(6), SITE(144074))))), add(m3_96682, get(W9_96683, NM(6), SITE(144075))), Value(6.4), Value(27.3), Value((num(y_96689) - 0.1)), add(y_96689, Value(1.7)), ochre_96684}; call(box11_96681, undefined, t230538, uint32_t(7)); });
(void)({ const Value t230539[] = {T6_96676, L5_96678, m3_96682, listed({listed({get(W9_96683, NM(6), SITE(144076)), Value(6.4)}), listed({get(W9_96683, NM(6), SITE(144077)), Value(27.3)}), listed({Value((-num(get(W9_96683, NM(6), SITE(144078))))), Value(27.3)}), listed({Value((-num(get(W9_96683, NM(6), SITE(144079))))), Value(6.4)})}), Value(function(w16170, "", 0, {y_96689}, 2)), ochre_96684, listed({Value((-num(get(W9_96683, NM(390), SITE(144080))))), get(W9_96683, NM(390), SITE(144081)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230539, uint32_t(7)); });
for (Walk t230540(listed({Value((-num(get(W9_96683, NM(766), SITE(144082))))), get(W9_96683, NM(766), SITE(144083))})); t230540.next();) { Value x_96707 = t230540.now();
(void)({ const Value t230541[] = {Value((num(add(m3_96682, x_96707)) - 0.25)), add(add(m3_96682, x_96707), Value(0.25)), Value((G.P13_4294 - 0.25)), Value((G.P13_4294 + 0.25)), Value(0.15), Value((num(y_96689) - 0.1)), ochre_96684}; call(box11_96681, undefined, t230541, uint32_t(7)); });
}
(void)({ const Value t230542[] = {Value((num(m3_96682) - num(get(W9_96683, NM(6), SITE(144084))))), add(m3_96682, get(W9_96683, NM(6), SITE(144085))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96689) - 0.1)), ochre_96684}; call(box11_96681, undefined, t230542, uint32_t(7)); });
for (Walk t230543(listed({Value(0.35), Value(0.8), Value(1.25)})); t230543.next();) { Value h4_96708 = t230543.now();
(void)({ const Value t230544[] = {T6_96676, L5_96678, Value(((num(m3_96682) - num(get(W9_96683, NM(6), SITE(144086)))) - 0.03)), add(add(m3_96682, get(W9_96683, NM(6), SITE(144087))), Value(0.03)), Value(6.37), Value(27.3), add(y_96689, h4_96708), add(add(y_96689, h4_96708), Value(0.1)), white2_96685}; call(G.ring4_4308, undefined, t230544, uint32_t(9)); });
}
Value nose2_96690 = listed({listed({Value((-num(get(W9_96683, NM(6), SITE(144088))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96683, NM(6), SITE(144089)), Value(6.4)})});
{ double n3_96709 = 0.0;
for (; (n3_96709 < 4.0); (n3_96709 = (n3_96709 + 1.0))) {
{
const Value t230546 = listOf(element(nose2_96690, n3_96709)); Value p_96710 = element(t230546, 0.0); Value o_96711 = element(t230546, 1.0); const Value t230547 = listOf(element(nose2_96690, (n3_96709 + 1.0))); Value q2_96712 = element(t230547, 0.0); Value r4_96713 = element(t230547, 1.0); Value k_96714 = ({ Value t230548 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t230548, n3_96709); });
(void)f16171((-0.1), 1.7, ({ const Value t230549[] = {ochre_96684, k_96714}; call(G.dim7_4295, undefined, t230549, uint32_t(2)); }), MISSING, L5_96678, a2_96680, m3_96682, q2_96712, r4_96713, y_96689, p_96710, o_96711);
(void)f16171(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96678, a2_96680, m3_96682, q2_96712, r4_96713, y_96689, p_96710, o_96711);
(void)({ const Value t230550 = L5_96678; ({ const Value t230551[] = {({ const Value t230552[] = {add(m3_96682, p_96710), o_96711, add(y_96689, Value(1.7))}; call(a2_96680, undefined, t230552, uint32_t(3)); }), ({ const Value t230553[] = {add(m3_96682, p_96710), Value(6.4), add(y_96689, Value(1.7))}; call(a2_96680, undefined, t230553, uint32_t(3)); }), ({ const Value t230554[] = {add(m3_96682, q2_96712), Value(6.4), add(y_96689, Value(1.7))}; call(a2_96680, undefined, t230554, uint32_t(3)); }), ({ const Value t230555[] = {add(m3_96682, q2_96712), r4_96713, add(y_96689, Value(1.7))}; call(a2_96680, undefined, t230555, uint32_t(3)); }), ({ const Value t230556 = sc_96677; ({ const Value t230557[] = {ochre_96684}; invoke(t230556, NM(512), SITE(144090), t230557, uint32_t(1)); }); }), Value(3.0)}; invoke(t230550, NM(767), SITE(144091), t230551, uint32_t(6)); }); });
(void)({ const Value t230558[] = {T6_96676, L5_96678, m3_96682, listed({listed({q2_96712, r4_96713}), listed({q2_96712, Value(6.4)}), listed({p_96710, Value(6.4)}), listed({p_96710, o_96711})}), Value(function(w16172, "", 0, {y_96689}, 2)), ochre_96684, listed({Value((-num(get(W9_96683, NM(390), SITE(144092))))), get(W9_96683, NM(390), SITE(144093)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230558, uint32_t(7)); });
}
} }
Value c0_96691 = add(y_96689, Value(1.7)); Value c1_96692 = add(c0_96691, Value(2.0));
(void)({ const Value t230559[] = {Value((num(m3_96682) - 3.0)), add(m3_96682, Value(3.0)), Value(8.2), Value(14.0), c0_96691, c1_96692, ochre_96684}; call(box11_96681, undefined, t230559, uint32_t(7)); });
(void)({ const Value t230560[] = {T6_96676, L5_96678, Value((num(m3_96682) - 3.03)), add(m3_96682, Value(3.03)), Value(8.17), Value(12.6), add(c0_96691, Value(0.7)), add(c0_96691, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4308, undefined, t230560, uint32_t(9)); });
{

(void)({ Value t230561 = listed({Value((-3.04)), Value(8.16)}); f16173(t230561, listed({Value((-3.04)), Value(12.6)}), L5_96678, a2_96680, m3_96682, c0_96691); });
(void)({ Value t230562 = listed({Value(3.04), Value(8.16)}); f16173(t230562, listed({Value((-3.04)), Value(8.16)}), L5_96678, a2_96680, m3_96682, c0_96691); });
}
for (Walk t230563(listed({Value(0.45), Value(1.7)})); t230563.next();) { Value h4_96723 = t230563.now();
(void)({ const Value t230564[] = {T6_96676, L5_96678, Value((num(m3_96682) - 3.04)), add(m3_96682, Value(3.04)), Value(8.16), Value(14.0), add(c0_96691, h4_96723), add(add(c0_96691, h4_96723), Value(0.1)), white2_96685}; call(G.ring4_4308, undefined, t230564, uint32_t(9)); });
}
for (Walk t230565(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t230565.next();) { const Value t230566 = listOf(t230565.now()); Value o0_96724 = element(t230566, 0.0); Value o1_96725 = element(t230566, 1.0); Value h4_96726 = element(t230566, 2.0);
(void)({ const Value t230567[] = {Value((num(m3_96682) - 0.7)), add(m3_96682, Value(0.7)), o0_96724, o1_96725, Value((num(c1_96692) - 0.1)), add(add(y_96689, h4_96726), Value(1.7)), ochre_96684}; call(box11_96681, undefined, t230567, uint32_t(7)); });
}
for (Walk t230568(listed({Value(10.9), Value(12.3)})); t230568.next();) { Value o_96727 = t230568.now();
(void)({ const Value t230569[] = {Value((num(m3_96682) - 0.05)), add(m3_96682, Value(0.05)), Value((num(o_96727) - 0.05)), add(o_96727, Value(0.05)), add(y_96689, Value(9.9)), add(y_96689, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96681, undefined, t230569, uint32_t(7)); });
}
for (Walk t230570(listed({Value(11.5), Value(10.9)})); t230570.next();) { Value q2_96728 = t230570.now();
(void)({ const Value t230571 = L5_96678; ({ const Value t230572[] = {({ const Value t230573[] = {Value((num(m3_96682) - 0.72)), Value(10.6), Value((num(add(y_96689, q2_96728)) - 2.0))}; call(a2_96680, undefined, t230573, uint32_t(3)); }), ({ const Value t230574[] = {Value((num(m3_96682) - 0.72)), Value(12.6), Value((num(add(y_96689, q2_96728)) - 2.0))}; call(a2_96680, undefined, t230574, uint32_t(3)); }), ({ const Value t230575[] = {Value((num(m3_96682) - 0.72)), Value(12.6), Value((num(add(y_96689, q2_96728)) - 1.9))}; call(a2_96680, undefined, t230575, uint32_t(3)); }), ({ const Value t230576[] = {Value((num(m3_96682) - 0.72)), Value(10.6), Value((num(add(y_96689, q2_96728)) - 1.9))}; call(a2_96680, undefined, t230576, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4297)}; invoke(t230571, NM(767), SITE(144094), t230572, uint32_t(6)); }); });
}
return y_96689;
}
// tube 131436
Value w16180(const Call& c) { (void)c;     Value T6_96767 = c[0]; Value sc_96768 = c[1]; Value L5_96769 = c[2]; Value i_96770 = c[3]; 
const Value t230631 = T6_96767; needObject(t230631); Value box11_96771 = get(t230631, NM(488), SITE(144116)); double s2_96772 = (num(get(i_96770, NM(103), SITE(144117))) - 2.6);
(void)({ const Value t230632[] = {Value((s2_96772 + 0.4)), Value((s2_96772 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96771, undefined, t230632, uint32_t(7)); });
return undefined;
}
// stream 131449
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value l_96780 = c[0]; 
double s2_96781 = (-12.2); double t_96782 = (-5.8); Value cream_96783 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t230639[] = {l_96780, Value(s2_96781), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96783}; call(G.onEnd_4310, undefined, t230639, uint32_t(7)); });
(void)({ const Value t230640[] = {l_96780, Value(s2_96781), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4310, undefined, t230640, uint32_t(8)); });
(void)({ const Value t230641[] = {l_96780, Value(t_96782), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96783}; call(G.onEnd_4310, undefined, t230641, uint32_t(7)); });
for (Walk t230642(listed({listed({Value(s2_96781), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96781), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96782), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96782), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t230642.next();) { const Value t230643 = listOf(t230642.now()); Value o_96784 = element(t230643, 0.0); Value y_96785 = element(t230643, 1.0); Value w_96786 = element(t230643, 2.0); Value c2_96787 = element(t230643, 3.0);
(void)({ const Value t230644[] = {l_96780, o_96784, Value(27.4), y_96785, w_96786, Value(0.13), c2_96787, Value(0.07)}; call(G.onEnd_4310, undefined, t230644, uint32_t(8)); });
}
return undefined;
}
// mix33 131892
Value w16222(const Call& c) { (void)c;     Value a2_96997 = c[0]; Value b_96998 = c[1]; Value t_96999 = c[2]; 
return ({ const Value t230970 = a2_96997; ({ const Value t230971[] = {Value(function(w16223, "", 2, {b_96998, t_96999}, 2))}; invoke(t230970, NM(16), SITE(144326), t230971, uint32_t(1)); }); });
}
// place9 131922
Value f16227(double X_97024, Value h4_97015, Value l_97014, double end2_97020, Value T6_97009, Value o_97019, Value E2_97010) { Globals& G = *now_; 
double k_97025 = std::floor((X_97024 / 100.0)); Value H7_97026 = ({ const Value t231013 = h4_97015; ({ const Value t231014[] = {Value(k_97025)}; invoke(t231013, NM(75), SITE(144393), t231014, uint32_t(1)); }); });
if ((!truthy(H7_97026) || (std::fabs((X_97024 - num(get(l_97014, NM(103), SITE(144394))))) > end2_97020))) {
return null;
}
double u_97027 = ((X_97024 - (k_97025 * 100.0)) / G.PACE3_4339); double i_97028 = Jmin((num(lengthOf(H7_97026, SITE(144395))) - 2.0), std::floor(u_97027)); Value p_97029 = ({ const Value t231015 = T6_97009; ({ const Value t231016[] = {Value(X_97024), Value(object())}; invoke(t231015, NM(81), SITE(144396), t231016, uint32_t(2)); }); }); Value b_97030 = ({ const Value t231017 = T6_97009; ({ const Value t231018[] = {p_97029, Value(X_97024), o_97019}; invoke(t231017, NM(2467), SITE(144397), t231018, uint32_t(3)); }); });
return listed({Value(({ Value t231020 = ({ Value t231019 = get(p_97029, NM(7), SITE(144398)); add(t231019, element(b_97030, 0.0)); }); (num(t231020) - num(element(E2_97010, 0.0))); })), Value(({ Value t231022 = add(({ const Value t231021[] = {element(H7_97026, i_97028), element(H7_97026, (i_97028 + 1.0)), Value((u_97027 - i_97028))}; call(G.mix3_265, undefined, t231021, uint32_t(3)); }), Value(0.16)); (num(t231022) - num(element(E2_97010, 1.0))); })), Value(({ Value t231024 = ({ Value t231023 = get(p_97029, NM(522), SITE(144399)); add(t231023, element(b_97030, 1.0)); }); (num(t231024) - num(element(E2_97010, 2.0))); }))});
}
// function 131960
Value w16232(const Call& c) { (void)c;   const double len3_97067 = num(c.fn->held_()[0]);  Value v_97090 = c[0]; 
return Value((num(v_97090) / len3_97067));
}
// tent 133136
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97389 = c[0]; Value d_97390 = c[1]; Value w_97391 = c[2]; Value c2_97392 = c[3]; Value t231483 = c[4]; if (t231483.undef()) t231483 = Value(3.0); Value deep4_97393 = t231483; 
(void)({ const Value t231484 = self; ({ const Value t231485[] = {X_97389, d_97390}; invoke(t231484, NM(81), SITE(144645), t231485, uint32_t(2)); }); });
for (Walk t231486(listed({add(X_97389, Value(0.05)), Value((num(add(X_97389, w_97391)) - 0.05))})); t231486.next();) { Value q2_97394 = t231486.now();
for (Walk t231487(listed({d_97390, add(d_97390, deep4_97393)})); t231487.next();) { Value e_97395 = t231487.now();
(void)({ const Value t231488 = self; ({ const Value t231489[] = {q2_97394, e_97395, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4392, NM(1848), SITE(144646))}; invoke(t231488, NM(700), SITE(144647), t231489, uint32_t(6)); }); });
}
}
(void)({ const Value t231490 = self; ({ const Value t231491[] = {Value((num(X_97389) - 0.1)), add(add(X_97389, w_97391), Value(0.1)), Value((num(d_97390) - 0.1)), add(d_97390, Value((num(deep4_97393) / 2.0))), Value(2.15), Value(2.95), c2_97392}; invoke(t231490, NM(675), SITE(144648), t231491, uint32_t(7)); }); });
(void)({ const Value t231492 = self; ({ const Value t231493[] = {Value((num(X_97389) - 0.1)), add(add(X_97389, w_97391), Value(0.1)), add(add(d_97390, deep4_97393), Value(0.1)), add(d_97390, Value((num(deep4_97393) / 2.0))), Value(2.15), Value(2.95), ({ const Value t231494[] = {c2_97392, Value(0.8)}; call(G.dim10_4391, undefined, t231494, uint32_t(2)); })}; invoke(t231492, NM(675), SITE(144649), t231493, uint32_t(7)); }); });
(void)({ const Value t231495 = self; ({ const Value t231496[] = {Value((num(X_97389) - 0.1)), add(add(X_97389, w_97391), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97390) - 0.1)), ({ const Value t231497[] = {c2_97392, Value(0.88)}; call(G.dim10_4391, undefined, t231497, uint32_t(2)); })}; invoke(t231495, NM(568), SITE(144650), t231496, uint32_t(6)); }); });
for (Walk t231498(listed({Value((num(X_97389) - 0.1)), add(add(X_97389, w_97391), Value(0.1))})); t231498.next();) { Value q2_97396 = t231498.now();
(void)({ const Value t231499 = self; ({ const Value t231500[] = {listed({listed({q2_97396, Value(2.15), Value((num(d_97390) - 0.1))}), listed({q2_97396, Value(2.15), add(add(d_97390, deep4_97393), Value(0.1))}), listed({q2_97396, Value(2.95), add(d_97390, Value((num(deep4_97393) / 2.0)))}), listed({q2_97396, Value(2.95), add(d_97390, Value((num(deep4_97393) / 2.0)))})}), ({ const Value t231501[] = {c2_97392, Value(0.7)}; call(G.dim10_4391, undefined, t231501, uint32_t(2)); })}; invoke(t231499, NM(169), SITE(144651), t231500, uint32_t(2)); }); });
}
return undefined;
}
// truck 133164
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97412 = c[0]; Value d_97413 = c[1]; Value c2_97414 = c[2]; 
(void)({ const Value t231545 = self; ({ const Value t231546[] = {X_97412, d_97413}; invoke(t231545, NM(81), SITE(144678), t231546, uint32_t(2)); }); });
(void)({ const Value t231547 = self; ({ const Value t231548[] = {X_97412, d_97413, c2_97414, Value(6.2), Value(2.75)}; invoke(t231547, NM(1843), SITE(144679), t231548, uint32_t(5)); }); });
(void)({ const Value t231549 = self; ({ const Value t231550[] = {add(X_97412, Value(0.9)), add(X_97412, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97413) - 0.025)), ({ const Value t231551[] = {get(G.C2_4392, NM(65), SITE(144680)), Value(1.1)}; call(G.dim10_4391, undefined, t231551, uint32_t(2)); })}; invoke(t231549, NM(568), SITE(144681), t231550, uint32_t(6)); }); });
(void)({ const Value t231552 = self; ({ const Value t231553[] = {add(X_97412, Value(0.9)), add(X_97412, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97413) - 0.035)), get(G.C2_4392, NM(133), SITE(144682)), Value(2.0)}; invoke(t231552, NM(568), SITE(144683), t231553, uint32_t(7)); }); });
(void)({ const Value t231554 = self; ({ const Value t231555[] = {add(X_97412, Value(0.8)), add(X_97412, Value(3.8)), Value((num(d_97413) - 1.0)), Value((num(d_97413) - 0.02)), Value(2.3), Value(2.45), ({ const Value t231556[] = {({ const Value t231557 = self; ({ const Value t231558[] = {G.TENTS_4393}; invoke(t231557, NM(1137), SITE(144684), t231558, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4391, undefined, t231556, uint32_t(2)); })}; invoke(t231554, NM(675), SITE(144685), t231555, uint32_t(7)); }); });
(void)({ const Value t231559 = self; ({ const Value t231560[] = {add(X_97412, Value(0.8)), add(X_97412, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97413) - 0.22)), get(G.C2_4392, NM(1848), SITE(144686))}; invoke(t231559, NM(568), SITE(144687), t231560, uint32_t(6)); }); });
(void)({ const Value t231561 = self; ({ const Value t231562[] = {add(X_97412, Value(1.7)), add(d_97413, Value(0.1)), Value(0.92)}; invoke(t231561, NM(1785), SITE(144688), t231562, uint32_t(3)); }); });
(void)({ const Value t231563 = get(self, NM(197), SITE(144689)); ({ const Value t231564[] = {made(SHAPE(2253), {add(X_97412, Value(2.3)), Value((num(d_97413) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t231563, NM(2), SITE(144690), t231564, uint32_t(1)); }); });
return undefined;
}
// line10 133754
Value f16351(Value X_97884, Value Y_97885, double d_97886, double y02_97887, double y12_97888, double sag_97889, double w_97890, Value c2_97891, Value K2_97853) { 
double m3_97892 = (num(add(X_97884, Y_97885)) / 2.0); double y_97893 = (((y02_97887 + y12_97888) / 2.0) - sag_97889);
(void)({ const Value t232478 = K2_97853; ({ const Value t232479[] = {X_97884, Value(y02_97887), Value(d_97886), Value(m3_97892), Value(y_97893), Value(d_97886), Value(w_97890), c2_97891}; invoke(t232478, NM(146), SITE(145097), t232479, uint32_t(8)); }); });
(void)({ const Value t232480 = K2_97853; ({ const Value t232481[] = {Value(m3_97892), Value(y_97893), Value(d_97886), Y_97885, Value(y12_97888), Value(d_97886), Value(w_97890), c2_97891}; invoke(t232480, NM(146), SITE(145098), t232481, uint32_t(8)); }); });
return undefined;
}
// function 135140
Value w16432(const Call& c) { (void)c;     Value q2_98327 = c[0]; 
return get(q2_98327, NM(725), SITE(145866));
}
// bay3 135519
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value d_98386 = c[0]; 
return ({ const Value t234074[] = {Value((66.0 - num(({ const Value t234075[] = {d_98386}; call(G.abs9_4457, undefined, t234075, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t234074, uint32_t(3)); });
}
// function 135951
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98484 = c[0]; Value p_98485 = c[1]; 
double w_98486 = (0.75 + (0.5 * num(({ const Value t234234[] = {p_98485, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t234234, uint32_t(3)); })))); Value P15_98488 = listed({listed({Value((-w_98486)), Value(0.0)}), listed({Value((((-w_98486) * 0.92) * f16477(1.0, p_98485))), Value((0.42 * f16477(2.0, p_98485)))}), listed({Value(((-w_98486) * 0.45)), Value((0.86 * f16477(3.0, p_98485)))}), listed({Value((w_98486 * 0.25)), Value(0.98)}), listed({Value((w_98486 * 0.82)), Value((0.62 * f16477(4.0, p_98485)))}), listed({Value(w_98486), Value(0.16)}), listed({Value((w_98486 * 0.94)), Value(0.0)})});
(void)({ const Value t234235 = c2_98484; invoke(t234235, NM(119), SITE(146047), nullptr, uint32_t(0)); });
(void)({ const Value t234236 = P15_98488; ({ const Value t234237[] = {Value(function(w16478, "", 2, {c2_98484}, 2))}; invoke(t234236, NM(21), SITE(146048), t234237, uint32_t(1)); }); });
(void)({ const Value t234238 = c2_98484; invoke(t234238, NM(277), SITE(146049), nullptr, uint32_t(0)); });
(void)({ const Value t234239 = TX(13874); set(c2_98484, NM(27), t234239, SITE(146050)); t234239; });
(void)({ const Value t234240 = c2_98484; invoke(t234240, NM(204), SITE(146051), nullptr, uint32_t(0)); });
(void)({ const Value t234241 = c2_98484; invoke(t234241, NM(119), SITE(146052), nullptr, uint32_t(0)); });
(void)({ const Value t234242 = c2_98484; ({ Arr* t234243 = array(1); spread(t234243, element(P15_98488, 1.0)); const Value t234243r = invoke(t234242, NM(326), SITE(146053), t234243->a, uint32_t(t234243->n)); keep(t234243); t234243r; }); });
(void)({ const Value t234244 = c2_98484; ({ Arr* t234245 = array(1); spread(t234245, element(P15_98488, 2.0)); const Value t234245r = invoke(t234244, NM(276), SITE(146054), t234245->a, uint32_t(t234245->n)); keep(t234245); t234245r; }); });
(void)({ const Value t234246 = c2_98484; ({ Arr* t234247 = array(1); spread(t234247, element(P15_98488, 3.0)); const Value t234247r = invoke(t234246, NM(276), SITE(146055), t234247->a, uint32_t(t234247->n)); keep(t234247); t234247r; }); });
(void)({ const Value t234248 = c2_98484; ({ Arr* t234249 = array(1); spread(t234249, element(P15_98488, 4.0)); const Value t234249r = invoke(t234248, NM(276), SITE(146056), t234249->a, uint32_t(t234249->n)); keep(t234249); t234249r; }); });
(void)({ const Value t234250 = c2_98484; ({ const Value t234251[] = {Value((w_98486 * 0.3)), Value(0.62)}; invoke(t234250, NM(276), SITE(146057), t234251, uint32_t(2)); }); });
(void)({ const Value t234252 = c2_98484; ({ const Value t234253[] = {Value(((-w_98486) * 0.3)), Value(0.56)}; invoke(t234252, NM(276), SITE(146058), t234253, uint32_t(2)); }); });
(void)({ const Value t234254 = c2_98484; invoke(t234254, NM(277), SITE(146059), nullptr, uint32_t(0)); });
(void)({ const Value t234255 = TX(13875); set(c2_98484, NM(27), t234255, SITE(146060)); t234255; });
(void)({ const Value t234256 = c2_98484; invoke(t234256, NM(204), SITE(146061), nullptr, uint32_t(0)); });
(void)({ const Value t234257 = c2_98484; invoke(t234257, NM(119), SITE(146062), nullptr, uint32_t(0)); });
(void)({ const Value t234258 = c2_98484; ({ const Value t234259[] = {Value((w_98486 * 0.3)), Value(0.62)}; invoke(t234258, NM(326), SITE(146063), t234259, uint32_t(2)); }); });
(void)({ const Value t234260 = c2_98484; ({ Arr* t234261 = array(1); spread(t234261, element(P15_98488, 4.0)); const Value t234261r = invoke(t234260, NM(276), SITE(146064), t234261->a, uint32_t(t234261->n)); keep(t234261); t234261r; }); });
(void)({ const Value t234262 = c2_98484; ({ Arr* t234263 = array(1); spread(t234263, element(P15_98488, 5.0)); const Value t234263r = invoke(t234262, NM(276), SITE(146065), t234263->a, uint32_t(t234263->n)); keep(t234263); t234263r; }); });
(void)({ const Value t234264 = c2_98484; ({ Arr* t234265 = array(1); spread(t234265, element(P15_98488, 6.0)); const Value t234265r = invoke(t234264, NM(276), SITE(146066), t234265->a, uint32_t(t234265->n)); keep(t234265); t234265r; }); });
(void)({ const Value t234266 = c2_98484; ({ const Value t234267[] = {Value((w_98486 * 0.4)), Value(0.0)}; invoke(t234266, NM(276), SITE(146067), t234267, uint32_t(2)); }); });
(void)({ const Value t234268 = c2_98484; invoke(t234268, NM(277), SITE(146068), nullptr, uint32_t(0)); });
(void)({ const Value t234269 = TX(13876); set(c2_98484, NM(27), t234269, SITE(146069)); t234269; });
(void)({ const Value t234270 = c2_98484; invoke(t234270, NM(204), SITE(146070), nullptr, uint32_t(0)); });
return undefined;
}
// r4 135952
double f16477(double i_98489, Value p_98485) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t234271[] = {p_98485, Value(i_98489), Value(32.0)}; call(G.hash_268, undefined, t234271, uint32_t(3)); }))));
}
// function 136055
Value w16489(const Call& c) { (void)c;   const Value s2_98559 = c.fn->held_()[0];  Value i_98560 = c[0]; 
return Value((less(s2_98559, Value((num(get(i_98560, NM(103), SITE(146254))) - 6.0)), 1) && less(s2_98559, add(get(i_98560, NM(101), SITE(146255)), Value(6.0)), 0)));
}
// function 136413
Value w16563(const Call& c) { (void)c;   const Value fine2_98875 = c.fn->held_()[0];  Value f3_98915 = c[0]; 
return f16550(f3_98915, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98875);
}
// at19 136582
Value f16595(Value p_99152, Value o_99153, Value y_99154, Value pt_99135) { 
return ({ const Value t235414[] = {p_99152, o_99153, Value((num(y_99154) - num(get(p_99152, NM(552), SITE(146771)))))}; call(pt_99135, undefined, t235414, uint32_t(3)); });
}
Value w16595(const Call& c) { (void)c; const Value pt_99135 = c.fn->held_()[0]; return Value(f16595(c[0], c[1], c[2], pt_99135)); }
// function 136589
Value w16599(const Call& c) { (void)c;     Value f3_99158 = c[0]; 
return add(get(f3_99158, NM(770), SITE(146775)), Value(0.5));
}
// mine7 136702
bool f16626(Value X_99312, Value S03_99254, Value S110_99255) { 
return (less(X_99312, S03_99254, 3) && less(X_99312, S110_99255, 0));
}
// function 136724
Value w16633(const Call& c) { (void)c;     Value e_99350 = c[0]; 
return Value(({ Value t235642 = element(e_99350, 1.0); less(t235642, element(e_99350, 0.0), 1); }));
}
// dark4 137949
Value w16810(const Call& c) { (void)c;     Value c2_100192 = c[0]; Value k_100193 = c[1]; 
return ({ const Value t236838 = c2_100192; ({ const Value t236839[] = {Value(function(w16811, "", 1, {k_100193}, 2))}; invoke(t236838, NM(16), SITE(147916), t236839, uint32_t(1)); }); });
}
// sheet4 138460
Value w16815(const Call& c) { Globals& G = *now_; (void)c;     Value w_100207 = c[0]; Value h4_100208 = c[1]; 
double W9_100209 = Jmax(64.0, (std::ceil((num(w_100207) / 64.0)) * 64.0)); double H7_100210 = Jmax(64.0, (std::ceil((num(h4_100208) / 64.0)) * 64.0)); double k_100211 = ((W9_100209 * 4096.0) + H7_100210);
Value c2_100212 = ({ const Value t236863 = G.scratch_4546; ({ const Value t236864[] = {Value(k_100211)}; invoke(t236863, NM(75), SITE(147920), t236864, uint32_t(1)); }); });
if (!truthy(c2_100212)) {
{
Value e_100213 = ({ const Value t236865 = global(NM(5), SITE(147921)); ({ const Value t236866[] = {TX(19)}; invoke(t236865, NM(41), SITE(147922), t236866, uint32_t(1)); }); });
(void)({ const double t236867 = W9_100209; set(e_100213, NM(29), Value(t236867), SITE(147923)); t236867; });
(void)({ const double t236868 = H7_100210; set(e_100213, NM(42), Value(t236868), SITE(147924)); t236868; });
(void)({ const Value t236869 = G.scratch_4546; ({ const Value t236870[] = {Value(k_100211), (c2_100212 = ({ const Value t236871 = e_100213; ({ const Value t236872[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236871, NM(43), SITE(147925), t236872, uint32_t(2)); }); }))}; invoke(t236869, NM(76), SITE(147926), t236870, uint32_t(2)); }); });
}
}
return c2_100212;
}
// feet 138817
Value w16840(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8167;
}
// function 141280
Value w16958(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100619 = c.fn->held_()[0]; const Value z_100620 = c.fn->held_()[1];   
return ({ Value t237938 = get(self, NM(4), SITE(148729)); Value t237939 = get(self, NM(104), SITE(148730)); f817(t237938, t237939, X_100619, z_100620, get(self, NM(548), SITE(148731))); });
}
// span7 141851
Value w17043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_101130 = c.fn->held_()[0]; const Value w_101117 = c.fn->held_()[1]; const Value fine2_101115 = c.fn->held_()[2]; const Value D11_101114 = c.fn->held_()[3]; const Value side8_101183 = c.fn->held_()[4]; const Value lines7_101145 = c.fn->held_()[5]; const Value at19_101144 = c.fn->held_()[6]; const Value k_101111 = c.fn->held_()[7]; const Value seen4_101146 = c.fn->held_()[8]; const Value oy_101122 = c.fn->held_()[9];  Value p_101191 = c[0]; 
Value l_101192 = Value(array()); Value cut3_101193 = (truthy(M7_101130) ? null : ({ const Value t239321[] = {w_101117, get(p_101191, NM(103), SITE(149847))}; call(G.front5_4357, undefined, t239321, uint32_t(2)); })); Value dale_101194 = ({ const Value t239322[] = {w_101117, get(p_101191, NM(103), SITE(149848))}; call(G.at12_4212, undefined, t239322, uint32_t(2)); }); Value Q6_101195 = (truthy(fine2_101115) ? ({ const Value t239323 = self; ({ const Value t239324[] = {get(p_101191, NM(103), SITE(149849)), D11_101114}; invoke(t239323, NM(3507), SITE(149850), t239324, uint32_t(2)); }); }) : null);
double j__101196 = 0.0;
for (Walk t239325(D11_101114); t239325.next();) { Value d0_101198 = t239325.now();
{
Value d_101199 = ((equal(d0_101198, Value(1.7)) && !equal(cut3_101193, null)) ? ({ const Value t239326[] = {cut3_101193}; call(G.wing3_4356, undefined, t239326, uint32_t(1)); }) : d0_101198);
Value e_101200 = (less(side8_101183, Value(0.0), 0) ? get(p_101191, NM(768), SITE(149851)) : get(p_101191, NM(774), SITE(149852))); Value z_101201 = ({ const Value t239327 = self; ({ const Value t239328[] = {p_101191, Value((num(side8_101183) * num(add(e_101200, d_101199))))}; invoke(t239327, NM(776), SITE(149853), t239328, uint32_t(2)); }); });
Value h4_101202 = (truthy(({ const bool t239332 = (less(d_101199, Value(0.6), 0) && !truthy(dale_101194)); !t239332 ? Value(t239332) : ({ const Value t239331 = M7_101130; truthy(t239331) ? t239331 : Value(!truthy(get(p_101191, NM(1797), SITE(149856)))); }); })) ? Value((num(get(p_101191, NM(552), SITE(149854))) - 0.02)) : ({ const Value t239329 = self; ({ const Value t239330[] = {Q6_101195, side8_101183, Value(j__101196), p_101191, add(e_101200, d_101199), z_101201}; invoke(t239329, NM(423), SITE(149855), t239330, uint32_t(6)); }); })); Value wet7_101203 = null;
(j__101196 = (j__101196 + 1.0));
if (({ Value t239333 = h4_101202; less(t239333, Value((num(get(p_101191, NM(552), SITE(149857))) - 890.0)), 0); })) {
(void)(h4_101202 = Value((num(get(p_101191, NM(552), SITE(149858))) - 890.0)));
}
if (less(side8_101183, Value(0.0), 0)) {
{
(void)(wet7_101203 = ({ const Value t239334 = self; ({ const Value t239335[] = {get(p_101191, NM(103), SITE(149859)), z_101201, h4_101202, Value(true)}; invoke(t239334, NM(777), SITE(149860), t239335, uint32_t(4)); }); }));
if (truthy(({ const bool t239337 = (!equal(wet7_101203, null) && less(z_101201, Value(90.0), 0)); !t239337 ? Value(t239337) : ({ const Value t239336[] = {w_101117, get(p_101191, NM(103), SITE(149861))}; call(G.ditch_4690, undefined, t239336, uint32_t(2)); }); }))) {
(void)(wet7_101203 = null);
}
if (!equal(wet7_101203, null)) {
(void)(h4_101202 = wet7_101203);
}
}
} else {
if ((!truthy(M7_101130) && less(({ const Value t239338 = get(self, NM(104), SITE(149862)); ({ const Value t239339[] = {get(p_101191, NM(103), SITE(149863)), z_101201, Value(1.0)}; invoke(t239338, NM(531), SITE(149864), t239339, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_101203 = ({ const Value t239340 = self; ({ const Value t239341[] = {get(p_101191, NM(103), SITE(149865)), z_101201, h4_101202, Value(true)}; invoke(t239340, NM(777), SITE(149866), t239341, uint32_t(4)); }); }));
if (!equal(wet7_101203, null)) {
(void)(h4_101202 = wet7_101203);
}
}
}
}
if (truthy(({ const Value t239342 = get(p_101191, NM(1797), SITE(149867)); !truthy(t239342) ? t239342 : M7_101130; }))) {
{
(void)(h4_101202 = ({ const Value t239343 = get(self, NM(548), SITE(149868)); ({ const Value t239344[] = {M7_101130, p_101191, z_101201, d_101199, h4_101202}; invoke(t239343, NM(1469), SITE(149869), t239344, uint32_t(5)); }); }));
(void)(wet7_101203 = null);
}
} else {
if (truthy(({ const Value t239345 = get(p_101191, NM(1797), SITE(149870)); !truthy(t239345) ? t239345 : Value(less(d_101199, Value(60.0), 0)); }))) {
(void)(wet7_101203 = null);
} else {
if (truthy(({ const Value t239346 = M7_101130; !truthy(t239346) ? t239346 : Value(less(d_101199, Value(0.4), 1)); }))) {
{
(void)(h4_101202 = ({ const Value t239347 = get(self, NM(548), SITE(149871)); ({ const Value t239348[] = {M7_101130, p_101191, d_101199, h4_101202}; invoke(t239347, NM(627), SITE(149872), t239348, uint32_t(4)); }); }));
for (Walk t239349(get(M7_101130, NM(3439), SITE(149873))); t239349.next();) { Value q2_101207 = t239349.now();
if (({ double t239353 = ({ double t239352 = ({ Value t239350 = get(p_101191, NM(103), SITE(149874)); (num(t239350) - num(get(q2_101207, NM(331), SITE(149875)))); }); Jhypot(t239352, ({ Value t239351 = (less(side8_101183, Value(0.0), 0) ? z_101201 : Value((63.7 - num(z_101201)))); (num(t239351) - num(get(q2_101207, NM(1753), SITE(149876)))); })); }); (t239353 < (num(get(q2_101207, NM(329), SITE(149877))) - 5.0)); })) {
(void)(h4_101202 = Value((({ Value t239354 = h4_101202; Jmin(num(t239354), num(get(p_101191, NM(552), SITE(149878)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_101204 = ((((equal(wet7_101203, null) && !truthy(get(w_101117, NM(457), SITE(149886)))) && less(z_101201, Value(78.0), 1)) && !(less(side8_101183, Value(0.0), 0) && !equal(({ const Value t239361 = self; ({ const Value t239362[] = {get(p_101191, NM(103), SITE(149887)), z_101201, h4_101202}; invoke(t239361, NM(777), SITE(149888), t239362, uint32_t(3)); }); }), null))) ? ({ Value t239360 = ({ const Value t239355 = self; ({ const Value t239356[] = {get(p_101191, NM(103), SITE(149879)), z_101201, h4_101202, side8_101183}; invoke(t239355, NM(1118), SITE(149880), t239356, uint32_t(4)); }); }); (num(t239360) * (less(side8_101183, Value(0.0), 0) ? ({ double t239359 = f17042(get(p_101191, NM(103), SITE(149881)), z_101201, seen4_101146); (t239359 * num((truthy(lengthOf(lines7_101145, SITE(149885))) ? ({ const Value t239357 = get(self, NM(342), SITE(149882)); ({ const Value t239358[] = {lines7_101145, get(p_101191, NM(103), SITE(149883)), z_101201}; invoke(t239357, NM(294), SITE(149884), t239358, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_101204 > 0.0) && !truthy(M7_101130))) {
(void)(wo2_101204 = ({ double t239369 = wo2_101204; (t239369 * (1.0 - num(({ const Value t239363[] = {Value(({ Value t239368 = ({ const Value t239364 = get(self, NM(104), SITE(149889)); ({ const Value t239365[] = {Value((num(get(p_101191, NM(103), SITE(149890))) - 9.0)), z_101201, side8_101183}; invoke(t239364, NM(531), SITE(149891), t239365, uint32_t(3)); }); }); Jmax(num(t239368), num(({ const Value t239366 = get(self, NM(104), SITE(149892)); ({ const Value t239367[] = {add(get(p_101191, NM(103), SITE(149893)), Value(9.0)), z_101201, side8_101183}; invoke(t239366, NM(531), SITE(149894), t239367, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239363, uint32_t(3)); })))); }));
}
if ((wo2_101204 > 0.0)) {
(void)(h4_101202 = ({ Value t239372 = h4_101202; add(t239372, Value(({ double t239371 = wo2_101204; (t239371 * (6.5 + (7.0 * num(({ const Value t239370[] = {get(w_101117, NM(516), SITE(149895)), Value(78.0), Value(Jround(num(get(p_101191, NM(103), SITE(149896))))), Value(double(i32(num(z_101201)) | i32(0.0)))}; call(G.hash_268, undefined, t239370, uint32_t(4)); }))))); }))); }));
}
Value G23_101205 = ((equal(D11_101114, G.DALED_4709) && less(d_101199, Value(420.0), 0)) ? ({ const Value t239373 = self; ({ const Value t239374[] = {Q6_101195, side8_101183, Value((j__101196 - 1.0)), get(p_101191, NM(103), SITE(149897)), z_101201, d_101199}; invoke(t239373, NM(1073), SITE(149898), t239374, uint32_t(6)); }); }) : null); Value v_101206 = (truthy(G23_101205) ? element(G23_101205, 0.0) : (equal(D11_101114, G.DALED_4709) ? ({ const Value t239375 = get(self, NM(104), SITE(149899)); ({ const Value t239376[] = {get(p_101191, NM(103), SITE(149900)), z_101201, side8_101183}; invoke(t239375, NM(531), SITE(149901), t239376, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t239377 = l_101192; ({ const Value t239378[] = {made(SHAPE(2322), {({ double t239379 = (num(side8_101183) * num(add(e_101200, d_101199))); f17038(p_101191, Value(t239379), h4_101202, oy_101122); }), h4_101202, wet7_101203, z_101201, d_101199, get(p_101191, NM(103), SITE(149902)), Value(wo2_101204), v_101206, (truthy(G23_101205) ? element(G23_101205, 5.0) : Value(0.0)), G23_101205})}; invoke(t239377, NM(2), SITE(149903), t239378, uint32_t(1)); }); });
if ((equal(d0_101198, Value(1.7)) && !equal(cut3_101193, null))) {
{
Value q2_101208 = element(l_101192, (num(lengthOf(l_101192, SITE(149904))) - 1.0));
(void)({ const Value t239382 = ({ Obj* t239380 = object(3); copyInto(t239380, q2_101208); t239380->put(NM(140), Value((num(get(p_101191, NM(552), SITE(149905))) - 0.04))); t239380->put(NM(124), ({ double t239381 = (num(side8_101183) * num(add(e_101200, d_101199))); f17038(p_101191, Value(t239381), Value((num(get(p_101191, NM(552), SITE(149906))) - 0.04)), oy_101122); })); Value{t239380}; }); set(q2_101208, NM(433), t239382, SITE(149907)); t239382; });
}
}
}
}
Value m__101197 = (equal(D11_101114, G.DALED_4709) ? ({ const Value t239383 = self; ({ const Value t239384[] = {get(p_101191, NM(103), SITE(149908)), k_101111}; invoke(t239383, NM(1991), SITE(149909), t239384, uint32_t(2)); }); }) : Value(0.0));
if (less(m__101197, Value(0.0), 1)) {
{
{ double j_101209 = 0.0;
for (; ({ double t239386 = j_101209; less(Value(t239386), lengthOf(D11_101114, SITE(149910)), 0); }); (j_101209 = (j_101209 + 1.0))) {
if (truthy(({ Value t239387 = G.MORE_4710; element(t239387, j_101209); }))) {
{
const Value t239389 = listOf(({ Value t239388 = G.MORE_4710; element(t239388, j_101209); })); Value i0_101210 = element(t239389, 0.0); Value i1_101211 = element(t239389, 1.0); Value u_101212 = element(t239389, 2.0); Value a2_101213 = element(l_101192, i0_101210); Value b_101214 = element(l_101192, i1_101211); Value q2_101215 = element(l_101192, j_101209);
if ((less(m__101197, Value(1.0), 0) && ((!equal(get(q2_101215, NM(729), SITE(149911)), null) || !equal(get(a2_101213, NM(729), SITE(149912)), null)) || !equal(get(b_101214, NM(729), SITE(149913)), null)))) {
continue;
}
(void)({ const Value t239392 = ({ const Value t239390[] = {get(q2_101215, NM(140), SITE(149914)), ({ const Value t239391[] = {get(a2_101213, NM(140), SITE(149915)), get(b_101214, NM(140), SITE(149916)), u_101212}; call(G.mix3_265, undefined, t239391, uint32_t(3)); }), m__101197}; call(G.mix3_265, undefined, t239390, uint32_t(3)); }); set(q2_101215, NM(140), t239392, SITE(149917)); t239392; });
(void)({ const Value t239395 = ({ const Value t239393 = get(q2_101215, NM(124), SITE(149918)); ({ const Value t239394[] = {Value(function(w17044, "", 2, {a2_101213, b_101214, u_101212, m__101197}, 2))}; invoke(t239393, NM(16), SITE(149919), t239394, uint32_t(1)); }); }); set(q2_101215, NM(124), t239395, SITE(149920)); t239395; });
(void)({ const Value t239398 = ({ const Value t239396[] = {get(q2_101215, NM(334), SITE(149921)), ({ const Value t239397[] = {get(a2_101213, NM(334), SITE(149922)), get(b_101214, NM(334), SITE(149923)), u_101212}; call(G.mix3_265, undefined, t239397, uint32_t(3)); }), m__101197}; call(G.mix3_265, undefined, t239396, uint32_t(3)); }); set(q2_101215, NM(334), t239398, SITE(149924)); t239398; });
if (equal(m__101197, Value(1.0))) {
(void)({ const Value t239399 = ((equal(get(a2_101213, NM(729), SITE(149926)), null) || equal(get(b_101214, NM(729), SITE(149927)), null)) ? null : get(a2_101213, NM(729), SITE(149925))); set(q2_101215, NM(729), t239399, SITE(149928)); t239399; });
}
}
}
} }
}
}
(void)({ Value t239401 = (less(side8_101183, Value(0.0), 0) ? TX(11875) : TX(13916)); ({ const Value t239400 = get(element(l_101192, 0.0), NM(140), SITE(149929)); put(p_101191, t239401, t239400); t239400; }); });
(void)({ Value t239403 = (less(side8_101183, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t239402 = !equal(get(element(l_101192, 0.0), NM(729), SITE(149930)), null); put(p_101191, t239403, Value(t239402)); t239402; }); });
return l_101192;
}
// function 142106
Value w17082(const Call& c) { (void)c;   const Value X2_101380 = c.fn->held_()[0]; const Value r4_101381 = c.fn->held_()[1];  Value q2_101385 = c[0]; 
return Value(({ double t239506 = std::fabs((num(X2_101380) - num(get(q2_101385, NM(103), SITE(150048))))); less(Value(t239506), add(Value(60.0), r4_101381), 0); }));
}
// T6 145554
Value f17428(double a3_103275, double b2_103276, double u_103277, Value d_103271, double C7_103272, double y_103256) { 
return listed({Value((num(d_103271) * ((18.0 + (a3_103275 * C7_103272)) + (b2_103276 * C7_103272)))), Value((((y_103256 + 34.0) - (a3_103275 * C7_103272)) + (b2_103276 * C7_103272))), Value(f17426(Value(u_103277)))});
}
// function 145845
Value w17461(const Call& c) { (void)c;     Value o_103378 = c[0]; 
return made(SHAPE(2378), {get(get(o_103378, NM(532), SITE(154143)), NM(103), SITE(154144)), get(o_103378, NM(124), SITE(154145))});
}
// back6 146028
Value f17485(Value k_103424, Value s2_103425) { 
if (!truthy(k_103424)) {
return s2_103425;
}
if (truthy(s2_103425)) {
{
(void)({ const Value t243897 = k_103424; invoke(t243897, NM(3578), SITE(154357), nullptr, uint32_t(0)); });
return s2_103425;
}
}
(void)({ const Value t243899 = ({ const Value t243898 = null; set(k_103424, NM(3581), t243898, SITE(154358)); t243898; }); set(k_103424, NM(3577), t243899, SITE(154359)); t243899; });
(void)({ const Value t243900 = k_103424; ({ const Value t243901[] = {made(SHAPE(2386), {Value(1.0)})}; invoke(t243900, NM(2819), SITE(154360), t243901, uint32_t(1)); }); });
return k_103424;
}
// P15 146867
Value w17582(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103934 = num(c.fn->held_()[0]); const double jr_103933 = num(c.fn->held_()[1]);  Value x_103944 = c[0]; 
return listed({({ const Value t245104 = self; ({ const Value t245105[] = {x_103944, Value(jl_103934), Value(0.24)}; invoke(t245104, NM(81), SITE(155347), t245105, uint32_t(3)); }); }), ({ const Value t245106 = self; ({ const Value t245107[] = {x_103944, Value(jl_103934), Value(6.14)}; invoke(t245106, NM(81), SITE(155348), t245107, uint32_t(3)); }); }), ({ const Value t245108 = self; ({ const Value t245109[] = {x_103944, Value(jr_103933), Value(6.14)}; invoke(t245108, NM(81), SITE(155349), t245109, uint32_t(3)); }); }), ({ const Value t245110 = self; ({ const Value t245111[] = {x_103944, Value(jr_103933), Value(0.24)}; invoke(t245110, NM(81), SITE(155350), t245111, uint32_t(3)); }); })});
}
// VS 147324
Value w17610(const Call& c) { (void)c;     Value attr_104212 = c[0]; Value out10_104213 = c[1]; Value body3_104214 = c[2]; 
return glue({TX(13960), attr_104212, TX(13961), ({ const Value t245783 = out10_104213; ({ const Value t245784[] = {regex(TX(13962), "g"), TX(3021)}; invoke(t245783, NM(1662), SITE(155934), t245784, uint32_t(2)); }); }), TX(13963), body3_104214, TX(13964)});
}
// function 148416
Value w17677(const Call& c) { (void)c;   const double day17_104601 = num(c.fn->held_()[0]);  Value v_104612 = c[0]; 
return Value((num(v_104612) * day17_104601));
}
// wire 149193
Value w17736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104915 = c[0]; Value ahead3_104916 = c[1]; 
Value o_104917 = Value(object());
for (Keys t247612(st6_104915); t247612.next();) { Value k_104921 = t247612.now();
{
Value v_104922 = element(st6_104915, k_104921);
if (((equal(Value(kindOf(v_104922)), TX(1963)) || equal(Value(kindOf(v_104922)), TX(495))) || equal(Value(kindOf(v_104922)), TX(13996)))) {
(void)({ const Value t247613 = v_104922; put(o_104917, k_104921, t247613); t247613; });
}
}
}
Value W9_104918 = get(get(self, NM(4), SITE(157478)), NM(668), SITE(157479)); Value H7_104919 = (truthy(({ const Value t247616 = ahead3_104916; !truthy(t247616) ? t247616 : W9_104918; })) ? ({ const Value t247614 = W9_104918; ({ const Value t247615[] = {get(st6_104915, NM(103), SITE(157480)), get(st6_104915, NM(174), SITE(157481))}; invoke(t247614, NM(1340), SITE(157482), t247615, uint32_t(2)); }); }) : get(get(self, NM(1204), SITE(157483)), NM(504), SITE(157484))); Value here3_104920 = Value(object());
for (Walk t247617(G.AIR8_4977); t247617.next();) { Value k_104923 = t247617.now();
if (({ Value t247618 = element(H7_104919, k_104923); !equal(t247618, ({ 0.0; undefined; })); })) {
(void)({ const Value t247619 = element(H7_104919, k_104923); put(here3_104920, k_104923, t247619); t247619; });
}
}
if (truthy(get(st6_104915, NM(668), SITE(157485)))) {
(void)({ const Value t247620 = get(st6_104915, NM(668), SITE(157486)); set(o_104917, NM(668), t247620, SITE(157487)); t247620; });
}
if (truthy(get(st6_104915, NM(3181), SITE(157488)))) {
(void)({ const Value t247621 = get(st6_104915, NM(3181), SITE(157489)); set(o_104917, NM(3181), t247621, SITE(157490)); t247621; });
}
(void)({ const Value t247622 = here3_104920; set(o_104917, NM(504), t247622, SITE(157491)); t247622; });
(void)({ const Value t247628 = (truthy(W9_104918) ? made(SHAPE(2416), {({ const Value t247623 = get(W9_104918, NM(83), SITE(157492)); truthy(t247623) ? t247623 : TX(2); }), ({ const Value t247624 = get(W9_104918, NM(219), SITE(157493)); truthy(t247624) ? t247624 : TX(2); }), (truthy(ahead3_104916) ? Value(1.0) : ({ const Value t247625 = get(W9_104918, NM(125), SITE(157494)); !t247625.none() ? t247625 : Value(1.0); })), ({ const Value t247626 = get(W9_104918, NM(1300), SITE(157495)); truthy(t247626) ? t247626 : Value(0.0); }), ({ Obj* t247627 = object(1); copyInto(t247627, get(W9_104918, NM(3182), SITE(157496))); Value{t247627}; })}) : made(SHAPE(2416), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104917, NM(544), t247628, SITE(157497)); t247628; });
return o_104917;
}
// street_ 150053
Value w17822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105458 = c[0]; Value L5_105459 = c[1]; Value t249405 = c[2]; if (t249405.undef()) t249405 = Value(0.0); Value v_105460 = t249405; 
Value at19_105461 = ({ const Value t249407 = self; Value t249406 = get(t249407, NM(3710), SITE(159181)); if (!truthy(t249406)) { t249406 = ({ const Value t249408[] = {Value(80.0)}; construct(global(NM(205), SITE(159183)), t249408, uint32_t(1)); }); set(t249407, NM(3710), t249406, SITE(159182)); } t249406; }); Value col_105462 = ({ const Value t249410 = self; Value t249409 = get(t249410, NM(3711), SITE(159184)); if (!truthy(t249409)) { t249409 = ({ const Value t249411[] = {Value(80.0)}; construct(global(NM(205), SITE(159186)), t249411, uint32_t(1)); }); set(t249410, NM(3711), t249409, SITE(159185)); } t249409; }); Value on14_105463 = ({ const Value t249412[] = {get(L5_105459, NM(65), SITE(159187)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249412, uint32_t(3)); }); Value fast_105464 = ({ const Value t249413[] = {Value(std::fabs(num(v_105460))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t249413, uint32_t(3)); }); Value l_105465 = Value(array());
if (less(on14_105463, Value(0.01), 1)) {
for (Walk t249414(({ const Value t249415 = get(get(self, NM(173), SITE(159188)), NM(450), SITE(159189)); invoke(t249415, NM(1419), SITE(159190), nullptr, uint32_t(0)); })); t249414.next();) { Value q2_105468 = t249414.now();
{
if ((({ Value t249416 = get(q2_105468, NM(103), SITE(159191)); less(t249416, add(s2_105458, Value(320.0)), 1); }) || ({ Value t249418 = ({ Value t249417 = get(q2_105468, NM(103), SITE(159192)); add(t249417, Value(G.PIECE_4692)); }); less(t249418, Value((num(s2_105458) - 70.0)), 0); }))) {
continue;
}
double x_105469 = ({ Value t249419 = get(q2_105468, NM(7), SITE(159193)); (num(t249419) - num(element(get(self, NM(287), SITE(159194)), 0.0))); }); double y_105470 = ({ Value t249420 = get(q2_105468, NM(8), SITE(159195)); (num(t249420) - num(element(get(self, NM(287), SITE(159196)), 1.0))); }); double z_105471 = ({ Value t249421 = get(q2_105468, NM(522), SITE(159197)); (num(t249421) - num(element(get(self, NM(287), SITE(159198)), 2.0))); });
for (Walk t249422(get(q2_105468, NM(197), SITE(159199))); t249422.next();) { Value e_105472 = t249422.now();
if (truthy(get(e_105472, NM(1819), SITE(159200)))) {
{
Value X_105473 = add(element(get(e_105472, NM(124), SITE(159201)), 0.0), Value(x_105469)); Value Y_105474 = add(element(get(e_105472, NM(124), SITE(159202)), 1.0), Value(y_105470)); Value Z7_105475 = add(element(get(e_105472, NM(124), SITE(159203)), 2.0), Value(z_105471)); double d_105476 = Jhypot(num(X_105473), num(Z7_105475)); double a2_105477 = ({ double t249423 = (num(X_105473) * num(element(get(self, NM(1823), SITE(159204)), 0.0))); (t249423 + (num(Z7_105475) * num(element(get(self, NM(1823), SITE(159205)), 2.0)))); });
(void)({ const Value t249424 = l_105465; ({ const Value t249425[] = {listed({Value(d_105476), e_105472, X_105473, Y_105474, Z7_105475, Value(({ double t249428 = (1.0 - num(({ const Value t249426[] = {Value(d_105476), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t249426, uint32_t(3)); }))); (t249428 * (1.0 - num(({ const Value t249427[] = {Value((-a2_105477)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t249427, uint32_t(3)); })))); }))})}; invoke(t249424, NM(2), SITE(159206), t249425, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t249429 = l_105465; ({ const Value t249430[] = {Value(function(w17823, "", 2, {}, 2))}; invoke(t249429, NM(78), SITE(159207), t249430, uint32_t(1)); }); });
Value next3_105466 = ({ const Value t249434 = ({ Value t249432; t249432 = ({ const Value t249433 = element(l_105465, 20.0); if (t249433.none()) goto L249431; element(t249433, 0.0); }); L249431: t249432; }); !t249434.none() ? t249434 : Value(1000000000.0); });
double n3_105467 = 0.0;
for (Walk t249435(l_105465); t249435.next();) { const Value t249436 = listOf(t249435.now()); Value d_105480 = element(t249436, 0.0); Value e_105481 = element(t249436, 1.0); Value X_105482 = element(t249436, 2.0); Value Y_105483 = element(t249436, 3.0); Value Z7_105484 = element(t249436, 4.0); Value w_105485 = element(t249436, 5.0);
{
double k_105486 = ((n3_105467 < 20.0) ? (num(w_105485) * (1.0 - num(({ const Value t249437[] = {d_105480, Value((0.8 * num(next3_105466))), next3_105466}; call(G.ease_267, undefined, t249437, uint32_t(3)); })))) : 0.0);
(void)({ const double t249438 = k_105486; set(e_105481, NM(66), Value(t249438), SITE(159208)); t249438; });
if ((k_105486 < 0.004)) {
continue;
}
(void)({ const Value t249439 = at19_105461; ({ const Value t249440[] = {listed({X_105482, Y_105483, Z7_105484, Value(({ double t249441 = (((1.05 - (0.6 * num(fast_105464))) * num(on14_105463)) * k_105486); (t249441 * num(get(e_105481, NM(1819), SITE(159209)))); }))}), Value((n3_105467 * 4.0))}; invoke(t249439, NM(76), SITE(159210), t249440, uint32_t(2)); }); });
(void)({ const Value t249442 = col_105462; ({ const Value t249443[] = {({ Arr* t249444 = array(2); spread(t249444, get(e_105481, NM(186), SITE(159211))); t249444->push(Value(({ double t249446 = Jpow(({ Value t249445 = element(get(e_105481, NM(124), SITE(159212)), 1.0); (num(t249445) - num(element(get(e_105481, NM(769), SITE(159213)), 1.0))); }), 2.0); (t249446 * (1.0 + (1.4 * num(fast_105464)))); }))); Value{t249444}; }), Value((({ const double t249447 = n3_105467; n3_105467 = (t249447 + 1.0); t249447; }) * 4.0))}; invoke(t249442, NM(76), SITE(159214), t249443, uint32_t(2)); }); });
}
}
return made(SHAPE(2439), {Value(n3_105467), at19_105461, col_105462});
}
// SOFT6 151472
Value w17935(const Call& c) { (void)c;     Value v_106233 = c[0]; 
return Value((less(v_106233, Value(0.35), 0) ? ((num(v_106233) / 0.35) * 0.9) : (less(v_106233, Value(0.9), 0) ? (0.9 + (((num(v_106233) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_106233)) * 10.0))));
}
// heads 151847
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value o_106419 = c[0]; 
return ({ const Value t251440[] = {o_106419, Value(G.STAND2_5056), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251440, uint32_t(6)); });
}
// turn5 152414
Value w18001(const Call& c) { (void)c;     Value to2_106528 = c[0]; Value t251764 = c[1]; if (t251764.undef()) t251764 = Value(0.45); Value d_106529 = t251764; 
return made(SHAPE(2456), {TX(143), to2_106528, d_106529});
}
// function 156200
Value w18302(const Call& c) { (void)c;   const Value id_108447 = c.fn->held_()[0];  Value p_108449 = c[0]; 
return Value(!equal(get(p_108449, NM(80), SITE(166559)), id_108447));
}
// courseOf 158554
Value w18493(const Call& c) { Globals& G = *now_; (void)c;     Value id_109267 = c[0]; Value world_109268 = c[1]; 
Value c2_109269 = ({ const Value t260038 = G.COURSES_5325; ({ const Value t260039[] = {Value(function(w18494, "", 1, {id_109267}, 2))}; invoke(t260038, NM(208), SITE(168737), t260039, uint32_t(1)); }); });
if (!truthy(c2_109269)) {
return null;
}
Value w_109270 = ({ const Value t260044 = world_109268; truthy(t260044) ? t260044 : ({ Value t260043 = get(c2_109269, NM(516), SITE(168738)); f622(t260043, made(SHAPE(2544), {({ const Value t260040 = G.LANDS2_4153; ({ const Value t260041[] = {Value(function(w18495, "", 1, {c2_109269}, 2))}; invoke(t260040, NM(208), SITE(168739), t260041, uint32_t(1)); }); }), Value(1.0), ({ Value t260042 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t260042, get(c2_109269, NM(1468), SITE(168740))); })})); }); });
(void)({ const Value t260046 = ({ const Value t260045[] = {c2_109269}; call(G.gateOf_4656, undefined, t260045, uint32_t(1)); }); set(w_109270, NM(1933), t260046, SITE(168741)); t260046; });
return ({ Obj* t260047 = object(4); copyInto(t260047, c2_109269); t260047->put(NM(515), w_109270); t260047->put(NM(81), Value(function(w18496, "at", 1, {w_109270, c2_109269}, 0))); t260047->put(NM(2246), Value(function(w18497, "grid", 1, {c2_109269}, 2))); Value{t260047}; });
}
// at 158562
Value w18496(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109270 = c.fn->held_()[0]; const Value c2_109269 = c.fn->held_()[1];  Value s2_109273 = c[0]; 
Value q2_109274 = ({ const Value t260049 = w_109270; ({ const Value t260050[] = {s2_109273}; invoke(t260049, NM(661), SITE(168745), t260050, uint32_t(1)); }); }); Value k_109275 = ({ const Value t260051 = w_109270; ({ const Value t260052[] = {s2_109273}; invoke(t260051, NM(455), SITE(168746), t260052, uint32_t(1)); }); }); double x_109276 = (num(s2_109273) - num(get(k_109275, NM(461), SITE(168747)))); Value curve9_109277 = element(({ const Value t260053 = k_109275; ({ const Value t260054[] = {Value(x_109276)}; invoke(t260053, NM(683), SITE(168748), t260054, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2545), {Value((num(get(c2_109269, NM(101), SITE(168749))) - num(s2_109273))), curve9_109277, element(({ const Value t260055 = k_109275; ({ const Value t260056[] = {Value(x_109276)}; invoke(t260055, NM(227), SITE(168750), t260056, uint32_t(1)); }); }), 1.0), ({ const Value t260057[] = {curve9_109277}; call(G.safeAt_5323, undefined, t260057, uint32_t(1)); }), ({ Value t260060 = ({ const Value t260058[] = {q2_109274, Value(1.0)}; call(G.lanesOf_300, undefined, t260058, uint32_t(2)); }); add(t260060, (truthy(get(c2_109269, NM(629), SITE(168751))) ? ({ const Value t260059[] = {q2_109274, Value((-1.0))}; call(G.lanesOf_300, undefined, t260059, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t260061 = G.HALF_290; add(Value(t260061), get(q2_109274, NM(203), SITE(168752))); }), Value((truthy(({ const Value t260066 = get(c2_109269, NM(629), SITE(168754)); !truthy(t260066) ? t260066 : Value(less(get(q2_109274, NM(740), SITE(168755)), Value(0.5), 0)); })) ? ({ Value t260063 = ({ const Value t260062[] = {q2_109274}; call(G.farOf_299, undefined, t260062, uint32_t(1)); }); (num(t260063) - G.OURS_289); }) : ({ double t260065 = G.HALF_290; (t260065 + ({ double t260064 = G.LANE_288; (t260064 * (num(get(q2_109274, NM(126), SITE(168753))) - 1.0)); })); })))})});
}
// smoke 159668
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109577 = c[0]; Value dt_109578 = c[1]; Value then_109579 = c[2]; 
Value n3_109580 = get(self, NM(219), SITE(170223)); bool on14_109581 = ((({ Value t261381 = ({ const Value t261379 = get(t_109577, NM(2788), SITE(170224)); truthy(t261379) ? t261379 : Value(0.0); }); (num(t261381) - num(({ const Value t261380 = get(t_109577, NM(1992), SITE(170225)); truthy(t261380) ? t261380 : Value(0.0); }))); }) > 22.0) && less(({ const Value t261382 = get(t_109577, NM(2876), SITE(170226)); truthy(t261382) ? t261382 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t261384 = (on14_109581 ? add(get(n3_109580, NM(1439), SITE(170227)), dt_109578) : Value(Jmax(0.0, ({ Value t261383 = get(n3_109580, NM(1439), SITE(170228)); (num(t261383) - (3.0 * num(dt_109578))); })))); set(n3_109580, NM(1439), t261384, SITE(170229)); t261384; });
if ((less(get(n3_109580, NM(1439), SITE(170230)), Value(0.9), 1) && !truthy(get(n3_109580, NM(4041), SITE(170231))))) {
{
(void)({ const bool t261385 = true; set(n3_109580, NM(4041), Value(t261385), SITE(170232)); t261385; });
(void)call(then_109579, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109580, NM(1439), SITE(170233)), Value(0.0))) {
(void)({ const bool t261386 = false; set(n3_109580, NM(4041), Value(t261386), SITE(170234)); t261386; });
}
return Value(on14_109581);
}
// function 160235
Value w18690(const Call& c) { (void)c;     Value e_109841 = c[0]; 
return Value((({ double t262412 = ({ Value t262409 = ({ Value t262406 = ({ const Value t262402 = e_109841; ({ const Value t262403[] = {TX(486)}; invoke(t262402, NM(81), SITE(171185), t262403, uint32_t(1)); }); }); add(t262406, Value((0.5 * num(({ const Value t262404 = e_109841; ({ const Value t262405[] = {Value(700.0)}; invoke(t262404, NM(450), SITE(171186), t262405, uint32_t(1)); }); }))))); }); (num(t262409) * num(({ const Value t262407 = e_109841; ({ const Value t262408[] = {Value((-3.0)), Value(2.0)}; invoke(t262407, NM(624), SITE(171187), t262408, uint32_t(2)); }); }))); }); (t262412 * num(({ const Value t262410 = e_109841; ({ const Value t262411[] = {Value(45.0), Value(265.0)}; invoke(t262410, NM(652), SITE(171188), t262411, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160275
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109880 = c[0]; 
return Value((({ double t262736 = ({ Value t262733 = ({ const Value t262730[] = {e_109880, TX(2109)}; call(G.at16_5367, undefined, t262730, uint32_t(2)); }); (num(t262733) * num(({ const Value t262731 = e_109880; ({ const Value t262732[] = {Value((-1.0)), Value(4.0)}; invoke(t262731, NM(624), SITE(171350), t262732, uint32_t(2)); }); }))); }); (t262736 * num(({ const Value t262734 = e_109880; ({ const Value t262735[] = {Value(100.0), Value(200.0)}; invoke(t262734, NM(652), SITE(171351), t262735, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160394
Value w18839(const Call& c) { Globals& G = *now_; (void)c;     Value e_109990 = c[0]; 
return Value((({ double t263552 = ({ Value t263550 = ({ Value t263546 = ({ const Value t263540[] = {e_109990, TX(2106), TX(486), TX(1951), TX(14454)}; call(G.at16_5367, undefined, t263540, uint32_t(5)); }); add(t263546, ({ const Value t263545 = ({ const Value t263541 = e_109990; ({ const Value t263542[] = {TX(12682), Value(700.0)}; invoke(t263541, NM(2429), SITE(171717), t263542, uint32_t(2)); }); }); truthy(t263545) ? t263545 : ({ const Value t263543 = e_109990; ({ const Value t263544[] = {TX(1472), Value(700.0)}; invoke(t263543, NM(2429), SITE(171718), t263544, uint32_t(2)); }); }); })); }); (num(t263550) * num(({ Value t263549 = ({ const Value t263547[] = {e_109990, Value(4.8), Value(8.2)}; call(G.hours_5368, undefined, t263547, uint32_t(3)); }); add(t263549, ({ const Value t263548[] = {e_109990, Value(19.0), Value(22.0)}; call(G.hours_5368, undefined, t263548, uint32_t(3)); })); }))); }); (t263552 * num(({ const Value t263551[] = {get(e_109990, NM(608), SITE(171719)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263551, uint32_t(3)); }))); }) * 0.6));
}
// function 160573
Value w18955(const Call& c) { (void)c;     Value e_110114 = c[0]; 
return Value(({ Value t264189 = ({ const Value t264185 = e_110114; ({ const Value t264186[] = {TX(486), TX(600), TX(13078), TX(179)}; invoke(t264185, NM(81), SITE(172046), t264186, uint32_t(4)); }); }); (num(t264189) * num(({ const Value t264187 = e_110114; ({ const Value t264188[] = {Value((-2.0)), Value(3.0)}; invoke(t264187, NM(624), SITE(172047), t264188, uint32_t(2)); }); }))); }));
}
// function 160640
Value w19018(const Call& c) { (void)c;     Value e_110177 = c[0]; 
return Value((({ double t264591 = ({ Value t264588 = ({ const Value t264585 = e_110177; ({ const Value t264586[] = {TX(14457)}; invoke(t264585, NM(81), SITE(172272), t264586, uint32_t(1)); }); }); (num(t264588) * num(({ Value t264587 = get(e_110177, NM(4086), SITE(172273)); add(t264587, Value((0.3 * num(get(e_110177, NM(549), SITE(172274)))))); }))); }); (t264591 * num(({ const Value t264589 = e_110177; ({ const Value t264590[] = {Value(90.0), Value(170.0)}; invoke(t264589, NM(652), SITE(172275), t264590, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160650
Value w19040(const Call& c) { Globals& G = *now_; (void)c;     Value e_110199 = c[0]; 
return Value(({ double t264769 = ({ double t264767 = ({ Value t264764 = ({ Value t264761 = ({ Value t264759 = get(e_110199, NM(549), SITE(172366)); add(t264759, Value((0.8 * num(get(e_110199, NM(426), SITE(172367)))))); }); add(t264761, Value((truthy(({ const Value t264760 = get(e_110199, NM(1449), SITE(172369)); truthy(t264760) ? t264760 : Value(less(get(e_110199, NM(542), SITE(172370)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110199, NM(502), SITE(172368)))) : 0.0))); }); (num(t264764) * num(({ const Value t264762 = e_110199; ({ const Value t264763[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t264762, NM(652), SITE(172371), t264763, uint32_t(3)); }); }))); }); (t264767 * num(({ const Value t264765 = e_110199; ({ const Value t264766[] = {TX(3654)}; invoke(t264765, NM(81), SITE(172372), t264766, uint32_t(1)); }); }))); }); (t264769 * num(({ const Value t264768[] = {get(e_110199, NM(608), SITE(172373)), Value(9.0), Value(15.0)}; call(G.up4_5387, undefined, t264768, uint32_t(3)); }))); }));
}
// far8 160870
Value w19071(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_110291 = c[0]; 
return Value(({ double t265210 = std::fabs(({ Value t265209 = get(r4_110291, NM(7), SITE(172753)); (num(t265209) - num(get(self, NM(1912), SITE(172754)))); })); (t265210 > Jmax(420.0, (num(element(element(get(r4_110291, NM(806), SITE(172755)), 2.0), 1.0)) * 2.2))); }));
}
// gem 161115
Value w19112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110447 = c[0]; 
Value t_110448 = get(self, NM(174), SITE(173221)); Value e_110449 = get(self, NM(472), SITE(173222));
if (truthy(({ const Value t265697 = ({ const bool t265696 = less(get(self, NM(757), SITE(173223)), Value(1.0), 0); t265696 ? Value(t265696) : get(o_110447, NM(2543), SITE(173224)); }); truthy(t265697) ? t265697 : get(e_110449, NM(695), SITE(173225)); }))) {
{
(void)({ const Value t265698 = null; set(self, NM(4094), t265698, SITE(173226)); t265698; });
return undefined;
}
}
if (equal(get(self, NM(4094), SITE(173227)), null)) {
(void)({ const Value t265702 = ({ Value t265701 = add(add(t_110448, Value(Jmax(0.0, (num(add(({ const Value t265699 = get(self, NM(4114), SITE(173228)); !t265699.none() ? t265699 : Value((-1000000000.0)); }), Value(420.0))) - num(t_110448))))), Value(280.0)); add(t265701, Value((300.0 * num(({ const Value t265700 = self; invoke(t265700, NM(1391), SITE(173229), nullptr, uint32_t(0)); }))))); }); set(self, NM(4094), t265702, SITE(173230)); t265702; });
}
if (less(t_110448, get(self, NM(4094), SITE(173231)), 0)) {
return undefined;
}
Value W9_110450 = Value(array());
Value sum5_110451 = Value(0.0);
for (Keys t265703(G.VOX_5393); t265703.next();) { Value v_110453 = t265703.now();
if (truthy(({ const Value t265707 = get(element(element(G.VOX_5393, v_110453), 7.0), NM(4105), SITE(173232)); !truthy(t265707) ? t265707 : Value(((num(t_110448) - num(({ const Value t265706 = ({ const Value t265704 = get(self, NM(12), SITE(173233)); ({ const Value t265705[] = {v_110453}; invoke(t265704, NM(75), SITE(173234), t265705, uint32_t(1)); }); }); !t265706.none() ? t265706 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_110454 = ({ const Value t265708 = self; ({ const Value t265709[] = {v_110453}; invoke(t265708, NM(2124), SITE(173235), t265709, uint32_t(1)); }); });
if (less(w_110454, Value(0.1), 1)) {
{
(void)({ const Value t265710 = W9_110450; ({ const Value t265711[] = {listed({v_110453, w_110454})}; invoke(t265710, NM(2), SITE(173236), t265711, uint32_t(1)); }); });
(void)(sum5_110451 = add(sum5_110451, w_110454));
}
}
}
}
}
(void)({ const Value t265713 = add(t_110448, Value((truthy(lengthOf(W9_110450, SITE(173238))) ? (420.0 + (480.0 * num(({ const Value t265712 = self; invoke(t265712, NM(1391), SITE(173237), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4094), t265713, SITE(173239)); t265713; });
if (!truthy(lengthOf(W9_110450, SITE(173240)))) {
return undefined;
}
double q2_110452 = ({ Value t265715 = ({ const Value t265714 = self; invoke(t265714, NM(1391), SITE(173241), nullptr, uint32_t(0)); }); (num(t265715) * num(sum5_110451)); });
for (Walk t265716(W9_110450); t265716.next();) { const Value t265717 = listOf(t265716.now()); Value v_110455 = element(t265717, 0.0); Value w_110456 = element(t265717, 1.0);
if (((q2_110452 = (q2_110452 - num(w_110456))) <= 0.0)) {
{
(void)({ const Value t265718 = get(self, NM(12), SITE(173242)); ({ const Value t265719[] = {v_110455, t_110448}; invoke(t265718, NM(76), SITE(173243), t265719, uint32_t(2)); }); });
(void)({ const Value t265720 = t_110448; set(self, NM(4114), t265720, SITE(173244)); t265720; });
(void)({ const Value t265721 = self; ({ const Value t265722[] = {v_110455, Value(1.0)}; invoke(t265721, NM(17), SITE(173245), t265722, uint32_t(2)); }); });
(void)({ Value t265724; t265724 = ({ const Value t265725 = self; const Value t265726 = get(t265725, NM(2104), SITE(173246)); if (t265726.none()) goto L265723; ({ const Value t265727[] = {made(SHAPE(2603), {t_110448, v_110455})}; call(t265726, t265725, t265727, uint32_t(1)); }); }); L265723: t265724; });
break;
}
}
}
return undefined;
}
// function 161236
Value w19118(const Call& c) { (void)c;     Value a2_110490 = c[0]; Value b_110491 = c[1]; 
return Value(({ Value t265924 = get(b_110491, NM(4110), SITE(173435)); (num(t265924) - num(get(a2_110490, NM(4110), SITE(173436)))); }));
}
// function 162227
Value w19222(const Call& c) { (void)c;   const Value g_110892 = c.fn->held_()[0]; const Value s2_110891 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267419 = g_110892; invoke(t267419, NM(3908), SITE(174910), nullptr, uint32_t(0)); });
(void)({ const Value t267420 = s2_110891; invoke(t267420, NM(3908), SITE(174911), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267418) { (void)t267418; 
} }
return undefined;
}
// function 162533
Value w19257(const Call& c) { (void)c;   const double t_111047 = num(c.fn->held_()[0]);  Value q3_111049 = c[0]; 
return Value(less(get(q3_111049, NM(81), SITE(175304)), Value(t_111047), 2));
}
// function 162952
Value w19340(const Call& c) { (void)c;   const Value N8_111288 = c.fn->held_()[0]; Box* who3_111286 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_111299 = c[0]; 
return Value(!truthy(element(element(N8_111288, who3_111286->v), c2_111299)));
}
// function 164278
Value w19452(const Call& c) { (void)c;     Value h4_111876 = c[0]; 
return ({ const Value t270382 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270383[] = {Value(function(w19453, "", 1, {h4_111876}, 2))}; invoke(t270382, NM(16), SITE(177386), t270383, uint32_t(1)); }); });
}
// tar 164566
Value w19497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112032 = c[0]; Value as_112033 = c[1]; Value need3_112034 = c[2]; Value snow2_112035 = c[3]; Value soil_112036 = c[4]; 
Value h4_112037 = get(self, NM(504), SITE(177867)); Value own9_112038 = ({ Value t270905; t270905 = ({ const Value t270906 = get(K2_112032, NM(1903), SITE(177868)); if (t270906.none()) goto L270904; get(t270906, NM(1565), SITE(177869)); }); L270904: t270905; }); double gy_112039 = ({ double t270908 = ({ double t270907 = (num(element(as_112033, 0.0)) * 0.3); (t270907 + (num(element(as_112033, 1.0)) * 0.59)); }); (t270908 + (num(element(as_112033, 2.0)) * 0.11)); }); bool race2_112040 = !equal(get(self, NM(1274), SITE(177870)), Value(false));
if (race2_112040) {
{
(void)(as_112033 = ({ const Value t270909 = self; ({ const Value t270910[] = {({ const Value t270911 = own9_112038; truthy(t270911) ? t270911 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270909, NM(3187), SITE(177871), t270910, uint32_t(1)); }); }));
(void)({ const Value t270916 = ({ const Value t270912[] = {get(K2_112032, NM(36), SITE(177872)), ({ const Value t270913 = self; ({ const Value t270914[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t270913, NM(3187), SITE(177873), t270914, uint32_t(1)); }); }), ({ const Value t270915[] = {get(get(K2_112032, NM(207), SITE(177874)), NM(65), SITE(177875)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270915, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t270912, uint32_t(3)); }); set(K2_112032, NM(36), t270916, SITE(177876)); t270916; });
}
}
if (((race2_112040 && less(get(h4_112037, NM(1393), SITE(177877)), Value(0.0), 1)) && less(get(get(K2_112032, NM(207), SITE(177878)), NM(65), SITE(177879)), Value(0.15), 1))) {
{
Value w_112041 = ({ const Value t270917 = self; ({ const Value t270918[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t270917, NM(3187), SITE(177880), t270918, uint32_t(1)); }); });
(void)(snow2_112035 = ({ const Value t270919 = snow2_112035; ({ const Value t270920[] = {Value(function(w19498, "", 2, {w_112041}, 2))}; invoke(t270919, NM(16), SITE(177881), t270920, uint32_t(1)); }); }));
}
}
(void)({ const Value t270925 = ({ const Value t270921[] = {(race2_112040 ? as_112033 : ({ const Value t270922[] = {({ const Value t270923[] = {as_112033, listed({Value(gy_112039), Value(gy_112039), Value((gy_112039 * 1.03))}), Value(0.6)}; call(G.mixc3_2579, undefined, t270923, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_112034)))}; call(G.mixc3_2579, undefined, t270922, uint32_t(3)); })), snow2_112035, Value((0.8 * num(({ const Value t270924[] = {get(h4_112037, NM(1393), SITE(177882)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t270924, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t270921, uint32_t(3)); }); set(self, NM(1428), t270925, SITE(177883)); t270925; });
(void)({ const Value t270928 = ({ const Value t270926[] = {({ const Value t270927[] = {get(self, NM(1428), SITE(177884)), G.WHITE34_5457, Value((0.1 + (0.06 * num(get(get(K2_112032, NM(207), SITE(177885)), NM(502), SITE(177886))))))}; call(G.mixc3_2579, undefined, t270927, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270926, uint32_t(2)); }); set(self, NM(1170), t270928, SITE(177887)); t270928; });
(void)({ const Value t270931 = ({ const Value t270929[] = {({ const Value t270930[] = {soil_112036, G.WHITE34_5457, Value(0.08)}; call(G.mixc3_2579, undefined, t270930, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270929, uint32_t(2)); }); set(self, NM(4192), t270931, SITE(177888)); t270931; });
return undefined;
}
// lengthOf 165183
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112561 = c[0]; 
return glue({({ const Value t271931 = ({ const Value t271930[] = {m3_112561}; call(G.far6_5476, undefined, t271930, uint32_t(1)); }); ({ const Value t271932[] = {Value(1.0)}; invoke(t271931, NM(437), SITE(178689), t271932, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))});
}
// clock3 165639
Value w19612(const Call& c) { (void)c;     Value t_112686 = c[0]; 
return (looseEqual(t_112686, null) ? TX(2921) : (less(t_112686, Value(60.0), 3) ? glue({Value(std::floor((num(t_112686) / 60.0))), TX(115), ({ const Value t272175 = ({ const Value t272173 = Value(Jmod(num(t_112686), 60.0)); ({ const Value t272174[] = {Value(1.0)}; invoke(t272173, NM(437), SITE(178939), t272174, uint32_t(1)); }); }); ({ const Value t272176[] = {Value(4.0), TX(10)}; invoke(t272175, NM(1203), SITE(178940), t272176, uint32_t(2)); }); })}) : ({ const Value t272177 = t_112686; ({ const Value t272178[] = {Value(1.0)}; invoke(t272177, NM(437), SITE(178941), t272178, uint32_t(1)); }); })));
}
// ways 165687
Value w19616(const Call& c) { (void)c;     const Value t272193 = c[0]; needObject(t272193); Value n3_112693 = get(t272193, NM(126), SITE(178955)); Value hard_112694 = get(t272193, NM(203), SITE(178956)); 
return (!truthy(n3_112693) ? TX(14671) : glue({n3_112693, TX(67), (less(n3_112693, Value(1.0), 1) ? TX(14672) : TX(1238)), ((equal(hard_112694, null) || equal(hard_112694, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112694) ? glue({TX(2835), hard_112694, TX(14673)}) : TX(14674)))}));
}
// pass 165775
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272270 = false; set(self, NM(610), Value(t272270), SITE(179065)); t272270; });
(void)({ const bool t272271 = true; set(self, NM(3178), Value(t272271), SITE(179066)); t272271; });
return undefined;
}
// fades 165957
Value w19642(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112809 = c[0]; Value wide4_112810 = c[1]; Value high4_112811 = c[2]; Value t272516 = c[3]; if (t272516.undef()) t272516 = Value(G.WALL7_5509); Value wall6_112812 = t272516; 
return Value((13.8 / ({ double t272520 = ({ double t272519 = ((({ double t272517 = G.C6_5508; (t272517 * (-std::log((1.0 - num(wall6_112812))))); }) * 2.0) / M_PI); (t272519 * ({ double t272518 = (1.0 / num(wide4_112810)); (t272518 + (1.0 / num(high4_112811))); })); }); (t272520 + (G.SPREAD_5510 * Jpow((M_PI / Jmax(20.0, num(len3_112809))), 2.0))); })));
}
// constructor 166171
Value w19651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272800 = false; set(self, NM(220), Value(t272800), SITE(179599)); t272800; });
(void)({ const double t272801 = 0.0; set(self, NM(129), Value(t272801), SITE(179600)); t272801; });
(void)({ const Value t272802 = null; set(self, NM(1313), t272802, SITE(179601)); t272802; });
(void)({ const double t272803 = 0.0; set(self, NM(2680), Value(t272803), SITE(179602)); t272803; });
(void)({ const double t272804 = 0.0; set(self, NM(859), Value(t272804), SITE(179603)); t272804; });
(void)({ const double t272805 = 0.0; set(self, NM(174), Value(t272805), SITE(179604)); t272805; });
return self;
}
// puff 166849
Value w19706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113147 = c[0]; Value o_113148 = c[1]; 
Value p_113149 = get(self, NM(459), SITE(180454));
if (!truthy(p_113149)) {
{
if ((!less(get(o_113148, NM(1184), SITE(180455)), Value(0.35), 1) && !truthy(get(self, NM(3050), SITE(180456))))) {
return undefined;
}
Value A3_113150 = ({ const Value t273672 = ({ Value t273671 = G.ART2_708; element(t273671, get(self, NM(6), SITE(180457))); }); truthy(t273672) ? t273672 : element(G.ART2_708, 21.0); }); double m3_113151 = (num(({ Value t273673 = get(A3_113150, NM(166), SITE(180458)); add(t273673, get(A3_113150, NM(394), SITE(180459))); })) / 2.0);
(void)(p_113149 = ({ const Value t273680 = ({ const Value t273674[] = {made(SHAPE(2710), {lengthOf(A3_113150, SITE(180460)), ({ const Value t273675 = get(A3_113150, NM(42), SITE(180461)); truthy(t273675) ? t273675 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_113150, SITE(180462))) * 0.1)))), Value((num(get(({ const Value t273676 = get(A3_113150, NM(236), SITE(180463)); ({ const Value t273677[] = {Value((-1.0))}; invoke(t273676, NM(81), SITE(180464), t273677, uint32_t(1)); }); }), NM(7), SITE(180465))) - m3_113151)), Value((num(get(element(get(A3_113150, NM(236), SITE(180466)), 0.0), NM(7), SITE(180467))) - m3_113151)), (truthy(({ const Value t273678 = G.BIKES4_5269; ({ const Value t273679[] = {get(self, NM(6), SITE(180468))}; invoke(t273678, NM(84), SITE(180469), t273679, uint32_t(1)); }); })) ? TX(776) : TX(2744)), TX(313)})}; construct(G.Plume_5537, t273674, uint32_t(1)); }); set(self, NM(459), t273680, SITE(180470)); t273680; }));
}
}
(void)({ const Value t273681 = p_113149; ({ const Value t273682[] = {q2_113147, o_113148}; invoke(t273681, NM(655), SITE(180471), t273682, uint32_t(2)); }); });
(void)({ Value t273684 = get(self, NM(807), SITE(180473)); ({ const Value t273683 = (truthy(get(p_113149, NM(1141), SITE(180472))) ? listed({p_113149}) : null); set(t273684, NM(732), t273683, SITE(180474)); t273683; }); });
return undefined;
}
// function 166880
Value w19712(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113158 = c.fn->held_()[0];  Value s2_113159 = c[0]; Value v_113160 = c[1]; Value st6_113161 = c[2]; Value N8_113162 = c[3]; 
if (truthy(({ const Value t273701 = get(get(self, NM(150), SITE(180497)), NM(710), SITE(180498)); !truthy(t273701) ? t273701 : Value(!truthy(get(get(self, NM(3870), SITE(180499)), NM(2540), SITE(180500)))); }))) {
(void)({ const Value t273702 = self; ({ const Value t273703[] = {s2_113159, v_113160, N8_113162}; invoke(t273702, NM(2171), SITE(180501), t273703, uint32_t(3)); }); });
}
return get(T6_113158, NM(143), SITE(180502));
}
// constructor 170124
Value w20012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_114586 = c[0]; Value t278512 = c[1]; if (t278512.undef()) t278512 = Value(function(w20013, "get", 0, {}, 2)); Value get_114587 = t278512; 
(void)({ const Value t278513 = h4_114586; set(self, NM(140), t278513, SITE(185614)); t278513; });
(void)({ const Value t278514 = get_114587; set(self, NM(75), t278514, SITE(185615)); t278514; });
(void)({ const Value t278516 = ({ Obj* t278515 = object(1); copyInto(t278515, G.STD_5635); Value{t278515}; }); set(self, NM(16), t278516, SITE(185616)); t278516; });
(void)({ const Value t278517 = TX(307); set(self, NM(632), t278517, SITE(185617)); t278517; });
(void)({ const double t278518 = 1.0; set(self, NM(722), Value(t278518), SITE(185618)); t278518; });
(void)({ const double t278519 = 0.06; set(self, NM(2373), Value(t278519), SITE(185619)); t278519; });
(void)({ const Value t278520 = Value(object()); set(self, NM(1313), t278520, SITE(185620)); t278520; });
(void)({ const Value t278521 = Value(object()); set(self, NM(296), t278521, SITE(185621)); t278521; });
(void)({ const Value t278522 = Value(object()); set(self, NM(698), t278522, SITE(185622)); t278522; });
(void)({ const Value t278523 = Value(object()); set(self, NM(1009), t278523, SITE(185623)); t278523; });
(void)({ const Value t278524 = Value(object()); set(self, NM(282), t278524, SITE(185624)); t278524; });
(void)({ const Value t278525 = Value(object()); set(self, NM(4302), t278525, SITE(185625)); t278525; });
(void)({ const Value t278526 = made(SHAPE(2781), {Value(true), Value(true)}); set(self, NM(4303), t278526, SITE(185626)); t278526; });
(void)({ const double t278527 = 0.0; set(self, NM(4304), Value(t278527), SITE(185627)); t278527; });
return self;
}
// function 171282
Value w20106(const Call& c) { (void)c;     Value p2_114972 = c[0]; 
return get(p2_114972, NM(1232), SITE(186977));
}
// only 172415
Value w20202(const Call& c) { (void)c;     Value x_115183 = c[0]; 
return Value(!truthy(get(x_115183, NM(154), SITE(187678))));
}
// log 172487
Value w20223(const Call& c) { (void)c;      
return TX(15225);
}
// log 172763
Value w20313(const Call& c) { (void)c;     Value x_115281 = c[0]; Value k_115282 = c[1]; 
return element(made(SHAPE(2810), {TX(15585), TX(15586), TX(15587), TX(15588)}), k_115282);
}
// function 173104
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value x_115373 = c[0]; 
return ({ const Value t280563[] = {x_115373}; call(G.know_5716, undefined, t280563, uint32_t(1)); });
}
// lines 173380
Value w20436(const Call& c) { (void)c;     Value q2_115409 = c[0]; 
return listed({listed({TX(2), TX(15925)}), listed({TX(15140), TX(15926)}), listed({TX(15140), (truthy(get(get(q2_115409, NM(116), SITE(188029)), NM(2229), SITE(188030))) ? TX(15927) : TX(15928))})});
}
// money 173617
Value w20447(const Call& c) { (void)c;     Value v_115425 = c[0]; 
return ({ Value t280615 = add((less(v_115425, Value(0.0), 0) ? TX(5096) : TX(2)), TX(15933)); add(t280615, ({ const Value t280613 = ({ const Value t280612 = Value(std::fabs(Jround(num(v_115425)))); invoke(t280612, NM(1202), SITE(188039), nullptr, uint32_t(0)); }); ({ const Value t280614[] = {regex(TX(15934), "g"), TX(1)}; invoke(t280613, NM(1662), SITE(188040), t280614, uint32_t(2)); }); })); });
}
// low6 173846
Value w20488(const Call& c) { (void)c;     Value t_115505 = c[0]; 
return (truthy(t_115505) ? ({ Value t280728 = ({ const Value t280725 = element(t_115505, 0.0); invoke(t280725, NM(2208), SITE(188089), nullptr, uint32_t(0)); }); add(t280728, ({ const Value t280726 = t_115505; ({ const Value t280727[] = {Value(1.0)}; invoke(t280726, NM(74), SITE(188090), t280727, uint32_t(1)); }); })); }) : t_115505);
}
// shownPace 174453
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115719 = c[0]; Value i_115720 = c[1]; Value dist_115721 = c[2]; 
Value t_115722 = element(get(s2_115719, NM(555), SITE(188395)), i_115720);
return (truthy(t_115722) ? Value(({ double t281144 = (num(t_115722) * num(element(get(element(G.T5_5772, i_115720), NM(2022), SITE(188396)), dist_115721))); (t281144 / num(element(get(element(G.T5_5772, i_115720), NM(2022), SITE(188397)), 2.0))); })) : null);
}
// function 175304
Value w20780(const Call& c) { (void)c;     Value x_116032 = c[0]; 
return Value(!truthy(get(x_116032, NM(833), SITE(189245))));
}
// no 175393
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116055 = c[0]; Value k_116056 = c[1]; 
(void)({ const Value t282364[] = {s2_116055}; call(G.free2_5944, undefined, t282364, uint32_t(1)); });
Value g_116057 = ({ Value t282365 = get(s2_116055, NM(2166), SITE(189305)); element(t282365, num(k_116056)); });
(void)({ const Value t282366[] = {g_116057, TX(16202)}; call(G.need2_5943, undefined, t282366, uint32_t(2)); });
(void)({ const Value t282367 = get(s2_116055, NM(2166), SITE(189306)); ({ const Value t282368[] = {Value(num(k_116056)), Value(1.0)}; invoke(t282367, NM(540), SITE(189307), t282368, uint32_t(2)); }); });
if (less(get(({ Value t282369 = get(s2_116055, NM(2181), SITE(189308)); element(t282369, get(g_116057, NM(1914), SITE(189309))); }), NM(2297), SITE(189310)), Value(2.0), 1)) {
(void)({ const Value t282370 = ({ Value t282374 = get(s2_116055, NM(2181), SITE(189311)); element(t282374, get(g_116057, NM(1914), SITE(189312))); }); const Value t282372 = get(t282370, NM(2297), SITE(189313)); const Value t282373 = add(t282372, Value(1.0)); set(t282370, NM(2297), t282373, SITE(189314)); t282373; });
}
return undefined;
}
// fits 175497
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value i_116091 = c[0]; 
return Value((less(get(element(G.CARS6_5767, i_116091), NM(2151), SITE(189411)), Value(0.0), 1) || equal(i_116091, Value(1.0))));
}
// net4 175516
Value w20817(const Call& c) { (void)c;     Value v_116117 = c[0]; 
return (less(v_116117, Value(0.0), 0) ? made(SHAPE(2842), {Value((-num(v_116117))), Value(true)}) : made(SHAPE(2843), {v_116117}));
}
// known 176909
Value w21042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116558 = c[0]; 
return ({ const Value t284190 = G.TALE_6025; ({ const Value t284191[] = {s2_116558}; invoke(t284190, NM(833), SITE(191155), t284191, uint32_t(1)); }); });
}
// plan 177967
Value w21175(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8382;
}
// function 178099
Value w21188(const Call& c) { (void)c;     Value q2_116927 = c[0]; 
return Value((num(q2_116927) / 100.0));
}
// function 179550
Value w21387(const Call& c) { Globals& G = *now_; (void)c;   const Value i_117405 = c.fn->held_()[0]; const Value h4_117414 = c.fn->held_()[1]; const Value t_117409 = c.fn->held_()[2]; const Value pull2_117410 = c.fn->held_()[3]; const Value d_117412 = c.fn->held_()[4];  Value p2_117416 = c[0]; 
return ({ const Value t286419[] = {p2_117416, (equal(i_117405, ({ 0.0; undefined; })) ? Value(({ double t286420 = (G.BEAM2_6113 - 0.7); Jmin(t286420, num(add(h4_117414, Value(0.3)))); })) : h4_117414), Value(0.0), t_117409, pull2_117410, d_117412}; call(G.blockAt_6147, undefined, t286419, uint32_t(6)); });
}
// function 179721
Value w21432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117511 = c[0]; 
const Value t286705 = c2_117511; needObject(t286705); Value P15_117512 = get(t286705, NM(892), SITE(193548)); Value r4_117513 = ({ const Value t286706[] = {TX(3159), Value((num(get(P15_117512, NM(12), SITE(193549))) - 0.5))}; construct(G.Way2_6083, t286706, uint32_t(2)); }); Value h4_117514 = ({ const Value t286707[] = {TX(3160), get(P15_117512, NM(690), SITE(193550))}; construct(G.Way2_6083, t286707, uint32_t(2)); }); Value has10_117515 = made(SHAPE(185), {TX(178), TX(4553)});
(void)({ const Value t286710 = ({ const Value t286708 = r4_117513; ({ const Value t286709[] = {Value((num(get(P15_117512, NM(690), SITE(193551))) - 0.72)), Value(1.0), has10_117515}; invoke(t286708, NM(1136), SITE(193552), t286709, uint32_t(3)); }); }); ({ const Value t286711[] = {Value(1.0)}; invoke(t286710, NM(169), SITE(193553), t286711, uint32_t(1)); }); });
Value t0_117516 = get(r4_117513, NM(174), SITE(193554));
(void)({ const Value t286718 = ({ const Value t286716 = ({ const Value t286714 = ({ const Value t286712 = r4_117513; ({ const Value t286713[] = {TX(1379), Value(3.4), has10_117515}; invoke(t286712, NM(1140), SITE(193555), t286713, uint32_t(3)); }); }); ({ const Value t286715[] = {TX(1241), Value(1.8)}; invoke(t286714, NM(1140), SITE(193556), t286715, uint32_t(2)); }); }); ({ const Value t286717[] = {Value((num(get(P15_117512, NM(12), SITE(193557))) - 0.5)), Value(1.1), made(SHAPE(182), {TX(4248)})}; invoke(t286716, NM(1136), SITE(193558), t286717, uint32_t(3)); }); }); ({ const Value t286719[] = {Value(1.0)}; invoke(t286718, NM(101), SITE(193559), t286719, uint32_t(1)); }); });
(void)({ const Value t286732 = ({ const Value t286730 = ({ const Value t286728 = ({ const Value t286726 = ({ const Value t286724 = ({ const Value t286722 = ({ const Value t286720 = h4_117514; ({ const Value t286721[] = {Value((num(t0_117516) - 0.3))}; invoke(t286720, NM(1151), SITE(193560), t286721, uint32_t(1)); }); }); ({ const Value t286723[] = {Value((-1.0))}; invoke(t286722, NM(169), SITE(193561), t286723, uint32_t(1)); }); }); ({ const Value t286725[] = {TX(1400), Value(3.4)}; invoke(t286724, NM(1140), SITE(193562), t286725, uint32_t(2)); }); }); ({ const Value t286727[] = {TX(1379), Value(2.4), has10_117515}; invoke(t286726, NM(1140), SITE(193563), t286727, uint32_t(3)); }); }); ({ const Value t286729[] = {Value(1.0)}; invoke(t286728, NM(169), SITE(193564), t286729, uint32_t(1)); }); }); ({ const Value t286731[] = {TX(1213), Value(1.4)}; invoke(t286730, NM(1140), SITE(193565), t286731, uint32_t(2)); }); }); invoke(t286732, NM(101), SITE(193566), nullptr, uint32_t(0)); });
return made(SHAPE(2954), {add(({ const Value t286733[] = {r4_117513, h4_117514}; call(G.longest_6084, undefined, t286733, uint32_t(2)); }), Value(0.3)), TX(16970), listed({listed({add(t0_117516, Value(0.3)), TX(3159), TX(16971)}), listed({add(t0_117516, Value(3.6)), TX(3160), TX(16972)})}), Value(array()), Value(function(w21433, "at", 1, {h4_117514, r4_117513}, 2))});
}
// answer 179771
Value w21458(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6229;
}
// function 180992
Value w21598(const Call& c) { (void)c;     Value c2_117816 = c[0]; 
return ({ const Value t287597 = c2_117816; ({ const Value t287598[] = {TX(4495), Value(function(w21599, "", 1, {c2_117816}, 2))}; invoke(t287597, NM(2445), SITE(194214), t287598, uint32_t(2)); }); });
}
// at 181192
Value w21627(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117894 = c.fn->held_()[0]; const Value t0_117896 = c.fn->held_()[1];  Value t_117897 = c[0]; 
return made(SHAPE(2963), {({ const Value t287821 = w_117894; ({ const Value t287822[] = {t_117897}; invoke(t287821, NM(81), SITE(194401), t287822, uint32_t(1)); }); }), made(SHAPE(2964), {Value(less(t_117897, add(t0_117896, Value(0.4)), 3))}), made(SHAPE(2965), {Value((less(t_117897, add(t0_117896, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117897, add(t0_117896, Value(0.4)), 0) ? ({ double t287824 = ((-0.24) * num(({ const Value t287823[] = {Value((num(t_117897) / num(t0_117896)))}; call(G.clamp51_6189, undefined, t287823, uint32_t(1)); }))); (t287824 + (0.012 * std::sin((num(t_117897) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t287825[] = {t_117897, add(t0_117896, Value(0.4)), add(t0_117896, Value(2.0))}; call(G.S36_6194, undefined, t287825, uint32_t(3)); }))))))})});
}
// function 181286
Value w21665(const Call& c) { (void)c;      
return Value(1.0);
}
// rest 181300
Value w21672(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181817
Value w21745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118218 = c[0]; 
(void)({ const Value t288766 = p2_118218; ({ const Value t288767[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t288766, NM(61), SITE(194963), t288767, uint32_t(7)); }); });
return undefined;
}
// function 183335
Value w21838(const Call& c) { (void)c;     Value c2_118450 = c[0]; 
const Value t289124 = c2_118450; needObject(t289124); Value P15_118451 = get(t289124, NM(892), SITE(195188)); Value a2_118452 = add(get(P15_118451, NM(61), SITE(195189)), Value(1.34)); double hole5_118453 = (num(get(P15_118451, NM(117), SITE(195190))) - 1.72); double z_118454 = 5.5;

return made(SHAPE(2982), {Value(13.0), Value(array()), Value(array()), Value(function(w21840, "view", 1, {P15_118451, Value(hole5_118453), a2_118452}, 2)), Value(function(w21841, "at", 1, {Value(hole5_118453), a2_118452}, 0))});
}
// function 183450
Value w21876(const Call& c) { (void)c;     Value c2_118549 = c[0]; 
return get(get(c2_118549, NM(678), SITE(195372)), NM(1146), SITE(195373));
}
// tone2 183787
Value w21971(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118780 = c[0]; 
return get(({ const Value t289905 = ({ const Value t289904 = element(G.ROOMS4_6344, room9_118780); truthy(t289904) ? t289904 : ({ Value t289903 = G.ROOMS4_6344; element(t289903, element(G.SAME2_6342, room9_118780)); }); }); truthy(t289905) ? t289905 : get(G.ROOMS4_6344, NM(1533), SITE(195816)); }), NM(372), SITE(195817));
}
// function 184984
Value w22129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119272 = c[0]; 
return ({ const Value t291790 = p_119272; ({ const Value t291791[] = {get(get(self, NM(2356), SITE(197669)), NM(2184), SITE(197670)), Value(0.0), Value(0.0), Value(0.085), TX(17335)}; invoke(t291790, NM(174), SITE(197671), t291791, uint32_t(5)); }); });
}
// on11 185241
Value w22193(const Call& c) { (void)c;     Value t_119424 = c[0]; Value a2_119425 = c[1]; Value b_119426 = c[2]; 
return Value((less(t_119424, a2_119425, 3) && less(t_119424, b_119426, 0)));
}
// function 185408
Value w22223(const Call& c) { (void)c;   const Value c2_119491 = c.fn->held_()[0]; const Value t_119492 = c.fn->held_()[1]; const Value kick_119493 = c.fn->held_()[2];  Value p_119511 = c[0]; 
return ({ const Value t292405 = p_119511; ({ const Value t292406[] = {Value((num(get(get(c2_119491, NM(892), SITE(198247)), NM(526), SITE(198248))) - 0.62)), Value(0.02), Value(function(w22224, "", 1, {t_119492, kick_119493}, 2))}; invoke(t292405, NM(638), SITE(198249), t292406, uint32_t(3)); }); });
}
// function 185660
Value w22258(const Call& c) { Globals& G = *now_; (void)c;   const Value d_119588 = c.fn->held_()[0]; const Value u_119589 = c.fn->held_()[1];  Value p2_119590 = c[0]; 
(void)({ const Value t292507 = p2_119590; ({ const Value t292508[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17402), G.INK16_6411, Value(0.01)}; invoke(t292507, NM(61), SITE(198326), t292508, uint32_t(7)); }); });
(void)({ const Value t292509 = p2_119590; ({ const Value t292510[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17403), Value(0.012)}; invoke(t292509, NM(117), SITE(198327), t292510, uint32_t(3)); }); });
{ double n4_119593 = 0.0;
for (; (n4_119593 < 10.0); (n4_119593 = (n4_119593 + 1.0))) {
(void)({ const Value t292512 = p2_119590; ({ const Value t292513[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_119593 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_119593 * 0.068)))})}), TX(17404), Value(0.003)}; invoke(t292512, NM(117), SITE(198328), t292513, uint32_t(3)); }); });
} }
(void)({ const Value t292514 = p2_119590; ({ const Value t292515[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17405), Value(0.014)}; invoke(t292514, NM(171), SITE(198329), t292515, uint32_t(6)); }); });
(void)({ const Value t292516 = p2_119590; ({ const Value t292517[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17406), Value(0.006)}; invoke(t292516, NM(171), SITE(198330), t292517, uint32_t(6)); }); });
(void)({ const Value t292518 = p2_119590; ({ const Value t292519[] = {(truthy(get(d_119588, NM(2509), SITE(198331))) ? TX(17407) : TX(17408)), Value(0.28), Value(0.31), Value(0.05), TX(4133), TX(11), Value(600.0)}; invoke(t292518, NM(174), SITE(198332), t292519, uint32_t(7)); }); });
(void)({ const Value t292520 = p2_119590; ({ const Value t292521[] = {TX(17409), Value((-0.28)), Value(0.31), Value(0.04), TX(4145)}; invoke(t292520, NM(174), SITE(198333), t292521, uint32_t(5)); }); });
(void)({ const Value t292522 = p2_119590; ({ const Value t292523[] = {TX(17410), Value((-0.28)), Value(0.26), Value(0.04), TX(4145)}; invoke(t292522, NM(174), SITE(198334), t292523, uint32_t(5)); }); });
(void)({ const Value t292524 = p2_119590; ({ const Value t292525[] = {({ const Value t292526[] = {get(d_119588, NM(1313), SITE(198335))}; call(G.sec6_6420, undefined, t292526, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17411)}; invoke(t292524, NM(174), SITE(198336), t292525, uint32_t(5)); }); });
if (less(u_119589, Value(0.12), 1)) {
(void)({ const Value t292527 = p2_119590; ({ const Value t292528[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t292529[] = {Value(0.14), Value(0.42), ({ const Value t292530[] = {Value(((num(u_119589) - 0.12) / 0.2))}; call(G.clamp58_6408, undefined, t292530, uint32_t(1)); })}; call(G.mix30_6409, undefined, t292529, uint32_t(3)); }), Value(0.2)})}), TX(17372), Value(0.009)}; invoke(t292527, NM(117), SITE(198337), t292528, uint32_t(3)); }); });
}
Value s2_119591 = ({ const Value t292531[] = {get(d_119588, NM(2105), SITE(198338))}; call(G.sec6_6420, undefined, t292531, uint32_t(1)); }); double n3_119592 = std::floor((({ Value t292533 = ({ const Value t292532[] = {Value(((num(u_119589) - 0.36) / 0.5))}; call(G.clamp58_6408, undefined, t292532, uint32_t(1)); }); (num(t292533) * num(lengthOf(s2_119591, SITE(198339)))); }) + 0.001));
(void)({ const Value t292534 = p2_119590; ({ const Value t292535[] = {({ const Value t292536 = s2_119591; ({ const Value t292537[] = {Value(0.0), Value(n3_119592)}; invoke(t292536, NM(74), SITE(198340), t292537, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_119592))), Value(0.03), Value(0.085), TX(17412), TX(11), Value(600.0)}; invoke(t292534, NM(174), SITE(198341), t292535, uint32_t(7)); }); });
if (less(u_119589, Value(0.9), 1)) {
(void)({ const Value t292538 = p2_119590; ({ const Value t292539[] = {add(TX(17413), get(d_119588, NM(652), SITE(198342))), Value(0.28), Value((-0.05)), Value(0.045), TX(17412)}; invoke(t292538, NM(174), SITE(198343), t292539, uint32_t(5)); }); });
}
if ((less(u_119589, Value(0.3), 1) && less(u_119589, Value(0.98), 0))) {
(void)({ const Value t292540 = p2_119590; ({ const Value t292541[] = {Value((0.16 + (0.24 * num(({ const Value t292542[] = {Value(((num(u_119589) - 0.36) / 0.5))}; call(G.clamp58_6408, undefined, t292542, uint32_t(1)); }))))), Value(0.05), Value(function(w22259, "", 1, {}, 2))}; invoke(t292540, NM(638), SITE(198344), t292541, uint32_t(3)); }); });
}
return undefined;
}
// begin 185822
Value w22280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t292638 = ({ const Value t292637 = get(self, NM(563), SITE(198423)); truthy(t292637) ? t292637 : Value(!truthy(get(self, NM(779), SITE(198424)))); }); truthy(t292638) ? t292638 : get(self, NM(862), SITE(198425)); }))) {
return Value(!!truthy(get(self, NM(563), SITE(198426))));
}
if (!truthy(get(self, NM(142), SITE(198427)))) {
{
if (!truthy(get(self, NM(4), SITE(198428)))) {
{
(void)({ Value t292640; t292640 = ({ const Value t292641 = get(self, NM(103), SITE(198429)); if (t292641.none()) goto L292639; invoke(t292641, NM(1293), SITE(198430), nullptr, uint32_t(0)); }); L292639: t292640; });
}
}
if (!truthy(get(self, NM(4), SITE(198431)))) {
return Value(false);
}
(void)({ const Value t292642 = self; ({ const Value t292643[] = {get(self, NM(4), SITE(198432)), get(self, NM(140), SITE(198433))}; invoke(t292642, NM(4310), SITE(198434), t292643, uint32_t(2)); }); });
}
}
Value a2_119649 = ({ const Value t292644 = get(self, NM(779), SITE(198435)); ({ const Value t292645[] = {({ Obj* t292646 = object(3); copyInto(t292646, ({ const Value t292647 = self; invoke(t292647, NM(2220), SITE(198436), nullptr, uint32_t(0)); })); t292646->put(NM(647), get(self, NM(647), SITE(198437))); t292646->put(NM(779), get(self, NM(779), SITE(198438))); Value{t292646}; })}; invoke(t292644, NM(1112), SITE(198439), t292645, uint32_t(1)); }); });
(void)({ const Value t292649 = ({ Obj* t292648 = object(10); t292648->put(NM(34), Value(1.0)); t292648->put(NM(460), listed({Value(0.0), get(a2_119649, NM(85), SITE(198440))})); t292648->put(NM(210), Value(array())); t292648->put(NM(2425), Value(array())); copyInto(t292648, a2_119649); t292648->put(NM(123), Value(0.0)); t292648->put(NM(428), get(a2_119649, NM(85), SITE(198441))); t292648->put(NM(125), Value(0.0)); t292648->put(NM(171), made(SHAPE(959), {Value(function(w22281, "engine", 1, {self}, 2))})); t292648->put(NM(1136), Value(function(w22282, "go", 0, {self}, 2))); Value{t292648}; }); set(self, NM(563), t292649, SITE(198442)); t292649; });
if (truthy(get(a2_119649, NM(545), SITE(198443)))) {
(void)({ const Value t292650 = global(NM(50), SITE(198444)); ({ const Value t292651[] = {get(self, NM(1464), SITE(198445)), ({ const Value t292652 = self; ({ const Value t292653[] = {get(self, NM(545), SITE(198446))}; invoke(t292652, NM(386), SITE(198447), t292653, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t292650, NM(55), SITE(198448), t292651, uint32_t(3)); }); });
}
return Value(true);
}
// px2 185998
Value w22312(const Call& c) { (void)c;     Value p_119702 = c[0]; Value a2_119703 = c[1]; Value b_119704 = c[2]; Value f3_119705 = c[3]; 
Value x_119706 = get(p_119702, NM(7), SITE(198657));
(void)({ const Value t292915 = x_119706; invoke(t292915, NM(35), SITE(198658), nullptr, uint32_t(0)); });
(void)({ const Value t292916 = x_119706; ({ const Value t292917[] = {a2_119703, b_119704}; invoke(t292916, NM(187), SITE(198659), t292917, uint32_t(2)); }); });
(void)({ const Value t292918 = x_119706; ({ const Value t292919[] = {Value((1.0 / num(get(p_119702, NM(152), SITE(198660))))), Value(((-1.0) / num(get(p_119702, NM(152), SITE(198661)))))}; invoke(t292918, NM(188), SITE(198662), t292919, uint32_t(2)); }); });
(void)({ const Value t292920[] = {x_119706, get(p_119702, NM(152), SITE(198663))}; call(f3_119705, undefined, t292920, uint32_t(2)); });
(void)({ const Value t292921 = x_119706; invoke(t292921, NM(40), SITE(198664), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 186352
double f22355(double a2_119944, Value y_119945) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119944 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119945) - 1.4), 2.0) / 7.0))))));
}
// function 186651
Value w22398(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120129 = c.fn->held_()[0]; const double rear2_120132 = num(c.fn->held_()[1]); const Value r4_120133 = c.fn->held_()[2]; const double a2_120131 = num(c.fn->held_()[3]); const Value c2_120128 = c.fn->held_()[4];  Value p2_120135 = c[0]; 
if (truthy(get(w_120129, NM(446), SITE(199183)))) {
(void)({ const Value t293919 = p2_120135; ({ const Value t293920[] = {get(w_120129, NM(481), SITE(199184)), Value(0.0), Value(function(w22399, "", 1, {w_120129}, 2))}; invoke(t293919, NM(638), SITE(199185), t293920, uint32_t(3)); }); });
}
(void)({ const Value t293921 = p2_120135; ({ const Value t293922[] = {Value((rear2_120132 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t293921, NM(239), SITE(199186), t293922, uint32_t(4)); }); });
(void)({ const Value t293923[] = {p2_120135, Value(rear2_120132), Value(0.0), Value(function(w22400, "", 2, {r4_120133, Value(a2_120131), c2_120128, w_120129}, 2))}; call(G.px2_6449, undefined, t293923, uint32_t(4)); });
return undefined;
}
// function 186734
Value w22413(const Call& c) { Globals& G = *now_; (void)c;   Box* was_120170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_120172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_120164 = c.fn->held_()[2]; const Value len3_120171 = c.fn->held_()[3]; Box* tip2_120173 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_120176 = c[0]; Value i_120177 = c[1]; 
if (!truthy(q2_120176)) {
{
(void)(was_120170->v = null);
return undefined;
}
}
if (truthy(({ const bool t294006 = less(left_120172->v, Value(0.0), 2); !t294006 ? Value(t294006) : i_120177; }))) {
return undefined;
}
if (!truthy(was_120170->v)) {
(void)({ const Value t294007 = get(p_120164, NM(7), SITE(199247)); ({ Arr* t294008 = array(1); spread(t294008, q2_120176); const Value t294008r = invoke(t294007, NM(326), SITE(199248), t294008->a, uint32_t(t294008->n)); keep(t294008); t294008r; }); });
} else {
{
double v_120178 = Jmin(1.0, ({ Value t294010 = left_120172->v; (num(t294010) / num(({ const Value t294009 = element(len3_120171, i_120177); truthy(t294009) ? t294009 : Value(1e-9); }))); })); Value e_120179 = listed({({ const Value t294011[] = {element(was_120170->v, 0.0), element(q2_120176, 0.0), Value(v_120178)}; call(G.mix34_6496, undefined, t294011, uint32_t(3)); }), ({ const Value t294012[] = {element(was_120170->v, 1.0), element(q2_120176, 1.0), Value(v_120178)}; call(G.mix34_6496, undefined, t294012, uint32_t(3)); })});
(void)({ const Value t294013 = get(p_120164, NM(7), SITE(199249)); ({ Arr* t294014 = array(1); spread(t294014, e_120179); const Value t294014r = invoke(t294013, NM(276), SITE(199250), t294014->a, uint32_t(t294014->n)); keep(t294014); t294014r; }); });
(void)(left_120172->v = Value(({ Value t294015 = left_120172->v; (num(t294015) - num(element(len3_120171, i_120177))); })));
(void)(tip2_120173->v = e_120179);
}
}
(void)(was_120170->v = q2_120176);
return undefined;
}
// function 187507
Value w22488(const Call& c) { (void)c;   const Value e_120574 = c.fn->held_()[0]; const Value q2_120572 = c.fn->held_()[1];  Value p_120575 = c[0]; 
return ({ const Value t295189 = p_120575; ({ const Value t295190[] = {Value((-0.078)), Value((-0.045)), Value(function(w22489, "", 1, {e_120574}, 2)), Value((0.1 - (0.05 * num(q2_120572)))), Value(0.0262)}; invoke(t295189, NM(638), SITE(200372), t295190, uint32_t(5)); }); });
}
// grip 188118
Value w22592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120907 = c[0]; Value a2_120908 = c[1]; 
if (((({ double t296023 = (num(get(a2_120908, NM(8), SITE(200949))) - 0.156); (t296023 > G.TOP15_6530); }) || ({ Value t296024 = get(a2_120908, NM(7), SITE(200950)); less(t296024, Value((G.TIN6_6529 - 0.1)), 0); })) || ({ Value t296025 = get(a2_120908, NM(7), SITE(200951)); less(t296025, Value((G.TIN6_6529 + 0.1)), 1); }))) {
(void)({ const Value t296026 = self; ({ const Value t296027[] = {p_120907, a2_120908}; invoke(t296026, NM(1576), SITE(200952), t296027, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120908, NM(737), SITE(200953)))), TX(1963))) {
{
(void)({ const Value t296028 = get(p_120907, NM(7), SITE(200954)); invoke(t296028, NM(35), SITE(200955), nullptr, uint32_t(0)); });
(void)({ const Value t296029 = get(p_120907, NM(7), SITE(200956)); invoke(t296029, NM(119), SITE(200957), nullptr, uint32_t(0)); });
(void)({ const Value t296030 = get(p_120907, NM(7), SITE(200958)); ({ const Value t296031[] = {Value((-1.0)), Value((G.TOP15_6530 + 0.004)), Value(4.0), Value(1.0)}; invoke(t296030, NM(120), SITE(200959), t296031, uint32_t(4)); }); });
(void)({ const Value t296032 = get(p_120907, NM(7), SITE(200960)); invoke(t296032, NM(121), SITE(200961), nullptr, uint32_t(0)); });
(void)({ const Value t296033 = self; ({ const Value t296034[] = {p_120907, a2_120908}; invoke(t296033, NM(1576), SITE(200962), t296034, uint32_t(2)); }); });
(void)({ const Value t296035 = get(p_120907, NM(7), SITE(200963)); invoke(t296035, NM(40), SITE(200964), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// j 188274
double f22605(double i_120960, Value n3_120951, Value W9_120955) { Globals& G = *now_; 
return (((num(({ const Value t296186[] = {Value(i_120960), n3_120951, Value(7.0)}; call(G.hash_268, undefined, t296186, uint32_t(3)); })) - 0.5) * num(W9_120955)) * 0.12);
}
// page3 188670
Value w22662(const Call& c) { Globals& G = *now_; (void)c;     Value p_121274 = c[0]; Value W9_121275 = c[1]; Value h4_121276 = c[2]; Value no_121277 = c[3]; Value f3_121278 = c[4]; 
(void)({ const Value t296808 = p_121274; ({ const Value t296809[] = {Value(0.0), Value(0.0), W9_121275, h4_121276, TX(17886), G.INK21_6567, Value(0.003), Value(0.0025)}; invoke(t296808, NM(61), SITE(201376), t296809, uint32_t(8)); }); });
(void)({ const Value t296810 = p_121274; ({ const Value t296811[] = {Value(0.012), Value((num(h4_121276) - 0.02)), Value((num(W9_121275) - 0.024)), Value(0.0016), TX(17887), Value(0.0)}; invoke(t296810, NM(61), SITE(201377), t296811, uint32_t(6)); }); });
(void)({ const Value t296812 = p_121274; ({ const Value t296813[] = {Value(toStr(no_121277)), Value((num(W9_121275) / 2.0)), Value((num(h4_121276) - 0.0165)), Value(0.011), TX(17888), TX(11), Value(600.0)}; invoke(t296812, NM(174), SITE(201378), t296813, uint32_t(7)); }); });
(void)({ const Value t296814[] = {p_121274}; call(f3_121278, undefined, t296814, uint32_t(1)); });
return undefined;
}
// function 188844
Value w22682(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121350 = truthy(c.fn->held_()[0]); const Value on14_121351 = c.fn->held_()[1];  Value p4_121356 = c[0]; 
(void)({ const Value t297062 = p4_121356; ({ const Value t297063[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t297064 = p4_121356; ({ const Value t297065[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17928)}), listed({Value(1.0), TX(17929)})}; invoke(t297064, NM(127), SITE(201480), t297065, uint32_t(6)); }); }), G.INK21_6567, Value(0.03)}; invoke(t297062, NM(61), SITE(201481), t297063, uint32_t(7)); }); });
(void)({ const Value t297066 = p4_121356; ({ const Value t297067[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_121350 ? TX(17930) : TX(17931)), G.INK21_6567, Value(0.03)}; invoke(t297066, NM(61), SITE(201482), t297067, uint32_t(7)); }); });
if (!dead2_121350) {
{
(void)({ const Value t297068 = p4_121356; ({ const Value t297069[] = {TX(17932), Value(0.28), Value(0.3), Value(0.11), TX(17933), TX(11), Value(600.0)}; invoke(t297068, NM(174), SITE(201483), t297069, uint32_t(7)); }); });
(void)({ const Value t297070 = p4_121356; ({ const Value t297071[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17934), Value(0.0)}; invoke(t297070, NM(61), SITE(201484), t297071, uint32_t(6)); }); });
}
} else {
if (less(on14_121351, Value(0.0), 1)) {
(void)({ const Value t297072 = p4_121356; ({ const Value t297073[] = {Value((0.28 - (0.18 * num(on14_121351)))), Value(0.33), Value((0.36 * num(on14_121351))), Value(0.008), TX(17935), Value(0.0)}; invoke(t297072, NM(61), SITE(201485), t297073, uint32_t(6)); }); });
}
}
(void)({ const Value t297074 = p4_121356; ({ const Value t297075[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t297074, NM(117), SITE(201486), t297075, uint32_t(3)); }); });
return undefined;
}
// function 189052
Value w22721(const Call& c) { (void)c;   const double w_121439 = num(c.fn->held_()[0]);  const Value t297253 = listOf(c[0]); Value x_121442 = element(t297253, 0.0); Value l_121443 = tail(t297253, 1); 
return ({ Arr* t297254 = array(2); t297254->push(Value(((num(x_121442) * w_121439) / 10.6))); spread(t297254, l_121443); Value{t297254}; });
}
// pjob 189085
Value w22727(const Call& c) { (void)c;     Value q2_121462 = c[0]; 
return made(SHAPE(3110), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17952), listed({listed({Value(1.2), TX(1143), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4714), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4714), Value((-5.0)), Value(0.6)})}), Value(function(w22728, "back", 1, {}, 2)), Value(function(w22731, "live", 2, {q2_121462}, 2))});
}
// X 189874
Value w22859(const Call& c) { (void)c;   const Value P15_121799 = c.fn->held_()[0]; const double M7_121788 = num(c.fn->held_()[1]);  Value a2_121800 = c[0]; 
return Value(((num(a2_121800) - num(get(P15_121799, NM(12), SITE(202045)))) * M7_121788));
}
// curve7 189925
Value w22868(const Call& c) { (void)c;     Value p_121827 = c[0]; Value a2_121828 = c[1]; Value b_121829 = c[2]; Value c2_121830 = c[3]; Value d_121831 = c[4]; Value u_121832 = c[5]; Value v_121833 = c[6]; Value col_121834 = c[7]; Value w_121835 = c[8]; 
Value x_121836 = get(p_121827, NM(7), SITE(202087));
(void)({ const Value t298380 = x_121836; invoke(t298380, NM(119), SITE(202088), nullptr, uint32_t(0)); });
(void)({ const Value t298381 = x_121836; ({ const Value t298382[] = {a2_121828, b_121829}; invoke(t298381, NM(326), SITE(202089), t298382, uint32_t(2)); }); });
(void)({ const Value t298383 = x_121836; ({ const Value t298384[] = {c2_121830, d_121831, u_121832, v_121833}; invoke(t298383, NM(327), SITE(202090), t298384, uint32_t(4)); }); });
(void)({ const Value t298385 = col_121834; set(x_121836, NM(289), t298385, SITE(202091)); t298385; });
(void)({ const Value t298388 = ({ const Value t298386 = p_121827; ({ const Value t298387[] = {w_121835}; invoke(t298386, NM(4), SITE(202092), t298387, uint32_t(1)); }); }); set(x_121836, NM(290), t298388, SITE(202093)); t298388; });
(void)({ const Value t298389 = x_121836; invoke(t298389, NM(291), SITE(202094), nullptr, uint32_t(0)); });
return undefined;
}
// function 190470
Value w22927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122081 = c.fn->held_()[0]; const Value i_122083 = c.fn->held_()[1];  Value p2_122088 = c[0]; 
return ({ const Value t298901[] = {p2_122088, q2_122081, i_122083}; call(G.under11_6656, undefined, t298901, uint32_t(3)); });
}
// linenight 191134
Value w23045(const Call& c) { (void)c;     Value q2_122357 = c[0]; 
return made(SHAPE(1194), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18375), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18376), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1968), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w23046, "back", 3, {q2_122357}, 2)), Value(function(w23047, "live", 3, {}, 2)), Value(function(w23048, "over", 3, {}, 2))});
}
// carlaface 191578
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122565 = c[0]; 
return ({ const Value t300356[] = {Value(1.24), Value(0.0), Value(function(w23115, "", 3, {q2_122565}, 2)), made(SHAPE(3186), {(equal(get(q2_122565, NM(1137), SITE(202976)), TX(3232)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_122565, NM(1137), SITE(202977)), TX(3232)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18386), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23116, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300356, uint32_t(4)); });
}
// function 191946
Value w23197(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122825 = c[0]; 
(void)({ const Value t301000 = p2_122825; ({ const Value t301001[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4382), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t301000, NM(61), SITE(203281), t301001, uint32_t(8)); }); });
(void)({ const Value t301002 = p2_122825; ({ const Value t301003[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301002, NM(61), SITE(203282), t301003, uint32_t(8)); }); });
(void)({ const Value t301004 = p2_122825; ({ const Value t301005[] = {TX(18216), Value(0.0), Value(0.06), Value(0.09), TX(18217)}; invoke(t301004, NM(174), SITE(203283), t301005, uint32_t(5)); }); });
return undefined;
}
// map 192807
Value w23349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123257 = c[0]; Value time_123258 = c[1]; 
Value q2_123259 = ({ const Value t302237 = self; ({ const Value t302238[] = {get(get(v_123257, NM(1831), SITE(204252)), NM(80), SITE(204253))}; invoke(t302237, NM(1831), SITE(204254), t302238, uint32_t(1)); }); }); Value c2_123260 = get(q2_123259, NM(1831), SITE(204255)); Value P15_123261 = ({ const Value t302239[] = {get(q2_123259, NM(562), SITE(204256)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6700, undefined, t302239, uint32_t(4)); }); Value a2_123262 = element(P15_123261, 0.0); Value z_123263 = ({ const Value t302240 = P15_123261; ({ const Value t302241[] = {Value((-1.0))}; invoke(t302240, NM(81), SITE(204257), t302241, uint32_t(1)); }); }); double lo_123264 = num(({ const Value t302242 = global(NM(14), SITE(204258)); ({ Arr* t302243 = array(1); spread(t302243, get(q2_123259, NM(1469), SITE(204259))); const Value t302243r = invoke(t302242, NM(134), SITE(204260), t302243->a, uint32_t(t302243->n)); keep(t302243); t302243r; }); })); double hi_123265 = num(({ const Value t302244 = global(NM(14), SITE(204261)); ({ Arr* t302245 = array(1); spread(t302245, get(q2_123259, NM(1469), SITE(204262))); const Value t302245r = invoke(t302244, NM(130), SITE(204263), t302245->a, uint32_t(t302245->n)); keep(t302245); t302245r; }); })); double n3_123266 = (num(lengthOf(get(q2_123259, NM(1469), SITE(204264)), SITE(204265))) - 1.0); Value H7_123267 = ({ const Value t302246 = get(q2_123259, NM(1469), SITE(204266)); ({ const Value t302247[] = {Value(function(w23350, "", 2, {Value(n3_123266), Value(lo_123264), Value(hi_123265)}, 2))}; invoke(t302246, NM(16), SITE(204267), t302247, uint32_t(1)); }); }); double up6_123269 = f23351(1.0, q2_123259); double down5_123270 = f23351((-1.0), q2_123259); Value h4_123271 = get(self, NM(140), SITE(204268));
Value when2_123272 = ({ const Value t302254 = ({ const Value t302252 = listed({({ const Value t302249 = ({ Value t302248 = G.WEATHERS_2361; element(t302248, get(c2_123260, NM(2475), SITE(204269))); }); invoke(t302249, NM(2208), SITE(204270), nullptr, uint32_t(0)); }), ({ Value t302250 = G.SEASON2_6695; element(t302250, get(c2_123260, NM(1468), SITE(204271))); }), ({ Value t302251 = G.HOUR_6694; element(t302251, get(c2_123260, NM(633), SITE(204272))); })}); ({ const Value t302253[] = {global(NM(332), SITE(204273))}; invoke(t302252, NM(70), SITE(204274), t302253, uint32_t(1)); }); }); ({ const Value t302255[] = {TX(67)}; invoke(t302254, NM(17), SITE(204275), t302255, uint32_t(1)); }); }); Value flag3_123273 = ({ const Value t302258 = ({ const Value t302256 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t302257[] = {Value(function(w23353, "", 1, {z_123263}, 2))}; invoke(t302256, NM(16), SITE(204276), t302257, uint32_t(1)); }); }); ({ const Value t302259[] = {TX(2)}; invoke(t302258, NM(17), SITE(204277), t302259, uint32_t(1)); }); });
return glue({TX(18670), ({ const Value t302260[] = {P15_123261}; call(G.PTS_6701, undefined, t302260, uint32_t(1)); }), TX(18671), ({ const Value t302261 = element(a2_123262, 0.0); ({ const Value t302262[] = {Value(1.0)}; invoke(t302261, NM(437), SITE(204278), t302262, uint32_t(1)); }); }), TX(2986), ({ const Value t302263 = element(a2_123262, 1.0); ({ const Value t302264[] = {Value(1.0)}; invoke(t302263, NM(437), SITE(204279), t302264, uint32_t(1)); }); }), TX(18672), ({ const Value t302265 = Value((num(element(z_123263, 0.0)) - 1.2)); ({ const Value t302266[] = {Value(1.0)}; invoke(t302265, NM(437), SITE(204280), t302266, uint32_t(1)); }); }), TX(2988), ({ const Value t302267 = Value((num(element(z_123263, 1.0)) - 14.0)); ({ const Value t302268[] = {Value(1.0)}; invoke(t302267, NM(437), SITE(204281), t302268, uint32_t(1)); }); }), TX(18673), flag3_123273, TX(18674), ({ const Value t302269[] = {H7_123267}; call(G.PTS_6701, undefined, t302269, uint32_t(1)); }), TX(18675), ({ const Value t302270[] = {get(c2_123260, NM(85), SITE(204282))}; call(G.lengthOf_5480, undefined, t302270, uint32_t(1)); }), TX(14839), ({ const Value t302271[] = {get(q2_123259, NM(2090), SITE(204283))}; call(h4_123271, undefined, t302271, uint32_t(1)); }), TX(18676), ((down5_123270 > up6_123269) ? glue({({ const Value t302272 = G.U_21; ({ const Value t302273[] = {TX(2639), Value(down5_123270), Value(0.0)}; invoke(t302272, NM(103), SITE(204284), t302273, uint32_t(3)); }); }), TX(18677)}) : glue({({ const Value t302274 = G.U_21; ({ const Value t302275[] = {TX(2639), Value(up6_123269), Value(0.0)}; invoke(t302274, NM(103), SITE(204285), t302275, uint32_t(3)); }); }), TX(18678)})), TX(66), (truthy(time_123258) ? glue({TX(18679), ({ const Value t302276[] = {time_123258, Value(0.0)}; call(G.clock6_6698, undefined, t302276, uint32_t(2)); }), TX(18680)}) : TX(2)), TX(18681), ({ const Value t302277[] = {get(c2_123260, NM(2274), SITE(204286))}; call(h4_123271, undefined, t302277, uint32_t(1)); }), TX(18682), ({ const Value t302278[] = {when2_123272}; call(h4_123271, undefined, t302278, uint32_t(1)); }), TX(2884), (truthy(get(c2_123260, NM(629), SITE(204287))) ? TX(18683) : TX(2)), TX(18684)});
}
// won 193236
Value w23438(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123615 = c[0]; 
Value W9_123616 = ({ const Value t303018[] = {q2_123615, Value(9.6)}; call(G.fit4_6753, undefined, t303018, uint32_t(2)); }); double c2_123617 = (0.5 + (num(({ const Value t303019[] = {get(q2_123615, NM(1077), SITE(204726))}; call(G.long3_6579, undefined, t303019, uint32_t(1)); })) / 2.0)); Value e_123618 = add(Value(0.5), ({ const Value t303020[] = {get(q2_123615, NM(1077), SITE(204727))}; call(G.long3_6579, undefined, t303020, uint32_t(1)); }));
return ({ const Value t303021[] = {q2_123615, W9_123616, made(SHAPE(3241), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4709), Value((-8.0)), Value(0.6)})}), Value(function(w23439, "back", 1, {W9_123616}, 2)), Value(function(w23440, "live", 2, {q2_123615, W9_123616, e_123618, Value(c2_123617)}, 2))})}; call(G.base10_6756, undefined, t303021, uint32_t(3)); });
}
// function 193267
Value w23444(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123631 = c.fn->held_()[0]; const Value a2_123632 = c.fn->held_()[1];  Value p2_123633 = c[0]; 
return ({ const Value t303058[] = {p2_123633, r4_123631, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123632) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303058, uint32_t(6)); });
}
// function 193573
Value w23509(const Call& c) { (void)c;     Value c2_123788 = c[0]; 
return glue({TX(14140), ({ const Value t303440 = c2_123788; ({ const Value t303441[] = {Value(0.0)}; invoke(t303440, NM(738), SITE(204953), t303441, uint32_t(1)); }); }), TX(243)});
}
// leave 193723
Value w23531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303612 = get(self, NM(4494), SITE(205115)); invoke(t303612, NM(1149), SITE(205116), nullptr, uint32_t(0)); });
return undefined;
}
// seen 193815
Value w23543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123834 = c[0]; Value was_123835 = c[1]; Value next3_123836 = c[2]; Value show4_123837 = c[3]; 
Value l_123838 = f6766(a2_123834, was_123835, next3_123836, show4_123837);
for (Walk t303736(l_123838); t303736.next();) { Value f3_123839 = t303736.now();
(void)f6772(get(get(self, NM(3876), SITE(205245)), NM(1645), SITE(205246)), next3_123836, f3_123839);
}
if (truthy(lengthOf(l_123838, SITE(205247)))) {
(void)({ const Value t303737 = l_123838; set(self, NM(113), t303737, SITE(205248)); t303737; });
}
return l_123838;
}
// function 194114
Value w23603(const Call& c) { Globals& G = *now_; (void)c;     Value x_123959 = c[0]; 
return glue({TX(18969), (truthy(get(x_123959, NM(862), SITE(205911))) ? TX(2896) : (truthy(get(x_123959, NM(219), SITE(205910))) ? TX(5281) : TX(2))), TX(18970), (truthy(get(x_123959, NM(862), SITE(205913))) ? TX(2896) : (truthy(get(x_123959, NM(219), SITE(205912))) ? TX(5221) : TX(18971))), TX(5098), (truthy(get(x_123959, NM(862), SITE(205915))) ? TX(18972) : (truthy(get(x_123959, NM(219), SITE(205914))) ? TX(18973) : TX(18974))), TX(18960), ({ const Value t304294[] = {get(x_123959, NM(91), SITE(205916))}; call(G.h3_6769, undefined, t304294, uint32_t(1)); }), TX(17624), (truthy(get(x_123959, NM(862), SITE(205918))) ? TX(2) : ({ const Value t304295[] = {get(x_123959, NM(526), SITE(205917))}; call(G.h3_6769, undefined, t304295, uint32_t(1)); })), TX(18975)});
}
// slip 194274
Value w23678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124138 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(206460)), NM(2222), SITE(206461)), NM(670), SITE(206462)))) {
return ({ const Value t304854 = self; ({ const Value t304855[] = {v_124138}; invoke(t304854, NM(3087), SITE(206463), t304855, uint32_t(1)); }); });
}
Value p_124139 = get(get(self, NM(103), SITE(206464)), NM(2222), SITE(206465)); Value sum5_124140 = element(get(v_124138, NM(2186), SITE(206466)), 0.0); const Value t304858 = listOf(({ const Value t304856 = self; ({ const Value t304857[] = {v_124138}; invoke(t304856, NM(4513), SITE(206467), t304857, uint32_t(1)); }); })); Value tin_124141 = element(t304858, 0.0); Value facts_124142 = element(t304858, 1.0);
return made(SHAPE(3233), {get(p_124139, NM(91), SITE(206468)), (truthy(get(p_124139, NM(2266), SITE(206469))) ? TX(16509) : TX(2)), glue({(truthy(({ const Value t304863 = get(p_124139, NM(2266), SITE(206473)); truthy(t304863) ? t304863 : ({ const Value t304861 = get(p_124139, NM(2104), SITE(206474)); ({ const Value t304862[] = {Value(function(w23679, "", 1, {}, 2))}; invoke(t304861, NM(73), SITE(206475), t304862, uint32_t(1)); }); }); })) ? ({ const Value t304859 = self; ({ const Value t304860[] = {(truthy(get(p_124139, NM(2266), SITE(206470))) ? TX(19020) : TX(3021)), Value(object()), made(SHAPE(3275), {get(p_124139, NM(2210), SITE(206471))})}; invoke(t304859, NM(4489), SITE(206472), t304860, uint32_t(3)); }); }) : TX(2)), TX(19112), (truthy(get(p_124139, NM(2266), SITE(206476))) ? TX(3062) : TX(2)), TX(5098), (truthy(get(p_124139, NM(255), SITE(206484))) ? get(p_124139, NM(255), SITE(206477)) : (truthy(get(p_124139, NM(2266), SITE(206483))) ? TX(19113) : (truthy(get(p_124139, NM(2235), SITE(206482))) ? glue({get(p_124139, NM(2235), SITE(206478)), TX(19114), (less(get(p_124139, NM(2235), SITE(206479)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2887)}) : (truthy(({ const Value t304864 = get(p_124139, NM(2104), SITE(206480)); ({ const Value t304865[] = {Value(function(w23680, "", 1, {}, 2))}; invoke(t304864, NM(73), SITE(206481), t304865, uint32_t(1)); }); })) ? TX(19115) : TX(3149))))), TX(2849), tin_124141, (truthy(lengthOf(facts_124142, SITE(206486))) ? ({ const Value t304866 = self; ({ const Value t304867[] = {facts_124142}; invoke(t304866, NM(1998), SITE(206485), t304867, uint32_t(1)); }); }) : TX(2)), TX(18697), ({ const Value t304868[] = {get(v_124138, NM(39), SITE(206487))}; call(G.h3_6769, undefined, t304868, uint32_t(1)); }), TX(2804), (truthy(lengthOf(get(p_124139, NM(2104), SITE(206491)), SITE(206492))) ? glue({TX(19116), ({ const Value t304871 = ({ const Value t304869 = get(p_124139, NM(2104), SITE(206488)); ({ const Value t304870[] = {Value(function(w23681, "", 2, {}, 2))}; invoke(t304869, NM(16), SITE(206489), t304870, uint32_t(1)); }); }); ({ const Value t304872[] = {TX(2)}; invoke(t304871, NM(17), SITE(206490), t304872, uint32_t(1)); }); }), TX(2860)}) : TX(2)), TX(19117), ({ const Value t304873[] = {get(sum5_124140, NM(39), SITE(206493))}; call(G.h3_6769, undefined, t304873, uint32_t(1)); }), TX(2804)}), ({ const Value t304874 = self; ({ const Value t304875[] = {element(get(sum5_124140, NM(2183), SITE(206494)), 0.0)}; invoke(t304874, NM(2191), SITE(206495), t304875, uint32_t(1)); }); })});
}
// function 194281
Value w23685(const Call& c) { (void)c;     Value a2_124154 = c[0]; Value b_124155 = c[1]; 
return Value((num(a2_124154) - num(b_124155)));
}
// function 194401
Value w23730(const Call& c) { (void)c;     const Value t305237 = listOf(c[0]); Value w_124240 = element(t305237, 0.0); 
return w_124240;
}
// function 194743
Value w23773(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))));
}
// function 195404
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124381 = G.owed_6887;
(void)(G.owed_6887 = null);
if (!truthy(q2_124381)) {
return undefined;
}
(void)({ const Value t305904 = q2_124381; invoke(t305904, NM(4496), SITE(207460), nullptr, uint32_t(0)); });
(void)(G.given2_6888 = q2_124381);
(void)(G.givenAt_6889 = ({ const Value t305905 = global(NM(218), SITE(207461)); invoke(t305905, NM(219), SITE(207462), nullptr, uint32_t(0)); }));
return undefined;
}
// setHand 195598
Value w23845(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6912 = equal(get(G.S43_6810, NM(1230), SITE(207647)), TX(3063)));
(void)(G.heldIn_6929 = get(get(G.host4_6791, NM(219), SITE(207648)), NM(38), SITE(207649)));
(void)({ const Value t306055[] = {Value(true)}; call(G.hand6_6913, undefined, t306055, uint32_t(1)); });
(void)({ const Value t306056[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19262)}), (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(19263) : (G.handSelf_6912 ? TX(19264) : TX(19265))), Value(1800.0)}; call(G.say4_8515, undefined, t306056, uint32_t(3)); });
return undefined;
}
// parkIt 195631
Value w23849(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_124408 = c[0]; 
if (truthy(({ const Value t306071 = ({ const bool t306069 = (!equal(get(G.S43_6810, NM(1230), SITE(207666)), TX(3063)) || G.shut2_6825); t306069 ? Value(t306069) : get(get(G.S43_6810, NM(1146), SITE(207667)), NM(411), SITE(207668)); }); truthy(t306071) ? t306071 : Value(!truthy(({ const bool t306070 = equal(get(G.S43_6810, NM(545), SITE(207669)), TX(3063)); t306070 ? Value(t306070) : stop2_124408; }))); }))) {
return undefined;
}
if (truthy(({ const Value t306073 = stop2_124408; !truthy(t306073) ? t306073 : Value((less(get(get(G.host4_6791, NM(219), SITE(207670)), NM(2543), SITE(207671)), Value(0.0), 1) || (std::fabs(num(({ const Value t306072 = get(get(G.host4_6791, NM(219), SITE(207672)), NM(1992), SITE(207673)); truthy(t306072) ? t306072 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t306074 = G.host4_6791; ({ const Value t306075[] = {TX(5102)}; invoke(t306074, NM(2539), SITE(207674), t306075, uint32_t(1)); }); });
}
(void)(G.handSelf_6912 = true);
(void)({ const Value t306076[] = {Value(true)}; call(G.takes2_6922, undefined, t306076, uint32_t(1)); });
(void)(G.handOn_6909 = Value(true));
(void)(G.pulled_6914 = false);
(void)(G.heldIn_6929 = (truthy(stop2_124408) ? Value(0.0) : get(get(G.host4_6791, NM(219), SITE(207675)), NM(38), SITE(207676))));
(void)({ const Value t306077 = G.host4_6791; ({ const Value t306078[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(1.0)})}; invoke(t306077, NM(2539), SITE(207677), t306078, uint32_t(2)); }); });
return undefined;
}
// isHand 195853
Value w23881(const Call& c) { Globals& G = *now_; (void)c;     Value t_124445 = c[0]; 
return ({ const bool t306281 = (less(get(t_124445, NM(1992), SITE(207835)), Value(4.0), 1) || (equal(get(G.S43_6810, NM(1230), SITE(207836)), TX(3063)) && (({ Value t306280 = ({ const Value t306279 = global(NM(218), SITE(207837)); invoke(t306279, NM(219), SITE(207838), nullptr, uint32_t(0)); }); (num(t306280) - num(G.handAt_6910)); }) < 2500.0))); t306281 ? Value(t306281) : ((equal(get(G.S43_6810, NM(1230), SITE(207839)), TX(3063)) && equal(get(t_124445, NM(38), SITE(207840)), Value(0.0))) ? Value((!truthy(G.handOn_6909) || G.pulled_6914)) : G.handOn_6909); });
}
// phase 195950
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306363 = get(get(G.host4_6791, NM(219), SITE(207923)), NM(1913), SITE(207924)); truthy(t306363) ? t306363 : Value(0.0); });
}
// function 196485
Value w24008(const Call& c) { (void)c;     Value l_124603 = c[0]; 
return get(l_124603, NM(91), SITE(208399));
}
// function 197226
Value w24153(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3299), {get(G.S43_6810, NM(972), SITE(209245))});
}
// traceOf 197355
Value w24197(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124810 = c[0]; 
Value q2_124811 = ({ const Value t307994 = G.traced_7144; ({ const Value t307995[] = {get(c2_124810, NM(80), SITE(209346))}; invoke(t307994, NM(75), SITE(209347), t307995, uint32_t(1)); }); });
if (!truthy(q2_124811)) {
{
Value k_124812 = ({ const Value t307996[] = {get(c2_124810, NM(80), SITE(209348))}; call(G.courseOf_5326, undefined, t307996, uint32_t(1)); });
(void)({ const Value t307997 = G.traced_7144; ({ const Value t307998[] = {get(c2_124810, NM(80), SITE(209349)), (q2_124811 = ({ const Value t307999 = global(NM(50), SITE(209350)); ({ const Value t308000[] = {f5519(k_124812, MISSING), made(SHAPE(3302), {k_124812, get(k_124812, NM(515), SITE(209351))})}; invoke(t307999, NM(55), SITE(209352), t308000, uint32_t(2)); }); }))}; invoke(t307997, NM(76), SITE(209353), t307998, uint32_t(2)); }); });
}
}
return q2_124811;
}
// function 197844
Value w24293(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308451 = G.host4_6791; ({ const Value t308452[] = {TX(3366)}; invoke(t308451, NM(2539), SITE(209690), t308452, uint32_t(1)); }); });
}
// hint2 197997
Value w24318(const Call& c) { Globals& G = *now_; (void)c;     Value e_124936 = c[0]; Value a2_124937 = c[1]; 
Value n3_124938 = (truthy(a2_124937) ? ({ const Value t308626 = G.pad2_7200; ({ const Value t308627[] = {element(get(G.pad2_7200, NM(16), SITE(209781)), a2_124937)}; invoke(t308626, NM(91), SITE(209782), t308627, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124936, NM(105), SITE(209783)), NM(985), SITE(209784)), n3_124938)) {
(void)({ const Value t308628 = n3_124938; set(get(e_124936, NM(105), SITE(209785)), NM(985), t308628, SITE(209786)); t308628; });
}
return undefined;
}
// function 198962
Value w24352(const Call& c) { Globals& G = *now_; (void)c;     Value e_125009 = c[0]; 
if (truthy(({ const Value t308856 = get(e_125009, NM(4553), SITE(210079)); !truthy(t308856) ? t308856 : get(G.S43_6810, NM(2558), SITE(210080)); }))) {
(void)({ const Value t308857 = G.host4_6791; ({ const Value t308858[] = {get(G.halt_7001, NM(220), SITE(210081))}; invoke(t308857, NM(1577), SITE(210082), t308858, uint32_t(1)); }); });
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)w668, "road.js:143 function"},
{(const void*)w767, "road.js:219 function"},
{(const void*)f864, "shadows.js:40 turn8"},
{(const void*)f909, "roadcars.js:173 limb4"},
{(const void*)f922, "roadyard.js:63 fixed"},
{(const void*)f992, "figure.js:200 ln"},
{(const void*)w1124, "fauna.js:218 function"},
{(const void*)g1389, "stationlocal.js:73 function"}, {(const void*)w1389, "stationlocal.js:73 function"},
{(const void*)g1403, "stationlocal.js:84 function"}, {(const void*)w1403, "stationlocal.js:84 function"},
{(const void*)w1423, "stationlocal.js:98 function"},
{(const void*)f1435, "stationlocal.js:110 h4"},
{(const void*)w1552, "stationwild.js:17 function"},
{(const void*)w1658, "stationwild.js:59 function"},
{(const void*)g1659, "stationwild.js:60 function"}, {(const void*)w1659, "stationwild.js:60 function"},
{(const void*)w1680, "stationwild.js:64 function"},
{(const void*)g1740, "stationrest.js:63 function"}, {(const void*)w1740, "stationrest.js:63 function"},
{(const void*)w1918, "stationway.js:29 function"},
{(const void*)f2031, "weather.js:240 liveAt"},
{(const void*)f2038, "weather.js:255 find2"},
{(const void*)f2150, "roadpaint.js:33 h4"},
{(const void*)f2200, "roadpaint.js:76 wide4"},
{(const void*)f2244, "light.js:86 r4"},
{(const void*)w2262, "light.js:140 function"},
{(const void*)f2274, "lightview.js:32 tailGlow"},
{(const void*)f2325, "roadview.js:399 ragged"},
{(const void*)f2441, "roadview.js:590 done2"}, {(const void*)w2441, "roadview.js:590 done2"},
{(const void*)w2491, "roadview.js:725 function"},
{(const void*)w2574, "roadview.js:877 function"},
{(const void*)w2580, "roadview.js:891 lit"},
{(const void*)w2689, "roadview.js:701 function"},
{(const void*)w2690, "roadview.js:709 function"},
{(const void*)f2746, "alpsvillage.js:33 piste"}, {(const void*)w2746, "alpsvillage.js:33 piste"},
{(const void*)f2759, "alpsland.js:50 X"}, {(const void*)w2759, "alpsland.js:50 X"},
{(const void*)w2814, "nevadaview.js:131 function"},
{(const void*)f2876, "nevadaland.js:89 h4"},
{(const void*)f2881, "nevadaland.js:89 area6"},
{(const void*)f2882, "nevadaland.js:106 hotel"},
{(const void*)f2926, "nevadaland.js:180 suburbWall"},
{(const void*)w2965, "nevadacity.js:141 function"},
{(const void*)f3004, "africalittles.js:6 graze"},
{(const void*)f3040, "africaview.js:110 path4"},
{(const void*)f3098, "asiaview.js:99 hi"},
{(const void*)w3173, "asiaview.js:445 function"},
{(const void*)f3217, "asiaplaces.js:120 rr2"}, {(const void*)w3217, "asiaplaces.js:120 rr2"},
{(const void*)f3239, "africaplaces.js:45 at19"},
{(const void*)f3344, "floridaplaces.js:56 r4"},
{(const void*)f3382, "floridaplaces.js:140 seacow"},
{(const void*)f3420, "moonstamp.js:38 make6"},
{(const void*)w3486, "mooncity.js:97 function"},
{(const void*)f3489, "mooncity.js:104 at19"}, {(const void*)w3489, "mooncity.js:104 at19"},
{(const void*)f3541, "mooncity.js:142 y"},
{(const void*)f3547, "mooncity.js:147 rockAt"},
{(const void*)f3628, "mooncity.js:251 frontRow"},
{(const void*)f3638, "moonsky.js:24 due"},
{(const void*)w3644, "moonsky.js:37 night7"},
{(const void*)f3651, "moonsky.js:64 squeeze2"},
{(const void*)w3776, "japankit.js:132 function"},
{(const void*)f3777, "japankit.js:140 paddies2"},
{(const void*)f3810, "japantokyo.js:12 street5"},
{(const void*)w3844, "japantokyo.js:97 function"},
{(const void*)w3868, "japantokyo.js:139 function"},
{(const void*)f3925, "japantokyo.js:226 H7"},
{(const void*)w3945, "japantowns.js:23 function"},
{(const void*)f3950, "japantowns.js:29 r4"},
{(const void*)w4043, "japanview.js:12 function"},
{(const void*)f4211, "earth.js:115 rows6"},
{(const void*)f4213, "earth.js:118 bedOf2"},
{(const void*)f4349, "roofs.js:90 g"},
{(const void*)f4459, "sites.js:312 along4"},
{(const void*)f4465, "sites.js:317 line10"},
{(const void*)w4500, "mend.js:12 marks"},
{(const void*)f4574, "form3.js:15 shape9"},
{(const void*)w4637, "form3.js:146 function"},
{(const void*)w4645, "form3.js:156 ring7"},
{(const void*)w5061, "solid.js:9 function"},
{(const void*)w5127, "solid.js:65 function"},
{(const void*)w5132, "solid.js:68 function"},
{(const void*)w5253, "solid.js:151 function"},
{(const void*)f5260, "solid.js:155 top3"},
{(const void*)w5265, "solid.js:160 function"},
{(const void*)f5274, "out.js:76 at19"},
{(const void*)f5285, "rows.js:7 out10"},
{(const void*)f5314, "pits.js:12 share9"},
{(const void*)f5334, "rear.js:53 band7"},
{(const void*)f5353, "fork.js:16 dim15"},
{(const void*)w5473, "radio.js:25 function"},
{(const void*)f5477, "stage.js:18 print"},
{(const void*)f5660, "builder.js:93 late3"}, {(const void*)w5660, "builder.js:93 late3"},
{(const void*)f5682, "story.js:557 late3"}, {(const void*)w5682, "story.js:557 late3"},
{(const void*)f5715, "careerroad.js:17 roadraces"},
{(const void*)w5727, "careerroad.js:22 function"},
{(const void*)w5833, "career.js:415 function"},
{(const void*)w5911, "career.js:752 function"},
{(const void*)w5973, "career.js:928 function"},
{(const void*)w6083, "shoprudy.js:48 function"},
{(const void*)w6087, "shoprudy.js:50 function"},
{(const void*)f6116, "shopmarta.js:47 cat"}, {(const void*)w6116, "shopmarta.js:47 cat"},
{(const void*)f6413, "shopshed.js:189 folds2"}, {(const void*)w6413, "shopshed.js:189 folds2"},
{(const void*)w6480, "shopshed.js:263 function"},
{(const void*)w6485, "shopshed.js:263 function"},
{(const void*)f6691, "shopdeal.js:72 haggle"},
{(const void*)w6715, "shopdeal.js:113 function"},
{(const void*)w6795, "storyart.js:153 function"},
{(const void*)w6797, "storyart.js:153 live"},
{(const void*)w6824, "main.js:51 function"},
{(const void*)f6825, "main.js:61 applyCar"}, {(const void*)w6825, "main.js:61 applyCar"},
{(const void*)w6869, "main.js:361 function"},
{(const void*)w6957, "units.js:18 v"},
{(const void*)w7126, "draw.js:319 setCar"},
{(const void*)w7143, "draw.js:355 function"},
{(const void*)w7182, "dials2.js:37 live"},
{(const void*)w7255, "dials2.js:234 max"},
{(const void*)w7265, "dials2.js:264 live"},
{(const void*)w7280, "dials2.js:303 function"},
{(const void*)w7293, "dials2.js:333 back"},
{(const void*)w7342, "dials2.js:438 function"},
{(const void*)w7348, "dials2.js:461 live"},
{(const void*)w7424, "dials.js:129 toward"},
{(const void*)w7674, "clocks.js:7 css"},
{(const void*)w7679, "clocks.js:16 v"},
{(const void*)w7730, "clocks.js:210 function"},
{(const void*)w7853, "beat.js:11 learn"},
{(const void*)w7900, "roadshape.js:21 farOf"},
{(const void*)w7917, "motion.js:35 rnd"},
{(const void*)w7932, "motion.js:98 trailOf"},
{(const void*)w8108, "traffic.js:78 back"},
{(const void*)w8266, "traffic.js:367 nose"},
{(const void*)w8279, "traffic.js:406 nose"},
{(const void*)w8309, "traffic.js:463 first"},
{(const void*)w8480, "eight.js:123 front"},
{(const void*)f8533, "v12.js:70 vent6"},
{(const void*)w8676, "carart.js:1494 rubyOf"},
{(const void*)f8816, "bikes.js:24 at19"},
{(const void*)w8912, "street.js:484 rear"},
{(const void*)w8967, "icons.js:337 front"},
{(const void*)w8995, "icons.js:651 draw"},
{(const void*)w9103, "cars2.js:395 rear"},
{(const void*)w9114, "groupc.js:9 T44"},
{(const void*)w9132, "groupc.js:185 bonnet"},
{(const void*)w9138, "hoods.js:7 dim2"},
{(const void*)w9252, "room.js:45 function"},
{(const void*)w9341, "cars3.js:38 door"},
{(const void*)w9346, "cars2.js:15 door"},
{(const void*)w9402, "puff.js:12 source"},
{(const void*)w9563, "germanydom.js:11 spikes"},
{(const void*)w9583, "germanydom.js:46 sure"},
{(const void*)w9635, "peoples.js:21 sa"},
{(const void*)w9661, "pumproofs.js:26 kindOf2"},
{(const void*)w9710, "germanystation.js:36 roof"},
{(const void*)f9796, "alpsview.js:63 row9"},
{(const void*)w9829, "alpsview.js:109 cap"},
{(const void*)w9831, "alpsview.js:128 kid"},
{(const void*)w9892, "germanysights.js:26 furnace"},
{(const void*)w10085, "germanylittles.js:10 function"},
{(const void*)w10175, "road.js:7 function"},
{(const void*)w10279, "openland.js:26 brink"},
{(const void*)w10376, "roadlean.js:8 two5"},
{(const void*)w10527, "roadfast.js:77 function"},
{(const void*)w10582, "roadclose.js:46 roomy"},
{(const void*)w10590, "roadclose.js:57 function"},
{(const void*)w10627, "roadsolid.js:62 function"},
{(const void*)w10637, "roadroom.js:19 nose"},
{(const void*)w10711, "roadhand.js:114 waits"},
{(const void*)w10774, "roadcount.js:31 fieldwork"},
{(const void*)w11043, "figure.js:64 flute"},
{(const void*)w11099, "figure.js:120 ride"},
{(const void*)w11197, "stationroom.js:23 locked"},
{(const void*)w11234, "stationkinds.js:42 diner"},
{(const void*)w11262, "stationkinds.js:149 lone2"},
{(const void*)w11298, "roadstop.js:127 come"},
{(const void*)w11299, "roadstop.js:127 function"},
{(const void*)f11319, "roadstop.js:162 try_"},
{(const void*)w11345, "restplace.js:73 lid4"},
{(const void*)w11404, "stationmoonrest.js:10 flight"},
{(const void*)g11420, "stationplays.js:81 function"}, {(const void*)w11420, "stationplays.js:81 function"},
{(const void*)g11448, "stationplays.js:99 function"}, {(const void*)w11448, "stationplays.js:99 function"},
{(const void*)w11807, "roadherd.js:65 function"},
{(const void*)w11865, "shopthings.js:1 pan"},
{(const void*)w11968, "clouds.js:126 begin"},
{(const void*)w12029, "weather.js:164 twisters"},
{(const void*)w12034, "weather.js:197 dent"},
{(const void*)w12068, "wild.js:45 fly"},
{(const void*)w12124, "wild.js:139 function"},
{(const void*)w12180, "weatherview.js:118 function"},
{(const void*)w12188, "weatherview.js:151 sky_"},
{(const void*)f12282, "shopthings.js:120 hand7"},
{(const void*)w12422, "roaddust.js:83 soil"},
{(const void*)w12524, "roadview.js:128 function"},
{(const void*)w12540, "roadview.js:151 branches"},
{(const void*)w12635, "alpsvillage.js:5 matAt2"},
{(const void*)w12733, "alpsland.js:70 function"},
{(const void*)w12753, "alpsregions.js:8 regions4"},
{(const void*)w12761, "alpsregions.js:40 species"},
{(const void*)w12796, "alpslittles.js:45 wrestling"},
{(const void*)w12868, "nevadaview.js:17 text"},
{(const void*)w12893, "nevadaview.js:46 sage"},
{(const void*)f12965, "nevadaview.js:260 thick"},
{(const void*)w13086, "nevadaland.js:143 typeOf"},
{(const void*)w13211, "nevadasights.js:64 needle"},
{(const void*)w13264, "nevadasights.js:130 blimphall"},
{(const void*)f13356, "nevadalittles.js:75 h4"},
{(const void*)w13502, "nevadacity.js:100 rimlodge"},
{(const void*)w13509, "nevadacity.js:113 raftcamp"},
{(const void*)w13517, "nevadacity.js:146 LIGHTS"},
{(const void*)f13555, "africaplants.js:18 h4"},
{(const void*)w13615, "africahouses.js:59 sacks"},
{(const void*)w13640, "africalittles.js:37 impala"},
{(const void*)w13709, "africalittles.js:89 bigfive"},
{(const void*)w13717, "africalittles.js:98 picnic"},
{(const void*)w13761, "africaview.js:43 farm"},
{(const void*)w13835, "stalls.js:18 function"},
{(const void*)w13912, "africamarket.js:70 S_wood"},
{(const void*)w14107, "asiaview.js:450 function"},
{(const void*)w14126, "asiaplaces.js:14 oilpalm"},
{(const void*)w14131, "asiaplaces.js:16 treefern"},
{(const void*)w14206, "asiaplaces.js:216 verge3"},
{(const void*)w14370, "africa.js:9 eve"},
{(const void*)w14629, "floridaview.js:177 stilthouse"},
{(const void*)w14716, "floridaview.js:276 gatorfloat"},
{(const void*)w14912, "floridaplaces.js:278 function"},
{(const void*)w14996, "florida.js:67 species"},
{(const void*)f15101, "moonstamp.js:60 L5"},
{(const void*)w15107, "moonstamp.js:66 column"},
{(const void*)w15173, "moontown.js:68 tower"},
{(const void*)w15253, "mooncity.js:88 BENCH2"},
{(const void*)w15328, "moonlockview.js:60 function"},
{(const void*)w15412, "moonrest.js:11 function"},
{(const void*)w15497, "dream.js:17 laid"},
{(const void*)w15572, "japankit.js:100 sasa"},
{(const void*)w15599, "japantokyo.js:7 signOn"},
{(const void*)w15625, "japantokyo.js:153 neon"},
{(const void*)f15664, "japansights.js:7 at19"},
{(const void*)w15727, "japanplaces.js:63 function"},
{(const void*)w15752, "japanplaces.js:85 skihill"},
{(const void*)w15872, "japanlittles.js:126 greensign"},
{(const void*)w15876, "japanlittles.js:130 deers"},
{(const void*)w15974, "japan.js:94 species"},
{(const void*)w15977, "track.js:5 turn3"},
{(const void*)w15981, "track.js:12 constructor"},
{(const void*)w16056, "stamps.js:58 function"},
{(const void*)w16057, "stamps.js:59 function"},
{(const void*)w16092, "earth.js:22 needles"},
{(const void*)w16152, "roofs.js:53 function"},
{(const void*)w16165, "roofs.js:73 plane"},
{(const void*)w16180, "roofs.js:113 tube"},
{(const void*)w16183, "roofs.js:119 stream"},
{(const void*)w16222, "rails.js:51 mix33"},
{(const void*)f16227, "rails.js:62 place9"},
{(const void*)w16232, "rails.js:74 function"},
{(const void*)w16287, "sites.js:52 tent"},
{(const void*)w16289, "sites.js:55 truck"},
{(const void*)f16351, "sites.js:138 line10"},
{(const void*)w16432, "mend.js:9 function"},
{(const void*)w16444, "stop.js:9 bay3"},
{(const void*)w16476, "close.js:17 function"},
{(const void*)f16477, "close.js:17 r4"},
{(const void*)w16489, "close.js:23 function"},
{(const void*)w16563, "moon.js:74 function"},
{(const void*)f16595, "moon.js:111 at19"}, {(const void*)w16595, "moon.js:111 at19"},
{(const void*)w16599, "moon.js:112 function"},
{(const void*)f16626, "moon.js:130 mine7"},
{(const void*)w16633, "moon.js:133 function"},
{(const void*)w16810, "form3.js:106 dark4"},
{(const void*)w16815, "houses.js:3 sheet4"},
{(const void*)w16840, "meet.js:1 feet"},
{(const void*)w16958, "scene.js:59 function"},
{(const void*)w17043, "scene.js:198 span7"},
{(const void*)w17082, "scene.js:224 function"},
{(const void*)f17428, "out.js:62 T6"},
{(const void*)w17461, "maker.js:31 function"},
{(const void*)f17485, "mirror.js:24 back6"},
{(const void*)w17582, "moonview.js:90 P15"},
{(const void*)w17610, "gl.js:62 VS"},
{(const void*)w17677, "fall.js:15 function"},
{(const void*)w17736, "view.js:32 wire"},
{(const void*)w17822, "view.js:185 street_"},
{(const void*)w17935, "heat.js:5 SOFT6"},
{(const void*)w17974, "scene.js:141 heads"},
{(const void*)w18001, "scene.js:250 turn5"},
{(const void*)w18302, "profile.js:18 function"},
{(const void*)w18493, "courses.js:40 courseOf"},
{(const void*)w18496, "courses.js:43 at"},
{(const void*)w18605, "crowd.js:173 smoke"},
{(const void*)w18690, "surroundlife.js:20 function"},
{(const void*)w18729, "surroundlife.js:60 function"},
{(const void*)w18839, "surroundlife.js:176 function"},
{(const void*)w18955, "surround.js:88 function"},
{(const void*)w19018, "surround.js:154 function"},
{(const void*)w19040, "surround.js:165 function"},
{(const void*)w19071, "surround.js:216 far8"},
{(const void*)w19112, "surround.js:266 gem"},
{(const void*)w19118, "surround.js:286 function"},
{(const void*)w19222, "station.js:207 function"},
{(const void*)w19257, "radio.js:38 function"},
{(const void*)w19340, "announcer.js:95 function"},
{(const void*)w19452, "venue.js:7 function"},
{(const void*)w19497, "venue.js:92 tar"},
{(const void*)w19584, "board.js:13 lengthOf"},
{(const void*)w19612, "board.js:119 clock3"},
{(const void*)w19616, "board.js:137 ways"},
{(const void*)w19627, "roaddock.js:30 pass"},
{(const void*)w19642, "echo.js:5 fades"},
{(const void*)w19651, "roadaid.js:46 constructor"},
{(const void*)w19706, "reins.js:39 puff"},
{(const void*)w19712, "reins.js:46 function"},
{(const void*)w20012, "pad.js:31 constructor"},
{(const void*)w20106, "heat.js:39 function"},
{(const void*)w20202, "story.js:127 only"},
{(const void*)w20223, "story.js:163 log"},
{(const void*)w20313, "story.js:321 log"},
{(const void*)w20403, "story.js:483 function"},
{(const void*)w20436, "roadwords.js:32 lines"},
{(const void*)w20447, "career.js:15 money"},
{(const void*)w20488, "career.js:172 low6"},
{(const void*)w20607, "career.js:434 shownPace"},
{(const void*)w20780, "career.js:615 function"},
{(const void*)w20787, "career.js:626 no"},
{(const void*)w20804, "career.js:643 fits"},
{(const void*)w20817, "career.js:652 net4"},
{(const void*)w21042, "career.js:1075 known"},
{(const void*)w21175, "shopmarta.js:1 plan"},
{(const void*)w21188, "shopcar.js:33 function"},
{(const void*)w21387, "shopollie.js:148 function"},
{(const void*)w21432, "shopollie.js:186 function"},
{(const void*)w21458, "shophome.js:1 answer"},
{(const void*)w21598, "shophome.js:97 function"},
{(const void*)w21627, "shophome.js:132 at"},
{(const void*)w21665, "shophome.js:146 function"},
{(const void*)w21672, "shopshed.js:5 rest"},
{(const void*)w21745, "shopshed.js:102 function"},
{(const void*)w21838, "shoplife.js:20 function"},
{(const void*)w21876, "shoplife.js:28 function"},
{(const void*)w21971, "shopvoice.js:29 tone2"},
{(const void*)w22129, "shop.js:106 function"},
{(const void*)w22193, "shopdeal.js:6 on11"},
{(const void*)w22223, "shopdeal.js:55 function"},
{(const void*)w22258, "shopbig.js:47 function"},
{(const void*)w22280, "shopfilm.js:26 begin"},
{(const void*)w22312, "firstplaces.js:11 px2"},
{(const void*)f22355, "firstplaces.js:91 lit8"},
{(const void*)w22398, "firstplaces.js:158 function"},
{(const void*)w22413, "firstevening.js:28 function"},
{(const void*)w22488, "firstevening.js:168 function"},
{(const void*)w22592, "tin.js:116 grip"},
{(const void*)f22605, "lastweek.js:48 j"},
{(const void*)w22662, "weekcard.js:55 page3"},
{(const void*)w22682, "weekcard.js:84 function"},
{(const void*)w22721, "weekcard.js:113 function"},
{(const void*)w22727, "weekcard.js:118 pjob"},
{(const void*)w22859, "weekcard.js:209 X"},
{(const void*)w22868, "storynear.js:23 curve7"},
{(const void*)w22927, "storyart.js:68 function"},
{(const void*)w23045, "storyart.js:133 linenight"},
{(const void*)w23114, "storyart.js:176 carlaface"},
{(const void*)w23197, "storyart.js:205 function"},
{(const void*)w23349, "roadpages.js:30 map"},
{(const void*)w23438, "roadcards.js:75 won"},
{(const void*)w23444, "roadcards.js:79 function"},
{(const void*)w23509, "careerview.js:14 function"},
{(const void*)w23531, "careerview.js:79 leave"},
{(const void*)w23543, "careerview.js:103 seen"},
{(const void*)w23603, "careerview.js:170 function"},
{(const void*)w23678, "careerview.js:255 slip"},
{(const void*)w23685, "careerview.js:260 function"},
{(const void*)w23730, "storyvoice.js:23 function"},
{(const void*)w23773, "main.js:93 function"},
{(const void*)w23820, "main.js:239 function"},
{(const void*)w23845, "main.js:273 setHand"},
{(const void*)w23849, "main.js:277 parkIt"},
{(const void*)w23881, "main.js:301 isHand"},
{(const void*)w23906, "main.js:312 phase"},
{(const void*)w24008, "main.js:415 function"},
{(const void*)w24153, "main.js:539 function"},
{(const void*)w24197, "main.js:557 traceOf"},
{(const void*)w24293, "main.js:634 function"},
{(const void*)w24318, "main.js:648 hint2"},
{(const void*)w24352, "main.js:829 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
