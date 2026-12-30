#include "game.hpp"
// beginPath 10297
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7794 = c.fn->held_()[3];   
(void)(subs_7796->v = Value(array()));
(void)(cur_7797->v = null);
(void)(told5_7798->v = Value(false));
(void)({ const Value t1074 = get(own8_7794, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// function 17109
Value w289(const Call& c) { (void)c;     Value v_9347 = c[0]; 
return Value((num(v_9347) * 0.85));
}
// room8 19062
double f386(Value c2_9872, Box* REG_9429) { 
Value R3_9873 = element(REG_9429->v, get(c2_9872, NM(89), SITE(3222)));
return (truthy(get(R3_9873, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9873, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9873, NM(288), SITE(3223))), 4.5)) : get(R3_9873, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9872, NM(171), SITE(3226))) - 1300.0))); }));
}
// drawn2 19072
Value f396(Value j_9887, Value key7_9888, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_366; ({ const Value t5121[] = {key7_9888}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9887, Value(std::floor((num(({ const Value t5122[] = {seed2_9426->v, Value(61.0), f390(key7_9888)}; call(G.hash_226, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9889 = f393(j_9887, key7_9888, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426);
return (truthy(lengthOf(l_9889, SITE(3238))) ? element(l_9889, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9426->v, Value(62.0), j_9887, f390(key7_9888)}; call(G.hash_226, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9889, SITE(3237)))); }))) : null);
}
// chapter2 19440
Value f404(double id_9903, Box* chapters_9438, Box* build9_9462) { 
return f363(chapters_9438->v, Value(id_9903), build9_9462->v, 40.0);
}
// height 19454
Value f407(Value s2_9911, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9912 = f405(s2_9911, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
return element(({ const Value t5152 = c2_9912; ({ const Value t5153[] = {Value((num(s2_9911) - num(get(c2_9912, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// bone2 20022
Value f465(Value p_10249, double t_10250, Value col_10251, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
(void)({ const Value t5784 = TX(82); set(c2_10227, NM(157), t5784, SITE(3724)); t5784; });
(void)({ const Value t5785[] = {c2_10227, p_10249}; call(G.line2_699, undefined, t5785, uint32_t(2)); });
if (big3_10241) {
{
(void)({ const Value t5786 = ink_10230; set(c2_10227, NM(158), t5786, SITE(3725)); t5786; });
(void)({ const double t5787 = (t_10250 + (1.5 * w_10231)); set(c2_10227, NM(162), Value(t5787), SITE(3726)); t5787; });
(void)({ const Value t5788 = c2_10227; invoke(t5788, NM(163), SITE(3727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5789 = col_10251; set(c2_10227, NM(158), t5789, SITE(3728)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(t_10250), Value(w_10231)}; call(G.max_687, undefined, t5790, uint32_t(2)); }); set(c2_10227, NM(162), t5791, SITE(3729)); t5791; });
(void)({ const Value t5792 = c2_10227; invoke(t5792, NM(163), SITE(3730), nullptr, uint32_t(0)); });
return undefined;
}
// r 24522
Value f509(double k_10599, Value sd_10591, Value n3_10592, Value i_10593) { Globals& G = *now_; 
return ({ const Value t6649[] = {sd_10591, Value(((1200.0 + (num(n3_10592) * 16.0)) + k_10599)), i_10593}; call(G.hash_226, undefined, t6649, uint32_t(3)); });
}
// y 24576
double f512(Value h4_10660, Value K_10615, double g_10632) { 
return ({ Value t6921 = get(K_10615, NM(612), SITE(4727)); (num(t6921) - ((num(h4_10660) - num(get(K_10615, NM(613), SITE(4728)))) * g_10632)); });
}
// area5 25189
Value f538(Value p_10906, Value col_10907, Value ink_10908, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822, Value got_10842) { if (missing(ink_10908)) ink_10908 = Value(true); 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7362 = c2_10815; invoke(t7362, NM(159), SITE(5005), nullptr, uint32_t(0)); });
(void)({ const Value t7363 = p_10906; ({ const Value t7364[] = {Value(function(w539, "", 2, {c2_10815}, 2))}; invoke(t7363, NM(21), SITE(5006), t7364, uint32_t(1)); }); });
(void)({ const Value t7365 = c2_10815; invoke(t7365, NM(164), SITE(5007), nullptr, uint32_t(0)); });
(void)({ const Value t7366 = col_10907; set(c2_10815, NM(25), t7366, SITE(5008)); t7366; });
(void)({ const Value t7367 = c2_10815; invoke(t7367, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7368 = ink_10908; !truthy(t7368) ? t7368 : Value(big3_10828); }))) {
{
(void)({ const Value t7369 = line8_10825; set(c2_10815, NM(158), t7369, SITE(5010)); t7369; });
(void)({ const double t7370 = (0.8 * w_10822); set(c2_10815, NM(162), Value(t7370), SITE(5011)); t7370; });
(void)({ const Value t7371 = c2_10815; invoke(t7371, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10815 = c.fn->held_()[0]; const bool big3_10828 = truthy(c.fn->held_()[1]); const Value line8_10825 = c.fn->held_()[2]; const double w_10822 = num(c.fn->held_()[3]); const Value got_10842 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10815, big3_10828, line8_10825, w_10822, got_10842)); }
// tamed 29037
Value f743(Value q2_11999, bool dry6_12000) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11999)), TX(111))) {
{
Box* day17_12001 = box(Value(NAN)); Box* was_12002 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12001), 0), Value(reinterpret_cast<uint64_t>(was_12002), 0), q2_11999, Value(dry6_12000)}, 2));
}
}
return (truthy(({ const Value t11792[] = {q2_11999}; call(G.colour_971, undefined, t11792, uint32_t(1)); })) ? f742(q2_11999, Value(dry6_12000)) : q2_11999);
}
// at14 30191
Value f805(Value a2_12405, Value b_12406, Value PX_12394, Value X_12403, Value z_12401, Value PY_12395, Value world_12392) { 
return listed({({ const Value t12771[] = {add(X_12403, a2_12405), add(z_12401, b_12406)}; call(PX_12394, undefined, t12771, uint32_t(2)); }), ({ const Value t12772[] = {({ const Value t12773 = world_12392; ({ const Value t12774[] = {add(X_12403, a2_12405)}; invoke(t12773, NM(40), SITE(8182), t12774, uint32_t(1)); }); }), add(z_12401, b_12406)}; call(PY_12395, undefined, t12772, uint32_t(2)); })});
}
// dim12 31048
Value f880(Value q2_12752, Value css12_12729, Value L3_12731, Value mixc16_12730) { 
return ({ const Value t13517[] = {f879(({ const Value t13518 = L3_12731; ({ const Value t13519[] = {q2_12752}; invoke(t13518, NM(267), SITE(8700), t13519, uint32_t(1)); }); }), mixc16_12730, L3_12731)}; call(css12_12729, undefined, t13517, uint32_t(1)); });
}
// function 31730
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12965 = c[0]; 
Value L3_12966 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12967 = ({ const Value t14546[] = {S37_12965, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t14546, uint32_t(3)); });
(void)({ const Value t14547 = l_12967; ({ const Value t14548[] = {Value(function(w948, "", 2, {L3_12966}, 2))}; invoke(t14547, NM(21), SITE(9251), t14548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14549 = S37_12965; ({ Arr* t14550 = array(1); spread(t14550, ({ const Value t14551 = l_12967; ({ const Value t14552[] = {Value(function(w949, "", 2, {S37_12965}, 2))}; invoke(t14551, NM(16), SITE(9252), t14552, uint32_t(1)); }); })); const Value t14550r = invoke(t14549, NM(270), SITE(9253), t14550->a, uint32_t(t14550->n)); keep(t14550); t14550r; }); })});
(void)({ const Value t14553 = l_12967; ({ const Value t14554[] = {Value(function(w950, "", 2, {L3_12966}, 2))}; invoke(t14553, NM(21), SITE(9254), t14554, uint32_t(1)); }); });
Value o_12968 = ({ const Value t14555 = S37_12965; ({ const Value t14556[] = {TX(969), element(l_12967, 1.0), Value((-12.0))}; invoke(t14555, NM(937), SITE(9255), t14556, uint32_t(3)); }); }); Value c2_12969 = Value(array());
{ Box* i_12977 = box(Value(0.0));
for (bool t14557 = false;; t14557 = true) { if (t14557) { i_12977 = box(i_12977->v); (i_12977->v = Value((num(i_12977->v) + 1.0)));
 } if (!less(i_12977->v, Value(4.0), 0)) break;
(void)({ const Value t14558 = c2_12969; ({ const Value t14559[] = {({ const Value t14560 = S37_12965; ({ const Value t14561[] = {({ const Value t14562 = Value(function(w951, "", 0, {S37_12965, Value(reinterpret_cast<uint64_t>(i_12977), 0)}, 0)); call(t14562, undefined, nullptr, uint32_t(0)); })}; invoke(t14560, NM(317), SITE(9256), t14561, uint32_t(1)); }); })}; invoke(t14558, NM(2), SITE(9257), t14559, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14563 = S37_12965; ({ const Value t14564[] = {({ const Value t14565 = S37_12965; ({ const Value t14566[] = {Value(40.0), Value(55.0)}; invoke(t14565, NM(115), SITE(9258), t14566, uint32_t(2)); }); })}; invoke(t14563, NM(856), SITE(9259), t14564, uint32_t(1)); }); })});
(void)call(o_12968, undefined, nullptr, uint32_t(0));
(void)({ const Value t14567 = S37_12965; ({ const Value t14568[] = {TX(791), Value((-14.0)), element(l_12967, 0.0)}; invoke(t14567, NM(902), SITE(9260), t14568, uint32_t(3)); }); });
(void)({ const Value t14569 = l_12967; ({ const Value t14570[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14569, NM(21), SITE(9261), t14570, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14571 = S37_12965; ({ Arr* t14572 = array(1); spread(t14572, ({ const Value t14573 = l_12967; ({ const Value t14574[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14573, NM(16), SITE(9262), t14574, uint32_t(1)); }); })); const Value t14572r = invoke(t14571, NM(270), SITE(9263), t14572->a, uint32_t(t14572->n)); keep(t14572); t14572r; }); })});
(void)(co_await Each{({ const Value t14575 = S37_12965; ({ const Value t14576[] = {Value(function(w954, "", 0, {c2_12969}, 2)), Value(40.0)}; invoke(t14575, NM(935), SITE(9264), t14576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14577 = S37_12965; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_12967; ({ const Value t14580[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14579, NM(16), SITE(9265), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(270), SITE(9266), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31731
Value w947(const Call& c) { (void)c;     Value S38_12970 = c[0]; 
return ({ Obj* t14581 = object(9); copyInto(t14581, ({ const Value t14582 = S38_12970; ({ const Value t14583[] = {TX(672)}; invoke(t14582, NM(909), SITE(9267), t14583, uint32_t(1)); }); })); t14581->put(NM(143), Value(9.0)); t14581->put(NM(144), TX(970)); t14581->put(NM(130), TX(971)); t14581->put(NM(131), TX(971)); t14581->put(NM(656), TX(972)); t14581->put(NM(668), Value(1.0)); t14581->put(NM(140), Value(0.0)); t14581->put(NM(141), Value(0.0)); Value{t14581}; });
}
// function 31849
Value w970(const Call& c) { (void)c;     Value S37_13012 = c[0]; 
return ({ Obj* t14810 = object(5); copyInto(t14810, ({ const Value t14811 = S37_13012; ({ const Value t14812[] = {TX(39)}; invoke(t14811, NM(909), SITE(9422), t14812, uint32_t(1)); }); })); t14810->put(NM(139), Value(2.0)); t14810->put(NM(143), Value(2.0)); t14810->put(NM(144), TX(992)); t14810->put(NM(57), ({ 0.0; undefined; })); Value{t14810}; });
}
// function 32400
Value w1063(const Call& c) { (void)c;     Value a2_13199 = c[0]; 
return ({ const Value t16003 = a2_13199; ({ const Value t16004[] = {Value(1.0)}; invoke(t16003, NM(924), SITE(10269), t16004, uint32_t(1)); }); });
}
// function 32744
Value w1117(const Call& c) { (void)c;     Value q2_13315 = c[0]; 
return Value(equal(get(q2_13315, NM(936), SITE(10759)), TX(1120)));
}
// function 32748
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13319 = c[0]; 
Value a2_13320 = ({ const Value t16826 = S37_13319; ({ const Value t16827[] = {TX(721), TX(12)}; invoke(t16826, NM(920), SITE(10763), t16827, uint32_t(2)); }); }); Value k_13321 = ({ const Value t16828 = S37_13319; ({ const Value t16829[] = {TX(1121), TX(12)}; invoke(t16828, NM(920), SITE(10764), t16829, uint32_t(2)); }); }); Value m3_13322 = ({ const Value t16830 = S37_13319; ({ const Value t16831[] = {({ const Value t16832 = S37_13319; ({ const Value t16833[] = {TX(672), TX(886)}; invoke(t16832, NM(919), SITE(10765), t16833, uint32_t(2)); }); }), TX(12)}; invoke(t16830, NM(920), SITE(10766), t16831, uint32_t(2)); }); });
(void)({ const Value t16834 = m3_13322; const Value t16836 = get(t16834, NM(7), SITE(10767)); const double t16837 = (num(t16836) - 1.4); set(t16834, NM(7), Value(t16837), SITE(10768)); t16837; });
(void)(co_await Each{({ const Value t16838 = S37_13319; ({ const Value t16839[] = {({ const Value t16840 = a2_13320; ({ const Value t16841[] = {Value((num(get(S37_13319, NM(7), SITE(10769))) - 0.8)), get(S37_13319, NM(108), SITE(10770))}; invoke(t16840, NM(918), SITE(10771), t16841, uint32_t(2)); }); }), ({ const Value t16842 = k_13321; ({ const Value t16843[] = {add(get(S37_13319, NM(7), SITE(10772)), Value(0.7)), get(S37_13319, NM(108), SITE(10773))}; invoke(t16842, NM(918), SITE(10774), t16843, uint32_t(2)); }); }), ({ const Value t16844 = m3_13322; ({ const Value t16845[] = {Value((num(get(S37_13319, NM(7), SITE(10775))) - 2.0)), get(S37_13319, NM(108), SITE(10776))}; invoke(t16844, NM(918), SITE(10777), t16845, uint32_t(2)); }); })}; invoke(t16838, NM(270), SITE(10778), t16839, uint32_t(3)); }); })});
(void)({ const double t16846 = 1.0; set(a2_13320, NM(114), Value(t16846), SITE(10779)); t16846; });
Value b_13323 = ({ const Value t16847 = S37_13319; ({ const Value t16848[] = {TX(1122), get(a2_13320, NM(7), SITE(10780)), Value((num(get(S37_13319, NM(108), SITE(10781))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16847, NM(927), SITE(10782), t16848, uint32_t(4)); }); });
(void)({ const Value t16849 = S37_13319; ({ const Value t16850[] = {({ const Value t16851 = m3_13322; ({ const Value t16852[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16851, NM(922), SITE(10783), t16852, uint32_t(3)); }); })}; invoke(t16849, NM(317), SITE(10784), t16850, uint32_t(1)); }); });
(void)({ const Value t16853 = S37_13319; ({ const Value t16854[] = {({ const Value t16855 = a2_13320; ({ const Value t16856[] = {TX(919), Value(14.0)}; invoke(t16855, NM(922), SITE(10785), t16856, uint32_t(2)); }); })}; invoke(t16853, NM(317), SITE(10786), t16854, uint32_t(1)); }); });
{ double i_13324 = 0.0;
for (; (i_13324 < 5.0); (i_13324 = (i_13324 + 1.0))) {
{
(void)(co_await Each{({ const Value t16858 = k_13321; ({ const Value t16859[] = {({ Value t16862 = get(S37_13319, NM(7), SITE(10787)); add(t16862, ({ const Value t16860 = S37_13319; ({ const Value t16861[] = {Value(0.2), Value(2.2)}; invoke(t16860, NM(115), SITE(10788), t16861, uint32_t(2)); }); })); }), get(S37_13319, NM(108), SITE(10789)), made(SHAPE(191), {Value(true)})}; invoke(t16858, NM(918), SITE(10790), t16859, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16863 = k_13321; ({ const Value t16864[] = {TX(950), ({ const Value t16865 = S37_13319; ({ const Value t16866[] = {Value(1.2), Value(2.2)}; invoke(t16865, NM(115), SITE(10791), t16866, uint32_t(2)); }); })}; invoke(t16863, NM(922), SITE(10792), t16864, uint32_t(2)); }); })});
if (truthy(({ const Value t16867 = S37_13319; ({ const Value t16868[] = {Value(0.5)}; invoke(t16867, NM(221), SITE(10793), t16868, uint32_t(1)); }); }))) {
(void)({ const Value t16869 = S37_13319; ({ const Value t16870[] = {TX(958), Value((-18.0)), k_13321}; invoke(t16869, NM(902), SITE(10794), t16870, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16871 = true; set(b_13323, NM(928), Value(t16871), SITE(10795)); t16871; });
(void)(co_await Each{({ const Value t16872 = S37_13319; ({ const Value t16873[] = {({ const Value t16874 = a2_13320; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(924), SITE(10796), t16875, uint32_t(1)); }); }), ({ const Value t16876 = k_13321; ({ const Value t16877[] = {Value(1.0)}; invoke(t16876, NM(924), SITE(10797), t16877, uint32_t(1)); }); }), ({ const Value t16878 = m3_13322; ({ const Value t16879[] = {Value(1.0)}; invoke(t16878, NM(924), SITE(10798), t16879, uint32_t(1)); }); })}; invoke(t16872, NM(270), SITE(10799), t16873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33495
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13501 = c[0]; 
Value l_13502 = Value(array());
{ double i_13506 = 0.0;
for (; (i_13506 < 5.0); (i_13506 = (i_13506 + 1.0))) {
(void)({ const Value t18400 = l_13502; ({ const Value t18401[] = {({ const Value t18402 = S37_13501; ({ const Value t18403[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18404 = (num(element(get(S37_13501, NM(322), SITE(11864)), 0.0)) - 1.0); (t18404 - (i_13506 * 1.3)); })), Value(({ double t18405 = (num(get(S37_13501, NM(108), SITE(11865))) - 0.3); (t18405 + (i_13506 * 0.12)); })), ({ const Value t18406 = S37_13501; ({ const Value t18407[] = {Value(0.75), Value(1.1)}; invoke(t18406, NM(115), SITE(11866), t18407, uint32_t(2)); }); })})}; invoke(t18402, NM(921), SITE(11867), t18403, uint32_t(3)); }); })}; invoke(t18400, NM(2), SITE(11868), t18401, uint32_t(1)); }); });
} }
(void)({ const Value t18408 = S37_13501; ({ const Value t18409[] = {TX(1149), Value((-8.0)), element(l_13502, 0.0)}; invoke(t18408, NM(902), SITE(11869), t18409, uint32_t(3)); }); });
Value a2_13503 = ({ const Value t18410 = S37_13501; ({ const Value t18411[] = {TX(684), TX(9)}; invoke(t18410, NM(920), SITE(11870), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(51); set(a2_13503, NM(57), t18412, SITE(11871)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(919); set(a2_13503, NM(113), t18413, SITE(11872)); t18413; }); set(a2_13503, NM(458), t18414, SITE(11873)); t18414; });
(void)({ const Value t18415 = S37_13501; ({ const Value t18416[] = {({ const Value t18417 = a2_13503; ({ const Value t18418[] = {add(get(S37_13501, NM(7), SITE(11874)), Value(2.0)), get(S37_13501, NM(108), SITE(11875)), made(SHAPE(204), {Value(true)})}; invoke(t18417, NM(918), SITE(11876), t18418, uint32_t(3)); }); })}; invoke(t18415, NM(317), SITE(11877), t18416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18419 = S37_13501; ({ Arr* t18420 = array(1); spread(t18420, ({ const Value t18421 = l_13502; ({ const Value t18422[] = {Value(function(w1191, "", 2, {S37_13501}, 2))}; invoke(t18421, NM(16), SITE(11878), t18422, uint32_t(1)); }); })); const Value t18420r = invoke(t18419, NM(270), SITE(11879), t18420->a, uint32_t(t18420->n)); keep(t18420); t18420r; }); })});
(void)({ const Value t18423 = S37_13501; ({ const Value t18424[] = {TX(986), Value((-10.0)), a2_13503}; invoke(t18423, NM(902), SITE(11880), t18424, uint32_t(3)); }); });
Value f3_13504 = ({ const Value t18425 = S37_13501; ({ const Value t18426[] = {TX(928), Value((num(get(a2_13503, NM(7), SITE(11881))) - 0.3)), Value((num(get(S37_13501, NM(108), SITE(11882))) - 0.1))}; invoke(t18425, NM(927), SITE(11883), t18426, uint32_t(3)); }); });
(void)({ const Value t18427 = ({ 0.0; undefined; }); set(a2_13503, NM(57), t18427, SITE(11884)); t18427; });
(void)({ const double t18428 = 0.0; set(a2_13503, NM(458), Value(t18428), SITE(11885)); t18428; });
(void)({ const Value t18429 = S37_13501; ({ const Value t18430[] = {({ const Value t18431 = a2_13503; ({ const Value t18432[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18431, NM(924), SITE(11886), t18432, uint32_t(2)); }); })}; invoke(t18429, NM(317), SITE(11887), t18430, uint32_t(1)); }); });
{ double r_13509 = 0.0;
for (; (r_13509 < 4.0); (r_13509 = (r_13509 + 1.0))) {
{
(void)(co_await Each{({ const Value t18434 = S37_13501; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_13502; ({ const Value t18437[] = {Value(function(w1192, "", 1, {f3_13504, S37_13501}, 2))}; invoke(t18436, NM(16), SITE(11888), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(270), SITE(11889), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
if (truthy(({ const Value t18438 = S37_13501; ({ const Value t18439[] = {Value(0.6)}; invoke(t18438, NM(221), SITE(11890), t18439, uint32_t(1)); }); }))) {
(void)({ const Value t18440 = S37_13501; ({ const Value t18441[] = {TX(1149), Value((-10.0)), ({ const Value t18442 = S37_13501; ({ const Value t18443[] = {l_13502}; invoke(t18442, NM(919), SITE(11891), t18443, uint32_t(1)); }); })}; invoke(t18440, NM(902), SITE(11892), t18441, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18446 = get(S37_13501, NM(846), SITE(11893)); !truthy(t18446) ? t18446 : ({ const Value t18444 = S37_13501; ({ const Value t18445[] = {Value(0.7)}; invoke(t18444, NM(221), SITE(11894), t18445, uint32_t(1)); }); }); }))) {
{
Value b_13511 = element(l_13502, 0.0);
(void)({ const Value t18447 = TX(1149); set(b_13511, NM(946), t18447, SITE(11895)); t18447; });
(void)(co_await Each{({ const Value t18448 = b_13511; ({ const Value t18449[] = {Value((num(get(get(S37_13501, NM(846), SITE(11896)), NM(7), SITE(11897))) - 1.0)), get(G.Z_1127, NM(197), SITE(11898)), made(SHAPE(181), {Value(2.0)})}; invoke(t18448, NM(918), SITE(11899), t18449, uint32_t(3)); }); })});
(void)({ const Value t18450 = TX(1150); set(b_13511, NM(946), t18450, SITE(11900)); t18450; });
(void)({ const double t18451 = (num(get(get(S37_13501, NM(846), SITE(11901)), NM(108), SITE(11902))) - 0.05); set(b_13511, NM(108), Value(t18451), SITE(11903)); t18451; });
(void)({ const double t18452 = (num(get(get(S37_13501, NM(846), SITE(11904)), NM(7), SITE(11905))) - 0.2); set(b_13511, NM(7), Value(t18452), SITE(11906)); t18452; });
(void)({ const double t18453 = 1.2; set(b_13511, NM(635), Value(t18453), SITE(11907)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_13501; ({ const Value t18455[] = {Value(function(w1194, "", 0, {S37_13501}, 2)), Value(16.0)}; invoke(t18454, NM(935), SITE(11908), t18455, uint32_t(2)); }); })});
(void)({ const Value t18456 = S37_13501; ({ const Value t18457[] = {TX(1149), Value((-6.0)), b_13511}; invoke(t18456, NM(902), SITE(11909), t18457, uint32_t(3)); }); });
(void)({ const double t18458 = 0.0; set(b_13511, NM(635), Value(t18458), SITE(11910)); t18458; });
(void)({ const Value t18459 = get(G.Z_1127, NM(197), SITE(11911)); set(b_13511, NM(108), t18459, SITE(11912)); t18459; });
}
}
(void)({ const bool t18460 = true; set(f3_13504, NM(928), Value(t18460), SITE(11913)); t18460; });
Value m3_13505 = ({ const Value t18461 = S37_13501; ({ const Value t18462[] = {TX(907), TX(9)}; invoke(t18461, NM(920), SITE(11914), t18462, uint32_t(2)); }); });
(void)({ const Value t18463 = TX(626); set(m3_13505, NM(57), t18463, SITE(11915)); t18463; });
(void)(co_await Each{({ const Value t18464 = m3_13505; ({ const Value t18465[] = {add(get(S37_13501, NM(7), SITE(11916)), Value(2.6)), get(S37_13501, NM(108), SITE(11917)), made(SHAPE(191), {Value(true)})}; invoke(t18464, NM(918), SITE(11918), t18465, uint32_t(3)); }); })});
(void)({ const Value t18466 = S37_13501; ({ const Value t18467[] = {TX(1053), Value((-8.0)), m3_13505}; invoke(t18466, NM(902), SITE(11919), t18467, uint32_t(3)); }); });
(void)({ const Value t18468 = l_13502; ({ const Value t18469[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18468, NM(21), SITE(11920), t18469, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18470 = S37_13501; ({ Arr* t18471 = array(2); t18471->push(({ const Value t18472 = m3_13505; ({ const Value t18473[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18472, NM(922), SITE(11921), t18473, uint32_t(3)); }); })); spread(t18471, ({ const Value t18474 = l_13502; ({ const Value t18475[] = {Value(function(w1196, "", 1, {S37_13501}, 2))}; invoke(t18474, NM(16), SITE(11922), t18475, uint32_t(1)); }); })); const Value t18471r = invoke(t18470, NM(270), SITE(11923), t18471->a, uint32_t(t18471->n)); keep(t18471); t18471r; }); })});
(void)(co_await Each{({ const Value t18476 = m3_13505; ({ const Value t18477[] = {TX(762), Value(3.0)}; invoke(t18476, NM(922), SITE(11924), t18477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18478 = m3_13505; ({ const Value t18479[] = {Value(1.0)}; invoke(t18478, NM(924), SITE(11925), t18479, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33510
Value w1192(const Call& c) { (void)c;   const Value f3_13504 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  Value b_13510 = c[0]; 
return ({ const Value t18483 = Value(function(w1193, "", 0, {b_13510, f3_13504, S37_13501}, 0)); call(t18483, undefined, nullptr, uint32_t(0)); });
}
// function 33747
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13560 = c[0]; 
Value v_13561 = (co_await Each{({ const Value t18901 = S37_13560; ({ const Value t18902[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18901, NM(930), SITE(12247), t18902, uint32_t(1)); }); })});
if (!truthy(v_13561)) {
co_return undefined;
}
Value l_13562 = Value(array());
{ Box* i_13563 = box(Value(0.0));
for (bool t18903 = false;; t18903 = true) { if (t18903) { i_13563 = box(i_13563->v); (i_13563->v = Value((num(i_13563->v) + 1.0)));
 } if (!less(i_13563->v, Value(7.0), 0)) break;
{
Value a2_13564 = ({ const Value t18904 = S37_13560; ({ const Value t18905[] = {({ const Value t18906 = S37_13560; ({ const Value t18907[] = {({ const Value t18908 = S37_13560; ({ const Value t18909[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18908, NM(919), SITE(12248), t18909, uint32_t(6)); }); })}; invoke(t18906, NM(909), SITE(12249), t18907, uint32_t(1)); }); }), Value(({ Value t18910 = add(get(v_13561, NM(7), SITE(12250)), Value(0.1)); (num(t18910) - (num(i_13563->v) * 0.08)); })), get(v_13561, NM(84), SITE(12251))}; invoke(t18904, NM(448), SITE(12252), t18905, uint32_t(3)); }); });
(void)({ const Value t18911 = l_13562; ({ const Value t18912[] = {a2_13564}; invoke(t18911, NM(2), SITE(12253), t18912, uint32_t(1)); }); });
(void)({ const Value t18913 = S37_13560; ({ const Value t18914[] = {({ const Value t18915 = Value(function(w1224, "", 0, {a2_13564, v_13561, Value(reinterpret_cast<uint64_t>(i_13563), 0), S37_13560}, 0)); call(t18915, undefined, nullptr, uint32_t(0)); })}; invoke(t18913, NM(317), SITE(12254), t18914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13560; ({ const Value t18917[] = {Value(0.8)}; invoke(t18916, NM(856), SITE(12255), t18917, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18918 = S37_13560; ({ const Value t18919[] = {TX(958), Value((-14.0)), element(l_13562, 1.0)}; invoke(t18918, NM(902), SITE(12256), t18919, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18920 = S37_13560; ({ const Value t18921[] = {Value(17.0)}; invoke(t18920, NM(856), SITE(12257), t18921, uint32_t(1)); }); })});
for (Walk t18922(l_13562); t18922.next();) { Value a2_13565 = t18922.now();
(void)({ const Value t18923 = S37_13560; ({ const Value t18924[] = {({ const Value t18925 = Value(function(w1225, "", 0, {a2_13565, v_13561}, 0)); call(t18925, undefined, nullptr, uint32_t(0)); })}; invoke(t18923, NM(317), SITE(12258), t18924, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18926 = S37_13560; ({ const Value t18927[] = {Value(function(w1226, "", 0, {l_13562}, 2)), Value(20.0)}; invoke(t18926, NM(935), SITE(12259), t18927, uint32_t(2)); }); })});
(void)({ const Value t18928 = v_13561; invoke(t18928, NM(932), SITE(12260), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18929 = S37_13560; ({ const Value t18930[] = {Value(1.2)}; invoke(t18929, NM(856), SITE(12261), t18930, uint32_t(1)); }); })});
(void)({ const Value t18931 = v_13561; invoke(t18931, NM(933), SITE(12262), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 35059
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13997 = c[0]; Value o_13998 = c[1]; Value p_13999 = c[2]; Value t21656 = c[3]; if (t21656.undef()) t21656 = ({ const Value t21657 = S37_13997; ({ const Value t21658[] = {Value(0.8)}; invoke(t21657, NM(221), SITE(13987), t21658, uint32_t(1)); }); }); Value polite_14000 = t21656; 
if (!truthy(polite_14000)) {
{
(void)(co_await Each{({ const Value t21659 = o_13998; ({ const Value t21660[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13998, NM(114), SITE(13988)))))})}; invoke(t21659, NM(922), SITE(13989), t21660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21661 = o_13998; ({ const Value t21662[] = {Value(({ Value t21663 = get(p_13999, NM(7), SITE(13990)); (num(t21663) - (0.3 * num(get(o_13998, NM(114), SITE(13991))))); })), add(get(p_13999, NM(108), SITE(13992)), Value(0.05))}; invoke(t21661, NM(918), SITE(13993), t21662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21664 = o_13998; ({ const Value t21665[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21664, NM(922), SITE(13994), t21665, uint32_t(3)); }); })});
(void)({ const double t21666 = 0.0; set(p_13999, NM(935), Value(t21666), SITE(13995)); t21666; });
(void)({ const double t21667 = 1.0; set(o_13998, NM(145), Value(t21667), SITE(13996)); t21667; });
(void)({ const Value t21668 = TX(371); set(o_13998, NM(146), t21668, SITE(13997)); t21668; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 35217
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14045 = c[0]; Value car3_14046 = c[1]; Value i_14047 = c[2]; Value driver3_14048 = c[3]; 
(void)(co_await Each{({ const Value t21899 = S37_14045; ({ const Value t21900[] = {({ Value t21905 = ({ const Value t21901 = S37_14045; ({ const Value t21902[] = {Value(2.0), Value(9.0)}; invoke(t21901, NM(115), SITE(14152), t21902, uint32_t(2)); }); }); add(t21905, Value((num(i_14047) * num(({ const Value t21903 = S37_14045; ({ const Value t21904[] = {Value(4.0), Value(12.0)}; invoke(t21903, NM(115), SITE(14153), t21904, uint32_t(2)); }); }))))); })}; invoke(t21899, NM(856), SITE(14154), t21900, uint32_t(1)); }); })});
Value a2_14049 = ({ const Value t21906 = car3_14046; ({ const Value t21907[] = {({ const Value t21908 = S37_14045; ({ const Value t21909[] = {TX(886), TX(672), TX(718), TX(944), TX(721), TX(944), TX(39), TX(671)}; invoke(t21908, NM(919), SITE(14155), t21909, uint32_t(8)); }); }), Value((0.5 + (num(i_14047) * 0.4)))}; invoke(t21906, NM(924), SITE(14156), t21907, uint32_t(2)); }); }); bool kid3_14050 = less(get(a2_14049, NM(135), SITE(14157)), Value(0.8), 0); Value z_14051 = ({ Value t21914 = get(car3_14046, NM(84), SITE(14158)); add(t21914, (less(get(car3_14046, NM(108), SITE(14161)), Value(18.0), 1) ? Value((-num(({ const Value t21910 = S37_14045; ({ const Value t21911[] = {Value(0.2), Value(0.8)}; invoke(t21910, NM(115), SITE(14159), t21911, uint32_t(2)); }); })))) : ({ const Value t21912 = S37_14045; ({ const Value t21913[] = {Value(0.2), Value(0.8)}; invoke(t21912, NM(115), SITE(14160), t21913, uint32_t(2)); }); }))); });
Value x_14052 = ({ Value t21917 = get(car3_14046, NM(7), SITE(14162)); add(t21917, ({ const Value t21915 = S37_14045; ({ const Value t21916[] = {Value((-3.5)), Value(3.5)}; invoke(t21915, NM(115), SITE(14163), t21916, uint32_t(2)); }); })); }); Value k_14053 = (kid3_14050 ? ({ const Value t21918 = S37_14045; ({ const Value t21919[] = {TX(1136), TX(1292), TX(945), TX(1293), TX(1294), TX(178)}; invoke(t21918, NM(919), SITE(14164), t21919, uint32_t(6)); }); }) : ({ const Value t21920 = S37_14045; ({ const Value t21921[] = {TX(1136), TX(59), TX(730), TX(763), TX(620), TX(1295), TX(1211), TX(675), TX(1293), TX(1296), TX(178)}; invoke(t21920, NM(919), SITE(14165), t21921, uint32_t(11)); }); }));
if (equal(k_14053, TX(1136))) {
{
(void)(co_await Each{({ const Value t21922 = a2_14049; ({ const Value t21923[] = {({ const Value t21924 = S37_14045; ({ const Value t21925[] = {Value(10.0), Value(30.0)}; invoke(t21924, NM(115), SITE(14166), t21925, uint32_t(2)); }); })}; invoke(t21922, NM(360), SITE(14167), t21923, uint32_t(1)); }); })});
const Value t21927 = listOf(({ const Value t21926[] = {S37_14045}; call(G.snack_1133, undefined, t21926, uint32_t(1)); })); Value has9_14054 = element(t21927, 0.0); Value pose3_14055 = element(t21927, 1.0);
(void)({ const Value t21928 = has9_14054; set(a2_14049, NM(57), t21928, SITE(14168)); t21928; });
(void)(co_await Each{({ const Value t21929 = a2_14049; ({ const Value t21930[] = {x_14052, z_14051, Value(object())}; invoke(t21929, NM(918), SITE(14169), t21930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21931 = a2_14049; ({ const Value t21932[] = {pose3_14055, ({ const Value t21933 = S37_14045; ({ const Value t21934[] = {Value(6.0), Value(18.0)}; invoke(t21933, NM(115), SITE(14170), t21934, uint32_t(2)); }); }), made(SHAPE(189), {({ const Value t21935 = S37_14045; ({ const Value t21936[] = {TX(351), TX(430), TX(408), TX(439)}; invoke(t21935, NM(919), SITE(14171), t21936, uint32_t(4)); }); })})}; invoke(t21931, NM(922), SITE(14172), t21932, uint32_t(3)); }); })});
(void)({ const Value t21937 = ({ 0.0; undefined; }); set(a2_14049, NM(57), t21937, SITE(14173)); t21937; });
}
} else {
if (equal(k_14053, TX(1292))) {
{
(void)(co_await Each{({ const Value t21938 = a2_14049; ({ const Value t21939[] = {x_14052, z_14051}; invoke(t21938, NM(918), SITE(14174), t21939, uint32_t(2)); }); })});
{ double n3_14056 = 0.0;
for (; (n3_14056 < 4.0); (n3_14056 = (n3_14056 + 1.0))) {
{
(void)(co_await Each{({ const Value t21941 = a2_14049; ({ const Value t21942[] = {TX(950), ({ const Value t21943 = S37_14045; ({ const Value t21944[] = {Value(1.5), Value(4.0)}; invoke(t21943, NM(115), SITE(14175), t21944, uint32_t(2)); }); })}; invoke(t21941, NM(922), SITE(14176), t21942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21945 = a2_14049; ({ const Value t21946[] = {add(x_14052, ({ const Value t21947 = S37_14045; ({ const Value t21948[] = {Value((-1.5)), Value(1.5)}; invoke(t21947, NM(115), SITE(14177), t21948, uint32_t(2)); }); })), z_14051, made(SHAPE(191), {({ const Value t21949 = S37_14045; ({ const Value t21950[] = {Value(0.5)}; invoke(t21949, NM(221), SITE(14178), t21950, uint32_t(1)); }); })})}; invoke(t21945, NM(918), SITE(14179), t21946, uint32_t(3)); }); })});
if (truthy(({ const Value t21951 = S37_14045; ({ const Value t21952[] = {Value(0.2)}; invoke(t21951, NM(221), SITE(14180), t21952, uint32_t(1)); }); }))) {
(void)({ const Value t21953 = S37_14045; ({ const Value t21954[] = {TX(958), Value((-20.0)), a2_14049}; invoke(t21953, NM(902), SITE(14181), t21954, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14053, TX(945))) {
{
(void)(co_await Each{({ const Value t21955 = a2_14049; ({ const Value t21956[] = {x_14052, z_14051}; invoke(t21955, NM(918), SITE(14182), t21956, uint32_t(2)); }); })});
Value b_14057 = ({ const Value t21957 = S37_14045; ({ const Value t21958[] = {TX(945), add(get(a2_14049, NM(7), SITE(14183)), Value(0.4)), z_14051}; invoke(t21957, NM(927), SITE(14184), t21958, uint32_t(3)); }); });
{ double n3_14058 = 0.0;
for (; (n3_14058 < 5.0); (n3_14058 = (n3_14058 + 1.0))) {
{
(void)({ const double t21960 = 0.0; set(b_14057, NM(635), Value(t21960), SITE(14185)); t21960; });
(void)({ const Value t21961 = S37_14045; ({ const Value t21962[] = {TX(945), Value((-24.0)), b_14057}; invoke(t21961, NM(902), SITE(14186), t21962, uint32_t(3)); }); });
Value to_14059 = ({ Value t21965 = get(a2_14049, NM(7), SITE(14187)); add(t21965, ({ const Value t21963 = S37_14045; ({ const Value t21964[] = {Value((-2.0)), Value(2.0)}; invoke(t21963, NM(115), SITE(14188), t21964, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21966 = a2_14049; ({ const Value t21967[] = {TX(765), Value(0.8)}; invoke(t21966, NM(922), SITE(14189), t21967, uint32_t(2)); }); })});
(void)({ const Value t21968 = to_14059; set(b_14057, NM(7), t21968, SITE(14190)); t21968; });
(void)(co_await Each{({ const Value t21969 = a2_14049; ({ const Value t21970[] = {Value((num(to_14059) - 0.4)), z_14051, made(SHAPE(191), {Value(true)})}; invoke(t21969, NM(918), SITE(14191), t21970, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21971 = true; set(b_14057, NM(928), Value(t21971), SITE(14192)); t21971; });
}
} else {
if (equal(k_14053, TX(1293))) {
{
(void)(co_await Each{({ const Value t21972 = a2_14049; ({ const Value t21973[] = {TX(708), Value(1.2)}; invoke(t21972, NM(922), SITE(14193), t21973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21974 = a2_14049; ({ const Value t21975[] = {({ const Value t21976 = get(get(S37_14045, NM(929), SITE(14194)), NM(861), SITE(14195)); !t21976.none() ? t21976 : x_14052; }), get(G.Z_1127, NM(341), SITE(14196)), made(SHAPE(191), {Value(true)})}; invoke(t21974, NM(918), SITE(14197), t21975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21977 = a2_14049; ({ const Value t21978[] = {({ const Value t21979 = S37_14045; ({ const Value t21980[] = {Value(20.0), Value(45.0)}; invoke(t21979, NM(115), SITE(14198), t21980, uint32_t(2)); }); }), made(SHAPE(273), {Value(true)})}; invoke(t21977, NM(360), SITE(14199), t21978, uint32_t(2)); }); })});
}
} else {
if (equal(k_14053, TX(1294))) {
{
(void)(co_await Each{({ const Value t21981 = a2_14049; ({ const Value t21982[] = {x_14052, ((less(get(car3_14046, NM(108), SITE(14202)), Value(18.0), 1) && equal(get(get(S37_14045, NM(929), SITE(14203)), NM(56), SITE(14204)), TX(41))) ? get(G.Z_1127, NM(111), SITE(14200)) : get(G.Z_1127, NM(973), SITE(14201)))}; invoke(t21981, NM(918), SITE(14205), t21982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21983 = a2_14049; ({ const Value t21984[] = {TX(629), ({ const Value t21985 = S37_14045; ({ const Value t21986[] = {Value(12.0), Value(35.0)}; invoke(t21985, NM(115), SITE(14206), t21986, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t21983, NM(922), SITE(14207), t21984, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(763))) {
{
(void)(co_await Each{({ const Value t21987 = a2_14049; ({ const Value t21988[] = {add(element(get(S37_14045, NM(322), SITE(14208)), 0.0), Value(2.0)), add(get(G.Z_1127, NM(973), SITE(14209)), Value(0.3))}; invoke(t21987, NM(918), SITE(14210), t21988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21989[] = {S37_14045, a2_14049, ({ const Value t21990 = S37_14045; ({ const Value t21991[] = {Value(12.0), Value(26.0)}; invoke(t21990, NM(115), SITE(14211), t21991, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t21989, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(620))) {
{
(void)(co_await Each{({ const Value t21992 = a2_14049; ({ const Value t21993[] = {x_14052, z_14051}; invoke(t21992, NM(918), SITE(14212), t21993, uint32_t(2)); }); })});
if (truthy(({ const Value t21996 = ({ const Value t21994 = S37_14045; ({ const Value t21995[] = {Value(0.5)}; invoke(t21994, NM(221), SITE(14213), t21995, uint32_t(1)); }); }); !truthy(t21996) ? t21996 : get(S37_14045, NM(846), SITE(14214)); }))) {
{
(void)(co_await Each{({ const Value t21997 = a2_14049; ({ const Value t21998[] = {({ Value t22001 = get(get(S37_14045, NM(846), SITE(14215)), NM(7), SITE(14216)); add(t22001, ({ const Value t21999 = S37_14045; ({ const Value t22000[] = {Value((-1.0)), Value(1.0)}; invoke(t21999, NM(115), SITE(14217), t22000, uint32_t(2)); }); })); }), Value((num(get(get(S37_14045, NM(846), SITE(14218)), NM(108), SITE(14219))) - 1.8))}; invoke(t21997, NM(918), SITE(14220), t21998, uint32_t(2)); }); })});
(void)({ const double t22004 = (truthy(({ const Value t22002 = S37_14045; ({ const Value t22003[] = {Value(0.5)}; invoke(t22002, NM(221), SITE(14221), t22003, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14049, NM(114), Value(t22004), SITE(14222)); t22004; });
}
}
(void)(co_await Each{({ const Value t22005 = a2_14049; ({ const Value t22006[] = {TX(620), ({ const Value t22007 = S37_14045; ({ const Value t22008[] = {Value(2.0), Value(4.0)}; invoke(t22007, NM(115), SITE(14223), t22008, uint32_t(2)); }); }), made(SHAPE(104), {TX(624)})}; invoke(t22005, NM(922), SITE(14224), t22006, uint32_t(3)); }); })});
(void)({ const Value t22009 = S37_14045; ({ const Value t22010[] = {TX(1212), Value((-26.0)), a2_14049}; invoke(t22009, NM(902), SITE(14225), t22010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22011 = a2_14049; ({ const Value t22012[] = {TX(991), ({ const Value t22013 = S37_14045; ({ const Value t22014[] = {Value(2.0), Value(5.0)}; invoke(t22013, NM(115), SITE(14226), t22014, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t22011, NM(922), SITE(14227), t22012, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1295))) {
{
(void)(co_await Each{({ const Value t22015 = a2_14049; ({ const Value t22016[] = {Value((num(get(car3_14046, NM(533), SITE(14228))) - 0.5)), get(car3_14046, NM(84), SITE(14229))}; invoke(t22015, NM(918), SITE(14230), t22016, uint32_t(2)); }); })});
(void)({ const double t22017 = 1.0; set(a2_14049, NM(114), Value(t22017), SITE(14231)); t22017; });
(void)(co_await Each{({ const Value t22018 = a2_14049; ({ const Value t22019[] = {TX(180), ({ const Value t22020 = S37_14045; ({ const Value t22021[] = {Value(4.0), Value(9.0)}; invoke(t22020, NM(115), SITE(14232), t22021, uint32_t(2)); }); })}; invoke(t22018, NM(922), SITE(14233), t22019, uint32_t(2)); }); })});
Value c2_14060 = ({ const Value t22022 = S37_14045; ({ const Value t22023[] = {({ const Value t22024 = S37_14045; ({ const Value t22025[] = {TX(151), TX(51), TX(1297), TX(321)}; invoke(t22024, NM(919), SITE(14234), t22025, uint32_t(4)); }); }), Value((num(get(car3_14046, NM(533), SITE(14235))) - 1.0)), Value((num(get(car3_14046, NM(84), SITE(14236))) - 0.1))}; invoke(t22022, NM(927), SITE(14237), t22023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22026 = a2_14049; ({ const Value t22027[] = {TX(762), Value(2.0)}; invoke(t22026, NM(922), SITE(14238), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_14049; ({ const Value t22029[] = {TX(788), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t22028, NM(922), SITE(14239), t22029, uint32_t(3)); }); })});
(void)({ const bool t22030 = true; set(c2_14060, NM(928), Value(t22030), SITE(14240)); t22030; });
(void)(co_await Each{({ const Value t22031 = a2_14049; ({ const Value t22032[] = {TX(180), Value(2.5), made(SHAPE(183), {Value(1.0)})}; invoke(t22031, NM(922), SITE(14241), t22032, uint32_t(3)); }); })});
(void)({ const Value t22033 = S37_14045; ({ const Value t22034[] = {TX(1298), Value((-15.0)), a2_14049}; invoke(t22033, NM(902), SITE(14242), t22034, uint32_t(3)); }); });
}
} else {
if (equal(k_14053, TX(1211))) {
{
(void)(co_await Each{({ const Value t22035 = a2_14049; ({ const Value t22036[] = {x_14052, z_14051}; invoke(t22035, NM(918), SITE(14243), t22036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_14049; ({ const Value t22038[] = {TX(925), ({ const Value t22039 = S37_14045; ({ const Value t22040[] = {Value(6.0), Value(14.0)}; invoke(t22039, NM(115), SITE(14244), t22040, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t22037, NM(922), SITE(14245), t22038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22041 = a2_14049; ({ const Value t22042[] = {TX(470), Value(2.0)}; invoke(t22041, NM(922), SITE(14246), t22042, uint32_t(2)); }); })});
if (truthy(({ const Value t22043 = S37_14045; ({ const Value t22044[] = {Value(0.4)}; invoke(t22043, NM(221), SITE(14247), t22044, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22045 = a2_14049; ({ const Value t22046[] = {TX(792), Value(2.5)}; invoke(t22045, NM(922), SITE(14248), t22046, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14053, TX(675))) {
{
(void)(co_await Each{({ const Value t22047 = a2_14049; ({ const Value t22048[] = {x_14052, z_14051}; invoke(t22047, NM(918), SITE(14249), t22048, uint32_t(2)); }); })});
const Value t22050 = listOf(({ const Value t22049[] = {S37_14045}; call(G.snack_1133, undefined, t22049, uint32_t(1)); })); Value has9_14061 = element(t22050, 0.0); Value pose3_14062 = element(t22050, 1.0);
(void)(co_await Each{({ const Value t22051 = a2_14049; ({ const Value t22052[] = {pose3_14062, ({ const Value t22053 = S37_14045; ({ const Value t22054[] = {Value(10.0), Value(25.0)}; invoke(t22053, NM(115), SITE(14250), t22054, uint32_t(2)); }); }), made(SHAPE(104), {has9_14061})}; invoke(t22051, NM(922), SITE(14251), t22052, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1296))) {
{
(void)(co_await Each{({ const Value t22055 = a2_14049; ({ const Value t22056[] = {x_14052, z_14051}; invoke(t22055, NM(918), SITE(14252), t22056, uint32_t(2)); }); })});
for (Walk t22057(listed({({ const Value t22058 = S37_14045; ({ const Value t22059[] = {TX(256), TX(1035), TX(1040)}; invoke(t22058, NM(919), SITE(14253), t22059, uint32_t(3)); }); }), TX(730), TX(1054)})); t22057.next();) { Value p_14063 = t22057.now();
(void)(co_await Each{({ const Value t22060 = a2_14049; ({ const Value t22061[] = {p_14063, Value(3.3)}; invoke(t22060, NM(922), SITE(14254), t22061, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22062 = equal(k_14053, TX(178)); !t22062 ? Value(t22062) : get(S37_14045, NM(846), SITE(14255)); }))) {
{
(void)(co_await Each{({ const Value t22063 = a2_14049; ({ const Value t22064[] = {({ Value t22067 = get(get(S37_14045, NM(846), SITE(14256)), NM(7), SITE(14257)); add(t22067, ({ const Value t22065 = S37_14045; ({ const Value t22066[] = {Value((-1.6)), Value(1.6)}; invoke(t22065, NM(115), SITE(14258), t22066, uint32_t(2)); }); })); }), ({ Value t22070 = get(get(S37_14045, NM(846), SITE(14259)), NM(108), SITE(14260)); add(t22070, Value((truthy(({ const Value t22068 = S37_14045; ({ const Value t22069[] = {Value(0.5)}; invoke(t22068, NM(221), SITE(14261), t22069, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22063, NM(918), SITE(14262), t22064, uint32_t(2)); }); })});
(void)({ const Value t22071 = a2_14049; ({ const Value t22072[] = {get(S37_14045, NM(846), SITE(14263))}; invoke(t22071, NM(91), SITE(14264), t22072, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22073 = a2_14049; ({ const Value t22074[] = {({ const Value t22075 = S37_14045; ({ const Value t22076[] = {TX(762), TX(470), TX(816), TX(620)}; invoke(t22075, NM(919), SITE(14265), t22076, uint32_t(4)); }); }), ({ const Value t22077 = S37_14045; ({ const Value t22078[] = {Value(2.0), Value(5.0)}; invoke(t22077, NM(115), SITE(14266), t22078, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t22073, NM(922), SITE(14267), t22074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22079[] = {S37_14045, a2_14049, ({ const Value t22080 = S37_14045; ({ const Value t22081[] = {Value(3.0), Value(9.0)}; invoke(t22080, NM(115), SITE(14268), t22081, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22079, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(730))) {
{
(void)(co_await Each{({ const Value t22082 = a2_14049; ({ const Value t22083[] = {x_14052, z_14051}; invoke(t22082, NM(918), SITE(14269), t22083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22084 = a2_14049; ({ const Value t22085[] = {TX(730), Value(3.4)}; invoke(t22084, NM(922), SITE(14270), t22085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22086 = a2_14049; ({ const Value t22087[] = {TX(1054), Value(3.0)}; invoke(t22086, NM(922), SITE(14271), t22087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22088[] = {S37_14045, a2_14049, ({ const Value t22089 = S37_14045; ({ const Value t22090[] = {Value(6.0), Value(20.0)}; invoke(t22089, NM(115), SITE(14272), t22090, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22088, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22091 = a2_14049; ({ const Value t22092[] = {x_14052, z_14051}; invoke(t22091, NM(918), SITE(14273), t22092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22093[] = {S37_14045, a2_14049, ({ const Value t22094 = S37_14045; ({ const Value t22095[] = {Value(12.0), Value(40.0)}; invoke(t22094, NM(115), SITE(14274), t22095, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22093, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t22096 = car3_14046; ({ const Value t22097[] = {a2_14049, Value(0.5)}; invoke(t22096, NM(931), SITE(14275), t22097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36558
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14162 = c[0]; 
Value l_14163 = ({ const Value t22671[] = {S37_14162, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1138, undefined, t22671, uint32_t(3)); });
(void)({ const Value t22672 = l_14163; ({ const Value t22673[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22672, NM(21), SITE(14649), t22673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22674 = S37_14162; ({ Arr* t22675 = array(1); spread(t22675, ({ const Value t22676 = l_14163; ({ const Value t22677[] = {Value(function(w1422, "", 2, {S37_14162}, 2))}; invoke(t22676, NM(16), SITE(14650), t22677, uint32_t(1)); }); })); const Value t22675r = invoke(t22674, NM(270), SITE(14651), t22675->a, uint32_t(t22675->n)); keep(t22675); t22675r; }); })});
(void)({ const Value t22678 = l_14163; ({ const Value t22679[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22678, NM(21), SITE(14652), t22679, uint32_t(1)); }); });
for (Walk t22680(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22680.next();) { Value p_14168 = t22680.now();
(void)(co_await Each{({ const Value t22681 = S37_14162; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14163; ({ const Value t22684[] = {Value(function(w1424, "", 2, {S37_14162, p_14168}, 2))}; invoke(t22683, NM(16), SITE(14653), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14654), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
}
(void)(co_await Each{({ const Value t22685 = S37_14162; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_14163; ({ const Value t22688[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22687, NM(16), SITE(14655), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(270), SITE(14656), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40970
Value w1538(const Call& c) { (void)c;   const Value key7_14823 = c.fn->held_()[0];  Value q2_14828 = c[0]; 
return Value(equal(get(q2_14828, NM(193), SITE(16122)), key7_14823));
}
// crown3 44855
Value f1641(Value q2_15653, Value lit6_15598, Value ctx_15563, double W8_15588, Value lv_15576, double fin2_15578, double u_15589, Value base10_15591, Value P14_15580, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
for (Walk t26196(lit6_15598); t26196.next();) { Value l_15654 = t26196.now();
(void)({ double t26198 = (((W8_15588 * 0.5) + (equal(lv_15576, Value(2.0)) ? (1.1 + (0.3 * fin2_15578)) : 0.8)) / u_15589); Value t26199 = element(l_15654, 0.0); Value t26200 = element(l_15654, 1.0); Value t26201 = f1639(l_15654, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); f454(ctx_15563, q2_15653, t26198, t26199, t26200, t26201, ({ double t26197 = (num(base10_15591) * num(element(l_15654, 2.0))); (t26197 * (truthy(get(P14_15580, NM(1107), SITE(17268))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// c2 45027
Value f1657(Value v_15736, Value free4_15728, Value tone3_15581) { Globals& G = *now_; 
return (truthy(free4_15728) ? ({ const Value t26462[] = {v_15736}; call(tone3_15581, undefined, t26462, uint32_t(1)); }) : ({ const Value t26463[] = {({ const Value t26464[] = {TX(1507), v_15736, Value(0.24)}; call(G.mix5_1318, undefined, t26464, uint32_t(3)); })}; call(tone3_15581, undefined, t26463, uint32_t(1)); }));
}
// ring6 45530
Value f1674(Value a3_15854, Value b_15855, Value ctx_15563) { Globals& G = *now_; 
(void)({ const Value t27085 = ctx_15563; invoke(t27085, NM(159), SITE(17953), nullptr, uint32_t(0)); });
(void)({ const Value t27086 = ctx_15563; ({ const Value t27087[] = {Value(0.0), Value(0.0), a3_15854, Value(0.0), Value(G.TAU22_1286)}; invoke(t27086, NM(175), SITE(17954), t27087, uint32_t(5)); }); });
(void)({ const Value t27088 = ctx_15563; ({ const Value t27089[] = {b_15855, Value(0.0)}; invoke(t27088, NM(166), SITE(17955), t27089, uint32_t(2)); }); });
(void)({ const Value t27090 = ctx_15563; ({ const Value t27091[] = {Value(0.0), Value(0.0), b_15855, Value(0.0), Value(G.TAU22_1286)}; invoke(t27090, NM(175), SITE(17956), t27091, uint32_t(5)); }); });
return undefined;
}
// q3 53859
Value f1943(Value p_18271, Value u_18272, double b_18269) { Globals& G = *now_; 
return ({ const Value t31649[] = {({ const Value t31650[] = {element(p_18271, 0.0), Value((num(element(u_18272, 0.0)) * 0.86)), Value(b_18269)}; call(G.mix3_223, undefined, t31650, uint32_t(3)); }), ({ const Value t31651[] = {element(p_18271, 1.0), Value(((num(element(u_18272, 1.0)) * 0.7) + 0.004)), Value(b_18269)}; call(G.mix3_223, undefined, t31651, uint32_t(3)); }), ({ const Value t31652[] = {element(p_18271, 2.0), Value(Jmin(num(element(u_18272, 2.0)), (-0.034))), Value(b_18269)}; call(G.mix3_223, undefined, t31652, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31649, uint32_t(3)); });
}
// function 57182
Value w2083(const Call& c) { (void)c;     Value q2_19756 = c[0]; Value r_19757 = c[1]; 
return add(q2_19756, element(r_19757, 1.0));
}
// dim12 57393
Value f2098(Value q2_19867, Box* tone3_18672, Value z_19861, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t36310 = q2_19867; !truthy(t36310) ? t36310 : ({ const Value t36305[] = {({ const Value t36306[] = {f2236(z_19861, ({ const Value t36307 = L3_18630->v; ({ const Value t36308[] = {({ const Value t36309[] = {q2_19867}; call(G.hex3_1627, undefined, t36309, uint32_t(1)); })}; invoke(t36307, NM(267), SITE(23285), t36308, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23286)), Value((0.3 * num(get(L3_18630->v, NM(203), SITE(23287)))))}; call(G.mixc2_1629, undefined, t36306, uint32_t(3)); })}; call(G.css2_1628, undefined, t36305, uint32_t(1)); }); });
}
// function 57910
Value w2139(const Call& c) { (void)c;   const Value z__20100 = c.fn->held_()[0];   
return z__20100;
}
// cutOf 57965
Value f2145(Value t_20128, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double TZ2_20129 = 29.0; Value a2_20130 = get(t_20128, NM(77), SITE(23651)); Value b_20131 = get(t_20128, NM(75), SITE(23652)); double xa_20132 = Jmax(num(X02_18707->v), (num(a2_20130) - 8.0)); double xb_20133 = Jmin(num(X12_18708->v), num(add(b_20131, Value(8.0))));
if ((xb_20133 <= xa_20132)) {
return null;
}
double n3_20134 = Jmax(2.0, std::ceil(((xb_20133 - xa_20132) / 2.5))); Value top2_20135 = Value(array());
{ double i_20136 = 0.0;
for (; (i_20136 <= n3_20134); (i_20136 = (i_20136 + 1.0))) {
{
double X_20137 = (xa_20132 + (((xb_20133 - xa_20132) * i_20136) / n3_20134)); double q2_20138 = (less(Value(X_20137), a2_20130, 0) ? ((X_20137 - num(a2_20130)) + 8.0) : (less(Value(X_20137), b_20131, 1) ? (num(add(b_20131, Value(8.0))) - X_20137) : 0.0));
(void)({ const Value t36957 = top2_20135; ({ const Value t36958[] = {listed({f2216(Value(X_20137), Value(TZ2_20129), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ Value t36964 = ({ const Value t36959 = world_18575; ({ const Value t36960[] = {Value(X_20137)}; invoke(t36959, NM(40), SITE(23653), t36960, uint32_t(1)); }); }); add(t36964, Value(((less(Value(X_20137), a2_20130, 0) || less(Value(X_20137), b_20131, 1)) ? (q2_20138 * 0.95) : ({ double t36963 = (8.0 + (({ double t36961 = (X_20137 - num(a2_20130)); Jmin(t36961, (num(b_20131) - X_20137)); }) * 1.15)); (t36963 + (2.2 * num(({ const Value t36962[] = {get(world_18575, NM(106), SITE(23654)), Value(670.0), Value((X_20137 / 9.0))}; call(G.noise_227, undefined, t36962, uint32_t(3)); })))); })))); }), Value(TZ2_20129), yh_18606, H0_18603, f3_18594, dz_18586))})}; invoke(t36957, NM(2), SITE(23655), t36958, uint32_t(1)); }); });
}
} }
return top2_20135;
}
// slew 58421
Value f2175(Value dir_20378, Value side7_20379, Value v__20380, Value x_20381, double y_20382, Value long5_20383, Box* c2_18573, Box* eye4_18602) { Globals& G = *now_; if (missing(long5_20383)) long5_20383 = Value(4.5); 
double a2_20384 = ({ Value t37680 = ({ const Value t37679[] = {Value((num(side7_20379) / Jmax(9.0, std::fabs(num(v__20380))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_222, undefined, t37679, uint32_t(3)); }); (num(t37680) * Jmin(1.0, (5.0 / num(long5_20383)))); });
if ((std::fabs(a2_20384) < 0.01)) {
return undefined;
}
(void)({ const Value t37681 = c2_18573->v; ({ const Value t37682[] = {x_20381, Value(y_20382)}; invoke(t37681, NM(180), SITE(24090), t37682, uint32_t(2)); }); });
(void)({ const Value t37683 = c2_18573->v; ({ const Value t37684[] = {Value((((((-num(dir_20378)) * a2_20384) * num(eye4_18602->v)) / 30.0) * 1.2))}; invoke(t37683, NM(556), SITE(24091), t37684, uint32_t(1)); }); });
(void)({ const Value t37685 = c2_18573->v; ({ const Value t37686[] = {Value(std::cos(a2_20384)), Value(1.0)}; invoke(t37685, NM(155), SITE(24092), t37686, uint32_t(2)); }); });
(void)({ const Value t37687 = c2_18573->v; ({ const Value t37688[] = {Value((-num(x_20381))), Value((-y_20382))}; invoke(t37687, NM(180), SITE(24093), t37688, uint32_t(2)); }); });
return undefined;
}
// dry6 55020
Value f2233(Value q2_20742, Value world_18575, Box* bare6_18621) { Globals& G = *now_; 
return (truthy(get(get(world_18575, NM(78), SITE(24586)), NM(848), SITE(24587))) ? q2_20742 : ({ const Value t38542[] = {q2_20742, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18621->v) * 0.3))}; call(G.mixc2_1629, undefined, t38542, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18575, bare6_18621)); }
// airy2 55022
double f2234(Value z_20743, Value st4_18576, Box* here3_18601) { 
return (truthy(get(st4_18576, NM(1342), SITE(24589))) ? 0.0 : (1.0 - std::exp(({ double t38543 = ((-3.912) * num(z_20743)); (t38543 / num(get(here3_18601->v, NM(184), SITE(24588)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18576, here3_18601)); }
// function 55054
Value w2246(const Call& c) { (void)c;   const Value q2_20769 = c.fn->held_()[0]; const Value a2_20770 = c.fn->held_()[1];  Value K2_20771 = c[0]; 
return ({ const Value t38575 = K2_20771; const Value t38576 = element(t38575, q2_20769); ({ Arr* t38577 = array(1); spread(t38577, a2_20770); const Value t38577r = call(t38576, t38575, t38577->a, uint32_t(t38577->n)); keep(t38577); t38577r; }); });
}
// laneSign 55599
Value w2284(const Call& c) { (void)c;   Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18809 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20933 = c[0]; 
return ({ Value t38845 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t38845, e_20933, board9_18808->v, laneTxt_18809, f2261(get(e_20933, NM(77), SITE(24773)), world_18575, land_18591)); });
}
// function 62036
Value w2394(const Call& c) { (void)c;   const Value front6_21530 = c.fn->held_()[0]; const Value t_21534 = c.fn->held_()[1];   
return listed({front6_21530, t_21534});
}
// whitering 64012
Value f2460(Value K_22014) { Globals& G = *now_; 
const Value t40828 = K_22014; needObject(t40828); Value c2_22015 = get(t40828, NM(128), SITE(26111)); Value css12_22016 = get(t40828, NM(233), SITE(26112)); Value PX_22017 = get(t40828, NM(296), SITE(26113)); Value PY_22018 = get(t40828, NM(297), SITE(26114)); Value W8_22019 = get(K_22014, NM(119), SITE(26115)); Value top2_22020 = get(G.LEVEL4_1945, NM(1524), SITE(26116)); double st4_22021 = 6.0; Value up6_22022 = Value(array()); Value low9_22023 = Value(array()); Value mid5_22024 = Value(array());

{ Box* x_22034 = box(Value((num(get(get(K_22014, NM(82), SITE(26117)), NM(7), SITE(26118))) - 20.0)));
for (bool t40829 = false;; t40829 = true) { if (t40829) { x_22034 = box(x_22034->v); (void)(x_22034->v = add(x_22034->v, Value(st4_22021)));
 } if (!({ Value t40830 = x_22034->v; less(t40830, add(get(K_22014, NM(300), SITE(26119)), Value(20.0)), 2); })) break;
{
Value z_22035 = Value(300.0);

{ double e_22041 = 0.0;
for (; (e_22041 < 3.0); (e_22041 = (e_22041 + 1.0))) {
(void)(z_22035 = ({ const Value t40832[] = {W8_22019, f2464(z_22035, K_22014, x_22034, PX_22017)}; call(G.far2_477, undefined, t40832, uint32_t(2)); }));
} }
Value X_22037 = f2464(z_22035, K_22014, x_22034, PX_22017); Value on13_22038 = ({ const Value t40833 = W8_22019; ({ const Value t40834[] = {X_22037, Value(function(w2465, "", 1, {}, 2))}; invoke(t40833, NM(302), SITE(26120), t40834, uint32_t(2)); }); }); double h4_22039 = ({ double t40847 = ({ double t40843 = ({ double t40841 = ({ double t40839 = (num(({ const Value t40835 = get(K_22014, NM(78), SITE(26121)); ({ const Value t40836[] = {X_22037, add(z_22035, Value(90.0))}; invoke(t40835, NM(53), SITE(26122), t40836, uint32_t(2)); }); })) - num(top2_22020)); Jmin(Jmin(10.0, t40839), ((num(({ const Value t40837 = get(K_22014, NM(78), SITE(26123)); ({ const Value t40838[] = {X_22037, add(z_22035, Value(200.0))}; invoke(t40837, NM(53), SITE(26124), t40838, uint32_t(2)); }); })) - num(top2_22020)) + 3.0)); }); (t40841 * num(({ const Value t40840[] = {on13_22038, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t40840, uint32_t(3)); }))); }); (t40843 * num(({ const Value t40842[] = {z_22035, Value(90.0), Value(160.0)}; call(G.ease_225, undefined, t40842, uint32_t(3)); }))); }); (t40847 * ({ double t40846 = (0.8 + (0.25 * num(({ const Value t40844[] = {get(W8_22019, NM(106), SITE(26125)), Value(1782.0), Value((num(X_22037) / 60.0))}; call(G.noise_227, undefined, t40844, uint32_t(3)); })))); (t40846 + (0.14 * num(({ const Value t40845[] = {get(W8_22019, NM(106), SITE(26126)), Value(1783.0), Value((num(X_22037) / 17.0))}; call(G.noise_227, undefined, t40845, uint32_t(3)); })))); })); });
if ((h4_22039 < 0.4)) {
{
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
continue;
}
}
(void)({ const Value t40848 = up6_22022; ({ const Value t40849[] = {listed({x_22034->v, ({ const Value t40850[] = {add(top2_22020, Value(h4_22039)), z_22035}; call(PY_22018, undefined, t40850, uint32_t(2)); })})}; invoke(t40848, NM(2), SITE(26127), t40849, uint32_t(1)); }); });
(void)({ const Value t40851 = mid5_22024; ({ const Value t40852[] = {listed({x_22034->v, ({ const Value t40853[] = {add(top2_22020, Value((h4_22039 * 0.5))), z_22035}; call(PY_22018, undefined, t40853, uint32_t(2)); })})}; invoke(t40851, NM(2), SITE(26128), t40852, uint32_t(1)); }); });
(void)({ const Value t40854 = low9_22023; ({ const Value t40855[] = {listed({x_22034->v, ({ const Value t40856[] = {Value((num(top2_22020) - 2.0)), z_22035}; call(PY_22018, undefined, t40856, uint32_t(2)); })})}; invoke(t40854, NM(2), SITE(26129), t40855, uint32_t(1)); }); });
}
} }
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
return undefined;
}
// granite 64115
Value f2474(Value K_22130, Value n3_22131, Value z_22132, Value i0_22133, Value N8_22134, Value x02_22135, Value dx_22136) { Globals& G = *now_; 
const Value t41023 = K_22130; needObject(t41023); Value c2_22137 = get(t41023, NM(128), SITE(26251)); Value css12_22138 = get(t41023, NM(233), SITE(26252)); Value mixc16_22139 = get(t41023, NM(234), SITE(26253)); Value L3_22140 = get(t41023, NM(171), SITE(26254)); Value sd_22141 = get(get(K_22130, NM(119), SITE(26255)), NM(106), SITE(26256)); double G16_22142 = (num(z_22132) * 0.34); double m3_22143 = ({ Value t41024 = get(K_22130, NM(181), SITE(26257)); (num(t41024) / num(add(z_22132, get(K_22130, NM(285), SITE(26258))))); }); Value on13_22144 = ({ const Value t41025[] = {K_22130, TX(1902)}; call(G.share_1956, undefined, t41025, uint32_t(2)); }); double a2_22145 = (std::floor(((num(i0_22133) * num(dx_22136)) / G16_22142)) - 1.0); double b_22146 = (std::ceil(((num(add(i0_22133, N8_22134)) * num(dx_22136)) / G16_22142)) + 1.0); Value base10_22147 = ({ const Value t41026 = K_22130; ({ const Value t41027[] = {z_22132, ({ const Value t41028 = K_22130; ({ const Value t41029[] = {({ const Value t41030 = L3_22140; ({ const Value t41031[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41030, NM(267), SITE(26259), t41031, uint32_t(1)); }); }), Value(0.5)}; invoke(t41028, NM(281), SITE(26260), t41029, uint32_t(2)); }); })}; invoke(t41026, NM(284), SITE(26261), t41027, uint32_t(2)); }); }); Value dark5_22148 = ({ const Value t41032[] = {base10_22147, get(L3_22140, NM(78), SITE(26262)), Value(0.45)}; call(mixc16_22139, undefined, t41032, uint32_t(3)); }); Value sun_22149 = ({ const Value t41033[] = {K_22130}; call(G.sunSide_1918, undefined, t41033, uint32_t(1)); });
{ Box* g_22150 = box(Value(a2_22145));
for (bool t41034 = false;; t41034 = true) { if (t41034) { g_22150 = box(g_22150->v); (g_22150->v = Value((num(g_22150->v) + 1.0)));
 } if (!less(g_22150->v, Value(b_22146), 2)) break;
{

if (less(f2475(0.0, sd_22141, g_22150, n3_22131), Value(0.5), 1)) {
continue;
}
double X_22152 = (num(({ Value t41035 = add(g_22150->v, Value(0.2)); add(t41035, Value((0.6 * num(f2475(1.0, sd_22141, g_22150, n3_22131))))); })) * G16_22142);
if (less(({ const Value t41036[] = {Value(X_22152)}; call(on13_22144, undefined, t41036, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22153 = add(({ const Value t41037 = K_22130; ({ const Value t41038[] = {({ const Value t41039 = get(K_22130, NM(78), SITE(26263)); ({ const Value t41040[] = {Value(X_22152), z_22132}; invoke(t41039, NM(53), SITE(26264), t41040, uint32_t(2)); }); }), z_22132}; invoke(t41037, NM(297), SITE(26265), t41038, uint32_t(2)); }); }), Value(2.0)); Value x_22154 = ({ const Value t41041 = K_22130; ({ const Value t41042[] = {Value(X_22152), z_22132}; invoke(t41041, NM(296), SITE(26266), t41042, uint32_t(2)); }); }); double w_22155 = ((num(z_22132) * (0.07 + (0.1 * num(f2475(2.0, sd_22141, g_22150, n3_22131))))) * m3_22143); double h4_22156 = (w_22155 * (0.24 + (0.3 * num(f2475(3.0, sd_22141, g_22150, n3_22131))))); double k_22157 = 9.0;
if (((({ Value t41043 = add(x_22154, Value(w_22155)); less(t41043, get(get(K_22130, NM(82), SITE(26267)), NM(7), SITE(26268)), 0); }) || ({ double t41044 = (num(x_22154) - w_22155); less(Value(t41044), get(K_22130, NM(300), SITE(26269)), 1); })) || (w_22155 < 5.0))) {
continue;
}
Value l_22158 = Value(array());
{ double e_22160 = 0.0;
for (; (e_22160 < k_22157); (e_22160 = (e_22160 + 1.0))) {
{
double u_22161 = ((((e_22160 + 0.5) / k_22157) * 2.0) - 1.0); double up6_22162 = (std::sqrt((1.0 - (u_22161 * u_22161))) * (0.5 + (0.5 * num(({ const Value t41046[] = {sd_22141, g_22150->v, Value(e_22160), n3_22131}; call(G.hash_226, undefined, t41046, uint32_t(4)); })))));
{ double q2_22163 = 0.0;
for (; (q2_22163 < 2.0); (q2_22163 = (q2_22163 + 1.0))) {
(void)({ const Value t41048 = l_22158; ({ const Value t41049[] = {listed({add(x_22154, Value(((u_22161 * w_22155) * 0.9))), Value((num(y02_22153) - ((h4_22156 * up6_22162) * (truthy(q2_22163) ? 0.42 : 0.86)))), Value((w_22155 * (0.13 + (0.1 * num(({ const Value t41050[] = {sd_22141, g_22150->v, Value(({ double t41051 = e_22160; (t41051 + (20.0 * q2_22163)); }))}; call(G.hash_226, undefined, t41050, uint32_t(3)); })))))), Value((h4_22156 * (0.2 + (0.16 * num(({ const Value t41052[] = {sd_22141, g_22150->v, Value(({ double t41053 = (e_22160 + 50.0); (t41053 + q2_22163); }))}; call(G.hash_226, undefined, t41052, uint32_t(3)); }))))))})}; invoke(t41048, NM(2), SITE(26270), t41049, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41054 = l_22158; ({ const Value t41055[] = {Value(function(w2476, "", 2, {}, 2))}; invoke(t41054, NM(67), SITE(26271), t41055, uint32_t(1)); }); });
for (Walk t41056(l_22158); t41056.next();) { const Value t41057 = listOf(t41056.now()); Value cx_22166 = element(t41057, 0.0); Value cy_22167 = element(t41057, 1.0); Value rx_22168 = element(t41057, 2.0); Value ry_22169 = element(t41057, 3.0);
{
(void)({ const Value t41058 = c2_22137; invoke(t41058, NM(159), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41059 = c2_22137; ({ const Value t41060[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41059, NM(160), SITE(26273), t41060, uint32_t(7)); }); });
(void)({ const Value t41061 = c2_22137; ({ const Value t41062[] = {Value((num(cx_22166) - num(rx_22168))), cy_22167, Value((2.0 * num(rx_22168))), Value(Jmax(0.0, (num(y02_22153) - num(cy_22167))))}; invoke(t41061, NM(214), SITE(26274), t41062, uint32_t(4)); }); });
(void)({ const Value t41064 = ({ const Value t41063[] = {base10_22147}; call(css12_22138, undefined, t41063, uint32_t(1)); }); set(c2_22137, NM(25), t41064, SITE(26275)); t41064; });
(void)({ const Value t41065 = c2_22137; invoke(t41065, NM(161), SITE(26276), nullptr, uint32_t(0)); });
(void)({ const Value t41066 = c2_22137; invoke(t41066, NM(159), SITE(26277), nullptr, uint32_t(0)); });
(void)({ const Value t41067 = c2_22137; ({ const Value t41068[] = {Value((num(cx_22166) - ((num(sun_22149) * num(rx_22168)) * 0.3))), add(cy_22167, Value((num(ry_22169) * 0.28))), Value((num(rx_22168) * 0.7)), Value((num(ry_22169) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41067, NM(160), SITE(26278), t41068, uint32_t(7)); }); });
(void)({ const Value t41070 = ({ const Value t41069[] = {dark5_22148, Value(0.42)}; call(css12_22138, undefined, t41069, uint32_t(2)); }); set(c2_22137, NM(25), t41070, SITE(26279)); t41070; });
(void)({ const Value t41071 = c2_22137; invoke(t41071, NM(161), SITE(26280), nullptr, uint32_t(0)); });
if (less(rx_22168, Value(6.0), 1)) {
{
(void)({ const Value t41072 = c2_22137; invoke(t41072, NM(159), SITE(26281), nullptr, uint32_t(0)); });
(void)({ const Value t41073 = c2_22137; ({ const Value t41074[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41073, NM(160), SITE(26282), t41074, uint32_t(7)); }); });
(void)({ const Value t41077 = ({ const Value t41075[] = {({ const Value t41076[] = {base10_22147, G.BLACK2_395, Value(0.5)}; call(mixc16_22139, undefined, t41076, uint32_t(3)); }), Value(0.45)}; call(css12_22138, undefined, t41075, uint32_t(2)); }); set(c2_22137, NM(158), t41077, SITE(26283)); t41077; });
(void)({ const double t41078 = 0.8; set(c2_22137, NM(162), Value(t41078), SITE(26284)); t41078; });
(void)({ const Value t41079 = c2_22137; invoke(t41079, NM(163), SITE(26285), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// bottom 65413
Value f2550(Value K_22628, Value z_22629, Value i0_22630, Value N8_22631, Value x02_22632, Value dx_22633) { Globals& G = *now_; 
if ((!equal(z_22629, Value(15000.0)) || !(equal(get(({ Value t42059 = get(K_22628, NM(372), SITE(26828)); element(t42059, get(K_22628, NM(373), SITE(26829))); }), NM(1536), SITE(26830)), TX(1941)) || equal(get(({ Value t42060 = get(K_22628, NM(372), SITE(26831)); element(t42060, get(K_22628, NM(375), SITE(26832))); }), NM(1536), SITE(26833)), TX(1941))))) {
return undefined;
}
const Value t42061 = K_22628; needObject(t42061); Value c2_22634 = get(t42061, NM(128), SITE(26834)); Value css12_22635 = get(t42061, NM(233), SITE(26835)); Value L3_22636 = get(t42061, NM(171), SITE(26836)); Value on13_22637 = ({ const Value t42062[] = {K_22628, TX(1940)}; call(G.share2_2023, undefined, t42062, uint32_t(2)); }); Value al_22638 = ({ const Value t42063[] = {get(K_22628, NM(77), SITE(26837))}; call(on13_22637, undefined, t42063, uint32_t(1)); });
if (less(al_22638, Value(0.02), 0)) {
return undefined;
}
Value y02_22639 = ({ const Value t42064 = K_22628; ({ const Value t42065[] = {Value(1700.0), z_22629}; invoke(t42064, NM(297), SITE(26838), t42065, uint32_t(2)); }); }); Value y12_22640 = ({ const Value t42066 = K_22628; ({ const Value t42067[] = {Value(G.RIVER_2014), z_22629}; invoke(t42066, NM(297), SITE(26839), t42067, uint32_t(2)); }); }); Value g_22641 = ({ const Value t42068 = c2_22634; ({ const Value t42069[] = {Value(0.0), y02_22639, Value(0.0), y12_22640}; invoke(t42068, NM(265), SITE(26840), t42069, uint32_t(4)); }); });
(void)({ const Value t42070 = g_22641; ({ const Value t42071[] = {Value(0.0), ({ const Value t42072[] = {get(L3_22636, NM(274), SITE(26841)), Value(0.0)}; call(css12_22635, undefined, t42072, uint32_t(2)); })}; invoke(t42070, NM(43), SITE(26842), t42071, uint32_t(2)); }); });
(void)({ const Value t42073 = g_22641; ({ const Value t42074[] = {Value(1.0), ({ const Value t42075[] = {({ const Value t42076 = K_22628; ({ const Value t42077[] = {get(L3_22636, NM(274), SITE(26843)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22636, NM(263), SITE(26844)))))}; invoke(t42076, NM(234), SITE(26845), t42077, uint32_t(3)); }); }), Value((0.34 * num(al_22638)))}; call(css12_22635, undefined, t42075, uint32_t(2)); })}; invoke(t42073, NM(43), SITE(26846), t42074, uint32_t(2)); }); });
(void)({ const Value t42078 = g_22641; set(c2_22634, NM(25), t42078, SITE(26847)); t42078; });
(void)({ const Value t42079 = c2_22634; ({ const Value t42080[] = {get(get(K_22628, NM(82), SITE(26848)), NM(7), SITE(26849)), y02_22639, Value(({ Value t42081 = get(K_22628, NM(300), SITE(26850)); (num(t42081) - num(get(get(K_22628, NM(82), SITE(26851)), NM(7), SITE(26852)))); })), Value((num(get(K_22628, NM(294), SITE(26853))) - num(y02_22639)))}; invoke(t42079, NM(44), SITE(26854), t42080, uint32_t(4)); }); });
double m3_22642 = ({ Value t42082 = get(K_22628, NM(181), SITE(26855)); (num(t42082) / num(add(z_22629, get(K_22628, NM(285), SITE(26856))))); }); Value sd_22643 = get(get(K_22628, NM(119), SITE(26857)), NM(106), SITE(26858)); double G16_22644 = 900.0;
(void)({ const Value t42083 = c2_22634; invoke(t42083, NM(159), SITE(26859), nullptr, uint32_t(0)); });
{ Box* j_22645 = box(Value((std::floor(((num(i0_22630) * num(dx_22633)) / G16_22644)) - 1.0)));
for (bool t42084 = false;; t42084 = true) { if (t42084) { j_22645 = box(j_22645->v); (j_22645->v = Value((num(j_22645->v) + 1.0)));
 } if (!({ Value t42085 = j_22645->v; less(t42085, Value((((num(add(i0_22630, N8_22631)) * num(dx_22633)) / G16_22644) + 1.0)), 2); })) break;
{

if (less(f2551(0.0, sd_22643, j_22645), Value(0.42), 1)) {
continue;
}
double X_22647 = (num(({ Value t42086 = j_22645->v; add(t42086, f2551(1.0, sd_22643, j_22645)); })) * G16_22644); Value x_22648 = ({ const Value t42087 = K_22628; ({ const Value t42088[] = {Value(X_22647), z_22629}; invoke(t42087, NM(296), SITE(26860), t42088, uint32_t(2)); }); }); double w_22649 = ((200.0 + (500.0 * num(f2551(2.0, sd_22643, j_22645)))) * m3_22642); Value y_22650 = ({ const Value t42089 = K_22628; ({ const Value t42090[] = {Value(({ double t42091 = (G.RIVER_2014 - 40.0); (t42091 + (90.0 * num(f2551(3.0, sd_22643, j_22645)))); })), z_22629}; invoke(t42089, NM(297), SITE(26861), t42090, uint32_t(2)); }); });
(void)({ const Value t42092 = c2_22634; ({ const Value t42093[] = {Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42092, NM(166), SITE(26862), t42093, uint32_t(2)); }); });
(void)({ const Value t42094 = c2_22634; ({ const Value t42095[] = {x_22648, Value((num(y_22650) - 1.3)), add(x_22648, Value((w_22649 / 2.0))), add(y_22650, Value(0.4))}; invoke(t42094, NM(212), SITE(26863), t42095, uint32_t(4)); }); });
(void)({ const Value t42096 = c2_22634; ({ const Value t42097[] = {x_22648, add(y_22650, Value(1.0)), Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42096, NM(212), SITE(26864), t42097, uint32_t(4)); }); });
}
} }
(void)({ const Value t42101 = ({ const Value t42098[] = {({ const Value t42099 = K_22628; ({ const Value t42100[] = {get(L3_22636, NM(274), SITE(26865)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22636, NM(263), SITE(26866)))))}; invoke(t42099, NM(234), SITE(26867), t42100, uint32_t(3)); }); }), Value((0.6 * num(al_22638)))}; call(css12_22635, undefined, t42098, uint32_t(2)); }); set(c2_22634, NM(25), t42101, SITE(26868)); t42101; });
(void)({ const Value t42102 = c2_22634; invoke(t42102, NM(161), SITE(26869), nullptr, uint32_t(0)); });
return undefined;
}
// function 71676
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23170 = c.fn->held_()[0]; const Value P14_23192 = c.fn->held_()[1]; const double X_23189 = num(c.fn->held_()[2]); const double z_23181 = num(c.fn->held_()[3]); Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43382 = get(K_23170, NM(128), SITE(27654)); invoke(t43382, NM(31), SITE(27655), nullptr, uint32_t(0)); });
(void)({ const Value t43383 = get(K_23170, NM(128), SITE(27656)); ({ const Value t43384[] = {Value(0.0), Value(({ Value t43388 = ({ const Value t43385 = P14_23192; ({ const Value t43386[] = {Value(0.0)}; invoke(t43385, NM(241), SITE(27657), t43386, uint32_t(1)); }); }); (num(t43388) - num(({ const Value t43387[] = {K_23170, Value((X_23189 + 6.0)), Value((z_23181 - 1.0))}; call(G.floor5_2154, undefined, t43387, uint32_t(3)); }))); }))}; invoke(t43383, NM(180), SITE(27658), t43384, uint32_t(2)); }); });
{ double j_23195 = 0.0;
for (; (j_23195 < 3.0); (j_23195 = (j_23195 + 1.0))) {
(void)({ const Value t43390 = K_23170; ({ const Value t43391[] = {Value(((X_23189 + 4.0) + (j_23195 * 1.7))), Value((z_23181 - 1.0)), ({ Obj* t43392 = object(4); copyInto(t43392, ({ const Value t43393 = K_23170; ({ const Value t43394[] = {({ Value t43395 = i_23188->v; add(t43395, Value(j_23195)); })}; invoke(t43393, NM(353), SITE(27659), t43394, uint32_t(1)); }); })); t43392->put(NM(113), TX(866)); t43392->put(NM(538), TX(928)); t43392->put(NM(114), Value((truthy(j_23195) ? (-1.0) : 1.0))); Value{t43392}; })}; invoke(t43390, NM(125), SITE(27660), t43391, uint32_t(3)); }); });
} }
(void)({ const Value t43396 = get(K_23170, NM(128), SITE(27661)); invoke(t43396, NM(38), SITE(27662), nullptr, uint32_t(0)); });
return undefined;
}
// function 75211
Value w2779(const Call& c) { (void)c;   const double w_24368 = num(c.fn->held_()[0]);  Value y_24379 = c[0]; 
return listed({listed({Value(0.3), y_24379}), listed({Value((w_24368 - 0.3)), y_24379})});
}
// function 76033
Value w2827(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24876 = c[0]; Value i_24877 = c[1]; 
return ({ const Value t46987 = c2_24830; const Value t46988 = element(t46987, (truthy(i_24877) ? TX(102) : TX(103))); ({ const Value t46989[] = {({ const Value t46990[] = {X_24876, Value(z_24839)}; call(PX_24834, undefined, t46990, uint32_t(2)); }), Value((f2826(X_24876, PY_24835, world_24833, z_24839, m3_24840) - (1.1 * m3_24840)))}; call(t46988, t46987, t46989, uint32_t(2)); }); });
}
// sodalakes 77257
Value f2837(Value K_24926) { Globals& G = *now_; 
const Value t47023 = K_24926; needObject(t47023); Value c2_24927 = get(t47023, NM(128), SITE(29800)); Value css12_24928 = get(t47023, NM(233), SITE(29801)); Value mixc16_24929 = get(t47023, NM(234), SITE(29802)); Value L3_24930 = get(t47023, NM(171), SITE(29803)); Value PX_24931 = get(t47023, NM(296), SITE(29804)); Value PY_24932 = get(t47023, NM(297), SITE(29805)); Value world_24933 = get(t47023, NM(119), SITE(29806)); Value on13_24934 = ({ const Value t47024 = world_24933; ({ const Value t47025[] = {get(K_24926, NM(77), SITE(29807)), Value(function(w2838, "", 1, {}, 2))}; invoke(t47024, NM(302), SITE(29808), t47025, uint32_t(2)); }); });
if (less(on13_24934, Value(0.1), 0)) {
return undefined;
}
Value H6_24935 = ({ const Value t47026 = get(K_24926, NM(78), SITE(29809)); ({ const Value t47027[] = {get(K_24926, NM(77), SITE(29810)), Value(1300.0)}; invoke(t47026, NM(53), SITE(29811), t47027, uint32_t(2)); }); });
(void)({ const Value t47028 = c2_24927; invoke(t47028, NM(31), SITE(29812), nullptr, uint32_t(0)); });
(void)({ const Value t47029 = c2_24927; const Value t47031 = get(t47029, NM(45), SITE(29813)); const double t47032 = (num(t47031) * num(on13_24934)); set(t47029, NM(45), Value(t47032), SITE(29814)); t47032; });
for (Walk t47033(({ const Value t47035[] = {get(world_24933, NM(106), SITE(29815)), get(K_24926, NM(77), SITE(29816))}; call(G.lakes_2362, undefined, t47035, uint32_t(2)); })); t47033.next();) { const Value t47034 = listOf(t47033.now()); Value cx_24940 = element(t47034, 0.0); Value a2_24941 = element(t47034, 1.0); Value b_24942 = element(t47034, 2.0);
{
Value zc_24943 = add(Value(1000.0), b_24942);
if ((({ Value t47036 = element(f2839(add(cx_24940, Value((num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47036, get(get(K_24926, NM(82), SITE(29817)), NM(7), SITE(29818)), 0); }) || ({ Value t47037 = element(f2839(Value((num(cx_24940) - (num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47037, get(K_24926, NM(300), SITE(29819)), 1); }))) {
continue;
}
(void)f2840(1.07, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47042 = ({ const Value t47038[] = {({ const Value t47039[] = {({ const Value t47040 = L3_24930; ({ const Value t47041[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47040, NM(267), SITE(29820), t47041, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29821)), Value((0.3 * (1.0 - num(get(L3_24930, NM(263), SITE(29822))))))}; call(mixc16_24929, undefined, t47039, uint32_t(3)); })}; call(css12_24928, undefined, t47038, uint32_t(1)); }); set(c2_24927, NM(25), t47042, SITE(29823)); t47042; });
(void)({ const Value t47043 = c2_24927; invoke(t47043, NM(161), SITE(29824), nullptr, uint32_t(0)); });
(void)f2840(1.0, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
Value y02_24945 = element(f2839(cx_24940, add(zc_24943, b_24942), PX_24931, PY_24932, H6_24935), 1.0); Value y12_24946 = element(f2839(cx_24940, Value((num(zc_24943) - num(b_24942))), PX_24931, PY_24932, H6_24935), 1.0); Value g_24947 = ({ const Value t47044 = c2_24927; ({ const Value t47045[] = {Value(0.0), y02_24945, Value(0.0), y12_24946}; invoke(t47044, NM(265), SITE(29825), t47045, uint32_t(4)); }); });
(void)({ const Value t47046 = g_24947; ({ const Value t47047[] = {Value(0.0), ({ const Value t47048[] = {({ const Value t47049[] = {get(L3_24930, NM(274), SITE(29826)), get(L3_24930, NM(13), SITE(29827)), Value(0.3)}; call(mixc16_24929, undefined, t47049, uint32_t(3)); })}; call(css12_24928, undefined, t47048, uint32_t(1)); })}; invoke(t47046, NM(43), SITE(29828), t47047, uint32_t(2)); }); });
(void)({ const Value t47050 = g_24947; ({ const Value t47051[] = {Value(1.0), ({ const Value t47052[] = {({ const Value t47053[] = {({ const Value t47054[] = {get(L3_24930, NM(274), SITE(29829)), get(L3_24930, NM(13), SITE(29830)), Value(0.5)}; call(mixc16_24929, undefined, t47054, uint32_t(3)); }), ({ const Value t47055 = L3_24930; ({ const Value t47056[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47055, NM(267), SITE(29831), t47056, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24929, undefined, t47053, uint32_t(3)); })}; call(css12_24928, undefined, t47052, uint32_t(1)); })}; invoke(t47050, NM(43), SITE(29832), t47051, uint32_t(2)); }); });
(void)({ const Value t47057 = g_24947; set(c2_24927, NM(25), t47057, SITE(29833)); t47057; });
(void)({ const Value t47058 = c2_24927; invoke(t47058, NM(161), SITE(29834), nullptr, uint32_t(0)); });
Value pink_24948 = ({ const Value t47059[] = {({ const Value t47060 = L3_24930; ({ const Value t47061[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47060, NM(267), SITE(29835), t47061, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29836)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24930, NM(263), SITE(29837)))))))}; call(mixc16_24929, undefined, t47059, uint32_t(3)); });
{ double j_24955 = 0.0;
for (; (j_24955 < 3.0); (j_24955 = (j_24955 + 1.0))) {
{
(void)({ const Value t47063 = c2_24927; invoke(t47063, NM(159), SITE(29838), nullptr, uint32_t(0)); });
{ double e_24956 = 0.0;
for (; (e_24956 < 190.0); (e_24956 = (e_24956 + 1.0))) {
{
Value u_24957 = ({ const Value t47065[] = {Value(double(i32(num(cx_24940)) | i32(0.0))), Value(j_24955), Value(e_24956)}; call(G.hash_226, undefined, t47065, uint32_t(3)); }); double gz_24958 = ({ double t47067 = (M_PI * ((j_24955 == 2.0) ? (1.12 + (0.76 * num(u_24957))) : (0.1 + (0.8 * num(u_24957))))); (t47067 + (0.004 * std::sin(({ double t47066 = (num(get(K_24926, NM(123), SITE(29839))) * 0.13); (t47066 + e_24956); })))); }); double q2_24959 = ({ Value t47070 = ({ Value t47068 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47068, j_24955); }); (num(t47070) - (0.06 * num(({ const Value t47069[] = {Value(e_24956), Value(j_24955), Value(3.0)}; call(G.hash_226, undefined, t47069, uint32_t(3)); })))); }); Value dens_24960 = ({ const Value t47071[] = {get(world_24933, NM(106), SITE(29840)), Value(2515.0), Value(({ double t47072 = (num(u_24957) * 9.0); (t47072 + j_24955); }))}; call(G.noise_227, undefined, t47071, uint32_t(3)); });
if (less(dens_24960, Value((-0.25)), 0)) {
continue;
}
const Value t47074 = listOf(({ Value t47073 = add(cx_24940, Value(((num(a2_24941) * q2_24959) * std::cos(gz_24958)))); f2839(t47073, add(zc_24943, Value(((num(b_24942) * q2_24959) * std::sin(gz_24958)))), PX_24931, PY_24932, H6_24935); })); Value x_24961 = element(t47074, 0.0); Value y_24962 = element(t47074, 1.0);
if ((less(x_24961, Value((num(get(get(K_24926, NM(82), SITE(29841)), NM(7), SITE(29842))) - 4.0)), 0) || less(x_24961, add(get(K_24926, NM(300), SITE(29843)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47075 = c2_24927; ({ const Value t47076[] = {Value((num(x_24961) - 1.7)), Value((num(y_24962) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47075, NM(214), SITE(29844), t47076, uint32_t(4)); }); });
}
} }
(void)({ const Value t47078 = ({ const Value t47077[] = {pink_24948, Value((0.9 - (0.2 * j_24955)))}; call(css12_24928, undefined, t47077, uint32_t(2)); }); set(c2_24927, NM(25), t47078, SITE(29845)); t47078; });
(void)({ const Value t47079 = c2_24927; invoke(t47079, NM(161), SITE(29846), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24930, NM(325), SITE(29847)), Value(0.05), 1)) {
{
(void)f2840(0.98, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47081 = ({ const Value t47080[] = {get(L3_24930, NM(48), SITE(29848)), Value((0.06 * num(get(L3_24930, NM(325), SITE(29849)))))}; call(css12_24928, undefined, t47080, uint32_t(2)); }); set(c2_24927, NM(25), t47081, SITE(29850)); t47081; });
(void)({ const Value t47082 = c2_24927; invoke(t47082, NM(161), SITE(29851), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47083 = c2_24927; invoke(t47083, NM(38), SITE(29852), nullptr, uint32_t(0)); });
return undefined;
}
// tree3 82704
Value f2912(Value K_25714, Value P14_25715, Value a2_25716, Value h4_25717, Value s2_25718, Value col_25719, Value kind3_25720) { Globals& G = *now_; if (missing(kind3_25720)) kind3_25720 = TX(2048); 
Value g_25721 = element(({ const Value t48574 = G.TREES_2514; const Value t48575 = kind3_25720; Value t48573 = element(t48574, t48575); if (!truthy(t48573)) { t48573 = ({ const Value t48576 = G.shapes6_2498; const Value t48577 = element(t48576, kind3_25720); call(t48577, t48576, nullptr, uint32_t(0)); }); put(t48574, t48575, t48573); } t48573; }), Jmod(std::fabs(num(s2_25718)), 4.0)); Value l_25722 = ({ const Value t48579 = ({ const bool t48578 = ((num(get(P14_25715, NM(235), SITE(30695))) * num(h4_25717)) < 62.0); !t48578 ? Value(t48578) : get(g_25721, NM(553), SITE(30696)); }); truthy(t48579) ? t48579 : g_25721; }); const Value t48580 = K_25714; needObject(t48580); Value c2_25723 = get(t48580, NM(128), SITE(30697));
(void)({ const Value t48581 = c2_25723; invoke(t48581, NM(159), SITE(30698), nullptr, uint32_t(0)); });
for (Walk t48582(get(l_25722, NM(208), SITE(30699))); t48582.next();) { Value q2_25724 = t48582.now();
(void)({ const Value t48583 = q2_25724; ({ const Value t48584[] = {Value(function(w2913, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48583, NM(21), SITE(30700), t48584, uint32_t(1)); }); });
}
(void)({ const Value t48585 = col_25719; set(c2_25723, NM(25), t48585, SITE(30701)); t48585; });
(void)({ const Value t48586 = c2_25723; invoke(t48586, NM(161), SITE(30702), nullptr, uint32_t(0)); });
if (truthy(get(g_25721, NM(209), SITE(30703)))) {
{
(void)({ const Value t48587 = c2_25723; invoke(t48587, NM(159), SITE(30704), nullptr, uint32_t(0)); });
(void)({ const Value t48588 = get(g_25721, NM(209), SITE(30705)); ({ const Value t48589[] = {Value(function(w2914, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48588, NM(21), SITE(30706), t48589, uint32_t(1)); }); });
(void)({ const Value t48596 = ({ const Value t48590 = K_25714; ({ const Value t48591[] = {({ const Value t48592 = K_25714; ({ const Value t48593[] = {({ const Value t48594 = get(K_25714, NM(171), SITE(30707)); ({ const Value t48595[] = {(equal(kind3_25720, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48594, NM(267), SITE(30708), t48595, uint32_t(1)); }); }), get(get(K_25714, NM(171), SITE(30709)), NM(78), SITE(30710)), Value(0.14)}; invoke(t48592, NM(234), SITE(30711), t48593, uint32_t(3)); }); })}; invoke(t48590, NM(233), SITE(30712), t48591, uint32_t(1)); }); }); set(c2_25723, NM(25), t48596, SITE(30713)); t48596; });
(void)({ const Value t48597 = c2_25723; invoke(t48597, NM(161), SITE(30714), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25715, NM(235), SITE(30715))) * num(h4_25717)) > 40.0) && !equal(kind3_25720, TX(2050)))) {
{
(void)({ const Value t48598 = c2_25723; invoke(t48598, NM(159), SITE(30716), nullptr, uint32_t(0)); });
for (Walk t48599(get(l_25722, NM(208), SITE(30717))); t48599.next();) { Value q2_25731 = t48599.now();
(void)({ const Value t48600 = q2_25731; ({ const Value t48601[] = {Value(function(w2915, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48600, NM(21), SITE(30718), t48601, uint32_t(1)); }); });
}
(void)({ const Value t48604 = ({ const Value t48602 = K_25714; ({ const Value t48603[] = {get(K_25714, NM(48), SITE(30719)), Value(0.28)}; invoke(t48602, NM(233), SITE(30720), t48603, uint32_t(2)); }); }); set(c2_25723, NM(158), t48604, SITE(30721)); t48604; });
(void)({ const double t48605 = 0.8; set(c2_25723, NM(162), Value(t48605), SITE(30722)); t48605; });
(void)({ const Value t48606 = c2_25723; invoke(t48606, NM(163), SITE(30723), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 83413
Value f2927(Value n3_25802, Value world_25774, Box* i_25798) { Globals& G = *now_; 
return ({ const Value t48757[] = {get(world_25774, NM(106), SITE(30833)), add(Value(2300.0), n3_25802), i_25798->v}; call(G.hash_226, undefined, t48757, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value world_25774 = c.fn->held_()[0]; Box* i_25798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], world_25774, i_25798)); }
// function 84299
Value w2983(const Call& c) { (void)c;   const Value c2_26317 = c.fn->held_()[0]; const Value PX_26299 = c.fn->held_()[1]; const double z_26307 = num(c.fn->held_()[2]); const double h1_26324 = num(c.fn->held_()[3]); const double m3_26308 = num(c.fn->held_()[4]); const Value PY_26300 = c.fn->held_()[5]; const Value world_26306 = c.fn->held_()[6];  Value X_26327 = c[0]; Value e_26328 = c[1]; 
return ({ const Value t50012 = c2_26317; const Value t50013 = element(t50012, (truthy(e_26328) ? TX(102) : TX(103))); ({ const Value t50014[] = {({ const Value t50015[] = {X_26327, Value(z_26307)}; call(PX_26299, undefined, t50015, uint32_t(2)); }), Value((num(f2981(X_26327, PY_26300, world_26306, z_26307)) - (h1_26324 * m3_26308)))}; call(t50013, t50012, t50014, uint32_t(2)); }); });
}
// r 85955
Value f2989(double n3_26390, double i_26374) { Globals& G = *now_; 
return ({ const Value t50210[] = {Value(i_26374), Value(n3_26390), Value(91.0)}; call(G.hash_226, undefined, t50210, uint32_t(3)); });
}
// one8 88945
double f3047(double e_26816, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
return double(i32(({ Value t51186 = ({ const Value t51184[] = {get(Q2_26800, NM(106), SITE(32210)), Value(7122.0), Value(double(i32(num(z_26801)) | i32(0.0))), Value(e_26816)}; call(G.hash_226, undefined, t51184, uint32_t(4)); }); (num(t51186) * num(({ const Value t51185 = get(o_26802, NM(208), SITE(32211)); truthy(t51185) ? t51185 : Value(9.0); }))); })) | i32(0.0));
}
// x 89021
Value f3058(double i_26903, Value PX_26886, double i0_26891, double dx_26890, Value z_26880) { 
return ({ const Value t51355[] = {Value(((i0_26891 + i_26903) * dx_26890)), z_26880}; call(PX_26886, undefined, t51355, uint32_t(2)); });
}
// at14 89435
Value f3094(Value z_27181, Value f__27182, Value row7_27126) { 
return ({ const Value t52051 = row7_27126; ({ const Value t52052[] = {listed({z_27181, f__27182})}; invoke(t52051, NM(2), SITE(32774), t52052, uint32_t(1)); }); });
}
Value w3094(const Call& c) { (void)c; const Value row7_27126 = c.fn->held_()[0]; return Value(f3094(c[0], c[1], row7_27126)); }
// function 89489
Value w3102(const Call& c) { (void)c;   const double X_27201 = num(c.fn->held_()[0]); const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; const double z_27203 = num(c.fn->held_()[3]); const Value r_27200 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5];   
{ double e_27211 = 0.0;
for (; (e_27211 < 2.0); (e_27211 = (e_27211 + 1.0))) {
{
double x_27212 = ((X_27201 + (e_27211 * 3.0)) - 1.5);
(void)f3121(K_27113, Q2_27114, x_27212, z_27203, less(({ const Value t52088[] = {Value((5.0 + e_27211))}; call(r_27200, undefined, t52088, uint32_t(1)); }), busy3_27120, 0));
}
} }
return undefined;
}
// function 89638
Value w3134(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27300 = c[0]; Value r_27301 = c[1]; 
double X_27302 = (num(add(i_27300, Value(0.5))) * 34.0);
if (truthy(({ const Value t52320 = U2_27294; ({ const Value t52321[] = {Value(X_27302), Value(58.0), Value(14.0)}; invoke(t52320, NM(1125), SITE(32919), t52321, uint32_t(3)); }); }))) {
(void)({ const Value t52322 = out10_27296; ({ const Value t52323[] = {listed({Value(57.6), Value(function(w3135, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27302), r_27301}, 2))})}; invoke(t52322, NM(2), SITE(32920), t52323, uint32_t(1)); }); });
}
return undefined;
}
// y 90177
Value f3181(Value X_27676, Value K_27662, Value Q2_27663, double z_27664) { 
return ({ const Value t53373 = K_27662; ({ const Value t53374[] = {add(({ const Value t53375 = Q2_27663; ({ const Value t53376[] = {X_27676}; invoke(t53375, NM(364), SITE(33502), t53376, uint32_t(1)); }); }), Value(0.4)), Value(z_27664)}; invoke(t53373, NM(297), SITE(33503), t53374, uint32_t(2)); }); });
}
// bend2 90566
Value f3234(Value a2_27965, Value b_27966, Value t_27967, Value s2_27968, Value world_27969, Value hour_27970) { Globals& G = *now_; if (missing(hour_27970)) hour_27970 = Value(12.0); 
double v_27971 = (truthy(world_27969) ? Jround((num(({ const Value t53950[] = {world_27969, s2_27968}; call(G.depthAt_2674, undefined, t53950, uint32_t(2)); })) * 40.0)) : 0.0); double d_27972 = (truthy(v_27971) ? Jround((num(({ const Value t53951[] = {Value(Jmod((Jmod(num(hour_27970), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t53951, uint32_t(1)); })) * 30.0)) : 0.0); double g_27973 = (truthy(d_27972) ? Jround((num(({ const Value t53952[] = {world_27969, s2_27968}; call(G.lampOf_2673, undefined, t53952, uint32_t(2)); })) * 24.0)) : 0.0); double k_27974 = ((((v_27971 * 100.0) + d_27972) * 100.0) + g_27973);
Value q2_27975 = ({ const Value t53953 = G.bends_2789; ({ const Value t53954[] = {Value(k_27974)}; invoke(t53953, NM(176), SITE(33922), t53954, uint32_t(1)); }); });
if (!truthy(q2_27975)) {
{
if (less(get(G.bends_2789, NM(177), SITE(33923)), Value(400.0), 1)) {
(void)({ const Value t53955 = G.bends_2789; invoke(t53955, NM(178), SITE(33924), nullptr, uint32_t(0)); });
}
(void)({ const Value t53956 = G.bends_2789; ({ const Value t53957[] = {Value(k_27974), (q2_27975 = f3235((v_27971 / 40.0), (d_27972 / 30.0), (g_27973 / 24.0)))}; invoke(t53956, NM(179), SITE(33925), t53957, uint32_t(2)); }); });
}
}
return q2_27975;
}
Value w3234(const Call& c) { (void)c;  return Value(f3234(c[0], c[1], c[2], c[3], c[4], c[5])); }
// frame5 92550
Value f3316(double d_28661, double y_28662, double t_28663, Value x_28651, double r_28655) { 
return listed({listed({Value((num(x_28651) - d_28661)), Value(y_28662)}), listed({Value((num(x_28651) - d_28661)), Value((t_28663 - r_28655))}), listed({Value(((num(x_28651) - d_28661) + r_28655)), Value(t_28663)}), listed({Value((num(add(add(x_28651, Value(1.0)), Value(d_28661))) - r_28655)), Value(t_28663)}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value((t_28663 - r_28655))}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value(y_28662)})});
}
// put6 95335
Value f3460(Value K2_29834, Value P15_29835, double x_29824, double g_29796, Box* e_29829, double hh_29826, double SW_29805, Value s2_29787, bool white2_29830, Value q2_29831, Value on13_29801, bool tired2_29832) { Globals& G = *now_; 
return ({ const Value t57985[] = {K2_29834, P15_29835, Value(x_29824), Value(((g_29796 + 0.3) + (num(e_29829->v) * hh_29826))), Value(SW_29805), Value((hh_29826 - 0.14)), ({ const Value t57986[] = {get(G.WORD_2962, NM(1001), SITE(36302)), ({ const Value t57987[] = {s2_29787, e_29829->v, Value(63.0)}; call(G.hash_226, undefined, t57987, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57986, uint32_t(2)); }), (white2_29830 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29831), made(SHAPE(536), {Value(true), Value((num(on13_29801) * (tired2_29832 ? (0.4 + (0.6 * (less(({ const Value t57988[] = {Value(std::floor((num(get(K2_29834, NM(123), SITE(36303))) * 6.0))), s2_29787}; call(G.hash_226, undefined, t57988, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29830 ? q2_29831 : null), Value((white2_29830 ? 0.0 : (truthy(double(i32(num(e_29829->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2971, undefined, t57985, uint32_t(9)); });
}
Value w3460(const Call& c) { (void)c; const double x_29824 = num(c.fn->held_()[0]); const double g_29796 = num(c.fn->held_()[1]); Box* e_29829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29826 = num(c.fn->held_()[3]); const double SW_29805 = num(c.fn->held_()[4]); const Value s2_29787 = c.fn->held_()[5]; const bool white2_29830 = truthy(c.fn->held_()[6]); const Value q2_29831 = c.fn->held_()[7]; const Value on13_29801 = c.fn->held_()[8]; const bool tired2_29832 = truthy(c.fn->held_()[9]); return Value(f3460(c[0], c[1], x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832)); }
// function 95558
Value w3489(const Call& c) { (void)c;     Value v_29979 = c[0]; 
return Value((num(v_29979) * 0.76));
}
// belltower 96625
Value f3586(Value K_30660, Value P14_30661, double x_30662, Value s2_30663) { Globals& G = *now_; 
Value f3_30664 = ({ const Value t60231[] = {K_30660}; call(G.near6_2238, undefined, t60231, uint32_t(1)); }); Value wood4_30665 = ({ const Value t60232[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30664, undefined, t60232, uint32_t(1)); });
(void)({ const Value t60233 = P14_30661; ({ const Value t60234[] = {Value((x_30662 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60235[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30664, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(82), SITE(37345), t60234, uint32_t(5)); }); });
(void)({ const Value t60236 = P14_30661; ({ const Value t60237[] = {listed({listed({listed({Value((x_30662 - 2.2)), Value(0.8)}), listed({Value((x_30662 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 + 2.2)), Value(0.8)}), listed({Value((x_30662 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 - 2.0)), Value(3.6)}), listed({Value((x_30662 + 2.0)), Value(3.6)})})}), wood4_30665, Value(Jmax(1.4, (0.3 * num(get(P14_30661, NM(235), SITE(37346))))))}; invoke(t60236, NM(246), SITE(37347), t60237, uint32_t(3)); }); });
(void)({ const Value t60238 = P14_30661; ({ const Value t60239[] = {listed({listed({Value((x_30662 - 0.75)), Value(1.7)}), listed({Value((x_30662 - 0.7)), Value(3.0), Value((x_30662 - 0.4)), Value(3.4)}), listed({Value(x_30662), Value(3.6), Value((x_30662 + 0.4)), Value(3.4)}), listed({Value((x_30662 + 0.7)), Value(3.0), Value((x_30662 + 0.75)), Value(1.7)})}), ({ const Value t60240[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30664, undefined, t60240, uint32_t(1)); })}; invoke(t60238, NM(481), SITE(37348), t60239, uint32_t(2)); }); });
double u_30666 = Jmod(num(({ double t60242 = (num(get(K_30660, NM(123), SITE(37349))) / 24.0); add(Value(t60242), ({ const Value t60241[] = {s2_30663, Value(3.0)}; call(G.hash_226, undefined, t60241, uint32_t(2)); })); })), 1.0); double sw_30667 = ((u_30666 < 0.05) ? (std::sin(((u_30666 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60243 = P14_30661; ({ const Value t60244[] = {listed({listed({listed({Value(((x_30662 - 2.6) + sw_30667)), Value(2.2)}), listed({Value(((x_30662 - 1.2) + sw_30667)), Value(2.2)})})}), ({ const Value t60245[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30664, undefined, t60245, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30661, NM(235), SITE(37350))))))}; invoke(t60243, NM(246), SITE(37351), t60244, uint32_t(3)); }); });
(void)({ const Value t60246[] = {K_30660, P14_30661, Value(x_30662), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60247[] = {({ Value t60249 = G.TILE5_3060; element(t60249, ({ const Value t60248[] = {s2_30663, Value(3.0)}; call(G.mod2_3019, undefined, t60248, uint32_t(2)); })); })}; call(f3_30664, undefined, t60247, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2974, undefined, t60246, uint32_t(8)); });
return undefined;
}
// function 100918
Value w3654(const Call& c) { (void)c;     Value q3_31285 = c[0]; 
return Value((truthy(get(q3_31285, NM(1552), SITE(38174))) ? 1.0 : 0.0));
}
// tint4 104984
Value f3874(Value f3_32964, Value t_32965) { Globals& G = *now_; if (missing(t_32965)) t_32965 = Value(1.0); 
return ({ Arr* t64395 = array(2); spread(t64395, ({ const Value t64396 = f3_32964; ({ const Value t64397[] = {Value(function(w3875, "", 1, {t_32965}, 2))}; invoke(t64396, NM(16), SITE(39360), t64397, uint32_t(1)); }); })); t64395->push(Value(250.0)); const Value t64395r = call(G.four_3340, undefined, t64395->a, uint32_t(t64395->n)); keep(t64395); t64395r; });
}
// p 107599
Value f3979(double t_33705, Value y_33706, double x_33698, Value w_33693, Value z_33699) { 
return listed({Value((x_33698 + ((num(w_33693) / 2.0) * std::sin(t_33705)))), y_33706, Value((num(z_33699) - ((num(w_33693) / 2.0) * std::cos(t_33705))))});
}
// at 108158
Value w4079(const Call& c) { (void)c;   const double y02_34250 = num(c.fn->held_()[0]); const Value X_34202 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value Z6_34203 = c.fn->held_()[4];  Value x_34251 = c[0]; Value y_34252 = c[1]; Value b_34253 = c[2]; 
Value q3_34254 = f4076(x_34251, b_34253, X_34202, ex_34208, eb_34209, Z6_34203);
return listed({element(q3_34254, 0.0), add(Value(y02_34250), y_34252), element(q3_34254, 1.0)});
}
// afar 108174
Value f4081(Value i_34262, Value a2_34263, Value what_34264) { Globals& G = *now_; 
Value f3_34265 = get(i_34262, NM(381), SITE(41252)); Value H6_34266 = ({ const Value t66721[] = {what_34264}; call(G.hintOf_3442, undefined, t66721, uint32_t(1)); });
(void)f4066(f3_34265);
Value phi_34267 = ({ const Value t66722 = get(H6_34266, NM(363), SITE(41253)); !t66722.none() ? t66722 : Value(0.62); }); double cs2_34268 = std::cos(num(phi_34267)); double sn_34269 = std::sin(num(phi_34267)); double fx2_34270 = std::sin(num(a2_34263)); double fz_34271 = (-std::cos(num(a2_34263))); double rx_34272 = std::cos(num(a2_34263)); double rz_34273 = std::sin(num(a2_34263)); Value ex_34274 = listed({Value(((cs2_34268 * fx2_34270) + (sn_34269 * rx_34272))), Value(((cs2_34268 * fz_34271) + (sn_34269 * rz_34273)))}); Value eb_34275 = listed({Value((((-cs2_34268) * rx_34272) + (sn_34269 * fx2_34270))), Value((((-cs2_34268) * rz_34273) + (sn_34269 * fz_34271)))}); Value at14_34276 = Value(function(w4082, "at14", 3, {ex_34274, eb_34275}, 2));
return made(SHAPE(603), {ex_34274, eb_34275, listed({Value(rx_34272), Value(rz_34273)}), Value(function(w4083, "body", 1, {at14_34276, ex_34274, eb_34275, H6_34266}, 2)), Value(function(w4084, "sheet", 2, {at14_34276, ex_34274, eb_34275}, 2))});
}
// at14 108456
double f4120(Value p2_34507, double X_34497, double W8_34499) { Globals& G = *now_; 
double e_34508 = (1.0 / 1.24); double v_34509 = (less(p2_34507, Value(0.0), 2) ? (e_34508 * (1.0 - std::sqrt(num(({ const Value t67060[] = {Value(((-num(p2_34507)) / 12.0))}; call(G.clamp12_3444, undefined, t67060, uint32_t(1)); }))))) : (e_34508 + ((1.0 - e_34508) * num(({ const Value t67061[] = {Value(std::sqrt((num(p2_34507) / 1.2)))}; call(G.clamp12_3444, undefined, t67061, uint32_t(1)); })))));
return ((X_34497 - W8_34499) + (v_34509 * W8_34499));
}
// people6 108940
Value f4130(Value w_34588, Value week2_34589) { Globals& G = *now_; 
Value has9_34590 = ({ const Value t67247[] = {({ const Value t67249 = ({ const Value t67248 = week2_34589; truthy(t67248) ? t67248 : TX(2); }); ({ const Value t67250[] = {TX(197)}; invoke(t67249, NM(20), SITE(41658), t67250, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41659)), t67247, uint32_t(1)); }); Value F6_34591 = get(w_34588, NM(1704), SITE(41660)); Value l_34592 = Value(array());
if (truthy(({ const Value t67251 = has9_34590; ({ const Value t67252[] = {TX(2451)}; invoke(t67251, NM(57), SITE(41661), t67252, uint32_t(1)); }); }))) {
(void)({ const Value t67253 = l_34592; ({ const Value t67254[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6635})}; invoke(t67253, NM(2), SITE(41662), t67254, uint32_t(1)); }); });
}
if (truthy(({ const Value t67255 = has9_34590; ({ const Value t67256[] = {TX(2452)}; invoke(t67255, NM(57), SITE(41663), t67256, uint32_t(1)); }); }))) {
(void)({ const Value t67257 = l_34592; ({ const Value t67258[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6636})}; invoke(t67257, NM(2), SITE(41664), t67258, uint32_t(1)); }); });
}
if (truthy(({ const Value t67259 = has9_34590; ({ const Value t67260[] = {TX(2453)}; invoke(t67259, NM(57), SITE(41665), t67260, uint32_t(1)); }); }))) {
{
double n3_34593 = std::ceil(({ double t67261 = ((num(F6_34591) - 1.5) - 1.0); (t67261 / G.G10_3306); }));
(void)({ const Value t67262 = l_34592; ({ const Value t67263[] = {made(SHAPE(610), {Value(({ double t67264 = (((n3_34593 * G.G10_3306) + 1.5) - 1.4); Jmin(t67264, num(add(F6_34591, Value(6.0)))); })), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67262, NM(2), SITE(41666), t67263, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67265 = has9_34590; ({ const Value t67266[] = {TX(2454)}; invoke(t67265, NM(57), SITE(41667), t67266, uint32_t(1)); }); }))) {
(void)({ const Value t67267 = l_34592; ({ const Value t67268[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67267, NM(2), SITE(41668), t67268, uint32_t(1)); }); });
}
return l_34592;
}
// carla 108970
Value w4134(const Call& c) { Globals& G = *now_; (void)c;     Value K_34610 = c[0]; const Value t67291 = c[1]; needObject(t67291); Value X_34611 = get(t67291, NM(83), SITE(41694)); Value d_34612 = get(t67291, NM(217), SITE(41695)); 
(void)({ const Value t67292 = K_34610; ({ const Value t67293[] = {X_34611, d_34612}; invoke(t67292, NM(53), SITE(41696), t67293, uint32_t(2)); }); });

(void)({ Value t67294 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4135(t67294, get(G.C3_3488, NM(131), SITE(41697)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67296 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4135(t67296, ({ const Value t67295[] = {get(G.C3_3488, NM(131), SITE(41698)), Value(0.9)}; call(G.dim8_3487, undefined, t67295, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67298 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4135(t67298, ({ const Value t67297[] = {get(G.C3_3488, NM(131), SITE(41699)), Value(0.9)}; call(G.dim8_3487, undefined, t67297, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67299 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4135(t67299, get(G.C3_3488, NM(1741), SITE(41700)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67300 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4135(t67300, get(G.C3_3488, NM(1741), SITE(41701)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67301 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67301, get(G.C3_3488, NM(1021), SITE(41702)), 0.01, K_34610, X_34611, d_34612); });
(void)({ Value t67302 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67302, get(G.C3_3488, NM(130), SITE(41703)), 0.015, K_34610, X_34611, d_34612); });
(void)({ Value t67304 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4135(t67304, ({ const Value t67303[] = {get(G.C3_3488, NM(1021), SITE(41704)), Value(0.84)}; call(G.dim8_3487, undefined, t67303, uint32_t(2)); }), 0.02, K_34610, X_34611, d_34612); });
(void)({ Value t67306 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4135(t67306, ({ const Value t67305[] = {get(G.C3_3488, NM(1021), SITE(41705)), Value(0.9)}; call(G.dim8_3487, undefined, t67305, uint32_t(2)); }), 0.025, K_34610, X_34611, d_34612); });
(void)({ const Value t67307 = K_34610; ({ const Value t67308[] = {add(X_34611, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34612) - 0.035)), get(G.C3_3488, NM(657), SITE(41706))}; invoke(t67307, NM(231), SITE(41707), t67308, uint32_t(5)); }); });
(void)({ Value t67310 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4135(t67310, ({ const Value t67309[] = {get(G.C3_3488, NM(133), SITE(41708)), Value(0.85)}; call(G.dim8_3487, undefined, t67309, uint32_t(2)); }), 0.01, K_34610, X_34611, d_34612); });
(void)({ const Value t67311 = K_34610; ({ const Value t67312[] = {add(X_34611, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34612) - 0.012)), get(G.C3_3488, NM(132), SITE(41709))}; invoke(t67311, NM(231), SITE(41710), t67312, uint32_t(5)); }); });
(void)({ const Value t67313 = K_34610; ({ const Value t67314[] = {Value((num(X_34611) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34612) - 0.02)), get(G.C3_3488, NM(133), SITE(41711))}; invoke(t67313, NM(231), SITE(41712), t67314, uint32_t(5)); }); });
(void)({ Value t67315 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4135(t67315, get(G.C3_3488, NM(132), SITE(41713)), 0.03, K_34610, X_34611, d_34612); });
(void)({ Value t67317 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4135(t67317, ({ const Value t67316[] = {get(G.C3_3488, NM(132), SITE(41714)), Value(0.9)}; call(G.dim8_3487, undefined, t67316, uint32_t(2)); }), 0.008, K_34610, X_34611, d_34612); });
return undefined;
}
// kiosk 108994
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34621 = c[0]; const Value t67326 = c[1]; needObject(t67326); Value X_34622 = get(t67326, NM(83), SITE(41718)); Value d_34623 = get(t67326, NM(217), SITE(41719)); 
(void)({ const Value t67327 = K_34621; ({ const Value t67328[] = {add(X_34622, Value(1.7)), d_34623}; invoke(t67327, NM(53), SITE(41720), t67328, uint32_t(2)); }); });
double W8_34624 = 3.4; Value D9_34625 = add(d_34623, Value(2.0)); double y_34626 = 2.35;
(void)({ const Value t67329 = K_34621; ({ const Value t67330[] = {X_34622, add(X_34622, Value(W8_34624)), Value(0.0), Value(y_34626), D9_34625, ({ const Value t67331[] = {get(G.C3_3488, NM(621), SITE(41721)), Value(0.55)}; call(G.dim8_3487, undefined, t67331, uint32_t(2)); })}; invoke(t67329, NM(341), SITE(41722), t67330, uint32_t(6)); }); });
(void)({ const Value t67332 = K_34621; ({ const Value t67333[] = {X_34622, add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67334[] = {get(G.C3_3488, NM(71), SITE(41723)), Value(0.8)}; call(G.dim8_3487, undefined, t67334, uint32_t(2)); })}; invoke(t67332, NM(84), SITE(41724), t67333, uint32_t(6)); }); });
(void)({ const Value t67335 = K_34621; ({ const Value t67336[] = {add(X_34622, Value(W8_34624)), add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67337[] = {get(G.C3_3488, NM(71), SITE(41725)), Value(0.72)}; call(G.dim8_3487, undefined, t67337, uint32_t(2)); })}; invoke(t67335, NM(84), SITE(41726), t67336, uint32_t(6)); }); });
(void)({ const Value t67338 = K_34621; ({ const Value t67339[] = {X_34622, add(X_34622, Value(W8_34624)), d_34623, add(d_34623, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3488, NM(71), SITE(41727))}; invoke(t67338, NM(82), SITE(41728), t67339, uint32_t(7)); }); });
{ double i_34627 = 1.0;
for (; (i_34627 < 9.0); (i_34627 = (i_34627 + 1.0))) {
(void)({ const Value t67341 = K_34621; ({ const Value t67342[] = {Value((num(add(X_34622, Value(((i_34627 * W8_34624) / 9.0)))) - 0.012)), add(add(X_34622, Value(((i_34627 * W8_34624) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34623) - 0.012)), ({ const Value t67343[] = {get(G.C3_3488, NM(71), SITE(41729)), Value(0.72)}; call(G.dim8_3487, undefined, t67343, uint32_t(2)); })}; invoke(t67341, NM(341), SITE(41730), t67342, uint32_t(6)); }); });
} }
(void)({ const Value t67344 = K_34621; ({ const Value t67345[] = {Value((num(X_34622) - 0.08)), add(add(X_34622, Value(W8_34624)), Value(0.08)), Value((num(d_34623) - 0.1)), add(d_34623, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3488, NM(621), SITE(41731))}; invoke(t67344, NM(82), SITE(41732), t67345, uint32_t(7)); }); });
for (Walk t67346(listed({Value(1.38), Value(1.78)})); t67346.next();) { Value h4_34628 = t67346.now();
{
(void)({ const Value t67347 = K_34621; ({ const Value t67348[] = {add(X_34622, Value(0.1)), Value((num(add(X_34622, Value(W8_34624))) - 0.1)), Value((num(h4_34628) - 0.04)), h4_34628, Value((num(D9_34625) - 0.3)), ({ const Value t67349[] = {get(G.C3_3488, NM(621), SITE(41733)), Value(0.8)}; call(G.dim8_3487, undefined, t67349, uint32_t(2)); })}; invoke(t67347, NM(341), SITE(41734), t67348, uint32_t(6)); }); });
{ double i_34629 = 0.0;
for (; (i_34629 < 15.0); (i_34629 = (i_34629 + 1.0))) {
if ((std::fabs((i_34629 - 9.0)) > 1.5)) {
{
(void)({ const Value t67351 = K_34621; ({ const Value t67352[] = {({ Value t67353 = add(X_34622, Value(0.2)); add(t67353, Value((i_34629 * 0.21))); }), ({ Value t67354 = add(X_34622, Value(0.33)); add(t67354, Value((i_34629 * 0.21))); }), h4_34628, add(h4_34628, Value(0.17)), Value((num(D9_34625) - 0.31)), get(G.C3_3488, NM(1742), SITE(41735))}; invoke(t67351, NM(341), SITE(41736), t67352, uint32_t(6)); }); });
(void)({ const Value t67355 = K_34621; ({ const Value t67356[] = {({ Value t67357 = add(X_34622, Value(0.2)); add(t67357, Value((i_34629 * 0.21))); }), ({ Value t67358 = add(X_34622, Value(0.33)); add(t67358, Value((i_34629 * 0.21))); }), add(h4_34628, Value(0.15)), add(h4_34628, Value(0.18)), Value((num(D9_34625) - 0.32)), get(G.C3_3488, NM(670), SITE(41737))}; invoke(t67355, NM(341), SITE(41738), t67356, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67359(listed({Value(0.0), Value(1.0), Value(2.0)})); t67359.next();) { Value i_34630 = t67359.now();
(void)({ const Value t67360 = K_34621; ({ const Value t67361[] = {({ Value t67362 = add(X_34622, Value(0.3)); add(t67362, Value((num(i_34630) * 0.2))); }), ({ Value t67363 = add(X_34622, Value(0.43)); add(t67363, Value((num(i_34630) * 0.2))); }), Value(1.06), Value(1.23), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1742), SITE(41739))}; invoke(t67360, NM(341), SITE(41740), t67361, uint32_t(6)); }); });
}
{
Value x_34631 = add(X_34622, Value(2.24)); Value e_34632 = add(d_34623, Value(1.05));
(void)f4138((-0.2), 0.2, 0.95, 1.5, get(G.C3_3488, NM(1743), SITE(41741)), MISSING, K_34621, x_34631, e_34632);
(void)f4138((-0.05), 0.05, 1.48, 1.6, ({ const Value t67364[] = {get(G.C3_3488, NM(133), SITE(41742)), Value(1.2)}; call(G.dim8_3487, undefined, t67364, uint32_t(2)); }), MISSING, K_34621, x_34631, e_34632);
(void)({ const Value t67365 = K_34621; ({ const Value t67366[] = {x_34631, Value(1.68), Value(0.12), Value((num(e_34632) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67365, NM(231), SITE(41743), t67366, uint32_t(5)); }); });
(void)f4138((-0.13), 0.13, 1.72, 1.82, get(G.C3_3488, NM(596), SITE(41744)), 0.02, K_34621, x_34631, e_34632);
(void)f4138((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67367[] = {get(G.C3_3488, NM(596), SITE(41745)), Value(0.8)}; call(G.dim8_3487, undefined, t67367, uint32_t(2)); }), 0.03, K_34621, x_34631, e_34632);
(void)f4138((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67368[] = {get(G.C3_3488, NM(1743), SITE(41746)), Value(0.8)}; call(G.dim8_3487, undefined, t67368, uint32_t(2)); }), 0.02, K_34621, x_34631, e_34632);
}
{ double i_34640 = 0.0;
for (; (i_34640 < 10.0); (i_34640 = (i_34640 + 1.0))) {
{
double a2_34641 = ({ double t67370 = (num(X_34622) - 0.15); (t67370 + ((i_34640 * (W8_34624 + 0.3)) / 10.0)); }); double b_34642 = (a2_34641 + ((W8_34624 + 0.3) / 10.0)); Value c2_34643 = (truthy(double(i32(i_34640) & i32(1.0))) ? get(G.C3_3488, NM(1685), SITE(41747)) : get(G.C3_3488, NM(1097), SITE(41748)));
(void)({ const Value t67371 = K_34621; ({ const Value t67372[] = {Value(a2_34641), Value(b_34642), Value((num(d_34623) - 0.75)), add(d_34623, Value(0.5)), Value(2.2), Value(2.62), c2_34643}; invoke(t67371, NM(418), SITE(41749), t67372, uint32_t(7)); }); });
(void)({ const Value t67373 = K_34621; ({ const Value t67374[] = {Value(a2_34641), Value(b_34642), Value(2.04), Value(2.2), Value((num(d_34623) - 0.75)), ({ const Value t67375[] = {c2_34643, Value(0.92)}; call(G.dim8_3487, undefined, t67375, uint32_t(2)); })}; invoke(t67373, NM(341), SITE(41750), t67374, uint32_t(6)); }); });
}
} }
(void)({ const Value t67376 = K_34621; ({ const Value t67377[] = {add(X_34622, Value(0.55)), Value((num(add(X_34622, Value(W8_34624))) - 0.55)), Value(2.62), Value(3.1), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1685), SITE(41751))}; invoke(t67376, NM(341), SITE(41752), t67377, uint32_t(6)); }); });
(void)({ const Value t67378 = K_34621; ({ const Value t67379[] = {TX(2455), add(X_34622, Value((W8_34624 / 2.0))), Value(2.72), add(d_34623, Value(0.08)), Value(0.28), get(G.C3_3488, NM(1097), SITE(41753))}; invoke(t67378, NM(1744), SITE(41754), t67379, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34621; ({ const Value t67381[] = {add(X_34622, Value(0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67382[] = {get(G.C3_3488, NM(1685), SITE(41755)), Value(0.8)}; call(G.dim8_3487, undefined, t67382, uint32_t(2)); })}; invoke(t67380, NM(84), SITE(41756), t67381, uint32_t(6)); }); });
(void)({ const Value t67383 = K_34621; ({ const Value t67384[] = {Value((num(add(X_34622, Value(W8_34624))) - 0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67385[] = {get(G.C3_3488, NM(1685), SITE(41757)), Value(0.8)}; call(G.dim8_3487, undefined, t67385, uint32_t(2)); })}; invoke(t67383, NM(84), SITE(41758), t67384, uint32_t(6)); }); });
(void)({ const Value t67386 = K_34621; ({ const Value t67387[] = {add(X_34622, Value(0.22)), add(X_34622, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41759))}; invoke(t67386, NM(341), SITE(41760), t67387, uint32_t(6)); }); });
(void)({ const Value t67388 = K_34621; ({ const Value t67389[] = {TX(2456), add(X_34622, Value(0.91)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67388, NM(1744), SITE(41761), t67389, uint32_t(6)); }); });
(void)({ const Value t67390 = K_34621; ({ const Value t67391[] = {add(X_34622, Value(2.0)), add(X_34622, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41762))}; invoke(t67390, NM(341), SITE(41763), t67391, uint32_t(6)); }); });
(void)({ const Value t67392 = K_34621; ({ const Value t67393[] = {TX(2457), add(X_34622, Value(2.5)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), get(G.C3_3488, NM(1097), SITE(41764))}; invoke(t67392, NM(1744), SITE(41765), t67393, uint32_t(6)); }); });
(void)({ const Value t67394 = get(K_34621, NM(258), SITE(41766)); ({ const Value t67395[] = {made(SHAPE(611), {add(X_34622, Value((W8_34624 / 2.0))), add(d_34623, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67394, NM(2), SITE(41767), t67395, uint32_t(1)); }); });
return undefined;
}
// wires 109373
Value w4166(const Call& c) { (void)c;      
return null;
}
// out10 110236
double f4281(double b_35536, double H6_35526, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ({ double t69012 = (Jmin(9.0, (H6_35526 * 0.07)) * ((num(n3_35527) - 1.0) - b_35536)); (t69012 + (Jmin(5.0, (H6_35526 * 0.06)) * num(({ const Value t69011[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42778))), Value((1631.0 + b_35536)), Value(((num(X_35514) / 26.0) + z_35506))}; call(G.noise_227, undefined, t69011, uint32_t(3)); })))); });
}
// function 112750
Value w4325(const Call& c) { (void)c;   const Value poly2_35754 = c.fn->held_()[0]; const Value v_35756 = c.fn->held_()[1]; const Value a2_35757 = c.fn->held_()[2]; const Value b_35758 = c.fn->held_()[3];  Value q2_35762 = c[0]; Value i_35763 = c[1]; 
Value r_35764 = element(poly2_35754, ({ Value t69214 = add(i_35763, Value(1.0)); Jmod(num(t69214), num(lengthOf(poly2_35754, SITE(42881)))); })); Value s2_35765 = element(v_35756, i_35763); Value t_35766 = element(v_35756, ({ Value t69215 = add(i_35763, Value(1.0)); Jmod(num(t69215), num(lengthOf(poly2_35754, SITE(42882)))); }));
if (less(s2_35765, Value(0.0), 2)) {
(void)({ const Value t69216 = a2_35757; ({ const Value t69217[] = {q2_35762}; invoke(t69216, NM(2), SITE(42883), t69217, uint32_t(1)); }); });
}
if (less(s2_35765, Value(0.0), 3)) {
(void)({ const Value t69218 = b_35758; ({ const Value t69219[] = {q2_35762}; invoke(t69218, NM(2), SITE(42884), t69219, uint32_t(1)); }); });
}
if (((num(s2_35765) * num(t_35766)) < 0.0)) {
{
double k_35767 = (num(s2_35765) / (num(s2_35765) - num(t_35766))); Value m3_35768 = made(SHAPE(633), {({ const Value t69220 = get(q2_35762, NM(221), SITE(42885)); ({ const Value t69221[] = {Value(function(w4326, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69220, NM(16), SITE(42886), t69221, uint32_t(1)); }); }), ({ const Value t69222 = get(q2_35762, NM(115), SITE(42887)); ({ const Value t69223[] = {Value(function(w4327, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69222, NM(16), SITE(42888), t69223, uint32_t(1)); }); })});
(void)({ const Value t69224 = a2_35757; ({ const Value t69225[] = {m3_35768}; invoke(t69224, NM(2), SITE(42889), t69225, uint32_t(1)); }); });
(void)({ const Value t69226 = b_35758; ({ const Value t69227[] = {m3_35768}; invoke(t69226, NM(2), SITE(42890), t69227, uint32_t(1)); }); });
}
}
return undefined;
}
// tone 112967
Value w4363(const Call& c) { (void)c;     Value q2_36016 = c[0]; 
return q2_36016;
}
// X 113085
double f4392(Value z_36161, double kS_36114) { 
return (num(add(Value(3.0), z_36161)) * kS_36114);
}
// put6 113308
Value f4422(Value p_36320, Value uv_36321, Value k_36322, Value m3_36323, Value n3_36324, Value V3_36150, Value len2_36112) { 
return ({ const Value t70642 = V3_36150; ({ const Value t70643[] = {Value((num(element(p_36320, 0.0)) / 100.0)), Value((num(element(p_36320, 1.0)) / 100.0)), Value((({ double t70644 = (num(len2_36112) / 2.0); (t70644 - num(element(p_36320, 2.0))); }) / 100.0)), element(uv_36321, 0.0), element(uv_36321, 1.0), k_36322, m3_36323, element(n3_36324, 0.0), element(n3_36324, 1.0), Value((-num(element(n3_36324, 2.0))))}; invoke(t70642, NM(2), SITE(43708), t70643, uint32_t(10)); }); });
}
Value w4422(const Call& c) { (void)c; const Value V3_36150 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; return Value(f4422(c[0], c[1], c[2], c[3], c[4], V3_36150, len2_36112)); }
// wide 113506
Value w4477(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36563 = c[0]; 
return f4452(y_36563, ({ const Value t70939 = skin3_36368; ({ const Value t70940[] = {y_36563}; invoke(t70939, NM(555), SITE(43842), t70940, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113785
Value w4532(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const double N8_36952 = num(c.fn->held_()[1]);  const Value t71097 = listOf(c[0]); Value a2_36983 = element(t71097, 0.0); Value b_36984 = element(t71097, 1.0); 
return f4530(a2_36983, b_36984, s2_36967, N8_36952);
}
// function 116172
Value w4595(const Call& c) { (void)c;     Value v_37242 = c[0]; 
return Value(((num(v_37242) * 0.22) + 6.0));
}
// ustail 116907
Value f4605(Value P14_37311, Value top2_37312, double w_37313) { Globals& G = *now_; if (missing(w_37313)) w_37313 = 124.0; 
(void)({ const Value t71930 = P14_37311; ({ const Value t71931[] = {({ const Value t71932[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71932, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71930, NM(96), SITE(44279), t71931, uint32_t(2)); }); });
(void)({ const Value t71933 = P14_37311; ({ const Value t71934[] = {({ const Value t71935[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71935, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71933, NM(1805), SITE(44280), t71934, uint32_t(4)); }); });
(void)({ const Value t71936 = P14_37311; ({ const Value t71937[] = {({ const Value t71938[] = {Value(50.0), Value(50.0), Value(57.0), top2_37312}; call(G.bx_3628, undefined, t71938, uint32_t(4)); }), TX(2532)}; invoke(t71936, NM(96), SITE(44281), t71937, uint32_t(2)); }); });
(void)({ const Value t71939[] = {P14_37311, Value((num(top2_37312) - 14.0)), Value(w_37313), TX(2532)}; call(G.deck3_3712, undefined, t71939, uint32_t(4)); });
Value d_37314 = ({ const Value t71940[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3628, undefined, t71940, uint32_t(5)); });
(void)({ const Value t71941 = P14_37311; ({ const Value t71942[] = {d_37314, TX(2531)}; invoke(t71941, NM(181), SITE(44282), t71942, uint32_t(2)); }); });
(void)({ const Value t71943 = P14_37311; ({ const Value t71944[] = {d_37314, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71943, NM(236), SITE(44283), t71944, uint32_t(4)); }); });
{ double x_37315 = 0.0;
for (; (x_37315 < 108.0); (void)(x_37315 = (x_37315 + 30.0))) {
{
(void)({ const Value t71946 = P14_37311; ({ const Value t71947[] = {({ const Value t71948[] = {Value(({ double t71949 = x_37315; (t71949 + (truthy(x_37315) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37315 + 15.0)), Value(54.6)}; call(G.bx_3628, undefined, t71948, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71946, NM(96), SITE(44284), t71947, uint32_t(2)); }); });
(void)({ const Value t71950 = P14_37311; ({ const Value t71951[] = {({ const Value t71952[] = {Value((x_37315 + 15.0)), Value(48.4), Value(Jmin((x_37315 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3628, undefined, t71952, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71950, NM(96), SITE(44285), t71951, uint32_t(2)); }); });
}
} }
(void)({ const Value t71953 = P14_37311; ({ const Value t71954[] = {({ const Value t71955[] = {Value(62.0), Value((num(top2_37312) - 28.0)), Value(122.0), Value((num(top2_37312) - 12.0)), Value(2.0)}; call(G.bx_3628, undefined, t71955, uint32_t(5)); }), TX(2510)}; invoke(t71953, NM(96), SITE(44286), t71954, uint32_t(2)); }); });
for (Walk t71956(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2524), Value(76.0)})})); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value k_37316 = element(t71957, 0.0); Value x_37317 = element(t71957, 1.0);
{
(void)({ const Value t71958 = P14_37311; ({ const Value t71959[] = {k_37316, ({ const Value t71960[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.0)}; call(G.ov_3629, undefined, t71960, uint32_t(3)); })}; invoke(t71958, NM(257), SITE(44287), t71959, uint32_t(2)); }); });
(void)({ const Value t71961 = P14_37311; ({ const Value t71962[] = {({ const Value t71963[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.4)}; call(G.ov_3629, undefined, t71963, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71961, NM(1805), SITE(44288), t71962, uint32_t(4)); }); });
}
}
for (Walk t71964(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71964.next();) { Value x_37318 = t71964.now();
(void)({ const Value t71965 = P14_37311; ({ const Value t71966[] = {({ const Value t71967[] = {Value((num(x_37318) - 4.0)), Value((num(top2_37312) - 9.0)), add(x_37318, Value(4.0)), Value((num(top2_37312) - 5.0)), Value(1.0)}; call(G.bx_3628, undefined, t71967, uint32_t(5)); }), TX(45)}; invoke(t71965, NM(181), SITE(44289), t71966, uint32_t(2)); }); });
}
(void)({ const Value t71968 = P14_37311; ({ const Value t71969[] = {Value((-34.0)), Value((num(top2_37312) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71968, NM(573), SITE(44290), t71969, uint32_t(4)); }); });
return undefined;
}
// suited 118059
Value f4613(Value P14_37367, Value x_37368, double y_37369, double front6_37370, double s2_37371, Value col_37372) { Globals& G = *now_; if (missing(s2_37371)) s2_37371 = 1.0; if (missing(col_37372)) col_37372 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_37367, NM(112), SITE(44352)), NM(540), SITE(44353)))) {
return undefined;
}
Value b_37374 = glue({TX(1643), ({ const Value t72144[] = {Value((num(x_37368) - f4614(25.0, s2_37371)))}; call(G.N4_3625, undefined, t72144, uint32_t(1)); }), TX(1), ({ const Value t72145[] = {Value((y_37369 - f4614(64.0, s2_37371)))}; call(G.N4_3625, undefined, t72145, uint32_t(1)); }), TX(2526), ({ const Value t72146[] = {Value((num(x_37368) - f4614(30.0, s2_37371)))}; call(G.N4_3625, undefined, t72146, uint32_t(1)); }), TX(1), ({ const Value t72147[] = {Value((y_37369 - f4614(28.0, s2_37371)))}; call(G.N4_3625, undefined, t72147, uint32_t(1)); }), TX(197), ({ const Value t72148[] = {Value((num(x_37368) - f4614(22.0, s2_37371)))}; call(G.N4_3625, undefined, t72148, uint32_t(1)); }), TX(1), ({ const Value t72149[] = {Value((y_37369 - f4614(14.0, s2_37371)))}; call(G.N4_3625, undefined, t72149, uint32_t(1)); }), TX(197), x_37368, TX(1), ({ const Value t72150[] = {Value((y_37369 - f4614(13.0, s2_37371)))}; call(G.N4_3625, undefined, t72150, uint32_t(1)); }), TX(2526), ({ const Value t72151[] = {add(x_37368, Value(f4614(22.0, s2_37371)))}; call(G.N4_3625, undefined, t72151, uint32_t(1)); }), TX(1), ({ const Value t72152[] = {Value((y_37369 - f4614(14.0, s2_37371)))}; call(G.N4_3625, undefined, t72152, uint32_t(1)); }), TX(197), ({ const Value t72153[] = {add(x_37368, Value(f4614(30.0, s2_37371)))}; call(G.N4_3625, undefined, t72153, uint32_t(1)); }), TX(1), ({ const Value t72154[] = {Value((y_37369 - f4614(28.0, s2_37371)))}; call(G.N4_3625, undefined, t72154, uint32_t(1)); }), TX(197), ({ const Value t72155[] = {add(x_37368, Value(f4614(25.0, s2_37371)))}; call(G.N4_3625, undefined, t72155, uint32_t(1)); }), TX(1), ({ const Value t72156[] = {Value((y_37369 - f4614(64.0, s2_37371)))}; call(G.N4_3625, undefined, t72156, uint32_t(1)); }), TX(2503)});
(void)({ const Value t72157 = P14_37367; ({ const Value t72158[] = {b_37374, col_37372}; invoke(t72157, NM(181), SITE(44354), t72158, uint32_t(2)); }); });
(void)({ const Value t72159 = P14_37367; ({ const Value t72160[] = {b_37374, Value((y_37369 - f4614(64.0, s2_37371))), Value((y_37369 - f4614(13.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72159, NM(236), SITE(44355), t72160, uint32_t(4)); }); });
(void)({ const Value t72161 = P14_37367; ({ const Value t72162[] = {b_37374, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72161, NM(183), SITE(44356), t72162, uint32_t(4)); }); });
if (!truthy(front6_37370)) {
{
Value k_37377 = ({ const Value t72163[] = {Value((num(x_37368) - f4614(18.0, s2_37371))), Value((y_37369 - f4614(58.0, s2_37371))), add(x_37368, Value(f4614(18.0, s2_37371))), Value((y_37369 - f4614(6.0, s2_37371))), Value(f4614(5.0, s2_37371))}; call(G.bx_3628, undefined, t72163, uint32_t(5)); });
(void)({ const Value t72164 = P14_37367; ({ const Value t72165[] = {k_37377, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t72164, NM(181), SITE(44357), t72165, uint32_t(2)); }); });
(void)({ const Value t72166 = P14_37367; ({ const Value t72167[] = {k_37377, Value((y_37369 - f4614(58.0, s2_37371))), Value((y_37369 - f4614(6.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t72166, NM(236), SITE(44358), t72167, uint32_t(4)); }); });
(void)({ const Value t72168 = P14_37367; ({ const Value t72169[] = {k_37377, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t72168, NM(183), SITE(44359), t72169, uint32_t(4)); }); });
(void)({ const Value t72170 = P14_37367; ({ const Value t72171[] = {({ const Value t72172[] = {Value((num(x_37368) - f4614(12.0, s2_37371))), Value((y_37369 - f4614(20.0, s2_37371))), add(x_37368, Value(f4614(12.0, s2_37371))), Value((y_37369 - f4614(14.0, s2_37371))), Value(1.0)}; call(G.bx_3628, undefined, t72172, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t72170, NM(181), SITE(44360), t72171, uint32_t(3)); }); });
}
}
Value h4_37375 = ({ const Value t72173[] = {x_37368, Value(y_37369), Value(f4614(14.0, s2_37371)), Value(f4614(15.0, s2_37371))}; call(G.ov_3629, undefined, t72173, uint32_t(4)); });
if (!truthy(front6_37370)) {
(void)({ const Value t72174 = get(P14_37367, NM(128), SITE(44361)); invoke(t72174, NM(31), SITE(44362), nullptr, uint32_t(0)); });
}
(void)({ const Value t72175 = P14_37367; ({ const Value t72176[] = {h4_37375, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t72175, NM(181), SITE(44363), t72176, uint32_t(2)); }); });
if (truthy(front6_37370)) {
{
(void)({ const Value t72177 = P14_37367; ({ const Value t72178[] = {({ const Value t72179[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72179, uint32_t(4)); }), G.VISOR2_3742}; invoke(t72177, NM(181), SITE(44364), t72178, uint32_t(2)); }); });
(void)({ const Value t72180 = P14_37367; ({ const Value t72181[] = {({ const Value t72182[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72182, uint32_t(4)); }), Value((y_37369 - f4614(11.0, s2_37371))), Value((y_37369 + f4614(10.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t72180, NM(236), SITE(44365), t72181, uint32_t(4)); }); });
(void)({ const Value t72183 = P14_37367; ({ const Value t72184[] = {({ const Value t72185[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72185, uint32_t(4)); }), Value(0.7), TX(2510), Value(0.8)}; invoke(t72183, NM(183), SITE(44366), t72184, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t72186 = get(P14_37367, NM(128), SITE(44367)); invoke(t72186, NM(38), SITE(44368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72187 = P14_37367; ({ const Value t72188[] = {h4_37375, Value((y_37369 - f4614(15.0, s2_37371))), Value((y_37369 + f4614(15.0, s2_37371))), (truthy(front6_37370) ? listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1424), Value(0.0)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}))}; invoke(t72187, NM(236), SITE(44369), t72188, uint32_t(4)); }); });
(void)({ const Value t72189 = P14_37367; ({ const Value t72190[] = {h4_37375, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72189, NM(183), SITE(44370), t72190, uint32_t(4)); }); });
return undefined;
}
// longer 142513
Value w4771(const Call& c) { Globals& G = *now_; (void)c;     Value g_38371 = c[0]; Value name_38372 = c[1]; Value metres_38373 = c[2]; Value t74235 = c[3]; if (t74235.undef()) t74235 = Value(object()); const Value t74236 = t74235; needObject(t74236); Value t74237 = get(t74236, NM(110), SITE(45711)); if (t74237.undef()) t74237 = Value((-1.0)); Value i_38374 = t74237; Value t74238 = get(t74236, NM(488), SITE(45712)); if (t74238.undef()) t74238 = Value(false); Value wet7_38375 = t74238; 
Value G16_38376 = ({ const Value t74239 = element(G.GROUNDS_4352, name_38372); truthy(t74239) ? t74239 : get(G.GROUNDS_4352, NM(1169), SITE(45713)); });
if ((!truthy(g_38371) || ((!truthy(get(G16_38376, NM(1859), SITE(45714))) && equal(get(G16_38376, NM(642), SITE(45715)), Value(1.0))) && !truthy(wet7_38375)))) {
return Value(1.0);
}
Value m3_38377 = ({ const Value t74240 = G.kept14_4362; ({ const Value t74241[] = {g_38371}; invoke(t74240, NM(176), SITE(45716), t74241, uint32_t(1)); }); });
if (!truthy(m3_38377)) {
(void)({ const Value t74242 = G.kept14_4362; ({ const Value t74243[] = {g_38371, (m3_38377 = Value(object()))}; invoke(t74242, NM(179), SITE(45717), t74243, uint32_t(2)); }); });
}
Value id_38378 = add(add(name_38372, metres_38373), wet7_38375);
if (truthy(element(m3_38377, id_38378))) {
return element(m3_38377, id_38378);
}
Value s2_38379 = ({ const Value t74244[] = {g_38371, G16_38376, made(SHAPE(683), {i_38374, (truthy(wet7_38375) ? Value(function(w4772, "", 1, {}, 2)) : null)})}; call(G.slowed_6744, undefined, t74244, uint32_t(3)); }); Value z_38380 = ({ const Value t74246 = m3_38377; Value t74245 = get(t74246, NM(108), SITE(45718)); if (!truthy(t74245)) { t74245 = ({ const Value t74247[] = {g_38371, get(G.GROUNDS_4352, NM(1169), SITE(45720)), made(SHAPE(684), {Value(true)})}; call(G.slowed_6744, undefined, t74247, uint32_t(3)); }); set(t74246, NM(108), t74245, SITE(45719)); } t74245; }); Value t0_38381 = ({ const Value t74249 = ({ const Value t74248[] = {g_38371, Value(0.3)}; call(G.at10_4361, undefined, t74248, uint32_t(2)); }); !t74249.none() ? t74249 : Value(0.0); }); Value a2_38382 = ({ const Value t74250[] = {z_38380, metres_38373}; call(G.at10_4361, undefined, t74250, uint32_t(2)); }); Value b_38383 = ({ const Value t74251[] = {s2_38379, metres_38373}; call(G.at10_4361, undefined, t74251, uint32_t(2)); });
return Value(({ Value t74255 = m3_38377; ({ const double t74254 = (truthy(({ const Value t74253 = a2_38382; !truthy(t74253) ? t74253 : b_38383; })) ? Jmax(1.0, ({ double t74252 = (num(b_38383) - num(t0_38381)); (t74252 / (num(a2_38382) - num(t0_38381))); })) : 1.0); put(t74255, id_38378, Value(t74254)); t74254; }); }));
}
// function 142520
Value w4772(const Call& c) { Globals& G = *now_; (void)c;     Value v_38384 = c[0]; 
return Value(({ double t74257 = G.COLD_4354; (t74257 * num(({ const Value t74256[] = {v_38384, Value(G.FILM_4353)}; call(G.wetShare_4359, undefined, t74256, uint32_t(2)); }))); }));
}
// corner2 143985
double f4783(Value d_38454, Value T4_38455, Value hum2_38456) { 
double a2_38457 = 200.0; double b_38458 = 20000.0;
if (((f4782(b_38458, T4_38455, hum2_38456) * num(d_38454)) < 12.0)) {
return b_38458;
}
{ double i_38459 = 0.0;
for (; (i_38459 < 18.0); (i_38459 = (i_38459 + 1.0))) {
{
double m3_38460 = std::sqrt(({ double t74362 = a2_38457; (t74362 * b_38458); }));
if (((f4782(m3_38460, T4_38455, hum2_38456) * num(d_38454)) < 12.0)) {
(void)(a2_38457 = m3_38460);
} else {
(void)(b_38458 = m3_38460);
}
}
} }
return a2_38457;
}
// putBack 151076
Value f4806(Value c2_38652, Value kept16_38653, Box* FAULTS2_38567, Box* OWNED2_38624, Box* bodily_38625) { 
Value o_38654 = get(c2_38652, NM(385), SITE(45957)); Value box10_38655 = get(c2_38652, NM(1847), SITE(45958)); Value whine_38656 = ({ const Value t74588 = get(c2_38652, NM(1912), SITE(45959)); ({ const Value t74589[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), o_38654, c2_38652}, 2))}; invoke(t74588, NM(52), SITE(45960), t74589, uint32_t(1)); }); });
for (Walk t74590(OWNED2_38624->v); t74590.next();) { Value f3_38659 = t74590.now();
if (({ Value t74591 = element(o_38654, f3_38659); !equal(t74591, ({ 0.0; undefined; })); })) {
(void)({ const Value t74592 = element(o_38654, f3_38659); put(c2_38652, f3_38659, t74592); t74592; });
} else {
(void)eraseAt(c2_38652, f3_38659);
}
}
(void)({ const Value t74599 = ({ Arr* t74593 = array(2); spread(t74593, ({ const Value t74594 = get(c2_38652, NM(1912), SITE(45961)); ({ const Value t74595[] = {bodily_38625->v}; invoke(t74594, NM(52), SITE(45962), t74595, uint32_t(1)); }); })); spread(t74593, (truthy(kept16_38653) ? ({ Arr* t74596 = array(2); spread(t74596, ({ const Value t74597 = get(o_38654, NM(1912), SITE(45963)); ({ const Value t74598[] = {Value(function(w4809, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74597, NM(52), SITE(45964), t74598, uint32_t(1)); }); })); spread(t74596, whine_38656); Value{t74596}; }) : get(o_38654, NM(1912), SITE(45965)))); Value{t74593}; }); set(c2_38652, NM(1912), t74599, SITE(45966)); t74599; });
if (truthy(kept16_38653)) {
(void)({ const Value t74600 = box10_38655; set(c2_38652, NM(1847), t74600, SITE(45967)); t74600; });
}
(void)({ const Value t74601 = get(o_38654, NM(1913), SITE(45968)); set(c2_38652, NM(1913), t74601, SITE(45969)); t74601; });
(void)eraseName(get(c2_38652, NM(531), SITE(45970)), NM(1914));
if (truthy(get(get(o_38654, NM(531), SITE(45971)), NM(1914), SITE(45972)))) {
(void)({ Value t74603 = get(c2_38652, NM(531), SITE(45975)); ({ const Value t74602 = get(get(o_38654, NM(531), SITE(45973)), NM(1914), SITE(45974)); set(t74603, NM(1914), t74602, SITE(45976)); t74602; }); });
}
(void)eraseName(c2_38652, NM(385));
(void)eraseName(c2_38652, NM(449));
(void)eraseName(c2_38652, NM(53));
(void)({ const Value t74604 = null; set(c2_38652, NM(1915), t74604, SITE(45977)); t74604; });
return undefined;
}
// function 151093
Value w4812(const Call& c) { (void)c;     Value id_38678 = c[0]; 
return Value((!equal(id_38678, TX(2743)) && !equal(id_38678, TX(2750))));
}
// start3 151126
Value f4878(Value s2_38851, Value c2_38852, Value e_38853, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)f4876(c2_38852, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t75152 = ({ const Value t75150 = get(s2_38851, NM(1935), SITE(46606)); ({ const Value t75151[] = {Value(function(w4879, "", 1, {c2_38852}, 2))}; invoke(t75150, NM(52), SITE(46607), t75151, uint32_t(1)); }); }); set(s2_38851, NM(1935), t75152, SITE(46608)); t75152; });
(void)({ const Value t75156 = made(SHAPE(723), {get(e_38853, NM(135), SITE(46609)), e_38853, Value(array()), Value(!!truthy(({ Value t75154; t75154 = ({ const Value t75155 = get(e_38853, NM(1095), SITE(46610)); if (t75155.none()) goto L75153; get(t75155, NM(638), SITE(46611)); }); L75153: t75154; }))), Value(array())}); set(c2_38852, NM(449), t75156, SITE(46612)); t75156; });
return undefined;
}
// function 151198
Value w4891(const Call& c) { (void)c;     Value x_38891 = c[0]; 
return Value(!equal(x_38891, TX(2743)));
}
// ctx 152457
Value f4951(Value s2_39077, Box* n3_38984, Value D9_38983) { 
Value st4_39078 = ({ const Value t75732 = get(s2_39077, NM(1984), SITE(47145)); truthy(t75732) ? t75732 : made(SHAPE(739), {Value(object()), Value(object())}); }); Value bests_39079 = ({ const Value t75735 = ({ const Value t75733 = global(NM(50), SITE(47146)); ({ const Value t75734[] = {get(get(s2_39077, NM(1913), SITE(47147)), NM(2007), SITE(47148))}; invoke(t75733, NM(51), SITE(47149), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {Value(function(w4952, "", 1, {}, 2))}; invoke(t75735, NM(16), SITE(47150), t75736, uint32_t(1)); }); }); Value best2_39080 = element(({ const Value t75737 = bests_39079; ({ const Value t75738[] = {Value(function(w4953, "", 2, {}, 2))}; invoke(t75737, NM(67), SITE(47151), t75738, uint32_t(1)); }); }), 0.0); Value both_39081 = ({ const Value t75742 = ({ const Value t75739 = global(NM(50), SITE(47152)); ({ const Value t75740[] = {({ const Value t75741 = get(get(s2_39077, NM(1913), SITE(47153)), NM(337), SITE(47154)); truthy(t75741) ? t75741 : Value(object()); })}; invoke(t75739, NM(442), SITE(47155), t75740, uint32_t(1)); }); }); ({ const Value t75743[] = {Value(function(w4954, "", 1, {s2_39077}, 2))}; invoke(t75742, NM(355), SITE(47156), t75743, uint32_t(1)); }); });
return made(SHAPE(740), {s2_39077, get(st4_39078, NM(181), SITE(47157)), get(st4_39078, NM(1903), SITE(47158)), Value(f4950(s2_39077, D9_38983)), ({ const Value t75744 = D9_38983; ({ const Value t75745[] = {s2_39077}; invoke(t75744, NM(1342), SITE(47159), t75745, uint32_t(1)); }); }), ({ const Value t75746 = best2_39080; !truthy(t75746) ? t75746 : element(best2_39080, 1.0); }), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47160)), NM(2007), SITE(47161)), both_39081) : Value(0.0)), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47162)), NM(337), SITE(47163)), both_39081) : Value(0.0)), ({ const Value t75748 = get(get(st4_39078, NM(181), SITE(47164)), NM(269), SITE(47165)); !t75748.none() ? t75748 : Value((less(get(get(s2_39077, NM(1913), SITE(47166)), NM(2008), SITE(47167)), Value(4.0), 1) && (({ Value t75747 = get(get(s2_39077, NM(1913), SITE(47168)), NM(2008), SITE(47169)); (num(t75747) / Jmax(1.0, num(get(get(s2_39077, NM(1913), SITE(47170)), NM(962), SITE(47171))))); }) > 0.55))); })});
}
Value w4951(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; return Value(f4951(c[0], n3_38984, D9_38983)); }
// useCars 152752
Value f4970(Value list5_39127, Value mixed_39128) { Globals& G = *now_; if (missing(mixed_39128)) mixed_39128 = Value(array()); 
(void)(G.T3_4620 = ({ const Value t75826 = global(NM(50), SITE(47235)); ({ const Value t75827[] = {({ const Value t75831 = ({ const Value t75829 = ({ Arr* t75828 = array(2); spread(t75828, list5_39127); spread(t75828, mixed_39128); Value{t75828}; }); ({ const Value t75830[] = {G.withShort_6745}; invoke(t75829, NM(16), SITE(47236), t75830, uint32_t(1)); }); }); ({ const Value t75832[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75831, NM(16), SITE(47237), t75832, uint32_t(1)); }); })}; invoke(t75826, NM(1082), SITE(47238), t75827, uint32_t(1)); }); }));
for (Keys t75833(G.LATER_4616); t75833.next();) { Value i_39133 = t75833.now();
if (truthy(element(G.T3_4620, i_39133))) {
{
(void)({ Value t75835 = G.CARS4_4615; ({ const Value t75834 = element(G.LATER_4616, i_39133); put(t75835, i_39133, t75834); t75834; }); });
Value g_39134 = ({ Value t75837; t75837 = ({ const Value t75839 = ({ Value t75838 = G.GROUPS2_4653; element(t75838, element(G.LATERGROUP_4618, i_39133)); }); if (t75839.none()) goto L75836; get(t75839, NM(1391), SITE(47239)); }); L75836: t75837; });
if (truthy(({ const Value t75842 = g_39134; !truthy(t75842) ? t75842 : Value(!truthy(({ const Value t75840 = g_39134; ({ const Value t75841[] = {Value(num(i_39133))}; invoke(t75840, NM(277), SITE(47240), t75841, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75843 = g_39134; ({ const Value t75844[] = {Value(num(i_39133))}; invoke(t75843, NM(2), SITE(47241), t75844, uint32_t(1)); }); });
}
}
}
}
for (Keys t75845(G.LATERGUESTS_4617); t75845.next();) { Value i_39135 = t75845.now();
if (truthy(element(G.T3_4620, i_39135))) {
(void)({ Value t75847 = G.GUESTS_4619; ({ const Value t75846 = element(G.LATERGUESTS_4617, i_39135); put(t75847, i_39135, t75846); t75846; }); });
}
}
for (Walk t75848(mixed_39128); t75848.next();) { const Value t75849 = t75848.now(); needObject(t75849); Value i_39136 = get(t75849, NM(110), SITE(47242));
{
Value b_39137 = ({ Value t75851 = G.CARS4_4615; element(t75851, ({ const Value t75850[] = {i_39136}; call(G.bodyOf_89, undefined, t75850, uint32_t(1)); })); }); Value k_39138 = ({ const Value t75852[] = {i_39136}; call(G.kitOf_94, undefined, t75852, uint32_t(1)); }); Value q2_39139 = element(G.KITS_92, k_39138); bool d_39140 = !truthy(q2_39139);
if (!truthy(b_39137)) {
continue;
}
double more7_39141 = (truthy(({ Value t75855; t75855 = ({ const Value t75856 = q2_39139; if (t75856.none()) goto L75854; get(t75856, NM(2013), SITE(47244)); }); L75854: t75855; })) ? ((-num(get(b_39137, NM(2012), SITE(47243)))) * 0.4) : (truthy(q2_39139) ? Jround((num(({ const Value t75853[] = {k_39138}; call(G.partsOf2_4573, undefined, t75853, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39142 = ({ Value t75858; t75858 = ({ const Value t75859 = q2_39139; if (t75859.none()) goto L75857; get(t75859, NM(1380), SITE(47245)); }); L75857: t75858; }); bool keep4_39143 = equal(({ Value t75861; t75861 = ({ const Value t75862 = q2_39139; if (t75862.none()) goto L75860; get(t75862, NM(1379), SITE(47246)); }); L75860: t75861; }), i_39136);
(void)({ const Value t75863 = global(NM(50), SITE(47247)); ({ const Value t75864[] = {G.CARS4_4615, i_39136, made(SHAPE(745), {Value(false), Value(true), (d_39140 ? ({ const Value t75865[] = {get(b_39137, NM(2016), SITE(47248)), Value((num(get(b_39137, NM(2012), SITE(47249))) * 0.3)), get(b_39137, NM(1916), SITE(47250)), get(b_39137, NM(82), SITE(47251)), get(b_39137, NM(2017), SITE(47252)), get(b_39137, NM(1918), SITE(47253)), get(b_39137, NM(750), SITE(47254)), Value(9.0), get(b_39137, NM(395), SITE(47255)), get(b_39137, NM(56), SITE(47256)), get(b_39137, NM(94), SITE(47257)), get(b_39137, NM(543), SITE(47258)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75865, uint32_t(14)); }) : ({ const Value t75866[] = {add(get(b_39137, NM(2016), SITE(47259)), Value(more7_39141)), add(get(b_39137, NM(2012), SITE(47260)), Value(more7_39141)), get(x_39142, NM(1916), SITE(47261)), (keep4_39143 ? (truthy(({ Value t75868; t75868 = get(({ const Value t75871 = ({ const Value t75869 = get(q2_39139, NM(626), SITE(47264)); ({ const Value t75870[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75869, NM(355), SITE(47265), t75870, uint32_t(1)); }); }); if (t75871.none()) goto L75867; get(t75871, NM(638), SITE(47266)); }), NM(1971), SITE(47267)); L75867: t75868; })) ? Value(Jround((num(get(x_39142, NM(82), SITE(47262))) * 0.6))) : get(b_39137, NM(82), SITE(47263))) : get(x_39142, NM(82), SITE(47268))), get(x_39142, NM(2017), SITE(47269)), get(x_39142, NM(1918), SITE(47270)), get(b_39137, NM(750), SITE(47271)), Value(9.0), get(b_39137, NM(395), SITE(47272)), get(b_39137, NM(56), SITE(47273)), get(b_39137, NM(94), SITE(47274)), get(x_39142, NM(543), SITE(47275)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75866, uint32_t(14)); }))})}; invoke(t75863, NM(1490), SITE(47276), t75864, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39128, SITE(47277)))) {
(void)({ Value t75877 = G.GROUPS2_4653; ({ const Value t75876 = made(SHAPE(746), {TX(3011), ({ const Value t75874 = ({ const Value t75872 = mixed_39128; ({ const Value t75873[] = {Value(function(w4976, "", 1, {}, 2))}; invoke(t75872, NM(52), SITE(47278), t75873, uint32_t(1)); }); }); ({ const Value t75875[] = {Value(function(w4977, "", 1, {}, 2))}; invoke(t75874, NM(16), SITE(47279), t75875, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75877, NM(2020), t75876, SITE(47280)); t75876; }); });
}
return undefined;
}
// function 153244
Value w5013(const Call& c) { (void)c;   const Value id2_39294 = c.fn->held_()[0];  Value g_39295 = c[0]; 
return Value(equal(get(g_39295, NM(1757), SITE(47644)), id2_39294));
}
// function 154770
Value w5101(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value i_39594 = c[0]; 
return Value((!equal(get(q2_39567, NM(2093), SITE(48671)), TX(3321)) || !equal(i_39594, Value(19.0))));
}
// function 154863
Value w5115(const Call& c) { (void)c;   const Value car3_39639 = c.fn->held_()[0];  Value q2_39644 = c[0]; 
return Value(({ Value t77632 = get(q2_39644, NM(49), SITE(48853)); equal(t77632, get(car3_39639, NM(49), SITE(48854))); }));
}
// function 156713
Value w5282(const Call& c) { (void)c;     Value p2_40210 = c[0]; 
return ({ const Value t79669 = p2_40210; ({ const Value t79670[] = {Value(0.115), Value(0.014), Value(function(w5283, "", 1, {}, 2))}; invoke(t79669, NM(431), SITE(50720), t79670, uint32_t(3)); }); });
}
// ground4 156722
Value f5286(Value x_40214, Value V3_40215, Value P14_40216, Value s2_40217, Value p_40218, Value R3_40219) { Globals& G = *now_; 
const Value t79679 = V3_40215; needObject(t79679); Value k_40220 = get(t79679, NM(135), SITE(50725)); Value X_40221 = get(t79679, NM(83), SITE(50726)); Value g_40222 = get(t79679, NM(8), SITE(50727)); Value w_40223 = get(t79679, NM(4), SITE(50728)); Value h4_40224 = get(t79679, NM(182), SITE(50729)); const Value t79680 = listOf(get(P14_40216, NM(374), SITE(50730))); Value a2_40225 = element(t79680, 0.0); Value b_40226 = element(t79680, 1.0);
Value G16_40227 = ({ const Value t79681 = x_40214; ({ const Value t79682[] = {Value(0.0), g_40222, Value(0.0), h4_40224}; invoke(t79681, NM(265), SITE(50731), t79682, uint32_t(4)); }); });
(void)({ const Value t79683 = G16_40227; ({ const Value t79684[] = {Value(0.0), TX(3858)}; invoke(t79683, NM(43), SITE(50732), t79684, uint32_t(2)); }); });
(void)({ const Value t79685 = G16_40227; ({ const Value t79686[] = {Value(0.5), TX(3859)}; invoke(t79685, NM(43), SITE(50733), t79686, uint32_t(2)); }); });
(void)({ const Value t79687 = G16_40227; ({ const Value t79688[] = {Value(1.0), TX(3860)}; invoke(t79687, NM(43), SITE(50734), t79688, uint32_t(2)); }); });
(void)({ const Value t79689 = G16_40227; set(x_40214, NM(25), t79689, SITE(50735)); t79689; });
(void)({ const Value t79690 = x_40214; ({ const Value t79691[] = {Value(0.0), g_40222, w_40223, Value((num(h4_40224) - num(g_40222)))}; invoke(t79690, NM(44), SITE(50736), t79691, uint32_t(4)); }); });
{ double n3_40229 = double(i32(((num(w_40223) * (num(h4_40224) - num(g_40222))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79693 = n3_40229; n3_40229 = (t79693 - 1.0); t79693; })); ) {
{
(void)({ const Value t79695 = ({ Value t79694 = listed({TX(3861), TX(3862), TX(3863)}); element(t79694, Jmod(n3_40229, 3.0)); }); set(x_40214, NM(25), t79695, SITE(50737)); t79695; });
double r_40230 = (0.6 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79696 = x_40214; ({ const Value t79697[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79699 = add(g_40222, Value((0.16 * num(k_40220)))); add(t79699, Value(({ Value t79698 = call(R3_40219, undefined, nullptr, uint32_t(0)); (num(t79698) * (num(h4_40224) - num(g_40222))); }))); }), Value((r_40230 * 1.7)), Value(r_40230)}; invoke(t79696, NM(44), SITE(50738), t79697, uint32_t(4)); }); });
}
} }
{ double n3_40231 = 0.0;
for (; (n3_40231 < 16.0); (n3_40231 = (n3_40231 + 1.0))) {
{
(void)({ const Value t79701 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3864)}); set(x_40214, NM(25), t79701, SITE(50739)); t79701; });
(void)({ const Value t79702 = x_40214; invoke(t79702, NM(159), SITE(50740), nullptr, uint32_t(0)); });
(void)({ const Value t79703 = x_40214; ({ const Value t79704[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), add(g_40222, Value(((0.3 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40220)))), Value(((0.02 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40220))), Value(((0.015 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40220))), call(R3_40219, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4889}; invoke(t79703, NM(160), SITE(50741), t79704, uint32_t(7)); }); });
(void)({ const Value t79705 = x_40214; invoke(t79705, NM(161), SITE(50742), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79706 = (num(a2_40225) - 0.75); f5287(Value(t79706), 0.52, Value(function(w5289, "", 1, {}, 2)), 0.3, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ double t79707 = (num(a2_40225) - 1.35); f5287(Value(t79707), 0.95, Value(function(w5290, "", 1, {}, 2)), 1.2, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79708 = add(b_40226, Value(0.55)); f5287(t79708, 0.66, Value(function(w5291, "", 1, {}, 2)), (-0.7), MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79709 = add(b_40226, Value(1.3)); f5287(t79709, 1.12, Value(function(w5292, "", 1, {}, 2)), MISSING, MISSING, p_40218, X_40221, g_40222, k_40220); });
if (equal(get(s2_40217, NM(2172), SITE(50743)), TX(629))) {
(void)({ Value t79710 = add(b_40226, Value(0.95)); f5287(t79710, 0.4, Value(function(w5293, "", 1, {}, 2)), 1.1, MISSING, p_40218, X_40221, g_40222, k_40220); });
}
(void)(G16_40227 = ({ const Value t79711 = x_40214; ({ const Value t79712[] = {Value(0.0), g_40222, Value(0.0), add(g_40222, Value((0.16 * num(k_40220))))}; invoke(t79711, NM(265), SITE(50744), t79712, uint32_t(4)); }); }));
(void)({ const Value t79713 = G16_40227; ({ const Value t79714[] = {Value(0.0), TX(3865)}; invoke(t79713, NM(43), SITE(50745), t79714, uint32_t(2)); }); });
(void)({ const Value t79715 = G16_40227; ({ const Value t79716[] = {Value(1.0), TX(3866)}; invoke(t79715, NM(43), SITE(50746), t79716, uint32_t(2)); }); });
(void)({ const Value t79717 = G16_40227; set(x_40214, NM(25), t79717, SITE(50747)); t79717; });
(void)({ const Value t79718 = x_40214; ({ const Value t79719[] = {Value(0.0), g_40222, w_40223, Value((0.16 * num(k_40220)))}; invoke(t79718, NM(44), SITE(50748), t79719, uint32_t(4)); }); });
{ double n3_40248 = double(i32((num(w_40223) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79721 = n3_40248; n3_40248 = (t79721 - 1.0); t79721; })); ) {
{
(void)({ const Value t79722 = (truthy(double(i32(n3_40248) & i32(1.0))) ? TX(3867) : TX(3868)); set(x_40214, NM(25), t79722, SITE(50749)); t79722; });
(void)({ const Value t79723 = x_40214; ({ const Value t79724[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79725 = add(g_40222, Value(2.0)); add(t79725, Value(((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40220)))); }), Value(1.6), Value(1.0)}; invoke(t79723, NM(44), SITE(50750), t79724, uint32_t(4)); }); });
}
} }
(void)({ const Value t79726 = TX(3869); set(x_40214, NM(25), t79726, SITE(50751)); t79726; });
(void)({ const Value t79727 = x_40214; ({ const Value t79728[] = {Value(0.0), g_40222, w_40223, Value(1.0)}; invoke(t79727, NM(44), SITE(50752), t79728, uint32_t(4)); }); });
(void)({ const Value t79729 = p_40218; ({ const Value t79730[] = {({ const Value t79731[] = {a2_40225}; call(X_40221, undefined, t79731, uint32_t(1)); }), g_40222, Value(function(w5294, "", 1, {b_40226, a2_40225}, 2))}; invoke(t79729, NM(53), SITE(50753), t79730, uint32_t(3)); }); });
return undefined;
}
// function 157234
Value w5306(const Call& c) { (void)c;     Value q2_40330 = c[0]; 
return Value(!equal(get(q2_40330, NM(101), SITE(50910)), TX(203)));
}
// function 157570
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40402 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40420 = c[0]; 
return ({ const Value t80102[] = {p2_40420, made(SHAPE(850), {get(G16_40402, NM(116), SITE(51029)), Value((v_40412 > 0.5))})}; call(G.gearbox_1517, undefined, t80102, uint32_t(2)); });
}
// at14 157638
Value f5351(Value t_40492, double T1_40490, Value y02_40485, double y12_40486, bool swap3_40481, Value X_40484, double end_40487, Value c2_40475, double mx_40488, Value up6_40483, Value i1_40479, Value i2_40480) { Globals& G = *now_; 
bool old3_40493 = less(t_40492, Value(T1_40490), 0); Value y_40494 = (old3_40493 ? ({ const Value t80215[] = {y02_40485, Value(y12_40486), ({ const Value t80216[] = {t_40492, Value(0.9), Value(2.1)}; call(G.S16_4935, undefined, t80216, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80215, uint32_t(3)); }) : ({ const Value t80217[] = {Value(y12_40486), y02_40485, Value((num(({ Value t80222 = ({ Value t80220 = ({ const Value t80218[] = {t_40492, Value(5.14), Value(5.5)}; call(G.S16_4935, undefined, t80218, uint32_t(3)); }); add(t80220, ({ const Value t80219[] = {t_40492, Value(5.6), Value(5.96)}; call(G.S16_4935, undefined, t80219, uint32_t(3)); })); }); add(t80222, ({ const Value t80221[] = {t_40492, Value(6.06), Value(6.42)}; call(G.S16_4935, undefined, t80221, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4932, undefined, t80217, uint32_t(3)); })); Value u_40495 = (old3_40493 ? ({ const Value t80223[] = {t_40492, Value(2.3), Value((swap3_40481 ? 3.6 : 4.5))}; call(G.S16_4935, undefined, t80223, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80224[] = {t_40492, Value(3.8), Value(5.0)}; call(G.S16_4935, undefined, t80224, uint32_t(3)); }))))); Value x_40496 = ({ const Value t80225[] = {X_40484, Value(end_40487), u_40495}; call(G.mix21_4932, undefined, t80225, uint32_t(3)); }); bool bolts2_40497 = (old3_40493 ? less(t_40492, Value(0.85), 0) : less(t_40492, Value(6.7), 1)); Value m3_40498 = (bolts2_40497 ? ({ const Value t80226[] = {t_40492, get(c2_40475, NM(909), SITE(51094)), Value(((num(X_40484) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3932)})}; call(G.lies2_4942, undefined, t80226, uint32_t(5)); }) : made(SHAPE(855), {get(c2_40475, NM(909), SITE(51095)), Value((mx_40488 - 0.02)), Value(1.0), t_40492, TX(3934)}));
if (bolts2_40497) {
(void)({ const Value t80227[] = {m3_40498, add(X_40484, Value(0.1)), Value(({ double t80229 = Jmin(num(add(y02_40485, Value(0.03))), 0.69); (t80229 + (0.03 * num(({ const Value t80228[] = {(old3_40493 ? t_40492 : Value(Jmin(num(t_40492), 7.9))), Value((old3_40493 ? 0.02 : 6.72))}; call(G.swing2_4923, undefined, t80228, uint32_t(2)); })))); }))}; call(G.reach5_4938, undefined, t80227, uint32_t(3)); });
} else {
(void)({ double t80230 = Jmin((num(x_40496) - 0.5), (mx_40488 + 0.62)); f5323(m3_40498, Value(t80230), Value(0.36), made(SHAPE(856), {Value(1.0)})); });
}
double j_40499 = ((bolts2_40497 || (!old3_40493 && less(y_40494, Value((num(y02_40485) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80231 = object(5); t80231->put(NM(930), made(SHAPE(247), {up6_40483})); t80231->put(NM(2190), listed({m3_40498})); t80231->put(NM(450), (bolts2_40497 ? listed({({ const Value t80232[] = {add(X_40484, Value(0.62)), Value(1.0)}; call(G.board7_4939, undefined, t80232, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40495, Value(0.02), 1) ? TX(664) : TX(495))); t80231->put(k_, listed({Value(function(w5352, "", 1, {x_40496, y_40494, Value(old3_40493), i1_40479, i2_40480}, 2))})); } t80231->put(NM(2199), Value(j_40499)); Value{t80231}; });
}
Value w5351(const Call& c) { (void)c; const double T1_40490 = num(c.fn->held_()[0]); const Value y02_40485 = c.fn->held_()[1]; const double y12_40486 = num(c.fn->held_()[2]); const bool swap3_40481 = truthy(c.fn->held_()[3]); const Value X_40484 = c.fn->held_()[4]; const double end_40487 = num(c.fn->held_()[5]); const Value c2_40475 = c.fn->held_()[6]; const double mx_40488 = num(c.fn->held_()[7]); const Value up6_40483 = c.fn->held_()[8]; const Value i1_40479 = c.fn->held_()[9]; const Value i2_40480 = c.fn->held_()[10]; return Value(f5351(c[0], T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480)); }
// function 159668
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40976 = c.fn->held_()[0]; const Value X_40971 = c.fn->held_()[1]; const Value B12_40975 = c.fn->held_()[2]; const Value k_40970 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value n3_41026 = c[0]; Value i_41027 = c[1]; 
return ({ Value t81835 = add(TX(4192), i_41027); f5495(t81835, (truthy(({ const Value t81833 = regex(TX(4243), ""); ({ const Value t81834[] = {n3_41026}; invoke(t81833, NM(210), SITE(51930), t81834, uint32_t(1)); }); })) ? G.shell4_5060 : (truthy(({ const Value t81831 = regex(TX(4242), "i"); ({ const Value t81832[] = {n3_41026}; invoke(t81831, NM(210), SITE(51929), t81832, uint32_t(1)); }); })) ? G.piston_5061 : (truthy(({ const Value t81829 = regex(TX(4241), "i"); ({ const Value t81830[] = {n3_41026}; invoke(t81829, NM(210), SITE(51928), t81830, uint32_t(1)); }); })) ? G.pinion_5062 : G.shaft_5063))), p_40976, X_40971, B12_40975, k_40970, P14_40967); });
}
// function 160856
Value w5590(const Call& c) { (void)c;   const Value u_41234 = c.fn->held_()[0]; const Value t_41233 = c.fn->held_()[1];  Value p2_41240 = c[0]; 
return f5564(p2_41240, Value(0.62), Value(1.42), u_41234, 0.98, 0.95, t_41233);
}
// fx 161009
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double dead2_41308 = num(c.fn->held_()[1]); const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const Value bad_41316 = c.fn->held_()[4];  Value x_41320 = c[0]; Value V3_41321 = c[1]; 
if ((less(t_41313, Value(0.7), 1) && less(t_41313, Value((dead2_41308 + 2.0)), 0))) {
(void)({ const Value t82692[] = {x_41320, V3_41321, G16_41306, get(d_41304, NM(110), SITE(52382)), t_41313, Value(6.0), (truthy(bad_41316) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82694 = (truthy(bad_41316) ? 0.7 : 0.34); (t82694 * (1.0 - num(({ const Value t82693[] = {t_41313, Value(dead2_41308), Value((dead2_41308 + 2.0))}; call(G.S19_5088, undefined, t82693, uint32_t(3)); })))); }))}; call(G.hazy_5104, undefined, t82692, uint32_t(8)); });
}
return undefined;
}
// at 161143
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41467 = c.fn->held_()[0]; const Value P14_41466 = c.fn->held_()[1]; const double t0_41469 = num(c.fn->held_()[2]); const Value d_41465 = c.fn->held_()[3]; const double x02_41470 = num(c.fn->held_()[4]);  Value t_41477 = c[0]; 
double dx_41478 = f5661(t_41477); Value m3_41479 = ({ Value t82885 = listed({listed({Value(0.0), get(G16_41467, NM(128), SITE(52526)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41467, NM(128), SITE(52527))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41467, NM(534), SITE(52528))) - 0.3)), TX(926), made(SHAPE(917), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41467, NM(534), SITE(52529))) - 0.3)), TX(988), made(SHAPE(917), {Value(1.0), Value((-1.0))})})}); f5322(t_41477, TX(2880), t82885, Value(object())); }); Value h4_41480 = ({ Value t82886 = listed({listed({Value(0.0), add(get(P14_41466, NM(300), SITE(52530)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41466, NM(300), SITE(52531)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41467, NM(532), SITE(52532)), Value(0.5)), TX(762)})}); f5322(t_41477, TX(4339), t82886, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(918), {made(SHAPE(919), {Value(dx_41478), Value(less(t_41477, Value(5.0), 0)), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52533)), NM(126), SITE(52534))))), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52535)), NM(126), SITE(52536))))), Value(0.0), Value(true), ({ const Value t82887[] = {Value(0.035), Value(G.UP_5112), ({ const Value t82888[] = {t_41477, Value(t0_41469), Value((t0_41469 + 0.25))}; call(G.S19_5088, undefined, t82888, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82887, uint32_t(3)); }), Value((less(t_41477, Value(t0_41469), 0) ? (0.012 * std::sin((num(t_41477) * 40.0))) : 0.0))}), ({ const Value t82889 = listed({(truthy(get(m3_41479, NM(928), SITE(52537))) ? null : m3_41479), h4_41480}); ({ const Value t82890[] = {global(NM(501), SITE(52538))}; invoke(t82889, NM(52), SITE(52539), t82890, uint32_t(1)); }); }), (less(t_41477, Value(t0_41469), 0) ? listed({({ const Value t82891[] = {d_41465, G16_41467, Value(0.035), Value(dx_41478), Value(0.0), made(SHAPE(915), {Value(1.0), t_41477})}; call(G.ghost_5113, undefined, t82891, uint32_t(6)); })}) : listed({({ const Value t82892[] = {d_41465, G16_41467, Value(G.UP_5112), Value(dx_41478), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82892, uint32_t(6)); })})), (less(t_41477, Value(t0_41469), 0) ? Value(array()) : listed({Value(function(w5665, "", 1, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))})), Value(function(w5667, "fx", 2, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))});
}
// x 161231
double f5695(Value t_41566, double hit2_41561) { Globals& G = *now_; 
return (less(t_41566, Value(hit2_41561), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41566) / hit2_41561)), 1.15)) : ({ double t83061 = (0.32 * (1.0 - std::exp(((-(num(t_41566) - hit2_41561)) * 6.0)))); (t83061 - (0.22 * num(({ const Value t83060[] = {t_41566, Value((hit2_41561 + 0.3)), Value((hit2_41561 + 1.4))}; call(G.S19_5088, undefined, t83060, uint32_t(3)); })))); }));
}
// filmOf3 164720
Value f5966(Value a2_42657, Value s2_42658, Value n3_42659, Value coat3_42660, Value classes_42661, Value show4_42662, Value homeOf2_42663) { Globals& G = *now_; 
Value w_42664 = made(SHAPE(1030), {get(n3_42659, NM(1901), SITE(53931)), ({ double t84977 = ((num(get(n3_42659, NM(395), SITE(53932))) - 1.0) * 20.0); add(Value(t84977), get(n3_42659, NM(1901), SITE(53933))); })});
if ((equal(({ Value t84979; t84979 = ({ const Value t84980 = show4_42662; if (t84980.none()) goto L84978; get(t84980, NM(1977), SITE(53934)); }); L84978: t84979; }), TX(2742)) && !equal(a2_42657, TX(2822)))) {
{
Value c2_42666 = ({ const Value t84981 = get(n3_42659, NM(1391), SITE(53935)); ({ const Value t84982[] = {Value(function(w5967, "", 1, {show4_42662}, 2))}; invoke(t84981, NM(355), SITE(53936), t84982, uint32_t(1)); }); }); Value b_42667 = ({ const Value t84983 = get(s2_42658, NM(1391), SITE(53937)); ({ const Value t84984[] = {Value(function(w5968, "", 1, {c2_42666}, 2))}; invoke(t84983, NM(355), SITE(53938), t84984, uint32_t(1)); }); });
if (truthy(({ const Value t84988 = ({ const Value t84987 = ({ const Value t84985 = c2_42666; !truthy(t84985) ? t84985 : b_42667; }); !truthy(t84987) ? t84987 : Value(({ Value t84986 = get(b_42667, NM(110), SITE(53939)); !equal(t84986, get(c2_42666, NM(110), SITE(53940))); })); }); !truthy(t84988) ? t84988 : Value(less(get(c2_42666, NM(110), SITE(53941)), Value(0.0), 0)); }))) {
return made(SHAPE(938), {TX(2750), ({ Obj* t84989 = object(8); copyInto(t84989, w_42664); t84989->put(NM(110), get(c2_42666, NM(110), SITE(53942))); t84989->put(NM(1021), ({ const Value t84990[] = {c2_42666}; call(coat3_42660, undefined, t84990, uint32_t(1)); })); t84989->put(NM(419), get(show4_42662, NM(419), SITE(53943))); t84989->put(NM(552), ({ const Value t84991 = get(get(show4_42662, NM(112), SITE(53944)), NM(552), SITE(53945)); truthy(t84991) ? t84991 : null; })); t84989->put(NM(2197), get(get(show4_42662, NM(112), SITE(53946)), NM(2197), SITE(53947))); t84989->put(NM(2198), get(get(show4_42662, NM(112), SITE(53948)), NM(2198), SITE(53949))); copyInto(t84989, (equal(get(show4_42662, NM(419), SITE(53950)), TX(3335)) ? made(SHAPE(1031), {({ const Value t84992[] = {n3_42659}; call(homeOf2_42663, undefined, t84992, uint32_t(1)); })}) : Value(0.0))); Value{t84989}; })});
}
}
}
Value e_42665 = get(s2_42658, NM(2035), SITE(53951));
if (truthy(({ const Value t84997 = ({ const bool t84993 = equal(a2_42657, TX(3025)); !t84993 ? Value(t84993) : e_42665; }); !truthy(t84997) ? t84997 : ({ Value t84995; t84995 = ({ const Value t84996 = get(n3_42659, NM(1994), SITE(53952)); if (t84996.none()) goto L84994; get(t84996, NM(2123), SITE(53953)); }); L84994: t84995; }); }))) {
{
Value l_42670 = ({ const Value t84998 = get(get(n3_42659, NM(1994), SITE(53954)), NM(1913), SITE(53955)); ({ const Value t84999[] = {Value((-1.0))}; invoke(t84998, NM(53), SITE(53956), t84999, uint32_t(1)); }); }); Value car3_42671 = (equal(get(e_42665, NM(2098), SITE(53961)), TX(3290)) ? get(s2_42658, NM(2027), SITE(53957)) : ({ const Value t85002 = ({ const Value t85000 = get(s2_42658, NM(1391), SITE(53958)); ({ const Value t85001[] = {Value(function(w5969, "", 1, {e_42665}, 2))}; invoke(t85000, NM(355), SITE(53959), t85001, uint32_t(1)); }); }); truthy(t85002) ? t85002 : element(get(s2_42658, NM(1391), SITE(53960)), 0.0); })); Value q2_42672 = ({ const Value t85006 = car3_42671; !truthy(t85006) ? t85006 : ({ Obj* t85003 = object(5); copyInto(t85003, w_42664); t85003->put(NM(110), get(car3_42671, NM(110), SITE(53962))); t85003->put(NM(1021), ((looseEqual(get(car3_42671, NM(1021), SITE(53963)), null) && equal(get(e_42665, NM(2098), SITE(53964)), TX(3290))) ? Value(0.0) : ({ const Value t85004[] = {car3_42671}; call(coat3_42660, undefined, t85004, uint32_t(1)); }))); t85003->put(NM(395), get(s2_42658, NM(395), SITE(53965))); t85003->put(NM(102), ({ const Value t85005[] = {e_42665}; call(G.hourOf2_5270, undefined, t85005, uint32_t(1)); })); Value{t85003}; }); });
if (truthy(({ const bool t85009 = ((!truthy(q2_42672) || !truthy(l_42670)) || !less(get(l_42670, NM(2052), SITE(53966)), Value(0.0), 1)); t85009 ? Value(t85009) : ({ const Value t85007 = listed({TX(3228), TX(3229), TX(3172)}); ({ const Value t85008[] = {get(e_42665, NM(56), SITE(53967))}; invoke(t85007, NM(277), SITE(53968), t85008, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_42665, NM(56), SITE(53969)), TX(3226))) {
{
Value m3_42675 = ({ Value t85010 = get(n3_42659, NM(1012), SITE(53970)); element(t85010, glue({get(car3_42671, NM(110), SITE(53971)), TX(2801), get(e_42665, NM(1337), SITE(53972))})); });
return (truthy(m3_42675) ? made(SHAPE(938), {TX(3333), ({ Obj* t85011 = object(5); copyInto(t85011, q2_42672); t85011->put(NM(56), TX(3226)); t85011->put(NM(2052), get(m3_42675, NM(2052), SITE(53973))); t85011->put(NM(1200), get(e_42665, NM(757), SITE(53974))); t85011->put(NM(2280), Value(equal(get(e_42665, NM(1337), SITE(53975)), Value(4.0)))); Value{t85011}; })}) : null);
}
}
Value key7_42673 = ({ const Value t85013 = ({ const Value t85012 = get(e_42665, NM(2058), SITE(53976)); truthy(t85012) ? t85012 : get(e_42665, NM(2093), SITE(53977)); }); truthy(t85013) ? t85013 : (truthy(get(e_42665, NM(1448), SITE(53979))) ? TX(2448) : get(e_42665, NM(56), SITE(53978))); });
if (truthy(({ Value t85015; t85015 = ({ const Value t85016 = get(get(n3_42659, NM(1994), SITE(53980)), NM(1982), SITE(53981)); if (t85016.none()) goto L85014; get(t85016, NM(1307), SITE(53982)); }); L85014: t85015; }))) {
return null;
}
if (truthy(({ const bool t85021 = !truthy(({ const Value t85019 = ({ const Value t85017 = global(NM(50), SITE(53983)); ({ const Value t85018[] = {get(s2_42658, NM(2038), SITE(53984))}; invoke(t85017, NM(1296), SITE(53985), t85018, uint32_t(1)); }); }); ({ const Value t85020[] = {global(NM(501), SITE(53986))}; invoke(t85019, NM(55), SITE(53987), t85020, uint32_t(1)); }); })); t85021 ? Value(t85021) : get(get(s2_42658, NM(1926), SITE(53988)), NM(2146), SITE(53989)); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85022 = object(4); copyInto(t85022, q2_42672); t85022->put(NM(56), TX(4592)); t85022->put(NM(1645), Value((truthy(get(get(s2_42658, NM(1926), SITE(53990)), NM(2146), SITE(53991))) ? 1.0 : 0.0))); t85022->put(NM(2052), ({ const Value t85023 = get(l_42670, NM(2052), SITE(53992)); ({ const Value t85024[] = {Value(3.0)}; invoke(t85023, NM(174), SITE(53993), t85024, uint32_t(1)); }); })); Value{t85022}; })});
}
if (truthy(({ const Value t85025 = get(e_42665, NM(2058), SITE(53994)); !truthy(t85025) ? t85025 : Value(!truthy(element(get(s2_42658, NM(2038), SITE(53995)), key7_42673))); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85026 = object(4); copyInto(t85026, q2_42672); t85026->put(NM(56), TX(4532)); t85026->put(NM(2058), ({ Value t85028; t85028 = ({ const Value t85029 = element(classes_42661, get(e_42665, NM(2058), SITE(53996))); if (t85029.none()) goto L85027; get(t85029, NM(64), SITE(53997)); }); L85027: t85028; })); t85026->put(NM(2052), ({ const Value t85030 = get(l_42670, NM(2052), SITE(53998)); ({ const Value t85031[] = {Value(3.0)}; invoke(t85030, NM(174), SITE(53999), t85031, uint32_t(1)); }); })); Value{t85026}; })});
}
}
}
if (truthy(({ const Value t85036 = ({ Value t85033; t85033 = ({ const Value t85035 = ({ const Value t85034 = get(n3_42659, NM(479), SITE(54000)); if (t85034.none()) goto L85032; get(t85034, NM(1939), SITE(54001)); }); if (t85035.none()) goto L85032; lengthOf(t85035, SITE(54002)); }); L85032: t85033; }); !truthy(t85036) ? t85036 : Value(!truthy(get(s2_42658, NM(479), SITE(54003)))); }))) {
{
Value k_42676 = ({ const Value t85037 = get(get(n3_42659, NM(479), SITE(54004)), NM(1939), SITE(54005)); ({ const Value t85038[] = {Value((-1.0))}; invoke(t85037, NM(53), SITE(54006), t85038, uint32_t(1)); }); }); Value p_42677 = get(n3_42659, NM(479), SITE(54007)); Value c2_42678 = element(({ const Value t85039 = get(n3_42659, NM(1391), SITE(54008)); ({ const Value t85040[] = {Value(function(w5970, "", 1, {}, 2))}; invoke(t85039, NM(52), SITE(54009), t85040, uint32_t(1)); }); }), 0.0);
if (truthy(c2_42678)) {
return made(SHAPE(938), {TX(4619), ({ Obj* t85041 = object(7); copyInto(t85041, w_42664); t85041->put(NM(110), get(c2_42678, NM(110), SITE(54010))); t85041->put(NM(1021), ({ const Value t85042[] = {c2_42678}; call(coat3_42660, undefined, t85042, uint32_t(1)); })); t85041->put(NM(2058), get(element(classes_42661, k_42676), NM(64), SITE(54011))); t85041->put(NM(757), element(get(element(classes_42661, k_42676), NM(64), SITE(54012)), 0.0)); t85041->put(NM(395), get(p_42677, NM(395), SITE(54013))); t85041->put(NM(115), lengthOf(get(n3_42659, NM(2037), SITE(54014)), SITE(54015))); Value{t85041}; })});
}
}
}
return null;
}
// function 164740
Value w5970(const Call& c) { (void)c;     Value c3_42679 = c[0]; 
return Value(!truthy(get(c3_42679, NM(1929), SITE(54022))));
}
// go4 166647
Value w5980(const Call& c) { (void)c;   Box* t_42719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42711 = c.fn->held_()[1];  Value x_42722 = c[0]; Value y_42723 = c[1]; Value hold4_42724 = c[2]; Value t85150 = c[3]; if (t85150.undef()) t85150 = Value(0.4); Value s2_42725 = t85150; 
(void)(t_42719->v = add(t_42719->v, s2_42725));
(void)({ const Value t85151 = H6_42711; ({ const Value t85152[] = {listed({t_42719->v, x_42722, y_42723, hold4_42724})}; invoke(t85151, NM(2), SITE(54095), t85152, uint32_t(1)); }); });
return undefined;
}
// function 172685
Value w6022(const Call& c) { Globals& G = *now_; (void)c;     Value v_42905 = c[0]; Value n3_42906 = c[1]; 
return ({ const Value t85674 = G.host3_5565; ({ const Value t85675[] = {TX(2732), made(SHAPE(1052), {add(Value(40.0), n3_42906), v_42905})}; invoke(t85674, NM(2318), SITE(54543), t85675, uint32_t(2)); }); });
}
// function 172810
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42914 = c.fn->held_()[0]; Box* ran2_42915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42916 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42917 = (num(({ const Value t85758 = global(NM(1028), SITE(54672)); invoke(t85758, NM(939), SITE(54673), nullptr, uint32_t(0)); })) - num(t0_42914)); Value t_42918 = get(G.host3_5565, NM(939), SITE(54674));
if (!equal(get(G.S36_5584, NM(322), SITE(54675)), TX(192))) {
return f6029(undefined);
}
if (truthy(ran2_42915->v)) {
{
double q2_42919 = ({ Value t85760 = ({ const Value t85759 = global(NM(1028), SITE(54676)); invoke(t85759, NM(939), SITE(54677), nullptr, uint32_t(0)); }); (num(t85760) - num(ran2_42915->v)); });
(void)({ const Value t85761 = G.host3_5565; ({ const Value t85762[] = {TX(4748), made(SHAPE(1058), {Value((((q2_42919 > 1100.0) && (q2_42919 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85761, NM(2318), SITE(54678), t85762, uint32_t(2)); }); });
if ((q2_42919 > 4200.0)) {
(void)f6029(Value(true));
}
return undefined;
}
}
if (((at14_42917 > 400.0) && !truthy(key7_42916->v))) {
{
(void)(key7_42916->v = Value(true));
(void)({ const Value t85763 = G.host3_5565; ({ const Value t85764[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85763, NM(2318), SITE(54679), t85764, uint32_t(2)); }); });
}
}
if (((at14_42917 > 700.0) && less(get(t_42918, NM(2322), SITE(54680)), Value(0.0), 1))) {
{
(void)(ran2_42915->v = ({ const Value t85765 = global(NM(1028), SITE(54681)); invoke(t85765, NM(939), SITE(54682), nullptr, uint32_t(0)); }));
(void)({ const Value t85766 = G.host3_5565; ({ const Value t85767[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85766, NM(2318), SITE(54683), t85767, uint32_t(2)); }); });
}
} else {
if (((at14_42917 > 9000.0) || ((at14_42917 > 700.0) && less(get(t_42918, NM(1840), SITE(54684)), Value(0.0), 2)))) {
(void)f6029(Value(true));
}
}
return undefined;
}
// function 174379
Value w6062(const Call& c) { (void)c;   const Value k_43039 = c.fn->held_()[0];  const Value t86264 = listOf(c[0]); Value v_43042 = element(t86264, 0.0); Value n3_43043 = element(t86264, 1.0); 
return glue({TX(4839), v_43042, TX(4840), (equal(v_43042, k_43039) ? TX(2415) : TX(2)), TX(4798), n3_43043, TX(4841)});
}
// picture4 175604
Value f6092(Value now4_43161) { Globals& G = *now_; 
(void)({ const Value t87133 = G.beat2_5884; ({ const Value t87134[] = {now4_43161}; invoke(t87133, NM(2410), SITE(56199), t87134, uint32_t(1)); }); });
(void)({ Value t87136 = G.TICK_206; ({ const Value t87135 = get(G.beat2_5884, NM(122), SITE(56200)); set(t87136, NM(122), t87135, SITE(56201)); t87135; }); });
(void)({ const Value t87137 = now4_43161; set(G.TICK_206, NM(2301), t87137, SITE(56202)); t87137; });
double dt_43162 = Jmin(0.1, (num(get(G.beat2_5884, NM(2413), SITE(56203))) / 1000.0));
Box* t_43163 = box(({ const Value t87138 = G.host3_5565; ({ const Value t87139[] = {get(G.beat2_5884, NM(122), SITE(56204))}; invoke(t87138, NM(268), SITE(56205), t87139, uint32_t(1)); }); }));
if (truthy(({ const bool t87140 = (equal(get(G.S36_5584, NM(1019), SITE(56206)), TX(2201)) && equal(get(G.S36_5584, NM(322), SITE(56207)), TX(2201))); !t87140 ? Value(t87140) : get(t_43163->v, NM(236), SITE(56208)); }))) {
(void)(t_43163->v = ({ Obj* t87141 = object(3); copyInto(t87141, t_43163->v); t87141->put(NM(2), get(t_43163->v, NM(236), SITE(56209))); t87141->put(NM(236), Value(0.0)); Value{t87141}; }));
}
if ((({ Value t87142 = get(t_43163->v, NM(0), SITE(56210)); equal(t87142, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5584, NM(930), SITE(56211))))) {
return undefined;
}
(void)({ const Value t87143 = G.report_205; ({ const Value t87144[] = {TX(5016)}; invoke(t87143, NM(757), SITE(56212), t87144, uint32_t(1)); }); });
(void)f6087(t_43163->v, dt_43162);
(void)({ const Value t87145 = G.report_205; ({ const Value t87146[] = {TX(3647)}; invoke(t87145, NM(757), SITE(56213), t87146, uint32_t(1)); }); });
if ((equal(get(G.S36_5584, NM(322), SITE(56214)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(56215)), TX(4802)))) {
(void)({ Value t87148; t87148 = ({ const Value t87150 = ({ const Value t87149 = get(G.CHIP_43, NM(283), SITE(56216)); if (t87149.none()) goto L87147; get(t87149, NM(2192), SITE(56217)); }); if (t87150.none()) goto L87147; ({ const Value t87151[] = {Value(false)}; invoke(t87150, NM(2414), SITE(56218), t87151, uint32_t(1)); }); }); L87147: t87148; });
}
(void)f6088();
if (equal(get(G.S36_5584, NM(322), SITE(56219)), TX(192))) {
{
(void)({ const Value t87152 = G.garage2_5835; ({ const Value t87153[] = {t_43163->v}; invoke(t87152, NM(268), SITE(56220), t87153, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(322), SITE(56221)), TX(4802))) {
{
(void)({ const Value t87154 = G.career_5838; ({ const Value t87155[] = {Value(dt_43162)}; invoke(t87154, NM(268), SITE(56222), t87155, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5584, NM(1019), SITE(56223)), TX(2787))) {
{
(void)({ const Value t87156 = G.venue_5830; ({ const Value t87157[] = {Value(dt_43162), made(SHAPE(1072), {Value(equal(get(G.S36_5584, NM(1019), SITE(56224)), TX(38))), Value((!!truthy(get(G.S36_5584, NM(1784), SITE(56225))) || equal(get(G.S36_5584, NM(1019), SITE(56226)), TX(2201)))), Value(function(w6093, "send", 2, {}, 2)), get(t_43163->v, NM(1755), SITE(56227)), get(t_43163->v, NM(1402), SITE(56228))})}; invoke(t87156, NM(397), SITE(56229), t87157, uint32_t(2)); }); });
(void)({ Value t87159 = get(G.strip4_5576, NM(1989), SITE(56231)); ({ const Value t87158 = get(G.venue_5830, NM(59), SITE(56230)); set(t87159, NM(59), t87158, SITE(56232)); t87158; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56233)), TX(38))) {
(void)f6089(t_43163->v, dt_43162);
}
if (truthy(({ const Value t87162 = ({ const Value t87161 = ({ const Value t87160 = get(G.S36_5584, NM(336), SITE(56234)); !truthy(t87160) ? t87160 : Value(less(get(t_43163->v, NM(1756), SITE(56235)), Value(1.0), 3)); }); !truthy(t87161) ? t87161 : Value(less(get(t_43163->v, NM(1756), SITE(56236)), Value(3.0), 2)); }); !truthy(t87162) ? t87162 : Value(!truthy(get(G.venue_5830, NM(350), SITE(56237)))); }))) {
(void)({ Value t87164 = get(G.S36_5584, NM(336), SITE(56239)); ({ const Value t87163 = get(G.venue_5830, NM(1516), SITE(56238)); set(t87164, NM(488), t87163, SITE(56240)); t87163; }); });
}
if ((((equal(get(G.S36_5584, NM(1019), SITE(56241)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56242)), Value(0.0), 1)) && ({ Value t87165 = get(G.S36_5584, NM(1403), SITE(56243)); !equal(t87165, get(G.venue_5830, NM(364), SITE(56244))); })) && !truthy(({ Value t87167; t87167 = ({ const Value t87168 = get(G.S36_5584, NM(1784), SITE(56245)); if (t87168.none()) goto L87166; get(t87168, NM(2340), SITE(56246)); }); L87166: t87167; })))) {
(void)f6017(undefined);
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56247)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56248)), Value(0.0), 1)) && (std::fabs(({ Value t87170 = ({ const Value t87169 = get(G.S36_5584, NM(419), SITE(56249)); truthy(t87169) ? t87169 : Value(1.0); }); (num(t87170) - num(get(G.venue_5830, NM(419), SITE(56250)))); })) > 0.08))) {
{
(void)({ Value t87172 = G.S36_5584; ({ const Value t87171 = get(G.venue_5830, NM(419), SITE(56251)); set(t87172, NM(419), t87171, SITE(56252)); t87171; }); });
Value k_43166 = ({ Value t87175 = get(G.S36_5584, NM(930), SITE(56254)); ({ const Value t87174 = ({ const Value t87173[] = {get(G.S36_5584, NM(110), SITE(56253))}; call(G.track2_5589, undefined, t87173, uint32_t(1)); }); set(t87175, NM(1433), t87174, SITE(56255)); t87174; }); });
(void)({ const Value t87176 = G.strip4_5576; ({ const Value t87177[] = {get(G.S36_5584, NM(110), SITE(56256)), get(G.S36_5584, NM(930), SITE(56257)), k_43166}; invoke(t87176, NM(2315), SITE(56258), t87177, uint32_t(3)); }); });
(void)({ const Value t87178 = G.host3_5565; ({ const Value t87179[] = {TX(2732), made(SHAPE(1052), {Value(7.0), get(k_43166, NM(1863), SITE(56259))})}; invoke(t87178, NM(2318), SITE(56260), t87179, uint32_t(2)); }); });
(void)({ const Value t87180 = G.stand7_5567; ({ const Value t87181[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(56261)), get(k_43166, NM(1704), SITE(56262)), ({ Value t87182 = get(k_43166, NM(1704), SITE(56263)); add(t87182, get(k_43166, NM(1863), SITE(56264))); })})}; invoke(t87180, NM(1989), SITE(56265), t87181, uint32_t(1)); }); });
(void)f6034();
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56266)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56267)), Value(0.0), 1)) && ({ Value t87183 = get(G.S36_5584, NM(391), SITE(56268)); !equal(t87183, get(G.venue_5830, NM(391), SITE(56269))); }))) {
{
Value first3_43167 = ({ const Value t87187 = ({ const Value t87186 = ({ const bool t87185 = ({ Value t87184 = get(G.S36_5584, NM(391), SITE(56270)); equal(t87184, ({ 0.0; undefined; })); }); !t87185 ? Value(t87185) : get(G.venue_5830, NM(350), SITE(56271)); }); !truthy(t87186) ? t87186 : Value(!truthy(get(get(G.venue_5830, NM(364), SITE(56272)), NM(1859), SITE(56273)))); }); !truthy(t87187) ? t87187 : Value(equal(get(get(G.venue_5830, NM(364), SITE(56274)), NM(642), SITE(56275)), Value(1.0))); });
(void)({ Value t87189 = G.S36_5584; ({ const Value t87188 = get(G.venue_5830, NM(391), SITE(56276)); set(t87189, NM(391), t87188, SITE(56277)); t87188; }); });
if (!truthy(first3_43167)) {
(void)f6034();
}
}
}
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56278)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(56279)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(56280)))) && ({ Value t87190 = get(G.S36_5584, NM(2321), SITE(56281)); equal(t87190, get(G.S36_5584, NM(110), SITE(56282))); })) && less(get(t_43163->v, NM(2378), SITE(56283)), Value(0.0), 3)) && (({ Value t87192 = ({ const Value t87191 = global(NM(1028), SITE(56284)); invoke(t87191, NM(939), SITE(56285), nullptr, uint32_t(0)); }); (num(t87192) - num(get(G.S36_5584, NM(2325), SITE(56286)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t87195 = ({ const Value t87194 = ({ Value t87193 = G.tanks_5605; element(t87193, get(G.S36_5584, NM(110), SITE(56287))); }); !t87194.none() ? t87194 : Value((-1.0)); }); (num(t87195) - num(get(t_43163->v, NM(2378), SITE(56288)))); })) > 0.02)) {
{
(void)({ Value t87197 = G.tanks_5605; Value t87198 = get(G.S36_5584, NM(110), SITE(56290)); ({ const Value t87196 = get(t_43163->v, NM(2378), SITE(56289)); put(t87197, t87198, t87196); t87196; }); });
(void)({ const double t87199 = 1.0; set(G.tanks_5605, NM(53), Value(t87199), SITE(56291)); t87199; });
}
}
}
}
(void)({ const Value t87200[] = {t_43163->v, (equal(get(G.S36_5584, NM(1019), SITE(56295)), TX(2787)) ? Value(!!truthy(get(G.tour_5829, NM(203), SITE(56292)))) : ({ const bool t87201 = equal(get(G.S36_5584, NM(1019), SITE(56293)), TX(38)); !t87201 ? Value(t87201) : get(G.venue_5830, NM(203), SITE(56294)); }))}; call(G.lampStep_5711, undefined, t87200, uint32_t(2)); });
(void)({ Value t87209 = G.tour_5829; ({ const Value t87208 = ({ Value t87207 = get(G.strip4_5576, NM(1989), SITE(56300)); ({ const Value t87206 = ({ Value t87205 = get(G.stage_5577, NM(1989), SITE(56298)); ({ const Value t87204 = ({ Value t87203 = get(G.tour_5829, NM(1989), SITE(56296)); ({ const Value t87202 = G.lamps2_5704; set(t87203, NM(258), t87202, SITE(56297)); t87202; }); }); set(t87205, NM(258), t87204, SITE(56299)); t87204; }); }); set(t87207, NM(258), t87206, SITE(56301)); t87206; }); }); set(t87209, NM(258), t87208, SITE(56302)); t87208; }); });
if (((less(get(G.S36_5584, NM(1866), SITE(56303)), Value(0.0), 1) || less(get(G.S36_5584, NM(535), SITE(56304)), Value(0.0), 1)) && (({ Value t87211 = ({ const Value t87210 = global(NM(1028), SITE(56305)); invoke(t87210, NM(939), SITE(56306), nullptr, uint32_t(0)); }); (num(t87211) - num(G.heldAt_5630)); }) > 250.0))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5584, NM(1019), SITE(56307)), TX(2787))) {
{
{
Value q2_43169 = ({ const Value t87212[] = {TX(4861)}; call(G.__5557, undefined, t87212, uint32_t(1)); }); bool off3_43170 = !truthy(({ const Value t87216 = get(G.tour_5829, NM(1701), SITE(56308)); !truthy(t87216) ? t87216 : ({ Value t87214; t87214 = ({ const Value t87215 = get(G.tour_5829, NM(1475), SITE(56309)); if (t87215.none()) goto L87213; get(t87215, NM(2404), SITE(56310)); }); L87213: t87214; }); }));
if ((equal(get(G.S36_5584, NM(322), SITE(56311)), TX(2787)) && !equal(get(q2_43169, NM(952), SITE(56312)), Value(off3_43170)))) {
(void)({ const bool t87217 = off3_43170; set(q2_43169, NM(952), Value(t87217), SITE(56313)); t87217; });
}
}
(void)({ const Value t87218 = G.tour_5829; ({ const Value t87219[] = {t_43163->v, Value(dt_43162)}; invoke(t87218, NM(397), SITE(56314), t87219, uint32_t(2)); }); });
(void)({ const Value t87220 = G.report_205; ({ const Value t87221[] = {TX(159)}; invoke(t87220, NM(757), SITE(56315), t87221, uint32_t(1)); }); });
(void)({ Value t87223 = G.tour_5829; ({ const Value t87222 = G.trip2_5866; set(t87223, NM(2415), t87222, SITE(56316)); t87222; }); });
{
Value go4_43171 = ({ const Value t87228 = ({ const Value t87224 = get(G.body2_5558, NM(18), SITE(56317)); ({ const Value t87225[] = {TX(4885)}; invoke(t87224, NM(2345), SITE(56318), t87225, uint32_t(1)); }); }); !truthy(t87228) ? t87228 : Value(!truthy(({ const Value t87226 = get(G.body2_5558, NM(18), SITE(56319)); ({ const Value t87227[] = {TX(5017)}; invoke(t87226, NM(2345), SITE(56320), t87227, uint32_t(1)); }); }))); });
if (!truthy(go4_43171)) {
(void)(G.coverAt_5761 = ({ const Value t87229 = global(NM(1028), SITE(56321)); invoke(t87229, NM(939), SITE(56322), nullptr, uint32_t(0)); }));
}
(void)({ Value t87236 = G.tour_5829; ({ const Value t87235 = ({ const Value t87234 = go4_43171; !truthy(t87234) ? t87234 : Value((!truthy(({ const Value t87230 = get(G.body2_5558, NM(18), SITE(56323)); ({ const Value t87231[] = {TX(1743)}; invoke(t87230, NM(2345), SITE(56324), t87231, uint32_t(1)); }); })) || (({ Value t87233 = ({ const Value t87232 = global(NM(1028), SITE(56325)); invoke(t87232, NM(939), SITE(56326), nullptr, uint32_t(0)); }); (num(t87233) - num(G.coverAt_5761)); }) > 320.0))); }); set(t87236, NM(178), t87235, SITE(56327)); t87235; }); });
}
(void)({ const Value t87237[] = {Value(function(w6094, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87237, uint32_t(1)); });
(void)({ const Value t87238 = G.report_205; ({ const Value t87239[] = {TX(2787)}; invoke(t87238, NM(757), SITE(56328), t87239, uint32_t(1)); }); });
Value c2_43168 = ({ const Value t87240[] = {TX(4872)}; call(G.__5557, undefined, t87240, uint32_t(1)); });
(void)({ const Value t87241 = get(c2_43168, NM(18), SITE(56329)); ({ const Value t87242[] = {TX(2415), Value((less(get(t_43163->v, NM(2381), SITE(56330)), Value(0.0), 1) || less(({ Value t87244; t87244 = ({ const Value t87245 = get(G.tour_5829, NM(2416), SITE(56331)); if (t87245.none()) goto L87243; get(t87245, NM(1379), SITE(56332)); }); L87243: t87244; }), Value(0.0), 1)))}; invoke(t87241, NM(19), SITE(56333), t87242, uint32_t(2)); }); });
(void)f6083(c2_43168, TX(4873));
}
}
(void)({ const Value t87246[] = {Value(dt_43162)}; call(G.showBuild_5757, undefined, t87246, uint32_t(1)); });
(void)({ const Value t87247 = G.radio2_5569; ({ const Value t87248[] = {({ const Value t87250 = ({ const bool t87249 = equal(get(G.S36_5584, NM(1019), SITE(56334)), TX(2201)); !t87249 ? Value(t87249) : get(G.S36_5584, NM(2337), SITE(56335)); }); !truthy(t87250) ? t87250 : Value(!truthy(get(global(NM(5), SITE(56336)), NM(952), SITE(56337)))); })}; invoke(t87247, NM(397), SITE(56338), t87248, uint32_t(1)); }); });
(void)({ Value t87252 = G.curve6_5575; ({ const Value t87251 = (equal(get(G.S36_5584, NM(1019), SITE(56339)), TX(2201)) ? G.stage_5577 : null); set(t87252, NM(336), t87251, SITE(56340)); t87251; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56341)), TX(2201))) {
{
(void)({ const Value t87253 = G.stage_5577; ({ const Value t87254[] = {t_43163->v, Value(dt_43162)}; invoke(t87253, NM(397), SITE(56342), t87254, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5577, NM(77), SITE(56343)), NM(4), SITE(56344)))) {
(void)({ const Value t87255[] = {Value(function(w6095, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87255, uint32_t(1)); });
}
}
}
{
Value B12_43172 = get(G.body2_5558, NM(18), SITE(56345));
if (truthy(({ const bool t87260 = !truthy(({ const Value t87256 = B12_43172; ({ const Value t87257[] = {TX(4885)}; invoke(t87256, NM(2345), SITE(56346), t87257, uint32_t(1)); }); })); t87260 ? Value(t87260) : ({ const Value t87258 = B12_43172; ({ const Value t87259[] = {TX(5017)}; invoke(t87258, NM(2345), SITE(56347), t87259, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_5761 = ({ const Value t87261 = global(NM(1028), SITE(56348)); invoke(t87261, NM(939), SITE(56349), nullptr, uint32_t(0)); }));
}
(void)({ Value t87271 = G.HUD_63; ({ const Value t87270 = ({ const Value t87269 = ({ const Value t87266 = ({ const Value t87262 = B12_43172; ({ const Value t87263[] = {TX(1743)}; invoke(t87262, NM(2345), SITE(56350), t87263, uint32_t(1)); }); }); !truthy(t87266) ? t87266 : ({ const Value t87264 = B12_43172; ({ const Value t87265[] = {TX(4824)}; invoke(t87264, NM(2345), SITE(56351), t87265, uint32_t(1)); }); }); }); !truthy(t87269) ? t87269 : Value((({ Value t87268 = ({ const Value t87267 = global(NM(1028), SITE(56352)); invoke(t87267, NM(939), SITE(56353), nullptr, uint32_t(0)); }); (num(t87268) - num(G.coverAt_5761)); }) < 320.0)); }); set(t87271, NM(847), t87270, SITE(56354)); t87270; }); });
}
(void)f6086(t_43163->v);
{
Value seat3_43173 = ({ const Value t87280 = ({ const Value t87276 = ({ const Value t87274 = ({ const Value t87272 = get(G.body2_5558, NM(18), SITE(56355)); ({ const Value t87273[] = {TX(4860)}; invoke(t87272, NM(2345), SITE(56356), t87273, uint32_t(1)); }); }); !truthy(t87274) ? t87274 : Value(!!truthy(get(G.mini_5572, NM(128), SITE(56357)))); }); !truthy(t87276) ? t87276 : Value(!equal(get(({ const Value t87275[] = {get(get(G.mini_5572, NM(77), SITE(56359)), NM(324), SITE(56360))}; call(global(NM(2417), SITE(56358)), undefined, t87275, uint32_t(1)); }), NM(2418), SITE(56361)), TX(203))); }); !truthy(t87280) ? t87280 : Value(!!truthy(({ Value t87278; t87278 = ({ const Value t87279 = (equal(get(G.S36_5584, NM(1019), SITE(56365)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56362)) : (equal(get(G.S36_5584, NM(1019), SITE(56364)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(56363)) : null)); if (t87279.none()) goto L87277; get(t87279, NM(2404), SITE(56366)); }); L87277: t87278; }))); });
if (!equal(({ const Value t87281 = get(G.body2_5558, NM(18), SITE(56367)); ({ const Value t87282[] = {TX(4824)}; invoke(t87281, NM(2345), SITE(56368), t87282, uint32_t(1)); }); }), seat3_43173)) {
{
(void)({ const Value t87283 = get(G.body2_5558, NM(18), SITE(56369)); ({ const Value t87284[] = {TX(4824), seat3_43173}; invoke(t87283, NM(19), SITE(56370), t87284, uint32_t(2)); }); });
(void)({ Value t87287 = G.tour_5829; ({ const double t87286 = ({ const double t87285 = 0.0; set(G.strip4_5576, NM(1670), Value(t87285), SITE(56371)); t87285; }); set(t87287, NM(1670), Value(t87286), SITE(56372)); t87286; }); });
(void)({ Value t87289 = G.mini_5572; ({ const Value t87288 = (truthy(seat3_43173) ? G.tach_5570 : null); set(t87289, NM(568), t87288, SITE(56373)); t87288; }); });
(void)({ Value t87292 = get(G.mini_5572, NM(77), SITE(56376)); ({ const bool t87291 = ({ const bool t87290 = true; set(get(G.tach_5570, NM(77), SITE(56374)), NM(2361), Value(t87290), SITE(56375)); t87290; }); set(t87292, NM(2361), Value(t87291), SITE(56377)); t87291; }); });
}
}
Value off3_43174 = ({ const Value t87296 = seat3_43173; !truthy(t87296) ? t87296 : Value(!!truthy(({ Value t87294; t87294 = ({ const Value t87295 = (equal(get(G.S36_5584, NM(1019), SITE(56380)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56378)) : get(G.strip4_5576, NM(1475), SITE(56379))); if (t87295.none()) goto L87293; get(t87295, NM(300), SITE(56381)); }); L87293: t87294; }))); });
if (!equal(({ const Value t87297 = get(G.body2_5558, NM(18), SITE(56382)); ({ const Value t87298[] = {TX(5018)}; invoke(t87297, NM(2345), SITE(56383), t87298, uint32_t(1)); }); }), off3_43174)) {
{
(void)({ const Value t87299 = get(G.body2_5558, NM(18), SITE(56384)); ({ const Value t87300[] = {TX(5018), off3_43174}; invoke(t87299, NM(19), SITE(56385), t87300, uint32_t(2)); }); });
(void)({ Value t87303 = G.tour_5829; ({ const double t87302 = ({ const double t87301 = 0.0; set(G.strip4_5576, NM(1670), Value(t87301), SITE(56386)); t87301; }); set(t87303, NM(1670), Value(t87302), SITE(56387)); t87302; }); });
}
}
}
if (less(get(G.EYE_75, NM(30), SITE(56388)), Value(0.0), 1)) {
({ const Value t87304 = G.EYE_75; const Value t87306 = get(t87304, NM(30), SITE(56389)); const double t87307 = (num(t87306) - 1.0); set(t87304, NM(30), Value(t87307), SITE(56390)); t87307; });
}
{
(void)({ Value t87309 = G.EYE_75; ({ const bool t87308 = equal(get(G.S36_5584, NM(1019), SITE(56391)), TX(38)); set(t87309, NM(1784), Value(t87308), SITE(56392)); t87308; }); });
Value run9_43175 = ({ const Value t87310 = get(G.EYE_75, NM(1784), SITE(56393)); !truthy(t87310) ? t87310 : Value((equal(get(t_43163->v, NM(1756), SITE(56394)), Value(1.0)) || equal(get(t_43163->v, NM(1756), SITE(56395)), Value(2.0)))); }); double e_43176 = Jmin(1.0, Jmax(0.0, num(({ Value t87311 = get(G.EYE_75, NM(101), SITE(56396)); add(t87311, Value(((truthy(run9_43175) ? dt_43162 : (-dt_43162)) * 4.0))); }))));
(void)({ const double t87312 = e_43176; set(G.EYE_75, NM(101), Value(t87312), SITE(56397)); t87312; });
if (!equal(({ const Value t87313 = get(G.body2_5558, NM(18), SITE(56398)); ({ const Value t87314[] = {TX(2896)}; invoke(t87313, NM(2345), SITE(56399), t87314, uint32_t(1)); }); }), run9_43175)) {
(void)({ const Value t87315 = get(G.body2_5558, NM(18), SITE(56400)); ({ const Value t87316[] = {TX(2896), run9_43175}; invoke(t87315, NM(19), SITE(56401), t87316, uint32_t(2)); }); });
}
}
{
Value l_43177 = get(G.SEEN_140, NM(257), SITE(56402)); double to_43178 = ((!equal(get(G.S36_5584, NM(1019), SITE(56403)), TX(2201)) && less(get(G.lamps2_5704, NM(450), SITE(56404)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t87319 = ((std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56408))))) < 0.01) ? Value(to_43178) : ({ Value t87318 = get(l_43177, NM(101), SITE(56405)); add(t87318, Value(({ double t87317 = (less(Value(to_43178), get(l_43177, NM(101), SITE(56406)), 1) ? 1.0 : (-1.0)); (t87317 * Jmin(std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56407))))), (dt_43162 / 0.3))); }))); })); set(l_43177, NM(101), t87319, SITE(56409)); t87319; });
(void)({ const Value t87321 = ({ const Value t87320 = (equal(get(G.S36_5584, NM(1019), SITE(56413)), TX(2787)) ? get(G.tour_5829, NM(490), SITE(56410)) : (equal(get(G.S36_5584, NM(1019), SITE(56412)), TX(38)) ? get(G.strip4_5576, NM(490), SITE(56411)) : null)); truthy(t87320) ? t87320 : call(G.noon_293, undefined, nullptr, uint32_t(0)); }); set(l_43177, NM(490), t87321, SITE(56414)); t87321; });
if (truthy(({ const bool t87324 = ({ Value t87323 = G.nightI_5702; !equal(t87323, ({ const Value t87322[] = {get(G.S36_5584, NM(110), SITE(56415))}; call(G.bodyOf_89, undefined, t87322, uint32_t(1)); })); }); !t87324 ? Value(t87324) : G.panels_5701; }))) {
{
(void)(G.nightI_5702 = ({ const Value t87325[] = {get(G.S36_5584, NM(110), SITE(56416))}; call(G.bodyOf_89, undefined, t87325, uint32_t(1)); }));
(void)({ const Value t87326 = global(NM(50), SITE(56417)); ({ const Value t87327[] = {l_43177, ({ const Value t87328[] = {G.nightI_5702}; call(G.nightOf_5703, undefined, t87328, uint32_t(1)); })}; invoke(t87326, NM(427), SITE(56418), t87327, uint32_t(2)); }); });
}
}
(void)({ const Value t87330 = ({ const Value t87329 = get(G.lamps2_5704, NM(1372), SITE(56419)); !truthy(t87329) ? t87329 : Value(less(get(t_43163->v, NM(1394), SITE(56420)), Value(0.0), 1)); }); set(l_43177, NM(1372), t87330, SITE(56421)); t87330; });
}
(void)({ const Value t87331 = global(NM(50), SITE(56422)); ({ const Value t87332[] = {G.SEEN_140, made(SHAPE(1073), {get(get(get(G.S36_5584, NM(930), SITE(56423)), NM(2117), SITE(56424)), NM(1914), SITE(56425)), Value((!!truthy(get(get(G.S36_5584, NM(2327), SITE(56426)), NM(271), SITE(56427))) && !equal(get(get(G.S36_5584, NM(1034), SITE(56428)), NM(271), SITE(56429)), Value(4.0)))), ({ Value t87333 = listed({TX(1351), TX(3035), TX(1334), TX(5019), TX(3235)}); element(t87333, get(get(G.S36_5584, NM(1034), SITE(56430)), NM(271), SITE(56431))); }), get(G.tach_5570, NM(107), SITE(56432)), get(G.tach_5570, NM(565), SITE(56433))})}; invoke(t87331, NM(427), SITE(56434), t87332, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(218), SITE(56435)), Value(3.0), 0)) {
{
(void)({ const Value t87334 = G.tach_5570; ({ const Value t87335[] = {t_43163->v, G.SEEN_140, Value(dt_43162)}; invoke(t87334, NM(307), SITE(56436), t87335, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5572, NM(77), SITE(56437)), NM(4), SITE(56438)))) {
(void)({ const Value t87336 = G.mini_5572; ({ const Value t87337[] = {t_43163->v}; invoke(t87336, NM(307), SITE(56439), t87337, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5571, NM(77), SITE(56440)), NM(4), SITE(56441)))) {
(void)({ const Value t87338 = G.chan_5571; ({ const Value t87339[] = {t_43163->v, Value(dt_43162)}; invoke(t87338, NM(307), SITE(56442), t87339, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5573, NM(77), SITE(56443)), NM(4), SITE(56444)))) {
(void)({ const Value t87340 = G.traces_5573; ({ const Value t87341[] = {t_43163->v}; invoke(t87340, NM(307), SITE(56445), t87341, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5574, NM(77), SITE(56446)), NM(4), SITE(56447)))) {
(void)({ const Value t87342 = G.cyl_5574; ({ const Value t87343[] = {t_43163->v, get(G.host3_5565, NM(2420), SITE(56448))}; invoke(t87342, NM(307), SITE(56449), t87343, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5575, NM(77), SITE(56450)), NM(4), SITE(56451)))) {
(void)({ const Value t87344 = G.curve6_5575; ({ const Value t87345[] = {t_43163->v}; invoke(t87344, NM(307), SITE(56452), t87345, uint32_t(1)); }); });
}
(void)({ const Value t87346 = G.report_205; ({ const Value t87347[] = {TX(5020)}; invoke(t87346, NM(757), SITE(56453), t87347, uint32_t(1)); }); });
if (truthy(({ const Value t87348 = get(get(G.strip4_5576, NM(77), SITE(56454)), NM(4), SITE(56455)); !truthy(t87348) ? t87348 : Value(equal(get(G.S36_5584, NM(1019), SITE(56456)), TX(38))); }))) {
{
(void)({ const Value t87349[] = {Value(function(w6096, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0), Value(dt_43162)}, 2))}; call(G.safely_5883, undefined, t87349, uint32_t(1)); });
(void)({ const Value t87350 = G.report_205; ({ const Value t87351[] = {TX(38)}; invoke(t87350, NM(757), SITE(56457), t87351, uint32_t(1)); }); });
}
}
if (((G.slow4_5863 = (G.slow4_5863 + dt_43162)) > 0.5)) {
{
(void)(G.slow4_5863 = 0.0);
(void)({ Value t87354 = ({ const Value t87352[] = {TX(5023)}; call(G.__5557, undefined, t87352, uint32_t(1)); }); ({ const Value t87353 = glue({TX(5021), Value(Jround((num(get(G.host3_5565, NM(2421), SITE(56458))) * 100.0))), TX(5022)}); set(t87354, NM(2317), t87353, SITE(56459)); t87353; }); });
}
}
return undefined;
}
// function 1004
Value w6247(const Call& c) { (void)c;   const Value d_43652 = c.fn->held_()[0];  Value n22_43653 = c[0]; Value i_43654 = c[1]; 
return Value((((num(n22_43653) * num(element(get(d_43652, NM(0), SITE(57619)), i_43654))) * M_PI) / 30000.0));
}
// function 2014
Value w6334(const Call& c) { (void)c;   const Value p_44220 = c.fn->held_()[0];  const Value t89975 = listOf(c[0]); Value c2_44231 = element(t89975, 0.0); Value on13_44232 = element(t89975, 1.0); Value i_44233 = c[1]; 
return ({ const Value t89976 = p_44220; ({ const Value t89977[] = {Value((38.0 + (num(i_44233) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44232) ? c2_44231 : TX(5347))}; invoke(t89976, NM(82), SITE(58464), t89977, uint32_t(6)); }); });
}
// function 2668
Value w6388(const Call& c) { (void)c;     Value q2_44634 = c[0]; 
return listed({element(q2_44634, 0.0), element(q2_44634, 1.0), add(element(q2_44634, 5.0), Value(2.0))});
}
// function 4401
Value w6509(const Call& c) { (void)c;   const Value m3_45452 = c.fn->held_()[0];  Value i_45457 = c[0]; 
return ({ const Value t92587[] = {element(m3_45452, i_45457), Value(16.0)}; call(global(NM(1106), SITE(60045)), undefined, t92587, uint32_t(2)); });
}
// function 4460
Value w6526(const Call& c) { (void)c;   const Value X_45518 = c.fn->held_()[0]; const Value Y_45519 = c.fn->held_()[1];  const Value t92679 = listOf(c[0]); Value x_45520 = element(t92679, 0.0); Value y_45521 = element(t92679, 1.0); Value r_45522 = element(t92679, 2.0); 
return Value(less(Value(({ double t92680 = (num(X_45518) - num(x_45520)); Jhypot(t92680, (num(Y_45519) - num(y_45521))); })), r_45522, 0));
}
// live 4613
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value p_45593 = c[0]; Value S37_45594 = c[1]; Value D9_45595 = c[2]; Value v_45596 = c[3]; 
(void)({ const Value t92888 = p_45593; ({ const Value t92889[] = {Value(0.0), Value((-20.0)), ({ const Value t92890 = p_45593; ({ const Value t92891[] = {S37_45594, get(v_45596, NM(0), SITE(60238))}; invoke(t92890, NM(1385), SITE(60239), t92891, uint32_t(2)); }); }), TX(5178), Value(63.0), Value(6.0), TX(5816), Value(14.0)}; invoke(t92888, NM(552), SITE(60240), t92889, uint32_t(8)); }); });
(void)({ const Value t92892 = p_45593; ({ const Value t92893[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92892, NM(231), SITE(60241), t92893, uint32_t(4)); }); });
(void)({ const Value t92894 = p_45593; ({ const Value t92895[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3708)}; invoke(t92894, NM(47), SITE(60242), t92895, uint32_t(5)); }); });
(void)({ const Value t92896 = p_45593; ({ const Value t92897[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5817), get(v_45596, NM(242), SITE(60243)), TX(5499)}; invoke(t92896, NM(257), SITE(60244), t92897, uint32_t(6)); }); });
(void)({ const Value t92898 = p_45593; ({ const Value t92899[] = {get(v_45596, NM(35), SITE(60245)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92900 = v_45596; ({ const Value t92901[] = {TX(5818), TX(5819)}; invoke(t92900, NM(239), SITE(60246), t92901, uint32_t(2)); }); }), ({ Obj* t92902 = object(2); copyInto(t92902, G.BOLD_132); t92902->put(NM(2461), Value(22.0)); Value{t92902}; })}; invoke(t92898, NM(2508), SITE(60247), t92899, uint32_t(6)); }); });
(void)({ const Value t92903 = p_45593; ({ const Value t92904[] = {get(v_45596, NM(899), SITE(60248)), Value(15.5), Value(69.5), Value(12.5), TX(5818), ({ Obj* t92905 = object(2); copyInto(t92905, G.SANS_128); t92905->put(NM(2461), Value(34.0)); Value{t92905}; })}; invoke(t92903, NM(2508), SITE(60249), t92904, uint32_t(6)); }); });
(void)({ const Value t92906 = p_45593; ({ const Value t92907[] = {get(v_45596, NM(2517), SITE(60250)), Value(15.5), Value(83.0), Value(6.6), TX(5820), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t92906, NM(37), SITE(60251), t92907, uint32_t(6)); }); });
return undefined;
}
// max 4736
Value w6560(const Call& c) { (void)c;     Value r_45638 = c[0]; Value lim9_45639 = c[1]; 
return Value((std::ceil(((num(r_45638) * Jmax(1.05, (num(lim9_45639) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5251
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value p_45840 = c[0]; Value S37_45841 = c[1]; 
double q2_45842 = 97.0; double c2_45843 = 44.0; Value O2_45844 = listed({Value((-c2_45843)), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value(c2_45843), Value(c2_45843), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value((-c2_45843))});
(void)({ const Value t93903 = p_45840; ({ const Value t93904[] = {O2_45844, Value(7.0), TX(5464), TX(5668), Value(1.4)}; invoke(t93903, NM(278), SITE(60867), t93904, uint32_t(5)); }); });
(void)({ const Value t93905 = p_45840; ({ const Value t93906[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6023)}; invoke(t93905, NM(2520), SITE(60868), t93906, uint32_t(5)); }); });
for (Walk t93907(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93907.next();) { const Value t93908 = listOf(t93907.now()); Value a2_45845 = element(t93908, 0.0); Value b_45846 = element(t93908, 1.0);
{
(void)({ const Value t93909 = p_45840; ({ const Value t93910[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(8.6), TX(5958)}; invoke(t93909, NM(231), SITE(60869), t93910, uint32_t(4)); }); });
(void)({ const Value t93911 = p_45840; ({ const Value t93912[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(6.4), Value(((num(a2_45845) * num(b_45846)) * 0.8))}; invoke(t93911, NM(2523), SITE(60870), t93912, uint32_t(4)); }); });
}
}
(void)({ const Value t93913 = p_45840; ({ const Value t93914[] = {Value(0.0), Value(0.0), Value(87.0), TX(5157)}; invoke(t93913, NM(231), SITE(60871), t93914, uint32_t(4)); }); });
(void)({ const Value t93915 = p_45840; ({ const Value t93916[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5411)}; invoke(t93915, NM(47), SITE(60872), t93916, uint32_t(5)); }); });
(void)({ const Value t93917 = p_45840; ({ const Value t93918[] = {Value(0.0), Value(0.0), Value(83.0), TX(6024), TX(6025)}; invoke(t93917, NM(683), SITE(60873), t93918, uint32_t(5)); }); });
(void)({ const Value t93919 = p_45840; ({ const Value t93920[] = {S37_45841, Value(77.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6026), Value(0.0), TX(6027)})})}; invoke(t93919, NM(2509), SITE(60874), t93920, uint32_t(3)); }); });
(void)({ const Value t93921 = p_45840; ({ const Value t93922[] = {S37_45841, Value(50.0), Value(18.0), TX(6026), made(SHAPE(1125), {G.AIR2_133})}; invoke(t93921, NM(2510), SITE(60875), t93922, uint32_t(5)); }); });
(void)({ const Value t93923 = p_45840; ({ const Value t93924[] = {TX(6028), Value((-4.0)), Value(27.0), Value(10.5), TX(6026), made(SHAPE(1155), {TX(5618), Value(700.0), Value(44.0)})}; invoke(t93923, NM(37), SITE(60876), t93924, uint32_t(6)); }); });
(void)({ const Value t93925 = p_45840; ({ const Value t93926[] = {(equal(get(S37_45841, NM(2511), SITE(60877)), Value(100.0)) ? TX(6029) : TX(6030)), Value((-5.0)), Value(38.5), Value(6.4), TX(6027), made(SHAPE(1174), {TX(5618), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93925, NM(596), SITE(60878), t93926, uint32_t(6)); }); });
(void)({ const Value t93927 = p_45840; ({ const Value t93928[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4552), TX(6031)}; invoke(t93927, NM(82), SITE(60879), t93928, uint32_t(7)); }); });
return undefined;
}
// back 5594
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value p_46011 = c[0]; Value S37_46012 = c[1]; Value D9_46013 = c[2]; 
(void)({ const Value t94379 = p_46011; ({ const Value t94380[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94381 = p_46011; ({ const Value t94382[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6105), TX(6106), TX(6107)}; invoke(t94381, NM(1062), SITE(61159), t94382, uint32_t(7)); }); }), TX(6108), Value(1.2)}; invoke(t94379, NM(82), SITE(61160), t94380, uint32_t(8)); }); });
(void)({ const Value t94383 = p_46011; ({ const Value t94384[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6109)}; invoke(t94383, NM(214), SITE(61161), t94384, uint32_t(5)); }); });
(void)({ const Value t94385 = p_46011; ({ const Value t94386[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6109)}; invoke(t94385, NM(214), SITE(61162), t94386, uint32_t(5)); }); });
for (Walk t94387(listed({Value((-1.0)), Value(1.0)})); t94387.next();) { Value m3_46014 = t94387.now();
{ double i_46015 = 0.0;
for (; (i_46015 < 10.0); (i_46015 = (i_46015 + 1.0))) {
{
(void)({ const Value t94389 = p_46011; ({ const Value t94390[] = {Value(((num(m3_46014) * 119.0) - 16.0)), Value(((-45.0) + (i_46015 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6110)}; invoke(t94389, NM(82), SITE(61163), t94390, uint32_t(6)); }); });
(void)({ const Value t94391 = p_46011; ({ const Value t94392[] = {Value(((num(m3_46014) * 119.0) - 15.0)), Value(((-41.0) + (i_46015 * 9.6))), Value(30.0), Value(1.0), TX(6111)}; invoke(t94391, NM(214), SITE(61164), t94392, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94393 = p_46011; ({ const Value t94394[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94395 = p_46011; ({ const Value t94396[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94395, NM(1047), SITE(61165), t94396, uint32_t(3)); }); })}; invoke(t94393, NM(231), SITE(61166), t94394, uint32_t(4)); }); });
(void)({ const Value t94397 = p_46011; ({ const Value t94398[] = {Value(0.0), Value(0.0), Value(91.0), TX(6112)}; invoke(t94397, NM(231), SITE(61167), t94398, uint32_t(4)); }); });
(void)({ const Value t94399 = p_46011; ({ const Value t94400[] = {Value(0.0), Value(0.0), Value(89.0), TX(6113), TX(6114)}; invoke(t94399, NM(683), SITE(61168), t94400, uint32_t(5)); }); });
(void)({ const Value t94401 = p_46011; ({ const Value t94402[] = {S37_46012, Value(87.0), made(SHAPE(1153), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6115), Value(0.0), TX(6115)}), TX(6116)})}; invoke(t94401, NM(2509), SITE(61169), t94402, uint32_t(3)); }); });
(void)({ const Value t94403 = p_46011; ({ const Value t94404[] = {S37_46012, get(S37_46012, NM(1097), SITE(61170)), get(S37_46012, NM(288), SITE(61171)), Value(87.6), Value(2.6), TX(6116)}; invoke(t94403, NM(901), SITE(61172), t94404, uint32_t(6)); }); });
(void)({ const Value t94405 = p_46011; ({ const Value t94406[] = {S37_46012, Value(65.0), Value(15.0), TX(6115), made(SHAPE(1125), {G.THIN_125})}; invoke(t94405, NM(2510), SITE(61173), t94406, uint32_t(5)); }); });
(void)({ const Value t94407 = p_46011; ({ const Value t94408[] = {Value(0.0), Value(0.0), Value(46.0), TX(6117)}; invoke(t94407, NM(231), SITE(61174), t94408, uint32_t(4)); }); });
(void)({ const Value t94409 = p_46011; ({ const Value t94410[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6118)}; invoke(t94409, NM(47), SITE(61175), t94410, uint32_t(5)); }); });
(void)({ const Value t94411 = p_46011; ({ const Value t94412[] = {add(TX(6119), get(S37_46012, NM(2511), SITE(61176))), Value(2.0), Value(61.0), Value(7.6), TX(6120), made(SHAPE(1155), {TX(5618), Value(500.0), Value(52.0)})}; invoke(t94411, NM(596), SITE(61177), t94412, uint32_t(6)); }); });
(void)({ const Value t94413 = p_46011; ({ const Value t94414[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6121), TX(6122)}; invoke(t94413, NM(269), SITE(61178), t94414, uint32_t(7)); }); });
(void)({ const Value t94415 = p_46011; ({ const Value t94416[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6123), TX(6122)}; invoke(t94415, NM(269), SITE(61179), t94416, uint32_t(7)); }); });
return undefined;
}
// function 6058
Value w6676(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46223 = c.fn->held_()[0]; const Value S37_46224 = c.fn->held_()[1];  Value i_46229 = c[0]; Value f3_46230 = c[1]; 
return ({ const Value t95068 = self; ({ const Value t95069[] = {p_46223, f3_46230, (({ double t95070 = (num(f3_46230) * num(get(S37_46224, NM(288), SITE(61619)))); less(Value(t95070), get(S37_46224, NM(1097), SITE(61620)), 3); }) ? TX(6237) : TX(6238))}; invoke(t95068, NM(1602), SITE(61621), t95069, uint32_t(3)); }); });
}
// v 6931
Value w6766(const Call& c) { (void)c;     Value t_46669 = c[0]; 
return ({ const Value t96232 = get(t_46669, NM(2481), SITE(62678)); truthy(t96232) ? t96232 : Value(0.0); });
}
// function 7661
Value w6854(const Call& c) { (void)c;     Value c2_47022 = c[0]; 
return Value(((!truthy(get(c2_47022, NM(539), SITE(63341))) && less(get(c2_47022, NM(126), SITE(63342)), Value(2.6), 1)) && !equal(get(c2_47022, NM(135), SITE(63343)), TX(6352))));
}
// size2 7744
double f6867(Value s2_47105, Value far7_47084, Value c2_47059, Box* h4_47081) { 
return ({ double t97132 = (({ double t97131 = (num(lengthOf(s2_47105, SITE(63505))) * num(far7_47084)); (t97131 - num(({ const Value t97130 = get(get(c2_47059, NM(121), SITE(63506)), NM(303), SITE(63507)); !t97130.none() ? t97130 : Value(0.24); }))); }) + 0.1); (t97132 * num(h4_47081->v)); });
}
// open 8036
Value w6895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97547 = c[0]; needObject(t97547); Value t97548 = get(t97547, NM(101), SITE(63947)); if (t97548.undef()) t97548 = Value(true); Value on13_47276 = t97548; Value state4_47277 = get(t97547, NM(520), SITE(63948)); Value chips_47278 = get(t97547, NM(2585), SITE(63949)); 
if (!truthy(on13_47276)) {
{ try {
(void)({ Value t97551; t97551 = ({ const Value t97552 = get(self, NM(1961), SITE(63950)); if (t97552.none()) goto L97550; ({ const Value t97553[] = {made(SHAPE(528), {Value(false)})}; invoke(t97552, NM(2586), SITE(63951), t97553, uint32_t(1)); }); }); L97550: t97551; });
}
 catch (Thrown& t97549) { (void)t97549; 
} }
}
(void)({ const Value t97554 = state4_47277; set(self, NM(520), t97554, SITE(63952)); t97554; });
(void)({ const Value t97555 = chips_47278; set(self, NM(2585), t97555, SITE(63953)); t97555; });
if (truthy(get(self, NM(1879), SITE(63954)))) {
return undefined;
}
(void)({ const bool t97556 = true; set(self, NM(1879), Value(t97556), SITE(63955)); t97556; });
(void)({ const Value t97558 = ({ const Value t97557 = on13_47276; !truthy(t97557) ? t97557 : Value(!!truthy(get(self, NM(80), SITE(63956)))); }); set(self, NM(101), t97558, SITE(63957)); t97558; });

(void)f6896(TX(6431), Value(function(w6899, "", 1, {self}, 2)));
(void)f6896(TX(4967), Value(function(w6900, "", 1, {self}, 2)));
(void)({ const Value t97559[] = {TX(6431), Value(function(w6901, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63958)), undefined, t97559, uint32_t(2)); });
(void)({ const Value t97560[] = {TX(6432), Value(function(w6902, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63959)), undefined, t97560, uint32_t(2)); });
(void)({ const Value t97561 = global(NM(5), SITE(63960)); ({ const Value t97562[] = {TX(6433), Value(function(w6903, "", 0, {self}, 2)), Value(true)}; invoke(t97561, NM(2354), SITE(63961), t97562, uint32_t(3)); }); });
(void)({ const Value t97563 = global(NM(5), SITE(63962)); ({ const Value t97564[] = {TX(6434), Value(function(w6904, "", 0, {self}, 2))}; invoke(t97563, NM(2354), SITE(63963), t97564, uint32_t(2)); }); });
(void)({ const Value t97565[] = {TX(6435), Value(function(w6905, "", 0, {self}, 2))}; call(global(NM(2354), SITE(63964)), undefined, t97565, uint32_t(2)); });
Value gl_47280 = TX(2);
{ try {
Value g_47290 = ({ const Value t97569 = ({ const Value t97567 = global(NM(5), SITE(63965)); ({ const Value t97568[] = {TX(18)}; invoke(t97567, NM(39), SITE(63966), t97568, uint32_t(1)); }); }); ({ const Value t97570[] = {TX(6436)}; invoke(t97569, NM(41), SITE(63967), t97570, uint32_t(1)); }); }); Value e_47291 = ({ const Value t97571 = g_47290; ({ const Value t97572[] = {TX(6437)}; invoke(t97571, NM(2587), SITE(63968), t97572, uint32_t(1)); }); });
(void)(gl_47280 = ({ Value t97577 = add(Value(toStr(({ const Value t97573 = g_47290; ({ const Value t97574[] = {(truthy(e_47291) ? get(e_47291, NM(2588), SITE(63969)) : Value(7937.0))}; invoke(t97573, NM(2589), SITE(63970), t97574, uint32_t(1)); }); }))), TX(6438)); add(t97577, ({ const Value t97575 = g_47290; ({ const Value t97576[] = {Value(3379.0)}; invoke(t97575, NM(2589), SITE(63971), t97576, uint32_t(1)); }); })); }));
(void)({ Value t97579; t97579 = ({ const Value t97582 = ({ const Value t97580 = g_47290; ({ const Value t97581[] = {TX(6439)}; invoke(t97580, NM(2587), SITE(63972), t97581, uint32_t(1)); }); }); if (t97582.none()) goto L97578; invoke(t97582, NM(2590), SITE(63973), nullptr, uint32_t(0)); }); L97578: t97579; });
}
 catch (Thrown& t97566) { (void)t97566; 
(void)(gl_47280 = TX(203));
} }
(void)({ const Value t97583 = self; ({ const Value t97584[] = {TX(2750), made(SHAPE(1204), {get(global(NM(2423), SITE(63974)), NM(2594), SITE(63975)), global(NM(9), SITE(63976)), global(NM(10), SITE(63977)), global(NM(1112), SITE(63978)), get(global(NM(2423), SITE(63979)), NM(2595), SITE(63980)), gl_47280, get(global(NM(2423), SITE(63981)), NM(2596), SITE(63982))})}; invoke(t97583, NM(2035), SITE(63983), t97584, uint32_t(2)); }); });
(void)({ const Value t97590 = ({ const Value t97588 = ({ const Value t97586 = ({ const Value t97585[] = {TX(6440)}; call(global(NM(1208), SITE(63984)), undefined, t97585, uint32_t(1)); }); ({ const Value t97587[] = {Value(function(w6906, "", 1, {}, 2))}; invoke(t97586, NM(1219), SITE(63985), t97587, uint32_t(1)); }); }); ({ const Value t97589[] = {Value(function(w6907, "", 1, {self}, 2))}; invoke(t97588, NM(1219), SITE(63986), t97589, uint32_t(1)); }); }); ({ const Value t97591[] = {Value(function(w6908, "", 0, {}, 2))}; invoke(t97590, NM(2597), SITE(63987), t97591, uint32_t(1)); }); });
return undefined;
}
// usual 8545
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value land_47508 = c[0]; Value R3_47509 = c[1]; Value road6_47510 = c[2]; 
Value q2_47511 = ({ const Value t98223[] = {land_47508, R3_47509, road6_47510}; call(G.wantOf_250, undefined, t98223, uint32_t(3)); });
for (Keys t98224(q2_47511); t98224.next();) { Value k_47512 = t98224.now();
if (truthy(({ const bool t98225 = less(element(q2_47511, k_47512), Value(1.0), 3); !t98225 ? Value(t98225) : element(G.SHAPES_233, k_47512); }))) {
return ((equal(road6_47510, TX(52)) && equal(k_47512, TX(6455))) ? TX(2113) : k_47512);
}
}
return ((equal(road6_47510, TX(52)) && equal(get(land_47508, NM(49), SITE(64513)), TX(55))) ? TX(3614) : ({ const Value t98226 = element(G.USUAL_243, road6_47510); truthy(t98226) ? t98226 : TX(3614); }));
}
// begins 9269
Value w7030(const Call& c) { (void)c;     Value t_47954 = c[0]; Value l_47955 = c[1]; Value e_47956 = c[2]; 
Value a2_47957 = add(get(t_47954, NM(77), SITE(65202)), e_47956);
for (Walk t99047(l_47955); t99047.next();) { Value q2_47958 = t99047.now();
if ((((!equal(q2_47958, t_47954) && equal(get(q2_47958, NM(56), SITE(65203)), TX(52))) && !truthy(get(q2_47958, NM(94), SITE(65204)))) && ({ Value t99048 = get(q2_47958, NM(77), SITE(65205)); less(t99048, get(t_47954, NM(77), SITE(65206)), 0); }))) {
(void)(a2_47957 = Value(({ Value t99049 = a2_47957; Jmax(num(t99049), (num(get(q2_47958, NM(75), SITE(65207))) - num(e_47956))); })));
}
}
return a2_47957;
}
// scale 11075
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48241 = c[0]; Value b_48242 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * num(a2_48241))));
(void)(G.ky_417 = Value((num(G.ky_417) * num(b_48242))));
(void)({ const Value t99453 = get(G.P2_406, NM(155), SITE(65471)); ({ const Value t99454[] = {self, a2_48241, b_48242}; invoke(t99453, NM(226), SITE(65472), t99454, uint32_t(3)); }); });
return undefined;
}
// fillRect 11082
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48243 = c[0]; Value y_48244 = c[1]; Value w_48245 = c[2]; Value h4_48246 = c[3]; 
(void)({ const Value t99455 = get(G.P2_406, NM(44), SITE(65473)); ({ const Value t99456[] = {self, x_48243, y_48244, w_48245, h4_48246}; invoke(t99455, NM(226), SITE(65474), t99456, uint32_t(5)); }); });
if (truthy(({ const double t99457 = G.off_414; truthy(t99457) ? Value(t99457) : Value((((num(h4_48246) * num(G.ky_417)) < 6.0) && ((num(h4_48246) * num(G.ky_417)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48247 = G.x0_409; Value b_48248 = G.y0_410; Value d_48249 = G.x1_411; Value e_48250 = G.y1_412;
(void)(G.x0_409 = Value(Jmin(num(x_48243), num(add(x_48243, w_48245)))));
(void)(G.y0_410 = Value(Jmin(num(y_48244), num(add(y_48244, h4_48246)))));
(void)(G.x1_411 = add(G.x0_409, Value(std::fabs(num(w_48245)))));
(void)(G.y1_412 = add(G.y0_410, Value(std::fabs(num(h4_48246)))));
(void)f166(true);
(void)(G.x0_409 = a2_48247);
(void)(G.y0_410 = b_48248);
(void)(G.x1_411 = d_48249);
(void)(G.y1_412 = e_48250);
return undefined;
}
// share 16854
Value w7542(const Call& c) { (void)c;   const Value C5_51162 = c.fn->held_()[0]; const Value sd_51127 = c.fn->held_()[1]; const Value K_51118 = c.fn->held_()[2]; const Value k_51161 = c.fn->held_()[3];  Value X_51163 = c[0]; Value zz_51164 = c[1]; 
return Value(({ Value t107487 = ({ const Value t107483 = C5_51162; ({ const Value t107484[] = {sd_51127, X_51163, zz_51164}; invoke(t107483, NM(60), SITE(70815), t107484, uint32_t(3)); }); }); (num(t107487) * num(({ const Value t107485 = get(K_51118, NM(119), SITE(70816)); ({ const Value t107486[] = {X_51163, Value(function(w7543, "", 1, {k_51161}, 2))}; invoke(t107485, NM(302), SITE(70817), t107486, uint32_t(2)); }); }))); }));
}
// species 18815
Value w7680(const Call& c) { (void)c;     Value r_51844 = c[0]; 
return (less(r_51844, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 20143
Value w7716(const Call& c) { (void)c;     Value x_51924 = c[0]; 
return listed({x_51924, Value(1.3), x_51924, Value(3.66), Value(0.13), TX(5865)});
}
// canoe 20293
Value w7731(const Call& c) { (void)c;     Value c2_51973 = c[0]; Value a2_51974 = c[1]; Value b_51975 = c[2]; Value y_51976 = c[3]; 
(void)({ const Value t109368 = c2_51973; ({ const Value t109369[] = {Value((num(a2_51974) - 0.7)), add(y_51976, Value(0.42))}; invoke(t109368, NM(166), SITE(71971), t109369, uint32_t(2)); }); });
(void)({ const Value t109370 = c2_51973; ({ const Value t109371[] = {Value((num(add(a2_51974, b_51975)) / 2.0)), Value((num(y_51976) - 0.12)), add(b_51975, Value(0.8)), add(y_51976, Value(0.42))}; invoke(t109370, NM(212), SITE(71972), t109371, uint32_t(4)); }); });
(void)({ const Value t109372 = c2_51973; ({ const Value t109373[] = {Value((num(add(a2_51974, b_51975)) / 2.0)), add(y_51976, Value(0.3)), Value((num(a2_51974) - 0.7)), add(y_51976, Value(0.42))}; invoke(t109372, NM(212), SITE(71973), t109373, uint32_t(4)); }); });
return Value(true);
}
// constructor 20823
Value w7743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51999 = c[0]; 
(void)({ const Value t109400 = traffic_51999; set(self, NM(830), t109400, SITE(71988)); t109400; });
(void)({ const Value t109401 = get(get(traffic_51999, NM(830), SITE(71989)), NM(2684), SITE(71990)); set(self, NM(1154), t109401, SITE(71991)); t109401; });
(void)({ const Value t109402 = TX(2); set(self, NM(1271), t109402, SITE(71992)); t109402; });
(void)({ const double t109403 = 0.0; set(self, NM(2103), Value(t109403), SITE(71993)); t109403; });
(void)({ const double t109404 = 0.0; set(self, NM(2012), Value(t109404), SITE(71994)); t109404; });
(void)({ const double t109405 = 0.0; set(self, NM(2191), Value(t109405), SITE(71995)); t109405; });
(void)({ const double t109406 = 0.0; set(self, NM(499), Value(t109406), SITE(71996)); t109406; });
(void)({ const Value t109407 = Value(array()); set(self, NM(1947), t109407, SITE(71997)); t109407; });
(void)({ const Value t109408 = Value(object()); set(self, NM(2278), t109408, SITE(71998)); t109408; });
(void)({ const Value t109411 = ({ const Value t109410 = ({ const Value t109409 = null; set(self, NM(2685), t109409, SITE(71999)); t109409; }); set(self, NM(2686), t109410, SITE(72000)); t109410; }); set(self, NM(2687), t109411, SITE(72001)); t109411; });
return self;
}
// between 22905
Value w7947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53003 = c[0]; Value rel_53004 = c[1]; Value g_53005 = c[2]; 
Value T4_53006 = get(self, NM(830), SITE(74657)); double at14_53007 = Jmax((-0.82), num(({ const Value t111965 = T4_53006; ({ const Value t111966[] = {o_53003}; invoke(t111965, NM(419), SITE(74658), t111966, uint32_t(1)); }); }))); Value E2_53008 = ({ const Value t111967 = get(self, NM(601), SITE(74659)); ({ const Value t111968[] = {o_53003, Value(1.0)}; invoke(t111967, NM(1305), SITE(74660), t111968, uint32_t(2)); }); }); double z_53009 = ({ double t111969 = G.OURS_230; (t111969 + (G.LANE_229 * at14_53007)); }); double far7_53010 = Jmin((num(add(get(E2_53008, NM(624), SITE(74661)), Value(0.2))) - 0.95), (z_53009 + 6.0)); Value gap3_53011 = made(SHAPE(1347), {o_53003, get(self, NM(519), SITE(74662)), ({ Value t111974 = get(self, NM(519), SITE(74663)); add(t111974, ({ const Value t111970[] = {Value(({ double t111973 = ({ double t111972 = ({ double t111971 = (less(get(get(T4_53006, NM(467), SITE(74664)), NM(115), SITE(74665)), Value(1.5), 0) ? ((z_53009 + far7_53010) / 2.0) : (z_53009 + 2.4)); (t111971 - G.OURS_230); }); (t111972 / G.LANE_229); }); (t111973 - num(get(self, NM(519), SITE(74666)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t111970, uint32_t(3)); })); }), add(({ Value t111976 = get(T4_53006, NM(123), SITE(74667)); add(t111976, Value((num(add(({ Value t111975 = add(g_53005, get(o_53003, NM(58), SITE(74668))); add(t111975, get(T4_53006, NM(58), SITE(74669))); }), Value(4.0))) / Jmax(3.0, num(rel_53004))))); }), Value(0.3))});
(void)({ const Value t111977 = gap3_53011; set(self, NM(303), t111977, SITE(74670)); t111977; });
(void)({ const double t111978 = at14_53007; set(o_53003, NM(2731), Value(t111978), SITE(74671)); t111978; });
(void)({ const Value t111979 = get(T4_53006, NM(833), SITE(74672)); ({ const Value t111980[] = {o_53003, Value(at14_53007), Value(({ Value t111981 = get(gap3_53011, NM(871), SITE(74673)); (num(t111981) - num(get(T4_53006, NM(123), SITE(74674)))); })), Value(true)}; invoke(t111979, NM(1994), SITE(74675), t111980, uint32_t(4)); }); });
(void)({ const double t111982 = 0.0; set(o_53003, NM(1920), Value(t111982), SITE(74676)); t111982; });
({ const Value t111983 = get(self, NM(2278), SITE(74677)); const Value t111985 = get(t111983, NM(303), SITE(74678)); const double t111986 = (num(t111985) + 1.0); set(t111983, NM(303), Value(t111986), SITE(74679)); t111986; });
(void)({ const double t111987 = 1.0; set(self, NM(2217), Value(t111987), SITE(74680)); t111987; });
(void)({ const Value t111988 = TX(1434); set(self, NM(1271), t111988, SITE(74681)); t111988; });
(void)({ const Value t111989 = self; ({ const Value t111990[] = {o_53003, Value(G.LONG_751), TX(6675), Value(0.05)}; invoke(t111989, NM(2112), SITE(74682), t111990, uint32_t(4)); }); });
if (less(get(get(T4_53006, NM(467), SITE(74683)), NM(115), SITE(74684)), Value(1.5), 0)) {
{
for (Walk t111991(get(T4_53006, NM(183), SITE(74685))); t111991.next();) { Value e_53012 = t111991.now();
if ((((less(get(e_53012, NM(114), SITE(74686)), Value(0.0), 0) && !truthy(get(e_53012, NM(523), SITE(74687)))) && ({ Value t111992 = get(e_53012, NM(77), SITE(74688)); less(t111992, Value((num(get(T4_53006, NM(77), SITE(74689))) - 10.0)), 1); })) && ({ double t111997 = ({ Value t111993 = get(e_53012, NM(77), SITE(74690)); (num(t111993) - num(get(T4_53006, NM(77), SITE(74691)))); }); (t111997 < ({ Value t111996 = ({ Value t111994 = get(T4_53006, NM(167), SITE(74692)); add(t111994, get(e_53012, NM(167), SITE(74693))); }); (num(t111996) * (({ Value t111995 = get(gap3_53011, NM(871), SITE(74694)); (num(t111995) - num(get(T4_53006, NM(123), SITE(74695)))); }) + 0.5)); })); }))) {
(void)({ const Value t111998 = get(T4_53006, NM(833), SITE(74696)); ({ const Value t111999[] = {e_53012, Value((-0.32)), Value((({ Value t112000 = get(gap3_53011, NM(871), SITE(74697)); (num(t112000) - num(get(T4_53006, NM(123), SITE(74698)))); }) + 0.3)), Value(true)}; invoke(t111998, NM(1994), SITE(74699), t111999, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// add 23518
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53283 = c[0]; Value dir_53284 = c[1]; Value p_53285 = c[2]; Value lane3_53286 = c[3]; Value art2_53287 = c[4]; Value who4_53288 = c[5]; Value prep_53289 = c[6]; 
const Value t112929 = listOf(({ const Value t112928 = who4_53288; truthy(t112928) ? t112928 : ({ const Value t112926 = self; ({ const Value t112927[] = {p_53285}; invoke(t112926, NM(919), SITE(75698), t112927, uint32_t(1)); }); }); })); Value k0_53290 = element(t112929, 0.0); Value f3_53291 = element(t112929, 2.0); Value load_53292 = element(t112929, 3.0); Value own8_53293 = ({ const Value t112931 = ({ const bool t112930 = equal(Value(kindOf(k0_53290)), TX(1754)); !t112930 ? Value(t112930) : art2_53287; }); !truthy(t112931) ? t112931 : element(get(art2_53287, NM(1397), SITE(75699)), k0_53290); }); Value k_53294 = (truthy(own8_53293) ? k0_53290 : (equal(Value(kindOf(k0_53290)), TX(1754)) ? element(G.PLAIN2_821, k0_53290) : k0_53290)); Value rear2_53295 = (equal(k_53294, TX(2572)) ? element(({ const Value t112932[] = {({ const Value t112933 = get(get(self, NM(830), SITE(75700)), NM(2793), SITE(75701)); truthy(t112933) ? t112933 : G.TRAILERS_830; }), ({ const Value t112934 = self; invoke(t112934, NM(1269), SITE(75702), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112932, uint32_t(2)); }), 0.0) : (equal(k_53294, TX(313)) ? ({ Value t112936 = listed({TX(2058), TX(6681), TX(2056), TX(6682)}); element(t112936, double(i32((num(({ const Value t112935 = self; invoke(t112935, NM(1269), SITE(75703), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_53296 = (truthy(own8_53293) ? lengthOf(own8_53293, SITE(75704)) : get(f470(k_53294, rear2_53295), NM(58), SITE(75705))); bool slow5_53297 = ((equal(k_53294, TX(1969)) || equal(k_53294, TX(1798))) || equal(k_53294, TX(1799))); bool lit6_53298 = less(get(self, NM(203), SITE(75706)), Value(0.3), 1); bool wet7_53299 = (less(get(p_53285, NM(103), SITE(75707)), Value(0.3), 1) || less(get(p_53285, NM(104), SITE(75708)), Value(2.0), 0)); bool moto2_53300 = equal(get(p_53285, NM(412), SITE(75709)), TX(174)); Value q__53301 = ({ const Value t112937 = get(self, NM(4), SITE(75710)); ({ const Value t112938[] = {s2_53283}; invoke(t112937, NM(116), SITE(75711), t112938, uint32_t(1)); }); }); Value N8_53302 = ({ const Value t112939[] = {q__53301, dir_53284}; call(G.lanesOf_241, undefined, t112939, uint32_t(2)); });
if (((slow5_53297 && moto2_53300) || (equal(k_53294, TX(1969)) && (wet7_53299 || (lit6_53298 && less(({ const Value t112940 = self; invoke(t112940, NM(1269), SITE(75712), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_53303 = get(get(self, NM(830), SITE(75713)), NM(267), SITE(75714)); Value q0_53304 = ({ const Value t112944 = ({ Value t112942; t112942 = ({ const Value t112943 = get(get(self, NM(830), SITE(75715)), NM(1021), SITE(75716)); if (t112943.none()) goto L112941; element(t112943, k_53294); }); L112941: t112942; }); truthy(t112944) ? t112944 : element(G.COAT_762, k_53294); }); Value paint4_53305 = (truthy(({ const Value t112950 = global(NM(154), SITE(75721)); ({ const Value t112951[] = {q0_53304}; invoke(t112950, NM(1467), SITE(75722), t112951, uint32_t(1)); }); })) ? element(q0_53304, double(i32(({ Value t112946 = ({ const Value t112945 = self; invoke(t112945, NM(1269), SITE(75717), nullptr, uint32_t(0)); }); (num(t112946) * num(lengthOf(q0_53304, SITE(75718)))); })) | i32(0.0))) : ({ const Value t112949 = q0_53304; truthy(t112949) ? t112949 : element(c2_53303, double(i32(({ Value t112948 = ({ const Value t112947 = self; invoke(t112947, NM(1269), SITE(75719), nullptr, uint32_t(0)); }); (num(t112948) * num(lengthOf(c2_53303, SITE(75720)))); })) | i32(0.0))); })); Value o_53306 = made(SHAPE(1352), {k_53294, rear2_53295, Value(!!truthy(own8_53293)), dir_53284, s2_53283, len2_53296, Value((num(f3_53291) * (1.0 + ((slow5_53297 ? 0.1 : 0.13) * (num(({ const Value t112952 = self; invoke(t112952, NM(1269), SITE(75723), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_53286, paint4_53305, (equal(k_53294, TX(313)) ? TX(273) : element(c2_53303, double(i32(({ Value t112954 = ({ const Value t112953 = self; invoke(t112953, NM(1269), SITE(75724), nullptr, uint32_t(0)); }); (num(t112954) * num(lengthOf(c2_53303, SITE(75725)))); })) | i32(0.0)))), (truthy(({ const Value t112959 = ({ const Value t112957 = ({ const Value t112955 = G.CAMP_761; ({ const Value t112956[] = {k_53294}; invoke(t112955, NM(57), SITE(75726), t112956, uint32_t(1)); }); }); !truthy(t112957) ? t112957 : get(get(self, NM(830), SITE(75727)), NM(1076), SITE(75728)); }); !truthy(t112959) ? t112959 : Value(less(({ const Value t112958 = self; invoke(t112958, NM(1269), SITE(75729), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6683) : null), ({ const Value t112960 = G.CAMP_761; ({ const Value t112961[] = {k_53294}; invoke(t112960, NM(57), SITE(75730), t112961, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t112962 = self; invoke(t112962, NM(1269), SITE(75731), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(75732)), Value(0.0), null, Value(0.0), Value((num(({ const Value t112963 = self; invoke(t112963, NM(1269), SITE(75733), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__53301, Value(0.0)});
(void)({ Value t112964 = get(self, NM(830), SITE(75734)); f500(o_53306, k0_53290, t112964, get(self, NM(544), SITE(75735))); });
(void)({ const Value t112966 = ({ const Value t112965 = element(G.VOICE_765, k0_53290); truthy(t112965) ? t112965 : Value(0.0); }); set(o_53306, NM(1357), t112966, SITE(75736)); t112966; });
if (truthy(prep_53289)) {
(void)({ const Value t112967[] = {o_53306}; call(prep_53289, undefined, t112967, uint32_t(1)); });
} else {
if (truthy(({ const Value t112968 = self; ({ const Value t112969[] = {o_53306}; invoke(t112968, NM(2794), SITE(75737), t112969, uint32_t(1)); }); }))) {
{
{ double n3_53308 = 0.0;
for (; truthy(({ const bool t112973 = ((n3_53308 < 6.0) && !truthy(own8_53293)); !t112973 ? Value(t112973) : ({ const Value t112971 = self; ({ const Value t112972[] = {o_53306}; invoke(t112971, NM(2794), SITE(75738), t112972, uint32_t(1)); }); }); })); (n3_53308 = (n3_53308 + 1.0))) {
(void)({ const Value t112981 = ({ Value t112980 = (truthy(({ const Value t112974 = global(NM(154), SITE(75739)); ({ const Value t112975[] = {q0_53304}; invoke(t112974, NM(1467), SITE(75740), t112975, uint32_t(1)); }); })) ? q0_53304 : c2_53303); element(t112980, double(i32(({ Value t112979 = ({ const Value t112976 = self; invoke(t112976, NM(1269), SITE(75741), nullptr, uint32_t(0)); }); (num(t112979) * num(lengthOf((truthy(({ const Value t112977 = global(NM(154), SITE(75742)); ({ const Value t112978[] = {q0_53304}; invoke(t112977, NM(1467), SITE(75743), t112978, uint32_t(1)); }); })) ? q0_53304 : c2_53303), SITE(75744)))); })) | i32(0.0))); }); set(o_53306, NM(267), t112981, SITE(75745)); t112981; });
} }
if (truthy(({ const Value t112985 = ({ const Value t112982 = own8_53293; truthy(t112982) ? t112982 : Value(less(len2_53296, Value(5.6), 1)); }); !truthy(t112985) ? t112985 : ({ const Value t112983 = self; ({ const Value t112984[] = {o_53306}; invoke(t112983, NM(2794), SITE(75746), t112984, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_53307 = ({ const Value t112991 = load_53292; truthy(t112991) ? t112991 : (equal(Value(kindOf(get(get(self, NM(830), SITE(75752)), NM(1437), SITE(75753)))), TX(111)) ? ({ const Value t112986 = get(self, NM(830), SITE(75747)); ({ const Value t112987[] = {k_53294, get(self, NM(939), SITE(75748))}; invoke(t112986, NM(1437), SITE(75749), t112987, uint32_t(2)); }); }) : ({ Value t112989; t112989 = ({ const Value t112990 = get(get(self, NM(830), SITE(75750)), NM(1437), SITE(75751)); if (t112990.none()) goto L112988; element(t112990, k_53294); }); L112988: t112989; })); });
if (truthy(({ const Value t112994 = L3_53307; !truthy(t112994) ? t112994 : Value(({ Value t112993 = ({ const Value t112992 = self; invoke(t112992, NM(1269), SITE(75754), nullptr, uint32_t(0)); }); less(t112993, element(L3_53307, 1.0), 0); })); }))) {
(void)({ const Value t112997 = element(({ const Value t112995[] = {element(L3_53307, 0.0), ({ const Value t112996 = self; invoke(t112996, NM(1269), SITE(75755), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112995, uint32_t(2)); }), 0.0); set(o_53306, NM(570), t112997, SITE(75756)); t112997; });
}
(void)({ const Value t113000 = ({ const Value t112998 = self; ({ const Value t112999[] = {o_53306, s2_53283}; invoke(t112998, NM(2748), SITE(75757), t112999, uint32_t(2)); }); }); set(o_53306, NM(167), t113000, SITE(75758)); t113000; });
for (Walk t113001(({ const Value t113005 = ({ Value t113003; t113003 = ({ const Value t113004 = get(self, NM(72), SITE(75759)); if (t113004.none()) goto L113002; get(t113004, NM(183), SITE(75760)); }); L113002: t113003; }); truthy(t113005) ? t113005 : Value(array()); })); t113001.next();) { Value i_53309 = t113001.now();
{
double x_53310 = ((num(get(i_53309, NM(77), SITE(75761))) - num(s2_53283)) * num(dir_53284));
if (truthy(({ const bool t113012 = ((x_53310 > 0.0) && (x_53310 < ((({ Value t113006 = get(o_53306, NM(167), SITE(75762)); (num(t113006) * num(get(o_53306, NM(167), SITE(75763)))); }) / 4.0) + 25.0))); !t113012 ? Value(t113012) : ({ Value t113008; t113008 = ({ const Value t113011 = ({ const Value t113009 = get(get(self, NM(72), SITE(75764)), NM(470), SITE(75765)); ({ const Value t113010[] = {get(i_53309, NM(77), SITE(75766))}; invoke(t113009, NM(176), SITE(75767), t113010, uint32_t(1)); }); }); if (t113011.none()) goto L113007; get(t113011, NM(1097), SITE(75768)); }); L113007: t113008; }); }))) {
return null;
}
}
}
if ((((less(N8_53302, Value(2.0), 1) && !truthy(lane3_53286)) && !truthy(get(o_53306, NM(593), SITE(75769)))) && less(({ const Value t113013 = self; invoke(t113013, NM(1269), SITE(75770), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t113014 = (lane3_53286 = Value(1.0)); set(o_53306, NM(519), t113014, SITE(75771)); t113014; });
}
if (less(lane3_53286, N8_53302, 3)) {
(void)({ const Value t113015 = (lane3_53286 = Value((num(N8_53302) - 1.0))); set(o_53306, NM(519), t113015, SITE(75772)); t113015; });
}
(void)({ const Value t113018 = ({ const Value t113016 = self; ({ const Value t113017[] = {o_53306, lane3_53286, q__53301}; invoke(t113016, NM(447), SITE(75773), t113017, uint32_t(3)); }); }); set(o_53306, NM(53), t113018, SITE(75774)); t113018; });
(void)({ const Value t113019 = get(o_53306, NM(167), SITE(75775)); set(o_53306, NM(2314), t113019, SITE(75776)); t113019; });
if (!truthy(({ const Value t113020 = self; ({ const Value t113021[] = {o_53306}; invoke(t113020, NM(2750), SITE(75777), t113021, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t113022 = less(N8_53302, Value(2.0), 0); t113022 ? Value(t113022) : lane3_53286; }))) {
return null;
}
(void)({ const double t113023 = 1.0; set(o_53306, NM(519), Value(t113023), SITE(75778)); t113023; });
(void)({ const Value t113026 = ({ const Value t113024 = self; ({ const Value t113025[] = {o_53306, Value(1.0), q__53301}; invoke(t113024, NM(447), SITE(75779), t113025, uint32_t(3)); }); }); set(o_53306, NM(53), t113026, SITE(75780)); t113026; });
if (!truthy(({ const Value t113027 = self; ({ const Value t113028[] = {o_53306}; invoke(t113027, NM(2750), SITE(75781), t113028, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t113029 = get(self, NM(183), SITE(75782)); ({ const Value t113030[] = {o_53306}; invoke(t113029, NM(2), SITE(75783), t113030, uint32_t(1)); }); });
return o_53306;
}
// lim 24836
Value w8037(const Call& c) { (void)c;     Value x_53719 = c[0]; Value t114538 = c[1]; if (t114538.undef()) t114538 = Value(0.0); Value a2_53720 = t114538; Value t114539 = c[2]; if (t114539.undef()) t114539 = Value(1.0); Value b_53721 = t114539; 
return (less(x_53719, a2_53720, 0) ? a2_53720 : (less(x_53719, b_53721, 1) ? b_53721 : x_53719));
}
// sitdrink 24911
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53778 = c[0]; 
Value u_53779 = ({ const Value t114626[] = {t_53778, Value(6.0), Value(1.4)}; call(G.tog_857, undefined, t114626, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.0), ({ const Value t114627[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53779}; call(G.mid2_858, undefined, t114627, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53779)))});
}
// shove 24985
Value w8109(const Call& c) { (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// function 31421
Value w8456(const Call& c) { (void)c;   const Value S37_54979 = c.fn->held_()[0]; const Value who4_54980 = c.fn->held_()[1]; const Value from3_54982 = c.fn->held_()[2]; const Value gap3_54983 = c.fn->held_()[3];  Value __54984 = c[0]; Value i_54985 = c[1]; 
Value a2_54986 = ({ const Value t117939 = S37_54979; ({ const Value t117940[] = {(truthy(({ const Value t117944 = global(NM(154), SITE(80152)); ({ const Value t117945[] = {who4_54980}; invoke(t117944, NM(1467), SITE(80153), t117945, uint32_t(1)); }); })) ? ({ const Value t117941 = S37_54979; ({ const Value t117942[] = {who4_54980}; invoke(t117941, NM(919), SITE(80151), t117942, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54980)), TX(111)) ? ({ const Value t117943[] = {S37_54979, i_54985}; call(who4_54980, undefined, t117943, uint32_t(2)); }) : who4_54980)), from3_54982}; invoke(t117939, NM(920), SITE(80154), t117940, uint32_t(2)); }); });
(void)({ const Value t117946 = a2_54986; const Value t117948 = get(t117946, NM(7), SITE(80155)); const double t117949 = (num(t117948) - ((num(get(a2_54986, NM(114), SITE(80156))) * num(i_54985)) * num(gap3_54983))); set(t117946, NM(7), Value(t117949), SITE(80157)); t117949; });
return a2_54986;
}
// function 35649
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55130 = c[0]; 
Value s2_55131 = ({ const Value t118730 = S37_55130; ({ const Value t118731[] = {TX(12), TX(9)}; invoke(t118730, NM(919), SITE(80741), t118731, uint32_t(2)); }); }); Value a2_55132 = ({ const Value t118732 = S37_55130; ({ const Value t118733[] = {({ const Value t118734 = S37_55130; ({ const Value t118735[] = {TX(672), TX(886), TX(718)}; invoke(t118734, NM(919), SITE(80742), t118735, uint32_t(3)); }); }), s2_55131}; invoke(t118732, NM(920), SITE(80743), t118733, uint32_t(2)); }); });
(void)({ const double t118736 = 1.0; set(a2_55132, NM(141), Value(t118736), SITE(80744)); t118736; });
(void)({ const double t118737 = 1.0; set(a2_55132, NM(140), Value(t118737), SITE(80745)); t118737; });
(void)({ const Value t118740 = ({ const Value t118738 = S37_55130; ({ const Value t118739[] = {TX(962), TX(963), TX(2190)}; invoke(t118738, NM(919), SITE(80746), t118739, uint32_t(3)); }); }); set(a2_55132, NM(130), t118740, SITE(80747)); t118740; });
(void)({ const Value t118741 = S37_55130; ({ const Value t118742[] = {TX(1162), Value((-26.0)), a2_55132}; invoke(t118741, NM(902), SITE(80748), t118742, uint32_t(3)); }); });
if (truthy(({ const Value t118743 = S37_55130; ({ const Value t118744[] = {Value(0.5)}; invoke(t118743, NM(221), SITE(80749), t118744, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118745 = a2_55132; ({ const Value t118746[] = {get(S37_55130, NM(7), SITE(80750)), get(S37_55130, NM(108), SITE(80751)), made(SHAPE(181), {Value(2.8)})}; invoke(t118745, NM(918), SITE(80752), t118746, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118747 = a2_55132; ({ const Value t118748[] = {({ const Value t118749 = S37_55130; ({ const Value t118750[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118749, NM(919), SITE(80753), t118750, uint32_t(4)); }); }), ({ const Value t118751 = S37_55130; ({ const Value t118752[] = {Value(3.0), Value(6.0)}; invoke(t118751, NM(115), SITE(80754), t118752, uint32_t(2)); }); })}; invoke(t118747, NM(922), SITE(80755), t118748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118753 = a2_55132; ({ const Value t118754[] = {TX(762), Value(3.0)}; invoke(t118753, NM(922), SITE(80756), t118754, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118755 = a2_55132; ({ const Value t118756[] = {Value((equal(s2_55131, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118755, NM(924), SITE(80757), t118756, uint32_t(2)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 37121
static Sleeper g8592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55396 = c[0]; 
const Value t120361 = self; needObject(t120361); Value S37_55397 = get(t120361, NM(601), SITE(81904)); Value D9_55398 = get(get(get(self, NM(873), SITE(81905)), NM(929), SITE(81906)), NM(861), SITE(81907)); Value X_55399 = add(D9_55398, Value(((Jmod(num(get(self, NM(49), SITE(81908))), 3.0) - 1.0) * 0.22))); Value step4_55400 = Value(function(w8593, "step4", 2, {}, 0)); Value R3_55401 = get(get(self, NM(873), SITE(81909)), NM(419), SITE(81910));
if (!truthy(into2_55396)) {
{
(void)({ const bool t120362 = false; set(self, NM(431), Value(t120362), SITE(81911)); t120362; });
(void)({ const double t120363 = 1.0; set(self, NM(977), Value(t120363), SITE(81912)); t120363; });
(void)({ const Value t120364 = X_55399; set(self, NM(7), t120364, SITE(81913)); t120364; });
(void)({ const double t120365 = 25.5; set(self, NM(108), Value(t120365), SITE(81914)); t120365; });
(void)({ const Value t120366 = self; invoke(t120366, NM(523), SITE(81915), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120367 = S37_55397; ({ const Value t120368[] = {Value(2.6)}; invoke(t120367, NM(856), SITE(81916), t120368, uint32_t(1)); }); })});
}
}
(void)({ const double t120369 = 2.0; set(self, NM(977), Value(t120369), SITE(81917)); t120369; });
(void)(co_await Each{({ const Value t120370 = S37_55397; ({ const Value t120371[] = {Value(function(w8594, "", 0, {R3_55401}, 2)), Value(4.0)}; invoke(t120370, NM(935), SITE(81918), t120371, uint32_t(2)); }); })});
if (truthy(into2_55396)) {
{
(void)(co_await Each{({ const Value t120372[] = {self, Value(25.5)}; call(step4_55400, undefined, t120372, uint32_t(2)); })});
(void)({ const double t120373 = 1.0; set(self, NM(977), Value(t120373), SITE(81919)); t120373; });
(void)({ const Value t120374 = X_55399; set(self, NM(7), t120374, SITE(81920)); t120374; });
(void)({ const double t120375 = 1.0; set(self, NM(114), Value(t120375), SITE(81921)); t120375; });
(void)(co_await Each{({ const Value t120376 = S37_55397; ({ const Value t120377[] = {Value(function(w8595, "", 0, {R3_55401}, 2)), Value(6.0)}; invoke(t120376, NM(935), SITE(81922), t120377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120378 = S37_55397; ({ const Value t120379[] = {Value(2.6)}; invoke(t120378, NM(856), SITE(81923), t120379, uint32_t(1)); }); })});
(void)({ const bool t120380 = true; set(self, NM(431), Value(t120380), SITE(81924)); t120380; });
(void)({ const Value t120381 = D9_55398; set(self, NM(7), t120381, SITE(81925)); t120381; });
(void)({ const Value t120382 = get(G.IN_1051, NM(359), SITE(81926)); set(self, NM(108), t120382, SITE(81927)); t120382; });
}
} else {
(void)(co_await Each{({ const Value t120383[] = {self, Value(24.35)}; call(step4_55400, undefined, t120383, uint32_t(2)); })});
}
(void)({ const double t120384 = 0.0; set(self, NM(977), Value(t120384), SITE(81928)); t120384; });
co_return undefined;
}
Value w8592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 37946
Value f8717(Value g_55792, Value u_55793, Value w_55794, Value P14_55790) { Globals& G = *now_; 
return ({ const Value t121664[] = {g_55792, add(u_55793, P14_55790), w_55794, Value(((num(({ const Value t121665[] = {g_55792}; call(G.width_1013, undefined, t121665, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55792, NM(855), SITE(83130)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1180, undefined, t121664, uint32_t(5)); });
}
// box 38128
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value line8_55904 = c.fn->held_()[4]; const Value x_55901 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value u_55911 = c[0]; Value v_55912 = c[1]; Value w_55913 = c[2]; Value h4_55914 = c[3]; Value col_55915 = c[4]; Value t121927 = c[5]; if (t121927.undef()) t121927 = Value(true); Value ink_55916 = t121927; 
(void)({ const Value t121928 = c2_55905; invoke(t121928, NM(159), SITE(83335), nullptr, uint32_t(0)); });
(void)({ const Value t121929 = c2_55905; ({ const Value t121930[] = {({ const Value t121931[] = {f8752(u_55911, x_55901, m3_55903, d_55906), f8752(add(u_55911, w_55913), x_55901, m3_55903, d_55906)}; call(G.min8_1162, undefined, t121931, uint32_t(2)); }), Value(f8753(add(v_55912, h4_55914), y_55902, m3_55903)), Value((num(({ const Value t121932[] = {w_55913}; call(G.abs7_1164, undefined, t121932, uint32_t(1)); })) * num(m3_55903))), Value((num(h4_55914) * num(m3_55903)))}; invoke(t121929, NM(214), SITE(83336), t121930, uint32_t(4)); }); });
(void)({ const Value t121933 = col_55915; set(c2_55905, NM(25), t121933, SITE(83337)); t121933; });
(void)({ const Value t121934 = c2_55905; invoke(t121934, NM(161), SITE(83338), nullptr, uint32_t(0)); });
if (truthy(ink_55916)) {
{
(void)({ const Value t121935 = line8_55904; set(c2_55905, NM(158), t121935, SITE(83339)); t121935; });
(void)({ const double t121936 = 0.8; set(c2_55905, NM(162), Value(t121936), SITE(83340)); t121936; });
(void)({ const Value t121937 = c2_55905; invoke(t121937, NM(163), SITE(83341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skateboard 38418
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56293 = c[0]; Value a2_56294 = c[1]; Value x_56295 = c[2]; Value y_56296 = c[3]; Value m3_56297 = c[4]; Value t_56298 = c[5]; 
Value P14_56299 = ({ const Value t122420[] = {K_56293, a2_56294, x_56295, y_56296, m3_56297}; call(G.pen2_1186, undefined, t122420, uint32_t(5)); });
(void)({ const Value t122421 = P14_56299; ({ const Value t122422[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122423[] = {TX(430)}; call(t_56298, undefined, t122423, uint32_t(1)); }), Value(0.035)}; invoke(t122421, NM(48), SITE(83560), t122422, uint32_t(3)); }); });
(void)({ const Value t122424 = P14_56299; ({ const Value t122425[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122426[] = {TX(80)}; call(t_56298, undefined, t122426, uint32_t(1)); }), Value(false)}; invoke(t122424, NM(231), SITE(83561), t122425, uint32_t(5)); }); });
(void)({ const Value t122427 = P14_56299; ({ const Value t122428[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122429[] = {TX(80)}; call(t_56298, undefined, t122429, uint32_t(1)); }), Value(false)}; invoke(t122427, NM(231), SITE(83562), t122428, uint32_t(5)); }); });
return undefined;
}
// siren 38501
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56363 = c[0]; Value a2_56364 = c[1]; Value x_56365 = c[2]; Value y_56366 = c[3]; Value m3_56367 = c[4]; 
Value P14_56368 = ({ const Value t122555[] = {K_56363, a2_56364, x_56365, y_56366, m3_56367}; call(G.pen2_1186, undefined, t122555, uint32_t(5)); }); bool b_56369 = (Jmod((num(get(K_56363, NM(123), SITE(83642))) * 3.0), 1.0) < 0.5);
for (Walk t122556(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56369 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122556.next();) { const Value t122557 = listOf(t122556.now()); Value d_56370 = element(t122557, 0.0); Value q2_56371 = element(t122557, 1.0);
{
(void)({ const Value t122558 = P14_56368; ({ const Value t122559[] = {d_56370, ({ const Value t122560 = get(a2_56364, NM(182), SITE(83643)); truthy(t122560) ? t122560 : Value(1.55); }), Value(0.5), ({ const Value t122561 = K_56363; ({ const Value t122562[] = {q2_56371, Value(((less(d_56370, Value(0.0), 1) == b_56369) ? 0.3 : 0.08))}; invoke(t122561, NM(233), SITE(83644), t122562, uint32_t(2)); }); }), Value(false)}; invoke(t122558, NM(231), SITE(83645), t122559, uint32_t(5)); }); });
(void)({ const Value t122563 = P14_56368; ({ const Value t122564[] = {d_56370, ({ const Value t122565 = get(a2_56364, NM(182), SITE(83646)); truthy(t122565) ? t122565 : Value(1.55); }), Value(0.09), ({ const Value t122566 = K_56363; ({ const Value t122567[] = {q2_56371, Value(((less(d_56370, Value(0.0), 1) == b_56369) ? 1.0 : 0.4))}; invoke(t122566, NM(233), SITE(83647), t122567, uint32_t(2)); }); }), Value(false)}; invoke(t122563, NM(231), SITE(83648), t122564, uint32_t(5)); }); });
}
}
return undefined;
}
// bubble 38514
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56379 = c[0]; Value a2_56380 = c[1]; Value x_56381 = c[2]; Value y_56382 = c[3]; Value m3_56383 = c[4]; 
Value P14_56384 = ({ const Value t122576[] = {K_56379, a2_56380, x_56381, y_56382, m3_56383}; call(G.pen2_1186, undefined, t122576, uint32_t(5)); });
{ double i_56385 = 0.0;
for (; (i_56385 < 9.0); (i_56385 = (i_56385 + 1.0))) {
{
Value u_56386 = ({ Value t122578 = get(K_56379, NM(123), SITE(83654)); f58(t122578, 0.22, i_56385, Value(9.0), undefined); });
(void)({ const Value t122579 = get(K_56379, NM(128), SITE(83655)); invoke(t122579, NM(159), SITE(83656), nullptr, uint32_t(0)); });
(void)({ const Value t122580 = get(K_56379, NM(128), SITE(83657)); ({ const Value t122581[] = {({ const Value t122582 = P14_56384; ({ const Value t122583[] = {Value(({ double t122585 = (0.4 + (num(u_56386) * 1.8)); (t122585 + (0.2 * std::sin(({ double t122584 = (num(u_56386) * 7.0); (t122584 + i_56385); })))); }))}; invoke(t122582, NM(83), SITE(83658), t122583, uint32_t(1)); }); }), ({ const Value t122586 = P14_56384; ({ const Value t122587[] = {Value((1.1 + (num(u_56386) * 1.3)))}; invoke(t122586, NM(241), SITE(83659), t122587, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56385, 3.0))) * num(m3_56383))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122580, NM(175), SITE(83660), t122581, uint32_t(5)); }); });
(void)({ Value t122591 = get(K_56379, NM(128), SITE(83662)); ({ const Value t122590 = ({ const Value t122588 = K_56379; ({ const Value t122589[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56386))))}; invoke(t122588, NM(233), SITE(83661), t122589, uint32_t(2)); }); }); set(t122591, NM(158), t122590, SITE(83663)); t122590; }); });
(void)({ const double t122592 = 1.0; set(get(K_56379, NM(128), SITE(83664)), NM(162), Value(t122592), SITE(83665)); t122592; });
(void)({ const Value t122593 = get(K_56379, NM(128), SITE(83666)); invoke(t122593, NM(163), SITE(83667), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lineTo 40075
Value w8886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56762 = c[0]; Value y_56763 = c[1]; 
if (!truthy(get(self, NM(554), SITE(84589)))) {
return ({ const Value t123683 = self; ({ const Value t123684[] = {x_56762, y_56763}; invoke(t123683, NM(166), SITE(84590), t123684, uint32_t(2)); }); });
}
const Value t123685 = listOf(get(self, NM(53), SITE(84591))); Value a2_56764 = element(t123685, 0.0); Value b_56765 = element(t123685, 1.0); double n3_56766 = Jmax(1.0, std::ceil((({ double t123686 = (num(x_56762) - num(a2_56764)); Jhypot(t123686, (num(y_56763) - num(b_56765))); }) / 3.0)));
{ double e_56767 = 1.0;
for (; (e_56767 <= n3_56766); (e_56767 = (e_56767 + 1.0))) {
(void)({ const Value t123688 = get(self, NM(554), SITE(84592)); ({ const Value t123689[] = {listed({add(a2_56764, Value((({ double t123690 = (num(x_56762) - num(a2_56764)); (t123690 * e_56767); }) / n3_56766))), add(b_56765, Value((({ double t123691 = (num(y_56763) - num(b_56765)); (t123691 * e_56767); }) / n3_56766)))})}; invoke(t123688, NM(2), SITE(84593), t123689, uint32_t(1)); }); });
} }
return undefined;
}
// closePath 40103
Value w8890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123713; t123713 = ({ const Value t123714 = get(self, NM(554), SITE(84603)); if (t123714.none()) goto L123712; lengthOf(t123714, SITE(84604)); }); L123712: t123713; }))) {
(void)({ const Value t123715 = get(self, NM(554), SITE(84605)); ({ const Value t123716[] = {({ Arr* t123717 = array(1); spread(t123717, element(get(self, NM(554), SITE(84606)), 0.0)); Value{t123717}; })}; invoke(t123715, NM(2), SITE(84607), t123716, uint32_t(1)); }); });
}
return undefined;
}
// function 44142
Value w8946(const Call& c) { (void)c;     Value p_57043 = c[0]; Value q2_57044 = c[1]; Value from3_57045 = c[2]; Value to_57046 = c[3]; Value H6_57047 = c[4]; 
double n3_57048 = (num(lengthOf(q2_57044, SITE(84818))) - 1.0); Value h4_57049 = ({ const Value t124192 = H6_57047; truthy(t124192) ? t124192 : ({ const Value t124190 = ({ const Value t124188 = q2_57044; ({ const Value t124189[] = {Value(1.0)}; invoke(t124188, NM(211), SITE(84819), t124189, uint32_t(1)); }); }); ({ const Value t124191[] = {Value(function(w8947, "", 2, {q2_57044}, 2))}; invoke(t124190, NM(16), SITE(84820), t124191, uint32_t(1)); }); }); }); Value T4_57050 = Value(object());
for (Walk t124193(listed({TX(2489), TX(5767)})); t124193.next();) { Value k_57053 = t124193.now();
{
Value s2_57054 = ({ const Value t124194 = h4_57049; ({ const Value t124195[] = {Value(function(w8948, "", 2, {q2_57044, k_57053}, 2))}; invoke(t124194, NM(16), SITE(84821), t124195, uint32_t(1)); }); }); Value A3_57055 = listed({Value(0.0)}); Value B12_57056 = listed({Value(1.0)}); Value C5_57057 = listed({Value(1.0)}); Value R3_57058 = listed({Value((2.0 * num(element(s2_57054, 0.0))))});
{ double i_57062 = 1.0;
for (; (i_57062 < n3_57048); (i_57062 = (i_57062 + 1.0))) {
{
(void)({ const Value t124197 = A3_57055; ({ const Value t124198[] = {element(h4_57049, i_57062)}; invoke(t124197, NM(2), SITE(84822), t124198, uint32_t(1)); }); });
(void)({ const Value t124199 = B12_57056; ({ const Value t124200[] = {Value((2.0 * num(({ Value t124201 = element(h4_57049, (i_57062 - 1.0)); add(t124201, element(h4_57049, i_57062)); }))))}; invoke(t124199, NM(2), SITE(84823), t124200, uint32_t(1)); }); });
(void)({ const Value t124202 = C5_57057; ({ const Value t124203[] = {element(h4_57049, (i_57062 - 1.0))}; invoke(t124202, NM(2), SITE(84824), t124203, uint32_t(1)); }); });
(void)({ const Value t124204 = R3_57058; ({ const Value t124205[] = {Value((3.0 * ({ double t124208 = ({ Value t124206 = element(h4_57049, i_57062); (num(t124206) * num(element(s2_57054, (i_57062 - 1.0)))); }); (t124208 + ({ Value t124207 = element(h4_57049, (i_57062 - 1.0)); (num(t124207) * num(element(s2_57054, i_57062))); })); })))}; invoke(t124204, NM(2), SITE(84825), t124205, uint32_t(1)); }); });
}
} }
(void)({ const Value t124209 = A3_57055; ({ const Value t124210[] = {Value(1.0)}; invoke(t124209, NM(2), SITE(84826), t124210, uint32_t(1)); }); });
(void)({ const Value t124211 = B12_57056; ({ const Value t124212[] = {Value(1.0)}; invoke(t124211, NM(2), SITE(84827), t124212, uint32_t(1)); }); });
(void)({ const Value t124213 = C5_57057; ({ const Value t124214[] = {Value(0.0)}; invoke(t124213, NM(2), SITE(84828), t124214, uint32_t(1)); }); });
(void)({ const Value t124215 = R3_57058; ({ const Value t124216[] = {Value((2.0 * num(element(s2_57054, (n3_57048 - 1.0)))))}; invoke(t124215, NM(2), SITE(84829), t124216, uint32_t(1)); }); });
if ((n3_57048 == 1.0)) {
{
(void)({ const Value t124217 = listed({element(s2_57054, 0.0), element(s2_57054, 0.0)}); put(T4_57050, k_57053, t124217); t124217; });
continue;
}
}
if ((n3_57048 > 1.0)) {
{ double i_57063 = 1.0;
for (; (i_57063 <= n3_57048); (i_57063 = (i_57063 + 1.0))) {
{
double w_57064 = ({ Value t124219 = element(A3_57055, i_57063); (num(t124219) / num(element(B12_57056, (i_57063 - 1.0)))); });
(void)({ const Value t124220 = B12_57056; const Value t124221 = Value(i_57063); const Value t124222 = element(t124220, t124221); const double t124223 = (num(t124222) - (w_57064 * num(element(C5_57057, (i_57063 - 1.0))))); put(t124220, t124221, Value(t124223)); t124223; });
(void)({ const Value t124224 = R3_57058; const Value t124225 = Value(i_57063); const Value t124226 = element(t124224, t124225); const double t124227 = (num(t124226) - (w_57064 * num(element(R3_57058, (i_57063 - 1.0))))); put(t124224, t124225, Value(t124227)); t124227; });
}
} }
}
Value t_57059 = ({ const Value t124228 = Value(array()); put(T4_57050, k_57053, t124228); t124228; });
(void)({ const double t124230 = ({ Value t124229 = element(R3_57058, n3_57048); (num(t124229) / num(element(B12_57056, n3_57048))); }); put(t_57059, Value(n3_57048), Value(t124230)); t124230; });
{ double i_57065 = (n3_57048 - 1.0);
for (; (i_57065 >= 0.0); (i_57065 = (i_57065 - 1.0))) {
(void)({ double t124236 = i_57065; ({ const double t124235 = ({ double t124234 = ({ Value t124233 = element(R3_57058, i_57065); (num(t124233) - ({ Value t124232 = element(C5_57057, i_57065); (num(t124232) * num(element(t_57059, (i_57065 + 1.0)))); })); }); (t124234 / num(element(B12_57056, i_57065))); }); put(t_57059, Value(t124236), Value(t124235)); t124235; }); });
} }
}
}
{ Value i_57066 = from3_57045;
for (; less(i_57066, to_57046, 0); (i_57066 = Value((num(i_57066) + 1.0)))) {
{
Value a2_57067 = element(q2_57044, i_57066); Value b_57068 = element(q2_57044, add(i_57066, Value(1.0))); double d_57069 = (num(element(h4_57049, i_57066)) / 3.0);
(void)({ const Value t124238 = p_57043; ({ const Value t124239[] = {({ Value t124241 = get(a2_57067, NM(7), SITE(84830)); add(t124241, Value((num(({ Value t124240 = get(T4_57050, NM(7), SITE(84831)); element(t124240, i_57066); })) * d_57069))); }), ({ Value t124243 = get(a2_57067, NM(8), SITE(84832)); add(t124243, Value((num(({ Value t124242 = get(T4_57050, NM(8), SITE(84833)); element(t124242, i_57066); })) * d_57069))); }), Value(({ Value t124245 = get(b_57068, NM(7), SITE(84834)); (num(t124245) - (num(({ Value t124244 = get(T4_57050, NM(7), SITE(84835)); element(t124244, add(i_57066, Value(1.0))); })) * d_57069)); })), Value(({ Value t124247 = get(b_57068, NM(8), SITE(84836)); (num(t124247) - (num(({ Value t124246 = get(T4_57050, NM(8), SITE(84837)); element(t124246, add(i_57066, Value(1.0))); })) * d_57069)); })), get(b_57068, NM(7), SITE(84838)), get(b_57068, NM(8), SITE(84839))}; invoke(t124238, NM(213), SITE(84840), t124239, uint32_t(6)); }); });
}
} }
return undefined;
}
// spud 46141
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1570;
}
// bottles 46157
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1527;
}
// function 46313
Value w9117(const Call& c) { (void)c;   const double x_57309 = num(c.fn->held_()[0]);  Value t_57327 = c[0]; 
return Value((less(Value(x_57309), get(t_57327, NM(77), SITE(85171)), 1) && less(Value(x_57309), get(t_57327, NM(75), SITE(85172)), 0)));
}
// strips 46349
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57343 = c[0]; Value b_57344 = c[1]; 
Value out10_57345 = Value(array()); Value w_57346 = get(self, NM(4), SITE(85186));
if (truthy(get(w_57346, NM(92), SITE(85187)))) {
return out10_57345;
}
for (Walk t124811(({ const Value t124813 = self; ({ const Value t124814[] = {a2_57343, b_57344}; invoke(t124813, NM(353), SITE(85191), t124814, uint32_t(2)); }); })); t124811.next();) { const Value t124812 = t124811.now(); needObject(t124812); Value x02_57356 = get(t124812, NM(95), SITE(85188)); Value x12_57357 = get(t124812, NM(96), SITE(85189)); Value k_57358 = get(t124812, NM(135), SITE(85190));
{
if ((equal(get(k_57358, NM(56), SITE(85192)), TX(28)) || equal(get(k_57358, NM(56), SITE(85193)), TX(194)))) {
continue;
}
Value Q2_57359 = ({ const Value t124815 = w_57346; ({ const Value t124816[] = {Value((num(add(x02_57356, x12_57357)) / 2.0))}; invoke(t124815, NM(116), SITE(85194), t124816, uint32_t(1)); }); }); Value h4_57360 = Value(function(w9123, "h4", 1, {k_57358, self}, 2)); bool tar5_57361 = (!equal(get(k_57358, NM(56), SITE(85195)), TX(32)) && !equal(get(k_57358, NM(56), SITE(85196)), TX(1751))); Value younger_57362 = ({ const Value t124817 = element(get(get(self, NM(830), SITE(85197)), NM(1273), SITE(85198)), 0.0); ({ const Value t124818[] = {Value(function(w9124, "", 2, {k_57358}, 2))}; invoke(t124817, NM(16), SITE(85199), t124818, uint32_t(1)); }); });
bool half5_57363 = (equal(get(k_57358, NM(56), SITE(85200)), TX(38)) || (((tar5_57361 && less(get(Q2_57359, NM(115), SITE(85201)), Value(1.9), 1)) && equal(get(k_57358, NM(56), SITE(85202)), TX(6927))) && less(({ const Value t124819[] = {Value(0.0)}; call(h4_57360, undefined, t124819, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57363) {
{
(void)({ Value t124822 = Value(function(w9125, "", 1, {w_57346}, 2)); Value t124823 = Value(function(w9126, "", 0, {}, 2)); Value t124824 = ({ const Value t124820 = younger_57362; ({ const Value t124821[] = {Value(function(w9127, "", 1, {}, 2))}; invoke(t124820, NM(16), SITE(85203), t124821, uint32_t(1)); }); }); f9122(x02_57356, x12_57357, t124822, t124823, t124824, made(SHAPE(1509), {Value(1.0)}), a2_57343, b_57344, out10_57345); });
}
}
if (less(get(Q2_57359, NM(505), SITE(85204)), Value(0.5), 1)) {
{
for (Walk t124825(({ const Value t124827 = self; ({ const Value t124828[] = {x02_57356, x12_57357, Value((-1.0))}; invoke(t124827, NM(353), SITE(85208), t124828, uint32_t(3)); }); })); t124825.next();) { const Value t124826 = t124825.now(); needObject(t124826); Value y02_57369 = get(t124826, NM(95), SITE(85205)); Value y12_57370 = get(t124826, NM(96), SITE(85206)); Value t_57371 = get(t124826, NM(135), SITE(85207));
if ((!equal(get(t_57371, NM(56), SITE(85209)), TX(28)) && !equal(get(t_57371, NM(56), SITE(85210)), TX(194)))) {
(void)({ Value t124831 = Value(function(w9128, "", 1, {w_57346}, 2)); Value t124832 = Value(function(w9129, "", 1, {w_57346}, 2)); Value t124833 = ({ const Value t124829 = get(t_57371, NM(291), SITE(85211)); ({ const Value t124830[] = {Value(function(w9130, "", 2, {k_57358}, 2))}; invoke(t124829, NM(16), SITE(85212), t124830, uint32_t(1)); }); }); f9122(y02_57369, y12_57370, t124831, t124832, t124833, made(SHAPE(318), {Value(1.0)}), a2_57343, b_57344, out10_57345); });
}
}
}
}
}
}
{ Value K_57376 = ({ const Value t124835[] = {Value(((num(a2_57343) - 60.0) / 1000.0))}; call(G.floor4_1344, undefined, t124835, uint32_t(1)); });
for (; ({ double t124836 = (num(K_57376) * 1000.0); less(Value(t124836), add(b_57344, Value(60.0)), 0); }); (K_57376 = Value((num(K_57376) + 1.0)))) {
for (Walk t124837(get(({ const Value t124838 = self; ({ const Value t124839[] = {Value(((num(K_57376) * 1000.0) + 1.0))}; invoke(t124838, NM(1361), SITE(85213), t124839, uint32_t(1)); }); }), NM(72), SITE(85214))); t124837.next();) { Value i_57377 = t124837.now();
if ((({ Value t124840 = get(i_57377, NM(77), SITE(85215)); less(t124840, Value((num(K_57376) * 1000.0)), 3); }) && ({ Value t124841 = get(i_57377, NM(77), SITE(85216)); less(t124841, Value(((num(K_57376) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57378 = ({ const Value t124842 = w_57346; ({ const Value t124843[] = {get(i_57377, NM(77), SITE(85217))}; invoke(t124842, NM(116), SITE(85218), t124843, uint32_t(1)); }); }); double g_57379 = (0.55 + (0.45 * num(({ const Value t124844 = self; ({ const Value t124845[] = {Value(46.0), ({ const Value t124846[] = {get(i_57377, NM(77), SITE(85219))}; call(G.round5_1345, undefined, t124846, uint32_t(1)); })}; invoke(t124844, NM(182), SITE(85220), t124845, uint32_t(2)); }); }))));
for (Walk t124847(listed({Value(1.0), Value((-1.0))})); t124847.next();) { Value side7_57380 = t124847.now();
{ double l_57381 = 0.0;
for (; ({ double t124850 = l_57381; less(Value(t124850), ({ const Value t124849[] = {q2_57378, side7_57380}; call(G.lanesOf_241, undefined, t124849, uint32_t(2)); }), 0); }); (l_57381 = (l_57381 + 1.0))) {
{
Value o_57382 = ({ const Value t124851 = self; ({ const Value t124852[] = {get(i_57377, NM(77), SITE(85221)), side7_57380, Value(l_57381)}; invoke(t124851, NM(519), SITE(85222), t124852, uint32_t(3)); }); });
if (equal(o_57382, null)) {
continue;
}
double e_57383 = ({ Value t124853 = get(i_57377, NM(77), SITE(85223)); (num(t124853) - (num(side7_57380) * 8.8)); }); double f3_57384 = ({ Value t124857 = get(i_57377, NM(77), SITE(85224)); (num(t124857) - (num(side7_57380) * (34.0 + (22.0 * num(({ const Value t124854 = self; ({ const Value t124855[] = {Value(47.0), ({ const Value t124856[] = {get(i_57377, NM(77), SITE(85225))}; call(G.round5_1345, undefined, t124856, uint32_t(1)); }), side7_57380}; invoke(t124854, NM(182), SITE(85226), t124855, uint32_t(3)); }); })))))); }); Value p_57385 = ({ const Value t124858[] = {Value(e_57383), Value(f3_57384)}; call(G.min9_1346, undefined, t124858, uint32_t(2)); }); Value r_57386 = ({ const Value t124859[] = {Value(e_57383), Value(f3_57384)}; call(G.max9_1347, undefined, t124859, uint32_t(2)); }); double fa_57387 = (less(side7_57380, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57388 = (1.0 - fa_57387);
for (Walk t124860(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t124860.next();) { Value u_57389 = t124860.now();
(void)({ Value t124861 = Value(function(w9131, "", 0, {o_57382, u_57389}, 2)); Value t124862 = Value(function(w9132, "", 0, {o_57382, u_57389}, 2)); Value t124863 = listed({Value((1.0 - (0.2 * g_57379))), Value((1.0 - (0.2 * g_57379))), Value((1.0 - (0.19 * g_57379)))}); f9122(p_57385, r_57386, t124861, t124862, t124863, made(SHAPE(1510), {Value(fa_57387), Value(fb2_57388), p_57385, r_57386, add(add(get(i_57377, NM(77), SITE(85227)), TX(2100)), side7_57380)}), a2_57343, b_57344, out10_57345); });
}
(void)({ Value t124864 = Value(function(w9133, "", 0, {o_57382}, 2)); Value t124865 = Value(function(w9134, "", 0, {o_57382}, 2)); Value t124866 = listed({Value((1.0 - (0.11 * g_57379))), Value((1.0 - (0.12 * g_57379))), Value((1.0 - (0.13 * g_57379)))}); f9122(p_57385, r_57386, t124864, t124865, t124866, made(SHAPE(1510), {Value(fa_57387), Value(fb2_57388), p_57385, r_57386, add(add(get(i_57377, NM(77), SITE(85228)), TX(1389)), side7_57380)}), a2_57343, b_57344, out10_57345); });
}
} }
}
}
}
}
} }
return out10_57345;
}
// free4 46410
Value w9140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57436 = c[0]; Value b_57437 = c[1]; 
Value p_57438 = ({ const Value t125021 = self; ({ const Value t125022[] = {a2_57436}; invoke(t125021, NM(91), SITE(85321), t125022, uint32_t(1)); }); }); Value q2_57439 = ({ const Value t125023 = self; ({ const Value t125024[] = {b_57437}; invoke(t125023, NM(91), SITE(85322), t125024, uint32_t(1)); }); });
return (({ Value t125025 = get(p_57438, NM(193), SITE(85323)); equal(t125025, get(q2_57439, NM(193), SITE(85324))); }) ? p_57438 : null);
}
// yard 49541
Value w9371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58872 = c[0]; Value i_58873 = c[1]; 
Value y_58874 = ({ const Value t128267 = get(self, NM(2916), SITE(87313)); ({ const Value t128268[] = {i_58873}; invoke(t128267, NM(176), SITE(87314), t128268, uint32_t(1)); }); });
if (({ Value t128269 = y_58874; !equal(t128269, ({ 0.0; undefined; })); })) {
return y_58874;
}
double G16_58875 = 620.0; Value S37_58876 = get(get(self, NM(4), SITE(87315)), NM(106), SITE(87316)); double X_58877 = (num(({ Value t128271 = add(i_58873, Value(0.15)); add(t128271, Value((0.7 * num(({ const Value t128270[] = {S37_58876, Value(1301.0), i_58873}; call(G.hash_226, undefined, t128270, uint32_t(3)); }))))); })) * G16_58875); Value p_58878 = ({ const Value t128272 = get(self, NM(4), SITE(87317)); ({ const Value t128273[] = {Value(X_58877), Value(12.0)}; invoke(t128272, NM(53), SITE(87318), t128273, uint32_t(2)); }); }); Value R3_58879 = ({ const Value t128275 = ({ Value t128274 = get(K_58872, NM(372), SITE(87319)); element(t128274, get(p_58878, NM(376), SITE(87320))); }); truthy(t128275) ? t128275 : Value(object()); }); bool far7_58880 = less(({ const Value t128276[] = {({ const Value t128277 = get(self, NM(4), SITE(87321)); ({ const Value t128278[] = {Value(X_58877)}; invoke(t128277, NM(116), SITE(87322), t128278, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t128276, uint32_t(1)); }), Value(41.0), 1); double z_58881 = (far7_58880 ? (62.0 + (6.0 * num(({ const Value t128279[] = {S37_58876, Value(1303.0), i_58873}; call(G.hash_226, undefined, t128279, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128280[] = {S37_58876, Value(1303.0), i_58873}; call(G.hash_226, undefined, t128280, uint32_t(3)); })))));
(void)(y_58874 = null);
if (truthy(({ const bool t128284 = (((((((less(({ const Value t128281[] = {S37_58876, Value(1302.0), i_58873}; call(G.hash_226, undefined, t128281, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58878, NM(453), SITE(87323)))) && !truthy(get(p_58878, NM(485), SITE(87324)))) && !truthy(get(p_58878, NM(99), SITE(87325)))) && !truthy(get(R3_58879, NM(459), SITE(87326)))) && !truthy(get(R3_58879, NM(417), SITE(87327)))) && !truthy(get(R3_58879, NM(99), SITE(87328)))) && less(get(p_58878, NM(40), SITE(87329)), Value(1500.0), 0)); !t128284 ? Value(t128284) : ({ const Value t128282 = K_58872; ({ const Value t128283[] = {Value(X_58877), Value(75.0)}; invoke(t128282, NM(305), SITE(87330), t128283, uint32_t(2)); }); }); }))) {
(void)(y_58874 = made(SHAPE(1556), {Value(X_58877), Value(z_58881), i_58873, ({ const Value t128285[] = {get(get(self, NM(4), SITE(87331)), NM(78), SITE(87332))}; call(G.LANDSCAPE_1474, undefined, t128285, uint32_t(1)); }), Value(function(w9372, "h", 1, {S37_58876, i_58873}, 2))}));
}
if (less(get(get(self, NM(2916), SITE(87333)), NM(177), SITE(87334)), Value(80.0), 1)) {
(void)({ const Value t128286 = get(self, NM(2916), SITE(87335)); invoke(t128286, NM(178), SITE(87336), nullptr, uint32_t(0)); });
}
(void)({ const Value t128287 = get(self, NM(2916), SITE(87337)); ({ const Value t128288[] = {i_58873, y_58874}; invoke(t128287, NM(179), SITE(87338), t128288, uint32_t(2)); }); });
return y_58874;
}
// funnel 50041
Value w9411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59078 = c[0]; 
Value q2_59079 = get(get(get(self, NM(4), SITE(87949)), NM(410), SITE(87950)), NM(2893), SITE(87951));
if ((!truthy(q2_59079) || less(get(q2_59079, NM(853), SITE(87952)), Value(0.01), 0))) {
return undefined;
}
const Value t129033 = K_59078; needObject(t129033); Value c2_59080 = get(t129033, NM(128), SITE(87953)); Value css12_59081 = get(t129033, NM(233), SITE(87954)); Value mixc16_59082 = get(t129033, NM(234), SITE(87955)); Value L3_59083 = get(t129033, NM(171), SITE(87956)); Value box10_59084 = get(t129033, NM(82), SITE(87957)); Value time_59085 = get(t129033, NM(123), SITE(87958)); Value WHITE32_59086 = get(t129033, NM(1023), SITE(87959)); Value z_59087 = get(q2_59079, NM(108), SITE(87960)); double m3_59088 = ({ Value t129034 = get(K_59078, NM(181), SITE(87961)); (num(t129034) / num(add(z_59087, get(K_59078, NM(285), SITE(87962))))); }); Value G16_59089 = ({ const Value t129035 = self; ({ const Value t129036[] = {K_59078, get(q2_59079, NM(83), SITE(87963)), z_59087}; invoke(t129035, NM(364), SITE(87964), t129036, uint32_t(3)); }); }); double H6_59090 = Jmax(430.0, ((({ Value t129039 = ({ const Value t129037 = K_59078; ({ const Value t129038[] = {G16_59089, z_59087}; invoke(t129037, NM(297), SITE(87965), t129038, uint32_t(2)); }); }); (num(t129039) - num(get(box10_59084, NM(8), SITE(87966)))); }) + 30.0) / m3_59088)); double tip2_59093 = (H6_59090 * Jpow((1.0 - num(get(q2_59079, NM(853), SITE(87967)))), 1.4)); double slim4_59094 = (1.0 - (0.72 * num(get(q2_59079, NM(344), SITE(87968))))); Value x02_59096 = ({ const Value t129040 = K_59078; ({ const Value t129041[] = {get(q2_59079, NM(83), SITE(87969)), z_59087}; invoke(t129040, NM(296), SITE(87970), t129041, uint32_t(2)); }); });
if ((less(x02_59096, Value((num(get(box10_59084, NM(7), SITE(87971))) - (260.0 * m3_59088))), 0) || less(x02_59096, add(get(K_59078, NM(300), SITE(87972)), Value((260.0 * m3_59088))), 1))) {
return undefined;
}
Value air_59097 = ({ const Value t129042[] = {Value((num(({ const Value t129043 = K_59078; ({ const Value t129044[] = {z_59087}; invoke(t129043, NM(292), SITE(87973), t129044, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_222, undefined, t129042, uint32_t(1)); }); Value cloud2_59098 = ({ const Value t129045[] = {({ const Value t129046[] = {({ const Value t129047[] = {get(L3_59083, NM(13), SITE(87974)), get(L3_59083, NM(78), SITE(87975)), Value(0.34)}; call(mixc16_59082, undefined, t129047, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59083, NM(263), SITE(87976)))))}; call(mixc16_59082, undefined, t129046, uint32_t(3)); }), get(L3_59083, NM(274), SITE(87977)), Value((num(air_59097) * 0.7))}; call(mixc16_59082, undefined, t129045, uint32_t(3)); }); Value soil_59099 = ({ const Value t129048[] = {({ const Value t129049[] = {get(K_59078, NM(364), SITE(87978)), ({ const Value t129050 = L3_59083; ({ const Value t129051[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t129050, NM(267), SITE(87979), t129051, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59082, undefined, t129049, uint32_t(3)); }), get(L3_59083, NM(274), SITE(87980)), air_59097}; call(mixc16_59082, undefined, t129048, uint32_t(3)); }); double N8_59100 = 44.0; Value hs_59101 = ({ const Value t129052 = global(NM(154), SITE(87981)); ({ const Value t129053[] = {made(SHAPE(11), {Value((N8_59100 + 1.0))}), Value(function(w9415, "", 2, {Value(tip2_59093), Value(H6_59090), Value(N8_59100)}, 2))}; invoke(t129052, NM(100), SITE(87982), t129053, uint32_t(2)); }); }); Value y12_59103 = f9413(Value(H6_59090), K_59078, G16_59089, z_59087); Value y02_59104 = f9413(Value(tip2_59093), K_59078, G16_59089, z_59087);
(void)({ const Value t129054 = c2_59080; invoke(t129054, NM(31), SITE(87983), nullptr, uint32_t(0)); });
(void)({ const Value t129055 = TX(82); set(c2_59080, NM(156), t129055, SITE(87984)); t129055; });
{
double R3_59118 = (420.0 * m3_59088);
(void)({ const Value t129056 = get(self, NM(167), SITE(87985)); ({ const Value t129057[] = {c2_59080, f9412(Value(H6_59090), K_59078, q2_59079, time_59085, z_59087), add(y12_59103, Value(4.0)), Value((R3_59118 * 1.5)), Value(((62.0 * m3_59088) + 12.0)), ({ const Value t129058[] = {cloud2_59098, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59082, undefined, t129058, uint32_t(3)); }), Value(({ double t129060 = (0.9 * num(({ const Value t129059[] = {get(q2_59079, NM(122), SITE(87986)), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t129059, uint32_t(3)); }))); (t129060 * (1.0 - (0.6 * num(get(q2_59079, NM(344), SITE(87987)))))); }))}; invoke(t129056, NM(857), SITE(87988), t129057, uint32_t(7)); }); });
}
double dusty2_59105 = ({ Value t129062 = ({ const Value t129061[] = {get(q2_59079, NM(853), SITE(87989)), Value(0.72), Value(1.0)}; call(G.ease_225, undefined, t129061, uint32_t(3)); }); (num(t129062) * (1.0 - (0.5 * num(get(q2_59079, NM(344), SITE(87990)))))); }); Value swarm_59106 = Value(function(w9418, "swarm", 1, {Value(dusty2_59105), css12_59081, mixc16_59082, L3_59083, air_59097, c2_59080, time_59085, q2_59079, Value(slim4_59094), Value(m3_59088), K_59078, z_59087, G16_59089, self}, 2));
Value foot8_59107 = Value(function(w9419, "foot8", 2, {q2_59079, Value(slim4_59094), time_59085, c2_59080, K_59078, z_59087, Value(m3_59088), soil_59099, Value(dusty2_59105), G16_59089, self}, 2));
(void)({ const Value t129063[] = {Value(false), Value(0.8)}; call(foot8_59107, undefined, t129063, uint32_t(2)); });
(void)({ const Value t129064[] = {Value(false)}; call(swarm_59106, undefined, t129064, uint32_t(1)); });
Value g_59108 = ({ const Value t129065 = c2_59080; ({ const Value t129066[] = {Value(0.0), y12_59103, Value(0.0), add(y02_59104, Value(1.0))}; invoke(t129065, NM(265), SITE(87991), t129066, uint32_t(4)); }); });
(void)({ const Value t129067 = g_59108; ({ const Value t129068[] = {Value(0.0), ({ const Value t129069[] = {cloud2_59098, Value(0.0)}; call(css12_59081, undefined, t129069, uint32_t(2)); })}; invoke(t129067, NM(43), SITE(87992), t129068, uint32_t(2)); }); });
(void)({ const Value t129070 = g_59108; ({ const Value t129071[] = {Value(0.12), ({ const Value t129072[] = {cloud2_59098, Value(0.8)}; call(css12_59081, undefined, t129072, uint32_t(2)); })}; invoke(t129070, NM(43), SITE(87993), t129071, uint32_t(2)); }); });
(void)({ const Value t129073 = g_59108; ({ const Value t129074[] = {Value(0.4), ({ const Value t129075[] = {cloud2_59098, Value(0.97)}; call(css12_59081, undefined, t129075, uint32_t(2)); })}; invoke(t129073, NM(43), SITE(87994), t129074, uint32_t(2)); }); });
(void)({ const Value t129076 = g_59108; ({ const Value t129077[] = {Value(0.78), ({ const Value t129078[] = {({ const Value t129079[] = {cloud2_59098, soil_59099, Value(0.25)}; call(mixc16_59082, undefined, t129079, uint32_t(3)); }), Value(0.95)}; call(css12_59081, undefined, t129078, uint32_t(2)); })}; invoke(t129076, NM(43), SITE(87995), t129077, uint32_t(2)); }); });
(void)({ const Value t129080 = g_59108; ({ const Value t129081[] = {Value(1.0), ({ const Value t129082[] = {({ const Value t129083[] = {cloud2_59098, soil_59099, Value(0.6)}; call(mixc16_59082, undefined, t129083, uint32_t(3)); }), Value(0.9)}; call(css12_59081, undefined, t129082, uint32_t(2)); })}; invoke(t129080, NM(43), SITE(87996), t129081, uint32_t(2)); }); });
(void)f9420(1.2, 1.2, 0.14, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)f9420(1.1, 1.1, 0.3, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)f9420(1.0, 1.0, 1.0, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
{ double i_59155 = 0.0;
for (; (i_59155 < 6.0); (i_59155 = (i_59155 + 1.0))) {
(void)({ double t129086 = (0.45 - (0.24 * i_59155)); f9420(t129086, 0.985, 0.055, ({ const Value t129085[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59081, undefined, t129085, uint32_t(1)); }), c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); });
} }
{ double i_59156 = 0.0;
for (; (i_59156 < 5.0); (i_59156 = (i_59156 + 1.0))) {
(void)({ double t129090 = (0.97 - (0.015 * i_59156)); double t129091 = ((-0.1) - (0.17 * i_59156)); f9420(t129090, t129091, 0.05, ({ const Value t129088[] = {({ const Value t129089[] = {get(L3_59083, NM(274), SITE(87997)), WHITE32_59086, Value(0.4)}; call(mixc16_59082, undefined, t129089, uint32_t(3)); })}; call(css12_59081, undefined, t129088, uint32_t(1)); }), c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); });
} }
(void)({ const double t129092 = 1.0; set(c2_59080, NM(45), Value(t129092), SITE(87998)); t129092; });
{ double i_59157 = 0.0;
for (; (i_59157 < 11.0); (i_59157 = (i_59157 + 1.0))) {
{
const Value t129094 = listOf(f59(time_59085, Value(0.13), Value(i_59157), Value(87.0))); Value u_59158 = element(t129094, 0.0); Value r_59159 = element(t129094, 1.0); Value sh3_59160 = ({ const Value t129095[] = {Value(1.0)}; call(r_59159, undefined, t129095, uint32_t(1)); });
(void)({ const Value t129102 = ({ const Value t129096[] = {(less(sh3_59160, Value(0.5), 0) ? ({ const Value t129097[] = {cloud2_59098, get(L3_59083, NM(274), SITE(87999)), Value(0.5)}; call(mixc16_59082, undefined, t129097, uint32_t(3)); }) : ({ const Value t129098[] = {cloud2_59098, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59082, undefined, t129098, uint32_t(3)); })), Value(({ double t129101 = (0.16 * num(({ const Value t129099[] = {u_59158, Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t129099, uint32_t(3)); }))); (t129101 * (1.0 - num(({ const Value t129100[] = {u_59158, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129100, uint32_t(3)); })))); }))}; call(css12_59081, undefined, t129096, uint32_t(2)); }); set(c2_59080, NM(158), t129102, SITE(88000)); t129102; });
(void)({ const double t129105 = Jmax(1.0, ({ double t129104 = ((2.5 + (5.0 * num(({ const Value t129103[] = {Value(2.0)}; call(r_59159, undefined, t129103, uint32_t(1)); })))) * m3_59088); (t129104 * (1.0 + (2.0 * num(u_59158)))); })); set(c2_59080, NM(162), Value(t129105), SITE(88001)); t129105; });
(void)({ const Value t129106 = c2_59080; invoke(t129106, NM(159), SITE(88002), nullptr, uint32_t(0)); });
double h4_59161 = (tip2_59093 + (((H6_59090 * 0.86) - tip2_59093) * num(u_59158)));
if ((h4_59161 < (tip2_59093 + 4.0))) {
continue;
}
double w_59162 = (f9414(Value(h4_59161), q2_59079, slim4_59094, H6_59090, time_59085, tip2_59093) * m3_59088);
{ double e_59163 = 0.0;
for (; (e_59163 <= 6.0); (e_59163 = (e_59163 + 1.0))) {
{
double a2_59164 = (M_PI * (0.06 + ((0.88 * e_59163) / 6.0))); double X_59165 = (num(f9412(Value((h4_59161 + ((34.0 * e_59163) / 6.0))), K_59078, q2_59079, time_59085, z_59087)) - ((std::cos(a2_59164) * w_59162) * 0.93)); Value Y_59166 = add(f9413(Value((h4_59161 + ((34.0 * e_59163) / 6.0))), K_59078, G16_59089, z_59087), Value(((std::sin(a2_59164) * w_59162) * 0.16)));
(void)({ const Value t129108 = c2_59080; const Value t129109 = element(t129108, (truthy(e_59163) ? TX(102) : TX(103))); ({ const Value t129110[] = {Value(X_59165), Y_59166}; call(t129109, t129108, t129110, uint32_t(2)); }); });
}
} }
(void)({ const Value t129111 = c2_59080; invoke(t129111, NM(163), SITE(88003), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129112[] = {Value(true)}; call(swarm_59106, undefined, t129112, uint32_t(1)); });
(void)({ const Value t129113[] = {Value(true), Value(0.9)}; call(foot8_59107, undefined, t129113, uint32_t(2)); });
(void)({ const Value t129114 = get(self, NM(167), SITE(88004)); ({ const Value t129115[] = {c2_59080, ({ const Value t129116 = K_59078; ({ const Value t129117[] = {get(q2_59079, NM(83), SITE(88005)), z_59087}; invoke(t129116, NM(296), SITE(88006), t129117, uint32_t(2)); }); }), Value((num(y02_59104) - (3.0 * m3_59088))), Value(((((num(get(q2_59079, NM(126), SITE(88007))) * 2.4) * slim4_59094) + 34.0) * m3_59088)), Value((((num(get(q2_59079, NM(126), SITE(88008))) * 0.8) + 12.0) * m3_59088)), soil_59099, Value((0.8 * dusty2_59105))}; invoke(t129114, NM(857), SITE(88009), t129115, uint32_t(7)); }); });
(void)({ const Value t129118 = c2_59080; invoke(t129118, NM(38), SITE(88010), nullptr, uint32_t(0)); });
return undefined;
}
// things 50300
Value w9434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59247 = c[0]; 
if (truthy(get(self, NM(1273), SITE(88224)))) {
{
(void)({ const bool t129368 = false; set(self, NM(1273), Value(t129368), SITE(88225)); t129368; });
Value W8_59248 = get(self, NM(1041), SITE(88226));
(void)({ const Value t129369 = W8_59248; ({ const Value t129370[] = {K_59247, get(self, NM(2413), SITE(88227))}; invoke(t129369, NM(397), SITE(88228), t129370, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59248, NM(1336), SITE(88229)), SITE(88230)))) {
(void)({ const Value t129373 = ({ const Value t129372 = get(K_59247, NM(78), SITE(88233)); Value t129371 = get(t129372, NM(1336), SITE(88231)); if (!truthy(t129371)) { t129371 = Value(array()); set(t129372, NM(1336), t129371, SITE(88232)); } t129371; }); ({ Arr* t129374 = array(1); spread(t129374, ({ const Value t129375 = get(W8_59248, NM(1336), SITE(88234)); ({ const Value t129376[] = {Value(0.0)}; invoke(t129375, NM(318), SITE(88235), t129376, uint32_t(1)); }); })); const Value t129374r = invoke(t129373, NM(2), SITE(88236), t129374->a, uint32_t(t129374->n)); keep(t129374); t129374r; }); });
}
}
}
return ({ const Value t129377 = get(self, NM(1041), SITE(88237)); ({ const Value t129378[] = {K_59247}; invoke(t129377, NM(1361), SITE(88238), t129378, uint32_t(1)); }); });
}
// extinguisher 51704
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value p_60305 = c[0]; Value t131423 = c[1]; if (t131423.undef()) t131423 = Value(object()); Value s2_60306 = t131423; 
(void)({ const Value t131424 = p_60305; ({ const Value t131425[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3686), Value(1.0), Value(0.035)}; invoke(t131424, NM(126), SITE(89761), t131425, uint32_t(7)); }); });
(void)({ const Value t131426 = p_60305; ({ const Value t131427[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1502}; invoke(t131426, NM(126), SITE(89762), t131427, uint32_t(5)); }); });
(void)({ const Value t131428 = p_60305; ({ const Value t131429[] = {TX(7066), Value(0.0), G.BLACK5_1502, Value(0.018)}; invoke(t131428, NM(217), SITE(89763), t131429, uint32_t(4)); }); });
(void)({ const Value t131430 = p_60305; ({ const Value t131431[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131430, NM(126), SITE(89764), t131431, uint32_t(6)); }); });
(void)({ const Value t131432 = p_60305; ({ const Value t131433[] = {({ const Value t131434 = get(s2_60306, NM(37), SITE(89765)); truthy(t131434) ? t131434 : TX(7067); }), Value(0.078), Value(0.225), Value(0.02), TX(3825), TX(11), Value(600.0)}; invoke(t131432, NM(122), SITE(89766), t131433, uint32_t(7)); }); });
(void)({ const Value t131435 = p_60305; ({ const Value t131436[] = {({ const Value t131437 = get(s2_60306, NM(395), SITE(89767)); truthy(t131437) ? t131437 : TX(7068); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1503}; invoke(t131435, NM(122), SITE(89768), t131436, uint32_t(5)); }); });
return undefined;
}
// hand7 51745
Value f9567(double u_60337, double l_60338, double w_60339, Value c2_60340, Value p_60331) { Globals& G = *now_; if (missing(c2_60340)) c2_60340 = G.INK3_1492; 
return ({ const Value t131518 = p_60331; ({ const Value t131519[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60337 * G.TAU28_1488)) * l_60338)), Value((std::cos((u_60337 * G.TAU28_1488)) * l_60338))})}), c2_60340, Value(w_60339)}; invoke(t131518, NM(183), SITE(89809), t131519, uint32_t(3)); }); });
}
// dog 51773
Value w9570(const Call& c) { (void)c;     Value p_60346 = c[0]; Value t131554 = c[1]; if (t131554.undef()) t131554 = Value(object()); Value s2_60347 = t131554; 
Value f3_60348 = TX(7092); Value d_60349 = TX(7093); Value w_60350 = TX(7094); Value t_60351 = ({ const Value t131555 = get(s2_60347, NM(122), SITE(89830)); truthy(t131555) ? t131555 : Value(0.0); }); double br_60352 = (std::sin((num(t_60351) * 2.1)) * 0.008); double tail3_60353 = (truthy(get(s2_60347, NM(754), SITE(89832))) ? ({ double t131556 = (std::sin((num(t_60351) * 15.0)) * 0.12); (t131556 * num(get(s2_60347, NM(754), SITE(89831)))); }) : 0.0);
if ((equal(get(s2_60347, NM(1714), SITE(89833)), TX(62)) || equal(get(s2_60347, NM(1714), SITE(89834)), TX(866)))) {
{
if (equal(get(s2_60347, NM(1714), SITE(89835)), TX(866))) {
{
(void)({ const Value t131557 = p_60346; ({ const Value t131558[] = {glue({TX(7095), Value((0.04 + tail3_60353)), TX(7096), Value((0.1 + tail3_60353))}), Value(0.0), f3_60348, Value(0.035)}; invoke(t131557, NM(217), SITE(89836), t131558, uint32_t(4)); }); });
(void)({ const Value t131559 = p_60346; ({ const Value t131560[] = {TX(7097), f3_60348}; invoke(t131559, NM(217), SITE(89837), t131560, uint32_t(2)); }); });
(void)({ const Value t131561 = p_60346; ({ const Value t131562[] = {TX(7098), w_60350, Value(0.0)}; invoke(t131561, NM(217), SITE(89838), t131562, uint32_t(3)); }); });
(void)({ const Value t131563 = p_60346; ({ const Value t131564[] = {Value(0.12), Value(0.55), Value(function(w9571, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((truthy(get(s2_60347, NM(635), SITE(89839))) ? 0.35 : 0.0))}; invoke(t131563, NM(431), SITE(89840), t131564, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60354 = ({ const Value t131565 = get(s2_60347, NM(111), SITE(89841)); truthy(t131565) ? t131565 : Value(0.0); });
for (Walk t131566(listed({listed({Value((-0.24)), Value(0.4), d_60349}), listed({Value(0.17), Value(1.9), d_60349}), listed({Value((-0.19)), Value(3.5), f3_60348}), listed({Value(0.22), Value(5.0), f3_60348})})); t131566.next();) { const Value t131567 = listOf(t131566.now()); Value x_60356 = element(t131567, 0.0); Value q2_60357 = element(t131567, 1.0); Value c2_60358 = element(t131567, 2.0);
{
double S37_60359 = (std::sin(num(add(a2_60354, q2_60357))) * 0.1);
(void)({ const Value t131568 = p_60346; ({ const Value t131569[] = {listed({listed({x_60356, Value(0.28)}), listed({Value((num(add(x_60356, Value((S37_60359 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60356, Value(S37_60359)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60354, q2_60357)))) * 0.04)))})}), c2_60358, Value(0.045)}; invoke(t131568, NM(255), SITE(89842), t131569, uint32_t(3)); }); });
}
}
(void)({ const Value t131570 = p_60346; ({ const Value t131571[] = {glue({TX(7099), Value((0.46 + tail3_60353)), TX(7100), Value((0.55 + tail3_60353))}), Value(0.0), f3_60348, Value(0.035)}; invoke(t131570, NM(217), SITE(89843), t131571, uint32_t(4)); }); });
(void)({ const Value t131572 = p_60346; ({ const Value t131573[] = {TX(7101), f3_60348}; invoke(t131572, NM(217), SITE(89844), t131573, uint32_t(2)); }); });
(void)({ const Value t131574 = p_60346; ({ const Value t131575[] = {TX(7102), w_60350, Value(0.0)}; invoke(t131574, NM(217), SITE(89845), t131575, uint32_t(3)); }); });
(void)({ const Value t131576 = p_60346; ({ const Value t131577[] = {Value(0.33), Value(0.47), Value(function(w9572, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((truthy(get(s2_60347, NM(450), SITE(89846))) ? (-0.6) : 0.0))}; invoke(t131576, NM(431), SITE(89847), t131577, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131578 = p_60346; ({ const Value t131579[] = {glue({TX(7103), Value((0.04 + (tail3_60353 * 0.6))), TX(7104), Value((0.1 + tail3_60353))}), Value(0.0), f3_60348, Value(0.04)}; invoke(t131578, NM(217), SITE(89848), t131579, uint32_t(4)); }); });
(void)({ const Value t131580 = p_60346; ({ const Value t131581[] = {glue({TX(7105), Value((0.2 + br_60352)), TX(1647), Value((0.24 + br_60352)), TX(7106), Value((0.25 + br_60352)), TX(7107)}), f3_60348}; invoke(t131580, NM(217), SITE(89849), t131581, uint32_t(2)); }); });
(void)({ const Value t131582 = p_60346; ({ const Value t131583[] = {glue({TX(7108)}), f3_60348}; invoke(t131582, NM(217), SITE(89850), t131583, uint32_t(2)); }); });
(void)({ const Value t131584 = p_60346; ({ const Value t131585[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60350, Value(0.045)}; invoke(t131584, NM(255), SITE(89851), t131585, uint32_t(3)); }); });
if (equal(get(s2_60347, NM(1714), SITE(89852)), TX(790))) {
(void)({ const Value t131586 = p_60346; ({ const Value t131587[] = {Value(0.55), Value(0.25), Value(function(w9573, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2))}; invoke(t131586, NM(431), SITE(89853), t131587, uint32_t(3)); }); });
} else {
(void)({ const Value t131588 = p_60346; ({ const Value t131589[] = {Value(0.56), Value(0.1), Value(function(w9574, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((-0.12))}; invoke(t131588, NM(431), SITE(89854), t131589, uint32_t(4)); }); });
}
return undefined;
}
// function 51809
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60368 = c[0]; 
return ({ const Value t131614[] = {p2_60368, Value(0.14), TX(3758)}; call(G.spanner_1530, undefined, t131614, uint32_t(3)); });
}
// function 51846
Value w9584(const Call& c) { (void)c;     Value p2_60389 = c[0]; 
(void)({ const Value t131679 = p2_60389; ({ const Value t131680[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2629)}; invoke(t131679, NM(126), SITE(89907), t131680, uint32_t(5)); }); });
return undefined;
}
// plan 52104
Value w9623(const Call& c) { (void)c;     Value i_60475 = c[0]; Value wide4_60476 = c[1]; Value G16_60477 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_60477, NM(128), SITE(90002)), Value((num(get(G16_60477, NM(128), SITE(90003))) - 2.3)), add(get(G16_60477, NM(128), SITE(90004)), Value(2.3)), add(get(G16_60477, NM(128), SITE(90005)), Value(2.6)), add(get(G16_60477, NM(128), SITE(90006)), Value(0.5))});
}
// paint 52867
Value w9673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60695 = c[0]; Value kind3_60696 = c[1]; Value s2_60697 = c[2]; 
const Value t132335 = K_60695; needObject(t132335); Value L3_60698 = get(t132335, NM(171), SITE(90323)); Value mixc16_60699 = get(t132335, NM(234), SITE(90324)); Value ground5_60700 = get(t132335, NM(364), SITE(90325)); Value WHITE32_60701 = get(t132335, NM(1023), SITE(90326)); Value BLACK22_60702 = get(t132335, NM(1024), SITE(90327));
(void)({ s2_60697; undefined; });
return (equal(kind3_60696, TX(1744)) ? ({ const Value t132336[] = {get(L3_60698, NM(78), SITE(90328)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60698, NM(263), SITE(90329))))))}; call(mixc16_60699, undefined, t132336, uint32_t(3)); }) : (equal(kind3_60696, TX(1577)) ? ({ const Value t132337[] = {ground5_60700, WHITE32_60701, Value(0.12)}; call(mixc16_60699, undefined, t132337, uint32_t(3)); }) : (equal(kind3_60696, TX(1745)) ? ({ const Value t132338[] = {ground5_60700, BLACK22_60702, Value(0.45)}; call(mixc16_60699, undefined, t132338, uint32_t(3)); }) : (equal(kind3_60696, TX(669)) ? ({ const Value t132339[] = {({ const Value t132340 = L3_60698; ({ const Value t132341[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132340, NM(267), SITE(90330), t132341, uint32_t(1)); }); }), ({ const Value t132342[] = {get(L3_60698, NM(274), SITE(90331)), ground5_60700, Value(0.5)}; call(mixc16_60699, undefined, t132342, uint32_t(3)); }), Value(0.25)}; call(mixc16_60699, undefined, t132339, uint32_t(3)); }) : ({ const Value t132343[] = {ground5_60700, ({ const Value t132344[] = {get(L3_60698, NM(274), SITE(90332)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60698, NM(263), SITE(90333)))))}; call(mixc16_60699, undefined, t132344, uint32_t(3)); }), Value((equal(kind3_60696, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60699, undefined, t132343, uint32_t(3)); })))));
}
// function 53604
Value w9704(const Call& c) { (void)c;     Value r_60887 = c[0]; 
return element(r_60887, 0.0);
}
// branches 54807
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61277 = c[0]; Value wide4_61278 = c[1]; 
Value l_61279 = Value(array());
Box* n3_61280 = box(Value(0.0));

(void)f9779(0.0, 0.0, ((num(({ const Value t133404[] = {s2_61277, Value(1.0)}; call(G.hash_226, undefined, t133404, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61279, wide4_61278, s2_61277, n3_61280);
double top2_61282 = num(({ const Value t133405 = global(NM(14), SITE(91027)); ({ Arr* t133406 = array(1); spread(t133406, ({ const Value t133407 = l_61279; ({ const Value t133408[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t133407, NM(16), SITE(91028), t133408, uint32_t(1)); }); })); const Value t133406r = invoke(t133405, NM(288), SITE(91029), t133406->a, uint32_t(t133406->n)); keep(t133406); t133406r; }); }));
return ({ const Value t133409 = l_61279; ({ const Value t133410[] = {Value(function(w9781, "", 1, {Value(top2_61282)}, 2))}; invoke(t133409, NM(16), SITE(91030), t133410, uint32_t(1)); }); });
}
// grandhotel 59510
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61572 = c[0]; Value i_61573 = c[1]; Value T4_61574 = c[2]; 
Value wetHere_61575 = ({ const Value t134105[] = {K_61572}; call(G.river3_1763, undefined, t134105, uint32_t(1)); }); Value A3_61576 = (truthy(wetHere_61575) ? ({ const Value t134106[] = {K_61572, i_61573, T4_61574, Value(16.0)}; call(G.across_1769, undefined, t134106, uint32_t(4)); }) : null);
if (truthy(({ const Value t134107 = wetHere_61575; !truthy(t134107) ? t134107 : Value(!truthy(A3_61576)); }))) {
return undefined;
}
Value P14_61577 = ({ const Value t134108[] = {K_61572, (truthy(A3_61576) ? get(A3_61576, NM(830), SITE(91399)) : T4_61574), made(SHAPE(1240), {Value((truthy(A3_61576) ? 0.0 : 1.0))})}; call(G.kit2_1774, undefined, t134108, uint32_t(3)); }); Value q2_61578 = ({ Value t134111 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134111, double(i32((num(({ const Value t134109 = T4_61574; ({ const Value t134110[] = {Value(1.0)}; invoke(t134109, NM(126), SITE(91400), t134110, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61579 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134112 = P14_61577; ({ const Value t134113[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61578}; invoke(t134112, NM(82), SITE(91401), t134113, uint32_t(5)); }); });
for (Walk t134114(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134114.next();) { Value a2_61580 = t134114.now();
{
(void)({ const Value t134115 = P14_61577; ({ const Value t134116[] = {a2_61580, Value((-1.0)), Value(14.0), Value(26.0), q2_61578}; invoke(t134115, NM(82), SITE(91402), t134116, uint32_t(5)); }); });
(void)({ const Value t134117 = P14_61577; ({ const Value t134118[] = {listed({listed({Value((num(a2_61580) - 0.6)), Value(25.0)}), listed({add(a2_61580, Value(2.0)), Value(30.0)}), listed({add(a2_61580, Value(12.0)), Value(30.0)}), listed({add(a2_61580, Value(14.6)), Value(25.0)})}), ({ const Value t134119 = P14_61577; ({ const Value t134120[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134119, NM(249), SITE(91403), t134120, uint32_t(1)); }); })}; invoke(t134117, NM(245), SITE(91404), t134118, uint32_t(2)); }); });
}
}
(void)({ const Value t134121 = P14_61577; ({ const Value t134122[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134123 = P14_61577; ({ const Value t134124[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134123, NM(249), SITE(91405), t134124, uint32_t(1)); }); })}; invoke(t134121, NM(245), SITE(91406), t134122, uint32_t(2)); }); });
(void)({ const Value t134125 = P14_61577; ({ const Value t134126[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134127 = P14_61577; ({ const Value t134128[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134127, NM(249), SITE(91407), t134128, uint32_t(1)); }); })}; invoke(t134125, NM(245), SITE(91408), t134126, uint32_t(2)); }); });
(void)({ const Value t134129 = P14_61577; ({ const Value t134130[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61573, NM(106), SITE(91409))}; invoke(t134129, NM(254), SITE(91410), t134130, uint32_t(9)); }); });
{ double e_61581 = 0.0;
for (; (e_61581 < 20.0); (void)(e_61581 = (e_61581 + 1.0))) {
if (((less(get(get(K_61572, NM(171), SITE(91411)), NM(263), SITE(91412)), Value(0.1), 1) && less(get(K_61572, NM(332), SITE(91413)), Value(0.3), 0)) && less(get(P14_61577, NM(235), SITE(91414)), Value(1.0), 1))) {
(void)({ const Value t134132 = P14_61577; ({ const Value t134133[] = {listed({listed({Value(((-42.4) + (e_61581 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61581 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61581 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61581 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134132, NM(245), SITE(91415), t134133, uint32_t(3)); }); });
}
} }
(void)({ const Value t134134 = P14_61577; ({ const Value t134135[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61579}; invoke(t134134, NM(82), SITE(91416), t134135, uint32_t(5)); }); });
(void)({ const Value t134136 = P14_61577; ({ const Value t134137[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61573, NM(106), SITE(91417)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134136, NM(254), SITE(91418), t134137, uint32_t(10)); }); });
for (Walk t134138(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134138.next();) { Value a2_61582 = t134138.now();
{
(void)({ const Value t134139 = P14_61577; ({ const Value t134140[] = {listed({listed({listed({a2_61582, Value(30.0)}), listed({a2_61582, Value(36.0)})})}), get(P14_61577, NM(239), SITE(91419)), Value(0.9)}; invoke(t134139, NM(246), SITE(91420), t134140, uint32_t(3)); }); });
(void)({ const Value t134141 = P14_61577; ({ const Value t134142[] = {listed({listed({a2_61582, Value(36.0)}), listed({add(a2_61582, Value(3.0)), Value(35.6)}), listed({add(a2_61582, Value(3.0)), Value(33.8)}), listed({a2_61582, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134141, NM(245), SITE(91421), t134142, uint32_t(3)); }); });
}
}
(void)({ const Value t134143 = P14_61577; ({ const Value t134144[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134143, NM(252), SITE(91422), t134144, uint32_t(3)); }); });
if (truthy(A3_61576)) {
(void)({ const Value t134145[] = {K_61572, P14_61577, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_405, undefined, t134145, uint32_t(6)); });
}
return undefined;
}
// r 60192
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62029 = c.fn->held_()[0]; const Value e_62055 = c.fn->held_()[1];  Value n3_62061 = c[0]; 
return ({ const Value t135450[] = {get(i_62029, NM(106), SITE(92253)), e_62055, n3_62061}; call(G.hash_226, undefined, t135450, uint32_t(3)); });
}
// function 60355
Value w9907(const Call& c) { (void)c;   const Value a2_62099 = c.fn->held_()[0];  Value __62102 = c[0]; Value e_62103 = c[1]; 
return listed({listed({({ Value t135649 = add(a2_62099, Value(0.44)); add(t135649, Value((num(e_62103) * 0.62))); }), Value(0.0)}), listed({({ Value t135650 = add(a2_62099, Value(0.4)); add(t135650, Value((num(e_62103) * 0.62))); }), Value(1.66)})});
}
// share 60593
Value w9947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62282 = c.fn->held_()[0]; const Value sd_62291 = c.fn->held_()[1]; const Value n3_62283 = c.fn->held_()[2];  Value X_62295 = c[0]; Value zz_62296 = c[1]; 
Value o_62297 = ({ const Value t136116 = get(K_62282, NM(119), SITE(92643)); ({ const Value t136117[] = {X_62295, Value(function(w9948, "", 1, {}, 2))}; invoke(t136116, NM(302), SITE(92644), t136117, uint32_t(2)); }); });
return Value((less(o_62297, Value(0.5), 0) ? 0.0 : ({ double t136125 = ({ Value t136120 = ({ const Value t136118[] = {sd_62291, X_62295, zz_62296}; call(G.crag_1819, undefined, t136118, uint32_t(3)); }); (num(t136120) * num(({ const Value t136119[] = {o_62297, Value(0.5), Value(0.95)}; call(G.ease_225, undefined, t136119, uint32_t(3)); }))); }); (t136125 * num(({ const Value t136121[] = {({ const Value t136122[] = {({ const Value t136123[] = {sd_62291, add(Value(700.0), n3_62283), X_62295, zz_62296}; call(G.jags_1818, undefined, t136123, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t136122, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t136124[] = {o_62297, Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t136124, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t136121, uint32_t(3)); }))); })));
}
// larchwood 60884
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62441 = c[0]; 
double y_62442 = Jmod((Jmod(num(doy_62441), 365.0) + 365.0), 365.0); Value k_62443 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62444 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62445 = ({ const Value t136290 = k_62443; ({ const Value t136291[] = {Value(function(w9987, "", 2, {Value(y_62442), k_62443}, 2))}; invoke(t136290, NM(500), SITE(92773), t136291, uint32_t(1)); }); });
return ({ const Value t136292[] = {element(c2_62444, element(element(k_62443, i_62445), 1.0)), element(c2_62444, element(element(k_62443, add(i_62445, Value(1.0))), 1.0)), Value(({ double t136294 = (y_62442 - num(element(element(k_62443, i_62445), 0.0))); (t136294 / ({ Value t136293 = element(element(k_62443, add(i_62445, Value(1.0))), 0.0); (num(t136293) - num(element(element(k_62443, i_62445), 0.0))); })); }))}; call(G.between2_1848, undefined, t136292, uint32_t(3)); });
}
// skischool 61577
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K_62742 = c[0]; Value q2_62743 = c[1]; Value T4_62744 = c[2]; 
if ((!truthy(({ const Value t136883[] = {K_62742}; call(G.snowy3_1858, undefined, t136883, uint32_t(1)); })) || !truthy(({ const Value t136884[] = {K_62742}; call(G.out4_1856, undefined, t136884, uint32_t(1)); })))) {
return undefined;
}
Value g_62745 = ({ const Value t136885[] = {K_62742, Value(16.0), Value(0.7), Value((num(({ const Value t136886 = T4_62744; ({ const Value t136887[] = {Value(1.0)}; invoke(t136886, NM(126), SITE(93154), t136887, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136885, uint32_t(4)); });
{ double e_62746 = 0.0;
for (; (e_62746 < 7.0); (e_62746 = (e_62746 + 1.0))) {
{
double X_62747 = ({ Value t136891 = ({ Value t136889 = get(q2_62743, NM(77), SITE(93155)); add(t136889, get(g_62745, NM(7), SITE(93156))); }); (num(t136891) - (({ Value t136890 = get(g_62745, NM(114), SITE(93157)); (num(t136890) * e_62746); }) * 1.5)); }); const Value t136894 = listOf(({ const Value t136892 = T4_62744; ({ const Value t136893[] = {Value(X_62747)}; invoke(t136892, NM(53), SITE(93158), t136893, uint32_t(1)); }); })); Value x_62748 = element(t136894, 0.0); Value y_62749 = element(t136894, 1.0); const Value t136895 = K_62742; needObject(t136895); Value c2_62750 = get(t136895, NM(128), SITE(93159));
(void)({ const Value t136896 = c2_62750; invoke(t136896, NM(159), SITE(93160), nullptr, uint32_t(0)); });
(void)({ const Value t136897 = c2_62750; ({ const Value t136898[] = {Value((num(x_62748) - (0.6 * num(get(T4_62744, NM(235), SITE(93161)))))), y_62749}; invoke(t136897, NM(166), SITE(93162), t136898, uint32_t(2)); }); });
(void)({ const Value t136899 = c2_62750; ({ const Value t136900[] = {add(x_62748, Value((0.65 * num(get(T4_62744, NM(235), SITE(93163)))))), y_62749}; invoke(t136899, NM(165), SITE(93164), t136900, uint32_t(2)); }); });
(void)({ const Value t136903 = ({ const Value t136901 = T4_62744; ({ const Value t136902[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136901, NM(161), SITE(93165), t136902, uint32_t(1)); }); }); set(c2_62750, NM(158), t136903, SITE(93166)); t136903; });
(void)({ const double t136904 = 1.4; set(c2_62750, NM(162), Value(t136904), SITE(93167)); t136904; });
(void)({ const Value t136905 = c2_62750; invoke(t136905, NM(163), SITE(93168), nullptr, uint32_t(0)); });
(void)({ const Value t136906 = K_62742; ({ const Value t136907[] = {Value(X_62747), get(q2_62743, NM(108), SITE(93169)), (truthy(e_62746) ? ({ Obj* t136908 = object(7); copyInto(t136908, ({ const Value t136909 = K_62742; ({ const Value t136910[] = {({ Value t136911 = get(q2_62743, NM(110), SITE(93170)); add(t136911, Value(e_62746)); })}; invoke(t136909, NM(353), SITE(93171), t136910, uint32_t(1)); }); })); t136908->put(NM(135), Value(0.6)); t136908->put(NM(143), Value(1.0)); t136908->put(NM(144), ({ Value t136912 = listed({TX(7381), TX(7382), TX(7391)}); element(t136912, Jmod(e_62746, 3.0)); })); t136908->put(NM(130), TX(7392)); t136908->put(NM(114), get(g_62745, NM(114), SITE(93172))); t136908->put(NM(113), TX(959)); Value{t136908}; }) : ({ Obj* t136913 = object(5); copyInto(t136913, ({ const Value t136914 = K_62742; ({ const Value t136915[] = {get(q2_62743, NM(110), SITE(93173))}; invoke(t136914, NM(353), SITE(93174), t136915, uint32_t(1)); }); })); t136913->put(NM(130), TX(7393)); t136913->put(NM(114), get(g_62745, NM(114), SITE(93175))); t136913->put(NM(143), Value(3.0)); t136913->put(NM(144), TX(7393)); Value{t136913}; }))}; invoke(t136906, NM(125), SITE(93176), t136907, uint32_t(3)); }); });
}
} }
return undefined;
}
// hexed 62053
Value w10090(const Call& c) { (void)c;     Value h4_62867 = c[0]; 
return ({ const Value t137197 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137198[] = {Value(function(w10091, "", 1, {h4_62867}, 2))}; invoke(t137197, NM(16), SITE(93336), t137198, uint32_t(1)); }); });
}
// function 62062
Value w10094(const Call& c) { (void)c;   const Value K_62870 = c.fn->held_()[0];  Value q2_62871 = c[0]; 
return ({ const Value t137203 = K_62870; ({ const Value t137204[] = {({ const Value t137205 = K_62870; ({ const Value t137206[] = {({ const Value t137207 = get(K_62870, NM(171), SITE(93340)); ({ const Value t137208[] = {q2_62871}; invoke(t137207, NM(267), SITE(93341), t137208, uint32_t(1)); }); }), get(get(K_62870, NM(171), SITE(93342)), NM(78), SITE(93343)), Value(0.14)}; invoke(t137205, NM(234), SITE(93344), t137206, uint32_t(3)); }); })}; invoke(t137203, NM(233), SITE(93345), t137204, uint32_t(1)); }); });
}
// yucca 62214
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63009 = c[0]; 
Value m3_63010 = Value(array());
{ double i_63011 = 0.0;
for (; (i_63011 < 13.0); (i_63011 = (i_63011 + 1.0))) {
{
double a2_63012 = ((-1.35) + ((2.7 * i_63011) / 12.0)); double L3_63013 = (0.5 + (0.16 * num(({ const Value t137407[] = {s2_63009, Value(i_63011)}; call(G.hash_226, undefined, t137407, uint32_t(2)); }))));
(void)({ const Value t137408 = m3_63010; ({ const Value t137409[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_63012) * L3_63013)), Value((0.06 + (std::cos(a2_63012) * L3_63013)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137408, NM(2), SITE(93451), t137409, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137410[] = {s2_63009, Value(40.0)}; call(G.hash_226, undefined, t137410, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137411 = m3_63010; ({ const Value t137412[] = {({ const Value t137413[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1900, undefined, t137413, uint32_t(6)); })}; invoke(t137411, NM(2), SITE(93452), t137412, uint32_t(1)); }); });
(void)({ const Value t137414 = m3_63010; ({ const Value t137415[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137414, NM(2), SITE(93453), t137415, uint32_t(1)); }); });
}
}
return ({ const Value t137416[] = {m3_63010}; call(G.many_1898, undefined, t137416, uint32_t(1)); });
}
// skull 63310
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63477 = c[0]; Value q2_63478 = c[1]; Value T4_63479 = c[2]; 
Value P14_63480 = ({ const Value t139003[] = {K_63477, q2_63478, T4_63479}; call(G.at4_1928, undefined, t139003, uint32_t(3)); }); Value bone2_63481 = ({ const Value t139004 = K_63477; ({ const Value t139005[] = {({ const Value t139006 = K_63477; ({ const Value t139007[] = {({ const Value t139008 = get(K_63477, NM(171), SITE(94446)); ({ const Value t139009[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t139008, NM(267), SITE(94447), t139009, uint32_t(1)); }); }), get(get(K_63477, NM(171), SITE(94448)), NM(78), SITE(94449)), Value(0.08)}; invoke(t139006, NM(234), SITE(94450), t139007, uint32_t(3)); }); })}; invoke(t139004, NM(233), SITE(94451), t139005, uint32_t(1)); }); });
(void)({ const Value t139010 = T4_63479; ({ const Value t139011[] = {get(T4_63479, NM(7), SITE(94452)), get(T4_63479, NM(8), SITE(94453)), Value(0.8)}; invoke(t139010, NM(315), SITE(94454), t139011, uint32_t(3)); }); });
(void)({ const Value t139012 = P14_63480; ({ const Value t139013[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t139014 = T4_63479; ({ const Value t139015[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t139014, NM(161), SITE(94455), t139015, uint32_t(1)); }); })}; invoke(t139012, NM(245), SITE(94456), t139013, uint32_t(2)); }); });
(void)({ const Value t139016 = P14_63480; ({ const Value t139017[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63479, NM(239), SITE(94457)), Value(Jmax(2.6, (0.11 * num(get(T4_63479, NM(235), SITE(94458))))))}; invoke(t139016, NM(246), SITE(94459), t139017, uint32_t(3)); }); });
(void)({ const Value t139018 = P14_63480; ({ const Value t139019[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63481, Value(Jmax(1.5, (0.075 * num(get(T4_63479, NM(235), SITE(94460))))))}; invoke(t139018, NM(246), SITE(94461), t139019, uint32_t(3)); }); });
(void)({ const Value t139020 = P14_63480; ({ const Value t139021[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63481}; invoke(t139020, NM(245), SITE(94462), t139021, uint32_t(2)); }); });
(void)({ const Value t139022 = P14_63480; ({ const Value t139023[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t139024 = K_63477; ({ const Value t139025[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139024, NM(233), SITE(94463), t139025, uint32_t(2)); }); })}; invoke(t139022, NM(231), SITE(94464), t139023, uint32_t(4)); }); });
(void)({ const Value t139026 = P14_63480; ({ const Value t139027[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t139028 = K_63477; ({ const Value t139029[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139028, NM(233), SITE(94465), t139029, uint32_t(2)); }); })}; invoke(t139026, NM(231), SITE(94466), t139027, uint32_t(4)); }); });
if (less(({ const Value t139030 = T4_63479; ({ const Value t139031[] = {Value(3.0)}; invoke(t139030, NM(126), SITE(94467), t139031, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t139032(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t139032.next();) { const Value t139033 = listOf(t139032.now()); Value a2_63482 = element(t139033, 0.0); Value b_63483 = element(t139033, 1.0);
{
(void)({ const Value t139034 = P14_63480; ({ const Value t139035[] = {a2_63482, b_63483, Value(0.1), ({ const Value t139036 = T4_63479; ({ const Value t139037[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t139036, NM(161), SITE(94468), t139037, uint32_t(1)); }); }), Value(true)}; invoke(t139034, NM(231), SITE(94469), t139035, uint32_t(5)); }); });
(void)({ const Value t139038 = P14_63480; ({ const Value t139039[] = {a2_63482, add(b_63483, Value(0.1)), Value(0.05), ({ const Value t139040 = T4_63479; ({ const Value t139041[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t139040, NM(161), SITE(94470), t139041, uint32_t(1)); }); })}; invoke(t139038, NM(231), SITE(94471), t139039, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 64515
Value w10310(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1];  Value K2_64027 = c[0]; 
return ({ const Value t140171 = global(NM(50), SITE(95146)); ({ const Value t140172[] = {f126(K2_64027, made(SHAPE(33), {get(p_64022, NM(7), SITE(95147)), get(p_64022, NM(8), SITE(95148)), get(T4_64021, NM(235), SITE(95149)), ({ const Value t140173[] = {K2_64027, get(T4_64021, NM(108), SITE(95150))}; call(G.near23_1823, undefined, t140173, uint32_t(2)); }), get(T4_64021, NM(239), SITE(95151)), get(T4_64021, NM(126), SITE(95152))}), undefined), made(SHAPE(421), {K2_64027})}; invoke(t140171, NM(427), SITE(95153), t140172, uint32_t(2)); }); });
}
// warm9 65489
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value e_64158 = c[0]; 
return ({ const Value t140358 = ({ const Value t140357[] = {e_64158}; call(G.dry2_2027, undefined, t140357, uint32_t(1)); }); !truthy(t140358) ? t140358 : Value(less(get(get(e_64158, NM(120), SITE(95264)), NM(104), SITE(95265)), Value(14.0), 1)); });
}
// function 65793
Value w10396(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64310 = c[0]; 
return ({ Arr* t140594 = array(1); spread(t140594, p_64310); const Value t140594r = call(R3_64304, undefined, t140594->a, uint32_t(t140594->n)); keep(t140594); t140594r; });
}
// feedlot 67050
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_65077 = c[0]; Value i_65078 = c[1]; Value T4_65079 = c[2]; 
Value P14_65080 = ({ const Value t142820[] = {K_65077, T4_65079}; call(G.kit3_2042, undefined, t142820, uint32_t(2)); });
(void)({ const Value t142821 = P14_65080; ({ const Value t142822[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142823 = K_65077; ({ const Value t142824[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142823, NM(281), SITE(96727), t142824, uint32_t(2)); }); }), Value(false)}; invoke(t142821, NM(245), SITE(96728), t142822, uint32_t(3)); }); });
(void)({ const Value t142825 = P14_65080; ({ const Value t142826[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142825, NM(82), SITE(96729), t142826, uint32_t(5)); }); });
(void)({ const Value t142827 = P14_65080; ({ const Value t142828[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142827, NM(82), SITE(96730), t142828, uint32_t(5)); }); });
{ double e_65082 = 0.0;
for (; (e_65082 < 3.0); (e_65082 = (e_65082 + 1.0))) {
{
(void)({ const Value t142830 = P14_65080; ({ const Value t142831[] = {Value((20.0 + (e_65082 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142830, NM(255), SITE(96731), t142831, uint32_t(5)); }); });
(void)({ const Value t142832 = P14_65080; ({ const Value t142833[] = {listed({listed({Value((20.0 + (e_65082 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65082 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65082 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142832, NM(245), SITE(96732), t142833, uint32_t(2)); }); });
}
} }
(void)({ const Value t142834 = P14_65080; ({ const Value t142835[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142834, NM(246), SITE(96733), t142835, uint32_t(3)); }); });
(void)({ const Value t142836 = K_65077; ({ const Value t142837[] = {({ Obj* t142838 = object(4); copyInto(t142838, i_65078); t142838->put(NM(77), Value((num(get(i_65078, NM(77), SITE(96734))) - 22.0))); t142838->put(NM(110), get(i_65078, NM(106), SITE(96735))); t142838->put(NM(126), get(T4_65079, NM(126), SITE(96736))); Value{t142838}; }), TX(6526), made(SHAPE(1233), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7783)}), listed({TX(953), TX(7447)}), listed({TX(7784)})})})}; invoke(t142836, NM(1447), SITE(96737), t142837, uint32_t(3)); }); });
Value l_65081 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65083 = (-56.0);
for (; (a2_65083 <= 18.0); (void)(a2_65083 = (a2_65083 + 5.0))) {
(void)({ const Value t142840 = l_65081; ({ const Value t142841[] = {listed({listed({Value(a2_65083), Value(0.0)}), listed({Value(a2_65083), Value(1.7)})})}; invoke(t142840, NM(2), SITE(96738), t142841, uint32_t(1)); }); });
} }
(void)({ const Value t142842 = P14_65080; ({ const Value t142843[] = {l_65081, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142842, NM(246), SITE(96739), t142843, uint32_t(3)); }); });
(void)({ const Value t142844 = P14_65080; ({ const Value t142845[] = {({ const Value t142846 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142847[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t142846, NM(16), SITE(96740), t142847, uint32_t(1)); }); }), get(P14_65080, NM(239), SITE(96741)), Value(1.2)}; invoke(t142844, NM(246), SITE(96742), t142845, uint32_t(3)); }); });
for (Walk t142848(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142848.next();) { Value a2_65085 = t142848.now();
{
(void)({ const Value t142849 = P14_65080; ({ const Value t142850[] = {a2_65085, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142849, NM(257), SITE(96743), t142850, uint32_t(4)); }); });
(void)({ const Value t142851 = P14_65080; ({ const Value t142852[] = {a2_65085, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142851, NM(259), SITE(96744), t142852, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142853[] = {K_65077}; call(G.day6_2043, undefined, t142853, uint32_t(1)); }))) {
{ double e_65086 = 0.0;
for (; (e_65086 < 5.0); (e_65086 = (e_65086 + 1.0))) {
(void)({ Value t142865 = get(K_65077, NM(128), SITE(96745)); Value t142866 = ({ const Value t142855 = P14_65080; ({ const Value t142856[] = {Value(({ double t142858 = ((-44.0) + (e_65086 * 16.0)); (t142858 + (4.0 * std::sin(({ double t142857 = (num(get(K_65077, NM(123), SITE(96746))) * 0.1); (t142857 + e_65086); })))); }))}; invoke(t142855, NM(83), SITE(96747), t142856, uint32_t(1)); }); }); Value t142867 = ({ const Value t142859 = P14_65080; ({ const Value t142860[] = {Value((2.0 + double(i32(e_65086) & i32(1.0))))}; invoke(t142859, NM(241), SITE(96748), t142860, uint32_t(1)); }); }); double t142868 = (6.0 * num(get(P14_65080, NM(235), SITE(96749)))); Value t142869 = ({ const Value t142861 = K_65077; ({ const Value t142862[] = {get(get(K_65077, NM(171), SITE(96750)), NM(274), SITE(96751)), ({ const Value t142863 = get(K_65077, NM(171), SITE(96752)); ({ const Value t142864[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142863, NM(267), SITE(96753), t142864, uint32_t(1)); }); }), Value(0.5)}; invoke(t142861, NM(234), SITE(96754), t142862, uint32_t(3)); }); }); f66(t142865, t142866, t142867, t142868, t142869, Value(0.1), Value(e_65086)); });
} }
}
return undefined;
}
// saltphoto 67303
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value q2_65281 = c[1]; Value T4_65282 = c[2]; 
(void)({ const Value t143300[] = {K_65280, q2_65281, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143300, uint32_t(4)); });
(void)({ const Value t143301[] = {K_65280, q2_65281, Value(1.0), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t143301, uint32_t(5)); });
(void)({ const Value t143302[] = {K_65280, q2_65281, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143303 = (num(get(K_65280, NM(123), SITE(97065))) * 0.4); add(Value(t143303), get(q2_65281, NM(110), SITE(97066))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2068, undefined, t143302, uint32_t(5)); });
(void)({ const Value t143304[] = {K_65280, q2_65281, Value(9.0), TX(2056), Value(4.8), ({ Value t143305 = G.PAINT2_2072; element(t143305, Jmod(std::fabs(num(get(q2_65281, NM(110), SITE(97067)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143304, uint32_t(7)); });
return undefined;
}
// snowshoes 67893
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65617 = c[0]; Value q2_65618 = c[1]; Value T4_65619 = c[2]; 
(void)({ const Value t144155[] = {K_65617, q2_65618, Value(2.0), Value(6.0), made(SHAPE(1689), {TX(619), Value(3.0)})}; call(G.walkers_2082, undefined, t144155, uint32_t(5)); });
return undefined;
}
// pool2 68468
Value w10690(const Call& c) { (void)c;     Value K_66027 = c[0]; Value P14_66028 = c[1]; Value a2_66029 = c[2]; Value w_66030 = c[3]; Value t145080 = c[4]; if (t145080.undef()) t145080 = Value(0.5); Value y_66031 = t145080; 
(void)({ const Value t145081 = P14_66028; ({ const Value t145082[] = {Value((num(a2_66029) - 0.6)), Value((-1.4)), add(w_66030, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145081, NM(82), SITE(98187), t145082, uint32_t(5)); }); });
(void)({ const Value t145083 = P14_66028; ({ const Value t145084[] = {listed({listed({a2_66029, y_66031}), listed({add(a2_66029, Value(1.4)), add(y_66031, Value(0.7))}), listed({Value((num(add(a2_66029, w_66030)) - 1.4)), add(y_66031, Value(0.7))}), listed({add(a2_66029, w_66030), y_66031})}), ({ const Value t145085 = K_66027; ({ const Value t145086[] = {({ const Value t145087 = K_66027; ({ const Value t145088[] = {({ const Value t145089 = K_66027; ({ const Value t145090[] = {get(get(K_66027, NM(171), SITE(98188)), NM(274), SITE(98189)), ({ const Value t145091 = get(K_66027, NM(171), SITE(98190)); ({ const Value t145092[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145091, NM(267), SITE(98191), t145092, uint32_t(1)); }); }), Value(0.4)}; invoke(t145089, NM(234), SITE(98192), t145090, uint32_t(3)); }); }), get(get(K_66027, NM(171), SITE(98193)), NM(78), SITE(98194)), Value(0.2)}; invoke(t145087, NM(234), SITE(98195), t145088, uint32_t(3)); }); })}; invoke(t145085, NM(233), SITE(98196), t145086, uint32_t(1)); }); }), Value(false)}; invoke(t145083, NM(245), SITE(98197), t145084, uint32_t(3)); }); });
return undefined;
}
// function 70299
Value w10851(const Call& c) { (void)c;     Value __66850 = c[0]; Value j_66851 = c[1]; 
return ((equal(j_66851, Value(1.0)) || equal(j_66851, Value(4.0))) ? TX(1151) : TX(1041));
}
// function 72399
Value w11090(const Call& c) { (void)c;   const Value K_67998 = c.fn->held_()[0]; const Value S37_67994 = c.fn->held_()[1];   
return ({ const Value t150164 = K_67998; ({ const Value t150165[] = {add(get(S37_67994, NM(83), SITE(101292)), Value(0.7)), Value((num(get(S37_67994, NM(108), SITE(101293))) - 0.5)), ({ Obj* t150166 = object(6); copyInto(t150166, ({ const Value t150167 = K_67998; ({ const Value t150168[] = {Value(double(i32(num(get(S37_67994, NM(110), SITE(101294)))) & i32(1023.0)))}; invoke(t150167, NM(353), SITE(101295), t150168, uint32_t(1)); }); })); t150166->put(NM(113), TX(866)); t150166->put(NM(538), TX(928)); t150166->put(NM(114), Value((-1.0))); t150166->put(NM(143), Value(2.0)); t150166->put(NM(144), TX(1977)); Value{t150166}; })}; invoke(t150164, NM(125), SITE(101296), t150165, uint32_t(3)); }); });
}
// bikes 74650
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69089 = c[0]; Value q2_69090 = c[1]; Value T4_69091 = c[2]; 
const Value t153245 = T4_69091; needObject(t153245); Value r_69092 = get(t153245, NM(126), SITE(103207)); double n3_69093 = (3.0 + double(i32((num(({ const Value t153246[] = {Value(1.0)}; call(r_69092, undefined, t153246, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69094 = double(i32((num(({ const Value t153247[] = {Value(6.0)}; call(r_69092, undefined, t153247, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69095 = 0.0;
for (; (e_69095 < n3_69093); (e_69095 = (e_69095 + 1.0))) {
if ((n3_69093 > 3.0)) {
{
const Value t153252 = listOf(({ const Value t153249[] = {K_69089, ({ Value t153250 = get(q2_69090, NM(77), SITE(103208)); add(t153250, Value(((e_69095 - (n3_69093 / 2.0)) * 0.95))); }), ({ Value t153251 = get(q2_69090, NM(108), SITE(103209)); add(t153251, Value((double(i32(e_69095) & i32(1.0)) * 0.2))); })}; call(G.foot4_2283, undefined, t153249, uint32_t(3)); })); Value x_69096 = element(t153252, 0.0); Value y_69097 = element(t153252, 1.0); Value m3_69098 = element(t153252, 2.0);
(void)({ const Value t153253[] = {({ const Value t153254[] = {K_69089, x_69096, y_69097, m3_69098, get(T4_69091, NM(239), SITE(103210))}; call(G.pen5_2241, undefined, t153254, uint32_t(5)); }), Value((k_69094 + e_69095)), get(T4_69091, NM(161), SITE(103211))}; call(G.rear_2298, undefined, t153253, uint32_t(3)); });
}
} else {
(void)({ const Value t153255[] = {K_69089, ({ Value t153256 = get(q2_69090, NM(77), SITE(103212)); add(t153256, Value(((e_69095 - (n3_69093 / 2.0)) * 2.1))); }), get(q2_69090, NM(108), SITE(103213)), Value((k_69094 + e_69095)), Value((less(({ const Value t153257[] = {Value(2.0)}; call(r_69092, undefined, t153257, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2299, undefined, t153255, uint32_t(5)); });
}
} }
if (less(({ const Value t153258[] = {Value(3.0)}; call(r_69092, undefined, t153258, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153259 = K_69089; ({ const Value t153260[] = {Value(((num(get(q2_69090, NM(77), SITE(103214))) - (n3_69093 / 2.0)) - 1.0)), get(q2_69090, NM(108), SITE(103215)), ({ Obj* t153261 = object(3); copyInto(t153261, ({ const Value t153262 = K_69089; ({ const Value t153263[] = {get(q2_69090, NM(110), SITE(103216))}; invoke(t153262, NM(353), SITE(103217), t153263, uint32_t(1)); }); })); t153261->put(NM(113), (less(({ const Value t153264[] = {Value(4.0)}; call(r_69092, undefined, t153264, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153261->put(NM(114), Value(1.0)); Value{t153261}; })}; invoke(t153259, NM(125), SITE(103218), t153260, uint32_t(3)); }); });
}
if (less(({ const Value t153265[] = {Value(5.0)}; call(r_69092, undefined, t153265, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153266 = K_69089; ({ const Value t153267[] = {add(add(get(q2_69090, NM(77), SITE(103219)), Value((n3_69093 / 2.0))), Value(1.0)), get(q2_69090, NM(108), SITE(103220)), ({ Obj* t153268 = object(4); copyInto(t153268, ({ const Value t153269 = K_69089; ({ const Value t153270[] = {add(get(q2_69090, NM(110), SITE(103221)), Value(4.0))}; invoke(t153269, NM(353), SITE(103222), t153270, uint32_t(1)); }); })); t153268->put(NM(113), TX(61)); t153268->put(NM(114), Value((-1.0))); t153268->put(NM(57), TX(623)); Value{t153268}; })}; invoke(t153266, NM(125), SITE(103223), t153267, uint32_t(3)); }); });
}
return undefined;
}
// seaglow 77104
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70326 = c[0]; Value q2_70327 = c[1]; Value T4_70328 = c[2]; 
const Value t156832 = K_70326; needObject(t156832); Value c2_70329 = get(t156832, NM(128), SITE(105491)); Value css12_70330 = get(t156832, NM(233), SITE(105492)); Value L3_70331 = get(t156832, NM(171), SITE(105493)); Value time_70332 = get(t156832, NM(123), SITE(105494));
{ double j_70333 = 0.0;
for (; (j_70333 < 60.0); (j_70333 = (j_70333 + 1.0))) {
{
double z_70334 = (104.0 + (60.0 * Jpow(num(({ const Value t156834[] = {get(q2_70327, NM(110), SITE(105495)), Value(j_70333)}; call(G.hash_226, undefined, t156834, uint32_t(2)); })), 2.0))); Value X_70335 = ({ Value t156836 = get(q2_70327, NM(77), SITE(105496)); add(t156836, Value(((num(({ const Value t156835[] = {get(q2_70327, NM(110), SITE(105497)), Value(j_70333), Value(1.0)}; call(G.hash_226, undefined, t156835, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70336 = Jpow(Jmax(0.0, std::sin(({ double t156838 = ((num(time_70332) * 1.1) + (z_70334 * 0.3)); (t156838 + (2.0 * num(({ const Value t156837[] = {get(q2_70327, NM(110), SITE(105498)), Value(j_70333), Value(2.0)}; call(G.hash_226, undefined, t156837, uint32_t(3)); })))); }))), 3.0); Value x_70337 = ({ const Value t156839 = K_70326; ({ const Value t156840[] = {X_70335, Value(z_70334)}; invoke(t156839, NM(296), SITE(105499), t156840, uint32_t(2)); }); }); Value y_70338 = ({ const Value t156841 = K_70326; ({ const Value t156842[] = {Value(0.0), Value(z_70334)}; invoke(t156841, NM(297), SITE(105500), t156842, uint32_t(2)); }); });
if (((((p_70336 < 0.05) || less(x_70337, get(get(K_70326, NM(82), SITE(105501)), NM(7), SITE(105502)), 0)) || less(x_70337, get(K_70326, NM(300), SITE(105503)), 1)) || less(({ const Value t156843 = get(K_70326, NM(78), SITE(105504)); ({ const Value t156844[] = {X_70335, Value(104.0)}; invoke(t156843, NM(53), SITE(105505), t156844, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156846 = ({ const Value t156845[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70336) * num(get(L3_70331, NM(203), SITE(105506)))))}; call(css12_70330, undefined, t156845, uint32_t(2)); }); set(c2_70329, NM(25), t156846, SITE(105507)); t156846; });
(void)({ const Value t156847 = c2_70329; ({ const Value t156848[] = {Value(((num(x_70337) - 2.0) - (3.0 * p_70336))), y_70338, Value((4.0 + (7.0 * p_70336))), Value(1.1)}; invoke(t156847, NM(44), SITE(105508), t156848, uint32_t(4)); }); });
}
} }
(void)({ T4_70328; undefined; });
return undefined;
}
// function 77959
Value w11475(const Call& c) { (void)c;   const Value K_70674 = c.fn->held_()[0]; const Value i_70675 = c.fn->held_()[1];  Value X_70686 = c[0]; 
return ({ const Value t157701 = get(K_70674, NM(78), SITE(105969)); ({ const Value t157702[] = {X_70686, get(i_70675, NM(108), SITE(105970))}; invoke(t157701, NM(53), SITE(105971), t157702, uint32_t(2)); }); });
}
// r 80421
Value f11682(double n3_71614, Value sd_71596, Box* e_71611) { Globals& G = *now_; 
return ({ const Value t160196[] = {sd_71596, add(Value(300.0), e_71611->v), Value(n3_71614)}; call(G.hash_226, undefined, t160196, uint32_t(3)); });
}
// clouds 80478
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value X_71671 = c[0]; Value z_71672 = c[1]; Value base10_71673 = c[2]; Value k_71674 = c[3]; Value sd_71675 = c[4]; 
Value n3_71676 = ({ const Value t160245[] = {sd_71675, k_71674, X_71671, Value(((num(z_71672) * 0.42) + 230.0)), Value(((num(z_71672) * 0.15) + 70.0)), Value(((num(z_71672) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160245, uint32_t(6)); }); double off3_71677 = Jmax(0.0, (num(z_71672) - 38.0)); Value open11_71678 = ({ const Value t160246[] = {z_71672, Value(function(w11700, "", 1, {sd_71675, X_71671}, 2))}; call(G.softly_2455, undefined, t160246, uint32_t(2)); }); Value r_71679 = ({ const Value t160247[] = {sd_71675, add(k_71674, Value(100.0)), X_71671, Value(((num(z_71672) * 0.28) + 700.0))}; call(G.ridge5_2450, undefined, t160247, uint32_t(4)); });
if (less(z_71672, Value(60.0), 0)) {
return Value((num(base10_71673) - ((off3_71677 * 0.5) * num(open11_71678))));
}
Value hill2_71680 = ({ Value t160248 = add(base10_71673, Value(((Jmin(off3_71677, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71676)))))); add(t160248, Value((Jmax(0.0, (num(z_71672) - 2200.0)) * 0.02))); }); double cape2_71681 = (num(({ const Value t160249[] = {sd_71675, add(k_71674, Value(200.0)), Value((num(X_71671) / ((num(z_71672) * 0.5) + 800.0)))}; call(G.noise_227, undefined, t160249, uint32_t(3)); })) - 0.06); Value out10_71682 = (less(z_71672, Value(2000.0), 0) ? Value(({ Value t160251 = ({ const Value t160250[] = {Value(20.0), z_71672}; call(G.deep2_2454, undefined, t160250, uint32_t(2)); }); Jmax(num(t160251), (num(base10_71673) - (off3_71677 * (0.62 + (0.35 * num(n3_71676)))))); })) : ((cape2_71681 > 0.0) ? Value(({ double t160252 = ((1.0 - std::exp(((-cape2_71681) * 4.2))) * (less(z_71672, Value(20000.0), 1) ? 900.0 : 620.0)); (t160252 * (0.55 + (0.6 * num(r_71679)))); })) : ({ const Value t160253[] = {Value(25.0), z_71672}; call(G.deep2_2454, undefined, t160253, uint32_t(2)); })));
return ({ const Value t160254[] = {hill2_71680, out10_71682, open11_71678}; call(G.mix3_223, undefined, t160254, uint32_t(3)); });
}
// sabal 81370
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71802 = c[0]; 
double lean5_71803 = ((num(({ const Value t160406[] = {s2_71802, Value(1.0)}; call(G.hash_226, undefined, t160406, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71804 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71803 + 0.02)), Value(0.8)}), listed({Value((lean5_71803 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71805 = listed({bark2_71804});
{ double i_71807 = 0.0;
for (; (i_71807 < 13.0); (i_71807 = (i_71807 + 1.0))) {
{
Value a2_71808 = ({ Value t160410 = ({ const Value t160408[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71807 / 12.0))}; call(G.mix3_223, undefined, t160408, uint32_t(3)); }); add(t160410, Value((0.12 * (num(({ const Value t160409[] = {s2_71802, Value(i_71807)}; call(G.hash_226, undefined, t160409, uint32_t(2)); })) - 0.5)))); }); double L3_71809 = (0.17 + (0.05 * num(({ const Value t160411[] = {s2_71802, Value(i_71807), Value(3.0)}; call(G.hash_226, undefined, t160411, uint32_t(3)); })))); double x_71810 = (lean5_71803 + ((std::cos(num(a2_71808)) * L3_71809) * 0.55)); double y_71811 = (0.8 + ((std::sin(num(a2_71808)) * L3_71809) * 0.55)); Value fan3_71812 = listed({listed({Value(lean5_71803), Value(0.8)})});
{ double e_71813 = 0.0;
for (; (e_71813 <= 6.0); (e_71813 = (e_71813 + 1.0))) {
{
Value b_71814 = add(a2_71808, Value(((e_71813 - 3.0) * 0.2))); double r_71815 = (L3_71809 * (truthy(double(i32(e_71813) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160413 = fan3_71812; ({ const Value t160414[] = {listed({Value((x_71810 + ((std::cos(num(b_71814)) * r_71815) * 0.6))), Value(((y_71811 + ((std::sin(num(b_71814)) * r_71815) * 0.6)) - ((0.02 * std::fabs((e_71813 - 3.0))) * 0.3)))})}; invoke(t160413, NM(2), SITE(107555), t160414, uint32_t(1)); }); });
}
} }
(void)({ const Value t160415 = m3_71805; ({ const Value t160416[] = {fan3_71812}; invoke(t160415, NM(2), SITE(107556), t160416, uint32_t(1)); }); });
}
} }
Value g_71806 = ({ const Value t160417[] = {m3_71805}; call(G.many3_2251, undefined, t160417, uint32_t(1)); });
(void)({ const Value t160418 = bark2_71804; set(g_71806, NM(209), t160418, SITE(107557)); t160418; });
(void)({ const double t160419 = 14.0; set(g_71806, NM(1420), Value(t160419), SITE(107558)); t160419; });
(void)({ const Value t160420 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71803 - 0.02)), Value(0.66)}), listed({Value((lean5_71803 - 0.16)), Value(0.7)}), listed({Value((lean5_71803 - 0.18)), Value(0.86)}), listed({Value(lean5_71803), Value(1.0)}), listed({Value((lean5_71803 + 0.18)), Value(0.87)}), listed({Value((lean5_71803 + 0.16)), Value(0.7)}), listed({Value((lean5_71803 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71806, NM(337), t160420, SITE(107559)); t160420; });
return g_71806;
}
// royal 81493
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160543[] = {Value(4.0), ({ const Value t160544[] = {G.royal_2487}; call(G.mid3_2266, undefined, t160544, uint32_t(1)); })}; call(G.set6_2249, undefined, t160543, uint32_t(2)); });
}
// seaoats 81493
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160559[] = {G.seaoats_2496}; call(G.soft4_2497, undefined, t160559, uint32_t(1)); });
}
// species 86961
Value w12197(const Call& c) { (void)c;     Value r_74499 = c[0]; 
return (less(r_74499, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74499, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// domeAt 87489
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74626 = c[0]; Value s2_74627 = c[1]; 
Value d_74628 = get(({ const Value t168501[] = {w_74626, s2_74627}; call(G.chapter_2664, undefined, t168501, uint32_t(2)); }), NM(844), SITE(112292));
return (truthy(({ const Value t168503 = ({ const Value t168502 = d_74628; !truthy(t168502) ? t168502 : Value(less(s2_74627, get(d_74628, NM(77), SITE(112293)), 3)); }); !truthy(t168503) ? t168503 : Value(less(s2_74627, get(d_74628, NM(75), SITE(112294)), 2)); })) ? d_74628 : null);
}
// function 88052
Value w12308(const Call& c) { (void)c;   const Value k_75012 = c.fn->held_()[0];  Value v_75013 = c[0]; 
return Value(((num(v_75013) * num(k_75012)) + 14.0));
}
// hoop 88357
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75205 = c[0]; 
(void)({ const Value t169638 = B12_75205; ({ const Value t169639[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169638, NM(48), SITE(112802), t169639, uint32_t(3)); }); });
(void)({ const Value t169640 = B12_75205; ({ const Value t169641[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2703, Value(0.6)}; invoke(t169640, NM(82), SITE(112803), t169641, uint32_t(6)); }); });
(void)({ const Value t169642 = B12_75205; ({ const Value t169643[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169642, NM(48), SITE(112804), t169643, uint32_t(3)); }); });
for (Walk t169644(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169644.next();) { Value x_75206 = t169644.now();
(void)({ const Value t169645 = B12_75205; ({ const Value t169646[] = {listed({listed({x_75206, Value(6.2)}), listed({Value((1.32 + ((num(x_75206) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2703, Value(0.03), Value(0.8)}; invoke(t169645, NM(48), SITE(112805), t169646, uint32_t(4)); }); });
}
(void)({ const Value t169647 = B12_75205; ({ const Value t169648[] = {TX(8476), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169647, NM(37), SITE(112806), t169648, uint32_t(5)); }); });
return undefined;
}
// mat5 92495
Value f12583(Value q2_76233, Value K_76226, Value T4_76229) { 
return ({ const Value t172318 = K_76226; ({ const Value t172319[] = {({ const Value t172320 = T4_76229; ({ const Value t172321[] = {q2_76233}; invoke(t172320, NM(633), SITE(114416), t172321, uint32_t(1)); }); })}; invoke(t172318, NM(233), SITE(114417), t172319, uint32_t(1)); }); });
}
Value w12583(const Call& c) { (void)c; const Value K_76226 = c.fn->held_()[0]; const Value T4_76229 = c.fn->held_()[1]; return Value(f12583(c[0], K_76226, T4_76229)); }
// maple 93961
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value d_76792 = c[0]; 
return ({ const Value t173596[] = {d_76792, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2957, undefined, t173596, uint32_t(5)); });
}
// scarecrow 98460
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78599 = c[0]; Value q2_78600 = c[1]; Value T4_78601 = c[2]; 
Value P14_78602 = ({ const Value t177847[] = {K_78599, T4_78601}; call(G.at7_3111, undefined, t177847, uint32_t(2)); }); Value f3_78603 = ({ const Value t177848[] = {K_78599}; call(G.near6_2238, undefined, t177848, uint32_t(1)); });
(void)({ const Value t177849 = P14_78602; ({ const Value t177850[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177851[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78603, undefined, t177851, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78602, NM(235), SITE(117363))))))}; invoke(t177849, NM(246), SITE(117364), t177850, uint32_t(3)); }); });
(void)({ const Value t177852 = P14_78602; ({ const Value t177853[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177854[] = {({ Value t177855 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177855, double(i32(Jmod(num(get(q2_78600, NM(110), SITE(117365))), 3.0)) | i32(0.0))); })}; call(f3_78603, undefined, t177854, uint32_t(1)); })}; invoke(t177852, NM(245), SITE(117366), t177853, uint32_t(2)); }); });
(void)({ const Value t177856 = P14_78602; ({ const Value t177857[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177858[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78603, undefined, t177858, uint32_t(1)); })}; invoke(t177856, NM(231), SITE(117367), t177857, uint32_t(4)); }); });
(void)({ const Value t177859 = P14_78602; ({ const Value t177860[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177861[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78603, undefined, t177861, uint32_t(1)); })}; invoke(t177859, NM(245), SITE(117368), t177860, uint32_t(2)); }); });
if (less(get(P14_78602, NM(235), SITE(117369)), Value(9.0), 1)) {
(void)({ const Value t177862 = P14_78602; ({ const Value t177863[] = {TX(8641), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177862, NM(37), SITE(117370), t177863, uint32_t(5)); }); });
}
{ double e_78604 = 0.0;
for (; (e_78604 < 5.0); (e_78604 = (e_78604 + 1.0))) {
{
double a2_78605 = (3.0 + (e_78604 * 1.2));
(void)({ const Value t177865 = P14_78602; ({ const Value t177866[] = {listed({listed({listed({Value(a2_78605), Value(0.0)}), listed({Value(a2_78605), Value(0.9)})})}), ({ const Value t177867[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78603, undefined, t177867, uint32_t(1)); }), Value(1.0)}; invoke(t177865, NM(246), SITE(117371), t177866, uint32_t(3)); }); });
double s2_78606 = std::sin(({ double t177868 = (num(get(K_78599, NM(123), SITE(117372))) * 6.0); (t177868 + e_78604); }));
(void)({ const Value t177869 = P14_78602; ({ const Value t177870[] = {listed({listed({listed({Value(a2_78605), Value(0.9)}), listed({Value((a2_78605 + 0.5)), Value((0.8 + (0.06 * s2_78606)))})})}), ({ const Value t177871 = K_78599; ({ const Value t177872[] = {({ const Value t177873 = K_78599; ({ const Value t177874[] = {({ const Value t177875 = get(K_78599, NM(171), SITE(117373)); ({ const Value t177876[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177875, NM(267), SITE(117374), t177876, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.3 + ((0.3 * s2_78606) * s2_78606)))}; invoke(t177873, NM(234), SITE(117375), t177874, uint32_t(3)); }); })}; invoke(t177871, NM(233), SITE(117376), t177872, uint32_t(1)); }); }), Value(1.2)}; invoke(t177869, NM(246), SITE(117377), t177870, uint32_t(3)); }); });
}
} }
return undefined;
}
// lanternrow 99123
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79109 = c[0]; Value q2_79110 = c[1]; Value T4_79111 = c[2]; 
Value P14_79112 = ({ const Value t179309[] = {K_79109, T4_79111}; call(G.at7_3111, undefined, t179309, uint32_t(2)); }); double n3_79113 = 7.0; Value w_79114 = ({ const Value t179310[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179311 = T4_79111; ({ const Value t179312[] = {Value(1.0)}; invoke(t179311, NM(126), SITE(118194), t179312, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t179310, uint32_t(2)); });
(void)({ const Value t179313 = P14_79112; ({ const Value t179314[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179315 = global(NM(154), SITE(118195)); ({ const Value t179316[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13063, "", 2, {}, 2))}; invoke(t179315, NM(100), SITE(118196), t179316, uint32_t(2)); }); })}), ({ const Value t179318 = ({ const Value t179317[] = {K_79109}; call(G.near6_2238, undefined, t179317, uint32_t(1)); }); ({ const Value t179319[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179318, undefined, t179319, uint32_t(1)); }); }), Value(1.1)}; invoke(t179313, NM(246), SITE(118197), t179314, uint32_t(3)); }); });
{ double e_79117 = 0.0;
for (; (e_79117 < n3_79113); (e_79117 = (e_79117 + 1.0))) {
{
double a2_79118 = ((-5.2) + ((e_79117 * 10.4) / (n3_79113 - 1.0))); double y_79119 = (3.3 - (0.5 * std::sin((((a2_79118 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179321[] = {K_79109, P14_79112, Value(a2_79118), Value((y_79119 - 0.5)), Value(0.55), Value(0.8), w_79114, (less(({ const Value t179322 = T4_79111; ({ const Value t179323[] = {Value(2.0)}; invoke(t179322, NM(126), SITE(118198), t179323, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179324 = T4_79111; ({ const Value t179325[] = {Value(2.0)}; invoke(t179324, NM(126), SITE(118199), t179325, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2978, undefined, t179321, uint32_t(9)); });
}
} }
return undefined;
}
// S13 99434
Value w13092(const Call& c) { (void)c;     Value w_79271 = c[0]; Value d_79272 = c[1]; Value h4_79273 = c[2]; Value at14_79274 = c[3]; Value m3_79275 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_79271, d_79272, h4_79273}), at14_79274, m3_79275});
}
// f3 99618
Value w13104(const Call& c) { (void)c;      
return Value(true);
}
// runs3 103484
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80720 = c[0]; 
return ({ const Value t182100 = G.RUN3_3317; const Value t182101 = s2_80720; Value t182099 = element(t182100, t182101); if (!truthy(t182099)) { t182099 = ({ const Value t182102 = Value(function(w13366, "", 0, {s2_80720}, 2)); call(t182102, undefined, nullptr, uint32_t(0)); }); put(t182100, t182101, t182099); } t182099; });
}
// bamboo 103633
Value w13389(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80861 = c[0]; Value B12_80862 = c[1]; 
return f13376(A3_80861, B12_80862, 2.3, Value(function(w13390, "", 3, {K_80778, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 103643
Value w13392(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value lime_80782 = c.fn->held_()[1]; const Value bam_80783 = c.fn->held_()[2];  Value X_80871 = c[0]; Value i_80872 = c[1]; Value h4_80873 = c[2]; 
Value E2_80874 = add(X_80871, Value(4.2));
(void)({ double t182365 = (1.05 + (0.3 * num(call(h4_80873, undefined, nullptr, uint32_t(0))))); f13379(X_80871, 0.25, t182365, (0.24 * (num(({ const Value t182364[] = {Value(1.0)}; call(h4_80873, undefined, t182364, uint32_t(1)); })) - 0.5)), K_80778, bam_80783); });
(void)({ double t182367 = (0.16 + (0.22 * num(({ const Value t182366[] = {Value(2.0)}; call(h4_80873, undefined, t182366, uint32_t(1)); })))); f13380(X_80871, E2_80874, 0.25, 0.92, 0.92, t182367, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80778); });
{ double e_80875 = 1.0;
for (; (e_80875 < 6.0); (e_80875 = (e_80875 + 1.0))) {
if (less(({ const Value t182369[] = {Value(3.0), Value(e_80875)}; call(h4_80873, undefined, t182369, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80876 = (e_80875 / 6.0); double y_80877 = (0.93 - (((4.0 * u_80876) * (1.0 - u_80876)) * 0.25));
(void)({ const Value t182370 = K_80778; ({ const Value t182371[] = {listed({listed({add(X_80871, Value((4.2 * u_80876))), Value(y_80877), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.1)), Value(y_80877), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.08)), Value((y_80877 - 0.26)), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.03)), Value((y_80877 - 0.3)), Value(0.24)})}), ({ Value t182372 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80782, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182372, Jmod(num(add(i_80872, Value(e_80875))), 4.0)); })}; invoke(t182370, NM(644), SITE(119948), t182371, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// idOf2 104934
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value w_81235 = c[0]; 
return (truthy(({ Value t183749 = G.SITES_3322; element(t183749, ({ Value t183747; t183747 = ({ const Value t183748 = w_81235; if (t183748.none()) goto L183746; get(t183748, NM(1746), SITE(120672)); }); L183746: t183747; })); })) ? get(w_81235, NM(1746), SITE(120669)) : ({ const Value t183745 = ({ Value t183744 = G.LANDS2_3323; element(t183744, ({ Value t183742; t183742 = get(({ const Value t183743 = w_81235; if (t183743.none()) goto L183741; get(t183743, NM(78), SITE(120670)); }), NM(49), SITE(120671)); L183741: t183742; })); }); truthy(t183745) ? t183745 : TX(3335); }));
}
// function 106423
Value w13672(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0]; const Value e_82354 = c.fn->held_()[1];  Value f3_82358 = c[0]; 
return add(({ const Value t185520[] = {f3_82358}; call(o_82345, undefined, t185520, uint32_t(1)); }), e_82354);
}
// rails 106504
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82505 = c[0]; Value h4_82506 = c[1]; Value Q2_82507 = c[2]; Value l_82508 = c[3]; const Value t185663 = c[4]; needObject(t185663); Value z_82509 = get(t185663, NM(108), SITE(121890)); 
const Value t185664 = k_82505; needObject(t185664); Value band5_82510 = get(t185664, NM(568), SITE(121891)); Value fine_82511 = get(t185664, NM(832), SITE(121892)); Value m3_82512 = ({ const Value t185665 = l_82508; ({ const Value t185666[] = {Value(function(w13720, "", 1, {h4_82506}, 2))}; invoke(t185665, NM(52), SITE(121893), t185666, uint32_t(1)); }); });
if ((!truthy(fine_82511) || less(lengthOf(m3_82512, SITE(121894)), Value(2.0), 0))) {
return undefined;
}
Value o_82513 = Value(function(w13721, "o", 1, {Q2_82507, z_82509, self}, 2));
for (Walk t185667(listed({Value(0.85), Value(1.35)})); t185667.next();) { Value u_82517 = t185667.now();
(void)({ const Value t185668[] = {m3_82512, o_82513, u_82517, o_82513, add(u_82517, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3144), SITE(121895))}; call(band5_82510, undefined, t185668, uint32_t(7)); });
}
(void)({ const Value t185669[] = {m3_82512, o_82513, Value(0.1), o_82513, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3144), SITE(121896))}; call(band5_82510, undefined, t185669, uint32_t(7)); });
double s0_82514 = (std::ceil((num(element(m3_82512, 0.0)) / 5.0)) * 5.0);
{ Value s2_82518 = (less(Value(s0_82514), ({ const Value t185671 = m3_82512; ({ const Value t185672[] = {Value((-1.0))}; invoke(t185671, NM(53), SITE(121897), t185672, uint32_t(1)); }); }), 0) ? Value(s0_82514) : element(m3_82512, 0.0));
for (; ({ Value t185675 = s2_82518; less(t185675, ({ const Value t185673 = m3_82512; ({ const Value t185674[] = {Value((-1.0))}; invoke(t185673, NM(53), SITE(121898), t185674, uint32_t(1)); }); }), 0); }); (void)(s2_82518 = add(s2_82518, Value(5.0)))) {
(void)({ const Value t185676 = get(k_82505, NM(1146), SITE(121899)); ({ const Value t185677[] = {get(k_82505, NM(171), SITE(121900)), ({ const Value t185678 = k_82505; ({ const Value t185679[] = {s2_82518}; invoke(t185678, NM(283), SITE(121901), t185679, uint32_t(1)); }); }), Value(function(w13722, "", 3, {k_82505}, 2)), ({ const Value t185680[] = {({ const Value t185681 = k_82505; ({ const Value t185682[] = {s2_82518}; invoke(t185681, NM(283), SITE(121902), t185682, uint32_t(1)); }); })}; call(o_82513, undefined, t185680, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3144), SITE(121903))}; invoke(t185676, NM(882), SITE(121904), t185677, uint32_t(10)); }); });
} }
return undefined;
}
// function 106886
Value w13770(const Call& c) { (void)c;     Value a2_82798 = c[0]; Value b_82799 = c[1]; 
return Value(({ Value t186188 = element(b_82799, 0.0); (num(t186188) - num(element(a2_82798, 0.0))); }));
}
// d 107448
double f13814(Value q2_83019, Value b_83015, Value a2_83014, Value keep4_83016) { 
return (({ double t186438 = ({ double t186434 = ({ Value t186432 = element(b_83015, 0.0); (num(t186432) - num(element(a2_83014, 0.0))); }); (t186434 * ({ Value t186433 = element(q2_83019, 1.0); (num(t186433) - num(element(a2_83014, 1.0))); })); }); (t186438 - ({ double t186437 = ({ Value t186435 = element(b_83015, 1.0); (num(t186435) - num(element(a2_83014, 1.0))); }); (t186437 * ({ Value t186436 = element(q2_83019, 0.0); (num(t186436) - num(element(a2_83014, 0.0))); })); })); }) * num(keep4_83016));
}
// function 110184
Value w13929(const Call& c) { (void)c;   const double mid5_83376 = num(c.fn->held_()[0]);  Value K_83378 = c[0]; 
return f3438(K_83378, mid5_83376, 800.0);
}
// ditch 110261
Value w13932(const Call& c) { (void)c;     Value w_83382 = c[0]; Value X_83383 = c[1]; 
return Value(((equal(get(get(w_83382, NM(78), SITE(123184)), NM(49), SITE(123185)), TX(33)) && !truthy(get(w_83382, NM(92), SITE(123186)))) && (less(({ const Value t187270 = w_83382; ({ const Value t187271[] = {X_83383, Value(function(w13933, "", 1, {}, 2))}; invoke(t187270, NM(302), SITE(123187), t187271, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187272 = w_83382; ({ const Value t187273[] = {X_83383, Value(function(w13934, "", 1, {}, 2))}; invoke(t187272, NM(302), SITE(123188), t187273, uint32_t(2)); }); }), Value(0.6), 1))));
}
// levelOf 110262
Value w13935(const Call& c) { (void)c;     Value sc_83386 = c[0]; Value X_83387 = c[1]; 
const Value t187276 = listOf(({ const Value t187274 = get(sc_83386, NM(4), SITE(123191)); ({ const Value t187275[] = {X_83387}; invoke(t187274, NM(400), SITE(123192), t187275, uint32_t(1)); }); })); Value a2_83388 = element(t187276, 0.0); Value b_83389 = element(t187276, 1.0); Value R3_83390 = get(get(sc_83386, NM(78), SITE(123193)), NM(372), SITE(123194));
return ({ Value t187287 = ({ const Value t187284 = ({ const Value t187283 = ({ Value t187278; t187278 = ({ const Value t187279 = get(element(R3_83390, a2_83388), NM(421), SITE(123195)); if (t187279.none()) goto L187277; get(t187279, NM(422), SITE(123196)); }); L187277: t187278; }); truthy(t187283) ? t187283 : ({ Value t187281; t187281 = ({ const Value t187282 = get(element(R3_83390, b_83389), NM(421), SITE(123197)); if (t187282.none()) goto L187280; get(t187282, NM(422), SITE(123198)); }); L187280: t187281; }); }); truthy(t187284) ? t187284 : Value(0.0); }); add(t187287, Value(Jmax(0.0, (num(({ const Value t187285 = get(sc_83386, NM(4), SITE(123199)); ({ const Value t187286[] = {X_83387}; invoke(t187285, NM(40), SITE(123200), t187286, uint32_t(1)); }); })) - 5.5)))); });
}
// constructor 110419
Value w13943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83418 = c[0]; Value world_83419 = c[1]; Value track3_83420 = c[2]; Value stamps_83421 = c[3]; Value s2_83422 = c[4]; 
(void)({ const Value t187358 = gl_83418; set(self, NM(312), t187358, SITE(123254)); t187358; });
(void)({ const Value t187359 = world_83419; set(self, NM(4), t187359, SITE(123255)); t187359; });
(void)({ const Value t187360 = track3_83420; set(self, NM(122), t187360, SITE(123256)); t187360; });
(void)({ const Value t187361 = stamps_83421; set(self, NM(121), t187361, SITE(123257)); t187361; });
(void)({ const Value t187362 = stamps_83421; ({ const Value t187363[] = {s2_83422, Value(function(w13944, "", 1, {stamps_83421}, 2))}; invoke(t187362, NM(1776), SITE(123258), t187363, uint32_t(2)); }); });
(void)({ const Value t187365 = ({ const Value t187364 = get(stamps_83421, NM(78), SITE(123259)); set(self, NM(3096), t187364, SITE(123260)); t187364; }); set(self, NM(78), t187365, SITE(123261)); t187365; });
(void)({ const Value t187366 = get(get(self, NM(78), SITE(123262)), NM(84), SITE(123263)); set(self, NM(84), t187366, SITE(123264)); t187366; });
(void)({ const Value t187367 = get(world_83419, NM(351), SITE(123265)); set(self, NM(333), t187367, SITE(123266)); t187367; });
(void)({ const double t187368 = 9000000000.0; set(self, NM(596), Value(t187368), SITE(123267)); t187368; });
(void)({ const Value t187369 = construct(global(NM(396), SITE(123268)), nullptr, uint32_t(0)); set(self, NM(197), t187369, SITE(123269)); t187369; });
(void)({ const Value t187370 = construct(global(NM(396), SITE(123270)), nullptr, uint32_t(0)); set(self, NM(299), t187370, SITE(123271)); t187370; });
(void)({ const Value t187371 = construct(global(NM(396), SITE(123272)), nullptr, uint32_t(0)); set(self, NM(621), t187371, SITE(123273)); t187371; });
(void)({ const Value t187372 = Value(array()); set(self, NM(1755), t187372, SITE(123274)); t187372; });
(void)({ const double t187373 = 0.0; set(self, NM(332), Value(t187373), SITE(123275)); t187373; });
(void)({ const double t187374 = 0.0; set(self, NM(66), Value(t187374), SITE(123276)); t187374; });
(void)({ const Value t187375 = construct(global(NM(396), SITE(123277)), nullptr, uint32_t(0)); set(self, NM(455), t187375, SITE(123278)); t187375; });
(void)({ const Value t187378 = (truthy(({ const Value t187377 = get(world_83419, NM(92), SITE(123279)); truthy(t187377) ? t187377 : Value(equal(get(get(world_83419, NM(78), SITE(123280)), NM(49), SITE(123281)), TX(55))); })) ? null : ({ const Value t187376[] = {self}; construct(G.Rails_3243, t187376, uint32_t(1)); })); set(self, NM(1067), t187378, SITE(123282)); t187378; });
(void)({ const Value t187382 = ({ const Value t187380 = stamps_83421; Value t187379 = get(t187380, NM(833), SITE(123283)); if (!truthy(t187379)) { t187379 = ({ const Value t187381[] = {gl_83418, stamps_83421}; construct(G.Close2_3380, t187381, uint32_t(2)); }); set(t187380, NM(833), t187379, SITE(123284)); } t187379; }); set(self, NM(833), t187382, SITE(123285)); t187382; });
(void)({ const Value t187386 = ((equal(get(get(world_83419, NM(78), SITE(123288)), NM(49), SITE(123289)), TX(55)) && !truthy(get(world_83419, NM(92), SITE(123290)))) ? ({ const Value t187384 = stamps_83421; Value t187383 = get(t187384, NM(325), SITE(123286)); if (!truthy(t187383)) { t187383 = ({ const Value t187385[] = {gl_83418, world_83419, stamps_83421}; construct(G.Moon_3401, t187385, uint32_t(3)); }); set(t187384, NM(325), t187383, SITE(123287)); } t187383; }) : null); set(self, NM(325), t187386, SITE(123291)); t187386; });
if (truthy(get(world_83419, NM(92), SITE(123292)))) {
{
Value who4_83424 = ({ const Value t187390 = ({ Value t187388; t187388 = ({ const Value t187389 = get(world_83419, NM(1746), SITE(123293)); if (t187389.none()) goto L187387; get(t187389, NM(125), SITE(123294)); }); L187387: t187388; }); truthy(t187390) ? t187390 : null; });
if (truthy(({ const Value t187391 = get(stamps_83421, NM(3170), SITE(123295)); !truthy(t187391) ? t187391 : Value(!equal(get(stamps_83421, NM(3171), SITE(123296)), who4_83424)); }))) {
{
(void)({ const Value t187392 = gl_83418; ({ const Value t187393[] = {get(stamps_83421, NM(3170), SITE(123297))}; invoke(t187392, NM(928), SITE(123298), t187393, uint32_t(1)); }); });
(void)({ const Value t187394 = null; set(stamps_83421, NM(3170), t187394, SITE(123299)); t187394; });
}
}
(void)({ const Value t187395 = who4_83424; set(stamps_83421, NM(3171), t187395, SITE(123300)); t187395; });
(void)({ const Value t187399 = ({ const Value t187397 = stamps_83421; Value t187396 = get(t187397, NM(3170), SITE(123301)); if (!truthy(t187396)) { t187396 = ({ const Value t187398 = Value(function(w13945, "", 0, {who4_83424, gl_83418}, 2)); call(t187398, undefined, nullptr, uint32_t(0)); }); set(t187397, NM(3170), t187396, SITE(123302)); } t187396; }); set(self, NM(3170), t187399, SITE(123303)); t187399; });
}
}
return self;
}
// both 110671
Value w13978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83595 = c.fn->held_()[0]; const Value t_83597 = c.fn->held_()[1]; const Value b_83596 = c.fn->held_()[2];  Value k_83606 = c[0]; 
Value p_83607 = ({ const Value t187786 = self; ({ const Value t187787[] = {element(element(get(get(self, NM(78), SITE(123638)), NM(372), SITE(123639)), a2_83595), k_83606)}; invoke(t187786, NM(939), SITE(123640), t187787, uint32_t(1)); }); }); Value q2_83608 = ((less(t_83597, Value(0.002), 1) && !equal(a2_83595, b_83596)) ? ({ const Value t187788 = self; ({ const Value t187789[] = {element(element(get(get(self, NM(78), SITE(123641)), NM(372), SITE(123642)), b_83596), k_83606)}; invoke(t187788, NM(939), SITE(123643), t187789, uint32_t(1)); }); }) : p_83607);
return (truthy(({ const Value t187792 = p_83607; !truthy(t187792) ? t187792 : q2_83608; })) ? ({ const Value t187790[] = {p_83607, q2_83608, t_83597}; call(G.mixc10_3575, undefined, t187790, uint32_t(3)); }) : ({ const Value t187791 = p_83607; truthy(t187791) ? t187791 : q2_83608; }));
}
// pt 110883
Value f14018(Value A3_83824, Value B12_83825, double f3_83826) { 
return ({ const Value t188361 = get(A3_83824, NM(221), SITE(124208)); ({ const Value t188362[] = {Value(function(w14019, "", 2, {B12_83825, Value(f3_83826)}, 2))}; invoke(t188361, NM(16), SITE(124209), t188362, uint32_t(1)); }); });
}
// function 110944
Value w14038(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83878 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83878, NM(77), SITE(124250))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83878, NM(75), SITE(124251)), r_83877), 0)));
}
// dim12 111212
Value f14095(Value c2_84146, double k_84147) { 
return ({ const Value t188995 = c2_84146; ({ const Value t188996[] = {Value(function(w14096, "", 1, {Value(k_84147)}, 2))}; invoke(t188995, NM(16), SITE(124731), t188996, uint32_t(1)); }); });
}
// path3 112536
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value d_85247 = c[0]; 
Value p_85248 = ({ const Value t191321 = G.kept10_3603; ({ const Value t191322[] = {d_85247}; invoke(t191321, NM(176), SITE(127298), t191322, uint32_t(1)); }); });
if (!truthy(p_85248)) {
{
if (less(get(G.kept10_3603, NM(177), SITE(127299)), Value(4000.0), 1)) {
(void)({ const Value t191323 = G.kept10_3603; invoke(t191323, NM(178), SITE(127300), nullptr, uint32_t(0)); });
}
Value a2_85249 = ({ const Value t191324[] = {d_85247}; construct(global(NM(369), SITE(127301)), t191324, uint32_t(1)); }); Value b_85250 = construct(global(NM(369), SITE(127302)), nullptr, uint32_t(0));
(void)({ const Value t191325 = b_85250; ({ const Value t191326[] = {a2_85249, G.M6_3602}; invoke(t191325, NM(2679), SITE(127303), t191326, uint32_t(2)); }); });
Value both_85251 = ({ const Value t191327[] = {a2_85249}; construct(global(NM(369), SITE(127304)), t191327, uint32_t(1)); });
(void)({ const Value t191328 = both_85251; ({ const Value t191329[] = {b_85250}; invoke(t191328, NM(2679), SITE(127305), t191329, uint32_t(1)); }); });
(void)({ const Value t191330 = G.kept10_3603; ({ const Value t191331[] = {d_85247, (p_85248 = listed({a2_85249, both_85251, b_85250}))}; invoke(t191330, NM(179), SITE(127306), t191331, uint32_t(2)); }); });
}
}
return p_85248;
}
// function 113933
Value w14324(const Call& c) { (void)c;     const Value t191763 = listOf(c[0]); Value x_85500 = element(t191763, 0.0); Value y_85501 = element(t191763, 1.0); 
return listed({Value((-num(x_85500))), y_85501});
}
// over 114324
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85573 = c[0]; 
(void)({ const Value t191977 = P14_85573; ({ const Value t191978[] = {({ const Value t191979[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3628, undefined, t191979, uint32_t(5)); }), TX(2510)}; invoke(t191977, NM(96), SITE(127596), t191978, uint32_t(2)); }); });
return undefined;
}
// face 118227
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86288 = c[0]; 
(void)({ const Value t196329 = P14_86288; ({ const Value t196330[] = {({ const Value t196331[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196331, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196329, NM(181), SITE(128924), t196330, uint32_t(3)); }); });
return undefined;
}
// bonnet 119082
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86478 = c[0]; 
Value d_86479 = ({ const Value t197319[] = {TX(9229)}; call(G.s_3757, undefined, t197319, uint32_t(1)); });
(void)({ const Value t197320 = P14_86478; ({ const Value t197321[] = {d_86479}; invoke(t197320, NM(181), SITE(129225), t197321, uint32_t(1)); }); });
(void)({ const Value t197322 = P14_86478; ({ const Value t197323[] = {d_86479, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197322, NM(236), SITE(129226), t197323, uint32_t(4)); }); });
(void)({ const Value t197324 = P14_86478; ({ const Value t197325[] = {({ const Value t197326[] = {TX(9230)}; call(G.s_3757, undefined, t197326, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197324, NM(183), SITE(129227), t197325, uint32_t(4)); }); });
(void)({ const Value t197327 = P14_86478; ({ const Value t197328[] = {({ const Value t197329[] = {TX(9231)}; call(G.s_3757, undefined, t197329, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197327, NM(183), SITE(129228), t197328, uint32_t(4)); }); });
return undefined;
}
// draw 119651
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86596 = c[0]; 
Value R3_86597 = ({ const Value t198530[] = {TX(9508)}; call(G.m_3758, undefined, t198530, uint32_t(1)); });
(void)({ const Value t198531 = P14_86596; ({ const Value t198532[] = {R3_86597, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198531, NM(183), SITE(129641), t198532, uint32_t(4)); }); });
(void)({ const Value t198533 = P14_86596; ({ const Value t198534[] = {R3_86597, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198533, NM(183), SITE(129642), t198534, uint32_t(4)); }); });
(void)({ const Value t198535 = P14_86596; ({ const Value t198536[] = {({ const Value t198537[] = {TX(9509)}; call(G.s_3757, undefined, t198537, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198535, NM(1805), SITE(129643), t198536, uint32_t(4)); }); });
(void)({ const Value t198538 = P14_86596; ({ const Value t198539[] = {({ const Value t198540[] = {TX(9510)}; call(G.s_3757, undefined, t198540, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198538, NM(96), SITE(129644), t198539, uint32_t(2)); }); });
(void)({ const Value t198541 = P14_86596; ({ const Value t198542[] = {({ const Value t198543[] = {TX(9511)}; call(G.s_3757, undefined, t198543, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198541, NM(96), SITE(129645), t198542, uint32_t(2)); }); });
(void)({ const Value t198544 = P14_86596; ({ const Value t198545[] = {({ const Value t198546[] = {TX(9511)}; call(G.s_3757, undefined, t198546, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198544, NM(1805), SITE(129646), t198545, uint32_t(4)); }); });
(void)({ const Value t198547 = P14_86596; ({ const Value t198548[] = {TX(9512), Value(0.3), TX(1424), Value(0.8)}; invoke(t198547, NM(1805), SITE(129647), t198548, uint32_t(4)); }); });
(void)({ const Value t198549 = P14_86596; ({ const Value t198550[] = {({ const Value t198551[] = {TX(9513)}; call(G.s_3757, undefined, t198551, uint32_t(1)); }), TX(1424)}; invoke(t198549, NM(96), SITE(129648), t198550, uint32_t(2)); }); });
(void)({ const Value t198552 = P14_86596; ({ const Value t198553[] = {({ const Value t198554[] = {TX(9514)}; call(G.s_3757, undefined, t198554, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198552, NM(181), SITE(129649), t198553, uint32_t(2)); }); });
(void)({ const Value t198555 = P14_86596; ({ const Value t198556[] = {({ const Value t198557[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3761, undefined, t198557, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198555, NM(181), SITE(129650), t198556, uint32_t(2)); }); });
(void)({ const Value t198558 = P14_86596; ({ const Value t198559[] = {({ const Value t198560[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3761, undefined, t198560, uint32_t(5)); }), TX(45)}; invoke(t198558, NM(181), SITE(129651), t198559, uint32_t(2)); }); });
Value H6_86598 = ({ const Value t198561[] = {TX(9515)}; call(G.m_3758, undefined, t198561, uint32_t(1)); });
(void)({ const Value t198562 = P14_86596; ({ const Value t198563[] = {H6_86598, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198562, NM(181), SITE(129652), t198563, uint32_t(2)); }); });
(void)({ const Value t198564 = P14_86596; ({ const Value t198565[] = {H6_86598, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198564, NM(236), SITE(129653), t198565, uint32_t(4)); }); });
(void)({ const Value t198566 = P14_86596; ({ const Value t198567[] = {H6_86598, Value(0.35), TX(1424), Value(0.8)}; invoke(t198566, NM(183), SITE(129654), t198567, uint32_t(4)); }); });
Value I2_86599 = ({ const Value t198568[] = {TX(9516)}; call(G.m_3758, undefined, t198568, uint32_t(1)); });
(void)({ const Value t198569 = P14_86596; ({ const Value t198570[] = {I2_86599, Value(0.35), TX(1424), Value(0.75)}; invoke(t198569, NM(183), SITE(129655), t198570, uint32_t(4)); }); });
return undefined;
}
// q2 119921
Value f14744(Value t_86682, Value k_86680) { Globals& G = *now_; 
return ({ const Value t199154[] = {({ const Value t199159 = ({ const Value t199157 = ({ const Value t199155 = t_86682; ({ const Value t199156[] = {TX(197)}; invoke(t199155, NM(20), SITE(129846), t199156, uint32_t(1)); }); }); ({ const Value t199158[] = {Value(function(w14745, "", 1, {k_86680}, 2))}; invoke(t199157, NM(16), SITE(129847), t199158, uint32_t(1)); }); }); ({ const Value t199160[] = {TX(197)}; invoke(t199159, NM(17), SITE(129848), t199160, uint32_t(1)); }); })}; call(G.s_3757, undefined, t199154, uint32_t(1)); });
}
// D9 121140
double f14794(Value m3_87037, Value n3_87038) { 
return ({ const double t201556 = ({ double t201555 = ({ Value t201553 = element(m3_87037, 0.0); (num(t201553) - num(element(n3_87038, 0.0))); }); Jhypot(t201555, ({ Value t201554 = element(m3_87037, 1.0); (num(t201554) - num(element(n3_87038, 1.0))); })); }); truthy(t201556) ? t201556 : 0.000001; });
}
// rim2 121165
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87068 = c[0]; Value r_87069 = c[1]; Value w_87070 = c[2]; Value col_87071 = c[3]; Value t201587 = c[4]; if (t201587.undef()) t201587 = Value(1.0); Value a2_87072 = t201587; 
Value e_87073 = ({ const Value t201588[] = {Value(0.0), Value(0.0), r_87069}; call(G.ov2_3786, undefined, t201588, uint32_t(3)); });
(void)({ const Value t201589 = P14_87068; ({ const Value t201590[] = {e_87073, w_87070, col_87071, Value(1.0)}; invoke(t201589, NM(183), SITE(130694), t201590, uint32_t(4)); }); });
(void)({ const Value t201591 = P14_87068; ({ const Value t201592[] = {e_87073, Value((num(w_87070) * 0.5)), TX(1575), Value((0.035 * num(a2_87072)))}; invoke(t201591, NM(183), SITE(130695), t201592, uint32_t(4)); }); });
(void)({ const Value t201593 = P14_87068; ({ const Value t201594[] = {glue({TX(1643), ({ const Value t201595[] = {Value(((-num(r_87069)) * 0.94))}; call(G.R_3778, undefined, t201595, uint32_t(1)); }), TX(1), ({ const Value t201596[] = {Value((num(r_87069) * 0.42))}; call(G.R_3778, undefined, t201596, uint32_t(1)); }), TX(10055), Value((num(r_87069) * 1.03)), TX(1), Value((num(r_87069) * 1.03)), TX(6697), ({ const Value t201597[] = {Value((num(r_87069) * 0.94))}; call(G.R_3778, undefined, t201597, uint32_t(1)); }), TX(1), ({ const Value t201598[] = {Value((num(r_87069) * 0.42))}; call(G.R_3778, undefined, t201598, uint32_t(1)); })}), Value((num(w_87070) * 0.22)), TX(1575), Value((0.2 * num(a2_87072)))}; invoke(t201593, NM(183), SITE(130696), t201594, uint32_t(4)); }); });
(void)({ const Value t201599 = P14_87068; ({ const Value t201600[] = {({ const Value t201601[] = {Value(0.0), Value(0.0), Value((num(r_87069) - (num(w_87070) / 2.0)))}; call(G.ov2_3786, undefined, t201601, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201599, NM(183), SITE(130697), t201600, uint32_t(4)); }); });
(void)({ const Value t201602 = P14_87068; ({ const Value t201603[] = {({ const Value t201604[] = {Value(0.0), Value(0.0), add(r_87069, Value((num(w_87070) / 2.0)))}; call(G.ov2_3786, undefined, t201604, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201602, NM(183), SITE(130698), t201603, uint32_t(4)); }); });
return undefined;
}
// rear 121915
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87278 = c[0]; 
(void)({ const Value t203139 = P14_87278; ({ const Value t203140[] = {({ const Value t203141[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203141, uint32_t(4)); }), TX(1424)}; invoke(t203139, NM(181), SITE(131224), t203140, uint32_t(2)); }); });
(void)({ const Value t203142 = P14_87278; ({ const Value t203143[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203142, NM(539), SITE(131225), t203143, uint32_t(3)); }); });
(void)({ const Value t203144 = P14_87278; ({ const Value t203145[] = {({ const Value t203146[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t203146, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203144, NM(236), SITE(131226), t203145, uint32_t(4)); }); });
(void)({ const Value t203147[] = {P14_87278, ({ const Value t203148[] = {G.E57r_3817}; call(G.half2_3782, undefined, t203148, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3789, undefined, t203147, uint32_t(6)); });
(void)({ const Value t203149 = P14_87278; ({ const Value t203150[] = {({ const Value t203151[] = {TX(10334)}; call(G.shut_3784, undefined, t203151, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203149, NM(96), SITE(131227), t203150, uint32_t(3)); }); });
(void)({ const Value t203152 = P14_87278; ({ const Value t203153[] = {({ const Value t203154[] = {TX(10335)}; call(G.run4_3785, undefined, t203154, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t203152, NM(1805), SITE(131228), t203153, uint32_t(4)); }); });
(void)({ const Value t203155 = P14_87278; ({ const Value t203156[] = {({ const Value t203157[] = {TX(10336)}; call(G.arch2_3783, undefined, t203157, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.55)}; invoke(t203155, NM(183), SITE(131229), t203156, uint32_t(4)); }); });
(void)({ const Value t203158[] = {P14_87278, ({ const Value t203159[] = {TX(10337)}; call(G.half2_3782, undefined, t203159, uint32_t(1)); }), ({ const Value t203160[] = {TX(10338)}; call(G.half2_3782, undefined, t203160, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3791, undefined, t203158, uint32_t(5)); });
(void)({ const Value t203161 = P14_87278; ({ const Value t203162[] = {({ const Value t203163[] = {TX(10339)}; call(G.half2_3782, undefined, t203163, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203161, NM(236), SITE(131230), t203162, uint32_t(4)); }); });
(void)({ const Value t203164 = P14_87278; ({ const Value t203165[] = {({ const Value t203166[] = {TX(10340)}; call(G.shut_3784, undefined, t203166, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203164, NM(96), SITE(131231), t203165, uint32_t(3)); }); });
(void)({ const Value t203167 = P14_87278; ({ const Value t203168[] = {({ const Value t203169[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t203169, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203167, NM(181), SITE(131232), t203168, uint32_t(3)); }); });
(void)({ const Value t203170 = P14_87278; ({ const Value t203171[] = {TX(1421), ({ const Value t203172[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t203172, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203170, NM(257), SITE(131233), t203171, uint32_t(3)); }); });
(void)({ const Value t203173 = P14_87278; ({ const Value t203174[] = {TX(10341), Value(1.1), TX(1424)}; invoke(t203173, NM(183), SITE(131234), t203174, uint32_t(3)); }); });
(void)({ const Value t203175 = P14_87278; ({ const Value t203176[] = {TX(10342), Value(0.9), TX(1424)}; invoke(t203175, NM(183), SITE(131235), t203176, uint32_t(3)); }); });
(void)({ const Value t203177 = P14_87278; ({ const Value t203178[] = {({ const Value t203179[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3786, undefined, t203179, uint32_t(4)); }), TX(1424)}; invoke(t203177, NM(181), SITE(131236), t203178, uint32_t(2)); }); });
(void)({ const Value t203180 = P14_87278; ({ const Value t203181[] = {({ const Value t203182[] = {TX(10343)}; call(G.shut_3784, undefined, t203182, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203180, NM(96), SITE(131237), t203181, uint32_t(3)); }); });
(void)({ const Value t203183 = P14_87278; ({ const Value t203184[] = {TX(1857), ({ const Value t203185[] = {TX(10344)}; call(G.shut_3784, undefined, t203185, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203183, NM(257), SITE(131238), t203184, uint32_t(3)); }); });
(void)({ const Value t203186 = P14_87278; ({ const Value t203187[] = {TX(2524), ({ const Value t203188[] = {TX(10345)}; call(G.shut_3784, undefined, t203188, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203186, NM(257), SITE(131239), t203187, uint32_t(3)); }); });
(void)({ const Value t203189 = P14_87278; ({ const Value t203190[] = {TX(46), ({ const Value t203191[] = {TX(10346)}; call(G.shut_3784, undefined, t203191, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203189, NM(257), SITE(131240), t203190, uint32_t(3)); }); });
for (Walk t203192(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203192.next();) { Value y_87280 = t203192.now();
(void)({ const Value t203193 = P14_87278; ({ const Value t203194[] = {glue({TX(10347), y_87280, TX(10348)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203193, NM(1805), SITE(131241), t203194, uint32_t(4)); }); });
}
(void)({ const Value t203195 = P14_87278; ({ const Value t203196[] = {({ const Value t203197[] = {TX(10349)}; call(G.shut_3784, undefined, t203197, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203195, NM(1806), SITE(131242), t203196, uint32_t(4)); }); });
(void)({ const Value t203198 = P14_87278; ({ const Value t203199[] = {({ const Value t203200[] = {TX(10350)}; call(G.half2_3782, undefined, t203200, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203198, NM(236), SITE(131243), t203199, uint32_t(4)); }); });
(void)({ const Value t203201 = P14_87278; ({ const Value t203202[] = {({ const Value t203203[] = {TX(10351)}; call(G.half2_3782, undefined, t203203, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203201, NM(236), SITE(131244), t203202, uint32_t(4)); }); });
Value G16_87279 = ({ const Value t203204[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3787, undefined, t203204, uint32_t(5)); });
(void)({ const Value t203205 = P14_87278; ({ const Value t203206[] = {G16_87279}; invoke(t203205, NM(181), SITE(131245), t203206, uint32_t(1)); }); });
(void)({ const Value t203207 = P14_87278; ({ const Value t203208[] = {G16_87279, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203207, NM(236), SITE(131246), t203208, uint32_t(4)); }); });
(void)({ const Value t203209 = P14_87278; ({ const Value t203210[] = {G16_87279, Value(0.35), TX(2505), Value(0.6)}; invoke(t203209, NM(183), SITE(131247), t203210, uint32_t(4)); }); });
(void)({ const Value t203211 = P14_87278; ({ const Value t203212[] = {TX(10352), Value(0.7), TX(1424), Value(0.75)}; invoke(t203211, NM(183), SITE(131248), t203212, uint32_t(4)); }); });
(void)({ const Value t203213 = P14_87278; ({ const Value t203214[] = {({ const Value t203215[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203215, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203213, NM(181), SITE(131249), t203214, uint32_t(3)); }); });
(void)({ const Value t203216 = P14_87278; ({ const Value t203217[] = {({ const Value t203218[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203218, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t203216, NM(183), SITE(131250), t203217, uint32_t(4)); }); });
(void)({ const Value t203219 = P14_87278; ({ const Value t203220[] = {({ const Value t203221[] = {TX(10350)}; call(G.half2_3782, undefined, t203221, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203219, NM(183), SITE(131251), t203220, uint32_t(4)); }); });
(void)({ const Value t203222 = P14_87278; ({ const Value t203223[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203222, NM(573), SITE(131252), t203223, uint32_t(4)); }); });
(void)({ const Value t203224 = P14_87278; ({ const Value t203225[] = {({ const Value t203226[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3786, undefined, t203226, uint32_t(3)); }), TX(2549)}; invoke(t203224, NM(181), SITE(131253), t203225, uint32_t(2)); }); });
(void)({ const Value t203227 = P14_87278; ({ const Value t203228[] = {({ const Value t203229[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3786, undefined, t203229, uint32_t(3)); }), TX(1424)}; invoke(t203227, NM(181), SITE(131254), t203228, uint32_t(2)); }); });
(void)({ const Value t203230 = P14_87278; ({ const Value t203231[] = {({ const Value t203232[] = {TX(10353)}; call(G.run4_3785, undefined, t203232, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.9)}; invoke(t203230, NM(1805), SITE(131255), t203231, uint32_t(4)); }); });
(void)({ const Value t203233 = P14_87278; ({ const Value t203234[] = {({ const Value t203235[] = {TX(10354)}; call(G.arch2_3783, undefined, t203235, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203233, NM(183), SITE(131256), t203234, uint32_t(4)); }); });
(void)({ const Value t203236 = P14_87278; ({ const Value t203237[] = {({ const Value t203238[] = {TX(10355)}; call(G.half2_3782, undefined, t203238, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203236, NM(236), SITE(131257), t203237, uint32_t(4)); }); });
(void)({ const Value t203239 = P14_87278; ({ const Value t203240[] = {({ const Value t203241[] = {TX(10356)}; call(G.run4_3785, undefined, t203241, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203239, NM(1805), SITE(131258), t203240, uint32_t(4)); }); });
(void)({ const Value t203242 = P14_87278; ({ const Value t203243[] = {({ const Value t203244[] = {TX(10357)}; call(G.shut_3784, undefined, t203244, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203242, NM(96), SITE(131259), t203243, uint32_t(2)); }); });
(void)({ const Value t203245 = P14_87278; ({ const Value t203246[] = {({ const Value t203247[] = {TX(10358)}; call(G.half2_3782, undefined, t203247, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203245, NM(236), SITE(131260), t203246, uint32_t(4)); }); });
(void)({ const Value t203248 = P14_87278; ({ const Value t203249[] = {({ const Value t203250[] = {TX(10359)}; call(G.arch2_3783, undefined, t203250, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203248, NM(183), SITE(131261), t203249, uint32_t(4)); }); });
(void)({ const Value t203251 = P14_87278; ({ const Value t203252[] = {({ const Value t203253[] = {TX(10360)}; call(G.arch2_3783, undefined, t203253, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203251, NM(183), SITE(131262), t203252, uint32_t(4)); }); });
(void)({ const Value t203254 = P14_87278; ({ const Value t203255[] = {({ const Value t203256[] = {TX(10361)}; call(G.arch2_3783, undefined, t203256, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203254, NM(183), SITE(131263), t203255, uint32_t(4)); }); });
(void)({ const Value t203257 = P14_87278; ({ const Value t203258[] = {({ const Value t203259[] = {TX(10362)}; call(G.half2_3782, undefined, t203259, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203257, NM(236), SITE(131264), t203258, uint32_t(4)); }); });
(void)({ const Value t203260 = P14_87278; ({ const Value t203261[] = {({ const Value t203262[] = {TX(10363)}; call(G.shut_3784, undefined, t203262, uint32_t(1)); }), TX(1424)}; invoke(t203260, NM(181), SITE(131265), t203261, uint32_t(2)); }); });
(void)({ const Value t203263 = P14_87278; ({ const Value t203264[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203263, NM(743), SITE(131266), t203264, uint32_t(5)); }); });
(void)({ const Value t203265 = P14_87278; ({ const Value t203266[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203265, NM(743), SITE(131267), t203266, uint32_t(5)); }); });
(void)({ const Value t203267 = P14_87278; ({ const Value t203268[] = {({ const Value t203269[] = {TX(10364)}; call(G.run4_3785, undefined, t203269, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203267, NM(1805), SITE(131268), t203268, uint32_t(4)); }); });
return undefined;
}
// draw 123014
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87448 = c[0]; 
(void)({ const Value t205464 = P14_87448; ({ const Value t205465[] = {TX(10783), Value(1.0), TX(1423), Value(1.0)}; invoke(t205464, NM(1805), SITE(131987), t205465, uint32_t(4)); }); });
(void)({ const Value t205466 = P14_87448; ({ const Value t205467[] = {({ const Value t205468[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205468, uint32_t(4)); }), TX(1423)}; invoke(t205466, NM(96), SITE(131988), t205467, uint32_t(2)); }); });
(void)({ const Value t205469 = P14_87448; ({ const Value t205470[] = {({ const Value t205471[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3786, undefined, t205471, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205469, NM(555), SITE(131989), t205470, uint32_t(4)); }); });
(void)({ const Value t205472 = P14_87448; ({ const Value t205473[] = {({ const Value t205474[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205474, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205472, NM(1805), SITE(131990), t205473, uint32_t(4)); }); });
(void)({ const Value t205475[] = {P14_87448, ({ const Value t205476[] = {TX(10784)}; call(G.run4_3785, undefined, t205476, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3808, undefined, t205475, uint32_t(5)); });
(void)({ const Value t205477[] = {P14_87448, ({ const Value t205478[] = {TX(10785)}; call(G.run4_3785, undefined, t205478, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205477, uint32_t(5)); });
(void)({ const Value t205479 = P14_87448; ({ const Value t205480[] = {({ const Value t205481[] = {TX(10786)}; call(G.shut_3784, undefined, t205481, uint32_t(1)); }), TX(1423)}; invoke(t205479, NM(96), SITE(131991), t205480, uint32_t(2)); }); });
(void)({ const Value t205482 = P14_87448; ({ const Value t205483[] = {({ const Value t205484[] = {TX(10786)}; call(G.shut_3784, undefined, t205484, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205482, NM(1805), SITE(131992), t205483, uint32_t(4)); }); });
(void)({ const Value t205485[] = {P14_87448, TX(10787), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205485, uint32_t(5)); });
(void)({ const Value t205486[] = {P14_87448, TX(10788), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205486, uint32_t(5)); });
return undefined;
}
// dash 123292
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87497 = c[0]; 
(void)({ const Value t205971 = P14_87497; ({ const Value t205972[] = {({ const Value t205973[] = {TX(10887)}; call(G.run4_3785, undefined, t205973, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205971, NM(1805), SITE(132155), t205972, uint32_t(4)); }); });
Value m3_87498 = ({ const Value t205974[] = {TX(10888)}; call(G.half2_3782, undefined, t205974, uint32_t(1)); });
(void)({ const Value t205975 = P14_87497; ({ const Value t205976[] = {m3_87498}; invoke(t205975, NM(181), SITE(132156), t205976, uint32_t(1)); }); });
(void)({ const Value t205977 = P14_87497; ({ const Value t205978[] = {m3_87498, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205977, NM(236), SITE(132157), t205978, uint32_t(4)); }); });
(void)({ const Value t205979 = P14_87497; ({ const Value t205980[] = {m3_87498, Value(0.45), TX(2505), Value(0.7)}; invoke(t205979, NM(183), SITE(132158), t205980, uint32_t(4)); }); });
Value h4_87499 = ({ const Value t205981[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3787, undefined, t205981, uint32_t(5)); });
(void)({ const Value t205982 = P14_87497; ({ const Value t205983[] = {h4_87499, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205982, NM(181), SITE(132159), t205983, uint32_t(2)); }); });
(void)({ const Value t205984 = P14_87497; ({ const Value t205985[] = {h4_87499, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205984, NM(236), SITE(132160), t205985, uint32_t(4)); }); });
(void)({ const Value t205986 = P14_87497; ({ const Value t205987[] = {h4_87499, Value(0.4), TX(1424), Value(0.8)}; invoke(t205986, NM(183), SITE(132161), t205987, uint32_t(4)); }); });
for (Walk t205988(listed({Value((-7.4)), Value(7.4)})); t205988.next();) { Value x_87502 = t205988.now();
(void)({ const Value t205989 = P14_87497; ({ const Value t205990[] = {({ const Value t205991[] = {x_87502, Value((-36.6)), Value(0.8)}; call(G.ov2_3786, undefined, t205991, uint32_t(3)); }), TX(2531)}; invoke(t205989, NM(181), SITE(132162), t205990, uint32_t(2)); }); });
}
Value y_87500 = ({ const Value t205992[] = {TX(10889)}; call(G.half2_3782, undefined, t205992, uint32_t(1)); });
(void)({ const Value t205993 = P14_87497; ({ const Value t205994[] = {y_87500, TX(2531)}; invoke(t205993, NM(181), SITE(132163), t205994, uint32_t(2)); }); });
(void)({ const Value t205995 = P14_87497; ({ const Value t205996[] = {y_87500, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205995, NM(236), SITE(132164), t205996, uint32_t(4)); }); });
(void)({ const Value t205997 = P14_87497; ({ const Value t205998[] = {y_87500, Value(0.4), TX(1424), Value(0.7)}; invoke(t205997, NM(183), SITE(132165), t205998, uint32_t(4)); }); });
(void)({ const Value t205999 = P14_87497; ({ const Value t206000[] = {({ const Value t206001[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3786, undefined, t206001, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205999, NM(96), SITE(132166), t206000, uint32_t(2)); }); });
(void)({ const Value t206002 = P14_87497; ({ const Value t206003[] = {({ const Value t206004[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3786, undefined, t206004, uint32_t(3)); }), TX(2549)}; invoke(t206002, NM(96), SITE(132167), t206003, uint32_t(2)); }); });
Value t_87501 = ({ const Value t206005[] = {TX(10890)}; call(G.half2_3782, undefined, t206005, uint32_t(1)); });
(void)({ const Value t206006 = P14_87497; ({ const Value t206007[] = {t_87501}; invoke(t206006, NM(181), SITE(132168), t206007, uint32_t(1)); }); });
(void)({ const Value t206008 = P14_87497; ({ const Value t206009[] = {t_87501, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206008, NM(236), SITE(132169), t206009, uint32_t(4)); }); });
(void)({ const Value t206010 = P14_87497; ({ const Value t206011[] = {t_87501, Value(0.45), TX(2505), Value(0.7)}; invoke(t206010, NM(183), SITE(132170), t206011, uint32_t(4)); }); });
return undefined;
}
// box7 123523
Value w14896(const Call& c) { (void)c;     Value x_87561 = c[0]; Value y_87562 = c[1]; Value w_87563 = c[2]; Value h4_87564 = c[3]; Value t206363 = c[4]; if (t206363.undef()) t206363 = Value(0.0); Value r_87565 = t206363; 
return glue({TX(1643), add(Value((num(x_87561) - (num(w_87563) / 2.0))), r_87565), TX(1), Value((num(y_87562) - (num(h4_87564) / 2.0))), TX(2506), Value((num(w_87563) - (2.0 * num(r_87565)))), TX(2613), r_87565, TX(2614), r_87565, TX(1), r_87565, TX(2507), Value((num(h4_87564) - (2.0 * num(r_87565)))), TX(9153), r_87565, TX(197), Value((-num(r_87565))), TX(1), r_87565, TX(2506), Value(((2.0 * num(r_87565)) - num(w_87563))), TX(2613), Value((-num(r_87565))), TX(2614), Value((-num(r_87565))), TX(1), Value((-num(r_87565))), TX(2507), Value(((2.0 * num(r_87565)) - num(h4_87564))), TX(9153), Value((-num(r_87565))), TX(197), r_87565, TX(1), Value((-num(r_87565))), TX(2503)});
}
// bonnet 127483
Value w15072(const Call& c) { (void)c;     Value P14_88601 = c[0]; 
Value N8_88602 = TX(12332); Value T4_88603 = ({ const Value t213074 = N8_88602; ({ const Value t213075[] = {Value(0.0), Value((-2.0))}; invoke(t213074, NM(211), SITE(134932), t213075, uint32_t(2)); }); });
(void)({ const Value t213076 = P14_88601; ({ const Value t213077[] = {N8_88602, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213076, NM(236), SITE(134933), t213077, uint32_t(4)); }); });
(void)({ const Value t213078 = P14_88601; ({ const Value t213079[] = {T4_88603, Value(0.4), TX(2505), Value(0.6)}; invoke(t213078, NM(183), SITE(134934), t213079, uint32_t(4)); }); });
(void)({ const Value t213080 = P14_88601; ({ const Value t213081[] = {TX(12333), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213080, NM(236), SITE(134935), t213081, uint32_t(4)); }); });
(void)({ const Value t213082 = P14_88601; ({ const Value t213083[] = {TX(12334), Value(0.8), TX(1416), Value(0.4)}; invoke(t213082, NM(183), SITE(134936), t213083, uint32_t(4)); }); });
for (Walk t213084(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213084.next();) { const Value t213085 = listOf(t213084.now()); Value a2_88604 = element(t213085, 0.0); Value b_88605 = element(t213085, 1.0);
{ double i_88606 = 0.0;
for (; (i_88606 < 5.0); (i_88606 = (i_88606 + 1.0))) {
(void)({ const Value t213087 = P14_88601; ({ const Value t213088[] = {glue({TX(1643), Value((num(a2_88604) - (6.0 * num(b_88605)))), TX(1), Value(((-12.4) - (i_88606 * 0.7))), TX(2502), add(a2_88604, Value((9.0 * num(b_88605)))), TX(1), Value(((-12.6) - (i_88606 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213087, NM(183), SITE(134937), t213088, uint32_t(4)); }); });
} }
}
for (Walk t213089(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213089.next();) { Value x_88607 = t213089.now();
(void)({ const Value t213090 = P14_88601; ({ const Value t213091[] = {glue({TX(1643), x_88607, TX(12335), Value((num(x_88607) - 19.0)), TX(12336)}), Value(0.7), TX(2549), Value(0.95)}; invoke(t213090, NM(183), SITE(134938), t213091, uint32_t(4)); }); });
}
return undefined;
}
// draw 130775
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89625 = c[0]; Value L3_89626 = c[1]; Value X_89627 = c[2]; 
const Value t219199 = listOf(({ const Value t219198[] = {P14_89625, L3_89626, X_89627, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219198, uint32_t(4)); })); Value x_89628 = element(t219199, 0.0); Value y_89629 = element(t219199, 1.0);
(void)({ const Value t219200[] = {P14_89625, ({ const Value t219201[] = {Value((num(x_89628) * 1.1)), Value(0.0), Value((num(x_89628) * 0.92)), y_89629, Value(3.0)}; call(G.between4_3967, undefined, t219201, uint32_t(5)); }), Value(0.0), y_89629, Value(0.07)}; call(G.raise_3959, undefined, t219200, uint32_t(5)); });
(void)({ const Value t219202[] = {P14_89625, ({ const Value t219203[] = {Value((num(x_89628) * 1.4)), Value(0.0), Value((num(x_89628) * 1.34)), y_89629, Value(5.0)}; call(G.two5_3965, undefined, t219203, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3958, undefined, t219202, uint32_t(4)); });
(void)({ const Value t219204[] = {P14_89625, Value((num(x_89628) * 1.42)), Value((num(x_89628) * 1.4)), Value(0.0), add(L3_89626, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219204, uint32_t(8)); });
(void)({ const Value t219205[] = {P14_89625, Value((num(x_89628) * 0.62)), Value((num(x_89628) * 0.42)), Value(0.0), Value((num(L3_89626) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2097), {Value(14.0)})}; call(G.swell_3953, undefined, t219205, uint32_t(8)); });
Value D9_89630 = glue({TX(1643), ({ const Value t219206[] = {Value(((-num(x_89628)) * 0.6))}; call(G.N5_3952, undefined, t219206, uint32_t(1)); }), TX(13364), ({ const Value t219207[] = {Value(((-num(x_89628)) * 0.445))}; call(G.N5_3952, undefined, t219207, uint32_t(1)); }), TX(1), ({ const Value t219208[] = {Value((num(L3_89626) * 0.258))}; call(G.N5_3952, undefined, t219208, uint32_t(1)); }), TX(8818), ({ const Value t219209[] = {Value(((-num(x_89628)) * 0.42))}; call(G.N5_3952, undefined, t219209, uint32_t(1)); }), TX(1), ({ const Value t219210[] = {Value((num(L3_89626) * 0.3))}; call(G.N5_3952, undefined, t219210, uint32_t(1)); }), TX(197), ({ const Value t219211[] = {Value(((-num(x_89628)) * 0.34))}; call(G.N5_3952, undefined, t219211, uint32_t(1)); }), TX(1), ({ const Value t219212[] = {Value((num(L3_89626) * 0.305))}; call(G.N5_3952, undefined, t219212, uint32_t(1)); }), TX(2528), ({ const Value t219213[] = {Value((num(L3_89626) * 0.324))}; call(G.N5_3952, undefined, t219213, uint32_t(1)); }), TX(197), ({ const Value t219214[] = {Value((num(x_89628) * 0.34))}; call(G.N5_3952, undefined, t219214, uint32_t(1)); }), TX(1), ({ const Value t219215[] = {Value((num(L3_89626) * 0.305))}; call(G.N5_3952, undefined, t219215, uint32_t(1)); }), TX(8818), ({ const Value t219216[] = {Value((num(x_89628) * 0.42))}; call(G.N5_3952, undefined, t219216, uint32_t(1)); }), TX(1), ({ const Value t219217[] = {Value((num(L3_89626) * 0.3))}; call(G.N5_3952, undefined, t219217, uint32_t(1)); }), TX(197), ({ const Value t219218[] = {Value((num(x_89628) * 0.445))}; call(G.N5_3952, undefined, t219218, uint32_t(1)); }), TX(1), ({ const Value t219219[] = {Value((num(L3_89626) * 0.258))}; call(G.N5_3952, undefined, t219219, uint32_t(1)); }), TX(2502), ({ const Value t219220[] = {Value((num(x_89628) * 0.6))}; call(G.N5_3952, undefined, t219220, uint32_t(1)); }), TX(13365)});
(void)({ const Value t219221 = P14_89625; ({ const Value t219222[] = {add(D9_89630, TX(2503)), Value(3.0), Value((num(L3_89626) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219221, NM(236), SITE(137049), t219222, uint32_t(4)); }); });
(void)({ const Value t219223 = P14_89625; ({ const Value t219224[] = {D9_89630, Value(0.4), TX(1424), Value(0.34)}; invoke(t219223, NM(183), SITE(137050), t219224, uint32_t(4)); }); });
return undefined;
}
// draw 130833
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89667 = c[0]; Value L3_89668 = c[1]; Value X_89669 = c[2]; 
const Value t219313 = listOf(({ const Value t219312[] = {P14_89667, L3_89668, X_89669, made(SHAPE(2086), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219312, uint32_t(4)); })); Value x_89670 = element(t219313, 0.0); Value y_89671 = element(t219313, 1.0);
(void)({ const Value t219314[] = {P14_89667, ({ const Value t219315[] = {Value((num(x_89670) * 0.66)), Value(0.0), Value((num(x_89670) * 0.7)), Value((num(y_89671) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219315, uint32_t(5)); }), Value(0.0), y_89671, Value(0.08)}; call(G.raise_3959, undefined, t219314, uint32_t(5)); });
(void)({ const Value t219316[] = {P14_89667, ({ const Value t219317[] = {Value((num(x_89670) * 0.66)), Value(0.0), Value((num(x_89670) * 0.7)), Value((num(y_89671) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219317, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219316, uint32_t(4)); });
(void)({ const Value t219318[] = {P14_89667, Value((num(({ const Value t219319[] = {Value(4.0)}; call(X_89669, undefined, t219319, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219320[] = {Value((num(L3_89668) - 30.0))}; call(X_89669, undefined, t219320, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89668, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219318, uint32_t(8)); });
(void)({ const Value t219321[] = {P14_89667, listed({listed({Value(25.4), Value((num(L3_89668) * 0.34))}), listed({Value(36.6), Value((num(L3_89668) * 0.34))}), listed({Value(33.4), Value((num(L3_89668) * 0.385))}), listed({Value(31.6), Value((num(L3_89668) * 0.46))}), listed({Value(30.4), Value((num(L3_89668) * 0.46))}), listed({Value(28.6), Value((num(L3_89668) * 0.385))})}), made(SHAPE(2109), {Value(0.75), Value(1.4)})}; call(G.hole3_3960, undefined, t219321, uint32_t(3)); });
Value q2_89672 = ({ const Value t219322[] = {Value((num(L3_89668) - 36.0))}; call(X_89669, undefined, t219322, uint32_t(1)); });
(void)({ const Value t219323[] = {P14_89667, Value((num(q2_89672) * 0.66)), Value((num(q2_89672) * 0.94)), Value((num(L3_89668) - 64.0)), Value((num(L3_89668) - 38.0))}; call(G.lid4_3963, undefined, t219323, uint32_t(5)); });
return undefined;
}
// add9 131018
Value w15256(const Call& c) { (void)c;     Value a2_89765 = c[0]; Value b_89766 = c[1]; Value t219519 = c[2]; if (t219519.undef()) t219519 = Value(1.0); Value k_89767 = t219519; 
return ({ const Value t219520 = a2_89765; ({ const Value t219521[] = {Value(function(w15257, "", 2, {b_89766, k_89767}, 2))}; invoke(t219520, NM(16), SITE(137095), t219521, uint32_t(1)); }); });
}
// fill 131318
Value w15321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90018 = c[0]; Value canvas2_90019 = c[1]; Value t219880 = c[2]; if (t219880.undef()) t219880 = Value(0.0); Value x_90020 = t219880; Value t219881 = c[3]; if (t219881.undef()) t219881 = Value(0.0); Value y_90021 = t219881; Value t219882 = c[4]; if (t219882.undef()) t219882 = Value(true); Value mips_90022 = t219882; 
Value w_90023 = get(canvas2_90019, NM(27), SITE(137290)); Value h4_90024 = get(canvas2_90019, NM(40), SITE(137291)); Value c2_90025 = ({ const Value t219883 = canvas2_90019; ({ const Value t219884[] = {TX(19)}; invoke(t219883, NM(41), SITE(137292), t219884, uint32_t(1)); }); }); double row7_90026 = Jmax(1.0, std::floor((262144.0 / num(w_90023))));
{ double a2_90027 = 0.0;
for (; less(Value(a2_90027), h4_90024, 0); (void)(a2_90027 = (a2_90027 + row7_90026))) {
{
double n3_90028 = Jmin(row7_90026, (num(h4_90024) - a2_90027)); Value d_90029 = get(({ const Value t219886 = c2_90025; ({ const Value t219887[] = {Value(0.0), Value(a2_90027), w_90023, Value(n3_90028)}; invoke(t219886, NM(1040), SITE(137293), t219887, uint32_t(4)); }); }), NM(629), SITE(137294)); Value u_90030 = ({ const Value t219888[] = {get(d_90029, NM(1662), SITE(137295))}; construct(global(NM(1663), SITE(137296)), t219888, uint32_t(1)); });
{ double i_90031 = 0.0; double j_90032 = 3.0;
for (; ({ double t219890 = i_90031; less(Value(t219890), lengthOf(u_90030, SITE(137297)), 0); }); (i_90031 = (i_90031 + 1.0)), (void)(j_90032 = (j_90032 + 4.0))) {
{
Value k_90033 = element(d_90029, j_90032);
if (equal(k_90033, Value(255.0))) {
continue;
}
if (equal(k_90033, Value(0.0))) {
{
(void)({ const double t219891 = 0.0; put(u_90030, Value(i_90031), Value(t219891)); t219891; });
continue;
}
}
(void)({ double t219893 = (j_90032 - 3.0); ({ const double t219892 = ((num(element(d_90029, (j_90032 - 3.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219893), Value(t219892)); t219892; }); });
(void)({ double t219895 = (j_90032 - 2.0); ({ const double t219894 = ((num(element(d_90029, (j_90032 - 2.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219895), Value(t219894)); t219894; }); });
(void)({ double t219897 = (j_90032 - 1.0); ({ const double t219896 = ((num(element(d_90029, (j_90032 - 1.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219897), Value(t219896)); t219896; }); });
}
} }
(void)({ const Value t219898 = self; ({ const Value t219899[] = {TX(657), get(t_90018, NM(49), SITE(137298)), ({ const Value t219900[] = {get(d_90029, NM(1662), SITE(137299))}; construct(global(NM(1137), SITE(137300)), t219900, uint32_t(1)); }), w_90023, Value(n3_90028), x_90020, add(y_90021, Value(a2_90027))}; invoke(t219898, NM(967), SITE(137301), t219899, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219901 = get(t_90018, NM(3092), SITE(137302)); !truthy(t219901) ? t219901 : mips_90022; }))) {
(void)({ const Value t219902 = self; ({ const Value t219903[] = {TX(13382), get(t_90018, NM(49), SITE(137303))}; invoke(t219902, NM(967), SITE(137304), t219903, uint32_t(2)); }); });
}
return undefined;
}
// home 131591
Value w15351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220190; t220190 = ({ const Value t220191 = get(self, NM(135), SITE(137674)); if (t220191.none()) goto L220189; invoke(t220191, NM(3261), SITE(137675), nullptr, uint32_t(0)); }); L220189: t220190; });
(void)({ Value t220193; t220193 = ({ const Value t220194 = get(self, NM(635), SITE(137676)); if (t220194.none()) goto L220192; invoke(t220194, NM(3261), SITE(137677), nullptr, uint32_t(0)); }); L220192: t220193; });
(void)({ const Value t220196 = ({ const Value t220195 = null; set(self, NM(635), t220195, SITE(137678)); t220195; }); set(self, NM(135), t220196, SITE(137679)); t220196; });
(void)({ const Value t220198 = ({ const Value t220197[] = {made(SHAPE(1634), {get(self, NM(4), SITE(137680))}), Value(function(w15352, "", 0, {self}, 2))}; construct(G.Maker_3991, t220197, uint32_t(2)); }); set(self, NM(235), t220198, SITE(137681)); t220198; });
(void)({ const bool t220199 = true; set(get(self, NM(235), SITE(137682)), NM(94), Value(t220199), SITE(137683)); t220199; });
if (truthy(get(self, NM(1271), SITE(137684)))) {
{
(void)({ const Value t220200 = get(self, NM(235), SITE(137685)); ({ const Value t220201[] = {({ Obj* t220202 = object(2); copyInto(t220202, get(self, NM(1271), SITE(137686))); t220202->put(NM(3081), get(self, NM(1810), SITE(137687))); Value{t220202}; })}; invoke(t220200, NM(53), SITE(137688), t220201, uint32_t(1)); }); });
}
}
(void)({ const Value t220203 = get(self, NM(197), SITE(137689)); invoke(t220203, NM(178), SITE(137690), nullptr, uint32_t(0)); });
(void)({ const Value t220204 = get(self, NM(299), SITE(137691)); invoke(t220204, NM(178), SITE(137692), nullptr, uint32_t(0)); });
(void)({ const Value t220205 = get(self, NM(621), SITE(137693)); invoke(t220205, NM(178), SITE(137694), nullptr, uint32_t(0)); });
return undefined;
}
// gates 132275
Value w15436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90485 = get(self, NM(1385), SITE(138467)); Value gl_90486 = get(self, NM(312), SITE(138468)); Value s2_90487 = get(A3_90485, NM(1200), SITE(138469)); Value w_90488 = get(self, NM(4), SITE(138470)); Value l_90489 = ({ const Value t221084 = ({ const Value t221082 = ({ const Value t221081[] = {w_90488, Value((num(s2_90487) - 40.0)), add(s2_90487, Value(1500.0))}; call(G.locksNear_2649, undefined, t221081, uint32_t(3)); }); ({ const Value t221083[] = {Value(function(w15437, "", 2, {}, 2))}; invoke(t221082, NM(67), SITE(138471), t221083, uint32_t(1)); }); }); set(self, NM(74), t221084, SITE(138472)); t221084; });
if (!truthy(lengthOf(l_90489, SITE(138473)))) {
return undefined;
}
Value t_90490 = ({ const Value t221085 = self; invoke(t221085, NM(1166), SITE(138474), nullptr, uint32_t(0)); }); Value v_90491 = get(self, NM(983), SITE(138475));
Box* n3_90492 = box(Value(0.0));

double paints_90494 = 0.0;
for (Walk t221086(l_90489); t221086.next();) { Value q2_90509 = t221086.now();
{
Value S37_90510 = ({ const Value t221087[] = {w_90488, q2_90509}; call(G.lockState_2656, undefined, t221087, uint32_t(2)); }); double jr_90511 = ((30.0 - num(({ const Value t221088[] = {({ const Value t221089 = w_90488; ({ const Value t221090[] = {get(q2_90509, NM(95), SITE(138476))}; invoke(t221089, NM(116), SITE(138477), t221090, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221088, uint32_t(1)); }))) + 0.7); double jl_90512 = (-7.7); double T4_90513 = 0.27; bool first3_90514 = equal(q2_90509, ({ const Value t221091 = l_90489; ({ const Value t221092[] = {Value((-1.0))}; invoke(t221091, NM(53), SITE(138478), t221092, uint32_t(1)); }); }));
if ((first3_90514 && ((num(get(q2_90509, NM(95), SITE(138479))) - num(s2_90487)) < 500.0))) {
{
if (({ Value t221093 = get(self, NM(302), SITE(138480)); !equal(t221093, get(q2_90509, NM(49), SITE(138481))); })) {
{
(void)({ const Value t221094 = get(q2_90509, NM(49), SITE(138482)); set(self, NM(302), t221094, SITE(138483)); t221094; });
(void)({ const Value t221095 = get(self, NM(230), SITE(138484)); invoke(t221095, NM(178), SITE(138485), nullptr, uint32_t(0)); });
}
}
Value all6_90515 = ({ const Value t221097 = self; Value t221096 = get(t221097, NM(1436), SITE(138486)); if (!truthy(t221096)) { t221096 = construct(global(NM(396), SITE(138488)), nullptr, uint32_t(0)); set(t221097, NM(1436), t221096, SITE(138487)); } t221096; });
Value list5_90516 = ({ const Value t221098 = all6_90515; ({ const Value t221099[] = {get(q2_90509, NM(49), SITE(138489))}; invoke(t221098, NM(176), SITE(138490), t221099, uint32_t(1)); }); });
if (!truthy(list5_90516)) {
{
(void)({ const Value t221100 = all6_90515; invoke(t221100, NM(178), SITE(138491), nullptr, uint32_t(0)); });
(void)({ const Value t221101 = all6_90515; ({ const Value t221102[] = {get(q2_90509, NM(49), SITE(138492)), (list5_90516 = ({ const Value t221103 = f3299(q2_90509); ({ const Value t221104[] = {Value(function(w15439, "", 1, {}, 2))}; invoke(t221103, NM(52), SITE(138493), t221104, uint32_t(1)); }); }))}; invoke(t221101, NM(179), SITE(138494), t221102, uint32_t(2)); }); });
}
}
for (Walk t221105(list5_90516); t221105.next();) { Value e_90518 = t221105.now();
{
if (({ Value t221106 = get(e_90518, NM(83), SITE(138495)); less(t221106, Value((num(s2_90487) - 30.0)), 0); })) {
continue;
}
double col_90519 = (equal(get(e_90518, NM(135), SITE(138496)), TX(2168)) ? 0.0 : 1.0); Value box10_90520 = ({ Value t221107 = G.BOARD2_2841; element(t221107, get(e_90518, NM(135), SITE(138497))); }); double W8_90521 = 512.0; double H6_90522 = 176.0; Value word3_90523 = ({ const Value t221108[] = {q2_90509, S37_90510, get(e_90518, NM(110), SITE(138498)), get(e_90518, NM(135), SITE(138499)), get(A3_90485, NM(1271), SITE(138500))}; call(G.boardWord_2842, undefined, t221108, uint32_t(5)); }); Value id_90524 = ({ Value t221109 = get(e_90518, NM(135), SITE(138501)); add(t221109, get(e_90518, NM(110), SITE(138502))); }); double d_90525 = std::fabs((num(get(e_90518, NM(83), SITE(138503))) - num(s2_90487)));
if ((!equal(({ const Value t221110 = get(self, NM(230), SITE(138504)); ({ const Value t221111[] = {id_90524}; invoke(t221110, NM(176), SITE(138505), t221111, uint32_t(1)); }); }), word3_90523) && (!truthy(({ const Value t221112 = get(self, NM(230), SITE(138506)); ({ const Value t221113[] = {id_90524}; invoke(t221112, NM(57), SITE(138507), t221113, uint32_t(1)); }); })) || (((paints_90494 < 2.0) && (d_90525 < 160.0)) && ({ double t221114 = Jmod(num(get(A3_90485, NM(115), SITE(138508))), 4.0); (t221114 == double(i32(num(get(e_90518, NM(110), SITE(138509)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221115 = get(self, NM(230), SITE(138510)); ({ const Value t221116[] = {id_90524, word3_90523}; invoke(t221115, NM(179), SITE(138511), t221116, uint32_t(2)); }); });
(paints_90494 = (paints_90494 + 1.0));
Value c2_90535 = get(self, NM(128), SITE(138512));
(void)({ const double t221117 = W8_90521; set(get(c2_90535, NM(1498), SITE(138513)), NM(27), Value(t221117), SITE(138514)); t221117; });
(void)({ const double t221118 = H6_90522; set(get(c2_90535, NM(1498), SITE(138515)), NM(40), Value(t221118), SITE(138516)); t221118; });
(void)({ const Value t221119 = c2_90535; ({ const Value t221120[] = {Value((W8_90521 / ({ Value t221121 = element(box10_90520, 2.0); (num(t221121) - num(element(box10_90520, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90522) / ({ Value t221122 = element(box10_90520, 3.0); (num(t221122) - num(element(box10_90520, 1.0))); }))), Value(({ double t221124 = ((-num(element(box10_90520, 0.0))) * W8_90521); (t221124 / ({ Value t221123 = element(box10_90520, 2.0); (num(t221123) - num(element(box10_90520, 0.0))); })); })), Value(({ double t221126 = (num(element(box10_90520, 3.0)) * H6_90522); (t221126 / ({ Value t221125 = element(box10_90520, 3.0); (num(t221125) - num(element(box10_90520, 1.0))); })); }))}; invoke(t221119, NM(1039), SITE(138517), t221120, uint32_t(6)); }); });
(void)({ Value t221128 = ({ const Value t221127[] = {c2_90535, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221127, uint32_t(3)); }); Value t221129 = get(e_90518, NM(110), SITE(138518)); Value t221130 = get(e_90518, NM(135), SITE(138519)); f3306(t221128, w_90488, q2_90509, S37_90510, t221129, t221130, get(A3_90485, NM(1271), SITE(138520))); });
(void)({ const Value t221131 = gl_90486; ({ const Value t221132[] = {t_90490, get(c2_90535, NM(1498), SITE(138521)), Value((col_90519 * 512.0)), Value((num(get(e_90518, NM(110), SITE(138522))) * 184.0)), Value(false)}; invoke(t221131, NM(161), SITE(138523), t221132, uint32_t(5)); }); });
(void)({ const bool t221133 = true; set(self, NM(2361), Value(t221133), SITE(138524)); t221133; });
}
}
double u0_90526 = (((col_90519 * 512.0) + 1.0) / 1024.0); double u1_90527 = (((col_90519 * 512.0) + 511.0) / 1024.0); double v0_90528 = (((num(get(e_90518, NM(110), SITE(138525))) * 184.0) + 175.0) / 1024.0); double v1_90529 = (((num(get(e_90518, NM(110), SITE(138526))) * 184.0) + 1.0) / 1024.0); double k_90530 = (num(get(e_90518, NM(770), SITE(138527))) / 12.0); Value a2_90531 = ({ Value t221134 = get(e_90518, NM(83), SITE(138528)); add(t221134, Value((num(element(box10_90520, 0.0)) * k_90530))); }); Value b_90532 = ({ Value t221135 = get(e_90518, NM(83), SITE(138529)); add(t221135, Value((num(element(box10_90520, 2.0)) * k_90530))); });
(void)({ Value t221144 = ({ const Value t221136 = self; ({ const Value t221137[] = {a2_90531, Value((jl_90512 - 0.46)), element(box10_90520, 1.0)}; invoke(t221136, NM(53), SITE(138530), t221137, uint32_t(3)); }); }); Value t221145 = ({ const Value t221138 = self; ({ const Value t221139[] = {b_90532, Value((jl_90512 - 0.46)), element(box10_90520, 1.0)}; invoke(t221138, NM(53), SITE(138531), t221139, uint32_t(3)); }); }); Value t221146 = ({ const Value t221140 = self; ({ const Value t221141[] = {b_90532, Value((jl_90512 - 0.46)), element(box10_90520, 3.0)}; invoke(t221140, NM(53), SITE(138532), t221141, uint32_t(3)); }); }); f15438(t221144, t221145, t221146, ({ const Value t221142 = self; ({ const Value t221143[] = {a2_90531, Value((jl_90512 - 0.46)), element(box10_90520, 3.0)}; invoke(t221142, NM(53), SITE(138533), t221143, uint32_t(3)); }); }), u0_90526, v0_90528, u1_90527, v1_90529, 0.96, n3_90492, v_90491); });
double a22_90533 = ({ Value t221147 = get(e_90518, NM(83), SITE(138534)); (num(t221147) - (num(element(box10_90520, 2.0)) * k_90530)); }); double b2_90534 = ({ Value t221148 = get(e_90518, NM(83), SITE(138535)); (num(t221148) - (num(element(box10_90520, 0.0)) * k_90530)); });
(void)({ Value t221157 = ({ const Value t221149 = self; ({ const Value t221150[] = {Value(b2_90534), Value((jr_90511 + 0.46)), element(box10_90520, 1.0)}; invoke(t221149, NM(53), SITE(138536), t221150, uint32_t(3)); }); }); Value t221158 = ({ const Value t221151 = self; ({ const Value t221152[] = {Value(a22_90533), Value((jr_90511 + 0.46)), element(box10_90520, 1.0)}; invoke(t221151, NM(53), SITE(138537), t221152, uint32_t(3)); }); }); Value t221159 = ({ const Value t221153 = self; ({ const Value t221154[] = {Value(a22_90533), Value((jr_90511 + 0.46)), element(box10_90520, 3.0)}; invoke(t221153, NM(53), SITE(138538), t221154, uint32_t(3)); }); }); f15438(t221157, t221158, t221159, ({ const Value t221155 = self; ({ const Value t221156[] = {Value(b2_90534), Value((jr_90511 + 0.46)), element(box10_90520, 3.0)}; invoke(t221155, NM(53), SITE(138539), t221156, uint32_t(3)); }); }), u0_90526, v0_90528, u1_90527, v1_90529, 0.96, n3_90492, v_90491); });
}
}
}
}
{ Value k_90536 = lengthOf(get(q2_90509, NM(1585), SITE(138540)), SITE(138541));
for (; truthy(({ const double t221161 = num(k_90536); k_90536 = Value((t221161 - 1.0)); t221161; })); ) {
{
Value g_90537 = ({ Value t221162 = get(q2_90509, NM(1585), SITE(138542)); element(t221162, k_90536); }); Value o_90538 = ({ Value t221163 = get(S37_90510, NM(112), SITE(138543)); element(t221163, k_90536); }); double up6_90539 = (2.8 * num(o_90538));
if ((less(o_90538, Value(0.999), 1) || less(g_90537, Value((num(s2_90487) - 30.0)), 0))) {
continue;
}
double inner2_90540 = (truthy(({ const Value t221166 = get(q2_90509, NM(84), SITE(138544)); !truthy(t221166) ? t221166 : Value(equal(({ const Value t221164[] = {q2_90509, Value(({ double t221165 = (num(get(q2_90509, NM(1586), SITE(138545))) - 1.0); Jmin(t221165, num(k_90536)); }))}; call(G.role_2818, undefined, t221164, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90541 = (((inner2_90540 * 512.0) + 1.0) / 1024.0); double U1_90542 = (((inner2_90540 * 512.0) + 511.0) / 1024.0);
for (Walk t221167((less(g_90537, s2_90487, 1) ? listed({Value(T4_90513), Value((-T4_90513))}) : listed({Value((-T4_90513)), Value(T4_90513)}))); t221167.next();) { Value d_90545 = t221167.now();
for (Walk t221168(listed({listed({Value(up6_90539), Value(2.8), Value((-up6_90539))}), listed({Value(2.8), Value((5.6 - up6_90539)), Value(up6_90539)})})); t221168.next();) { const Value t221169 = listOf(t221168.now()); Value y02_90546 = element(t221169, 0.0); Value y12_90547 = element(t221169, 1.0); Value dy_90548 = element(t221169, 2.0);
if (((num(y12_90547) - num(y02_90546)) > 0.01)) {
(void)({ Value t221178 = ({ const Value t221170 = self; ({ const Value t221171[] = {add(g_90537, d_90545), Value(jl_90512), add(y02_90546, dy_90548)}; invoke(t221170, NM(53), SITE(138546), t221171, uint32_t(3)); }); }); Value t221179 = ({ const Value t221172 = self; ({ const Value t221173[] = {add(g_90537, d_90545), Value(jr_90511), add(y02_90546, dy_90548)}; invoke(t221172, NM(53), SITE(138547), t221173, uint32_t(3)); }); }); Value t221180 = ({ const Value t221174 = self; ({ const Value t221175[] = {add(g_90537, d_90545), Value(jr_90511), add(y12_90547, dy_90548)}; invoke(t221174, NM(53), SITE(138548), t221175, uint32_t(3)); }); }); Value t221181 = ({ const Value t221176 = self; ({ const Value t221177[] = {add(g_90537, d_90545), Value(jl_90512), add(y12_90547, dy_90548)}; invoke(t221176, NM(53), SITE(138549), t221177, uint32_t(3)); }); }); double t221182 = f15440(y02_90546); double t221183 = f15440(y12_90547); f15438(t221178, t221179, t221180, t221181, U0_90541, t221182, U1_90542, t221183, (less(d_90545, Value(0.0), 0) ? 0.95 : 0.82), n3_90492, v_90491); });
}
}
}
for (Walk t221184(listed({Value((2.8 - up6_90539)), Value((2.8 + up6_90539))})); t221184.next();) { Value y_90549 = t221184.now();
if (less(o_90538, Value(0.004), 1)) {
(void)({ Value t221193 = ({ const Value t221185 = self; ({ const Value t221186[] = {Value((num(g_90537) - T4_90513)), Value(jl_90512), y_90549}; invoke(t221185, NM(53), SITE(138550), t221186, uint32_t(3)); }); }); Value t221194 = ({ const Value t221187 = self; ({ const Value t221188[] = {Value((num(g_90537) - T4_90513)), Value(jr_90511), y_90549}; invoke(t221187, NM(53), SITE(138551), t221188, uint32_t(3)); }); }); Value t221195 = ({ const Value t221189 = self; ({ const Value t221190[] = {add(g_90537, Value(T4_90513)), Value(jr_90511), y_90549}; invoke(t221189, NM(53), SITE(138552), t221190, uint32_t(3)); }); }); Value t221196 = ({ const Value t221191 = self; ({ const Value t221192[] = {add(g_90537, Value(T4_90513)), Value(jl_90512), y_90549}; invoke(t221191, NM(53), SITE(138553), t221192, uint32_t(3)); }); }); double t221197 = f15440(Value(2.72)); f15438(t221193, t221194, t221195, t221196, (U0_90541 + 0.01), t221197, (U0_90541 + 0.012), f15440(Value(2.7)), 0.9, n3_90492, v_90491); });
}
}
}
} }
}
}
if (truthy(({ const Value t221198 = get(self, NM(2361), SITE(138554)); !truthy(t221198) ? t221198 : Value((Jmod(num(get(A3_90485, NM(115), SITE(138555))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221199 = gl_90486; ({ const Value t221200[] = {t_90490}; invoke(t221199, NM(3092), SITE(138556), t221200, uint32_t(1)); }); });
(void)({ const bool t221201 = false; set(self, NM(2361), Value(t221201), SITE(138557)); t221201; });
}
}
if (truthy(n3_90492->v)) {
{
(void)({ const Value t221202 = gl_90486; ({ const Value t221203[] = {t_90490}; invoke(t221202, NM(919), SITE(138558), t221203, uint32_t(1)); }); });
(void)({ const Value t221204 = gl_90486; ({ const Value t221205[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221204, NM(179), SITE(138559), t221205, uint32_t(2)); }); });
(void)({ const Value t221206 = gl_90486; ({ const Value t221207[] = {TX(8501), v_90491, n3_90492->v}; invoke(t221206, NM(790), SITE(138560), t221207, uint32_t(3)); }); });
}
}
return undefined;
}
// past 132693
Value w15467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90763 = c[0]; Value g_90764 = c[1]; Value st4_90765 = c[2]; Value s2_90766 = c[3]; 
Value off3_90767 = ({ const Value t221790 = get(st4_90765, NM(854), SITE(139004)); truthy(t221790) ? t221790 : Value(0.0); }); Value len2_90768 = ({ const Value t221791 = get(st4_90765, NM(58), SITE(139005)); truthy(t221791) ? t221791 : Value(4.5); });
if ((less(({ const Value t221792[] = {({ const Value t221793 = get(st4_90765, NM(167), SITE(139006)); truthy(t221793) ? t221793 : Value(0.0); })}; call(G.abs11_4038, undefined, t221792, uint32_t(1)); }), Value(0.3), 3) || less(off3_90767, Value(5.0), 0))) {
return g_90764;
}
double X_90769 = (num(s2_90766) - num(get(get(self, NM(53), SITE(139007)), NM(77), SITE(139008)))); double L3_90770 = ((num(len2_90768) / 2.0) + 0.45); double W8_90771 = 1.25; double e_90772 = (num(get(q2_90763, NM(7), SITE(139009))) - X_90769); double u_90773 = (num(get(q2_90763, NM(112), SITE(139010))) - num(off3_90767)); double side7_90774 = ((u_90773 < 0.0) ? (-1.0) : 1.0); const Value t221794 = listOf(g_90764); Value gx_90775 = element(t221794, 0.0); Value go4_90776 = element(t221794, 1.0);
if (((less(({ const Value t221795[] = {get(q2_90763, NM(7), SITE(139011)), gx_90775}; call(G.min11_4040, undefined, t221795, uint32_t(2)); }), Value((X_90769 + L3_90770)), 1) || less(({ const Value t221796[] = {get(q2_90763, NM(7), SITE(139012)), gx_90775}; call(G.max11_4041, undefined, t221796, uint32_t(2)); }), Value((X_90769 - L3_90770)), 0)) || (((num(go4_90776) - num(off3_90767)) * side7_90774) > W8_90771))) {
return g_90764;
}
if (less(({ const Value t221797[] = {Value(e_90772)}; call(G.abs11_4038, undefined, t221797, uint32_t(1)); }), Value(L3_90770), 0)) {
return ((less(({ const Value t221803[] = {Value((num(go4_90776) - num(off3_90767)))}; call(G.abs11_4038, undefined, t221803, uint32_t(1)); }), Value(W8_90771), 0) && less(({ const Value t221804[] = {Value((num(gx_90775) - X_90769))}; call(G.abs11_4038, undefined, t221804, uint32_t(1)); }), Value(L3_90770), 0)) ? listed({gx_90775, add(off3_90767, Value((side7_90774 * W8_90771)))}) : ((less(({ const Value t221798[] = {Value(u_90773)}; call(G.abs11_4038, undefined, t221798, uint32_t(1)); }), Value(W8_90771), 0) && ({ double t221802 = ({ double t221800 = ((num(len2_90768) / 2.0) + 0.1); (t221800 - num(({ const Value t221799[] = {Value(e_90772)}; call(G.abs11_4038, undefined, t221799, uint32_t(1)); }))); }); (t221802 > (W8_90771 - num(({ const Value t221801[] = {Value(u_90773)}; call(G.abs11_4038, undefined, t221801, uint32_t(1)); })))); })) ? listed({get(q2_90763, NM(7), SITE(139013)), add(off3_90767, Value((side7_90774 * W8_90771)))}) : listed({Value((X_90769 + ((((e_90772 + ((num(gx_90775) - X_90769) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90770 + 0.05)))), get(q2_90763, NM(112), SITE(139014))})));
}
return listed({get(q2_90763, NM(7), SITE(139015)), ((less(({ const Value t221805[] = {Value((num(go4_90776) - num(off3_90767)))}; call(G.abs11_4038, undefined, t221805, uint32_t(1)); }), Value(W8_90771), 0) && less(({ const Value t221806[] = {Value((num(gx_90775) - X_90769))}; call(G.abs11_4038, undefined, t221806, uint32_t(1)); }), Value(L3_90770), 0)) ? add(off3_90767, Value((side7_90774 * W8_90771))) : go4_90776)});
}
// look 133004
Value w15478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90862 = c[0]; Value K_90863 = c[1]; Value L3_90864 = c[2]; Value s2_90865 = c[3]; Value off3_90866 = c[4]; 
Value u_90867 = get(self, NM(3292), SITE(139191)); Value sun_90868 = get(get(K_90863, NM(321), SITE(139192)), NM(262), SITE(139193)); double up6_90869 = std::sin(num(get(sun_90868, NM(324), SITE(139194)))); Value space2_90870 = ({ const Value t221996 = get(L3_90864, NM(1349), SITE(139195)); truthy(t221996) ? t221996 : Value(0.0); }); Value air_90871 = f69(get(K_90863, NM(120), SITE(139196)), space2_90870); double k_90872 = (truthy(off3_90866) ? 0.0 : ({ double t222001 = ({ Value t221999 = ({ const Value t221997[] = {Value((0.46 + (0.14 * num(({ const Value t221998[] = {Value(up6_90869), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t221998, uint32_t(3)); }))))), Value(0.9), space2_90870}; call(G.mix3_223, undefined, t221997, uint32_t(3)); }); (num(t221999) * num(get(L3_90864, NM(282), SITE(139197)))); }); (t222001 * num(({ const Value t222000[] = {Value(up6_90869), Value(0.03), Value(0.14)}; call(G.ease_225, undefined, t222000, uint32_t(3)); }))); }));
(void)({ const bool t222002 = (k_90872 > 0.02); set(self, NM(101), Value(t222002), SITE(139198)); t222002; });
(void)({ const Value t222003 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_90867, NM(3290), t222003, SITE(139199)); t222003; });
if (!truthy(get(self, NM(101), SITE(139200)))) {
return undefined;
}
const Value t222004 = self; needObject(t222004); Value gl_90873 = get(t222004, NM(312), SITE(139201)); Value g_90874 = get(gl_90873, NM(236), SITE(139202)); double n3_90875 = ({ double t222005 = G.LONG5_4057; Jmin(t222005, (1.0 / std::tan(Jmax(0.02, num(get(sun_90868, NM(324), SITE(139203))))))); }); Value S37_90876 = listed({Value(((-std::sin(num(get(sun_90868, NM(327), SITE(139204))))) * n3_90875)), Value((std::cos(num(get(sun_90868, NM(327), SITE(139205)))) * n3_90875))}); Value e_90877 = get(A3_90862, NM(805), SITE(139206)); Value T4_90878 = get(A3_90862, NM(1433), SITE(139207)); Value W8_90879 = get(A3_90862, NM(4), SITE(139208));
(void)({ const Value t222006 = S37_90876; set(self, NM(601), t222006, SITE(139209)); t222006; });
Value soft9_90880 = get(gl_90873, NM(345), SITE(139210)); const Value t222007 = listOf((truthy(soft9_90880) ? G.SOFT4_4058 : G.HARD3_4059)); Value near13_90881 = element(t222007, 0.0); Value wide4_90882 = element(t222007, 1.0);
(void)({ const Value t222008 = listed({element(S37_90876, 0.0), element(S37_90876, 1.0), Value((k_90872 * num((truthy(soft9_90880) ? get(air_90871, NM(32), SITE(139211)) : Value(1.0))))), Value((truthy(soft9_90880) ? (num(get(air_90871, NM(187), SITE(139212))) * Jhypot(1.0, n3_90875)) : (truthy(space2_90870) ? 1.0 : 3.0)))}); set(u_90867, NM(3290), t222008, SITE(139213)); t222008; });
(void)({ Value t222010 = get(u_90867, NM(3291), SITE(139215)); ({ const Value t222009 = get(air_90871, NM(188), SITE(139214)); put(t222010, Value(2.0), t222009); t222009; }); });
if (!truthy(get(self, NM(95), SITE(139216)))) {
{
(void)({ const Value t222015 = (truthy(soft9_90880) ? ({ const Value t222011 = gl_90873; ({ const Value t222012[] = {get(near13_90881, NM(115), SITE(139217))}; invoke(t222011, NM(847), SITE(139218), t222012, uint32_t(1)); }); }) : ({ const Value t222013 = gl_90873; ({ const Value t222014[] = {get(near13_90881, NM(115), SITE(139219))}; invoke(t222013, NM(451), SITE(139220), t222014, uint32_t(1)); }); })); set(self, NM(95), t222015, SITE(139221)); t222015; });
(void)({ const Value t222020 = (truthy(soft9_90880) ? ({ const Value t222016 = gl_90873; ({ const Value t222017[] = {get(wide4_90882, NM(115), SITE(139222))}; invoke(t222016, NM(847), SITE(139223), t222017, uint32_t(1)); }); }) : ({ const Value t222018 = gl_90873; ({ const Value t222019[] = {get(wide4_90882, NM(115), SITE(139224))}; invoke(t222018, NM(451), SITE(139225), t222019, uint32_t(1)); }); })); set(self, NM(96), t222020, SITE(139226)); t222020; });
}
}
(void)({ const Value t222021 = g_90874; ({ const Value t222022[] = {get(g_90874, NM(1673), SITE(139227))}; invoke(t222021, NM(3223), SITE(139228), t222022, uint32_t(1)); }); });
(void)({ const Value t222023 = g_90874; ({ const Value t222024[] = {get(g_90874, NM(3277), SITE(139229))}; invoke(t222023, NM(3223), SITE(139230), t222024, uint32_t(1)); }); });
(void)({ const Value t222025 = g_90874; ({ const Value t222026[] = {get(g_90874, NM(3293), SITE(139231))}; invoke(t222025, NM(3223), SITE(139232), t222026, uint32_t(1)); }); });
(void)({ const Value t222027 = g_90874; ({ const Value t222028[] = {get(g_90874, NM(3221), SITE(139233))}; invoke(t222027, NM(3223), SITE(139234), t222028, uint32_t(1)); }); });
(void)({ const Value t222029 = g_90874; ({ const Value t222030[] = {get(g_90874, NM(3224), SITE(139235))}; invoke(t222029, NM(1674), SITE(139236), t222030, uint32_t(1)); }); });
(void)({ const Value t222031 = g_90874; ({ const Value t222032[] = {get(g_90874, NM(3294), SITE(139237))}; invoke(t222031, NM(3295), SITE(139238), t222032, uint32_t(1)); }); });
(void)({ const Value t222033 = g_90874; ({ const Value t222034[] = {Value(true)}; invoke(t222033, NM(1675), SITE(139239), t222034, uint32_t(1)); }); });
(void)({ const Value t222035 = g_90874; ({ const Value t222036[] = {Value(1.0)}; invoke(t222035, NM(3296), SITE(139240), t222036, uint32_t(1)); }); });
(void)({ const Value t222037 = g_90874; ({ const Value t222038[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222037, NM(3297), SITE(139241), t222038, uint32_t(4)); }); });
double y02_90883 = (Jround((num(({ const Value t222039 = W8_90879; ({ const Value t222040[] = {s2_90865}; invoke(t222039, NM(40), SITE(139242), t222040, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t222041(listed({listed({get(self, NM(96), SITE(139243)), wide4_90882, TX(13415)}), listed({get(self, NM(95), SITE(139244)), near13_90881, TX(13416)})})); t222041.next();) { const Value t222042 = listOf(t222041.now()); Value t_90884 = element(t222042, 0.0); Value q2_90885 = element(t222042, 1.0); Value name_90886 = element(t222042, 2.0);
{
Value p_90887 = ({ const Value t222043 = T4_90878; ({ const Value t222044[] = {add(s2_90865, get(q2_90885, NM(398), SITE(139245))), Value(object())}; invoke(t222043, NM(53), SITE(139246), t222044, uint32_t(2)); }); }); double y_90888 = (num(get(p_90887, NM(8), SITE(139247))) - y02_90883); double cell3_90889 = ({ double t222046 = ({ Value t222045 = get(q2_90885, NM(177), SITE(139248)); (num(t222045) / num(get(q2_90885, NM(115), SITE(139249)))); }); (t222046 * (truthy(soft9_90880) ? 16.0 : 1.0)); }); double cx_90890 = (Jround((num(({ Value t222047 = get(p_90887, NM(7), SITE(139250)); add(t222047, Value((num(element(S37_90876, 0.0)) * y_90888))); })) / cell3_90889)) * cell3_90889); double cz_90891 = (Jround((num(({ Value t222048 = get(p_90887, NM(108), SITE(139251)); add(t222048, Value((num(element(S37_90876, 1.0)) * y_90888))); })) / cell3_90889)) * cell3_90889); Value box10_90892 = ({ const Value t222055 = listed({Value((({ double t222051 = (num(({ Value t222050 = element(e_90877, 0.0); add(t222050, Value(({ Value t222049 = element(S37_90876, 0.0); (num(t222049) * (num(element(e_90877, 1.0)) - y02_90883)); }))); })) - cx_90890); (t222051 / num(get(q2_90885, NM(177), SITE(139252)))); }) + 0.5)), Value((({ double t222054 = (num(({ Value t222053 = element(e_90877, 2.0); add(t222053, Value(({ Value t222052 = element(S37_90876, 1.0); (num(t222052) * (num(element(e_90877, 1.0)) - y02_90883)); }))); })) - cz_90891); (t222054 / num(get(q2_90885, NM(177), SITE(139253)))); }) + 0.5)), Value((1.0 / num(get(q2_90885, NM(177), SITE(139254))))), Value((num(element(e_90877, 1.0)) - y02_90883))}); put(u_90867, name_90886, t222055); t222055; });
(void)({ const Value t222056 = gl_90873; ({ const Value t222057[] = {t_90884, Value((equal(name_90886, TX(13416)) ? 6.0 : 7.0))}; invoke(t222056, NM(919), SITE(139255), t222057, uint32_t(2)); }); });
(void)({ const Value t222058 = g_90874; ({ const Value t222059[] = {get(g_90874, NM(3298), SITE(139256)), null}; invoke(t222058, NM(3299), SITE(139257), t222059, uint32_t(2)); }); });
(void)({ const Value t222060 = g_90874; ({ const Value t222061[] = {get(g_90874, NM(3300), SITE(139258))}; invoke(t222060, NM(3301), SITE(139259), t222061, uint32_t(1)); }); });
(void)({ const Value t222062 = g_90874; ({ const Value t222063[] = {get(g_90874, NM(3218), SITE(139260)), get(t_90884, NM(181), SITE(139261))}; invoke(t222062, NM(3219), SITE(139262), t222063, uint32_t(2)); }); });
(void)({ const Value t222064 = g_90874; ({ const Value t222065[] = {Value(0.0), Value(0.0), get(q2_90885, NM(115), SITE(139263)), get(q2_90885, NM(115), SITE(139264))}; invoke(t222064, NM(3220), SITE(139265), t222065, uint32_t(4)); }); });
(void)({ const Value t222066 = g_90874; ({ const Value t222067[] = {Value(({ Value t222068 = get(g_90874, NM(3302), SITE(139266)); double(i32(num(t222068)) | i32(num((truthy(soft9_90880) ? get(g_90874, NM(3303), SITE(139267)) : Value(0.0))))); }))}; invoke(t222066, NM(178), SITE(139268), t222067, uint32_t(1)); }); });
(void)({ const double t222069 = (num(element(box10_90892, 3.0)) - y_90888); set(self, NM(450), Value(t222069), SITE(139269)); t222069; });
(void)({ Value t222071 = get(u_90867, NM(3291), SITE(139270)); ({ const double t222070 = y_90888; put(t222071, Value((equal(q2_90885, wide4_90882) ? 1.0 : 0.0)), Value(t222070)); t222070; }); });
(void)({ const Value t222072 = self; ({ const Value t222073[] = {A3_90862, s2_90865, box10_90892, Value((num(s2_90865) - 85.0)), add(({ Value t222074 = add(s2_90865, get(q2_90885, NM(398), SITE(139271))); add(t222074, Value((num(get(q2_90885, NM(177), SITE(139272))) * 0.5))); }), Value(30.0)), Value(equal(q2_90885, wide4_90882)), get(q2_90885, NM(344), SITE(139273))}; invoke(t222072, NM(270), SITE(139274), t222073, uint32_t(7)); }); });
if (truthy(soft9_90880)) {
(void)({ const Value t222075 = gl_90873; ({ const Value t222076[] = {t_90884}; invoke(t222075, NM(3092), SITE(139275), t222076, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222077 = g_90874; ({ const Value t222078[] = {get(g_90874, NM(3218), SITE(139276)), null}; invoke(t222077, NM(3219), SITE(139277), t222078, uint32_t(2)); }); });
(void)({ const Value t222079 = g_90874; ({ const Value t222080[] = {null}; invoke(t222079, NM(3225), SITE(139278), t222080, uint32_t(1)); }); });
(void)({ const Value t222081 = gl_90873; ({ const Value t222082[] = {get(self, NM(95), SITE(139279)), Value(6.0)}; invoke(t222081, NM(919), SITE(139280), t222082, uint32_t(2)); }); });
(void)({ const Value t222083 = gl_90873; ({ const Value t222084[] = {get(self, NM(96), SITE(139281)), Value(7.0)}; invoke(t222083, NM(919), SITE(139282), t222084, uint32_t(2)); }); });
(void)({ const Value t222085 = g_90874; ({ const Value t222086[] = {get(g_90874, NM(3300), SITE(139283))}; invoke(t222085, NM(3301), SITE(139284), t222086, uint32_t(1)); }); });
return undefined;
}
// function 133409
Value w15520(const Call& c) { (void)c;   const Value f3_91139 = c.fn->held_()[0]; const Value p_91141 = c.fn->held_()[1]; Box* i_91140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222844 = listOf(c[0]); Value u_91142 = element(t222844, 0.0); Value v_91143 = element(t222844, 1.0); Value k_91144 = c[1]; 
return ({ const Value t222845 = f3_91139; ({ const Value t222846[] = {({ Arr* t222847 = array(3); spread(t222847, p_91141); t222847->push(u_91142); t222847->push(v_91143); Value{t222847}; }), Value((num(add(Value((num(i_91140->v) * 6.0)), k_91144)) * 5.0))}; invoke(t222845, NM(179), SITE(140042), t222846, uint32_t(2)); }); });
}
// function 134268
Value w15590(const Call& c) { (void)c;     Value a2_91586 = c[0]; Value b_91587 = c[1]; 
return Value(({ Value t224268 = get(b_91587, NM(77), SITE(141237)); (num(t224268) - num(get(a2_91586, NM(77), SITE(141238)))); }));
}
// function 134380
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91494 = c.fn->held_()[0]; const Value near13_91552 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value O2_91551 = c.fn->held_()[3]; const Value lit6_91533 = c.fn->held_()[4]; const Value ex_91517 = c.fn->held_()[5]; const Value ey_91518 = c.fn->held_()[6]; const Value ez_91519 = c.fn->held_()[7];  Value w2_91616 = c[0]; 
(void)({ const Value t224319 = gl_91494; ({ const Value t224320[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), w2_91616})}; invoke(t224319, NM(179), SITE(141281), t224320, uint32_t(2)); }); });
for (Walk t224321(near13_91552); t224321.next();) { Value q2_91617 = t224321.now();
if ((less(w2_91616, Value(2.0), 0) || ((num(get(q2_91617, NM(77), SITE(141282))) - num(s2_91493)) < 420.0))) {
{
for (Walk t224322(get(q2_91617, NM(440), SITE(141283))); t224322.next();) { Value i_91618 = t224322.now();
if (truthy(({ const Value t224327 = ({ const Value t224326 = ({ Value t224324; t224324 = ({ const Value t224325 = i_91618; if (t224325.none()) goto L224323; get(t224325, NM(235), SITE(141284)); }); L224323: t224324; }); !truthy(t224326) ? t224326 : get(i_91618, NM(122), SITE(141285)); }); !truthy(t224327) ? t224327 : Value(equal(get(get(i_91618, NM(235), SITE(141286)), NM(56), SITE(141287)), TX(2420))); }))) {
{
(void)({ const Value t224328 = gl_91494; ({ const Value t224329[] = {get(i_91618, NM(122), SITE(141288))}; invoke(t224328, NM(919), SITE(141289), t224329, uint32_t(1)); }); });
(void)f15597(i_91618, gl_91494, lit6_91533);
(void)({ const Value t224330 = gl_91494; ({ const Value t224331[] = {TX(2491), f15586(q2_91617, ex_91517, ey_91518, ez_91519)}; invoke(t224330, NM(179), SITE(141290), t224331, uint32_t(2)); }); });
(void)({ const Value t224332 = gl_91494; ({ const Value t224333[] = {get(i_91618, NM(235), SITE(141291))}; invoke(t224332, NM(307), SITE(141292), t224333, uint32_t(1)); }); });
if (truthy(get(i_91618, NM(2555), SITE(141293)))) {
{
(void)({ const Value t224334 = gl_91494; ({ const Value t224335[] = {TX(3002), ({ const Value t224337 = ({ const Value t224336 = get(i_91618, NM(204), SITE(141294)); truthy(t224336) ? t224336 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224338[] = {Value(function(w15604, "", 2, {lit6_91533}, 2))}; invoke(t224337, NM(16), SITE(141295), t224338, uint32_t(1)); }); })}; invoke(t224334, NM(179), SITE(141296), t224335, uint32_t(2)); }); });
(void)({ const Value t224339 = gl_91494; ({ const Value t224340[] = {get(i_91618, NM(2555), SITE(141297))}; invoke(t224339, NM(307), SITE(141298), t224340, uint32_t(1)); }); });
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
// sail 135042
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92135 = c[0]; Value b_92136 = c[1]; Value t225413 = c[2]; if (t225413.undef()) t225413 = TX(2510); Value col_92137 = t225413; 
const Value t225415 = listOf(({ const Value t225414 = get(get(self, NM(554), SITE(142113)), NM(299), SITE(142114)); truthy(t225414) ? t225414 : listed({Value(9.0)}); })); Value wf_92138 = element(t225415, 0.0); double u_92139 = (num(add(element(get(get(self, NM(554), SITE(142115)), NM(188), SITE(142116)), 0.0), wf_92138)) - 0.5); Value fr_92140 = (truthy(get(get(self, NM(554), SITE(142119)), NM(268), SITE(142120))) ? element(get(get(self, NM(554), SITE(142117)), NM(268), SITE(142118)), 0.0) : Value(0.0)); double t_92141 = (num(b_92136) / ({ Value t225416 = element(get(get(self, NM(554), SITE(142121)), NM(13), SITE(142122)), 1.0); (num(t225416) - num(element(get(get(self, NM(554), SITE(142123)), NM(188), SITE(142124)), 1.0))); })); Value e_92142 = ({ const Value t225417 = self; ({ const Value t225418[] = {Value(t_92141), Value(1.0)}; invoke(t225417, NM(859), SITE(142125), t225418, uint32_t(2)); }); }); Value q2_92143 = listed({listed({Value((num(add(Value(u_92139), fr_92140)) - 4.0)), Value((num(({ const Value t225419 = self; ({ const Value t225420[] = {Value((num(add(Value(u_92139), fr_92140)) - 4.0))}; invoke(t225419, NM(13), SITE(142126), t225420, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92139), fr_92140), a2_92135), Value((num(({ const Value t225421 = self; ({ const Value t225422[] = {add(add(Value(u_92139), fr_92140), a2_92135)}; invoke(t225421, NM(13), SITE(142127), t225422, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92142, 0.0), fr_92140), Value(0.3)), element(e_92142, 1.0), Value(true)}), listed({Value((num(add(element(e_92142, 0.0), fr_92140)) - 4.0)), element(e_92142, 1.0), Value(true)})}); Value d_92144 = ({ const Value t225423 = self; ({ const Value t225424[] = {q2_92143}; invoke(t225423, NM(221), SITE(142128), t225424, uint32_t(1)); }); });
(void)({ const Value t225425 = get(self, NM(633), SITE(142129)); ({ const Value t225426[] = {d_92144, col_92137}; invoke(t225425, NM(181), SITE(142130), t225426, uint32_t(2)); }); });
(void)({ const Value t225427 = get(self, NM(633), SITE(142131)); ({ const Value t225428[] = {d_92144, Value((num(get(self, NM(77), SITE(142132))) * u_92139)), Value(({ Value t225429 = get(self, NM(77), SITE(142133)); (num(t225429) * num(add(Value(u_92139), a2_92135))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225427, NM(1804), SITE(142134), t225428, uint32_t(4)); }); });
(void)({ const Value t225430 = get(self, NM(633), SITE(142135)); ({ const Value t225431[] = {d_92144, Value(0.35), TX(1424), Value(0.8)}; invoke(t225430, NM(183), SITE(142136), t225431, uint32_t(4)); }); });
return undefined;
}
// sink 135070
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92201 = c[0]; 
return Value(({ Value t225558 = ({ const Value t225556 = self; ({ const Value t225557[] = {u2_92201}; invoke(t225556, NM(13), SITE(142217), t225557, uint32_t(1)); }); }); (num(t225558) - (less(u2_92201, get(self, NM(3377), SITE(142218)), 0) ? 0.0 : 1.6)); }));
}
// door 136291
Value w15775(const Call& c) { (void)c;     Value D9_92424 = c[0]; 
(void)({ const Value t227000 = D9_92424; ({ const Value t227001[] = {TX(13653), Value(0.4), TX(1424), Value(0.6)}; invoke(t227000, NM(183), SITE(142900), t227001, uint32_t(4)); }); });
Value I2_92425 = TX(13668);
(void)({ const Value t227002 = D9_92424; ({ const Value t227003[] = {I2_92425, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t227002, NM(181), SITE(142901), t227003, uint32_t(2)); }); });
(void)({ const Value t227004 = D9_92424; ({ const Value t227005[] = {I2_92425, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t227004, NM(236), SITE(142902), t227005, uint32_t(2)); }); });
(void)({ const Value t227006 = D9_92424; ({ const Value t227007[] = {I2_92425, Value(0.4), TX(1424), Value(0.7)}; invoke(t227006, NM(47), SITE(142903), t227007, uint32_t(4)); }); });
(void)({ const Value t227008 = D9_92424; ({ const Value t227009[] = {TX(13669), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t227008, NM(181), SITE(142904), t227009, uint32_t(4)); }); });
(void)({ const Value t227010 = D9_92424; ({ const Value t227011[] = {TX(13670), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t227010, NM(183), SITE(142905), t227011, uint32_t(5)); }); });
(void)({ const Value t227012 = D9_92424; ({ const Value t227013[] = {TX(13671), TX(1424), Value(1.0), Value(1.4)}; invoke(t227012, NM(181), SITE(142906), t227013, uint32_t(4)); }); });
(void)({ const Value t227014 = D9_92424; ({ const Value t227015[] = {TX(13672), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t227014, NM(183), SITE(142907), t227015, uint32_t(5)); }); });
for (Walk t227016(listed({Value(16.0), Value(22.0), Value(28.0)})); t227016.next();) { Value x_92426 = t227016.now();
(void)({ const Value t227017 = D9_92424; ({ const Value t227018[] = {({ const Value t227019 = D9_92424; ({ const Value t227020[] = {x_92426, Value(23.4), add(x_92426, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t227019, NM(82), SITE(142908), t227020, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t227017, NM(181), SITE(142909), t227018, uint32_t(4)); }); });
}
(void)({ const Value t227021 = D9_92424; ({ const Value t227022[] = {({ const Value t227023 = D9_92424; ({ const Value t227024[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227023, NM(15), SITE(142910), t227024, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t227021, NM(181), SITE(142911), t227022, uint32_t(4)); }); });
(void)({ const Value t227025 = D9_92424; ({ const Value t227026[] = {({ const Value t227027 = D9_92424; ({ const Value t227028[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227027, NM(15), SITE(142912), t227028, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t227025, NM(47), SITE(142913), t227026, uint32_t(5)); }); });
return undefined;
}
// blank2 136608
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92483 = c[0]; 
Value c2_92484 = ({ const Value t227370 = el2_92483; ({ const Value t227371[] = {TX(19), G.LIVE4_4153}; invoke(t227370, NM(41), SITE(143089), t227371, uint32_t(2)); }); });
(void)({ const Value t227372 = c2_92484; invoke(t227372, NM(31), SITE(143090), nullptr, uint32_t(0)); });
(void)({ const Value t227373 = c2_92484; ({ const Value t227374[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227373, NM(1039), SITE(143091), t227374, uint32_t(6)); }); });
(void)({ const Value t227375 = c2_92484; ({ const Value t227376[] = {Value(0.0), Value(0.0), get(el2_92483, NM(27), SITE(143092)), get(el2_92483, NM(40), SITE(143093))}; invoke(t227375, NM(1771), SITE(143094), t227376, uint32_t(4)); }); });
return c2_92484;
}
// function 137023
Value w15844(const Call& c) { (void)c;   const Value b_92715 = c.fn->held_()[0]; const Value t_92716 = c.fn->held_()[1];  Value v_92717 = c[0]; Value i_92718 = c[1]; 
return add(v_92717, Value(((num(element(b_92715, i_92718)) - num(v_92717)) * num(t_92716))));
}
// function 137117
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92772 = c[0]; Value b_92773 = c[1]; Value r_92774 = c[2]; Value s2_92775 = c[3]; 
(void)({ const Value t228180 = x_92754; ({ const Value t228181[] = {add(a2_92772, r_92774), b_92773}; invoke(t228180, NM(166), SITE(143862), t228181, uint32_t(2)); }); });
(void)({ const Value t228182 = x_92754; ({ const Value t228183[] = {a2_92772, b_92773, r_92774, s2_92775, Value(0.0), Value(0.0), Value(G.TAU60_4180)}; invoke(t228182, NM(160), SITE(143863), t228183, uint32_t(7)); }); });
return undefined;
}
// X 137138
Value f15857(Value d_92795, Value cx_92759, Value fx2_92785, double w_92792, Value dir_92789, Value k_92758) { 
return add(cx_92759, Value((num(add(fx2_92785, Value(((std::cos(w_92792) * num(d_92795)) * num(dir_92789))))) * num(k_92758))));
}
// leaves 138688
Value w15977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93265 = c[0]; Value t_93266 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144762)))) {
return undefined;
}
Value g_93267 = get(self, NM(3159), SITE(144763)); Value X_93268 = get(self, NM(222), SITE(144764)); Value c2_93269 = get(self, NM(1982), SITE(144765)); Value hot3_93270 = ({ const Value t229401 = ({ const Value t229399 = self; ({ const Value t229400[] = {t_93266}; invoke(t229399, NM(3454), SITE(144766), t229400, uint32_t(1)); }); }); truthy(t229401) ? t229401 : Value(less(get(t_93266, NM(1206), SITE(144767)), Value(0.02), 1)); }); double w_93271 = (truthy(hot3_93270) ? 1.35 : (truthy(({ const Value t229402 = c2_93269; !truthy(t229402) ? t229402 : Value(equal(get(c2_93269, NM(1948), SITE(144768)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93273 = get(self, NM(861), SITE(144769)); bool wing3_93274 = equal(get(get(self, NM(128), SITE(144770)), NM(924), SITE(144771)), TX(1415)); const Value t229405 = listOf((wing3_93274 ? ({ const Value t229403 = self; ({ const Value t229404[] = {element(get(self, NM(538), SITE(144772)), 0.0), element(get(self, NM(538), SITE(144773)), 1.0)}; invoke(t229403, NM(639), SITE(144774), t229404, uint32_t(2)); }); }) : get(self, NM(538), SITE(144775)))); Value sx_93275 = element(t229405, 0.0); Value sy_93276 = element(t229405, 1.0); Value how_93277 = (truthy(({ const Value t229411 = ({ const Value t229410 = ({ const Value t229409 = ({ const bool t229408 = equal(get(get(self, NM(128), SITE(144778)), NM(924), SITE(144779)), TX(2492)); !t229408 ? Value(t229408) : ({ const Value t229406 = G.LOOSE_4221; ({ const Value t229407[] = {get(self, NM(110), SITE(144780))}; invoke(t229406, NM(57), SITE(144781), t229407, uint32_t(1)); }); }); }); !truthy(t229409) ? t229409 : Value(less(get(self, NM(422), SITE(144782)), Value(1.0), 1)); }); !truthy(t229410) ? t229410 : Value(!truthy(c2_93269)); }); !truthy(t229411) ? t229411 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144776)), NM(924), SITE(144777))); Value q2_93278 = Value(array()); Value F6_93279 = listed({Value(0.0), Value(G.AN_4224), Value(0.0)}); Value loose3_93280 = ({ const Value t229418 = ({ const Value t229417 = ({ const Value t229416 = ({ const Value t229415 = ({ const Value t229414 = ({ const Value t229412 = G.LOOSE_4221; ({ const Value t229413[] = {get(self, NM(110), SITE(144783))}; invoke(t229412, NM(57), SITE(144784), t229413, uint32_t(1)); }); }); !truthy(t229414) ? t229414 : Value(less(get(self, NM(422), SITE(144785)), Value(1.0), 1)); }); !truthy(t229415) ? t229415 : Value(!truthy(c2_93269)); }); !truthy(t229416) ? t229416 : Value(!truthy(hot3_93270)); }); !truthy(t229417) ? t229417 : Value(!equal(how_93277, TX(2492))); }); !truthy(t229418) ? t229418 : Value(!!truthy(get(self, NM(851), SITE(144786)))); }); bool jam_93281 = (equal(how_93277, TX(2255)) || (((!!truthy(c2_93269) && equal(get(c2_93269, NM(1948), SITE(144787)), Value(2.0))) && (equal(how_93277, TX(2492)) || equal(how_93277, TX(687)))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93282 = (equal(how_93277, TX(2492)) && !jam_93281);
Value a2_93283 = ({ const Value t229419 = self; ({ const Value t229420[] = {add(X_93268, sx_93275), Value((((equal(how_93277, TX(13440)) || equal(how_93277, TX(1415))) || far7_93282) ? 0.0 : 1.0))}; invoke(t229419, NM(1102), SITE(144788), t229420, uint32_t(2)); }); });
(void)({ const bool t229421 = false; set(get(self, NM(2408), SITE(144789)), NM(1102), Value(t229421), SITE(144790)); t229421; });
double floor9_93284 = Jmax(0.1, (num(sy_93276) - 0.34));
if (equal(how_93277, TX(3888))) {
(void)({ const Value t229422 = q2_93278; ({ const Value t229423[] = {({ const Value t229424[] = {X_93268, listed({({ const Value t229425[] = {Value(0.0), sx_93275, sy_93276, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93276) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93276) - 0.06)), Value(20.0)}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229425, uint32_t(10)); }), ({ const Value t229426[] = {Value(f15978(0.5, w_93271)), add(sx_93275, Value(0.05)), add(sy_93276, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13721), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229426, uint32_t(10)); }), ({ const Value t229427[] = {Value(f15978(1.1, w_93271)), add(sx_93275, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13719), TX(13719), Value(20.0)}; call(G.key3_4250, undefined, t229427, uint32_t(10)); }), ({ const Value t229428[] = {Value(f15978(1.7, w_93271)), add(sx_93275, Value(0.1)), Value((G.STAND2_4228 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4250, undefined, t229428, uint32_t(10)); }), ({ const Value t229429[] = {Value(f15978(2.05, w_93271)), add(sx_93275, Value(0.04)), Value((G.STAND2_4228 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229429, uint32_t(10)); }), ({ const Value t229430[] = {Value(f15978(2.4, w_93271)), sx_93275, Value(G.STAND2_4228), Value(0.0), Value(5.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229430, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229424, uint32_t(3)); })}; invoke(t229422, NM(2), SITE(144791), t229423, uint32_t(1)); }); });
} else {
if (equal(how_93277, TX(13440))) {
{
double fl_93286 = Jmax(0.08, (num(sy_93276) - 0.22)); Value e_93287 = get(get(self, NM(128), SITE(144792)), NM(13), SITE(144793)); Value st4_93288 = add(sx_93275, Value(0.3));
(void)({ const Value t229431 = q2_93278; ({ const Value t229432[] = {({ const Value t229433[] = {X_93268, listed({({ const Value t229434[] = {Value(0.0), sx_93275, sy_93276, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93286 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93286 + 0.14)), Value(20.0)}), TX(7986), TX(7986), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229434, uint32_t(11)); }), ({ const Value t229435[] = {Value(f15978(0.8, w_93271)), add(sx_93275, Value(0.08)), add(sy_93276, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.36), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(13721), TX(13721), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229435, uint32_t(11)); }), ({ const Value t229436[] = {Value(f15978(1.5, w_93271)), add(sx_93275, Value(0.25)), Value((fl_93286 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.08), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(13719), TX(13719), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229436, uint32_t(11)); }), ({ const Value t229437[] = {Value(f15978(2.0, w_93271)), add(sx_93275, Value(0.29)), Value((fl_93286 + G.STAND2_4228)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4250, undefined, t229437, uint32_t(11)); }), ({ const Value t229438[] = {Value(f15978(2.6, w_93271)), add(sx_93275, Value(0.26)), add(e_93287, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93287) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93287) - 0.2)), Value(0.0)}), TX(13721), TX(13721), Value(88.0)}; call(G.key3_4250, undefined, t229438, uint32_t(10)); }), ({ const Value t229439[] = {Value(f15978(3.1, w_93271)), st4_93288, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4250, undefined, t229439, uint32_t(10)); }), ({ const Value t229440[] = {Value(f15978(3.7, w_93271)), st4_93288, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229440, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229433, uint32_t(3)); })}; invoke(t229431, NM(2), SITE(144794), t229432, uint32_t(1)); }); });
}
} else {
if ((equal(how_93277, TX(2573)) || equal(how_93277, TX(1415)))) {
{
const Value t229444 = listOf((wing3_93274 ? ({ const Value t229441 = self; ({ const Value t229442[] = {Value((num(element(d_93273, 0.0)) - 0.35)), element(d_93273, 2.0)}; invoke(t229441, NM(639), SITE(144795), t229442, uint32_t(2)); }); }) : listed({Value((num(({ Value t229443 = element(d_93273, 0.0); add(t229443, element(d_93273, 1.0)); })) / 2.0)), element(d_93273, 2.0)}))); Value wx_93289 = element(t229444, 0.0); Value wy_93290 = element(t229444, 1.0); Value f3_93291 = wy_93290; double n3_93292 = Jmax(1.0, Jround(((num(f3_93291) - 0.1) / 0.4))); Value x_93293 = wx_93289; Value k0_93294 = (equal(how_93277, TX(1415)) ? listed({({ const Value t229445[] = {Value(0.0), sx_93275, add(sy_93276, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(7986), TX(7986), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229445, uint32_t(11)); }), ({ const Value t229446[] = {Value(f15978(0.7, w_93271)), sx_93275, add(sy_93276, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229446, uint32_t(11)); }), ({ const Value t229447[] = {Value(f15978(1.5, w_93271)), Value((num(sx_93275) - 0.05)), add(add(f3_93291, Value(G.STAND2_4228)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93291, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(0.19)), Value(0.0)}), TX(13719), TX(13719), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229447, uint32_t(11)); }), ({ const Value t229448[] = {Value(f15978(2.1, w_93271)), Value((num(sx_93275) - 0.1)), add(add(f3_93291, Value(G.STAND2_4228)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93291, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93291, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4250, undefined, t229448, uint32_t(11)); }), ({ const Value t229449[] = {Value(f15978(2.7, w_93271)), Value((num(sx_93275) - 0.12)), Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.05), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(90.0), Value(1.0)}; call(G.key3_4250, undefined, t229449, uint32_t(11)); }), ({ const Value t229450[] = {Value(f15978(3.4, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(180.0), Value(1.0)}; call(G.key3_4250, undefined, t229450, uint32_t(11)); }), ({ const Value t229451[] = {Value(f15978(3.9, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(268.0), Value(1.0)}; call(G.key3_4250, undefined, t229451, uint32_t(11)); })}) : listed({({ const Value t229452[] = {Value(0.0), sx_93275, sy_93276, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93291, Value(0.1)), Value(0.0)}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229452, uint32_t(10)); }), ({ const Value t229453[] = {Value(f15978(0.8, w_93271)), add(sx_93275, Value(0.05)), sy_93276, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4250, undefined, t229453, uint32_t(10)); }), ({ const Value t229454[] = {Value(f15978(1.5, w_93271)), x_93293, add(f3_93291, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.06), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2743), Value(180.0)}; call(G.key3_4250, undefined, t229454, uint32_t(10)); }), ({ const Value t229455[] = {Value(f15978(2.0, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4250, undefined, t229455, uint32_t(10)); })}));
double tt_93295 = (equal(how_93277, TX(1415)) ? 3.9 : 2.0);
{ double i_93296 = 1.0;
for (; (i_93296 <= n3_93292); (i_93296 = (i_93296 + 1.0))) {
{
double y_93297 = (num(f3_93291) * (1.0 - (i_93296 / n3_93292))); double yy_93298 = (num(f3_93291) * (1.0 - ((i_93296 - 1.0) / n3_93292))); Value dn_93299 = listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value((-8.0))}); Value st4_93300 = listed({Value(0.12), Value((yy_93298 + G.AN_4224)), Value((-8.0))}); double o_93301 = Jmod(i_93296, 2.0);
(void)(tt_93295 = (tt_93295 + 0.42));
(void)({ const Value t229457 = k0_93294; ({ const Value t229458[] = {({ const Value t229459[] = {Value(f15978(tt_93295, w_93271)), x_93293, Value(((y_93297 + G.STAND2_4228) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93301) ? dn_93299 : st4_93300), (truthy(o_93301) ? st4_93300 : dn_93299), (truthy(o_93301) ? TX(2207) : TX(780)), (truthy(o_93301) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4250, undefined, t229459, uint32_t(10)); })}; invoke(t229457, NM(2), SITE(144796), t229458, uint32_t(1)); }); });
(void)(tt_93295 = (tt_93295 + 0.32));
(void)({ const Value t229460 = k0_93294; ({ const Value t229461[] = {({ const Value t229462[] = {Value(f15978(tt_93295, w_93271)), x_93293, Value(((y_93297 + G.STAND2_4228) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4250, undefined, t229462, uint32_t(10)); })}; invoke(t229460, NM(2), SITE(144797), t229461, uint32_t(1)); }); });
}
} }
(void)({ const Value t229463 = k0_93294; ({ const Value t229464[] = {({ const Value t229465[] = {Value(f15978((tt_93295 + 0.5), w_93271)), x_93293, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4250, undefined, t229465, uint32_t(10)); })}; invoke(t229463, NM(2), SITE(144798), t229464, uint32_t(1)); }); });
(void)({ const Value t229466 = q2_93278; ({ const Value t229467[] = {({ const Value t229468[] = {X_93268, k0_93294, Value(true)}; call(G.clip_4265, undefined, t229468, uint32_t(3)); }), ({ const Value t229469[] = {Value(180.0), Value(0.5)}; call(G.turn4_4262, undefined, t229469, uint32_t(2)); })}; invoke(t229466, NM(2), SITE(144799), t229467, uint32_t(2)); }); });
if (equal(how_93277, TX(2573))) {
(void)({ const double t229470 = 1.0; set(self, NM(3428), Value(t229470), SITE(144800)); t229470; });
} else {
(void)({ const bool t229471 = true; set(self, NM(371), Value(t229471), SITE(144801)); t229471; });
}
(void)({ const double t229472 = 0.25; set(a2_93283, NM(3413), Value(t229472), SITE(144802)); t229472; });
}
} else {
if (equal(how_93277, TX(1226))) {
{
Value S37_93302 = sy_93276; Value x_93303 = sx_93275; Value l_93304 = get(get(self, NM(128), SITE(144803)), NM(639), SITE(144804)); Value W8_93305 = get(get(self, NM(128), SITE(144805)), NM(198), SITE(144806));
(void)({ const Value t229473 = q2_93278; ({ const Value t229474[] = {({ const Value t229475[] = {X_93268, listed({({ const Value t229476[] = {Value(0.0), x_93303, S37_93302, l_93304, Value(((-num(l_93304)) * 0.4)), listed({Value(0.2), Value((num(S37_93302) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93302) - 0.53)), Value((-10.0))}), W8_93305, W8_93305, Value(0.0)}; call(G.key3_4250, undefined, t229476, uint32_t(10)); }), ({ const Value t229477[] = {Value(0.6), add(x_93303, Value(0.06)), S37_93302, Value((num(l_93304) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4224), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4224), Value((-10.0))}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229477, uint32_t(10)); }), ({ const Value t229478[] = {Value(1.2), add(x_93303, Value(0.1)), Value(({ double t229479 = G.STAND2_4228; Jmax(t229479, num(add(S37_93302, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4224 + 0.1)), Value((-30.0))}), TX(7986), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229478, uint32_t(10)); }), ({ const Value t229480[] = {Value(1.75), add(x_93303, Value(0.08)), Value((G.STAND2_4228 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7986), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229480, uint32_t(10)); }), ({ const Value t229481[] = {Value(2.25), add(x_93303, Value(0.04)), Value((G.STAND2_4228 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7986), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229481, uint32_t(10)); }), ({ const Value t229482[] = {Value(2.7), add(x_93303, Value(0.02)), Value(G.STAND2_4228), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), F6_93279, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229482, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229475, uint32_t(3)); })}; invoke(t229473, NM(2), SITE(144807), t229474, uint32_t(1)); }); });
}
} else {
if (jam_93281) {
{
double y_93306 = ({ Value t229483 = element(d_93273, 3.0); (num(t229483) - (equal(how_93277, TX(2255)) ? 0.18 : 0.3)); }); double m3_93307 = ((num(({ Value t229484 = element(d_93273, 0.0); add(t229484, element(d_93273, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229485 = q2_93278; ({ const Value t229486[] = {({ const Value t229487[] = {TX(61), Value(0.7)}; call(G.act_4263, undefined, t229487, uint32_t(2)); }), ({ const Value t229488[] = {X_93268, listed({({ const Value t229489[] = {Value(0.0), Value(m3_93307), Value(y_93306), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93306 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93306 + 0.04)), Value(60.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229489, uint32_t(10)); }), ({ const Value t229490[] = {Value(f15978(0.6, w_93271)), Value(m3_93307), Value((y_93306 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93306 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93306 - 0.18)), Value(20.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229490, uint32_t(10)); }), ({ const Value t229491[] = {Value(f15978(1.3, w_93271)), Value(m3_93307), Value((y_93306 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93306 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93306 - 0.48))), Value(0.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229491, uint32_t(10)); }), ({ const Value t229492[] = {Value(f15978(1.75, w_93271)), Value(m3_93307), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4224), Value(0.0)}), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229492, uint32_t(10)); }), ({ const Value t229493[] = {Value(f15978(2.4, w_93271)), Value(m3_93307), Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229493, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229488, uint32_t(3)); })}; invoke(t229485, NM(2), SITE(144808), t229486, uint32_t(2)); }); });
(void)({ const double t229494 = 0.7; set(a2_93283, NM(856), Value(t229494), SITE(144809)); t229494; });
(void)({ const double t229495 = 0.35; set(a2_93283, NM(3413), Value(t229495), SITE(144810)); t229495; });
}
} else {
{
double f3_93308 = (far7_93282 ? (-90.0) : 90.0); double L3_93309 = (far7_93282 ? 0.0 : 1.0); Value x_93310 = add(element(d_93273, 0.0), Value(0.42)); Value fe_93311 = listed({Value(0.62), Value(floor9_93284), Value(20.0)}); Value fr_93312 = listed({Value(0.56), Value(floor9_93284), Value(20.0)});
(void)({ const Value t229496 = q2_93278; ({ const Value t229497[] = {({ const Value t229498[] = {X_93268, listed({({ const Value t229499[] = {Value(0.0), sx_93275, sy_93276, Value((-16.0)), Value(6.0), fe_93311, fr_93312, TX(7986), TX(7986), Value(0.0), Value(L3_93309)}; call(G.key3_4250, undefined, t229499, uint32_t(11)); }), ({ const Value t229500[] = {Value(f15978(0.6, w_93271)), sx_93275, sy_93276, Value((-10.0)), Value(4.0), fe_93311, fr_93312, TX(7986), TX(687), Value((f3_93308 * 0.17)), Value(L3_93309)}; call(G.key3_4250, undefined, t229500, uint32_t(11)); }), ({ const Value t229501[] = {Value(f15978(1.3, w_93271)), add(sx_93275, Value(0.04)), sy_93276, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4224 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93308 * 0.9)), Value(L3_93309)}; call(G.key3_4250, undefined, t229501, uint32_t(11)); }), ({ const Value t229502[] = {Value(f15978(1.9, w_93271)), ({ const Value t229503[] = {sx_93275, x_93310, Value(0.4)}; call(G.mix13_4207, undefined, t229503, uint32_t(3)); }), add(sy_93276, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), listed({Value(0.32), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(13721), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229502, uint32_t(11)); }), ({ const Value t229504[] = {Value(f15978(2.45, w_93271)), x_93310, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(2743), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229504, uint32_t(11)); }), ({ const Value t229505[] = {Value(f15978(3.0, w_93271)), x_93310, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229505, uint32_t(11)); })}), Value(true)}; call(G.clip_4265, undefined, t229498, uint32_t(3)); })}; invoke(t229496, NM(2), SITE(144811), t229497, uint32_t(1)); }); });
(void)({ const double t229506 = f15978(1.25, w_93271); set(a2_93283, NM(981), Value(t229506), SITE(144812)); t229506; });
if (!far7_93282) {
(void)({ const double t229507 = 1.0; set(self, NM(3428), Value(t229507), SITE(144813)); t229507; });
} else {
{
Value end_93313 = (truthy(({ const Value t229508 = c2_93269; truthy(t229508) ? t229508 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93267, NM(534), SITE(144814))) - 0.55)) : add(get(g_93267, NM(532), SITE(144815)), Value(0.55)));
(void)({ const Value t229509 = q2_93278; ({ const Value t229510[] = {({ const Value t229511[] = {Value(function(w15979, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229511, uint32_t(1)); }), (truthy(hot3_93270) ? ({ const Value t229512[] = {add(X_93268, end_93313), Value(3.2)}; call(G.run5_4261, undefined, t229512, uint32_t(2)); }) : ({ const Value t229513[] = {add(X_93268, end_93313)}; call(G.walk2_4259, undefined, t229513, uint32_t(1)); })), ({ const Value t229514[] = {Value(function(w15980, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229514, uint32_t(1)); })}; invoke(t229509, NM(2), SITE(144816), t229510, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93280)) {
{
(void)({ const bool t229515 = true; set(self, NM(1408), Value(t229515), SITE(144817)); t229515; });
(void)({ const Value t229516 = q2_93278; ({ const Value t229517[] = {({ const Value t229518[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229518, uint32_t(2)); }), ({ const Value t229519[] = {TX(178), Value(1.3)}; call(G.act_4263, undefined, t229519, uint32_t(2)); }), ({ const Value t229520[] = {(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13726) : TX(988)), Value(1.5)}; call(G.act_4263, undefined, t229520, uint32_t(2)); })}; invoke(t229516, NM(2), SITE(144818), t229517, uint32_t(3)); }); });
}
}
(void)({ const Value t229521 = a2_93283; ({ const Value t229522[] = {({ Arr* t229523 = array(2); spread(t229523, q2_93278); spread(t229523, ({ const Value t229524 = self; ({ const Value t229525[] = {why_93265, t_93266, hot3_93270}; invoke(t229524, NM(1328), SITE(144819), t229525, uint32_t(3)); }); })); Value{t229523}; })}; invoke(t229521, NM(3456), SITE(144820), t229522, uint32_t(1)); }); });
if (truthy(hot3_93270)) {
(void)({ const Value t229526 = self; ({ const Value t229527[] = {X_93268}; invoke(t229526, NM(3457), SITE(144821), t229527, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229529 = ({ const Value t229528 = c2_93269; !truthy(t229528) ? t229528 : Value(equal(get(c2_93269, NM(1948), SITE(144822)), Value(2.0))); }); !truthy(t229529) ? t229529 : Value(less(get(self, NM(422), SITE(144823)), Value(1.0), 1)); }))) {
(void)({ const Value t229530 = self; ({ const Value t229531[] = {X_93268, Value(true)}; invoke(t229530, NM(3457), SITE(144824), t229531, uint32_t(2)); }); });
}
}
return undefined;
}
// swapped 139514
Value w16019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93657 = c[0]; Value ox_93658 = c[1]; Value y_93659 = c[2]; Value k_93660 = c[3]; Value o_93661 = c[4]; Value look7_93662 = c[5]; 
Value room8_93663 = ({ const Value t230939 = look7_93662; !truthy(t230939) ? t230939 : Value(isIn(TX(13743), look7_93662)); });
if (truthy(({ const Value t230943 = room8_93663; !truthy(t230943) ? t230943 : ({ const Value t230942 = ({ const Value t230940 = get(look7_93662, NM(1116), SITE(146016)); truthy(t230940) ? t230940 : get(self, NM(540), SITE(146017)); }); truthy(t230942) ? t230942 : ({ const Value t230941[] = {get(self, NM(909), SITE(146018))}; call(G.doomed_1592, undefined, t230941, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230947 = get(self, NM(909), SITE(146019)); f1787(x_93657, t230947, ox_93658, y_93659, k_93660, made(SHAPE(2212), {get(o_93661, NM(169), SITE(146020)), Value(less(({ const Value t230944 = get(get(self, NM(939), SITE(146021)), NM(0), SITE(146022)); truthy(t230944) ? t230944 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230945 = global(NM(1028), SITE(146023)); invoke(t230945, NM(939), SITE(146024), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1021), SITE(146025)), (truthy(room8_93663) ? ({ const Value t230946 = get(self, NM(1279), SITE(146026)); truthy(t230946) ? t230946 : Value(0.0); }) : Value(0.0)), get(self, NM(3485), SITE(146027))})); });
return undefined;
}
// opening 139665
Value w16025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93772 = c[0]; Value ox_93773 = c[1]; Value y_93774 = c[2]; Value k_93775 = c[3]; 
Value q2_93776 = get(self, NM(851), SITE(146225)); const Value t231134 = listOf(get(self, NM(538), SITE(146226))); Value sx_93777 = element(t231134, 0.0); Value sy_93778 = element(t231134, 1.0);
(void)({ const Value t231135 = x_93772; invoke(t231135, NM(31), SITE(146227), nullptr, uint32_t(0)); });
(void)({ const Value t231136 = x_93772; invoke(t231136, NM(159), SITE(146228), nullptr, uint32_t(0)); });
(void)({ const Value t231137 = self; ({ const Value t231138[] = {x_93772, ox_93773, y_93774, k_93775}; invoke(t231137, NM(1081), SITE(146229), t231138, uint32_t(4)); }); });
(void)({ const Value t231139 = TX(252); set(x_93772, NM(25), t231139, SITE(146230)); t231139; });
(void)({ const Value t231140 = x_93772; invoke(t231140, NM(161), SITE(146231), nullptr, uint32_t(0)); });
(void)({ const Value t231141 = x_93772; invoke(t231141, NM(31), SITE(146232), nullptr, uint32_t(0)); });
(void)({ const Value t231142 = x_93772; invoke(t231142, NM(290), SITE(146233), nullptr, uint32_t(0)); });
(void)({ const Value t231143 = TX(13749); set(x_93772, NM(25), t231143, SITE(146234)); t231143; });
(void)({ const Value t231144 = x_93772; ({ const Value t231145[] = {f16026(get(q2_93776, NM(222), SITE(146235)), ox_93773, k_93775), Value(f16027(Value((num(get(q2_93776, NM(13), SITE(146236))) - 0.05)), y_93774, k_93775)), Value((({ Value t231146 = get(q2_93776, NM(223), SITE(146237)); (num(t231146) - num(get(q2_93776, NM(222), SITE(146238)))); }) * num(k_93775))), Value(((({ Value t231147 = get(q2_93776, NM(13), SITE(146239)); (num(t231147) - num(get(q2_93776, NM(655), SITE(146240)))); }) - 0.02) * num(k_93775)))}; invoke(t231144, NM(44), SITE(146241), t231145, uint32_t(4)); }); });
(void)({ const Value t231148 = TX(82); set(x_93772, NM(157), t231148, SITE(146242)); t231148; });
(void)({ const Value t231149 = TX(82); set(x_93772, NM(156), t231149, SITE(146243)); t231149; });
for (Walk t231150(listed({listed({TX(1521), Value(0.19)}), listed({TX(3891), Value(0.15)})})); t231150.next();) { const Value t231151 = listOf(t231150.now()); Value c2_93783 = element(t231151, 0.0); Value w_93784 = element(t231151, 1.0);
{
(void)({ const Value t231152 = c2_93783; set(x_93772, NM(158), t231152, SITE(146244)); t231152; });
(void)({ const double t231153 = (num(w_93784) * num(k_93775)); set(x_93772, NM(162), Value(t231153), SITE(146245)); t231153; });
(void)({ const Value t231154 = x_93772; invoke(t231154, NM(159), SITE(146246), nullptr, uint32_t(0)); });
(void)({ const Value t231155 = x_93772; ({ const Value t231156[] = {f16026(add(sx_93777, Value(0.3)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.12)), y_93774, k_93775))}; invoke(t231155, NM(166), SITE(146247), t231156, uint32_t(2)); }); });
(void)({ const Value t231157 = x_93772; ({ const Value t231158[] = {f16026(Value((num(sx_93777) - 0.1)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.17)), y_93774, k_93775))}; invoke(t231157, NM(165), SITE(146248), t231158, uint32_t(2)); }); });
(void)({ const Value t231159 = x_93772; ({ const Value t231160[] = {f16026(Value((num(sx_93777) - 0.27)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.38)), y_93774, k_93775))}; invoke(t231159, NM(165), SITE(146249), t231160, uint32_t(2)); }); });
(void)({ const Value t231161 = x_93772; invoke(t231161, NM(163), SITE(146250), nullptr, uint32_t(0)); });
(void)({ const double t231162 = ((num(w_93784) * 0.72) * num(k_93775)); set(x_93772, NM(162), Value(t231162), SITE(146251)); t231162; });
(void)({ const Value t231163 = x_93772; invoke(t231163, NM(159), SITE(146252), nullptr, uint32_t(0)); });
(void)({ const Value t231164 = x_93772; ({ const Value t231165[] = {f16026(Value((num(sx_93777) - 0.3)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.58)), y_93774, k_93775))}; invoke(t231164, NM(166), SITE(146253), t231165, uint32_t(2)); }); });
(void)({ const Value t231166 = x_93772; ({ const Value t231167[] = {f16026(Value((num(sx_93777) - 0.31)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.64)), y_93774, k_93775))}; invoke(t231166, NM(165), SITE(146254), t231167, uint32_t(2)); }); });
(void)({ const Value t231168 = x_93772; invoke(t231168, NM(163), SITE(146255), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231169 = TX(3914); set(x_93772, NM(158), t231169, SITE(146256)); t231169; });
(void)({ const double t231170 = Jmax(1.0, (0.03 * num(k_93775))); set(x_93772, NM(162), Value(t231170), SITE(146257)); t231170; });
(void)({ const Value t231171 = x_93772; invoke(t231171, NM(159), SITE(146258), nullptr, uint32_t(0)); });
(void)({ const Value t231172 = x_93772; ({ const Value t231173[] = {f16026(add(sx_93777, Value(0.5)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.12)), y_93774, k_93775))}; invoke(t231172, NM(166), SITE(146259), t231173, uint32_t(2)); }); });
(void)({ const Value t231174 = x_93772; ({ const Value t231175[] = {f16026(add(sx_93777, Value(0.37)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.45)), y_93774, k_93775))}; invoke(t231174, NM(165), SITE(146260), t231175, uint32_t(2)); }); });
(void)({ const Value t231176 = x_93772; invoke(t231176, NM(163), SITE(146261), nullptr, uint32_t(0)); });
(void)({ const Value t231177 = TX(2629); set(x_93772, NM(25), t231177, SITE(146262)); t231177; });
(void)({ const Value t231178 = x_93772; invoke(t231178, NM(159), SITE(146263), nullptr, uint32_t(0)); });
(void)({ const Value t231179 = x_93772; ({ const Value t231180[] = {f16026(add(get(q2_93776, NM(223), SITE(146264)), Value(0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(655), SITE(146265)), Value(0.02)), y_93774, k_93775))}; invoke(t231179, NM(166), SITE(146266), t231180, uint32_t(2)); }); });
(void)({ const Value t231181 = x_93772; ({ const Value t231182[] = {f16026(add(sx_93777, Value(0.6)), ox_93773, k_93775), Value(f16027(get(q2_93776, NM(655), SITE(146267)), y_93774, k_93775))}; invoke(t231181, NM(165), SITE(146268), t231182, uint32_t(2)); }); });
(void)({ const Value t231183 = x_93772; ({ const Value t231184[] = {f16026(add(sx_93777, Value(0.66)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.05)), y_93774, k_93775))}; invoke(t231183, NM(165), SITE(146269), t231184, uint32_t(2)); }); });
(void)({ const Value t231185 = x_93772; ({ const Value t231186[] = {f16026(add(get(q2_93776, NM(223), SITE(146270)), Value(0.1)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.2)), y_93774, k_93775))}; invoke(t231185, NM(165), SITE(146271), t231186, uint32_t(2)); }); });
(void)({ const Value t231187 = x_93772; invoke(t231187, NM(161), SITE(146272), nullptr, uint32_t(0)); });
(void)({ const Value t231189 = ({ const Value t231188 = get(self, NM(1021), SITE(146273)); truthy(t231188) ? t231188 : G.FILL2_4204; }); set(x_93772, NM(25), t231189, SITE(146274)); t231189; });
(void)({ const Value t231190 = x_93772; ({ const Value t231191[] = {f16026(Value((num(get(q2_93776, NM(222), SITE(146275))) - 0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(528), SITE(146276)), Value(0.045)), y_93774, k_93775)), Value(((({ Value t231192 = get(q2_93776, NM(223), SITE(146277)); (num(t231192) - num(get(q2_93776, NM(222), SITE(146278)))); }) + 0.2) * num(k_93775))), Value((0.06 * num(k_93775)))}; invoke(t231190, NM(44), SITE(146279), t231191, uint32_t(4)); }); });
(void)({ const Value t231193 = TX(4111); set(x_93772, NM(25), t231193, SITE(146280)); t231193; });
(void)({ const Value t231194 = x_93772; ({ const Value t231195[] = {f16026(Value((num(get(q2_93776, NM(222), SITE(146281))) - 0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(528), SITE(146282)), Value(0.045)), y_93774, k_93775)), Value(((({ Value t231196 = get(q2_93776, NM(223), SITE(146283)); (num(t231196) - num(get(q2_93776, NM(222), SITE(146284)))); }) + 0.2) * num(k_93775))), Value((0.06 * num(k_93775)))}; invoke(t231194, NM(44), SITE(146285), t231195, uint32_t(4)); }); });
(void)({ const Value t231197 = x_93772; invoke(t231197, NM(38), SITE(146286), nullptr, uint32_t(0)); });
(void)({ const Value t231198 = x_93772; invoke(t231198, NM(159), SITE(146287), nullptr, uint32_t(0)); });
(void)({ const Value t231199 = self; ({ const Value t231200[] = {x_93772, ox_93773, y_93774, k_93775}; invoke(t231199, NM(1081), SITE(146288), t231200, uint32_t(4)); }); });
(void)({ const Value t231202 = ({ const Value t231201 = self; invoke(t231201, NM(484), SITE(146289), nullptr, uint32_t(0)); }); set(x_93772, NM(158), t231202, SITE(146290)); t231202; });
(void)({ const double t231203 = 1.0; set(x_93772, NM(162), Value(t231203), SITE(146291)); t231203; });
(void)({ const Value t231204 = TX(82); set(x_93772, NM(156), t231204, SITE(146292)); t231204; });
(void)({ const Value t231205 = x_93772; invoke(t231205, NM(163), SITE(146293), nullptr, uint32_t(0)); });
(void)({ const Value t231206 = x_93772; invoke(t231206, NM(38), SITE(146294), nullptr, uint32_t(0)); });
return undefined;
}
// Y 139666
double f16027(Value m3_93782, Value y_93774, Value k_93775) { 
return (num(y_93774) - (num(m3_93782) * num(k_93775)));
}
// bits 139931
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93927 = c[0]; Value v_93928 = c[1]; Value layer_93929 = c[2]; 
Value B12_93930 = get(self, NM(799), SITE(146539)); Value k_93931 = get(v_93928, NM(135), SITE(146540)); Value y_93932 = get(v_93928, NM(8), SITE(146541));
(void)({ const double t231505 = 1.0; set(x_93927, NM(162), Value(t231505), SITE(146542)); t231505; });
(void)({ const Value t231506 = TX(82); set(x_93927, NM(156), t231506, SITE(146543)); t231506; });
{ double i_93933 = 0.0;
for (; ({ double t231508 = i_93933; less(Value(t231508), lengthOf(B12_93930, SITE(146544)), 0); }); (void)(i_93933 = (i_93933 + 11.0))) {
if (less(element(B12_93930, (i_93933 + 9.0)), Value(0.0), 1)) {
{
Value X_93934 = ({ const Value t231509 = v_93928; ({ const Value t231510[] = {element(B12_93930, i_93933)}; invoke(t231509, NM(83), SITE(146545), t231510, uint32_t(1)); }); }); Value ty_93935 = element(B12_93930, (i_93933 + 8.0));
if (((less(X_93934, Value((-20.0)), 0) || less(X_93934, add(get(v_93928, NM(4), SITE(146546)), Value(20.0)), 1)) || !equal(Value((equal(ty_93935, get(G.BIT_3475, NM(750), SITE(146547))) ? 0.0 : 1.0)), layer_93929))) {
continue;
}
double Y_93936 = (num(y_93932) - (num(element(B12_93930, (i_93933 + 1.0))) * num(k_93931))); double a2_93937 = Jmax(1.0, (num(element(B12_93930, (i_93933 + 6.0))) * num(k_93931))); double b_93938 = Jmax(0.8, (num(element(B12_93930, (i_93933 + 7.0))) * num(k_93931)));
(void)({ const Value t231511 = x_93927; invoke(t231511, NM(31), SITE(146548), nullptr, uint32_t(0)); });
(void)({ const Value t231512 = x_93927; ({ const Value t231513[] = {X_93934, Value(Y_93936)}; invoke(t231512, NM(180), SITE(146549), t231513, uint32_t(2)); }); });
Value T4_93939 = ({ const Value t231514 = get(self, NM(284), SITE(146550)); truthy(t231514) ? t231514 : Value(function(w16056, "", 1, {}, 2)); });
(void)({ const Value t231515 = G.EDGE4_4247; set(x_93927, NM(158), t231515, SITE(146551)); t231515; });
(void)({ const double t231516 = 0.8; set(x_93927, NM(162), Value(t231516), SITE(146552)); t231516; });
(void)({ const Value t231520 = ((((equal(ty_93935, get(G.BIT_3475, NM(3157), SITE(146554))) || equal(ty_93935, get(G.BIT_3475, NM(581), SITE(146555)))) || equal(ty_93935, get(G.BIT_3475, NM(678), SITE(146556)))) || equal(ty_93935, get(G.BIT_3475, NM(3162), SITE(146557)))) ? ({ const Value t231517 = get(self, NM(1021), SITE(146553)); truthy(t231517) ? t231517 : TX(4011); }) : ({ const Value t231518[] = {({ const Value t231519 = element(G.BITCOL_4273, ty_93935); truthy(t231519) ? t231519 : TX(4011); })}; call(T4_93939, undefined, t231518, uint32_t(1)); })); set(x_93927, NM(25), t231520, SITE(146558)); t231520; });
(void)({ const Value t231521 = x_93927; invoke(t231521, NM(159), SITE(146559), nullptr, uint32_t(0)); });
if (((equal(ty_93935, get(G.BIT_3475, NM(596), SITE(146560))) || equal(ty_93935, get(G.BIT_3475, NM(35), SITE(146561)))) || equal(ty_93935, get(G.BIT_3475, NM(539), SITE(146562))))) {
{
Value st4_93941 = element(B12_93930, (i_93933 + 9.0)); Value left_93942 = (equal(st4_93941, Value(2.0)) ? ({ const Value t231522[] = {Value(((2.3 - num(element(B12_93930, (i_93933 + 10.0)))) / 2.3))}; call(G.clamp18_4206, undefined, t231522, uint32_t(1)); }) : Value((equal(st4_93941, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93943 = (equal(st4_93941, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93942)) * 0.9))); Value q2_93944 = element(B12_93930, (i_93933 + 4.0));
if (less(st4_93941, Value(1.0), 1)) {
{
if (equal(st4_93941, Value(2.0))) {
(void)({ const Value t231523 = x_93927; ({ const Value t231524[] = {Value(0.0), Value((a2_93937 * (1.0 - tilt2_93943)))}; invoke(t231523, NM(180), SITE(146563), t231524, uint32_t(2)); }); });
}
(void)({ const Value t231525 = x_93927; ({ const Value t231526[] = {Value((((std::cos(num(q2_93944)) * 0.5) * (1.0 - tilt2_93943)) * num(left_93942)))}; invoke(t231525, NM(556), SITE(146564), t231526, uint32_t(1)); }); });
}
}
if (equal(ty_93935, get(G.BIT_3475, NM(35), SITE(146565)))) {
{
(void)({ const Value t231527 = x_93927; ({ const Value t231528[] = {Value(1.0), Value(tilt2_93943)}; invoke(t231527, NM(155), SITE(146566), t231528, uint32_t(2)); }); });
(void)f4716(x_93927, Value(0.0), 0.0, a2_93937, (equal(st4_93941, Value(1.0)) ? (-num(q2_93944)) : (num(q2_93944) * 0.15)));
(void)({ const Value t231529 = x_93927; ({ const Value t231530[] = {TX(207)}; invoke(t231529, NM(161), SITE(146567), t231530, uint32_t(1)); }); });
(void)({ const Value t231531 = x_93927; invoke(t231531, NM(163), SITE(146568), nullptr, uint32_t(0)); });
(void)({ const Value t231532 = x_93927; invoke(t231532, NM(38), SITE(146569), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93935, get(G.BIT_3475, NM(539), SITE(146570)))) {
{
(void)({ const Value t231533 = x_93927; ({ const Value t231534[] = {Value(0.0), Value(0.0), Value(a2_93937), Value((a2_93937 * tilt2_93943)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231533, NM(160), SITE(146571), t231534, uint32_t(7)); }); });
(void)({ const Value t231536 = ({ const Value t231535[] = {TX(233)}; call(T4_93939, undefined, t231535, uint32_t(1)); }); set(x_93927, NM(25), t231536, SITE(146572)); t231536; });
(void)({ const Value t231537 = x_93927; invoke(t231537, NM(161), SITE(146573), nullptr, uint32_t(0)); });
(void)({ const Value t231538 = x_93927; invoke(t231538, NM(163), SITE(146574), nullptr, uint32_t(0)); });
(void)({ const Value t231539 = x_93927; invoke(t231539, NM(159), SITE(146575), nullptr, uint32_t(0)); });
(void)({ const Value t231541 = ({ const Value t231540[] = {TX(3889)}; call(T4_93939, undefined, t231540, uint32_t(1)); }); set(x_93927, NM(25), t231541, SITE(146576)); t231541; });
(void)({ const Value t231542 = x_93927; ({ const Value t231543[] = {Value(0.66), Value(0.66)}; invoke(t231542, NM(155), SITE(146577), t231543, uint32_t(2)); }); });
}
}
(void)({ const Value t231544 = x_93927; ({ const Value t231545[] = {Value(0.0), Value(0.0), Value(a2_93937), Value((a2_93937 * tilt2_93943)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231544, NM(160), SITE(146578), t231545, uint32_t(7)); }); });
(void)({ const Value t231546 = x_93927; invoke(t231546, NM(161), SITE(146579), nullptr, uint32_t(0)); });
(void)({ const Value t231547 = x_93927; invoke(t231547, NM(163), SITE(146580), nullptr, uint32_t(0)); });
(void)({ const Value t231548 = x_93927; invoke(t231548, NM(159), SITE(146581), nullptr, uint32_t(0)); });
{ double n3_93945 = 0.0;
for (; (n3_93945 < 5.0); (n3_93945 = (n3_93945 + 1.0))) {
{
double e_93946 = ({ double t231551 = (equal(st4_93941, Value(1.0)) ? (-num(q2_93944)) : (num(q2_93944) * 0.15)); (t231551 + (({ double t231550 = n3_93945; (t231550 * G.TAU62_4201); }) / 5.0)); });
(void)({ const Value t231552 = x_93927; ({ const Value t231553[] = {Value(0.0), Value(0.0)}; invoke(t231552, NM(166), SITE(146582), t231553, uint32_t(2)); }); });
(void)({ const Value t231554 = x_93927; ({ const Value t231555[] = {Value(((std::cos(e_93946) * a2_93937) * 0.8)), Value((((std::sin(e_93946) * a2_93937) * 0.8) * tilt2_93943))}; invoke(t231554, NM(165), SITE(146583), t231555, uint32_t(2)); }); });
}
} }
(void)({ const double t231556 = 0.7; set(x_93927, NM(45), Value(t231556), SITE(146584)); t231556; });
(void)({ const Value t231557 = x_93927; invoke(t231557, NM(163), SITE(146585), nullptr, uint32_t(0)); });
(void)({ const Value t231558 = x_93927; invoke(t231558, NM(38), SITE(146586), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231559 = x_93927; ({ const Value t231560[] = {Value((-num(element(B12_93930, (i_93933 + 4.0)))))}; invoke(t231559, NM(556), SITE(146587), t231560, uint32_t(1)); }); });
if (equal(ty_93935, get(G.BIT_3475, NM(750), SITE(146588)))) {
{
(void)({ const Value t231561 = x_93927; ({ const Value t231562[] = {Value(0.0), Value(0.0), Value(a2_93937), Value(0.0), Value(G.TAU62_4201)}; invoke(t231561, NM(175), SITE(146589), t231562, uint32_t(5)); }); });
(void)({ const Value t231563 = x_93927; ({ const Value t231564[] = {Value((a2_93937 * 0.55)), Value(0.0)}; invoke(t231563, NM(166), SITE(146590), t231564, uint32_t(2)); }); });
(void)({ const Value t231565 = x_93927; ({ const Value t231566[] = {Value(0.0), Value(0.0), Value((a2_93937 * 0.55)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231565, NM(175), SITE(146591), t231566, uint32_t(5)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(266), SITE(146592)))) {
{
(void)({ const Value t231567 = x_93927; ({ const Value t231568[] = {Value((-a2_93937)), Value(0.0)}; invoke(t231567, NM(166), SITE(146593), t231568, uint32_t(2)); }); });
(void)({ const Value t231569 = x_93927; ({ const Value t231570[] = {Value((a2_93937 * 0.4)), Value((-b_93938))}; invoke(t231569, NM(165), SITE(146594), t231570, uint32_t(2)); }); });
(void)({ const Value t231571 = x_93927; ({ const Value t231572[] = {Value(a2_93937), Value((b_93938 * 0.6))}; invoke(t231571, NM(165), SITE(146595), t231572, uint32_t(2)); }); });
(void)({ const Value t231573 = x_93927; invoke(t231573, NM(164), SITE(146596), nullptr, uint32_t(0)); });
(void)({ const Value t231574 = TX(13757); set(x_93927, NM(158), t231574, SITE(146597)); t231574; });
(void)({ const double t231575 = 0.5; set(x_93927, NM(162), Value(t231575), SITE(146598)); t231575; });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3157), SITE(146599)))) {
{
(void)({ const Value t231576 = x_93927; ({ const Value t231577[] = {Value((-a2_93937)), Value((-b_93938))}; invoke(t231576, NM(166), SITE(146600), t231577, uint32_t(2)); }); });
(void)({ const Value t231578 = x_93927; ({ const Value t231579[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.7))}; invoke(t231578, NM(165), SITE(146601), t231579, uint32_t(2)); }); });
(void)({ const Value t231580 = x_93927; ({ const Value t231581[] = {Value(a2_93937), Value((b_93938 * 0.4))}; invoke(t231580, NM(165), SITE(146602), t231581, uint32_t(2)); }); });
(void)({ const Value t231582 = x_93927; ({ const Value t231583[] = {Value(((-a2_93937) * 0.4)), Value(b_93938)}; invoke(t231582, NM(165), SITE(146603), t231583, uint32_t(2)); }); });
(void)({ const Value t231584 = x_93927; invoke(t231584, NM(164), SITE(146604), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(715), SITE(146605)))) {
{
(void)({ const Value t231585 = x_93927; ({ const Value t231586[] = {Value(((-a2_93937) * 0.5)), Value(0.0), Value((a2_93937 * 0.16)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231585, NM(175), SITE(146606), t231586, uint32_t(5)); }); });
(void)({ const Value t231587 = x_93927; ({ const Value t231588[] = {Value(((-a2_93937) * 0.34)), Value(0.0)}; invoke(t231587, NM(166), SITE(146607), t231588, uint32_t(2)); }); });
(void)({ const Value t231589 = x_93927; ({ const Value t231590[] = {Value((a2_93937 * 0.3)), Value(0.0)}; invoke(t231589, NM(165), SITE(146608), t231590, uint32_t(2)); }); });
(void)({ const Value t231591 = x_93927; ({ const Value t231592[] = {Value(((a2_93937 * 0.52) + ((a2_93937 * 0.24) * std::cos((-0.8))))), Value(((a2_93937 * 0.24) * std::sin((-0.8))))}; invoke(t231591, NM(166), SITE(146609), t231592, uint32_t(2)); }); });
(void)({ const Value t231593 = x_93927; ({ const Value t231594[] = {Value((a2_93937 * 0.52)), Value(0.0), Value((a2_93937 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231593, NM(175), SITE(146610), t231594, uint32_t(6)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3449), SITE(146611)))) {
{
(void)({ const Value t231595 = x_93927; ({ const Value t231596[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5)), Value(a2_93937), Value(b_93938)}; invoke(t231595, NM(214), SITE(146612), t231596, uint32_t(4)); }); });
(void)({ const Value t231597 = x_93927; ({ const Value t231598[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.2))}; invoke(t231597, NM(166), SITE(146613), t231598, uint32_t(2)); }); });
(void)({ const Value t231599 = x_93927; ({ const Value t231600[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.2))}; invoke(t231599, NM(165), SITE(146614), t231600, uint32_t(2)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3162), SITE(146615)))) {
{
(void)({ const Value t231601 = x_93927; ({ const Value t231602[] = {Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231601, NM(166), SITE(146616), t231602, uint32_t(2)); }); });
(void)({ const Value t231603 = x_93927; ({ const Value t231604[] = {Value(0.0), Value(((-b_93938) * 1.4)), Value((a2_93937 * 0.5)), Value((b_93938 * 0.5))}; invoke(t231603, NM(212), SITE(146617), t231604, uint32_t(4)); }); });
(void)({ const Value t231605 = x_93927; ({ const Value t231606[] = {Value(0.0), Value(((-b_93938) * 0.3)), Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231605, NM(212), SITE(146618), t231606, uint32_t(4)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(678), SITE(146619)))) {
{
(void)({ const Value t231607 = x_93927; ({ const Value t231608[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5))}; invoke(t231607, NM(166), SITE(146620), t231608, uint32_t(2)); }); });
(void)({ const Value t231609 = x_93927; ({ const Value t231610[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.05))}; invoke(t231609, NM(165), SITE(146621), t231610, uint32_t(2)); }); });
(void)({ const Value t231611 = x_93927; ({ const Value t231612[] = {Value((a2_93937 * 0.5)), Value((b_93938 * 0.2))}; invoke(t231611, NM(165), SITE(146622), t231612, uint32_t(2)); }); });
(void)({ const Value t231613 = x_93927; ({ const Value t231614[] = {Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231613, NM(165), SITE(146623), t231614, uint32_t(2)); }); });
(void)({ const Value t231615 = x_93927; invoke(t231615, NM(164), SITE(146624), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(1407), SITE(146625)))) {
{
(void)({ const Value t231616 = x_93927; ({ const Value t231617[] = {Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231616, NM(166), SITE(146626), t231617, uint32_t(2)); }); });
(void)({ const Value t231618 = x_93927; ({ const Value t231619[] = {Value(0.0), Value((-b_93938)), Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.3))}; invoke(t231618, NM(212), SITE(146627), t231619, uint32_t(4)); }); });
(void)({ const Value t231620 = x_93927; ({ const Value t231621[] = {Value((a2_93937 * 0.42)), Value((b_93938 * 0.3))}; invoke(t231620, NM(165), SITE(146628), t231621, uint32_t(2)); }); });
(void)({ const Value t231622 = x_93927; ({ const Value t231623[] = {Value(0.0), Value((b_93938 * 0.5)), Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231622, NM(212), SITE(146629), t231623, uint32_t(4)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(1169), SITE(146630)))) {
{
(void)({ Value t231624 = element(B12_93930, (i_93933 + 4.0)); double t231625 = i_93933; f4713(x_93927, a2_93937, b_93938, t231624, t231625, k_93931, T4_93939, get(self, NM(1199), SITE(146631))); });
(void)({ const Value t231626 = x_93927; invoke(t231626, NM(38), SITE(146632), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3450), SITE(146633)))) {
{
(void)({ const Value t231627 = x_93927; ({ const Value t231628[] = {Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231627, NM(166), SITE(146634), t231628, uint32_t(2)); }); });
(void)({ const Value t231629 = x_93927; ({ const Value t231630[] = {Value(((-a2_93937) * 0.1)), Value(((-a2_93937) * 0.3)), Value((a2_93937 * 0.1)), Value(0.0)}; invoke(t231629, NM(212), SITE(146635), t231630, uint32_t(4)); }); });
(void)({ const Value t231631 = x_93927; ({ const Value t231632[] = {Value((a2_93937 * 0.3)), Value((a2_93937 * 0.2)), Value((a2_93937 * 0.5)), Value(((-a2_93937) * 0.05))}; invoke(t231631, NM(212), SITE(146636), t231632, uint32_t(4)); }); });
(void)({ const Value t231633 = TX(82); set(x_93927, NM(157), t231633, SITE(146637)); t231633; });
(void)({ const double t231634 = 1.4; set(x_93927, NM(162), Value(t231634), SITE(146638)); t231634; });
(void)({ const Value t231636 = ({ const Value t231635[] = {TX(1633)}; call(T4_93939, undefined, t231635, uint32_t(1)); }); set(x_93927, NM(158), t231636, SITE(146639)); t231636; });
(void)({ const Value t231637 = x_93927; invoke(t231637, NM(163), SITE(146640), nullptr, uint32_t(0)); });
(void)({ const Value t231638 = x_93927; invoke(t231638, NM(38), SITE(146641), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231639 = x_93927; ({ const Value t231640[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5)), Value(a2_93937), Value(b_93938)}; invoke(t231639, NM(214), SITE(146642), t231640, uint32_t(4)); }); });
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
(void)({ const Value t231641 = x_93927; invoke(t231641, NM(161), SITE(146643), nullptr, uint32_t(0)); });
(void)({ const Value t231642 = x_93927; invoke(t231642, NM(163), SITE(146644), nullptr, uint32_t(0)); });
(void)({ const Value t231643 = x_93927; invoke(t231643, NM(38), SITE(146645), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 140704
Value w16102(const Call& c) { (void)c;   const double r_94388 = num(c.fn->held_()[0]);  Value k_94390 = c[0]; 
return Value((num(k_94390) * r_94388));
}
// able 140943
Value w16114(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4117, undefined, nullptr, uint32_t(0));
}
// warm13 140944
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94491 = c[0]; 
(void)({ const Value t232927 = G.GL2_4055; invoke(t232927, NM(508), SITE(147758), nullptr, uint32_t(0)); });
if (truthy(worker_94491)) {
(void)call(G.warm12_3998, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// set7 141014
Value w16127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94505 = c.fn->held_()[0];  Value k_94510 = c[0]; Value v_94511 = c[1]; 
if (!equal(element(get(self, NM(3029), SITE(147855)), k_94510), v_94511)) {
(void)({ const Value t233008 = ({ const Value t233007 = v_94511; put(get(self, NM(3029), SITE(147856)), k_94510, t233007); t233007; }); put(S37_94505, k_94510, t233008); t233008; });
}
return undefined;
}
// down 141032
Value w16128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2285), SITE(147857)))) {
{
(void)({ const Value t233009 = get(self, NM(2285), SITE(147858)); invoke(t233009, NM(2375), SITE(147859), nullptr, uint32_t(0)); });
(void)({ const Value t233010 = null; set(self, NM(2285), t233010, SITE(147860)); t233010; });
}
}
if (truthy(get(self, NM(479), SITE(147861)))) {
{
(void)({ const Value t233011 = TX(2); set(get(get(self, NM(479), SITE(147862)), NM(22), SITE(147863)), NM(3511), t233011, SITE(147864)); t233011; });
(void)({ const Value t233012 = null; set(self, NM(479), t233012, SITE(147865)); t233012; });
}
}
return undefined;
}
// X 141228
Value w16158(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94639 = c[0]; 
return Value(({ double t233369 = (num(m3_94639) - num(get(self, NM(805), SITE(148255)))); (t233369 * num(get(get(self, NM(322), SITE(148256)), NM(135), SITE(148257)))); }));
}
// function 142323
Value w16282(const Call& c) { (void)c;   const Value k_95070 = c.fn->held_()[0];  Value b2_95075 = c[0]; 
return ({ const Value t234939 = get(b2_95075, NM(18), SITE(149813)); ({ const Value t234940[] = {TX(2415), Value(equal(get(get(b2_95075, NM(2362), SITE(149814)), NM(122), SITE(149815)), k_95070))}; invoke(t234939, NM(19), SITE(149816), t234940, uint32_t(2)); }); });
}
// constructor 142577
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95152 = c[0]; Value per_95153 = c[1]; Value digits2_95154 = c[2]; 
(void)({ const Value t235111 = l_95152; set(self, NM(183), t235111, SITE(150006)); t235111; });
(void)({ const Value t235112 = per_95153; set(self, NM(1505), t235112, SITE(150007)); t235112; });
(void)({ const Value t235113 = digits2_95154; set(self, NM(2539), t235113, SITE(150008)); t235113; });
(void)({ const Value t235114 = null; set(self, NM(122), t235114, SITE(150009)); t235114; });
(void)({ const double t235115 = 0.0; set(self, NM(167), Value(t235115), SITE(150010)); t235115; });
return self;
}
// function 143558
Value w16405(const Call& c) { (void)c;     Value o_95449 = c[0]; 
return get(o_95449, NM(208), SITE(151314));
}
// function 143735
Value w16433(const Call& c) { (void)c;     Value e_95515 = c[0]; 
return Value((({ double t236764 = ({ Value t236761 = ({ Value t236759 = ({ Value t236755 = ({ const Value t236751 = e_95515; ({ const Value t236752[] = {TX(52)}; invoke(t236751, NM(53), SITE(151542), t236752, uint32_t(1)); }); }); add(t236755, Value((0.6 * num(({ const Value t236753 = e_95515; ({ const Value t236754[] = {Value(700.0)}; invoke(t236753, NM(197), SITE(151543), t236754, uint32_t(1)); }); }))))); }); add(t236759, Value(({ double t236758 = (0.4 * num(({ const Value t236756 = e_95515; ({ const Value t236757[] = {TX(1761)}; invoke(t236756, NM(53), SITE(151544), t236757, uint32_t(1)); }); }))); (t236758 * double(equal(get(e_95515, NM(78), SITE(151545)), TX(42)))); }))); }); (num(t236761) * ({ double t236760 = (num(get(e_95515, NM(3664), SITE(151546))) * 1.6); (t236760 + (0.5 * num(get(e_95515, NM(263), SITE(151547))))); })); }); (t236764 * num(({ const Value t236762 = e_95515; ({ const Value t236763[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236762, NM(395), SITE(151548), t236763, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143750
Value w16448(const Call& c) { (void)c;     Value e_95530 = c[0]; 
return Value(({ double t236895 = ({ double t236894 = ({ Value t236891 = ({ const Value t236887 = e_95530; ({ const Value t236888[] = {TX(1854)}; invoke(t236887, NM(53), SITE(151614), t236888, uint32_t(1)); }); }); (num(t236891) * num(({ const Value t236889 = e_95530; ({ const Value t236890[] = {Value(0.0), Value(5.0)}; invoke(t236889, NM(377), SITE(151615), t236890, uint32_t(2)); }); }))); }); (t236894 * (0.35 + (0.4 * num(({ const Value t236892 = e_95530; ({ const Value t236893[] = {Value(255.0), Value(310.0)}; invoke(t236892, NM(395), SITE(151616), t236893, uint32_t(2)); }); }))))); }); (t236895 * double(less(get(e_95530, NM(182), SITE(151617)), Value(1700.0), 0))); }));
}
// function 143801
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value((({ Value t237233 = ({ const Value t237230[] = {e_95577, TX(1903), TX(7989), TX(175), TX(14026)}; call(G.at12_4391, undefined, t237230, uint32_t(5)); }); (num(t237233) * num(({ const Value t237231 = e_95577; ({ const Value t237232[] = {Value((-2.0)), Value(3.0)}; invoke(t237231, NM(377), SITE(151779), t237232, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143969
Value w16642(const Call& c) { Globals& G = *now_; (void)c;     Value e_95727 = c[0]; 
return ({ const Value t238115 = ({ const Value t238114[] = {Value(18.0), Value(21.5)}; call(G.run6_4408, undefined, t238114, uint32_t(2)); }); ({ const Value t238116[] = {e_95727}; call(t238115, undefined, t238116, uint32_t(1)); }); });
}
// function 144102
Value w16726(const Call& c) { (void)c;     Value e_95816 = c[0]; 
return Value(({ Value t238697 = ({ const Value t238693 = e_95816; ({ const Value t238694[] = {TX(3334), TX(182), TX(52), TX(8154)}; invoke(t238693, NM(53), SITE(152497), t238694, uint32_t(4)); }); }); (num(t238697) * num(({ const Value t238695 = e_95816; ({ const Value t238696[] = {Value((-2.0)), Value(3.0)}; invoke(t238695, NM(377), SITE(152498), t238696, uint32_t(2)); }); }))); }));
}
// function 144115
Value w16737(const Call& c) { (void)c;     Value e_95827 = c[0]; 
return Value(({ Value t238764 = ({ Value t238759 = ({ const Value t238755 = e_95827; ({ const Value t238756[] = {TX(52), TX(182)}; invoke(t238755, NM(53), SITE(152536), t238756, uint32_t(2)); }); }); add(t238759, Value((0.4 * num(({ const Value t238757 = e_95827; ({ const Value t238758[] = {TX(1854), TX(3334), TX(199)}; invoke(t238757, NM(53), SITE(152537), t238758, uint32_t(3)); }); }))))); }); (num(t238764) * ({ double t238763 = (0.75 * num(({ const Value t238760 = e_95827; ({ const Value t238761[] = {Value((-7.0)), Value((-1.0))}; invoke(t238760, NM(377), SITE(152538), t238761, uint32_t(2)); }); }))); (t238763 * num(({ Value t238762 = add(Value(0.6), get(e_95827, NM(3664), SITE(152539))); add(t238762, Value((0.8 * num(get(e_95827, NM(3665), SITE(152540)))))); }))); })); }));
}
// function 144744
Value w16861(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240263 = listOf(c[0]); Value k_96168 = element(t240263, 0.0); 
return lengthOf(({ const Value t240264 = self; ({ const Value t240265[] = {k_96168}; invoke(t240264, NM(3693), SITE(153790), t240265, uint32_t(1)); }); }), SITE(153791));
}
// function 144971
Value w16888(const Call& c) { (void)c;     Value v_96266 = c[0]; 
return Value((less(get(v_96266, NM(56), SITE(154121)), Value(10.0), 3) && less(get(v_96266, NM(56), SITE(154122)), Value(13.0), 2)));
}
// function 145780
Value w16967(const Call& c) { (void)c;   const Value t_96589 = c.fn->held_()[0];  Value s2_96590 = c[0]; 
return ({ const Value t241839 = s2_96590; ({ const Value t241840[] = {t_96589}; invoke(t241839, NM(944), SITE(155331), t241840, uint32_t(1)); }); });
}
// function 146514
Value w17107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t243092 = listOf(c[0]); Value w_97025 = element(t243092, 0.0); Value c2_97026 = element(t243092, 1.0); 
return Value((({ Value t243094 = get(c2_97026, NM(1041), SITE(156364)); less(t243094, add(({ Value t243093 = G.LIMIT_4456; element(t243093, get(get(self, NM(179), SITE(156365)), NM(1041), SITE(156366))); }), Value(0.001)), 1); }) || !truthy(({ const Value t243095 = self; ({ const Value t243096[] = {({ Value t243097 = add(w_97025, TX(197)); add(t243097, get(c2_97026, NM(64), SITE(156367))); })}; invoke(t243095, NM(2750), SITE(156368), t243096, uint32_t(1)); }); }))));
}
// function 146534
Value w17113(const Call& c) { (void)c;     Value a2_97043 = c[0]; Value b_97044 = c[1]; 
return add(a2_97043, b_97044);
}
// inner 147930
Value w17214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97599 = c[0]; 
return ({ const Value t244969 = global(NM(50), SITE(157953)); ({ const Value t244970[] = {({ const Value t244971 = global(NM(50), SITE(157954)); ({ const Value t244972[] = {w_97599}; invoke(t244971, NM(1488), SITE(157955), t244972, uint32_t(1)); }); }), made(SHAPE(2382), {({ const Value t244973 = global(NM(50), SITE(157956)); ({ const Value t244974[] = {({ const Value t244975 = global(NM(50), SITE(157957)); ({ const Value t244976[] = {get(w_97599, NM(78), SITE(157958))}; invoke(t244975, NM(1488), SITE(157959), t244976, uint32_t(1)); }); }), made(SHAPE(2383), {G.hall3_4111, ({ 0.0; undefined; })})}; invoke(t244973, NM(427), SITE(157960), t244974, uint32_t(2)); }); }), null})}; invoke(t244969, NM(427), SITE(157961), t244970, uint32_t(2)); }); });
}
// open 147937
Value w17216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97600 = c[0]; 
Value s2_97601 = get(self, NM(77), SITE(157965)); Value H6_97602 = ({ const Value t244981 = w_97600; ({ const Value t244982[] = {s2_97601}; invoke(t244981, NM(40), SITE(157966), t244982, uint32_t(1)); }); }); Value a2_97603 = ({ const Value t244983 = w_97600; ({ const Value t244984[] = {s2_97601}; invoke(t244983, NM(411), SITE(157967), t244984, uint32_t(1)); }); }); Value height_97604 = Value(function(w17217, "height", 1, {s2_97601, H6_97602, w_97600}, 2));
return ({ const Value t244985 = global(NM(50), SITE(157968)); ({ const Value t244986[] = {({ const Value t244987 = global(NM(50), SITE(157969)); ({ const Value t244988[] = {({ const Value t244989 = get(w_97600, NM(981), SITE(157970)); truthy(t244989) ? t244989 : w_97600; })}; invoke(t244987, NM(1488), SITE(157971), t244988, uint32_t(1)); }); }), made(SHAPE(2384), {a2_97603, H6_97602, height_97604, Value(function(w17218, "heading", 0, {a2_97603}, 2)), Value(function(w17219, "lanes", 0, {}, 2)), Value(function(w17220, "blind", 0, {}, 2)), Value(function(w17221, "wires", 0, {}, 2)), null, null, Value(function(w17222, "list", 3, {w_97600}, 2)), Value(function(w17223, "at", 2, {w_97600, height_97604, a2_97603, s2_97601, H6_97602, self}, 2))})}; invoke(t244985, NM(427), SITE(157972), t244986, uint32_t(2)); }); });
}
// X 148520
Value f17300(Value q2_98139, Value box10_98120, Value K_98118, Value s2_98122, Value k_98117) { 
return ({ Value t246137 = ({ Value t246136 = get(box10_98120, NM(7), SITE(158959)); add(t246136, Value(({ Value t246135 = get(box10_98120, NM(4), SITE(158960)); (num(t246135) * num(get(K_98118, NM(53), SITE(158961)))); }))); }); add(t246137, Value(((num(q2_98139) - num(s2_98122)) * num(k_98117)))); });
}
// draw 149979
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98702 = c[0]; 
(void)({ const Value t248041 = get(self, NM(77), SITE(161166)); ({ const Value t248042[] = {Value(!truthy(({ const Value t248046 = get(self, NM(1701), SITE(161167)); !truthy(t248046) ? t248046 : ({ Value t248044; t248044 = ({ const Value t248045 = get(self, NM(1475), SITE(161168)); if (t248045.none()) goto L248043; get(t248045, NM(524), SITE(161169)); }); L248043: t248044; }); })))}; invoke(t248041, NM(2414), SITE(161170), t248042, uint32_t(1)); }); });
{ Finally fin_248047([&] {
(void)({ const Value t248048 = get(self, NM(77), SITE(161171)); invoke(t248048, NM(75), SITE(161172), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t248049 = self; ({ const Value t248050[] = {t_98702}; invoke(t248049, NM(267), SITE(161173), t248050, uint32_t(1)); }); });
}
}
return undefined;
}
// find 150596
Value w17503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98992 = null;
for (Walk t248953(({ const Value t248954 = self; invoke(t248954, NM(176), SITE(162075), nullptr, uint32_t(0)); })); t248953.next();) { Value p_98993 = t248953.now();
if (truthy(({ const Value t248959 = ({ const Value t248956 = ({ const Value t248955 = p_98993; !truthy(t248955) ? t248955 : Value(!equal(get(p_98993, NM(3846), SITE(162076)), Value(false))); }); !truthy(t248956) ? t248956 : Value(less(lengthOf(get(p_98993, NM(2453), SITE(162077)), SITE(162078)), Value(6.0), 3)); }); !truthy(t248959) ? t248959 : Value((!truthy(best2_98992) || (({ Value t248957 = get(p_98993, NM(3847), SITE(162079)); less(t248957, get(best2_98992, NM(3847), SITE(162080)), 1); }) && (std::fabs(({ Value t248958 = get(p_98993, NM(3847), SITE(162081)); (num(t248958) - num(get(best2_98992, NM(3847), SITE(162082)))); })) > 4000.0)))); }))) {
(void)(best2_98992 = p_98993);
}
}
return best2_98992;
}
// clamp28 150794
Value w17531(const Call& c) { (void)c;     Value x_99059 = c[0]; Value t249205 = c[1]; if (t249205.undef()) t249205 = Value(0.0); Value a2_99060 = t249205; Value t249206 = c[2]; if (t249206.undef()) t249206 = Value(1.0); Value b_99061 = t249206; 
return (less(x_99059, a2_99060, 0) ? a2_99060 : (less(x_99059, b_99061, 1) ? b_99061 : x_99059));
}
// step 150881
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99089 = c[0]; Value dt_99090 = c[1]; Value t249290 = c[2]; if (t249290.undef()) t249290 = Value(object()); const Value t249291 = t249290; needObject(t249291); Value t249292 = get(t249291, NM(101), SITE(162381)); if (t249292.undef()) t249292 = Value(true); Value on13_99091 = t249292; Value t249293 = get(t249291, NM(412), SITE(162382)); if (t249293.undef()) t249293 = null; Value road6_99092 = t249293; 
(void)({ const Value t249294 = self; const Value t249296 = get(t249294, NM(830), SITE(162383)); const Value t249297 = add(t249296, dt_99090); set(t249294, NM(830), t249297, SITE(162384)); t249297; });
if ((!truthy(get(get(self, NM(739), SITE(162385)), NM(101), SITE(162386))) || !truthy(get(self, NM(1394), SITE(162387))))) {
{
(void)({ const Value t249298 = null; set(self, NM(35), t249298, SITE(162388)); t249298; });
return ({ const Value t249299 = self; ({ const Value t249300[] = {Value(0.0), Value(0.0)}; invoke(t249299, NM(2318), SITE(162389), t249300, uint32_t(2)); }); });
}
}
Value s2_99093 = Value(0.0); Value w_99094 = Value(0.0);
if (truthy(({ const Value t249301 = on13_99091; !truthy(t249301) ? t249301 : t_99089; }))) {
{
double g_99095 = Jround(num(({ const Value t249302 = get(t_99089, NM(35), SITE(162390)); truthy(t249302) ? t249302 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162391)), null) && !equal(Value(g_99095), get(self, NM(35), SITE(162392)))) && !(g_99095 == 0.0)) && less(get(t_99089, NM(2322), SITE(162393)), Value(0.0), 1))) {
{
double hard_99098 = ({ Value t249309 = ({ const Value t249303[] = {Value(({ Value t249306 = ({ const Value t249304 = get(t_99089, NM(0), SITE(162394)); truthy(t249304) ? t249304 : Value(0.0); }); (num(t249306) / num(({ const Value t249305 = get(t_99089, NM(1845), SITE(162395)); truthy(t249305) ? t249305 : Value(7000.0); }))); }))}; call(G.clamp28_4562, undefined, t249303, uint32_t(1)); }); (num(t249309) * (0.4 + (0.6 * num(({ const Value t249307[] = {({ const Value t249308 = get(t_99089, NM(547), SITE(162396)); truthy(t249308) ? t249308 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249307, uint32_t(1)); }))))); });
(void)({ const Value t249310 = self; ({ const Value t249311[] = {Value((55.0 + (40.0 * hard_99098))), Value((0.22 + (0.5 * hard_99098))), Value((0.15 + (0.3 * hard_99098)))}; invoke(t249310, NM(858), SITE(162397), t249311, uint32_t(3)); }); });
}
}
(void)({ const double t249312 = g_99095; set(self, NM(35), Value(t249312), SITE(162398)); t249312; });
bool go4_99096 = (equal(get(t_99089, NM(1756), SITE(162399)), Value(2.0)) && !equal(get(self, NM(1756), SITE(162400)), Value(2.0)));
(void)({ const Value t249313 = get(t_99089, NM(1756), SITE(162401)); set(self, NM(1756), t249313, SITE(162402)); t249313; });
if (go4_99096) {
(void)({ const Value t249314 = self; ({ const Value t249315[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249314, NM(858), SITE(162403), t249315, uint32_t(3)); }); });
}
(void)({ const Value t249316 = ({ const Value t249318 = self; ({ const Value t249319[] = {t_99089, dt_99090, road6_99092}; invoke(t249318, NM(3865), SITE(162404), t249319, uint32_t(3)); }); }); const Value t249317 = listOf(t249316); s2_99093 = element(t249317, 0.0); w_99094 = element(t249317, 1.0); t249316; });
(void)({ const Value t249322 = (less(({ Value t249321 = s2_99093; add(t249321, w_99094); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162405)), dt_99090) : Value(Jmax(0.0, ({ Value t249320 = get(self, NM(151), SITE(162406)); (num(t249320) - (num(dt_99090) * 2.0)); })))); set(self, NM(151), t249322, SITE(162407)); t249322; });
double k_99097 = (1.0 - (0.45 * num(({ const Value t249323[] = {Value(((num(get(self, NM(151), SITE(162408))) - 1.5) / 3.0))}; call(G.clamp28_4562, undefined, t249323, uint32_t(1)); }))));
(void)(s2_99093 = Value((num(s2_99093) * k_99097)));
(void)(w_99094 = Value((num(w_99094) * k_99097)));
}
} else {
(void)({ const Value t249324 = null; set(self, NM(35), t249324, SITE(162409)); t249324; });
}
(void)({ const Value t249327 = ({ const Value t249325 = get(self, NM(2780), SITE(162410)); ({ const Value t249326[] = {Value(function(w17542, "", 1, {self}, 2))}; invoke(t249325, NM(52), SITE(162411), t249326, uint32_t(1)); }); }); set(self, NM(2780), t249327, SITE(162412)); t249327; });
for (Walk t249328(get(self, NM(2780), SITE(162413))); t249328.next();) { Value h4_99100 = t249328.now();
if (({ Value t249329 = get(h4_99100, NM(95), SITE(162414)); less(t249329, get(self, NM(830), SITE(162415)), 2); })) {
{
(void)(s2_99093 = Value(({ Value t249330 = s2_99093; Jmax(num(t249330), num(get(h4_99100, NM(77), SITE(162416)))); })));
(void)(w_99094 = Value(({ Value t249331 = w_99094; Jmax(num(t249331), num(get(h4_99100, NM(4), SITE(162417)))); })));
}
}
}
(void)({ const Value t249332 = self; ({ const Value t249333[] = {({ const Value t249334[] = {Value(({ Value t249335 = s2_99093; (num(t249335) * num(get(self, NM(1394), SITE(162418)))); }))}; call(G.clamp28_4562, undefined, t249334, uint32_t(1)); }), ({ const Value t249336[] = {Value(({ Value t249337 = w_99094; (num(t249337) * num(get(self, NM(1394), SITE(162419)))); }))}; call(G.clamp28_4562, undefined, t249336, uint32_t(1)); })}; invoke(t249332, NM(2318), SITE(162420), t249333, uint32_t(2)); }); });
return undefined;
}
// none 151600
Value w17573(const Call& c) { (void)c;      
return TX(14413);
}
// lines 151607
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value x_99142 = c[0]; 
return ({ Arr* t249390 = array(6); t249390->push(listed({TX(2), TX(14415)})); t249390->push(listed({TX(2), TX(14416)})); t249390->push(listed({TX(1392), TX(14417)})); t249390->push(listed({TX(2453), TX(14418), TX(162)})); spread(t249390, (truthy(get(x_99142, NM(2007), SITE(162478))) ? listed({listed({TX(2), glue({TX(14419), ({ const Value t249391[] = {get(x_99142, NM(2007), SITE(162476))}; call(G.sec4_4577, undefined, t249391, uint32_t(1)); }), TX(2801)})}), listed({TX(2453), TX(14420), TX(162)}), listed({TX(2), glue({({ const Value t249392[] = {add(get(x_99142, NM(2007), SITE(162477)), Value(0.04))}; call(G.sec4_4577, undefined, t249392, uint32_t(1)); }), TX(14421)})})}) : listed({listed({TX(2), TX(14422)}), listed({TX(2453), TX(14423), TX(162)}), listed({TX(2), TX(14424)})}))); t249390->push(listed({TX(2453), TX(14425), TX(162)})); Value{t249390}; });
}
// act 151659
Value w17591(const Call& c) { (void)c;     Value x_99155 = c[0]; Value k_99156 = c[1]; 
(void)({ Value t249394 = get(x_99155, NM(181), SITE(162481)); ({ const double t249393 = (equal(k_99156, TX(3230)) ? 1.0 : 0.0); set(t249394, NM(1997), Value(t249393), SITE(162482)); t249393; }); });
return undefined;
}
// tease 151845
Value w17647(const Call& c) { (void)c;      
return TX(14729);
}
// lines 151936
Value w17678(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3166), TX(14836), TX(2974)}), listed({TX(2), glue({({ const Value t249438[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249438, uint32_t(1)); }), TX(2801)})}), listed({TX(3166), TX(14837), TX(2974)}), listed({TX(2), TX(14838)}), listed({TX(3166), TX(14839), TX(2974)}), listed({TX(2), TX(14840)}), listed({TX(3166), TX(14841), TX(2974)}), listed({TX(3166), TX(14842), TX(2974)})});
}
// none 152249
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     Value x_99322 = c[0]; Value D9_99323 = c[1]; 
Value was_99324 = ({ const Value t249520[] = {x_99322}; call(G.moved_4581, undefined, t249520, uint32_t(1)); });
if (!truthy(get(get(get(x_99322, NM(77), SITE(162684)), NM(1984), SITE(162685)), NM(75), SITE(162686)))) {
(void)({ const Value t249521 = TX(2965); set(get(get(x_99322, NM(77), SITE(162687)), NM(1984), SITE(162688)), NM(75), t249521, SITE(162689)); t249521; });
}
if (!truthy(was_99324)) {
(void)({ const Value t249522 = D9_99323; ({ const Value t249523[] = {get(x_99322, NM(77), SITE(162690))}; invoke(t249522, NM(2504), SITE(162691), t249523, uint32_t(1)); }); });
}
return (truthy(was_99324) ? TX(15176) : glue({TX(15177), G.FOOT2_4576, TX(15178)}));
}
// function 153615
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99756 = c.fn->held_()[0];  Value c2_99757 = c[0]; 
return ({ const Value t250210 = ({ const Value t250209 = ({ const Value t250207[] = {s2_99756, c2_99757}; call(G.fit_4783, undefined, t250207, uint32_t(2)); }); !truthy(t250209) ? t250209 : Value(equal(get(({ Value t250208 = G.CARS4_4615; element(t250208, get(c2_99757, NM(110), SITE(163264))); }), NM(56), SITE(163265)), TX(2525))); }); !truthy(t250210) ? t250210 : Value(less(get(get(c2_99757, NM(1696), SITE(163266)), NM(12), SITE(163267)), Value(20.0), 1)); });
}
// function 153876
Value w18132(const Call& c) { (void)c;   const Value c2_99857 = c.fn->held_()[0];  Value x_99859 = c[0]; 
return Value(!equal(x_99859, c2_99857));
}
// function 154347
Value w18176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100009 = c[0]; 
return ({ const Value t251274 = ({ const Value t251271[] = {s2_99981, c3_100009}; call(G.fit_4783, undefined, t251271, uint32_t(2)); }); !truthy(t251274) ? t251274 : ({ const Value t251272 = get(c3_100009, NM(1912), SITE(164040)); ({ const Value t251273[] = {Value(function(w18177, "", 1, {}, 2))}; invoke(t251272, NM(55), SITE(164041), t251273, uint32_t(1)); }); }); });
}
// function 154550
Value w18211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100089 = c.fn->held_()[0];  const Value t251483 = listOf(c[0]); Value k_100090 = element(t251483, 0.0); Value v_100091 = element(t251483, 1.0); 
return (equal(k_100090, TX(3603)) ? glue({TX(15662), get(f5062(s2_100089), NM(2024), SITE(164240)), TX(2663), ({ const Value t251484[] = {({ const Value t251485[] = {s2_100089}; call(G.shiftPay_4717, undefined, t251485, uint32_t(1)); })}; call(G.money_4604, undefined, t251484, uint32_t(1)); })}) : glue({({ const Value t251486[] = {k_100090}; call(G.cap3_4678, undefined, t251486, uint32_t(1)); }), TX(197), ({ const Value t251487[] = {v_100091}; call(G.plus_4683, undefined, t251487, uint32_t(1)); })}));
}
// premiumOf 154601
Value w18224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100113 = c[0]; Value car3_100114 = c[1]; 
return ({ const Value t251531[] = {Value(Jmax(35.0, ({ double t251532 = (f4985(car3_100114) * 0.006); (t251532 * Jpow(1.45, num(get(s2_100113, NM(2028), SITE(164282))))); })))}; call(G.round52_4605, undefined, t251531, uint32_t(1)); });
}
// function 155766
Value w18320(const Call& c) { Globals& G = *now_; (void)c;     Value k_100332 = c[0]; 
return ({ const Value t252343[] = {element(({ const Value t252344 = G.ROADDO_4745; ({ const Value t252345[] = {Value(function(w18321, "", 1, {k_100332}, 2))}; invoke(t252344, NM(355), SITE(165124), t252345, uint32_t(1)); }); }), 1.0)}; call(G.low6_4679, undefined, t252343, uint32_t(1)); });
}
// function 155827
Value w18379(const Call& c) { Globals& G = *now_; (void)c;     Value x_100427 = c[0]; Value y_100428 = c[1]; 
return Value(({ Value t252835 = ({ const Value t252833[] = {get(y_100428, NM(554), SITE(165600))}; call(G.RANK_4850, undefined, t252833, uint32_t(1)); }); (num(t252835) - num(({ const Value t252834[] = {get(x_100427, NM(554), SITE(165601))}; call(G.RANK_4850, undefined, t252834, uint32_t(1)); }))); }));
}
// won 156216
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100669 = c[0]; 
Value run9_100670 = get(self, NM(336), SITE(166523));
return (truthy(({ Value t253580; t253580 = ({ const Value t253581 = run9_100670; if (t253581.none()) goto L253579; get(t253581, NM(1983), SITE(166531)); }); L253579: t253580; })) ? ({ const Value t253578[] = {made(SHAPE(759), {get(res_100669, NM(1471), SITE(166524)), get(res_100669, NM(2052), SITE(166525)), get(run9_100670, NM(2054), SITE(166526))}), get(run9_100670, NM(1983), SITE(166527)), made(SHAPE(809), {get(run9_100670, NM(2053), SITE(166528)), get(run9_100670, NM(926), SITE(166529)), get(run9_100670, NM(857), SITE(166530))})}; call(G.decide_6773, undefined, t253578, uint32_t(3)); }) : null);
}
// function 157086
Value w18567(const Call& c) { (void)c;   const Value n3_100832 = c.fn->held_()[0]; const Value p_100839 = c.fn->held_()[1]; const Value paper2_100833 = c.fn->held_()[2];  Value w_100869 = c[0]; Value i_100870 = c[1]; 
if (less(n3_100832, Value((0.5 + (0.2 * num(i_100870)))), 0)) {
return undefined;
}
Value r_100871 = add(get(w_100869, NM(126), SITE(167102)), Value(0.025));
(void)({ const Value t254138 = p_100839; ({ const Value t254139[] = {get(w_100869, NM(7), SITE(167103)), get(w_100869, NM(126), SITE(167104)), Value(function(w18568, "", 1, {r_100871, i_100870, w_100869, paper2_100833}, 2))}; invoke(t254138, NM(431), SITE(167105), t254139, uint32_t(3)); }); });
return undefined;
}
// lathe 157515
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4970;
}
// function 158281
Value w18721(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101217 = c.fn->held_()[0];  Value m3_101218 = c[0]; Value n3_101219 = c[1]; 
Value o_101220 = ({ const Value t255009 = ({ Value t255008 = get(c2_101217, NM(77), SITE(167744)); element(t255008, add(TX(1334), n3_101219)); }); !t255009.none() ? t255009 : Value(1.0); }); double a2_101221 = ({ double t255014 = (0.012 * std::sin(({ double t255010 = (num(get(c2_101217, NM(122), SITE(167745))) * 0.9); (t255010 + (num(n3_101219) * 2.0)); }))); (t255014 + (({ Value t255013 = ({ const Value t255012 = ({ Value t255011 = get(c2_101217, NM(77), SITE(167746)); element(t255011, add(TX(3026), n3_101219)); }); truthy(t255012) ? t255012 : Value(0.0); }); (num(t255013) * std::sin((num(get(c2_101217, NM(122), SITE(167747))) * 5.0))); }) * 0.3)); });
(void)({ const Value t255015 = get(c2_101217, NM(221), SITE(167748)); ({ const Value t255016[] = {({ const Value t255017 = c2_101217; ({ const Value t255018[] = {m3_101218}; invoke(t255017, NM(83), SITE(167749), t255018, uint32_t(1)); }); }), Value(({ Value t255020 = get(get(c2_101217, NM(2206), SITE(167750)), NM(88), SITE(167751)); (num(t255020) - ({ double t255019 = (G.HIGH6_4954 - 0.1); (t255019 * num(get(get(c2_101217, NM(2206), SITE(167752)), NM(135), SITE(167753)))); })); })), Value(function(w18722, "", 1, {o_101220, Value(a2_101221)}, 2))}; invoke(t255015, NM(53), SITE(167754), t255016, uint32_t(3)); }); });
return undefined;
}
// at 158598
Value w18782(const Call& c) { (void)c;   const Value w_101386 = c.fn->held_()[0];  Value t_101387 = c[0]; 
return made(SHAPE(2584), {({ const Value t255367 = w_101386; ({ const Value t255368[] = {t_101387}; invoke(t255367, NM(53), SITE(168049), t255368, uint32_t(1)); }); })});
}
// machine 159334
Value w18916(const Call& c) { (void)c;     Value p_101597 = c[0]; Value t_101598 = c[1]; Value t255934 = c[2]; if (t255934.undef()) t255934 = Value(object()); Value s2_101599 = t255934; 
double j_101600 = (truthy(get(s2_101599, NM(1592), SITE(168523))) ? (std::sin((num(t_101598) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255935 = p_101597; ({ const Value t255936[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255935, NM(315), SITE(168524), t255936, uint32_t(3)); }); });
(void)({ const Value t255937 = p_101597; ({ const Value t255938[] = {add(({ const Value t255939 = get(s2_101599, NM(3942), SITE(168525)); truthy(t255939) ? t255939 : Value(0.0); }), Value(j_101600)), Value(0.0), Value(function(w18917, "", 1, {t_101598, s2_101599}, 2))}; invoke(t255937, NM(431), SITE(168526), t255938, uint32_t(3)); }); });
return undefined;
}
// function 159386
Value w18921(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101618 = c[0]; 
return ({ const Value t256048[] = {p2_101618}; call(G.turbo_1519, undefined, t256048, uint32_t(1)); });
}
// at 162293
Value w19218(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102388 = num(c.fn->held_()[0]); const Value a2_102387 = c.fn->held_()[1];  Value t_102393 = c[0]; 
Value pose3_102394 = (less(t_102393, Value(4.0), 0) ? ({ const Value t257983[] = {Value((num(t_102393) / 4.0))}; call(G.clamp41_5169, undefined, t257983, uint32_t(1)); }) : Value((less(t_102393, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257984[] = {Value(((num(t_102393) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257984, uint32_t(1)); })))))); Value x_102395 = ({ const Value t257985[] = {Value(hole5_102388), a2_102387, pose3_102394}; call(G.mix28_5170, undefined, t257985, uint32_t(3)); }); bool run9_102396 = ((less(t_102393, Value(4.0), 0) && (Jmod(num(t_102393), 1.4) < 1.0)) || less(t_102393, Value(7.0), 1));
return made(SHAPE(2620), {made(SHAPE(2621), {({ const Value t257986[] = {t_102393, Value(3.4), Value(10.0)}; call(G.on9_5174, undefined, t257986, uint32_t(3)); }), ({ const Value t257987[] = {t_102393, Value(6.4), Value(7.6)}; call(G.on9_5174, undefined, t257987, uint32_t(3)); })}), listed({Value(function(w19219, "", 1, {t_102393, a2_102387, x_102395, Value(run9_102396)}, 2))})});
}
// function 162607
Value w19311(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102661 = c[0]; 
Value w_102662 = ({ const Value t258680[] = {TX(2886), get(get(c2_102661, NM(633), SITE(170383)), NM(447), SITE(170384))}; construct(G.Way2_4929, t258680, uint32_t(2)); });
(void)({ const Value t258687 = ({ const Value t258685 = ({ const Value t258683 = ({ const Value t258681 = w_102662; ({ const Value t258682[] = {Value((-1.0))}; invoke(t258681, NM(644), SITE(170385), t258682, uint32_t(1)); }); }); ({ const Value t258684[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258683, NM(922), SITE(170386), t258684, uint32_t(3)); }); }); ({ const Value t258686[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258685, NM(922), SITE(170387), t258686, uint32_t(3)); }); }); invoke(t258687, NM(75), SITE(170388), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102662, NM(122), SITE(170389)), listed({listed({Value(1.4), TX(2886), TX(16711)})}), Value(array()), Value(function(w19312, "at", 1, {w_102662}, 2))});
}
// function 162620
Value w19316(const Call& c) { (void)c;     Value c2_102678 = c[0]; 
return ({ const Value t258716 = get(get(c2_102678, NM(425), SITE(170410)), NM(930), SITE(170411)); !truthy(t258716) ? t258716 : Value(equal(get(get(c2_102678, NM(425), SITE(170412)), NM(56), SITE(170413)), TX(2525))); });
}
// constructor 162750
Value w19349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258759 = c[0]; if (t258759.undef()) t258759 = ({ const Value t258760[] = {TX(14130), TX(13392)}; construct(global(NM(3258), SITE(170448)), t258760, uint32_t(2)); }); Value base10_102716 = t258759; Value t258761 = c[1]; if (t258761.undef()) t258761 = get(global(NM(14), SITE(170449)), NM(1270), SITE(170450)); Value rnd5_102717 = t258761; Value t258762 = c[2]; if (t258762.undef()) t258762 = TX(16713); Value file2_102718 = t258762; 
(void)({ const Value t258763 = base10_102716; set(self, NM(88), t258763, SITE(170451)); t258763; });
(void)({ const Value t258764 = file2_102718; set(self, NM(3756), t258764, SITE(170452)); t258764; });
(void)({ const Value t258765 = rnd5_102717; set(self, NM(1269), t258765, SITE(170453)); t258765; });
(void)({ const double t258766 = 1.0; set(self, NM(422), Value(t258766), SITE(170454)); t258766; });
(void)({ const double t258767 = 1.0; set(self, NM(2329), Value(t258767), SITE(170455)); t258767; });
(void)({ const Value t258768 = Value(array()); set(self, NM(3963), t258768, SITE(170456)); t258768; });
(void)({ const Value t258769 = Value(object()); set(self, NM(923), t258769, SITE(170457)); t258769; });
(void)({ const Value t258770 = construct(global(NM(396), SITE(170458)), nullptr, uint32_t(0)); set(self, NM(101), t258770, SITE(170459)); t258770; });
(void)({ const Value t258771 = Value(object()); set(self, NM(1271), t258771, SITE(170460)); t258771; });
(void)({ const Value t258772 = Value(object()); set(self, NM(1586), t258772, SITE(170461)); t258772; });
(void)({ const double t258773 = 0.0; set(self, NM(1559), Value(t258773), SITE(170462)); t258773; });
return self;
}
// function 164110
Value w19553(const Call& c) { (void)c;   const Value id_103304 = c.fn->held_()[0];  Value c3_103314 = c[0]; 
return Value(({ Value t260961 = get(c3_103314, NM(49), SITE(172611)); equal(t260961, Value(num(id_103304))); }));
}
// swap 164131
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103325 = c[0]; Value was_103326 = c[1]; Value next3_103327 = c[2]; 
const Value t260990 = listOf(a2_103325); Value n3_103328 = element(t260990, 0.0); Value id_103329 = element(t260990, 1.0); Value x_103330 = element(t260990, 2.0); Value w_103331 = element(t260990, 3.0); Value b_103332 = ({ const Value t260991 = get(was_103326, NM(1391), SITE(172640)); ({ const Value t260992[] = {Value(function(w19561, "", 1, {id_103329}, 2))}; invoke(t260991, NM(355), SITE(172641), t260992, uint32_t(1)); }); }); Value c2_103333 = ({ const Value t260993 = get(next3_103327, NM(1391), SITE(172642)); ({ const Value t260994[] = {Value(function(w19562, "", 1, {id_103329}, 2))}; invoke(t260993, NM(355), SITE(172643), t260994, uint32_t(1)); }); });
if ((!truthy(b_103332) || !truthy(c2_103333))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103328, TX(55))) {
{
Value k_103346 = ({ const Value t261001 = ({ Value t260996; t260996 = ({ const Value t260997 = get(get(next3_103327, NM(1926), SITE(172644)), NM(1929), SITE(172645)); if (t260997.none()) goto L260995; get(t260997, NM(135), SITE(172646)); }); L260995: t260996; }); truthy(t261001) ? t261001 : ({ Value t260999; t260999 = ({ const Value t261000 = get(get(was_103326, NM(1926), SITE(172647)), NM(1929), SITE(172648)); if (t261000.none()) goto L260998; get(t261000, NM(135), SITE(172649)); }); L260998: t260999; }); }); Value say5_103347 = ({ const Value t261007 = element(({ const Value t261002[] = {x_103330, add(TX(16775), k_103346)}; call(G.about_5168, undefined, t261002, uint32_t(2)); }), 0.0); truthy(t261007) ? t261007 : ({ Value t261004; t261004 = ({ const Value t261006 = ({ const Value t261005 = element(G.DOOMED_93, k_103346); if (t261005.none()) goto L261003; get(t261005, NM(2088), SITE(172650)); }); if (t261006.none()) goto L261003; element(t261006, x_103330); }); L261003: t261004; }); });
return (truthy(({ const Value t261008 = element(G.ROOM12_5217, x_103330); !truthy(t261008) ? t261008 : say5_103347; })) ? Value(function(w19563, "", 0, {x_103330, next3_103327, id_103329, say5_103347, self}, 2)) : null);
}
}
if (equal(n3_103328, TX(1110))) {
return null;
}
Value job3_103334 = (equal(({ Value t261010; t261010 = ({ const Value t261011 = get(b_103332, NM(1915), SITE(172652)); if (t261011.none()) goto L261009; get(t261011, NM(85), SITE(172653)); }); L261009: t261010; }), TX(2742)) ? get(b_103332, NM(1915), SITE(172651)) : null);
if ((!truthy(({ const Value t261012 = listed({TX(2855), TX(159), TX(41), TX(2822)}); ({ const Value t261013[] = {n3_103328}; invoke(t261012, NM(277), SITE(172654), t261013, uint32_t(1)); }); })) && !truthy(({ const bool t261014 = equal(n3_103328, TX(2865)); !t261014 ? Value(t261014) : job3_103334; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103328, TX(159)) && equal(w_103331, TX(2868)))) {
return null;
}
Value build9_103335 = ({ const Value t261015 = get(c2_103333, NM(449), SITE(172655)); truthy(t261015) ? t261015 : get(b_103332, NM(449), SITE(172656)); }); Value kit5_103336 = ({ const Value t261017 = build9_103335; !truthy(t261017) ? t261017 : ({ Value t261016 = G.KITS_92; element(t261016, get(build9_103335, NM(135), SITE(172657))); }); }); Value step4_103337 = (equal(n3_103328, TX(2865)) ? get(job3_103334, NM(397), SITE(172658)) : (equal(n3_103328, TX(2855)) ? ({ const Value t261021 = ({ Value t261019; t261019 = ({ const Value t261020 = get(c2_103333, NM(1915), SITE(172659)); if (t261020.none()) goto L261018; get(t261020, NM(397), SITE(172660)); }); L261018: t261019; }); truthy(t261021) ? t261021 : TX(2743); }) : (equal(n3_103328, TX(159)) ? x_103330 : (equal(n3_103328, TX(41)) ? TX(2750) : TX(662))))); bool done2_103338 = !truthy(({ Value t261023; t261023 = ({ const Value t261024 = get(c2_103333, NM(1915), SITE(172661)); if (t261024.none()) goto L261022; get(t261024, NM(12), SITE(172662)); }); L261022: t261023; })); Value who4_103339 = (equal(n3_103328, TX(159)) ? w_103331 : (equal(n3_103328, TX(41)) ? TX(2886) : TX(2880))); Value act5_103340 = (equal(step4_103337, TX(662)) ? TX(2742) : ({ Value t261026; t261026 = ({ const Value t261030 = ({ const Value t261028 = ({ const Value t261027 = kit5_103336; if (t261027.none()) goto L261025; get(t261027, NM(626), SITE(172663)); }); ({ const Value t261029[] = {Value(function(w19564, "", 1, {step4_103337}, 2))}; invoke(t261028, NM(355), SITE(172664), t261029, uint32_t(1)); }); }); if (t261030.none()) goto L261025; get(t261030, NM(1977), SITE(172665)); }); L261025: t261026; }));
if ((!truthy(act5_103340) || (equal(act5_103340, TX(2742)) && !done2_103338))) {
return null;
}
bool whole3_103341 = (equal(step4_103337, TX(662)) ? ({ Value t261031 = get(b_103332, NM(110), SITE(172666)); !equal(t261031, get(c2_103333, NM(110), SITE(172667))); }) : !!truthy(({ Value t261033; t261033 = ({ const Value t261034 = get(get(build9_103335, NM(1916), SITE(172668)), NM(1095), SITE(172669)); if (t261034.none()) goto L261032; get(t261034, NM(270), SITE(172670)); }); L261032: t261033; }))); Value room8_103342 = ({ const Value t261035 = self; ({ const Value t261036[] = {who4_103339}; invoke(t261035, NM(53), SITE(172671), t261036, uint32_t(1)); }); }); Value last4_103343 = ({ const Value t261037[] = {next3_103327}; call(G.jobShow_4789, undefined, t261037, uint32_t(1)); });
return ({ const Value t261038 = self; ({ const Value t261039[] = {next3_103327, id_103329, room8_103342, act5_103340, made(SHAPE(2682), {Value((equal(act5_103340, TX(2742)) && !whole3_103341)), (equal(step4_103337, TX(662)) ? ({ const Value t261040[] = {get(b_103332, NM(110), SITE(172672))}; call(G.engineOf_90, undefined, t261040, uint32_t(1)); }) : ({ const Value t261041[] = {get(b_103332, NM(110), SITE(172673))}; call(G.bodyOf_89, undefined, t261041, uint32_t(1)); })), (equal(step4_103337, TX(662)) ? ({ const Value t261042[] = {get(b_103332, NM(110), SITE(172674))}; call(G.bodyOf_89, undefined, t261042, uint32_t(1)); }) : get(kit5_103336, NM(1840), SITE(172675))), (equal(({ const Value t261043[] = {room8_103342}; call(G.HOST_5219, undefined, t261043, uint32_t(1)); }), who4_103339) ? null : who4_103339), Value((equal(who4_103339, TX(2884)) && !!truthy(({ Value t261045; t261045 = ({ const Value t261046 = last4_103343; if (t261046.none()) goto L261044; get(t261046, NM(3891), SITE(172676)); }); L261044: t261045; })))), Value(function(w19565, "engine", 1, {next3_103327, c2_103333, self}, 2))})}; invoke(t261038, NM(890), SITE(172677), t261039, uint32_t(5)); }); });
}
// function 164136
Value w19563(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103330 = c.fn->held_()[0]; const Value next3_103327 = c.fn->held_()[1]; const Value id_103329 = c.fn->held_()[2]; const Value say5_103347 = c.fn->held_()[3];   
(void)({ const Value t261049 = self; ({ const Value t261050[] = {x_103330}; invoke(t261049, NM(931), SITE(172680), t261050, uint32_t(1)); }); });
(void)({ const Value t261051 = null; set(get(self, NM(360), SITE(172681)), NM(193), t261051, SITE(172682)); t261051; });
if (!truthy(({ const Value t261052 = self; ({ const Value t261053[] = {next3_103327, id_103329, Value(true)}; invoke(t261052, NM(448), SITE(172683), t261053, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t261054 = null; set(get(self, NM(360), SITE(172684)), NM(2039), t261054, SITE(172685)); t261054; });
(void)({ const Value t261055 = get(self, NM(360), SITE(172686)); ({ const Value t261056[] = {x_103330, say5_103347, Value(0.4)}; invoke(t261055, NM(3940), SITE(172687), t261056, uint32_t(3)); }); });
return undefined;
}
// props 164345
Value w19594(const Call& c) { (void)c;     Value q2_103425 = c[0]; Value c2_103426 = c[1]; Value t_103427 = c[2]; Value kick_103428 = c[3]; 
return made(SHAPE(2684), {({ Arr* t261228 = array(2); t261228->push(Value(function(w19595, "", 1, {q2_103425, c2_103426, t_103427}, 2))); spread(t261228, (truthy(get(q2_103425, NM(524), SITE(172846))) ? listed({Value(function(w19596, "", 1, {c2_103426, t_103427, kick_103428}, 2))}) : Value(array()))); Value{t261228}; }), (truthy(get(q2_103425, NM(1837), SITE(172848))) ? listed({Value(function(w19599, "", 1, {c2_103426}, 2))}) : (truthy(get(q2_103425, NM(2270), SITE(172847))) ? listed({Value(function(w19600, "", 1, {c2_103426, t_103427, kick_103428}, 2))}) : Value(array()))), (truthy(get(q2_103425, NM(3998), SITE(172858))) ? listed({made(SHAPE(1011), {TX(4429), (truthy(get(get(get(c2_103426, NM(633), SITE(172855)), NM(53), SITE(172856)), NM(2235), SITE(172857))) ? add(get(get(get(get(c2_103426, NM(633), SITE(172849)), NM(53), SITE(172850)), NM(2235), SITE(172851)), NM(7), SITE(172852)), Value(0.42)) : get(get(c2_103426, NM(633), SITE(172853)), NM(126), SITE(172854))), Value(1.0), ((Jmod(num(t_103427), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103427), 6.0)), Value(1.0)})}) : Value(array()))});
}
// tick 164833
Value w19668(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value l_103607 = c[0]; 
return ({ Value t261589; t261589 = ({ const Value t261590 = snd_103603; if (t261590.none()) goto L261588; ({ const Value t261591[] = {l_103607}; invoke(t261590, NM(2410), SITE(173138), t261591, uint32_t(1)); }); }); L261588: t261589; });
}
// rng7 164947
Value w19687(const Call& c) { (void)c;     Box* s2_103636 = box(c[0]); 
return Value(function(w19688, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103636), 0)}, 2));
}
// on 165406
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103963 = c[0]; Value n3_103964 = c[1]; 
return Value(({ Value t262434 = ({ const Value t262432[] = {get(c2_103963, NM(122), SITE(173605)), element(G.LOTS3_5322, n3_103964), add(element(G.LOTS3_5322, n3_103964), Value(0.16))}; call(G.st_5288, undefined, t262432, uint32_t(3)); }); (num(t262434) * (0.8 + (0.2 * num(({ const Value t262433[] = {get(c2_103963, NM(122), SITE(173606)), add(element(G.LOTS3_5322, n3_103964), Value(0.1)), add(element(G.LOTS3_5322, n3_103964), Value(1.3))}; call(G.st_5288, undefined, t262433, uint32_t(3)); }))))); }));
}
// function 166525
Value w19881(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const Value col_104556 = c.fn->held_()[2]; const Value line8_104557 = c.fn->held_()[3];  Value p2_104559 = c[0]; 
(void)({ const Value t264165 = p2_104559; ({ const Value t264166[] = {listed({listed({Value(((-w_104531) / 2.0)), Value((((-h4_104532) / 2.0) + 0.003))}), listed({Value((((-w_104531) / 2.0) + 0.004)), Value(((-h4_104532) / 2.0))}), listed({Value(((w_104531 / 2.0) - 0.003)), Value(((-h4_104532) / 2.0))}), listed({Value((w_104531 / 2.0)), Value((((-h4_104532) / 2.0) + 0.004))}), listed({Value((w_104531 / 2.0)), Value((h4_104532 / 2.0))}), listed({Value(((-w_104531) / 2.0)), Value((h4_104532 / 2.0))})}), col_104556, line8_104557, Value(0.001)}; invoke(t264165, NM(221), SITE(175043), t264166, uint32_t(4)); }); });
return undefined;
}
// function 167191
Value w19978(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104867 = c[0]; 
(void)({ const Value t264977 = p3_104867; ({ const Value t264978[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264977, NM(315), SITE(175649), t264978, uint32_t(4)); }); });
(void)({ const Value t264979 = p3_104867; ({ const Value t264980[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5391, Value(0.0135)}; invoke(t264979, NM(175), SITE(175650), t264980, uint32_t(7)); }); });
(void)({ const Value t264981 = p3_104867; ({ const Value t264982[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17241), Value(0.009)}; invoke(t264981, NM(175), SITE(175651), t264982, uint32_t(7)); }); });
(void)({ const Value t264983 = p3_104867; ({ const Value t264984[] = {TX(17242), ({ const Value t264985 = p3_104867; ({ const Value t264986[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17116)}), listed({Value(0.4), TX(17243)}), listed({Value(1.0), TX(17244)})}; invoke(t264985, NM(236), SITE(175652), t264986, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264983, NM(217), SITE(175653), t264984, uint32_t(4)); }); });
(void)({ const Value t264987 = p3_104867; ({ const Value t264988[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17245), G.INK19_5391, Value(0.0014)}; invoke(t264987, NM(216), SITE(175654), t264988, uint32_t(7)); }); });
(void)({ const Value t264989 = p3_104867; ({ const Value t264990[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17120), Value(0.0)}; invoke(t264989, NM(216), SITE(175655), t264990, uint32_t(6)); }); });
return undefined;
}
// function 167591
Value w20033(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105179 = c[0]; 
(void)({ const Value t265595 = p2_105179; ({ const Value t265596[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265597 = p2_105179; ({ const Value t265598[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6975)})}; invoke(t265597, NM(236), SITE(175973), t265598, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265595, NM(126), SITE(175974), t265596, uint32_t(7)); }); });
(void)({ const Value t265599 = p2_105179; ({ const Value t265600[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16632), G.INK20_5413, Value(0.01)}; invoke(t265599, NM(126), SITE(175975), t265600, uint32_t(7)); }); });
(void)({ const Value t265601 = p2_105179; ({ const Value t265602[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265601, NM(126), SITE(175976), t265602, uint32_t(5)); }); });
(void)({ const Value t265603 = p2_105179; ({ const Value t265604[] = {Value(0.15), Value(0.42), Value(0.02), TX(17294), Value(0.0)}; invoke(t265603, NM(112), SITE(175977), t265604, uint32_t(5)); }); });
(void)({ const Value t265605 = p2_105179; ({ const Value t265606[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7076), Value(0.0)}; invoke(t265605, NM(126), SITE(175978), t265606, uint32_t(6)); }); });
return undefined;
}
// back 167916
Value w20078(const Call& c) { Globals& G = *now_; (void)c;     Value p_105321 = c[0]; Value w_105322 = c[1]; Value h4_105323 = c[2]; 
(void)({ const Value t266006 = p_105321; ({ const Value t266007[] = {Value((-0.1)), Value(0.0), add(w_105322, Value(0.2)), add(h4_105323, Value(0.1)), TX(17364), Value(0.0)}; invoke(t266006, NM(126), SITE(176142), t266007, uint32_t(6)); }); });
(void)({ const Value t266008 = p_105321; ({ const Value t266009[] = {Value((-0.1)), Value(0.0), add(w_105322, Value(0.2)), Value(0.8), TX(17365), Value(0.0)}; invoke(t266008, NM(126), SITE(176143), t266009, uint32_t(6)); }); });
(void)({ const Value t266010 = p_105321; ({ const Value t266011[] = {Value((-0.1)), Value(0.8), add(w_105322, Value(0.2)), Value(0.03), TX(17366), Value(0.0)}; invoke(t266010, NM(126), SITE(176144), t266011, uint32_t(6)); }); });
{ double a2_105324 = 0.4;
for (; less(Value(a2_105324), w_105322, 0); (void)(a2_105324 = (a2_105324 + 1.2))) {
(void)({ const Value t266013 = p_105321; ({ const Value t266014[] = {listed({listed({Value(a2_105324), Value(0.83)}), listed({Value(a2_105324), h4_105323})}), TX(17367), Value(0.01)}; invoke(t266013, NM(183), SITE(176145), t266014, uint32_t(3)); }); });
} }
(void)({ const Value t266015 = p_105321; ({ const Value t266016[] = {Value(0.5), Value(1.05), Value(function(w20079, "", 1, {}, 2))}; invoke(t266015, NM(431), SITE(176146), t266016, uint32_t(3)); }); });
(void)({ const Value t266017 = p_105321; ({ const Value t266018[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17368), G.INK20_5413, Value(0.01)}; invoke(t266017, NM(126), SITE(176147), t266018, uint32_t(7)); }); });
(void)({ const Value t266019 = p_105321; ({ const Value t266020[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17274), Value(0.014)}; invoke(t266019, NM(183), SITE(176148), t266020, uint32_t(3)); }); });
(void)({ const Value t266021 = p_105321; ({ const Value t266022[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6975), Value(0.008)}; invoke(t266021, NM(183), SITE(176149), t266022, uint32_t(3)); }); });
(void)({ const Value t266023 = p_105321; ({ const Value t266024[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6975), Value(0.008)}; invoke(t266023, NM(183), SITE(176150), t266024, uint32_t(3)); }); });
(void)({ const Value t266025[] = {p_105321, w_105322, TX(17369), Value(0.06)}; call(G.tarmac2_5434, undefined, t266025, uint32_t(4)); });
return undefined;
}
// function 169366
Value w20290(const Call& c) { (void)c;     Value p_105984 = c[0]; 
return ({ const Value t267653 = p_105984; ({ const Value t267654[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267653, NM(314), SITE(176893), t267654, uint32_t(5)); }); });
}
// back 169504
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p_106043 = c[0]; Value w_106044 = c[1]; Value h4_106045 = c[2]; 
(void)({ const Value t267819[] = {p_106043, w_106044, h4_106045, listed({TX(17627), TX(17628)}), made(SHAPE(2774), {TX(17580)})}; call(G.room6_5497, undefined, t267819, uint32_t(5)); });
(void)({ const Value t267820[] = {p_106043, Value((-0.1)), add(w_106044, Value(0.2)), Value(1.0), TX(17628), Value(0.2)}; call(G.planks3_5444, undefined, t267820, uint32_t(6)); });
(void)({ const Value t267821 = p_106043; ({ const Value t267822[] = {Value((-0.1)), Value(0.98), add(w_106044, Value(0.2)), Value(0.05), TX(17580)}; invoke(t267821, NM(126), SITE(176998), t267822, uint32_t(5)); }); });
(void)({ const Value t267823 = p_106043; ({ const Value t267824[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267825 = p_106043; ({ const Value t267826[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17629)}), listed({Value(1.0), TX(17630)})}; invoke(t267825, NM(236), SITE(176999), t267826, uint32_t(6)); }); }), TX(17580), Value(0.0), Value(0.07)}; invoke(t267823, NM(126), SITE(177000), t267824, uint32_t(8)); }); });
for (Walk t267827(listed({Value(1.48), Value(2.62)})); t267827.next();) { Value a2_106046 = t267827.now();
(void)({ const Value t267828 = p_106043; ({ const Value t267829[] = {a2_106046, Value(1.2), Value(0.06), Value(1.1), TX(17580), Value(0.0)}; invoke(t267828, NM(126), SITE(177001), t267829, uint32_t(6)); }); });
}
{ double i_106047 = 0.0;
for (; (i_106047 < 9.0); (i_106047 = (i_106047 + 1.0))) {
(void)({ const Value t267831 = p_106043; ({ const Value t267832[] = {Value((0.6 + (i_106047 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267833[] = {Value(i_106047)}; call(G.sin11_5471, undefined, t267833, uint32_t(1)); }))))), Value(0.022), TX(4118), Value(0.0)}; invoke(t267831, NM(112), SITE(177002), t267832, uint32_t(5)); }); });
} }
(void)({ const Value t267834 = p_106043; ({ const Value t267835[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17631), Value(0.0)}; invoke(t267834, NM(126), SITE(177003), t267835, uint32_t(6)); }); });
(void)({ const Value t267836[] = {p_106043, Value(0.9), Value(2.3)}; call(G.table9_5494, undefined, t267836, uint32_t(3)); });
(void)({ const Value t267837 = p_106043; ({ const Value t267838[] = {Value(1.2), Value(0.74), Value(function(w20314, "", 1, {}, 2))}; invoke(t267837, NM(431), SITE(177004), t267838, uint32_t(3)); }); });
(void)({ const Value t267839 = p_106043; ({ const Value t267840[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267839, NM(126), SITE(177005), t267840, uint32_t(5)); }); });
(void)({ const Value t267841 = p_106043; ({ const Value t267842[] = {Value(4.06), Value(1.0), Value(0.03), TX(16817)}; invoke(t267841, NM(112), SITE(177006), t267842, uint32_t(4)); }); });
(void)({ const Value t267843 = p_106043; ({ const Value t267844[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17567)}; invoke(t267843, NM(126), SITE(177007), t267844, uint32_t(5)); }); });
(void)({ const Value t267845 = p_106043; ({ const Value t267846[] = {TX(17632), Value(4.37), Value(1.62), Value(0.1), TX(17177)}; invoke(t267845, NM(122), SITE(177008), t267846, uint32_t(5)); }); });
(void)({ const Value t267847 = p_106043; ({ const Value t267848[] = {TX(17633), Value(4.37), Value(1.5), Value(0.075), TX(3823)}; invoke(t267847, NM(122), SITE(177009), t267848, uint32_t(5)); }); });
return undefined;
}
// railheld 169999
Value w20404(const Call& c) { (void)c;      
return f5998(1.0);
}
// function 170238
Value w20443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106342 = c[0]; 
return ({ const Value t268860[] = {p2_106342, Value(2.0)}; call(G.lying_1505, undefined, t268860, uint32_t(2)); });
}
// bracket 170753
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106640 = c[0]; 
return ({ const Value t269605[] = {Value(0.74), Value(0.0), Value(function(w20538, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3937), Value((-16.0)), Value(0.5)})}), Value(function(w20539, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269605, uint32_t(4)); });
}
// what 170843
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106716 = c[0]; Value h4_106717 = c[1]; 
(void)({ const Value t269755 = p2_106716; ({ const Value t269756[] = {add(element(h4_106717, 0.0), Value(0.055)), Value((num(element(h4_106717, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17272), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269755, NM(126), SITE(177851), t269756, uint32_t(8)); }); });
(void)({ const Value t269757 = p2_106716; ({ const Value t269758[] = {add(element(h4_106717, 0.0), Value(0.055)), add(element(h4_106717, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5468, Value(0.006), Value(0.003)}; invoke(t269757, NM(126), SITE(177852), t269758, uint32_t(8)); }); });
return undefined;
}
// function 171086
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106870 = c[0]; 
(void)({ const Value t270130[] = {p2_106870, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5521, undefined, t270130, uint32_t(4)); });
(void)({ const Value t270131[] = {p2_106870, TX(17645), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5512, undefined, t270131, uint32_t(5)); });
(void)({ const Value t270132[] = {p2_106870, TX(17646), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5512, undefined, t270132, uint32_t(5)); });
(void)({ const Value t270133[] = {p2_106870, TX(17647), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5512, undefined, t270133, uint32_t(5)); });
(void)({ const Value t270134[] = {p2_106870, TX(17648), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5512, undefined, t270134, uint32_t(5)); });
(void)({ const Value t270135 = p2_106870; ({ const Value t270136[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18016), Value(0.003)}; invoke(t270135, NM(183), SITE(178035), t270136, uint32_t(3)); }); });
(void)({ const Value t270137 = p2_106870; ({ const Value t270138[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18016), Value(0.003)}; invoke(t270137, NM(183), SITE(178036), t270138, uint32_t(3)); }); });
(void)({ const Value t270139[] = {p2_106870, TX(17649), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5512, undefined, t270139, uint32_t(5)); });
(void)({ const Value t270140[] = {p2_106870, TX(17650), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5512, undefined, t270140, uint32_t(5)); });
(void)({ const Value t270141 = p2_106870; ({ const Value t270142[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17272), Value(0.002)}; invoke(t270141, NM(183), SITE(178037), t270142, uint32_t(3)); }); });
(void)({ const Value t270143 = p2_106870; ({ const Value t270144[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17272), Value(0.002)}; invoke(t270143, NM(183), SITE(178038), t270144, uint32_t(3)); }); });
return undefined;
}
// function 171739
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     const Value t271020 = listOf(c[0]); Value n3_107155 = element(t271020, 0.0); Value v_107156 = element(t271020, 1.0); 
return glue({TX(18110), ({ const Value t271021[] = {v_107156}; call(G.low8_5549, undefined, t271021, uint32_t(1)); }), TX(4798), n3_107155, TX(18111), Value(Jmax(3.0, Jround(num(v_107156)))), TX(18112)});
}
// do 171861
Value w20745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107182 = c[0]; 
Value next3_107183 = undefined;
{ try {
(void)(next3_107183 = ({ Arr* t271192 = array(2); t271192->push(get(self, NM(77), SITE(178967))); spread(t271192, a2_107182); const Value t271192r = call(G.act2_6795, undefined, t271192->a, uint32_t(t271192->n)); keep(t271192); t271192r; }));
}
 catch (Thrown& t271191) { (void)t271191; Value e_107188 = t271191.v;
(void)({ const Value t271193 = get(e_107188, NM(2598), SITE(178968)); set(self, NM(1516), t271193, SITE(178969)); t271193; });
return ({ const Value t271194 = self; ({ const Value t271195[] = {Value(true)}; invoke(t271194, NM(307), SITE(178970), t271195, uint32_t(1)); }); });
} }
Value was_107184 = get(self, NM(77), SITE(178971));
(void)({ const Value t271196 = next3_107183; set(self, NM(77), t271196, SITE(178972)); t271196; });
(void)({ const Value t271197 = self; invoke(t271197, NM(31), SITE(178973), nullptr, uint32_t(0)); });
(void)({ const Value t271198 = self; ({ const Value t271199[] = {was_107184}; invoke(t271198, NM(2112), SITE(178974), t271199, uint32_t(1)); }); });
Value show4_107185 = ({ const Value t271200 = get(self, NM(360), SITE(178975)); ({ const Value t271201[] = {a2_107182, was_107184, next3_107183}; invoke(t271200, NM(1915), SITE(178976), t271201, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t271202 = self; ({ const Value t271203[] = {element(a2_107182, 0.0), was_107184, next3_107183, show4_107185}; invoke(t271202, NM(1125), SITE(178977), t271203, uint32_t(4)); }); }), SITE(178978)))) {
(void)(show4_107185 = null);
}
(void)({ const Value t271204 = null; set(self, NM(1516), t271204, SITE(178979)); t271204; });
(void)({ const Value t271205 = null; set(self, NM(301), t271205, SITE(178980)); t271205; });
(void)({ const Value t271206 = null; set(self, NM(4033), t271206, SITE(178981)); t271206; });
Value n3_107186 = element(a2_107182, 0.0); double id_107187 = num(element(a2_107182, 1.0));
if (truthy(({ const Value t271207 = listed({TX(4586), TX(4587)}); ({ const Value t271208[] = {n3_107186}; invoke(t271207, NM(277), SITE(178982), t271208, uint32_t(1)); }); }))) {
return ({ const Value t271209 = self; ({ const Value t271210[] = {TX(2892)}; invoke(t271209, NM(4029), SITE(178983), t271210, uint32_t(1)); }); });
}
if (truthy(({ const bool t271212 = equal(n3_107186, TX(3338)); !t271212 ? Value(t271212) : ({ const Value t271211 = self; invoke(t271211, NM(1877), SITE(178984), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t271213 = self; invoke(t271213, NM(1784), SITE(178985), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271217 = (equal(n3_107186, TX(2892)) && !truthy(get(next3_107183, NM(479), SITE(178986)))); !t271217 ? Value(t271217) : ({ Value t271215; t271215 = ({ const Value t271216 = get(next3_107183, NM(2047), SITE(178987)); if (t271216.none()) goto L271214; lengthOf(t271216, SITE(178988)); }); L271214: t271215; }); }))) {
(void)({ const Value t271218 = made(SHAPE(2867), {glue({TX(3654), get(next3_107183, NM(395), SITE(178989)), TX(197), get(next3_107183, NM(1901), SITE(178990)), TX(197), get(next3_107183, NM(106), SITE(178991))}), get(next3_107183, NM(2047), SITE(178992)), get(next3_107183, NM(1901), SITE(178993))}); set(self, NM(4033), t271218, SITE(178994)); t271218; });
}
if (truthy(({ const Value t271219 = listed({TX(4588), TX(2892), TX(15749), TX(3335), TX(2415), TX(4062), TX(3290), TX(2783), TX(2959), TX(16047)}); ({ const Value t271220[] = {n3_107186}; invoke(t271219, NM(277), SITE(178995), t271220, uint32_t(1)); }); }))) {
return ({ const Value t271221 = self; ({ const Value t271222[] = {TX(2892)}; invoke(t271221, NM(4029), SITE(178996), t271222, uint32_t(1)); }); });
}
if ((equal(n3_107186, TX(4584)) && !truthy(({ const Value t271223 = get(next3_107183, NM(1730), SITE(178997)); ({ const Value t271224[] = {Value(function(w20746, "", 1, {Value(id_107187)}, 2))}; invoke(t271223, NM(55), SITE(178998), t271224, uint32_t(1)); }); })))) {
{
(void)({ const Value t271225 = self; ({ const Value t271226[] = {TX(3634)}; invoke(t271225, NM(4029), SITE(178999), t271226, uint32_t(1)); }); });
(void)({ const Value t271229 = get(({ const Value t271227 = get(next3_107183, NM(2036), SITE(179000)); ({ const Value t271228[] = {Value((-1.0))}; invoke(t271227, NM(53), SITE(179001), t271228, uint32_t(1)); }); }), NM(122), SITE(179002)); set(self, NM(1516), t271229, SITE(179003)); t271229; });
return ({ const Value t271230 = self; ({ const Value t271231[] = {Value(true)}; invoke(t271230, NM(307), SITE(179004), t271231, uint32_t(1)); }); });
}
}
if (equal(n3_107186, TX(4584))) {
{
double x_107190 = ({ Value t271236 = get(({ const Value t271232 = get(was_107184, NM(1730), SITE(179005)); ({ const Value t271233[] = {Value(function(w20747, "", 1, {Value(id_107187)}, 2))}; invoke(t271232, NM(355), SITE(179006), t271233, uint32_t(1)); }); }), NM(517), SITE(179007)); (num(t271236) - num(get(({ const Value t271234 = get(next3_107183, NM(1730), SITE(179008)); ({ const Value t271235[] = {Value(function(w20748, "", 1, {Value(id_107187)}, 2))}; invoke(t271234, NM(355), SITE(179009), t271235, uint32_t(1)); }); }), NM(517), SITE(179010)))); });
(void)({ const Value t271238 = ((x_107190 > 0.0) ? glue({({ const Value t271237[] = {Value(x_107190)}; call(G.___5545, undefined, t271237, uint32_t(1)); }), TX(18124)}) : TX(18125)); set(self, NM(1516), t271238, SITE(179011)); t271238; });
}
}
if ((equal(n3_107186, TX(14534)) && ({ Value t271239 = lengthOf(get(next3_107183, NM(1935), SITE(179012)), SITE(179013)); less(t271239, lengthOf(get(was_107184, NM(1935), SITE(179014)), SITE(179015)), 0); }))) {
{
(void)({ const Value t271240 = self; ({ const Value t271241[] = {TX(2892)}; invoke(t271240, NM(4029), SITE(179016), t271241, uint32_t(1)); }); });
(void)({ const Value t271244 = get(({ const Value t271242 = get(next3_107183, NM(2036), SITE(179017)); ({ const Value t271243[] = {Value((-1.0))}; invoke(t271242, NM(53), SITE(179018), t271243, uint32_t(1)); }); }), NM(122), SITE(179019)); set(self, NM(1516), t271244, SITE(179020)); t271244; });
return ({ const Value t271245 = self; ({ const Value t271246[] = {Value(true)}; invoke(t271245, NM(307), SITE(179021), t271246, uint32_t(1)); }); });
}
}
if ((((equal(n3_107186, TX(2855)) || equal(n3_107186, TX(2822))) || equal(n3_107186, TX(159))) || equal(n3_107186, TX(41)))) {
(void)({ const Value t271247 = listed({TX(1110), Value(toStr(Value(id_107187)))}); set(self, NM(53), t271247, SITE(179022)); t271247; });
}
if (equal(n3_107186, TX(1110))) {
(void)({ const Value t271248 = listed({TX(1110), glue({Value(id_107187), TX(115), element(a2_107182, 2.0)})}); set(self, NM(53), t271248, SITE(179023)); t271248; });
}
if (truthy(({ const bool t271249 = equal(n3_107186, TX(866)); !t271249 ? Value(t271249) : get(next3_107183, NM(769), SITE(179024)); }))) {
{
(void)({ const Value t271250 = listed({TX(2892)}); set(self, NM(53), t271250, SITE(179025)); t271250; });
}
}
if (truthy(({ const Value t271261 = ({ const Value t271259 = ({ const Value t271251 = listed({TX(178), TX(2385), TX(2733), TX(625), TX(2865), TX(766), TX(2837), TX(1110), TX(2855), TX(159), TX(41), TX(2822), TX(2954), TX(55), TX(2904)}); ({ const Value t271252[] = {n3_107186}; invoke(t271251, NM(277), SITE(179026), t271252, uint32_t(1)); }); }); truthy(t271259) ? t271259 : ({ const bool t271258 = (equal(n3_107186, TX(866)) && !truthy(get(next3_107183, NM(769), SITE(179027)))); !t271258 ? Value(t271258) : ({ const Value t271253 = regex(TX(18126), ""); ({ const Value t271254[] = {({ Value t271256; t271256 = ({ const Value t271257 = get(was_107184, NM(769), SITE(179028)); if (t271257.none()) goto L271255; get(t271257, NM(135), SITE(179029)); }); L271255: t271256; })}; invoke(t271253, NM(210), SITE(179030), t271254, uint32_t(1)); }); }); }); }); !truthy(t271261) ? t271261 : Value(({ Value t271260 = lengthOf(get(next3_107183, NM(2036), SITE(179031)), SITE(179032)); less(t271260, lengthOf(get(was_107184, NM(2036), SITE(179033)), SITE(179034)), 1); })); }))) {
(void)({ const Value t271264 = get(({ const Value t271262 = get(next3_107183, NM(2036), SITE(179035)); ({ const Value t271263[] = {Value((-1.0))}; invoke(t271262, NM(53), SITE(179036), t271263, uint32_t(1)); }); }), NM(122), SITE(179037)); set(self, NM(1516), t271264, SITE(179038)); t271264; });
} else {
if (equal(n3_107186, TX(178))) {
(void)({ const Value t271265 = TX(18127); set(self, NM(1516), t271265, SITE(179039)); t271265; });
}
}
if ((equal(n3_107186, TX(866)) && equal(({ Value t271267; t271267 = ({ const Value t271268 = get(was_107184, NM(769), SITE(179040)); if (t271268.none()) goto L271266; get(t271268, NM(135), SITE(179041)); }); L271266: t271267; }), TX(2782)))) {
(void)({ const Value t271275 = ({ const Value t271273 = ({ const Value t271271 = ({ const Value t271269 = get(next3_107183, NM(2036), SITE(179042)); ({ const Value t271270[] = {lengthOf(get(was_107184, NM(2036), SITE(179043)), SITE(179044))}; invoke(t271269, NM(211), SITE(179045), t271270, uint32_t(1)); }); }); ({ const Value t271272[] = {Value(function(w20749, "", 1, {}, 2))}; invoke(t271271, NM(16), SITE(179046), t271272, uint32_t(1)); }); }); ({ const Value t271274[] = {TX(197)}; invoke(t271273, NM(17), SITE(179047), t271274, uint32_t(1)); }); }); set(self, NM(1516), t271275, SITE(179048)); t271275; });
}
if (equal(n3_107186, TX(16080))) {
(void)({ const Value t271276 = TX(18128); set(self, NM(1516), t271276, SITE(179049)); t271276; });
}
if (equal(n3_107186, TX(766))) {
(void)({ const Value t271277 = listed({TX(192), Value(toStr(Value(id_107187)))}); set(self, NM(53), t271277, SITE(179050)); t271277; });
}
(void)({ const Value t271278 = self; ({ const Value t271279[] = {Value(!equal(n3_107186, TX(766)))}; invoke(t271278, NM(307), SITE(179051), t271279, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(179052)), NM(82), SITE(179053)), NM(1856), SITE(179054)))) {
(void)({ Value t271281; t271281 = ({ const Value t271282 = show4_107185; if (t271282.none()) goto L271280; call(t271282, undefined, nullptr, uint32_t(0)); }); L271280: t271281; });
}
return undefined;
}
// function 172256
Value w20836(const Call& c) { (void)c;     Value c2_107385 = c[0]; 
return get(c2_107385, NM(1962), SITE(179974));
}
// function 172340
Value w20874(const Call& c) { (void)c;     Value p_107482 = c[0]; Value k_107483 = c[1]; 
return (truthy(p_107482) ? listed({Value(((2.0 * num(k_107483)) + 2.0))}) : Value(array()));
}
// function 172340
Value w20875(const Call& c) { (void)c;     Value a2_107484 = c[0]; Value b_107485 = c[1]; 
return Value((num(a2_107484) - num(b_107485)));
}
// parkIt 173604
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_107724 = c[0]; 
if (truthy(({ const Value t273446 = ({ const bool t273444 = (!equal(get(G.S36_5584, NM(1019), SITE(181284)), TX(2787)) || G.shut2_5599); t273444 ? Value(t273444) : get(get(G.S36_5584, NM(930), SITE(181285)), NM(927), SITE(181286)); }); truthy(t273446) ? t273446 : Value(!truthy(({ const bool t273445 = equal(get(G.S36_5584, NM(322), SITE(181287)), TX(2787)); t273445 ? Value(t273445) : stop2_107724; }))); }))) {
return undefined;
}
if (truthy(({ const Value t273448 = stop2_107724; !truthy(t273448) ? t273448 : Value((less(get(get(G.host3_5565, NM(939), SITE(181288)), NM(2322), SITE(181289)), Value(0.0), 1) || (std::fabs(num(({ const Value t273447 = get(get(G.host3_5565, NM(939), SITE(181290)), NM(1830), SITE(181291)); truthy(t273447) ? t273447 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t273449 = G.host3_5565; ({ const Value t273450[] = {TX(4803)}; invoke(t273449, NM(2318), SITE(181292), t273450, uint32_t(1)); }); });
}
(void)(G.handSelf_5676 = true);
(void)(G.handOn_5673 = Value(true));
(void)(G.pulled_5678 = false);
(void)(G.heldIn_5693 = (truthy(stop2_107724) ? Value(0.0) : get(get(G.host3_5565, NM(939), SITE(181293)), NM(35), SITE(181294))));
(void)({ const Value t273451 = G.host3_5565; ({ const Value t273452[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(1.0)})}; invoke(t273451, NM(2318), SITE(181295), t273452, uint32_t(2)); }); });
return undefined;
}
// function 174287
Value w21186(const Call& c) { (void)c;     const Value t274240 = listOf(c[0]); Value n3_107887 = element(t274240, 0.0); Value i_107888 = element(t274240, 1.0); 
return glue({TX(2700), n3_107887, TX(2701), ({ const Value t274247 = ({ const Value t274245 = ({ const Value t274243 = ({ const Value t274241 = listed({listed({TX(12), i_107888, TX(1372)}), listed({TX(9), i_107888, TX(4795)}), listed({TX(790), add(i_107888, Value(1.0)), TX(1372)}), listed({TX(2724), add(i_107888, Value(1.0)), TX(4795)})}); ({ const Value t274242[] = {Value(function(w21187, "", 1, {}, 2))}; invoke(t274241, NM(16), SITE(182079), t274242, uint32_t(1)); }); }); ({ const Value t274244[] = {Value(function(w21188, "", 1, {}, 2))}; invoke(t274243, NM(52), SITE(182080), t274244, uint32_t(1)); }); }); ({ const Value t274246[] = {Value(function(w21189, "", 1, {}, 2))}; invoke(t274245, NM(16), SITE(182081), t274246, uint32_t(1)); }); }); ({ const Value t274248[] = {TX(2)}; invoke(t274247, NM(17), SITE(182082), t274248, uint32_t(1)); }); }), TX(2702)});
}
// voices 174844
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107991 = c[0]; 
return ({ const Value t274758 = get(G.S36_5584, NM(2337), SITE(182521)); !truthy(t274758) ? t274758 : ({ const Value t274756 = G.voice2_5194; ({ const Value t274757[] = {get(G.host3_5565, NM(1992), SITE(182522)), room8_107991}; invoke(t274756, NM(570), SITE(182523), t274757, uint32_t(2)); }); }); });
}
// function 174998
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(1019), SITE(182618)), TX(2201)) && !truthy(({ const Value t274904 = get(G.body2_5558, NM(18), SITE(182619)); ({ const Value t274905[] = {TX(4929)}; invoke(t274904, NM(2345), SITE(182620), t274905, uint32_t(1)); }); })))) {
return call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274906[] = {G.againT_5849}; call(global(NM(1214), SITE(182621)), undefined, t274906, uint32_t(1)); });
if (((equal(get(G.S36_5584, NM(1019), SITE(182622)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5849 = ({ const Value t274907[] = {G.again2_5852, Value(600.0)}; call(global(NM(1030), SITE(182623)), undefined, t274907, uint32_t(2)); }));
} else {
(void)call(G.again2_5852, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// send 175853
Value w21392(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5890, SITE(182879)))) {
{
(void)({ const Value t275123[] = {G.buf_5890, G.move2_5891}; call(global(NM(2586), SITE(182880)), undefined, t275123, uint32_t(2)); });
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
}
}
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)f2175, "roadview.js:666 slew"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)w2394, "tow.js:10 function"},
{(const void*)f2460, "nevadaland.js:45 whitering"},
{(const void*)f2474, "nevadaland.js:62 granite"},
{(const void*)f2550, "nevadacanyon.js:49 bottom"},
{(const void*)w2638, "africaview.js:97 function"},
{(const void*)w2779, "asiaview.js:404 function"},
{(const void*)w2827, "asiaplaces.js:133 function"},
{(const void*)f2837, "africaplaces.js:34 sodalakes"},
{(const void*)f2912, "floridaview.js:217 tree3"},
{(const void*)f2927, "floridaview.js:317 r"}, {(const void*)w2927, "floridaview.js:317 r"},
{(const void*)w2983, "floridaplaces.js:128 function"},
{(const void*)f2989, "floridacity.js:13 r"},
{(const void*)f3047, "mooncity.js:31 one8"},
{(const void*)f3058, "mooncity.js:45 x"},
{(const void*)f3094, "mooncity.js:104 at14"}, {(const void*)w3094, "mooncity.js:104 at14"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)f3181, "mooncity.js:186 y"},
{(const void*)f3234, "moonsky.js:9 bend2"}, {(const void*)w3234, "moonsky.js:9 bend2"},
{(const void*)f3316, "moonrest.js:19 frame5"},
{(const void*)f3460, "japantokyo.js:128 put6"}, {(const void*)w3460, "japantokyo.js:128 put6"},
{(const void*)w3489, "japantokyo.js:164 function"},
{(const void*)f3586, "japansights.js:54 belltower"},
{(const void*)w3654, "coarse.js:13 function"},
{(const void*)f3874, "mend.js:15 tint4"},
{(const void*)f3979, "form3.js:149 p"},
{(const void*)w4079, "houses.js:23 at"},
{(const void*)f4081, "houses.js:26 afar"},
{(const void*)f4120, "lineup.js:20 at14"},
{(const void*)f4130, "storypeople.js:8 people6"},
{(const void*)w4134, "storypeople.js:15 carla"},
{(const void*)w4137, "storypeople.js:21 kiosk"},
{(const void*)w4166, "meet.js:10 wires"},
{(const void*)f4281, "cliffs.js:13 out10"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)w4363, "solid.js:8 tone"},
{(const void*)f4392, "solid.js:34 X"},
{(const void*)f4422, "solid.js:57 put6"}, {(const void*)w4422, "solid.js:57 put6"},
{(const void*)w4477, "solid.js:79 wide"},
{(const void*)w4532, "solid.js:137 function"},
{(const void*)w4595, "traffic.js:350 function"},
{(const void*)f4605, "traffic.js:442 ustail"},
{(const void*)f4613, "traffic.js:590 suited"},
{(const void*)w4771, "ground.js:39 longer"},
{(const void*)w4772, "ground.js:41 function"},
{(const void*)f4783, "surround.js:15 corner2"},
{(const void*)f4806, "builder.js:22 putBack"},
{(const void*)w4812, "builder.js:28 function"},
{(const void*)f4878, "builder.js:34 start3"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)f4951, "story.js:531 ctx"}, {(const void*)w4951, "story.js:531 ctx"},
{(const void*)f4970, "career.js:73 useCars"},
{(const void*)w5013, "career.js:359 function"},
{(const void*)w5101, "career.js:718 function"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)w5282, "shoprudy.js:40 function"},
{(const void*)f5286, "shoprudy.js:45 ground4"},
{(const void*)w5306, "shopmarta.js:13 function"},
{(const void*)w5329, "shopunder.js:19 function"},
{(const void*)f5351, "shopunder.js:46 at14"}, {(const void*)w5351, "shopunder.js:46 at14"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5590, "shopshed.js:138 function"},
{(const void*)w5616, "shopshed.js:186 fx"},
{(const void*)w5664, "shopshed.js:238 at"},
{(const void*)f5695, "shopshed.js:268 x"},
{(const void*)f5966, "shopbig.js:70 filmOf3"},
{(const void*)w5970, "shopbig.js:78 function"},
{(const void*)w5980, "tin.js:23 go4"},
{(const void*)w6022, "main.js:74 function"},
{(const void*)w6031, "main.js:101 function"},
{(const void*)w6062, "main.js:418 function"},
{(const void*)f6092, "main.js:630 picture4"},
{(const void*)w6247, "draw.js:260 function"},
{(const void*)w6334, "dials2.js:194 function"},
{(const void*)w6388, "dials2.js:335 function"},
{(const void*)w6509, "dials.js:128 function"},
{(const void*)w6526, "dials.js:144 function"},
{(const void*)w6549, "dials.js:179 live"},
{(const void*)w6560, "dials.js:204 max"},
{(const void*)w6593, "dials.js:300 back"},
{(const void*)w6619, "dials.js:357 back"},
{(const void*)w6676, "dials.js:425 function"},
{(const void*)w6766, "clocks.js:19 v"},
{(const void*)w6854, "clocks.js:261 function"},
{(const void*)f6867, "clocks.js:283 size2"},
{(const void*)w6895, "report.js:14 open"},
{(const void*)w6975, "roadshape.js:47 usual"},
{(const void*)w7030, "built.js:30 begins"},
{(const void*)w7114, "form.js:45 scale"},
{(const void*)w7115, "form.js:46 fillRect"},
{(const void*)w7542, "germanyland.js:71 share"},
{(const void*)w7680, "europe.js:50 species"},
{(const void*)w7716, "roadcars.js:19 function"},
{(const void*)w7731, "roadcars.js:85 canoe"},
{(const void*)w7743, "roadhorn.js:15 constructor"},
{(const void*)w7947, "roadhand.js:73 between"},
{(const void*)w7994, "traffic.js:32 add"},
{(const void*)w8037, "figure.js:5 lim"},
{(const void*)w8072, "figure.js:41 sitdrink"},
{(const void*)w8109, "figure.js:79 shove"},
{(const void*)w8456, "stationlocal.js:39 function"},
{(const void*)g8507, "stationplays.js:85 function"}, {(const void*)w8507, "stationplays.js:85 function"},
{(const void*)g8592, "stationlife.js:45 through"}, {(const void*)w8592, "stationlife.js:45 through"},
{(const void*)f8717, "stationlife.js:200 hit2"},
{(const void*)w8754, "stationlife.js:246 box"},
{(const void*)w8804, "stationlife.js:263 skateboard"},
{(const void*)w8812, "stationlife.js:266 siren"},
{(const void*)w8814, "stationlife.js:266 bubble"},
{(const void*)w8886, "carlines.js:69 lineTo"},
{(const void*)w8890, "carlines.js:71 closePath"},
{(const void*)w8946, "carart.js:1164 function"},
{(const void*)w9030, "shopwrecks.js:1 spud"},
{(const void*)w9041, "shopthings.js:1 bottles"},
{(const void*)w9117, "roadage.js:59 function"},
{(const void*)w9121, "roadage.js:71 strips"},
{(const void*)w9140, "roadage.js:90 free4"},
{(const void*)w9371, "wild.js:77 yard"},
{(const void*)w9411, "wild.js:144 funnel"},
{(const void*)w9434, "weatherview.js:55 things"},
{(const void*)w9558, "shopthings.js:115 extinguisher"},
{(const void*)f9567, "shopthings.js:120 hand7"},
{(const void*)w9570, "shopthings.js:124 dog"},
{(const void*)w9576, "shopthings.js:130 function"},
{(const void*)w9584, "shopthings.js:135 function"},
{(const void*)w9623, "shopwrecks.js:83 plan"},
{(const void*)w9673, "roaddust.js:49 paint"},
{(const void*)w9704, "light.js:47 function"},
{(const void*)w9778, "roadview.js:118 branches"},
{(const void*)w9827, "alpssights.js:39 grandhotel"},
{(const void*)w9895, "alpsvillage.js:24 r"},
{(const void*)w9907, "alpsvillage.js:57 function"},
{(const void*)w9947, "alpsland.js:24 share"},
{(const void*)w9986, "alpsregions.js:7 larchwood"},
{(const void*)w10053, "alpslittles.js:79 skischool"},
{(const void*)w10090, "tow.js:17 hexed"},
{(const void*)w10094, "nevadaview.js:8 function"},
{(const void*)w10119, "nevadaview.js:34 yucca"},
{(const void*)w10196, "nevadaview.js:262 skull"},
{(const void*)w10310, "nevadaland.js:143 function"},
{(const void*)w10365, "nevadathird.js:4 warm9"},
{(const void*)w10396, "nevadasights.js:22 function"},
{(const void*)w10512, "nevadasights.js:157 feedlot"},
{(const void*)w10551, "nevadalittles.js:34 saltphoto"},
{(const void*)w10613, "nevadalittles.js:117 snowshoes"},
{(const void*)w10690, "nevadacity.js:15 pool2"},
{(const void*)w10851, "africalittles.js:33 function"},
{(const void*)w11090, "africamarket.js:21 function"},
{(const void*)w11262, "asiaview.js:319 bikes"},
{(const void*)w11418, "asiaplaces.js:252 seaglow"},
{(const void*)w11475, "africaplaces.js:148 function"},
{(const void*)f11682, "asiabazaar.js:77 r"},
{(const void*)w11699, "asia.js:18 clouds"},
{(const void*)w11746, "floridaview.js:21 sabal"},
{(const void*)w11757, "floridaview.js:31 royal"},
{(const void*)w11766, "floridaview.js:31 seaoats"},
{(const void*)w12197, "florida.js:103 species"},
{(const void*)w12236, "moonplace.js:27 domeAt"},
{(const void*)w12308, "moontown.js:13 function"},
{(const void*)w12341, "moontown.js:58 hoop"},
{(const void*)f12583, "moonstation.js:72 mat5"}, {(const void*)w12583, "moonstation.js:72 mat5"},
{(const void*)w12694, "japankit.js:16 maple"},
{(const void*)w12987, "japanlittles.js:69 scarecrow"},
{(const void*)w13062, "japanlittles.js:144 lanternrow"},
{(const void*)w13092, "japanview.js:23 S13"},
{(const void*)w13104, "japan.js:5 f3"},
{(const void*)w13365, "sites.js:122 runs3"},
{(const void*)w13389, "sites.js:144 bamboo"},
{(const void*)w13392, "sites.js:145 function"},
{(const void*)w13456, "sites.js:358 idOf2"},
{(const void*)w13672, "moon.js:152 function"},
{(const void*)w13719, "moon.js:162 rails"},
{(const void*)w13770, "moon.js:221 function"},
{(const void*)f13814, "form3.js:90 d"},
{(const void*)w13929, "skyline.js:10 function"},
{(const void*)w13932, "wetland.js:6 ditch"},
{(const void*)w13935, "wetland.js:8 levelOf"},
{(const void*)w13943, "scene.js:29 constructor"},
{(const void*)w13978, "scene.js:83 both"},
{(const void*)f14018, "scene.js:116 pt"},
{(const void*)w14038, "scene.js:124 function"},
{(const void*)f14095, "scene.js:177 dim12"},
{(const void*)w14260, "pen.js:13 path3"},
{(const void*)w14324, "traffic.js:15 function"},
{(const void*)w14349, "traffic.js:93 over"},
{(const void*)w14634, "traffic.js:609 face"},
{(const void*)w14717, "eight.js:79 bonnet"},
{(const void*)w14736, "eight.js:286 draw"},
{(const void*)f14744, "eight.js:378 q2"},
{(const void*)f14794, "young.js:16 D9"},
{(const void*)w14802, "young.js:24 rim2"},
{(const void*)w14834, "young.js:278 rear"},
{(const void*)w14874, "young.js:644 draw"},
{(const void*)w14883, "young.js:715 dash"},
{(const void*)w14896, "street.js:7 box7"},
{(const void*)w15072, "cars3.js:199 bonnet"},
{(const void*)w15227, "hoods.js:83 draw"},
{(const void*)w15237, "hoods.js:93 draw"},
{(const void*)w15256, "out.js:6 add9"},
{(const void*)w15321, "maker.js:8 fill"},
{(const void*)w15351, "mirror.js:16 home"},
{(const void*)w15436, "moonview.js:71 gates"},
{(const void*)w15467, "yard.js:22 past"},
{(const void*)w15478, "sunmap.js:9 look"},
{(const void*)w15520, "fall.js:8 function"},
{(const void*)w15590, "view.js:54 function"},
{(const void*)w15603, "view.js:71 function"},
{(const void*)w15696, "room.js:60 sail"},
{(const void*)w15704, "room.js:69 sink"},
{(const void*)w15775, "cars3.js:44 door"},
{(const void*)w15792, "cab.js:6 blank2"},
{(const void*)w15844, "glass.js:3 function"},
{(const void*)w15853, "glass.js:21 function"},
{(const void*)f15857, "glass.js:23 X"},
{(const void*)w15977, "scene.js:360 leaves"},
{(const void*)w16019, "scene.js:562 swapped"},
{(const void*)w16025, "scene.js:592 opening"},
{(const void*)f16027, "scene.js:593 Y"},
{(const void*)w16055, "scene.js:637 bits"},
{(const void*)w16102, "crash.js:104 function"},
{(const void*)w16114, "ride.js:5 able"},
{(const void*)w16115, "ride.js:5 warm13"},
{(const void*)w16127, "ride.js:22 set7"},
{(const void*)w16128, "ride.js:24 down"},
{(const void*)w16158, "strip.js:13 X"},
{(const void*)w16282, "garage.js:66 function"},
{(const void*)w16307, "rival.js:18 constructor"},
{(const void*)w16405, "crowd.js:282 function"},
{(const void*)w16433, "surroundlife.js:21 function"},
{(const void*)w16448, "surroundlife.js:36 function"},
{(const void*)w16495, "surroundlife.js:86 function"},
{(const void*)w16642, "surroundlife.js:212 function"},
{(const void*)w16726, "surround.js:118 function"},
{(const void*)w16737, "surround.js:130 function"},
{(const void*)w16861, "surround.js:288 function"},
{(const void*)w16888, "station.js:62 function"},
{(const void*)w16967, "station.js:213 function"},
{(const void*)w17107, "announcer.js:114 function"},
{(const void*)w17113, "announcer.js:117 function"},
{(const void*)w17214, "venue.js:49 inner"},
{(const void*)w17216, "venue.js:52 open"},
{(const void*)f17300, "venue.js:164 X"},
{(const void*)w17434, "tour.js:174 draw"},
{(const void*)w17503, "pad.js:27 find"},
{(const void*)w17531, "rumble.js:4 clamp28"},
{(const void*)w17541, "rumble.js:28 step"},
{(const void*)w17573, "story.js:57 none"},
{(const void*)w17575, "story.js:62 lines"},
{(const void*)w17591, "story.js:94 act"},
{(const void*)w17647, "story.js:199 tease"},
{(const void*)w17678, "story.js:253 lines"},
{(const void*)w17763, "story.js:387 none"},
{(const void*)w18071, "career.js:499 function"},
{(const void*)w18132, "career.js:562 function"},
{(const void*)w18176, "career.js:613 function"},
{(const void*)w18211, "career.js:647 function"},
{(const void*)w18224, "career.js:671 premiumOf"},
{(const void*)w18320, "career.js:1001 function"},
{(const void*)w18379, "career.js:1029 function"},
{(const void*)w18481, "careerrun.js:103 won"},
{(const void*)w18567, "shopcar.js:35 function"},
{(const void*)w18645, "shopollie.js:1 lathe"},
{(const void*)w18721, "shopollie.js:103 function"},
{(const void*)w18782, "shopollie.js:179 at"},
{(const void*)w18916, "shophome.js:25 machine"},
{(const void*)w18921, "shophome.js:27 function"},
{(const void*)w19218, "shoplife.js:20 at"},
{(const void*)w19311, "shoplife.js:47 function"},
{(const void*)w19316, "shoplife.js:48 function"},
{(const void*)w19349, "shopvoice.js:32 constructor"},
{(const void*)w19553, "shopview.js:37 function"},
{(const void*)w19560, "shopview.js:43 swap"},
{(const void*)w19563, "shopview.js:45 function"},
{(const void*)w19594, "shopdeal.js:53 props"},
{(const void*)w19668, "shopfilm.js:37 tick"},
{(const void*)w19687, "firstplaces.js:7 rng7"},
{(const void*)w19751, "firstplaces.js:118 on"},
{(const void*)w19881, "firstevening.js:178 function"},
{(const void*)w19978, "lastweek.js:34 function"},
{(const void*)w20033, "weekcard.js:49 function"},
{(const void*)w20078, "weekcard.js:101 back"},
{(const void*)w20290, "storyart.js:58 function"},
{(const void*)w20313, "storyart.js:78 back"},
{(const void*)w20404, "storyart.js:124 railheld"},
{(const void*)w20443, "storyart.js:141 function"},
{(const void*)w20537, "storyart.js:192 bracket"},
{(const void*)w20559, "storyart.js:198 what"},
{(const void*)w20609, "storyart.js:216 function"},
{(const void*)w20721, "careerview.js:65 function"},
{(const void*)w20745, "careerview.js:84 do"},
{(const void*)w20836, "careerview.js:198 function"},
{(const void*)w20874, "careerview.js:247 function"},
{(const void*)w20875, "careerview.js:247 function"},
{(const void*)w21029, "main.js:266 parkIt"},
{(const void*)w21186, "main.js:392 function"},
{(const void*)w21294, "main.js:479 voices"},
{(const void*)w21344, "main.js:502 function"},
{(const void*)w21392, "makerwork.js:3 send"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
